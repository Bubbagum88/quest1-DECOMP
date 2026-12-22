// module-slam part 194 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fff6ec  FUN_00fff6ec  [none]
//   00fff894  FUN_00fff894  [none]
//   00fff93c  FUN_00fff93c  [none]
//   00fff984  FUN_00fff984  [none]
//   00fffa64  FUN_00fffa64  [none]
//   00fffc68  FUN_00fffc68  [none]
//   00fffd7c  FUN_00fffd7c  [none]
//   00fffec8  FUN_00fffec8  [none]
//   01000028  FUN_01000028  [none]
//   01000140  FUN_01000140  [none]
//   01000294  FUN_01000294  [none]
//   010004d4  FUN_010004d4  [none]
//   01000590  FUN_01000590  [none]
//   01000760  FUN_01000760  [none]
//   01000994  FUN_01000994  [none]
//   01000bd0  FUN_01000bd0  [none]
//   01003628  FUN_01003628  [none]
//   01004d54  FUN_01004d54  [none]
//   010053dc  FUN_010053dc  [none]
//   01005b58  FUN_01005b58  [none]
//   01005cc4  FUN_01005cc4  [none]
//   010083c4  FUN_010083c4  [none]
//   01008454  FUN_01008454  [none]
//   01008608  FUN_01008608  [none]
//   0100865c  FUN_0100865c  [none]
//   010086c4  FUN_010086c4  [none]
//   010087a0  FUN_010087a0  [none]
//   0100880c  FUN_0100880c  [none]
//   0100887c  FUN_0100887c  [none]
//   010088fc  FUN_010088fc  [none]
//   01008a7c  FUN_01008a7c  [none]
//   01008eb4  FUN_01008eb4  [none]
//   0100a9b0  FUN_0100a9b0  [none]
//   0100b92c  FUN_0100b92c  [none]
//   0100bb04  FUN_0100bb04  [none]
//   0100bcf8  FUN_0100bcf8  [none]
//   0100be0c  FUN_0100be0c  [none]
//   0100c430  FUN_0100c430  [none]
//   0100c8c0  FUN_0100c8c0  [none]
//   0100ca84  FUN_0100ca84  [none]
//   0100cce8  FUN_0100cce8  [none]
//   0100cd8c  FUN_0100cd8c  [none]
//   0100ce10  FUN_0100ce10  [none]
//   0100cf24  FUN_0100cf24  [none]
//   0100d068  FUN_0100d068  [none]
//   0100d15c  FUN_0100d15c  [none]
//   0100d220  FUN_0100d220  [none]
//   0100d2dc  FUN_0100d2dc  [none]
//   0100d3a0  FUN_0100d3a0  [none]
//   0100d458  FUN_0100d458  [none]
//   0100d52c  FUN_0100d52c  [none]
//   0100d600  FUN_0100d600  [none]
//   0100d6d4  FUN_0100d6d4  [none]
//   0100d7a8  FUN_0100d7a8  [none]
//   0100d8c0  FUN_0100d8c0  [none]
//   0100da04  FUN_0100da04  [none]
//   0100dcb0  FUN_0100dcb0  [none]
//   0100ddc8  FUN_0100ddc8  [none]
//   01013930  FUN_01013930  [none]
//   01013be4  FUN_01013be4  [none]
//   01013d18  FUN_01013d18  [none]
//   01013d30  FUN_01013d30  [none]

// ==== 00fff6ec  FUN_00fff6ec  size=424

long FUN_00fff6ec(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint *local_30;
  uint local_28;
  
  FUN_01912554();
  FUN_01912554(param_1 + 0x18,param_2 + 0x18);
  local_30 = (uint *)(param_1 + 0x30);
  uVar2 = *local_30;
  uVar1 = *(uint *)(param_2 + 0x30);
  if (uVar2 == uVar1) {
    local_30 = (uint *)(param_2 + 0x38);
    FUN_00f51838(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_30,param_1 + 0x38,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00fff894(uVar1,local_28,&local_30,param_2 + 0x38,param_5,param_6,0,0);
  }
  local_30 = (uint *)(param_1 + 0x50);
  uVar2 = *local_30;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  uVar1 = *(uint *)(param_2 + 0x50);
  if (uVar2 == uVar1) {
    local_30 = (uint *)(param_2 + 0x60);
    FUN_00fff93c(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_30,param_1 + 0x60,param_5,param_6,0,0);
  }
  else {
    local_28 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00fff984(uVar1,local_28,&local_30,param_2 + 0x60,param_5,param_6,0,0);
  }
  uVar6 = *(undefined8 *)(param_2 + 0x98);
  uVar5 = *(undefined8 *)(param_2 + 0x90);
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  uVar8 = *(undefined8 *)(param_2 + 0x88);
  uVar7 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0x98) = uVar6;
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  *(undefined8 *)(param_1 + 0x88) = uVar8;
  *(undefined8 *)(param_1 + 0x80) = uVar7;
  if (*(char *)(param_2 + 0x1d0) == '\0') {
    if (*(char *)(param_1 + 0x1d0) != '\0') {
      *(undefined1 *)(param_1 + 0x1d0) = 0;
      FUN_00f50a84();
    }
  }
  else if (*(char *)(param_1 + 0x1d0) == '\0') {
    FUN_00f50890();
    *(undefined1 *)(param_1 + 0x1d0) = 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xc0);
    uVar2 = *(uint *)(param_2 + 0xc0);
    if (uVar1 == uVar2) {
      local_30 = (uint *)(param_2 + 0xd0);
      FUN_00ffefb8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_30,param_1 + 0xd0,param_5,param_6,0,0);
    }
    else {
      local_28 = uVar2 ^ (int)uVar2 >> 0x1f;
      local_30 = (uint *)(param_1 + 0xc0);
      FUN_00fff2ec(uVar2,local_28,&local_30,param_2 + 0xd0,param_5,param_6,0,0);
    }
  }
  return param_1;
}


// ==== 00fff894  FUN_00fff894  size=160

void FUN_00fff894(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fff8d8 to 00fff8e7 has its CatchHandler @ 00fff938 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    *(undefined8 *)(*param_3 + 8) = *param_4;
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fff904 to 00fff913 has its CatchHandler @ 00fff934 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00fff93c  FUN_00fff93c  size=72

void FUN_00fff93c(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    goto switchD_00fff960_caseD_0;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    *param_4 = *puVar1;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
switchD_00fff960_caseD_0:
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fff984  FUN_00fff984  size=216

void FUN_00fff984(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fff9d4 to 00fff9e3 has its CatchHandler @ 00fffa60 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_40,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    break;
  case 1:
    uStack_30 = param_4[3];
    local_38 = param_4[2];
    uVar4 = *param_4;
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fffa00 to 00fffa0f has its CatchHandler @ 00fffa5c */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_48,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    lVar3 = *param_3;
    *(undefined8 *)(lVar3 + 0x10) = uVar4;
    *(undefined8 *)(lVar3 + 0x28) = uStack_30;
    *(undefined8 *)(lVar3 + 0x20) = local_38;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fffa64  FUN_00fffa64  size=512

void FUN_00fffa64(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar3 = param_2 + 4;
  uVar2 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (0x13 < uVar2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fffc54 to 00fffc63 has its CatchHandler @ 00fffc64 */
    FUN_00f50888();
  }
  puVar1 = param_1 + 4;
  switch(uVar2) {
  default:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0x12);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar9 = *(undefined8 *)(param_2 + 0xe);
    uVar8 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar9;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    break;
  case 3:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x1a);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    uVar8 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1a) = uVar7;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar9;
    *(undefined8 *)(param_1 + 0x14) = uVar8;
    break;
  case 4:
  case 5:
  case 10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    break;
  case 6:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0xe);
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0xe) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    break;
  case 7:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x16);
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16) = uVar7;
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
    break;
  case 8:
  case 0xf:
    uVar5 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined8 *)puVar1 = uVar4;
    break;
  case 9:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    goto LAB_00fffb60;
  case 0xb:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
LAB_00fffb60:
    *(undefined8 *)(param_1 + 6) = uVar7;
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    break;
  case 0xc:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar10 = *(undefined8 *)(param_2 + 0x12);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
    uVar8 = *(undefined8 *)(param_2 + 0x16);
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar10;
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    *(undefined8 *)(param_1 + 0x16) = uVar8;
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    break;
  case 0xd:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0xe);
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar10;
    *(undefined8 *)(param_1 + 0xc) = uVar9;
    *(undefined8 *)(param_1 + 0x12) = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    break;
  case 0xe:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar10 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar10;
    *(undefined8 *)(param_1 + 8) = uVar9;
    *(undefined8 *)(param_1 + 0xe) = uVar8;
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 0x26);
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    uVar10 = *(undefined8 *)(param_2 + 0x1a);
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    uVar8 = *(undefined8 *)(param_2 + 0x1e);
    uVar7 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    *(undefined8 *)(param_1 + 0x26) = uVar5;
    *(undefined8 *)(param_1 + 0x24) = uVar4;
    *(undefined8 *)(param_1 + 0x1a) = uVar10;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined8 *)(param_1 + 0x1e) = uVar8;
    *(undefined8 *)(param_1 + 0x1c) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(param_2 + 0x36);
    uVar4 = *(undefined8 *)(param_2 + 0x34);
    uVar10 = *(undefined8 *)(param_2 + 0x2a);
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(param_2 + 0x2e);
    uVar7 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    *(undefined8 *)(param_1 + 0x36) = uVar5;
    *(undefined8 *)(param_1 + 0x34) = uVar4;
    *(undefined8 *)(param_1 + 0x2a) = uVar10;
    *(undefined8 *)(param_1 + 0x28) = uVar9;
    *(undefined8 *)(param_1 + 0x2e) = uVar8;
    *(undefined8 *)(param_1 + 0x2c) = uVar7;
    break;
  case 0x10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x1c);
    uVar5 = *(undefined8 *)(param_2 + 0x22);
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x16);
    uVar9 = *(undefined8 *)(param_2 + 0x14);
    uVar8 = *(undefined8 *)(param_2 + 0x1a);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x1c) = uVar6;
    *(undefined8 *)(param_1 + 0x22) = uVar5;
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    *(undefined8 *)(param_1 + 0x14) = uVar9;
    *(undefined8 *)(param_1 + 0x1a) = uVar8;
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x2c);
    uVar5 = *(undefined8 *)(param_2 + 0x32);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    uVar10 = *(undefined8 *)(param_2 + 0x26);
    uVar9 = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x2a);
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x2c) = uVar6;
    *(undefined8 *)(param_1 + 0x32) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x26) = uVar10;
    *(undefined8 *)(param_1 + 0x24) = uVar9;
    *(undefined8 *)(param_1 + 0x2a) = uVar8;
    *(undefined8 *)(param_1 + 0x28) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x3a);
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    uVar5 = *(undefined8 *)(param_2 + 0x3e);
    uVar4 = *(undefined8 *)(param_2 + 0x3c);
    uVar9 = *(undefined8 *)(param_2 + 0x36);
    uVar8 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x3a) = uVar7;
    *(undefined8 *)(param_1 + 0x38) = uVar6;
    *(undefined8 *)(param_1 + 0x3e) = uVar5;
    *(undefined8 *)(param_1 + 0x3c) = uVar4;
    *(undefined8 *)(param_1 + 0x36) = uVar9;
    *(undefined8 *)(param_1 + 0x34) = uVar8;
    break;
  case 0x11:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x12:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *param_1 = *param_2 ^ (int)*param_2 >> 0x1f;
  return;
}


// ==== 00fffc68  FUN_00fffc68  size=268

void FUN_00fffc68(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *local_28;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  local_28 = param_1 + 7;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[5] = param_2[5];
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  uVar1 = *(uint *)(param_2 + 6);
                    /* try { // try from 00fffcc0 to 00fffccf has its CatchHandler @ 00fffd78 */
  FUN_00f50c50(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_2 + 7,param_5,param_6,0,0);
  local_28 = param_1 + 0xc;
  *(uint *)(param_1 + 6) = *(uint *)(param_2 + 6) ^ (int)*(uint *)(param_2 + 6) >> 0x1f;
  param_1[8] = param_2[8];
  uVar1 = *(uint *)(param_2 + 10);
                    /* try { // try from 00fffcf8 to 00fffd07 has its CatchHandler @ 00fffd74 */
  FUN_00f50c90(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_2 + 0xc,param_5,param_6,0,0);
  *(uint *)(param_1 + 10) = *(uint *)(param_2 + 10) ^ (int)*(uint *)(param_2 + 10) >> 0x1f;
  uVar2 = param_2[0x16];
  uVar6 = param_2[0x13];
  uVar5 = param_2[0x12];
  uVar4 = param_2[0x15];
  uVar3 = param_2[0x14];
  uVar8 = param_2[0x11];
  uVar7 = param_2[0x10];
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x16] = uVar2;
  param_1[0x13] = uVar6;
  param_1[0x12] = uVar5;
  param_1[0x15] = uVar4;
  param_1[0x14] = uVar3;
  param_1[0x11] = uVar8;
  param_1[0x10] = uVar7;
  if (*(char *)(param_2 + 0x3a) != '\0') {
    FUN_00fffa64(param_1 + 0x18,param_2 + 0x18);
    *(undefined1 *)(param_1 + 0x3a) = 1;
    if (*(char *)(param_2 + 0x3a) != '\0') {
      *(undefined1 *)(param_2 + 0x3a) = 0;
      FUN_00f50a84(param_2 + 0x18);
    }
  }
  return;
}


// ==== 00fffd7c  FUN_00fffd7c  size=316

void FUN_00fffd7c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_18;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  local_18 = param_1 + 0xf;
  param_1[2] = param_2[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[5] = param_2[5];
  param_1[4] = uVar3;
  param_1[3] = uVar2;
  uVar2 = param_2[6];
  uVar4 = param_2[9];
  uVar3 = param_2[8];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  param_1[7] = param_2[7];
  param_1[6] = uVar2;
  param_1[9] = uVar4;
  param_1[8] = uVar3;
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  uVar1 = *(uint *)(param_2 + 0xe);
                    /* try { // try from 00fffde8 to 00fffdf7 has its CatchHandler @ 00fffec4 */
  FUN_00f9a724(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_2 + 0xf,param_5,param_6,0,0);
  local_18 = param_1 + 0x19;
  *(uint *)(param_1 + 0xe) = *(uint *)(param_2 + 0xe) ^ (int)*(uint *)(param_2 + 0xe) >> 0x1f;
  uVar1 = *(uint *)(param_2 + 0x18);
                    /* try { // try from 00fffe18 to 00fffe27 has its CatchHandler @ 00fffec0 */
  FUN_00fffec8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_2 + 0x19,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_2 + 0x18) ^ (int)*(uint *)(param_2 + 0x18) >> 0x1f;
  local_18 = param_1 + 0x21;
  param_1[0x1f] = param_2[0x1f];
  uVar1 = *(uint *)(param_2 + 0x20);
                    /* try { // try from 00fffe50 to 00fffe5f has its CatchHandler @ 00fffebc */
  FUN_00f9a8a4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_2 + 0x21,param_5,param_6,0,0);
  local_18 = param_1 + 0x34;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_2 + 0x20) ^ (int)*(uint *)(param_2 + 0x20) >> 0x1f;
  uVar1 = *(uint *)(param_2 + 0x33);
                    /* try { // try from 00fffe80 to 00fffe8f has its CatchHandler @ 00fffeb8 */
  FUN_00f9a950(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_2 + 0x34,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x33) = *(uint *)(param_2 + 0x33) ^ (int)*(uint *)(param_2 + 0x33) >> 0x1f;
  param_1[0x37] = param_2[0x37];
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  return;
}


// ==== 00fffec8  FUN_00fffec8  size=168

void FUN_00fffec8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar3 = param_4[1];
    uVar2 = *param_4;
    puVar1[2] = param_4[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    return;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    uVar3 = param_4[1];
    uVar2 = *param_4;
    puVar1[2] = param_4[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    uVar3 = param_4[4];
    uVar2 = param_4[3];
    puVar1[5] = param_4[5];
    puVar1[4] = uVar3;
    puVar1[3] = uVar2;
    return;
  case 2:
    puVar1 = (undefined8 *)*param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 01000028  FUN_01000028  size=252

void FUN_01000028(undefined4 *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_70;
  char local_6f [8];
  char acStack_67 [6];
  char cStack_61;
  char cStack_60;
  char acStack_5f [6];
  undefined1 uStack_59;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 local_3c;
  undefined7 local_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar7 = *(byte **)(param_2 + 0x10);
  bVar5 = (*param_2 & 1) == 0;
  if (bVar5) {
    pbVar7 = param_2 + 1;
  }
  uVar6 = (ulong)(*param_2 >> 1);
  if (!bVar5) {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  local_58 = SUB81(pbVar7,0);
  uStack_57 = (undefined7)((ulong)pbVar7 >> 8);
  local_50 = (undefined1)uVar6;
  uStack_4f = (undefined7)(uVar6 >> 8);
  uVar6 = FUN_01000140(&local_3c,&local_58);
  if ((uVar6 & 1) == 0) {
    local_70 = 0x2c;
    acStack_67[0] = s_enumFromString_invalid_003a72e5[8];
    acStack_67[1] = s_enumFromString_invalid_003a72e5[9];
    acStack_67[2] = s_enumFromString_invalid_003a72e5[10];
    acStack_67[3] = s_enumFromString_invalid_003a72e5[0xb];
    acStack_67[4] = s_enumFromString_invalid_003a72e5[0xc];
    acStack_67[5] = s_enumFromString_invalid_003a72e5[0xd];
    local_6f[0] = s_enumFromString_invalid_003a72e5[0];
    local_6f[1] = s_enumFromString_invalid_003a72e5[1];
    local_6f[2] = s_enumFromString_invalid_003a72e5[2];
    local_6f[3] = s_enumFromString_invalid_003a72e5[3];
    local_6f[4] = s_enumFromString_invalid_003a72e5[4];
    local_6f[5] = s_enumFromString_invalid_003a72e5[5];
    local_6f[6] = s_enumFromString_invalid_003a72e5[6];
    local_6f[7] = s_enumFromString_invalid_003a72e5[7];
    cStack_61 = (char)s_enumFromString_invalid_003a72e5._14_2_;
    cStack_60 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
    acStack_5f[0] = s_enumFromString_invalid_003a72e5[0x10];
    acStack_5f[1] = s_enumFromString_invalid_003a72e5[0x11];
    acStack_5f[2] = s_enumFromString_invalid_003a72e5[0x12];
    acStack_5f[3] = s_enumFromString_invalid_003a72e5[0x13];
    acStack_5f[4] = s_enumFromString_invalid_003a72e5[0x14];
    acStack_5f[5] = s_enumFromString_invalid_003a72e5[0x15];
    uStack_59 = 0;
                    /* try { // try from 010000ac to 010000b7 has its CatchHandler @ 01000124 */
    FUN_014ca77c(&local_58,&local_70);
    uVar4 = uStack_48;
    uStack_30 = uStack_4f;
    uStack_31 = local_50;
    uVar2 = CONCAT71(uStack_4f,local_50);
    local_50 = 0;
    uStack_4f = 0;
    uStack_48 = 0;
    local_38 = uStack_57;
    uVar3 = CONCAT17(uStack_31,uStack_57);
    *(undefined1 *)param_1 = local_58;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar4;
    local_58 = 0;
    uStack_57 = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 6) = 2;
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT61(acStack_5f,cStack_60)));
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *param_1 = local_3c;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01000140  FUN_01000140  size=340

undefined8 FUN_01000140(undefined4 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  size_t __n;
  void *__s1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  
  __s1 = (void *)*param_2;
  uVar2 = param_2[1];
  sVar1 = uVar2;
  if (6 < uVar2) {
    sVar1 = 7;
  }
  if (sVar1 == 0) {
    if (uVar2 == 7) goto LAB_01000184;
  }
  else {
    iVar3 = memcmp(__s1,"Unknown",sVar1);
    if ((uVar2 == 7) && (iVar3 == 0)) {
LAB_01000184:
      *param_1 = 0;
      return 1;
    }
  }
  __n = uVar2;
  if (5 < uVar2) {
    __n = 6;
  }
  if (__n == 0) {
    if (uVar2 == 6) goto LAB_010001d0;
  }
  else {
    iVar3 = memcmp(__s1,"Online",__n);
    if ((uVar2 == 6) && (iVar3 == 0)) {
LAB_010001d0:
      *param_1 = 1;
      return 1;
    }
  }
  if (sVar1 == 0) {
    if (uVar2 != 7) goto LAB_01000224;
  }
  else {
    iVar3 = memcmp(__s1,"Factory",sVar1);
    if ((uVar2 != 7) || (iVar3 != 0)) {
LAB_01000224:
      sVar1 = uVar2;
      if (4 < uVar2) {
        sVar1 = 5;
      }
      if (sVar1 == 0) {
        if (uVar2 != 5) {
          return 0;
        }
      }
      else {
        iVar3 = memcmp(__s1,"Field",sVar1);
        if (uVar2 != 5) {
          return 0;
        }
        if (iVar3 != 0) {
          return 0;
        }
      }
      uVar4 = 3;
      goto LAB_01000268;
    }
  }
  uVar4 = 2;
LAB_01000268:
  *param_1 = uVar4;
  return 1;
}


// ==== 01000294  FUN_01000294  size=544

void FUN_01000294(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_60;
  undefined1 auStack_58 [8];
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar5 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x38e38e38e38e38e;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x48);
  }
  lVar7 = lVar5 + lVar7 * 8;
                    /* try { // try from 01000354 to 0100035f has its CatchHandler @ 010004b4 */
  FUN_010004d4(param_1 + 2,lVar7,param_2);
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x48;
  if (pvVar8 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0x48;
    param_1[2] = lVar5;
  }
  else {
    lVar9 = 0;
    do {
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar9 + -0x40);
      uVar10 = *(undefined8 *)((long)pvVar8 + lVar9 + -0x48);
      lVar2 = lVar7 + lVar9;
      local_60 = lVar2 + -0x10;
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar8 + lVar9 + -0x38);
      *(undefined8 *)(lVar2 + -0x40) = uVar11;
      *(undefined8 *)(lVar2 + -0x48) = uVar10;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar9 + -0x28);
      uVar10 = *(undefined8 *)((long)pvVar8 + lVar9 + -0x30);
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x40) = 0;
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x38) = 0;
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x48) = 0;
      *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)((long)pvVar8 + lVar9 + -0x20);
      *(undefined8 *)(lVar2 + -0x28) = uVar11;
      *(undefined8 *)(lVar2 + -0x30) = uVar10;
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x28) = 0;
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)pvVar8 + lVar9 + -0x30) = 0;
      uVar3 = *(uint *)((long)pvVar8 + lVar9 + -0x18);
                    /* try { // try from 010003cc to 010003db has its CatchHandler @ 010004d0 */
      FUN_00f9aedc(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_60,(long)pvVar8 + lVar9 + -0x10,param_5,
                   param_6,0,0);
      uVar3 = *(uint *)((long)pvVar8 + lVar9 + -0x18);
      lVar9 = lVar9 + -0x48;
      *(uint *)(lVar2 + -0x18) = uVar3 ^ (int)uVar3 >> 0x1f;
    } while ((long)__ptr - (long)pvVar8 != lVar9);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = lVar7 + lVar9;
    param_1[1] = lVar7 + 0x48;
    param_1[2] = lVar5;
    for (; pvVar8 != __ptr; pvVar8 = (void *)((long)pvVar8 + -0x48)) {
      uVar3 = *(uint *)((long)pvVar8 + -0x18);
                    /* try { // try from 01000428 to 01000437 has its CatchHandler @ 010004cc */
      FUN_00f9aab4(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,auStack_58,(long)pvVar8 + -0x10,param_5,param_6,
                   0,0);
      if ((*(byte *)((long)pvVar8 + -0x30) & 1) == 0) {
        bVar4 = *(byte *)((long)pvVar8 + -0x48);
      }
      else {
        free(*(void **)((long)pvVar8 + -0x20));
        bVar4 = *(byte *)((long)pvVar8 + -0x48);
      }
      if ((bVar4 & 1) != 0) {
        free(*(void **)((long)pvVar8 + -0x38));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 010004d4  FUN_010004d4  size=112

void FUN_010004d4(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  long local_28;
  
  FUN_01911874(param_2,param_3);
                    /* try { // try from 010004fc to 01000503 has its CatchHandler @ 01000574 */
  FUN_01911874(param_2 + 0x18,param_3 + 0x18);
  local_28 = param_2 + 0x38;
  uVar1 = *(uint *)(param_3 + 0x30);
                    /* try { // try from 01000518 to 01000527 has its CatchHandler @ 01000544 */
  FUN_00f9aedc(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_3 + 0x38,param_5,param_6,0,0);
  *(uint *)(param_2 + 0x30) = *(uint *)(param_3 + 0x30) ^ (int)*(uint *)(param_3 + 0x30) >> 0x1f;
  return;
}


// ==== 01000590  FUN_01000590  size=400

void FUN_01000590(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 * -0x2c8590b21642c859 + 1;
  if (0x590b21642c8590 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 5;
  uVar3 = lVar2 * -0x590b21642c8590b2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x2c8590b21642c7 < (ulong)(lVar2 * -0x2c8590b21642c859)) {
    uVar1 = 0x590b21642c8590;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x590b21642c8590 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x2e0);
  }
  lVar4 = lVar2 + lVar4 * 0x20;
                    /* try { // try from 01000648 to 01000653 has its CatchHandler @ 01000720 */
  FUN_00f9afb4(lVar4,param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x2e0;
  if (pvVar5 == __ptr) {
    *param_1 = lVar4;
    param_1[1] = lVar4 + 0x2e0;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 01000688 to 0100068b has its CatchHandler @ 01000728 */
      FUN_00f9afb4(lVar4 + lVar6 + -0x2e0,(long)pvVar5 + lVar6 + -0x2e0);
      lVar6 = lVar6 + -0x2e0;
    } while ((long)__ptr - (long)pvVar5 != lVar6);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = lVar4 + lVar6;
    param_1[1] = lVar4 + 0x2e0;
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0x2e0);
      FUN_00f9b118(param_1 + 2,pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 01000760  FUN_01000760  size=508

void FUN_01000760(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * -0x2492492492492492;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x249249249249248 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar9 = lVar4 + lVar6 * 8;
                    /* try { // try from 01000814 to 0100081f has its CatchHandler @ 0100097c */
  FUN_01911874(lVar9,param_2);
                    /* try { // try from 01000830 to 01000833 has its CatchHandler @ 0100095c */
  FUN_01911874(lVar4 + lVar6 * 8 + 0x18,param_2 + 0x18);
  *(undefined8 *)(lVar4 + lVar6 * 8 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x38;
  if (pvVar8 == __ptr) {
    *param_1 = lVar9;
    param_1[1] = lVar9 + 0x38;
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar6 + -0x30);
      uVar10 = *(undefined8 *)((long)pvVar8 + lVar6 + -0x38);
      lVar2 = lVar9 + lVar6;
      lVar7 = lVar6 + -0x38;
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)pvVar8 + lVar6 + -0x28);
      *(undefined8 *)(lVar2 + -0x30) = uVar11;
      *(undefined8 *)(lVar2 + -0x38) = uVar10;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar6 + -0x18);
      uVar10 = *(undefined8 *)((long)pvVar8 + lVar6 + -0x20);
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x30) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x28) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x38) = 0;
      *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar6 + -0x10);
      *(undefined8 *)(lVar2 + -0x18) = uVar11;
      *(undefined8 *)(lVar2 + -0x20) = uVar10;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x18) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x10) = 0;
      *(undefined8 *)((long)pvVar8 + lVar6 + -0x20) = 0;
      *(undefined8 *)(lVar2 + -8) = *(undefined8 *)((long)pvVar8 + lVar6 + -8);
      lVar6 = lVar7;
    } while ((long)__ptr - (long)pvVar8 != lVar7);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = lVar9 + lVar7;
    param_1[1] = lVar9 + 0x38;
    param_1[2] = lVar4;
    for (; pvVar8 != __ptr; pvVar8 = (void *)((long)pvVar8 + -0x38)) {
      if ((*(byte *)((long)pvVar8 + -0x20) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar8 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar8 + -0x10));
        bVar3 = *(byte *)((long)pvVar8 + -0x38);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar8 + -0x28));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01000994  FUN_01000994  size=432

void FUN_01000994(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  uint uVar2;
  byte *pbVar3;
  void *pvVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *local_70;
  byte *local_68;
  byte *local_60;
  void *pvStack_58;
  long *local_50;
  long local_38;
  
  lVar8 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
  if (0xcccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_50 = param_1 + 2;
  lVar6 = *local_50 - *param_1 >> 6;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x66666666666665 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0xcccccccccccccc;
  }
  if (uVar1 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (0xcccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar4 = (void *)FUN_0068b3fc(uVar1 * 0x140);
  }
  pbVar10 = (byte *)((long)pvVar4 + lVar8 * 0x40);
  pvStack_58 = (void *)((long)pvVar4 + uVar1 * 0x140);
  local_70 = pvVar4;
  local_68 = pbVar10;
  local_60 = pbVar10;
                    /* try { // try from 01000a48 to 01000a53 has its CatchHandler @ 01000b64 */
  FUN_01911874(pbVar10,param_2);
  uVar13 = *(undefined8 *)(param_2 + 0x20);
  uVar12 = *(undefined8 *)(param_2 + 0x38);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  local_38 = (long)pvVar4 + lVar8 * 0x40 + 0x68;
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x20) = uVar13;
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x38) = uVar12;
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x30) = uVar11;
  uVar12 = *(undefined8 *)(param_2 + 0x48);
  uVar11 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x48) = uVar12;
  *(undefined8 *)((long)pvVar4 + lVar8 * 0x40 + 0x40) = uVar11;
  uVar2 = *(uint *)(param_2 + 0x60);
                    /* try { // try from 01000a88 to 01000a97 has its CatchHandler @ 01000b44 */
  FUN_00f9b3f8(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_38,param_2 + 0x68,param_5,param_6,0,0);
  local_60 = pbVar10 + 0x140;
  *(uint *)((long)pvVar4 + lVar8 * 0x40 + 0x60) =
       *(uint *)(param_2 + 0x60) ^ (int)*(uint *)(param_2 + 0x60) >> 0x1f;
                    /* try { // try from 01000ab4 to 01000abf has its CatchHandler @ 01000b64 */
  FUN_01000bd0(param_1,&local_70);
  pbVar10 = local_68;
  while (pbVar3 = local_60, local_60 != pbVar10) {
    pbVar9 = local_60 + -0x140;
    uVar2 = *(uint *)(local_60 + -0xe0);
    pbVar5 = local_60 + -0xd8;
                    /* try { // try from 01000ae4 to 01000af3 has its CatchHandler @ 01000bcc */
    local_60 = pbVar9;
    FUN_00f9b600(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_38,pbVar5,param_5,param_6,0,0);
    if ((*pbVar9 & 1) != 0) {
      free(*(void **)(pbVar3 + -0x130));
    }
  }
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  return;
}


// ==== 01000bd0  FUN_01000bd0  size=260

void FUN_01000bd0(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_48;
  
  lVar3 = *param_1;
  if (param_1[1] == lVar3) {
    lVar4 = param_2[1];
  }
  else {
    lVar4 = param_2[1];
    lVar5 = param_1[1];
    do {
      lVar2 = lVar5 + -0x140;
      FUN_01911874(lVar4 + -0x140,lVar2);
      uVar8 = *(undefined8 *)(lVar5 + -0x118);
      uVar7 = *(undefined8 *)(lVar5 + -0x120);
      uVar6 = *(undefined8 *)(lVar5 + -0x110);
      *(undefined8 *)(lVar4 + -0x108) = *(undefined8 *)(lVar5 + -0x108);
      *(undefined8 *)(lVar4 + -0x110) = uVar6;
      *(undefined8 *)(lVar4 + -0x118) = uVar8;
      *(undefined8 *)(lVar4 + -0x120) = uVar7;
      uVar7 = *(undefined8 *)(lVar5 + -0xf8);
      uVar6 = *(undefined8 *)(lVar5 + -0x100);
      local_48 = lVar4 + -0xd8;
      *(undefined8 *)(lVar4 + -0xf0) = *(undefined8 *)(lVar5 + -0xf0);
      *(undefined8 *)(lVar4 + -0xf8) = uVar7;
      *(undefined8 *)(lVar4 + -0x100) = uVar6;
      uVar1 = *(uint *)(lVar5 + -0xe0);
                    /* try { // try from 01000c4c to 01000c5b has its CatchHandler @ 01000cd4 */
      FUN_00f9b3f8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_48,lVar5 + -0xd8,param_5,param_6,0,0);
      *(uint *)(lVar4 + -0xe0) = *(uint *)(lVar5 + -0xe0) ^ (int)*(uint *)(lVar5 + -0xe0) >> 0x1f;
      lVar4 = param_2[1] + -0x140;
      param_2[1] = lVar4;
      lVar5 = lVar2;
    } while (lVar3 != lVar2);
    lVar3 = *param_1;
  }
  *param_1 = lVar4;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


// ==== 01003628  FUN_01003628  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01003628(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 local_21;
  undefined7 uStack_20;
  
  lVar5 = _UNK_00411d58;
  lVar4 = _DAT_00411d50;
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  uVar8 = *(undefined8 *)((long)param_2 + 1);
  uVar2 = *(undefined1 *)param_2;
  uStack_20 = (undefined7)((ulong)param_2[1] >> 8);
  local_21 = (undefined1)((ulong)uVar8 >> 0x38);
  *param_2 = 0;
  param_2[1] = 0;
  lVar9 = param_2[2];
  param_2[2] = 0;
  uVar1 = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_1 + 1) = 7;
  puVar6 = PTR_DAT_019a2f30;
  param_1[2] = (long)"IMU Data Issue";
  param_1[4] = lVar5;
  param_1[3] = lVar4;
  *(undefined1 *)(param_1 + 5) = uVar2;
  *param_1 = (long)(puVar6 + 0x10);
  *(undefined4 *)(param_1 + 8) = uVar1;
  param_1[6] = CONCAT71(uStack_20,local_21);
  param_1[7] = lVar9;
  *(undefined8 *)((long)param_1 + 0x29) = uVar8;
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01004d54  FUN_01004d54  size=920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01004d54(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  void *pvVar12;
  long *local_140;
  byte local_138 [16];
  void *local_128;
  byte local_120 [16];
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  long *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  double local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  double local_50;
  undefined8 local_48;
  
  local_80 = *param_2;
  uStack_78 = 0;
  FUN_018808a0(&local_70,"Controller {}:",0xe,4,&local_80);
                    /* try { // try from 01004d98 to 01004dab has its CatchHandler @ 010051cc */
  FUN_010053dc(&local_88,&local_70,&DAT_0040e0d9);
  if (((ulong)local_70 & 1) != 0) {
    free(local_60);
  }
                    /* try { // try from 01004dc0 to 01004dc7 has its CatchHandler @ 010051e8 */
  uVar9 = FUN_01010bb4(param_2 + 4);
  plVar1 = local_88;
  if ((uVar9 & 1) == 0) {
                    /* try { // try from 01005038 to 0100503f has its CatchHandler @ 010051e8 */
    local_90 = (char *)FUN_0068b3fc(0x50);
    uVar8 = s_No_samples_have_been_received__C_003c5bfa._56_8_;
    uVar7 = s_No_samples_have_been_received__C_003c5bfa._48_8_;
    uVar6 = s_No_samples_have_been_received__C_003c5bfa._32_8_;
    uVar5 = s_No_samples_have_been_received__C_003c5bfa._24_8_;
    uVar4 = s_No_samples_have_been_received__C_003c5bfa._16_8_;
    uVar3 = s_No_samples_have_been_received__C_003c5bfa._8_8_;
    uVar2 = s_No_samples_have_been_received__C_003c5bfa._0_8_;
    uStack_98 = _UNK_00413d28;
    local_a0 = _DAT_00413d20;
    *(undefined8 *)(local_90 + 0x28) = s_No_samples_have_been_received__C_003c5bfa._40_8_;
    *(undefined8 *)(local_90 + 0x20) = uVar6;
    *(undefined8 *)(local_90 + 0x38) = uVar8;
    *(undefined8 *)(local_90 + 0x30) = uVar7;
    *(undefined8 *)(local_90 + 8) = uVar3;
    *(undefined8 *)local_90 = uVar2;
    *(undefined8 *)(local_90 + 0x18) = uVar5;
    *(undefined8 *)(local_90 + 0x10) = uVar4;
    local_90[0x40] = '\0';
                    /* try { // try from 0100506c to 01005077 has its CatchHandler @ 010051b0 */
    FUN_013ffd50(plVar1,&local_a0);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    local_a8 = local_88;
    local_88 = (long *)0x0;
                    /* try { // try from 01005094 to 0100509f has its CatchHandler @ 01005190 */
    FUN_013ffc3c(param_3,&local_a8);
    plVar1 = local_a8;
    local_a8 = (long *)0x0;
  }
  else {
    dVar11 = (double)param_2[0x12];
                    /* try { // try from 01004dd0 to 01004dd7 has its CatchHandler @ 010051c8 */
    dVar10 = (double)FUN_01010bd4(param_2 + 4);
    plVar1 = local_88;
    pvVar12 = (void *)(dVar10 * 500.0 + 1.0);
    dVar10 = (dVar11 * 100.0) / (double)pvVar12;
    if (*(double *)(PTR_DAT_019a2f90 + 0x10) < dVar10) {
      local_60 = *(void **)(PTR_DAT_019a2f90 + 0x10);
      local_68 = 0;
      local_58 = 0;
                    /* try { // try from 01004e28 to 01004e43 has its CatchHandler @ 010051ec */
      local_70 = dVar10;
      FUN_018808a0(local_c0,"IMU: Dropped Percentage ({}%) > Threshold ({}%)! (FAIL)",0x37,0xaa,
                   &local_70);
                    /* try { // try from 01004e44 to 01004e4f has its CatchHandler @ 0100511c */
      FUN_01400484(plVar1,local_c0);
      if ((local_c0[0] & 1) != 0) {
        free(local_b0);
      }
    }
    plVar1 = local_88;
    if (0.0 < (double)param_2[0x2e]) {
      local_70 = (double)param_2[0x2e];
      local_68 = 0;
                    /* try { // try from 01004e80 to 01004e9b has its CatchHandler @ 010051ec */
      FUN_018808a0(local_d8,
                   "IMU: Capture period since last report exceeded threshold (at least 1 packet dropped/delayed). Largest period: {}s (WARNING)\n"
                   ,0x7c,10,&local_70);
                    /* try { // try from 01004e9c to 01004ea7 has its CatchHandler @ 01005104 */
      FUN_013ffd50(plVar1,local_d8);
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
    }
    plVar1 = local_88;
    if (0 < (int)param_2[0x2f]) {
      local_70 = (double)param_2[0x2f];
      local_68 = 0;
                    /* try { // try from 01004ed4 to 01004eef has its CatchHandler @ 010051ec */
      FUN_018808a0(local_f0,
                   "IMU: Got accel saturations since last report. # accel saturations: {} (WARNING)"
                   ,0x4f,1,&local_70);
                    /* try { // try from 01004ef0 to 01004efb has its CatchHandler @ 0100514c */
      FUN_013ffd50(plVar1,local_f0);
      if ((local_f0[0] & 1) != 0) {
        free(local_e0);
      }
    }
    plVar1 = local_88;
    if (0 < SUB84(*(double *)((long)param_2 + 0x17c),0)) {
      local_70 = *(double *)((long)param_2 + 0x17c);
      local_68 = 0;
                    /* try { // try from 01004f28 to 01004f43 has its CatchHandler @ 010051ec */
      FUN_018808a0(local_108,
                   "IMU: Got gyro saturations since last report. # gyro saturations: {} (WARNING)",
                   0x4d,1,&local_70);
                    /* try { // try from 01004f44 to 01004f4f has its CatchHandler @ 01005134 */
      FUN_013ffd50(plVar1,local_108);
      if ((local_108[0] & 1) != 0) {
        free(local_f8);
      }
    }
    plVar1 = local_88;
    if (0.0 < (double)param_2[3]) {
      local_70 = (double)param_2[3];
      local_68 = 0;
                    /* try { // try from 01004f80 to 01004f9b has its CatchHandler @ 010051ec */
      FUN_018808a0(local_120,"IMU: Largest capture period since start of tracking session: {}s\n",
                   0x41,10,&local_70);
                    /* try { // try from 01004f9c to 01004fa7 has its CatchHandler @ 010050ec */
      FUN_013ffc64(plVar1,local_120);
      if ((local_120[0] & 1) != 0) {
        free(local_110);
      }
    }
    plVar1 = local_88;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
                    /* try { // try from 01004fd4 to 01004fef has its CatchHandler @ 010051ec */
    local_70 = dVar11;
    local_60 = pvVar12;
    local_50 = dVar10;
    FUN_018808a0(local_138,"IMU: Total Dropped: {}, Total Sample Count: {} ({}%)\n",0x35,0xaaa,
                 &local_70);
                    /* try { // try from 01004ff0 to 01004ffb has its CatchHandler @ 01005178 */
    FUN_013ffc64(plVar1,local_138);
    if ((local_138[0] & 1) != 0) {
      free(local_128);
    }
    local_140 = local_88;
    local_88 = (long *)0x0;
                    /* try { // try from 01005018 to 01005023 has its CatchHandler @ 01005164 */
    FUN_013ffc3c(param_3,&local_140);
    plVar1 = local_140;
    local_140 = (long *)0x0;
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  plVar1 = local_88;
  local_88 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}


// ==== 010053dc  FUN_010053dc  size=260

void FUN_010053dc(undefined8 *param_1,ulong *param_2,char *param_3)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_78;
  size_t local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  uVar1 = FUN_0068b3fc(0x58);
  uStack_58 = param_2[1];
  local_60 = *param_2;
  local_50 = (void *)param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 010054d8 to 010054df has its CatchHandler @ 01005518 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_01005484;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0100545c to 01005463 has its CatchHandler @ 01005518 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_78 = uVar2 | 1;
    local_70 = __n;
    local_68 = __dest;
  }
  memcpy(__dest,param_3,__n);
LAB_01005484:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 01005488 to 0100549b has its CatchHandler @ 010054e0 */
  FUN_01400a68(uVar1,&local_60,&local_78,0);
  *param_1 = uVar1;
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 01005b58  FUN_01005b58  size=228

void FUN_01005b58(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  long lVar1;
  float fVar2;
  byte local_b0 [16];
  void *local_a0;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_017c7c6c(auStack_90,0,param_1,param_3 + 0x10,param_3 + 0x50,param_3 + 0x80,param_3 + 0x68,
               *(undefined1 *)(param_3 + 0x200));
  fVar2 = (float)FUN_01639ce0(param_2 + 0x2a0,param_3 + 0x30,*(undefined1 *)(param_3 + 0x200));
  *(double *)(param_2 + 0x3a8) = (double)fVar2;
  fVar2 = (float)FUN_01639ce0(param_2 + 0x2f8,auStack_70,*(undefined1 *)(param_3 + 0x200));
  *(double *)(param_2 + 0x3b0) = (double)fVar2;
  FUN_01010640(local_b0,param_2,param_4,param_5,param_6,0);
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01005cc4  FUN_01005cc4  size=620

int FUN_01005cc4(long param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = (double)FUN_01010bd4(param_1 + 0x150);
  dVar4 = 0.0;
  dVar5 = 0.0;
  if (0.0 < dVar3 / 60.0) {
    dVar5 = (double)(int)((double)(*(int *)(param_1 + 0x18c) + *(int *)(param_1 + 0x188) +
                                  *(int *)(param_1 + 400)) / (dVar3 / 60.0));
  }
  dVar3 = (double)FUN_01010bd4(param_1);
  if (0.0 < dVar3 / 60.0) {
    dVar4 = (double)(int)((double)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x38) +
                                  *(int *)(param_1 + 0x40)) / (dVar3 / 60.0));
  }
  iVar2 = 1;
  dVar3 = ABS(*(double *)(param_1 + 0x3a8));
  if ((dVar3 != INFINITY) && (!NAN(dVar3))) {
    if (*(double *)(param_1 + 0x3a8) <= *(double *)(PTR_DAT_019a2fd8 + 0x10)) {
      iVar2 = 1;
    }
    else if ((PTR_PTR_01998330[0x10] & 0xe) == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 2;
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                         "High jitter warning.",0x14);
    }
  }
  if (dVar5 <= *(double *)(PTR_DAT_019a2fe0 + 0x10)) {
    if (*(double *)(PTR_DAT_019a2fe8 + 0x10) < dVar5) {
      if ((PTR_PTR_01998330[0x10] & 0xe) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 2;
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                           "Camera data issues warning.",0x1b);
      }
    }
  }
  else if ((PTR_PTR_01998330[0x10] & 0xe) == 0) {
    iVar2 = 3;
  }
  else {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                       "Camera data issues critical!",0x1c);
    iVar2 = 3;
  }
  if (dVar4 <= *(double *)(PTR_DAT_019a2ff0 + 0x10)) {
    if (*(double *)(PTR_DAT_019a2ff8 + 0x10) < dVar4) {
      if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                           "IMU data issues warning. ",0x19);
      }
      iVar1 = 2;
      if (iVar2 == 3) {
        iVar1 = 3;
      }
      return iVar1;
    }
  }
  else {
    if ((PTR_PTR_01998330[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                         "IMU data issues critical!",0x19);
    }
    iVar2 = 3;
  }
  return iVar2;
}


// ==== 010083c4  FUN_010083c4  size=124

ulong FUN_010083c4(long param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  ulong uVar1;
  
  FUN_01910b30(param_1 + 0x28);
                    /* try { // try from 010083f8 to 01008407 has its CatchHandler @ 01008440 */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                    (*(long **)(param_1 + 0x10),param_2 & 0xffffffff,param_3,param_4);
  FUN_01910b6c(param_1 + 0x28);
  if (uVar1 < param_3) {
    FUN_018f547c(param_1 + (param_2 & 0xffffffff) * 0x30 + 0x50);
  }
  return uVar1;
}


// ==== 01008454  FUN_01008454  size=408

uint FUN_01008454(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_70;
  char local_68;
  
  lVar2 = FUN_018f5418();
  lVar7 = *(long *)(param_1 + 8);
  local_70 = param_1 + 0x28;
  local_68 = '\x01';
  FUN_01910b30(local_70);
  do {
                    /* try { // try from 010084fc to 01008513 has its CatchHandler @ 010085ec */
    uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
                      (*(long **)(param_1 + 0x10),param_2 & 0xffffffff,param_3,param_4,param_5,
                       param_6);
    if ((uVar1 & 0xfffffffd) == 0) goto LAB_010085b8;
    lVar3 = FUN_018f5418();
    lVar3 = (lVar7 + lVar2) - lVar3;
    if (lVar3 < 1) break;
    lVar4 = FUN_018f5418();
    lVar5 = FUN_018f5390();
    if (lVar5 == 0) {
      lVar5 = 0;
      lVar6 = 0x7fffffffffffffff;
      if (-1 < 0x7fffffffffffffff - lVar3) goto LAB_010084d0;
    }
    else {
      if (lVar5 < 1) {
        if (-0x20c49ba5e353f8 < lVar5) goto LAB_01008598;
        lVar5 = -0x8000000000000000;
      }
      else if (lVar5 < 0x20c49ba5e353f8) {
LAB_01008598:
        lVar5 = lVar5 * 1000;
        lVar6 = 0x7fffffffffffffff;
        if (lVar5 - (0x7fffffffffffffff - lVar3) != 0 && 0x7fffffffffffffff - lVar3 <= lVar5)
        goto LAB_010084d4;
      }
      else {
        lVar5 = 0x7fffffffffffffff;
        lVar6 = 0x7fffffffffffffff;
        if (0x7fffffffffffffff - lVar3 < 0x7fffffffffffffff) goto LAB_010084d4;
      }
LAB_010084d0:
      lVar6 = lVar5 + lVar3;
    }
LAB_010084d4:
    FUN_018f54d0(param_1 + (param_2 & 0xffffffff) * 0x30 + 0x50,&local_70,lVar6);
    lVar5 = FUN_018f5418();
  } while (lVar5 - lVar4 < lVar3);
  uVar1 = 1;
LAB_010085b8:
  if (local_68 != '\0') {
    FUN_01910b6c(local_70);
  }
  return uVar1;
}


// ==== 01008608  FUN_01008608  size=64

void FUN_01008608(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x28);
                    /* try { // try from 01008630 to 01008637 has its CatchHandler @ 01008648 */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(*(long **)(param_1 + 0x10),param_2);
  FUN_01910b6c(param_1 + 0x28);
  return;
}


// ==== 0100865c  FUN_0100865c  size=84

undefined1  [16] FUN_0100865c(long param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  
  FUN_01910b30(param_1 + 0x28);
                    /* try { // try from 01008684 to 0100868b has its CatchHandler @ 010086b0 */
  auVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))(*(long **)(param_1 + 0x10),param_2);
  FUN_01910b6c(param_1 + 0x28);
  return auVar1;
}


// ==== 010086c4  FUN_010086c4  size=220

void FUN_010086c4(undefined8 *param_1,long param_2,long *param_3,long param_4)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_2 + 8);
  if (*(char *)(lVar3 + 8) == '\0') {
    *(long *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + 1;
    plVar2 = (long *)FUN_016f102c(lVar3,0x120,8);
    *(long **)(lVar3 + 0x18) = plVar2;
    puVar1 = PTR_DAT_019a3078;
    *plVar2 = lVar3;
    plVar2[1] = 1;
    plVar2[2] = (long)(puVar1 + 0x10);
    plVar2[3] = param_4;
    puVar1 = PTR_FUN_019a3080;
    lVar3 = *param_3;
    *param_3 = 0;
    plVar2[4] = lVar3;
    lVar4 = param_3[2];
    lVar3 = param_3[1];
    plVar2[8] = 0;
    plVar2[7] = 0;
    plVar2[0x23] = 0;
    plVar2[0x20] = 0;
    plVar2[0x1f] = 0;
    plVar2[0x22] = 0;
    plVar2[0x21] = 0;
    plVar2[0x1c] = 0;
    plVar2[0x1b] = 0;
    plVar2[0x1e] = 0;
    plVar2[0x1d] = 0;
    plVar2[0x18] = 0;
    plVar2[0x17] = 0;
    plVar2[0x1a] = 0;
    plVar2[0x19] = 0;
    plVar2[0x14] = 0;
    plVar2[0x13] = 0;
    plVar2[0x16] = 0;
    plVar2[0x15] = 0;
    plVar2[0x10] = 0;
    plVar2[0xf] = 0;
    plVar2[0x12] = 0;
    plVar2[0x11] = 0;
    plVar2[0xc] = 0;
    plVar2[0xb] = 0;
    plVar2[0xe] = 0;
    plVar2[0xd] = 0;
    plVar2[10] = 0;
    plVar2[9] = 0;
    plVar2[6] = lVar4;
    plVar2[5] = lVar3;
    *param_1 = plVar2 + 2;
    param_1[1] = 0;
    param_1[2] = puVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 010087a0  FUN_010087a0  size=104

void FUN_010087a0(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019a3078 + 0x10);
  FUN_018f5564(param_1 + 0x1c);
  FUN_018f5564(param_1 + 0x16);
  FUN_018f5564(param_1 + 0x10);
  FUN_018f5564(param_1 + 10);
  FUN_01910d74(param_1 + 5);
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 != 0) {
                    /* try { // try from 010087f8 to 010087fb has its CatchHandler @ 01008808 */
    (*(code *)param_1[4])(lVar1 + param_1[3]);
  }
  return;
}


// ==== 0100880c  FUN_0100880c  size=108

void FUN_0100880c(long *param_1)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_019a3078 + 0x10);
  FUN_018f5564(param_1 + 0x1c);
  FUN_018f5564(param_1 + 0x16);
  FUN_018f5564(param_1 + 0x10);
  FUN_018f5564(param_1 + 10);
  FUN_01910d74(param_1 + 5);
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 != 0) {
                    /* try { // try from 01008864 to 01008867 has its CatchHandler @ 01008878 */
    (*(code *)param_1[4])(lVar1 + param_1[3]);
  }
  free(param_1);
  return;
}


// ==== 0100887c  FUN_0100887c  size=128

void FUN_0100887c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + -8);
  if (lVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + lVar2 * 0x110);
    do {
      puVar1 = puVar1 + -0x22;
      (**(code **)*puVar1)(puVar1);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_1 + -0x10);
  if (*(char *)(lVar2 + 9) == '\x01') {
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(released_)",
               "A Handle<> instance is being released before the heap had been released.",0x48);
}


// ==== 010088fc  FUN_010088fc  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010088fc(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  char *local_30;
  
  FUN_014365f0(param_1);
  switch(*param_2) {
  case 0:
                    /* try { // try from 0100893c to 01008a67 has its CatchHandler @ 01008a68 */
    local_30 = (char *)FUN_0068b3fc(0x30);
    uStack_38 = _UNK_00413ca8;
    local_40 = _DAT_00413ca0;
    uVar4 = s_CentralPupilFrameXLeftYUpZForwar_003a5507._24_8_;
    uVar3 = s_CentralPupilFrameXLeftYUpZForwar_003a5507._16_8_;
    uVar2 = s_CentralPupilFrameXLeftYUpZForwar_003a5507._8_8_;
    uVar1 = s_CentralPupilFrameXLeftYUpZForwar_003a5507._0_8_;
    local_30[0x20] = 'd';
    *(undefined8 *)(local_30 + 8) = uVar2;
    *(undefined8 *)local_30 = uVar1;
    *(undefined8 *)(local_30 + 0x18) = uVar4;
    *(undefined8 *)(local_30 + 0x10) = uVar3;
    local_30[0x21] = '\0';
    break;
  case 1:
    local_30 = (char *)FUN_0068b3fc(0x30);
    uVar3 = s_CentralPupilFrameXRightYUpZBackw_003a614d._24_8_;
    uVar2 = s_CentralPupilFrameXRightYUpZBackw_003a614d._16_8_;
    uVar1 = s_CentralPupilFrameXRightYUpZBackw_003a614d._0_8_;
    uStack_38 = _UNK_00411928;
    local_40 = _DAT_00411920;
    *(undefined8 *)(local_30 + 8) = s_CentralPupilFrameXRightYUpZBackw_003a614d._8_8_;
    *(undefined8 *)local_30 = uVar1;
    *(undefined8 *)(local_30 + 0x18) = uVar3;
    *(undefined8 *)(local_30 + 0x10) = uVar2;
    local_30[0x1f] = 'w';
    local_30[0x20] = 'a';
    local_30[0x21] = 'r';
    local_30[0x22] = 'd';
    local_30[0x23] = '\0';
    break;
  case 2:
    local_40 = 0x6d6f747375430c;
    break;
  case 3:
    local_40 = 0x6e776f6e6b6e550e;
    uStack_38 = uStack_38 & 0xffffffffffffff00;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0143673c(param_1,"Type","",&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  FUN_01911874(local_58,param_2 + 2);
  FUN_0143673c(param_1,"ChildLabel","",local_58);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 01008a7c  FUN_01008a7c  size=1060

void FUN_01008a7c(undefined8 param_1,undefined4 *param_2,long param_3)

{
  undefined3 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte local_70 [16];
  void *local_60;
  byte local_58;
  undefined4 local_57;
  undefined2 uStack_53;
  char cStack_51;
  char cStack_50;
  char cStack_4f;
  char cStack_4e;
  char cStack_4d;
  char cStack_4c;
  char cStack_4b;
  undefined2 uStack_4a;
  undefined4 uStack_48;
  uint uStack_44;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  if (param_3 != 3) {
    local_40 = "version";
    local_30 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_28 = 3;
    lStack_38 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version == calib_structs::kMinimumCalibrationFormatVersion",&local_40,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
  switch(*param_2) {
  case 0:
    uVar1 = 0x6b6e55;
    uVar4 = 0x6e776f6e;
    goto LAB_01008de8;
  case 1:
    cStack_4f = 'd';
    uVar2 = s_no_device_provided_to_configureO_003a6270._65_8_;
    goto LAB_01008c34;
  case 2:
    uVar2 = 0x6666696c63616553;
    goto LAB_01008c68;
  case 3:
    uVar1 = 0x617453;
    uVar4 = 0x74656c72;
    goto LAB_01008de8;
  case 4:
    local_57 = 0x6c657453;
    uStack_53 = 0x616c;
    goto LAB_01008d48;
  case 5:
    local_57 = 0x74666952;
    uStack_53 = 0x53;
    goto LAB_01008d9c;
  case 6:
    local_57 = 0x73657551;
    uStack_53 = 0x74;
    goto LAB_01008d9c;
  case 7:
    local_57 = 0x65727545;
    uStack_53 = 0x616b;
    goto LAB_01008d48;
  case 8:
    local_57 = 0x75746153;
    uStack_53 = 0x6e72;
    goto LAB_01008d48;
  case 9:
    uVar2 = 0x656c69466d6f7246;
    goto LAB_01008c68;
  case 10:
    local_58 = 0x16;
    cStack_4f = 'o';
    cStack_4e = 'n';
    cStack_4d = 'e';
    local_57 = (undefined4)s_MobilePhone_003a14c1._0_8_;
    uStack_53 = SUB82(s_MobilePhone_003a14c1._0_8_,4);
    cStack_51 = SUB81(s_MobilePhone_003a14c1._0_8_,6);
    cStack_50 = SUB81(s_MobilePhone_003a14c1._0_8_,7);
    cStack_4c = '\0';
    break;
  case 0xb:
    local_57 = 0x6554634e;
    uStack_53 = 0x6863;
    goto LAB_01008d48;
  case 0xc:
    cStack_4f = 'X';
    uVar2 = s_NavVisVLX_003b067f._0_8_;
    goto LAB_01008c34;
  case 0xd:
    local_58 = 0x18;
    cStack_4f = 'a';
    cStack_4e = 's';
    cStack_4d = 'u';
    cStack_4c = 's';
    local_57 = (undefined4)s_LeicaPegasus_00378190._0_8_;
    uStack_53 = SUB82(s_LeicaPegasus_00378190._0_8_,4);
    cStack_51 = SUB81(s_LeicaPegasus_00378190._0_8_,6);
    cStack_50 = SUB81(s_LeicaPegasus_00378190._0_8_,7);
    cStack_4b = '\0';
    break;
  case 0xe:
    local_57 = 0x61697241;
    uStack_53 = 0x656e;
    goto LAB_01008d48;
  case 0xf:
    uVar2 = 0x79657265746e6f4d;
    goto LAB_01008c68;
  case 0x10:
    uVar3 = 0x6e6f;
    uVar2 = s_Paddington_0038e6ed._0_8_;
    goto LAB_01008dc0;
  case 0x11:
    local_57 = 0x706c6544;
    uStack_53 = 0x6968;
LAB_01008d48:
    local_58 = 0xc;
    cStack_51 = '\0';
    break;
  case 0x12:
    local_58 = 0x10;
    local_57 = 0x6144754c;
    uStack_53 = 0x6f43;
    cStack_51 = 'R';
    cStack_50 = 'i';
    cStack_4f = '\0';
    break;
  case 0x13:
    uVar3 = 0x3256;
    uVar2 = s_LuDaCoRiV2_003b6857._0_8_;
    goto LAB_01008dc0;
  case 0x14:
    uVar2 = 0x69526f4361446f48;
LAB_01008c68:
    local_58 = 0x10;
    local_57 = (undefined4)uVar2;
    uStack_53 = (undefined2)((ulong)uVar2 >> 0x20);
    cStack_51 = (char)((ulong)uVar2 >> 0x30);
    cStack_50 = (char)((ulong)uVar2 >> 0x38);
    cStack_4f = '\0';
    break;
  case 0x15:
    uVar3 = 0x7445;
    uVar2 = s_SeacliffEt_00377f34._0_8_;
    goto LAB_01008dc0;
  case 0x16:
    uVar3 = 0x6b63;
    uVar2 = s_RelocStick_00395765._0_8_;
    goto LAB_01008dc0;
  case 0x17:
    local_57 = 0x7a6e6947;
    uStack_53 = 0x61;
    goto LAB_01008d9c;
  case 0x18:
    local_58 = 0x26;
    cStack_4f = (char)s_CompatibleHalDevice_003a4e05._8_8_;
    cStack_4e = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,1);
    cStack_4d = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,2);
    cStack_4c = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,3);
    cStack_4b = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,4);
    uStack_4a = SUB82(s_CompatibleHalDevice_003a4e05._8_8_,5);
    uStack_48 = CONCAT31(0x656369,SUB81(s_CompatibleHalDevice_003a4e05._8_8_,7));
    local_57 = (undefined4)s_CompatibleHalDevice_003a4e05._0_8_;
    uStack_53 = SUB82(s_CompatibleHalDevice_003a4e05._0_8_,4);
    cStack_51 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,6);
    cStack_50 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,7);
    uStack_44 = uStack_44 & 0xffffff00;
    break;
  case 0x19:
    local_57 = 0x67617453;
    uStack_53 = 0x65;
LAB_01008d9c:
    local_58 = 10;
    break;
  case 0x1a:
    uVar1 = 0x706f54;
    uVar4 = 0x61676e61;
LAB_01008de8:
    local_58 = 0xe;
    local_57 = CONCAT13((char)uVar4,uVar1);
    uStack_53 = (undefined2)((uint)uVar4 >> 8);
    cStack_51 = (char)((uint)uVar4 >> 0x18);
    cStack_50 = '\0';
    break;
  case 0x1b:
    cStack_4f = 'B';
    uVar2 = s_MotiveRGB_003b2651._0_8_;
LAB_01008c34:
    local_58 = 0x12;
    cStack_4e = '\0';
    local_57 = (undefined4)uVar2;
    uStack_53 = SUB82(uVar2,4);
    cStack_51 = SUB81(uVar2,6);
    cStack_50 = SUB81(uVar2,7);
    break;
  case 0x1c:
    uVar3 = 0x6465;
    uVar2 = s_Customized_003a76c0._0_8_;
LAB_01008dc0:
    local_58 = 0x14;
    cStack_4f = (char)uVar3;
    cStack_4e = (char)((ushort)uVar3 >> 8);
    local_57 = (undefined4)uVar2;
    uStack_53 = SUB82(uVar2,4);
    cStack_51 = SUB81(uVar2,6);
    cStack_50 = SUB81(uVar2,7);
    cStack_4d = '\0';
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01008e9c to 01008e9f has its CatchHandler @ 01008ea0 */
    abort();
  }
  FUN_0143673c(param_1,"DeviceClass","",&local_58);
  if ((local_58 & 1) != 0) {
    free((void *)CONCAT44(uStack_44,uStack_48));
  }
                    /* try { // try from 01008e24 to 01008e2b has its CatchHandler @ 01008ea0 */
  FUN_01911874(local_70,param_2 + 2);
  FUN_0143673c(param_1,"BuildVersion","",local_70);
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  return;
}


// ==== 01008eb4  FUN_01008eb4  size=5928

void FUN_01008eb4(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  void *pvVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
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
  byte *local_3c0;
  ulong uStack_3b8;
  ulong local_3b0;
  uint local_3a8;
  undefined4 uStack_3a4;
  long *plStack_3a0;
  void *local_398;
  char local_390;
  byte local_388 [8];
  ulong local_380;
  void *local_378;
  undefined1 local_370 [8];
  long *local_368;
  int *local_360;
  byte local_358;
  undefined7 uStack_357;
  long *plStack_350;
  int *local_348;
  char local_340;
  ulong *local_338;
  ulong local_330;
  ulong local_328;
  ulong *local_320;
  ulong local_318;
  ulong local_310;
  ulong *local_308;
  ulong local_300;
  ulong local_2f8;
  ulong *local_2f0;
  ulong local_2e8;
  ulong local_2e0;
  ulong *local_2d8;
  ulong local_2d0;
  ulong local_2c8;
  ulong *local_2c0;
  ulong local_2b8;
  ulong local_2b0;
  ulong *local_2a8;
  ulong local_2a0;
  ulong local_298;
  ulong *local_290;
  ulong local_288;
  ulong local_280;
  undefined1 auStack_278 [8];
  uint local_270;
  undefined4 uStack_26c;
  byte bStack_268;
  undefined1 uStack_267;
  undefined6 uStack_266;
  int *local_260;
  char local_258;
  undefined7 uStack_257;
  byte local_250;
  undefined1 uStack_24f;
  undefined6 uStack_24e;
  undefined8 uStack_248;
  void *local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  char local_1b0;
  char local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_330 = 0;
  local_318 = 0;
  local_310 = 0;
  local_328 = 0;
  local_300 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  local_2f8 = 0;
  local_2d0 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_2c8 = 0;
  local_2a0 = 0;
  local_288 = 0;
  local_280 = 0;
  local_298 = 0;
  local_338 = &local_330;
  local_320 = &local_318;
  local_308 = &local_300;
  local_2f0 = &local_2e8;
  local_2d8 = &local_2d0;
  local_2c0 = &local_2b8;
  local_2a8 = &local_2a0;
  local_290 = &local_288;
  uVar5 = FUN_014363fc(param_2,"CameraConfigs","");
  if ((uVar5 & 1) == 0) {
LAB_0100925c:
    uVar5 = FUN_014363fc(param_2,"ImuConfigs","");
    if ((uVar5 & 1) != 0) {
      FUN_01435a38(&local_358,param_2,"ImuConfigs","");
      if (local_340 == '\x02') {
                    /* try { // try from 0100929c to 010092a7 has its CatchHandler @ 0100a650 */
        FUN_01911874(&local_270,&local_358);
        bVar2 = true;
        *(undefined1 *)(param_1 + 0x18) = 2;
        param_1[2] = (ulong)local_260;
        param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
        *param_1 = CONCAT44(uStack_26c,local_270);
      }
      else {
        if (local_340 != '\x01') goto LAB_0100a5bc;
        local_368 = plStack_350;
        if (plStack_350 != (long *)0x0) {
          FUN_0192a820(1,plStack_350 + 1);
        }
        local_360 = local_348;
        if (*local_348 != 5) {
                    /* try { // try from 0100a504 to 0100a51f has its CatchHandler @ 0100a9a8 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar8 = *(long **)(local_348 + 6);
        if (plVar8 != (long *)0x0) {
          do {
                    /* try { // try from 0100933c to 01009343 has its CatchHandler @ 0100a89c */
            FUN_00c5c5e8(local_388,plVar8 + 2);
            uVar5 = (ulong)(local_388[0] >> 1);
            pvVar3 = (void *)((ulong)local_388 | 1);
            if ((local_388[0] & 1) != 0) {
              uVar5 = local_380;
              pvVar3 = local_378;
            }
            FUN_01435a38(&local_3a8,local_370,pvVar3,(long)pvVar3 + uVar5);
            if (local_390 == '\x02') {
                    /* try { // try from 01009378 to 01009383 has its CatchHandler @ 0100a81c */
              FUN_01911874(&local_270,&local_3a8);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = (ulong)local_260;
              param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
              *param_1 = CONCAT44(uStack_26c,local_270);
            }
            else {
              if (local_390 != '\x01') goto LAB_0100a594;
                    /* try { // try from 010093a8 to 010093b3 has its CatchHandler @ 0100a820 */
              FUN_01060a1c(&local_270,&local_3a8);
              if (local_1b0 == '\x02') {
                    /* try { // try from 010093c0 to 010093cb has its CatchHandler @ 0100a734 */
                FUN_01911874(&local_3c0,&local_270);
                *(undefined1 *)(param_1 + 0x18) = 2;
                bVar2 = true;
                param_1[2] = local_3b0;
                param_1[1] = uStack_3b8;
                *param_1 = (ulong)local_3c0;
                if (local_1b0 != '\x02') goto LAB_010093f0;
LAB_01009550:
                piVar7 = local_260;
                if ((local_270 & 1) == 0) goto LAB_01009560;
LAB_0100955c:
                free(piVar7);
              }
              else {
                if (local_1b0 != '\x01') goto LAB_0100a5a0;
                local_3c0 = local_388;
                    /* try { // try from 01009428 to 01009443 has its CatchHandler @ 0100a738 */
                lVar6 = FUN_0100d068(&local_320,local_388,&DAT_00491abc,&local_3c0,auStack_278);
                *(uint *)(lVar6 + 0x38) = local_270;
                if ((*(byte *)(lVar6 + 0x40) & 1) != 0) {
                  free(*(void **)(lVar6 + 0x50));
                }
                *(ulong *)(lVar6 + 0x50) = CONCAT71(uStack_257,local_258);
                *(int **)(lVar6 + 0x48) = local_260;
                *(ulong *)(lVar6 + 0x40) = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
                bStack_268 = 0;
                uStack_267 = 0;
                if ((*(byte *)(lVar6 + 0x58) & 1) != 0) {
                  free(*(void **)(lVar6 + 0x68));
                }
                bVar2 = false;
                *(void **)(lVar6 + 0x68) = local_240;
                *(undefined8 *)(lVar6 + 0x60) = uStack_248;
                *(ulong *)(lVar6 + 0x58) = CONCAT62(uStack_24e,CONCAT11(uStack_24f,local_250));
                local_250 = 0;
                uStack_24f = 0;
                uVar17 = *(undefined8 *)(lVar6 + 0x78);
                uVar13 = *(undefined8 *)(lVar6 + 0x70);
                *(undefined8 *)(lVar6 + 0x78) = uStack_230;
                *(undefined8 *)(lVar6 + 0x70) = local_238;
                uVar9 = *(undefined8 *)(lVar6 + 0x80);
                *(undefined8 *)(lVar6 + 0x80) = local_228;
                uVar18 = *(undefined8 *)(lVar6 + 0x90);
                uVar14 = *(undefined8 *)(lVar6 + 0x88);
                *(undefined8 *)(lVar6 + 0x90) = uStack_218;
                *(undefined8 *)(lVar6 + 0x88) = local_220;
                uVar10 = *(undefined8 *)(lVar6 + 0x98);
                *(undefined8 *)(lVar6 + 0x98) = local_210;
                uVar19 = *(undefined8 *)(lVar6 + 0xc0);
                uVar15 = *(undefined8 *)(lVar6 + 0xb8);
                *(undefined8 *)(lVar6 + 0xb0) = local_1f8;
                *(undefined8 *)(lVar6 + 0xa8) = uStack_200;
                *(undefined8 *)(lVar6 + 0xa0) = local_208;
                *(undefined8 *)(lVar6 + 0xc0) = uStack_1e8;
                *(undefined8 *)(lVar6 + 0xb8) = local_1f0;
                uVar11 = *(undefined8 *)(lVar6 + 200);
                *(undefined8 *)(lVar6 + 200) = local_1e0;
                uVar20 = *(undefined8 *)(lVar6 + 0xd8);
                uVar16 = *(undefined8 *)(lVar6 + 0xd0);
                *(undefined8 *)(lVar6 + 0xd8) = uStack_1d0;
                *(undefined8 *)(lVar6 + 0xd0) = local_1d8;
                uVar12 = *(undefined8 *)(lVar6 + 0xe0);
                *(undefined8 *)(lVar6 + 0xe0) = local_1c8;
                *(undefined8 *)(lVar6 + 0xf0) = uStack_1b8;
                *(undefined8 *)(lVar6 + 0xe8) = local_1c0;
                local_238 = uVar13;
                uStack_230 = uVar17;
                local_228 = uVar9;
                local_220 = uVar14;
                uStack_218 = uVar18;
                local_210 = uVar10;
                local_1f0 = uVar15;
                uStack_1e8 = uVar19;
                local_1e0 = uVar11;
                local_1d8 = uVar16;
                uStack_1d0 = uVar20;
                local_1c8 = uVar12;
                if (local_1b0 == '\x02') goto LAB_01009550;
LAB_010093f0:
                if (local_1b0 == '\x01') {
                  if ((local_250 & 1) != 0) {
                    free(local_240);
                  }
                  if ((bStack_268 & 1) != 0) {
                    piVar7 = (int *)CONCAT71(uStack_257,local_258);
                    goto LAB_0100955c;
                  }
                }
              }
            }
LAB_01009560:
            plVar4 = plStack_3a0;
            if (local_390 == '\x02') {
              if ((local_3a8 & 1) != 0) {
                free(local_398);
              }
            }
            else if (((local_390 == '\x01') && (plStack_3a0 != (long *)0x0)) &&
                    (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_3a0 + 1), lVar6 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            if ((local_388[0] & 1) != 0) {
              free(local_378);
            }
            if (bVar2) {
              bVar2 = true;
              plVar8 = local_368;
              goto joined_r0x010095f4;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        bVar2 = false;
        plVar8 = local_368;
joined_r0x010095f4:
        local_368 = plVar8;
        if ((plVar8 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      plVar8 = plStack_350;
      if (local_340 == '\x02') {
        if ((local_358 & 1) != 0) {
          free(local_348);
        }
      }
      else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
              (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      if (bVar2) goto LAB_0100a454;
    }
    uVar5 = FUN_014363fc(param_2,"MagConfigs","");
    if ((uVar5 & 1) != 0) {
      FUN_01435a38(&local_358,param_2,"MagConfigs","");
      if (local_340 == '\x02') {
                    /* try { // try from 010096bc to 010096c7 has its CatchHandler @ 0100a62c */
        FUN_01911874(&local_270,&local_358);
        bVar2 = true;
        *(undefined1 *)(param_1 + 0x18) = 2;
        param_1[2] = (ulong)local_260;
        param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
        *param_1 = CONCAT44(uStack_26c,local_270);
      }
      else {
        if (local_340 != '\x01') goto LAB_0100a5c4;
        local_368 = plStack_350;
        if (plStack_350 != (long *)0x0) {
          FUN_0192a820(1,plStack_350 + 1);
        }
        local_360 = local_348;
        if (*local_348 != 5) {
                    /* try { // try from 0100a520 to 0100a53b has its CatchHandler @ 0100a9a4 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar8 = *(long **)(local_348 + 6);
        if (plVar8 != (long *)0x0) {
          do {
                    /* try { // try from 01009750 to 01009757 has its CatchHandler @ 0100a824 */
            FUN_00c5c5e8(local_388,plVar8 + 2);
            uVar5 = (ulong)(local_388[0] >> 1);
            pvVar3 = (void *)((ulong)local_388 | 1);
            if ((local_388[0] & 1) != 0) {
              uVar5 = local_380;
              pvVar3 = local_378;
            }
            FUN_01435a38(&local_3a8,local_370,pvVar3,(long)pvVar3 + uVar5);
            if (local_390 == '\x02') {
                    /* try { // try from 0100978c to 01009797 has its CatchHandler @ 0100a774 */
              FUN_01911874(&local_270,&local_3a8);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = (ulong)local_260;
              param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
              *param_1 = CONCAT44(uStack_26c,local_270);
            }
            else {
              if (local_390 != '\x01') goto LAB_0100a59c;
                    /* try { // try from 010097bc to 010097c7 has its CatchHandler @ 0100a778 */
              FUN_0105f5e8(&local_270,&local_3a8);
              if (local_250 == 2) {
                    /* try { // try from 010097d4 to 010097df has its CatchHandler @ 0100a698 */
                FUN_01911874(&local_3c0,&local_270);
                *(undefined1 *)(param_1 + 0x18) = 2;
                bVar2 = true;
                param_1[2] = local_3b0;
                param_1[1] = uStack_3b8;
                *param_1 = (ulong)local_3c0;
                if (local_250 != 2) goto LAB_01009804;
LAB_01009880:
                piVar7 = local_260;
                if ((local_270 & 1) == 0) goto LAB_01009890;
              }
              else {
                if (local_250 != 1) goto LAB_0100a5a8;
                    /* try { // try from 01009828 to 0100983f has its CatchHandler @ 0100a69c */
                local_3c0 = local_388;
                lVar6 = FUN_0100d15c(&local_308,local_388,&DAT_00491abc,&local_3c0,auStack_278);
                *(uint *)(lVar6 + 0x38) = local_270;
                if ((*(byte *)(lVar6 + 0x40) & 1) != 0) {
                  free(*(void **)(lVar6 + 0x50));
                }
                bVar2 = false;
                *(ulong *)(lVar6 + 0x50) = CONCAT71(uStack_257,local_258);
                *(int **)(lVar6 + 0x48) = local_260;
                *(ulong *)(lVar6 + 0x40) = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
                bStack_268 = 0;
                uStack_267 = 0;
                if (local_250 == 2) goto LAB_01009880;
LAB_01009804:
                if ((local_250 != 1) || ((bStack_268 & 1) == 0)) goto LAB_01009890;
                piVar7 = (int *)CONCAT71(uStack_257,local_258);
              }
              free(piVar7);
            }
LAB_01009890:
            plVar4 = plStack_3a0;
            if (local_390 == '\x02') {
              if ((local_3a8 & 1) != 0) {
                free(local_398);
              }
            }
            else if (((local_390 == '\x01') && (plStack_3a0 != (long *)0x0)) &&
                    (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_3a0 + 1), lVar6 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            if ((local_388[0] & 1) != 0) {
              free(local_378);
            }
            if (bVar2) {
              bVar2 = true;
              plVar8 = local_368;
              goto joined_r0x01009924;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        bVar2 = false;
        plVar8 = local_368;
joined_r0x01009924:
        local_368 = plVar8;
        if ((plVar8 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      plVar8 = plStack_350;
      if (local_340 == '\x02') {
        if ((local_358 & 1) != 0) {
          free(local_348);
        }
      }
      else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
              (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      if (bVar2) goto LAB_0100a454;
    }
    uVar5 = FUN_014363fc(param_2,"LidarConfigs","");
    if ((uVar5 & 1) != 0) {
      FUN_01435a38(&local_270,param_2,"LidarConfigs","");
      if (local_258 == '\x02') {
                    /* try { // try from 010099ec to 010099f7 has its CatchHandler @ 0100a614 */
        FUN_01911874(&local_358,&local_270);
        bVar2 = true;
        *(undefined1 *)(param_1 + 0x18) = 2;
        param_1[2] = (ulong)local_348;
        param_1[1] = (ulong)plStack_350;
        *param_1 = CONCAT71(uStack_357,local_358);
      }
      else {
        if (local_258 != '\x01') goto LAB_0100a5cc;
        local_368 = (long *)CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
        if (local_368 != (long *)0x0) {
          FUN_0192a820(1,local_368 + 1);
        }
        local_360 = local_260;
        if (*local_260 != 5) {
                    /* try { // try from 0100a53c to 0100a557 has its CatchHandler @ 0100a9a0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar8 = *(long **)(local_260 + 6);
        if (plVar8 == (long *)0x0) {
          bVar2 = false;
        }
        else {
          do {
                    /* try { // try from 01009a78 to 01009a7f has its CatchHandler @ 0100a7b8 */
            FUN_00c5c5e8(local_388,plVar8 + 2);
            uVar5 = (ulong)(local_388[0] >> 1);
            pvVar3 = (void *)((ulong)local_388 | 1);
            if ((local_388[0] & 1) != 0) {
              uVar5 = local_380;
              pvVar3 = local_378;
            }
            FUN_01435a38(&local_358,local_370,pvVar3,(long)pvVar3 + uVar5);
            if (local_340 == '\x02') {
                    /* try { // try from 01009ab4 to 01009abf has its CatchHandler @ 0100a6c0 */
              FUN_01911874(&local_3a8,&local_358);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = (ulong)local_398;
              param_1[1] = (ulong)plStack_3a0;
              *param_1 = CONCAT44(uStack_3a4,local_3a8);
            }
            else {
              if (local_340 != '\x01') goto LAB_0100a5a4;
                    /* try { // try from 01009b28 to 01009b33 has its CatchHandler @ 0100a6c4 */
              FUN_0105fa50(&local_3a8,&local_358);
              if (local_390 == '\x02') {
                    /* try { // try from 01009b40 to 01009b4b has its CatchHandler @ 0100a65c */
                FUN_01911874(&local_3c0,&local_3a8);
                *(undefined1 *)(param_1 + 0x18) = 2;
                bVar2 = true;
                param_1[2] = local_3b0;
                param_1[1] = uStack_3b8;
                *param_1 = (ulong)local_3c0;
              }
              else {
                if (local_390 != '\x01') goto LAB_0100a5b4;
                    /* try { // try from 01009bb0 to 01009bc7 has its CatchHandler @ 0100a660 */
                local_3c0 = local_388;
                lVar6 = FUN_0100d220(&local_2d8,local_388,&DAT_00491abc,&local_3c0,auStack_278);
                bVar2 = false;
                *(uint *)(lVar6 + 0x38) = local_3a8;
              }
              if ((local_390 == '\x02') && ((local_3a8 & 1) != 0)) {
                free(local_398);
              }
            }
            plVar4 = plStack_350;
            if (local_340 == '\x02') {
              if ((local_358 & 1) != 0) {
                free(local_348);
              }
            }
            else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
                    (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            if ((local_388[0] & 1) != 0) {
              free(local_378);
            }
            if (bVar2) {
              bVar2 = true;
              goto LAB_01009c0c;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
          bVar2 = false;
        }
LAB_01009c0c:
        plVar8 = local_368;
        if ((local_368 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,local_368 + 1), lVar6 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      if (local_258 == '\x02') {
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
      }
      else if (((local_258 == '\x01') &&
               (plVar8 = (long *)CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268)),
               plVar8 != (long *)0x0)) &&
              (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      if (bVar2) goto LAB_0100a454;
    }
    uVar5 = FUN_014363fc(param_2,"BaroConfigs","");
    if ((uVar5 & 1) != 0) {
      FUN_01435a38(&local_358,param_2,"BaroConfigs","");
      if (local_340 == '\x02') {
                    /* try { // try from 01009cd8 to 01009ce3 has its CatchHandler @ 0100a604 */
        FUN_01911874(&local_270,&local_358);
        bVar2 = true;
        *(undefined1 *)(param_1 + 0x18) = 2;
        param_1[2] = (ulong)local_260;
        param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
        *param_1 = CONCAT44(uStack_26c,local_270);
      }
      else {
        if (local_340 != '\x01') goto LAB_0100a5d0;
        local_368 = plStack_350;
        if (plStack_350 != (long *)0x0) {
          FUN_0192a820(1,plStack_350 + 1);
        }
        local_360 = local_348;
        if (*local_348 != 5) {
                    /* try { // try from 0100a558 to 0100a573 has its CatchHandler @ 0100a99c */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar8 = *(long **)(local_348 + 6);
        if (plVar8 != (long *)0x0) {
          do {
                    /* try { // try from 01009d6c to 01009d73 has its CatchHandler @ 0100a770 */
            FUN_00c5c5e8(local_388,plVar8 + 2);
            uVar5 = (ulong)(local_388[0] >> 1);
            pvVar3 = (void *)((ulong)local_388 | 1);
            if ((local_388[0] & 1) != 0) {
              uVar5 = local_380;
              pvVar3 = local_378;
            }
            FUN_01435a38(&local_3a8,local_370,pvVar3,(long)pvVar3 + uVar5);
            if (local_390 == '\x02') {
                    /* try { // try from 01009da8 to 01009db3 has its CatchHandler @ 0100a690 */
              FUN_01911874(&local_270,&local_3a8);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = (ulong)local_260;
              param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
              *param_1 = CONCAT44(uStack_26c,local_270);
            }
            else {
              if (local_390 != '\x01') goto LAB_0100a5ac;
                    /* try { // try from 01009dd8 to 01009de3 has its CatchHandler @ 0100a694 */
              FUN_0140e454(&local_270,&local_3a8);
              if (local_250 == 2) {
                    /* try { // try from 01009df0 to 01009dfb has its CatchHandler @ 0100a630 */
                FUN_01911874(&local_3c0,&local_270);
                *(undefined1 *)(param_1 + 0x18) = 2;
                bVar2 = true;
                param_1[2] = local_3b0;
                param_1[1] = uStack_3b8;
                *param_1 = (ulong)local_3c0;
                if (local_250 != 2) goto LAB_01009e20;
LAB_01009e9c:
                piVar7 = local_260;
                if ((local_270 & 1) == 0) goto LAB_01009eac;
              }
              else {
                if (local_250 != 1) goto LAB_0100a5c0;
                    /* try { // try from 01009e44 to 01009e5b has its CatchHandler @ 0100a634 */
                local_3c0 = local_388;
                lVar6 = FUN_0100d2dc(&local_2f0,local_388,&DAT_00491abc,&local_3c0,auStack_278);
                *(uint *)(lVar6 + 0x38) = local_270;
                if ((*(byte *)(lVar6 + 0x40) & 1) != 0) {
                  free(*(void **)(lVar6 + 0x50));
                }
                bVar2 = false;
                *(ulong *)(lVar6 + 0x50) = CONCAT71(uStack_257,local_258);
                *(int **)(lVar6 + 0x48) = local_260;
                *(ulong *)(lVar6 + 0x40) = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
                bStack_268 = 0;
                uStack_267 = 0;
                if (local_250 == 2) goto LAB_01009e9c;
LAB_01009e20:
                if ((local_250 != 1) || ((bStack_268 & 1) == 0)) goto LAB_01009eac;
                piVar7 = (int *)CONCAT71(uStack_257,local_258);
              }
              free(piVar7);
            }
LAB_01009eac:
            plVar4 = plStack_3a0;
            if (local_390 == '\x02') {
              if ((local_3a8 & 1) != 0) {
                free(local_398);
              }
            }
            else if (((local_390 == '\x01') && (plStack_3a0 != (long *)0x0)) &&
                    (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_3a0 + 1), lVar6 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            if ((local_388[0] & 1) != 0) {
              free(local_378);
            }
            if (bVar2) {
              bVar2 = true;
              plVar8 = local_368;
              goto joined_r0x01009f40;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        bVar2 = false;
        plVar8 = local_368;
joined_r0x01009f40:
        local_368 = plVar8;
        if ((plVar8 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      plVar8 = plStack_350;
      if (local_340 == '\x02') {
        if ((local_358 & 1) != 0) {
          free(local_348);
        }
      }
      else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
              (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      if (bVar2) goto LAB_0100a454;
    }
    uVar5 = FUN_014363fc(param_2,"EtLedRingConfigs","");
    if ((uVar5 & 1) != 0) {
      FUN_01435a38(&local_270,param_2,"EtLedRingConfigs","");
      if (local_258 == '\x02') {
                    /* try { // try from 0100a008 to 0100a013 has its CatchHandler @ 0100a5f4 */
        FUN_01911874(&local_358,&local_270);
        bVar2 = true;
        *(undefined1 *)(param_1 + 0x18) = 2;
        param_1[2] = (ulong)local_348;
        param_1[1] = (ulong)plStack_350;
        *param_1 = CONCAT71(uStack_357,local_358);
      }
      else {
        if (local_258 != '\x01') goto LAB_0100a5d4;
        local_368 = (long *)CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
        if (local_368 != (long *)0x0) {
          FUN_0192a820(1,local_368 + 1);
        }
        local_360 = local_260;
        if (*local_260 != 5) {
                    /* try { // try from 0100a574 to 0100a58f has its CatchHandler @ 0100a998 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar8 = *(long **)(local_260 + 6);
        if (plVar8 == (long *)0x0) {
          bVar2 = false;
        }
        else {
          do {
                    /* try { // try from 0100a094 to 0100a09b has its CatchHandler @ 0100a6bc */
            FUN_00c5c5e8(local_388,plVar8 + 2);
            uVar5 = (ulong)(local_388[0] >> 1);
            pvVar3 = (void *)((ulong)local_388 | 1);
            if ((local_388[0] & 1) != 0) {
              uVar5 = local_380;
              pvVar3 = local_378;
            }
            FUN_01435a38(&local_358,local_370,pvVar3,(long)pvVar3 + uVar5);
            if (local_340 == '\x02') {
                    /* try { // try from 0100a0d0 to 0100a0db has its CatchHandler @ 0100a654 */
              FUN_01911874(&local_3a8,&local_358);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = (ulong)local_398;
              param_1[1] = (ulong)plStack_3a0;
              *param_1 = CONCAT44(uStack_3a4,local_3a8);
            }
            else {
              if (local_340 != '\x01') goto LAB_0100a5b8;
                    /* try { // try from 0100a144 to 0100a14f has its CatchHandler @ 0100a658 */
              FUN_01032ca4(&local_3a8,&local_358);
              if (local_390 == '\x02') {
                    /* try { // try from 0100a15c to 0100a167 has its CatchHandler @ 0100a61c */
                FUN_01911874(&local_3c0,&local_3a8);
                *(undefined1 *)(param_1 + 0x18) = 2;
                bVar2 = true;
                param_1[2] = local_3b0;
                param_1[1] = uStack_3b8;
                *param_1 = (ulong)local_3c0;
              }
              else {
                if (local_390 != '\x01') goto LAB_0100a5c8;
                    /* try { // try from 0100a1cc to 0100a1e3 has its CatchHandler @ 0100a620 */
                local_3c0 = local_388;
                FUN_0100d3a0(&local_290,local_388,&DAT_00491abc,&local_3c0,auStack_278);
                bVar2 = false;
              }
              if ((local_390 == '\x02') && ((local_3a8 & 1) != 0)) {
                free(local_398);
              }
            }
            plVar4 = plStack_350;
            if (local_340 == '\x02') {
              if ((local_358 & 1) != 0) {
                free(local_348);
              }
            }
            else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
                    (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            if ((local_388[0] & 1) != 0) {
              free(local_378);
            }
            if (bVar2) {
              bVar2 = true;
              goto LAB_0100a220;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
          bVar2 = false;
        }
LAB_0100a220:
        plVar8 = local_368;
        if ((local_368 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,local_368 + 1), lVar6 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
      }
      if (local_258 == '\x02') {
        if (((byte)local_270 & 1) != 0) {
          free(local_260);
        }
      }
      else if (((local_258 == '\x01') &&
               (plVar8 = (long *)CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268)),
               plVar8 != (long *)0x0)) &&
              (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      if (bVar2) goto LAB_0100a454;
    }
    *param_1 = (ulong)local_338;
    param_1[1] = local_330;
    param_1[2] = local_328;
    if (local_328 == 0) {
      *param_1 = (ulong)(param_1 + 1);
    }
    else {
      *(ulong **)(local_330 + 0x10) = param_1 + 1;
      local_330 = 0;
      local_328 = 0;
      local_338 = &local_330;
    }
    param_1[3] = (ulong)local_320;
    param_1[4] = local_318;
    param_1[5] = local_310;
    if (local_310 == 0) {
      param_1[3] = (ulong)(param_1 + 4);
    }
    else {
      *(ulong **)(local_318 + 0x10) = param_1 + 4;
      local_318 = 0;
      local_310 = 0;
      local_320 = &local_318;
    }
    param_1[6] = (ulong)local_308;
    param_1[7] = local_300;
    param_1[8] = local_2f8;
    if (local_2f8 == 0) {
      param_1[6] = (ulong)(param_1 + 7);
    }
    else {
      *(ulong **)(local_300 + 0x10) = param_1 + 7;
      local_300 = 0;
      local_2f8 = 0;
      local_308 = &local_300;
    }
    param_1[9] = (ulong)local_2f0;
    param_1[10] = local_2e8;
    param_1[0xb] = local_2e0;
    if (local_2e0 == 0) {
      param_1[9] = (ulong)(param_1 + 10);
    }
    else {
      *(ulong **)(local_2e8 + 0x10) = param_1 + 10;
      local_2e8 = 0;
      local_2e0 = 0;
      local_2f0 = &local_2e8;
    }
    param_1[0xc] = (ulong)local_2d8;
    param_1[0xd] = local_2d0;
    param_1[0xe] = local_2c8;
    if (local_2c8 == 0) {
      param_1[0xc] = (ulong)(param_1 + 0xd);
    }
    else {
      *(ulong **)(local_2d0 + 0x10) = param_1 + 0xd;
      local_2d0 = 0;
      local_2c8 = 0;
      local_2d8 = &local_2d0;
    }
    param_1[0xf] = (ulong)local_2c0;
    param_1[0x10] = local_2b8;
    param_1[0x11] = local_2b0;
    if (local_2b0 == 0) {
      param_1[0xf] = (ulong)(param_1 + 0x10);
    }
    else {
      *(ulong **)(local_2b8 + 0x10) = param_1 + 0x10;
      local_2b8 = 0;
      local_2b0 = 0;
      local_2c0 = &local_2b8;
    }
    param_1[0x12] = (ulong)local_2a8;
    param_1[0x13] = local_2a0;
    param_1[0x14] = local_298;
    if (local_298 == 0) {
      param_1[0x12] = (ulong)(param_1 + 0x13);
    }
    else {
      *(ulong **)(local_2a0 + 0x10) = param_1 + 0x13;
      local_2a0 = 0;
      local_298 = 0;
      local_2a8 = &local_2a0;
    }
    param_1[0x15] = (ulong)local_290;
    param_1[0x16] = local_288;
    param_1[0x17] = local_280;
    if (local_280 == 0) {
      param_1[0x15] = (ulong)(param_1 + 0x16);
    }
    else {
      *(ulong **)(local_288 + 0x10) = param_1 + 0x16;
      local_288 = 0;
      local_280 = 0;
      local_290 = &local_288;
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  else {
    FUN_01435a38(&local_358,param_2,"CameraConfigs","");
    if (local_340 == '\x02') {
                    /* try { // try from 01008f84 to 01008f8f has its CatchHandler @ 0100a688 */
      FUN_01911874(&local_270,&local_358);
      bVar2 = true;
      *(undefined1 *)(param_1 + 0x18) = 2;
      param_1[2] = (ulong)local_260;
      param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
      *param_1 = CONCAT44(uStack_26c,local_270);
    }
    else {
      if (local_340 != '\x01') goto LAB_0100a5b0;
      local_368 = plStack_350;
      if (plStack_350 != (long *)0x0) {
        FUN_0192a820(1,plStack_350 + 1);
      }
      local_360 = local_348;
      if (*local_348 != 5) {
                    /* try { // try from 0100a4e8 to 0100a503 has its CatchHandler @ 0100a9ac */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
      }
      plVar8 = *(long **)(local_348 + 6);
      if (plVar8 != (long *)0x0) {
        do {
                    /* try { // try from 01009010 to 01009017 has its CatchHandler @ 0100a8a0 */
          FUN_00c5c5e8(local_388,plVar8 + 2);
          uVar5 = (ulong)(local_388[0] >> 1);
          pvVar3 = (void *)((ulong)local_388 | 1);
          if ((local_388[0] & 1) != 0) {
            uVar5 = local_380;
            pvVar3 = local_378;
          }
          FUN_01435a38(&local_3a8,local_370,pvVar3,(long)pvVar3 + uVar5);
          if (local_390 == '\x02') {
                    /* try { // try from 0100904c to 01009057 has its CatchHandler @ 0100a828 */
            FUN_01911874(&local_270,&local_3a8);
            *(undefined1 *)(param_1 + 0x18) = 2;
            bVar2 = true;
            param_1[2] = (ulong)local_260;
            param_1[1] = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
            *param_1 = CONCAT44(uStack_26c,local_270);
          }
          else {
            if (local_390 != '\x01') {
                    /* try { // try from 0100a590 to 0100a593 has its CatchHandler @ 0100a6b8 */
              FUN_00c5c824();
              goto LAB_0100a594;
            }
                    /* try { // try from 0100907c to 01009087 has its CatchHandler @ 0100a82c */
            FUN_01034ca4(&local_270,&local_3a8);
            if (local_80 == '\x02') {
                    /* try { // try from 01009094 to 0100909f has its CatchHandler @ 0100a77c */
              FUN_01911874(&local_3c0,&local_270);
              *(undefined1 *)(param_1 + 0x18) = 2;
              bVar2 = true;
              param_1[2] = local_3b0;
              param_1[1] = uStack_3b8;
              *param_1 = (ulong)local_3c0;
            }
            else {
              if (local_80 != '\x01') goto LAB_0100a598;
                    /* try { // try from 010090e4 to 010090fb has its CatchHandler @ 0100a780 */
              local_3c0 = local_388;
              lVar6 = FUN_0100cf24(&local_338,local_388,&DAT_00491abc,&local_3c0,auStack_278);
              *(ulong *)(lVar6 + 0x48) = CONCAT62(uStack_266,CONCAT11(uStack_267,bStack_268));
              *(ulong *)(lVar6 + 0x40) = CONCAT44(uStack_26c,local_270);
              FUN_00f51690(lVar6 + 0x50,&local_260);
              bVar2 = false;
            }
            if (local_80 == '\x02') {
              if ((local_270 & 1) != 0) {
                free(local_260);
              }
            }
            else if (local_80 == '\x01') {
              FUN_00f51cac(&local_260);
            }
          }
          plVar4 = plStack_3a0;
          if (local_390 == '\x02') {
            if ((local_3a8 & 1) != 0) {
              free(local_398);
            }
          }
          else if (((local_390 == '\x01') && (plStack_3a0 != (long *)0x0)) &&
                  (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_3a0 + 1), lVar6 == 0)) {
            (**(code **)(*plVar4 + 0x10))(plVar4);
            FUN_01910a4c(plVar4);
          }
          if ((local_388[0] & 1) != 0) {
            free(local_378);
          }
          if (bVar2) {
            bVar2 = true;
            plVar8 = local_368;
            goto joined_r0x010091d4;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      bVar2 = false;
      plVar8 = local_368;
joined_r0x010091d4:
      local_368 = plVar8;
      if ((plVar8 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar6 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
    }
    plVar8 = plStack_350;
    if (local_340 == '\x02') {
      if ((local_358 & 1) != 0) {
        free(local_348);
      }
    }
    else if (((local_340 == '\x01') && (plStack_350 != (long *)0x0)) &&
            (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_350 + 1), lVar6 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    if (!bVar2) goto LAB_0100925c;
  }
LAB_0100a454:
  FUN_0068d540(&local_290,local_288);
  FUN_0068d540(&local_2a8,local_2a0);
  FUN_0068d540(&local_2c0,local_2b8);
  FUN_0068d540(&local_2d8,local_2d0);
  FUN_00f9c33c(&local_2f0,local_2e8);
  FUN_00f9c33c(&local_308,local_300);
  FUN_00f9c1bc(&local_320,local_318);
  FUN_00f9bfbc(&local_338,local_330);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0100a5d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0100a594:
                    /* try { // try from 0100a594 to 0100a597 has its CatchHandler @ 0100a684 */
  FUN_00c5c824();
LAB_0100a598:
                    /* try { // try from 0100a598 to 0100a59b has its CatchHandler @ 0100a64c */
  FUN_00c5c824();
LAB_0100a59c:
                    /* try { // try from 0100a59c to 0100a59f has its CatchHandler @ 0100a648 */
  FUN_00c5c824();
LAB_0100a5a0:
                    /* try { // try from 0100a5a0 to 0100a5a3 has its CatchHandler @ 0100a628 */
  FUN_00c5c824();
LAB_0100a5a4:
                    /* try { // try from 0100a5a4 to 0100a5a7 has its CatchHandler @ 0100a624 */
  FUN_00c5c824();
LAB_0100a5a8:
                    /* try { // try from 0100a5a8 to 0100a5ab has its CatchHandler @ 0100a610 */
  FUN_00c5c824();
LAB_0100a5ac:
                    /* try { // try from 0100a5ac to 0100a5af has its CatchHandler @ 0100a60c */
  FUN_00c5c824();
LAB_0100a5b0:
                    /* try { // try from 0100a5b0 to 0100a5b3 has its CatchHandler @ 0100a608 */
  FUN_00c5c824();
LAB_0100a5b4:
                    /* try { // try from 0100a5b4 to 0100a5b7 has its CatchHandler @ 0100a600 */
  FUN_00c5c824();
LAB_0100a5b8:
                    /* try { // try from 0100a5b8 to 0100a5bb has its CatchHandler @ 0100a5fc */
  FUN_00c5c824();
LAB_0100a5bc:
                    /* try { // try from 0100a5bc to 0100a5bf has its CatchHandler @ 0100a5f8 */
  FUN_00c5c824();
LAB_0100a5c0:
                    /* try { // try from 0100a5c0 to 0100a5c3 has its CatchHandler @ 0100a5f0 */
  FUN_00c5c824();
LAB_0100a5c4:
                    /* try { // try from 0100a5c4 to 0100a5c7 has its CatchHandler @ 0100a5ec */
  FUN_00c5c824();
LAB_0100a5c8:
                    /* try { // try from 0100a5c8 to 0100a5cb has its CatchHandler @ 0100a5e8 */
  FUN_00c5c824();
LAB_0100a5cc:
                    /* try { // try from 0100a5cc to 0100a5cf has its CatchHandler @ 0100a5e4 */
  FUN_00c5c824();
LAB_0100a5d0:
                    /* try { // try from 0100a5d0 to 0100a5d3 has its CatchHandler @ 0100a5e0 */
  FUN_00c5c824();
LAB_0100a5d4:
                    /* try { // try from 0100a5d4 to 0100a5d7 has its CatchHandler @ 0100a5dc */
  FUN_00c5c824();
  goto LAB_0100a5d8;
}


// ==== 0100a9b0  FUN_0100a9b0  size=3480

void FUN_0100a9b0(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  void *pvVar2;
  undefined2 uVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  byte *local_1c8;
  ulong uStack_1c0;
  ulong local_1b8;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  ulong local_198;
  long *plStack_190;
  int *local_188;
  byte local_180;
  undefined7 uStack_17f;
  long *local_178;
  int *local_170;
  char local_168;
  uint local_160;
  ulong local_158;
  undefined8 uStack_150;
  void *local_148;
  ulong *local_140;
  ulong local_138;
  ulong local_130;
  ulong *local_128;
  ulong local_120;
  ulong local_118;
  ulong *local_110;
  ulong local_108;
  ulong local_100;
  ulong *local_f8;
  ulong local_f0;
  ulong local_e8;
  ulong *local_e0;
  ulong local_d8;
  ulong local_d0;
  undefined1 auStack_c8 [8];
  uint local_c0;
  undefined4 uStack_bc;
  byte bStack_b8;
  undefined1 uStack_b7;
  undefined6 uStack_b6;
  void *local_b0;
  void *local_a8;
  char local_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined8 local_90;
  char local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_160 = 3;
  local_158 = 0;
  uStack_150 = 0;
  local_138 = 0;
  local_130 = 0;
  local_148 = (void *)0x0;
  local_120 = 0;
  local_108 = 0;
  local_100 = 0;
  local_118 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_e8 = 0;
  local_140 = &local_138;
  local_128 = &local_120;
  local_110 = &local_108;
  local_f8 = &local_f0;
  local_e0 = &local_d8;
  uVar7 = FUN_014363fc(param_2,"CameraCad","");
  if ((uVar7 & 1) == 0) {
LAB_0100ac90:
    uVar7 = FUN_014363fc(param_2,&DAT_003aa372,&DAT_003aa378);
    if ((uVar7 & 1) != 0) {
      FUN_01435a38(&local_180,param_2,&DAT_003aa372,&DAT_003aa378);
      if (local_168 == '\x02') {
                    /* try { // try from 0100acd0 to 0100acdb has its CatchHandler @ 0100b7b4 */
        FUN_01911874(&local_c0,&local_180);
        bVar6 = true;
        *(undefined1 *)(param_1 + 0x13) = 2;
        param_1[2] = (ulong)local_b0;
        param_1[1] = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
        *param_1 = CONCAT44(uStack_bc,local_c0);
      }
      else {
        if (local_168 != '\x01') goto LAB_0100b730;
        local_198 = CONCAT71(uStack_17f,local_180);
        plStack_190 = local_178;
        if (local_178 != (long *)0x0) {
          FUN_0192a820(1,local_178 + 1);
        }
        local_188 = local_170;
        if (*local_170 != 5) {
                    /* try { // try from 0100b6c8 to 0100b6e3 has its CatchHandler @ 0100b924 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar9 = *(long **)(local_170 + 6);
        if (plVar9 == (long *)0x0) {
          bVar6 = false;
          plVar4 = plStack_190;
        }
        else {
          do {
                    /* try { // try from 0100ad60 to 0100ad67 has its CatchHandler @ 0100b81c */
            FUN_00c5c5e8(local_1b0,plVar9 + 2);
            uVar7 = (ulong)(local_1b0[0] >> 1);
            pvVar2 = (void *)((ulong)local_1b0 | 1);
            if ((local_1b0[0] & 1) != 0) {
              uVar7 = local_1a8;
              pvVar2 = local_1a0;
            }
                    /* try { // try from 0100ad84 to 0100ad8f has its CatchHandler @ 0100b818 */
            FUN_0106078c(&local_c0,&local_198,pvVar2,(long)pvVar2 + uVar7);
            cVar5 = local_80;
            if (local_80 == '\x02') {
                    /* try { // try from 0100ad9c to 0100ada7 has its CatchHandler @ 0100b7e0 */
              FUN_01911874(&local_1c8,&local_c0);
              *(undefined1 *)(param_1 + 0x13) = 2;
              param_1[2] = local_1b8;
              param_1[1] = uStack_1c0;
              *param_1 = (ulong)local_1c8;
            }
            else {
              if (local_80 != '\x01') goto LAB_0100b720;
                    /* try { // try from 0100add8 to 0100adef has its CatchHandler @ 0100b7e4 */
              local_1c8 = local_1b0;
              lVar8 = FUN_0100d52c(&local_128,local_1b0,&DAT_00491abc,&local_1c8,auStack_c8);
              *(ulong *)(lVar8 + 0x48) = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
              *(ulong *)(lVar8 + 0x40) = CONCAT44(uStack_bc,local_c0);
              *(void **)(lVar8 + 0x58) = local_a8;
              *(void **)(lVar8 + 0x50) = local_b0;
              *(undefined8 *)(lVar8 + 0x68) = uStack_98;
              *(ulong *)(lVar8 + 0x60) = CONCAT71(uStack_9f,local_a0);
              *(undefined8 *)(lVar8 + 0x70) = local_90;
            }
            if ((local_80 == '\x02') && ((local_c0 & 1) != 0)) {
              free(local_b0);
            }
            if ((local_1b0[0] & 1) != 0) {
              free(local_1a0);
            }
            plVar4 = plStack_190;
            if (cVar5 == '\x02') {
              bVar6 = true;
              goto joined_r0x0100ae54;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
          bVar6 = false;
        }
joined_r0x0100ae54:
        plStack_190 = plVar4;
        if ((plVar4 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar8 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
        }
      }
      plVar9 = local_178;
      if (local_168 == '\x02') {
        if ((local_180 & 1) != 0) {
          free(local_170);
        }
      }
      else if (((local_168 == '\x01') && (local_178 != (long *)0x0)) &&
              (lVar8 = FUN_0192a880(0xffffffffffffffff,local_178 + 1), lVar8 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      if (bVar6) goto LAB_0100b62c;
    }
    uVar7 = FUN_014363fc(param_2,&DAT_003aa38c,&DAT_003aa392);
    if ((uVar7 & 1) != 0) {
      FUN_01435a38(&local_180,param_2,&DAT_003aa38c,&DAT_003aa392);
      if (local_168 == '\x02') {
                    /* try { // try from 0100af34 to 0100af3f has its CatchHandler @ 0100b7a8 */
        FUN_01911874(&local_c0,&local_180);
        bVar6 = true;
        *(undefined1 *)(param_1 + 0x13) = 2;
        param_1[2] = (ulong)local_b0;
        param_1[1] = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
        *param_1 = CONCAT44(uStack_bc,local_c0);
      }
      else {
        if (local_168 != '\x01') goto LAB_0100b734;
        local_198 = CONCAT71(uStack_17f,local_180);
        plStack_190 = local_178;
        if (local_178 != (long *)0x0) {
          FUN_0192a820(1,local_178 + 1);
        }
        local_188 = local_170;
        if (*local_170 != 5) {
                    /* try { // try from 0100b6e4 to 0100b6ff has its CatchHandler @ 0100b920 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar9 = *(long **)(local_170 + 6);
        if (plVar9 == (long *)0x0) {
          bVar6 = false;
        }
        else {
          do {
                    /* try { // try from 0100afc4 to 0100afcb has its CatchHandler @ 0100b7ec */
            FUN_00c5c5e8(local_1b0,plVar9 + 2);
            uVar7 = (ulong)(local_1b0[0] >> 1);
            pvVar2 = (void *)((ulong)local_1b0 | 1);
            if ((local_1b0[0] & 1) != 0) {
              uVar7 = local_1a8;
              pvVar2 = local_1a0;
            }
                    /* try { // try from 0100afe8 to 0100aff3 has its CatchHandler @ 0100b7e8 */
            FUN_0105f09c(&local_c0,&local_198,pvVar2,(long)pvVar2 + uVar7);
            cVar5 = local_80;
            if (local_80 == '\x02') {
                    /* try { // try from 0100b000 to 0100b00b has its CatchHandler @ 0100b7d0 */
              FUN_01911874(&local_1c8,&local_c0);
              *(undefined1 *)(param_1 + 0x13) = 2;
              param_1[2] = local_1b8;
              param_1[1] = uStack_1c0;
              *param_1 = (ulong)local_1c8;
            }
            else {
              if (local_80 != '\x01') goto LAB_0100b724;
                    /* try { // try from 0100b03c to 0100b053 has its CatchHandler @ 0100b7d4 */
              local_1c8 = local_1b0;
              lVar8 = FUN_0100d600(&local_110,local_1b0,&DAT_00491abc,&local_1c8,auStack_c8);
              *(ulong *)(lVar8 + 0x48) = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
              *(ulong *)(lVar8 + 0x40) = CONCAT44(uStack_bc,local_c0);
              *(void **)(lVar8 + 0x58) = local_a8;
              *(void **)(lVar8 + 0x50) = local_b0;
              *(undefined8 *)(lVar8 + 0x68) = uStack_98;
              *(ulong *)(lVar8 + 0x60) = CONCAT71(uStack_9f,local_a0);
              *(undefined8 *)(lVar8 + 0x70) = local_90;
            }
            if ((local_80 == '\x02') && ((local_c0 & 1) != 0)) {
              free(local_b0);
            }
            if ((local_1b0[0] & 1) != 0) {
              free(local_1a0);
            }
            if (cVar5 == '\x02') {
              bVar6 = true;
              goto LAB_0100b0c4;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
          bVar6 = false;
        }
LAB_0100b0c4:
        plVar9 = plStack_190;
        if ((plStack_190 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_190 + 1), lVar8 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      }
      plVar9 = local_178;
      if (local_168 == '\x02') {
        if ((local_180 & 1) != 0) {
          free(local_170);
        }
      }
      else if (((local_168 == '\x01') && (local_178 != (long *)0x0)) &&
              (lVar8 = FUN_0192a880(0xffffffffffffffff,local_178 + 1), lVar8 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      if (bVar6) goto LAB_0100b62c;
    }
    uVar7 = FUN_014363fc(param_2,"LidarCad","");
    if ((uVar7 & 1) != 0) {
      FUN_01435a38(&local_180,param_2,"LidarCad","");
      if (local_168 == '\x02') {
                    /* try { // try from 0100b190 to 0100b19b has its CatchHandler @ 0100b79c */
        FUN_01911874(&local_c0,&local_180);
        bVar6 = true;
        *(undefined1 *)(param_1 + 0x13) = 2;
        param_1[2] = (ulong)local_b0;
        param_1[1] = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
        *param_1 = CONCAT44(uStack_bc,local_c0);
LAB_0100b350:
        plVar9 = local_178;
        if (local_168 == '\x02') {
          if ((local_180 & 1) != 0) {
            free(local_170);
          }
        }
        else if (((local_168 == '\x01') && (local_178 != (long *)0x0)) &&
                (lVar8 = FUN_0192a880(0xffffffffffffffff,local_178 + 1), lVar8 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
        if (bVar6) goto LAB_0100b62c;
        goto LAB_0100b3ac;
      }
      if (local_168 == '\x01') {
        local_198 = CONCAT71(uStack_17f,local_180);
        plStack_190 = local_178;
        if (local_178 != (long *)0x0) {
          FUN_0192a820(1,local_178 + 1);
        }
        local_188 = local_170;
        if (*local_170 != 5) {
                    /* try { // try from 0100b700 to 0100b71b has its CatchHandler @ 0100b91c */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
        }
        plVar9 = *(long **)(local_170 + 6);
        if (plVar9 == (long *)0x0) {
          bVar6 = false;
        }
        else {
          do {
                    /* try { // try from 0100b220 to 0100b227 has its CatchHandler @ 0100b7dc */
            FUN_00c5c5e8(local_1b0,plVar9 + 2);
            uVar7 = (ulong)(local_1b0[0] >> 1);
            pvVar2 = (void *)((ulong)local_1b0 | 1);
            if ((local_1b0[0] & 1) != 0) {
              uVar7 = local_1a8;
              pvVar2 = local_1a0;
            }
                    /* try { // try from 0100b244 to 0100b24f has its CatchHandler @ 0100b7d8 */
            FUN_0105f7c0(&local_c0,&local_198,pvVar2,(long)pvVar2 + uVar7);
            cVar5 = local_80;
            if (local_80 == '\x02') {
                    /* try { // try from 0100b25c to 0100b267 has its CatchHandler @ 0100b7c8 */
              FUN_01911874(&local_1c8,&local_c0);
              *(undefined1 *)(param_1 + 0x13) = 2;
              param_1[2] = local_1b8;
              param_1[1] = uStack_1c0;
              *param_1 = (ulong)local_1c8;
            }
            else {
              if (local_80 != '\x01') goto LAB_0100b728;
                    /* try { // try from 0100b298 to 0100b2af has its CatchHandler @ 0100b7cc */
              local_1c8 = local_1b0;
              lVar8 = FUN_0100d6d4(&local_f8,local_1b0,&DAT_00491abc,&local_1c8,auStack_c8);
              *(ulong *)(lVar8 + 0x48) = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
              *(ulong *)(lVar8 + 0x40) = CONCAT44(uStack_bc,local_c0);
              *(void **)(lVar8 + 0x58) = local_a8;
              *(void **)(lVar8 + 0x50) = local_b0;
              *(undefined8 *)(lVar8 + 0x68) = uStack_98;
              *(ulong *)(lVar8 + 0x60) = CONCAT71(uStack_9f,local_a0);
              *(undefined8 *)(lVar8 + 0x70) = local_90;
            }
            if ((local_80 == '\x02') && ((local_c0 & 1) != 0)) {
              free(local_b0);
            }
            if ((local_1b0[0] & 1) != 0) {
              free(local_1a0);
            }
            if (cVar5 == '\x02') {
              bVar6 = true;
              goto LAB_0100b320;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
          bVar6 = false;
        }
LAB_0100b320:
        plVar9 = plStack_190;
        if ((plStack_190 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plStack_190 + 1), lVar8 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
        goto LAB_0100b350;
      }
      goto LAB_0100b73c;
    }
LAB_0100b3ac:
    FUN_01435a38(&local_180,param_2,"OriginSpecification","");
    if (local_168 == '\x02') {
                    /* try { // try from 0100b3d0 to 0100b3db has its CatchHandler @ 0100b7a4 */
      FUN_01911874(&local_c0,&local_180);
      *(undefined1 *)(param_1 + 0x13) = 2;
      param_1[2] = (ulong)local_b0;
      param_1[1] = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
      *param_1 = CONCAT44(uStack_bc,local_c0);
    }
    else {
      if (local_168 != '\x01') goto LAB_0100b738;
                    /* try { // try from 0100b400 to 0100b40b has its CatchHandler @ 0100b7ac */
      FUN_0100b92c(&local_c0,&local_180);
      if (local_a0 == '\x02') {
                    /* try { // try from 0100b418 to 0100b423 has its CatchHandler @ 0100b758 */
        FUN_01911874(&local_198,&local_c0);
        *(undefined1 *)(param_1 + 0x13) = 2;
        param_1[2] = (ulong)local_188;
        param_1[1] = (ulong)plStack_190;
        *param_1 = local_198;
      }
      else {
        if (local_a0 != '\x01') goto LAB_0100b740;
        local_160 = local_c0;
        if ((local_158 & 1) != 0) {
          free(local_148);
        }
        uVar3 = CONCAT11(uStack_b7,bStack_b8);
        *(uint *)param_1 = local_160;
        bStack_b8 = 0;
        uStack_b7 = 0;
        uStack_150 = 0;
        local_148 = (void *)0x0;
        local_158 = 0;
        param_1[2] = (ulong)local_b0;
        param_1[1] = CONCAT62(uStack_b6,uVar3);
        param_1[3] = (ulong)local_a8;
        param_1[4] = (ulong)local_140;
        param_1[5] = local_138;
        param_1[6] = local_130;
        if (local_130 == 0) {
          param_1[4] = (ulong)(param_1 + 5);
        }
        else {
          *(ulong **)(local_138 + 0x10) = param_1 + 5;
          local_138 = 0;
          local_130 = 0;
          local_140 = &local_138;
        }
        param_1[7] = (ulong)local_128;
        param_1[8] = local_120;
        param_1[9] = local_118;
        if (local_118 == 0) {
          param_1[7] = (ulong)(param_1 + 8);
        }
        else {
          *(ulong **)(local_120 + 0x10) = param_1 + 8;
          local_120 = 0;
          local_118 = 0;
          local_128 = &local_120;
        }
        param_1[10] = (ulong)local_110;
        param_1[0xb] = local_108;
        param_1[0xc] = local_100;
        if (local_100 == 0) {
          param_1[10] = (ulong)(param_1 + 0xb);
        }
        else {
          *(ulong **)(local_108 + 0x10) = param_1 + 0xb;
          local_108 = 0;
          local_100 = 0;
          local_110 = &local_108;
        }
        param_1[0xd] = (ulong)local_f8;
        param_1[0xe] = local_f0;
        param_1[0xf] = local_e8;
        if (local_e8 == 0) {
          param_1[0xd] = (ulong)(param_1 + 0xe);
        }
        else {
          *(ulong **)(local_f0 + 0x10) = param_1 + 0xe;
          local_f0 = 0;
          local_e8 = 0;
          local_f8 = &local_f0;
        }
        param_1[0x10] = (ulong)local_e0;
        param_1[0x11] = local_d8;
        param_1[0x12] = local_d0;
        if (local_d0 == 0) {
          param_1[0x10] = (ulong)(param_1 + 0x11);
        }
        else {
          *(ulong **)(local_d8 + 0x10) = param_1 + 0x11;
          local_d8 = 0;
          local_d0 = 0;
          local_e0 = &local_d8;
        }
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      if (((local_a0 == '\x02') ||
          (local_b0 = local_a8, local_c0._0_1_ = bStack_b8, local_a0 == '\x01')) &&
         (((byte)local_c0 & 1) != 0)) {
        free(local_b0);
      }
    }
    if (local_168 == '\x02') {
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
    }
    else if (((local_168 == '\x01') && (local_178 != (long *)0x0)) &&
            (lVar8 = FUN_0192a880(0xffffffffffffffff,local_178 + 1), lVar8 == 0)) {
      (**(code **)(*local_178 + 0x10))(local_178);
      FUN_01910a4c(local_178);
    }
  }
  else {
    FUN_01435a38(&local_180,param_2,"CameraCad","");
    if (local_168 == '\x02') {
                    /* try { // try from 0100aa68 to 0100aa73 has its CatchHandler @ 0100b7bc */
      FUN_01911874(&local_c0,&local_180);
      bVar6 = true;
      *(undefined1 *)(param_1 + 0x13) = 2;
      param_1[2] = (ulong)local_b0;
      param_1[1] = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
      *param_1 = CONCAT44(uStack_bc,local_c0);
    }
    else {
      if (local_168 != '\x01') goto LAB_0100b72c;
      local_198 = CONCAT71(uStack_17f,local_180);
      plStack_190 = local_178;
      if (local_178 != (long *)0x0) {
        FUN_0192a820(1,local_178 + 1);
      }
      local_188 = local_170;
      if (*local_170 != 5) {
                    /* try { // try from 0100b6ac to 0100b6c7 has its CatchHandler @ 0100b928 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
      }
      plVar9 = *(long **)(local_170 + 6);
      if (plVar9 == (long *)0x0) {
        bVar6 = false;
        plVar9 = plStack_190;
      }
      else {
        do {
                    /* try { // try from 0100aaf8 to 0100aaff has its CatchHandler @ 0100b838 */
          FUN_00c5c5e8(local_1b0,plVar9 + 2);
          uVar7 = (ulong)(local_1b0[0] >> 1);
          pvVar2 = (void *)((ulong)local_1b0 | 1);
          if ((local_1b0[0] & 1) != 0) {
            uVar7 = local_1a8;
            pvVar2 = local_1a0;
          }
                    /* try { // try from 0100ab1c to 0100ab27 has its CatchHandler @ 0100b820 */
          FUN_01034a14(&local_c0,&local_198,pvVar2,(long)pvVar2 + uVar7);
          cVar5 = local_80;
          if (local_80 == '\x02') {
                    /* try { // try from 0100ab34 to 0100ab3f has its CatchHandler @ 0100b7f0 */
            FUN_01911874(&local_1c8,&local_c0);
            *(undefined1 *)(param_1 + 0x13) = 2;
            param_1[2] = local_1b8;
            param_1[1] = uStack_1c0;
            *param_1 = (ulong)local_1c8;
          }
          else {
            if (local_80 != '\x01') {
                    /* try { // try from 0100b71c to 0100b71f has its CatchHandler @ 0100b7c4 */
              FUN_00c5c824();
              goto LAB_0100b720;
            }
                    /* try { // try from 0100ab70 to 0100ab87 has its CatchHandler @ 0100b7f4 */
            local_1c8 = local_1b0;
            lVar8 = FUN_0100d458(&local_140,local_1b0,&DAT_00491abc,&local_1c8,auStack_c8);
            *(ulong *)(lVar8 + 0x48) = CONCAT62(uStack_b6,CONCAT11(uStack_b7,bStack_b8));
            *(ulong *)(lVar8 + 0x40) = CONCAT44(uStack_bc,local_c0);
            *(void **)(lVar8 + 0x58) = local_a8;
            *(void **)(lVar8 + 0x50) = local_b0;
            *(undefined8 *)(lVar8 + 0x68) = uStack_98;
            *(ulong *)(lVar8 + 0x60) = CONCAT71(uStack_9f,local_a0);
            *(undefined8 *)(lVar8 + 0x70) = local_90;
          }
          if ((local_80 == '\x02') && ((local_c0 & 1) != 0)) {
            free(local_b0);
          }
          if ((local_1b0[0] & 1) != 0) {
            free(local_1a0);
          }
        } while ((cVar5 != '\x02') && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0));
        bVar6 = cVar5 == '\x02';
        plVar9 = plStack_190;
      }
      plStack_190 = plVar9;
      if ((plVar9 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
    }
    plVar9 = local_178;
    if (local_168 == '\x02') {
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
    }
    else if (((local_168 == '\x01') && (local_178 != (long *)0x0)) &&
            (lVar8 = FUN_0192a880(0xffffffffffffffff,local_178 + 1), lVar8 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
    }
    if (!bVar6) goto LAB_0100ac90;
  }
LAB_0100b62c:
  FUN_00f9cd24(&local_e0,local_d8);
  FUN_0068d540(&local_f8,local_f0);
  FUN_0068d540(&local_110,local_108);
  FUN_0068d540(&local_128,local_120);
  FUN_0068d540(&local_140,local_138);
  if ((local_158 & 1) != 0) {
    free(local_148);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
  goto LAB_0100b744;
LAB_0100b720:
                    /* try { // try from 0100b720 to 0100b723 has its CatchHandler @ 0100b7b8 */
  FUN_00c5c824();
LAB_0100b724:
                    /* try { // try from 0100b724 to 0100b727 has its CatchHandler @ 0100b7b0 */
  FUN_00c5c824();
LAB_0100b728:
                    /* try { // try from 0100b728 to 0100b72b has its CatchHandler @ 0100b7a0 */
  FUN_00c5c824();
LAB_0100b72c:
                    /* try { // try from 0100b72c to 0100b72f has its CatchHandler @ 0100b798 */
  FUN_00c5c824();
LAB_0100b730:
                    /* try { // try from 0100b730 to 0100b733 has its CatchHandler @ 0100b754 */
  FUN_00c5c824();
LAB_0100b734:
                    /* try { // try from 0100b734 to 0100b737 has its CatchHandler @ 0100b750 */
  FUN_00c5c824();
LAB_0100b738:
                    /* try { // try from 0100b738 to 0100b73b has its CatchHandler @ 0100b7ac */
  FUN_00c5c824();
LAB_0100b73c:
                    /* try { // try from 0100b73c to 0100b73f has its CatchHandler @ 0100b74c */
  FUN_00c5c824();
LAB_0100b740:
                    /* try { // try from 0100b740 to 0100b743 has its CatchHandler @ 0100b748 */
  FUN_00c5c824();
LAB_0100b744:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0100b92c  FUN_0100b92c  size=380

void FUN_0100b92c(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined7 uVar2;
  undefined4 uVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  byte local_88;
  undefined1 uStack_87;
  undefined6 uStack_86;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  void *local_78;
  char local_70;
  undefined4 local_68 [4];
  void *local_58;
  char local_50;
  undefined7 local_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0100bcf8(local_68,param_2,"Type","");
  uVar3 = local_68[0];
  if (local_50 == '\x02') {
                    /* try { // try from 0100b970 to 0100b97b has its CatchHandler @ 0100badc */
    FUN_01911874(&local_88,local_68);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_78;
    param_1[1] = CONCAT71(uStack_7f,uStack_80);
    *param_1 = CONCAT62(uStack_86,CONCAT11(uStack_87,local_88));
  }
  else {
    if (local_50 != '\x01') {
                    /* try { // try from 0100ba9c to 0100ba9f has its CatchHandler @ 0100baac */
      FUN_00c5c824();
LAB_0100baa0:
                    /* try { // try from 0100baa0 to 0100baa3 has its CatchHandler @ 0100baa8 */
      FUN_00c5c824();
      goto LAB_0100baa4;
    }
    FUN_01435e40(&local_88,param_2,"ChildLabel","");
    if (local_70 == '\x02') {
                    /* try { // try from 0100b9c8 to 0100b9d3 has its CatchHandler @ 0100bab0 */
      FUN_01911874(&local_a0,&local_88);
      param_1[2] = local_90;
      param_1[1] = uStack_98;
      *param_1 = local_a0;
      *(undefined1 *)(param_1 + 4) = 2;
      if ((local_70 != '\x02') && (local_70 != '\x01')) goto LAB_0100ba5c;
    }
    else {
      if (local_70 != '\x01') goto LAB_0100baa0;
      uVar2 = CONCAT61(uStack_86,uStack_87);
      *(undefined4 *)param_1 = uVar3;
      *(byte *)(param_1 + 1) = local_88;
      local_88 = 0;
      uStack_87 = 0;
      uStack_40 = 0;
      local_48 = 0;
      uStack_41 = 0;
      param_1[2] = CONCAT71(uStack_7f,uStack_80);
      param_1[3] = local_78;
      *(ulong *)((long)param_1 + 9) = CONCAT17(uStack_80,uVar2);
      *(undefined1 *)(param_1 + 4) = 1;
    }
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
LAB_0100ba5c:
  if ((local_50 == '\x02') && (((byte)local_68[0] & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0100baa4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0100bb04  FUN_0100bb04  size=444

void FUN_0100bb04(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_58;
  long *plStack_50;
  void *local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435a38(local_40);
  if (local_28 == '\x02') {
                    /* try { // try from 0100bb28 to 0100bb33 has its CatchHandler @ 0100bc90 */
    FUN_01911874(&local_58,local_40);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_48;
    param_1[1] = plStack_50;
    *param_1 = local_58;
    plVar1 = local_38;
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 0100bc50 to 0100bc53 has its CatchHandler @ 0100bc54 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0100bc50 with catch @ 0100bc54 */
                    /* catch() { ... } // from try @ 0100bb28 with catch @ 0100bc90 */
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    plStack_50 = local_38;
    if (local_38 != (long *)0x0) {
      FUN_0192a820(1,local_38 + 1);
    }
    local_48 = local_30;
                    /* try { // try from 0100bb84 to 0100bb8f has its CatchHandler @ 0100bc58 */
    FUN_0100b92c(param_1,&local_58);
    plVar2 = plStack_50;
    plVar1 = local_38;
    if ((plStack_50 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), plVar1 = local_38, lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      plVar1 = local_38;
    }
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0100bcf8  FUN_0100bcf8  size=276

void FUN_0100bcf8(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0100bd30 to 0100bd3b has its CatchHandler @ 0100bdbc */
    FUN_0100d7a8(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0100bd30 with catch @ 0100bdbc */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0100bd64 with catch @ 0100bdd8 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0100bd64 to 0100bdbb has its CatchHandler @ 0100bdd8 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0100be0c  FUN_0100be0c  size=1528

void FUN_0100be0c(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  byte local_3a0;
  undefined7 uStack_39f;
  undefined8 uStack_398;
  void *local_390;
  char local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  char local_2c0;
  byte local_2b8 [8];
  long *local_2b0;
  void *local_2a8;
  char local_2a0;
  undefined1 auStack_298 [152];
  char local_200;
  byte local_1f8 [8];
  long *local_1f0;
  void *local_1e8;
  char local_1e0;
  undefined4 local_1d8 [2];
  byte local_1d0;
  undefined1 uStack_1cf;
  undefined6 uStack_1ce;
  void *pvStack_1c8;
  void *local_1c0;
  char local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  ulong local_1a0;
  void *pvStack_198;
  void *local_190;
  undefined8 *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_188 = &local_180;
  local_1b0 = 3;
  local_c8[0] = 3;
  local_170 = &local_168;
  local_158 = &local_150;
  local_140 = &local_138;
  local_128 = &local_120;
  local_110 = &local_108;
  local_f8 = &local_f0;
  local_e0 = &local_d8;
  local_a8 = &local_a0;
  local_90 = &local_88;
  local_78 = &local_70;
  local_60 = &local_58;
  local_48 = &local_40;
  local_1a8 = 0;
  local_1a0 = 0;
  pvStack_198 = (void *)0x0;
  local_178 = 0;
  local_180 = 0;
  local_148 = 0;
  local_150 = 0;
  local_118 = 0;
  local_120 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_d0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_98 = 0;
  local_a0 = 0;
  local_68 = 0;
  local_70 = 0;
  local_38 = 0;
  local_40 = 0;
  local_190 = (void *)0x0;
  local_168 = 0;
  local_160 = 0;
  local_138 = 0;
  local_130 = 0;
  local_108 = 0;
  local_100 = 0;
  local_d8 = 0;
  local_b0 = 0;
  local_88 = 0;
  local_80 = 0;
  local_58 = 0;
  local_50 = 0;
                    /* try { // try from 0100bf20 to 0100bf33 has its CatchHandler @ 0100c41c */
  FUN_0100c430(local_1d8,param_2,"DeviceClassInfo","");
  if (local_1b8 == '\x02') {
                    /* try { // try from 0100bf40 to 0100bf4b has its CatchHandler @ 0100c3e0 */
    FUN_01911874(&local_380,local_1d8);
    *(undefined1 *)(param_1 + 0x30) = 2;
    param_1[2] = local_370;
    param_1[1] = uStack_378;
    *param_1 = local_380;
    goto LAB_0100c25c;
  }
  if (local_1b8 == '\x01') {
    local_1a8 = local_1d8[0];
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
    local_1a0 = CONCAT62(uStack_1ce,CONCAT11(uStack_1cf,local_1d0));
    local_190 = local_1c0;
    pvStack_198 = pvStack_1c8;
    local_1d0 = 0;
    uStack_1cf = 0;
    FUN_01435a38(local_1f8,param_2,"ConfigCad","");
    if (local_1e0 == '\x02') {
                    /* try { // try from 0100bfcc to 0100bfd7 has its CatchHandler @ 0100c37c */
      FUN_01911874(&local_380,local_1f8);
      *(undefined1 *)(param_1 + 0x30) = 2;
      param_1[2] = local_370;
      param_1[1] = uStack_378;
      *param_1 = local_380;
      plVar1 = local_1f0;
    }
    else {
      if (local_1e0 != '\x01') goto LAB_0100c2b0;
                    /* try { // try from 0100c040 to 0100c04b has its CatchHandler @ 0100c380 */
      FUN_0100a9b0(auStack_298,local_1f8);
      if (local_200 == '\x02') {
                    /* try { // try from 0100c058 to 0100c063 has its CatchHandler @ 0100c368 */
        FUN_01911874(&local_380,auStack_298);
        *(undefined1 *)(param_1 + 0x30) = 2;
        param_1[2] = local_370;
        param_1[1] = uStack_378;
        *param_1 = local_380;
      }
      else {
        if (local_200 != '\x01') goto LAB_0100c2b4;
        FUN_0100c8c0(local_c8,auStack_298);
        FUN_01435a38(local_2b8,param_2,"SensorConfigs","");
        if (local_2a0 == '\x02') {
                    /* try { // try from 0100c0bc to 0100c0c7 has its CatchHandler @ 0100c304 */
          FUN_01911874(&local_380,local_2b8);
          *(undefined1 *)(param_1 + 0x30) = 2;
          param_1[2] = local_370;
          param_1[1] = uStack_378;
          *param_1 = local_380;
          plVar1 = local_2b0;
        }
        else {
          if (local_2a0 != '\x01') goto LAB_0100c2b8;
                    /* try { // try from 0100c130 to 0100c13b has its CatchHandler @ 0100c308 */
          FUN_01008eb4(&local_380,local_2b8);
          if (local_2c0 == '\x02') {
                    /* try { // try from 0100c148 to 0100c153 has its CatchHandler @ 0100c2f0 */
            FUN_01911874(&local_3a0,&local_380);
            *(undefined1 *)(param_1 + 0x30) = 2;
            param_1[2] = local_390;
            param_1[1] = uStack_398;
            *param_1 = CONCAT71(uStack_39f,local_3a0);
          }
          else {
            if (local_2c0 != '\x01') goto LAB_0100c2bc;
            FUN_0100ca84(&local_188,&local_380);
            FUN_01435fb0(&local_3a0,param_2,"Version","");
            if (local_388 == '\x02') {
                    /* try { // try from 0100c1ac to 0100c1b7 has its CatchHandler @ 0100c2cc */
              FUN_01911874(&local_3b8,&local_3a0);
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = local_3a8;
              param_1[1] = uStack_3b0;
              *param_1 = local_3b8;
            }
            else {
              if (local_388 != '\x01') goto LAB_0100c2c0;
              local_1b0 = CONCAT71(uStack_39f,local_3a0);
              FUN_00ffec14(param_1,&local_1b0);
              *(undefined1 *)(param_1 + 0x30) = 1;
            }
            if ((local_388 == '\x02') && ((local_3a0 & 1) != 0)) {
              free(local_390);
            }
          }
          FUN_0100cce8(&local_380);
          plVar1 = local_2b0;
        }
        if (local_2a0 == '\x02') {
          if ((local_2b8[0] & 1) != 0) {
            free(local_2a8);
          }
        }
        else if (((local_2a0 == '\x01') && (plVar1 != (long *)0x0)) &&
                (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
      }
      FUN_0100cd8c(auStack_298);
      plVar1 = local_1f0;
    }
    if (local_1e0 == '\x02') {
      if ((local_1f8[0] & 1) != 0) {
        free(local_1e8);
      }
    }
    else if (((local_1e0 == '\x01') && (plVar1 != (long *)0x0)) &&
            (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
LAB_0100c25c:
    if (((local_1b8 == '\x02') ||
        (pvStack_1c8 = local_1c0, local_1d8[0]._0_1_ = local_1d0, local_1b8 == '\x01')) &&
       (((byte)local_1d8[0] & 1) != 0)) {
      free(pvStack_1c8);
    }
    FUN_00f9cfb8(&local_1b0);
    return;
  }
                    /* try { // try from 0100c2ac to 0100c2af has its CatchHandler @ 0100c378 */
  FUN_00c5c824();
LAB_0100c2b0:
                    /* try { // try from 0100c2b0 to 0100c2b3 has its CatchHandler @ 0100c380 */
  FUN_00c5c824();
LAB_0100c2b4:
                    /* try { // try from 0100c2b4 to 0100c2b7 has its CatchHandler @ 0100c300 */
  FUN_00c5c824();
LAB_0100c2b8:
                    /* try { // try from 0100c2b8 to 0100c2bb has its CatchHandler @ 0100c308 */
  FUN_00c5c824();
LAB_0100c2bc:
                    /* try { // try from 0100c2bc to 0100c2bf has its CatchHandler @ 0100c2c8 */
  FUN_00c5c824();
LAB_0100c2c0:
                    /* try { // try from 0100c2c0 to 0100c2c3 has its CatchHandler @ 0100c2c4 */
  uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0100c2c0 with catch @ 0100c2c4 */
                    /* catch() { ... } // from try @ 0100c1ac with catch @ 0100c2cc */
  if ((local_388 == '\x02') && ((local_3a0 & 1) != 0)) {
    free(local_390);
  }
  FUN_0100cce8(&local_380);
  if (local_2a0 == '\x02') {
    if ((local_2b8[0] & 1) != 0) {
      free(local_2a8);
    }
  }
  else if (((local_2a0 == '\x01') && (local_2b0 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,local_2b0 + 1), lVar2 == 0)) {
    (**(code **)(*local_2b0 + 0x10))(local_2b0);
    FUN_01910a4c(local_2b0);
  }
  FUN_0100cd8c(auStack_298);
  if (local_1e0 == '\x02') {
    if ((local_1f8[0] & 1) != 0) {
      free(local_1e8);
    }
  }
  else if (((local_1e0 == '\x01') && (local_1f0 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,local_1f0 + 1), lVar2 == 0)) {
    (**(code **)(*local_1f0 + 0x10))(local_1f0);
    FUN_01910a4c(local_1f0);
  }
  if (((local_1b8 == '\x02') ||
      (pvStack_1c8 = local_1c0, local_1d8[0]._0_1_ = local_1d0, local_1b8 == '\x01')) &&
     (((byte)local_1d8[0] & 1) != 0)) {
    free(pvStack_1c8);
  }
  FUN_00f9cfb8(&local_1b0);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 0100c430  FUN_0100c430  size=868

void FUN_0100c430(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined3 uVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  byte local_e0;
  undefined1 uStack_df;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  void *local_d0;
  char local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  char local_88;
  undefined1 local_80 [8];
  long *local_78;
  void *local_70;
  byte local_68 [8];
  long *local_60;
  void *local_58;
  char local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uStack_40 = 0;
  uStack_48 = 0;
  local_41 = 0;
  FUN_01435a38(local_68);
  if (local_50 == '\x02') {
                    /* try { // try from 0100c470 to 0100c47b has its CatchHandler @ 0100c7fc */
    FUN_01911874(&local_a0,local_68);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = (ulong)local_90;
    param_1[1] = uStack_98;
    *param_1 = local_a0;
joined_r0x0100c49c:
    if (local_50 != '\x02') goto LAB_0100c6ec;
LAB_0100c74c:
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    if (local_50 != '\x01') {
LAB_0100c784:
                    /* try { // try from 0100c784 to 0100c787 has its CatchHandler @ 0100c7e0 */
      FUN_00c5c824();
LAB_0100c788:
                    /* try { // try from 0100c788 to 0100c78b has its CatchHandler @ 0100c798 */
      FUN_00c5c824();
LAB_0100c78c:
                    /* try { // try from 0100c78c to 0100c78f has its CatchHandler @ 0100c794 */
      FUN_00c5c824();
      goto LAB_0100c790;
    }
    local_78 = local_60;
    if (local_60 != (long *)0x0) {
      FUN_0192a820(1,local_60 + 1);
    }
    local_70 = local_58;
    FUN_01435e40(&local_a0,local_80,"DeviceClass","");
    pvVar6 = local_90;
    uVar5 = uStack_98;
    uVar4 = local_a0;
    if (local_88 == '\x01') {
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      uStack_b8 = uVar5;
      local_c0 = uVar4;
      local_b0 = pvVar6;
      uVar1 = uVar4 >> 1 & 0x7f;
      if ((uVar4 & 1) != 0) {
        uVar1 = uVar5;
      }
                    /* try { // try from 0100c528 to 0100c543 has its CatchHandler @ 0100c7dc */
      if ((uVar1 == 4) &&
         (iVar8 = FUN_01912414(&local_c0,0,0xffffffffffffffff,&DAT_003ad266,4), iVar8 == 0)) {
        uVar10 = 0xe;
LAB_0100c5e0:
        FUN_01435e40(&local_e0,local_80,"BuildVersion","");
        if (local_c8 == '\x02') {
                    /* try { // try from 0100c604 to 0100c60f has its CatchHandler @ 0100c79c */
          FUN_01911874(&local_f8,&local_e0);
          param_1[2] = local_e8;
          param_1[1] = uStack_f0;
          *param_1 = local_f8;
          *(undefined1 *)(param_1 + 4) = 2;
          if ((local_c8 != '\x02') && (local_c8 != '\x01')) goto LAB_0100c694;
        }
        else {
          if (local_c8 != '\x01') goto LAB_0100c78c;
          uVar3 = CONCAT21(uStack_de,uStack_df);
          *(undefined4 *)param_1 = uVar10;
          *(byte *)(param_1 + 1) = local_e0;
          local_e0 = 0;
          uStack_df = 0;
          *(undefined1 *)(param_1 + 4) = 1;
          uStack_40 = 0;
          uStack_48 = 0;
          local_41 = 0;
          param_1[2] = CONCAT71(uStack_d7,uStack_d8);
          param_1[3] = (ulong)local_d0;
          *(ulong *)((long)param_1 + 9) = CONCAT17(uStack_d8,CONCAT43(uStack_dc,uVar3));
        }
LAB_0100c684:
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
      }
      else {
                    /* try { // try from 0100c548 to 0100c55b has its CatchHandler @ 0100c7e4 */
        FUN_0100ce10(&local_e0,local_80,"DeviceClass","");
        if (local_c8 != '\x02') {
          if (local_c8 == '\x01') {
            uVar10 = CONCAT22(uStack_de,CONCAT11(uStack_df,local_e0));
            goto LAB_0100c5e0;
          }
          goto LAB_0100c788;
        }
                    /* try { // try from 0100c568 to 0100c573 has its CatchHandler @ 0100c7b8 */
        FUN_01911874(&local_f8,&local_e0);
        param_1[2] = local_e8;
        param_1[1] = uStack_f0;
        *param_1 = local_f8;
        *(undefined1 *)(param_1 + 4) = 2;
        if (local_c8 == '\x02') goto LAB_0100c684;
      }
LAB_0100c694:
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
    }
    else {
      if (local_88 != '\x02') {
                    /* try { // try from 0100c780 to 0100c783 has its CatchHandler @ 0100c804 */
        FUN_00c5c824();
        goto LAB_0100c784;
      }
                    /* try { // try from 0100c5a4 to 0100c5af has its CatchHandler @ 0100c804 */
      FUN_01911874(&local_e0,&local_a0);
      *(undefined1 *)(param_1 + 4) = 2;
      param_1[2] = (ulong)local_d0;
      param_1[1] = CONCAT71(uStack_d7,uStack_d8);
      *param_1 = CONCAT44(uStack_dc,CONCAT22(uStack_de,CONCAT11(uStack_df,local_e0)));
    }
    if (((local_88 == '\x02') || (local_88 == '\x01')) && ((local_a0 & 1) != 0)) {
      free(local_90);
    }
    plVar7 = local_78;
    if ((local_78 == (long *)0x0) ||
       (lVar9 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar9 != 0)) goto joined_r0x0100c49c;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
    if (local_50 == '\x02') goto LAB_0100c74c;
LAB_0100c6ec:
    if (((local_50 == '\x01') && (local_60 != (long *)0x0)) &&
       (lVar9 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar9 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      FUN_01910a4c(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0100c790:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0100c8c0  FUN_0100c8c0  size=452

undefined4 * FUN_0100c8c0(undefined4 *param_1,undefined4 *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free(*(void **)(param_1 + 6));
  }
  uVar6 = *(undefined8 *)(param_2 + 4);
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 4) = uVar6;
  *(undefined8 *)(param_1 + 2) = uVar5;
  *(undefined2 *)(param_2 + 2) = 0;
  plVar4 = (long *)(param_1 + 10);
  FUN_0068d540(param_1 + 8,*plVar4);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  plVar1 = (long *)(param_2 + 10);
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = *(long *)(param_2 + 0xc);
  *(long *)(param_1 + 0xc) = lVar3;
  if (lVar3 == 0) {
    *(long **)(param_1 + 8) = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *(long **)(param_2 + 8) = plVar1;
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
  }
  plVar4 = (long *)(param_1 + 0x10);
  FUN_0068d540(param_1 + 0xe,*plVar4);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  plVar1 = (long *)(param_2 + 0x10);
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = *(long *)(param_2 + 0x12);
  *(long *)(param_1 + 0x12) = lVar3;
  if (lVar3 == 0) {
    *(long **)(param_1 + 0xe) = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *(long **)(param_2 + 0xe) = plVar1;
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x12) = 0;
  }
  plVar4 = (long *)(param_1 + 0x16);
  FUN_0068d540(param_1 + 0x14,*plVar4);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  plVar1 = (long *)(param_2 + 0x16);
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = *(long *)(param_2 + 0x18);
  *(long *)(param_1 + 0x18) = lVar3;
  if (lVar3 == 0) {
    *(long **)(param_1 + 0x14) = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *(long **)(param_2 + 0x14) = plVar1;
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  plVar4 = (long *)(param_1 + 0x1c);
  FUN_0068d540(param_1 + 0x1a,*plVar4);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  plVar1 = (long *)(param_2 + 0x1c);
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = *(long *)(param_2 + 0x1e);
  *(long *)(param_1 + 0x1e) = lVar3;
  if (lVar3 == 0) {
    *(long **)(param_1 + 0x1a) = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *(long **)(param_2 + 0x1a) = plVar1;
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x1e) = 0;
  }
  plVar4 = (long *)(param_1 + 0x22);
  FUN_00f9cd24(param_1 + 0x20,*plVar4);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  plVar1 = (long *)(param_2 + 0x22);
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = *(long *)(param_2 + 0x24);
  *(long *)(param_1 + 0x24) = lVar3;
  if (lVar3 == 0) {
    *(long **)(param_1 + 0x20) = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *(long **)(param_2 + 0x20) = plVar1;
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0x24) = 0;
  }
  return param_1;
}


// ==== 0100ca84  FUN_0100ca84  size=612

undefined8 * FUN_0100ca84(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = param_1 + 1;
  FUN_00f9bfbc(param_1,*plVar4);
  *param_1 = *param_2;
  plVar1 = param_2 + 1;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[2];
  param_1[2] = lVar3;
  if (lVar3 == 0) {
    *param_1 = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    *param_2 = plVar1;
    *plVar1 = 0;
    param_2[2] = 0;
  }
  plVar4 = param_1 + 4;
  FUN_00f9c1bc(param_1 + 3,*plVar4);
  param_1[3] = param_2[3];
  plVar1 = param_2 + 4;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[5];
  param_1[5] = lVar3;
  if (lVar3 == 0) {
    param_1[3] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[3] = plVar1;
    *plVar1 = 0;
    param_2[5] = 0;
  }
  plVar4 = param_1 + 7;
  FUN_00f9c33c(param_1 + 6,*plVar4);
  param_1[6] = param_2[6];
  plVar1 = param_2 + 7;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[8];
  param_1[8] = lVar3;
  if (lVar3 == 0) {
    param_1[6] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[6] = plVar1;
    *plVar1 = 0;
    param_2[8] = 0;
  }
  plVar4 = param_1 + 10;
  FUN_00f9c33c(param_1 + 9,*plVar4);
  param_1[9] = param_2[9];
  plVar1 = param_2 + 10;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[0xb];
  param_1[0xb] = lVar3;
  if (lVar3 == 0) {
    param_1[9] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[9] = plVar1;
    *plVar1 = 0;
    param_2[0xb] = 0;
  }
  plVar4 = param_1 + 0xd;
  FUN_0068d540(param_1 + 0xc,*plVar4);
  param_1[0xc] = param_2[0xc];
  plVar1 = param_2 + 0xd;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[0xe];
  param_1[0xe] = lVar3;
  if (lVar3 == 0) {
    param_1[0xc] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[0xc] = plVar1;
    *plVar1 = 0;
    param_2[0xe] = 0;
  }
  plVar4 = param_1 + 0x10;
  FUN_0068d540(param_1 + 0xf,*plVar4);
  param_1[0xf] = param_2[0xf];
  plVar1 = param_2 + 0x10;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[0x11];
  param_1[0x11] = lVar3;
  if (lVar3 == 0) {
    param_1[0xf] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[0xf] = plVar1;
    *plVar1 = 0;
    param_2[0x11] = 0;
  }
  plVar4 = param_1 + 0x13;
  FUN_0068d540(param_1 + 0x12,*plVar4);
  param_1[0x12] = param_2[0x12];
  plVar1 = param_2 + 0x13;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[0x14];
  param_1[0x14] = lVar3;
  if (lVar3 == 0) {
    param_1[0x12] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[0x12] = plVar1;
    *plVar1 = 0;
    param_2[0x14] = 0;
  }
  plVar4 = param_1 + 0x16;
  FUN_0068d540(param_1 + 0x15,*plVar4);
  param_1[0x15] = param_2[0x15];
  plVar1 = param_2 + 0x16;
  lVar2 = *plVar1;
  *plVar4 = lVar2;
  lVar3 = param_2[0x17];
  param_1[0x17] = lVar3;
  if (lVar3 == 0) {
    param_1[0x15] = plVar4;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar4;
    param_2[0x15] = plVar1;
    *plVar1 = 0;
    param_2[0x17] = 0;
  }
  return param_1;
}


// ==== 0100cce8  FUN_0100cce8  size=164

void FUN_0100cce8(byte *param_1)

{
  if (param_1[0xc0] == 2) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
      param_1[0xc0] = 0;
      return;
    }
  }
  else if (param_1[0xc0] == 1) {
    FUN_0068d540(param_1 + 0xa8,*(undefined8 *)(param_1 + 0xb0));
    FUN_0068d540(param_1 + 0x90,*(undefined8 *)(param_1 + 0x98));
    FUN_0068d540(param_1 + 0x78,*(undefined8 *)(param_1 + 0x80));
    FUN_0068d540(param_1 + 0x60,*(undefined8 *)(param_1 + 0x68));
    FUN_00f9c33c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x50));
    FUN_00f9c33c(param_1 + 0x30,*(undefined8 *)(param_1 + 0x38));
    FUN_00f9c1bc(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
    FUN_00f9bfbc(param_1,*(undefined8 *)(param_1 + 8));
  }
  param_1[0xc0] = 0;
  return;
}


// ==== 0100cd8c  FUN_0100cd8c  size=132

void FUN_0100cd8c(byte *param_1)

{
  void *__ptr;
  
  if (param_1[0x98] == 2) {
    if ((*param_1 & 1) == 0) goto LAB_0100ce04;
    __ptr = *(void **)(param_1 + 0x10);
  }
  else {
    if (param_1[0x98] != 1) goto LAB_0100ce04;
    FUN_00f9cd24(param_1 + 0x80,*(undefined8 *)(param_1 + 0x88));
    FUN_0068d540(param_1 + 0x68,*(undefined8 *)(param_1 + 0x70));
    FUN_0068d540(param_1 + 0x50,*(undefined8 *)(param_1 + 0x58));
    FUN_0068d540(param_1 + 0x38,*(undefined8 *)(param_1 + 0x40));
    FUN_0068d540(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
    if ((param_1[8] & 1) == 0) goto LAB_0100ce04;
    __ptr = *(void **)(param_1 + 0x18);
  }
  free(__ptr);
LAB_0100ce04:
  param_1[0x98] = 0;
  return;
}


// ==== 0100ce10  FUN_0100ce10  size=276

void FUN_0100ce10(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 0100ce48 to 0100ce53 has its CatchHandler @ 0100ced4 */
    FUN_0100da04(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0100ce48 with catch @ 0100ced4 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 0100ce7c with catch @ 0100cef0 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0100ce7c to 0100ced3 has its CatchHandler @ 0100cef0 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 0100cf24  FUN_0100cf24  size=304

undefined1  [16]
FUN_0100cf24(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x230);
                    /* try { // try from 0100cf6c to 0100cf6f has its CatchHandler @ 0100d054 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    *(undefined4 *)(puVar4 + 8) = 0xffffffff;
    puVar4[0x11] = 0;
    puVar4[0x10] = 0;
    puVar4[9] = 1;
    *(undefined4 *)(puVar4 + 0x10) = 1;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0x43] = 0;
    puVar4[0x42] = 0;
    puVar4[0x45] = 0;
    puVar4[0x44] = 0;
    puVar4[0x3f] = 0;
    puVar4[0x3e] = 0;
    puVar4[0x41] = 0;
    puVar4[0x40] = 0;
    puVar4[0x3b] = 0;
    puVar4[0x3a] = 0;
    puVar4[0x3d] = 0;
    puVar4[0x3c] = 0;
    puVar4[0x37] = 0;
    puVar4[0x36] = 0;
    puVar4[0x39] = 0;
    puVar4[0x38] = 0;
    puVar4[0x33] = 0;
    puVar4[0x32] = 0;
    puVar4[0x35] = 0;
    puVar4[0x34] = 0;
    puVar4[0x2f] = 0;
    puVar4[0x2e] = 0;
    puVar4[0x31] = 0;
    puVar4[0x30] = 0;
    puVar4[0x2b] = 0;
    puVar4[0x2a] = 0;
    puVar4[0x2d] = 0;
    puVar4[0x2c] = 0;
    puVar4[0x27] = 0;
    puVar4[0x26] = 0;
    puVar4[0x29] = 0;
    puVar4[0x28] = 0;
    puVar4[0x23] = 0;
    puVar4[0x22] = 0;
    puVar4[0x25] = 0;
    puVar4[0x24] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x21] = 0;
    puVar4[0x20] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x17] = 0;
    puVar4[0x16] = 0;
    puVar4[0x19] = 0;
    puVar4[0x18] = 0;
    puVar4[0x13] = 0;
    puVar4[0x12] = 0;
    puVar4[0x15] = 0;
    puVar4[0x14] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[0x12] = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    *(undefined1 *)(puVar4 + 0x44) = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x20] = 0;
    puVar4[0x1b] = 0x3ff921fb54442d18;
    puVar4[0x1a] = 0x3ff921fb54442d18;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d068  FUN_0100d068  size=224

undefined1  [16]
FUN_0100d068(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0xf8);
                    /* try { // try from 0100d0b0 to 0100d0b3 has its CatchHandler @ 0100d148 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[0x16] = 0;
    puVar4[0x15] = 0;
    puVar4[0x14] = 0;
    puVar4[0x13] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x19] = 0;
    puVar4[0x18] = 0;
    puVar4[0x17] = 0;
    puVar4[0x12] = 0;
    puVar4[0x11] = 0;
    puVar4[0x10] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
    auVar5 = NEON_fmov(0xbff0000000000000,8);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0x15] = auVar5._8_8_;
    puVar4[0x14] = auVar5._0_8_;
    puVar4[0x1e] = auVar5._8_8_;
    puVar4[0x1d] = auVar5._0_8_;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d15c  FUN_0100d15c  size=176

undefined1  [16]
FUN_0100d15c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 0100d1a4 to 0100d1a7 has its CatchHandler @ 0100d20c */
    FUN_01911874(puVar4 + 4,*param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[10] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d220  FUN_0100d220  size=168

undefined1  [16]
FUN_0100d220(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 0100d268 to 0100d26b has its CatchHandler @ 0100d2c8 */
    FUN_01911874(puVar4 + 4,*param_4);
    *(undefined4 *)(puVar4 + 7) = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d2dc  FUN_0100d2dc  size=176

undefined1  [16]
FUN_0100d2dc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 0100d324 to 0100d327 has its CatchHandler @ 0100d38c */
    FUN_01911874(puVar4 + 4,*param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[10] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[7] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d3a0  FUN_0100d3a0  size=164

undefined1  [16]
FUN_0100d3a0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 0100d3e8 to 0100d3eb has its CatchHandler @ 0100d444 */
    FUN_01911874(puVar4 + 4,*param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d458  FUN_0100d458  size=192

undefined1  [16]
FUN_0100d458(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 0100d4a0 to 0100d4a3 has its CatchHandler @ 0100d518 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0x3ff0000000000000;
    puVar4[0xc] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d52c  FUN_0100d52c  size=192

undefined1  [16]
FUN_0100d52c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 0100d574 to 0100d577 has its CatchHandler @ 0100d5ec */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0x3ff0000000000000;
    puVar4[0xc] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d600  FUN_0100d600  size=192

undefined1  [16]
FUN_0100d600(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 0100d648 to 0100d64b has its CatchHandler @ 0100d6c0 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0x3ff0000000000000;
    puVar4[0xc] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d6d4  FUN_0100d6d4  size=192

undefined1  [16]
FUN_0100d6d4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 0100d71c to 0100d71f has its CatchHandler @ 0100d794 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0x3ff0000000000000;
    puVar4[0xc] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0100d7a8  FUN_0100d7a8  size=252

void FUN_0100d7a8(undefined4 *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_70;
  char local_6f [8];
  char acStack_67 [6];
  char cStack_61;
  char cStack_60;
  char acStack_5f [6];
  undefined1 uStack_59;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 local_3c;
  undefined7 local_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar7 = *(byte **)(param_2 + 0x10);
  bVar5 = (*param_2 & 1) == 0;
  if (bVar5) {
    pbVar7 = param_2 + 1;
  }
  uVar6 = (ulong)(*param_2 >> 1);
  if (!bVar5) {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  local_58 = SUB81(pbVar7,0);
  uStack_57 = (undefined7)((ulong)pbVar7 >> 8);
  local_50 = (undefined1)uVar6;
  uStack_4f = (undefined7)(uVar6 >> 8);
  uVar6 = FUN_0100d8c0(&local_3c,&local_58);
  if ((uVar6 & 1) == 0) {
    local_70 = 0x2c;
    acStack_67[0] = s_enumFromString_invalid_003a72e5[8];
    acStack_67[1] = s_enumFromString_invalid_003a72e5[9];
    acStack_67[2] = s_enumFromString_invalid_003a72e5[10];
    acStack_67[3] = s_enumFromString_invalid_003a72e5[0xb];
    acStack_67[4] = s_enumFromString_invalid_003a72e5[0xc];
    acStack_67[5] = s_enumFromString_invalid_003a72e5[0xd];
    local_6f[0] = s_enumFromString_invalid_003a72e5[0];
    local_6f[1] = s_enumFromString_invalid_003a72e5[1];
    local_6f[2] = s_enumFromString_invalid_003a72e5[2];
    local_6f[3] = s_enumFromString_invalid_003a72e5[3];
    local_6f[4] = s_enumFromString_invalid_003a72e5[4];
    local_6f[5] = s_enumFromString_invalid_003a72e5[5];
    local_6f[6] = s_enumFromString_invalid_003a72e5[6];
    local_6f[7] = s_enumFromString_invalid_003a72e5[7];
    cStack_61 = (char)s_enumFromString_invalid_003a72e5._14_2_;
    cStack_60 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
    acStack_5f[0] = s_enumFromString_invalid_003a72e5[0x10];
    acStack_5f[1] = s_enumFromString_invalid_003a72e5[0x11];
    acStack_5f[2] = s_enumFromString_invalid_003a72e5[0x12];
    acStack_5f[3] = s_enumFromString_invalid_003a72e5[0x13];
    acStack_5f[4] = s_enumFromString_invalid_003a72e5[0x14];
    acStack_5f[5] = s_enumFromString_invalid_003a72e5[0x15];
    uStack_59 = 0;
                    /* try { // try from 0100d82c to 0100d837 has its CatchHandler @ 0100d8a4 */
    FUN_014ca77c(&local_58,&local_70);
    uVar4 = uStack_48;
    uStack_30 = uStack_4f;
    uStack_31 = local_50;
    uVar2 = CONCAT71(uStack_4f,local_50);
    local_50 = 0;
    uStack_4f = 0;
    uStack_48 = 0;
    local_38 = uStack_57;
    uVar3 = CONCAT17(uStack_31,uStack_57);
    *(undefined1 *)param_1 = local_58;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar4;
    local_58 = 0;
    uStack_57 = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 6) = 2;
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT61(acStack_5f,cStack_60)));
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *param_1 = local_3c;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0100d8c0  FUN_0100d8c0  size=324

undefined8 FUN_0100d8c0(undefined4 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  void *__s1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  
  __s1 = (void *)*param_2;
  uVar2 = param_2[1];
  sVar1 = uVar2;
  if (0x20 < uVar2) {
    sVar1 = 0x21;
  }
  if (sVar1 == 0) {
    if (uVar2 == 0x21) goto LAB_0100d8fc;
  }
  else {
    iVar3 = memcmp(__s1,"CentralPupilFrameXLeftYUpZForward",sVar1);
    if ((uVar2 == 0x21) && (iVar3 == 0)) {
LAB_0100d8fc:
      *param_1 = 0;
      return 1;
    }
  }
  sVar1 = uVar2;
  if (0x22 < uVar2) {
    sVar1 = 0x23;
  }
  if (sVar1 == 0) {
    if (uVar2 == 0x23) goto LAB_0100d944;
  }
  else {
    iVar3 = memcmp(__s1,"CentralPupilFrameXRightYUpZBackward",sVar1);
    if ((uVar2 == 0x23) && (iVar3 == 0)) {
LAB_0100d944:
      *param_1 = 1;
      return 1;
    }
  }
  sVar1 = uVar2;
  if (5 < uVar2) {
    sVar1 = 6;
  }
  if (sVar1 == 0) {
    if (uVar2 != 6) goto LAB_0100d99c;
  }
  else {
    iVar3 = memcmp(__s1,"Custom",sVar1);
    if ((uVar2 != 6) || (iVar3 != 0)) {
LAB_0100d99c:
      sVar1 = uVar2;
      if (6 < uVar2) {
        sVar1 = 7;
      }
      if (sVar1 == 0) {
        if (uVar2 != 7) {
          return 0;
        }
      }
      else {
        iVar3 = memcmp(__s1,"Unknown",sVar1);
        if (uVar2 != 7) {
          return 0;
        }
        if (iVar3 != 0) {
          return 0;
        }
      }
      uVar4 = 3;
      goto LAB_0100d9e0;
    }
  }
  uVar4 = 2;
LAB_0100d9e0:
  *param_1 = uVar4;
  return 1;
}


// ==== 0100da04  FUN_0100da04  size=252

void FUN_0100da04(undefined4 *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_70;
  char local_6f [8];
  char acStack_67 [6];
  char cStack_61;
  char cStack_60;
  char acStack_5f [6];
  undefined1 uStack_59;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 local_3c;
  undefined7 local_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar7 = *(byte **)(param_2 + 0x10);
  bVar5 = (*param_2 & 1) == 0;
  if (bVar5) {
    pbVar7 = param_2 + 1;
  }
  uVar6 = (ulong)(*param_2 >> 1);
  if (!bVar5) {
    uVar6 = *(ulong *)(param_2 + 8);
  }
  local_58 = SUB81(pbVar7,0);
  uStack_57 = (undefined7)((ulong)pbVar7 >> 8);
  local_50 = (undefined1)uVar6;
  uStack_4f = (undefined7)(uVar6 >> 8);
  uVar6 = FUN_00fc9324(&local_3c,&local_58);
  if ((uVar6 & 1) == 0) {
    local_70 = 0x2c;
    acStack_67[0] = s_enumFromString_invalid_003a72e5[8];
    acStack_67[1] = s_enumFromString_invalid_003a72e5[9];
    acStack_67[2] = s_enumFromString_invalid_003a72e5[10];
    acStack_67[3] = s_enumFromString_invalid_003a72e5[0xb];
    acStack_67[4] = s_enumFromString_invalid_003a72e5[0xc];
    acStack_67[5] = s_enumFromString_invalid_003a72e5[0xd];
    local_6f[0] = s_enumFromString_invalid_003a72e5[0];
    local_6f[1] = s_enumFromString_invalid_003a72e5[1];
    local_6f[2] = s_enumFromString_invalid_003a72e5[2];
    local_6f[3] = s_enumFromString_invalid_003a72e5[3];
    local_6f[4] = s_enumFromString_invalid_003a72e5[4];
    local_6f[5] = s_enumFromString_invalid_003a72e5[5];
    local_6f[6] = s_enumFromString_invalid_003a72e5[6];
    local_6f[7] = s_enumFromString_invalid_003a72e5[7];
    cStack_61 = (char)s_enumFromString_invalid_003a72e5._14_2_;
    cStack_60 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
    acStack_5f[0] = s_enumFromString_invalid_003a72e5[0x10];
    acStack_5f[1] = s_enumFromString_invalid_003a72e5[0x11];
    acStack_5f[2] = s_enumFromString_invalid_003a72e5[0x12];
    acStack_5f[3] = s_enumFromString_invalid_003a72e5[0x13];
    acStack_5f[4] = s_enumFromString_invalid_003a72e5[0x14];
    acStack_5f[5] = s_enumFromString_invalid_003a72e5[0x15];
    uStack_59 = 0;
                    /* try { // try from 0100da88 to 0100da93 has its CatchHandler @ 0100db00 */
    FUN_014ca77c(&local_58,&local_70);
    uVar4 = uStack_48;
    uStack_30 = uStack_4f;
    uStack_31 = local_50;
    uVar2 = CONCAT71(uStack_4f,local_50);
    local_50 = 0;
    uStack_4f = 0;
    uStack_48 = 0;
    local_38 = uStack_57;
    uVar3 = CONCAT17(uStack_31,uStack_57);
    *(undefined1 *)param_1 = local_58;
    *(undefined8 *)(param_1 + 2) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar4;
    local_58 = 0;
    uStack_57 = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 6) = 2;
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT61(acStack_5f,cStack_60)));
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *param_1 = local_3c;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0100dcb0  FUN_0100dcb0  size=184

void FUN_0100dcb0(undefined1 param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_44 [20];
  
  plVar2 = (long *)FUN_01920e78(0x28);
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
                    /* try { // try from 0100dce0 to 0100dd1f has its CatchHandler @ 0100dda4 */
  lVar3 = FUN_00854658(param_1);
  FUN_01911db4(&local_60,lVar3 + 0x17);
  FUN_01912694(&local_60,"don\'t know what type: ");
  uVar4 = FUN_00854848(auStack_44,param_1);
  FUN_01911f28(&local_60,auStack_44,uVar4);
  *plVar2 = (long)(PTR_DAT_019a3088 + 0x28);
                    /* try { // try from 0100dd34 to 0100dd3b has its CatchHandler @ 0100dd7c */
  FUN_01911874(plVar2 + 1,&local_60);
  puVar1 = PTR_DAT_019a30a8;
  *(undefined4 *)(plVar2 + 4) = 0;
  *plVar2 = (long)(puVar1 + 0x28);
                    /* try { // try from 0100dd50 to 0100dd67 has its CatchHandler @ 0100dd68 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a30b0,FUN_0100db1c);
}


// ==== 0100ddc8  FUN_0100ddc8  size=376

void FUN_0100ddc8(long param_1,ushort *param_2,short param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uint extraout_w8;
  byte *pbVar5;
  byte *pbVar6;
  byte *extraout_x9;
  uint local_14;
  
  pbVar6 = *(byte **)(param_1 + 0x28);
  pbVar5 = pbVar6 + 1;
  bVar1 = *pbVar6;
  *(byte **)(param_1 + 0x28) = pbVar5;
  if ((ulong)bVar1 == 0) {
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
  if (bVar1 >> 4 != 0) {
    *param_2 = (ushort)(bVar1 >> 4) + param_3;
    goto joined_r0x0100de0c;
  }
  uVar4 = *(long *)(param_1 + 0x20) - (long)pbVar5;
  if (uVar4 != 0) {
    bVar2 = *pbVar5;
    if (-1 < (char)bVar2) {
      *(byte **)(param_1 + 0x28) = pbVar6 + 2;
      local_14 = (uint)bVar2;
      goto LAB_0100dec0;
    }
    if ((4 < uVar4) || (-1 < (char)pbVar6[uVar4])) {
      local_14 = bVar2 & 0x7f;
      if ((char)bVar2 < '\0') goto LAB_0100dedc;
      *(byte **)(param_1 + 0x28) = pbVar6 + 2;
      goto LAB_0100dec0;
    }
  }
  FUN_00eb92fc(param_1 + 8,&local_14);
LAB_0100dec0:
  while( true ) {
    *param_2 = -((ushort)local_14 & 1) ^ (ushort)(local_14 >> 1);
joined_r0x0100de0c:
    if ((bVar1 & 0xf) < 0xe) break;
    FUN_0100dcb0();
    pbVar6 = extraout_x9;
    local_14 = extraout_w8;
LAB_0100dedc:
    local_14 = (pbVar6[2] & 0x7f) << 7 | local_14;
    if ((char)pbVar6[2] < '\0') {
      local_14 = (pbVar6[3] & 0x7f) << 0xe | local_14;
      if ((char)pbVar6[3] < '\0') {
        pbVar5 = pbVar6 + 5;
        if ((char)pbVar6[4] < '\0') {
          if ((char)*pbVar5 < '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_01060c9c();
          }
          pbVar5 = pbVar6 + 6;
        }
        *(byte **)(param_1 + 0x28) = pbVar5;
      }
      else {
        *(byte **)(param_1 + 0x28) = pbVar6 + 4;
      }
    }
    else {
      *(byte **)(param_1 + 0x28) = pbVar6 + 3;
    }
  }
  uVar4 = (ulong)bVar1 & 0xf;
  iVar3 = (int)uVar4;
  *(undefined1 *)(param_2 + 1) = (&DAT_00481114)[uVar4];
  if ((iVar3 - 1U & 0xff) < 2) {
    *(undefined1 *)(param_1 + 0x72) = 1;
    *(bool *)(param_1 + 0x73) = iVar3 == 1;
  }
  return;
}


// ==== 01013930  FUN_01013930  size=400

void FUN_01013930(long *param_1,long param_2,ulong *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  *param_1 = (long)(PTR_DAT_019a3170 + 0x10);
  lVar3 = *(long *)(param_2 + 8);
  if (*(char *)(lVar3 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar4 = param_3[2];
  *(long *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + 1;
  plVar1 = (long *)FUN_016f102c(lVar3,uVar4 * 0x28 + 0x10,8);
  *(long **)(lVar3 + 0x18) = plVar1;
  *plVar1 = lVar3;
  plVar1[1] = uVar4;
  if (uVar4 != 0) {
    memset(plVar1 + 2,0,uVar4 * 0x28);
  }
  param_1[1] = (long)(plVar1 + 2);
  param_1[0x1a] = 0;
  if (*param_3 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(long *)(param_2 + 8);
      if (*(char *)(lVar3 + 8) != '\0') {
                    /* try { // try from 01013a88 to 01013aa3 has its CatchHandler @ 01013ac4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!(locked_)",
                     "A Handle<> instance is being created after the heap had been locked.",0x44);
      }
      uVar5 = param_3[1];
      *(long *)(lVar3 + 0x10) = *(long *)(lVar3 + 0x10) + 1;
                    /* try { // try from 01013a3c to 01013a47 has its CatchHandler @ 01013ac0 */
      plVar1 = (long *)FUN_016f102c(lVar3,uVar5 * 0x28 + 0x10,8);
      *(long **)(lVar3 + 0x18) = plVar1;
      *plVar1 = lVar3;
      plVar1[1] = uVar5;
      if (uVar5 != 0) {
        plVar2 = plVar1 + 6;
        do {
          plVar2[-4] = -1;
          *(undefined4 *)plVar2 = 0xc4480000;
          uVar5 = uVar5 - 1;
          plVar2 = plVar2 + 5;
        } while (uVar5 != 0);
      }
      uVar5 = param_3[1];
      uVar4 = uVar4 + 1;
      plVar2 = param_1 + param_1[0x1a] * 6 + 2;
      param_1[0x1a] = param_1[0x1a] + 1;
      *plVar2 = (long)(plVar1 + 2);
      plVar2[1] = 0;
      plVar2[2] = uVar5;
      plVar2[3] = 0;
      plVar2[5] = (long)(plVar1 + 2);
    } while (uVar4 < *param_3);
  }
  return;
}


// ==== 01013be4  FUN_01013be4  size=300

void FUN_01013be4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  lVar1 = param_1[0x1a];
  *param_1 = (long)(PTR_DAT_019a3170 + 0x10);
  if (lVar1 != 0) {
    plVar2 = param_1 + lVar1 * 6 + 1;
    do {
      lVar4 = *plVar2;
      *plVar2 = 0;
      if (lVar4 != 0) {
        lVar4 = *(long *)(lVar4 + -0x10);
        if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 01013c44 to 01013c5f has its CatchHandler @ 01013d14 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(released_)",
                       "A Handle<> instance is being released before the heap had been released.",
                       0x48);
        }
        *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
      }
      lVar1 = lVar1 + -1;
      plVar2 = plVar2 + -6;
    } while (lVar1 != 0);
  }
  lVar1 = param_1[1];
  param_1[0x1a] = 0;
  param_1[1] = 0;
  if (lVar1 == 0) {
    return;
  }
  uVar3 = *(ulong *)(lVar1 + -8);
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar3 & 0xfffffffffffffffe;
      puVar6 = (undefined8 *)(lVar1 + uVar3 * 0x28 + -0x30);
      uVar7 = uVar5;
      do {
        puVar6[5] = 0;
        *puVar6 = 0;
        uVar7 = uVar7 - 2;
        puVar6 = puVar6 + -10;
      } while (uVar7 != 0);
      if (uVar3 == uVar5) goto LAB_01013cd0;
    }
    lVar4 = uVar3 - uVar5;
    puVar6 = (undefined8 *)(lVar1 + lVar4 * 0x28 + -8);
    do {
      lVar4 = lVar4 + -1;
      *puVar6 = 0;
      puVar6 = puVar6 + -5;
    } while (lVar4 != 0);
  }
LAB_01013cd0:
  lVar1 = *(long *)(lVar1 + -0x10);
  if (*(char *)(lVar1 + 9) == '\x01') {
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
    return;
  }
                    /* try { // try from 01013cf4 to 01013d0f has its CatchHandler @ 01013d10 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(released_)",
               "A Handle<> instance is being released before the heap had been released.",0x48);
}


// ==== 01013d18  FUN_01013d18  size=24

void FUN_01013d18(void *param_1)

{
  FUN_01013be4();
  free(param_1);
  return;
}


// ==== 01013d30  FUN_01013d30  size=496

long FUN_01013d30(long param_1,ulong param_2,long param_3,long param_4,undefined8 param_5,
                 ulong param_6)

{
  undefined4 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  
  lVar8 = *(long *)(param_1 + 8);
  uVar7 = param_2 & 0xffffffff;
  uVar6 = 0x7fffffffffffffff;
  uVar9 = *(ulong *)(lVar8 + -8);
  if (uVar9 != 0) {
    if (uVar9 == 1) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar9 & 0xfffffffffffffffe;
      uVar6 = 0x7fffffffffffffff;
      uVar5 = 0x7fffffffffffffff;
      lVar11 = lVar8;
      uVar4 = uVar12;
      do {
        if (*(long *)(lVar11 + 0x20) != 0) {
          param_2 = *(ulong *)(lVar11 + uVar7 * 8);
        }
        if (*(long *)(lVar11 + 0x48) != 0) {
          param_6 = *(ulong *)(lVar11 + uVar7 * 8 + 0x28);
        }
        if ((long)uVar6 <= (long)param_2) {
          param_2 = uVar6;
        }
        if ((long)uVar5 <= (long)param_6) {
          param_6 = uVar5;
        }
        if (*(long *)(lVar11 + 0x20) != 0) {
          uVar6 = param_2;
        }
        if (*(long *)(lVar11 + 0x48) != 0) {
          uVar5 = param_6;
        }
        uVar4 = uVar4 - 2;
        lVar11 = lVar11 + 0x50;
      } while (uVar4 != 0);
      if ((long)uVar5 <= (long)uVar6) {
        uVar6 = uVar5;
      }
      if (uVar9 == uVar12) goto LAB_01013dcc;
    }
    lVar11 = uVar9 - uVar12;
    lVar8 = lVar8 + uVar12 * 0x28;
    uVar9 = uVar6;
    do {
      uVar6 = uVar9;
      if ((*(long *)(lVar8 + 0x20) != 0) &&
         (uVar6 = *(ulong *)(lVar8 + uVar7 * 8), (long)uVar9 <= (long)uVar6)) {
        uVar6 = uVar9;
      }
      lVar11 = lVar11 + -1;
      lVar8 = lVar8 + 0x28;
      uVar9 = uVar6;
    } while (lVar11 != 0);
  }
LAB_01013dcc:
  lVar8 = 0;
  lVar11 = lVar8;
  if (param_3 != 0) {
    lVar14 = param_1 + 0x10 + uVar7 * 0x30;
    puVar10 = (undefined4 *)(param_4 + 0x10);
    plVar13 = (long *)(param_1 + 0x10 + uVar7 * 0x30);
    puVar2 = (ulong *)(lVar14 + 8);
    puVar3 = (ulong *)(lVar14 + 0x18);
    do {
      uVar7 = *puVar2;
      uVar9 = *(ulong *)(lVar14 + 0x10);
      if (uVar7 == uVar9) {
        uVar4 = *puVar3;
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = uVar4 / uVar7;
        }
        lVar11 = lVar8;
        if ((long)uVar6 <= *(long *)(*plVar13 + (uVar4 - uVar5 * uVar7) * 0x28)) break;
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = (uVar4 + 1) / uVar7;
        }
        lVar11 = uVar5 * uVar7;
        uVar7 = uVar7 - 1;
        *puVar3 = (uVar4 + 1) - lVar11;
        *puVar2 = uVar7;
      }
      if (uVar7 == uVar9) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = (*puVar3 + 1) / uVar9;
        }
        uVar5 = (*puVar3 + 1) - uVar7 * uVar9;
        *puVar3 = uVar5;
        uVar7 = uVar9;
      }
      else {
        uVar7 = uVar7 + 1;
        *puVar2 = uVar7;
        uVar5 = *puVar3;
      }
      uVar5 = (uVar7 + uVar5) - 1;
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar5 / uVar9;
      }
      puVar15 = (undefined8 *)(*plVar13 + (uVar5 - uVar7 * uVar9) * 0x28);
      *puVar15 = *(undefined8 *)(puVar10 + -4);
      lVar8 = lVar8 + 1;
      *(undefined4 *)(puVar15 + 1) = puVar10[-2];
      *(undefined4 *)((long)puVar15 + 0xc) = puVar10[-1];
      *(undefined4 *)(puVar15 + 2) = *puVar10;
      *(undefined4 *)((long)puVar15 + 0x14) = puVar10[1];
      *(undefined4 *)(puVar15 + 3) = puVar10[2];
      *(undefined4 *)((long)puVar15 + 0x1c) = puVar10[3];
      puVar1 = puVar10 + 4;
      puVar10 = puVar10 + 10;
      *(undefined4 *)(puVar15 + 4) = *puVar1;
      lVar11 = param_3;
    } while (param_3 != lVar8);
  }
  return param_3 - lVar11;
}


