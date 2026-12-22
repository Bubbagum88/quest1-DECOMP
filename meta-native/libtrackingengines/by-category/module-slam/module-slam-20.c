// module-slam part 20 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0078bc20  FUN_0078bc20  [none]
//   0078c228  FUN_0078c228  [none]
//   0078c424  FUN_0078c424  [none]
//   0078c4cc  FUN_0078c4cc  [none]
//   0078c510  FUN_0078c510  [none]
//   0078c650  FUN_0078c650  [none]
//   0078c9dc  FUN_0078c9dc  [none]
//   0078cb60  FUN_0078cb60  [none]
//   0078cc94  FUN_0078cc94  [none]
//   0078ce24  FUN_0078ce24  [none]
//   0078ce3c  FUN_0078ce3c  [none]
//   0078ce80  FUN_0078ce80  [none]
//   0078cff8  FUN_0078cff8  [none]
//   0078d0b4  FUN_0078d0b4  [none]
//   0078d1f0  FUN_0078d1f0  [none]
//   0078d238  FUN_0078d238  [none]
//   0078d304  FUN_0078d304  [none]
//   0078d448  FUN_0078d448  [none]
//   0078d634  FUN_0078d634  [none]
//   0078d668  FUN_0078d668  [none]
//   0078d688  FUN_0078d688  [none]
//   0078d874  FUN_0078d874  [none]
//   0078d8bc  FUN_0078d8bc  [none]
//   0078d8c8  FUN_0078d8c8  [none]
//   0078e478  FUN_0078e478  [none]
//   0078e4ec  FUN_0078e4ec  [none]
//   0078e73c  FUN_0078e73c  [none]
//   0078e770  FUN_0078e770  [none]
//   0078e790  FUN_0078e790  [none]
//   0078e86c  FUN_0078e86c  [none]
//   0078e8b4  FUN_0078e8b4  [none]
//   0078f0d4  FUN_0078f0d4  [none]
//   0078fc58  FUN_0078fc58  [none]
//   0078fd84  FUN_0078fd84  [none]
//   0078fe9c  FUN_0078fe9c  [none]
//   0078ff6c  FUN_0078ff6c  [none]
//   00790114  FUN_00790114  [none]
//   00790230  FUN_00790230  [none]
//   0079034c  FUN_0079034c  [none]
//   00790398  FUN_00790398  [none]
//   00790400  FUN_00790400  [none]
//   00790450  FUN_00790450  [none]
//   00790490  FUN_00790490  [none]
//   007904d0  FUN_007904d0  [none]
//   00790cbc  FUN_00790cbc  [none]
//   00790d04  FUN_00790d04  [none]
//   00790d10  FUN_00790d10  [none]
//   00790e1c  FUN_00790e1c  [none]
//   00790f38  FUN_00790f38  [none]
//   00791130  FUN_00791130  [none]
//   00791350  FUN_00791350  [none]
//   007914fc  FUN_007914fc  [none]
//   00791b80  FUN_00791b80  [none]
//   00791cb4  FUN_00791cb4  [none]
//   00791d00  FUN_00791d00  [none]
//   00791d68  FUN_00791d68  [none]
//   00791db8  FUN_00791db8  [none]
//   00791df8  FUN_00791df8  [none]
//   00793898  FUN_00793898  [none]
//   007938e0  FUN_007938e0  [none]
//   007938ec  FUN_007938ec  [none]
//   00793914  FUN_00793914  [none]
//   0079392c  FUN_0079392c  [none]
//   00793958  FUN_00793958  [none]
//   007939a0  FUN_007939a0  [none]
//   007939ac  FUN_007939ac  [none]
//   00793b04  FUN_00793b04  [none]
//   00793db4  FUN_00793db4  [none]
//   0079424c  FUN_0079424c  [none]
//   007947d8  FUN_007947d8  [none]
//   007948dc  FUN_007948dc  [none]
//   00794d88  FUN_00794d88  [none]
//   0079525c  FUN_0079525c  [none]

// ==== 0078bc20  FUN_0078bc20  size=1540

void FUN_0078bc20(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar8 = *(undefined8 *)((long)param_2 + 0xc);
  uVar14 = param_2[1];
  uVar13 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar8;
  param_1[1] = uVar14;
  *param_1 = uVar13;
  uVar8 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar8;
  uVar8 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar8;
  uVar14 = param_2[9];
  uVar13 = param_2[8];
  uVar8 = param_2[10];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[9] = uVar14;
  param_1[8] = uVar13;
  param_1[10] = uVar8;
  param_1[0xb] = 0;
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_1[0x20] = 0;
  param_1[0x20] = param_2[0x20];
  if (param_2[0x20] != 0) {
    uVar5 = 0;
    puVar6 = param_1 + 0x11;
    puVar10 = param_2 + 0x11;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar5 = uVar5 + 1;
      *puVar6 = *puVar10;
      puVar6[1] = puVar10[1];
      puVar6[2] = puVar10[2];
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (uVar5 < (ulong)param_2[0x20]);
  }
  param_2[0x20] = 0;
  param_1[0x31] = 0;
  param_1[0x31] = param_2[0x31];
  puVar4 = PTR_DAT_01997970;
  if (param_2[0x31] != 0) {
    uVar5 = 0;
    plVar11 = param_1 + 0x22;
    piVar12 = (int *)(param_2 + 0x24);
    do {
      iVar3 = *piVar12;
      *plVar11 = *(long *)(piVar12 + -4);
      plVar11[1] = *(long *)(piVar12 + -2);
      piVar12[-4] = 0;
      piVar12[-3] = 0;
      piVar12[-2] = 0;
      piVar12[-1] = 0;
      *(int *)(plVar11 + 2) = iVar3;
      if ((*piVar12 != iVar3) && (*plVar11 != 0)) {
        FUN_0192a790(0xffffffff,puVar4 + (long)*piVar12 * 4);
        FUN_0192a790(1,puVar4 + (long)iVar3 * 4);
      }
      uVar5 = uVar5 + 1;
      plVar11 = plVar11 + 4;
      piVar12 = piVar12 + 8;
    } while (uVar5 < (ulong)param_2[0x31]);
  }
  param_2[0x31] = 0;
  param_1[0x3a] = 0;
  param_1[0x3a] = param_2[0x3a];
  if (param_2[0x3a] != 0) {
    uVar5 = 0;
    puVar6 = param_2 + 0x32;
    puVar10 = param_1 + 0x33;
    do {
      uVar5 = uVar5 + 1;
      puVar10[-1] = *puVar6;
      *puVar10 = puVar6[1];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      puVar10 = puVar10 + 2;
    } while (uVar5 < (ulong)param_2[0x3a]);
  }
  param_2[0x3a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5c] = param_2[0x5c];
  if (param_2[0x5c] != 0) {
    uVar5 = 0;
    puVar6 = param_2 + 0x40;
    puVar10 = param_1 + 0x40;
    do {
      uVar14 = puVar6[-4];
      uVar13 = puVar6[-1];
      uVar8 = puVar6[-2];
      uVar5 = uVar5 + 1;
      puVar10[-3] = puVar6[-3];
      puVar10[-4] = uVar14;
      puVar10[-1] = uVar13;
      puVar10[-2] = uVar8;
      uVar13 = puVar6[1];
      uVar8 = *puVar6;
      puVar10[2] = puVar6[2];
      puVar10[1] = uVar13;
      *puVar10 = uVar8;
      puVar6 = puVar6 + 8;
      puVar10 = puVar10 + 8;
    } while (uVar5 < (ulong)param_2[0x5c]);
  }
  param_2[0x5c] = 0;
  param_1[0x6a] = 0;
  param_1[0x6a] = param_2[0x6a];
  if (param_2[0x6a] != 0) {
    uVar5 = 0;
    puVar6 = param_1 + 0x5e;
    puVar10 = param_2 + 0x5e;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar5 = uVar5 + 1;
      *puVar6 = *puVar10;
      puVar6[1] = puVar10[1];
      puVar6[2] = puVar10[2];
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (uVar5 < (ulong)param_2[0x6a]);
  }
  param_2[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6b] = param_2[0x6b];
  param_1[0x6c] = param_2[0x6c];
  param_1[0x6d] = param_2[0x6d];
  param_2[0x6d] = 0;
  param_2[0x6c] = 0;
  param_2[0x6b] = 0;
  FUN_0078c228(param_1 + 0x6e,param_2 + 0x6e);
  *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(param_2 + 0xa6);
  puVar6 = (undefined8 *)param_2[0xac];
  if (puVar6 == (undefined8 *)0x0) {
    param_1[0xac] = 0;
  }
  else if (param_2 + 0xa8 == puVar6) {
    param_1[0xac] = param_1 + 0xa8;
                    /* try { // try from 0078bf30 to 0078bf33 has its CatchHandler @ 0078c224 */
    (**(code **)(*(long *)param_2[0xac] + 0x18))();
  }
  else {
    param_1[0xac] = puVar6;
    param_2[0xac] = 0;
  }
  param_1[0xb4] = param_2[0xb4];
  puVar4 = PTR_FUN_01997b20;
  param_1[0xb5] = param_2[0xb5];
  param_2[0xb4] = puVar4;
  param_2[0xb5] = 0;
  if ((code *)param_1[0xb5] != (code *)0x0) {
    (*(code *)param_1[0xb5])(0,param_2 + 0xae,param_1 + 0xae);
  }
  param_1[0xb6] = param_2[0xb6];
  lVar7 = param_2[0xb7];
  param_1[0xb7] = lVar7;
  lVar9 = param_2[0xb8];
  param_1[0xb8] = lVar9;
  if (lVar9 == 0) {
    param_1[0xb6] = param_1 + 0xb7;
  }
  else {
    *(undefined8 **)(lVar7 + 0x10) = param_1 + 0xb7;
    param_2[0xb6] = param_2 + 0xb7;
    param_2[0xb8] = 0;
    param_2[0xb7] = 0;
  }
  param_1[0xb9] = param_2[0xb9];
  lVar7 = param_2[0xba];
  param_1[0xba] = lVar7;
  lVar9 = param_2[0xbb];
  param_1[0xbb] = lVar9;
  if (lVar9 == 0) {
    param_1[0xb9] = param_1 + 0xba;
  }
  else {
    *(undefined8 **)(lVar7 + 0x10) = param_1 + 0xba;
    param_2[0xb9] = param_2 + 0xba;
    param_2[0xbb] = 0;
    param_2[0xba] = 0;
  }
  param_1[200] = 0;
  param_1[200] = param_2[200];
  if (param_2[200] != 0) {
    uVar5 = 0;
    puVar6 = param_1 + 0xbc;
    puVar10 = param_2 + 0xbc;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar5 = uVar5 + 1;
      *puVar6 = *puVar10;
      puVar6[1] = puVar10[1];
      puVar6[2] = puVar10[2];
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar6 = puVar6 + 3;
      puVar10 = puVar10 + 3;
    } while (uVar5 < (ulong)param_2[200]);
  }
  param_2[200] = 0;
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[0xc9] = param_2[0xc9];
  param_1[0xca] = param_2[0xca];
  param_1[0xcb] = param_2[0xcb];
  param_2[0xcb] = 0;
  param_2[0xca] = 0;
  param_2[0xc9] = 0;
  param_1[0xcc] = param_2[0xcc];
  param_2[0xcc] = 0;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xcd] = 0;
  param_1[0xcd] = param_2[0xcd];
  param_1[0xce] = param_2[0xce];
  param_1[0xcf] = param_2[0xcf];
  param_2[0xcf] = 0;
  param_2[0xce] = 0;
  param_2[0xcd] = 0;
  param_1[0xd2] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xd0] = param_2[0xd0];
  param_1[0xd1] = param_2[0xd1];
  param_1[0xd2] = param_2[0xd2];
  uVar8 = param_2[0xd6];
  uVar14 = param_2[0xd5];
  uVar13 = param_2[0xd4];
  param_2[0xd2] = 0;
  param_2[0xd1] = 0;
  param_2[0xd0] = 0;
  param_1[0xd7] = param_2[0xd7];
  param_1[0xd6] = uVar8;
  param_1[0xd5] = uVar14;
  param_1[0xd4] = uVar13;
  uVar13 = param_2[0xd9];
  uVar8 = param_2[0xd8];
  param_1[0xda] = param_2[0xda];
  param_1[0xd9] = uVar13;
  param_1[0xd8] = uVar8;
  uVar8 = param_2[0xde];
  uVar14 = param_2[0xdd];
  uVar13 = param_2[0xdc];
  param_1[0xdf] = param_2[0xdf];
  param_1[0xde] = uVar8;
  param_1[0xdd] = uVar14;
  param_1[0xdc] = uVar13;
  uVar8 = param_2[0xe2];
  uVar14 = param_2[0xe1];
  uVar13 = param_2[0xe0];
  param_1[0xe4] = 0;
  param_1[0xe2] = uVar8;
  param_1[0xe1] = uVar14;
  param_1[0xe0] = uVar13;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = param_2[0xe4];
  param_1[0xe5] = param_2[0xe5];
  param_1[0xe6] = param_2[0xe6];
  param_2[0xe6] = 0;
  param_2[0xe5] = 0;
  param_2[0xe4] = 0;
  uVar15 = param_2[0xe8];
  uVar14 = param_2[0xe7];
  uVar13 = param_2[0xea];
  uVar8 = param_2[0xe9];
  param_1[0xeb] = param_2[0xeb];
  param_1[0xe8] = uVar15;
  param_1[0xe7] = uVar14;
  param_1[0xea] = uVar13;
  param_1[0xe9] = uVar8;
  param_1[0xec] = param_2[0xec];
  param_1[0xed] = param_2[0xed];
  param_2[0xed] = 0;
  param_2[0xec] = 0;
  *(undefined1 *)(param_1 + 0xee) = 0;
  if (*(char *)(param_2 + 0xee) != '\0') {
    uVar8 = param_2[0xf0];
    param_1[0xf1] = param_2[0xf1];
    param_1[0xf0] = uVar8;
    uVar1 = *(undefined4 *)(param_2 + 0xf3);
    uVar8 = param_2[0xf2];
    *(undefined1 *)(param_1 + 0xee) = 1;
    *(undefined4 *)(param_1 + 0xf3) = uVar1;
    param_1[0xf2] = uVar8;
    if (*(char *)(param_2 + 0xee) != '\0') {
      *(undefined1 *)(param_2 + 0xee) = 0;
    }
  }
  uVar8 = param_2[0xf6];
  uVar14 = param_2[0xf5];
  uVar13 = param_2[0xf4];
  param_1[0xf7] = param_2[0xf7];
  param_1[0xf6] = uVar8;
  param_1[0xf5] = uVar14;
  param_1[0xf4] = uVar13;
  uVar13 = param_2[0xf9];
  uVar8 = param_2[0xf8];
  param_1[0xfa] = param_2[0xfa];
  param_1[0xf9] = uVar13;
  param_1[0xf8] = uVar8;
  param_1[0xfc] = param_2[0xfc];
  param_1[0xfd] = param_2[0xfd];
  uVar2 = *(undefined1 *)(param_2 + 0xff);
  param_2[0xfd] = 0;
  param_2[0xfc] = 0;
  param_1[0xfe] = param_2[0xfe];
  *(undefined1 *)(param_1 + 0xff) = uVar2;
  return;
}


// ==== 0078c228  FUN_0078c228  size=508

void FUN_0078c228(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar1 = *(undefined4 *)(param_2 + 6);
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  if (*(char *)(param_2 + 0x1a) != '\0') {
    uVar8 = param_2[0x1d];
    uVar7 = param_2[0x1c];
    uVar6 = param_2[0x1f];
    uVar5 = param_2[0x1e];
    *(undefined1 *)(param_1 + 0x1a) = 1;
    param_1[0x1d] = uVar8;
    param_1[0x1c] = uVar7;
    param_1[0x1f] = uVar6;
    param_1[0x1e] = uVar5;
    if (*(char *)(param_2 + 0x1a) != '\0') {
      *(undefined1 *)(param_2 + 0x1a) = 0;
    }
  }
  param_1[0x24] = 0;
  param_1[0x24] = param_2[0x24];
  memcpy(param_1 + 0x20,param_2 + 0x20,param_2[0x24] << 3);
  param_2[0x24] = 0;
  param_1[0x36] = 0;
  param_1[0x36] = param_2[0x36];
  if (param_2[0x36] != 0) {
    uVar2 = 0;
    puVar3 = param_2 + 0x28;
    puVar4 = param_1 + 0x28;
    do {
      uVar5 = puVar3[-2];
      uVar2 = uVar2 + 1;
      puVar4[-1] = puVar3[-1];
      puVar4[-2] = uVar5;
      uVar5 = *puVar3;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar3 + 1);
      *puVar4 = uVar5;
      puVar3 = puVar3 + 4;
      puVar4 = puVar4 + 4;
    } while (uVar2 < (ulong)param_2[0x36]);
  }
  param_2[0x36] = 0;
  return;
}


// ==== 0078c424  FUN_0078c424  size=168

void FUN_0078c424(undefined8 *param_1)

{
  void *pvVar1;
  
  param_1[0x36] = 0;
  param_1[0x24] = 0;
  if (*(char *)(param_1 + 0x1a) != '\0') {
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x13];
  if (pvVar1 != (void *)0x0) {
    param_1[0x14] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[10];
  if (pvVar1 != (void *)0x0) {
    param_1[0xb] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[7];
  if (pvVar1 != (void *)0x0) {
    param_1[8] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 0078c4cc  FUN_0078c4cc  size=68

void FUN_0078c4cc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0078c4cc(param_1,*param_2);
    FUN_0078c4cc(param_1,param_2[1]);
    FUN_0078c510(param_2 + 5);
    free(param_2);
    return;
  }
  return;
}


// ==== 0078c510  FUN_0078c510  size=320

void FUN_0078c510(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__ptr;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  lVar3 = *(long *)(param_1 + 0x198);
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18 + 0x128);
    do {
      pvVar2 = (void *)puVar5[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar5 = pvVar2;
        free(pvVar2);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -3;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x198) = 0;
  if (lVar3 != 0) {
    plVar4 = (long *)(param_1 + lVar3 * 0x18 + 0xc0);
    do {
      pvVar2 = (void *)plVar4[-1];
      if (pvVar2 != (void *)0x0) {
        uVar1 = *plVar4 - (long)pvVar2;
        __ptr = pvVar2;
        if (uVar1 != 0) {
          memset((void *)(*plVar4 + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar1 & 0xfffffffffffffffe);
          __ptr = (void *)plVar4[-1];
        }
        *plVar4 = (long)pvVar2;
        free(__ptr);
      }
      lVar3 = lVar3 + -1;
      plVar4 = plVar4 + -3;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x130) = 0;
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18 + 0x58);
    do {
      pvVar2 = (void *)puVar5[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar5 = pvVar2;
        free(pvVar2);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -3;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 200) = 0;
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18);
    do {
      pvVar2 = (void *)puVar5[-3];
      if (pvVar2 != (void *)0x0) {
        puVar5[-2] = pvVar2;
        free(pvVar2);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -3;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  return;
}


// ==== 0078c650  FUN_0078c650  size=908

void FUN_0078c650(long param_1)

{
  char cVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  int *piVar11;
  
  plVar9 = *(long **)(param_1 + 0x7e8);
  if ((plVar9 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 != 0))
  {
    cVar1 = *(char *)(param_1 + 0x770);
  }
  else {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
    cVar1 = *(char *)(param_1 + 0x770);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x770) = 0;
  }
  plVar9 = *(long **)(param_1 + 0x768);
  if ((plVar9 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 != 0))
  {
    pvVar4 = *(void **)(param_1 + 0x720);
  }
  else {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
    pvVar4 = *(void **)(param_1 + 0x720);
  }
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x728) = pvVar4;
    free(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x680);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x688) = pvVar4;
    free(pvVar4);
  }
  puVar10 = *(undefined8 **)(param_1 + 0x668);
  if (puVar10 != (undefined8 *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x670);
    puVar5 = puVar10;
    if (puVar7 != puVar10) {
      do {
        puVar5 = puVar7 + -3;
        pvVar4 = (void *)*puVar5;
        if (pvVar4 != (void *)0x0) {
          puVar7[-2] = pvVar4;
          free(pvVar4);
        }
        puVar7 = puVar5;
      } while (puVar10 != puVar5);
      puVar5 = *(undefined8 **)(param_1 + 0x668);
    }
    *(undefined8 **)(param_1 + 0x670) = puVar10;
    free(puVar5);
  }
  pvVar4 = *(void **)(param_1 + 0x648);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x650) = pvVar4;
    free(pvVar4);
  }
  lVar3 = *(long *)(param_1 + 0x640);
  if (lVar3 != 0) {
    puVar10 = (undefined8 *)(param_1 + lVar3 * 0x18 + 0x5d0);
    do {
      pvVar4 = (void *)puVar10[-1];
      if (pvVar4 != (void *)0x0) {
        *puVar10 = pvVar4;
        free(pvVar4);
      }
      lVar3 = lVar3 + -1;
      puVar10 = puVar10 + -3;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0x640) = 0;
  FUN_0078c4cc(param_1 + 0x5c8,*(undefined8 *)(param_1 + 0x5d0));
  FUN_0078c4cc(param_1 + 0x5b0,*(undefined8 *)(param_1 + 0x5b8));
  if (*(code **)(param_1 + 0x5a8) != (code *)0x0) {
    (**(code **)(param_1 + 0x5a8))(1,param_1 + 0x570,0);
  }
  plVar9 = *(long **)(param_1 + 0x560);
  if ((long *)(param_1 + 0x540) == plVar9) {
    pcVar8 = *(code **)(*plVar9 + 0x20);
  }
  else {
    if (plVar9 == (long *)0x0) goto LAB_0078c7fc;
    pcVar8 = *(code **)(*plVar9 + 0x28);
  }
  (*pcVar8)();
LAB_0078c7fc:
  FUN_0078c424(param_1 + 0x370);
  puVar10 = *(undefined8 **)(param_1 + 0x358);
  if (puVar10 != (undefined8 *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x360);
    puVar5 = puVar10;
    if (puVar7 != puVar10) {
      do {
        puVar5 = puVar7 + -3;
        pvVar4 = (void *)*puVar5;
        if (pvVar4 != (void *)0x0) {
          puVar7[-2] = pvVar4;
          free(pvVar4);
        }
        puVar7 = puVar5;
      } while (puVar10 != puVar5);
      puVar5 = *(undefined8 **)(param_1 + 0x358);
    }
    *(undefined8 **)(param_1 + 0x360) = puVar10;
    free(puVar5);
  }
  lVar3 = *(long *)(param_1 + 0x350);
  if (lVar3 != 0) {
    puVar10 = (undefined8 *)(param_1 + lVar3 * 0x18 + 0x2e0);
    do {
      pvVar4 = (void *)puVar10[-1];
      if (pvVar4 != (void *)0x0) {
        *puVar10 = pvVar4;
        free(pvVar4);
      }
      lVar3 = lVar3 + -1;
      puVar10 = puVar10 + -3;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0x1d0);
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  if (lVar3 != 0) {
    puVar10 = (undefined8 *)(param_1 + lVar3 * 0x10 + 0x188);
    do {
      plVar9 = (long *)*puVar10;
      if ((plVar9 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar6 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      lVar3 = lVar3 + -1;
      puVar10 = puVar10 + -2;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  puVar2 = PTR_DAT_01997970;
  if (lVar3 != 0) {
    piVar11 = (int *)(param_1 + lVar3 * 0x20 + 0x100);
    do {
      if (*(long *)(piVar11 + -4) != 0) {
        FUN_0192a790(0xffffffff,puVar2 + (long)*piVar11 * 4);
      }
      plVar9 = *(long **)(piVar11 + -2);
      if ((plVar9 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar6 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      lVar3 = lVar3 + -1;
      piVar11 = piVar11 + -8;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (lVar3 != 0) {
    puVar10 = (undefined8 *)(param_1 + lVar3 * 0x18 + 0x78);
    do {
      pvVar4 = (void *)puVar10[-1];
      if (pvVar4 != (void *)0x0) {
        *puVar10 = pvVar4;
        free(pvVar4);
      }
      lVar3 = lVar3 + -1;
      puVar10 = puVar10 + -3;
    } while (lVar3 != 0);
  }
  pvVar4 = *(void **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x78) = pvVar4;
    free(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x58);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar4;
    free(pvVar4);
    return;
  }
  return;
}


// ==== 0078c9dc  FUN_0078c9dc  size=328

void FUN_0078c9dc(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = param_1[1] - *param_1 >> 0xb;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x35 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 10;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffe < (ulong)(lVar2 >> 0xb)) {
    uVar1 = 0x1fffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x35 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 0xb);
  }
  lVar5 = lVar2 + lVar5 * 0x800;
                    /* try { // try from 0078ca58 to 0078ca63 has its CatchHandler @ 0078cb24 */
  FUN_00b05f34(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x800;
  if (pvVar4 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar5 + 0x800;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 0078ca90 to 0078ca93 has its CatchHandler @ 0078cb2c */
      FUN_0078bc20(lVar5 + lVar6 + -0x800,(long)pvVar4 + lVar6 + -0x800);
      lVar6 = lVar6 + -0x800;
    } while ((long)__ptr - (long)pvVar4 != lVar6);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    *param_1 = lVar5 + lVar6;
    param_1[1] = lVar5 + 0x800;
    param_1[2] = lVar2;
    while (pvVar4 != __ptr) {
      pvVar4 = (void *)((long)pvVar4 + -0x800);
      FUN_0078c650(pvVar4);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0078cb60  FUN_0078cb60  size=308

void FUN_0078cb60(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long *plVar5;
  
  pvVar4 = *(void **)(param_1 + 400);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar4;
    free(pvVar4);
  }
  FUN_01910c18(param_1 + 0x164);
  pvVar4 = *(void **)(param_1 + 0x140);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x148) = pvVar4;
    free(pvVar4);
  }
  puVar3 = (undefined8 *)*(void **)(param_1 + 0x120);
  while (puVar3 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar3;
    if (puVar3[5] != 0) {
      lVar1 = puVar3[3];
      plVar2 = (long *)puVar3[4];
      *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar1 + 8);
      **(long **)(lVar1 + 8) = *plVar2;
      puVar3[5] = 0;
      while (plVar2 != puVar3 + 3) {
        plVar5 = (long *)plVar2[1];
        free(plVar2);
        plVar2 = plVar5;
      }
    }
    free(puVar3);
    puVar3 = (undefined8 *)pvVar4;
  }
  pvVar4 = *(void **)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x110) = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    lVar1 = *(long *)(param_1 + 0xf8);
    plVar2 = *(long **)(param_1 + 0x100);
    *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *plVar2;
    *(undefined8 *)(param_1 + 0x108) = 0;
    while (plVar2 != (long *)(param_1 + 0xf8)) {
      plVar5 = (long *)plVar2[1];
      free(plVar2);
      plVar2 = plVar5;
    }
  }
  puVar3 = (undefined8 *)*(void **)(param_1 + 0xe0);
  while (puVar3 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar3;
    free(puVar3);
    puVar3 = (undefined8 *)pvVar4;
  }
  pvVar4 = *(void **)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  FUN_0078cc94(param_1);
  return;
}


// ==== 0078cc94  FUN_0078cc94  size=332

void FUN_0078cc94(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  ulong *puVar6;
  
  puVar6 = (ulong *)param_1[4];
  puVar1 = (ulong *)param_1[5];
  *param_1 = (long)(PTR_DAT_01999330 + 0x10);
  puVar2 = puVar6;
  do {
    if (puVar2 == puVar1) goto LAB_0078ccd4;
    uVar5 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar5 == 0);
  uVar4 = 0;
  do {
    uVar5 = 0;
    do {
      if ((*puVar6 >> (uVar5 & 0x3f) & 1) != 0) {
                    /* try { // try from 0078cda4 to 0078cdab has its CatchHandler @ 0078cde0 */
        (**(code **)(*param_1 + 0x20))(param_1,uVar4 + uVar5);
      }
      if (uVar4 + (int)uVar5 + 1 == *(int *)((long)param_1 + 0x3c)) goto LAB_0078ccd4;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x40);
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 + 0x40;
  } while (puVar6 != puVar1);
LAB_0078ccd4:
  pvVar3 = (void *)param_1[0x16];
  if (pvVar3 != (void *)0x0) {
    param_1[0x17] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x13];
  if (pvVar3 != (void *)0x0) {
    param_1[0x14] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x10];
  if (pvVar3 != (void *)0x0) {
    param_1[0x11] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xd];
  if (pvVar3 != (void *)0x0) {
    param_1[0xe] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[8];
  if (pvVar3 != (void *)0x0) {
    param_1[9] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01999338 + 0x10);
  if (pvVar3 != (void *)0x0) {
    param_1[5] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[2] = (long)pvVar3;
  free(pvVar3);
  return;
}


// ==== 0078ce24  FUN_0078ce24  size=24

void FUN_0078ce24(void *param_1)

{
  FUN_0078cc94();
  free(param_1);
  return;
}


// ==== 0078ce3c  FUN_0078ce3c  size=68

void FUN_0078ce3c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01999338 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[5] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 0078ce80  FUN_0078ce80  size=228

void FUN_0078ce80(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = param_2[1] - *param_2;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* try { // try from 0078cf5c to 0078cf63 has its CatchHandler @ 0078cf64 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0078ceb4 to 0078cebb has its CatchHandler @ 0078cf64 */
    lVar8 = FUN_0068b3fc(lVar6);
    *param_1 = lVar8;
    param_1[1] = lVar8;
    param_1[2] = lVar8 + (lVar6 >> 5) * 0x20;
    puVar7 = PTR_DAT_01997970;
    lVar6 = *param_2;
    lVar3 = param_2[1];
    if (lVar6 != lVar3) {
      lVar9 = 0;
      do {
        lVar1 = lVar6 + lVar9;
        lVar2 = *(long *)(lVar1 + 8);
        lVar4 = *(long *)(lVar1 + 0x10);
        iVar5 = *(int *)(lVar1 + 0x18);
        if (lVar4 != 0) {
          FUN_0192a820(1,lVar4 + 8);
        }
        lVar1 = lVar8 + lVar9;
        *(long *)(lVar1 + 8) = lVar2;
        *(long *)(lVar1 + 0x10) = lVar4;
        *(int *)(lVar1 + 0x18) = iVar5;
        if (lVar2 != 0) {
          FUN_0192a790(1,puVar7 + (long)iVar5 * 4);
        }
        lVar9 = lVar9 + 0x20;
      } while (lVar3 - lVar6 != lVar9);
      lVar8 = lVar8 + lVar9;
    }
    param_1[1] = lVar8;
  }
  return;
}


// ==== 0078cff8  FUN_0078cff8  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078cff8(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 0078d040 to 0078d093 has its CatchHandler @ 0078d094 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[0] = param_5 & 0xffff;
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,2,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 0078d040 with catch @ 0078d094 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0078d0b4  FUN_0078d0b4  size=176

void FUN_0078d0b4(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (param_2 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_2 * 0x80;
                    /* try { // try from 0078d0e0 to 0078d163 has its CatchHandler @ 0078d164 */
    lVar3 = FUN_0068b3fc(lVar5);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + lVar5;
    puVar2 = PTR_FUN_01997b20;
    lVar4 = 0;
    do {
      puVar1 = (undefined8 *)(lVar3 + lVar4);
      lVar4 = lVar4 + 0x80;
      puVar1[0xb] = 0;
      puVar1[10] = 0;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      *puVar1 = 0xffffffffffffffff;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0xffffffffffffffff;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[5] = 0;
      puVar1[1] = puVar1 + 2;
      puVar1[0xe] = puVar2;
      puVar1[0xf] = 0;
    } while (lVar5 - lVar4 != 0);
    param_1[1] = lVar3 + lVar5;
  }
  return;
}


// ==== 0078d1f0  FUN_0078d1f0  size=72

void FUN_0078d1f0(long param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0078d1f0(param_1,*param_2);
    FUN_0078d1f0(param_1,param_2[1]);
    FUN_0078d238(param_1 + 8,param_2 + 4);
    free(param_2);
    return;
  }
  return;
}


// ==== 0078d238  FUN_0078d238  size=204

void FUN_0078d238(undefined8 param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)(param_2 + 0x138);
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + 200);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0xd0);
  *(undefined8 *)(param_2 + 0x138) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + 0x60);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_2 + lVar2 * 0x18 + -8);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  *(undefined8 *)(param_2 + 0x68) = 0;
  return;
}


// ==== 0078d304  FUN_0078d304  size=324

void FUN_0078d304(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  void *pvVar7;
  
  puVar5 = (undefined8 *)param_1[0xe];
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[0xf];
    puVar3 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar3 = puVar4 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar3;
      } while (puVar5 != puVar3);
      puVar3 = (undefined8 *)param_1[0xe];
    }
    param_1[0xf] = puVar5;
    free(puVar3);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    pvVar7 = (void *)param_1[7];
    __ptr = pvVar1;
    if (pvVar7 != pvVar1) {
      do {
        plVar6 = *(long **)((long)pvVar7 + -8);
        pvVar7 = (void *)((long)pvVar7 + -0x10);
        if ((plVar6 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
      } while (pvVar1 != pvVar7);
      __ptr = (void *)param_1[6];
    }
    param_1[7] = pvVar1;
    free(__ptr);
  }
  puVar5 = (undefined8 *)param_1[3];
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[4];
    puVar3 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar3 = puVar4 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar3;
      } while (puVar5 != puVar3);
      puVar3 = (undefined8 *)param_1[3];
    }
    param_1[4] = puVar5;
    free(puVar3);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}


// ==== 0078d448  FUN_0078d448  size=492

void FUN_0078d448(undefined1 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_004188b8;
  *param_1 = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  param_1[0x20] = 0;
  param_1[0x28] = 0;
  param_1[0x30] = 0;
  param_1[0x38] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined2 *)(param_1 + 0xf8) = 0;
  param_1[0x168] = 0;
  param_1[0x170] = 0;
  param_1[0x178] = 0;
  param_1[0x180] = 0;
  param_1[0x188] = 0;
  param_1[400] = 0;
  param_1[0x198] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e8] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1f8] = 0;
  param_1[0x200] = 0;
  param_1[0x208] = 0;
  param_1[0x210] = 0;
  param_1[0x218] = 0;
  param_1[0x40] = 1;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  param_1[0x110] = 1;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  *(undefined8 *)(param_1 + 0xb0) = uVar1;
  *(undefined8 *)(param_1 + 200) = uVar1;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x159) = 0;
  *(undefined8 *)(param_1 + 0x151) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0x3f800000;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  param_1[0x27c] = 1;
  param_1[0x318] = 1;
  *(undefined2 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  param_1[0x280] = 0;
  param_1[0x288] = 0;
  param_1[0x290] = 0;
  param_1[0x298] = 0;
  param_1[0x2a0] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2b0] = 0;
  param_1[0x2b8] = 0;
  param_1[0x2c0] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2d0] = 0;
  param_1[0x2d8] = 0;
  param_1[0x2e0] = 0;
  param_1[0x2e8] = 0;
  param_1[0x2f0] = 0;
  param_1[0x2f8] = 0;
  *(undefined2 *)(param_1 + 0x300) = 0;
  param_1[800] = 0;
  param_1[0x328] = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  param_1[0x3e0] = 0;
  param_1[0x420] = 0;
  param_1[0x430] = 0;
  param_1[0x470] = 0;
  param_1[0x480] = 0;
  param_1[0x4c0] = 0;
  param_1[0x4d0] = 0;
  param_1[0x510] = 0;
  *(undefined2 *)(param_1 + 0x520) = 0;
  param_1[0x528] = 0;
  param_1[0x530] = 0;
  param_1[0x538] = 0;
  param_1[0x540] = 0;
  param_1[0x550] = 0;
  param_1[0x780] = 0;
  *(undefined2 *)(param_1 + 0x790) = 0;
  param_1[0x798] = 0;
  param_1[0x7a0] = 0;
  param_1[0x7a8] = 0;
  param_1[0x7b0] = 0;
  return;
}


// ==== 0078d634  FUN_0078d634  size=52

void FUN_0078d634(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_01933080;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 0078d668  FUN_0078d668  size=32

void FUN_0078d668(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_01933080;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 0078d688  FUN_0078d688  size=460

void FUN_0078d688(long param_1,undefined4 *param_2)

{
  long lVar1;
  ushort uVar2;
  long *******ppppppplVar3;
  long ******pppppplVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *******ppppppplVar8;
  long *******ppppppplVar9;
  long ******local_a8;
  long ******local_a0;
  long local_98;
  undefined4 auStack_90 [12];
  undefined8 local_60;
  code *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  ppppppplVar8 = &local_a0;
  lVar7 = *(long *)(param_1 + 8);
  local_a0 = (long ******)0x0;
  local_98 = 0;
  local_a8 = (long ******)ppppppplVar8;
  if (*(char *)(lVar7 + 0x3f) != '\0') {
                    /* try { // try from 0078d6cc to 0078d72b has its CatchHandler @ 0078d854 */
    uVar2 = FUN_0167664c();
    ppppppplVar9 = ppppppplVar8;
    ppppppplVar3 = (long *******)local_a0;
    while (ppppppplVar3 != (long *******)0x0) {
      while (ppppppplVar9 = ppppppplVar3, uVar2 < *(ushort *)((long)ppppppplVar9 + 0x1a)) {
        ppppppplVar8 = ppppppplVar9;
        ppppppplVar3 = (long *******)*ppppppplVar9;
        if ((long *******)*ppppppplVar9 == (long *******)0x0) {
          pppppplVar4 = *ppppppplVar9;
          goto joined_r0x0078d71c;
        }
      }
      if (uVar2 <= *(ushort *)((long)ppppppplVar9 + 0x1a)) break;
      ppppppplVar8 = ppppppplVar9 + 1;
      ppppppplVar3 = (long *******)*ppppppplVar8;
    }
    pppppplVar4 = *ppppppplVar8;
joined_r0x0078d71c:
    if (pppppplVar4 == (long ******)0x0) {
      pppppplVar4 = (long ******)FUN_0068b3fc(0x20);
      *(ushort *)((long)pppppplVar4 + 0x1a) = uVar2;
      *pppppplVar4 = (long *****)0x0;
      pppppplVar4[1] = (long *****)0x0;
      pppppplVar4[2] = (long *****)ppppppplVar9;
      *ppppppplVar8 = pppppplVar4;
      if ((long *******)*local_a8 != (long *******)0x0) {
        pppppplVar4 = *ppppppplVar8;
        local_a8 = (long ******)*local_a8;
      }
      FUN_0068b434(local_a0,pppppplVar4);
      local_98 = local_98 + 1;
    }
  }
                    /* try { // try from 0078d778 to 0078d7bb has its CatchHandler @ 0078d85c */
  FUN_007885f8(lVar7,*(undefined8 *)(param_1 + 0x10),param_2,&local_a8);
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  *param_2 = *puVar5;
  param_2[1] = puVar5[1];
  puVar6 = (undefined8 *)**(undefined8 **)(param_1 + 0x20);
  if ((puVar6 != (undefined8 *)0x0) && ((undefined8 *)(param_2 + 10) != puVar6)) {
    FUN_0078d8c8(param_2 + 10,*puVar6,puVar6[1]);
  }
                    /* try { // try from 0078d7c0 to 0078d7cb has its CatchHandler @ 0078d858 */
  FUN_00958f58(auStack_90,*(undefined8 *)(lVar7 + 0xaa8),0);
  puVar5 = param_2 + 0x10;
  if (*(code **)(param_2 + 0x1e) != (code *)0x0) {
    (**(code **)(param_2 + 0x1e))(1,puVar5,0);
  }
  if (puVar5 != auStack_90) {
    if (local_58 != (code *)0x0) {
      (*local_58)(0,auStack_90,puVar5);
    }
    *(code **)(param_2 + 0x1e) = local_58;
    *(undefined8 *)(param_2 + 0x1c) = local_60;
  }
  FUN_0068cfac(&local_a8,local_a0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0078d874  FUN_0078d874  size=72

long FUN_0078d874(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer13scheduleTrainERKN10perception4slam17TrackerToSlamBaseINSt6__ndk16vectorEEENS1_19VersionedHandleImplINS1_6mapper9KeyRigSoAELb0EEERNS4_10unique_ptrINS5_INS1_26CompactVersionedHandleImplINSA_13DescriptorSoAELb0ELi21ELi10EEENS4_9allocatorISG_EEEENS4_14default_deleteISJ_EEEEE4$_10"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper13VegaLocalizer13scheduleTrainERKN10perception4slam17TrackerToSlamBaseINSt6__ndk16vectorEEENS1_19VersionedHandleImplINS1_6mapper9KeyRigSoAELb0EEERNS4_10unique_ptrINS5_INS1_26CompactVersionedHandleImplINSA_13DescriptorSoAELb0ELi21ELi10EEENS4_9allocatorISG_EEEENS4_14default_deleteISJ_EEEEE4$_10"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0078d8bc  FUN_0078d8bc  size=12

undefined ** FUN_0078d8bc(void)

{
  return &PTR_PTR_019330f0;
}


// ==== 0078d8c8  FUN_0078d8c8  size=888

void FUN_0078d8c8(undefined8 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  
  lVar9 = param_1[2];
  puVar12 = (uint *)*param_1;
  lVar20 = (long)param_3 - (long)param_2;
  uVar19 = lVar20 >> 2;
  if ((ulong)(lVar9 - (long)puVar12 >> 2) < uVar19) {
    if (puVar12 != (uint *)0x0) {
      param_1[1] = puVar12;
      free(puVar12);
      lVar9 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < lVar20) {
      if (uVar19 <= (ulong)(lVar9 >> 1)) {
        uVar19 = lVar9 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)(lVar9 >> 2)) {
        uVar19 = 0x3fffffffffffffff;
      }
      if (uVar19 >> 0x3e == 0) {
        puVar12 = (uint *)FUN_0068b3fc(uVar19 * 4);
        *param_1 = puVar12;
        param_1[1] = puVar12;
        param_1[2] = puVar12 + uVar19;
        if (param_2 != param_3) {
          puVar6 = puVar12;
          if (0x1b < lVar20 - 4U) {
            uVar19 = (lVar20 - 4U >> 2) + 1;
            uVar13 = uVar19 & 0x7ffffffffffffff8;
            puVar6 = puVar12 + 4;
            puVar11 = param_2 + 4;
            puVar12 = puVar12 + uVar13;
            uVar10 = uVar13;
            do {
              uVar1 = puVar11[-4];
              uVar2 = puVar11[-3];
              puVar15 = puVar11 + -2;
              uVar3 = puVar11[-1];
              uVar21 = *puVar11;
              uVar22 = puVar11[1];
              uVar23 = puVar11[2];
              uVar24 = puVar11[3];
              uVar4 = *puVar6;
              uVar5 = puVar6[1];
              uVar10 = uVar10 - 8;
              puVar11 = puVar11 + 8;
              *puVar6 = *puVar15 ^ (*puVar15 ^ puVar6[-2]) & 0x80000000;
              puVar6[1] = uVar3 ^ (uVar3 ^ puVar6[-1]) & 0x80000000;
              puVar6[-4] = uVar1 ^ (uVar1 ^ puVar6[-4]) & 0x80000000;
              puVar6[-3] = uVar2 ^ (uVar2 ^ puVar6[-3]) & 0x80000000;
              puVar6[4] = uVar23 ^ (uVar23 ^ puVar6[2]) & 0x80000000;
              puVar6[5] = uVar24 ^ (uVar24 ^ puVar6[3]) & 0x80000000;
              *puVar6 = uVar21 ^ (uVar21 ^ uVar4) & 0x80000000;
              puVar6[1] = uVar22 ^ (uVar22 ^ uVar5) & 0x80000000;
              puVar6 = puVar6 + 8;
            } while (uVar10 != 0);
            puVar6 = puVar12;
            param_2 = param_2 + uVar13;
            if (uVar19 == uVar13) goto LAB_0078d9d8;
          }
          do {
            puVar11 = param_2 + 1;
            puVar12 = puVar6 + 1;
            *puVar6 = *puVar6 & 0x80000000 | *param_2 & 0x7fffffff;
            puVar6 = puVar12;
            param_2 = puVar11;
          } while (param_3 != puVar11);
        }
LAB_0078d9d8:
        param_1[1] = puVar12;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar9 = param_1[1];
  uVar10 = lVar9 - (long)puVar12;
  puVar6 = (uint *)((long)param_2 + uVar10);
  puVar11 = puVar6;
  if (uVar19 <= (ulong)((long)uVar10 >> 2)) {
    puVar11 = param_3;
  }
  puVar15 = puVar12;
  if ((long)puVar11 - (long)param_2 != 0) {
    uVar13 = ((long)puVar11 - (long)param_2) - 4;
    puVar7 = puVar12;
    puVar8 = param_2;
    if ((0xb < uVar13) &&
       ((lVar20 = (uVar13 & 0xfffffffffffffffc) + 4, (uint *)((long)param_2 + lVar20) <= puVar12 ||
        ((uint *)((long)puVar12 + lVar20) <= param_2)))) {
      uVar13 = (uVar13 >> 2) + 1;
      uVar18 = uVar13 & 0x7ffffffffffffffc;
      puVar15 = puVar12 + uVar18;
      uVar14 = uVar18;
      do {
        uVar14 = uVar14 - 4;
        uVar21 = *puVar8 ^ (*puVar8 ^ *puVar7) & 0xffe00000;
        uVar22 = puVar8[1] ^ (puVar8[1] ^ puVar7[1]) & 0xffe00000;
        uVar23 = puVar8[2] ^ (puVar8[2] ^ puVar7[2]) & 0xffe00000;
        uVar24 = puVar8[3] ^ (puVar8[3] ^ puVar7[3]) & 0xffe00000;
        puVar7[4] = uVar23;
        puVar7[5] = uVar24;
        *puVar7 = uVar21;
        puVar7[1] = uVar22;
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        uVar3 = puVar8[3];
        puVar7[4] = uVar23 ^ (uVar23 ^ puVar8[2]) & 0x7fe00000;
        puVar7[5] = uVar24 ^ (uVar24 ^ uVar3) & 0x7fe00000;
        *puVar7 = uVar21 ^ (uVar21 ^ uVar1) & 0x7fe00000;
        puVar7[1] = uVar22 ^ (uVar22 ^ uVar2) & 0x7fe00000;
        puVar7 = puVar7 + 4;
        puVar8 = puVar8 + 4;
      } while (uVar14 != 0);
      puVar7 = puVar15;
      puVar8 = param_2 + uVar18;
      if (uVar13 == uVar18) goto joined_r0x0078dbac;
    }
    do {
      uVar1 = *puVar8;
      uVar2 = *puVar7;
      *puVar7 = uVar2 & 0xffe00000 | uVar1 & 0x1fffff;
      puVar17 = puVar8 + 1;
      puVar15 = puVar7 + 1;
      *puVar7 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*puVar8 >> 0x15 & 0x3ff) << 0x15;
      puVar7 = puVar15;
      puVar8 = puVar17;
    } while (puVar11 != puVar17);
  }
joined_r0x0078dbac:
  if (uVar19 <= (ulong)((long)uVar10 >> 2)) {
    param_1[1] = puVar15;
    return;
  }
  puVar15 = (uint *)param_1[1];
  if (puVar11 == param_3) {
    param_1[1] = puVar15;
    return;
  }
  uVar19 = (long)puVar12 - lVar9;
  uVar13 = uVar10;
  if ((long)uVar10 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar14 = uVar19;
  if ((long)uVar19 <= (long)uVar10) {
    uVar14 = uVar10;
  }
  uVar14 = (long)param_3 + (~(uVar13 * (uVar14 >> 2)) * 4 - (long)param_2);
  if (0x1b < uVar14) {
    uVar18 = uVar10;
    if ((long)uVar10 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    uVar16 = uVar19;
    if ((long)uVar19 <= (long)uVar10) {
      uVar16 = uVar10;
    }
    uVar18 = uVar18 * (uVar16 >> 2);
    uVar16 = (long)param_3 + (~uVar18 * 4 - (long)param_2) >> 2;
    if ((param_2 + uVar16 + uVar18 + 1 <= puVar15) || (puVar15 + uVar16 + 1 <= puVar6)) {
      if ((long)uVar19 <= (long)uVar10) {
        uVar19 = uVar10;
      }
      uVar10 = (uVar14 >> 2) + 1;
      uVar14 = uVar10 & 0x7ffffffffffffff8;
      puVar12 = puVar15 + 4;
      puVar11 = puVar15 + uVar14;
      puVar6 = puVar6 + uVar14;
      param_2 = param_2 + uVar13 * (uVar19 >> 2) + 4;
      uVar19 = uVar14;
      do {
        uVar1 = param_2[-4];
        uVar2 = param_2[-3];
        puVar15 = param_2 + -2;
        uVar3 = param_2[-1];
        uVar21 = *param_2;
        uVar22 = param_2[1];
        uVar23 = param_2[2];
        uVar24 = param_2[3];
        uVar4 = *puVar12;
        uVar5 = puVar12[1];
        uVar19 = uVar19 - 8;
        param_2 = param_2 + 8;
        *puVar12 = *puVar15 ^ (*puVar15 ^ puVar12[-2]) & 0x80000000;
        puVar12[1] = uVar3 ^ (uVar3 ^ puVar12[-1]) & 0x80000000;
        puVar12[-4] = uVar1 ^ (uVar1 ^ puVar12[-4]) & 0x80000000;
        puVar12[-3] = uVar2 ^ (uVar2 ^ puVar12[-3]) & 0x80000000;
        puVar12[4] = uVar23 ^ (uVar23 ^ puVar12[2]) & 0x80000000;
        puVar12[5] = uVar24 ^ (uVar24 ^ puVar12[3]) & 0x80000000;
        *puVar12 = uVar21 ^ (uVar21 ^ uVar4) & 0x80000000;
        puVar12[1] = uVar22 ^ (uVar22 ^ uVar5) & 0x80000000;
        puVar12 = puVar12 + 8;
      } while (uVar19 != 0);
      puVar15 = puVar11;
      if (uVar10 == uVar14) goto LAB_0078db90;
    }
  }
  do {
    puVar12 = puVar6 + 1;
    puVar11 = puVar15 + 1;
    *puVar15 = *puVar15 & 0x80000000 | *puVar6 & 0x7fffffff;
    puVar6 = puVar12;
    puVar15 = puVar11;
  } while (param_3 != puVar12);
LAB_0078db90:
  param_1[1] = puVar11;
  return;
}


// ==== 0078e478  FUN_0078e478  size=116

undefined8 FUN_0078e478(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    param_3[2] = param_2[2];
  }
  plVar2 = (long *)param_2[1];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return 0;
  }
  return 0;
}


// ==== 0078e4ec  FUN_0078e4ec  size=536

void FUN_0078e4ec(long param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  void *__ptr;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  
  uVar23 = *(ulong *)(param_1 + 0x60);
  uVar25 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar24 = uVar25;
  if (uVar23 <= uVar25) {
    uVar24 = uVar23;
  }
  uVar13 = uVar23;
  if ((uVar24 != 0) && (param_1 != param_2)) {
    puVar22 = (undefined8 *)(param_2 + 8);
    lVar21 = param_1;
    uVar13 = uVar24;
    do {
                    /* try { // try from 0078e548 to 0078e54f has its CatchHandler @ 0078e730 */
      FUN_0078d8c8(lVar21,puVar22[-1],*puVar22);
      uVar13 = uVar13 - 1;
      lVar21 = lVar21 + 0x18;
      puVar22 = puVar22 + 3;
    } while (uVar13 != 0);
    uVar13 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar24 < uVar13) {
    puVar22 = (undefined8 *)(param_1 + uVar24 * 0x18 + 8);
    uVar20 = uVar24;
    do {
      __ptr = (void *)puVar22[-1];
      if (__ptr != (void *)0x0) {
        *puVar22 = __ptr;
        free(__ptr);
        uVar13 = *(ulong *)(param_1 + 0x60);
      }
      uVar20 = uVar20 + 1;
      puVar22 = puVar22 + 3;
    } while (uVar20 < uVar13);
  }
  *(ulong *)(param_1 + 0x60) = uVar25;
  if (uVar23 <= uVar25 && uVar25 - uVar23 != 0) {
    do {
      puVar22 = (undefined8 *)(param_1 + uVar24 * 0x18);
      plVar1 = (long *)(param_2 + uVar24 * 0x18);
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      lVar21 = plVar1[1] - *plVar1;
      if (lVar21 != 0) {
        if (lVar21 < 0) {
                    /* try { // try from 0078e6fc to 0078e703 has its CatchHandler @ 0078e708 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar22);
        }
                    /* try { // try from 0078e600 to 0078e607 has its CatchHandler @ 0078e704 */
        puVar12 = (uint *)FUN_0068b3fc(lVar21);
        lVar14 = param_1 + uVar24 * 0x18;
        plVar15 = (long *)(lVar14 + 8);
        *plVar15 = (long)puVar12;
        *puVar22 = puVar12;
        *(uint **)(lVar14 + 0x10) = puVar12 + (lVar21 >> 2);
        puVar17 = (uint *)*plVar1;
        puVar16 = (uint *)plVar1[1];
        if (puVar17 != puVar16) {
          uVar23 = (long)puVar16 + (-4 - (long)puVar17);
          puVar19 = puVar12;
          if ((0x1b < uVar23) &&
             (((uint *)((long)puVar17 + (uVar23 & 0xfffffffffffffffc) + 4) <= puVar12 ||
              ((uint *)((long)puVar12 + (uVar23 & 0xfffffffffffffffc) + 4) <= puVar17)))) {
            uVar23 = (uVar23 >> 2) + 1;
            uVar20 = uVar23 & 0x7ffffffffffffff8;
            puVar19 = puVar12 + 4;
            puVar12 = puVar12 + uVar20;
            puVar18 = puVar17 + 4;
            uVar13 = uVar20;
            do {
              uVar2 = puVar18[-4];
              uVar3 = puVar18[-3];
              puVar4 = puVar18 + -2;
              uVar5 = puVar18[-1];
              uVar6 = *puVar18;
              uVar7 = puVar18[1];
              uVar8 = puVar18[2];
              uVar9 = puVar18[3];
              uVar10 = *puVar19;
              uVar11 = puVar19[1];
              uVar13 = uVar13 - 8;
              puVar18 = puVar18 + 8;
              *puVar19 = *puVar4 ^ (*puVar4 ^ puVar19[-2]) & 0x80000000;
              puVar19[1] = uVar5 ^ (uVar5 ^ puVar19[-1]) & 0x80000000;
              puVar19[-4] = uVar2 ^ (uVar2 ^ puVar19[-4]) & 0x80000000;
              puVar19[-3] = uVar3 ^ (uVar3 ^ puVar19[-3]) & 0x80000000;
              puVar19[4] = uVar8 ^ (uVar8 ^ puVar19[2]) & 0x80000000;
              puVar19[5] = uVar9 ^ (uVar9 ^ puVar19[3]) & 0x80000000;
              *puVar19 = uVar6 ^ (uVar6 ^ uVar10) & 0x80000000;
              puVar19[1] = uVar7 ^ (uVar7 ^ uVar11) & 0x80000000;
              puVar19 = puVar19 + 8;
            } while (uVar13 != 0);
            puVar17 = puVar17 + uVar20;
            puVar19 = puVar12;
            if (uVar23 == uVar20) goto LAB_0078e5c0;
          }
          do {
            puVar18 = puVar17 + 1;
            puVar12 = puVar19 + 1;
            *puVar19 = *puVar19 & 0x80000000 | *puVar17 & 0x7fffffff;
            puVar17 = puVar18;
            puVar19 = puVar12;
          } while (puVar16 != puVar18);
        }
LAB_0078e5c0:
        *plVar15 = (long)puVar12;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar25);
  }
  return;
}


// ==== 0078e73c  FUN_0078e73c  size=52

void FUN_0078e73c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_01933110;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 0078e770  FUN_0078e770  size=32

void FUN_0078e770(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_01933110;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 0078e790  FUN_0078e790  size=220

void FUN_0078e790(long param_1,long param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  code *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(param_2 + 8) = **(undefined8 **)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x14) = **(undefined4 **)(param_1 + 0x10);
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  if ((undefined8 *)(param_2 + 0x58) != puVar3) {
    FUN_00739344((undefined8 *)(param_2 + 0x58),*puVar3,puVar3[1]);
  }
  FUN_00958f58(auStack_80,*(undefined8 *)(lVar4 + 0xaa8),1);
  puVar1 = (undefined1 *)(param_2 + 0x570);
  if (*(code **)(param_2 + 0x5a8) != (code *)0x0) {
    (**(code **)(param_2 + 0x5a8))(1,puVar1,0);
  }
  if (puVar1 != auStack_80) {
    if (local_48 != (code *)0x0) {
      (*local_48)(0,auStack_80,puVar1);
    }
    *(code **)(param_2 + 0x5a8) = local_48;
    *(undefined8 *)(param_2 + 0x5a0) = local_50;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0078e86c  FUN_0078e86c  size=72

long FUN_0078e86c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer16scheduleLocalizeEN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEEN10perception6IdTmplIjNS7_4slam13FrameSetIdTagELb0EEEONSt6__ndk16vectorINS1_4UuidINS7_6mapper18MapperGraphNodeTagEEENSC_9allocatorISH_EEEERKNSD_IfNSI_IfEEEESP_RKNSD_INS7_16ImagePyramidPtrTIKNS7_16ImagePyramidBaseIhEEEENSI_ISU_EEEEE4$_12"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper13VegaLocalizer16scheduleLocalizeEN5OSSDK7Sensors2v39TimestampINS3_16TheTrackingClockEEEN10perception6IdTmplIjNS7_4slam13FrameSetIdTagELb0EEEONSt6__ndk16vectorINS1_4UuidINS7_6mapper18MapperGraphNodeTagEEENSC_9allocatorISH_EEEERKNSD_IfNSI_IfEEEESP_RKNSD_INS7_16ImagePyramidPtrTIKNS7_16ImagePyramidBaseIhEEEENSI_ISU_EEEEE4$_12"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0078e8b4  FUN_0078e8b4  size=12

undefined ** FUN_0078e8b4(void)

{
  return &PTR_PTR_01933180;
}


// ==== 0078f0d4  FUN_0078f0d4  size=132

undefined8 FUN_0078f0d4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    uVar2 = *param_2;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *param_3 = uVar2;
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
    param_2[2] = 0;
    param_2[3] = 0;
    param_3[4] = param_2[4];
  }
  plVar3 = (long *)param_2[3];
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return 0;
  }
  return 0;
}


// ==== 0078fc58  FUN_0078fc58  size=300

void FUN_0078fc58(undefined8 *param_1,void *param_2,void *param_3)

{
  ulong uVar1;
  void *__src;
  ulong uVar2;
  long lVar3;
  ulong __n;
  size_t sVar4;
  void *pvVar5;
  
  uVar2 = param_1[2];
  pvVar5 = (void *)*param_1;
  __n = (long)param_3 - (long)param_2;
  if (__n <= uVar2 - (long)pvVar5) {
    uVar2 = param_1[1] - (long)pvVar5;
    __src = (void *)((long)param_2 + uVar2);
    if (__n <= uVar2) {
      __src = param_3;
    }
    sVar4 = (long)__src - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if (uVar2 < __n) {
      pvVar5 = (void *)param_1[1];
      sVar4 = (long)param_3 - (long)__src;
      if (0 < (long)sVar4) {
        memcpy(pvVar5,__src,sVar4);
        pvVar5 = (void *)((long)pvVar5 + sVar4);
      }
      param_1[1] = pvVar5;
      return;
    }
    lVar3 = (long)pvVar5 + sVar4;
LAB_0078fd60:
    param_1[1] = lVar3;
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    uVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)__n) {
    uVar1 = __n;
    if (__n <= uVar2 << 1) {
      uVar1 = uVar2 << 1;
    }
    if (0x3ffffffffffffffe < uVar2) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (-1 < (long)uVar1) {
      pvVar5 = (void *)FUN_0068b3fc(uVar1);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (long)pvVar5 + uVar1;
      memcpy(pvVar5,param_2,__n);
      lVar3 = (long)pvVar5 + __n;
      goto LAB_0078fd60;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0078fd84  FUN_0078fd84  size=272

void FUN_0078fd84(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0078fde0 to 0078fde7 has its CatchHandler @ 0078fe98 */
      FUN_0078ff6c(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0078fe60 to 0078fe6b has its CatchHandler @ 0078fe94 */
      FUN_0078fe9c(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0078fe9c  FUN_0078fe9c  size=176

void FUN_0078fe9c(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 3;
    if (0x666666666666666 < (ulong)(lVar1 * -0x3333333333333333)) {
                    /* try { // try from 0078ff44 to 0078ff4b has its CatchHandler @ 0078ff4c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0078fee8 to 0078feeb has its CatchHandler @ 0078ff4c */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x28) * 0x28);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0078ff6c  FUN_0078ff6c  size=424

void FUN_0078ff6c(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  size_t sVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  
  lVar2 = param_1[2];
  pvVar5 = (void *)*param_1;
  __n = (long)param_3 - (long)param_2;
  uVar6 = ((long)__n >> 3) * -0x3333333333333333;
  lVar3 = lVar2 - (long)pvVar5 >> 3;
  if (uVar6 < (ulong)(lVar3 * -0x3333333333333333) || uVar6 + lVar3 * 0x3333333333333333 == 0) {
    lVar2 = param_1[1] - (long)pvVar5 >> 3;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 < (ulong)(lVar2 * -0x3333333333333333) || uVar6 + lVar2 * 0x3333333333333333 == 0) {
      __src = param_3;
    }
    sVar1 = (long)__src - (long)param_2;
    if (sVar1 != 0) {
      memmove(pvVar5,param_2,sVar1);
    }
    if (uVar6 < (ulong)(lVar2 * -0x3333333333333333) || uVar6 + lVar2 * 0x3333333333333333 == 0) {
      param_1[1] = (long)pvVar5 + sVar1;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar1 = (long)param_3 - (long)__src;
      if (0 < (long)sVar1) {
        memcpy(pvVar5,__src,sVar1);
        pvVar5 = (void *)((long)pvVar5 + (sVar1 / 0x28) * 0x28);
      }
      param_1[1] = pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0x666666666666667) {
    uVar4 = (lVar2 >> 3) * -0x6666666666666666;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x333333333333332 < (ulong)((lVar2 >> 3) * -0x3333333333333333)) {
      uVar6 = 0x666666666666666;
    }
    if (uVar6 < 0x666666666666667) {
      pvVar5 = (void *)FUN_0068b3fc(uVar6 * 0x28);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((long)pvVar5 + uVar6 * 0x28);
      if (0 < (long)__n) {
        memcpy(pvVar5,param_2,__n);
        pvVar5 = (void *)((long)pvVar5 + (__n / 0x28) * 0x28);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00790114  FUN_00790114  size=284

void FUN_00790114(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 5) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 5) + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 4;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 5);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 5) * 0x20);
    memset(__s,0,param_2 * 0x20);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 0x20 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 0x20);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 0x20 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 0x20);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00790230  FUN_00790230  size=284

void FUN_00790230(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 4) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 4) + param_2;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 3;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 4);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 4) * 0x10);
    memset(__s,0,param_2 * 0x10);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 0x10 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 0x10);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 0x10 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 0x10);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 0079034c  FUN_0079034c  size=76

void FUN_0079034c(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_019331a0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00790398  FUN_00790398  size=104

void FUN_00790398(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_019331a0;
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


// ==== 00790400  FUN_00790400  size=80

undefined8 * FUN_00790400(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_019331a0;
  puVar2[1] = uVar3;
  lVar1 = *(long *)(param_1 + 0x18);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  puVar2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return puVar2;
}


// ==== 00790450  FUN_00790450  size=64

void FUN_00790450(long param_1,undefined8 *param_2)

{
  long lVar1;
  
  *param_2 = &PTR_FUN_019331a0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  param_2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00790490  FUN_00790490  size=64

void FUN_00790490(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x18);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 007904d0  FUN_007904d0  size=92

void FUN_007904d0(void *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)((long)param_1 + 0x18);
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


// ==== 00790cbc  FUN_00790cbc  size=72

long FUN_00790cbc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer17InsertToIndexTaskEE4$_28") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer17InsertToIndexTaskEE4$_28"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00790d04  FUN_00790d04  size=12

undefined ** FUN_00790d04(void)

{
  return &PTR_PTR_01933200;
}


// ==== 00790d10  FUN_00790d10  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00790d10(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_148 = 0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00790d8c to 00790db7 has its CatchHandler @ 00790dfc */
  local_150 = param_5;
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x33d3,&local_150,0);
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


// ==== 00790e1c  FUN_00790e1c  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00790e1c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_168 = 0;
  uStack_148 = 0;
  local_140 = param_11;
  uStack_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00790ea4 to 00790ed3 has its CatchHandler @ 00790f18 */
  local_170 = param_7;
  local_160 = param_8;
  uStack_158 = param_9;
  local_150 = param_10;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaa33d3,&local_170,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00790f38  FUN_00790f38  size=504

void FUN_00790f38(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  void *__s_00;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x71c71c71c71c71c7) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar5 = (long)__s - (long)pvVar7 >> 3;
    uVar3 = lVar5 * -0x71c71c71c71c71c7 + param_2;
    if (0x38e38e38e38e38e < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - (long)pvVar7 >> 3;
    uVar6 = lVar4 * 0x1c71c71c71c71c72;
    if (uVar3 <= uVar6) {
      uVar3 = uVar6;
    }
    if (0x1c71c71c71c71c6 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) {
      uVar3 = 0x38e38e38e38e38e;
    }
    if (uVar3 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x38e38e38e38e38e < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar3 * 0x48);
    }
    __s_00 = (void *)(lVar4 + lVar5 * 8);
    sVar2 = ((param_2 * 0x48 - 0x48) / 0x48) * 0x48 + 0x48;
    memset(__s_00,0,sVar2);
    lVar5 = (long)__s_00 + sVar2;
    if (__s != pvVar7) {
      do {
        uVar9 = *(undefined8 *)((long)__s + -0x40);
        uVar8 = *(undefined8 *)((long)__s + -0x48);
        *(undefined8 *)((long)__s_00 + -0x38) = *(undefined8 *)((long)__s + -0x38);
        *(undefined8 *)((long)__s_00 + -0x40) = uVar9;
        *(undefined8 *)((long)__s_00 + -0x48) = uVar8;
        uVar9 = *(undefined8 *)((long)__s + -0x28);
        uVar8 = *(undefined8 *)((long)__s + -0x30);
        *(undefined8 *)((long)__s_00 + -0x20) = *(undefined8 *)((long)__s + -0x20);
        *(undefined8 *)((long)__s_00 + -0x28) = uVar9;
        *(undefined8 *)((long)__s_00 + -0x30) = uVar8;
        puVar1 = (undefined8 *)((long)__s + -8);
        uVar9 = *(undefined8 *)((long)__s + -0x10);
        uVar8 = *(undefined8 *)((long)__s + -0x18);
        __s = (void *)((long)__s + -0x48);
        *(undefined8 *)((long)__s_00 + -8) = *puVar1;
        *(undefined8 *)((long)__s_00 + -0x10) = uVar9;
        *(undefined8 *)((long)__s_00 + -0x18) = uVar8;
        __s_00 = (void *)((long)__s_00 + -0x48);
      } while (pvVar7 != __s);
      __s = (void *)*param_1;
    }
    *param_1 = __s_00;
    param_1[1] = lVar5;
    param_1[2] = lVar4 + uVar3 * 0x48;
    if (__s != (void *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar2 = ((param_2 * 0x48 - 0x48) / 0x48) * 0x48 + 0x48;
      memset(__s,0,sVar2);
      __s = (void *)((long)__s + sVar2);
    }
    param_1[1] = __s;
  }
  return;
}


// ==== 00791130  FUN_00791130  size=544

void FUN_00791130(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong *puVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  uint *__ptr;
  ulong uVar12;
  long lVar13;
  
  __ptr = (uint *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)__ptr >> 2)) {
    puVar4 = __ptr;
    if (param_2 != 0) {
      uVar5 = param_2 * 4 - 4;
      puVar4 = __ptr + param_2;
      if (0x1b < uVar5) {
        uVar5 = (uVar5 >> 2) + 1;
        uVar7 = uVar5 & 0x7ffffffffffffff8;
        puVar8 = (ulong *)(__ptr + 4);
        uVar12 = uVar7;
        do {
          uVar12 = uVar12 - 8;
          puVar8[-1] = puVar8[-1] | 0x7fffffff7fffffff;
          puVar8[-2] = puVar8[-2] | 0x7fffffff7fffffff;
          puVar8[1] = puVar8[1] | 0x7fffffff7fffffff;
          *puVar8 = *puVar8 | 0x7fffffff7fffffff;
          puVar8 = puVar8 + 4;
        } while (uVar12 != 0);
        __ptr = __ptr + uVar7;
        if (uVar5 == uVar7) goto LAB_00791220;
      }
      do {
        puVar11 = __ptr + 1;
        *__ptr = *__ptr | 0x7fffffff;
        __ptr = puVar11;
      } while (puVar4 != puVar11);
    }
LAB_00791220:
    param_1[1] = (long)puVar4;
    return;
  }
  lVar13 = *param_1;
  uVar12 = (long)__ptr - lVar13;
  uVar5 = ((long)uVar12 >> 2) + param_2;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - lVar13;
  uVar7 = lVar3 >> 1;
  if (uVar5 <= uVar7) {
    uVar5 = uVar7;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
    uVar5 = 0x3fffffffffffffff;
  }
  if (uVar5 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar5 << 2);
  }
  puVar4 = (uint *)(lVar3 + ((long)uVar12 >> 2) * 4);
  uVar7 = param_2 * 4 - 4;
  puVar11 = puVar4 + param_2;
  puVar9 = puVar4;
  if (0x1b < uVar7) {
    uVar2 = uVar12;
    if ((long)uVar12 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar1 = lVar13 - (long)__ptr;
    if (lVar13 - (long)__ptr <= (long)uVar12) {
      uVar1 = uVar12;
    }
    uVar12 = (uVar7 >> 2) + 1;
    uVar10 = uVar12 & 0x7ffffffffffffff8;
    puVar8 = (ulong *)(lVar3 + uVar2 * (uVar1 >> 2) * 4 + 0x10);
    uVar7 = uVar10;
    do {
      uVar7 = uVar7 - 8;
      puVar8[-1] = puVar8[-1] | 0x7fffffff7fffffff;
      puVar8[-2] = puVar8[-2] | 0x7fffffff7fffffff;
      puVar8[1] = puVar8[1] | 0x7fffffff7fffffff;
      *puVar8 = *puVar8 | 0x7fffffff7fffffff;
      puVar8 = puVar8 + 4;
    } while (uVar7 != 0);
    puVar9 = puVar4 + uVar10;
    if (uVar12 == uVar10) goto LAB_007912c4;
  }
  do {
    puVar6 = puVar9 + 1;
    *puVar9 = *puVar9 | 0x7fffffff;
    puVar9 = puVar6;
  } while (puVar11 != puVar6);
LAB_007912c4:
  puVar9 = (uint *)*param_1;
  if (__ptr != puVar9) {
    do {
      __ptr = __ptr + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar4 & 0x80000000 | *__ptr & 0x7fffffff;
      *__ptr = *__ptr | 0x7fffffff;
    } while (puVar9 != __ptr);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar11;
  param_1[2] = lVar3 + uVar5 * 4;
  if (__ptr == (uint *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00791350  FUN_00791350  size=428

void FUN_00791350(long *param_1,ulong param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__ptr;
  void *pvVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  __ptr = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__ptr >> 2) * -0x71c71c71c71c71c7) < param_2) {
    pvVar7 = (void *)*param_1;
    lVar5 = (long)__ptr - (long)pvVar7 >> 2;
    uVar2 = lVar5 * -0x71c71c71c71c71c7 + param_2;
    if (0x71c71c71c71c71c < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar7 >> 2;
    uVar6 = lVar3 * 0x1c71c71c71c71c72;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x38e38e38e38e38d < (ulong)(lVar3 * -0x71c71c71c71c71c7)) {
      uVar2 = 0x71c71c71c71c71c;
    }
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x71c71c71c71c71c < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar2 * 0x24);
    }
    lVar4 = lVar3 + lVar5 * 4;
    lVar5 = lVar4 + ((param_2 * 0x24) / 0x24) * 0x24;
    if (__ptr != pvVar7) {
      do {
        uVar9 = *(undefined8 *)((long)__ptr + -0x1c);
        uVar8 = *(undefined8 *)((long)__ptr + -0x24);
        puVar1 = (undefined4 *)((long)__ptr + -4);
        uVar11 = *(undefined8 *)((long)__ptr + -0xc);
        uVar10 = *(undefined8 *)((long)__ptr + -0x14);
        __ptr = (void *)((long)__ptr + -0x24);
        *(undefined4 *)(lVar4 + -4) = *puVar1;
        *(undefined8 *)(lVar4 + -0xc) = uVar11;
        *(undefined8 *)(lVar4 + -0x14) = uVar10;
        *(undefined8 *)(lVar4 + -0x1c) = uVar9;
        *(undefined8 *)(lVar4 + -0x24) = uVar8;
        lVar4 = lVar4 + -0x24;
      } while (pvVar7 != __ptr);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar4;
    param_1[1] = lVar5;
    param_1[2] = lVar3 + uVar2 * 0x24;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)((long)__ptr + ((param_2 * 0x24) / 0x24) * 0x24);
  }
  return;
}


// ==== 007914fc  FUN_007914fc  size=1668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_007914fc(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  float *pfVar3;
  undefined8 *puVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  
  if ((((*(char *)((long)param_1 + 0x55) == '\0') || (param_1[0xd] != 3)) || (param_1[0xe] != 3)) ||
     (*(uint *)((long)param_1 + 0x5c) != param_3)) {
    uVar1 = param_3 & 0xff;
    *(undefined2 *)((long)param_1 + 0x54) = 0x100;
    *(byte *)((long)param_1 + 0x57) = (byte)(uVar1 >> 2) & 1;
    *(byte *)(param_1 + 0xb) = (byte)(uVar1 >> 3) & 1;
    *(uint *)((long)param_1 + 0x5c) = param_3;
    param_1[0xe] = 3;
    param_1[0xd] = 3;
    *(byte *)((long)param_1 + 0x59) = (byte)(uVar1 >> 4) & 1;
    *(byte *)((long)param_1 + 0x5a) = (byte)(uVar1 >> 5) & 1;
    param_1[0xf] = 3;
  }
  fVar16 = (float)*param_2;
  auVar26._0_4_ = ABS(fVar16);
  auVar26._4_4_ = ABS((float)((ulong)*param_2 >> 0x20));
  auVar26._8_4_ = ABS((float)param_2[1]);
  auVar26._12_4_ = ABS((float)((ulong)param_2[1] >> 0x20));
  auVar21._0_4_ = ABS(*(float *)(param_2 + 2));
  auVar21._4_4_ = ABS(*(float *)((long)param_2 + 0x14));
  auVar21._8_4_ = ABS(*(float *)(param_2 + 3));
  auVar21._12_4_ = ABS(*(float *)((long)param_2 + 0x1c));
  auVar21 = NEON_fmax(auVar26,auVar21,4);
  auVar26 = NEON_ext(auVar21,auVar21,8,1);
  uVar20 = NEON_fmaxp(auVar21._0_8_,auVar26._0_8_,4);
  uVar20 = NEON_fmaxp(uVar20,uVar20,4);
  fVar17 = ABS(*(float *)(param_2 + 4));
  if (ABS(*(float *)(param_2 + 4)) <= (float)uVar20) {
    fVar17 = (float)uVar20;
  }
  fVar23 = 1.0;
  if (fVar17 != 0.0) {
    fVar23 = fVar17;
  }
  fVar16 = fVar16 / fVar23;
  *(float *)((long)param_1 + 0x84) = fVar16;
  *(float *)(param_1 + 0x11) = *(float *)((long)param_2 + 4) / fVar23;
  *(float *)((long)param_1 + 0x8c) = *(float *)(param_2 + 1) / fVar23;
  *(float *)(param_1 + 0x12) = *(float *)((long)param_2 + 0xc) / fVar23;
  fVar17 = *(float *)(param_2 + 2);
  *(float *)((long)param_1 + 0x94) = fVar17 / fVar23;
  *(float *)(param_1 + 0x13) = *(float *)((long)param_2 + 0x14) / fVar23;
  *(float *)((long)param_1 + 0x9c) = *(float *)(param_2 + 3) / fVar23;
  *(float *)(param_1 + 0x14) = *(float *)((long)param_2 + 0x1c) / fVar23;
  fVar22 = *(float *)(param_2 + 4);
  *(float *)((long)param_1 + 0xa4) = fVar22 / fVar23;
  auVar21 = _DAT_004137b0;
  if (*(char *)((long)param_1 + 0x57) != '\0') {
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    uVar25 = auVar21._8_8_;
    param_1[1] = uVar25;
    uVar20 = auVar21._0_8_;
    *param_1 = uVar20;
    param_1[3] = uVar25;
    param_1[2] = uVar20;
  }
  auVar21 = _DAT_004137b0;
  if (*(char *)(param_1 + 0xb) != '\0') {
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    uVar25 = auVar21._8_8_;
    param_1[1] = uVar25;
    uVar20 = auVar21._0_8_;
    *param_1 = uVar20;
    param_1[3] = uVar25;
    param_1[2] = uVar20;
  }
  auVar21 = _DAT_004137b0;
  if (*(char *)((long)param_1 + 0x59) != '\0') {
    *(undefined4 *)((long)param_1 + 0x44) = 0x3f800000;
    uVar25 = auVar21._8_8_;
    *(undefined8 *)((long)param_1 + 0x2c) = uVar25;
    uVar20 = auVar21._0_8_;
    *(undefined8 *)((long)param_1 + 0x24) = uVar20;
    *(undefined8 *)((long)param_1 + 0x3c) = uVar25;
    *(undefined8 *)((long)param_1 + 0x34) = uVar20;
  }
  auVar21 = _DAT_004137b0;
  if (*(char *)((long)param_1 + 0x5a) != '\0') {
    *(undefined4 *)((long)param_1 + 0x44) = 0x3f800000;
    uVar25 = auVar21._8_8_;
    *(undefined8 *)((long)param_1 + 0x2c) = uVar25;
    uVar20 = auVar21._0_8_;
    *(undefined8 *)((long)param_1 + 0x24) = uVar20;
    *(undefined8 *)((long)param_1 + 0x3c) = uVar25;
    *(undefined8 *)((long)param_1 + 0x34) = uVar20;
  }
  fVar18 = ABS(fVar17 / fVar23);
  fVar17 = ABS(fVar22 / fVar23);
  lVar6 = param_1[0xf];
  fVar16 = ABS(fVar16);
  if (fVar17 <= fVar18) {
    fVar17 = fVar18;
  }
  if (fVar17 <= fVar16) {
    fVar17 = fVar16;
  }
  do {
    if (lVar6 < 2) break;
    bVar2 = true;
    lVar10 = 0x88;
    lVar13 = 0x90;
    lVar12 = 1;
    do {
      puVar4 = (undefined8 *)((long)param_1 + lVar12 * 0xc);
      lVar14 = 0;
      lVar15 = 0;
      lVar6 = 0;
      pfVar3 = (float *)((long)param_1 + lVar12 * 4 + 0x84);
      puVar8 = (undefined8 *)((long)param_1 + lVar12 * 0xc + 0x84);
      lVar11 = lVar10;
      lVar7 = lVar13;
      do {
        fVar16 = fVar17 * 2.3841858e-07;
        if (fVar17 * 2.3841858e-07 <= 1.1754944e-38) {
          fVar16 = 1.1754944e-38;
        }
        if ((fVar16 < ABS(*(float *)((long)param_1 + lVar11))) ||
           (fVar22 = fVar17, fVar16 < ABS(*(float *)((long)param_1 + lVar7)))) {
          FUN_00791b80((long)param_1 + 0x84,lVar12,lVar6,&local_78,&local_80);
          if (local_78 != 1.0 || fStack_74 != 0.0) {
            fVar16 = *pfVar3;
            fVar22 = *(float *)((long)param_1 + lVar15 + 0x84);
            *pfVar3 = local_78 + fVar16 * fStack_74 * fVar22;
            *(float *)((long)param_1 + lVar15 + 0x84) = local_78 * fVar22 - fStack_74 * fVar16;
            fVar16 = *(float *)((long)param_1 + lVar15 + 0x90);
            fVar22 = pfVar3[3];
            pfVar3[3] = local_78 + fVar22 * fStack_74 * fVar16;
            *(float *)((long)param_1 + lVar15 + 0x90) = local_78 * fVar16 - fStack_74 * fVar22;
            fVar16 = *(float *)((long)param_1 + lVar15 + 0x9c);
            fVar22 = pfVar3[6];
            pfVar3[6] = local_78 + fVar22 * fStack_74 * fVar16;
            *(float *)((long)param_1 + lVar15 + 0x9c) = local_78 * fVar16 - fStack_74 * fVar22;
          }
          if (((*(char *)((long)param_1 + 0x57) != '\0') || (*(char *)(param_1 + 0xb) != '\0')) &&
             (local_78 != 1.0 || fStack_74 != 0.0)) {
            puVar9 = (undefined8 *)((long)param_1 + lVar14);
            fVar16 = (float)*puVar9;
            fVar22 = (float)((ulong)*puVar9 >> 0x20);
            fVar18 = (float)*puVar4;
            fVar24 = (float)((ulong)*puVar4 >> 0x20);
            *puVar4 = CONCAT44(fVar22 * fStack_74 + fVar24 * local_78,
                               fVar16 * fStack_74 + fVar18 * local_78);
            *puVar9 = CONCAT44(fVar22 * local_78 - fVar24 * fStack_74,
                               fVar16 * local_78 - fVar18 * fStack_74);
            fVar16 = *(float *)(puVar9 + 1);
            fVar22 = *(float *)(puVar4 + 1);
            *(float *)(puVar4 + 1) = local_78 + fVar22 * fStack_74 * fVar16;
            *(float *)(puVar9 + 1) = local_78 * fVar16 - fStack_74 * fVar22;
          }
          if (fStack_7c != 0.0 || local_80 != 1.0) {
            uVar20 = *(undefined8 *)((long)param_1 + lVar14 + 0x84);
            fVar16 = (float)*puVar8;
            fVar18 = (float)((ulong)*puVar8 >> 0x20);
            fVar24 = (float)uVar20;
            fVar27 = (float)((ulong)uVar20 >> 0x20);
            *puVar8 = CONCAT44(fVar18 * local_80 - fVar27 * fStack_7c,
                               fVar16 * local_80 - fVar24 * fStack_7c);
            fVar22 = *(float *)((long)param_1 + lVar14 + 0x8c);
            *(ulong *)((long)param_1 + lVar14 + 0x84) =
                 CONCAT44(fVar27 * local_80 + fVar18 * fStack_7c,
                          fVar24 * local_80 + fVar16 * fStack_7c);
            fVar16 = *(float *)(puVar8 + 1);
            *(float *)(puVar8 + 1) = local_80 * fVar16 - fStack_7c * fVar22;
            *(float *)((long)param_1 + lVar14 + 0x8c) = fStack_7c + fVar16 * local_80 * fVar22;
          }
          if (((*(char *)((long)param_1 + 0x59) != '\0') ||
              (*(char *)((long)param_1 + 0x5a) != '\0')) && (fStack_7c != 0.0 || local_80 != 1.0)) {
            uVar20 = *(undefined8 *)((long)puVar4 + 0x24);
            uVar25 = *(undefined8 *)((long)param_1 + lVar14 + 0x24);
            fVar16 = (float)uVar20;
            fVar18 = (float)((ulong)uVar20 >> 0x20);
            fVar24 = (float)uVar25;
            fVar27 = (float)((ulong)uVar25 >> 0x20);
            *(undefined8 *)((long)puVar4 + 0x24) =
                 CONCAT44(fVar18 * local_80 - fVar27 * fStack_7c,
                          fVar16 * local_80 - fVar24 * fStack_7c);
            fVar22 = *(float *)((long)param_1 + lVar14 + 0x2c);
            *(ulong *)((long)param_1 + lVar14 + 0x24) =
                 CONCAT44(fVar27 * local_80 + fVar18 * fStack_7c,
                          fVar24 * local_80 + fVar16 * fStack_7c);
            fVar16 = *(float *)((long)puVar4 + 0x2c);
            *(float *)((long)puVar4 + 0x2c) = local_80 * fVar16 - fStack_7c * fVar22;
            *(float *)((long)param_1 + lVar14 + 0x2c) = fStack_7c + fVar16 * local_80 * fVar22;
          }
          bVar2 = false;
          fVar16 = ABS(*(float *)((long)param_1 + lVar12 * 0x10 + 0x84));
          fVar22 = ABS(*(float *)((long)param_1 + lVar15 * 4 + 0x84));
          if (fVar22 <= fVar16) {
            fVar22 = fVar16;
          }
          if (fVar22 <= fVar17) {
            fVar22 = fVar17;
          }
        }
        fVar17 = fVar22;
        lVar6 = lVar6 + 1;
        lVar7 = lVar7 + 4;
        lVar15 = lVar15 + 4;
        lVar11 = lVar11 + 0xc;
        lVar14 = lVar14 + 0xc;
      } while (lVar12 != lVar6);
      lVar6 = param_1[0xf];
      lVar12 = lVar12 + 1;
      lVar13 = lVar13 + 0xc;
      lVar10 = lVar10 + 4;
    } while (lVar12 < lVar6);
  } while (!bVar2);
  if (0 < lVar6) {
    lVar12 = 0;
    pfVar3 = (float *)(param_1 + 1);
    pfVar5 = (float *)((long)param_1 + 0x84);
    do {
      fVar17 = *pfVar5;
      *(float *)((long)param_1 + lVar12 * 4 + 0x48) = ABS(fVar17);
      if (*(char *)((long)param_1 + 0x57) == '\0') {
        bVar2 = *(char *)(param_1 + 0xb) != '\0';
      }
      else {
        bVar2 = true;
      }
      if ((fVar17 < 0.0) && (bVar2)) {
        *(ulong *)(pfVar3 + -2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar3 + -2));
        *pfVar3 = -*pfVar3;
      }
      lVar6 = param_1[0xf];
      lVar12 = lVar12 + 1;
      pfVar3 = pfVar3 + 3;
      pfVar5 = pfVar5 + 4;
    } while (lVar12 < lVar6);
  }
  param_1[0xc] = lVar6;
  param_1[9] = CONCAT44((float)((ulong)param_1[9] >> 0x20) * fVar23,(float)param_1[9] * fVar23);
  *(float *)(param_1 + 10) = fVar23 * *(float *)(param_1 + 10);
  if (0 < lVar6) {
    lVar12 = 0;
    puVar4 = param_1 + 0xb;
    lVar13 = -1;
    do {
      lVar10 = lVar6 - lVar12;
      if (lVar10 == 0) {
LAB_00791b4c:
        param_1[0xc] = lVar12;
        break;
      }
      fVar17 = *(float *)((long)param_1 + (3 - lVar10) * 4 + 0x48);
      if (lVar10 < 2) {
        if (fVar17 == 0.0) goto LAB_00791b4c;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        fVar16 = fVar17;
        do {
          fVar23 = *(float *)((long)puVar4 + lVar10 * 4 + lVar6 * -4);
          if (fVar16 < fVar23) {
            lVar7 = lVar10 + 1;
          }
          lVar10 = lVar10 + 1;
          fVar22 = fVar23;
          if (fVar23 <= fVar16) {
            fVar23 = fVar16;
            fVar22 = fVar17;
          }
          fVar17 = fVar22;
          fVar16 = fVar23;
        } while (lVar6 + lVar13 != lVar10);
        if (fVar17 == 0.0) goto LAB_00791b4c;
        if (lVar7 != 0) {
          lVar7 = lVar7 + lVar12;
          uVar19 = *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x48);
          *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x48) =
               *(undefined4 *)((long)param_1 + lVar7 * 4 + 0x48);
          *(undefined4 *)((long)param_1 + lVar7 * 4 + 0x48) = uVar19;
          if ((*(char *)((long)param_1 + 0x57) != '\0') || (*(char *)(param_1 + 0xb) != '\0')) {
            puVar8 = (undefined8 *)((long)param_1 + lVar7 * 0xc);
            puVar9 = (undefined8 *)((long)param_1 + lVar12 * 0xc);
            uVar20 = *puVar8;
            *puVar8 = *puVar9;
            *puVar9 = uVar20;
            uVar19 = *(undefined4 *)(puVar8 + 1);
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
            *(undefined4 *)(puVar9 + 1) = uVar19;
          }
          if ((*(char *)((long)param_1 + 0x59) != '\0') || (*(char *)((long)param_1 + 0x5a) != '\0')
             ) {
            puVar8 = (undefined8 *)((long)param_1 + lVar7 * 0xc + 0x24);
            puVar9 = (undefined8 *)((long)param_1 + lVar12 * 0xc + 0x24);
            uVar20 = *puVar8;
            *puVar8 = *puVar9;
            *puVar9 = uVar20;
            uVar19 = *(undefined4 *)(puVar8 + 1);
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
            *(undefined4 *)(puVar9 + 1) = uVar19;
          }
        }
      }
      lVar6 = param_1[0xf];
      lVar12 = lVar12 + 1;
      lVar13 = lVar13 + -1;
      puVar4 = (undefined8 *)((long)puVar4 + 4);
    } while (lVar12 < lVar6);
  }
  *(undefined1 *)((long)param_1 + 0x54) = 1;
  return param_1;
}


// ==== 00791b80  FUN_00791b80  size=308

/* WARNING: Removing unreachable block (ram,0x00791bcc) */

void FUN_00791b80(long param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)(param_1 + param_2 * 0x10);
  fVar3 = *(float *)(param_1 + (param_3 * 3 + param_2) * 4);
  fVar6 = *(float *)(param_1 + (param_2 * 3 + param_3) * 4);
  fVar5 = *(float *)(param_1 + param_3 * 0x10);
  if (1.1754944e-38 <= ABS(fVar6 - fVar3)) {
    fVar2 = (fVar5 + fVar4) / (fVar6 - fVar3);
    fVar7 = SQRT(fVar2 + fVar2 * 1.0);
    fVar1 = 1.0 / fVar7;
    fVar2 = fVar2 / fVar7;
    if (fVar1 == 0.0) goto LAB_00791bf8;
  }
  else {
    fVar2 = 1.0;
    fVar1 = 0.0;
LAB_00791bf8:
    if (fVar2 == 1.0) goto LAB_00791c1c;
  }
  fVar7 = fVar1 * fVar3;
  fVar4 = fVar2 + fVar4 * fVar1 * fVar6;
  fVar3 = fVar2 + fVar3 * fVar1 * fVar5;
  fVar5 = fVar2 * fVar5 - fVar7;
LAB_00791c1c:
  fVar6 = ABS(fVar3);
  if (1.1754944e-38 <= fVar6 + fVar6) {
    fVar5 = (fVar4 - fVar5) / (fVar6 + fVar6);
    fVar4 = SQRT(fVar5 + fVar5 * 1.0);
    if (fVar5 <= 0.0) {
      fVar4 = -fVar4;
    }
    fVar4 = 1.0 / (fVar5 + fVar4);
    fVar5 = 1.0;
    if (fVar4 <= 0.0) {
      fVar5 = -1.0;
    }
    fVar7 = 1.0 / SQRT(fVar4 + fVar4 * 1.0);
    fVar3 = ABS(fVar4) * (fVar3 / fVar6) * -fVar5 * fVar7;
  }
  else {
    fVar3 = 0.0;
    fVar7 = 1.0;
  }
  *param_5 = fVar7;
  param_5[1] = fVar3;
  *param_4 = fVar2 + fVar7 * fVar1 * fVar3;
  param_4[1] = fVar1 * fVar7 - fVar2 * fVar3;
  return;
}


// ==== 00791cb4  FUN_00791cb4  size=76

void FUN_00791cb4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_01933220;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00791d00  FUN_00791d00  size=104

void FUN_00791d00(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[3];
  *param_1 = &PTR_FUN_01933220;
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


// ==== 00791d68  FUN_00791d68  size=80

undefined8 * FUN_00791d68(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_01933220;
  puVar2[1] = uVar3;
  lVar1 = *(long *)(param_1 + 0x18);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  puVar2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return puVar2;
}


// ==== 00791db8  FUN_00791db8  size=64

void FUN_00791db8(long param_1,undefined8 *param_2)

{
  long lVar1;
  
  *param_2 = &PTR_FUN_01933220;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  param_2[3] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00791df8  FUN_00791df8  size=6092

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00791df8(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar10;
  int iVar9;
  long lVar11;
  ulong uVar12;
  void *__dest;
  undefined8 uVar13;
  undefined8 *__s;
  undefined8 extraout_x1;
  code *pcVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  long *plVar24;
  undefined4 *puVar25;
  ulong uVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  long *plVar34;
  ulong uVar35;
  long *plVar36;
  long *plVar37;
  long **pplVar38;
  undefined8 *puVar39;
  long lVar40;
  undefined8 *puVar41;
  void *pvVar42;
  size_t sVar43;
  undefined8 extraout_d0;
  undefined ***pppuVar44;
  undefined8 uVar45;
  undefined **ppuVar46;
  double dVar47;
  undefined **ppuVar48;
  undefined8 uVar49;
  double dVar50;
  undefined **ppuVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  undefined1 auVar55 [16];
  byte bVar56;
  undefined4 uVar57;
  long lVar58;
  undefined8 *local_3d8;
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  undefined8 *local_3b8;
  undefined8 *local_3b0;
  undefined8 *local_3a8;
  undefined8 *local_3a0;
  undefined8 *local_398;
  undefined2 *local_390;
  undefined2 *local_388;
  undefined2 *local_380;
  undefined8 local_378;
  int local_370 [2];
  undefined8 local_368;
  undefined1 local_360;
  undefined8 local_340;
  undefined8 local_338;
  undefined **local_330;
  undefined **ppuStack_328;
  undefined **local_320;
  double dStack_318;
  undefined ***local_310;
  double dStack_308;
  undefined *local_300;
  code *local_2f8;
  ulong local_2f0;
  undefined8 local_2e8;
  undefined1 local_2e0;
  undefined8 local_2c0;
  long *local_2b8;
  ulong local_2b0;
  code *local_290;
  code *local_288;
  double local_270;
  double dStack_268;
  double local_260;
  undefined4 uStack_240;
  undefined3 uStack_23c;
  undefined4 local_238;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined2 local_150;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  uVar31 = *(ulong *)(param_1 + 8);
  lVar11 = FUN_017653d8();
  plVar34 = (long *)(param_1 + 0x10);
  (**(code **)(**(long **)(uVar31 + 0x888) + 0x70))
            ((double)(lVar11 - *(long *)*plVar34) / 1000000000.0,*(long **)(uVar31 + 0x888));
  local_370[0] = 0xd6000a;
  local_368 = 0x7ffffffe;
  local_360 = 0;
  FUN_00f16a28(local_370);
  lVar11 = *plVar34;
  puVar16 = *(undefined8 **)(lVar11 + 0x58);
  puVar33 = *(undefined8 **)(lVar11 + 0x60);
  if (puVar16 == puVar33) {
LAB_00791f58:
    puVar39 = puVar16;
    if ((puVar16 != puVar33) && (puVar41 = puVar16 + 2, puVar41 != puVar33)) {
      plVar36 = (long *)(param_2 + 0x2b0);
      do {
                    /* try { // try from 00791f84 to 00791ff7 has its CatchHandler @ 0079385c */
        FUN_00cb7e38(&local_2c0,param_2,puVar41);
        uVar12 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2c0);
        uVar8 = (uint)uVar12;
        puVar39 = puVar16;
        if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_2 + 0x2ec))) &&
           ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1
            ) != 0)) {
          if ((*(int *)(*(long *)(param_2 + 0x2f0) + (long)(int)local_2c0 * 4) == local_2c0._4_4_)
             && (iVar9 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2c0),
                *(int *)(*(long *)(param_2 + 0x360) + (long)iVar9 * 0xc0 + 0x80) == -1)) {
            uVar13 = *puVar41;
            puVar39 = puVar16 + 2;
            puVar16[1] = puVar41[1];
            *puVar16 = uVar13;
          }
        }
        puVar41 = puVar41 + 2;
        puVar16 = puVar39;
      } while (puVar33 != puVar41);
    }
  }
  else {
    plVar36 = (long *)(param_2 + 0x2b0);
    do {
                    /* try { // try from 00791eb8 to 00791f2b has its CatchHandler @ 00793790 */
      FUN_00cb7e38(&local_2c0,param_2,puVar16);
      uVar12 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2c0);
      uVar8 = (uint)uVar12;
      if ((((int)uVar8 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar8)) ||
         ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1)
          == 0)) goto LAB_00791f58;
      if ((*(int *)(*(long *)(param_2 + 0x2f0) + (long)(int)local_2c0 * 4) != local_2c0._4_4_) ||
         (iVar9 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2c0),
         *(int *)(*(long *)(param_2 + 0x360) + (long)iVar9 * 0xc0 + 0x80) != -1)) goto LAB_00791f58;
      puVar16 = puVar16 + 2;
      puVar39 = puVar33;
    } while (puVar33 != puVar16);
  }
  if (puVar39 != *(undefined8 **)(lVar11 + 0x60)) {
    *(undefined8 **)(lVar11 + 0x60) = puVar39;
  }
  if (*(undefined8 **)(lVar11 + 0x58) == puVar39) {
                    /* try { // try from 007920c8 to 007920df has its CatchHandler @ 007936dc */
    (**(code **)(**(long **)(uVar31 + 0x888) + 0x88))();
    (**(code **)(**(long **)(uVar31 + 0x888) + 0x78))(*(long **)(uVar31 + 0x888),0);
  }
  else {
    lVar40 = *plVar34;
    uVar19 = *(ulong *)(lVar40 + 0x1d0);
    local_2c0 = CONCAT44(local_2c0._4_4_,0xd7000a);
    local_378 = 0;
    local_2b8 = (long *)0x7ffffffe;
    local_2b0 = local_2b0 & 0xffffffffffffff00;
                    /* try { // try from 00792068 to 0079206f has its CatchHandler @ 007936cc */
    FUN_00f16a28(&local_2c0);
    lVar32 = *plVar34;
    uVar8 = *(uint *)(param_2 + 0x62c);
    uVar12 = (ulong)(uVar8 >> 6);
    ppuVar46 = (undefined **)(lVar32 + 0x648);
    uVar26 = *(long *)(lVar32 + 0x650) - *(long *)(lVar32 + 0x648) >> 3;
    if ((uVar8 & 0x3f) != 0) {
      uVar12 = uVar12 + 1;
    }
    lVar23 = uVar12 - uVar26;
    local_330 = (undefined **)0x0;
    if (lVar23 != 0) {
      if (uVar12 < uVar26 || lVar23 == 0) {
        if (uVar12 < uVar26) {
          *(ulong *)(lVar32 + 0x650) = *(long *)(lVar32 + 0x648) + uVar12 * 8;
        }
      }
      else {
                    /* try { // try from 007920a8 to 007920b3 has its CatchHandler @ 00793680 */
        FUN_00736328(ppuVar46,lVar23,&local_330);
      }
    }
    *(ulong *)(lVar32 + 0x660) = (ulong)uVar8;
    if ((uVar8 & 0x3f) != 0) {
      *(ulong *)(*(long *)(lVar32 + 0x650) + -8) =
           *(ulong *)(*(long *)(lVar32 + 0x650) + -8) &
           (-1L << ((ulong)uVar8 & 0x3f) ^ 0xffffffffffffffffU);
    }
    lVar32 = *(long *)(lVar11 + 0x58);
    lVar23 = *(long *)(lVar11 + 0x60);
    if (lVar32 != lVar23) {
      do {
                    /* try { // try from 0079214c to 0079215b has its CatchHandler @ 007937a0 */
        FUN_00cb7e38(&local_2f0,param_2,lVar32);
        if ((int)local_2f0 != -1) {
          local_330 = &PTR_FUN_01933290;
                    /* try { // try from 00792178 to 00792187 has its CatchHandler @ 00793750 */
          ppuStack_328 = ppuVar46;
          local_310 = &local_330;
          FUN_00cbf7fc(param_2,&local_390,&local_330);
          if (&local_330 == local_310) {
            pcVar14 = (code *)(*local_310)[4];
          }
          else {
            if (local_310 == (undefined ***)0x0) goto LAB_00792140;
            pcVar14 = (code *)(*local_310)[5];
          }
          (*pcVar14)();
        }
LAB_00792140:
        lVar32 = lVar32 + 0x10;
      } while (lVar23 != lVar32);
    }
    lVar32 = lVar40 + 0x358;
    iVar9 = (int)uVar19;
    lVar23 = lVar40 + 0x668;
    if (0 < iVar9) {
      uVar12 = 0;
      do {
        lVar15 = *plVar34;
        if (*(long **)(lVar15 + 0x5b0) == (long *)(lVar15 + 0x5b8)) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          plVar36 = *(long **)(lVar15 + 0x5b0);
          do {
            plVar17 = (long *)plVar36[1];
            if ((long *)plVar36[1] == (long *)0x0) {
              plVar17 = plVar36 + 2;
              plVar20 = (long *)*plVar17;
              if ((long *)*plVar20 != plVar36) {
                do {
                  lVar21 = *plVar17;
                  plVar17 = (long *)(lVar21 + 0x10);
                  plVar20 = (long *)*plVar17;
                } while (*plVar20 != lVar21);
              }
            }
            else {
              do {
                plVar20 = plVar17;
                plVar17 = (long *)*plVar20;
              } while ((long *)*plVar20 != (long *)0x0);
            }
            iVar10 = iVar10 + (int)((ulong)(plVar36[uVar12 * 3 + 0x13] - plVar36[uVar12 * 3 + 0x12])
                                   >> 5);
            plVar36 = plVar20;
          } while (plVar20 != (long *)(lVar15 + 0x5b8));
        }
        plVar36 = *(long **)(lVar15 + 0x5c8);
        while (plVar36 != (long *)(lVar15 + 0x5d0)) {
          plVar17 = (long *)plVar36[1];
          if ((long *)plVar36[1] == (long *)0x0) {
            plVar17 = plVar36 + 2;
            plVar20 = (long *)*plVar17;
            if ((long *)*plVar20 != plVar36) {
              do {
                lVar21 = *plVar17;
                plVar17 = (long *)(lVar21 + 0x10);
                plVar20 = (long *)*plVar17;
              } while (*plVar20 != lVar21);
            }
          }
          else {
            do {
              plVar20 = plVar17;
              plVar17 = (long *)*plVar20;
            } while ((long *)*plVar20 != (long *)0x0);
          }
          iVar10 = iVar10 + (int)((ulong)(plVar36[uVar12 * 3 + 0x13] - plVar36[uVar12 * 3 + 0x12])
                                 >> 3) * -0x33333333;
          plVar36 = plVar20;
        }
        puVar16 = *(undefined8 **)(lVar40 + 0x360);
        if (puVar16 < *(undefined8 **)(lVar40 + 0x368)) {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16 = puVar16 + 3;
          *(undefined8 **)(lVar40 + 0x360) = puVar16;
        }
        else {
                    /* try { // try from 00792314 to 0079231b has its CatchHandler @ 00793854 */
          FUN_007939ac(lVar32);
          puVar16 = *(undefined8 **)(lVar40 + 0x360);
        }
        local_330 = (undefined **)CONCAT44(local_330._4_4_,0xffffffff);
        lVar15 = puVar16[-3];
        uVar35 = (ulong)iVar10;
        uVar26 = puVar16[-2] - lVar15 >> 2;
        if (uVar26 < uVar35) {
                    /* try { // try from 0079234c to 00792353 has its CatchHandler @ 0079373c */
          FUN_00793b04(puVar16 + -3,uVar35 - uVar26,&local_330);
        }
        else if (uVar35 < uVar26) {
          puVar16[-2] = lVar15 + uVar35 * 4;
        }
        puVar16 = *(undefined8 **)(lVar40 + 0x670);
        if (puVar16 < *(undefined8 **)(lVar40 + 0x678)) {
          puVar33 = puVar16 + 3;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          *(undefined8 **)(lVar40 + 0x670) = puVar33;
        }
        else {
                    /* try { // try from 00792388 to 007923b7 has its CatchHandler @ 00793854 */
          FUN_007939ac(lVar23);
          puVar33 = *(undefined8 **)(lVar40 + 0x670);
        }
        pvVar42 = (void *)puVar33[-3];
        if ((ulong)(puVar33[-1] - (long)pvVar42 >> 4) < uVar35) {
          if (iVar10 < 0) {
                    /* try { // try from 00793590 to 0079359b has its CatchHandler @ 00793744 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar15 = puVar33[-2];
          __dest = (void *)FUN_0068b3fc(uVar35 << 4);
          sVar43 = lVar15 - (long)pvVar42;
          if (0 < (long)sVar43) {
            memcpy(__dest,pvVar42,sVar43);
          }
          puVar33[-3] = __dest;
          puVar33[-2] = (long)__dest + sVar43;
          puVar33[-1] = (void *)((long)__dest + uVar35 * 0x10);
          if (pvVar42 != (void *)0x0) {
            free(pvVar42);
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != (uVar19 & 0xffffffff));
    }
    local_330 = (undefined **)0x0;
    ppuStack_328 = (undefined **)0x0;
    local_320 = (undefined **)0x0;
    if (uVar19 << 0x20 != 0) {
      if ((long)(uVar19 << 0x20) < 0) {
                    /* try { // try from 007935b0 to 007935b7 has its CatchHandler @ 007936e4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_330);
      }
      sVar43 = (uVar19 & 0xffffffff) << 3;
                    /* try { // try from 0079241c to 00792423 has its CatchHandler @ 007936e4 */
      local_330 = (undefined **)FUN_0068b3fc(sVar43);
      ppuVar48 = local_330 + iVar9;
      local_320 = ppuVar48;
      memset(local_330,0,sVar43);
      ppuStack_328 = ppuVar48;
    }
    puVar16 = *(undefined8 **)(uVar31 + 200);
    if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 00793574 to 0079358f has its CatchHandler @ 00793864 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(index_) != nullptr",&DAT_0040e0d9,0);
    }
    if ((long *)*puVar16 != puVar16 + 1) {
      plVar36 = (long *)*puVar16;
      do {
        uVar3 = *(ushort *)(plVar36 + 4);
        lVar27 = *(long *)(*plVar34 + 0x5b8);
        lVar15 = *plVar34 + 0x5b8;
        lVar21 = lVar15;
        if (lVar27 == 0) {
LAB_007924bc:
          lVar21 = lVar15;
        }
        else {
          do {
            bVar6 = *(ushort *)(lVar27 + 0x20) < uVar3;
            if (!bVar6) {
              lVar21 = lVar27;
            }
            lVar27 = *(long *)(lVar27 + (ulong)bVar6 * 8);
          } while (lVar27 != 0);
          if ((lVar21 == lVar15) || (uVar3 < *(ushort *)(lVar21 + 0x20))) goto LAB_007924bc;
        }
                    /* try { // try from 007924c4 to 007924df has its CatchHandler @ 0079379c */
        FUN_00793db4(uVar31,param_2,uVar3,lVar21 + 0x28,lVar32,&local_330,ppuVar46,lVar23,
                     (long)&local_378 + 4,&local_378);
        plVar17 = (long *)plVar36[1];
        if ((long *)plVar36[1] == (long *)0x0) {
          plVar17 = plVar36 + 2;
          plVar20 = (long *)*plVar17;
          if ((long *)*plVar20 != plVar36) {
            do {
              lVar15 = *plVar17;
              plVar17 = (long *)(lVar15 + 0x10);
              plVar20 = (long *)*plVar17;
            } while (*plVar20 != lVar15);
          }
        }
        else {
          do {
            plVar20 = plVar17;
            plVar17 = (long *)*plVar20;
          } while ((long *)*plVar20 != (long *)0x0);
        }
        plVar36 = plVar20;
      } while (plVar20 != puVar16 + 1);
      puVar16 = *(undefined8 **)(uVar31 + 200);
    }
    if ((long *)puVar16[3] != puVar16 + 4) {
      plVar36 = (long *)puVar16[3];
      do {
        uVar3 = *(ushort *)(plVar36 + 4);
        lVar27 = *(long *)(*plVar34 + 0x5d0);
        lVar15 = *plVar34 + 0x5d0;
        lVar21 = lVar15;
        if (lVar27 == 0) {
LAB_007925a0:
          lVar21 = lVar15;
        }
        else {
          do {
            bVar6 = *(ushort *)(lVar27 + 0x20) < uVar3;
            if (!bVar6) {
              lVar21 = lVar27;
            }
            lVar27 = *(long *)(lVar27 + (ulong)bVar6 * 8);
          } while (lVar27 != 0);
          if ((lVar21 == lVar15) || (uVar3 < *(ushort *)(lVar21 + 0x20))) goto LAB_007925a0;
        }
                    /* try { // try from 007925a8 to 007925c3 has its CatchHandler @ 00793798 */
        FUN_007948dc(uVar31,param_2,uVar3,lVar21 + 0x28,lVar32,&local_330,ppuVar46,lVar23,
                     (long)&local_378 + 4,&local_378);
        plVar17 = (long *)plVar36[1];
        if ((long *)plVar36[1] == (long *)0x0) {
          plVar17 = plVar36 + 2;
          plVar20 = (long *)*plVar17;
          if ((long *)*plVar20 != plVar36) {
            do {
              lVar15 = *plVar17;
              plVar17 = (long *)(lVar15 + 0x10);
              plVar20 = (long *)*plVar17;
            } while (*plVar20 != lVar15);
          }
        }
        else {
          do {
            plVar20 = plVar17;
            plVar17 = (long *)*plVar20;
          } while ((long *)*plVar20 != (long *)0x0);
        }
        plVar36 = plVar20;
      } while (plVar20 != puVar16 + 4);
    }
    if ((1 < (ulong)(*(long *)(*plVar34 + 0x5d8) + *(long *)(*plVar34 + 0x5c0))) &&
       (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf))) {
                    /* try { // try from 00792644 to 0079265f has its CatchHandler @ 0079367c */
      FUN_006e0b30(PTR_PTR_019992f0,3,"Obtained {} total matches from {} total keypoints",0x31,
                   (long)local_370[0],(long)(int)local_378);
    }
    if (local_330 != (undefined **)0x0) {
      ppuStack_328 = local_330;
      free(local_330);
    }
                    /* try { // try from 00792670 to 00792677 has its CatchHandler @ 007936c8 */
    FUN_00f16bdc(&local_2c0);
    local_390 = (undefined2 *)0x0;
    local_388 = (undefined2 *)0x0;
    local_380 = (undefined2 *)0x0;
    lVar15 = *plVar34;
    plVar36 = *(long **)(lVar15 + 0x5b0);
    if (plVar36 != (long *)(lVar15 + 0x5b8)) {
      do {
                    /* try { // try from 007926bc to 007926c3 has its CatchHandler @ 00793724 */
        FUN_0079525c(&local_390);
        while( true ) {
          plVar17 = (long *)plVar36[1];
          if ((long *)plVar36[1] == (long *)0x0) {
            plVar17 = plVar36 + 2;
            bVar6 = *(long **)*plVar17 != plVar36;
            plVar36 = (long *)*plVar17;
            if (bVar6) {
              do {
                lVar21 = *plVar17;
                plVar17 = (long *)(lVar21 + 0x10);
                plVar36 = (long *)*plVar17;
              } while (*plVar36 != lVar21);
            }
          }
          else {
            do {
              plVar36 = plVar17;
              plVar17 = (long *)*plVar36;
            } while ((long *)*plVar36 != (long *)0x0);
          }
          if (plVar36 == (long *)(lVar15 + 0x5b8)) {
            lVar15 = *plVar34;
            goto LAB_00792738;
          }
          if (local_388 == local_380) break;
          *local_388 = (short)plVar36[4];
          local_388 = local_388 + 1;
        }
      } while( true );
    }
LAB_00792738:
    plVar36 = *(long **)(lVar15 + 0x5c8);
    while (plVar36 != (long *)(lVar15 + 0x5d0)) {
      if (local_388 == local_380) {
                    /* try { // try from 00792770 to 00792777 has its CatchHandler @ 0079371c */
        FUN_0079525c(&local_390);
      }
      else {
        *local_388 = (short)plVar36[4];
        local_388 = local_388 + 1;
      }
      plVar17 = (long *)plVar36[1];
      if ((long *)plVar36[1] == (long *)0x0) {
        plVar17 = plVar36 + 2;
        bVar6 = *(long **)*plVar17 != plVar36;
        plVar36 = (long *)*plVar17;
        if (bVar6) {
          do {
            lVar21 = *plVar17;
            plVar17 = (long *)(lVar21 + 0x10);
            plVar36 = (long *)*plVar17;
          } while (*plVar36 != lVar21);
        }
      }
      else {
        do {
          plVar36 = plVar17;
          plVar17 = (long *)*plVar36;
        } while ((long *)*plVar36 != (long *)0x0);
      }
    }
    iVar2 = local_378._4_4_;
    iVar10 = *(int *)(uVar31 + 0x10);
                    /* try { // try from 007927e8 to 007927f3 has its CatchHandler @ 007936fc */
    (**(code **)(**(long **)(uVar31 + 0x888) + 0x90))
              (*(long **)(uVar31 + 0x888),&local_390,(long)local_378._4_4_,iVar10 <= local_378._4_4_
               ,(long)(int)local_378,(long)iVar9);
    if (iVar2 < iVar10) {
      if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00792a70 to 00792a83 has its CatchHandler @ 0079368c */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                           "Not enough matches for next step",0x20);
      }
                    /* try { // try from 00792a94 to 00792a9b has its CatchHandler @ 007936fc */
      (**(code **)(**(long **)(uVar31 + 0x888) + 0x78))(*(long **)(uVar31 + 0x888),0);
    }
    else {
      local_2f0 = CONCAT44(local_2f0._4_4_,0xd8000a);
      local_2e8 = 0x7ffffffe;
      local_2e0 = 0;
                    /* try { // try from 00792814 to 0079281b has its CatchHandler @ 007936b0 */
      FUN_00f16a28(&local_2f0);
      local_3a8 = (undefined8 *)0x0;
      local_3a0 = (undefined8 *)0x0;
      local_398 = (undefined8 *)0x0;
      local_3c0 = (undefined8 *)0x0;
      local_3b8 = (undefined8 *)0x0;
      local_3b0 = (undefined8 *)0x0;
      lVar15 = *plVar34;
      if (*(long *)(lVar15 + 0x1d0) != 0) {
        uVar12 = 0;
        do {
                    /* try { // try from 007928a4 to 0079292b has its CatchHandler @ 00793714 */
          FUN_0079533c(&local_3a8);
          while( true ) {
            puVar33 = local_3b8;
            puVar39 = local_3c0;
            lVar15 = *plVar34;
            puVar16 = (undefined8 *)(lVar15 + 0x1e0 + uVar12 * 0x40);
            if (local_3b8 == local_3b0) {
              uVar35 = (long)local_3b8 - (long)local_3c0 >> 6;
              uVar26 = uVar35 + 1;
              if (uVar26 >> 0x3a != 0) {
                    /* try { // try from 0079359c to 007935af has its CatchHandler @ 00793718 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_3c0);
              }
              uVar18 = (long)local_3b8 - (long)local_3c0 >> 5;
              if (uVar26 <= uVar18) {
                uVar26 = uVar18;
              }
              if (0x1fffffffffffffe < uVar35) {
                uVar26 = 0x3ffffffffffffff;
              }
              if (uVar26 == 0) {
                lVar21 = 0;
              }
              else {
                if (uVar26 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                lVar21 = FUN_0068b3fc(uVar26 << 6);
              }
              uVar49 = *puVar16;
              uVar45 = puVar16[3];
              uVar13 = puVar16[2];
              local_3b8 = (undefined8 *)(lVar21 + uVar35 * 0x40);
              lVar15 = lVar15 + 0x1e0 + uVar12 * 0x40;
              local_3b8[1] = puVar16[1];
              *local_3b8 = uVar49;
              local_3b8[3] = uVar45;
              local_3b8[2] = uVar13;
              uVar45 = *(undefined8 *)(lVar15 + 0x28);
              uVar13 = *(undefined8 *)(lVar15 + 0x20);
              local_3b8[6] = *(undefined8 *)(lVar15 + 0x30);
              local_3b8[5] = uVar45;
              local_3b8[4] = uVar13;
              puVar16 = local_3b8;
              puVar41 = puVar33;
              for (; puVar33 != puVar39; puVar33 = puVar33 + -8) {
                uVar49 = puVar33[-8];
                uVar45 = puVar33[-5];
                uVar13 = puVar33[-6];
                puVar16[-7] = puVar33[-7];
                puVar16[-8] = uVar49;
                puVar16[-5] = uVar45;
                puVar16[-6] = uVar13;
                uVar45 = puVar33[-3];
                uVar13 = puVar33[-4];
                puVar16[-2] = puVar33[-2];
                puVar16[-3] = uVar45;
                puVar16[-4] = uVar13;
                puVar16 = puVar16 + -8;
                puVar41 = local_3c0;
              }
              local_3b0 = (undefined8 *)(lVar21 + uVar26 * 0x40);
              local_3b8 = local_3b8 + 8;
              local_3c0 = puVar16;
              if (puVar41 != (undefined8 *)0x0) {
                free(puVar41);
              }
            }
            else {
              uVar49 = *puVar16;
              uVar45 = puVar16[3];
              uVar13 = puVar16[2];
              local_3b8[1] = puVar16[1];
              *local_3b8 = uVar49;
              local_3b8[3] = uVar45;
              local_3b8[2] = uVar13;
              uVar45 = puVar16[5];
              uVar13 = puVar16[4];
              local_3b8[6] = puVar16[6];
              local_3b8[5] = uVar45;
              local_3b8[4] = uVar13;
              local_3b8 = local_3b8 + 8;
            }
            puVar16 = local_3a0;
            uVar12 = uVar12 + 1;
            lVar15 = *plVar34;
            if (*(ulong *)(lVar15 + 0x1d0) <= uVar12) goto LAB_007929c0;
            puVar33 = (undefined8 *)(lVar15 + 400 + uVar12 * 0x10);
            if (local_3a0 == local_398) break;
            *local_3a0 = *puVar33;
            lVar15 = puVar33[1];
            local_3a0[1] = lVar15;
            if (lVar15 != 0) {
              FUN_0192a820(1,lVar15 + 8);
            }
            local_3a0 = puVar16 + 2;
          }
        } while( true );
      }
LAB_007929c0:
      pvVar42 = *(void **)(uVar31 + 0xab8);
      if (pvVar42 != (void *)0x0) {
                    /* try { // try from 007929d0 to 007929df has its CatchHandler @ 00793688 */
        pvVar42 = (void *)FUN_00c00fd4(pvVar42,lVar15 + 0x20,lVar32,&local_3c0,&local_3a8,lVar23);
      }
      if (local_3a0 == local_3a8) {
        local_3d8 = (undefined8 *)0x0;
        local_3d0 = (undefined8 *)0x0;
        local_3c8 = (undefined8 *)0x0;
      }
      else {
        lVar15 = 0;
        uVar12 = 0;
        do {
          lVar21 = *plVar34;
                    /* try { // try from 00792a30 to 00792a53 has its CatchHandler @ 00793788 */
          uVar13 = (**(code **)(**(long **)((long)local_3a8 + lVar15) + 0x90))();
          auVar55._8_8_ = extraout_x1;
          auVar55._0_8_ = uVar13;
          puVar16 = *(undefined8 **)(lVar21 + 0x688);
          local_2c0 = extraout_d0;
          if (puVar16 < *(undefined8 **)(lVar21 + 0x690)) {
            *puVar16 = extraout_d0;
            *(undefined8 **)(lVar21 + 0x688) = puVar16 + 1;
          }
          else {
            auVar55 = FUN_0075197c(lVar21 + 0x680,&local_2c0);
          }
          puVar33 = local_3a0;
          puVar16 = local_3a8;
          pvVar42 = auVar55._0_8_;
          uVar12 = uVar12 + 1;
          lVar15 = lVar15 + 0x10;
          uVar26 = (long)local_3a0 - (long)local_3a8;
        } while (uVar12 < (ulong)((long)uVar26 >> 4));
        if ((uVar26 == 0xfffffffffffffff0) || ((local_3a8 == (undefined8 *)0x0 && (uVar26 != 0))))
        goto LAB_00793570;
        local_3d8 = (undefined8 *)0x0;
        local_3d0 = (undefined8 *)0x0;
        local_3c8 = (undefined8 *)0x0;
        if (uVar26 != 0) {
          if ((long)uVar26 < 0) {
                    /* try { // try from 007935b8 to 007935bf has its CatchHandler @ 00793694 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_3d8);
          }
          uVar12 = uVar26 >> 1;
                    /* try { // try from 00792ac4 to 00792acb has its CatchHandler @ 00793694 */
          __s = (undefined8 *)FUN_0068b3fc(uVar12);
          local_3c8 = __s + ((long)uVar26 >> 4);
          local_3d8 = __s;
          pvVar42 = memset(__s,0,uVar12);
          puVar39 = puVar16;
          puVar41 = __s;
          if ((0x3f < uVar26 - 0x10) &&
             ((uVar26 = uVar26 - 0x10 >> 4, puVar16 + uVar26 * 2 + 1 <= __s ||
              (__s + uVar26 + 1 <= puVar16)))) {
            uVar35 = uVar26 + 1;
            uVar18 = 4;
            if ((uVar35 & 3) != 0) {
              uVar18 = uVar35 & 3;
            }
            puVar22 = puVar16 + 4;
            puVar28 = __s + 2;
            lVar15 = (uVar26 - uVar18) + 1;
            do {
              uVar13 = *puVar22;
              uVar45 = puVar22[2];
              uVar49 = puVar22[-4];
              puVar39 = puVar22 + -2;
              puVar22 = puVar22 + 8;
              lVar15 = lVar15 + -4;
              puVar28[-1] = *puVar39;
              puVar28[-2] = uVar49;
              puVar28[1] = uVar45;
              *puVar28 = uVar13;
              puVar28 = puVar28 + 4;
              puVar39 = puVar16 + (uVar35 - uVar18) * 2;
              puVar41 = __s + (uVar35 - uVar18);
            } while (lVar15 != 0);
          }
          do {
            puVar16 = puVar39 + 2;
            *puVar41 = *puVar39;
            puVar39 = puVar16;
            puVar41 = puVar41 + 1;
            local_3d0 = (undefined8 *)(uVar12 + (long)__s);
          } while (puVar33 != puVar16);
        }
      }
      lVar21 = *plVar34;
      plVar36 = (long *)(lVar21 + 0x70);
      lVar15 = *(long *)(lVar21 + 0x78) - *plVar36 >> 4;
      uVar12 = *(long *)(lVar11 + 0x60) - *(long *)(lVar11 + 0x58) >> 4;
      bVar6 = uVar12 < (ulong)(lVar15 * -0x5555555555555555);
      lVar15 = uVar12 + lVar15 * 0x5555555555555555;
      auVar5._8_8_ = lVar15;
      auVar5._0_8_ = pvVar42;
      auVar55._8_8_ = lVar15;
      auVar55._0_8_ = pvVar42;
      if (bVar6 || lVar15 == 0) {
        if (bVar6) {
          *(ulong *)(lVar21 + 0x78) = *plVar36 + uVar12 * 0x30;
          auVar55 = auVar5;
        }
      }
      else {
                    /* try { // try from 00792bcc to 00792bd3 has its CatchHandler @ 007936d4 */
        auVar55 = FUN_007954b8(plVar36,lVar15);
      }
      lVar15 = *(long *)(lVar11 + 0x58);
      lVar27 = *(long *)(lVar11 + 0x60);
      if (lVar15 != lVar27) {
        puVar16 = (undefined8 *)*plVar36;
        do {
                    /* try { // try from 00792cac to 00792d83 has its CatchHandler @ 007937a8 */
          FUN_00cb7e38(&local_338,param_2,lVar15);
          local_340 = local_338;
          auVar55 = FUN_00cc0dd4(&local_2c0,param_2,&local_340);
          ppuVar46 = (undefined **)(double)(float)local_2c0;
          ppuVar48 = (undefined **)(double)(float)((ulong)local_2c0 >> 0x20);
          pppuVar44 = (undefined ***)(double)local_2b8._0_4_;
          dVar50 = (double)ppuVar46 * (double)ppuVar46 + (double)ppuVar48 * (double)ppuVar48 +
                   (double)pppuVar44 * (double)pppuVar44;
          if (0.0 < dVar50) {
            dVar50 = SQRT(dVar50);
            ppuVar46 = (undefined **)((double)ppuVar46 / dVar50);
            ppuVar48 = (undefined **)((double)ppuVar48 / dVar50);
            pppuVar44 = (undefined ***)((double)pppuVar44 / dVar50);
          }
          dVar54 = (double)_DAT_019b8b90 * (double)_DAT_019b8b90 +
                   dRam00000000019b8b98 * dRam00000000019b8b98 + DAT_019b8ba0 * DAT_019b8ba0;
          dVar50 = DAT_019b8ba0;
          ppuVar51 = _DAT_019b8b90;
          dVar53 = dRam00000000019b8b98;
          if (0.0 < dVar54) {
            dVar54 = SQRT(dVar54);
            ppuVar51 = (undefined **)((double)_DAT_019b8b90 / dVar54);
            dVar53 = dRam00000000019b8b98 / dVar54;
            dVar50 = DAT_019b8ba0 / dVar54;
          }
          dVar54 = (double)ppuVar46 * (double)ppuVar51 + (double)ppuVar48 * dVar53 +
                   dVar50 * (double)pppuVar44;
          if (-0.999999999999 <= dVar54) {
            dVar52 = SQRT(dVar54 + 1.0 + dVar54 + 1.0);
            dVar54 = 1.0 / dVar52;
            dVar47 = (dVar50 * (double)ppuVar48 - (double)pppuVar44 * dVar53) * dVar54;
            dVar50 = ((double)pppuVar44 * (double)ppuVar51 - dVar50 * (double)ppuVar46) * dVar54;
            dVar54 = ((double)ppuVar46 * dVar53 - (double)ppuVar48 * (double)ppuVar51) * dVar54;
            dVar52 = dVar52 * 0.5;
          }
          else {
            local_238 = 0;
            uStack_23c = 0;
            uStack_240 = 0;
            local_228 = 0xffffffffffffffff;
            uStack_220 = 0xffffffffffffffff;
            local_218 = 0;
            local_150 = 0;
            local_330 = ppuVar46;
            ppuStack_328 = ppuVar51;
            local_320 = ppuVar48;
            dStack_318 = dVar53;
            local_310 = pppuVar44;
            dStack_308 = dVar50;
            auVar55 = FUN_007553d8(&local_2c0,&local_330,0x10);
            if (dVar54 <= -1.0) {
              dVar54 = -1.0;
            }
            dVar50 = (dVar54 + 1.0) * 0.5;
            dVar52 = SQRT(dVar50);
            dVar50 = SQRT(1.0 - dVar50);
            dVar54 = dVar50 * local_260;
            dVar47 = local_270 * dVar50;
            dVar50 = dStack_268 * dVar50;
          }
          dVar53 = SQRT(dVar47 * dVar47 + dVar54 * dVar54 + dVar50 * dVar50 + dVar52 * dVar52);
          lVar15 = lVar15 + 0x10;
          *puVar16 = local_338;
          puVar16[3] = dVar50 / dVar53;
          puVar16[2] = dVar47 / dVar53;
          puVar16[5] = dVar52 / dVar53;
          puVar16[4] = dVar54 / dVar53;
          puVar16 = puVar16 + 6;
        } while (lVar27 != lVar15);
      }
      lVar15 = *(long *)(lVar40 + 0x358);
      lVar27 = *(long *)(lVar40 + 0x360) - lVar15;
      if ((lVar27 == -0x18) || ((lVar15 == 0 && (lVar27 != 0)))) {
LAB_00793570:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(auVar55._0_8_,auVar55._8_8_);
      }
      lVar1 = *(long *)(lVar21 + 0x70);
      lVar21 = *(long *)(lVar21 + 0x78) - lVar1;
      if ((lVar21 == -0x30) || ((lVar1 == 0 && (lVar21 != 0)))) goto LAB_00793570;
      lVar29 = *(long *)(lVar40 + 0x670) - *(long *)(lVar40 + 0x668);
      if ((((lVar29 == -0x18) ||
           ((((*(long *)(lVar40 + 0x668) == 0 && (lVar29 != 0)) ||
             (lVar40 = (long)local_3d0 - (long)local_3d8, lVar40 == -8)) ||
            ((local_3d8 == (undefined8 *)0x0 && (lVar40 != 0)))))) ||
          (lVar30 = (long)local_3b8 - (long)local_3c0, lVar30 == -0x40)) ||
         ((local_3c0 == (undefined8 *)0x0 && (lVar30 != 0)))) goto LAB_00793570;
      lVar40 = lVar40 >> 3;
      lVar30 = lVar30 >> 6;
      if ((PTR_DAT_01999340[0x10] & 1) == 0) {
        uVar7 = false;
      }
      else {
        uVar7 = *(char *)(uVar31 + 0xac) == '\0';
      }
      bVar56 = PTR_DAT_01999348[0x10] & 1;
      uVar57 = *(undefined4 *)(*plVar34 + 0x18);
      lVar58 = *plVar34 + 0x370;
      puVar16 = local_3d8;
      puVar33 = local_3c0;
                    /* try { // try from 00792eb8 to 00792f07 has its CatchHandler @ 007936d4 */
      FUN_0078a688(param_2,(lVar27 >> 3) * -0x5555555555555555,lVar15,
                   (lVar21 >> 4) * -0x5555555555555555,lVar1,(lVar29 >> 3) * -0x5555555555555555);
      if (*(long *)(uVar31 + 0xab8) != 0) {
        FUN_00c00944(*(long *)(uVar31 + 0xab8),*plVar34 + 0x20,lVar32,&local_3c0,&local_3a8,lVar23,
                     *plVar34 + 8,uVar19,lVar40,puVar16,lVar30,puVar33,uVar7,bVar56,uVar57,lVar58);
      }
      if (local_3d8 != (undefined8 *)0x0) {
        local_3d0 = local_3d8;
        free(local_3d8);
      }
      if (local_3c0 != (undefined8 *)0x0) {
        local_3b8 = local_3c0;
        free(local_3c0);
      }
      puVar33 = local_3a8;
      puVar16 = local_3a0;
      if (local_3a8 != (undefined8 *)0x0) {
        while (puVar16 != puVar33) {
          plVar36 = (long *)puVar16[-1];
          puVar16 = puVar16 + -2;
          if ((plVar36 != (long *)0x0) &&
             (lVar32 = FUN_0192a880(0xffffffffffffffff,plVar36 + 1), lVar32 == 0)) {
            (**(code **)(*plVar36 + 0x10))(plVar36);
            FUN_01910a4c(plVar36);
          }
        }
        local_3a0 = puVar33;
        free(local_3a8);
      }
                    /* try { // try from 00792f90 to 00792f97 has its CatchHandler @ 007936ac */
      auVar55 = FUN_00f16bdc(&local_2f0);
      lVar23 = *plVar34;
      lVar32 = *(long *)(lVar23 + 0x668);
      lVar40 = *(long *)(lVar23 + 0x670) - lVar32;
      if (lVar40 == -0x18) goto LAB_00793570;
      iVar9 = *(int *)(uVar31 + 0x10);
      plVar36 = *(long **)(uVar31 + 0x888);
      auVar55._8_8_ = (long)local_378._4_4_;
      auVar55._0_8_ = plVar36;
      if ((lVar32 == 0) && (lVar40 != 0)) goto LAB_00793570;
      uVar12 = (*(long *)(lVar23 + 0x378) - *(long *)(lVar23 + 0x370) >> 3) * -0x71c71c71c71c71c7;
                    /* try { // try from 00793014 to 0079301b has its CatchHandler @ 007936c0 */
      (**(code **)(*plVar36 + 0x98))
                (plVar36,(long)local_378._4_4_,(ulong)(long)iVar9 <= uVar12,lVar23 + 0x370,
                 (lVar40 >> 3) * -0x5555555555555555,lVar32,param_2);
      if (uVar12 < (ulong)(long)iVar9) {
        if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 00793104 to 0079311f has its CatchHandler @ 00793668 */
          FUN_006a044c(PTR_PTR_019992f0,2,
                       "Not enough matches for RANSAC step: found {} matches, need at least {}.",
                       0x47,(*(long *)(*plVar34 + 0x378) - *(long *)(*plVar34 + 0x370) >> 3) *
                            -0x71c71c71c71c71c7,(long)*(int *)(uVar31 + 0x10));
        }
                    /* try { // try from 0079312c to 00793133 has its CatchHandler @ 007936c0 */
        (**(code **)(**(long **)(uVar31 + 0x888) + 0x78))(*(long **)(uVar31 + 0x888),0);
      }
      else {
        local_330 = (undefined **)CONCAT44(local_330._4_4_,0xd9000a);
        ppuStack_328 = (undefined **)0x7ffffffe;
        local_320 = (undefined **)((ulong)local_320 & 0xffffffffffffff00);
                    /* try { // try from 0079303c to 00793043 has its CatchHandler @ 00793674 */
        FUN_00f16a28(&local_330);
        lVar32 = *plVar34;
        uVar19 = *(ulong *)(lVar32 + 0x100);
        uVar12 = *(long *)(lVar11 + 0x60) - *(long *)(lVar11 + 0x58);
        uVar26 = (long)uVar12 >> 4;
        if (uVar26 < uVar19) {
          uVar35 = *(long *)(lVar11 + 0x58) - *(long *)(lVar11 + 0x60);
          uVar18 = uVar12;
          if ((long)uVar12 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          puVar16 = (undefined8 *)(lVar32 + uVar19 * 0x18 + 0x78);
          if (0 < (long)uVar18) {
            uVar18 = 1;
          }
          if ((long)uVar35 <= (long)uVar12) {
            uVar35 = uVar12;
          }
          lVar40 = uVar19 - uVar18 * (uVar35 >> 4);
          do {
            pvVar42 = (void *)puVar16[-1];
            if (pvVar42 != (void *)0x0) {
              *puVar16 = pvVar42;
              free(pvVar42);
            }
            lVar40 = lVar40 + -1;
            puVar16 = puVar16 + -3;
          } while (lVar40 != 0);
        }
        *(ulong *)(lVar32 + 0x100) = uVar26;
        if (uVar19 <= uVar26 && uVar26 - uVar19 != 0) {
          memset((void *)(lVar32 + uVar19 * 0x18 + 0x88),0,(uVar26 - uVar19) * 0x18);
        }
        sVar43 = *(long *)(lVar11 + 0x60) - *(long *)(lVar11 + 0x58);
        local_270 = (double)((long)sVar43 >> 4);
        if (sVar43 != 0) {
          memset(&local_2c0,0,sVar43);
        }
        local_3a8 = (undefined8 *)((ulong)local_3a8 & 0xffffffff00000000);
        lVar40 = *(long *)(lVar32 + 0x3a8);
        if (*(long *)(lVar32 + 0x3b0) == lVar40) {
          iVar9 = 0;
        }
        else {
          uVar12 = 0;
          iVar9 = 0;
          plVar36 = (long *)(param_2 + 0x2b0);
          do {
            local_2f0 = 0xffffffffffffffff;
                    /* try { // try from 007931f4 to 00793217 has its CatchHandler @ 0079372c */
            iVar10 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))
                               ((long *)(param_2 + 0x5f0),lVar40 + uVar12 * 4);
            FUN_00cba174(param_2,*(long *)(param_2 + 0x668) + (long)iVar10 * 0xb0 + 0x84,&local_2f0)
            ;
            plVar17 = *(long **)(lVar11 + 0x58);
            plVar20 = *(long **)(lVar11 + 0x60);
                    /* try { // try from 00793228 to 00793233 has its CatchHandler @ 0079370c */
            iVar10 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2f0);
            plVar37 = plVar17;
            if (plVar17 != plVar20) {
              plVar24 = (long *)(*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0);
              do {
                if ((*plVar17 == *plVar24) && (plVar37 = plVar17, plVar17[1] == plVar24[1])) break;
                plVar17 = plVar17 + 2;
                plVar37 = plVar20;
              } while (plVar17 != plVar20);
            }
            if (plVar37 == *(long **)(*plVar34 + 0x60)) {
              iVar9 = iVar9 + 1;
            }
            else {
              lVar23 = (long)plVar37 - *(long *)(lVar11 + 0x58) >> 4;
              lVar40 = lVar32 + 0x88 + lVar23 * 0x18;
              plVar17 = (long *)(lVar40 + 8);
              puVar25 = (undefined4 *)*plVar17;
              if (puVar25 == *(undefined4 **)(lVar40 + 0x10)) {
                    /* try { // try from 007932c8 to 007932cf has its CatchHandler @ 007936d8 */
                FUN_006c160c(lVar32 + 0x88 + lVar23 * 0x18,&local_3a8);
              }
              else {
                *puVar25 = (int)local_3a8;
                *plVar17 = (long)(puVar25 + 1);
              }
                    /* try { // try from 007932d8 to 007932e3 has its CatchHandler @ 00793708 */
              iVar10 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_2f0);
              puVar16 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0);
              uVar13 = *puVar16;
              (&local_2b8)[lVar23 * 2] = (long *)puVar16[1];
              (&local_2c0)[lVar23 * 2] = uVar13;
            }
            uVar12 = (long)(int)local_3a8 + 1;
            local_3a8 = (undefined8 *)CONCAT44(local_3a8._4_4_,(int)uVar12);
            lVar40 = *(long *)(lVar32 + 0x3a8);
          } while (uVar12 < (ulong)(*(long *)(lVar32 + 0x3b0) - lVar40 >> 2));
        }
        if (*(long *)(lVar32 + 0x100) == 0) {
          iVar10 = 0;
        }
        else {
          uVar12 = 0;
          pplVar38 = &local_2b8;
          lVar11 = *(long *)(lVar32 + 0x100) * 0x18;
          plVar36 = (long *)(lVar32 + 0x90);
          do {
            uVar19 = *plVar36 - plVar36[-1] >> 2;
                    /* try { // try from 00793340 to 00793347 has its CatchHandler @ 00793710 */
            (**(code **)(**(long **)(uVar31 + 0x888) + 0xa8))
                      (*(long **)(uVar31 + 0x888),pplVar38[-1],*pplVar38,uVar19);
            iVar10 = (int)uVar12;
            pplVar38 = pplVar38 + 2;
            uVar12 = uVar19;
            if (uVar19 <= (ulong)(long)iVar10) {
              uVar12 = (long)iVar10;
            }
            iVar10 = (int)uVar12;
            lVar11 = lVar11 + -0x18;
            plVar36 = plVar36 + 3;
          } while (lVar11 != 0);
        }
                    /* try { // try from 0079336c to 00793373 has its CatchHandler @ 00793670 */
        FUN_00f16bdc(&local_330);
        iVar2 = *(int *)(uVar31 + 0x10);
                    /* try { // try from 00793398 to 007933b7 has its CatchHandler @ 007936b8 */
        (**(code **)(**(long **)(uVar31 + 0x888) + 0xa0))
                  (*(long **)(uVar31 + 0x888),(long)iVar10,iVar2 <= iVar10,(long)iVar9);
        if (iVar10 < iVar2) {
          if ((PTR_PTR_019992f0[0x10] & 0xe) != 0) {
                    /* try { // try from 007934e0 to 00793503 has its CatchHandler @ 007935c4 */
            FUN_006e0b30(PTR_PTR_019992f0,2,
                         "Not enough covisible matches. Largest cluster of size {}. We ignored {} matches."
                         ,0x50,(long)iVar10,(long)iVar9);
          }
                    /* try { // try from 00793514 to 0079351b has its CatchHandler @ 007936b8 */
          (**(code **)(**(long **)(uVar31 + 0x888) + 0x78))(*(long **)(uVar31 + 0x888),0);
        }
        else {
          FUN_00f16bdc(local_370);
          uVar13 = FUN_017653d8();
          **(undefined8 **)(param_1 + 0x10) = uVar13;
          uVar13 = *(undefined8 *)(param_1 + 0x10);
          plVar36 = *(long **)(param_1 + 0x18);
          *plVar34 = 0;
          *(undefined8 *)(param_1 + 0x18) = 0;
          uVar45 = *(undefined8 *)(uVar31 + 0xaa8);
          if (plVar36 != (long *)0x0) {
            FUN_0192a820(1,plVar36 + 1);
          }
          local_2f0 = 0;
          local_2e8 = 0;
          local_290 = FUN_00795644;
          local_288 = FUN_00795724;
          ppuStack_328 = (undefined **)0x0;
          local_330 = (undefined **)0x0;
          dStack_318 = 0.0;
          local_320 = (undefined **)0x0;
          dStack_308 = 0.0;
          local_310 = (undefined ***)0x0;
          local_300 = PTR_FUN_019987c0;
          local_2f8 = (code *)0x0;
                    /* try { // try from 0079342c to 00793447 has its CatchHandler @ 007935e0 */
          local_2c0 = uVar13;
          local_2b8 = plVar36;
          local_2b0 = uVar31;
          FUN_00958984(&local_3a8,uVar45,&local_2c0,&local_2f0,2,&local_330);
                    /* try { // try from 0079344c to 0079344f has its CatchHandler @ 007935cc */
          FUN_006b4a24(local_3a8);
          if (local_3a8 != (undefined8 *)0x0) {
            FUN_00fd90b4();
            local_3a8 = (undefined8 *)0x0;
          }
          if (local_2f8 != (code *)0x0) {
            (*local_2f8)(1,&local_330,0);
          }
          if ((char)local_2f0 != '\0') {
            local_2f0 = local_2f0 & 0xffffffffffffff00;
          }
          if (local_288 != (code *)0x0) {
            (*local_288)(1,&local_2c0,0);
          }
          if ((plVar36 != (long *)0x0) &&
             (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar36 + 1), lVar11 == 0)) {
            (**(code **)(*plVar36 + 0x10))(plVar36);
            FUN_01910a4c(plVar36);
          }
        }
      }
    }
    if (local_390 != (undefined2 *)0x0) {
      local_388 = local_390;
      free(local_390);
    }
  }
                    /* try { // try from 0079352c to 00793533 has its CatchHandler @ 00793704 */
  FUN_00f16bdc(local_370);
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00793898  FUN_00793898  size=72

long FUN_00793898(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer12MatchingTaskEE4$_34") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer12MatchingTaskEE4$_34")
     , iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007938e0  FUN_007938e0  size=12

undefined ** FUN_007938e0(void)

{
  return &PTR_PTR_01933310;
}


// ==== 007938ec  FUN_007938ec  size=40

void FUN_007938ec(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01933290;
  puVar1[1] = uVar2;
  return;
}


// ==== 00793914  FUN_00793914  size=24

void FUN_00793914(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01933290;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0079392c  FUN_0079392c  size=44

void FUN_0079392c(long param_1,uint *param_2)

{
  ulong uVar1;
  
  uVar1 = (ulong)(*param_2 >> 3) & 0x3fff8;
  *(ulong *)(**(long **)(param_1 + 8) + uVar1) =
       1L << ((ulong)*param_2 & 0x3f) | *(ulong *)(**(long **)(param_1 + 8) + uVar1);
  return;
}


// ==== 00793958  FUN_00793958  size=72

long FUN_00793958(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer12MatchingTaskEEN4$_34clERKN10perception6mapper7VegaMapEEUlRKT_E0_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZZN5viper13VegaLocalizer15toMapAccessFuncEONS_9localizer12MatchingTaskEEN4$_34clERKN10perception6mapper7VegaMapEEUlRKT_E0_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007939a0  FUN_007939a0  size=12

undefined ** FUN_007939a0(void)

{
  return &PTR_PTR_01933300;
}


// ==== 007939ac  FUN_007939ac  size=344

void FUN_007939ac(undefined8 *param_1)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *__ptr_00;
  undefined8 *puVar9;
  undefined8 *puVar4;
  
  puVar9 = (undefined8 *)*param_1;
  __ptr_00 = (undefined8 *)param_1[1];
  lVar5 = (long)__ptr_00 - (long)puVar9 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)puVar9 >> 3;
  uVar7 = lVar6 * 0x5555555555555556;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar2 = (undefined8 *)(lVar6 + lVar5 * 8);
  lVar6 = lVar6 + uVar1 * 0x18;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar3 = puVar2;
  if (__ptr_00 == puVar9) {
    *param_1 = puVar2;
    param_1[1] = puVar2 + 3;
    param_1[2] = lVar6;
  }
  else {
    do {
      puVar4 = puVar3 + -3;
      *puVar4 = 0;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      puVar8 = __ptr_00 + -3;
      *puVar4 = *puVar8;
      puVar3[-2] = __ptr_00[-2];
      puVar3[-1] = __ptr_00[-1];
      *puVar8 = 0;
      __ptr_00[-2] = 0;
      __ptr_00[-1] = 0;
      puVar3 = puVar4;
      __ptr_00 = puVar8;
    } while (puVar9 != puVar8);
    __ptr_00 = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    *param_1 = puVar4;
    param_1[1] = puVar2 + 3;
    param_1[2] = lVar6;
    while (puVar3 = puVar9, puVar3 != __ptr_00) {
      puVar9 = puVar3 + -3;
      __ptr = (void *)*puVar9;
      if (__ptr != (void *)0x0) {
        puVar3[-2] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00793b04  FUN_00793b04  size=688

void FUN_00793b04(ulong *param_1,ulong param_2,uint *param_3)

{
  ulong uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint *__ptr;
  ulong uVar10;
  ulong uVar11;
  undefined1 uVar14;
  undefined1 uVar15;
  uint uVar12;
  uint uVar13;
  byte bVar16;
  byte bVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  ulong uVar17;
  byte bVar22;
  
  __ptr = (uint *)param_1[1];
  if (param_2 <= (ulong)((long)(param_1[2] - (long)__ptr) >> 2)) {
    puVar3 = __ptr;
    if (param_2 != 0) {
      uVar4 = param_2 * 4 - 4;
      puVar3 = __ptr + param_2;
      if ((0x1b < uVar4) &&
         (((uint *)((long)param_3 + 1U) <= __ptr || (__ptr + param_2 <= param_3)))) {
        uVar12 = *param_3;
        uVar4 = (uVar4 >> 2) + 1;
        uVar10 = uVar4 & 0x7ffffffffffffff8;
        uVar13 = uVar12 & 0x7fffffff;
        puVar5 = __ptr + 4;
        uVar7 = CONCAT44(uVar12,uVar12) & 0x7fffffff7fffffff;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 8;
          uVar14 = (undefined1)(uVar13 >> 8);
          uVar15 = (undefined1)(uVar13 >> 0x10);
          bVar16 = (byte)(uVar13 >> 0x18);
          bVar18 = (byte)(uVar7 >> 0x18);
          uVar19 = (undefined1)(uVar7 >> 0x20);
          uVar20 = (undefined1)(uVar7 >> 0x28);
          uVar21 = (undefined1)(uVar7 >> 0x30);
          bVar22 = (byte)(uVar7 >> 0x38);
          *(ulong *)(puVar5 + -2) =
               CONCAT17((byte)((ulong)*(undefined8 *)(puVar5 + -2) >> 0x38) & 0x80 | bVar22,
                        CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar19,CONCAT13((byte)((ulong)*(
                                                  undefined8 *)(puVar5 + -2) >> 0x18) & 0x80 |
                                                  bVar18,(int3)uVar7)))));
          *(ulong *)(puVar5 + -4) =
               CONCAT17((byte)((ulong)*(undefined8 *)(puVar5 + -4) >> 0x38) & 0x80 | bVar16,
                        CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)uVar13,
                                                                 CONCAT13((byte)((ulong)*(undefined8
                                                                                          *)(puVar5 
                                                  + -4) >> 0x18) & 0x80 | bVar16,(int3)uVar13)))));
          *(ulong *)(puVar5 + 2) =
               CONCAT17((byte)((ulong)*(undefined8 *)(puVar5 + 2) >> 0x38) & 0x80 | bVar22,
                        CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar19,CONCAT13((byte)((ulong)*(
                                                  undefined8 *)(puVar5 + 2) >> 0x18) & 0x80 | bVar18
                                                  ,(int3)uVar7)))));
          *(ulong *)puVar5 =
               CONCAT17((byte)((ulong)*(undefined8 *)puVar5 >> 0x38) & 0x80 | bVar16,
                        CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)uVar13,
                                                                 CONCAT13((byte)((ulong)*(undefined8
                                                                                          *)puVar5
                                                                                >> 0x18) & 0x80 |
                                                                          bVar16,(int3)uVar13)))));
          puVar5 = puVar5 + 8;
        } while (uVar11 != 0);
        __ptr = __ptr + uVar10;
        if (uVar4 == uVar10) goto LAB_00793c28;
      }
      do {
        puVar5 = __ptr + 1;
        *__ptr = *__ptr & 0x80000000 | *param_3 & 0x7fffffff;
        __ptr = puVar5;
      } while (puVar3 != puVar5);
    }
LAB_00793c28:
    param_1[1] = (ulong)puVar3;
    return;
  }
  uVar11 = *param_1;
  uVar10 = (long)__ptr - uVar11;
  uVar4 = ((long)uVar10 >> 2) + param_2;
  if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - uVar11;
  uVar7 = lVar2 >> 1;
  if (uVar4 <= uVar7) {
    uVar4 = uVar7;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar2 >> 2)) {
    uVar4 = 0x3fffffffffffffff;
  }
  if (uVar4 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar4 << 2);
  }
  puVar3 = (uint *)(lVar2 + ((long)uVar10 >> 2) * 4);
  uVar7 = param_2 * 4 - 4;
  puVar5 = puVar3 + param_2;
  puVar9 = puVar3;
  if (0x1b < uVar7) {
    uVar1 = uVar10;
    if ((long)uVar10 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar11 = uVar11 - (long)__ptr;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar17 = uVar11;
    if ((long)uVar11 <= (long)uVar10) {
      uVar17 = uVar10;
    }
    if (((uint *)((long)param_3 + 1U) <= puVar3) ||
       ((uint *)(lVar2 + (uVar1 * (uVar17 >> 2) + (uVar7 >> 2)) * 4 + 4) <= param_3)) {
      uVar1 = uVar10;
      if ((long)uVar10 < 0) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar12 = *param_3;
      if (0 < (long)uVar1) {
        uVar1 = 1;
      }
      if ((long)uVar11 <= (long)uVar10) {
        uVar11 = uVar10;
      }
      uVar10 = (uVar7 >> 2) + 1;
      uVar7 = uVar10 & 0x7ffffffffffffff8;
      uVar13 = uVar12 & 0x7fffffff;
      uVar17 = CONCAT44(uVar12,uVar12) & 0x7fffffff7fffffff;
      puVar8 = (undefined8 *)(lVar2 + uVar1 * (uVar11 >> 2) * 4 + 0x10);
      uVar11 = uVar7;
      do {
        uVar11 = uVar11 - 8;
        uVar14 = (undefined1)(uVar13 >> 8);
        uVar15 = (undefined1)(uVar13 >> 0x10);
        bVar16 = (byte)(uVar13 >> 0x18);
        bVar18 = (byte)(uVar17 >> 0x18);
        uVar19 = (undefined1)(uVar17 >> 0x20);
        uVar20 = (undefined1)(uVar17 >> 0x28);
        uVar21 = (undefined1)(uVar17 >> 0x30);
        bVar22 = (byte)(uVar17 >> 0x38);
        puVar8[-1] = CONCAT17((byte)((ulong)puVar8[-1] >> 0x38) & 0x80 | bVar22,
                              CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar19,CONCAT13((byte)((ulong
                                                  )puVar8[-1] >> 0x18) & 0x80 | bVar18,(int3)uVar17)
                                                  ))));
        puVar8[-2] = CONCAT17((byte)((ulong)puVar8[-2] >> 0x38) & 0x80 | bVar16,
                              CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)uVar13,
                                                                       CONCAT13((byte)((ulong)puVar8
                                                  [-2] >> 0x18) & 0x80 | bVar16,(int3)uVar13)))));
        puVar8[1] = CONCAT17((byte)((ulong)puVar8[1] >> 0x38) & 0x80 | bVar22,
                             CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar19,CONCAT13((byte)((ulong)
                                                  puVar8[1] >> 0x18) & 0x80 | bVar18,(int3)uVar17)))
                                     ));
        *puVar8 = CONCAT17((byte)((ulong)*puVar8 >> 0x38) & 0x80 | bVar16,
                           CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14((char)uVar13,
                                                                    CONCAT13((byte)((ulong)*puVar8
                                                                                   >> 0x18) & 0x80 |
                                                                             bVar16,(int3)uVar13))))
                          );
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      puVar9 = puVar3 + uVar7;
      if (uVar10 == uVar7) goto LAB_00793d28;
    }
  }
  do {
    puVar6 = puVar9 + 1;
    *puVar9 = *puVar9 & 0x80000000 | *param_3 & 0x7fffffff;
    puVar9 = puVar6;
  } while (puVar5 != puVar6);
LAB_00793d28:
  puVar9 = (uint *)*param_1;
  if (__ptr != puVar9) {
    do {
      __ptr = __ptr + -1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar3 & 0x80000000 | *__ptr & 0x7fffffff;
      *__ptr = *__ptr | 0x7fffffff;
    } while (puVar9 != __ptr);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (ulong)puVar3;
  param_1[1] = (ulong)puVar5;
  param_1[2] = lVar2 + uVar4 * 4;
  if (__ptr == (uint *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00793db4  FUN_00793db4  size=1176

void FUN_00793db4(long param_1,char *param_2,uint param_3,long param_4,long *param_5,long *param_6,
                 undefined8 param_7,long *param_8,int *param_9,int *param_10)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  char *__s;
  int iVar18;
  int iVar19;
  long *plVar20;
  ulong uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  
  lVar9 = *(long *)(param_4 + 200);
  lStack_78 = *(long *)(param_4 + 0x60);
  if (lVar9 != lStack_78) {
    local_90 = "descriptorsPerPyramid.size()";
    local_80 = "cornersPerPyramid.size()";
    lStack_88 = lVar9;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("descriptorsPerPyramid.size() == cornersPerPyramid.size()",&local_90,&DAT_0040e0d9,
                 0);
  }
  iVar18 = (int)(param_8[1] - *param_8 >> 3) * -0x55555555;
  lVar11 = (long)iVar18;
  if (lVar9 != lVar11) {
    local_90 = "descriptorsPerPyramid.size()";
    local_80 = "numImages";
    lStack_88 = lVar9;
    lStack_78 = lVar11;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("descriptorsPerPyramid.size() == numImages",&local_90,&DAT_0040e0d9,0);
  }
  if ((uint)*(ushort *)(param_1 + 0xac0) == (param_3 & 0xffff)) {
    fVar22 = (float)FUN_00a7ac0c(*(undefined8 *)(param_1 + 200),param_3);
    if ((double)fVar22 < *(double *)(param_1 + 0x30)) {
      if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
        FUN_006e0c30(PTR_PTR_019992f0,3,
                     "Fallback descriptor ratio in index {} is lower than threshold {}, skipping fallback matching"
                     ,0x5c);
        return;
      }
      return;
    }
    puVar13 = (undefined8 *)(param_1 + 0x20);
  }
  else {
    puVar13 = (undefined8 *)(param_1 + 0x18);
  }
  if (iVar18 < 1) {
    iVar19 = 0;
    iVar18 = 0;
  }
  else {
    uVar24 = *puVar13;
    lVar9 = 0;
    iVar18 = 0;
    iVar19 = 0;
    do {
      plVar20 = (long *)(param_4 + 0x68 + lVar9 * 0x18);
      lVar10 = *param_6;
      lVar8 = *plVar20;
      lVar12 = plVar20[1] - lVar8;
      if (((lVar12 == -0x20) || ((*(long *)(*param_5 + lVar9 * 0x18) == 0 && (lVar12 != 0)))) ||
         ((lVar8 == 0 && (lVar12 != 0)))) {
LAB_007941bc:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      plVar14 = (long *)(param_4 + 0xd0 + lVar9 * 0x18);
      lVar1 = *plVar14;
      lVar15 = plVar14[1] - lVar1;
      if ((lVar15 == -2) || ((lVar1 == 0 && (lVar15 != 0)))) goto LAB_007941bc;
      plVar14 = (long *)(param_4 + 0x138 + lVar9 * 0x18);
      lVar1 = *plVar14;
      lVar2 = plVar14[1];
      if ((lVar2 - lVar1 == -1) || ((lVar1 == 0 && (lVar2 != 0)))) goto LAB_007941bc;
      plVar16 = (long *)(*(long *)(param_1 + 200) + 8);
      plVar17 = (long *)*plVar16;
      plVar14 = plVar16;
      if (plVar17 == (long *)0x0) {
LAB_00793ff0:
        plVar14 = plVar16;
      }
      else {
        do {
          bVar5 = (uint)*(ushort *)(plVar17 + 4) < (param_3 & 0xffff);
          if (!bVar5) {
            plVar14 = plVar17;
          }
          plVar17 = (long *)plVar17[bVar5];
        } while (plVar17 != (long *)0x0);
        if ((plVar14 == plVar16) || ((param_3 & 0xffff) < (uint)*(ushort *)(plVar14 + 4)))
        goto LAB_00793ff0;
      }
      local_90 = param_2;
      lStack_88 = param_7;
      if (lVar12 == 0) {
        iVar6 = 0;
        lVar8 = 0;
      }
      else {
        iVar6 = FUN_0079424c(uVar24,plVar14 + 0xe,lVar12 >> 5,lVar8,lVar15 >> 1);
        lVar10 = *param_6;
        lVar8 = plVar20[1] - *plVar20 >> 5;
      }
      plVar20 = (long *)(param_4 + lVar9 * 0x18);
      *(long *)(lVar10 + lVar9 * 8) = lVar8 + *(long *)(lVar10 + lVar9 * 8);
      lVar8 = *plVar20;
      uVar4 = plVar20[1] - lVar8;
      if (uVar4 != 0) {
        lVar10 = 0;
        uVar21 = 0;
        do {
          lVar12 = *param_8 + lVar9 * 0x18;
          plVar14 = (long *)(lVar12 + 8);
          puVar13 = (undefined8 *)*plVar14;
          if (puVar13 == *(undefined8 **)(lVar12 + 0x10)) {
            FUN_00732258(*param_8 + lVar9 * 0x18,lVar8 + lVar10);
          }
          else {
            uVar23 = *(undefined8 *)(lVar8 + lVar10);
            puVar13[1] = ((undefined8 *)(lVar8 + lVar10))[1];
            *puVar13 = uVar23;
            *plVar14 = (long)(puVar13 + 2);
          }
          lVar8 = *plVar20;
          uVar21 = uVar21 + 1;
          lVar10 = lVar10 + 0x10;
        } while (uVar21 < (ulong)(plVar20[1] - lVar8 >> 4));
      }
      lVar9 = lVar9 + 1;
      iVar18 = iVar6 + iVar18;
      iVar19 = iVar19 + (int)(uVar4 >> 4);
    } while (lVar9 != lVar11);
  }
  if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
    uVar3 = param_3 - 1;
    if ((8 < (uVar3 & 0xffff)) || ((0x19bU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_3);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar3];
    sVar7 = strlen(__s);
    FUN_007947d8(PTR_PTR_019992f0,3,"Obtained {} matches from {} keypoints using {} descriptors",
                 0x3a,(long)iVar18,(long)iVar19,__s,sVar7);
  }
  *param_9 = *param_9 + iVar18;
  *param_10 = *param_10 + iVar19;
  return;
}


// ==== 0079424c  FUN_0079424c  size=1420

int FUN_0079424c(double param_1,long *param_2,ulong param_3,long param_4,ulong param_5,long param_6,
                ulong param_7,long param_8,undefined8 param_9,undefined8 param_10,long param_11,
                uint param_12,long *param_13)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined2 uVar11;
  undefined2 uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  int *piVar31;
  uint *puVar32;
  long lVar33;
  ulong uVar34;
  uint *puVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  char cVar39;
  char cVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  float fVar73;
  float fVar74;
  uint local_24b8;
  uint local_24b4 [2313];
  
  uVar4 = 0;
  if (param_3 != 0) {
    uVar4 = param_5 / param_3;
  }
  iVar36 = (int)uVar4;
  fVar73 = 2.0;
  if (iVar36 != 0xe) {
    fVar73 = 3.4028235e+38;
  }
  fVar74 = 1.56;
  if (iVar36 != 0xe) {
    fVar74 = 3.4028235e+38;
  }
  if (param_3 == 0) {
    iVar37 = 0;
  }
  else {
    uVar38 = 0;
    iVar37 = 0;
    uVar25 = (ulong)iVar36;
    uVar2 = 9;
    if (iVar36 != 0xe) {
      uVar2 = 0x7fffffff;
    }
    do {
      puVar1 = (undefined8 *)(param_4 + uVar38 * 0x20);
      uVar19 = puVar1[1];
      uVar18 = *puVar1;
      uVar15 = puVar1[3];
      uVar14 = puVar1[2];
      local_24b8 = param_12;
      memset((int *)((ulong)&local_24b8 | 4),0,0x2424);
      uVar26 = (ulong)((int)uVar38 * iVar36);
      uVar23 = param_5 - uVar26;
      if (param_5 < uVar26) {
LAB_007947d4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((uVar4 & 0xffffffff) == 0xffffffff) {
        if (((uVar23 == 0xffffffffffffffff) || (param_7 < uVar26)) || (param_7 - uVar26 == -1))
        goto LAB_007947d4;
      }
      else if (((uVar23 < uVar25) || (param_7 < uVar26)) ||
              (uVar23 = uVar25, param_7 - uVar26 < uVar25)) goto LAB_007947d4;
      if (uVar23 != 0) {
        lVar22 = param_6 + uVar26 * 2;
        uVar27 = 0;
        bVar41 = (byte)uVar18;
        bVar42 = (byte)((ulong)uVar18 >> 8);
        bVar43 = (byte)((ulong)uVar18 >> 0x10);
        bVar44 = (byte)((ulong)uVar18 >> 0x18);
        bVar45 = (byte)((ulong)uVar18 >> 0x20);
        bVar46 = (byte)((ulong)uVar18 >> 0x28);
        bVar47 = (byte)((ulong)uVar18 >> 0x30);
        bVar48 = (byte)((ulong)uVar18 >> 0x38);
        bVar49 = (byte)uVar19;
        bVar50 = (byte)((ulong)uVar19 >> 8);
        bVar51 = (byte)((ulong)uVar19 >> 0x10);
        bVar52 = (byte)((ulong)uVar19 >> 0x18);
        bVar53 = (byte)((ulong)uVar19 >> 0x20);
        bVar54 = (byte)((ulong)uVar19 >> 0x28);
        bVar55 = (byte)((ulong)uVar19 >> 0x30);
        bVar56 = (byte)((ulong)uVar19 >> 0x38);
        bVar57 = (byte)uVar14;
        bVar58 = (byte)((ulong)uVar14 >> 8);
        bVar59 = (byte)((ulong)uVar14 >> 0x10);
        bVar60 = (byte)((ulong)uVar14 >> 0x18);
        bVar61 = (byte)((ulong)uVar14 >> 0x20);
        bVar62 = (byte)((ulong)uVar14 >> 0x28);
        bVar63 = (byte)((ulong)uVar14 >> 0x30);
        bVar64 = (byte)((ulong)uVar14 >> 0x38);
        bVar65 = (byte)uVar15;
        bVar66 = (byte)((ulong)uVar15 >> 8);
        bVar67 = (byte)((ulong)uVar15 >> 0x10);
        bVar68 = (byte)((ulong)uVar15 >> 0x18);
        bVar69 = (byte)((ulong)uVar15 >> 0x20);
        bVar70 = (byte)((ulong)uVar15 >> 0x28);
        bVar71 = (byte)((ulong)uVar15 >> 0x30);
        bVar72 = (byte)((ulong)uVar15 >> 0x38);
        if (param_12 == 0) {
          do {
            fVar13 = (float)NEON_ucvtf((uint)*(byte *)(param_8 + uVar26 + uVar27));
            if ((fVar73 * 0.0 < fVar13) || ((uVar2 < uVar27 && (fVar74 * 0.0 < fVar13)))) break;
            plVar29 = (long *)(param_2[1] + (ulong)*(ushort *)(lVar22 + uVar27 * 2) * 0x18);
            puVar32 = (uint *)*plVar29;
            lVar33 = plVar29[1];
            uVar28 = lVar33 - (long)puVar32;
            if (uVar28 != 0) {
              uVar24 = *puVar32;
              uVar21 = uVar28;
              if ((long)uVar28 < 0) {
                uVar21 = 0xffffffffffffffff;
              }
              lVar30 = *(long *)(*param_2 + 0x130);
              uVar34 = (long)puVar32 - lVar33;
              puVar1 = (undefined8 *)(lVar30 + ((ulong)uVar24 & 0x1fffff) * 0x20);
              uVar15 = puVar1[1];
              uVar14 = *puVar1;
              uVar19 = puVar1[3];
              uVar18 = puVar1[2];
              if (0 < (long)uVar21) {
                uVar21 = 1;
              }
              if ((long)uVar34 <= (long)uVar28) {
                uVar34 = uVar28;
              }
              cVar39 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar43);
              auVar5[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar42);
              auVar5[0] = POPCOUNT((byte)uVar14 ^ bVar41);
              auVar5[2] = cVar39;
              auVar5[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar44);
              auVar5[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar45);
              auVar5[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar46);
              auVar5[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar47);
              auVar5[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar48);
              auVar5[8] = POPCOUNT((byte)uVar15 ^ bVar49);
              auVar5[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar50);
              auVar5[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar51);
              auVar5[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar52);
              auVar5[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar53);
              auVar5[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar54);
              auVar5[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar55);
              auVar5[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar56);
              uVar11 = NEON_uaddlv(auVar5,1);
              cVar40 = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar59);
              auVar6[1] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar58);
              auVar6[0] = POPCOUNT((byte)uVar18 ^ bVar57);
              auVar6[2] = cVar40;
              auVar6[3] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar60);
              auVar6[4] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar61);
              auVar6[5] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar62);
              auVar6[6] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar63);
              auVar6[7] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar64);
              auVar6[8] = POPCOUNT((byte)uVar19 ^ bVar65);
              auVar6[9] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar66);
              auVar6[10] = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar67);
              auVar6[0xb] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar68);
              auVar6[0xc] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar69);
              auVar6[0xd] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar70);
              auVar6[0xe] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar71);
              auVar6[0xf] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar72);
              uVar12 = NEON_uaddlv(auVar6,1);
              puVar35 = local_24b4 +
                        (ulong)((CONCAT12(cVar40,uVar12) & 0xffff) +
                               (CONCAT12(cVar39,uVar11) & 0xffff)) * 9;
              uVar20 = *puVar35;
              uVar21 = uVar21 * (uVar34 >> 2);
              uVar28 = uVar21;
              if (uVar21 < 2) {
                uVar28 = 1;
              }
              *puVar35 = uVar20 + 1;
              puVar35[((ulong)uVar20 & 7) + 1] = (uint)((ulong)uVar24 & 0x1fffff);
              if (1 < uVar21) {
                lVar33 = uVar28 - 1;
                do {
                  puVar32 = puVar32 + 1;
                  uVar24 = *puVar32;
                  lVar33 = lVar33 + -1;
                  puVar1 = (undefined8 *)(lVar30 + ((ulong)uVar24 & 0x1fffff) * 0x20);
                  uVar15 = puVar1[1];
                  uVar14 = *puVar1;
                  uVar19 = puVar1[3];
                  uVar18 = puVar1[2];
                  cVar40 = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar59);
                  cVar39 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar43);
                  auVar16[1] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar58);
                  auVar16[0] = POPCOUNT((byte)uVar18 ^ bVar57);
                  auVar16[2] = cVar40;
                  auVar16[3] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar60);
                  auVar16[4] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar61);
                  auVar16[5] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar62);
                  auVar16[6] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar63);
                  auVar16[7] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar64);
                  auVar16[8] = POPCOUNT((byte)uVar19 ^ bVar65);
                  auVar16[9] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar66);
                  auVar16[10] = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar67);
                  auVar16[0xb] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar68);
                  auVar16[0xc] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar69);
                  auVar16[0xd] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar70);
                  auVar16[0xe] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar71);
                  auVar16[0xf] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar72);
                  uVar12 = NEON_uaddlv(auVar16,1);
                  auVar7[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar42);
                  auVar7[0] = POPCOUNT((byte)uVar14 ^ bVar41);
                  auVar7[2] = cVar39;
                  auVar7[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar44);
                  auVar7[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar45);
                  auVar7[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar46);
                  auVar7[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar47);
                  auVar7[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar48);
                  auVar7[8] = POPCOUNT((byte)uVar15 ^ bVar49);
                  auVar7[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar50);
                  auVar7[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar51);
                  auVar7[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar52);
                  auVar7[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar53);
                  auVar7[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar54);
                  auVar7[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar55);
                  auVar7[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar56);
                  uVar11 = NEON_uaddlv(auVar7,1);
                  puVar35 = local_24b4 +
                            (ulong)((CONCAT12(cVar40,uVar12) & 0xffff) +
                                   (CONCAT12(cVar39,uVar11) & 0xffff)) * 9;
                  uVar20 = *puVar35;
                  *puVar35 = uVar20 + 1;
                  puVar35[((ulong)uVar20 & 7) + 1] = (uint)((ulong)uVar24 & 0x1fffff);
                } while (lVar33 != 0);
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 != uVar23);
        }
        else {
          do {
            uVar28 = 0;
            piVar31 = (int *)((ulong)&local_24b8 | 4);
            do {
              if (*piVar31 != 0) goto LAB_0079443c;
              uVar28 = uVar28 + 1;
              piVar31 = piVar31 + 9;
            } while (param_12 != uVar28);
            uVar28 = (ulong)param_12;
LAB_0079443c:
            fVar13 = (float)NEON_ucvtf((uint)*(byte *)(param_8 + uVar26 + uVar27));
            if ((fVar73 * (float)(uVar28 & 0xffffffff) < fVar13) ||
               ((uVar2 < uVar27 && (fVar74 * (float)(uVar28 & 0xffffffff) < fVar13)))) break;
            plVar29 = (long *)(param_2[1] + (ulong)*(ushort *)(lVar22 + uVar27 * 2) * 0x18);
            puVar32 = (uint *)*plVar29;
            lVar33 = plVar29[1];
            uVar28 = lVar33 - (long)puVar32;
            if (uVar28 != 0) {
              uVar24 = *puVar32;
              uVar21 = uVar28;
              if ((long)uVar28 < 0) {
                uVar21 = 0xffffffffffffffff;
              }
              lVar30 = *(long *)(*param_2 + 0x130);
              uVar34 = (long)puVar32 - lVar33;
              puVar1 = (undefined8 *)(lVar30 + ((ulong)uVar24 & 0x1fffff) * 0x20);
              uVar15 = puVar1[1];
              uVar14 = *puVar1;
              uVar19 = puVar1[3];
              uVar18 = puVar1[2];
              if (0 < (long)uVar21) {
                uVar21 = 1;
              }
              if ((long)uVar34 <= (long)uVar28) {
                uVar34 = uVar28;
              }
              cVar39 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar43);
              auVar8[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar42);
              auVar8[0] = POPCOUNT((byte)uVar14 ^ bVar41);
              auVar8[2] = cVar39;
              auVar8[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar44);
              auVar8[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar45);
              auVar8[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar46);
              auVar8[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar47);
              auVar8[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar48);
              auVar8[8] = POPCOUNT((byte)uVar15 ^ bVar49);
              auVar8[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar50);
              auVar8[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar51);
              auVar8[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar52);
              auVar8[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar53);
              auVar8[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar54);
              auVar8[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar55);
              auVar8[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar56);
              uVar11 = NEON_uaddlv(auVar8,1);
              cVar40 = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar59);
              auVar9[1] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar58);
              auVar9[0] = POPCOUNT((byte)uVar18 ^ bVar57);
              auVar9[2] = cVar40;
              auVar9[3] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar60);
              auVar9[4] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar61);
              auVar9[5] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar62);
              auVar9[6] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar63);
              auVar9[7] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar64);
              auVar9[8] = POPCOUNT((byte)uVar19 ^ bVar65);
              auVar9[9] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar66);
              auVar9[10] = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar67);
              auVar9[0xb] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar68);
              auVar9[0xc] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar69);
              auVar9[0xd] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar70);
              auVar9[0xe] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar71);
              auVar9[0xf] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar72);
              uVar12 = NEON_uaddlv(auVar9,1);
              puVar35 = local_24b4 +
                        (ulong)((CONCAT12(cVar40,uVar12) & 0xffff) +
                               (CONCAT12(cVar39,uVar11) & 0xffff)) * 9;
              uVar20 = *puVar35;
              uVar21 = uVar21 * (uVar34 >> 2);
              uVar28 = uVar21;
              if (uVar21 < 2) {
                uVar28 = 1;
              }
              *puVar35 = uVar20 + 1;
              puVar35[((ulong)uVar20 & 7) + 1] = (uint)((ulong)uVar24 & 0x1fffff);
              if (1 < uVar21) {
                lVar33 = uVar28 - 1;
                do {
                  puVar32 = puVar32 + 1;
                  uVar24 = *puVar32;
                  lVar33 = lVar33 + -1;
                  puVar1 = (undefined8 *)(lVar30 + ((ulong)uVar24 & 0x1fffff) * 0x20);
                  uVar15 = puVar1[1];
                  uVar14 = *puVar1;
                  uVar19 = puVar1[3];
                  uVar18 = puVar1[2];
                  cVar40 = POPCOUNT((byte)((ulong)uVar18 >> 0x10) ^ bVar59);
                  cVar39 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar43);
                  auVar17[1] = POPCOUNT((byte)((ulong)uVar18 >> 8) ^ bVar58);
                  auVar17[0] = POPCOUNT((byte)uVar18 ^ bVar57);
                  auVar17[2] = cVar40;
                  auVar17[3] = POPCOUNT((byte)((ulong)uVar18 >> 0x18) ^ bVar60);
                  auVar17[4] = POPCOUNT((byte)((ulong)uVar18 >> 0x20) ^ bVar61);
                  auVar17[5] = POPCOUNT((byte)((ulong)uVar18 >> 0x28) ^ bVar62);
                  auVar17[6] = POPCOUNT((byte)((ulong)uVar18 >> 0x30) ^ bVar63);
                  auVar17[7] = POPCOUNT((byte)((ulong)uVar18 >> 0x38) ^ bVar64);
                  auVar17[8] = POPCOUNT((byte)uVar19 ^ bVar65);
                  auVar17[9] = POPCOUNT((byte)((ulong)uVar19 >> 8) ^ bVar66);
                  auVar17[10] = POPCOUNT((byte)((ulong)uVar19 >> 0x10) ^ bVar67);
                  auVar17[0xb] = POPCOUNT((byte)((ulong)uVar19 >> 0x18) ^ bVar68);
                  auVar17[0xc] = POPCOUNT((byte)((ulong)uVar19 >> 0x20) ^ bVar69);
                  auVar17[0xd] = POPCOUNT((byte)((ulong)uVar19 >> 0x28) ^ bVar70);
                  auVar17[0xe] = POPCOUNT((byte)((ulong)uVar19 >> 0x30) ^ bVar71);
                  auVar17[0xf] = POPCOUNT((byte)((ulong)uVar19 >> 0x38) ^ bVar72);
                  uVar12 = NEON_uaddlv(auVar17,1);
                  auVar10[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar42);
                  auVar10[0] = POPCOUNT((byte)uVar14 ^ bVar41);
                  auVar10[2] = cVar39;
                  auVar10[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar44);
                  auVar10[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar45);
                  auVar10[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar46);
                  auVar10[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar47);
                  auVar10[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar48);
                  auVar10[8] = POPCOUNT((byte)uVar15 ^ bVar49);
                  auVar10[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar50);
                  auVar10[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar51);
                  auVar10[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar52);
                  auVar10[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar53);
                  auVar10[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar54);
                  auVar10[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar55);
                  auVar10[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar56);
                  uVar11 = NEON_uaddlv(auVar10,1);
                  puVar35 = local_24b4 +
                            (ulong)((CONCAT12(cVar40,uVar12) & 0xffff) +
                                   (CONCAT12(cVar39,uVar11) & 0xffff)) * 9;
                  uVar20 = *puVar35;
                  *puVar35 = uVar20 + 1;
                  puVar35[((ulong)uVar20 & 7) + 1] = (uint)((ulong)uVar24 & 0x1fffff);
                } while (lVar33 != 0);
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 != uVar23);
        }
      }
      if (param_12 == 0) {
        uVar24 = 0xffffffff;
      }
      else {
        uVar23 = 0;
        uVar26 = (ulong)param_12;
        uVar24 = 0xffffffff;
        puVar32 = local_24b4 + 1;
        do {
          uVar20 = local_24b4[uVar23 * 9];
          if (uVar20 != 0) {
            if (7 < uVar20) {
              uVar20 = 8;
            }
            uVar27 = (ulong)uVar20;
            puVar35 = puVar32;
            if (uVar20 < 2) {
              uVar27 = 1;
            }
            do {
              uVar3 = *(uint *)(*(long *)(*param_13 + 0x138) + (long)(int)*puVar35 * 4);
              uVar20 = 0x7fffffff;
              if ((*(ulong *)(*(long *)param_13[1] + (((ulong)uVar3 & 0x1fffc0) >> 3)) >>
                   ((ulong)uVar3 & 0x3f) & 1) != 0) {
                uVar20 = uVar3 & 0x7fffffff;
              }
              if ((~uVar20 & 0x1fffff) != 0) {
                if ((~uVar24 & 0x1fffff) != 0) {
                  if ((uVar20 != (uVar24 & 0x7fffffff)) &&
                     (uVar20 = uVar24 & 0x7fffffff,
                     (double)(uVar23 & 0xffffffff) * param_1 < (double)uVar26)) {
                    uVar20 = 0x7fffffff;
                  }
                  goto LAB_0079431c;
                }
                uVar26 = uVar23 & 0xffffffff;
                uVar24 = uVar20;
              }
              uVar27 = uVar27 - 1;
              puVar35 = puVar35 + 1;
            } while (uVar27 != 0);
          }
          uVar23 = uVar23 + 1;
          puVar32 = puVar32 + 9;
        } while (uVar23 != param_12);
      }
      uVar20 = uVar24 & 0x7fffffff;
LAB_0079431c:
      lVar22 = uVar38 * 4;
      uVar38 = uVar38 + 1;
      if (((uVar20 ^ 0xffffffff) & 0x1fffff) != 0) {
        iVar37 = iVar37 + 1;
      }
      *(uint *)(param_11 + lVar22) = uVar20 | *(uint *)(param_11 + lVar22) & 0x80000000;
    } while (uVar38 != param_3);
  }
  return iVar37;
}


// ==== 007947d8  FUN_007947d8  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007947d8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0079484c to 00794877 has its CatchHandler @ 007948bc */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd33,&local_140,0);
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


// ==== 007948dc  FUN_007948dc  size=1196

void FUN_007948dc(long param_1,char *param_2,uint param_3,long param_4,long *param_5,long *param_6,
                 undefined8 param_7,long *param_8,int *param_9,int *param_10)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  char *__s;
  int iVar18;
  int iVar19;
  long *plVar20;
  ulong uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  
  lVar9 = *(long *)(param_4 + 200);
  lStack_78 = *(long *)(param_4 + 0x60);
  if (lVar9 != lStack_78) {
    local_90 = "descriptorsPerPyramid.size()";
    local_80 = "cornersPerPyramid.size()";
    lStack_88 = lVar9;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("descriptorsPerPyramid.size() == cornersPerPyramid.size()",&local_90,&DAT_0040e0d9,
                 0);
  }
  iVar18 = (int)(param_8[1] - *param_8 >> 3) * -0x55555555;
  lVar11 = (long)iVar18;
  if (lVar9 != lVar11) {
    local_90 = "descriptorsPerPyramid.size()";
    local_80 = "numImages";
    lStack_88 = lVar9;
    lStack_78 = lVar11;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("descriptorsPerPyramid.size() == numImages",&local_90,&DAT_0040e0d9,0);
  }
  if ((uint)*(ushort *)(param_1 + 0xac0) == (param_3 & 0xffff)) {
    fVar22 = (float)FUN_00a7ac0c(*(undefined8 *)(param_1 + 200),param_3);
    if ((double)fVar22 < *(double *)(param_1 + 0x30)) {
      if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
        FUN_006e0c30(PTR_PTR_019992f0,3,
                     "Fallback descriptor ratio in index {} is lower than threshold {}, skipping fallback matching"
                     ,0x5c);
        return;
      }
      return;
    }
    puVar13 = (undefined8 *)(param_1 + 0x20);
  }
  else {
    puVar13 = (undefined8 *)(param_1 + 0x18);
  }
  if (iVar18 < 1) {
    iVar19 = 0;
    iVar18 = 0;
  }
  else {
    uVar24 = *puVar13;
    lVar9 = 0;
    iVar18 = 0;
    iVar19 = 0;
    do {
      plVar20 = (long *)(param_4 + 0x68 + lVar9 * 0x18);
      lVar10 = *param_6;
      lVar8 = *plVar20;
      lVar12 = plVar20[1] - lVar8;
      if (((lVar12 == -0x28) || ((*(long *)(*param_5 + lVar9 * 0x18) == 0 && (lVar12 != 0)))) ||
         ((lVar8 == 0 && (lVar12 != 0)))) {
LAB_00794cf8:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      plVar14 = (long *)(param_4 + 0xd0 + lVar9 * 0x18);
      lVar1 = *plVar14;
      lVar15 = plVar14[1] - lVar1;
      if ((lVar15 == -2) || ((lVar1 == 0 && (lVar15 != 0)))) goto LAB_00794cf8;
      plVar14 = (long *)(param_4 + 0x138 + lVar9 * 0x18);
      lVar1 = *plVar14;
      lVar2 = plVar14[1];
      if ((lVar2 - lVar1 == -1) || ((lVar1 == 0 && (lVar2 != 0)))) goto LAB_00794cf8;
      plVar16 = (long *)(*(long *)(param_1 + 200) + 0x20);
      plVar17 = (long *)*plVar16;
      plVar14 = plVar16;
      if (plVar17 == (long *)0x0) {
LAB_00794b18:
        plVar14 = plVar16;
      }
      else {
        do {
          bVar5 = (uint)*(ushort *)(plVar17 + 4) < (param_3 & 0xffff);
          if (!bVar5) {
            plVar14 = plVar17;
          }
          plVar17 = (long *)plVar17[bVar5];
        } while (plVar17 != (long *)0x0);
        if ((plVar14 == plVar16) || ((param_3 & 0xffff) < (uint)*(ushort *)(plVar14 + 4)))
        goto LAB_00794b18;
      }
      local_90 = param_2;
      lStack_88 = param_7;
      if (lVar12 == 0) {
        lVar8 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00794d88(uVar24,plVar14 + 0xe,(lVar12 >> 3) * -0x3333333333333333,lVar8,
                             lVar15 >> 1);
        lVar10 = *param_6;
        lVar8 = (plVar20[1] - *plVar20 >> 3) * -0x3333333333333333;
      }
      plVar20 = (long *)(param_4 + lVar9 * 0x18);
      *(long *)(lVar10 + lVar9 * 8) = lVar8 + *(long *)(lVar10 + lVar9 * 8);
      lVar8 = *plVar20;
      uVar4 = plVar20[1] - lVar8;
      if (uVar4 != 0) {
        lVar10 = 0;
        uVar21 = 0;
        do {
          lVar12 = *param_8 + lVar9 * 0x18;
          plVar14 = (long *)(lVar12 + 8);
          puVar13 = (undefined8 *)*plVar14;
          if (puVar13 == *(undefined8 **)(lVar12 + 0x10)) {
            FUN_00732258(*param_8 + lVar9 * 0x18,lVar8 + lVar10);
          }
          else {
            uVar23 = *(undefined8 *)(lVar8 + lVar10);
            puVar13[1] = ((undefined8 *)(lVar8 + lVar10))[1];
            *puVar13 = uVar23;
            *plVar14 = (long)(puVar13 + 2);
          }
          lVar8 = *plVar20;
          uVar21 = uVar21 + 1;
          lVar10 = lVar10 + 0x10;
        } while (uVar21 < (ulong)(plVar20[1] - lVar8 >> 4));
      }
      lVar9 = lVar9 + 1;
      iVar18 = iVar6 + iVar18;
      iVar19 = iVar19 + (int)(uVar4 >> 4);
    } while (lVar9 != lVar11);
  }
  if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
    uVar3 = param_3 - 1;
    if ((8 < (uVar3 & 0xffff)) || ((0x19bU >> (ulong)(uVar3 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_3);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar3];
    sVar7 = strlen(__s);
    FUN_007947d8(PTR_PTR_019992f0,3,"Obtained {} matches from {} keypoints using {} descriptors",
                 0x3a,(long)iVar18,(long)iVar19,__s,sVar7);
  }
  *param_9 = *param_9 + iVar18;
  *param_10 = *param_10 + iVar19;
  return;
}


// ==== 00794d88  FUN_00794d88  size=1236

int FUN_00794d88(double param_1,long *param_2,ulong param_3,long param_4,ulong param_5,long param_6,
                ulong param_7,long param_8,undefined8 param_9,undefined8 param_10,long param_11,
                uint param_12,long *param_13)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  int *piVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint local_24e8;
  uint local_24e4 [2313];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  
  uVar3 = 0;
  if (param_3 != 0) {
    uVar3 = param_5 / param_3;
  }
  fVar26 = 1.56;
  fVar24 = 2.0;
  iVar18 = (int)uVar3;
  if (iVar18 != 0xe) {
    fVar24 = 3.4028235e+38;
    fVar26 = 3.4028235e+38;
  }
  if (param_3 == 0) {
    iVar20 = 0;
  }
  else {
    uVar6 = (ulong)param_12;
    uVar15 = (ulong)iVar18;
    uVar1 = 9;
    if (iVar18 != 0xe) {
      uVar1 = 0x7fffffff;
    }
    uVar22 = 0;
    iVar20 = 0;
    do {
      puVar8 = (undefined8 *)(param_4 + uVar22 * 0x28);
      local_a0 = puVar8[4];
      uStack_b8 = puVar8[1];
      local_c0 = *puVar8;
      uStack_a8 = puVar8[3];
      uStack_b0 = puVar8[2];
      local_24e8 = param_12;
      memset((int *)((ulong)&local_24e8 | 4),0,0x2424);
      uVar9 = (ulong)((int)uVar22 * iVar18);
      uVar12 = param_5 - uVar9;
      if (param_5 < uVar9) {
LAB_00795258:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((uVar3 & 0xffffffff) == 0xffffffff) {
        if (((uVar12 == 0xffffffffffffffff) || (param_7 < uVar9)) || (param_7 - uVar9 == -1))
        goto LAB_00795258;
      }
      else if (((uVar12 < uVar15) || (param_7 < uVar9)) ||
              (uVar12 = uVar15, param_7 - uVar9 < uVar15)) goto LAB_00795258;
      if (uVar12 != 0) {
        lVar7 = param_6 + uVar9 * 2;
        if (param_12 == 0) {
          uVar21 = 0;
          do {
            fVar25 = (float)NEON_ucvtf((uint)*(byte *)(param_8 + uVar9 + uVar21));
            if ((fVar24 * 0.0 < fVar25) || ((uVar1 < uVar21 && (fVar26 * 0.0 < fVar25)))) break;
            plVar23 = (long *)(param_2[1] + (ulong)*(ushort *)(lVar7 + uVar21 * 2) * 0x18);
            lVar11 = *plVar23;
            if (plVar23[1] != lVar11) {
              uVar10 = 0;
              do {
                uVar19 = (ulong)*(uint *)(lVar11 + uVar10 * 4) & 0x1fffff;
                uVar5 = FUN_016b00dc(&local_c0,*(long *)(*param_2 + 0x130) + uVar19 * 0x28);
                puVar16 = local_24e4 + (uVar5 & 0xffffffff) * 9;
                uVar13 = *puVar16;
                uVar10 = uVar10 + 1;
                *puVar16 = uVar13 + 1;
                puVar16[((ulong)uVar13 & 7) + 1] = (uint)uVar19;
                lVar11 = *plVar23;
              } while (uVar10 < (ulong)(plVar23[1] - lVar11 >> 2));
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar12);
        }
        else {
          uVar21 = 0;
          do {
            uVar10 = 0;
            piVar14 = (int *)((ulong)&local_24e8 | 4);
            do {
              uVar5 = uVar10;
              if (*piVar14 != 0) break;
              uVar10 = uVar10 + 1;
              piVar14 = piVar14 + 9;
              uVar5 = uVar6;
            } while (uVar6 != uVar10);
            fVar25 = (float)NEON_ucvtf((uint)*(byte *)(param_8 + uVar9 + uVar21));
            if ((fVar24 * (float)(uVar5 & 0xffffffff) < fVar25) ||
               ((uVar1 < uVar21 && (fVar26 * (float)(uVar5 & 0xffffffff) < fVar25)))) break;
            plVar23 = (long *)(param_2[1] + (ulong)*(ushort *)(lVar7 + uVar21 * 2) * 0x18);
            lVar11 = *plVar23;
            if (plVar23[1] != lVar11) {
              uVar10 = 0;
              do {
                uVar19 = (ulong)*(uint *)(lVar11 + uVar10 * 4) & 0x1fffff;
                uVar5 = FUN_016b00dc(&local_c0,*(long *)(*param_2 + 0x130) + uVar19 * 0x28);
                puVar16 = local_24e4 + (uVar5 & 0xffffffff) * 9;
                uVar13 = *puVar16;
                uVar10 = uVar10 + 1;
                *puVar16 = uVar13 + 1;
                puVar16[((ulong)uVar13 & 7) + 1] = (uint)uVar19;
                lVar11 = *plVar23;
              } while (uVar10 < (ulong)(plVar23[1] - lVar11 >> 2));
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar12);
        }
      }
      if (param_12 == 0) {
        uVar13 = 0xffffffff;
      }
      else {
        uVar12 = 0;
        uVar13 = 0xffffffff;
        uVar9 = uVar6;
        puVar16 = local_24e4 + 1;
        do {
          uVar4 = local_24e4[uVar12 * 9];
          if (uVar4 != 0) {
            if (7 < uVar4) {
              uVar4 = 8;
            }
            uVar21 = (ulong)uVar4;
            puVar17 = puVar16;
            if (uVar4 < 2) {
              uVar21 = 1;
            }
            do {
              uVar2 = *(uint *)(*(long *)(*param_13 + 0x138) + (long)(int)*puVar17 * 4);
              uVar4 = 0x7fffffff;
              if ((*(ulong *)(*(long *)param_13[1] + (((ulong)uVar2 & 0x1fffc0) >> 3)) >>
                   ((ulong)uVar2 & 0x3f) & 1) != 0) {
                uVar4 = uVar2 & 0x7fffffff;
              }
              if ((~uVar4 & 0x1fffff) != 0) {
                if ((~uVar13 & 0x1fffff) != 0) {
                  if ((uVar4 != (uVar13 & 0x7fffffff)) &&
                     (uVar4 = uVar13 & 0x7fffffff,
                     (double)(uVar12 & 0xffffffff) * param_1 < (double)uVar9)) {
                    uVar4 = 0x7fffffff;
                  }
                  goto LAB_00794e6c;
                }
                uVar9 = uVar12 & 0xffffffff;
                uVar13 = uVar4;
              }
              uVar21 = uVar21 - 1;
              puVar17 = puVar17 + 1;
            } while (uVar21 != 0);
          }
          uVar12 = uVar12 + 1;
          puVar16 = puVar16 + 9;
        } while (uVar12 != uVar6);
      }
      uVar4 = uVar13 & 0x7fffffff;
LAB_00794e6c:
      lVar7 = uVar22 * 4;
      uVar22 = uVar22 + 1;
      if (((uVar4 ^ 0xffffffff) & 0x1fffff) != 0) {
        iVar20 = iVar20 + 1;
      }
      *(uint *)(param_11 + lVar7) = uVar4 | *(uint *)(param_11 + lVar7) & 0x80000000;
    } while (uVar22 != param_3);
  }
  return iVar20;
}


// ==== 0079525c  FUN_0079525c  size=224

void FUN_0079525c(undefined8 *param_1,undefined2 *param_2)

{
  ulong uVar1;
  undefined2 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  if (__n == 0xfffffffffffffffd || (long)(__n + 3) < 0 != SCARRY8(__n,3)) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar1 = ((long)__n >> 1) + 1;
  uVar3 = param_1[2] - (long)__src;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3ffffffffffffffe < (ulong)((long)uVar3 >> 1)) {
    uVar1 = 0x7fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 1);
  }
  puVar2 = (undefined2 *)((long)__dest + ((long)__n >> 1) * 2);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 2);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


