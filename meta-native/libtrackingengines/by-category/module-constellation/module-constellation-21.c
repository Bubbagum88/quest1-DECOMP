// module-constellation part 21 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cf655c  FUN_00cf655c  [none]
//   00cf6dec  FUN_00cf6dec  [none]
//   00cf7044  FUN_00cf7044  [none]
//   00cf76e0  FUN_00cf76e0  [none]
//   00cf7938  FUN_00cf7938  [none]
//   00cf7a48  FUN_00cf7a48  [none]
//   00cf7b44  FUN_00cf7b44  [none]
//   00cf7c54  FUN_00cf7c54  [none]
//   00cf7d68  FUN_00cf7d68  [none]
//   00cf8228  FUN_00cf8228  [none]
//   00cf8488  FUN_00cf8488  [none]
//   00d18444  FUN_00d18444  [none]
//   00d187fc  FUN_00d187fc  [none]
//   00d18a54  FUN_00d18a54  [none]
//   00d18c44  FUN_00d18c44  [none]
//   00d18f10  FUN_00d18f10  [none]
//   00d19168  FUN_00d19168  [none]
//   00d192a4  FUN_00d192a4  [none]
//   00d19484  FUN_00d19484  [none]
//   00d1b7a4  FUN_00d1b7a4  [none]
//   00d1bed4  FUN_00d1bed4  [none]
//   00d1bf04  FUN_00d1bf04  [none]
//   00d1bf30  FUN_00d1bf30  [none]
//   00d1bf4c  FUN_00d1bf4c  [none]
//   00d1bf5c  FUN_00d1bf5c  [none]
//   00d1c170  FUN_00d1c170  [none]
//   00de2600  FUN_00de2600  [none]
//   00ef4c64  FUN_00ef4c64  [none]
//   00ef4c6c  FUN_00ef4c6c  [none]
//   00ef4c74  FUN_00ef4c74  [none]
//   00ef4e78  FUN_00ef4e78  [none]
//   00f9b4dc  FUN_00f9b4dc  [none]
//   00fd9514  FUN_00fd9514  [none]
//   00fd9528  FUN_00fd9528  [none]
//   00fd97b4  FUN_00fd97b4  [none]
//   00fd9e88  FUN_00fd9e88  [none]
//   00fd9fdc  FUN_00fd9fdc  [none]
//   01003e34  FUN_01003e34  [none]
//   01004154  FUN_01004154  [none]
//   01004318  FUN_01004318  [none]
//   010043c0  FUN_010043c0  [none]
//   010045a0  FUN_010045a0  [none]
//   01004604  FUN_01004604  [none]
//   0100466c  FUN_0100466c  [none]
//   01005954  FUN_01005954  [none]
//   01005c3c  FUN_01005c3c  [none]
//   01013600  FUN_01013600  [none]
//   0101371c  FUN_0101371c  [none]
//   01032cb0  FUN_01032cb0  [none]
//   0104ad20  FUN_0104ad20  [none]
//   0104ad68  FUN_0104ad68  [none]
//   0104ad74  FUN_0104ad74  [none]
//   0104ada0  FUN_0104ada0  [none]
//   0104adb8  FUN_0104adb8  [none]
//   0104ae00  FUN_0104ae00  [none]
//   0104ae0c  FUN_0104ae0c  [none]
//   0104ae38  FUN_0104ae38  [none]
//   0104ae50  FUN_0104ae50  [none]
//   0104ae98  FUN_0104ae98  [none]
//   0104aea4  FUN_0104aea4  [none]
//   0104aed0  FUN_0104aed0  [none]
//   0104aee8  FUN_0104aee8  [none]
//   0104af04  FUN_0104af04  [none]
//   01058350  FUN_01058350  [none]
//   010586b0  FUN_010586b0  [none]
//   010590a0  FUN_010590a0  [none]
//   01059c50  FUN_01059c50  [none]
//   01079c44  FUN_01079c44  [none]
//   011a64f0  FUN_011a64f0  [none]
//   011a6c0c  FUN_011a6c0c  [none]
//   011a8844  FUN_011a8844  [none]
//   01410b58  FUN_01410b58  [none]

// ==== 00cf655c  FUN_00cf655c  size=2192

void FUN_00cf655c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 local_64 [12];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_00371fc9;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar9 = *param_2;
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar9,puVar1);
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_00370910;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar9 = param_2[1];
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar9,puVar1);
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "cameraIndex";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)(param_2 + 2);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "modelIndex";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x14);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "objIndex";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)(param_2 + 3);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "matchType";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x1c);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "blobSize";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)(param_2 + 4);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "numSaturatedPixels";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x24);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_00391715;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)(param_2 + 5);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_0039171a;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x2c);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_00371bb7;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)(param_2 + 6);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(undefined **)(lVar5 + 0x140) = &DAT_00371bbc;
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x34);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar7 = local_64;
    do {
      puVar8 = puVar7 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar7);
      puVar7 = puVar8;
    } while (puVar4 != puVar8);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00cf6de8;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00cf6de8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf6dec  FUN_00cf6dec  size=568

undefined4 FUN_00cf6dec(long param_1)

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
  if (((*PTR_DAT_0199ecb0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ecb0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ecb8 = 0x7cb317c209601d7b;
    FUN_01921464(PTR_DAT_0199ecb0);
  }
  puVar5 = PTR_DAT_0199ecb8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ecb8,PTR_DAT_0199ecb8);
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
                    /* try { // try from 00cf6e74 to 00cf6e8b has its CatchHandler @ 00cf7024 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf6eb0 to 00cf6edb has its CatchHandler @ 00cf7028 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf6ef8 to 00cf6efb has its CatchHandler @ 00cf702c */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf6f54 to 00cf6f57 has its CatchHandler @ 00cf7028 */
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


// ==== 00cf7044  FUN_00cf7044  size=1692

void FUN_00cf7044(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auStack_6c [20];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "imageBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[1];
  for (lVar4 = *param_2; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "nonStationaryBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[10];
  for (lVar4 = param_2[9]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "stationaryBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0xd];
  for (lVar4 = param_2[0xc]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "cnnBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[4];
  for (lVar4 = param_2[3]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "lowConfidenceBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[7];
  for (lVar4 = param_2[6]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "imageToModel";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x13];
  for (lVar4 = param_2[0x12]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    lVar11 = *(long *)(lVar8 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
    FUN_00cf49c4(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20),lVar4);
    FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "imageToModelPreValidate";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x16];
  for (lVar4 = param_2[0x15]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    lVar11 = *(long *)(lVar8 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
    FUN_00cf49c4(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20),lVar4);
    FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "imageToModelEkf";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x19];
  for (lVar4 = param_2[0x18]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    lVar11 = *(long *)(lVar8 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
    FUN_00cf49c4(*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20),lVar4);
    FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "predictedBlobs";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x10];
  for (lVar4 = param_2[0xf]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    FUN_00cf47e8(*(undefined8 *)(lVar8 + 0x20),lVar4);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "matchType";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = param_2[0x1b];
  lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar3 = (undefined1 *)FUN_00cf4128(lVar4,auStack_6c);
  if (auStack_6c != puVar3) {
    puVar9 = auStack_6c;
    do {
      puVar10 = puVar9 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
      puVar9 = puVar10;
    } while (puVar3 != puVar10);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar4 + 0x140) = "blobSize";
  FUN_00cf47e8(*(undefined8 *)(lVar4 + 0x20),param_2 + 0x1c);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar4 + 0x140) = "nonStationaryBlobSizes";
  FUN_00cf48d4(*(undefined8 *)(lVar4 + 0x20),param_2 + 0x1f);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar4 + 0x140) = "stationaryBlobSizes";
  FUN_00cf48d4(*(undefined8 *)(lVar4 + 0x20),param_2 + 0x22);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "numSaturatedPixels";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  FUN_00cf49c4(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),param_2 + 0x25);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf76e0  FUN_00cf76e0  size=568

undefined4 FUN_00cf76e0(long param_1)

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
  if (((*PTR_DAT_0199ecc0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ecc0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ecc8 = 0x75e96b22942b8992;
    FUN_01921464(PTR_DAT_0199ecc0);
  }
  puVar5 = PTR_DAT_0199ecc8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ecc8,PTR_DAT_0199ecc8);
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
                    /* try { // try from 00cf7768 to 00cf777f has its CatchHandler @ 00cf7918 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf77a4 to 00cf77cf has its CatchHandler @ 00cf791c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf77ec to 00cf77ef has its CatchHandler @ 00cf7920 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf7848 to 00cf784b has its CatchHandler @ 00cf791c */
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


// ==== 00cf7938  FUN_00cf7938  size=272

void FUN_00cf7938(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_58;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  plVar2 = (long *)param_2[1];
  for (plVar1 = (long *)*param_2; plVar1 != plVar2; plVar1 = plVar1 + 3) {
    lVar6 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
    lVar4 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
    *(undefined4 *)
     (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4)
         = 2;
    lVar3 = plVar1[1];
    for (lVar4 = *plVar1; lVar4 != lVar3; lVar4 = lVar4 + 0x10) {
      lVar8 = *(long *)(lVar7 + 0x20);
      FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
      local_58 = lVar4;
      FUN_00cf7a48(&local_58,*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20));
      FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    }
    FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  }
  return;
}


// ==== 00cf7a48  FUN_00cf7a48  size=252

void FUN_00cf7a48(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar1 = (*(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_2 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_2 + 0x20);
  puVar4 = (undefined8 *)*param_1;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar5 = *puVar4;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar4 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar4,6);
  FUN_00cf0a68(uVar5,puVar4);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar4);
  }
  lVar3 = *(long *)(param_2 + 0x20);
  lVar2 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar5 = *(undefined8 *)(lVar2 + 8);
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar4 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar4,6);
  FUN_00cf0a68(uVar5,puVar4);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar4);
  }
  return;
}


// ==== 00cf7b44  FUN_00cf7b44  size=272

void FUN_00cf7b44(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_58;
  
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  plVar2 = (long *)param_2[1];
  for (plVar1 = (long *)*param_2; plVar1 != plVar2; plVar1 = plVar1 + 3) {
    lVar6 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
    lVar4 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
    *(undefined4 *)
     (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4)
         = 2;
    lVar3 = plVar1[1];
    for (lVar4 = *plVar1; lVar4 != lVar3; lVar4 = lVar4 + 0x18) {
      lVar8 = *(long *)(lVar7 + 0x20);
      FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
      local_58 = lVar4;
      FUN_00cf3e18(&local_58,*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20));
      FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    }
    FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  }
  return;
}


// ==== 00cf7c54  FUN_00cf7c54  size=276

void FUN_00cf7c54(long param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined4 uVar12;
  
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar5 + 0x1a0) + *(long *)(lVar5 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar5 + 0x180) + (uVar6 >> 7 & 0x1fffffffffffff8)) + (uVar6 & 0x3ff) * 4) =
       2;
  puVar3 = (ulong *)*param_2;
  uVar6 = param_2[1];
  if ((uVar6 >> 6 != 0) || ((uVar6 & 0x3f) != 0)) {
    uVar10 = 0;
    uVar11 = 0;
    puVar8 = puVar3;
    do {
      lVar5 = *(long *)(param_1 + 0x20);
      uVar7 = *puVar8;
      FUN_00cee30c(*(undefined8 *)(lVar5 + 0x20));
      bVar4 = (uVar7 & 1L << (uVar11 & 0x3f)) != 0;
      uVar12 = 1;
      if (bVar4) {
        uVar12 = 2;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
      puVar1 = (undefined8 *)(lVar5 + 0xf8);
      FUN_00cee720(puVar1,uVar12);
      FUN_00cf522c(puVar1,bVar4);
      if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
        FUN_018f7564(*(undefined8 *)*puVar1);
      }
      iVar9 = (int)uVar11;
      puVar2 = puVar8 + 1;
      if (uVar10 != 0x3f) {
        puVar2 = puVar8;
      }
      uVar11 = 0;
      if (uVar10 != 0x3f) {
        uVar11 = (ulong)(iVar9 + 1);
      }
      uVar10 = (uint)uVar11;
      puVar8 = puVar2;
    } while ((puVar3 + (uVar6 >> 6) != puVar2) || (((uint)uVar6 & 0x3f) != uVar10));
  }
  return;
}


// ==== 00cf7d68  FUN_00cf7d68  size=568

undefined4 FUN_00cf7d68(long param_1)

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
  if (((*PTR_DAT_0199ecd0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ecd0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ecd8 = 0xfb4ef93504c37f88;
    FUN_01921464(PTR_DAT_0199ecd0);
  }
  puVar5 = PTR_DAT_0199ecd8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ecd8,PTR_DAT_0199ecd8);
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
                    /* try { // try from 00cf7df0 to 00cf7e07 has its CatchHandler @ 00cf7fa0 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf7e2c to 00cf7e57 has its CatchHandler @ 00cf7fa4 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf7e74 to 00cf7e77 has its CatchHandler @ 00cf7fa8 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf7ed0 to 00cf7ed3 has its CatchHandler @ 00cf7fa4 */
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


// ==== 00cf8228  FUN_00cf8228  size=576

undefined4 FUN_00cf8228(long param_1)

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
  if (((*PTR_DAT_0199ece0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ece0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ece8 = 0xe8c6fc9b92b70140;
    FUN_01921464(PTR_DAT_0199ece0);
  }
  puVar5 = PTR_DAT_0199ece8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ece8,PTR_DAT_0199ece8);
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
  local_5c = DAT_019c8dd8;
                    /* try { // try from 00cf82b8 to 00cf82cf has its CatchHandler @ 00cf8468 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf82f4 to 00cf831f has its CatchHandler @ 00cf846c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf833c to 00cf833f has its CatchHandler @ 00cf8470 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf8398 to 00cf839b has its CatchHandler @ 00cf846c */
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


// ==== 00cf8488  FUN_00cf8488  size=568

undefined4 FUN_00cf8488(long param_1)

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
  if (((*PTR_DAT_0199ecf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ecf0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ecf8 = 0x977e0bc368cbbcdc;
    FUN_01921464(PTR_DAT_0199ecf0);
  }
  puVar5 = PTR_DAT_0199ecf8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ecf8,PTR_DAT_0199ecf8);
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
                    /* try { // try from 00cf8510 to 00cf8527 has its CatchHandler @ 00cf86c0 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf854c to 00cf8577 has its CatchHandler @ 00cf86c4 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf8594 to 00cf8597 has its CatchHandler @ 00cf86c8 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf85f0 to 00cf85f3 has its CatchHandler @ 00cf86c4 */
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


// ==== 00d18444  FUN_00d18444  size=952

void FUN_00d18444(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char ***pppcVar3;
  undefined8 **ppuVar4;
  char ***pppcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char ***local_218;
  char ***pppcStack_210;
  undefined8 **local_208;
  char ***pppcStack_200;
  char ***local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  char **local_1b0 [2];
  char *local_1a0;
  char *pcStack_198;
  char *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined1 auStack_80 [8];
  char **local_78 [2];
  undefined8 *local_68;
  
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "capture_timestamp";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  FUN_00d1826c(*param_2,*(long *)(*(long *)(lVar12 + 0x20) + 0x20) + 0xf8);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "arrival_timestamp";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  FUN_00d1826c(param_2[1],*(long *)(*(long *)(lVar12 + 0x20) + 0x20) + 0xf8);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "is_valid_pose";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar2 = *(char *)(param_2 + 2);
  lVar10 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar9 = 1;
  if (cVar2 != '\0') {
    uVar9 = 2;
  }
  puVar1 = (undefined8 *)(lVar10 + 0xf8);
  FUN_00cee720(puVar1,uVar9);
  FUN_00cf522c(puVar1,cVar2);
  if (*(long *)(lVar10 + 0x118) == *(long *)(lVar10 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  FUN_00751850(&local_1a0,param_2 + 4);
  local_158 = local_160;
  uVar8 = local_170;
  uVar13 = uStack_180;
  pcVar7 = local_190;
  pcVar6 = local_1a0;
  uStack_148 = param_2[9];
  local_150 = param_2[8];
  local_140 = param_2[10];
  local_1a0 = "T_world_from_led";
  local_190 = pcStack_198;
  pcStack_198 = pcVar6;
  uStack_180 = uStack_188;
  uStack_188 = pcVar7;
  local_170 = uStack_178;
  uStack_178 = uVar13;
  local_160 = uStack_168;
  uStack_168 = uVar8;
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar10 + 0x140) = "T_world_from_led";
  FUN_00d18a54(lVar10,&pcStack_198);
  local_68 = param_2 + 0xc;
  local_218 = local_78;
  pppcStack_210 = (char ***)&local_68;
  local_208 = (undefined8 **)auStack_80;
  pppcStack_200 = local_1b0;
  local_1a0 = (char *)param_2[0xc];
  pcStack_198 = (char *)param_2[0x12];
  local_190 = (char *)param_2[0x18];
  local_1b0[0] = &local_1a0;
  local_78[0] = &local_1a0;
  FUN_00708488(&local_218);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "covariance";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf5af0(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),&local_1a0);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  FUN_00751850(&local_218,param_2 + 0x30);
  local_1d0 = local_1d8;
  uVar13 = local_1e8;
  pppcVar5 = local_1f8;
  ppuVar4 = local_208;
  pppcVar3 = local_218;
  uStack_1c0 = param_2[0x35];
  local_1c8 = param_2[0x34];
  local_1b8 = param_2[0x36];
  local_218 = (char ***)0x39b7f9;
  local_208 = pppcStack_210;
  pppcStack_210 = pppcVar3;
  local_1f8 = pppcStack_200;
  pppcStack_200 = (char ***)ppuVar4;
  local_1e8 = uStack_1f0;
  uStack_1f0 = pppcVar5;
  local_1d8 = uStack_1e0;
  uStack_1e0 = uVar13;
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  *(char **)(lVar10 + 0x140) = "T_world_from_cpf";
  FUN_00d18a54(lVar10,&pppcStack_210);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar14 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "blob_measurements";
  FUN_00cef424(*(undefined8 *)(lVar14 + 0x20));
  lVar15 = *(long *)(*(long *)(lVar14 + 0x20) + 0x20);
  lVar10 = *(long *)(*(long *)(lVar15 + 0x20) + 0x20);
  uVar11 = (*(long *)(lVar10 + 0x1a0) + *(long *)(lVar10 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar10 + 0x180) + (uVar11 >> 7 & 0x1fffffffffffff8)) + (uVar11 & 0x3ff) * 4)
       = 2;
  lVar12 = param_2[0x39];
  for (lVar10 = param_2[0x38]; lVar10 != lVar12; lVar10 = lVar10 + 0x50) {
    lVar16 = *(long *)(lVar15 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar16 + 0x20));
    uVar13 = *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x20);
    uVar9 = FUN_00d18f10();
    FUN_00d18c44(uVar13,lVar10,uVar9);
    FUN_00cef9b4(*(undefined8 *)(lVar16 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar14 + 0x20));
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar14 = *(long *)(lVar10 + 0x20);
  *(char **)(lVar10 + 0x140) = "blob_matches";
  FUN_00cef424(*(undefined8 *)(lVar14 + 0x20));
  lVar15 = *(long *)(*(long *)(lVar14 + 0x20) + 0x20);
  lVar10 = *(long *)(*(long *)(lVar15 + 0x20) + 0x20);
  uVar11 = (*(long *)(lVar10 + 0x1a0) + *(long *)(lVar10 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar10 + 0x180) + (uVar11 >> 7 & 0x1fffffffffffff8)) + (uVar11 & 0x3ff) * 4)
       = 2;
  lVar12 = param_2[0x3c];
  for (lVar10 = param_2[0x3b]; lVar10 != lVar12; lVar10 = lVar10 + 4) {
    lVar16 = *(long *)(lVar15 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar16 + 0x20));
    FUN_00d192a4(*(undefined8 *)(lVar16 + 0x20),lVar10);
    FUN_00cef9b4(*(undefined8 *)(lVar16 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar14 + 0x20));
  return;
}


// ==== 00d187fc  FUN_00d187fc  size=568

undefined4 FUN_00d187fc(long param_1)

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
  if (((*PTR_DAT_0199efb0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199efb0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199efb8 = 0x466039b4e45e8e26;
    FUN_01921464(PTR_DAT_0199efb0);
  }
  puVar5 = PTR_DAT_0199efb8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199efb8,PTR_DAT_0199efb8);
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
                    /* try { // try from 00d18884 to 00d1889b has its CatchHandler @ 00d18a34 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d188c0 to 00d188eb has its CatchHandler @ 00d18a38 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d18908 to 00d1890b has its CatchHandler @ 00d18a3c */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d18964 to 00d18967 has its CatchHandler @ 00d18a38 */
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


// ==== 00d18a54  FUN_00d18a54  size=496

undefined8
FUN_00d18a54(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,long param_5
            )

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar3 = *(long *)(param_4 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  FUN_00cf4fd4();
  uVar7 = FUN_007cf2b4(param_5);
  lVar1 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
  lVar5 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "rotation";
  FUN_00cef424(*(undefined8 *)(lVar5 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar2 = (*(long *)(lVar1 + 0x1a0) + *(long *)(lVar1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4) =
       2;
  lVar6 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  FUN_00d1826c(uVar7,*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  FUN_00d1826c(param_2,*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0xf8);
  lVar1 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d1826c(param_3,*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar5 + 0x20));
  lVar1 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
  lVar4 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar4 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar2 = (*(long *)(lVar5 + 0x1a0) + *(long *)(lVar5 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar5 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4) =
       2;
  lVar1 = *(long *)(lVar5 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_5 + 0x48),*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0xf8);
  lVar1 = *(long *)(lVar5 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_5 + 0x50),*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0xf8);
  lVar1 = *(long *)(lVar5 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_5 + 0x58),*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return *(undefined8 *)(param_4 + 0x20);
}


// ==== 00d18c44  FUN_00d18c44  size=716

void FUN_00d18c44(long param_1,char *param_2)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_68;
  
  puVar9 = &local_80;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "cameraIndex";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  cVar3 = *param_2;
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar2 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar2,6);
  if (cVar3 < 0) {
    local_80 = CONCAT31(local_80._1_3_,0x2d);
    puVar5 = (undefined1 *)FUN_00cee978(-(int)cVar3,(ulong)&local_80 | 1);
    if (&local_80 == (undefined4 *)puVar5) goto LAB_00d18d14;
  }
  else {
    puVar5 = (undefined1 *)FUN_00cee978((int)cVar3,&local_80);
    puVar9 = &local_80;
    if (&local_80 == (undefined4 *)puVar5) goto LAB_00d18d14;
  }
  do {
    puVar10 = (undefined1 *)((long)puVar9 + 1);
    FUN_018f9c4c(*(undefined8 *)*puVar2,*(undefined1 *)puVar9);
    puVar9 = (undefined4 *)puVar10;
  } while (puVar5 != puVar10);
LAB_00d18d14:
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar2);
  }
  fVar13 = *(float *)(param_2 + 4);
  fVar15 = *(float *)(param_2 + 8);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "pixel";
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar11 = *(long *)(lVar6 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c(SUB84((double)fVar13,0),*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(lVar6 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  FUN_00d1826c(SUB84((double)fVar15,0),*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  uVar14 = *(undefined8 *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(param_2 + 0x18);
  uVar17 = *(undefined8 *)(param_2 + 0x20);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "ray";
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar11 = *(long *)(lVar6 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c((int)uVar14,*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar11 = *(long *)(lVar6 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c((int)uVar16,*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(lVar6 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  FUN_00d1826c((int)uVar17,*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  pauVar1 = (undefined1 (*) [16])(param_2 + 0x30);
  local_80 = (undefined4)*(undefined8 *)*pauVar1;
  uStack_78 = (undefined4)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
  auVar12 = NEON_ext(*pauVar1,*pauVar1,8,1);
  uStack_7c = auVar12._0_4_;
  uStack_74 = auVar12._4_4_;
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "covariance";
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d19168(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20),&local_80);
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d18f10  FUN_00d18f10  size=568

undefined4 FUN_00d18f10(long param_1)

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
  if (((*PTR_DAT_0199efc0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199efc0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199efc8 = 0x171a6b09600187dc;
    FUN_01921464(PTR_DAT_0199efc0);
  }
  puVar5 = PTR_DAT_0199efc8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199efc8,PTR_DAT_0199efc8);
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
                    /* try { // try from 00d18f98 to 00d18faf has its CatchHandler @ 00d19148 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d18fd4 to 00d18fff has its CatchHandler @ 00d1914c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d1901c to 00d1901f has its CatchHandler @ 00d19150 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d19078 to 00d1907b has its CatchHandler @ 00d1914c */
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


// ==== 00d19168  FUN_00d19168  size=316

void FUN_00d19168(long param_1,float *param_2)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  FUN_00cef424();
  uVar1 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d1826c((double)*param_2,*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0xf8);
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d1826c((double)param_2[1],*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(param_1);
  FUN_00cef424(param_1);
  uVar1 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d1826c((double)param_2[2],*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0xf8);
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  FUN_00d1826c((double)param_2[3],*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(param_1);
  return;
}


// ==== 00d192a4  FUN_00d192a4  size=480

void FUN_00d192a4(long param_1,short *param_2)

{
  undefined8 *puVar1;
  short sVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_64 [12];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(param_1 + 0x20);
  FUN_00d19484();
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "led_index";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  sVar2 = *param_2;
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (sVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-(int)sVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978((int)sVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "blob_index";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  sVar2 = param_2[1];
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (sVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-(int)sVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978((int)sVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)(param_1 + 0x20));
}


// ==== 00d19484  FUN_00d19484  size=568

undefined4 FUN_00d19484(long param_1)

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
  if (((*PTR_DAT_0199efd0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199efd0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199efd8 = 0xf07490775f5a8e98;
    FUN_01921464(PTR_DAT_0199efd0);
  }
  puVar5 = PTR_DAT_0199efd8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199efd8,PTR_DAT_0199efd8);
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
                    /* try { // try from 00d1950c to 00d19523 has its CatchHandler @ 00d196bc */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d19548 to 00d19573 has its CatchHandler @ 00d196c0 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d19590 to 00d19593 has its CatchHandler @ 00d196c4 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d195ec to 00d195ef has its CatchHandler @ 00d196c0 */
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


// ==== 00d1b7a4  FUN_00d1b7a4  size=1840

/* WARNING: Type propagation algorithm not settling */

void FUN_00d1b7a4(undefined8 param_1,long param_2,long param_3)

{
  int *piVar1;
  void *pvVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double local_1e0;
  double dStack_1d8;
  double local_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  double dStack_1b0;
  double local_1a8;
  double dStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  double local_178;
  double dStack_170;
  double local_168;
  double dStack_160;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 local_9c [4];
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  int local_90;
  int local_8c [3];
  undefined4 local_78;
  undefined4 local_74;
  
  *(undefined8 *)(param_3 + 0x218) = 0;
  *(undefined8 *)(param_3 + 0x210) = 0;
  *(undefined4 *)(param_3 + 0x228) = 0;
  *(undefined8 *)(param_3 + 0x220) = 0;
  *(undefined8 *)(param_3 + 0x238) = 0;
  *(undefined8 *)(param_3 + 0x248) = 0;
  *(undefined8 *)(param_3 + 0x240) = 0;
  *(undefined4 *)(param_3 + 0x250) = 0;
  *(undefined8 *)(param_3 + 0x260) = 0;
  *(undefined8 *)(param_3 + 600) = 0;
  *(undefined8 *)(param_3 + 0x270) = 0;
  *(undefined8 *)(param_3 + 0x268) = 0;
  *(undefined8 *)(param_3 + 0x2a8) = 0xbff0000000000000;
  *(undefined4 *)(param_3 + 0x278) = 0;
  *(undefined8 *)(param_3 + 0x2d8) = 0x7ff8000000000000;
  *(undefined8 *)(param_3 + 0x308) = 0x3ff0000000000000;
  *(undefined8 *)(param_3 + 0x328) = 0x3ff0000000000000;
  *(undefined8 *)(param_3 + 0x348) = 0x3ff0000000000000;
  *(undefined8 *)(param_3 + 0x288) = 0;
  *(undefined8 *)(param_3 + 0x280) = 0;
  *(undefined8 *)(param_3 + 0x298) = 0;
  *(undefined8 *)(param_3 + 0x290) = 0;
  *(undefined4 *)(param_3 + 0x2a0) = 0;
  *(undefined8 *)(param_3 + 0x2d0) = 0;
  *(undefined8 *)(param_3 + 0x2b8) = 0;
  *(undefined8 *)(param_3 + 0x2b0) = 0;
  *(undefined8 *)(param_3 + 0x2c8) = 0;
  *(undefined8 *)(param_3 + 0x2c0) = 0;
  *(undefined8 *)(param_3 + 0x2e8) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x2e0) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x2f8) = 0xffffffffffffffff;
  *(undefined8 *)(param_3 + 0x2f0) = 0xffffffffffffffff;
  *(undefined1 *)(param_3 + 0x300) = 0;
  *(undefined8 *)(param_3 + 800) = 0;
  *(undefined8 *)(param_3 + 0x310) = 0;
  *(undefined8 *)(param_3 + 0x318) = 0;
  *(undefined8 *)(param_3 + 0x340) = 0;
  *(undefined8 *)(param_3 + 0x330) = 0;
  *(undefined8 *)(param_3 + 0x338) = 0;
  *(undefined1 *)(param_3 + 0x350) = 0;
  *(undefined8 *)(param_3 + 0x3a0) = 0;
  *(undefined8 *)(param_3 + 0x398) = 0;
  *(undefined8 *)(param_3 + 0x3b0) = 0;
  *(undefined8 *)(param_3 + 0x3a8) = 0;
  *(undefined8 *)(param_3 + 0x3c0) = 0;
  *(undefined8 *)(param_3 + 0x3b8) = 0;
  *(undefined8 *)(param_3 + 0x3d0) = 0;
  *(undefined8 *)(param_3 + 0x3c8) = 0;
  *(undefined8 *)(param_3 + 0x3e0) = 0;
  *(undefined8 *)(param_3 + 0x3d8) = 0;
  *(undefined8 *)(param_3 + 0x400) = 0;
  *(undefined8 *)(param_3 + 0x3f8) = 0;
  *(undefined8 *)(param_3 + 0x410) = 0;
  *(undefined8 *)(param_3 + 0x408) = 0;
  *(undefined8 *)(param_3 + 0x420) = 0;
  *(undefined8 *)(param_3 + 0x418) = 0;
  *(undefined8 *)(param_3 + 0x430) = 0;
  *(undefined8 *)(param_3 + 0x428) = 0;
  *(undefined8 *)(param_3 + 0x440) = 0;
  *(undefined8 *)(param_3 + 0x438) = 0;
  *(undefined8 *)(param_3 + 0x460) = 0;
  *(undefined8 *)(param_3 + 0x458) = 0;
  *(undefined8 *)(param_3 + 0x450) = 0;
  *(undefined8 *)(param_3 + 0x448) = 0;
  *(undefined8 *)(param_3 + 0x360) = 0;
  *(double *)(param_3 + 0x358) = 0.0;
  *(undefined8 *)(param_3 + 0x370) = 0;
  *(double *)(param_3 + 0x368) = 0.0;
  *(undefined8 *)(param_3 + 0x380) = 0;
  *(double *)(param_3 + 0x378) = 0.0;
  *(undefined8 *)(param_3 + 0x390) = 0;
  *(double *)(param_3 + 0x388) = 0.0;
  *(undefined8 *)(param_3 + 0x3f0) = 0;
  *(double *)(param_3 + 1000) = 0.0;
  *(undefined8 *)(param_3 + 0x470) = 0;
  *(undefined8 *)(param_3 + 0x468) = 0;
  *(undefined8 *)(param_3 + 0x480) = 0;
  *(undefined8 *)(param_3 + 0x478) = 0;
  *(undefined8 *)(param_3 + 0x490) = 0;
  *(undefined8 *)(param_3 + 0x488) = 0;
  *(undefined8 *)(param_3 + 0x4a0) = 0;
  *(undefined8 *)(param_3 + 0x498) = 0;
  *(undefined1 *)(param_3 + 0x4a8) = 0;
  *(undefined8 *)(param_3 + 0x230) = param_1;
  *(undefined8 *)(param_3 + 0x208) = param_1;
  *(double *)(param_3 + 0x358) = (double)*(float *)(param_2 + 0x10c);
  *(double *)(param_3 + 0x400) = (double)*(float *)(param_2 + 0x130);
  *(double *)(param_3 + 0x360) = (double)*(float *)(param_2 + 0x110);
  *(double *)(param_3 + 0x408) = (double)*(float *)(param_2 + 0x134);
  piVar1 = local_8c + 1;
  *(double *)(param_3 + 0x368) = (double)*(float *)(param_2 + 0x114);
  *(double *)(param_3 + 0x410) = (double)*(float *)(param_2 + 0x138);
  *(double *)(param_3 + 1000) = (double)*(float *)(param_2 + 0xf4);
  *(double *)(param_3 + 0x490) = (double)*(float *)(param_2 + 0x100);
  *(double *)(param_3 + 0x370) = (double)*(float *)(param_2 + 0x118);
  *(double *)(param_3 + 0x418) = (double)*(float *)(param_2 + 0x13c);
  *(double *)(param_3 + 0x378) = (double)*(float *)(param_2 + 0x11c);
  *(double *)(param_3 + 0x420) = (double)*(float *)(param_2 + 0x140);
  *(double *)(param_3 + 0x380) = (double)*(float *)(param_2 + 0x120);
  *(double *)(param_3 + 0x428) = (double)*(float *)(param_2 + 0x144);
  *(double *)(param_3 + 0x3f0) = (double)*(float *)(param_2 + 0xf8);
  *(double *)(param_3 + 0x498) = (double)*(float *)(param_2 + 0x104);
  *(double *)(param_3 + 0x388) = (double)*(float *)(param_2 + 0x124);
  *(double *)(param_3 + 0x430) = (double)*(float *)(param_2 + 0x148);
  *(double *)(param_3 + 0x390) = (double)*(float *)(param_2 + 0x128);
  *(double *)(param_3 + 0x438) = (double)*(float *)(param_2 + 0x14c);
  *(double *)(param_3 + 0x398) = (double)*(float *)(param_2 + 300);
  *(double *)(param_3 + 0x440) = (double)*(float *)(param_2 + 0x150);
  *(double *)(param_3 + 0x3f8) = (double)*(float *)(param_2 + 0xfc);
  *(double *)(param_3 + 0x4a0) = (double)*(float *)(param_2 + 0x108);
  dStack_148 = *(double *)(param_3 + 0x360);
  local_150 = *(double *)(param_3 + 0x358);
  dStack_138 = *(double *)(param_3 + 0x370);
  local_140 = *(double *)(param_3 + 0x368);
  dStack_128 = *(double *)(param_3 + 0x380);
  local_130 = *(double *)(param_3 + 0x378);
  local_118 = *(double *)(param_3 + 0x390);
  local_120 = *(double *)(param_3 + 0x388);
  local_110 = *(double *)(param_3 + 0x398);
  local_a8 = 3;
  local_74 = 3;
  local_78 = 3;
  local_8c[1] = 3;
  local_98[0] = 0x4f;
  local_94[0] = 0x53;
  local_8c[2] = 3;
  local_8c[0] = -1;
  FUN_0189458c(local_94,local_98,&local_74,&local_78,&local_150,&local_a8,&local_108,&dStack_f0,
               piVar1,&dStack_f0,local_8c + 2,&local_200,local_8c,&local_90);
  local_8c[0] = (int)(long)local_200;
  lVar3 = (long)local_8c[0] << 3;
  if ((ulong)(long)local_8c[0] >> 0x3d != 0) {
    lVar3 = -1;
  }
  pvVar2 = (void *)thunk_FUN_0068b3fc(lVar3);
  FUN_0189458c(local_94,local_98,&local_74,&local_78,&local_150,&local_a8,&local_108,&dStack_f0,
               piVar1,&dStack_f0,local_8c + 2,pvVar2,local_8c,&local_90);
  free(pvVar2);
  dVar6 = 1.0 / local_108;
  dVar4 = 1.0 / dStack_100;
  if (local_108 * 1000000000.0 <= local_108) {
    dVar6 = 0.0;
  }
  if (dStack_100 * 1000000000.0 <= local_108) {
    dVar4 = 0.0;
  }
  dVar5 = 1.0 / local_f8;
  if (local_f8 * 1000000000.0 <= local_108) {
    dVar5 = 0.0;
  }
  local_d8 = dVar4 * local_d8;
  dStack_d0 = dVar4 * dStack_d0;
  dVar4 = dVar4 * local_c8;
  dStack_f0 = dVar6 * dStack_f0;
  local_e8 = dVar6 * local_e8;
  dVar6 = dVar6 * dStack_e0;
  dStack_c0 = dVar5 * dStack_c0;
  local_b8 = dVar5 * local_b8;
  dVar5 = dVar5 * dStack_b0;
  local_1c0 = *(double *)(param_3 + 0x440);
  dStack_1f8 = *(double *)(param_3 + 0x408);
  local_200 = *(double *)(param_3 + 0x400);
  *(double *)(param_3 + 0x3a0) =
       local_d8 * dStack_148 + local_150 * dStack_f0 + local_140 * dStack_c0;
  *(double *)(param_3 + 0x3e0) = dVar4 * local_118 + local_120 * dVar6 + local_110 * dVar5;
  dStack_1e8 = *(double *)(param_3 + 0x418);
  local_1f0 = *(double *)(param_3 + 0x410);
  dStack_1d8 = *(double *)(param_3 + 0x428);
  local_1e0 = *(double *)(param_3 + 0x420);
  local_1c8 = *(double *)(param_3 + 0x438);
  local_1d0 = *(double *)(param_3 + 0x430);
  *(double *)(param_3 + 0x3a8) =
       local_d8 * local_130 + dStack_138 * dStack_f0 + dStack_128 * dStack_c0;
  *(double *)(param_3 + 0x3b0) =
       local_d8 * local_118 + local_120 * dStack_f0 + local_110 * dStack_c0;
  *(double *)(param_3 + 0x3b8) =
       dStack_d0 * dStack_148 + local_150 * local_e8 + local_140 * local_b8;
  *(double *)(param_3 + 0x3c0) =
       dStack_d0 * local_130 + dStack_138 * local_e8 + dStack_128 * local_b8;
  *(double *)(param_3 + 0x3c8) = dStack_d0 * local_118 + local_120 * local_e8 + local_110 * local_b8
  ;
  *(double *)(param_3 + 0x3d0) = dVar4 * dStack_148 + local_150 * dVar6 + local_140 * dVar5;
  *(double *)(param_3 + 0x3d8) = dVar4 * local_130 + dStack_138 * dVar6 + dStack_128 * dVar5;
  local_94[0] = 0x4f;
  local_90 = -1;
  local_74 = 3;
  local_78 = 3;
  local_8c[2] = 3;
  local_8c[0] = 3;
  local_9c[0] = 0x53;
  local_8c[1] = 3;
  FUN_0189458c(local_9c,local_94,&local_78,local_8c + 2,&local_200,&local_74,&local_1b8,&dStack_1a0,
               local_8c,&dStack_1a0,piVar1,&local_a8,&local_90,local_98);
  local_90 = (int)(long)(double)CONCAT44(uStack_a4,local_a8);
  lVar3 = (long)local_90 << 3;
  if ((ulong)(long)local_90 >> 0x3d != 0) {
    lVar3 = -1;
  }
  pvVar2 = (void *)thunk_FUN_0068b3fc(lVar3);
  FUN_0189458c(local_9c,local_94,&local_78,local_8c + 2,&local_200,&local_74,&local_1b8,&dStack_1a0,
               local_8c,&dStack_1a0,piVar1,pvVar2,&local_90,local_98);
  free(pvVar2);
  dVar6 = 1.0 / local_1b8;
  dVar4 = 1.0 / dStack_1b0;
  if (local_1b8 * 1000000000.0 <= local_1b8) {
    dVar6 = 0.0;
  }
  if (dStack_1b0 * 1000000000.0 <= local_1b8) {
    dVar4 = 0.0;
  }
  dVar5 = 1.0 / local_1a8;
  if (local_1a8 * 1000000000.0 <= local_1b8) {
    dVar5 = 0.0;
  }
  local_188 = dVar4 * local_188;
  dStack_180 = dVar4 * dStack_180;
  dVar4 = dVar4 * local_178;
  dStack_1a0 = dVar6 * dStack_1a0;
  local_198 = dVar6 * local_198;
  dVar6 = dVar6 * dStack_190;
  dStack_170 = dVar5 * dStack_170;
  local_168 = dVar5 * local_168;
  dVar5 = dVar5 * dStack_160;
  *(undefined1 *)(param_3 + 0x4a8) = 1;
  *(undefined4 *)(param_3 + 0x288) = 1;
  *(undefined8 *)(param_3 + 600) = param_1;
  *(undefined8 *)(param_3 + 0x280) = param_1;
  *(double *)(param_3 + 0x448) =
       local_188 * dStack_1f8 + local_200 * dStack_1a0 + local_1f0 * dStack_170;
  *(double *)(param_3 + 0x450) =
       local_188 * local_1e0 + dStack_1e8 * dStack_1a0 + dStack_1d8 * dStack_170;
  *(double *)(param_3 + 0x458) =
       local_188 * local_1c8 + local_1d0 * dStack_1a0 + local_1c0 * dStack_170;
  *(double *)(param_3 + 0x460) =
       dStack_180 * dStack_1f8 + local_200 * local_198 + local_1f0 * local_168;
  *(double *)(param_3 + 0x468) =
       dStack_180 * local_1e0 + dStack_1e8 * local_198 + dStack_1d8 * local_168;
  *(double *)(param_3 + 0x470) =
       dStack_180 * local_1c8 + local_1d0 * local_198 + local_1c0 * local_168;
  *(double *)(param_3 + 0x478) = dVar4 * dStack_1f8 + local_200 * dVar6 + local_1f0 * dVar5;
  *(double *)(param_3 + 0x480) = dVar4 * local_1e0 + dStack_1e8 * dVar6 + dStack_1d8 * dVar5;
  *(double *)(param_3 + 0x488) = dVar4 * local_1c8 + local_1d0 * dVar6 + local_1c0 * dVar5;
  *(ulong *)(param_3 + 0x28c) =
       CONCAT44((float)*(double *)(param_3 + 0x3f0),(float)*(double *)(param_3 + 1000));
  *(float *)(param_3 + 0x294) = (float)*(double *)(param_3 + 0x3f8);
  *(ulong *)(param_3 + 0x298) =
       CONCAT44((float)*(double *)(param_3 + 0x498),(float)*(double *)(param_3 + 0x490));
  *(float *)(param_3 + 0x2a0) = (float)*(double *)(param_3 + 0x4a0);
  return;
}


// ==== 00d1bed4  FUN_00d1bed4  size=48

undefined8 FUN_00d1bed4(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(PTR_DAT_0199f070 + 0x20);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d1bef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,param_1,param_2);
    return uVar1;
  }
  return 0;
}


// ==== 00d1bf04  FUN_00d1bf04  size=44

void FUN_00d1bf04(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199f048 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00d1bf30  FUN_00d1bf30  size=28

void FUN_00d1bf30(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199f048 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00d1bf4c  FUN_00d1bf4c  size=16

void FUN_00d1bf4c(long param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00d1bf58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2,param_3);
  return;
}


// ==== 00d1bf5c  FUN_00d1bf5c  size=72

long FUN_00d1bf5c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PFbRKN11visiontypes2v120Integrat_0199f088) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PFbRKN11visiontypes2v120Integrat_0199f088),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d1c170  FUN_00d1c170  size=72

long FUN_00d1c170(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PFbRKN13constellation18VisionUpd_0199f098) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PFbRKN13constellation18VisionUpd_0199f098),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00de2600  FUN_00de2600  size=172

void FUN_00de2600(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  void *pvVar3;
  byte bVar4;
  void *pvVar5;
  bool bVar6;
  long lVar7;
  byte local_48 [8];
  uint local_40;
  void *local_38;
  
  FUN_006bdd64(local_48,param_2);
  lVar7 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00de2628 to 00de26a7 has its CatchHandler @ 00de26ac */
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  pvVar5 = local_38;
  bVar4 = local_48[0];
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,5);
  bVar6 = (bVar4 & 1) != 0;
  uVar2 = (uint)(bVar4 >> 1);
  if (bVar6) {
    uVar2 = local_40;
  }
  pvVar3 = (void *)((ulong)local_48 | 1);
  if (bVar6) {
    pvVar3 = pvVar5;
  }
  FUN_00cee86c(puVar1,pvVar3,uVar2);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00ef4c64  FUN_00ef4c64  size=8

undefined4 FUN_00ef4c64(long param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}


// ==== 00ef4c6c  FUN_00ef4c6c  size=8

undefined4 FUN_00ef4c6c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}


// ==== 00ef4c74  FUN_00ef4c74  size=508

void FUN_00ef4c74(undefined8 *param_1,double param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  iVar2 = (int)param_3[6];
  lVar4 = (long)iVar2;
  lVar5 = *param_3;
  uVar10 = param_3[1] - lVar5;
  lVar7 = 0;
  lVar9 = lVar4 * 0xe8;
  do {
    if ((ulong)((long)uVar10 >> 3) <= lVar4 + lVar7 + 1U) {
      if (iVar2 < 0) goto LAB_00ef4dc0;
      uVar6 = uVar10;
      if ((long)uVar10 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar8 = lVar5 - param_3[1];
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      if ((long)uVar8 <= (long)uVar10) {
        uVar8 = uVar10;
      }
      lVar9 = 0;
      uVar10 = 0;
      goto LAB_00ef4d98;
    }
    lVar3 = lVar7 * 8;
    lVar9 = lVar9 + 0xe8;
    lVar7 = lVar7 + 1;
  } while (DAT_00418260 <= ABS(*(double *)(lVar5 + lVar4 * 8 + 8 + lVar3) - param_2));
  lVar5 = param_3[3];
  uVar10 = (param_3[4] - lVar5 >> 3) * 0x34f72c234f72c235;
  *(int *)(param_3 + 6) = iVar2 + (int)lVar7;
  if ((ulong)(lVar4 + lVar7) <= uVar10 && uVar10 - (lVar4 + lVar7) != 0) {
    param_1[0x1c] = 0;
    lVar5 = lVar5 + lVar9;
    param_1[0x1c] = *(undefined8 *)(lVar5 + 0xe0);
    if (*(long *)(lVar5 + 0xe0) != 0) {
      uVar10 = 0;
      lVar9 = lVar5;
      do {
                    /* try { // try from 00ef4d34 to 00ef4d3f has its CatchHandler @ 00ef4e74 */
        FUN_00ef4e78(param_1,lVar9);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x38;
        param_1 = param_1 + 7;
      } while (uVar10 < *(ulong *)(lVar5 + 0xe0));
    }
    return;
  }
LAB_00ef4e6c:
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8();
LAB_00ef4d98:
  if (uVar6 * (uVar8 >> 3) - uVar10 == 0) goto LAB_00ef4e6c;
  if (ABS(*(double *)(lVar5 + uVar10 * 8) - param_2) < DAT_00418260) {
    lVar7 = param_3[3];
    *(int *)(param_3 + 6) = (int)uVar10;
    uVar6 = (param_3[4] - lVar7 >> 3) * 0x34f72c234f72c235;
    if (uVar10 <= uVar6 && uVar6 - uVar10 != 0) {
      param_1[0x1c] = 0;
      lVar7 = lVar7 + lVar9;
      param_1[0x1c] = *(undefined8 *)(lVar7 + 0xe0);
      if (*(long *)(lVar7 + 0xe0) == 0) {
        return;
      }
      uVar10 = 0;
      lVar9 = lVar7;
      do {
                    /* try { // try from 00ef4e44 to 00ef4e4f has its CatchHandler @ 00ef4e70 */
        FUN_00ef4e78(param_1,lVar9);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x38;
        param_1 = param_1 + 7;
      } while (uVar10 < *(ulong *)(lVar7 + 0xe0));
      return;
    }
    goto LAB_00ef4e6c;
  }
  lVar9 = lVar9 + 0xe8;
  bVar1 = lVar4 <= (long)uVar10;
  uVar10 = uVar10 + 1;
  if (bVar1) {
LAB_00ef4dc0:
    param_1[0x1c] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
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
    return;
  }
  goto LAB_00ef4d98;
}


// ==== 00ef4e78  FUN_00ef4e78  size=212

void FUN_00ef4e78(undefined8 *param_1,long *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0x333333333333333 < (ulong)(lVar4 * -0x3333333333333333)) {
                    /* try { // try from 00ef4f44 to 00ef4f4b has its CatchHandler @ 00ef4f50 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ef4ec0 to 00ef4ec3 has its CatchHandler @ 00ef4f50 */
    puVar3 = (undefined1 *)FUN_0068b3fc();
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + lVar4 * 0x10;
    puVar2 = (undefined1 *)param_2[1];
    for (puVar1 = (undefined1 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x50) {
      *puVar3 = *puVar1;
      *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar1 + 4);
      uVar6 = *(undefined8 *)(puVar1 + 0x18);
      uVar5 = *(undefined8 *)(puVar1 + 0x10);
      *(undefined8 *)(puVar3 + 0x20) = *(undefined8 *)(puVar1 + 0x20);
      *(undefined8 *)(puVar3 + 0x18) = uVar6;
      *(undefined8 *)(puVar3 + 0x10) = uVar5;
      uVar5 = *(undefined8 *)(puVar1 + 0x30);
      *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)(puVar1 + 0x38);
      *(undefined8 *)(puVar3 + 0x30) = uVar5;
      *(undefined4 *)(puVar3 + 0x40) = *(undefined4 *)(puVar1 + 0x40);
      puVar3 = puVar3 + 0x50;
    }
    param_1[1] = puVar3;
  }
                    /* try { // try from 00ef4f2c to 00ef4f2f has its CatchHandler @ 00ef4f4c */
  FUN_0071175c(param_1 + 3,param_2 + 3);
  *(int *)(param_1 + 6) = (int)param_2[6];
  return;
}


// ==== 00f9b4dc  FUN_00f9b4dc  size=292

void FUN_00f9b4dc(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00c999f0(param_1,param_1 + 1,&local_38,auStack_40,param_2 + 4);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x40);
        *(int *)(puVar2 + 4) = (int)param_2[4];
        lVar6 = param_2[6];
        lVar5 = param_2[5];
        lVar4 = param_2[7];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = local_38;
        puVar2[6] = lVar6;
        puVar2[5] = lVar5;
        puVar2[7] = lVar4;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00f9b5bc;
LAB_00f9b5ac:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00f9b5ac;
LAB_00f9b5bc:
        plVar1 = param_2 + 2;
        plVar3 = (long *)*plVar1;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar4 = *plVar1;
            plVar1 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar1;
          } while (*plVar3 != lVar4);
        }
      }
      param_2 = plVar3;
    } while (plVar3 != param_3);
  }
  return;
}


// ==== 00fd9514  FUN_00fd9514  size=20

int FUN_00fd9514(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (2 < iVar1 - 1U) {
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 00fd9528  FUN_00fd9528  size=652

void FUN_00fd9528(ulong param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  double dVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  *param_3 = param_1;
  param_3[1] = 0;
  *(uint *)((long)param_3 + 0xc) = (uint)*(byte *)((long)param_2 + 0x1c4);
  if (*(char *)((long)param_2 + 0x1c1) != '\0') {
    *(undefined4 *)(param_3 + 1) = 1;
  }
  if (*(char *)((long)param_2 + 0x1c3) != '\0') {
    *(undefined4 *)((long)param_3 + 0xc) = 2;
  }
  if ((char)param_2[0x38] != '\0') {
    *(undefined4 *)(param_3 + 1) = 2;
  }
  dVar10 = (double)param_2[3];
  dVar9 = (double)param_2[2];
  dVar12 = (double)param_2[5];
  dVar11 = (double)param_2[4];
  dVar8 = (double)param_2[7];
  dVar1 = (double)param_2[6];
  dVar7 = (double)param_2[8];
  plVar6 = param_4 + 1;
  plVar4 = (long *)*plVar6;
  plVar3 = plVar6;
  if (plVar4 != (long *)0x0) {
    do {
      if ((ulong)plVar4[4] >= param_1) {
        plVar3 = plVar4;
      }
      plVar4 = (long *)plVar4[(ulong)plVar4[4] < param_1];
    } while (plVar4 != (long *)0x0);
    if (((plVar3 != plVar6) && ((ulong)plVar3[4] <= param_1)) &&
       (dVar11 * (double)plVar3[8] + dVar9 * (double)plVar3[6] +
        dVar12 * (double)plVar3[9] + dVar10 * (double)plVar3[7] < 0.0)) {
      dVar11 = -dVar11;
      dVar12 = -dVar12;
      dVar9 = -dVar9;
      dVar10 = -dVar10;
    }
  }
  param_3[2] = CONCAT44((float)dVar10,(float)dVar9);
  param_3[3] = CONCAT44((float)dVar12,(float)dVar11);
  param_3[4] = CONCAT44((float)dVar8,(float)dVar1);
  *(float *)(param_3 + 5) = (float)dVar7;
  param_3[6] = param_2[0x1c];
  *(float *)(param_3 + 7) = (float)(double)param_2[0x10];
  *(float *)((long)param_3 + 0x3c) = (float)(double)param_2[0x11];
  *(float *)(param_3 + 8) = (float)(double)param_2[0x12];
  *(float *)((long)param_3 + 0x44) = (float)(double)param_2[10];
  *(float *)(param_3 + 9) = (float)(double)param_2[0xb];
  *(float *)((long)param_3 + 0x4c) = (float)(double)param_2[0xc];
  *(float *)(param_3 + 10) = (float)(double)param_2[0x13];
  *(float *)((long)param_3 + 0x54) = (float)(double)param_2[0x14];
  *(float *)(param_3 + 0xb) = (float)(double)param_2[0x15];
  *(float *)((long)param_3 + 0x5c) = (float)(double)param_2[0xd];
  *(float *)(param_3 + 0xc) = (float)(double)param_2[0xe];
  *(float *)((long)param_3 + 100) = (float)(double)param_2[0xf];
  if ((long *)*plVar6 == (long *)0x0) {
    puVar5 = (undefined8 *)*plVar6;
    plVar3 = plVar6;
  }
  else {
    plVar4 = (long *)*plVar6;
    plVar3 = param_4 + 1;
LAB_00fd96c4:
    do {
      plVar6 = plVar4;
      if ((ulong)plVar6[4] <= param_1) {
        if ((ulong)plVar6[4] < param_1) {
          plVar3 = plVar6 + 1;
          plVar4 = (long *)*plVar3;
          if ((long *)*plVar3 != (long *)0x0) goto LAB_00fd96c4;
        }
        puVar5 = (undefined8 *)*plVar3;
        goto joined_r0x00fd970c;
      }
      plVar4 = (long *)*plVar6;
      plVar3 = plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
    puVar5 = (undefined8 *)*plVar6;
  }
joined_r0x00fd970c:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x50);
    puVar5[4] = param_1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar6;
    *plVar3 = (long)puVar5;
    puVar2 = puVar5;
    if (*(long *)*param_4 != 0) {
      *param_4 = *(long *)*param_4;
      puVar2 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(param_4[1],puVar2);
    param_4[2] = param_4[2] + 1;
  }
  puVar5[7] = dVar10;
  puVar5[6] = dVar9;
  puVar5[9] = dVar12;
  puVar5[8] = dVar11;
  param_3[0xd] = *param_2;
  param_3[0xf] = (long)((double)param_2[0x39] * 1000000000.0);
  param_3[0x10] = param_2[0x3a];
  param_3[0x11] = param_2[0x3b];
  return;
}


// ==== 00fd97b4  FUN_00fd97b4  size=1748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00fd97b4(long param_1)

{
  char *pcVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  puVar2 = PTR_PTR_01997190;
  if ((((*(char *)(param_1 + 0x1c0) == '\0') || (*(char *)(param_1 + 0x1c3) != '\0')) &&
      ((*(char *)(param_1 + 0x1c1) == '\0' || (*(char *)(param_1 + 0x1c4) != '\0')))) &&
     ((*(char *)(param_1 + 0x1c2) == '\0' || (*(char *)(param_1 + 0x1c5) != '\0')))) {
LAB_00fd98dc:
    dVar12 = *(double *)(param_1 + 0x30);
    if (((NAN(dVar12)) || (NAN(*(double *)(param_1 + 0x38)))) || (NAN(*(double *)(param_1 + 0x40))))
    {
LAB_00fd9a6c:
      if ((puVar2[0x10] & 0xf) != 0) {
        if (((DAT_019ceda8 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019ceda8), iVar5 != 0)) {
          DAT_019cedf0 = 0;
          DAT_019cede8 = _UNK_0040ef08;
          DAT_019cede0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019ceda8);
        }
        lVar6 = FUN_018f5418();
        lVar3 = DAT_019cede0;
        if ((lVar6 < DAT_019cede0) ||
           (lVar6 = FUN_0192a4f0(DAT_019cede0,DAT_019cede8 + lVar6), lVar6 != lVar3)) {
          FUN_0192a790(1,&DAT_019cedf0);
        }
        else {
          uVar4 = FUN_0192a640(0,&DAT_019cedf0);
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Constellation outputState has NaN in pose data.",
                       0x35,"constellation.tracking_engine.pose_data_nan",0x2b,uVar4);
        }
      }
      uVar7 = FUN_018047fc();
      if ((uVar7 & 1) != 0) goto LAB_00fd9ddc;
      dVar12 = *(double *)(param_1 + 0x30);
    }
    else {
      dVar13 = *(double *)(param_1 + 0x18);
      dVar11 = *(double *)(param_1 + 0x10);
      dVar14 = *(double *)(param_1 + 0x20);
      dVar8 = *(double *)(param_1 + 0x28);
      dVar10 = dVar11 * dVar11 + dVar13 * dVar13 + dVar14 * dVar14;
      if (DAT_004188a8 <= dVar10) {
        if (DAT_00418830 <= ABS(dVar8)) {
          dVar9 = atan(SQRT(dVar10) / dVar8);
          dVar9 = dVar9 + dVar9;
        }
        else {
          dVar9 = DAT_00418458;
          if (0.0 < dVar8) {
            dVar9 = DAT_00417e90;
          }
        }
        dVar9 = dVar9 / SQRT(dVar10);
        if (!NAN(dVar14 * dVar9)) goto LAB_00fd99b8;
        goto LAB_00fd9a6c;
      }
      dVar9 = 2.0 / dVar8 + (dVar10 * -0.6666666666666666) / (dVar8 * dVar8 * dVar8);
      if (NAN(dVar14 * dVar9)) goto LAB_00fd9a6c;
LAB_00fd99b8:
      if ((((((bool)(~(dVar11 * dVar9 < dVar13 * dVar9 || dVar13 * dVar9 <= dVar11 * dVar9) & 1)) ||
            (NAN(*(double *)(param_1 + 0x50)))) ||
           ((NAN(*(double *)(param_1 + 0x58)) ||
            ((NAN(*(double *)(param_1 + 0x60)) || (NAN(*(double *)(param_1 + 0x80)))))))) ||
          ((NAN(*(double *)(param_1 + 0x88)) ||
           (((((NAN(*(double *)(param_1 + 0x90)) || (NAN(*(double *)(param_1 + 0x68)))) ||
              (NAN(*(double *)(param_1 + 0x70)))) ||
             ((NAN(*(double *)(param_1 + 0x78)) || (NAN(*(double *)(param_1 + 0x98)))))) ||
            (NAN(*(double *)(param_1 + 0xa0)))))))) || (NAN(*(double *)(param_1 + 0xa8))))
      goto LAB_00fd9a6c;
    }
    if (((!NAN(dVar12 - dVar12)) &&
        (!NAN(*(double *)(param_1 + 0x38) - *(double *)(param_1 + 0x38)))) &&
       (!NAN(*(double *)(param_1 + 0x40) - *(double *)(param_1 + 0x40)))) {
      dVar11 = *(double *)(param_1 + 0x18);
      dVar10 = *(double *)(param_1 + 0x10);
      dVar13 = *(double *)(param_1 + 0x20);
      dVar12 = *(double *)(param_1 + 0x28);
      dVar8 = dVar10 * dVar10 + dVar11 * dVar11 + dVar13 * dVar13;
      if (DAT_004188a8 <= dVar8) {
        if (DAT_00418830 <= ABS(dVar12)) {
          dVar14 = atan(SQRT(dVar8) / dVar12);
          dVar14 = dVar14 + dVar14;
        }
        else {
          dVar14 = DAT_00418458;
          if (0.0 < dVar12) {
            dVar14 = DAT_00417e90;
          }
        }
        dVar14 = dVar14 / SQRT(dVar8);
      }
      else {
        dVar14 = 2.0 / dVar12 + (dVar8 * -0.6666666666666666) / (dVar12 * dVar12 * dVar12);
      }
      if ((((!NAN(dVar10 * dVar14 - dVar10 * dVar14)) &&
           (!NAN(dVar11 * dVar14 - dVar11 * dVar14) && !NAN(dVar13 * dVar14 - dVar13 * dVar14))) &&
          ((!NAN(*(double *)(param_1 + 0x50) - *(double *)(param_1 + 0x50)) &&
           ((!NAN(*(double *)(param_1 + 0x58) - *(double *)(param_1 + 0x58)) &&
            (!NAN(*(double *)(param_1 + 0x60) - *(double *)(param_1 + 0x60)))))))) &&
         ((!NAN(*(double *)(param_1 + 0x80) - *(double *)(param_1 + 0x80)) &&
          (((((!NAN(*(double *)(param_1 + 0x88) - *(double *)(param_1 + 0x88)) &&
              (!NAN(*(double *)(param_1 + 0x90) - *(double *)(param_1 + 0x90)))) &&
             (!NAN(*(double *)(param_1 + 0x68) - *(double *)(param_1 + 0x68)))) &&
            ((!NAN(*(double *)(param_1 + 0x70) - *(double *)(param_1 + 0x70)) &&
             (!NAN(*(double *)(param_1 + 0x78) - *(double *)(param_1 + 0x78)))))) &&
           ((!NAN(*(double *)(param_1 + 0x98) - *(double *)(param_1 + 0x98)) &&
            ((!NAN(*(double *)(param_1 + 0xa0) - *(double *)(param_1 + 0xa0)) &&
             (!NAN(*(double *)(param_1 + 0xa8) - *(double *)(param_1 + 0xa8)))))))))))) {
        return 1;
      }
    }
    if ((puVar2[0x10] & 0xf) != 0) {
      if (((DAT_019cedb0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019cedb0), iVar5 != 0)) {
        DAT_019cee10 = 0;
        DAT_019cee08 = _UNK_0040ef08;
        DAT_019cee00 = _DAT_0040ef00;
        FUN_01921464(&DAT_019cedb0);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_019cee00;
      if ((lVar6 < DAT_019cee00) ||
         (lVar6 = FUN_0192a4f0(DAT_019cee00,DAT_019cee08 + lVar6), lVar6 != lVar3)) {
        FUN_0192a790(1,&DAT_019cee10);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_019cee10);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Constellation outputState has INF in pose data.",0x35
                     ,"constellation.tracking_engine.pose_data_inf",0x2b,uVar4);
      }
    }
    uVar7 = FUN_018047fc();
    if ((uVar7 & 1) == 0) {
      return 1;
    }
    pcVar1 = "{}: {}Constellation outputState has INF in pose data.";
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019ceda0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019ceda0), iVar5 != 0)) {
        DAT_019cedd0 = 0;
        DAT_019cedc8 = _UNK_0040ef08;
        DAT_019cedc0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019ceda0);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_019cedc0;
      if ((lVar6 < DAT_019cedc0) ||
         (lVar6 = FUN_0192a4f0(DAT_019cedc0,DAT_019cedc8 + lVar6), lVar6 != lVar3)) {
        FUN_0192a790(1,&DAT_019cedd0);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_019cedd0);
        FUN_00fd9e88(PTR_PTR_01997190,1,
                     "{}: {}Constellation outputState has incorrect tracking flags. Position tracked: {}. Position valid: {}. Orientation tracked: {}. Orientation valid: {}. Velocity tracked: {}. Velocity valid: {}."
                     ,0xc1,"constellation.tracking_engine.incorrect_tracking_flags",0x36,uVar4,
                     *(undefined1 *)(param_1 + 0x1c0),*(undefined1 *)(param_1 + 0x1c3),
                     *(undefined1 *)(param_1 + 0x1c1),*(undefined1 *)(param_1 + 0x1c4),
                     *(undefined1 *)(param_1 + 0x1c2),*(undefined1 *)(param_1 + 0x1c5));
      }
    }
    uVar7 = FUN_018047fc();
    if ((uVar7 & 1) == 0) goto LAB_00fd98dc;
    FUN_00fd9fdc(0,"Fatal error",
                 "Constellation outputState has incorrect tracking flags. Position tracked: {}. Position valid: {}. Orientation tracked: {}. Orientation valid: {}. Velocity tracked: {}. Velocity valid: {}."
                 ,0xbb,*(undefined1 *)(param_1 + 0x1c0),*(undefined1 *)(param_1 + 0x1c3),
                 *(undefined1 *)(param_1 + 0x1c1),*(undefined1 *)(param_1 + 0x1c4),
                 *(undefined1 *)(param_1 + 0x1c2),*(undefined1 *)(param_1 + 0x1c5));
LAB_00fd9ddc:
    pcVar1 = "{}: {}Constellation outputState has NaN in pose data.";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error",pcVar1 + 6,0x2f);
}


// ==== 00fd9e88  FUN_00fd9e88  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd9e88(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,byte param_9
                 ,byte param_10,byte param_11,byte param_12,byte param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 *puStack_180;
  undefined *local_178;
  ulong uStack_170;
  undefined8 local_168;
  ulong uStack_160;
  undefined8 local_158;
  ulong uStack_150;
  undefined8 local_148;
  ulong uStack_140;
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  ulong uStack_120;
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
  uStack_170 = param_8 & 1;
  puStack_180 = &local_198;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_160 = (ulong)param_9 & 1;
  uStack_150 = (ulong)param_10 & 1;
  uStack_140 = (ulong)param_11 & 1;
  uStack_130 = (ulong)param_12 & 1;
  uStack_120 = (ulong)param_13 & 1;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_178 = PTR_FUN_01997438;
  local_168 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fd9f48 to 00fd9f77 has its CatchHandler @ 00fd9fbc */
  local_198 = param_7;
  uStack_190 = param_5;
  local_188 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x777777fd,&uStack_190,0);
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


// ==== 00fd9fdc  FUN_00fd9fdc  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd9fdc(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,ulong param_6,uint param_7,uint param_8,byte param_9,byte param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_190;
  undefined1 *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  ulong local_f0 [3];
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_178 = _UNK_004125e8;
  local_180 = _DAT_004125e0;
                    /* try { // try from 00fda038 to 00fda0bf has its CatchHandler @ 00fda0c0 */
  local_190 = puVar1;
  local_188 = auStack_170;
  FUN_0069f1a8(param_1 & 1,&local_190,param_2);
  local_f0[0] = param_5 & 1;
  local_f0[2] = param_6 & 1;
  local_f0[1] = 0;
  uStack_d8 = 0;
  local_d0 = (ulong)param_7 & 1;
  local_c0 = (ulong)param_8 & 1;
  local_b0 = (ulong)param_9 & 1;
  local_88[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = (ulong)param_10 & 1;
  uStack_c8 = 0;
  uStack_b8 = 0;
  local_78 = local_180;
  uStack_70 = local_180;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_68 = (undefined1 *)&local_190;
  FUN_0068fde8(local_88,param_3,param_4,0x777777,local_f0,0);
  uVar2 = FUN_0068fc8c(&local_190);
                    /* catch() { ... } // from try @ 00fda038 with catch @ 00fda0c0 */
  local_190 = puVar1;
  if (local_188 != auStack_170) {
    free(local_188);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 01003e34  FUN_01003e34  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01003e34(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78;
  char local_77 [8];
  undefined2 local_6f;
  undefined1 local_6d;
  void *local_68;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  
  local_50 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_ConstellationHealthMonitor_003812b5._0_8_;
  uVar2 = CONCAT26(s_ConstellationHealthMonitor_003812b5._16_2_,
                   s_ConstellationHealthMonitor_003812b5._10_6_);
  uVar1 = CONCAT62(s_ConstellationHealthMonitor_003812b5._10_6_,
                   s_ConstellationHealthMonitor_003812b5._8_2_);
  uStack_58 = _UNK_004125f8;
  local_60 = _DAT_004125f0;
  *(undefined8 *)(local_50 + 0x12) = s_ConstellationHealthMonitor_003812b5._18_8_;
  *(undefined8 *)(local_50 + 10) = uVar2;
  *(undefined8 *)(local_50 + 8) = uVar1;
  *(undefined8 *)local_50 = uVar3;
  local_50[0x1a] = '\0';
                    /* try { // try from 01003e84 to 01003e8f has its CatchHandler @ 010040a0 */
  FUN_0100e240(param_2,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar1 = s_Camera_CHM_003b17b3._0_8_;
  *param_2 = (long)(PTR_DAT_019a2f60 + 0x10);
  uVar2 = s_Camera_CHM_003b17b3._0_8_;
  local_78 = 0x14;
  local_6f = 0x4d48;
  local_6d = 0;
  s_Camera_CHM_003b17b3[0] = (char)uVar1;
  s_Camera_CHM_003b17b3[1] = SUB81(uVar1,1);
  s_Camera_CHM_003b17b3[2] = SUB81(uVar1,2);
  s_Camera_CHM_003b17b3[3] = SUB81(uVar1,3);
  s_Camera_CHM_003b17b3[4] = SUB81(uVar1,4);
  s_Camera_CHM_003b17b3[5] = SUB81(uVar1,5);
  s_Camera_CHM_003b17b3[6] = SUB81(uVar1,6);
  s_Camera_CHM_003b17b3[7] = SUB81(uVar1,7);
  local_77[0] = s_Camera_CHM_003b17b3[0];
  local_77[1] = s_Camera_CHM_003b17b3[1];
  local_77[2] = s_Camera_CHM_003b17b3[2];
  local_77[3] = s_Camera_CHM_003b17b3[3];
  local_77[4] = s_Camera_CHM_003b17b3[4];
  local_77[5] = s_Camera_CHM_003b17b3[5];
  local_77[6] = s_Camera_CHM_003b17b3[6];
  local_77[7] = s_Camera_CHM_003b17b3[7];
                    /* try { // try from 01003ee8 to 01003f03 has its CatchHandler @ 0100407c */
  s_Camera_CHM_003b17b3._0_8_ = uVar2;
  FUN_0100f630(param_1,0xbff0000000000000,*(undefined8 *)(PTR_DAT_019a2f68 + 0x10),param_2 + 4,
               &local_78,0,0);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  param_2[0x2f] = 0;
  param_2[0x2e] = 0;
  param_2[0x31] = 0;
  param_2[0x30] = 0;
  *(undefined8 *)((long)param_2 + 0x192) = 0;
  *(undefined8 *)((long)param_2 + 0x18a) = 0;
  local_90[0] = 0x10;
  local_90[1] = 0x49;
  local_90[2] = 0x4d;
  local_90[3] = 0x55;
  local_90[4] = 0x31;
  local_90[5] = 0x2d;
  local_90[6] = 0x43;
  local_90[7] = 0x48;
  local_90[8] = 0x4d;
  local_90[9] = 0;
  param_2[0x34] = 0;
  *(undefined2 *)(param_2 + 0x35) = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  puVar4 = PTR_DAT_019a2f70;
                    /* try { // try from 01003f64 to 01003f7b has its CatchHandler @ 01004034 */
  FUN_0100f630(0xbff0000000000000,0xbff0000000000000,*(undefined8 *)(PTR_DAT_019a2f70 + 0x10),
               param_2 + 0x38,local_90,0,0);
  param_2[99] = 0;
  param_2[0x62] = 0;
  local_a8[0] = 0x10;
  local_a8[9] = 0;
  local_a8[1] = 0x49;
  local_a8[2] = 0x4d;
  local_a8[3] = 0x55;
  local_a8[4] = 0x32;
  local_a8[5] = 0x2d;
  local_a8[6] = 0x43;
  local_a8[7] = 0x48;
  local_a8[8] = 0x4d;
  param_2[100] = 0;
  *(undefined2 *)(param_2 + 0x65) = 0;
  param_2[0x67] = 0;
  param_2[0x66] = 0;
                    /* try { // try from 01003fbc to 01003fd3 has its CatchHandler @ 01004014 */
  FUN_0100f630(0xbff0000000000000,0xbff0000000000000,*(undefined8 *)(puVar4 + 0x10),param_2 + 0x68,
               local_a8,0,0);
  param_2[0x93] = 0;
  param_2[0x92] = 0;
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  return;
}


// ==== 01004154  FUN_01004154  size=452

void FUN_01004154(long param_1,ulong param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  byte local_40 [16];
  void *local_30;
  
  if (param_2 == 0) {
LAB_01004264:
    *(long *)(param_1 + 400) = *(long *)(param_1 + 400) + 1;
    return;
  }
  if (*(long *)(param_3 + 0x68) == 0) {
    uVar5 = 1;
    plVar7 = (long *)(param_3 + 0xd8);
    do {
      uVar11 = uVar5;
      if (param_2 == uVar11) {
        bVar6 = uVar11 <= param_2 && param_2 != uVar11;
        uVar11 = param_2 & 0xffffffff;
        iVar4 = (int)param_2;
        uVar5 = param_2;
        goto joined_r0x010041c8;
      }
      lVar8 = *plVar7;
      uVar5 = uVar11 + 1;
      plVar7 = plVar7 + 0xe;
    } while (lVar8 == 0);
    bVar6 = uVar11 < param_2;
    iVar4 = (int)uVar11;
    uVar5 = uVar11;
joined_r0x010041c8:
    if (iVar4 != 0) {
      *(long *)(param_1 + 0x188) = *(long *)(param_1 + 0x188) + 1;
    }
  }
  else {
    uVar5 = 0;
    uVar11 = 0;
    bVar6 = true;
  }
  puVar2 = PTR_DAT_019a2f78;
  if (!bVar6) goto LAB_01004264;
  lVar10 = param_3 + uVar11 * 0x70;
  lVar8 = *(long *)(lVar10 + 0x28);
  uVar3 = *(undefined8 *)(lVar10 + 0x38);
  uVar5 = uVar5 & 0xffffffff;
  if (uVar5 < param_2) {
    plVar7 = (long *)(param_3 + uVar5 * 0x70 + 0x68);
    do {
      if (*plVar7 != 0) {
        lVar1 = lVar8 - plVar7[-8];
        lVar10 = -lVar1;
        if (-1 < lVar1) {
          lVar10 = lVar1;
        }
        if ((long)(*(double *)(puVar2 + 0x10) * 1000000000.0) <= lVar10) {
          *(undefined1 *)(param_1 + 0x198) = 1;
        }
      }
      uVar5 = uVar5 + 1;
      plVar7 = plVar7 + 0xe;
    } while (uVar5 < param_2);
  }
  FUN_01010640(local_40,param_1 + 0x20,lVar8,uVar3,param_4,1);
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  uVar9 = *(ulong *)(param_1 + 0x180);
  uVar5 = *(ulong *)(param_3 + uVar11 * 0x70);
  if (uVar9 + 1 < uVar5) {
    *(ulong *)(param_1 + 0x170) = (uVar5 - uVar9) + *(long *)(param_1 + 0x170);
  }
  else {
    *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x170) + 1;
    if (uVar5 == 0) {
      *(long *)(param_1 + 0x178) = *(long *)(param_1 + 0x178) + 1;
      goto LAB_01004304;
    }
  }
  if (uVar5 < uVar9) {
    *(undefined1 *)(param_1 + 0x199) = 1;
  }
LAB_01004304:
  *(ulong *)(param_1 + 0x180) = uVar5;
  return;
}


// ==== 01004318  FUN_01004318  size=168

void FUN_01004318(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(motionData.empty())",&DAT_0040e0d9,0);
  }
  if (*(long *)(param_3 + 8) == *(long *)(param_1 + 0x1a0)) {
    lVar1 = param_1 + 0x1a0;
    do {
      param_1 = FUN_010043c0(param_1,param_3,lVar1,param_4);
      param_2 = param_2 + -1;
      param_3 = param_3 + 0x60;
    } while (param_2 != 0);
  }
  else if (*(long *)(param_3 + 8) == *(long *)(param_1 + 800)) {
    lVar1 = param_1 + 800;
    do {
      param_1 = FUN_010043c0(param_1,param_3,lVar1,param_4);
      param_2 = param_2 + -1;
      param_3 = param_3 + 0x60;
    } while (param_2 != 0);
  }
  return;
}


// ==== 010043c0  FUN_010043c0  size=480

void FUN_010043c0(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  ulong uVar1;
  double dVar2;
  byte local_50 [16];
  void *local_40;
  
  uVar1 = FUN_01010bb4(param_3 + 0x20);
  if (((uVar1 & 1) != 0) &&
     (dVar2 = (double)*(long *)(param_2 + 0x40) / 1000000000.0 - *(double *)(param_3 + 0x10),
     *(double *)(PTR_DAT_019a2f80 + 0x10) < dVar2)) {
    if (*(double *)(param_3 + 0x170) < dVar2) {
      *(double *)(param_3 + 0x170) = dVar2;
    }
    if (*(double *)(param_3 + 0x18) < dVar2) {
      *(double *)(param_3 + 0x18) = dVar2;
    }
  }
  dVar2 = *(double *)(PTR_DAT_019984f0 + 0x10) * DAT_004181e0;
  if (((dVar2 <= (double)ABS(*(float *)(param_2 + 0x10))) ||
      (dVar2 <= (double)ABS(*(float *)(param_2 + 0x14)))) ||
     (dVar2 <= (double)ABS(*(float *)(param_2 + 0x18)))) {
    FUN_0192a7f0(1,param_3 + 0x178);
  }
  dVar2 = (*(double *)(PTR_DAT_01998500 + 0x10) * DAT_00417e90) / 180.0;
  if (((dVar2 <= (double)ABS(*(float *)(param_2 + 0x1c))) ||
      (dVar2 <= (double)ABS(*(float *)(param_2 + 0x20)))) ||
     (dVar2 <= (double)ABS(*(float *)(param_2 + 0x24)))) {
    FUN_0192a7f0(1,param_3 + 0x17c);
  }
  *(double *)(param_3 + 0x10) = (double)*(long *)(param_2 + 0x40) / 1000000000.0;
  FUN_01010640(local_50,param_3 + 0x20,*(undefined8 *)(param_2 + 0x40),
               *(undefined8 *)(param_2 + 0x50),param_4,0);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 010045a0  FUN_010045a0  size=64

void FUN_010045a0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x1a0) == param_2) {
    lVar1 = 0;
  }
  else {
    if (*(long *)(param_1 + 800) != param_2) {
      return;
    }
    lVar1 = 1;
  }
  FUN_01010a80(param_1 + lVar1 * 0x180 + 0x1c0,param_3,param_4);
  return;
}


// ==== 01004604  FUN_01004604  size=104

void FUN_01004604(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  if (*(char *)(param_1 + 0x1a9) == '\0') {
    puVar1 = (undefined8 *)(param_1 + 0x1a0);
  }
  else {
    if (*(char *)(param_1 + 0x329) != '\0') {
      if ((PTR_PTR_019a2f50[0x10] & 0xf) != 0) {
        FUN_0069c7cc(PTR_PTR_019a2f50,1,"Attempting to register a third controller with id, {}",0x35
                    );
        return;
      }
      return;
    }
    puVar1 = (undefined8 *)(param_1 + 800);
  }
  *(undefined1 *)((long)puVar1 + 9) = 1;
  *puVar1 = param_2;
  FUN_0100f868(puVar1 + 4);
  return;
}


// ==== 0100466c  FUN_0100466c  size=108

void FUN_0100466c(long param_1,long param_2,uint param_3)

{
  if (*(long *)(param_1 + 0x1a0) == param_2) {
    param_1 = param_1 + 0x1c0;
  }
  else {
    if (*(long *)(param_1 + 800) != param_2) {
      return;
    }
    param_1 = param_1 + 0x340;
  }
  if ((param_3 & 1) != 0) {
    FUN_01010ae4(param_1);
    return;
  }
  FUN_01010aac(param_1);
  FUN_01010b60(param_1);
  return;
}


// ==== 01005954  FUN_01005954  size=316

void FUN_01005954(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  byte local_48;
  char local_47 [8];
  undefined7 uStack_3f;
  char cStack_38;
  undefined2 uStack_37;
  undefined2 uStack_35;
  undefined1 uStack_33;
  undefined2 uStack_32;
  
  puVar2 = PTR_DAT_019a2fd0;
  puVar1 = PTR_DAT_019a2fc8;
  local_48 = 0x22;
  uStack_37 = 0x6e;
  uStack_3f = (undefined7)s_IMU_Constellation_003907cf._8_8_;
  cStack_38 = SUB81(s_IMU_Constellation_003907cf._8_8_,7);
  local_47 = (char  [8])s_IMU_Constellation_003907cf._0_8_;
                    /* try { // try from 010059b8 to 010059cf has its CatchHandler @ 01005b3c */
  FUN_0100f630(0x407f400000000000,*(undefined8 *)(PTR_DAT_019a2fc8 + 0x10),
               *(undefined8 *)(PTR_DAT_019a2f70 + 0x10),param_1,&local_48,PTR_DAT_019a2fd0[0x10] & 1
               ,0);
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT26(uStack_32,
                          CONCAT15(uStack_33,CONCAT23(uStack_35,CONCAT21(uStack_37,cStack_38)))));
  }
  uStack_33 = 0;
  local_48 = 0x28;
  uStack_37 = 0x6974;
  uStack_35 = 0x6e6f;
  uStack_3f = (undefined7)s_Camera_Constellation_003907ba._8_8_;
  cStack_38 = SUB81(s_Camera_Constellation_003907ba._8_8_,7);
  local_47[0] = s_Camera_Constellation_003907ba[0];
  local_47[1] = s_Camera_Constellation_003907ba[1];
  local_47[2] = s_Camera_Constellation_003907ba[2];
  local_47[3] = s_Camera_Constellation_003907ba[3];
  local_47[4] = s_Camera_Constellation_003907ba[4];
  local_47[5] = s_Camera_Constellation_003907ba[5];
  local_47[6] = s_Camera_Constellation_003907ba[6];
  local_47[7] = s_Camera_Constellation_003907ba[7];
                    /* try { // try from 01005a2c to 01005a3f has its CatchHandler @ 01005b24 */
  FUN_0100f630(0x403e000000000000,*(undefined8 *)(puVar1 + 0x10),
               *(undefined8 *)(PTR_DAT_019a2f68 + 0x10),param_1 + 0x150,&local_48,puVar2[0x10] & 1,0
              );
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT26(uStack_32,
                          CONCAT15(uStack_33,CONCAT23(uStack_35,CONCAT21(uStack_37,cStack_38)))));
  }
                    /* try { // try from 01005a54 to 01005a5f has its CatchHandler @ 01005b08 */
  FUN_01639c00(param_1 + 0x2a0,500);
                    /* try { // try from 01005a64 to 01005a6f has its CatchHandler @ 01005ae0 */
  FUN_01639c00(param_1 + 0x2f8,0x48);
                    /* try { // try from 01005a74 to 01005a7b has its CatchHandler @ 01005a90 */
  FUN_01639c00(param_1 + 0x350,0x1e);
  return;
}


// ==== 01005c3c  FUN_01005c3c  size=136

void FUN_01005c3c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  float fVar1;
  byte local_70 [16];
  void *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  uStack_48 = *(undefined8 *)(param_2 + 0x50);
  local_50 = *(undefined8 *)(param_2 + 0x48);
  local_40 = *(undefined8 *)(param_2 + 0x58);
  fVar1 = (float)FUN_01639ce0(param_1 + 0x350,&local_50,1);
  *(double *)(param_1 + 0x3b8) = (double)fVar1;
  FUN_01010640(local_70,param_1 + 0x150,param_4,param_5,param_6,1);
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  return;
}


// ==== 01013600  FUN_01013600  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01013600(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 01013620 to 01013627 has its CatchHandler @ 010136e0 */
  local_40 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_ConstellationTrackingInterface_003a5103._0_8_;
  uVar2 = CONCAT62(s_ConstellationTrackingInterface_003a5103._16_6_,
                   s_ConstellationTrackingInterface_003a5103._14_2_);
  uVar1 = CONCAT26(s_ConstellationTrackingInterface_003a5103._14_2_,
                   s_ConstellationTrackingInterface_003a5103._8_6_);
  uStack_48 = _UNK_00413798;
  local_50 = _DAT_00413790;
  *(undefined8 *)(local_40 + 0x16) = s_ConstellationTrackingInterface_003a5103._22_8_;
  *(undefined8 *)(local_40 + 0xe) = uVar2;
  *(undefined8 *)(local_40 + 8) = uVar1;
  *(undefined8 *)local_40 = uVar3;
  local_40[0x1e] = '\0';
                    /* try { // try from 01013654 to 01013667 has its CatchHandler @ 010136c8 */
  FUN_0142b6ac(param_1,&local_30,&local_50,0);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  plVar4 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar5 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    return;
  }
  return;
}


// ==== 0101371c  FUN_0101371c  size=176

void FUN_0101371c(undefined8 param_1,undefined8 *param_2)

{
  undefined3 uVar1;
  long *plVar2;
  long lVar3;
  byte local_48;
  char local_47 [8];
  char acStack_3f [5];
  undefined2 uStack_3a;
  char cStack_38;
  char acStack_37 [5];
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined8 local_30;
  long *local_28;
  
  acStack_37 = (char  [5])s_ConstellationTracking_0039af96._16_5_;
  uVar1 = s_ConstellationTracking_0039af96._13_3_;
  acStack_3f = (char  [5])s_ConstellationTracking_0039af96._8_5_;
  local_47 = (char  [8])s_ConstellationTracking_0039af96._0_8_;
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  local_48 = 0x2a;
  uStack_3a = (undefined2)uVar1;
  cStack_38 = SUB31(uVar1,2);
  uStack_32 = 0;
                    /* try { // try from 0101375c to 0101376b has its CatchHandler @ 010137cc */
  FUN_0142b7c8(param_1,&local_30,&local_48,5);
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,CONCAT16(uStack_32,CONCAT51(acStack_37,cStack_38))));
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


// ==== 01032cb0  FUN_01032cb0  size=220

void FUN_01032cb0(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    puVar1[1] = param_4[1];
    *puVar1 = uVar7;
    puVar1[3] = uVar6;
    puVar1[2] = uVar5;
    uVar7 = param_4[8];
    uVar6 = param_4[0xb];
    uVar5 = param_4[10];
    uVar11 = param_4[5];
    uVar10 = param_4[4];
    uVar9 = param_4[7];
    uVar8 = param_4[6];
    puVar1[9] = param_4[9];
    puVar1[8] = uVar7;
    puVar1[0xb] = uVar6;
    puVar1[10] = uVar5;
    puVar1[5] = uVar11;
    puVar1[4] = uVar10;
    puVar1[7] = uVar9;
    puVar1[6] = uVar8;
    uVar7 = param_4[0x10];
    uVar6 = param_4[0x13];
    uVar5 = param_4[0x12];
    uVar11 = param_4[0xd];
    uVar10 = param_4[0xc];
    uVar9 = param_4[0xf];
    uVar8 = param_4[0xe];
    puVar1[0x11] = param_4[0x11];
    puVar1[0x10] = uVar7;
    puVar1[0x13] = uVar6;
    puVar1[0x12] = uVar5;
    puVar1[0xd] = uVar11;
    puVar1[0xc] = uVar10;
    puVar1[0xf] = uVar9;
    puVar1[0xe] = uVar8;
    uVar8 = param_4[0x17];
    uVar7 = param_4[0x16];
    uVar6 = param_4[0x19];
    uVar5 = param_4[0x18];
    uVar10 = param_4[0x15];
    uVar9 = param_4[0x14];
    puVar1[0x1a] = param_4[0x1a];
    puVar1[0x17] = uVar8;
    puVar1[0x16] = uVar7;
    puVar1[0x19] = uVar6;
    puVar1[0x18] = uVar5;
    puVar1[0x15] = uVar10;
    puVar1[0x14] = uVar9;
    return;
  case 1:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  puVar1 = (undefined8 *)*param_3;
  uVar6 = param_4[1];
  uVar5 = *param_4;
  puVar1[2] = param_4[2];
  puVar1[1] = uVar6;
  *puVar1 = uVar5;
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  puVar1[3] = param_4[3];
  plVar2 = param_4 + 4;
  lVar3 = *plVar2;
  puVar1[4] = lVar3;
  lVar4 = param_4[5];
  puVar1[5] = lVar4;
  if (lVar4 != 0) {
    *(undefined8 **)(lVar3 + 0x10) = puVar1 + 4;
    param_4[3] = plVar2;
    *plVar2 = 0;
    param_4[5] = 0;
    return;
  }
  puVar1[3] = puVar1 + 4;
  return;
}


// ==== 0104ad20  FUN_0104ad20  size=72

long FUN_0104ad20(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslationC1EPN8coretech30ConstellationTrackingInterfaceEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslationC1EPN8coretech30ConstellationTrackingInterfaceEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0104ad68  FUN_0104ad68  size=12

undefined ** FUN_0104ad68(void)

{
  return &PTR_PTR_01958918;
}


// ==== 0104ad74  FUN_0104ad74  size=44

void FUN_0104ad74(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01958938;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0104ada0  FUN_0104ada0  size=24

void FUN_0104ada0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01958938;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 0104adb8  FUN_0104adb8  size=72

long FUN_0104adb8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation25setTrackingUpdateCallbackEPFvPvRKN11visiontypes2v325ConstellationTrackingDataEES2_E3$_2"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation25setTrackingUpdateCallbackEPFvPvRKN11visiontypes2v325ConstellationTrackingDataEES2_E3$_2"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0104ae00  FUN_0104ae00  size=12

undefined ** FUN_0104ae00(void)

{
  return &PTR_PTR_019589a8;
}


// ==== 0104ae0c  FUN_0104ae0c  size=44

void FUN_0104ae0c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_019589c8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0104ae38  FUN_0104ae38  size=24

void FUN_0104ae38(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_019589c8;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 0104ae50  FUN_0104ae50  size=72

long FUN_0104ae50(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation23setStatusUpdateCallbackEPFvPvRKN11visiontypes2v127ConstellationTrackingStatusEES2_E3$_3"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation23setStatusUpdateCallbackEPFvPvRKN11visiontypes2v127ConstellationTrackingStatusEES2_E3$_3"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0104ae98  FUN_0104ae98  size=12

undefined ** FUN_0104ae98(void)

{
  return &PTR_PTR_01958a38;
}


// ==== 0104aea4  FUN_0104aea4  size=44

void FUN_0104aea4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01958a58;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 0104aed0  FUN_0104aed0  size=24

void FUN_0104aed0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01958a58;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 0104aee8  FUN_0104aee8  size=28

void FUN_0104aee8(long param_1,undefined8 *param_2,char *param_3,undefined4 *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x0104af00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x10),*param_2,*param_3 != '\0',*param_4);
  return;
}


// ==== 0104af04  FUN_0104af04  size=72

long FUN_0104af04(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation21setLedControlCallbackEPFvPvN5OSSDK7Sensors2v38DeviceIdEbjES2_E3$_4"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN15visioninterface2v542ConstellationTrackingCapabilityTranslation21setLedControlCallbackEPFvPvN5OSSDK7Sensors2v38DeviceIdEbjES2_E3$_4"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 01058350  FUN_01058350  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01058350(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *__dest;
  long lVar7;
  long lVar8;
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
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  byte local_68;
  undefined7 uStack_67;
  long local_60;
  void *local_58;
  char local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01412110(&local_68,param_2,"LedPositions","",0xffffffffffffffff);
  if (local_50 == '\x02') {
                    /* try { // try from 01058394 to 0105839f has its CatchHandler @ 01058684 */
    FUN_01911874(&local_80,&local_68);
    *(undefined1 *)(param_1 + 0x1b) = 2;
    param_1[2] = local_70;
    param_1[1] = CONCAT71(uStack_77,uStack_78);
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  else {
    if (local_50 != '\x01') {
      FUN_00c5c824();
      goto LAB_01058614;
    }
    uVar6 = (long)local_58 * local_60;
    if (uVar6 == 0) {
      __dest = (undefined8 *)0x0;
      lVar8 = (long)local_58 * local_60;
      lVar7 = local_60;
      if (lVar8 == 0) goto LAB_010584d0;
LAB_01058414:
      memcpy(__dest,(void *)CONCAT71(uStack_67,local_68),lVar8 << 3);
      if (lVar8 != 0x1b) goto LAB_010584d0;
      uVar4 = *__dest;
      puVar5 = __dest + 2;
      uVar10 = __dest[3];
      uVar9 = *puVar5;
      uVar12 = (__dest + lVar7 + 1)[1];
      uVar11 = __dest[lVar7 + 1];
      uVar14 = (__dest + lVar7 * 3 + 1)[1];
      uVar13 = __dest[lVar7 * 3 + 1];
      uVar16 = (__dest + lVar7 * 5 + 1)[1];
      uVar15 = __dest[lVar7 * 5 + 1];
      uVar18 = (__dest + lVar7 * 7 + 1)[1];
      uVar17 = __dest[lVar7 * 7 + 1];
      uVar20 = (__dest + lVar7 * 8)[1];
      uVar19 = __dest[lVar7 * 8];
      uVar21 = *(undefined8 *)((long)__dest + (lVar7 << 6 | 0x10U));
      uVar23 = (__dest + lVar7 * 2)[1];
      uVar22 = __dest[lVar7 * 2];
      uVar25 = (puVar5 + lVar7 * 2)[1];
      uVar24 = puVar5[lVar7 * 2];
      uVar27 = (__dest + lVar7 * 4)[1];
      uVar26 = __dest[lVar7 * 4];
      uVar29 = (__dest + lVar7 * 6)[1];
      uVar28 = __dest[lVar7 * 6];
      uVar31 = (puVar5 + lVar7 * 4)[1];
      uVar30 = puVar5[lVar7 * 4];
      uVar33 = (puVar5 + lVar7 * 6)[1];
      uVar32 = puVar5[lVar7 * 6];
      param_1[1] = __dest[1];
      *param_1 = uVar4;
      param_1[3] = uVar10;
      param_1[2] = uVar9;
      param_1[5] = uVar12;
      param_1[4] = uVar11;
      param_1[7] = uVar23;
      param_1[6] = uVar22;
      param_1[0x17] = uVar18;
      param_1[0x16] = uVar17;
      param_1[0x19] = uVar20;
      param_1[0x18] = uVar19;
      param_1[0x11] = uVar16;
      param_1[0x10] = uVar15;
      param_1[0x13] = uVar29;
      param_1[0x12] = uVar28;
      param_1[0x1a] = uVar21;
      param_1[9] = uVar25;
      param_1[8] = uVar24;
      param_1[0xb] = uVar14;
      param_1[10] = uVar13;
      param_1[0xd] = uVar27;
      param_1[0xc] = uVar26;
      param_1[0xf] = uVar31;
      param_1[0xe] = uVar30;
      param_1[0x15] = uVar33;
      param_1[0x14] = uVar32;
      *(undefined1 *)(param_1 + 0x1b) = 1;
    }
    else {
      if (uVar6 >> 0x3d != 0) {
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 010585f8 to 01058613 has its CatchHandler @ 01058688 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar3 = malloc(uVar6 * 8 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_010585c0:
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 010585d0 to 010585e7 has its CatchHandler @ 01058688 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      __dest = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      __dest[-1] = pvVar3;
      if (__dest == (undefined8 *)0x0) goto LAB_010585c0;
      lVar8 = (long)local_58 * local_60;
      lVar7 = local_60;
      if (lVar8 != 0) goto LAB_01058414;
LAB_010584d0:
                    /* try { // try from 010584d0 to 010584d7 has its CatchHandler @ 01058664 */
      local_90 = (char *)FUN_0068b3fc(0x30);
      uStack_98 = _UNK_00416ee8;
      local_a0 = _DAT_00416ee0;
      uVar11 = s_Led_position_matrix_size_mismatc_00405ec3._24_8_;
      uVar10 = s_Led_position_matrix_size_mismatc_00405ec3._16_8_;
      uVar9 = s_Led_position_matrix_size_mismatc_00405ec3._8_8_;
      uVar4 = s_Led_position_matrix_size_mismatc_00405ec3._0_8_;
      local_90[0x20] = 'h';
      local_90[0x21] = '!';
      *(undefined8 *)(local_90 + 8) = uVar9;
      *(undefined8 *)local_90 = uVar4;
      *(undefined8 *)(local_90 + 0x18) = uVar11;
      *(undefined8 *)(local_90 + 0x10) = uVar10;
      local_90[0x22] = '\0';
                    /* try { // try from 01058504 to 0105850f has its CatchHandler @ 01058618 */
      FUN_014ca77c(&local_80,&local_a0);
      uVar10 = local_70;
      uVar2 = uStack_78;
      uVar4 = CONCAT71(uStack_77,uStack_78);
      uStack_78 = 0;
      uStack_77 = 0;
      local_70 = 0;
      uVar9 = CONCAT17(uVar2,uStack_7f);
      *(undefined1 *)param_1 = local_80;
      param_1[1] = uVar4;
      param_1[2] = uVar10;
      local_80 = 0;
      uStack_7f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar9;
      *(undefined1 *)(param_1 + 0x1b) = 2;
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if (__dest == (undefined8 *)0x0) goto LAB_01058564;
    }
    free((void *)__dest[-1]);
  }
LAB_01058564:
  if (local_50 == '\x02') {
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
  }
  else if ((local_50 == '\x01') && (CONCAT71(uStack_67,local_68) != 0)) {
    free(*(void **)(CONCAT71(uStack_67,local_68) + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_01058614:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010586b0  FUN_010586b0  size=2248

void FUN_010586b0(ulong *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  bool bVar3;
  long *plVar4;
  int *piVar5;
  long *****ppppplVar6;
  ulong uVar7;
  int *__dest;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  size_t __n;
  char cVar11;
  long ****pppplVar12;
  long *****ppppplVar13;
  int *piVar14;
  long *****ppppplVar15;
  long ***ppplVar16;
  ulong local_180;
  ulong uStack_178;
  ulong local_170;
  byte local_168;
  undefined7 uStack_167;
  ulong uStack_160;
  void *local_158;
  char local_150;
  byte local_148;
  undefined7 uStack_147;
  long *plStack_140;
  void *local_138;
  char local_130;
  undefined1 local_128 [8];
  long *local_120;
  void *local_118;
  byte local_110;
  undefined7 uStack_10f;
  long *plStack_108;
  void *local_100;
  char local_f8;
  int *local_f0;
  int *local_e8;
  int *local_e0;
  undefined1 local_d8 [8];
  long *local_d0;
  int *local_c8;
  byte local_c0;
  undefined1 uStack_bf;
  undefined6 uStack_be;
  ulong uStack_b8;
  void *local_b0;
  char local_a8;
  byte local_a0 [8];
  long *local_98;
  int *local_90;
  char local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long ****local_68;
  long ****local_60;
  ulong local_58;
  
  local_80 = 0;
  uStack_78 = 0;
  local_60 = (long ****)0x0;
  local_58 = 0;
  local_70 = (void *)0x0;
  local_68 = (long ****)&local_60;
  FUN_01435c10(local_a0,param_2,"LedIds","");
  if (local_88 == '\x02') {
                    /* try { // try from 01058704 to 0105870f has its CatchHandler @ 01058efc */
    FUN_01911874(&local_c0,local_a0);
    *(undefined1 *)(param_1 + 6) = 2;
    param_1[2] = (ulong)local_b0;
    param_1[1] = uStack_b8;
    *param_1 = CONCAT62(uStack_be,CONCAT11(uStack_bf,local_c0));
    goto LAB_01058d48;
  }
  FUN_01435e40(&local_c0,param_2,"Label","");
  if (local_a8 != '\x02') {
    if (local_a8 != '\x01') {
LAB_01058e1c:
                    /* try { // try from 01058e1c to 01058e1f has its CatchHandler @ 01058e40 */
      FUN_00c5c824();
LAB_01058e20:
                    /* try { // try from 01058e20 to 01058e23 has its CatchHandler @ 01058ff4 */
      FUN_00c5c824();
LAB_01058e24:
                    /* try { // try from 01058e24 to 01058e27 has its CatchHandler @ 01058e30 */
      FUN_00c5c824();
LAB_01058e28:
                    /* try { // try from 01058e28 to 01058e2b has its CatchHandler @ 01058e2c */
      uVar10 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 01058e28 with catch @ 01058e2c */
                    /* catch() { ... } // from try @ 01058958 with catch @ 01058e38 */
      if (local_f8 == '\x02') {
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
      }
      else if (((local_f8 == '\x01') && (plStack_108 != (long *)0x0)) &&
              (lVar9 = FUN_0192a880(0xffffffffffffffff,plStack_108 + 1), lVar9 == 0)) {
        (**(code **)(*plStack_108 + 0x10))(plStack_108);
        FUN_01910a4c(plStack_108);
      }
      if (local_f0 != (int *)0x0) {
        local_e8 = local_f0;
        free(local_f0);
      }
      plVar4 = local_d0;
      if ((local_d0 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar9 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      if (((local_a8 == '\x02') || (local_a8 == '\x01')) && ((local_c0 & 1) != 0)) {
        free(local_b0);
      }
      if (local_88 == '\x02') {
        if ((local_a0[0] & 1) != 0) {
          free(local_90);
        }
      }
      else if (((local_88 == '\x01') && (local_98 != (long *)0x0)) &&
              (lVar9 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar9 == 0)) {
        (**(code **)(*local_98 + 0x10))(local_98);
        FUN_01910a4c(local_98);
      }
      FUN_0068cfac(&local_68,local_60);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar10);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    local_80 = CONCAT62(uStack_be,CONCAT11(uStack_bf,local_c0));
    local_c0 = 0;
    uStack_bf = 0;
    uStack_78 = uStack_b8;
    local_70 = local_b0;
    if (local_88 == '\x01') {
      local_d0 = local_98;
      if (local_98 != (long *)0x0) {
        FUN_0192a820(1,local_98 + 1);
      }
      local_f0 = (int *)0x0;
      local_e8 = (int *)0x0;
      local_e0 = (int *)0x0;
      local_c8 = local_90;
      if (*local_90 == 1) {
                    /* try { // try from 010587e4 to 010587e7 has its CatchHandler @ 01058e90 */
        uVar7 = FUN_0147e1a0();
        piVar14 = local_e8;
        piVar5 = local_f0;
        if ((ulong)((long)local_e0 - (long)local_f0 >> 2) < uVar7) {
          if (uVar7 >> 0x3e != 0) {
LAB_01058e0c:
                    /* try { // try from 01058e0c to 01058e17 has its CatchHandler @ 01058e88 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01058810 to 01058813 has its CatchHandler @ 01058e88 */
          __dest = (int *)FUN_0068b3fc(uVar7 << 2);
          __n = (long)piVar14 - (long)piVar5;
          if (0 < (long)__n) {
            memcpy(__dest,piVar5,__n);
          }
          local_f0 = __dest;
          local_e8 = (int *)((long)__dest + __n);
          local_e0 = __dest + uVar7;
          if (piVar5 != (int *)0x0) {
            free(piVar5);
          }
        }
        if (*local_c8 == 1) {
          uVar7 = 0;
          do {
                    /* try { // try from 01058864 to 01058867 has its CatchHandler @ 01058fec */
            uVar8 = FUN_0147e1a0();
            if (uVar8 <= uVar7) {
              FUN_01435a38(&local_110,param_2,"LedPositions","");
              if (local_f8 == '\x02') {
                    /* try { // try from 01058958 to 01058963 has its CatchHandler @ 01058e38 */
                FUN_01911874(&local_148,&local_110);
                *(undefined1 *)(param_1 + 6) = 2;
                param_1[2] = (ulong)local_138;
                param_1[1] = (ulong)plStack_140;
                *param_1 = CONCAT71(uStack_147,local_148);
                goto LAB_01058c8c;
              }
              if (local_f8 != '\x01') goto LAB_01058e28;
              local_120 = plStack_108;
              if (plStack_108 != (long *)0x0) {
                FUN_0192a820(1,plStack_108 + 1);
              }
              piVar5 = local_e8;
              local_118 = local_100;
              if (local_f0 == local_e8) goto LAB_01058c14;
              piVar14 = local_f0;
              goto LAB_010589c0;
            }
            FUN_01434d48(&local_110,local_d8,uVar7);
            cVar11 = local_f8;
            if (local_f8 == '\x02') {
                    /* try { // try from 0105888c to 01058897 has its CatchHandler @ 01058f88 */
              FUN_01911874(&local_148,&local_110);
              *(undefined1 *)(param_1 + 6) = 2;
              param_1[2] = (ulong)local_138;
              param_1[1] = (ulong)plStack_140;
              *param_1 = CONCAT71(uStack_147,local_148);
            }
            else {
              if (local_f8 != '\x01') {
                    /* try { // try from 01058e08 to 01058e0b has its CatchHandler @ 01058f04 */
                FUN_00c5c824();
                goto LAB_01058e0c;
              }
              if (local_e8 < local_e0) {
                *local_e8 = (int)CONCAT71(uStack_10f,local_110);
                local_e8 = local_e8 + 1;
              }
              else {
                    /* try { // try from 010588d4 to 010588df has its CatchHandler @ 01058f84 */
                FUN_01059c50(&local_f0,&local_110);
              }
            }
            if ((local_f8 == '\x02') && ((local_110 & 1) != 0)) {
              free(local_100);
            }
            if (cVar11 == '\x02') goto LAB_01058ce4;
            uVar7 = uVar7 + 1;
          } while (*local_c8 == 1);
        }
                    /* try { // try from 01058918 to 01058933 has its CatchHandler @ 0105909c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
      }
    }
    else {
      if (local_88 != '\x02') goto LAB_01058e20;
                    /* try { // try from 01058de4 to 01058deb has its CatchHandler @ 01058ff4 */
      FUN_00fa105c(local_a0);
    }
                    /* try { // try from 01058dec to 01058e07 has its CatchHandler @ 01058ff0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 01058750 to 0105875b has its CatchHandler @ 01058e94 */
  FUN_01911874(&local_110,&local_c0);
  *(undefined1 *)(param_1 + 6) = 2;
  param_1[2] = (ulong)local_100;
  param_1[1] = (ulong)plStack_108;
  *param_1 = CONCAT71(uStack_10f,local_110);
  goto LAB_01058d24;
LAB_010589c0:
  do {
                    /* try { // try from 010589c4 to 010589cb has its CatchHandler @ 01058f08 */
    FUN_019131c0(&local_168,*piVar14);
    uVar7 = (ulong)(local_168 >> 1);
    pvVar1 = (void *)((ulong)&local_168 | 1);
    if ((local_168 & 1) != 0) {
      uVar7 = uStack_160;
      pvVar1 = local_158;
    }
    FUN_01435c10(&local_148,local_128,pvVar1,(long)pvVar1 + uVar7);
    if ((local_168 & 1) != 0) {
      free(local_158);
    }
    if (local_130 == '\x02') {
                    /* try { // try from 01058a10 to 01058a1b has its CatchHandler @ 01058e98 */
      FUN_01911874(&local_168,&local_148);
      *(undefined1 *)(param_1 + 6) = 2;
      bVar3 = true;
      param_1[2] = (ulong)local_158;
      param_1[1] = uStack_160;
      *param_1 = CONCAT71(uStack_167,local_168);
    }
    else {
      if (local_130 != '\x01') {
                    /* try { // try from 01058e18 to 01058e1b has its CatchHandler @ 01058e44 */
        FUN_00c5c824();
        goto LAB_01058e1c;
      }
                    /* try { // try from 01058a40 to 01058a4f has its CatchHandler @ 01058e9c */
      FUN_01410b58(&local_168,&local_148,0xffffffff);
      if (local_150 == '\x02') {
                    /* try { // try from 01058a5c to 01058a67 has its CatchHandler @ 01058e48 */
        FUN_01911874(&local_180,&local_168);
        *(undefined1 *)(param_1 + 6) = 2;
        bVar3 = true;
        param_1[2] = local_170;
        param_1[1] = uStack_178;
        *param_1 = local_180;
joined_r0x01058c0c:
        cVar11 = local_150;
        if (local_150 == '\x02') {
          if ((local_168 & 1) != 0) {
            free(local_158);
          }
          goto LAB_01058b2c;
        }
      }
      else {
        if (local_150 != '\x01') goto LAB_01058e24;
        ppppplVar13 = &local_60;
        ppppplVar15 = &local_60;
        if ((long *****)local_60 == (long *****)0x0) {
LAB_01058b04:
          pppplVar12 = *ppppplVar15;
        }
        else {
          ppppplVar6 = (long *****)local_60;
          do {
            while (ppppplVar13 = ppppplVar6, *(int *)(ppppplVar13 + 4) <= *piVar14) {
              if (*piVar14 <= *(int *)(ppppplVar13 + 4)) goto LAB_01058b04;
              ppppplVar15 = ppppplVar13 + 1;
              ppppplVar6 = (long *****)*ppppplVar15;
              if ((long *****)*ppppplVar15 == (long *****)0x0) goto LAB_01058b04;
            }
            ppppplVar6 = (long *****)*ppppplVar13;
            ppppplVar15 = ppppplVar13;
          } while ((long *****)*ppppplVar13 != (long *****)0x0);
          pppplVar12 = *ppppplVar13;
        }
        if (pppplVar12 == (long ****)0x0) {
                    /* try { // try from 01058ba4 to 01058baf has its CatchHandler @ 01058e34 */
          pppplVar12 = (long ****)FUN_0068b3fc(0x40);
          puVar2 = (undefined8 *)CONCAT71(uStack_167,local_168);
          *(int *)(pppplVar12 + 4) = *piVar14;
          ppplVar16 = (long ***)*puVar2;
          pppplVar12[6] = (long ***)puVar2[1];
          pppplVar12[5] = ppplVar16;
          ppplVar16 = (long ***)puVar2[2];
          *pppplVar12 = (long ***)0x0;
          pppplVar12[1] = (long ***)0x0;
          pppplVar12[2] = (long ***)ppppplVar13;
          pppplVar12[7] = ppplVar16;
          *ppppplVar15 = pppplVar12;
          if ((long *****)*local_68 != (long *****)0x0) {
            pppplVar12 = *ppppplVar15;
            local_68 = (long ****)*local_68;
          }
          FUN_0068b434(local_60,pppplVar12);
          bVar3 = false;
          local_58 = local_58 + 1;
          goto joined_r0x01058c0c;
        }
        bVar3 = false;
        cVar11 = '\x01';
      }
      if ((cVar11 == '\x01') && (CONCAT71(uStack_167,local_168) != 0)) {
        free(*(void **)(CONCAT71(uStack_167,local_168) + -8));
      }
    }
LAB_01058b2c:
    plVar4 = plStack_140;
    if (local_130 == '\x02') {
      if ((local_148 & 1) != 0) {
        free(local_138);
      }
    }
    else if (((local_130 == '\x01') && (plStack_140 != (long *)0x0)) &&
            (lVar9 = FUN_0192a880(0xffffffffffffffff,plStack_140 + 1), lVar9 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    if (bVar3) goto LAB_01058c5c;
    piVar14 = piVar14 + 1;
  } while (piVar14 != piVar5);
LAB_01058c14:
  pvVar1 = local_70;
  uVar8 = uStack_78;
  uVar7 = local_80;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  param_1[2] = (ulong)pvVar1;
  param_1[3] = (ulong)local_68;
  param_1[4] = (ulong)local_60;
  param_1[5] = local_58;
  if (local_58 == 0) {
    param_1[3] = (ulong)(param_1 + 4);
  }
  else {
    local_60[2] = (long ***)(param_1 + 4);
    local_60 = (long ****)0x0;
    local_58 = 0;
    local_68 = (long ****)&local_60;
  }
  *(undefined1 *)(param_1 + 6) = 1;
LAB_01058c5c:
  plVar4 = local_120;
  if ((local_120 != (long *)0x0) &&
     (lVar9 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar9 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
LAB_01058c8c:
  if (local_f8 == '\x02') {
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
  }
  else if (((local_f8 == '\x01') && (plStack_108 != (long *)0x0)) &&
          (lVar9 = FUN_0192a880(0xffffffffffffffff,plStack_108 + 1), lVar9 == 0)) {
    (**(code **)(*plStack_108 + 0x10))(plStack_108);
    FUN_01910a4c(plStack_108);
  }
LAB_01058ce4:
  if (local_f0 != (int *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  plVar4 = local_d0;
  if ((local_d0 != (long *)0x0) &&
     (lVar9 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar9 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
LAB_01058d24:
  if (((local_a8 == '\x02') || (local_a8 == '\x01')) && ((local_c0 & 1) != 0)) {
    free(local_b0);
  }
LAB_01058d48:
  if (local_88 == '\x02') {
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
  }
  else if (((local_88 == '\x01') && (local_98 != (long *)0x0)) &&
          (lVar9 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar9 == 0)) {
    (**(code **)(*local_98 + 0x10))(local_98);
    FUN_01910a4c(local_98);
  }
  FUN_0068cfac(&local_68,local_60);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  return;
}


// ==== 010590a0  FUN_010590a0  size=1440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010590a0(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined1 uVar10;
  char *pcVar11;
  long lVar12;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  ulong local_280;
  undefined8 uStack_278;
  char *local_270;
  byte local_268;
  char local_267;
  ulong local_260;
  long *local_258;
  char local_250;
  undefined1 local_248 [8];
  long *local_240;
  void *local_238;
  byte local_230 [8];
  long *local_228;
  void *local_220;
  char local_218;
  uint *local_210;
  uint local_208;
  undefined4 uStack_204;
  undefined7 uStack_200;
  undefined1 uStack_1f9;
  char *local_1f8;
  char *local_1f0;
  undefined8 uStack_1e8;
  undefined8 *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  uint local_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined6 uStack_11e;
  char *local_118;
  undefined8 uStack_110;
  undefined8 *local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  FUN_01435a38(local_230);
  if (local_218 == '\x02') {
                    /* try { // try from 010590dc to 010590e7 has its CatchHandler @ 01059764 */
    FUN_01911874(&local_128,local_230);
    *(undefined1 *)(param_1 + 0x38) = 2;
    *(char **)(param_1 + 4) = local_118;
    *(ulong *)(param_1 + 2) = CONCAT62(uStack_11e,CONCAT11(uStack_11f,uStack_120));
    *(ulong *)param_1 = CONCAT44(uStack_124,local_128);
joined_r0x0105940c:
    if (local_218 != '\x02') goto LAB_0105938c;
LAB_0105910c:
    if ((local_230[0] & 1) != 0) {
      free(local_220);
    }
  }
  else {
    if (local_218 != '\x01') {
                    /* try { // try from 0105962c to 0105962f has its CatchHandler @ 010596e8 */
      FUN_00c5c824();
LAB_01059630:
                    /* try { // try from 01059630 to 01059633 has its CatchHandler @ 010596e4 */
      FUN_00c5c824();
LAB_01059634:
                    /* try { // try from 01059634 to 01059637 has its CatchHandler @ 01059640 */
      FUN_00c5c824();
LAB_01059638:
                    /* try { // try from 01059638 to 0105963b has its CatchHandler @ 010596a0 */
      FUN_00c5c824();
      goto LAB_0105963c;
    }
    local_240 = local_228;
    if (local_228 != (long *)0x0) {
      FUN_0192a820(1,local_228 + 1);
    }
    local_238 = local_220;
    FUN_01435e40(&local_268,local_248,"Name","");
    if (local_250 == '\x02') {
                    /* try { // try from 0105916c to 01059177 has its CatchHandler @ 01059708 */
      FUN_01911874(&local_128,&local_268);
      *(undefined1 *)(param_1 + 0x38) = 2;
      *(char **)(param_1 + 4) = local_118;
      *(ulong *)(param_1 + 2) = CONCAT62(uStack_11e,CONCAT11(uStack_11f,uStack_120));
      *(ulong *)param_1 = CONCAT44(uStack_124,local_128);
      goto LAB_01059344;
    }
    if (local_250 != '\x01') goto LAB_01059630;
    uVar13 = (ulong)(local_268 >> 1);
    local_128 = 0x61655310;
    uStack_124 = 0x66696c63;
    uStack_120 = 0x66;
    uVar1 = uVar13;
    if ((local_268 & 1) != 0) {
      uVar1 = local_260;
    }
    uStack_11f = 0;
    if (uVar1 == 8) {
      if ((local_268 & 1) == 0) {
        if (local_267 == 'S') {
          pcVar11 = (char *)((ulong)&local_268 | 2);
          pcVar14 = (char *)((ulong)&local_128 | 2);
          uVar15 = uVar13;
          do {
            uVar15 = uVar15 - 1;
            if (uVar15 == 0) goto LAB_01059414;
            cVar3 = *pcVar14;
            cVar4 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar14 = pcVar14 + 1;
          } while (cVar4 == cVar3);
        }
        goto LAB_0105922c;
      }
      if (*local_258 != 0x6666696c63616553) goto LAB_0105922c;
LAB_01059414:
                    /* try { // try from 01059414 to 0105941f has its CatchHandler @ 010596e0 */
      FUN_01058350(&local_128,local_248);
      if (local_50 == '\x02') {
                    /* try { // try from 0105942c to 01059437 has its CatchHandler @ 0105967c */
        FUN_01911874(&local_208,&local_128);
        *(undefined1 *)(param_1 + 0x38) = 2;
        *(char **)(param_1 + 4) = local_1f8;
        *(ulong *)(param_1 + 2) = CONCAT17(uStack_1f9,uStack_200);
        *(ulong *)param_1 = CONCAT44(uStack_204,local_208);
      }
      else {
        if (local_50 != '\x01') goto LAB_01059634;
        uStack_158 = uStack_80;
        local_160 = local_88;
        uStack_148 = uStack_70;
        local_150 = uStack_78;
        uStack_138 = uStack_60;
        local_140 = local_68;
        local_130 = local_58;
        local_210 = param_1 + 2;
        uStack_198 = uStack_c0;
        local_1a0 = local_c8;
        uStack_188 = uStack_b0;
        local_190 = uStack_b8;
        uStack_178 = uStack_a0;
        local_180 = local_a8;
        uStack_168 = uStack_90;
        local_170 = uStack_98;
        uStack_1d8 = uStack_100;
        local_1e0 = local_108;
        uStack_1c8 = uStack_f0;
        local_1d0 = uStack_f8;
        uStack_1b8 = uStack_e0;
        local_1c0 = local_e8;
        uStack_1a8 = uStack_d0;
        local_1b0 = uStack_d8;
        local_1f8 = (char *)CONCAT62(uStack_11e,CONCAT11(uStack_11f,uStack_120));
        uStack_200 = (undefined7)CONCAT44(uStack_124,local_128);
        uStack_1f9 = (undefined1)((uint)uStack_124 >> 0x18);
        uStack_1e8 = uStack_110;
        local_1f0 = local_118;
        local_208 = 0;
                    /* try { // try from 01059508 to 01059523 has its CatchHandler @ 01059678 */
        FUN_01032cb0(0,0,&local_210,&uStack_200,in_x4,in_x5,0,0);
        *(undefined1 *)(param_1 + 0x38) = 1;
        uVar2 = local_208 ^ (int)local_208 >> 0x1f;
        *param_1 = uVar2;
                    /* try { // try from 01059538 to 0105954b has its CatchHandler @ 01059674 */
        FUN_00f9b600(local_208,uVar2,&local_210,&uStack_200,in_x4,in_x5,0,0);
      }
      pcVar11 = local_118;
      uVar2 = local_128;
      if (local_50 != '\x02') goto LAB_01059344;
joined_r0x01059620:
      if ((uVar2 & 1) != 0) {
LAB_01059340:
        free(pcVar11);
      }
    }
    else {
LAB_0105922c:
      local_128 = 0x6e65470e;
      uStack_124 = 0x63697265;
      uStack_120 = 0;
      if (uVar1 == 7) {
        if ((local_268 & 1) == 0) {
          if (local_267 == 'G') {
            pcVar11 = (char *)((ulong)&local_268 | 2);
            pcVar14 = (char *)((ulong)&local_128 | 2);
            do {
              uVar13 = uVar13 - 1;
              if (uVar13 == 0) goto LAB_01059454;
              cVar3 = *pcVar14;
              cVar4 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar14 = pcVar14 + 1;
            } while (cVar4 == cVar3);
          }
        }
        else if ((int)*local_258 == 0x656e6547 && *(int *)((long)local_258 + 3) == 0x63697265) {
LAB_01059454:
                    /* try { // try from 01059454 to 0105945f has its CatchHandler @ 010596dc */
          FUN_010586b0(&local_208,local_248);
          if ((char)uStack_1d8 == '\x02') {
                    /* try { // try from 0105946c to 01059477 has its CatchHandler @ 01059670 */
            FUN_01911874(&local_128,&local_208);
            *(undefined1 *)(param_1 + 0x38) = 2;
            *(char **)(param_1 + 4) = local_118;
            *(ulong *)(param_1 + 2) = CONCAT62(uStack_11e,CONCAT11(uStack_11f,uStack_120));
            *(ulong *)param_1 = CONCAT44(uStack_124,local_128);
          }
          else {
            if ((char)uStack_1d8 != '\x01') goto LAB_01059638;
                    /* try { // try from 01059578 to 01059587 has its CatchHandler @ 010596a0 */
            FUN_01911874(&uStack_120,&local_208);
            local_108 = &uStack_100;
            uStack_100 = 0;
            uStack_f8 = 0;
                    /* try { // try from 010595a0 to 010595a7 has its CatchHandler @ 0105964c */
            FUN_00f9b4dc(&local_108,local_1f0,&uStack_1e8);
            local_210 = param_1 + 2;
            local_128 = 1;
                    /* try { // try from 010595b8 to 010595d3 has its CatchHandler @ 01059648 */
            FUN_01032cb0(1,1,&local_210,&uStack_120,in_x4,in_x5,0,0);
            *(undefined1 *)(param_1 + 0x38) = 1;
            uVar2 = local_128 ^ (int)local_128 >> 0x1f;
            *param_1 = uVar2;
                    /* try { // try from 010595e4 to 010595f7 has its CatchHandler @ 01059644 */
            FUN_00f9b600(local_128,uVar2,&local_210,&uStack_120,in_x4,in_x5,0,0);
          }
          pcVar11 = local_1f8;
          uVar2 = local_208;
          if ((char)uStack_1d8 != '\x02') {
            if ((char)uStack_1d8 != '\x01') goto LAB_01059344;
            FUN_0068cfac(&local_1f0,uStack_1e8);
            pcVar11 = local_1f8;
            uVar2 = local_208;
          }
          goto joined_r0x01059620;
        }
      }
                    /* try { // try from 010592bc to 010592c3 has its CatchHandler @ 01059704 */
      local_270 = (char *)FUN_0068b3fc(0x20);
      uVar8 = s_Unsupported_ET_LED_ring_model__00405c54._0_8_;
      uVar7 = CONCAT62(s_Unsupported_ET_LED_ring_model__00405c54._16_6_,
                       s_Unsupported_ET_LED_ring_model__00405c54._14_2_);
      uVar6 = CONCAT26(s_Unsupported_ET_LED_ring_model__00405c54._14_2_,
                       s_Unsupported_ET_LED_ring_model__00405c54._8_6_);
      uStack_278 = _UNK_00413798;
      local_280 = _DAT_00413790;
      *(undefined8 *)(local_270 + 0x16) = s_Unsupported_ET_LED_ring_model__00405c54._22_8_;
      *(undefined8 *)(local_270 + 0xe) = uVar7;
      *(undefined8 *)(local_270 + 8) = uVar6;
      *(undefined8 *)local_270 = uVar8;
      local_270[0x1e] = '\0';
                    /* try { // try from 010592f0 to 010592fb has its CatchHandler @ 010596ec */
      FUN_014ca77c(&local_128,&local_280);
      pcVar11 = local_118;
      uVar10 = uStack_120;
      uVar6 = CONCAT62(uStack_11e,CONCAT11(uStack_11f,uStack_120));
      uStack_120 = 0;
      uStack_11f = 0;
      uStack_11e = 0;
      local_118 = (char *)0x0;
      local_208 = (uint)CONCAT43(uStack_124,local_128._1_3_);
      uStack_204 = CONCAT13(uVar10,(int3)((uint)uStack_124 >> 8));
      uStack_200 = (undefined7)((ulong)uVar6 >> 8);
      *(undefined1 *)param_1 = (undefined1)local_128;
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(char **)(param_1 + 4) = pcVar11;
      local_128 = 0;
      uStack_124 = 0;
      *(ulong *)((long)param_1 + 1) = CONCAT44(uStack_204,local_208);
      *(undefined1 *)(param_1 + 0x38) = 2;
      pcVar11 = local_270;
      if ((local_280 & 1) != 0) goto LAB_01059340;
    }
LAB_01059344:
    if (((local_250 == '\x02') || (local_250 == '\x01')) && ((local_268 & 1) != 0)) {
      free(local_258);
    }
    plVar9 = local_240;
    if ((local_240 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,local_240 + 1), lVar12 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
      goto joined_r0x0105940c;
    }
    if (local_218 == '\x02') goto LAB_0105910c;
LAB_0105938c:
    if (((local_218 == '\x01') && (local_228 != (long *)0x0)) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,local_228 + 1), lVar12 == 0)) {
      (**(code **)(*local_228 + 0x10))(local_228);
      FUN_01910a4c(local_228);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
LAB_0105963c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01059c50  FUN_01059c50  size=232

void FUN_01059c50(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 1;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1ffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 2);
  }
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 2) * 4);
  *puVar2 = (int)*param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 4);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 01079c44  FUN_01079c44  size=72

long FUN_01079c44(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8coretech30ConstellationTrackingInterface43getControllerRadioPerformanceReportCallbackEvE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech30ConstellationTrackingInterface43getControllerRadioPerformanceReportCallbackEvE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 011a64f0  FUN_011a64f0  size=1352

void FUN_011a64f0(long *param_1,float param_2,undefined8 param_3,long *param_4,long param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
                 ushort *param_10)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  ushort uVar7;
  uint uVar8;
  long *plVar9;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ushort local_a8 [4];
  long local_a0;
  long *local_98;
  long local_90;
  long local_88;
  code *local_80;
  undefined2 local_78;
  long *local_68;
  long *plVar10;
  
  if (((byte)param_10[3] >> 3 & 1) == 0) {
                    /* try { // try from 011a653c to 011a653f has its CatchHandler @ 011a6a4c */
    uVar8 = FUN_0182fb10();
  }
  else {
    uVar8 = (uint)param_10[1];
  }
  if (0x12 < (uVar8 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_018402e8(uVar8 & 0xffff);
  }
  if ((0x11 < (uVar8 & 0xff)) || ((1 << (ulong)(uVar8 & 0x1f) & 0x37000U) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_01832fac("from_blob_quantized_per_tensor_affine",
                 "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp"
                 ,0x14b,
                 "isQIntType(dtype)\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp\""
                );
  }
  if (((byte)param_10[3] >> 3 & 1) == 0) {
                    /* try { // try from 011a6584 to 011a6587 has its CatchHandler @ 011a6a48 */
    uVar7 = FUN_0182fb10();
  }
  else {
    uVar7 = param_10[1];
  }
  if (uVar7 < 0x13) {
    uVar16 = (ulong)(byte)(&DAT_0040e0c7)[uVar7];
    if (param_5 != 0) goto LAB_011a65b8;
LAB_011a6650:
    lVar14 = 1;
  }
  else {
                    /* try { // try from 011a6634 to 011a6637 has its CatchHandler @ 011a6a38 */
    lVar14 = FUN_018402dc();
    uVar16 = *(ulong *)(lVar14 + (ulong)uVar7 * 0x48);
    if (param_5 == 0) goto LAB_011a6650;
LAB_011a65b8:
    uVar12 = param_5 * 8 - 8;
    if (uVar12 == 0) {
      lVar14 = 1;
      plVar9 = param_4;
    }
    else {
      uVar12 = (uVar12 >> 3) + 1;
      uVar13 = uVar12 & 0x3ffffffffffffffe;
      plVar9 = param_4 + 1;
      lVar11 = 1;
      lVar14 = 1;
      uVar15 = uVar13;
      do {
        plVar10 = plVar9 + -1;
        lVar2 = *plVar9;
        uVar15 = uVar15 - 2;
        plVar9 = plVar9 + 2;
        lVar11 = *plVar10 * lVar11;
        lVar14 = lVar2 * lVar14;
      } while (uVar15 != 0);
      lVar14 = lVar14 * lVar11;
      plVar9 = param_4 + uVar13;
      if (uVar12 == uVar13) goto LAB_011a6654;
    }
    do {
      plVar10 = plVar9 + 1;
      lVar14 = *plVar9 * lVar14;
      plVar9 = plVar10;
    } while (param_4 + param_5 != plVar10);
  }
LAB_011a6654:
  uVar12 = 0xff00;
  if ((param_10[3] & 4) != 0) {
    uVar12 = (((ulong)*param_10 & 0xff) << 8 | (ulong)(*param_10 >> 8) << 0x10) >> 8;
  }
  FUN_0182bd48(&local_90,param_3,param_8,uVar12);
  pcVar5 = local_80;
  lVar11 = local_88;
  local_88 = 0;
                    /* try { // try from 011a66a0 to 011a66a7 has its CatchHandler @ 011a6a60 */
  local_68 = (long *)FUN_0068b3fc(0x50);
  puVar4 = PTR_DAT_019a39b0;
  local_68[3] = local_90;
  local_68[4] = lVar11;
  local_68[5] = (long)pcVar5;
  *(undefined2 *)(local_68 + 6) = local_78;
  *(undefined2 *)(local_68 + 8) = 0;
  *(undefined1 *)((long)local_68 + 0x42) = 0;
  local_68[9] = 0;
  local_68[7] = lVar14 * uVar16;
  *local_68 = (long)(puVar4 + 0x10);
  local_68[1] = 1;
  local_68[2] = 1;
                    /* try { // try from 011a66e8 to 011a66ef has its CatchHandler @ 011a6a58 */
  local_98 = (long *)FUN_0068b3fc(0x30);
  *(char *)(local_98 + 3) = (char)uVar8;
  puVar4 = PTR_DAT_019a39a8;
  local_98[4] = (long)(double)param_2;
  local_98[5] = param_9;
  *local_98 = (long)(puVar4 + 0x10);
  local_98[1] = 1;
  local_98[2] = 1;
  bVar3 = (byte)param_10[3];
  if ((bVar3 >> 3 & 1) == 0) {
    uVar16 = 0;
    uVar12 = 0;
  }
  else {
    if (0x12 < param_10[1]) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 011a6a14 to 011a6a17 has its CatchHandler @ 011a6a78 */
      FUN_018402e8();
    }
    uVar12 = ((ulong)param_10[1] & 0xff) << 8;
    uVar16 = 1;
  }
  bVar6 = (bVar3 & 4) != 0;
  uVar8 = 0;
  if (bVar6) {
    uVar8 = (*param_10 & 0xff) << 8;
  }
  uVar1 = 0;
  if (bVar6) {
    uVar1 = (uint)(*param_10 >> 8) << 0x10;
  }
                    /* try { // try from 011a679c to 011a679f has its CatchHandler @ 011a6a78 */
  uVar8 = FUN_010e105c(uVar12 | uVar16,
                       bVar3 >> 4 & 1 |
                       ((uint)(byte)param_10[2] & (uint)(int)(char)(bVar3 << 3) >> 7) << 8,
                       uVar8 | (bVar3 & 4) >> 2 | uVar1);
  if ((uVar8 & 0xffff) == 0) {
LAB_011a67f0:
    local_a0 = 0;
    if (((byte)param_10[3] >> 3 & 1) == 0) goto LAB_011a67fc;
LAB_011a6874:
    local_a8[0] = param_10[1];
  }
  else {
    if ((uVar8 & 0xffff) < 0x2b) {
      local_a0 = 1L << ((ulong)(uVar8 + 0xd) & 0x3f);
      bVar3 = (byte)param_10[3];
    }
    else {
      if (0x75 < (uVar8 & 0xffff)) goto LAB_011a67f0;
      if ((uVar8 & 0xffff) < 0x3a) {
        uVar8 = uVar8 - 0x2b;
        lVar14 = 0x4000;
      }
      else if ((uVar8 & 0xffff) < 0x49) {
        uVar8 = uVar8 - 0x3a;
        lVar14 = 0x80000;
      }
      else if ((uVar8 & 0xffff) < 0x58) {
        uVar8 = uVar8 - 0x49;
        lVar14 = 0x400000;
      }
      else if ((uVar8 & 0xffff) < 0x67) {
        uVar8 = uVar8 - 0x58;
        lVar14 = 0x2000000;
      }
      else {
        uVar8 = uVar8 - 0x67;
        lVar14 = 0x2000000000;
      }
      local_a0 = 0;
      if ((uVar8 & 0xff) != 0) {
        local_a0 = 1L << ((ulong)((uVar8 & 0xff) - 1) & 0x3f);
      }
      local_a0 = local_a0 + lVar14;
      bVar3 = (byte)param_10[3];
    }
    if ((bVar3 >> 3 & 1) != 0) goto LAB_011a6874;
LAB_011a67fc:
                    /* try { // try from 011a67fc to 011a67ff has its CatchHandler @ 011a6a44 */
    local_a8[0] = FUN_0182fb10();
  }
                    /* try { // try from 011a687c to 011a6893 has its CatchHandler @ 011a6a54 */
  FUN_011a6c0c(param_1,&local_68,&local_a0,local_a8,&local_98);
                    /* try { // try from 011a6898 to 011a68c3 has its CatchHandler @ 011a6a80 */
  uVar16 = FUN_01838198(*param_1);
  if ((uVar16 & 1) != 0) {
                    /* try { // try from 011a69d4 to 011a6a13 has its CatchHandler @ 011a6a80 */
                    /* WARNING: Subroutine does not return */
    FUN_01832fac("get_qtensorimpl",
                 "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp"
                 ,0x50,
                 "!self.requires_grad()\"\" CHECK FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp\""
                );
  }
  if ((*(byte *)(*param_1 + 0xba) >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01832fac("get_qtensorimpl",
                 "buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp"
                 ,0x51,
                 "self.is_quantized() INTERNAL ASSERT FAILED at \"buck-out/gen/arvr/libraries/visioninterface/products/monterey/monterey_tracker_torch_ops_with_dpe_template_registration/aten/src/ATen/quantized/Quantizer.cpp\""
                );
  }
  FUN_0116da74(*param_1,param_4,param_5,param_6,param_7,0,0);
  if ((local_98 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar14 == 1)) {
    if (local_98[2] != 1) {
                    /* try { // try from 011a6900 to 011a6903 has its CatchHandler @ 011a6a40 */
      (**(code **)(*local_98 + 0x10))();
      lVar14 = FUN_0192a880(0xffffffffffffffff,local_98 + 2);
      if (lVar14 != 1) goto LAB_011a6930;
    }
    if (local_98 != (long *)0x0) {
      (**(code **)(*local_98 + 8))();
    }
  }
LAB_011a6930:
  if ((local_68 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar14 == 1)) {
    if (local_68[2] != 1) {
                    /* try { // try from 011a696c to 011a696f has its CatchHandler @ 011a6a3c */
      (**(code **)(*local_68 + 0x10))();
      lVar14 = FUN_0192a880(0xffffffffffffffff,local_68 + 2);
      if (lVar14 != 1) goto LAB_011a699c;
    }
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
LAB_011a699c:
  lVar14 = local_88;
  local_88 = 0;
  if (lVar14 != 0) {
                    /* try { // try from 011a69ac to 011a69af has its CatchHandler @ 011a6a50 */
    (*local_80)();
  }
  return;
}


// ==== 011a6c0c  FUN_011a6c0c  size=300

void FUN_011a6c0c(undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *local_28;
  long *local_18;
  
  FUN_011a8844(&local_28);
  plVar2 = local_28;
  puVar1 = PTR_DAT_01999a68;
  local_28 = (long *)0x0;
  local_18 = (long *)PTR_DAT_01999a68;
  if (plVar2 != (long *)0x0) {
    local_18 = plVar2;
  }
                    /* try { // try from 011a6c40 to 011a6c4b has its CatchHandler @ 011a6d40 */
  FUN_0086a980(param_1,&local_18);
  if ((local_18 != (long *)puVar1) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_18 + 1), lVar3 == 1)) {
    if (local_18[2] != 1) {
                    /* try { // try from 011a6c8c to 011a6c8f has its CatchHandler @ 011a6d3c */
      (**(code **)(*local_18 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_18 + 2);
      if (lVar3 != 1) goto LAB_011a6cbc;
    }
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
  }
LAB_011a6cbc:
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 1)) {
    if (local_28[2] != 1) {
                    /* try { // try from 011a6cf8 to 011a6cfb has its CatchHandler @ 011a6d38 */
      (**(code **)(*local_28 + 0x10))();
      lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 2);
      if (lVar3 != 1) {
        return;
      }
    }
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return;
}


// ==== 011a8844  FUN_011a8844  size=248

void FUN_011a8844(long *param_1,undefined8 param_2,undefined8 *param_3,undefined2 *param_4,
                 long *param_5)

{
  undefined2 uVar1;
  long lVar2;
  undefined8 uVar3;
  long *local_38;
  
  lVar2 = FUN_0068b3fc(200);
  uVar3 = *param_3;
  local_38 = (long *)*param_5;
  uVar1 = *param_4;
  if (local_38 != (long *)0x0) {
    FUN_0192a880(1,local_38 + 1);
  }
                    /* try { // try from 011a8894 to 011a88ab has its CatchHandler @ 011a8940 */
  FUN_011898a4(lVar2,param_2,uVar3,uVar1,&local_38);
  *param_1 = lVar2;
  *(undefined8 *)(lVar2 + 8) = 1;
  *(undefined8 *)(lVar2 + 0x10) = 1;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 1)) {
    if (local_38[2] != 1) {
                    /* try { // try from 011a88f8 to 011a88fb has its CatchHandler @ 011a893c */
      (**(code **)(*local_38 + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 2);
      if (lVar2 != 1) {
        return;
      }
    }
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
  return;
}


// ==== 01410b58  FUN_01410b58  size=1068

void FUN_01410b58(ulong *param_1,long param_2,int param_3)

{
  long lVar1;
  byte bVar2;
  undefined7 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_e0;
  char local_df [8];
  char acStack_d7 [6];
  char cStack_d1;
  char cStack_d0;
  char acStack_cf [6];
  undefined1 uStack_c9;
  byte local_c8;
  undefined7 uStack_c7;
  undefined1 local_c0;
  undefined7 uStack_bf;
  void *local_b8;
  char local_b0;
  byte local_a8;
  char local_a7 [8];
  undefined7 uStack_9f;
  undefined4 uStack_98;
  uint uStack_94;
  byte local_90;
  char local_8f [8];
  undefined7 uStack_87;
  char cStack_80;
  undefined4 uStack_7f;
  undefined1 uStack_7b;
  undefined2 uStack_7a;
  undefined1 auStack_78 [8];
  byte local_70;
  void *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_014ca890(auStack_78);
  if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01410ed8 to 01410ef3 has its CatchHandler @ 01411054 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 01410b9c to 01410b9f has its CatchHandler @ 01410ffc */
  lVar6 = FUN_0147e1a0();
  if (lVar6 == 0) {
    local_90 = 0x28;
    uStack_7f = 0x7974706d;
    uStack_87 = (undefined7)s_vectorFromJson_empty_0036f3f7._8_8_;
    cStack_80 = SUB81(s_vectorFromJson_empty_0036f3f7._8_8_,7);
    local_8f[0] = s_vectorFromJson_empty_0036f3f7[0];
    local_8f[1] = s_vectorFromJson_empty_0036f3f7[1];
    local_8f[2] = s_vectorFromJson_empty_0036f3f7[2];
    local_8f[3] = s_vectorFromJson_empty_0036f3f7[3];
    local_8f[4] = s_vectorFromJson_empty_0036f3f7[4];
    local_8f[5] = s_vectorFromJson_empty_0036f3f7[5];
    local_8f[6] = s_vectorFromJson_empty_0036f3f7[6];
    local_8f[7] = s_vectorFromJson_empty_0036f3f7[7];
    uStack_7b = 0;
                    /* try { // try from 01410c50 to 01410c5b has its CatchHandler @ 01410fcc */
    FUN_014ca77c(&local_c8,&local_90);
    pvVar8 = local_b8;
    uVar4 = local_c0;
    uVar3 = uStack_c7;
    bVar2 = local_c8;
    local_c8 = 0;
    uStack_c7 = 0;
    uVar7 = CONCAT71(uStack_bf,local_c0);
    *(byte *)param_1 = bVar2;
    local_c0 = 0;
    uStack_bf = 0;
    local_b8 = (void *)0x0;
    param_1[1] = uVar7;
    param_1[2] = (ulong)pvVar8;
    *(undefined1 *)(param_1 + 3) = 2;
    *(ulong *)((long)param_1 + 1) = CONCAT17(uVar4,uVar3);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT26(uStack_7a,CONCAT15(uStack_7b,CONCAT41(uStack_7f,cStack_80))));
    }
LAB_01410e84:
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (param_3 != -1) {
    if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01410f10 to 01410f2b has its CatchHandler @ 0141104c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
    }
                    /* try { // try from 01410bc0 to 01410bc3 has its CatchHandler @ 01410fe4 */
    iVar5 = FUN_0147e1a0();
    if (iVar5 != param_3) {
      local_a8 = 0x26;
      uStack_9f = (undefined7)s_vectorFromJson_size_0039db90._8_8_;
      uStack_98 = CONCAT31(0x657a69,SUB81(s_vectorFromJson_size_0039db90._8_8_,7));
      local_a7[0] = s_vectorFromJson_size_0039db90[0];
      local_a7[1] = s_vectorFromJson_size_0039db90[1];
      local_a7[2] = s_vectorFromJson_size_0039db90[2];
      local_a7[3] = s_vectorFromJson_size_0039db90[3];
      local_a7[4] = s_vectorFromJson_size_0039db90[4];
      local_a7[5] = s_vectorFromJson_size_0039db90[5];
      local_a7[6] = s_vectorFromJson_size_0039db90[6];
      local_a7[7] = s_vectorFromJson_size_0039db90[7];
      uStack_94 = uStack_94 & 0xffffff00;
                    /* try { // try from 01410ccc to 01410cd7 has its CatchHandler @ 01410f84 */
      FUN_014ca77c(&local_c8,&local_a8);
      pvVar8 = local_b8;
      uVar4 = local_c0;
      uVar3 = uStack_c7;
      bVar2 = local_c8;
      local_c8 = 0;
      uStack_c7 = 0;
      uVar7 = CONCAT71(uStack_bf,local_c0);
      *(byte *)param_1 = bVar2;
      local_c0 = 0;
      uStack_bf = 0;
      local_b8 = (void *)0x0;
      param_1[1] = uVar7;
      param_1[2] = (ulong)pvVar8;
      *(undefined1 *)(param_1 + 3) = 2;
      *(ulong *)((long)param_1 + 1) = CONCAT17(uVar4,uVar3);
      if ((local_a8 & 1) != 0) {
        free((void *)CONCAT44(uStack_94,uStack_98));
      }
      goto LAB_01410e84;
    }
  }
  if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01410ef4 to 01410f0f has its CatchHandler @ 01411050 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 01410bdc to 01410bdf has its CatchHandler @ 01410ff0 */
  uVar7 = FUN_0147e1a0();
  if (0 < (long)uVar7) {
    if (uVar7 >> 0x3d != 0) {
      uVar10 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01410f68 to 01410f7f has its CatchHandler @ 01410ff4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar8 = malloc(uVar7 * 8 + 0x10);
    if (pvVar8 != (void *)0x0) {
      uVar12 = (long)pvVar8 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar12 - 8) = pvVar8;
      if (uVar12 != 0) {
        iVar5 = **(int **)(param_2 + 0x10);
        goto joined_r0x01410d30;
      }
    }
LAB_01410f30:
    uVar10 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01410f40 to 01410f57 has its CatchHandler @ 01410ff4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar12 = 0;
  iVar5 = **(int **)(param_2 + 0x10);
joined_r0x01410d30:
  if (iVar5 == 1) {
    uVar11 = 0;
    do {
                    /* try { // try from 01410d50 to 01410d53 has its CatchHandler @ 01411048 */
      uVar9 = FUN_0147e1a0();
      if (uVar9 <= uVar11) {
                    /* try { // try from 01410dc4 to 01410dcb has its CatchHandler @ 01410fe8 */
        uVar11 = FUN_014ca8a0(auStack_78);
        if ((uVar11 & 1) == 0) {
          local_e0 = 0x2c;
          acStack_d7[0] = s_vectorFromJson_errors__00404762[8];
          acStack_d7[1] = s_vectorFromJson_errors__00404762[9];
          acStack_d7[2] = s_vectorFromJson_errors__00404762[10];
          acStack_d7[3] = s_vectorFromJson_errors__00404762[0xb];
          acStack_d7[4] = s_vectorFromJson_errors__00404762[0xc];
          acStack_d7[5] = s_vectorFromJson_errors__00404762[0xd];
          local_df[0] = s_vectorFromJson_errors__00404762[0];
          local_df[1] = s_vectorFromJson_errors__00404762[1];
          local_df[2] = s_vectorFromJson_errors__00404762[2];
          local_df[3] = s_vectorFromJson_errors__00404762[3];
          local_df[4] = s_vectorFromJson_errors__00404762[4];
          local_df[5] = s_vectorFromJson_errors__00404762[5];
          local_df[6] = s_vectorFromJson_errors__00404762[6];
          local_df[7] = s_vectorFromJson_errors__00404762[7];
          cStack_d1 = (char)s_vectorFromJson_errors__00404762._14_2_;
          cStack_d0 = SUB21(s_vectorFromJson_errors__00404762._14_2_,1);
          acStack_cf[0] = s_vectorFromJson_errors__00404762[0x10];
          acStack_cf[1] = s_vectorFromJson_errors__00404762[0x11];
          acStack_cf[2] = s_vectorFromJson_errors__00404762[0x12];
          acStack_cf[3] = s_vectorFromJson_errors__00404762[0x13];
          acStack_cf[4] = s_vectorFromJson_errors__00404762[0x14];
          acStack_cf[5] = s_vectorFromJson_errors__00404762[0x15];
          uStack_c9 = 0;
                    /* try { // try from 01410e04 to 01410e0f has its CatchHandler @ 01410fb8 */
          FUN_014ca77c(&local_c8,&local_e0);
                    /* try { // try from 01410e10 to 01410e1b has its CatchHandler @ 01410fa0 */
          FUN_014ca8b0(auStack_78,&local_c8);
          if ((local_c8 & 1) != 0) {
            free(local_b8);
          }
          if ((local_e0 & 1) != 0) {
            free((void *)CONCAT17(uStack_c9,CONCAT61(acStack_cf,cStack_d0)));
          }
                    /* try { // try from 01410e3c to 01410e47 has its CatchHandler @ 01410f9c */
          FUN_014ca8e8(&local_c8,auStack_78);
          *(byte *)param_1 = local_c8;
          param_1[1] = CONCAT71(uStack_bf,local_c0);
          param_1[2] = (ulong)local_b8;
          *(undefined1 *)(param_1 + 3) = 2;
          *(ulong *)((long)param_1 + 1) = CONCAT17(local_c0,uStack_c7);
          if (uVar12 != 0) {
            free(*(void **)(uVar12 - 8));
          }
        }
        else {
          *param_1 = uVar12;
          param_1[1] = uVar7;
          *(undefined1 *)(param_1 + 3) = 1;
        }
        goto LAB_01410e84;
      }
      FUN_01434eb0(&local_c8,param_2,uVar11);
      if (local_b0 == '\x02') {
                    /* try { // try from 01410d78 to 01410d83 has its CatchHandler @ 01411004 */
        FUN_014ca8b0(auStack_78,&local_c8);
        if ((local_b0 == '\x02') && ((local_c8 & 1) != 0)) {
          free(local_b8);
        }
      }
      else {
        if (local_b0 != '\x01') {
                    /* try { // try from 01410f2c to 01410f2f has its CatchHandler @ 01411000 */
          FUN_00c5c824();
          goto LAB_01410f30;
        }
        *(ulong *)(uVar12 + uVar11 * 8) = CONCAT71(uStack_c7,local_c8);
      }
      uVar11 = uVar11 + 1;
    } while (**(int **)(param_2 + 0x10) == 1);
  }
                    /* try { // try from 01410ebc to 01410ed7 has its CatchHandler @ 01411058 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
}


