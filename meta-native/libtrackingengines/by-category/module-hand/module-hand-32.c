// module-hand part 32 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e6539c  FUN_00e6539c  [none]
//   00e65630  FUN_00e65630  [none]
//   00e65b70  FUN_00e65b70  [none]
//   00e65fc0  FUN_00e65fc0  [none]
//   00e66044  FUN_00e66044  [none]
//   00e661e4  FUN_00e661e4  [none]
//   00e6653c  FUN_00e6653c  [none]
//   00e66a1c  FUN_00e66a1c  [none]
//   00e66b8c  FUN_00e66b8c  [none]
//   00e66e70  FUN_00e66e70  [none]
//   00e66ff8  FUN_00e66ff8  [none]
//   00e6709c  FUN_00e6709c  [none]
//   00e67224  FUN_00e67224  [none]
//   00e672c8  FUN_00e672c8  [none]
//   00e67488  FUN_00e67488  [none]
//   00e67610  FUN_00e67610  [none]
//   00e677c4  FUN_00e677c4  [none]
//   00e678a8  FUN_00e678a8  [none]
//   00e67c08  FUN_00e67c08  [none]
//   00e67e14  FUN_00e67e14  [none]
//   00e6802c  FUN_00e6802c  [none]
//   00e69248  FUN_00e69248  [none]
//   00e6aa50  FUN_00e6aa50  [none]
//   00e6aa9c  FUN_00e6aa9c  [none]
//   00e6b42c  FUN_00e6b42c  [none]
//   00e6b48c  FUN_00e6b48c  [none]
//   00e6d9e8  FUN_00e6d9e8  [none]
//   00e6dce0  FUN_00e6dce0  [none]
//   00e6e328  FUN_00e6e328  [none]
//   00e6e728  FUN_00e6e728  [none]
//   00e6ef64  FUN_00e6ef64  [none]
//   00e6f07c  FUN_00e6f07c  [none]
//   00e6f3c4  FUN_00e6f3c4  [none]
//   00e6f428  FUN_00e6f428  [none]
//   00e6f54c  FUN_00e6f54c  [none]
//   00e6f5e8  FUN_00e6f5e8  [none]
//   00e6f730  FUN_00e6f730  [none]
//   00e6f744  FUN_00e6f744  [none]
//   00e6f76c  FUN_00e6f76c  [none]
//   00e6f838  FUN_00e6f838  [none]
//   00e6f900  FUN_00e6f900  [none]
//   00e6f910  FUN_00e6f910  [none]
//   00e6fa6c  FUN_00e6fa6c  [none]
//   00e6fd58  FUN_00e6fd58  [none]
//   00e6ff08  FUN_00e6ff08  [none]
//   00e7000c  FUN_00e7000c  [none]
//   00e70200  FUN_00e70200  [none]
//   00e70464  FUN_00e70464  [none]
//   00e70afc  FUN_00e70afc  [none]
//   00e70c30  FUN_00e70c30  [none]
//   00e70d1c  FUN_00e70d1c  [none]
//   00e70e4c  FUN_00e70e4c  [none]
//   00e71338  FUN_00e71338  [none]
//   00e7152c  FUN_00e7152c  [none]
//   00e71540  FUN_00e71540  [none]
//   00e71568  FUN_00e71568  [none]
//   00e71590  FUN_00e71590  [none]
//   00e715c4  FUN_00e715c4  [none]
//   00e715e0  FUN_00e715e0  [none]
//   00e7170c  FUN_00e7170c  [none]
//   00e71a80  FUN_00e71a80  [none]
//   00e71c24  FUN_00e71c24  [none]
//   00e71e68  FUN_00e71e68  [none]
//   00e721ac  FUN_00e721ac  [none]
//   00e72364  FUN_00e72364  [none]
//   00e725f8  FUN_00e725f8  [none]
//   00e72764  FUN_00e72764  [none]

// ==== 00e6539c  FUN_00e6539c  size=660

undefined4 * FUN_00e6539c(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte *pbVar2;
  void *pvVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free(*(void **)(param_1 + 6));
  }
  uVar6 = *(undefined8 *)(param_2 + 4);
  uVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 4) = uVar6;
  *(undefined8 *)(param_1 + 2) = uVar1;
  *(undefined2 *)(param_2 + 2) = 0;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  uVar6 = *(undefined8 *)(param_2 + 10);
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = uVar6;
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined2 *)(param_2 + 8) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_2 + 0xe) = 0;
  pvVar3 = *(void **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = uVar1;
  if (pvVar3 != (void *)0x0) {
    FUN_00b4f97c(pvVar3);
    free(pvVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = 0;
  pvVar3 = *(void **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  if (pvVar3 != (void *)0x0) {
    FUN_00b4f97c(pvVar3);
    free(pvVar3);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x16);
  uVar6 = *(undefined8 *)(param_1 + 0x14);
  param_1[0x12] = param_2[0x12];
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_2 + 0x16) = uVar7;
  *(undefined8 *)(param_2 + 0x14) = uVar6;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  memcpy(param_1 + 0x1a,param_2 + 0x1a,0x210);
  uVar7 = *(undefined8 *)(param_1 + 0xa2);
  uVar6 = *(undefined8 *)(param_1 + 0xa0);
  param_1[0x9e] = param_2[0x9e];
  uVar1 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa2) = *(undefined8 *)(param_2 + 0xa2);
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined8 *)(param_2 + 0xa2) = uVar7;
  *(undefined8 *)(param_2 + 0xa0) = uVar6;
  uVar1 = *(undefined8 *)(param_2 + 0xa4);
  *(undefined8 *)(param_2 + 0xa4) = *(undefined8 *)(param_1 + 0xa4);
  *(undefined8 *)(param_1 + 0xa4) = uVar1;
  memcpy(param_1 + 0xa6,param_2 + 0xa6,0x210);
  FUN_00e66a1c(param_1 + 0x12a,param_2 + 0x12a);
  pbVar4 = *(byte **)(param_1 + 0x2c2);
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x2c4);
    pbVar5 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar5 = pbVar2 + -0xd0;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -0xc0));
        }
        pbVar2 = pbVar5;
      } while (pbVar4 != pbVar5);
      pbVar5 = *(byte **)(param_1 + 0x2c2);
    }
    *(byte **)(param_1 + 0x2c4) = pbVar4;
    free(pbVar5);
    *(undefined8 *)(param_1 + 0x2c2) = 0;
    *(undefined8 *)(param_1 + 0x2c4) = 0;
    *(undefined8 *)(param_1 + 0x2c6) = 0;
  }
  *(undefined8 *)(param_1 + 0x2c2) = *(undefined8 *)(param_2 + 0x2c2);
  *(undefined8 *)(param_1 + 0x2c4) = *(undefined8 *)(param_2 + 0x2c4);
  *(undefined8 *)(param_1 + 0x2c6) = *(undefined8 *)(param_2 + 0x2c6);
  *(undefined8 *)(param_2 + 0x2c2) = 0;
  *(undefined8 *)(param_2 + 0x2c4) = 0;
  *(undefined8 *)(param_2 + 0x2c6) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x2c8);
  pvVar3 = *(void **)(param_1 + 0x2ec);
  *(undefined8 *)(param_1 + 0x2ca) = *(undefined8 *)(param_2 + 0x2ca);
  *(undefined8 *)(param_1 + 0x2c8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x2d8);
  uVar7 = *(undefined8 *)(param_2 + 0x2d6);
  uVar6 = *(undefined8 *)(param_2 + 0x2d4);
  uVar9 = *(undefined8 *)(param_2 + 0x2d2);
  uVar8 = *(undefined8 *)(param_2 + 0x2d0);
  uVar11 = *(undefined8 *)(param_2 + 0x2ce);
  uVar10 = *(undefined8 *)(param_2 + 0x2cc);
  *(undefined8 *)(param_1 + 0x2da) = *(undefined8 *)(param_2 + 0x2da);
  *(undefined8 *)(param_1 + 0x2d8) = uVar1;
  *(undefined8 *)(param_1 + 0x2d6) = uVar7;
  *(undefined8 *)(param_1 + 0x2d4) = uVar6;
  *(undefined8 *)(param_1 + 0x2d2) = uVar9;
  *(undefined8 *)(param_1 + 0x2d0) = uVar8;
  *(undefined8 *)(param_1 + 0x2ce) = uVar11;
  *(undefined8 *)(param_1 + 0x2cc) = uVar10;
  uVar1 = *(undefined8 *)(param_2 + 0x2e8);
  uVar7 = *(undefined8 *)(param_2 + 0x2e6);
  uVar6 = *(undefined8 *)(param_2 + 0x2e4);
  uVar9 = *(undefined8 *)(param_2 + 0x2e2);
  uVar8 = *(undefined8 *)(param_2 + 0x2e0);
  uVar11 = *(undefined8 *)(param_2 + 0x2de);
  uVar10 = *(undefined8 *)(param_2 + 0x2dc);
  *(undefined8 *)(param_1 + 0x2ea) = *(undefined8 *)(param_2 + 0x2ea);
  *(undefined8 *)(param_1 + 0x2e8) = uVar1;
  *(undefined8 *)(param_1 + 0x2e6) = uVar7;
  *(undefined8 *)(param_1 + 0x2e4) = uVar6;
  *(undefined8 *)(param_1 + 0x2e2) = uVar9;
  *(undefined8 *)(param_1 + 0x2e0) = uVar8;
  *(undefined8 *)(param_1 + 0x2de) = uVar11;
  *(undefined8 *)(param_1 + 0x2dc) = uVar10;
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x2ee) = pvVar3;
    free(pvVar3);
    *(undefined8 *)(param_1 + 0x2ec) = 0;
    *(undefined8 *)(param_1 + 0x2ee) = 0;
    *(undefined8 *)(param_1 + 0x2f0) = 0;
  }
  *(undefined8 *)(param_1 + 0x2ec) = *(undefined8 *)(param_2 + 0x2ec);
  *(undefined8 *)(param_1 + 0x2ee) = *(undefined8 *)(param_2 + 0x2ee);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_2 + 0x2f0);
  *(undefined8 *)(param_2 + 0x2ec) = 0;
  *(undefined8 *)(param_2 + 0x2ee) = 0;
  *(undefined8 *)(param_2 + 0x2f0) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x2f2);
  *(undefined8 *)(param_2 + 0x2f2) = 0;
  pvVar3 = *(void **)(param_1 + 0x2f2);
  *(undefined8 *)(param_1 + 0x2f2) = uVar1;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x2f4);
  *(undefined8 *)(param_2 + 0x2f4) = 0;
  pvVar3 = *(void **)(param_1 + 0x2f4);
  *(undefined8 *)(param_1 + 0x2f4) = uVar1;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  param_1[0x2f6] = param_2[0x2f6];
  return param_1;
}


// ==== 00e65630  FUN_00e65630  size=856

void FUN_00e65630(undefined4 *param_1,undefined8 param_2,long param_3,undefined4 *param_4,
                 undefined8 param_5,undefined8 *param_6,undefined8 *param_7)

{
  byte *pbVar1;
  long *plVar2;
  undefined8 *puVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint local_2c0 [2];
  undefined8 local_2b8;
  void *pvStack_2b0;
  undefined8 local_2a8;
  undefined1 auStack_2a0 [528];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  byte local_78 [16];
  void *local_68;
  
  puVar10 = (undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 4) = 0;
  *puVar10 = 0;
  pbVar1 = (byte *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
                    /* try { // try from 00e65684 to 00e6568f has its CatchHandler @ 00e65a54 */
  FUN_00e6f428(param_1 + 0x12);
  FUN_00e6f428(param_1 + 0x9e);
  memset(param_1 + 0x12a,0,0x678);
  uVar9 = *param_7;
  *(undefined8 *)(param_1 + 0x2ca) = param_7[1];
  *(undefined8 *)(param_1 + 0x2c8) = uVar9;
  uVar9 = param_7[2];
  uVar17 = param_7[5];
  uVar16 = param_7[4];
  uVar15 = param_7[7];
  uVar14 = param_7[6];
  uVar13 = param_7[9];
  uVar12 = param_7[8];
  *(undefined8 *)(param_1 + 0x2ce) = param_7[3];
  *(undefined8 *)(param_1 + 0x2cc) = uVar9;
  *(undefined8 *)(param_1 + 0x2da) = uVar13;
  *(undefined8 *)(param_1 + 0x2d8) = uVar12;
  *(undefined8 *)(param_1 + 0x2d6) = uVar15;
  *(undefined8 *)(param_1 + 0x2d4) = uVar14;
  *(undefined8 *)(param_1 + 0x2d2) = uVar17;
  *(undefined8 *)(param_1 + 0x2d0) = uVar16;
  uVar13 = param_7[10];
  uVar12 = param_7[0xd];
  uVar9 = param_7[0xc];
  uVar17 = param_7[0xf];
  uVar16 = param_7[0xe];
  uVar15 = param_7[0x11];
  uVar14 = param_7[0x10];
  *(undefined8 *)(param_1 + 0x2de) = param_7[0xb];
  *(undefined8 *)(param_1 + 0x2dc) = uVar13;
  *(undefined8 *)(param_1 + 0x2ea) = uVar15;
  *(undefined8 *)(param_1 + 0x2e8) = uVar14;
  *(undefined8 *)(param_1 + 0x2e6) = uVar17;
  *(undefined8 *)(param_1 + 0x2e4) = uVar16;
  *(undefined8 *)(param_1 + 0x2e2) = uVar12;
  *(undefined8 *)(param_1 + 0x2e0) = uVar9;
                    /* try { // try from 00e656e8 to 00e656eb has its CatchHandler @ 00e65a44 */
  FUN_00854be8(param_1 + 0x2ec,param_7 + 0x12);
  plVar2 = (long *)(param_1 + 0x2f2);
  *(undefined8 *)(param_1 + 0x2f4) = 0;
  *plVar2 = 0;
                    /* try { // try from 00e656f8 to 00e65703 has its CatchHandler @ 00e65a5c */
  FUN_01912554(puVar10,param_2);
                    /* try { // try from 00e65704 to 00e6570f has its CatchHandler @ 00e65a30 */
  FUN_01911874(local_78,puVar10);
                    /* try { // try from 00e65710 to 00e6571b has its CatchHandler @ 00e65a0c */
  FUN_018483e4(local_2c0,local_78);
                    /* try { // try from 00e6571c to 00e65727 has its CatchHandler @ 00e659b8 */
  FUN_01911874(&local_90,local_2c0);
  if ((local_2c0[0] & 1) != 0) {
    free(pvStack_2b0);
  }
  if ((local_78[0] & 1) == 0) {
    bVar4 = *pbVar1;
  }
  else {
    free(local_68);
    bVar4 = *pbVar1;
  }
  if ((bVar4 & 1) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  *(undefined8 *)(param_1 + 0xc) = local_80;
  *(undefined8 *)(param_1 + 10) = uStack_88;
  *(undefined8 *)pbVar1 = local_90;
                    /* try { // try from 00e65758 to 00e65817 has its CatchHandler @ 00e65a5c */
  lVar6 = FUN_0068b3fc(0xc68);
  lVar7 = 0;
  do {
    puVar10 = (undefined8 *)(param_3 + lVar7);
    uVar12 = puVar10[1];
    uVar9 = *puVar10;
    puVar3 = (undefined8 *)(lVar6 + lVar7);
    lVar7 = lVar7 + 0x58;
    puVar3[2] = puVar10[2];
    puVar3[1] = uVar12;
    *puVar3 = uVar9;
    uVar12 = puVar10[4];
    uVar9 = puVar10[3];
    puVar3[5] = puVar10[5];
    puVar3[4] = uVar12;
    puVar3[3] = uVar9;
    uVar12 = puVar10[7];
    uVar9 = puVar10[6];
    uVar14 = puVar10[9];
    uVar13 = puVar10[8];
    puVar3[10] = puVar10[10];
    puVar3[7] = uVar12;
    puVar3[6] = uVar9;
    puVar3[9] = uVar14;
    puVar3[8] = uVar13;
  } while (lVar7 != 0x790);
  do {
    puVar10 = (undefined8 *)(param_3 + lVar7);
    uVar9 = *puVar10;
    puVar3 = (undefined8 *)(lVar6 + lVar7);
    lVar7 = lVar7 + 0x38;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar10 + 1);
    *puVar3 = uVar9;
    uVar9 = *(undefined8 *)((long)puVar10 + 0xc);
    *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar10 + 0x14);
    *(undefined8 *)((long)puVar3 + 0xc) = uVar9;
    uVar9 = puVar10[5];
    uVar13 = puVar10[4];
    uVar12 = puVar10[3];
    puVar3[6] = puVar10[6];
    puVar3[5] = uVar9;
    puVar3[4] = uVar13;
    puVar3[3] = uVar12;
  } while (lVar7 != 0xc60);
  uVar11 = *(undefined4 *)(param_3 + 0xc60);
  *(undefined1 *)(lVar6 + 0xc64) = *(undefined1 *)(param_3 + 0xc64);
  *(undefined4 *)(lVar6 + 0xc60) = uVar11;
  pvVar8 = (void *)*plVar2;
  *plVar2 = lVar6;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  uVar9 = FUN_0068b3fc(0xc68);
                    /* try { // try from 00e6581c to 00e65827 has its CatchHandler @ 00e659ac */
  FUN_00e8827c(uVar9,param_3);
  pvVar8 = *(void **)(param_1 + 0x2f4);
  *(undefined8 *)(param_1 + 0x2f4) = uVar9;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  param_1[0x12] = *param_4;
  uVar9 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_1 + 0x14) = uVar9;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_4 + 6);
  memcpy(param_1 + 0x1a,param_4 + 8,0x210);
                    /* try { // try from 00e65860 to 00e6586f has its CatchHandler @ 00e65998 */
  FUN_00e6f3c4(local_2c0,param_4);
  param_1[0x9e] = local_2c0[0];
  *(void **)(param_1 + 0xa2) = pvStack_2b0;
  *(undefined8 *)(param_1 + 0xa0) = local_2b8;
  *(undefined8 *)(param_1 + 0xa4) = local_2a8;
  memcpy(param_1 + 0xa6,auStack_2a0,0x210);
                    /* try { // try from 00e65898 to 00e6589f has its CatchHandler @ 00e65a5c */
  uVar9 = FUN_0068b3fc(400);
                    /* try { // try from 00e658a4 to 00e658ab has its CatchHandler @ 00e6598c */
  FUN_00e26388(uVar9,param_5);
  pvVar8 = *(void **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = uVar9;
  if (pvVar8 != (void *)0x0) {
    FUN_00b4f97c(pvVar8);
    free(pvVar8);
  }
                    /* try { // try from 00e658c8 to 00e658cf has its CatchHandler @ 00e65a5c */
  uVar9 = FUN_0068b3fc(400);
                    /* try { // try from 00e658d4 to 00e658df has its CatchHandler @ 00e65988 */
  FUN_0170f138(uVar9,param_5);
  pvVar8 = *(void **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar9;
  if (pvVar8 != (void *)0x0) {
    FUN_00b4f97c(pvVar8);
    free(pvVar8);
  }
  if ((undefined8 *)(param_1 + 0x2c2) != param_6) {
                    /* try { // try from 00e65908 to 00e65917 has its CatchHandler @ 00e65a5c */
    FUN_00e66b8c(param_1 + 0x2c2,*param_6,param_6[1]);
  }
  uVar11 = FUN_00e8832c(*plVar2);
  *param_1 = uVar11;
  iVar5 = FUN_0192a7f0(1,PTR_DAT_019a2170);
  param_1[0x2f6] = iVar5 + 1;
                    /* try { // try from 00e65934 to 00e65943 has its CatchHandler @ 00e65a5c */
  FUN_00e64668(param_1);
  FUN_00e6480c(param_1);
  return;
}


// ==== 00e65b70  FUN_00e65b70  size=744

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e65b70(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  float *pfVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  pfVar9 = param_2 + 2;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  pfVar9[0] = 0.0;
  pfVar9[1] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  param_2[0x10] = 0.0;
  param_2[0x11] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
                    /* try { // try from 00e65bb0 to 00e65bbb has its CatchHandler @ 00e65e84 */
  FUN_00e6f428(param_2 + 0x12);
  FUN_00e6f428(param_2 + 0x9e);
  memset(param_2 + 0x12a,0,0x678);
  fVar1 = DAT_0047e9f4;
  uVar13 = _UNK_0047e9ec;
  uVar12 = _DAT_0047e9e4;
  uVar11 = _UNK_0047e9d8;
  uVar8 = _DAT_0047e9d0;
  param_2[0x2cc] = DAT_0047e9e0;
  *(undefined8 *)(param_2 + 0x2ca) = uVar11;
  *(undefined8 *)(param_2 + 0x2c8) = uVar8;
  fVar2 = DAT_0047ea08;
  uVar11 = _UNK_0047ea00;
  uVar8 = _DAT_0047e9f8;
  param_2[0x2d1] = fVar1;
  *(undefined8 *)(param_2 + 0x2cf) = uVar13;
  *(undefined8 *)(param_2 + 0x2cd) = uVar12;
  fVar1 = DAT_0047ea1c;
  uVar13 = _UNK_0047ea14;
  uVar12 = _DAT_0047ea0c;
  param_2[0x2d6] = fVar2;
  *(undefined8 *)(param_2 + 0x2d4) = uVar11;
  *(undefined8 *)(param_2 + 0x2d2) = uVar8;
  uVar11 = _UNK_0047ea28;
  uVar8 = _DAT_0047ea20;
  param_2[0x2db] = fVar1;
  fVar1 = DAT_0047ea30;
  *(undefined8 *)(param_2 + 0x2d9) = uVar13;
  *(undefined8 *)(param_2 + 0x2d7) = uVar12;
  *(undefined8 *)(param_2 + 0x2de) = uVar11;
  *(undefined8 *)(param_2 + 0x2dc) = uVar8;
  uVar14 = DAT_0047ea54;
  uVar13 = _UNK_0047ea4c;
  uVar12 = _DAT_0047ea44;
  uVar11 = _UNK_0047ea3c;
  uVar8 = _DAT_0047ea34;
  param_2[0x2e0] = fVar1;
  *(undefined8 *)(param_2 + 0x2e3) = uVar11;
  *(undefined8 *)(param_2 + 0x2e1) = uVar8;
  *(undefined8 *)(param_2 + 0x2e7) = uVar13;
  *(undefined8 *)(param_2 + 0x2e5) = uVar12;
  *(undefined8 *)(param_2 + 0x2e9) = uVar14;
  param_2[0x2eb] = 3.64338e-43;
  param_2[0x2ee] = 0.0;
  param_2[0x2ef] = 0.0;
  param_2[0x2f0] = 0.0;
  param_2[0x2f1] = 0.0;
  param_2[0x2ec] = 0.0;
  param_2[0x2ed] = 0.0;
                    /* try { // try from 00e65c80 to 00e65c87 has its CatchHandler @ 00e65e58 */
  puVar7 = (undefined8 *)FUN_0068b3fc(0x50);
  uVar5 = _UNK_0047eaa4;
  uVar4 = _DAT_0047ea9c;
  uVar3 = _UNK_0047ea94;
  uVar16 = _DAT_0047ea8c;
  uVar15 = _UNK_0047ea84;
  uVar14 = _DAT_0047ea7c;
  uVar13 = _UNK_0047ea74;
  uVar12 = _DAT_0047ea6c;
  uVar11 = _UNK_0047ea64;
  uVar8 = _DAT_0047ea5c;
  *(undefined8 **)(param_2 + 0x2ec) = puVar7;
  *(undefined8 **)(param_2 + 0x2f0) = puVar7 + 10;
  puVar7[7] = uVar3;
  puVar7[6] = uVar16;
  puVar7[9] = uVar5;
  puVar7[8] = uVar4;
  puVar7[3] = uVar13;
  puVar7[2] = uVar12;
  puVar7[5] = uVar15;
  puVar7[4] = uVar14;
  puVar7[1] = uVar11;
  *puVar7 = uVar8;
  *(undefined8 **)(param_2 + 0x2ee) = puVar7 + 10;
  param_2[0x2f4] = 0.0;
  param_2[0x2f5] = 0.0;
  param_2[0x2f2] = 0.0;
  param_2[0x2f3] = 0.0;
  *param_2 = (float)((double)*param_3 * param_1);
                    /* try { // try from 00e65cdc to 00e65cef has its CatchHandler @ 00e65e8c */
  FUN_01912554(pfVar9,param_3 + 2);
  FUN_01912554(param_2 + 8,param_3 + 8);
  iVar6 = FUN_0192a7f0(1,PTR_DAT_019a2170);
  param_2[0x2f6] = (float)(iVar6 + 1);
  uVar8 = *(undefined8 *)(param_3 + 0x2c8);
  *(undefined8 *)(param_2 + 0x2ca) = *(undefined8 *)(param_3 + 0x2ca);
  *(undefined8 *)(param_2 + 0x2c8) = uVar8;
  uVar11 = *(undefined8 *)(param_3 + 0x2da);
  uVar8 = *(undefined8 *)(param_3 + 0x2d8);
  uVar12 = *(undefined8 *)(param_3 + 0x2d4);
  uVar14 = *(undefined8 *)(param_3 + 0x2d2);
  uVar13 = *(undefined8 *)(param_3 + 0x2d0);
  uVar16 = *(undefined8 *)(param_3 + 0x2ce);
  uVar15 = *(undefined8 *)(param_3 + 0x2cc);
  *(undefined8 *)(param_2 + 0x2d6) = *(undefined8 *)(param_3 + 0x2d6);
  *(undefined8 *)(param_2 + 0x2d4) = uVar12;
  *(undefined8 *)(param_2 + 0x2da) = uVar11;
  *(undefined8 *)(param_2 + 0x2d8) = uVar8;
  *(undefined8 *)(param_2 + 0x2ce) = uVar16;
  *(undefined8 *)(param_2 + 0x2cc) = uVar15;
  *(undefined8 *)(param_2 + 0x2d2) = uVar14;
  *(undefined8 *)(param_2 + 0x2d0) = uVar13;
  uVar11 = *(undefined8 *)(param_3 + 0x2ea);
  uVar8 = *(undefined8 *)(param_3 + 0x2e8);
  uVar12 = *(undefined8 *)(param_3 + 0x2e4);
  uVar14 = *(undefined8 *)(param_3 + 0x2e2);
  uVar13 = *(undefined8 *)(param_3 + 0x2e0);
  uVar16 = *(undefined8 *)(param_3 + 0x2de);
  uVar15 = *(undefined8 *)(param_3 + 0x2dc);
  *(undefined8 *)(param_2 + 0x2e6) = *(undefined8 *)(param_3 + 0x2e6);
  *(undefined8 *)(param_2 + 0x2e4) = uVar12;
  *(undefined8 *)(param_2 + 0x2ea) = uVar11;
  *(undefined8 *)(param_2 + 0x2e8) = uVar8;
  *(undefined8 *)(param_2 + 0x2de) = uVar16;
  *(undefined8 *)(param_2 + 0x2dc) = uVar15;
  *(undefined8 *)(param_2 + 0x2e2) = uVar14;
  *(undefined8 *)(param_2 + 0x2e0) = uVar13;
  if (param_2 != param_3) {
                    /* try { // try from 00e65d54 to 00e65d57 has its CatchHandler @ 00e65e8c */
    FUN_006e18bc(param_2 + 0x2ec,*(undefined8 *)(param_3 + 0x2ec),*(undefined8 *)(param_3 + 0x2ee));
  }
                    /* try { // try from 00e65d58 to 00e65d5f has its CatchHandler @ 00e65e80 */
  uVar8 = FUN_0068b3fc(400);
                    /* try { // try from 00e65d6c to 00e65d77 has its CatchHandler @ 00e65e70 */
  FUN_0170e700(uVar8,(float)param_1,*(undefined8 *)(param_3 + 0xe));
  pvVar10 = *(void **)(param_2 + 0xe);
  *(undefined8 *)(param_2 + 0xe) = uVar8;
  if (pvVar10 != (void *)0x0) {
    FUN_00b4f97c(pvVar10);
    free(pvVar10);
  }
                    /* try { // try from 00e65d94 to 00e65d9b has its CatchHandler @ 00e65e80 */
  uVar8 = FUN_0068b3fc(400);
                    /* try { // try from 00e65da4 to 00e65daf has its CatchHandler @ 00e65e70 */
  FUN_0170e700(uVar8,(float)param_1,*(undefined8 *)(param_3 + 0x10));
  pvVar10 = *(void **)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uVar8;
  if (pvVar10 != (void *)0x0) {
    FUN_00b4f97c(pvVar10);
    free(pvVar10);
  }
                    /* try { // try from 00e65dcc to 00e65dd3 has its CatchHandler @ 00e65e6c */
  uVar8 = FUN_0068b3fc(0xc68);
                    /* try { // try from 00e65ddc to 00e65de3 has its CatchHandler @ 00e65e68 */
  FUN_00e86ea0(param_1,uVar8,*(undefined8 *)(param_3 + 0x2f2));
  pvVar10 = *(void **)(param_2 + 0x2f2);
  *(undefined8 *)(param_2 + 0x2f2) = uVar8;
  if (pvVar10 != (void *)0x0) {
    free(pvVar10);
  }
                    /* try { // try from 00e65df4 to 00e65dfb has its CatchHandler @ 00e65e6c */
  uVar8 = FUN_0068b3fc(0xc68);
                    /* try { // try from 00e65e04 to 00e65e0b has its CatchHandler @ 00e65e68 */
  FUN_00e86ea0(param_1,uVar8,*(undefined8 *)(param_3 + 0x2f4));
  pvVar10 = *(void **)(param_2 + 0x2f4);
  *(undefined8 *)(param_2 + 0x2f4) = uVar8;
  if (pvVar10 != (void *)0x0) {
    free(pvVar10);
  }
  if (param_2 != param_3) {
                    /* try { // try from 00e65e2c to 00e65e3b has its CatchHandler @ 00e65e8c */
    FUN_00e66b8c(param_2 + 0x2c2,*(undefined8 *)(param_3 + 0x2c2),*(undefined8 *)(param_3 + 0x2c4));
  }
  FUN_00e64668(param_2);
  return;
}


// ==== 00e65fc0  FUN_00e65fc0  size=104

void FUN_00e65fc0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0xbf8);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_0199eea8 + 0x10);
  plVar1[1] = 0;
                    /* try { // try from 00e66000 to 00e6600f has its CatchHandler @ 00e66028 */
  FUN_00e65b70(param_2,plVar1 + 3,param_3);
  *param_1 = (long)(plVar1 + 3);
  param_1[1] = (long)plVar1;
  return;
}


// ==== 00e66044  FUN_00e66044  size=384

void FUN_00e66044(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  void *__ptr;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  uVar1 = FUN_006de8b8(param_1,"fingerTipIndices");
  FUN_00e66e70(uVar1,&local_50);
  *(undefined4 *)(param_2 + 2) = (undefined4)local_40;
  param_2[1] = uStack_48;
  *param_2 = local_50;
  uVar1 = FUN_006de8b8(param_1,"fingerPadIndices");
  FUN_00e66e70(uVar1,&local_50);
  *(undefined4 *)((long)param_2 + 0x24) = (undefined4)local_40;
  *(undefined8 *)((long)param_2 + 0x1c) = uStack_48;
  *(undefined8 *)((long)param_2 + 0x14) = local_50;
  uVar1 = FUN_006de8b8(param_1,"palmKnucklePoints");
  FUN_00e66e70(uVar1,&local_50);
  *(undefined4 *)(param_2 + 7) = (undefined4)local_40;
  param_2[6] = uStack_48;
  param_2[5] = local_50;
  uVar1 = FUN_006de8b8(param_1,"fingernailPoints");
  FUN_00e66e70(uVar1,&local_50);
  *(undefined4 *)((long)param_2 + 0x4c) = (undefined4)local_40;
  *(undefined8 *)((long)param_2 + 0x44) = uStack_48;
  *(undefined8 *)((long)param_2 + 0x3c) = local_50;
  uVar1 = FUN_006de8b8(param_1,"knuckleIndices");
  FUN_00e66e70(uVar1,&local_50);
  *(undefined4 *)(param_2 + 0xc) = (undefined4)local_40;
  param_2[0xb] = uStack_48;
  param_2[10] = local_50;
  uVar1 = FUN_006de8b8(param_1,"palmColliderBaseIndices");
  FUN_00e6709c(uVar1,&local_50);
  *(undefined8 *)((long)param_2 + 0x84) = local_30;
  *(undefined8 *)((long)param_2 + 0x7c) = uStack_38;
  *(undefined8 *)((long)param_2 + 0x74) = local_40;
  *(undefined8 *)((long)param_2 + 0x6c) = uStack_48;
  *(undefined8 *)((long)param_2 + 100) = local_50;
  uVar1 = FUN_006de8b8(param_1,"palmCenterIndex");
  FUN_00d1764c(uVar1,&local_50);
  *(undefined4 *)((long)param_2 + 0x8c) = (undefined4)local_50;
  uVar1 = FUN_006de8b8(param_1,"correspondenceVertices");
  uStack_48 = 0;
  local_40 = 0;
  local_50 = 0;
                    /* try { // try from 00e66180 to 00e66187 has its CatchHandler @ 00e661c4 */
  FUN_00e67488(uVar1,&local_50);
  __ptr = (void *)param_2[0x12];
  if (__ptr != (void *)0x0) {
    param_2[0x13] = __ptr;
    free(__ptr);
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
  }
  param_2[0x13] = uStack_48;
  param_2[0x12] = local_50;
  param_2[0x14] = local_40;
  return;
}


// ==== 00e661e4  FUN_00e661e4  size=780

void FUN_00e661e4(char *param_1,long *param_2)

{
  char cVar1;
  byte *pbVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong local_a8 [2];
  void *local_98;
  char *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  char *local_70;
  long *local_68;
  long local_60;
  long local_58;
  
  if (*param_1 == '\x02') {
    local_68 = (long *)0x0;
    local_58 = -0x8000000000000000;
    local_60 = **(long **)(param_1 + 8);
    uStack_88 = 0;
    local_78 = 0x8000000000000000;
    local_80 = (*(long **)(param_1 + 8))[1];
    local_90 = param_1;
    local_70 = param_1;
    while (uVar4 = FUN_006dea94(&local_70,&local_90), (uVar4 & 1) == 0) {
      uVar5 = FUN_006e6910(&local_70);
      uVar6 = FUN_006e6528(uVar5,0);
      local_a8[1] = 0;
      local_98 = (void *)0x0;
      local_a8[0] = 0;
                    /* try { // try from 00e66274 to 00e6627b has its CatchHandler @ 00e664fc */
      FUN_006decf8(uVar6,local_a8);
                    /* try { // try from 00e6627c to 00e6628f has its CatchHandler @ 00e66520 */
      uVar5 = FUN_006e6528(uVar5,1);
      FUN_01734eb8(uVar5,&local_160);
      uVar4 = param_2[1];
      if (uVar4 < (ulong)param_2[2]) {
                    /* try { // try from 00e6629c to 00e662a7 has its CatchHandler @ 00e664f0 */
        FUN_01911874(uVar4,local_a8);
        *(undefined8 *)(uVar4 + 0x38) = uStack_148;
        *(undefined8 *)(uVar4 + 0x30) = local_150;
        *(undefined8 *)(uVar4 + 0x48) = uStack_138;
        *(undefined8 *)(uVar4 + 0x40) = uStack_140;
        *(undefined8 *)(uVar4 + 0x28) = uStack_158;
        *(undefined8 *)(uVar4 + 0x20) = local_160;
        *(undefined8 *)(uVar4 + 0x78) = uStack_108;
        *(undefined8 *)(uVar4 + 0x70) = local_110;
        *(undefined8 *)(uVar4 + 0x88) = uStack_f8;
        *(undefined8 *)(uVar4 + 0x80) = uStack_100;
        *(undefined8 *)(uVar4 + 0x58) = uStack_128;
        *(undefined8 *)(uVar4 + 0x50) = local_130;
        *(undefined8 *)(uVar4 + 0x68) = uStack_118;
        *(undefined8 *)(uVar4 + 0x60) = uStack_120;
        *(undefined8 *)(uVar4 + 0xb8) = uStack_c8;
        *(undefined8 *)(uVar4 + 0xb0) = local_d0;
        *(undefined8 *)(uVar4 + 200) = uStack_b8;
        *(undefined8 *)(uVar4 + 0xc0) = uStack_c0;
        *(undefined8 *)(uVar4 + 0x98) = uStack_e8;
        *(undefined8 *)(uVar4 + 0x90) = local_f0;
        *(undefined8 *)(uVar4 + 0xa8) = uStack_d8;
        *(undefined8 *)(uVar4 + 0xa0) = uStack_e0;
        param_2[1] = uVar4 + 0xd0;
      }
      else {
                    /* try { // try from 00e662e4 to 00e662f3 has its CatchHandler @ 00e66520 */
        FUN_00e67e14(param_2,local_a8,&local_160);
      }
      if ((local_a8[0] & 1) != 0) {
        free(local_98);
      }
      if (*local_70 == '\x02') {
        local_60 = local_60 + 0x10;
      }
      else if (*local_70 == '\x01') {
        plVar8 = (long *)local_68[1];
        if ((long *)local_68[1] == (long *)0x0) {
          while( true ) {
            plVar9 = local_68 + 2;
            plVar8 = (long *)*plVar9;
            bVar3 = (long *)*plVar8 == local_68;
            local_68 = plVar8;
            if (bVar3) break;
            local_68 = (long *)*plVar9;
          }
        }
        else {
          do {
            local_68 = plVar8;
            plVar8 = (long *)*local_68;
          } while ((long *)*local_68 != (long *)0x0);
        }
      }
      else {
        local_58 = local_58 + 1;
      }
    }
  }
  else {
    pcVar7 = (char *)FUN_006de8b8(param_1,"names");
    cVar1 = *pcVar7;
    if (cVar1 == '\0') {
      uVar4 = 0;
    }
    else if (cVar1 == '\x01') {
      uVar4 = *(ulong *)(*(long *)(pcVar7 + 8) + 0x10);
    }
    else if (cVar1 == '\x02') {
      uVar4 = (*(long **)(pcVar7 + 8))[1] - **(long **)(pcVar7 + 8) >> 4;
    }
    else {
      uVar4 = 1;
    }
    lVar10 = param_2[1] - *param_2 >> 4;
    bVar3 = uVar4 < (ulong)(lVar10 * 0x4ec4ec4ec4ec4ec5);
    lVar10 = uVar4 + lVar10 * -0x4ec4ec4ec4ec4ec5;
    if (bVar3 || lVar10 == 0) {
      if (bVar3) {
        pbVar11 = (byte *)(*param_2 + uVar4 * 0xd0);
        pbVar13 = (byte *)param_2[1];
        while (pbVar2 = pbVar13, pbVar2 != pbVar11) {
          pbVar13 = pbVar2 + -0xd0;
          if ((*pbVar13 & 1) != 0) {
            free(*(void **)(pbVar2 + -0xc0));
          }
        }
        param_2[1] = (long)pbVar11;
      }
      if (uVar4 == 0) {
        return;
      }
    }
    else {
      FUN_00e6802c(param_2,lVar10);
    }
    lVar10 = 0;
    uVar12 = 0;
    do {
      uVar5 = FUN_006de8b8(param_1,"names");
      uVar5 = FUN_006e6528(uVar5,uVar12);
      uStack_158 = 0;
      local_150 = 0;
      local_160 = 0;
                    /* try { // try from 00e664b0 to 00e664b7 has its CatchHandler @ 00e6650c */
      FUN_006decf8(uVar5,&local_160);
      pbVar13 = (byte *)(*param_2 + lVar10);
      if ((*pbVar13 & 1) != 0) {
        free(*(void **)(pbVar13 + 0x10));
      }
      *(undefined8 *)(pbVar13 + 0x10) = local_150;
      *(undefined8 *)(pbVar13 + 8) = uStack_158;
      *(undefined8 *)pbVar13 = local_160;
      uVar5 = FUN_006de8b8(param_1,"jointAngleVectors");
      uVar5 = FUN_006e6528(uVar5,uVar12);
      FUN_01734eb8(uVar5,*param_2 + lVar10 + 0x20);
      uVar12 = uVar12 + 1;
      lVar10 = lVar10 + 0xd0;
    } while (uVar4 != uVar12);
  }
  return;
}


// ==== 00e6653c  FUN_00e6653c  size=1004

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6653c(undefined8 param_1,char *param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  char cVar17;
  byte *pbVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  undefined8 local_1200;
  undefined8 uStack_11f8;
  undefined8 uStack_11f0;
  undefined8 uStack_11e8;
  undefined8 local_11e0;
  undefined8 uStack_11d8;
  undefined8 uStack_11d0;
  undefined8 uStack_11c8;
  undefined8 local_11c0;
  undefined8 uStack_11b8;
  undefined8 uStack_11b0;
  undefined8 uStack_11a8;
  undefined8 local_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined8 uStack_1188;
  undefined8 local_1180;
  undefined8 uStack_1178;
  void *local_1170;
  void *local_1168;
  char *local_1158;
  long local_1150;
  undefined8 local_1148;
  undefined8 local_1140;
  char *local_f28;
  long *local_f20;
  undefined8 local_f18;
  undefined8 local_f10;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 local_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined8 *local_230;
  undefined8 *local_228;
  undefined8 *local_220;
  byte *local_210;
  byte *local_208;
  undefined8 local_200;
  undefined1 auStack_1f8 [400];
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  
  uVar13 = FUN_006de8b8(param_2,"profilePath");
  local_58 = (void *)0x0;
  local_68 = 0;
  local_60 = 0;
                    /* try { // try from 00e6657c to 00e66587 has its CatchHandler @ 00e66968 */
  FUN_006decf8(uVar13,&local_68);
                    /* try { // try from 00e66588 to 00e665a7 has its CatchHandler @ 00e66a0c */
  uVar13 = FUN_006de8b8(param_2,"skinnedModel");
  FUN_0170c294(auStack_1f8);
                    /* try { // try from 00e665a8 to 00e665b7 has its CatchHandler @ 00e66960 */
  FUN_0170dd9c(uVar13,auStack_1f8);
  local_208 = (byte *)0x0;
  local_210 = (byte *)0x0;
  local_200 = 0;
  local_f20 = (long *)0x0;
  local_f18 = 0;
  local_f10 = 0x8000000000000000;
  cVar17 = *param_2;
  local_f28 = param_2;
  if (cVar17 != '\x01') {
    if (cVar17 == '\x02') {
      local_f18 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
      cVar17 = '\x02';
    }
    else {
      local_f10 = 1;
    }
    goto LAB_00e66670;
  }
  plVar19 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar21 = (long *)*plVar19;
  plVar20 = plVar19;
  if (plVar21 == (long *)0x0) {
LAB_00e66658:
    local_f20 = plVar19;
  }
  else {
    do {
      uVar11 = FUN_019123d4(plVar21 + 4,"poseLibrary");
      if (-1 < (int)uVar11) {
        plVar20 = plVar21;
      }
      plVar21 = (long *)plVar21[uVar11 >> 0x1f];
    } while (plVar21 != (long *)0x0);
    if ((plVar20 == plVar19) ||
       (iVar12 = FUN_019123d4(plVar20 + 4,"poseLibrary"), local_f20 = plVar20, 0 < iVar12))
    goto LAB_00e66658;
  }
  cVar17 = *param_2;
LAB_00e66670:
  local_1150 = 0;
  local_1148 = 0;
  local_1140 = 0x8000000000000000;
  if (cVar17 == '\x02') {
    local_1148 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
  }
  else if (cVar17 == '\x01') {
    local_1150 = *(long *)(param_2 + 8) + 8;
  }
  else {
    local_1140 = 1;
  }
                    /* try { // try from 00e666b4 to 00e666d3 has its CatchHandler @ 00e66978 */
  local_1158 = param_2;
  uVar14 = FUN_006dea94(&local_f28,&local_1158);
  if (((uVar14 & 1) == 0) &&
     (pcVar15 = (char *)FUN_006de8b8(param_2,"poseLibrary"), *pcVar15 != '\0')) {
                    /* try { // try from 00e666dc to 00e666f3 has its CatchHandler @ 00e66928 */
    uVar13 = FUN_006de8b8(param_2,"poseLibrary");
    FUN_00e661e4(uVar13,&local_210);
  }
                    /* try { // try from 00e666f4 to 00e667ab has its CatchHandler @ 00e66998 */
  uVar16 = FUN_006de8b8(param_2,"specialVertices");
  uStack_2b8 = _UNK_0047e9d8;
  local_2c0 = _DAT_0047e9d0;
  local_2b0 = DAT_0047e9e0;
  local_29c = DAT_0047e9f4;
  uStack_2a4 = (undefined4)_UNK_0047e9ec;
  uStack_2a0 = (undefined4)((ulong)_UNK_0047e9ec >> 0x20);
  uStack_2ac = (undefined4)_DAT_0047e9e4;
  uStack_2a8 = (undefined4)((ulong)_DAT_0047e9e4 >> 0x20);
  uStack_290 = _UNK_0047ea00;
  local_298 = _DAT_0047e9f8;
  local_288 = DAT_0047ea08;
  uStack_27c = (undefined4)_UNK_0047ea14;
  uStack_278 = (undefined4)((ulong)_UNK_0047ea14 >> 0x20);
  local_284 = (undefined4)_DAT_0047ea0c;
  uStack_280 = (undefined4)((ulong)_DAT_0047ea0c >> 0x20);
  uStack_268 = _UNK_0047ea28;
  local_270 = _DAT_0047ea20;
  local_260 = DAT_0047ea30;
  local_274 = DAT_0047ea1c;
  local_23c = (undefined4)DAT_0047ea54;
  uStack_238 = (undefined4)((ulong)DAT_0047ea54 >> 0x20);
  uStack_244 = (undefined4)_UNK_0047ea4c;
  uStack_240 = (undefined4)((ulong)_UNK_0047ea4c >> 0x20);
  uStack_24c = (undefined4)_DAT_0047ea44;
  uStack_248 = (undefined4)((ulong)_DAT_0047ea44 >> 0x20);
  uStack_254 = (undefined4)_UNK_0047ea3c;
  uStack_250 = (undefined4)((ulong)_UNK_0047ea3c >> 0x20);
  uStack_25c = (undefined4)_DAT_0047ea34;
  uStack_258 = (undefined4)((ulong)_DAT_0047ea34 >> 0x20);
  local_234 = 0x104;
  local_230 = (undefined8 *)FUN_0068b3fc(0x50);
  uVar9 = _UNK_0047eaa4;
  uVar8 = _DAT_0047ea9c;
  uVar7 = _UNK_0047ea94;
  uVar6 = _DAT_0047ea8c;
  uVar5 = _DAT_0047ea7c;
  uVar4 = _UNK_0047ea74;
  uVar3 = _DAT_0047ea6c;
  uVar2 = _UNK_0047ea64;
  uVar13 = _DAT_0047ea5c;
  local_228 = local_230 + 10;
  local_230[5] = _UNK_0047ea84;
  local_230[4] = uVar5;
  local_230[7] = uVar7;
  local_230[6] = uVar6;
  local_230[1] = uVar2;
  *local_230 = uVar13;
  local_230[3] = uVar4;
  local_230[2] = uVar3;
  local_230[9] = uVar9;
  local_230[8] = uVar8;
                    /* try { // try from 00e667dc to 00e667e7 has its CatchHandler @ 00e66948 */
  local_220 = local_228;
  FUN_00e66044(uVar16,&local_2c0);
                    /* try { // try from 00e667e8 to 00e667ff has its CatchHandler @ 00e66980 */
  FUN_006de8b8(param_2,"handModel");
  FUN_00e87688(&local_f28);
                    /* try { // try from 00e66800 to 00e66853 has its CatchHandler @ 00e6697c */
  FUN_00e6f428(&local_1158);
  uStack_1198 = CONCAT44(uStack_254,uStack_258);
  local_11a0 = CONCAT44(uStack_25c,local_260);
  uStack_1188 = CONCAT44(uStack_244,uStack_248);
  uStack_1190 = CONCAT44(uStack_24c,uStack_250);
  uStack_1178 = CONCAT44(local_234,uStack_238);
  local_1180 = CONCAT44(local_23c,uStack_240);
  local_11e0 = CONCAT44(local_29c,uStack_2a0);
  uStack_11c8 = CONCAT44(local_284,local_288);
  uStack_11b8 = CONCAT44(local_274,uStack_278);
  local_11c0 = CONCAT44(uStack_27c,uStack_280);
  uStack_11a8 = uStack_268;
  uStack_11b0 = local_270;
  uStack_11e8 = CONCAT44(uStack_2a4,uStack_2a8);
  uStack_11f0 = CONCAT44(uStack_2ac,local_2b0);
  uStack_11d8 = local_298;
  uStack_11d0 = uStack_290;
  uStack_11f8 = uStack_2b8;
  local_1200 = local_2c0;
  FUN_00854be8(&local_1170,&local_230);
                    /* try { // try from 00e66854 to 00e6687b has its CatchHandler @ 00e6692c */
  FUN_00e65630(param_1,&local_68,&local_f28,&local_1158,auStack_1f8,&local_210,&local_1200);
  if (local_1170 != (void *)0x0) {
    local_1168 = local_1170;
    free(local_1170);
  }
  if (local_230 != (undefined8 *)0x0) {
    local_228 = local_230;
    free(local_230);
  }
  pbVar10 = local_210;
  pbVar18 = local_208;
  if (local_210 != (byte *)0x0) {
    while (pbVar1 = pbVar18, pbVar1 != pbVar10) {
      pbVar18 = pbVar1 + -0xd0;
      if ((*pbVar18 & 1) != 0) {
        free(*(void **)(pbVar1 + -0xc0));
      }
    }
    local_208 = pbVar10;
    free(local_210);
  }
  FUN_00b4f97c(auStack_1f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00e66a1c  FUN_00e66a1c  size=368

long FUN_00e66a1c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  
  lVar7 = 0;
  do {
    pvVar6 = *(void **)(param_1 + lVar7);
    if (pvVar6 != (void *)0x0) {
      puVar1 = (undefined8 *)(param_1 + lVar7);
      puVar1[1] = pvVar6;
      free(pvVar6);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    puVar1 = (undefined8 *)(param_2 + lVar7);
    puVar2 = (undefined8 *)(param_1 + lVar7);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    pvVar6 = (void *)puVar2[3];
    if (pvVar6 != (void *)0x0) {
      puVar2[4] = pvVar6;
      free(pvVar6);
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    lVar7 = lVar7 + 0x30;
    puVar2[3] = puVar1[3];
    puVar2[4] = puVar1[4];
    puVar2[5] = puVar1[5];
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  } while (lVar7 != 0x330);
  lVar7 = 0;
  do {
    lVar3 = param_1 + lVar7;
    pvVar6 = *(void **)(lVar3 + 0x330);
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar3 + 0x338) = pvVar6;
      free(pvVar6);
      *(undefined8 *)(lVar3 + 0x340) = 0;
      *(undefined8 *)(lVar3 + 0x338) = 0;
      *(undefined8 *)(lVar3 + 0x330) = 0;
    }
    lVar4 = param_2 + lVar7;
    *(undefined8 *)(lVar3 + 0x330) = *(undefined8 *)(lVar4 + 0x330);
    *(undefined8 *)(lVar3 + 0x338) = *(undefined8 *)(lVar4 + 0x338);
    *(undefined8 *)(lVar3 + 0x340) = *(undefined8 *)(lVar4 + 0x340);
    *(undefined8 *)(lVar4 + 0x340) = 0;
    *(undefined8 *)(lVar4 + 0x338) = 0;
    *(undefined8 *)(lVar4 + 0x330) = 0;
    pvVar6 = *(void **)(lVar3 + 0x348);
    if (pvVar6 != (void *)0x0) {
      lVar5 = param_1 + lVar7;
      *(void **)(lVar5 + 0x350) = pvVar6;
      free(pvVar6);
      *(undefined8 *)(lVar5 + 0x358) = 0;
      *(undefined8 *)(lVar5 + 0x350) = 0;
      *(undefined8 *)(lVar5 + 0x348) = 0;
    }
    lVar5 = param_1 + lVar7;
    lVar7 = lVar7 + 0x30;
    *(undefined8 *)(lVar3 + 0x348) = *(undefined8 *)(lVar4 + 0x348);
    *(undefined8 *)(lVar5 + 0x350) = *(undefined8 *)(lVar4 + 0x350);
    *(undefined8 *)(lVar5 + 0x358) = *(undefined8 *)(lVar4 + 0x358);
    *(undefined8 *)(lVar4 + 0x358) = 0;
    *(undefined8 *)(lVar4 + 0x350) = 0;
    *(undefined8 *)(lVar4 + 0x348) = 0;
  } while (lVar7 != 0x330);
  return param_1;
}


// ==== 00e66b8c  FUN_00e66b8c  size=724

void FUN_00e66b8c(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar2 = param_1[2];
  pbVar7 = (byte *)*param_1;
  uVar9 = (param_3 - param_2 >> 4) * 0x4ec4ec4ec4ec4ec5;
  lVar4 = lVar2 - (long)pbVar7 >> 4;
  if (uVar9 < (ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5) || uVar9 + lVar4 * -0x4ec4ec4ec4ec4ec5 == 0) {
    lVar5 = param_1[1] - (long)pbVar7 >> 4;
    lVar2 = param_2 + (param_1[1] - (long)pbVar7);
    lVar4 = lVar2;
    if (uVar9 < (ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5) || uVar9 + lVar5 * -0x4ec4ec4ec4ec4ec5 == 0) {
      lVar4 = param_3;
    }
    if (lVar4 != param_2) {
      do {
        FUN_01912554(pbVar7,param_2);
        uVar10 = *(undefined8 *)(param_2 + 0x20);
        *(undefined8 *)(pbVar7 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(pbVar7 + 0x20) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x30);
        *(undefined8 *)(pbVar7 + 0x38) = *(undefined8 *)(param_2 + 0x38);
        *(undefined8 *)(pbVar7 + 0x30) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x40);
        *(undefined8 *)(pbVar7 + 0x48) = *(undefined8 *)(param_2 + 0x48);
        *(undefined8 *)(pbVar7 + 0x40) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x50);
        *(undefined8 *)(pbVar7 + 0x58) = *(undefined8 *)(param_2 + 0x58);
        *(undefined8 *)(pbVar7 + 0x50) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x60);
        *(undefined8 *)(pbVar7 + 0x68) = *(undefined8 *)(param_2 + 0x68);
        *(undefined8 *)(pbVar7 + 0x60) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x70);
        *(undefined8 *)(pbVar7 + 0x78) = *(undefined8 *)(param_2 + 0x78);
        *(undefined8 *)(pbVar7 + 0x70) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x80);
        *(undefined8 *)(pbVar7 + 0x88) = *(undefined8 *)(param_2 + 0x88);
        *(undefined8 *)(pbVar7 + 0x80) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0x90);
        *(undefined8 *)(pbVar7 + 0x98) = *(undefined8 *)(param_2 + 0x98);
        *(undefined8 *)(pbVar7 + 0x90) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0xa0);
        *(undefined8 *)(pbVar7 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
        *(undefined8 *)(pbVar7 + 0xa0) = uVar10;
        uVar10 = *(undefined8 *)(param_2 + 0xb0);
        *(undefined8 *)(pbVar7 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
        *(undefined8 *)(pbVar7 + 0xb0) = uVar10;
        puVar1 = (undefined8 *)(param_2 + 200);
        uVar10 = *(undefined8 *)(param_2 + 0xc0);
        param_2 = param_2 + 0xd0;
        *(undefined8 *)(pbVar7 + 200) = *puVar1;
        *(undefined8 *)(pbVar7 + 0xc0) = uVar10;
        pbVar7 = pbVar7 + 0xd0;
      } while (param_2 != lVar4);
    }
    pbVar8 = (byte *)param_1[1];
    if ((ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5) <= uVar9 && uVar9 + lVar5 * -0x4ec4ec4ec4ec4ec5 != 0) {
      while (lVar4 != param_3) {
                    /* try { // try from 00e66cc8 to 00e66cd3 has its CatchHandler @ 00e66e60 */
        FUN_01911874(pbVar8,lVar2);
        uVar12 = *(undefined8 *)(lVar2 + 0x30);
        uVar11 = *(undefined8 *)(lVar2 + 0x48);
        uVar10 = *(undefined8 *)(lVar2 + 0x40);
        uVar14 = *(undefined8 *)(lVar2 + 0x28);
        uVar13 = *(undefined8 *)(lVar2 + 0x20);
        *(undefined8 *)(pbVar8 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
        *(undefined8 *)(pbVar8 + 0x30) = uVar12;
        *(undefined8 *)(pbVar8 + 0x48) = uVar11;
        *(undefined8 *)(pbVar8 + 0x40) = uVar10;
        *(undefined8 *)(pbVar8 + 0x28) = uVar14;
        *(undefined8 *)(pbVar8 + 0x20) = uVar13;
        uVar12 = *(undefined8 *)(lVar2 + 0x70);
        uVar11 = *(undefined8 *)(lVar2 + 0x88);
        uVar10 = *(undefined8 *)(lVar2 + 0x80);
        uVar16 = *(undefined8 *)(lVar2 + 0x58);
        uVar15 = *(undefined8 *)(lVar2 + 0x50);
        uVar14 = *(undefined8 *)(lVar2 + 0x68);
        uVar13 = *(undefined8 *)(lVar2 + 0x60);
        *(undefined8 *)(pbVar8 + 0x78) = *(undefined8 *)(lVar2 + 0x78);
        *(undefined8 *)(pbVar8 + 0x70) = uVar12;
        *(undefined8 *)(pbVar8 + 0x88) = uVar11;
        *(undefined8 *)(pbVar8 + 0x80) = uVar10;
        *(undefined8 *)(pbVar8 + 0x58) = uVar16;
        *(undefined8 *)(pbVar8 + 0x50) = uVar15;
        *(undefined8 *)(pbVar8 + 0x68) = uVar14;
        *(undefined8 *)(pbVar8 + 0x60) = uVar13;
        uVar10 = *(undefined8 *)(lVar2 + 0xb0);
        uVar12 = *(undefined8 *)(lVar2 + 200);
        uVar11 = *(undefined8 *)(lVar2 + 0xc0);
        uVar14 = *(undefined8 *)(lVar2 + 0x98);
        uVar13 = *(undefined8 *)(lVar2 + 0x90);
        uVar16 = *(undefined8 *)(lVar2 + 0xa8);
        uVar15 = *(undefined8 *)(lVar2 + 0xa0);
        *(undefined8 *)(pbVar8 + 0xb8) = *(undefined8 *)(lVar2 + 0xb8);
        *(undefined8 *)(pbVar8 + 0xb0) = uVar10;
        *(undefined8 *)(pbVar8 + 200) = uVar12;
        *(undefined8 *)(pbVar8 + 0xc0) = uVar11;
        *(undefined8 *)(pbVar8 + 0x98) = uVar14;
        *(undefined8 *)(pbVar8 + 0x90) = uVar13;
        *(undefined8 *)(pbVar8 + 0xa8) = uVar16;
        *(undefined8 *)(pbVar8 + 0xa0) = uVar15;
        pbVar8 = pbVar8 + 0xd0;
        lVar2 = lVar2 + 0xd0;
        lVar4 = lVar2;
      }
      param_1[1] = pbVar8;
      return;
    }
    while (pbVar3 = pbVar8, pbVar3 != pbVar7) {
      pbVar8 = pbVar3 + -0xd0;
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar3 + -0xc0));
      }
    }
LAB_00e66e3c:
    param_1[1] = pbVar7;
    return;
  }
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = (byte *)param_1[1];
    pbVar8 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar8 = pbVar3 + -0xd0;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar3 + -0xc0));
        }
        pbVar3 = pbVar8;
      } while (pbVar7 != pbVar8);
      pbVar8 = (byte *)*param_1;
    }
    param_1[1] = pbVar7;
    free(pbVar8);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x13b13b13b13b13c) {
    uVar6 = (lVar2 >> 4) * -0x6276276276276276;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x9d89d89d89d89c < (ulong)((lVar2 >> 4) * 0x4ec4ec4ec4ec4ec5)) {
      uVar9 = 0x13b13b13b13b13b;
    }
    if (uVar9 < 0x13b13b13b13b13c) {
      pbVar7 = (byte *)FUN_0068b3fc(uVar9 * 0xd0);
      *param_1 = pbVar7;
      param_1[1] = pbVar7;
      param_1[2] = pbVar7 + uVar9 * 0xd0;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00e66df0 to 00e66dfb has its CatchHandler @ 00e66e68 */
          FUN_01911874(pbVar7,param_2);
          uVar12 = *(undefined8 *)(param_2 + 0x30);
          uVar11 = *(undefined8 *)(param_2 + 0x48);
          uVar10 = *(undefined8 *)(param_2 + 0x40);
          uVar14 = *(undefined8 *)(param_2 + 0x28);
          uVar13 = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(pbVar7 + 0x38) = *(undefined8 *)(param_2 + 0x38);
          *(undefined8 *)(pbVar7 + 0x30) = uVar12;
          *(undefined8 *)(pbVar7 + 0x48) = uVar11;
          *(undefined8 *)(pbVar7 + 0x40) = uVar10;
          *(undefined8 *)(pbVar7 + 0x28) = uVar14;
          *(undefined8 *)(pbVar7 + 0x20) = uVar13;
          uVar12 = *(undefined8 *)(param_2 + 0x70);
          uVar11 = *(undefined8 *)(param_2 + 0x88);
          uVar10 = *(undefined8 *)(param_2 + 0x80);
          uVar16 = *(undefined8 *)(param_2 + 0x58);
          uVar15 = *(undefined8 *)(param_2 + 0x50);
          uVar14 = *(undefined8 *)(param_2 + 0x68);
          uVar13 = *(undefined8 *)(param_2 + 0x60);
          *(undefined8 *)(pbVar7 + 0x78) = *(undefined8 *)(param_2 + 0x78);
          *(undefined8 *)(pbVar7 + 0x70) = uVar12;
          *(undefined8 *)(pbVar7 + 0x88) = uVar11;
          *(undefined8 *)(pbVar7 + 0x80) = uVar10;
          *(undefined8 *)(pbVar7 + 0x58) = uVar16;
          *(undefined8 *)(pbVar7 + 0x50) = uVar15;
          *(undefined8 *)(pbVar7 + 0x68) = uVar14;
          *(undefined8 *)(pbVar7 + 0x60) = uVar13;
          puVar1 = (undefined8 *)(param_2 + 0xb8);
          uVar10 = *(undefined8 *)(param_2 + 0xb0);
          uVar12 = *(undefined8 *)(param_2 + 200);
          uVar11 = *(undefined8 *)(param_2 + 0xc0);
          uVar14 = *(undefined8 *)(param_2 + 0x98);
          uVar13 = *(undefined8 *)(param_2 + 0x90);
          uVar16 = *(undefined8 *)(param_2 + 0xa8);
          uVar15 = *(undefined8 *)(param_2 + 0xa0);
          param_2 = param_2 + 0xd0;
          *(undefined8 *)(pbVar7 + 0xb8) = *puVar1;
          *(undefined8 *)(pbVar7 + 0xb0) = uVar10;
          *(undefined8 *)(pbVar7 + 200) = uVar12;
          *(undefined8 *)(pbVar7 + 0xc0) = uVar11;
          *(undefined8 *)(pbVar7 + 0x98) = uVar14;
          *(undefined8 *)(pbVar7 + 0x90) = uVar13;
          *(undefined8 *)(pbVar7 + 0xa8) = uVar16;
          *(undefined8 *)(pbVar7 + 0xa0) = uVar15;
          pbVar7 = pbVar7 + 0xd0;
        } while (param_2 != param_3);
      }
      goto LAB_00e66e3c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e66e70  FUN_00e66e70  size=308

void FUN_00e66e70(char *param_1)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    FUN_00e66ff8(param_1);
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e66ee8 to 00e66f23 has its CatchHandler @ 00e66fe4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e66f44;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e66f44:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e66f48 to 00e66f5b has its CatchHandler @ 00e66fbc */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be array, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e66f78 to 00e66fa3 has its CatchHandler @ 00e66fa4 */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e66ff8  FUN_00e66ff8  size=164

void FUN_00e66ff8(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 local_14;
  
  uVar1 = FUN_006e9958(param_1,0);
  FUN_00d1764c(uVar1,&local_14);
  *param_2 = local_14;
  uVar1 = FUN_006e9958(param_1,1);
  FUN_00d1764c(uVar1,&local_14);
  param_2[1] = local_14;
  uVar1 = FUN_006e9958(param_1,2);
  FUN_00d1764c(uVar1,&local_14);
  param_2[2] = local_14;
  uVar1 = FUN_006e9958(param_1,3);
  FUN_00d1764c(uVar1,&local_14);
  param_2[3] = local_14;
  uVar1 = FUN_006e9958(param_1,4);
  FUN_00d1764c(uVar1,&local_14);
  param_2[4] = local_14;
  return;
}


// ==== 00e6709c  FUN_00e6709c  size=308

void FUN_00e6709c(char *param_1)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    FUN_00e67224(param_1);
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e67114 to 00e6714f has its CatchHandler @ 00e67210 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e67170;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e67170:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e67174 to 00e67187 has its CatchHandler @ 00e671e8 */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be array, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e671a4 to 00e671cf has its CatchHandler @ 00e671d0 */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e67224  FUN_00e67224  size=164

void FUN_00e67224(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  uVar1 = FUN_006e9958(param_1,0);
  FUN_00e672c8(uVar1,&local_18);
  *param_2 = local_18;
  uVar1 = FUN_006e9958(param_1,1);
  FUN_00e672c8(uVar1,&local_18);
  param_2[1] = local_18;
  uVar1 = FUN_006e9958(param_1,2);
  FUN_00e672c8(uVar1,&local_18);
  param_2[2] = local_18;
  uVar1 = FUN_006e9958(param_1,3);
  FUN_00e672c8(uVar1,&local_18);
  param_2[3] = local_18;
  uVar1 = FUN_006e9958(param_1,4);
  FUN_00e672c8(uVar1,&local_18);
  param_2[4] = local_18;
  return;
}


// ==== 00e672c8  FUN_00e672c8  size=364

void FUN_00e672c8(char *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    uVar1 = FUN_006e9958(param_1,0);
    FUN_00d1764c(uVar1,&local_50);
    *param_2 = (undefined4)local_50;
    uVar1 = FUN_006e9958(param_1,1);
    FUN_00d1764c(uVar1,&local_50);
    param_2[1] = (undefined4)local_50;
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e67378 to 00e673b3 has its CatchHandler @ 00e67474 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e673d4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e673d4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e673d8 to 00e673eb has its CatchHandler @ 00e6744c */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be array, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e67408 to 00e67433 has its CatchHandler @ 00e67434 */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e67488  FUN_00e67488  size=308

void FUN_00e67488(char *param_1)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  undefined8 *puVar2;
  char *__s;
  ulong uVar3;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_1 == '\x02') {
    FUN_00e67610(param_1);
    return;
  }
  uVar1 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e67500 to 00e6753b has its CatchHandler @ 00e675fc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e6755c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_68 = uVar3 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e6755c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e67560 to 00e67573 has its CatchHandler @ 00e675d4 */
  puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be array, but is ");
  local_40 = puVar2[2];
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00e67590 to 00e675bb has its CatchHandler @ 00e675bc */
  FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e67610  FUN_00e67610  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e67610(char *param_1,long *param_2)

{
  char cVar1;
  void *__ptr;
  ulong uVar2;
  char *local_88;
  undefined8 *puStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  cVar1 = *param_1;
  if (cVar1 == '\x02') {
    uVar2 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
    if (uVar2 != 0) goto LAB_00e67668;
LAB_00e67690:
    if (cVar1 == '\0') goto LAB_00e676a4;
LAB_00e676e8:
    local_50 = 0x8000000000000000;
    local_58 = 0;
    local_60 = 0;
    if (cVar1 == '\x02') {
      local_58 = **(undefined8 **)(param_1 + 8);
      puStack_80 = (undefined8 *)0x0;
      uStack_70 = 0x8000000000000000;
      local_78 = (*(undefined8 **)(param_1 + 8))[1];
      goto LAB_00e6774c;
    }
    if (cVar1 == '\x01') {
      puStack_80 = *(undefined8 **)(param_1 + 8) + 1;
      local_60 = **(undefined8 **)(param_1 + 8);
      uStack_70 = _UNK_00413498;
      local_78 = _DAT_00413490;
      goto LAB_00e6774c;
    }
    local_50 = 0;
  }
  else {
    if (cVar1 == '\x01') {
      uVar2 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
      if (uVar2 == 0) goto LAB_00e67690;
LAB_00e67668:
      if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
LAB_00e676bc:
                    /* try { // try from 00e676c0 to 00e677a3 has its CatchHandler @ 00e677a4 */
      local_40 = FUN_0068b3fc(uVar2 << 2);
      local_38 = local_40 + uVar2 * 4;
      if (cVar1 != '\0') goto LAB_00e676e8;
    }
    else if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_00e676bc;
    }
LAB_00e676a4:
    local_50 = 1;
  }
  local_58 = 0;
  local_60 = 0;
  puStack_80 = (undefined8 *)0x0;
  local_78 = 0;
  uStack_70 = 1;
LAB_00e6774c:
  local_88 = param_1;
  local_68 = param_1;
  local_48 = local_40;
  FUN_00e677c4(&local_68,&local_88,&local_48,local_40);
  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    param_2[1] = (long)__ptr;
    free(__ptr);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  *param_2 = local_48;
  param_2[1] = local_40;
  param_2[2] = local_38;
  return;
}


// ==== 00e677c4  FUN_00e677c4  size=228

undefined1  [16]
FUN_00e677c4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined4 local_28;
  undefined4 local_24;
  
  while (uVar2 = FUN_006dea94(param_1,param_2), (uVar2 & 1) == 0) {
    uVar3 = FUN_006e6910(param_1);
    FUN_00d1764c(uVar3,&local_24);
    local_28 = local_24;
    param_4 = FUN_00e678a8(param_3,param_4,&local_28);
    if (*(char *)*param_1 == '\x02') {
      param_1[2] = param_1[2] + 0x10;
    }
    else if (*(char *)*param_1 == '\x01') {
      lVar5 = param_1[1];
      plVar1 = *(long **)(lVar5 + 8);
      if (*(long **)(lVar5 + 8) == (long *)0x0) {
        while( true ) {
          plVar4 = *(long **)(lVar5 + 0x10);
          if (*plVar4 == lVar5) break;
          lVar5 = *(long *)(lVar5 + 0x10);
        }
      }
      else {
        do {
          plVar4 = plVar1;
          plVar1 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      param_1[1] = plVar4;
    }
    else {
      param_1[3] = param_1[3] + 1;
    }
    param_4 = param_4 + 4;
  }
  auVar6._8_8_ = param_4;
  auVar6._0_8_ = param_3;
  return auVar6;
}


// ==== 00e678a8  FUN_00e678a8  size=792

undefined4 * FUN_00e678a8(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  size_t sVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  size_t sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  void *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  void *local_40;
  ulong *local_38;
  
  puVar3 = (undefined4 *)param_1[1];
  uVar8 = *param_1;
  uVar18 = (long)param_2 - uVar8;
  if ((undefined4 *)param_1[2] <= puVar3) {
    uVar12 = ((long)((long)puVar3 - uVar8) >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar13 = (long)param_1[2] - uVar8;
    uVar8 = lVar13 >> 1;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    local_38 = param_1 + 2;
    if (0x1ffffffffffffffe < (ulong)(lVar13 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      local_58 = (void *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_58 = (void *)FUN_0068b3fc(uVar12 << 2);
    }
    local_40 = (void *)((long)local_58 + uVar12 * 4);
    local_50 = (undefined4 *)((long)local_58 + ((long)uVar18 >> 2) * 4);
                    /* try { // try from 00e679e0 to 00e679eb has its CatchHandler @ 00e67bc0 */
    local_48 = local_50;
    FUN_00e67c08(&local_58,param_3);
    puVar3 = local_50;
    sVar5 = (long)param_2 - (long)*param_1;
    local_50 = (undefined4 *)((long)local_50 - sVar5);
    if (0 < (long)sVar5) {
      memcpy(local_50,(void *)*param_1,sVar5);
    }
    puVar6 = (undefined4 *)param_1[1];
    if (puVar6 != param_2) {
      do {
        puVar11 = param_2 + 1;
        *local_48 = *param_2;
        local_48 = local_48 + 1;
        param_2 = puVar11;
      } while (puVar6 != puVar11);
      param_2 = (undefined4 *)param_1[1];
    }
    local_58 = (void *)*param_1;
    *param_1 = (ulong)local_50;
    param_1[1] = (ulong)local_48;
    uVar8 = param_1[2];
    param_1[2] = (ulong)local_40;
    local_48 = param_2;
    if ((long)param_2 - (long)local_58 != 0) {
      local_48 = param_2 + (((long)param_2 - (long)local_58) - 4U >> 2 ^ 0xffffffffffffffff);
    }
    if (local_58 == (void *)0x0) {
      return puVar3;
    }
    local_50 = (undefined4 *)local_58;
    local_40 = (void *)uVar8;
    free(local_58);
    return puVar3;
  }
  if (param_2 == puVar3) {
    *param_2 = *param_3;
    param_1[1] = (ulong)(param_2 + 1);
    return param_2;
  }
  puVar6 = puVar3 + -1;
  sVar5 = (long)puVar3 + (-4 - (long)param_2);
  puVar11 = puVar3;
  if (puVar6 < puVar3) {
    sVar1 = sVar5;
    if ((long)sVar5 < 0) {
      sVar1 = 0xffffffffffffffff;
    }
    if (0 < (long)sVar1) {
      sVar1 = 1;
    }
    uVar12 = uVar18;
    if ((long)uVar18 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar9 = uVar8 - (long)param_2;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar2 = uVar9;
    if ((long)uVar9 <= (long)uVar18) {
      uVar2 = uVar18;
    }
    lVar13 = uVar12 * (uVar2 >> 2);
    uVar12 = ((uVar8 + lVar13 * 4) - (long)puVar3) + 4;
    uVar2 = sVar5;
    if ((long)sVar5 <= (long)uVar12) {
      uVar2 = uVar12;
    }
    lVar13 = lVar13 + sVar1 * (uVar2 >> 2);
    uVar12 = (long)puVar3 + ~uVar8 + lVar13 * -4;
    puVar10 = puVar3;
    if (0x1b < uVar12) {
      sVar1 = sVar5;
      if ((long)sVar5 < 0) {
        sVar1 = 0xffffffffffffffff;
      }
      if (0 < (long)sVar1) {
        sVar1 = 1;
      }
      uVar2 = uVar18;
      if ((long)uVar18 < 0) {
        uVar2 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar2) {
        uVar2 = 1;
      }
      if ((long)uVar9 <= (long)uVar18) {
        uVar9 = uVar18;
      }
      lVar17 = uVar2 * (uVar9 >> 2);
      uVar18 = ((uVar8 + lVar17 * 4) - (long)puVar3) + 4;
      uVar9 = sVar5;
      if ((long)sVar5 <= (long)uVar18) {
        uVar9 = uVar18;
      }
      lVar16 = sVar1 * (uVar9 >> 2);
      uVar18 = (long)puVar3 + ~uVar8 + (lVar16 + lVar17) * -4 >> 2;
      if (((undefined4 *)(uVar8 + (uVar18 + lVar16 + lVar17) * 4 + 4) <= puVar3) ||
         (puVar3 + uVar18 + 1 <= puVar6)) {
        uVar18 = (uVar12 >> 2) + 1;
        uVar12 = uVar18 & 0x7ffffffffffffff8;
        puVar14 = (undefined8 *)(puVar3 + 4);
        puVar6 = puVar6 + uVar12;
        puVar15 = (undefined8 *)(uVar8 + lVar13 * 4 + 0x10);
        uVar8 = uVar12;
        do {
          puVar4 = puVar15 + -1;
          uVar19 = puVar15[-2];
          uVar21 = puVar15[1];
          uVar20 = *puVar15;
          uVar8 = uVar8 - 8;
          puVar15 = puVar15 + 4;
          puVar14[-1] = *puVar4;
          puVar14[-2] = uVar19;
          puVar14[1] = uVar21;
          *puVar14 = uVar20;
          puVar14 = puVar14 + 4;
        } while (uVar8 != 0);
        puVar11 = puVar3 + uVar12;
        puVar10 = puVar3 + uVar12;
        if (uVar18 == uVar12) goto LAB_00e67b74;
      }
    }
    do {
      puVar7 = puVar6 + 1;
      *puVar10 = *puVar6;
      puVar6 = puVar7;
      puVar11 = puVar10 + 1;
      puVar10 = puVar10 + 1;
    } while (puVar7 < puVar3);
  }
LAB_00e67b74:
  param_1[1] = (ulong)puVar11;
  if (sVar5 != 0) {
    memmove(puVar3 + -((long)sVar5 >> 2),param_2,sVar5);
  }
  *param_2 = *param_3;
  return param_2;
}


// ==== 00e67c08  FUN_00e67c08  size=524

void FUN_00e67c08(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 *__ptr;
  size_t __n;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 *__src;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar12 = (undefined4 *)param_1[2];
  puVar10 = puVar12;
  if (puVar12 != (undefined4 *)param_1[3]) goto LAB_00e67ddc;
  __ptr = (undefined4 *)*param_1;
  __src = (undefined4 *)param_1[1];
  if (__ptr <= __src && (long)__src - (long)__ptr != 0) {
    lVar8 = (long)__src - (long)__ptr >> 2;
    lVar5 = lVar8 + 2;
    if (-1 < lVar8 + 1) {
      lVar5 = lVar8 + 1;
    }
    __n = (long)puVar12 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar5 >> 1),__src,__n);
    }
    puVar10 = (undefined4 *)((long)(__src + -(lVar5 >> 1)) + __n);
    param_1[1] = param_1[1] + (lVar5 >> 1) * -4;
    param_1[2] = (long)puVar10;
    goto LAB_00e67ddc;
  }
  uVar9 = (long)puVar12 - (long)__ptr >> 1;
  if ((long)puVar12 - (long)__ptr == 0) {
    uVar9 = 1;
  }
  if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar17 = uVar9 >> 2;
  lVar5 = FUN_0068b3fc(uVar9 * 4);
  puVar1 = (undefined4 *)(lVar5 + uVar17 * 4);
  uVar3 = (long)puVar12 - (long)__src;
  puVar10 = puVar1;
  if (uVar3 != 0) {
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar11 = (long)__src - (long)puVar12;
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar14 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar14 = uVar3;
    }
    uVar14 = uVar2 * (uVar14 >> 2) * 4 - 4;
    puVar10 = (undefined4 *)((long)puVar1 + uVar3);
    puVar12 = puVar1;
    if (0x1b < uVar14) {
      uVar7 = uVar3;
      if ((long)uVar3 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar16 = uVar11;
      if ((long)uVar11 <= (long)uVar3) {
        uVar16 = uVar3;
      }
      lVar8 = uVar7 * (uVar16 >> 2);
      if ((__src + lVar8 <= (undefined4 *)(lVar5 + (uVar9 & 0xfffffffffffffffc))) ||
         ((undefined4 *)(lVar5 + (uVar9 & 0xfffffffffffffffc) + lVar8 * 4) <= __src)) {
        uVar14 = (uVar14 >> 2) + 1;
        uVar16 = uVar14 & 0x7ffffffffffffff8;
        puVar15 = (undefined8 *)(__src + 4);
        __src = __src + uVar16;
        puVar6 = (undefined8 *)(lVar5 + uVar17 * 4 + 0x10);
        uVar7 = uVar16;
        do {
          puVar4 = puVar15 + -1;
          uVar18 = puVar15[-2];
          uVar20 = puVar15[1];
          uVar19 = *puVar15;
          puVar15 = puVar15 + 4;
          uVar7 = uVar7 - 8;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar18;
          puVar6[1] = uVar20;
          *puVar6 = uVar19;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
        puVar12 = puVar1 + uVar16;
        if (uVar14 == uVar16) goto LAB_00e67dc4;
      }
    }
    if ((long)uVar11 <= (long)uVar3) {
      uVar11 = uVar3;
    }
    do {
      puVar13 = puVar12 + 1;
      *puVar12 = *__src;
      puVar12 = puVar13;
      __src = __src + 1;
    } while ((undefined4 *)(lVar5 + uVar2 * (uVar11 >> 2) * 4 + uVar17 * 4) != puVar13);
  }
LAB_00e67dc4:
  *param_1 = lVar5;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar10;
  param_1[3] = lVar5 + uVar9 * 4;
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
    puVar10 = (undefined4 *)param_1[2];
  }
LAB_00e67ddc:
  *puVar10 = *param_2;
  param_1[2] = param_1[2] + 4;
  return;
}


// ==== 00e67e14  FUN_00e67e14  size=512

void FUN_00e67e14(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  byte *__ptr;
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
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * -0x6276276276276276;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x9d89d89d89d89c < (ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x13b13b13b13b13b;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xd0);
  }
  lVar8 = lVar4 + lVar7 * 0x10;
                    /* try { // try from 00e67ed0 to 00e67edb has its CatchHandler @ 00e68014 */
  FUN_01911874(lVar8,param_2);
  uVar13 = param_3[2];
  uVar10 = param_3[5];
  uVar9 = param_3[4];
  uVar12 = param_3[1];
  uVar11 = *param_3;
  lVar3 = lVar4 + lVar7 * 0x10;
  *(undefined8 *)(lVar3 + 0x38) = param_3[3];
  *(undefined8 *)(lVar3 + 0x30) = uVar13;
  *(undefined8 *)(lVar3 + 0x48) = uVar10;
  *(undefined8 *)(lVar3 + 0x40) = uVar9;
  *(undefined8 *)(lVar3 + 0x28) = uVar12;
  *(undefined8 *)(lVar3 + 0x20) = uVar11;
  uVar11 = param_3[10];
  uVar10 = param_3[0xd];
  uVar9 = param_3[0xc];
  uVar15 = param_3[7];
  uVar14 = param_3[6];
  uVar13 = param_3[9];
  uVar12 = param_3[8];
  lVar7 = lVar8 + 0xd0;
  *(undefined8 *)(lVar3 + 0x78) = param_3[0xb];
  *(undefined8 *)(lVar3 + 0x70) = uVar11;
  *(undefined8 *)(lVar3 + 0x88) = uVar10;
  *(undefined8 *)(lVar3 + 0x80) = uVar9;
  *(undefined8 *)(lVar3 + 0x58) = uVar15;
  *(undefined8 *)(lVar3 + 0x50) = uVar14;
  *(undefined8 *)(lVar3 + 0x68) = uVar13;
  *(undefined8 *)(lVar3 + 0x60) = uVar12;
  uVar11 = param_3[0x12];
  uVar10 = param_3[0x15];
  uVar9 = param_3[0x14];
  uVar15 = param_3[0xf];
  uVar14 = param_3[0xe];
  uVar13 = param_3[0x11];
  uVar12 = param_3[0x10];
  *(undefined8 *)(lVar3 + 0xb8) = param_3[0x13];
  *(undefined8 *)(lVar3 + 0xb0) = uVar11;
  *(undefined8 *)(lVar3 + 200) = uVar10;
  *(undefined8 *)(lVar3 + 0xc0) = uVar9;
  *(undefined8 *)(lVar3 + 0x98) = uVar15;
  *(undefined8 *)(lVar3 + 0x90) = uVar14;
  *(undefined8 *)(lVar3 + 0xa8) = uVar13;
  *(undefined8 *)(lVar3 + 0xa0) = uVar12;
  __ptr = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0xd0;
  if (pbVar6 == __ptr) {
    *param_1 = lVar8;
    param_1[1] = lVar7;
    param_1[2] = lVar4;
  }
  else {
    do {
      uVar10 = *(undefined8 *)(pbVar6 + -200);
      uVar9 = *(undefined8 *)(pbVar6 + -0xd0);
      *(undefined8 *)(lVar8 + -0xc0) = *(undefined8 *)(pbVar6 + -0xc0);
      *(undefined8 *)(lVar8 + -200) = uVar10;
      *(undefined8 *)(lVar8 + -0xd0) = uVar9;
      uVar11 = *(undefined8 *)(pbVar6 + -0x20);
      uVar10 = *(undefined8 *)(pbVar6 + -8);
      uVar9 = *(undefined8 *)(pbVar6 + -0x10);
      pbVar6[-200] = 0;
      pbVar6[-199] = 0;
      pbVar6[-0xc6] = 0;
      pbVar6[-0xc5] = 0;
      pbVar6[-0xc4] = 0;
      pbVar6[-0xc3] = 0;
      pbVar6[-0xc2] = 0;
      pbVar6[-0xc1] = 0;
      pbVar6[-0xc0] = 0;
      pbVar6[-0xbf] = 0;
      pbVar6[-0xbe] = 0;
      pbVar6[-0xbd] = 0;
      pbVar6[-0xbc] = 0;
      pbVar6[-0xbb] = 0;
      pbVar6[-0xba] = 0;
      pbVar6[-0xb9] = 0;
      pbVar6[-0xd0] = 0;
      pbVar6[-0xcf] = 0;
      pbVar6[-0xce] = 0;
      pbVar6[-0xcd] = 0;
      pbVar6[-0xcc] = 0;
      pbVar6[-0xcb] = 0;
      pbVar6[-0xca] = 0;
      pbVar6[-0xc9] = 0;
      uVar16 = *(undefined8 *)(pbVar6 + -0x38);
      uVar15 = *(undefined8 *)(pbVar6 + -0x40);
      uVar14 = *(undefined8 *)(pbVar6 + -0x28);
      uVar13 = *(undefined8 *)(pbVar6 + -0x30);
      *(undefined8 *)(lVar8 + -0x18) = *(undefined8 *)(pbVar6 + -0x18);
      *(undefined8 *)(lVar8 + -0x20) = uVar11;
      *(undefined8 *)(lVar8 + -8) = uVar10;
      *(undefined8 *)(lVar8 + -0x10) = uVar9;
      uVar11 = *(undefined8 *)(pbVar6 + -0x60);
      uVar10 = *(undefined8 *)(pbVar6 + -0x48);
      uVar9 = *(undefined8 *)(pbVar6 + -0x50);
      uVar17 = *(undefined8 *)(pbVar6 + -0x78);
      uVar12 = *(undefined8 *)(pbVar6 + -0x80);
      uVar19 = *(undefined8 *)(pbVar6 + -0x68);
      uVar18 = *(undefined8 *)(pbVar6 + -0x70);
      *(undefined8 *)(lVar8 + -0x58) = *(undefined8 *)(pbVar6 + -0x58);
      *(undefined8 *)(lVar8 + -0x60) = uVar11;
      *(undefined8 *)(lVar8 + -0x48) = uVar10;
      *(undefined8 *)(lVar8 + -0x50) = uVar9;
      *(undefined8 *)(lVar8 + -0x78) = uVar17;
      *(undefined8 *)(lVar8 + -0x80) = uVar12;
      *(undefined8 *)(lVar8 + -0x68) = uVar19;
      *(undefined8 *)(lVar8 + -0x70) = uVar18;
      uVar10 = *(undefined8 *)(pbVar6 + -0xa8);
      uVar9 = *(undefined8 *)(pbVar6 + -0xb0);
      uVar12 = *(undefined8 *)(pbVar6 + -0x98);
      uVar11 = *(undefined8 *)(pbVar6 + -0xa0);
      uVar18 = *(undefined8 *)(pbVar6 + -0x88);
      uVar17 = *(undefined8 *)(pbVar6 + -0x90);
      pbVar6 = pbVar6 + -0xd0;
      *(undefined8 *)(lVar8 + -0x38) = uVar16;
      *(undefined8 *)(lVar8 + -0x40) = uVar15;
      *(undefined8 *)(lVar8 + -0x28) = uVar14;
      *(undefined8 *)(lVar8 + -0x30) = uVar13;
      *(undefined8 *)(lVar8 + -0x98) = uVar12;
      *(undefined8 *)(lVar8 + -0xa0) = uVar11;
      *(undefined8 *)(lVar8 + -0x88) = uVar18;
      *(undefined8 *)(lVar8 + -0x90) = uVar17;
      *(undefined8 *)(lVar8 + -0xa8) = uVar10;
      *(undefined8 *)(lVar8 + -0xb0) = uVar9;
      lVar8 = lVar8 + -0xd0;
    } while (__ptr != pbVar6);
    __ptr = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    *param_1 = lVar8;
    param_1[1] = lVar7;
    param_1[2] = lVar4;
    while (pbVar2 = pbVar6, pbVar2 != __ptr) {
      pbVar6 = pbVar2 + -0xd0;
      if ((*pbVar6 & 1) != 0) {
        free(*(void **)(pbVar2 + -0xc0));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00e6802c  FUN_00e6802c  size=528

void FUN_00e6802c(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  long lVar9;
  byte *__ptr;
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
  
  __ptr = (byte *)param_1[1];
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    lVar9 = (long)__ptr - *param_1 >> 4;
    uVar1 = lVar9 * 0x4ec4ec4ec4ec4ec5 + param_2;
    if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1 >> 4;
    uVar6 = lVar4 * -0x6276276276276276;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x9d89d89d89d89c < (ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5)) {
      uVar1 = 0x13b13b13b13b13b;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x13b13b13b13b13b < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 * 0xd0);
    }
    puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x10);
    lVar9 = param_2 * 0xd0;
    puVar2 = puVar5 + param_2 * 0x1a;
    puVar7 = puVar5;
    do {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      lVar9 = lVar9 + -0xd0;
      puVar7 = puVar7 + 0x1a;
    } while (lVar9 != 0);
    pbVar8 = (byte *)*param_1;
    lVar4 = lVar4 + uVar1 * 0xd0;
    if (__ptr == pbVar8) {
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar4;
    }
    else {
      do {
        uVar11 = *(undefined8 *)(__ptr + -200);
        uVar10 = *(undefined8 *)(__ptr + -0xd0);
        puVar5[-0x18] = *(undefined8 *)(__ptr + -0xc0);
        puVar5[-0x19] = uVar11;
        puVar5[-0x1a] = uVar10;
        uVar12 = *(undefined8 *)(__ptr + -0x20);
        uVar11 = *(undefined8 *)(__ptr + -8);
        uVar10 = *(undefined8 *)(__ptr + -0x10);
        __ptr[-200] = 0;
        __ptr[-199] = 0;
        __ptr[-0xc6] = 0;
        __ptr[-0xc5] = 0;
        __ptr[-0xc4] = 0;
        __ptr[-0xc3] = 0;
        __ptr[-0xc2] = 0;
        __ptr[-0xc1] = 0;
        __ptr[-0xc0] = 0;
        __ptr[-0xbf] = 0;
        __ptr[-0xbe] = 0;
        __ptr[-0xbd] = 0;
        __ptr[-0xbc] = 0;
        __ptr[-0xbb] = 0;
        __ptr[-0xba] = 0;
        __ptr[-0xb9] = 0;
        __ptr[-0xd0] = 0;
        __ptr[-0xcf] = 0;
        __ptr[-0xce] = 0;
        __ptr[-0xcd] = 0;
        __ptr[-0xcc] = 0;
        __ptr[-0xcb] = 0;
        __ptr[-0xca] = 0;
        __ptr[-0xc9] = 0;
        uVar17 = *(undefined8 *)(__ptr + -0x38);
        uVar16 = *(undefined8 *)(__ptr + -0x40);
        uVar15 = *(undefined8 *)(__ptr + -0x28);
        uVar14 = *(undefined8 *)(__ptr + -0x30);
        puVar5[-3] = *(undefined8 *)(__ptr + -0x18);
        puVar5[-4] = uVar12;
        puVar5[-1] = uVar11;
        puVar5[-2] = uVar10;
        uVar12 = *(undefined8 *)(__ptr + -0x60);
        uVar11 = *(undefined8 *)(__ptr + -0x48);
        uVar10 = *(undefined8 *)(__ptr + -0x50);
        uVar18 = *(undefined8 *)(__ptr + -0x78);
        uVar13 = *(undefined8 *)(__ptr + -0x80);
        uVar20 = *(undefined8 *)(__ptr + -0x68);
        uVar19 = *(undefined8 *)(__ptr + -0x70);
        puVar5[-0xb] = *(undefined8 *)(__ptr + -0x58);
        puVar5[-0xc] = uVar12;
        puVar5[-9] = uVar11;
        puVar5[-10] = uVar10;
        puVar5[-0xf] = uVar18;
        puVar5[-0x10] = uVar13;
        puVar5[-0xd] = uVar20;
        puVar5[-0xe] = uVar19;
        uVar11 = *(undefined8 *)(__ptr + -0xa8);
        uVar10 = *(undefined8 *)(__ptr + -0xb0);
        uVar13 = *(undefined8 *)(__ptr + -0x98);
        uVar12 = *(undefined8 *)(__ptr + -0xa0);
        uVar19 = *(undefined8 *)(__ptr + -0x88);
        uVar18 = *(undefined8 *)(__ptr + -0x90);
        __ptr = __ptr + -0xd0;
        puVar5[-7] = uVar17;
        puVar5[-8] = uVar16;
        puVar5[-5] = uVar15;
        puVar5[-6] = uVar14;
        puVar5[-0x13] = uVar13;
        puVar5[-0x14] = uVar12;
        puVar5[-0x11] = uVar19;
        puVar5[-0x12] = uVar18;
        puVar5[-0x15] = uVar11;
        puVar5[-0x16] = uVar10;
        puVar5 = puVar5 + -0x1a;
      } while (pbVar8 != __ptr);
      __ptr = (byte *)*param_1;
      pbVar8 = (byte *)param_1[1];
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar4;
      while (pbVar3 = pbVar8, pbVar3 != __ptr) {
        pbVar8 = pbVar3 + -0xd0;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar3 + -0xc0));
        }
      }
    }
    if (__ptr != (byte *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    pbVar8 = __ptr;
    if (param_2 != 0) {
      pbVar8 = __ptr + param_2 * 0xd0;
      lVar9 = param_2 * 0xd0;
      do {
        __ptr[0] = 0;
        __ptr[1] = 0;
        __ptr[2] = 0;
        __ptr[3] = 0;
        __ptr[4] = 0;
        __ptr[5] = 0;
        __ptr[6] = 0;
        __ptr[7] = 0;
        __ptr[8] = 0;
        __ptr[9] = 0;
        __ptr[10] = 0;
        __ptr[0xb] = 0;
        __ptr[0xc] = 0;
        __ptr[0xd] = 0;
        __ptr[0xe] = 0;
        __ptr[0xf] = 0;
        __ptr[0x10] = 0;
        __ptr[0x11] = 0;
        __ptr[0x12] = 0;
        __ptr[0x13] = 0;
        __ptr[0x14] = 0;
        __ptr[0x15] = 0;
        __ptr[0x16] = 0;
        __ptr[0x17] = 0;
        lVar9 = lVar9 + -0xd0;
        __ptr = __ptr + 0xd0;
      } while (lVar9 != 0);
    }
    param_1[1] = (long)pbVar8;
  }
  return;
}


// ==== 00e69248  FUN_00e69248  size=416

void FUN_00e69248(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00e6931c to 00e69323 has its CatchHandler @ 00e693f8 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00e6932c to 00e69337 has its CatchHandler @ 00e693e8 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00e69354 to 00e6935f has its CatchHandler @ 00e693fc */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00e6aa50  FUN_00e6aa50  size=56

void FUN_00e6aa50(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x20);
                    /* try { // try from 00e6aa70 to 00e6aa77 has its CatchHandler @ 00e6aa88 */
  FUN_00e6d9e8(*(undefined8 *)(param_1 + 0x10),param_2);
  FUN_01910b6c(param_1 + 0x20);
  return;
}


// ==== 00e6aa9c  FUN_00e6aa9c  size=56

void FUN_00e6aa9c(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x20);
                    /* try { // try from 00e6aabc to 00e6aac3 has its CatchHandler @ 00e6aad4 */
  FUN_00e6dce0(*(undefined8 *)(param_1 + 0x10),param_2);
  FUN_01910b6c(param_1 + 0x20);
  return;
}


// ==== 00e6b42c  FUN_00e6b42c  size=76

void FUN_00e6b42c(long param_1,undefined8 param_2)

{
  long lVar1;
  
  FUN_01910b30(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x10);
                    /* try { // try from 00e6b44c to 00e6b467 has its CatchHandler @ 00e6b478 */
  FUN_00e6d9e8(lVar1,param_2);
  FUN_00e6e328(lVar1 + 0x3400,param_2);
  FUN_01910b6c(param_1 + 0x20);
  return;
}


// ==== 00e6b48c  FUN_00e6b48c  size=76

void FUN_00e6b48c(long param_1,undefined8 param_2)

{
  long lVar1;
  
  FUN_01910b30(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x10);
                    /* try { // try from 00e6b4ac to 00e6b4c7 has its CatchHandler @ 00e6b4d8 */
  FUN_00e6dce0(lVar1,param_2);
  FUN_00e6e728(lVar1 + 0x3400,param_2);
  FUN_01910b6c(param_1 + 0x20);
  return;
}


// ==== 00e6d9e8  FUN_00e6d9e8  size=760

/* WARNING: Type propagation algorithm not settling */

void FUN_00e6d9e8(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  *(int *)(param_1 + 0x2278) = *(int *)(param_1 + 0x2278) + 1;
  if (!NAN(*(double *)(param_1 + 0x33f8))) {
    FUN_00b64afc((float)(1.0 / (*(double *)(param_2 + 0x80) - *(double *)(param_1 + 0x33f8))),
                 param_1);
  }
  *(undefined8 *)(param_1 + 0x33f8) = *(undefined8 *)(param_2 + 0x80);
  if (*(char *)(param_2 + 0x70) == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 5;
    if (*(long *)(param_1 + 0x33f0) + 1U < 5) {
      uVar4 = *(long *)(param_1 + 0x33f0) + 1;
    }
  }
  *(ulong *)(param_1 + 0x33f0) = uVar4;
  *(undefined8 *)(param_1 + 0x2268) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x2270) = *(undefined8 *)(param_2 + 0xa0);
  FUN_00b64afc((float)*(double *)(param_2 + 0x90),param_1 + 0x1128);
  iVar1 = *(int *)(param_1 + 0x22ac);
  if (4 < uVar4) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x22ac) = iVar1;
  if (4 < uVar4) {
    FUN_00b64afc((float)*(double *)(param_2 + 200),param_1 + 0x22c8);
    FUN_00b64afc((float)*(double *)(param_2 + 0xd0),param_1 + 0x2880);
  }
  iVar1 = *(int *)(param_2 + 0xa8);
  if (iVar1 == 3) {
    *(int *)(param_1 + 0x2290) = *(int *)(param_1 + 0x2290) + 1;
    uVar2 = *(uint *)(param_2 + 0xac);
  }
  else {
    if (iVar1 == 2) {
      *(int *)(param_1 + 0x228c) = *(int *)(param_1 + 0x228c) + 1;
    }
    else if (iVar1 == 1) {
      *(int *)(param_1 + 0x2288) = *(int *)(param_1 + 0x2288) + 1;
      uVar2 = *(uint *)(param_2 + 0xac);
      goto joined_r0x00e6db1c;
    }
    uVar2 = *(uint *)(param_2 + 0xac);
  }
joined_r0x00e6db1c:
  if (-1 < (int)uVar2) {
    if (uVar2 == 0) {
      *(int *)(param_1 + 0x2294) = *(int *)(param_1 + 0x2294) + 1;
    }
    else {
      if ((uVar2 & 1) != 0) {
        *(int *)(param_1 + 0x2298) = *(int *)(param_1 + 0x2298) + 1;
      }
      if ((uVar2 >> 1 & 1) != 0) {
        *(int *)(param_1 + 0x229c) = *(int *)(param_1 + 0x229c) + 1;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        *(int *)(param_1 + 0x22a0) = *(int *)(param_1 + 0x22a0) + 1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        *(int *)(param_1 + 0x22a4) = *(int *)(param_1 + 0x22a4) + 1;
      }
      if ((uVar2 >> 4 & 1) != 0) {
        *(int *)(param_1 + 0x22a8) = *(int *)(param_1 + 0x22a8) + 1;
      }
    }
  }
  iVar1 = *(int *)(param_2 + 0xa8);
  iVar3 = *(int *)(param_1 + 0x22b0);
  if ((iVar1 == 3) && (iVar3 == 2)) {
    *(int *)(param_1 + 0x22b4) = *(int *)(param_1 + 0x22b4) + 1;
  }
  else if ((iVar1 == 2) && (iVar3 == 3)) {
    *(int *)(param_1 + 0x22b8) = *(int *)(param_1 + 0x22b8) + 1;
  }
  else if ((iVar1 == 1) && (iVar3 == 2)) {
    *(int *)(param_1 + 0x22bc) = *(int *)(param_1 + 0x22bc) + 1;
  }
  else if ((iVar1 == 1) && (iVar3 == 3)) {
    *(int *)(param_1 + 0x22c0) = *(int *)(param_1 + 0x22c0) + 1;
  }
  if (iVar3 != iVar1) {
    *(int *)(param_1 + 0x22c4) = *(int *)(param_1 + 0x22c4) + 1;
  }
  *(int *)(param_1 + 0x22b0) = iVar1;
  iVar1 = *(int *)(param_2 + 0x250);
  if (iVar1 == 2) {
    *(int *)(param_1 + 0x227c) = *(int *)(param_1 + 0x227c) + 1;
  }
  else if (iVar1 == 1) {
    *(int *)(param_1 + 0x2280) = *(int *)(param_1 + 0x2280) + 1;
  }
  else if (iVar1 == 0) {
    *(int *)(param_1 + 0x2284) = *(int *)(param_1 + 0x2284) + 1;
  }
  FUN_01912554(param_1 + 0x1c98,param_2 + 0x220);
  if ((*(uint *)(param_2 + 0xbc) < 0x100) && (*(uint *)(param_2 + 0xc0) < 0x100)) {
    FUN_00b64afc((float)(int)(*(uint *)(param_2 + 0xbc) - *(uint *)(param_2 + 0xc0)),
                 param_1 + 0x1cb0);
  }
  FUN_00b64afc((float)*(double *)(param_2 + 0x180),param_1 + 0x5b8);
  FUN_00b64afc((float)*(int *)(param_2 + 0x168),param_1 + 0x2e38);
  return;
}


// ==== 00e6dce0  FUN_00e6dce0  size=128

void FUN_00e6dce0(long param_1,long param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)(param_2 + 0x54);
  if (((-1 < iVar1) && (ABS((double)iVar1) != INFINITY)) && (!NAN(ABS((double)iVar1)))) {
    FUN_00b64afc((float)iVar1,param_1 + 0xb70);
  }
  dVar2 = ABS(*(double *)(param_2 + 0xc50));
  if ((dVar2 != INFINITY) && (!NAN(dVar2))) {
    FUN_00b64afc((float)*(double *)(param_2 + 0xc50),param_1 + 0x16e0);
    return;
  }
  return;
}


// ==== 00e6e328  FUN_00e6e328  size=1024

void FUN_00e6e328(float *param_1,long param_2)

{
  float fVar1;
  size_t __n;
  size_t sVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  float fVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  void *__s1;
  char *__s2;
  float *pfVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  double dVar20;
  char *local_60;
  double local_58;
  char *local_50;
  undefined8 uStack_48;
  
  bVar4 = *(byte *)(param_1 + 0x141a);
  bVar5 = *(byte *)(param_2 + 0x220);
  uVar9 = (ulong)(bVar4 >> 1);
  __n = uVar9;
  if ((bVar4 & 1) != 0) {
    __n = *(size_t *)(param_1 + 0x141c);
  }
  sVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 0x228);
  }
  if (__n == sVar2) {
    __s1 = *(void **)(param_1 + 0x141e);
    __s2 = *(char **)(param_2 + 0x230);
    if ((bVar4 & 1) == 0) {
      __s1 = (void *)((long)param_1 + 0x5069);
    }
    if ((bVar5 & 1) == 0) {
      __s2 = (char *)(param_2 + 0x221);
    }
    if ((bVar4 & 1) == 0) {
      if (__n != 0) {
        pcVar10 = (char *)((long)param_1 + 0x5069);
        do {
          if (*pcVar10 != *__s2) goto LAB_00e6e3d8;
          uVar9 = uVar9 - 1;
          pcVar10 = pcVar10 + 1;
          __s2 = __s2 + 1;
        } while (uVar9 != 0);
      }
      goto LAB_00e6e3e4;
    }
    if ((__n == 0) || (iVar8 = memcmp(__s1,__s2,__n), iVar8 == 0)) goto LAB_00e6e3e4;
  }
LAB_00e6e3d8:
  param_1[8] = (float)((int)param_1[8] + 1);
LAB_00e6e3e4:
  FUN_01912554(param_1 + 0x141a,param_2 + 0x220);
  fVar19 = 0.0;
  fVar14 = param_1[5];
  if (*(char *)(param_2 + 0x70) != '\0') {
    fVar19 = 1.0;
  }
  fVar17 = fVar19;
  if (*param_1 <= fVar19) {
    fVar17 = *param_1;
  }
  fVar7 = fVar19;
  if (fVar19 <= param_1[1]) {
    fVar7 = param_1[1];
  }
  fVar1 = (float)((int)fVar14 + 1);
  *param_1 = fVar17;
  param_1[1] = fVar7;
  param_1[5] = fVar1;
  param_1[2] = fVar19 + param_1[2];
  if (fVar14 == 0.0) {
    param_1[3] = fVar19;
    param_1[4] = 0.0;
    cVar6 = *(char *)(param_2 + 0x70);
  }
  else {
    fVar17 = fVar19 - param_1[3];
    fVar14 = param_1[3] + fVar17 / (float)(int)fVar1;
    param_1[3] = fVar14;
    param_1[4] = fVar17 + (fVar19 - fVar14) * param_1[4];
    cVar6 = *(char *)(param_2 + 0x70);
  }
  if (cVar6 == '\0') {
    uVar9 = 0;
    param_1[0x1418] = 0.0;
    param_1[0x1419] = 0.0;
  }
  else {
    uVar9 = *(long *)(param_1 + 0x1418) + 1;
    if (uVar9 < 5) {
      *(ulong *)(param_1 + 0x1418) = uVar9;
    }
    else {
      param_1[0x1418] = 7.00649e-45;
      param_1[0x1419] = 0.0;
      if (DAT_00418408 < *(double *)(param_2 + 200)) {
        param_1[6] = (float)((int)param_1[6] + 1);
      }
      uVar9 = 0x4002666666666666;
      if (2.3 < *(double *)(param_2 + 0xd0)) {
        uVar9 = (ulong)((int)param_1[7] + 1U);
        param_1[7] = (float)((int)param_1[7] + 1U);
      }
    }
  }
  pfVar11 = param_1 + 0x89e;
  if (0.0 <= *(float *)(param_2 + 0xb0)) {
    FUN_00b64afc(uVar9,param_1 + 0x178);
  }
  FUN_00b64afc(*(undefined4 *)(param_2 + 0xb4),param_1 + 0x2e6);
  dVar13 = *(double *)(param_2 + 0x38);
  dVar12 = *(double *)(param_2 + 0x30);
  dVar20 = *(double *)(param_2 + 0x40);
  uVar3 = *(uint *)(param_2 + 0xa8);
  if (((*(char *)pfVar11 != '\0') && ((uVar3 & 0xfffffffe) == 2)) &&
     (!NAN(*(double *)(param_1 + 0x8a6)))) {
    dVar18 = *(double *)(param_1 + 0x8a2) - dVar13;
    dVar15 = *(double *)(param_2 + 0x80) - *(double *)(param_1 + 0x8a6);
    dVar16 = *(double *)(param_1 + 0x8a4) - dVar20;
    fVar14 = (float)SQRT((*(double *)(param_1 + 0x8a0) - dVar12) *
                         (*(double *)(param_1 + 0x8a0) - dVar12) + dVar18 * dVar18 + dVar16 * dVar16
                        );
    if (DAT_00418628 <= dVar15) {
      fVar19 = (float)((double)fVar14 / dVar15);
    }
    else {
      fVar19 = NAN;
    }
    if (!NAN(fVar14)) {
      if (fVar14 < 0.0) {
        local_58 = (double)fVar14;
        local_60 = "distanceTravelledInMeters";
        local_50 = "0.0f";
        uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_008c2328("distanceTravelledInMeters >= 0.0f",&local_60,
                     "Keyboard distance travelled must not be negative",0x30);
      }
      FUN_00b64afc(param_1 + 0x454);
    }
    if (!NAN(fVar19)) {
      if (fVar19 < 0.0) {
        local_58 = (double)fVar19;
        local_60 = "speedMetersPerSecond";
        local_50 = "0.0f";
        uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_008c2328("speedMetersPerSecond >= 0.0f",&local_60,"Keyboard speed must not be negative",
                     0x23);
      }
      FUN_00b64afc(fVar19,param_1 + 0x5c2);
    }
  }
  if (!NAN(*(float *)(param_2 + 0xb8))) {
    FUN_00b64afc(param_1 + 0x730);
  }
  if ((NAN(dVar12)) || ((uVar3 & 0xfffffffe) != 2)) {
    *(char *)pfVar11 = '\0';
    param_1[0x8a6] = 0.0;
    param_1[0x8a7] = NAN;
    uVar3 = *(uint *)(param_2 + 0xbc);
  }
  else {
    *(char *)pfVar11 = '\x01';
    *(double *)(param_1 + 0x8a2) = dVar13;
    *(double *)(param_1 + 0x8a0) = dVar12;
    *(double *)(param_1 + 0x8a4) = dVar20;
    *(undefined8 *)(param_1 + 0x8a6) = *(undefined8 *)(param_2 + 0x80);
    uVar3 = *(uint *)(param_2 + 0xbc);
  }
  if (uVar3 < 0x100) {
    FUN_00b64afc((float)(int)uVar3,param_1 + 10);
  }
  FUN_00b64afc((float)*(int *)(param_2 + 0x1c0),param_1 + 0x8a8);
  FUN_00b64afc((float)*(int *)(param_2 + 0x1c4),param_1 + 0xa16);
  FUN_00b64afc((float)*(int *)(param_2 + 0x1cc),param_1 + 0xb84);
  FUN_00b64afc((float)*(int *)(param_2 + 0x1d0),param_1 + 0xcf2);
  return;
}


// ==== 00e6e728  FUN_00e6e728  size=260

void FUN_00e6e728(long param_1,long param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)(param_2 + 0xc48) + *(int *)(param_2 + 0xbe0) + *(int *)(param_2 + 0xbe4) +
          *(int *)(param_2 + 0xc4c);
  if (0 < iVar1) {
    FUN_00b64afc((float)(*(int *)(param_2 + 0xc48) + *(int *)(param_2 + 0xbe0)) / (float)iVar1,
                 param_1 + 0x3980);
  }
  dVar2 = *(double *)(param_2 + 0xc58);
  if (((0.0 <= dVar2) && (ABS(dVar2) != INFINITY)) && (!NAN(ABS(dVar2)))) {
    FUN_00b64afc((float)dVar2,param_1 + 0x3f38);
  }
  iVar1 = *(int *)(param_2 + 0x50);
  if (((-1 < iVar1) && (ABS((double)iVar1) != INFINITY)) && (!NAN(ABS((double)iVar1)))) {
    FUN_00b64afc((float)iVar1,param_1 + 0x44f0);
  }
  iVar1 = *(int *)(param_2 + 0x54);
  if (((-1 < iVar1) && (ABS((double)iVar1) != INFINITY)) && (!NAN(ABS((double)iVar1)))) {
    FUN_00b64afc((float)iVar1,param_1 + 0x4aa8);
    return;
  }
  return;
}


// ==== 00e6ef64  FUN_00e6ef64  size=220

void FUN_00e6ef64(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_40 = 3;
  uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 00e6ef90 to 00e6ef97 has its CatchHandler @ 00e6f068 */
  FUN_01911874(uVar2,param_2);
  local_38 = uVar2;
                    /* try { // try from 00e6efa4 to 00e6efb3 has its CatchHandler @ 00e6f050 */
  puVar3 = (undefined1 *)FUN_006dbfc4(param_1,"key");
  uVar1 = *puVar3;
  *puVar3 = local_40;
  uVar2 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = local_38;
  local_40 = uVar1;
  local_38 = uVar2;
  FUN_006df418(&local_38);
  local_48 = (ulong)*(byte *)(param_2 + 0x24);
                    /* try { // try from 00e6eff4 to 00e6f003 has its CatchHandler @ 00e6f040 */
  puVar3 = (undefined1 *)FUN_006dbfc4(param_1,"value");
  *puVar3 = 4;
  uVar4 = *(ulong *)(puVar3 + 8);
  *(ulong *)(puVar3 + 8) = local_48;
  local_48 = uVar4;
  FUN_006df418(&local_48);
  return;
}


// ==== 00e6f07c  FUN_00e6f07c  size=784

void FUN_00e6f07c(uint *param_1,uint param_2,undefined8 *param_3,void *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [24];
  ulong local_40 [3];
  undefined8 uStack_28;
  
  *param_1 = param_2;
  uVar3 = param_3[1];
  uVar1 = *param_3;
  *(undefined8 *)(param_1 + 6) = param_3[2];
  *(undefined8 *)(param_1 + 4) = uVar3;
  *(undefined8 *)(param_1 + 2) = uVar1;
  memcpy(param_1 + 8,param_4,0x210);
  if (((byte)param_1[8] == 0xff) || ((byte)param_1[8] < param_2)) {
    if (((byte)param_1[0xe] == 0xff) || ((byte)param_1[0xe] < param_2)) {
      if (((byte)param_1[0x14] == 0xff) || ((byte)param_1[0x14] < param_2)) {
        if (((byte)param_1[0x1a] == 0xff) || ((byte)param_1[0x1a] < param_2)) {
          if (((byte)param_1[0x20] == 0xff) || ((byte)param_1[0x20] < param_2)) {
            if (((byte)param_1[0x26] == 0xff) || ((byte)param_1[0x26] < param_2)) {
              if (((byte)param_1[0x2c] == 0xff) || ((byte)param_1[0x2c] < param_2)) {
                if (((byte)param_1[0x32] == 0xff) || ((byte)param_1[0x32] < param_2)) {
                  if (((byte)param_1[0x38] == 0xff) || ((byte)param_1[0x38] < param_2)) {
                    if (((byte)param_1[0x3e] == 0xff) || ((byte)param_1[0x3e] < param_2)) {
                      if (((byte)param_1[0x44] == 0xff) || ((byte)param_1[0x44] < param_2)) {
                        if (((byte)param_1[0x4a] == 0xff) || ((byte)param_1[0x4a] < param_2)) {
                          if (((byte)param_1[0x50] == 0xff) || ((byte)param_1[0x50] < param_2)) {
                            if (((byte)param_1[0x56] == 0xff) || ((byte)param_1[0x56] < param_2)) {
                              if (((byte)param_1[0x5c] == 0xff) || ((byte)param_1[0x5c] < param_2))
                              {
                                if (((byte)param_1[0x62] == 0xff) || ((byte)param_1[0x62] < param_2)
                                   ) {
                                  if (((byte)param_1[0x68] == 0xff) ||
                                     ((byte)param_1[0x68] < param_2)) {
                                    if (((byte)param_1[0x6e] == 0xff) ||
                                       ((byte)param_1[0x6e] < param_2)) {
                                      if (((byte)param_1[0x74] == 0xff) ||
                                         ((byte)param_1[0x74] < param_2)) {
                                        if (((byte)param_1[0x7a] == 0xff) ||
                                           ((byte)param_1[0x7a] < param_2)) {
                                          if (((byte)param_1[0x80] == 0xff) ||
                                             ((byte)param_1[0x80] < param_2)) {
                                            if (((byte)param_1[0x86] == 0xff) ||
                                               ((byte)param_1[0x86] < param_2)) {
                                              return;
                                            }
                                            uVar2 = 0x15;
                                          }
                                          else {
                                            uVar2 = 0x14;
                                          }
                                        }
                                        else {
                                          uVar2 = 0x13;
                                        }
                                      }
                                      else {
                                        uVar2 = 0x12;
                                      }
                                    }
                                    else {
                                      uVar2 = 0x11;
                                    }
                                  }
                                  else {
                                    uVar2 = 0x10;
                                  }
                                }
                                else {
                                  uVar2 = 0xf;
                                }
                              }
                              else {
                                uVar2 = 0xe;
                              }
                            }
                            else {
                              uVar2 = 0xd;
                            }
                          }
                          else {
                            uVar2 = 0xc;
                          }
                        }
                        else {
                          uVar2 = 0xb;
                        }
                      }
                      else {
                        uVar2 = 10;
                      }
                    }
                    else {
                      uVar2 = 9;
                    }
                  }
                  else {
                    uVar2 = 8;
                  }
                }
                else {
                  uVar2 = 7;
                }
              }
              else {
                uVar2 = 6;
              }
            }
            else {
              uVar2 = 5;
            }
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  uVar1 = FUN_01920e78(0x10);
  local_40[2] = (ulong)*param_1;
  local_40[0] = (ulong)uVar2;
  local_40[1] = 0;
  uStack_28 = 0;
                    /* try { // try from 00e6f344 to 00e6f35f has its CatchHandler @ 00e6f3b0 */
  FUN_018808a0(auStack_58,"Error in legacy mapping: invalid joint number {} (expected max {})",0x42,
               0x22,local_40);
                    /* try { // try from 00e6f364 to 00e6f38b has its CatchHandler @ 00e6f38c */
  FUN_01911438(uVar1,auStack_58);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e6f3c4  FUN_00e6f3c4  size=100

void FUN_00e6f3c4(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_250 [528];
  double local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  uStack_38 = *(undefined8 *)(param_2 + 4);
  local_30 = *(undefined8 *)(param_2 + 6);
  local_40 = -*(double *)(param_2 + 2);
  uVar1 = *param_2;
  memcpy(auStack_250,param_2 + 8,0x210);
  FUN_00e6f07c(param_1,uVar1,&local_40,auStack_250);
  return;
}


// ==== 00e6f428  FUN_00e6f428  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e6f428(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0x16;
  uVar2 = _UNK_0040ffd8;
  uVar1 = _DAT_0040ffd0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)(param_1 + 0x14) = 2;
  *(undefined1 *)(param_1 + 0x1a) = 3;
  *(undefined1 *)(param_1 + 0x20) = 4;
  *(undefined1 *)(param_1 + 0x26) = 5;
  *(undefined1 *)(param_1 + 0x2c) = 6;
  *(undefined1 *)(param_1 + 0x32) = 7;
  *(undefined1 *)(param_1 + 0x38) = 8;
  *(undefined1 *)(param_1 + 0x3e) = 9;
  *(undefined1 *)(param_1 + 0x44) = 10;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  *(undefined8 *)(param_1 + 10) = uVar1;
  *(undefined8 *)(param_1 + 0x12) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x16) = uVar1;
  *(undefined8 *)(param_1 + 0x1e) = uVar2;
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  *(undefined8 *)(param_1 + 0x24) = uVar2;
  *(undefined8 *)(param_1 + 0x22) = uVar1;
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x2e) = uVar1;
  *(undefined8 *)(param_1 + 0x36) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar1;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  *(undefined8 *)(param_1 + 0x3a) = uVar1;
  *(undefined8 *)(param_1 + 0x42) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x46) = uVar1;
  *(undefined1 *)(param_1 + 0x4a) = 0xb;
  *(undefined1 *)(param_1 + 0x50) = 0xc;
  *(undefined8 *)(param_1 + 0x4e) = uVar2;
  *(undefined8 *)(param_1 + 0x4c) = uVar1;
  *(undefined8 *)(param_1 + 0x54) = uVar2;
  *(undefined8 *)(param_1 + 0x52) = uVar1;
  *(undefined1 *)(param_1 + 0x56) = 0xd;
  *(undefined1 *)(param_1 + 0x5c) = 0xe;
  *(undefined8 *)(param_1 + 0x5a) = uVar2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x5e) = uVar1;
  *(undefined1 *)(param_1 + 0x62) = 0xf;
  *(undefined1 *)(param_1 + 0x68) = 0x10;
  *(undefined8 *)(param_1 + 0x66) = uVar2;
  *(undefined8 *)(param_1 + 100) = uVar1;
  *(undefined8 *)(param_1 + 0x6c) = uVar2;
  *(undefined8 *)(param_1 + 0x6a) = uVar1;
  *(undefined1 *)(param_1 + 0x6e) = 0x11;
  *(undefined1 *)(param_1 + 0x74) = 0x12;
  *(undefined8 *)(param_1 + 0x72) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  *(undefined8 *)(param_1 + 0x76) = uVar1;
  *(undefined1 *)(param_1 + 0x7a) = 0x13;
  *(undefined1 *)(param_1 + 0x80) = 0x14;
  *(undefined8 *)(param_1 + 0x7e) = uVar2;
  *(undefined8 *)(param_1 + 0x7c) = uVar1;
  *(undefined8 *)(param_1 + 0x84) = uVar2;
  *(undefined8 *)(param_1 + 0x82) = uVar1;
  *(undefined1 *)(param_1 + 0x86) = 0x15;
  *(undefined8 *)(param_1 + 0x8a) = uVar2;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  return;
}


// ==== 00e6f54c  FUN_00e6f54c  size=128

void FUN_00e6f54c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(400);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_019a21a8 + 0x10);
  plVar1[1] = 0;
                    /* try { // try from 00e6f598 to 00e6f5af has its CatchHandler @ 00e6f5cc */
  FUN_00e6f5e8(param_2,plVar1 + 4,param_3,param_4,param_5);
  *param_1 = (long)(plVar1 + 4);
  param_1[1] = (long)plVar1;
  return;
}


// ==== 00e6f5e8  FUN_00e6f5e8  size=260

void FUN_00e6f5e8(undefined4 param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long local_50;
  long lStack_48;
  
  *param_2 = (long)(PTR_DAT_019a21b0 + 0x10);
  local_50 = *param_3;
  lStack_48 = param_3[1];
  if ((lStack_48 * local_50 != -1) && ((param_3[4] != 0 || (lStack_48 * local_50 == 0)))) {
    FUN_00e6fd58(param_2 + 1,&local_50);
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    lVar3 = param_4[1] - *param_4;
    if (lVar3 != 0) {
      if (lVar3 < 0) {
                    /* try { // try from 00e6f6e4 to 00e6f6eb has its CatchHandler @ 00e6f6f0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_2 + 6);
      }
                    /* try { // try from 00e6f660 to 00e6f667 has its CatchHandler @ 00e6f6f0 */
      puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
      param_2[6] = (long)puVar4;
      param_2[7] = (long)puVar4;
      param_2[8] = (long)(puVar4 + (lVar3 >> 5) * 4);
      puVar2 = (undefined8 *)param_4[1];
      for (puVar1 = (undefined8 *)*param_4; puVar1 != puVar2; puVar1 = puVar1 + 4) {
        uVar5 = *puVar1;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar4 = uVar5;
        uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
        *(undefined8 *)((long)puVar4 + 0x13) = *(undefined8 *)((long)puVar1 + 0x13);
        *(undefined8 *)((long)puVar4 + 0xc) = uVar5;
        puVar4 = puVar4 + 4;
      }
      param_2[7] = (long)puVar4;
    }
                    /* try { // try from 00e6f6bc to 00e6f6c3 has its CatchHandler @ 00e6f6ec */
    FUN_00854c8c(param_2 + 10,param_5);
    *(undefined4 *)(param_2 + 0x2c) = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(param_2 + 1);
}


// ==== 00e6f730  FUN_00e6f730  size=20

void FUN_00e6f730(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a21a8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e6f744  FUN_00e6f744  size=40

void FUN_00e6f744(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a21a8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e6f76c  FUN_00e6f76c  size=204

void FUN_00e6f76c(long *param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  *param_1 = (long)(PTR_DAT_019a21b0 + 0x10);
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free((void *)param_1[0x22]);
  }
  plVar3 = (long *)param_1[0x1f];
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    plVar3 = (long *)param_1[0x13];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    plVar3 = (long *)param_1[0x13];
  }
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  pvVar2 = (void *)param_1[6];
  if (pvVar2 != (void *)0x0) {
    param_1[7] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[3];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[4] = (long)pvVar2;
  free(pvVar2);
  return;
}


// ==== 00e6f838  FUN_00e6f838  size=200

void FUN_00e6f838(long *param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  *param_1 = (long)(PTR_DAT_019a21b0 + 0x10);
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free((void *)param_1[0x22]);
  }
  plVar3 = (long *)param_1[0x1f];
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    plVar3 = (long *)param_1[0x13];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    plVar3 = (long *)param_1[0x13];
  }
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  pvVar2 = (void *)param_1[6];
  if (pvVar2 != (void *)0x0) {
    param_1[7] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[3];
  if (pvVar2 != (void *)0x0) {
    param_1[4] = (long)pvVar2;
    free(pvVar2);
  }
  free(param_1);
  return;
}


// ==== 00e6f900  FUN_00e6f900  size=16

long FUN_00e6f900(long param_1)

{
  return *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 5;
}


// ==== 00e6f910  FUN_00e6f910  size=328

void FUN_00e6f910(long param_1,long param_2,long *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float local_a0;
  float fStack_9c;
  undefined1 auStack_90 [16];
  long local_80;
  long lStack_78;
  long local_70;
  undefined8 uStack_68;
  long local_60;
  
  lVar2 = *(long *)(param_1 + 0x30);
  if (*(long *)(param_1 + 0x38) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      lVar3 = *(long *)(param_2 + 0x28) - *(long *)(param_2 + 0x20);
      if ((lVar3 == -0x40) || ((*(long *)(param_2 + 0x20) == 0 && (lVar3 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      FUN_0171c6fc(auStack_90,lVar2 + lVar4,lVar3 >> 6);
      FUN_00e9bb70(&local_80,param_1 + 0x50,auStack_90);
      FUN_00e9bba4(&local_a0,param_1 + 0x50,&local_80);
      lStack_78 = *(long *)(param_1 + 0x10);
      local_80 = *(long *)(param_1 + 8);
      local_70 = *(long *)(param_1 + 0x10);
      uStack_68 = 1;
      if (lStack_78 + (local_80 + -1) * local_70 !=
          *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 2) {
        uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 00e6fa34 to 00e6fa3f has its CatchHandler @ 00e6fa58 */
        FUN_0191138c(uVar1,"Dimensions do not match container size");
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar1,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      local_60 = *(long *)(param_1 + 0x18);
      fVar6 = (float)FUN_00e6ff08((double)local_a0,(double)fStack_9c,&local_80);
      lVar4 = lVar4 + 0x20;
      *(float *)(*param_3 + uVar5 * 4) = fVar6 * *(float *)(param_1 + 0x160);
      lVar2 = *(long *)(param_1 + 0x30);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(*(long *)(param_1 + 0x38) - lVar2 >> 5));
  }
  return;
}


// ==== 00e6fa6c  FUN_00e6fa6c  size=748

void FUN_00e6fa6c(long param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_158;
  float fStack_154;
  float local_150;
  float local_148;
  float fStack_144;
  undefined8 local_140;
  float local_138;
  float local_134;
  float fStack_130;
  undefined1 auStack_128 [16];
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar2 = *(long *)(param_2 + 0x20);
  lVar14 = *(long *)(param_2 + 0x28) - lVar2;
  if ((lVar14 != -0x40) && ((lVar2 != 0 || (lVar14 == 0)))) {
    pfVar13 = (float *)(param_1 + 0x50);
    fVar19 = *pfVar13;
    uStack_e8 = *(undefined8 *)(param_1 + 0xb8);
    local_f0 = *(undefined8 *)(param_1 + 0xb0);
    local_d8 = *(undefined8 *)(param_1 + 200);
    local_e0 = *(undefined8 *)(param_1 + 0xc0);
    fVar20 = *(float *)(param_1 + 0x54);
    fVar21 = *(float *)(param_1 + 0x58);
    fVar22 = *(float *)(param_1 + 0x5c);
    uStack_c8 = *(undefined8 *)(param_1 + 0xd8);
    local_d0 = *(undefined8 *)(param_1 + 0xd0);
    uStack_b8 = *(undefined8 *)(param_1 + 0xe8);
    uStack_c0 = *(undefined8 *)(param_1 + 0xe0);
    FUN_00e70200(&local_f0,&local_118,0);
    lVar8 = *(long *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x38) != lVar8) {
      uVar15 = 0;
      do {
        lVar1 = lVar8 + uVar15 * 0x20;
        FUN_0171c6fc(auStack_128,lVar1,lVar14 >> 6,lVar2);
        FUN_00e9bb70(&local_138,pfVar13,auStack_128);
        fVar23 = fStack_130;
        fVar6 = local_134;
        fVar5 = local_138;
        FUN_00e9bcb4(&local_f0,pfVar13,&local_138);
        local_140 = local_f0;
        FUN_00e9c120(&local_f0,pfVar13,&local_140);
        FUN_00e7000c(&local_148,fVar19 + (float)local_f0 * fVar21,fVar20 + local_f0._4_4_ * fVar22,
                     param_1);
        lVar9 = param_3[3];
        lVar7 = param_3[4] - lVar9;
        if ((lVar7 == -8) || ((lVar9 == 0 && (lVar7 != 0)))) goto LAB_00e6fd10;
        lVar8 = lVar8 + uVar15 * 0x20;
        uVar16 = *(ulong *)(lVar9 + (ulong)*(byte *)(lVar8 + 0x19) * 8) |
                 *(ulong *)(lVar9 + (ulong)*(byte *)(lVar8 + 0x18) * 8) |
                 *(ulong *)(lVar9 + (ulong)*(byte *)(lVar8 + 0x1a) * 8);
        if (uVar16 != 0) {
          lVar8 = *param_3;
          lVar9 = param_3[1] - lVar8;
          if (lVar9 == -0x40) goto LAB_00e6fd10;
          fVar23 = 1.0 / fVar23;
          uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
          while( true ) {
            if ((lVar8 == 0) && (lVar9 != 0)) goto LAB_00e6fd10;
            uVar12 = lVar7 >> 3;
            uVar10 = uVar12 * LZCOUNT(uVar11);
            uVar3 = (lVar9 >> 6) - uVar10;
            if ((ulong)(lVar9 >> 6) < uVar10) goto LAB_00e6fd10;
            if (lVar7 == -8) {
              uVar12 = uVar3;
              if (uVar3 == 0xffffffffffffffff) goto LAB_00e6fd10;
            }
            else if (uVar3 < uVar12) goto LAB_00e6fd10;
            FUN_0171c6fc(&local_158,lVar1,uVar12,lVar8 + uVar10 * 0x40);
            uVar16 = uVar16 - 1 & uVar16;
            fVar17 = local_158 + local_110 * (fStack_154 + fStack_104 * local_150 * local_f8);
            fVar18 = fVar23 * (local_118 +
                              local_158 * (fStack_10c + fStack_154 * local_100 * local_150)) -
                     fVar5 * fVar23 * fVar23 * fVar17;
            fVar17 = fVar23 * (local_158 +
                              fStack_114 * (fStack_154 + local_108 * local_150 * fStack_fc)) -
                     fVar6 * fVar23 * fVar23 * fVar17;
            *(float *)(*param_4 + (uVar15 + param_4[3] * LZCOUNT(uVar11)) * 4) =
                 *(float *)(param_1 + 0x160) *
                 (local_148 +
                 fVar19 * ((float)local_e0 + fVar18 * (float)local_d8 * fVar17) *
                 fStack_144 * fVar20 * (local_e0._4_4_ + fVar18 * local_d8._4_4_ * fVar17));
            if (uVar16 == 0) break;
            lVar8 = *param_3;
            uVar11 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
            uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
            uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
            uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
            uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
            lVar9 = param_3[1] - lVar8;
            lVar7 = param_3[4] - param_3[3];
            if (lVar9 == -0x40) goto LAB_00e6fd10;
          }
        }
        lVar8 = *(long *)(param_1 + 0x30);
        uVar15 = uVar15 + 1;
      } while (uVar15 < (ulong)(*(long *)(param_1 + 0x38) - lVar8 >> 5));
    }
    if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_00e6fd10:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e6fd58  FUN_00e6fd58  size=364

void FUN_00e6fd58(long *param_1,long *param_2,long param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar14 = *param_2;
  lVar13 = param_3 * 4;
  param_1[1] = param_2[1];
  *param_1 = lVar14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (lVar13 == 0) {
    puVar3 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)0x0;
    goto LAB_00e6fe0c;
  }
  if (lVar13 < 0) {
                    /* try { // try from 00e6febc to 00e6fec3 has its CatchHandler @ 00e6fee8 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1 + 2);
  }
                    /* try { // try from 00e6fd98 to 00e6fd9f has its CatchHandler @ 00e6fee8 */
  puVar3 = (undefined4 *)FUN_0068b3fc(lVar13);
  param_1[2] = (long)puVar3;
  param_1[3] = (long)puVar3;
  param_1[4] = (long)(puVar3 + ((param_3 << 2) >> 2));
  puVar6 = puVar3;
  if (param_3 != 0) {
    puVar7 = param_4;
    if ((0x1b < lVar13 - 4U) && ((param_4 + param_3 <= puVar3 || (puVar3 + param_3 <= param_4)))) {
      uVar1 = (lVar13 - 4U >> 2) + 1;
      uVar9 = uVar1 & 0x7ffffffffffffff8;
      puVar10 = (undefined8 *)(puVar3 + 4);
      puVar6 = puVar3 + uVar9;
      puVar11 = (undefined8 *)(param_4 + 4);
      uVar12 = uVar9;
      do {
        puVar2 = puVar11 + -1;
        uVar15 = puVar11[-2];
        uVar17 = puVar11[1];
        uVar16 = *puVar11;
        uVar12 = uVar12 - 8;
        puVar11 = puVar11 + 4;
        puVar10[-1] = *puVar2;
        puVar10[-2] = uVar15;
        puVar10[1] = uVar17;
        *puVar10 = uVar16;
        puVar10 = puVar10 + 4;
      } while (uVar12 != 0);
      puVar7 = param_4 + uVar9;
      if (uVar1 == uVar9) goto LAB_00e6fe08;
    }
    puVar5 = puVar6;
    do {
      puVar8 = puVar7 + 1;
      puVar6 = puVar5 + 1;
      *puVar5 = *puVar7;
      puVar5 = puVar6;
      puVar7 = puVar8;
    } while (param_4 + param_3 != puVar8);
  }
LAB_00e6fe08:
  param_1[3] = (long)puVar6;
LAB_00e6fe0c:
  if (param_2[1] * *param_2 - ((long)puVar6 - (long)puVar3 >> 2) != 0) {
    plVar4 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00e6fe88 to 00e6fe93 has its CatchHandler @ 00e6fecc */
    FUN_019114c0(plVar4,"wrong number of elements initializing vector");
    *plVar4 = (long)(PTR_DAT_01999d08 + 0x10);
                    /* try { // try from 00e6fea4 to 00e6febb has its CatchHandler @ 00e6fec4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar4,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  return;
}


// ==== 00e6ff08  FUN_00e6ff08  size=260

float FUN_00e6ff08(double param_1,double param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  fVar8 = 0.0;
  if ((((0.0 <= param_1) && (0.0 <= param_2)) && (param_1 <= (double)(param_3[1] + -1))) &&
     (param_2 <= (double)(*param_3 + -1))) {
    iVar7 = (int)param_1;
    iVar6 = (int)param_2;
    lVar2 = param_3[4];
    lVar5 = param_3[2] * (long)iVar6;
    lVar4 = param_3[3] * (long)iVar7;
    fVar8 = *(float *)(lVar2 + (lVar4 + lVar5) * 4);
    if (((double)iVar7 != param_1) || ((double)iVar6 != param_2)) {
      lVar3 = param_3[3] * (long)(iVar7 + 1);
      lVar1 = param_3[2] * (long)(iVar6 + 1);
      param_1 = param_1 - (double)iVar7;
      param_2 = param_2 - (double)iVar6;
      return (float)(param_1 * (1.0 - param_2) * (double)*(float *)(lVar2 + (lVar3 + lVar5) * 4) +
                     (double)fVar8 * (1.0 - param_1) * (1.0 - param_2) +
                     (double)*(float *)(lVar2 + (lVar3 + lVar1) * 4) * param_1 * param_2 +
                    (double)*(float *)(lVar2 + (lVar4 + lVar1) * 4) * (1.0 - param_1) * param_2);
    }
  }
  return fVar8;
}


// ==== 00e7000c  FUN_00e7000c  size=476

void FUN_00e7000c(float *param_1,float param_2,float param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = 0.0;
  if (((param_2 <= 0.0) || (param_3 <= 0.0)) ||
     (lVar3 = *(long *)(param_4 + 0x10), (float)(lVar3 + -1) <= param_2)) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    return;
  }
  fVar9 = 0.0;
  if (param_3 < (float)(*(long *)(param_4 + 8) + -1)) {
    lVar1 = *(long *)(param_4 + 0x18);
    iVar5 = (int)param_2;
    iVar4 = (int)param_3;
    lVar7 = *(long *)(param_4 + 0x20) - lVar1 >> 2;
    lVar6 = *(long *)(param_4 + 8) * lVar3;
    if (((float)iVar5 == param_2) && ((float)iVar4 == param_3)) {
      if (lVar6 - lVar7 == 0) {
        fVar8 = (*(float *)(lVar1 + (lVar3 * iVar4 + (long)(iVar5 + 1)) * 4) -
                *(float *)(lVar1 + (lVar3 * iVar4 + (long)(iVar5 + -1)) * 4)) * 0.5;
        fVar9 = (*(float *)(lVar1 + ((long)iVar5 + lVar3 * (iVar4 + 1)) * 4) -
                *(float *)(lVar1 + ((long)iVar5 + lVar3 * (iVar4 + -1)) * 4)) * 0.5;
        goto LAB_00e700e4;
      }
      uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00e701c4 to 00e701cf has its CatchHandler @ 00e701e8 */
      FUN_0191138c(uVar2,"Dimensions do not match container size");
    }
    else {
      if (lVar6 - lVar7 == 0) {
        lVar6 = lVar3 * (iVar4 + 1);
        param_2 = param_2 - (float)iVar5;
        fVar8 = *(float *)(lVar1 + (lVar3 * iVar4 + (long)iVar5) * 4);
        fVar9 = *(float *)(lVar1 + (lVar3 * iVar4 + (long)(iVar5 + 1)) * 4);
        fVar10 = *(float *)(lVar1 + (lVar6 + (iVar5 + 1)) * 4);
        fVar11 = *(float *)(lVar1 + (lVar6 + iVar5) * 4);
        param_3 = param_3 - (float)iVar4;
        *param_1 = (1.0 - param_3) + (fVar9 - fVar8) * param_3 * (fVar10 - fVar11);
        param_1[1] = param_2 + (fVar10 - fVar9) * (1.0 - param_2) * (fVar11 - fVar8);
        return;
      }
      uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00e701a8 to 00e701b3 has its CatchHandler @ 00e701ec */
      FUN_0191138c(uVar2,"Dimensions do not match container size");
    }
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997a10,PTR_FUN_01997a18);
  }
LAB_00e700e4:
  *param_1 = fVar8;
  param_1[1] = fVar9;
  return;
}


// ==== 00e70200  FUN_00e70200  size=612

void FUN_00e70200(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  float local_140;
  float local_13c;
  float fStack_138;
  float local_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float fStack_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined3 uStack_e8;
  undefined4 local_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  float *local_48;
  float *pfStack_40;
  float *local_38;
  undefined1 auStack_28 [8];
  
  local_70 = *param_1;
  local_68 = *(undefined4 *)(param_1 + 1);
  local_64 = param_1[2];
  local_5c = *(undefined4 *)(param_1 + 3);
  local_58 = param_1[4];
  local_50 = *(undefined4 *)(param_1 + 5);
  local_e4 = 0;
  local_ec = 0;
  uStack_e8 = 0;
  local_d8 = 0xffffffffffffffff;
  uStack_d0 = 0xffffffffffffffff;
  local_c8 = 0;
  FUN_007914fc(&local_140,&local_70,0x14);
  fVar5 = local_11c + local_13c * (local_110 + local_130 * local_104 * local_124);
  fVar4 = local_11c + fStack_138 * (local_110 + fStack_12c * local_104 * fStack_120);
  fVar6 = local_13c + local_118 * (local_130 + local_10c * local_124 * local_100);
  fVar2 = fStack_138 + local_118 * (fStack_12c + local_10c * fStack_120 * local_100);
  fVar1 = local_13c + local_114 * (local_130 + local_108 * local_124 * local_fc);
  fVar3 = fStack_138 + local_114 * (fStack_12c + local_108 * fStack_120 * local_fc);
  local_150 = (float)local_f8;
  fVar1 = (fVar5 * fVar2 - fVar4 * fVar6) +
          (local_140 + local_114 * (local_134 + local_108 * local_128 * local_fc)) *
          ((local_140 + local_11c * (local_134 + local_110 * local_128 * local_104)) *
           (fVar6 * fVar3 - fVar2 * fVar1) -
          (local_140 + local_118 * (local_134 + local_10c * local_128 * local_100)) *
          (fVar5 * fVar3 - fVar4 * fVar1));
  local_148 = local_f0;
  _local_150 = CONCAT44((int)((ulong)local_f8 >> 0x20),local_150 * fVar1);
  if (param_3 != (undefined4 *)0x0) {
    local_48 = &local_11c;
    pfStack_40 = &local_150;
    local_38 = local_48;
    FUN_00bdf2a4(&local_70,&local_48,auStack_28);
    *param_3 = (undefined4)local_70;
    param_3[1] = (undefined4)local_64;
    param_3[2] = (undefined4)local_58;
    param_3[3] = local_70._4_4_;
    param_3[4] = local_64._4_4_;
    param_3[5] = local_58._4_4_;
    param_3[6] = local_68;
    param_3[7] = local_5c;
    param_3[8] = local_50;
  }
  if (param_2 != (undefined8 *)0x0) {
    local_140 = local_140 / fVar1;
    local_13c = local_13c / fVar1;
    fStack_138 = fStack_138 / fVar1;
    param_2[1] = CONCAT44(local_140 + local_118 * (local_134 + local_10c * local_128 * local_100),
                          fStack_120 * local_104 + fStack_12c * local_110 + fStack_138 * local_11c);
    *param_2 = CONCAT44(local_124 * local_104 + local_130 * local_110 + local_13c * local_11c,
                        local_140 + local_11c * (local_134 + local_110 * local_128 * local_104));
    param_2[3] = CONCAT44(local_124 * local_fc + local_130 * local_108 + local_13c * local_114,
                          local_128 * local_fc + local_134 * local_108 + local_140 * local_114);
    param_2[2] = CONCAT44(fStack_120 * local_100 + fStack_12c * local_10c + fStack_138 * local_118,
                          local_124 * local_100 + local_130 * local_10c + local_13c * local_118);
    *(float *)(param_2 + 4) =
         local_fc * fStack_120 + local_108 * fStack_12c + local_114 * fStack_138;
  }
  return;
}


// ==== 00e70464  FUN_00e70464  size=1688

undefined8 * FUN_00e70464(undefined8 *param_1,double *param_2,uint param_3)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  double *pdVar6;
  undefined8 *puVar7;
  double *pdVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  double dVar30;
  double dVar31;
  double dVar32;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  if ((((*(char *)((long)param_1 + 0xa9) == '\0') || (param_1[0x18] != 3)) || (param_1[0x19] != 3))
     || (*(uint *)(param_1 + 0x16) != param_3)) {
    uVar3 = param_3 & 0xff;
    *(undefined2 *)(param_1 + 0x15) = 0x100;
    *(byte *)((long)param_1 + 0xab) = (byte)(uVar3 >> 2) & 1;
    *(byte *)((long)param_1 + 0xac) = (byte)(uVar3 >> 3) & 1;
    *(uint *)(param_1 + 0x16) = param_3;
    param_1[0x19] = 3;
    param_1[0x18] = 3;
    *(byte *)((long)param_1 + 0xad) = (byte)(uVar3 >> 4) & 1;
    *(byte *)((long)param_1 + 0xae) = (byte)(uVar3 >> 5) & 1;
    param_1[0x1a] = 3;
  }
  auVar24._0_8_ = ABS(param_2[2]);
  auVar24._8_8_ = ABS(param_2[3]);
  auVar28._0_8_ = ABS(param_2[4]);
  auVar28._8_8_ = ABS(param_2[5]);
  auVar25._8_8_ = ABS(param_2[1]);
  auVar25._0_8_ = ABS(*param_2);
  auVar25 = NEON_fmax(auVar25,auVar24,8);
  auVar29._8_8_ = ABS(param_2[7]);
  auVar29._0_8_ = ABS(param_2[6]);
  auVar29 = NEON_fmax(auVar28,auVar29,8);
  auVar29 = NEON_fmax(auVar25,auVar29,8);
  auVar29 = NEON_fmaxp(auVar29,auVar29,8);
  dVar22 = ABS(param_2[8]);
  if (ABS(param_2[8]) <= auVar29._0_8_) {
    dVar22 = auVar29._0_8_;
  }
  dVar32 = 1.0;
  if (dVar22 != 0.0) {
    dVar32 = dVar22;
  }
  dVar20 = *param_2 / dVar32;
  param_1[0x1d] = param_2[1] / dVar32;
  param_1[0x1c] = dVar20;
  param_1[0x1e] = param_2[2] / dVar32;
  dVar22 = param_2[3];
  dVar26 = param_2[4];
  param_1[0x20] = dVar26 / dVar32;
  param_1[0x1f] = dVar22 / dVar32;
  param_1[0x21] = param_2[5] / dVar32;
  dVar22 = param_2[6];
  param_1[0x23] = param_2[7] / dVar32;
  param_1[0x22] = dVar22 / dVar32;
  dVar22 = param_2[8];
  param_1[0x24] = dVar22 / dVar32;
  if (*(char *)((long)param_1 + 0xab) != '\0') {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = 0x3ff0000000000000;
    param_1[1] = 0;
    param_1[4] = 0x3ff0000000000000;
    param_1[5] = 0;
    param_1[8] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0xac) != '\0') {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = 0x3ff0000000000000;
    param_1[1] = 0;
    param_1[4] = 0x3ff0000000000000;
    param_1[5] = 0;
    param_1[8] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0xad) != '\0') {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[9] = 0x3ff0000000000000;
    param_1[10] = 0;
    param_1[0xd] = 0x3ff0000000000000;
    param_1[0xe] = 0;
    param_1[0x11] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0xae) != '\0') {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[9] = 0x3ff0000000000000;
    param_1[10] = 0;
    param_1[0xd] = 0x3ff0000000000000;
    param_1[0xe] = 0;
    param_1[0x11] = 0x3ff0000000000000;
  }
  dVar26 = ABS(dVar26 / dVar32);
  dVar22 = ABS(dVar22 / dVar32);
  lVar9 = param_1[0x1a];
  dVar20 = ABS(dVar20);
  if (dVar22 <= dVar26) {
    dVar22 = dVar26;
  }
  if (dVar22 <= dVar20) {
    dVar22 = dVar20;
  }
  do {
    if (lVar9 < 2) break;
    bVar5 = true;
    lVar17 = 0xe8;
    lVar13 = 0xf8;
    lVar14 = 1;
    do {
      pdVar6 = (double *)(param_1 + lVar14 * 3);
      lVar16 = 0;
      lVar9 = 0;
      lVar19 = 0xe0;
      pdVar8 = (double *)(param_1 + lVar14 + 0x1c);
      pdVar1 = (double *)(param_1 + lVar14 * 3 + 0x1c);
      lVar15 = 0xe0;
      lVar10 = lVar13;
      lVar18 = lVar17;
      dVar26 = dVar22;
      do {
        dVar20 = dVar26 * 4.440892098500626e-16;
        if (dVar20 <= 2.2250738585072014e-308) {
          dVar20 = 2.2250738585072014e-308;
        }
        if ((dVar20 < ABS(*(double *)((long)param_1 + lVar18))) ||
           (dVar22 = dVar26, dVar20 < ABS(*(double *)((long)param_1 + lVar10)))) {
          FUN_00e70afc(param_1 + 0x1c,lVar14,lVar9,&local_80,&local_90);
          if (local_80 != 1.0 || dStack_78 != 0.0) {
            dVar22 = *pdVar8;
            pdVar2 = (double *)((long)param_1 + lVar19);
            dVar20 = *pdVar2;
            *pdVar8 = dStack_78 * dVar20 + dVar22 * local_80;
            *pdVar2 = local_80 * dVar20 - dStack_78 * dVar22;
            dVar22 = pdVar2[3];
            dVar20 = pdVar8[3];
            pdVar8[3] = dStack_78 * dVar22 + dVar20 * local_80;
            pdVar2[3] = local_80 * dVar22 - dStack_78 * dVar20;
            dVar22 = pdVar2[6];
            dVar20 = pdVar8[6];
            pdVar8[6] = dStack_78 * dVar22 + dVar20 * local_80;
            pdVar2[6] = local_80 * dVar22 - dStack_78 * dVar20;
          }
          if (((*(char *)((long)param_1 + 0xab) != '\0') ||
              (*(char *)((long)param_1 + 0xac) != '\0')) && (local_80 != 1.0 || dStack_78 != 0.0)) {
            pdVar2 = (double *)((long)param_1 + lVar16);
            dVar22 = *pdVar2;
            dVar20 = pdVar2[1];
            dVar30 = pdVar6[1];
            dVar27 = *pdVar6;
            pdVar6[1] = dVar20 * dStack_78 + dVar30 * local_80;
            *pdVar6 = dVar22 * dStack_78 + dVar27 * local_80;
            pdVar2[1] = dVar20 * local_80 - dVar30 * dStack_78;
            *pdVar2 = dVar22 * local_80 - dVar27 * dStack_78;
            dVar22 = pdVar2[2];
            dVar20 = pdVar6[2];
            pdVar6[2] = dStack_78 * dVar22 + dVar20 * local_80;
            pdVar2[2] = local_80 * dVar22 - dStack_78 * dVar20;
          }
          if (dStack_88 != 0.0 || local_90 != 1.0) {
            dVar22 = *pdVar1;
            dVar20 = pdVar1[1];
            dVar31 = *(double *)((long)param_1 + lVar16 + 0xe8);
            dVar30 = *(double *)((long)param_1 + lVar16 + 0xe0);
            pdVar1[1] = dVar20 * local_90 - dVar31 * dStack_88;
            *pdVar1 = dVar22 * local_90 - dVar30 * dStack_88;
            dVar27 = *(double *)((long)param_1 + lVar16 + 0xf0);
            *(double *)((long)param_1 + lVar16 + 0xe8) = dVar31 * local_90 + dVar20 * dStack_88;
            *(double *)((long)param_1 + lVar16 + 0xe0) = dVar30 * local_90 + dVar22 * dStack_88;
            dVar22 = pdVar1[2];
            pdVar1[2] = local_90 * dVar22 - dStack_88 * dVar27;
            *(double *)((long)param_1 + lVar16 + 0xf0) = local_90 * dVar27 + dVar22 * dStack_88;
          }
          if (((*(char *)((long)param_1 + 0xad) != '\0') ||
              (*(char *)((long)param_1 + 0xae) != '\0')) && (dStack_88 != 0.0 || local_90 != 1.0)) {
            dVar31 = *(double *)((long)param_1 + lVar16 + 0x50);
            dVar30 = *(double *)((long)param_1 + lVar16 + 0x48);
            dVar22 = pdVar6[9];
            dVar20 = pdVar6[10];
            pdVar6[10] = dVar20 * local_90 - dVar31 * dStack_88;
            pdVar6[9] = dVar22 * local_90 - dVar30 * dStack_88;
            dVar27 = *(double *)((long)param_1 + lVar16 + 0x58);
            *(double *)((long)param_1 + lVar16 + 0x50) = dVar31 * local_90 + dVar20 * dStack_88;
            *(double *)((long)param_1 + lVar16 + 0x48) = dVar30 * local_90 + dVar22 * dStack_88;
            dVar22 = pdVar6[0xb];
            pdVar6[0xb] = local_90 * dVar22 - dStack_88 * dVar27;
            *(double *)((long)param_1 + lVar16 + 0x58) = local_90 * dVar27 + dVar22 * dStack_88;
          }
          bVar5 = false;
          dVar22 = ABS(*(double *)((long)param_1 + lVar15));
          if (ABS(*(double *)((long)param_1 + lVar15)) <= ABS((double)param_1[lVar14 * 4 + 0x1c])) {
            dVar22 = ABS((double)param_1[lVar14 * 4 + 0x1c]);
          }
          if (dVar22 <= dVar26) {
            dVar22 = dVar26;
          }
        }
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 8;
        lVar15 = lVar15 + 0x20;
        lVar19 = lVar19 + 8;
        lVar18 = lVar18 + 0x18;
        lVar16 = lVar16 + 0x18;
        dVar26 = dVar22;
      } while (lVar14 != lVar9);
      lVar9 = param_1[0x1a];
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0x18;
      lVar17 = lVar17 + 8;
    } while (lVar14 < lVar9);
  } while (!bVar5);
  if (0 < lVar9) {
    lVar14 = 0;
    pdVar6 = (double *)(param_1 + 2);
    pdVar8 = (double *)(param_1 + 0x1c);
    do {
      dVar22 = *pdVar8;
      param_1[lVar14 + 0x12] = ABS(dVar22);
      if (*(char *)((long)param_1 + 0xab) == '\0') {
        bVar5 = *(char *)((long)param_1 + 0xac) != '\0';
      }
      else {
        bVar5 = true;
      }
      if ((dVar22 < 0.0) && (bVar5)) {
        pdVar6[-1] = -pdVar6[-1];
        pdVar6[-2] = -pdVar6[-2];
        *pdVar6 = -*pdVar6;
      }
      lVar9 = param_1[0x1a];
      lVar14 = lVar14 + 1;
      pdVar6 = pdVar6 + 3;
      pdVar8 = pdVar8 + 4;
    } while (lVar14 < lVar9);
  }
  param_1[0x17] = lVar9;
  param_1[0x13] = (double)param_1[0x13] * dVar32;
  param_1[0x12] = (double)param_1[0x12] * dVar32;
  param_1[0x14] = dVar32 * (double)param_1[0x14];
  if (0 < lVar9) {
    lVar14 = 0;
    puVar7 = param_1 + 0x16;
    lVar13 = -1;
    do {
      lVar17 = lVar9 - lVar14;
      if (lVar17 == 0) {
LAB_00e70ac8:
        param_1[0x17] = lVar14;
        break;
      }
      dVar22 = (double)param_1[0x15 - lVar17];
      if (lVar17 < 2) {
        if (dVar22 == 0.0) goto LAB_00e70ac8;
      }
      else {
        lVar17 = 0;
        lVar10 = 0;
        dVar32 = dVar22;
        do {
          dVar26 = (double)puVar7[lVar17 - lVar9];
          if (dVar32 < dVar26) {
            lVar10 = lVar17 + 1;
          }
          lVar17 = lVar17 + 1;
          dVar20 = dVar26;
          if (dVar26 <= dVar32) {
            dVar26 = dVar32;
            dVar20 = dVar22;
          }
          dVar22 = dVar20;
          dVar32 = dVar26;
        } while (lVar9 + lVar13 != lVar17);
        if (dVar22 == 0.0) goto LAB_00e70ac8;
        if (lVar10 != 0) {
          lVar10 = lVar10 + lVar14;
          uVar23 = param_1[lVar14 + 0x12];
          param_1[lVar14 + 0x12] = param_1[lVar10 + 0x12];
          param_1[lVar10 + 0x12] = uVar23;
          if ((*(char *)((long)param_1 + 0xab) != '\0') || (*(char *)((long)param_1 + 0xac) != '\0')
             ) {
            puVar11 = param_1 + lVar10 * 3;
            puVar12 = param_1 + lVar14 * 3;
            uVar21 = *puVar11;
            uVar23 = *puVar12;
            uVar4 = puVar12[1];
            puVar12[1] = puVar11[1];
            *puVar12 = uVar21;
            puVar11[1] = uVar4;
            *puVar11 = uVar23;
            uVar23 = puVar11[2];
            puVar11[2] = puVar12[2];
            puVar12[2] = uVar23;
          }
          if ((*(char *)((long)param_1 + 0xad) != '\0') || (*(char *)((long)param_1 + 0xae) != '\0')
             ) {
            puVar11 = param_1 + lVar10 * 3 + 9;
            puVar12 = param_1 + lVar14 * 3 + 9;
            uVar21 = *puVar11;
            uVar23 = *puVar12;
            uVar4 = puVar12[1];
            puVar12[1] = puVar11[1];
            *puVar12 = uVar21;
            puVar11[1] = uVar4;
            *puVar11 = uVar23;
            uVar23 = puVar11[2];
            puVar11[2] = puVar12[2];
            puVar12[2] = uVar23;
          }
        }
      }
      lVar9 = param_1[0x1a];
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + -1;
      puVar7 = puVar7 + 1;
    } while (lVar14 < lVar9);
  }
  *(undefined1 *)(param_1 + 0x15) = 1;
  return param_1;
}


// ==== 00e70afc  FUN_00e70afc  size=308

/* WARNING: Removing unreachable block (ram,0x00e70b48) */

void FUN_00e70afc(long param_1,long param_2,long param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = *(double *)(param_1 + param_2 * 0x20);
  dVar3 = *(double *)(param_1 + (param_3 * 3 + param_2) * 8);
  dVar6 = *(double *)(param_1 + (param_2 * 3 + param_3) * 8);
  dVar5 = *(double *)(param_1 + param_3 * 0x20);
  if (2.2250738585072014e-308 <= ABS(dVar6 - dVar3)) {
    dVar2 = (dVar5 + dVar4) / (dVar6 - dVar3);
    dVar7 = SQRT(dVar2 * dVar2 + 1.0);
    dVar1 = 1.0 / dVar7;
    dVar2 = dVar2 / dVar7;
    if (dVar1 == 0.0) goto LAB_00e70b74;
  }
  else {
    dVar2 = 1.0;
    dVar1 = 0.0;
LAB_00e70b74:
    if (dVar2 == 1.0) goto LAB_00e70b98;
  }
  dVar7 = dVar1 * dVar3;
  dVar4 = dVar1 * dVar6 + dVar4 * dVar2;
  dVar3 = dVar1 * dVar5 + dVar3 * dVar2;
  dVar5 = dVar2 * dVar5 - dVar7;
LAB_00e70b98:
  dVar6 = ABS(dVar3);
  if (2.2250738585072014e-308 <= dVar6 + dVar6) {
    dVar5 = (dVar4 - dVar5) / (dVar6 + dVar6);
    dVar4 = SQRT(dVar5 * dVar5 + 1.0);
    if (dVar5 <= 0.0) {
      dVar4 = -dVar4;
    }
    dVar4 = 1.0 / (dVar5 + dVar4);
    dVar5 = 1.0;
    if (dVar4 <= 0.0) {
      dVar5 = -1.0;
    }
    dVar7 = 1.0 / SQRT(dVar4 * dVar4 + 1.0);
    dVar3 = ABS(dVar4) * (dVar3 / dVar6) * -dVar5 * dVar7;
  }
  else {
    dVar3 = 0.0;
    dVar7 = 1.0;
  }
  *param_5 = dVar7;
  param_5[1] = dVar3;
  *param_4 = dVar1 * dVar3 + dVar7 * dVar2;
  param_4[1] = dVar1 * dVar7 - dVar2 * dVar3;
  return;
}


// ==== 00e70c30  FUN_00e70c30  size=188

void FUN_00e70c30(undefined1 *param_1,undefined8 *param_2,uint param_3,byte param_4)

{
  ulong uVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined1 *puStack_50;
  void *local_48;
  void *pvStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28;
  byte local_27;
  undefined1 local_20 [8];
  undefined8 local_18;
  
  local_27 = param_4 & 1;
  puStack_50 = local_20;
  local_20[0] = 0;
  local_18 = 0;
  local_28 = 0;
  local_58 = 0;
  pvStack_40 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_30 = 0;
  local_38 = 0;
  local_80 = *param_2;
  uStack_78 = param_2[1];
  local_70 = 0xffffffff;
  local_68 = 0;
  local_60 = 1;
                    /* try { // try from 00e70c80 to 00e70c97 has its CatchHandler @ 00e70cf0 */
  uVar1 = FUN_00e3ebb4(&local_80,2,&puStack_50,param_3 & 1,0);
  if ((uVar1 & 1) == 0) {
    *param_1 = 9;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  else {
                    /* try { // try from 00e70c9c to 00e70ca7 has its CatchHandler @ 00e70cec */
    FUN_006e6248(param_1,local_20);
  }
  if (local_48 != (void *)0x0) {
    pvStack_40 = local_48;
    free(local_48);
  }
  FUN_006df418(&local_18,local_20[0]);
  return;
}


// ==== 00e70d1c  FUN_00e70d1c  size=100

void FUN_00e70d1c(undefined8 *param_1)

{
  undefined1 local_30 [8];
  undefined1 auStack_28 [8];
  
  FUN_00e70c30(local_30,&DAT_019cd018,1,1);
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00e70d58 to 00e70d63 has its CatchHandler @ 00e70d80 */
  FUN_00e7623c(local_30,param_1);
  FUN_006df418(auStack_28,local_30[0]);
  return;
}


// ==== 00e70e4c  FUN_00e70e4c  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e70e4c(undefined8 *param_1,float param_2,long *param_3,long param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  undefined8 *local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d0 [16];
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 *local_1a0;
  undefined8 *puStack_198;
  undefined8 *local_190;
  undefined8 auStack_180 [6];
  undefined8 local_150;
  undefined8 *puStack_148;
  undefined8 uStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 *puStack_120;
  undefined8 **local_118;
  undefined8 *puStack_110;
  undefined8 **local_108;
  undefined8 *puStack_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  uStack_e8 = *(undefined8 *)(param_4 + 0x68);
  local_f0 = *(undefined8 *)(param_4 + 0x60);
  local_d8 = *(undefined8 *)(param_4 + 0x78);
  local_e0 = *(undefined8 *)(param_4 + 0x70);
  puStack_148 = &local_f0;
  local_1f0 = auStack_180;
  puStack_c8 = *(undefined8 **)(param_4 + 0x88);
  local_d0 = *(undefined8 *)(param_4 + 0x80);
  local_b8 = *(undefined8 **)(param_4 + 0x98);
  puStack_c0 = *(undefined8 **)(param_4 + 0x90);
  local_130 = 4;
  local_118 = &local_1f0;
  puStack_110 = &local_150;
  local_108 = &local_1a0;
  local_138 = puStack_148;
  puStack_100 = local_1f0;
  FUN_00e71338(&local_118);
  local_1a0 = (undefined8 *)0x0;
  puStack_198 = (undefined8 *)0x0;
  local_190 = (undefined8 *)0x0;
  puVar13 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)param_3[1];
  if ((long)puVar2 - (long)puVar13 == 0) {
    local_190 = (undefined8 *)0x0;
    local_1a0 = (undefined8 *)0x0;
    uVar4 = _DAT_00412ae0;
    uVar5 = _UNK_00412ae8;
  }
  else {
    lVar10 = (long)puVar2 - (long)puVar13 >> 4;
    if (0x333333333333333 < (ulong)(lVar10 * -0x5555555555555555)) {
                    /* try { // try from 00e7129c to 00e712a7 has its CatchHandler @ 00e712dc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00e70f10 to 00e70f13 has its CatchHandler @ 00e712dc */
    local_1a0 = (undefined8 *)FUN_0068b3fc(lVar10 * 0x5555555555555570);
    local_190 = local_1a0 + lVar10 * 0xaaaaaaaaaaaaaae;
    uVar4 = _DAT_00412ae0;
    uVar5 = _UNK_00412ae8;
  }
  puVar12 = local_190;
  puVar14 = local_1a0;
  puVar16 = local_1a0;
  _DAT_00412ae0 = uVar4;
  _UNK_00412ae8 = uVar5;
  if (puVar13 != puVar2) {
    puStack_198 = local_1a0;
    do {
      local_1b0 = *(undefined8 *)(puVar13 + 8);
      local_1a8 = 0x3f800000;
      fVar26 = (float)puVar13[0xb];
      uVar23 = *puVar13;
      uVar24 = puVar13[1];
      uVar25 = puVar13[2];
      uStack_a0 = (undefined7)((ulong)*(undefined8 *)((long)puVar13 + 0x13) >> 8);
      uStack_a8 = (undefined7)*(undefined8 *)(puVar13 + 3);
      local_a1 = (undefined1)((ulong)*(undefined8 *)(puVar13 + 3) >> 0x38);
                    /* try { // try from 00e70fc0 to 00e70fcf has its CatchHandler @ 00e7130c */
      FUN_00e9bcd0(auStack_1d0,param_4,&local_1b0);
                    /* try { // try from 00e70fd8 to 00e710af has its CatchHandler @ 00e7131c */
      local_1e8 = uVar4;
      uStack_1e0 = uVar5;
      FUN_00e71a80(&local_1c0,auStack_1d0,&local_1f0);
      fVar26 = SQRT(param_2) * fVar26;
      local_108 = &puStack_120;
      fVar21 = fStack_1bc + fStack_1bc;
      fVar22 = local_1b8 + local_1b8;
      fVar27 = (local_1c0 + local_1c0) * fStack_1b4;
      fVar20 = local_1c0 * (local_1c0 + local_1c0);
      uStack_b0 = 3;
      local_118 = &local_f8;
      uStack_e8 = CONCAT44(fVar26 * (local_1c0 * fVar21 - fVar22 * fStack_1b4),
                           local_1c0 * fVar22 - fVar21 * fStack_1b4);
      local_d8 = CONCAT44(fVar26 * (fStack_1bc * fVar22 - fVar27),
                          fVar26 * (local_1c0 * fVar22 + fVar21 * fStack_1b4));
      local_d0 = CONCAT44(local_d0._4_4_,1.0 - (fVar20 + fStack_1bc * fVar21));
      local_f0 = CONCAT44(fVar26 * (local_1c0 * fVar21 + fVar22 * fStack_1b4),
                          fVar26 * (1.0 - (fStack_1bc * fVar21 + local_1b8 * fVar22)));
      local_e0 = CONCAT44(fStack_1bc * fVar22 + fVar27,
                          fVar26 * (1.0 - (fVar20 + local_1b8 * fVar22)));
      puStack_110 = &local_f0;
      puStack_100 = &local_150;
      local_f8 = &local_150;
      puStack_c8 = auStack_180;
      puStack_c0 = &local_f0;
      local_b8 = auStack_180;
      FUN_00e71c24(&local_118);
      uVar18 = uStack_128;
      uVar17 = local_130;
      puVar6 = local_138;
      uVar15 = uStack_140;
      puVar16 = puStack_148;
      uVar11 = local_150;
      puVar12 = puStack_198;
      puVar14 = local_1a0;
      if (puStack_198 == local_190) {
        lVar10 = (long)puStack_198 - (long)local_1a0 >> 4;
        uVar1 = lVar10 * -0x3333333333333333 + 1;
        if (0x333333333333333 < uVar1) {
                    /* try { // try from 00e71288 to 00e7129b has its CatchHandler @ 00e712fc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1a0);
        }
        if (uVar1 <= (ulong)(lVar10 * -0x6666666666666666)) {
          uVar1 = lVar10 * -0x6666666666666666;
        }
        if (0x199999999999998 < (ulong)(lVar10 * -0x3333333333333333)) {
          uVar1 = 0x333333333333333;
        }
        if (uVar1 == 0) {
          lVar8 = 0;
        }
        else {
          if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00e71128 to 00e7112b has its CatchHandler @ 00e712ec */
          lVar8 = FUN_0068b3fc(uVar1 * 0x50);
        }
        puStack_198 = (undefined8 *)(lVar8 + lVar10 * 0x10);
        *(undefined4 *)puStack_198 = uVar23;
        *(undefined4 *)((long)puStack_198 + 4) = uVar24;
        *(undefined4 *)(puStack_198 + 1) = uVar25;
        *(ulong *)((long)puStack_198 + 0x13) = CONCAT71(uStack_a0,local_a1);
        puStack_198[5] = puVar16;
        puStack_198[4] = uVar11;
        puStack_198[7] = puVar6;
        puStack_198[6] = uVar15;
        *(ulong *)((long)puStack_198 + 0xc) = CONCAT17(local_a1,uStack_a8);
        puStack_198[9] = uVar18;
        puStack_198[8] = uVar17;
        puVar16 = puStack_198;
        puVar6 = puVar12;
        while (puVar12 != puVar14) {
          uVar23 = *(undefined4 *)(puVar12 + -9);
          puVar16[-10] = puVar12[-10];
          *(undefined4 *)(puVar16 + -9) = uVar23;
          uVar11 = *(undefined8 *)((long)puVar12 + -0x44);
          *(undefined8 *)((long)puVar16 + -0x3d) = *(undefined8 *)((long)puVar12 + -0x3d);
          *(undefined8 *)((long)puVar16 + -0x44) = uVar11;
          uVar17 = puVar12[-4];
          uVar15 = puVar12[-1];
          uVar11 = puVar12[-2];
          uVar19 = puVar12[-5];
          uVar18 = puVar12[-6];
          puVar16[-3] = puVar12[-3];
          puVar16[-4] = uVar17;
          puVar16[-1] = uVar15;
          puVar16[-2] = uVar11;
          puVar16[-5] = uVar19;
          puVar16[-6] = uVar18;
          puVar16 = puVar16 + -10;
          puVar12 = puVar12 + -10;
          puVar6 = local_1a0;
        }
        local_190 = (undefined8 *)(lVar8 + uVar1 * 0x50);
        puStack_198 = puStack_198 + 10;
        local_1a0 = puVar16;
        if (puVar6 != (undefined8 *)0x0) {
          free(puVar6);
        }
      }
      else {
        *(undefined4 *)puStack_198 = uVar23;
        *(undefined4 *)((long)puStack_198 + 4) = uVar24;
        *(undefined4 *)(puStack_198 + 1) = uVar25;
        puStack_198[5] = puStack_148;
        puStack_198[4] = local_150;
        puStack_198[7] = local_138;
        puStack_198[6] = uStack_140;
        puStack_198[9] = uStack_128;
        puStack_198[8] = local_130;
        *(ulong *)((long)puStack_198 + 0x13) = CONCAT71(uStack_a0,local_a1);
        *(ulong *)((long)puStack_198 + 0xc) = CONCAT17(local_a1,uStack_a8);
        puStack_198 = puStack_198 + 10;
      }
      puVar13 = puVar13 + 0xc;
      puVar12 = local_190;
      puVar14 = local_1a0;
      puVar16 = puStack_198;
    } while (puVar13 != puVar2);
  }
  local_1a0 = (undefined8 *)0x0;
  puStack_198 = (undefined8 *)0x0;
  local_190 = (undefined8 *)0x0;
                    /* try { // try from 00e7120c to 00e71213 has its CatchHandler @ 00e712ac */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar7 = PTR_DAT_019a21c0;
  *plVar9 = (long)(PTR_DAT_019a21b8 + 0x10);
  plVar9[1] = 0;
  plVar9[3] = (long)(puVar7 + 0x10);
  plVar9[5] = (long)puVar16;
  plVar9[4] = (long)puVar14;
  plVar9[6] = (long)puVar12;
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e71338  FUN_00e71338  size=500

void FUN_00e71338(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  
  pfVar1 = *(float **)(param_1[1] + 8);
  **(float **)*param_1 = pfVar1[1] + *pfVar1 * 0.0 + pfVar1[2] + pfVar1[3] * 0.0 * 0.0;
  pfVar1 = *(float **)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 4) = *pfVar1 + pfVar1[1] * 0.0 + pfVar1[2] + pfVar1[3] * 0.0 * 0.0;
  pfVar1 = *(float **)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 8) = *pfVar1 + pfVar1[1] * 0.0 * 0.0 + pfVar1[3] + pfVar1[2] * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0xc) =
       *(float *)(lVar2 + 0x14) + *(float *)(lVar2 + 0x10) * 0.0 +
       *(float *)(lVar2 + 0x18) + *(float *)(lVar2 + 0x1c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(lVar2 + 0x10) + *(float *)(lVar2 + 0x14) * 0.0 +
       *(float *)(lVar2 + 0x18) + *(float *)(lVar2 + 0x1c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar2 + 0x10) + *(float *)(lVar2 + 0x14) * 0.0 * 0.0 +
       *(float *)(lVar2 + 0x1c) + *(float *)(lVar2 + 0x18) * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x18) =
       *(float *)(lVar2 + 0x24) + *(float *)(lVar2 + 0x20) * 0.0 +
       *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x2c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(lVar2 + 0x20) + *(float *)(lVar2 + 0x24) * 0.0 +
       *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x2c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(lVar2 + 0x20) + *(float *)(lVar2 + 0x24) * 0.0 * 0.0 +
       *(float *)(lVar2 + 0x2c) + *(float *)(lVar2 + 0x28) * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x24) =
       *(float *)(lVar2 + 0x34) + *(float *)(lVar2 + 0x30) * 0.0 +
       *(float *)(lVar2 + 0x38) + *(float *)(lVar2 + 0x3c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(lVar2 + 0x30) + *(float *)(lVar2 + 0x34) * 0.0 +
       *(float *)(lVar2 + 0x38) + *(float *)(lVar2 + 0x3c) * 0.0 * 0.0;
  lVar2 = *(long *)(param_1[1] + 8);
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(lVar2 + 0x30) + *(float *)(lVar2 + 0x34) * 0.0 * 0.0 +
       *(float *)(lVar2 + 0x3c) + *(float *)(lVar2 + 0x38) * 0.0;
  return;
}


// ==== 00e7152c  FUN_00e7152c  size=20

void FUN_00e7152c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a21b8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e71540  FUN_00e71540  size=40

void FUN_00e71540(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a21b8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e71568  FUN_00e71568  size=40

void FUN_00e71568(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a21c0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00e71590  FUN_00e71590  size=52

void FUN_00e71590(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a21c0 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[2] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00e715c4  FUN_00e715c4  size=28

long FUN_00e715c4(long param_1)

{
  return (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 4) * -0x6666666666666666;
}


// ==== 00e715e0  FUN_00e715e0  size=300

void FUN_00e715e0(long param_1,long param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10) - lVar2;
  if (lVar5 == 0) {
    return;
  }
  lVar3 = *(long *)(param_2 + 0x20);
  uVar4 = (lVar5 >> 4) * -0x3333333333333333;
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  lVar5 = *(long *)(param_2 + 0x28) - lVar3;
  if (lVar5 != -0x40) {
    lVar6 = 0;
    lVar7 = 0x4c;
    lVar8 = lVar2;
    do {
      if ((lVar3 == 0) && (lVar5 != 0)) break;
      FUN_0171c7a4(&local_60,lVar2,lVar5 >> 6);
      pfVar1 = (float *)(lVar8 + lVar7);
      fVar9 = local_60 + pfVar1[-9] * fStack_5c * pfVar1[-6] +
              local_58 + pfVar1[-3] * fStack_54 * *pfVar1;
      *(ulong *)(*param_3 + lVar6 * 8) =
           CONCAT44(((float)((ulong)*(undefined8 *)(pfVar1 + -8) >> 0x20) * fStack_5c +
                     (float)((ulong)*(undefined8 *)(pfVar1 + -0xb) >> 0x20) * local_60 +
                    (float)((ulong)*(undefined8 *)(pfVar1 + -2) >> 0x20) * fStack_54 +
                    (float)((ulong)*(undefined8 *)(pfVar1 + -5) >> 0x20) * local_58) / fVar9,
                    ((float)*(undefined8 *)(pfVar1 + -8) * fStack_5c +
                     (float)*(undefined8 *)(pfVar1 + -0xb) * local_60 +
                    (float)*(undefined8 *)(pfVar1 + -2) * fStack_54 +
                    (float)*(undefined8 *)(pfVar1 + -5) * local_58) / fVar9);
      if (uVar4 - 1 == lVar6) {
        return;
      }
      lVar3 = *(long *)(param_2 + 0x20);
      lVar8 = *(long *)(param_1 + 8);
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 0x50;
      lVar5 = *(long *)(param_2 + 0x28) - lVar3;
      lVar2 = lVar8 + lVar6 * 0x50;
    } while (lVar5 != -0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e7170c  FUN_00e7170c  size=884

void FUN_00e7170c(long param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  
  lVar1 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x28) - lVar1;
  if ((lVar4 != -0x40) && ((lVar1 != 0 || (lVar4 == 0)))) {
    lVar7 = *(long *)(param_1 + 8);
    lVar8 = *(long *)(param_1 + 0x10) - lVar7;
    if (lVar8 == 0) {
      return;
    }
    uVar5 = (lVar8 >> 4) * -0x3333333333333333;
    uVar13 = 0;
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    do {
      lVar12 = lVar7 + uVar13 * 0x50;
      FUN_0171c7a4(&local_90,lVar12,lVar4 >> 6,lVar1);
      fVar16 = *(float *)(lVar12 + 0x20);
      fVar18 = *(float *)(lVar12 + 0x38);
      lVar8 = param_3[3];
      lVar6 = param_3[4] - lVar8;
      if ((lVar6 == -8) || ((lVar8 == 0 && (lVar6 != 0)))) break;
      lVar7 = lVar7 + uVar13 * 0x50;
      uVar15 = *(ulong *)(lVar8 + (ulong)*(byte *)(lVar7 + 0x19) * 8) |
               *(ulong *)(lVar8 + (ulong)*(byte *)(lVar7 + 0x18) * 8) |
               *(ulong *)(lVar8 + (ulong)*(byte *)(lVar7 + 0x1a) * 8);
      if (uVar15 != 0) {
        lVar7 = *param_3;
        lVar8 = param_3[1] - lVar7;
        if (lVar8 == -0x40) break;
        fVar2 = local_90 * *(float *)(lVar12 + 0x2c) * fStack_8c;
        fVar3 = local_88 * *(float *)(lVar12 + 0x44) * fStack_84;
        fVar20 = local_90 + *(float *)(lVar12 + 0x24) * fStack_8c * *(float *)(lVar12 + 0x30);
        fVar22 = local_88 + *(float *)(lVar12 + 0x3c) * fStack_84 * *(float *)(lVar12 + 0x48);
        fVar24 = 1.0 / (local_90 + *(float *)(lVar12 + 0x28) * fStack_8c * *(float *)(lVar12 + 0x34)
                       + local_88 +
                         *(float *)(lVar12 + 0x40) * fStack_84 * *(float *)(lVar12 + 0x4c));
        uVar10 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
        while( true ) {
          lVar14 = LZCOUNT(uVar10);
          if ((lVar7 == 0) && (lVar8 != 0)) goto LAB_00e71a7c;
          uVar11 = lVar6 >> 3;
          uVar9 = uVar11 * lVar14;
          uVar10 = (lVar8 >> 6) - uVar9;
          if ((ulong)(lVar8 >> 6) < uVar9) goto LAB_00e71a7c;
          if (lVar6 == -8) {
            uVar11 = uVar10;
            if (uVar10 == 0xffffffffffffffff) goto LAB_00e71a7c;
          }
          else if (uVar10 < uVar11) goto LAB_00e71a7c;
          FUN_0171c7a4(&local_90,lVar12,uVar11,lVar7 + uVar9 * 0x40);
          fVar25 = *(float *)(lVar12 + 0x30);
          fVar23 = *(float *)(lVar12 + 0x24);
          fVar17 = local_90 + *(float *)(lVar12 + 0x28) * fStack_8c * *(float *)(lVar12 + 0x34) +
                   local_88 + *(float *)(lVar12 + 0x40) * fStack_84 * *(float *)(lVar12 + 0x4c);
          fVar21 = *(float *)(lVar12 + 0x3c);
          fVar19 = *(float *)(lVar12 + 0x48);
          *(float *)(*param_4 + (uVar13 * 2 + param_4[3] * lVar14) * 4) =
               fVar24 * (*(float *)(lVar12 + 0x20) +
                         local_90 * *(float *)(lVar12 + 0x2c) * fStack_8c +
                        *(float *)(lVar12 + 0x38) + local_88 * *(float *)(lVar12 + 0x44) * fStack_84
                        ) - (fVar16 + fVar2 + fVar18 + fVar3) * fVar24 * fVar24 * fVar17;
          uVar15 = uVar15 - 1 & uVar15;
          *(float *)(*param_4 + ((uVar13 << 1 | 1) + param_4[3] * lVar14) * 4) =
               fVar24 * (local_90 + fVar23 * fStack_8c * fVar25 +
                        local_88 + fVar21 * fStack_84 * fVar19) -
               (fVar20 + fVar22) * fVar24 * fVar24 * fVar17;
          if (uVar15 == 0) break;
          lVar7 = *param_3;
          uVar10 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
          uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
          uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
          uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
          uVar10 = uVar10 >> 0x20 | uVar10 << 0x20;
          lVar8 = param_3[1] - lVar7;
          lVar6 = param_3[4] - param_3[3];
          if (lVar8 == -0x40) goto LAB_00e71a7c;
        }
      }
      uVar13 = uVar13 + 1;
      if (uVar13 == uVar5) {
        return;
      }
      lVar7 = *(long *)(param_1 + 8);
    } while( true );
  }
LAB_00e71a7c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e71a80  FUN_00e71a80  size=420

float * FUN_00e71a80(float *param_1,float *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  undefined1 auStack_190 [48];
  float local_160;
  undefined4 local_154;
  undefined3 uStack_150;
  undefined4 local_14c;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined2 local_b8;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  fVar6 = param_2[1];
  fVar5 = param_2[2];
  fVar4 = *param_2;
  fVar7 = fVar4 + fVar4 * (fVar6 + fVar6 * fVar5 * fVar5);
  if (0.0 < fVar7) {
    fVar7 = SQRT(fVar7);
    fVar4 = fVar4 / fVar7;
    fVar6 = fVar6 / fVar7;
    fVar5 = fVar5 / fVar7;
  }
  lVar1 = *(long *)(param_3 + 8);
  lVar2 = *(long *)(param_3 + 0x10);
  fVar7 = 1.0;
  if (lVar1 != lVar2) {
    fVar7 = 0.0;
  }
  fVar8 = 1.0;
  if (lVar1 + 1 != lVar2) {
    fVar8 = 0.0;
  }
  fVar11 = 1.0;
  if (lVar1 + 2 != lVar2) {
    fVar11 = 0.0;
  }
  fVar10 = fVar7 + fVar8 + fVar11;
  if (0.0 < fVar10) {
    fVar10 = SQRT(fVar10);
    fVar7 = fVar7 / fVar10;
    fVar8 = fVar8 / fVar10;
    fVar11 = fVar11 / fVar10;
  }
  fVar10 = fVar7 + fVar4 * (fVar8 + fVar6 * fVar11 * fVar5);
  if (-0.99999 <= fVar10) {
    fVar10 = SQRT(fVar10 + 1.0 + fVar10 + 1.0);
    fVar9 = 1.0 / fVar10;
    *param_1 = (fVar6 * fVar11 - fVar8 * fVar5) * fVar9;
    param_1[1] = (fVar7 * fVar5 - fVar4 * fVar11) * fVar9;
    param_1[2] = (fVar4 * fVar8 - fVar7 * fVar6) * fVar9;
    param_1[3] = fVar10 * 0.5;
  }
  else {
    local_14c = 0;
    local_154 = 0;
    uStack_150 = 0;
    local_138 = 0xffffffffffffffff;
    uStack_130 = 0;
    if (fVar10 <= -1.0) {
      fVar10 = -1.0;
    }
    local_140 = 0xffffffffffffffff;
    local_b8 = 0;
    local_1a8 = fVar4;
    fStack_1a4 = fVar7;
    local_1a0 = fVar6;
    fStack_19c = fVar8;
    local_198 = fVar5;
    fStack_194 = fVar11;
    FUN_0099fd34(auStack_190,&local_1a8,0x10);
    fVar5 = (fVar10 + 1.0) * 0.5;
    fVar4 = SQRT(1.0 - fVar5);
    *(ulong *)param_1 =
         CONCAT44(SUB84(auStack_190._40_8_,4) * fVar4,(float)auStack_190._40_8_ * fVar4);
    param_1[2] = fVar4 * local_160;
    param_1[3] = SQRT(fVar5);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e71c24  FUN_00e71c24  size=580

void FUN_00e71c24(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  
  pfVar2 = (float *)param_1[1];
  pfVar1 = *(float **)(pfVar2 + 10);
  **(float **)*param_1 = *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[1] * pfVar2[6] * pfVar1[2]);
  lVar3 = param_1[1];
  pfVar2 = *(float **)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 4) =
       *(float *)(lVar3 + 4) +
       *pfVar2 * (*(float *)(lVar3 + 0x10) + pfVar2[1] * *(float *)(lVar3 + 0x1c) * pfVar2[2]);
  lVar3 = param_1[1];
  pfVar2 = *(float **)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 8) =
       *(float *)(lVar3 + 8) +
       *pfVar2 * (*(float *)(lVar3 + 0x14) + pfVar2[1] * *(float *)(lVar3 + 0x20) * pfVar2[2]);
  pfVar2 = (float *)param_1[1];
  lVar3 = *(long *)(pfVar2 + 10);
  *(float *)(*(long *)*param_1 + 0xc) =
       *pfVar2 + *(float *)(lVar3 + 0xc) *
                 (pfVar2[3] + *(float *)(lVar3 + 0x10) * pfVar2[6] * *(float *)(lVar3 + 0x14));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(lVar3 + 4) +
       *(float *)(lVar4 + 0xc) *
       (*(float *)(lVar3 + 0x10) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + 0x14));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar3 + 8) +
       *(float *)(lVar4 + 0xc) *
       (*(float *)(lVar3 + 0x14) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + 0x14));
  pfVar2 = (float *)param_1[1];
  lVar3 = *(long *)(pfVar2 + 10);
  *(float *)(*(long *)*param_1 + 0x18) =
       *pfVar2 + *(float *)(lVar3 + 0x18) *
                 (pfVar2[3] + *(float *)(lVar3 + 0x1c) * pfVar2[6] * *(float *)(lVar3 + 0x20));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(lVar3 + 4) +
       *(float *)(lVar4 + 0x18) *
       (*(float *)(lVar3 + 0x10) +
       *(float *)(lVar4 + 0x1c) * *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + 0x20));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(lVar3 + 8) +
       *(float *)(lVar4 + 0x18) *
       (*(float *)(lVar3 + 0x14) +
       *(float *)(lVar4 + 0x1c) * *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + 0x20));
  pfVar2 = (float *)param_1[1];
  lVar3 = *(long *)(pfVar2 + 10);
  *(float *)(*(long *)*param_1 + 0x24) =
       *pfVar2 + *(float *)(lVar3 + 0x24) *
                 (pfVar2[3] + *(float *)(lVar3 + 0x28) * pfVar2[6] * *(float *)(lVar3 + 0x2c));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(lVar3 + 4) +
       *(float *)(lVar4 + 0x24) *
       (*(float *)(lVar3 + 0x10) +
       *(float *)(lVar4 + 0x28) * *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + 0x2c));
  lVar3 = param_1[1];
  lVar4 = *(long *)(lVar3 + 0x28);
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(lVar3 + 8) +
       *(float *)(lVar4 + 0x24) *
       (*(float *)(lVar3 + 0x14) +
       *(float *)(lVar4 + 0x28) * *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + 0x2c));
  return;
}


// ==== 00e71e68  FUN_00e71e68  size=836

void FUN_00e71e68(long *param_1,float param_2,float param_3,float param_4,float param_5,long param_6
                 ,uint *param_7,long param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  FUN_00e721ac(param_1,param_7[0x47]);
  puVar2 = (undefined8 *)*param_1;
  uVar3 = param_1[1];
  uVar8 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar8 = uVar3;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    lVar10 = 0;
    puVar9 = puVar2;
    do {
      lVar10 = lVar10 + 4;
      puVar9[1] = 0xff7fffffff7fffff;
      *puVar9 = 0xff7fffffff7fffff;
      puVar9 = puVar9 + 2;
    } while (lVar10 < (long)uVar8);
  }
  uVar4 = (long)uVar3 % 4;
  if (uVar4 != 0 && (long)uVar8 <= (long)uVar3) {
    if (7 < uVar4) {
      uVar11 = uVar4 & 0xfffffffffffffff8;
      lVar10 = uVar8 * 4;
      uVar8 = uVar8 + uVar11;
      puVar9 = (undefined8 *)((long)puVar2 + lVar10 + 0x10);
      uVar13 = uVar11;
      do {
        puVar9[-1] = 0xff7fffffff7fffff;
        puVar9[-2] = 0xff7fffffff7fffff;
        puVar9[1] = 0xff7fffffff7fffff;
        *puVar9 = 0xff7fffffff7fffff;
        uVar13 = uVar13 - 8;
        puVar9 = puVar9 + 4;
      } while (uVar13 != 0);
      if (uVar4 == uVar11) goto LAB_00e71f3c;
    }
    lVar10 = uVar3 - uVar8;
    puVar5 = (undefined4 *)((long)puVar2 + uVar8 * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar5 = 0xff7fffff;
      puVar5 = puVar5 + 1;
    } while (lVar10 != 0);
  }
LAB_00e71f3c:
  puVar2 = (undefined8 *)param_1[2];
  uVar3 = param_1[3];
  uVar8 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar8 = uVar3;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    lVar10 = 0;
    puVar9 = puVar2;
    do {
      lVar10 = lVar10 + 4;
      puVar9[1] = 0x7f7fffff7f7fffff;
      *puVar9 = 0x7f7fffff7f7fffff;
      puVar9 = puVar9 + 2;
    } while (lVar10 < (long)uVar8);
  }
  uVar4 = (long)uVar3 % 4;
  if (uVar4 != 0 && (long)uVar8 <= (long)uVar3) {
    if (7 < uVar4) {
      uVar11 = uVar4 & 0xfffffffffffffff8;
      lVar10 = uVar8 * 4;
      uVar8 = uVar8 + uVar11;
      puVar9 = (undefined8 *)((long)puVar2 + lVar10 + 0x10);
      uVar13 = uVar11;
      do {
        puVar9[-1] = 0x7f7fffff7f7fffff;
        puVar9[-2] = 0x7f7fffff7f7fffff;
        puVar9[1] = 0x7f7fffff7f7fffff;
        *puVar9 = 0x7f7fffff7f7fffff;
        uVar13 = uVar13 - 8;
        puVar9 = puVar9 + 4;
      } while (uVar13 != 0);
      if (uVar4 == uVar11) goto LAB_00e71fd8;
    }
    lVar10 = uVar3 - uVar8;
    puVar5 = (undefined4 *)((long)puVar2 + uVar8 * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar5 = 0x7f7fffff;
      puVar5 = puVar5 + 1;
    } while (lVar10 != 0);
  }
LAB_00e71fd8:
  if (param_7[1] == *param_7) {
    uVar1 = param_7[2];
    if (param_7[3] == uVar1) goto joined_r0x00e7210c;
  }
  else {
    fVar17 = -param_2;
    pfVar6 = (float *)(*param_1 + (ulong)*param_7 * 4);
    *pfVar6 = fVar17;
    pfVar6[1] = fVar17;
    pfVar6[2] = fVar17;
    pfVar6 = (float *)(param_1[2] + (ulong)*param_7 * 4);
    *pfVar6 = param_2;
    pfVar6[1] = param_2;
    pfVar6[2] = param_2;
    uVar1 = param_7[2];
    if (param_7[3] == uVar1) goto joined_r0x00e7210c;
  }
  fVar17 = -param_3;
  pfVar6 = (float *)(*param_1 + (ulong)uVar1 * 4);
  *pfVar6 = fVar17;
  pfVar6[1] = fVar17;
  pfVar6[2] = fVar17;
  pfVar6 = (float *)(param_1[2] + (ulong)param_7[2] * 4);
  *pfVar6 = param_3;
  pfVar6[1] = param_3;
  pfVar6[2] = param_3;
joined_r0x00e7210c:
  if (param_4 == 3.4028235e+38) {
    pfVar6 = (float *)(param_7 + 0x45);
    lVar10 = 0xc40;
    do {
      if ((pfVar6[-2] != -NAN) && (*pfVar6 == 0.0)) {
        fVar14 = pfVar6[-1];
        fVar16 = ((float *)(param_6 + lVar10))[1];
        fVar17 = -3.4028235e+38;
        if (param_5 != 3.4028235e+38) {
          fVar17 = *(float *)(param_6 + lVar10) / fVar14 - param_5;
        }
        lVar12 = (ulong)(uint)pfVar6[-2] * 4;
        *(float *)(*param_1 + lVar12) = fVar17;
        fVar17 = 3.4028235e+38;
        if (param_5 != 3.4028235e+38) {
          fVar17 = fVar16 / fVar14 + param_5;
        }
        *(float *)(param_1[2] + lVar12) = fVar17;
      }
      lVar10 = lVar10 + -0x38;
      pfVar6 = pfVar6 + -3;
    } while (lVar10 != 0x770);
  }
  else {
    pfVar6 = (float *)(param_6 + 0xc44);
    pfVar7 = (float *)(param_7 + 0x45);
    lVar10 = 0x74;
    do {
      if ((pfVar7[-2] != -NAN) && (*pfVar7 == 0.0)) {
        fVar17 = *(float *)(param_8 + lVar10);
        fVar14 = -3.4028235e+38;
        if (param_5 != 3.4028235e+38) {
          fVar14 = pfVar6[-1] / pfVar7[-1] - param_5;
        }
        fVar15 = fVar17 - param_4;
        fVar16 = 3.4028235e+38;
        if (param_5 != 3.4028235e+38) {
          fVar16 = *pfVar6 / pfVar7[-1] + param_5;
        }
        if (fVar15 <= fVar14) {
          fVar15 = fVar14;
        }
        lVar12 = (ulong)(uint)pfVar7[-2] * 4;
        *(float *)(*param_1 + lVar12) = fVar15;
        fVar17 = fVar17 + param_4;
        if (fVar16 <= fVar17) {
          fVar17 = fVar16;
        }
        *(float *)(param_1[2] + lVar12) = fVar17;
      }
      lVar10 = lVar10 + -4;
      pfVar6 = pfVar6 + -0xe;
      pfVar7 = pfVar7 + -3;
    } while (lVar10 != 0x1c);
  }
  return;
}


// ==== 00e721ac  FUN_00e721ac  size=380

void FUN_00e721ac(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00e721c0 to 00e721cb has its CatchHandler @ 00e72348 */
  FUN_00971460(param_1,param_2,param_2,1);
  param_1[2] = 0;
  param_1[3] = 0;
                    /* try { // try from 00e721d8 to 00e721eb has its CatchHandler @ 00e72328 */
  FUN_00971460(param_1 + 2,param_2,param_2,1);
  puVar1 = (undefined8 *)*param_1;
  uVar2 = param_1[1];
  uVar5 = uVar2 + 3;
  if (-1 < (long)uVar2) {
    uVar5 = uVar2;
  }
  uVar5 = uVar5 & 0xfffffffffffffffc;
  if (3 < (long)uVar2) {
    lVar7 = 0;
    puVar6 = puVar1;
    do {
      lVar7 = lVar7 + 4;
      puVar6[1] = 0x7f7fffff7f7fffff;
      *puVar6 = 0x7f7fffff7f7fffff;
      puVar6 = puVar6 + 2;
    } while (lVar7 < (long)uVar5);
  }
  uVar3 = (long)uVar2 % 4;
  if (uVar3 != 0 && (long)uVar5 <= (long)uVar2) {
    if (7 < uVar3) {
      uVar8 = uVar3 & 0xfffffffffffffff8;
      lVar7 = uVar5 * 4;
      uVar5 = uVar5 + uVar8;
      puVar6 = (undefined8 *)((long)puVar1 + lVar7 + 0x10);
      uVar9 = uVar8;
      do {
        puVar6[-1] = 0x7f7fffff7f7fffff;
        puVar6[-2] = 0x7f7fffff7f7fffff;
        puVar6[1] = 0x7f7fffff7f7fffff;
        *puVar6 = 0x7f7fffff7f7fffff;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar3 == uVar8) goto LAB_00e72288;
    }
    lVar7 = uVar2 - uVar5;
    puVar4 = (undefined4 *)((long)puVar1 + uVar5 * 4);
    do {
      lVar7 = lVar7 + -1;
      *puVar4 = 0x7f7fffff;
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
  }
LAB_00e72288:
  puVar1 = (undefined8 *)param_1[2];
  uVar2 = param_1[3];
  uVar5 = uVar2 + 3;
  if (-1 < (long)uVar2) {
    uVar5 = uVar2;
  }
  uVar5 = uVar5 & 0xfffffffffffffffc;
  if (3 < (long)uVar2) {
    lVar7 = 0;
    puVar6 = puVar1;
    do {
      lVar7 = lVar7 + 4;
      puVar6[1] = 0xff7fffffff7fffff;
      *puVar6 = 0xff7fffffff7fffff;
      puVar6 = puVar6 + 2;
    } while (lVar7 < (long)uVar5);
  }
  uVar3 = (long)uVar2 % 4;
  if (uVar3 != 0 && (long)uVar5 <= (long)uVar2) {
    if (7 < uVar3) {
      uVar8 = uVar3 & 0xfffffffffffffff8;
      lVar7 = uVar5 * 4;
      uVar5 = uVar5 + uVar8;
      puVar6 = (undefined8 *)((long)puVar1 + lVar7 + 0x10);
      uVar9 = uVar8;
      do {
        puVar6[-1] = 0xff7fffffff7fffff;
        puVar6[-2] = 0xff7fffffff7fffff;
        puVar6[1] = 0xff7fffffff7fffff;
        *puVar6 = 0xff7fffffff7fffff;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar9 != 0);
      if (uVar3 == uVar8) {
        return;
      }
    }
    lVar7 = uVar2 - uVar5;
    puVar4 = (undefined4 *)((long)puVar1 + uVar5 * 4);
    do {
      lVar7 = lVar7 + -1;
      *puVar4 = 0xff7fffff;
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
  }
  return;
}


// ==== 00e72364  FUN_00e72364  size=432

void FUN_00e72364(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 void *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  *param_2 = param_3;
  memcpy(param_2 + 1,param_5,0x120);
  uVar5 = *param_4;
  param_2[0x27] = param_4[1];
  param_2[0x26] = uVar5;
  uVar3 = *(undefined4 *)(param_4 + 3);
  puVar1 = param_2 + 0x3d;
  param_2[0x28] = param_4[2];
  *(undefined4 *)(param_2 + 0x29) = uVar3;
  uVar5 = *param_4;
  param_2[0x2b] = param_4[1];
  param_2[0x2a] = uVar5;
  uVar3 = *(undefined4 *)(param_4 + 3);
  param_2[0x2c] = param_4[2];
  *(undefined4 *)(param_2 + 0x2d) = uVar3;
  uVar7 = param_4[4];
  uVar6 = param_4[7];
  uVar5 = param_4[6];
  param_2[0x2f] = param_4[5];
  param_2[0x2e] = uVar7;
  param_2[0x31] = uVar6;
  param_2[0x30] = uVar5;
  uVar11 = param_4[0xb];
  uVar10 = param_4[10];
  uVar7 = param_4[0xd];
  uVar6 = param_4[0xc];
  uVar5 = param_4[0xe];
  uVar9 = param_4[9];
  uVar8 = param_4[8];
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x35] = uVar11;
  param_2[0x34] = uVar10;
  param_2[0x37] = uVar7;
  param_2[0x36] = uVar6;
  param_2[0x38] = uVar5;
  *(int *)(param_2 + 0x3c) = (int)param_1;
  param_2[0x33] = uVar9;
  param_2[0x32] = uVar8;
  param_2[0x3e] = 0;
  *puVar1 = 0;
  param_2[0x40] = 0;
  param_2[0x3f] = 0;
  param_2[0x42] = 0;
  param_2[0x41] = 0;
  param_2[0x44] = 0;
  param_2[0x43] = 0;
  param_2[0x46] = 0;
  param_2[0x45] = 0;
  param_2[0x48] = 0;
  param_2[0x47] = 0;
  param_2[0x4a] = 0;
  param_2[0x49] = 0;
  param_2[0x4c] = 0;
  param_2[0x4b] = 0;
  *(undefined4 *)(param_2 + 0x4d) = 0;
                    /* try { // try from 00e7242c to 00e7243b has its CatchHandler @ 00e7257c */
  FUN_00e725f8(&local_e0,param_1,param_2 + 0x2a,param_5);
  puVar2 = (undefined8 *)param_2[0x3a];
  uVar5 = param_2[0x3b];
  param_2[0x3a] = local_e0;
  param_2[0x3b] = uStack_d8;
  local_e0 = puVar2;
  uStack_d8 = uVar5;
  if (puVar2 != (undefined8 *)0x0) {
    free((void *)puVar2[-1]);
  }
                    /* try { // try from 00e72458 to 00e72467 has its CatchHandler @ 00e72578 */
  FUN_00e72764(&local_e0,param_2,param_2 + 0x3a);
  param_2[0x2b] = uStack_d8;
  param_2[0x2a] = local_e0;
  param_2[0x2c] = local_d0;
  *(undefined4 *)(param_2 + 0x2d) = (undefined4)local_c8;
  local_e0 = param_4 + 4;
  param_2[0x2f] = uStack_b8;
  param_2[0x2e] = local_c0;
  param_2[0x31] = uStack_a8;
  param_2[0x30] = uStack_b0;
  param_2[0x33] = uStack_98;
  param_2[0x32] = local_a0;
  param_2[0x35] = uStack_88;
  param_2[0x34] = uStack_90;
  param_2[0x37] = uStack_78;
  param_2[0x36] = local_80;
  param_2[0x38] = local_70;
  local_c8 = 0;
  local_c0 = 0;
  uStack_d8 = 0x16;
                    /* try { // try from 00e724b4 to 00e724c7 has its CatchHandler @ 00e72518 */
  FUN_00e75620(puVar1,param_2 + 0x3a,0x11,&local_e0);
  if (local_c8 != 0) {
    free(*(void **)(local_c8 + -8));
  }
                    /* try { // try from 00e724d8 to 00e724e3 has its CatchHandler @ 00e72514 */
  FUN_00e75880(param_2 + 0x44,puVar1);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e725f8  FUN_00e725f8  size=332

void FUN_00e725f8(long *param_1,undefined4 param_2,long param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float local_60;
  float local_5c;
  long local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00e72628 to 00e72637 has its CatchHandler @ 00e72744 */
  FUN_00971460(param_1,*(undefined4 *)(param_4 + 0x11c),*(undefined4 *)(param_4 + 0x11c),1);
  __s = (void *)*param_1;
  uVar3 = param_1[1];
  uVar1 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar1 = uVar3;
  }
  uVar6 = uVar1 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    uVar2 = uVar6;
    if ((long)uVar6 < 5) {
      uVar2 = 4;
    }
    memset(__s,0,uVar2 << 2);
  }
  if ((long)uVar6 < (long)uVar3) {
    memset((void *)((long)__s + uVar6 * 4),0,uVar3 * 4 + ((long)uVar1 >> 2) * -0x10);
  }
  puVar4 = (uint *)(param_4 + 0x10c);
  lVar5 = 0x74;
  do {
    if (*puVar4 != 0xffffffff) {
      if ((float)puVar4[2] == 0.0) {
        fVar7 = *(float *)(param_3 + lVar5) / (float)puVar4[1];
      }
      else {
                    /* try { // try from 00e726e0 to 00e726e7 has its CatchHandler @ 00e72748 */
        FUN_018042b8(&local_60,puVar4[2],puVar4[1],-*(float *)(param_3 + lVar5));
        if (local_58 == 0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = local_60;
          if ((local_58 != 1) && (fVar7 = local_5c, local_5c <= local_60)) {
            fVar7 = local_60;
          }
        }
      }
      *(float *)(*param_1 + (ulong)*puVar4 * 4) = fVar7;
    }
    lVar5 = lVar5 + -4;
    puVar4 = puVar4 + -3;
  } while (lVar5 != 0x1c);
  if (*(uint *)(param_4 + 0x118) != 0xffffffff) {
    *(undefined4 *)(*param_1 + (ulong)*(uint *)(param_4 + 0x118) * 4) = param_2;
  }
  return;
}


// ==== 00e72764  FUN_00e72764  size=492

void FUN_00e72764(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_48;
  float fStack_44;
  
  uVar10 = *(undefined8 *)(param_2 + 0x170);
  uVar6 = *(undefined8 *)(param_2 + 0x188);
  uVar5 = *(undefined8 *)(param_2 + 0x180);
  param_1[5] = *(undefined8 *)(param_2 + 0x178);
  param_1[4] = uVar10;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  uVar8 = *(undefined8 *)(param_2 + 0x1a8);
  uVar10 = *(undefined8 *)(param_2 + 0x1a0);
  uVar6 = *(undefined8 *)(param_2 + 0x1b8);
  uVar5 = *(undefined8 *)(param_2 + 0x1b0);
  uVar11 = *(undefined8 *)(param_2 + 0x198);
  uVar9 = *(undefined8 *)(param_2 + 400);
  param_1[0xe] = *(undefined8 *)(param_2 + 0x1c0);
  param_1[0xb] = uVar8;
  param_1[10] = uVar10;
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar5;
  param_1[9] = uVar11;
  param_1[8] = uVar9;
  uVar6 = *(undefined8 *)(param_2 + 0x130);
  param_1[1] = *(undefined8 *)(param_2 + 0x138);
  *param_1 = uVar6;
  uVar5 = *(undefined8 *)(param_2 + 0x140);
  param_1[2] = uVar5;
  fVar7 = *(float *)(param_2 + 0x148);
  *(float *)(param_1 + 3) = fVar7;
  if (*(uint *)(param_2 + 0xc) != *(uint *)(param_2 + 8)) {
    puVar1 = (undefined8 *)(*param_3 + (ulong)*(uint *)(param_2 + 8) * 4);
    uVar10 = *puVar1;
    fVar12 = *(float *)(puVar1 + 1);
    param_1[2] = CONCAT44((float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar5 >> 0x20),
                          (float)uVar10 + (float)uVar5);
    *(float *)(param_1 + 3) = fVar12 + fVar7;
  }
  if (*(uint *)(param_2 + 0x14) == *(uint *)(param_2 + 0x10)) {
    lVar4 = *param_3;
  }
  else {
    lVar4 = *param_3;
    pfVar2 = (float *)(lVar4 + (ulong)*(uint *)(param_2 + 0x10) * 4);
    fVar16 = pfVar2[1];
    fVar15 = pfVar2[2];
    fVar12 = *pfVar2;
    fVar7 = fVar12 + fVar12 * (fVar16 + fVar16 * fVar15 * fVar15);
    if (1e-08 <= fVar7) {
      fVar7 = SQRT(fVar7);
      sincosf(fVar7 * 0.5,&fStack_44,&local_48);
      fVar12 = (fVar12 / fVar7) * fStack_44;
      fVar16 = (fVar16 / fVar7) * fStack_44;
      fVar15 = (fVar15 / fVar7) * fStack_44;
    }
    else {
      local_48 = fVar7 + -0.125;
      fVar7 = fVar7 / -48.0 + 0.5;
      fVar12 = fVar12 * fVar7;
      fVar16 = fVar16 * fVar7;
      fVar15 = fVar15 * fVar7;
    }
    fVar7 = *(float *)(param_2 + 0x13c);
    fVar13 = *(float *)(param_2 + 0x134);
    fVar14 = *(float *)(param_2 + 0x138);
    fVar17 = (float)uVar6;
    param_1[1] = CONCAT44(((local_48 * fVar7 - fVar12 * fVar17) - fVar13 * fVar16) - fVar14 * fVar15
                          ,(fVar12 + fVar13 * (fVar15 + fVar7 * local_48 * fVar14)) -
                           fVar17 * fVar16);
    *param_1 = CONCAT44((fVar15 + fVar17 * (fVar16 + fVar7 * local_48 * fVar13)) - fVar14 * fVar12,
                        (fVar16 + fVar14 * (fVar12 + fVar7 * local_48 * fVar17)) - fVar13 * fVar15);
  }
  pfVar2 = (float *)(param_2 + 0x20);
  lVar3 = 0x20;
  do {
    if (pfVar2[-2] != -NAN) {
      fVar7 = *(float *)(lVar4 + (ulong)(uint)pfVar2[-2] * 4);
      *(float *)((long)param_1 + lVar3) = fVar7 + pfVar2[-1] * fVar7 * fVar7 * *pfVar2;
    }
    lVar3 = lVar3 + 4;
    pfVar2 = pfVar2 + 3;
  } while (lVar3 != 0x78);
  return;
}


