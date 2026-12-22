// unsorted part 80 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00513edc  FUN_00513edc  [none]
//   00514fc4  FUN_00514fc4  [none]
//   0051509a  FUN_0051509a  [none]
//   00515140  FUN_00515140  [none]
//   005151fc  FUN_005151fc  [none]
//   00515b20  FUN_00515b20  [none]
//   00515bcc  FUN_00515bcc  [none]
//   00515c30  FUN_00515c30  [none]
//   00516350  FUN_00516350  [none]
//   005164ea  FUN_005164ea  [none]
//   00517130  FUN_00517130  [none]
//   005173c8  FUN_005173c8  [none]
//   005175cc  FUN_005175cc  [none]
//   005175f8  FUN_005175f8  [none]
//   00517f10  FUN_00517f10  [none]
//   00518038  FUN_00518038  [none]
//   00518098  FUN_00518098  [none]
//   0051831c  FUN_0051831c  [none]
//   005184f8  FUN_005184f8  [none]
//   005186ec  FUN_005186ec  [none]
//   00518b40  FUN_00518b40  [none]
//   00518bbc  FUN_00518bbc  [none]
//   00518c64  FUN_00518c64  [none]
//   00518ccc  FUN_00518ccc  [none]
//   00518d5e  FUN_00518d5e  [none]
//   00518dec  FUN_00518dec  [none]
//   00519048  FUN_00519048  [none]
//   00519124  FUN_00519124  [none]
//   00519278  FUN_00519278  [none]
//   00519320  FUN_00519320  [none]
//   005194de  FUN_005194de  [none]
//   005195aa  FUN_005195aa  [none]
//   00519684  FUN_00519684  [none]
//   005196dc  FUN_005196dc  [none]
//   005196f4  FUN_005196f4  [none]
//   00519724  FUN_00519724  [none]
//   0051976c  FUN_0051976c  [none]
//   00519818  FUN_00519818  [none]
//   0051983c  FUN_0051983c  [none]
//   00519bd8  FUN_00519bd8  [none]
//   00519fa4  FUN_00519fa4  [none]
//   0051a412  FUN_0051a412  [none]
//   0051a75a  FUN_0051a75a  [none]
//   0051a958  FUN_0051a958  [none]
//   0051afd4  FUN_0051afd4  [none]
//   0051b19a  FUN_0051b19a  [none]
//   0051b526  FUN_0051b526  [none]
//   0051b8d8  FUN_0051b8d8  [none]
//   0051bdb4  FUN_0051bdb4  [none]

// ==== 00513edc  FUN_00513edc  size=4322

/* WARNING: Removing unreachable block (ram,0x00514354) */

void FUN_00513edc(int *param_1,int param_2,uint param_3,int *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulonglong uVar10;
  byte bVar11;
  char cVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined1 auVar36 [16];
  int local_538 [258];
  char local_130 [264];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar31 = param_3 + 0x2d;
  if (param_2 == 0) {
    iVar31 = param_3 + 0x31;
  }
  iVar31 = param_1[iVar31];
  if (iVar31 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
    iVar28 = *param_4;
  }
  else {
    iVar28 = *param_4;
  }
  if (iVar28 == 0) {
    iVar28 = (**(code **)param_1[1])(param_1,1,0x494);
    *param_4 = iVar28;
  }
  *(int *)(iVar28 + 0x90) = iVar31;
  uVar25 = (uint)*(byte *)(iVar31 + 1);
  if (uVar25 != 0) {
    FUN_0057a3e8(local_130,uVar25,1);
  }
  uVar21 = (uint)*(byte *)(iVar31 + 2);
  if (0x100 < uVar25 + uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar21 != 0) {
    FUN_0057a3e8(local_130 + uVar25,uVar21,2);
    uVar25 = uVar25 + uVar21;
  }
  uVar22 = (uint)*(byte *)(iVar31 + 3);
  uVar21 = uVar25 + uVar22;
  if (0x100 < uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar22 == 0) {
    uVar22 = (uint)*(byte *)(iVar31 + 4);
    uVar26 = uVar25 + uVar22;
    uVar21 = uVar25;
  }
  else {
    FUN_0057a3e8(local_130 + uVar25,uVar22,3);
    uVar22 = (uint)*(byte *)(iVar31 + 4);
    uVar26 = uVar21 + uVar22;
  }
  if (0x100 < uVar26) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar22 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 5);
    uVar22 = uVar21 + uVar25;
    uVar26 = uVar21;
  }
  else {
    FUN_0057a3e8(local_130 + uVar21,uVar22,4);
    uVar25 = (uint)*(byte *)(iVar31 + 5);
    uVar22 = uVar26 + uVar25;
  }
  if (0x100 < uVar22) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 6);
    uVar21 = uVar26 + uVar25;
    uVar22 = uVar26;
  }
  else {
    FUN_0057a3e8(local_130 + uVar26,uVar25,5);
    uVar25 = (uint)*(byte *)(iVar31 + 6);
    uVar21 = uVar22 + uVar25;
  }
  if (0x100 < uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 7);
    uVar26 = uVar22 + uVar25;
    uVar21 = uVar22;
  }
  else {
    FUN_0057a3e8(local_130 + uVar22,uVar25,6);
    uVar25 = (uint)*(byte *)(iVar31 + 7);
    uVar26 = uVar21 + uVar25;
  }
  if (0x100 < uVar26) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 8);
    uVar22 = uVar21 + uVar25;
    uVar26 = uVar21;
  }
  else {
    FUN_0057a3e8(local_130 + uVar21,uVar25,7);
    uVar25 = (uint)*(byte *)(iVar31 + 8);
    uVar22 = uVar26 + uVar25;
  }
  if (0x100 < uVar22) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 9);
    uVar21 = uVar26 + uVar25;
    uVar22 = uVar26;
  }
  else {
    FUN_0057a3e8(local_130 + uVar26,uVar25,8);
    uVar25 = (uint)*(byte *)(iVar31 + 9);
    uVar21 = uVar22 + uVar25;
  }
  if (0x100 < uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 10);
    uVar26 = uVar22 + uVar25;
    uVar21 = uVar22;
  }
  else {
    FUN_0057a3e8(local_130 + uVar22,uVar25,9);
    uVar25 = (uint)*(byte *)(iVar31 + 10);
    uVar26 = uVar21 + uVar25;
  }
  if (0x100 < uVar26) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0xb);
    uVar22 = uVar21 + uVar25;
    uVar26 = uVar21;
  }
  else {
    FUN_0057a3e8(local_130 + uVar21,uVar25,10);
    uVar25 = (uint)*(byte *)(iVar31 + 0xb);
    uVar22 = uVar26 + uVar25;
  }
  if (0x100 < uVar22) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0xc);
    uVar21 = uVar26 + uVar25;
    uVar22 = uVar26;
  }
  else {
    FUN_0057a3e8(local_130 + uVar26,uVar25,0xb);
    uVar25 = (uint)*(byte *)(iVar31 + 0xc);
    uVar21 = uVar22 + uVar25;
  }
  if (0x100 < uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0xd);
    uVar26 = uVar22 + uVar25;
    uVar21 = uVar22;
  }
  else {
    FUN_0057a3e8(local_130 + uVar22,uVar25,0xc);
    uVar25 = (uint)*(byte *)(iVar31 + 0xd);
    uVar26 = uVar21 + uVar25;
  }
  if (0x100 < uVar26) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0xe);
    uVar22 = uVar21 + uVar25;
    uVar26 = uVar21;
  }
  else {
    FUN_0057a3e8(local_130 + uVar21,uVar25,0xd);
    uVar25 = (uint)*(byte *)(iVar31 + 0xe);
    uVar22 = uVar26 + uVar25;
  }
  if (0x100 < uVar22) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0xf);
    uVar21 = uVar26 + uVar25;
    uVar22 = uVar26;
  }
  else {
    FUN_0057a3e8(local_130 + uVar26,uVar25,0xe);
    uVar25 = (uint)*(byte *)(iVar31 + 0xf);
    uVar21 = uVar22 + uVar25;
  }
  if (0x100 < uVar21) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 == 0) {
    uVar25 = (uint)*(byte *)(iVar31 + 0x10);
    uVar26 = uVar22 + uVar25;
    uVar21 = uVar22;
  }
  else {
    FUN_0057a3e8(local_130 + uVar22,uVar25,0xf);
    uVar25 = (uint)*(byte *)(iVar31 + 0x10);
    uVar26 = uVar21 + uVar25;
  }
  if (0x100 < uVar26) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar25 != 0) {
    FUN_0057a3e8(local_130 + uVar21,uVar25,0x10);
    uVar21 = uVar26;
  }
  local_130[uVar21] = '\0';
  uVar25 = (uint)local_130[0];
  if (local_130[0] != '\0') {
    iVar29 = 0;
    iVar30 = 0;
    do {
      do {
        cVar12 = local_130[iVar29 + 1];
        local_538[iVar29 + 1] = iVar30;
        iVar30 = iVar30 + 1;
        iVar29 = iVar29 + 1;
      } while (uVar25 == (int)cVar12);
      do {
        if (1 << (uVar25 & 0xff) <= iVar30) {
          *(undefined4 *)(*param_1 + 0x14) = 9;
          (**(code **)*param_1)();
        }
        uVar25 = uVar25 + 1;
        iVar30 = iVar30 << 1;
        if (cVar12 == '\0') goto LAB_00514394;
      } while (uVar25 != (int)cVar12);
    } while( true );
  }
LAB_00514394:
  if (*(char *)(iVar31 + 1) == '\0') {
    uVar25 = 0;
    *(undefined4 *)(iVar28 + 4) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 2);
  }
  else {
    *(int *)(iVar28 + 0x4c) = -local_538[1];
    uVar25 = (uint)*(byte *)(iVar31 + 1);
    *(int *)(iVar28 + 4) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 2);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 8) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 3);
  }
  else {
    *(uint *)(iVar28 + 0x50) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 2);
    *(int *)(iVar28 + 8) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 3);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0xc) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 4);
  }
  else {
    *(uint *)(iVar28 + 0x54) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 3);
    *(int *)(iVar28 + 0xc) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 4);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x10) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 5);
  }
  else {
    *(uint *)(iVar28 + 0x58) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 4);
    *(int *)(iVar28 + 0x10) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 5);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x14) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 6);
  }
  else {
    *(uint *)(iVar28 + 0x5c) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 5);
    *(int *)(iVar28 + 0x14) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 6);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x18) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 7);
  }
  else {
    *(uint *)(iVar28 + 0x60) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 6);
    *(int *)(iVar28 + 0x18) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 7);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x1c) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 8);
  }
  else {
    *(uint *)(iVar28 + 100) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 7);
    *(int *)(iVar28 + 0x1c) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 8);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x20) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 9);
  }
  else {
    *(uint *)(iVar28 + 0x68) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 8);
    *(int *)(iVar28 + 0x20) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 9);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x24) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 10);
  }
  else {
    *(uint *)(iVar28 + 0x6c) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 9);
    *(int *)(iVar28 + 0x24) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 10);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x28) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 0xb);
  }
  else {
    *(uint *)(iVar28 + 0x70) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 10);
    *(int *)(iVar28 + 0x28) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 0xb);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x2c) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 0xc);
  }
  else {
    *(uint *)(iVar28 + 0x74) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 0xb);
    *(int *)(iVar28 + 0x2c) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 0xc);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x30) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 0xd);
  }
  else {
    *(uint *)(iVar28 + 0x78) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 0xc);
    *(int *)(iVar28 + 0x30) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 0xd);
  }
  if (cVar12 == '\0') {
    *(undefined4 *)(iVar28 + 0x34) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 0xe);
  }
  else {
    *(uint *)(iVar28 + 0x7c) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 0xd);
    *(int *)(iVar28 + 0x34) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 0xe);
  }
  if (cVar12 == '\0') {
    iVar29 = -1;
  }
  else {
    *(uint *)(iVar28 + 0x80) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 0xe);
    iVar29 = local_538[uVar25];
  }
  *(int *)(iVar28 + 0x38) = iVar29;
  puVar17 = (undefined4 *)(iVar28 + 0x94);
  if (*(char *)(iVar31 + 0xf) == '\0') {
    *(undefined4 *)(iVar28 + 0x3c) = 0xffffffff;
    cVar12 = *(char *)(iVar31 + 0x10);
  }
  else {
    *(uint *)(iVar28 + 0x84) = uVar25 - local_538[uVar25 + 1];
    uVar25 = uVar25 + *(byte *)(iVar31 + 0xf);
    *(int *)(iVar28 + 0x3c) = local_538[uVar25];
    cVar12 = *(char *)(iVar31 + 0x10);
  }
  if (cVar12 == '\0') {
    iVar29 = -1;
  }
  else {
    *(uint *)(iVar28 + 0x88) = uVar25 - local_538[uVar25 + 1];
    iVar29 = local_538[uVar25 + *(byte *)(iVar31 + 0x10)];
  }
  auVar34._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar34._0_8_ = 0x90000000900;
  auVar34 = auVar34 << 0x40 | auVar34;
  uVar13 = *(undefined4 *)auVar34;
  uVar14 = *(undefined4 *)(auVar34 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)(auVar34 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)(auVar34 + (undefined1  [16])0xc);
  iVar30 = 0;
  *puVar17 = uVar13;
  *(undefined4 *)(iVar28 + 0x98) = uVar14;
  *(undefined4 *)(iVar28 + 0x9c) = uVar15;
  *(undefined4 *)(iVar28 + 0xa0) = uVar16;
  *(undefined4 *)(iVar28 + 0x474) = uVar13;
  *(undefined4 *)(iVar28 + 0x478) = uVar14;
  *(undefined4 *)(iVar28 + 0x47c) = uVar15;
  *(undefined4 *)(iVar28 + 0x480) = uVar16;
  *(undefined4 *)(iVar28 + 0x464) = uVar13;
  *(undefined4 *)(iVar28 + 0x468) = uVar14;
  *(undefined4 *)(iVar28 + 0x46c) = uVar15;
  *(undefined4 *)(iVar28 + 0x470) = uVar16;
  *(undefined4 *)(iVar28 + 0x454) = uVar13;
  *(undefined4 *)(iVar28 + 0x458) = uVar14;
  *(undefined4 *)(iVar28 + 0x45c) = uVar15;
  *(undefined4 *)(iVar28 + 0x460) = uVar16;
  *(undefined4 *)(iVar28 + 0x444) = uVar13;
  *(undefined4 *)(iVar28 + 0x448) = uVar14;
  *(undefined4 *)(iVar28 + 0x44c) = uVar15;
  *(undefined4 *)(iVar28 + 0x450) = uVar16;
  *(undefined4 *)(iVar28 + 0x434) = uVar13;
  *(undefined4 *)(iVar28 + 0x438) = uVar14;
  *(undefined4 *)(iVar28 + 0x43c) = uVar15;
  *(undefined4 *)(iVar28 + 0x440) = uVar16;
  *(undefined4 *)(iVar28 + 0x424) = uVar13;
  *(undefined4 *)(iVar28 + 0x428) = uVar14;
  *(undefined4 *)(iVar28 + 0x42c) = uVar15;
  *(undefined4 *)(iVar28 + 0x430) = uVar16;
  *(undefined4 *)(iVar28 + 0x414) = uVar13;
  *(undefined4 *)(iVar28 + 0x418) = uVar14;
  *(undefined4 *)(iVar28 + 0x41c) = uVar15;
  *(undefined4 *)(iVar28 + 0x420) = uVar16;
  *(undefined4 *)(iVar28 + 0x404) = uVar13;
  *(undefined4 *)(iVar28 + 0x408) = uVar14;
  *(undefined4 *)(iVar28 + 0x40c) = uVar15;
  *(undefined4 *)(iVar28 + 0x410) = uVar16;
  *(undefined4 *)(iVar28 + 0x3f4) = uVar13;
  *(undefined4 *)(iVar28 + 0x3f8) = uVar14;
  *(undefined4 *)(iVar28 + 0x3fc) = uVar15;
  *(undefined4 *)(iVar28 + 0x400) = uVar16;
  *(undefined4 *)(iVar28 + 0x3e4) = uVar13;
  *(undefined4 *)(iVar28 + 1000) = uVar14;
  *(undefined4 *)(iVar28 + 0x3ec) = uVar15;
  *(undefined4 *)(iVar28 + 0x3f0) = uVar16;
  *(undefined4 *)(iVar28 + 0x3d4) = uVar13;
  *(undefined4 *)(iVar28 + 0x3d8) = uVar14;
  *(undefined4 *)(iVar28 + 0x3dc) = uVar15;
  *(undefined4 *)(iVar28 + 0x3e0) = uVar16;
  *(undefined4 *)(iVar28 + 0x3c4) = uVar13;
  *(undefined4 *)(iVar28 + 0x3c8) = uVar14;
  *(undefined4 *)(iVar28 + 0x3cc) = uVar15;
  *(undefined4 *)(iVar28 + 0x3d0) = uVar16;
  *(undefined4 *)(iVar28 + 0x3b4) = uVar13;
  *(undefined4 *)(iVar28 + 0x3b8) = uVar14;
  *(undefined4 *)(iVar28 + 0x3bc) = uVar15;
  *(undefined4 *)(iVar28 + 0x3c0) = uVar16;
  *(undefined4 *)(iVar28 + 0x3a4) = uVar13;
  *(undefined4 *)(iVar28 + 0x3a8) = uVar14;
  *(undefined4 *)(iVar28 + 0x3ac) = uVar15;
  *(undefined4 *)(iVar28 + 0x3b0) = uVar16;
  *(undefined4 *)(iVar28 + 0x394) = uVar13;
  *(undefined4 *)(iVar28 + 0x398) = uVar14;
  *(undefined4 *)(iVar28 + 0x39c) = uVar15;
  *(undefined4 *)(iVar28 + 0x3a0) = uVar16;
  *(undefined4 *)(iVar28 + 900) = uVar13;
  *(undefined4 *)(iVar28 + 0x388) = uVar14;
  *(undefined4 *)(iVar28 + 0x38c) = uVar15;
  *(undefined4 *)(iVar28 + 0x390) = uVar16;
  *(undefined4 *)(iVar28 + 0x374) = uVar13;
  *(undefined4 *)(iVar28 + 0x378) = uVar14;
  *(undefined4 *)(iVar28 + 0x37c) = uVar15;
  *(undefined4 *)(iVar28 + 0x380) = uVar16;
  *(undefined4 *)(iVar28 + 0x364) = uVar13;
  *(undefined4 *)(iVar28 + 0x368) = uVar14;
  *(undefined4 *)(iVar28 + 0x36c) = uVar15;
  *(undefined4 *)(iVar28 + 0x370) = uVar16;
  *(undefined4 *)(iVar28 + 0x354) = uVar13;
  *(undefined4 *)(iVar28 + 0x358) = uVar14;
  *(undefined4 *)(iVar28 + 0x35c) = uVar15;
  *(undefined4 *)(iVar28 + 0x360) = uVar16;
  *(undefined4 *)(iVar28 + 0x344) = uVar13;
  *(undefined4 *)(iVar28 + 0x348) = uVar14;
  *(undefined4 *)(iVar28 + 0x34c) = uVar15;
  *(undefined4 *)(iVar28 + 0x350) = uVar16;
  *(undefined4 *)(iVar28 + 0x334) = uVar13;
  *(undefined4 *)(iVar28 + 0x338) = uVar14;
  *(undefined4 *)(iVar28 + 0x33c) = uVar15;
  *(undefined4 *)(iVar28 + 0x340) = uVar16;
  *(undefined4 *)(iVar28 + 0x324) = uVar13;
  *(undefined4 *)(iVar28 + 0x328) = uVar14;
  *(undefined4 *)(iVar28 + 0x32c) = uVar15;
  *(undefined4 *)(iVar28 + 0x330) = uVar16;
  *(undefined4 *)(iVar28 + 0x314) = uVar13;
  *(undefined4 *)(iVar28 + 0x318) = uVar14;
  *(undefined4 *)(iVar28 + 0x31c) = uVar15;
  *(undefined4 *)(iVar28 + 800) = uVar16;
  *(undefined4 *)(iVar28 + 0x304) = uVar13;
  *(undefined4 *)(iVar28 + 0x308) = uVar14;
  *(undefined4 *)(iVar28 + 0x30c) = uVar15;
  *(undefined4 *)(iVar28 + 0x310) = uVar16;
  *(undefined4 *)(iVar28 + 0x2f4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2f8) = uVar14;
  *(undefined4 *)(iVar28 + 0x2fc) = uVar15;
  *(undefined4 *)(iVar28 + 0x300) = uVar16;
  *(undefined4 *)(iVar28 + 0x2e4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2e8) = uVar14;
  *(undefined4 *)(iVar28 + 0x2ec) = uVar15;
  *(undefined4 *)(iVar28 + 0x2f0) = uVar16;
  *(undefined4 *)(iVar28 + 0x2d4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2d8) = uVar14;
  *(undefined4 *)(iVar28 + 0x2dc) = uVar15;
  *(undefined4 *)(iVar28 + 0x2e0) = uVar16;
  *(undefined4 *)(iVar28 + 0x2c4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2c8) = uVar14;
  *(undefined4 *)(iVar28 + 0x2cc) = uVar15;
  *(undefined4 *)(iVar28 + 0x2d0) = uVar16;
  *(undefined4 *)(iVar28 + 0x2b4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2b8) = uVar14;
  *(undefined4 *)(iVar28 + 700) = uVar15;
  *(undefined4 *)(iVar28 + 0x2c0) = uVar16;
  *(undefined4 *)(iVar28 + 0x2a4) = uVar13;
  *(undefined4 *)(iVar28 + 0x2a8) = uVar14;
  *(undefined4 *)(iVar28 + 0x2ac) = uVar15;
  *(undefined4 *)(iVar28 + 0x2b0) = uVar16;
  *(undefined4 *)(iVar28 + 0x294) = uVar13;
  *(undefined4 *)(iVar28 + 0x298) = uVar14;
  *(undefined4 *)(iVar28 + 0x29c) = uVar15;
  *(undefined4 *)(iVar28 + 0x2a0) = uVar16;
  *(undefined4 *)(iVar28 + 0x284) = uVar13;
  *(undefined4 *)(iVar28 + 0x288) = uVar14;
  *(undefined4 *)(iVar28 + 0x28c) = uVar15;
  *(undefined4 *)(iVar28 + 0x290) = uVar16;
  *(undefined4 *)(iVar28 + 0x274) = uVar13;
  *(undefined4 *)(iVar28 + 0x278) = uVar14;
  *(undefined4 *)(iVar28 + 0x27c) = uVar15;
  *(undefined4 *)(iVar28 + 0x280) = uVar16;
  *(undefined4 *)(iVar28 + 0x264) = uVar13;
  *(undefined4 *)(iVar28 + 0x268) = uVar14;
  *(undefined4 *)(iVar28 + 0x26c) = uVar15;
  *(undefined4 *)(iVar28 + 0x270) = uVar16;
  *(undefined4 *)(iVar28 + 0x254) = uVar13;
  *(undefined4 *)(iVar28 + 600) = uVar14;
  *(undefined4 *)(iVar28 + 0x25c) = uVar15;
  *(undefined4 *)(iVar28 + 0x260) = uVar16;
  *(undefined4 *)(iVar28 + 0x244) = uVar13;
  *(undefined4 *)(iVar28 + 0x248) = uVar14;
  *(undefined4 *)(iVar28 + 0x24c) = uVar15;
  *(undefined4 *)(iVar28 + 0x250) = uVar16;
  *(undefined4 *)(iVar28 + 0x234) = uVar13;
  *(undefined4 *)(iVar28 + 0x238) = uVar14;
  *(undefined4 *)(iVar28 + 0x23c) = uVar15;
  *(undefined4 *)(iVar28 + 0x240) = uVar16;
  *(undefined4 *)(iVar28 + 0x224) = uVar13;
  *(undefined4 *)(iVar28 + 0x228) = uVar14;
  *(undefined4 *)(iVar28 + 0x22c) = uVar15;
  *(undefined4 *)(iVar28 + 0x230) = uVar16;
  *(undefined4 *)(iVar28 + 0x214) = uVar13;
  *(undefined4 *)(iVar28 + 0x218) = uVar14;
  *(undefined4 *)(iVar28 + 0x21c) = uVar15;
  *(undefined4 *)(iVar28 + 0x220) = uVar16;
  *(undefined4 *)(iVar28 + 0x204) = uVar13;
  *(undefined4 *)(iVar28 + 0x208) = uVar14;
  *(undefined4 *)(iVar28 + 0x20c) = uVar15;
  *(undefined4 *)(iVar28 + 0x210) = uVar16;
  *(undefined4 *)(iVar28 + 500) = uVar13;
  *(undefined4 *)(iVar28 + 0x1f8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1fc) = uVar15;
  *(undefined4 *)(iVar28 + 0x200) = uVar16;
  *(undefined4 *)(iVar28 + 0x1e4) = uVar13;
  *(undefined4 *)(iVar28 + 0x1e8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1ec) = uVar15;
  *(undefined4 *)(iVar28 + 0x1f0) = uVar16;
  *(undefined4 *)(iVar28 + 0x1d4) = uVar13;
  *(undefined4 *)(iVar28 + 0x1d8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1dc) = uVar15;
  *(undefined4 *)(iVar28 + 0x1e0) = uVar16;
  *(undefined4 *)(iVar28 + 0x1c4) = uVar13;
  *(undefined4 *)(iVar28 + 0x1c8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1cc) = uVar15;
  *(undefined4 *)(iVar28 + 0x1d0) = uVar16;
  *(undefined4 *)(iVar28 + 0x1b4) = uVar13;
  *(undefined4 *)(iVar28 + 0x1b8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1bc) = uVar15;
  *(undefined4 *)(iVar28 + 0x1c0) = uVar16;
  *(undefined4 *)(iVar28 + 0x1a4) = uVar13;
  *(undefined4 *)(iVar28 + 0x1a8) = uVar14;
  *(undefined4 *)(iVar28 + 0x1ac) = uVar15;
  *(undefined4 *)(iVar28 + 0x1b0) = uVar16;
  *(undefined4 *)(iVar28 + 0x194) = uVar13;
  *(undefined4 *)(iVar28 + 0x198) = uVar14;
  *(undefined4 *)(iVar28 + 0x19c) = uVar15;
  *(undefined4 *)(iVar28 + 0x1a0) = uVar16;
  *(undefined4 *)(iVar28 + 0x184) = uVar13;
  *(undefined4 *)(iVar28 + 0x188) = uVar14;
  *(undefined4 *)(iVar28 + 0x18c) = uVar15;
  *(undefined4 *)(iVar28 + 400) = uVar16;
  *(undefined4 *)(iVar28 + 0x174) = uVar13;
  *(undefined4 *)(iVar28 + 0x178) = uVar14;
  *(undefined4 *)(iVar28 + 0x17c) = uVar15;
  *(undefined4 *)(iVar28 + 0x180) = uVar16;
  *(undefined4 *)(iVar28 + 0x164) = uVar13;
  *(undefined4 *)(iVar28 + 0x168) = uVar14;
  *(undefined4 *)(iVar28 + 0x16c) = uVar15;
  *(undefined4 *)(iVar28 + 0x170) = uVar16;
  *(undefined4 *)(iVar28 + 0x154) = uVar13;
  *(undefined4 *)(iVar28 + 0x158) = uVar14;
  *(undefined4 *)(iVar28 + 0x15c) = uVar15;
  *(undefined4 *)(iVar28 + 0x160) = uVar16;
  *(undefined4 *)(iVar28 + 0x144) = uVar13;
  *(undefined4 *)(iVar28 + 0x148) = uVar14;
  *(undefined4 *)(iVar28 + 0x14c) = uVar15;
  *(undefined4 *)(iVar28 + 0x150) = uVar16;
  *(undefined4 *)(iVar28 + 0x134) = uVar13;
  *(undefined4 *)(iVar28 + 0x138) = uVar14;
  *(undefined4 *)(iVar28 + 0x13c) = uVar15;
  *(undefined4 *)(iVar28 + 0x140) = uVar16;
  *(undefined4 *)(iVar28 + 0x124) = uVar13;
  *(undefined4 *)(iVar28 + 0x128) = uVar14;
  *(undefined4 *)(iVar28 + 300) = uVar15;
  *(undefined4 *)(iVar28 + 0x130) = uVar16;
  *(undefined4 *)(iVar28 + 0x114) = uVar13;
  *(undefined4 *)(iVar28 + 0x118) = uVar14;
  *(undefined4 *)(iVar28 + 0x11c) = uVar15;
  *(undefined4 *)(iVar28 + 0x120) = uVar16;
  *(undefined4 *)(iVar28 + 0x104) = uVar13;
  *(undefined4 *)(iVar28 + 0x108) = uVar14;
  *(undefined4 *)(iVar28 + 0x10c) = uVar15;
  *(undefined4 *)(iVar28 + 0x110) = uVar16;
  *(undefined4 *)(iVar28 + 0xf4) = uVar13;
  *(undefined4 *)(iVar28 + 0xf8) = uVar14;
  *(undefined4 *)(iVar28 + 0xfc) = uVar15;
  *(undefined4 *)(iVar28 + 0x100) = uVar16;
  *(undefined4 *)(iVar28 + 0xe4) = uVar13;
  *(undefined4 *)(iVar28 + 0xe8) = uVar14;
  *(undefined4 *)(iVar28 + 0xec) = uVar15;
  *(undefined4 *)(iVar28 + 0xf0) = uVar16;
  *(undefined4 *)(iVar28 + 0xd4) = uVar13;
  *(undefined4 *)(iVar28 + 0xd8) = uVar14;
  *(undefined4 *)(iVar28 + 0xdc) = uVar15;
  *(undefined4 *)(iVar28 + 0xe0) = uVar16;
  *(undefined4 *)(iVar28 + 0xc4) = uVar13;
  *(undefined4 *)(iVar28 + 200) = uVar14;
  *(undefined4 *)(iVar28 + 0xcc) = uVar15;
  *(undefined4 *)(iVar28 + 0xd0) = uVar16;
  *(undefined4 *)(iVar28 + 0xb4) = uVar13;
  *(undefined4 *)(iVar28 + 0xb8) = uVar14;
  *(undefined4 *)(iVar28 + 0xbc) = uVar15;
  *(undefined4 *)(iVar28 + 0xc0) = uVar16;
  *(undefined4 *)(iVar28 + 0xa4) = uVar13;
  *(undefined4 *)(iVar28 + 0xa8) = uVar14;
  *(undefined4 *)(iVar28 + 0xac) = uVar15;
  *(undefined4 *)(iVar28 + 0xb0) = uVar16;
  *(undefined4 *)(iVar28 + 0x484) = uVar13;
  *(undefined4 *)(iVar28 + 0x488) = uVar14;
  *(undefined4 *)(iVar28 + 0x48c) = uVar15;
  *(undefined4 *)(iVar28 + 0x490) = uVar16;
  *(undefined4 *)(iVar28 + 0x8c) = 0;
  *(int *)(iVar28 + 0x40) = iVar29;
  *(undefined4 *)(iVar28 + 0x44) = 0xfffff;
  if (*(char *)(iVar31 + 1) != '\0') {
    auVar36._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar36._0_8_ = 0xff000000ff;
    iVar30 = 0;
    uVar25 = 1;
    do {
      iVar29 = local_538[iVar30 + 1];
      pbVar24 = (byte *)(iVar31 + iVar30 + 0x11);
      if ((iVar28 + iVar29 * 0x200 + 0x94U < iVar31 + iVar30 + 0x12U) &&
         (pbVar24 < (byte *)(iVar28 + 0x294 + iVar29 * 0x200))) {
        iVar27 = 0x81;
        piVar23 = puVar17 + iVar29 * 0x80;
        do {
          iVar27 = iVar27 + -1;
          *piVar23 = *pbVar24 + 0x100;
          piVar23 = piVar23 + 1;
        } while (1 < iVar27);
      }
      else {
        iVar27 = 0;
        uVar10 = (ulonglong)*pbVar24 | (ulonglong)*pbVar24 << 0x10;
        auVar34 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
        auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar1._0_8_ = 0x10000000100;
        auVar34 = auVar34 & *(undefined1 (*) [16])(auVar36 << 0x40 | auVar36) |
                  *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        do {
          puVar18 = (undefined8 *)((int)puVar17 + iVar27 + iVar29 * 0x200);
          iVar27 = iVar27 + 0x10;
          *puVar18 = auVar34._0_8_;
          puVar18[1] = auVar34._8_8_;
        } while (iVar27 != 0x200);
      }
      iVar30 = iVar30 + 1;
      bVar32 = uVar25 < *(byte *)(iVar31 + 1);
      uVar25 = uVar25 + 1;
    } while (bVar32);
  }
  if (*(char *)(iVar31 + 2) != '\0') {
    auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar2._0_8_ = 0xff000000ff;
    iVar27 = iVar30 + 1;
    iVar29 = 0;
    uVar25 = 1;
    do {
      iVar19 = local_538[iVar30 + 1];
      pbVar24 = (byte *)(iVar31 + 0x11 + iVar30);
      uVar22 = iVar19 << 6;
      if ((iVar28 + iVar19 * 0x100 + 0x94U < (uint)(iVar27 + iVar29 + iVar31 + 0x11)) &&
         (pbVar24 < (byte *)(iVar28 + 0x194 + iVar19 * 0x100))) {
        iVar20 = 0x41;
        piVar23 = puVar17 + iVar19 * 0x40;
        do {
          iVar20 = iVar20 + -1;
          *piVar23 = *pbVar24 + 0x200;
          piVar23 = piVar23 + 1;
        } while (1 < iVar20);
      }
      else {
        uVar10 = (ulonglong)*pbVar24 | (ulonglong)*pbVar24 << 0x10;
        auVar34 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
        auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar3._0_8_ = 0x20000000200;
        auVar34 = auVar34 & *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2) |
                  *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
        uVar33 = auVar34._0_8_;
        *(undefined8 *)(puVar17 + iVar19 * 0x40) = uVar33;
        uVar35 = auVar34._8_8_;
        *(undefined8 *)((int)(puVar17 + iVar19 * 0x40) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 4)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 4)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 8)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 8)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0xc)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0xc)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x10)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x10)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x14)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x14)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x18)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x18)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x1c)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x1c)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x20)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x20)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x24)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x24)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x28)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x28)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x2c)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x2c)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x30)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x30)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x34)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x34)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x38)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x38)) + 8) = uVar35;
        *(undefined8 *)(puVar17 + (uVar22 | 0x3c)) = uVar33;
        *(undefined8 *)((int)(puVar17 + (uVar22 | 0x3c)) + 8) = uVar35;
      }
      iVar29 = iVar29 + 1;
      iVar30 = iVar30 + 1;
      bVar32 = uVar25 < *(byte *)(iVar31 + 2);
      uVar25 = uVar25 + 1;
    } while (bVar32);
  }
  if (*(char *)(iVar31 + 3) != '\0') {
    auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar4._0_8_ = 0xff000000ff;
    uVar25 = 0;
    do {
      while( true ) {
        uVar22 = uVar25;
        iVar29 = local_538[iVar30 + uVar22 + 1];
        iVar27 = iVar31 + iVar30 + uVar22;
        pbVar24 = (byte *)(iVar27 + 0x11);
        bVar11 = *pbVar24;
        uVar25 = iVar29 << 5;
        if ((iVar27 + 0x12U <= iVar28 + iVar29 * 0x80 + 0x94U) ||
           ((byte *)(iVar28 + 0x114 + iVar29 * 0x80) <= pbVar24)) break;
        puVar17[iVar29 * 0x20] = bVar11 + 0x300;
        puVar17[uVar25 | 1] = *pbVar24 + 0x300;
        puVar17[(uVar25 | 1) + 1] = *pbVar24 + 0x300;
        uVar26 = uVar25 | 3;
        puVar17[uVar26] = *pbVar24 + 0x300;
        puVar17[uVar26 + 1] = *pbVar24 + 0x300;
        puVar17[uVar26 + 2] = *pbVar24 + 0x300;
        puVar17[uVar26 + 3] = *pbVar24 + 0x300;
        uVar26 = uVar25 | 7;
        puVar17[uVar26] = *pbVar24 + 0x300;
        puVar17[uVar26 + 1] = *pbVar24 + 0x300;
        puVar17[uVar26 + 2] = *pbVar24 + 0x300;
        puVar17[uVar26 + 3] = *pbVar24 + 0x300;
        puVar17[uVar26 + 4] = *pbVar24 + 0x300;
        puVar17[uVar26 + 5] = *pbVar24 + 0x300;
        puVar17[uVar26 + 6] = *pbVar24 + 0x300;
        puVar17[uVar26 + 7] = *pbVar24 + 0x300;
        uVar26 = uVar25 | 0xf;
        puVar17[uVar26] = *pbVar24 + 0x300;
        puVar17[uVar26 + 1] = *pbVar24 + 0x300;
        puVar17[uVar26 + 2] = *pbVar24 + 0x300;
        puVar17[uVar26 + 3] = *pbVar24 + 0x300;
        puVar17[uVar26 + 4] = *pbVar24 + 0x300;
        puVar17[uVar26 + 5] = *pbVar24 + 0x300;
        puVar17[uVar26 + 6] = *pbVar24 + 0x300;
        puVar17[uVar26 + 7] = *pbVar24 + 0x300;
        puVar17[uVar26 + 8] = *pbVar24 + 0x300;
        puVar17[uVar26 + 9] = *pbVar24 + 0x300;
        puVar17[uVar26 + 10] = *pbVar24 + 0x300;
        puVar17[uVar26 + 0xb] = *pbVar24 + 0x300;
        puVar17[uVar26 + 0xc] = *pbVar24 + 0x300;
        puVar17[uVar26 + 0xd] = *pbVar24 + 0x300;
        puVar17[uVar26 + 0xe] = *pbVar24 + 0x300;
        puVar17[uVar26 + 0xf] = *pbVar24 + 0x300;
        puVar17[uVar25 | 0x1f] = *pbVar24 + 0x300;
        uVar25 = uVar22 + 1;
        if ((uint)*(byte *)(iVar31 + 3) <= uVar22 + 1) goto LAB_00514d02;
      }
      uVar10 = (ulonglong)bVar11 | (ulonglong)bVar11 << 0x10;
      auVar34 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
      uVar10 = (ulonglong)*pbVar24 | (ulonglong)*pbVar24 << 0x10;
      auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar5._0_8_ = 0x30000000300;
      auVar34 = auVar34 | *(undefined1 (*) [16])(auVar5 << 0x40 | auVar5);
      auVar36 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
      *(longlong *)(puVar17 + iVar29 * 0x20) = auVar34._0_8_;
      *(longlong *)((int)(puVar17 + iVar29 * 0x20) + 8) = auVar34._8_8_;
      auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar6._0_8_ = 0x30000000300;
      auVar34 = auVar36 & *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4) |
                *(undefined1 (*) [16])(auVar6 << 0x40 | auVar6);
      uVar33 = auVar34._0_8_;
      *(undefined8 *)(puVar17 + (uVar25 | 4)) = uVar33;
      uVar35 = auVar34._8_8_;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 4)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 8)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 8)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0xc)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0xc)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0x10)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0x10)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0x14)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0x14)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0x18)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0x18)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0x1c)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0x1c)) + 8) = uVar35;
      uVar25 = uVar22 + 1;
    } while (uVar22 + 1 < (uint)*(byte *)(iVar31 + 3));
LAB_00514d02:
    iVar30 = iVar30 + uVar22 + 1;
  }
  if (*(char *)(iVar31 + 4) != '\0') {
    auVar7._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar7._0_8_ = 0xff000000ff;
    uVar25 = 0;
    do {
      while( true ) {
        uVar22 = uVar25;
        iVar29 = local_538[iVar30 + uVar22 + 1];
        iVar27 = iVar31 + iVar30 + uVar22;
        pbVar24 = (byte *)(iVar27 + 0x11);
        bVar11 = *pbVar24;
        uVar25 = iVar29 << 4;
        if ((iVar27 + 0x12U <= iVar28 + iVar29 * 0x40 + 0x94U) ||
           ((byte *)(iVar28 + 0xd4 + iVar29 * 0x40) <= pbVar24)) break;
        puVar17[iVar29 * 0x10] = bVar11 + 0x400;
        puVar17[uVar25 | 1] = *pbVar24 + 0x400;
        puVar17[(uVar25 | 1) + 1] = *pbVar24 + 0x400;
        uVar26 = uVar25 | 3;
        puVar17[uVar26] = *pbVar24 + 0x400;
        puVar17[uVar26 + 1] = *pbVar24 + 0x400;
        puVar17[uVar26 + 2] = *pbVar24 + 0x400;
        puVar17[uVar26 + 3] = *pbVar24 + 0x400;
        uVar26 = uVar25 | 7;
        puVar17[uVar26] = *pbVar24 + 0x400;
        puVar17[uVar26 + 1] = *pbVar24 + 0x400;
        puVar17[uVar26 + 2] = *pbVar24 + 0x400;
        puVar17[uVar26 + 3] = *pbVar24 + 0x400;
        puVar17[uVar26 + 4] = *pbVar24 + 0x400;
        puVar17[uVar26 + 5] = *pbVar24 + 0x400;
        puVar17[uVar26 + 6] = *pbVar24 + 0x400;
        puVar17[uVar26 + 7] = *pbVar24 + 0x400;
        puVar17[uVar25 | 0xf] = *pbVar24 + 0x400;
        uVar25 = uVar22 + 1;
        if ((uint)*(byte *)(iVar31 + 4) <= uVar22 + 1) goto LAB_00514e48;
      }
      uVar10 = (ulonglong)bVar11 | (ulonglong)bVar11 << 0x10;
      auVar34 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
      uVar10 = (ulonglong)*pbVar24 | (ulonglong)*pbVar24 << 0x10;
      auVar8._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar8._0_8_ = 0x40000000400;
      auVar34 = auVar34 | *(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
      auVar36 = VectorCopyLong(uVar10 | uVar10 << 0x20,2,1);
      *(longlong *)(puVar17 + iVar29 * 0x10) = auVar34._0_8_;
      *(longlong *)((int)(puVar17 + iVar29 * 0x10) + 8) = auVar34._8_8_;
      auVar9._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar9._0_8_ = 0x40000000400;
      auVar34 = auVar36 & *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7) |
                *(undefined1 (*) [16])(auVar9 << 0x40 | auVar9);
      uVar33 = auVar34._0_8_;
      *(undefined8 *)(puVar17 + (uVar25 | 4)) = uVar33;
      uVar35 = auVar34._8_8_;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 4)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 8)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 8)) + 8) = uVar35;
      *(undefined8 *)(puVar17 + (uVar25 | 0xc)) = uVar33;
      *(undefined8 *)((int)(puVar17 + (uVar25 | 0xc)) + 8) = uVar35;
      uVar25 = uVar22 + 1;
    } while (uVar22 + 1 < (uint)*(byte *)(iVar31 + 4));
LAB_00514e48:
    iVar30 = iVar30 + uVar22 + 1;
  }
  if (*(char *)(iVar31 + 5) != '\0') {
    uVar25 = 0;
    iVar29 = iVar31 + iVar30 + 0x11;
    do {
      iVar27 = local_538[iVar30 + uVar25 + 1];
      puVar17[iVar27 * 8] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 1] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 2] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 3] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 4] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 5] = *(byte *)(iVar29 + uVar25) + 0x500;
      puVar17[iVar27 * 8 + 6] = *(byte *)(iVar29 + uVar25) + 0x500;
      pbVar24 = (byte *)(iVar29 + uVar25);
      uVar25 = uVar25 + 1;
      puVar17[iVar27 * 8 + 7] = *pbVar24 + 0x500;
    } while (uVar25 < *(byte *)(iVar31 + 5));
    iVar30 = iVar30 + uVar25;
  }
  if (*(char *)(iVar31 + 6) != '\0') {
    uVar25 = 0;
    iVar29 = iVar31 + iVar30 + 0x11;
    do {
      iVar27 = local_538[iVar30 + uVar25 + 1];
      puVar17[iVar27 * 4] = *(byte *)(iVar29 + uVar25) + 0x600;
      puVar17[iVar27 * 4 + 1] = *(byte *)(iVar29 + uVar25) + 0x600;
      puVar17[iVar27 * 4 + 2] = *(byte *)(iVar29 + uVar25) + 0x600;
      pbVar24 = (byte *)(iVar29 + uVar25);
      uVar25 = uVar25 + 1;
      puVar17[iVar27 * 4 + 3] = *pbVar24 + 0x600;
    } while (uVar25 < *(byte *)(iVar31 + 6));
    iVar30 = iVar30 + uVar25;
  }
  if (*(char *)(iVar31 + 7) != '\0') {
    uVar25 = 0;
    iVar29 = iVar31 + iVar30 + 0x11;
    do {
      iVar27 = local_538[iVar30 + uVar25 + 1];
      puVar17[iVar27 * 2] = *(byte *)(iVar29 + uVar25) + 0x700;
      pbVar24 = (byte *)(iVar29 + uVar25);
      uVar25 = uVar25 + 1;
      puVar17[iVar27 * 2 + 1] = *pbVar24 + 0x700;
    } while (uVar25 < *(byte *)(iVar31 + 7));
    iVar30 = iVar30 + uVar25;
  }
  if (*(char *)(iVar31 + 8) != '\0') {
    uVar25 = 0;
    do {
      iVar29 = iVar30 + uVar25;
      pbVar24 = (byte *)(iVar30 + iVar31 + 0x11 + uVar25);
      uVar25 = uVar25 + 1;
      *(uint *)(iVar28 + local_538[iVar29 + 1] * 4 + 0x94) = *pbVar24 + 0x800;
    } while (uVar25 < *(byte *)(iVar31 + 8));
  }
  if ((param_2 != 0) && (uVar21 != 0)) {
    pbVar24 = (byte *)(iVar31 + 0x11);
    do {
      if (0xf < *pbVar24) {
        *(undefined4 *)(*param_1 + 0x14) = 9;
        (**(code **)*param_1)(param_1);
      }
      pbVar24 = pbVar24 + 1;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00514fc4  FUN_00514fc4  size=214

undefined4 FUN_00514fc4(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)param_1[4];
  pbVar5 = (byte *)*param_1;
  iVar7 = param_1[1];
  if (piVar8[0x6d] == 0) {
    if (0x18 < param_3) goto LAB_00515086;
    do {
      if (iVar7 == 0) {
        iVar7 = (**(code **)(piVar8[6] + 0xc))(piVar8);
        if (iVar7 == 0) {
          return 0;
        }
        pbVar5 = *(byte **)piVar8[6];
        iVar7 = ((undefined4 *)piVar8[6])[1];
        bVar2 = *pbVar5;
      }
      else {
        bVar2 = *pbVar5;
      }
      uVar4 = (uint)bVar2;
      iVar7 = iVar7 + -1;
      pbVar6 = pbVar5 + 1;
      pbVar5 = pbVar6;
      if (uVar4 == 0xff) {
        do {
          if (iVar7 == 0) {
            iVar7 = (**(code **)(piVar8[6] + 0xc))(piVar8);
            if (iVar7 == 0) {
              return 0;
            }
            pbVar6 = *(byte **)piVar8[6];
            iVar7 = ((undefined4 *)piVar8[6])[1];
          }
          pbVar5 = pbVar6 + 1;
          uVar4 = (uint)*pbVar6;
          iVar7 = iVar7 + -1;
          pbVar6 = pbVar5;
        } while (uVar4 == 0xff);
        if (uVar4 != 0) {
          piVar8[0x6d] = uVar4;
          goto joined_r0x00515084;
        }
        uVar4 = 0xff;
      }
      param_2 = uVar4 | param_2 << 8;
      iVar3 = param_3 + 8;
      bVar1 = param_3 < 0x11;
      param_3 = iVar3;
    } while (bVar1);
  }
  else {
joined_r0x00515084:
    if (param_4 <= param_3) {
LAB_00515086:
      param_1[3] = param_3;
      *param_1 = pbVar5;
      param_1[1] = iVar7;
      param_1[2] = param_2;
      return 1;
    }
    if (*(int *)(piVar8[0x74] + 8) == 0) {
      *(undefined4 *)(*piVar8 + 0x14) = 0x78;
      (**(code **)(*piVar8 + 4))(piVar8,0xffffffff);
      *(undefined4 *)(piVar8[0x74] + 8) = 1;
    }
    param_2 = param_2 << (0x19U - param_3 & 0xff);
    iVar3 = 0x19;
  }
  param_1[3] = iVar3;
  *param_1 = pbVar5;
  param_1[1] = iVar7;
  param_1[2] = param_2;
  return 1;
}


// ==== 0051509a  FUN_0051509a  size=164

uint FUN_0051509a(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < (int)param_5) {
    iVar1 = FUN_00514fc4(param_1,param_2,param_3,param_5);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = *(uint *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  uVar2 = param_3 - param_5;
  uVar3 = param_2 >> (uVar2 & 0xff) & ~(-1 << (param_5 & 0xff));
  if (*(int *)(param_4 + param_5 * 4) < (int)uVar3) {
    do {
      if ((int)uVar2 < 1) {
        iVar1 = FUN_00514fc4(param_1,param_2,uVar2,1);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        param_2 = *(uint *)(param_1 + 8);
        uVar2 = *(uint *)(param_1 + 0xc);
      }
      uVar2 = uVar2 - 1;
      iVar1 = param_5 * 4;
      param_5 = param_5 + 1;
      uVar3 = param_2 >> (uVar2 & 0xff) & 1 | uVar3 << 1;
    } while (*(int *)(param_4 + 4 + iVar1) < (int)uVar3);
  }
  *(uint *)(param_1 + 8) = param_2;
  *(uint *)(param_1 + 0xc) = uVar2;
  if ((int)param_5 < 0x11) {
    return (uint)*(byte *)(*(int *)(param_4 + param_5 * 4 + 0x48) + uVar3 + *(int *)(param_4 + 0x90)
                          + 0x11);
  }
  *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x14) = 0x79;
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),0xffffffff);
  return 0;
}


// ==== 00515140  FUN_00515140  size=146

void FUN_00515140(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 0xb4;
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    iVar3 = param_1 + 0x78;
  }
  FUN_00515b20(param_1,iVar3,&DAT_0018c9c8,&DAT_0018c9d9);
  iVar1 = 0xc4;
  if (iVar4 == 0) {
    iVar1 = 0x88;
  }
  FUN_00515b20(param_1,param_1 + iVar1,&DAT_0018ca02,&DAT_0018ca13);
  FUN_00515b20(param_1,iVar3 + 4,&DAT_0018c9e5,&DAT_0018c9f6);
  FUN_00515b20(param_1,param_1 + iVar1 + 4,&DAT_0018cab5,&DAT_0018cac6);
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xe8);
  *(undefined4 **)(param_1 + 0x1d0) = puVar2;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  *puVar2 = 0x5151fd;
  puVar2[1] = &LAB_00515300_1;
  puVar2[10] = 0;
  puVar2[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 005151fc  FUN_005151fc  size=258

void FUN_005151fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar4 = param_1[0x74];
  if (param_1[0x66] == 0) {
    iVar1 = param_1[0x67];
    bVar6 = iVar1 == 0x3f;
    if (bVar6) {
      iVar1 = param_1[0x68];
    }
    if ((bVar6 && iVar1 == 0) && (param_1[0x69] == 0)) goto LAB_00515230;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x7d;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
LAB_00515230:
  if (0 < param_1[0x54]) {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(param_1[iVar1 + 0x55] + 0x14);
      iVar3 = *(int *)(param_1[iVar1 + 0x55] + 0x18);
      FUN_00513edc(param_1,1,iVar2,iVar4 + iVar2 * 4 + 0x28);
      FUN_00513edc(param_1,0,iVar3,iVar4 + iVar3 * 4 + 0x38);
      *(undefined4 *)(iVar4 + 0x14 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x54]);
  }
  if (0 < param_1[0x5b]) {
    iVar1 = 0;
    do {
      iVar3 = param_1[param_1[iVar1 + 0x5c] + 0x55];
      iVar2 = iVar4 + iVar1 * 4;
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x14) * 4 + 0x28);
      *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar4 + *(int *)(iVar3 + 0x18) * 4 + 0x38);
      if (*(int *)(iVar3 + 0x34) == 0) {
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 0x98) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0x98) = 1;
        uVar5 = (uint)(1 < *(int *)(iVar3 + 0x24));
      }
      *(uint *)(iVar2 + 0xc0) = uVar5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x5b]);
  }
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(int *)(iVar4 + 0x24) = param_1[0x46];
  return;
}


// ==== 00515b20  FUN_00515b20  size=172

void FUN_00515b20(int *param_1,int *param_2,undefined8 *param_3,void *param_4)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  size_t __n;
  undefined8 uVar3;
  
  if (*param_2 != 0) {
    return;
  }
  puVar2 = (undefined8 *)FUN_0050caf2(param_1);
  *param_2 = (int)puVar2;
  uVar3 = param_3[1];
  uVar1 = *(undefined1 *)(param_3 + 2);
  *puVar2 = *param_3;
  puVar2[1] = uVar3;
  *(undefined1 *)(puVar2 + 2) = uVar1;
  __n = (uint)*(byte *)((int)param_3 + 1) + (uint)*(byte *)((int)param_3 + 2) +
        (uint)*(byte *)((int)param_3 + 3) + (uint)*(byte *)((int)param_3 + 4) +
        (uint)*(byte *)((int)param_3 + 5) + (uint)*(byte *)((int)param_3 + 6) +
        (uint)*(byte *)((int)param_3 + 7) + (uint)*(byte *)(param_3 + 1) +
        (uint)*(byte *)((int)param_3 + 9) + (uint)*(byte *)((int)param_3 + 10) +
        (uint)*(byte *)((int)param_3 + 0xb) + (uint)*(byte *)((int)param_3 + 0xc) +
        (uint)*(byte *)((int)param_3 + 0xd) + (uint)*(byte *)((int)param_3 + 0xe) +
        (uint)*(byte *)((int)param_3 + 0xf) + (uint)*(byte *)(param_3 + 2);
  if (0xff < __n - 1) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  memcpy((void *)(*param_2 + 0x11),param_4,__n);
  FUN_0057a3f4(*param_2 + __n + 0x11,0x100 - __n);
  *(undefined4 *)(*param_2 + 0x114) = 0;
  return;
}


// ==== 00515bcc  FUN_00515bcc  size=94

void FUN_00515bcc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x1d4) = puVar1;
  *puVar1 = 0x515c31;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar4 = 0;
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 0x54);
    do {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *puVar3 = uVar2;
      FUN_0057a3f4(uVar2,0x100);
      puVar1[iVar4 + 0xb] = 0xffffffff;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x16;
    } while (iVar4 < *(int *)(param_1 + 0x24));
  }
  return;
}


// ==== 00515c30  FUN_00515c30  size=1540

void FUN_00515c30(int *param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined **ppuVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined2 *puVar6;
  float *pfVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  code *pcVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  bool bVar18;
  uint in_fpscr;
  undefined1 auVar19 [16];
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  code *local_6c;
  
  if (0 < param_1[9]) {
    iVar17 = param_1[0x75];
    iVar13 = 0;
    iVar12 = param_1[0x36];
    local_6c = (code *)&LAB_0051e26a_1;
    pcVar14 = (code *)0x0;
    pauVar4 = (undefined1 (*) [16])0x0;
    do {
      pcVar15 = local_6c;
      pauVar16 = (undefined1 (*) [16])0x0;
      switch(*(undefined4 *)(iVar12 + 0x24)) {
      case 1:
        goto switchD_00515cbe_caseD_1;
      case 2:
        ppuVar3 = &PTR_FUN_0051de84_1_00592d6c;
        pcVar15 = (code *)&LAB_00521a12_1;
        iVar5 = FUN_005218bc();
        goto LAB_00515d46;
      case 3:
        ppuVar3 = &PTR_FUN_0051afd4_1_00592d70;
        break;
      case 4:
        ppuVar3 = &PTR_FUN_0051d8fc_1_00592d78;
        pcVar15 = (code *)&LAB_00521a20_1;
        iVar5 = FUN_005218bc();
LAB_00515d46:
        if (iVar5 == 0) {
          pcVar15 = (code *)*ppuVar3;
        }
        goto LAB_00515d86;
      case 5:
        ppuVar3 = &PTR_FUN_0051a958_1_00592d7c;
        break;
      case 6:
        ppuVar3 = &PTR_FUN_0051a75a_1_00592d80;
        break;
      case 7:
        ppuVar3 = &PTR_FUN_0051a412_1_00592d84;
        break;
      case 8:
        iVar5 = param_1[0x12];
        if (iVar5 == 2) {
          pcVar15 = (code *)&LAB_00521a4a_1;
          iVar5 = FUN_00521960();
          if (iVar5 == 0) {
            pcVar15 = (code *)0x51983d;
          }
          pauVar16 = (undefined1 (*) [16])0x2;
        }
        else {
          if (iVar5 != 1) {
            if (iVar5 != 0) {
              *(undefined4 *)(*param_1 + 0x14) = 0x31;
              goto LAB_00516290;
            }
            ppuVar3 = &PTR_FUN_00519fa4_1_00592d8c;
            pcVar15 = (code *)&LAB_00521a2e_1;
            iVar5 = FUN_005218bc();
            goto LAB_00515d46;
          }
          pcVar15 = (code *)&LAB_00521a3c_1;
          iVar5 = FUN_005218bc();
          if (iVar5 == 0) {
            pcVar15 = (code *)0x519bd9;
          }
          pauVar16 = (undefined1 (*) [16])0x1;
        }
        goto switchD_00515cbe_caseD_1;
      case 9:
        ppuVar3 = &PTR_FUN_0051b19a_1_00592d90;
        break;
      case 10:
        ppuVar3 = &PTR_FUN_0051b526_1_00592d94;
        break;
      case 0xb:
        ppuVar3 = &PTR_FUN_0051b8d8_1_00592d98;
        break;
      case 0xc:
        ppuVar3 = &PTR_FUN_0051bdb4_1_00592d9c;
        break;
      case 0xd:
        ppuVar3 = &PTR_FUN_0051c230_1_00592da0;
        break;
      case 0xe:
        ppuVar3 = &PTR_FUN_0051c7b4_1_00592da4;
        break;
      case 0xf:
        ppuVar3 = &PTR_FUN_0051cce0_1_00592da8;
        break;
      case 0x10:
        ppuVar3 = &PTR_FUN_0051d2b4_1_00592dac;
        break;
      default:
        *(undefined4 *)(*param_1 + 0x14) = 7;
        *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(iVar12 + 0x24);
LAB_00516290:
        (**(code **)*param_1)(param_1);
        pcVar15 = pcVar14;
        pauVar16 = pauVar4;
        goto switchD_00515cbe_caseD_1;
      }
      pcVar15 = (code *)*ppuVar3;
LAB_00515d86:
      pauVar16 = (undefined1 (*) [16])0x0;
switchD_00515cbe_caseD_1:
      iVar5 = iVar17 + iVar13 * 4;
      *(code **)(iVar5 + 4) = pcVar15;
      if (*(int *)(iVar12 + 0x34) != 0) {
        puVar1 = (undefined4 *)(iVar5 + 0x2c);
        pauVar4 = (undefined1 (*) [16])*puVar1;
        bVar18 = pauVar4 != pauVar16;
        if (bVar18) {
          pauVar4 = *(undefined1 (**) [16])(iVar12 + 0x50);
        }
        if (bVar18 && pauVar4 != (undefined1 (*) [16])0x0) {
          *puVar1 = pauVar16;
          if (pauVar16 == (undefined1 (*) [16])0x2) {
            iVar11 = 0xe;
            pfVar7 = (float *)(*(int *)(iVar12 + 0x54) + 0x10);
            iVar5 = 0;
            do {
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(pauVar4[-1] + iVar11 + 2),
                                          (byte)(in_fpscr >> 0x16) & 3);
              dVar22 = *(double *)((int)&DAT_0018cbe8 + iVar5);
              iVar9 = iVar5 + 8;
              pfVar7[-4] = (float)(dVar22 * dVar20);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 2),
                                          (byte)(in_fpscr >> 0x16) & 3);
              pfVar7[-3] = (float)(dVar22 * dVar20 * 1.387039845);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 4),
                                          (byte)(in_fpscr >> 0x16) & 3);
              pfVar7[-2] = (float)(dVar22 * dVar20 * 1.306562965);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 6),
                                          (byte)(in_fpscr >> 0x16) & 3);
              pfVar7[-1] = (float)(dVar22 * dVar20 * 1.175875602);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 8),
                                          (byte)(in_fpscr >> 0x16) & 3);
              *pfVar7 = (float)(dVar22 * dVar20);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 10),
                                          (byte)(in_fpscr >> 0x16) & 3);
              pfVar7[1] = (float)(dVar22 * dVar20 * 0.785694958);
              dVar20 = (double)VectorUnsignedToFloat
                                         ((uint)*(ushort *)(*pauVar4 + iVar5 * 2 + 0xc),
                                          (byte)(in_fpscr >> 0x16) & 3);
              pfVar7[2] = (float)(dVar22 * dVar20 * 0.5411961);
              puVar2 = (ushort *)(*pauVar4 + iVar11);
              iVar11 = iVar11 + 0x10;
              dVar20 = (double)VectorUnsignedToFloat((uint)*puVar2,(byte)(in_fpscr >> 0x16) & 3);
              pfVar7[3] = (float)(dVar22 * dVar20 * 0.275899379);
              pfVar7 = pfVar7 + 8;
              iVar5 = iVar9;
            } while (iVar9 != 0x40);
          }
          else if (pauVar16 == (undefined1 (*) [16])0x1) {
            pauVar8 = *(undefined1 (**) [16])(iVar12 + 0x54);
            pauVar10 = pauVar4 + 8;
            bVar18 = pauVar8 < pauVar10;
            if (bVar18) {
              pauVar10 = pauVar8 + 8;
            }
            if (bVar18 && pauVar4 < pauVar10) {
              iVar5 = 0;
              do {
                *(short *)(*pauVar8 + iVar5 * 2) =
                     (short)((uint)*(ushort *)(*pauVar4 + iVar5 * 2) *
                             (int)(short)(&DAT_0018cb68)[iVar5] + 0x800 >> 0xc);
                iVar5 = iVar5 + 1;
              } while (iVar5 != 0x40);
            }
            else {
              auVar28 = VectorMultiplyAccumulate(SUB168(*pauVar4,8),0x11a822a332494000,2,1);
              auVar19 = VectorMultiplyAccumulate(SUB168(*pauVar4,0),0x4b42539f58c54000,2,1);
              uVar29 = VectorShiftNarrowRight(auVar28,0xc);
              auVar28 = pauVar4[6];
              uVar27 = VectorShiftNarrowRight(auVar19,0xc);
              auVar24 = VectorMultiplyAccumulate
                                  (*(undefined8 *)(pauVar4[1] + 8),0x187e300b45bf58c5,2,1);
              uVar33 = *(undefined8 *)pauVar4[2];
              uVar34 = *(undefined8 *)(pauVar4[2] + 8);
              auVar19 = VectorMultiplyAccumulate(*(undefined8 *)pauVar4[1],0x686273fc7b2158c5,2,1);
              uVar31 = *(undefined8 *)pauVar4[3];
              uVar32 = *(undefined8 *)(pauVar4[3] + 8);
              uVar23 = VectorShiftNarrowRight(auVar24,0xc);
              uVar21 = VectorShiftNarrowRight(auVar19,0xc);
              auVar25 = VectorMultiplyAccumulate
                                  (*(undefined8 *)(pauVar4[5] + 8),0xde01b3727823249,2,1);
              uVar35 = *(undefined8 *)pauVar4[7];
              uVar36 = *(undefined8 *)(pauVar4[7] + 8);
              auVar19 = VectorMultiplyAccumulate(*(undefined8 *)pauVar4[5],0x3b2141b345bf3249,2,1);
              uVar30 = *(undefined8 *)(pauVar4[4] + 8);
              auVar24 = VectorMultiplyAccumulate(*(undefined8 *)pauVar4[4],0x4b42539f58c54000,2,1);
              *(undefined8 *)*pauVar8 = uVar27;
              *(undefined8 *)(*pauVar8 + 8) = uVar29;
              uVar26 = VectorShiftNarrowRight(auVar25,0xc);
              uVar27 = VectorShiftNarrowRight(auVar19,0xc);
              auVar19 = VectorMultiplyAccumulate(uVar30,0x11a822a332494000,2,1);
              uVar30 = VectorShiftNarrowRight(auVar19,0xc);
              uVar29 = VectorShiftNarrowRight(auVar24,0xc);
              auVar19 = VectorMultiplyAccumulate(uVar32,0x14c328ba3b214b42,2,1);
              auVar24 = VectorMultiplyAccumulate(uVar31,0x587e625468624b42,2,1);
              uVar32 = VectorShiftNarrowRight(auVar19,0xc);
              uVar31 = VectorShiftNarrowRight(auVar24,0xc);
              auVar19 = VectorMultiplyAccumulate(uVar34,0x17122d4141b3539f,2,1);
              auVar24 = VectorMultiplyAccumulate(uVar33,0x62546d4173fc539f,2,1);
              uVar34 = VectorShiftNarrowRight(auVar19,0xc);
              uVar33 = VectorShiftNarrowRight(auVar24,0xc);
              auVar19 = VectorMultiplyAccumulate(auVar28._0_8_,0x28ba2d41300b22a3,2,1);
              auVar28 = VectorMultiplyAccumulate(auVar28._8_8_,0x98e12bf1b3722a3,2,1);
              *(undefined8 *)pauVar8[2] = uVar33;
              *(undefined8 *)(pauVar8[2] + 8) = uVar34;
              auVar25 = VectorMultiplyAccumulate(uVar35,0x14c31712187e11a8,2,1);
              auVar24 = VectorMultiplyAccumulate(uVar36,0x4df098e0de011a8,2,1);
              *(undefined8 *)pauVar8[3] = uVar31;
              *(undefined8 *)(pauVar8[3] + 8) = uVar32;
              uVar32 = VectorShiftNarrowRight(auVar28,0xc);
              uVar31 = VectorShiftNarrowRight(auVar19,0xc);
              *(undefined8 *)pauVar8[4] = uVar29;
              *(undefined8 *)(pauVar8[4] + 8) = uVar30;
              uVar29 = VectorShiftNarrowRight(auVar24,0xc);
              *(undefined8 *)pauVar8[5] = uVar27;
              *(undefined8 *)(pauVar8[5] + 8) = uVar26;
              uVar27 = VectorShiftNarrowRight(auVar25,0xc);
              *(undefined8 *)pauVar8[1] = uVar21;
              *(undefined8 *)(pauVar8[1] + 8) = uVar23;
              *(undefined8 *)pauVar8[6] = uVar31;
              *(undefined8 *)(pauVar8[6] + 8) = uVar32;
              *(undefined8 *)pauVar8[7] = uVar27;
              *(undefined8 *)(pauVar8[7] + 8) = uVar29;
            }
          }
          else if (pauVar16 == (undefined1 (*) [16])0x0) {
            puVar6 = *(undefined2 **)(iVar12 + 0x54);
            *puVar6 = *(undefined2 *)*pauVar4;
            puVar6[1] = *(undefined2 *)(*pauVar4 + 2);
            puVar6[2] = *(undefined2 *)(*pauVar4 + 4);
            puVar6[3] = *(undefined2 *)(*pauVar4 + 6);
            puVar6[4] = *(undefined2 *)(*pauVar4 + 8);
            puVar6[5] = *(undefined2 *)(*pauVar4 + 10);
            puVar6[6] = *(undefined2 *)(*pauVar4 + 0xc);
            puVar6[7] = *(undefined2 *)(*pauVar4 + 0xe);
            puVar6[8] = *(undefined2 *)pauVar4[1];
            puVar6[9] = *(undefined2 *)(pauVar4[1] + 2);
            puVar6[10] = *(undefined2 *)(pauVar4[1] + 4);
            puVar6[0xb] = *(undefined2 *)(pauVar4[1] + 6);
            puVar6[0xc] = *(undefined2 *)(pauVar4[1] + 8);
            puVar6[0xd] = *(undefined2 *)(pauVar4[1] + 10);
            puVar6[0xe] = *(undefined2 *)(pauVar4[1] + 0xc);
            puVar6[0xf] = *(undefined2 *)(pauVar4[1] + 0xe);
            puVar6[0x10] = *(undefined2 *)pauVar4[2];
            puVar6[0x11] = *(undefined2 *)(pauVar4[2] + 2);
            puVar6[0x12] = *(undefined2 *)(pauVar4[2] + 4);
            puVar6[0x13] = *(undefined2 *)(pauVar4[2] + 6);
            puVar6[0x14] = *(undefined2 *)(pauVar4[2] + 8);
            puVar6[0x15] = *(undefined2 *)(pauVar4[2] + 10);
            puVar6[0x16] = *(undefined2 *)(pauVar4[2] + 0xc);
            puVar6[0x17] = *(undefined2 *)(pauVar4[2] + 0xe);
            puVar6[0x18] = *(undefined2 *)pauVar4[3];
            puVar6[0x19] = *(undefined2 *)(pauVar4[3] + 2);
            puVar6[0x1a] = *(undefined2 *)(pauVar4[3] + 4);
            puVar6[0x1b] = *(undefined2 *)(pauVar4[3] + 6);
            puVar6[0x1c] = *(undefined2 *)(pauVar4[3] + 8);
            puVar6[0x1d] = *(undefined2 *)(pauVar4[3] + 10);
            puVar6[0x1e] = *(undefined2 *)(pauVar4[3] + 0xc);
            puVar6[0x1f] = *(undefined2 *)(pauVar4[3] + 0xe);
            puVar6[0x20] = *(undefined2 *)pauVar4[4];
            puVar6[0x21] = *(undefined2 *)(pauVar4[4] + 2);
            puVar6[0x22] = *(undefined2 *)(pauVar4[4] + 4);
            puVar6[0x23] = *(undefined2 *)(pauVar4[4] + 6);
            puVar6[0x24] = *(undefined2 *)(pauVar4[4] + 8);
            puVar6[0x25] = *(undefined2 *)(pauVar4[4] + 10);
            puVar6[0x26] = *(undefined2 *)(pauVar4[4] + 0xc);
            puVar6[0x27] = *(undefined2 *)(pauVar4[4] + 0xe);
            puVar6[0x28] = *(undefined2 *)pauVar4[5];
            puVar6[0x29] = *(undefined2 *)(pauVar4[5] + 2);
            puVar6[0x2a] = *(undefined2 *)(pauVar4[5] + 4);
            puVar6[0x2b] = *(undefined2 *)(pauVar4[5] + 6);
            puVar6[0x2c] = *(undefined2 *)(pauVar4[5] + 8);
            puVar6[0x2d] = *(undefined2 *)(pauVar4[5] + 10);
            puVar6[0x2e] = *(undefined2 *)(pauVar4[5] + 0xc);
            puVar6[0x2f] = *(undefined2 *)(pauVar4[5] + 0xe);
            puVar6[0x30] = *(undefined2 *)pauVar4[6];
            puVar6[0x31] = *(undefined2 *)(pauVar4[6] + 2);
            puVar6[0x32] = *(undefined2 *)(pauVar4[6] + 4);
            puVar6[0x33] = *(undefined2 *)(pauVar4[6] + 6);
            puVar6[0x34] = *(undefined2 *)(pauVar4[6] + 8);
            puVar6[0x35] = *(undefined2 *)(pauVar4[6] + 10);
            puVar6[0x36] = *(undefined2 *)(pauVar4[6] + 0xc);
            puVar6[0x37] = *(undefined2 *)(pauVar4[6] + 0xe);
            puVar6[0x38] = *(undefined2 *)pauVar4[7];
            puVar6[0x39] = *(undefined2 *)(pauVar4[7] + 2);
            puVar6[0x3a] = *(undefined2 *)(pauVar4[7] + 4);
            puVar6[0x3b] = *(undefined2 *)(pauVar4[7] + 6);
            puVar6[0x3c] = *(undefined2 *)(pauVar4[7] + 8);
            puVar6[0x3d] = *(undefined2 *)(pauVar4[7] + 10);
            puVar6[0x3e] = *(undefined2 *)(pauVar4[7] + 0xc);
            puVar6[0x3f] = *(undefined2 *)(pauVar4[7] + 0xe);
          }
          else {
            *(undefined4 *)(*param_1 + 0x14) = 0x31;
            (**(code **)*param_1)(param_1);
          }
        }
      }
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0x58;
      pcVar14 = pcVar15;
      pauVar4 = pauVar16;
    } while (iVar13 < param_1[9]);
  }
  return;
}


// ==== 00516350  FUN_00516350  size=350

void FUN_00516350(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x1d8) = puVar1;
  *puVar1 = &LAB_005164dc_1;
  puVar1[2] = 0;
  puVar1[10] = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x13c) == 2) {
    puVar1[1] = 0x5164eb;
    iVar2 = FUN_00521960();
    puVar4 = &LAB_00516588_1;
    if (iVar2 != 0) {
      puVar4 = &DAT_005219fb;
    }
    puVar1[3] = puVar4;
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      uVar3 = 0x5173c9;
      if (*(int *)(param_1 + 0x58) != 0) {
        uVar3 = 0x517131;
      }
      puVar1[3] = uVar3;
    }
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
  }
  else {
    puVar1[1] = 0x5175cd;
    iVar2 = FUN_00521960();
    pcVar5 = (code *)0x5175f9;
    if (iVar2 != 0) {
      pcVar5 = (code *)&DAT_005219fd;
    }
    puVar1[3] = pcVar5;
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      puVar4 = (undefined1 *)0x517f11;
      if (*(int *)(param_1 + 0x58) != 0) {
        puVar4 = &LAB_00517d98_1;
      }
      puVar1[3] = puVar4;
    }
    uVar3 = 0;
  }
  puVar1[8] = uVar3;
  iVar10 = *(int *)(param_1 + 0x1d8);
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar10 + 0x10) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar10 + 0x14) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar10 + 0x18) = uVar3;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar10 + 0x1c) = uVar3;
  iVar2 = 0;
  iVar6 = 0x2c8d00;
  puVar7 = &DAT_005b6900;
  iVar8 = -0xe25100;
  pcVar9 = (char *)0xff4d0b80;
  do {
    iVar11 = (int)pcVar9 >> 0x10;
    pcVar9 = "_ZNSt6__ndk17codecvtIwc9mbstate_tED2Ev" + (int)pcVar9;
    *(int *)(*(int *)(iVar10 + 0x10) + iVar2 * 4) = iVar11;
    iVar11 = iVar8 >> 0x10;
    iVar8 = iVar8 + 0x1c5a2;
    *(int *)(*(int *)(iVar10 + 0x14) + iVar2 * 4) = iVar11;
    *(undefined **)(*(int *)(iVar10 + 0x18) + iVar2 * 4) = puVar7;
    puVar7 = puVar7 + -0xb6d2;
    *(int *)(*(int *)(iVar10 + 0x1c) + iVar2 * 4) = iVar6;
    iVar2 = iVar2 + 1;
    iVar6 = iVar6 + -0x581a;
  } while (iVar2 != 0x100);
  return;
}


// ==== 005164ea  FUN_005164ea  size=156

void FUN_005164ea(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = *(int *)(param_1 + 0x1d8);
  if (*(int *)(iVar2 + 0x24) == 0) {
    iVar1 = *param_6;
    uVar3 = *(uint *)(iVar2 + 0x2c);
    local_20 = *(undefined4 *)(param_5 + iVar1 * 4);
    if (1 < uVar3) {
      uVar3 = 2;
    }
    if ((uint)(param_7 - iVar1) < uVar3) {
      uVar3 = param_7 - iVar1;
    }
    if (uVar3 < 2) {
      local_1c = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(iVar2 + 0x24) = 1;
    }
    else {
      local_1c = *(undefined4 *)(param_5 + iVar1 * 4 + 4);
    }
    (**(code **)(iVar2 + 0xc))(param_1,param_2,*param_3,&local_20);
  }
  else {
    uVar3 = 1;
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      iVar1 = *(int *)(param_1 + 0x70) << 1;
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x28);
    }
    FUN_0052560c(iVar2 + 0x20,0,param_5 + *param_6 * 4,0,1,iVar1);
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar3;
  *(uint *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar3;
  if (*(int *)(iVar2 + 0x24) == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}


// ==== 00517130  FUN_00517130  size=660

void FUN_00517130(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  ushort *puVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  
  pbVar18 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar25 = *(byte **)(param_2[2] + param_3 * 4);
  uVar7 = *(uint *)(param_1 + 0x70);
  iVar21 = *(int *)(param_1 + 0x14c);
  iVar14 = *(int *)(param_1 + 0x1d8);
  pbVar19 = *(byte **)(*param_2 + param_3 * 8 + 4);
  pbVar20 = *(byte **)(*param_2 + param_3 * 8);
  puVar22 = (ushort *)param_4[1];
  uVar8 = *(uint *)(&DAT_000d1f38 + (*(uint *)(param_1 + 0x8c) & 3) * 4);
  puVar9 = (ushort *)*param_4;
  uVar26 = *(uint *)(&DAT_000d1f38 + (*(uint *)(param_1 + 0x8c) + 1 & 3) * 4);
  iVar16 = *(int *)(iVar14 + 0x10);
  iVar5 = *(int *)(iVar14 + 0x14);
  iVar11 = *(int *)(iVar14 + 0x18);
  iVar14 = *(int *)(iVar14 + 0x1c);
  if (uVar7 >> 1 != 0) {
    iVar10 = 0;
    iVar6 = 0;
    uVar24 = 0;
    do {
      iVar15 = *(int *)(iVar16 + (uint)pbVar25[uVar24] * 4);
      iVar13 = *(int *)(iVar14 + (uint)pbVar18[uVar24] * 4) +
               *(int *)(iVar11 + (uint)pbVar25[uVar24] * 4) >> 0x10;
      iVar12 = (uint)pbVar20[uVar24 * 2] + (uVar8 & 0xff);
      iVar23 = *(int *)(iVar5 + (uint)pbVar18[uVar24] * 4);
      iVar17 = (uint)pbVar20[uVar24 * 2 + 1] + (uVar26 & 0xff);
      bVar3 = *(byte *)(iVar21 + iVar17 + iVar23);
      bVar1 = *(byte *)(iVar21 + iVar13 + ((uVar26 & 0xff) >> 1) + (uint)pbVar20[uVar24 * 2 + 1]);
      bVar2 = *(byte *)(iVar21 + iVar17 + iVar15);
      puVar9[uVar24 * 2] =
           (*(byte *)(iVar21 + iVar13 + ((uVar8 & 0xff) >> 1) + (uint)pbVar20[uVar24 * 2]) & 0xfc)
           << 3 | (*(byte *)(iVar21 + iVar12 + iVar15) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar21 + iVar12 + iVar23) >> 3);
      uVar4 = uVar26 >> 8;
      puVar9[uVar24 * 2 + 1] = (bVar1 & 0xfc) << 3 | (bVar2 & 0xf8) << 8 | (ushort)(bVar3 >> 3);
      iVar12 = (uint)pbVar19[uVar24 * 2] + (uVar8 >> 8 & 0xff);
      iVar6 = iVar6 + -2;
      iVar17 = (uint)pbVar19[uVar24 * 2 + 1] + (uVar26 >> 8 & 0xff);
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      bVar1 = *(byte *)(iVar21 + (uint)pbVar19[uVar24 * 2 + 1] + iVar13 + ((uVar4 & 0xff) >> 1));
      bVar2 = *(byte *)(iVar21 + iVar17 + iVar15);
      bVar3 = *(byte *)(iVar21 + iVar17 + iVar23);
      puVar22[uVar24 * 2] =
           (*(byte *)(iVar21 + iVar13 + ((uVar8 >> 8 & 0xff) >> 1) + (uint)pbVar19[uVar24 * 2]) &
           0xfc) << 3 | (*(byte *)(iVar21 + iVar12 + iVar15) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar21 + iVar12 + iVar23) >> 3);
      puVar22[uVar24 * 2 + 1] = (bVar1 & 0xfc) << 3 | (bVar2 & 0xf8) << 8 | (ushort)(bVar3 >> 3);
      uVar24 = uVar24 + 1;
      iVar10 = iVar10 + -4;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    } while (uVar7 >> 1 != uVar24);
    puVar22 = (ushort *)((int)puVar22 - iVar10);
    pbVar25 = pbVar25 + uVar24;
    puVar9 = (ushort *)((int)puVar9 - iVar10);
    pbVar20 = pbVar20 + -iVar6;
    pbVar19 = pbVar19 + -iVar6;
    pbVar18 = pbVar18 + uVar24;
    uVar7 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar7 & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar18 * 4);
    iVar14 = *(int *)(iVar14 + (uint)*pbVar18 * 4) + *(int *)(iVar11 + (uint)*pbVar25 * 4) >> 0x10;
    iVar6 = (uint)*pbVar20 + (uVar8 & 0xff);
    iVar11 = *(int *)(iVar16 + (uint)*pbVar25 * 4);
    *puVar9 = (*(byte *)(iVar21 + iVar14 + ((uVar8 & 0xff) >> 1) + (uint)*pbVar20) & 0xfc) << 3 |
              (*(byte *)(iVar21 + iVar6 + iVar11) & 0xf8) << 8 |
              (ushort)(*(byte *)(iVar21 + iVar6 + iVar5) >> 3);
    iVar16 = (uint)*pbVar19 + (uVar26 & 0xff);
    *puVar22 = (*(byte *)(iVar21 + iVar14 + ((uVar26 & 0xff) >> 1) + (uint)*pbVar19) & 0xfc) << 3 |
               (*(byte *)(iVar21 + iVar11 + iVar16) & 0xf8) << 8 |
               (ushort)(*(byte *)(iVar21 + iVar5 + iVar16) >> 3);
  }
  return;
}


// ==== 005173c8  FUN_005173c8  size=516

void FUN_005173c8(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  
  pbVar12 = *(byte **)(param_2[1] + param_3 * 4);
  uVar14 = *(uint *)(param_1 + 0x70);
  pbVar11 = *(byte **)(param_2[2] + param_3 * 4);
  puVar5 = (ushort *)*param_4;
  pbVar20 = *(byte **)(*param_2 + param_3 * 8);
  puVar17 = (ushort *)param_4[1];
  pbVar22 = *(byte **)(*param_2 + param_3 * 8 + 4);
  iVar6 = *(int *)(param_1 + 0x1d8);
  iVar8 = *(int *)(param_1 + 0x14c);
  iVar18 = *(int *)(iVar6 + 0x10);
  iVar9 = *(int *)(iVar6 + 0x14);
  iVar16 = *(int *)(iVar6 + 0x18);
  iVar6 = *(int *)(iVar6 + 0x1c);
  if (uVar14 >> 1 != 0) {
    iVar15 = 0;
    iVar21 = 0;
    uVar7 = 0;
    do {
      iVar15 = iVar15 + -4;
      iVar21 = iVar21 + -2;
      uVar23 = (uint)pbVar20[uVar7 * 2];
      iVar19 = *(int *)(iVar18 + (uint)pbVar11[uVar7] * 4);
      iVar10 = *(int *)(iVar9 + (uint)pbVar12[uVar7] * 4);
      iVar1 = *(int *)(iVar16 + (uint)pbVar11[uVar7] * 4) +
              *(int *)(iVar6 + (uint)pbVar12[uVar7] * 4) >> 0x10;
      uVar13 = (uint)pbVar20[uVar7 * 2 + 1];
      bVar2 = *(byte *)(iVar8 + uVar13 + iVar1);
      bVar3 = *(byte *)(iVar8 + uVar13 + iVar19);
      bVar4 = *(byte *)(iVar8 + iVar10 + uVar13);
      puVar5[uVar7 * 2] =
           (*(byte *)(iVar8 + uVar23 + iVar1) & 0xfc) << 3 |
           (*(byte *)(iVar8 + iVar19 + uVar23) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar8 + iVar10 + uVar23) >> 3);
      puVar5[uVar7 * 2 + 1] = (bVar2 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (ushort)(bVar4 >> 3);
      uVar23 = (uint)pbVar22[uVar7 * 2];
      uVar13 = (uint)pbVar22[uVar7 * 2 + 1];
      bVar4 = *(byte *)(iVar8 + iVar10 + uVar13);
      bVar2 = *(byte *)(iVar8 + uVar13 + iVar19);
      bVar3 = *(byte *)(iVar8 + uVar13 + iVar1);
      puVar17[uVar7 * 2] =
           (*(byte *)(iVar8 + uVar23 + iVar1) & 0xfc) << 3 |
           (*(byte *)(iVar8 + uVar23 + iVar19) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar8 + iVar10 + uVar23) >> 3);
      puVar17[uVar7 * 2 + 1] = (bVar3 & 0xfc) << 3 | (bVar2 & 0xf8) << 8 | (ushort)(bVar4 >> 3);
      uVar7 = uVar7 + 1;
    } while (uVar14 >> 1 != uVar7);
    puVar17 = (ushort *)((int)puVar17 - iVar15);
    pbVar12 = pbVar12 + uVar7;
    pbVar20 = pbVar20 + -iVar21;
    pbVar11 = pbVar11 + uVar7;
    puVar5 = (ushort *)((int)puVar5 - iVar15);
    uVar14 = *(uint *)(param_1 + 0x70);
    pbVar22 = pbVar22 + -iVar21;
  }
  if ((uVar14 & 1) != 0) {
    uVar14 = (uint)*pbVar20;
    iVar9 = *(int *)(iVar9 + (uint)*pbVar12 * 4);
    iVar18 = *(int *)(iVar18 + (uint)*pbVar11 * 4);
    iVar6 = *(int *)(iVar6 + (uint)*pbVar12 * 4) + *(int *)(iVar16 + (uint)*pbVar11 * 4) >> 0x10;
    *puVar5 = (*(byte *)(iVar8 + uVar14 + iVar6) & 0xfc) << 3 |
              (*(byte *)(iVar8 + uVar14 + iVar18) & 0xf8) << 8 |
              (ushort)(*(byte *)(iVar8 + iVar9 + uVar14) >> 3);
    uVar14 = (uint)*pbVar22;
    *puVar17 = (*(byte *)(iVar8 + uVar14 + iVar6) & 0xfc) << 3 |
               (*(byte *)(iVar8 + iVar18 + uVar14) & 0xf8) << 8 |
               (ushort)(*(byte *)(iVar8 + iVar9 + uVar14) >> 3);
  }
  return;
}


// ==== 005175cc  FUN_005175cc  size=44

void FUN_005175cc(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  (**(code **)(*(int *)(param_1 + 0x1d8) + 0xc))(param_1,param_2,*param_3,param_5 + *param_6 * 4);
  *param_6 = *param_6 + 1;
  *param_3 = *param_3 + 1;
  return;
}


// ==== 005175f8  FUN_005175f8  size=1930

void FUN_005175f8(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 6:
    iVar4 = *(int *)(param_1 + 0x14c);
    iVar9 = *(int *)(param_1 + 0x1d8);
    pbVar6 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
    pbVar17 = *(byte **)(*param_2 + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    puVar8 = (undefined1 *)*param_4;
    iVar21 = *(int *)(iVar9 + 0x10);
    iVar19 = *(int *)(iVar9 + 0x14);
    iVar12 = *(int *)(iVar9 + 0x18);
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (uVar2 >> 1 != 0) {
      uVar2 = uVar2 >> 1;
      pbVar3 = pbVar6;
      pbVar5 = pbVar17;
      puVar7 = puVar8;
      pbVar11 = pbVar23;
      do {
        pbVar23 = pbVar11 + 1;
        uVar2 = uVar2 - 1;
        pbVar6 = pbVar3 + 1;
        iVar15 = *(int *)(iVar19 + (uint)*pbVar11 * 4);
        iVar18 = *(int *)(iVar12 + (uint)*pbVar3 * 4);
        iVar20 = *(int *)(iVar21 + (uint)*pbVar3 * 4);
        pbVar17 = pbVar5 + 2;
        uVar22 = (uint)*pbVar5;
        iVar13 = *(int *)(iVar9 + (uint)*pbVar11 * 4);
        puVar8 = puVar7 + 6;
        *puVar7 = *(undefined1 *)(iVar4 + iVar20 + uVar22);
        iVar13 = iVar13 + iVar18 >> 0x10;
        puVar7[1] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar7[2] = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        uVar22 = (uint)pbVar5[1];
        puVar7[3] = *(undefined1 *)(iVar4 + iVar20 + uVar22);
        puVar7[4] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar7[5] = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        pbVar3 = pbVar6;
        pbVar5 = pbVar17;
        puVar7 = puVar8;
        pbVar11 = pbVar23;
      } while (uVar2 != 0);
      uVar2 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar17;
      iVar13 = *(int *)(iVar12 + (uint)*pbVar6 * 4);
      iVar12 = *(int *)(iVar19 + (uint)*pbVar23 * 4);
      iVar9 = *(int *)(iVar9 + (uint)*pbVar23 * 4);
      *puVar8 = *(undefined1 *)(iVar4 + *(int *)(iVar21 + (uint)*pbVar6 * 4) + uVar2);
      puVar8[1] = *(undefined1 *)(iVar4 + uVar2 + (iVar13 + iVar9 >> 0x10));
      puVar8[2] = *(undefined1 *)(iVar4 + iVar12 + uVar2);
      return;
    }
    break;
  case 7:
  case 0xc:
    iVar9 = *(int *)(param_1 + 0x1d8);
    pbVar23 = *(byte **)(*param_2 + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar6 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar17 = *(byte **)(param_2[1] + param_3 * 4);
    iVar4 = *(int *)(param_1 + 0x14c);
    puVar8 = (undefined1 *)*param_4;
    iVar12 = *(int *)(iVar9 + 0x10);
    iVar21 = *(int *)(iVar9 + 0x14);
    iVar19 = *(int *)(iVar9 + 0x18);
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (uVar2 >> 1 != 0) {
      uVar2 = uVar2 >> 1;
      pbVar3 = pbVar6;
      puVar7 = puVar8;
      pbVar5 = pbVar17;
      pbVar11 = pbVar23;
      do {
        pbVar17 = pbVar5 + 1;
        pbVar6 = pbVar3 + 1;
        uVar2 = uVar2 - 1;
        iVar15 = *(int *)(iVar21 + (uint)*pbVar5 * 4);
        iVar20 = *(int *)(iVar19 + (uint)*pbVar3 * 4);
        iVar18 = *(int *)(iVar12 + (uint)*pbVar3 * 4);
        pbVar23 = pbVar11 + 2;
        uVar22 = (uint)*pbVar11;
        iVar13 = *(int *)(iVar9 + (uint)*pbVar5 * 4);
        puVar8 = puVar7 + 8;
        *puVar7 = *(undefined1 *)(iVar4 + iVar18 + uVar22);
        iVar13 = iVar13 + iVar20 >> 0x10;
        puVar7[1] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        uVar1 = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        puVar7[3] = 0xff;
        puVar7[2] = uVar1;
        uVar22 = (uint)pbVar11[1];
        puVar7[4] = *(undefined1 *)(iVar4 + iVar18 + uVar22);
        puVar7[5] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        uVar1 = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        puVar7[7] = 0xff;
        puVar7[6] = uVar1;
        pbVar3 = pbVar6;
        puVar7 = puVar8;
        pbVar5 = pbVar17;
        pbVar11 = pbVar23;
      } while (uVar2 != 0);
      uVar2 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar23;
      iVar13 = *(int *)(iVar19 + (uint)*pbVar6 * 4);
      iVar19 = *(int *)(iVar21 + (uint)*pbVar17 * 4);
      iVar9 = *(int *)(iVar9 + (uint)*pbVar17 * 4);
      *puVar8 = *(undefined1 *)(iVar4 + *(int *)(iVar12 + (uint)*pbVar6 * 4) + uVar2);
      puVar8[1] = *(undefined1 *)(iVar4 + uVar2 + (iVar13 + iVar9 >> 0x10));
      uVar1 = *(undefined1 *)(iVar4 + iVar19 + uVar2);
      puVar8[3] = 0xff;
      puVar8[2] = uVar1;
      return;
    }
    break;
  case 8:
    iVar9 = *(int *)(param_1 + 0x1d8);
    pbVar17 = *(byte **)(*param_2 + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar6 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
    iVar4 = *(int *)(param_1 + 0x14c);
    puVar8 = (undefined1 *)*param_4;
    iVar19 = *(int *)(iVar9 + 0x10);
    iVar21 = *(int *)(iVar9 + 0x14);
    iVar12 = *(int *)(iVar9 + 0x18);
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (uVar2 >> 1 != 0) {
      uVar2 = uVar2 >> 1;
      puVar7 = puVar8;
      pbVar3 = pbVar6;
      pbVar5 = pbVar17;
      pbVar11 = pbVar23;
      do {
        pbVar23 = pbVar11 + 1;
        pbVar6 = pbVar3 + 1;
        uVar2 = uVar2 - 1;
        iVar18 = *(int *)(iVar21 + (uint)*pbVar11 * 4);
        iVar15 = *(int *)(iVar19 + (uint)*pbVar3 * 4);
        pbVar17 = pbVar5 + 2;
        uVar22 = (uint)*pbVar5;
        iVar13 = *(int *)(iVar9 + (uint)*pbVar11 * 4) + *(int *)(iVar12 + (uint)*pbVar3 * 4) >> 0x10
        ;
        puVar7[2] = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        puVar7[1] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar8 = puVar7 + 6;
        *puVar7 = *(undefined1 *)(iVar4 + iVar18 + uVar22);
        uVar22 = (uint)pbVar5[1];
        puVar7[5] = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        puVar7[4] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar7[3] = *(undefined1 *)(iVar4 + iVar18 + uVar22);
        puVar7 = puVar8;
        pbVar3 = pbVar6;
        pbVar5 = pbVar17;
        pbVar11 = pbVar23;
      } while (uVar2 != 0);
      uVar2 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar17;
      iVar13 = *(int *)(iVar12 + (uint)*pbVar6 * 4);
      iVar12 = *(int *)(iVar21 + (uint)*pbVar23 * 4);
      iVar9 = *(int *)(iVar9 + (uint)*pbVar23 * 4);
      puVar8[2] = *(undefined1 *)(iVar4 + *(int *)(iVar19 + (uint)*pbVar6 * 4) + uVar2);
      puVar8[1] = *(undefined1 *)(iVar4 + uVar2 + (iVar13 + iVar9 >> 0x10));
      *puVar8 = *(undefined1 *)(iVar4 + iVar12 + uVar2);
      return;
    }
    break;
  case 9:
  case 0xd:
    iVar9 = *(int *)(param_1 + 0x1d8);
    pbVar6 = *(byte **)(param_2[1] + param_3 * 4);
    pbVar17 = *(byte **)(param_2[2] + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar23 = *(byte **)(*param_2 + param_3 * 4);
    puVar8 = (undefined1 *)*param_4;
    iVar19 = *(int *)(iVar9 + 0x10);
    iVar21 = *(int *)(iVar9 + 0x14);
    iVar12 = *(int *)(param_1 + 0x14c);
    iVar4 = *(int *)(iVar9 + 0x18);
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (uVar2 >> 1 != 0) {
      uVar22 = 0;
      puVar7 = puVar8;
      pbVar3 = pbVar23;
      do {
        pbVar5 = pbVar3;
        iVar20 = *(int *)(iVar19 + (uint)pbVar17[uVar22] * 4);
        iVar18 = *(int *)(iVar4 + (uint)pbVar17[uVar22] * 4);
        uVar16 = (uint)pbVar23[uVar22 * 2];
        iVar15 = *(int *)(iVar21 + (uint)pbVar6[uVar22] * 4);
        iVar13 = *(int *)(iVar9 + (uint)pbVar6[uVar22] * 4);
        puVar8[uVar22 * 8 + 2] = *(undefined1 *)(iVar12 + iVar20 + uVar16);
        iVar13 = iVar13 + iVar18 >> 0x10;
        puVar8[uVar22 * 8 + 1] = *(undefined1 *)(iVar12 + uVar16 + iVar13);
        puVar10 = puVar7 + 8;
        *puVar7 = *(undefined1 *)(iVar12 + iVar15 + uVar16);
        uVar14 = uVar22 + 1;
        puVar8[uVar22 * 8 + 3] = 0xff;
        uVar16 = (uint)pbVar23[uVar22 * 2 + 1];
        puVar8[uVar22 * 8 + 6] = *(undefined1 *)(iVar12 + iVar20 + uVar16);
        puVar8[uVar22 * 8 + 5] = *(undefined1 *)(iVar12 + uVar16 + iVar13);
        puVar8[uVar22 * 8 + 4] = *(undefined1 *)(iVar12 + iVar15 + uVar16);
        puVar7[7] = 0xff;
        iVar13 = uVar22 * 2;
        uVar22 = uVar14;
        puVar7 = puVar10;
        pbVar3 = pbVar23 + iVar13 + 2;
      } while (uVar2 >> 1 != uVar14);
      pbVar23 = pbVar5 + 2;
      pbVar6 = pbVar6 + uVar14;
      pbVar17 = pbVar17 + uVar14;
      uVar2 = *(uint *)(param_1 + 0x70);
      puVar8 = puVar10;
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar23;
      iVar13 = *(int *)(iVar4 + (uint)*pbVar17 * 4);
      iVar21 = *(int *)(iVar21 + (uint)*pbVar6 * 4);
      iVar4 = *(int *)(iVar9 + (uint)*pbVar6 * 4);
      puVar8[2] = *(undefined1 *)(iVar12 + *(int *)(iVar19 + (uint)*pbVar17 * 4) + uVar2);
      puVar8[1] = *(undefined1 *)(iVar12 + uVar2 + (iVar13 + iVar4 >> 0x10));
      uVar1 = *(undefined1 *)(iVar12 + iVar21 + uVar2);
      puVar8[3] = 0xff;
      *puVar8 = uVar1;
      return;
    }
    break;
  case 10:
  case 0xe:
    iVar12 = *(int *)(param_1 + 0x1d8);
    puVar8 = (undefined1 *)*param_4;
    pbVar6 = *(byte **)(*param_2 + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar17 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
    iVar21 = *(int *)(param_1 + 0x14c);
    iVar19 = *(int *)(iVar12 + 0x10);
    iVar4 = *(int *)(iVar12 + 0x14);
    iVar9 = *(int *)(iVar12 + 0x18);
    iVar12 = *(int *)(iVar12 + 0x1c);
    if (uVar2 >> 1 != 0) {
      pbVar3 = pbVar6;
      uVar22 = 0;
      puVar7 = puVar8;
      do {
        pbVar5 = pbVar3;
        uVar16 = (uint)pbVar6[uVar22 * 2];
        iVar20 = *(int *)(iVar19 + (uint)pbVar17[uVar22] * 4);
        iVar15 = *(int *)(iVar4 + (uint)pbVar23[uVar22] * 4);
        iVar13 = *(int *)(iVar9 + (uint)pbVar17[uVar22] * 4);
        iVar18 = *(int *)(iVar12 + (uint)pbVar23[uVar22] * 4);
        puVar8[uVar22 * 8 + 3] = *(undefined1 *)(iVar21 + iVar20 + uVar16);
        iVar13 = iVar13 + iVar18 >> 0x10;
        puVar8[uVar22 * 8 + 2] = *(undefined1 *)(iVar21 + uVar16 + iVar13);
        puVar8[uVar22 * 8 + 1] = *(undefined1 *)(iVar21 + iVar15 + uVar16);
        uVar16 = uVar22 + 1;
        puVar10 = puVar7 + 8;
        *puVar7 = 0xff;
        uVar14 = (uint)pbVar6[uVar22 * 2 + 1];
        puVar7[7] = *(undefined1 *)(iVar21 + iVar20 + uVar14);
        puVar8[uVar22 * 8 + 6] = *(undefined1 *)(iVar21 + uVar14 + iVar13);
        uVar1 = *(undefined1 *)(iVar21 + iVar15 + uVar14);
        puVar8[uVar22 * 8 + 4] = 0xff;
        puVar8[uVar22 * 8 + 5] = uVar1;
        pbVar3 = pbVar6 + uVar22 * 2 + 2;
        uVar22 = uVar16;
        puVar7 = puVar10;
      } while (uVar2 >> 1 != uVar16);
      pbVar23 = pbVar23 + uVar16;
      pbVar17 = pbVar17 + uVar16;
      pbVar6 = pbVar5 + 2;
      uVar2 = *(uint *)(param_1 + 0x70);
      puVar8 = puVar10;
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar6;
      iVar9 = *(int *)(iVar9 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar4 + (uint)*pbVar23 * 4);
      iVar4 = *(int *)(iVar12 + (uint)*pbVar23 * 4);
      puVar8[3] = *(undefined1 *)(iVar21 + *(int *)(iVar19 + (uint)*pbVar17 * 4) + uVar2);
      puVar8[2] = *(undefined1 *)(iVar21 + uVar2 + (iVar9 + iVar4 >> 0x10));
      uVar1 = *(undefined1 *)(iVar21 + iVar13 + uVar2);
      *puVar8 = 0xff;
      puVar8[1] = uVar1;
      return;
    }
    break;
  case 0xb:
  case 0xf:
    iVar12 = *(int *)(param_1 + 0x1d8);
    puVar8 = (undefined1 *)*param_4;
    pbVar6 = *(byte **)(*param_2 + param_3 * 4);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar17 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
    iVar21 = *(int *)(param_1 + 0x14c);
    iVar19 = *(int *)(iVar12 + 0x10);
    iVar4 = *(int *)(iVar12 + 0x14);
    iVar9 = *(int *)(iVar12 + 0x18);
    iVar12 = *(int *)(iVar12 + 0x1c);
    if (uVar2 >> 1 != 0) {
      pbVar3 = pbVar6;
      uVar22 = 0;
      puVar7 = puVar8;
      do {
        pbVar5 = pbVar3;
        uVar16 = (uint)pbVar6[uVar22 * 2];
        iVar20 = *(int *)(iVar19 + (uint)pbVar17[uVar22] * 4);
        iVar15 = *(int *)(iVar4 + (uint)pbVar23[uVar22] * 4);
        iVar13 = *(int *)(iVar9 + (uint)pbVar17[uVar22] * 4);
        iVar18 = *(int *)(iVar12 + (uint)pbVar23[uVar22] * 4);
        puVar8[uVar22 * 8 + 1] = *(undefined1 *)(iVar21 + iVar20 + uVar16);
        iVar13 = iVar13 + iVar18 >> 0x10;
        puVar8[uVar22 * 8 + 2] = *(undefined1 *)(iVar21 + uVar16 + iVar13);
        puVar8[uVar22 * 8 + 3] = *(undefined1 *)(iVar21 + iVar15 + uVar16);
        uVar16 = uVar22 + 1;
        puVar10 = puVar7 + 8;
        *puVar7 = 0xff;
        uVar14 = (uint)pbVar6[uVar22 * 2 + 1];
        puVar8[uVar22 * 8 + 5] = *(undefined1 *)(iVar21 + iVar20 + uVar14);
        puVar8[uVar22 * 8 + 6] = *(undefined1 *)(iVar21 + uVar14 + iVar13);
        puVar7[7] = *(undefined1 *)(iVar21 + iVar15 + uVar14);
        puVar8[uVar22 * 8 + 4] = 0xff;
        pbVar3 = pbVar6 + uVar22 * 2 + 2;
        uVar22 = uVar16;
        puVar7 = puVar10;
      } while (uVar2 >> 1 != uVar16);
      pbVar23 = pbVar23 + uVar16;
      pbVar17 = pbVar17 + uVar16;
      pbVar6 = pbVar5 + 2;
      uVar2 = *(uint *)(param_1 + 0x70);
      puVar8 = puVar10;
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar6;
      iVar9 = *(int *)(iVar9 + (uint)*pbVar17 * 4);
      iVar13 = *(int *)(iVar4 + (uint)*pbVar23 * 4);
      iVar4 = *(int *)(iVar12 + (uint)*pbVar23 * 4);
      puVar8[1] = *(undefined1 *)(iVar21 + *(int *)(iVar19 + (uint)*pbVar17 * 4) + uVar2);
      puVar8[2] = *(undefined1 *)(iVar21 + uVar2 + (iVar9 + iVar4 >> 0x10));
      uVar1 = *(undefined1 *)(iVar21 + iVar13 + uVar2);
      *puVar8 = 0xff;
      puVar8[3] = uVar1;
      return;
    }
    break;
  default:
    iVar9 = *(int *)(param_1 + 0x1d8);
    uVar2 = *(uint *)(param_1 + 0x70);
    pbVar17 = *(byte **)(param_2[2] + param_3 * 4);
    pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
    pbVar6 = *(byte **)(*param_2 + param_3 * 4);
    iVar4 = *(int *)(param_1 + 0x14c);
    puVar8 = (undefined1 *)*param_4;
    iVar19 = *(int *)(iVar9 + 0x10);
    iVar21 = *(int *)(iVar9 + 0x14);
    iVar12 = *(int *)(iVar9 + 0x18);
    iVar9 = *(int *)(iVar9 + 0x1c);
    if (uVar2 >> 1 != 0) {
      uVar2 = uVar2 >> 1;
      pbVar3 = pbVar6;
      puVar7 = puVar8;
      pbVar5 = pbVar17;
      pbVar11 = pbVar23;
      do {
        pbVar17 = pbVar5 + 1;
        uVar2 = uVar2 - 1;
        pbVar23 = pbVar11 + 1;
        iVar18 = *(int *)(iVar12 + (uint)*pbVar5 * 4);
        iVar15 = *(int *)(iVar19 + (uint)*pbVar5 * 4);
        iVar20 = *(int *)(iVar21 + (uint)*pbVar11 * 4);
        pbVar6 = pbVar3 + 2;
        uVar22 = (uint)*pbVar3;
        iVar13 = *(int *)(iVar9 + (uint)*pbVar11 * 4);
        puVar8 = puVar7 + 6;
        *puVar7 = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        iVar13 = iVar18 + iVar13 >> 0x10;
        puVar7[1] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar7[2] = *(undefined1 *)(iVar4 + iVar20 + uVar22);
        uVar22 = (uint)pbVar3[1];
        puVar7[3] = *(undefined1 *)(iVar4 + iVar15 + uVar22);
        puVar7[4] = *(undefined1 *)(iVar4 + uVar22 + iVar13);
        puVar7[5] = *(undefined1 *)(iVar4 + iVar20 + uVar22);
        pbVar3 = pbVar6;
        puVar7 = puVar8;
        pbVar5 = pbVar17;
        pbVar11 = pbVar23;
      } while (uVar2 != 0);
      uVar2 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = (uint)*pbVar6;
      iVar13 = *(int *)(iVar12 + (uint)*pbVar17 * 4);
      iVar12 = *(int *)(iVar21 + (uint)*pbVar23 * 4);
      iVar9 = *(int *)(iVar9 + (uint)*pbVar23 * 4);
      *puVar8 = *(undefined1 *)(iVar4 + *(int *)(iVar19 + (uint)*pbVar17 * 4) + uVar2);
      puVar8[1] = *(undefined1 *)(iVar4 + uVar2 + (iVar13 + iVar9 >> 0x10));
      puVar8[2] = *(undefined1 *)(iVar4 + iVar12 + uVar2);
      return;
    }
  }
  return;
}


// ==== 00517f10  FUN_00517f10  size=294

void FUN_00517f10(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  ushort *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  
  iVar13 = *(int *)(param_1 + 0x1d8);
  pbVar18 = *(byte **)(param_2[1] + param_3 * 4);
  uVar12 = *(uint *)(param_1 + 0x70);
  pbVar21 = *(byte **)(param_2[2] + param_3 * 4);
  pbVar10 = *(byte **)(*param_2 + param_3 * 4);
  puVar16 = (ushort *)*param_4;
  iVar20 = *(int *)(param_1 + 0x14c);
  iVar15 = *(int *)(iVar13 + 0x10);
  iVar8 = *(int *)(iVar13 + 0x14);
  iVar5 = *(int *)(iVar13 + 0x18);
  iVar13 = *(int *)(iVar13 + 0x1c);
  if (uVar12 >> 1 != 0) {
    uVar12 = uVar12 >> 1;
    pbVar11 = pbVar10;
    puVar17 = puVar16;
    pbVar19 = pbVar18;
    pbVar22 = pbVar21;
    do {
      pbVar18 = pbVar19 + 1;
      pbVar21 = pbVar22 + 1;
      uVar12 = uVar12 - 1;
      pbVar10 = pbVar11 + 2;
      uVar7 = (uint)*pbVar11;
      uVar9 = (uint)pbVar11[1];
      iVar1 = *(int *)(iVar5 + (uint)*pbVar22 * 4) + *(int *)(iVar13 + (uint)*pbVar19 * 4) >> 0x10;
      bVar2 = *(byte *)(iVar20 + uVar7 + iVar1);
      iVar14 = *(int *)(iVar15 + (uint)*pbVar22 * 4);
      iVar6 = *(int *)(iVar8 + (uint)*pbVar19 * 4);
      bVar3 = *(byte *)(iVar20 + uVar7 + iVar14);
      bVar4 = *(byte *)(iVar20 + iVar6 + uVar7);
      puVar17[1] = (*(byte *)(iVar20 + uVar9 + iVar1) & 0xfc) << 3 |
                   (*(byte *)(iVar20 + iVar14 + uVar9) & 0xf8) << 8 |
                   (ushort)(*(byte *)(iVar20 + uVar9 + iVar6) >> 3);
      puVar16 = puVar17 + 2;
      *puVar17 = (bVar2 & 0xfc) << 3 | (bVar3 & 0xf8) << 8 | (ushort)(bVar4 >> 3);
      pbVar11 = pbVar10;
      puVar17 = puVar16;
      pbVar19 = pbVar18;
      pbVar22 = pbVar21;
    } while (uVar12 != 0);
    uVar12 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar12 & 1) != 0) {
    uVar12 = (uint)*pbVar10;
    *puVar16 = (*(byte *)(iVar20 + uVar12 + (*(int *)(iVar13 + (uint)*pbVar18 * 4) +
                                             *(int *)(iVar5 + (uint)*pbVar21 * 4) >> 0x10)) & 0xfc)
               << 3 | (*(byte *)(iVar20 + *(int *)(iVar15 + (uint)*pbVar21 * 4) + uVar12) & 0xf8) <<
                      8 |
               (ushort)(*(byte *)(iVar20 + *(int *)(iVar8 + (uint)*pbVar18 * 4) + uVar12) >> 3);
  }
  return;
}


// ==== 00518038  FUN_00518038  size=90

void FUN_00518038(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x40);
  *(undefined4 **)(param_1 + 0x1d0) = puVar1;
  *puVar1 = 0x518099;
  puVar1[0xb] = 0;
  puVar1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) << 8);
  *(int *)(param_1 + 0xa0) = iVar2;
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar3 = 0;
    do {
      FUN_0057a3e8(iVar2,0x100,0xff);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x100;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  return;
}


// ==== 00518098  FUN_00518098  size=628

void FUN_00518098(int *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = param_1[0x66];
  iVar3 = param_1[0x67];
  if (iVar9 == 0) {
    bVar1 = false;
    if (iVar3 != 0) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = (iVar3 < iVar9 || 0x3f < iVar3) || param_1[0x54] != 1;
  }
  iVar3 = param_1[0x74];
  if ((param_1[0x68] != 0 && param_1[0x69] != param_1[0x68] + -1 || bVar1) || (0xd < param_1[0x69]))
  {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[0x66];
    *(int *)(*param_1 + 0x1c) = param_1[0x67];
    *(int *)(*param_1 + 0x20) = param_1[0x68];
    *(int *)(*param_1 + 0x24) = param_1[0x69];
    (**(code **)*param_1)(param_1);
  }
  iVar4 = param_1[0x54];
  if (0 < iVar4) {
    if (iVar9 == 0) {
      iVar7 = param_1[0x67];
      iVar11 = 0;
      do {
        if (param_1[0x66] <= iVar7) {
          iVar10 = *(int *)(param_1[iVar11 + 0x55] + 4);
          iVar8 = param_1[0x28] + iVar10 * 0x100;
          iVar4 = param_1[0x66];
          do {
            uVar5 = *(uint *)(iVar8 + iVar4 * 4);
            if (param_1[0x68] != (uVar5 & ~((int)uVar5 >> 0x1f))) {
              *(undefined4 *)(*param_1 + 0x14) = 0x76;
              *(int *)(*param_1 + 0x18) = iVar10;
              *(int *)(*param_1 + 0x1c) = iVar4;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            }
            *(int *)(iVar8 + iVar4 * 4) = param_1[0x69];
            iVar7 = param_1[0x67];
            bVar1 = iVar4 < iVar7;
            iVar4 = iVar4 + 1;
          } while (bVar1);
          iVar4 = param_1[0x54];
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar4);
    }
    else {
      iVar4 = 0;
      do {
        iVar11 = param_1[0x28];
        iVar7 = *(int *)(param_1[iVar4 + 0x55] + 4);
        if (*(int *)(iVar11 + iVar7 * 0x100) < 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x76;
          *(int *)(*param_1 + 0x18) = iVar7;
          *(undefined4 *)(*param_1 + 0x1c) = 0;
          (**(code **)(*param_1 + 4))(param_1,0xffffffff);
          iVar8 = param_1[0x66];
          if (iVar8 <= param_1[0x67]) goto LAB_00518194;
        }
        else {
          iVar8 = param_1[0x66];
          if (iVar8 <= param_1[0x67]) {
LAB_00518194:
            iVar11 = iVar11 + iVar7 * 0x100;
            do {
              uVar5 = *(uint *)(iVar11 + iVar8 * 4);
              if (param_1[0x68] != (uVar5 & ~((int)uVar5 >> 0x1f))) {
                *(undefined4 *)(*param_1 + 0x14) = 0x76;
                *(int *)(*param_1 + 0x18) = iVar7;
                *(int *)(*param_1 + 0x1c) = iVar8;
                (**(code **)(*param_1 + 4))(param_1,0xffffffff);
              }
              *(int *)(iVar11 + iVar8 * 4) = param_1[0x69];
              bVar1 = iVar8 < param_1[0x67];
              iVar8 = iVar8 + 1;
            } while (bVar1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[0x54]);
    }
  }
  puVar6 = (undefined1 *)0x5186ed;
  puVar2 = (undefined1 *)0x51831d;
  if (iVar9 != 0) {
    puVar6 = &LAB_005187f4_1;
    puVar2 = (undefined1 *)0x5184f9;
  }
  if (param_1[0x68] == 0) {
    puVar6 = puVar2;
  }
  *(undefined1 **)(iVar3 + 4) = puVar6;
  if (0 < param_1[0x54]) {
    if (iVar9 == 0) {
      iVar9 = 0;
      do {
        if (param_1[0x68] == 0) {
          FUN_00513edc(param_1,1,*(int *)(param_1[iVar9 + 0x55] + 0x14),
                       iVar3 + *(int *)(param_1[iVar9 + 0x55] + 0x14) * 4 + 0x2c);
        }
        *(undefined4 *)(iVar3 + 0x18 + iVar9 * 4) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[0x54]);
    }
    else {
      iVar9 = 0;
      do {
        iVar4 = iVar3 + *(int *)(param_1[iVar9 + 0x55] + 0x18) * 4;
        FUN_00513edc(param_1,0,*(int *)(param_1[iVar9 + 0x55] + 0x18),iVar4 + 0x2c);
        *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar3 + 0x18 + iVar9 * 4) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[0x54]);
    }
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int *)(iVar3 + 0x28) = param_1[0x46];
  return;
}


// ==== 0051831c  FUN_0051831c  size=476

undefined4 FUN_0051831c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint uStack_2c;
  int local_28;
  
  uVar1 = *(uint *)(param_1 + 0x1a4);
  iVar10 = *(int *)(param_1 + 0x1d0);
  if ((*(int *)(param_1 + 0x118) == 0) || (*(int *)(iVar10 + 0x28) != 0)) {
    iVar2 = *(int *)(iVar10 + 8);
  }
  else {
    *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) +
         ((int)(*(int *)(iVar10 + 0x10) + ((uint)(*(int *)(iVar10 + 0x10) >> 0x1f) >> 0x1d)) >> 3);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    iVar2 = (**(code **)(*(int *)(param_1 + 0x1cc) + 8))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    if (0 < *(int *)(param_1 + 0x150)) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar10 + 0x18 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x150));
    }
    *(undefined4 *)(iVar10 + 0x14) = 0;
    *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(param_1 + 0x118);
    if (*(int *)(param_1 + 0x1b4) == 0) {
      *(undefined4 *)(iVar10 + 8) = 0;
    }
    iVar2 = *(int *)(iVar10 + 8);
  }
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    local_28 = param_1;
    local_50 = *(undefined8 *)(iVar10 + 0x14);
    local_38 = *puVar3;
    uVar7 = *(uint *)(iVar10 + 0xc);
    uVar8 = *(uint *)(iVar10 + 0x10);
    uStack_48 = *(undefined8 *)(iVar10 + 0x1c);
    local_40 = *(undefined4 *)(iVar10 + 0x24);
    local_34 = puVar3[1];
    if (0 < *(int *)(param_1 + 0x16c)) {
      iVar2 = 0;
      do {
        puVar13 = *(undefined2 **)(param_2 + iVar2 * 4);
        iVar12 = *(int *)(param_1 + 0x170 + iVar2 * 4);
        iVar11 = *(int *)(iVar10 + *(int *)(*(int *)(param_1 + iVar12 * 4 + 0x154) + 0x14) * 4 +
                         0x2c);
        if ((int)uVar8 < 8) {
          iVar5 = FUN_00514fc4(&local_38,uVar7,uVar8,0);
          if (iVar5 == 0) {
            return 0;
          }
          uVar7 = local_30;
          uVar8 = uStack_2c;
          if (7 < (int)uStack_2c) goto LAB_0051840a;
          iVar5 = 1;
LAB_00518430:
          uVar6 = FUN_0051509a(&local_38,uVar7,uVar8,iVar11,iVar5);
          if ((int)uVar6 < 0) {
            return 0;
          }
          uVar7 = local_30;
          uVar8 = uStack_2c;
          if (uVar6 == 0) goto LAB_0051842c;
LAB_00518448:
          if (((int)uVar8 < (int)uVar6) &&
             (iVar11 = FUN_00514fc4(&local_38,uVar7,uVar8,uVar6), uVar7 = local_30,
             uVar8 = uStack_2c, iVar11 == 0)) {
            return 0;
          }
          uVar8 = uVar8 - uVar6;
          uVar9 = -1 << (uVar6 & 0xff);
          uVar4 = uVar7 >> (uVar8 & 0xff) & ~uVar9;
          if ((int)uVar4 < 1 << (uVar6 - 1 & 0xff)) {
            uVar4 = uVar9 + uVar4 + 1;
          }
        }
        else {
LAB_0051840a:
          uVar6 = *(uint *)(iVar11 + (uVar7 >> (uVar8 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar5 = (int)uVar6 >> 8;
          if (0x8ff < (int)uVar6) goto LAB_00518430;
          uVar8 = uVar8 - iVar5;
          uVar6 = uVar6 & 0xff;
          if (uVar6 != 0) goto LAB_00518448;
LAB_0051842c:
          uVar4 = 0;
        }
        iVar2 = iVar2 + 1;
        iVar12 = iVar12 * 4;
        iVar11 = uVar4 + *(int *)((int)&local_50 + iVar12 + 4);
        *(int *)((int)&local_50 + iVar12 + 4) = iVar11;
        *puVar13 = (short)(iVar11 << (uVar1 & 0xff));
      } while (iVar2 < *(int *)(param_1 + 0x16c));
      puVar3 = *(undefined4 **)(param_1 + 0x18);
    }
    *puVar3 = local_38;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_34;
    *(undefined8 *)(iVar10 + 0x14) = local_50;
    *(undefined8 *)(iVar10 + 0x1c) = uStack_48;
    *(uint *)(iVar10 + 0xc) = uVar7;
    *(uint *)(iVar10 + 0x10) = uVar8;
    *(undefined4 *)(iVar10 + 0x24) = local_40;
  }
  *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
  return 1;
}


// ==== 005184f8  FUN_005184f8  size=494

undefined4 FUN_005184f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint uStack_2c;
  int local_28;
  
  iVar10 = *(int *)(param_1 + 0x19c);
  uVar6 = *(uint *)(param_1 + 0x1a4);
  iVar11 = *(int *)(param_1 + 0x1d0);
  if ((*(int *)(param_1 + 0x118) == 0) || (*(int *)(iVar11 + 0x28) != 0)) {
    iVar1 = *(int *)(iVar11 + 8);
  }
  else {
    *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) +
         ((int)(*(int *)(iVar11 + 0x10) + ((uint)(*(int *)(iVar11 + 0x10) >> 0x1f) >> 0x1d)) >> 3);
    *(undefined4 *)(iVar11 + 0x10) = 0;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1cc) + 8))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (0 < *(int *)(param_1 + 0x150)) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar11 + 0x18 + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x150));
    }
    *(undefined4 *)(iVar11 + 0x14) = 0;
    *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)(param_1 + 0x118);
    if (*(int *)(param_1 + 0x1b4) == 0) {
      *(undefined4 *)(iVar11 + 8) = 0;
    }
    iVar1 = *(int *)(iVar11 + 8);
  }
  if (iVar1 == 0) {
    if (*(int *)(iVar11 + 0x14) == 0) {
      iVar8 = *(int *)(param_1 + 0x198);
      iVar9 = *(int *)(iVar11 + 0x3c);
      iVar1 = *param_2;
      uVar4 = *(uint *)(iVar11 + 0xc);
      uVar5 = *(uint *)(iVar11 + 0x10);
      local_38 = **(undefined4 **)(param_1 + 0x18);
      local_34 = (*(undefined4 **)(param_1 + 0x18))[1];
      local_28 = param_1;
      if (iVar8 <= iVar10) {
        do {
          while ((int)uVar5 < 8) {
            iVar2 = FUN_00514fc4(&local_38,uVar4,uVar5,0);
            if (iVar2 == 0) {
              return 0;
            }
            uVar4 = local_30;
            uVar5 = uStack_2c;
            if (7 < (int)uStack_2c) break;
            iVar2 = 1;
LAB_00518680:
            uVar3 = FUN_0051509a(&local_38,uVar4,uVar5,iVar9,iVar2);
            if ((int)uVar3 < 0) {
              return 0;
            }
            uVar7 = uVar3 & 0xf;
            uVar3 = uVar3 >> 4;
            uVar4 = local_30;
            uVar5 = uStack_2c;
            if (uVar7 != 0) goto LAB_0051869c;
LAB_0051866e:
            if (uVar3 != 0xf) {
              iVar10 = 0;
              if (uVar3 != 0) {
                if (((int)uVar5 < (int)uVar3) &&
                   (iVar10 = FUN_00514fc4(&local_38,uVar4,uVar5,uVar3), uVar4 = local_30,
                   uVar5 = uStack_2c, iVar10 == 0)) {
                  return 0;
                }
                uVar5 = uVar5 - uVar3;
                uVar6 = -1 << (uVar3 & 0xff);
                iVar10 = (uVar4 >> (uVar5 & 0xff) & ~uVar6) + ~uVar6;
              }
              goto LAB_005185b6;
            }
            iVar2 = iVar8 + 0xf;
            iVar8 = iVar8 + 0x10;
            if (iVar10 <= iVar2) goto LAB_005185b4;
          }
          uVar3 = *(uint *)(iVar9 + (uVar4 >> (uVar5 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar2 = (int)uVar3 >> 8;
          if (0x8ff < (int)uVar3) goto LAB_00518680;
          uVar5 = uVar5 - iVar2;
          uVar7 = uVar3 & 0xf;
          uVar3 = (uVar3 & 0xff) >> 4;
          if (uVar7 == 0) goto LAB_0051866e;
LAB_0051869c:
          if (((int)uVar5 < (int)uVar7) &&
             (iVar2 = FUN_00514fc4(&local_38,uVar4,uVar5,uVar7), uVar4 = local_30, uVar5 = uStack_2c
             , iVar2 == 0)) {
            return 0;
          }
          uVar5 = uVar5 - uVar7;
          iVar2 = uVar3 + iVar8;
          uVar3 = uVar4 >> (uVar5 & 0xff) & ~(-1 << uVar7);
          if ((int)uVar3 < 1 << (uVar7 - 1 & 0xff)) {
            uVar3 = uVar3 + (-1 << uVar7 | 1U);
          }
          *(short *)(iVar1 + (&DAT_0018ce00)[iVar2] * 2) = (short)(uVar3 << (uVar6 & 0xff));
          iVar8 = iVar2 + 1;
        } while (iVar2 < iVar10);
      }
LAB_005185b4:
      iVar10 = 0;
LAB_005185b6:
      **(undefined4 **)(param_1 + 0x18) = local_38;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_34;
      *(uint *)(iVar11 + 0xc) = uVar4;
      *(uint *)(iVar11 + 0x10) = uVar5;
    }
    else {
      iVar10 = *(int *)(iVar11 + 0x14) + -1;
    }
    *(int *)(iVar11 + 0x14) = iVar10;
  }
  *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + -1;
  return 1;
}


// ==== 005186ec  FUN_005186ec  size=262

undefined4 FUN_005186ec(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  uint uStack_28;
  int local_24;
  
  uVar7 = *(uint *)(param_1 + 0x1a4);
  iVar8 = *(int *)(param_1 + 0x1d0);
  if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(iVar8 + 0x28) == 0)) {
    *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) =
         *(int *)(*(int *)(param_1 + 0x1cc) + 0x18) +
         ((int)(*(int *)(iVar8 + 0x10) + ((uint)(*(int *)(iVar8 + 0x10) >> 0x1f) >> 0x1d)) >> 3);
    *(undefined4 *)(iVar8 + 0x10) = 0;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1cc) + 8))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (0 < *(int *)(param_1 + 0x150)) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar8 + 0x18 + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x150));
    }
    *(undefined4 *)(iVar8 + 0x14) = 0;
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x118);
    if (*(int *)(param_1 + 0x1b4) == 0) {
      *(undefined4 *)(iVar8 + 8) = 0;
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  local_34 = *puVar2;
  local_30 = puVar2[1];
  uVar4 = *(uint *)(iVar8 + 0xc);
  uVar5 = *(uint *)(iVar8 + 0x10);
  if (0 < *(int *)(param_1 + 0x16c)) {
    iVar1 = 0;
    local_24 = param_1;
    do {
      puVar6 = *(ushort **)(param_2 + iVar1 * 4);
      if (((int)uVar5 < 1) &&
         (iVar3 = FUN_00514fc4(&local_34,uVar4,uVar5,1), uVar4 = local_2c, uVar5 = uStack_28,
         iVar3 == 0)) {
        return 0;
      }
      uVar5 = uVar5 - 1;
      iVar1 = iVar1 + 1;
      if ((uVar4 >> (uVar5 & 0xff) & 1) != 0) {
        *puVar6 = *puVar6 | (ushort)(1 << (uVar7 & 0xff));
      }
    } while (iVar1 < *(int *)(param_1 + 0x16c));
    puVar2 = *(undefined4 **)(param_1 + 0x18);
  }
  *puVar2 = local_34;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = local_30;
  *(uint *)(iVar8 + 0xc) = uVar4;
  *(uint *)(iVar8 + 0x10) = uVar5;
  *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + -1;
  return 1;
}


// ==== 00518b40  FUN_00518b40  size=118

void FUN_00518b40(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1c4) = puVar1;
  *puVar1 = 0x518bbd;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x13c);
    puVar1[4] = uVar2;
    if (param_2 != 0) {
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x10);
      iVar3 = *(int *)(param_1 + 0x70);
      iVar4 = *(int *)(param_1 + 0x78);
      uVar2 = FUN_005255fc(*(undefined4 *)(param_1 + 0x74),uVar2);
      uVar2 = (*pcVar5)(param_1,1,0,iVar4 * iVar3,uVar2,puVar1[4]);
      puVar1[2] = uVar2;
      return;
    }
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (param_1,1,*(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x78));
    puVar1[3] = uVar2;
  }
  return;
}


// ==== 00518bbc  FUN_00518bbc  size=156

void FUN_00518bbc(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[0x71];
  if (param_2 == 3) {
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)();
    }
    uVar1 = 0x518ccd;
  }
  else if (param_2 == 2) {
    if (*(int *)(iVar2 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)();
    }
    uVar1 = 0x518d5f;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)();
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      return;
    }
    if (param_1[0x15] != 0) {
      *(undefined4 *)(iVar2 + 4) = 0x518c65;
      if (*(int *)(iVar2 + 0xc) != 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        return;
      }
      uVar1 = (**(code **)(param_1[1] + 0x1c))
                        (param_1,*(undefined4 *)(iVar2 + 8),0,*(undefined4 *)(iVar2 + 0x10),1);
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      return;
    }
    uVar1 = *(undefined4 *)(param_1[0x76] + 4);
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


// ==== 00518c64  FUN_00518c64  size=104

void FUN_00518c64(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *piVar4;
  int local_1c;
  
  iVar2 = *(int *)(param_1 + 0x1c4);
  local_1c = 0;
  piVar4 = &local_1c;
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  uVar1 = in_stack_00000008 - *in_stack_00000004;
  if (*(uint *)(iVar2 + 0x10) < (uint)(in_stack_00000008 - *in_stack_00000004)) {
    uVar1 = *(uint *)(iVar2 + 0x10);
  }
  (**(code **)(*(int *)(param_1 + 0x1d8) + 4))(param_1);
  (**(code **)(*(int *)(param_1 + 0x1e0) + 4))
            (param_1,*(undefined4 *)(iVar2 + 0xc),in_stack_00000000 + *in_stack_00000004 * 4,
             local_1c,uVar3,piVar4,uVar1);
  *in_stack_00000004 = *in_stack_00000004 + local_1c;
  return;
}


// ==== 00518ccc  FUN_00518ccc  size=146

void FUN_00518ccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c4);
  uVar4 = *(uint *)(iVar3 + 0x18);
  if (uVar4 == 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x14),
                       *(undefined4 *)(iVar3 + 0x10),1);
    uVar4 = *(uint *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
  }
  (**(code **)(*(int *)(param_1 + 0x1d8) + 4))
            (param_1,param_2,param_3,param_4,uVar1,(uint *)(iVar3 + 0x18),
             *(undefined4 *)(iVar3 + 0x10));
  uVar2 = *(uint *)(iVar3 + 0x18);
  if (uVar4 < uVar2) {
    (**(code **)(*(int *)(param_1 + 0x1e0) + 4))
              (param_1,*(int *)(iVar3 + 0xc) + uVar4 * 4,0,uVar2 - uVar4);
    *param_6 = *param_6 + (uVar2 - uVar4);
    uVar2 = *(uint *)(iVar3 + 0x18);
  }
  if (*(uint *)(iVar3 + 0x10) <= uVar2) {
    *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + *(uint *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  return;
}


// ==== 00518d5e  FUN_00518d5e  size=142

void FUN_00518d5e(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  iVar5 = *(int *)(param_1 + 0x1c4);
  iVar2 = *(int *)(iVar5 + 0x18);
  if (iVar2 == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x14),
                       *(undefined4 *)(iVar5 + 0x10),0);
    iVar2 = *(int *)(iVar5 + 0x18);
    *(int *)(iVar5 + 0xc) = iVar1;
  }
  else {
    iVar1 = *(int *)(iVar5 + 0xc);
  }
  uVar4 = *(int *)(iVar5 + 0x10) - iVar2;
  uVar3 = in_stack_00000008 - *in_stack_00000004;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  uVar3 = *(int *)(param_1 + 0x74) - *(int *)(iVar5 + 0x14);
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x1e0) + 4))
            (param_1,iVar1 + iVar2 * 4,in_stack_00000000 + *in_stack_00000004 * 4,uVar4);
  *in_stack_00000004 = *in_stack_00000004 + uVar4;
  uVar4 = *(int *)(iVar5 + 0x18) + uVar4;
  *(uint *)(iVar5 + 0x18) = uVar4;
  if (*(uint *)(iVar5 + 0x10) <= uVar4) {
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0x18) = 0;
  }
  return;
}


// ==== 00518dec  FUN_00518dec  size=534

void FUN_00518dec(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  undefined1 *local_30;
  
  if (*(int *)(param_1[0x6e] + 0x34) == 0) {
    puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
    param_1[0x76] = (int)puVar2;
    puVar2[2] = 0;
    *puVar2 = &LAB_00519038_1;
    puVar2[1] = 0x519049;
    iVar3 = param_1[0x4c];
  }
  else {
    puVar2 = (undefined4 *)param_1[0x76];
    iVar3 = param_1[0x4c];
  }
  if (iVar3 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1a;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x13] == 0) {
    bVar1 = false;
    iVar3 = param_1[9];
  }
  else {
    bVar1 = 1 < param_1[0x50];
    iVar3 = param_1[9];
  }
  if (0 < iVar3) {
    iVar3 = 0;
    piVar15 = (int *)(param_1[0x36] + 0x34);
    local_30 = &LAB_0051911a_1;
    do {
      iVar14 = piVar15[-4];
      iVar12 = piVar15[-0xb];
      iVar9 = param_1[0x50];
      iVar11 = param_1[0x4e];
      iVar13 = param_1[0x4f];
      iVar5 = FUN_00579970(piVar15[-10] * iVar14,iVar9);
      puVar2[iVar3 + 0x19] = iVar5;
      iVar9 = FUN_00579970(iVar14 * iVar12,iVar9);
      puVar4 = local_30;
      if (*piVar15 == 0) {
LAB_00518e82:
        puVar2[iVar3 + 0xd] = puVar4;
      }
      else {
        if (iVar9 == iVar11 && iVar5 == iVar13) {
          puVar4 = &LAB_00519120_1;
          goto LAB_00518e82;
        }
        if (iVar11 == iVar9 * 2 && iVar5 == iVar13) {
          if ((bVar1) && (2 < (uint)piVar15[-2])) {
            iVar5 = FUN_005218bc();
            if (iVar5 == 0) {
              puVar7 = (undefined *)0x519125;
            }
            else {
              ppuVar6 = &PTR_LAB_005219f0_1_00592dc8;
LAB_00518f9a:
              puVar7 = *ppuVar6;
            }
          }
          else {
            iVar5 = FUN_00521960();
            if (iVar5 != 0) {
              ppuVar6 = &PTR_LAB_005219ec_1_00592dcc;
              goto LAB_00518f9a;
            }
            puVar7 = (undefined *)0x519279;
          }
LAB_00518fd0:
          puVar2[iVar3 + 0xd] = puVar7;
          iVar5 = *(int *)(param_1[0x6e] + 0x34);
        }
        else {
          iVar12 = iVar9 * 2;
          bVar16 = iVar12 - iVar11 == 0;
          if (bVar16) {
            iVar12 = iVar5 << 1;
          }
          if (bVar16 && iVar12 == iVar13) {
            if ((!bVar1) || ((uint)piVar15[-2] < 3)) {
              iVar5 = FUN_00521960();
              if (iVar5 != 0) {
                ppuVar6 = &PTR_DAT_00592dd4;
                goto LAB_00518f9a;
              }
              puVar7 = (undefined *)0x5194df;
              goto LAB_00518fd0;
            }
            pcVar10 = (code *)0x519321;
            iVar5 = FUN_00521960();
            puVar2[2] = 1;
            if (iVar5 != 0) {
              pcVar10 = (code *)&DAT_005219ef;
            }
            puVar2[iVar3 + 0xd] = pcVar10;
            iVar5 = *(int *)(param_1[0x6e] + 0x34);
          }
          else {
            iVar12 = FUN_00579970(iVar11,iVar9);
            if ((iVar11 == iVar12 * iVar9) &&
               (iVar9 = FUN_00579970(iVar13,iVar5), iVar13 == iVar9 * iVar5)) {
              puVar2[iVar3 + 0xd] = 0x5195ab;
              *(char *)((int)puVar2 + iVar3 + 0x96) = (char)iVar9;
              *(char *)((int)puVar2 + iVar3 + 0x8c) = (char)iVar12;
              iVar5 = *(int *)(param_1[0x6e] + 0x34);
            }
            else {
              *(undefined4 *)(*param_1 + 0x14) = 0x27;
              (**(code **)*param_1)(param_1);
              iVar5 = *(int *)(param_1[0x6e] + 0x34);
            }
          }
        }
        if (iVar5 == 0) {
          pcVar10 = *(code **)(param_1[1] + 8);
          uVar8 = FUN_005255fc(param_1[0x1c],param_1[0x4e]);
          uVar8 = (*pcVar10)(param_1,1,uVar8,param_1[0x4f]);
          puVar2[iVar3 + 3] = uVar8;
        }
      }
      iVar3 = iVar3 + 1;
      piVar15 = piVar15 + 0x16;
    } while (iVar3 < param_1[9]);
  }
  return;
}


// ==== 00519048  FUN_00519048  size=210

void FUN_00519048(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(param_1 + 0x1d8);
  iVar1 = *(int *)(param_1 + 0x13c);
  iVar4 = *(int *)(iVar6 + 0x5c);
  if (iVar1 <= iVar4) {
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar1 = *(int *)(param_1 + 0xd8);
      puVar7 = (undefined4 *)(iVar6 + 0x34);
      iVar4 = 0x19;
      do {
        (*(code *)*puVar7)(param_1,iVar1,*param_2 + *param_3 * puVar7[0xc] * 4,puVar7 + -10);
        iVar2 = iVar4 + -0x18;
        puVar7 = puVar7 + 1;
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x58;
        param_2 = param_2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x24));
    }
    iVar4 = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    iVar1 = *(int *)(param_1 + 0x13c);
  }
  uVar5 = iVar1 - iVar4;
  if (*(uint *)(iVar6 + 0x60) < (uint)(iVar1 - iVar4)) {
    uVar5 = *(uint *)(iVar6 + 0x60);
  }
  uVar3 = param_7 - *param_6;
  if (uVar3 < uVar5) {
    uVar5 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x1dc) + 4))
            (param_1,iVar6 + 0xc,iVar4,param_5 + *param_6 * 4,uVar5);
  *param_6 = *param_6 + uVar5;
  iVar1 = *(int *)(iVar6 + 0x5c) + uVar5;
  *(int *)(iVar6 + 0x5c) = iVar1;
  *(uint *)(iVar6 + 0x60) = *(int *)(iVar6 + 0x60) - uVar5;
  if (*(int *)(param_1 + 0x13c) <= iVar1) {
    *param_3 = *param_3 + 1;
  }
  return;
}


// ==== 00519124  FUN_00519124  size=340

void FUN_00519124(int param_1,int param_2,int param_3,int *param_4)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 (*pauVar10) [16];
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  byte *pbVar17;
  longlong lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  if (0 < *(int *)(param_1 + 0x13c)) {
    iVar5 = *param_4;
    auVar1._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
    auVar1._0_8_ = 0x2000200020002;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar12 = 0;
    do {
      pauVar6 = *(undefined1 (**) [16])(param_3 + iVar12 * 4);
      pbVar15 = *(byte **)(iVar5 + iVar12 * 4);
      bVar4 = (*pauVar6)[0];
      pbVar13 = pbVar15 + 2;
      *pbVar15 = bVar4;
      pbVar8 = *pauVar6 + 1;
      pbVar15[1] = (byte)((uint)bVar4 * 3 + (uint)*pbVar8 + 2 >> 2);
      pauVar10 = *(undefined1 (**) [16])(param_2 + 0x2c);
      pbVar11 = pauVar10[-1] + 0xe;
      pbVar9 = pbVar13;
      if (pbVar11 != (byte *)0x0) {
        pbVar14 = pbVar15;
        if (&DAT_00000010 <= pbVar11) {
          bVar16 = pbVar13 < *pauVar10 + (int)*pauVar6;
          if (bVar16) {
            pauVar10 = (undefined1 (*) [16])(pbVar15 + (int)pauVar10 * 2 + -2);
          }
          if (!bVar16 || pauVar10 <= pauVar6) {
            pbVar7 = (byte *)((uint)pbVar11 & 0xfffffff0);
            pbVar8 = pbVar8 + (int)pbVar7;
            pbVar15 = pbVar15 + (int)pbVar7 * 2;
            pbVar9 = pbVar13 + (int)pbVar7 * 2;
            pbVar14 = pbVar7;
            do {
              pbVar14 = pbVar14 + -0x10;
              auVar21 = VectorCopyLong(SUB168(*pauVar6,8),1,1);
              auVar19 = VectorCopyLong(SUB168(*pauVar6,0),1,1);
              auVar23 = VectorMultiply(SUB168(*(undefined1 (*) [16])(*pauVar6 + 1),8),3,1,1);
              auVar20 = VectorMultiply(SUB168(*(undefined1 (*) [16])(*pauVar6 + 1),0),3,1,1);
              auVar22._8_8_ = ~auVar21._8_8_;
              auVar22._0_8_ = ~auVar21._0_8_;
              auVar21._8_8_ = ~auVar19._8_8_;
              auVar21._0_8_ = ~auVar19._0_8_;
              auVar24 = VectorAdd(auVar23,*(undefined8 *)(*pauVar6 + 10),1,1);
              auVar22 = VectorSub(auVar23,auVar22,2);
              auVar23 = VectorAdd(auVar20,*(undefined8 *)(*pauVar6 + 2),1,1);
              auVar19 = VectorSub(auVar20,auVar21,2);
              auVar21 = VectorAdd(auVar24,auVar1,2);
              VectorShiftNarrowRight(auVar22,2);
              auVar20 = VectorAdd(auVar23,auVar1,2);
              VectorShiftNarrowRight(auVar19,2);
              VectorShiftNarrowRight(auVar21,2);
              VectorShiftNarrowRight(auVar20,2);
              pbVar2 = (byte *)0x3e0;
              pbVar3 = (byte *)0x3f0;
              lVar18 = 8;
              pbVar17 = pbVar13;
              while( true ) {
                *pbVar17 = *pbVar2;
                pbVar17[1] = *pbVar3;
                pbVar17 = pbVar17 + 2;
                lVar18 = lVar18 + -1;
                if (lVar18 == 0) break;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              }
              pbVar2 = (byte *)0x3e8;
              pbVar3 = (byte *)0x3f8;
              lVar18 = 8;
              while( true ) {
                *pbVar17 = *pbVar2;
                pbVar17[1] = *pbVar3;
                pbVar17 = pbVar17 + 2;
                lVar18 = lVar18 + -1;
                if (lVar18 == 0) break;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              }
              pbVar13 = pbVar13 + 0x20;
              pauVar6 = pauVar6 + 1;
            } while (pbVar14 != (byte *)0x0);
            bVar16 = pbVar11 == pbVar7;
            pbVar13 = pbVar9;
            pbVar11 = (byte *)((uint)pbVar11 & 0xf);
            pbVar14 = pbVar15;
            if (bVar16) goto LAB_00519152;
          }
        }
        do {
          pbVar15 = pbVar13;
          bVar4 = *pbVar8;
          pbVar11 = pbVar11 + -1;
          pbVar9 = pbVar15 + 2;
          *pbVar15 = (byte)((uint)pbVar8[-1] + (uint)bVar4 * 3 + 1 >> 2);
          pbVar8 = pbVar8 + 1;
          pbVar14[3] = (byte)((uint)*pbVar8 + (uint)bVar4 * 3 + 2 >> 2);
          pbVar13 = pbVar9;
          pbVar14 = pbVar15;
        } while (pbVar11 != (byte *)0x0);
      }
LAB_00519152:
      bVar4 = *pbVar8;
      iVar12 = iVar12 + 1;
      *pbVar9 = (byte)((uint)bVar4 * 3 + (uint)pbVar8[-1] + 1 >> 2);
      pbVar15[3] = bVar4;
    } while (iVar12 < *(int *)(param_1 + 0x13c));
  }
  return;
}


// ==== 00519278  FUN_00519278  size=168

void FUN_00519278(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  longlong lVar16;
  
  iVar2 = *(int *)(param_1 + 0x13c);
  if (0 < iVar2) {
    iVar14 = *param_4;
    iVar13 = 0;
    do {
      if (0 < *(int *)(param_1 + 0x70)) {
        puVar5 = *(undefined1 **)(iVar14 + iVar13 * 4);
        puVar8 = *(undefined1 **)(param_3 + iVar13 * 4);
        puVar9 = puVar5 + 2;
        puVar3 = puVar5 + *(int *)(param_1 + 0x70);
        puVar10 = puVar9;
        if (puVar9 < puVar3) {
          puVar10 = puVar3;
        }
        if (puVar10 + ~(uint)puVar5 < (undefined1 *)0x1e) {
LAB_0051930c:
          do {
            uVar1 = *puVar8;
            puVar5[1] = uVar1;
            puVar10 = puVar5 + 2;
            *puVar5 = uVar1;
            puVar8 = puVar8 + 1;
            puVar5 = puVar10;
          } while (puVar10 < puVar3);
        }
        else {
          puVar6 = puVar9;
          if (puVar9 < puVar3) {
            puVar6 = puVar3;
          }
          puVar7 = puVar8 + ((uint)(puVar6 + ~(uint)puVar5) >> 1) + 1;
          bVar15 = puVar5 < puVar7;
          if (bVar15) {
            puVar7 = puVar9 + ((uint)(puVar6 + ~(uint)puVar5) & 0xfffffffe);
          }
          if (bVar15 && puVar8 < puVar7) goto LAB_0051930c;
          uVar11 = ((uint)(puVar10 + ~(uint)puVar5) >> 1) + 1;
          uVar12 = uVar11 & 0xfffffff0;
          puVar10 = puVar5 + uVar12 * 2;
          uVar4 = uVar12;
          do {
            uVar4 = uVar4 - 0x10;
            puVar9 = (undefined1 *)0x380;
            puVar6 = (undefined1 *)0x390;
            lVar16 = 8;
            puVar7 = puVar5;
            while( true ) {
              *puVar7 = *puVar9;
              puVar7[1] = *puVar6;
              puVar7 = puVar7 + 2;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar9 = puVar9 + 1;
              puVar6 = puVar6 + 1;
            }
            puVar9 = (undefined1 *)0x388;
            puVar6 = &DAT_00000398;
            lVar16 = 8;
            while( true ) {
              *puVar7 = *puVar9;
              puVar7[1] = *puVar6;
              puVar7 = puVar7 + 2;
              lVar16 = lVar16 + -1;
              if (lVar16 == 0) break;
              puVar9 = puVar9 + 1;
              puVar6 = puVar6 + 1;
            }
            puVar5 = puVar5 + 0x20;
          } while (uVar4 != 0);
          puVar8 = puVar8 + uVar12;
          puVar5 = puVar10;
          if (uVar11 != uVar12) goto LAB_0051930c;
        }
        iVar2 = *(int *)(param_1 + 0x13c);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar2);
  }
  return;
}


// ==== 00519320  FUN_00519320  size=446

void FUN_00519320(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int local_28;
  
  if (0 < *(int *)(param_1 + 0x13c)) {
    iVar3 = *param_4;
    uVar8 = 0;
    local_28 = 0;
    do {
      pbVar4 = *(byte **)(param_3 + local_28 * 4);
      pbVar9 = *(byte **)(param_3 + local_28 * 4 + -4);
      bVar2 = pbVar4[1];
      bVar1 = pbVar9[1];
      iVar6 = (uint)*pbVar4 * 3 + (uint)*pbVar9;
      puVar10 = *(undefined1 **)(iVar3 + uVar8 * 4);
      *puVar10 = (char)(iVar6 * 4 + 8U >> 4);
      iVar13 = (uint)bVar2 * 3 + (uint)bVar1;
      puVar10[1] = (char)(iVar6 * 3 + iVar13 + 7U >> 4);
      iVar5 = *(int *)(param_2 + 0x2c);
      puVar12 = puVar10;
      if (iVar5 != 2) {
        iVar7 = iVar6;
        iVar11 = 0;
        do {
          iVar6 = iVar13;
          iVar13 = (uint)pbVar4[iVar11 + 2] * 3 + (uint)pbVar9[iVar11 + 2];
          iVar14 = iVar11 + 1;
          puVar12 = puVar12 + 2;
          puVar10[iVar11 * 2 + 2] = (char)(iVar7 + iVar6 * 3 + 8U >> 4);
          puVar10[iVar11 * 2 + 3] = (char)(iVar6 * 3 + iVar13 + 7U >> 4);
          iVar7 = iVar6;
          iVar11 = iVar14;
        } while (iVar5 + -2 != iVar14);
      }
      puVar12[2] = (char)(iVar13 * 3 + iVar6 + 8U >> 4);
      puVar12[3] = (char)(iVar13 * 4 + 7U >> 4);
      pbVar4 = *(byte **)(param_3 + local_28 * 4);
      local_28 = local_28 + 1;
      pbVar9 = *(byte **)(param_3 + local_28 * 4);
      bVar1 = pbVar4[1];
      bVar2 = pbVar9[1];
      iVar6 = (uint)*pbVar4 * 3 + (uint)*pbVar9;
      puVar10 = *(undefined1 **)(iVar3 + (uVar8 | 1) * 4);
      *puVar10 = (char)(iVar6 * 4 + 8U >> 4);
      iVar13 = (uint)bVar1 * 3 + (uint)bVar2;
      puVar10[1] = (char)(iVar6 * 3 + iVar13 + 7U >> 4);
      iVar5 = *(int *)(param_2 + 0x2c);
      puVar12 = puVar10;
      if (iVar5 != 2) {
        iVar7 = 0;
        iVar11 = iVar6;
        do {
          iVar6 = iVar13;
          bVar1 = pbVar4[iVar7 + 2];
          bVar2 = pbVar9[iVar7 + 2];
          iVar14 = iVar7 + 1;
          puVar10[iVar7 * 2 + 2] = (char)(iVar11 + iVar6 * 3 + 8U >> 4);
          iVar13 = (uint)bVar1 * 3 + (uint)bVar2;
          puVar12 = puVar12 + 2;
          puVar10[iVar7 * 2 + 3] = (char)(iVar6 * 3 + iVar13 + 7U >> 4);
          iVar7 = iVar14;
          iVar11 = iVar6;
        } while (iVar5 + -2 != iVar14);
      }
      uVar8 = uVar8 + 2;
      puVar12[2] = (char)(iVar13 * 3 + iVar6 + 8U >> 4);
      puVar12[3] = (char)(iVar13 * 4 + 7U >> 4);
    } while ((int)uVar8 < *(int *)(param_1 + 0x13c));
  }
  return;
}


// ==== 005194de  FUN_005194de  size=204

void FUN_005194de(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  
  if (0 < *(int *)(param_1 + 0x13c)) {
    iVar13 = *param_4;
    uVar11 = 0;
    iVar12 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x70);
      if (0 < iVar2) {
        puVar9 = *(undefined1 **)(iVar13 + uVar11 * 4);
        puVar7 = *(undefined1 **)(param_3 + iVar12 * 4);
        puVar8 = puVar9 + 2;
        puVar3 = puVar9 + iVar2;
        puVar6 = puVar8;
        if (puVar8 < puVar3) {
          puVar6 = puVar3;
        }
        if (puVar6 + ~(uint)puVar9 < (undefined1 *)0x1e) {
LAB_00519594:
          do {
            uVar1 = *puVar7;
            puVar9[1] = uVar1;
            puVar6 = puVar9 + 2;
            *puVar9 = uVar1;
            puVar9 = puVar6;
            puVar7 = puVar7 + 1;
          } while (puVar6 < puVar3);
        }
        else {
          puVar4 = puVar8;
          if (puVar8 < puVar3) {
            puVar4 = puVar3;
          }
          puVar5 = puVar7 + ((uint)(puVar4 + ~(uint)puVar9) >> 1) + 1;
          bVar16 = puVar9 < puVar5;
          if (bVar16) {
            puVar5 = puVar8 + ((uint)(puVar4 + ~(uint)puVar9) & 0xfffffffe);
          }
          if (bVar16 && puVar7 < puVar5) goto LAB_00519594;
          uVar14 = ((uint)(puVar6 + ~(uint)puVar9) >> 1) + 1;
          uVar15 = uVar14 & 0xfffffff0;
          puVar6 = puVar9 + uVar15 * 2;
          uVar10 = uVar15;
          do {
            uVar10 = uVar10 - 0x10;
            puVar8 = (undefined1 *)0x380;
            puVar4 = (undefined1 *)0x390;
            lVar17 = 8;
            puVar5 = puVar9;
            while( true ) {
              *puVar5 = *puVar8;
              puVar5[1] = *puVar4;
              puVar5 = puVar5 + 2;
              lVar17 = lVar17 + -1;
              if (lVar17 == 0) break;
              puVar8 = puVar8 + 1;
              puVar4 = puVar4 + 1;
            }
            puVar8 = (undefined1 *)0x388;
            puVar4 = &DAT_00000398;
            lVar17 = 8;
            while( true ) {
              *puVar5 = *puVar8;
              puVar5[1] = *puVar4;
              puVar5 = puVar5 + 2;
              lVar17 = lVar17 + -1;
              if (lVar17 == 0) break;
              puVar8 = puVar8 + 1;
              puVar4 = puVar4 + 1;
            }
            puVar9 = puVar9 + 0x20;
          } while (uVar10 != 0);
          puVar9 = puVar6;
          puVar7 = puVar7 + uVar15;
          if (uVar14 != uVar15) goto LAB_00519594;
        }
        iVar2 = *(int *)(param_1 + 0x70);
      }
      FUN_0052560c(iVar13,uVar11,iVar13,uVar11 | 1,1,iVar2);
      uVar11 = uVar11 + 2;
      iVar12 = iVar12 + 1;
    } while ((int)uVar11 < *(int *)(param_1 + 0x13c));
  }
  return;
}


// ==== 005195aa  FUN_005195aa  size=216

void FUN_005195aa(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  if (0 < iVar1) {
    iVar4 = *param_4;
    iVar3 = *(int *)(param_2 + 4) + *(int *)(param_1 + 0x1d8);
    uVar5 = (uint)*(byte *)(iVar3 + 0x96);
    uVar9 = (uint)*(byte *)(iVar3 + 0x8c);
    if (uVar5 < 2) {
      if (uVar9 != 0) {
        iVar3 = 0;
        iVar2 = 0;
        do {
          if (0 < *(int *)(param_1 + 0x70)) {
            uVar7 = *(uint *)(iVar4 + iVar3 * 4);
            uVar8 = uVar7 + *(int *)(param_1 + 0x70);
            puVar6 = *(undefined1 **)(param_3 + iVar2 * 4);
            do {
              FUN_0057a3e8(uVar7,uVar9,*puVar6);
              uVar7 = uVar7 + uVar9;
              puVar6 = puVar6 + 1;
            } while (uVar7 < uVar8);
            iVar1 = *(int *)(param_1 + 0x13c);
          }
          iVar3 = iVar3 + uVar5;
          iVar2 = iVar2 + 1;
        } while (iVar3 < iVar1);
      }
    }
    else {
      iVar3 = 0;
      iVar1 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x70);
        if ((0 < iVar2) && (uVar9 != 0)) {
          uVar8 = *(uint *)(iVar4 + iVar3 * 4);
          uVar7 = uVar8 + iVar2;
          puVar6 = *(undefined1 **)(param_3 + iVar1 * 4);
          do {
            FUN_0057a3e8(uVar8,uVar9,*puVar6);
            uVar8 = uVar8 + uVar9;
            puVar6 = puVar6 + 1;
          } while (uVar8 < uVar7);
          iVar2 = *(int *)(param_1 + 0x70);
        }
        FUN_0052560c(iVar4,iVar3,iVar4,iVar3 + 1,uVar5 - 1,iVar2);
        iVar3 = iVar3 + uVar5;
        iVar1 = iVar1 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x13c));
    }
  }
  return;
}


// ==== 00519684  FUN_00519684  size=64

void FUN_00519684(undefined4 *param_1)

{
  *param_1 = 0x5196dd;
  param_1[1] = 0x5196f5;
  param_1[2] = 0x519725;
  param_1[3] = 0x51976d;
  param_1[4] = &LAB_0051980c_1;
  param_1[5] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = &PTR_s_Bogus_message_code__d_0058fadc;
  param_1[0x1d] = 0x7e;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return;
}


// ==== 005196dc  FUN_005196dc  size=24

void FUN_005196dc(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_0050cac6(param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}


// ==== 005196f4  FUN_005196f4  size=48

void FUN_005196f4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_2 < 0) {
    iVar1 = *(int *)(iVar2 + 0x6c);
    if ((iVar1 == 0) || (2 < *(int *)(iVar2 + 0x68))) {
      (**(code **)(iVar2 + 8))();
      iVar1 = *(int *)(iVar2 + 0x6c);
    }
    *(int *)(iVar2 + 0x6c) = iVar1 + 1;
    return;
  }
  if (*(int *)(iVar2 + 0x68) < param_2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0051970c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))();
  return;
}


// ==== 00519724  FUN_00519724  size=58

void FUN_00519724(int *param_1)

{
  undefined1 auStack_dc [200];
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  (**(code **)(*param_1 + 0xc))(param_1,auStack_dc);
  fprintf(stderr,"%s\n",auStack_dc);
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0051976c  FUN_0051976c  size=160

void FUN_0051976c(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = *param_1;
  iVar4 = *(int *)(iVar6 + 0x14);
  if ((iVar4 < 1) || (*(int *)(iVar6 + 0x74) < iVar4)) {
    if ((*(int *)(iVar6 + 0x78) != 0) &&
       ((*(int *)(iVar6 + 0x7c) <= iVar4 && (iVar4 <= *(int *)(iVar6 + 0x80))))) {
      pcVar2 = *(char **)(*(int *)(iVar6 + 0x78) + (iVar4 - *(int *)(iVar6 + 0x7c)) * 4);
      goto joined_r0x005197a4;
    }
  }
  else {
    pcVar2 = *(char **)(*(int *)(iVar6 + 0x70) + iVar4 * 4);
joined_r0x005197a4:
    pcVar3 = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_005197c0;
  }
  *(int *)(iVar6 + 0x18) = iVar4;
  pcVar2 = (char *)**(undefined4 **)(iVar6 + 0x70);
  pcVar3 = pcVar2;
LAB_005197c0:
  do {
    pcVar5 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') goto LAB_005197e4;
    pcVar2 = pcVar5;
  } while (cVar1 != '%');
  if (*pcVar5 == 's') {
    FUN_00519818(param_2,0xffffffff,pcVar3,iVar6 + 0x18);
    return;
  }
LAB_005197e4:
  FUN_00519818(param_2,0xffffffff,pcVar3,*(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 0x1c)
               ,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
               *(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c),
               *(undefined4 *)(iVar6 + 0x30),*(undefined4 *)(iVar6 + 0x34));
  return;
}


// ==== 00519818  FUN_00519818  size=36

void FUN_00519818(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  __vsprintf_chk(param_1,0,param_2,param_3,&local_4);
  return;
}


// ==== 0051983c  FUN_0051983c  size=904

void FUN_0051983c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  short *psVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_138 [16];
  float local_f8 [8];
  float local_d8 [8];
  float local_b8 [8];
  float local_98 [8];
  float local_78 [8];
  float local_58 [8];
  
  pfVar4 = local_138;
  iVar10 = *(int *)(param_1 + 0x14c);
  iVar8 = *(int *)(param_2 + 0x54);
  psVar5 = (short *)(param_3 + 0x40);
  uVar9 = 9;
  iVar6 = 0;
  do {
    sVar2 = psVar5[-0x10];
    pfVar7 = (float *)(iVar8 + iVar6);
    if (psVar5[-0x18] == 0 && sVar2 == 0) {
      sVar2 = psVar5[-8];
      bVar11 = sVar2 == 0;
      if (bVar11) {
        sVar2 = *psVar5;
      }
      if (!bVar11 || sVar2 != 0) {
LAB_00519894:
        sVar2 = 0;
        goto LAB_00519896;
      }
      sVar2 = psVar5[8];
      bVar11 = sVar2 != 0;
      if (!bVar11) {
        sVar2 = psVar5[0x10];
      }
      if ((bVar11 || sVar2 != 0) || (psVar5[0x18] != 0)) goto LAB_00519894;
      iVar3 = 0x38;
      fVar19 = (float)VectorSignedToFloat((int)psVar5[-0x20],(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = *pfVar7 * 0.125 * fVar19;
      *(float *)((int)local_138 + iVar6) = fVar19;
      *(float *)((int)local_78 + iVar6) = fVar19;
      *(float *)((int)local_98 + iVar6) = fVar19;
      *(float *)((int)local_b8 + iVar6) = fVar19;
      *(float *)((int)local_d8 + iVar6) = fVar19;
      *(float *)((int)local_f8 + iVar6) = fVar19;
      *(float *)((int)local_138 + iVar6 + 0x20) = fVar19;
    }
    else {
LAB_00519896:
      fVar12 = (float)VectorSignedToFloat((int)psVar5[-8],(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat((int)psVar5[0x18],(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat((int)psVar5[-0x18],(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = (float)VectorSignedToFloat((int)psVar5[8],(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = pfVar7[0x18] * 0.125 * fVar12;
      fVar15 = pfVar7[0x38] * 0.125 * fVar15;
      fVar18 = pfVar7[8] * 0.125 * fVar18;
      iVar3 = 0x20;
      fVar14 = (float)VectorSignedToFloat((int)psVar5[0x10],(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = pfVar7[0x28] * 0.125 * fVar19;
      fVar17 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = fVar18 - fVar15;
      fVar22 = fVar19 - fVar12;
      fVar14 = pfVar7[0x30] * 0.125 * fVar14;
      fVar18 = fVar18 + fVar15;
      fVar23 = (float)VectorSignedToFloat((int)*psVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = pfVar7[0x10] * 0.125 * fVar17;
      fVar15 = (float)VectorSignedToFloat((int)psVar5[-0x20],(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = fVar12 + fVar19;
      fVar23 = pfVar7[0x20] * 0.125 * fVar23;
      fVar19 = (fVar22 + fVar20) * 1.847759;
      fVar16 = fVar12 + fVar18;
      fVar15 = *pfVar7 * 0.125 * fVar15;
      fVar21 = fVar17 + fVar14;
      fVar13 = fVar15 + fVar23;
      fVar15 = fVar15 - fVar23;
      fVar22 = (fVar19 + fVar22 * -2.613126) - fVar16;
      fVar17 = (fVar17 - fVar14) * 1.4142135 - fVar21;
      fVar23 = fVar13 + fVar21;
      fVar13 = fVar13 - fVar21;
      fVar12 = (fVar18 - fVar12) * 1.4142135 - fVar22;
      fVar14 = fVar15 + fVar17;
      fVar15 = fVar15 - fVar17;
      fVar17 = (fVar19 + fVar20 * -1.0823922) - fVar12;
      *(float *)((int)local_138 + iVar6) = fVar23 + fVar16;
      *(float *)((int)local_58 + iVar6) = fVar23 - fVar16;
      fVar19 = fVar13 - fVar17;
      *(float *)((int)local_78 + iVar6) = fVar14 - fVar22;
      *(float *)((int)local_98 + iVar6) = fVar15 - fVar12;
      *(float *)((int)local_f8 + iVar6) = fVar15 + fVar12;
      *(float *)((int)local_138 + iVar6 + 0x20) = fVar14 + fVar22;
      *(float *)((int)local_d8 + iVar6) = fVar13 + fVar17;
    }
    iVar3 = iVar6 + iVar3 * 4;
    uVar9 = uVar9 - 1;
    psVar5 = psVar5 + 1;
    iVar6 = iVar6 + 4;
    *(float *)((int)local_138 + iVar3) = fVar19;
    if (uVar9 < 2) {
      iVar6 = 0;
      do {
        fVar14 = pfVar4[1] - pfVar4[7];
        pfVar7 = pfVar4 + 2;
        fVar18 = pfVar4[1] + pfVar4[7];
        fVar15 = pfVar4[5] - pfVar4[3];
        pfVar1 = pfVar4 + 6;
        fVar17 = pfVar4[5] + pfVar4[3];
        fVar22 = *pfVar7 + *pfVar1;
        iVar8 = *(int *)(param_4 + iVar6 * 4);
        fVar12 = *pfVar4 + 128.5 + pfVar4[4];
        iVar6 = iVar6 + 1;
        fVar23 = (*pfVar4 + 128.5) - pfVar4[4];
        pfVar4 = pfVar4 + 8;
        fVar16 = fVar17 + fVar18;
        fVar19 = (fVar15 + fVar14) * 1.847759;
        fVar20 = fVar12 + fVar22;
        fVar12 = fVar12 - fVar22;
        fVar22 = (*pfVar7 - *pfVar1) * 1.4142135 - fVar22;
        fVar13 = fVar23 + fVar22;
        fVar23 = fVar23 - fVar22;
        fVar15 = (fVar19 + fVar15 * -2.613126) - fVar16;
        fVar17 = (fVar18 - fVar17) * 1.4142135 - fVar15;
        fVar19 = (fVar19 + fVar14 * -1.0823922) - fVar17;
        *(undefined1 *)(iVar8 + param_5) =
             *(undefined1 *)(iVar10 + ((int)(fVar20 + fVar16) & 0x3ffU));
        iVar8 = iVar8 + param_5;
        *(undefined1 *)(iVar8 + 7) = *(undefined1 *)(iVar10 + ((int)(fVar20 - fVar16) & 0x3ffU));
        *(undefined1 *)(iVar8 + 1) = *(undefined1 *)(iVar10 + ((int)(fVar13 + fVar15) & 0x3ffU));
        *(undefined1 *)(iVar8 + 6) = *(undefined1 *)(iVar10 + ((int)(fVar13 - fVar15) & 0x3ffU));
        *(undefined1 *)(iVar8 + 2) = *(undefined1 *)(iVar10 + ((int)(fVar23 + fVar17) & 0x3ffU));
        *(undefined1 *)(iVar8 + 5) = *(undefined1 *)(iVar10 + ((int)(fVar23 - fVar17) & 0x3ffU));
        *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(iVar10 + ((int)(fVar12 + fVar19) & 0x3ffU));
        *(undefined1 *)(iVar8 + 4) = *(undefined1 *)(iVar10 + ((int)(fVar12 - fVar19) & 0x3ffU));
      } while (iVar6 != 8);
      return;
    }
  } while( true );
}


// ==== 00519bd8  FUN_00519bd8  size=972

void FUN_00519bd8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  short sVar20;
  short sVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  short sVar25;
  short sVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  short sVar31;
  short *psVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  short sVar36;
  int iVar37;
  short *psVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  bool bVar42;
  int aiStack_204 [49];
  uint local_140 [5];
  uint local_12c;
  int local_128;
  uint auStack_124 [64];
  
  iVar16 = *(int *)(param_1 + 0x14c);
  local_12c = 9;
  iVar34 = 0;
  local_128 = 0xe0;
  iVar17 = *(int *)(param_2 + 0x54);
  do {
    psVar32 = (short *)(param_3 + iVar34);
    sVar20 = psVar32[0x10];
    psVar38 = (short *)(iVar17 + iVar34);
    if (psVar32[8] == 0 && sVar20 == 0) {
      sVar20 = psVar32[0x18];
      bVar42 = sVar20 == 0;
      if (bVar42) {
        sVar20 = psVar32[0x20];
      }
      if (!bVar42 || sVar20 != 0) {
LAB_00519c2c:
        sVar20 = 0;
        goto LAB_00519c2e;
      }
      sVar20 = psVar32[0x28];
      bVar42 = sVar20 != 0;
      if (!bVar42) {
        sVar20 = psVar32[0x30];
      }
      if ((bVar42 || sVar20 != 0) || (psVar32[0x38] != 0)) goto LAB_00519c2c;
      iVar19 = (int)*psVar38 * (int)*psVar32;
      iVar28 = iVar34 * 2;
      *(int *)((int)aiStack_204 + local_128) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0xc0) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0xa0) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0x80) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0x60) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0x40) = iVar19;
      *(int *)((int)auStack_124 + iVar28 + 0x20) = iVar19;
      iVar22 = 0x38;
    }
    else {
LAB_00519c2e:
      sVar1 = psVar32[0x18];
      sVar2 = psVar38[0x18];
      sVar3 = psVar32[0x28];
      sVar4 = psVar38[0x28];
      sVar31 = sVar4 * sVar3 + sVar2 * sVar1;
      sVar36 = psVar38[8] * psVar32[8];
      sVar5 = psVar38[0x10];
      sVar6 = psVar32[0x38];
      sVar7 = psVar38[0x30];
      sVar8 = *psVar32;
      sVar9 = *psVar38;
      sVar10 = psVar38[0x38];
      sVar11 = psVar38[0x20];
      sVar12 = psVar32[0x30];
      sVar13 = psVar32[0x20];
      sVar21 = sVar7 * sVar12 + sVar5 * sVar20;
      sVar25 = sVar10 * sVar6 + sVar36;
      sVar15 = sVar11 * sVar13 + sVar9 * sVar8;
      sVar26 = sVar25 + sVar31;
      sVar14 = sVar21 + sVar15;
      *(int *)((int)auStack_124 + local_128) = (int)sVar14 - (int)sVar26;
      *(int *)((int)aiStack_204 + local_128) = (int)sVar14 + (int)sVar26;
      iVar39 = (int)(short)(sVar36 - sVar10 * sVar6);
      sVar1 = sVar4 * sVar3 - sVar2 * sVar1;
      uVar18 = (sVar1 + iVar39) * 0x1d900 & 0xffff0000;
      sVar2 = sVar9 * sVar8 - sVar11 * sVar13;
      sVar26 = (short)(sVar1 * -0x29d00 + uVar18 >> 0x10) - sVar26;
      iVar28 = iVar34 * 2;
      sVar1 = (short)((uint)(((int)(short)(sVar5 * sVar20) - (int)(short)(sVar7 * sVar12)) * 0x16a00
                            ) >> 0x10) - sVar21;
      sVar20 = sVar1 + sVar2;
      sVar2 = sVar2 - sVar1;
      *(int *)((int)auStack_124 + iVar28 + 0x20) = (int)sVar20 + (int)sVar26;
      *(int *)((int)auStack_124 + iVar28 + 0xc0) = (int)sVar20 - (int)sVar26;
      sVar26 = (short)((uint)(((int)sVar25 - (int)sVar31) * 0x16a00) >> 0x10) - sVar26;
      *(int *)((int)auStack_124 + iVar28 + 0xa0) = (int)sVar2 - (int)sVar26;
      *(int *)((int)auStack_124 + iVar28 + 0x40) = (int)sVar2 + (int)sVar26;
      sVar15 = sVar15 - sVar21;
      iVar39 = (int)(short)(sVar26 + (short)(iVar39 * 0x11500 - uVar18 >> 0x10));
      iVar19 = sVar15 - iVar39;
      iVar22 = 0x18;
      *(int *)((int)auStack_124 + iVar28 + 0x80) = sVar15 + iVar39;
    }
    *(int *)((int)auStack_124 + iVar34 * 2 + iVar22 * 4) = iVar19;
    iVar34 = iVar34 + 2;
    local_128 = local_128 + 4;
    local_12c = local_12c - 1;
  } while (1 < local_12c);
  iVar34 = 0;
  iVar17 = 0x1c;
  iVar16 = iVar16 + 0x80;
  do {
    while( true ) {
      uVar40 = auStack_124[iVar34 * 2 + 1];
      uVar18 = auStack_124[iVar34 * 2 + 2];
      piVar33 = (int *)(*(int *)(param_4 + iVar34) + param_5);
      if (uVar40 == 0 && uVar18 == 0) break;
LAB_00519e22:
      iVar39 = *(int *)((int)local_140 + iVar17);
      uVar41 = auStack_124[iVar34 * 2 + 6];
      uVar30 = auStack_124[iVar34 * 2 + 4];
      uVar24 = auStack_124[iVar34 * 2 + 5];
      iVar35 = *(int *)((int)auStack_124 + iVar17);
      iVar37 = uVar41 + uVar18;
      uVar27 = auStack_124[iVar34 * 2 + 3];
      iVar19 = iVar39 + uVar30;
      iVar23 = uVar27 + uVar24;
      iVar29 = iVar37 + iVar19;
      iVar22 = iVar35 + uVar40;
      iVar28 = iVar22 + iVar23;
      *(undefined1 *)piVar33 = *(undefined1 *)(iVar16 + ((iVar28 + iVar29 & 0x7fffU) >> 5));
      *(undefined1 *)((int)piVar33 + 7) =
           *(undefined1 *)(iVar16 + ((iVar29 - iVar28 & 0x7fffU) >> 5));
      sVar20 = (short)uVar24 - (short)uVar27;
      iVar29 = (int)(short)((short)uVar40 - (short)iVar35);
      uVar24 = (sVar20 + iVar29) * 0x1d900 & 0xffff0000;
      uVar40 = iVar28 * -0x10000 + sVar20 * -0x29d00 + uVar24;
      iVar39 = iVar39 - uVar30;
      iVar28 = ((int)(short)uVar18 - (int)(short)uVar41) * 0x16a00 + iVar37 * -0x10000 >> 0x10;
      iVar35 = iVar39 + iVar28;
      iVar39 = iVar39 - iVar28;
      iVar28 = (int)uVar40 >> 0x10;
      *(undefined1 *)((int)piVar33 + 1) =
           *(undefined1 *)(iVar16 + ((iVar35 + iVar28 & 0x7fffU) >> 5));
      *(undefined1 *)((int)piVar33 + 6) =
           *(undefined1 *)(iVar16 + ((iVar35 - iVar28 & 0x7fffU) >> 5));
      uVar18 = ((int)(short)iVar22 - (int)(short)iVar23) * 0x16a00 - (uVar40 & 0xffff0000);
      iVar28 = (int)uVar18 >> 0x10;
      *(undefined1 *)((int)piVar33 + 2) =
           *(undefined1 *)(iVar16 + ((iVar39 + iVar28 & 0x7fffU) >> 5));
      *(undefined1 *)((int)piVar33 + 5) =
           *(undefined1 *)(iVar16 + ((iVar39 - iVar28 & 0x7fffU) >> 5));
      iVar19 = iVar19 - iVar37;
      iVar28 = (int)((uVar18 & 0xffff0000) + (iVar29 * 0x11500 - uVar24)) >> 0x10;
      *(undefined1 *)(piVar33 + 1) = *(undefined1 *)(iVar16 + ((iVar19 + iVar28 & 0x7fffU) >> 5));
      *(undefined1 *)((int)piVar33 + 3) =
           *(undefined1 *)(iVar16 + ((iVar19 - iVar28 & 0x7fffU) >> 5));
      iVar34 = iVar34 + 4;
      iVar17 = iVar17 + 0x20;
      if (iVar34 == 0x20) {
        return;
      }
    }
    uVar18 = auStack_124[iVar34 * 2 + 3];
    bVar42 = uVar18 == 0;
    if (bVar42) {
      uVar18 = auStack_124[iVar34 * 2 + 4];
    }
    if (!bVar42 || uVar18 != 0) {
LAB_00519e20:
      uVar18 = 0;
      goto LAB_00519e22;
    }
    uVar18 = auStack_124[iVar34 * 2 + 5];
    bVar42 = uVar18 != 0;
    if (!bVar42) {
      uVar18 = auStack_124[iVar34 * 2 + 6];
    }
    if ((bVar42 || uVar18 != 0) || (*(int *)((int)auStack_124 + iVar17) != 0)) goto LAB_00519e20;
    iVar28 = (uint)*(byte *)(iVar16 + ((*(uint *)((int)local_140 + iVar17) & 0x7fff) >> 5)) *
             0x1010101;
    *piVar33 = iVar28;
    piVar33[1] = iVar28;
    iVar34 = iVar34 + 4;
    iVar17 = iVar17 + 0x20;
    if (iVar34 == 0x20) {
      return;
    }
  } while( true );
}


// ==== 00519fa4  FUN_00519fa4  size=1134

void FUN_00519fa4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  int iVar29;
  int iVar30;
  short sVar31;
  int iVar32;
  bool bVar33;
  int aiStack_204 [49];
  int local_140 [6];
  int local_128;
  int aiStack_124 [64];
  
  iVar11 = *(int *)(param_1 + 0x14c);
  uVar15 = 9;
  local_128 = 0;
  iVar17 = 0xe0;
  iVar12 = *(int *)(param_2 + 0x54);
  do {
    psVar14 = (short *)(param_3 + local_128);
    sVar31 = psVar14[0x10];
    psVar28 = (short *)(iVar12 + local_128);
    if (psVar14[8] == 0 && sVar31 == 0) {
      sVar31 = psVar14[0x18];
      bVar33 = sVar31 == 0;
      if (bVar33) {
        sVar31 = psVar14[0x20];
      }
      if (!bVar33 || sVar31 != 0) {
LAB_00519ff6:
        sVar31 = 0;
        goto LAB_00519ffa;
      }
      sVar31 = psVar14[0x28];
      bVar33 = sVar31 != 0;
      if (!bVar33) {
        sVar31 = psVar14[0x30];
      }
      if ((bVar33 || sVar31 != 0) || (psVar14[0x38] != 0)) goto LAB_00519ff6;
      iVar13 = (int)*psVar14 * (int)*psVar28 * 4;
      *(int *)((int)aiStack_204 + iVar17) = iVar13;
      iVar18 = local_128 * 2;
      *(int *)((int)aiStack_124 + iVar18 + 0xc0) = iVar13;
      *(int *)((int)aiStack_124 + iVar18 + 0xa0) = iVar13;
      *(int *)((int)aiStack_124 + iVar18 + 0x80) = iVar13;
      *(int *)((int)aiStack_124 + iVar18 + 0x60) = iVar13;
      *(int *)((int)aiStack_124 + iVar18 + 0x40) = iVar13;
      *(int *)((int)aiStack_124 + iVar18 + 0x20) = iVar13;
      iVar18 = 0x38;
    }
    else {
LAB_00519ffa:
      sVar1 = psVar14[0x30];
      iVar13 = (int)psVar14[8] * (int)psVar28[8];
      sVar2 = psVar14[0x28];
      sVar3 = psVar28[0x28];
      iVar18 = (int)sVar3 * (int)sVar2 + iVar13;
      sVar4 = psVar14[0x38];
      iVar21 = (int)psVar28[0x18] * (int)psVar14[0x18];
      sVar5 = psVar28[0x38];
      iVar23 = (int)sVar5 * (int)sVar4 + iVar21;
      sVar6 = psVar28[0x20];
      sVar7 = psVar14[0x20];
      iVar16 = (int)sVar5 * (int)sVar4 + iVar13;
      iVar25 = iVar18 + iVar23;
      iVar19 = iVar25 * 0x25a1 + iVar18 * -0xc7c;
      sVar8 = *psVar14;
      sVar9 = *psVar28;
      iVar18 = (int)sVar9 * (int)sVar8 + (int)sVar6 * (int)sVar7;
      sVar10 = psVar28[0x30];
      iVar13 = iVar16 * -0x1ccd + iVar13 * 0x300b + iVar19;
      iVar29 = (int)psVar28[0x10] * (int)sVar31 + (int)sVar1 * (int)sVar10;
      iVar22 = iVar29 * 0x1151 + (int)psVar28[0x10] * (int)sVar31 * 0x187e;
      iVar20 = iVar22 + iVar18 * 0x2000 + 0x400;
      *(int *)((int)aiStack_124 + iVar17) = iVar20 - iVar13 >> 0xb;
      iVar32 = (int)sVar3 * (int)sVar2 + iVar21;
      *(int *)((int)aiStack_204 + iVar17) = iVar13 + iVar20 >> 0xb;
      iVar23 = iVar25 * 0x25a1 + iVar23 * -0x3ec5;
      iVar26 = iVar32 * -0x5203 + iVar21 * 0x6254 + iVar23;
      iVar20 = (int)sVar9 * (int)sVar8 - (int)sVar6 * (int)sVar7;
      iVar21 = iVar29 * 0x1151 + (int)sVar1 * (int)sVar10 * -0x3b21;
      iVar13 = local_128 * 2;
      iVar25 = iVar21 + iVar20 * 0x2000 + 0x400;
      iVar20 = (iVar20 * 0x2000 - iVar21) + 0x400;
      *(int *)((int)aiStack_124 + iVar13 + 0xc0) = iVar25 - iVar26 >> 0xb;
      iVar19 = iVar32 * -0x5203 + (int)sVar3 * (int)sVar2 * 0x41b3 + iVar19;
      *(int *)((int)aiStack_124 + iVar13 + 0xa0) = iVar20 - iVar19 >> 0xb;
      *(int *)((int)aiStack_124 + iVar13 + 0x40) = iVar20 + iVar19 >> 0xb;
      iVar23 = iVar16 * -0x1ccd + (int)sVar5 * (int)sVar4 * 0x98e + iVar23;
      iVar20 = (iVar18 * 0x2000 - iVar22) + 0x400;
      *(int *)((int)aiStack_124 + iVar13 + 0x60) = iVar20 + iVar23 >> 0xb;
      *(int *)((int)aiStack_124 + iVar13 + 0x20) = iVar25 + iVar26 >> 0xb;
      iVar18 = 0x20;
      iVar13 = iVar20 - iVar23 >> 0xb;
    }
    uVar15 = uVar15 - 1;
    iVar17 = iVar17 + 4;
    *(int *)((int)aiStack_124 + local_128 * 2 + iVar18 * 4) = iVar13;
    local_128 = local_128 + 2;
  } while (1 < uVar15);
  iVar12 = 0;
  iVar17 = 0x1c;
  iVar11 = iVar11 + 0x80;
  do {
    while( true ) {
      iVar18 = aiStack_124[iVar12 * 2 + 1];
      iVar13 = aiStack_124[iVar12 * 2 + 2];
      piVar24 = (int *)(*(int *)(param_4 + iVar12) + param_5);
      if (iVar18 == 0 && iVar13 == 0) break;
LAB_0051a246:
      iVar25 = *(int *)((int)aiStack_124 + iVar17);
      iVar27 = aiStack_124[iVar12 * 2 + 3];
      iVar20 = aiStack_124[iVar12 * 2 + 4];
      iVar29 = aiStack_124[iVar12 * 2 + 5];
      iVar32 = aiStack_124[iVar12 * 2 + 6];
      iVar23 = iVar27 + iVar25 + iVar29 + iVar18;
      iVar30 = iVar32 + iVar13;
      iVar26 = *(int *)((int)local_140 + iVar17);
      iVar21 = iVar23 * 0x25a1 + (iVar29 + iVar18) * -0xc7c;
      iVar22 = (iVar25 + iVar18) * -0x1ccd + iVar18 * 0x300b + iVar21;
      iVar19 = iVar20 + iVar26;
      iVar16 = iVar30 * 0x1151 + iVar13 * 0x187e;
      iVar13 = iVar16 + iVar19 * 0x2000 + 0x20000;
      *(undefined1 *)piVar24 = *(undefined1 *)(iVar11 + ((iVar13 + iVar22 & 0xfffffffU) >> 0x12));
      *(undefined1 *)((int)piVar24 + 7) =
           *(undefined1 *)(iVar11 + ((iVar13 - iVar22 & 0xfffffffU) >> 0x12));
      iVar23 = iVar23 * 0x25a1 + (iVar27 + iVar25) * -0x3ec5;
      iVar13 = iVar30 * 0x1151 + iVar32 * -0x3b21;
      iVar26 = iVar26 - iVar20;
      iVar22 = iVar13 + iVar26 * 0x2000 + 0x20000;
      iVar20 = (iVar27 + iVar29) * -0x5203 + iVar27 * 0x6254 + iVar23;
      iVar13 = (iVar26 * 0x2000 - iVar13) + 0x20000;
      *(undefined1 *)((int)piVar24 + 1) =
           *(undefined1 *)(iVar11 + ((iVar22 + iVar20 & 0xfffffffU) >> 0x12));
      *(undefined1 *)((int)piVar24 + 6) =
           *(undefined1 *)(iVar11 + ((iVar22 - iVar20 & 0xfffffffU) >> 0x12));
      iVar21 = (iVar27 + iVar29) * -0x5203 + iVar29 * 0x41b3 + iVar21;
      *(undefined1 *)((int)piVar24 + 2) =
           *(undefined1 *)(iVar11 + ((iVar13 + iVar21 & 0xfffffffU) >> 0x12));
      *(undefined1 *)((int)piVar24 + 5) =
           *(undefined1 *)(iVar11 + ((iVar13 - iVar21 & 0xfffffffU) >> 0x12));
      iVar23 = (iVar25 + iVar18) * -0x1ccd + iVar25 * 0x98e + iVar23;
      iVar13 = (iVar19 * 0x2000 - iVar16) + 0x20000;
      *(undefined1 *)((int)piVar24 + 3) =
           *(undefined1 *)(iVar11 + ((iVar13 + iVar23 & 0xfffffffU) >> 0x12));
      *(undefined1 *)(piVar24 + 1) =
           *(undefined1 *)(iVar11 + ((iVar13 - iVar23 & 0xfffffffU) >> 0x12));
      iVar12 = iVar12 + 4;
      iVar17 = iVar17 + 0x20;
      if (iVar12 == 0x20) {
        return;
      }
    }
    iVar13 = aiStack_124[iVar12 * 2 + 3];
    bVar33 = iVar13 == 0;
    if (bVar33) {
      iVar13 = aiStack_124[iVar12 * 2 + 4];
    }
    if (!bVar33 || iVar13 != 0) {
LAB_0051a244:
      iVar13 = 0;
      goto LAB_0051a246;
    }
    iVar13 = aiStack_124[iVar12 * 2 + 5];
    bVar33 = iVar13 != 0;
    if (!bVar33) {
      iVar13 = aiStack_124[iVar12 * 2 + 6];
    }
    if ((bVar33 || iVar13 != 0) || (*(int *)((int)aiStack_124 + iVar17) != 0)) goto LAB_0051a244;
    iVar13 = (uint)*(byte *)(iVar11 + ((*(int *)((int)local_140 + iVar17) + 0x10U & 0x7fff) >> 5)) *
             0x1010101;
    *piVar24 = iVar13;
    piVar24[1] = iVar13;
    iVar12 = iVar12 + 4;
    iVar17 = iVar17 + 0x20;
    if (iVar12 == 0x20) {
      return;
    }
  } while( true );
}


// ==== 0051a412  FUN_0051a412  size=840

void FUN_0051a412(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int local_e8 [7];
  int local_cc [7];
  int local_b0 [7];
  int local_94 [7];
  int local_78 [7];
  int local_5c [7];
  int local_40 [7];
  
  iVar9 = *(int *)(param_1 + 0x14c);
  iVar10 = *(int *)(param_2 + 0x54);
  iVar17 = 0;
  do {
    iVar15 = iVar10 + iVar17 * 2;
    iVar12 = param_3 + iVar17 * 2;
    sVar1 = *(short *)(iVar12 + 0x30);
    sVar2 = *(short *)(iVar12 + 0x20);
    sVar3 = *(short *)(iVar15 + 0x20);
    sVar4 = *(short *)(iVar15 + 0x30);
    iVar11 = (int)*(short *)(iVar15 + 0x60) * (int)*(short *)(iVar12 + 0x60);
    iVar13 = (int)sVar3 * (int)sVar2 + iVar11;
    iVar23 = (int)*(short *)(iVar10 + iVar17 * 2) * (int)*(short *)(param_3 + iVar17 * 2) * 0x2000 +
             0x400;
    sVar5 = *(short *)(iVar12 + 0x40);
    sVar6 = *(short *)(iVar15 + 0x40);
    iVar24 = iVar13 * 0x28c6 + iVar23;
    iVar14 = (int)sVar6 * (int)sVar5;
    sVar7 = *(short *)(iVar12 + 0x10);
    sVar8 = *(short *)(iVar15 + 0x10);
    iVar19 = iVar14 - (int)*(short *)(iVar15 + 0x60) * (int)*(short *)(iVar12 + 0x60);
    iVar12 = (int)*(short *)(iVar15 + 0x50) * (int)*(short *)(iVar12 + 0x50);
    iVar25 = iVar24 + iVar19 * 0x1c37 + iVar11 * -0x27d;
    iVar21 = (int)sVar8 * (int)sVar7 - (int)sVar4 * (int)sVar1;
    iVar22 = (int)sVar8 * (int)sVar7 + (int)sVar4 * (int)sVar1;
    iVar16 = (int)sVar8 * (int)sVar7 + iVar12;
    iVar11 = iVar16 * 0x13a3 + iVar22 * 0x1def + iVar21 * -0x573;
    local_e8[iVar17] = iVar11 + iVar25 >> 0xb;
    iVar15 = iVar17 + 1;
    local_40[iVar17] = iVar25 - iVar11 >> 0xb;
    iVar26 = (int)sVar3 * (int)sVar2;
    iVar25 = iVar26 - (int)sVar6 * (int)sVar5;
    iVar20 = iVar19 * 0x1c37 + iVar25 * 0xa12 + iVar14 * -0x3aeb + iVar23;
    iVar19 = (int)sVar4 * (int)sVar1 + iVar12;
    iVar11 = iVar19 * -0x2c1f + iVar22 * 0x1def + iVar21 * 0x573;
    local_5c[iVar17] = iVar20 - iVar11 >> 0xb;
    local_cc[iVar17] = iVar11 + iVar20 >> 0xb;
    iVar11 = iVar19 * -0x2c1f + iVar16 * 0x13a3 + iVar12 * 0x3bde;
    iVar24 = iVar24 + iVar25 * 0xa12 + iVar26 * -0x4f0f;
    local_b0[iVar17] = iVar24 + iVar11 >> 0xb;
    local_78[iVar17] = iVar24 - iVar11 >> 0xb;
    local_94[iVar17] = (iVar14 - iVar13) * 0x2d41 + iVar23 >> 0xb;
    iVar17 = iVar15;
  } while (iVar15 != 7);
  piVar18 = local_e8;
  iVar17 = 0;
  iVar9 = iVar9 + 0x80;
  do {
    iVar11 = piVar18[1];
    iVar25 = piVar18[5];
    iVar13 = piVar18[2];
    iVar19 = piVar18[3];
    iVar16 = piVar18[4];
    iVar15 = piVar18[6];
    iVar20 = (iVar11 + iVar25) * 0x13a3 + (iVar19 + iVar11) * 0x1def + (iVar11 - iVar19) * -0x573;
    iVar14 = *piVar18 + 0x10;
    iVar12 = (iVar15 + iVar13) * 0x28c6 + iVar14 * 0x2000;
    piVar18 = piVar18 + 7;
    iVar10 = (iVar16 - iVar15) * 0x1c37 + iVar15 * -0x27d + iVar12;
    iVar24 = *(int *)(param_4 + iVar17 * 4);
    iVar21 = iVar24 + param_5;
    iVar17 = iVar17 + 1;
    *(undefined1 *)(iVar24 + param_5) =
         *(undefined1 *)(iVar9 + ((iVar20 + iVar10 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar21 + 6) = *(undefined1 *)(iVar9 + ((iVar10 - iVar20 & 0xfffffffU) >> 0x12));
    iVar10 = (iVar25 + iVar19) * -0x2c1f + (iVar19 + iVar11) * 0x1def + (iVar11 - iVar19) * 0x573;
    iVar24 = (iVar16 - iVar15) * 0x1c37 +
             (iVar13 - iVar16) * 0xa12 + iVar16 * -0x3aeb + iVar14 * 0x2000;
    *(undefined1 *)(iVar21 + 1) = *(undefined1 *)(iVar9 + ((iVar10 + iVar24 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar21 + 5) = *(undefined1 *)(iVar9 + ((iVar24 - iVar10 & 0xfffffffU) >> 0x12));
    iVar10 = (iVar25 + iVar19) * -0x2c1f + (iVar11 + iVar25) * 0x13a3 + iVar25 * 0x3bde;
    iVar12 = (iVar13 - iVar16) * 0xa12 + iVar13 * -0x4f0f + iVar12;
    *(undefined1 *)(iVar21 + 2) = *(undefined1 *)(iVar9 + ((iVar10 + iVar12 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar21 + 4) = *(undefined1 *)(iVar9 + ((iVar12 - iVar10 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar21 + 3) =
         *(undefined1 *)
          (iVar9 + (((iVar16 - (iVar15 + iVar13)) * 0x2d41 + iVar14 * 0x2000 & 0xfffffffU) >> 0x12))
    ;
  } while (iVar17 != 7);
  return;
}


// ==== 0051a75a  FUN_0051a75a  size=510

void FUN_0051a75a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_b4 [6];
  int local_9c [6];
  int local_84 [6];
  int local_6c [6];
  int local_54 [6];
  int local_3c [6];
  
  iVar6 = *(int *)(param_1 + 0x14c);
  iVar7 = *(int *)(param_2 + 0x54);
  iVar8 = 0;
  do {
    iVar16 = param_3 + iVar8 * 2;
    iVar9 = (int)*(short *)(iVar16 + 0x30);
    iVar20 = iVar7 + iVar8 * 2;
    sVar2 = *(short *)(iVar16 + 0x10);
    iVar15 = (int)*(short *)(iVar20 + 0x30);
    sVar3 = *(short *)(iVar20 + 0x50);
    sVar4 = *(short *)(iVar20 + 0x10);
    sVar5 = *(short *)(iVar16 + 0x50);
    iVar10 = (int)sVar3 * (int)sVar5;
    iVar11 = ((int)sVar4 * (int)sVar2 + iVar10) * 0xbb6;
    iVar21 = iVar11 + ((int)sVar4 * (int)sVar2 + iVar15 * iVar9) * 0x2000;
    iVar18 = (int)*(short *)(iVar16 + 0x20) * (int)*(short *)(iVar20 + 0x20);
    iVar14 = (int)*(short *)(iVar16 + 0x40) * (int)*(short *)(iVar20 + 0x40);
    iVar16 = (int)*(short *)(param_3 + iVar8 * 2) * (int)*(short *)(iVar7 + iVar8 * 2) * 0x2000 +
             0x400;
    iVar17 = iVar14 * 0x16a1 + iVar16;
    iVar19 = iVar18 * 0x2731 + iVar17;
    local_b4[iVar8] = iVar21 + iVar19 >> 0xb;
    iVar20 = iVar8 + 1;
    iVar12 = ((int)sVar4 * (int)sVar2 - iVar15 * iVar9) - (int)sVar3 * (int)sVar5;
    iVar16 = iVar16 + iVar14 * -0x2d42 >> 0xb;
    local_54[iVar8] = iVar16 + iVar12 * -4;
    local_9c[iVar8] = iVar12 * 4 + iVar16;
    iVar17 = iVar17 + iVar18 * -0x2731;
    local_3c[iVar8] = iVar19 - iVar21 >> 0xb;
    iVar11 = iVar11 + (iVar10 - iVar15 * iVar9) * 0x2000;
    local_6c[iVar8] = iVar17 - iVar11 >> 0xb;
    local_84[iVar8] = iVar11 + iVar17 >> 0xb;
    iVar8 = iVar20;
  } while (iVar20 != 6);
  piVar13 = local_b4;
  iVar6 = iVar6 + 0x80;
  iVar8 = 0;
  do {
    iVar12 = piVar13[5];
    iVar16 = *piVar13;
    iVar9 = piVar13[1];
    iVar14 = piVar13[3];
    piVar1 = piVar13 + 4;
    iVar15 = piVar13[2];
    piVar13 = piVar13 + 6;
    iVar7 = (iVar12 + iVar9) * 0xbb6;
    iVar11 = iVar7 + (iVar14 + iVar9) * 0x2000;
    iVar20 = *piVar1 * 0x16a1 + (iVar16 + 0x10) * 0x2000;
    iVar17 = iVar15 * 0x2731 + iVar20;
    iVar16 = (iVar16 + 0x10) * 0x2000 + *piVar1 * -0x2d42;
    iVar10 = *(int *)(param_4 + iVar8 * 4);
    iVar8 = iVar8 + 1;
    *(undefined1 *)(iVar10 + param_5) =
         *(undefined1 *)(iVar6 + ((iVar11 + iVar17 & 0xfffffffU) >> 0x12));
    iVar10 = iVar10 + param_5;
    *(undefined1 *)(iVar10 + 5) = *(undefined1 *)(iVar6 + ((iVar17 - iVar11 & 0xfffffffU) >> 0x12));
    iVar11 = (iVar9 - iVar14) - iVar12;
    *(undefined1 *)(iVar10 + 1) =
         *(undefined1 *)(iVar6 + ((iVar16 + iVar11 * 0x2000 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar10 + 4) =
         *(undefined1 *)(iVar6 + ((iVar16 + iVar11 * -0x2000 & 0xfffffffU) >> 0x12));
    iVar20 = iVar20 + iVar15 * -0x2731;
    iVar7 = iVar7 + (iVar12 - iVar14) * 0x2000;
    *(undefined1 *)(iVar10 + 2) = *(undefined1 *)(iVar6 + ((iVar7 + iVar20 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar10 + 3) = *(undefined1 *)(iVar6 + ((iVar20 - iVar7 & 0xfffffffU) >> 0x12));
  } while (iVar8 != 6);
  return;
}


// ==== 0051a958  FUN_0051a958  size=1660

void FUN_0051a958(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  
  psVar12 = *(short **)(param_2 + 0x54);
  sVar2 = param_3[0x1b];
  sVar3 = psVar12[0x1b];
  iVar28 = (int)psVar12[0xb] * (int)param_3[0xb] + (int)sVar3 * (int)sVar2;
  iVar39 = iVar28 * 0x1a9a + (int)psVar12[0xb] * (int)param_3[0xb] * 0x1071;
  iVar37 = (int)psVar12[0x13] * (int)param_3[0x13] + (int)psVar12[0x23] * (int)param_3[0x23];
  iVar29 = (int)psVar12[0x13] * (int)param_3[0x13] - (int)psVar12[0x23] * (int)param_3[0x23];
  sVar4 = psVar12[0x19];
  iVar16 = (int)param_3[3] * (int)psVar12[3] * 0x2000 + 0x400;
  iVar17 = iVar29 * 0xb50 + iVar16;
  iVar18 = iVar37 * 0x194c + iVar17;
  iVar44 = iVar18 + iVar39 >> 0xb;
  sVar5 = param_3[0x19];
  iVar30 = (int)psVar12[9] * (int)param_3[9] + (int)sVar4 * (int)sVar5;
  iVar45 = iVar30 * 0x1a9a + (int)psVar12[9] * (int)param_3[9] * 0x1071;
  iVar40 = (int)psVar12[0x11] * (int)param_3[0x11] + (int)psVar12[0x21] * (int)param_3[0x21];
  iVar31 = (int)psVar12[0x11] * (int)param_3[0x11] - (int)psVar12[0x21] * (int)param_3[0x21];
  iVar19 = (int)param_3[1] * (int)psVar12[1] * 0x2000 + 0x400;
  iVar20 = iVar31 * 0xb50 + iVar19;
  iVar21 = iVar40 * 0x194c + iVar20;
  iVar15 = iVar21 + iVar45 >> 0xb;
  iVar32 = iVar44 + iVar15;
  iVar22 = iVar32 * 0x1a9a + iVar15 * 0x1071;
  sVar6 = psVar12[0x1a];
  sVar7 = param_3[0x1a];
  iVar41 = (int)psVar12[10] * (int)param_3[10] + (int)sVar6 * (int)sVar7;
  sVar8 = psVar12[0x1c];
  iVar56 = iVar41 * 0x1a9a + (int)psVar12[10] * (int)param_3[10] * 0x1071;
  sVar9 = param_3[0x1c];
  iVar42 = (int)psVar12[0xc] * (int)param_3[0xc] + (int)sVar8 * (int)sVar9;
  iVar55 = iVar42 * 0x1a9a + (int)psVar12[0xc] * (int)param_3[0xc] * 0x1071;
  iVar52 = (int)psVar12[0x14] * (int)param_3[0x14] + (int)psVar12[0x24] * (int)param_3[0x24];
  iVar54 = (int)psVar12[0x12] * (int)param_3[0x12] + (int)psVar12[0x22] * (int)param_3[0x22];
  iVar57 = (int)psVar12[0x14] * (int)param_3[0x14] - (int)psVar12[0x24] * (int)param_3[0x24];
  iVar33 = (int)param_3[0x12] * (int)psVar12[0x12] - (int)psVar12[0x22] * (int)param_3[0x22];
  iVar46 = (int)psVar12[4] * (int)param_3[4] * 0x2000 + 0x400;
  iVar49 = (int)psVar12[2] * (int)param_3[2] * 0x2000 + 0x400;
  iVar50 = iVar33 * 0xb50 + iVar49;
  iVar47 = iVar57 * 0xb50 + iVar46;
  iVar23 = iVar54 * 0x194c + iVar50;
  iVar51 = iVar52 * 0x194c + iVar47;
  sVar10 = psVar12[0x18];
  iVar58 = iVar1 + iVar34;
  iVar34 = iVar56 + iVar23 >> 0xb;
  iVar1 = iVar51 + iVar55 >> 0xb;
  iVar53 = iVar34 - iVar1;
  sVar11 = param_3[0x18];
  iVar24 = (int)psVar12[8] * (int)param_3[8] + (int)sVar10 * (int)sVar11;
  iVar25 = iVar24 * 0x1a9a + (int)psVar12[8] * (int)param_3[8] * 0x1071;
  iVar48 = (int)psVar12[0x10] * (int)param_3[0x10] + (int)psVar12[0x20] * (int)param_3[0x20];
  iVar35 = (int)param_3[0x10] * (int)psVar12[0x10] - (int)psVar12[0x20] * (int)param_3[0x20];
  iVar13 = (int)*psVar12 * (int)*param_3 * 0x2000 + 0x400;
  iVar38 = iVar35 * 0xb50 + iVar13;
  iVar14 = iVar48 * 0x194c + iVar38;
  uVar26 = (iVar14 + iVar25) * 4 + 0x20000U & 0xffffe000;
  iVar43 = iVar53 * 0xb50 + uVar26;
  iVar36 = iVar58 * 0x194c + iVar43;
  iVar27 = *(int *)(param_1 + 0x14c) + 0x80;
  iVar15 = *param_4;
  *(undefined1 *)(iVar15 + param_5) =
       *(undefined1 *)(iVar27 + ((iVar22 + iVar36 & 0xfffffffU) >> 0x12));
  iVar15 = iVar15 + param_5;
  *(undefined1 *)(iVar15 + 4) = *(undefined1 *)(iVar27 + ((iVar36 - iVar22 & 0xfffffffU) >> 0x12));
  iVar43 = iVar43 + iVar58 * -0x194c;
  iVar44 = iVar32 * 0x1a9a + iVar44 * -0x45a4;
  *(undefined1 *)(iVar15 + 1) = *(undefined1 *)(iVar27 + ((iVar44 + iVar43 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar15 + 3) = *(undefined1 *)(iVar27 + ((iVar43 - iVar44 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar15 + 2) =
       *(undefined1 *)(iVar27 + ((iVar53 * -0x2d40 + uVar26 & 0xfffffff) >> 0x12));
  iVar28 = iVar28 * 0x1a9a + (int)sVar3 * (int)sVar2 * -0x45a4;
  iVar17 = iVar17 + iVar37 * -0x194c;
  iVar44 = iVar17 + iVar28 >> 0xb;
  iVar30 = iVar30 * 0x1a9a + (int)sVar4 * (int)sVar5 * -0x45a4;
  iVar20 = iVar20 + iVar40 * -0x194c;
  iVar15 = iVar30 + iVar20 >> 0xb;
  iVar32 = iVar44 + iVar15;
  iVar37 = iVar32 * 0x1a9a + iVar15 * 0x1071;
  iVar53 = iVar41 * 0x1a9a + (int)sVar6 * (int)sVar7 * -0x45a4;
  iVar40 = iVar42 * 0x1a9a + (int)sVar8 * (int)sVar9 * -0x45a4;
  iVar50 = iVar50 + iVar54 * -0x194c;
  iVar47 = iVar47 + iVar52 * -0x194c;
  iVar15 = iVar40 + iVar47 >> 0xb;
  iVar22 = iVar53 + iVar50 >> 0xb;
  iVar41 = iVar15 + iVar22;
  iVar22 = iVar22 - iVar15;
  iVar24 = iVar24 * 0x1a9a + (int)sVar10 * (int)sVar11 * -0x45a4;
  iVar38 = iVar38 + iVar48 * -0x194c;
  uVar26 = (iVar38 + iVar24) * 4 + 0x20000U & 0xffffe000;
  iVar15 = iVar22 * 0xb50 + uVar26;
  iVar36 = iVar41 * 0x194c + iVar15;
  iVar43 = param_4[1] + param_5;
  *(undefined1 *)(param_4[1] + param_5) =
       *(undefined1 *)(iVar27 + ((iVar37 + iVar36 & 0xfffffffU) >> 0x12));
  iVar44 = iVar32 * 0x1a9a + iVar44 * -0x45a4;
  *(undefined1 *)(iVar43 + 4) = *(undefined1 *)(iVar27 + ((iVar36 - iVar37 & 0xfffffffU) >> 0x12));
  iVar15 = iVar15 + iVar41 * -0x194c;
  *(undefined1 *)(iVar43 + 1) = *(undefined1 *)(iVar27 + ((iVar44 + iVar15 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar43 + 3) = *(undefined1 *)(iVar27 + ((iVar15 - iVar44 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar43 + 2) =
       *(undefined1 *)(iVar27 + ((iVar22 * -0x2d40 + uVar26 & 0xfffffff) >> 0x12));
  iVar44 = iVar29 * -0x2d40 + iVar16 >> 0xb;
  iVar15 = iVar31 * -0x2d40 + iVar19 >> 0xb;
  iVar31 = iVar44 + iVar15;
  iVar22 = iVar31 * 0x1a9a + iVar15 * 0x1071;
  iVar16 = iVar57 * -0x2d40 + iVar46 >> 0xb;
  iVar15 = iVar33 * -0x2d40 + iVar49 >> 0xb;
  iVar29 = iVar16 + iVar15;
  iVar15 = iVar15 - iVar16;
  uVar26 = (iVar35 * -0x2d40 + iVar13) * 4 + 0x20000U & 0xffffe000;
  iVar13 = iVar15 * 0xb50 + uVar26;
  iVar16 = iVar29 * 0x194c + iVar13;
  iVar19 = param_4[2] + param_5;
  *(undefined1 *)(param_4[2] + param_5) =
       *(undefined1 *)(iVar27 + ((iVar22 + iVar16 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar19 + 4) = *(undefined1 *)(iVar27 + ((iVar16 - iVar22 & 0xfffffffU) >> 0x12));
  iVar13 = iVar13 + iVar29 * -0x194c;
  iVar44 = iVar31 * 0x1a9a + iVar44 * -0x45a4;
  *(undefined1 *)(iVar19 + 1) = *(undefined1 *)(iVar27 + ((iVar44 + iVar13 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar19 + 3) = *(undefined1 *)(iVar27 + ((iVar13 - iVar44 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar19 + 2) =
       *(undefined1 *)(iVar27 + ((iVar15 * -0x2d40 + uVar26 & 0xfffffff) >> 0x12));
  iVar44 = iVar17 - iVar28 >> 0xb;
  iVar15 = iVar20 - iVar30 >> 0xb;
  iVar16 = iVar44 + iVar15;
  iVar22 = iVar16 * 0x1a9a + iVar15 * 0x1071;
  iVar13 = iVar47 - iVar40 >> 0xb;
  iVar15 = iVar50 - iVar53 >> 0xb;
  iVar50 = iVar13 + iVar15;
  iVar15 = iVar15 - iVar13;
  uVar26 = (iVar38 - iVar24) * 4 + 0x20000U & 0xffffe000;
  iVar13 = iVar15 * 0xb50 + uVar26;
  iVar17 = iVar50 * 0x194c + iVar13;
  iVar20 = param_4[3] + param_5;
  *(undefined1 *)(param_4[3] + param_5) =
       *(undefined1 *)(iVar27 + ((iVar22 + iVar17 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 4) = *(undefined1 *)(iVar27 + ((iVar17 - iVar22 & 0xfffffffU) >> 0x12));
  iVar13 = iVar13 + iVar50 * -0x194c;
  iVar44 = iVar16 * 0x1a9a + iVar44 * -0x45a4;
  *(undefined1 *)(iVar20 + 1) = *(undefined1 *)(iVar27 + ((iVar44 + iVar13 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 3) = *(undefined1 *)(iVar27 + ((iVar13 - iVar44 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 2) =
       *(undefined1 *)(iVar27 + ((iVar15 * -0x2d40 + uVar26 & 0xfffffff) >> 0x12));
  iVar44 = iVar18 - iVar39 >> 0xb;
  iVar15 = iVar21 - iVar45 >> 0xb;
  iVar50 = iVar44 + iVar15;
  iVar22 = iVar50 * 0x1a9a + iVar15 * 0x1071;
  iVar13 = iVar23 - iVar56 >> 0xb;
  iVar15 = iVar51 - iVar55 >> 0xb;
  iVar20 = iVar13 - iVar15;
  iVar17 = param_4[4];
  iVar15 = iVar15 + iVar13;
  uVar26 = (iVar14 - iVar25) * 4 + 0x20000U & 0xffffe000;
  iVar13 = iVar20 * 0xb50 + uVar26;
  iVar14 = iVar15 * 0x194c + iVar13;
  iVar13 = iVar13 + iVar15 * -0x194c;
  *(undefined1 *)(iVar17 + param_5) =
       *(undefined1 *)(iVar27 + ((iVar22 + iVar14 & 0xfffffffU) >> 0x12));
  iVar44 = iVar50 * 0x1a9a + iVar44 * -0x45a4;
  iVar17 = iVar17 + param_5;
  *(undefined1 *)(iVar17 + 4) = *(undefined1 *)(iVar27 + ((iVar14 - iVar22 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar17 + 1) = *(undefined1 *)(iVar27 + ((iVar44 + iVar13 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar17 + 3) = *(undefined1 *)(iVar27 + ((iVar13 - iVar44 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar17 + 2) =
       *(undefined1 *)(iVar27 + ((iVar20 * -0x2d40 + uVar26 & 0xfffffff) >> 0x12));
  return;
}


// ==== 0051afd4  FUN_0051afd4  size=454

void FUN_0051afd4(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  uint uVar24;
  int iVar25;
  
  psVar23 = *(short **)(param_2 + 0x54);
  sVar1 = param_3[9];
  sVar2 = psVar23[9];
  sVar3 = param_3[0x11];
  sVar4 = psVar23[0x11];
  sVar5 = param_3[8];
  sVar6 = psVar23[8];
  iVar15 = (int)psVar23[1] * (int)param_3[1] * 0x2000 + 0x400;
  iVar16 = (int)sVar4 * (int)sVar3 * 0x16a1 + iVar15;
  sVar7 = psVar23[10];
  iVar25 = (int)psVar23[2] * (int)param_3[2] * 0x2000 + 0x400;
  iVar19 = (int)sVar1 * (int)sVar2 * 0x2731 + iVar16 >> 0xb;
  sVar8 = param_3[10];
  sVar9 = param_3[0x12];
  sVar10 = psVar23[0x12];
  sVar11 = param_3[0x10];
  sVar12 = psVar23[0x10];
  iVar17 = (int)sVar9 * (int)sVar10 * 0x16a1 + iVar25;
  iVar21 = (int)sVar8 * (int)sVar7 * 0x2731 + iVar17 >> 0xb;
  iVar22 = (int)*psVar23 * (int)*param_3 * 0x2000 + 0x400;
  iVar13 = (int)sVar11 * (int)sVar12 * 0x16a1 + iVar22;
  iVar18 = *param_4;
  uVar24 = ((int)sVar5 * (int)sVar6 * 0x2731 + iVar13) * 4 + 0x20000U & 0xffffe000;
  iVar20 = iVar21 * 0x16a1 + uVar24;
  iVar14 = *(int *)(param_1 + 0x14c) + 0x80;
  *(undefined1 *)(iVar18 + param_5) =
       *(undefined1 *)(iVar14 + ((iVar19 * 0x2731 + iVar20 & 0xfffffffU) >> 0x12));
  iVar18 = iVar18 + param_5;
  *(undefined1 *)(iVar18 + 2) =
       *(undefined1 *)(iVar14 + ((iVar20 + iVar19 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar18 + 1) =
       *(undefined1 *)(iVar14 + ((iVar21 * -0x2d42 + uVar24 & 0xfffffff) >> 0x12));
  iVar15 = iVar15 + (int)sVar4 * (int)sVar3 * -0x2d42 >> 0xb;
  iVar19 = iVar25 + (int)sVar9 * (int)sVar10 * -0x2d42 >> 0xb;
  uVar24 = (iVar22 + (int)sVar11 * (int)sVar12 * -0x2d42) * 4 + 0x20000U & 0xffffe000;
  iVar18 = iVar19 * 0x16a1 + uVar24;
  iVar20 = param_4[1] + param_5;
  *(undefined1 *)(param_4[1] + param_5) =
       *(undefined1 *)(iVar14 + ((iVar15 * 0x2731 + iVar18 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 2) =
       *(undefined1 *)(iVar14 + ((iVar18 + iVar15 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar20 + 1) =
       *(undefined1 *)(iVar14 + ((iVar19 * -0x2d42 + uVar24 & 0xfffffff) >> 0x12));
  iVar15 = param_4[2];
  uVar24 = (iVar13 + (int)sVar5 * (int)sVar6 * -0x2731) * 4 + 0x20000U & 0xffffe000;
  iVar13 = iVar17 + (int)sVar8 * (int)sVar7 * -0x2731 >> 0xb;
  iVar19 = iVar13 * 0x16a1 + uVar24;
  iVar16 = iVar16 + (int)sVar1 * (int)sVar2 * -0x2731 >> 0xb;
  *(undefined1 *)(iVar15 + param_5) =
       *(undefined1 *)(iVar14 + ((iVar16 * 0x2731 + iVar19 & 0xfffffffU) >> 0x12));
  iVar15 = iVar15 + param_5;
  *(undefined1 *)(iVar15 + 2) =
       *(undefined1 *)(iVar14 + ((iVar19 + iVar16 * -0x2731 & 0xfffffffU) >> 0x12));
  *(undefined1 *)(iVar15 + 1) =
       *(undefined1 *)(iVar14 + ((iVar13 * -0x2d42 + uVar24 & 0xfffffff) >> 0x12));
  return;
}


// ==== 0051b19a  FUN_0051b19a  size=908

void FUN_0051b19a(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int local_144 [72];
  
  iVar10 = *(int *)(param_1 + 0x14c);
  iVar11 = *(int *)(param_2 + 0x54);
  iVar25 = 0;
  do {
    iVar19 = iVar11 + iVar25 * 2;
    iVar17 = param_3 + iVar25 * 2;
    sVar1 = *(short *)(iVar19 + 0x30);
    sVar2 = *(short *)(iVar17 + 0x40);
    sVar3 = *(short *)(iVar19 + 0x40);
    sVar4 = *(short *)(iVar17 + 0x20);
    sVar5 = *(short *)(iVar19 + 0x20);
    iVar15 = (int)sVar3 * (int)sVar2;
    iVar22 = (int)sVar5 * (int)sVar4 + iVar15;
    sVar6 = *(short *)(iVar17 + 0x10);
    sVar7 = *(short *)(iVar19 + 0x10);
    iVar27 = (int)*(short *)(iVar17 + 0x60) * (int)*(short *)(iVar19 + 0x60);
    sVar8 = *(short *)(iVar17 + 0x50);
    iVar18 = (int)*(short *)(param_3 + iVar25 * 2) * (int)*(short *)(iVar11 + iVar25 * 2) * 0x2000 +
             0x400;
    iVar12 = iVar27 * 0x16a1 + iVar18;
    iVar16 = (int)*(short *)(iVar19 + 0x70);
    iVar14 = iVar22 * 0x2a87 + iVar15 * -0x7dc + iVar12;
    iVar13 = (int)*(short *)(iVar17 + 0x70);
    sVar9 = *(short *)(iVar19 + 0x50);
    iVar19 = (int)sVar9 * (int)sVar8;
    iVar21 = *(short *)(iVar17 + 0x30) * -0x2731;
    iVar17 = (int)sVar7 * (int)sVar6 + iVar19;
    iVar23 = (int)sVar7 * (int)sVar6 + iVar16 * iVar13;
    iVar20 = iVar23 * 0xf7a + (iVar17 * 0x1d17 - iVar21 * sVar1);
    iVar18 = iVar18 + iVar27 * -0x2d42;
    local_144[iVar25 + 0x40] = iVar14 - iVar20 >> 0xb;
    local_144[iVar25] = iVar20 + iVar14 >> 0xb;
    iVar24 = iVar25 + 1;
    iVar20 = (int)sVar5 * (int)sVar4;
    iVar26 = iVar20 - (int)sVar3 * (int)sVar2;
    iVar27 = iVar26 * 0x16a1 + iVar18;
    iVar14 = ((int)sVar7 * (int)sVar6 - (int)sVar9 * (int)sVar8) - iVar16 * iVar13;
    local_144[iVar25 + 0x38] = iVar27 + iVar14 * -0x2731 >> 0xb;
    local_144[iVar25 + 8] = iVar14 * 0x2731 + iVar27 >> 0xb;
    iVar14 = iVar20 * 0x22ab + iVar12 + iVar22 * -0x2a87;
    iVar19 = iVar19 - iVar16 * iVar13;
    iVar21 = iVar21 * sVar1;
    iVar17 = iVar17 * 0x1d17 + iVar21 + iVar19 * -0x2c91;
    local_144[iVar25 + 0x10] = iVar17 + iVar14 >> 0xb;
    iVar13 = iVar15 * 0x7dc + iVar12 + iVar20 * -0x22ab;
    iVar12 = iVar23 * 0xf7a + iVar19 * 0x2c91 + iVar21;
    local_144[iVar25 + 0x30] = iVar14 - iVar17 >> 0xb;
    local_144[iVar25 + 0x28] = iVar13 - iVar12 >> 0xb;
    local_144[iVar25 + 0x18] = iVar12 + iVar13 >> 0xb;
    local_144[iVar25 + 0x20] = iVar26 * -0x2d42 + iVar18 >> 0xb;
    iVar25 = iVar24;
  } while (iVar24 != 8);
  iVar25 = 0;
  iVar10 = iVar10 + 0x80;
  do {
    iVar22 = local_144[iVar25 * 2 + 1];
    iVar17 = local_144[iVar25 * 2 + 2];
    iVar19 = local_144[iVar25 * 2 + 4];
    iVar18 = local_144[iVar25 * 2 + 5];
    iVar21 = local_144[iVar25 * 2 + 3];
    iVar20 = local_144[iVar25 * 2 + 7];
    iVar15 = (iVar20 + iVar22) * 0xf7a + (iVar18 + iVar22) * 0x1d17 + iVar21 * 0x2731;
    iVar13 = local_144[iVar25 * 2 + 6] * 0x16a1 + (local_144[iVar25 * 2] + 0x10) * 0x2000;
    iVar11 = (local_144[iVar25 * 2] + 0x10) * 0x2000 + local_144[iVar25 * 2 + 6] * -0x2d42;
    iVar12 = (iVar19 + iVar17) * 0x2a87 + iVar19 * -0x7dc + iVar13;
    iVar16 = (iVar22 - iVar18) - iVar20;
    iVar14 = *(int *)(param_4 + iVar25);
    iVar25 = iVar25 + 4;
    *(undefined1 *)(iVar14 + param_5) =
         *(undefined1 *)(iVar10 + ((iVar15 + iVar12 & 0xfffffffU) >> 0x12));
    iVar14 = iVar14 + param_5;
    *(undefined1 *)(iVar14 + 8) = *(undefined1 *)(iVar10 + ((iVar12 - iVar15 & 0xfffffffU) >> 0x12))
    ;
    iVar12 = (iVar17 - iVar19) * 0x16a1 + iVar11;
    iVar21 = iVar21 * -0x2731;
    *(undefined1 *)(iVar14 + 1) =
         *(undefined1 *)(iVar10 + ((iVar16 * 0x2731 + iVar12 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 7) =
         *(undefined1 *)(iVar10 + ((iVar12 + iVar16 * -0x2731 & 0xfffffffU) >> 0x12));
    iVar16 = (iVar18 + iVar22) * 0x1d17 + iVar21 + (iVar18 - iVar20) * -0x2c91;
    iVar15 = iVar17 * 0x22ab + iVar13 + (iVar19 + iVar17) * -0x2a87;
    *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar10 + ((iVar16 + iVar15 & 0xfffffffU) >> 0x12))
    ;
    iVar12 = (iVar20 + iVar22) * 0xf7a + (iVar18 - iVar20) * 0x2c91 + iVar21;
    iVar13 = iVar19 * 0x7dc + iVar13 + iVar17 * -0x22ab;
    *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar10 + ((iVar15 - iVar16 & 0xfffffffU) >> 0x12))
    ;
    *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar10 + ((iVar12 + iVar13 & 0xfffffffU) >> 0x12))
    ;
    *(undefined1 *)(iVar14 + 5) = *(undefined1 *)(iVar10 + ((iVar13 - iVar12 & 0xfffffffU) >> 0x12))
    ;
    *(undefined1 *)(iVar14 + 4) =
         *(undefined1 *)(iVar10 + (((iVar17 - iVar19) * -0x2d42 + iVar11 & 0xfffffffU) >> 0x12));
  } while (iVar25 != 0x24);
  return;
}


// ==== 0051b526  FUN_0051b526  size=946

void FUN_0051b526(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_164 [80];
  
  iVar3 = *(int *)(param_1 + 0x14c);
  iVar4 = *(int *)(param_2 + 0x54);
  iVar11 = 0;
  do {
    iVar15 = param_3 + iVar11 * 2;
    iVar10 = iVar4 + iVar11 * 2;
    iVar19 = (int)*(short *)(iVar10 + 0x10) * (int)*(short *)(iVar15 + 0x10);
    iVar16 = (int)*(short *)(iVar10 + 0x30) * (int)*(short *)(iVar15 + 0x30) +
             (int)*(short *)(iVar10 + 0x70) * (int)*(short *)(iVar15 + 0x70);
    sVar1 = *(short *)(iVar15 + 0x50);
    iVar5 = (int)*(short *)(iVar15 + 0x30) * (int)*(short *)(iVar10 + 0x30) -
            (int)*(short *)(iVar10 + 0x70) * (int)*(short *)(iVar15 + 0x70);
    sVar2 = *(short *)(iVar10 + 0x50);
    iVar13 = (int)sVar2 * (int)sVar1;
    iVar6 = iVar5 * 0x9e3 + iVar13 * 0x2000;
    iVar12 = iVar16 * 0x1e6f + iVar19 * 0x2cb3 + iVar6;
    iVar7 = (int)*(short *)(iVar10 + 0x40) * (int)*(short *)(iVar15 + 0x40);
    iVar17 = (int)*(short *)(param_3 + iVar11 * 2) * (int)*(short *)(iVar4 + iVar11 * 2) * 0x2000 +
             0x400;
    iVar14 = iVar7 * 0x249d + iVar17;
    iVar8 = (int)*(short *)(iVar10 + 0x60) * (int)*(short *)(iVar15 + 0x60);
    iVar9 = (int)*(short *)(iVar10 + 0x20) * (int)*(short *)(iVar15 + 0x20) + iVar8;
    iVar15 = iVar9 * 0x1a9a +
             (int)*(short *)(iVar10 + 0x20) * (int)*(short *)(iVar15 + 0x20) * 0x1071;
    iVar10 = iVar15 + iVar14;
    local_164[iVar11 + 0x48] = iVar10 - iVar12 >> 0xb;
    local_164[iVar11] = iVar12 + iVar10 >> 0xb;
    iVar18 = iVar11 + 1;
    iVar12 = (iVar19 - (int)sVar2 * (int)sVar1) - iVar5;
    iVar10 = iVar7 * -0x2d42 + iVar17 >> 0xb;
    local_164[iVar11 + 0x38] = iVar10 + iVar12 * -4;
    iVar14 = iVar14 - iVar15;
    local_164[iVar11 + 0x10] = iVar12 * 4 + iVar10;
    iVar6 = iVar19 * 0x714 + iVar16 * -0x1e6f + iVar6;
    local_164[iVar11 + 0x28] = iVar14 - iVar6 >> 0xb;
    local_164[iVar11 + 0x20] = iVar6 + iVar14 >> 0xb;
    iVar12 = iVar13 * 0x2000 + iVar5 * -0x19e3;
    iVar17 = iVar7 * -0xdfc + iVar17;
    iVar10 = (iVar19 * 0x2853 + iVar16 * -0x12cf) - iVar12;
    iVar5 = iVar9 * 0x1a9a + iVar8 * -0x45a4;
    iVar14 = iVar5 + iVar17;
    local_164[iVar11 + 0x40] = iVar14 - iVar10 >> 0xb;
    local_164[iVar11 + 8] = iVar10 + iVar14 >> 0xb;
    iVar17 = iVar17 - iVar5;
    iVar12 = iVar19 * 0x148c + iVar16 * -0x12cf + iVar12;
    local_164[iVar11 + 0x18] = iVar12 + iVar17 >> 0xb;
    local_164[iVar11 + 0x30] = iVar17 - iVar12 >> 0xb;
    iVar11 = iVar18;
  } while (iVar18 != 8);
  iVar11 = 0;
  iVar3 = iVar3 + 0x80;
  do {
    iVar19 = local_164[iVar11 * 2 + 1];
    iVar13 = local_164[iVar11 * 2 + 4];
    iVar8 = local_164[iVar11 * 2 + 5];
    iVar18 = local_164[iVar11 * 2 + 6];
    iVar14 = local_164[iVar11 * 2 + 3] - local_164[iVar11 * 2 + 7];
    iVar4 = local_164[iVar11 * 2 + 7] + local_164[iVar11 * 2 + 3];
    iVar10 = iVar18 + local_164[iVar11 * 2 + 2];
    iVar16 = iVar14 * 0x9e3 + iVar8 * 0x2000;
    iVar9 = iVar4 * 0x1e6f + iVar19 * 0x2cb3 + iVar16;
    iVar15 = iVar10 * 0x1a9a + local_164[iVar11 * 2 + 2] * 0x1071;
    iVar7 = local_164[iVar11 * 2] + 0x10;
    iVar12 = iVar8 * 0x2000 + iVar14 * -0x19e3;
    iVar5 = iVar13 * 0x249d + iVar7 * 0x2000;
    iVar17 = iVar5 + iVar15;
    iVar6 = *(int *)(param_4 + iVar11);
    iVar11 = iVar11 + 4;
    *(undefined1 *)(iVar6 + param_5) =
         *(undefined1 *)(iVar3 + ((iVar9 + iVar17 & 0xfffffffU) >> 0x12));
    iVar6 = iVar6 + param_5;
    *(undefined1 *)(iVar6 + 9) = *(undefined1 *)(iVar3 + ((iVar17 - iVar9 & 0xfffffffU) >> 0x12));
    iVar18 = iVar10 * 0x1a9a + iVar18 * -0x45a4;
    iVar10 = (iVar19 * 0x2853 + iVar4 * -0x12cf) - iVar12;
    iVar17 = iVar13 * -0xdfc + iVar7 * 0x2000;
    iVar9 = iVar18 + iVar17;
    *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + ((iVar10 + iVar9 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(iVar3 + ((iVar9 - iVar10 & 0xfffffffU) >> 0x12));
    iVar14 = (iVar19 - iVar8) - iVar14;
    iVar10 = iVar13 * -0x2d42 + iVar7 * 0x2000;
    *(undefined1 *)(iVar6 + 2) =
         *(undefined1 *)(iVar3 + ((iVar10 + iVar14 * 0x2000 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar6 + 7) =
         *(undefined1 *)(iVar3 + ((iVar10 + iVar14 * -0x2000 & 0xfffffffU) >> 0x12));
    iVar17 = iVar17 - iVar18;
    iVar12 = iVar19 * 0x148c + iVar4 * -0x12cf + iVar12;
    *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + ((iVar12 + iVar17 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(iVar3 + ((iVar17 - iVar12 & 0xfffffffU) >> 0x12));
    iVar5 = iVar5 - iVar15;
    iVar16 = iVar19 * 0x714 + iVar4 * -0x1e6f + iVar16;
    *(undefined1 *)(iVar6 + 4) = *(undefined1 *)(iVar3 + ((iVar16 + iVar5 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(iVar3 + ((iVar5 - iVar16 & 0xfffffffU) >> 0x12));
  } while (iVar11 != 0x28);
  return;
}


// ==== 0051b8d8  FUN_0051b8d8  size=1244

void FUN_0051b8d8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int local_184 [88];
  
  iVar7 = *(int *)(param_1 + 0x14c);
  iVar8 = *(int *)(param_2 + 0x54);
  iVar24 = 0;
  do {
    iVar14 = param_3 + iVar24 * 2;
    sVar1 = *(short *)(iVar14 + 0x20);
    iVar9 = iVar8 + iVar24 * 2;
    sVar2 = *(short *)(iVar14 + 0x30);
    sVar3 = *(short *)(iVar9 + 0x20);
    sVar4 = *(short *)(iVar9 + 0x30);
    sVar5 = *(short *)(iVar14 + 0x10);
    iVar11 = (int)sVar2 * (int)sVar4;
    sVar6 = *(short *)(iVar9 + 0x10);
    iVar12 = (int)sVar6 * (int)sVar5 + iVar11;
    iVar17 = (int)*(short *)(iVar9 + 0x70) * (int)*(short *)(iVar14 + 0x70) +
             (int)*(short *)(iVar9 + 0x50) * (int)*(short *)(iVar14 + 0x50) + iVar12;
    iVar22 = (int)*(short *)(iVar9 + 0x70) * (int)*(short *)(iVar14 + 0x70);
    iVar25 = (int)*(short *)(iVar9 + 0x50) * (int)*(short *)(iVar14 + 0x50);
    iVar18 = iVar17 * 0xcc0 + ((int)sVar6 * (int)sVar5 + iVar22) * 3000;
    iVar27 = (int)sVar6 * (int)sVar5 + iVar25;
    iVar21 = (int)*(short *)(iVar9 + 0x60) * (int)*(short *)(iVar14 + 0x60);
    iVar13 = iVar27 * 0x1574 + iVar12 * 0x1c6a + (int)sVar6 * (int)sVar5 * -0x1d8a + iVar18;
    iVar23 = (int)sVar3 * (int)sVar1 + iVar21;
    iVar19 = (int)*(short *)(param_3 + iVar24 * 2) * (int)*(short *)(iVar8 + iVar24 * 2) * 0x2000 +
             0x400;
    iVar15 = iVar23 - (int)*(short *)(iVar9 + 0x40) * (int)*(short *)(iVar14 + 0x40);
    iVar10 = iVar15 * 0x2b6c + iVar19;
    iVar20 = (int)*(short *)(iVar9 + 0x40) * (int)*(short *)(iVar14 + 0x40);
    iVar16 = (iVar20 - (int)*(short *)(iVar9 + 0x60) * (int)*(short *)(iVar14 + 0x60)) * 0x517e +
             iVar10;
    iVar9 = iVar21 * 0x43b5 + iVar16;
    local_184[iVar24] = iVar13 + iVar9 >> 0xb;
    local_184[iVar24 + 0x50] = iVar9 - iVar13 >> 0xb;
    iVar26 = iVar24 + 1;
    iVar28 = (int)sVar4 * (int)sVar2 + iVar22;
    iVar14 = iVar17 * 0xcc0 + ((int)sVar4 * (int)sVar2 + iVar25) * -0x2537;
    iVar9 = iVar27 * 0x1574 + iVar25 * -0x2626 + iVar14;
    iVar13 = iVar23 * -0x24fb + iVar10;
    iVar21 = iVar21 * -0x193d + iVar13;
    local_184[iVar24 + 0x40] = iVar21 - iVar9 >> 0xb;
    local_184[iVar24 + 0x10] = iVar9 + iVar21 >> 0xb;
    iVar18 = iVar28 * -0x398b + iVar22 * 0x4347 + iVar18;
    iVar21 = iVar20 - (int)sVar3 * (int)sVar1;
    iVar23 = (int)sVar1 * (int)sVar3;
    iVar9 = iVar23 * -0x306f + iVar21 * 0xdc9 + iVar10;
    local_184[iVar24 + 0x38] = iVar9 - iVar18 >> 0xb;
    local_184[iVar24 + 0x18] = iVar18 + iVar9 >> 0xb;
    iVar13 = iVar20 * 0x3e39 + iVar23 * -0x2c83 + iVar13;
    iVar9 = iVar17 * 0xcc0 + iVar22 * -0x35ea + iVar25 * 0x200b + iVar11 * -0x2ef3;
    local_184[iVar24 + 0x20] = iVar9 + iVar13 >> 0xb;
    local_184[iVar24 + 0x30] = iVar13 - iVar9 >> 0xb;
    iVar9 = iVar21 * 0xdc9 + iVar20 * -0x3a4c + iVar16;
    local_184[iVar24 + 0x28] = iVar15 * -0x2d41 + iVar19 >> 0xb;
    iVar14 = iVar14 + iVar28 * -0x398b + iVar12 * 0x1c6a + iVar11 * 0x4258;
    local_184[iVar24 + 0x48] = iVar9 - iVar14 >> 0xb;
    local_184[iVar24 + 8] = iVar14 + iVar9 >> 0xb;
    iVar24 = iVar26;
  } while (iVar26 != 8);
  iVar24 = 0;
  iVar7 = iVar7 + 0x80;
  do {
    iVar17 = local_184[iVar24 * 2 + 1];
    iVar25 = local_184[iVar24 * 2 + 2];
    iVar12 = local_184[iVar24 * 2 + 7];
    iVar21 = local_184[iVar24 * 2 + 3];
    iVar20 = local_184[iVar24 * 2 + 5];
    iVar10 = iVar21 + iVar17;
    iVar13 = iVar10 + iVar20 + iVar12;
    iVar9 = iVar13 * 0xcc0 + (iVar12 + iVar17) * 3000;
    iVar19 = local_184[iVar24 * 2 + 4];
    iVar8 = local_184[iVar24 * 2 + 6];
    iVar23 = local_184[iVar24 * 2];
    iVar16 = (iVar8 + iVar25) - iVar19;
    iVar15 = (iVar20 + iVar17) * 0x1574 + iVar10 * 0x1c6a + iVar17 * -0x1d8a + iVar9;
    iVar18 = iVar16 * 0x2b6c + (iVar23 + 0x10) * 0x2000;
    iVar22 = (iVar19 - iVar8) * 0x517e + iVar18;
    iVar11 = iVar8 * 0x43b5 + iVar22;
    iVar14 = *(int *)(param_4 + iVar24);
    iVar24 = iVar24 + 4;
    *(undefined1 *)(iVar14 + param_5) =
         *(undefined1 *)(iVar7 + ((iVar15 + iVar11 & 0xfffffffU) >> 0x12));
    iVar14 = iVar14 + param_5;
    *(undefined1 *)(iVar14 + 10) = *(undefined1 *)(iVar7 + ((iVar11 - iVar15 & 0xfffffffU) >> 0x12))
    ;
    iVar11 = iVar13 * 0xcc0 + (iVar20 + iVar21) * -0x2537;
    iVar15 = (iVar19 - iVar25) * 0xdc9 + iVar19 * -0x3a4c + iVar22;
    iVar10 = (iVar12 + iVar21) * -0x398b + iVar10 * 0x1c6a + iVar21 * 0x4258 + iVar11;
    *(undefined1 *)(iVar14 + 1) = *(undefined1 *)(iVar7 + ((iVar10 + iVar15 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 9) = *(undefined1 *)(iVar7 + ((iVar15 - iVar10 & 0xfffffffU) >> 0x12));
    iVar10 = (iVar8 + iVar25) * -0x24fb + iVar18;
    iVar8 = iVar8 * -0x193d + iVar10;
    iVar11 = iVar11 + (iVar20 + iVar17) * 0x1574 + iVar20 * -0x2626;
    *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar7 + ((iVar11 + iVar8 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 8) = *(undefined1 *)(iVar7 + ((iVar8 - iVar11 & 0xfffffffU) >> 0x12));
    iVar9 = (iVar12 + iVar21) * -0x398b + iVar12 * 0x4347 + iVar9;
    iVar8 = iVar25 * -0x306f + (iVar19 - iVar25) * 0xdc9 + iVar18;
    *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar7 + ((iVar9 + iVar8 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 7) = *(undefined1 *)(iVar7 + ((iVar8 - iVar9 & 0xfffffffU) >> 0x12));
    iVar8 = iVar13 * 0xcc0 + iVar12 * -0x35ea + iVar20 * 0x200b + iVar21 * -0x2ef3;
    iVar10 = iVar10 + iVar19 * 0x3e39 + iVar25 * -0x2c83;
    *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(iVar7 + ((iVar8 + iVar10 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar7 + ((iVar10 - iVar8 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar14 + 5) =
         *(undefined1 *)
          (iVar7 + ((iVar16 * -0x2d41 + (iVar23 + 0x10) * 0x2000 & 0xfffffffU) >> 0x12));
  } while (iVar24 != 0x2c);
  return;
}


// ==== 0051bdb4  FUN_0051bdb4  size=1148

void FUN_0051bdb4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int local_1a4 [96];
  
  iVar5 = *(int *)(param_1 + 0x14c);
  iVar7 = *(int *)(param_2 + 0x54);
  iVar23 = 0;
  do {
    iVar8 = param_3 + iVar23 * 2;
    iVar14 = iVar7 + iVar23 * 2;
    iVar6 = (int)*(short *)(iVar14 + 0x30) * (int)*(short *)(iVar8 + 0x30);
    iVar18 = (int)*(short *)(iVar14 + 0x10) * (int)*(short *)(iVar8 + 0x10);
    sVar1 = *(short *)(iVar14 + 0x50);
    sVar2 = *(short *)(iVar8 + 0x70);
    sVar3 = *(short *)(iVar8 + 0x50);
    sVar4 = *(short *)(iVar14 + 0x70);
    iVar12 = (int)sVar1 * (int)sVar3;
    iVar9 = (int)*(short *)(iVar14 + 0x10) * (int)*(short *)(iVar8 + 0x10) + iVar12;
    iVar19 = (int)sVar4 * (int)sVar2 + iVar9;
    iVar10 = iVar19 * 0x1b8d + iVar9 * 0x85b;
    iVar20 = (int)*(short *)(iVar14 + 0x20) * (int)*(short *)(iVar8 + 0x20);
    iVar13 = iVar6 * 0x29cf + iVar18 * 0x8f7 + iVar10;
    iVar9 = (int)*(short *)(iVar14 + 0x60) * (int)*(short *)(iVar8 + 0x60);
    iVar11 = iVar20 - (int)*(short *)(iVar14 + 0x60) * (int)*(short *)(iVar8 + 0x60);
    iVar21 = iVar20 * 0x2bb6 + iVar9 * 0x2000;
    iVar8 = (int)*(short *)(iVar14 + 0x40) * (int)*(short *)(iVar8 + 0x40);
    iVar14 = (int)*(short *)(param_3 + iVar23 * 2) * (int)*(short *)(iVar7 + iVar23 * 2) * 0x2000 +
             0x400;
    iVar16 = iVar8 * 0x2731 + iVar14;
    iVar15 = iVar14 + iVar11 * 0x2000;
    iVar11 = iVar14 + iVar11 * -0x2000;
    iVar17 = iVar16 + iVar21;
    local_1a4[iVar23] = iVar13 + iVar17 >> 0xb;
    iVar24 = iVar23 + 1;
    local_1a4[iVar23 + 0x58] = iVar17 - iVar13 >> 0xb;
    iVar13 = iVar6 - (int)sVar1 * (int)sVar3;
    iVar17 = iVar18 - (int)sVar4 * (int)sVar2;
    iVar22 = iVar17 + iVar13;
    iVar17 = iVar22 * 0x1151 + iVar17 * 0x187e;
    local_1a4[iVar23 + 8] = iVar15 + iVar17 >> 0xb;
    local_1a4[iVar23 + 0x50] = iVar15 - iVar17 >> 0xb;
    iVar13 = iVar22 * 0x1151 + iVar13 * -0x3b21;
    local_1a4[iVar23 + 0x38] = iVar11 - iVar13 >> 0xb;
    local_1a4[iVar23 + 0x20] = iVar13 + iVar11 >> 0xb;
    iVar11 = (int)sVar4 * (int)sVar2;
    iVar13 = (int)sVar1 * (int)sVar3 + iVar11;
    iVar14 = iVar14 + iVar8 * -0x2731;
    iVar10 = iVar13 * -0x2175 + iVar12 * -0x2f50 + iVar6 * -0x1151 + iVar10;
    iVar8 = iVar20 * 0xbb6 + iVar9 * -0x2000;
    iVar9 = iVar8 + iVar14;
    iVar14 = iVar14 - iVar8;
    local_1a4[iVar23 + 0x48] = iVar9 - iVar10 >> 0xb;
    local_1a4[iVar23 + 0x10] = iVar10 + iVar9 >> 0xb;
    iVar9 = iVar13 * -0x2175 + iVar19 * 0x1b8d + iVar11 * 0x32c6 + iVar6 * -0x29cf;
    local_1a4[iVar23 + 0x18] = iVar9 + iVar14 >> 0xb;
    iVar6 = iVar19 * 0x1b8d + iVar11 * -0x3f74 + iVar6 * -0x1151 + iVar18 * -0x15a4;
    local_1a4[iVar23 + 0x40] = iVar14 - iVar9 >> 0xb;
    iVar16 = iVar16 - iVar21;
    local_1a4[iVar23 + 0x28] = iVar6 + iVar16 >> 0xb;
    local_1a4[iVar23 + 0x30] = iVar16 - iVar6 >> 0xb;
    iVar23 = iVar24;
  } while (iVar24 != 8);
  iVar23 = 0;
  iVar5 = iVar5 + 0x80;
  do {
    iVar15 = local_1a4[iVar23 * 2 + 1];
    iVar17 = local_1a4[iVar23 * 2 + 2];
    iVar7 = local_1a4[iVar23 * 2 + 5];
    iVar21 = local_1a4[iVar23 * 2 + 6];
    iVar19 = local_1a4[iVar23 * 2 + 3];
    iVar18 = local_1a4[iVar23 * 2 + 4];
    iVar20 = local_1a4[iVar23 * 2 + 7];
    iVar11 = iVar7 + iVar15 + iVar20;
    iVar13 = iVar11 * 0x1b8d + (iVar7 + iVar15) * 0x85b;
    iVar6 = iVar19 * 0x29cf + iVar15 * 0x8f7 + iVar13;
    iVar10 = iVar17 * 0x2bb6 + iVar21 * 0x2000;
    iVar16 = local_1a4[iVar23 * 2] * 0x2000 + 0x20000;
    iVar9 = iVar18 * 0x2731 + iVar16;
    iVar14 = iVar10 + iVar9;
    iVar8 = *(int *)(param_4 + iVar23);
    iVar23 = iVar23 + 4;
    *(undefined1 *)(iVar8 + param_5) =
         *(undefined1 *)(iVar5 + ((iVar6 + iVar14 & 0xfffffffU) >> 0x12));
    iVar8 = iVar8 + param_5;
    *(undefined1 *)(iVar8 + 0xb) = *(undefined1 *)(iVar5 + ((iVar14 - iVar6 & 0xfffffffU) >> 0x12));
    iVar12 = (iVar15 - iVar20) + (iVar19 - iVar7);
    iVar14 = iVar12 * 0x1151 + (iVar15 - iVar20) * 0x187e;
    iVar6 = iVar16 + (iVar17 - iVar21) * 0x2000;
    *(undefined1 *)(iVar8 + 1) = *(undefined1 *)(iVar5 + ((iVar14 + iVar6 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar8 + 10) = *(undefined1 *)(iVar5 + ((iVar6 - iVar14 & 0xfffffffU) >> 0x12));
    iVar13 = (iVar20 + iVar7) * -0x2175 + iVar7 * -0x2f50 + iVar19 * -0x1151 + iVar13;
    iVar14 = iVar16 + iVar18 * -0x2731;
    iVar18 = iVar17 * 0xbb6 + iVar21 * -0x2000;
    iVar6 = iVar18 + iVar14;
    *(undefined1 *)(iVar8 + 2) = *(undefined1 *)(iVar5 + ((iVar13 + iVar6 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(iVar5 + ((iVar6 - iVar13 & 0xfffffffU) >> 0x12));
    iVar6 = (iVar20 + iVar7) * -0x2175 + iVar11 * 0x1b8d + iVar20 * 0x32c6 + iVar19 * -0x29cf;
    iVar14 = iVar14 - iVar18;
    *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(iVar5 + ((iVar6 + iVar14 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar5 + ((iVar14 - iVar6 & 0xfffffffU) >> 0x12));
    iVar7 = iVar12 * 0x1151 + (iVar19 - iVar7) * -0x3b21;
    iVar16 = iVar16 + (iVar17 - iVar21) * -0x2000;
    *(undefined1 *)(iVar8 + 4) = *(undefined1 *)(iVar5 + ((iVar7 + iVar16 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar8 + 7) = *(undefined1 *)(iVar5 + ((iVar16 - iVar7 & 0xfffffffU) >> 0x12));
    iVar9 = iVar9 - iVar10;
    iVar7 = iVar11 * 0x1b8d + iVar20 * -0x3f74 + iVar19 * -0x1151 + iVar15 * -0x15a4;
    *(undefined1 *)(iVar8 + 5) = *(undefined1 *)(iVar5 + ((iVar7 + iVar9 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar8 + 6) = *(undefined1 *)(iVar5 + ((iVar9 - iVar7 & 0xfffffffU) >> 0x12));
  } while (iVar23 != 0x30);
  return;
}


