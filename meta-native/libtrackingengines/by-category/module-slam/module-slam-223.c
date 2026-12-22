// module-slam part 223 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015fc1e8  FUN_015fc1e8  [none]
//   015fc464  FUN_015fc464  [none]
//   015fce10  FUN_015fce10  [none]
//   015fd230  FUN_015fd230  [none]
//   015fd370  FUN_015fd370  [none]
//   015fd5f0  FUN_015fd5f0  [none]
//   015fd794  FUN_015fd794  [none]
//   015fd930  FUN_015fd930  [none]
//   015fdbe4  FUN_015fdbe4  [none]
//   015fdc54  FUN_015fdc54  [none]
//   015fdc64  FUN_015fdc64  [none]
//   015fdc90  FUN_015fdc90  [none]
//   015fde74  FUN_015fde74  [none]
//   015fde88  FUN_015fde88  [none]
//   015fdec0  FUN_015fdec0  [none]
//   015fded8  FUN_015fded8  [none]
//   015fdf10  FUN_015fdf10  [none]
//   015fdf4c  FUN_015fdf4c  [none]
//   015fdfb8  FUN_015fdfb8  [none]
//   015fe264  FUN_015fe264  [none]
//   015fe37c  FUN_015fe37c  [none]
//   015fe7a0  FUN_015fe7a0  [none]
//   015ff2d4  FUN_015ff2d4  [none]
//   015ff3d8  FUN_015ff3d8  [none]
//   015ff468  FUN_015ff468  [none]
//   015ff700  FUN_015ff700  [none]
//   015ff8d4  FUN_015ff8d4  [none]
//   015ffc04  FUN_015ffc04  [none]
//   0160034c  FUN_0160034c  [none]
//   01600450  FUN_01600450  [none]
//   016004e0  FUN_016004e0  [none]
//   01600778  FUN_01600778  [none]
//   0160094c  FUN_0160094c  [none]
//   01600e80  FUN_01600e80  [none]
//   016014c0  FUN_016014c0  [none]
//   016015c4  FUN_016015c4  [none]
//   01601654  FUN_01601654  [none]
//   016018ec  FUN_016018ec  [none]
//   01601ac0  FUN_01601ac0  [none]
//   01601e20  FUN_01601e20  [none]
//   01601ea4  FUN_01601ea4  [none]
//   01602154  FUN_01602154  [none]
//   0160251c  FUN_0160251c  [none]
//   01602afc  FUN_01602afc  [none]
//   01603164  FUN_01603164  [none]
//   016037c4  FUN_016037c4  [none]
//   01603b14  FUN_01603b14  [none]
//   01603cd4  FUN_01603cd4  [none]
//   01603fe4  FUN_01603fe4  [none]
//   016040e8  FUN_016040e8  [none]
//   01604178  FUN_01604178  [none]
//   01604410  FUN_01604410  [none]

// ==== 015fc1e8  FUN_015fc1e8  size=636

void FUN_015fc1e8(double *param_1,double *param_2,double *param_3,double *param_4,
                 undefined8 *param_5)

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
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  dVar3 = param_2[2];
  dVar4 = param_2[3];
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar5 = param_2[0x12];
  dVar13 = -dVar3;
  dVar10 = -dVar1;
  dVar11 = -dVar2;
  dVar12 = SQRT(dVar13 * dVar13 + dVar10 * dVar10 + dVar4 * dVar4 + dVar11 * dVar11);
  dVar10 = dVar10 / dVar12;
  dVar11 = dVar11 / dVar12;
  dVar13 = dVar13 / dVar12;
  dVar12 = dVar4 / dVar12;
  dVar14 = dVar5 * dVar11 - param_2[0x11] * dVar13;
  dVar6 = param_2[0x11] * dVar10 - param_2[0x10] * dVar11;
  dVar9 = param_2[0x10] * dVar13 - dVar5 * dVar10;
  dVar14 = dVar14 + dVar14;
  dVar9 = dVar9 + dVar9;
  dVar7 = param_2[0x10];
  dVar6 = dVar6 + dVar6;
  dVar8 = *param_3;
  dVar15 = param_2[0xd];
  param_1[1] = param_2[0xe] +
               ((param_2[0x11] + dVar9 * dVar12 + (dVar13 * dVar14 - dVar6 * dVar10)) - param_3[1]);
  *param_1 = dVar15 + ((dVar7 + dVar14 * dVar12 + (dVar6 * dVar11 - dVar13 * dVar9)) - dVar8);
  param_1[2] = param_2[0xf] +
               ((dVar5 + dVar6 * dVar12 + (dVar10 * dVar9 - dVar11 * dVar14)) - param_3[2]);
  if (param_4 != (double *)0x0) {
    param_4[0x3e] = 0.0;
    param_4[0x3b] = 0.0;
    param_4[0x3a] = 0.0;
    param_4[0x3d] = 0.0;
    param_4[0x3c] = 0.0;
    param_4[0x37] = 0.0;
    param_4[0x36] = 0.0;
    param_4[0x39] = 0.0;
    param_4[0x38] = 0.0;
    param_4[0x33] = 0.0;
    param_4[0x32] = 0.0;
    param_4[0x35] = 0.0;
    param_4[0x34] = 0.0;
    param_4[0x2f] = 0.0;
    param_4[0x2e] = 0.0;
    param_4[0x31] = 0.0;
    param_4[0x30] = 0.0;
    param_4[0x2b] = 0.0;
    param_4[0x2a] = 0.0;
    param_4[0x2d] = 0.0;
    param_4[0x2c] = 0.0;
    param_4[0x27] = 0.0;
    param_4[0x26] = 0.0;
    param_4[0x29] = 0.0;
    param_4[0x28] = 0.0;
    param_4[0x23] = 0.0;
    param_4[0x22] = 0.0;
    param_4[0x25] = 0.0;
    param_4[0x24] = 0.0;
    param_4[0x1f] = 0.0;
    param_4[0x1e] = 0.0;
    param_4[0x21] = 0.0;
    param_4[0x20] = 0.0;
    param_4[0x1b] = 0.0;
    param_4[0x1a] = 0.0;
    param_4[0x1d] = 0.0;
    param_4[0x1c] = 0.0;
    param_4[0x17] = 0.0;
    param_4[0x16] = 0.0;
    param_4[0x19] = 0.0;
    param_4[0x18] = 0.0;
    param_4[0x13] = 0.0;
    param_4[0x12] = 0.0;
    param_4[0x15] = 0.0;
    param_4[0x14] = 0.0;
    param_4[0xf] = 0.0;
    param_4[0xe] = 0.0;
    param_4[0x11] = 0.0;
    param_4[0x10] = 0.0;
    param_4[0xb] = 0.0;
    param_4[10] = 0.0;
    param_4[0xd] = 0.0;
    param_4[0xc] = 0.0;
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[9] = 0.0;
    param_4[8] = 0.0;
    param_4[3] = 0.0;
    param_4[2] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    param_4[1] = 0.0;
    *param_4 = 0.0;
    dVar10 = dVar2 + dVar2;
    dVar7 = dVar3 + dVar3;
    dVar12 = param_2[0x11];
    dVar11 = param_2[0x12];
    dVar5 = (dVar1 + dVar1) * dVar4;
    dVar6 = dVar1 * (dVar1 + dVar1);
    dVar13 = param_2[0x10];
    dVar16 = dVar1 * dVar10 - dVar7 * dVar4;
    dVar17 = dVar1 * dVar7 + dVar10 * dVar4;
    dVar9 = dVar1 * dVar10 + dVar7 * dVar4;
    dVar15 = dVar2 * dVar7 - dVar5;
    dVar8 = 1.0 - (dVar2 * dVar10 + dVar3 * dVar7);
    dVar3 = 1.0 - (dVar6 + dVar3 * dVar7);
    dVar14 = 1.0 - (dVar6 + dVar2 * dVar10);
    param_4[0x2d] = dVar8;
    param_4[0x2e] = dVar16;
    param_4[0x31] = dVar3;
    param_4[0x32] = dVar15;
    dVar6 = -dVar11;
    dVar1 = dVar1 * dVar7 - dVar10 * dVar4;
    dVar5 = dVar2 * dVar7 + dVar5;
    param_4[0x2f] = dVar17;
    param_4[0x30] = dVar9;
    dVar2 = -dVar13;
    param_4[0x33] = dVar1;
    param_4[0x34] = dVar5;
    param_4[1] = (dVar16 * 0.0 + dVar11 * dVar3) - dVar5 * dVar12;
    *param_4 = (dVar8 * 0.0 + dVar9 * dVar11) - dVar1 * dVar12;
    param_4[3] = dVar8 * dVar6 + dVar9 * 0.0 + dVar13 * dVar1;
    param_4[2] = (dVar17 * 0.0 + dVar11 * dVar15) - dVar14 * dVar12;
    param_4[0x24] = 1.0;
    param_4[0x25] = 0.0;
    param_4[0x26] = 0.0;
    param_4[0x27] = 0.0;
    param_4[0x28] = 1.0;
    param_4[0x29] = 0.0;
    param_4[0x2a] = 0.0;
    param_4[0x2b] = 0.0;
    param_4[0x2c] = 1.0;
    param_4[8] = dVar17 * dVar12 + dVar15 * dVar2 + dVar14 * 0.0;
    param_4[5] = dVar17 * dVar6 + dVar15 * 0.0 + dVar13 * dVar14;
    param_4[4] = dVar16 * dVar6 + dVar3 * 0.0 + dVar13 * dVar5;
    param_4[7] = dVar16 * dVar12 + dVar3 * dVar2 + dVar5 * 0.0;
    param_4[6] = dVar8 * dVar12 + dVar9 * dVar2 + dVar1 * 0.0;
    param_4[0x35] = dVar14;
  }
  if (param_5 != (undefined8 *)0x0) {
    param_5[2] = 0;
    param_5[3] = 0;
    param_5[6] = 0;
    param_5[7] = 0;
    *param_5 = 0x3ff0000000000000;
    param_5[1] = 0;
    param_5[4] = 0x3ff0000000000000;
    param_5[5] = 0;
    param_5[8] = 0x3ff0000000000000;
  }
  return;
}


// ==== 015fc464  FUN_015fc464  size=2476

/* WARNING: Removing unreachable block (ram,0x015fcc24) */
/* WARNING: Removing unreachable block (ram,0x015fcc30) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015fc464(double param_1,long param_2,long param_3,long *param_4,double *****param_5,
                 long *param_6,undefined8 *param_7)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  double ****ppppdVar5;
  undefined8 uVar6;
  double ****ppppdVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  double *pdVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  double ****ppppdVar16;
  long lVar17;
  double dVar18;
  double *****pppppdVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double *****local_1438;
  double ****local_1430;
  undefined8 uStack_1428;
  undefined8 local_1420;
  undefined8 uStack_1418;
  undefined8 local_1410;
  undefined8 uStack_1408;
  undefined8 local_1400;
  undefined8 uStack_13f8;
  undefined8 local_13f0;
  double *local_13e8;
  long local_13d8;
  double *****local_1380;
  double adStack_1378 [20];
  double *****local_12d8;
  double dStack_12d0;
  double local_12c8;
  double dStack_12c0;
  double local_12b8;
  double dStack_12b0;
  double local_12a8;
  double dStack_12a0;
  double local_1298;
  undefined8 local_1290;
  long *plStack_1288;
  double ******local_1280;
  undefined8 ******ppppppuStack_1278;
  long local_1270;
  double *****pppppdStack_1268;
  undefined8 local_1260;
  long lStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 uStack_1240;
  undefined8 local_1238;
  undefined8 local_1230;
  undefined8 uStack_1228;
  undefined8 local_1220;
  undefined8 uStack_1218;
  undefined8 local_1210;
  undefined8 uStack_1208;
  undefined8 local_1200;
  undefined8 uStack_11f8;
  undefined8 local_11f0;
  undefined8 uStack_11e8;
  undefined8 local_11e0;
  undefined8 uStack_11d8;
  undefined8 local_11d0;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  undefined8 uStack_11b8;
  undefined8 local_11b0;
  undefined8 uStack_11a8;
  undefined8 uStack_11a0;
  undefined8 uStack_1198;
  undefined8 local_1190;
  undefined8 uStack_1188;
  undefined8 uStack_1180;
  undefined8 uStack_1178;
  undefined8 local_1170;
  undefined8 uStack_1168;
  undefined8 uStack_1160;
  undefined8 uStack_1158;
  undefined8 local_1150;
  undefined8 uStack_1148;
  undefined8 uStack_1140;
  undefined8 uStack_1138;
  undefined8 local_1130;
  undefined8 uStack_1128;
  undefined8 uStack_1120;
  undefined8 uStack_1118;
  undefined8 local_1110;
  undefined8 uStack_1108;
  undefined8 uStack_1100;
  undefined8 uStack_10f8;
  undefined8 local_10f0;
  undefined8 uStack_10e8;
  undefined8 uStack_10e0;
  undefined8 uStack_10d8;
  undefined8 local_10d0;
  undefined8 uStack_10c8;
  undefined8 uStack_10c0;
  undefined8 uStack_10b8;
  undefined8 local_10b0;
  undefined8 uStack_10a8;
  undefined8 uStack_10a0;
  undefined8 uStack_1098;
  undefined8 local_1090;
  double *****local_1080;
  double ****local_1078 [3];
  double *local_1060;
  double ****appppdStack_1050 [15];
  double local_fd8 [20];
  double dStack_f38;
  double local_f30 [28];
  double ***apppdStack_e50 [443];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  pdVar11 = (double *)*param_4;
  if ((((ABS(*pdVar11) == INFINITY) || (NAN(ABS(*pdVar11)))) || (ABS(pdVar11[1]) == INFINITY)) ||
     ((NAN(ABS(pdVar11[1])) || ((INFINITY <= ABS(pdVar11[2]) && (ABS(pdVar11[2]) <= INFINITY)))))) {
    if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
      uVar4 = *(undefined8 *)PTR_PTR_019a6740;
      uVar6 = *(undefined8 *)(PTR_PTR_019a6740 + 8);
      pcVar8 = "Non-finite measurement residual, rejecting";
LAB_015fc614:
      uVar9 = 0x2a;
      goto LAB_015fc61c;
    }
  }
  else {
    ppppdVar5 = *param_5;
    if (((ABS((double)*ppppdVar5) == INFINITY) || (NAN(ABS((double)*ppppdVar5)))) ||
       ((ABS((double)ppppdVar5[1]) == INFINITY || (NAN(ABS((double)ppppdVar5[1])))))) {
LAB_015fc5f4:
      if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
        uVar4 = *(undefined8 *)PTR_PTR_019a6740;
        uVar6 = *(undefined8 *)(PTR_PTR_019a6740 + 8);
        pcVar8 = "Non-finite measurement jacobian, rejecting";
        goto LAB_015fc614;
      }
    }
    else {
      ppppdVar7 = param_5[2];
      uVar12 = 0;
      bVar3 = true;
      ppppdVar16 = ppppdVar5;
      while ((((ABS((double)ppppdVar16[2]) != INFINITY && (!NAN(ABS((double)ppppdVar16[2])))) &&
              (bVar3 = uVar12 < 0x14, uVar12 != 0x14)) &&
             ((ABS((double)ppppdVar16[(long)ppppdVar7]) != INFINITY &&
              (!NAN(ABS((double)ppppdVar16[(long)ppppdVar7]))))))) {
        ppppdVar16 = ppppdVar16 + (long)ppppdVar7;
        uVar12 = uVar12 + 1;
        if ((ABS((double)ppppdVar16[1]) == INFINITY) || (NAN(ABS((double)ppppdVar16[1])))) break;
      }
      if (bVar3) goto LAB_015fc5f4;
      pdVar11 = (double *)*param_6;
      if (((ABS(*pdVar11) != INFINITY) && (!NAN(ABS(*pdVar11)))) &&
         ((ABS(pdVar11[1]) != INFINITY &&
          (((!NAN(ABS(pdVar11[1])) && (ABS(pdVar11[2]) != INFINITY)) && (!NAN(ABS(pdVar11[2]))))))))
      {
        lVar13 = param_6[2];
        if (((((ABS(pdVar11[lVar13]) != INFINITY) && (!NAN(ABS(pdVar11[lVar13])))) &&
             (ABS(pdVar11[lVar13 + 1]) != INFINITY)) &&
            ((!NAN(ABS(pdVar11[lVar13 + 1])) && (ABS(pdVar11[lVar13 + 2]) != INFINITY)))) &&
           ((((!NAN(ABS(pdVar11[lVar13 + 2])) &&
              (((ABS(pdVar11[lVar13 * 2]) != INFINITY && (!NAN(ABS(pdVar11[lVar13 * 2])))) &&
               (dVar18 = ABS(*(double *)((long)pdVar11 + (lVar13 << 4 | 8U))), dVar18 != INFINITY)))
              ) && (!NAN(dVar18))) &&
            ((ABS(pdVar11[lVar13 * 2 + 2]) < INFINITY || (INFINITY < ABS(pdVar11[lVar13 * 2 + 2]))))
            ))) {
          dVar18 = (double)(param_3 - *(long *)(param_2 + 0x10)) / 1000000000.0;
          if (DAT_00418628 < dVar18) {
            FUN_01608a5c(&local_1280,dVar18,param_2 + 0x12e0,param_2 + 0x430,param_2 + 0x450);
            FUN_0160867c(&local_1080,dVar18,param_2 + 0x140,param_2 + 0x12e0,&local_1280,
                         &pppppdStack_1268,param_2 + 0x4f0);
            ppppdVar5 = *param_5;
            ppppdVar7 = param_5[2];
          }
          uStack_1428 = 0;
          local_1430 = (double ****)0x0;
          uStack_1418 = 0;
          local_1420 = 0;
          uStack_1408 = 0;
          local_1410 = 0;
          uStack_13f8 = 0;
          local_1400 = 0;
          uStack_10a8 = 0;
          local_10b0 = 0;
          uStack_1098 = 0;
          uStack_10a0 = 0;
          uStack_10c8 = 0;
          local_10d0 = 0;
          uStack_10b8 = 0;
          uStack_10c0 = 0;
          uStack_10e8 = 0;
          local_10f0 = 0;
          uStack_10d8 = 0;
          uStack_10e0 = 0;
          uStack_1108 = 0;
          local_1110 = 0;
          uStack_10f8 = 0;
          uStack_1100 = 0;
          uStack_1128 = 0;
          local_1130 = 0;
          uStack_1118 = 0;
          uStack_1120 = 0;
          uStack_1148 = 0;
          local_1150 = 0;
          uStack_1138 = 0;
          uStack_1140 = 0;
          uStack_1168 = 0;
          local_1170 = 0;
          uStack_1158 = 0;
          uStack_1160 = 0;
          uStack_1188 = 0;
          local_1190 = 0;
          uStack_1178 = 0;
          uStack_1180 = 0;
          uStack_11a8 = 0;
          local_11b0 = 0;
          uStack_1198 = 0;
          uStack_11a0 = 0;
          uStack_11c8 = 0;
          local_11d0 = 0;
          uStack_11b8 = 0;
          uStack_11c0 = 0;
          uStack_11e8 = 0;
          local_11f0 = 0;
          uStack_11d8 = 0;
          local_11e0 = 0;
          uStack_1208 = 0;
          local_1210 = 0;
          uStack_11f8 = 0;
          local_1200 = 0;
          uStack_1228 = 0;
          local_1230 = 0;
          uStack_1218 = 0;
          local_1220 = 0;
          uStack_1248 = 0;
          local_1250 = 0;
          local_1238 = 0;
          uStack_1240 = 0;
          pppppdStack_1268 = (double *****)0x0;
          local_1270 = 0;
          lStack_1258 = 0;
          local_1260 = 0;
          ppppppuStack_1278 = (undefined8 ******)0x0;
          local_1280 = (double ******)0x0;
          lVar13 = param_2 + 0x4f0;
          local_1380 = (double *****)&DAT_3ff0000000000000;
          local_13f0 = 0;
          local_1090 = 0;
          local_1078[2] = (double ****)_UNK_00414b78;
          local_1078[1] = (double ****)_DAT_00414b70;
          local_1060 = (double *)0x15;
          local_1438 = &local_1430;
          local_1080 = appppdStack_1050;
          local_1078[0] = apppdStack_e50;
          FUN_015fe37c(3,0x15,ppppdVar5,ppppdVar7,lVar13,0x15,&local_1280,3,&local_1380,&local_1080)
          ;
          local_1078[2] = (double ****)0x3;
          local_1078[1] = (double ****)0x3;
          local_1060 = (double *)0x15;
          local_1080 = appppdStack_1050;
          local_1078[0] = apppdStack_e50;
          FUN_00a5b934(0x3ff0000000000000,3,3,0x15,*param_5,param_5[2],&local_1280,3,&local_1430,3,
                       &local_1080,0);
          puVar2 = PTR_PTR_019a6740;
          local_13e8 = (double *)*param_6;
          local_13d8 = param_6[2];
          pdVar11 = local_13e8 + local_13d8;
          dVar18 = *local_13e8 + (double)*local_1438;
          dVar23 = local_13e8[1] + (double)local_1438[3];
          dVar20 = local_13e8[2] + (double)local_1438[6];
          dVar27 = pdVar11[2] + (double)local_1438[7];
          dVar28 = local_13e8[local_13d8 * 2] + (double)local_1438[2];
          dVar29 = *(double *)((long)local_13e8 + (local_13d8 << 4 | 8U)) + (double)local_1438[5];
          dVar21 = *pdVar11 + (double)local_1438[1];
          dVar22 = pdVar11[1] + (double)local_1438[4];
          dVar30 = (local_13e8 + local_13d8 * 2)[2] + (double)local_1438[8];
          dVar24 = dVar22 * dVar30 - dVar27 * dVar29;
          dVar26 = dVar27 * dVar28 - dVar21 * dVar30;
          dVar25 = dVar21 * dVar29 - dVar22 * dVar28;
          dVar31 = dVar18 * dVar24 + dVar23 * dVar26 + dVar25 * dVar20;
          if (DAT_004188b0 < ABS(dVar31)) {
            dVar31 = 1.0 / dVar31;
            local_12d8 = (double *****)(dVar24 * dVar31);
            dStack_12c0 = dVar26 * dVar31;
            local_12a8 = dVar25 * dVar31;
            dStack_12d0 = (dVar20 * dVar29 - dVar23 * dVar30) * dVar31;
            local_12b8 = (dVar18 * dVar30 - dVar20 * dVar28) * dVar31;
            dStack_12a0 = (dVar23 * dVar28 - dVar18 * dVar29) * dVar31;
            local_12c8 = (dVar23 * dVar27 - dVar20 * dVar22) * dVar31;
            dStack_12b0 = (dVar20 * dVar21 - dVar18 * dVar27) * dVar31;
            local_1298 = (dVar18 * dVar22 - dVar23 * dVar21) * dVar31;
            if ((0.0 < param_1) || (param_7 != (undefined8 *)0x0)) {
              local_1380 = (double *****)&local_12d8;
              local_1280 = (double ******)&ppppppuStack_1278;
              local_1438 = local_1078;
              local_1078[2] = (double ****)0x0;
              local_1078[1] = (double ****)0x0;
              local_1290 = 0x3ff0000000000000;
              local_1078[0] = (double ****)0x0;
              plStack_1288 = param_4;
              local_1080 = local_1438;
              FUN_01601e20(&local_1438,&local_1380,&plStack_1288,&local_1290);
              local_1060 = (double *)*param_4;
              ppppppuStack_1278 =
                   (undefined8 ******)
                   ((double)*local_1080 * *local_1060 + (double)local_1080[1] * local_1060[1] +
                   local_1060[2] * (double)local_1080[2]);
              pppppdVar19 = *local_1280;
              if (param_7 != (undefined8 *)0x0) {
                *param_7 = pppppdVar19;
              }
              if ((0.0 < param_1) && (param_1 * param_1 < (double)pppppdVar19)) {
                uVar10 = 1;
                goto LAB_015fc624;
              }
            }
            local_1280 = &local_12d8;
            ppppppuStack_1278 = (undefined8 ******)param_5;
            local_1270 = lVar13;
            FUN_01602154(&local_1080,&local_1280,&local_1438);
            pdVar11 = (double *)*param_4;
            uVar12 = 0;
            lVar14 = 0x14;
            lVar17 = 0;
            do {
              dVar18 = *pdVar11;
              dVar21 = pdVar11[1];
              dVar20 = pdVar11[2];
              uVar12 = uVar12 + 2;
              *(double *)((long)adStack_1378 + lVar17) =
                   (dVar18 * -*(double *)((long)local_1078 + lVar17) -
                   *(double *)((long)local_fd8 + lVar17 + 8) * dVar21) -
                   *(double *)((long)local_f30 + lVar17 + 8) * dVar20;
              *(double *)((long)adStack_1378 + lVar17 + -8) =
                   (dVar18 * -*(double *)((long)&local_1080 + lVar17) -
                   *(double *)((long)local_fd8 + lVar17) * dVar21) -
                   *(double *)((long)local_f30 + lVar17) * dVar20;
              lVar17 = lVar17 + 0x10;
            } while (uVar12 < 0x14);
            pdVar15 = &dStack_f38;
            do {
              adStack_1378[lVar14 + -1] =
                   (pdVar11[2] * -pdVar15[0x15] - *pdVar15 * pdVar11[1]) - *pdVar11 * pdVar15[-0x15]
              ;
              lVar14 = lVar14 + 1;
              pdVar15 = pdVar15 + 1;
            } while (lVar14 != 0x15);
            local_1438 = (double *****)&local_1380;
            FUN_0160907c(&local_1280,param_2 + 0x430,&local_1438,0,0);
            *(undefined8 *******)(param_2 + 0x438) = ppppppuStack_1278;
            *(double *******)(param_2 + 0x430) = local_1280;
            *(double ******)(param_2 + 0x448) = pppppdStack_1268;
            *(long *)(param_2 + 0x440) = local_1270;
            *(long *)(param_2 + 0x458) = lStack_1258;
            *(undefined8 *)(param_2 + 0x450) = local_1260;
            *(undefined8 *)(param_2 + 0x460) = local_1250;
            *(undefined8 *)(param_2 + 0x470) = uStack_1240;
            *(undefined8 *)(param_2 + 0x468) = uStack_1248;
            *(undefined8 *)(param_2 + 0x478) = local_1238;
            *(undefined8 *)(param_2 + 0x488) = uStack_1228;
            *(undefined8 *)(param_2 + 0x480) = local_1230;
            *(undefined8 *)(param_2 + 0x490) = local_1220;
            *(undefined8 *)(param_2 + 0x4a0) = local_1210;
            *(undefined8 *)(param_2 + 0x498) = uStack_1218;
            *(undefined8 *)(param_2 + 0x4a8) = uStack_1208;
            *(undefined8 *)(param_2 + 0x4b8) = uStack_11f8;
            *(undefined8 *)(param_2 + 0x4b0) = local_1200;
            *(undefined8 *)(param_2 + 0x4c0) = local_11f0;
            *(undefined8 *******)(param_2 + 0x12e8) = ppppppuStack_1278;
            *(double *******)(param_2 + 0x12e0) = local_1280;
            *(double ******)(param_2 + 0x12f8) = pppppdStack_1268;
            *(long *)(param_2 + 0x12f0) = local_1270;
            *(long *)(param_2 + 0x1308) = lStack_1258;
            *(undefined8 *)(param_2 + 0x1300) = local_1260;
            *(undefined8 *)(param_2 + 0x4d8) = uStack_11d8;
            *(undefined8 *)(param_2 + 0x4d0) = local_11e0;
            *(undefined8 *)(param_2 + 0x1310) = local_1250;
            *(undefined8 *)(param_2 + 0x4e8) = uStack_11c8;
            *(undefined8 *)(param_2 + 0x4e0) = local_11d0;
            *(undefined8 *)(param_2 + 0x1320) = uStack_1240;
            *(undefined8 *)(param_2 + 0x1318) = uStack_1248;
            *(undefined8 *)(param_2 + 0x1328) = local_1238;
            *(undefined8 *)(param_2 + 0x1338) = uStack_1228;
            *(undefined8 *)(param_2 + 0x1330) = local_1230;
            *(undefined8 *)(param_2 + 0x1340) = local_1220;
            *(undefined8 *)(param_2 + 0x1350) = local_1210;
            *(undefined8 *)(param_2 + 0x1348) = uStack_1218;
            *(undefined8 *)(param_2 + 0x1358) = uStack_1208;
            *(undefined8 *)(param_2 + 0x1368) = uStack_11f8;
            *(undefined8 *)(param_2 + 0x1360) = local_1200;
            *(undefined8 *)(param_2 + 0x1370) = local_11f0;
            *(undefined8 *)(param_2 + 5000) = uStack_11d8;
            *(undefined8 *)(param_2 + 0x1380) = local_11e0;
            *(undefined8 *)(param_2 + 0x1398) = uStack_11c8;
            *(undefined8 *)(param_2 + 0x1390) = local_11d0;
            ppppppuStack_1278 = &local_1080;
            pppppdStack_1268 = param_5;
            lStack_1258 = lVar13;
            FUN_01603b14(lVar13,&local_1280);
            if (*(long *)(param_2 + 0x10) < param_3) {
              *(long *)(param_2 + 0x10) = param_3;
            }
            uVar12 = FUN_015fd5f0(param_2);
            uVar10 = 0;
            if ((uVar12 & 1) == 0) {
              uVar10 = 2;
            }
            goto LAB_015fc624;
          }
          if (((((PTR_PTR_019a6740[0x10] & 0xf) != 0) &&
               (FUN_00784ad4(PTR_PTR_019a6740,1,"Covariance is not invertable. Reseting filter! {}",
                             0x31,param_3), (puVar2[0x10] & 0xf) != 0)) &&
              (FUN_01604e50(puVar2,1,"{}",2,lVar13), (puVar2[0x10] & 0xf) != 0)) &&
             ((FUN_015ff2d4(puVar2,1,"{}",2,param_4), (puVar2[0x10] & 0xf) != 0 &&
              (FUN_0160034c(puVar2,1,"{}",2,param_5), (puVar2[0x10] & 0xf) != 0)))) {
            FUN_016014c0(PTR_PTR_019a6740,1,"{}",2,param_6);
          }
          FUN_015fa750(param_2);
          goto LAB_015fc620;
        }
      }
      if ((PTR_PTR_019a6740[0x10] & 0xf) == 0) goto LAB_015fc620;
      uVar4 = *(undefined8 *)PTR_PTR_019a6740;
      uVar6 = *(undefined8 *)(PTR_PTR_019a6740 + 8);
      pcVar8 = "Non-finite measurement covariance, rejecting";
      uVar9 = 0x2c;
LAB_015fc61c:
      thunk_FUN_01849690(1,uVar4,uVar6,pcVar8,uVar9);
    }
  }
LAB_015fc620:
  uVar10 = 2;
LAB_015fc624:
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}


// ==== 015fce10  FUN_015fce10  size=1056

void FUN_015fce10(undefined1 *param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  double dVar4;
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
  double *local_5d0;
  double dStack_5c8;
  undefined8 uStack_5c0;
  double local_5b8;
  double *local_560;
  double dStack_558;
  double local_550;
  double local_548;
  double dStack_540;
  double local_538;
  double local_530;
  double dStack_528;
  double local_520;
  undefined1 *local_340 [5];
  undefined1 auStack_318 [8];
  double local_310;
  double dStack_308;
  double local_300;
  double local_2f8;
  double dStack_2f0;
  double local_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  undefined1 auStack_2c8 [24];
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double local_280;
  double dStack_278;
  double local_270;
  double local_260;
  double dStack_258;
  double dStack_250;
  double dStack_248;
  double local_240;
  double dStack_238;
  double dStack_230;
  double dStack_228;
  double local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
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
  
  lVar2 = FUN_018f5418();
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = 0;
  if ((*(byte *)(param_2 + 0x424) & 1) != 0) {
    if (*(long *)(param_2 + 8) < param_3) {
      if ((PTR_PTR_019a6740[0x10] & 0xe) != 0) {
        FUN_0069c210(PTR_PTR_019a6740,2,
                     "Bearing sample (t={}) ahead of IMU time ({}). Discarding bearing sample.",0x48
                     ,param_3);
        return;
      }
    }
    else {
      *param_1 = 1;
      dVar6 = *(double *)(param_2 + 0x438);
      dVar5 = *(double *)(param_2 + 0x430);
      dStack_250 = -*(double *)(param_2 + 0x440);
      dStack_248 = *(double *)(param_2 + 0x448);
      dVar4 = SQRT(dStack_250 * dStack_250 + dVar5 * dVar5 + dStack_248 * dStack_248 + dVar6 * dVar6
                  );
      local_260 = -dVar5 / dVar4;
      dStack_258 = -dVar6 / dVar4;
      dStack_250 = dStack_250 / dVar4;
      dStack_248 = dStack_248 / dVar4;
      FUN_015fd930(auStack_2c8,&local_260,param_4,&local_560,&local_2b0);
      dVar5 = *(double *)(param_2 + 0x430);
      dVar6 = *(double *)(param_2 + 0x438);
      dVar7 = *(double *)(param_2 + 0x440);
      dVar9 = *(double *)(param_2 + 0x448);
      uStack_80 = 0;
      local_88 = 0;
      uStack_70 = 0;
      uStack_78 = 0;
      uStack_a0 = 0;
      local_a8 = 0;
      uStack_90 = 0;
      uStack_98 = 0;
      uStack_c0 = 0;
      local_c8 = 0;
      uStack_b0 = 0;
      uStack_b8 = 0;
      uStack_e0 = 0;
      local_e8 = 0;
      uStack_d0 = 0;
      uStack_d8 = 0;
      uStack_100 = 0;
      local_108 = 0;
      uStack_f0 = 0;
      uStack_f8 = 0;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      uStack_118 = 0;
      uStack_140 = 0;
      local_148 = 0;
      uStack_130 = 0;
      uStack_138 = 0;
      uStack_150 = 0;
      local_158 = 0;
      uStack_160 = 0;
      local_168 = 0;
      uStack_170 = 0;
      local_178 = 0;
      uStack_180 = 0;
      local_188 = 0;
      uStack_190 = 0;
      local_198 = 0;
      uStack_1a0 = 0;
      local_1a8 = 0;
      uStack_1b0 = 0;
      local_1b8 = 0;
      uStack_1c0 = 0;
      local_1c8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      uStack_200 = 0;
      local_208 = 0;
      uStack_210 = 0;
      local_218 = 0;
      dVar11 = dVar6 + dVar6;
      dVar12 = dVar7 + dVar7;
      dVar4 = (dVar5 + dVar5) * dVar9;
      dVar14 = dVar5 * (dVar5 + dVar5);
      dVar15 = dVar5 * dVar11 - dVar12 * dVar9;
      dVar8 = dVar5 * dVar11 + dVar12 * dVar9;
      dVar10 = dVar5 * dVar12 + dVar11 * dVar9;
      dVar13 = dVar5 * dVar12 - dVar11 * dVar9;
      dVar16 = dVar6 * dVar12 - dVar4;
      dVar4 = dVar6 * dVar12 + dVar4;
      dVar9 = -(double)local_560;
      dStack_558 = -dStack_558;
      dVar5 = 1.0 - (dVar6 * dVar11 + dVar7 * dVar12);
      dVar7 = 1.0 - (dVar14 + dVar7 * dVar12);
      dVar6 = 1.0 - (dVar14 + dVar6 * dVar11);
      local_520 = -local_520;
      dStack_250 = (dVar10 * local_520 - dVar15 * local_538) - local_550 * dVar5;
      dStack_5c8 = (dVar9 * dVar8 - local_548 * dVar7) - local_530 * dVar16;
      local_240 = (dStack_558 * dVar8 - dStack_540 * dVar7) - dStack_528 * dVar16;
      dStack_230 = (dVar9 * dVar13 - local_548 * dVar4) - local_530 * dVar6;
      dStack_228 = (dStack_558 * dVar13 - dStack_540 * dVar4) - dStack_528 * dVar6;
      local_220 = (dVar6 * local_520 - dVar4 * local_538) - local_550 * dVar13;
      local_5b8 = (dVar16 * local_520 - dVar7 * local_538) - local_550 * dVar8;
      local_260 = (dVar9 * dVar5 - local_548 * dVar15) - local_530 * dVar10;
      dStack_258 = (dStack_558 * dVar5 - dStack_540 * dVar15) - dStack_528 * dVar10;
      dVar5 = *(double *)(param_2 + 0x78) * *(double *)(param_2 + 0x78);
      dVar9 = dVar5 * 0.0;
      dVar11 = dVar9 * local_288 + dVar9 * local_270 + local_2a0 * dVar5;
      dVar12 = local_2b0 * dVar9 + local_298 * dVar9 + local_280 * dVar5;
      dVar13 = dStack_2a8 * dVar9 + dStack_290 * dVar9 + dStack_278 * dVar5;
      dVar4 = local_2b0 * dVar5 + local_298 * dVar9 + local_280 * dVar9;
      dVar6 = dStack_2a8 * dVar5 + dStack_290 * dVar9 + dStack_278 * dVar9;
      dVar7 = dVar9 * local_2a0 + dVar9 * local_288 + local_270 * dVar5;
      dVar8 = dVar9 * local_2a0 + dVar9 * local_270 + local_288 * dVar5;
      dVar10 = local_2b0 * dVar9 + local_298 * dVar5 + local_280 * dVar9;
      dVar5 = dStack_2a8 * dVar9 + dStack_290 * dVar5 + dStack_278 * dVar9;
      local_5d0 = &local_310;
      local_310 = dVar4 * local_2b0 + dVar10 * local_298 + dVar12 * local_280;
      dStack_308 = dVar6 * local_2b0 + dVar5 * local_298 + dVar13 * local_280;
      local_300 = dVar7 * local_280 + dVar8 * local_298 + dVar11 * local_2b0;
      local_2f8 = dVar4 * dStack_2a8 + dVar10 * dStack_290 + dVar12 * dStack_278;
      dStack_2f0 = dVar6 * dStack_2a8 + dVar5 * dStack_290 + dVar13 * dStack_278;
      local_2e8 = dVar8 * dStack_290 + dStack_278 * dVar7 + dStack_2a8 * dVar11;
      local_2e0 = dVar4 * local_2a0 + dVar10 * local_288 + dVar12 * local_270;
      dStack_2d8 = dVar6 * local_2a0 + dVar5 * local_288 + dVar13 * local_270;
      local_2d0 = dVar8 * local_288 + local_270 * dVar7 + local_2a0 * dVar11;
      local_550 = 1.48219693752374e-323;
      uStack_5c0 = 3;
      local_560 = &local_260;
      local_340[0] = auStack_2c8;
      dStack_248 = dStack_5c8;
      dStack_238 = local_5b8;
      iVar1 = FUN_015fc464(*(undefined8 *)(param_2 + 0x80),param_2,param_3,local_340,&local_560,
                           &local_5d0,auStack_318);
      if (iVar1 == 1) {
        *(int *)(param_2 + 0x418) = *(int *)(param_2 + 0x418) + 1;
      }
      else {
        *(int *)(param_2 + 0x41c) = *(int *)(param_2 + 0x41c) + 1;
      }
      if (((PTR_PTR_019a6740[0x10] & 0xe) != 0) && (param_1[0x10] != '\0')) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6740,*(undefined8 *)(PTR_PTR_019a6740 + 8),
                           "Failed bearing update.",0x16);
      }
      lVar3 = FUN_018f5418();
      *(double *)(param_1 + 8) = (double)(lVar3 - lVar2) / 1000000000.0;
    }
  }
  return;
}


// ==== 015fd230  FUN_015fd230  size=320

void FUN_015fd230(long param_1,long *param_2)

{
  long lVar1;
  void *__ptr;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x130) != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"parameters_.useVision",&DAT_0040e0d9,0);
  }
  lVar1 = param_1 + 0x13e0;
  FUN_01910b30(lVar1);
  if (*(char *)(param_1 + 0x1408) != '\0') {
    if (*param_2 <= *(long *)(param_1 + 0x13c0)) {
                    /* try { // try from 015fd33c to 015fd357 has its CatchHandler @ 015fd35c */
      uVar2 = FUN_006cb344(0,"Fatal error",
                           "Incoming bearing message (t={}) while previous message (t={}) has not been processed yet."
                           ,0x59);
                    /* catch() { ... } // from try @ 015fd298 with catch @ 015fd358 */
                    /* catch() { ... } // from try @ 015fd33c with catch @ 015fd35c */
      FUN_01910b6c(lVar1);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar2);
    }
    if ((PTR_PTR_019a6740[0x10] & 0xe) != 0) {
                    /* try { // try from 015fd298 to 015fd2b3 has its CatchHandler @ 015fd358 */
      FUN_0069c210(PTR_PTR_019a6740,2,
                   "Incoming bearing message (t={}) while older message (t={}) has not been processed yet. Dropping older message."
                   ,0x6e);
    }
  }
  __ptr = *(void **)(param_1 + 0x13c8);
  *(long *)(param_1 + 0x13c0) = *param_2;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x13d0) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x13c8) = 0;
    *(undefined8 *)(param_1 + 0x13d0) = 0;
    *(undefined8 *)(param_1 + 0x13d8) = 0;
  }
  *(long *)(param_1 + 0x13c8) = param_2[1];
  *(long *)(param_1 + 0x13d0) = param_2[2];
  *(long *)(param_1 + 0x13d8) = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(char *)(param_1 + 0x1408) = '\x01';
  FUN_01910b6c(lVar1);
  return;
}


// ==== 015fd370  FUN_015fd370  size=640

void FUN_015fd370(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double *local_590;
  double dStack_588;
  double local_580;
  double dStack_578;
  double local_570;
  double dStack_568;
  double dStack_560;
  double dStack_558;
  double local_550;
  undefined8 ***local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined1 *local_308 [5];
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  undefined1 auStack_298 [24];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 **local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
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
  double *pdStack_90;
  double local_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double dStack_58;
  double local_50;
  
  if ((param_2 < *(long *)(param_1 + 0x18)) && (-1 < *(long *)(param_1 + 0x20))) {
    if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a6740,*(undefined8 *)(PTR_PTR_019a6740 + 8),
                         "Requested zero relative attitude update but attitude not cloned yet!",0x44
                        );
      return;
    }
  }
  else {
    uStack_278 = 0;
    local_280 = 0;
    local_270 = 0;
    local_268 = 0x3ff0000000000000;
    if ((param_3 & 1) == 0) {
      dVar4 = *(double *)(param_1 + 0xd8);
      uVar1 = FUN_01609d60(param_1 + 0x3f0,param_1 + 0x430,&local_280);
      if ((uVar1 & 1) == 0) {
        return;
      }
    }
    else {
      uStack_278 = *(undefined8 *)(param_1 + 0x4d8);
      local_280 = *(undefined8 *)(param_1 + 0x4d0);
      local_268 = *(undefined8 *)(param_1 + 0x4e8);
      local_270 = *(undefined8 *)(param_1 + 0x4e0);
      dVar4 = *(double *)(param_1 + 0xd0);
    }
    if (0.0 < dVar4) {
      FUN_015fd930(auStack_298,&local_280,param_1 + 0x430,&local_590,&local_520);
      uStack_140 = 0;
      local_148 = 0;
      uStack_150 = 0;
      local_158 = 0;
      uStack_160 = 0;
      local_168 = 0;
      uStack_170 = 0;
      local_178 = 0;
      uStack_180 = 0;
      local_188 = 0;
      uStack_190 = 0;
      local_198 = 0;
      uStack_1a0 = 0;
      local_1a8 = 0;
      uStack_1b0 = 0;
      local_1b8 = 0;
      uStack_1c0 = 0;
      local_1c8 = 0;
      uStack_1d0 = 0;
      local_1d8 = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      uStack_1f0 = 0;
      local_1f8 = 0;
      dStack_60 = 0.0;
      local_68 = 0.0;
      local_50 = 0.0;
      dStack_58 = 0.0;
      dStack_80 = 0.0;
      local_88 = 0.0;
      dStack_70 = 0.0;
      dStack_78 = 0.0;
      uStack_a0 = 0;
      local_a8 = 0;
      pdStack_90 = (double *)0x0;
      uStack_98 = 0;
      uStack_c0 = 0;
      local_c8 = 0;
      uStack_b0 = 0;
      uStack_b8 = 0;
      uStack_e0 = 0;
      local_e8 = 0;
      uStack_d0 = 0;
      uStack_d8 = 0;
      uStack_100 = 0;
      local_108 = 0;
      uStack_f0 = 0;
      uStack_f8 = 0;
      uStack_120 = 0;
      local_128 = 0;
      uStack_110 = 0;
      uStack_118 = 0;
      uStack_130 = 0;
      local_138 = 0;
      uStack_238 = uStack_518;
      local_240 = local_520;
      uStack_228 = uStack_508;
      uStack_230 = local_510;
      uStack_218 = uStack_4f8;
      local_220 = local_500;
      uStack_208 = uStack_4e8;
      uStack_210 = uStack_4f0;
      local_200 = local_4e0;
      if ((param_3 & 1) != 0) {
        local_88 = dStack_588;
        pdStack_90 = local_590;
        dStack_78 = dStack_578;
        dStack_80 = local_580;
        local_68 = dStack_568;
        dStack_70 = local_570;
        dStack_58 = dStack_558;
        dStack_60 = dStack_560;
        local_50 = local_550;
      }
      dVar4 = dVar4 * dVar4;
      dVar2 = (double)local_590 * dVar4;
      dVar3 = dStack_588 * dVar4;
      dVar9 = dStack_578 * dVar4;
      dVar10 = local_570 * dVar4;
      dVar5 = dStack_560 * dVar4;
      dVar6 = dStack_558 * dVar4;
      local_2e0 = dVar2 * (double)local_590 + dVar9 * dStack_578 + dVar5 * dStack_560;
      dStack_2d8 = dVar3 * (double)local_590 + dVar10 * dStack_578 + dVar6 * dStack_560;
      dVar8 = dVar4 * dStack_568;
      dVar7 = dVar4 * local_580;
      dVar4 = dVar4 * local_550;
      local_2d0 = dVar8 * dStack_578 + dVar4 * dStack_560 + dVar7 * (double)local_590;
      local_2c8 = dVar2 * dStack_588 + dVar9 * local_570 + dVar5 * dStack_558;
      dStack_2c0 = dVar3 * dStack_588 + dVar10 * local_570 + dVar6 * dStack_558;
      local_2b8 = dVar8 * local_570 + dVar4 * dStack_558 + dVar7 * dStack_588;
      local_308[0] = auStack_298;
      local_2a0 = dVar8 * dStack_568 + local_550 * dVar4 + local_580 * dVar7;
      local_520 = &local_240;
      local_590 = &local_2e0;
      local_2b0 = dVar2 * local_580 + dVar9 * dStack_568 + dVar5 * local_550;
      dStack_2a8 = dVar3 * local_580 + dVar10 * dStack_568 + dVar6 * local_550;
      local_510 = 3;
      local_580 = 1.48219693752374e-323;
      FUN_015fc464(0xbff0000000000000,param_1,param_2,local_308,&local_520,&local_590,0);
      *(long *)(param_1 + 0x18) = param_2;
    }
  }
  return;
}


// ==== 015fd5f0  FUN_015fd5f0  size=420

void FUN_015fd5f0(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [8];
  long local_50;
  undefined8 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((((1000000.0 <=
         *(double *)(param_1 + 0x450) * *(double *)(param_1 + 0x450) +
         *(double *)(param_1 + 0x458) * *(double *)(param_1 + 0x458) +
         *(double *)(param_1 + 0x460) * *(double *)(param_1 + 0x460)) ||
       (1000000.0 <=
        *(double *)(param_1 + 0x468) * *(double *)(param_1 + 0x468) +
        *(double *)(param_1 + 0x470) * *(double *)(param_1 + 0x470) +
        *(double *)(param_1 + 0x478) * *(double *)(param_1 + 0x478))) ||
      (1000000.0 <=
       *(double *)(param_1 + 0x480) * *(double *)(param_1 + 0x480) +
       *(double *)(param_1 + 0x488) * *(double *)(param_1 + 0x488) +
       *(double *)(param_1 + 0x490) * *(double *)(param_1 + 0x490))) ||
     ((1000000.0 <=
       *(double *)(param_1 + 0x498) * *(double *)(param_1 + 0x498) +
       *(double *)(param_1 + 0x4a0) * *(double *)(param_1 + 0x4a0) +
       *(double *)(param_1 + 0x4a8) * *(double *)(param_1 + 0x4a8) ||
      (1000000.0 <=
       *(double *)(param_1 + 0x4b0) * *(double *)(param_1 + 0x4b0) +
       *(double *)(param_1 + 0x4b8) * *(double *)(param_1 + 0x4b8) +
       *(double *)(param_1 + 0x4c0) * *(double *)(param_1 + 0x4c0))))) {
    if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
      FUN_01603fe4(PTR_PTR_019a6740,1,"State is no longer sane: {}\nResetting filter!",0x2d,
                   param_1 + 0x430);
    }
  }
  else {
    local_38 = 0x412e848000000000;
    local_50 = param_1 + 0x4f0;
    uVar2 = FUN_015fd794(auStack_58);
    if ((uVar2 & 1) != 0) {
      uVar3 = 1;
      goto LAB_015fd738;
    }
    if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
      FUN_01604e50(PTR_PTR_019a6740,1,"Covariance is no longer sane:\n{}\nResetting filter!",0x32,
                   param_1 + 0x4f0);
    }
  }
  FUN_015fa750(param_1);
  uVar3 = 0;
LAB_015fd738:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 015fd794  FUN_015fd794  size=412

byte FUN_015fd794(long param_1)

{
  double *pdVar1;
  bool bVar2;
  ulong uVar3;
  double *pdVar4;
  double dVar5;
  
  dVar5 = *(double *)(param_1 + 0x20);
  if (dVar5 <= ABS(**(double **)(param_1 + 8))) {
    bVar2 = true;
  }
  else {
    uVar3 = 0;
    pdVar4 = *(double **)(param_1 + 8) + 0xb;
    bVar2 = true;
    do {
      if (((((((dVar5 <= ABS(pdVar4[-10])) || (dVar5 <= ABS(pdVar4[-9]))) ||
             (dVar5 <= ABS(pdVar4[-8]))) ||
            (((dVar5 <= ABS(pdVar4[-7]) || (dVar5 <= ABS(pdVar4[-6]))) ||
             ((dVar5 <= ABS(pdVar4[-5]) ||
              ((dVar5 <= ABS(pdVar4[-4]) || (dVar5 <= ABS(pdVar4[-3]))))))))) ||
           ((dVar5 <= ABS(pdVar4[-2]) ||
            (((dVar5 <= ABS(pdVar4[-1]) || (dVar5 <= ABS(*pdVar4))) || (dVar5 <= ABS(pdVar4[1]))))))
           ) || (((dVar5 <= ABS(pdVar4[2]) || (dVar5 <= ABS(pdVar4[3]))) ||
                 (((dVar5 <= ABS(pdVar4[4]) ||
                   ((dVar5 <= ABS(pdVar4[5]) || (dVar5 <= ABS(pdVar4[6]))))) ||
                  (dVar5 <= ABS(pdVar4[7]))))))) ||
         (((dVar5 <= ABS(pdVar4[8]) || (dVar5 <= ABS(pdVar4[9]))) ||
          (bVar2 = uVar3 < 0x14, uVar3 == 0x14)))) break;
      pdVar1 = pdVar4 + 10;
      uVar3 = uVar3 + 1;
      pdVar4 = pdVar4 + 0x15;
    } while (ABS(*pdVar1) < dVar5);
  }
  return ~bVar2 & 1;
}


// ==== 015fd930  FUN_015fd930  size=692

void FUN_015fd930(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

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
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  
  dVar7 = param_3[1];
  dVar9 = *param_3;
  dVar3 = -param_3[2];
  dVar4 = param_3[3];
  dVar8 = param_2[2];
  dVar6 = param_2[3];
  dVar2 = *param_2;
  dVar5 = param_2[1];
  dVar1 = SQRT(dVar3 * dVar3 + dVar9 * dVar9 + dVar4 * dVar4 + dVar7 * dVar7);
  dVar9 = -dVar9 / dVar1;
  dVar10 = -dVar7 / dVar1;
  dVar3 = dVar3 / dVar1;
  dVar4 = dVar4 / dVar1;
  dVar1 = ((dVar6 * dVar4 - dVar2 * dVar9) - dVar5 * dVar10) - dVar8 * dVar3;
  dVar7 = (dVar6 * dVar3 + dVar8 * dVar4 + dVar2 * dVar10) - dVar5 * dVar9;
  dVar11 = (dVar6 * dVar9 + dVar2 * dVar4 + dVar5 * dVar3) - dVar8 * dVar10;
  dVar3 = (dVar6 * dVar10 + dVar5 * dVar4 + dVar8 * dVar9) - dVar2 * dVar3;
  dVar9 = SQRT(dVar7 * dVar7 + dVar11 * dVar11 + dVar1 * dVar1 + dVar3 * dVar3);
  dVar11 = dVar11 / dVar9;
  dVar3 = dVar3 / dVar9;
  dVar7 = dVar7 / dVar9;
  dVar1 = dVar1 / dVar9;
  dVar9 = dVar7 * dVar7 + dVar11 * dVar11 + dVar3 * dVar3;
  if (DAT_004188a8 <= dVar9) {
    if (DAT_00418830 <= ABS(dVar1)) {
      dVar4 = atan(SQRT(dVar9) / dVar1);
      dVar4 = dVar4 + dVar4;
    }
    else {
      dVar4 = DAT_00418458;
      if (0.0 < dVar1) {
        dVar4 = DAT_00417e90;
      }
    }
    dVar4 = dVar4 / SQRT(dVar9);
  }
  else {
    dVar4 = 2.0 / dVar1 + (dVar9 * -0.6666666666666666) / (dVar1 * dVar1 * dVar1);
  }
  param_1[1] = dVar3 * dVar4;
  *param_1 = dVar11 * dVar4;
  param_1[2] = dVar7 * dVar4;
  if (param_4 != (double *)0x0 || param_5 != (double *)0x0) {
    FUN_01606158(&local_a0,param_1);
    if (param_4 != (double *)0x0) {
      param_4[1] = dStack_98;
      *param_4 = local_a0;
      param_4[3] = dStack_88;
      param_4[2] = local_90;
      param_4[5] = dStack_78;
      param_4[4] = local_80;
      param_4[7] = dStack_68;
      param_4[6] = local_70;
      param_4[8] = local_60;
    }
    if (param_5 != (double *)0x0) {
      dVar2 = dVar7 + dVar7;
      dVar4 = dVar3 + dVar3;
      dVar5 = dVar1 * (dVar11 + dVar11);
      dVar9 = (dVar11 + dVar11) * dVar11;
      dVar13 = dVar2 * dVar3 - dVar5;
      dVar5 = dVar2 * dVar3 + dVar5;
      dVar10 = dVar4 * dVar11 - dVar1 * dVar2;
      dVar6 = dVar4 * dVar11 + dVar1 * dVar2;
      dVar12 = dVar2 * dVar11 + dVar1 * dVar4;
      dVar8 = dVar2 * dVar11 - dVar1 * dVar4;
      dVar11 = 1.0 - (dVar9 + dVar7 * dVar2);
      dVar1 = 1.0 - (dVar4 * dVar3 + dVar7 * dVar2);
      dVar9 = 1.0 - (dVar9 + dVar4 * dVar3);
      local_a0 = -local_a0;
      dStack_98 = -dStack_98;
      local_60 = -local_60;
      param_5[1] = (dStack_98 * dVar1 - local_80 * dVar6) - dStack_68 * dVar8;
      *param_5 = (local_a0 * dVar1 - dStack_88 * dVar6) - local_70 * dVar8;
      param_5[3] = (local_a0 * dVar10 - dStack_88 * dVar11) - local_70 * dVar5;
      param_5[2] = (dVar8 * local_60 - dVar6 * dStack_78) - local_90 * dVar1;
      param_5[5] = (dVar5 * local_60 - dVar11 * dStack_78) - local_90 * dVar10;
      param_5[4] = (dStack_98 * dVar10 - local_80 * dVar11) - dStack_68 * dVar5;
      param_5[7] = (dStack_98 * dVar12 - local_80 * dVar13) - dStack_68 * dVar9;
      param_5[6] = (local_a0 * dVar12 - dStack_88 * dVar13) - local_70 * dVar9;
      param_5[8] = (dVar9 * local_60 - dVar13 * dStack_78) - local_90 * dVar12;
    }
  }
  return;
}


// ==== 015fdbe4  FUN_015fdbe4  size=112

void FUN_015fdbe4(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199e520 + 0x10);
  FUN_01910d74(param_1 + 0x27c);
  pvVar1 = (void *)param_1[0x279];
  if (pvVar1 != (void *)0x0) {
    param_1[0x27a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x80];
  if (pvVar1 != (void *)0x0) {
    param_1[0x81] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x6d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x51];
  if (pvVar1 != (void *)0x0) {
    param_1[0x52] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 015fdc54  FUN_015fdc54  size=16

byte FUN_015fdc54(long param_1)

{
  return *(byte *)(param_1 + 0x424) & 1;
}


// ==== 015fdc64  FUN_015fdc64  size=44

void FUN_015fdc64(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = *(double *)(param_2 + 0x480);
  dVar2 = *(double *)(param_2 + 0x12b8);
  dVar3 = *(double *)(param_2 + 0x490);
  param_1[1] = *(double *)(param_2 + 0x12c0) - *(double *)(param_2 + 0x488);
  *param_1 = dVar2 - dVar1;
  param_1[2] = *(double *)(param_2 + 0x12c8) - dVar3;
  return;
}


// ==== 015fdc90  FUN_015fdc90  size=484

void FUN_015fdc90(double *param_1,long param_2)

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
  double dVar10;
  double dVar11;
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
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  
  dVar3 = *(double *)(param_2 + 0x440);
  dVar5 = *(double *)(param_2 + 0x430);
  dVar1 = *(double *)(param_2 + 0x438);
  dVar7 = *(double *)(param_2 + 0x448);
  dVar17 = -dVar3;
  dVar16 = -dVar5;
  dVar9 = -dVar1;
  dVar19 = dVar1 + dVar1;
  dVar20 = dVar3 + dVar3;
  dVar21 = (dVar5 + dVar5) * dVar7;
  dVar25 = dVar5 * (dVar5 + dVar5);
  dVar2 = dVar5 * dVar19 - dVar20 * dVar7;
  dVar6 = dVar5 * dVar19 + dVar20 * dVar7;
  dVar8 = dVar1 * dVar20 - dVar21;
  dVar21 = dVar1 * dVar20 + dVar21;
  dVar22 = SQRT(dVar17 * dVar17 + dVar16 * dVar16 + dVar7 * dVar7 + dVar9 * dVar9);
  dVar16 = dVar16 / dVar22;
  dVar9 = dVar9 / dVar22;
  dVar17 = dVar17 / dVar22;
  dVar22 = dVar7 / dVar22;
  dVar4 = dVar5 * dVar20 + dVar19 * dVar7;
  dVar10 = dVar5 * dVar20 - dVar19 * dVar7;
  dVar28 = dVar17 + dVar17;
  dVar26 = dVar9 + dVar9;
  dVar13 = *(double *)(param_2 + 0x648);
  dVar12 = *(double *)(param_2 + 0x640);
  dVar15 = *(double *)(param_2 + 0x5a0);
  dVar14 = *(double *)(param_2 + 0x598);
  dVar29 = (dVar16 + dVar16) * dVar22;
  dVar23 = (dVar16 + dVar16) * dVar16;
  dVar5 = *(double *)(param_2 + 0x500);
  dVar7 = *(double *)(param_2 + 0x650);
  dVar27 = dVar28 * dVar9 - dVar29;
  dVar29 = dVar28 * dVar9 + dVar29;
  dVar33 = dVar26 * dVar16 - dVar28 * dVar22;
  dVar30 = dVar26 * dVar16 + dVar28 * dVar22;
  dVar11 = dVar28 * dVar16 + dVar26 * dVar22;
  dVar18 = dVar28 * dVar16 - dVar26 * dVar22;
  dVar24 = *(double *)(param_2 + 0x5a8);
  dVar22 = *(double *)(param_2 + 0x4f8);
  dVar16 = *(double *)(param_2 + 0x4f0);
  dVar32 = 1.0 - (dVar23 + dVar28 * dVar17);
  dVar31 = 1.0 - (dVar1 * dVar19 + dVar3 * dVar20);
  dVar20 = 1.0 - (dVar25 + dVar3 * dVar20);
  dVar19 = 1.0 - (dVar25 + dVar1 * dVar19);
  dVar17 = 1.0 - (dVar26 * dVar9 + dVar28 * dVar17);
  dVar1 = 1.0 - (dVar23 + dVar26 * dVar9);
  dVar3 = dVar29 * dVar13 + dVar7 * dVar1 + dVar18 * dVar12;
  dVar23 = dVar29 * dVar15 + dVar24 * dVar1 + dVar18 * dVar14;
  dVar1 = dVar5 * dVar1 + dVar29 * dVar22 + dVar18 * dVar16;
  dVar9 = dVar17 * dVar16 + dVar33 * dVar22 + dVar11 * dVar5;
  dVar5 = dVar30 * dVar16 + dVar32 * dVar22 + dVar27 * dVar5;
  dVar16 = dVar17 * dVar12 + dVar33 * dVar13 + dVar11 * dVar7;
  dVar7 = dVar30 * dVar12 + dVar32 * dVar13 + dVar27 * dVar7;
  dVar11 = dVar17 * dVar14 + dVar33 * dVar15 + dVar11 * dVar24;
  dVar22 = dVar30 * dVar14 + dVar32 * dVar15 + dVar27 * dVar24;
  param_1[2] = dVar10 * dVar3 + dVar23 * dVar6 + dVar1 * dVar31;
  param_1[5] = dVar21 * dVar3 + dVar23 * dVar20 + dVar1 * dVar2;
  param_1[1] = dVar5 * dVar31 + dVar22 * dVar6 + dVar7 * dVar10;
  *param_1 = dVar9 * dVar31 + dVar11 * dVar6 + dVar16 * dVar10;
  param_1[4] = dVar5 * dVar2 + dVar22 * dVar20 + dVar7 * dVar21;
  param_1[3] = dVar9 * dVar2 + dVar11 * dVar20 + dVar16 * dVar21;
  param_1[7] = dVar5 * dVar4 + dVar22 * dVar8 + dVar7 * dVar19;
  param_1[6] = dVar9 * dVar4 + dVar11 * dVar8 + dVar16 * dVar19;
  param_1[8] = dVar19 * dVar3 + dVar23 * dVar8 + dVar1 * dVar4;
  return;
}


// ==== 015fde74  FUN_015fde74  size=20

void FUN_015fde74(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 0x488);
  uVar1 = *(undefined8 *)(param_2 + 0x480);
  param_1[2] = *(undefined8 *)(param_2 + 0x490);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 015fde88  FUN_015fde88  size=56

void FUN_015fde88(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0xb20);
  param_1[1] = *(undefined8 *)(param_2 + 0xb28);
  *param_1 = uVar1;
  param_1[2] = *(undefined8 *)(param_2 + 0xb30);
  uVar1 = *(undefined8 *)(param_2 + 0xbc8);
  param_1[4] = *(undefined8 *)(param_2 + 0xbd0);
  param_1[3] = uVar1;
  param_1[5] = *(undefined8 *)(param_2 + 0xbd8);
  uVar1 = *(undefined8 *)(param_2 + 0xc70);
  param_1[7] = *(undefined8 *)(param_2 + 0xc78);
  param_1[6] = uVar1;
  param_1[8] = *(undefined8 *)(param_2 + 0xc80);
  return;
}


// ==== 015fdec0  FUN_015fdec0  size=24

void FUN_015fdec0(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 0x470);
  uVar1 = *(undefined8 *)(param_2 + 0x468);
  param_1[2] = *(undefined8 *)(param_2 + 0x478);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 015fded8  FUN_015fded8  size=56

void FUN_015fded8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x910);
  param_1[1] = *(undefined8 *)(param_2 + 0x918);
  *param_1 = uVar1;
  param_1[2] = *(undefined8 *)(param_2 + 0x920);
  uVar1 = *(undefined8 *)(param_2 + 0x9b8);
  param_1[4] = *(undefined8 *)(param_2 + 0x9c0);
  param_1[3] = uVar1;
  param_1[5] = *(undefined8 *)(param_2 + 0x9c8);
  uVar1 = *(undefined8 *)(param_2 + 0xa60);
  param_1[7] = *(undefined8 *)(param_2 + 0xa68);
  param_1[6] = uVar1;
  param_1[8] = *(undefined8 *)(param_2 + 0xa70);
  return;
}


// ==== 015fdf10  FUN_015fdf10  size=60

void FUN_015fdf10(double *param_1,long param_2)

{
  double dVar1;
  
  dVar1 = *(double *)(param_2 + 0x498);
  param_1[1] = *(double *)(param_2 + 0x4a0) * 0.001;
  *param_1 = dVar1 * 0.001;
  param_1[2] = *(double *)(param_2 + 0x4a8) * DAT_004188c0;
  return;
}


// ==== 015fdf4c  FUN_015fdf4c  size=108

void FUN_015fdf4c(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param_2 + 0xd30);
  param_1[1] = *(double *)(param_2 + 0xd38) * 1e-06;
  *param_1 = dVar1 * 1e-06;
  dVar1 = DAT_00418628;
  param_1[2] = *(double *)(param_2 + 0xd40) * DAT_00418628;
  dVar2 = *(double *)(param_2 + 0xdd8);
  param_1[4] = *(double *)(param_2 + 0xde0) * 1e-06;
  param_1[3] = dVar2 * 1e-06;
  param_1[5] = *(double *)(param_2 + 0xde8) * dVar1;
  dVar2 = *(double *)(param_2 + 0xe80);
  param_1[7] = *(double *)(param_2 + 0xe88) * 1e-06;
  param_1[6] = dVar2 * 1e-06;
  param_1[8] = *(double *)(param_2 + 0xe90) * dVar1;
  return;
}


// ==== 015fdfb8  FUN_015fdfb8  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015fdfb8(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 015fe008 to 015fe00b has its CatchHandler @ 015fe240 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 015fe050 to 015fe057 has its CatchHandler @ 015fe23c */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_015fe020;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_015fe148;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_015fe020;
      }
LAB_015fe148:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_015fe020:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 015fe17c to 015fe23b has its CatchHandler @ 015fe240 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01999640;
      puStack_88 = PTR_FUN_01999640;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 015fe050 with catch @ 015fe23c */
                    /* catch() { ... } // from try @ 015fe008 with catch @ 015fe240
                       catch() { ... } // from try @ 015fe17c with catch @ 015fe240 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 015fe264  FUN_015fe264  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015fe264(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_019a6750;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_019a6750;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015fe2ec to 015fe317 has its CatchHandler @ 015fe35c */
  local_140 = param_6;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 015fe37c  FUN_015fe37c  size=964

void FUN_015fe37c(ulong param_1,ulong param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 *param_9,
                 ulong *param_10)

{
  undefined1 *puVar1;
  ulong uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long local_120;
  undefined1 *local_118;
  ulong local_110;
  undefined1 *local_108;
  ulong local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  ulong local_e0;
  ulong local_d8;
  undefined8 *local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  ulong local_b0;
  undefined1 *local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  local_e0 = param_10[4];
  uVar9 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar9 = param_1;
  }
  uVar7 = uVar9 * local_e0;
  local_f0 = param_5;
  local_e8 = param_6;
  local_c8 = param_7;
  local_c0 = param_8;
  local_b8 = param_4;
  local_b0 = param_2;
  local_a0 = param_3;
  if (uVar7 >> 0x3d != 0) goto LAB_015fe6c4;
  puVar4 = (undefined1 *)*param_10;
  plVar5 = &local_120;
  puVar12 = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
    if (uVar7 < 0x4001) {
      puVar12 = (undefined1 *)((long)&local_120 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar4 = (undefined1 *)0x0;
      plVar5 = (long *)puVar12;
    }
    else {
      pvVar3 = malloc(uVar7 * 8 + 0x10);
      if (pvVar3 == (void *)0x0) {
LAB_015fe6c4:
        uVar14 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar14,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar12 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar12 + -8) = pvVar3;
      if (puVar12 == (undefined1 *)0x0) goto LAB_015fe6c4;
      puVar4 = (undefined1 *)*param_10;
      plVar5 = &local_120;
    }
  }
  puVar1 = puVar12;
  if (puVar4 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  uVar10 = local_e0 * local_b0;
  if (uVar10 >> 0x3d != 0) {
    uVar14 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 015fe6fc to 015fe713 has its CatchHandler @ 015fe74c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar14,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar4 = (undefined1 *)param_10[1];
  local_a8 = puVar4;
  local_120 = lVar13;
  local_100 = uVar7;
  if (puVar4 == (undefined1 *)0x0) {
    if (0x4000 < uVar10) {
      pvVar3 = malloc(uVar10 * 8 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_a8 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_a8 + -8) = pvVar3;
        if (local_a8 != (undefined1 *)0x0) {
          puVar4 = (undefined1 *)param_10[1];
          goto LAB_015fe4b8;
        }
      }
      uVar14 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 015fe724 to 015fe73b has its CatchHandler @ 015fe740 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar14,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar5 = (long *)((long)plVar5 + -(uVar10 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar4 = (undefined1 *)0x0;
    local_a8 = (undefined1 *)plVar5;
  }
LAB_015fe4b8:
  uVar7 = local_b0;
  local_118 = local_a8;
  if (puVar4 != (undefined1 *)0x0) {
    local_118 = (undefined1 *)0x0;
  }
  local_110 = uVar10;
  local_108 = puVar1;
  if (0 < (long)local_b0) {
    if ((long)param_1 < 1) {
      lVar11 = 0;
      lVar13 = 0;
      uVar9 = local_e0;
      do {
        uVar10 = uVar7;
        if ((long)uVar9 <= (long)uVar7) {
          uVar10 = uVar9;
        }
                    /* try { // try from 015fe628 to 015fe63f has its CatchHandler @ 015fe754 */
        FUN_015fe7a0(auStack_88,local_a8,local_f0,local_e8,uVar10 + lVar11,uVar7,lVar13);
        lVar13 = lVar13 + local_e0;
        uVar9 = uVar9 + local_e0;
        lVar11 = lVar11 - local_e0;
      } while (lVar13 < (long)uVar7);
    }
    else {
      local_d8 = 0;
      local_d0 = param_9;
      local_f8 = local_e0 * local_b8 * 8;
      do {
        uVar7 = local_d8 + local_e0;
        uVar10 = local_b0;
        if ((long)uVar7 <= (long)local_b0) {
          uVar10 = uVar7;
        }
        lVar6 = uVar10 - local_d8;
                    /* try { // try from 015fe51c to 015fe52f has its CatchHandler @ 015fe758 */
        local_d8 = uVar7;
        FUN_015fe7a0(auStack_88,local_a8,local_f0,local_e8,lVar6);
        lVar8 = 0;
        lVar11 = 0;
        lVar13 = 0;
        uVar7 = uVar9;
        do {
          uVar10 = param_1;
          if ((long)uVar7 <= (long)param_1) {
            uVar10 = uVar7;
          }
          local_98 = local_a0 + lVar11;
          local_90 = local_b8;
                    /* try { // try from 015fe560 to 015fe57f has its CatchHandler @ 015fe760 */
          FUN_007109fc(auStack_80,puVar12,&local_98,lVar6,uVar10 + lVar8,0,0);
          puVar4 = local_a8;
          uVar2 = local_b0;
          local_98 = local_c8 + lVar11;
          local_90 = local_c0;
          uVar14 = *local_d0;
                    /* try { // try from 015fe59c to 015fe5cf has its CatchHandler @ 015fe75c */
          *(undefined8 *)((long)plVar5 + -0x18) = 0;
          *(undefined8 *)((long)plVar5 + -0x10) = 0;
          *(undefined8 *)((long)plVar5 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar14,auStack_78,&local_98,puVar12,puVar4,uVar10 + lVar8,lVar6,uVar2,
                       0xffffffffffffffff);
          lVar13 = lVar13 + uVar9;
          lVar11 = lVar11 + uVar9 * 8;
          uVar7 = uVar7 + uVar9;
          lVar8 = lVar8 - uVar9;
        } while (lVar13 < (long)param_1);
        local_a0 = local_a0 + local_f8;
      } while ((long)local_d8 < (long)local_b0);
    }
  }
  if ((0x4000 < local_110) && (local_118 != (undefined1 *)0x0)) {
    free(*(void **)(local_118 + -8));
  }
  lVar13 = local_120;
  if ((0x4000 < local_100) && (local_108 != (undefined1 *)0x0)) {
    free(*(void **)(local_108 + -8));
  }
  if (*(long *)(lVar13 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015fe7a0  FUN_015fe7a0  size=2868

void FUN_015fe7a0(undefined8 param_1,long param_2,long param_3,long param_4,ulong param_5,
                 ulong param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  undefined8 *puVar34;
  long lVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  undefined8 *puVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  
  uVar33 = param_6 + 3;
  if (-1 < (long)param_6) {
    uVar33 = param_6;
  }
  lVar35 = 0;
  uVar1 = param_7 + param_5;
  uVar32 = uVar33 & 0xfffffffffffffffc;
  if ((0 < param_7) && (0 < (long)param_5)) {
    uVar4 = uVar1;
    uVar23 = param_5;
    if ((long)uVar1 <= param_7 + 1) {
      uVar23 = 1;
      uVar4 = param_7 + 1;
    }
    uVar25 = uVar23 & 0xfffffffffffffffe;
    lVar15 = 0;
    lVar35 = 0;
    lVar18 = 0;
    puVar6 = (undefined8 *)(param_3 + param_7 * param_4 * 8 + 0x10);
    lVar26 = 3;
    do {
      lVar12 = param_7;
      lVar3 = lVar35;
      if (uVar23 < 2 || param_4 != 1) {
LAB_015fe8b4:
        puVar17 = (undefined8 *)(param_3 + (lVar26 + param_4 * lVar12) * 8);
        puVar11 = (undefined8 *)(param_2 + 0x10 + lVar3 * 8);
        lVar35 = lVar3;
        do {
          lVar12 = lVar12 + 1;
          lVar35 = lVar35 + 4;
          puVar11[-2] = puVar17[-3];
          puVar11[-1] = puVar17[-2];
          *puVar11 = puVar17[-1];
          uVar39 = *puVar17;
          puVar17 = puVar17 + param_4;
          puVar11[1] = uVar39;
          puVar11 = puVar11 + 4;
        } while (lVar12 < (long)uVar1);
      }
      else {
        if (((ulong)(param_2 + lVar35 * 8) < param_3 + (uVar4 + 3 + lVar15 * 4) * 8) &&
           ((ulong)(param_3 + (lVar15 * 4 + param_7) * 8) <
            param_2 + (uVar4 - param_7) * 0x20 + lVar35 * 8)) goto LAB_015fe8b4;
        lVar3 = lVar35 + uVar25 * 4;
        puVar11 = (undefined8 *)(param_2 + lVar35 * 8);
        puVar17 = puVar6;
        uVar19 = uVar25;
        do {
          puVar34 = puVar17 + -2;
          uVar39 = puVar17[-1];
          uVar41 = *puVar17;
          uVar40 = puVar17[-1];
          uVar43 = puVar17[1];
          uVar42 = *puVar17;
          uVar45 = puVar17[2];
          uVar44 = puVar17[1];
          uVar19 = uVar19 - 2;
          puVar17 = puVar17 + param_4 * 2;
          *puVar11 = *puVar34;
          puVar11[1] = uVar40;
          puVar11[2] = uVar42;
          puVar11[3] = uVar44;
          puVar11[4] = uVar39;
          puVar11[5] = uVar41;
          puVar11[6] = uVar43;
          puVar11[7] = uVar45;
          puVar11 = puVar11 + 8;
        } while (uVar19 != 0);
        lVar12 = uVar25 + param_7;
        lVar35 = lVar3;
        if (uVar23 != uVar25) goto LAB_015fe8b4;
      }
      lVar18 = lVar18 + 4;
      lVar15 = lVar15 + 1;
      puVar6 = puVar6 + 4;
      lVar26 = lVar26 + 4;
    } while (lVar18 < param_7);
  }
  uVar23 = uVar32;
  if ((long)uVar1 <= (long)uVar32) {
    uVar23 = uVar1;
  }
  lVar18 = param_4 * 0x20;
  if (param_7 < (long)uVar23) {
    lVar5 = param_7 + (param_7 + 3) * param_4;
    lVar20 = param_7 + (param_7 + 2) * param_4;
    lVar3 = param_7 + (param_7 + 1) * param_4;
    lVar24 = (param_4 + 1) * param_7;
    puVar11 = (undefined8 *)(param_3 + lVar5 * 8);
    puVar17 = (undefined8 *)(param_3 + lVar20 * 8);
    puVar34 = (undefined8 *)(param_3 + lVar3 * 8);
    puVar13 = (undefined8 *)(param_3 + lVar24 * 8);
    puVar6 = (undefined8 *)(param_3 + (param_7 + param_4 * (param_7 + 4)) * 8 + 0x10);
    lVar26 = 0;
    lVar15 = 0;
    uVar4 = param_5 - 4;
    puVar10 = puVar13;
    lVar12 = param_7;
    puVar31 = puVar17;
    puVar22 = puVar34;
    puVar37 = puVar11;
    do {
      lVar9 = lVar35;
      if (param_7 < lVar12) {
        if (lVar15 * 4 != 0) {
          puVar8 = (undefined8 *)(param_2 + lVar35 * 8);
          lVar21 = param_4 * 4 * lVar15;
          lVar7 = (lVar18 + 0x20) * lVar15;
          uVar25 = param_2 + lVar15 * 0x80 + lVar35 * 8;
          if (((((undefined8 *)((long)puVar11 + lVar7) <= puVar8 ||
                 uVar25 <= (ulong)(param_3 + (lVar5 + lVar21) * 8)) &&
               ((undefined8 *)((long)puVar17 + lVar7) <= puVar8 ||
                uVar25 <= (ulong)(param_3 + (lVar20 + lVar21) * 8))) &&
              ((undefined8 *)((long)puVar34 + lVar7) <= puVar8 ||
               uVar25 <= (ulong)(param_3 + (lVar3 + lVar21) * 8))) &&
             ((undefined8 *)((long)puVar13 + lVar7) <= puVar8 ||
              uVar25 <= (ulong)(param_3 + (lVar24 + lVar21) * 8))) {
            lVar9 = lVar35 + lVar15 * 0x10;
            puVar8 = (undefined8 *)(param_2 + lVar35 * 8);
            lVar35 = lVar26;
            puVar16 = puVar22;
            puVar27 = puVar10;
            puVar36 = puVar37;
            puVar38 = puVar31;
            do {
              uVar39 = puVar27[1];
              uVar41 = puVar16[1];
              uVar40 = *puVar16;
              uVar43 = puVar38[1];
              uVar42 = *puVar38;
              uVar45 = puVar36[1];
              uVar44 = *puVar36;
              lVar35 = lVar35 + -2;
              *puVar8 = *puVar27;
              puVar8[1] = uVar40;
              puVar8[2] = uVar42;
              puVar8[3] = uVar44;
              puVar8[4] = uVar39;
              puVar8[5] = uVar41;
              puVar8[6] = uVar43;
              puVar8[7] = uVar45;
              puVar8 = puVar8 + 8;
              puVar16 = puVar16 + 2;
              puVar27 = puVar27 + 2;
              puVar36 = puVar36 + 2;
              puVar38 = puVar38 + 2;
            } while (lVar35 != 0);
            goto LAB_015febd0;
          }
        }
        puVar8 = (undefined8 *)(param_2 + 0x10 + lVar35 * 8);
        lVar35 = 0;
        do {
          lVar7 = lVar35 + 1;
          lVar9 = lVar9 + 4;
          puVar8[-2] = puVar10[lVar35];
          puVar8[-1] = puVar22[lVar35];
          *puVar8 = puVar31[lVar35];
          puVar8[1] = puVar37[lVar35];
          puVar8 = puVar8 + 4;
          lVar35 = lVar7;
        } while (lVar26 != lVar7);
      }
LAB_015febd0:
      lVar7 = lVar12 + 1;
      puVar8 = (undefined8 *)(param_2 + lVar9 * 8);
      lVar14 = (lVar7 * param_4 + lVar12) * 8;
      *puVar8 = *(undefined8 *)(param_3 + (lVar12 + lVar12 * param_4) * 8);
      lVar21 = lVar12 + 2;
      lVar28 = lVar21 * param_4;
      puVar16 = (undefined8 *)(param_3 + (lVar28 + lVar12) * 8);
      puVar8[1] = *(undefined8 *)(param_3 + lVar14);
      lVar30 = (lVar12 + 3) * param_4;
      puVar27 = (undefined8 *)(param_3 + (lVar30 + lVar12) * 8);
      puVar8[2] = *puVar16;
      puVar8[3] = *puVar27;
      lVar35 = lVar9 + 0x10;
      puVar8[4] = *(undefined8 *)(param_3 + lVar14);
      puVar8[5] = *(undefined8 *)(param_3 + (lVar7 * param_4 + lVar7) * 8);
      lVar14 = lVar12 + 4;
      puVar8[6] = *(undefined8 *)(param_3 + (lVar28 + lVar7) * 8);
      puVar8[7] = *(undefined8 *)(param_3 + (lVar30 + lVar7) * 8);
      puVar8[8] = *puVar16;
      puVar8[9] = puVar16[1];
      puVar8[10] = *(undefined8 *)(param_3 + (lVar28 + lVar21) * 8);
      puVar8[0xb] = *(undefined8 *)(param_3 + (lVar30 + lVar21) * 8);
      puVar8[0xc] = *puVar27;
      puVar8[0xd] = puVar27[1];
      puVar8[0xe] = puVar27[2];
      puVar8[0xf] = *(undefined8 *)(param_3 + (lVar30 + lVar12 + 3) * 8);
      if (lVar14 < (long)uVar1) {
        uVar25 = (param_5 - 4) + lVar15 * -4;
        lVar7 = lVar14;
        if (((1 < uVar25) && (param_4 == 1)) &&
           ((param_3 + (param_7 * 2 + param_5 + 3 + lVar15 * 4) * 8 <=
             (ulong)(param_2 + 0x80 + lVar9 * 8) ||
            (param_2 + (param_5 * 4 + lVar15 * -0x10) * 8 + lVar9 * 8 <=
             (ulong)(param_3 + (param_7 * 2 + 4 + lVar15 * 8) * 8))))) {
          uVar29 = uVar25 & 0xfffffffffffffffe;
          uVar19 = uVar4 & 0xfffffffffffffffe;
          lVar7 = lVar14 + uVar29;
          lVar35 = lVar35 + uVar29 * 4;
          puVar8 = (undefined8 *)(param_2 + 0x80 + lVar9 * 8);
          puVar16 = puVar6;
          do {
            puVar27 = puVar16 + -2;
            uVar39 = puVar16[-1];
            uVar41 = *puVar16;
            uVar40 = puVar16[-1];
            uVar43 = puVar16[1];
            uVar42 = *puVar16;
            uVar45 = puVar16[2];
            uVar44 = puVar16[1];
            uVar19 = uVar19 - 2;
            puVar16 = puVar16 + 2;
            *puVar8 = *puVar27;
            puVar8[1] = uVar40;
            puVar8[2] = uVar42;
            puVar8[3] = uVar44;
            puVar8[4] = uVar39;
            puVar8[5] = uVar41;
            puVar8[6] = uVar43;
            puVar8[7] = uVar45;
            puVar8 = puVar8 + 8;
          } while (uVar19 != 0);
          if (uVar25 == uVar29) goto LAB_015fea1c;
        }
        lVar9 = (param_7 + param_5) - lVar7;
        puVar16 = (undefined8 *)(param_3 + (lVar12 + param_4 * lVar7) * 8);
        puVar8 = (undefined8 *)(param_2 + 0x10 + lVar35 * 8);
        do {
          lVar35 = lVar35 + 4;
          lVar9 = lVar9 + -1;
          puVar8[-2] = *puVar16;
          puVar8[-1] = puVar16[1];
          *puVar8 = puVar16[2];
          puVar27 = puVar16 + 3;
          puVar16 = puVar16 + param_4;
          puVar8[1] = *puVar27;
          puVar8 = puVar8 + 4;
        } while (lVar9 != 0);
      }
LAB_015fea1c:
      lVar15 = lVar15 + 1;
      puVar10 = puVar10 + param_4 * 4;
      puVar22 = puVar22 + param_4 * 4;
      puVar31 = puVar31 + param_4 * 4;
      puVar37 = puVar37 + param_4 * 4;
      lVar26 = lVar26 + 4;
      uVar4 = uVar4 - 4;
      puVar6 = puVar6 + param_4 * 4 + 4;
      lVar12 = lVar14;
    } while (lVar14 < (long)uVar23);
  }
  uVar23 = uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
  if (((long)uVar23 < (long)uVar32) && (0 < (long)param_5)) {
    lVar15 = (uVar23 + 3) * param_4;
    lVar26 = (uVar23 + 1) * param_4;
    uVar4 = uVar1;
    if ((long)uVar1 <= param_7 + 1) {
      uVar4 = param_7 + 1;
    }
    lVar5 = (uVar23 + 2) * param_4;
    lVar12 = param_3 + lVar15 * 8;
    lVar3 = uVar23 * param_4;
    uVar25 = param_5;
    if ((long)uVar1 <= param_7 + 1) {
      uVar25 = 1;
    }
    lVar24 = param_3 + lVar5 * 8;
    uVar19 = uVar25 & 0xfffffffffffffffe;
    lVar20 = 0;
    lVar9 = param_3 + lVar3 * 8;
    puVar6 = (undefined8 *)(param_3 + (lVar3 + param_7) * 8);
    lVar7 = param_3 + lVar26 * 8;
    puVar11 = (undefined8 *)(param_3 + (lVar26 + param_7) * 8);
    puVar17 = (undefined8 *)(param_3 + (lVar5 + param_7) * 8);
    puVar34 = (undefined8 *)(param_3 + (lVar15 + param_7) * 8);
    do {
      lVar21 = param_7;
      if (uVar25 < 2) {
LAB_015feec0:
        puVar13 = (undefined8 *)(param_2 + 0x10 + lVar35 * 8);
        do {
          lVar14 = lVar21 * 8;
          lVar21 = lVar21 + 1;
          lVar35 = lVar35 + 4;
          puVar13[-2] = *(undefined8 *)(lVar9 + lVar14);
          puVar13[-1] = *(undefined8 *)(lVar7 + lVar14);
          *puVar13 = *(undefined8 *)(lVar24 + lVar14);
          puVar13[1] = *(undefined8 *)(lVar12 + lVar14);
          puVar13 = puVar13 + 4;
        } while (lVar21 < (long)uVar1);
      }
      else {
        lVar14 = param_4 * 4 * lVar20;
        uVar29 = param_2 + (uVar4 - param_7) * 0x20 + lVar35 * 8;
        uVar2 = param_2 + lVar35 * 8;
        if ((((uVar2 < param_3 + (uVar4 + lVar15 + lVar14) * 8 &&
               (ulong)(param_3 + (lVar15 + param_7 + lVar14) * 8) < uVar29) ||
             (uVar2 < param_3 + (uVar4 + lVar5 + lVar14) * 8 &&
              (ulong)(param_3 + (lVar5 + param_7 + lVar14) * 8) < uVar29)) ||
            (uVar2 < param_3 + (uVar4 + lVar26 + lVar14) * 8 &&
             (ulong)(param_3 + (lVar26 + param_7 + lVar14) * 8) < uVar29)) ||
           (uVar2 < param_3 + (uVar4 + lVar3 + lVar14) * 8 &&
            (ulong)(param_3 + (lVar3 + param_7 + lVar14) * 8) < uVar29)) goto LAB_015feec0;
        puVar13 = (undefined8 *)(param_2 + lVar35 * 8);
        lVar35 = lVar35 + uVar19 * 4;
        puVar10 = puVar34;
        uVar29 = uVar19;
        puVar22 = puVar17;
        puVar31 = puVar6;
        puVar37 = puVar11;
        do {
          uVar39 = puVar31[1];
          uVar41 = puVar37[1];
          uVar40 = *puVar37;
          uVar43 = puVar22[1];
          uVar42 = *puVar22;
          uVar45 = puVar10[1];
          uVar44 = *puVar10;
          uVar29 = uVar29 - 2;
          *puVar13 = *puVar31;
          puVar13[1] = uVar40;
          puVar13[2] = uVar42;
          puVar13[3] = uVar44;
          puVar13[4] = uVar39;
          puVar13[5] = uVar41;
          puVar13[6] = uVar43;
          puVar13[7] = uVar45;
          puVar13 = puVar13 + 8;
          puVar10 = puVar10 + 2;
          puVar22 = puVar22 + 2;
          puVar31 = puVar31 + 2;
          puVar37 = puVar37 + 2;
        } while (uVar29 != 0);
        lVar21 = uVar19 + param_7;
        if (uVar25 != uVar19) goto LAB_015feec0;
      }
      uVar23 = uVar23 + 4;
      lVar20 = lVar20 + 1;
      puVar6 = puVar6 + param_4 * 4;
      puVar11 = puVar11 + param_4 * 4;
      puVar17 = puVar17 + param_4 * 4;
      puVar34 = puVar34 + param_4 * 4;
      lVar12 = lVar12 + lVar18;
      lVar24 = lVar24 + lVar18;
      lVar7 = lVar7 + lVar18;
      lVar9 = lVar9 + lVar18;
    } while ((long)uVar23 < (long)uVar32);
  }
  if ((long)uVar32 < (long)param_6) {
    lVar15 = 0;
    lVar3 = ((long)uVar33 >> 2) * param_4 * 4;
    lVar26 = param_7 + param_5;
    puVar6 = (undefined8 *)(param_3 + (lVar3 + param_7) * 8 + 0x10);
    lVar18 = param_3 + uVar32 * 8 + 0x10;
    lVar12 = lVar3;
    uVar33 = uVar32;
    do {
      uVar23 = uVar33;
      if ((long)uVar1 <= (long)uVar33) {
        uVar23 = uVar1;
      }
      uVar4 = uVar32 + lVar15;
      if ((long)uVar1 <= (long)(uVar32 + lVar15)) {
        uVar4 = uVar1;
      }
      lVar5 = lVar35;
      if (param_7 < (long)uVar23) {
        uVar25 = uVar4 - param_7;
        lVar20 = param_7;
        if ((3 < uVar25) &&
           ((param_3 + (lVar3 + lVar15 * param_4) * 8 + uVar4 * 8 <= (ulong)(param_2 + lVar35 * 8)
            || (param_2 + param_7 * -8 + (lVar35 + uVar4) * 8 <=
                (ulong)(param_3 + (lVar3 + param_7 + lVar15 * param_4) * 8))))) {
          uVar19 = uVar25 & 0xfffffffffffffffc;
          uVar4 = uVar23 - param_7 & 0xfffffffffffffffc;
          lVar5 = lVar35 + uVar19;
          puVar17 = (undefined8 *)(param_2 + 0x10 + lVar35 * 8);
          puVar11 = puVar6;
          do {
            puVar34 = puVar11 + -1;
            uVar39 = puVar11[-2];
            uVar41 = puVar11[1];
            uVar40 = *puVar11;
            uVar4 = uVar4 - 4;
            puVar11 = puVar11 + 4;
            puVar17[-1] = *puVar34;
            puVar17[-2] = uVar39;
            puVar17[1] = uVar41;
            *puVar17 = uVar40;
            puVar17 = puVar17 + 4;
          } while (uVar4 != 0);
          lVar35 = lVar5;
          lVar20 = uVar19 + param_7;
          if (uVar25 == uVar19) goto LAB_015ff168;
        }
        lVar24 = uVar23 - lVar20;
        puVar11 = (undefined8 *)(param_3 + (lVar20 + lVar12) * 8);
        lVar5 = lVar35;
        do {
          lVar24 = lVar24 + -1;
          *(undefined8 *)(param_2 + lVar5 * 8) = *puVar11;
          lVar5 = lVar5 + 1;
          puVar11 = puVar11 + 1;
        } while (lVar24 != 0);
      }
LAB_015ff168:
      if ((long)uVar33 < (long)uVar1) {
        *(undefined8 *)(param_2 + lVar5 * 8) =
             *(undefined8 *)(param_3 + (uVar33 + uVar33 * param_4) * 8);
        lVar35 = lVar5 + 1;
        uVar23 = uVar33 + 1;
        uVar4 = uVar33;
      }
      else {
        uVar4 = uVar23 - 1;
        lVar35 = lVar5;
      }
      if ((long)uVar23 < (long)uVar1) {
        uVar25 = lVar26 + ~uVar4;
        if (((3 < uVar25) && (param_4 == 1)) &&
           ((param_3 + (lVar26 + uVar32 + lVar15) * 8 <= (ulong)(param_2 + lVar35 * 8) ||
            (param_2 + -8 + ((lVar26 + lVar35) - uVar4) * 8 <=
             param_3 + ((uVar32 | 1) + lVar15) * 8 + uVar4 * 8)))) {
          uVar19 = uVar25 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(param_2 + 0x10 + lVar35 * 8);
          lVar35 = lVar35 + uVar19;
          uVar23 = uVar23 + uVar19;
          puVar17 = (undefined8 *)(lVar18 + (uVar4 + 1) * 8);
          uVar4 = uVar19;
          do {
            puVar34 = puVar17 + -1;
            uVar39 = puVar17[-2];
            uVar41 = puVar17[1];
            uVar40 = *puVar17;
            uVar4 = uVar4 - 4;
            puVar17 = puVar17 + 4;
            puVar11[-1] = *puVar34;
            puVar11[-2] = uVar39;
            puVar11[1] = uVar41;
            *puVar11 = uVar40;
            puVar11 = puVar11 + 4;
          } while (uVar4 != 0);
          if (uVar25 == uVar19) goto LAB_015ff0bc;
        }
        lVar5 = lVar26 - uVar23;
        puVar11 = (undefined8 *)(param_3 + (uVar33 + param_4 * uVar23) * 8);
        do {
          uVar39 = *puVar11;
          lVar5 = lVar5 + -1;
          puVar11 = puVar11 + param_4;
          *(undefined8 *)(param_2 + lVar35 * 8) = uVar39;
          lVar35 = lVar35 + 1;
        } while (lVar5 != 0);
      }
LAB_015ff0bc:
      uVar33 = uVar33 + 1;
      lVar15 = lVar15 + 1;
      puVar6 = puVar6 + param_4;
      lVar12 = lVar12 + param_4;
      lVar18 = lVar18 + 8;
    } while (uVar33 != param_6);
  }
  return;
}


// ==== 015ff2d4  FUN_015ff2d4  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015ff2d4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_118 = PTR_FUN_019a6758;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015ff348 to 015ff373 has its CatchHandler @ 015ff3b8 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 015ff3d8  FUN_015ff3d8  size=144

void FUN_015ff3d8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_015ff468(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 015ff468  FUN_015ff468  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_015ff468(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 015ff4bc to 015ff4c3 has its CatchHandler @ 015ff6d8 */
  local_290 = auStack_278;
  FUN_015ff700(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_015ff668;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 015ff540 to 015ff6d3 has its CatchHandler @ 015ff6dc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_015ff5a8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_015ff5a8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_015ff644:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_015ff644;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_015ff668:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 015ff700  FUN_015ff700  size=388

void FUN_015ff700(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 015ff758 to 015ff763 has its CatchHandler @ 015ff8a8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 015ff77c to 015ff787 has its CatchHandler @ 015ff88c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 015ff790 to 015ff79b has its CatchHandler @ 015ff884 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 015ff79c to 015ff7cf has its CatchHandler @ 015ff890 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 015ff804 to 015ff84f has its CatchHandler @ 015ff8b8 */
  FUN_015ff8d4(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 015ff8d4  FUN_015ff8d4  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_015ff8d4(undefined8 param_1,long *param_2)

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
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 015ff920 to 015ff953 has its CatchHandler @ 015ffb98 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 015ff954 to 015ff963 has its CatchHandler @ 015ffab0 */
  uVar1 = FUN_015ffc04(param_1,&local_40,local_f8);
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


// ==== 015ffc04  FUN_015ffc04  size=1744

long * FUN_015ffc04(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 local_1a0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar11 = 0xf;
  }
  else if ((iVar12 == -1) || (lVar11 = (long)iVar12, iVar12 == 0)) {
    local_1a0 = 0;
    bVar8 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x015ffc88;
  }
  bVar8 = false;
  local_1a0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar6 = param_3[0xb0];
joined_r0x015ffc88:
  if ((bVar6 & 1) == 0) {
    lVar14 = *(long *)PTR_PTR_01997930;
    lVar11 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 015ffccc to 015ffcdf has its CatchHandler @ 016002ec */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    plVar10 = local_178 + 2;
    FUN_018f9628(*param_2,plVar10);
                    /* try { // try from 015ffce0 to 015ffceb has its CatchHandler @ 016002e8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
    }
    else {
      uVar13 = local_188 & ((long)local_188 >> 0x3f ^ 0xffffffffffffffffU);
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 015ffd80 to 015ffd8f has its CatchHandler @ 016002ec */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[1],plVar10);
                    /* try { // try from 015ffd90 to 015ffd9b has its CatchHandler @ 016002e8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar15 = (ulong)(local_190[0] >> 1);
      if (local_190[0] >> 1 <= uVar13) {
        uVar15 = uVar13;
      }
    }
    else {
      uVar15 = local_188;
      if ((long)local_188 <= (long)uVar13) {
        uVar15 = uVar13;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    FUN_006bfa58(local_178,0x18);
                    /* try { // try from 015ffe3c to 015ffe4b has its CatchHandler @ 016002ec */
    FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                 (long)param_1 + *(long *)(*param_1 + -0x18));
    FUN_018f9628(param_2[2],plVar10);
                    /* try { // try from 015ffe4c to 015ffe57 has its CatchHandler @ 016002e8 */
    FUN_018fa158(local_190,apuStack_160);
    if ((local_190[0] & 1) == 0) {
      uVar13 = (ulong)(local_190[0] >> 1);
      if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar15) {
        uVar13 = uVar15;
      }
    }
    else {
      uVar13 = local_188;
      if ((long)local_188 <= (long)uVar15) {
        uVar13 = uVar15;
      }
      free(pvStack_180);
    }
    local_178[0] = lVar14;
    *(long *)((long)local_178 + *(long *)(lVar14 + -0x18)) = lVar11;
    apuStack_160[0] = PTR_DAT_01997938 + 0x10;
    local_178[2] = lVar4;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    FUN_018f6ec0(apuStack_160);
    FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
    thunk_FUN_018f67a0(auStack_f8);
  }
  else {
    uVar13 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar11 + 0x90);
  uVar16 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 015ffefc to 015fff1b has its CatchHandler @ 016002d4 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar12;
  }
  uVar15 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar15 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  pbVar5 = param_3 + 0x31;
  uVar15 = (ulong)(param_3[0x30] >> 1);
  pbVar7 = pbVar5;
  if ((param_3[0x30] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x38);
    pbVar7 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x79;
  pbVar2 = param_3 + 0x49;
  pbVar3 = param_3 + 0x61;
  FUN_01910e40(param_1,pbVar7,uVar15);
  if (uVar13 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    FUN_018f9628(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    pbVar7 = pbVar3;
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar7 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar7 = pbVar1;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar7 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar7 = pbVar5;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar7 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[1],param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar7 = pbVar2;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar7 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar7,uVar15);
    uVar15 = (ulong)(param_3[0x60] >> 1);
    if ((param_3[0x60] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x68);
      pbVar3 = *(byte **)(param_3 + 0x70);
    }
    FUN_01910e40(param_1,pbVar3,uVar15);
    uVar15 = (ulong)(param_3[0x78] >> 1);
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar1 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar1,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar5 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar5,uVar15);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f9628(param_2[2],param_1);
  uVar15 = (ulong)(param_3[0x48] >> 1);
  if ((param_3[0x48] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x50);
    pbVar2 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar2,uVar15);
  uVar15 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar15 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar15);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1a0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
  }
  return param_1;
}


// ==== 0160034c  FUN_0160034c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160034c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_118 = PTR_FUN_019a6760;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 016003c0 to 016003eb has its CatchHandler @ 01600430 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 01600450  FUN_01600450  size=144

void FUN_01600450(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_016004e0(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 016004e0  FUN_016004e0  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016004e0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 01600534 to 0160053b has its CatchHandler @ 01600750 */
  local_290 = auStack_278;
  FUN_01600778(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_016006e0;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 016005b8 to 0160074b has its CatchHandler @ 01600754 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_01600620:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_01600620;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_016006bc:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_016006bc;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_016006e0:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 01600778  FUN_01600778  size=388

void FUN_01600778(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 016007d0 to 016007db has its CatchHandler @ 01600920 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 016007f4 to 016007ff has its CatchHandler @ 01600904 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 01600808 to 01600813 has its CatchHandler @ 016008fc */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 01600814 to 01600847 has its CatchHandler @ 01600908 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 0160087c to 016008c7 has its CatchHandler @ 01600930 */
  FUN_0160094c(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 0160094c  FUN_0160094c  size=992

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0160094c(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ushort local_368 [8];
  void *local_358;
  ushort local_350 [8];
  void *local_340;
  ushort local_338 [8];
  void *local_328;
  ushort local_320 [8];
  void *local_310;
  ushort local_308;
  undefined1 local_306;
  void *local_2f8;
  ushort local_2f0;
  undefined1 local_2ee;
  void *local_2e0;
  byte local_2d8 [16];
  void *local_2c8;
  byte local_2c0;
  void *local_2b0;
  byte local_2a8;
  void *local_298;
  byte local_290;
  void *local_280;
  byte local_278;
  void *local_268;
  byte local_260;
  void *local_250;
  byte local_248;
  void *local_238;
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
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  lVar3 = param_2[2];
  uStack_218 = puVar2[1];
  local_220 = *puVar2;
  puVar4 = puVar2 + lVar3;
  local_210 = puVar2[2];
  uStack_200 = puVar4[1];
  local_208 = *puVar4;
  local_1f8 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 2;
  uStack_1e8 = puVar4[1];
  local_1f0 = *puVar4;
  local_1e0 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 3;
  uStack_1d0 = puVar4[1];
  local_1d8 = *puVar4;
  local_1c8 = puVar4[2];
  uStack_1b8 = (puVar2 + lVar3 * 4)[1];
  local_1c0 = puVar2[lVar3 * 4];
  local_1b0 = *(undefined8 *)((long)puVar2 + (lVar3 << 5 | 0x10U));
  puVar4 = puVar2 + lVar3 * 5;
  uStack_1a0 = puVar4[1];
  local_1a8 = *puVar4;
  local_198 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 6;
  uStack_188 = puVar4[1];
  local_190 = *puVar4;
  local_180 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 7;
  uStack_170 = puVar4[1];
  local_178 = *puVar4;
  local_168 = puVar4[2];
  uStack_158 = (puVar2 + lVar3 * 8)[1];
  local_160 = puVar2[lVar3 * 8];
  local_150 = *(undefined8 *)((long)puVar2 + (lVar3 << 6 | 0x10U));
  puVar4 = puVar2 + lVar3 * 9;
  uStack_140 = puVar4[1];
  local_148 = *puVar4;
  local_138 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 10;
  uStack_128 = puVar4[1];
  local_130 = *puVar4;
  local_120 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 0xb;
  uStack_110 = puVar4[1];
  local_118 = *puVar4;
  local_108 = puVar4[2];
  uStack_f8 = (puVar2 + lVar3 * 0xc)[1];
  local_100 = puVar2[lVar3 * 0xc];
  local_f0 = *(undefined8 *)((long)puVar2 + (lVar3 * 0x60 | 0x10U));
  puVar4 = puVar2 + lVar3 * 0xd;
  uStack_e0 = puVar4[1];
  local_e8 = *puVar4;
  local_d8 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 0xe;
  uStack_c8 = puVar4[1];
  local_d0 = *puVar4;
  local_c0 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 0xf;
  uStack_b0 = puVar4[1];
  local_b8 = *puVar4;
  local_a8 = puVar4[2];
  uStack_98 = (puVar2 + lVar3 * 0x10)[1];
  local_a0 = puVar2[lVar3 * 0x10];
  local_90 = *(undefined8 *)((long)puVar2 + (lVar3 << 7 | 0x10U));
  puVar4 = puVar2 + lVar3 * 0x11;
  uStack_80 = puVar4[1];
  local_88 = *puVar4;
  local_78 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 0x12;
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  local_60 = puVar4[2];
  puVar4 = puVar2 + lVar3 * 0x13;
  uStack_50 = puVar4[1];
  local_58 = *puVar4;
  local_48 = puVar4[2];
  uStack_38 = (puVar2 + lVar3 * 0x14)[1];
  local_40 = puVar2[lVar3 * 0x14];
  local_30 = *(undefined8 *)((long)puVar2 + (lVar3 * 0xa0 | 0x10U));
  local_2f0 = 0x2002;
  local_2ee = 0;
  local_308 = 0xa02;
  local_306 = 0;
  local_320[0] = 0;
  local_338[0] = 0;
  local_350[0] = 0;
  local_368[0] = 0;
                    /* try { // try from 01600b9c to 01600bcf has its CatchHandler @ 01600e14 */
  FUN_0092109c(local_2d8,0xffffffff,0,&local_2f0,&local_308,local_320,local_338,local_350,local_368,
               0x20);
                    /* try { // try from 01600bd0 to 01600bdf has its CatchHandler @ 01600d2c */
  uVar1 = FUN_01600e80(param_1,&local_220,local_2d8);
  if ((local_248 & 1) != 0) {
    free(local_238);
  }
  if ((local_260 & 1) != 0) {
    free(local_250);
  }
  if ((local_278 & 1) != 0) {
    free(local_268);
  }
  if ((local_290 & 1) != 0) {
    free(local_280);
  }
  if ((local_2a8 & 1) != 0) {
    free(local_298);
  }
  if ((local_2c0 & 1) != 0) {
    free(local_2b0);
  }
  if ((local_2d8[0] & 1) != 0) {
    free(local_2c8);
  }
  if ((local_368[0] & 1) != 0) {
    free(local_358);
  }
  if ((local_350[0] & 1) != 0) {
    free(local_340);
  }
  if ((local_338[0] & 1) != 0) {
    free(local_328);
  }
  if ((local_320[0] & 1) != 0) {
    free(local_310);
  }
  if ((local_308 & 1) != 0) {
    free(local_2f8);
  }
  if ((local_2f0 & 1) != 0) {
    free(local_2e0);
  }
  return uVar1;
}


// ==== 01600e80  FUN_01600e80  size=1480

long * FUN_01600e80(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 local_1c8;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar10 = *(int *)(param_3 + 0xac);
  if (iVar10 == -2) {
    lVar8 = 0xf;
  }
  else if ((iVar10 == -1) || (lVar8 = (long)iVar10, iVar10 == 0)) {
    local_1c8 = 0;
    bVar5 = true;
    bVar4 = param_3[0xb0];
    goto joined_r0x016011c4;
  }
  bVar5 = false;
  local_1c8 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar8;
  bVar4 = param_3[0xb0];
joined_r0x016011c4:
  if ((bVar4 & 1) == 0) {
    lVar8 = 0;
    uVar14 = 0;
    lVar13 = *(long *)PTR_PTR_01997930;
    lVar12 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    plVar7 = local_178 + 2;
    puVar1 = PTR_DAT_01997938 + 0x10;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 01601258 to 0160126b has its CatchHandler @ 01601460 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar8),plVar7);
                    /* try { // try from 0160126c to 01601277 has its CatchHandler @ 0160145c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar11 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar14) {
          uVar11 = uVar14;
        }
      }
      else {
        uVar11 = local_188;
        if ((long)local_188 <= (long)uVar14) {
          uVar11 = uVar14;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar13;
      *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar12;
      local_178[2] = lVar3;
      apuStack_160[0] = puVar1;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 0160130c to 01601323 has its CatchHandler @ 01601460 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar8 + 8),plVar7);
                    /* try { // try from 01601324 to 0160132f has its CatchHandler @ 0160145c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar15 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar11) {
          uVar15 = uVar11;
        }
      }
      else {
        uVar15 = local_188;
        if ((long)local_188 <= (long)uVar11) {
          uVar15 = uVar11;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar13;
      *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar12;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar3;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 016013cc to 016013e3 has its CatchHandler @ 01601460 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(param_2 + lVar8 + 0x10),plVar7);
                    /* try { // try from 016013e4 to 016013ef has its CatchHandler @ 0160145c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar14 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar15) {
          uVar14 = uVar15;
        }
      }
      else {
        uVar14 = local_188;
        if ((long)local_188 <= (long)uVar15) {
          uVar14 = uVar15;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar13;
      *(long *)((long)local_178 + *(long *)(lVar13 + -0x18)) = lVar12;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar3;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar8 = lVar8 + 0x18;
    } while (lVar8 != 0x1f8);
  }
  else {
    uVar14 = 0;
  }
  lVar8 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar10 = *(int *)(lVar8 + 0x90);
  uVar9 = *(undefined8 *)(lVar8 + 0x18);
  if (iVar10 == -1) {
    FUN_018f668c(local_178,lVar8);
                    /* try { // try from 01600f08 to 01600f27 has its CatchHandler @ 01601448 */
    plVar7 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar6 = (**(code **)(*plVar7 + 0x38))(plVar7,0x20);
    FUN_0190cce0(local_178);
    iVar10 = (int)cVar6;
    *(int *)(lVar8 + 0x90) = iVar10;
  }
  uVar11 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar11 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar2,uVar11);
  uVar11 = 0;
  lVar8 = param_2;
  do {
    if (uVar11 != 0) {
      pbVar2 = param_3 + 0x79;
      uVar15 = (ulong)(param_3[0x78] >> 1);
      if ((param_3[0x78] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x88);
        uVar15 = *(ulong *)(param_3 + 0x80);
      }
      FUN_01910e40(param_1,pbVar2,uVar15);
    }
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar2 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar2 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar2,uVar15);
    if (uVar14 == 0) {
      FUN_018f9628(*(undefined8 *)(param_2 + uVar11 * 8),param_1);
      lVar12 = 0x18;
      do {
        uVar15 = (ulong)(param_3[0x90] >> 1);
        pbVar2 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar15 = *(ulong *)(param_3 + 0x98);
          pbVar2 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar2,uVar15);
        FUN_018f9628(*(undefined8 *)(lVar8 + lVar12),param_1);
        lVar12 = lVar12 + 0x18;
      } while (lVar12 != 0x1f8);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
      FUN_018f9628(*(undefined8 *)(param_2 + uVar11 * 8),param_1);
      lVar12 = 0x18;
      do {
        uVar15 = (ulong)(param_3[0x90] >> 1);
        pbVar2 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar15 = *(ulong *)(param_3 + 0x98);
          pbVar2 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar2,uVar15);
        *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
        FUN_018f9628(*(undefined8 *)(lVar8 + lVar12),param_1);
        lVar12 = lVar12 + 0x18;
      } while (lVar12 != 0x1f8);
    }
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar2 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar2 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar2,uVar15);
    if (uVar11 < 2) {
      pbVar2 = param_3 + 0x61;
      uVar15 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x70);
        uVar15 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar2,uVar15);
    }
    uVar11 = uVar11 + 1;
    lVar8 = lVar8 + 8;
  } while (uVar11 != 3);
  uVar11 = (ulong)(param_3[0x18] >> 1);
  pbVar2 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar11 = *(ulong *)(param_3 + 0x20);
    pbVar2 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar2,uVar11);
  if (!bVar5) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c8;
  }
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar10;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar9;
  }
  return param_1;
}


// ==== 016014c0  FUN_016014c0  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016014c0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_118 = PTR_FUN_019a6768;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01601534 to 0160155f has its CatchHandler @ 016015a4 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 016015c4  FUN_016015c4  size=144

void FUN_016015c4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_01601654(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 01601654  FUN_01601654  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01601654(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 016016a8 to 016016af has its CatchHandler @ 016018c4 */
  local_290 = auStack_278;
  FUN_016018ec(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_01601854;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 0160172c to 016018bf has its CatchHandler @ 016018c8 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_01601794:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_01601794;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_01601830:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_01601830;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_01601854:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 016018ec  FUN_016018ec  size=388

void FUN_016018ec(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 01601944 to 0160194f has its CatchHandler @ 01601a94 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 01601968 to 01601973 has its CatchHandler @ 01601a78 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 0160197c to 01601987 has its CatchHandler @ 01601a70 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 01601988 to 016019bb has its CatchHandler @ 01601a7c */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 016019f0 to 01601a3b has its CatchHandler @ 01601aa4 */
  FUN_01601ac0(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 01601ac0  FUN_01601ac0  size=524

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_01601ac0(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ushort local_1b8 [8];
  void *local_1a8;
  ushort local_1a0 [8];
  void *local_190;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158;
  undefined1 local_156;
  void *local_148;
  ushort local_140;
  undefined1 local_13e;
  void *local_130;
  byte local_128 [16];
  void *local_118;
  byte local_110;
  void *local_100;
  byte local_f8;
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar3 = (undefined8 *)*param_2;
  uStack_68 = puVar3[1];
  local_70 = *puVar3;
  puVar1 = puVar3 + param_2[2];
  local_60 = puVar3[2];
  puVar3 = puVar3 + param_2[2] * 2;
  uStack_50 = puVar1[1];
  local_58 = *puVar1;
  local_48 = puVar1[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  local_30 = puVar3[2];
  local_140 = 0x2002;
  local_13e = 0;
  local_158 = 0xa02;
  local_156 = 0;
  local_170[0] = 0;
  local_188[0] = 0;
  local_1a0[0] = 0;
  local_1b8[0] = 0;
                    /* try { // try from 01601b3c to 01601b6f has its CatchHandler @ 01601db4 */
  FUN_0092109c(local_128,0xffffffff,0,&local_140,&local_158,local_170,local_188,local_1a0,local_1b8,
               0x20);
                    /* try { // try from 01601b70 to 01601b7f has its CatchHandler @ 01601ccc */
  uVar2 = FUN_00a96c90(param_1,&local_70,local_128);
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
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
  if ((local_1b8[0] & 1) != 0) {
    free(local_1a8);
  }
  if ((local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158 & 1) != 0) {
    free(local_148);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  return uVar2;
}


// ==== 01601e20  FUN_01601e20  size=132

void FUN_01601e20(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_01601ea4(*param_4,3,*param_2,3);
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01601ea4  FUN_01601ea4  size=688

void FUN_01601ea4(double param_1,long param_2,long param_3,long param_4,double *param_5,
                 double *param_6)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  double *pdVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  ulong uVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  ulong uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  iVar5 = (int)param_2;
  if (param_2 < 9) {
    iVar5 = 8;
  }
  uVar6 = param_2 - ((ulong)(iVar5 - 8U) & 0xfffffffe);
  if ((iVar5 - 8U & 0xfffffffe) != 0) {
    uVar8 = (ulong)param_6 >> 3 & 1;
    pdVar10 = (double *)(param_3 + param_4 * (uVar6 + 1) * 8);
    pdVar11 = (double *)(param_3 + param_4 * uVar6 * 8);
    uVar7 = uVar6;
    do {
      lVar12 = uVar7 * 8;
      lVar9 = uVar7 + 1;
      dVar20 = param_5[uVar7] * param_1;
      dVar18 = param_6[uVar7] + *(double *)(param_3 + uVar7 * param_4 * 8 + lVar12) * dVar20;
      lVar1 = param_3 + lVar9 * param_4 * 8;
      dVar21 = param_5[lVar9];
      param_6[uVar7] = dVar18;
      dVar21 = dVar21 * param_1;
      param_6[lVar9] = param_6[lVar9] + *(double *)(lVar1 + lVar9 * 8) * dVar21;
      uVar13 = uVar8;
      if ((long)uVar7 <= (long)uVar8 || ((ulong)param_6 & 7) != 0) {
        uVar13 = uVar7;
      }
      uVar3 = uVar7 - uVar13;
      param_6[uVar7] = dVar18 + *(double *)(lVar1 + lVar12) * dVar21;
      dVar18 = 0.0;
      uVar2 = uVar3;
      if ((long)uVar3 < 0) {
        uVar2 = uVar3 + 1;
      }
      dVar19 = param_5[uVar7] * *(double *)(lVar1 + lVar12) + 0.0;
      if (0 < (long)uVar13) {
        dVar18 = 0.0;
        pdVar4 = pdVar11;
        pdVar14 = pdVar10;
        pdVar15 = param_6;
        pdVar16 = param_5;
        uVar17 = uVar13;
        do {
          uVar17 = uVar17 - 1;
          *pdVar15 = *pdVar15 + dVar21 * *pdVar14 + *pdVar4 * dVar20;
          dVar18 = dVar18 + *pdVar16 * *pdVar4;
          dVar19 = dVar19 + *pdVar14 * *pdVar16;
          pdVar4 = pdVar4 + 1;
          pdVar14 = pdVar14 + 1;
          pdVar15 = pdVar15 + 1;
          pdVar16 = pdVar16 + 1;
        } while (uVar17 != 0);
      }
      dVar22 = 0.0;
      dVar23 = 0.0;
      lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar13;
      dVar24 = 0.0;
      dVar25 = 0.0;
      if (1 < (long)uVar3) {
        lVar12 = uVar13 << 3;
        dVar24 = 0.0;
        dVar25 = 0.0;
        dVar22 = 0.0;
        dVar23 = 0.0;
        do {
          dVar29 = ((double *)((long)pdVar10 + lVar12))[1];
          dVar28 = *(double *)((long)pdVar10 + lVar12);
          dVar30 = *(double *)((long)param_6 + lVar12);
          dVar27 = ((double *)((long)pdVar11 + lVar12))[1];
          dVar26 = *(double *)((long)pdVar11 + lVar12);
          dVar32 = ((double *)((long)param_5 + lVar12))[1];
          dVar31 = *(double *)((long)param_5 + lVar12);
          uVar13 = uVar13 + 2;
          dVar24 = dVar24 + dVar31 * dVar26;
          dVar25 = dVar25 + dVar32 * dVar27;
          dVar22 = dVar22 + dVar31 * dVar28;
          dVar23 = dVar23 + dVar32 * dVar29;
          ((double *)((long)param_6 + lVar12))[1] =
               ((double *)((long)param_6 + lVar12))[1] + dVar21 * dVar29 + dVar20 * dVar27;
          *(double *)((long)param_6 + lVar12) = dVar30 + dVar21 * dVar28 + dVar20 * dVar26;
          lVar12 = lVar12 + 0x10;
        } while ((long)uVar13 < lVar1);
      }
      for (; lVar1 < (long)uVar7; lVar1 = lVar1 + 1) {
        param_6[lVar1] = param_6[lVar1] + dVar21 * pdVar10[lVar1] + pdVar11[lVar1] * dVar20;
        dVar18 = dVar18 + param_5[lVar1] * pdVar11[lVar1];
        dVar19 = dVar19 + pdVar10[lVar1] * param_5[lVar1];
      }
      param_6[uVar7] = param_6[uVar7] + param_1 * (dVar24 + dVar25 + dVar18);
      uVar7 = uVar7 + 2;
      pdVar10 = pdVar10 + param_4 * 2;
      pdVar11 = pdVar11 + param_4 * 2;
      param_6[lVar9] = param_6[lVar9] + param_1 * (dVar22 + dVar23 + dVar19);
    } while ((long)uVar7 < param_2);
  }
  if (0 < (long)uVar6) {
    uVar7 = 0;
    lVar9 = param_3;
    do {
      dVar18 = param_5[uVar7];
      dVar20 = param_6[uVar7] +
               dVar18 * param_1 * *(double *)(param_3 + uVar7 * param_4 * 8 + uVar7 * 8);
      param_6[uVar7] = dVar20;
      if (uVar7 == 0) {
        dVar21 = 0.0;
      }
      else {
        dVar21 = 0.0;
        uVar8 = 0;
        do {
          uVar13 = uVar8 + 1;
          param_6[uVar8] = param_6[uVar8] + *(double *)(lVar9 + uVar8 * 8) * dVar18 * param_1;
          dVar21 = dVar21 + param_5[uVar8] * *(double *)(lVar9 + uVar8 * 8);
          uVar8 = uVar13;
        } while (uVar7 != uVar13);
        dVar20 = param_6[uVar7];
      }
      param_6[uVar7] = dVar20 + param_1 * dVar21;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + param_4 * 8;
    } while (uVar7 != uVar6);
  }
  return;
}


// ==== 01602154  FUN_01602154  size=968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_01602154(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_1468;
  undefined8 uStack_1460;
  undefined8 local_1458;
  undefined8 uStack_1450;
  undefined8 local_1448;
  undefined8 uStack_1440;
  undefined8 local_1438;
  undefined8 uStack_1430;
  undefined8 local_1428;
  undefined8 uStack_1420;
  undefined8 local_1418;
  undefined8 uStack_1410;
  undefined8 local_1408;
  undefined8 uStack_1400;
  undefined8 local_13f8;
  undefined8 uStack_13f0;
  undefined8 local_13e8;
  undefined8 uStack_13e0;
  undefined8 local_13d8;
  undefined8 uStack_13d0;
  undefined8 local_13c8;
  undefined8 uStack_13c0;
  undefined8 local_13b8;
  undefined8 uStack_13b0;
  undefined8 local_13a8;
  undefined8 uStack_13a0;
  undefined8 local_1398;
  undefined8 uStack_1390;
  undefined8 local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 local_1350;
  undefined8 local_1348;
  undefined8 uStack_1340;
  undefined8 local_1338;
  undefined8 local_1330;
  undefined8 local_1328;
  undefined8 uStack_1320;
  undefined8 local_1318;
  undefined8 local_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  undefined8 local_12f8;
  undefined8 local_12f0;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 local_12d0;
  undefined8 local_12c8;
  undefined8 uStack_12c0;
  undefined8 local_12b8;
  undefined8 local_12b0;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 local_1298;
  undefined8 local_1290;
  undefined8 local_1288;
  undefined8 uStack_1280;
  undefined8 local_1278;
  undefined8 local_1270;
  undefined8 uStack_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 uStack_1250;
  undefined8 uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 uStack_1230;
  undefined8 uStack_1228;
  undefined8 local_1220;
  undefined8 uStack_1218;
  undefined8 uStack_1210;
  undefined8 uStack_1208;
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
  undefined8 uStack_1170;
  undefined8 uStack_1168;
  undefined8 local_1160;
  undefined8 uStack_1158;
  undefined8 uStack_1150;
  undefined8 uStack_1148;
  undefined8 local_1140;
  undefined8 uStack_1138;
  undefined8 uStack_1130;
  undefined8 uStack_1128;
  undefined8 local_1120;
  undefined8 uStack_1118;
  undefined8 uStack_1110;
  undefined8 uStack_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined8 uStack_10e8;
  undefined8 local_10e0;
  undefined8 uStack_10d8;
  undefined8 uStack_10d0;
  undefined8 uStack_10c8;
  undefined8 local_10c0;
  undefined8 uStack_10b8;
  undefined8 uStack_10b0;
  undefined8 uStack_10a8;
  undefined8 local_10a0;
  undefined8 uStack_1098;
  undefined8 uStack_1090;
  undefined8 uStack_1088;
  undefined8 local_1080;
  undefined8 local_1078;
  undefined1 *local_1070;
  undefined1 *local_1068;
  undefined8 local_1060;
  undefined8 uStack_1058;
  undefined8 local_1050;
  undefined1 auStack_1040 [80];
  undefined1 auStack_ff0 [432];
  undefined1 auStack_e40 [3544];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_1360 = 0;
  local_1368 = 0;
  local_1350 = 0;
  local_1358 = 0;
  uStack_1340 = 0;
  local_1348 = 0;
  local_1330 = 0;
  local_1338 = 0;
  uStack_1320 = 0;
  local_1328 = 0;
  local_1310 = 0;
  local_1318 = 0;
  uStack_1300 = 0;
  local_1308 = 0;
  local_12f0 = 0;
  local_12f8 = 0;
  uStack_12e0 = 0;
  local_12e8 = 0;
  local_12d0 = 0;
  local_12d8 = 0;
  uStack_12c0 = 0;
  local_12c8 = 0;
  local_12b0 = 0;
  local_12b8 = 0;
  uStack_12a0 = 0;
  local_12a8 = 0;
  local_1290 = 0;
  local_1298 = 0;
  uStack_1280 = 0;
  local_1288 = 0;
  local_1278 = 0;
  uStack_1460 = 0;
  local_1468 = 0;
  uStack_1450 = 0;
  local_1458 = 0;
  uStack_1440 = 0;
  local_1448 = 0;
  uStack_1430 = 0;
  local_1438 = 0;
  uStack_1420 = 0;
  local_1428 = 0;
  uStack_1410 = 0;
  local_1418 = 0;
  uStack_1400 = 0;
  local_1408 = 0;
  uStack_13f0 = 0;
  local_13f8 = 0;
  uStack_13e0 = 0;
  local_13e8 = 0;
  uStack_13d0 = 0;
  local_13d8 = 0;
  uStack_13c0 = 0;
  local_13c8 = 0;
  uStack_13b0 = 0;
  local_13b8 = 0;
  uStack_13a0 = 0;
  local_13a8 = 0;
  uStack_1390 = 0;
  local_1398 = 0;
  uStack_1380 = 0;
  local_1388 = 0;
  uStack_1370 = 0;
  local_1378 = 0;
  uVar1 = param_2[2];
  uStack_1098 = 0;
  local_10a0 = 0;
  uStack_1088 = 0;
  uStack_1090 = 0;
  uStack_10b8 = 0;
  local_10c0 = 0;
  uStack_10a8 = 0;
  uStack_10b0 = 0;
  uStack_10d8 = 0;
  local_10e0 = 0;
  uStack_10c8 = 0;
  uStack_10d0 = 0;
  uStack_10f8 = 0;
  local_1100 = 0;
  uStack_10e8 = 0;
  uStack_10f0 = 0;
  uStack_1118 = 0;
  local_1120 = 0;
  uStack_1108 = 0;
  uStack_1110 = 0;
  uStack_1138 = 0;
  local_1140 = 0;
  uStack_1128 = 0;
  uStack_1130 = 0;
  uStack_1158 = 0;
  local_1160 = 0;
  uStack_1148 = 0;
  uStack_1150 = 0;
  uStack_1178 = 0;
  local_1180 = 0;
  uStack_1168 = 0;
  uStack_1170 = 0;
  uStack_1198 = 0;
  local_11a0 = 0;
  uStack_1188 = 0;
  uStack_1190 = 0;
  uStack_11b8 = 0;
  local_11c0 = 0;
  uStack_11a8 = 0;
  uStack_11b0 = 0;
  uStack_11d8 = 0;
  local_11e0 = 0;
  uStack_11c8 = 0;
  uStack_11d0 = 0;
  uStack_11f8 = 0;
  local_1200 = 0;
  uStack_11e8 = 0;
  uStack_11f0 = 0;
  uStack_1218 = 0;
  local_1220 = 0;
  uStack_1208 = 0;
  uStack_1210 = 0;
  uStack_1238 = 0;
  local_1240 = 0;
  uStack_1228 = 0;
  uStack_1230 = 0;
  uStack_1258 = 0;
  local_1260 = 0;
  uStack_1248 = 0;
  uStack_1250 = 0;
  uStack_1268 = 0;
  local_1270 = 0;
  local_1080 = 0;
  local_1068 = auStack_ff0;
  local_1050 = 3;
  local_1078 = 0x3ff0000000000000;
  uStack_1058 = _UNK_00414b78;
  local_1060 = _DAT_00414b70;
  uVar3 = _DAT_00414b70;
  uVar4 = _UNK_00414b78;
  local_1070 = auStack_1040;
  FUN_0160251c(3,0x15,*param_2,3,*(undefined8 *)param_2[1],((undefined8 *)param_2[1])[2],&local_1270
               ,3,&local_1078,&local_1070,_DAT_00414b70,_UNK_00414b78);
  local_1068 = auStack_e40;
  local_1078 = 0x3ff0000000000000;
  local_1050 = 0x15;
  local_1070 = auStack_1040;
  local_1060 = uVar3;
  uStack_1058 = uVar4;
  FUN_015fe37c(3,0x15,&local_1270,3,uVar1,0x15,&local_1468,3,&local_1078,&local_1070);
  *param_1 = local_1468;
  param_1[1] = uStack_1450;
  param_1[2] = local_1438;
  param_1[3] = uStack_1420;
  param_1[4] = local_1408;
  param_1[5] = uStack_13f0;
  param_1[6] = local_13d8;
  param_1[7] = uStack_13c0;
  param_1[8] = local_13a8;
  param_1[9] = uStack_1390;
  param_1[10] = local_1378;
  param_1[0xb] = uStack_1360;
  param_1[0xc] = local_1348;
  param_1[0xd] = local_1330;
  param_1[0xe] = local_1318;
  param_1[0xf] = uStack_1300;
  param_1[0x10] = local_12e8;
  param_1[0x11] = local_12d0;
  param_1[0x12] = local_12b8;
  param_1[0x13] = uStack_12a0;
  param_1[0x14] = local_1288;
  param_1[0x15] = uStack_1460;
  param_1[0x16] = local_1448;
  param_1[0x17] = uStack_1430;
  param_1[0x18] = local_1418;
  param_1[0x19] = uStack_1400;
  param_1[0x1a] = local_13e8;
  param_1[0x1b] = uStack_13d0;
  param_1[0x1c] = local_13b8;
  param_1[0x1d] = uStack_13a0;
  param_1[0x1e] = local_1388;
  param_1[0x1f] = uStack_1370;
  param_1[0x20] = local_1358;
  param_1[0x21] = uStack_1340;
  param_1[0x22] = local_1328;
  param_1[0x23] = local_1310;
  param_1[0x24] = local_12f8;
  param_1[0x25] = uStack_12e0;
  param_1[0x26] = local_12c8;
  param_1[0x27] = local_12b0;
  param_1[0x28] = local_1298;
  param_1[0x29] = uStack_1280;
  param_1[0x2a] = local_1458;
  param_1[0x2b] = uStack_1440;
  param_1[0x2c] = local_1428;
  param_1[0x2d] = uStack_1410;
  param_1[0x2e] = local_13f8;
  param_1[0x2f] = uStack_13e0;
  param_1[0x30] = local_13c8;
  param_1[0x31] = uStack_13b0;
  param_1[0x32] = local_1398;
  param_1[0x33] = uStack_1380;
  param_1[0x34] = local_1368;
  param_1[0x35] = local_1350;
  param_1[0x36] = local_1338;
  param_1[0x37] = uStack_1320;
  param_1[0x38] = local_1308;
  param_1[0x39] = local_12f0;
  param_1[0x3a] = local_12d8;
  param_1[0x3b] = uStack_12c0;
  param_1[0x3c] = local_12a8;
  param_1[0x3d] = local_1290;
  param_1[0x3e] = local_1278;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0160251c  FUN_0160251c  size=1384

void FUN_0160251c(ulong param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 *param_9,
                 ulong *param_10)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined8 uVar17;
  long local_180;
  undefined1 *local_178;
  ulong local_170;
  undefined1 *local_168;
  ulong local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined8 local_138;
  long local_130;
  long local_128;
  ulong local_120;
  ulong local_118;
  long local_110;
  long local_108;
  long local_100;
  ulong local_f8;
  long local_f0;
  long local_e8;
  ulong local_e0;
  long local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  undefined1 auStack_a8 [8];
  long local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar16 = tpidr_el0;
  local_70 = *(long *)(lVar16 + 0x28);
  uVar1 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar1 = param_1;
  }
  local_120 = uVar1;
  if ((long)param_10[4] <= (long)uVar1) {
    local_120 = param_10[4];
  }
  uVar9 = local_120 * uVar1;
  local_140 = param_5;
  local_138 = param_6;
  local_130 = param_3;
  local_e0 = param_1;
  local_c8 = param_8;
  local_c0 = param_4;
  local_b0 = param_2;
  if (uVar9 >> 0x3d != 0) goto LAB_01602a08;
  puVar6 = (undefined1 *)*param_10;
  plVar7 = &local_180;
  puVar15 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar9 < 0x4001) {
      puVar15 = (undefined1 *)((long)&local_180 - (uVar9 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar7 = (long *)puVar15;
    }
    else {
      pvVar5 = malloc(uVar9 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_01602a08:
        uVar17 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar15 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar15 + -8) = pvVar5;
      if (puVar15 == (undefined1 *)0x0) goto LAB_01602a08;
      puVar6 = (undefined1 *)*param_10;
      plVar7 = &local_180;
    }
  }
  puVar2 = puVar15;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar13 = local_120 * local_b0;
  local_128 = param_7;
  if (uVar13 >> 0x3d != 0) {
    uVar17 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01602a40 to 01602a57 has its CatchHandler @ 01602a8c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar6 = (undefined1 *)param_10[1];
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (0x4000 < uVar13) {
      pvVar5 = malloc(uVar13 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        local_b8 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_b8 + -8) = pvVar5;
        if (local_b8 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)param_10[1];
          goto LAB_0160265c;
        }
      }
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01602a68 to 01602a7f has its CatchHandler @ 01602a84 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar7 = (long *)((long)plVar7 + -(uVar13 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar6 = (undefined1 *)0x0;
    local_b8 = (undefined1 *)plVar7;
  }
LAB_0160265c:
  local_178 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    local_178 = (undefined1 *)0x0;
  }
  local_180 = lVar16;
  local_170 = uVar13;
  local_168 = puVar2;
  local_160 = uVar9;
  if (0 < (long)local_e0) {
    local_d8 = uVar1 << 3;
    local_d0 = param_9;
    uVar9 = 0;
    local_150 = local_c0 * local_120 * 8;
    local_f8 = local_120 + uVar1;
    local_100 = -local_120;
    local_148 = local_120 * 8;
    local_108 = local_128 + local_148;
    local_158 = local_120 * (local_c0 + 1) * 8;
    local_110 = local_130 + local_150;
    local_e8 = local_c0 * uVar1 * 8;
    local_f0 = local_130;
    do {
      local_118 = uVar9 + local_120;
      uVar13 = local_e0;
      if ((long)local_118 <= (long)local_e0) {
        uVar13 = local_118;
      }
      local_a0 = local_140 + uVar9 * 8;
      lVar12 = uVar13 - uVar9;
      local_98 = local_138;
                    /* try { // try from 0160272c to 01602747 has its CatchHandler @ 01602a9c */
      FUN_0070d760(auStack_88,local_b8,&local_a0,lVar12,local_b0,0,0);
      lVar16 = local_128;
      if (0 < (long)uVar9) {
        lVar8 = 0;
        lVar10 = 0;
        lVar14 = 0;
        uVar13 = uVar1;
        do {
          uVar11 = uVar9;
          if ((long)uVar13 <= (long)uVar9) {
            uVar11 = uVar13;
          }
          local_a0 = local_f0 + lVar8;
          local_98 = local_c0;
                    /* try { // try from 01602784 to 016027a3 has its CatchHandler @ 01602aa4 */
          FUN_007109fc(auStack_90,puVar15,&local_a0,lVar12,uVar11 + lVar10,0,0);
          lVar4 = local_b0;
          puVar6 = local_b8;
          local_a0 = lVar16 + lVar8;
          local_98 = local_c8;
          uVar17 = *local_d0;
                    /* try { // try from 016027bc to 016027ef has its CatchHandler @ 01602aa0 */
          *(undefined8 *)((long)plVar7 + -0x18) = 0;
          *(undefined8 *)((long)plVar7 + -0x10) = 0;
          *(undefined8 *)((long)plVar7 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar17,auStack_78,&local_a0,puVar15,puVar6,uVar11 + lVar10,lVar12,lVar4,
                       0xffffffffffffffff);
          lVar14 = lVar14 + uVar1;
          uVar13 = uVar13 + uVar1;
          lVar10 = lVar10 - uVar1;
          lVar8 = lVar8 + local_d8;
        } while (lVar14 < (long)uVar9);
      }
                    /* try { // try from 01602820 to 01602833 has its CatchHandler @ 01602a94 */
      FUN_01602afc(auStack_80,puVar15,local_130 + (uVar9 * local_c0 + uVar9) * 8,local_c0,lVar12,
                   lVar12);
      lVar14 = local_b0;
      puVar6 = local_b8;
      local_a0 = lVar16 + uVar9 * 8;
      local_98 = local_c8;
      uVar17 = *local_d0;
                    /* try { // try from 01602848 to 0160287b has its CatchHandler @ 01602a98 */
      *(undefined8 *)((long)plVar7 + -0x18) = 0;
      *(undefined8 *)((long)plVar7 + -0x10) = 0;
      *(undefined8 *)((long)plVar7 + -0x20) = 0xffffffffffffffff;
      FUN_0070dcc4(uVar17,auStack_78,&local_a0,puVar15,puVar6,lVar12,lVar12,lVar14,
                   0xffffffffffffffff);
      uVar9 = local_118;
      lVar8 = local_100;
      uVar11 = local_f8;
      uVar13 = local_118;
      lVar14 = local_110;
      lVar16 = local_108;
      if ((long)local_e0 <= (long)local_118) break;
      do {
        uVar3 = local_e0;
        if ((long)uVar11 <= (long)local_e0) {
          uVar3 = uVar11;
        }
        local_98 = local_c0;
                    /* try { // try from 016028ac to 016028cb has its CatchHandler @ 01602aac */
        local_a0 = lVar14;
        FUN_0070da84(auStack_a8,puVar15,&local_a0,lVar12,uVar3 + lVar8,0,0);
        lVar10 = local_b0;
        puVar6 = local_b8;
        local_98 = local_c8;
        uVar17 = *local_d0;
                    /* try { // try from 016028dc to 0160290f has its CatchHandler @ 01602aa8 */
        local_a0 = lVar16;
        *(undefined8 *)((long)plVar7 + -0x18) = 0;
        *(undefined8 *)((long)plVar7 + -0x10) = 0;
        *(undefined8 *)((long)plVar7 + -0x20) = 0xffffffffffffffff;
        FUN_0070dcc4(uVar17,auStack_78,&local_a0,puVar15,puVar6,uVar3 + lVar8,lVar12,lVar10,
                     0xffffffffffffffff);
        uVar13 = uVar13 + uVar1;
        uVar11 = uVar11 + uVar1;
        lVar8 = lVar8 - uVar1;
        lVar16 = lVar16 + local_d8;
        lVar14 = lVar14 + local_e8;
      } while ((long)uVar13 < (long)local_e0);
      local_f0 = local_f0 + local_150;
      local_f8 = local_f8 + local_120;
      local_100 = local_100 - local_120;
      local_108 = local_108 + local_148;
      local_110 = local_110 + local_158;
    } while ((long)local_118 < (long)local_e0);
  }
  if ((0x4000 < local_170) && (local_178 != (undefined1 *)0x0)) {
    free(*(void **)(local_178 + -8));
  }
  lVar16 = local_180;
  if ((0x4000 < local_160) && (local_168 != (undefined1 *)0x0)) {
    free(*(void **)(local_168 + -8));
  }
  if (*(long *)(lVar16 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01602afc  FUN_01602afc  size=1640

void FUN_01602afc(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 ulong param_6)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long *plVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  long local_78;
  long local_70;
  long lStack_68;
  
  lVar14 = SUB168(SEXT816((long)param_6) * SEXT816(0x2aaaaaaaaaaaaaab),8);
  lVar14 = lVar14 - (lVar14 >> 0x3f);
  lVar27 = lVar14 * 6;
  lVar20 = param_6 + lVar14 * -6;
  iVar1 = (int)lVar20 + ((uint)(int)(char)lVar20 >> 0xd & 3);
  uVar5 = iVar1 * 0x1000000 >> 0x1a;
  uVar21 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
  lVar34 = uVar21 + lVar27;
  uVar35 = param_6 - lVar34;
  uVar33 = uVar35;
  if ((long)uVar35 < 0) {
    uVar33 = uVar35 + 1;
  }
  uVar15 = uVar33 & 0xfffffffffffffffe;
  lVar8 = uVar15 + lVar34;
  uVar16 = param_6 - lVar8;
  if ((long)uVar16 < 0) {
    uVar16 = uVar16 + 1;
  }
  uVar17 = uVar16 & 0xfffffffffffffffe;
  uVar18 = param_6 - (uVar17 + lVar8);
  if ((long)uVar18 < 0) {
    uVar18 = uVar18 + 1;
  }
  local_78 = 0;
  local_70 = param_3;
  lStack_68 = param_4;
  if (0 < lVar27) {
    lVar29 = 0;
    do {
      FUN_01603164(param_1,param_2,&local_70,param_5,lVar29,&local_78);
      lVar29 = lVar29 + 6;
    } while (lVar29 + lVar14 * -6 < 0 != SBORROW8(lVar29,lVar27));
  }
  uVar30 = uVar18 & 0xfffffffffffffffe;
  if (3 < (char)lVar20) {
    do {
      FUN_016037c4(param_1,param_2,&local_70,param_5,lVar27,&local_78);
      lVar27 = lVar27 + 4;
    } while (lVar27 < lVar34);
  }
  uVar13 = uVar30 + uVar17 + lVar8;
  if (1 < (long)uVar35) {
    lVar14 = (param_6 + uVar21) - lVar20;
    lVar24 = lStack_68 * (lVar14 + 2);
    lVar27 = local_70 + lStack_68 * lVar14 * 8;
    lVar22 = ((lVar20 + param_5) - param_6) - uVar21;
    lVar23 = lStack_68 * 0x10;
    lVar14 = local_70 + lStack_68 * (lVar14 + 1) * 8;
    lVar29 = ((param_6 + lVar24 + uVar21) - lVar20) * 8;
    do {
      lVar22 = lVar22 + -2;
      if (0 < lVar34) {
        lVar26 = 0;
        puVar19 = (undefined8 *)(param_2 + 8 + local_78 * 8);
        do {
          lVar31 = lVar26 * 8;
          local_78 = local_78 + 2;
          puVar19[-1] = *(undefined8 *)(lVar27 + lVar31);
          lVar26 = lVar26 + 1;
          *puVar19 = *(undefined8 *)(lVar14 + lVar31);
          puVar19 = puVar19 + 2;
        } while (lVar34 != lVar26);
      }
      lVar31 = lVar34 + 1;
      lVar26 = lStack_68 * (lVar34 + 1);
      lVar11 = (lVar26 + lVar34) * 8;
      *(undefined8 *)(param_2 + local_78 * 8) =
           *(undefined8 *)(local_70 + (lStack_68 * lVar34 + lVar34) * 8);
      *(undefined8 *)(param_2 + (local_78 + 1) * 8) = *(undefined8 *)(local_70 + lVar11);
      lVar34 = lVar34 + 2;
      *(undefined8 *)(param_2 + (local_78 + 2) * 8) = *(undefined8 *)(local_70 + lVar11);
      *(undefined8 *)(param_2 + (local_78 + 3) * 8) =
           *(undefined8 *)(local_70 + (lVar26 + lVar31) * 8);
      lVar26 = local_78 + 4;
      if (lVar34 < param_5) {
        lVar7 = local_78 + 6;
        lVar12 = lVar22;
        puVar19 = (undefined8 *)(param_2 + 0x28 + local_78 * 8);
        lVar11 = local_70;
        do {
          lVar26 = lVar7;
          lVar12 = lVar12 + -1;
          puVar19[-1] = *(undefined8 *)(lVar11 + lVar29);
          puVar28 = (undefined8 *)(lVar11 + (lVar31 + lVar24) * 8);
          lVar11 = lVar11 + lStack_68 * 8;
          *puVar19 = *puVar28;
          lVar7 = lVar26 + 2;
          puVar19 = puVar19 + 2;
        } while (lVar12 != 0);
      }
      local_78 = lVar26;
      lVar27 = lVar27 + lVar23;
      lVar14 = lVar14 + lVar23;
      lVar29 = lVar29 + lVar23 + 0x10;
      lVar24 = lVar24 + lStack_68 * 2;
    } while (lVar34 < lVar8);
  }
  if ((long)uVar13 < (long)param_6) {
    lVar34 = ((long)uVar33 >> 1) + ((long)uVar16 >> 1) + ((long)uVar18 >> 1);
    lVar8 = lVar34 * 2;
    lVar24 = (uVar21 + param_6 + uVar15 + uVar17 + uVar30) - lVar20;
    uVar35 = ((((lVar20 + param_5 + ~param_6) - uVar15) - uVar17) - uVar30) - uVar21;
    lVar29 = lStack_68 * lVar24;
    lVar14 = local_70 + lVar29 * 8;
    puVar19 = (undefined8 *)
              (local_70 +
               ((param_6 + lStack_68 * (lVar24 + 1) + uVar21 + uVar15 + uVar17 + uVar30) - lVar20) *
               8 + 0x10);
    lVar27 = 0;
    plVar25 = (long *)((ulong)&local_78 | 1);
    puVar28 = (undefined8 *)(lVar14 + 0x10);
    uVar33 = uVar35;
    do {
      lVar22 = local_78;
      if (0 < (long)uVar13) {
        uVar15 = lVar24 + lVar27;
        uVar16 = 0;
        if (3 < uVar15) {
          plVar32 = (long *)(local_70 + ((lVar29 + param_6 + uVar21 + lVar8) - lVar20) * 8 +
                            (lStack_68 * 8 + 8) * lVar27);
          plVar2 = (long *)(param_2 + (((uVar21 + param_6 + lVar8) - lVar20) + lVar27) * 8 +
                           local_78 * 8);
          plVar3 = (long *)(local_70 + (lVar29 + lStack_68 * lVar27) * 8);
          plVar4 = (long *)(param_2 + local_78 * 8);
          if (((plVar2 <= &local_78 || plVar25 <= plVar4) &&
              (plVar32 <= &local_78 || plVar25 <= plVar3)) &&
             (plVar32 <= plVar4 || plVar2 <= plVar3)) {
            uVar16 = uVar15 & 0xfffffffffffffffc;
            uVar18 = uVar13 & 0xfffffffffffffffc;
            lVar22 = local_78 + uVar16;
            puVar9 = (undefined8 *)(param_2 + 0x10 + local_78 * 8);
            puVar10 = puVar28;
            do {
              puVar6 = puVar10 + -1;
              uVar36 = puVar10[-2];
              uVar38 = puVar10[1];
              uVar37 = *puVar10;
              puVar10 = puVar10 + 4;
              uVar18 = uVar18 - 4;
              puVar9[-1] = *puVar6;
              puVar9[-2] = uVar36;
              puVar9[1] = uVar38;
              *puVar9 = uVar37;
              puVar9 = puVar9 + 4;
            } while (uVar18 != 0);
            local_78 = lVar22;
            if (uVar15 == uVar16) goto LAB_01602f60;
          }
        }
        do {
          lVar23 = uVar16 * 8;
          uVar16 = uVar16 + 1;
          lVar22 = local_78 + 1;
          *(undefined8 *)(param_2 + local_78 * 8) = *(undefined8 *)(lVar14 + lVar23);
          local_78 = lVar22;
        } while ((long)uVar16 < (long)uVar13);
      }
LAB_01602f60:
      uVar16 = uVar13 + 1;
      lVar23 = lVar22 + 1;
      *(undefined8 *)(param_2 + lVar22 * 8) =
           *(undefined8 *)(local_70 + (lStack_68 * uVar13 + uVar13) * 8);
      local_78 = lVar23;
      if ((long)uVar16 < param_5) {
        uVar18 = uVar35 - lVar27;
        uVar15 = uVar16;
        if ((3 < uVar18) && (lStack_68 == 1)) {
          plVar2 = (long *)(local_70 +
                           ((((long)((ulong)(uint)(int)(char)iVar1 << 0x20) >> 0x22) * 8 +
                             lVar34 * 4 + param_6 * 2 | 1) + lVar20 * -2 + lVar27 * 2) * 8);
          plVar3 = (long *)(local_70 +
                           (((param_6 + param_5 + uVar21 + lVar8) - lVar20) + lVar27) * 8);
          plVar4 = (long *)(param_2 + 8 + lVar22 * 8);
          plVar32 = (long *)(param_2 + (((((lVar20 + param_5) - param_6) + lVar34 * -2) - uVar21) -
                                       lVar27) * 8 + lVar22 * 8);
          if ((plVar32 <= &local_78 || plVar25 <= plVar4) &&
             ((plVar3 <= &local_78 || plVar25 <= plVar2 && (plVar3 <= plVar4 || plVar32 <= plVar2)))
             ) {
            uVar30 = uVar18 & 0xfffffffffffffffc;
            uVar17 = uVar33 & 0xfffffffffffffffc;
            local_78 = lVar22 + 1;
            lVar23 = lVar23 + uVar30;
            uVar15 = uVar16 + uVar30;
            puVar10 = (undefined8 *)(param_2 + 0x18 + lVar22 * 8);
            puVar9 = puVar19;
            do {
              puVar6 = puVar9 + -1;
              uVar36 = puVar9[-2];
              uVar38 = puVar9[1];
              uVar37 = *puVar9;
              local_78 = local_78 + 4;
              puVar9 = puVar9 + 4;
              uVar17 = uVar17 - 4;
              puVar10[-1] = *puVar6;
              puVar10[-2] = uVar36;
              puVar10[1] = uVar38;
              *puVar10 = uVar37;
              puVar10 = puVar10 + 4;
            } while (uVar17 != 0);
            if (uVar18 == uVar30) goto LAB_01602ef0;
          }
        }
        puVar10 = (undefined8 *)(local_70 + (uVar13 + lStack_68 * uVar15) * 8);
        do {
          local_78 = lVar23 + 1;
          uVar15 = uVar15 + 1;
          *(undefined8 *)(param_2 + lVar23 * 8) = *puVar10;
          puVar10 = puVar10 + lStack_68;
          lVar23 = local_78;
        } while ((long)uVar15 < param_5);
      }
LAB_01602ef0:
      lVar27 = lVar27 + 1;
      puVar28 = puVar28 + lStack_68;
      lVar14 = lVar14 + lStack_68 * 8;
      puVar19 = puVar19 + lStack_68 + 1;
      uVar33 = uVar33 - 1;
      uVar13 = uVar16;
    } while ((long)uVar16 < (long)param_6);
  }
  return;
}


// ==== 01603164  FUN_01603164  size=1632

void FUN_01603164(undefined8 param_1,long param_2,long *param_3,long param_4,long param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if (0 < param_5) {
    lVar1 = 0;
    do {
      lVar6 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_5 * param_3[1]) * 8);
      *param_6 = lVar6 + 1;
      *(undefined8 *)(param_2 + lVar6 * 8) = uVar8;
      lVar6 = lVar1 * 8;
      lVar7 = *param_6;
      lVar1 = lVar1 + 1;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + 1) * param_3[1] * 8 + lVar6);
      *param_6 = lVar7 + 1;
      *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
      lVar7 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + 2) * param_3[1] * 8 + lVar6);
      *param_6 = lVar7 + 1;
      *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
      lVar7 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + 3) * param_3[1] * 8 + lVar6);
      *param_6 = lVar7 + 1;
      *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
      lVar7 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + 4) * param_3[1] * 8 + lVar6);
      *param_6 = lVar7 + 1;
      *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
      lVar7 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + 5) * param_3[1] * 8 + lVar6);
      *param_6 = lVar7 + 1;
      *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
    } while (param_5 != lVar1);
  }
  lVar6 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * param_5) * 8);
  *param_6 = lVar6 + 1;
  lVar1 = param_5 + 1;
  *(undefined8 *)(param_2 + lVar6 * 8) = uVar8;
  lVar7 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar1) * 8);
  *param_6 = lVar7 + 1;
  lVar6 = param_5 + 2;
  *(undefined8 *)(param_2 + lVar7 * 8) = uVar8;
  lVar2 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar6) * 8);
  *param_6 = lVar2 + 1;
  lVar7 = param_5 + 3;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar8;
  lVar3 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar7) * 8);
  *param_6 = lVar3 + 1;
  lVar2 = param_5 + 4;
  *(undefined8 *)(param_2 + lVar3 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  lVar3 = param_5 + 5;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar1) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar1) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar6) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar6) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar6) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar6) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar7) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar2 + param_3[1] * lVar2) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar2 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar4 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar2 + param_3[1] * lVar3) * 8);
  *param_6 = lVar4 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar8;
  lVar5 = *param_6;
  uVar8 = *(undefined8 *)(*param_3 + (lVar3 + param_3[1] * lVar3) * 8);
  lVar4 = param_5 + 6;
  *param_6 = lVar5 + 1;
  *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
  if (lVar4 < param_4) {
    do {
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar4) * 8);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar4) * 8);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar6 + param_3[1] * lVar4) * 8);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar7 + param_3[1] * lVar4) * 8);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar2 + param_3[1] * lVar4) * 8);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
      lVar5 = *param_6;
      uVar8 = *(undefined8 *)(*param_3 + (lVar3 + param_3[1] * lVar4) * 8);
      lVar4 = lVar4 + 1;
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar8;
    } while (param_4 != lVar4);
  }
  return;
}


// ==== 016037c4  FUN_016037c4  size=848

void FUN_016037c4(undefined8 param_1,long param_2,long *param_3,long param_4,long param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (0 < param_5) {
    lVar1 = 0;
    do {
      lVar4 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_5 * param_3[1]) * 8);
      *param_6 = lVar4 + 1;
      *(undefined8 *)(param_2 + lVar4 * 8) = uVar6;
      lVar4 = lVar1 * 8;
      lVar5 = *param_6;
      lVar1 = lVar1 + 1;
      uVar6 = *(undefined8 *)(*param_3 + (param_5 + 1) * param_3[1] * 8 + lVar4);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar6;
      lVar5 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (param_5 + 2) * param_3[1] * 8 + lVar4);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar6;
      lVar5 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (param_5 + 3) * param_3[1] * 8 + lVar4);
      *param_6 = lVar5 + 1;
      *(undefined8 *)(param_2 + lVar5 * 8) = uVar6;
    } while (param_5 != lVar1);
  }
  lVar4 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * param_5) * 8);
  *param_6 = lVar4 + 1;
  lVar1 = param_5 + 1;
  *(undefined8 *)(param_2 + lVar4 * 8) = uVar6;
  lVar5 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar1) * 8);
  *param_6 = lVar5 + 1;
  lVar4 = param_5 + 2;
  *(undefined8 *)(param_2 + lVar5 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar4) * 8);
  *param_6 = lVar2 + 1;
  lVar5 = param_5 + 3;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar1) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar1) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar4) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar4) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar4) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar4 + param_3[1] * lVar4) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar4 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar2 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar4 + param_3[1] * lVar5) * 8);
  *param_6 = lVar2 + 1;
  *(undefined8 *)(param_2 + lVar2 * 8) = uVar6;
  lVar3 = *param_6;
  uVar6 = *(undefined8 *)(*param_3 + (lVar5 + param_3[1] * lVar5) * 8);
  lVar2 = param_5 + 4;
  *param_6 = lVar3 + 1;
  *(undefined8 *)(param_2 + lVar3 * 8) = uVar6;
  if (lVar2 < param_4) {
    do {
      lVar3 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (param_5 + param_3[1] * lVar2) * 8);
      *param_6 = lVar3 + 1;
      *(undefined8 *)(param_2 + lVar3 * 8) = uVar6;
      lVar3 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (lVar1 + param_3[1] * lVar2) * 8);
      *param_6 = lVar3 + 1;
      *(undefined8 *)(param_2 + lVar3 * 8) = uVar6;
      lVar3 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (lVar4 + param_3[1] * lVar2) * 8);
      *param_6 = lVar3 + 1;
      *(undefined8 *)(param_2 + lVar3 * 8) = uVar6;
      lVar3 = *param_6;
      uVar6 = *(undefined8 *)(*param_3 + (lVar5 + param_3[1] * lVar2) * 8);
      lVar2 = lVar2 + 1;
      *param_6 = lVar3 + 1;
      *(undefined8 *)(param_2 + lVar3 * 8) = uVar6;
    } while (param_4 != lVar2);
  }
  return;
}


// ==== 01603b14  FUN_01603b14  size=448

void FUN_01603b14(void *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  size_t __n;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auStack_37b8 [3528];
  undefined8 local_29f0;
  undefined1 auStack_29e8 [3528];
  undefined1 *local_1c20;
  undefined1 *local_1c18;
  undefined8 local_1c10;
  undefined8 uStack_1c08;
  undefined8 local_1c00;
  undefined1 auStack_1bf0 [3536];
  undefined1 auStack_e20 [3544];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = (ulong)auStack_37b8 >> 3 & 1;
  uVar3 = (ulong)auStack_37b8 >> 3 & 1 | 0x1b8;
  if (((ulong)auStack_37b8 >> 3 & 1) == 0) {
    lVar2 = 0;
  }
  else {
    memset(auStack_37b8,0,uVar5 << 3);
    lVar2 = 8;
  }
  memset(auStack_37b8 + lVar2,0,((ulong)(((int)uVar3 + ~(uint)uVar5) * 8) & 0xdf0) + 0x10);
  if (uVar3 != 0x1b9) {
    memset(auStack_37b8 + uVar3 * 8,0,uVar3 * -8 + 0xdc8);
  }
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  FUN_01603cd4(auStack_29e8,param_2,&local_1c20);
  local_1c20 = auStack_1bf0;
  local_1c18 = auStack_e20;
  local_29f0 = 0x3ff0000000000000;
  local_1c00 = 0x15;
  uStack_1c08 = 0x15;
  local_1c10 = 0x15;
  FUN_015fe37c(0x15,0x15,auStack_29e8,0x15,uVar4,0x15,auStack_37b8,0x15,&local_29f0,&local_1c20);
  uVar3 = (ulong)param_1 >> 3 & 1;
  uVar5 = (ulong)param_1 >> 3 & 1 | 0x1b8;
  __n = uVar3 * 8;
  if (((ulong)param_1 >> 3 & 1) != 0) {
    memcpy(param_1,auStack_37b8,__n);
  }
  memcpy((void *)((long)param_1 + __n),auStack_37b8 + __n,
         ((ulong)(((int)uVar5 + ~(uint)uVar3) * 8) & 0xdf0) + 0x10);
  if (uVar5 != 0x1b9) {
    memcpy((void *)((long)param_1 + uVar5 * 8),auStack_37b8 + uVar5 * 8,uVar5 * -8 + 0xdc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01603cd4  FUN_01603cd4  size=784

/* WARNING: Removing unreachable block (ram,0x01603d30) */

void FUN_01603cd4(long param_1,long param_2)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  double dVar8;
  double local_1260 [440];
  undefined1 auStack_4a0 [16];
  undefined1 *local_490;
  undefined1 *local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined1 auStack_460 [512];
  undefined1 auStack_260 [520];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar7 = *(undefined8 **)(param_2 + 0x18);
  memset(local_1260,0,0xdc0);
  memset(auStack_4a0,0,8);
  local_470 = 3;
  local_490 = auStack_460;
  local_488 = auStack_260;
  uStack_478 = 0x15;
  local_480 = 0x15;
  FUN_009bf734(0xbff0000000000000,0x15,0x15,3,*(undefined8 *)(param_2 + 8),0x15,*puVar7,puVar7[2],
               local_1260,0x15,&local_490,0);
  lVar6 = 0;
  do {
    lVar3 = lVar6 + 0xa0;
    dVar8 = 1.0;
    if (lVar6 != 0) {
      dVar8 = 0.0;
    }
    pdVar1 = (double *)(param_1 + 0xa0 + lVar6);
    pdVar1[-0x14] = dVar8 + *(double *)((long)local_1260 + lVar6);
    dVar8 = 1.0;
    if (lVar6 != 0xa8) {
      dVar8 = 0.0;
    }
    pdVar1[-0x13] = dVar8 + *(double *)((long)local_1260 + lVar6 + 8);
    dVar8 = 1.0;
    if (lVar6 != 0x150) {
      dVar8 = 0.0;
    }
    pdVar1[-0x12] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x10);
    dVar8 = 1.0;
    if (lVar6 != 0x1f8) {
      dVar8 = 0.0;
    }
    pdVar1[-0x11] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x18);
    dVar8 = 1.0;
    if (lVar6 != 0x2a0) {
      dVar8 = 0.0;
    }
    pdVar1[-0x10] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x20);
    dVar8 = 1.0;
    if (lVar6 != 0x348) {
      dVar8 = 0.0;
    }
    pdVar1[-0xf] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x28);
    dVar8 = 1.0;
    if (lVar6 != 0x3f0) {
      dVar8 = 0.0;
    }
    pdVar1[-0xe] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x30);
    dVar8 = 1.0;
    if (lVar6 != 0x498) {
      dVar8 = 0.0;
    }
    pdVar1[-0xd] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x38);
    dVar8 = 1.0;
    if (lVar6 != 0x540) {
      dVar8 = 0.0;
    }
    pdVar1[-0xc] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x40);
    dVar8 = 1.0;
    if (lVar6 != 0x5e8) {
      dVar8 = 0.0;
    }
    pdVar1[-0xb] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x48);
    dVar8 = 1.0;
    if (lVar6 != 0x690) {
      dVar8 = 0.0;
    }
    pdVar1[-10] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x50);
    dVar8 = 1.0;
    if (lVar6 != 0x738) {
      dVar8 = 0.0;
    }
    pdVar1[-9] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x58);
    dVar8 = 1.0;
    if (lVar6 != 0x7e0) {
      dVar8 = 0.0;
    }
    pdVar1[-8] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x60);
    dVar8 = 1.0;
    if (lVar6 != 0x888) {
      dVar8 = 0.0;
    }
    pdVar1[-7] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x68);
    dVar8 = 1.0;
    if (lVar6 != 0x930) {
      dVar8 = 0.0;
    }
    pdVar1[-6] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x70);
    dVar8 = 1.0;
    if (lVar6 != 0x9d8) {
      dVar8 = 0.0;
    }
    pdVar1[-5] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x78);
    dVar8 = 1.0;
    if (lVar6 != 0xa80) {
      dVar8 = 0.0;
    }
    pdVar1[-4] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x80);
    dVar8 = 1.0;
    if (lVar6 != 0xb28) {
      dVar8 = 0.0;
    }
    pdVar1[-3] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x88);
    dVar8 = 1.0;
    if (lVar6 != 0xbd0) {
      dVar8 = 0.0;
    }
    pdVar1[-2] = dVar8 + *(double *)((long)local_1260 + lVar6 + 0x90);
    lVar4 = lVar6 + 0x98;
    dVar8 = 1.0;
    if (lVar6 != 0xc78) {
      dVar8 = 0.0;
    }
    bVar5 = lVar6 != 0xd20;
    lVar6 = lVar6 + 0xa8;
    pdVar1[-1] = dVar8 + *(double *)((long)local_1260 + lVar4);
    dVar8 = 1.0;
    if (bVar5) {
      dVar8 = 0.0;
    }
    *pdVar1 = dVar8 + *(double *)((long)local_1260 + lVar3);
  } while (lVar6 != 0xdc8);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01603fe4  FUN_01603fe4  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01603fe4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_118 = PTR_FUN_019a6770;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01604058 to 01604083 has its CatchHandler @ 016040c8 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 016040e8  FUN_016040e8  size=144

void FUN_016040e8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_01604178(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 01604178  FUN_01604178  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01604178(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 016041cc to 016041d3 has its CatchHandler @ 016043e8 */
  local_290 = auStack_278;
  FUN_01604410(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_01604378;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 01604250 to 016043e3 has its CatchHandler @ 016043ec */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_016042b8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_016042b8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_01604354:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_01604354;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_01604378:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 01604410  FUN_01604410  size=388

void FUN_01604410(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 01604468 to 01604473 has its CatchHandler @ 016045b8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0160448c to 01604497 has its CatchHandler @ 0160459c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 016044a0 to 016044ab has its CatchHandler @ 01604594 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 016044ac to 016044df has its CatchHandler @ 016045a0 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 01604514 to 0160455f has its CatchHandler @ 016045c8 */
  FUN_016045e4(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


