// module-hand part 59 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017be0c0  FUN_017be0c0  [none]
//   017be878  FUN_017be878  [none]
//   017beb7c  FUN_017beb7c  [none]
//   017bee4c  FUN_017bee4c  [none]
//   017bf004  FUN_017bf004  [none]
//   017bf1bc  FUN_017bf1bc  [none]
//   017bf374  FUN_017bf374  [none]
//   017bf554  FUN_017bf554  [none]
//   017c3b14  FUN_017c3b14  [none]
//   017c3d40  FUN_017c3d40  [none]
//   017c4118  FUN_017c4118  [none]
//   017c42c8  FUN_017c42c8  [none]
//   017c44f4  FUN_017c44f4  [none]
//   017c4928  FUN_017c4928  [none]
//   017c4b28  FUN_017c4b28  [none]
//   017c4d54  FUN_017c4d54  [none]
//   017c53f0  FUN_017c53f0  [none]
//   017c5668  FUN_017c5668  [none]
//   017c5894  FUN_017c5894  [none]
//   017c5d18  FUN_017c5d18  [none]
//   017c61d4  FUN_017c61d4  [none]
//   017c6394  FUN_017c6394  [none]
//   017c6594  FUN_017c6594  [none]
//   017c67cc  FUN_017c67cc  [none]
//   017c680c  FUN_017c680c  [none]
//   017c6b58  FUN_017c6b58  [none]
//   017c6b80  FUN_017c6b80  [none]
//   017c6ca0  FUN_017c6ca0  [none]

// ==== 017be0c0  FUN_017be0c0  size=204

void FUN_017be0c0(undefined8 *param_1,int param_2,uint param_3,int param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  short sVar3;
  undefined8 uVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  short sVar8;
  uint3 uVar9;
  uint3 uVar10;
  uint3 uVar11;
  uint3 uVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  bool bVar16;
  uint uVar17;
  ulong uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  char cVar26;
  char cVar27;
  undefined1 uVar28;
  char cVar29;
  undefined1 uVar30;
  char cVar31;
  undefined1 uVar32;
  char cVar33;
  undefined1 uVar34;
  char cVar35;
  undefined1 uVar36;
  char cVar37;
  undefined1 uVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  undefined1 uVar42;
  char cVar43;
  undefined1 uVar44;
  char cVar45;
  undefined1 uVar46;
  char cVar47;
  undefined1 uVar48;
  char cVar49;
  undefined1 uVar50;
  char cVar51;
  undefined1 uVar52;
  char cVar53;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  undefined8 uVar54;
  byte bVar61;
  undefined8 uVar62;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  undefined8 uVar63;
  byte bVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  undefined8 uVar72;
  byte bVar78;
  
  if (param_3 != 0) {
    uVar17 = 8;
    do {
      if (param_3 < uVar17) {
        uVar18 = (ulong)(uVar17 - param_3);
        param_1 = (undefined8 *)((long)param_1 - uVar18);
        param_5 = (undefined8 *)((long)param_5 + uVar18 * -2);
        param_6 = (undefined8 *)((long)param_6 + uVar18 * -2);
        param_7 = (undefined8 *)((long)param_7 + uVar18 * -2);
      }
      puVar1 = (undefined8 *)((long)param_1 - (ulong)(uint)(param_4 + param_2));
      uVar54 = *puVar1;
      uVar62 = *(undefined8 *)((long)puVar1 + 1);
      uVar63 = *(undefined8 *)((long)puVar1 + 2);
      puVar1 = (undefined8 *)((long)param_1 + (ulong)(uint)(param_4 + param_2));
      uVar4 = *param_1;
      uVar7 = *(undefined8 *)((long)param_1 + 2);
      uVar70 = *puVar1;
      uVar71 = *(undefined8 *)((long)puVar1 + 1);
      uVar72 = *(undefined8 *)((long)puVar1 + 2);
      uVar9 = CONCAT12((char)((ulong)uVar7 >> 8),(short)uVar7) & 0xff00ff;
      bVar19 = (byte)((ulong)uVar70 >> 8);
      bVar20 = (byte)((ulong)uVar70 >> 0x10);
      bVar21 = (byte)((ulong)uVar70 >> 0x18);
      bVar22 = (byte)((ulong)uVar70 >> 0x20);
      bVar23 = (byte)((ulong)uVar70 >> 0x28);
      bVar24 = (byte)((ulong)uVar70 >> 0x30);
      bVar25 = (byte)((ulong)uVar70 >> 0x38);
      uVar28 = (undefined1)((ulong)uVar63 >> 8);
      uVar10 = CONCAT12(uVar28,(short)uVar63) & 0xff00ff;
      bVar64 = (byte)((ulong)uVar63 >> 0x10);
      bVar65 = (byte)((ulong)uVar63 >> 0x18);
      bVar66 = (byte)((ulong)uVar63 >> 0x20);
      bVar67 = (byte)((ulong)uVar63 >> 0x28);
      bVar68 = (byte)((ulong)uVar63 >> 0x30);
      bVar69 = (byte)((ulong)uVar63 >> 0x38);
      bVar55 = (byte)((ulong)uVar54 >> 8);
      bVar56 = (byte)((ulong)uVar54 >> 0x10);
      bVar57 = (byte)((ulong)uVar54 >> 0x18);
      bVar58 = (byte)((ulong)uVar54 >> 0x20);
      bVar59 = (byte)((ulong)uVar54 >> 0x28);
      bVar60 = (byte)((ulong)uVar54 >> 0x30);
      bVar61 = (byte)((ulong)uVar54 >> 0x38);
      uVar11 = CONCAT12(uVar28,(short)uVar63) & 0xff00ff;
      uVar12 = CONCAT12((char)((ulong)uVar71 >> 8),(short)uVar71) & 0xff00ff;
      uVar13 = CONCAT12(bVar19,(short)uVar70) & 0xff00ff;
      uVar28 = (undefined1)((ulong)uVar72 >> 8);
      uVar14 = CONCAT12(uVar28,(short)uVar72) & 0xff00ff;
      bVar73 = (byte)((ulong)uVar72 >> 0x10);
      bVar74 = (byte)((ulong)uVar72 >> 0x18);
      bVar75 = (byte)((ulong)uVar72 >> 0x20);
      bVar76 = (byte)((ulong)uVar72 >> 0x28);
      bVar77 = (byte)((ulong)uVar72 >> 0x30);
      bVar78 = (byte)((ulong)uVar72 >> 0x38);
      uVar15 = CONCAT12(uVar28,(short)uVar72) & 0xff00ff;
      sVar3 = (((short)uVar10 - (ushort)(byte)uVar54) - (short)uVar13) +
              ((short)uVar9 - (ushort)(byte)uVar4) * 2 + (short)uVar15;
      sVar5 = (((ushort)(byte)(uVar10 >> 0x10) - (ushort)bVar55) - (ushort)(byte)(uVar13 >> 0x10)) +
              ((ushort)(byte)(uVar9 >> 0x10) - (ushort)(byte)((ulong)uVar4 >> 8)) * 2 +
              (ushort)(byte)(uVar15 >> 0x10);
      uVar28 = (undefined1)sVar5;
      uVar30 = (undefined1)((ushort)sVar5 >> 8);
      sVar5 = (((ushort)bVar64 - (ushort)bVar56) - (ushort)bVar20) +
              ((ushort)(byte)((ulong)uVar7 >> 0x10) - (ushort)(byte)((ulong)uVar4 >> 0x10)) * 2 +
              (ushort)bVar73;
      uVar32 = (undefined1)sVar5;
      uVar34 = (undefined1)((ushort)sVar5 >> 8);
      sVar5 = (((ushort)bVar65 - (ushort)bVar57) - (ushort)bVar21) +
              ((ushort)(byte)((ulong)uVar7 >> 0x18) - (ushort)(byte)((ulong)uVar4 >> 0x18)) * 2 +
              (ushort)bVar74;
      uVar36 = (undefined1)sVar5;
      uVar38 = (undefined1)((ushort)sVar5 >> 8);
      sVar5 = ((ushort)(byte)uVar70 - ((short)uVar11 + (ushort)(byte)uVar54)) + (short)uVar14 +
              ((short)uVar12 - (ushort)(byte)uVar62) * 2;
      sVar8 = ((ushort)bVar19 - ((ushort)(byte)(uVar11 >> 0x10) + (ushort)bVar55)) +
              (ushort)(byte)(uVar14 >> 0x10) +
              ((ushort)(byte)(uVar12 >> 0x10) - (ushort)(byte)((ulong)uVar62 >> 8)) * 2;
      uVar42 = (undefined1)sVar8;
      uVar44 = (undefined1)((ushort)sVar8 >> 8);
      sVar8 = ((ushort)bVar20 - ((ushort)bVar64 + (ushort)bVar56)) + (ushort)bVar73 +
              ((ushort)(byte)((ulong)uVar71 >> 0x10) - (ushort)(byte)((ulong)uVar62 >> 0x10)) * 2;
      uVar46 = (undefined1)sVar8;
      uVar48 = (undefined1)((ushort)sVar8 >> 8);
      sVar8 = ((ushort)bVar21 - ((ushort)bVar65 + (ushort)bVar57)) + (ushort)bVar74 +
              ((ushort)(byte)((ulong)uVar71 >> 0x18) - (ushort)(byte)((ulong)uVar62 >> 0x18)) * 2;
      uVar50 = (undefined1)sVar8;
      uVar52 = (undefined1)((ushort)sVar8 >> 8);
      auVar2[2] = uVar28;
      auVar2._0_2_ = sVar3;
      auVar2[3] = uVar30;
      auVar2[4] = uVar32;
      auVar2[5] = uVar34;
      auVar2[6] = uVar36;
      auVar2[7] = uVar38;
      auVar2._8_2_ = (((ushort)bVar66 - (ushort)bVar58) - (ushort)bVar22) +
                     ((ushort)(byte)((ulong)uVar7 >> 0x20) - (ushort)(byte)((ulong)uVar4 >> 0x20)) *
                     2 + (ushort)bVar75;
      auVar2._10_2_ =
           (((ushort)bVar67 - (ushort)bVar59) - (ushort)bVar23) +
           ((ushort)(byte)((ulong)uVar7 >> 0x28) - (ushort)(byte)((ulong)uVar4 >> 0x28)) * 2 +
           (ushort)bVar76;
      auVar2._12_2_ =
           (((ushort)bVar68 - (ushort)bVar60) - (ushort)bVar24) +
           ((ushort)(byte)((ulong)uVar7 >> 0x30) - (ushort)(byte)((ulong)uVar4 >> 0x30)) * 2 +
           (ushort)bVar77;
      auVar2._14_2_ =
           (((ushort)bVar69 - (ushort)bVar61) - (ushort)bVar25) +
           ((ushort)(byte)((ulong)uVar7 >> 0x38) - (ushort)(byte)((ulong)uVar4 >> 0x38)) * 2 +
           (ushort)bVar78;
      uVar4 = NEON_sqrshrn2(CONCAT17(uVar38,CONCAT16(uVar36,CONCAT15(uVar34,CONCAT14(uVar32,CONCAT13
                                                  (uVar30,CONCAT12(uVar28,sVar3)))))),auVar2,3,2);
      cVar26 = (char)uVar4;
      cVar27 = (char)((ulong)uVar4 >> 8);
      cVar29 = (char)((ulong)uVar4 >> 0x10);
      cVar31 = (char)((ulong)uVar4 >> 0x18);
      cVar33 = (char)((ulong)uVar4 >> 0x20);
      cVar35 = (char)((ulong)uVar4 >> 0x28);
      cVar37 = (char)((ulong)uVar4 >> 0x30);
      cVar39 = (char)((ulong)uVar4 >> 0x38);
      auVar6[2] = uVar42;
      auVar6._0_2_ = sVar5;
      auVar6[3] = uVar44;
      auVar6[4] = uVar46;
      auVar6[5] = uVar48;
      auVar6[6] = uVar50;
      auVar6[7] = uVar52;
      auVar6._8_2_ = ((ushort)bVar22 - ((ushort)bVar66 + (ushort)bVar58)) + (ushort)bVar75 +
                     ((ushort)(byte)((ulong)uVar71 >> 0x20) - (ushort)(byte)((ulong)uVar62 >> 0x20))
                     * 2;
      auVar6._10_2_ =
           ((ushort)bVar23 - ((ushort)bVar67 + (ushort)bVar59)) + (ushort)bVar76 +
           ((ushort)(byte)((ulong)uVar71 >> 0x28) - (ushort)(byte)((ulong)uVar62 >> 0x28)) * 2;
      auVar6._12_2_ =
           ((ushort)bVar24 - ((ushort)bVar68 + (ushort)bVar60)) + (ushort)bVar77 +
           ((ushort)(byte)((ulong)uVar71 >> 0x30) - (ushort)(byte)((ulong)uVar62 >> 0x30)) * 2;
      auVar6._14_2_ =
           ((ushort)bVar25 - ((ushort)bVar69 + (ushort)bVar61)) + (ushort)bVar78 +
           ((ushort)(byte)((ulong)uVar71 >> 0x38) - (ushort)(byte)((ulong)uVar62 >> 0x38)) * 2;
      uVar4 = NEON_sqrshrn2(CONCAT17(uVar52,CONCAT16(uVar50,CONCAT15(uVar48,CONCAT14(uVar46,CONCAT13
                                                  (uVar44,CONCAT12(uVar42,sVar5)))))),auVar6,3,2);
      cVar40 = (char)uVar4;
      cVar41 = (char)((ulong)uVar4 >> 8);
      cVar43 = (char)((ulong)uVar4 >> 0x10);
      cVar45 = (char)((ulong)uVar4 >> 0x18);
      cVar47 = (char)((ulong)uVar4 >> 0x20);
      cVar49 = (char)((ulong)uVar4 >> 0x28);
      cVar51 = (char)((ulong)uVar4 >> 0x30);
      cVar53 = (char)((ulong)uVar4 >> 0x38);
      bVar16 = uVar17 < param_3;
      uVar17 = uVar17 + 8;
      param_5[1] = CONCAT26((short)cVar39 * (short)cVar39,
                            CONCAT24((short)cVar37 * (short)cVar37,
                                     CONCAT22((short)cVar35 * (short)cVar35,
                                              (short)cVar33 * (short)cVar33)));
      *param_5 = CONCAT26((short)cVar31 * (short)cVar31,
                          CONCAT24((short)cVar29 * (short)cVar29,
                                   CONCAT22((short)cVar27 * (short)cVar27,
                                            (short)cVar26 * (short)cVar26)));
      param_6[1] = CONCAT26((short)cVar53 * (short)cVar53,
                            CONCAT24((short)cVar51 * (short)cVar51,
                                     CONCAT22((short)cVar49 * (short)cVar49,
                                              (short)cVar47 * (short)cVar47)));
      *param_6 = CONCAT26((short)cVar45 * (short)cVar45,
                          CONCAT24((short)cVar43 * (short)cVar43,
                                   CONCAT22((short)cVar41 * (short)cVar41,
                                            (short)cVar40 * (short)cVar40)));
      param_7[1] = CONCAT26((short)cVar39 * (short)cVar53,
                            CONCAT24((short)cVar37 * (short)cVar51,
                                     CONCAT22((short)cVar35 * (short)cVar49,
                                              (short)cVar33 * (short)cVar47)));
      *param_7 = CONCAT17((char)((ushort)((short)cVar31 * (short)cVar45) >> 8),
                          CONCAT16((char)((short)cVar31 * (short)cVar45),
                                   CONCAT15((char)((ushort)((short)cVar29 * (short)cVar43) >> 8),
                                            CONCAT14((char)((short)cVar29 * (short)cVar43),
                                                     CONCAT13((char)((ushort)((short)cVar27 *
                                                                             (short)cVar41) >> 8),
                                                              CONCAT12((char)((short)cVar27 *
                                                                             (short)cVar41),
                                                                       (short)cVar26 * (short)cVar40
                                                                      ))))));
      param_1 = param_1 + 1;
      param_5 = param_5 + 2;
      param_6 = param_6 + 2;
      param_7 = param_7 + 2;
    } while (bVar16);
  }
  return;
}


// ==== 017be878  FUN_017be878  size=772

undefined8
FUN_017be878(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  uVar2 = FUN_0185b60c(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2));
  if ((((uVar2 & 1) == 0) || ((*(ulong *)(param_1 + 2) & 0xff00000000) != 0x100000000)) ||
     (param_1[4] != param_2[4])) goto switchD_017be910_default;
  uVar4 = (uint)(*(ulong *)(param_1 + 2) >> 0x18) & 0xff;
  if (uVar4 == 10) {
    uVar1 = FUN_0185b134();
    switch(uVar1) {
    case 1:
      FUN_017beb7c(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 2:
      FUN_017bee4c(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 3:
      FUN_017bf004(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 4:
      FUN_017bf1bc(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    default:
      goto switchD_017be910_default;
    }
    goto LAB_017beb74;
  }
  if (uVar4 == 1) {
    uVar1 = FUN_0185b134();
    switch(uVar1) {
    case 1:
      FUN_017c3b14(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 2:
      FUN_017c42c8(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 3:
      FUN_017c4b28(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    case 4:
      FUN_017c5668(*(undefined8 *)(*(long *)(param_1 + 6) + 8),*param_1,param_1[1],param_3,param_4,
                   *(undefined8 *)(*(long *)(param_2 + 6) + 0x10),param_6,*param_2,param_2[1],
                   *(undefined4 *)(*(long *)(param_1 + 6) + 0x28),
                   *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),param_5);
      break;
    default:
      goto switchD_017be910_default;
    }
LAB_017beb74:
    uVar3 = 1;
  }
  else {
switchD_017be910_default:
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 017beb7c  FUN_017beb7c  size=720

void FUN_017beb7c(long param_1,uint param_2,uint param_3,float *param_4,long **param_5,long param_6,
                 int *param_7,uint param_8,uint param_9,int param_10,int param_11,long param_12)

{
  float *pfVar1;
  uint uVar2;
  long **pplVar3;
  ulong uVar4;
  undefined *puVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  long *local_58;
  
  fVar12 = *param_4;
  fVar13 = param_4[3];
  fVar17 = param_4[4];
  fVar16 = (float)*param_7;
  fVar15 = (float)param_7[1];
  fStack_7c = param_4[6] * 0.0;
  local_88 = fVar13 + fVar12 * 0.0 + fStack_7c;
  fStack_7c = fVar12 + fVar13 * 0.0 + fStack_7c;
  fVar14 = param_4[1];
  local_70 = fVar12 + fVar16 * fVar13 * fVar15 + param_4[6];
  local_78 = param_4[7] * 0.0;
  fStack_84 = fVar17 + fVar14 * 0.0 + local_78;
  fStack_6c = fVar14 + fVar16 * fVar17 * fVar15 + param_4[7];
  fVar12 = param_4[2];
  fVar13 = param_4[5];
  local_78 = fVar14 + fVar17 * 0.0 + local_78;
  fStack_74 = param_4[8] * 0.0;
  local_80 = fVar13 + fVar12 * 0.0 + fStack_74;
  fStack_74 = fVar12 + fVar13 * 0.0 + fStack_74;
  local_68 = fVar12 + fVar16 * fVar13 * fVar15 + param_4[8];
  if (param_12 == 0) {
    local_58 = (long *)((ulong)local_58 & 0xffffffff00000000);
    if (param_9 != 0) {
      pplVar3 = &local_58;
      if (param_5 != (long **)0x0) {
        pplVar3 = param_5;
      }
      if (param_8 != 0) {
        uVar7 = 0;
        do {
          fVar12 = (float)(uVar7 & 0xffffffff);
          uVar8 = 0;
          pfVar9 = (float *)(param_6 + (ulong)((param_11 + param_8) * (int)uVar7) * 4);
          do {
            while( true ) {
              fVar14 = (float)uVar8;
              fVar15 = 1.0 / (local_80 + fVar14 * (fStack_74 + fVar12 * local_68));
              fVar13 = (fStack_84 + fVar14 * (local_78 + fVar12 * fStack_6c)) * fVar15;
              if ((((fVar13 < (float)param_3) && (0.0 <= fVar13)) &&
                  (fVar15 = (local_88 + fVar14 * (fStack_7c + fVar12 * local_70)) * fVar15,
                  0.0 <= fVar15)) && (fVar15 < (float)param_2)) break;
              *pfVar9 = *(float *)pplVar3;
              uVar8 = uVar8 + 1;
              pfVar9 = pfVar9 + 1;
              if (param_8 == uVar8) goto LAB_017bed20;
            }
            uVar11 = (uint)fVar13;
            uVar10 = (uint)fVar15;
            uVar2 = param_10 + param_2;
            if (param_3 <= uVar11 + 1) {
              uVar2 = 0;
            }
            bVar6 = uVar10 + 1 < param_2;
            pfVar1 = (float *)(param_1 + (ulong)((param_10 + param_2) * uVar11) * 4 +
                              (ulong)uVar10 * 4);
            fVar15 = fVar15 - (float)uVar10;
            fVar13 = fVar13 - (float)uVar11;
            uVar4 = (ulong)uVar2;
            if (bVar6) {
              uVar2 = uVar2 + 1;
            }
            *pfVar9 = fVar15 * fVar13 +
                      pfVar1[uVar2] *
                      (fVar13 * (1.0 - fVar15) +
                      pfVar1[uVar4] *
                      ((1.0 - fVar15) * (1.0 - fVar13) +
                      *pfVar1 * fVar15 * (1.0 - fVar13) * pfVar1[bVar6])) + 0.0;
            uVar8 = uVar8 + 1;
            pfVar9 = pfVar9 + 1;
          } while (param_8 != uVar8);
LAB_017bed20:
          uVar7 = uVar7 + 1;
        } while (uVar7 != param_9);
      }
    }
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(uint *)(local_58 + 2) = param_2;
    *(uint *)((long)local_58 + 0x14) = param_3;
    local_58[5] = param_6;
    *(uint *)(local_58 + 6) = param_8;
    *(uint *)((long)local_58 + 0x34) = param_9;
    *(int *)(local_58 + 7) = param_10;
    *(int *)((long)local_58 + 0x3c) = param_11;
    local_58[8] = 0;
    puVar5 = PTR_DAT_019a95d0;
    local_58[3] = (long)&local_88;
    local_58[4] = (long)param_5;
    local_58[10] = (long)FUN_017c5fa4;
    *local_58 = (long)(puVar5 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017bee4c  FUN_017bee4c  size=440

void FUN_017bee4c(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar3 = (float)param_7[1];
  fVar2 = (float)*param_7;
  fVar6 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar4 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar11 = (float)((ulong)*param_4 >> 0x20);
  fVar9 = (float)*param_4;
  fVar7 = (float)param_4[3];
  fStack_7c = fVar7 * 0.0;
  fVar8 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar8 * 0.0;
  fStack_84 = fVar11 + fVar6 * 0.0 + local_78;
  local_88 = fVar9 + fVar4 * 0.0 + fStack_7c;
  fVar10 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar4 + fVar9 * 0.0 + fStack_7c;
  fVar5 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar6 * fVar3 + fVar11 * fVar2 + fVar8,fVar4 * fVar3 + fVar9 * fVar2 + fVar7);
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar6 + fVar11 * 0.0 + local_78;
  local_80 = fVar10 + fVar5 * 0.0 + fStack_74;
  fStack_74 = fVar5 + fVar10 * 0.0 + fStack_74;
  local_68 = fVar5 + fVar2 * fVar10 * fVar3 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    FUN_017c61d4(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,param_11
                 ,0,param_9);
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 2) = param_2;
    *(undefined4 *)((long)local_58 + 0x14) = param_3;
    local_58[5] = param_6;
    *(undefined4 *)(local_58 + 6) = param_8;
    *(undefined4 *)((long)local_58 + 0x34) = param_9;
    *(undefined4 *)(local_58 + 7) = param_10;
    *(undefined4 *)((long)local_58 + 0x3c) = param_11;
    local_58[8] = 0;
    puVar1 = PTR_DAT_019a95d0;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)FUN_017c61d4;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017bf004  FUN_017bf004  size=440

void FUN_017bf004(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar3 = (float)param_7[1];
  fVar2 = (float)*param_7;
  fVar6 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar4 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar11 = (float)((ulong)*param_4 >> 0x20);
  fVar9 = (float)*param_4;
  fVar7 = (float)param_4[3];
  fStack_7c = fVar7 * 0.0;
  fVar8 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar8 * 0.0;
  fStack_84 = fVar11 + fVar6 * 0.0 + local_78;
  local_88 = fVar9 + fVar4 * 0.0 + fStack_7c;
  fVar10 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar4 + fVar9 * 0.0 + fStack_7c;
  fVar5 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar6 * fVar3 + fVar11 * fVar2 + fVar8,fVar4 * fVar3 + fVar9 * fVar2 + fVar7);
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar6 + fVar11 * 0.0 + local_78;
  local_80 = fVar10 + fVar5 * 0.0 + fStack_74;
  fStack_74 = fVar5 + fVar10 * 0.0 + fStack_74;
  local_68 = fVar5 + fVar2 * fVar10 * fVar3 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    FUN_017c6394(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,param_11
                 ,0,param_9);
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 2) = param_2;
    *(undefined4 *)((long)local_58 + 0x14) = param_3;
    local_58[5] = param_6;
    *(undefined4 *)(local_58 + 6) = param_8;
    *(undefined4 *)((long)local_58 + 0x34) = param_9;
    *(undefined4 *)(local_58 + 7) = param_10;
    *(undefined4 *)((long)local_58 + 0x3c) = param_11;
    local_58[8] = 0;
    puVar1 = PTR_DAT_019a95d0;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)FUN_017c6394;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017bf1bc  FUN_017bf1bc  size=440

void FUN_017bf1bc(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar3 = (float)param_7[1];
  fVar2 = (float)*param_7;
  fVar6 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar4 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar11 = (float)((ulong)*param_4 >> 0x20);
  fVar9 = (float)*param_4;
  fVar7 = (float)param_4[3];
  fStack_7c = fVar7 * 0.0;
  fVar8 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar8 * 0.0;
  fStack_84 = fVar11 + fVar6 * 0.0 + local_78;
  local_88 = fVar9 + fVar4 * 0.0 + fStack_7c;
  fVar10 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar4 + fVar9 * 0.0 + fStack_7c;
  fVar5 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar6 * fVar3 + fVar11 * fVar2 + fVar8,fVar4 * fVar3 + fVar9 * fVar2 + fVar7);
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar6 + fVar11 * 0.0 + local_78;
  local_80 = fVar10 + fVar5 * 0.0 + fStack_74;
  fStack_74 = fVar5 + fVar10 * 0.0 + fStack_74;
  local_68 = fVar5 + fVar2 * fVar10 * fVar3 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    FUN_017c6594(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,param_11
                 ,0,param_9);
  }
  else {
    local_58 = (long *)FUN_0068b3fc(0x58);
    *(undefined4 *)(local_58 + 2) = param_2;
    *(undefined4 *)((long)local_58 + 0x14) = param_3;
    local_58[5] = param_6;
    *(undefined4 *)(local_58 + 6) = param_8;
    *(undefined4 *)((long)local_58 + 0x34) = param_9;
    *(undefined4 *)(local_58 + 7) = param_10;
    *(undefined4 *)((long)local_58 + 0x3c) = param_11;
    local_58[8] = 0;
    puVar1 = PTR_DAT_019a95d0;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)FUN_017c6594;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017bf374  FUN_017bf374  size=480

void FUN_017bf374(long param_1,long param_2,int param_3,uint param_4,uint *param_5,byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint3 uVar8;
  uint3 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  ushort uVar19;
  ushort uVar20;
  undefined8 uVar18;
  undefined8 uVar21;
  ushort uVar23;
  ushort uVar24;
  undefined8 uVar22;
  undefined8 uVar25;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar12 = (ulong)param_4;
    lVar11 = 0;
    uVar13 = uVar12 & 0xfffffff0;
    lVar14 = param_2;
    pbVar15 = param_6;
    do {
      uVar5 = *param_5;
      uVar16 = 0;
      pbVar1 = (byte *)(param_1 + (ulong)uVar5);
      pbVar2 = (byte *)(param_1 + (ulong)(uVar5 + param_4));
      if (param_4 < 8) goto LAB_017bf510;
      pbVar3 = (byte *)(param_2 + lVar11 * uVar12);
      pbVar4 = (byte *)(param_2 + lVar11 * uVar12 + uVar12);
      if (pbVar3 < (byte *)(param_1 + uVar12 + (ulong)(uVar5 + param_4)) && pbVar2 < pbVar4)
      goto LAB_017bf510;
      if (pbVar3 < (byte *)(param_1 + uVar12 + (ulong)uVar5) && pbVar1 < pbVar4) goto LAB_017bf510;
      if (pbVar3 < param_6 + lVar11 * 2 + 2 && pbVar15 + 1 < pbVar4) goto LAB_017bf510;
      if (param_4 < 0x10) {
        uVar10 = 0;
LAB_017bf458:
        do {
          bVar6 = *pbVar15;
          uVar18 = *(undefined8 *)(pbVar2 + uVar10);
          bVar7 = pbVar15[1];
          auVar17 = NEON_umull(CONCAT17(bVar6,CONCAT16(bVar6,CONCAT15(bVar6,CONCAT14(bVar6,CONCAT13(
                                                  bVar6,CONCAT12(bVar6,CONCAT11(bVar6,bVar6))))))),
                               *(undefined8 *)(pbVar1 + uVar10),1);
          uVar8 = CONCAT12(bVar7,CONCAT11(bVar7,bVar7)) & 0xff00ff;
          *(ulong *)(lVar14 + uVar10) =
               CONCAT17((char)((ushort)(auVar17._14_2_ +
                                        (ushort)bVar7 * (ushort)(byte)((ulong)uVar18 >> 0x38) + 0x40
                                       ) >> 7),
                        CONCAT16((char)((ushort)(auVar17._12_2_ +
                                                 (ushort)bVar7 *
                                                 (ushort)(byte)((ulong)uVar18 >> 0x30) + 0x40) >> 7)
                                 ,CONCAT15((char)((ushort)(auVar17._10_2_ +
                                                           (ushort)bVar7 *
                                                           (ushort)(byte)((ulong)uVar18 >> 0x28) +
                                                          0x40) >> 7),
                                           CONCAT14((char)((ushort)(auVar17._8_2_ +
                                                                    (ushort)bVar7 *
                                                                    (ushort)(byte)((ulong)uVar18 >>
                                                                                  0x20) + 0x40) >> 7
                                                          ),CONCAT13((char)((ushort)(auVar17._6_2_ +
                                                                                     (ushort)bVar7 *
                                                                                     (ushort)(byte)(
                                                  (ulong)uVar18 >> 0x18) + 0x40) >> 7),
                                                  CONCAT12((char)((ushort)(auVar17._4_2_ +
                                                                           (ushort)bVar7 *
                                                                           (ushort)(byte)((ulong)
                                                  uVar18 >> 0x10) + 0x40) >> 7),
                                                  CONCAT11((char)((ushort)(auVar17._2_2_ +
                                                                           (ushort)(byte)(uVar8 >> 
                                                  0x10) * (ushort)(byte)((ulong)uVar18 >> 8) + 0x40)
                                                  >> 7),(char)((ushort)(auVar17._0_2_ +
                                                                        (short)uVar8 *
                                                                        (ushort)(byte)uVar18 + 0x40)
                                                              >> 7))))))));
          uVar10 = uVar10 + 8;
          uVar16 = uVar12 & 0xfffffff8;
        } while ((uVar12 & 0xfffffff8) != uVar10);
        for (; uVar16 != uVar12; uVar16 = uVar16 + 1) {
LAB_017bf510:
          *(char *)(lVar14 + uVar16) =
               (char)((uint)pbVar15[1] * (uint)pbVar2[uVar16] +
                      (uint)*pbVar15 * (uint)pbVar1[uVar16] + 0x40 >> 7);
        }
      }
      else {
        bVar6 = *pbVar15;
        uVar16 = 0;
        bVar7 = pbVar15[1];
        do {
          uVar25 = *(undefined8 *)(pbVar2 + uVar16 + 8);
          uVar22 = *(undefined8 *)(pbVar2 + uVar16);
          uVar21 = *(undefined8 *)(pbVar1 + uVar16 + 8);
          uVar18 = *(undefined8 *)(pbVar1 + uVar16);
          uVar8 = CONCAT12((char)((ulong)uVar25 >> 8),(short)uVar25) & 0xff00ff;
          uVar9 = CONCAT12((char)((ulong)uVar21 >> 8),(short)uVar21) & 0xff00ff;
          uVar19 = (ushort)bVar7 * (ushort)(byte)(uVar8 >> 0x10) +
                   (ushort)bVar6 * (ushort)(byte)(uVar9 >> 0x10) + 0x40;
          uVar20 = (ushort)bVar7 * (ushort)(byte)((ulong)uVar25 >> 0x10) +
                   (ushort)bVar6 * (ushort)(byte)((ulong)uVar21 >> 0x10) + 0x40;
          uVar23 = (ushort)bVar7 * (ushort)(byte)((ulong)uVar22 >> 8) +
                   (ushort)bVar6 * (ushort)(byte)((ulong)uVar18 >> 8) + 0x40;
          uVar24 = (ushort)bVar7 * (ushort)(byte)((ulong)uVar22 >> 0x10) +
                   (ushort)bVar6 * (ushort)(byte)((ulong)uVar18 >> 0x10) + 0x40;
          ((undefined8 *)(lVar14 + uVar16))[1] =
               CONCAT17((char)((ushort)((ushort)bVar7 * (ushort)(byte)((ulong)uVar25 >> 0x38) +
                                        (ushort)bVar6 * (ushort)(byte)((ulong)uVar21 >> 0x38) + 0x40
                                       ) >> 7),
                        CONCAT16((char)((ushort)((ushort)bVar7 *
                                                 (ushort)(byte)((ulong)uVar25 >> 0x30) +
                                                 (ushort)bVar6 *
                                                 (ushort)(byte)((ulong)uVar21 >> 0x30) + 0x40) >> 7)
                                 ,CONCAT15((char)((ushort)((ushort)bVar7 *
                                                           (ushort)(byte)((ulong)uVar25 >> 0x28) +
                                                           (ushort)bVar6 *
                                                           (ushort)(byte)((ulong)uVar21 >> 0x28) +
                                                          0x40) >> 7),
                                           CONCAT14((char)((ushort)((ushort)bVar7 *
                                                                    (ushort)(byte)((ulong)uVar25 >>
                                                                                  0x20) +
                                                                    (ushort)bVar6 *
                                                                    (ushort)(byte)((ulong)uVar21 >>
                                                                                  0x20) + 0x40) >> 7
                                                          ),CONCAT13((char)((ushort)((ushort)bVar7 *
                                                                                     (ushort)(byte)(
                                                  (ulong)uVar25 >> 0x18) +
                                                  (ushort)bVar6 *
                                                  (ushort)(byte)((ulong)uVar21 >> 0x18) + 0x40) >> 7
                                                  ),CONCAT12((char)(uVar20 >> 7),
                                                             CONCAT11((char)(uVar19 >> 7),
                                                                      (char)(((ulong)CONCAT24(uVar20
                                                  ,CONCAT22(uVar19,(ushort)bVar7 * (short)uVar8 +
                                                                   (ushort)bVar6 * (short)uVar9 +
                                                                   0x40)) & 0xff80) >> 7))))))));
          *(undefined8 *)(lVar14 + uVar16) =
               CONCAT17((char)((ushort)((ushort)bVar7 * (ushort)(byte)((ulong)uVar22 >> 0x38) +
                                        (ushort)bVar6 * (ushort)(byte)((ulong)uVar18 >> 0x38) + 0x40
                                       ) >> 7),
                        CONCAT16((char)((ushort)((ushort)bVar7 *
                                                 (ushort)(byte)((ulong)uVar22 >> 0x30) +
                                                 (ushort)bVar6 *
                                                 (ushort)(byte)((ulong)uVar18 >> 0x30) + 0x40) >> 7)
                                 ,CONCAT15((char)((ushort)((ushort)bVar7 *
                                                           (ushort)(byte)((ulong)uVar22 >> 0x28) +
                                                           (ushort)bVar6 *
                                                           (ushort)(byte)((ulong)uVar18 >> 0x28) +
                                                          0x40) >> 7),
                                           CONCAT14((char)((ushort)((ushort)bVar7 *
                                                                    (ushort)(byte)((ulong)uVar22 >>
                                                                                  0x20) +
                                                                    (ushort)bVar6 *
                                                                    (ushort)(byte)((ulong)uVar18 >>
                                                                                  0x20) + 0x40) >> 7
                                                          ),CONCAT13((char)((ushort)((ushort)bVar7 *
                                                                                     (ushort)(byte)(
                                                  (ulong)uVar22 >> 0x18) +
                                                  (ushort)bVar6 *
                                                  (ushort)(byte)((ulong)uVar18 >> 0x18) + 0x40) >> 7
                                                  ),CONCAT12((char)(uVar24 >> 7),
                                                             CONCAT11((char)(uVar23 >> 7),
                                                                      (char)(((ulong)CONCAT24(uVar24
                                                  ,CONCAT22(uVar23,(ushort)bVar7 *
                                                                   (ushort)(byte)uVar22 +
                                                                   (ushort)bVar6 *
                                                                   (ushort)(byte)uVar18 + 0x40)) &
                                                  0xff80) >> 7))))))));
          uVar16 = uVar16 + 0x10;
        } while (uVar13 != uVar16);
        if (uVar13 != uVar12) {
          uVar10 = uVar13;
          uVar16 = uVar13;
          if ((param_4 >> 3 & 1) == 0) goto LAB_017bf510;
          goto LAB_017bf458;
        }
      }
      lVar11 = lVar11 + 1;
      lVar14 = lVar14 + uVar12;
      param_5 = param_5 + 1;
      pbVar15 = pbVar15 + 2;
    } while ((int)lVar11 != param_3);
  }
  return;
}


// ==== 017bf554  FUN_017bf554  size=1224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017bf554(double param_1,double param_2,long param_3,long param_4,uint param_5,int param_6,
                 uint param_7,int param_8,uint param_9,int param_10,int param_11,uint param_12,
                 int param_13)

{
  code *pcVar1;
  void *__dest;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  bool bVar11;
  bool bVar12;
  void *__ptr;
  undefined1 (*__src) [16];
  undefined1 (*pauVar13) [16];
  char cVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined8 *__dest_00;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  int iVar29;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int iVar36;
  undefined8 uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  undefined1 auVar42 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  long local_b8;
  code *local_b0;
  void *local_a0;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  
  if (param_5 == param_7) {
    __dest_00 = (undefined8 *)0x0;
    local_b0 = (code *)0x0;
    bVar11 = true;
  }
  else {
    pcVar1 = FUN_017bfbc4;
    if (param_9 != 4) {
      pcVar1 = (code *)PTR_FUN_019a95d8;
    }
    uVar22 = (param_5 + 1) * param_9;
    local_b0 = FUN_017bfa1c;
    if (param_9 != 1) {
      local_b0 = pcVar1;
    }
    if (uVar22 == 0) {
      __dest_00 = (undefined8 *)0x0;
    }
    else {
      __dest_00 = (undefined8 *)malloc((ulong)uVar22 + 1);
    }
    if (param_7 != 0) {
      __ptr = malloc((ulong)param_7 * 4 + 4);
      local_b8 = 0;
      if (__ptr != (void *)0x0) {
        local_b8 = (long)__ptr + ((ulong)(uint)-(int)__ptr & 3);
      }
      if (param_7 << 1 == 0) {
        local_a0 = (void *)0x0;
        if (local_b8 != 0) goto LAB_017bf668;
LAB_017bf7e8:
        local_b8 = 0;
      }
      else {
        local_a0 = malloc((ulong)(param_7 << 1 | 1));
        if (local_b8 == 0) goto LAB_017bf7e8;
LAB_017bf668:
        iVar20 = (int)(param_1 * 65536.0 + 0.5);
        iVar39 = param_5 - 1;
        iVar21 = (int)((param_1 * 0.5 + -0.5) * 65536.0 + 0.5);
        uVar18 = 0;
        auVar26._4_4_ = iVar39;
        auVar26._0_4_ = iVar39;
        auVar26._8_4_ = iVar39;
        auVar26._12_4_ = iVar39;
        uVar22 = 0x40;
        uVar25 = _DAT_00414930;
        uVar37 = _UNK_00414938;
        iVar39 = iVar21;
        iVar40 = iVar21;
        iVar41 = iVar21;
        iVar29 = _DAT_0040fd20;
        iVar31 = _UNK_0040fd24;
        iVar32 = _UNK_0040fd28;
        iVar33 = _UNK_0040fd2c;
        do {
          uVar5 = uVar18 + 8;
          iVar36 = (int)((ulong)uVar25 >> 0x20);
          iVar38 = (int)((ulong)uVar37 >> 0x20);
          if (param_7 < uVar5) {
            iVar6 = uVar18 - (param_7 - 8);
            uVar25 = CONCAT44(iVar36 - iVar6,(int)uVar25 - iVar6);
            uVar37 = CONCAT44(iVar38 - iVar6,(int)uVar37 - iVar6);
            iVar29 = iVar29 - iVar6;
            iVar31 = iVar31 - iVar6;
            iVar32 = iVar32 - iVar6;
            iVar33 = iVar33 - iVar6;
            uVar24 = param_7 - 8;
            uVar5 = param_7;
          }
          else {
            uVar24 = uVar18;
            if (uVar22 <= uVar18) {
              iVar21 = (int)((param_1 * 0.5 + param_1 * (double)uVar18 + -0.5) * 65536.0 + 0.5);
              uVar22 = uVar18 + 0x40;
              uVar25 = CONCAT44(iVar36 + -0x40,(int)uVar25 + -0x40);
              uVar37 = CONCAT44(iVar38 + -0x40,(int)uVar37 + -0x40);
              iVar29 = iVar29 + -0x40;
              iVar31 = iVar31 + -0x40;
              iVar32 = iVar32 + -0x40;
              iVar33 = iVar33 + -0x40;
              iVar39 = iVar21;
              iVar40 = iVar21;
              iVar41 = iVar21;
            }
          }
          uVar18 = uVar5;
          iVar36 = (int)((ulong)uVar25 >> 0x20);
          iVar38 = (int)((ulong)uVar37 >> 0x20);
          auVar28._0_4_ = iVar21 + (int)uVar25 * iVar20;
          auVar28._4_4_ = iVar39 + iVar36 * iVar20;
          auVar28._8_4_ = iVar40 + (int)uVar37 * iVar20;
          auVar28._12_4_ = iVar41 + iVar38 * iVar20;
          auVar51._0_4_ = iVar21 + iVar29 * iVar20;
          auVar51._4_4_ = iVar39 + iVar31 * iVar20;
          auVar51._8_4_ = iVar40 + iVar32 * iVar20;
          auVar51._12_4_ = iVar41 + iVar33 * iVar20;
          auVar28 = NEON_smax(auVar28,ZEXT816(0),4);
          auVar34 = NEON_smax(auVar51,ZEXT816(0),4);
          auVar52._0_4_ = auVar28._0_4_ >> 0x10;
          auVar52._4_4_ = auVar28._4_4_ >> 0x10;
          auVar52._8_4_ = auVar28._8_4_ >> 0x10;
          auVar52._12_4_ = auVar28._12_4_ >> 0x10;
          auVar60._0_4_ = auVar34._0_4_ >> 0x10;
          auVar60._4_4_ = auVar34._4_4_ >> 0x10;
          auVar60._8_4_ = auVar34._8_4_ >> 0x10;
          auVar60._12_4_ = auVar34._12_4_ >> 0x10;
          auVar53 = NEON_umin(auVar52,auVar26,4);
          auVar61 = NEON_umin(auVar60,auVar26,4);
          auVar30._0_2_ = auVar28._0_2_;
          auVar30._2_2_ = auVar28._4_2_;
          auVar30._4_2_ = auVar28._8_2_;
          auVar30._6_2_ = auVar28._12_2_;
          auVar54._0_8_ = CONCAT44(auVar53._4_4_ * param_9,auVar53._0_4_ * param_9);
          auVar54._8_4_ = auVar53._8_4_ * param_9;
          auVar54._12_4_ = auVar53._12_4_ * param_9;
          puVar23 = (undefined8 *)(local_b8 + (ulong)uVar24 * 4);
          puVar23[1] = auVar54._8_8_;
          *puVar23 = auVar54._0_8_;
          piVar7 = (int *)(local_b8 + 0x10 + (ulong)uVar24 * 4);
          piVar7[4] = auVar61._8_4_ * param_9;
          piVar7[5] = auVar61._12_4_ * param_9;
          *piVar7 = auVar61._0_4_ * param_9;
          piVar7[1] = auVar61._4_4_ * param_9;
          auVar30._8_2_ = auVar34._0_2_;
          auVar30._10_2_ = auVar34._4_2_;
          auVar30._12_2_ = auVar34._8_2_;
          auVar30._14_2_ = auVar34._12_2_;
          auVar28 = NEON_urshr(auVar30,9,2);
          auVar34._8_8_ = auVar28._8_8_;
          auVar34._0_8_ = NEON_uqxtn(auVar28._0_8_,auVar28,2);
          cVar14 = (char)((ulong)auVar34._0_8_ >> 8);
          cVar45 = (char)((ulong)auVar34._0_8_ >> 0x10);
          cVar46 = (char)((ulong)auVar34._0_8_ >> 0x18);
          cVar47 = (char)((ulong)auVar34._0_8_ >> 0x20);
          cVar48 = (char)((ulong)auVar34._0_8_ >> 0x28);
          cVar49 = (char)((ulong)auVar34._0_8_ >> 0x30);
          cVar50 = (char)((ulong)auVar34._0_8_ >> 0x38);
          auVar9._1_13_ = auVar54._3_13_;
          auVar9[0] = -0x80 - cVar14;
          auVar57._0_4_ = auVar9._0_4_ << 0x10;
          auVar57._5_11_ = auVar54._5_11_;
          auVar57[4] = -0x80 - cVar45;
          auVar59._7_9_ = auVar54._7_9_;
          auVar59._0_6_ = auVar57._0_6_;
          auVar59[6] = -0x80 - cVar46;
          auVar55._2_14_ = auVar59._2_14_;
          auVar55[1] = (char)auVar34._0_8_;
          auVar55[0] = -0x80 - (char)auVar34._0_8_;
          auVar56._4_12_ = auVar59._4_12_;
          auVar56._0_3_ = auVar55._0_3_;
          auVar56[3] = cVar14;
          auVar58._6_10_ = auVar59._6_10_;
          auVar58._0_5_ = auVar56._0_5_;
          auVar58[5] = cVar45;
          auVar10._1_13_ = auVar34._3_13_;
          auVar10[0] = -0x80 - cVar48;
          auVar44._0_4_ = auVar10._0_4_ << 0x10;
          auVar44._5_11_ = auVar34._5_11_;
          auVar44[4] = -0x80 - cVar49;
          auVar53._7_9_ = auVar34._7_9_;
          auVar53._0_6_ = auVar44._0_6_;
          auVar53[6] = -0x80 - cVar50;
          auVar42._2_14_ = auVar53._2_14_;
          auVar42[1] = cVar47;
          auVar42[0] = -0x80 - cVar47;
          auVar43._4_12_ = auVar53._4_12_;
          auVar43._0_3_ = auVar42._0_3_;
          auVar43[3] = cVar48;
          auVar61._6_10_ = auVar53._6_10_;
          auVar61._0_5_ = auVar43._0_5_;
          auVar61[5] = cVar49;
          uVar25 = CONCAT44(iVar36 + 8,(int)uVar25 + 8);
          uVar37 = CONCAT44(iVar38 + 8,(int)uVar37 + 8);
          puVar23 = (undefined8 *)((long)local_a0 + (ulong)(uVar24 << 1));
          puVar23[1] = CONCAT17(cVar50,auVar61._0_7_);
          *puVar23 = CONCAT17(cVar46,auVar58._0_7_);
          iVar29 = iVar29 + 8;
          iVar31 = iVar31 + 8;
          iVar32 = iVar32 + 8;
          iVar33 = iVar33 + 8;
        } while (uVar18 < param_7);
      }
      bVar11 = false;
      goto joined_r0x017bf7fc;
    }
    bVar11 = false;
  }
  local_a0 = (void *)0x0;
  local_b8 = 0;
  __ptr = (void *)0x0;
joined_r0x017bf7fc:
  if (param_12 < param_13 + param_12) {
    uVar24 = param_13 + param_12;
    uVar18 = param_9 * param_5;
    uVar22 = param_11 + param_9 * param_7;
    uVar5 = param_6 - 1;
    __dest = (void *)((long)__dest_00 + (ulong)uVar18);
    puVar23 = (undefined8 *)(param_4 + (ulong)(uVar22 * param_12));
    do {
      uVar15 = (uint)(((float)param_12 + 0.5 + (float)param_2 * -0.5) * 65536.0);
      uVar17 = uVar5 * 0x10000;
      if ((int)uVar15 <= (int)(uVar5 * 0x10000)) {
        uVar17 = uVar15;
      }
      uVar4 = 0;
      if (-1 < (int)uVar15) {
        uVar4 = uVar17;
      }
      uVar15 = uVar4 >> 0x10;
      uVar4 = (uVar4 & 0xffff) + 0x100 >> 9;
      uVar17 = uVar5;
      if (uVar15 < uVar5) {
        uVar17 = uVar15 + 1;
      }
      pauVar13 = (undefined1 (*) [16])(param_3 + (ulong)(uVar15 * (uVar18 + param_10)));
      __src = pauVar13;
      if (((param_6 == param_8) || (__dest_00 != (undefined8 *)0x0 && uVar4 == 0)) ||
         ((__src = (undefined1 (*) [16])(param_3 + (ulong)(uVar17 * (uVar18 + param_10))),
          __dest_00 != (undefined8 *)0x0 && (uVar4 == 0x80)))) {
        memcpy(__dest_00,__src,(ulong)uVar18);
      }
      else if (uVar18 != 0) {
        cVar14 = (char)uVar4;
        uVar25 = CONCAT17(cVar14,CONCAT16(cVar14,CONCAT15(cVar14,CONCAT14(cVar14,CONCAT13(cVar14,
                                                  CONCAT12(cVar14,CONCAT11(cVar14,cVar14)))))));
        puVar16 = puVar23;
        if (!bVar11) {
          puVar16 = __dest_00;
        }
        uVar17 = 0x10;
        do {
          uVar19 = (ulong)(uVar17 - param_9 * param_5);
          bVar12 = uVar17 < uVar18;
          pauVar2 = (undefined1 (*) [16])((long)pauVar13 - uVar19);
          pauVar8 = (undefined1 (*) [16])((long)__src - uVar19);
          if (uVar17 <= uVar18) {
            pauVar2 = pauVar13;
            pauVar8 = __src;
          }
          pauVar13 = pauVar2 + 1;
          auVar26 = *pauVar2;
          __src = pauVar8 + 1;
          auVar28 = *pauVar8;
          puVar3 = (undefined8 *)((long)puVar16 - uVar19);
          if (uVar17 <= uVar18) {
            puVar3 = puVar16;
          }
          auVar30 = NEON_ext(auVar26,auVar26,8,1);
          auVar34 = NEON_umull(auVar28._0_8_,uVar25,1);
          auVar28 = NEON_ext(auVar28,auVar28,8,1);
          auVar35._0_2_ = auVar34._0_2_ + (ushort)auVar26[0] * (ushort)(byte)(0x80U - cVar14);
          auVar35._2_2_ = auVar34._2_2_ + (ushort)auVar26[1] * (ushort)(byte)(0x80U - cVar14);
          auVar35._4_2_ = auVar34._4_2_ + (ushort)auVar26[2] * (ushort)(byte)(0x80U - cVar14);
          auVar35._6_2_ = auVar34._6_2_ + (ushort)auVar26[3] * (ushort)(byte)(0x80U - cVar14);
          auVar35._8_2_ = auVar34._8_2_ + (ushort)auVar26[4] * (ushort)(byte)(0x80U - cVar14);
          auVar35._10_2_ = auVar34._10_2_ + (ushort)auVar26[5] * (ushort)(byte)(0x80U - cVar14);
          auVar35._12_2_ = auVar34._12_2_ + (ushort)auVar26[6] * (ushort)(byte)(0x80U - cVar14);
          auVar35._14_2_ = auVar34._14_2_ + (ushort)auVar26[7] * (ushort)(byte)(0x80U - cVar14);
          auVar26 = NEON_umull(auVar28._0_8_,uVar25,1);
          auVar27._0_2_ = auVar26._0_2_ + (ushort)auVar30[0] * (ushort)(byte)(0x80U - cVar14);
          auVar27._2_2_ = auVar26._2_2_ + (ushort)auVar30[1] * (ushort)(byte)(0x80U - cVar14);
          auVar27._4_2_ = auVar26._4_2_ + (ushort)auVar30[2] * (ushort)(byte)(0x80U - cVar14);
          auVar27._6_2_ = auVar26._6_2_ + (ushort)auVar30[3] * (ushort)(byte)(0x80U - cVar14);
          auVar27._8_2_ = auVar26._8_2_ + (ushort)auVar30[4] * (ushort)(byte)(0x80U - cVar14);
          auVar27._10_2_ = auVar26._10_2_ + (ushort)auVar30[5] * (ushort)(byte)(0x80U - cVar14);
          auVar27._12_2_ = auVar26._12_2_ + (ushort)auVar30[6] * (ushort)(byte)(0x80U - cVar14);
          auVar27._14_2_ = auVar26._14_2_ + (ushort)auVar30[7] * (ushort)(byte)(0x80U - cVar14);
          NEON_uqrshrn(auVar35,7,2);
          auVar26 = NEON_uqrshrn2(auVar27,7,2);
          puVar16 = puVar3 + 2;
          puVar3[1] = auVar26._8_8_;
          *puVar3 = auVar26._0_8_;
          uVar17 = uVar17 + 0x10;
        } while (bVar12);
      }
      if (!bVar11) {
        memcpy(__dest,(void *)((long)__dest - (ulong)param_9),(ulong)param_9);
        (*local_b0)(__dest_00,puVar23,param_7,param_9,local_b8,local_a0);
      }
      param_12 = param_12 + 1;
      puVar23 = (undefined8 *)((long)puVar23 + (ulong)uVar22);
    } while (param_12 != uVar24);
  }
  if (local_a0 != (void *)0x0) {
    free(local_a0);
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (__dest_00 == (undefined8 *)0x0) {
    return;
  }
  free(__dest_00);
  return;
}


// ==== 017c3b14  FUN_017c3b14  size=556

void FUN_017c3b14(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar4 = (float)param_7[1];
  fVar3 = (float)*param_7;
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar5 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar12 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = (float)*param_4;
  fVar8 = (float)param_4[3];
  fStack_7c = fVar8 * 0.0;
  fVar9 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar9 * 0.0;
  fStack_84 = fVar12 + fVar7 * 0.0 + local_78;
  local_88 = fVar10 + fVar5 * 0.0 + fStack_7c;
  fVar11 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar5 + fVar10 * 0.0 + fStack_7c;
  fVar6 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar7 * fVar4 + fVar12 * fVar3 + fVar9,fVar5 * fVar4 + fVar10 * fVar3 + fVar8)
  ;
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar7 + fVar12 * 0.0 + local_78;
  local_80 = fVar11 + fVar6 * 0.0 + fStack_74;
  fStack_74 = fVar6 + fVar11 * 0.0 + fStack_74;
  local_68 = fVar6 + fVar3 * fVar11 * fVar4 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    if (param_8 < 4) {
      FUN_017c4118(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
    else {
      FUN_017c3d40(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
  }
  else {
    if (param_8 < 4) {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c4118;
    }
    else {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c3d40;
    }
    puVar1 = PTR_DAT_019a9670;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)pcVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017c3d40  FUN_017c3d40  size=984

/* WARNING: Type propagation algorithm not settling */

void FUN_017c3d40(long param_1,uint param_2,uint param_3,float *param_4,byte *param_5,long param_6,
                 uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11,int param_12
                 )

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined2 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  uint3 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  uint uVar24;
  byte *pbVar25;
  byte bVar26;
  float fVar27;
  int iVar28;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar29 [16];
  undefined1 auVar33 [16];
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  uint uVar45;
  uint uVar46;
  float fVar47;
  undefined8 uVar48;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar49 [16];
  float fVar53;
  int iVar54;
  float fVar58;
  float fVar60;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  int iVar59;
  int iVar61;
  float fVar62;
  int iVar63;
  undefined1 auVar57 [16];
  float fVar64;
  int iVar65;
  int iVar68;
  int iVar69;
  undefined1 auVar66 [16];
  int iVar70;
  undefined1 auVar67 [16];
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  undefined1 local_40;
  undefined1 uStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  byte local_24 [4];
  
  uVar22 = DAT_00418bf0;
  uVar21 = DAT_004180b0;
  uVar20 = DAT_00417f90;
  local_24[0] = 0;
  fVar6 = *param_4;
  if (param_11 < param_12 + param_11) {
    fVar7 = param_4[1];
    fVar8 = param_4[2];
    iVar4 = param_3 - 1;
    iVar5 = param_2 - 1;
    fVar39 = (float)param_3;
    fVar38 = (float)param_2;
    param_9 = param_9 + param_2;
    uVar23 = (ulong)param_11;
    pbVar2 = local_24;
    if (param_5 != (byte *)0x0) {
      pbVar2 = param_5;
    }
    do {
      if (param_7 != 0) {
        fVar40 = (float)(uVar23 & 0xffffffff);
        fVar41 = param_4[3] + fVar40 * param_4[6];
        fVar42 = param_4[4] + fVar40 * param_4[7];
        fVar40 = param_4[5] + fVar40 * param_4[8];
        uVar24 = 0;
        pbVar25 = (byte *)(param_6 + (ulong)((param_10 + param_7) * (int)uVar23));
        do {
          uVar1 = param_7 - 4;
          if (uVar24 + 4 <= param_7) {
            uVar1 = uVar24;
          }
          iVar34 = uVar1 + (int)((ulong)uVar20 >> 0x20);
          fVar64 = (float)uVar1;
          uVar18 = NEON_ucvtf(CONCAT17((char)((uint)iVar34 >> 0x18),
                                       CONCAT16((char)((uint)iVar34 >> 0x10),
                                                CONCAT15((char)((uint)iVar34 >> 8),
                                                         CONCAT14((char)iVar34,uVar1 + (int)uVar20))
                                               )),4);
          fVar16 = (float)uVar18;
          fVar27 = (float)(uVar1 + 3);
          fVar17 = (float)((ulong)uVar18 >> 0x20);
          auVar55._0_4_ = fVar40 + fVar8 * fVar64;
          auVar55._4_4_ = fVar40 + fVar8 * fVar16;
          auVar55._8_4_ = fVar40 + fVar8 * fVar17;
          auVar55._12_4_ = fVar40 + fVar8 * fVar27;
          auVar66 = NEON_frecpe(auVar55,4);
          auVar56 = NEON_frecps(auVar55,auVar66,4);
          fVar53 = auVar66._0_4_ * auVar56._0_4_;
          fVar58 = auVar66._4_4_ * auVar56._4_4_;
          fVar60 = auVar66._8_4_ * auVar56._8_4_;
          fVar62 = auVar66._12_4_ * auVar56._12_4_;
          fVar47 = (fVar42 + fVar7 * fVar64) * fVar53;
          fVar50 = (fVar42 + fVar7 * fVar16) * fVar58;
          fVar51 = (fVar42 + fVar7 * fVar17) * fVar60;
          fVar52 = (fVar42 + fVar7 * fVar27) * fVar62;
          fVar53 = (fVar41 + fVar6 * fVar64) * fVar53;
          fVar58 = (fVar41 + fVar6 * fVar16) * fVar58;
          fVar60 = (fVar41 + fVar6 * fVar17) * fVar60;
          fVar62 = (fVar41 + fVar6 * fVar27) * fVar62;
          iVar34 = -(uint)(fVar47 < fVar39);
          iVar35 = -(uint)(fVar50 < fVar39);
          iVar36 = -(uint)(fVar51 < fVar39);
          iVar37 = -(uint)(fVar52 < fVar39);
          iVar28 = -(uint)(0.0 <= fVar47);
          iVar30 = -(uint)(0.0 <= fVar50);
          iVar31 = -(uint)(0.0 <= fVar51);
          iVar32 = -(uint)(0.0 <= fVar52);
          iVar54 = -(uint)(fVar53 < fVar38);
          iVar59 = -(uint)(fVar58 < fVar38);
          iVar61 = -(uint)(fVar60 < fVar38);
          iVar63 = -(uint)(fVar62 < fVar38);
          iVar65 = -(uint)(0.0 <= fVar53);
          iVar68 = -(uint)(0.0 <= fVar58);
          iVar69 = -(uint)(0.0 <= fVar60);
          iVar70 = -(uint)(0.0 <= fVar62);
          bVar71 = (byte)iVar28 & (byte)iVar34 & (byte)iVar54 & (byte)iVar65;
          bVar72 = (byte)((uint)iVar28 >> 8) & (byte)((uint)iVar34 >> 8) & (byte)((uint)iVar54 >> 8)
                   & (byte)((uint)iVar65 >> 8);
          bVar73 = (byte)((uint)iVar28 >> 0x10) & (byte)((uint)iVar34 >> 0x10) &
                   (byte)((uint)iVar54 >> 0x10) & (byte)((uint)iVar65 >> 0x10);
          bVar74 = (byte)((uint)iVar28 >> 0x18) & (byte)((uint)iVar34 >> 0x18) &
                   (byte)((uint)iVar54 >> 0x18) & (byte)((uint)iVar65 >> 0x18);
          bVar75 = (byte)iVar30 & (byte)iVar35 & (byte)iVar59 & (byte)iVar68;
          bVar76 = (byte)((uint)iVar30 >> 8) & (byte)((uint)iVar35 >> 8) & (byte)((uint)iVar59 >> 8)
                   & (byte)((uint)iVar68 >> 8);
          bVar77 = (byte)((uint)iVar30 >> 0x10) & (byte)((uint)iVar35 >> 0x10) &
                   (byte)((uint)iVar59 >> 0x10) & (byte)((uint)iVar68 >> 0x10);
          bVar78 = (byte)((uint)iVar30 >> 0x18) & (byte)((uint)iVar35 >> 0x18) &
                   (byte)((uint)iVar59 >> 0x18) & (byte)((uint)iVar68 >> 0x18);
          bVar79 = (byte)iVar31 & (byte)iVar36 & (byte)iVar61 & (byte)iVar69;
          bVar80 = (byte)((uint)iVar31 >> 8) & (byte)((uint)iVar36 >> 8) & (byte)((uint)iVar61 >> 8)
                   & (byte)((uint)iVar69 >> 8);
          bVar81 = (byte)((uint)iVar31 >> 0x10) & (byte)((uint)iVar36 >> 0x10) &
                   (byte)((uint)iVar61 >> 0x10) & (byte)((uint)iVar69 >> 0x10);
          bVar82 = (byte)((uint)iVar31 >> 0x18) & (byte)((uint)iVar36 >> 0x18) &
                   (byte)((uint)iVar61 >> 0x18) & (byte)((uint)iVar69 >> 0x18);
          bVar83 = (byte)iVar32 & (byte)iVar37 & (byte)iVar63 & (byte)iVar70;
          bVar84 = (byte)((uint)iVar32 >> 8) & (byte)((uint)iVar37 >> 8) & (byte)((uint)iVar63 >> 8)
                   & (byte)((uint)iVar70 >> 8);
          bVar85 = (byte)((uint)iVar32 >> 0x10) & (byte)((uint)iVar37 >> 0x10) &
                   (byte)((uint)iVar63 >> 0x10) & (byte)((uint)iVar70 >> 0x10);
          bVar86 = (byte)((uint)iVar32 >> 0x18) & (byte)((uint)iVar37 >> 0x18) &
                   (byte)((uint)iVar63 >> 0x18) & (byte)((uint)iVar70 >> 0x18);
          auVar56[1] = bVar72;
          auVar56[0] = bVar71;
          auVar56[2] = bVar73;
          auVar56[3] = bVar74;
          auVar56[4] = bVar75;
          auVar56[5] = bVar76;
          auVar56[6] = bVar77;
          auVar56[7] = bVar78;
          auVar56[8] = bVar79;
          auVar56[9] = bVar80;
          auVar56[10] = bVar81;
          auVar56[0xb] = bVar82;
          auVar56[0xc] = bVar83;
          auVar56[0xd] = bVar84;
          auVar56[0xe] = bVar85;
          auVar56[0xf] = bVar86;
          auVar66[1] = bVar72;
          auVar66[0] = bVar71;
          auVar66[2] = bVar73;
          auVar66[3] = bVar74;
          auVar66[4] = bVar75;
          auVar66[5] = bVar76;
          auVar66[6] = bVar77;
          auVar66[7] = bVar78;
          auVar66[8] = bVar79;
          auVar66[9] = bVar80;
          auVar66[10] = bVar81;
          auVar66[0xb] = bVar82;
          auVar66[0xc] = bVar83;
          auVar66[0xd] = bVar84;
          auVar66[0xe] = bVar85;
          auVar66[0xf] = bVar86;
          auVar56 = NEON_ext(auVar56,auVar66,8,1);
          pbVar3 = pbVar25 + -(ulong)(uVar24 - (param_7 - 4));
          if (uVar24 + 4 <= param_7) {
            pbVar3 = pbVar25;
          }
          if (CONCAT13(auVar56[3] | bVar74 | auVar56[7] | bVar78,
                       CONCAT12(auVar56[2] | bVar73 | auVar56[6] | bVar77,
                                CONCAT11(auVar56[1] | bVar72 | auVar56[5] | bVar76,
                                         auVar56[0] | bVar71 | auVar56[4] | bVar75))) == 0) {
            *pbVar3 = *pbVar2;
            pbVar3[1] = *pbVar2;
            pbVar3[2] = *pbVar2;
            pbVar3[3] = *pbVar2;
          }
          else {
            auVar57._0_4_ = (int)fVar47;
            auVar57._4_4_ = (int)fVar50;
            auVar57._8_4_ = (int)fVar51;
            auVar57._12_4_ = (int)fVar52;
            auVar67._0_4_ = (int)fVar53;
            auVar67._4_4_ = (int)fVar58;
            auVar67._8_4_ = (int)fVar60;
            auVar67._12_4_ = (int)fVar62;
            bVar26 = *pbVar2;
            auVar33._0_4_ = auVar57._0_4_ + 1;
            auVar33._4_4_ = auVar57._4_4_ + 1;
            auVar33._8_4_ = auVar57._8_4_ + 1;
            auVar33._12_4_ = auVar57._12_4_ + 1;
            auVar29._0_4_ = auVar67._0_4_ + 1;
            auVar29._4_4_ = auVar67._4_4_ + 1;
            auVar29._8_4_ = auVar67._8_4_ + 1;
            auVar29._12_4_ = auVar67._12_4_ + 1;
            auVar10._4_4_ = iVar4;
            auVar10._0_4_ = iVar4;
            auVar10._8_4_ = iVar4;
            auVar10._12_4_ = iVar4;
            auVar66 = NEON_umin(auVar33,auVar10,4);
            auVar9._4_4_ = iVar5;
            auVar9._0_4_ = iVar5;
            auVar9._8_4_ = iVar5;
            auVar9._12_4_ = iVar5;
            auVar56 = NEON_umin(auVar29,auVar9,4);
            iVar34 = auVar66._0_4_ * param_9;
            iVar35 = auVar66._4_4_ * param_9;
            iVar36 = auVar66._8_4_ * param_9;
            iVar37 = auVar66._12_4_ * param_9;
            if (CONCAT13(bVar74,CONCAT12(bVar73,CONCAT11(bVar72,bVar71))) == 0) {
              iVar34 = (uint)bVar26 * 0x1010101;
              local_40 = (undefined1)iVar34;
              uStack_3f = (undefined1)((uint)iVar34 >> 8);
              bStack_3e = (byte)((uint)iVar34 >> 0x10);
              bStack_3d = (byte)((uint)iVar34 >> 0x18);
            }
            else {
              local_40 = *(undefined1 *)
                          (param_1 + (ulong)(uint)(auVar57._0_4_ * param_9 + auVar67._0_4_));
              uStack_3f = *(undefined1 *)
                           (param_1 + (ulong)(uint)(auVar57._0_4_ * param_9 + auVar56._0_4_));
              bStack_3e = *(byte *)(param_1 + (ulong)(uint)(iVar34 + auVar67._0_4_));
              bStack_3d = *(byte *)(param_1 + (ulong)(uint)(iVar34 + auVar56._0_4_));
            }
            bVar71 = bVar26;
            bVar72 = bVar26;
            bVar73 = bVar26;
            bVar74 = bVar26;
            if (CONCAT13(bVar78,CONCAT12(bVar77,CONCAT11(bVar76,bVar75))) != 0) {
              bVar71 = *(byte *)(param_1 + (ulong)(uint)(auVar57._4_4_ * param_9 + auVar67._4_4_));
              bVar72 = *(byte *)(param_1 + (ulong)(uint)(auVar57._4_4_ * param_9 + auVar56._4_4_));
              bVar73 = *(byte *)(param_1 + (ulong)(uint)(iVar35 + auVar67._4_4_));
              bVar74 = *(byte *)(param_1 + (ulong)(uint)(iVar35 + auVar56._4_4_));
            }
            bVar75 = bVar26;
            bVar76 = bVar26;
            bVar77 = bVar26;
            bVar78 = bVar26;
            if (CONCAT13(bVar82,CONCAT12(bVar81,CONCAT11(bVar80,bVar79))) != 0) {
              bVar75 = *(byte *)(param_1 + (ulong)(uint)(auVar57._8_4_ * param_9 + auVar67._8_4_));
              bVar76 = *(byte *)(param_1 + (ulong)(uint)(auVar57._8_4_ * param_9 + auVar56._8_4_));
              bVar77 = *(byte *)(param_1 + (ulong)(uint)(iVar36 + auVar67._8_4_));
              bVar78 = *(byte *)(param_1 + (ulong)(uint)(iVar36 + auVar56._8_4_));
            }
            bStack_34 = bVar26;
            bStack_33 = bVar26;
            bStack_32 = bVar26;
            if (CONCAT13(bVar86,CONCAT12(bVar85,CONCAT11(bVar84,bVar83))) != 0) {
              bVar26 = *(byte *)(param_1 + (ulong)(uint)(iVar37 + auVar56._12_4_));
              bStack_34 = *(byte *)(param_1 +
                                   (ulong)(uint)(auVar57._12_4_ * param_9 + auVar67._12_4_));
              bStack_33 = *(byte *)(param_1 +
                                   (ulong)(uint)(auVar57._12_4_ * param_9 + auVar56._12_4_));
              bStack_32 = *(byte *)(param_1 + (ulong)(uint)(iVar37 + auVar67._12_4_));
            }
            auVar66 = NEON_ucvtf(auVar67,4);
            uVar19 = CONCAT12(bStack_3e,CONCAT11(uStack_3f,local_40));
            auVar56 = NEON_ucvtf(auVar57,4);
            iVar34 = (int)((fVar53 - auVar66._0_4_) * 128.0 + 0.5);
            iVar35 = (int)((fVar58 - auVar66._4_4_) * 128.0 + 0.5);
            iVar36 = (int)((fVar60 - auVar66._8_4_) * 128.0 + 0.5);
            iVar37 = (int)((fVar62 - auVar66._12_4_) * 128.0 + 0.5);
            iVar28 = (int)((fVar47 - auVar56._0_4_) * 128.0 + 0.5);
            iVar30 = (int)((fVar50 - auVar56._4_4_) * 128.0 + 0.5);
            iVar31 = (int)((fVar51 - auVar56._8_4_) * 128.0 + 0.5);
            iVar32 = (int)((fVar52 - auVar56._12_4_) * 128.0 + 0.5);
            uVar24 = ((uVar19 & 0xff) * (0x80 - iVar34) + ((uVar19 & 0xff00) >> 8) * iVar34) *
                     (0x80 - iVar28) +
                     ((uint)bStack_3d * iVar34 + (uint)bStack_3e * (0x80 - iVar34)) * iVar28 +
                     0x2000;
            uVar45 = ((uint)bVar71 * (0x80 - iVar35) + (uint)bVar72 * iVar35) * (0x80 - iVar30) +
                     ((uint)(((ulong)bVar74 << 0x38) >> 0x38) * iVar35 +
                     (uint)bVar73 * (0x80 - iVar35)) * iVar30 + 0x2000;
            bVar71 = (byte)(uVar24 >> 0x1e);
            uVar15 = uVar45 >> 0xe;
            uVar43 = (undefined1)uVar15;
            uVar44 = (undefined1)(uVar15 >> 8);
            bVar72 = (byte)(uVar45 >> 0x1e);
            uVar45 = ((uint)bVar75 * (0x80 - iVar36) + (uint)bVar76 * iVar36) * (0x80 - iVar31) +
                     ((uint)(((uint5)bVar78 << 0x20) >> 0x20) * iVar36 +
                     (uint)bVar77 * (0x80 - iVar36)) * iVar31 + 0x2000 >> 0xe;
            uVar46 = ((uint)bStack_34 * (0x80 - iVar37) + (uint)bStack_33 * iVar37) *
                     (0x80 - iVar32) +
                     ((uint)(((unkuint9)CONCAT11(bVar26,bStack_32) << 0x38) >> 0x40) * iVar37 +
                     (uint)bStack_32 * (0x80 - iVar37)) * iVar32 + 0x2000 >> 0xe;
            uVar12 = (undefined2)(uVar24 >> 0xe);
            auVar11[2] = bVar71;
            auVar11._0_2_ = uVar12;
            auVar11[3] = 0;
            auVar11[4] = uVar43;
            auVar11[5] = uVar44;
            auVar11[6] = bVar72;
            auVar11[7] = 0;
            auVar11._8_4_ = uVar45;
            auVar11._12_4_ = uVar46;
            auVar13[2] = bVar71;
            auVar13._0_2_ = uVar12;
            auVar13[3] = 0;
            auVar13[4] = uVar43;
            auVar13[5] = uVar44;
            auVar13[6] = bVar72;
            auVar13[7] = 0;
            auVar13._8_4_ = uVar45;
            auVar13._12_4_ = uVar46;
            auVar56 = NEON_ext(auVar11,auVar13,8,1);
            auVar14[10] = bVar71;
            auVar14._8_2_ = uVar12;
            auVar14[0xe] = bVar72;
            auVar14._12_2_ = (short)uVar15;
            auVar49._0_8_ = auVar56._0_8_;
            auVar49._8_8_ = auVar49._0_8_;
            uVar48 = a64_TBL(ZEXT816(0),auVar49,uVar22);
            auVar14[2] = bVar71;
            auVar14._0_2_ = uVar12;
            auVar14[3] = 0;
            auVar14[4] = uVar43;
            auVar14[5] = uVar44;
            auVar14[6] = bVar72;
            auVar14[7] = 0;
            auVar14[0xb] = 0;
            auVar14[0xf] = 0;
            uVar18 = a64_TBL(ZEXT816(0),auVar14,uVar21);
            *(uint *)pbVar3 =
                 CONCAT13((byte)((ulong)uVar48 >> 0x18) | (byte)((ulong)uVar18 >> 0x18),
                          CONCAT12((byte)((ulong)uVar48 >> 0x10) | (byte)((ulong)uVar18 >> 0x10),
                                   CONCAT11((byte)((ulong)uVar48 >> 8) | (byte)((ulong)uVar18 >> 8),
                                            (byte)uVar48 | (byte)uVar18)));
          }
          uVar24 = uVar1 + 4;
          pbVar25 = pbVar3 + 4;
        } while (uVar24 < param_7);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != param_12 + param_11);
  }
  return;
}


// ==== 017c4118  FUN_017c4118  size=432

void FUN_017c4118(long param_1,uint param_2,uint param_3,undefined8 *param_4,undefined1 *param_5,
                 long param_6,int param_7,undefined8 param_8,int param_9,int param_10,uint param_11,
                 int param_12)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  byte bVar7;
  bool bVar8;
  undefined1 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  uint uVar23;
  int iVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 local_24 [4];
  
  puVar5 = local_24;
  if (param_5 != (undefined1 *)0x0) {
    puVar5 = param_5;
  }
  local_24[0] = 0;
  if ((param_11 < param_12 + param_11) && (param_7 != 0)) {
    uVar6 = *puVar5;
    uVar10 = (ulong)param_11;
    uVar11 = param_11 * (param_10 + param_7);
    do {
      uVar16 = *(undefined8 *)((long)param_4 + 0xc);
      uVar14 = param_4[3];
      fVar17 = *(float *)((long)param_4 + 0x14);
      fVar22 = *(float *)(param_4 + 4);
      uVar13 = *param_4;
      fVar15 = *(float *)(param_4 + 1);
      fVar25 = (float)(uVar10 & 0xffffffff);
      uVar12 = 0;
      do {
        fVar18 = (float)(uVar12 & 0xffffffff);
        fVar19 = 1.0 / (fVar15 + fVar18 * (fVar17 + fVar25 * fVar22));
        fVar20 = ((float)uVar14 + (float)uVar16 * fVar25 + (float)uVar13 * fVar18) * fVar19;
        fVar19 = ((float)((ulong)uVar14 >> 0x20) + (float)((ulong)uVar16 >> 0x20) * fVar25 +
                 (float)((ulong)uVar13 >> 0x20) * fVar18) * fVar19;
        uVar9 = uVar6;
        if ((((fVar19 <= (float)(param_3 - 1)) && (0.0 <= fVar19)) && (0.0 <= fVar20)) &&
           (fVar20 <= (float)(param_2 - 1))) {
          uVar23 = (uint)fVar20;
          iVar24 = (int)fVar19;
          uVar26 = NEON_ucvtf(CONCAT44(iVar24,uVar23),4);
          uVar4 = param_9 + param_2;
          if (param_3 <= iVar24 + 1U) {
            uVar4 = 0;
          }
          bVar8 = uVar23 + 1 < param_2;
          pbVar3 = (byte *)(param_1 + (ulong)((param_9 + param_2) * iVar24) + (ulong)uVar23);
          pbVar1 = pbVar3 + uVar4;
          if (bVar8) {
            uVar4 = uVar4 + 1;
          }
          bVar7 = *pbVar3;
          pbVar2 = pbVar3 + uVar4;
          if (bVar8) {
            pbVar3 = pbVar3 + 1;
          }
          iVar24 = (int)((fVar20 - (float)uVar26) * 128.0 + 0.5);
          iVar21 = (int)((fVar19 - (float)((ulong)uVar26 >> 0x20)) * 128.0 + 0.5);
          uVar9 = (undefined1)
                  (((0x80 - iVar24) * (uint)*pbVar1 + iVar24 * (uint)*pbVar2) * iVar21 +
                   ((0x80 - iVar24) * (uint)bVar7 + iVar24 * (uint)*pbVar3) * (0x80 - iVar21) +
                   0x2000 >> 0xe);
        }
        *(undefined1 *)(param_6 + (ulong)uVar11 + uVar12) = uVar9;
        uVar12 = uVar12 + 1;
      } while (param_7 != (int)uVar12);
      uVar10 = uVar10 + 1;
      uVar11 = uVar11 + param_10 + param_7;
    } while (uVar10 != param_12 + param_11);
  }
  return;
}


// ==== 017c42c8  FUN_017c42c8  size=556

void FUN_017c42c8(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar4 = (float)param_7[1];
  fVar3 = (float)*param_7;
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar5 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar12 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = (float)*param_4;
  fVar8 = (float)param_4[3];
  fStack_7c = fVar8 * 0.0;
  fVar9 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar9 * 0.0;
  fStack_84 = fVar12 + fVar7 * 0.0 + local_78;
  local_88 = fVar10 + fVar5 * 0.0 + fStack_7c;
  fVar11 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar5 + fVar10 * 0.0 + fStack_7c;
  fVar6 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar7 * fVar4 + fVar12 * fVar3 + fVar9,fVar5 * fVar4 + fVar10 * fVar3 + fVar8)
  ;
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar7 + fVar12 * 0.0 + local_78;
  local_80 = fVar11 + fVar6 * 0.0 + fStack_74;
  fStack_74 = fVar6 + fVar11 * 0.0 + fStack_74;
  local_68 = fVar6 + fVar3 * fVar11 * fVar4 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    if (param_8 < 4) {
      FUN_017c4928(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
    else {
      FUN_017c44f4(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
  }
  else {
    if (param_8 < 4) {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c4928;
    }
    else {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c44f4;
    }
    puVar1 = PTR_DAT_019a9670;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)pcVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017c44f4  FUN_017c44f4  size=1076

void FUN_017c44f4(long param_1,uint param_2,uint param_3,float *param_4,ushort *param_5,long param_6
                 ,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11,
                 int param_12)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  uint uVar24;
  ushort *puVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  float fVar42;
  int iVar43;
  int iVar44;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  undefined1 auVar45 [16];
  int iVar51;
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 uVar58;
  float fVar59;
  uint uVar60;
  uint uVar61;
  undefined8 uVar62;
  undefined1 uVar64;
  float fVar65;
  uint uVar66;
  uint uVar67;
  undefined1 uVar68;
  float fVar69;
  uint uVar70;
  uint uVar71;
  undefined1 uVar72;
  float fVar73;
  uint uVar74;
  uint uVar75;
  undefined1 auVar63 [16];
  float fVar76;
  int iVar77;
  float fVar81;
  float fVar83;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  int iVar82;
  int iVar84;
  float fVar85;
  int iVar86;
  undefined1 auVar80 [16];
  float fVar87;
  int iVar88;
  int iVar89;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  undefined1 auVar90 [16];
  int iVar96;
  undefined1 auVar91 [16];
  int iVar97;
  ushort local_64 [2];
  ushort local_60;
  ushort uStack_5e;
  ushort uStack_5c;
  ushort uStack_5a;
  ushort uStack_58;
  ushort uStack_56;
  ushort uStack_54;
  ushort uStack_52;
  ushort local_50;
  ushort local_4e;
  ushort local_4c;
  ushort local_4a;
  ushort local_48;
  ushort local_46;
  ushort local_44;
  ushort local_42;
  
  uVar22 = DAT_00418d10;
  uVar21 = DAT_00418848;
  uVar20 = DAT_00417f90;
  local_64[0] = 0;
  fVar6 = *param_4;
  if (param_11 < param_12 + param_11) {
    fVar7 = param_4[1];
    fVar8 = param_4[2];
    iVar4 = param_3 - 1;
    iVar5 = param_2 - 1;
    fVar54 = (float)param_3;
    fVar53 = (float)param_2;
    param_9 = param_9 + param_2 * 2;
    uVar23 = (ulong)param_11;
    puVar2 = local_64;
    if (param_5 != (ushort *)0x0) {
      puVar2 = param_5;
    }
    do {
      if (param_7 != 0) {
        fVar55 = (float)(uVar23 & 0xffffffff);
        fVar56 = param_4[3] + fVar55 * param_4[6];
        fVar57 = param_4[4] + fVar55 * param_4[7];
        fVar55 = param_4[5] + fVar55 * param_4[8];
        uVar24 = 0;
        puVar25 = (ushort *)(param_6 + (ulong)((param_10 + param_7 * 2) * (int)uVar23));
        do {
          uVar1 = param_7 - 4;
          if (uVar24 + 4 <= param_7) {
            uVar1 = uVar24;
          }
          iVar44 = uVar1 + (int)((ulong)uVar20 >> 0x20);
          fVar87 = (float)uVar1;
          uVar13 = NEON_ucvtf(CONCAT17((char)((uint)iVar44 >> 0x18),
                                       CONCAT16((char)((uint)iVar44 >> 0x10),
                                                CONCAT15((char)((uint)iVar44 >> 8),
                                                         CONCAT14((char)iVar44,uVar1 + (int)uVar20))
                                               )),4);
          fVar11 = (float)uVar13;
          fVar42 = (float)(uVar1 + 3);
          fVar12 = (float)((ulong)uVar13 >> 0x20);
          auVar78._0_4_ = fVar55 + fVar8 * fVar87;
          auVar78._4_4_ = fVar55 + fVar8 * fVar11;
          auVar78._8_4_ = fVar55 + fVar8 * fVar12;
          auVar78._12_4_ = fVar55 + fVar8 * fVar42;
          auVar90 = NEON_frecpe(auVar78,4);
          auVar79 = NEON_frecps(auVar78,auVar90,4);
          fVar76 = auVar90._0_4_ * auVar79._0_4_;
          fVar81 = auVar90._4_4_ * auVar79._4_4_;
          fVar83 = auVar90._8_4_ * auVar79._8_4_;
          fVar85 = auVar90._12_4_ * auVar79._12_4_;
          fVar59 = (fVar57 + fVar7 * fVar87) * fVar76;
          fVar65 = (fVar57 + fVar7 * fVar11) * fVar81;
          fVar69 = (fVar57 + fVar7 * fVar12) * fVar83;
          fVar73 = (fVar57 + fVar7 * fVar42) * fVar85;
          fVar76 = (fVar56 + fVar6 * fVar87) * fVar76;
          fVar81 = (fVar56 + fVar6 * fVar11) * fVar81;
          fVar83 = (fVar56 + fVar6 * fVar12) * fVar83;
          fVar85 = (fVar56 + fVar6 * fVar42) * fVar85;
          iVar44 = -(uint)(fVar59 < fVar54);
          iVar47 = -(uint)(fVar65 < fVar54);
          iVar49 = -(uint)(fVar69 < fVar54);
          iVar51 = -(uint)(fVar73 < fVar54);
          iVar43 = -(uint)(0.0 <= fVar59);
          iVar46 = -(uint)(0.0 <= fVar65);
          iVar48 = -(uint)(0.0 <= fVar69);
          iVar50 = -(uint)(0.0 <= fVar73);
          iVar77 = -(uint)(fVar76 < fVar53);
          iVar82 = -(uint)(fVar81 < fVar53);
          iVar84 = -(uint)(fVar83 < fVar53);
          iVar86 = -(uint)(fVar85 < fVar53);
          iVar88 = -(uint)(0.0 <= fVar76);
          iVar92 = -(uint)(0.0 <= fVar81);
          iVar94 = -(uint)(0.0 <= fVar83);
          iVar96 = -(uint)(0.0 <= fVar85);
          bVar26 = (byte)iVar43 & (byte)iVar44 & (byte)iVar77 & (byte)iVar88;
          bVar27 = (byte)((uint)iVar43 >> 8) & (byte)((uint)iVar44 >> 8) & (byte)((uint)iVar77 >> 8)
                   & (byte)((uint)iVar88 >> 8);
          bVar28 = (byte)((uint)iVar43 >> 0x10) & (byte)((uint)iVar44 >> 0x10) &
                   (byte)((uint)iVar77 >> 0x10) & (byte)((uint)iVar88 >> 0x10);
          bVar29 = (byte)((uint)iVar43 >> 0x18) & (byte)((uint)iVar44 >> 0x18) &
                   (byte)((uint)iVar77 >> 0x18) & (byte)((uint)iVar88 >> 0x18);
          bVar30 = (byte)iVar46 & (byte)iVar47 & (byte)iVar82 & (byte)iVar92;
          bVar31 = (byte)((uint)iVar46 >> 8) & (byte)((uint)iVar47 >> 8) & (byte)((uint)iVar82 >> 8)
                   & (byte)((uint)iVar92 >> 8);
          bVar32 = (byte)((uint)iVar46 >> 0x10) & (byte)((uint)iVar47 >> 0x10) &
                   (byte)((uint)iVar82 >> 0x10) & (byte)((uint)iVar92 >> 0x10);
          bVar33 = (byte)((uint)iVar46 >> 0x18) & (byte)((uint)iVar47 >> 0x18) &
                   (byte)((uint)iVar82 >> 0x18) & (byte)((uint)iVar92 >> 0x18);
          bVar34 = (byte)iVar48 & (byte)iVar49 & (byte)iVar84 & (byte)iVar94;
          bVar35 = (byte)((uint)iVar48 >> 8) & (byte)((uint)iVar49 >> 8) & (byte)((uint)iVar84 >> 8)
                   & (byte)((uint)iVar94 >> 8);
          bVar36 = (byte)((uint)iVar48 >> 0x10) & (byte)((uint)iVar49 >> 0x10) &
                   (byte)((uint)iVar84 >> 0x10) & (byte)((uint)iVar94 >> 0x10);
          bVar37 = (byte)((uint)iVar48 >> 0x18) & (byte)((uint)iVar49 >> 0x18) &
                   (byte)((uint)iVar84 >> 0x18) & (byte)((uint)iVar94 >> 0x18);
          bVar38 = (byte)iVar50 & (byte)iVar51 & (byte)iVar86 & (byte)iVar96;
          bVar39 = (byte)((uint)iVar50 >> 8) & (byte)((uint)iVar51 >> 8) & (byte)((uint)iVar86 >> 8)
                   & (byte)((uint)iVar96 >> 8);
          bVar40 = (byte)((uint)iVar50 >> 0x10) & (byte)((uint)iVar51 >> 0x10) &
                   (byte)((uint)iVar86 >> 0x10) & (byte)((uint)iVar96 >> 0x10);
          bVar41 = (byte)((uint)iVar50 >> 0x18) & (byte)((uint)iVar51 >> 0x18) &
                   (byte)((uint)iVar86 >> 0x18) & (byte)((uint)iVar96 >> 0x18);
          auVar79[1] = bVar27;
          auVar79[0] = bVar26;
          auVar79[2] = bVar28;
          auVar79[3] = bVar29;
          auVar79[4] = bVar30;
          auVar79[5] = bVar31;
          auVar79[6] = bVar32;
          auVar79[7] = bVar33;
          auVar79[8] = bVar34;
          auVar79[9] = bVar35;
          auVar79[10] = bVar36;
          auVar79[0xb] = bVar37;
          auVar79[0xc] = bVar38;
          auVar79[0xd] = bVar39;
          auVar79[0xe] = bVar40;
          auVar79[0xf] = bVar41;
          auVar90[1] = bVar27;
          auVar90[0] = bVar26;
          auVar90[2] = bVar28;
          auVar90[3] = bVar29;
          auVar90[4] = bVar30;
          auVar90[5] = bVar31;
          auVar90[6] = bVar32;
          auVar90[7] = bVar33;
          auVar90[8] = bVar34;
          auVar90[9] = bVar35;
          auVar90[10] = bVar36;
          auVar90[0xb] = bVar37;
          auVar90[0xc] = bVar38;
          auVar90[0xd] = bVar39;
          auVar90[0xe] = bVar40;
          auVar90[0xf] = bVar41;
          auVar79 = NEON_ext(auVar79,auVar90,8,1);
          puVar3 = puVar25 + -(ulong)(uVar24 - (param_7 - 4));
          if (uVar24 + 4 <= param_7) {
            puVar3 = puVar25;
          }
          if (CONCAT13(auVar79[3] | bVar29 | auVar79[7] | bVar33,
                       CONCAT12(auVar79[2] | bVar28 | auVar79[6] | bVar32,
                                CONCAT11(auVar79[1] | bVar27 | auVar79[5] | bVar31,
                                         auVar79[0] | bVar26 | auVar79[4] | bVar30))) == 0) {
            *puVar3 = *puVar2;
            puVar3[1] = *puVar2;
            puVar3[2] = *puVar2;
            puVar3[3] = *puVar2;
          }
          else {
            auVar91._0_4_ = (int)fVar76;
            auVar91._4_4_ = (int)fVar81;
            auVar91._8_4_ = (int)fVar83;
            auVar91._12_4_ = (int)fVar85;
            auVar80._0_4_ = (int)fVar59;
            auVar80._4_4_ = (int)fVar65;
            auVar80._8_4_ = (int)fVar69;
            auVar80._12_4_ = (int)fVar73;
            uStack_52 = *puVar2;
            auVar45._0_4_ = auVar91._0_4_ + 1;
            auVar45._4_4_ = auVar91._4_4_ + 1;
            auVar45._8_4_ = auVar91._8_4_ + 1;
            auVar45._12_4_ = auVar91._12_4_ + 1;
            auVar52._0_4_ = auVar80._0_4_ + 1;
            auVar52._4_4_ = auVar80._4_4_ + 1;
            auVar52._8_4_ = auVar80._8_4_ + 1;
            auVar52._12_4_ = auVar80._12_4_ + 1;
            auVar9._4_4_ = iVar5;
            auVar9._0_4_ = iVar5;
            auVar9._8_4_ = iVar5;
            auVar9._12_4_ = iVar5;
            auVar79 = NEON_umin(auVar45,auVar9,4);
            auVar10._4_4_ = iVar4;
            auVar10._0_4_ = iVar4;
            auVar10._8_4_ = iVar4;
            auVar10._12_4_ = iVar4;
            auVar90 = NEON_umin(auVar52,auVar10,4);
            iVar44 = auVar79._0_4_ * 2;
            iVar47 = auVar79._4_4_ * 2;
            iVar49 = auVar79._8_4_ * 2;
            iVar51 = auVar79._12_4_ * 2;
            iVar43 = auVar90._0_4_ * param_9;
            iVar46 = auVar90._4_4_ * param_9;
            iVar48 = auVar90._8_4_ * param_9;
            iVar50 = auVar90._12_4_ * param_9;
            if (CONCAT13(bVar29,CONCAT12(bVar28,CONCAT11(bVar27,bVar26))) == 0) {
              local_50 = uStack_52;
              local_4e = uStack_52;
              local_60 = uStack_52;
              uStack_5e = uStack_52;
              if (CONCAT13(bVar33,CONCAT12(bVar32,CONCAT11(bVar31,bVar30))) == 0) goto LAB_017c4804;
LAB_017c474c:
              local_4c = *(ushort *)
                          (param_1 + (ulong)(uint)(auVar80._4_4_ * param_9 + auVar91._4_4_ * 2));
              local_4a = *(ushort *)(param_1 + (ulong)(uint)(iVar47 + auVar80._4_4_ * param_9));
              uStack_5c = *(ushort *)(param_1 + (ulong)(uint)(iVar46 + auVar91._4_4_ * 2));
              uStack_5a = *(ushort *)(param_1 + (ulong)(uint)(iVar46 + iVar47));
              if (CONCAT13(bVar37,CONCAT12(bVar36,CONCAT11(bVar35,bVar34))) != 0) goto LAB_017c4784;
LAB_017c481c:
              local_48 = uStack_52;
              local_46 = uStack_52;
              uStack_58 = uStack_52;
              uStack_56 = uStack_52;
              if (CONCAT13(bVar41,CONCAT12(bVar40,CONCAT11(bVar39,bVar38))) == 0) goto LAB_017c4834;
LAB_017c47bc:
              local_44 = *(ushort *)
                          (param_1 + (ulong)(uint)(auVar80._12_4_ * param_9 + auVar91._12_4_ * 2));
              local_42 = *(ushort *)(param_1 + (ulong)(uint)(iVar51 + auVar80._12_4_ * param_9));
              uStack_54 = *(ushort *)(param_1 + (ulong)(uint)(iVar50 + auVar91._12_4_ * 2));
              uStack_52 = *(ushort *)(param_1 + (ulong)(uint)(iVar50 + iVar51));
            }
            else {
              local_50 = *(ushort *)
                          (param_1 + (ulong)(uint)(auVar80._0_4_ * param_9 + auVar91._0_4_ * 2));
              local_4e = *(ushort *)(param_1 + (ulong)(uint)(iVar44 + auVar80._0_4_ * param_9));
              local_60 = *(ushort *)(param_1 + (ulong)(uint)(iVar43 + auVar91._0_4_ * 2));
              uStack_5e = *(ushort *)(param_1 + (ulong)(uint)(iVar43 + iVar44));
              if (CONCAT13(bVar33,CONCAT12(bVar32,CONCAT11(bVar31,bVar30))) != 0) goto LAB_017c474c;
LAB_017c4804:
              local_4c = uStack_52;
              local_4a = uStack_52;
              uStack_5c = uStack_52;
              uStack_5a = uStack_52;
              if (CONCAT13(bVar37,CONCAT12(bVar36,CONCAT11(bVar35,bVar34))) == 0) goto LAB_017c481c;
LAB_017c4784:
              local_48 = *(ushort *)
                          (param_1 + (ulong)(uint)(auVar80._8_4_ * param_9 + auVar91._8_4_ * 2));
              local_46 = *(ushort *)(param_1 + (ulong)(uint)(iVar49 + auVar80._8_4_ * param_9));
              uStack_58 = *(ushort *)(param_1 + (ulong)(uint)(iVar48 + auVar91._8_4_ * 2));
              uStack_56 = *(ushort *)(param_1 + (ulong)(uint)(iVar48 + iVar49));
              if (CONCAT13(bVar41,CONCAT12(bVar40,CONCAT11(bVar39,bVar38))) != 0) goto LAB_017c47bc;
LAB_017c4834:
              local_44 = uStack_52;
              local_42 = uStack_52;
              uStack_54 = uStack_52;
            }
            auVar90 = NEON_ucvtf(auVar91,4);
            auVar79 = NEON_ucvtf(auVar80,4);
            iVar44 = (int)((fVar76 - auVar90._0_4_) * 128.0 + 0.5);
            iVar49 = (int)((fVar81 - auVar90._4_4_) * 128.0 + 0.5);
            iVar43 = (int)((fVar83 - auVar90._8_4_) * 128.0 + 0.5);
            iVar48 = (int)((fVar85 - auVar90._12_4_) * 128.0 + 0.5);
            iVar77 = (int)((fVar59 - auVar79._0_4_) * 128.0 + 0.5);
            iVar84 = (int)((fVar65 - auVar79._4_4_) * 128.0 + 0.5);
            iVar88 = (int)((fVar69 - auVar79._8_4_) * 128.0 + 0.5);
            iVar94 = (int)((fVar73 - auVar79._12_4_) * 128.0 + 0.5);
            iVar47 = (0x80 - iVar77) * iVar44;
            iVar51 = (0x80 - iVar84) * iVar49;
            iVar46 = (0x80 - iVar88) * iVar43;
            iVar50 = (0x80 - iVar94) * iVar48;
            iVar89 = (0x80 - iVar77) * (0x80 - iVar44);
            iVar93 = (0x80 - iVar84) * (0x80 - iVar49);
            iVar95 = (0x80 - iVar88) * (0x80 - iVar43);
            iVar97 = (0x80 - iVar94) * (0x80 - iVar48);
            iVar82 = (0x80 - iVar44) * iVar77;
            iVar86 = (0x80 - iVar49) * iVar84;
            iVar92 = (0x80 - iVar43) * iVar88;
            iVar96 = (0x80 - iVar48) * iVar94;
            uVar24 = (uint)(uStack_5e >> 8) * iVar77 * iVar44 + (uint)(local_4e >> 8) * iVar47 +
                     (uint)(local_50 >> 8) * iVar89 + (uint)(local_60 >> 8) * iVar82 + 0x2000;
            uVar18 = (uint)(((ulong)uStack_5a << 0x30) >> 0x38) * iVar84 * iVar49 +
                     (uint)(((ulong)local_4a << 0x30) >> 0x38) * iVar51 +
                     (uint)(byte)(local_4c >> 8) * iVar93 + (uint)(byte)(uStack_5c >> 8) * iVar86 +
                     0x2000;
            uVar19 = (uint)(uStack_56 >> 8) * iVar88 * iVar43 +
                     (uint)(((uint6)local_46 << 0x20) >> 0x28) * iVar46 +
                     (uint)(byte)(local_48 >> 8) * iVar95 + (uint)(uStack_58 >> 8) * iVar92 + 0x2000
            ;
            uVar61 = (uint)(((ulong)uStack_52 << 0x30) >> 0x38) * iVar94 * iVar48 +
                     (uint)(((uint6)local_42 << 0x20) >> 0x28) * iVar50 +
                     (uint)(byte)(local_44 >> 8) * iVar97 + (uint)(byte)(uStack_54 >> 8) * iVar96 +
                     0x2000;
            uVar60 = (local_60 & 0xff) * iVar82 + (local_50 & 0xff) * iVar89 +
                     (local_4e & 0xff) * iVar47 + (uStack_5e & 0xff) * iVar77 * iVar44 + 0x2000;
            uVar66 = (uint)(byte)uStack_5c * iVar86 + (uint)(byte)local_4c * iVar93 +
                     (uint)(byte)local_4a * iVar51 + (uint)(byte)uStack_5a * iVar84 * iVar49 +
                     0x2000;
            uVar70 = (uStack_58 & 0xff) * iVar92 + (uint)(byte)local_48 * iVar95 +
                     (uint)(byte)local_46 * iVar46 + (uStack_56 & 0xff) * iVar88 * iVar43 + 0x2000;
            uVar74 = (uint)(byte)uStack_54 * iVar96 + (uint)(byte)local_44 * iVar97 +
                     (uint)(byte)local_42 * iVar50 + (uint)(byte)uStack_52 * iVar94 * iVar48 +
                     0x2000;
            uVar17 = uVar24 >> 6;
            bVar28 = (byte)(uVar24 >> 0x1e);
            uVar24 = uVar18 >> 6;
            bVar31 = (byte)(uVar18 >> 0x1e);
            uVar18 = uVar19 >> 6;
            bVar34 = (byte)(uVar19 >> 0x1e);
            uVar19 = uVar61 >> 6;
            bVar37 = (byte)(uVar61 >> 0x1e);
            uVar61 = uVar60 >> 0xe;
            uVar67 = uVar66 >> 0xe;
            uVar71 = uVar70 >> 0xe;
            uVar75 = uVar74 >> 0xe;
            uVar58 = (undefined1)uVar61;
            bVar26 = (byte)(uVar17 >> 8) | (byte)(uVar61 >> 8);
            bVar27 = (byte)(uVar17 >> 0x10) | (byte)(uVar60 >> 0x1e);
            uVar64 = (undefined1)uVar67;
            bVar29 = (byte)(uVar24 >> 8) | (byte)(uVar67 >> 8);
            bVar30 = (byte)(uVar24 >> 0x10) | (byte)(uVar66 >> 0x1e);
            uVar68 = (undefined1)uVar71;
            bVar32 = (byte)(uVar18 >> 8) | (byte)(uVar71 >> 8);
            bVar33 = (byte)(uVar18 >> 0x10) | (byte)(uVar70 >> 0x1e);
            uVar72 = (undefined1)uVar75;
            bVar35 = (byte)(uVar19 >> 8) | (byte)(uVar75 >> 8);
            bVar36 = (byte)(uVar19 >> 0x10) | (byte)(uVar74 >> 0x1e);
            auVar14[1] = bVar26;
            auVar14[0] = uVar58;
            auVar14[2] = bVar27;
            auVar14[3] = bVar28;
            auVar14[4] = uVar64;
            auVar14[5] = bVar29;
            auVar14[6] = bVar30;
            auVar14[7] = bVar31;
            auVar14[8] = uVar68;
            auVar14[9] = bVar32;
            auVar14[10] = bVar33;
            auVar14[0xb] = bVar34;
            auVar14[0xc] = uVar72;
            auVar14[0xd] = bVar35;
            auVar14[0xe] = bVar36;
            auVar14[0xf] = bVar37;
            auVar15[1] = bVar26;
            auVar15[0] = uVar58;
            auVar15[2] = bVar27;
            auVar15[3] = bVar28;
            auVar15[4] = uVar64;
            auVar15[5] = bVar29;
            auVar15[6] = bVar30;
            auVar15[7] = bVar31;
            auVar15[8] = uVar68;
            auVar15[9] = bVar32;
            auVar15[10] = bVar33;
            auVar15[0xb] = bVar34;
            auVar15[0xc] = uVar72;
            auVar15[0xd] = bVar35;
            auVar15[0xe] = bVar36;
            auVar15[0xf] = bVar37;
            auVar79 = NEON_ext(auVar14,auVar15,8,1);
            auVar63._0_8_ = auVar79._0_8_;
            auVar63._8_8_ = auVar63._0_8_;
            auVar16[1] = bVar26;
            auVar16[0] = uVar58;
            auVar16[2] = bVar27;
            auVar16[3] = bVar28;
            auVar16[4] = uVar64;
            auVar16[5] = bVar29;
            auVar16[6] = bVar30;
            auVar16[7] = bVar31;
            auVar16[8] = uVar58;
            auVar16[9] = bVar26;
            auVar16[10] = bVar27;
            auVar16[0xb] = bVar28;
            auVar16[0xc] = uVar64;
            auVar16[0xd] = bVar29;
            auVar16[0xe] = bVar30;
            auVar16[0xf] = bVar31;
            uVar13 = a64_TBL(ZEXT816(0),auVar16,uVar22);
            uVar62 = a64_TBL(ZEXT816(0),auVar63,uVar21);
            *(ulong *)puVar3 =
                 CONCAT17((byte)((ulong)uVar62 >> 0x38) | (byte)((ulong)uVar13 >> 0x38),
                          CONCAT16((byte)((ulong)uVar62 >> 0x30) | (byte)((ulong)uVar13 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar62 >> 0x28) |
                                            (byte)((ulong)uVar13 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar62 >> 0x20) |
                                                     (byte)((ulong)uVar13 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar62 >> 0x18) |
                                                              (byte)((ulong)uVar13 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar62 >> 0x10)
                                                                       | (byte)((ulong)uVar13 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar62
                                                                                      >> 8) |
                                                                                (byte)((ulong)uVar13
                                                                                      >> 8),
                                                                                (byte)uVar62 |
                                                                                (byte)uVar13)))))));
          }
          uVar24 = uVar1 + 4;
          puVar25 = puVar3 + 4;
        } while (uVar24 < param_7);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != param_12 + param_11);
  }
  return;
}


// ==== 017c4928  FUN_017c4928  size=512

void FUN_017c4928(long param_1,uint param_2,uint param_3,float *param_4,undefined2 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;
  int iVar15;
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
  float fVar26;
  float fVar27;
  float fVar28;
  undefined2 local_44 [2];
  
  puVar13 = local_44;
  if (param_5 != (undefined2 *)0x0) {
    puVar13 = param_5;
  }
  local_44[0] = 0;
  if (param_11 < param_12 + param_11) {
    uVar4 = *puVar13;
    uVar11 = (ulong)param_11;
    uVar1 = param_9 + param_2 * 2;
    do {
      if (param_7 != 0) {
        fVar17 = param_4[6];
        fVar18 = param_4[7];
        fVar16 = param_4[2];
        fVar19 = param_4[3];
        fVar21 = param_4[4];
        fVar24 = param_4[5];
        fVar23 = (float)(uVar11 & 0xffffffff);
        fVar26 = param_4[8];
        fVar20 = *param_4;
        fVar22 = param_4[1];
        uVar12 = 0;
        puVar13 = (undefined2 *)(param_6 + (ulong)((param_10 + param_7 * 2) * (int)uVar11));
        do {
          fVar27 = (float)uVar12;
          fVar28 = 1.0 / (fVar16 + fVar27 * (fVar24 + fVar23 * fVar26));
          fVar25 = (fVar22 + fVar27 * (fVar21 + fVar23 * fVar18)) * fVar28;
          if (((((float)(param_3 - 1) < fVar25) || (fVar25 < 0.0)) ||
              (fVar28 = (fVar20 + fVar27 * (fVar19 + fVar23 * fVar17)) * fVar28, fVar28 < 0.0)) ||
             ((float)(param_2 - 1) < fVar28)) {
            *puVar13 = uVar4;
          }
          else {
            uVar14 = (uint)fVar28;
            uVar8 = (uint)fVar25;
            bVar7 = uVar14 + 1 < param_2;
            pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar8) + (ulong)(uVar14 << 1));
            iVar5 = (uint)bVar7 * 2;
            uVar10 = (ulong)bVar7 * 2;
            uVar3 = uVar1;
            if (param_3 <= uVar8 + 1) {
              uVar3 = 0;
            }
            iVar9 = (int)((fVar28 - (float)uVar14) + 64.0);
            iVar6 = 0x80 - iVar9;
            iVar15 = (int)((fVar25 - (float)uVar8) + 64.0);
            *(char *)puVar13 =
                 (char)((iVar6 * (uint)pbVar2[uVar3] + (uint)pbVar2[uVar3 + iVar5] * iVar9) * iVar15
                        + (iVar6 * (uint)*pbVar2 + (uint)pbVar2[uVar10] * iVar9) * (0x80 - iVar15) +
                        0x2000 >> 0xe);
            *(char *)((long)puVar13 + 1) =
                 (char)((iVar6 * (uint)pbVar2[uVar3 + 1] + (uint)pbVar2[uVar3 + 1 + iVar5] * iVar9)
                        * iVar15 +
                        (iVar6 * (uint)pbVar2[1] + (uint)pbVar2[uVar10 | 1] * iVar9) *
                        (0x80 - iVar15) + 0x2000 >> 0xe);
          }
          uVar12 = uVar12 + 1;
          puVar13 = puVar13 + 1;
        } while (param_7 != uVar12);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != param_12 + param_11);
  }
  return;
}


// ==== 017c4b28  FUN_017c4b28  size=556

void FUN_017c4b28(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar4 = (float)param_7[1];
  fVar3 = (float)*param_7;
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar5 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar12 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = (float)*param_4;
  fVar8 = (float)param_4[3];
  fStack_7c = fVar8 * 0.0;
  fVar9 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar9 * 0.0;
  fStack_84 = fVar12 + fVar7 * 0.0 + local_78;
  local_88 = fVar10 + fVar5 * 0.0 + fStack_7c;
  fVar11 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar5 + fVar10 * 0.0 + fStack_7c;
  fVar6 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar7 * fVar4 + fVar12 * fVar3 + fVar9,fVar5 * fVar4 + fVar10 * fVar3 + fVar8)
  ;
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar7 + fVar12 * 0.0 + local_78;
  local_80 = fVar11 + fVar6 * 0.0 + fStack_74;
  fStack_74 = fVar6 + fVar11 * 0.0 + fStack_74;
  local_68 = fVar6 + fVar3 * fVar11 * fVar4 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    if (param_8 < 4) {
      FUN_017c53f0(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
    else {
      FUN_017c4d54(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
  }
  else {
    if (param_8 < 4) {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c53f0;
    }
    else {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c4d54;
    }
    puVar1 = PTR_DAT_019a9670;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)pcVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017c4d54  FUN_017c4d54  size=1692

void FUN_017c4d54(long param_1,uint param_2,uint param_3,float *param_4,undefined3 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined3 *puVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined3 uVar20;
  undefined8 uVar21;
  undefined2 *puVar22;
  undefined2 *puVar23;
  undefined2 *puVar24;
  ulong uVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  undefined2 *puVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  undefined2 *puVar31;
  undefined2 *puVar32;
  undefined2 *puVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  uint uVar38;
  undefined2 *puVar39;
  undefined3 *puVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  float fVar49;
  int iVar50;
  int iVar53;
  int iVar54;
  undefined1 auVar51 [16];
  int iVar55;
  undefined1 auVar52 [16];
  float fVar56;
  int iVar57;
  undefined8 uVar58;
  float fVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar59 [16];
  float fVar64;
  int iVar65;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar66 [16];
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  int iVar76;
  float fVar77;
  int iVar78;
  float fVar79;
  int iVar80;
  float fVar81;
  int iVar82;
  byte bVar83;
  float fVar84;
  int iVar85;
  byte bVar90;
  byte bVar91;
  byte bVar93;
  float fVar94;
  byte bVar96;
  byte bVar97;
  float fVar99;
  undefined1 auVar87 [16];
  byte bVar92;
  int iVar95;
  byte bVar98;
  int iVar100;
  float fVar101;
  int iVar102;
  undefined1 auVar89 [16];
  uint uStack_148;
  uint uStack_144;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  undefined2 local_f4;
  undefined1 local_f2;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined2 local_e0;
  undefined1 uStack_de;
  undefined5 uStack_dd;
  undefined8 uStack_d8;
  undefined2 local_d0;
  byte local_ce;
  undefined5 uStack_cd;
  undefined8 uStack_c8;
  undefined2 local_c0;
  byte bStack_be;
  undefined5 uStack_bd;
  undefined8 uStack_b8;
  undefined2 local_b0;
  byte local_ae;
  undefined5 uStack_ad;
  undefined8 uStack_a8;
  undefined1 auVar86 [12];
  undefined1 auVar88 [16];
  
  uVar21 = DAT_00417f90;
  local_f2 = 0;
  local_f4 = 0;
  fVar9 = *param_4;
  if (param_11 < param_12 + param_11) {
    iVar7 = param_3 - 1;
    fVar71 = (float)param_3;
    fVar10 = param_4[1];
    fVar11 = param_4[2];
    iVar8 = param_2 - 1;
    fVar70 = (float)param_2;
    param_9 = param_2 * 3 + param_9;
    uVar25 = (ulong)param_11;
    puVar3 = (undefined3 *)&local_f4;
    if (param_5 != (undefined3 *)0x0) {
      puVar3 = param_5;
    }
    puVar26 = (undefined2 *)((ulong)&local_f0 | 4);
    puVar27 = (undefined2 *)((ulong)&local_f0 | 8);
    puVar28 = (undefined2 *)((ulong)&local_f0 | 0xc);
    puVar29 = (undefined2 *)((ulong)&local_b0 | 4);
    puVar30 = (undefined2 *)((ulong)&local_c0 | 4);
    puVar31 = (undefined2 *)((ulong)&local_d0 | 4);
    puVar22 = (undefined2 *)((ulong)&local_e0 | 4);
    puVar23 = (undefined2 *)((ulong)&local_b0 | 8);
    puVar24 = (undefined2 *)((ulong)&local_c0 | 8);
    puVar32 = (undefined2 *)((ulong)&local_d0 | 8);
    puVar33 = (undefined2 *)((ulong)&local_e0 | 8);
    puVar34 = (undefined2 *)((ulong)&local_b0 | 0xc);
    puVar35 = (undefined2 *)((ulong)&local_c0 | 0xc);
    puVar36 = (undefined2 *)((ulong)&local_d0 | 0xc);
    puVar37 = (undefined2 *)((ulong)&local_e0 | 0xc);
    do {
      if (param_7 != 0) {
        fVar72 = (float)(uVar25 & 0xffffffff);
        fVar73 = param_4[3] + fVar72 * param_4[6];
        fVar74 = param_4[4] + fVar72 * param_4[7];
        fVar72 = param_4[5] + fVar72 * param_4[8];
        uVar38 = 0;
        puVar39 = (undefined2 *)(param_6 + (ulong)((param_7 * 3 + param_10) * (int)uVar25));
        do {
          uVar2 = param_7 - 4;
          if (uVar38 + 4 <= param_7) {
            uVar2 = uVar38;
          }
          fVar49 = (float)uVar2;
          uVar58 = NEON_ucvtf(CONCAT44(uVar2 + (int)((ulong)uVar21 >> 0x20),uVar2 + (int)uVar21),4);
          fVar56 = (float)uVar58;
          fVar64 = (float)(uVar2 + 3);
          fVar60 = (float)((ulong)uVar58 >> 0x20);
          auVar87._0_4_ = fVar72 + fVar11 * fVar49;
          auVar87._4_4_ = fVar72 + fVar11 * fVar56;
          auVar87._8_4_ = fVar72 + fVar11 * fVar60;
          auVar87._12_4_ = fVar72 + fVar11 * fVar64;
          auVar51 = NEON_frecpe(auVar87,4);
          auVar87 = NEON_frecps(auVar87,auVar51,4);
          fVar84 = auVar51._0_4_ * auVar87._0_4_;
          fVar94 = auVar51._4_4_ * auVar87._4_4_;
          fVar99 = auVar51._8_4_ * auVar87._8_4_;
          fVar101 = auVar51._12_4_ * auVar87._12_4_;
          fVar75 = (fVar74 + fVar10 * fVar49) * fVar84;
          fVar77 = (fVar74 + fVar10 * fVar56) * fVar94;
          fVar79 = (fVar74 + fVar10 * fVar60) * fVar99;
          fVar81 = (fVar74 + fVar10 * fVar64) * fVar101;
          fVar84 = (fVar73 + fVar9 * fVar49) * fVar84;
          fVar94 = (fVar73 + fVar9 * fVar56) * fVar94;
          fVar99 = (fVar73 + fVar9 * fVar60) * fVar99;
          fVar101 = (fVar73 + fVar9 * fVar64) * fVar101;
          iVar57 = -(uint)(fVar75 < fVar71);
          iVar61 = -(uint)(fVar77 < fVar71);
          iVar62 = -(uint)(fVar79 < fVar71);
          iVar63 = -(uint)(fVar81 < fVar71);
          iVar65 = -(uint)(0.0 <= fVar75);
          iVar67 = -(uint)(0.0 <= fVar77);
          iVar68 = -(uint)(0.0 <= fVar79);
          iVar69 = -(uint)(0.0 <= fVar81);
          iVar85 = -(uint)(fVar84 < fVar70);
          iVar95 = -(uint)(fVar94 < fVar70);
          iVar100 = -(uint)(fVar99 < fVar70);
          iVar102 = -(uint)(fVar101 < fVar70);
          iVar50 = -(uint)(0.0 <= fVar84);
          iVar53 = -(uint)(0.0 <= fVar94);
          iVar54 = -(uint)(0.0 <= fVar99);
          iVar55 = -(uint)(0.0 <= fVar101);
          bVar83 = (byte)iVar65 & (byte)iVar57 & (byte)iVar85 & (byte)iVar50;
          bVar90 = (byte)((uint)iVar65 >> 8) & (byte)((uint)iVar57 >> 8) & (byte)((uint)iVar85 >> 8)
                   & (byte)((uint)iVar50 >> 8);
          bVar91 = (byte)((uint)iVar65 >> 0x10) & (byte)((uint)iVar57 >> 0x10) &
                   (byte)((uint)iVar85 >> 0x10) & (byte)((uint)iVar50 >> 0x10);
          bVar92 = (byte)((uint)iVar65 >> 0x18) & (byte)((uint)iVar57 >> 0x18) &
                   (byte)((uint)iVar85 >> 0x18) & (byte)((uint)iVar50 >> 0x18);
          iVar50 = CONCAT13(bVar92,CONCAT12(bVar91,CONCAT11(bVar90,bVar83)));
          bVar93 = (byte)iVar67 & (byte)iVar61 & (byte)iVar95 & (byte)iVar53;
          bVar96 = (byte)((uint)iVar67 >> 8) & (byte)((uint)iVar61 >> 8) & (byte)((uint)iVar95 >> 8)
                   & (byte)((uint)iVar53 >> 8);
          bVar97 = (byte)((uint)iVar67 >> 0x10) & (byte)((uint)iVar61 >> 0x10) &
                   (byte)((uint)iVar95 >> 0x10) & (byte)((uint)iVar53 >> 0x10);
          bVar98 = (byte)((uint)iVar67 >> 0x18) & (byte)((uint)iVar61 >> 0x18) &
                   (byte)((uint)iVar95 >> 0x18) & (byte)((uint)iVar53 >> 0x18);
          auVar86._0_8_ = CONCAT17(bVar98,CONCAT16(bVar97,CONCAT15(bVar96,CONCAT14(bVar93,iVar50))))
          ;
          auVar86[8] = (byte)iVar68 & (byte)iVar62 & (byte)iVar100 & (byte)iVar54;
          auVar86[9] = (byte)((uint)iVar68 >> 8) & (byte)((uint)iVar62 >> 8) &
                       (byte)((uint)iVar100 >> 8) & (byte)((uint)iVar54 >> 8);
          auVar86[10] = (byte)((uint)iVar68 >> 0x10) & (byte)((uint)iVar62 >> 0x10) &
                        (byte)((uint)iVar100 >> 0x10) & (byte)((uint)iVar54 >> 0x10);
          auVar86[0xb] = (byte)((uint)iVar68 >> 0x18) & (byte)((uint)iVar62 >> 0x18) &
                         (byte)((uint)iVar100 >> 0x18) & (byte)((uint)iVar54 >> 0x18);
          auVar88[0xc] = (byte)iVar69 & (byte)iVar63 & (byte)iVar102 & (byte)iVar55;
          auVar88._0_12_ = auVar86;
          auVar88[0xd] = (byte)((uint)iVar69 >> 8) & (byte)((uint)iVar63 >> 8) &
                         (byte)((uint)iVar102 >> 8) & (byte)((uint)iVar55 >> 8);
          auVar88[0xe] = (byte)((uint)iVar69 >> 0x10) & (byte)((uint)iVar63 >> 0x10) &
                         (byte)((uint)iVar102 >> 0x10) & (byte)((uint)iVar55 >> 0x10);
          auVar88[0xf] = (byte)((uint)iVar69 >> 0x18) & (byte)((uint)iVar63 >> 0x18) &
                         (byte)((uint)iVar102 >> 0x18) & (byte)((uint)iVar55 >> 0x18);
          auVar51 = NEON_ext(auVar88,auVar88,8,1);
          puVar4 = (undefined2 *)((long)puVar39 + (ulong)(uVar38 - (param_7 - 4)) * -3);
          if (uVar38 + 4 <= param_7) {
            puVar4 = puVar39;
          }
          if (CONCAT13(auVar51[3] | bVar92 | auVar51[7] | bVar98,
                       CONCAT12(auVar51[2] | bVar91 | auVar51[6] | bVar97,
                                CONCAT11(auVar51[1] | bVar90 | auVar51[5] | bVar96,
                                         auVar51[0] | bVar83 | auVar51[4] | bVar93))) == 0) {
            uVar6 = *(undefined2 *)puVar3;
            *(undefined1 *)(puVar4 + 1) = *(undefined1 *)((long)puVar3 + 2);
            *puVar4 = uVar6;
            uVar6 = *(undefined2 *)puVar3;
            *(undefined1 *)((long)puVar4 + 5) = *(undefined1 *)((long)puVar3 + 2);
            *(undefined2 *)((long)puVar4 + 3) = uVar6;
            uVar6 = *(undefined2 *)puVar3;
            *(undefined1 *)(puVar4 + 4) = *(undefined1 *)((long)puVar3 + 2);
            puVar4[3] = uVar6;
            uVar5 = *(undefined1 *)((long)puVar3 + 2);
            uVar6 = *(undefined2 *)puVar3;
          }
          else {
            auVar52._0_4_ = (int)fVar84;
            auVar52._4_4_ = (int)fVar94;
            auVar52._8_4_ = (int)fVar99;
            auVar52._12_4_ = (int)fVar101;
            auVar89._0_4_ = (int)fVar75;
            auVar89._4_4_ = (int)fVar77;
            auVar89._8_4_ = (int)fVar79;
            auVar89._12_4_ = (int)fVar81;
            auVar59._0_4_ = auVar52._0_4_ + 1;
            auVar59._4_4_ = auVar52._4_4_ + 1;
            auVar59._8_4_ = auVar52._8_4_ + 1;
            auVar59._12_4_ = auVar52._12_4_ + 1;
            auVar66._0_4_ = auVar89._0_4_ + 1;
            auVar66._4_4_ = auVar89._4_4_ + 1;
            auVar66._8_4_ = auVar89._8_4_ + 1;
            auVar66._12_4_ = auVar89._12_4_ + 1;
            auVar51._4_4_ = iVar8;
            auVar51._0_4_ = iVar8;
            auVar51._8_4_ = iVar8;
            auVar51._12_4_ = iVar8;
            auVar51 = NEON_umin(auVar59,auVar51,4);
            auVar19._4_4_ = iVar7;
            auVar19._0_4_ = iVar7;
            auVar19._8_4_ = iVar7;
            auVar19._12_4_ = iVar7;
            auVar87 = NEON_umin(auVar66,auVar19,4);
            iVar53 = auVar51._0_4_ * 3;
            iVar54 = auVar51._4_4_ * 3;
            iVar55 = auVar87._0_4_ * param_9;
            iVar57 = auVar87._4_4_ * param_9;
            if (iVar50 == 0) {
              local_ae = *(byte *)((long)puVar3 + 2);
              local_b0 = *(undefined2 *)puVar3;
              bStack_be = *(byte *)((long)puVar3 + 2);
              local_c0 = *(undefined2 *)puVar3;
              local_ce = *(byte *)((long)puVar3 + 2);
              local_d0 = *(undefined2 *)puVar3;
              puVar40 = puVar3;
            }
            else {
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar89._0_4_ * param_9 + auVar52._0_4_ * 3));
              puVar1 = (undefined2 *)(param_1 + (ulong)(uint)(iVar53 + auVar89._0_4_ * param_9));
              local_b0 = *puVar39;
              local_ae = *(byte *)(puVar39 + 1);
              puVar39 = (undefined2 *)(param_1 + (ulong)(uint)(iVar55 + auVar52._0_4_ * 3));
              local_c0 = *puVar1;
              bStack_be = *(byte *)(puVar1 + 1);
              local_d0 = *puVar39;
              local_ce = *(byte *)(puVar39 + 1);
              puVar40 = (undefined3 *)(param_1 + (ulong)(uint)(iVar55 + iVar53));
            }
            uVar20 = *puVar40;
            iStack_10c = (int)((ulong)auVar86._0_8_ >> 0x20);
            local_e0 = *(undefined2 *)puVar40;
            uStack_de = *(undefined1 *)((long)puVar40 + 2);
            if (iStack_10c == 0) {
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar29 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar29 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar30 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar30 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar31 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar31 = uVar6;
              puVar40 = puVar3;
            }
            else {
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar89._4_4_ * param_9 + auVar52._4_4_ * 3));
              uVar6 = *puVar39;
              puVar1 = (undefined2 *)(param_1 + (ulong)(uint)(iVar54 + auVar89._4_4_ * param_9));
              *(undefined1 *)(puVar29 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar29 = uVar6;
              uVar6 = *puVar1;
              puVar39 = (undefined2 *)(param_1 + (ulong)(uint)(iVar57 + auVar52._4_4_ * 3));
              *(undefined1 *)(puVar30 + 1) = *(undefined1 *)(puVar1 + 1);
              *puVar30 = uVar6;
              uVar6 = *puVar39;
              *(undefined1 *)(puVar31 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar31 = uVar6;
              puVar40 = (undefined3 *)(param_1 + (ulong)(uint)(iVar57 + iVar54));
            }
            uVar5 = *(undefined1 *)((long)puVar40 + 2);
            iStack_108 = auVar86._8_4_;
            *puVar22 = *(undefined2 *)puVar40;
            *(undefined1 *)(puVar22 + 1) = uVar5;
            if (iStack_108 == 0) {
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar23 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar23 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar24 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar24 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar32 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar32 = uVar6;
              puVar40 = puVar3;
            }
            else {
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar89._8_4_ * param_9 + auVar52._8_4_ * 3));
              uVar6 = *puVar39;
              puVar1 = (undefined2 *)
                       (param_1 + (ulong)(uint)(auVar51._8_4_ * 3 + auVar89._8_4_ * param_9));
              *(undefined1 *)(puVar23 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar23 = uVar6;
              uVar6 = *puVar1;
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar87._8_4_ * param_9 + auVar52._8_4_ * 3));
              *(undefined1 *)(puVar24 + 1) = *(undefined1 *)(puVar1 + 1);
              *puVar24 = uVar6;
              uVar6 = *puVar39;
              *(undefined1 *)(puVar32 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar32 = uVar6;
              puVar40 = (undefined3 *)(param_1 + (ulong)uStack_148);
            }
            uVar5 = *(undefined1 *)((long)puVar40 + 2);
            iStack_104 = auVar88._12_4_;
            *puVar33 = *(undefined2 *)puVar40;
            *(undefined1 *)(puVar33 + 1) = uVar5;
            if (iStack_104 == 0) {
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar34 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar34 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar35 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar35 = uVar6;
              uVar6 = *(undefined2 *)puVar3;
              *(undefined1 *)(puVar36 + 1) = *(undefined1 *)((long)puVar3 + 2);
              *puVar36 = uVar6;
              puVar40 = puVar3;
            }
            else {
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar89._12_4_ * param_9 + auVar52._12_4_ * 3));
              uVar6 = *puVar39;
              puVar1 = (undefined2 *)
                       (param_1 + (ulong)(uint)(auVar51._12_4_ * 3 + auVar89._12_4_ * param_9));
              *(undefined1 *)(puVar34 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar34 = uVar6;
              uVar6 = *puVar1;
              puVar39 = (undefined2 *)
                        (param_1 + (ulong)(uint)(auVar87._12_4_ * param_9 + auVar52._12_4_ * 3));
              *(undefined1 *)(puVar35 + 1) = *(undefined1 *)(puVar1 + 1);
              *puVar35 = uVar6;
              uVar6 = *puVar39;
              *(undefined1 *)(puVar36 + 1) = *(undefined1 *)(puVar39 + 1);
              *puVar36 = uVar6;
              puVar40 = (undefined3 *)(param_1 + (ulong)uStack_144);
            }
            uVar6 = *(undefined2 *)puVar40;
            auVar87 = NEON_ucvtf(auVar89,4);
            auVar51 = NEON_ucvtf(auVar52,4);
            *(undefined1 *)(puVar37 + 1) = *(undefined1 *)((long)puVar40 + 2);
            *puVar37 = uVar6;
            iVar76 = (int)((fVar75 - auVar87._0_4_) * 128.0 + 0.5);
            iVar78 = (int)((fVar77 - auVar87._4_4_) * 128.0 + 0.5);
            iVar80 = (int)((fVar79 - auVar87._8_4_) * 128.0 + 0.5);
            iVar82 = (int)((fVar81 - auVar87._12_4_) * 128.0 + 0.5);
            iVar65 = (int)((fVar84 - auVar51._0_4_) * 128.0 + 0.5);
            iVar68 = (int)((fVar94 - auVar51._4_4_) * 128.0 + 0.5);
            iVar85 = (int)((fVar99 - auVar51._8_4_) * 128.0 + 0.5);
            iVar100 = (int)((fVar101 - auVar51._12_4_) * 128.0 + 0.5);
            iVar57 = iVar76 * iVar65;
            iVar61 = iVar78 * iVar68;
            iVar62 = iVar80 * iVar85;
            iVar63 = iVar82 * iVar100;
            iVar67 = (0x80 - iVar76) * iVar65;
            iVar69 = (0x80 - iVar78) * iVar68;
            iVar95 = (0x80 - iVar80) * iVar85;
            iVar102 = (0x80 - iVar82) * iVar100;
            iVar50 = (0x80 - iVar76) * (0x80 - iVar65);
            iVar53 = (0x80 - iVar78) * (0x80 - iVar68);
            iVar54 = (0x80 - iVar80) * (0x80 - iVar85);
            iVar55 = (0x80 - iVar82) * (0x80 - iVar100);
            iVar76 = (0x80 - iVar65) * iVar76;
            iVar78 = (0x80 - iVar68) * iVar78;
            iVar80 = (0x80 - iVar85) * iVar80;
            iVar82 = (0x80 - iVar100) * iVar82;
            uVar41 = (uint)(byte)((ushort)local_c0 >> 8) * iVar67 +
                     (uint)(byte)((ushort)local_b0 >> 8) * iVar50 +
                     (uint)(byte)((ushort)local_d0 >> 8) * iVar76 +
                     (uint)(byte)((uint3)uVar20 >> 8) * iVar57 + 0x2000;
            uVar43 = (uint)(byte)((uint5)uStack_bd >> 0x10) * iVar69 +
                     (uint)(byte)((uint5)uStack_ad >> 0x10) * iVar53 +
                     (uint)(byte)((uint5)uStack_cd >> 0x10) * iVar78 +
                     (uint)(byte)((uint5)uStack_dd >> 0x10) * iVar61 + 0x2000;
            uVar45 = (uint)(byte)((ulong)uStack_b8 >> 8) * iVar95 +
                     (uint)(byte)((ulong)uStack_a8 >> 8) * iVar54 +
                     (uint)(byte)((ulong)uStack_c8 >> 8) * iVar80 +
                     (uint)(byte)((ulong)uStack_d8 >> 8) * iVar62 + 0x2000;
            uVar47 = (uint)(byte)((ulong)uStack_b8 >> 0x28) * iVar102 +
                     (uint)(byte)((ulong)uStack_a8 >> 0x28) * iVar55 +
                     (uint)(byte)((ulong)uStack_c8 >> 0x28) * iVar82 +
                     (uint)(byte)((ulong)uStack_d8 >> 0x28) * iVar63 + 0x2000;
            uVar38 = (uint)(byte)local_c0 * iVar67 + (uint)(byte)local_b0 * iVar50 +
                     (uint)(byte)local_d0 * iVar76 + (uint)(byte)uVar20 * iVar57 + 0x2000;
            uVar13 = (uint)(byte)((uint5)uStack_bd >> 8) * iVar69 +
                     (uint)(byte)((uint5)uStack_ad >> 8) * iVar53 +
                     (uint)(byte)((uint5)uStack_cd >> 8) * iVar78 +
                     (uint)(byte)((uint5)uStack_dd >> 8) * iVar61 + 0x2000;
            uVar15 = (uint)(byte)uStack_b8 * iVar95 + (uint)(byte)uStack_a8 * iVar54 +
                     (uint)(byte)uStack_c8 * iVar80 + (uint)(byte)uStack_d8 * iVar62 + 0x2000;
            uVar17 = (uint)(byte)((ulong)uStack_b8 >> 0x20) * iVar102 +
                     (uint)(byte)((ulong)uStack_a8 >> 0x20) * iVar55 +
                     (uint)(byte)((ulong)uStack_c8 >> 0x20) * iVar82 +
                     (uint)(byte)((ulong)uStack_d8 >> 0x20) * iVar63 + 0x2000;
            uVar42 = uVar41 >> 6;
            uVar44 = uVar43 >> 6;
            uVar46 = uVar45 >> 6;
            uVar48 = uVar47 >> 6;
            uVar12 = uVar38 >> 0xe;
            uVar14 = uVar13 >> 0xe;
            uVar16 = uVar15 >> 0xe;
            uVar18 = uVar17 >> 0xe;
            iVar50 = ((uint)local_ae * iVar50 + (uint)bStack_be * iVar67 + (uint)local_ce * iVar76 +
                     (uint)(byte)((uint3)uVar20 >> 0x10) * iVar57) * 4 + 0x8000;
            iVar53 = ((uint)(byte)((uint5)uStack_ad >> 0x18) * iVar53 +
                      (uint)(byte)((uint5)uStack_bd >> 0x18) * iVar69 +
                      (uint)(byte)((uint5)uStack_cd >> 0x18) * iVar78 +
                     (uint)(byte)((uint5)uStack_dd >> 0x18) * iVar61) * 4 + 0x8000;
            iVar54 = ((uint)(byte)((ulong)uStack_a8 >> 0x10) * iVar54 +
                      (uint)(byte)((ulong)uStack_b8 >> 0x10) * iVar95 +
                      (uint)(byte)((ulong)uStack_c8 >> 0x10) * iVar80 +
                     (uint)(byte)((ulong)uStack_d8 >> 0x10) * iVar62) * 4 + 0x8000;
            iVar55 = ((uint)(byte)((ulong)uStack_a8 >> 0x30) * iVar55 +
                      (uint)(byte)((ulong)uStack_b8 >> 0x30) * iVar102 +
                      (uint)(byte)((ulong)uStack_c8 >> 0x30) * iVar82 +
                     (uint)(byte)((ulong)uStack_d8 >> 0x30) * iVar63) * 4 + 0x8000;
            bVar83 = (byte)(uVar42 >> 0x10) | (byte)(uVar38 >> 0x1e) | (byte)((uint)iVar50 >> 0x10);
            uStack_e8 = CONCAT17((byte)(uVar47 >> 0x1e) | (byte)((uint)iVar55 >> 0x18),
                                 CONCAT16((byte)(uVar48 >> 0x10) | (byte)(uVar17 >> 0x1e) |
                                          (byte)((uint)iVar55 >> 0x10),
                                          CONCAT15((byte)(uVar48 >> 8) | (byte)(uVar18 >> 8),
                                                   CONCAT14((char)uVar18,
                                                            CONCAT13((byte)(uVar45 >> 0x1e) |
                                                                     (byte)((uint)iVar54 >> 0x18),
                                                                     CONCAT12((byte)(uVar46 >> 0x10)
                                                                              | (byte)(uVar15 >>
                                                                                      0x1e) |
                                                                              (byte)((uint)iVar54 >>
                                                                                    0x10),
                                                                              CONCAT11((byte)(uVar46
                                                                                             >> 8) |
                                                                                       (byte)(uVar16
                                                                                             >> 8),
                                                                                       (char)uVar16)
                                                                             ))))));
            uVar6 = CONCAT11((byte)(uVar42 >> 8) | (byte)(uVar12 >> 8),(char)uVar12);
            local_f0 = CONCAT17((byte)(uVar43 >> 0x1e) | (byte)((uint)iVar53 >> 0x18),
                                CONCAT16((byte)(uVar44 >> 0x10) | (byte)(uVar13 >> 0x1e) |
                                         (byte)((uint)iVar53 >> 0x10),
                                         CONCAT15((byte)(uVar44 >> 8) | (byte)(uVar14 >> 8),
                                                  CONCAT14((char)uVar14,
                                                           CONCAT13((byte)(uVar41 >> 0x1e) |
                                                                    (byte)((uint)iVar50 >> 0x18),
                                                                    CONCAT12(bVar83,uVar6))))));
            *(byte *)(puVar4 + 1) = bVar83;
            *puVar4 = uVar6;
            uVar6 = *puVar26;
            *(undefined1 *)((long)puVar4 + 5) = *(undefined1 *)(puVar26 + 1);
            *(undefined2 *)((long)puVar4 + 3) = uVar6;
            uVar6 = *puVar27;
            *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar27 + 1);
            puVar4[3] = uVar6;
            uVar5 = *(undefined1 *)(puVar28 + 1);
            uVar6 = *puVar28;
          }
          uVar38 = uVar2 + 4;
          *(undefined1 *)((long)puVar4 + 0xb) = uVar5;
          *(undefined2 *)((long)puVar4 + 9) = uVar6;
          puVar39 = puVar4 + 6;
        } while (uVar38 < param_7);
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 != param_12 + param_11);
  }
  return;
}


// ==== 017c53f0  FUN_017c53f0  size=632

void FUN_017c53f0(long param_1,uint param_2,uint param_3,float *param_4,undefined2 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined2 local_54;
  undefined1 local_52;
  
  local_52 = 0;
  local_54 = 0;
  puVar5 = &local_54;
  if (param_5 != (undefined2 *)0x0) {
    puVar5 = param_5;
  }
  uVar6 = *(undefined1 *)(puVar5 + 1);
  uVar7 = *puVar5;
  if (param_11 < param_12 + param_11) {
    param_10 = param_7 * 3 + param_10;
    uVar14 = (ulong)param_11;
    uVar1 = param_2 * 3 + param_9;
    uVar15 = param_11 * param_10;
    do {
      if (param_7 != 0) {
        fVar22 = param_4[3];
        fVar27 = param_4[4];
        fVar23 = param_4[6];
        fVar25 = param_4[7];
        fVar29 = param_4[5];
        fVar31 = param_4[8];
        fVar19 = *param_4;
        fVar20 = param_4[1];
        fVar21 = param_4[2];
        fVar24 = (float)(uVar14 & 0xffffffff);
        uVar17 = 0;
        puVar10 = (undefined1 *)(param_6 + 1 + (ulong)uVar15);
        do {
          fVar28 = (float)uVar17;
          fVar30 = 1.0 / (fVar21 + fVar28 * (fVar29 + fVar24 * fVar31));
          fVar26 = (fVar20 + fVar28 * (fVar27 + fVar24 * fVar25)) * fVar30;
          if (((((float)(param_3 - 1) < fVar26) || (fVar26 < 0.0)) ||
              (fVar30 = (fVar19 + fVar28 * (fVar22 + fVar24 * fVar23)) * fVar30, fVar30 < 0.0)) ||
             ((float)(param_2 - 1) < fVar30)) {
            puVar10[1] = uVar6;
            *(undefined2 *)(puVar10 + -1) = uVar7;
          }
          else {
            uVar11 = (uint)fVar30;
            uVar12 = (uint)fVar26;
            uVar16 = 3;
            if (param_2 <= uVar11 + 1) {
              uVar16 = 0;
            }
            pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar12) + (ulong)(uVar11 * 3));
            uVar4 = uVar1;
            if (param_3 <= uVar12 + 1) {
              uVar4 = 0;
            }
            pbVar3 = pbVar2 + uVar16;
            iVar13 = (int)((fVar30 - (float)uVar11) + 64.0);
            iVar8 = 0x80 - iVar13;
            iVar18 = (int)((fVar26 - (float)uVar12) + 64.0);
            iVar9 = 0x80 - iVar18;
            puVar10[-1] = (char)((iVar8 * (uint)pbVar2[uVar4] +
                                 (uint)pbVar2[uVar4 + uVar16] * iVar13) * iVar18 +
                                 (iVar8 * (uint)*pbVar2 + (uint)*pbVar3 * iVar13) * iVar9 + 0x2000
                                >> 0xe);
            *puVar10 = (char)((iVar8 * (uint)pbVar2[uVar4 + 1] +
                              (uint)pbVar2[uVar4 + 1 + uVar16] * iVar13) * iVar18 +
                              (iVar8 * (uint)pbVar2[1] + (uint)pbVar3[1] * iVar13) * iVar9 + 0x2000
                             >> 0xe);
            puVar10[1] = (char)((iVar8 * (uint)pbVar2[uVar4 + 2] +
                                (uint)pbVar2[uVar4 + 2 + uVar16] * iVar13) * iVar18 +
                                (iVar8 * (uint)pbVar2[2] + (uint)pbVar3[2] * iVar13) * iVar9 +
                                0x2000 >> 0xe);
          }
          uVar17 = uVar17 + 1;
          puVar10 = puVar10 + 3;
        } while (param_7 != uVar17);
      }
      uVar14 = uVar14 + 1;
      uVar15 = uVar15 + param_10;
    } while (uVar14 != param_12 + param_11);
  }
  return;
}


// ==== 017c5668  FUN_017c5668  size=556

void FUN_017c5668(long param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5,long param_6,int *param_7,uint param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,long param_12)

{
  undefined *puVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  long *local_58;
  
  fVar4 = (float)param_7[1];
  fVar3 = (float)*param_7;
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar5 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar12 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = (float)*param_4;
  fVar8 = (float)param_4[3];
  fStack_7c = fVar8 * 0.0;
  fVar9 = (float)((ulong)param_4[3] >> 0x20);
  local_78 = fVar9 * 0.0;
  fStack_84 = fVar12 + fVar7 * 0.0 + local_78;
  local_88 = fVar10 + fVar5 * 0.0 + fStack_7c;
  fVar11 = *(float *)((long)param_4 + 0x14);
  fStack_7c = fVar5 + fVar10 * 0.0 + fStack_7c;
  fVar6 = *(float *)(param_4 + 1);
  local_70 = CONCAT44(fVar7 * fVar4 + fVar12 * fVar3 + fVar9,fVar5 * fVar4 + fVar10 * fVar3 + fVar8)
  ;
  fStack_74 = *(float *)(param_4 + 4) * 0.0;
  local_78 = fVar7 + fVar12 * 0.0 + local_78;
  local_80 = fVar11 + fVar6 * 0.0 + fStack_74;
  fStack_74 = fVar6 + fVar11 * 0.0 + fStack_74;
  local_68 = fVar6 + fVar3 * fVar11 * fVar4 + *(float *)(param_4 + 4);
  if (param_12 == 0) {
    if (param_8 < 4) {
      FUN_017c5d18(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
    else {
      FUN_017c5894(param_1,param_2,param_3,&local_88,param_5,param_6,param_8,param_9,param_10,
                   param_11,0,param_9);
    }
  }
  else {
    if (param_8 < 4) {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c5d18;
    }
    else {
      local_58 = (long *)FUN_0068b3fc(0x58);
      *(undefined4 *)(local_58 + 2) = param_2;
      *(undefined4 *)((long)local_58 + 0x14) = param_3;
      local_58[5] = param_6;
      *(uint *)(local_58 + 6) = param_8;
      *(undefined4 *)((long)local_58 + 0x34) = param_9;
      *(undefined4 *)(local_58 + 7) = param_10;
      *(undefined4 *)((long)local_58 + 0x3c) = param_11;
      local_58[8] = 0;
      pcVar2 = FUN_017c5894;
    }
    puVar1 = PTR_DAT_019a9670;
    local_58[3] = (long)&local_88;
    local_58[4] = param_5;
    local_58[10] = (long)pcVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
    FUN_0185f6a8(param_12,&local_58,0,param_9,10,0xb,0x14,0xffffffff);
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
  return;
}


// ==== 017c5894  FUN_017c5894  size=1156

void FUN_017c5894(long param_1,uint param_2,uint param_3,float *param_4,uint *param_5,long param_6,
                 uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11,int param_12
                 )

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  ulong uVar27;
  uint uVar28;
  uint *puVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  float fVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  int iVar45;
  undefined8 uVar44;
  uint uVar46;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  undefined1 auVar53 [16];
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
  float fVar70;
  float fVar71;
  int iVar72;
  int iVar74;
  int iVar75;
  int iVar76;
  undefined1 auVar73 [16];
  float fVar77;
  float fVar78;
  int iVar79;
  int iVar80;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 auVar81 [16];
  int iVar87;
  float fVar88;
  float fVar89;
  uint5 uVar90;
  float fVar93;
  float fVar94;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar99;
  float fVar100;
  undefined1 auVar98 [16];
  float fVar101;
  float fVar102;
  int iVar103;
  uint uVar104;
  undefined8 uVar105;
  float fVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  uint local_44;
  
  uVar26 = DAT_00417f90;
  local_44 = 0;
  fVar4 = *param_4;
  if (param_11 < param_12 + param_11) {
    fVar5 = param_4[1];
    fVar6 = param_4[2];
    iVar39 = param_3 - 1;
    iVar41 = param_2 - 1;
    fVar70 = (float)param_3;
    fVar77 = (float)param_2;
    uVar30 = (undefined1)iVar39;
    uVar31 = (undefined1)((uint)iVar39 >> 8);
    uVar32 = (undefined1)((uint)iVar39 >> 0x10);
    uVar33 = (undefined1)((uint)iVar39 >> 0x18);
    param_9 = param_9 + param_2 * 4;
    uVar34 = (undefined1)iVar41;
    uVar35 = (undefined1)((uint)iVar41 >> 8);
    uVar36 = (undefined1)((uint)iVar41 >> 0x10);
    uVar37 = (undefined1)((uint)iVar41 >> 0x18);
    uVar27 = (ulong)param_11;
    puVar2 = &local_44;
    if (param_5 != (uint *)0x0) {
      puVar2 = param_5;
    }
    auVar8[4] = uVar30;
    auVar8._0_4_ = iVar39;
    auVar8[5] = uVar31;
    auVar8[6] = uVar32;
    auVar8[7] = uVar33;
    auVar7[4] = uVar34;
    auVar7._0_4_ = iVar41;
    auVar7[5] = uVar35;
    auVar7[6] = uVar36;
    auVar7[7] = uVar37;
    do {
      if (param_7 != 0) {
        fVar71 = (float)(uVar27 & 0xffffffff);
        fVar78 = param_4[3] + fVar71 * param_4[6];
        fVar88 = param_4[4] + fVar71 * param_4[7];
        fVar71 = param_4[5] + fVar71 * param_4[8];
        uVar28 = 0;
        puVar29 = (uint *)(param_6 + (ulong)((param_10 + param_7 * 4) * (int)uVar27));
        do {
          uVar1 = param_7 - 4;
          if (uVar28 + 4 <= param_7) {
            uVar1 = uVar28;
          }
          fVar96 = (float)uVar1;
          uVar105 = NEON_ucvtf(CONCAT44(uVar1 + (int)((ulong)uVar26 >> 0x20),uVar1 + (int)uVar26),4)
          ;
          fVar102 = (float)uVar105;
          fVar38 = (float)(uVar1 + 3);
          fVar106 = (float)((ulong)uVar105 >> 0x20);
          auVar91._0_4_ = fVar71 + fVar6 * fVar96;
          auVar91._4_4_ = fVar71 + fVar6 * fVar102;
          auVar91._8_4_ = fVar71 + fVar6 * fVar106;
          auVar91._12_4_ = fVar71 + fVar6 * fVar38;
          auVar98 = NEON_frecpe(auVar91,4);
          auVar92 = NEON_frecps(auVar91,auVar98,4);
          fVar97 = auVar98._0_4_ * auVar92._0_4_;
          fVar99 = auVar98._4_4_ * auVar92._4_4_;
          fVar100 = auVar98._8_4_ * auVar92._8_4_;
          fVar101 = auVar98._12_4_ * auVar92._12_4_;
          fVar89 = (fVar78 + fVar4 * fVar96) * fVar97;
          fVar93 = (fVar78 + fVar4 * fVar102) * fVar99;
          fVar94 = (fVar78 + fVar4 * fVar106) * fVar100;
          fVar95 = (fVar78 + fVar4 * fVar38) * fVar101;
          fVar97 = (fVar88 + fVar5 * fVar96) * fVar97;
          fVar99 = (fVar88 + fVar5 * fVar102) * fVar99;
          fVar100 = (fVar88 + fVar5 * fVar106) * fVar100;
          fVar101 = (fVar88 + fVar5 * fVar38) * fVar101;
          iVar103 = -(uint)(fVar97 < fVar70);
          iVar107 = -(uint)(fVar99 < fVar70);
          iVar108 = -(uint)(fVar100 < fVar70);
          iVar109 = -(uint)(fVar101 < fVar70);
          iVar39 = -(uint)(0.0 <= fVar97);
          iVar41 = -(uint)(0.0 <= fVar99);
          iVar42 = -(uint)(0.0 <= fVar100);
          iVar45 = -(uint)(0.0 <= fVar101);
          iVar72 = -(uint)(fVar89 < fVar77);
          iVar74 = -(uint)(fVar93 < fVar77);
          iVar75 = -(uint)(fVar94 < fVar77);
          iVar76 = -(uint)(fVar95 < fVar77);
          iVar79 = -(uint)(0.0 <= fVar89);
          iVar82 = -(uint)(0.0 <= fVar93);
          iVar84 = -(uint)(0.0 <= fVar94);
          iVar86 = -(uint)(0.0 <= fVar95);
          bVar54 = (byte)iVar39 & (byte)iVar103 & (byte)iVar72 & (byte)iVar79;
          bVar55 = (byte)((uint)iVar39 >> 8) & (byte)((uint)iVar103 >> 8) &
                   (byte)((uint)iVar72 >> 8) & (byte)((uint)iVar79 >> 8);
          bVar56 = (byte)((uint)iVar39 >> 0x10) & (byte)((uint)iVar103 >> 0x10) &
                   (byte)((uint)iVar72 >> 0x10) & (byte)((uint)iVar79 >> 0x10);
          bVar57 = (byte)((uint)iVar39 >> 0x18) & (byte)((uint)iVar103 >> 0x18) &
                   (byte)((uint)iVar72 >> 0x18) & (byte)((uint)iVar79 >> 0x18);
          bVar58 = (byte)iVar41 & (byte)iVar107 & (byte)iVar74 & (byte)iVar82;
          bVar59 = (byte)((uint)iVar41 >> 8) & (byte)((uint)iVar107 >> 8) &
                   (byte)((uint)iVar74 >> 8) & (byte)((uint)iVar82 >> 8);
          bVar60 = (byte)((uint)iVar41 >> 0x10) & (byte)((uint)iVar107 >> 0x10) &
                   (byte)((uint)iVar74 >> 0x10) & (byte)((uint)iVar82 >> 0x10);
          bVar61 = (byte)((uint)iVar41 >> 0x18) & (byte)((uint)iVar107 >> 0x18) &
                   (byte)((uint)iVar74 >> 0x18) & (byte)((uint)iVar82 >> 0x18);
          bVar62 = (byte)iVar42 & (byte)iVar108 & (byte)iVar75 & (byte)iVar84;
          bVar63 = (byte)((uint)iVar42 >> 8) & (byte)((uint)iVar108 >> 8) &
                   (byte)((uint)iVar75 >> 8) & (byte)((uint)iVar84 >> 8);
          bVar64 = (byte)((uint)iVar42 >> 0x10) & (byte)((uint)iVar108 >> 0x10) &
                   (byte)((uint)iVar75 >> 0x10) & (byte)((uint)iVar84 >> 0x10);
          bVar65 = (byte)((uint)iVar42 >> 0x18) & (byte)((uint)iVar108 >> 0x18) &
                   (byte)((uint)iVar75 >> 0x18) & (byte)((uint)iVar84 >> 0x18);
          bVar66 = (byte)iVar45 & (byte)iVar109 & (byte)iVar76 & (byte)iVar86;
          bVar67 = (byte)((uint)iVar45 >> 8) & (byte)((uint)iVar109 >> 8) &
                   (byte)((uint)iVar76 >> 8) & (byte)((uint)iVar86 >> 8);
          bVar68 = (byte)((uint)iVar45 >> 0x10) & (byte)((uint)iVar109 >> 0x10) &
                   (byte)((uint)iVar76 >> 0x10) & (byte)((uint)iVar86 >> 0x10);
          bVar69 = (byte)((uint)iVar45 >> 0x18) & (byte)((uint)iVar109 >> 0x18) &
                   (byte)((uint)iVar76 >> 0x18) & (byte)((uint)iVar86 >> 0x18);
          auVar92[1] = bVar55;
          auVar92[0] = bVar54;
          auVar92[2] = bVar56;
          auVar92[3] = bVar57;
          auVar92[4] = bVar58;
          auVar92[5] = bVar59;
          auVar92[6] = bVar60;
          auVar92[7] = bVar61;
          auVar92[8] = bVar62;
          auVar92[9] = bVar63;
          auVar92[10] = bVar64;
          auVar92[0xb] = bVar65;
          auVar92[0xc] = bVar66;
          auVar92[0xd] = bVar67;
          auVar92[0xe] = bVar68;
          auVar92[0xf] = bVar69;
          auVar98[1] = bVar55;
          auVar98[0] = bVar54;
          auVar98[2] = bVar56;
          auVar98[3] = bVar57;
          auVar98[4] = bVar58;
          auVar98[5] = bVar59;
          auVar98[6] = bVar60;
          auVar98[7] = bVar61;
          auVar98[8] = bVar62;
          auVar98[9] = bVar63;
          auVar98[10] = bVar64;
          auVar98[0xb] = bVar65;
          auVar98[0xc] = bVar66;
          auVar98[0xd] = bVar67;
          auVar98[0xe] = bVar68;
          auVar98[0xf] = bVar69;
          auVar92 = NEON_ext(auVar92,auVar98,8,1);
          puVar3 = puVar29 + -(ulong)(uVar28 - (param_7 - 4));
          if (uVar28 + 4 <= param_7) {
            puVar3 = puVar29;
          }
          if (CONCAT13(auVar92[3] | bVar57 | auVar92[7] | bVar61,
                       CONCAT12(auVar92[2] | bVar56 | auVar92[6] | bVar60,
                                CONCAT11(auVar92[1] | bVar55 | auVar92[5] | bVar59,
                                         auVar92[0] | bVar54 | auVar92[4] | bVar58))) == 0) {
            *puVar3 = *puVar2;
            puVar3[1] = *puVar2;
            puVar3[2] = *puVar2;
            puVar3[3] = *puVar2;
          }
          else {
            auVar53._0_4_ = (int)fVar89;
            auVar53._4_4_ = (int)fVar93;
            auVar53._8_4_ = (int)fVar94;
            auVar53._12_4_ = (int)fVar95;
            iVar72 = (int)fVar97;
            iVar74 = (int)fVar99;
            iVar75 = (int)fVar100;
            iVar76 = (int)fVar101;
            auVar73._0_4_ = auVar53._0_4_ + 1;
            auVar73._4_4_ = auVar53._4_4_ + 1;
            auVar73._8_4_ = auVar53._8_4_ + 1;
            auVar73._12_4_ = auVar53._12_4_ + 1;
            auVar81._0_4_ = iVar72 + 1;
            auVar81._4_4_ = iVar74 + 1;
            auVar81._8_4_ = iVar75 + 1;
            auVar81._12_4_ = iVar76 + 1;
            auVar7[8] = uVar34;
            uVar28 = *puVar2;
            auVar7[9] = uVar35;
            auVar7[10] = uVar36;
            auVar7[0xb] = uVar37;
            auVar7[0xc] = uVar34;
            auVar7[0xd] = uVar35;
            auVar7[0xe] = uVar36;
            auVar7[0xf] = uVar37;
            auVar92 = NEON_umin(auVar73,auVar7,4);
            auVar8[8] = uVar30;
            iVar39 = auVar92._0_4_ * 4;
            iVar41 = auVar92._4_4_ * 4;
            iVar42 = auVar92._8_4_ * 4;
            iVar45 = auVar92._12_4_ * 4;
            auVar8[9] = uVar31;
            auVar8[10] = uVar32;
            auVar8[0xb] = uVar33;
            auVar8[0xc] = uVar30;
            auVar8[0xd] = uVar31;
            auVar8[0xe] = uVar32;
            auVar8[0xf] = uVar33;
            auVar92 = NEON_umin(auVar81,auVar8,4);
            iVar79 = auVar92._0_4_ * param_9;
            iVar82 = auVar92._4_4_ * param_9;
            iVar84 = auVar92._8_4_ * param_9;
            iVar86 = auVar92._12_4_ * param_9;
            bVar49 = (byte)uVar28;
            bVar50 = (byte)(uVar28 >> 8);
            bVar51 = (byte)(uVar28 >> 0x10);
            bVar52 = (byte)(uVar28 >> 0x18);
            if (CONCAT13(bVar57,CONCAT12(bVar56,CONCAT11(bVar55,bVar54))) == 0) {
              bVar54 = bVar49;
              bVar55 = bVar50;
              bVar56 = bVar51;
              bVar57 = bVar52;
              uVar40 = uVar28;
              uVar46 = uVar28;
              uVar104 = uVar28;
              if (CONCAT13(bVar61,CONCAT12(bVar60,CONCAT11(bVar59,bVar58))) == 0) goto LAB_017c5b7c;
LAB_017c5acc:
              uVar24 = *(undefined4 *)
                        (param_1 + (ulong)(uint)(iVar74 * param_9 + auVar53._4_4_ * 4));
              bVar59 = (byte)((uint)uVar24 >> 8);
              bVar60 = (byte)((uint)uVar24 >> 0x10);
              bVar61 = (byte)((uint)uVar24 >> 0x18);
              uVar44 = CONCAT44(*(undefined4 *)(param_1 + (ulong)(uint)(iVar41 + iVar74 * param_9)),
                                uVar46);
              uVar105 = CONCAT44(*(undefined4 *)
                                  (param_1 + (ulong)(uint)(iVar82 + auVar53._4_4_ * 4)),uVar40);
              uVar40 = *(uint *)(param_1 + (ulong)(uint)(iVar82 + iVar41));
              bVar58 = (byte)uVar24;
              if (CONCAT13(bVar65,CONCAT12(bVar64,CONCAT11(bVar63,bVar62))) != 0) goto LAB_017c5b00;
LAB_017c5b94:
              auVar47._8_4_ = uVar28;
              auVar47._0_8_ = uVar44;
              bVar62 = bVar49;
              bVar63 = bVar50;
              bVar64 = bVar51;
              bVar65 = bVar52;
              uVar43 = uVar28;
              uVar46 = uVar28;
              if (CONCAT13(bVar69,CONCAT12(bVar68,CONCAT11(bVar67,bVar66))) == 0) goto LAB_017c5bac;
LAB_017c5b34:
              uVar24 = *(undefined4 *)
                        (param_1 + (ulong)(uint)(iVar76 * param_9 + auVar53._12_4_ * 4));
              bVar49 = (byte)uVar24;
              bVar50 = (byte)((uint)uVar24 >> 8);
              bVar51 = (byte)((uint)uVar24 >> 0x10);
              bVar52 = (byte)((uint)uVar24 >> 0x18);
              auVar48._12_4_ = *(undefined4 *)(param_1 + (ulong)(uint)(iVar45 + iVar76 * param_9));
              auVar48._0_12_ = auVar47;
              uVar44 = CONCAT44(*(undefined4 *)
                                 (param_1 + (ulong)(uint)(iVar86 + auVar53._12_4_ * 4)),uVar43);
              uVar28 = *(uint *)(param_1 + (ulong)(uint)(iVar86 + iVar45));
            }
            else {
              uVar24 = *(undefined4 *)
                        (param_1 + (ulong)(uint)(iVar72 * param_9 + auVar53._0_4_ * 4));
              bVar55 = (byte)((uint)uVar24 >> 8);
              bVar56 = (byte)((uint)uVar24 >> 0x10);
              bVar57 = (byte)((uint)uVar24 >> 0x18);
              uVar46 = *(uint *)(param_1 + (ulong)(uint)(iVar39 + iVar72 * param_9));
              uVar40 = *(uint *)(param_1 + (ulong)(uint)(iVar79 + auVar53._0_4_ * 4));
              uVar104 = *(uint *)(param_1 + (ulong)(uint)(iVar79 + iVar39));
              bVar54 = (byte)uVar24;
              if (CONCAT13(bVar61,CONCAT12(bVar60,CONCAT11(bVar59,bVar58))) != 0) goto LAB_017c5acc;
LAB_017c5b7c:
              uVar44 = CONCAT44(uVar28,uVar46);
              uVar105 = CONCAT44(uVar28,uVar40);
              bVar58 = bVar49;
              bVar59 = bVar50;
              bVar60 = bVar51;
              bVar61 = bVar52;
              uVar40 = uVar28;
              if (CONCAT13(bVar65,CONCAT12(bVar64,CONCAT11(bVar63,bVar62))) == 0) goto LAB_017c5b94;
LAB_017c5b00:
              uVar24 = *(undefined4 *)
                        (param_1 + (ulong)(uint)(iVar75 * param_9 + auVar53._8_4_ * 4));
              bVar63 = (byte)((uint)uVar24 >> 8);
              bVar64 = (byte)((uint)uVar24 >> 0x10);
              bVar65 = (byte)((uint)uVar24 >> 0x18);
              auVar47._8_4_ = *(undefined4 *)(param_1 + (ulong)(uint)(iVar42 + iVar75 * param_9));
              auVar47._0_8_ = uVar44;
              uVar43 = *(uint *)(param_1 + (ulong)(uint)(iVar84 + auVar53._8_4_ * 4));
              uVar46 = *(uint *)(param_1 + (ulong)(uint)(iVar84 + iVar42));
              bVar62 = (byte)uVar24;
              if (CONCAT13(bVar69,CONCAT12(bVar68,CONCAT11(bVar67,bVar66))) != 0) goto LAB_017c5b34;
LAB_017c5bac:
              auVar48._12_4_ = uVar28;
              auVar48._0_12_ = auVar47;
              uVar44 = CONCAT44(uVar28,uVar43);
            }
            auVar98 = NEON_ucvtf(auVar53,4);
            auVar25[4] = (char)iVar74;
            auVar25._0_4_ = iVar72;
            auVar25[5] = (char)((uint)iVar74 >> 8);
            auVar25[6] = (char)((uint)iVar74 >> 0x10);
            auVar25[7] = (char)((uint)iVar74 >> 0x18);
            auVar25[8] = (char)iVar75;
            auVar25[9] = (char)((uint)iVar75 >> 8);
            auVar25[10] = (char)((uint)iVar75 >> 0x10);
            auVar25[0xb] = (char)((uint)iVar75 >> 0x18);
            auVar25[0xc] = (char)iVar76;
            auVar25[0xd] = (char)((uint)iVar76 >> 8);
            auVar25[0xe] = (char)((uint)iVar76 >> 0x10);
            auVar25[0xf] = (char)((uint)iVar76 >> 0x18);
            auVar92 = NEON_ucvtf(auVar25,4);
            iVar39 = (int)((fVar89 - auVar98._0_4_) * 128.0 + 0.5);
            iVar41 = (int)((fVar93 - auVar98._4_4_) * 128.0 + 0.5);
            iVar42 = (int)((fVar94 - auVar98._8_4_) * 128.0 + 0.5);
            iVar45 = (int)((fVar95 - auVar98._12_4_) * 128.0 + 0.5);
            iVar80 = (int)((fVar97 - auVar92._0_4_) * 128.0 + 0.5);
            iVar83 = (int)((fVar99 - auVar92._4_4_) * 128.0 + 0.5);
            iVar85 = (int)((fVar100 - auVar92._8_4_) * 128.0 + 0.5);
            iVar87 = (int)((fVar101 - auVar92._12_4_) * 128.0 + 0.5);
            iVar79 = iVar80 * iVar39;
            iVar82 = iVar83 * iVar41;
            iVar84 = iVar85 * iVar42;
            iVar86 = iVar87 * iVar45;
            iVar103 = (0x80 - iVar80) * iVar39;
            iVar107 = (0x80 - iVar83) * iVar41;
            iVar108 = (0x80 - iVar85) * iVar42;
            iVar109 = (0x80 - iVar87) * iVar45;
            iVar72 = (0x80 - iVar80) * (0x80 - iVar39);
            iVar74 = (0x80 - iVar83) * (0x80 - iVar41);
            iVar75 = (0x80 - iVar85) * (0x80 - iVar42);
            iVar76 = (0x80 - iVar87) * (0x80 - iVar45);
            iVar80 = (0x80 - iVar39) * iVar80;
            iVar83 = (0x80 - iVar41) * iVar83;
            iVar85 = (0x80 - iVar42) * iVar85;
            iVar87 = (0x80 - iVar45) * iVar87;
            uVar90 = CONCAT14((char)uVar40,uVar104) & 0xff000000ff;
            uVar16 = (uint)auVar48[1] * iVar103 + (uint)bVar55 * iVar72 +
                     (uint)(byte)((ulong)uVar105 >> 8) * iVar80 + (uVar104 >> 8 & 0xff) * iVar79 +
                     0x2000;
            uVar18 = (uint)auVar48[5] * iVar107 + (uint)bVar59 * iVar74 +
                     (uint)(byte)((ulong)uVar105 >> 0x28) * iVar83 + (uVar40 >> 8 & 0xff) * iVar82 +
                     0x2000;
            uVar20 = (uint)auVar48[9] * iVar108 + (uint)bVar63 * iVar75 +
                     (uint)(byte)((ulong)uVar44 >> 8) * iVar85 + (uVar46 >> 8 & 0xff) * iVar84 +
                     0x2000;
            uVar22 = (uint)auVar48[0xd] * iVar109 + (uint)bVar50 * iVar76 +
                     (uint)(byte)((ulong)uVar44 >> 0x28) * iVar87 + (uVar28 >> 8 & 0xff) * iVar86 +
                     0x2000;
            uVar17 = uVar16 >> 6;
            uVar19 = uVar18 >> 6;
            uVar21 = uVar20 >> 6;
            uVar23 = uVar22 >> 6;
            iVar39 = ((uint)bVar56 * iVar72 + (uint)auVar48[2] * iVar103 +
                      (uint)(byte)((ulong)uVar105 >> 0x10) * iVar80 +
                     (uVar104 >> 0x10 & 0xff) * iVar79) * 4 + 0x8000;
            iVar41 = ((uint)bVar60 * iVar74 + (uint)auVar48[6] * iVar107 +
                      (uint)(byte)((ulong)uVar105 >> 0x30) * iVar83 +
                     (uVar40 >> 0x10 & 0xff) * iVar82) * 4 + 0x8000;
            iVar42 = ((uint)bVar64 * iVar75 + (uint)auVar48[10] * iVar108 +
                      (uint)(byte)((ulong)uVar44 >> 0x10) * iVar85 +
                     (uVar46 >> 0x10 & 0xff) * iVar84) * 4 + 0x8000;
            iVar45 = ((uint)bVar51 * iVar76 + (uint)auVar48[0xe] * iVar109 +
                      (uint)(byte)((ulong)uVar44 >> 0x30) * iVar87 +
                     (uVar28 >> 0x10 & 0xff) * iVar86) * 4 + 0x8000;
            uVar43 = (uint)auVar48[0] * iVar103 + (uint)bVar54 * iVar72 +
                     (uint)(byte)uVar105 * iVar80 + (int)uVar90 * iVar79 + 0x2000;
            uVar10 = (uint)auVar48[4] * iVar107 + (uint)bVar58 * iVar74 +
                     (uint)(byte)((ulong)uVar105 >> 0x20) * iVar83 +
                     (uint)(byte)(uVar90 >> 0x20) * iVar82 + 0x2000;
            uVar12 = (uint)auVar48[8] * iVar108 + (uint)bVar62 * iVar75 +
                     (uint)(byte)uVar44 * iVar85 + (uVar46 & 0xff) * iVar84 + 0x2000;
            uVar14 = (uint)auVar48[0xc] * iVar109 + (uint)bVar49 * iVar76 +
                     (uint)(byte)((ulong)uVar44 >> 0x20) * iVar87 + (uVar28 & 0xff) * iVar86 +
                     0x2000;
            uVar9 = uVar43 >> 0xe;
            uVar11 = uVar10 >> 0xe;
            uVar13 = uVar12 >> 0xe;
            uVar15 = uVar14 >> 0xe;
            *(ulong *)(puVar3 + 2) =
                 CONCAT17((byte)(((uint)bVar52 * iVar76 + (auVar48._12_4_ >> 0x18) * iVar109 +
                                  (uint)((ulong)uVar44 >> 0x38) * iVar87 + (uVar28 >> 0x18) * iVar86
                                 ) * 0x400 + 0x800000 >> 0x18) | (byte)(uVar22 >> 0x1e) |
                          (byte)((uint)iVar45 >> 0x18),
                          CONCAT16((byte)(uVar14 >> 0x1e) | (byte)(uVar23 >> 0x10) |
                                   (byte)((uint)iVar45 >> 0x10),
                                   CONCAT15((byte)(uVar15 >> 8) | (byte)(uVar23 >> 8),
                                            CONCAT14((char)uVar15,
                                                     CONCAT13((byte)(((uint)bVar65 * iVar75 +
                                                                      (auVar48._8_4_ >> 0x18) *
                                                                      iVar108 + ((uint)uVar44 >>
                                                                                0x18) * iVar85 +
                                                                     (uVar46 >> 0x18) * iVar84) *
                                                                     0x400 + 0x800000 >> 0x18) |
                                                              (byte)(uVar20 >> 0x1e) |
                                                              (byte)((uint)iVar42 >> 0x18),
                                                              CONCAT12((byte)(uVar12 >> 0x1e) |
                                                                       (byte)(uVar21 >> 0x10) |
                                                                       (byte)((uint)iVar42 >> 0x10),
                                                                       CONCAT11((byte)(uVar13 >> 8)
                                                                                | (byte)(uVar21 >> 8
                                                                                        ),
                                                                                (char)uVar13)))))));
            *(ulong *)puVar3 =
                 CONCAT17((byte)(((uint)bVar61 * iVar74 + (auVar48._4_4_ >> 0x18) * iVar107 +
                                  (uint)((ulong)uVar105 >> 0x38) * iVar83 +
                                 (uVar40 >> 0x18) * iVar82) * 0x400 + 0x800000 >> 0x18) |
                          (byte)(uVar18 >> 0x1e) | (byte)((uint)iVar41 >> 0x18),
                          CONCAT16((byte)(uVar10 >> 0x1e) | (byte)(uVar19 >> 0x10) |
                                   (byte)((uint)iVar41 >> 0x10),
                                   CONCAT15((byte)(uVar11 >> 8) | (byte)(uVar19 >> 8),
                                            CONCAT14((char)uVar11,
                                                     CONCAT13((byte)(((uint)bVar57 * iVar72 +
                                                                      (auVar48._0_4_ >> 0x18) *
                                                                      iVar103 + ((uint)uVar105 >>
                                                                                0x18) * iVar80 +
                                                                     (uVar104 >> 0x18) * iVar79) *
                                                                     0x400 + 0x800000 >> 0x18) |
                                                              (byte)(uVar16 >> 0x1e) |
                                                              (byte)((uint)iVar39 >> 0x18),
                                                              CONCAT12((byte)(uVar43 >> 0x1e) |
                                                                       (byte)(uVar17 >> 0x10) |
                                                                       (byte)((uint)iVar39 >> 0x10),
                                                                       CONCAT11((byte)(uVar9 >> 8) |
                                                                                (byte)(uVar17 >> 8),
                                                                                (char)uVar9)))))));
          }
          uVar28 = uVar1 + 4;
          puVar29 = puVar3 + 4;
        } while (uVar28 < param_7);
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != param_12 + param_11);
  }
  return;
}


// ==== 017c5d18  FUN_017c5d18  size=652

void FUN_017c5d18(long param_1,uint param_2,uint param_3,float *param_4,undefined4 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 local_44;
  
  puVar4 = &local_44;
  if (param_5 != (undefined4 *)0x0) {
    puVar4 = param_5;
  }
  local_44 = 0;
  if (param_11 < param_12 + param_11) {
    uVar5 = *puVar4;
    param_10 = param_10 + param_7 * 4;
    uVar14 = (ulong)param_11;
    uVar1 = param_9 + param_2 * 4;
    uVar15 = param_11 * param_10;
    do {
      if (param_7 != 0) {
        fVar22 = param_4[3];
        fVar27 = param_4[4];
        fVar23 = param_4[6];
        fVar25 = param_4[7];
        fVar29 = param_4[5];
        fVar31 = param_4[8];
        fVar19 = *param_4;
        fVar20 = param_4[1];
        fVar21 = param_4[2];
        fVar24 = (float)(uVar14 & 0xffffffff);
        uVar16 = 0;
        puVar10 = (undefined1 *)(param_6 + 1 + (ulong)uVar15);
        do {
          fVar28 = (float)uVar16;
          fVar30 = 1.0 / (fVar21 + fVar28 * (fVar29 + fVar24 * fVar31));
          fVar26 = (fVar20 + fVar28 * (fVar27 + fVar24 * fVar25)) * fVar30;
          if (((((float)(param_3 - 1) < fVar26) || (fVar26 < 0.0)) ||
              (fVar30 = (fVar19 + fVar28 * (fVar22 + fVar24 * fVar23)) * fVar30, fVar30 < 0.0)) ||
             ((float)(param_2 - 1) < fVar30)) {
            *(undefined4 *)(puVar10 + -1) = uVar5;
          }
          else {
            uVar11 = (uint)fVar30;
            uVar12 = (uint)fVar26;
            bVar9 = uVar11 + 1 < param_2;
            pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar12) + (ulong)(uVar11 << 2));
            iVar6 = (uint)bVar9 * 4;
            uVar17 = (ulong)bVar9 * 4;
            uVar3 = uVar1;
            if (param_3 <= uVar12 + 1) {
              uVar3 = 0;
            }
            iVar13 = (int)((fVar30 - (float)uVar11) + 64.0);
            iVar7 = 0x80 - iVar13;
            iVar18 = (int)((fVar26 - (float)uVar12) + 64.0);
            iVar8 = 0x80 - iVar18;
            puVar10[-1] = (char)((iVar7 * (uint)pbVar2[uVar3] + (uint)pbVar2[uVar3 + iVar6] * iVar13
                                 ) * iVar18 +
                                 (iVar7 * (uint)*pbVar2 + (uint)pbVar2[uVar17] * iVar13) * iVar8 +
                                 0x2000 >> 0xe);
            *puVar10 = (char)((iVar7 * (uint)pbVar2[uVar3 + 1] +
                              (uint)pbVar2[uVar3 + 1 + iVar6] * iVar13) * iVar18 +
                              (iVar7 * (uint)pbVar2[1] + (uint)pbVar2[uVar17 | 1] * iVar13) * iVar8
                              + 0x2000 >> 0xe);
            puVar10[1] = (char)((iVar7 * (uint)pbVar2[uVar3 + 2] +
                                (uint)pbVar2[uVar3 + 2 + iVar6] * iVar13) * iVar18 +
                                (iVar7 * (uint)pbVar2[2] + (uint)pbVar2[uVar17 | 2] * iVar13) *
                                iVar8 + 0x2000 >> 0xe);
            puVar10[2] = (char)((iVar7 * (uint)pbVar2[uVar3 + 3] +
                                (uint)pbVar2[uVar3 + 3 + iVar6] * iVar13) * iVar18 +
                                (iVar7 * (uint)pbVar2[3] + (uint)pbVar2[uVar17 | 3] * iVar13) *
                                iVar8 + 0x2000 >> 0xe);
          }
          uVar16 = uVar16 + 1;
          puVar10 = puVar10 + 4;
        } while (param_7 != uVar16);
      }
      uVar14 = uVar14 + 1;
      uVar15 = uVar15 + param_10;
    } while (uVar14 != param_12 + param_11);
  }
  return;
}


// ==== 017c61d4  FUN_017c61d4  size=448

void FUN_017c61d4(long param_1,uint param_2,uint param_3,float *param_4,undefined8 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  float *pfVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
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
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_11 < param_12 + param_11) {
    uVar7 = (ulong)param_11;
    puVar3 = &local_8;
    if (param_5 != (undefined8 *)0x0) {
      puVar3 = param_5;
    }
    uVar2 = param_9 + param_2 * 2;
    do {
      if (param_7 != 0) {
        fVar13 = param_4[6];
        fVar14 = param_4[7];
        fVar12 = param_4[2];
        fVar15 = param_4[3];
        fVar17 = param_4[4];
        fVar20 = param_4[5];
        fVar19 = (float)(uVar7 & 0xffffffff);
        fVar22 = param_4[8];
        fVar16 = *param_4;
        fVar18 = param_4[1];
        uVar8 = 0;
        pfVar9 = (float *)(param_6 + (ulong)((param_10 + param_7 * 2) * (int)uVar7) * 4);
        do {
          fVar23 = (float)uVar8;
          fVar25 = 1.0 / (fVar12 + fVar23 * (fVar20 + fVar19 * fVar22));
          fVar21 = (fVar18 + fVar23 * (fVar17 + fVar19 * fVar14)) * fVar25;
          if (((((float)param_3 <= fVar21) || (fVar21 < 0.0)) ||
              (fVar25 = (fVar16 + fVar23 * (fVar15 + fVar19 * fVar13)) * fVar25, fVar25 < 0.0)) ||
             ((float)param_2 <= fVar25)) {
            *(undefined8 *)pfVar9 = *puVar3;
          }
          else {
            uVar10 = (uint)fVar25;
            uVar11 = (uint)fVar21;
            bVar5 = uVar10 + 1 < param_2;
            pfVar1 = (float *)(param_1 + (ulong)(uVar2 * uVar11) * 4 + (ulong)(uVar10 << 1) * 4);
            uVar6 = (uint)bVar5;
            iVar4 = uVar6 * 2;
            fVar25 = fVar25 - (float)uVar10;
            fVar21 = fVar21 - (float)uVar11;
            uVar10 = uVar2;
            if (param_3 <= uVar11 + 1) {
              uVar10 = 0;
            }
            fVar24 = fVar25 * (1.0 - fVar21);
            fVar23 = fVar21 * (1.0 - fVar25);
            fVar26 = (1.0 - fVar25) * (1.0 - fVar21);
            *pfVar9 = fVar25 * fVar21 +
                      pfVar1[uVar10 + iVar4] *
                      (fVar23 + pfVar1[uVar10] *
                                (fVar26 + *pfVar1 * fVar24 * pfVar1[(ulong)bVar5 * 2])) + 0.0;
            pfVar9[1] = fVar25 * fVar21 +
                        pfVar1[uVar10 + 1 + iVar4] *
                        (fVar23 + pfVar1[uVar10 + 1] *
                                  (fVar26 + pfVar1[1] *
                                            fVar24 * *(float *)((long)pfVar1 +
                                                               ((ulong)uVar6 << 3 | 4)))) + 0.0;
          }
          uVar8 = uVar8 + 1;
          pfVar9 = pfVar9 + 2;
        } while (param_7 != uVar8);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != param_12 + param_11);
  }
  return;
}


// ==== 017c6394  FUN_017c6394  size=512

void FUN_017c6394(long param_1,uint param_2,uint param_3,float *param_4,undefined8 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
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
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_20;
  undefined4 local_18;
  
  local_18 = 0;
  local_20 = 0;
  if (param_11 < param_12 + param_11) {
    puVar4 = &local_20;
    if (param_5 != (undefined8 *)0x0) {
      puVar4 = param_5;
    }
    uVar5 = (ulong)param_11;
    uVar3 = param_2 * 3 + param_9;
    do {
      if (param_7 != 0) {
        fVar13 = param_4[6];
        fVar14 = param_4[7];
        fVar12 = param_4[2];
        fVar15 = param_4[3];
        fVar17 = param_4[4];
        fVar20 = param_4[5];
        fVar19 = (float)(uVar5 & 0xffffffff);
        fVar23 = param_4[8];
        fVar16 = *param_4;
        fVar18 = param_4[1];
        uVar7 = 0;
        pfVar8 = (float *)(param_6 + (ulong)((param_7 * 3 + param_10) * (int)uVar5) * 4);
        do {
          fVar24 = (float)uVar7;
          fVar26 = 1.0 / (fVar12 + fVar24 * (fVar20 + fVar19 * fVar23));
          fVar21 = (fVar18 + fVar24 * (fVar17 + fVar19 * fVar14)) * fVar26;
          if (((((float)param_3 <= fVar21) || (fVar21 < 0.0)) ||
              (fVar26 = (fVar16 + fVar24 * (fVar15 + fVar19 * fVar13)) * fVar26, fVar26 < 0.0)) ||
             ((float)param_2 <= fVar26)) {
            uVar11 = *puVar4;
            pfVar8[2] = *(float *)(puVar4 + 1);
            *(undefined8 *)pfVar8 = uVar11;
          }
          else {
            uVar9 = (uint)fVar26;
            uVar10 = (uint)fVar21;
            uVar6 = 3;
            if (param_2 <= uVar9 + 1) {
              uVar6 = 0;
            }
            pfVar1 = (float *)(param_1 + (ulong)(uVar3 * uVar10) * 4 + (ulong)(uVar9 * 3) * 4);
            fVar26 = fVar26 - (float)uVar9;
            fVar21 = fVar21 - (float)uVar10;
            pfVar2 = pfVar1 + uVar6;
            fVar24 = fVar26 * fVar21;
            uVar9 = uVar3;
            if (param_3 <= uVar10 + 1) {
              uVar9 = 0;
            }
            fVar25 = fVar26 * (1.0 - fVar21);
            fVar22 = fVar21 * (1.0 - fVar26);
            fVar21 = (1.0 - fVar26) * (1.0 - fVar21);
            *pfVar8 = fVar24 + pfVar1[uVar9 + uVar6] *
                               (fVar22 + pfVar1[uVar9] * (fVar21 + *pfVar1 * fVar25 * *pfVar2)) +
                      0.0;
            pfVar8[1] = fVar24 + pfVar1[uVar9 + 1 + uVar6] *
                                 (fVar22 + pfVar1[uVar9 + 1] *
                                           (fVar21 + pfVar1[1] * fVar25 * pfVar2[1])) + 0.0;
            pfVar8[2] = fVar24 + pfVar1[uVar9 + 2 + uVar6] *
                                 (fVar22 + pfVar1[uVar9 + 2] *
                                           (fVar21 + pfVar1[2] * fVar25 * pfVar2[2])) + 0.0;
          }
          uVar7 = uVar7 + 1;
          pfVar8 = pfVar8 + 3;
        } while (param_7 != uVar7);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_12 + param_11);
  }
  return;
}


// ==== 017c6594  FUN_017c6594  size=568

void FUN_017c6594(long param_1,uint param_2,uint param_3,float *param_4,undefined8 *param_5,
                 long param_6,uint param_7,undefined8 param_8,int param_9,int param_10,uint param_11
                 ,int param_12)

{
  float *pfVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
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
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = 0;
  uStack_18 = 0;
  if (param_11 < param_12 + param_11) {
    uVar6 = (ulong)param_11;
    puVar3 = &local_20;
    if (param_5 != (undefined8 *)0x0) {
      puVar3 = param_5;
    }
    uVar2 = param_9 + param_2 * 4;
    do {
      if (param_7 != 0) {
        fVar14 = param_4[6];
        fVar15 = param_4[7];
        fVar13 = param_4[2];
        fVar16 = param_4[3];
        fVar18 = param_4[4];
        fVar21 = param_4[5];
        fVar20 = (float)(uVar6 & 0xffffffff);
        fVar25 = param_4[8];
        fVar17 = *param_4;
        fVar19 = param_4[1];
        uVar7 = 0;
        pfVar8 = (float *)(param_6 + (ulong)((param_10 + param_7 * 4) * (int)uVar6) * 4);
        do {
          fVar26 = (float)uVar7;
          fVar28 = 1.0 / (fVar13 + fVar26 * (fVar21 + fVar20 * fVar25));
          fVar22 = (fVar19 + fVar26 * (fVar18 + fVar20 * fVar15)) * fVar28;
          if (((((float)param_3 <= fVar22) || (fVar22 < 0.0)) ||
              (fVar28 = (fVar17 + fVar26 * (fVar16 + fVar20 * fVar14)) * fVar28, fVar28 < 0.0)) ||
             ((float)param_2 <= fVar28)) {
            uVar24 = *puVar3;
            *(undefined8 *)(pfVar8 + 2) = puVar3[1];
            *(undefined8 *)pfVar8 = uVar24;
          }
          else {
            uVar9 = (uint)fVar28;
            uVar10 = (uint)fVar22;
            bVar5 = uVar9 + 1 < param_2;
            pfVar1 = (float *)(param_1 + (ulong)(uVar2 * uVar10) * 4 + (ulong)(uVar9 << 2) * 4);
            uVar11 = (uint)bVar5;
            iVar4 = uVar11 * 4;
            fVar28 = fVar28 - (float)uVar9;
            fVar22 = fVar22 - (float)uVar10;
            fVar26 = fVar28 * fVar22;
            uVar9 = uVar2;
            if (param_3 <= uVar10 + 1) {
              uVar9 = 0;
            }
            fVar27 = fVar28 * (1.0 - fVar22);
            fVar23 = fVar22 * (1.0 - fVar28);
            fVar22 = (1.0 - fVar28) * (1.0 - fVar22);
            uVar12 = (ulong)uVar11;
            *pfVar8 = fVar26 + pfVar1[uVar9 + iVar4] *
                               (fVar23 + pfVar1[uVar9] *
                                         (fVar22 + *pfVar1 * fVar27 * pfVar1[(ulong)bVar5 * 4])) +
                      0.0;
            pfVar8[1] = fVar26 + pfVar1[uVar9 + 1 + iVar4] *
                                 (fVar23 + pfVar1[uVar9 + 1] *
                                           (fVar22 + pfVar1[1] *
                                                     fVar27 * *(float *)((long)pfVar1 +
                                                                        (uVar12 << 4 | 4)))) + 0.0;
            pfVar8[2] = fVar26 + pfVar1[uVar9 + 2 + iVar4] *
                                 (fVar23 + pfVar1[uVar9 + 2] *
                                           (fVar22 + pfVar1[2] *
                                                     fVar27 * *(float *)((long)pfVar1 +
                                                                        (uVar12 << 4 | 8)))) + 0.0;
            pfVar8[3] = fVar26 + pfVar1[uVar9 + 3 + iVar4] *
                                 (fVar23 + pfVar1[uVar9 + 3] *
                                           (fVar22 + pfVar1[3] *
                                                     fVar27 * *(float *)((long)pfVar1 +
                                                                        (uVar12 << 4 | 0xc)))) + 0.0
            ;
          }
          uVar7 = uVar7 + 1;
          pfVar8 = pfVar8 + 4;
        } while (param_7 != uVar7);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != param_12 + param_11);
  }
  return;
}


// ==== 017c67cc  FUN_017c67cc  size=64

void FUN_017c67cc(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  FUN_0185d37c(param_1 + 8);
  FUN_017c680c(param_1,param_2,param_3);
  return;
}


// ==== 017c680c  FUN_017c680c  size=844

undefined4 FUN_017c680c(undefined4 *param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_b8;
  ulong local_b0;
  uint local_a8;
  uint local_a0 [16];
  
  if (((*(long *)(param_1 + 0x10) != 0) || (*(long *)(param_1 + 0x12) != 0)) &&
     (*(long *)(param_1 + 0xe) == 0)) {
    return 0;
  }
  uVar9 = *(ulong *)(param_2 + 2);
  uVar4 = *param_2;
  uVar12 = param_2[1];
  puVar1 = param_1 + 8;
  iVar2 = FUN_0185b134(uVar9);
  iVar3 = FUN_0185b2bc(uVar9 >> 0x18);
  uVar10 = 0;
  uVar11 = 0;
  if (((uVar12 != 0) && (param_3 != 0)) && (uVar4 != 0)) {
    uVar11 = 0;
    uVar10 = 0;
    do {
      uVar11 = uVar11 + iVar3 * iVar2 * uVar4 * uVar12;
      uVar12 = uVar12 >> 1;
      uVar10 = uVar10 + 1;
      if ((uVar12 == 0) || (uVar4 = uVar4 >> 1, uVar4 == 0)) break;
    } while (uVar10 < param_3);
  }
  if ((*(long *)(param_1 + 0x10) != 0) || (*(long *)(param_1 + 0x12) != 0)) {
    puVar6 = (undefined8 *)(param_1 + 2);
    uVar9 = FUN_0185b884(*puVar6,param_2);
    if (((uVar9 & 1) != 0) &&
       (uVar10 <= (uint)((ulong)(*(long *)(param_1 + 4) - *(long *)(param_1 + 2)) >> 6))) {
      return 1;
    }
    uVar4 = FUN_0185b7ac(puVar1);
    if (uVar11 <= uVar4) {
      lVar8 = *(long *)(param_1 + 2);
      lVar7 = *(long *)(param_1 + 4);
      while (lVar7 != lVar8) {
        lVar7 = lVar7 + -0x40;
        FUN_0185d498(lVar7);
      }
      *(long *)(param_1 + 4) = lVar8;
      FUN_0178ee74(puVar6,uVar10);
      if (uVar10 == 0) {
        return 1;
      }
      lVar8 = *(long *)(param_1 + 0x10);
      uVar4 = *param_2;
      uVar12 = param_2[1];
      do {
        local_b8 = CONCAT44(uVar12,uVar4);
        local_b0 = *(ulong *)(param_2 + 2);
        local_a8 = param_2[4];
        if ((((uVar4 != 0) && (uVar12 != 0)) && (local_b0 != 0)) && (local_a8 != 0)) {
          uVar5 = (uint)(local_b0 >> 0x28) & 0xff;
          uVar11 = 0;
          if (uVar5 != 0) {
            uVar11 = uVar4 / uVar5;
          }
          if (uVar4 == uVar11 * uVar5) {
            uVar5 = (ushort)(local_b0 >> 0x30) & 0xff;
            uVar11 = 0;
            if ((local_b0 & 0xff000000000000) != 0) {
              uVar11 = uVar12 / uVar5;
            }
            if (uVar12 == uVar11 * uVar5) goto LAB_017c6af8;
          }
          local_b8 = 0;
          local_b0 = 0;
          local_a8 = 0;
        }
LAB_017c6af8:
        FUN_0185d3e8(local_a0,&local_b8,lVar8,0);
        uVar9 = *(ulong *)(param_1 + 4);
        if (uVar9 < *(ulong *)(param_1 + 6)) {
          FUN_0185d39c(uVar9);
          *(ulong *)(param_1 + 4) = uVar9 + 0x40;
        }
        else {
          FUN_017c6b80(puVar6,local_a0);
        }
        FUN_0185d498(local_a0);
        uVar4 = uVar4 >> 1;
        uVar12 = uVar12 >> 1;
        uVar9 = FUN_0185b7ac(*(long *)(param_1 + 4) + -0x40);
        uVar10 = uVar10 - 1;
        lVar8 = lVar8 + (uVar9 & 0xffffffff);
        if (uVar10 == 0) {
          return 1;
        }
      } while( true );
    }
    FUN_0185d6e8(puVar1);
    lVar8 = *(long *)(param_1 + 2);
    lVar7 = *(long *)(param_1 + 4);
    while (lVar8 != lVar7) {
      lVar7 = lVar7 + -0x40;
      FUN_0185d498(lVar7);
    }
    *(long *)(param_1 + 4) = lVar8;
    *param_1 = 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  local_a0[4] = param_2[4];
  local_a0[1] = 1;
  local_a0[2] = 0x101001e;
  local_a0[3] = 0x10101;
  local_a0[0] = uVar11;
  FUN_0185d4b8(puVar1,local_a0,0,0);
  FUN_0178ee74(param_1 + 2,uVar10);
  if (uVar10 == 0) {
    return 1;
  }
  lVar8 = *(long *)(param_1 + 0x10);
  uVar4 = *param_2;
  uVar12 = param_2[1];
  do {
    local_b8 = CONCAT44(uVar12,uVar4);
    local_b0 = *(ulong *)(param_2 + 2);
    local_a8 = param_2[4];
    if (((uVar4 != 0) && (uVar12 != 0)) && ((local_b0 != 0 && (local_a8 != 0)))) {
      uVar5 = (uint)(local_b0 >> 0x28) & 0xff;
      uVar11 = 0;
      if (uVar5 != 0) {
        uVar11 = uVar4 / uVar5;
      }
      if (uVar4 == uVar11 * uVar5) {
        uVar5 = (ushort)(local_b0 >> 0x30) & 0xff;
        uVar11 = 0;
        if ((local_b0 & 0xff000000000000) != 0) {
          uVar11 = uVar12 / uVar5;
        }
        if (uVar12 == uVar11 * uVar5) goto LAB_017c69fc;
      }
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
    }
LAB_017c69fc:
    FUN_0185d3e8(local_a0,&local_b8,lVar8,0);
    uVar9 = *(ulong *)(param_1 + 4);
    if (uVar9 < *(ulong *)(param_1 + 6)) {
      FUN_0185d39c(uVar9);
      *(ulong *)(param_1 + 4) = uVar9 + 0x40;
    }
    else {
      FUN_017c6b80(param_1 + 2,local_a0);
    }
    FUN_0185d498(local_a0);
    uVar4 = uVar4 >> 1;
    uVar12 = uVar12 >> 1;
    uVar9 = FUN_0185b7ac(*(long *)(param_1 + 4) + -0x40);
    uVar10 = uVar10 - 1;
    lVar8 = lVar8 + (uVar9 & 0xffffffff);
    if (uVar10 == 0) {
      return 1;
    }
  } while( true );
}


// ==== 017c6b58  FUN_017c6b58  size=40

int FUN_017c6b58(ulong param_1,ulong param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    param_1 = param_1 >> 1 & 0x7fffffff;
    iVar1 = iVar1 + 1;
    if ((uint)param_1 <= param_3) {
      return iVar1;
    }
    param_2 = param_2 >> 1 & 0x7fffffff;
  } while (param_4 < (uint)param_2);
  return iVar1;
}


// ==== 017c6b80  FUN_017c6b80  size=288

void FUN_017c6b80(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 5;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1fffffffffffffe < (ulong)(lVar2 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = FUN_0068b3fc(uVar1 << 6);
  }
  lVar5 = lVar2 + lVar4 * 0x40;
  lVar2 = lVar2 + uVar1 * 0x40;
  FUN_0185d39c(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x40;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x40;
      pvVar6 = (void *)((long)pvVar6 + -0x40);
      FUN_0185d39c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x40);
      FUN_0185d498(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 017c6ca0  FUN_017c6ca0  size=576

undefined8 FUN_017c6ca0(uint *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auStack_98 [8];
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  uint local_68;
  
  local_70 = *(ulong *)(param_1 + 2);
  if ((local_70 & 0xff000000) != 0x1000000) {
    return 0;
  }
  uVar12 = (uint)(local_70 >> 0x28) & 0xff;
  uVar7 = *param_1 >> 1;
  uVar9 = 0;
  if (uVar12 != 0) {
    uVar9 = uVar7 / uVar12;
  }
  uVar11 = (ushort)(local_70 >> 0x30) & 0xff;
  uVar8 = param_1[1] >> 1;
  if (uVar7 != uVar9 * uVar12) {
    uVar10 = 0;
    if ((local_70 & 0xff000000000000) != 0) {
      uVar10 = uVar8 / uVar11;
    }
    if (uVar8 != uVar10 * uVar11) {
      return 0;
    }
  }
  local_78 = (long *)CONCAT44(uVar8,uVar7);
  local_68 = param_1[4];
  if (((uVar7 != 0) && (uVar8 != 0)) && (local_68 != 0)) {
    if (uVar7 == uVar9 * uVar12) {
      uVar7 = 0;
      if ((local_70 & 0xff000000000000) != 0) {
        uVar7 = uVar8 / uVar11;
      }
      if (uVar8 == uVar7 * uVar11) goto LAB_017c6d44;
    }
    local_78 = (long *)0x0;
    local_70 = 0;
    local_68 = 0;
  }
LAB_017c6d44:
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  FUN_0185f060(auStack_98,0);
  FUN_0185c9c8(param_2,&local_78,0,1,&local_90,auStack_98,0);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if ((char)param_1[3] != '\0') {
    if (param_3 == 0) {
      lVar13 = 0;
      uVar14 = 0;
      do {
        lVar2 = *(long *)(param_1 + 6) + lVar13;
        lVar3 = *(long *)(param_2 + 0x18) + lVar13;
        FUN_017c6ee0(*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar3 + 0x10),
                     *(undefined4 *)(lVar2 + 0x18),*(uint *)(lVar2 + 0x1c),
                     *(undefined4 *)(lVar2 + 0x20),*(undefined4 *)(lVar2 + 0x28),
                     *(undefined4 *)(lVar3 + 0x28),0,*(uint *)(lVar2 + 0x1c) >> 1);
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x30;
      } while (uVar14 < (byte)param_1[3]);
    }
    else {
      lVar13 = 0;
      uVar14 = 0;
      puVar1 = PTR_DAT_019a1d48 + 0x10;
      do {
        lVar2 = *(long *)(param_1 + 6) + lVar13;
        uVar17 = *(ulong *)(lVar2 + 0x1c);
        lVar3 = *(long *)(param_2 + 0x18) + lVar13;
        lVar15 = *(long *)(lVar2 + 8);
        lVar16 = *(long *)(lVar3 + 0x10);
        uVar4 = *(undefined4 *)(lVar2 + 0x18);
        uVar5 = *(undefined4 *)(lVar2 + 0x28);
        uVar6 = *(undefined4 *)(lVar3 + 0x28);
        local_78 = (long *)FUN_0068b3fc(0x48);
        local_78[1] = lVar15;
        local_78[2] = lVar16;
        *(undefined4 *)(local_78 + 3) = uVar4;
        *(undefined4 *)((long)local_78 + 0x24) = uVar5;
        *(undefined4 *)(local_78 + 5) = uVar6;
        *(ulong *)((long)local_78 + 0x1c) = uVar17;
        *(undefined4 *)((long)local_78 + 0x2c) = 0;
        *(undefined4 *)(local_78 + 6) = 0;
        *local_78 = (long)puVar1;
        local_78[8] = (long)PTR_FUN_019a1d50;
        FUN_0185f6a8(param_3,&local_78,0,uVar17 >> 1 & 0x7fffffff,0xffffffff,0xffffffff,1,0xffffffff
                    );
        if (local_78 != (long *)0x0) {
          (**(code **)(*local_78 + 8))();
        }
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x30;
      } while (uVar14 < (byte)param_1[3]);
    }
  }
  return 1;
}


