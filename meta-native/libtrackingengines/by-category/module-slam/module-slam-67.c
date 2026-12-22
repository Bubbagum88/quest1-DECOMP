// module-slam part 67 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a0ad98  FUN_00a0ad98  [none]
//   00a0af2c  FUN_00a0af2c  [none]
//   00a0b024  FUN_00a0b024  [none]
//   00a0b140  FUN_00a0b140  [none]
//   00a0b2b8  FUN_00a0b2b8  [none]
//   00a0b3b0  FUN_00a0b3b0  [none]
//   00a0b4cc  FUN_00a0b4cc  [none]
//   00a0b5a0  FUN_00a0b5a0  [none]
//   00a0b690  FUN_00a0b690  [none]
//   00a0b764  FUN_00a0b764  [none]
//   00a0b854  FUN_00a0b854  [none]
//   00a0b8f4  FUN_00a0b8f4  [none]
//   00a0ba14  FUN_00a0ba14  [none]
//   00a0be90  FUN_00a0be90  [none]
//   00a0bf48  FUN_00a0bf48  [none]
//   00a0c0c0  FUN_00a0c0c0  [none]
//   00a0c334  FUN_00a0c334  [none]
//   00a0c560  FUN_00a0c560  [none]
//   00a0c7c4  FUN_00a0c7c4  [none]
//   00a0caa0  FUN_00a0caa0  [none]
//   00a0ce90  FUN_00a0ce90  [none]
//   00a0cf7c  FUN_00a0cf7c  [none]
//   00a0d10c  FUN_00a0d10c  [none]
//   00a0d39c  FUN_00a0d39c  [none]
//   00a0d5d4  FUN_00a0d5d4  [none]
//   00a0d668  FUN_00a0d668  [none]
//   00a0d788  FUN_00a0d788  [none]
//   00a0d9e8  FUN_00a0d9e8  [none]
//   00a0db80  FUN_00a0db80  [none]
//   00a0dc24  FUN_00a0dc24  [none]
//   00a0dd44  FUN_00a0dd44  [none]
//   00a0dea8  FUN_00a0dea8  [none]
//   00a0dfb8  FUN_00a0dfb8  [none]
//   00a0e1f0  FUN_00a0e1f0  [none]
//   00a0e294  FUN_00a0e294  [none]
//   00a0e540  FUN_00a0e540  [none]
//   00a0e570  FUN_00a0e570  [none]
//   00a0e58c  FUN_00a0e58c  [none]
//   00a0e5d8  FUN_00a0e5d8  [none]
//   00a0e620  FUN_00a0e620  [none]
//   00a0e62c  FUN_00a0e62c  [none]
//   00a0e7a4  FUN_00a0e7a4  [none]
//   00a0ed98  FUN_00a0ed98  [none]
//   00a0f010  FUN_00a0f010  [none]
//   00a0f338  FUN_00a0f338  [none]
//   00a0f554  FUN_00a0f554  [none]
//   00a0f784  FUN_00a0f784  [none]
//   00a0f8c0  FUN_00a0f8c0  [none]
//   00a0fa48  FUN_00a0fa48  [none]
//   00a0fb74  FUN_00a0fb74  [none]
//   00a0fce8  FUN_00a0fce8  [none]
//   00a0fe84  FUN_00a0fe84  [none]
//   00a0ffc4  FUN_00a0ffc4  [none]
//   00a100fc  FUN_00a100fc  [none]
//   00a1021c  FUN_00a1021c  [none]
//   00a1031c  FUN_00a1031c  [none]
//   00a104e0  FUN_00a104e0  [none]
//   00a10638  FUN_00a10638  [none]
//   00a10760  FUN_00a10760  [none]
//   00a10874  FUN_00a10874  [none]
//   00a109e8  FUN_00a109e8  [none]
//   00a10ae0  FUN_00a10ae0  [none]
//   00a10d14  FUN_00a10d14  [none]
//   00a10e18  FUN_00a10e18  [none]
//   00a10f78  FUN_00a10f78  [none]
//   00a110d8  FUN_00a110d8  [none]
//   00a111dc  FUN_00a111dc  [none]
//   00a1133c  FUN_00a1133c  [none]
//   00a114b0  FUN_00a114b0  [none]
//   00a115d0  FUN_00a115d0  [none]
//   00a116ec  FUN_00a116ec  [none]
//   00a118d4  FUN_00a118d4  [none]
//   00a11c74  FUN_00a11c74  [none]
//   00a11e6c  FUN_00a11e6c  [none]
//   00a12178  FUN_00a12178  [none]
//   00a12368  FUN_00a12368  [none]
//   00a12398  FUN_00a12398  [none]
//   00a123b4  FUN_00a123b4  [none]
//   00a123bc  FUN_00a123bc  [none]
//   00a12404  FUN_00a12404  [none]
//   00a12410  FUN_00a12410  [none]
//   00a12538  FUN_00a12538  [none]
//   00a12984  FUN_00a12984  [none]
//   00a12d28  FUN_00a12d28  [none]
//   00a13050  FUN_00a13050  [none]

// ==== 00a0ad98  FUN_00a0ad98  size=404

void FUN_00a0ad98(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[0xf];
  param_1[0xf] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xe];
  param_1[0xe] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[10];
  param_1[10] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[9];
  param_1[9] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[8];
  param_1[8] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[6];
  param_1[6] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[4];
  param_1[4] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0af20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0af2c  FUN_00a0af2c  size=248

void FUN_00a0af2c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a0b024();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x50);
  *(undefined8 *)(param_3 + 0x50) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x50) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x70);
  *(undefined8 *)(param_3 + 0x70) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b024  FUN_00a0b024  size=284

void FUN_00a0b024(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a0b140();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a07e04(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x30);
    *(undefined8 *)(param_3 + 0x30) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7f0;
    lVar7 = *(long *)(param_3 + 0x48);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x30);
    *(long **)(param_3 + 0x30) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b0f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b140  FUN_00a0b140  size=376

void FUN_00a0b140(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a0b2b8();
  uVar1 = param_4[3];
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar4 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(uVar4,param_2,uVar1,uVar2);
  plVar5 = *(long **)(param_3 + 0x68);
  *(undefined8 *)(param_3 + 0x68) = uVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
  }
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar4 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a06e6c(uVar4,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 0x10) = uVar4;
  }
  else {
    plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7e8;
    lVar7 = *(long *)(param_3 + 0x40);
    plVar6[1] = param_2;
    plVar6[2] = 0;
    *(undefined1 *)(plVar6 + 3) = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = param_2;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = param_2;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    plVar6[0x12] = param_2;
    plVar6[0x13] = 0;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0;
    plVar6[0x16] = param_2;
    *(undefined1 *)(plVar6 + 0x17) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar6 + 3) = 1;
    plVar6[2] = lVar8;
    plVar6[4] = *(long *)(lVar7 + 0x28);
    plVar6[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar6 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x10);
    *(long **)(param_3 + 0x10) = plVar6;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b2b8  FUN_00a0b2b8  size=248

void FUN_00a0b2b8(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a0b3b0();
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x28);
  *(undefined8 *)(param_3 + 0x28) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x28) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x48);
  *(undefined8 *)(param_3 + 0x48) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b3b0  FUN_00a0b3b0  size=284

void FUN_00a0b3b0(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a0b4cc();
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 4);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_009b6ddc(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b538;
    lVar7 = *(long *)(param_3 + 0x20);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 8);
    *(long **)(param_3 + 8) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b4cc  FUN_00a0b4cc  size=212

void FUN_00a0b4cc(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a0b5a0();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a03f30(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x40);
  *(undefined8 *)(param_3 + 0x40) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a03f30(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x60);
  *(undefined8 *)(param_3 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b5a0  FUN_00a0b5a0  size=240

void FUN_00a0b5a0(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[4];
  param_3[4] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b690  FUN_00a0b690  size=212

void FUN_00a0b690(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a0b764();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x18);
  *(undefined8 *)(param_3 + 0x18) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b764  FUN_00a0b764  size=240

void FUN_00a0b764(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a06e6c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a07e04(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[1];
  param_3[1] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0b838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0b854  FUN_00a0b854  size=160

void FUN_00a0b854(long param_1)

{
  FUN_009b23a8(param_1 + 0x1b8,*(undefined8 *)(param_1 + 0x1c0));
  if (*(long *)(param_1 + 0x198) != 0) {
    *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198);
  }
  FUN_009b23a8(param_1 + 0x168,*(undefined8 *)(param_1 + 0x170));
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  FUN_009b23a8(param_1 + 0x118,*(undefined8 *)(param_1 + 0x120));
  if (*(long *)(param_1 + 0xf8) != 0) {
    *(long *)(param_1 + 0x100) = *(long *)(param_1 + 0xf8);
  }
  FUN_009b23a8(param_1 + 200,*(undefined8 *)(param_1 + 0xd0));
  if (*(long *)(param_1 + 0xa8) != 0) {
    *(long *)(param_1 + 0xb0) = *(long *)(param_1 + 0xa8);
  }
  FUN_009b23a8(param_1 + 0x78,*(undefined8 *)(param_1 + 0x80));
  if (*(long *)(param_1 + 0x58) != 0) {
    *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x58);
  }
  FUN_009b23a8(param_1 + 0x28,*(undefined8 *)(param_1 + 0x30));
  if (*(long *)(param_1 + 8) != 0) {
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 8);
  }
  return;
}


// ==== 00a0b8f4  FUN_00a0b8f4  size=288

void FUN_00a0b8f4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a0ba14(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a0ba14(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a0b994;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a0b994:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a0ba14  FUN_00a0ba14  size=1148

/* WARNING: Type propagation algorithm not settling */

void FUN_00a0ba14(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong local_38;
  long *local_28;
  
  plVar5 = *(long **)(param_1 + 0x150);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar5 < *(long **)(param_1 + 0x158)) {
    *plVar5 = (long)param_2;
    plVar5[1] = param_3;
    plVar5[2] = 0;
    plVar5[3] = (long)param_2;
    lVar2 = *param_2;
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 6) = 0;
    plVar5[7] = (long)param_2;
    plVar5[4] = lVar2;
    lVar2 = param_2[1];
    plVar5[9] = 0;
    *(undefined4 *)(plVar5 + 10) = 0;
    plVar5[0xb] = (long)param_2;
    plVar5[8] = lVar2;
    lVar2 = param_2[2];
    plVar5[0xd] = 0;
    *(undefined4 *)(plVar5 + 0xe) = 0;
    plVar5[0xf] = (long)param_2;
    plVar5[0xc] = lVar2;
    lVar2 = param_2[3];
    plVar5[0x11] = 0;
    *(undefined4 *)(plVar5 + 0x12) = 0;
    plVar5[0x13] = (long)param_2;
    plVar5[0x14] = 0;
    plVar5[0x1a] = 0;
    plVar5[0x1f] = 0;
    plVar5[0x23] = 0;
    plVar5[0x10] = lVar2;
    *(long **)(param_1 + 0x150) = plVar5 + 0x27;
  }
  else {
    FUN_00a0bf48(param_1 + 0x148,&local_28,param_4,&local_38);
  }
  FUN_00a0be90(local_28,param_4);
  if (local_38 != 0) {
    plVar5 = (long *)(param_1 + 0x170);
    plVar4 = *(long **)(param_1 + 0x170);
    plVar3 = plVar5;
    while (plVar4 != (long *)0x0) {
      while (plVar3 = plVar4, local_38 < (ulong)plVar3[4]) {
        plVar5 = plVar3;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) {
          lVar2 = *plVar3;
          goto joined_r0x00a0bb74;
        }
      }
      if (local_38 <= (ulong)plVar3[4]) break;
      plVar5 = plVar3 + 1;
      plVar4 = (long *)*plVar5;
    }
    lVar2 = *plVar5;
joined_r0x00a0bb74:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x178),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      puVar1[4] = local_38;
      *plVar5 = (long)puVar1;
      if (**(long **)(param_1 + 0x168) != 0) {
        *(long *)(param_1 + 0x168) = **(long **)(param_1 + 0x168);
        puVar1 = (undefined8 *)*plVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x170),puVar1);
      *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x180) + 1;
    }
  }
  if (param_3 == 0) {
    return;
  }
  plVar5 = (long *)(param_1 + 0x120);
  plVar4 = *(long **)(param_1 + 0x120);
  plVar3 = plVar5;
  while (plVar4 != (long *)0x0) {
    while (plVar3 = plVar4, param_3 < (ulong)plVar3[4]) {
      plVar5 = plVar3;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) {
        lVar2 = *plVar3;
        goto joined_r0x00a0bbe4;
      }
    }
    if (param_3 <= (ulong)plVar3[4]) break;
    plVar5 = plVar3 + 1;
    plVar4 = (long *)*plVar5;
  }
  lVar2 = *plVar5;
joined_r0x00a0bbe4:
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x128),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar3;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x118) != 0) {
      *(long *)(param_1 + 0x118) = **(long **)(param_1 + 0x118);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x120),puVar1);
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + 1;
    plVar5 = *(long **)(param_1 + 0xd0);
  }
  else {
    plVar5 = *(long **)(param_1 + 0xd0);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0xd0);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0xd0);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a0bc78;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a0bc78;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a0bc78:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0xd8),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 200) != 0) {
      *(long *)(param_1 + 200) = **(long **)(param_1 + 200);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0xd0),puVar1);
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
    plVar5 = *(long **)(param_1 + 0x80);
  }
  else {
    plVar5 = *(long **)(param_1 + 0x80);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x80);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0x80);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a0bccc;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a0bccc;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a0bccc:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x78) != 0) {
      *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
    *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    plVar5 = *(long **)(param_1 + 0x30);
  }
  else {
    plVar5 = *(long **)(param_1 + 0x30);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x30);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0x30);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a0bd20;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a0bd20;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a0bd20:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  return;
}


// ==== 00a0be90  FUN_00a0be90  size=184

void FUN_00a0be90(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = param_1[3];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_18);
  if (lVar1 == 0) {
    FUN_00a0c0c0(param_2,local_18);
  }
  local_18 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_18);
  if (lVar1 == 0) {
    FUN_00a0c334(param_2,local_18);
  }
  local_18 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_18);
  if (lVar1 == 0) {
    FUN_00a0c560(param_2,local_18);
  }
  local_18 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_18);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a0c7c4(param_2,local_18);
  return;
}


// ==== 00a0bf48  FUN_00a0bf48  size=376

void FUN_00a0bf48(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 3;
  uVar1 = lVar2 * 0x6f96f96f96f96f97 + 1;
  if (uVar1 < 0xd20d20d20d20d3) {
    lVar4 = param_1[2] - (long)__src >> 3;
    uVar5 = lVar4 * -0x20d20d20d20d20d2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x69069069069068 < (ulong)(lVar4 * 0x6f96f96f96f96f97)) {
      uVar1 = 0xd20d20d20d20d2;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0x138,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 8);
    puVar6[2] = 0;
    puVar6[3] = param_2;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0xc] = uVar3;
    uVar3 = param_2[3];
    puVar6[0x11] = 0;
    *(undefined4 *)(puVar6 + 0x12) = 0;
    puVar6[0x13] = param_2;
    puVar6[0x14] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x23] = 0;
    puVar6[0x10] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x27);
    param_1[2] = lVar4 + uVar1 * 0x138;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a0c0c0  FUN_00a0c0c0  size=628

void FUN_00a0c0c0(long param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  void *__src;
  size_t __n;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  char *local_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  local_90 = param_2;
  if (puVar3 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar3 = param_2;
    *(undefined8 **)(param_1 + 0x10) = puVar3 + 1;
    if (*param_2 == '\0') goto LAB_00a0c1b8;
LAB_00a0c110:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 8);
    __n = (long)puVar3 - (long)__src;
    lVar5 = (long)__n >> 3;
    uVar12 = lVar5 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a0c32c;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x18) - (long)__src;
    uVar16 = lVar9 >> 2;
    if (uVar12 <= uVar16) {
      uVar12 = uVar16;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar9 = lVar5;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar12 << 3,8);
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar3 = (undefined8 *)(lVar10 + lVar5 * 8);
    *puVar3 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar3 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 8) = puVar3 + -lVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar3 + 1;
    *(ulong *)(param_1 + 0x18) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a0c110;
LAB_00a0c1b8:
    uVar12 = (ulong)*(uint *)(param_1 + 0xa0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
  }
  uStack_70 = *(ulong *)(param_2 + 0x18);
  local_78 = *(ulong *)(param_2 + 0x10);
  uStack_60 = *(ulong *)(param_2 + 0x28);
  local_68 = *(ulong *)(param_2 + 0x20);
  puVar6 = *(ulong **)(param_1 + 0x30);
  uVar16 = *(ulong *)(param_2 + 0x30);
  if (puVar6 < *(ulong **)(param_1 + 0x38)) {
    *puVar6 = uVar12;
    puVar6[6] = uVar16;
    puVar6[3] = uStack_70;
    puVar6[2] = local_78;
    puVar6[5] = uStack_60;
    puVar6[4] = local_68;
    *(ulong **)(param_1 + 0x30) = puVar6 + 8;
  }
  else {
    puVar8 = *(ulong **)(param_1 + 0x28);
    lVar5 = (long)puVar6 - (long)puVar8 >> 6;
    uVar1 = lVar5 + 1;
    if (uVar1 >> 0x3a != 0) {
LAB_00a0c32c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x38) - (long)puVar8;
    uVar11 = lVar9 >> 5;
    if (uVar1 <= uVar11) {
      uVar1 = uVar11;
    }
    if (0x1fffffffffffffe < (ulong)(lVar9 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar1 << 6,0x10);
      puVar8 = *(ulong **)(param_1 + 0x28);
      puVar6 = *(ulong **)(param_1 + 0x30);
    }
    puVar2 = (ulong *)(lVar9 + lVar5 * 0x40);
    *puVar2 = uVar12;
    puVar2[6] = uVar16;
    puVar2[3] = uStack_70;
    puVar2[2] = local_78;
    puVar2[5] = uStack_60;
    puVar2[4] = local_68;
    puVar7 = puVar2;
    if (puVar6 != puVar8) {
      lVar5 = 0;
      do {
        lVar10 = lVar5 + -0x40;
        *(undefined8 *)((long)puVar2 + lVar5 + -0x40) =
             *(undefined8 *)((long)puVar6 + lVar5 + -0x40);
        uVar15 = *(undefined8 *)((long)puVar6 + lVar5 + -0x30);
        uVar14 = *(undefined8 *)((long)puVar6 + lVar5 + -0x18);
        uVar13 = *(undefined8 *)((long)puVar6 + lVar5 + -0x20);
        *(undefined8 *)((long)puVar2 + lVar5 + -0x28) =
             *(undefined8 *)((long)puVar6 + lVar5 + -0x28);
        *(undefined8 *)((long)puVar2 + lVar5 + -0x30) = uVar15;
        *(undefined8 *)((long)puVar2 + lVar5 + -0x18) = uVar14;
        *(undefined8 *)((long)puVar2 + lVar5 + -0x20) = uVar13;
        *(undefined8 *)((long)puVar2 + lVar5 + -0x10) =
             *(undefined8 *)((long)puVar6 + lVar5 + -0x10);
        lVar5 = lVar10;
      } while ((long)puVar8 - (long)puVar6 != lVar10);
      puVar7 = (ulong *)((long)puVar2 + lVar10);
    }
    *(ulong **)(param_1 + 0x28) = puVar7;
    *(ulong **)(param_1 + 0x30) = puVar2 + 8;
    *(ulong *)(param_1 + 0x38) = lVar9 + uVar1 * 0x40;
  }
  local_80 = (undefined1 *)&local_90;
  lVar5 = FUN_009bbd04(param_1 + 0x68,&local_90,&DAT_0043db06,&local_80,auStack_88);
  *(undefined4 *)(lVar5 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a0c334  FUN_00a0c334  size=556

void FUN_00a0c334(long param_1,char *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  void *__src;
  size_t __n;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char **local_60;
  ulong uStack_58;
  ulong local_50;
  char *local_48;
  undefined1 auStack_38 [8];
  
  puVar2 = *(undefined8 **)(param_1 + 0xb8);
  local_48 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0xc0)) {
    *puVar2 = param_2;
    *(undefined8 **)(param_1 + 0xb8) = puVar2 + 1;
    if (*param_2 == '\0') goto LAB_00a0c418;
LAB_00a0c370:
    uVar11 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0xb0);
    __n = (long)puVar2 - (long)__src;
    lVar5 = (long)__n >> 3;
    uVar11 = lVar5 + 1;
    if (uVar11 >> 0x3d != 0) goto LAB_00a0c55c;
    lVar8 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)__src;
    uVar9 = lVar8 >> 2;
    if (uVar11 <= uVar9) {
      uVar11 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      lVar4 = 0;
      lVar8 = lVar5;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar11 << 3,8);
      __src = *(void **)(param_1 + 0xb0);
      __n = *(long *)(param_1 + 0xb8) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar2 = (undefined8 *)(lVar4 + lVar5 * 8);
    *puVar2 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar2 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar2 + -lVar8;
    *(undefined8 **)(param_1 + 0xb8) = puVar2 + 1;
    *(ulong *)(param_1 + 0xc0) = lVar4 + uVar11 * 8;
    if (*param_2 != '\0') goto LAB_00a0c370;
LAB_00a0c418:
    uVar11 = (ulong)*(uint *)(param_1 + 0x148) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) + 1;
  }
  local_50 = *(ulong *)(param_2 + 0x18);
  uStack_58 = *(ulong *)(param_2 + 0x10);
  local_60 = *(char ***)(param_2 + 8);
  puVar6 = *(ulong **)(param_1 + 0xd8);
  if (puVar6 < *(ulong **)(param_1 + 0xe0)) {
    *puVar6 = uVar11;
    puVar6[3] = local_50;
    puVar6[2] = uStack_58;
    puVar6[1] = (ulong)local_60;
    *(ulong **)(param_1 + 0xd8) = puVar6 + 4;
  }
  else {
    puVar7 = *(ulong **)(param_1 + 0xd0);
    lVar5 = (long)puVar6 - (long)puVar7 >> 5;
    uVar9 = lVar5 + 1;
    if (uVar9 >> 0x3b != 0) {
LAB_00a0c55c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0xe0) - (long)puVar7;
    uVar10 = lVar8 >> 4;
    if (uVar9 <= uVar10) {
      uVar9 = uVar10;
    }
    if (0x3fffffffffffffe < (ulong)(lVar8 >> 5)) {
      uVar9 = 0x7ffffffffffffff;
    }
    if (uVar9 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar9 << 5,8);
      puVar7 = *(ulong **)(param_1 + 0xd0);
      puVar6 = *(ulong **)(param_1 + 0xd8);
    }
    puVar1 = (ulong *)(lVar8 + lVar5 * 0x20);
    *puVar1 = uVar11;
    puVar1[3] = local_50;
    puVar1[2] = uStack_58;
    puVar1[1] = (ulong)local_60;
    puVar3 = puVar1;
    while (puVar6 != puVar7) {
      puVar3[-4] = puVar6[-4];
      uVar10 = puVar6[-2];
      uVar11 = puVar6[-3];
      puVar3[-1] = puVar6[-1];
      puVar3[-2] = uVar10;
      puVar3[-3] = uVar11;
      puVar3 = puVar3 + -4;
      puVar6 = puVar6 + -4;
    }
    *(ulong **)(param_1 + 0xd0) = puVar3;
    *(ulong **)(param_1 + 0xd8) = puVar1 + 4;
    *(ulong *)(param_1 + 0xe0) = lVar8 + uVar9 * 0x20;
  }
  local_60 = &local_48;
  lVar5 = FUN_009bbd04(param_1 + 0x110,&local_48,&DAT_0043db06,&local_60,auStack_38);
  *(undefined4 *)(lVar5 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00a0c560  FUN_00a0c560  size=612

void FUN_00a0c560(long param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  void *__src;
  size_t __n;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  char *local_80;
  undefined1 auStack_78 [8];
  undefined1 *local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0x160);
  local_80 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0x168)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0x160) = puVar1 + 1;
    if (*param_2 == '\0') goto LAB_00a0c654;
LAB_00a0c5ac:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x158);
    __n = (long)puVar1 - (long)__src;
    lVar5 = (long)__n >> 3;
    uVar12 = lVar5 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a0c7bc;
    lVar10 = (long)*(undefined8 **)(param_1 + 0x168) - (long)__src;
    uVar9 = lVar10 >> 2;
    if (uVar12 <= uVar9) {
      uVar12 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar10 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar4 = 0;
      lVar10 = lVar5;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x170),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0x158);
      __n = *(long *)(param_1 + 0x160) - (long)__src;
      lVar10 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar4 + lVar5 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar10,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x158) = puVar1 + -lVar10;
    *(undefined8 **)(param_1 + 0x160) = puVar1 + 1;
    *(ulong *)(param_1 + 0x168) = lVar4 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a0c5ac;
LAB_00a0c654:
    uVar12 = (ulong)*(uint *)(param_1 + 0x1f0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) + 1;
  }
  uStack_60 = *(ulong *)(param_2 + 0x18);
  local_68 = *(ulong *)(param_2 + 0x10);
  uStack_50 = *(ulong *)(param_2 + 0x28);
  local_58 = *(ulong *)(param_2 + 0x20);
  puVar6 = *(ulong **)(param_1 + 0x180);
  if (puVar6 < *(ulong **)(param_1 + 0x188)) {
    *puVar6 = uVar12;
    puVar6[3] = uStack_60;
    puVar6[2] = local_68;
    puVar6[5] = uStack_50;
    puVar6[4] = local_58;
    *(ulong **)(param_1 + 0x180) = puVar6 + 6;
  }
  else {
    puVar7 = *(ulong **)(param_1 + 0x178);
    lVar5 = (long)puVar6 - (long)puVar7 >> 4;
    uVar9 = lVar5 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar9) {
LAB_00a0c7bc:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar10 = (long)*(ulong **)(param_1 + 0x188) - (long)puVar7 >> 4;
    uVar11 = lVar10 * 0x5555555555555556;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 400),uVar9 * 0x30,0x10);
      puVar7 = *(ulong **)(param_1 + 0x178);
      puVar6 = *(ulong **)(param_1 + 0x180);
    }
    puVar8 = (ulong *)(lVar10 + lVar5 * 0x10);
    *puVar8 = uVar12;
    puVar8[3] = uStack_60;
    puVar8[2] = local_68;
    puVar8[5] = uStack_50;
    puVar8[4] = local_58;
    puVar3 = puVar8;
    while (puVar6 != puVar7) {
      puVar3[-6] = puVar6[-6];
      uVar13 = puVar6[-4];
      uVar11 = puVar6[-1];
      uVar12 = puVar6[-2];
      puVar3[-3] = puVar6[-3];
      puVar3[-4] = uVar13;
      puVar3[-1] = uVar11;
      puVar3[-2] = uVar12;
      puVar3 = puVar3 + -6;
      puVar6 = puVar6 + -6;
    }
    *(ulong **)(param_1 + 0x178) = puVar3;
    *(ulong **)(param_1 + 0x180) = puVar8 + 6;
    *(ulong *)(param_1 + 0x188) = lVar10 + uVar9 * 0x30;
  }
  local_70 = (undefined1 *)&local_80;
  lVar5 = FUN_009bbd04(param_1 + 0x1b8,&local_80,&DAT_0043db06,&local_70,auStack_78);
  *(undefined4 *)(lVar5 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a0c7c4  FUN_00a0c7c4  size=732

void FUN_00a0c7c4(long param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  void *__src;
  size_t __n;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  char *local_78;
  char **local_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar5 = *(undefined8 **)(param_1 + 0x208);
  local_78 = param_2;
  if (puVar5 < *(undefined8 **)(param_1 + 0x210)) {
    *puVar5 = param_2;
    *(undefined8 **)(param_1 + 0x208) = puVar5 + 1;
    if (*param_2 == '\0') goto LAB_00a0c8c4;
LAB_00a0c814:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x200);
    __n = (long)puVar5 - (long)__src;
    lVar2 = (long)__n >> 3;
    uVar12 = lVar2 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a0ca98;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x210) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar9 = lVar2;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x218),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0x200);
      __n = *(long *)(param_1 + 0x208) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar5 = (undefined8 *)(lVar10 + lVar2 * 8);
    *puVar5 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar5 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x200) = puVar5 + -lVar9;
    *(undefined8 **)(param_1 + 0x208) = puVar5 + 1;
    *(ulong *)(param_1 + 0x210) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a0c814;
LAB_00a0c8c4:
    uVar12 = (ulong)*(uint *)(param_1 + 0x298) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) + 1;
  }
  uStack_60 = *(ulong *)(param_2 + 0x18);
  local_68 = *(ulong *)(param_2 + 0x10);
  uStack_50 = *(ulong *)(param_2 + 0x28);
  local_58 = *(ulong *)(param_2 + 0x20);
  local_80 = *(ulong *)(param_2 + 0x40);
  uStack_88 = *(ulong *)(param_2 + 0x38);
  local_90 = *(ulong *)(param_2 + 0x30);
  puVar3 = *(ulong **)(param_1 + 0x228);
  if (puVar3 < *(ulong **)(param_1 + 0x230)) {
    *puVar3 = uVar12;
    puVar3[3] = uStack_60;
    puVar3[2] = local_68;
    puVar3[5] = uStack_50;
    puVar3[4] = local_58;
    puVar3[8] = local_80;
    puVar3[7] = uStack_88;
    puVar3[6] = local_90;
    *(ulong **)(param_1 + 0x228) = puVar3 + 10;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x220);
    lVar2 = (long)puVar3 - (long)puVar6 >> 4;
    uVar8 = lVar2 * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar8) {
LAB_00a0ca98:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x230) - (long)puVar6 >> 4;
    uVar11 = lVar9 * -0x6666666666666666;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x199999999999998 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar8 = 0x333333333333333;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x238),uVar8 * 0x50,0x10);
      puVar6 = *(ulong **)(param_1 + 0x220);
      puVar3 = *(ulong **)(param_1 + 0x228);
    }
    puVar7 = (ulong *)(lVar9 + lVar2 * 0x10);
    *puVar7 = uVar12;
    puVar7[3] = uStack_60;
    puVar7[2] = local_68;
    puVar7[5] = uStack_50;
    puVar7[4] = local_58;
    puVar7[8] = local_80;
    puVar7[7] = uStack_88;
    puVar7[6] = local_90;
    puVar4 = puVar7;
    if (puVar3 != puVar6) {
      lVar2 = 0;
      do {
        lVar10 = lVar2 + -0x50;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x50) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x50);
        uVar15 = *(undefined8 *)((long)puVar3 + lVar2 + -0x40);
        uVar14 = *(undefined8 *)((long)puVar3 + lVar2 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar3 + lVar2 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x38) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x40) = uVar15;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x28) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x30) = uVar13;
        uVar14 = *(undefined8 *)((long)puVar3 + lVar2 + -0x18);
        uVar13 = *(undefined8 *)((long)puVar3 + lVar2 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x10) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x18) = uVar14;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x20) = uVar13;
        lVar2 = lVar10;
      } while ((long)puVar6 - (long)puVar3 != lVar10);
      puVar4 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0x220) = puVar4;
    *(ulong **)(param_1 + 0x228) = puVar7 + 10;
    *(ulong *)(param_1 + 0x230) = lVar9 + uVar8 * 0x50;
  }
  local_70 = &local_78;
  lVar2 = FUN_009bbd04(param_1 + 0x260,&local_78,&DAT_0043db06,&local_70,&local_90);
  *(undefined4 *)(lVar2 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a0caa0  FUN_00a0caa0  size=1008

/* WARNING: Type propagation algorithm not settling */

void FUN_00a0caa0(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *local_38;
  long *local_28;
  
  if ((param_3 != (undefined8 *)0x0) && (param_3[3] == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x4a8);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x4b0)) {
    *plVar3 = (long)param_2;
    plVar3[1] = (long)param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar4 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar4;
    lVar4 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar4;
    lVar4 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0xc] = lVar4;
    lVar4 = param_2[3];
    plVar3[0x11] = 0;
    *(undefined4 *)(plVar3 + 0x12) = 0;
    plVar3[0x13] = (long)param_2;
    plVar3[0x10] = lVar4;
    lVar4 = param_2[4];
    plVar3[0x15] = 0;
    *(undefined4 *)(plVar3 + 0x16) = 0;
    plVar3[0x17] = (long)param_2;
    plVar3[0x18] = 0;
    plVar3[0x1f] = 0;
    plVar3[0x25] = 0;
    plVar3[0x2a] = 0;
    plVar3[0x2e] = 0;
    plVar3[0x14] = lVar4;
    *(long **)(param_1 + 0x4a8) = plVar3 + 0x32;
  }
  else {
    FUN_00a0cf7c(param_1 + 0x4a0,&local_28,param_1 + 0x58,&local_38);
  }
  FUN_00a0ce90(local_28,param_1 + 0x58);
  if (local_38 != (undefined8 *)0x0) {
    plVar3 = (long *)(param_1 + 0x4c8);
    plVar6 = *(long **)(param_1 + 0x4c8);
    plVar5 = plVar3;
    while (plVar6 != (long *)0x0) {
      while (plVar5 = plVar6, local_38 < (undefined8 *)plVar5[4]) {
        plVar3 = plVar5;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) {
          lVar4 = *plVar5;
          goto joined_r0x00a0cc38;
        }
      }
      if (local_38 <= (undefined8 *)plVar5[4]) break;
      plVar3 = plVar5 + 1;
      plVar6 = (long *)*plVar3;
    }
    lVar4 = *plVar3;
joined_r0x00a0cc38:
    if (lVar4 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x4d0),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar5;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x4c0) != 0) {
        *(long *)(param_1 + 0x4c0) = **(long **)(param_1 + 0x4c0);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x4c8),puVar1);
      *(long *)(param_1 + 0x4d8) = *(long *)(param_1 + 0x4d8) + 1;
    }
  }
  if (param_3 == (undefined8 *)0x0) {
    return;
  }
  plVar3 = (long *)(param_1 + 0x478);
  plVar6 = *(long **)(param_1 + 0x478);
  plVar5 = plVar3;
  while (plVar6 != (long *)0x0) {
    while (plVar5 = plVar6, param_3 < (undefined8 *)plVar5[4]) {
      plVar3 = plVar5;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
        lVar4 = *plVar5;
        goto joined_r0x00a0cca8;
      }
    }
    if (param_3 <= (undefined8 *)plVar5[4]) break;
    plVar3 = plVar5 + 1;
    plVar6 = (long *)*plVar3;
  }
  lVar4 = *plVar3;
joined_r0x00a0cca8:
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x480),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x470) != 0) {
      *(long *)(param_1 + 0x470) = **(long **)(param_1 + 0x470);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x478),puVar1);
    *(long *)(param_1 + 0x488) = *(long *)(param_1 + 0x488) + 1;
    plVar3 = *(long **)(param_1 + 0x428);
  }
  else {
    plVar3 = *(long **)(param_1 + 0x428);
  }
  plVar5 = (long *)(param_1 + 0x428);
  if (plVar3 == (long *)0x0) {
    plVar5 = (long *)(param_1 + 0x428);
    lVar4 = *plVar5;
    plVar6 = plVar5;
  }
  else {
    do {
      while (plVar6 = plVar3, (undefined8 *)plVar6[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar6[4]) goto LAB_00a0cd38;
        plVar5 = plVar6 + 1;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00a0cd38;
      }
      plVar5 = plVar6;
      plVar3 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
LAB_00a0cd38:
    lVar4 = *plVar5;
  }
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x430),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar6;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x420) != 0) {
      *(long *)(param_1 + 0x420) = **(long **)(param_1 + 0x420);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x428),puVar1);
    *(long *)(param_1 + 0x438) = *(long *)(param_1 + 0x438) + 1;
    plVar3 = *(long **)(param_1 + 0x3d8);
  }
  else {
    plVar3 = *(long **)(param_1 + 0x3d8);
  }
  plVar5 = (long *)(param_1 + 0x3d8);
  if (plVar3 == (long *)0x0) {
    plVar5 = (long *)(param_1 + 0x3d8);
    lVar4 = *plVar5;
    plVar6 = plVar5;
  }
  else {
    do {
      while (plVar6 = plVar3, (undefined8 *)plVar6[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar6[4]) goto LAB_00a0cd88;
        plVar5 = plVar6 + 1;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00a0cd88;
      }
      plVar5 = plVar6;
      plVar3 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
LAB_00a0cd88:
    lVar4 = *plVar5;
  }
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar6;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x3d0) != 0) {
      *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
    *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  }
  return;
}


// ==== 00a0ce90  FUN_00a0ce90  size=236

void FUN_00a0ce90(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[4];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c0c0(param_2,local_28);
  }
  local_28 = param_1[3];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c334(param_2,local_28);
  }
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c560(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c7c4(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a0c7c4(param_2,local_28);
  return;
}


// ==== 00a0cf7c  FUN_00a0cf7c  size=400

void FUN_00a0cf7c(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 4;
  uVar1 = lVar2 * -0x70a3d70a3d70a3d7 + 1;
  if (uVar1 < 0xa3d70a3d70a3d8) {
    lVar4 = param_1[2] - (long)__src >> 4;
    uVar5 = lVar4 * 0x1eb851eb851eb852;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x51eb851eb851ea < (ulong)(lVar4 * -0x70a3d70a3d70a3d7)) {
      uVar1 = 0xa3d70a3d70a3d7;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 400,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x10);
    puVar6[2] = 0;
    puVar6[3] = param_2;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0xc] = uVar3;
    uVar3 = param_2[3];
    puVar6[0x11] = 0;
    *(undefined4 *)(puVar6 + 0x12) = 0;
    puVar6[0x13] = param_2;
    puVar6[0x10] = uVar3;
    uVar3 = param_2[4];
    puVar6[0x15] = 0;
    *(undefined4 *)(puVar6 + 0x16) = 0;
    puVar6[0x17] = param_2;
    puVar6[0x18] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x25] = 0;
    puVar6[0x2a] = 0;
    puVar6[0x2e] = 0;
    puVar6[0x14] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x32);
    param_1[2] = lVar4 + uVar1 * 400;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a0d10c  FUN_00a0d10c  size=656

void FUN_00a0d10c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a0d39c(param_1 + 0x498,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a0d39c(param_1 + 0x498,param_2,param_3,param_1 + 0x58);
  plVar6 = (long *)(param_1 + 0x478);
  plVar5 = *(long **)(param_1 + 0x478);
  plVar4 = plVar6;
  while (plVar5 != (long *)0x0) {
    while (plVar4 = plVar5, param_3 < (undefined8 *)plVar4[4]) {
      plVar6 = plVar4;
      plVar5 = (long *)*plVar4;
      if ((long *)*plVar4 == (long *)0x0) {
        lVar3 = *plVar4;
        goto joined_r0x00a0d1ac;
      }
    }
    if (param_3 <= (undefined8 *)plVar4[4]) break;
    plVar6 = plVar4 + 1;
    plVar5 = (long *)*plVar6;
  }
  lVar3 = *plVar6;
joined_r0x00a0d1ac:
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x480),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar6 = (long)puVar1;
    if (**(long **)(param_1 + 0x470) != 0) {
      *(long *)(param_1 + 0x470) = **(long **)(param_1 + 0x470);
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x478),puVar1);
    *(long *)(param_1 + 0x488) = *(long *)(param_1 + 0x488) + 1;
    plVar6 = *(long **)(param_1 + 0x428);
  }
  else {
    plVar6 = *(long **)(param_1 + 0x428);
  }
  plVar4 = (long *)(param_1 + 0x428);
  if (plVar6 == (long *)0x0) {
    plVar4 = (long *)(param_1 + 0x428);
    lVar3 = *plVar4;
    plVar5 = plVar4;
  }
  else {
    do {
      while (plVar5 = plVar6, (undefined8 *)plVar5[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar5[4]) goto LAB_00a0d23c;
        plVar4 = plVar5 + 1;
        plVar6 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00a0d23c;
      }
      plVar4 = plVar5;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
LAB_00a0d23c:
    lVar3 = *plVar4;
  }
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x430),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar4 = (long)puVar1;
    if (**(long **)(param_1 + 0x420) != 0) {
      *(long *)(param_1 + 0x420) = **(long **)(param_1 + 0x420);
      puVar1 = (undefined8 *)*plVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x428),puVar1);
    *(long *)(param_1 + 0x438) = *(long *)(param_1 + 0x438) + 1;
    plVar6 = *(long **)(param_1 + 0x3d8);
  }
  else {
    plVar6 = *(long **)(param_1 + 0x3d8);
  }
  plVar4 = (long *)(param_1 + 0x3d8);
  if (plVar6 == (long *)0x0) {
    plVar4 = (long *)(param_1 + 0x3d8);
    lVar3 = *plVar4;
    plVar5 = plVar4;
  }
  else {
    do {
      while (plVar5 = plVar6, (undefined8 *)plVar5[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar5[4]) goto LAB_00a0d28c;
        plVar4 = plVar5 + 1;
        plVar6 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00a0d28c;
      }
      plVar4 = plVar5;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
LAB_00a0d28c:
    lVar3 = *plVar4;
  }
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar4 = (long)puVar1;
    if (**(long **)(param_1 + 0x3d0) != 0) {
      *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
      puVar1 = (undefined8 *)*plVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
    *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
    return;
  }
  return;
}


// ==== 00a0d39c  FUN_00a0d39c  size=568

void FUN_00a0d39c(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_009bc524(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_00a0d5d4(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a0d4e8;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a0d4e8:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a0d55c;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a0d55c:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a0d5d4  FUN_00a0d5d4  size=148

void FUN_00a0d5d4(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_18);
  if (lVar1 == 0) {
    FUN_00a0c0c0(param_2,local_18);
  }
  local_18 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_18);
  if (lVar1 == 0) {
    FUN_00a0c334(param_2,local_18);
  }
  local_18 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_18);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a0c560(param_2,local_18);
  return;
}


// ==== 00a0d668  FUN_00a0d668  size=288

void FUN_00a0d668(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a0d788(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a0d788(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a0d708;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a0d708:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a0d788  FUN_00a0d788  size=608

void FUN_00a0d788(long param_1,long *param_2,ulong param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_40;
  long *local_38;
  long local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_40 = param_3;
  local_38 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[0xc] = 0;
    plVar3[0x10] = 0;
    plVar3[8] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x14;
  }
  else {
    FUN_009bb914(param_1 + 0x58,&local_38,param_4,&local_40);
  }
  plVar3 = local_38;
  local_28 = local_38[1];
  lVar2 = FUN_0075212c(param_4 + 0x68,&local_28);
  if (lVar2 == 0) {
    FUN_00a0c0c0(param_4,local_28);
  }
  local_28 = *plVar3;
  lVar2 = FUN_0075212c(param_4 + 0x260,&local_28);
  if (lVar2 == 0) {
    FUN_00a0c7c4(param_4,local_28);
  }
  if (local_40 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_40 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a0d8fc;
          }
        }
        if (local_40 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a0d8fc:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_40;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a0d970;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a0d970:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a0d9e8  FUN_00a0d9e8  size=408

void FUN_00a0d9e8(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *local_30;
  long *local_28;
  
  if ((param_3 != (undefined8 *)0x0) && (param_3[3] == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x3b8);
  local_30 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x3c0)) {
    *plVar3 = (long)param_2;
    plVar3[1] = (long)param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar4 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar4;
    lVar4 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar4;
    lVar4 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar4;
    *(long **)(param_1 + 0x3b8) = plVar3 + 0x1d;
  }
  else {
    FUN_009bc524(param_1 + 0x3b0,&local_28,param_1 + 0x58,&local_30);
  }
  FUN_00a0db80(local_28,param_1 + 0x58);
  if (local_30 != (undefined8 *)0x0) {
    plVar3 = (long *)(param_1 + 0x3d8);
    plVar5 = *(long **)(param_1 + 0x3d8);
    plVar6 = plVar3;
    while (plVar5 != (long *)0x0) {
      while (plVar6 = plVar5, local_30 < (undefined8 *)plVar6[4]) {
        plVar3 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar4 = *plVar6;
          goto joined_r0x00a0dafc;
        }
      }
      if (local_30 <= (undefined8 *)plVar6[4]) break;
      plVar3 = plVar6 + 1;
      plVar5 = (long *)*plVar3;
    }
    lVar4 = *plVar3;
joined_r0x00a0dafc:
    if (lVar4 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar6;
      puVar1[4] = local_30;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x3d0) != 0) {
        *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
      *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
      return;
    }
  }
  return;
}


// ==== 00a0db80  FUN_00a0db80  size=164

void FUN_00a0db80(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c0c0(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c7c4(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a0c7c4(param_2,local_28);
  return;
}


// ==== 00a0dc24  FUN_00a0dc24  size=288

void FUN_00a0dc24(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a0dd44(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a0dd44(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a0dcc4;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a0dcc4:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a0dd44  FUN_00a0dd44  size=356

void FUN_00a0dd44(long param_1,undefined8 *param_2,ulong param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  local_38 = param_3;
  local_30 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[2] = 0;
    puVar2[3] = param_2;
    uVar3 = *param_2;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[7] = param_2;
    puVar2[8] = 0;
    puVar2[4] = uVar3;
    puVar2[5] = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 0xc;
  }
  else {
    FUN_00a0dea8(param_1 + 8,&local_30,param_4,&local_38);
  }
  local_28 = *local_30;
  lVar1 = FUN_0075212c(param_4 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c0c0(param_4,local_28);
  }
  if (local_38 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar7 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar7 = plVar6, local_38 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar1 = *plVar6;
            goto joined_r0x00a0de24;
          }
        }
        if (local_38 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar1 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a0de24:
    if (lVar1 == 0) {
      puVar2 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = plVar7;
      puVar2[4] = local_38;
      *plVar6 = (long)puVar2;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar2 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar2);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
      return;
    }
  }
  return;
}


// ==== 00a0dea8  FUN_00a0dea8  size=272

void FUN_00a0dea8(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 5;
  uVar1 = lVar2 * -0x5555555555555555 + 1;
  if (uVar1 < 0x2aaaaaaaaaaaaab) {
    lVar4 = param_1[2] - (long)__src >> 5;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x155555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0x60,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x20);
    puVar6[2] = 0;
    puVar6[3] = param_2;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    uVar3 = *param_2;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[4] = uVar3;
    puVar6[5] = 0;
    puVar6[7] = param_2;
    puVar6[8] = 0;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0xc);
    param_1[2] = lVar4 + uVar1 * 0x60;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a0dfb8  FUN_00a0dfb8  size=568

void FUN_00a0dfb8(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    plVar3[2] = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_009bc524(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_00a0e1f0(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a0e104;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a0e104:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a0e178;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a0e178:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a0e1f0  FUN_00a0e1f0  size=164

void FUN_00a0e1f0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x308,&local_28);
  if (lVar1 == 0) {
    FUN_00a0e294(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a0c7c4(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a0c7c4(param_2,local_28);
  return;
}


// ==== 00a0e294  FUN_00a0e294  size=684

void FUN_00a0e294(long param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  void *__src;
  size_t __n;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  char **local_70;
  ulong uStack_68;
  ulong local_60;
  char *local_50;
  undefined1 auStack_48 [8];
  
  puVar5 = *(undefined8 **)(param_1 + 0x2b0);
  local_50 = param_2;
  if (puVar5 < *(undefined8 **)(param_1 + 0x2b8)) {
    *puVar5 = param_2;
    *(undefined8 **)(param_1 + 0x2b0) = puVar5 + 1;
    if (*param_2 == '\0') goto LAB_00a0e38c;
LAB_00a0e2dc:
    uVar11 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x2a8);
    __n = (long)puVar5 - (long)__src;
    lVar2 = (long)__n >> 3;
    uVar11 = lVar2 + 1;
    if (uVar11 >> 0x3d != 0) goto LAB_00a0e53c;
    lVar8 = (long)*(undefined8 **)(param_1 + 0x2b8) - (long)__src;
    uVar14 = lVar8 >> 2;
    if (uVar11 <= uVar14) {
      uVar11 = uVar14;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      lVar9 = 0;
      lVar8 = lVar2;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2c0),uVar11 << 3,8);
      __src = *(void **)(param_1 + 0x2a8);
      __n = *(long *)(param_1 + 0x2b0) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar5 = (undefined8 *)(lVar9 + lVar2 * 8);
    *puVar5 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar5 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x2a8) = puVar5 + -lVar8;
    *(undefined8 **)(param_1 + 0x2b0) = puVar5 + 1;
    *(ulong *)(param_1 + 0x2b8) = lVar9 + uVar11 * 8;
    if (*param_2 != '\0') goto LAB_00a0e2dc;
LAB_00a0e38c:
    uVar11 = (ulong)*(uint *)(param_1 + 0x340) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x340) = *(uint *)(param_1 + 0x340) + 1;
  }
  local_60 = *(ulong *)(param_2 + 0x18);
  uStack_68 = *(ulong *)(param_2 + 0x10);
  local_70 = *(char ***)(param_2 + 8);
  puVar3 = *(ulong **)(param_1 + 0x2d0);
  uVar14 = *(ulong *)(param_2 + 0x20);
  if (puVar3 < *(ulong **)(param_1 + 0x2d8)) {
    *puVar3 = uVar11;
    puVar3[4] = uVar14;
    puVar3[3] = local_60;
    puVar3[2] = uStack_68;
    puVar3[1] = (ulong)local_70;
    *(ulong **)(param_1 + 0x2d0) = puVar3 + 5;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x2c8);
    lVar2 = (long)puVar3 - (long)puVar6 >> 3;
    uVar1 = lVar2 * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar1) {
LAB_00a0e53c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0x2d8) - (long)puVar6 >> 3;
    uVar10 = lVar8 * -0x6666666666666666;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x333333333333332 < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2e0),uVar1 * 0x28,8);
      puVar6 = *(ulong **)(param_1 + 0x2c8);
      puVar3 = *(ulong **)(param_1 + 0x2d0);
    }
    puVar7 = (ulong *)(lVar8 + lVar2 * 8);
    *puVar7 = uVar11;
    puVar7[4] = uVar14;
    puVar7[3] = local_60;
    puVar7[2] = uStack_68;
    puVar7[1] = (ulong)local_70;
    puVar4 = puVar7;
    if (puVar3 != puVar6) {
      lVar2 = 0;
      do {
        lVar9 = lVar2 + -0x28;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x28) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x28);
        uVar13 = *(undefined8 *)((long)puVar3 + lVar2 + -0x18);
        uVar12 = *(undefined8 *)((long)puVar3 + lVar2 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x10) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x18) = uVar13;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x20) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar2 + -8) = *(undefined8 *)((long)puVar3 + lVar2 + -8);
        lVar2 = lVar9;
      } while ((long)puVar6 - (long)puVar3 != lVar9);
      puVar4 = (ulong *)((long)puVar7 + lVar9);
    }
    *(ulong **)(param_1 + 0x2c8) = puVar4;
    *(ulong **)(param_1 + 0x2d0) = puVar7 + 5;
    *(ulong *)(param_1 + 0x2d8) = lVar8 + uVar1 * 0x28;
  }
  local_70 = &local_50;
  lVar2 = FUN_009bbd04(param_1 + 0x308,&local_50,&DAT_0043db06,&local_70,auStack_48);
  *(undefined4 *)(lVar2 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00a0e540  FUN_00a0e540  size=48

void FUN_00a0e540(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b7d8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a0e570  FUN_00a0e570  size=28

void FUN_00a0e570(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b7d8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a0e58c  FUN_00a0e58c  size=76

bool FUN_00a0e58c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  lVar1 = FUN_017653d8();
  return *(double *)(*(long *)(param_1 + 0x10) + 0x60) <= (double)(lVar1 - *plVar2) / 1000000000.0;
}


// ==== 00a0e5d8  FUN_00a0e5d8  size=72

long FUN_00a0e5d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper21optimizeB_0199b888) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper21optimizeB_0199b888),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a0e620  FUN_00a0e620  size=12

undefined * FUN_00a0e620(void)

{
  return PTR_PTR_0199b890;
}


// ==== 00a0e62c  FUN_00a0e62c  size=368

void FUN_00a0e62c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 00a0e718 to 00a0e71f has its CatchHandler @ 00a0e79c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 00a0e740 to 00a0e747 has its CatchHandler @ 00a0e79c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 00a0e768 to 00a0e773 has its CatchHandler @ 00a0e79c */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 00a0e69c to 00a0e6a3 has its CatchHandler @ 00a0e7a0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00a0e684;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00a0e684;
    }
                    /* try { // try from 00a0e6c8 to 00a0e6d3 has its CatchHandler @ 00a0e7a0 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00a0e684:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a0e7a4  FUN_00a0e7a4  size=1272

void FUN_00a0e7a4(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  void *__s;
  long lVar12;
  ulong __n;
  void *__s_00;
  undefined1 auStack_b8 [8];
  char *local_b0;
  long local_a8;
  double local_a0;
  char local_98;
  double local_90;
  long local_88;
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int local_64;
  
  local_64 = 0;
  FUN_00a0f784(param_1 + 0x58,&local_64,0);
  if (0 < local_64) {
    local_78 = *(undefined4 *)(param_1 + 0x398);
    uStack_74 = *(undefined4 *)(param_1 + 0x2f0);
    local_70 = *(undefined4 *)(param_1 + 0x248);
    uStack_6c = *(undefined4 *)(param_1 + 0x1a0);
    local_68 = *(undefined4 *)(param_1 + 0xf8);
    uVar7 = (ulong)(*(int *)(param_1 + 0x2f0) * 6 + *(int *)(param_1 + 0x398) * 2 +
                   (*(int *)(param_1 + 0x1a0) + *(int *)(param_1 + 0x248) + *(int *)(param_1 + 0xf8)
                   ) * 3);
    uVar8 = *(long *)(param_1 + 0x5e8) - *(long *)(param_1 + 0x5e0) >> 3;
    if (uVar8 < uVar7) {
      FUN_009bdcfc(param_1 + 0x5e0,uVar7 - uVar8);
    }
    else if (uVar7 < uVar8) {
      *(ulong *)(param_1 + 0x5e8) = *(long *)(param_1 + 0x5e0) + uVar7 * 8;
    }
    lVar1 = param_1 + 0x600;
    FUN_00a0f8c0(lVar1,&local_78,&local_78);
    local_a8 = *(long *)(param_1 + 0xc00);
    local_88 = *(long *)(param_1 + 0x50);
    local_a0 = 1.0;
    local_b0 = "computing indices";
    local_98 = '\0';
    if (local_a8 == 0) {
      local_90 = 0.0;
      local_80 = 0;
    }
    else {
      lVar3 = FUN_018f5418();
      local_90 = (double)lVar3 / 1000000000.0;
      if (local_88 == 0) {
        local_80 = 0;
      }
      else {
        local_80 = *(long *)(local_88 + 0x10);
        if (local_80 != 0) {
          local_80 = (*(long *)(local_88 + 0x30) - *(long *)(local_88 + 0x18)) +
                     *(long *)(local_88 + 0x20);
        }
      }
    }
                    /* try { // try from 00a0e8fc to 00a0e907 has its CatchHandler @ 00a0ecf8 */
    FUN_00a0fa48(param_1 + 0x3a8,param_1 + 0x58);
    if ((local_98 == '\0') && (local_a8 != 0)) {
      lVar3 = FUN_018f5418();
                    /* try { // try from 00a0e940 to 00a0e947 has its CatchHandler @ 00a0ecf0 */
      FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
    }
    local_a8 = *(long *)(param_1 + 0xc00);
    lVar3 = *(long *)(param_1 + 0x50);
    local_a0 = 1.0;
    local_b0 = "binding storage";
    local_98 = '\0';
    if (local_a8 == 0) {
      local_90 = 0.0;
      local_80 = 0;
    }
    else {
      lVar4 = FUN_018f5418();
      local_90 = (double)lVar4 / 1000000000.0;
      if (lVar3 == 0) {
        local_80 = 0;
      }
      else {
        local_80 = *(long *)(lVar3 + 0x10);
        if (local_80 != 0) {
          local_80 = (*(long *)(lVar3 + 0x30) - *(long *)(lVar3 + 0x18)) + *(long *)(lVar3 + 0x20);
        }
      }
    }
    lVar12 = *(long *)(param_1 + 0x3b8);
    lVar10 = *(long *)(param_1 + 0x5e0);
    local_88 = lVar3;
    for (lVar4 = *(long *)(param_1 + 0x3b0); lVar4 != lVar12; lVar4 = lVar4 + 0xe8) {
                    /* try { // try from 00a0e9d4 to 00a0e9e3 has its CatchHandler @ 00a0ed48 */
      FUN_00a10874(lVar4 + 0x18,lVar1,lVar10,auStack_b8);
    }
    lVar4 = *(long *)(param_1 + 0x408);
    for (lVar3 = *(long *)(param_1 + 0x400); lVar3 != lVar4; lVar3 = lVar3 + 0x60) {
      if (**(char **)(lVar3 + 0x20) == '\0') {
                    /* try { // try from 00a0eb00 to 00a0eb07 has its CatchHandler @ 00a0ed44 */
        uVar5 = (**(code **)(**(long **)(param_1 + 0x6c8) + 0xb0))
                          (*(long **)(param_1 + 0x6c8),*(undefined4 *)(lVar3 + 0x28),
                           *(undefined4 *)(lVar3 + 0x28));
        *(undefined8 *)(lVar3 + 0x48) = uVar5;
        *(long *)(lVar3 + 0x50) = lVar10 + (long)*(int *)(lVar3 + 0x30) * 8;
      }
    }
                    /* try { // try from 00a0ea04 to 00a0ea13 has its CatchHandler @ 00a0ecf4 */
    FUN_00a109e8(param_1 + 0x448,lVar1,lVar10,auStack_b8);
    if ((local_98 == '\0') && (local_a8 != 0)) {
      lVar3 = FUN_018f5418();
                    /* try { // try from 00a0ea4c to 00a0ea53 has its CatchHandler @ 00a0ecec */
      FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
    }
    if ((*(int **)(param_1 + 0xb88) != (int *)0x0) && (1 < **(int **)(param_1 + 0xb88))) {
      local_a8 = *(long *)(param_1 + 0xc00);
      lVar3 = *(long *)(param_1 + 0x50);
      local_a0 = 1.0;
      local_b0 = "Creating and binding locks";
      local_98 = '\0';
      if (local_a8 == 0) {
        local_90 = 0.0;
        local_80 = 0;
      }
      else {
        lVar4 = FUN_018f5418();
        local_90 = (double)lVar4 / 1000000000.0;
        if (lVar3 == 0) {
          local_80 = 0;
        }
        else {
          local_80 = *(long *)(lVar3 + 0x10);
          if (local_80 != 0) {
            local_80 = (*(long *)(lVar3 + 0x30) - *(long *)(lVar3 + 0x18)) + *(long *)(lVar3 + 0x20)
            ;
          }
        }
      }
      __s = *(void **)(param_1 + 0x908);
      pvVar11 = *(void **)(param_1 + 0x900);
      uVar8 = (ulong)local_64;
      uVar7 = (long)__s - (long)pvVar11;
      local_88 = lVar3;
      if (uVar7 < uVar8) {
        __n = uVar8 - uVar7;
        if ((ulong)(*(long *)(param_1 + 0x910) - (long)__s) < __n) {
          if (local_64 < 0) {
                    /* try { // try from 00a0ec94 to 00a0ec9b has its CatchHandler @ 00a0eca0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1 + 0x900);
          }
          uVar6 = *(long *)(param_1 + 0x910) - (long)pvVar11;
          uVar9 = uVar6 * 2;
          uVar2 = uVar8;
          if (uVar8 <= uVar9) {
            uVar2 = uVar9;
          }
          if (0x3ffffffffffffffe < uVar6) {
            uVar2 = 0x7fffffffffffffff;
          }
          if (uVar2 == 0) {
            lVar3 = 0;
          }
          else {
                    /* try { // try from 00a0eb7c to 00a0eb87 has its CatchHandler @ 00a0eca0 */
            lVar3 = FUN_009b1504(*(undefined8 *)(param_1 + 0x918),uVar2,1);
            pvVar11 = *(void **)(param_1 + 0x900);
            __s = *(void **)(param_1 + 0x908);
          }
          __s_00 = (void *)(lVar3 + uVar7);
          memset(__s_00,0,__n);
          if (__s != pvVar11) {
            __s_00 = (void *)((long)pvVar11 + lVar3 + (uVar7 - (long)__s));
            memset(__s_00,0,(long)__s - (long)pvVar11);
          }
          *(void **)(param_1 + 0x900) = __s_00;
          *(ulong *)(param_1 + 0x908) = lVar3 + uVar8;
          *(ulong *)(param_1 + 0x910) = lVar3 + uVar2;
        }
        else {
          pvVar11 = __s;
          if (__n != 0) {
            pvVar11 = (void *)((long)__s + __n);
            memset(__s,0,__n);
          }
          *(void **)(param_1 + 0x908) = pvVar11;
        }
      }
      else if (uVar8 < uVar7) {
        *(ulong *)(param_1 + 0x908) = (long)pvVar11 + uVar8;
      }
                    /* try { // try from 00a0ec20 to 00a0ec2b has its CatchHandler @ 00a0eca0 */
      FUN_00a0fb74(param_1 + 0x3a8,param_1 + 0x900);
      if ((local_98 == '\0') && (local_a8 != 0)) {
        lVar3 = FUN_018f5418();
                    /* try { // try from 00a0ec64 to 00a0ec6b has its CatchHandler @ 00a0ec9c */
        FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
      }
    }
    FUN_00a0fce8(lVar1);
  }
  return;
}


// ==== 00a0ed98  FUN_00a0ed98  size=632

undefined1  [16] FUN_00a0ed98(long param_1)

{
  long *plVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  
  (**(code **)(**(long **)(param_1 + 0x608) + 0x70))();
  if ((((*(char *)(param_1 + 0x600) == '\0') &&
       ((**(code **)(**(long **)(param_1 + 0x610) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
      && ((**(code **)(**(long **)(param_1 + 0x618) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
     && ((**(code **)(**(long **)(param_1 + 0x620) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
  {
    (**(code **)(**(long **)(param_1 + 0x628) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x630) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x638) + 0x70))();
  if (((*(char *)(param_1 + 0x600) == '\0') &&
      ((**(code **)(**(long **)(param_1 + 0x640) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) &&
     ((**(code **)(**(long **)(param_1 + 0x648) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) {
    (**(code **)(**(long **)(param_1 + 0x650) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x658) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x660) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x668) + 0x70))();
  if ((*(char *)(param_1 + 0x600) == '\0') &&
     ((**(code **)(**(long **)(param_1 + 0x670) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) {
    (**(code **)(**(long **)(param_1 + 0x678) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x680) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x688) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x690) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x698) + 0x70))();
  if (*(char *)(param_1 + 0x600) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x6a0) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x6a8) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6b0) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6b8) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6c0) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6c8) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x5e8) - (long)*(void **)(param_1 + 0x5e0);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 3;
    memset(*(void **)(param_1 + 0x5e0),0,(uVar2 - (uVar2 != 0)) * 8 + 8);
  }
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_1 + 0xc00);
  FUN_00a118d4(param_1 + 0x3a8);
  dVar3 = (double)FUN_00a11c74(param_1 + 0x3a8);
  plVar1 = *(long **)(param_1 + 0xb58);
  if (plVar1 != (long *)0x0) {
    dVar4 = (double)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    dVar3 = dVar3 + dVar4;
  }
  auVar5._0_8_ = dVar3 + 0.0;
  auVar5._8_8_ = 0;
  return auVar5;
}


// ==== 00a0f010  FUN_00a0f010  size=808

void FUN_00a0f010(long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x48))();
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x48))(*(long **)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x60) + 0x48))(*(long **)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x80) + 0x48))(*(long **)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))(*(long **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x50))(*(long **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))(*(long **)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x38) + 0x50))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 200) + 0x48))(*(long **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x48))(*(long **)(param_1 + 0xd0));
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))(*(long **)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xf0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xe0) + 0x48))(*(long **)(param_1 + 0xe0));
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 200) + 0x50))(*(long **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x108) + 0x48))(*(long **)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x108) + 0x50))(*(long **)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  *(undefined1 *)(param_1 + 0x118) = 0;
  plVar4 = *(long **)(*(long *)(param_1 + 0x108) + 0x20);
  iVar3 = *(int *)(param_1 + 0xa4) * 6 + *(int *)(param_1 + 0xa0) * 2 +
          (*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xa8)) * 3;
  iVar5 = (int)((ulong)(plVar4[1] - *plVar4) >> 5);
  *(bool *)(param_1 + 0x1d8) = 0 < iVar5;
  *(int *)(param_1 + 0x120) = iVar3;
  *(int *)(param_1 + 0x11c) = iVar5;
  *(bool *)(param_1 + 0x1d9) = 0 < iVar3;
  if ((iVar5 < 1) || (iVar3 < 1)) {
    if (iVar5 < 1) {
      if (iVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Empty problem",0xd);
      }
      uVar2 = (ulong)(uint)(iVar3 * iVar3);
      uVar7 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178) >> 3;
      if (uVar7 < uVar2) {
        FUN_009bdcfc(param_1 + 0x178,uVar2 - uVar7);
        return;
      }
      if (uVar2 < uVar7) {
        *(ulong *)(param_1 + 0x180) = *(long *)(param_1 + 0x178) + uVar2 * 8;
        return;
      }
    }
  }
  else {
    FUN_00a18614(param_1 + 0x18,param_1 + 0x128,0);
    uVar2 = (ulong)*(int *)(param_1 + 0x11c);
    lVar6 = *(long *)(param_1 + 0x148) - *(long *)(param_1 + 0x140) >> 3;
    uVar7 = lVar6 * -0x71c71c71c71c71c7;
    if (uVar2 <= uVar7) {
      if (uVar2 <= uVar7 && uVar7 - uVar2 != 0) {
        *(ulong *)(param_1 + 0x148) = *(long *)(param_1 + 0x140) + uVar2 * 0x48;
      }
    }
    else {
      FUN_00a18838(param_1 + 0x140,uVar2 + lVar6 * 0x71c71c71c71c71c7);
      uVar2 = (ulong)*(int *)(param_1 + 0x11c);
    }
    FUN_00865250(param_1 + 0x160,uVar2,0);
    iVar3 = *(int *)(param_1 + 0x120);
    uVar2 = (ulong)(uint)(iVar3 * iVar3);
    uVar7 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178) >> 3;
    if (uVar7 < uVar2) {
      FUN_009bdcfc(param_1 + 0x178,uVar2 - uVar7);
      iVar3 = *(int *)(param_1 + 0x120);
    }
    else if (uVar2 < uVar7) {
      *(ulong *)(param_1 + 0x180) = *(long *)(param_1 + 0x178) + uVar2 * 8;
    }
    uVar2 = (ulong)iVar3;
    uVar7 = *(long *)(param_1 + 0x1a0) - *(long *)(param_1 + 0x198) >> 3;
    if (uVar7 < uVar2) {
      FUN_009bdcfc(param_1 + 0x198,uVar2 - uVar7);
      return;
    }
    if (uVar2 < uVar7) {
      *(ulong *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198) + uVar2 * 8;
      return;
    }
  }
  return;
}


// ==== 00a0f338  FUN_00a0f338  size=540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a0f338(long param_1,long *param_2)

{
  uint uVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  dVar6 = _UNK_004144f8;
  dVar5 = _DAT_004144f0;
  dVar4 = _UNK_0040ffd8;
  dVar3 = _DAT_0040ffd0;
  lVar10 = *(long *)(param_1 + 0x2b0);
  lVar11 = *(long *)(param_1 + 0x2a8);
  if (lVar10 != lVar11) {
    uVar7 = 0;
    lVar8 = 4;
    do {
      pcVar9 = *(char **)(lVar11 + uVar7 * 8);
      if (*pcVar9 == '\0') {
        dVar14 = *(double *)(pcVar9 + 0x10);
        dVar13 = *(double *)(pcVar9 + 8);
        dVar12 = *(double *)(pcVar9 + 0x18);
        dVar21 = ABS(dVar12) + ABS(dVar13) + ABS(dVar14);
        dVar15 = 0.0;
        dVar16 = 0.0;
        dVar22 = dVar3;
        dVar20 = dVar4;
        dVar19 = dVar5;
        dVar18 = dVar6;
        if (dVar21 != 0.0) {
          dVar20 = -dVar12;
          if (dVar21 * 0.5 <= ABS(dVar13)) {
            dVar18 = dVar13 * dVar13 + 0.0 + dVar12 * dVar12;
            dVar22 = dVar20;
            dVar19 = 0.0;
            dVar15 = dVar13;
            if (0.0 < dVar18) {
              dVar18 = SQRT(dVar18);
              dVar22 = dVar20 / dVar18;
              dVar19 = 0.0 / dVar18;
              dVar15 = dVar13 / dVar18;
            }
          }
          else {
            dVar22 = 0.0;
            dVar18 = dVar12 * dVar12 + dVar14 * dVar14 + 0.0;
            dVar19 = dVar20;
            dVar15 = dVar14;
            if (0.0 < dVar18) {
              dVar18 = SQRT(dVar18);
              dVar22 = 0.0 / dVar18;
              dVar19 = dVar20 / dVar18;
              dVar15 = dVar14 / dVar18;
            }
          }
          dVar20 = dVar14 * dVar15 - dVar12 * dVar19;
          dVar18 = dVar12 * dVar22 - dVar13 * dVar15;
          dVar16 = dVar13 * dVar19 - dVar14 * dVar22;
          dVar21 = dVar18 * dVar18 + dVar16 * dVar16 + dVar20 * dVar20;
          if (0.0 < dVar21) {
            dVar21 = SQRT(dVar21);
            dVar20 = dVar20 / dVar21;
            dVar18 = dVar18 / dVar21;
            dVar16 = dVar16 / dVar21;
          }
        }
        uVar1 = *(int *)(param_1 + 0x344) + *(int *)(*(long *)(param_1 + 0x2c8) + lVar8) * 2;
        pdVar2 = (double *)
                 (*param_2 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3));
        dVar17 = pdVar2[1];
        dVar21 = *pdVar2;
        dVar13 = dVar13 + dVar21 * dVar22 + dVar17 * dVar20;
        dVar14 = dVar14 + dVar21 * dVar19 + dVar17 * dVar18;
        dVar12 = dVar12 + dVar21 * dVar15 + dVar17 * dVar16;
        dVar22 = dVar13 * dVar13 + dVar14 * dVar14 + dVar12 * dVar12;
        if (0.0 < dVar22) {
          dVar22 = SQRT(dVar22);
          dVar13 = dVar13 / dVar22;
          dVar14 = dVar14 / dVar22;
          dVar12 = dVar12 / dVar22;
        }
        dVar22 = *(double *)(pcVar9 + 0x20);
        *(double *)(pcVar9 + 0x10) = dVar14 * dVar22;
        *(double *)(pcVar9 + 8) = dVar13 * dVar22;
        *(double *)(pcVar9 + 0x18) = dVar22 * dVar12;
        lVar10 = *(long *)(param_1 + 0x2b0);
        lVar11 = *(long *)(param_1 + 0x2a8);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x28;
    } while (uVar7 < (ulong)(lVar10 - lVar11 >> 3));
  }
  FUN_00a1e5ac();
  return;
}


// ==== 00a0f554  FUN_00a0f554  size=560

void FUN_00a0f554(undefined8 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  
  lVar1 = param_1[3];
  if ((*(double *)param_1[1] <= *(double *)*param_1) ||
     (*(double *)param_1[2] <= *(double *)*param_1)) {
    lVar10 = *(long *)(lVar1 + 0x308);
    lVar11 = *(long *)(lVar1 + 0x300);
    if (*(double *)param_1[2] < *(double *)param_1[1]) {
      if (lVar10 != lVar11) {
        lVar3 = 0;
        uVar6 = 0;
        do {
          pcVar13 = *(char **)(lVar11 + uVar6 * 8);
          if (*pcVar13 == '\0') {
            uVar14 = *(undefined8 *)(pcVar13 + 8);
            lVar10 = *(long *)(lVar1 + 800) + lVar3;
            *(undefined8 *)(lVar10 + 0x10) = *(undefined8 *)(pcVar13 + 0x10);
            *(undefined8 *)(lVar10 + 8) = uVar14;
            *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(pcVar13 + 0x18);
            *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(pcVar13 + 0x20);
            lVar10 = *(long *)(lVar1 + 0x308);
            lVar11 = *(long *)(lVar1 + 0x300);
          }
          uVar6 = uVar6 + 1;
          lVar3 = lVar3 + 0x28;
        } while (uVar6 < (ulong)(lVar10 - lVar11 >> 3));
      }
      FUN_00a189f0(lVar1 + 0x58);
      uVar5 = 0;
      puVar4 = param_1 + 4;
      puVar9 = param_1 + 8;
      uVar2 = 1;
      *(undefined8 *)param_1[1] = *(undefined8 *)param_1[2];
      goto LAB_00a0f75c;
    }
    if (lVar10 != lVar11) {
      lVar3 = 0;
      uVar6 = 0;
      do {
        pcVar13 = *(char **)(lVar11 + uVar6 * 8);
        if (*pcVar13 == '\0') {
          lVar10 = *(long *)(lVar1 + 800) + lVar3;
          uVar14 = *(undefined8 *)(lVar10 + 8);
          *(undefined8 *)(pcVar13 + 0x10) = *(undefined8 *)(lVar10 + 0x10);
          *(undefined8 *)(pcVar13 + 8) = uVar14;
          *(undefined8 *)(pcVar13 + 0x18) = *(undefined8 *)(lVar10 + 0x18);
          *(undefined8 *)(pcVar13 + 0x20) = *(undefined8 *)(lVar10 + 0x20);
          lVar10 = *(long *)(lVar1 + 0x308);
          lVar11 = *(long *)(lVar1 + 0x300);
        }
        uVar6 = uVar6 + 1;
        lVar3 = lVar3 + 0x28;
      } while (uVar6 < (ulong)(lVar10 - lVar11 >> 3));
    }
    FUN_00a20ea0(lVar1 + 0x58);
    puVar7 = (undefined8 *)param_1[2];
    uVar2 = 0;
    uVar14 = *(undefined8 *)param_1[1];
    puVar4 = param_1 + 8;
  }
  else {
    lVar10 = *(long *)(lVar1 + 0x308);
    lVar11 = *(long *)(lVar1 + 0x300);
    if (lVar10 != lVar11) {
      lVar3 = 0;
      uVar6 = 0;
      uVar8 = 0;
      do {
        pcVar13 = *(char **)(lVar11 + uVar6 * 8);
        if (*pcVar13 == '\0') {
          uVar12 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
          uVar8 = (ulong)((int)uVar8 + 1);
          puVar4 = (undefined8 *)(*(long *)(lVar1 + 0x340) + uVar12);
          uVar14 = *puVar4;
          *(undefined8 *)(pcVar13 + 0x10) = puVar4[1];
          *(undefined8 *)(pcVar13 + 8) = uVar14;
          *(undefined8 *)(pcVar13 + 0x18) = puVar4[2];
          *(undefined8 *)(pcVar13 + 0x20) = puVar4[3];
          puVar4 = (undefined8 *)(*(long *)(lVar1 + 0x340) + uVar12);
          uVar14 = *puVar4;
          lVar10 = *(long *)(lVar1 + 800) + lVar3;
          *(undefined8 *)(lVar10 + 0x10) = puVar4[1];
          *(undefined8 *)(lVar10 + 8) = uVar14;
          *(undefined8 *)(lVar10 + 0x18) = puVar4[2];
          *(undefined8 *)(lVar10 + 0x20) = puVar4[3];
          lVar10 = *(long *)(lVar1 + 0x308);
          lVar11 = *(long *)(lVar1 + 0x300);
        }
        uVar6 = uVar6 + 1;
        lVar3 = lVar3 + 0x28;
      } while (uVar6 < (ulong)(lVar10 - lVar11 >> 3));
    }
    FUN_00a21024(lVar1 + 0x58);
    puVar7 = (undefined8 *)param_1[2];
    puVar4 = param_1 + 5;
    uVar14 = *(undefined8 *)*param_1;
    uVar2 = 1;
  }
  puVar9 = param_1 + 4;
  *puVar7 = uVar14;
  uVar5 = 1;
LAB_00a0f75c:
  *(undefined8 *)*puVar9 = *(undefined8 *)*puVar4;
  *(undefined1 *)param_1[6] = uVar2;
  *(undefined1 *)param_1[7] = uVar5;
  return;
}


// ==== 00a0f784  FUN_00a0f784  size=316

void FUN_00a0f784(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x2c8);
  *(int *)(param_1 + 0x348) = *param_2;
  *(int *)(param_1 + 0x344) = param_3;
  if (*(long *)(param_1 + 0x2d0) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0x2a8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x308,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x308,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x2c8);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x28;
      uVar3 = (*(long *)(param_1 + 0x2d0) - lVar2 >> 3) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x344);
  }
  FUN_00a0fe84(param_1,param_2,param_3 + *(int *)(param_1 + 0x340) * 2);
  return;
}


// ==== 00a0f8c0  FUN_00a0f8c0  size=392

/* WARNING: Removing unreachable block (ram,0x00a0f98c) */

void FUN_00a0f8c0(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  
  uVar2 = 0;
  pcVar3 = param_1 + 0xd0;
  *(undefined4 *)pcVar3 = *param_2;
  lVar4 = -200;
  *(undefined4 *)(param_1 + 0xd4) = param_2[1];
  *(undefined4 *)(param_1 + 0xd8) = param_2[2];
  *(undefined4 *)(param_1 + 0xdc) = param_2[3];
  *(undefined4 *)(param_1 + 0xe0) = param_2[4];
  *(undefined4 *)(param_1 + 0xe4) = *param_3;
  *(undefined4 *)(param_1 + 0xe8) = param_3[1];
  *(undefined4 *)(param_1 + 0xec) = param_3[2];
  *(undefined4 *)(param_1 + 0xf0) = param_3[3];
  *(undefined4 *)(param_1 + 0xf4) = param_3[4];
  do {
    (**(code **)(**(long **)(pcVar3 + lVar4) + 0x78))
              (*(long **)(pcVar3 + lVar4),*(undefined4 *)(pcVar3 + uVar2 * 4),
               *(undefined4 *)(param_1 + 0xe4));
    if ((uVar2 == 0) && (*param_1 != '\0')) {
      cVar1 = '\x01';
LAB_00a0f9b8:
      if (cVar1 == '\0') goto LAB_00a0f9cc;
      cVar1 = '\x01';
      if (uVar2 < 3) goto LAB_00a0f9f4;
LAB_00a0fa08:
      (**(code **)(**(long **)(pcVar3 + lVar4 + 0x18) + 0x78))
                (*(long **)(pcVar3 + lVar4 + 0x18),*(undefined4 *)(pcVar3 + uVar2 * 4),
                 *(undefined4 *)(param_1 + 0xf0));
      cVar1 = *param_1;
      if (3 < uVar2) goto LAB_00a0f930;
LAB_00a0fa30:
      if (cVar1 == '\0') goto LAB_00a0f930;
    }
    else {
      (**(code **)(**(long **)(pcVar3 + lVar4 + 8) + 0x78))
                (*(long **)(pcVar3 + lVar4 + 8),*(undefined4 *)(pcVar3 + uVar2 * 4),
                 *(undefined4 *)(param_1 + 0xe8));
      cVar1 = *param_1;
      if (uVar2 < 2) goto LAB_00a0f9b8;
LAB_00a0f9cc:
      (**(code **)(**(long **)(pcVar3 + lVar4 + 0x10) + 0x78))
                (*(long **)(pcVar3 + lVar4 + 0x10),*(undefined4 *)(pcVar3 + uVar2 * 4),
                 *(undefined4 *)(param_1 + 0xec));
      cVar1 = *param_1;
      if (2 < uVar2) goto LAB_00a0fa08;
LAB_00a0f9f4:
      if (cVar1 == '\0') goto LAB_00a0fa08;
      cVar1 = '\x01';
      if (uVar2 < 4) goto LAB_00a0fa30;
LAB_00a0f930:
      (**(code **)(**(long **)(pcVar3 + lVar4 + 0x20) + 0x78))
                (*(long **)(pcVar3 + lVar4 + 0x20),*(undefined4 *)(pcVar3 + uVar2 * 4),
                 *(undefined4 *)(param_1 + 0xf4));
    }
    uVar2 = uVar2 + 1;
    lVar4 = lVar4 + 0x28;
    if (uVar2 == 5) {
      return;
    }
  } while( true );
}


// ==== 00a0fa48  FUN_00a0fa48  size=300

void FUN_00a0fa48(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_48;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_48 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      local_48 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      local_48 = *(undefined8 *)(lVar4 + 0x60);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x6c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x70) = (iVar2 - *(int *)(param_2 + 0xa8)) * 3 + *(int *)(param_2 + 0xa4);
        *(int *)(lVar4 + 0x68) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      lVar4 = lVar4 + 0xe8;
    } while (lVar1 != lVar4);
  }
  FUN_00a1031c(param_1 + 0x50,param_2);
  return;
}


// ==== 00a0fb74  FUN_00a0fb74  size=372

void FUN_00a0fb74(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  
  lVar3 = *(long *)(param_1 + 0x10);
  for (lVar2 = *(long *)(param_1 + 8); lVar2 != lVar3; lVar2 = lVar2 + 0xe8) {
    if (-1 < (int)*(uint *)(lVar2 + 0x2c)) {
      *(ulong *)(lVar2 + 200) = *param_2 + (ulong)*(uint *)(lVar2 + 0x2c);
    }
    if (-1 < (int)*(uint *)(lVar2 + 0x4c)) {
      *(ulong *)(lVar2 + 0xa8) = *param_2 + (ulong)*(uint *)(lVar2 + 0x4c);
    }
    if (-1 < (int)*(uint *)(lVar2 + 0x6c)) {
      *(ulong *)(lVar2 + 0x80) = *param_2 + (ulong)*(uint *)(lVar2 + 0x6c);
    }
  }
  lVar3 = *(long *)(param_1 + 0x60);
  for (lVar2 = *(long *)(param_1 + 0x58); lVar2 != lVar3; lVar2 = lVar2 + 0x60) {
    if (-1 < (int)*(uint *)(lVar2 + 0x2c)) {
      *(ulong *)(lVar2 + 0x40) = *param_2 + (ulong)*(uint *)(lVar2 + 0x2c);
    }
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  for (lVar2 = *(long *)(param_1 + 0xa8); lVar2 != lVar3; lVar2 = lVar2 + 0xa0) {
    if (-1 < (int)*(uint *)(lVar2 + 0x2c)) {
      *(ulong *)(lVar2 + 0x80) = *param_2 + (ulong)*(uint *)(lVar2 + 0x2c);
    }
    if (-1 < (int)*(uint *)(lVar2 + 0x4c)) {
      *(ulong *)(lVar2 + 0x60) = *param_2 + (ulong)*(uint *)(lVar2 + 0x4c);
    }
  }
  lVar2 = *(long *)(param_1 + 0xf8);
  lVar3 = *(long *)(param_1 + 0x100);
  if (lVar2 != lVar3) {
    lVar5 = 0;
    do {
      lVar1 = lVar2 + lVar5;
      if (-1 < (int)*(uint *)(lVar1 + 0x2c)) {
        *(ulong *)(lVar1 + 0x170) = *param_2 + (ulong)*(uint *)(lVar1 + 0x2c);
      }
      if (-1 < (int)*(uint *)(lVar1 + 0x4c)) {
        *(ulong *)(lVar2 + lVar5 + 0x150) = *param_2 + (ulong)*(uint *)(lVar1 + 0x4c);
      }
      lVar1 = lVar2 + lVar5;
      if (-1 < (int)*(uint *)(lVar1 + 0x6c)) {
        *(ulong *)(lVar1 + 0x128) = *param_2 + (ulong)*(uint *)(lVar1 + 0x6c);
      }
      if (-1 < (int)*(uint *)(lVar1 + 0x8c)) {
        *(ulong *)(lVar2 + lVar5 + 0xf8) = *param_2 + (ulong)*(uint *)(lVar1 + 0x8c);
      }
      uVar4 = *(uint *)(lVar2 + lVar5 + 0xac);
      if (-1 < (int)uVar4) {
        *(ulong *)(lVar2 + lVar5 + 0xc0) = *param_2 + (ulong)uVar4;
      }
      lVar5 = lVar5 + 400;
    } while (lVar3 - lVar2 != lVar5);
  }
  FUN_00a114b0(param_1 + 0x140);
  return;
}


// ==== 00a0fce8  FUN_00a0fce8  size=412

void FUN_00a0fce8(long param_1)

{
  (**(code **)(**(long **)(param_1 + 8) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x10) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x18) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x20) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x28) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x30) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x38) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x40) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x48) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x50) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x60) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x68) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x70) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x78) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x80) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x88) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x90) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0x98) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0xa0) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0xa8) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0xb8) + 0x40))();
  (**(code **)(**(long **)(param_1 + 0xc0) + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x00a0fe80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 200) + 0x40))();
  return;
}


// ==== 00a0fe84  FUN_00a0fe84  size=320

void FUN_00a0fe84(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x220);
  *(int *)(param_1 + 0x2a0) = *param_2;
  *(int *)(param_1 + 0x29c) = param_3;
  if (*(long *)(param_1 + 0x228) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0x200) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x260,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x260,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x220);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x50;
      uVar3 = (*(long *)(param_1 + 0x228) - lVar2 >> 4) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x29c);
  }
  FUN_00a0ffc4(param_1,param_2,param_3 + *(int *)(param_1 + 0x298) * 6);
  return;
}


// ==== 00a0ffc4  FUN_00a0ffc4  size=312

void FUN_00a0ffc4(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x178);
  *(int *)(param_1 + 0x1f8) = *param_2;
  *(int *)(param_1 + 500) = param_3;
  if (*(long *)(param_1 + 0x180) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0x158) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x1b8,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x1b8,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x178);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x30;
      uVar3 = (*(long *)(param_1 + 0x180) - lVar2 >> 4) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 500);
  }
  FUN_00a100fc(param_1,param_2,*(int *)(param_1 + 0x1f0) * 3 + param_3);
  return;
}


// ==== 00a100fc  FUN_00a100fc  size=288

void FUN_00a100fc(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  *(int *)(param_1 + 0x150) = *param_2;
  *(int *)(param_1 + 0x14c) = param_3;
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar4 * 8);
      local_58 = &local_68;
      if (*(int *)(lVar2 + lVar3 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar3) = 0xffffffff;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar3) = *param_2;
        iVar1 = *param_2;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0xd8) - lVar2 >> 5));
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_00a1021c(param_1,param_2,*(int *)(param_1 + 0x148) * 3 + param_3);
  return;
}


// ==== 00a1021c  FUN_00a1021c  size=256

void FUN_00a1021c(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar4 * 8);
      local_58 = &local_68;
      if (*(int *)(lVar2 + lVar3 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar3) = 0xffffffff;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar3) = *param_2;
        iVar1 = *param_2;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x40;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x30) - lVar2 >> 6));
  }
  return;
}


// ==== 00a1031c  FUN_00a1031c  size=452

void FUN_00a1031c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_48;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_48 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = (iVar2 - *(int *)(param_2 + 0xa8)) * 3 + *(int *)(param_2 + 0xa4);
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      lVar4 = lVar4 + 0x60;
    } while (lVar1 != lVar4);
  }
  lVar4 = *(long *)(param_1 + 0x58);
  lVar1 = *(long *)(param_1 + 0x60);
  if (lVar4 != lVar1) {
    do {
      local_48 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      local_48 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = (iVar2 - *(int *)(param_2 + 0xa8)) * 3 + *(int *)(param_2 + 0xa4);
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      lVar4 = lVar4 + 0xa0;
    } while (lVar1 != lVar4);
  }
  lVar4 = *(long *)(param_1 + 0xa8);
  lVar1 = *(long *)(param_1 + 0xb0);
  if (lVar4 != lVar1) {
    do {
      local_48 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      FUN_00a10638(lVar4 + 0x38,param_2);
      lVar4 = lVar4 + 400;
    } while (lVar1 != lVar4);
  }
  FUN_00a104e0(param_1 + 0xf0,param_2);
  return;
}


// ==== 00a104e0  FUN_00a104e0  size=344

void FUN_00a104e0(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_48;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_48 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x1b8,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = (iVar2 - *(int *)(param_2 + 0x1f8)) * 3 + *(int *)(param_2 + 500);
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x1f8);
      }
      local_48 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x110,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = (iVar2 - *(int *)(param_2 + 0x150)) * 3 + *(int *)(param_2 + 0x14c)
        ;
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0x150);
      }
      local_48 = *(undefined8 *)(lVar4 + 0x60);
      lVar3 = FUN_009bdf20(param_2 + 0x68,&local_48);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x6c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x70) = (iVar2 - *(int *)(param_2 + 0xa8)) * 3 + *(int *)(param_2 + 0xa4);
        *(int *)(lVar4 + 0x68) = iVar2 - *(int *)(param_2 + 0xa8);
      }
      lVar4 = lVar4 + 0xe8;
    } while (lVar1 != lVar4);
  }
  lVar1 = *(long *)(param_1 + 0x60);
  for (lVar4 = *(long *)(param_1 + 0x58); lVar4 != lVar1; lVar4 = lVar4 + 0x138) {
    FUN_00a10638(lVar4 + 0x18,param_2);
  }
  FUN_00a10760(param_1 + 0xa0,param_2);
  return;
}


// ==== 00a10638  FUN_00a10638  size=296

void FUN_00a10638(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_1 + 8);
  lVar2 = FUN_009bdf20(param_2 + 0x260,&local_18);
  iVar1 = *(int *)(lVar2 + 0x18);
  *(int *)(param_1 + 0x14) = iVar1;
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_2 + 0x29c) + (iVar1 - *(int *)(param_2 + 0x2a0)) * 6;
    *(int *)(param_1 + 0x10) = iVar1 - *(int *)(param_2 + 0x2a0);
  }
  local_18 = *(undefined8 *)(param_1 + 0x28);
  lVar2 = FUN_009bdf20(param_2 + 0x1b8,&local_18);
  iVar1 = *(int *)(lVar2 + 0x18);
  *(int *)(param_1 + 0x34) = iVar1;
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x38) = (iVar1 - *(int *)(param_2 + 0x1f8)) * 3 + *(int *)(param_2 + 500);
    *(int *)(param_1 + 0x30) = iVar1 - *(int *)(param_2 + 0x1f8);
  }
  local_18 = *(undefined8 *)(param_1 + 0x48);
  lVar2 = FUN_009bdf20(param_2 + 0x110,&local_18);
  iVar1 = *(int *)(lVar2 + 0x18);
  *(int *)(param_1 + 0x54) = iVar1;
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x58) = (iVar1 - *(int *)(param_2 + 0x150)) * 3 + *(int *)(param_2 + 0x14c);
    *(int *)(param_1 + 0x50) = iVar1 - *(int *)(param_2 + 0x150);
  }
  local_18 = *(undefined8 *)(param_1 + 0x68);
  lVar2 = FUN_009bdf20(param_2 + 0x68,&local_18);
  iVar1 = *(int *)(lVar2 + 0x18);
  *(int *)(param_1 + 0x74) = iVar1;
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x78) = (iVar1 - *(int *)(param_2 + 0xa8)) * 3 + *(int *)(param_2 + 0xa4);
    *(int *)(param_1 + 0x70) = iVar1 - *(int *)(param_2 + 0xa8);
  }
  return;
}


// ==== 00a10760  FUN_00a10760  size=276

void FUN_00a10760(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_38;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar1) {
    do {
      local_38 = *(undefined8 *)(lVar4 + 0x20);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x2c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x30) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x28) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x40);
      lVar3 = FUN_009bdf20(param_2 + 0x260,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x4c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x50) = *(int *)(param_2 + 0x29c) + (iVar2 - *(int *)(param_2 + 0x2a0)) * 6
        ;
        *(int *)(lVar4 + 0x48) = iVar2 - *(int *)(param_2 + 0x2a0);
      }
      local_38 = *(undefined8 *)(lVar4 + 0x60);
      lVar3 = FUN_009bdf20(param_2 + 0x308,&local_38);
      iVar2 = *(int *)(lVar3 + 0x18);
      *(int *)(lVar4 + 0x6c) = iVar2;
      if (-1 < iVar2) {
        *(int *)(lVar4 + 0x70) = *(int *)(param_2 + 0x344) + (iVar2 - *(int *)(param_2 + 0x348)) * 2
        ;
        *(int *)(lVar4 + 0x68) = iVar2 - *(int *)(param_2 + 0x348);
      }
      lVar4 = lVar4 + 0xe8;
    } while (lVar1 != lVar4);
  }
  return;
}


// ==== 00a10874  FUN_00a10874  size=372

void FUN_00a10874(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x50),iVar1);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a10994;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a10994:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                      (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
    return;
  }
  return;
}


// ==== 00a109e8  FUN_00a109e8  size=248

void FUN_00a109e8(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  do {
    if (lVar1 == lVar2) {
      FUN_00a10ae0(param_1 + 0x50,param_2,param_3,param_4);
      return;
    }
    if (**(char **)(lVar1 + 0x20) == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),*(undefined4 *)(lVar1 + 0x28),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x88) = uVar4;
      *(long *)(lVar1 + 0x90) = param_3 + (long)*(int *)(lVar1 + 0x30) * 8;
      if (**(char **)(lVar1 + 0x40) != '\0') goto LAB_00a10a80;
      uVar4 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x78) = uVar4;
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    else {
LAB_00a10a80:
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                        (*(long **)(param_2 + 200),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x48));
      *(undefined8 *)(lVar1 + 0x68) = uVar4;
      *(long *)(lVar1 + 0x70) = param_3 + (long)*(int *)(lVar1 + 0x50) * 8;
    }
    lVar1 = lVar1 + 0xa0;
  } while( true );
}


// ==== 00a10ae0  FUN_00a10ae0  size=564

void FUN_00a10ae0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar2 != lVar3) {
    lVar9 = 0;
    do {
      lVar1 = lVar2 + lVar9;
      if (**(char **)(lVar1 + 0x20) == '\0') {
        uVar6 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                          (*(long **)(param_2 + 0x38),*(undefined4 *)(lVar1 + 0x28),
                           *(undefined4 *)(lVar1 + 0x28));
        iVar4 = *(int *)(lVar1 + 0x28);
        *(undefined8 *)(lVar1 + 0x178) = uVar6;
        *(long *)(lVar1 + 0x180) = param_3 + (long)*(int *)(lVar1 + 0x30) * 8;
        if (**(char **)(lVar1 + 0x40) == '\0') {
          iVar7 = *(int *)(lVar2 + lVar9 + 0x48);
          iVar8 = iVar4;
          if (iVar7 < iVar4) {
            iVar8 = iVar7;
            iVar7 = iVar4;
          }
          uVar6 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                            (*(long **)(param_2 + 0x38),iVar7,iVar8);
          *(undefined8 *)(lVar2 + lVar9 + 0x168) = uVar6;
          if (**(char **)(lVar2 + lVar9 + 0x60) != '\0') goto LAB_00a10b94;
LAB_00a10bfc:
          lVar10 = lVar2 + lVar9;
          uVar6 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                            (*(long **)(param_2 + 0x60),*(undefined4 *)(lVar10 + 0x68),iVar4);
          *(undefined8 *)(lVar10 + 0x140) = uVar6;
          if (**(char **)(lVar10 + 0x80) != '\0') goto LAB_00a10ba0;
LAB_00a10c24:
          uVar6 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                            (*(long **)(param_2 + 0x88),*(undefined4 *)(lVar2 + lVar9 + 0x88),iVar4)
          ;
          *(undefined8 *)(lVar2 + lVar9 + 0x110) = uVar6;
          cVar5 = **(char **)(lVar2 + lVar9 + 0xa0);
        }
        else {
          if (**(char **)(lVar2 + lVar9 + 0x60) == '\0') goto LAB_00a10bfc;
LAB_00a10b94:
          if (**(char **)(lVar2 + lVar9 + 0x80) == '\0') goto LAB_00a10c24;
LAB_00a10ba0:
          cVar5 = **(char **)(lVar2 + lVar9 + 0xa0);
        }
        if (cVar5 == '\0') {
          uVar6 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                            (*(long **)(param_2 + 0xb0),*(undefined4 *)(lVar2 + lVar9 + 0xa8),iVar4)
          ;
          *(undefined8 *)(lVar2 + lVar9 + 0xd8) = uVar6;
        }
      }
      FUN_00a10d14(lVar1 + 0x38,param_2,param_3,param_4);
      lVar9 = lVar9 + 400;
    } while (lVar3 - lVar2 != lVar9);
  }
  lVar3 = *(long *)(param_1 + 0x60);
  for (lVar2 = *(long *)(param_1 + 0x58); lVar2 != lVar3; lVar2 = lVar2 + 0xe8) {
    FUN_00a10f78(lVar2 + 0x18,param_2,param_3,param_4);
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  for (lVar2 = *(long *)(param_1 + 0xa8); lVar2 != lVar3; lVar2 = lVar2 + 0x138) {
    FUN_00a110d8(lVar2 + 0x18,param_2,param_3,param_4);
  }
  lVar3 = *(long *)(param_1 + 0x100);
  for (lVar2 = *(long *)(param_1 + 0xf8); lVar2 != lVar3; lVar2 = lVar2 + 0xe8) {
    FUN_00a1133c(lVar2 + 0x18,param_2,param_3,param_4);
  }
  return;
}


// ==== 00a10d14  FUN_00a10d14  size=260

void FUN_00a10d14(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) != '\0') goto LAB_00a10d88;
  uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                    (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x10));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x120) = uVar3;
  *(long *)(param_1 + 0x128) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
  if (**(char **)(param_1 + 0x28) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                      (*(long **)(param_2 + 0x60),*(undefined4 *)(param_1 + 0x30),uVar1);
    *(undefined8 *)(param_1 + 0x110) = uVar3;
    if (**(char **)(param_1 + 0x48) != '\0') goto LAB_00a10d7c;
LAB_00a10dd0:
    uVar3 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                      (*(long **)(param_2 + 0x88),*(undefined4 *)(param_1 + 0x50),uVar1);
    *(undefined8 *)(param_1 + 0xe0) = uVar3;
    cVar2 = **(char **)(param_1 + 0x68);
  }
  else {
    if (**(char **)(param_1 + 0x48) == '\0') goto LAB_00a10dd0;
LAB_00a10d7c:
    cVar2 = **(char **)(param_1 + 0x68);
  }
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                      (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x70),uVar1);
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
  }
LAB_00a10d88:
  FUN_00a10e18(param_1 + 0x20,param_2,param_3,param_4);
  return;
}


// ==== 00a10e18  FUN_00a10e18  size=352

void FUN_00a10e18(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xd8) = uVar3;
    *(long *)(param_1 + 0xe0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 200) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x90) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a10f24;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a10f24:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
    *(long *)(param_1 + 0xb0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x98) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
  return;
}


// ==== 00a10f78  FUN_00a10f78  size=352

void FUN_00a10f78(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a11084;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a11084:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
  return;
}


// ==== 00a110d8  FUN_00a110d8  size=260

void FUN_00a110d8(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) != '\0') goto LAB_00a1114c;
  uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                    (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x10));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(long *)(param_1 + 0x110) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
  if (**(char **)(param_1 + 0x28) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                      (*(long **)(param_2 + 0x60),*(undefined4 *)(param_1 + 0x30),uVar1);
    *(undefined8 *)(param_1 + 0xf8) = uVar3;
    if (**(char **)(param_1 + 0x48) != '\0') goto LAB_00a11140;
LAB_00a11194:
    uVar3 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                      (*(long **)(param_2 + 0x88),*(undefined4 *)(param_1 + 0x50),uVar1);
    *(undefined8 *)(param_1 + 0xd0) = uVar3;
    cVar2 = **(char **)(param_1 + 0x68);
  }
  else {
    if (**(char **)(param_1 + 0x48) == '\0') goto LAB_00a11194;
LAB_00a11140:
    cVar2 = **(char **)(param_1 + 0x68);
  }
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                      (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x70),uVar1);
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
  }
LAB_00a1114c:
  FUN_00a111dc(param_1 + 0x20,param_2,param_3,param_4);
  return;
}


// ==== 00a111dc  FUN_00a111dc  size=352

void FUN_00a111dc(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 200) = uVar3;
    *(long *)(param_1 + 0xd0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 0xb8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x88) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a112e8;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a112e8:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    *(long *)(param_1 + 0xa8) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x90) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
  return;
}


// ==== 00a1133c  FUN_00a1133c  size=372

void FUN_00a1133c(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 8;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x30) + 0xb0))
                        (*(long **)(param_2 + 0x30),iVar1,*(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a1145c;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a1145c:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 8;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x30) + 0xb0))
                        (*(long **)(param_2 + 0x30),*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                      (*(long **)(param_2 + 8),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 8;
    return;
  }
  return;
}


// ==== 00a114b0  FUN_00a114b0  size=288

void FUN_00a114b0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  for (lVar1 = *(long *)(param_1 + 8); lVar1 != lVar2; lVar1 = lVar1 + 0xe8) {
    if (-1 < (int)*(uint *)(lVar1 + 0x2c)) {
      *(ulong *)(lVar1 + 200) = *param_2 + (ulong)*(uint *)(lVar1 + 0x2c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x4c)) {
      *(ulong *)(lVar1 + 0xa8) = *param_2 + (ulong)*(uint *)(lVar1 + 0x4c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x6c)) {
      *(ulong *)(lVar1 + 0x80) = *param_2 + (ulong)*(uint *)(lVar1 + 0x6c);
    }
  }
  lVar2 = *(long *)(param_1 + 0x60);
  for (lVar1 = *(long *)(param_1 + 0x58); lVar1 != lVar2; lVar1 = lVar1 + 0x138) {
    if (-1 < (int)*(uint *)(lVar1 + 0x2c)) {
      *(ulong *)(lVar1 + 0x118) = *param_2 + (ulong)*(uint *)(lVar1 + 0x2c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x4c)) {
      *(ulong *)(lVar1 + 0xf8) = *param_2 + (ulong)*(uint *)(lVar1 + 0x4c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x6c)) {
      *(ulong *)(lVar1 + 0xd0) = *param_2 + (ulong)*(uint *)(lVar1 + 0x6c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x8c)) {
      *(ulong *)(lVar1 + 0xa0) = *param_2 + (ulong)*(uint *)(lVar1 + 0x8c);
    }
  }
  lVar2 = *(long *)(param_1 + 0xb0);
  for (lVar1 = *(long *)(param_1 + 0xa8); lVar1 != lVar2; lVar1 = lVar1 + 0xe8) {
    if (-1 < (int)*(uint *)(lVar1 + 0x2c)) {
      *(ulong *)(lVar1 + 200) = *param_2 + (ulong)*(uint *)(lVar1 + 0x2c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x4c)) {
      *(ulong *)(lVar1 + 0xa8) = *param_2 + (ulong)*(uint *)(lVar1 + 0x4c);
    }
    if (-1 < (int)*(uint *)(lVar1 + 0x6c)) {
      *(ulong *)(lVar1 + 0x80) = *param_2 + (ulong)*(uint *)(lVar1 + 0x6c);
    }
  }
  return;
}


// ==== 00a115d0  FUN_00a115d0  size=284

void FUN_00a115d0(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  double local_30;
  double dStack_28;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0xc) {
    plVar3 = (long *)*plVar4;
    FUN_009ef3ac(&local_30,plVar3[9],plVar3[10],*plVar3 + 0x10,plVar3 + 6,plVar3[8],0,0,0);
    lVar1 = *plVar4;
    plVar4[2] = (long)(local_30 *
                       (local_30 * *(double *)(lVar1 + 0x10) + dStack_28 * *(double *)(lVar1 + 0x18)
                       ) + dStack_28 *
                           (local_30 * *(double *)(lVar1 + 0x20) +
                           dStack_28 * *(double *)(lVar1 + 0x28)));
    if (plVar4[1] != 0) {
      FUN_009c257c();
    }
  }
  plVar2 = *(long **)(param_1 + 0x60);
  for (plVar4 = *(long **)(param_1 + 0x58); plVar4 != plVar2; plVar4 = plVar4 + 0x14) {
    plVar3 = (long *)*plVar4;
    FUN_009ee2e0(&local_30,*plVar3 + 0x10,plVar3[9],plVar3[10],plVar3[1] + 0x10,plVar3 + 6,plVar3[8]
                 ,0,0,0,0);
    lVar1 = *plVar4;
    plVar4[2] = (long)(local_30 *
                       (local_30 * *(double *)(lVar1 + 0x10) + dStack_28 * *(double *)(lVar1 + 0x18)
                       ) + dStack_28 *
                           (local_30 * *(double *)(lVar1 + 0x20) +
                           dStack_28 * *(double *)(lVar1 + 0x28)));
    if (plVar4[1] != 0) {
      FUN_009c257c();
    }
  }
  FUN_00a116ec(param_1 + 0xa0);
  return;
}


// ==== 00a116ec  FUN_00a116ec  size=488

void FUN_00a116ec(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  double local_30;
  double dStack_28;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != plVar2; plVar5 = plVar5 + 0x32) {
    plVar4 = (long *)*plVar5;
    FUN_009ee970(&local_30,*plVar4 + 0x10,plVar4[1] + 0x10,plVar4[2] + 0x10,plVar4[3] + 8,
                 plVar4[4] + 0x10,plVar4 + 10,plVar4[0xc],0,0,0,0,0);
    lVar1 = *plVar5;
    plVar5[2] = (long)(local_30 *
                       (local_30 * *(double *)(lVar1 + 0x30) + dStack_28 * *(double *)(lVar1 + 0x38)
                       ) + dStack_28 *
                           (local_30 * *(double *)(lVar1 + 0x40) +
                           dStack_28 * *(double *)(lVar1 + 0x48)));
    if (plVar5[1] != 0) {
      FUN_009c257c();
    }
  }
  plVar2 = *(long **)(param_1 + 0x60);
  for (plVar5 = *(long **)(param_1 + 0x58); plVar5 != plVar2; plVar5 = plVar5 + 0x1d) {
    plVar4 = (long *)*plVar5;
    FUN_009ef3ac(&local_30,*plVar4 + 0x10,plVar4[1] + 8,plVar4[2] + 0x10,plVar4 + 8,plVar4[10],0,0,0
                );
    lVar1 = *plVar5;
    plVar5[2] = (long)(local_30 *
                       (local_30 * *(double *)(lVar1 + 0x20) + dStack_28 * *(double *)(lVar1 + 0x28)
                       ) + dStack_28 *
                           (local_30 * *(double *)(lVar1 + 0x30) +
                           dStack_28 * *(double *)(lVar1 + 0x38)));
    if (plVar5[1] != 0) {
      FUN_009c257c();
    }
  }
  plVar2 = *(long **)(param_1 + 0xb0);
  for (plVar5 = *(long **)(param_1 + 0xa8); plVar5 != plVar2; plVar5 = plVar5 + 0x27) {
    plVar4 = (long *)*plVar5;
    FUN_009ee2e0(&local_30,*plVar4 + 0x10,plVar4[1] + 0x10,plVar4[2] + 8,plVar4[3] + 0x10,plVar4 + 8
                 ,plVar4[10],0,0,0,0);
    lVar1 = *plVar5;
    plVar5[2] = (long)(local_30 *
                       (local_30 * *(double *)(lVar1 + 0x20) + dStack_28 * *(double *)(lVar1 + 0x28)
                       ) + dStack_28 *
                           (local_30 * *(double *)(lVar1 + 0x30) +
                           dStack_28 * *(double *)(lVar1 + 0x38)));
    if (plVar5[1] != 0) {
      FUN_009c257c();
    }
  }
  puVar3 = *(undefined8 **)(param_1 + 0x100);
  for (puVar6 = *(undefined8 **)(param_1 + 0xf8); puVar6 != puVar3; puVar6 = puVar6 + 0x1d) {
    FUN_009c2658(&local_30,*puVar6);
    puVar6[2] = local_30;
    if (puVar6[1] != 0) {
      FUN_009c257c();
    }
  }
  return;
}


// ==== 00a118d4  FUN_00a118d4  size=896

void FUN_00a118d4(long *param_1)

{
  long *plVar1;
  double dVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  long *local_78;
  long *local_70;
  undefined1 auStack_58 [8];
  
  dVar2 = DAT_00418348;
  plVar1 = param_1 + 6;
  plVar9 = (long *)param_1[5];
  while (plVar9 != plVar1) {
    plVar8 = (long *)plVar9[4];
    lVar4 = *plVar8;
    lVar10 = plVar8[1];
    if (lVar4 == lVar10) {
      dVar11 = 0.0;
      dVar12 = 1.0;
    }
    else {
      FUN_00753960(lVar4,lVar4 + (lVar10 - lVar4 >> 1 & 0xfffffffffffffff8U),lVar10,&local_78);
      uVar7 = plVar8[1] - *plVar8;
      iVar6 = (int)(uVar7 >> 3);
      if (iVar6 < 8) {
        iVar6 = 7;
      }
      dVar11 = *(double *)(*plVar8 + ((long)uVar7 >> 1 & 0xfffffffffffffff8U)) * dVar2;
      dVar12 = (double)(iVar6 + -6);
    }
    dVar12 = 5.0 / dVar12 + 1.0;
    dVar11 = dVar11 * dVar12 * dVar12;
    dVar12 = (double)plVar8[7];
    if (dVar11 <= (double)plVar8[7]) {
      dVar12 = dVar11;
    }
    if (dVar12 <= (double)plVar8[6]) {
      dVar12 = (double)plVar8[6];
    }
    plVar8[4] = (long)dVar11;
    plVar8[5] = (long)dVar12;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar3 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar4);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((ulong)param_1[8] < 5) {
      plVar9 = (long *)param_1[5];
      if (plVar9 != plVar1) {
        while( true ) {
          lVar10 = plVar9[4];
          FUN_01910e40(lVar4,&DAT_00409a09,9);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x20));
          FUN_01910e40(uVar5,&DAT_004099ed,4);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x28));
          FUN_01910e40(uVar5,")",1);
          FUN_018f7564();
          plVar8 = (long *)plVar9[1];
          if ((long *)plVar9[1] == (long *)0x0) {
            plVar8 = plVar9 + 2;
            bVar3 = *(long **)*plVar8 != plVar9;
            plVar9 = (long *)*plVar8;
            if (bVar3) {
              do {
                lVar4 = *plVar8;
                plVar8 = (long *)(lVar4 + 0x10);
                plVar9 = (long *)*plVar8;
              } while (*plVar9 != lVar4);
            }
          }
          else {
            do {
              plVar9 = plVar8;
              plVar8 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (plVar9 == plVar1) break;
          lVar4 = *param_1;
        }
      }
    }
    else {
      FUN_009c684c(&local_78,param_1[5],plVar1);
                    /* try { // try from 00a11a20 to 00a11b5f has its CatchHandler @ 00a11c54 */
      FUN_009c699c(local_78,local_70,auStack_58);
      FUN_01910e40(*param_1," min:",5);
      lVar4 = *local_78;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar4 = *(long *)((long)local_78 +
                       ((long)local_70 - (long)local_78 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar4 = *(long *)((long)local_70 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      if (local_78 != (long *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
    }
  }
  return;
}


// ==== 00a11c74  FUN_00a11c74  size=500

undefined1  [16] FUN_00a11c74(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      dVar13 = (double)FUN_00a11e6c(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b898 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a11d60:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a11d60;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a11d9c to 00a11d9f has its CatchHandler @ 00a11e68 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a11d08:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a11d08;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a12178(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a11e6c  FUN_00a11e6c  size=780

undefined1  [16] FUN_00a11e6c(long *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  long *plVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  char local_130;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  char local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_130 = *(char *)param_1[4] == '\0';
  if ((bool)local_130) {
    pdVar4 = &local_190;
    cVar1 = *(char *)param_1[8];
  }
  else {
    pdVar4 = (double *)0x0;
    cVar1 = *(char *)param_1[8];
  }
  if (cVar1 != '\0') {
    pdVar7 = (double *)0x0;
    cVar2 = *(char *)param_1[0xc];
  }
  else {
    pdVar7 = &local_120;
    cVar2 = *(char *)param_1[0xc];
  }
  local_c0 = cVar1 == '\0';
  local_80 = cVar2 == '\0';
  if ((bool)local_80) {
    pdVar5 = &local_b0;
  }
  else {
    pdVar5 = (double *)0x0;
  }
  plVar8 = (long *)param_1[0xf];
  FUN_009ee970(&local_1a0,*plVar8 + 0x10,plVar8[1] + 0x10,plVar8[0xb],plVar8[0xc],plVar8[2] + 0x10,
               plVar8 + 8,plVar8[10],pdVar4,pdVar7,0,0,pdVar5);
  lVar6 = *param_1;
  local_70 = &local_60;
  local_60 = local_1a0 * *(double *)(lVar6 + 0x20) + dStack_198 * *(double *)(lVar6 + 0x28);
  dStack_58 = local_1a0 * *(double *)(lVar6 + 0x30) + dStack_198 * *(double *)(lVar6 + 0x38);
  dVar13 = local_60 * local_1a0 + dStack_58 * dStack_198;
  if (param_1[1] == 0) {
    FUN_00a12538(param_1 + 3,&local_1a0,&local_190);
    dVar9 = dVar13 * 0.5;
    uVar14 = 0;
  }
  else {
    dVar9 = *(double *)(param_1[1] + 0x28);
    dVar11 = dVar13 / dVar9;
    if (dVar13 <= dVar9 * 9.0) {
      if (DAT_004183f8 <= dVar11) {
        dVar11 = 0.0;
        dVar13 = DAT_00417eb0;
      }
      else {
        dVar12 = (1.0 / dVar9) / DAT_00418b90;
        dVar13 = dVar11 / DAT_00418b90 + 1.0;
        dVar11 = dVar12 * dVar13;
        dVar11 = (dVar13 * (dVar11 + dVar11) + dVar13 * dVar13 * dVar12) * DAT_00418fe0;
        dVar13 = (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      }
      dVar11 = SQRT(dVar9 * dVar11 + dVar9 * dVar11);
      if (local_130 != '\0') {
        local_190 = local_190 * dVar11;
        dStack_188 = dStack_188 * dVar11;
        dStack_180 = dStack_180 * dVar11;
        dStack_178 = dStack_178 * dVar11;
        local_170 = local_170 * dVar11;
        dStack_168 = dStack_168 * dVar11;
        dStack_160 = dStack_160 * dVar11;
        dStack_158 = dStack_158 * dVar11;
        local_150 = local_150 * dVar11;
        dStack_148 = dStack_148 * dVar11;
        dStack_140 = dStack_140 * dVar11;
        dStack_138 = dStack_138 * dVar11;
      }
      if (local_c0 != '\0') {
        local_120 = local_120 * dVar11;
        dStack_118 = dStack_118 * dVar11;
        dStack_110 = dStack_110 * dVar11;
        dStack_108 = dStack_108 * dVar11;
        local_100 = local_100 * dVar11;
        dStack_f8 = dStack_f8 * dVar11;
        dStack_f0 = dStack_f0 * dVar11;
        dStack_e8 = dStack_e8 * dVar11;
        local_e0 = local_e0 * dVar11;
        dStack_d8 = dStack_d8 * dVar11;
        dStack_d0 = dStack_d0 * dVar11;
        dStack_c8 = dStack_c8 * dVar11;
      }
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar11;
        dStack_a8 = dStack_a8 * dVar11;
        dStack_a0 = dStack_a0 * dVar11;
        dStack_98 = dStack_98 * dVar11;
        local_90 = local_90 * dVar11;
        dStack_88 = dStack_88 * dVar11;
      }
      dVar9 = dVar9 * dVar13;
      uVar14 = 0;
      local_1a0 = dVar11 * local_1a0;
      dStack_198 = dVar11 * dStack_198;
      FUN_00a12538(param_1 + 3,&local_1a0,&local_190);
    }
    else if (DAT_004183f8 <= dVar11) {
      dVar9 = dVar9 * DAT_00417eb0;
      uVar14 = 0;
    }
    else {
      dVar13 = dVar11 / DAT_00418b90 + 1.0;
      dVar9 = dVar9 * (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      uVar14 = 0;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar10._8_8_ = uVar14;
    auVar10._0_8_ = dVar9;
    return auVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a12178  FUN_00a12178  size=492

undefined1  [16] FUN_00a12178(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x5555555555555555) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x60) {
      dVar13 = (double)FUN_00a13934(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b8a0 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a1225c:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a1225c;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a12298 to 00a1229b has its CatchHandler @ 00a12364 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a12204:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a12204;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a13b64(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a12368  FUN_00a12368  size=48

void FUN_00a12368(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b898 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a12398  FUN_00a12398  size=28

void FUN_00a12398(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b898 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a123b4  FUN_00a123b4  size=8

void FUN_00a123b4(long param_1)

{
  FUN_00a12410(param_1 + 8);
  return;
}


// ==== 00a123bc  FUN_00a123bc  size=72

long FUN_00a123bc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8a8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8a8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a12404  FUN_00a12404  size=12

undefined * FUN_00a12404(void)

{
  return PTR_PTR_0199b8b0;
}


// ==== 00a12410  FUN_00a12410  size=296

void FUN_00a12410(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a11e6c(lVar4 + (long)iVar10 * 0xe8);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xe8;
          do {
            lVar4 = lVar4 + 0xe8;
            dVar12 = (double)FUN_00a11e6c(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a12538  FUN_00a12538  size=1100

void FUN_00a12538(long *param_1,double *param_2,double *param_3)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  double *pdVar4;
  undefined4 *puVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  long local_b0 [2];
  undefined1 auStack_a0 [8];
  long *local_98;
  undefined1 **ppuStack_90;
  undefined1 *local_88;
  long *local_80;
  long alStack_78 [2];
  undefined1 *local_68;
  double *pdStack_60;
  undefined1 *local_58;
  double *pdStack_50;
  undefined8 local_48;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a127b8;
  lVar3 = *param_1;
  dVar8 = *(double *)(lVar3 + 0x28);
  dVar7 = *(double *)(lVar3 + 0x20);
  local_110 = *param_3 * dVar7 + param_3[1] * dVar8;
  dStack_108 = param_3[2] * dVar7 + param_3[3] * dVar8;
  local_100 = param_3[4] * dVar7 + param_3[5] * dVar8;
  dStack_f8 = param_3[6] * dVar7 + param_3[7] * dVar8;
  local_f0 = param_3[8] * dVar7 + param_3[9] * dVar8;
  dStack_e8 = param_3[10] * *(double *)(lVar3 + 0x20) + param_3[0xb] * *(double *)(lVar3 + 0x28);
  local_e0 = *param_3 * *(double *)(lVar3 + 0x30) + param_3[1] * *(double *)(lVar3 + 0x38);
  dStack_d8 = param_3[2] * *(double *)(lVar3 + 0x30) + param_3[3] * *(double *)(lVar3 + 0x38);
  local_d0 = param_3[4] * *(double *)(lVar3 + 0x30) + param_3[5] * *(double *)(lVar3 + 0x38);
  dStack_c8 = param_3[6] * *(double *)(lVar3 + 0x30) + param_3[7] * *(double *)(lVar3 + 0x38);
  local_c0 = param_3[8] * *(double *)(lVar3 + 0x30) + param_3[9] * *(double *)(lVar3 + 0x38);
  dStack_b8 = param_3[10] * *(double *)(lVar3 + 0x30) + param_3[0xb] * *(double *)(lVar3 + 0x38);
  uVar6 = param_1[0x16];
  for (uVar2 = uVar6; uVar2 != 0; uVar2 = uVar2 & 1) {
    uVar2 = FUN_0192a5e0(1,uVar6);
  }
  pdVar4 = (double *)param_1[0x18];
  dVar7 = *param_2;
  dVar8 = param_2[1];
  pdVar4[1] = pdVar4[1] - (dStack_108 * dVar7 + dStack_d8 * dVar8);
  *pdVar4 = *pdVar4 - (local_110 * dVar7 + local_e0 * dVar8);
  pdVar4[3] = pdVar4[3] - (dStack_f8 * dVar7 + dStack_c8 * dVar8);
  pdVar4[2] = pdVar4[2] - (local_100 * dVar7 + local_d0 * dVar8);
  pdVar4[5] = pdVar4[5] - (dStack_e8 * dVar7 + dStack_b8 * dVar8);
  pdVar4[4] = pdVar4[4] - (local_f0 * dVar7 + local_c0 * dVar8);
  pdVar4 = (double *)param_1[0x17];
  dVar8 = param_3[1];
  dVar7 = *param_3;
  *pdVar4 = *pdVar4 + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[1] = pdVar4[1] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[2] = pdVar4[2] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[3] = pdVar4[3] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[4] = pdVar4[4] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[5] = pdVar4[5] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  dVar8 = param_3[3];
  dVar7 = param_3[2];
  pdVar4[6] = pdVar4[6] + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[7] = pdVar4[7] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[8] = pdVar4[8] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[9] = pdVar4[9] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[10] = pdVar4[10] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[0xb] = pdVar4[0xb] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  dVar8 = param_3[5];
  dVar7 = param_3[4];
  pdVar4[0xc] = pdVar4[0xc] + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[0xd] = pdVar4[0xd] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[0xe] = pdVar4[0xe] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[0xf] = pdVar4[0xf] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[0x10] = pdVar4[0x10] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[0x11] = pdVar4[0x11] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  dVar8 = param_3[7];
  dVar7 = param_3[6];
  pdVar4[0x12] = pdVar4[0x12] + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[0x13] = pdVar4[0x13] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[0x14] = pdVar4[0x14] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[0x15] = pdVar4[0x15] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[0x16] = pdVar4[0x16] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[0x17] = pdVar4[0x17] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  dVar8 = param_3[9];
  dVar7 = param_3[8];
  pdVar4[0x18] = pdVar4[0x18] + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[0x19] = pdVar4[0x19] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[0x1a] = pdVar4[0x1a] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[0x1b] = pdVar4[0x1b] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[0x1c] = pdVar4[0x1c] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[0x1d] = pdVar4[0x1d] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  dVar8 = param_3[0xb];
  dVar7 = param_3[10];
  pdVar4[0x1e] = pdVar4[0x1e] + local_110 * dVar7 + local_e0 * dVar8;
  pdVar4[0x1f] = pdVar4[0x1f] + dStack_108 * dVar7 + dStack_d8 * dVar8;
  pdVar4[0x20] = pdVar4[0x20] + local_100 * dVar7 + local_d0 * dVar8;
  pdVar4[0x21] = pdVar4[0x21] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
  pdVar4[0x22] = pdVar4[0x22] + local_f0 * dVar7 + local_c0 * dVar8;
  pdVar4[0x23] = pdVar4[0x23] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
  if (*(char *)param_1[5] == '\0') {
    pdStack_60 = param_3 + 0xe;
    if ((int)param_1[6] <= (int)param_1[2]) {
      local_98 = (long *)param_1[0x15];
      local_68 = (undefined1 *)&local_110;
      FUN_00a13050(&local_98,&local_68,alStack_78);
      cVar1 = *(char *)param_1[9];
      goto joined_r0x00a1286c;
    }
    local_b0[0] = param_1[0x15];
    local_98 = alStack_78;
    ppuStack_90 = &local_68;
    local_88 = auStack_a0;
    local_80 = local_b0;
    local_48 = 2;
    alStack_78[0] = local_b0[0];
    local_68 = (undefined1 *)&local_110;
    local_58 = (undefined1 *)&local_110;
    pdStack_50 = pdStack_60;
    FUN_00a12d28(&local_98);
    if (*(char *)param_1[9] == '\0') goto LAB_00a12870;
LAB_00a127ac:
    puVar5 = (undefined4 *)param_1[0x16];
  }
  else {
    cVar1 = *(char *)param_1[9];
joined_r0x00a1286c:
    if (cVar1 != '\0') goto LAB_00a127ac;
LAB_00a12870:
    pdVar4 = (double *)param_1[0x10];
    dVar7 = param_3[0x1c];
    dVar8 = param_3[0x1d];
    pdVar4[1] = pdVar4[1] + dStack_108 * dVar7 + dStack_d8 * dVar8;
    *pdVar4 = *pdVar4 + local_110 * dVar7 + local_e0 * dVar8;
    dVar7 = param_3[0x1c];
    dVar8 = param_3[0x1d];
    pdVar4[3] = pdVar4[3] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
    pdVar4[2] = pdVar4[2] + local_100 * dVar7 + local_d0 * dVar8;
    dVar7 = param_3[0x1c];
    dVar8 = param_3[0x1d];
    pdVar4[5] = pdVar4[5] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
    pdVar4[4] = pdVar4[4] + local_f0 * dVar7 + local_c0 * dVar8;
    dVar7 = param_3[0x1e];
    dVar8 = param_3[0x1f];
    pdVar4[7] = pdVar4[7] + dStack_108 * dVar7 + dStack_d8 * dVar8;
    pdVar4[6] = pdVar4[6] + local_110 * dVar7 + local_e0 * dVar8;
    dVar7 = param_3[0x1e];
    dVar8 = param_3[0x1f];
    pdVar4[9] = pdVar4[9] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
    pdVar4[8] = pdVar4[8] + local_100 * dVar7 + local_d0 * dVar8;
    dVar7 = param_3[0x1e];
    dVar8 = param_3[0x1f];
    pdVar4[0xb] = pdVar4[0xb] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
    pdVar4[10] = pdVar4[10] + local_f0 * dVar7 + local_c0 * dVar8;
    dVar7 = param_3[0x20];
    dVar8 = param_3[0x21];
    pdVar4[0xd] = pdVar4[0xd] + dStack_108 * dVar7 + dStack_d8 * dVar8;
    pdVar4[0xc] = pdVar4[0xc] + local_110 * dVar7 + local_e0 * dVar8;
    dVar7 = param_3[0x20];
    dVar8 = param_3[0x21];
    pdVar4[0xf] = pdVar4[0xf] + dStack_f8 * dVar7 + dStack_c8 * dVar8;
    pdVar4[0xe] = pdVar4[0xe] + local_100 * dVar7 + local_d0 * dVar8;
    dVar7 = param_3[0x20];
    dVar8 = param_3[0x21];
    pdVar4[0x11] = pdVar4[0x11] + dStack_e8 * dVar7 + dStack_b8 * dVar8;
    pdVar4[0x10] = pdVar4[0x10] + local_f0 * dVar7 + local_c0 * dVar8;
    puVar5 = (undefined4 *)param_1[0x16];
  }
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
  }
LAB_00a127b8:
  FUN_00a12984(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a12984  FUN_00a12984  size=932

void FUN_00a12984(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar6 = *(double *)(lVar2 + 0x28);
    dVar5 = *(double *)(lVar2 + 0x20);
    dVar15 = *param_3 * dVar5 + param_3[1] * dVar6;
    dVar13 = param_3[2] * dVar5 + param_3[3] * dVar6;
    dVar17 = param_3[4] * dVar5 + param_3[5] * dVar6;
    dVar16 = param_3[6] * dVar5 + param_3[7] * dVar6;
    dVar12 = param_3[8] * dVar5 + param_3[9] * dVar6;
    dVar18 = param_3[10] * *(double *)(lVar2 + 0x20) + param_3[0xb] * *(double *)(lVar2 + 0x28);
    dVar5 = *param_3 * *(double *)(lVar2 + 0x30) + param_3[1] * *(double *)(lVar2 + 0x38);
    dVar6 = param_3[2] * *(double *)(lVar2 + 0x30) + param_3[3] * *(double *)(lVar2 + 0x38);
    dVar7 = param_3[4] * *(double *)(lVar2 + 0x30) + param_3[5] * *(double *)(lVar2 + 0x38);
    dVar8 = param_3[6] * *(double *)(lVar2 + 0x30) + param_3[7] * *(double *)(lVar2 + 0x38);
    dVar9 = param_3[8] * *(double *)(lVar2 + 0x30) + param_3[9] * *(double *)(lVar2 + 0x38);
    dVar10 = param_3[10] * *(double *)(lVar2 + 0x30) + param_3[0xb] * *(double *)(lVar2 + 0x38);
    uVar4 = param_1[0xe];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0x10];
    dVar11 = *param_2;
    dVar14 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar13 * dVar11 + dVar6 * dVar14);
    *pdVar3 = *pdVar3 - (dVar15 * dVar11 + dVar5 * dVar14);
    pdVar3[3] = pdVar3[3] - (dVar16 * dVar11 + dVar8 * dVar14);
    pdVar3[2] = pdVar3[2] - (dVar17 * dVar11 + dVar7 * dVar14);
    pdVar3[5] = pdVar3[5] - (dVar18 * dVar11 + dVar10 * dVar14);
    pdVar3[4] = pdVar3[4] - (dVar12 * dVar11 + dVar9 * dVar14);
    pdVar3 = (double *)param_1[0xf];
    dVar14 = param_3[1];
    dVar11 = *param_3;
    *pdVar3 = *pdVar3 + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[1] = pdVar3[1] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[2] = pdVar3[2] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[3] = pdVar3[3] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[4] = pdVar3[4] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[5] = pdVar3[5] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[3];
    dVar11 = param_3[2];
    pdVar3[6] = pdVar3[6] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[7] = pdVar3[7] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[8] = pdVar3[8] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[9] = pdVar3[9] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[10] = pdVar3[10] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[0xb] = pdVar3[0xb] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[5];
    dVar11 = param_3[4];
    pdVar3[0xc] = pdVar3[0xc] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0xd] = pdVar3[0xd] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0xe] = pdVar3[0xe] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[0xf] = pdVar3[0xf] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x10] = pdVar3[0x10] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[0x11] = pdVar3[0x11] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[7];
    dVar11 = param_3[6];
    pdVar3[0x12] = pdVar3[0x12] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x13] = pdVar3[0x13] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x14] = pdVar3[0x14] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[0x15] = pdVar3[0x15] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x16] = pdVar3[0x16] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[0x17] = pdVar3[0x17] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[9];
    dVar11 = param_3[8];
    pdVar3[0x18] = pdVar3[0x18] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x19] = pdVar3[0x19] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x1a] = pdVar3[0x1a] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[0x1b] = pdVar3[0x1b] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x1c] = pdVar3[0x1c] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[0x1d] = pdVar3[0x1d] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[0xb];
    dVar11 = param_3[10];
    pdVar3[0x1e] = pdVar3[0x1e] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x1f] = pdVar3[0x1f] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x20] = pdVar3[0x20] + dVar17 * dVar11 + dVar7 * dVar14;
    pdVar3[0x21] = pdVar3[0x21] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x22] = pdVar3[0x22] + dVar12 * dVar11 + dVar9 * dVar14;
    pdVar3[0x23] = pdVar3[0x23] + dVar18 * dVar11 + dVar10 * dVar14;
    if (*(char *)param_1[5] == '\0') {
      pdVar3 = (double *)param_1[0xd];
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[1] = pdVar3[1] + dVar13 * dVar11 + dVar6 * dVar14;
      *pdVar3 = *pdVar3 + dVar15 * dVar11 + dVar5 * dVar14;
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[3] = pdVar3[3] + dVar16 * dVar11 + dVar8 * dVar14;
      pdVar3[2] = pdVar3[2] + dVar17 * dVar11 + dVar7 * dVar14;
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[5] = pdVar3[5] + dVar18 * dVar11 + dVar10 * dVar14;
      pdVar3[4] = pdVar3[4] + dVar12 * dVar11 + dVar9 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[7] = pdVar3[7] + dVar13 * dVar11 + dVar6 * dVar14;
      pdVar3[6] = pdVar3[6] + dVar15 * dVar11 + dVar5 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[9] = pdVar3[9] + dVar16 * dVar11 + dVar8 * dVar14;
      pdVar3[8] = pdVar3[8] + dVar17 * dVar11 + dVar7 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[0xb] = pdVar3[0xb] + dVar18 * dVar11 + dVar10 * dVar14;
      pdVar3[10] = pdVar3[10] + dVar12 * dVar11 + dVar9 * dVar14;
      dVar11 = param_3[0x12];
      dVar14 = param_3[0x13];
      pdVar3[0xd] = pdVar3[0xd] + dVar13 * dVar11 + dVar6 * dVar14;
      pdVar3[0xc] = pdVar3[0xc] + dVar15 * dVar11 + dVar5 * dVar14;
      dVar5 = param_3[0x12];
      dVar6 = param_3[0x13];
      pdVar3[0xf] = pdVar3[0xf] + dVar16 * dVar5 + dVar8 * dVar6;
      pdVar3[0xe] = pdVar3[0xe] + dVar17 * dVar5 + dVar7 * dVar6;
      dVar5 = param_3[0x12];
      dVar6 = param_3[0x13];
      pdVar3[0x11] = pdVar3[0x11] + dVar18 * dVar5 + dVar10 * dVar6;
      pdVar3[0x10] = pdVar3[0x10] + dVar12 * dVar5 + dVar9 * dVar6;
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  FUN_00a137b0(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a12d28  FUN_00a12d28  size=808

void FUN_00a12d28(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  pdVar1 = *(double **)(param_1[1] + 0x10);
  pdVar3 = *(double **)(param_1[1] + 0x18);
  pdVar4 = *(double **)*param_1;
  dVar7 = *pdVar1;
  dVar8 = *pdVar3;
  dVar9 = pdVar1[6];
  dVar10 = pdVar3[1];
  pdVar4[1] = pdVar4[1] + pdVar1[1] * dVar8 + pdVar1[7] * dVar10;
  *pdVar4 = *pdVar4 + dVar7 * dVar8 + dVar9 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  pdVar1 = *(double **)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar7 = *(double *)(lVar2 + 0x10);
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x40);
  dVar10 = pdVar1[1];
  *(double *)(lVar5 + 0x18) =
       *(double *)(lVar5 + 0x18) +
       *(double *)(lVar2 + 0x18) * dVar8 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar5 + 0x10) = *(double *)(lVar5 + 0x10) + dVar7 * dVar8 + dVar9 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  pdVar1 = *(double **)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar7 = *(double *)(lVar2 + 0x20);
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x50);
  dVar10 = pdVar1[1];
  *(double *)(lVar5 + 0x28) =
       *(double *)(lVar5 + 0x28) +
       *(double *)(lVar2 + 0x28) * dVar8 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar5 + 0x20) = *(double *)(lVar5 + 0x20) + dVar7 * dVar8 + dVar9 * dVar10;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x10);
  dVar10 = *(double *)(lVar2 + 0x18);
  dVar7 = pdVar1[6];
  *(double *)(lVar5 + 0x38) = *(double *)(lVar5 + 0x38) + pdVar1[1] * dVar9 + pdVar1[7] * dVar10;
  *(double *)(lVar5 + 0x30) = *(double *)(lVar5 + 0x30) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x10);
  dVar9 = *(double *)(lVar5 + 0x10);
  dVar10 = *(double *)(lVar5 + 0x18);
  dVar7 = *(double *)(lVar2 + 0x40);
  *(double *)(lVar6 + 0x48) =
       *(double *)(lVar6 + 0x48) +
       *(double *)(lVar2 + 0x18) * dVar9 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar6 + 0x40) = *(double *)(lVar6 + 0x40) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = *(double *)(lVar5 + 0x10);
  dVar10 = *(double *)(lVar5 + 0x18);
  dVar7 = *(double *)(lVar2 + 0x50);
  *(double *)(lVar6 + 0x58) =
       *(double *)(lVar6 + 0x58) +
       *(double *)(lVar2 + 0x28) * dVar9 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar6 + 0x50) = *(double *)(lVar6 + 0x50) + dVar8 * dVar9 + dVar7 * dVar10;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x20);
  dVar10 = *(double *)(lVar2 + 0x28);
  dVar7 = pdVar1[6];
  *(double *)(lVar5 + 0x68) = *(double *)(lVar5 + 0x68) + pdVar1[1] * dVar9 + pdVar1[7] * dVar10;
  *(double *)(lVar5 + 0x60) = *(double *)(lVar5 + 0x60) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x10);
  dVar9 = *(double *)(lVar5 + 0x20);
  dVar10 = *(double *)(lVar5 + 0x28);
  dVar7 = *(double *)(lVar2 + 0x40);
  *(double *)(lVar6 + 0x78) =
       *(double *)(lVar6 + 0x78) +
       *(double *)(lVar2 + 0x18) * dVar9 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar6 + 0x70) = *(double *)(lVar6 + 0x70) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = *(double *)(lVar5 + 0x20);
  dVar10 = *(double *)(lVar5 + 0x28);
  dVar7 = *(double *)(lVar2 + 0x50);
  *(double *)(lVar6 + 0x88) =
       *(double *)(lVar6 + 0x88) +
       *(double *)(lVar2 + 0x28) * dVar9 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar6 + 0x80) = *(double *)(lVar6 + 0x80) + dVar8 * dVar9 + dVar7 * dVar10;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x30);
  dVar10 = *(double *)(lVar2 + 0x38);
  dVar7 = pdVar1[6];
  *(double *)(lVar5 + 0x98) = *(double *)(lVar5 + 0x98) + pdVar1[1] * dVar9 + pdVar1[7] * dVar10;
  *(double *)(lVar5 + 0x90) = *(double *)(lVar5 + 0x90) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x10);
  dVar9 = *(double *)(lVar5 + 0x30);
  dVar10 = *(double *)(lVar5 + 0x38);
  dVar7 = *(double *)(lVar2 + 0x40);
  *(double *)(lVar6 + 0xa8) =
       *(double *)(lVar6 + 0xa8) +
       *(double *)(lVar2 + 0x18) * dVar9 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar6 + 0xa0) = *(double *)(lVar6 + 0xa0) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = *(double *)(lVar5 + 0x30);
  dVar10 = *(double *)(lVar5 + 0x38);
  dVar7 = *(double *)(lVar2 + 0x50);
  *(double *)(lVar6 + 0xb8) =
       *(double *)(lVar6 + 0xb8) +
       *(double *)(lVar2 + 0x28) * dVar9 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar6 + 0xb0) = *(double *)(lVar6 + 0xb0) + dVar8 * dVar9 + dVar7 * dVar10;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x40);
  dVar10 = *(double *)(lVar2 + 0x48);
  dVar7 = pdVar1[6];
  *(double *)(lVar5 + 200) = *(double *)(lVar5 + 200) + pdVar1[1] * dVar9 + pdVar1[7] * dVar10;
  *(double *)(lVar5 + 0xc0) = *(double *)(lVar5 + 0xc0) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x10);
  dVar9 = *(double *)(lVar5 + 0x40);
  dVar10 = *(double *)(lVar5 + 0x48);
  dVar7 = *(double *)(lVar2 + 0x40);
  *(double *)(lVar6 + 0xd8) =
       *(double *)(lVar6 + 0xd8) +
       *(double *)(lVar2 + 0x18) * dVar9 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar6 + 0xd0) = *(double *)(lVar6 + 0xd0) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = *(double *)(lVar5 + 0x40);
  dVar10 = *(double *)(lVar5 + 0x48);
  dVar7 = *(double *)(lVar2 + 0x50);
  *(double *)(lVar6 + 0xe8) =
       *(double *)(lVar6 + 0xe8) +
       *(double *)(lVar2 + 0x28) * dVar9 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar6 + 0xe0) = *(double *)(lVar6 + 0xe0) + dVar8 * dVar9 + dVar7 * dVar10;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  dVar8 = *pdVar1;
  dVar9 = *(double *)(lVar2 + 0x50);
  dVar10 = *(double *)(lVar2 + 0x58);
  dVar7 = pdVar1[6];
  *(double *)(lVar5 + 0xf8) = *(double *)(lVar5 + 0xf8) + pdVar1[1] * dVar9 + pdVar1[7] * dVar10;
  *(double *)(lVar5 + 0xf0) = *(double *)(lVar5 + 0xf0) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x10);
  dVar9 = *(double *)(lVar5 + 0x50);
  dVar10 = *(double *)(lVar5 + 0x58);
  dVar7 = *(double *)(lVar2 + 0x40);
  *(double *)(lVar6 + 0x108) =
       *(double *)(lVar6 + 0x108) +
       *(double *)(lVar2 + 0x18) * dVar9 + *(double *)(lVar2 + 0x48) * dVar10;
  *(double *)(lVar6 + 0x100) = *(double *)(lVar6 + 0x100) + dVar8 * dVar9 + dVar7 * dVar10;
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = *(double *)(lVar5 + 0x50);
  dVar10 = *(double *)(lVar5 + 0x58);
  dVar7 = *(double *)(lVar2 + 0x50);
  *(double *)(lVar6 + 0x118) =
       *(double *)(lVar6 + 0x118) +
       *(double *)(lVar2 + 0x28) * dVar9 + *(double *)(lVar2 + 0x58) * dVar10;
  *(double *)(lVar6 + 0x110) = *(double *)(lVar6 + 0x110) + dVar8 * dVar9 + dVar7 * dVar10;
  return;
}


// ==== 00a13050  FUN_00a13050  size=1092

void FUN_00a13050(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar1 = (double *)*param_2;
  pdVar2 = (double *)param_2[1];
  pdVar3 = (double *)*param_1;
  *pdVar3 = *pdVar3 + pdVar1[6] * pdVar2[1] + *pdVar2 * *pdVar1;
  pdVar3[1] = pdVar3[1] + pdVar1[6] * pdVar2[3] + pdVar2[2] * *pdVar1;
  pdVar3[2] = pdVar3[2] + pdVar1[6] * pdVar2[5] + pdVar2[4] * *pdVar1;
  pdVar3[3] = pdVar3[3] + pdVar1[6] * pdVar2[7] + pdVar2[6] * *pdVar1;
  pdVar3[4] = pdVar3[4] + pdVar1[6] * pdVar2[9] + pdVar2[8] * *pdVar1;
  pdVar3[5] = pdVar3[5] + pdVar1[6] * pdVar2[0xb] + pdVar2[10] * *pdVar1;
  pdVar3[6] = pdVar3[6] + pdVar1[7] * pdVar2[1] + *pdVar2 * pdVar1[1];
  pdVar3[7] = pdVar3[7] + pdVar1[7] * pdVar2[3] + pdVar2[2] * pdVar1[1];
  pdVar3[8] = pdVar3[8] + pdVar1[7] * pdVar2[5] + pdVar2[4] * pdVar1[1];
  pdVar3[9] = pdVar3[9] + pdVar1[7] * pdVar2[7] + pdVar2[6] * pdVar1[1];
  pdVar3[10] = pdVar3[10] + pdVar1[7] * pdVar2[9] + pdVar2[8] * pdVar1[1];
  pdVar3[0xb] = pdVar3[0xb] + pdVar1[7] * pdVar2[0xb] + pdVar2[10] * pdVar1[1];
  pdVar3[0xc] = pdVar3[0xc] + pdVar1[8] * pdVar2[1] + *pdVar2 * pdVar1[2];
  pdVar3[0xd] = pdVar3[0xd] + pdVar1[8] * pdVar2[3] + pdVar2[2] * pdVar1[2];
  pdVar3[0xe] = pdVar3[0xe] + pdVar1[8] * pdVar2[5] + pdVar2[4] * pdVar1[2];
  pdVar3[0xf] = pdVar3[0xf] + pdVar1[8] * pdVar2[7] + pdVar2[6] * pdVar1[2];
  pdVar3[0x10] = pdVar3[0x10] + pdVar1[8] * pdVar2[9] + pdVar2[8] * pdVar1[2];
  pdVar3[0x11] = pdVar3[0x11] + pdVar1[8] * pdVar2[0xb] + pdVar2[10] * pdVar1[2];
  pdVar3[0x12] = pdVar3[0x12] + pdVar1[9] * pdVar2[1] + *pdVar2 * pdVar1[3];
  pdVar3[0x13] = pdVar3[0x13] + pdVar1[9] * pdVar2[3] + pdVar2[2] * pdVar1[3];
  pdVar3[0x14] = pdVar3[0x14] + pdVar1[9] * pdVar2[5] + pdVar2[4] * pdVar1[3];
  pdVar3[0x15] = pdVar3[0x15] + pdVar1[9] * pdVar2[7] + pdVar2[6] * pdVar1[3];
  pdVar3[0x16] = pdVar3[0x16] + pdVar1[9] * pdVar2[9] + pdVar2[8] * pdVar1[3];
  pdVar3[0x17] = pdVar3[0x17] + pdVar1[9] * pdVar2[0xb] + pdVar2[10] * pdVar1[3];
  pdVar3[0x18] = pdVar3[0x18] + pdVar1[10] * pdVar2[1] + *pdVar2 * pdVar1[4];
  pdVar3[0x19] = pdVar3[0x19] + pdVar1[10] * pdVar2[3] + pdVar2[2] * pdVar1[4];
  pdVar3[0x1a] = pdVar3[0x1a] + pdVar1[10] * pdVar2[5] + pdVar2[4] * pdVar1[4];
  pdVar3[0x1b] = pdVar3[0x1b] + pdVar1[10] * pdVar2[7] + pdVar2[6] * pdVar1[4];
  pdVar3[0x1c] = pdVar3[0x1c] + pdVar1[10] * pdVar2[9] + pdVar2[8] * pdVar1[4];
  pdVar3[0x1d] = pdVar3[0x1d] + pdVar1[10] * pdVar2[0xb] + pdVar2[10] * pdVar1[4];
  pdVar3[0x1e] = pdVar3[0x1e] + pdVar1[0xb] * pdVar2[1] + *pdVar2 * pdVar1[5];
  pdVar3[0x1f] = pdVar3[0x1f] + pdVar1[0xb] * pdVar2[3] + pdVar2[2] * pdVar1[5];
  pdVar3[0x20] = pdVar3[0x20] + pdVar1[0xb] * pdVar2[5] + pdVar2[4] * pdVar1[5];
  pdVar3[0x21] = pdVar3[0x21] + pdVar1[0xb] * pdVar2[7] + pdVar2[6] * pdVar1[5];
  pdVar3[0x22] = pdVar3[0x22] + pdVar1[0xb] * pdVar2[9] + pdVar2[8] * pdVar1[5];
  pdVar3[0x23] = pdVar3[0x23] + pdVar1[0xb] * pdVar2[0xb] + pdVar2[10] * pdVar1[5];
  return;
}


