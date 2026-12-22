// module-slam part 180 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f9b3f8  FUN_00f9b3f8  [none]
//   00f9b658  FUN_00f9b658  [none]
//   00f9bba4  FUN_00f9bba4  [none]
//   00f9bec8  FUN_00f9bec8  [none]
//   00f9bfbc  FUN_00f9bfbc  [none]
//   00f9c010  FUN_00f9c010  [none]
//   00f9c0d4  FUN_00f9c0d4  [none]
//   00f9c1bc  FUN_00f9c1bc  [none]
//   00f9c248  FUN_00f9c248  [none]
//   00f9c33c  FUN_00f9c33c  [none]
//   00f9c3b0  FUN_00f9c3b0  [none]
//   00f9c4a4  FUN_00f9c4a4  [none]
//   00f9c570  FUN_00f9c570  [none]
//   00f9c63c  FUN_00f9c63c  [none]
//   00f9c708  FUN_00f9c708  [none]
//   00f9c7cc  FUN_00f9c7cc  [none]
//   00f9c8a8  FUN_00f9c8a8  [none]
//   00f9c984  FUN_00f9c984  [none]
//   00f9ca60  FUN_00f9ca60  [none]
//   00f9cb3c  FUN_00f9cb3c  [none]
//   00f9cc58  FUN_00f9cc58  [none]
//   00f9cd24  FUN_00f9cd24  [none]
//   00f9cd90  FUN_00f9cd90  [none]
//   00f9cfb8  FUN_00f9cfb8  [none]
//   00f9d098  FUN_00f9d098  [none]
//   00f9d18c  FUN_00f9d18c  [none]
//   00f9d468  FUN_00f9d468  [none]
//   00f9d7dc  FUN_00f9d7dc  [none]
//   00f9da2c  FUN_00f9da2c  [none]
//   00f9e190  FUN_00f9e190  [none]
//   00f9fd14  FUN_00f9fd14  [none]
//   00fa01c8  FUN_00fa01c8  [none]
//   00fa0498  FUN_00fa0498  [none]
//   00fa06e8  FUN_00fa06e8  [none]
//   00fa0e88  FUN_00fa0e88  [none]
//   00fa0f6c  FUN_00fa0f6c  [none]
//   00fa105c  FUN_00fa105c  [none]
//   00fa10d8  FUN_00fa10d8  [none]

// ==== 00f9b3f8  FUN_00f9b3f8  size=188

void FUN_00f9b3f8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar5 = *param_4;
    uVar4 = param_4[3];
    uVar3 = param_4[2];
    puVar1[1] = param_4[1];
    *puVar1 = uVar5;
    puVar1[3] = uVar4;
    puVar1[2] = uVar3;
    uVar5 = param_4[8];
    uVar4 = param_4[0xb];
    uVar3 = param_4[10];
    uVar9 = param_4[5];
    uVar8 = param_4[4];
    uVar7 = param_4[7];
    uVar6 = param_4[6];
    puVar1[9] = param_4[9];
    puVar1[8] = uVar5;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar3;
    puVar1[5] = uVar9;
    puVar1[4] = uVar8;
    puVar1[7] = uVar7;
    puVar1[6] = uVar6;
    uVar5 = param_4[0x10];
    uVar4 = param_4[0x13];
    uVar3 = param_4[0x12];
    uVar9 = param_4[0xd];
    uVar8 = param_4[0xc];
    uVar7 = param_4[0xf];
    uVar6 = param_4[0xe];
    puVar1[0x11] = param_4[0x11];
    puVar1[0x10] = uVar5;
    puVar1[0x13] = uVar4;
    puVar1[0x12] = uVar3;
    puVar1[0xd] = uVar9;
    puVar1[0xc] = uVar8;
    puVar1[0xf] = uVar7;
    puVar1[0xe] = uVar6;
    uVar6 = param_4[0x17];
    uVar5 = param_4[0x16];
    uVar4 = param_4[0x19];
    uVar3 = param_4[0x18];
    uVar8 = param_4[0x15];
    uVar7 = param_4[0x14];
    puVar1[0x1a] = param_4[0x1a];
    puVar1[0x17] = uVar6;
    puVar1[0x16] = uVar5;
    puVar1[0x19] = uVar4;
    puVar1[0x18] = uVar3;
    puVar1[0x15] = uVar8;
    puVar1[0x14] = uVar7;
    break;
  case 1:
    lVar2 = *param_3;
    FUN_01911874(lVar2,param_4);
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x18) = (undefined8 *)(lVar2 + 0x20);
    *(undefined8 *)(lVar2 + 0x28) = 0;
                    /* try { // try from 00f9b49c to 00f9b4a3 has its CatchHandler @ 00f9b4b4 */
    FUN_00f9b4dc((undefined8 *)(lVar2 + 0x18),param_4[3],param_4 + 4);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00f9b658  FUN_00f9b658  size=1168

void FUN_00f9b658(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  puVar4 = param_1 + 1;
  *puVar4 = 0;
  param_1[2] = 0;
  *param_1 = puVar4;
  plVar5 = (long *)*param_2;
  while (plVar5 != param_2 + 1) {
                    /* try { // try from 00f9b6a8 to 00f9b6b7 has its CatchHandler @ 00f9bb8c */
    FUN_00f9bec8(param_1,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 4;
  *puVar4 = 0;
  param_1[3] = puVar4;
  param_1[5] = 0;
  plVar5 = (long *)param_2[3];
  while (plVar5 != param_2 + 4) {
                    /* try { // try from 00f9b730 to 00f9b73f has its CatchHandler @ 00f9bb84 */
    FUN_00f9c010(param_1 + 3,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 7;
  *puVar4 = 0;
  param_1[6] = puVar4;
  param_1[8] = 0;
  plVar5 = (long *)param_2[6];
  while (plVar5 != param_2 + 7) {
                    /* try { // try from 00f9b7b8 to 00f9b7c7 has its CatchHandler @ 00f9bb7c */
    FUN_00f9c248(param_1 + 6,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 10;
  *puVar4 = 0;
  param_1[9] = puVar4;
  param_1[0xb] = 0;
  plVar5 = (long *)param_2[9];
  while (plVar5 != param_2 + 10) {
                    /* try { // try from 00f9b870 to 00f9b87f has its CatchHandler @ 00f9bb38 */
    FUN_00f9c3b0(param_1 + 9,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 0xd;
  *puVar4 = 0;
  param_1[0xc] = puVar4;
  param_1[0xe] = 0;
  plVar5 = (long *)param_2[0xc];
  while (plVar5 != param_2 + 0xd) {
                    /* try { // try from 00f9b8d8 to 00f9b8e7 has its CatchHandler @ 00f9bb24 */
    FUN_00f9c4a4(param_1 + 0xc,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 0x10;
  *puVar4 = 0;
  param_1[0xf] = puVar4;
  param_1[0x11] = 0;
  plVar5 = (long *)param_2[0xf];
  while (plVar5 != param_2 + 0x10) {
                    /* try { // try from 00f9b960 to 00f9b96f has its CatchHandler @ 00f9bb10 */
    FUN_00f9c570(param_1 + 0xf,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 0x13;
  *puVar4 = 0;
  param_1[0x12] = puVar4;
  param_1[0x14] = 0;
  plVar5 = (long *)param_2[0x12];
  while (plVar5 != param_2 + 0x13) {
                    /* try { // try from 00f9b9e8 to 00f9b9f7 has its CatchHandler @ 00f9bafc */
    FUN_00f9c63c(param_1 + 0x12,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = param_1 + 0x16;
  *puVar4 = 0;
  param_1[0x15] = puVar4;
  param_1[0x17] = 0;
  plVar5 = (long *)param_2[0x15];
  while (plVar5 != param_2 + 0x16) {
                    /* try { // try from 00f9ba70 to 00f9ba7f has its CatchHandler @ 00f9bae8 */
    FUN_00f9c708(param_1 + 0x15,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  return;
}


// ==== 00f9bba4  FUN_00f9bba4  size=676

void FUN_00f9bba4(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  *param_1 = *param_2;
  FUN_01911874(param_1 + 2,param_2 + 2);
  puVar4 = (undefined8 *)(param_1 + 10);
  *puVar4 = 0;
  *(undefined8 **)(param_1 + 8) = puVar4;
  *(undefined8 *)(param_1 + 0xc) = 0;
  plVar5 = *(long **)(param_2 + 8);
  while (plVar5 != (long *)(param_2 + 10)) {
                    /* try { // try from 00f9bc34 to 00f9bc43 has its CatchHandler @ 00f9be98 */
    FUN_00f9c7cc(param_1 + 8,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = (undefined8 *)(param_1 + 0x10);
  *puVar4 = 0;
  *(undefined8 **)(param_1 + 0xe) = puVar4;
  *(undefined8 *)(param_1 + 0x12) = 0;
  plVar5 = *(long **)(param_2 + 0xe);
  while (plVar5 != (long *)(param_2 + 0x10)) {
                    /* try { // try from 00f9bc9c to 00f9bcab has its CatchHandler @ 00f9be84 */
    FUN_00f9c8a8(param_1 + 0xe,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = (undefined8 *)(param_1 + 0x16);
  *puVar4 = 0;
  *(undefined8 **)(param_1 + 0x14) = puVar4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  plVar5 = *(long **)(param_2 + 0x14);
  while (plVar5 != (long *)(param_2 + 0x16)) {
                    /* try { // try from 00f9bd24 to 00f9bd33 has its CatchHandler @ 00f9be70 */
    FUN_00f9c984(param_1 + 0x14,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  puVar4 = (undefined8 *)(param_1 + 0x1c);
  *puVar4 = 0;
  *(undefined8 **)(param_1 + 0x1a) = puVar4;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  plVar5 = *(long **)(param_2 + 0x1a);
  while (plVar5 != (long *)(param_2 + 0x1c)) {
                    /* try { // try from 00f9bdac to 00f9bdbb has its CatchHandler @ 00f9be5c */
    FUN_00f9ca60(param_1 + 0x1a,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined4 **)(param_1 + 0x20) = param_1 + 0x22;
  *(undefined8 *)(param_1 + 0x24) = 0;
                    /* try { // try from 00f9be20 to 00f9be27 has its CatchHandler @ 00f9be48 */
  FUN_00f9cb3c(param_1 + 0x20,*(undefined8 *)(param_2 + 0x20),param_2 + 0x22);
  return;
}


// ==== 00f9bec8  FUN_00f9bec8  size=200

undefined1  [16] FUN_00f9bec8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x230);
                    /* try { // try from 00f9bf14 to 00f9bf1f has its CatchHandler @ 00f9bfa8 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar2 = *(undefined8 *)(param_4 + 0x20);
    puVar4[9] = *(undefined8 *)(param_4 + 0x28);
    puVar4[8] = uVar2;
                    /* try { // try from 00f9bf30 to 00f9bf33 has its CatchHandler @ 00f9bf90 */
    FUN_00f50acc(puVar4 + 10,param_4 + 0x30);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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


// ==== 00f9bfbc  FUN_00f9bfbc  size=84

void FUN_00f9bfbc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00f9bfbc(param_1,*param_2);
    FUN_00f9bfbc(param_1,param_2[1]);
    FUN_00f51cac(param_2 + 10);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00f9c010  FUN_00f9c010  size=176

undefined1  [16]
FUN_00f9c010(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0xf8);
                    /* try { // try from 00f9c05c to 00f9c063 has its CatchHandler @ 00f9c0c0 */
    FUN_00f9c0d4(puVar4 + 4,param_4);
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


// ==== 00f9c0d4  FUN_00f9c0d4  size=156

void FUN_00f9c0d4(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_01911874();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
                    /* try { // try from 00f9c0f8 to 00f9c0ff has its CatchHandler @ 00f9c1a0 */
  FUN_01911874(param_1 + 0x20,param_2 + 0x20);
                    /* try { // try from 00f9c108 to 00f9c10b has its CatchHandler @ 00f9c170 */
  FUN_01911874(param_1 + 0x38,param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x58);
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x70);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x88);
  uVar1 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xa0);
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  uVar1 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined8 *)(param_1 + 0xb0) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 200) = uVar1;
  return;
}


// ==== 00f9c1bc  FUN_00f9c1bc  size=140

void FUN_00f9c1bc(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00f9c1bc(param_1,*param_2);
  FUN_00f9c1bc(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 8);
  }
  else {
    free((void *)param_2[0xd]);
    bVar1 = *(byte *)(param_2 + 8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    free((void *)param_2[10]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_2);
    return;
  }
  free((void *)param_2[6]);
  free(param_2);
  return;
}


// ==== 00f9c248  FUN_00f9c248  size=200

undefined1  [16] FUN_00f9c248(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 00f9c294 to 00f9c29f has its CatchHandler @ 00f9c328 */
    FUN_01911874(puVar4 + 4,param_4);
    *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_4 + 0x18);
                    /* try { // try from 00f9c2b0 to 00f9c2b3 has its CatchHandler @ 00f9c310 */
    FUN_01911874(puVar4 + 8,param_4 + 0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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


// ==== 00f9c33c  FUN_00f9c33c  size=116

void FUN_00f9c33c(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00f9c33c(param_1,*param_2);
  FUN_00f9c33c(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    free((void *)param_2[10]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_2);
    return;
  }
  free((void *)param_2[6]);
  free(param_2);
  return;
}


// ==== 00f9c3b0  FUN_00f9c3b0  size=200

undefined1  [16] FUN_00f9c3b0(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 00f9c3fc to 00f9c407 has its CatchHandler @ 00f9c490 */
    FUN_01911874(puVar4 + 4,param_4);
    *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_4 + 0x18);
                    /* try { // try from 00f9c418 to 00f9c41b has its CatchHandler @ 00f9c478 */
    FUN_01911874(puVar4 + 8,param_4 + 0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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


// ==== 00f9c4a4  FUN_00f9c4a4  size=184

undefined1  [16] FUN_00f9c4a4(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar2 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar5 = (undefined8 *)*puVar2;
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f9c4f0 to 00f9c4f7 has its CatchHandler @ 00f9c55c */
    FUN_01911874(puVar5 + 4,param_4);
    uVar1 = *(undefined4 *)(param_4 + 0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 7) = uVar1;
    puVar5[2] = local_28;
    *puVar2 = puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*puVar2;
    }
    FUN_0068b434(param_1[1],puVar4);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = puVar5;
  return auVar6;
}


// ==== 00f9c570  FUN_00f9c570  size=184

undefined1  [16] FUN_00f9c570(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar2 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar5 = (undefined8 *)*puVar2;
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f9c5bc to 00f9c5c3 has its CatchHandler @ 00f9c628 */
    FUN_01911874(puVar5 + 4,param_4);
    uVar1 = *(undefined4 *)(param_4 + 0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 7) = uVar1;
    puVar5[2] = local_28;
    *puVar2 = puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*puVar2;
    }
    FUN_0068b434(param_1[1],puVar4);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = puVar5;
  return auVar6;
}


// ==== 00f9c63c  FUN_00f9c63c  size=184

undefined1  [16] FUN_00f9c63c(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x48);
                    /* try { // try from 00f9c688 to 00f9c68f has its CatchHandler @ 00f9c6f4 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar5 = *(undefined8 *)(param_4 + 0x20);
    uVar2 = *(undefined8 *)(param_4 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[8] = uVar5;
    puVar4[7] = uVar2;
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
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = puVar4;
  return auVar6;
}


// ==== 00f9c708  FUN_00f9c708  size=176

undefined1  [16]
FUN_00f9c708(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f9c754 to 00f9c75b has its CatchHandler @ 00f9c7b8 */
    FUN_01911874(puVar4 + 4,param_4);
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


// ==== 00f9c7cc  FUN_00f9c7cc  size=200

undefined1  [16] FUN_00f9c7cc(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00f9c818 to 00f9c81f has its CatchHandler @ 00f9c894 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    uVar2 = *(undefined8 *)(param_4 + 0x30);
    puVar4[9] = *(undefined8 *)(param_4 + 0x28);
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = *(undefined8 *)(param_4 + 0x48);
    uVar5 = *(undefined8 *)(param_4 + 0x40);
    uVar2 = *(undefined8 *)(param_4 + 0x50);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 00f9c8a8  FUN_00f9c8a8  size=200

undefined1  [16] FUN_00f9c8a8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00f9c8f4 to 00f9c8fb has its CatchHandler @ 00f9c970 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    uVar2 = *(undefined8 *)(param_4 + 0x30);
    puVar4[9] = *(undefined8 *)(param_4 + 0x28);
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = *(undefined8 *)(param_4 + 0x48);
    uVar5 = *(undefined8 *)(param_4 + 0x40);
    uVar2 = *(undefined8 *)(param_4 + 0x50);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 00f9c984  FUN_00f9c984  size=200

undefined1  [16] FUN_00f9c984(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00f9c9d0 to 00f9c9d7 has its CatchHandler @ 00f9ca4c */
    FUN_01911874(puVar4 + 4,param_4);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    uVar2 = *(undefined8 *)(param_4 + 0x30);
    puVar4[9] = *(undefined8 *)(param_4 + 0x28);
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = *(undefined8 *)(param_4 + 0x48);
    uVar5 = *(undefined8 *)(param_4 + 0x40);
    uVar2 = *(undefined8 *)(param_4 + 0x50);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 00f9ca60  FUN_00f9ca60  size=200

undefined1  [16] FUN_00f9ca60(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00f9caac to 00f9cab3 has its CatchHandler @ 00f9cb28 */
    FUN_01911874(puVar4 + 4,param_4);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    uVar2 = *(undefined8 *)(param_4 + 0x30);
    puVar4[9] = *(undefined8 *)(param_4 + 0x28);
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = *(undefined8 *)(param_4 + 0x48);
    uVar5 = *(undefined8 *)(param_4 + 0x40);
    uVar2 = *(undefined8 *)(param_4 + 0x50);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 00f9cb3c  FUN_00f9cb3c  size=284

void FUN_00f9cb3c(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *local_60 [3];
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_0068d134(param_1,param_1 + 1,&local_38,auStack_48,param_2 + 4);
      if (*plVar1 == 0) {
        FUN_00f9cc58(local_60,param_1,param_2 + 4);
        *local_60[0] = 0;
        local_60[0][1] = 0;
        local_60[0][2] = local_38;
        *plVar1 = (long)local_60[0];
        puVar2 = local_60[0];
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00f9cc10;
LAB_00f9cc00:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00f9cc00;
LAB_00f9cc10:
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


// ==== 00f9cc58  FUN_00f9cc58  size=156

void FUN_00f9cc58(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_28;
  
  lVar2 = FUN_0068b3fc(0x160);
  *param_1 = lVar2;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00f9cc88 to 00f9cc93 has its CatchHandler @ 00f9cd0c */
  FUN_01911874(lVar2 + 0x20,param_3);
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  uVar3 = *(undefined8 *)(param_3 + 0x30);
  local_28 = lVar2 + 0x88;
  *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(lVar2 + 0x40) = uVar5;
  *(undefined8 *)(lVar2 + 0x58) = uVar4;
  *(undefined8 *)(lVar2 + 0x50) = uVar3;
  uVar4 = *(undefined8 *)(param_3 + 0x48);
  uVar3 = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(param_3 + 0x50);
  *(undefined8 *)(lVar2 + 0x68) = uVar4;
  *(undefined8 *)(lVar2 + 0x60) = uVar3;
  uVar1 = *(uint *)(param_3 + 0x60);
                    /* try { // try from 00f9ccc0 to 00f9cccf has its CatchHandler @ 00f9ccf4 */
  FUN_00f9b3f8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_3 + 0x68,param_6,param_7,0,0);
  uVar1 = *(uint *)(param_3 + 0x60);
  *(undefined1 *)(param_1 + 2) = 1;
  *(uint *)(lVar2 + 0x80) = uVar1 ^ (int)uVar1 >> 0x1f;
  return;
}


// ==== 00f9cd24  FUN_00f9cd24  size=104

void FUN_00f9cd24(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 auStack_18 [8];
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00f9cd24(param_1,*param_2);
    FUN_00f9cd24(param_1,param_2[1]);
    uVar1 = *(uint *)(param_2 + 0x10);
                    /* try { // try from 00f9cd58 to 00f9cd67 has its CatchHandler @ 00f9cd8c */
    FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_2 + 0x11,param_5,param_6,0,0);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
  }
  return;
}


// ==== 00f9cd90  FUN_00f9cd90  size=552

undefined1  [16] FUN_00f9cd90(long *param_1,int *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  plVar4 = param_1 + 1;
  plVar5 = (long *)*plVar4;
  plVar7 = plVar4;
  if (plVar5 != (long *)0x0) {
    plVar4 = param_1 + 1;
    do {
      while (plVar6 = plVar5, plVar7 = plVar6, *param_2 < (int)plVar6[4]) {
        plVar4 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          puVar3 = (undefined8 *)*plVar6;
          goto joined_r0x00f9ce00;
        }
      }
      if (*param_2 <= (int)plVar6[4]) break;
      plVar4 = plVar6 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  puVar3 = (undefined8 *)*plVar4;
  plVar6 = plVar4;
joined_r0x00f9ce00:
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x198);
    *(undefined4 *)(puVar3 + 4) = *param_3;
    uVar2 = *(undefined8 *)(param_3 + 2);
    *(undefined4 *)(puVar3 + 6) = param_3[4];
    puVar3[5] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 6);
    puVar3[8] = *(undefined8 *)(param_3 + 8);
    puVar3[7] = uVar2;
    puVar3[9] = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(param_3 + 6) = 0;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 10) = 0;
    *(undefined4 *)(puVar3 + 10) = param_3[0xc];
    uVar2 = *(undefined8 *)(param_3 + 0xe);
    puVar3[0xc] = *(undefined8 *)(param_3 + 0x10);
    puVar3[0xb] = uVar2;
    puVar3[0xd] = *(undefined8 *)(param_3 + 0x12);
    uVar9 = *(undefined8 *)(param_3 + 0x14);
    uVar8 = *(undefined8 *)(param_3 + 0x1a);
    uVar2 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0xe) = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x12) = 0;
    puVar3[0xf] = *(undefined8 *)(param_3 + 0x16);
    puVar3[0xe] = uVar9;
    puVar3[0x11] = uVar8;
    puVar3[0x10] = uVar2;
    uVar12 = *(undefined8 *)(param_3 + 0x26);
    uVar11 = *(undefined8 *)(param_3 + 0x24);
    uVar8 = *(undefined8 *)(param_3 + 0x2a);
    uVar2 = *(undefined8 *)(param_3 + 0x28);
    uVar14 = *(undefined8 *)(param_3 + 0x1e);
    uVar13 = *(undefined8 *)(param_3 + 0x1c);
    uVar10 = *(undefined8 *)(param_3 + 0x22);
    uVar9 = *(undefined8 *)(param_3 + 0x20);
    *(undefined4 *)(puVar3 + 0x1a) = param_3[0x2c];
    puVar3[0x17] = uVar12;
    puVar3[0x16] = uVar11;
    puVar3[0x19] = uVar8;
    puVar3[0x18] = uVar2;
    puVar3[0x13] = uVar14;
    puVar3[0x12] = uVar13;
    puVar3[0x15] = uVar10;
    puVar3[0x14] = uVar9;
    uVar2 = *(undefined8 *)(param_3 + 0x2e);
    puVar3[0x1c] = *(undefined8 *)(param_3 + 0x30);
    puVar3[0x1b] = uVar2;
    puVar3[0x1d] = *(undefined8 *)(param_3 + 0x32);
    uVar8 = *(undefined8 *)(param_3 + 0x36);
    uVar2 = *(undefined8 *)(param_3 + 0x34);
    *(undefined8 *)(param_3 + 0x30) = 0;
    *(undefined8 *)(param_3 + 0x32) = 0;
    *(undefined8 *)(param_3 + 0x2e) = 0;
    puVar3[0x20] = *(undefined8 *)(param_3 + 0x38);
    puVar3[0x1f] = uVar8;
    puVar3[0x1e] = uVar2;
    uVar8 = *(undefined8 *)(param_3 + 0x3a);
    uVar2 = *(undefined8 *)(param_3 + 0x3e);
    *(undefined8 *)(param_3 + 0x36) = 0;
    *(undefined8 *)(param_3 + 0x38) = 0;
    *(undefined8 *)(param_3 + 0x34) = 0;
    puVar3[0x22] = *(undefined8 *)(param_3 + 0x3c);
    puVar3[0x21] = uVar8;
    puVar3[0x23] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x40);
    *(undefined8 *)(param_3 + 0x3c) = 0;
    *(undefined8 *)(param_3 + 0x3e) = 0;
    *(undefined8 *)(param_3 + 0x3a) = 0;
    puVar3[0x25] = *(undefined8 *)(param_3 + 0x42);
    puVar3[0x24] = uVar2;
    puVar3[0x26] = *(undefined8 *)(param_3 + 0x44);
    *(undefined8 *)(param_3 + 0x40) = 0;
    *(undefined8 *)(param_3 + 0x42) = 0;
    *(undefined8 *)(param_3 + 0x44) = 0;
    uVar2 = *(undefined8 *)(param_3 + 0x46);
    puVar3[0x28] = *(undefined8 *)(param_3 + 0x48);
    puVar3[0x27] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x4a);
    puVar3[0x2a] = *(undefined8 *)(param_3 + 0x4c);
    puVar3[0x29] = uVar2;
    puVar3[0x2b] = *(undefined8 *)(param_3 + 0x4e);
    *(undefined8 *)(param_3 + 0x4a) = 0;
    *(undefined8 *)(param_3 + 0x4c) = 0;
    *(undefined8 *)(param_3 + 0x4e) = 0;
    *(undefined2 *)(puVar3 + 0x2c) = *(undefined2 *)(param_3 + 0x50);
    uVar2 = *(undefined8 *)(param_3 + 0x52);
    puVar3[0x2e] = *(undefined8 *)(param_3 + 0x54);
    puVar3[0x2d] = uVar2;
    puVar3[0x2f] = *(undefined8 *)(param_3 + 0x56);
    *(undefined8 *)(param_3 + 0x52) = 0;
    *(undefined8 *)(param_3 + 0x54) = 0;
    *(undefined8 *)(param_3 + 0x56) = 0;
    uVar2 = *(undefined8 *)(param_3 + 0x58);
    puVar3[0x31] = *(undefined8 *)(param_3 + 0x5a);
    puVar3[0x30] = uVar2;
    puVar3[0x32] = *(undefined8 *)(param_3 + 0x5c);
    *(undefined8 *)(param_3 + 0x58) = 0;
    *(undefined8 *)(param_3 + 0x5a) = 0;
    *(undefined8 *)(param_3 + 0x5c) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    *plVar6 = (long)puVar3;
    puVar1 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(param_1[1],puVar1);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar15._8_8_ = uVar2;
  auVar15._0_8_ = puVar3;
  return auVar15;
}


// ==== 00f9cfb8  FUN_00f9cfb8  size=224

void FUN_00f9cfb8(long param_1)

{
  FUN_00f9cd24(param_1 + 0x168,*(undefined8 *)(param_1 + 0x170));
  FUN_0068d540(param_1 + 0x150,*(undefined8 *)(param_1 + 0x158));
  FUN_0068d540(param_1 + 0x138,*(undefined8 *)(param_1 + 0x140));
  FUN_0068d540(param_1 + 0x120,*(undefined8 *)(param_1 + 0x128));
  FUN_0068d540(param_1 + 0x108,*(undefined8 *)(param_1 + 0x110));
  if ((*(byte *)(param_1 + 0xf0) & 1) != 0) {
    free(*(void **)(param_1 + 0x100));
  }
  FUN_0068d540(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd8));
  FUN_0068d540(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xc0));
  FUN_0068d540(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa8));
  FUN_0068d540(param_1 + 0x88,*(undefined8 *)(param_1 + 0x90));
  FUN_00f9c33c(param_1 + 0x70,*(undefined8 *)(param_1 + 0x78));
  FUN_00f9c33c(param_1 + 0x58,*(undefined8 *)(param_1 + 0x60));
  FUN_00f9c1bc(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48));
  FUN_00f9bfbc(param_1 + 0x28,*(undefined8 *)(param_1 + 0x30));
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


// ==== 00f9d098  FUN_00f9d098  size=216

undefined4 FUN_00f9d098(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_28 [16];
  void *local_18;
  
  uVar6 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar6 = (ulong)(*param_1 >> 1);
  }
  pbVar1 = pbVar2 + uVar6;
  pbVar4 = pbVar2;
  if (uVar6 == 0) {
LAB_00f9d0ec:
    pbVar5 = pbVar4;
    pbVar7 = pbVar4;
    if (pbVar4 < pbVar1) {
      if (pbVar1 <= pbVar4 + 1) {
        pbVar1 = pbVar4 + 1;
      }
      do {
        pbVar7 = pbVar4;
        if (9 < (int)(char)*pbVar4 - 0x30U) break;
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar1;
      } while (pbVar1 != pbVar4);
    }
  }
  else {
    do {
      if ((int)(char)*pbVar4 - 0x30U < 10) goto LAB_00f9d0ec;
      uVar6 = uVar6 - 1;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar1;
      pbVar7 = pbVar1;
    } while (uVar6 != 0);
  }
  FUN_01911fec(local_28,param_1,(long)pbVar5 - (long)pbVar2,(long)pbVar7 - (long)pbVar2,param_1);
                    /* try { // try from 00f9d13c to 00f9d14b has its CatchHandler @ 00f9d170 */
  uVar3 = FUN_01912dbc(local_28,0,10);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return uVar3;
}


// ==== 00f9d18c  FUN_00f9d18c  size=564

void FUN_00f9d18c(undefined8 *param_1,byte *param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 *__src;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  size_t __n;
  ulong uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  void *local_78;
  long local_70;
  long local_68;
  
  local_78 = (void *)FUN_0068b3fc(0x400);
  lVar1 = (long)local_78 + 0x400;
  local_68 = lVar1;
  memset(local_78,0xff,0x400);
  lVar10 = 0;
  local_70 = lVar1;
  do {
                    /* try { // try from 00f9d1e0 to 00f9d1eb has its CatchHandler @ 00f9d43c */
    pcVar5 = (char *)FUN_01911a94(&DAT_019cec70,lVar10);
    if ((ulong)(local_70 - (long)local_78 >> 2) <= (ulong)(long)*pcVar5) {
                    /* try { // try from 00f9d398 to 00f9d39f has its CatchHandler @ 00f9d44c */
                    /* WARNING: Subroutine does not return */
      FUN_01914bb8(&local_78);
    }
    *(int *)((long)local_78 + (long)*pcVar5 * 4) = (int)lVar10;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x40);
  local_90 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = (undefined1 *)0x0;
  uVar11 = *(ulong *)(param_2 + 8);
  pbVar12 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar12 = param_2 + 1;
    uVar11 = (ulong)(*param_2 >> 1);
  }
  if (uVar11 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar13 = 0;
    puVar6 = (undefined1 *)0x0;
    uVar7 = 0;
    do {
      while( true ) {
        __src = local_90;
        if ((ulong)(local_70 - (long)local_78 >> 2) <= (ulong)*pbVar12) {
                    /* try { // try from 00f9d3a0 to 00f9d3a7 has its CatchHandler @ 00f9d41c */
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(&local_78);
        }
        uVar3 = *(uint *)((long)local_78 + (ulong)*pbVar12 * 4);
        if (uVar3 == 0xffffffff) goto LAB_00f9d340;
        uVar13 = uVar13 | ((uVar3 & 0xff) << 10) >> (ulong)(uVar7 & 0x1f);
        if ((int)uVar7 < 2) break;
        uVar4 = (undefined1)(uVar13 >> 8);
        if (puVar6 < local_80) {
          puVar9 = puVar6 + 1;
          *puVar6 = uVar4;
          local_88 = puVar9;
        }
        else {
          __n = (long)puVar6 - (long)local_90;
          uVar2 = __n + 1;
          if ((long)uVar2 < 0) {
                    /* try { // try from 00f9d3a8 to 00f9d3af has its CatchHandler @ 00f9d40c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_90);
          }
          uVar8 = ((long)local_80 - (long)local_90) * 2;
          if (uVar2 <= uVar8) {
            uVar2 = uVar8;
          }
          if (0x3ffffffffffffffe < (ulong)((long)local_80 - (long)local_90)) {
            uVar2 = 0x7fffffffffffffff;
          }
          if (uVar2 == 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
                    /* try { // try from 00f9d2dc to 00f9d2e3 has its CatchHandler @ 00f9d3c0 */
            puVar6 = (undefined1 *)FUN_0068b3fc(uVar2);
          }
          puVar9 = puVar6 + __n + 1;
          puVar6[__n] = uVar4;
          if (0 < (long)__n) {
            memcpy(puVar6,__src,__n);
          }
          local_80 = puVar6 + uVar2;
          local_90 = puVar6;
          local_88 = puVar9;
          if (__src != (undefined1 *)0x0) {
            free(__src);
          }
        }
        uVar13 = uVar13 << 8;
        uVar11 = uVar11 - 1;
        pbVar12 = pbVar12 + 1;
        puVar6 = puVar9;
        uVar7 = uVar7 - 2;
        if (uVar11 == 0) goto LAB_00f9d340;
      }
      uVar7 = uVar7 + 6;
      uVar11 = uVar11 - 1;
      pbVar12 = pbVar12 + 1;
    } while (uVar11 != 0);
LAB_00f9d340:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (puVar6 != local_90) {
                    /* try { // try from 00f9d354 to 00f9d35f has its CatchHandler @ 00f9d3d0 */
      FUN_0078fc58(param_1,local_90,puVar6);
      if (local_90 != (undefined1 *)0x0) {
        free(local_90);
      }
      if (local_78 != (void *)0x0) {
        free(local_78);
      }
      return;
    }
  }
                    /* try { // try from 00f9d3b8 to 00f9d3bf has its CatchHandler @ 00f9d3d0 */
                    /* WARNING: Subroutine does not return */
  FUN_01914bb8(&local_90);
}


// ==== 00f9d468  FUN_00f9d468  size=752

void FUN_00f9d468(undefined8 *param_1,uint *param_2,byte *param_3,byte *param_4,undefined1 *param_5)

{
  byte *pbVar1;
  byte *__s2;
  ulong uVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  size_t sVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  double local_88;
  void *local_80;
  double *pdStack_78;
  double *local_70;
  
  local_70 = (double *)0x0;
  pdStack_78 = (double *)0x0;
  local_80 = (void *)0x0;
  if (param_3 == param_4) {
    local_70 = (double *)0x0;
    local_80 = (void *)0x0;
    pdStack_78 = (double *)0x0;
  }
  else {
    do {
      if ((*param_3 & 1) == 0) {
        pbVar11 = param_3 + 1;
        if (*(short *)((long)param_2 + 0x16) == 3) goto LAB_00f9d4ec;
LAB_00f9d590:
        *param_5 = 1;
        sVar4 = *(short *)((long)param_2 + 0x16);
        puVar6 = param_2;
      }
      else {
        pbVar11 = *(byte **)(param_3 + 0x10);
        if (*(short *)((long)param_2 + 0x16) != 3) goto LAB_00f9d590;
LAB_00f9d4ec:
        sVar8 = strlen((char *)pbVar11);
        uVar3 = *param_2;
        pbVar10 = *(byte **)(param_2 + 2);
        if (uVar3 == 0) goto LAB_00f9d590;
        lVar13 = (ulong)uVar3 * 0x30;
        pbVar1 = pbVar10 + lVar13;
        pbVar14 = pbVar10;
        do {
          iVar7 = *(int *)pbVar14;
          if ((*(ushort *)(pbVar14 + 0x16) & 0x1000) != 0) {
            iVar7 = 0x15 - (char)pbVar14[0x15];
          }
          if (iVar7 == (int)sVar8) {
            __s2 = *(byte **)(pbVar14 + 8);
            if ((*(ushort *)(pbVar14 + 0x16) & 0x1000) != 0) {
              __s2 = pbVar14;
            }
            pbVar15 = pbVar14;
            if ((__s2 == pbVar11) || (iVar7 = memcmp(pbVar11,__s2,sVar8 & 0xffffffff), iVar7 == 0))
            break;
          }
          lVar13 = lVar13 + -0x30;
          pbVar14 = pbVar14 + 0x30;
          pbVar15 = pbVar1;
        } while (lVar13 != 0);
        if (pbVar15 == pbVar10 + (ulong)uVar3 * 0x30) goto LAB_00f9d590;
        sVar4 = *(short *)(pbVar15 + 0x2e);
        puVar6 = (uint *)(pbVar15 + 0x18);
      }
      if ((sVar4 != 4) || (*puVar6 != *(uint *)(param_3 + 0x18))) {
        if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
          uVar2 = *(ulong *)(param_3 + 8);
          pbVar11 = *(byte **)(param_3 + 0x10);
          if ((*param_3 & 1) == 0) {
            pbVar11 = param_3 + 1;
            uVar2 = (ulong)(*param_3 >> 1);
          }
                    /* try { // try from 00f9d6d8 to 00f9d6f3 has its CatchHandler @ 00f9d758 */
          FUN_00967898(PTR_PTR_019a2ce8,1,"Node {} must be an array with {} values, but have {}",
                       0x34,pbVar11,uVar2,(long)*(int *)(param_3 + 0x18),*puVar6);
        }
        *param_5 = 1;
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        if (local_80 != (void *)0x0) {
          pdStack_78 = (double *)local_80;
          free(local_80);
          return;
        }
        return;
      }
      if (0 < (int)*puVar6) {
        lVar12 = 0;
        lVar13 = 0;
        do {
          lVar9 = *(long *)(puVar6 + 2);
          uVar5 = *(ushort *)(lVar9 + lVar12 + 0x16);
          if ((uVar5 >> 9 & 1) == 0) {
            if ((uVar5 >> 5 & 1) == 0) {
              local_88 = 0.0;
              *param_5 = 1;
            }
            else {
LAB_00f9d650:
              local_88 = (double)(long)*(int *)(lVar9 + lVar12);
            }
          }
          else if (uVar5 == 0) {
            local_88 = NAN;
          }
          else if ((uVar5 >> 9 & 1) == 0) {
            if ((uVar5 >> 5 & 1) != 0) goto LAB_00f9d650;
            if ((uVar5 >> 6 & 1) == 0) {
              if ((uVar5 >> 7 & 1) == 0) {
                local_88 = (double)*(ulong *)(lVar9 + lVar12);
              }
              else {
                local_88 = (double)(long)*(ulong *)(lVar9 + lVar12);
              }
            }
            else {
              local_88 = (double)NEON_ucvtf((ulong)*(uint *)(lVar9 + lVar12));
            }
          }
          else {
            local_88 = *(double *)(lVar9 + lVar12);
          }
          if (pdStack_78 < local_70) {
            *pdStack_78 = local_88;
            pdStack_78 = pdStack_78 + 1;
          }
          else {
                    /* try { // try from 00f9d680 to 00f9d68b has its CatchHandler @ 00f9d75c */
            FUN_0075197c(&local_80,&local_88);
          }
          lVar13 = lVar13 + 1;
          lVar12 = lVar12 + 0x18;
        } while (lVar13 < *(int *)(param_3 + 0x18));
      }
      param_3 = param_3 + 0x20;
    } while (param_3 != param_4);
  }
  param_1[1] = pdStack_78;
  *param_1 = local_80;
  param_1[2] = local_70;
  return;
}


// ==== 00f9d7dc  FUN_00f9d7dc  size=340

/* WARNING: Type propagation algorithm not settling */

uint FUN_00f9d7dc(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 local_110;
  byte *pbStack_108;
  byte *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  undefined8 local_80;
  void *pvStack_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  void *local_48;
  
  local_f0 = &local_e8;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_58 = 0;
  local_60 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_50 = 0;
  pvStack_78 = (void *)0x0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  pbStack_108 = (byte *)0x0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (byte *)0x0;
                    /* try { // try from 00f9d81c to 00f9d82b has its CatchHandler @ 00f9d930 */
  uVar3 = FUN_00f9da2c(param_1,&local_70,&local_d0,&local_110,param_2);
  FUN_006db894(&local_f0,local_e8);
  pbVar2 = pbStack_108;
  pbVar4 = local_100;
  if (pbStack_108 != (byte *)0x0) {
    while (pbVar1 = pbVar4, pbVar1 != pbVar2) {
      pbVar4 = pbVar1 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    local_100 = pbVar2;
    free(pbStack_108);
  }
  if ((local_88 & 1) != 0) {
    free(pvStack_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((uStack_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((uStack_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return uVar3 & 1;
}


// ==== 00f9da2c  FUN_00f9da2c  size=1624

bool FUN_00f9da2c(byte *param_1,byte *param_2,byte *param_3,ulong *param_4,undefined8 param_5)

{
  long lVar1;
  void **ppvVar2;
  undefined8 *__ptr;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  void *pvVar8;
  byte *pbVar9;
  void **ppvVar10;
  void *pvVar11;
  ulong *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte local_424 [4];
  undefined1 local_420 [16];
  undefined1 local_410;
  void **local_408;
  byte *pbStack_400;
  void **local_3f8;
  ulong local_3f0;
  void **ppvStack_3e8;
  void *local_3e0;
  ulong local_3d8;
  undefined8 uStack_3d0;
  void *local_3c8;
  undefined2 local_3c0;
  undefined6 uStack_3be;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  long local_308;
  long lStack_300;
  undefined1 auStack_248 [64];
  undefined1 auStack_208 [320];
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  puStack_a8 = (undefined8 *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_70 = 0x400;
  local_68 = 0;
  local_60 = 0;
  puStack_a8 = (undefined8 *)FUN_0068b3fc(0x28);
  puStack_a8[3] = 0;
  puStack_a8[4] = 0;
  puStack_a8[1] = 0x10000;
  puStack_a8[2] = 0;
  *puStack_a8 = 0;
                    /* try { // try from 00f9daa4 to 00f9daaf has its CatchHandler @ 00f9e0b0 */
  local_a0 = puStack_a8;
  uVar7 = FUN_01766ef8(param_1,&local_c0);
  if ((uVar7 & 1) == 0) {
    bVar3 = false;
    __ptr = local_a0;
  }
  else {
    local_424[0] = 0;
                    /* try { // try from 00f9dab8 to 00f9daf3 has its CatchHandler @ 00f9e0ac */
    uVar7 = FUN_00fa9a9c(&local_c0);
    if ((uVar7 & 1) == 0) {
                    /* try { // try from 00f9db1c to 00f9db2b has its CatchHandler @ 00f9e0a4 */
      FUN_00fa7ed8(&local_408,&local_c0,local_424);
      if ((*param_2 & 1) != 0) {
        free(*(void **)(param_2 + 0x10));
      }
      *(void ***)(param_2 + 0x10) = local_3f8;
      *(byte **)(param_2 + 8) = pbStack_400;
      *(void ***)param_2 = local_408;
      local_408 = (void **)((ulong)local_408 & 0xffffffffffff0000);
      bVar4 = 0;
      if ((*(ulong *)(param_2 + 0x18) & 1) != 0) {
        free(*(void **)(param_2 + 0x28));
        bVar4 = (byte)local_408;
      }
      *(void **)(param_2 + 0x28) = local_3e0;
      *(void ***)(param_2 + 0x20) = ppvStack_3e8;
      *(ulong *)(param_2 + 0x18) = local_3f0;
      local_3f0 = local_3f0 & 0xffffffffffff0000;
      *(ulong *)(param_2 + 0x30) = local_3d8;
      if ((bVar4 & 1) != 0) {
        free(local_3f8);
      }
      if (local_424[0] == 0) {
                    /* try { // try from 00f9dc40 to 00f9dc4f has its CatchHandler @ 00f9e0a0 */
        FUN_00fa84c8(&local_408,&local_c0,local_424);
        if ((*param_3 & 1) != 0) {
          free(*(void **)(param_3 + 0x10));
        }
        *(void ***)(param_3 + 0x10) = local_3f8;
        *(byte **)(param_3 + 8) = pbStack_400;
        *(void ***)param_3 = local_408;
        local_408 = (void **)((ulong)local_408 & 0xffffffffffff0000);
        if ((*(ulong *)(param_3 + 0x18) & 1) != 0) {
          free(*(void **)(param_3 + 0x28));
        }
        *(void **)(param_3 + 0x28) = local_3e0;
        *(void ***)(param_3 + 0x20) = ppvStack_3e8;
        *(ulong *)(param_3 + 0x18) = local_3f0;
        local_3f0 = local_3f0 & 0xffffffffffff0000;
        if ((*(ulong *)(param_3 + 0x30) & 1) != 0) {
          free(*(void **)(param_3 + 0x40));
        }
        *(void **)(param_3 + 0x40) = local_3c8;
        *(undefined8 *)(param_3 + 0x38) = uStack_3d0;
        *(ulong *)(param_3 + 0x30) = local_3d8;
        local_3d8 = local_3d8 & 0xffffffffffff0000;
        bVar4 = 0;
        if ((param_3[0x48] & 1) != 0) {
          free(*(void **)(param_3 + 0x58));
          bVar4 = (byte)local_3d8;
        }
        *(undefined8 *)(param_3 + 0x58) = local_3b0;
        *(undefined8 *)(param_3 + 0x50) = uStack_3b8;
        *(ulong *)(param_3 + 0x48) = CONCAT62(uStack_3be,local_3c0);
        local_3c0 = 0;
        if ((bVar4 & 1) != 0) {
          free(local_3c8);
        }
        if ((local_3f0 & 1) != 0) {
          free(local_3e0);
        }
        if (((ulong)local_408 & 1) != 0) {
          free(local_3f8);
        }
                    /* try { // try from 00f9dd24 to 00f9dd37 has its CatchHandler @ 00f9e09c */
        FUN_00fa8d40(&local_408,&local_c0,local_424);
        *param_4 = (ulong)local_408;
        puVar12 = param_4 + 1;
        pbVar13 = (byte *)*puVar12;
        if (pbVar13 != (byte *)0x0) {
          pbVar9 = (byte *)param_4[2];
          pbVar14 = pbVar13;
          if (pbVar9 != pbVar13) {
            do {
              pbVar14 = pbVar9 + -0x18;
              if ((*pbVar14 & 1) != 0) {
                free(*(void **)(pbVar9 + -8));
              }
              pbVar9 = pbVar14;
            } while (pbVar13 != pbVar14);
            pbVar14 = (byte *)*puVar12;
          }
          param_4[2] = (ulong)pbVar13;
          free(pbVar14);
          *puVar12 = 0;
          param_4[2] = 0;
          param_4[3] = 0;
        }
        param_4[2] = (ulong)local_3f8;
        param_4[1] = (ulong)pbStack_400;
        param_4[3] = local_3f0;
        pbStack_400 = (byte *)0x0;
        local_3f8 = (void **)0x0;
        local_3f0 = 0;
        puVar12 = param_4 + 5;
        FUN_006db894(param_4 + 4,*puVar12);
        param_4[4] = (ulong)ppvStack_3e8;
        param_4[5] = (ulong)local_3e0;
        param_4[6] = local_3d8;
        if (local_3d8 == 0) {
          param_4[4] = (ulong)puVar12;
        }
        else {
          *(ulong **)((long)local_3e0 + 0x10) = puVar12;
          ppvStack_3e8 = &local_3e0;
          local_3e0 = (void *)0x0;
          local_3d8 = 0;
        }
        FUN_006db894(&ppvStack_3e8,local_3e0);
        pbVar13 = pbStack_400;
        ppvVar10 = local_3f8;
        if (pbStack_400 != (byte *)0x0) {
          while (pbVar14 = (byte *)ppvVar10, pbVar14 != pbVar13) {
            ppvVar10 = (void **)(pbVar14 + -0x18);
            if ((*(byte *)ppvVar10 & 1) != 0) {
              free(*(void **)(pbVar14 + -8));
            }
          }
          local_3f8 = (void **)pbVar13;
          free(pbStack_400);
        }
        local_408 = (void **)0x0;
        pbStack_400 = (byte *)0x0;
        local_3f8 = (void **)0x0;
                    /* try { // try from 00f9df34 to 00f9df43 has its CatchHandler @ 00f9e08c */
        FUN_00f9fd14(&local_c0,&local_408,local_424);
        if ((long)pbStack_400 - (long)local_408 != 0x1c0) {
          if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f9e034 to 00f9e04f has its CatchHandler @ 00f9e088 */
            FUN_0069c7cc(PTR_PTR_019a2ce8,1,
                         "Calibration file was expected to contain exactly one calibration. Found {}!"
                         ,0x4b,((long)pbStack_400 - (long)local_408 >> 6) * 0x6db6db6db6db6db7);
          }
          FUN_00f15f5c(&local_408);
          bVar3 = false;
          __ptr = local_a0;
          goto joined_r0x00f9db14;
        }
        FUN_00fa01c8(param_5);
        FUN_00f15f5c(&local_408);
      }
      else {
        local_424[0] = 0;
                    /* try { // try from 00f9dba8 to 00f9dbc3 has its CatchHandler @ 00f9e0ac */
        FUN_00f9e190(&local_c0,param_2,param_3,param_4,param_5,local_424);
      }
    }
    else {
      uVar7 = *(ulong *)(param_1 + 8);
      pbVar13 = *(byte **)(param_1 + 0x10);
      local_420[0] = 0;
      local_410 = 0;
      if ((*param_1 & 1) == 0) {
        pbVar13 = param_1 + 1;
        uVar7 = (ulong)(*param_1 >> 1);
      }
      FUN_00ffa164(&local_408,pbVar13,pbVar13 + uVar7,local_420);
      if (local_c8 == '\x02') {
        local_424[0] = 1;
        ppvVar10 = local_3f8;
        ppvVar2 = local_408;
      }
      else {
        if (local_c8 != '\x01') {
LAB_00f9e078:
                    /* try { // try from 00f9e078 to 00f9e07b has its CatchHandler @ 00f9e0a8 */
          FUN_00c5c824();
LAB_00f9e07c:
                    /* try { // try from 00f9e07c to 00f9e07f has its CatchHandler @ 00f9e0b8 */
          FUN_00c5c824();
          goto LAB_00f9e080;
        }
                    /* try { // try from 00f9dbd8 to 00f9dbfb has its CatchHandler @ 00f9e0a8 */
        uVar5 = FUN_00fc7998(&local_408,&local_3c8,param_2,param_4);
        uVar6 = FUN_00fc73e4(&local_3c8,param_3);
        if ((uVar5 & uVar6 & 1) == 0) {
LAB_00f9de00:
          local_424[0] = 1;
        }
        else {
          if (local_c8 != '\x01') {
            if (local_c8 == '\x02') {
                    /* try { // try from 00f9e070 to 00f9e077 has its CatchHandler @ 00f9e0b8 */
              FUN_00fa105c(&local_408);
              goto LAB_00f9e078;
            }
            goto LAB_00f9e07c;
          }
          if (lStack_300 - local_308 == 0x1d0) {
                    /* try { // try from 00f9dc2c to 00f9dc33 has its CatchHandler @ 00f9e0b8 */
            bVar4 = FUN_00fa0f6c(local_308,auStack_208,param_5);
            local_424[0] = ~bVar4 & 1;
          }
          else {
            if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) goto LAB_00f9de00;
                    /* try { // try from 00f9dde0 to 00f9ddfb has its CatchHandler @ 00f9e084 */
            FUN_0069c7cc(PTR_PTR_019a2ce8,1,"This codepaths only allows 1 IMU, actual: {}",0x2c,
                         (lStack_300 - local_308 >> 4) * 0x34f72c234f72c235);
            local_424[0] = 1;
          }
        }
        ppvVar10 = local_3f8;
        ppvVar2 = local_408;
        if (local_c8 != '\x02') {
          if (local_c8 != '\x01') goto LAB_00f9df64;
          FUN_00f9cfb8(auStack_248);
          FUN_00f99768(&local_3c8);
          FUN_0068d540(&local_3e0,local_3d8);
          ppvVar10 = ppvStack_3e8;
          ppvVar2 = local_3f8;
        }
      }
      if (((ulong)ppvVar2 & 1) != 0) {
        free(ppvVar10);
      }
    }
LAB_00f9df64:
    bVar3 = local_424[0] == 0;
    __ptr = local_a0;
  }
joined_r0x00f9db14:
  local_a0 = __ptr;
  if (__ptr != (undefined8 *)0x0) {
    pvVar8 = (void *)*__ptr;
    while (pvVar8 != (void *)0x0) {
      if ((void *)__ptr[2] == pvVar8) {
        *(undefined8 *)((long)pvVar8 + 8) = 0;
        pvVar8 = (void *)__ptr[4];
        goto joined_r0x00f9e000;
      }
      pvVar11 = *(void **)((long)pvVar8 + 0x10);
      free(pvVar8);
      *__ptr = pvVar11;
      pvVar8 = pvVar11;
    }
    pvVar8 = (void *)__ptr[4];
joined_r0x00f9e000:
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
    free(__ptr);
  }
  free(pvStack_88);
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return bVar3;
  }
LAB_00f9e080:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f9e190  FUN_00f9e190  size=7044

void FUN_00f9e190(double *param_1,long param_2,long param_3,undefined8 *param_4,byte *param_5,
                 undefined1 *param_6)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  byte *pbVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  byte *pbVar8;
  bool bVar9;
  size_t __n;
  long *plVar10;
  int *piVar11;
  long *plVar12;
  double *pdVar13;
  double *pdVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  long *plVar18;
  long lVar19;
  void *__dest;
  byte *pbVar20;
  double *pdVar21;
  double dVar22;
  ulong local_68;
  size_t sStack_60;
  void *local_58;
  
  FUN_01912490(param_2,"0");
  FUN_01912490(param_2 + 0x18,"0000-00-00T00:00:00");
  *(undefined8 *)(param_2 + 0x30) = 0;
  FUN_01912490(param_3,"Monterey");
  FUN_01912490(param_3 + 0x18,&DAT_0040e0d9);
  FUN_01912490(param_3 + 0x48,&DAT_0040e0d9);
  pbVar4 = (byte *)param_4[1];
  *param_4 = 0xffffffff;
  pbVar20 = (byte *)param_4[2];
  while (pbVar8 = pbVar20, pbVar8 != pbVar4) {
    pbVar20 = pbVar8 + -0x18;
    if ((*pbVar20 & 1) != 0) {
      free(*(void **)(pbVar8 + -8));
    }
  }
  param_4[2] = pbVar4;
  sVar6 = *(short *)((long)param_1 + 0x16);
  pdVar21 = param_1;
  if (sVar6 == 3) {
    uVar15 = (ulong)*(uint *)param_1;
    plVar10 = (long *)param_1[1];
    if (*(uint *)param_1 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 8) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"HeadSets") || (*plVar3 == 0x7374655364616548)) break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    bVar9 = plVar12 == plVar10 + uVar15 * 6;
    if (!bVar9) {
      pdVar21 = (double *)(plVar12 + 3);
    }
    if (*(short *)((long)pdVar21 + 0x16) != 4) goto LAB_00f9e350;
LAB_00f9e338:
    if (*(uint *)pdVar21 == 0) goto LAB_00f9e350;
    pdVar21 = (double *)pdVar21[1];
    if (sVar6 == 3) goto LAB_00f9e35c;
LAB_00f9e44c:
    if (bVar9) goto LAB_00f9fb68;
  }
  else {
    bVar9 = true;
    if (sVar6 == 4) goto LAB_00f9e338;
LAB_00f9e350:
    bVar9 = true;
    if (sVar6 != 3) goto LAB_00f9e44c;
LAB_00f9e35c:
    uVar15 = (ulong)*(uint *)param_1;
    plVar10 = (long *)param_1[1];
    if (*(uint *)param_1 == 0) goto LAB_00f9e44c;
    lVar19 = uVar15 * 0x30;
    plVar18 = plVar10 + uVar15 * 6;
    plVar12 = plVar10;
    do {
      iVar1 = (int)*plVar12;
      if ((*(ushort *)((long)plVar12 + 0x16) & 0x1000) != 0) {
        iVar1 = 0x15 - *(char *)((long)plVar12 + 0x15);
      }
      if (iVar1 == 0x15) {
        plVar3 = (long *)plVar12[1];
        if ((*(ushort *)((long)plVar12 + 0x16) & 0x1000) != 0) {
          plVar3 = plVar12;
        }
        if ((plVar3 == (long *)"CalibrationParameters") ||
           ((*plVar3 == 0x74617262696c6143 && plVar3[1] == 0x6d617261506e6f69) &&
            *(long *)((long)plVar3 + 0xd) == 0x73726574656d6172)) {
          plVar18 = plVar12;
          if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9e44c;
          goto LAB_00f9e428;
        }
      }
      lVar19 = lVar19 + -0x30;
      plVar12 = plVar12 + 6;
    } while (lVar19 != 0);
    if (plVar18 == plVar10 + uVar15 * 6) goto LAB_00f9e44c;
LAB_00f9e428:
    if (bVar9) {
      pdVar21 = (double *)(plVar18 + 3);
    }
  }
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    piVar11 = (int *)pdVar21[1];
    piVar16 = piVar11;
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
LAB_00f9e4fc:
      piVar17 = piVar16;
      if (piVar17 == piVar11 + uVar15 * 0xc) goto LAB_00f9e5b0;
    }
    else {
      lVar19 = uVar15 * 0x30;
      piVar17 = piVar11 + uVar15 * 0xc;
      do {
        iVar1 = *piVar16;
        if ((*(ushort *)((long)piVar16 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)piVar16 + 0x15);
        }
        if (iVar1 == 2) {
          piVar2 = *(int **)(piVar16 + 2);
          if ((*(ushort *)((long)piVar16 + 0x16) & 0x1000) != 0) {
            piVar2 = piVar16;
          }
          if ((piVar2 == (int *)0x3a75ce) || ((short)*piVar2 == 0x6469)) goto LAB_00f9e4fc;
        }
        lVar19 = lVar19 + -0x30;
        piVar16 = piVar16 + 0xc;
      } while (lVar19 != 0);
      if (piVar17 == piVar11 + uVar15 * 0xc) goto LAB_00f9e5b0;
    }
    uVar7 = *(ushort *)((long)piVar17 + 0x2e);
    pdVar13 = (double *)(piVar17 + 6);
    if ((uVar7 >> 10 & 1) == 0) goto LAB_00f9e5c4;
LAB_00f9e518:
    pdVar14 = (double *)pdVar13[1];
    if ((uVar7 & 0x1000) != 0) {
      pdVar14 = pdVar13;
    }
    __n = strlen((char *)pdVar14);
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_68);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00f9e578;
    }
    else {
      uVar15 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar15);
      local_68 = uVar15 | 1;
      sStack_60 = __n;
      local_58 = __dest;
LAB_00f9e578:
      memcpy(__dest,pdVar14,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    bVar5 = *(byte *)(param_3 + 0x30);
  }
  else {
LAB_00f9e5b0:
    *param_6 = 1;
    uVar7 = *(ushort *)((long)pdVar21 + 0x16);
    pdVar13 = pdVar21;
    if ((uVar7 >> 10 & 1) != 0) goto LAB_00f9e518;
LAB_00f9e5c4:
    *param_6 = 1;
    local_68 = 0;
    sStack_60 = 0;
    local_58 = (void *)0x0;
    bVar5 = *(byte *)(param_3 + 0x30);
  }
  if ((bVar5 & 1) != 0) {
    free(*(void **)(param_3 + 0x40));
  }
  *(void **)(param_3 + 0x40) = local_58;
  *(size_t *)(param_3 + 0x38) = sStack_60;
  *(ulong *)(param_3 + 0x30) = local_68;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar12 = (long *)pdVar21[1];
    plVar10 = plVar12;
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
LAB_00f9e6b4:
      plVar18 = plVar10;
      if (plVar18 == plVar12 + uVar15 * 6) goto LAB_00f9e6ec;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar12 + uVar15 * 6;
      do {
        iVar1 = (int)*plVar10;
        if ((*(ushort *)((long)plVar10 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar10 + 0x15);
        }
        if (iVar1 == 0xe) {
          plVar3 = (long *)plVar10[1];
          if ((*(ushort *)((long)plVar10 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar10;
          }
          if ((plVar3 == (long *)"imuCalibration") ||
             (*plVar3 == 0x62696c6143756d69 && *(long *)((long)plVar3 + 6) == 0x6e6f697461726269))
          goto LAB_00f9e6b4;
        }
        lVar19 = lVar19 + -0x30;
        plVar10 = plVar10 + 6;
      } while (lVar19 != 0);
      if (plVar18 == plVar12 + uVar15 * 6) goto LAB_00f9e6ec;
    }
    pdVar21 = (double *)(plVar18 + 3);
    sVar6 = *(short *)((long)plVar18 + 0x2e);
  }
  else {
LAB_00f9e6ec:
    *param_6 = 1;
    sVar6 = *(short *)((long)pdVar21 + 0x16);
  }
  if (sVar6 != 3) goto LAB_00f9fb68;
  uVar15 = (ulong)*(uint *)pdVar21;
  plVar12 = (long *)pdVar21[1];
  plVar10 = plVar12;
  if (*(uint *)pdVar21 == 0) {
    uVar15 = 0;
LAB_00f9e7b0:
    plVar18 = plVar10;
    if (plVar18 != plVar12 + uVar15 * 6) goto LAB_00f9e7c0;
LAB_00f9e7e8:
    *param_6 = 1;
    sVar6 = *(short *)((long)pdVar21 + 0x16);
    pdVar13 = pdVar21;
  }
  else {
    lVar19 = uVar15 * 0x30;
    plVar18 = plVar12 + uVar15 * 6;
    do {
      iVar1 = (int)*plVar10;
      if ((*(ushort *)((long)plVar10 + 0x16) & 0x1000) != 0) {
        iVar1 = 0x15 - *(char *)((long)plVar10 + 0x15);
      }
      if (iVar1 == 0xb) {
        plVar3 = (long *)plVar10[1];
        if ((*(ushort *)((long)plVar10 + 0x16) & 0x1000) != 0) {
          plVar3 = plVar10;
        }
        if ((plVar3 == (long *)"accelOffset") ||
           (*plVar3 == 0x66664f6c65636361 && *(long *)((long)plVar3 + 3) == 0x74657366664f6c65))
        goto LAB_00f9e7b0;
      }
      lVar19 = lVar19 + -0x30;
      plVar10 = plVar10 + 6;
    } while (lVar19 != 0);
    if (plVar18 == plVar12 + uVar15 * 6) goto LAB_00f9e7e8;
LAB_00f9e7c0:
    sVar6 = *(short *)((long)plVar18 + 0x2e);
    pdVar13 = (double *)(plVar18 + 3);
  }
  if ((sVar6 != 4) || (*(uint *)pdVar13 != 3)) goto LAB_00f9fb68;
  pdVar14 = (double *)pdVar13[1];
  uVar7 = *(ushort *)((long)pdVar14 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9e84c:
      dVar22 = (double)(long)*(int *)pdVar14;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9e84c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar14;
      }
      else {
        dVar22 = (double)(long)*pdVar14;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
    }
  }
  else {
    dVar22 = *pdVar14;
  }
  *(double *)(param_5 + 0x128) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9e8c4:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9e8c4;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0x130) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9e93c:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9e93c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x30);
  }
  *(double *)(param_5 + 0x138) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 10) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"gyroOffset") ||
             (*plVar3 == 0x7366664f6f727967 && (short)plVar3[1] == 0x7465)) break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9ea50;
    pdVar13 = (double *)(plVar12 + 3);
    sVar6 = *(short *)((long)plVar12 + 0x2e);
  }
  else {
LAB_00f9ea50:
    *param_6 = 1;
    sVar6 = *(short *)((long)pdVar21 + 0x16);
    pdVar13 = pdVar21;
  }
  if ((sVar6 != 4) || (*(uint *)pdVar13 != 3)) goto LAB_00f9fb68;
  pdVar14 = (double *)pdVar13[1];
  uVar7 = *(ushort *)((long)pdVar14 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9eab4:
      dVar22 = (double)(long)*(int *)pdVar14;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9eab4;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar14;
      }
      else {
        dVar22 = (double)(long)*pdVar14;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
    }
  }
  else {
    dVar22 = *pdVar14;
  }
  *(double *)(param_5 + 0x180) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9eb2c:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9eb2c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0x188) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9eba4:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9eba4;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x30);
  }
  *(double *)(param_5 + 400) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 0xb) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"accelMatrix") ||
             (*plVar3 == 0x74614d6c65636361 && *(long *)((long)plVar3 + 3) == 0x78697274614d6c65))
          break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9ecb8;
    pdVar13 = (double *)(plVar12 + 3);
  }
  else {
LAB_00f9ecb8:
    *param_6 = 1;
    pdVar13 = pdVar21;
  }
  if ((*(short *)((long)pdVar13 + 0x16) != 4) || (*(uint *)pdVar13 != 0x10)) goto LAB_00f9fb68;
  pdVar14 = (double *)pdVar13[1];
  uVar7 = *(ushort *)((long)pdVar14 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9ed1c:
      dVar22 = (double)(long)*(int *)pdVar14;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9ed1c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar14;
      }
      else {
        dVar22 = (double)(long)*pdVar14;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
    }
  }
  else {
    dVar22 = *pdVar14;
  }
  *(double *)(param_5 + 0x90) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9ed94:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9ed94;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0x98) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9ee0c:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9ee0c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x30);
  }
  *(double *)(param_5 + 0xa0) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x76);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9ee84:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x60);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9ee84;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x60);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x60);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x60));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x60);
  }
  *(double *)(param_5 + 0xa8) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x8e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9eefc:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x78);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9eefc;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x78);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x78);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x78));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x78);
  }
  *(double *)(param_5 + 0xb0) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xa6);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9ef74:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x90);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9ef74;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x90);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x90);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x90));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x90);
  }
  *(double *)(param_5 + 0xb8) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xd6);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9efec:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xc0);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9efec;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xc0);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xc0);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xc0));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xc0);
  }
  *(double *)(param_5 + 0xc0) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xee);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f064:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xd8);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f064;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xd8);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xd8);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xd8));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xd8);
  }
  *(double *)(param_5 + 200) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x106);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f0dc:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xf0);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f0dc;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xf0);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xf0);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xf0));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xf0);
  }
  *(double *)(param_5 + 0xd0) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 10) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"gyroMatrix") ||
             (*plVar3 == 0x7274614d6f727967 && (short)plVar3[1] == 0x7869)) break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9f1e4;
    pdVar13 = (double *)(plVar12 + 3);
  }
  else {
LAB_00f9f1e4:
    *param_6 = 1;
    pdVar13 = pdVar21;
  }
  if ((*(short *)((long)pdVar13 + 0x16) != 4) || (*(uint *)pdVar13 != 0x10)) goto LAB_00f9fb68;
  pdVar14 = (double *)pdVar13[1];
  uVar7 = *(ushort *)((long)pdVar14 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f248:
      dVar22 = (double)(long)*(int *)pdVar14;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f248;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar14;
      }
      else {
        dVar22 = (double)(long)*pdVar14;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
    }
  }
  else {
    dVar22 = *pdVar14;
  }
  *(double *)(param_5 + 0xd8) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f2c0:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f2c0;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0xe0) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f338:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f338;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x30);
  }
  *(double *)(param_5 + 0xe8) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x76);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f3b0:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x60);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f3b0;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x60);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x60);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x60));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x60);
  }
  *(double *)(param_5 + 0xf0) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x8e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f428:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x78);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f428;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x78);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x78);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x78));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x78);
  }
  *(double *)(param_5 + 0xf8) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xa6);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f4a0:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x90);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f4a0;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x90);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x90);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x90));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x90);
  }
  *(double *)(param_5 + 0x100) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xd6);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f518:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xc0);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f518;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xc0);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xc0);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xc0));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xc0);
  }
  *(double *)(param_5 + 0x108) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0xee);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f590:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xd8);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f590;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xd8);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xd8);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xd8));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xd8);
  }
  *(double *)(param_5 + 0x110) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x106);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f608:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0xf0);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f608;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0xf0);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0xf0);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0xf0));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0xf0);
  }
  *(double *)(param_5 + 0x118) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 0x16) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"calibrationTemperature") ||
             ((*plVar3 == 0x74617262696c6163 && plVar3[1] == 0x65706d65546e6f69) &&
              *(long *)((long)plVar3 + 0xe) == 0x6572757461726570)) break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9f738;
    pdVar13 = (double *)(plVar12 + 3);
  }
  else {
LAB_00f9f738:
    *param_6 = 1;
    pdVar13 = pdVar21;
  }
  uVar7 = *(ushort *)((long)pdVar13 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f780:
      dVar22 = (double)(long)(int)*(uint *)pdVar13;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f780;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar13;
      }
      else {
        dVar22 = (double)(long)*pdVar13;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar13);
    }
  }
  else {
    dVar22 = *pdVar13;
  }
  *(double *)(param_5 + 0x140) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 0x1c) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"accelTemperatureCoefficients") ||
             ((*plVar3 == 0x6d65546c65636361 && plVar3[1] == 0x6572757461726570) &&
              (plVar3[2] == 0x6963696666656f43 && (int)plVar3[3] == 0x73746e65))) break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9f8c0;
    pdVar13 = (double *)(plVar12 + 3);
  }
  else {
LAB_00f9f8c0:
    *param_6 = 1;
    pdVar13 = pdVar21;
  }
  if ((*(short *)((long)pdVar13 + 0x16) != 4) || (*(uint *)pdVar13 != 3)) goto LAB_00f9fb68;
  pdVar14 = (double *)pdVar13[1];
  uVar7 = *(ushort *)((long)pdVar14 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f924:
      dVar22 = (double)(long)*(int *)pdVar14;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f924;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar14;
      }
      else {
        dVar22 = (double)(long)*pdVar14;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
    }
  }
  else {
    dVar22 = *pdVar14;
  }
  *(double *)(param_5 + 0x148) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9f99c:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9f99c;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0x150) = dVar22;
  dVar22 = pdVar13[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9fa14:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9fa14;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x30);
  }
  *(double *)(param_5 + 0x158) = dVar22;
  if (*(short *)((long)pdVar21 + 0x16) == 3) {
    uVar15 = (ulong)*(uint *)pdVar21;
    plVar10 = (long *)pdVar21[1];
    if (*(uint *)pdVar21 == 0) {
      uVar15 = 0;
      plVar12 = plVar10;
    }
    else {
      lVar19 = uVar15 * 0x30;
      plVar18 = plVar10;
      do {
        iVar1 = (int)*plVar18;
        if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
        }
        if (iVar1 == 0xb) {
          plVar3 = (long *)plVar18[1];
          if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar18;
          }
          plVar12 = plVar18;
          if ((plVar3 == (long *)"imuPosition") ||
             (*plVar3 == 0x7469736f50756d69 && *(long *)((long)plVar3 + 3) == 0x6e6f697469736f50))
          break;
        }
        lVar19 = lVar19 + -0x30;
        plVar18 = plVar18 + 6;
        plVar12 = plVar10 + uVar15 * 6;
      } while (lVar19 != 0);
    }
    if (plVar12 == plVar10 + uVar15 * 6) goto LAB_00f9fb28;
    pdVar21 = (double *)(plVar12 + 3);
  }
  else {
LAB_00f9fb28:
    *param_6 = 1;
  }
  if ((*(short *)((long)pdVar21 + 0x16) != 4) || (*(uint *)pdVar21 != 3)) {
LAB_00f9fb68:
    *param_6 = 1;
    return;
  }
  pdVar13 = (double *)pdVar21[1];
  uVar7 = *(ushort *)((long)pdVar13 + 0x16);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9fbac:
      dVar22 = (double)(long)*(int *)pdVar13;
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9fbac;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)(ulong)*pdVar13;
      }
      else {
        dVar22 = (double)(long)*pdVar13;
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)pdVar13);
    }
  }
  else {
    dVar22 = *pdVar13;
  }
  *(double *)(param_5 + 0x78) = dVar22;
  dVar22 = pdVar21[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x2e);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
    }
    else {
LAB_00f9fc24:
      dVar22 = (double)(long)*(int *)((long)dVar22 + 0x18);
    }
  }
  else if (uVar7 == 0) {
    dVar22 = NAN;
  }
  else if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) != 0) goto LAB_00f9fc24;
    if ((uVar7 >> 6 & 1) == 0) {
      if ((uVar7 >> 7 & 1) == 0) {
        dVar22 = (double)*(ulong *)((long)dVar22 + 0x18);
      }
      else {
        dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x18);
      }
    }
    else {
      dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x18));
    }
  }
  else {
    dVar22 = *(double *)((long)dVar22 + 0x18);
  }
  *(double *)(param_5 + 0x80) = dVar22;
  dVar22 = pdVar21[1];
  uVar7 = *(ushort *)((long)dVar22 + 0x46);
  if ((uVar7 >> 9 & 1) == 0) {
    if ((uVar7 >> 5 & 1) == 0) {
      dVar22 = 0.0;
      *param_6 = 1;
      goto LAB_00f9fcd0;
    }
  }
  else {
    if (uVar7 == 0) {
      dVar22 = NAN;
      goto LAB_00f9fcd0;
    }
    if ((uVar7 >> 9 & 1) != 0) {
      dVar22 = *(double *)((long)dVar22 + 0x30);
      goto LAB_00f9fcd0;
    }
    if ((uVar7 >> 5 & 1) == 0) {
      if ((uVar7 >> 6 & 1) == 0) {
        if ((uVar7 >> 7 & 1) == 0) {
          dVar22 = (double)*(ulong *)((long)dVar22 + 0x30);
        }
        else {
          dVar22 = (double)(long)*(ulong *)((long)dVar22 + 0x30);
        }
      }
      else {
        dVar22 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar22 + 0x30));
      }
      goto LAB_00f9fcd0;
    }
  }
  dVar22 = (double)(long)*(int *)((long)dVar22 + 0x30);
LAB_00f9fcd0:
  *(double *)(param_5 + 0x88) = dVar22;
  if ((*param_5 & 1) == 0) {
    param_5[0] = 0;
    param_5[1] = 0;
  }
  else {
    **(undefined1 **)(param_5 + 0x10) = 0;
    param_5[8] = 0;
    param_5[9] = 0;
    param_5[10] = 0;
    param_5[0xb] = 0;
    param_5[0xc] = 0;
    param_5[0xd] = 0;
    param_5[0xe] = 0;
    param_5[0xf] = 0;
  }
  param_5[0x120] = 0;
  param_5[0x121] = 0;
  param_5[0x122] = 0;
  param_5[0x123] = 0;
  param_5[0x178] = 0;
  param_5[0x179] = 0;
  param_5[0x17a] = 0;
  param_5[0x17b] = 0;
  *(undefined8 *)(param_5 + 0x168) = *(undefined8 *)(param_5 + 0x160);
  *(undefined8 *)(param_5 + 0x1a0) = *(undefined8 *)(param_5 + 0x198);
  return;
}


// ==== 00f9fd14  FUN_00f9fd14  size=1092

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f9fd14(uint *param_1,undefined8 *param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong *puVar18;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong uStack_208;
  ulong local_200;
  void *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  void *pvStack_c0;
  void *local_b8;
  ulong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  void *local_88;
  void *local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  
  uVar12 = _DAT_0041aa68;
  uVar11 = _UNK_0041aa60;
  uVar10 = _DAT_0041aa58;
  uVar9 = _UNK_0041aa50;
  uVar8 = _DAT_0041aa48;
  uVar7 = _UNK_0041aa40;
  uVar6 = _DAT_0041aa38;
  uVar5 = _UNK_0041aa30;
  uVar4 = _DAT_0041aa28;
  if (*(short *)((long)param_1 + 0x16) == 3) {
    uVar14 = (ulong)*param_1;
    plVar13 = *(long **)(param_1 + 2);
    plVar16 = plVar13;
    if (*param_1 == 0) {
      uVar14 = 0;
LAB_00f9fdf4:
      plVar17 = plVar16;
      if (plVar17 == plVar13 + uVar14 * 6) goto LAB_00fa0070;
    }
    else {
      lVar15 = uVar14 * 0x30;
      plVar17 = plVar13 + uVar14 * 6;
      do {
        iVar2 = (int)*plVar16;
        if ((*(ushort *)((long)plVar16 + 0x16) & 0x1000) != 0) {
          iVar2 = 0x15 - *(char *)((long)plVar16 + 0x15);
        }
        if (iVar2 == 0xe) {
          plVar3 = (long *)plVar16[1];
          if ((*(ushort *)((long)plVar16 + 0x16) & 0x1000) != 0) {
            plVar3 = plVar16;
          }
          if ((plVar3 == (long *)"ImuCalibration") ||
             (*plVar3 == 0x62696c6143756d49 && *(long *)((long)plVar3 + 6) == 0x6e6f697461726269))
          goto LAB_00f9fdf4;
        }
        lVar15 = lVar15 + -0x30;
        plVar16 = plVar16 + 6;
      } while (lVar15 != 0);
      if (plVar17 == plVar13 + uVar14 * 6) goto LAB_00fa0070;
    }
    if (*param_3 == '\0') {
      puVar1 = (uint *)(plVar17 + 3);
      if (*(short *)((long)plVar17 + 0x2e) != 4) {
        FUN_00fa0e88(param_2,1);
        FUN_00fa1194(puVar1,*param_2,param_3);
        return;
      }
      if (*puVar1 == 0) {
        return;
      }
      lVar15 = 0;
      uVar14 = 0;
      do {
        uStack_208 = 0;
        local_210 = (void *)0x0;
        local_1f8 = (void *)0x0;
        local_200 = 0;
        uStack_218 = 0;
        local_220 = 0;
        local_1b0 = uVar12;
        uStack_1c8 = uVar9;
        local_1d0 = uVar8;
        uStack_1b8 = uVar11;
        uStack_1c0 = uVar10;
        uStack_1e8 = uVar5;
        local_1f0 = uVar4;
        uStack_1d8 = uVar7;
        uStack_1e0 = uVar6;
        local_1a8 = 0;
        uStack_1a0 = 0;
        local_198 = 0;
        local_150 = uVar12;
        uStack_168 = uVar9;
        local_170 = uVar8;
        uStack_158 = uVar11;
        uStack_160 = uVar10;
        uStack_188 = uVar5;
        local_190 = uVar4;
        uStack_178 = uVar7;
        uStack_180 = uVar6;
        local_108 = uVar12;
        uStack_120 = uVar9;
        local_128 = uVar8;
        uStack_110 = uVar11;
        uStack_118 = uVar10;
        uStack_140 = uVar5;
        local_148 = uVar4;
        uStack_130 = uVar7;
        uStack_138 = uVar6;
        local_100 = 0;
        uStack_78 = 0;
        local_80 = (void *)0x0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        local_88 = (void *)0x0;
        uStack_90 = 0;
        local_a8 = 0;
        pvStack_c0 = (void *)0x0;
        local_c8 = 0;
        local_b0 = 0;
        local_b8 = (void *)0x0;
        uStack_e0 = 0;
        local_e8 = 0;
        uStack_d0 = 0;
        uStack_d8 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
                    /* try { // try from 00f9ff18 to 00f9ff23 has its CatchHandler @ 00fa0158 */
        FUN_00fa1194(plVar17[4] + lVar15,&local_220,param_3);
        if (*param_3 != '\0') {
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            free(local_88);
          }
          if (pvStack_c0 != (void *)0x0) {
            local_b8 = pvStack_c0;
            free(pvStack_c0);
          }
          if ((uStack_208 & 1) != 0) {
            free(local_1f8);
          }
          if ((local_220 & 1) == 0) {
            return;
          }
          free(local_210);
          return;
        }
        puVar18 = (ulong *)param_2[1];
        if (puVar18 < (ulong *)param_2[2]) {
          puVar18[2] = (ulong)local_210;
          puVar18[1] = uStack_218;
          *puVar18 = local_220;
          uStack_218 = 0;
          local_210 = (void *)0x0;
          local_220 = 0;
          puVar18[5] = (ulong)local_1f8;
          puVar18[4] = local_200;
          puVar18[3] = uStack_208;
          local_200 = 0;
          local_1f8 = (void *)0x0;
          uStack_208 = 0;
          memcpy(puVar18 + 6,&local_1f0,0x130);
          puVar18[0x2d] = 0;
          puVar18[0x2e] = 0;
          puVar18[0x2c] = 0;
          puVar18[0x2c] = (ulong)pvStack_c0;
          puVar18[0x2d] = (ulong)local_b8;
          puVar18[0x2e] = local_b0;
          pvStack_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_b0 = 0;
          puVar18[0x30] = uStack_a0;
          puVar18[0x2f] = CONCAT44(uStack_a4,local_a8);
          puVar18[0x32] = uStack_90;
          puVar18[0x31] = uStack_98;
          puVar18[0x34] = 0;
          puVar18[0x35] = 0;
          puVar18[0x33] = 0;
          puVar18[0x33] = (ulong)local_88;
          puVar18[0x34] = (ulong)local_80;
          puVar18[0x35] = uStack_78;
          local_88 = (void *)0x0;
          local_80 = (void *)0x0;
          uStack_78 = 0;
          puVar18[0x37] = uStack_68;
          puVar18[0x36] = local_70;
          param_2[1] = puVar18 + 0x38;
        }
        else {
                    /* try { // try from 00fa0008 to 00fa0013 has its CatchHandler @ 00fa0158 */
          FUN_00fa4f20(param_2,&local_220);
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            free(local_88);
          }
        }
        if (pvStack_c0 != (void *)0x0) {
          local_b8 = pvStack_c0;
          free(pvStack_c0);
        }
        if ((uStack_208 & 1) != 0) {
          free(local_1f8);
        }
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        uVar14 = uVar14 + 1;
        lVar15 = lVar15 + 0x18;
      } while (uVar14 < *puVar1);
      return;
    }
  }
  else {
LAB_00fa0070:
    *param_3 = '\x01';
  }
  if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) {
    return;
  }
  thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,*(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                     "Calibration must have ImuCalibration node.",0x2a);
  return;
}


// ==== 00fa01c8  FUN_00fa01c8  size=720

void FUN_00fa01c8(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *pbVar14;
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
  undefined1 auStack_1b8 [304];
  undefined6 uStack_88;
  undefined2 local_82;
  undefined6 uStack_80;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  bVar4 = *param_1;
  bVar5 = param_1[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
  uStack_78 = (undefined6)*(undefined8 *)(param_1 + 2);
  local_72 = (undefined2)((ulong)*(undefined8 *)(param_1 + 2) >> 0x30);
  uVar9 = *(undefined8 *)(param_1 + 0x10);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  pbVar14 = param_1 + 0x18;
  bVar3 = *pbVar14;
  bVar6 = param_1[0x19];
  uStack_80 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x10);
  uStack_88 = (undefined6)*(undefined8 *)(param_1 + 0x1a);
  local_82 = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x1a) >> 0x30);
  uVar10 = *(undefined8 *)(param_1 + 0x28);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  pbVar14[4] = 0;
  pbVar14[5] = 0;
  pbVar14[6] = 0;
  pbVar14[7] = 0;
  memcpy(auStack_1b8,param_1 + 0x30,0x130);
  uVar26 = *(undefined8 *)(param_1 + 0x168);
  uVar25 = *(undefined8 *)(param_1 + 0x160);
  uVar11 = *(undefined8 *)(param_1 + 0x170);
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  uVar23 = *(undefined8 *)(param_1 + 0x180);
  uVar20 = *(undefined8 *)(param_1 + 0x178);
  uVar18 = *(undefined8 *)(param_1 + 400);
  uVar15 = *(undefined8 *)(param_1 + 0x188);
  pbVar1 = param_1 + 0x198;
  pbVar2 = param_1 + 0x160;
  uVar12 = *(undefined8 *)(param_1 + 0x1a8);
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ac] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1af] = 0;
  uVar19 = *(undefined8 *)(param_1 + 0x1b8);
  uVar16 = *(undefined8 *)(param_1 + 0x1b0);
  uVar24 = *(undefined8 *)(param_1 + 0x1a0);
  uVar21 = *(undefined8 *)pbVar1;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  uVar17 = *(undefined8 *)param_2;
  uVar13 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)param_1 = uVar17;
  *(undefined8 *)(param_1 + 0x10) = uVar13;
  param_2[0] = 0;
  param_2[1] = 0;
  if ((*pbVar14 & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar17 = *(undefined8 *)(param_2 + 0x20);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar17;
  *(undefined8 *)pbVar14 = uVar13;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  memcpy(param_1 + 0x30,param_2 + 0x30,0x130);
  pvVar8 = *(void **)pbVar2;
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_1 + 0x168) = pvVar8;
    free(pvVar8);
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    param_1[0x168] = 0;
    param_1[0x169] = 0;
    param_1[0x16a] = 0;
    param_1[0x16b] = 0;
    param_1[0x16c] = 0;
    param_1[0x16d] = 0;
    param_1[0x16e] = 0;
    param_1[0x16f] = 0;
    param_1[0x170] = 0;
    param_1[0x171] = 0;
    param_1[0x172] = 0;
    param_1[0x173] = 0;
    param_1[0x174] = 0;
    param_1[0x175] = 0;
    param_1[0x176] = 0;
    param_1[0x177] = 0;
  }
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
  param_2[0x160] = 0;
  param_2[0x161] = 0;
  param_2[0x162] = 0;
  param_2[0x163] = 0;
  param_2[0x164] = 0;
  param_2[0x165] = 0;
  param_2[0x166] = 0;
  param_2[0x167] = 0;
  param_2[0x168] = 0;
  param_2[0x169] = 0;
  param_2[0x16a] = 0;
  param_2[0x16b] = 0;
  param_2[0x16c] = 0;
  param_2[0x16d] = 0;
  param_2[0x16e] = 0;
  param_2[0x16f] = 0;
  param_2[0x170] = 0;
  param_2[0x171] = 0;
  param_2[0x172] = 0;
  param_2[0x173] = 0;
  param_2[0x174] = 0;
  param_2[0x175] = 0;
  param_2[0x176] = 0;
  param_2[0x177] = 0;
  uVar22 = *(undefined8 *)(param_2 + 0x178);
  uVar17 = *(undefined8 *)(param_2 + 400);
  uVar13 = *(undefined8 *)(param_2 + 0x188);
  pbVar2 = param_2 + 0x198;
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x180);
  *(undefined8 *)(param_1 + 0x178) = uVar22;
  *(undefined8 *)(param_1 + 400) = uVar17;
  *(undefined8 *)(param_1 + 0x188) = uVar13;
  pvVar8 = *(void **)(param_1 + 0x198);
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_1 + 0x1a0) = pvVar8;
    free(pvVar8);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar1[4] = 0;
    pbVar1[5] = 0;
    pbVar1[6] = 0;
    pbVar1[7] = 0;
    param_1[0x1a0] = 0;
    param_1[0x1a1] = 0;
    param_1[0x1a2] = 0;
    param_1[0x1a3] = 0;
    param_1[0x1a4] = 0;
    param_1[0x1a5] = 0;
    param_1[0x1a6] = 0;
    param_1[0x1a7] = 0;
    param_1[0x1a8] = 0;
    param_1[0x1a9] = 0;
    param_1[0x1aa] = 0;
    param_1[0x1ab] = 0;
    param_1[0x1ac] = 0;
    param_1[0x1ad] = 0;
    param_1[0x1ae] = 0;
    param_1[0x1af] = 0;
  }
  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
  param_2[0x1a0] = 0;
  param_2[0x1a1] = 0;
  param_2[0x1a2] = 0;
  param_2[0x1a3] = 0;
  param_2[0x1a4] = 0;
  param_2[0x1a5] = 0;
  param_2[0x1a6] = 0;
  param_2[0x1a7] = 0;
  param_2[0x1a8] = 0;
  param_2[0x1a9] = 0;
  param_2[0x1aa] = 0;
  param_2[0x1ab] = 0;
  param_2[0x1ac] = 0;
  param_2[0x1ad] = 0;
  param_2[0x1ae] = 0;
  param_2[0x1af] = 0;
  uVar13 = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1b0) = uVar13;
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  *param_2 = bVar4;
  param_2[1] = bVar5;
  *(ulong *)(param_2 + 8) = CONCAT62(uStack_70,local_72);
  *(ulong *)(param_2 + 2) = CONCAT26(local_72,uStack_78);
  *(undefined8 *)(param_2 + 0x10) = uVar9;
  if ((param_2[0x18] & 1) != 0) {
    free(*(void **)(param_2 + 0x28));
  }
  param_2[0x18] = bVar3;
  param_2[0x19] = bVar6;
  *(ulong *)(param_2 + 0x20) = CONCAT62(uStack_80,local_82);
  *(ulong *)(param_2 + 0x1a) = CONCAT26(local_82,uStack_88);
  *(undefined8 *)(param_2 + 0x28) = uVar10;
  memcpy(param_2 + 0x30,auStack_1b8,0x130);
  pvVar8 = *(void **)(param_2 + 0x160);
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_2 + 0x168) = pvVar8;
    free(pvVar8);
  }
  *(undefined8 *)(param_2 + 0x168) = uVar26;
  *(undefined8 *)(param_2 + 0x160) = uVar25;
  *(undefined8 *)(param_2 + 0x170) = uVar11;
  *(undefined8 *)(param_2 + 0x180) = uVar23;
  *(undefined8 *)(param_2 + 0x178) = uVar20;
  *(undefined8 *)(param_2 + 400) = uVar18;
  *(undefined8 *)(param_2 + 0x188) = uVar15;
  pvVar8 = *(void **)(param_2 + 0x198);
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_2 + 0x1a0) = pvVar8;
    free(pvVar8);
  }
  *(undefined8 *)(param_2 + 0x1a0) = uVar24;
  *(undefined8 *)pbVar2 = uVar21;
  *(undefined8 *)(param_2 + 0x1a8) = uVar12;
  *(undefined8 *)(param_2 + 0x1b8) = uVar19;
  *(undefined8 *)(param_2 + 0x1b0) = uVar16;
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fa0498  FUN_00fa0498  size=340

/* WARNING: Type propagation algorithm not settling */

uint FUN_00fa0498(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 local_110;
  byte *pbStack_108;
  byte *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  undefined8 local_80;
  void *pvStack_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  void *local_48;
  
  local_f0 = &local_e8;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_58 = 0;
  local_60 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_50 = 0;
  pvStack_78 = (void *)0x0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  pbStack_108 = (byte *)0x0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (byte *)0x0;
                    /* try { // try from 00fa04d8 to 00fa04e7 has its CatchHandler @ 00fa05ec */
  uVar3 = FUN_00fa06e8(param_1,&local_70,&local_d0,&local_110,param_2);
  FUN_006db894(&local_f0,local_e8);
  pbVar2 = pbStack_108;
  pbVar4 = local_100;
  if (pbStack_108 != (byte *)0x0) {
    while (pbVar1 = pbVar4, pbVar1 != pbVar2) {
      pbVar4 = pbVar1 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    local_100 = pbVar2;
    free(pbStack_108);
  }
  if ((local_88 & 1) != 0) {
    free(pvStack_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((uStack_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((uStack_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return uVar3 & 1;
}


// ==== 00fa06e8  FUN_00fa06e8  size=1708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00fa06e8(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5)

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
  bool bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  void *pvVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  long lVar19;
  void *pvVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte local_424 [4];
  undefined1 local_420 [16];
  undefined1 local_410;
  byte local_408;
  undefined1 uStack_407;
  undefined6 uStack_406;
  byte *pbStack_400;
  byte *local_3f8;
  ulong local_3f0;
  void **ppvStack_3e8;
  void *local_3e0;
  ulong local_3d8;
  undefined8 uStack_3d0;
  void *local_3c8;
  undefined2 local_3c0;
  undefined6 uStack_3be;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  long local_308;
  long lStack_300;
  undefined1 auStack_248 [64];
  undefined1 auStack_208 [320];
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  puStack_a8 = (undefined8 *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_70 = 0x400;
  local_68 = 0;
  local_60 = 0;
  puStack_a8 = (undefined8 *)FUN_0068b3fc(0x28);
  puStack_a8[3] = 0;
  puStack_a8[4] = 0;
  puStack_a8[1] = 0x10000;
  puStack_a8[2] = 0;
  *puStack_a8 = 0;
                    /* try { // try from 00fa0760 to 00fa076b has its CatchHandler @ 00fa0da0 */
  local_a0 = puStack_a8;
  uVar15 = FUN_01766ef8(param_1,&local_c0);
  if ((uVar15 & 1) == 0) {
    bVar11 = false;
    puVar21 = local_a0;
  }
  else {
    local_424[0] = 0;
                    /* try { // try from 00fa0774 to 00fa07af has its CatchHandler @ 00fa0da4 */
    uVar15 = FUN_00fa9a9c(&local_c0);
    if ((uVar15 & 1) == 0) {
                    /* try { // try from 00fa07e8 to 00fa07f7 has its CatchHandler @ 00fa0d9c */
      FUN_00fa7ed8(&local_408,&local_c0,local_424);
      if ((*param_2 & 1) != 0) {
        free(*(void **)(param_2 + 0x10));
      }
      *(byte **)(param_2 + 0x10) = local_3f8;
      *(byte **)(param_2 + 8) = pbStack_400;
      *(ulong *)param_2 = CONCAT62(uStack_406,CONCAT11(uStack_407,local_408));
      local_408 = 0;
      uStack_407 = 0;
      if ((*(ulong *)(param_2 + 0x18) & 1) != 0) {
        free(*(void **)(param_2 + 0x28));
      }
      *(void **)(param_2 + 0x28) = local_3e0;
      *(void ***)(param_2 + 0x20) = ppvStack_3e8;
      *(ulong *)(param_2 + 0x18) = local_3f0;
      local_3f0 = local_3f0 & 0xffffffffffff0000;
      *(ulong *)(param_2 + 0x30) = local_3d8;
      if ((local_408 & 1) != 0) {
        free(local_3f8);
      }
      if (local_424[0] == 0) {
                    /* try { // try from 00fa0a1c to 00fa0a2b has its CatchHandler @ 00fa0d98 */
        FUN_00fa84c8(&local_408,&local_c0,local_424);
        if ((*param_3 & 1) != 0) {
          free(*(void **)(param_3 + 0x10));
        }
        *(byte **)(param_3 + 0x10) = local_3f8;
        *(byte **)(param_3 + 8) = pbStack_400;
        *(ulong *)param_3 = CONCAT62(uStack_406,CONCAT11(uStack_407,local_408));
        local_408 = 0;
        uStack_407 = 0;
        if ((*(ulong *)(param_3 + 0x18) & 1) != 0) {
          free(*(void **)(param_3 + 0x28));
        }
        *(void **)(param_3 + 0x28) = local_3e0;
        *(void ***)(param_3 + 0x20) = ppvStack_3e8;
        *(ulong *)(param_3 + 0x18) = local_3f0;
        local_3f0 = local_3f0 & 0xffffffffffff0000;
        if ((*(ulong *)(param_3 + 0x30) & 1) != 0) {
          free(*(void **)(param_3 + 0x40));
        }
        *(void **)(param_3 + 0x40) = local_3c8;
        *(undefined8 *)(param_3 + 0x38) = uStack_3d0;
        *(ulong *)(param_3 + 0x30) = local_3d8;
        local_3d8 = local_3d8 & 0xffffffffffff0000;
        bVar12 = 0;
        if ((param_3[0x48] & 1) != 0) {
          free(*(void **)(param_3 + 0x58));
          bVar12 = (byte)local_3d8;
        }
        *(undefined8 *)(param_3 + 0x58) = local_3b0;
        *(undefined8 *)(param_3 + 0x50) = uStack_3b8;
        *(ulong *)(param_3 + 0x48) = CONCAT62(uStack_3be,local_3c0);
        local_3c0 = 0;
        if ((bVar12 & 1) != 0) {
          free(local_3c8);
        }
        if ((local_3f0 & 1) != 0) {
          free(local_3e0);
        }
        if ((local_408 & 1) != 0) {
          free(local_3f8);
        }
                    /* try { // try from 00fa0b00 to 00fa0b13 has its CatchHandler @ 00fa0d94 */
        FUN_00fa8d40(&local_408,&local_c0,local_424);
        *param_4 = CONCAT62(uStack_406,CONCAT11(uStack_407,local_408));
        puVar21 = param_4 + 1;
        pbVar22 = (byte *)*puVar21;
        if (pbVar22 != (byte *)0x0) {
          pbVar17 = (byte *)param_4[2];
          pbVar23 = pbVar22;
          if (pbVar17 != pbVar22) {
            do {
              pbVar23 = pbVar17 + -0x18;
              if ((*pbVar23 & 1) != 0) {
                free(*(void **)(pbVar17 + -8));
              }
              pbVar17 = pbVar23;
            } while (pbVar22 != pbVar23);
            pbVar23 = (byte *)*puVar21;
          }
          param_4[2] = pbVar22;
          free(pbVar23);
          *puVar21 = 0;
          param_4[2] = 0;
          param_4[3] = 0;
        }
        param_4[2] = local_3f8;
        param_4[1] = pbStack_400;
        param_4[3] = local_3f0;
        pbStack_400 = (byte *)0x0;
        local_3f8 = (byte *)0x0;
        local_3f0 = 0;
        puVar21 = param_4 + 5;
        FUN_006db894(param_4 + 4,*puVar21);
        param_4[4] = ppvStack_3e8;
        param_4[5] = local_3e0;
        param_4[6] = local_3d8;
        if (local_3d8 == 0) {
          param_4[4] = puVar21;
        }
        else {
          *(undefined8 **)((long)local_3e0 + 0x10) = puVar21;
          ppvStack_3e8 = &local_3e0;
          local_3e0 = (void *)0x0;
          local_3d8 = 0;
        }
        FUN_006db894(&ppvStack_3e8,local_3e0);
        pbVar22 = pbStack_400;
        pbVar23 = local_3f8;
        if (pbStack_400 != (byte *)0x0) {
          while (pbVar17 = pbVar23, pbVar17 != pbVar22) {
            pbVar23 = pbVar17 + -0x18;
            if ((*pbVar23 & 1) != 0) {
              free(*(void **)(pbVar17 + -8));
            }
          }
          local_3f8 = pbVar22;
          free(pbStack_400);
        }
                    /* try { // try from 00fa0cc4 to 00fa0cd3 has its CatchHandler @ 00fa0da4 */
        FUN_00f9fd14(&local_c0,param_5,local_424);
      }
      else {
        local_424[0] = 0;
                    /* try { // try from 00fa0874 to 00fa089b has its CatchHandler @ 00fa0da4 */
        FUN_00fa0e88(param_5,1);
        FUN_00f9e190(&local_c0,param_2,param_3,param_4,*param_5,local_424);
      }
    }
    else {
      uVar15 = *(ulong *)(param_1 + 8);
      pbVar22 = *(byte **)(param_1 + 0x10);
      local_420[0] = 0;
      local_410 = 0;
      if ((*param_1 & 1) == 0) {
        pbVar22 = param_1 + 1;
        uVar15 = (ulong)(*param_1 >> 1);
      }
      FUN_00ffa164(&local_408,pbVar22,pbVar22 + uVar15,local_420);
      if (local_c8 == '\x02') {
        local_424[0] = 1;
      }
      else {
        if (local_c8 != '\x01') {
LAB_00fa0d88:
          FUN_00c5c824();
LAB_00fa0d8c:
          FUN_00c5c824();
          goto LAB_00fa0d90;
        }
                    /* try { // try from 00fa08b0 to 00fa0913 has its CatchHandler @ 00fa0db0 */
        uVar13 = FUN_00fc7998(&local_408,&local_3c8,param_2,param_4);
        uVar14 = FUN_00fc73e4(&local_3c8,param_3);
        if ((uVar13 & uVar14 & 1) == 0) {
          local_424[0] = 1;
        }
        else {
          if (local_c8 != '\x01') {
            if (local_c8 == '\x02') {
                    /* try { // try from 00fa0d80 to 00fa0d8f has its CatchHandler @ 00fa0db0 */
              FUN_00fa105c(&local_408);
              goto LAB_00fa0d88;
            }
            goto LAB_00fa0d8c;
          }
          FUN_00fa5264(param_5,(lStack_300 - local_308 >> 4) * 0x34f72c234f72c235);
          if (local_308 == lStack_300) {
            bVar12 = 0;
          }
          else {
            lVar19 = local_308;
            do {
              uVar10 = _DAT_0041aa68;
              uVar9 = _UNK_0041aa60;
              uVar8 = _DAT_0041aa58;
              uVar7 = _UNK_0041aa50;
              uVar6 = _DAT_0041aa48;
              uVar5 = _UNK_0041aa40;
              uVar4 = _DAT_0041aa38;
              uVar3 = _UNK_0041aa30;
              uVar2 = _DAT_0041aa28;
              puVar21 = (undefined8 *)param_5[1];
              if (puVar21 < (undefined8 *)param_5[2]) {
                puVar21[0x2d] = 0;
                puVar21[0x2c] = 0;
                puVar21[0x2f] = 0;
                puVar21[0x2e] = 0;
                puVar21[0x29] = 0;
                puVar21[0x28] = 0;
                puVar21[0x2b] = 0;
                puVar21[0x2a] = 0;
                puVar21[0x25] = 0;
                puVar21[0x24] = 0;
                puVar21[0x27] = 0;
                puVar21[0x26] = 0;
                puVar21[0x21] = 0;
                puVar21[0x20] = 0;
                puVar21[0x23] = 0;
                puVar21[0x22] = 0;
                puVar21[0x1d] = 0;
                puVar21[0x1c] = 0;
                puVar21[0x1f] = 0;
                puVar21[0x1e] = 0;
                puVar21[0x13] = 0;
                puVar21[0x12] = 0;
                puVar21[0x15] = 0;
                puVar21[0x14] = 0;
                puVar21[0x17] = 0;
                puVar21[0x16] = 0;
                puVar21[0x19] = 0;
                puVar21[0x18] = 0;
                puVar21[0x11] = 0;
                puVar21[0x10] = 0;
                puVar21[0x13] = uVar3;
                puVar21[0x12] = uVar2;
                puVar21[7] = 0;
                puVar21[6] = 0;
                puVar21[9] = 0;
                puVar21[8] = 0;
                puVar21[0xb] = 0;
                puVar21[10] = 0;
                puVar21[0xd] = 0;
                puVar21[0xc] = 0;
                puVar21[3] = 0;
                puVar21[2] = 0;
                puVar21[5] = 0;
                puVar21[4] = 0;
                puVar21[1] = 0;
                *puVar21 = 0;
                puVar21[0x10] = 0;
                puVar21[0x11] = 0;
                puVar21[7] = uVar3;
                puVar21[6] = uVar2;
                puVar21[9] = uVar5;
                puVar21[8] = uVar4;
                puVar21[0xd] = uVar9;
                puVar21[0xc] = uVar8;
                puVar21[0xf] = 0;
                puVar21[0xe] = 0;
                puVar21[0xb] = uVar7;
                puVar21[10] = uVar6;
                puVar21[0xe] = uVar10;
                puVar21[0xf] = 0;
                puVar21[0x19] = uVar9;
                puVar21[0x18] = uVar8;
                puVar21[0x1b] = 0;
                puVar21[0x1a] = 0;
                puVar21[0x15] = uVar5;
                puVar21[0x14] = uVar4;
                puVar21[0x17] = uVar7;
                puVar21[0x16] = uVar6;
                puVar21[0x1a] = uVar10;
                puVar21[0x23] = uVar10;
                puVar18 = puVar21 + 0x38;
                puVar21[0x22] = uVar9;
                puVar21[0x21] = uVar8;
                puVar21[0x20] = uVar7;
                puVar21[0x1f] = uVar6;
                puVar21[0x1e] = uVar5;
                puVar21[0x1d] = uVar4;
                puVar21[0x1c] = uVar3;
                puVar21[0x1b] = uVar2;
                *(undefined4 *)(puVar21 + 0x24) = 0;
                puVar21[0x31] = 0;
                puVar21[0x30] = 0;
                puVar21[0x33] = 0;
                puVar21[0x32] = 0;
                puVar21[0x35] = 0;
                puVar21[0x34] = 0;
                puVar21[0x37] = 0;
                puVar21[0x36] = 0;
                puVar21[0x26] = 0;
                puVar21[0x25] = 0;
                puVar21[0x28] = 0;
                puVar21[0x27] = 0;
                puVar21[0x2a] = 0;
                puVar21[0x29] = 0;
                puVar21[0x2c] = 0;
                puVar21[0x2b] = 0;
                puVar21[0x2e] = 0;
                puVar21[0x2d] = 0;
                *(undefined4 *)(puVar21 + 0x2f) = 0;
                param_5[1] = puVar18;
              }
              else {
                    /* try { // try from 00fa09e4 to 00fa09ff has its CatchHandler @ 00fa0dac */
                FUN_00fa5414(param_5);
                puVar18 = (undefined8 *)param_5[1];
              }
              bVar12 = FUN_00fa0f6c(lVar19,auStack_208,puVar18 + -0x38);
              bVar11 = lStack_300 + -0x1d0 != lVar19;
              lVar19 = lVar19 + 0x1d0;
            } while ((bVar11 & bVar12) != 0);
            bVar12 = bVar12 ^ 1;
          }
          local_424[0] = bVar12 & 1;
        }
        if (local_c8 != '\x02') {
          if (local_c8 == '\x01') {
            FUN_00f9cfb8(auStack_248);
            FUN_00f99768(&local_3c8);
            FUN_0068d540(&local_3e0,local_3d8);
            if (((ulong)local_3f8 & 1) != 0) {
              free(ppvStack_3e8);
            }
          }
          goto LAB_00fa0cd4;
        }
      }
      if ((local_408 & 1) != 0) {
        free(local_3f8);
      }
    }
LAB_00fa0cd4:
    bVar11 = local_424[0] == 0;
    puVar21 = local_a0;
  }
  local_a0 = puVar21;
  if (puVar21 != (undefined8 *)0x0) {
    pvVar16 = (void *)*puVar21;
    while (pvVar16 != (void *)0x0) {
      if ((void *)puVar21[2] == pvVar16) {
        *(undefined8 *)((long)pvVar16 + 8) = 0;
        pvVar16 = (void *)puVar21[4];
        goto joined_r0x00fa0d70;
      }
      pvVar20 = *(void **)((long)pvVar16 + 0x10);
      free(pvVar16);
      *puVar21 = pvVar20;
      pvVar16 = pvVar20;
    }
    pvVar16 = (void *)puVar21[4];
joined_r0x00fa0d70:
    if (pvVar16 != (void *)0x0) {
      free(pvVar16);
    }
    free(puVar21);
  }
  free(pvStack_88);
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return bVar11;
  }
LAB_00fa0d90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fa0e88  FUN_00fa0e88  size=228

void FUN_00fa0e88(long *param_1,ulong param_2)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar5 = lVar4 * 0x6db6db6db6db6db7;
  if (param_2 <= uVar5) {
    if (param_2 <= uVar5 && uVar5 - param_2 != 0) {
      pbVar6 = (byte *)(*param_1 + param_2 * 0x1c0);
      pbVar7 = (byte *)param_1[1];
      while (pbVar2 = pbVar7, pbVar2 != pbVar6) {
        pvVar3 = *(void **)(pbVar2 + -0x28);
        if (pvVar3 != (void *)0x0) {
          *(void **)(pbVar2 + -0x20) = pvVar3;
          free(pvVar3);
        }
        pvVar3 = *(void **)(pbVar2 + -0x60);
        if (pvVar3 != (void *)0x0) {
          *(void **)(pbVar2 + -0x58) = pvVar3;
          free(pvVar3);
        }
        pbVar7 = pbVar2 + -0x1c0;
        if ((pbVar2[-0x1a8] & 1) == 0) {
          bVar1 = *pbVar7;
        }
        else {
          free(*(void **)(pbVar2 + -0x198));
          bVar1 = *pbVar7;
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)(pbVar2 + -0x1b0));
        }
      }
      param_1[1] = (long)pbVar6;
    }
    return;
  }
  FUN_00fa56b0(param_1,param_2 + lVar4 * -0x6db6db6db6db6db7);
  return;
}


// ==== 00fa0f6c  FUN_00fa0f6c  size=240

undefined8 FUN_00fa0f6c(byte *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  byte *pbVar5;
  
  lVar1 = FUN_006a0c74(param_2,param_1);
  if (param_2 + 8 == lVar1) {
    if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) {
      return 0;
    }
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar5 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    pcVar3 = "Cannot find IMU in config with label {}!";
    uVar4 = 0x28;
  }
  else {
    uVar2 = FUN_00fc6ff8(param_1,lVar1 + 0x38,param_3);
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) {
      return 0;
    }
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar5 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    pcVar3 = "Error while converting IMU calib with label {}!";
    uVar4 = 0x2f;
  }
  FUN_0069cf20(PTR_PTR_019a2ce8,1,pcVar3,uVar4,pbVar5,uVar2);
  return 0;
}


// ==== 00fa105c  FUN_00fa105c  size=124

void FUN_00fa105c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined *local_40;
  ulong local_38;
  undefined8 uStack_30;
  void *local_28;
  
  FUN_01911874(&local_58,param_1);
  local_28 = local_48;
  uStack_30 = uStack_50;
  local_38 = local_58;
  local_58 = 0;
  uStack_50 = 0;
  puVar1 = PTR_DAT_019a2cf8 + 0x10;
  local_48 = (void *)0x0;
                    /* try { // try from 00fa1098 to 00fa109f has its CatchHandler @ 00fa10a0 */
  local_40 = puVar1;
  uVar2 = FUN_00fa10d8(&local_40);
                    /* catch() { ... } // from try @ 00fa1098 with catch @ 00fa10a0 */
  local_40 = puVar1;
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  FUN_0068f824(&local_40);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00fa10d8  FUN_00fa10d8  size=76

void FUN_00fa10d8(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_01920e78(0x20);
  *plVar1 = (long)(PTR_DAT_019a2cf8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar1,PTR_DAT_019a2d00,PTR_FUN_019a2d08);
}


