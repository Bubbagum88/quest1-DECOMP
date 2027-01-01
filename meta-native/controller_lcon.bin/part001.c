// controller_lcon.bin decompiled by Ghidra; functions in address order

// ==== 000200a8  Reset_Handler  size=50

undefined8 Reset_Handler(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0xe) = param_2;
  uVar1 = param_1;
  if (*DAT_00020218 == '\0') {
    if (DAT_0002021c != 0) {
      uVar1 = DAT_00020220;
    }
    *DAT_00020218 = '\x01';
  }
  return CONCAT44(param_1,uVar1);
}


// ==== 000200dc  vector_12  size=34

undefined4 vector_12(undefined4 param_1)

{
  if (*DAT_00020218 == '\0') {
    if (DAT_0002021c != 0) {
      param_1 = DAT_00020220;
    }
    *DAT_00020218 = '\x01';
  }
  return param_1;
}


// ==== 00020140  vector_11  size=34

undefined4 vector_11(undefined4 param_1)

{
  if (*DAT_00020218 == '\0') {
    if (DAT_0002021c != 0) {
      param_1 = DAT_00020220;
    }
    *DAT_00020218 = '\x01';
  }
  return param_1;
}


// ==== 000201de  vector_14  size=34

undefined4 vector_14(undefined4 param_1)

{
  if (*DAT_00020218 == '\0') {
    if (DAT_0002021c != 0) {
      param_1 = DAT_00020220;
    }
    *DAT_00020218 = '\x01';
  }
  return param_1;
}


// ==== 00020200  FUN_00020200  size=24

undefined4 FUN_00020200(undefined4 param_1)

{
  if (*DAT_00020218 == '\0') {
    if (DAT_0002021c != 0) {
      param_1 = DAT_00020220;
    }
    *DAT_00020218 = '\x01';
  }
  return param_1;
}


// ==== 00020236  vector_15  size=230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vector_15(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  byte *pbVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined8 uVar9;
  
  *(undefined4 *)((param_3 >> 0xe) + 0x18) = 0;
  pbVar7 = pbRam00020298;
  if (pbRam00020298 == (byte *)0x0) {
    pbVar7 = pbRam00020294;
  }
  FUN_0003135e(DAT_000202a4,0,DAT_000202a8 - (int)DAT_000202a4);
  if (pcRam0002029c != (code *)0x0) {
    (*pcRam0002029c)();
  }
  if (pcRam000202a0 != (code *)0x0) {
    (*pcRam000202a0)();
  }
  if (DAT_000202ac != 0) {
    FUN_000312b8(DAT_000202b0);
  }
  FUN_00031300();
  uVar9 = FUN_00020304(0,0,extraout_r2,extraout_r3);
  FUN_000312d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),extraout_r2_00);
  *(undefined4 *)(pbVar7 + 4) = extraout_r3_00;
  pbVar1 = DAT_000206a4;
  pbVar7[0] = 1;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  FUN_0002e798(3,pbVar1,(char *)0x0,0,*pbVar7,*(byte **)(pbVar7 + 4));
  uVar4 = FUN_00022ec0();
  uVar8 = DAT_000206a8;
  *(uint *)(pbVar7 + 8) = (uint)uVar4;
  pbVar7[0] = 1;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  *(undefined4 *)(pbVar7 + 4) = uVar8;
  FUN_0002e798(2,DAT_000206a4,(char *)0x0,0,*pbVar7,*(byte **)(pbVar7 + 4));
  FUN_00022604(0);
  uVar8 = *(undefined4 *)(pbVar7 + 0x10);
  *(undefined4 *)(pbVar7 + 0x14) = *(undefined4 *)(pbVar7 + 0x14);
  *(undefined4 *)(pbVar7 + 0x10) = unaff_r6;
  pbVar7[0xc] = 0;
  pbVar7[0xd] = 0;
  pbVar7[0xe] = 0;
  pbVar7[0xf] = 0;
  *(undefined4 *)(pbVar7 + 8) = uVar8;
  puVar3 = DAT_000251ac;
  puVar2 = DAT_000251a8;
  if (*DAT_000251a4 == '\0') {
    FUN_0002fdb4(*DAT_000251a8);
    uVar5 = FUN_00024ec0();
    *puVar3 = uVar5;
    iVar6 = FUN_00025140(5);
    uVar8 = *puVar2;
    *DAT_000251b0 = iVar6 + *puVar3;
    FUN_00025140(5);
    FUN_0002fd9c(uVar8);
    *DAT_000251b4 = 5;
  }
  return;
}


// ==== 000202b4  FUN_000202b4  size=36

void FUN_000202b4(void)

{
  FUN_00025110();
  FUN_000225f8();
  FUN_0002a7c4();
  FUN_0002500c();
  FUN_00023228();
  return;
}


// ==== 00020304  FUN_00020304  size=130

void FUN_00020304(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  FUN_00023178(param_1,param_2);
  FUN_00024f70();
  FUN_00023e58(DAT_0002038c,DAT_00020388);
  uVar5 = FUN_00022648();
  FUN_00024fd0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_r2);
  uVar3 = FUN_00024f10(0x28000);
  uVar3 = FUN_0002fbf8(uVar3);
  FUN_0002fc10(uVar3);
  FUN_0002a65c();
  FUN_000225d8();
  FUN_000250dc();
  bVar2 = FUN_00024f24();
  if (bVar2) {
    uVar4 = 6;
  }
  else {
    uVar4 = 5;
  }
  FUN_00028550(uVar4);
  bVar2 = FUN_00023930();
  if (bVar2) {
    FUN_0002a828(0,1);
  }
  puVar1 = DAT_00020398;
  FUN_0002e798(2,DAT_00020394,(char *)0x0,0,1,DAT_00020390);
  uVar3 = extraout_r3;
  do {
    FUN_000302f4(&uStack_14,(char *)*puVar1,-1,uVar3);
    FUN_00028430(unaff_r4);
    uVar3 = extraout_r3_00;
  } while( true );
}


// ==== 00020848  FUN_00020848  size=28

undefined4 FUN_00020848(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  bVar1 = FUN_00022eb4();
  uVar3 = FUN_00034868((uint)bVar1);
  *param_2 = uVar3;
  uVar2 = FUN_00022ec0();
  param_2[1] = (uint)uVar2;
  *(undefined1 *)(param_2 + 2) = 0;
  return 1;
}


// ==== 00020864  FUN_00020864  size=32

bool FUN_00020864(uint *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_1[1] < 0x21) {
    iVar2 = FUN_000236b8(*param_1 & 0xffff,param_1[1] & 0xffff,param_2);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 000209e4  FUN_000209e4  size=62

undefined4 FUN_000209e4(undefined4 param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_00031494(param_2,DAT_00020a24,8);
  FUN_00031494(param_2 + 8,DAT_00020a28,8);
  iVar2 = FUN_000238fc();
  uVar3 = FUN_00031494(param_2 + 0x10,iVar2,8);
  bVar1 = FUN_00023654((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  FUN_00031370(param_2 + 0x18,8,DAT_00020a2c,(uint)bVar1);
  return 1;
}


// ==== 0002123c  FUN_0002123c  size=148

void FUN_0002123c(void)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  undefined4 uVar8;
  uint extraout_r2_05;
  undefined8 uVar9;
  longlong lVar10;
  int local_1c;
  int local_18;
  
  uVar9 = FUN_00025014();
  uVar8 = extraout_r2;
  while ((uVar5 = FUN_0002a894((int)uVar9,(uint)((ulonglong)uVar9 >> 0x20),uVar8), uVar5 == 0 &&
         (cVar4 = FUN_0002c478(), cVar4 == '\0'))) {
    uVar8 = FUN_0002fc38(10);
    uVar9 = CONCAT44(extraout_r1_01,uVar8);
    uVar8 = extraout_r2_02;
  }
  bVar3 = FUN_0002c478();
  if ((bVar3 != 0) && (uVar5 = FUN_0002a894((uint)bVar3,extraout_r1,extraout_r2_00), uVar5 == 0)) {
    FUN_00028ff4(0x12);
    iVar6 = FUN_00023ad0(DAT_000212d0);
    iVar2 = DAT_000212d4;
    pbVar1 = DAT_000212d0;
    if (iVar6 != 0) {
      uVar8 = 0x6d;
LAB_000212a0:
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_000212dc,DAT_000212d8,uVar8);
    }
    lVar10 = (ulonglong)extraout_r1_02 << 0x20;
    uVar5 = extraout_r2_03;
    while (uVar5 = FUN_0002a894((int)lVar10,(uint)((ulonglong)lVar10 >> 0x20),uVar5), uVar5 == 0) {
      puVar7 = FUN_0002ff18(&local_1c,0,1000);
      lVar10 = CONCAT44(extraout_r1_03,puVar7);
      if (local_1c == 0x40) {
        uVar8 = 0x73;
        goto LAB_000212a0;
      }
      uVar5 = extraout_r2_04;
      if (local_18 << 0x1e < 0) {
        lVar10 = FUN_00023a1c(pbVar1,extraout_r1_03,extraout_r2_04,local_18 << 0x1e);
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        uVar5 = extraout_r2_05;
      }
    }
    FUN_0002901c(0x12);
    FUN_00023afa(DAT_000212d0);
  }
  cVar4 = FUN_00025050();
  FUN_0002a8c8((int)cVar4,extraout_r1_00,extraout_r2_01);
  return;
}


// ==== 000212e0  FUN_000212e0  size=42

void FUN_000212e0(void)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 auStack_1c [24];
  
  FUN_0003135e(auStack_1c,0,0x14);
  local_28 = 0xe;
  uStack_24 = 0xf;
  local_20 = *DAT_0002130c;
  FUN_00029d60(0,&local_28);
  return;
}


// ==== 00021448  FUN_00021448  size=54

void FUN_00021448(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 local_14;
  
  pcVar2 = DAT_00021484;
  puVar1 = DAT_00021480;
  *DAT_00021480 = param_1 + *DAT_00021480;
  local_14 = param_2;
  cVar3 = FUN_00022eb4();
  if ((999 < *puVar1) || (*pcVar2 != cVar3)) {
    local_14 = CONCAT31(local_14._1_3_,cVar3);
    FUN_0002d4d0(0,(undefined1 *)&local_14);
    *puVar1 = 0;
  }
  *pcVar2 = cVar3;
  return;
}


// ==== 00021488  FUN_00021488  size=276

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00021488(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar5;
  undefined4 local_40;
  undefined2 local_3c [2];
  undefined2 local_38 [2];
  short local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  bool local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined4 local_1c;
  
  FUN_0003135e((undefined1 *)&local_34,0,0x2c);
  local_21 = 0x12;
  local_20 = 6;
  local_1c = 0x3f800000;
  FUN_000237b4(&local_34,&local_32,(undefined2 *)&local_30,(undefined2 *)((int)&local_30 + 2));
  FUN_000237f8((undefined2 *)&local_2c,(undefined2 *)((int)&local_2c + 2),&uStack_28,&uStack_26);
  bVar2 = FUN_000238b8();
  iVar1 = DAT_0002159c;
  local_23 = bVar2 != 0;
  local_24 = !(bool)local_23;
  local_22 = local_23;
  FUN_0002521c(&local_34);
  *(short *)(iVar1 + 0x18) = local_34;
  *(undefined2 *)(iVar1 + 0x1a) = local_32;
  *(undefined2 *)(iVar1 + 0x1c) = (undefined2)local_30;
  *(undefined2 *)(iVar1 + 0x1e) = local_30._2_2_;
  iVar3 = FUN_0002371c((undefined2 *)&local_40,(undefined2 *)((int)&local_40 + 2));
  if ((iVar3 == 0) && (iVar3 = FUN_00023738(&local_34,&local_32), iVar3 == 0)) {
    FUN_00023754((undefined4 *)local_3c,(undefined4 *)local_38,&local_30,&local_2c);
    FUN_00022f4c(&local_40,(undefined4 *)&local_34);
    *(short *)(iVar1 + 0x10) = local_34;
    *(undefined2 *)(iVar1 + 0x12) = local_32;
    *(undefined2 *)(iVar1 + 0x14) = (undefined2)local_40;
    *(undefined2 *)(iVar1 + 0x16) = local_40._2_2_;
    *(undefined2 *)(iVar1 + 0x20) = (undefined2)local_30;
    *(undefined2 *)(iVar1 + 0x22) = (undefined2)local_2c;
    *(undefined2 *)(iVar1 + 0x24) = local_3c[0];
    *(undefined2 *)(iVar1 + 0x26) = local_38[0];
  }
  else {
    FUN_0002e798(3,DAT_000215a4,(char *)0x0,0,1,DAT_000215a0);
  }
  uVar4 = FUN_000232e4();
  uVar5 = FUN_00023414(uVar4,extraout_r1,extraout_r2);
  uVar4 = FUN_0002351c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),extraout_r2_00);
  FUN_00022dc4(uVar4 & 0xffff);
  FUN_00023324();
  return 1;
}


// ==== 000215ac  FUN_000215ac  size=560

void FUN_000215ac(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  uint uVar9;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  undefined4 extraout_r2_27;
  ushort uVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  uint uVar11;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  undefined8 uVar12;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar3 = DAT_000217e8;
  iVar2 = DAT_000217e4;
  puVar1 = DAT_000217e0;
  uVar8 = DAT_000217dc;
  DAT_000217e0[4] = DAT_000217dc;
  puVar1[5] = uVar8;
  puVar1[6] = uVar8;
  puVar1[7] = uVar8;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_00022ecc();
  uVar7 = FUN_000232e4();
  uVar12 = FUN_00023334(uVar7,extraout_r1,extraout_r2);
  uVar12 = FUN_0002336c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_00);
  uVar12 = FUN_000233a4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_01);
  uVar12 = FUN_000233dc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_02);
  uVar12 = FUN_00023414((uint)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_03);
  uVar7 = extraout_r2_04;
  while (uVar8 = FUN_0002a894((int)uVar12,(uint)((ulonglong)uVar12 >> 0x20),uVar7), uVar8 == 0) {
    FUN_00023564(1,extraout_r1_00,extraout_r2_05,extraout_r3);
    uVar12 = thunk_FUN_00023564(1,extraout_r1_05,extraout_r2_11,extraout_r3_04);
    uVar8 = FUN_0002351c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_12);
    puVar1[8] = uVar8;
    FUN_00023572(1,extraout_r1_06,extraout_r2_13,extraout_r3_05);
    uVar12 = thunk_FUN_00023572(1,extraout_r1_07,extraout_r2_14,extraout_r3_06);
    uVar8 = FUN_000234bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_15);
    puVar1[2] = uVar8;
    uVar8 = FUN_000234d4(uVar8,extraout_r1_08,extraout_r2_16);
    puVar1[3] = uVar8;
    FUN_00023564(0,extraout_r1_09,extraout_r2_17,extraout_r3_07);
    uVar12 = thunk_FUN_00023564(0,extraout_r1_10,extraout_r2_18,extraout_r3_08);
    uVar8 = FUN_000234ec((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),extraout_r2_19);
    *puVar1 = uVar8;
    uVar8 = FUN_00023504(uVar8,extraout_r1_11,extraout_r2_20);
    puVar1[1] = uVar8;
    thunk_FUN_00023572(0,extraout_r1_12,extraout_r2_21,extraout_r3_09);
    thunk_FUN_00023572(0,extraout_r1_13,extraout_r2_22,extraout_r3_10);
    uVar9 = puVar1[2];
    uVar8 = (uint)*(ushort *)((int)puVar1 + 0x1a);
    if (uVar9 <= *(ushort *)((int)puVar1 + 0x1a)) {
      uVar8 = uVar9;
    }
    uVar11 = (uint)(ushort)puVar1[6];
    if ((ushort)puVar1[6] < uVar9) {
      uVar11 = uVar9;
    }
    *(short *)((int)puVar1 + 0x1a) = (short)uVar8;
    uVar9 = puVar1[3];
    *(short *)(puVar1 + 6) = (short)uVar11;
    uVar10 = (ushort)puVar1[7];
    uVar8 = (uint)*(ushort *)((int)puVar1 + 0x1e);
    if (uVar9 <= *(ushort *)((int)puVar1 + 0x1e)) {
      uVar8 = uVar9;
    }
    if (uVar10 < uVar9) {
      uVar10 = (ushort)uVar9;
    }
    *(ushort *)(puVar1 + 7) = uVar10;
    uVar9 = puVar1[1];
    *(short *)((int)puVar1 + 0x1e) = (short)uVar8;
    uVar10 = *(ushort *)((int)puVar1 + 0x16);
    if (uVar9 <= *(ushort *)((int)puVar1 + 0x16)) {
      uVar10 = (ushort)uVar9;
    }
    *(ushort *)((int)puVar1 + 0x16) = uVar10;
    uVar8 = *puVar1;
    uVar10 = (ushort)puVar1[5];
    if ((ushort)puVar1[5] < uVar9) {
      uVar10 = (ushort)uVar9;
    }
    *(ushort *)(puVar1 + 5) = uVar10;
    uVar10 = *(ushort *)((int)puVar1 + 0x12);
    if (uVar8 <= *(ushort *)((int)puVar1 + 0x12)) {
      uVar10 = (ushort)uVar8;
    }
    *(ushort *)((int)puVar1 + 0x12) = uVar10;
    uVar10 = (ushort)puVar1[4];
    if ((ushort)puVar1[4] < uVar8) {
      uVar10 = (ushort)uVar8;
    }
    *(ushort *)(puVar1 + 4) = uVar10;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    FUN_00022ff0(&local_28,uVar9 & 0xffff,uVar8 & 0xffff);
    uVar8 = FUN_00034918(local_28,uVar3,extraout_r2_23,extraout_r3_11);
    uVar8 = FUN_00034708(uVar8,0,extraout_r2_24,extraout_r3_12);
    uVar8 = FUN_00034cd0(uVar8);
    *(short *)((int)puVar1 + 0x26) = (short)uVar8;
    uVar8 = FUN_00034918(local_24,uVar3,extraout_r2_25,extraout_r3_13);
    uVar8 = FUN_00034708(uVar8,0,extraout_r2_26,extraout_r3_14);
    uVar8 = FUN_00034cd0(uVar8);
    puVar4 = DAT_000217ec;
    *(short *)(puVar1 + 9) = (short)uVar8;
    FUN_00025374((short)puVar1[2],(short)puVar1[3],puVar4 + -1,puVar4);
    FUN_00022dd4((uint)(ushort)puVar1[8]);
    puVar5 = DAT_000217f0;
    *DAT_000217f0 = *(undefined2 *)((int)puVar1 + 0x12);
    puVar5[1] = (short)puVar1[4];
    puVar5[2] = *(undefined2 *)((int)puVar1 + 0x16);
    puVar5[3] = (short)puVar1[5];
    puVar5[4] = *(undefined2 *)((int)puVar1 + 0x1a);
    puVar5[5] = (short)puVar1[6];
    puVar5[6] = *(undefined2 *)((int)puVar1 + 0x1e);
    puVar5[7] = (short)puVar1[7];
    puVar5[0x14] = (short)puVar1[8];
    local_28._0_2_ = (undefined2)puVar1[10];
    local_28._2_2_ = *(undefined2 *)((int)puVar1 + 0x2a);
    FUN_0002d4d0(2,(undefined1 *)&local_28);
    uVar8 = *(ushort *)((int)puVar1 + 0x26) & 0xfff;
    local_28._0_2_ = CONCAT11((byte)((uVar8 << 0x14) >> 0x1c) | (char)puVar1[9] << 4,(char)uVar8);
    local_28._0_3_ =
         CONCAT12((char)(((uint)(ushort)puVar1[9] << 0x14) >> 0x18),(undefined2)local_28);
    FUN_0002d4d0(3,(undefined1 *)&local_28);
    cVar6 = FUN_00025768();
    if (cVar6 != '\0') {
      local_28 = CONCAT22((short)*puVar1,(short)puVar1[1]);
      local_24 = CONCAT22((short)puVar1[3],(short)puVar1[2]);
      local_20 = CONCAT22(local_20._2_2_,(short)puVar1[8]);
      FUN_0002d4d0(8,(undefined1 *)&local_28);
    }
    local_28 = CONCAT22((short)puVar1[5],*(undefined2 *)((int)puVar1 + 0x16));
    local_24 = CONCAT22((short)puVar1[4],*(undefined2 *)((int)puVar1 + 0x12));
    local_20 = CONCAT22((short)puVar1[6],*(undefined2 *)((int)puVar1 + 0x1a));
    local_1c = CONCAT22((short)puVar1[7],*(undefined2 *)((int)puVar1 + 0x1e));
    FUN_0002d4d0(9,(undefined1 *)&local_28);
    FUN_00021448(10,extraout_r1_14);
    uVar7 = FUN_0002fc38(10);
    uVar12 = CONCAT44(extraout_r1_15,uVar7);
    uVar7 = extraout_r2_27;
  }
  FUN_00023324();
  thunk_FUN_00023572(0,extraout_r1_01,extraout_r2_06,extraout_r3_00);
  FUN_00023572(0,extraout_r1_02,extraout_r2_07,extraout_r3_01);
  FUN_00023564(0,extraout_r1_03,extraout_r2_08,extraout_r3_02);
  uVar12 = thunk_FUN_00023564(0,extraout_r1_04,extraout_r2_09,extraout_r3_03);
  FUN_0002a8c8((int)uVar12,(uint)((ulonglong)uVar12 >> 0x20),extraout_r2_10);
  return;
}


// ==== 00021d5c  FUN_00021d5c  size=232

void FUN_00021d5c(void)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined8 uVar11;
  longlong lVar12;
  byte local_81;
  int local_80;
  int local_7c;
  int local_74 [25];
  
  uVar11 = FUN_0002aad8();
  iVar1 = DAT_00021e44;
  uVar9 = extraout_r2;
LAB_00021d66:
  do {
    uVar6 = FUN_0002a894((int)uVar11,(uint)((ulonglong)uVar11 >> 0x20),uVar9);
    if (uVar6 != 0) {
      uVar11 = FUN_0002aaec();
      FUN_0002a8c8((int)uVar11,(uint)((ulonglong)uVar11 >> 0x20),extraout_r2_00);
      return;
    }
    bVar4 = thunk_FUN_0002b4b0();
    uVar6 = DAT_00021e50;
    pbVar3 = DAT_00021e4c;
    piVar2 = DAT_00021e48;
    uVar11 = CONCAT44(extraout_r1,(uint)bVar4);
    uVar9 = extraout_r2_01;
    if (bVar4 == 0) {
      lVar12 = (ulonglong)extraout_r1 << 0x20;
      while( true ) {
        uVar10 = FUN_0002a894((int)lVar12,(uint)((ulonglong)lVar12 >> 0x20),uVar9);
        uVar11 = CONCAT44(extraout_r1_05,uVar10);
        uVar9 = extraout_r2_08;
        if (uVar10 != 0) break;
        puVar7 = FUN_0002ff18(local_74,2,0xe1);
        uVar11 = CONCAT44(extraout_r1_06,puVar7);
        uVar9 = extraout_r2_09;
        if (local_74[0] != 0x40) break;
        FUN_0002aaec();
        uVar10 = FUN_000251b8();
        iVar8 = 0;
        if (uVar10 < 0x5dd) {
LAB_00021e04:
          uVar9 = *(undefined4 *)(iVar1 + iVar8 * 8 + 4);
        }
        else {
          if (uVar10 <= uVar6) {
            iVar8 = 1;
            goto LAB_00021e04;
          }
          uVar9 = 5000;
        }
        puVar7 = FUN_0002ff18(local_74,0x8000,uVar9);
        lVar12 = CONCAT44(extraout_r1_07,puVar7);
        uVar9 = extraout_r2_10;
        if (local_74[0] == 0x40) {
          lVar12 = FUN_0002aad8();
          uVar9 = extraout_r2_11;
        }
      }
      goto LAB_00021d66;
    }
    while( true ) {
      uVar6 = FUN_0002a894((int)uVar11,(uint)((ulonglong)uVar11 >> 0x20),uVar9);
      uVar11 = CONCAT44(uVar6,uVar6);
      uVar9 = extraout_r2_02;
      if (uVar6 != 0) break;
      puVar7 = FUN_0002ff18(&local_80,0,10);
      uVar11 = CONCAT44(extraout_r1_00,puVar7);
      if (local_80 == 0x40) {
        bVar5 = FUN_00030f36(*piVar2);
        uVar11 = CONCAT44(extraout_r1_01,(uint)bVar5);
        uVar9 = extraout_r2_04;
        if (bVar5 != 0) {
          iVar8 = FUN_00028734((uint)*pbVar3);
          uVar11 = CONCAT44(extraout_r1_02,iVar8);
          uVar9 = extraout_r2_05;
          if (iVar8 != 0) {
            local_81 = 100;
            iVar8 = FUN_00028760((uint)*pbVar3,(int)local_74,&local_81);
            uVar11 = CONCAT44(extraout_r1_03,iVar8);
            uVar9 = extraout_r2_06;
            if (iVar8 == 0) {
              uVar9 = FUN_00030e52((int *)*piVar2,'\x01',(undefined1 *)local_74,(uint)local_81);
              uVar11 = CONCAT44(extraout_r1_04,uVar9);
              uVar9 = extraout_r2_07;
            }
          }
        }
      }
      else if (local_7c == 4) {
        uVar11 = FUN_00022d90();
        uVar9 = extraout_r2_12;
      }
      else {
        uVar9 = extraout_r2_03;
        if (local_7c == 2) break;
        if (local_7c == 8) {
          FUN_0002d4c4();
          uVar11 = thunk_FUN_0002d264();
          uVar9 = extraout_r2_13;
        }
      }
    }
  } while( true );
}


// ==== 00021f5c  FUN_00021f5c  size=510

void FUN_00021f5c(void)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  short *psVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 uVar13;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint *puVar14;
  undefined4 extraout_r2_06;
  uint extraout_r2_07;
  int iVar15;
  uint *puVar16;
  uint extraout_r3;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ushort local_5a;
  uint local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  ushort local_44;
  int local_40 [3];
  uint local_34;
  ushort local_30;
  undefined1 auStack_2e [4];
  short sStack_2a;
  short local_28 [2];
  uint uStack_24;
  
  uVar18 = FUN_00025014();
  uVar13 = extraout_r2;
  while ((uVar7 = FUN_0002a894((int)uVar18,(uint)((ulonglong)uVar18 >> 0x20),uVar13), uVar7 == 0 &&
         (cVar6 = FUN_0002c478(), cVar6 == '\0'))) {
    uVar13 = FUN_0002fc38(10);
    uVar18 = CONCAT44(extraout_r1_01,uVar13);
    uVar13 = extraout_r2_02;
  }
  bVar5 = FUN_0002c478();
  if ((bVar5 != 0) && (uVar7 = FUN_0002a894((uint)bVar5,extraout_r1,extraout_r2_00), uVar7 == 0)) {
    iVar8 = FUN_0002d838(DAT_0002215c,0,extraout_r2_03);
    if (iVar8 == 0) {
      local_50 = 0;
      uStack_4c = 0;
      iVar8 = FUN_0002c510(&local_50);
      uVar3 = DAT_0002216c;
      puVar2 = DAT_00022168;
      uVar19 = CONCAT44(extraout_r1_02,iVar8);
      uVar7 = extraout_r2_04;
      while (uVar7 = FUN_0002a894((int)uVar19,(uint)(uVar19 >> 0x20),uVar7), iVar8 = DAT_00022174,
            uVar7 == 0) {
        FUN_0002ff18(local_40,0,(uint)*DAT_00022170);
        if (local_40[0] == 0x40) {
          *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
          FUN_0002c510(&local_50);
        }
        local_58 = *DAT_00022178;
        FUN_0002d96c((int)auStack_2e,(int)local_28,&local_5a);
        *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
        iVar9 = FUN_0002c5e4(local_58,&local_48);
        puVar16 = DAT_00022194;
        puVar14 = DAT_0002217c;
        if (iVar9 == 0) {
          local_34 = local_48;
          local_30 = local_44;
          sVar1 = *DAT_00022188;
          uVar7 = *puVar2 + 1;
          *puVar2 = uVar7;
          psVar12 = &sStack_2a;
          iVar9 = 0;
          do {
            psVar12 = psVar12 + 1;
            iVar15 = (int)(short)(*(short *)((int)puVar16 + (iVar9 + 4) * 2 + 4) - *psVar12);
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            if (sVar1 < iVar15) {
              *DAT_0002218c = '\x01';
              if (uVar7 < 1000) goto LAB_000220d6;
              goto LAB_000220a8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 != 3);
          if (999 < uVar7) {
            if (*DAT_0002218c != '\0') {
LAB_000220a8:
              iVar9 = FUN_000302d8((char *)*DAT_00022190,0xd,0);
              if (iVar9 != 0) {
                uVar13 = 0x41;
                goto LAB_00021fa4;
              }
            }
            pcVar4 = DAT_0002218c;
            *puVar2 = 0;
            *pcVar4 = '\0';
          }
LAB_000220d6:
          puVar14 = &local_34;
          puVar16 = DAT_00022194;
          do {
            uVar7 = *puVar14;
            uVar10 = puVar14[1];
            puVar14 = puVar14 + 2;
            *puVar16 = uVar7;
            puVar16[1] = uVar10;
            puVar16 = puVar16 + 2;
          } while (puVar14 != &uStack_24);
          *(short *)puVar16 = (short)*puVar14;
          FUN_0002d4d0(1,(undefined1 *)&local_34);
          uVar10 = (uint)local_30;
          iVar9 = 0;
          bVar17 = uVar10 - uStack_4c == (uint)(local_34 < local_50);
          if (uVar10 - uStack_4c == (uint)(local_34 < local_50)) {
            bVar17 = local_34 - local_50 <= *DAT_00022198;
          }
          if (!bVar17) {
            iVar9 = *(int *)(iVar8 + 0x1c) + 1;
          }
          if (!bVar17) {
            *(int *)(iVar8 + 0x1c) = iVar9;
          }
          local_50 = local_34;
          uVar7 = (uint)(short)*DAT_0002219c;
          uVar11 = (uint)(short)local_5a;
          uVar19 = (ulonglong)CONCAT24(local_30,uVar11);
          uStack_4c = uVar10;
          if (uVar7 != uVar11) {
            *DAT_0002219c = local_5a;
            uVar7 = thunk_FUN_0002e580(uVar11);
            uVar7 = FUN_00034918(uVar7,uVar3,extraout_r2_06,extraout_r3);
            local_54 = FUN_00034cd0(uVar7);
            uVar19 = FUN_0002d4d0(10,(undefined1 *)&local_54);
            uVar7 = extraout_r2_07;
          }
        }
        else {
          uVar7 = FUN_0002e98c();
          uVar10 = uVar7 - *puVar14;
          iVar8 = -(uint)(uVar7 < *puVar14) - puVar14[1];
          uVar19 = CONCAT44(iVar8,uVar10);
          uVar7 = 1000;
          bVar17 = iVar8 == 0;
          if (iVar8 == 0) {
            bVar17 = uVar10 < 0x3e9;
          }
          if (!bVar17) {
            FUN_0002e798(4,DAT_00022184,(char *)0x0,0,1,DAT_00022180);
            uVar19 = FUN_0002e98c();
            *puVar14 = (uint)uVar19;
            puVar14[1] = 0;
            uVar7 = extraout_r2_05;
          }
        }
      }
      iVar8 = FUN_0002d8c0();
      if (iVar8 == 0) goto LAB_00021f72;
      uVar13 = 0xe2;
    }
    else {
      uVar13 = 0xcc;
    }
LAB_00021fa4:
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00022164,DAT_00022160,uVar13);
  }
LAB_00021f72:
  cVar6 = FUN_00025050();
  FUN_0002a8c8((int)cVar6,extraout_r1_00,extraout_r2_01);
  return;
}


// ==== 000225d8  FUN_000225d8  size=18

void FUN_000225d8(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0002fd5c(DAT_000225f0,0,DAT_000225ec);
  *DAT_000225f4 = (int)uVar1;
  return;
}


// ==== 000225f8  FUN_000225f8  size=8

void FUN_000225f8(void)

{
  FUN_0002fdcc(*DAT_00022600);
  return;
}


// ==== 00022604  FUN_00022604  size=142

void FUN_00022604(undefined1 param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0002fdb4(*DAT_00022624);
  *DAT_00022628 = param_1;
  *DAT_0002262c = 0;
  piVar1 = DAT_000225c0;
  if ((int)(uint)*(byte *)(DAT_000225c4 + (uint)*DAT_000225bc * 8) <= *DAT_000225c0) {
    FUN_00023268((uint)*DAT_000225c8);
    return;
  }
  iVar2 = *(int *)(DAT_000225c4 + (uint)*DAT_000225bc * 8 + 4);
  if (*(short *)(iVar2 + *DAT_000225c0 * 4) == 0) {
    *DAT_000225c0 = 0;
  }
  FUN_00023268((uint)*(byte *)(iVar2 + *piVar1 * 4 + 2));
  if (*(short *)(iVar2 + *piVar1 * 4) == -1) {
    *DAT_000225c8 = *(byte *)(iVar2 + *piVar1 * 4 + 2);
  }
  else {
    iVar2 = FUN_0002fd9c(*DAT_000225cc);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_000225d4,DAT_000225d0,0x54);
    }
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== 00022648  FUN_00022648  size=636

void FUN_00022648(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar5;
  undefined1 auStack_30 [32];
  
  FUN_0002e76c(DAT_000228c4);
  FUN_0002e910((byte *)0x0,2);
  FUN_0002e978(DAT_000228c8,1);
  uVar5 = FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228cc);
  FUN_000235f8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar2 = FUN_00023630();
  FUN_00023614(uVar2,extraout_r1,extraout_r2);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228d4);
  uVar3 = FUN_0002a254();
  FUN_0002a260(uVar3);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228d8);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228dc);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228e0);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228e4);
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228e8);
  uVar3 = FUN_0002a1ec();
  uVar3 = uVar3 & 0xff;
  if ((int)(uVar3 << 0x1f) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228ec);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228f0);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228f4);
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228f8);
  }
  if ((int)(uVar3 << 0x1b) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_000228fc);
  }
  if ((int)(uVar3 << 0x1a) < 0) {
    FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_00022900);
  }
  FUN_0002a22e();
  FUN_00030f90();
  FUN_0002e798(2,DAT_000228d0,(char *)0x0,0,1,DAT_0002290c);
  uVar3 = FUN_00024274();
  if ((uVar3 != 0) && (iVar4 = FUN_00023e20(), iVar4 != 0)) {
    FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022910);
    FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022914);
    FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022918);
    FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_0002291c);
    FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022920);
    bVar1 = FUN_00023e38();
    if (bVar1) {
      FUN_000242bc(auStack_30,*(uint *)(iVar4 + 0x134));
      FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022924);
      FUN_000242bc(auStack_30,*(uint *)(iVar4 + 0x148));
      FUN_0002e798(4,DAT_000228d0,(char *)0x0,0,1,DAT_00022928);
    }
  }
  return;
}


// ==== 00022c30  FUN_00022c30  size=74

void FUN_00022c30(void)

{
  FUN_0002fdcc(*DAT_00022c74);
  FUN_0002fdcc(*DAT_00022c78);
  FUN_0002fdcc(*DAT_00022c7c);
  FUN_0002fdcc(*DAT_00022c80);
  FUN_0002fdcc(*DAT_00022c84);
  FUN_0002fdcc(*DAT_00022c88);
  FUN_0002fdcc(*DAT_00022c8c);
  *DAT_0002e9c8 = 0;
  return;
}


// ==== 00022c90  FUN_00022c90  size=108

void FUN_00022c90(void)

{
  undefined1 *puVar1;
  
  puVar1 = DAT_00022d00;
  *DAT_00022cfc = 0;
  FUN_0003135e(puVar1,0,0x28);
  FUN_0003135e(DAT_00022d04,0,0x30);
  FUN_0002fd9c(*DAT_00022d0c);
  FUN_0002fd9c(*DAT_00022d10);
  FUN_0002fd9c(*DAT_00022d18);
  FUN_0002fd9c(*DAT_00022d20);
  FUN_0002fd9c(*DAT_00022d24);
  FUN_0002fd9c(*DAT_00022d2c);
  FUN_0002fd9c(*DAT_00022d30);
  return;
}


// ==== 00022d90  FUN_00022d90  size=44

void FUN_00022d90(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = DAT_00022dc0;
  puVar1 = DAT_00022dbc;
  uVar4 = 0;
  do {
    uVar3 = *puVar1;
    if ((int)((uVar3 >> (uVar4 & 0xff)) << 0x1f) < 0) {
      *puVar1 = uVar3 & ~(1 << (uVar4 & 0xff));
      (**(code **)(iVar2 + uVar4 * 4))();
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 7);
  return;
}


// ==== 00022dc4  FUN_00022dc4  size=10

void FUN_00022dc4(int param_1)

{
  FUN_0002d678(DAT_00022dd0,param_1,7);
  return;
}


// ==== 00022dd4  FUN_00022dd4  size=192

void FUN_00022dd4(int param_1)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  
  puVar2 = DAT_00022e94;
  FUN_0002d69c(DAT_00022e94,param_1);
  uVar4 = (uint)*puVar2;
  if (uVar4 < 0x579) {
    if (uVar4 < 0x4e2) {
      if (uVar4 < 0x44c) {
        if (uVar4 < 1000) {
          uVar3 = 0;
          goto LAB_00022e2c;
        }
        iVar7 = 1000;
        iVar6 = 3;
      }
      else {
        iVar7 = 0x44c;
        iVar6 = 2;
      }
    }
    else {
      iVar7 = 0x4e2;
      iVar6 = 1;
    }
    uVar3 = (uint)*(ushort *)(DAT_00022e98 + (iVar6 + -1) * 4 + 2);
    uVar3 = ((uint)*(byte *)(DAT_00022e98 + iVar6 * 4) * (uVar3 - uVar4) +
            (uint)*(byte *)(DAT_00022e98 + (iVar6 + -1) * 4) * (uVar4 - iVar7)) / (uVar3 - iVar7) &
            0xff;
  }
  else {
    uVar3 = 100;
  }
LAB_00022e2c:
  uVar3 = ((uVar3 + 9) / 10) * 10;
  bVar5 = (byte)uVar3;
  bVar1 = *DAT_00022e9c;
  if ((uVar3 & 0xff) <= (uint)*DAT_00022e9c) {
    *DAT_00022e9c = bVar5;
    bVar1 = bVar5;
  }
  *DAT_00022ea0 = bVar1;
  if (uVar4 < 1000) {
    iVar6 = *DAT_00022ea4;
    *DAT_00022ea4 = iVar6 + 1;
    if ((iVar6 + 1 == 10) && (iVar6 = FUN_000302d8((char *)*DAT_00022ea8,0x11,0), iVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_00022eb0,DAT_00022eac,0x50);
    }
  }
  else {
    *DAT_00022ea4 = 0;
  }
  return;
}


// ==== 00022eb4  FUN_00022eb4  size=6

undefined1 FUN_00022eb4(void)

{
  return *DAT_00022ebc;
}


// ==== 00022ec0  FUN_00022ec0  size=6

undefined2 FUN_00022ec0(void)

{
  return *DAT_00022ec8;
}


// ==== 00022ecc  FUN_00022ecc  size=100

void FUN_00022ecc(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  undefined2 *puVar4;
  short *psVar5;
  
  psVar3 = DAT_00022f38;
  if (*DAT_00022f30 != '\0') {
    *(undefined4 *)DAT_00022f38 = *DAT_00022f34;
    psVar5 = DAT_00022f44;
    puVar4 = DAT_00022f40;
    sVar1 = DAT_00022f40[10];
    *(undefined4 *)DAT_00022f44 = *DAT_00022f3c;
    puVar4[6] = psVar3[1] + sVar1;
    FUN_0002d678(puVar4,0,3);
    sVar1 = puVar4[9];
    sVar2 = puVar4[8];
    psVar3[1] = *psVar3 + sVar1;
    puVar4[7] = *psVar3 + sVar1 + sVar2;
    puVar4 = DAT_00022f48;
    DAT_00022f48[6] = psVar5[1] + DAT_00022f48[10];
    FUN_0002d678(puVar4,0,3);
    sVar1 = puVar4[9];
    sVar2 = puVar4[8];
    psVar5[1] = *psVar5 + sVar1;
    puVar4[7] = *psVar5 + sVar1 + sVar2;
  }
  return;
}


// ==== 00022f4c  FUN_00022f4c  size=128

void FUN_00022f4c(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  
  puVar1 = DAT_00022fd0;
  *DAT_00022fcc = *param_1;
  *DAT_00022fd4 = *param_2;
  puVar2 = DAT_00022fd8;
  *(undefined4 *)DAT_00022fd8 = *param_1;
  *(undefined4 *)puVar1 = *param_2;
  if ((*puVar1 < puVar1[1]) && (*puVar2 < puVar2[1])) {
    *DAT_00022fdc = 1;
    FUN_0002e798(2,DAT_00022fe4,(char *)0x0,0,1,DAT_00022fe0);
    FUN_0002e798(2,DAT_00022fe4,(char *)0x0,0,1,DAT_00022fe8);
    return;
  }
  *DAT_00022fdc = 0;
  FUN_0002e798(3,DAT_00022fe4,(char *)0x0,0,1,DAT_00022fec);
  return;
}


// ==== 00022ff0  FUN_00022ff0  size=250

uint * FUN_00022ff0(uint *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar9;
  
  puVar6 = DAT_000230f8;
  puVar4 = DAT_000230f0;
  if (*DAT_000230ec == '\0') {
    uVar9 = 0x3f800000;
    uVar7 = uVar9;
  }
  else {
    uVar9 = (uint)DAT_000230f8[6];
    if (param_3 <= DAT_000230f8[6]) {
      uVar9 = param_3;
    }
    FUN_0002d69c(DAT_000230f8,uVar9);
    uVar1 = *puVar6;
    if (puVar6[7] < uVar1) {
      uVar2 = puVar6[8];
      puVar6[7] = uVar1;
      uVar3 = puVar6[9];
      puVar4[1] = uVar1 - uVar2;
      *puVar4 = (uVar1 - uVar2) - uVar3;
    }
    puVar6 = DAT_000230fc;
    uVar9 = (uint)DAT_000230fc[6];
    if (param_2 <= DAT_000230fc[6]) {
      uVar9 = param_2;
    }
    FUN_0002d69c(DAT_000230fc,uVar9);
    puVar5 = DAT_000230f4;
    uVar1 = *puVar6;
    if (puVar6[7] < uVar1) {
      uVar2 = puVar6[8];
      puVar6[7] = uVar1;
      uVar3 = puVar6[9];
      puVar5[1] = uVar1 - uVar2;
      *puVar5 = (uVar1 - uVar2) - uVar3;
    }
    uVar1 = puVar5[1];
    uVar9 = (uint)*puVar5;
    if (param_2 < uVar1) {
      if (uVar9 < param_2) {
        uVar7 = FUN_00034870(param_2 - uVar9);
        uVar9 = FUN_00034870(uVar1 - uVar9);
        uVar7 = FUN_00034a80(uVar7,uVar9,extraout_r2,extraout_r3);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0x3f800000;
    }
    uVar1 = puVar4[1];
    if (param_3 < uVar1) {
      uVar9 = (uint)*puVar4;
      if (uVar9 < param_3) {
        uVar8 = FUN_00034870(param_3 - uVar9);
        uVar9 = FUN_00034870(uVar1 - uVar9);
        uVar9 = FUN_00034a80(uVar8,uVar9,extraout_r2_00,extraout_r3_00);
      }
      else {
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 0x3f800000;
    }
  }
  param_1[1] = uVar9;
  *param_1 = uVar7;
  return param_1;
}


// ==== 00023100  FUN_00023100  size=118

void FUN_00023100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  
  FUN_00028fcc(0x19,param_2,param_3,param_4);
  FUN_00029044(0x19,1,extraout_r2,extraout_r3);
  FUN_00028fcc(7,extraout_r1,extraout_r2_00,extraout_r3_00);
  FUN_00029044(7,0,extraout_r2_01,extraout_r3_01);
  FUN_00028fcc(0x13,extraout_r1_00,extraout_r2_02,extraout_r3_02);
  FUN_00029044(0x13,1,extraout_r2_03,extraout_r3_03);
  FUN_00028fcc(0x10,extraout_r1_01,extraout_r2_04,extraout_r3_04);
  FUN_00029044(0x10,1,extraout_r2_05,extraout_r3_05);
  FUN_00028fcc(0x12,extraout_r1_02,extraout_r2_06,extraout_r3_06);
  FUN_00029044(0x12,0,extraout_r2_07,extraout_r3_07);
  FUN_00028fcc(0x1a,extraout_r1_03,extraout_r2_08,extraout_r3_08);
  FUN_00029044(0x1a,1,extraout_r2_09,extraout_r3_09);
  FUN_00028fcc(0x14,extraout_r1_04,extraout_r2_10,extraout_r3_10);
  FUN_00029044(0x14,0,extraout_r2_11,extraout_r3_11);
  FUN_00028fcc(0x15,extraout_r1_05,extraout_r2_12,extraout_r3_12);
  FUN_00029044(0x15,0,extraout_r2_13,param_4);
  return;
}


// ==== 00023178  FUN_00023178  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00023178(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar4;
  uint *puVar5;
  uint extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined8 uVar6;
  uint local_40 [5];
  undefined1 auStack_2c [36];
  uint *puVar3;
  
  puVar1 = DAT_00023218;
  puVar3 = _DAT_10000100;
  if (_DAT_10000100 == DAT_00023210) {
    *DAT_00023218 = *DAT_00023214 & 0x4f;
    puVar3 = puVar1;
  }
  uVar6 = FUN_00023484(param_1,param_2,puVar3);
  uVar4 = extraout_r2;
  while (uVar2 = FUN_0002354c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4),
        puVar1 = DAT_00023220, uVar2 < 0xa8c) {
    uVar6 = FUN_00029aac(1);
    uVar4 = extraout_r2_01;
  }
  puVar3 = DAT_0002321c;
  puVar5 = _DAT_10000100;
  if (_DAT_10000100 != DAT_0002321c) {
    puVar5 = (uint *)0x1;
    *DAT_00023220 = 1;
    puVar3 = puVar1;
  }
  FUN_00023100(uVar2,extraout_r1,puVar5,puVar3);
  FUN_0003135e(auStack_2c,0,0x24);
  local_40[0] = 5;
  local_40[1] = 4;
  local_40[2] = 8;
  local_40[3] = 6;
  local_40[4] = DAT_00023224;
  FUN_00028950(0,(int *)local_40,5,DAT_00023224);
  FUN_0003135e((undefined1 *)(local_40 + 3),0,0x14);
  local_40[0] = 9;
  local_40[1] = 10;
  local_40[2] = 0x6400000;
  FUN_00028d94(0,local_40,extraout_r2_00,0x6400000);
  return;
}


// ==== 00023228  FUN_00023228  size=22

void FUN_00023228(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;
  
  FUN_00028a5c(0);
  uVar1 = FUN_00028e88(0);
  FUN_00023100((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}


// ==== 00023268  FUN_00023268  size=50

void FUN_00023268(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  puVar1 = DAT_0002329c;
  if (param_1 == 0) {
    uVar3 = *DAT_0002329c & 0xfffffffe;
  }
  else {
    uVar3 = *DAT_0002329c | 1;
  }
  *DAT_0002329c = uVar3;
  uVar2 = *puVar1;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  FUN_00029044(0x15,uVar2,uVar3,puVar1);
  FUN_00029044(0x19,param_1 ^ 1,extraout_r2,extraout_r3);
  return;
}


// ==== 000232a0  FUN_000232a0  size=66

void FUN_000232a0(void)

{
  FUN_000290f8(0x16,1,0);
  FUN_000290f8(0x1b,1,0);
  FUN_000290f8(0x17,1,0);
  FUN_000290f8(0x18,2,1);
  FUN_000290f8(0xf,2,1);
  FUN_000290f8(0xd,0,0);
  return;
}


// ==== 000232e4  FUN_000232e4  size=48

undefined4 FUN_000232e4(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  pcVar1 = DAT_00023314;
  if (*DAT_00023314 == '\0') {
    local_10 = *DAT_00023318;
    uStack_c = DAT_00023318[1];
    iVar2 = FUN_00029f30(0,(byte *)&local_10);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_00023320,DAT_0002331c,0x23);
    }
    *pcVar1 = '\x01';
  }
  return 0;
}


// ==== 00023324  FUN_00023324  size=34

undefined4 FUN_00023324(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  *DAT_00023330 = 0;
  pcVar1 = DAT_00029fe8;
  if (*DAT_00029fe8 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00026af8();
    uVar2 = 0;
    *pcVar1 = '\0';
  }
  return uVar2;
}


// ==== 00023334  FUN_00023334  size=44

void FUN_00023334(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_00023360;
  uStack_c = DAT_00023360[1];
  iVar1 = FUN_00029fec(1,(char *)&local_10,DAT_00023360,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00023368,DAT_00023364,0x3d);
  }
  return;
}


// ==== 0002336c  FUN_0002336c  size=44

void FUN_0002336c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_00023398;
  uStack_c = DAT_00023398[1];
  iVar1 = FUN_00029fec(2,(char *)&local_10,DAT_00023398,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000233a0,DAT_0002339c,0x3d);
  }
  return;
}


// ==== 000233a4  FUN_000233a4  size=44

void FUN_000233a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_000233d0;
  uStack_c = DAT_000233d0[1];
  iVar1 = FUN_00029fec(5,(char *)&local_10,DAT_000233d0,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000233d8,DAT_000233d4,0x3d);
  }
  return;
}


// ==== 000233dc  FUN_000233dc  size=44

void FUN_000233dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_00023408;
  uStack_c = DAT_00023408[1];
  iVar1 = FUN_00029fec(6,(char *)&local_10,DAT_00023408,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00023410,DAT_0002340c,0x3d);
  }
  return;
}


// ==== 00023414  FUN_00023414  size=48

void FUN_00023414(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r2;
  uint local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  local_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = local_10 & 0xffff0000;
  local_c = 0x708;
  iVar1 = FUN_00029fec(7,(char *)&local_10,extraout_r2,0x708);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00023448,DAT_00023444,0x3d);
  }
  return;
}


// ==== 0002344c  FUN_0002344c  size=44

void FUN_0002344c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_00023478;
  uStack_c = DAT_00023478[1];
  iVar1 = FUN_00029fec(8,(char *)&local_10,DAT_00023478,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00023480,DAT_0002347c,0x3d);
  }
  return;
}


// ==== 00023484  FUN_00023484  size=44

void FUN_00023484(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_000232e4();
  local_10 = *DAT_000234b0;
  uStack_c = DAT_000234b0[1];
  iVar1 = FUN_00029fec(9,(char *)&local_10,DAT_000234b0,(uint)&local_10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000234b8,DAT_000234b4,0x3d);
  }
  return;
}


// ==== 000234bc  FUN_000234bc  size=24

uint FUN_000234bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a0d8(1,&local_c);
  return local_c;
}


// ==== 000234d4  FUN_000234d4  size=24

uint FUN_000234d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a0d8(2,&local_c);
  return local_c;
}


// ==== 000234ec  FUN_000234ec  size=24

uint FUN_000234ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a0d8(5,&local_c);
  return local_c;
}


// ==== 00023504  FUN_00023504  size=24

uint FUN_00023504(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a0d8(6,&local_c);
  return local_c;
}


// ==== 0002351c  FUN_0002351c  size=24

uint FUN_0002351c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a128(7,&local_c,param_3);
  return local_c;
}


// ==== 00023534  FUN_00023534  size=24

uint FUN_00023534(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a128(8,&local_c,param_3);
  return local_c;
}


// ==== 0002354c  FUN_0002354c  size=24

uint FUN_0002354c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint local_c;
  undefined4 uStack_8;
  
  local_c = 0;
  uStack_8 = param_3;
  FUN_0002a128(9,&local_c,param_3);
  return local_c;
}


// ==== 00023564  FUN_00023564  size=10

void FUN_00023564(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00029044(0x13,param_1 ^ 1,param_3,param_4);
  return;
}


// ==== 00023572  FUN_00023572  size=8

void FUN_00023572(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00029044(7,param_1,param_3,param_4);
  return;
}


// ==== 0002357e  FUN_0002357e  size=10

void FUN_0002357e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00029044(0x1a,param_1 ^ 1,param_3,param_4);
  return;
}


// ==== 00023588  FUN_00023588  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00023588(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined8 uVar3;
  
  FUN_0002344c(param_1,param_2,param_3);
  uVar3 = FUN_0002357e(1,extraout_r1,extraout_r2,extraout_r3);
  uVar2 = FUN_00023534((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),extraout_r2_00);
  puVar1 = DAT_000235e4;
  *DAT_000235e4 = uVar2;
  FUN_0002357e(0,extraout_r1_00,extraout_r2_01,extraout_r3_00);
  uVar2 = 0;
  while (((int)*puVar1 < (int)(uVar2 * 0xfa + -0x78) || ((int)(uVar2 * 0xfa + 0x78) < (int)*puVar1))
        ) {
    uVar2 = uVar2 + 1;
    if (uVar2 == 0xc) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_000235f4,DAT_000235f0,0x3a);
    }
  }
  *DAT_000235ec = uVar2 | (uint)(_DAT_10000100 == DAT_000235e8) * 0x10;
  return;
}


// ==== 000235f8  FUN_000235f8  size=22

uint FUN_000235f8(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  
  puVar1 = DAT_00023610;
  if (*DAT_00023610 == 0xffffffff) {
    FUN_00023588(param_1,param_2,0);
  }
  return *puVar1 & 0xf;
}


// ==== 00023614  FUN_00023614  size=20

undefined4 FUN_00023614(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*DAT_00023628 == -1) {
    FUN_00023588(param_1,param_2,param_3);
  }
  return *DAT_0002362c;
}


// ==== 00023630  FUN_00023630  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00023630(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0002364c;
  if (_DAT_10000100 != DAT_00023648) {
    uVar1 = DAT_00023650;
  }
  return uVar1;
}


// ==== 00023654  FUN_00023654  size=18

undefined1 FUN_00023654(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = DAT_00023668;
  if (*DAT_00023668 == -1) {
    FUN_00023588(param_1,param_2,0);
  }
  return (char)*piVar1;
}


// ==== 00023688  FUN_00023688  size=18

undefined4 FUN_00023688(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (iRam0002a000 == -1) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = 0x2a000;
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 0002369a  FUN_0002369a  size=30

bool FUN_0002369a(uint param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 < 0x2001) && (param_2 < 0x2001)) {
    uVar2 = param_1 + param_2;
    uVar3 = uVar2;
    if (0x2000 < uVar2) {
      uVar3 = 0;
    }
    uVar1 = (undefined1)uVar3;
    if (uVar2 < 0x2001) {
      uVar1 = 1;
    }
    return (bool)uVar1;
  }
  return false;
}


// ==== 000236b8  FUN_000236b8  size=90

int FUN_000236b8(uint param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_1c;
  
  if (param_3 == 0) {
    local_1c = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00023718,DAT_00023714,0x40);
  }
  local_1c = 0;
  iVar2 = FUN_00023688(&local_1c);
  if (iVar2 == 0) {
    bVar1 = FUN_0002369a(param_1,param_2);
    if (bVar1) {
      puVar3 = (undefined1 *)(local_1c + param_1);
      bVar1 = FUN_00029bda((uint)puVar3);
      if (bVar1) {
        iVar2 = -2;
      }
      else {
        FUN_00031348(param_3,puVar3,param_2);
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


// ==== 0002371c  FUN_0002371c  size=28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0002371c(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  if (FUN_0002901c == 1) {
    *param_1 = (short)DAT_00029014;
    *param_2 = (short)_FUN_0002901c;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


// ==== 00023738  FUN_00023738  size=28

undefined4 FUN_00023738(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  if (iRam00029010 == 1) {
    *param_1 = (short)uRam00029004;
    *param_2 = (short)uRam0002900c;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00023754  FUN_00023754  size=86

undefined4
FUN_00023754(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  
  if (((1 < uRam00029000) && (bVar1 = FUN_00029bda(DAT_000237ac), !bVar1)) &&
     (bVar1 = FUN_00029bda(DAT_000237b0), !bVar1)) {
    *param_1 = uRam0002904c;
    *param_2 = uRam00029050;
    *param_3 = uRam00029044;
    *param_4 = uRam00029048;
    return 0;
  }
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return 0xffffffff;
}


// ==== 000237b4  FUN_000237b4  size=60

undefined4
FUN_000237b4(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  bool bVar1;
  
  bVar1 = FUN_00029bda(DAT_000237f0);
  if ((!bVar1) && (bVar1 = FUN_00029bda(DAT_000237f4), !bVar1)) {
    *param_1 = (short)uRam00029024;
    *param_2 = (short)uRam00029028;
    *param_3 = (short)uRam00029034;
    *param_4 = (short)uRam00029038;
    return 0;
  }
  return 0xffffffff;
}


// ==== 000237f8  FUN_000237f8  size=60

undefined4
FUN_000237f8(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  bool bVar1;
  
  bVar1 = FUN_00029bda(DAT_00023834);
  if ((!bVar1) && (bVar1 = FUN_00029bda(DAT_00023838), !bVar1)) {
    *param_1 = (short)uRam0002902c;
    *param_2 = (short)uRam00029030;
    *param_3 = (short)DAT_0002903c;
    *param_4 = (short)DAT_00029040;
    return 0;
  }
  return 0xffffffff;
}


// ==== 000238b8  FUN_000238b8  size=14

byte FUN_000238b8(void)

{
  byte bVar1;
  
  bVar1 = *(byte *)(DAT_000238c8 + 0x20);
  if (1 < bVar1) {
    bVar1 = 2;
  }
  return bVar1;
}


// ==== 000238fc  FUN_000238fc  size=34

undefined4 FUN_000238fc(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = FUN_000238b8();
  uVar2 = DAT_00023928;
  if (((bVar1 != 0) && (uVar2 = DAT_0002392c, bVar1 != 1)) && (uVar2 = DAT_00023920, bVar1 != 2)) {
    uVar2 = DAT_00023924;
  }
  return uVar2;
}


// ==== 00023930  FUN_00023930  size=18

bool FUN_00023930(void)

{
  bool bVar1;
  
  bVar1 = FUN_00029bda(DAT_00023944);
  return !bVar1;
}


// ==== 00023948  FUN_00023948  size=202

undefined4 FUN_00023948(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(uint *)(param_2 + 4) < 2) {
    uVar3 = 0xd;
  }
  else if (param_2[1] == param_2[2]) {
    uVar3 = 0xe;
  }
  else {
    if (*(uint *)(param_2 + 4) < *(uint *)(param_2 + 0xc)) {
      bVar1 = *param_2;
      *param_1 = bVar1;
      param_1[2] = param_2[2];
      bVar2 = param_2[1];
      param_1[1] = bVar2;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      param_1[0x34] = 0;
      param_1[0x18] = param_2[0x14] + 1;
      uVar4 = *(uint *)(param_2 + 0x10);
      *(uint *)(param_1 + 0x10) = uVar4;
      FUN_00031348((int)(param_1 + 0x14),param_2 + 0x18,(uint)param_2[0x14] << 2);
      FUN_00029770((uint)bVar1,(uint)bVar2,uVar4,param_2[0x1c],2,0,0);
      FUN_00029770((uint)*param_1,(uint)param_1[2],*(uint *)(param_1 + 0x10),param_2[0x1c],2,
                   *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
      if (1 < param_1[0x18]) {
        if (param_1[0x18] != 2) {
          uVar3 = 0x28;
          goto LAB_0002395a;
        }
        FUN_00029858((uint)*param_1,(uint)param_1[1],*(uint *)(param_1 + 0x14),param_2[0x1c],2);
        FUN_00029858((uint)*param_1,(uint)param_1[2],*(uint *)(param_1 + 0x14),param_2[0x1c],2);
      }
      return 1;
    }
    uVar3 = 0xf;
  }
LAB_0002395a:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00023a18,DAT_00023a14,uVar3);
}


// ==== 00023a1c  FUN_00023a1c  size=170

void FUN_00023a1c(byte *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int extraout_r2;
  int extraout_r3;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int local_24;
  uint local_20;
  uint uStack_1c;
  
  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  FUN_000295d8((uint)*param_1,(uint)param_1[1]);
  FUN_000295d8((uint)*param_1,(uint)param_1[2]);
  iVar3 = FUN_0002c510(&local_20);
  uVar2 = uStack_1c;
  uVar1 = local_20;
  if (iVar3 == 0) {
    uVar6 = *(uint *)(param_1 + 0xc);
    FUN_00034dfc(local_20,uStack_1c,uVar6,0);
    uVar4 = uVar6 - extraout_r2;
    bVar8 = uVar4 < uVar6 >> 1;
    iVar3 = extraout_r3;
    if (bVar8) {
      uVar4 = uVar4 + uVar6;
      iVar3 = *(int *)(param_1 + 0x28) + 1;
    }
    if (bVar8) {
      *(int *)(param_1 + 0x28) = iVar3;
    }
    local_24 = 0;
    iVar3 = FUN_0002c59c(uVar1 + uVar4,uVar2 + CARRY4(uVar1,uVar4),&local_24);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 4);
      iVar7 = *(int *)(param_1 + 8) + local_24;
      FUN_00029658((uint)*param_1,(uint)param_1[1],iVar7);
      FUN_00029658((uint)*param_1,(uint)param_1[2],iVar7 + iVar3);
      FUN_00029524((uint)*param_1,(uint)param_1[1]);
      FUN_00029524((uint)*param_1,(uint)param_1[2]);
      *(int *)(param_1 + 0x2c) = iVar7 - *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0x30) = iVar7;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      return;
    }
    uVar5 = 0x4c;
  }
  else {
    uVar5 = 0x3e;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00023acc,DAT_00023ac8,uVar5);
}


// ==== 00023ad0  FUN_00023ad0  size=42

undefined4 FUN_00023ad0(byte *param_1)

{
  char cVar1;
  int extraout_r1;
  uint extraout_r2;
  int iVar2;
  
  if (param_1[0x34] == 0) {
    cVar1 = FUN_0002c478();
    if (cVar1 == '\0') {
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = iVar2 + 1U;
    FUN_00023a1c(param_1,extraout_r1,extraout_r2,iVar2 + 1U);
    param_1[0x34] = 1;
  }
  return 0;
}


// ==== 00023afa  FUN_00023afa  size=42

undefined4 FUN_00023afa(byte *param_1)

{
  if (param_1[0x34] != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    FUN_000295d8((uint)*param_1,(uint)param_1[1]);
    FUN_000295d8((uint)*param_1,(uint)param_1[2]);
    param_1[0x34] = 0;
  }
  return 0;
}


// ==== 00023b50  FUN_00023b50  size=146

void FUN_00023b50(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_2c;
  uint local_28;
  uint uStack_24;
  
  local_28 = 0;
  uStack_24 = 0;
  FUN_0002c510(&local_28);
  uVar2 = uStack_24;
  uVar1 = local_28;
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(param_1 + 8);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  iVar6 = *(int *)(param_1 + 4);
  DataMemoryBarrier(0x1b);
  FUN_00034dfc(local_28,uStack_24,uVar7,0);
  uVar3 = uVar7 - extraout_r2;
  uVar5 = iVar6 + uVar3;
  bVar8 = uVar5 < uVar7 >> 1;
  if (bVar8) {
    uVar3 = uVar3 + uVar7;
    uVar5 = *(int *)(param_1 + 0x24) + 1;
  }
  if (bVar8) {
    *(uint *)(param_1 + 0x24) = uVar5;
  }
  local_2c = 0;
  iVar4 = FUN_0002c59c(uVar1 + uVar3,uVar2 + CARRY4(uVar1,uVar3),&local_2c);
  if (iVar4 == 0) {
    iVar6 = iVar6 + local_2c;
    FUN_00029658((uint)*param_1,(uint)param_1[1],iVar6);
    FUN_00029524((uint)*param_1,(uint)param_1[1]);
    *(int *)(param_1 + 0x28) = iVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00023be8,DAT_00023be4,0x43);
}


// ==== 00023c40  FUN_00023c40  size=100

undefined4 FUN_00023c40(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_2 + 4) < *(int *)(param_2 + 8)) {
    iVar3 = FUN_00029360((uint)*param_2,1);
    if (iVar3 == 1) {
      bVar1 = *param_2;
      *param_1 = bVar1;
      bVar2 = param_2[1];
      param_1[1] = bVar2;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x10);
      param_1[0x15] = 0;
      FUN_000295d8((uint)bVar1,(uint)bVar2);
      FUN_000298ec((uint)*param_1,(uint)param_1[1],DAT_00023cac,param_1);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x16] = 1;
      return 1;
    }
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0xe;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00023ca8,DAT_00023ca4,uVar4);
}


// ==== 00023cb0  FUN_00023cb0  size=38

undefined4 FUN_00023cb0(byte *param_1)

{
  char cVar1;
  
  if (param_1[0x15] == 0) {
    cVar1 = FUN_0002c478();
    if (cVar1 == '\0') {
      return 1;
    }
    param_1[0x15] = 1;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    FUN_00023b50(param_1);
  }
  return 0;
}


// ==== 00023cd6  FUN_00023cd6  size=30

undefined4 FUN_00023cd6(byte *param_1)

{
  if (param_1[0x15] != 0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    FUN_000295d8((uint)*param_1,(uint)param_1[1]);
    param_1[0x15] = 0;
  }
  return 0;
}


// ==== 00023cf4  FUN_00023cf4  size=138

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00023cf4(undefined1 *param_1,undefined1 *param_2,undefined2 *param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  bVar1 = FUN_00029b2c(0xf000);
  if (((bVar1) && (_DAT_0000f00c == DAT_00023d80)) && (_DAT_0000f000 == DAT_00023d84)) {
    *param_1 = DAT_0000f01c;
    *param_2 = DAT_0000f01d;
    *param_3 = _DAT_0000f01e;
    iVar2 = 0xf020;
  }
  else {
    bVar1 = FUN_00029b2c(0x30000);
    if (!bVar1) {
      return bVar1;
    }
    if ((iRam0003000c != DAT_00023d88) || (iRam00030000 != DAT_00023d84)) {
      return false;
    }
    *param_1 = uRam0003001c;
    *param_2 = uRam0003001d;
    *param_3 = uRam0003001e;
    iVar2 = DAT_00023d8c;
  }
  FUN_00031494(param_4,iVar2,0xd);
  return bVar1;
}


// ==== 00023d90  FUN_00023d90  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00023d90(undefined1 *param_1,undefined1 *param_2,undefined2 *param_3,char *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  if ((_DAT_0000200c == DAT_00023dd8) && (_DAT_00002000 == DAT_00023dd8 + 0x37430e20)) {
    *param_1 = DAT_0000201c;
    *param_2 = DAT_0000201d;
    *param_3 = _DAT_0000201e;
    FUN_00031494(param_4,0x2020,0xd);
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 00023de8  FUN_00023de8  size=46

void FUN_00023de8(byte *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = FUN_00031460((char *)param_1);
  if (pcVar1 < param_2) {
    pcVar1 = pcVar1 + 1;
  }
  else {
    pcVar1 = (char *)0x3;
    param_1 = DAT_00023e18;
  }
  FUN_00029b60(param_3,param_1,(uint)pcVar1);
  FUN_00029b60((uint)(param_2 + (param_3 - 1)),DAT_00023e1c,1);
  return;
}


// ==== 00023e20  FUN_00023e20  size=18

undefined4 FUN_00023e20(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00023e34;
  if (DAT_0002cffc != 9) {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00023e38  FUN_00023e38  size=18

bool FUN_00023e38(void)

{
  return DAT_0002cffc == 9;
}


// ==== 00023e4a  FUN_00023e4a  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00023e4a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *local_18;
  int iStack_14;
  undefined4 uStack_10;
  
  iStack_14 = 0x1000;
  local_18 = (int *)0x2c000;
  uStack_10 = param_3;
  bVar1 = FUN_00029ae4(0x2c000);
  if (bVar1) {
    bVar1 = FUN_00029bda(0x2c000);
    if (!bVar1) {
      if ((uint)(_DAT_10000110 << 10) < 0x2c001) {
        return 0xfffffffe;
      }
      local_18 = (int *)0x2c000;
      while (local_18 < &DAT_0002d000) {
        FUN_00029c88(local_18);
        FUN_00029cbe((uint)local_18,(int *)&local_18,&iStack_14);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00023e58  FUN_00023e58  size=88

void FUN_00023e58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = DAT_00023eb4;
  iVar5 = *DAT_00023eb0;
  if (iRam0002c000 == DAT_00023eb4) {
    uVar3 = *(byte *)(iVar5 + 0x14) - 1;
    uVar4 = uVar3;
    if (1 < uVar3) {
      uVar4 = 0;
    }
    uVar2 = (undefined1)uVar4;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  *DAT_00023eb8 = uVar2;
  if ((DAT_0002cffc != 9) || (iRam0002c000 != iVar1)) {
    FUN_00023e4a(param_1,DAT_0002cffc,iVar1);
  }
  FUN_0002a644();
  *DAT_00023ec0 = param_2;
  *DAT_00023ec4 = param_1;
  *(undefined1 *)(iVar5 + 0x14) = 0;
  return;
}


// ==== 00023ec8  FUN_00023ec8  size=762

void FUN_00023ec8(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined4 extraout_r2;
  undefined4 uVar7;
  undefined4 extraout_r2_00;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_b8;
  undefined4 local_b4;
  byte local_af;
  ushort local_ae;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined2 local_94;
  byte local_92;
  
  puVar8 = &local_b8;
  local_b4 = param_3;
  iVar3 = FUN_000305d4();
  if (iVar3 == 0) {
    iVar3 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      iVar3 = isIRQinterruptsEnabled();
    }
    if (-1 < iVar3 << 0x1f) {
      iVar3 = FUN_0002fbf8(0);
      *DAT_00024228 = iVar3;
    }
  }
  else {
    param_1 = (byte *)FUN_000305e0();
  }
  pcVar1 = DAT_000241bc;
  FUN_0002a1e6();
  if (*pcVar1 != '\0') {
    *(undefined1 *)(*DAT_000241c0 + 0x14) = 2;
    FUN_0002a1a4();
  }
  *pcVar1 = '\x01';
  iVar3 = FUN_00023e20();
  uVar5 = extraout_r1;
  uVar7 = extraout_r2;
  if (iVar3 != 0) {
    local_ae = *(ushort *)(iVar3 + 0x174);
    uVar5 = 0xffff;
    uVar10 = CONCAT44(0xffff,iVar3);
    if (local_ae != 0xffff) {
      if (7999 < local_ae) {
        *(char *)(*DAT_000241c0 + 0x14) = (char)extraout_r2;
        uVar10 = FUN_0002a1a4();
        uVar7 = extraout_r2_00;
      }
      goto LAB_00023f0e;
    }
  }
  uVar10 = CONCAT44(uVar5,iVar3);
  local_ae = 0;
LAB_00023f0e:
  uVar9 = (uint)local_ae;
  local_ae = (ushort)(uVar9 + 1);
  uVar10 = thunk_FUN_00023100((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar7,uVar9 + 1);
  if (param_1 == (byte *)0x0) {
    param_1 = DAT_000241c8;
  }
  pbVar4 = (byte *)*DAT_000241c4;
  if ((byte *)*DAT_000241c4 == (byte *)0x0) {
    pbVar4 = DAT_000241c8;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = DAT_000241c8;
  }
  FUN_00023e4a((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),DAT_000241c4);
  if (param_6 == 0) {
    local_ac = 0x23f44;
    local_a8 = 0x23f39;
  }
  else {
    local_ac = param_5;
    local_a8 = param_4;
  }
  local_a4 = 0;
  if ((code *)*DAT_000241cc != (code *)0x0) {
    local_a4 = (*(code *)*DAT_000241cc)();
  }
  FUN_00029b60(DAT_000241d0,(byte *)&local_a4,4);
  FUN_00029b60(DAT_000241d4,(byte *)&local_b4,4);
  FUN_00029b60(DAT_000241d8,(byte *)&param_6,4);
  FUN_00029b60(DAT_000241dc,(byte *)&local_ac,4);
  FUN_00029b60(DAT_000241e0,(byte *)&local_a8,4);
  FUN_00023de8(param_1,(char *)0x50,DAT_000241e4);
  FUN_00023de8(param_2,&Reserved2,DAT_000241e8);
  FUN_00023de8(pbVar4,&NMI,DAT_000241ec);
  FUN_0003135e((undefined1 *)&local_98,0,0x14);
  bVar2 = FUN_00023cf4((undefined1 *)&local_98,(undefined1 *)((int)&local_98 + 1),
                       (undefined2 *)((int)&local_98 + 2),(char *)&local_94);
  if (!bVar2) {
    local_94 = *(undefined2 *)DAT_000241c8;
    local_92 = DAT_000241c8[2];
    local_98 = (byte *)0x0;
  }
  FUN_00029b60(DAT_000241f0,(byte *)&local_98,0x14);
  iVar3 = FUN_00023d90((undefined1 *)&local_98,(undefined1 *)((int)&local_98 + 1),
                       (undefined2 *)((int)&local_98 + 2),(char *)&local_94);
  if (iVar3 == 0) {
    local_94 = *(undefined2 *)DAT_000241c8;
    local_92 = DAT_000241c8[2];
    local_98 = (byte *)0x0;
  }
  FUN_00029b60(DAT_000241f4,(byte *)&local_98,0x14);
  FUN_00029b60(DAT_000241fc,DAT_000241f8,4);
  FUN_00029b60(DAT_00024204,DAT_00024200,1);
  local_a0 = (uint)local_a0._2_2_ << 0x10;
  local_9c = 0;
  while (((local_af = 100, iVar3 = FUN_0002884c(&local_98,&local_af,(int)(char)local_9c), iVar3 == 0
          && ((local_a0 & 0xffff) + (uint)local_af < 0xe80)) && (local_9c < 0x10))) {
    FUN_00029b60(local_9c * 100 + 0x2c17c,local_98,(uint)local_af);
    local_9c = local_9c + 1;
    local_a0 = CONCAT22(local_a0._2_2_,(ushort)local_af + (short)local_a0);
  }
  FUN_00029b60(DAT_00024208,(byte *)&local_9c,1);
  FUN_00029b60(DAT_0002420c,(byte *)&local_a0,2);
  local_a0 = 0;
  FUN_00029b60(DAT_00024210,(byte *)&local_a0,4);
  local_9c = local_9c & 0xffff0000;
  FUN_0003135e((undefined1 *)&local_98,0,0x80);
  for (; puVar8 < DAT_00024214; puVar8 = (uint *)((int)puVar8 + 1)) {
    uVar9 = local_9c & 0xffff;
    if (0x1f < uVar9) break;
    uVar6 = *puVar8;
    if (((uVar6 - 0xf000 <= DAT_00024218) && ((int)(uVar6 << 0x1f) < 0)) &&
       ((uVar9 == 0 || (uVar6 != (&local_9c)[uVar9])))) {
      local_9c = CONCAT22(local_9c._2_2_,(short)local_9c + 1);
      (&local_98)[uVar9] = uVar6;
    }
  }
  FUN_00029b60(DAT_0002421c,(byte *)&local_9c,2);
  FUN_00029b60(DAT_00024220,(byte *)&local_98,0x80);
  local_98 = (byte *)FUN_0002a964();
  FUN_00029b60(DAT_00024224,(byte *)&local_98,4);
  if (*DAT_00024228 == 0) {
    uVar9 = 4;
    pbVar4 = DAT_00024248;
  }
  else {
    pbVar4 = (byte *)thunk_FUN_00030650(*DAT_00024228);
    uVar9 = 0x18;
  }
  FUN_00029b60(DAT_0002422c,pbVar4,uVar9);
  uVar5 = FUN_0002a658();
  local_af = (byte)uVar5;
  FUN_00029b60(DAT_00024230,&local_af,1);
  FUN_00029b60(DAT_00024234,(byte *)&local_ae,2);
  local_9c = DAT_00024238;
  FUN_00029b60(0x2c000,(byte *)&local_9c,4);
  local_98 = (byte *)0x9;
  FUN_00029b60(DAT_0002423c,(byte *)&local_98,4);
  *(undefined1 *)(*DAT_000241c0 + 0x14) = 1;
  FUN_0002a1a4();
  return;
}


// ==== 0002424c  FUN_0002424c  size=36

uint FUN_0002424c(void)

{
  if ((DAT_0002cffc == 9) && (iRam0002c000 == DAT_00024270)) {
    return (uint)(iRam0002c164 == -1);
  }
  return 0;
}


// ==== 00024274  FUN_00024274  size=18

uint FUN_00024274(void)

{
  uint uVar1;
  
  uVar1 = FUN_0002424c();
  if (uVar1 != 0) {
    uVar1 = (uint)*DAT_00024288;
  }
  return uVar1 & 1;
}


// ==== 0002428c  FUN_0002428c  size=46

undefined4 FUN_0002428c(uint param_1,undefined1 *param_2)

{
  if (((param_2 != (undefined1 *)0x0) && (param_1 < 0xe80)) &&
     ((int)param_1 < (short)(ushort)bRam0002c090 * 100)) {
    *param_2 = *(undefined1 *)(param_1 + 0x2c17c);
    return 0;
  }
  return 0xffffffff;
}


// ==== 000242bc  FUN_000242bc  size=68

undefined4 FUN_000242bc(undefined1 *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (DAT_0002cffc == 9) {
    FUN_00031370(param_1,0x20,DAT_00024300,param_2 & 0xff);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 000243a8  FUN_000243a8  size=68

void FUN_000243a8(int param_1,undefined4 param_2,ushort *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 unaff_lr;
  
  if (param_1 == 0x4001) {
    pbVar2 = *(byte **)(param_3 + 2);
    pbVar1 = DAT_000243ec;
    pbVar3 = (byte *)(uint)*param_3;
  }
  else if (param_1 == 0x4002) {
    pbVar2 = *(byte **)(param_3 + 2);
    pbVar1 = DAT_000243f0;
    pbVar3 = (byte *)(uint)*param_3;
  }
  else {
    pbVar2 = (byte *)0x0;
    pbVar1 = DAT_000243f4;
    pbVar3 = pbVar2;
  }
  FUN_00023ec8(pbVar1,pbVar2,pbVar3,unaff_lr,param_2,1);
  return;
}


// ==== 000243f8  FUN_000243f8  size=34

void FUN_000243f8(byte *param_1,byte *param_2,undefined4 param_3)

{
  FUN_0002a23c();
  FUN_00023ec8(param_1,param_2,param_3,0x24405,0,0);
  return;
}


// ==== 0002456c  FUN_0002456c  size=26

int FUN_0002456c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int extraout_r3;
  
  iVar1 = FUN_00023e20();
  if (iVar1 != 0) {
    FUN_00031370(param_2,0x20,(byte *)(iVar1 + 0x30),extraout_r3);
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00024586  FUN_00024586  size=40

int FUN_00024586(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int extraout_r3;
  int extraout_r3_00;
  
  iVar1 = FUN_00023e20();
  if (iVar1 != 0) {
    FUN_00031370(param_2,0x10,(byte *)(iVar1 + 0x164),extraout_r3);
    FUN_00031370(param_2 + 0x10,0x10,(byte *)(iVar1 + 0x80),extraout_r3_00);
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 000246ac  FUN_000246ac  size=120

int FUN_000246ac(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = FUN_00023e20();
  if (iVar1 != 0) {
    iVar2 = FUN_0002a64c();
    if (iVar2 == 0) {
      param_2[7] = local_24;
      param_2[6] = local_28;
      param_2[5] = local_2c;
      *param_2 = local_40;
      param_2[1] = local_3c;
      param_2[2] = local_38;
      param_2[3] = local_34;
      param_2[4] = local_30;
    }
    else {
      param_2[7] = *(undefined4 *)(iVar1 + 8);
      param_2[6] = *(undefined4 *)(iVar1 + 0xc);
      *(undefined1 *)(param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 0x15) = 0;
      *(undefined1 *)((int)param_2 + 0x16) = 0;
      *(undefined1 *)((int)param_2 + 0x17) = 0;
      *(undefined1 *)param_2 = 0;
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)((int)param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 3) = 0;
      *(undefined1 *)(param_2 + 1) = 0;
      *(undefined1 *)((int)param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 6) = 0;
      *(undefined1 *)((int)param_2 + 7) = 0;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 9) = 0;
      *(undefined1 *)((int)param_2 + 10) = 0;
      *(undefined1 *)((int)param_2 + 0xb) = 0;
      *(undefined1 *)(param_2 + 3) = 0;
      *(undefined1 *)((int)param_2 + 0xd) = 0;
      *(undefined1 *)((int)param_2 + 0xe) = 0;
      *(undefined1 *)((int)param_2 + 0xf) = 0;
      *(undefined1 *)(param_2 + 4) = 0;
      *(undefined1 *)((int)param_2 + 0x11) = 0;
      *(undefined1 *)((int)param_2 + 0x12) = 0;
      *(undefined1 *)((int)param_2 + 0x13) = 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00024724  FUN_00024724  size=40

bool FUN_00024724(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0002a64c();
  if (iVar1 == 0) {
    *param_2 = local_18;
    param_2[1] = local_14;
    param_2[2] = local_10;
    param_2[3] = local_c;
  }
  return iVar1 == 0;
}


// ==== 0002474c  FUN_0002474c  size=74

undefined4 FUN_0002474c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_3b;
  undefined4 local_37;
  undefined1 local_16;
  
  iVar1 = FUN_0002a648();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (local_16 < 5) {
      for (iVar1 = 0; iVar1 < (int)(uint)local_16; iVar1 = iVar1 + 1) {
        iVar3 = FUN_0002a650();
        if (iVar3 != 0) goto LAB_0002477c;
        *(undefined4 *)(param_2 + iVar1 * 4) = local_3b;
        *(undefined4 *)(param_2 + iVar1 * 4 + 0x10) = local_37;
      }
      uVar2 = 1;
    }
  }
  else {
LAB_0002477c:
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00024904  FUN_00024904  size=46

uint FUN_00024904(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00023e20();
  if (uVar1 != 0) {
    iVar2 = FUN_000242bc(param_2,*(uint *)(uVar1 + 0x134));
    uVar1 = (uint)(iVar2 == 0);
  }
  return uVar1;
}


// ==== 00024934  FUN_00024934  size=24

undefined4 FUN_00024934(undefined1 *param_1,uint param_2)

{
  *(int *)(DAT_0002494c + 4) = *(int *)(DAT_0002494c + 4) + 1;
  FUN_0002d72c(DAT_00024950,param_1,param_2);
  return 1;
}


// ==== 00024954  FUN_00024954  size=168

undefined4 FUN_00024954(undefined1 *param_1,uint param_2,ushort param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r2;
  int extraout_r3;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_28;
  int iStack_24;
  
  local_28 = 0;
  iStack_24 = 0;
  iVar3 = FUN_00024ce8(param_3,param_2,2000,0,DAT_000249fc,0,(undefined8 *)&local_28);
  iVar2 = DAT_00024a00;
  if (iVar3 == 0) {
    uVar6 = local_28;
    if (iStack_24 < 0) {
      uVar6 = -local_28;
      uVar9 = -(uint)(local_28 != 0) - iStack_24;
      uVar8 = param_2 & 0xff;
      if (-(uint)(local_28 != 0) != iStack_24 || uVar8 <= uVar6) {
        uVar7 = uVar6 - uVar8;
        piVar1 = (int *)(DAT_00024a00 + 0x20);
        bVar10 = uVar9 == uVar6 < uVar8;
        if (uVar9 == uVar6 < uVar8) {
          bVar10 = uVar7 <= *(uint *)(DAT_00024a00 + 0x18);
        }
        *(int *)(DAT_00024a00 + 0x1c) = *(int *)(DAT_00024a00 + 0x1c) + 1;
        *(uint *)(iVar2 + 0x20) = *piVar1 + uVar7;
        if (!bVar10) {
          *(uint *)(iVar2 + 0x18) = uVar7;
          return 0;
        }
        goto LAB_0002498c;
      }
      param_2 = param_2 + local_28;
      param_1 = param_1 + uVar6;
      uVar6 = 0;
    }
    FUN_0002d6b8(DAT_00024a04,param_1,param_2,uVar6);
    uVar4 = 1;
  }
  else {
    iVar5 = extraout_r3;
    iVar2 = extraout_r2;
    if (iVar3 == -2) {
      iVar5 = *(int *)(DAT_00024a00 + 0x10) + 1;
      iVar2 = DAT_00024a00;
    }
    if (iVar3 == -2) {
      *(int *)(iVar2 + 0x10) = iVar5;
    }
LAB_0002498c:
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 00024a08  FUN_00024a08  size=28

int * FUN_00024a08(byte *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0002d736(DAT_00024a24,(int)param_1);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
  }
  FUN_0002db40((uint)*param_1);
  return piVar1;
}


// ==== 00024a28  FUN_00024a28  size=16

void FUN_00024a28(void)

{
  int iVar1;
  
  iVar1 = DAT_00024a30;
  if (DAT_00024a30 != 0) {
    *(undefined4 *)(DAT_00024a30 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}


// ==== 00024a34  FUN_00024a34  size=50

undefined4 FUN_00024a34(void)

{
  undefined4 uVar1;
  
  FUN_00024a28();
  FUN_00023cd6(DAT_00024a4c);
  if (*(int *)(DAT_0002a868 + 0x1b4) == 0) {
    uVar1 = 2;
  }
  else {
    FUN_0002fefc(*(int *)(DAT_0002a868 + 0x1b4));
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00024a50  FUN_00024a50  size=20

void FUN_00024a50(void)

{
  FUN_00024a34();
  FUN_0002db40(0);
  *DAT_00024a64 = 1;
  return;
}


// ==== 00024a68  FUN_00024a68  size=166

void FUN_00024a68(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  byte local_19 [5];
  
  iVar3 = DAT_00024b14;
  pcVar2 = DAT_00024b10;
  if (*DAT_00024b10 == '\0') {
    return;
  }
  *(int *)(DAT_00024b14 + 8) = *(int *)(DAT_00024b14 + 8) + 1;
  puVar4 = DAT_00024b18;
  cVar1 = *pcVar2;
  local_19[0] = 0;
  if (cVar1 == '\x02') {
    uVar5 = FUN_0002e98c();
    uVar6 = -(uint)(uVar5 < *puVar4);
    bVar8 = uVar6 == puVar4[1];
    if (uVar6 == puVar4[1]) {
      bVar8 = uVar5 - *puVar4 < 0x3e9;
    }
    if (!bVar8) {
      FUN_0002e798(4,DAT_00024b20,(char *)0x0,0,1,DAT_00024b1c);
      uVar6 = FUN_0002e98c();
      *puVar4 = uVar6;
      puVar4[1] = 0;
    }
LAB_00024ae0:
    if (local_19[0] != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(uint *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + (uint)local_19[0];
    }
  }
  else {
    if (cVar1 == '\x03') {
      piVar7 = FUN_00024a08(local_19);
      if (piVar7 != (int *)0x0) goto LAB_00024ae0;
    }
    else if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_00024b28,DAT_00024b24,0x60);
    }
    FUN_00024a50();
  }
  return;
}


// ==== 00024b2c  FUN_00024b2c  size=48

undefined4 FUN_00024b2c(undefined4 param_1)

{
  byte local_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_24[1] = 3;
  uStack_14 = 0;
  local_24[0] = 1;
  local_20 = 0;
  uStack_1c = 2000;
  local_18 = param_1;
  FUN_00023c40(DAT_00024b5c,local_24);
  *DAT_00024b60 = 1;
  return 0;
}


// ==== 00024b84  FUN_00024b84  size=126

char FUN_00024b84(ushort *param_1)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = DAT_00024c04;
  if (*DAT_00024c04 != '\0') {
    uVar1 = param_1[0x1b];
    *DAT_00024c08 = *DAT_00024c08 + 1;
    if ((char)uVar1 != '\0') {
      if (((*pcVar2 == '\x03') || (*pcVar2 == '\x04')) || (*pcVar2 == '\x05')) {
        FUN_00024a34();
      }
      FUN_0002db40((uint)*(byte *)((int)param_1 + 3));
      *pcVar2 = '\x02';
      return (char)uVar1;
    }
    if (*(char *)((int)param_1 + 0x37) == '\0') {
      iVar3 = FUN_00024954((undefined1 *)((int)param_1 + 3),(uint)*(byte *)((int)param_1 + 0x35),
                           *param_1);
    }
    else {
      iVar3 = FUN_00024934((undefined1 *)((int)param_1 + 3),(uint)*(byte *)((int)param_1 + 0x35));
    }
    if (iVar3 != 0) {
      if (*pcVar2 != '\x03') {
        iVar3 = FUN_00023cb0(DAT_00024c0c);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000243f8(DAT_00024c14,DAT_00024c10,0x9d);
        }
        *pcVar2 = '\x03';
      }
      return '\x01';
    }
  }
  return '\0';
}


// ==== 00024c1c  FUN_00024c1c  size=200

undefined4
FUN_00024c1c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar1 = DAT_00024ce4 & param_1;
  uVar2 = param_3 | uVar1;
  bVar7 = param_2 <= param_4;
  if (param_4 == param_2) {
    bVar7 = param_1 <= uVar2;
  }
  if (bVar7) {
    uVar5 = (param_4 - param_2) - (uint)(uVar2 < param_1);
    bVar7 = uVar5 <= param_6;
    if (param_6 == uVar5) {
      bVar7 = uVar2 - param_1 <= param_5;
    }
    if (bVar7) goto LAB_00024c5a;
    bVar7 = param_4 <= param_2;
    if (param_2 == param_4) {
      bVar7 = uVar2 <= param_1;
    }
    if (!bVar7) goto LAB_00024c7c;
  }
  uVar5 = (param_2 - param_4) - (uint)(param_1 < uVar2);
  bVar7 = uVar5 <= param_6;
  if (param_6 == uVar5) {
    bVar7 = param_1 - uVar2 <= param_5;
  }
  if (!bVar7) {
LAB_00024c7c:
    uVar5 = param_3 | uVar1 + 0x10000;
    uVar2 = param_3 | uVar1 - 0x10000;
    uVar3 = param_4 | 0xfffeffff < uVar1;
    uVar1 = param_4 | (0xffff < uVar1) - 1;
    uVar4 = (param_2 - uVar1) - (uint)(param_1 < uVar2);
    uVar6 = (uVar3 - param_2) - (uint)(uVar5 < param_1);
    bVar7 = uVar6 <= param_6;
    if (param_6 == uVar6) {
      bVar7 = uVar5 - param_1 <= param_5;
    }
    if (bVar7) {
      bVar7 = uVar4 <= param_6;
      if (param_6 == uVar4) {
        bVar7 = param_1 - uVar2 <= param_5;
      }
      if (!bVar7) {
        *param_7 = uVar5;
        param_7[1] = uVar3;
        return 0;
      }
    }
    else {
      bVar7 = uVar4 <= param_6;
      if (param_6 == uVar4) {
        bVar7 = param_1 - uVar2 <= param_5;
      }
      if (bVar7) {
        *param_7 = uVar2;
        param_7[1] = uVar1;
        return 0;
      }
    }
    *param_7 = param_1;
    param_7[1] = param_2;
    return 0xffffffff;
  }
LAB_00024c5a:
  *param_7 = uVar2;
  param_7[1] = param_4;
  return 0;
}


// ==== 00024ce8  FUN_00024ce8  size=174

undefined4
FUN_00024ce8(ushort param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            undefined8 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint extraout_r2;
  int extraout_r3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  int local_24;
  
  local_30 = 0;
  uStack_2c = 0;
  iVar2 = FUN_0002c510(&local_30);
  uVar1 = uStack_2c;
  uVar4 = local_30;
  if (iVar2 == 0) {
    FUN_00034dfc(local_30,uStack_2c,param_3,param_4);
    local_30 = uVar4 - extraout_r2;
    uStack_2c = (uVar1 - extraout_r3) - (uint)(uVar4 < extraout_r2);
    uVar5 = FUN_00034dfc(local_30,uStack_2c,1000,0);
    puVar7 = &local_28;
    uVar6 = FUN_00034dfc(param_5,param_6,1000,0);
    iVar2 = FUN_00024c1c((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),(uint)param_1,0,(uint)uVar6,
                         (uint)((ulonglong)uVar6 >> 0x20),puVar7);
    if (iVar2 == 0) {
      uVar4 = (uint)((ulonglong)local_28 * 1000);
      uVar5 = FUN_00034d5c(uVar4 - local_30,
                           ((local_24 * 1000 + (int)((ulonglong)local_28 * 1000 >> 0x20)) -
                           uStack_2c) - (uint)(uVar4 < local_30),param_3,param_4);
      *param_7 = uVar5;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffffe;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== 00024d98  FUN_00024d98  size=70

undefined4 FUN_00024d98(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte local_c;
  undefined3 uStack_b;
  
  _local_c = CONCAT31((int3)((uint)param_2 >> 8),1);
  FUN_0002bed4(&local_c);
  FUN_0002bf30(1);
  do {
    uVar2 = FUN_0002bfe4(1);
    puVar1 = DAT_00024de0;
  } while (uVar2 == 0);
  DAT_00024de0[1] = 0;
  *(undefined1 *)(DAT_00024de4 + 0x311) = 0x40;
  puVar1[0x142] = 7;
  puVar1[0xc1] = 1;
  *puVar1 = 1;
  puVar1[0xd1] = 2;
  return 0x11;
}


// ==== 00024de8  FUN_00024de8  size=146

void FUN_00024de8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = DAT_00024e88;
  piVar2 = DAT_00024e84;
  *(byte *)(DAT_00024e80 + 0x22) = *(byte *)((int)DAT_00024e7c + 0x311) & 0xe0;
  do {
    *piVar2 = 1;
    uVar4 = FUN_000304fc();
    if (1 < uVar4) {
      FUN_0002a1e6();
      *(undefined4 *)(iVar3 + 0x140) = 0;
      *(undefined4 *)(iVar3 + 0x308) = 1;
      puVar1 = DAT_00024e7c;
      if (uVar4 < 0x1000000) {
        uVar4 = *(int *)(iVar3 + 0x504) + uVar4;
      }
      else {
        uVar4 = *(int *)(iVar3 + 0x504) + 0xffffff;
      }
      *(uint *)(iVar3 + 0x540) = uVar4 & 0xffffff;
      *(undefined4 *)(iVar3 + 0x304) = 0x10000;
      *puVar1 = 0x20000;
      if (*piVar2 != 0) {
        WaitForInterrupt();
      }
      *(undefined4 *)(iVar3 + 0x308) = 0x10000;
      *(undefined4 *)(iVar3 + 0x304) = 1;
      FUN_0002a1e0();
    }
    FUN_0003050c();
  } while( true );
}


// ==== 00024ec0  FUN_00024ec0  size=72

uint FUN_00024ec0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  
  do {
    do {
    } while (*(int *)(DAT_00024f08 + 0x104) != *(int *)(DAT_00024f08 + 0x104));
  } while (*DAT_00024f0c != *DAT_00024f0c);
  uVar3 = *(int *)(DAT_00024f08 + 0x504) +
          (*(int *)(DAT_00024f08 + 0x104) + *DAT_00024f0c) * 0x1000000;
  uVar1 = (ulonglong)(*(int *)(DAT_00024f08 + 0x508) + 1) * 1000;
  lVar2 = (ulonglong)uVar3 * (uVar1 & 0xffffffff);
  return (uint)lVar2 >> 0xf |
         (uVar3 * (int)(uVar1 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20)) * 0x20000;
}


// ==== 00024f10  FUN_00024f10  size=12

void FUN_00024f10(undefined4 param_1)

{
  *DAT_00024f1c = param_1;
  *DAT_00024f20 = 1;
  return;
}


// ==== 00024f24  FUN_00024f24  size=20

bool FUN_00024f24(void)

{
  bool bVar1;
  
  bVar1 = FUN_00029bda(*DAT_00024f38);
  return !bVar1;
}


// ==== 00024f70  FUN_00024f70  size=62

void FUN_00024f70(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_0003029c(DAT_00024fb0);
  *DAT_00024fb4 = piVar1;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x18;
  }
  else {
    piVar1 = FUN_0003044c(DAT_00024fc0);
    *DAT_00024fc4 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar1 = FUN_0003044c(DAT_00024fc8);
      *DAT_00024fcc = piVar1;
      if (piVar1 != (int *)0x0) {
        return;
      }
    }
    uVar2 = 0x1e;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00024fbc,DAT_00024fb8,uVar2);
}


// ==== 00024fd0  FUN_00024fd0  size=48

void FUN_00024fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_2;
  uStack_8 = param_3;
  cVar1 = FUN_0002c434(0);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00025004,DAT_00025000,0x13);
  }
  local_c = CONCAT13(local_c._3_1_,*(undefined3 *)DAT_00025008);
  FUN_000293b8((undefined1 *)0x1,(undefined1 *)&local_c,(uint)*DAT_00025008);
  return;
}


// ==== 0002500c  FUN_0002500c  size=96

void FUN_0002500c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_00029a14;
  if (*(char *)(DAT_00029a14 + 0x70) != '\0') {
    uVar4 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      FUN_0002992c(1,uVar3);
    } while (uVar4 != 4);
    if (*(char *)(iVar1 + 0xdc) != '\0') {
      FUN_00026d80((uint)*(byte *)(iVar1 + 0xdd));
      iVar2 = FUN_00026cac((uint)*(byte *)(iVar1 + 0xdd));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000243f8(DAT_00029a1c,DAT_00029a18,0xb8);
      }
    }
    FUN_000278bc((uint *)(DAT_00029a20 + 8));
    *(undefined1 *)(iVar1 + 0x70) = 0;
  }
  return;
}


// ==== 00025014  FUN_00025014  size=56

void FUN_00025014(void)

{
  char cVar1;
  bool bVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(DAT_0002504c);
    cVar1 = *DAT_0002504c;
    bVar2 = (bool)hasExclusiveAccess(DAT_0002504c);
  } while (!bVar2);
  *DAT_0002504c = cVar1 + '\x01';
  DataMemoryBarrier(0x1b);
  if (cVar1 != '\0') {
    return;
  }
  FUN_0002a1e6();
  FUN_0002946c(1);
  FUN_0002c55c();
  FUN_0002a1e0();
  return;
}


// ==== 00025050  FUN_00025050  size=94

char FUN_00025050(void)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*DAT_00025094 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002509c,DAT_00025098,0x37);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(DAT_00025094);
    cVar3 = *DAT_00025094;
    bVar1 = (bool)hasExclusiveAccess(DAT_00025094);
  } while (!bVar1);
  *DAT_00025094 = cVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (cVar3 != '\x01') {
    return cVar3;
  }
  FUN_000294cc(1);
  pcVar2 = DAT_0002c4c4;
  if (*DAT_0002c4c4 == '\x02') {
    FUN_0002bda8();
    *pcVar2 = '\x01';
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x04';
  }
  return cVar3;
}


// ==== 000250dc  FUN_000250dc  size=30

void FUN_000250dc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0002fd5c(DAT_00025100,0,DAT_000250fc);
  *DAT_00025104 = (int)uVar1;
  if ((int)uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002510c,DAT_00025108,0x2c);
  }
  return;
}


// ==== 00025110  FUN_00025110  size=8

void FUN_00025110(void)

{
  FUN_0002fdcc(*DAT_00025118);
  return;
}


// ==== 00025140  FUN_00025140  size=24

undefined4 FUN_00025140(uint param_1)

{
  if (7 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002515c,DAT_00025158,0x43);
  }
  return *(undefined4 *)(DAT_00025160 + param_1 * 4);
}


// ==== 000251b8  FUN_000251b8  size=24

int FUN_000251b8(void)

{
  uint uVar1;
  int iVar2;
  
  if (*DAT_000251d0 == '\0') {
    uVar1 = FUN_00024ec0();
    iVar2 = uVar1 - *DAT_000251d4;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


// ==== 000251d8  FUN_000251d8  size=62

void FUN_000251d8(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  
  psVar6 = DAT_00025218;
  sVar1 = *DAT_00025218;
  sVar2 = DAT_00025218[3];
  sVar3 = DAT_00025218[2];
  sVar4 = (short)((int)((uint)*(byte *)(DAT_00025218 + 10) * ((int)DAT_00025218[1] - (int)sVar1)) /
                 100);
  sVar5 = (short)((int)((uint)*(byte *)(DAT_00025218 + 10) * ((int)sVar2 - (int)sVar3)) / 100);
  DAT_00025218[0x11] = DAT_00025218[1] - sVar4;
  psVar6[0x10] = sVar4 + sVar1;
  psVar6[0x13] = sVar2 - sVar5;
  psVar6[0x12] = sVar5 + sVar3;
  return;
}


// ==== 0002521c  FUN_0002521c  size=150

void FUN_0002521c(short *param_1)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  short *psVar5;
  short *psVar6;
  
  psVar1 = DAT_000252bc;
  if (param_1 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000252b8,DAT_000252b4,0x76);
  }
  psVar5 = param_1;
  psVar6 = DAT_000252bc;
  do {
    uVar3 = *(undefined4 *)(psVar5 + 2);
    *(undefined4 *)psVar6 = *(undefined4 *)psVar5;
    *(undefined4 *)(psVar6 + 2) = uVar3;
    psVar6 = psVar6 + 4;
    psVar5 = psVar5 + 4;
  } while (psVar5 != param_1 + 0x14);
  *(undefined4 *)psVar6 = *(undefined4 *)psVar5;
  puVar2 = DAT_000252c0;
  if ((((param_1[1] < *param_1) || (param_1[3] < param_1[2])) || (param_1[5] < param_1[4])) ||
     (param_1[7] < param_1[6])) {
    uVar4 = 0;
  }
  else {
    psVar1[0x14] = (short)(((int)psVar1[4] + (int)psVar1[5]) / 2);
    psVar5 = DAT_000252bc;
    psVar1[0x15] = (short)(((int)psVar1[6] + (int)psVar1[7]) / 2);
    FUN_00025aac(psVar5);
    FUN_000251d8();
    uVar4 = 1;
  }
  *puVar2 = uVar4;
  return;
}


// ==== 000252e4  FUN_000252e4  size=62

bool FUN_000252e4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_00034ca4(param_1,0x3f800000);
  if (((iVar2 != 0) || (bVar1 = FUN_00034c40(param_1,0x3f800000), bVar1)) &&
     ((iVar2 = FUN_00034ca4(param_2,0x3f800000), iVar2 != 0 ||
      (bVar1 = FUN_00034c40(param_2,0x3f800000), bVar1)))) {
    iVar2 = DAT_00025324;
    bVar1 = true;
    *(uint *)(DAT_00025324 + 0x18) = param_1;
    *(uint *)(iVar2 + 0x1c) = param_2;
  }
  return bVar1;
}


// ==== 00025328  FUN_00025328  size=12

void FUN_00025328(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00025334;
  *param_1 = *(undefined4 *)(DAT_00025334 + 0x18);
  *param_2 = *(undefined4 *)(iVar1 + 0x1c);
  return;
}


// ==== 00025374  FUN_00025374  size=792

void FUN_00025374(short param_1,short param_2,ushort *param_3,ushort *param_4)

{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  short sVar6;
  int iVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  uint uVar8;
  int iVar9;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar11 = (ushort)*DAT_000254f8;
  if (*DAT_000254f8 != 0) {
    cVar2 = FUN_00025780();
    if (cVar2 != '\0') {
      FUN_0002598c(DAT_000254fc);
      FUN_000251d8();
      FUN_0002578c(0);
    }
    puVar1 = DAT_000254fc;
    uVar5 = (uint)(short)DAT_000254fc[0x11];
    uVar12 = (uint)(short)DAT_000254fc[0x10];
    uVar14 = (uint)(short)DAT_000254fc[0x13];
    uVar15 = (uint)(short)DAT_000254fc[0x12];
    uVar8 = (uint)(short)DAT_000254fc[0x14];
    uVar4 = (uint)param_1;
    iVar7 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    if (iVar7 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
      iVar9 = DAT_00025500;
      if ((int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) < iVar7) {
        if (iVar7 < (int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f))) {
          sVar6 = (short)((int)((uVar4 - uVar8) * 0x8000) / (int)(uVar8 - uVar12));
        }
        else {
          sVar6 = (short)((int)((uVar4 - uVar8) * 0x7fff) / (int)(uVar5 - uVar8));
        }
        iVar9 = (int)sVar6;
      }
    }
    else {
      iVar9 = 0x7fff;
    }
    iVar7 = iVar9;
    if (((*(char *)(DAT_000254fc + 8) != '\0') && (iVar7 = 0x7fff, iVar9 != -0x8000)) &&
       (iVar7 = DAT_00025500, iVar9 != 0x7fff)) {
      iVar7 = (int)(short)-(short)iVar9;
    }
    uVar4 = (uint)param_2;
    iVar9 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    *param_3 = (ushort)iVar7;
    uVar5 = (uint)(short)puVar1[0x15];
    if (iVar9 < (int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f))) {
      iVar7 = DAT_00025500;
      if ((int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) < iVar9) {
        if (iVar9 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
          sVar6 = (short)((int)((uVar4 - uVar5) * 0x8000) / (int)(uVar5 - uVar15));
        }
        else {
          sVar6 = (short)((int)((uVar4 - uVar5) * 0x7fff) / (int)(uVar14 - uVar5));
        }
        iVar7 = (int)sVar6;
      }
    }
    else {
      iVar7 = 0x7fff;
    }
    iVar9 = iVar7;
    if (((*(char *)((int)puVar1 + 0x11) != '\0') && (iVar9 = 0x7fff, iVar7 != -0x8000)) &&
       (iVar9 = DAT_00025500, iVar7 != 0x7fff)) {
      iVar9 = (int)(short)-(short)iVar7;
    }
    *param_4 = (ushort)iVar9;
    uVar5 = (int)(short)*param_3 * (int)(short)*param_3 + iVar9 * iVar9;
    uVar4 = FUN_00034868(uVar5);
    bVar3 = FUN_00034c7c(uVar4,0);
    if (bVar3) {
      uVar4 = FUN_0003116c(uVar4,extraout_r1,extraout_r2,extraout_r3);
    }
    else {
      uVar4 = 0;
    }
    uVar8 = FUN_00034870((int)(short)(((uint)*(byte *)((int)puVar1 + 0x13) * 0x7fff) / 100));
    bVar3 = FUN_00034c90(uVar8,uVar4);
    if (!bVar3) {
      uVar12 = FUN_00034870((int)(short)*param_3);
      uVar14 = FUN_00034870((int)(short)*param_4);
      uVar15 = FUN_00034918(uVar12,DAT_0002569c,extraout_r2_00,extraout_r3_00);
      uVar15 = FUN_00034a80(uVar15,uVar4,extraout_r2_01,extraout_r3_01);
      uVar15 = FUN_00034cd0(uVar15);
      uVar11 = (ushort)uVar15;
      uVar13 = (uint)(short)uVar11;
      uVar15 = FUN_00034918(uVar14,DAT_0002569c,extraout_r2_02,extraout_r3_02);
      uVar15 = FUN_00034a80(uVar15,uVar4,extraout_r2_03,extraout_r3_03);
      uVar15 = FUN_00034cd0(uVar15);
      uVar10 = (uint)(short)(ushort)uVar15;
      if (DAT_000256a0 < uVar5) {
        *param_3 = uVar11;
        *param_4 = (ushort)uVar15;
      }
      uVar5 = (uint)(short)*param_3;
      iVar7 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
      if (iVar7 < (int)((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f))) {
        uVar12 = FUN_00034918(uVar8,uVar12,iVar7,uVar5);
        uVar12 = FUN_00034a80(uVar12,uVar4,extraout_r2_04,extraout_r3_04);
        uVar12 = FUN_00034cd0(uVar12);
        uVar12 = (uint)(short)uVar12;
        if ((int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) < iVar7) {
          uVar11 = (ushort)((int)(uVar13 * (uVar5 - uVar12)) / (int)(uVar13 - uVar12));
        }
        else {
          uVar11 = 0;
        }
      }
      *param_3 = uVar11;
      uVar12 = (uint)(short)*param_4;
      uVar5 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
      iVar7 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
      if ((int)uVar5 < iVar7) {
        uVar8 = FUN_00034918(uVar8,uVar14,iVar7,uVar5);
        uVar4 = FUN_00034a80(uVar8,uVar4,extraout_r2_05,extraout_r3_05);
        uVar4 = FUN_00034cd0(uVar4);
        uVar4 = (uint)(short)uVar4;
        if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < (int)uVar5) {
          uVar10 = (uint)(short)((int)(uVar10 * (uVar12 - uVar4)) / (int)(uVar10 - uVar4));
        }
        else {
          uVar10 = 0;
        }
      }
      *param_4 = (ushort)uVar10;
      uVar4 = *(uint *)(puVar1 + 0xc);
      bVar3 = FUN_00034c40(uVar4,0x3f800000);
      if ((bVar3) && (bVar3 = FUN_00034c40(*(uint *)(puVar1 + 0xe),0), bVar3)) {
        return;
      }
      uVar5 = FUN_00034870((int)(short)*param_3);
      uVar4 = FUN_00034918(uVar4,uVar5,extraout_r2_06,extraout_r3_06);
      uVar8 = FUN_00034870(uVar10);
      uVar12 = FUN_00034918(uVar8,*(uint *)(puVar1 + 0xe),extraout_r2_07,extraout_r3_07);
      if (*(byte *)(puVar1 + 9) == 0) {
        uVar4 = FUN_00034704(uVar4,uVar12,extraout_r2_08,0);
        uVar4 = FUN_00034cd0(uVar4);
        *param_3 = (ushort)uVar4;
        uVar4 = FUN_00034918(uVar5,*(uint *)(puVar1 + 0xe),extraout_r2_09,extraout_r3_08);
        uVar5 = FUN_00034918(uVar8,*(uint *)(puVar1 + 0xc),extraout_r2_10,extraout_r3_09);
        uVar4 = FUN_00034708(uVar4,uVar5,extraout_r2_11,extraout_r3_10);
      }
      else {
        uVar4 = FUN_00034708(uVar12,uVar4,extraout_r2_08,(uint)*(byte *)(puVar1 + 9));
        uVar4 = FUN_00034cd0(uVar4);
        *param_3 = (ushort)uVar4;
        uVar4 = FUN_00034918(uVar8,*(uint *)(puVar1 + 0xc),extraout_r2_12,extraout_r3_11);
        uVar5 = FUN_00034918(uVar5,*(uint *)(puVar1 + 0xe),extraout_r2_13,extraout_r3_12);
        uVar4 = FUN_00034704(uVar4,uVar5,extraout_r2_14,extraout_r3_13);
      }
      uVar4 = FUN_00034cd0(uVar4);
      *param_4 = (ushort)uVar4;
      return;
    }
    uVar11 = 0;
  }
  *param_3 = uVar11;
  *param_4 = uVar11;
  return;
}


// ==== 000256a4  FUN_000256a4  size=42

undefined4 FUN_000256a4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((DAT_000256d0 < param_1 - 1U) || (DAT_000256d0 < param_2 - 1U)) {
    uVar1 = 0;
  }
  else if (param_1 < param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 000256d4  FUN_000256d4  size=142

int FUN_000256d4(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_000256a4(*param_1,param_1[1]);
  if ((((iVar1 != 0) && (iVar1 = FUN_000256a4(param_1[4],param_1[5]), iVar1 != 0)) &&
      (iVar1 = FUN_000256a4(param_1[2],param_1[3]), iVar1 != 0)) &&
     (iVar1 = FUN_000256a4(param_1[6],param_1[7]), iVar1 != 0)) {
    if (((*param_1 < *DAT_00025764 + -2000) || (DAT_00025764[1] + 2000 < param_1[1])) ||
       ((param_1[4] < DAT_00025764[2] + -2000 ||
        ((DAT_00025764[3] + 2000 < param_1[5] || (param_1[1] - *param_1 < 6000)))))) {
      iVar1 = 0;
    }
    else if (param_1[5] - param_1[4] < 6000) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


// ==== 00025768  FUN_00025768  size=6

undefined1 FUN_00025768(void)

{
  return *DAT_00025770;
}


// ==== 00025780  FUN_00025780  size=6

undefined1 FUN_00025780(void)

{
  return *DAT_00025788;
}


// ==== 0002578c  FUN_0002578c  size=16

void FUN_0002578c(int param_1)

{
  if (param_1 != 0) {
    *(int *)(DAT_0002579c + 8) = *(int *)(DAT_0002579c + 8) + 1;
  }
  *DAT_000257a0 = (char)param_1;
  return;
}


// ==== 000257c4  FUN_000257c4  size=258

int FUN_000257c4(void)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_30 [8];
  
  piVar6 = local_30;
  if (*DAT_000258c8 != '\0') {
    puVar7 = DAT_000258cc;
    do {
      uVar5 = puVar7[1];
      *piVar6 = *puVar7;
      piVar6[1] = uVar5;
      piVar6 = piVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (puVar7 != DAT_000258cc + 8);
    iVar3 = FUN_000256d4(local_30);
    pbVar1 = DAT_000258d0;
    if ((((iVar3 != 0) && (DAT_000258d0[0x2c] - 0x12 < 0x52)) && (DAT_000258d0[0x2d] - 6 < 0x5e)) &&
       (((bVar2 = FUN_00029bda(0x2d000), bVar2 || (DAT_0002d000 != 3)) ||
        ((DAT_0002d004 < 0x2329 &&
         (((((*(int *)(pbVar1 + 0xc) != DAT_0002d00c || (*(int *)(pbVar1 + 0x10) != DAT_0002d010))
            || ((*(int *)(pbVar1 + 0x1c) != DAT_0002d01c ||
                ((((*(int *)(pbVar1 + 0x20) != DAT_0002d020 ||
                   (*(int *)(pbVar1 + 0x14) != DAT_0002d014)) ||
                  (*(int *)(pbVar1 + 0x18) != DAT_0002d018)) ||
                 ((*(int *)(pbVar1 + 0x24) != DAT_0002d024 ||
                  (*(int *)(pbVar1 + 0x28) != DAT_0002d028)))))))) || (pbVar1[0x2c] != DAT_0002d02c)
           ) || (pbVar1[0x2d] != DAT_0002d02d)))))))) {
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *pbVar1 = 3;
      *(int *)(pbVar1 + 4) = *(int *)(pbVar1 + 4) + 1;
      FUN_00029c88(&DAT_0002d000);
      iVar4 = FUN_00029b60(0x2d000,DAT_000258d0,0x2e);
      if (iVar4 == 0) {
        return iVar3;
      }
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_000258d8,DAT_000258d4,0x115);
    }
  }
  return 0;
}


// ==== 000258dc  FUN_000258dc  size=164

uint FUN_000258dc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (uint)*DAT_00025980;
  if (((uVar3 != 0) && (uVar3 = FUN_000256a4(param_2,param_3), uVar3 != 0)) &&
     (uVar3 = FUN_000256a4(param_4,param_5), iVar1 = DAT_00025988, uVar3 != 0)) {
    if (param_1 == 0) {
      iVar6 = *DAT_00025984 + -2000;
      if (*DAT_00025984 + -2000 < param_2) {
        iVar6 = param_2;
      }
      iVar2 = DAT_00025984[1] + 2000;
      if (param_3 <= DAT_00025984[1] + 2000) {
        iVar2 = param_3;
      }
      if (5999 < iVar2 - iVar6) {
        iVar4 = DAT_00025984[2] + -2000;
        if (DAT_00025984[2] + -2000 < param_4) {
          iVar4 = param_4;
        }
        iVar5 = DAT_00025984[3] + 2000;
        if (param_5 <= DAT_00025984[3] + 2000) {
          iVar5 = param_5;
        }
        if (5999 < iVar5 - iVar4) {
          *(int *)(DAT_00025988 + 0x10) = iVar2;
          *(int *)(iVar1 + 0xc) = iVar6;
          *(int *)(iVar1 + 0x1c) = iVar4;
          *(int *)(iVar1 + 0x20) = iVar5;
          FUN_0002578c(1);
          return extraout_r1;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 0002598c  FUN_0002598c  size=48

void FUN_0002598c(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = DAT_000259bc;
  *param_1 = (short)*(undefined4 *)(DAT_000259bc + 0xc);
  param_1[1] = (short)*(undefined4 *)(iVar1 + 0x10);
  param_1[2] = (short)*(undefined4 *)(iVar1 + 0x1c);
  param_1[3] = (short)*(undefined4 *)(iVar1 + 0x20);
  param_1[4] = (short)*(undefined4 *)(iVar1 + 0x14);
  param_1[5] = (short)*(undefined4 *)(iVar1 + 0x18);
  param_1[6] = (short)*(undefined4 *)(iVar1 + 0x24);
  param_1[7] = (short)*(undefined4 *)(iVar1 + 0x28);
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(iVar1 + 0x2c);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar1 + 0x2d);
  return;
}


// ==== 000259c0  FUN_000259c0  size=36

char FUN_000259c0(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  cVar1 = *DAT_000259e4;
  if (cVar1 != '\0') {
    puVar4 = DAT_000259e8 + 8;
    puVar3 = DAT_000259e8;
    do {
      uVar2 = puVar3[1];
      *param_1 = *puVar3;
      param_1[1] = uVar2;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar3 != puVar4);
  }
  return cVar1;
}


// ==== 00025aac  FUN_00025aac  size=290

void FUN_00025aac(short *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar2 = DAT_00025bd4;
  puVar1 = DAT_00025bd0;
  uVar6 = *(undefined4 *)(param_1 + 2);
  *DAT_00025bd0 = *(undefined4 *)param_1;
  puVar1[1] = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 6);
  puVar1[2] = *(undefined4 *)(param_1 + 4);
  puVar1[3] = uVar6;
  bVar4 = FUN_00029bda(0x2d000);
  if ((bVar4) || (bVar4 = FUN_00029bda(DAT_00025bd8), bVar4)) {
    iVar5 = 0;
  }
  else if (DAT_0002d000 == 3) {
    iVar5 = FUN_000256d4(DAT_00025bdc);
    puVar1 = DAT_00025be0;
    if (((iVar5 != 0) && (DAT_0002d02c - 0x12 < 0x52)) && (DAT_0002d02d - 6 < 0x5e)) {
      puVar3 = puVar2;
      puVar9 = &DAT_0002d000;
      do {
        puVar8 = puVar9;
        puVar7 = puVar3;
        uVar6 = puVar8[1];
        puVar9 = puVar8 + 2;
        *puVar7 = *puVar8;
        puVar7[1] = uVar6;
        puVar3 = puVar7 + 2;
      } while (puVar9 != puVar1);
      puVar7[2] = *puVar9;
      *(undefined2 *)(puVar7 + 3) = *(undefined2 *)(puVar8 + 3);
      FUN_0002598c(param_1);
      goto LAB_00025b32;
    }
    iVar5 = 2;
  }
  else {
    iVar5 = 1;
  }
  puVar2[3] = (int)*param_1;
  puVar2[4] = (int)param_1[1];
  puVar2[7] = (int)param_1[2];
  puVar2[8] = (int)param_1[3];
  puVar2[5] = (int)param_1[4];
  puVar2[6] = (int)param_1[5];
  puVar2[9] = (int)param_1[6];
  puVar2[10] = (int)param_1[7];
  *(undefined1 *)(puVar2 + 0xb) = *(undefined1 *)((int)param_1 + 0x13);
  *(char *)((int)puVar2 + 0x2d) = (char)param_1[10];
  if (iVar5 == 0) {
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 6) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 0;
  }
LAB_00025b32:
  iVar5 = DAT_00025be4;
  *(short *)(DAT_00025be4 + 0x32) = (short)puVar2[2];
  *(short *)(iVar5 + 0x34) = (short)puVar2[1];
  *(short *)(iVar5 + 0x2a) = (short)puVar2[3];
  *(short *)(iVar5 + 0x2c) = (short)puVar2[4];
  *(short *)(iVar5 + 0x2e) = (short)puVar2[7];
  *(short *)(iVar5 + 0x30) = (short)puVar2[8];
  *(short *)(iVar5 + 0x36) = (short)puVar2[5];
  *(short *)(iVar5 + 0x38) = (short)puVar2[6];
  *(short *)(iVar5 + 0x3a) = (short)puVar2[9];
  *(short *)(iVar5 + 0x3c) = (short)puVar2[10];
  *(ushort *)(iVar5 + 0x3e) = (ushort)*(byte *)(puVar2 + 0xb);
  *(ushort *)(iVar5 + 0x40) = (ushort)*(byte *)((int)puVar2 + 0x2d);
  *DAT_00025be8 = 1;
  return;
}


// ==== 00025c80  FUN_00025c80  size=54

undefined4 FUN_00025c80(void)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  ulonglong uVar2;
  ulonglong uVar3;
  uint local_18;
  uint local_14 [2];
  
  local_14[0] = 0;
  FUN_00025328(&local_18,local_14);
  uVar2 = FUN_00033fe8(local_18,extraout_r1,extraout_r2,extraout_r3);
  uVar1 = (undefined4)(uVar2 >> 0x20);
  uVar3 = FUN_00033fe8(local_14[0],uVar1,extraout_r2_00,extraout_r3_00);
  FUN_000308b0(DAT_00025cb8,(int)(uVar3 >> 0x20),(int)uVar2,uVar1);
  return 0;
}


// ==== 00025f64  FUN_00025f64  size=28

void FUN_00025f64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14 = param_2;
  local_10 = param_3;
  uStack_c = param_1;
  FUN_000243a8(0x4001,0,(ushort *)&local_14);
  return;
}


// ==== 00025f80  FUN_00025f80  size=12

void FUN_00025f80(void)

{
  disableIRQinterrupts();
  *DAT_00025f8c = *DAT_00025f8c + 1;
  return;
}


// ==== 00025f90  FUN_00025f90  size=14

void FUN_00025f90(void)

{
  int iVar1;
  
  iVar1 = *DAT_00025fa0;
  *DAT_00025fa0 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    enableIRQinterrupts();
  }
  return;
}


// ==== 00025fac  FUN_00025fac  size=96

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00025fac(void)

{
  int iVar1;
  
  FUN_000265c4();
  iVar1 = _DAT_40000304;
  if ((_DAT_40000304 << 0x1d < 0) && (_DAT_40000108 != 0)) {
    _DAT_40000108 = 0;
    (*(code *)*DAT_00026678)();
  }
  if (iVar1 << 0x1a < 0) {
    if (*DAT_0002667c != 0) {
      *DAT_0002667c = 0;
      (*(code *)*DAT_00026680)();
    }
  }
  if ((iVar1 << 0x19 < 0) && (*DAT_00026684 != 0)) {
    *DAT_00026684 = 0;
                    /* WARNING: Could not recover jumptable at 0x00026672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*DAT_00026680)(1);
    return;
  }
  return;
}


// ==== 00025fbc  FUN_00025fbc  size=70

void FUN_00025fbc(uint param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  bool bVar3;
  
  bVar3 = -1 < (int)param_1;
  if (bVar3) {
    param_3 = param_1 + 0xe0000000;
  }
  if (bVar3) {
    iVar2 = param_3 + 0xe100;
  }
  else {
    unaff_r4 = param_1 & 0xf;
    iVar2 = DAT_00026004;
  }
  iVar1 = (param_1 >> 5) * 4;
  if (bVar3) {
    *(char *)(iVar2 + 0x300) = param_2 << 5;
  }
  else {
    *(char *)(iVar2 + unaff_r4) = param_2 << 5;
  }
  iVar2 = 1 << (param_1 & 0x1f);
  *(int *)(&DAT_e000e280 + iVar1) = iVar2;
  *(int *)(&DAT_e000e100 + iVar1) = iVar2;
  return;
}


// ==== 00026008  FUN_00026008  size=24

void FUN_00026008(int param_1)

{
  *(undefined4 *)(param_1 + 0x40006000) = 0;
  return;
}


// ==== 00026020  FUN_00026020  size=32

void FUN_00026020(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 4;
  *(uint *)(iVar1 + 0x50000700) = *(uint *)(iVar1 + 0x50000700) & 0xfffcffff;
  *(uint *)(iVar1 + 0x50000700) = *(uint *)(iVar1 + 0x50000700) | param_2 << 0x10;
  return;
}


// ==== 00026040  FUN_00026040  size=22

void FUN_00026040(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_00026058;
  *(undefined4 *)(DAT_00026058 + param_1 * 4) = 0xffffffff;
  if (7 < param_1) {
    *(undefined1 *)(iVar1 + param_1 + 0x54) = 0xff;
  }
  return;
}


// ==== 0002605c  FUN_0002605c  size=78

undefined4 FUN_0002605c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int extraout_r2;
  int iVar5;
  
  iVar1 = DAT_000260ac;
  if (*(char *)(DAT_000260ac + 99) == '\0') {
    iVar5 = 0;
    do {
      iVar4 = iVar1 + iVar5;
      iVar5 = iVar5 + 1;
      *(undefined1 *)(iVar4 + 0x3c) = 0xff;
    } while (iVar5 != 0x20);
    uVar3 = 0;
    do {
      FUN_00026040(uVar3 & 0xff);
      uVar3 = extraout_r1 + 1;
    } while (uVar3 != 0xf);
    FUN_00025fbc(6,'\x06',extraout_r2);
    FUN_00026008(0x17c);
    *(undefined4 *)(DAT_000260b0 + 0x304) = 0x80000000;
    *(undefined1 *)(iVar1 + 99) = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


// ==== 000260b4  FUN_000260b4  size=14

char FUN_000260b4(void)

{
  char cVar1;
  
  cVar1 = *(char *)(DAT_000260c4 + 99);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


// ==== 000260c8  FUN_000260c8  size=166

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000260c8(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_00026170;
  if (*(char *)(DAT_00026170 + param_1 + 0x3c) == -1) {
    if (param_2[2] == 0) {
      *(undefined1 *)(DAT_00026170 + param_1 + 0x3c) = 0xfe;
LAB_00026132:
      iVar6 = 1 << (param_1 & 0xff);
      iVar3 = iVar6;
      if (param_2[1] != 1) {
        iVar3 = _DAT_50000508;
        _DAT_5000050c = iVar6;
      }
      _DAT_50000508 = iVar3;
      *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 3;
      uVar4 = 0;
    }
    else {
      iVar6 = 0;
      do {
        iVar5 = iVar6 * 4;
        if (*(int *)(DAT_00026170 + iVar6 * 4) == -1) {
          *(char *)(DAT_00026170 + param_1 + 0x3c) = (char)iVar6;
          *(undefined4 *)(iVar3 + iVar6 * 4) = 0;
          bVar1 = *param_2;
          bVar2 = param_2[1];
          *(uint *)(iVar5 + 0x40006510) = *(uint *)(iVar5 + 0x40006510) & 0xffece0ff;
          *(uint *)(iVar5 + 0x40006510) =
               (bVar1 & 3) << 0x10 | (bVar2 & 1) << 0x14 | (param_1 & 0x1f) << 8 |
               *(uint *)(iVar5 + 0x40006510);
          goto LAB_00026132;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 8);
      uVar4 = 4;
    }
  }
  else {
    uVar4 = 8;
  }
  return uVar4;
}


// ==== 00026174  FUN_00026174  size=60

void FUN_00026174(int param_1)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_000261b0 + param_1;
  uVar1 = (uint)*(byte *)(iVar3 + 0x3c);
  iVar2 = DAT_000261b0;
  if (uVar1 < 8) {
    FUN_00026040(uVar1);
    *(undefined4 *)(DAT_000261b4 + (*(char *)(iVar3 + 0x3c) + 0x144) * 4) = 0;
    iVar2 = extraout_r1;
  }
  *(undefined1 *)(iVar2 + param_1 + 0x3c) = 0xff;
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
  return;
}


// ==== 000261b8  FUN_000261b8  size=32

void FUN_000261b8(int param_1)

{
  int iVar1;
  
  iVar1 = *(char *)(param_1 + DAT_000261d8 + 0x3c) * 4;
  *(uint *)(iVar1 + 0x40006510) = *(uint *)(iVar1 + 0x40006510) | 3;
  return;
}


// ==== 000261dc  FUN_000261dc  size=32

void FUN_000261dc(int param_1)

{
  int iVar1;
  
  iVar1 = *(char *)(param_1 + DAT_000261fc + 0x3c) * 4;
  *(uint *)(iVar1 + 0x40006510) = *(uint *)(iVar1 + 0x40006510) & 0xfffffffc;
  return;
}


// ==== 00026200  FUN_00026200  size=22

int FUN_00026200(int param_1)

{
  return (byte)(*(char *)(param_1 + DAT_00026218 + 0x3c) << 2) + 0x40006000;
}


// ==== 0002621c  FUN_0002621c  size=192

undefined4 FUN_0002621c(uint param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = DAT_000262dc;
  if (*(char *)(DAT_000262dc + param_1 + 0x3c) < '\0') {
    bVar1 = param_2[3];
    if (bVar1 == 0) {
      iVar3 = 8;
      iVar6 = 0xf;
    }
    else {
      iVar3 = 0;
      iVar6 = 8;
    }
    for (; iVar3 != iVar6; iVar3 = iVar3 + 1) {
      iVar5 = iVar3 * 4;
      if (*(int *)(DAT_000262dc + iVar3 * 4) == -1) {
        iVar6 = DAT_000262dc + param_1;
        *(undefined4 *)(DAT_000262dc + iVar3 * 4) = param_3;
        *(char *)(iVar6 + 0x3c) = (char)iVar3;
        if (bVar1 == 0) {
          *(char *)(iVar4 + iVar3 + 0x54) = (char)param_1;
        }
        if (param_2[2] == 0) {
          *(uint *)((param_1 + 0x1c0) * 4 + 0x50000000) = (uint)param_2[1] << 2;
        }
        else {
          *(uint *)(param_1 * 4 + 0x50000700) = *(uint *)(param_1 * 4 + 0x50000700) & 0xfffffffd;
        }
        bVar1 = *param_2;
        if (param_2[3] == 0) {
          iVar4 = iVar3 + -8 + iVar4;
          *(byte *)(iVar4 + 0x5c) = *(byte *)(iVar4 + 0x5c) | bVar1 << 6;
        }
        else {
          *(uint *)(iVar5 + 0x40006510) = *(uint *)(iVar5 + 0x40006510) & 0xfffce0ff;
          *(uint *)(iVar5 + 0x40006510) =
               (param_1 & 0x1f) << 8 | (bVar1 & 3) << 0x10 | *(uint *)(iVar5 + 0x40006510);
        }
        return 0;
      }
    }
    uVar2 = 4;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


// ==== 000262e0  FUN_000262e0  size=126

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000262e0(uint param_1)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint extraout_r2;
  
  iVar2 = DAT_00026360;
  bVar1 = *(byte *)(DAT_00026360 + param_1 + 0x3c);
  iVar3 = (int)(char)bVar1;
  if (7 < iVar3) {
    bVar1 = *(byte *)(iVar3 + DAT_00026360 + 0x54) >> 6;
    if (bVar1 == 3) {
      if ((_DAT_50000510 >> (param_1 & 0xff) & 1) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 3;
      }
    }
    else if (bVar1 == 1) {
      iVar2 = 2;
    }
    else {
      iVar2 = 3;
    }
    FUN_00026020(param_1,iVar2);
    return;
  }
  if (bVar1 < 8) {
    *(uint *)(iVar3 * 4 + 0x40006510) = *(uint *)(iVar3 * 4 + 0x40006510) | 1;
    FUN_00026008((iVar3 + 0x40) * 4 & 0xffff);
    if ((extraout_r1 != 0) && (*(int *)(iVar2 + extraout_r2 * 4) != 0)) {
      *(int *)(DAT_00026364 + 0x304) = 1 << (extraout_r2 & 0xff);
    }
  }
  return;
}


// ==== 00026368  FUN_00026368  size=60

void FUN_00026368(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(DAT_000263a4 + param_1 + 0x3c);
  if (7 < (char)bVar1) {
    FUN_00026020(param_1,0);
    return;
  }
  if (bVar1 < 8) {
    iVar2 = (char)bVar1 * 4;
    *(uint *)(iVar2 + 0x40006510) = *(uint *)(iVar2 + 0x40006510) & 0xfffffffe;
    *(int *)(DAT_000263a8 + 0x308) = 1 << (uint)bVar1;
  }
  return;
}


// ==== 000263ac  FUN_000263ac  size=62

void FUN_000263ac(int param_1)

{
  byte bVar1;
  int extraout_r1;
  
  FUN_00026368(param_1);
  bVar1 = *(byte *)(DAT_000263ec + param_1 + 0x3c);
  if (bVar1 < 8) {
    *(undefined4 *)(DAT_000263f0 + ((char)bVar1 + 0x144) * 4) = 0;
  }
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
  FUN_00026040((uint)bVar1);
  *(undefined1 *)(extraout_r1 + param_1 + 0x3c) = 0xff;
  return;
}


// ==== 000263f4  FUN_000263f4  size=34

int FUN_000263f4(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + DAT_00026418 + 0x3c);
  if (bVar1 < 8) {
    uVar2 = ((char)bVar1 + 0x40) * 4 & 0xffff;
  }
  else {
    uVar2 = 0x17c;
  }
  return uVar2 + 0x40006000;
}


// ==== 0002641c  FUN_0002641c  size=362

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002641c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int *extraout_r2;
  int *piVar7;
  uint uVar8;
  uint extraout_r2_00;
  code *pcVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  piVar3 = DAT_00026590;
  iVar2 = DAT_0002658c;
  uVar11 = 0;
  local_2c = 0;
  uVar4 = 1;
  piVar7 = DAT_00026588;
  local_28 = param_3;
  local_24 = param_4;
  do {
    if ((*piVar7 == 1) && ((*(uint *)(iVar2 + 0x304) & uVar4) != 0)) {
      FUN_00026008((uint)(piVar7 + -0x1800) & 0xffff);
      uVar11 = uVar11 | extraout_r1;
      uVar4 = extraout_r1;
      piVar7 = extraout_r2;
    }
    piVar7 = piVar7 + 1;
    uVar4 = uVar4 << 1;
  } while (piVar7 != piVar3);
  if (*DAT_00026594 == 1) {
    FUN_00026008(0x17c);
    uVar11 = uVar11 | 0x80000000;
    local_2c = _DAT_50000510;
  }
  iVar2 = DAT_00026598;
  if ((uVar11 & 0xff) != 0) {
    uVar4 = 1;
    iVar12 = 0;
    do {
      if ((uVar11 & uVar4) != 0) {
        pcVar9 = *(code **)(iVar2 + iVar12 * 4);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)((uint)(*(int *)(iVar12 * 4 + 0x40006510) << 0x13) >> 0x1b,
                    (uint)(*(int *)(iVar12 * 4 + 0x40006510) << 0xe) >> 0x1e);
        }
      }
      iVar12 = iVar12 + 1;
      uVar4 = uVar4 << 1;
    } while (iVar12 != 8);
  }
  iVar2 = DAT_00026598;
  if (-1 < (int)uVar11) {
    return;
  }
  local_28 = 0;
  local_24 = 0xffffffff;
  do {
    cVar10 = '\0';
    iVar12 = 0;
    do {
      bVar1 = *(byte *)(iVar2 + iVar12 + 0x5c);
      if (bVar1 != 0xff) {
        uVar13 = bVar1 & 0xffffff3f;
        uVar4 = uVar13 >> 3;
        uVar11 = 1 << (bVar1 & 7);
        if ((*(byte *)((int)&local_24 + uVar4) & uVar11) != 0) {
          uVar8 = (uint)(bVar1 >> 6);
          pcVar9 = *(code **)(iVar2 + *(char *)(iVar2 + uVar13 + 0x3c) * 4);
          if (pcVar9 == (code *)0x0) {
            if (uVar8 != 3) goto LAB_0002655e;
LAB_00026508:
            *(byte *)((int)&local_28 + uVar4) = *(byte *)((int)&local_28 + uVar4) | (byte)uVar11;
          }
          else if (uVar8 == 3) goto LAB_00026508;
          uVar5 = (uint)(*(int *)((uVar13 + 0x1c0) * 4 + 0x50000000) << 0xe) >> 0x1e;
          if ((*(byte *)((int)&local_2c + uVar4) & uVar11) == 0) {
            if (uVar5 == 3) {
              if (uVar8 == 3) {
                iVar6 = 2;
                goto LAB_00026548;
              }
              goto LAB_00026552;
            }
          }
          else if (uVar5 == 2) {
            if (uVar8 == 3) {
              iVar6 = 3;
LAB_00026548:
              FUN_00026020(uVar13,iVar6);
              cVar10 = cVar10 + '\x01';
              uVar8 = extraout_r2_00;
            }
LAB_00026552:
            if (pcVar9 != (code *)0x0) {
              (*pcVar9)(uVar13,uVar8);
            }
          }
        }
      }
LAB_0002655e:
      iVar12 = iVar12 + 1;
    } while (iVar12 != 7);
    if (cVar10 == '\0') {
      return;
    }
    if (_DAT_50000510 == local_2c) {
      return;
    }
    local_2c = _DAT_50000510;
    local_24 = local_28;
  } while( true );
}


// ==== 0002659c  FUN_0002659c  size=34

void FUN_0002659c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_000265c0;
  if (param_1 != 0) {
    puVar2 = DAT_000265c0 + 2;
  }
  while (puVar1 = (undefined4 *)*puVar2, puVar1 != (undefined4 *)0x0) {
    *puVar2 = *puVar1;
    (*(code *)puVar1[1])(param_1);
  }
  return;
}


// ==== 000265c4  FUN_000265c4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000265c4(void)

{
  if (*DAT_00026618 != 0) {
    *DAT_00026618 = 0;
    _DAT_40000308 = 1;
    *(undefined1 *)(DAT_0002661c + 1) = 1;
    FUN_0002659c(0);
  }
  if (*DAT_00026620 != 0) {
    *DAT_00026620 = 0;
    _DAT_40000308 = 2;
    *(undefined1 *)(DAT_0002661c + 2) = 1;
    FUN_0002659c(1);
    return;
  }
  return;
}


// ==== 00026688  FUN_00026688  size=104

void FUN_00026688(int param_1,byte *param_2)

{
  byte bVar1;
  
  *(uint *)(param_1 * 0x10 + 0x40007518) =
       (param_2[1] & 3) << 4 | (param_2[2] & 7) << 8 | *param_2 & 3 | (param_2[3] & 1) << 0xc |
       (param_2[4] & 7) << 0x10 | (param_2[5] & 1) << 0x14 | (param_2[6] & 1) << 0x18;
  bVar1 = param_2[7];
  *(uint *)(param_1 * 0x10 + 0x40007514) = (uint)param_2[8];
  *(uint *)(param_1 * 0x10 + 0x40007510) = (uint)bVar1;
  return;
}


// ==== 000266f0  FUN_000266f0  size=24

void FUN_000266f0(int param_1)

{
  *(undefined4 *)(&DAT_40007000 + param_1) = 0;
  return;
}


// ==== 00026708  FUN_00026708  size=328

void FUN_00026708(void)

{
  ushort uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int extraout_r2;
  int iVar6;
  int extraout_r2_00;
  uint uVar7;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined2 local_1c;
  
  puVar3 = DAT_00026854;
  if (*DAT_00026850 == 0) {
LAB_0002674c:
    if (*(char *)((int)puVar3 + 0x2e) == '\0') goto LAB_00026794;
  }
  else {
    FUN_000266f0(0x104);
    if ((extraout_r2 == 0) || (*(char *)((int)puVar3 + 0x2f) != '\0')) {
      local_20 = puVar3[1];
      local_1c = *(undefined2 *)(puVar3 + 2);
      local_24[0] = 0;
      if (puVar3[3] == 0) {
        *(undefined1 *)(puVar3 + 4) = 0;
      }
      else {
        *(undefined2 *)((int)puVar3 + 0x1a) = *(undefined2 *)(puVar3 + 6);
        puVar3[1] = puVar3[3];
        *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(puVar3 + 6);
        puVar3[3] = 0;
        if (extraout_r2 == 0) {
          *DAT_0002685c = 1;
        }
      }
      (*(code *)*puVar3)(local_24);
      *(undefined1 *)((int)puVar3 + 0x2f) = 0;
      goto LAB_0002674c;
    }
  }
  if (*DAT_00026858 != 0) {
    FUN_000266f0(0x100);
    bVar2 = *(byte *)((int)puVar3 + 0x2d);
    uVar1 = *(ushort *)((int)puVar3 + 0x1a);
    uVar5 = (ushort)bVar2;
    if (uVar5 < uVar1) {
      *(ushort *)((int)puVar3 + 0x1a) = uVar1 - uVar5;
      puVar4 = DAT_0002685c;
      DAT_0002685c[0x18b] =
           puVar3[1] + ((uint)*(ushort *)(puVar3 + 2) - (uint)(ushort)(uVar1 - uVar5)) * 2;
      puVar4[0x18c] = (uint)bVar2;
    }
    else if (uVar1 == uVar5) {
      *(undefined1 *)((int)puVar3 + 0x2f) = 1;
      if (puVar3[3] == 0) {
        *(undefined2 *)((int)puVar3 + 0x1a) = 0;
      }
      else {
        *(undefined2 *)((int)puVar3 + 0x1a) = 0;
        puVar4 = DAT_0002685c;
        DAT_0002685c[0x18b] = puVar3[3];
        puVar4[0x18c] = (uint)bVar2;
      }
    }
    FUN_000266f0(0x104);
    *DAT_00026860 = 1;
  }
LAB_00026794:
  if (*DAT_00026864 != 0) {
    FUN_000266f0(0x110);
    *(undefined1 *)(puVar3 + 4) = 0;
    local_24[0] = 2;
    (*(code *)*puVar3)(local_24);
  }
  if (*DAT_00026868 == 0) {
    uVar7 = puVar3[5];
    while (uVar7 != 0) {
      iVar6 = (LZCOUNT(uVar7) + 0x46) * 4;
      uVar7 = uVar7 & ~(0x80000000U >> LZCOUNT(uVar7));
      if (*(int *)(&DAT_40007000 + iVar6) != 0) {
        FUN_000266f0(iVar6);
        local_24[0] = 1;
        local_20._0_2_ =
             CONCAT11((byte)(((extraout_r2_00 - 0x118U ^ 4) << 0x1d) >> 0x1f),
                      (char)(extraout_r2_00 - 0x118U >> 3));
        (*(code *)*puVar3)(local_24);
      }
    }
  }
  else {
    FUN_000266f0(0x114);
    *(undefined1 *)(puVar3 + 4) = 0;
  }
  return;
}


// ==== 0002686c  FUN_0002686c  size=126

undefined4 FUN_0002686c(byte *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  
  iVar4 = DAT_000268f4;
  pbVar3 = DAT_000268f0;
  piVar2 = DAT_000268ec;
  if ((char)DAT_000268ec[0xb] == '\0') {
    if (param_2 == 0) {
      uVar5 = 7;
    }
    else {
      *DAT_000268ec = param_2;
      if (param_1 == (byte *)0x0) {
        param_1 = pbVar3;
      }
      *(uint *)(iVar4 + 0x5f0) = (uint)*param_1;
      *(uint *)(iVar4 + 0x5f4) = (uint)param_1[1];
      bVar1 = param_1[3];
      *(undefined1 *)(piVar2 + 4) = 0;
      *(undefined1 *)((int)piVar2 + 0x2d) = 0;
      piVar2[5] = 0;
      *(undefined1 *)((int)piVar2 + 0x2f) = 0;
      *(byte *)((int)piVar2 + 0x2e) = bVar1;
      *(undefined1 *)(piVar2 + 0xb) = 1;
      *(undefined4 *)(iVar4 + 0x308) = 0x7fffffff;
      FUN_000266f0(0x104);
      FUN_000266f0(0x100);
      FUN_00025fbc(7,*(char *)(extraout_r2 + 2),extraout_r2);
      *(undefined4 *)(iVar4 + 0x304) = 2;
      if (*(char *)((int)piVar2 + 0x2e) != '\0') {
        *(undefined4 *)(iVar4 + 0x304) = 1;
      }
      *(undefined4 *)(iVar4 + 0x500) = 1;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 8;
  }
  return uVar5;
}


// ==== 000268f8  FUN_000268f8  size=84

undefined4 FUN_000268f8(int param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_0002694c;
  if (*(char *)(DAT_0002694c + 0x10) == '\0') {
    if (*(char *)(DAT_0002694c + (param_1 + 0xc) * 2 + 4) == '\0') {
      *(char *)(DAT_0002694c + 0x2d) = *(char *)(DAT_0002694c + 0x2d) + '\x01';
    }
    iVar3 = iVar3 + (param_1 + 0xc) * 2;
    *(byte *)(iVar3 + 4) = param_2[7];
    *(byte *)(iVar3 + 5) = param_2[8];
    FUN_00026688(param_1,param_2);
    bVar1 = param_2[7];
    *(uint *)(param_1 * 0x10 + 0x40007514) = (uint)param_2[8];
    *(uint *)(param_1 * 0x10 + 0x40007510) = (uint)bVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}


// ==== 00026950  FUN_00026950  size=210

undefined4 FUN_00026950(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r2;
  int iVar6;
  int iVar7;
  
  puVar2 = DAT_00026a28;
  iVar7 = DAT_00026a24;
  if (*(char *)(DAT_00026a24 + 0x10) == '\0') {
    *(undefined1 *)(DAT_00026a24 + 0x10) = 1;
    puVar2[0xc2] = 3;
    puVar2[0x18b] = param_2;
    puVar2[0x18c] = 1;
    if (1 < *(byte *)(iVar7 + 0x2d)) {
      iVar6 = 0;
      do {
        iVar4 = iVar6 * 0x10;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar4 + 0x40007514) = 0;
        *(undefined4 *)(iVar4 + 0x40007510) = 0;
      } while (iVar6 != 8);
    }
    iVar7 = iVar7 + (param_1 + 0xc) * 2;
    bVar1 = *(byte *)(iVar7 + 4);
    *(uint *)(param_1 * 0x10 + 0x40007514) = (uint)*(byte *)(iVar7 + 5);
    *(uint *)(param_1 * 0x10 + 0x40007510) = (uint)bVar1;
    puVar2 = DAT_00026a28;
    *DAT_00026a28 = 1;
    puVar2[1] = 1;
    iVar7 = 0x2711;
    do {
      if (puVar2[0x41] != 0) break;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    FUN_000266f0(0x100);
    FUN_000266f0(0x104);
    if (1 < *(byte *)(extraout_r2 + 0x2d)) {
      iVar6 = 0;
      iVar7 = DAT_00026a24;
      do {
        iVar4 = iVar6 * 0x10;
        iVar6 = iVar6 + 1;
        bVar1 = *(byte *)(iVar7 + 0x1c);
        *(uint *)(iVar4 + 0x40007514) = (uint)*(byte *)(iVar7 + 0x1d);
        *(uint *)(iVar4 + 0x40007510) = (uint)bVar1;
        iVar7 = iVar7 + 2;
      } while (iVar6 != 8);
    }
    if (*(char *)(extraout_r2 + 0x2e) == '\0') {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
    }
    uVar3 = 0;
    DAT_00026a28[0xc1] = uVar5;
    *(undefined1 *)(extraout_r2 + 0x10) = 0;
  }
  else {
    uVar3 = 0x11;
  }
  return uVar3;
}


// ==== 00026a2c  FUN_00026a2c  size=112

void FUN_00026a2c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = DAT_00026a9c;
  *(uint *)(DAT_00026a9c + param_1 * 0x10 + 0x51c) = param_2 & 0xffff | param_3 << 0x10;
  iVar2 = DAT_00026aa0;
  uVar3 = param_1 * 2;
  bVar6 = param_2 == 0xfffff800;
  uVar5 = 0x80000000 >> (uVar3 + 1 & 0xff);
  iVar4 = 0x80 << (uVar3 & 0xff);
  if (bVar6) {
    uVar5 = *(uint *)(DAT_00026aa0 + 0x14) & ~uVar5;
  }
  else {
    uVar5 = *(uint *)(DAT_00026aa0 + 0x14) | uVar5;
  }
  if (bVar6) {
    *(uint *)(DAT_00026aa0 + 0x14) = uVar5;
  }
  if (!bVar6) {
    *(uint *)(iVar2 + 0x14) = uVar5;
  }
  if (bVar6) {
    *(int *)(iVar1 + 0x308) = iVar4;
  }
  if (!bVar6) {
    *(int *)(iVar1 + 0x304) = iVar4;
  }
  iVar1 = DAT_00026a9c;
  iVar4 = 0x40 << (uVar3 & 0xff);
  uVar3 = 0x80000000 >> (uVar3 & 0xff);
  bVar6 = param_3 == 0x7ff;
  if (bVar6) {
    uVar3 = *(uint *)(iVar2 + 0x14) & ~uVar3;
  }
  else {
    uVar3 = *(uint *)(iVar2 + 0x14) | uVar3;
  }
  if (bVar6) {
    *(uint *)(iVar2 + 0x14) = uVar3;
  }
  if (!bVar6) {
    *(uint *)(iVar2 + 0x14) = uVar3;
  }
  if (bVar6) {
    *(int *)(iVar1 + 0x308) = iVar4;
  }
  if (!bVar6) {
    *(int *)(iVar1 + 0x304) = iVar4;
  }
  return;
}


// ==== 00026aa4  FUN_00026aa4  size=76

undefined4 FUN_00026aa4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_00026af0;
  if (*(char *)(DAT_00026af0 + 0x10) == '\0') {
    if (*(char *)(DAT_00026af0 + (param_1 + 0xc) * 2 + 4) != '\0') {
      *(char *)(DAT_00026af0 + 0x2d) = *(char *)(DAT_00026af0 + 0x2d) + -1;
    }
    iVar3 = iVar3 + (param_1 + 0xc) * 2;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined1 *)(iVar3 + 5) = 0;
    *(undefined4 *)(param_1 * 0x10 + 0x40007514) = 0;
    uVar1 = DAT_00026af4;
    *(undefined4 *)(param_1 * 0x10 + 0x40007510) = 0;
    FUN_00026a2c(param_1,uVar1,0x7ff);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}


// ==== 00026af8  FUN_00026af8  size=78

void FUN_00026af8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = DAT_00026b48;
  *(undefined4 *)(DAT_00026b48 + 0x308) = 0x7fffffff;
  *(undefined4 *)(DAT_00026b4c + 0x80) = 0x80;
  *DAT_00026b50 = 1;
  iVar2 = DAT_00026b58;
  iVar3 = 0x2711;
  do {
    if (*DAT_00026b54 != 0) break;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar4 = 0;
  *(undefined4 *)(iVar1 + 0x500) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  do {
    if (*(char *)(iVar2 + uVar4 * 2 + 0x1c) != '\0') {
      FUN_00026aa4(uVar4 & 0xff);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 8);
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  return;
}


// ==== 00026b5c  FUN_00026b5c  size=12

void FUN_00026b5c(void)

{
  do {
  } while (*(int *)(DAT_00026b68 + 0x400) == 0);
  return;
}


// ==== 00026b6c  FUN_00026b6c  size=42

void FUN_00026b6c(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;
  
  iVar1 = DAT_00026b98;
  *(undefined4 *)(DAT_00026b98 + 0x504) = 2;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  *(undefined4 *)(iVar1 + 0x508) = param_1;
  FUN_00026b5c();
  *(undefined4 *)(extraout_r1 + 0x504) = 0;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  return;
}


// ==== 00026b9c  FUN_00026b9c  size=68

void FUN_00026b9c(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = DAT_00026be0;
  iVar2 = (param_1 & 3) << 3;
  uVar3 = *(uint *)(param_1 & 0xfffffffc);
  *(undefined4 *)(DAT_00026be0 + 0x504) = 1;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  *(uint *)(param_1 & 0xfffffffc) = (param_2 << iVar2) + (uVar3 & ~(0xff << iVar2));
  FUN_00026b5c();
  *(undefined4 *)(iVar1 + 0x504) = 0;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  return;
}


// ==== 00026be4  FUN_00026be4  size=26

void FUN_00026be4(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = param_2 + param_3;
  iVar2 = param_1 - (int)param_2;
  for (; param_2 != pbVar1; param_2 = param_2 + 1) {
    FUN_00026b9c((uint)(param_2 + iVar2),(uint)*param_2);
  }
  return;
}


// ==== 00026c00  FUN_00026c00  size=60

void FUN_00026c00(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(DAT_00026c3c + 0x504) = 1;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  puVar2 = param_2 + param_3;
  iVar1 = param_1 - (int)param_2;
  while (param_2 != puVar2) {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    uVar3 = FUN_00026b5c();
    iVar1 = (int)uVar3;
    param_2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  }
  *(undefined4 *)(DAT_00026c3c + 0x504) = 0;
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  return;
}


// ==== 00026c40  FUN_00026c40  size=16

undefined4 FUN_00026c40(void)

{
  if (*DAT_00026c50 == '\0') {
    *DAT_00026c50 = '\x01';
    return 0;
  }
  return 0x85;
}


// ==== 00026c54  FUN_00026c54  size=78

int FUN_00026c54(byte *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  puVar1 = DAT_00026ca8;
  bVar6 = 0;
  iVar5 = 4;
  uVar4 = DAT_00026ca4;
  while( true ) {
    uVar3 = 1 << (uint)bVar6;
    thunk_FUN_00025f80();
    if (((uVar3 & uVar4) != 0) && (uVar2 = *puVar1, (uVar3 & uVar2) == 0)) {
      *puVar1 = uVar2 | uVar3;
      *param_1 = bVar6;
      iVar5 = 0;
    }
    thunk_FUN_00025f90();
    if (iVar5 == 0) break;
    uVar4 = uVar4 & ~uVar3;
    bVar6 = bVar6 + 1;
    if (uVar4 == 0) {
      return iVar5;
    }
  }
  return 0;
}


// ==== 00026cac  FUN_00026cac  size=48

undefined4 FUN_00026cac(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 1 << (param_1 & 0xff);
  if ((uVar2 & 0xfffff) == 0) {
    uVar1 = 7;
  }
  else {
    *(uint *)(DAT_00026cdc + 0x508) = uVar2;
    thunk_FUN_00025f80();
    *DAT_00026ce0 = *DAT_00026ce0 & ~uVar2;
    thunk_FUN_00025f90();
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00026ce4  FUN_00026ce4  size=58

undefined4 FUN_00026ce4(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0xe;
  }
  else {
    uVar2 = 1 << (param_1 & 0xff);
    if ((uVar2 & 0xfffff) == 0) {
      uVar1 = 7;
    }
    else if ((uVar2 & *DAT_00026d20) == 0) {
      uVar1 = 8;
    }
    else {
      *(int *)(param_1 * 8 + 0x4001f510) = param_2;
      *(int *)(param_1 * 8 + 0x4001f514) = param_3;
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ==== 00026d24  FUN_00026d24  size=40

undefined4 FUN_00026d24(uint param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & 0xfffff) == 0) {
    return 7;
  }
  if ((uVar1 & *DAT_00026d4c) != 0) {
    *(undefined4 *)(DAT_00026d50 + (param_1 + 0x244) * 4) = param_2;
    return 0;
  }
  return 8;
}


// ==== 00026d54  FUN_00026d54  size=34

undefined4 FUN_00026d54(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (((uVar1 & 0xfffff) != 0) && ((uVar1 & *DAT_00026d78) == 0)) {
    return 8;
  }
  *(uint *)(DAT_00026d7c + 0x504) = uVar1;
  return 0;
}


// ==== 00026d80  FUN_00026d80  size=34

undefined4 FUN_00026d80(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1 << (param_1 & 0xff);
  if (((uVar1 & 0xfffff) != 0) && ((uVar1 & *DAT_00026da4) == 0)) {
    return 8;
  }
  *(uint *)(DAT_00026da8 + 0x508) = uVar1;
  return 0;
}


// ==== 00026dac  FUN_00026dac  size=306

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00026dac(int *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar6 = DAT_00026ee0;
  bVar1 = *(byte *)((int)param_1 + 5);
  iVar5 = (uint)bVar1 * 0x24;
  iVar7 = DAT_00026ee0 + iVar5;
  if (*(char *)(iVar7 + 0x1c) == '\0') {
    *(int *)(DAT_00026ee0 + iVar5) = param_3;
    *(undefined4 *)(iVar7 + 4) = param_4;
    iVar5 = 1 << *param_2;
    if (1 < param_2[0xc]) {
      _DAT_50000508 = 1 << *param_2;
      iVar5 = _DAT_5000050c;
    }
    _DAT_5000050c = iVar5;
    *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 1;
    uVar4 = (uint)param_2[1];
    if (uVar4 != 0xff) {
      _DAT_5000050c = 1 << uVar4;
      *(undefined4 *)((uVar4 + 0x1c0) * 4 + 0x50000000) = 3;
    }
    uVar8 = (uint)param_2[2];
    if (uVar4 == 0xff) {
      uVar4 = 0xffffffff;
    }
    if (uVar8 != 0xff) {
      *(undefined4 *)((uVar8 + 0x1c0) * 4 + 0x50000000) = 0;
    }
    if (uVar8 == 0xff) {
      uVar8 = 0xffffffff;
    }
    if (param_2[3] != 0xff) {
      _DAT_50000508 = 1 << (uint)param_2[3];
      *(undefined4 *)((param_2[3] + 0x1c0) * 4 + 0x50000000) = 3;
    }
    *(byte *)((uint)*(byte *)((int)param_1 + 5) * 0x24 + iVar6 + 0x1e) = param_2[3];
    iVar5 = *param_1;
    *(uint *)(iVar5 + 0x508) = (uint)*param_2;
    *(uint *)(iVar5 + 0x50c) = uVar4;
    *(uint *)(iVar5 + 0x510) = uVar8;
    *(undefined4 *)(iVar5 + 0x524) = *(undefined4 *)(param_2 + 8);
    uVar4 = (uint)param_2[0xd];
    bVar2 = param_2[0xc];
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    if (bVar2 == 2) {
      uVar4 = uVar4 | 4;
    }
    else if (bVar2 == 3) {
      uVar4 = uVar4 | 6;
    }
    else if (bVar2 == 1) {
      uVar4 = uVar4 | 2;
    }
    *(uint *)(iVar5 + 0x554) = uVar4;
    *(uint *)(iVar5 + 0x5c0) = (uint)param_2[5];
    if (param_3 != 0) {
      *(undefined4 *)(iVar5 + 0x304) = 0x40;
    }
    *(undefined4 *)(iVar5 + 0x500) = 7;
    if (param_3 != 0) {
      FUN_00025fbc((int)(char)param_1[1],param_2[4],param_3);
    }
    iVar6 = (uint)bVar1 * 0x24 + iVar6;
    uVar3 = 0;
    *(undefined1 *)(iVar6 + 0x1d) = 0;
    *(undefined1 *)(iVar6 + 0x1c) = 1;
  }
  else {
    uVar3 = 8;
  }
  return uVar3;
}


// ==== 00026f5c  FUN_00026f5c  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00026f5c(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  iVar1 = DAT_00027078;
  uVar8 = (uint)*(byte *)((int)param_1 + 5);
  iVar4 = DAT_00027078 + uVar8 * 0x24;
  if (*(char *)(iVar4 + 0x1d) == '\0') {
    iVar6 = *(int *)(DAT_00027078 + uVar8 * 0x24);
    if (iVar6 != 0) {
      bVar9 = (param_3 & 0x14) == 0;
      if (bVar9) {
        iVar6 = 1;
      }
      if (bVar9) {
        *(char *)(iVar4 + 0x1d) = (char)iVar6;
      }
    }
    uVar3 = param_2[1];
    uVar5 = param_2[2];
    uVar7 = param_2[3];
    iVar4 = uVar8 * 0x24 + iVar1;
    *(uint *)(iVar4 + 0xc) = *param_2;
    *(uint *)(iVar4 + 0x10) = uVar3;
    *(uint *)(iVar4 + 0x14) = uVar5;
    *(uint *)(iVar4 + 0x18) = uVar7;
    uVar5 = (uint)*(byte *)(iVar4 + 0x1e);
    bVar9 = uVar5 != 0xff;
    uVar3 = *(byte *)(iVar4 + 0x21) & 0xf8;
    *(char *)(iVar4 + 0x21) = (char)uVar3;
    if (bVar9) {
      uVar3 = 1 << uVar5;
      uVar5 = 0x50000000;
    }
    if (bVar9) {
      *(uint *)(uVar5 + 0x50c) = uVar3;
    }
    uVar3 = *param_2;
    if (((uVar3 == 0) || ((uVar3 & 0xe0000000) == 0x20000000)) &&
       ((param_2[2] == 0 || ((param_2[2] & 0xe0000000) == 0x20000000)))) {
      iVar4 = *param_1;
      uVar5 = param_2[1];
      *(uint *)(iVar4 + 0x544) = uVar3;
      *(uint *)(iVar4 + 0x548) = (uint)(byte)uVar5;
      uVar3 = param_2[3];
      *(uint *)(iVar4 + 0x534) = param_2[2];
      *(uint *)(iVar4 + 0x538) = (uint)(byte)uVar3;
      *(undefined4 *)(iVar4 + 0x118) = 0;
      uVar3 = param_3 & 1;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *(uint *)(iVar4 + 0x550) = uVar3;
      uVar3 = param_3 & 2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *(uint *)(iVar4 + 0x540) = uVar3;
      iVar6 = param_3 << 0x1c;
      bVar9 = -1 < iVar6;
      if (bVar9) {
        iVar6 = 1;
      }
      if (bVar9) {
        *(int *)(iVar4 + 0x10) = iVar6;
      }
      if (*(int *)(iVar1 + uVar8 * 0x24) == 0) {
        do {
        } while (*(int *)(iVar4 + 0x118) == 0);
        uVar8 = (uint)*(byte *)(uVar8 * 0x24 + iVar1 + 0x1e);
        if (uVar8 != 0xff) {
          _DAT_50000508 = 1 << uVar8;
        }
      }
      else {
        if ((param_3 & 4) == 0) {
          *(undefined4 *)(iVar4 + 0x304) = 0x40;
          return 0;
        }
        *(undefined4 *)(iVar4 + 0x308) = 0x40;
      }
      uVar2 = 0;
    }
    else {
      *(undefined1 *)(uVar8 * 0x24 + iVar1 + 0x1d) = 0;
      uVar2 = 0x10;
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}


// ==== 0002707c  FUN_0002707c  size=32

void FUN_0002707c(int *param_1,uint param_2,undefined1 param_3,undefined4 param_4,undefined1 param_5
                 )

{
  uint local_18;
  undefined1 local_14;
  undefined3 uStack_13;
  undefined4 local_10;
  undefined1 local_c;
  undefined3 uStack_b;
  
  _local_14 = CONCAT31((int3)(param_2 >> 8),param_3);
  _local_c = CONCAT31((int3)((uint)param_4 >> 8),param_5);
  local_18 = param_2;
  local_10 = param_4;
  FUN_00026f5c(param_1,&local_18,0);
  return;
}


// ==== 000270e8  FUN_000270e8  size=16

void FUN_000270e8(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2) = 0;
  return;
}


// ==== 000270f8  FUN_000270f8  size=130

void FUN_000270f8(void)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


// ==== 00027184  FUN_00027184  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00027184(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = DAT_000272b8;
  uVar5 = (uint)*(byte *)(param_1 + 1);
  iVar3 = DAT_000272b8 + uVar5 * 0x28;
  if (*(char *)(iVar3 + 0x22) == '\0') {
    *(undefined4 *)(DAT_000272b8 + uVar5 * 0x28) = param_3;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 4) = param_4;
    *(undefined1 *)(iVar3 + 0x25) = 0;
    *(undefined1 *)(iVar3 + 0x24) = 0;
    *(undefined1 *)(iVar3 + 0x27) = *(undefined1 *)((int)param_2 + 0xe);
    if (*(char *)((int)param_2 + 0xd) != '\0') {
      *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60c;
      *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60c;
      _DAT_50000508 = 1 << (param_2[1] & 0xff);
      *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60d;
      *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60d;
      param_1 = (int *)FUN_000270f8();
      iVar3 = 0;
      do {
        if ((int)((_DAT_50000510 >> (param_2[1] & 0xff)) << 0x1f) < 0) {
          if (iVar3 == 0) goto LAB_0002721c;
          break;
        }
        _DAT_5000050c = 1 << (*param_2 & 0xff);
        FUN_000270f8();
        _DAT_50000508 = 1 << (*param_2 & 0xff);
        iVar3 = iVar3 + 1;
        param_1 = (int *)FUN_000270f8();
      } while (iVar3 != 9);
      _DAT_5000050c = 1 << (param_2[1] & 0xff);
      param_1 = (int *)FUN_000270f8();
      _DAT_50000508 = 1 << (param_2[1] & 0xff);
    }
LAB_0002721c:
    *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 0x60c;
    *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0x60c;
    uVar4 = param_2[1];
    iVar3 = *param_1;
    *(uint *)(iVar3 + 0x508) = *param_2;
    *(uint *)(iVar3 + 0x50c) = uVar4;
    uVar4 = param_2[2];
    *(uint *)(iVar3 + 0x524) = uVar4;
    if (*(int *)(iVar1 + uVar5 * 0x28) != 0) {
      FUN_00025fbc((*param_1 << 0xc) >> 0x18,(char)param_2[3],uVar4);
    }
    *(undefined1 *)(uVar5 * 0x28 + iVar1 + 0x22) = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


// ==== 000272bc  FUN_000272bc  size=26

void FUN_000272bc(int *param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 1);
  *(undefined4 *)(*param_1 + 0x500) = 6;
  *(undefined1 *)((uint)bVar1 * 0x28 + DAT_000272d8 + 0x22) = 2;
  return;
}


// ==== 000272dc  FUN_000272dc  size=44

undefined4 FUN_000272dc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = (uint)*(byte *)(param_1 + 1) * 0x28 + DAT_00027308;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar2 + 0x308) = 0xffffffff;
  uVar1 = *(undefined4 *)(iVar2 + 0x200);
  *(undefined4 *)(iVar2 + 0x200) = 0;
  *(undefined4 *)(iVar2 + 0x500) = 0;
  *(undefined1 *)(iVar3 + 0x22) = 1;
  return uVar1;
}


// ==== 0002730c  FUN_0002730c  size=110

void FUN_0002730c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_0002737c;
  uVar2 = (uint)(byte)param_1[1];
  if (*(int *)(DAT_0002737c + uVar2 * 0x28) != 0) {
    *(int *)(DAT_00027380 + (((uint)(int)(char)(*param_1 >> 0xc) >> 5) + 0x20) * 4) =
         1 << (*param_1 >> 0xc & 0x1f);
  }
  FUN_000272dc((int *)param_1);
  if (*(char *)(uVar2 * 0x28 + iVar1 + 0x27) == '\0') {
    *(undefined4 *)((*(int *)(*param_1 + 0x508) + 0x1c0) * 4 + 0x50000000) = 0x302;
    *(undefined4 *)((*(int *)(*param_1 + 0x50c) + 0x1c0) * 4 + 0x50000000) = 0x302;
  }
  *(undefined1 *)(uVar2 * 0x28 + iVar1 + 0x22) = 0;
  return;
}


// ==== 00027384  FUN_00027384  size=604

undefined4 FUN_00027384(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  iVar2 = DAT_000275e4;
  if ((*(uint *)(param_2 + 4) & 0xe0000000) != 0x20000000) {
    return 0x10;
  }
  iVar8 = *param_1;
  uVar9 = (uint)*(byte *)(param_1 + 1);
  *(undefined4 *)(iVar8 + 0x308) = 0xffffffff;
  iVar6 = uVar9 * 0x28 + iVar2;
  if (*(char *)(iVar6 + 0x24) != '\0') {
    *(undefined4 *)(iVar8 + 0x304) = *(undefined4 *)(iVar6 + 8);
    return 0x11;
  }
  *(bool *)(iVar6 + 0x24) = (param_3 & 0x14) == 0;
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)param_2;
  *(undefined4 *)(iVar6 + 0x10) = uVar3;
  *(undefined4 *)(iVar6 + 0x14) = uVar5;
  *(byte *)(iVar6 + 0x25) = (byte)((param_3 << 0x1b) >> 0x1f);
  *(uint *)(iVar8 + 0x588) = (uint)param_2[1];
  iVar6 = FUN_000270e8(iVar8,0x104);
  iVar6 = FUN_000270e8(iVar6,0x124);
  uVar7 = param_3 & 1;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  *(uint *)(iVar8 + 0x550) = uVar7;
  uVar7 = param_3 & 2;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  *(uint *)(iVar8 + 0x540) = uVar7;
  switch(*param_2) {
  case 0:
    bVar1 = param_2[2];
    *(undefined4 *)(iVar8 + 0x544) = *(undefined4 *)(param_2 + 4);
    *(uint *)(iVar8 + 0x548) = (uint)bVar1;
    if ((param_3 & 0x20) == 0) {
      *(undefined4 *)(iVar8 + 0x200) = 0x200;
      *(undefined4 *)(uVar9 * 0x28 + iVar2 + 8) = 0x202;
      iVar6 = 0x104;
    }
    else {
      *(undefined4 *)(iVar8 + 0x200) = 0x100;
      *(undefined4 *)(uVar9 * 0x28 + iVar2 + 8) = DAT_000275e8;
      FUN_000270e8(iVar6,0x148);
      iVar6 = 0x148;
    }
    *(undefined4 *)(iVar8 + 0x20) = 1;
    goto LAB_0002748e;
  case 1:
    bVar1 = param_2[2];
    *(undefined4 *)(iVar8 + 0x534) = *(undefined4 *)(param_2 + 4);
    *(uint *)(iVar8 + 0x538) = (uint)bVar1;
    *(undefined4 *)(iVar8 + 0x200) = 0x1000;
    *(undefined4 *)(uVar9 * 0x28 + iVar2 + 8) = 0x202;
    *(undefined4 *)(iVar8 + 0x20) = 1;
    iVar4 = 0;
    iVar6 = 0x104;
    goto LAB_00027490;
  case 2:
    bVar1 = param_2[2];
    *(undefined4 *)(iVar8 + 0x544) = *(undefined4 *)(param_2 + 4);
    *(uint *)(iVar8 + 0x548) = (uint)bVar1;
    if ((*(uint *)(param_2 + 8) & 0xe0000000) != 0x20000000) {
      return 0x10;
    }
    bVar1 = param_2[3];
    *(uint *)(iVar8 + 0x534) = *(uint *)(param_2 + 8);
    *(uint *)(iVar8 + 0x538) = (uint)bVar1;
    *(undefined4 *)(iVar8 + 0x200) = 0x1080;
    uVar3 = 0x202;
    break;
  case 3:
    if ((*(uint *)(param_2 + 8) & 0xe0000000) != 0x20000000) {
      return 0x10;
    }
    *(undefined4 *)(iVar8 + 0x200) = 0x100;
    bVar1 = param_2[2];
    *(undefined4 *)(iVar8 + 0x544) = *(undefined4 *)(param_2 + 4);
    *(uint *)(iVar8 + 0x548) = (uint)bVar1;
    iVar6 = FUN_000270e8(iVar6,0x150);
    iVar6 = FUN_000270e8(iVar6,0x160);
    FUN_000270e8(iVar6,0x148);
    *(undefined4 *)(iVar8 + 0x20) = 1;
    *(undefined4 *)(iVar8 + 8) = 1;
    do {
    } while (*(int *)(iVar8 + 0x150) == 0);
    FUN_000270e8(iVar8,0x150);
    bVar1 = param_2[3];
    *(undefined4 *)(iVar8 + 0x544) = *(undefined4 *)(param_2 + 8);
    *(uint *)(iVar8 + 0x548) = (uint)bVar1;
    uVar3 = DAT_000275e8;
    break;
  default:
    iVar6 = 0x104;
    iVar4 = 8;
    uVar3 = 7;
    goto LAB_00027492;
  }
  *(undefined4 *)(uVar9 * 0x28 + iVar2 + 8) = uVar3;
  iVar6 = 0x104;
LAB_0002748e:
  iVar4 = 8;
LAB_00027490:
  uVar3 = 0;
LAB_00027492:
  if ((param_3 & 8) == 0) {
    uVar7 = (uint)*param_2;
    bVar10 = uVar7 != 3;
    if (bVar10) {
      uVar7 = 1;
    }
    if (bVar10) {
      *(uint *)(iVar8 + iVar4) = uVar7;
    }
  }
  if (*(int *)(iVar2 + uVar9 * 0x28) != 0) {
    bVar10 = (param_3 & 4) != 0;
    if (bVar10) {
      iVar6 = 0x200;
    }
    if (bVar10) {
      *(int *)(iVar2 + uVar9 * 0x28 + 8) = iVar6;
    }
    *(undefined4 *)(iVar8 + 0x304) = *(undefined4 *)(uVar9 * 0x28 + iVar2 + 8);
    return uVar3;
  }
  do {
    do {
      if (*(int *)(iVar6 + iVar8) != 0) {
        uVar7 = *(uint *)(iVar8 + 0x4c4);
        *(uint *)(iVar8 + 0x4c4) = uVar7;
        *(undefined1 *)(uVar9 * 0x28 + iVar2 + 0x24) = 0;
        if (uVar7 == 0) {
          return uVar3;
        }
        uVar3 = 0x8201;
        if ((uVar7 & 2) == 0) {
          uVar3 = 3;
        }
        if ((uVar7 & 4) != 0) {
          return 0x8202;
        }
        return uVar3;
      }
    } while (*(int *)(iVar8 + 0x124) == 0);
    FUN_000270e8(iVar8,0x124);
    *(undefined4 *)(iVar8 + 0x20) = 1;
    iVar6 = 0x104;
    *(undefined4 *)(iVar8 + 0x14) = 1;
    uVar3 = extraout_r2;
  } while( true );
}


// ==== 00027614  FUN_00027614  size=46

void FUN_00027614(int *param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4)

{
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 local_12;
  
  uStack_19 = 0;
  uStack_14 = 0;
  local_12 = 0;
  local_1c = 1;
  local_1b = param_2;
  local_1a = param_4;
  uStack_18 = param_3;
  FUN_00027384(param_1,&local_1c,0);
  return;
}


// ==== 000277dc  FUN_000277dc  size=166

undefined4 FUN_000277dc(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  
  iVar2 = DAT_00027884;
  bVar1 = *(byte *)(param_1 + 1);
  iVar5 = (uint)bVar1 * 0xc;
  iVar3 = DAT_00027884 + iVar5;
  if (*(char *)(iVar3 + 8) == '\0') {
    if (param_3 == 0) {
      uVar4 = 7;
    }
    else {
      *(int *)(DAT_00027884 + iVar5) = param_3;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_2 + 4);
      bVar7 = 0;
      while( true ) {
        uVar6 = (uint)bVar7;
        bVar7 = bVar7 + 1;
        if (*(byte *)((int)param_1 + 5) <= uVar6) break;
        *(undefined4 *)(*param_1 + uVar6 * 4 + 0x140) = 0;
      }
      FUN_00025fbc((*param_1 << 0xc) >> 0x18,param_2[3],uVar6);
      *(uint *)(*param_1 + 0x504) = param_2[1] & 3 | *(uint *)(*param_1 + 0x504) & 0xfffffffc;
      *(uint *)(*param_1 + 0x508) = param_2[2] & 3 | *(uint *)(*param_1 + 0x508) & 0xfffffffc;
      *(uint *)(*param_1 + 0x510) = *param_2 & 0xf | *(uint *)(*param_1 + 0x510) & 0xfffffff0;
      *(undefined1 *)((uint)bVar1 * 0xc + iVar2 + 8) = 1;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 8;
  }
  return uVar4;
}


// ==== 00027888  FUN_00027888  size=22

void FUN_00027888(undefined4 *param_1)

{
  *(undefined4 *)*param_1 = 1;
  *(undefined1 *)((uint)*(byte *)(param_1 + 1) * 0xc + DAT_000278a0 + 8) = 2;
  return;
}


// ==== 000278a4  FUN_000278a4  size=20

void FUN_000278a4(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_000278b8;
  *(undefined4 *)(*param_1 + 0x10) = 1;
  *(undefined1 *)((uint)*(byte *)(param_1 + 1) * 0xc + iVar1 + 8) = 1;
  return;
}


// ==== 000278bc  FUN_000278bc  size=86

void FUN_000278bc(uint *param_1)

{
  int iVar1;
  
  *(int *)(DAT_00027914 + (((uint)(int)(char)(*param_1 >> 0xc) >> 5) + 0x20) * 4) =
       1 << (*param_1 >> 0xc & 0x1f);
  iVar1 = DAT_00027918;
  *(undefined4 *)(*param_1 + 0x200) = 0;
  *(undefined4 *)(*param_1 + 0x308) = 0xffffffff;
  if (*(char *)((uint)(byte)param_1[1] * 0xc + iVar1 + 8) == '\x02') {
    FUN_000278a4((int *)param_1);
  }
  *(undefined1 *)((uint)(byte)param_1[1] * 0xc + iVar1 + 8) = 0;
  return;
}


// ==== 0002791c  FUN_0002791c  size=8

void FUN_0002791c(int *param_1)

{
  *(undefined4 *)(*param_1 + 0xc) = 1;
  return;
}


// ==== 00027a40  FUN_00027a40  size=164

int FUN_00027a40(int *param_1,int *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  char local_24;
  undefined1 local_23;
  undefined2 uStack_22;
  int local_20;
  undefined1 local_1c;
  undefined3 local_1b;
  
  *DAT_00027ae4 = param_3;
  if (param_2 == (int *)0x0) {
    iVar1 = 7;
  }
  else {
    iVar1 = FUN_00027ff0(DAT_00027ae8,*param_2,(uint)*(ushort *)(param_2 + 1));
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00027ff0(DAT_00027aec,param_2[2],(uint)*(ushort *)(param_2 + 3)), iVar1 == 0)) {
      local_28 = *(undefined4 *)(DAT_00027af0 + 0x10);
      local_20 = param_1[5];
      cVar2 = (char)param_1[4];
      _local_1c = CONCAT31((int3)((uint)*(undefined4 *)(DAT_00027af0 + 0x1c) >> 8),param_4);
      if (cVar2 != '\0') {
        cVar2 = '\x01';
      }
      if (*(char *)((int)param_1 + 0x11) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xe;
      }
      uStack_22 = (undefined2)((uint)*(undefined4 *)(DAT_00027af0 + 0x14) >> 0x10);
      _local_24 = CONCAT11(uVar3,cVar2);
      local_30 = param_1[3];
      local_2c = param_1[2];
      local_34 = *param_1;
      local_38 = param_1[1];
      iVar1 = FUN_00027b88(DAT_00027af8,&local_38,DAT_00027af4);
      if ((iVar1 == 0) && (*DAT_00027afc = 0, *param_1 != -1)) {
        if ((char)local_1b == '\0') {
          FUN_00027efc();
        }
        iVar1 = FUN_00027e20(DAT_00027af8,DAT_00027b00,1);
      }
    }
  }
  return iVar1;
}


// ==== 00027b04  FUN_00027b04  size=188

int FUN_00027b04(undefined1 param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  
  iVar5 = FUN_0002800e(DAT_00027b38,param_1);
  if (((iVar5 != 0) || (cVar4 = FUN_00027e08((int)DAT_00027b3c), cVar4 != '\0')) ||
     (iVar6 = FUN_00028032(DAT_00027b38,DAT_00027b40), iVar3 = DAT_00027e04, piVar2 = DAT_00027b3c,
     iVar6 != 0)) {
    return iVar5;
  }
  if (((uint)DAT_00027b40 & 0xe0000000) == 0x20000000) {
    iVar5 = (uint)*(byte *)(DAT_00027b3c + 1) * 0x1c + DAT_00027e04;
    if (*(char *)(iVar5 + 0x16) == '\0') {
      *(undefined1 **)(iVar5 + 8) = DAT_00027b40;
      *(undefined1 *)(iVar5 + 0x16) = 1;
      *(undefined2 *)(iVar5 + 0x14) = 0;
      FUN_00027b54(*piVar2,0x120);
      FUN_00027b54(*piVar2,0x158);
      iVar6 = extraout_r2 * 0x1c + iVar3;
      iVar5 = *piVar2;
      bVar1 = *(byte *)(iVar6 + 0x16);
      *(undefined4 *)(iVar5 + 0x544) = *(undefined4 *)(iVar6 + 8);
      *(uint *)(iVar5 + 0x548) = (uint)bVar1;
      *(undefined4 *)(*piVar2 + 8) = 1;
      if (*(int *)(iVar6 + 4) == 0) {
        do {
          iVar5 = *(int *)(*piVar2 + 0x158);
          if (*(int *)(*piVar2 + 0x120) != 0) {
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = 0xf;
            }
            goto LAB_00027de0;
          }
        } while (iVar5 == 0);
        iVar5 = 0xf;
LAB_00027de0:
        *(undefined1 *)(extraout_r2 * 0x1c + iVar3 + 0x16) = 0;
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0x11;
    }
  }
  else {
    iVar5 = 0x10;
  }
  return iVar5;
}


// ==== 00027b54  FUN_00027b54  size=16

void FUN_00027b54(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2) = 0;
  return;
}


// ==== 00027b64  FUN_00027b64  size=30

void FUN_00027b64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_18;
  undefined3 uStack_17;
  undefined4 local_14;
  undefined1 local_10;
  undefined3 uStack_f;
  undefined4 uStack_c;
  
  _local_18 = CONCAT31((int3)((uint)param_1 >> 8),1);
  _local_10 = CONCAT31((int3)((uint)param_3 >> 8),(char)param_1);
  local_14 = param_2;
  uStack_c = param_4;
  (*(code *)DAT_00027b84[1])(&local_18,*DAT_00027b84);
  return;
}


// ==== 00027b88  FUN_00027b88  size=286

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00027b88(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = DAT_00027ca8;
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (*(char *)(uVar5 * 0x1c + DAT_00027ca8 + 0x1b) == '\0') {
    if (*param_2 != 0xffffffff) {
      _DAT_50000508 = 1 << (*param_2 & 0xff);
      *(undefined4 *)((*param_2 + 0x1c0) * 4 + 0x50000000) = 3;
    }
    if (param_2[1] != 0xffffffff) {
      *(undefined4 *)((param_2[1] + 0x1c0) * 4 + 0x50000000) = 0;
    }
    *(uint *)(*param_1 + 0x524) = param_2[6];
    *(uint *)(*param_1 + 0x56c) = (uint)(byte)(*(byte *)((int)param_2 + 0x15) | (byte)param_2[5]);
    uVar1 = param_2[1];
    iVar3 = *param_1;
    *(uint *)(iVar3 + 0x50c) = *param_2;
    *(uint *)(iVar3 + 0x514) = uVar1;
    if ((char)param_2[5] == '\x01') {
      if (param_2[2] != 0xffffffff) {
        *(undefined4 *)((param_2[2] + 0x1c0) * 4 + 0x50000000) = 0;
      }
      if (param_2[3] != 0xffffffff) {
        _DAT_50000508 = 1 << (param_2[3] & 0xff);
        *(undefined4 *)((param_2[3] + 0x1c0) * 4 + 0x50000000) = 3;
      }
      uVar1 = param_2[2];
      iVar3 = *param_1;
      *(uint *)(iVar3 + 0x508) = param_2[3];
      *(uint *)(iVar3 + 0x510) = uVar1;
    }
    *(int *)(iVar4 + uVar5 * 0x1c + 4) = param_3;
    *(uint *)(iVar4 + uVar5 * 0x1c) = param_2[4];
    if (param_3 != 0) {
      FUN_00027b54(*param_1,0x110);
      FUN_00027b54(*param_1,0x120);
      FUN_00027b54(*param_1,0x124);
      FUN_00027b54(*param_1,0x144);
      *(undefined4 *)(*param_1 + 0x304) = DAT_00027cac;
      FUN_00025fbc((*param_1 << 0xc) >> 0x18,(char)extraout_r2,extraout_r2);
    }
    *(undefined4 *)(*param_1 + 0x500) = 8;
    iVar4 = uVar5 * 0x1c + iVar4;
    uVar2 = 0;
    *(undefined1 *)(iVar4 + 0x17) = 0;
    *(undefined1 *)(iVar4 + 0x18) = 0;
    *(undefined1 *)(iVar4 + 0x16) = 0;
    *(undefined1 *)(iVar4 + 0x1b) = 1;
    *(undefined1 *)(iVar4 + 0x1a) = 0;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


// ==== 00027cb0  FUN_00027cb0  size=186

void FUN_00027cb0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar4 = DAT_00027d6c;
  uVar1 = param_1[1];
  *(undefined4 *)(*param_1 + 0x500) = 0;
  if (*(int *)((uint)(byte)uVar1 * 0x1c + iVar4 + 4) != 0) {
    *(undefined4 *)(*param_1 + 0x308) = DAT_00027d70;
    *(int *)(DAT_00027d74 + (((uint)(int)(char)(*param_1 >> 0xc) >> 5) + 0x20) * 4) =
         1 << (*param_1 >> 0xc & 0x1f);
  }
  uVar3 = *param_1;
  iVar7 = *(int *)(uVar3 + 0x50c);
  iVar6 = *(int *)(uVar3 + 0x514);
  iVar2 = *(int *)(uVar3 + 0x508);
  iVar5 = *(int *)(uVar3 + 0x510);
  *(undefined4 *)(uVar3 + 0x50c) = 0xffffffff;
  *(undefined4 *)(uVar3 + 0x514) = 0xffffffff;
  uVar3 = *param_1;
  bVar8 = iVar7 != -1;
  *(undefined4 *)(uVar3 + 0x508) = 0xffffffff;
  if (bVar8) {
    iVar7 = iVar7 + 0x1c0;
  }
  *(undefined4 *)(uVar3 + 0x510) = 0xffffffff;
  if (bVar8) {
    *(undefined4 *)(iVar7 * 4 + 0x50000000) = 2;
  }
  if (iVar6 != -1) {
    *(undefined4 *)((iVar6 + 0x1c0) * 4 + 0x50000000) = 2;
  }
  if (iVar5 != -1) {
    *(undefined4 *)((iVar5 + 0x1c0) * 4 + 0x50000000) = 2;
  }
  if (iVar2 != -1) {
    *(undefined4 *)((iVar2 + 0x1c0) * 4 + 0x50000000) = 2;
  }
  iVar4 = (uint)(byte)uVar1 * 0x1c + iVar4;
  *(undefined1 *)(iVar4 + 0x1b) = 0;
  *(undefined4 *)(iVar4 + 4) = 0;
  return;
}


// ==== 00027e08  FUN_00027e08  size=20

char FUN_00027e08(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)((uint)*(byte *)(param_1 + 4) * 0x1c + DAT_00027e1c + 0x16);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


// ==== 00027e20  FUN_00027e20  size=216

undefined4 FUN_00027e20(int *param_1,uint param_2,undefined1 param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  int iVar6;
  undefined4 *puVar7;
  
  iVar3 = DAT_00027ef8;
  if ((param_2 & 0xe0000000) == 0x20000000) {
    bVar1 = *(byte *)(param_1 + 1);
    iVar4 = *(int *)((uint)bVar1 * 0x1c + DAT_00027ef8 + 4);
    if (iVar4 != 0) {
      *(undefined4 *)(*param_1 + 0x308) = 0x210;
    }
    iVar6 = (uint)bVar1 * 0x1c + iVar3;
    if (*(char *)(iVar6 + 0x17) == '\0') {
      *(undefined1 *)(iVar6 + 0x17) = param_3;
      *(uint *)(iVar6 + 0xc) = param_2;
      *(undefined1 *)(iVar6 + 0x19) = 0;
      *(undefined1 *)(iVar6 + 0x18) = 0;
      bVar2 = false;
    }
    else {
      if (*(char *)(iVar6 + 0x18) != '\0') {
        if (iVar4 != 0) {
          *(undefined4 *)(*param_1 + 0x304) = 0x210;
        }
        return 0x11;
      }
      *(uint *)(iVar6 + 0x10) = param_2;
      *(undefined1 *)(iVar6 + 0x18) = param_3;
      bVar2 = true;
    }
    FUN_00027b54(*param_1,0x110);
    FUN_00027b54(*param_1,0x144);
    iVar4 = *param_1;
    *(uint *)(iVar4 + 0x534) = param_2;
    *(undefined4 *)(iVar4 + 0x538) = extraout_r2;
    puVar7 = (undefined4 *)*param_1;
    if (bVar2) {
      puVar7[0x80] = puVar7[0x80] | 0x20;
    }
    else {
      *puVar7 = 1;
    }
    iVar4 = *param_1;
    if (*(int *)((uint)*(byte *)(param_1 + 1) * 0x1c + iVar3 + 4) == 0) {
      do {
        iVar6 = *(int *)(iVar4 + 0x144);
        if ((*(int *)(iVar4 + 0x110) != 0) || (iVar6 != 0)) break;
      } while (*(int *)(iVar4 + 0x124) == 0);
      if (*(int *)(iVar4 + 0x124) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 3;
      }
      *(undefined1 *)((uint)*(byte *)(param_1 + 1) * 0x1c + iVar3 + 0x17) = 0;
      if (iVar6 != 0) {
        uVar5 = 0xf;
      }
    }
    else {
      *(undefined4 *)(iVar4 + 0x304) = 0x210;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0x10;
  }
  return uVar5;
}


// ==== 00027efc  FUN_00027efc  size=2

void FUN_00027efc(void)

{
  return;
}


// ==== 00027ff0  FUN_00027ff0  size=30

undefined4 FUN_00027ff0(int *param_1,int param_2,uint param_3)

{
  if (param_2 == 0) {
    return 0xe;
  }
  if (param_3 != 0) {
    if ((param_3 & param_3 - 1) == 0) {
      param_1[2] = 0;
      *param_1 = param_2;
      *(short *)(param_1 + 1) = (short)(param_3 - 1);
      param_1[3] = 0;
      return 0;
    }
  }
  return 9;
}


// ==== 0002800e  FUN_0002800e  size=36

undefined4 FUN_0002800e(int *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  if ((uint)*(ushort *)(param_1 + 1) < (uint)(param_1[3] - param_1[2])) {
    uVar1 = 4;
  }
  else {
    *(undefined1 *)(*param_1 + ((uint)*(ushort *)(param_1 + 1) & param_1[3])) = param_2;
    param_1[3] = param_1[3] + 1;
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00028032  FUN_00028032  size=34

undefined4 FUN_00028032(int *param_1,undefined1 *param_2)

{
  if (param_1[2] != param_1[3]) {
    *param_2 = *(undefined1 *)(*param_1 + ((uint)*(ushort *)(param_1 + 1) & param_1[2]));
    param_1[2] = param_1[2] + 1;
    return 0;
  }
  return 5;
}


// ==== 00028094  FUN_00028094  size=16

void FUN_00028094(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2) = 0;
  return;
}


// ==== 000280a4  FUN_000280a4  size=76

int FUN_000280a4(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  bool bVar4;
  
  *(undefined1 *)(param_2 + 1) = 2;
  *(char *)((int)param_2 + 5) = (char)param_3;
  if (*param_2 != 0) {
    if ((param_3 & 4) == 0) {
      uVar2 = 0x82;
    }
    else {
      uVar2 = 0x92;
    }
    if ((int)(param_3 << 0x1c) < 0) {
      uVar2 = uVar2 | 0x20;
    }
    if ((int)(param_3 << 0x1b) < 0) {
      uVar2 = uVar2 & 0xffffff7f;
    }
    *(uint *)(*param_1 + 0x300) = uVar2;
  }
  FUN_00028094(*param_1,0x104);
  bVar4 = (extraout_r2 & 0x80) == 0;
  uVar3 = extraout_r3;
  if (bVar4) {
    uVar3 = 1;
  }
  if (bVar4) {
    *(undefined4 *)(*param_1 + param_4) = uVar3;
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1 + param_4;
  }
  return iVar1;
}


// ==== 000280f0  FUN_000280f0  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000280f0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int extraout_r2;
  int iVar8;
  uint uVar9;
  int *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar3 = DAT_000281ec;
  uVar9 = (uint)*(byte *)(param_1 + 1);
  if (*(char *)(DAT_000281ec + uVar9 * 8 + 4) == '\0') {
    *(undefined4 *)(DAT_000281ec + uVar9 * 8) = param_3;
    iVar8 = 0;
    local_30 = param_1;
    local_2c = param_2;
    local_28 = param_3;
    local_24 = param_4;
    do {
      uVar5 = (uint)*(byte *)(param_2 + iVar8);
      if (uVar5 == 0xff) {
        (&local_30)[iVar8] = (int *)0xffffffff;
      }
      else {
        piVar7 = (int *)(uVar5 & 0xffffff7f);
        (&local_30)[iVar8] = piVar7;
        iVar4 = 1 << (int)piVar7;
        if (-1 < (int)(uVar5 << 0x18)) {
          iVar4 = _DAT_50000508;
          _DAT_5000050c = 1 << (int)piVar7;
        }
        _DAT_50000508 = iVar4;
        *(undefined4 *)((int)(piVar7 + 0x70) * 4 + 0x50000000) = 3;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 4);
    iVar8 = *param_1;
    *(int **)(iVar8 + 0x560) = local_30;
    *(int *)(iVar8 + 0x564) = local_2c;
    *(undefined4 *)(iVar8 + 0x568) = local_28;
    *(undefined4 *)(iVar8 + 0x56c) = local_24;
    *(undefined4 *)(*param_1 + 0x500) = 1;
    iVar8 = *param_1;
    bVar1 = *(byte *)(param_2 + 6);
    uVar2 = *(ushort *)(param_2 + 8);
    *(uint *)(iVar8 + 0x50c) = (uint)*(byte *)(param_2 + 5);
    *(uint *)(iVar8 + 0x504) = (uint)bVar1;
    *(uint *)(iVar8 + 0x508) = (uint)uVar2;
    *(uint *)(*param_1 + 0x510) = (uint)*(ushort *)(param_2 + 10);
    *(undefined4 *)(*param_1 + 0x200) = 0;
    *(undefined4 *)(*param_1 + 0x300) = 0;
    FUN_00028094(*param_1,0x11c);
    FUN_00028094(*param_1,0x110);
    FUN_00028094(*param_1,0x114);
    FUN_00028094(*param_1,0x104);
    if (*(int *)(iVar3 + uVar9 * 8) != 0) {
      FUN_00025fbc((*param_1 << 0xc) >> 0x18,*(char *)(param_2 + 4),extraout_r2);
    }
    *(undefined1 *)(iVar3 + uVar9 * 8 + 4) = 1;
    uVar6 = 0;
  }
  else {
    uVar6 = 8;
  }
  return uVar6;
}


// ==== 000282a8  FUN_000282a8  size=134

void FUN_000282a8(void)

{
  undefined4 *puVar1;
  
  if (*(int *)(DAT_00028330 + 0x110) != 0) {
    FUN_00028094(DAT_00028330,0x110);
    if (((int)((uint)*(byte *)((int)DAT_00028334 + 5) << 0x1d) < 0) &&
       ((code *)*DAT_00028334 != (code *)0x0)) {
      (*(code *)*DAT_00028334)(1);
    }
  }
  if (*(int *)(DAT_00028330 + 0x114) != 0) {
    FUN_00028094(DAT_00028330,0x114);
    if (((int)((uint)*(byte *)((int)DAT_00028334 + 5) << 0x1c) < 0) &&
       ((code *)*DAT_00028334 != (code *)0x0)) {
      (*(code *)*DAT_00028334)(2);
    }
  }
  if (*(int *)(DAT_00028330 + 0x11c) != 0) {
    FUN_00028094(DAT_00028330,0x11c);
    if (((*(byte *)((int)DAT_00028334 + 5) & 0x10) == 0) && ((code *)*DAT_00028334 != (code *)0x0))
    {
      (*(code *)*DAT_00028334)();
    }
  }
  if (*(int *)(DAT_00028330 + 0x104) != 0) {
    FUN_00028094(DAT_00028330,0x104);
    puVar1 = DAT_00028334;
    *(undefined1 *)(DAT_00028334 + 1) = 1;
    if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0002832a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(3);
      return;
    }
  }
  return;
}


// ==== 0002833c  FUN_0002833c  size=48

void FUN_0002833c(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_0002836c;
  if (*(char *)(param_1 * 0xc + DAT_0002836c + 6) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00028374,DAT_00028370,0x99);
  }
  *DAT_00028378 = (char)param_1;
  while (uVar2 = (uint)*(byte *)(param_1 * 0xc + iVar1 + 5), uVar2 != 0) {
    *(char *)(uVar2 * 0xc + iVar1 + 7) = (char)param_1;
    param_1 = uVar2;
  }
  return;
}


// ==== 0002837c  FUN_0002837c  size=50

undefined4 FUN_0002837c(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x70;
  }
  else {
    if (param_2 != 0) {
      if (param_1 == param_2) {
        uVar1 = 0;
      }
      else {
        do {
          param_1 = (uint)*(byte *)(param_1 * 0xc + DAT_000283b8 + 5);
          if (param_1 == 0) {
            return 0;
          }
        } while (param_2 != param_1);
        uVar1 = 1;
      }
      return uVar1;
    }
    uVar1 = 0x71;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000283b4,DAT_000283b0,uVar1);
}


// ==== 000283bc  FUN_000283bc  size=92

void FUN_000283bc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*DAT_00028418 == '\0') {
    uVar2 = 0xc1;
  }
  else {
    uVar3 = (uint)*DAT_00028424;
    if (uVar3 == param_1) {
      uVar2 = 0xc3;
    }
    else if (param_1 - 1 < 0xd) {
      iVar1 = FUN_0002837c(uVar3,param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0002837c(param_1,uVar3);
        if (iVar1 == 0) {
          *DAT_00028428 = (char)param_1;
          if ((code *)*DAT_0002842c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00028414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)*DAT_0002842c)(uVar3,param_1);
            return;
          }
          return;
        }
        uVar2 = 0xc9;
      }
      else {
        uVar2 = 199;
      }
    }
    else {
      uVar2 = 0xc5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00028420,DAT_0002841c,uVar2);
}


// ==== 00028430  FUN_00028430  size=262

void FUN_00028430(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  puVar3 = DAT_0002853c;
  pbVar2 = DAT_00028538;
  bVar1 = *DAT_00028538;
  *DAT_0002853c = 1;
  pbVar5 = DAT_00028544;
  iVar4 = DAT_00028540;
  uVar11 = (uint)bVar1;
  if (bVar1 - 1 < 0xd) {
    do {
      uVar8 = uVar11;
      bVar1 = *(byte *)(uVar8 * 0xc + DAT_00028540 + 5);
      uVar11 = (uint)bVar1;
    } while (bVar1 != 0);
    *DAT_00028544 = bVar1;
    while ((uVar11 = (uint)*pbVar5, (uVar8 - 1 & 0xff) < 0xd && (uVar11 == 0))) {
      iVar10 = uVar8 * 0xc + iVar4;
      (**(code **)(iVar10 + 8))(param_1);
      uVar8 = (uint)*(byte *)(iVar10 + 7);
    }
    *puVar3 = 0;
    if (0xc < uVar11 - 1) {
      return;
    }
    uVar8 = (uint)*pbVar2;
    if (uVar8 == uVar11) {
      uVar7 = 0x88;
    }
    else {
      bVar1 = *(byte *)(uVar8 * 0xc + iVar4 + 5);
      while ((uVar9 = (uint)bVar1, uVar9 != 0 && (iVar10 = FUN_0002837c(uVar11,uVar9), iVar10 == 0))
            ) {
        bVar1 = *(byte *)(uVar9 * 0xc + iVar4 + 5);
      }
      while (uVar8 != uVar9) {
        iVar10 = uVar8 * 0xc + iVar4;
        (**(code **)(iVar10 + 8))(0xfffffffe);
        uVar8 = (uint)*(byte *)(iVar10 + 5);
      }
      uVar9 = (uint)*pbVar5;
      uVar11 = uVar9;
      if (uVar9 - 1 < 0xd) {
        do {
          uVar6 = uVar11;
          uVar11 = (uint)*(byte *)(uVar6 * 0xc + iVar4 + 6);
        } while (uVar11 != 0);
        FUN_0002833c(uVar6);
        if (uVar8 - 1 < 0xd) {
          uVar11 = (uint)*(byte *)(uVar8 * 0xc + iVar4 + 7);
        }
        else {
          do {
            uVar11 = uVar9;
            uVar9 = (uint)*(byte *)(uVar11 * 0xc + iVar4 + 5);
          } while (uVar9 != 0);
        }
        while ((uVar11 - 1 & 0xff) < 0xd) {
          iVar10 = uVar11 * 0xc + iVar4;
          (**(code **)(iVar10 + 8))(0xffffffff);
          uVar11 = (uint)*(byte *)(iVar10 + 7);
        }
        return;
      }
      uVar7 = 0x5c;
    }
  }
  else {
    uVar7 = 0x66;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002854c,DAT_00028548,uVar7);
}


// ==== 00028550  FUN_00028550  size=58

void FUN_00028550(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xab;
  }
  else {
    if ((param_1 - 1 & 0xff) < 0xd) {
      do {
        uVar1 = param_1;
        param_1 = (uint)*(byte *)(uVar1 * 0xc + DAT_00028594 + 6);
      } while (param_1 != 0);
      FUN_0002833c(uVar1);
      FUN_00028430(0xffffffff);
      return;
    }
    uVar2 = 0x5c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00028590,DAT_0002858c,uVar2);
}


// ==== 00028598  FUN_00028598  size=74

void FUN_00028598(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = 0xffffffff;
  do {
    iVar2 = iVar3 * 0x6c;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(DAT_000285e4 + iVar2) != *DAT_000285e8) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(uint *)(DAT_000285e4 + iVar2) < uVar1) {
        DataMemoryBarrier(0x1b);
        uVar1 = *(uint *)(DAT_000285e4 + iVar2);
        DataMemoryBarrier(0x1b);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x14);
  return;
}


// ==== 000285ec  FUN_000285ec  size=36

int FUN_000285ec(uint param_1)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return (param_1 % 0x14) * 0x6c + DAT_00028610;
}


// ==== 00028614  FUN_00028614  size=66

undefined4 FUN_00028614(undefined1 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar2 = DAT_00028658;
  bVar1 = *DAT_00028658;
  uVar4 = (uint)bVar1;
  uVar5 = uVar4 & 1;
  if ((bVar1 & 1) != 0) {
    if ((int)(uVar4 << 0x1e) < 0) {
      if ((int)(uVar4 << 0x1d) < 0) {
        return 0xffffffff;
      }
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
  }
  *param_1 = (char)uVar5;
  *pbVar2 = (byte)(1 << uVar5) | bVar1;
  uVar3 = FUN_00028598();
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(DAT_0002865c + (short)uVar5 * 4) = uVar3;
  DataMemoryBarrier(0x1b);
  return 0;
}


// ==== 00028734  FUN_00028734  size=34

int FUN_00028734(int param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  iVar1 = *(int *)(DAT_00028758 + param_1 * 4) - *DAT_0002875c;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00028760  FUN_00028760  size=226

undefined4 FUN_00028760(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  int extraout_r1;
  uint uVar9;
  uint *puVar10;
  
  iVar5 = FUN_00028734(param_1);
  iVar3 = DAT_00028844;
  if (iVar5 != 0) {
    DataMemoryBarrier(0x1b);
    iVar5 = (int)(short)param_1;
    puVar10 = (uint *)(DAT_00028844 + iVar5 * 4);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)FUN_000285ec(*(uint *)(DAT_00028844 + iVar5 * 4));
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (extraout_r1 != *piVar6) {
      uVar7 = FUN_00028598();
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(iVar3 + iVar5 * 4) = uVar7;
      DataMemoryBarrier(0x1b);
    }
    puVar4 = DAT_00028848;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(uint *)(iVar3 + iVar5 * 4) != *DAT_00028848) {
      bVar1 = *param_3;
      while( true ) {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        puVar8 = (uint *)FUN_000285ec(*puVar10);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*puVar8 == *puVar4) break;
        uVar9 = (uint)(byte)puVar8[1];
        if ((uint)bVar1 <= (uint)(byte)puVar8[1]) {
          uVar9 = (uint)bVar1;
        }
        FUN_00031348(param_2,(undefined1 *)((int)puVar8 + 5),uVar9);
        *param_3 = (byte)puVar8[1];
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar10);
          uVar9 = *puVar10;
          bVar2 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar2);
        *puVar10 = uVar9 + 1;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (uVar9 == *puVar8) {
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


// ==== 0002884c  FUN_0002884c  size=90

undefined4 FUN_0002884c(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined1 *extraout_r1;
  
  if ((param_3 & 0xff) < 0x14) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (0 < (int)(*DAT_000288a8 - param_3)) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      piVar1 = (int *)FUN_000285ec(*DAT_000288a8 + ~param_3);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*piVar1 != *DAT_000288ac) {
        *param_1 = (int)piVar1 + 5;
        *extraout_r1 = (char)piVar1[1];
        return 0;
      }
    }
  }
  return 0xffffffff;
}


// ==== 000288b0  FUN_000288b0  size=20

void FUN_000288b0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 * 0xc + DAT_000288c4 + 4);
  if (uVar1 != 0x21) {
    FUN_00028ff4(uVar1);
    return;
  }
  return;
}


// ==== 000288c8  FUN_000288c8  size=98

undefined4 FUN_000288c8(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == DAT_0002892c) {
    uVar1 = 0x10000000;
  }
  else if (param_1 < DAT_0002892c || param_1 == DAT_0002892c) {
    if (param_1 == DAT_00028930) {
      uVar1 = 0x4000000;
    }
    else if (param_1 == DAT_00028934) {
      uVar1 = 0x8000000;
    }
    else {
      if (param_1 != DAT_00028938) {
LAB_0002891a:
                    /* WARNING: Subroutine does not return */
        FUN_000243f8(DAT_0002894c,DAT_00028948,0xc1);
      }
      uVar1 = 0x2000000;
    }
  }
  else if (param_1 == DAT_0002893c) {
    uVar1 = 0x40000000;
  }
  else if (param_1 == DAT_00028940) {
    uVar1 = 0x80000000;
  }
  else {
    if (param_1 != DAT_00028944) goto LAB_0002891a;
    uVar1 = 0x20000000;
  }
  return uVar1;
}


// ==== 00028950  FUN_00028950  size=238

void FUN_00028950(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 local_20;
  int *piStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  piVar1 = DAT_00028a4c;
  if (param_1 != 0) {
    uVar5 = 0x1a2;
    local_20 = param_1;
    piStack_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    goto LAB_0002895a;
  }
  *DAT_00028a4c = 0x40004000;
  *(undefined1 *)((int)piVar1 + 5) = 0;
  *(undefined1 *)(piVar1 + 1) = 4;
  *(undefined1 *)((int)piVar1 + 6) = 1;
  piStack_1c = (int *)DAT_00028a50[1];
  local_18 = DAT_00028a50[2];
  local_14 = DAT_00028a50[3];
  local_20._3_1_ = (undefined1)((uint)*DAT_00028a50 >> 0x18);
  local_20 = CONCAT31(CONCAT21(CONCAT11(local_20._3_1_,(char)param_2[2]),(char)param_2[1]),
                      (char)*param_2);
  local_18 = FUN_000288c8(param_2[4]);
  switch((char)param_2[5]) {
  case '\0':
    break;
  case '\x01':
    local_14 = CONCAT31(local_14._1_3_,1);
    break;
  case '\x02':
    uVar6 = 2;
    goto LAB_000289c2;
  case '\x03':
    uVar6 = 3;
LAB_000289c2:
    local_14 = CONCAT31(local_14._1_3_,uVar6);
    break;
  default:
    uVar5 = 0x1cc;
    goto LAB_0002895a;
  }
  iVar3 = FUN_00026dac(DAT_00028a4c,(byte *)&local_20,0,0);
  if (param_2[0xc] == 0) {
    if (iVar3 == 0) {
      if (*(char *)((int)param_2 + 0x15) != '\0') {
        *(uint *)(*param_2 * 4 + 0x50000700) = *(uint *)(*param_2 * 4 + 0x50000700) | 0x300;
        *(uint *)(param_2[1] * 4 + 0x50000700) = *(uint *)(param_2[1] * 4 + 0x50000700) | 0x300;
      }
      piVar1 = DAT_00028a58;
      puVar2 = DAT_00028a54;
      uVar4 = param_2[3];
      iVar3 = param_2[4];
      *(int *)(DAT_00028a54 + 8) = iVar3;
      *puVar2 = 0;
      *piVar1 = iVar3;
      *(uint *)(puVar2 + 4) = uVar4;
      if (uVar4 != 0x21) {
        FUN_00028fcc(uVar4,piVar1,iVar3,puVar2);
        FUN_000288b0(0);
        if (*(char *)((int)param_2 + 0x15) != '\0') {
          *(uint *)(param_2[3] * 4 + 0x50000700) = *(uint *)(param_2[3] * 4 + 0x50000700) | 0x300;
        }
      }
      return;
    }
    uVar5 = 0x1ed;
  }
  else {
    uVar5 = 0x1da;
  }
LAB_0002895a:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00028a48,DAT_00028a44,uVar5);
}


// ==== 00028a5c  FUN_00028a5c  size=142

void FUN_00028a5c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00028a80,DAT_00028a7c,0x204);
  }
  FUN_000288b0(0);
  piVar2 = DAT_00028a84;
  iVar1 = DAT_00026f54;
  uVar4 = (uint)*(byte *)((int)DAT_00028a84 + 5);
  iVar5 = *(int *)(DAT_00026f54 + uVar4 * 0x24);
  if (iVar5 != 0) {
    *(int *)(DAT_00026f58 + (((uint)(int)(char)DAT_00028a84[1] >> 5) + 0x20) * 4) =
         1 << ((int)(char)DAT_00028a84[1] & 0x1fU);
  }
  iVar3 = *piVar2;
  if ((iVar5 != 0) &&
     (*(undefined4 *)(iVar3 + 0x308) = 0xffffffff, *(char *)(uVar4 * 0x24 + iVar1 + 0x1d) != '\0'))
  {
    *(undefined4 *)(iVar3 + 0x14) = 1;
    do {
    } while (*(int *)(iVar3 + 0x104) == 0);
    *(undefined1 *)(uVar4 * 0x24 + iVar1 + 0x1d) = 0;
  }
  *(undefined4 *)(iVar3 + 0x118) = 0;
  *(undefined4 *)(iVar3 + 0x500) = 0;
  *(undefined1 *)(uVar4 * 0x24 + iVar1 + 0x1c) = 0;
  return;
}


// ==== 00028ab4  FUN_00028ab4  size=204

undefined4 FUN_00028ab4(uint param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = DAT_00028b8c;
  iVar6 = DAT_00028b88;
  if ((param_2 == (uint *)0x0) || (param_3 == 0)) {
    uVar3 = 0x22e;
  }
  else if (param_1 < 9) {
    iVar4 = DAT_00028b88 + param_1 * 0xc;
    if (*(char *)(DAT_00028b88 + param_1 * 0xc) == '\0') {
      if (*DAT_00028b8c == 0) {
        uVar3 = 0x188;
      }
      else {
        FUN_000288b0(param_1);
        puVar2 = DAT_00028b90;
        iVar7 = *piVar1;
        uVar5 = *(uint *)(iVar4 + 8);
        if (iVar7 != 0) {
          if (uVar5 != *DAT_00028b90) {
            uVar3 = FUN_000288c8(uVar5);
            *(undefined4 *)(iVar7 + 0x524) = uVar3;
            *puVar2 = uVar5;
            FUN_00029aac(1);
          }
          uVar5 = *(uint *)(param_1 * 0xc + iVar6 + 4);
          if (uVar5 != 0x21) {
            FUN_0002901c(uVar5);
          }
          uVar3 = DAT_00028b94;
          piVar1 = DAT_00028b8c;
          iVar6 = 0;
          do {
            iVar4 = FUN_0002707c(piVar1,*param_2,(char)param_2[1],param_2[2],(char)param_2[3]);
            if (iVar4 != 0) {
              FUN_00025f64(iVar4,0x243,uVar3);
            }
            iVar6 = iVar6 + 1;
            param_2 = param_2 + 4;
          } while (param_3 != iVar6);
          FUN_000288b0(param_1);
          return 1;
        }
        uVar3 = 0x21f;
      }
    }
    else {
      uVar3 = 0x187;
    }
  }
  else {
    uVar3 = 0x185;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00028b84,DAT_00028b80,uVar3);
}


// ==== 00028b98  FUN_00028b98  size=36

void FUN_00028b98(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  
  uStack_14 = param_4;
  if (param_2 == 0) {
    uStack_14 = 0;
  }
  if (param_3 == 0) {
    param_4 = 0;
  }
  local_18 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  FUN_00028ab4(param_1,&local_18,1);
  return;
}


// ==== 00028bbc  FUN_00028bbc  size=42

void FUN_00028bbc(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_29;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_28 = &local_29;
  local_14 = 0;
  local_24 = 1;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  local_29 = param_2;
  uStack_10 = param_3;
  local_c = param_4;
  FUN_00028ab4(param_1,(uint *)&local_28,2);
  return;
}


// ==== 00028be6  FUN_00028be6  size=42

void FUN_00028be6(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_29;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_28 = &local_29;
  local_1c = 0;
  local_24 = 1;
  uStack_20 = 0;
  uStack_10 = 0;
  local_c = 0;
  local_29 = param_2;
  uStack_18 = param_3;
  local_14 = param_4;
  FUN_00028ab4(param_1,(uint *)&local_28,2);
  return;
}


// ==== 00028d94  FUN_00028d94  size=206

void FUN_00028d94(uint param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_20;
  uint *local_1c;
  uint local_18;
  undefined4 local_14;
  
  puVar1 = DAT_00028e6c;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  if (param_1 == 0) {
    if (param_2 == (uint *)0x0) {
      uVar3 = 0xca;
    }
    else {
      uVar4 = param_2[5];
      uVar5 = param_2[6];
      *DAT_00028e6c = 0;
      if (uVar4 == 0) {
        if (uVar5 != 0) {
          uVar3 = 0xd2;
          goto LAB_00028d9c;
        }
        *(undefined4 *)(puVar1 + 8) = DAT_00028e7c;
        uVar5 = DAT_00028e80;
      }
      else {
        if (uVar5 == 0) {
          uVar3 = 0xce;
          goto LAB_00028d9c;
        }
        *(uint *)(puVar1 + 8) = uVar4;
      }
      *(uint *)(puVar1 + 0xc) = uVar5;
      puVar1[0x15] = 0;
      uVar5 = param_2[4];
      if (param_2[4] == 0) {
        uVar5 = DAT_00028e84;
      }
      *(uint *)(puVar1 + 4) = uVar5;
      local_20 = *param_2;
      local_1c = (uint *)param_2[1];
      local_18 = param_2[2];
      local_14 = CONCAT31((int3)((uint)*(undefined4 *)(DAT_00028e70 + 0xc) >> 8),6);
      iVar2 = FUN_00027184(DAT_00028e78,&local_20,DAT_00028e74,DAT_00028e6c);
      if (iVar2 == 0) {
        FUN_000272bc(DAT_00028e78);
        if ((char)param_2[3] != '\0') {
          iVar2 = *param_2 * 4;
          if (*(char *)((int)param_2 + 0xd) == '\0') {
            uVar5 = *(uint *)(iVar2 + 0x50000700) | 0x700;
          }
          else {
            uVar5 = *(uint *)(iVar2 + 0x50000700) & 0xfffff8ff | 0x100;
          }
          *(uint *)(iVar2 + 0x50000700) = uVar5;
          *(uint *)(param_2[1] * 4 + 0x50000700) = *(uint *)(param_2[1] * 4 + 0x50000700) | 0x700;
        }
        uVar5 = param_2[7];
        *(uint *)(puVar1 + 0x10) = uVar5;
        if ((uVar5 == 0) || ((*(int *)(uVar5 + 4) != 0 && (*(int *)(uVar5 + 8) != 0)))) {
          return;
        }
        uVar3 = 0xfe;
      }
      else {
        uVar3 = 0xe7;
      }
    }
  }
  else {
    uVar3 = 0xc9;
  }
LAB_00028d9c:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00028e68,DAT_00028e64,uVar3);
}


// ==== 00028e88  FUN_00028e88  size=44

void FUN_00028e88(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00028eb8,DAT_00028eb4,0x104);
  }
  FUN_000272dc((int *)DAT_00028ebc);
  FUN_0002730c(DAT_00028ebc);
  FUN_0003135e(DAT_00028ec0,0,0x24);
  return;
}


// ==== 00028fcc  FUN_00028fcc  size=32

void FUN_00028fcc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00028ff0,DAT_00028fec,0x1b);
  }
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 3;
  return;
}


// ==== 00028ff4  FUN_00028ff4  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00028ff4(uint param_1)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00029018,DAT_00029014,0x30);
  }
  _DAT_50000508 = 1 << (param_1 & 0xff);
  return;
}


// ==== 0002901c  FUN_0002901c  size=32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002901c(uint param_1)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00029040,DAT_0002903c,0x37);
  }
  _DAT_5000050c = 1 << (param_1 & 0xff);
  return;
}


// ==== 00029044  FUN_00029044  size=40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00029044(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0x20) {
    iVar2 = 1 << (param_1 & 0xff);
    iVar1 = iVar2;
    if (param_2 == 0) {
      iVar1 = _DAT_50000508;
      _DAT_5000050c = iVar2;
    }
    _DAT_50000508 = iVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00029070,DAT_0002906c,0x45);
}


// ==== 00029074  FUN_00029074  size=36

void FUN_00029074(uint param_1,int param_2)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002909c,DAT_00029098,0x4c);
  }
  *(uint *)((param_1 + 0x1c0) * 4 + 0x50000000) = (uint)*(byte *)(DAT_000290a0 + param_2) << 2;
  return;
}


// ==== 000290a4  FUN_000290a4  size=34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000290a4(uint param_1)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000290cc,DAT_000290c8,0x53);
  }
  return _DAT_50000510 >> (param_1 & 0xff) & 1;
}


// ==== 000290d0  FUN_000290d0  size=32

void FUN_000290d0(uint param_1)

{
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_000290f4,DAT_000290f0,100);
  }
  *(undefined4 *)((param_1 + 0x1c0) * 4 + 0x50000000) = 2;
  return;
}


// ==== 000290f8  FUN_000290f8  size=46

void FUN_000290f8(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  FUN_000290d0(param_1);
  if (param_3 == 0) {
    uVar1 = 0x20000;
  }
  else {
    uVar1 = 0x30000;
  }
  *(uint *)((param_1 + 0x1c0) * 4 + 0x50000000) =
       uVar1 | (uint)*(byte *)(DAT_00029128 + param_2) << 2;
  return;
}


// ==== 00029144  FUN_00029144  size=162

void FUN_00029144(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint3 local_1c;
  undefined1 local_19;
  undefined4 uStack_18;
  
  pcVar2 = DAT_000291f4;
  iVar1 = DAT_000291f0;
  _local_1c = param_2;
  uStack_18 = param_3;
  if (*param_1 < 0x20) {
    if (*(char *)(DAT_000291f0 + *param_1 * 0xc) == '\0') {
      if (*DAT_000291f4 == '\0') {
        cVar3 = FUN_000260b4();
        if (cVar3 == '\0') {
          FUN_0002605c();
        }
        *pcVar2 = '\x01';
      }
      cVar3 = (char)param_1[1];
      if (cVar3 == '\x01') {
        uVar7 = 2;
      }
      else if (cVar3 == '\0') {
        uVar7 = 1;
      }
      else {
        if (cVar3 != '\x02') {
          uVar5 = 0x40;
          goto LAB_00029150;
        }
        uVar7 = 3;
      }
      if ((undefined1 *)param_1[3] == (undefined1 *)0x0) {
        uVar8 = 1;
      }
      else {
        uVar8 = *(undefined1 *)param_1[3];
      }
      FUN_00029074(*param_1,(uint)*(byte *)((int)param_1 + 5));
      _local_1c = CONCAT13(uVar8,(uint3)CONCAT11(*(undefined1 *)
                                                  (DAT_000291f8 + (uint)*(byte *)((int)param_1 + 5))
                                                 ,uVar7));
      iVar4 = FUN_0002621c(*param_1,(byte *)&local_1c,DAT_000291fc);
      if (iVar4 == 0) {
        uVar6 = *param_1;
        iVar4 = iVar1 + uVar6 * 0xc;
        *(uint *)(iVar4 + 4) = param_1[2];
        *(uint *)(iVar4 + 8) = param_1[4];
        *(undefined1 *)(iVar1 + uVar6 * 0xc) = 1;
        return;
      }
      uVar5 = 0x52;
    }
    else {
      uVar5 = 0x2e;
    }
  }
  else {
    uVar5 = 0x2d;
  }
LAB_00029150:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000291ec,DAT_000291e8,uVar5);
}


// ==== 00029200  FUN_00029200  size=42

void FUN_00029200(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_00029234;
  if (0x1f < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00029230,DAT_0002922c,0x61);
  }
  iVar2 = param_1 * 0xc;
  iVar3 = DAT_00029234 + iVar2;
  if (*(char *)(DAT_00029234 + iVar2) != '\0') {
    FUN_000263ac(param_1);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar1 + iVar2) = 0;
  }
  return;
}


// ==== 00029250  FUN_00029250  size=38

void FUN_00029250(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00029144(param_1,param_2,param_3);
  FUN_000262e0(*param_1);
  return;
}


// ==== 00029360  FUN_00029360  size=70

void FUN_00029360(uint param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((param_1 < 2) && (*(int *)(DAT_000293a8 + param_1 * 8) != 0)) {
    if (*(char *)(DAT_000293b4 + param_1 * 0x70) == '\0') {
      uVar2 = 0xbe;
    }
    else {
      lVar1 = (ulonglong)param_2 * (ulonglong)*(uint *)(DAT_000293b4 + param_1 * 0x70 + 4);
      if (lVar1 == 0) {
        uVar2 = 0xc1;
      }
      else {
        if ((int)((ulonglong)lVar1 >> 0x20) == 0) {
          return;
        }
        uVar2 = 0xc2;
      }
    }
  }
  else {
    uVar2 = 0xbd;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000293b0,DAT_000293ac,uVar2);
}


// ==== 000293b8  FUN_000293b8  size=146

void FUN_000293b8(undefined1 *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_18;
  
  iVar1 = DAT_00029458;
  iVar2 = DAT_0002944c;
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if ((param_1 < (undefined1 *)0x2) && (*(int *)(DAT_0002944c + (int)param_1 * 8) != 0)) {
    if (param_2 == (undefined1 *)0x0) {
      uVar3 = 0xc9;
    }
    else {
      iVar4 = (int)param_1 * 0x70;
      iVar5 = DAT_00029458 + iVar4;
      if (*(char *)(DAT_00029458 + iVar4) == '\0') {
        *(uint *)(iVar5 + 4) = *(uint *)(DAT_0002945c + (uint)(byte)param_2[1] * 4) / DAT_00029468;
        *(undefined1 *)(iVar5 + 8) = param_2[2];
        if ((byte)param_2[1] < 10) {
          local_20._2_2_ = (undefined2)((uint)param_1 >> 0x10);
          local_20._0_2_ = (ushort)(byte)param_2[1];
          if ((byte)param_2[2] < 4) {
            local_20 = (undefined1 *)
                       CONCAT13(*param_2,CONCAT12(*(undefined1 *)
                                                   (DAT_00029460 + (uint)(byte)param_2[2]),
                                                  (ushort)local_20));
            local_1c = param_1;
            iVar2 = FUN_000277dc((int *)(iVar2 + (int)param_1 * 8),(byte *)&local_20,DAT_00029464);
            if (iVar2 == 0) {
              *(undefined1 *)(iVar5 + 0x6c) = 0;
              *(undefined1 *)(iVar1 + iVar4) = 1;
              return;
            }
            uVar3 = 0xd9;
          }
          else {
            uVar3 = 0x72;
          }
        }
        else {
          uVar3 = 0x6a;
        }
      }
      else {
        uVar3 = 0xca;
      }
    }
  }
  else {
    uVar3 = 200;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00029454,DAT_00029450,uVar3);
}


// ==== 0002946c  FUN_0002946c  size=80

void FUN_0002946c(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 < 2) && (*(int *)(DAT_000294bc + param_1 * 8) != 0)) {
    iVar3 = DAT_000294c8 + param_1 * 0x70;
    if (*(char *)(DAT_000294c8 + param_1 * 0x70) != '\0') {
      piVar2 = (int *)(DAT_000294bc + param_1 * 8);
      FUN_0002791c(piVar2);
      FUN_00027888(piVar2);
      if (*(char *)(iVar3 + 0x6c) != '\0') {
        FUN_00026d54((uint)*(byte *)(iVar3 + 0x6d));
        return;
      }
      return;
    }
    uVar1 = 0x111;
  }
  else {
    uVar1 = 0x110;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000294c4,DAT_000294c0,uVar1);
}


// ==== 000294cc  FUN_000294cc  size=72

void FUN_000294cc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00029514;
  if ((param_1 < 2) && (*(int *)(DAT_00029514 + param_1 * 8) != 0)) {
    iVar3 = DAT_00029520 + param_1 * 0x70;
    if (*(char *)(DAT_00029520 + param_1 * 0x70) != '\0') {
      if (*(char *)(iVar3 + 0x6c) != '\0') {
        FUN_00026d80((uint)*(byte *)(iVar3 + 0x6d));
      }
      FUN_000278a4((int *)(iVar1 + param_1 * 8));
      return;
    }
    uVar2 = 0x11c;
  }
  else {
    uVar2 = 0x11b;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002951c,DAT_00029518,uVar2);
}


// ==== 00029524  FUN_00029524  size=200

void FUN_00029524(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = DAT_000295c8;
  switch(*(undefined1 *)(param_2 * 0x18 + param_1 * 0x70 + DAT_000295c8 + 0xc)) {
  case 0:
    uVar3 = 0x13a;
    break;
  case 1:
    iVar4 = param_2 * 0x18 + param_1 * 0x70;
    iVar6 = DAT_000295c8 + iVar4;
    FUN_00026d54((uint)*(byte *)(iVar6 + 0xd));
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar6 + 0x18); iVar5 = iVar5 + 1) {
      FUN_000261b8(*(int *)(iVar4 + iVar5 * 4 + iVar1 + 0x10));
    }
  case 2:
    piVar2 = (int *)(DAT_000295cc + param_1 * 8);
    *(undefined4 *)(*piVar2 + ((param_2 + 0x50) * 4 & 0xffff)) = 0;
    *(int *)(*piVar2 + 0x304) = 0x10000 << (param_2 & 0xff);
    return;
  case 3:
    iVar4 = param_2 * 0x18 + param_1 * 0x70;
    iVar6 = DAT_000295c8 + iVar4;
    FUN_00026d54((uint)*(byte *)(iVar6 + 0xd));
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar6 + 0x18); iVar5 = iVar5 + 1) {
      FUN_000262e0(*(uint *)(iVar4 + iVar5 * 4 + iVar1 + 0x10));
    }
    return;
  default:
    uVar3 = 0x13c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000295d4,DAT_000295d0,uVar3);
}


// ==== 000295d8  FUN_000295d8  size=134

void FUN_000295d8(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00029650;
  iVar4 = param_2 * 0x18 + param_1 * 0x70;
  iVar3 = DAT_00029650 + iVar4;
  cVar1 = *(char *)(iVar3 + 0xc);
  if (cVar1 == '\x02') {
LAB_0002794c:
    *(int *)(*(int *)(DAT_00029654 + param_1 * 8) + 0x308) = 0x10000 << (param_2 & 0xff);
    return;
  }
  if (cVar1 == '\x03') {
    FUN_00026d80((uint)*(byte *)(iVar3 + 0xd));
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar3 + 0x18); iVar5 = iVar5 + 1) {
      FUN_00026368(*(int *)(iVar4 + iVar5 * 4 + iVar2 + 0x10));
    }
  }
  else if (cVar1 == '\x01') {
    FUN_00026d80((uint)*(byte *)(iVar3 + 0xd));
    for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar3 + 0x18); iVar5 = iVar5 + 1) {
      FUN_000261dc(*(int *)(iVar4 + iVar5 * 4 + iVar2 + 0x10));
    }
    goto LAB_0002794c;
  }
  return;
}


// ==== 00029658  FUN_00029658  size=16

void FUN_00029658(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(DAT_00029668 + param_1 * 8) + (param_2 + 0x150) * 4) = param_3;
  return;
}


// ==== 0002966c  FUN_0002966c  size=230

void FUN_0002966c(int param_1,int param_2,uint param_3,int param_4,byte param_5,undefined4 param_6,
                 undefined4 param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_24 [3];
  undefined1 local_21;
  uint uStack_20;
  
  iVar3 = DAT_00029754;
  iVar4 = param_2 * 0x18 + param_1 * 0x70 + DAT_00029754;
  _local_24 = param_2;
  uStack_20 = param_3;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    iVar6 = param_2 * 0x18 + 0x18 + param_1 * 0x70 + DAT_00029754;
    *(undefined4 *)(iVar6 + 4) = param_6;
    *(undefined4 *)(iVar6 + 8) = param_7;
    *(undefined1 *)(iVar4 + 0x18) = 1;
    *(uint *)(iVar4 + 0x10) = param_3;
    *(undefined1 *)(iVar4 + 0xc) = 3;
    cVar2 = FUN_000260b4();
    if ((cVar2 == '\0') && (iVar4 = FUN_0002605c(), iVar4 != 0)) {
      uVar5 = 0x178;
    }
    else {
      FUN_00026c40();
      _local_24 = CONCAT13(1,CONCAT12(0,CONCAT11(*(undefined1 *)(DAT_00029764 + (uint)param_5),
                                                 *(undefined1 *)(DAT_00029760 + param_4))));
      iVar4 = FUN_0002621c(param_3,local_24,DAT_00029768);
      if (iVar4 == 0) {
        iVar4 = FUN_00026c54((byte *)(param_2 * 0x18 + 0xd + param_1 * 0x70 + iVar3));
        if (iVar4 == 0) {
          bVar1 = *(byte *)(param_2 * 0x18 + param_1 * 0x70 + iVar3 + 0xd);
          iVar3 = FUN_000263f4(param_3);
          iVar3 = FUN_00026ce4((uint)bVar1,iVar3,
                               *(int *)(DAT_0002976c + param_1 * 8) + ((param_2 + 0x10) * 4 & 0xffU)
                              );
          if (iVar3 == 0) {
            return;
          }
          uVar5 = 0x18e;
        }
        else {
          uVar5 = 0x188;
        }
      }
      else {
        uVar5 = 0x185;
      }
    }
  }
  else {
    uVar5 = 0x16f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002975c,DAT_00029758,uVar5);
}


// ==== 00029770  FUN_00029770  size=212

void FUN_00029770(int param_1,int param_2,uint param_3,undefined1 param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_24;
  uint uStack_20;
  
  iVar3 = DAT_00029844;
  iVar4 = param_2 * 0x18 + param_1 * 0x70 + DAT_00029844;
  local_24 = param_2;
  uStack_20 = param_3;
  if (*(char *)(iVar4 + 0xc) == '\0') {
    iVar6 = param_2 * 0x18 + 0x18 + param_1 * 0x70 + DAT_00029844;
    *(undefined4 *)(iVar6 + 4) = param_6;
    *(undefined1 *)(iVar4 + 0xc) = 1;
    *(uint *)(iVar4 + 0x10) = param_3;
    *(undefined1 *)(iVar4 + 0x18) = 1;
    *(undefined4 *)(iVar6 + 8) = param_7;
    cVar2 = FUN_000260b4();
    if ((cVar2 == '\0') && (iVar4 = FUN_0002605c(), iVar4 != 0)) {
      uVar5 = 0x19f;
    }
    else {
      FUN_00026c40();
      local_24._0_3_ = CONCAT12(1,CONCAT11(param_4,*(undefined1 *)(DAT_00029850 + (uint)param_5)));
      FUN_000260c8(param_3,(byte *)&local_24);
      iVar4 = FUN_00026c54((byte *)(param_2 * 0x18 + 0xd + param_1 * 0x70 + iVar3));
      if (iVar4 == 0) {
        iVar4 = *(int *)(DAT_00029854 + param_1 * 8);
        bVar1 = *(byte *)(param_2 * 0x18 + param_1 * 0x70 + iVar3 + 0xd);
        iVar3 = FUN_00026200(param_3);
        iVar3 = FUN_00026ce4((uint)bVar1,iVar4 + (param_2 + 0x50) * 4,iVar3);
        if (iVar3 == 0) {
          return;
        }
        uVar5 = 0x1b3;
      }
      else {
        uVar5 = 0x1ad;
      }
    }
  }
  else {
    uVar5 = 0x196;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002984c,DAT_00029848,uVar5);
}


// ==== 00029858  FUN_00029858  size=132

void FUN_00029858(int param_1,int param_2,uint param_3,undefined1 param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_1c;
  uint uStack_18;
  
  iVar2 = DAT_000298dc;
  iVar4 = param_2 * 0x18 + param_1 * 0x70 + DAT_000298dc;
  local_1c = param_2;
  uStack_18 = param_3;
  if (*(char *)(iVar4 + 0xc) == '\x01') {
    bVar1 = *(byte *)(iVar4 + 0x18);
    if (bVar1 < 2) {
      *(byte *)(iVar4 + 0x18) = bVar1 + 1;
      *(uint *)(iVar2 + (param_2 * 6 + param_1 * 0x1c + (uint)bVar1) * 4 + 0x10) = param_3;
      local_1c._3_1_ = (undefined1)((uint)param_2 >> 0x18);
      local_1c._0_3_ = CONCAT12(1,CONCAT11(param_4,*(undefined1 *)(DAT_000298e8 + (uint)param_5)));
      FUN_000260c8(param_3,(byte *)&local_1c);
      bVar1 = *(byte *)(iVar4 + 0xd);
      iVar2 = FUN_00026200(param_3);
      iVar2 = FUN_00026d24((uint)bVar1,iVar2);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = 0x1c8;
    }
    else {
      uVar3 = 0x1bb;
    }
  }
  else {
    uVar3 = 0x1ba;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_000298e4,DAT_000298e0,uVar3);
}


// ==== 000298ec  FUN_000298ec  size=50

void FUN_000298ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x18 + param_1 * 0x70 + DAT_00029920;
  if (*(char *)(iVar2 + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00029928,DAT_00029924,0x1cf);
  }
  iVar1 = param_2 * 0x18 + param_1 * 0x70 + DAT_00029920;
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined1 *)(iVar2 + 0xc) = 2;
  return;
}


// ==== 0002992c  FUN_0002992c  size=136

void FUN_0002992c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_000299b4;
  FUN_000295d8(param_1,param_2);
  iVar3 = param_2 * 0x18 + param_1 * 0x70;
  iVar2 = iVar1 + iVar3;
  if (*(char *)(iVar2 + 0xc) == '\x01') {
    for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar2 + 0x18); iVar4 = iVar4 + 1) {
      FUN_00026174(*(int *)(iVar3 + iVar4 * 4 + iVar1 + 0x10));
    }
  }
  else {
    if (*(char *)(iVar2 + 0xc) != '\x03') goto LAB_00029982;
    for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar2 + 0x18); iVar4 = iVar4 + 1) {
      FUN_000263ac(*(int *)(iVar3 + iVar4 * 4 + iVar1 + 0x10));
    }
  }
  FUN_00026cac((uint)*(byte *)(iVar2 + 0xd));
LAB_00029982:
  *(undefined1 *)(param_2 * 0x18 + param_1 * 0x70 + iVar1 + 0xc) = 0;
  *(undefined4 *)(param_2 * 0x18 + param_1 * 0x70 + iVar1 + 0x1c) = 0;
  return;
}


// ==== 00029aac  FUN_00029aac  size=142

void FUN_00029aac(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 1000;
  if (iVar1 != 0) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
  }
  return;
}


// ==== 00029ac2  FUN_00029ac2  size=34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00029ac2(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((uint)(_DAT_10000110 << 10) <= param_1) {
    uVar2 = param_1 + 0xefffef80;
    uVar3 = uVar2;
    if (0x7f < uVar2) {
      uVar3 = 0;
    }
    uVar1 = (undefined1)uVar3;
    if (uVar2 < 0x80) {
      uVar1 = 1;
    }
    return (bool)uVar1;
  }
  return true;
}


// ==== 00029ae4  FUN_00029ae4  size=24

bool FUN_00029ae4(uint param_1)

{
  bool bVar1;
  int extraout_r1;
  int extraout_r2;
  
  bVar1 = FUN_00029ac2(param_1);
  if (bVar1) {
    bVar1 = FUN_00029ac2(extraout_r2 + extraout_r1 + -1);
  }
  return bVar1;
}


// ==== 00029afc  FUN_00029afc  size=48

void FUN_00029afc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  for (; param_3 != 0; param_3 = param_3 - uVar2) {
    uVar2 = param_3;
    if (0x7f < param_3) {
      uVar2 = 0x80;
    }
    FUN_00026c00(iVar1 * 4 + param_1,(undefined4 *)(param_2 + iVar1 * 4),uVar2);
    iVar1 = iVar1 + uVar2;
  }
  return;
}


// ==== 00029b2c  FUN_00029b2c  size=20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00029b2c(uint param_1)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_1 < (uint)(_DAT_10000110 << 10);
  if (bVar2) {
    param_1 = 1;
  }
  uVar1 = (undefined1)param_1;
  if (!bVar2) {
    uVar1 = 0;
  }
  return (bool)uVar1;
}


// ==== 00029b40  FUN_00029b40  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00029b40(uint param_1)

{
  if ((param_1 & _DAT_10000010 - 1U) != 0) {
    return param_1 == DAT_00029b5c;
  }
  return true;
}


// ==== 00029b60  FUN_00029b60  size=122

undefined4 FUN_00029b60(uint param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = FUN_00029ae4(param_1);
  if (bVar1) {
    uVar6 = -param_1 & 3;
    if (param_3 <= (-param_1 & 3)) {
      uVar6 = param_3;
    }
    uVar5 = param_1 + param_3 & 3;
    if (param_3 < uVar6 + uVar5) {
      uVar5 = 0;
    }
    uVar3 = (param_3 - uVar6) - uVar5;
    uVar7 = uVar3 >> 2;
    if (uVar6 != 0) {
      FUN_00026be4(param_1,param_2,uVar6);
    }
    if (uVar7 != 0) {
      FUN_00029afc(param_1 + uVar6,(int)(param_2 + uVar6),uVar7);
    }
    if (uVar5 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = (uVar3 & 0xfffffffc) + uVar6;
      FUN_00026be4(param_1 + iVar4,param_2 + iVar4,uVar5);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00029bda  FUN_00029bda  size=36

bool FUN_00029bda(uint param_1)

{
  char cVar1;
  bool bVar2;
  int extraout_r1;
  char *extraout_r2;
  char *pcVar3;
  
  bVar2 = FUN_00029ac2(param_1);
  if (bVar2) {
    pcVar3 = extraout_r2;
    do {
      if (extraout_r2 + extraout_r1 <= pcVar3) {
        return bVar2;
      }
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 == -1);
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00029c00  FUN_00029c00  size=40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00029c00(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *extraout_r1;
  uint extraout_r2;
  undefined4 uVar2;
  
  uVar2 = _DAT_10000010;
  if (param_1 != 0) {
    bVar1 = FUN_00029ac2(param_1);
    if (!bVar1) {
      return 0xffffffff;
    }
    param_2 = extraout_r1;
    uVar2 = _DAT_10000010;
    if (DAT_00029c28 < extraout_r2) {
      uVar2 = 0x80;
    }
  }
  *param_2 = uVar2;
  return 0;
}


// ==== 00029c2c  FUN_00029c2c  size=82

bool FUN_00029c2c(int *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint local_14;
  undefined4 uStack_10;
  
  local_14 = param_2;
  uStack_10 = param_3;
  bVar1 = FUN_00029ac2((uint)param_1);
  if (bVar1) {
    bVar1 = FUN_00029b40((uint)param_1);
    if (bVar1) {
      local_14 = 0;
      FUN_00029c00((uint)param_1,&local_14);
      piVar4 = (int *)((local_14 & 0xfffffffc) + (int)param_1);
      do {
        if (piVar4 <= param_1) {
          return bVar1;
        }
        iVar3 = *param_1;
        param_1 = param_1 + 1;
      } while (iVar3 == -1);
      return false;
    }
    uVar2 = 0xd0;
  }
  else {
    uVar2 = 0xcf;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00029c84,DAT_00029c80,uVar2);
}


// ==== 00029c88  FUN_00029c88  size=54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00029c88(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 extraout_r2;
  
  bVar1 = FUN_00029ac2((uint)param_1);
  if (bVar1) {
    bVar1 = FUN_00029c2c(param_1,extraout_r1,extraout_r2);
    if (!bVar1) {
      if ((int *)(_DAT_10000110 << 10) <= param_1) {
        return 0xfffffffe;
      }
      FUN_00026b6c(param_1);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00029cbe  FUN_00029cbe  size=60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00029cbe(uint param_1,int *param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = FUN_00029ac2(param_1);
  if (bVar1) {
    bVar1 = FUN_00029ae4(param_1);
    if (bVar1) {
      *param_2 = param_1 + _DAT_10000010;
      if (param_3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        *param_3 = _DAT_10000010;
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


// ==== 00029d60  FUN_00029d60  size=300

void FUN_00029d60(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_30 [3];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10;
  byte local_f;
  undefined4 local_c;
  
  if (param_1 != 0) {
    uVar3 = 0x81;
    goto LAB_00029d68;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0x82;
    goto LAB_00029d68;
  }
  bVar1 = *(byte *)(param_2 + 3);
  if (1 < bVar1) {
    uVar3 = 0x83;
    goto LAB_00029d68;
  }
  *DAT_00029e94 = param_2[4];
  local_f = bVar1 & 1;
  local_20 = param_2[1];
  uVar4 = param_2[2];
  local_1c = *param_2;
  local_18 = 0xff;
  uStack_14 = 0xff;
  local_10 = 0;
  if (uVar4 == 0x9600) {
    uVar3 = 0x9d0000;
  }
  else if (uVar4 < 0x9601) {
    uVar3 = DAT_00029eb0;
    if (uVar4 != 0x2580) {
      if (uVar4 < 0x2581) {
        if (uVar4 == 0x960) {
          uVar3 = 0x9d000;
        }
        else {
          uVar3 = DAT_00029ec0;
          if (uVar4 != 0x12c0) {
            if (uVar4 != 0x4b0) goto LAB_00029e10;
            uVar3 = 0x4f000;
          }
        }
      }
      else {
        uVar3 = DAT_00029eb4;
        if (((uVar4 != 0x4b00) && (uVar3 = DAT_00029eb8, uVar4 != 0x7080)) &&
           (uVar3 = DAT_00029e98, uVar4 != 0x3840)) goto LAB_00029e10;
      }
    }
  }
  else if (uVar4 == 0x38400) {
    uVar3 = 0x3b00000;
  }
  else if (uVar4 < 0x38401) {
    uVar3 = DAT_00029ebc;
    if (uVar4 != 0x12c00) {
      if (uVar4 == 0x1c200) {
        uVar3 = 0x1d60000;
      }
      else {
        if (uVar4 != 0xe100) goto LAB_00029e10;
        uVar3 = 0xeb0000;
      }
    }
  }
  else if (uVar4 == 0x70800) {
    uVar3 = 0x7400000;
  }
  else if (uVar4 < 0x70801) {
    if (uVar4 != DAT_00029e9c) {
LAB_00029e10:
      uVar3 = 0x4c;
      local_10 = 0;
      goto LAB_00029d68;
    }
    uVar3 = 0x4000000;
  }
  else if (uVar4 == 0xe1000) {
    uVar3 = 0xf000000;
  }
  else {
    if (uVar4 != DAT_00029ea0) goto LAB_00029e10;
    uVar3 = 0x10000000;
  }
  local_30[0] = DAT_00029ea4;
  local_30[1] = 0x80;
  local_30[2] = DAT_00029ea8;
  local_24 = 0x100;
  local_c = uVar3;
  iVar2 = FUN_00027a40(&local_20,local_30,DAT_00029eac,6);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = 0x94;
LAB_00029d68:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_00029e90,DAT_00029e8c,uVar3);
}


// ==== 00029f30  FUN_00029f30  size=128

undefined4 FUN_00029f30(int param_1,byte *param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_c;
  
  do {
    ExclusiveAccess(DAT_00029fb0);
    cVar1 = *DAT_00029fb0;
    bVar2 = (bool)hasExclusiveAccess(DAT_00029fb0);
  } while (!bVar2);
  *DAT_00029fb0 = '\x01';
  if (cVar1 == '\0') {
    local_c = param_2;
    if (param_1 == 0) {
      if (param_2 == (byte *)0x0) {
        uVar6 = 0x84;
      }
      else if (*(int *)(param_2 + 4) == 0) {
        uVar6 = 0x85;
      }
      else {
        *DAT_00029fbc = *(int *)(param_2 + 4);
        iVar4 = DAT_00029fc8;
        uVar3 = *(undefined2 *)param_2;
        *DAT_00029fc4 = *(undefined4 *)(DAT_00029fc0 + (uint)*param_2 * 4);
        local_c = (byte *)(uint)CONCAT12(6,uVar3);
        iVar5 = FUN_0002686c((byte *)&local_c,iVar4);
        iVar4 = DAT_00029fcc;
        if (iVar5 == 0) {
          iVar5 = 0;
          do {
            *(undefined1 *)(iVar5 + iVar4) = 8;
            iVar5 = iVar5 + 1;
          } while (iVar5 != 10);
          return 0;
        }
        uVar6 = 0x92;
      }
    }
    else {
      uVar6 = 0x83;
    }
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_00029fb8,DAT_00029fb4,uVar6);
  }
  return 0xffffffff;
}


// ==== 00029fec  FUN_00029fec  size=214

void FUN_00029fec(int param_1,char *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  
  iVar1 = DAT_0002a0d4;
  local_18 = param_3;
  local_14 = param_4;
  if (*DAT_0002a0c4 == '\0') {
    uVar3 = 0xa4;
    local_1c = param_2;
  }
  else {
    if (*param_2 == '\0') {
      uVar4 = 600;
    }
    else {
      uVar4 = *DAT_0002a0d0 >> 2;
    }
    uVar7 = *(uint *)(param_2 + 4);
    uVar5 = 0;
    local_1c = (char *)((uint)param_2 & 0xffff0000);
    if (uVar4 >> 2 < uVar7) {
      if (uVar4 >> 1 < uVar7) {
        if (uVar4 < uVar7) {
          if (uVar4 * 2 < uVar7) {
            if (uVar4 * 3 < uVar7) {
              if (uVar4 * 4 < uVar7) {
                if (uVar4 * 5 < uVar7) {
                  if (uVar4 * 6 < uVar7) {
                    uVar3 = 0x7a;
                    goto LAB_00029ff6;
                  }
                }
                else {
                  uVar5 = 1;
                }
              }
              else {
                uVar5 = 2;
              }
            }
            else {
              uVar5 = 3;
            }
          }
          else {
            uVar5 = 4;
          }
        }
        else {
          uVar5 = 5;
        }
      }
      else {
        uVar5 = 6;
      }
    }
    else {
      uVar5 = 7;
    }
    cVar6 = '\0';
    local_1c = (char *)((uint)CONCAT11(*param_2,uVar5) << 0x10);
    local_18 = CONCAT22(1,(ushort)(byte)param_2[1]);
    local_18 = CONCAT13((char)param_1,(undefined3)local_18);
    local_14 = param_4 & 0xffffff00;
    if (*(char *)(DAT_0002a0d4 + param_1) == '\b') {
      do {
        iVar2 = 1;
        while (*(char *)(DAT_0002a0d4 + iVar2) != cVar6) {
          iVar2 = iVar2 + 1;
          if (iVar2 == 10) {
            *(char *)(DAT_0002a0d4 + param_1) = cVar6;
            goto LAB_0002a08c;
          }
        }
        cVar6 = cVar6 + '\x01';
      } while (cVar6 != '\b');
      uVar3 = 0x5d;
    }
    else {
LAB_0002a08c:
      iVar1 = FUN_000268f8((uint)*(byte *)(iVar1 + param_1),(byte *)&local_1c);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 0xb7;
    }
  }
LAB_00029ff6:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a0cc,DAT_0002a0c8,uVar3);
}


// ==== 0002a0d8  FUN_0002a0d8  size=64

void FUN_0002a0d8(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  if (*DAT_0002a118 == '\0') {
    uVar2 = 0xd0;
  }
  else if (param_1 < 10) {
    uStack_c = (uint *)((uint)param_2 & 0xffff);
    iVar1 = FUN_00026950((uint)*(byte *)(DAT_0002a124 + param_1),(int)&uStack_c + 2);
    if (iVar1 == 0) {
      *param_2 = (int)uStack_c._2_2_ & ~((int)uStack_c._2_2_ >> 0x1f);
      return;
    }
    uVar2 = 0xd4;
  }
  else {
    uVar2 = 0xd1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a120,DAT_0002a11c,uVar2);
}


// ==== 0002a128  FUN_0002a128  size=94

void FUN_0002a128(uint param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *local_1c;
  undefined4 uStack_18;
  
  iVar2 = DAT_0002a18c;
  iVar1 = DAT_0002a188;
  local_1c = param_2;
  uStack_18 = param_3;
  if (*(int *)(DAT_0002a18c + (uint)*(byte *)(DAT_0002a188 + param_1) * 0x10 + 0x518) << 0x13 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002a194,DAT_0002a190,0xbe);
  }
  iVar3 = FUN_0002a0d8(param_1,(uint *)&local_1c);
  if (iVar3 == 0) {
    uVar4 = (uint)(*(int *)(iVar2 + (uint)*(byte *)(iVar1 + param_1) * 0x10 + 0x518) << 0x15) >>
            0x1d;
    *param_2 = (uint)((int)local_1c * 600 * *(int *)(DAT_0002a198 + uVar4 * 4)) /
               (uint)(*(int *)(DAT_0002a19c + uVar4 * 4) * *DAT_0002a1a0);
  }
  return;
}


// ==== 0002a1a4  FUN_0002a1a4  size=38

void FUN_0002a1a4(void)

{
  DataSynchronizationBarrier(0xf);
  *(uint *)(DAT_0002a1cc + 0xc) = DAT_0002a1d0 | *(uint *)(DAT_0002a1cc + 0xc) & 0x700;
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 0002a1e0  FUN_0002a1e0  size=6

void FUN_0002a1e0(void)

{
  thunk_FUN_00025f90();
  return;
}


// ==== 0002a1e6  FUN_0002a1e6  size=6

void FUN_0002a1e6(void)

{
  thunk_FUN_00025f80();
  return;
}


// ==== 0002a1ec  FUN_0002a1ec  size=66

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0002a1ec(void)

{
  return _DAT_40000400 & 1 | (_DAT_40000400 >> 1 & 1) << 1 | (_DAT_40000400 >> 2 & 1) << 2 |
         (_DAT_40000400 >> 3 & 1) << 3 | (_DAT_40000400 >> 0x10 & 1) << 4 |
         (_DAT_40000400 >> 0x12 & 1) << 5;
}


// ==== 0002a22e  FUN_0002a22e  size=14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002a22e(void)

{
  _DAT_40000400 = 0xffffffff;
  return;
}


// ==== 0002a23c  FUN_0002a23c  size=12

void FUN_0002a23c(void)

{
  if (*DAT_0002a248 << 0x1f < 0) {
    software_bkpt(0);
  }
  return;
}


// ==== 0002a24c  FUN_0002a24c  size=6

void FUN_0002a24c(void)

{
  DataSynchronizationBarrier(0xf);
  return;
}


// ==== 0002a254  FUN_0002a254  size=6

undefined4 FUN_0002a254(void)

{
  return *(undefined4 *)(DAT_0002a25c + 4);
}


// ==== 0002a260  FUN_0002a260  size=12

void FUN_0002a260(uint param_1)

{
  uint *puVar1;
  
  puVar1 = DAT_0002a26c;
  *DAT_0002a26c =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  *(undefined1 *)(puVar1 + 1) = 0;
  return;
}


// ==== 0002a538  FUN_0002a538  size=132

void FUN_0002a538(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;
  
  uVar2 = DAT_0002a5c8;
  piVar1 = DAT_0002a5bc;
  if ((param_1 == 0) && (*DAT_0002a5bc != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      uVar4 = 0x45;
    }
    else {
      uVar5 = DAT_0002a5c8 / (uint)param_2[1];
      if (DAT_0002a5c8 == param_2[1] * uVar5) {
        local_17 = 0;
        *(short *)(DAT_0002a5bc + 6) = (short)((uVar5 * param_2[2]) / (uint)param_2[3]);
        piVar1[8] = param_2[1];
        local_1c = (undefined1)*param_2;
        local_1b = 0xff;
        local_1a = 0xff;
        local_19 = 0xff;
        local_14 = (undefined2)(uVar2 / (uint)param_2[1]);
        local_18 = 6;
        local_16 = 0;
        local_12 = 2;
        local_11 = 0;
        iVar3 = FUN_000280f0(piVar1,(int)&local_1c,0,2);
        if (iVar3 == 0) {
          return;
        }
        uVar4 = 0x5d;
      }
      else {
        uVar4 = 0x46;
      }
    }
  }
  else {
    uVar4 = 0x44;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a5c4,DAT_0002a5c0,uVar4);
}


// ==== 0002a5dc  FUN_0002a5dc  size=160

/* WARNING: Removing unreachable block (ram,0x000282a0) */
/* WARNING: Removing unreachable block (ram,0x00028288) */
/* WARNING: Removing unreachable block (ram,0x00028298) */

void FUN_0002a5dc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = DAT_0002a600;
  if ((param_1 == 0) && (*DAT_0002a600 != 0)) {
    piVar3 = DAT_0002a600 + 2;
    piVar2 = (int *)(DAT_000282a4 + (uint)*(byte *)(DAT_0002a600 + 1) * 8);
    iVar4 = *DAT_0002a600;
    *(int *)(iVar4 + 0x520) = *piVar3;
    *(uint *)(iVar4 + 0x524) = (uint)*(ushort *)(piVar1 + 3);
    *(int *)(iVar4 + 0x528) = piVar1[4];
    *(int *)(iVar4 + 0x52c) = piVar1[5];
    iVar4 = *piVar1;
    *(int *)(iVar4 + 0x540) = *piVar3;
    *(uint *)(iVar4 + 0x544) = (uint)*(ushort *)(piVar1 + 3);
    *(int *)(iVar4 + 0x548) = piVar1[4];
    *(int *)(iVar4 + 0x54c) = piVar1[5];
    *(undefined4 *)(*piVar1 + 0x514) = 1;
    *(undefined4 *)(*piVar1 + 0x200) = 8;
    FUN_000280a4(piVar1,piVar2,0x12,0xc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a608,DAT_0002a604,0x67);
}


// ==== 0002a60c  FUN_0002a60c  size=38

void FUN_0002a60c(int param_1,int param_2,uint param_3)

{
  if ((param_1 == 0) && (*DAT_0002a634 != 0)) {
    *(short *)(DAT_0002a634 + 6) =
         (short)(((DAT_0002a640 / (uint)DAT_0002a634[8]) * param_2) / param_3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a63c,DAT_0002a638,0x76);
}


// ==== 0002a644  FUN_0002a644  size=4

undefined4 FUN_0002a644(void)

{
  return 3;
}


// ==== 0002a648  FUN_0002a648  size=4

undefined4 FUN_0002a648(void)

{
  return 3;
}


// ==== 0002a64c  FUN_0002a64c  size=4

undefined4 FUN_0002a64c(void)

{
  return 3;
}


// ==== 0002a650  FUN_0002a650  size=4

undefined4 FUN_0002a650(void)

{
  return 3;
}


// ==== 0002a654  FUN_0002a654  size=4

undefined4 FUN_0002a654(void)

{
  return 3;
}


// ==== 0002a658  FUN_0002a658  size=4

undefined4 FUN_0002a658(void)

{
  return 3;
}


// ==== 0002a65c  FUN_0002a65c  size=100

undefined4 FUN_0002a65c(void)

{
  byte *pbVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  
  pbVar2 = DAT_0002a6d0;
  pbVar1 = DAT_0002a6c4;
  iVar7 = DAT_0002a6c0 + 0x1c0;
  iVar6 = DAT_0002a6c0;
  do {
    if (*(char *)(iVar6 + 0x18) == '\0') {
      *(undefined1 *)(iVar6 + 0x18) = 2;
      iVar4 = (**(code **)(iVar6 + 0x10))();
      if (iVar4 == 0) {
        uVar5 = 3;
      }
      else {
        uVar5 = 5;
      }
      *(undefined1 *)(iVar6 + 0x18) = uVar5;
    }
    else {
      FUN_0002e798(3,pbVar2,(char *)0x0,0,1,pbVar1);
    }
    if (*(char *)(iVar6 + 0x18) != '\x03') {
      pcVar3 = FUN_0002fff0(*(char **)(iVar6 + 0x30),0);
      *(char **)(iVar6 + 0x34) = pcVar3;
      if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000243f8(DAT_0002a6cc,DAT_0002a6c8,0x93);
      }
    }
    iVar6 = iVar6 + 0x38;
  } while (iVar6 != iVar7);
  return 0;
}


// ==== 0002a6d4  FUN_0002a6d4  size=96

undefined4 FUN_0002a6d4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_0002a734;
  iVar5 = param_1 * 0x38;
  iVar6 = DAT_0002a734 + iVar5;
  cVar1 = *(char *)(iVar6 + 0x18);
  if (cVar1 == '\a') {
    uVar3 = 4;
  }
  else if (cVar1 == '\x03') {
    uVar3 = 2;
  }
  else {
    uVar3 = 6;
    if (*(char *)(iVar6 + 0x19) != '\x02') {
      if (cVar1 == '\x05') {
        *(undefined1 *)(iVar6 + 0x18) = 6;
        if (*(int *)(iVar6 + 0x2c) == 0) {
          piVar4 = FUN_0002fbbc((int *)(iVar5 + 0x1c + iVar2),*(undefined4 *)(iVar2 + iVar5));
          *(int **)(iVar6 + 0x2c) = piVar4;
          if (piVar4 != (int *)0x0) {
            *(undefined1 *)(iVar6 + 0x18) = 7;
            *(short *)(iVar6 + 6) = *(short *)(iVar6 + 6) + 1;
            return 0;
          }
          uVar3 = 0xb1;
        }
        else {
          uVar3 = 0xad;
        }
      }
      else {
        uVar3 = 0xa7;
      }
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_0002a73c,DAT_0002a738,uVar3);
    }
  }
  return uVar3;
}


// ==== 0002a740  FUN_0002a740  size=26

undefined4 FUN_0002a740(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(char **)(param_1 * 0x38 + DAT_0002a75c + 0x2c);
  if (pcVar1 == (char *)0x0) {
    uVar2 = 2;
  }
  else {
    FUN_0002fee0(pcVar1);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0002a760  FUN_0002a760  size=86

char FUN_0002a760(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x38 + DAT_0002a7b8;
  cVar1 = *(char *)(iVar2 + 0x18);
  if (cVar1 == '\0') {
    cVar1 = '\x02';
  }
  else if ((cVar1 != '\x05') && (cVar1 != '\x03')) {
    if (*(char *)(iVar2 + 0x19) == '\x01') {
      cVar1 = '\x06';
    }
    else {
      *(undefined1 *)(iVar2 + 0x18) = 4;
      *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 1;
      FUN_0002a740(param_1);
      iVar2 = FUN_0003002c(*(undefined4 *)(iVar2 + 0x34));
      if (iVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_000243f8(DAT_0002a7c0,DAT_0002a7bc,0xd2);
      }
      cVar1 = '\0';
    }
  }
  return cVar1;
}


// ==== 0002a7c4  FUN_0002a7c4  size=88

undefined4 FUN_0002a7c4(void)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  pbVar2 = DAT_0002a824;
  pbVar1 = DAT_0002a820;
  uVar5 = 7;
  iVar4 = DAT_0002a81c;
  do {
    if (*(char *)(iVar4 + 0x1a0) == '\0') {
      FUN_0002e798(3,pbVar2,(char *)0x0,0,1,pbVar1);
    }
    else if (*(char *)(iVar4 + 0x1a0) != '\x03') {
      *(undefined1 *)(iVar4 + 0x1a1) = 0;
      cVar3 = FUN_0002a760(uVar5 & 0xff);
      *(undefined1 *)(iVar4 + 0x1a0) = 1;
      (**(code **)(iVar4 + 0x19c))((int)cVar3);
      *(undefined1 *)(iVar4 + 0x1a0) = 0;
    }
    uVar5 = uVar5 - 1;
    iVar4 = iVar4 + -0x38;
  } while (uVar5 != 0xffffffff);
  return 0;
}


// ==== 0002a828  FUN_0002a828  size=32

int FUN_0002a828(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x38 + DAT_0002a848;
  if (param_2 != 0) {
    *(undefined1 *)(iVar2 + 0x19) = 1;
    iVar2 = FUN_0002a6d4(param_1);
    return iVar2;
  }
  *(undefined1 *)(iVar2 + 0x19) = 2;
  cVar1 = FUN_0002a760(param_1);
  return (int)cVar1;
}


// ==== 0002a86c  FUN_0002a86c  size=34

undefined4 FUN_0002a86c(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 0x38 + DAT_0002a890 + 0x2c) == param_1) {
      *param_2 = (char)iVar1;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return 0;
}


// ==== 0002a894  FUN_0002a894  size=48

uint FUN_0002a894(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  iVar1 = FUN_0002fbf8(param_1);
  uVar2 = FUN_0002a86c(iVar1,(undefined1 *)((int)&uStack_c + 3));
  if (uVar2 != 0) {
    iVar1 = (uStack_c >> 0x18) * 0x38 + DAT_0002a8c4;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    uVar2 = (uint)(*(char *)(iVar1 + 0x18) == '\x04');
  }
  return uVar2;
}


// ==== 0002a8c8  FUN_0002a8c8  size=98

void FUN_0002a8c8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0002fbf8(param_1);
  iVar1 = FUN_0002a86c(iVar1,(undefined1 *)((int)&uStack_14 + 3));
  if (iVar1 == 0) {
    uVar2 = FUN_0002fc38(1);
    iVar1 = FUN_0002fbf8(uVar2);
    iVar1 = FUN_0002a86c(iVar1,(undefined1 *)((int)&uStack_14 + 3));
    if (iVar1 == 0) {
      uVar2 = 0x133;
      goto LAB_0002a8f0;
    }
  }
  iVar1 = DAT_0002a934;
  pcVar3 = FUN_00030048(*(char **)((uStack_14 >> 0x18) * 0x38 + DAT_0002a934 + 0x34));
  if (pcVar3 == (char *)0x0) {
    iVar1 = (uStack_14 >> 0x18) * 0x38 + iVar1;
    *(undefined1 *)(iVar1 + 0x18) = 5;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(short *)(iVar1 + 8) = *(short *)(iVar1 + 8) + 1;
    return;
  }
  uVar2 = 0x136;
LAB_0002a8f0:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002a930,DAT_0002a92c,uVar2);
}


// ==== 0002a964  FUN_0002a964  size=40

uint FUN_0002a964(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = 0;
  uVar1 = 0;
  do {
    uVar3 = (uint)*(byte *)(uVar2 * 0x38 + DAT_0002a98c + 0x18);
    bVar4 = uVar3 == 7;
    if (bVar4) {
      uVar3 = 1 << (uVar2 & 0xff);
    }
    uVar2 = uVar2 + 1;
    if (bVar4) {
      uVar1 = uVar1 | uVar3;
    }
  } while (uVar2 != 8);
  return uVar1;
}


// ==== 0002a990  FUN_0002a990  size=118

undefined4 FUN_0002a990(uint param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  pbVar1 = DAT_0002aa08;
  if (*DAT_0002aa08 == param_1) {
    uVar2 = 7;
  }
  else {
    if (7 < param_1 - 1) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_0002aa10,DAT_0002aa0c,0x46);
    }
    uVar3 = 0;
    uVar4 = *(uint *)(DAT_0002aa14 + param_1 * 8 + 4);
    do {
      if ((1 << (uVar3 & 0xff) & uVar4) == 0) {
        FUN_0002a760(uVar3 & 0xff);
      }
      else {
        FUN_0002a6d4(uVar3 & 0xff);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    FUN_0002e798(2,DAT_0002aa18,(char *)0x0,0,1,DAT_0002aa1c);
    *pbVar1 = (byte)param_1;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0002aad8  FUN_0002aad8  size=14

void FUN_0002aad8(void)

{
  FUN_0002b490();
  *DAT_0002aae8 = 1;
  return;
}


// ==== 0002aaec  FUN_0002aaec  size=14

void FUN_0002aaec(void)

{
  FUN_0002b4a0();
  *DAT_0002aafc = 0;
  return;
}


// ==== 0002b490  FUN_0002b490  size=10

void FUN_0002b490(void)

{
  FUN_0002b4bc(DAT_0002b49c);
  return;
}


// ==== 0002b4a0  FUN_0002b4a0  size=10

void FUN_0002b4a0(void)

{
  FUN_0002b4bc(DAT_0002b4ac);
  return;
}


// ==== 0002b4b0  FUN_0002b4b0  size=6

undefined1 FUN_0002b4b0(void)

{
  return *(undefined1 *)(DAT_0002b4b8 + 0x18);
}


// ==== 0002b4bc  FUN_0002b4bc  size=42

void FUN_0002b4bc(int *param_1)

{
  int iVar1;
  
  param_1[1] = 0;
  (*(code *)*param_1)();
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    (*(code *)*param_1)(param_1,1,0);
    param_1[2] = 0;
    (*(code *)param_1[1])(param_1,0,0);
    *param_1 = iVar1;
  }
  return;
}


// ==== 0002b4f6  FUN_0002b4f6  size=10

bool FUN_0002b4f6(int *param_1,int param_2)

{
  return *param_1 == param_2;
}


// ==== 0002b500  FUN_0002b500  size=56

void FUN_0002b500(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    uVar1 = 0x48;
  }
  else if (param_1 == (int *)0x0) {
    uVar1 = 0x49;
  }
  else {
    if (param_2 != param_1) {
      param_1[2] = (int)param_2;
      *param_2 = param_3;
      param_2[1] = 0;
      FUN_0002b4bc(param_2);
      return;
    }
    uVar1 = 0x4a;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002b530,DAT_0002b52c,uVar1);
}


// ==== 0002b770  FUN_0002b770  size=112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002b770(void)

{
  int iVar1;
  
  iVar1 = DAT_0002b7e0;
  *(undefined4 *)(DAT_0002b7e0 + 0x10) = 1;
  *(undefined4 *)(iVar1 + 0xffc) = 0;
  *(undefined4 *)(iVar1 + 0xffc) = 1;
  *(undefined4 *)(iVar1 + 0x308) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x200) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(undefined4 *)(iVar1 + 0x104) = 0;
  *(undefined4 *)(iVar1 + 0x108) = 0;
  *(undefined4 *)(iVar1 + 0x10c) = 0;
  *(undefined4 *)(iVar1 + 0x110) = 0;
  *(undefined4 *)(iVar1 + 0x114) = 0;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  *(undefined4 *)(iVar1 + 0x130) = 0;
  *(undefined4 *)(iVar1 + 0x134) = 0;
  *(undefined4 *)(iVar1 + 0x640) = 0;
  if ((_DAT_10000100 == DAT_0002b7e4) && ((_DAT_10000104 & 0xffffff00) == DAT_0002b7e8)) {
    *DAT_0002b7ec = *DAT_0002b7ec | 0x400;
  }
  return;
}


// ==== 0002bad0  FUN_0002bad0  size=12

void FUN_0002bad0(void)

{
  int iVar1;
  
  iVar1 = DAT_0002badc;
  *(undefined4 *)(DAT_0002badc + 4) = 1;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  return;
}


// ==== 0002bae0  FUN_0002bae0  size=76

void FUN_0002bae0(void)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = DAT_0002bb30;
  pcVar1 = DAT_0002bb2c;
  if (*DAT_0002bb2c != '\0') {
    *(undefined4 *)(DAT_0002bb30 + 0x80) = 2;
    *(undefined4 *)(iVar2 + 0x180) = 2;
    *(undefined4 *)(DAT_0002bb34 + 0x508) = 0x3e0000;
    FUN_0002b770();
    FUN_0002bad0();
    if ((*DAT_0002bb38 == '\0') && (iVar2 = FUN_0002bf80(0), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000243f8(DAT_0002bb40,DAT_0002bb3c,0x1be);
    }
    *DAT_0002bb44 = 0;
    *pcVar1 = '\0';
  }
  return;
}


// ==== 0002bccc  FUN_0002bccc  size=88

void FUN_0002bccc(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = DAT_0002bd24;
  if (*DAT_0002bd24 == '\0') {
    *DAT_0002bd28 = param_1;
    iVar2 = DAT_0002bd2c;
    *(undefined4 *)(DAT_0002bd2c + 0x510) = 4;
    *(undefined4 *)(iVar2 + 0x508) = 3;
    *(undefined4 *)(iVar2 + 0x504) = 0;
    *(undefined4 *)(iVar2 + 4) = 1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(undefined4 *)(iVar2 + 0x148) = 0;
    *(undefined4 *)(iVar2 + 0x308) = 0xffffffff;
    puVar3 = DAT_0002bd30;
    *(undefined1 *)((int)DAT_0002bd30 + 0x309) = 0;
    puVar3[0x60] = 0x200;
    *puVar3 = 0x200;
    *(undefined4 *)(iVar2 + 0x548) = 0;
    *(undefined4 *)(iVar2 + 0x304) = 0x40000;
    *pcVar1 = '\x01';
  }
  return;
}


// ==== 0002bd34  FUN_0002bd34  size=76

void FUN_0002bd34(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = DAT_0002bd94;
  puVar2 = DAT_0002bd90;
  puVar1 = DAT_0002bd8c;
  if (*DAT_0002bd80 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002bd88,DAT_0002bd84,0x43);
  }
  DAT_0002bd8c[0x20] = 0x200;
  puVar1[0x60] = 0x200;
  puVar2[1] = 1;
  puVar2[3] = 1;
  *puVar2 = 1;
  *puVar3 = 1;
  puVar1[0x60] = 0x200;
  *puVar1 = 0x200;
  puVar2[0x150] = 0;
  *DAT_0002bd98 = 0;
  *DAT_0002bd9c = 0;
  *DAT_0002bda0 = 0;
  *DAT_0002bda4 = 0;
  return;
}


// ==== 0002bda8  FUN_0002bda8  size=50

void FUN_0002bda8(void)

{
  int iVar1;
  
  iVar1 = DAT_0002bde8;
  if (*DAT_0002bddc == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002bde4,DAT_0002bde0,0x5a);
  }
  *(undefined4 *)(DAT_0002bde8 + 0x80) = 0x200;
  *(undefined4 *)(iVar1 + 0x180) = 0x200;
  *DAT_0002bdec = 0;
  iVar1 = DAT_0002bdf0;
  *(undefined4 *)(DAT_0002bdf0 + 4) = 1;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  return;
}


// ==== 0002bdf4  FUN_0002bdf4  size=28

char FUN_0002bdf4(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_0002be14;
  if (param_1 == (undefined4 *)0x0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = *DAT_0002be10;
    if (cVar2 != '\0') {
      *(undefined4 *)(DAT_0002be14 + 0x44) = 1;
      *param_1 = *(undefined4 *)(iVar1 + 0x544);
    }
  }
  return cVar2;
}


// ==== 0002bea8  FUN_0002bea8  size=46

/* WARNING: Removing unreachable block (ram,0x00029ac0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002bea8(void)

{
  int iVar1;
  
  if (_DAT_40000418 << 0xf < 0) {
    _DAT_4000000c = 1;
    do {
    } while (_DAT_40000418 << 0xf < 0);
    if (*DAT_0002bed0 == '\0') {
      iVar1 = 0x96;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}


// ==== 0002bed4  FUN_0002bed4  size=76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0002bed4(byte *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  
  pbVar1 = DAT_0002bf2c;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (*(char *)(DAT_0002bf20 + 1) == '\0') {
    if (param_1 != (byte *)0x0) {
      *DAT_0002bf2c = *param_1;
      FUN_0002bea8();
      uVar3 = (uint)*pbVar1;
      if (uVar3 != 1) {
        if (uVar3 == 0) {
          uVar3 = 0;
        }
        else if (uVar3 != 2) {
          uVar2 = 0x11;
          goto LAB_0002beea;
        }
      }
      _DAT_40000518 = uVar3;
      return 0;
    }
    uVar2 = 0x3c;
  }
  else {
    uVar2 = 0x3b;
  }
LAB_0002beea:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002bf28,DAT_0002bf24,uVar2);
}


// ==== 0002bf30  FUN_0002bf30  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0002bf30(uint param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  
  if (param_1 < 2) {
    DataMemoryBarrier(0x1b);
    pcVar3 = (char *)(DAT_0002bf7c + param_1);
    do {
      ExclusiveAccess(pcVar3);
      cVar1 = *pcVar3;
      bVar2 = (bool)hasExclusiveAccess(pcVar3);
    } while (!bVar2);
    *pcVar3 = cVar1 + '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 == '\0') {
      if (param_1 == 1) {
        _DAT_40000008 = 1;
      }
      else {
        _DAT_40000000 = 1;
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002bf78,DAT_0002bf74,0x4e);
}


// ==== 0002bf80  FUN_0002bf80  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0002bf80(uint param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if (param_1 < 2) {
    DataMemoryBarrier(0x1b);
    pcVar4 = (char *)(DAT_0002bfe0 + param_1);
    DataMemoryBarrier(0x1b);
    if (*(char *)(DAT_0002bfe0 + param_1) == '\0') {
      uVar3 = 0xffffffff;
    }
    else {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pcVar4);
        cVar1 = *pcVar4;
        bVar2 = (bool)hasExclusiveAccess(pcVar4);
      } while (!bVar2);
      *pcVar4 = cVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (cVar1 == '\x01') {
        if (param_1 == 1) {
          FUN_0002bea8();
        }
        else {
          _DAT_40000004 = 1;
        }
      }
      uVar3 = 0;
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002bfdc,DAT_0002bfd8,0x61);
}


// ==== 0002bfe4  FUN_0002bfe4  size=90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0002bfe4(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (1 < param_1) {
    uVar2 = 0x75;
LAB_0002bfec:
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c044,DAT_0002c040,uVar2);
  }
  if (param_1 == 1) {
    uVar1 = -((int)(_DAT_40000418 << 0xf) >> 0x1f);
    if (uVar1 != 0) {
      uVar1 = (uint)*DAT_0002c048;
      if (uVar1 != 1) {
        if (uVar1 == 0) {
          uVar1 = 0;
        }
        else if (uVar1 != 2) {
          uVar2 = 0x11;
          goto LAB_0002bfec;
        }
      }
      uVar1 = (uint)((_DAT_40000418 & 3) == uVar1);
    }
  }
  else {
    uVar1 = -((int)(_DAT_4000040c << 0xf) >> 0x1f);
    if (uVar1 != 0) {
      uVar1 = _DAT_4000040c & 1;
    }
  }
  return uVar1;
}


// ==== 0002c04c  FUN_0002c04c  size=44

void FUN_0002c04c(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c07c,DAT_0002c078,0x55);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return;
}


// ==== 0002c080  FUN_0002c080  size=36

undefined4 FUN_0002c080(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c0a8,DAT_0002c0a4,0x4d);
  }
  FUN_0002c04c(param_1);
  FUN_0003135e(param_1 + 0x28,0,0x20);
  return 1;
}


// ==== 0002c0c8  FUN_0002c0c8  size=216

char FUN_0002c0c8(char *param_1,uint param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c1a4,DAT_0002c1a0,0x67);
  }
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    FUN_0002a1e6();
    uVar7 = *(uint *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x24);
    FUN_0002a1e0();
    do {
      iVar4 = *(int *)(param_1 + 0x10);
      FUN_0002a24c();
      uVar2 = param_2 + *(uint *)(param_1 + 8);
      uVar6 = *(int *)(param_1 + 0xc) + (uint)CARRY4(param_2,*(uint *)(param_1 + 8));
      uVar3 = uVar2 - uVar7;
      iVar5 = (uVar6 - iVar8) - (uint)(uVar2 < uVar7);
      if ((int)((iVar5 + 1) - (uint)(uVar3 < DAT_0002c1a8)) < 0 ==
          (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar3 < DAT_0002c1a8)))) {
        if (-iVar5 < (int)(uint)(0x7fffffff < uVar3)) {
          uVar6 = uVar6 - 1;
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        }
      }
      else {
        uVar6 = uVar6 + 1;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      }
      FUN_0002a24c();
    } while (*(int *)(param_1 + 0x10) != iVar4);
    FUN_0002a1e6();
    if (*(int *)(param_1 + 0x24) == iVar8 && *(uint *)(param_1 + 0x20) == uVar7) {
      *(uint *)(param_1 + 0x20) = uVar2;
      *(uint *)(param_1 + 0x24) = uVar6;
    }
    FUN_0002a1e0();
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    if (-1 < (int)uVar6) {
      *param_3 = uVar2;
      param_3[1] = uVar6;
      return cVar1;
    }
  }
  return '\0';
}


// ==== 0002c1ac  FUN_0002c1ac  size=44

undefined4 FUN_0002c1ac(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c1dc,DAT_0002c1d8,0xbe);
  }
  FUN_0002a1e6();
  *param_5 = param_3 - *(int *)(param_1 + 8);
  FUN_0002a1e0();
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return 1;
}


// ==== 0002c1e0  FUN_0002c1e0  size=214

undefined4 FUN_0002c1e0(char *param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  uint local_30;
  uint uStack_2c;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c2bc,DAT_0002c2b8,0xca);
  }
  if (*param_1 == '\0') {
LAB_0002c1fc:
    *(uint *)(param_1 + 8) = param_3 - param_2;
    *(uint *)(param_1 + 0xc) = param_4 - (param_3 < param_2);
    *(uint *)(param_1 + 0x10) = param_2;
    uVar2 = 1;
    *(uint *)(param_1 + 0x18) = param_3;
    *(uint *)(param_1 + 0x1c) = param_4;
    *(uint *)(param_1 + 0x20) = param_3;
    *(uint *)(param_1 + 0x24) = param_4;
    *param_1 = '\x01';
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar5 = *(uint *)(param_1 + 0x1c);
    bVar8 = uVar5 <= param_4;
    if (param_4 == uVar5) {
      bVar8 = uVar3 <= param_3;
    }
    if (bVar8) {
      local_30 = *(uint *)(param_1 + 0x10);
      if (local_30 < param_2) {
        uStack_2c = 0;
      }
      else {
        uStack_2c = (uint)(local_30 <= param_2);
      }
      local_30 = param_2 - local_30;
      lVar9 = FUN_00034d5c(local_30,uStack_2c,DAT_0002c2c0,0);
      lVar1 = (lVar9 + 1U & 0xffffffff) * 0x32;
      iVar4 = (int)(lVar9 + 1U >> 0x20) * 0x32 + (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = local_30 - (param_3 - uVar3);
      iVar7 = (uStack_2c - ((param_4 - uVar5) - (uint)(param_3 < uVar3))) -
              (uint)(local_30 < param_3 - uVar3);
      if (iVar7 < 0) {
        bVar8 = uVar6 != 0;
        uVar6 = -uVar6;
        iVar7 = -iVar7 - (uint)bVar8;
      }
      bVar8 = (uint)lVar1 < uVar6;
      if ((int)((iVar4 - iVar7) - (uint)bVar8) < 0 ==
          (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar8))) goto LAB_0002c1fc;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    else {
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0002c2d8  FUN_0002c2d8  size=108

void FUN_0002c2d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  
  if (*DAT_0002c344 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c34c,DAT_0002c348,0x56);
  }
  *DAT_0002c344 = '\x01';
  puVar5 = DAT_0002c358;
  uVar2 = DAT_0002c354;
  iVar1 = DAT_0002c350;
  *(undefined4 **)(DAT_0002c350 + 0x508) = DAT_0002c358;
  *(undefined4 *)(iVar1 + 0x514) = uVar2;
  FUN_0003135e(DAT_0002c35c,0,0x102);
  FUN_0003135e(DAT_0002c360,0,0x106);
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 1;
    *puVar5 = *puVar3;
    iVar1 = DAT_0002c364;
    puVar3 = puVar4;
    puVar5 = puVar5 + 1;
  } while (puVar4 != param_1 + 4);
  *(undefined4 *)(DAT_0002c364 + 0x508) = 0x3000000;
  *(undefined4 *)(iVar1 + -0xfe00) = 0;
  *(undefined4 *)(iVar1 + -0xfb00) = 2;
  return;
}


// ==== 0002c434  FUN_0002c434  size=46

undefined1 FUN_0002c434(undefined1 param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = DAT_0002c464;
  if (*DAT_0002c464 == '\0') {
    *DAT_0002c468 = param_1;
    FUN_0002bccc(DAT_0002c46c);
    FUN_0002c080(DAT_0002c470);
    FUN_0002c080(DAT_0002c474);
    *pcVar1 = '\x01';
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 0002c478  FUN_0002c478  size=50

undefined1 FUN_0002c478(void)

{
  undefined1 *puVar1;
  
  if (*DAT_0002c498 != '\x02') {
    return 0;
  }
  puVar1 = DAT_0002c4a0;
  if (*DAT_0002c49c == '\0') {
    puVar1 = DAT_0002c4a4;
  }
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002c0c4,DAT_0002c0c0,0x61);
  }
  return *puVar1;
}


// ==== 0002c4c8  FUN_0002c4c8  size=28

undefined4 FUN_0002c4c8(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*DAT_0002c4e4 == '\x02') {
    cVar1 = FUN_0002bdf4(param_1);
    if (cVar1 == '\0') {
      uVar2 = 8;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0002c510  FUN_0002c510  size=58

int FUN_0002c510(uint *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint *local_14;
  
  pcVar3 = DAT_0002c528;
  if (*DAT_0002c524 == '\0') {
    pcVar3 = DAT_0002c52c;
  }
  local_14 = param_1;
  iVar2 = FUN_0002c4c8(&local_14);
  if ((iVar2 == 0) && (cVar1 = FUN_0002c0c8(pcVar3,(uint)local_14,param_1), cVar1 == '\0')) {
    iVar2 = 8;
  }
  return iVar2;
}


// ==== 0002c530  FUN_0002c530  size=32

undefined1 FUN_0002c530(void)

{
  undefined1 uVar1;
  
  if (*DAT_0002c550 == '\0') {
    uVar1 = 1;
  }
  else if (*DAT_0002c554 == '\0') {
    FUN_0002c04c(DAT_0002c558);
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 0002c55c  FUN_0002c55c  size=50

undefined4 FUN_0002c55c(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  pcVar1 = DAT_0002c590;
  if (*DAT_0002c590 == '\x01') {
    FUN_0002bd34();
    FUN_0002c530();
    FUN_0002c1e0(DAT_0002c594,0,0,0);
    puVar2 = DAT_0002c598;
    uVar3 = 0;
    *DAT_0002c598 = 0;
    puVar2[1] = 0;
    *pcVar1 = '\x02';
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


// ==== 0002c59c  FUN_0002c59c  size=54

undefined4 FUN_0002c59c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_0002c5d8;
  if (*DAT_0002c5d4 != '\0') {
    iVar1 = DAT_0002c5dc;
  }
  if (*DAT_0002c5e0 == '\x02') {
    iVar1 = FUN_0002c1ac(iVar1,DAT_0002c5dc,param_1,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0002c5e4  FUN_0002c5e4  size=48

undefined4 FUN_0002c5e4(uint param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = DAT_0002c61c;
  if (*DAT_0002c614 == '\0') {
    pcVar3 = DAT_0002c618;
  }
  if (*DAT_0002c620 == '\x02') {
    cVar1 = FUN_0002c0c8(pcVar3,param_1,param_2);
    if (cVar1 == '\0') {
      uVar2 = 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0002d1b4  FUN_0002d1b4  size=58

undefined1 FUN_0002d1b4(void)

{
  bool bVar1;
  undefined1 uVar2;
  
  bVar1 = FUN_0002b4f6(DAT_0002d1f4,DAT_0002d1f0);
  if (bVar1) {
    uVar2 = 1;
  }
  else {
    bVar1 = FUN_0002b4f6(DAT_0002d1fc,DAT_0002d1f8);
    if (bVar1) {
      uVar2 = 2;
    }
    else {
      uVar2 = FUN_0002b4f6(DAT_0002d1fc,DAT_0002d200);
      if ((bool)uVar2) {
        bVar1 = FUN_0002b4f6(DAT_0002d208,DAT_0002d204);
        if (bVar1) {
          uVar2 = 4;
        }
        else {
          uVar2 = 3;
        }
      }
    }
  }
  return uVar2;
}


// ==== 0002d20c  FUN_0002d20c  size=26

void FUN_0002d20c(void)

{
  int *piVar1;
  
  piVar1 = DAT_0002d228;
  FUN_0002c2d8((undefined4 *)((int)DAT_0002d228 + 0x34a));
  FUN_0002b4bc(piVar1);
  return;
}


// ==== 0002d264  FUN_0002d264  size=42

void FUN_0002d264(void)

{
  char cVar1;
  
  cVar1 = FUN_0002d1b4();
  if (cVar1 != '\x04') {
    *(undefined1 *)(DAT_0002d290 + 0x62) = 0;
    return;
  }
  FUN_0002a1e6();
  FUN_0002b4bc(DAT_0002d290);
  FUN_0002a1e0();
  return;
}


// ==== 0002d308  FUN_0002d308  size=124

undefined4
FUN_0002d308(byte *param_1,int param_2,byte param_3,uint param_4,byte param_5,char param_6,
            undefined1 *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (((param_2 == 0) || (param_7 == (undefined1 *)0x0)) || (param_1 == (byte *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = (uint)*param_1;
    if ((int)((param_1[1] - 2) - uVar2) < 1) {
      uVar1 = 0xfffffffe;
    }
    else if ((int)(uint)param_1[1] < (int)(param_4 + 2 + uVar2)) {
      uVar1 = 0xfffffffd;
    }
    else {
      *(byte *)(param_2 + uVar2) = param_3 & 0x1f | (byte)((param_4 & 7) << 5);
      *(byte *)(param_2 + uVar2 + 1) =
           (byte)((param_4 << 0x19) >> 0x1c) | (param_5 & 7) << 4 | param_6 << 7;
      FUN_00031348(param_2 + uVar2 + 2,param_7,param_4);
      *param_1 = ((byte)param_4 & 0x7f) + 2 + *param_1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


// ==== 0002d398  FUN_0002d398  size=122

int FUN_0002d398(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  if (((param_2 == 0) || (param_1 == (byte *)0x0)) || (param_3 == (byte *)0x0)) {
    return -1;
  }
  uVar5 = (uint)param_3[1];
  if (param_3[3] <= uVar5) {
    return -4;
  }
  uVar3 = (param_1[1] - 2) - (uint)*param_1;
  if (0 < (int)uVar3) {
    bVar1 = param_3[2];
    uVar4 = param_3[3] - uVar5;
    param_3[2] = bVar1 + 1;
    if ((int)uVar3 < (int)uVar4) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
      uVar3 = uVar4;
      if ((int)uVar4 < 1) {
        return -2;
      }
    }
    if ((int)(uVar5 + uVar3) < 0x80) {
      iVar2 = FUN_0002d308(param_1,param_2,*param_3,uVar3 & 0xff,bVar1,cVar6,param_3 + uVar5 + 4);
      if (iVar2 == 0) {
        param_3[1] = param_3[1] + (char)uVar3;
        return 0;
      }
      return iVar2;
    }
  }
  return -2;
}


// ==== 0002d412  FUN_0002d412  size=84

int FUN_0002d412(byte *param_1,int param_2,byte param_3,uint param_4,undefined1 *param_5,
                byte *param_6)

{
  int iVar1;
  
  iVar1 = FUN_0002d308(param_1,param_2,param_3,param_4,0,'\x01',param_5);
  if ((param_6 != (byte *)0x0) && (iVar1 == -3)) {
    *param_6 = param_3;
    param_6[1] = 0;
    param_6[2] = 0;
    param_6[3] = (byte)param_4;
    FUN_00031348((int)(param_6 + 4),param_5,param_4);
    iVar1 = FUN_0002d398(param_1,param_2,param_6);
    if (iVar1 == 0) {
      iVar1 = -5;
    }
  }
  return (int)(char)iVar1;
}


// ==== 0002d4c4  FUN_0002d4c4  size=8

void FUN_0002d4c4(void)

{
  *DAT_0002d4cc = 0;
  return;
}


// ==== 0002d4d0  FUN_0002d4d0  size=116

void FUN_0002d4d0(uint param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = DAT_0002d54c;
  if (param_1 < 0xb) {
    iVar4 = DAT_0002d54c + param_1 * 0x18;
    if (*(int *)(iVar4 + 0x10) != -1) {
      FUN_0002a1e6();
      uVar3 = *(uint *)(iVar4 + 0x10);
      iVar1 = *(int *)(iVar1 + param_1 * 0x18);
      iVar5 = uVar3 - (uint)*(byte *)(iVar4 + 0xc) * (uVar3 / *(byte *)(iVar4 + 0xc));
      *(uint *)(iVar4 + 0x10) = uVar3 + 1;
      FUN_00031348(iVar5 * (uint)*(byte *)(iVar4 + 4) + iVar1,param_2,(uint)*(byte *)(iVar4 + 4));
      *(undefined1 *)(*(int *)(iVar4 + 8) + iVar5) = 1;
      uVar3 = *(uint *)(iVar4 + 0x14);
      bVar6 = uVar3 < *(byte *)(iVar4 + 0xc);
      if (bVar6) {
        uVar3 = uVar3 + 1;
      }
      if (bVar6) {
        *(uint *)(iVar4 + 0x14) = uVar3;
      }
      FUN_0002a1e0();
      if ((*DAT_0002d550 != '\0') && ((code *)*DAT_0002d554 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002d53e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*DAT_0002d554)();
        return;
      }
      return;
    }
    uVar2 = 0x6a;
  }
  else {
    uVar2 = 99;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002d548,DAT_0002d544,uVar2);
}


// ==== 0002d678  FUN_0002d678  size=26

void FUN_0002d678(undefined2 *param_1,int param_2,uint param_3)

{
  if (7 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002d698,DAT_0002d694,0xb);
  }
  *param_1 = (short)param_2;
  *(int *)(param_1 + 2) = param_2 << (param_3 & 0xff);
  *(char *)(param_1 + 4) = (char)param_3;
  return;
}


// ==== 0002d69c  FUN_0002d69c  size=28

void FUN_0002d69c(undefined2 *param_1,int param_2)

{
  sbyte sVar1;
  uint uVar2;
  
  sVar1 = *(sbyte *)(param_1 + 4);
  uVar2 = (uint)(*(int *)(param_1 + 2) * ((1 << sVar1) + -1) + (param_2 << sVar1)) >> sVar1;
  *(uint *)(param_1 + 2) = uVar2;
  *param_1 = (short)(uVar2 >> sVar1);
  return;
}


// ==== 0002d6b8  FUN_0002d6b8  size=116

uint FUN_0002d6b8(int *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if ((param_1 == (int *)0x0) || (uVar1 = param_1[1], uVar1 < param_4)) {
    uVar4 = 0;
  }
  else {
    param_1[2] = param_4;
    uVar4 = uVar1 - param_4;
    if (param_3 <= uVar1 - param_4) {
      uVar4 = param_3;
    }
    iVar3 = (param_4 + param_1[3]) - uVar1 * ((param_4 + param_1[3]) / uVar1);
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 - uVar5) {
      uVar5 = param_1[1] - iVar3;
      if (uVar1 <= (uint)(param_1[1] - iVar3)) {
        uVar5 = uVar1;
      }
      iVar6 = uVar5 * *param_1;
      FUN_00031348(*param_1 * iVar3 + param_1[4],param_2,iVar6);
      iVar3 = param_1[2];
      param_1[2] = iVar3 + uVar5;
      uVar2 = iVar3 + uVar5 + param_1[3];
      param_2 = param_2 + iVar6;
      iVar3 = uVar2 - param_1[1] * (uVar2 / (uint)param_1[1]);
    }
  }
  return uVar4;
}


// ==== 0002d72c  FUN_0002d72c  size=10

void FUN_0002d72c(int *param_1,undefined1 *param_2,uint param_3)

{
  if (param_1 != (int *)0x0) {
    FUN_0002d6b8(param_1,param_2,param_3,param_1[2]);
    return;
  }
  return;
}


// ==== 0002d736  FUN_0002d736  size=72

int * FUN_0002d736(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (piVar1 = (int *)param_1[2], piVar1 != (int *)0x0)) {
    if (param_2 != 0) {
      FUN_00031348(param_2,(undefined1 *)(param_1[3] * *param_1 + param_1[4]),*param_1);
    }
    FUN_0003135e((undefined1 *)(param_1[3] * *param_1 + param_1[4]),0,*param_1);
    param_1[3] = (param_1[3] + 1U) - param_1[1] * ((param_1[3] + 1U) / (uint)param_1[1]);
    param_1[2] = param_1[2] + -1;
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


// ==== 0002d838  FUN_0002d838  size=106

undefined4 FUN_0002d838(int param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar5;
  
  pbVar2 = DAT_0002d8b4;
  pcVar1 = DAT_0002d8ac;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002d8a8,DAT_0002d8a4,0x85);
  }
  if (*DAT_0002d8ac == '\x01') {
    *DAT_0002d8b0 = param_1;
    *DAT_0002d8b8 = param_2;
    FUN_0002e384(param_1,param_2,param_3);
    FUN_0002966c((uint)*pbVar2,(uint)pbVar2[1],*(uint *)(pbVar2 + 4),0,0,DAT_0002d8bc,0);
    iVar3 = FUN_0002e6c8(0,extraout_r1,extraout_r2);
    if (iVar3 == 0) {
      FUN_00029aac(0x14);
      uVar5 = FUN_00029524((uint)*pbVar2,(uint)pbVar2[1]);
      iVar3 = FUN_0002e67c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      if (iVar3 == 0) {
        *pcVar1 = '\x02';
        uVar4 = 0;
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 6;
    }
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}


// ==== 0002d8c0  FUN_0002d8c0  size=58

undefined4 FUN_0002d8c0(void)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar4;
  
  pbVar2 = DAT_0002d900;
  pcVar1 = DAT_0002d8fc;
  if (*DAT_0002d8fc == '\x02') {
    uVar4 = FUN_000295d8((uint)*DAT_0002d900,(uint)DAT_0002d900[1]);
    FUN_0002e6a8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    FUN_0002e6c8(1,extraout_r1,extraout_r2);
    FUN_0002992c((uint)*pbVar2,(uint)pbVar2[1]);
    uVar3 = 0;
    *DAT_0002d904 = 0;
    *DAT_0002d908 = 0;
    *pcVar1 = '\x01';
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}


// ==== 0002d90c  FUN_0002d90c  size=44

undefined4 FUN_0002d90c(void)

{
  char *pcVar1;
  undefined4 uVar2;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar3;
  
  pcVar1 = DAT_0002d938;
  if (*DAT_0002d938 == '\x03') {
    uVar3 = FUN_00029200(*(uint *)(DAT_0002d93c + 4));
    uVar3 = FUN_0002e4e8((int)uVar3,(uint)((ulonglong)uVar3 >> 0x20));
    FUN_0002e6a8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    FUN_0002e6c8(1,extraout_r1,extraout_r2);
    *pcVar1 = '\x01';
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 0002d940  FUN_0002d940  size=34

undefined4 FUN_0002d940(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_0002d964;
  if (*DAT_0002d964 == '\x04') {
    FUN_00029200(*(uint *)(DAT_0002d968 + 4));
    *pcVar1 = '\x03';
    uVar2 = FUN_0002d90c();
    return uVar2;
  }
  return 2;
}


// ==== 0002d96c  FUN_0002d96c  size=44

int FUN_0002d96c(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (ushort *)0x0)) {
    if (*DAT_0002d9a0 == '\x02') {
      iVar1 = FUN_0002e60c(param_1,param_2,param_3,2);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 2;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002d99c,DAT_0002d998,0x10b);
}


// ==== 0002d9b0  FUN_0002d9b0  size=22

int FUN_0002d9b0(uint param_1)

{
  uint uVar1;
  undefined4 extraout_r2;
  uint extraout_r3;
  
  uVar1 = FUN_0002e6bc();
  uVar1 = FUN_00034918(uVar1,param_1,extraout_r2,extraout_r3);
  uVar1 = FUN_00034cd0(uVar1);
  return (int)(short)uVar1;
}


// ==== 0002d9c8  FUN_0002d9c8  size=96

undefined4 FUN_0002d9c8(uint param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar5;
  ushort uStack_22;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  pcVar1 = DAT_0002da28;
  if (*DAT_0002da28 == '\x01') {
    iVar2 = FUN_0002d9b0(param_1);
    FUN_0002e3f0((char)iVar2);
    iVar2 = DAT_0002da2c;
    FUN_00029aac(0x19);
    FUN_0002e60c((int)auStack_20,(int)auStack_18,&uStack_22,extraout_r3);
    FUN_00029074(*(uint *)(iVar2 + 4),0);
    iVar5 = 0xc;
    do {
      uVar3 = FUN_000290a4(*(uint *)(iVar2 + 4));
      uVar4 = extraout_r3_00;
      if (uVar3 != 0) break;
      FUN_00029aac(0x19);
      iVar5 = iVar5 + -1;
      uVar4 = extraout_r3_01;
    } while (iVar5 != 0);
    FUN_0002e60c((int)auStack_20,(int)auStack_18,&uStack_22,uVar4);
    *pcVar1 = '\x03';
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}


// ==== 0002da30  FUN_0002da30  size=78

int FUN_0002da30(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined1 local_28 [4];
  uint local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002da84,DAT_0002da80,0xcd);
  }
  *DAT_0002da88 = param_2;
  iVar1 = FUN_0002d9c8(param_1);
  if (iVar1 == 0) {
    local_28[0] = 0;
    local_24 = *(uint *)(DAT_0002da8c + 4);
    local_20 = 2;
    local_1f = 0;
    local_1c = DAT_0002da90;
    local_18 = local_28;
    local_14 = param_3;
    FUN_00029250(&local_24,extraout_r1,extraout_r2);
    *DAT_0002da94 = 4;
  }
  return iVar1;
}


// ==== 0002da98  FUN_0002da98  size=22

int FUN_0002da98(uint param_1)

{
  uint uVar1;
  undefined4 extraout_r2;
  uint extraout_r3;
  
  uVar1 = FUN_0002e6b0();
  uVar1 = FUN_00034918(uVar1,param_1,extraout_r2,extraout_r3);
  uVar1 = FUN_00034cd0(uVar1);
  return (int)(short)uVar1;
}


// ==== 0002daf8  FUN_0002daf8  size=54

uint FUN_0002daf8(int param_1)

{
  if (param_1 == 0) {
    return (uint)*DAT_0002db30;
  }
  return (0x200 - (uint)*DAT_0002db34) -
         (int)(((uint)((int)(short)(ushort)*(byte *)(DAT_0002db38 + 8) * (int)(short)param_1) / 100
               & 0xff) * ((uint)*DAT_0002db3c - (uint)*DAT_0002db34)) / 0x100 & 0xffff;
}


// ==== 0002db40  FUN_0002db40  size=36

undefined4 FUN_0002db40(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != 0) {
    iVar3 = 1;
  }
  *DAT_0002db64 = (char)iVar3;
  bVar1 = *DAT_0002db68;
  uVar2 = FUN_0002daf8(param_1);
  FUN_0002a60c((uint)bVar1,uVar2,0x200);
  return 0;
}


// ==== 0002db6c  FUN_0002db6c  size=28

undefined4 FUN_0002db6c(void)

{
  *DAT_0002db88 = 0;
  FUN_0002a60c((uint)*DAT_0002db90,(uint)*DAT_0002db8c,0x200);
  return 0;
}


// ==== 0002db94  FUN_0002db94  size=160

undefined4 FUN_0002db94(undefined4 *param_1)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_28;
  undefined4 local_24;
  uint uStack_20;
  undefined4 local_1c;
  
  pbVar3 = DAT_0002dc40;
  pcVar2 = DAT_0002dc34;
  if (*DAT_0002dc34 == '\0') {
    if (*(byte *)(param_1 + 2) < 0x65) {
      uVar8 = (uint)*(byte *)((int)param_1 + 0xb);
      if (uVar8 < 0x65) {
        uVar9 = (uint)*(byte *)((int)param_1 + 10);
        if (uVar9 < uVar8) {
          bVar1 = *(byte *)((int)param_1 + 9);
          if (bVar1 <= uVar9) {
            local_28 = param_1[1];
            uVar6 = param_1[2];
            *(undefined4 *)DAT_0002dc40 = *param_1;
            *(undefined4 *)(pbVar3 + 4) = local_28;
            *(undefined4 *)(pbVar3 + 8) = uVar6;
            puVar4 = DAT_0002dc48;
            uVar7 = (int)((uint)bVar1 << 9) / -100 + 0x200;
            uStack_20 = uVar7 & 0xffff;
            *DAT_0002dc44 = (short)uVar7;
            puVar5 = DAT_0002dc4c;
            *puVar4 = (short)((uVar9 << 9) / 100);
            *puVar5 = (short)((uVar8 << 9) / 100);
            local_24 = 0x7a12;
            local_1c = 0x200;
            FUN_0002a538((uint)*pbVar3,&local_28);
            FUN_0002a5dc((uint)*pbVar3);
            FUN_0002db6c();
            *pcVar2 = '\x01';
            return 0;
          }
          uVar6 = 0x1c;
        }
        else {
          uVar6 = 0x1a;
        }
      }
      else {
        uVar6 = 0x18;
      }
    }
    else {
      uVar6 = 0x16;
    }
  }
  else {
    uVar6 = 0x21;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002dc3c,DAT_0002dc38,uVar6);
}


// ==== 0002dff4  FUN_0002dff4  size=24

void FUN_0002dff4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c;
  undefined3 uStack_b;
  
  _local_c = CONCAT31((int3)((uint)param_2 >> 8),(char)param_1);
  (*(code *)DAT_0002e00c[2])(*DAT_0002e00c,0x6b,1,&local_c,param_1);
  return;
}


// ==== 0002e010  FUN_0002e010  size=20

void FUN_0002e010(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002e022. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_0002e024[1])(*DAT_0002e024,0x6b,1,param_1);
  return;
}


// ==== 0002e028  FUN_0002e028  size=24

void FUN_0002e028(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c;
  undefined3 uStack_b;
  
  _local_c = CONCAT31((int3)((uint)param_2 >> 8),(char)param_1);
  (*(code *)DAT_0002e040[2])(*DAT_0002e040,0x38,1,&local_c,param_1);
  return;
}


// ==== 0002e044  FUN_0002e044  size=24

void FUN_0002e044(undefined4 param_1,undefined3 param_2)

{
  (*(code *)DAT_0002e05c[2])
            (*DAT_0002e05c,0x19,1,&stack0xfffffff7,param_1,CONCAT13((char)param_1,param_2));
  return;
}


// ==== 0002e384  FUN_0002e384  size=80

void FUN_0002e384(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 local_20;
  uint local_1c;
  undefined4 uStack_18;
  
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_0002dff4(1,param_2);
  puVar1 = DAT_0002e3d4;
  local_1c = local_1c & 0xffffff00;
  (*(code *)DAT_0002e3d4[2])(*DAT_0002e3d4,0x6c,1,&local_1c);
  FUN_0002e044((uint)*DAT_0002e3d8,(int3)extraout_r1);
  local_20 = CONCAT31(local_20._1_3_,
                      ((byte *)*DAT_0002e3dc)[1] & 7 | (*(byte *)*DAT_0002e3dc & 1) << 3);
  (*(code *)puVar1[2])(*puVar1,0x1d,1,&local_20);
  *DAT_0002e3e0 = 1;
  return;
}


// ==== 0002e3f0  FUN_0002e3f0  size=236

void FUN_0002e3f0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19 [5];
  
  puVar1 = DAT_0002e4dc;
  local_30[0] = 0;
  (*(code *)DAT_0002e4dc[2])(*DAT_0002e4dc,0x6b,1,local_30);
  local_34[0] = 7;
  (*(code *)puVar1[2])(*puVar1,0x6c,1,local_34);
  local_38[0] = 1;
  (*(code *)puVar1[2])(*puVar1,0x1d,1,local_38);
  local_3c[0] = 0xe0;
  (*(code *)puVar1[2])(*puVar1,0x38,1,local_3c);
  if (*DAT_0002e4e0 == '\x01') {
    local_1c = param_1;
    (*(code *)puVar1[2])(*puVar1,0x1f,1,&local_1c);
    local_28[0] = *DAT_0002e4e4;
    (*(code *)puVar1[2])(*puVar1,0x69,1,local_28);
    local_2c[0] = 4;
    (*(code *)puVar1[2])(*puVar1,0x1e,1,local_2c);
  }
  else {
    local_19[0] = param_1;
    (*(code *)puVar1[2])(*puVar1,0x20,1,local_19);
    local_1a = param_1;
    (*(code *)puVar1[2])(*puVar1,0x21,1,&local_1a);
    local_1b = param_1;
    (*(code *)puVar1[2])(*puVar1,0x22,1,&local_1b);
    local_24[0] = 0xc0;
    (*(code *)puVar1[2])(*puVar1,0x69,1,local_24);
    FUN_0002e044(0xff,(int3)extraout_r1);
  }
  local_20[0] = 0x20;
  (*(code *)puVar1[2])(*puVar1,0x6b,1,local_20);
  return;
}


// ==== 0002e4e8  FUN_0002e4e8  size=32

void FUN_0002e4e8(undefined4 param_1,uint param_2)

{
  uint local_c;
  
  local_c = param_2;
  FUN_0002e028(0,param_2);
  local_c = local_c & 0xffffff00;
  (*(code *)DAT_0002e508[2])(*DAT_0002e508,0x69,1,&local_c,param_1);
  return;
}


// ==== 0002e580  FUN_0002e580  size=34

void FUN_0002e580(uint param_1)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint extraout_r3;
  ulonglong uVar2;
  
  uVar1 = FUN_00034870(param_1);
  uVar2 = FUN_00033fe8(uVar1,extraout_r1,extraout_r2,extraout_r3);
  uVar2 = FUN_000342ec((uint)uVar2,(uint)(uVar2 >> 0x20),DAT_0002e5a8,DAT_0002e5ac);
  uVar2 = FUN_00033d2c((uint)uVar2,(uint)(uVar2 >> 0x20),0,DAT_0002e5b0);
  FUN_0003465c((uint)uVar2,(uint)(uVar2 >> 0x20));
  return;
}


// ==== 0002e5b4  FUN_0002e5b4  size=32

void FUN_0002e5b4(uint param_1)

{
  uint uVar1;
  undefined4 extraout_r2;
  uint extraout_r3;
  int iVar2;
  
  iVar2 = *DAT_0002e5d4;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002e5dc,DAT_0002e5d8,700);
  }
  uVar1 = FUN_00034870(param_1);
  FUN_00034a80(uVar1,*(uint *)(iVar2 + 4),extraout_r2,extraout_r3);
  return;
}


// ==== 0002e5e0  FUN_0002e5e0  size=32

void FUN_0002e5e0(uint param_1)

{
  uint uVar1;
  undefined4 extraout_r2;
  uint extraout_r3;
  int iVar2;
  
  iVar2 = *DAT_0002e600;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002e608,DAT_0002e604,0x2c2);
  }
  uVar1 = FUN_00034870(param_1);
  FUN_00034a80(uVar1,*(uint *)(iVar2 + 4),extraout_r2,extraout_r3);
  return;
}


// ==== 0002e60c  FUN_0002e60c  size=102

undefined4 FUN_0002e60c(int param_1,int param_2,ushort *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_00028b98((uint)*DAT_0002e674,DAT_0002e678,(int)&uStack_20,0xf);
  iVar2 = 0;
  do {
    uVar1 = *(ushort *)((int)&uStack_20 + iVar2 * 2 + 1);
    *(ushort *)(param_1 + iVar2 * 2) = uVar1 >> 8 | uVar1 << 8;
    uVar1 = *(ushort *)((int)&uStack_20 + (iVar2 + 4) * 2 + 1);
    *(ushort *)(param_2 + iVar2 * 2) = uVar1 >> 8 | uVar1 << 8;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  *param_3 = (ushort)(byte)uStack_18 | CONCAT11((byte)uStack_18,uStack_1c._3_1_) << 8;
  return 0;
}


// ==== 0002e67c  FUN_0002e67c  size=36

void FUN_0002e67c(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined1 local_c;
  undefined3 uStack_b;
  
  _local_c = CONCAT31((int3)((uint)param_2 >> 8),*(undefined1 *)(DAT_0002e6a0 + 1));
  (*(code *)DAT_0002e6a4[2])(*DAT_0002e6a4,0x37,1,&local_c,param_1);
  FUN_0002e028(1,extraout_r1);
  return;
}


// ==== 0002e6a8  FUN_0002e6a8  size=8

void FUN_0002e6a8(undefined4 param_1,undefined4 param_2)

{
  FUN_0002e028(0,param_2);
  return;
}


// ==== 0002e6b0  FUN_0002e6b0  size=8

undefined4 FUN_0002e6b0(void)

{
  return *(undefined4 *)(*DAT_0002e6b8 + 4);
}


// ==== 0002e6bc  FUN_0002e6bc  size=8

undefined4 FUN_0002e6bc(void)

{
  return *(undefined4 *)(*DAT_0002e6c4 + 4);
}


// ==== 0002e6c8  FUN_0002e6c8  size=38

undefined4 FUN_0002e6c8(uint param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint local_14;
  undefined4 uStack_10;
  
  local_14 = param_2 & 0xffffff00;
  uStack_10 = param_3;
  FUN_0002e010(&local_14);
  uVar1 = local_14 & 0xbf | (param_1 & 1) << 6;
  local_14 = CONCAT31(local_14._1_3_,(char)uVar1);
  FUN_0002dff4(uVar1,extraout_r1);
  return 0;
}


// ==== 0002e720  FUN_0002e720  size=64

bool FUN_0002e720(uint param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*DAT_0002e760 != '\0') {
    uVar4 = 0;
    while( true ) {
      if (*param_2 == 0) break;
      uVar4 = (uint)*param_2 | uVar4 << 8;
      param_2 = param_2 + 1;
    }
    iVar3 = 0;
    do {
      if (*(uint *)(DAT_0002e764 + iVar3 * 8) == uVar4) {
        bVar1 = *(byte *)(DAT_0002e764 + iVar3 * 8 + 4);
        goto LAB_0002e74a;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x10);
  }
  bVar1 = *DAT_0002e768;
LAB_0002e74a:
  uVar4 = param_1;
  if (param_1 < bVar1) {
    uVar4 = 0;
  }
  uVar2 = (undefined1)uVar4;
  if (bVar1 <= param_1) {
    uVar2 = 1;
  }
  return (bool)uVar2;
}


// ==== 0002e76c  FUN_0002e76c  size=26

undefined4 FUN_0002e76c(undefined4 param_1)

{
  undefined1 *puVar1;
  
  *DAT_0002e788 = param_1;
  puVar1 = DAT_0002e790;
  *DAT_0002e78c = 0;
  FUN_0003135e(puVar1,0,0x80);
  return 0;
}


// ==== 0002e798  FUN_0002e798  size=326

void FUN_0002e798(uint param_1,byte *param_2,char *param_3,undefined4 param_4,byte param_5,
                 byte *param_6)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 extraout_r3;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 local_a0 [4];
  byte *local_9c;
  char *pcStack_98;
  undefined4 local_94;
  byte *local_90;
  char acStack_8c [98];
  undefined2 local_2a;
  
  piVar1 = DAT_0002e8e0;
  uVar10 = (uint)param_5;
  if (*DAT_0002e8e0 == 0) {
    return;
  }
  if (param_1 == 0xff) {
    return;
  }
  bVar2 = FUN_0002e720(param_1,param_2);
  if (!bVar2) {
    return;
  }
  FUN_0003135e(acStack_8c,0,100);
  if (uVar10 != 0) {
    if ((code *)*DAT_0002e8e4 == (code *)0x0) {
      uVar10 = 0;
LAB_0002e810:
      pcVar11 = acStack_8c;
    }
    else {
      uVar10 = (uint)*DAT_0002e8e8;
      if (uVar10 == 0) goto LAB_0002e810;
      iVar3 = (*(code *)*DAT_0002e8e4)();
      uVar10 = FUN_000313d8(acStack_8c,DAT_0002e8ec,iVar3,extraout_r3);
      pcVar11 = acStack_8c + uVar10;
    }
    FUN_0003142c(pcVar11,DAT_0002e8f0);
    if (4 < param_1) {
      uVar7 = 0x51;
      goto LAB_0002e806;
    }
    FUN_0003142c(pcVar11 + 1,(char *)(DAT_0002e8fc + param_1 * 8));
    FUN_0003142c(pcVar11 + 8,DAT_0002e900);
    pbVar9 = param_2;
    for (pbVar4 = (byte *)(pcVar11 + 0xb); pbVar4 != (byte *)(pcVar11 + 0xf); pbVar4 = pbVar4 + 1) {
      bVar6 = *pbVar9;
      if (bVar6 == 0) {
        bVar6 = 0x20;
      }
      else {
        pbVar9 = pbVar9 + 1;
      }
      *pbVar4 = bVar6;
    }
    uVar10 = uVar10 + 0x12;
    FUN_0003142c((char *)pbVar4,DAT_0002e904);
    if (param_3 != (char *)0x0) {
      pcVar5 = FUN_000314be(param_3,0x2f);
      if ((pcVar5 != (char *)0x0) ||
         (pcVar5 = FUN_000314be(param_3,0x5c), pcVar8 = param_3, pcVar5 != (char *)0x0)) {
        pcVar8 = pcVar5 + 1;
      }
      iVar3 = FUN_00031370(pcVar11 + 0x12,100 - uVar10,DAT_0002e908,(int)pcVar8);
      if (iVar3 < 0) {
        uVar7 = 0x9d;
        goto LAB_0002e806;
      }
      uVar10 = uVar10 + iVar3;
    }
  }
  iVar3 = FUN_00032410(acStack_8c + uVar10,100 - uVar10,param_6,(int *)&stack0x00000008);
  if (-1 < iVar3) {
    if ((int)(iVar3 + uVar10) < 99) {
      FUN_0003142c(acStack_8c + iVar3 + uVar10,DAT_0002e90c);
    }
    else {
      local_2a = 10;
    }
    local_90 = param_6;
    local_a0[0] = (undefined1)param_1;
    local_9c = param_2;
    pcStack_98 = param_3;
    local_94 = param_4;
    (*(code *)*piVar1)(acStack_8c,local_a0);
    return;
  }
  uVar7 = 0xc6;
LAB_0002e806:
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002e8f8,DAT_0002e8f4,uVar7);
}


// ==== 0002e910  FUN_0002e910  size=90

void FUN_0002e910(byte *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1 == (byte *)0x0) || (*param_1 == 0)) {
    *DAT_0002e96c = param_2;
  }
  else {
    *DAT_0002e970 = 1;
    iVar1 = DAT_0002e974;
    uVar3 = 0;
    while( true ) {
      if (*param_1 == 0) break;
      uVar3 = (uint)*param_1 | uVar3 << 8;
      param_1 = param_1 + 1;
    }
    iVar2 = 0;
    do {
      if (*(uint *)(DAT_0002e974 + iVar2 * 8) == uVar3) {
        *(undefined1 *)(DAT_0002e974 + iVar2 * 8 + 4) = param_2;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
    iVar2 = 0;
    do {
      if (*(int *)(DAT_0002e974 + iVar2 * 8) == 0) {
        *(uint *)(DAT_0002e974 + iVar2 * 8) = uVar3;
        *(undefined1 *)(iVar1 + iVar2 * 8 + 4) = param_2;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
  }
  return;
}


// ==== 0002e978  FUN_0002e978  size=10

void FUN_0002e978(undefined4 param_1,undefined1 param_2)

{
  *DAT_0002e984 = param_1;
  *DAT_0002e988 = param_2;
  return;
}


// ==== 0002e98c  FUN_0002e98c  size=26

void FUN_0002e98c(void)

{
  if ((code *)*DAT_0002e9a8 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000243f8(DAT_0002e9b0,DAT_0002e9ac,0x15d);
  }
                    /* WARNING: Could not recover jumptable at 0x0002e9a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*DAT_0002e9a8)();
  return;
}


// ==== 0002e9cc  FUN_0002e9cc  size=112

void FUN_0002e9cc(undefined1 param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined1 local_68;
  undefined1 auStack_67 [83];
  
  uVar1 = param_3 + 1;
  local_68 = param_1;
  if (param_4 == 0) {
    if (uVar1 < 0x51) {
      FUN_0003135e(&local_68,0,0x50);
      FUN_00031348((int)auStack_67,param_2,param_3);
      goto LAB_0002ea0e;
    }
  }
  else {
    uVar1 = param_3 + 2;
    if ((int)uVar1 < 0x51) {
      FUN_0003135e(&local_68,0,0x50);
      FUN_00031348((int)auStack_67,param_2,param_3);
      auStack_67[param_3] = 0;
LAB_0002ea0e:
      (*(code *)*DAT_0002ea44)(&local_68,uVar1 & 0xff);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0002ea40,DAT_0002ea3c,0x32);
}


// ==== 0002ea50  FUN_0002ea50  size=18

void FUN_0002ea50(void)

{
  int iVar1;
  
  iVar1 = FUN_0002ef18(DAT_0002ea64);
  *(int *)(DAT_0002ea68 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 1) = 2;
  return;
}


// ==== 0002ea7c  FUN_0002ea7c  size=60

void FUN_0002ea7c(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0002eab8;
  if (param_1 == 0) {
    FUN_0002ea50();
    return;
  }
  if (*(byte *)(*DAT_0002eab8 + 2) < *(byte *)(param_1 + 2)) {
    FUN_0002ef3c(*DAT_0002eab8);
    *(undefined1 *)(*piVar1 + 1) = 1;
    piVar1[1] = param_1;
    *(undefined1 *)(param_1 + 1) = 2;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_0002eee8(DAT_0002eabc,param_1);
  return;
}


// ==== 0002eac0  FUN_0002eac0  size=42

void FUN_0002eac0(uint param_1,undefined1 param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  
  piVar1 = DAT_0002eaec;
  if (param_1 != 0) {
    if (param_1 != 0xffff) {
      FUN_0002ef50(*DAT_0002eaec,param_1);
    }
    pbVar2 = DAT_0002eaf0;
    *(undefined1 *)(*piVar1 + 1) = param_2;
    iVar3 = FUN_0002ef18(pbVar2);
    piVar1[1] = iVar3;
    *(undefined1 *)(iVar3 + 1) = 2;
  }
  return;
}


// ==== 0002eaf4  FUN_0002eaf4  size=10

uint FUN_0002eaf4(void)

{
  uint uVar1;
  
  uVar1 = *DAT_0002eb00;
  if (uVar1 != 0) {
    uVar1 = (uint)*(byte *)(uVar1 + 3);
  }
  return uVar1;
}


// ==== 0002eb04  FUN_0002eb04  size=110

undefined4 FUN_0002eb04(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = DAT_0002eb74;
  uVar1 = (undefined1)param_2;
  if (param_1 == 0) {
    *(undefined1 *)(*DAT_0002eb74 + 2) = uVar1;
    *(undefined1 *)(*piVar2 + 0x24) = uVar1;
  }
  else {
    if ((*DAT_0002eb7c < param_1) ||
       (iVar4 = *(int *)(DAT_0002eb80 + (param_1 - 1) * 4), iVar4 == 0)) {
      return 0xff;
    }
    *(undefined1 *)(iVar4 + 2) = uVar1;
    iVar3 = *piVar2;
    *(undefined1 *)(iVar4 + 0x24) = uVar1;
    if (iVar4 != iVar3) {
      FUN_0002f038(iVar4);
      if (*(char *)(iVar4 + 1) != '\x01') {
        return 0;
      }
      iVar4 = FUN_0002ef18(DAT_0002eb78);
      FUN_0002ea7c(iVar4);
      return 0;
    }
  }
  piVar2 = DAT_0002eb74;
  if (param_2 < *(byte *)(*(int *)(DAT_0002eb78 + 4) + 2)) {
    FUN_0002eee8((char *)DAT_0002eb78,*DAT_0002eb74);
    *(undefined1 *)(*piVar2 + 1) = 1;
    FUN_0002ea50();
  }
  return 0;
}


// ==== 0002eb84  FUN_0002eb84  size=148

uint FUN_0002eb84(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 0xff) == 0) {
    param_2 = param_2 + 1;
  }
  puVar1 = FUN_0002f4e6(DAT_0002ec18);
  if (puVar1 == (undefined4 *)0x0) {
LAB_0002eba2:
    uVar4 = 0;
  }
  else {
    *(undefined2 *)puVar1 = 0x100;
    puVar1[0xb] = param_3;
    *(short *)((int)puVar1 + 0x26) = (short)(param_2 >> 8);
    puVar1[7] = param_4;
    *(char *)((int)puVar1 + 2) = (char)param_2;
    *(char *)(puVar1 + 9) = (char)param_2;
    puVar1[8] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *(undefined1 *)((int)puVar1 + 0x25) = 0;
    if ((param_2 << 8) >> 0x10 == 0) {
      puVar2 = FUN_0002f4e6(DAT_0002ec1c);
      puVar1[0xb] = puVar2;
    }
    FUN_0002f100((int)puVar1,param_1);
    uVar4 = 0;
    do {
      uVar3 = uVar4;
      uVar4 = uVar3 + 1;
      if (*DAT_0002ec20 == uVar3) goto LAB_0002eba2;
    } while (*(int *)(DAT_0002ec24 + uVar4 * 4 + -4) != 0);
    *(undefined4 **)(DAT_0002ec24 + uVar3 * 4) = puVar1;
    *(char *)((int)puVar1 + 3) = (char)uVar4;
    FUN_0002ea7c((int)puVar1);
  }
  return uVar4;
}


// ==== 0002ec28  FUN_0002ec28  size=318

undefined4 FUN_0002ec28(uint param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  
  iVar7 = DAT_0002ed6c;
  piVar1 = DAT_0002ed68;
  if ((param_1 == 0) || (*(byte *)(*DAT_0002ed68 + 3) == param_1)) {
    *(undefined1 *)(*DAT_0002ed68 + 1) = 0;
    pcVar2 = DAT_0002ed7c;
    iVar7 = *piVar1;
    uVar3 = FUN_00030fea();
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    FUN_0002f478();
    pbVar8 = *(byte **)(*piVar1 + 0x20);
    while (puVar9 = DAT_0002ed70, pbVar8 != (byte *)0x0) {
      if (*(int *)(pbVar8 + 4) == 0) {
        pbVar6 = *(byte **)(pbVar8 + 0xc);
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar8[8] = 0;
        pbVar8[9] = 0;
        pbVar8[10] = 0;
        pbVar8[0xb] = 0;
        pbVar8[0xc] = 0;
        pbVar8[0xd] = 0;
        pbVar8[0xe] = 0;
        pbVar8[0xf] = 0;
        pbVar8 = pbVar6;
      }
      else {
        iVar7 = FUN_0002ef18(pbVar8);
        FUN_0002f194(iVar7,0);
        FUN_0002f068(iVar7);
        *(undefined1 *)(iVar7 + 1) = 1;
        FUN_0002eee8(pcVar2,iVar7);
        pbVar6 = *(byte **)(pbVar8 + 0xc);
        pbVar8[2] = 1;
        pbVar8[3] = 0;
        *(int *)(pbVar8 + 8) = iVar7;
        *(undefined4 *)(pbVar8 + 0xc) = *(undefined4 *)(iVar7 + 0x20);
        *(byte **)(iVar7 + 0x20) = pbVar8;
        pbVar8 = pbVar6;
      }
    }
    iVar7 = *piVar1;
    *(undefined4 *)(DAT_0002ed6c + (*(byte *)(iVar7 + 3) - 1) * 4) = 0;
    FUN_0002f500(puVar9,*(uint **)(iVar7 + 0x2c));
    puVar9 = DAT_0002ed74;
    puVar5 = (uint *)*piVar1;
    puVar5[0xb] = 0;
    FUN_0002f500(puVar9,puVar5);
    *piVar1 = 0;
LAB_0002ec74:
    uVar3 = 0;
    FUN_0002ea50();
  }
  else {
    if (param_1 <= *DAT_0002ed78) {
      puVar9 = *(uint **)(DAT_0002ed6c + (param_1 - 1) * 4);
      if (puVar9 != (uint *)0x0) {
        FUN_0002f00c((int)puVar9);
        FUN_0002f068((int)puVar9);
        pcVar2 = DAT_0002ed7c;
        pbVar8 = (byte *)puVar9[8];
        while (pbVar8 != (byte *)0x0) {
          if (*(int *)(pbVar8 + 4) == 0) {
            pbVar6 = *(byte **)(pbVar8 + 0xc);
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8[8] = 0;
            pbVar8[9] = 0;
            pbVar8[10] = 0;
            pbVar8[0xb] = 0;
            pbVar8[0xc] = 0;
            pbVar8[0xd] = 0;
            pbVar8[0xe] = 0;
            pbVar8[0xf] = 0;
            pbVar8 = pbVar6;
          }
          else {
            iVar4 = FUN_0002ef18(pbVar8);
            FUN_0002f194(iVar4,0);
            FUN_0002f068(iVar4);
            *(undefined1 *)(iVar4 + 1) = 1;
            FUN_0002eee8(pcVar2,iVar4);
            pbVar6 = *(byte **)(pbVar8 + 0xc);
            pbVar8[2] = 1;
            pbVar8[3] = 0;
            *(int *)(pbVar8 + 8) = iVar4;
            *(undefined4 *)(pbVar8 + 0xc) = *(undefined4 *)(iVar4 + 0x20);
            *(byte **)(iVar4 + 0x20) = pbVar8;
            pbVar8 = pbVar6;
          }
        }
        *(undefined4 *)(iVar7 + (param_1 - 1) * 4) = 0;
        FUN_0002f500(DAT_0002ed70,(uint *)puVar9[0xb]);
        puVar9[0xb] = 0;
        FUN_0002f500(DAT_0002ed74,puVar9);
        pcVar2 = DAT_0002ed7c;
        if (*(byte *)(*(int *)(DAT_0002ed7c + 4) + 2) <= *(byte *)(*piVar1 + 2)) {
          return 0;
        }
        *(undefined1 *)(*piVar1 + 1) = 1;
        FUN_0002eee8(pcVar2,*piVar1);
        goto LAB_0002ec74;
      }
    }
    uVar3 = 0xff;
  }
  return uVar3;
}


// ==== 0002ed80  FUN_0002ed80  size=166

void FUN_0002ed80(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  iVar3 = DAT_0002ee1c;
  uVar2 = *DAT_0002ee18;
  for (uVar9 = 0; puVar4 = DAT_0002ee28, uVar9 < uVar2; uVar9 = uVar9 + 1) {
    *(undefined4 *)(iVar3 + uVar9 * 4) = 0;
  }
  FUN_0002f49c(DAT_0002ee24,(uint)*DAT_0002ee20,0x34);
  FUN_0002f49c(DAT_0002ee30,*DAT_0002ee34,*DAT_0002ee2c | 0x80000000);
  FUN_0002f49c((undefined4 *)*DAT_0002ee3c,(uint)*DAT_0002ee38,8);
  puVar8 = DAT_0002ee30;
  *puVar4 = DAT_0002ee40;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar8 = FUN_0002f4e6(puVar8);
  uVar5 = DAT_0002ee44;
  puVar4[0xb] = puVar8;
  FUN_0002f100((int)puVar4,uVar5);
  puVar6 = DAT_0002ee48;
  *DAT_0002ee48 = 4;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6 = DAT_0002ee4c;
  *DAT_0002ee4c = 4;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *(undefined4 *)(puVar6 + 0x10) = 0;
  *(undefined2 *)(puVar6 + 0x14) = 0;
  puVar6 = DAT_0002ee54;
  *DAT_0002ee50 = (int)puVar4;
  *(undefined1 *)((int)puVar4 + 1) = 2;
  puVar7 = DAT_0002ee58;
  uVar1 = *puVar6;
  *DAT_0002ee58 = 0;
  *(undefined1 *)((int)puVar7 + 3) = uVar1;
  puVar4 = DAT_0002f8ec;
  *DAT_0002f8ec = 0;
  *(short *)((int)puVar4 + 6) = (short)*DAT_0002f8f0;
  return;
}


// ==== 0002ee5c  FUN_0002ee5c  size=122

void FUN_0002ee5c(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = DAT_0002eed8;
  *DAT_0002eed8 = *DAT_0002eed8 | 0xff0000;
  puVar2 = DAT_0002eee0;
  uVar3 = *DAT_0002eee0;
  uVar5 = 8 - LZCOUNT(~((*puVar1 & 0xff0000) << 8));
  uVar4 = (uint)(*DAT_0002eedc << 0x15) >> 0x1d;
  if (uVar5 <= uVar4) {
    uVar5 = uVar4 + 1;
  }
  *DAT_0002eee0 = -0x1000001 << (uVar5 & 0xff) & 0xff000000U | uVar3 & 0xffffff;
  uVar3 = FUN_00024d98(puVar2,uVar3);
  puVar1 = DAT_0002eee4;
  *DAT_0002eee4 = uVar3;
  if (-1 < (int)uVar3) {
    *(undefined1 *)(uVar3 + 0xe000e400) = 0xff;
    *(int *)(&DAT_e000e100 + (*puVar1 >> 5) * 4) = 1 << (*puVar1 & 0x1f);
  }
  return;
}


// ==== 0002eee8  FUN_0002eee8  size=48

void FUN_0002eee8(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  for (pcVar2 = *(char **)(param_1 + 4);
      (pcVar2 != (char *)0x0 && (*(byte *)(param_2 + 2) <= (byte)pcVar2[2]));
      pcVar2 = *(char **)(pcVar2 + 4)) {
    param_1 = pcVar2;
  }
  *(char **)(param_2 + 4) = pcVar2;
  *(int *)(param_1 + 4) = param_2;
  if ((byte)(cVar1 - 1U) < 3) {
    if (pcVar2 != (char *)0x0) {
      *(int *)(pcVar2 + 8) = param_2;
    }
    *(char **)(param_2 + 8) = param_1;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}


// ==== 0002ef18  FUN_0002ef18  size=36

int FUN_0002ef18(byte *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 4);
  if (*param_1 - 1 < 3) {
    if (*(int *)(iVar1 + 4) != 0) {
      *(byte **)(*(int *)(iVar1 + 4) + 8) = param_1;
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  return iVar1;
}


// ==== 0002ef3c  FUN_0002ef3c  size=14

void FUN_0002ef3c(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_0002ef4c;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(DAT_0002ef4c + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(iVar1 + 4) = param_1;
  return;
}


// ==== 0002ef50  FUN_0002ef50  size=68

void FUN_0002ef50(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(uint *)(DAT_0002ef94 + 0xc);
  iVar3 = DAT_0002ef94;
  if (uVar2 == 0) {
LAB_0002ef7c:
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(iVar3 + 0xc) = param_1;
    *(int *)(param_1 + 0x10) = iVar3;
    *(short *)(iVar3 + 0x14) = (short)param_2 - (short)uVar2;
    *(undefined2 *)(param_1 + 0x14) = 0;
  }
  else {
    for (uVar2 = (uint)*(ushort *)(DAT_0002ef94 + 0x14); iVar4 = *(int *)(iVar3 + 0xc),
        uVar2 < param_2; uVar2 = uVar2 + *(ushort *)(iVar4 + 0x14)) {
      if (iVar4 == 0) goto LAB_0002ef7c;
      iVar3 = iVar4;
    }
    *(int *)(param_1 + 0xc) = iVar4;
    *(int *)(iVar3 + 0xc) = param_1;
    *(int *)(param_1 + 0x10) = iVar3;
    if (*(int *)(param_1 + 0xc) != 0) {
      *(int *)(*(int *)(param_1 + 0xc) + 0x10) = param_1;
    }
    sVar1 = (short)uVar2 - (short)param_2;
    *(short *)(param_1 + 0x14) = sVar1;
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) - sVar1;
  }
  return;
}


// ==== 0002ef98  FUN_0002ef98  size=104

void FUN_0002ef98(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  
  puVar4 = DAT_0002f008;
  pcVar3 = DAT_0002f004;
  iVar2 = DAT_0002f000;
  if (*(int *)(DAT_0002f000 + 0xc) != 0) {
    *(short *)(DAT_0002f000 + 0x14) = *(short *)(DAT_0002f000 + 0x14) + -1;
    while ((*(short *)(iVar2 + 0x14) == 0 && (iVar6 = *(int *)(iVar2 + 0xc), iVar6 != 0))) {
      if (*(int *)(iVar6 + 8) != 0) {
        *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
        if (*(int *)(iVar6 + 4) != 0) {
          *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
          *(undefined4 *)(iVar6 + 4) = 0;
        }
        *(undefined4 *)(iVar6 + 8) = 0;
      }
      FUN_0002eee8(pcVar3,iVar6);
      *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar6 + 0x14);
      bVar1 = *(byte *)(iVar6 + 1);
      uVar5 = (ushort)bVar1;
      if (bVar1 == 4) {
        uVar5 = (short)*puVar4 + *(short *)(iVar6 + 0x16);
      }
      if (bVar1 == 4) {
        *(ushort *)(iVar6 + 0x14) = uVar5;
      }
      *(undefined1 *)(iVar6 + 1) = 1;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      if (*(int *)(iVar6 + 0xc) != 0) {
        *(int *)(*(int *)(iVar6 + 0xc) + 0x10) = iVar2;
        *(undefined4 *)(iVar6 + 0xc) = 0;
      }
      *(undefined4 *)(iVar6 + 0x10) = 0;
    }
  }
  return;
}


// ==== 0002f00c  FUN_0002f00c  size=40

void FUN_0002f00c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0002f034;
  if (*(int *)(param_1 + 8) == 0) {
    do {
      iVar1 = *(int *)(iVar2 + 4);
      if (param_1 == iVar1) {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
        return;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
      return;
    }
  }
  return;
}


// ==== 0002f038  FUN_0002f038  size=44

void FUN_0002f038(int param_1)

{
  int extraout_r1;
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 8);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = DAT_0002f064;
    if (*(char *)(param_1 + 1) != '\x01') {
      return;
    }
  }
  else {
    for (; *pcVar1 == '\0'; pcVar1 = *(char **)(pcVar1 + 8)) {
    }
  }
  FUN_0002f00c(param_1);
  FUN_0002eee8(pcVar1,extraout_r1);
  return;
}


// ==== 0002f068  FUN_0002f068  size=38

void FUN_0002f068(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined2 *)(iVar1 + 0x14) = 0;
    }
    else {
      *(short *)(iVar1 + 0x14) = *(short *)(iVar1 + 0x14) + *(short *)(param_1 + 0x14);
      *(int *)(*(int *)(param_1 + 0xc) + 0x10) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 0002f090  FUN_0002f090  size=62

void FUN_0002f090(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = DAT_0002f0d0;
  pbVar1 = DAT_0002f0d0 + 3;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  uVar4 = (uint)DAT_0002f0d0[2];
  if (uVar4 < *pbVar1) {
    DAT_0002f0d0[2] = DAT_0002f0d0[2] + 1;
    uVar4 = (uint)*pbVar3;
    uVar5 = uVar4 + 1;
    if (*pbVar1 == uVar5) {
      uVar5 = 0;
    }
    *pbVar3 = (byte)uVar5;
  }
  enableIRQinterrupts();
  if (uVar4 < pbVar3[3]) {
    *(undefined4 *)(pbVar3 + uVar4 * 8 + 4) = param_1;
    *(undefined4 *)(pbVar3 + uVar4 * 8 + 8) = param_2;
    return;
  }
  FUN_00030600(2);
  return;
}


// ==== 0002f100  FUN_0002f100  size=140

void FUN_0002f100(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *DAT_0002f18c;
  uVar2 = (uint)(*(ushort *)(param_1 + 0x26) >> 2);
  if (uVar2 == 0) {
    uVar2 = (uint)(iVar4 << 0x10) >> 0x12;
  }
  iVar1 = *(int *)(param_1 + 0x2c) + uVar2 * 4;
  if (iVar1 * 0x20000000 < 0) {
    iVar1 = iVar1 + -4;
  }
  *(undefined4 *)(iVar1 + -8) = param_2;
  *(undefined4 *)(iVar1 + -4) = 0x1000000;
  puVar3 = (undefined4 *)(iVar1 + -0x44);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(iVar1 + -0xc));
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(int *)(param_1 + 0x28) = iVar1 + -0x40;
  if ((iVar4 << 3 < 0) && (0x11 < uVar2)) {
    uVar2 = uVar2 - 0x10 >> 1;
    iVar4 = iVar1;
    while (iVar1 + uVar2 * -8 != iVar4 + -8) {
      *(undefined4 *)(iVar4 + -0x48) = 0xcccccccc;
      *(undefined4 *)(iVar4 + -0x44) = 0xcccccccc;
      iVar4 = iVar4 + -8;
    }
    iVar4 = uVar2 * -8 + iVar1 + -0x40;
    if (*(uint *)(param_1 + 0x2c) < iVar4 + 4U) {
      *(undefined4 *)(iVar4 + 4) = 0xcccccccc;
    }
  }
  **(undefined4 **)(param_1 + 0x2c) = DAT_0002f190;
  return;
}


// ==== 0002f194  FUN_0002f194  size=6

void FUN_0002f194(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20) = param_2;
  return;
}


// ==== 0002f19a  FUN_0002f19a  size=8

void FUN_0002f19a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_3;
  return;
}


// ==== 0002f1a2  FUN_0002f1a2  size=26

undefined4 FUN_0002f1a2(int *param_1,uint param_2)

{
  if ((param_1 != (int *)0x0) && (7 < param_2)) {
    *param_1 = (int)param_1 + (param_2 - 4);
    *(undefined4 *)((int)param_1 + (param_2 - 4)) = 0;
    param_1[1] = 0;
    return 0;
  }
  return 1;
}


// ==== 0002f1bc  FUN_0002f1bc  size=62

int * FUN_0002f1bc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      uVar1 = param_2 + 0xbU & 0xfffffffc;
      do {
        piVar4 = (int *)*param_1;
        iVar3 = param_1[1];
        if (uVar1 <= (uint)((int)piVar4 + (-iVar3 - (int)param_1))) {
          if (iVar3 == 0) {
            param_1[1] = uVar1;
            return param_1 + 2;
          }
          iVar2 = (int)param_1 + iVar3;
          *(int **)((int)param_1 + iVar3) = piVar4;
          *(uint *)(iVar2 + 4) = uVar1;
          *param_1 = iVar2;
          return (int *)(iVar2 + 8);
        }
        param_1 = piVar4;
      } while (*piVar4 != 0);
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}


// ==== 0002f1fa  FUN_0002f1fa  size=40

undefined4 FUN_0002f1fa(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    piVar2 = (int *)0x0;
    do {
      piVar1 = param_1;
      if (piVar1 == (int *)(param_2 + -8)) {
        if (piVar2 == (int *)0x0) {
          piVar1[1] = 0;
        }
        else {
          *piVar2 = *piVar1;
        }
        return 0;
      }
      param_1 = (int *)*piVar1;
      piVar2 = piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  return 1;
}


// ==== 0002f3a4  FUN_0002f3a4  size=24

void FUN_0002f3a4(void)

{
  if (*DAT_0002f3bc == '\0') {
    *DAT_0002f3c0 = 0x10000000;
    return;
  }
  *DAT_0002f3c4 = 1;
  return;
}


// ==== 0002f478  FUN_0002f478  size=28

void FUN_0002f478(void)

{
  int *piVar1;
  
  piVar1 = *(int **)(*DAT_0002f494 + 0x2c);
  if ((piVar1 <= *(int **)(*DAT_0002f494 + 0x28)) && (*piVar1 == DAT_0002f498)) {
    return;
  }
  FUN_00030600(1);
  return;
}


// ==== 0002f49c  FUN_0002f49c  size=74

undefined4 FUN_0002f49c(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((int)param_3 < 0) {
    uVar3 = (param_3 & 0x7fffffff) + 7 & 0xfffffff8;
    iVar4 = 0x10;
  }
  else {
    uVar3 = param_3 + 3 & 0xfffffffc;
    iVar4 = 0xc;
  }
  if ((uVar3 == 0) || (param_2 < uVar3 + iVar4)) {
    uVar2 = 1;
  }
  else {
    param_1[1] = param_2 + (int)param_1;
    param_1[2] = uVar3;
    *param_1 = (undefined4 *)(iVar4 + (int)param_1);
    puVar5 = (undefined4 *)(iVar4 + (int)param_1);
    while (puVar1 = (undefined4 *)((int)puVar5 + uVar3),
          puVar1 <= (undefined4 *)(param_2 + (int)param_1 + -uVar3)) {
      *(undefined4 **)((int)puVar1 + -uVar3) = puVar1;
      puVar5 = puVar1;
    }
    uVar2 = 0;
    *puVar5 = 0;
  }
  return uVar2;
}


// ==== 0002f4e6  FUN_0002f4e6  size=26

undefined4 * FUN_0002f4e6(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    *param_1 = *puVar2;
  }
  if ((uVar3 & 1) == 0) {
    enableIRQinterrupts();
  }
  return puVar2;
}


// ==== 0002f500  FUN_0002f500  size=40

undefined4 FUN_0002f500(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  
  if ((param_2 < param_1) || ((uint *)param_1[1] <= param_2)) {
    return 1;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  *param_2 = *param_1;
  *param_1 = (uint)param_2;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
    return 0;
  }
  return 0;
}


// ==== 0002f528  FUN_0002f528  size=22

void FUN_0002f528(undefined2 *param_1,int param_2)

{
  *param_1 = 1;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[7] = (short)(param_2 - 0x10U >> 2);
  return;
}


// ==== 0002f540  FUN_0002f540  size=142

undefined4 FUN_0002f540(byte *param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar3 = DAT_0002f5d0;
  if ((*(int *)(param_1 + 4) == 0) || (param_1[1] != 1)) {
    if (*(short *)(param_1 + 0xc) == *(short *)(param_1 + 0xe)) {
      if (param_3 != 0) {
        iVar4 = *DAT_0002f5d0;
        if (*(int *)(param_1 + 4) == 0) {
          *(int *)(param_1 + 4) = iVar4;
          *(undefined4 *)(iVar4 + 4) = 0;
          *(byte **)(iVar4 + 8) = param_1;
          param_1[1] = 2;
        }
        else {
          FUN_0002eee8((char *)param_1,iVar4);
        }
        *(undefined4 *)(*piVar3 + 0x1c) = param_2;
        FUN_0002eac0(param_3,8);
      }
      uVar5 = 1;
    }
    else {
      *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = param_2;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        isIRQinterruptsEnabled();
      }
      disableIRQinterrupts();
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      enableIRQinterrupts();
      sVar1 = *(short *)(param_1 + 8);
      *(short *)(param_1 + 8) = sVar1 + 1;
      uVar5 = 0;
      if (*(short *)(param_1 + 0xe) == (short)(sVar1 + 1)) {
        param_1[8] = 0;
        param_1[9] = 0;
        uVar5 = 0;
      }
    }
  }
  else {
    iVar4 = FUN_0002ef18(param_1);
    FUN_0002f19a(iVar4,0x10,param_2);
    FUN_0002f068(iVar4);
    FUN_0002ea7c(iVar4);
    uVar5 = 0;
  }
  return uVar5;
}


// ==== 0002f678  FUN_0002f678  size=8

int FUN_0002f678(int param_1)

{
  return (uint)*(ushort *)(param_1 + 0xe) - (uint)*(ushort *)(param_1 + 0xc);
}


// ==== 0002f680  FUN_0002f680  size=14

void FUN_0002f680(undefined4 param_1,undefined4 param_2)

{
  FUN_0002f090(param_1,param_2);
  FUN_0002f3a4();
  return;
}


// ==== 0002f68e  FUN_0002f68e  size=74

undefined2 FUN_0002f68e(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined2 uVar2;
  short sVar3;
  
  if (*(short *)(param_1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 10) + 4) * 4);
    if (*(char *)(param_1 + 1) == '\x02') {
      FUN_0002f090(param_1,0);
      FUN_0002f3a4();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      isIRQinterruptsEnabled();
    }
    disableIRQinterrupts();
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
    enableIRQinterrupts();
    sVar3 = *(short *)(param_1 + 10) + 1;
    *(short *)(param_1 + 10) = sVar3;
    if (*(short *)(param_1 + 0xe) == sVar3) {
      *(undefined2 *)(param_1 + 10) = 0;
    }
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0002f6d8  FUN_0002f6d8  size=218

void FUN_0002f6d8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  bool bVar5;
  
  if (*(int *)(param_1 + 4) != 0) {
    bVar1 = param_1[1];
    if (bVar1 == 2) {
      iVar2 = FUN_0002ef18(param_1);
      FUN_0002f194(iVar2,0);
      *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = *(undefined4 *)(iVar2 + 0x1c);
      bVar5 = (bool)isCurrentModePrivileged();
      if (bVar5) {
        isIRQinterruptsEnabled();
      }
      disableIRQinterrupts();
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      enableIRQinterrupts();
      sVar4 = *(short *)(param_1 + 8) + 1;
      bVar5 = *(short *)(param_1 + 0xe) == sVar4;
      *(short *)(param_1 + 8) = sVar4;
      if (bVar5) {
        sVar4 = 0;
      }
      if (bVar5) {
        *(short *)(param_1 + 8) = sVar4;
      }
      *(undefined1 *)(iVar2 + 1) = 1;
      FUN_0002f068(iVar2);
    }
    else {
      if (bVar1 == 3) {
        puVar3 = FUN_0002f4e6(param_2);
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
        iVar2 = FUN_0002ef18(param_1);
        FUN_0002f194(iVar2,puVar3);
        *(undefined1 *)(iVar2 + 1) = 1;
      }
      else {
        if (bVar1 != 1) {
          return;
        }
        iVar2 = FUN_0002ef18(param_1);
        FUN_0002f19a(iVar2,0x10,param_2);
        *(undefined1 *)(iVar2 + 1) = 1;
      }
      FUN_0002f068(iVar2);
    }
    FUN_0002eee8(DAT_0002f7b4,iVar2);
    return;
  }
  if (*(ushort *)(param_1 + 0xe) <= *(ushort *)(param_1 + 0xc)) {
    FUN_00030600(3);
    return;
  }
  *(undefined4 **)(param_1 + (*(ushort *)(param_1 + 8) + 4) * 4) = param_2;
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  enableIRQinterrupts();
  sVar4 = *(short *)(param_1 + 8);
  *(short *)(param_1 + 8) = sVar4 + 1;
  if (*(short *)(param_1 + 0xe) != (short)(sVar4 + 1)) {
    return;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


// ==== 0002f7f4  FUN_0002f7f4  size=84

void FUN_0002f7f4(ushort param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_0002f848 + (param_2 + -1) * 4);
  if (iVar3 == 0) {
    return;
  }
  uVar2 = param_1 | *(ushort *)(iVar3 + 0x18);
  *(ushort *)(iVar3 + 0x18) = uVar2;
  uVar1 = *(ushort *)(iVar3 + 0x1a);
  if (*(char *)(iVar3 + 1) == '\x06') {
    if ((uVar1 & ~uVar2) != 0) {
      return;
    }
  }
  else {
    if (*(char *)(iVar3 + 1) != '\x05') {
      return;
    }
    if ((uVar2 & uVar1) == 0) {
      return;
    }
    *(ushort *)(iVar3 + 0x1a) = uVar2 & uVar1;
  }
  *(ushort *)(iVar3 + 0x18) = uVar2 & ~uVar1;
  FUN_0002f068(iVar3);
  *(undefined1 *)(iVar3 + 1) = 1;
  FUN_0002f19a(iVar3,8,(uint)*(ushort *)(iVar3 + 0x1a));
  FUN_0002ea7c(iVar3);
  return;
}


// ==== 0002f84c  FUN_0002f84c  size=20

void FUN_0002f84c(ushort param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0002f860 + (param_2 + -1) * 4);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & ~param_1;
  }
  return;
}


// ==== 0002f864  FUN_0002f864  size=30

void FUN_0002f864(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_0002f884 + (param_2 + -1) * 4);
  if (iVar1 != 0) {
    FUN_0002f090(iVar1,param_1);
    FUN_0002f3a4();
    return;
  }
  return;
}


// ==== 0002f93c  FUN_0002f93c  size=20

char * FUN_0002f93c(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (((uint)param_1 & 3) == 0) {
      if (*param_1 != '\0') {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}


// ==== 0002f950  FUN_0002f950  size=16

void FUN_0002f950(void)

{
  software_interrupt(0);
  software_interrupt(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 0002f968  FUN_0002f968  size=46

void FUN_0002f968(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = DAT_0002f998;
  puVar2 = (undefined4 *)*DAT_0002f998;
  puVar4 = (undefined4 *)0x0;
  while ((puVar3 = puVar2, puVar3 != (undefined4 *)0x0 && ((uint)puVar3[2] <= param_2))) {
    param_2 = param_2 - puVar3[2];
    puVar4 = puVar3;
    puVar2 = (undefined4 *)*puVar3;
  }
  *param_1 = puVar3;
  param_1[2] = param_2;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = puVar3[2] - param_2;
  }
  if (puVar4 == (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  else {
    *puVar4 = param_1;
  }
  return;
}


// ==== 0002f99c  FUN_0002f99c  size=56

int FUN_0002f99c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = (int *)*DAT_0002f9d4;
  piVar3 = (int *)0x0;
  do {
    piVar4 = piVar3;
    piVar3 = piVar2;
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    piVar2 = (int *)*piVar3;
  } while (piVar3 != param_1);
  if (piVar4 == (int *)0x0) {
    *DAT_0002f9d4 = (int)piVar2;
  }
  else {
    *piVar4 = (int)piVar2;
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + piVar3[2];
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 0002f9d8  FUN_0002f9d8  size=54

uint FUN_0002f9d8(uint param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    if (param_1 == 0xffffffff) {
      return 0xffff;
    }
    if (DAT_0002fa10 < param_1) {
      param_1 = 0xfffe;
    }
    else {
      uVar1 = (param_1 * 1000 + (*DAT_0002fa14 - 1)) / *DAT_0002fa14;
      param_1 = 0xfffe;
      if (uVar1 < 0xffff) {
        return uVar1 & 0xffff;
      }
    }
  }
  return param_1;
}


// ==== 0002fa18  FUN_0002fa18  size=58

undefined4 FUN_0002fa18(void)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = DAT_0002fa58;
  pcVar2 = DAT_0002fa54;
  if (*DAT_0002fa54 == '\0') {
    FUN_0002eb04(0,(uint)*(byte *)(*DAT_0002fa58 + 0x24));
    iVar4 = *piVar3;
    if (*(char *)(iVar4 + 3) == -1) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setProcessStackPointer(*(int *)(iVar4 + 0x28) + 0x20);
      }
    }
    if (piVar3[1] == 0) {
      *piVar3 = 0;
      piVar3[1] = iVar4;
    }
    FUN_0002ee5c();
    *pcVar2 = '\x01';
  }
  return 0;
}


// ==== 0002fa5c  FUN_0002fa5c  size=102

undefined4 FUN_0002fa5c(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined1 auStack_10 [4];
  
  uVar6 = 0;
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if (uVar6 != 0) {
    return 0x82;
  }
  cVar1 = isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  bVar3 = (cVar2 != '\x01') << 1 | cVar1 != '\x01';
  if (bVar3 == 2) {
    if (-1 < (int)((uint)*DAT_0002fac4 << 0x1f)) {
LAB_0002faae:
      bVar5 = true;
LAB_0002fa8e:
      bVar4 = (bool)isCurrentModePrivileged();
      if (bVar4) {
        setThreadModePrivileged(!bVar5);
        bVar5 = (bool)isThreadMode();
        if (bVar5) {
          cVar1 = isUsingMainStack();
          setStackMode(cVar1 == '\x01');
        }
      }
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
LAB_0002fa9a:
    software_interrupt(0);
  }
  else {
    if (bVar3 == 3) {
      if (-1 < (int)((uint)*DAT_0002fac4 << 0x1f)) goto LAB_0002fa9a;
    }
    else if (bVar3 != 1) {
      bVar5 = (bool)isCurrentModePrivileged();
      if (bVar5) {
        setProcessStackPointer(auStack_10);
      }
      if (-1 < (int)((uint)*DAT_0002fac4 << 0x1f)) goto LAB_0002faae;
      bVar5 = false;
      goto LAB_0002fa8e;
    }
    param_1 = 0xff;
  }
  return param_1;
}


// ==== 0002facc  FUN_0002facc  size=102

int FUN_0002facc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && ((ushort)((short)param_1[1] + 3U) < 7)) {
    if (param_1[3] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_0002f1bc(DAT_0002fb34,param_1[3]);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    uVar2 = FUN_0002eb84(*param_1,(int)(short)param_1[1] + 4U | param_1[3] << 8,piVar1,param_2);
    if (uVar2 != 0) {
      iVar3 = *(int *)(DAT_0002fb38 + (uVar2 - 1) * 4);
      *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0x34) = DAT_0002fb3c;
      return iVar3;
    }
    if (piVar1 != (int *)0x0) {
      FUN_0002f1fa(DAT_0002fb34,(int)piVar1);
    }
  }
  return 0;
}


// ==== 0002fb40  FUN_0002fb40  size=18

uint FUN_0002fb40(void)

{
  uint uVar1;
  
  uVar1 = FUN_0002eaf4();
  if (uVar1 != 0) {
    uVar1 = *(uint *)(DAT_0002fb54 + (uVar1 - 1) * 4);
  }
  return uVar1;
}


// ==== 0002fbbc  FUN_0002fbbc  size=50

int * FUN_0002fbbc(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    cVar2 = isThreadModePrivileged();
    isUsingMainStack();
    if ((-1 < (int)((uint)(cVar2 != '\x01') << 0x1f)) && (*DAT_0002fbf0 == '\0')) {
      piVar3 = (int *)FUN_0002facc(param_1,param_2);
      return piVar3;
    }
    software_interrupt(0);
  }
  else {
    param_1 = (int *)0x0;
  }
  return param_1;
}


// ==== 0002fbf8  FUN_0002fbf8  size=20

undefined4 FUN_0002fbf8(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0002fc10  FUN_0002fc10  size=20

undefined4 FUN_0002fc10(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fc38  FUN_0002fc38  size=20

undefined4 FUN_0002fc38(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fd5c  FUN_0002fd5c  size=100

undefined8 FUN_0002fd5c(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    param_1 = (undefined4 *)0x0;
LAB_0002fd8c:
    return CONCAT44(param_2,param_1);
  }
  cVar2 = isThreadModePrivileged();
  isUsingMainStack();
  if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_0002fd94 != '\0')) {
    software_interrupt(0);
    goto LAB_0002fd8c;
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*param_1;
    if ((puVar3 == (undefined4 *)0x0) ||
       (puVar3 = (undefined4 *)param_1[1], puVar3 == (undefined4 *)0x0)) goto LAB_0002fc78;
    if ((param_2 < 2) && ((*DAT_0002fc80 != 0 && (*(char *)(puVar3 + 1) == '\0')))) {
      puVar3[4] = param_3;
      puVar3[5] = param_1;
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(char *)((int)puVar3 + 5) = (char)param_2;
      goto LAB_0002fc78;
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_0002fc78:
  return CONCAT44(param_2,puVar3);
}


// ==== 0002fd9c  FUN_0002fd9c  size=20

undefined4 FUN_0002fd9c(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fdb4  FUN_0002fdb4  size=20

undefined4 FUN_0002fdb4(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fdcc  FUN_0002fdcc  size=20

undefined4 FUN_0002fdcc(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fde4  FUN_0002fde4  size=20

undefined4 * FUN_0002fde4(undefined4 *param_1,undefined4 param_2)

{
  software_interrupt(0);
  *param_1 = param_2;
  param_1[1] = param_2;
  return param_1;
}


// ==== 0002fdfc  FUN_0002fdfc  size=36

uint FUN_0002fdfc(char *param_1)

{
  char *pcVar1;
  uint extraout_r1;
  ushort extraout_r2;
  uint uVar2;
  
  pcVar1 = FUN_0002f93c(param_1);
  if ((pcVar1 == (char *)0x0) || ((extraout_r1 & 0xffff0000) != 0)) {
    uVar2 = 0x80000000;
  }
  else {
    uVar2 = (uint)*(ushort *)(pcVar1 + 0x18);
    FUN_0002f7f4(extraout_r2,(uint)(byte)pcVar1[3]);
  }
  return uVar2;
}


// ==== 0002fe20  FUN_0002fe20  size=36

uint FUN_0002fe20(char *param_1)

{
  char *pcVar1;
  uint extraout_r1;
  ushort extraout_r2;
  uint uVar2;
  
  pcVar1 = FUN_0002f93c(param_1);
  if ((pcVar1 == (char *)0x0) || ((extraout_r1 & 0xffff0000) != 0)) {
    uVar2 = 0x80000000;
  }
  else {
    uVar2 = (uint)*(ushort *)(pcVar1 + 0x18);
    FUN_0002f84c(extraout_r2,(uint)(byte)pcVar1[3]);
  }
  return uVar2;
}


// ==== 0002fee0  FUN_0002fee0  size=60

char * FUN_0002fee0(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  uint extraout_r1;
  ushort extraout_r2;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    pcVar2 = FUN_0002f93c(param_1);
    if ((pcVar2 == (char *)0x0) || ((extraout_r1 & 0xffff0000) != 0)) {
      pcVar3 = (char *)0x80000000;
    }
    else {
      pcVar3 = (char *)(uint)*(ushort *)(pcVar2 + 0x18);
      FUN_0002f864((uint)extraout_r2,(uint)(byte)pcVar2[3]);
    }
    return pcVar3;
  }
  software_interrupt(0);
  return param_1;
}


// ==== 0002fefc  FUN_0002fefc  size=22

undefined4 FUN_0002fefc(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0x80000000;
  }
  return param_1;
}


// ==== 0002ff18  FUN_0002ff18  size=36

undefined4 * FUN_0002ff18(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_3;
  }
  else {
    *param_1 = 0x82;
  }
  return param_1;
}


// ==== 0002fff0  FUN_0002fff0  size=88

char * FUN_0002fff0(char *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 != 0) {
    return (char *)0x0;
  }
  cVar2 = isThreadModePrivileged();
  isUsingMainStack();
  if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_00030024 != '\0')) {
    software_interrupt(0);
    return param_1;
  }
  if (param_1 != (char *)0x0) {
    pcVar3 = *(char **)param_1;
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar3 == '\0') {
      if (param_2 < 0x10000) {
        FUN_00030522(pcVar3,(short)param_2);
        return pcVar3;
      }
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}


// ==== 0003002c  FUN_0003002c  size=22

undefined4 FUN_0003002c(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ==== 00030048  FUN_00030048  size=66

char * FUN_00030048(char *param_1)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (uVar3 != 0) {
    if (((((uint)param_1 & 3) == 0) && (param_1 != (char *)0x0)) && (*param_1 == '\x02')) {
      if (*(short *)(param_1 + 2) == -1) {
        pcVar2 = (char *)0x81;
      }
      else {
        FUN_00030590(param_1);
        pcVar2 = (char *)0x0;
      }
    }
    else {
      pcVar2 = (char *)0x80;
    }
    return pcVar2;
  }
  software_interrupt(0);
  return param_1;
}


// ==== 00030064  FUN_00030064  size=36

int FUN_00030064(int *param_1)

{
  char *pcVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    pcVar1 = (char *)param_1[1];
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if (*pcVar1 == '\0') {
      FUN_0002f528((undefined2 *)pcVar1,(*param_1 + 4) * 4 & 0xffff);
      return param_1[1];
    }
  }
  return 0;
}


// ==== 00030088  FUN_00030088  size=76

undefined4 FUN_00030088(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = DAT_000300d4;
  if (*DAT_000300d4 == '\0') {
    iVar3 = FUN_0002f1a2(DAT_000300dc,*DAT_000300d8);
    if (iVar3 != 0) {
      return 0x85;
    }
    FUN_0002ed80();
  }
  cVar1 = *pcVar2;
  *(undefined1 *)(*DAT_000300e0 + 2) = 0xff;
  if (cVar1 == '\0') {
    iVar3 = FUN_00030064(DAT_000300e4);
    *DAT_000300e8 = iVar3;
    iVar3 = FUN_0002facc(DAT_000300ec,0);
    *DAT_000300f0 = iVar3;
  }
  *pcVar2 = '\x01';
  *DAT_000300f4 = 0;
  return 0;
}


// ==== 000301bc  FUN_000301bc  size=44

undefined4 FUN_000301bc(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 == (char *)0x0) || (param_3 != 0)) || (*param_1 != '\x01')) {
    uVar2 = 0x80;
  }
  else {
    iVar1 = FUN_0002f678((int)param_1);
    if (iVar1 == 0) {
      uVar2 = 0x81;
    }
    else {
      FUN_0002f680(param_1,param_2);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== 000301e8  FUN_000301e8  size=70

void FUN_000301e8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = DAT_00030234;
  piVar1 = DAT_00030230;
  puVar5 = (undefined4 *)*DAT_00030230;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = puVar5[2] + -1;
    do {
      if (puVar5[2] != 0) {
        return;
      }
      puVar6 = (undefined4 *)*puVar5;
      pcVar3 = (char *)*puVar2;
      *piVar1 = (int)puVar6;
      iVar4 = FUN_000301bc(pcVar3,puVar5,0);
      if (iVar4 != 0) {
        FUN_00030600(4);
      }
      if (*(char *)((int)puVar5 + 5) == '\x01') {
        FUN_0002f968(puVar5,puVar5[3]);
      }
      else {
        *(undefined1 *)(puVar5 + 1) = 1;
      }
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return;
}


// ==== 00030238  FUN_00030238  size=36

void FUN_00030238(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = DAT_0003025c;
  while( true ) {
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      return;
    }
    if (param_1 == 0) break;
    uVar2 = *(uint *)(iVar3 + 8);
    if (param_1 < uVar2) {
      *(uint *)(iVar3 + 8) = uVar2 - param_1;
      return;
    }
    *(undefined4 *)(iVar3 + 8) = 1;
    param_1 = param_1 - uVar2;
    FUN_000301e8();
  }
  return;
}


// ==== 00030260  FUN_00030260  size=58

undefined4 * FUN_00030260(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 local_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (((param_2 == (char *)0x0) || (param_3 != 0)) || (*param_2 != '\x01')) {
    *param_1 = 0x80;
  }
  else {
    iStack_18 = param_3;
    uStack_14 = param_4;
    sVar1 = FUN_0002f68e((int)param_2,&iStack_18);
    if (sVar1 == 4) {
      local_1c = 0x10;
    }
    else {
      local_1c = 0;
    }
    *param_1 = local_1c;
    param_1[1] = iStack_18;
    param_1[2] = uStack_14;
  }
  return param_1;
}


// ==== 0003029c  FUN_0003029c  size=50

int * FUN_0003029c(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (uVar4 == 0) {
    cVar2 = isThreadModePrivileged();
    isUsingMainStack();
    if ((-1 < (int)((uint)(cVar2 != '\x01') << 0x1f)) && (*DAT_000302d0 == '\0')) {
      piVar3 = (int *)FUN_00030064(param_1);
      return piVar3;
    }
    software_interrupt(0);
  }
  else {
    param_1 = (int *)0x0;
  }
  return param_1;
}


// ==== 000302d8  FUN_000302d8  size=24

void FUN_000302d8(char *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 != 0) {
    FUN_000301bc(param_1,param_2,param_3);
    return;
  }
  software_interrupt(0);
  return;
}


// ==== 000302f4  FUN_000302f4  size=36

undefined4 * FUN_000302f4(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1f;
  }
  if (uVar2 == 0) {
    software_interrupt(0);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_3;
  }
  else {
    FUN_00030260(param_1,param_2,param_3,param_4);
  }
  return param_1;
}


// ==== 00030390  FUN_00030390  size=84

undefined4 * FUN_00030390(undefined4 *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    pcVar4 = (char *)*param_1;
    if ((((undefined4 *)param_1[1] != (undefined4 *)0x0) && (pcVar4 != (char *)0x0)) &&
       ((param_3 == 0 || (param_2 == 0)))) {
      puVar1 = FUN_0002f4e6((undefined4 *)param_1[1]);
      if (puVar1 != (undefined4 *)0x0) {
        return puVar1;
      }
      if (param_2 != 0) {
        iVar3 = *DAT_000303e4;
        if (*(int *)(pcVar4 + 4) == 0) {
          *(int *)(pcVar4 + 4) = iVar3;
          *(undefined4 *)(iVar3 + 4) = 0;
          *(char **)(iVar3 + 8) = pcVar4;
          pcVar4[1] = '\x03';
        }
        else {
          FUN_0002eee8(pcVar4,iVar3);
        }
        uVar2 = FUN_0002f9d8(param_2);
        FUN_0002eac0(uVar2,8);
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}


// ==== 0003044c  FUN_0003044c  size=118

int * FUN_0003044c(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  if (uVar5 != 0) {
    return (int *)0x0;
  }
  cVar2 = isThreadModePrivileged();
  isUsingMainStack();
  if (((int)((uint)(cVar2 != '\x01') << 0x1f) < 0) || (*DAT_00030480 != '\0')) {
    software_interrupt(0);
    return param_1;
  }
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[1] != 0)) {
    puVar3 = (undefined4 *)param_1[2];
    if (puVar3 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) {
      uVar5 = param_1[1] + 3U & 0xfffffffc;
      FUN_0002f49c((undefined4 *)puVar3[1],uVar5 * *param_1 + 0xc,uVar5);
      FUN_0002f528((undefined2 *)pcVar4,(*param_1 + 4) * 4 & 0xffff);
      return (int *)param_1[2];
    }
  }
  return (int *)0x0;
}


// ==== 000304dc  FUN_000304dc  size=30

int * FUN_000304dc(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0x80;
  }
  else {
    FUN_000302f4(param_1,(char *)*param_2,param_3,param_4);
    iVar1 = *param_1;
    if (iVar1 == 0x10) {
      iVar1 = 0x20;
    }
  }
  *param_1 = iVar1;
  return param_1;
}


// ==== 000304fc  FUN_000304fc  size=12

void FUN_000304fc(void)

{
  software_interrupt(0);
  return;
}


// ==== 0003050c  FUN_0003050c  size=12

void FUN_0003050c(void)

{
  software_interrupt(0);
  return;
}


// ==== 00030522  FUN_00030522  size=12

void FUN_00030522(undefined1 *param_1,undefined2 param_2)

{
  *param_1 = 2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = param_2;
  return;
}


// ==== 0003052e  FUN_0003052e  size=42

undefined4 FUN_0003052e(byte *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  else {
    iVar1 = FUN_0002ef18(param_1);
    FUN_0002f194(iVar1,1);
    FUN_0002f068(iVar1);
    FUN_0002ea7c(iVar1);
  }
  return 0;
}


// ==== 00030590  FUN_00030590  size=16

void FUN_00030590(undefined4 param_1)

{
  FUN_0002f090(param_1,0);
  FUN_0002f3a4();
  return;
}


// ==== 000305a0  FUN_000305a0  size=46

void FUN_000305a0(byte *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0002ef18(param_1);
    FUN_0002f068(iVar1);
    *(undefined1 *)(iVar1 + 1) = 1;
    FUN_0002f194(iVar1,1);
    FUN_0002eee8(DAT_000305d0,iVar1);
    return;
  }
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}


// ==== 000305d4  FUN_000305d4  size=6

undefined4 FUN_000305d4(void)

{
  return *DAT_000305dc;
}


// ==== 000305e0  FUN_000305e0  size=20

undefined4 FUN_000305e0(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_000305fc;
  if (*DAT_000305f4 - 1U < 4) {
    uVar1 = *(undefined4 *)(DAT_000305f8 + (*DAT_000305f4 - 1U) * 4);
  }
  return uVar1;
}


// ==== 00030600  FUN_00030600  size=60

void FUN_00030600(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined1 auStack_48 [68];
  
  uVar2 = FUN_0002fb40();
  puVar1 = DAT_00030640;
  *DAT_0003063c = uVar2;
  *puVar1 = param_1;
  iVar3 = FUN_000305e0();
  thunk_FUN_00030650(extraout_r1);
  FUN_00031370(auStack_48,0x40,DAT_00030644,iVar3);
                    /* WARNING: Subroutine does not return */
  FUN_000243f8(DAT_0003064c,DAT_00030648,0x16);
}


// ==== 00030650  FUN_00030650  size=40

int FUN_00030650(int param_1)

{
  int iVar1;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x1c) == 0)) &&
      (iVar1 = DAT_00030688, param_1 != *DAT_00030678)) &&
     (iVar1 = DAT_00030684, ((*(uint *)(param_1 + 0x30) ^ DAT_0003067c) & 0xfffffffe) != 0)) {
    iVar1 = DAT_00030680;
  }
  return iVar1;
}


// ==== 00030754  FUN_00030754  size=86

int FUN_00030754(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x10) == iVar2) {
      return -1;
    }
    iVar3 = iVar2 * 0xc + *(int *)(param_1 + 0xc);
    uVar4 = (uint)*(byte *)(iVar3 + 8);
    if (uVar4 < 7) {
      uVar4 = 1 << uVar4;
      if ((uVar4 & 0x48) == 0) {
        if ((uVar4 & 0x27) == 0) goto LAB_000307a4;
        if (param_2 < 1) goto LAB_00030792;
      }
      else {
        if (param_2 < 1) {
LAB_00030792:
          *param_3 = iVar3;
          return iVar1;
        }
        iVar1 = iVar1 + 1;
      }
      param_2 = param_2 + -1;
    }
LAB_000307a4:
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while( true );
}


// ==== 000307ac  FUN_000307ac  size=92

char * FUN_000307ac(char *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)*param_2;
  }
  iVar1 = FUN_000314e6(param_1,DAT_00030808);
  pcVar3 = param_1 + iVar1;
  if (param_1[iVar1] == '\0') {
    pcVar3 = (char *)0x0;
  }
  else {
    if (param_1[iVar1] == '\"') {
      pcVar4 = pcVar3 + 1;
      iVar1 = FUN_0003143c(pcVar4,DAT_0003080c);
      pcVar2 = pcVar4 + iVar1;
      pcVar3 = (char *)0x0;
      if (pcVar4[iVar1] == '\"') {
        pcVar4[iVar1] = '\0';
        pcVar3 = pcVar4;
      }
    }
    else {
      iVar1 = FUN_0003143c(pcVar3,DAT_00030808);
      pcVar2 = pcVar3 + iVar1;
      if (pcVar3[iVar1] != '\0') {
        pcVar3[iVar1] = '\0';
        pcVar2 = pcVar2 + 1;
      }
    }
    *param_2 = (int)pcVar2;
  }
  return pcVar3;
}


// ==== 00030878  FUN_00030878  size=48

int FUN_00030878(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = DAT_000308ac;
  if (*DAT_000308a8 == '\0') {
    iVar2 = -1;
  }
  else {
    pcVar3 = param_1;
    if (*(code **)(DAT_000308ac + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000308a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(DAT_000308ac + 8))();
      return iVar1;
    }
    while( true ) {
      iVar2 = (int)pcVar3 - (int)param_1;
      if (*pcVar3 == '\0') break;
      (**(code **)(iVar1 + 4))();
      pcVar3 = pcVar3 + 1;
    }
  }
  return iVar2;
}


// ==== 000308b0  FUN_000308b0  size=52

int FUN_000308b0(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_000308e4 == '\0') {
    iVar1 = -1;
  }
  else {
    iStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = FUN_00032410(DAT_000308e8,500,param_1,&iStack_c);
    if (-1 < iVar1) {
      iVar1 = FUN_00030878(DAT_000308e8);
    }
  }
  return iVar1;
}


// ==== 00030924  FUN_00030924  size=86

void FUN_00030924(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int extraout_r1;
  int iVar5;
  int extraout_r1_00;
  int extraout_r2;
  int iVar6;
  int extraout_r2_00;
  uint uVar7;
  
  pbVar2 = DAT_00030988;
  pbVar1 = DAT_00030980;
  FUN_000308b0(DAT_0003097c,*param_1,param_3,param_4);
  uVar7 = 0;
  iVar5 = extraout_r1;
  iVar6 = extraout_r2;
  do {
    if ((uint)param_1[4] <= uVar7) {
      FUN_000308b0(DAT_00030984,iVar5,iVar6,param_1[4]);
      return;
    }
    iVar5 = param_1[3];
    iVar6 = uVar7 * 0xc;
    uVar3 = (uint)*(byte *)(iVar5 + iVar6 + 8);
    if (uVar3 < 7) {
      uVar3 = 1 << uVar3;
      if ((uVar3 & 0x6f) == 0) {
        uVar3 = uVar3 << 0x1b;
        if (-1 < (int)uVar3) goto LAB_00030976;
        iVar5 = *(int *)(iVar5 + iVar6);
        pbVar4 = pbVar2;
      }
      else {
        iVar5 = *(int *)(iVar5 + iVar6);
        pbVar4 = pbVar1;
      }
      FUN_000308b0(pbVar4,iVar5,iVar6,uVar3);
      iVar5 = extraout_r1_00;
      iVar6 = extraout_r2_00;
    }
LAB_00030976:
    uVar7 = uVar7 + 1;
  } while( true );
}


// ==== 0003098c  FUN_0003098c  size=884

undefined4 FUN_0003098c(char *param_1)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar11;
  int extraout_r1_01;
  int extraout_r1_02;
  byte *extraout_r1_03;
  undefined4 extraout_r1_04;
  byte *extraout_r1_05;
  undefined4 extraout_r1_06;
  byte *pbVar12;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  byte *pbVar13;
  byte *extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 uVar14;
  byte *extraout_r2_10;
  byte *extraout_r2_11;
  byte *extraout_r2_12;
  byte *extraout_r2_13;
  byte *extraout_r2_14;
  undefined4 extraout_r2_15;
  int *extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  undefined1 *puVar15;
  undefined4 extraout_r3_05;
  undefined4 uVar16;
  undefined1 *extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  byte *pbVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int local_5c;
  int local_58;
  byte *local_54;
  uint auStack_50 [10];
  undefined1 auStack_28 [4];
  
  local_5c = 0;
  pbVar3 = (byte *)FUN_000307ac(param_1,&local_5c);
  if (pbVar3 == (byte *)0x0) {
    return 0x100;
  }
  puVar18 = (undefined4 *)*DAT_00030c44;
  uVar10 = extraout_r2;
  piVar8 = DAT_00030c44;
  while( true ) {
    if (puVar18 == (undefined4 *)0x0) {
      FUN_000308b0(DAT_00030c48,(int)pbVar3,uVar10,piVar8);
      return 0xfc;
    }
    piVar19 = (int *)*puVar18;
    if ((piVar19 != (int *)0x0) &&
       (iVar4 = FUN_00031418(pbVar3,(byte *)*piVar19), uVar10 = extraout_r2_00, piVar8 = extraout_r3
       , iVar4 == 0)) break;
    puVar18 = (undefined4 *)puVar18[1];
  }
  FUN_0003135e((undefined1 *)auStack_50,0,0x28);
  iVar4 = 0;
  do {
    pbVar3 = (byte *)FUN_000307ac((char *)0x0,&local_5c);
    if (pbVar3 == (byte *)0x0) {
      iVar23 = 0;
      iVar20 = 0;
      while (iVar20 != piVar19[4]) {
        iVar11 = iVar20 * 0xc;
        iVar20 = iVar20 + 1;
        if (*(byte *)(iVar11 + piVar19[3] + 8) < 4) {
          iVar23 = iVar23 + 1;
        }
      }
      if (iVar23 <= iVar4) {
        if (iVar20 == 0) {
          uVar10 = (*(code *)piVar19[1])();
          return uVar10;
        }
        uVar10 = (*(code *)piVar19[1])(auStack_50);
        return uVar10;
      }
      local_54 = (byte *)0x0;
      FUN_00030754((int)piVar19,iVar4,(int *)&local_54);
      pbVar6 = DAT_00030c74;
      pbVar12 = *(byte **)local_54;
      pbVar13 = extraout_r2_13;
      pbVar17 = local_54;
      goto LAB_00030b04;
    }
    iVar23 = FUN_00031418(pbVar3,DAT_00030c4c);
    if (iVar23 == 0) {
      FUN_00030924(piVar19,extraout_r1,extraout_r2_01,extraout_r3_00);
      iVar20 = piVar19[4];
      pcVar9 = (char *)0x0;
      bVar2 = false;
      iVar23 = extraout_r2_02;
      uVar21 = extraout_r3_01;
      for (iVar4 = 0; iVar4 != iVar20; iVar4 = iVar4 + 1) {
        iVar11 = piVar19[3];
        iVar23 = iVar4 * 0xc;
        uVar21 = (uint)*(byte *)(iVar11 + iVar23 + 8);
        if (uVar21 < 7) {
          uVar21 = 1 << uVar21;
          if ((uVar21 & 0x6f) == 0) {
            if ((int)(uVar21 << 0x1b) < 0) {
              pcVar5 = FUN_00031460(*(char **)(iVar11 + iVar23));
              iVar23 = extraout_r2_05;
              uVar21 = extraout_r3_04;
              if ((int)pcVar9 < (int)(pcVar5 + 1)) {
                pcVar9 = pcVar5 + 1;
              }
            }
          }
          else {
            pcVar5 = FUN_00031460(*(char **)(iVar11 + iVar23));
            if ((int)pcVar9 < (int)pcVar5) {
              pcVar9 = pcVar5;
            }
            bVar2 = true;
            iVar23 = extraout_r2_04;
            uVar21 = extraout_r3_03;
          }
        }
      }
      FUN_000308b0(DAT_00030c50,piVar19[2],iVar23,uVar21);
      pbVar3 = DAT_00030c7c;
      iVar4 = extraout_r1_00;
      iVar23 = extraout_r2_03;
      uVar21 = extraout_r3_02;
      if (bVar2) {
        FUN_000308b0(DAT_00030c64,extraout_r1_00,extraout_r2_03,extraout_r3_02);
        iVar4 = extraout_r1_01;
        iVar23 = extraout_r2_06;
        for (uVar22 = 0; uVar21 = piVar19[4], uVar22 < uVar21; uVar22 = uVar22 + 1) {
          iVar4 = piVar19[3];
          iVar23 = uVar22 * 0xc;
          uVar21 = (uint)*(byte *)(iVar4 + iVar23 + 8);
          if ((uVar21 < 7) && ((1 << uVar21 & 0x6fU) != 0)) {
            FUN_000308b0(pbVar3,(int)pcVar9,*(undefined4 *)(iVar4 + iVar23),
                         *(undefined4 *)(iVar4 + iVar23 + 4));
            iVar4 = extraout_r1_02;
            iVar23 = extraout_r2_07;
          }
        }
      }
      pbVar3 = DAT_00030c60;
      FUN_000308b0(DAT_00030c54,iVar4,iVar23,uVar21);
      FUN_000308b0(DAT_00030c60,(int)(pcVar9 + -1),DAT_00030c5c,DAT_00030c58);
      for (uVar21 = 0; uVar21 < (uint)piVar19[4]; uVar21 = uVar21 + 1) {
        iVar4 = piVar19[3] + uVar21 * 0xc;
        if (*(char *)(iVar4 + 8) == '\x04') {
          FUN_000308b0(pbVar3,(int)(pcVar9 + -1),*(undefined4 *)(piVar19[3] + uVar21 * 0xc),
                       *(undefined4 *)(iVar4 + 4));
        }
      }
      return 0;
    }
    if (*pbVar3 == 0x2d) {
      iVar20 = piVar19[4];
      iVar23 = 0;
      pbVar13 = pbVar3 + 1;
      for (iVar11 = 0; iVar11 != iVar20; iVar11 = iVar11 + 1) {
        iVar24 = piVar19[3] + iVar11 * 0xc;
        cVar1 = *(char *)(iVar24 + 8);
        if (cVar1 == '\x04') {
          iVar7 = FUN_00031418(*(byte **)(piVar19[3] + iVar11 * 0xc),pbVar13);
          pbVar12 = extraout_r1_05;
          puVar15 = extraout_r3_06;
          if (iVar7 == 0) goto LAB_00030b4c;
        }
        else if ((cVar1 == '\x06') || (cVar1 == '\x03')) {
          iVar23 = iVar23 + 1;
        }
        iVar23 = iVar23 + 1;
      }
    }
    iVar23 = FUN_00030754((int)piVar19,iVar4,&local_58);
    puVar15 = (undefined1 *)(iVar23 + 1);
    iVar4 = iVar4 + 1;
    pbVar12 = extraout_r1_03;
    pbVar13 = extraout_r2_08;
    iVar24 = local_58;
    if (puVar15 == (undefined1 *)0x0) {
      pbVar17 = (byte *)0x0;
      pbVar6 = DAT_00030c68;
      pbVar12 = pbVar3;
      goto LAB_00030b04;
    }
LAB_00030b4c:
    local_58 = iVar24;
    if (9 < iVar23) {
LAB_00030b50:
      FUN_000308b0(DAT_00030c6c,(int)pbVar12,pbVar13,puVar15);
      return 0xfe;
    }
    local_54 = (byte *)0x0;
    switch(*(undefined1 *)(local_58 + 8)) {
    case 0:
      uVar21 = FUN_0003226c(pbVar3,&local_54,0);
      auStack_50[iVar23] = uVar21;
      pbVar17 = (byte *)(uint)*local_54;
      pbVar6 = DAT_00030c70;
      pbVar12 = pbVar3;
      pbVar13 = extraout_r2_10;
      if (pbVar17 != (byte *)0x0) goto LAB_00030b04;
      if (uVar21 + 0x80000001 < 2) goto LAB_00030b9c;
      break;
    case 1:
      uVar21 = FUN_0003238c(pbVar3,&local_54,0);
      auStack_50[iVar23] = uVar21;
      pbVar17 = (byte *)(uint)*local_54;
      pbVar6 = DAT_00030c70;
      pbVar12 = pbVar3;
      pbVar13 = extraout_r2_12;
      if (pbVar17 != (byte *)0x0) goto LAB_00030b04;
      if (uVar21 == 0xffffffff) {
LAB_00030b9c:
        piVar8 = (int *)FUN_000312cc();
        if (*piVar8 == 0x22) {
          pbVar17 = (byte *)0x22;
          pbVar6 = DAT_00030c70;
          pbVar12 = pbVar3;
          pbVar13 = extraout_r2_11;
LAB_00030b04:
          FUN_000308b0(pbVar6,(int)pbVar12,pbVar13,pbVar17);
          uVar10 = extraout_r1_04;
          uVar14 = extraout_r2_09;
          uVar16 = extraout_r3_05;
LAB_00030b08:
          FUN_00030924(piVar19,uVar10,uVar14,uVar16);
          return 0xfd;
        }
      }
      break;
    case 2:
    case 5:
      auStack_50[iVar23] = (uint)pbVar3;
      break;
    case 3:
    case 6:
      pcVar9 = FUN_00031460((char *)pbVar3);
      if (((uint)pcVar9 & 1) != 0) {
        FUN_000308b0(DAT_00030c78,(uint)pcVar9 & 1,extraout_r2_14,extraout_r3_07);
        uVar10 = extraout_r1_06;
        uVar14 = extraout_r2_15;
        uVar16 = extraout_r3_08;
        goto LAB_00030b08;
      }
      pbVar13 = extraout_r2_14;
      for (pbVar12 = (byte *)0x0; pbVar12 != (byte *)((int)pcVar9 >> 1); pbVar12 = pbVar12 + 1) {
        uVar21 = (uint)pbVar3[(int)pbVar12 * 2];
        pbVar17 = (byte *)(uVar21 - 0x30);
        if (9 < ((uint)pbVar17 & 0xff)) {
          if (uVar21 - 0x41 < 6) {
            pbVar17 = (byte *)(uVar21 - 0x37);
          }
          else if (uVar21 - 0x61 < 6) {
            pbVar17 = (byte *)(uVar21 - 0x57);
          }
          else {
            pbVar17 = (byte *)0xffffffff;
          }
        }
        uVar21 = (uint)pbVar3[(int)pbVar12 * 2 + 1];
        pbVar13 = (byte *)(uVar21 - 0x30);
        pbVar6 = DAT_00030d44;
        if (9 < ((uint)pbVar13 & 0xff)) {
          if (uVar21 - 0x41 < 6) {
            pbVar13 = (byte *)(uVar21 - 0x37);
          }
          else {
            pbVar13 = (byte *)(uVar21 - 0x61);
            if ((byte *)0x5 < pbVar13) goto LAB_00030b04;
            pbVar13 = (byte *)(uVar21 - 0x57);
          }
        }
        if (pbVar17 == (byte *)0xffffffff) goto LAB_00030b04;
        pbVar13 = (byte *)((uint)pbVar13 | (int)pbVar17 << 4);
        pbVar3[(int)pbVar12] = (byte)pbVar13;
      }
      puVar15 = auStack_28 + iVar23 * 4;
      auStack_50[iVar23] = (uint)pcVar9 >> 1;
      if (iVar23 == 9) goto LAB_00030b50;
      auStack_50[iVar23 + 1] = (uint)pbVar3;
      break;
    case 4:
      pbVar17 = (byte *)auStack_50[iVar23];
      pbVar6 = DAT_00030d48;
      pbVar12 = pbVar3;
      if (pbVar17 != (byte *)0x0) goto LAB_00030b04;
      auStack_50[iVar23] = 1;
    }
  } while( true );
}


// ==== 00030e48  FUN_00030e48  size=10

void FUN_00030e48(undefined1 *param_1)

{
  FUN_0003135e(param_1,0,*(int *)(param_1 + 8) + 0x1c);
  return;
}


// ==== 00030e52  FUN_00030e52  size=228

undefined4 FUN_00030e52(int *param_1,char param_2,undefined1 *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  iVar4 = *param_1;
  iVar3 = param_1[4] - param_1[3];
  if (iVar3 == 0) {
    iVar3 = param_1[1];
  }
  else {
    if (iVar3 < 0) {
      iVar3 = iVar3 + param_1[1];
    }
    iVar3 = iVar3 + -1;
  }
  if (iVar3 < (int)(param_4 + iVar4 + -1) / (iVar4 + -1)) {
    uVar1 = 0xfffffff4;
  }
  else {
    iVar4 = param_1[3] * iVar4;
    *(byte *)((int)param_1 + iVar4 + 0x1c) = *(byte *)((int)param_1 + iVar4 + 0x1c) | 1;
    uVar5 = param_1[5];
    param_1[5] = (uint)(uVar5 == 0);
    *(byte *)((int)param_1 + iVar4 + 0x1c) =
         *(byte *)((int)param_1 + iVar4 + 0x1c) & 1 | (byte)((uVar5 & 1) << 1) | param_2 << 2;
    *(char *)((int)param_1 + iVar4 + 0x1d) = (char)param_4;
    uVar5 = *param_1 - 2U & 0xff;
    if (param_4 <= uVar5) {
      uVar5 = param_4;
    }
    FUN_00031348((int)param_1 + iVar4 + 0x1e,param_3,uVar5);
    puVar6 = param_3 + uVar5;
    param_1[3] = (param_1[3] + 1) - param_1[1] * ((param_1[3] + 1) / param_1[1]);
    for (uVar5 = param_4 - uVar5; uVar5 = uVar5 & 0xff, uVar5 != 0; uVar5 = uVar5 - uVar2) {
      iVar3 = param_1[3] * *param_1;
      *(undefined1 *)((int)param_1 + iVar3 + 0x1c) = 0;
      uVar2 = param_1[5];
      param_1[5] = (uint)(uVar2 == 0);
      *(byte *)((int)param_1 + iVar3 + 0x1c) =
           *(byte *)((int)param_1 + iVar3 + 0x1c) & 0xfd | (byte)((uVar2 & 1) << 1);
      uVar2 = *param_1 - 1U & 0xff;
      if (uVar5 <= uVar2) {
        uVar2 = uVar5;
      }
      FUN_00031348((int)param_1 + iVar3 + 0x1d,puVar6,uVar2);
      puVar6 = puVar6 + uVar2;
      param_1[3] = (param_1[3] + 1) - param_1[1] * ((param_1[3] + 1) / param_1[1]);
    }
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00030f36  FUN_00030f36  size=12

bool FUN_00030f36(int param_1)

{
  return *(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc);
}


// ==== 00030f62  FUN_00030f62  size=44

undefined4 FUN_00030f62(int *param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_1[4] == param_1[3]) {
    FUN_0003135e(param_2,0,iVar1);
  }
  else {
    FUN_00031348((int)param_2,(undefined1 *)((int)param_1 + iVar1 * param_1[4] + 0x1c),iVar1);
    param_1[6] = 1;
  }
  return 0;
}


// ==== 00030f90  FUN_00030f90  size=18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00030f90(void)

{
  return _DAT_00001204 == DAT_00030fa4;
}


// ==== 00030fea  FUN_00030fea  size=6

undefined4 FUN_00030fea(void)

{
  undefined4 uVar1;
  
  uVar1 = getProcessStackPointer();
  return uVar1;
}


// ==== 0003116c  FUN_0003116c  size=150

/* WARNING: Removing unreachable block (ram,0x000311f8) */

uint FUN_0003116c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined8 local_28;
  
  uVar3 = FUN_0003120c(param_1,param_2,param_3,param_4);
  cVar1 = *DAT_00031204;
  if (((cVar1 == -1) || (iVar4 = FUN_00034ca4(param_1,param_1), iVar4 != 0)) ||
     (bVar2 = FUN_00034c54(param_1,0), !bVar2)) {
    return uVar3;
  }
  FUN_00033fe8(param_1,extraout_r1,1,DAT_00031208);
  if (cVar1 == '\0') {
    local_28 = 0;
LAB_000311ec:
    iVar4 = FUN_000312b4();
    if (iVar4 != 0) goto LAB_000311d4;
  }
  else {
    local_28 = FUN_000342ec(0,0,0,0);
    if (cVar1 != '\x02') goto LAB_000311ec;
  }
  puVar5 = (undefined4 *)FUN_000312cc();
  *puVar5 = 0x21;
LAB_000311d4:
  uVar3 = FUN_0003465c((uint)local_28,local_28._4_4_);
  return uVar3;
}


// ==== 0003120c  FUN_0003120c  size=168

uint FUN_0003120c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar5;
  uint extraout_r3;
  uint extraout_r3_00;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar3 = param_1 & 0x7fffffff;
  if (0x7f7fffff < uVar3) {
    uVar3 = FUN_00034918(param_1,param_1,uVar3,param_4);
    uVar3 = FUN_00034708(uVar3,param_1,extraout_r2,extraout_r3);
    return uVar3;
  }
  if (uVar3 != 0) {
    if ((int)param_1 < 0) {
      uVar3 = FUN_00034704(param_1,param_1,uVar3,param_1);
      uVar3 = FUN_00034a80(uVar3,uVar3,extraout_r2_00,extraout_r3_00);
      return uVar3;
    }
    iVar1 = (int)param_1 >> 0x17;
    if (uVar3 < 0x800000) {
      uVar3 = param_1 & 0x800000;
      uVar8 = param_1;
      if ((param_1 & 0x800000) == 0) {
        do {
          uVar4 = uVar3;
          param_1 = uVar8 << 1;
          iVar5 = uVar8 << 9;
          uVar3 = uVar4 + 1;
          uVar8 = param_1;
        } while (-1 < iVar5);
      }
      else {
        uVar4 = 0xffffffff;
      }
      iVar1 = iVar1 - uVar4;
    }
    uVar3 = param_1 & 0x7fffff | 0x800000;
    uVar8 = 0;
    iVar5 = uVar3 << 1;
    if ((iVar1 + -0x7f) * -0x80000000 < 0) {
      iVar5 = uVar3 << 2;
    }
    iVar2 = 0;
    iVar6 = 0x19;
    uVar3 = 0x1000000;
    do {
      iVar7 = iVar2 + uVar3;
      if (iVar7 <= iVar5) {
        iVar5 = iVar5 - iVar7;
        iVar2 = iVar7 + uVar3;
        uVar8 = uVar8 + uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 << 1;
      uVar3 = uVar3 >> 1;
    } while (iVar6 != 0);
    if (iVar5 != 0) {
      uVar8 = uVar8 + 1 & 0xfffffffe;
    }
    param_1 = ((int)uVar8 >> 1) + 0x3f000000 + (iVar1 + -0x7f >> 1) * 0x800000;
  }
  return param_1;
}


// ==== 000312b4  FUN_000312b4  size=4

undefined4 FUN_000312b4(void)

{
  return 0;
}


// ==== 000312b8  FUN_000312b8  size=194

/* WARNING: Removing unreachable block (ram,0x000324b8) */
/* WARNING: Removing unreachable block (ram,0x000324d2) */
/* WARNING: Removing unreachable block (ram,0x000324da) */
/* WARNING: Removing unreachable block (ram,0x000324e0) */
/* WARNING: Removing unreachable block (ram,0x0003247a) */
/* WARNING: Removing unreachable block (ram,0x00032486) */
/* WARNING: Removing unreachable block (ram,0x00032494) */
/* WARNING: Removing unreachable block (ram,0x000324b4) */
/* WARNING: Removing unreachable block (ram,0x000324ba) */

undefined4 FUN_000312b8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = DAT_000324ec;
  piVar2 = DAT_000324e8;
  piVar1 = DAT_000324e4;
  piVar4 = (int *)*DAT_000324e4;
  if (((int *)*DAT_000324e4 == (int *)0x0) &&
     (*DAT_000324e4 = (int)DAT_000324ec, piVar4 = piVar3, piVar2 != (int *)0x0)) {
    piVar3[0x22] = *piVar2;
  }
  if (0x1f < piVar4[1]) {
    if ((DAT_000324f0 == 0) || (piVar4 = (int *)FUN_00033b08(0x8c), piVar4 == (int *)0x0)) {
      return 0xffffffff;
    }
    *piVar4 = *piVar1;
    piVar4[1] = 0;
    *piVar1 = (int)piVar4;
    piVar4[0x22] = 0;
  }
  iVar5 = piVar4[1];
  piVar4[1] = iVar5 + 1;
  piVar4[iVar5 + 2] = param_1;
  return 0;
}


// ==== 000312cc  FUN_000312cc  size=6

undefined4 FUN_000312cc(void)

{
  return *DAT_000312d4;
}


// ==== 000312d8  FUN_000312d8  size=40

void FUN_000312d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (iRam000312f8 != 0) {
    FUN_000324f4(param_1,0,param_3,iRam000312f8);
  }
  if (*(code **)(*piRam000312fc + 0x28) != (code *)0x0) {
    (**(code **)(*piRam000312fc + 0x28))();
  }
  FUN_00033d1c();
  iVar5 = DAT_00031338;
  iVar3 = DAT_0003133c - DAT_00031338;
  for (iVar4 = 0; iVar2 = DAT_00031344, iVar1 = DAT_00031340, iVar4 != iVar3 >> 2; iVar4 = iVar4 + 1
      ) {
    (**(code **)(iVar5 + iVar4 * 4))();
  }
  FUN_000350fc();
  for (iVar5 = 0; iVar5 != iVar2 - iVar1 >> 2; iVar5 = iVar5 + 1) {
    (**(code **)(iVar1 + iVar5 * 4))();
  }
  return;
}


// ==== 00031300  FUN_00031300  size=56

void FUN_00031300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_00031338;
  iVar3 = DAT_0003133c - DAT_00031338;
  for (iVar4 = 0; iVar2 = DAT_00031344, iVar1 = DAT_00031340, iVar4 != iVar3 >> 2; iVar4 = iVar4 + 1
      ) {
    (**(code **)(iVar5 + iVar4 * 4))();
  }
  FUN_000350fc();
  for (iVar5 = 0; iVar5 != iVar2 - iVar1 >> 2; iVar5 = iVar5 + 1) {
    (**(code **)(iVar1 + iVar5 * 4))();
  }
  return;
}


// ==== 00031348  FUN_00031348  size=22

void FUN_00031348(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_1 + -1);
  puVar1 = param_2 + param_3;
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    puVar2 = puVar2 + 1;
    *puVar2 = *param_2;
  }
  return;
}


// ==== 0003135e  FUN_0003135e  size=16

void FUN_0003135e(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_3;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = param_2;
  }
  return;
}


// ==== 00031370  FUN_00031370  size=98

int FUN_00031370(undefined1 *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_80 [2];
  int local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined1 *local_70;
  int local_6c;
  int iStack_4;
  
  piVar2 = (int *)*DAT_000313d4;
  if (param_2 < 0) {
    *piVar2 = 0x8b;
    iVar1 = -1;
  }
  else {
    local_74 = 0x208;
    if (param_2 == 0) {
      local_78 = 0;
    }
    else {
      local_78 = param_2 + -1;
    }
    local_72 = 0xffff;
    local_80[0] = param_1;
    local_70 = param_1;
    local_6c = local_78;
    iStack_4 = param_4;
    iVar1 = FUN_000335b8(piVar2,(uint *)local_80,param_3,&iStack_4);
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      *piVar2 = 0x8b;
    }
    if (param_2 != 0) {
      *local_80[0] = 0;
    }
  }
  return iVar1;
}


// ==== 000313d8  FUN_000313d8  size=56

void FUN_000313d8(undefined1 *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  undefined1 *local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  int iStack_8;
  undefined4 uStack_4;
  
  local_64 = 0x7fffffff;
  local_70 = 0x7fffffff;
  local_6c = DAT_00031414;
  local_78[0] = param_1;
  local_68 = param_1;
  iStack_8 = param_3;
  uStack_4 = param_4;
  FUN_000335b8((int *)*DAT_00031410,(uint *)local_78,param_2,&iStack_8);
  *local_78[0] = 0;
  return;
}


// ==== 00031418  FUN_00031418  size=20

int FUN_00031418(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = (uint)*param_1;
    bVar1 = *param_2;
    bVar3 = uVar2 == 1;
    if (uVar2 != 0) {
      bVar3 = uVar2 == bVar1;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar3);
  return uVar2 - bVar1;
}


// ==== 0003142c  FUN_0003142c  size=16

void FUN_0003142c(char *param_1,char *param_2)

{
  char cVar1;
  
  do {
    cVar1 = *param_2;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}


// ==== 0003143c  FUN_0003143c  size=36

int FUN_0003143c(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_1;
  while( true ) {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    pcVar3 = (char *)(param_2 + -1);
    while( true ) {
      pcVar3 = pcVar3 + 1;
      pcVar1 = pcVar2 + 1;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 == *pcVar2) goto LAB_0003145c;
    }
  }
LAB_0003145c:
  return (int)pcVar2 - (int)param_1;
}


// ==== 00031460  FUN_00031460  size=16

char * FUN_00031460(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}


// ==== 00031470  FUN_00031470  size=36

int FUN_00031470(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    pbVar3 = (byte *)(param_2 + -1);
    pbVar1 = param_1;
    do {
      uVar4 = (uint)*pbVar1;
      pbVar3 = pbVar3 + 1;
      if ((uVar4 != *pbVar3) || (pbVar1 + 1 == param_1 + param_3)) break;
      pbVar1 = pbVar1 + 1;
    } while (uVar4 != 0);
    iVar2 = uVar4 - *pbVar3;
  }
  return iVar2;
}


// ==== 00031494  FUN_00031494  size=42

void FUN_00031494(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar4 = param_1;
    iVar3 = param_3;
    if (iVar3 == 0) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    param_1 = pcVar4 + 1;
    *pcVar4 = cVar1;
    param_3 = iVar3 + -1;
  } while (cVar1 != '\0');
  for (; param_1 != pcVar4 + iVar3; param_1 = param_1 + 1) {
    *param_1 = '\0';
  }
  return;
}


// ==== 000314be  FUN_000314be  size=40

char * FUN_000314be(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if (param_2 == 0) {
    pcVar1 = FUN_00033ad4(param_1,(char)param_2);
    return pcVar1;
  }
  pcVar1 = (char *)0x0;
  while (pcVar2 = FUN_00033ad4(param_1,(char)param_2), pcVar2 != (char *)0x0) {
    param_1 = pcVar2 + 1;
    pcVar1 = pcVar2;
  }
  return pcVar1;
}


// ==== 000314e6  FUN_000314e6  size=36

int FUN_000314e6(char *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_1;
  while( true ) {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    pcVar3 = (char *)(param_2 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') goto LAB_00031502;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar3 != *pcVar2);
  }
LAB_00031502:
  return (int)pcVar2 - (int)param_1;
}


// ==== 0003150a  FUN_0003150a  size=66

ulonglong FUN_0003150a(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_000331d8(param_1,param_2);
  if ((param_3 != 0) && (iVar1 = 0x6b - ((param_2 << 1) >> 0x15), 0 < iVar1)) {
    uVar2 = FUN_00034098((uint)uVar2,(uint)(uVar2 >> 0x20),0,iVar1 * 0x100000 + 0x3ff00000);
  }
  return uVar2;
}


// ==== 00032174  FUN_00032174  size=246

uint FUN_00032174(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  pbVar8 = param_2;
  do {
    pbVar9 = pbVar8;
    pbVar8 = pbVar9 + 1;
    uVar7 = (uint)*pbVar9;
    iVar2 = FUN_00032c14(param_5);
    bVar1 = *(byte *)(iVar2 + uVar7 + 1);
    bVar5 = bVar1 & 8;
  } while ((bVar1 & 8) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)pbVar9[1];
    pbVar8 = pbVar9 + 2;
    bVar5 = 1;
  }
  else if (uVar7 == 0x2b) {
    pbVar8 = pbVar9 + 2;
    uVar7 = (uint)pbVar9[1];
  }
  if (param_4 == 0) {
    if (uVar7 != 0x30) {
      param_4 = 10;
      goto LAB_000321be;
    }
  }
  else if ((param_4 != 0x10) || (uVar7 != 0x30)) goto LAB_000321be;
  if ((*pbVar8 & 0xdf) == 0x58) {
    uVar7 = (uint)pbVar8[1];
    param_4 = 0x10;
    pbVar8 = pbVar8 + 2;
  }
  else {
    uVar7 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_000321be:
  if (bVar5 == 0) {
    uVar4 = 0x7fffffff;
  }
  else {
    uVar4 = 0x80000000;
  }
  iVar2 = 0;
  uVar10 = uVar4 / param_4;
  uVar3 = 0;
  do {
    uVar6 = uVar7 - 0x30;
    if (9 < uVar6) {
      if (uVar7 - 0x41 < 0x1a) {
        uVar6 = uVar7 - 0x37;
      }
      else {
        if (0x19 < uVar7 - 0x61) break;
        uVar6 = uVar7 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar6) break;
    if (iVar2 != -1) {
      if ((uVar10 < uVar3) || ((uVar10 == uVar3 && ((int)(uVar4 - param_4 * uVar10) < (int)uVar6))))
      {
        iVar2 = -1;
      }
      else {
        uVar3 = uVar3 * param_4 + uVar6;
        iVar2 = 1;
      }
    }
    uVar7 = (uint)*pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
  if (iVar2 == -1) {
    *param_1 = 0x22;
    uVar3 = uVar4;
    if (param_3 == (undefined4 *)0x0) {
      return uVar4;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar3 = -uVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar3;
    }
    if (iVar2 == 0) goto LAB_00032252;
  }
  param_2 = pbVar8 + -1;
LAB_00032252:
  *param_3 = param_2;
  return uVar3;
}


// ==== 0003226c  FUN_0003226c  size=34

void FUN_0003226c(byte *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*DAT_00032290)[8];
  if (iVar1 == 0) {
    iVar1 = DAT_00032294;
  }
  FUN_00032174((undefined4 *)*DAT_00032290,param_1,param_2,param_3,iVar1);
  return;
}


// ==== 00032298  FUN_00032298  size=244

uint FUN_00032298(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  
  pbVar7 = param_2;
  do {
    pbVar8 = pbVar7;
    pbVar7 = pbVar8 + 1;
    uVar6 = (uint)*pbVar8;
    iVar2 = FUN_00032c14(param_5);
    bVar1 = *(byte *)(iVar2 + uVar6 + 1);
    bVar5 = bVar1 & 8;
  } while ((bVar1 & 8) != 0);
  if (uVar6 == 0x2d) {
    uVar6 = (uint)pbVar8[1];
    pbVar7 = pbVar8 + 2;
    bVar5 = 1;
  }
  else if (uVar6 == 0x2b) {
    pbVar7 = pbVar8 + 2;
    uVar6 = (uint)pbVar8[1];
  }
  if (param_4 == 0) {
    if (uVar6 != 0x30) {
      param_4 = 10;
      goto LAB_000322e2;
    }
  }
  else if ((param_4 != 0x10) || (uVar6 != 0x30)) goto LAB_000322e2;
  if ((*pbVar7 & 0xdf) == 0x58) {
    uVar6 = (uint)pbVar7[1];
    param_4 = 0x10;
    pbVar7 = pbVar7 + 2;
  }
  else {
    uVar6 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_000322e2:
  iVar2 = 0;
  uVar4 = 0xffffffff / param_4;
  uVar3 = 0;
  do {
    uVar9 = uVar6 - 0x30;
    if (9 < uVar9) {
      if (uVar6 - 0x41 < 0x1a) {
        uVar9 = uVar6 - 0x37;
      }
      else {
        if (0x19 < uVar6 - 0x61) break;
        uVar9 = uVar6 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar9) break;
    if (((iVar2 < 0) || (uVar4 < uVar3)) ||
       ((uVar4 == uVar3 && ((int)~(param_4 * uVar4) < (int)uVar9)))) {
      iVar2 = -1;
    }
    else {
      uVar3 = uVar3 * param_4 + uVar9;
      iVar2 = 1;
    }
    uVar6 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
  } while( true );
  if (iVar2 < 0) {
    *param_1 = 0x22;
    uVar3 = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar3 = -uVar3;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar3;
    }
    if (iVar2 == 0) goto LAB_00032374;
  }
  param_2 = pbVar7 + -1;
LAB_00032374:
  *param_3 = param_2;
  return uVar3;
}


// ==== 0003238c  FUN_0003238c  size=34

void FUN_0003238c(byte *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*DAT_000323b0)[8];
  if (iVar1 == 0) {
    iVar1 = DAT_000323b4;
  }
  FUN_00032298((undefined4 *)*DAT_000323b0,param_1,param_2,param_3,iVar1);
  return;
}


// ==== 000323b8  FUN_000323b8  size=88

int FUN_000323b8(int *param_1,undefined1 *param_2,int param_3,byte *param_4,int *param_5)

{
  int iVar1;
  undefined1 *local_78 [2];
  int local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 *local_68;
  int local_64;
  
  if (param_3 < 0) {
    *param_1 = 0x8b;
    iVar1 = -1;
  }
  else {
    local_6c = 0x208;
    if (param_3 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = param_3 + -1;
    }
    local_6a = 0xffff;
    local_78[0] = param_2;
    local_68 = param_2;
    local_64 = local_70;
    iVar1 = FUN_000335b8(param_1,(uint *)local_78,param_4,param_5);
    if (iVar1 + 1 < 0 != SCARRY4(iVar1,1)) {
      *param_1 = 0x8b;
    }
    if (param_3 != 0) {
      *local_78[0] = 0;
    }
  }
  return iVar1;
}


// ==== 00032410  FUN_00032410  size=24

void FUN_00032410(undefined1 *param_1,int param_2,byte *param_3,int *param_4)

{
  FUN_000323b8((int *)*DAT_00032428,param_1,param_2,param_3,param_4);
  return;
}


// ==== 000324f4  FUN_000324f4  size=204

void FUN_000324f4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int extraout_r3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  piVar1 = DAT_000325c4;
LAB_00032502:
  piVar2 = (int *)*piVar1;
  piVar4 = piVar1;
  do {
    piVar6 = piVar4;
    piVar4 = piVar2;
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar7 = piVar4[0x22];
    uVar5 = piVar4[1];
    while (uVar8 = uVar5, uVar5 = uVar8 - 1, -1 < (int)uVar5) {
      if ((param_2 == 0) || ((iVar7 != 0 && (*(int *)(iVar7 + uVar5 * 4 + 0x80) == param_2)))) {
        bVar9 = piVar4[1] - 1U == uVar5;
        pcVar3 = (code *)piVar4[uVar8 + 1];
        if (bVar9) {
          piVar4[1] = uVar5;
        }
        else {
          param_4 = 0;
        }
        if (!bVar9) {
          piVar4[uVar8 + 1] = param_4;
        }
        if (pcVar3 != (code *)0x0) {
          param_4 = piVar4[1];
          if ((iVar7 == 0) || (uVar8 = 1 << (uVar5 & 0xff), (uVar8 & *(uint *)(iVar7 + 0x100)) == 0)
             ) {
            (*pcVar3)();
          }
          else if ((uVar8 & *(uint *)(iVar7 + 0x104)) == 0) {
            (*pcVar3)(param_1);
          }
          else {
            (*pcVar3)(*(undefined4 *)(iVar7 + uVar5 * 4));
          }
          if ((piVar4[1] != param_4) || ((int *)*piVar6 != piVar4)) goto LAB_00032502;
        }
      }
    }
    if (DAT_000325c0 == 0) {
      return;
    }
    piVar2 = (int *)*piVar4;
    param_4 = DAT_000325c0;
    if ((piVar4[1] == 0) && (piVar2 != (int *)0x0)) {
      *piVar6 = (int)piVar2;
      if (iVar7 != 0) {
        FUN_00033b18(iVar7);
      }
      FUN_00033b18((int)piVar4);
      param_4 = extraout_r3;
      piVar2 = (int *)*piVar6;
      piVar4 = piVar6;
    }
  } while( true );
}


// ==== 000325c8  FUN_000325c8  size=116

void FUN_000325c8(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = *(int *)(param_1 + 0x10);
  iVar3 = (int)param_2 >> 5;
  puVar5 = (uint *)(param_1 + 0x14);
  puVar4 = puVar5;
  if (iVar3 < iVar7) {
    uVar1 = param_2 & 0x1f;
    puVar2 = puVar5 + iVar3;
    if (uVar1 == 0) {
      for (; puVar2 < puVar5 + iVar7; puVar2 = puVar2 + 1) {
        *puVar4 = *puVar2;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      uVar6 = puVar5[iVar3];
      while( true ) {
        uVar6 = uVar6 >> uVar1;
        puVar2 = puVar2 + 1;
        if (puVar5 + iVar7 <= puVar2) break;
        *puVar4 = uVar6 | *puVar2 << (0x20 - uVar1 & 0xff);
        uVar6 = *puVar2;
        puVar4 = puVar4 + 1;
      }
      *puVar4 = uVar6;
      if (uVar6 != 0) {
        puVar4 = puVar4 + 1;
      }
    }
  }
  iVar3 = (int)puVar4 - (int)puVar5;
  bVar8 = puVar4 == puVar5;
  if (bVar8) {
    puVar4 = (uint *)0x0;
  }
  *(int *)(param_1 + 0x10) = iVar3 >> 2;
  if (bVar8) {
    *(uint **)(param_1 + 0x14) = puVar4;
  }
  return;
}


// ==== 0003263c  FUN_0003263c  size=42

char FUN_0003263c(int param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1;
  if (param_1 - 0x30U < 10) {
    cVar1 = cVar1 + -0x20;
  }
  else if (param_1 - 0x61U < 6) {
    cVar1 = cVar1 + -0x47;
  }
  else {
    if (5 < param_1 - 0x41U) {
      return '\0';
    }
    cVar1 = cVar1 + -0x27;
  }
  return cVar1;
}


// ==== 00032666  FUN_00032666  size=1090

uint FUN_00032666(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined4 *param_5,
                 uint param_6,int param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r2;
  byte *extraout_r2_00;
  int extraout_r2_01;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint *local_40;
  
  puVar5 = (undefined4 *)FUN_00032c1a(param_7);
  pcVar10 = (char *)*puVar5;
  pcVar6 = FUN_00031460(pcVar10);
  iVar21 = 0;
  bVar1 = (pcVar10 + (int)pcVar6)[-1];
  pbVar11 = (byte *)(*param_2 + 2);
  while( true ) {
    if (*pbVar11 != 0x30) break;
    iVar21 = iVar21 + 1;
    pbVar11 = pbVar11 + 1;
  }
  cVar4 = FUN_0003263c((uint)*pbVar11);
  if (cVar4 == '\0') {
    iVar7 = FUN_00031470(pbVar11,(int)pcVar10,(int)pcVar6);
    pbVar17 = pbVar11;
    if (iVar7 == 0) {
      pbVar17 = pbVar11 + (int)pcVar6;
      cVar4 = FUN_0003263c((uint)pbVar11[(int)pcVar6]);
      pbVar12 = pbVar17;
      if (cVar4 != '\0') {
        do {
          pbVar11 = pbVar12;
          pbVar12 = pbVar11 + 1;
        } while (*pbVar11 == 0x30);
        cVar4 = FUN_0003263c((uint)*pbVar11);
        bVar2 = cVar4 == '\0';
        iVar21 = 1;
        pbVar12 = pbVar11;
        pbVar16 = pbVar17;
        goto LAB_000326ea;
      }
    }
    pbVar16 = (byte *)0x0;
    bVar2 = true;
  }
  else {
    bVar2 = false;
    pbVar16 = (byte *)0x0;
    pbVar12 = pbVar11;
LAB_000326ea:
    do {
      pbVar17 = pbVar12;
      cVar4 = FUN_0003263c((uint)*pbVar17);
      pbVar12 = extraout_r2;
    } while (cVar4 != '\0');
    iVar7 = FUN_00031470(pbVar17,(int)pcVar10,(int)pcVar6);
    if (iVar7 == 0) {
      if (pbVar16 == (byte *)0x0) {
        pbVar16 = pbVar17 + (int)pcVar6;
        pbVar12 = pbVar16;
        do {
          pbVar17 = pbVar12;
          cVar4 = FUN_0003263c((uint)*pbVar17);
          pbVar12 = extraout_r2_00;
        } while (cVar4 != '\0');
        goto LAB_0003271a;
      }
    }
    else {
LAB_0003271a:
      if (pbVar16 == (byte *)0x0) goto LAB_00032720;
    }
    pbVar16 = (byte *)(((int)pbVar16 - (int)pbVar17) * 4);
  }
LAB_00032720:
  pbVar12 = pbVar17;
  if ((*pbVar17 == 0x50) || (*pbVar17 == 0x70)) {
    if (pbVar17[1] == 0x2b) {
      bVar3 = false;
LAB_00032798:
      pbVar9 = pbVar17 + 2;
    }
    else {
      if (pbVar17[1] == 0x2d) {
        bVar3 = true;
        goto LAB_00032798;
      }
      pbVar9 = pbVar17 + 1;
      bVar3 = false;
    }
    cVar4 = FUN_0003263c((uint)*pbVar9);
    pbVar9 = extraout_r1;
    if ((byte)(cVar4 - 1U) < 0x19) {
      do {
        cVar4 = FUN_0003263c((uint)pbVar9[1]);
        pbVar9 = extraout_r1_00;
      } while ((byte)(cVar4 - 1U) < 0x19);
      iVar7 = extraout_r2_01;
      if (bVar3) {
        iVar7 = -extraout_r2_01;
      }
      pbVar16 = pbVar16 + iVar7;
      pbVar12 = extraout_r1_00;
    }
  }
  *param_2 = (int)pbVar12;
  if (bVar2) {
    if (iVar21 != 0) {
      return 0;
    }
    return 6;
  }
  uVar20 = 0;
  for (pbVar12 = pbVar17 + (-1 - (int)pbVar11); 7 < (int)pbVar12;
      pbVar12 = (byte *)((int)pbVar12 >> 1)) {
    uVar20 = uVar20 + 1;
  }
  puVar5 = FUN_00032c42(param_1,uVar20);
  puVar19 = puVar5 + 5;
  uVar22 = 0;
  uVar20 = 0;
  local_40 = puVar19;
  while (pbVar12 = pbVar17, pbVar11 < pbVar12) {
    if (((pbVar12[-1] != bVar1) || (pbVar17 = pbVar12 + -1 + (1 - (int)pcVar6), pbVar17 < pbVar11))
       || (iVar21 = FUN_00031470(pbVar17,(int)pcVar10,(int)pcVar6), iVar21 != 0)) {
      if (uVar22 == 0x20) {
        *local_40 = uVar20;
        local_40 = local_40 + 1;
        uVar20 = 0;
        uVar22 = 0;
      }
      cVar4 = FUN_0003263c((uint)pbVar12[-1]);
      uVar20 = uVar20 | ((int)cVar4 & 0xfU) << (uVar22 & 0xff);
      uVar22 = uVar22 + 4;
      pbVar17 = pbVar12 + -1;
    }
  }
  *local_40 = uVar20;
  iVar21 = (int)local_40 + (4 - (int)puVar19) >> 2;
  puVar5[4] = iVar21;
  iVar7 = FUN_00032dca(uVar20);
  uVar20 = *param_3;
  iVar7 = iVar21 * 0x20 - iVar7;
  if ((int)uVar20 < iVar7) {
    uVar18 = iVar7 - uVar20;
    uVar22 = FUN_000333f2((int)puVar5,uVar18);
    if (uVar22 != 0) {
      uVar13 = uVar18 - 1;
      uVar22 = 1;
      if ((1 << (uVar13 & 0x1f) & puVar19[(int)uVar13 >> 5]) != 0) {
        if (((int)uVar13 < 2) || (iVar21 = FUN_000333f2((int)puVar5,uVar18 - 2), iVar21 == 0)) {
          uVar22 = 2;
        }
        else {
          uVar22 = 3;
        }
      }
    }
    FUN_000325c8((int)puVar5,uVar18);
    pbVar16 = pbVar16 + uVar18;
  }
  else {
    if (iVar7 < (int)uVar20) {
      puVar5 = FUN_00033040(param_1,puVar5,uVar20 - iVar7);
      pbVar16 = pbVar16 + -(uVar20 - iVar7);
      puVar19 = puVar5 + 5;
    }
    uVar22 = 0;
  }
  puVar8 = puVar5;
  if ((int)param_3[2] < (int)pbVar16) goto LAB_0003283c;
  if ((int)pbVar16 < (int)param_3[1]) {
    uVar18 = param_3[1] - (int)pbVar16;
    if ((int)uVar20 <= (int)uVar18) {
      uVar22 = param_3[3];
      if (uVar22 == 2) {
        if (param_6 != 0) goto LAB_0003292c;
      }
      else if (uVar22 == 3) {
        if (param_6 == 0) goto LAB_0003292c;
      }
      else if (((uVar22 != 1) || (uVar20 != uVar18)) ||
              ((1 < (int)uVar20 && (iVar21 = FUN_000333f2((int)puVar5,uVar20 - 1), iVar21 == 0)))) {
LAB_0003292c:
        FUN_00032caa((int)param_1,puVar5);
        *param_5 = 0;
        return 0x50;
      }
      *param_4 = param_3[1];
      puVar5[4] = 1;
      *puVar19 = 1;
      *param_5 = puVar5;
      return 0x62;
    }
    uVar13 = uVar18 - 1;
    if (uVar22 == 0) {
      if (uVar13 != 0) {
        uVar22 = FUN_000333f2((int)puVar5,uVar13);
      }
    }
    else {
      uVar22 = 1;
    }
    if ((1 << (uVar13 & 0x1f) & puVar19[(int)uVar13 >> 5]) != 0) {
      uVar22 = uVar22 | 2;
    }
    uVar20 = uVar20 - uVar18;
    FUN_000325c8((int)puVar5,uVar18);
    pbVar16 = (byte *)param_3[1];
    uVar18 = 2;
  }
  else {
    uVar18 = 1;
  }
  if (uVar22 == 0) goto LAB_00032a22;
  uVar13 = param_3[3];
  if (uVar13 == 2) {
    param_6 = 1 - param_6;
joined_r0x000329d0:
    if (param_6 != 0) {
      iVar21 = puVar5[4];
      piVar14 = puVar5 + 5;
      do {
        piVar15 = piVar14 + 1;
        if (*piVar14 != -1) {
          *piVar14 = *piVar14 + 1;
          goto LAB_000329f6;
        }
        *piVar14 = 0;
        piVar14 = piVar15;
      } while (piVar15 < puVar5 + 5 + iVar21);
      if ((int)puVar5[2] <= iVar21) {
        puVar8 = FUN_00032c42(param_1,puVar5[1] + 1);
        FUN_00031348((int)(puVar8 + 3),(undefined1 *)(puVar5 + 3),(puVar5[4] + 2) * 4);
        FUN_00032caa((int)param_1,puVar5);
      }
      iVar7 = puVar8[4];
      puVar8[4] = iVar7 + 1;
      puVar8[iVar7 + 5] = 1;
LAB_000329f6:
      if (uVar18 == 2) {
        uVar18 = 2;
        if ((*param_3 - 1 == uVar20) &&
           ((1 << (uVar20 & 0x1f) & puVar8[((int)uVar20 >> 5) + 5]) != 0)) {
          uVar18 = 1;
        }
      }
      else {
        if ((iVar21 < (int)puVar8[4]) ||
           (((uVar20 & 0x1f) != 0 &&
            (iVar21 = FUN_00032dca(puVar8[iVar21 + 4]), iVar21 < (int)(0x20 - (uVar20 & 0x1f)))))) {
          FUN_000325c8((int)puVar8,1);
          pbVar16 = pbVar16 + 1;
          if ((int)param_3[2] < (int)pbVar16) {
LAB_0003283c:
            FUN_00032caa((int)param_1,puVar8);
            *param_5 = 0;
            return 0xa3;
          }
        }
        uVar18 = 1;
      }
      uVar18 = uVar18 | 0x20;
      goto LAB_00032a22;
    }
  }
  else {
    if (uVar13 == 3) goto joined_r0x000329d0;
    if ((uVar13 == 1) && ((uVar22 & 2) != 0)) {
      param_6 = (uVar22 | *puVar19) & 1;
      goto joined_r0x000329d0;
    }
  }
  uVar18 = uVar18 | 0x10;
LAB_00032a22:
  *param_5 = puVar8;
  *param_4 = (uint)pbVar16;
  return uVar18;
}


// ==== 00032c14  FUN_00032c14  size=6

undefined4 FUN_00032c14(int param_1)

{
  return *(undefined4 *)(param_1 + 0xec);
}


// ==== 00032c1a  FUN_00032c1a  size=4

int FUN_00032c1a(int param_1)

{
  return param_1 + 0xf0;
}


// ==== 00032c42  FUN_00032c42  size=104

undefined4 * FUN_00032c42(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[9] == 0) {
    puVar1 = (undefined4 *)FUN_00033b08(0x10);
    param_1[9] = (int)puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  iVar4 = param_1[9];
  if (*(int *)(iVar4 + 0xc) == 0) {
    puVar2 = FUN_00033434(param_1,4,0x21);
    iVar3 = param_1[9];
    *(undefined1 **)(iVar4 + 0xc) = puVar2;
    if (*(int *)(iVar3 + 0xc) != 0) goto LAB_00032c62;
LAB_00032c98:
    puVar1 = (undefined4 *)0x0;
  }
  else {
LAB_00032c62:
    puVar1 = *(undefined4 **)(*(int *)(param_1[9] + 0xc) + param_2 * 4);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 1 << (param_2 & 0xff);
      puVar1 = (undefined4 *)FUN_00033434(param_1,1,(iVar4 + 5) * 4);
      if (puVar1 == (undefined4 *)0x0) goto LAB_00032c98;
      puVar1[1] = param_2;
      puVar1[2] = iVar4;
    }
    else {
      *(undefined4 *)(*(int *)(param_1[9] + 0xc) + param_2 * 4) = *puVar1;
    }
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  return puVar1;
}


// ==== 00032caa  FUN_00032caa  size=46

void FUN_00032caa(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)FUN_00033b08(0x10);
    *(undefined4 **)(param_1 + 0x24) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0xc);
    *param_2 = *(undefined4 *)(iVar2 + param_2[1] * 4);
    *(undefined4 **)(iVar2 + param_2[1] * 4) = param_2;
  }
  return;
}


// ==== 00032cd8  FUN_00032cd8  size=118

undefined4 * FUN_00032cd8(int *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_2[4];
  iVar4 = 0;
  puVar6 = param_2 + 5;
  do {
    uVar3 = param_3 * (*puVar6 & 0xffff) + param_4;
    uVar1 = param_3 * (*puVar6 >> 0x10) + (uVar3 >> 0x10);
    iVar4 = iVar4 + 1;
    param_4 = uVar1 >> 0x10;
    *puVar6 = (uVar3 & 0xffff) + uVar1 * 0x10000;
    puVar6 = puVar6 + 1;
  } while (iVar4 < iVar5);
  puVar2 = param_2;
  if (param_4 != 0) {
    if ((int)param_2[2] <= iVar5) {
      puVar2 = FUN_00032c42(param_1,param_2[1] + 1);
      FUN_00031348((int)(puVar2 + 3),(undefined1 *)(param_2 + 3),(param_2[4] + 2) * 4);
      FUN_00032caa((int)param_1,param_2);
    }
    puVar2[iVar5 + 5] = param_4;
    puVar2[4] = iVar5 + 1;
  }
  return puVar2;
}


// ==== 00032d4e  FUN_00032d4e  size=124

void FUN_00032d4e(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar2 = 0;
  for (iVar3 = 1; iVar3 < (param_4 + 8) / 9; iVar3 = iVar3 << 1) {
    uVar2 = uVar2 + 1;
  }
  puVar1 = FUN_00032c42(param_1,uVar2);
  puVar1[5] = param_5;
  puVar1[4] = 1;
  if (param_3 < 10) {
    pbVar4 = (byte *)(param_2 + 10);
    param_3 = 9;
  }
  else {
    pbVar4 = (byte *)(param_2 + 9);
    do {
      pbVar5 = pbVar4 + 1;
      puVar1 = FUN_00032cd8(param_1,puVar1,10,*pbVar4 - 0x30);
      pbVar4 = pbVar5;
    } while (pbVar5 != (byte *)(param_2 + param_3));
    pbVar4 = (byte *)(param_2 + 9) + param_3 + -8;
  }
  iVar3 = param_3 - (int)pbVar4;
  for (; (int)(pbVar4 + iVar3) < param_4; pbVar4 = pbVar4 + 1) {
    puVar1 = FUN_00032cd8(param_1,puVar1,10,*pbVar4 - 0x30);
  }
  return;
}


// ==== 00032dca  FUN_00032dca  size=62

int FUN_00032dca(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xffff0000) == 0) {
    param_1 = param_1 << 0x10;
    iVar1 = 0x10;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 & 0xff000000) == 0) {
    param_1 = param_1 << 8;
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0xf0000000) == 0) {
    param_1 = param_1 << 4;
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0xc0000000) == 0) {
    param_1 = param_1 << 2;
    iVar1 = iVar1 + 2;
  }
  if (-1 < (int)param_1) {
    if ((int)(param_1 << 1) < 0) {
      return iVar1 + 1;
    }
    iVar1 = 0x20;
  }
  return iVar1;
}


// ==== 00032e08  FUN_00032e08  size=94

int FUN_00032e08(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  if ((uVar2 & 7) == 0) {
    if ((uVar2 & 0xffff) == 0) {
      uVar2 = uVar2 >> 0x10;
      iVar1 = 0x10;
    }
    else {
      iVar1 = 0;
    }
    if ((uVar2 & 0xff) == 0) {
      uVar2 = uVar2 >> 8;
      iVar1 = iVar1 + 8;
    }
    if ((uVar2 & 0xf) == 0) {
      uVar2 = uVar2 >> 4;
      iVar1 = iVar1 + 4;
    }
    if ((uVar2 & 3) == 0) {
      uVar2 = uVar2 >> 2;
      iVar1 = iVar1 + 2;
    }
    if (-1 < (int)(uVar2 << 0x1f)) {
      uVar2 = uVar2 >> 1;
      if (uVar2 == 0) {
        return 0x20;
      }
      iVar1 = iVar1 + 1;
    }
    *param_1 = uVar2;
    return iVar1;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    return 0;
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar1 = 1;
    *param_1 = uVar2 >> 1;
  }
  else {
    *param_1 = uVar2 >> 2;
    iVar1 = 2;
  }
  return iVar1;
}


// ==== 00032e66  FUN_00032e66  size=18

void FUN_00032e66(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00032c42(param_1,1);
  puVar1[5] = param_2;
  puVar1[4] = 1;
  return;
}


// ==== 00032e78  FUN_00032e78  size=300

void FUN_00032e78(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar15;
  
  iVar7 = param_3;
  if (*(int *)(param_2 + 0x10) < *(int *)(param_3 + 0x10)) {
    iVar7 = param_2;
    param_2 = param_3;
  }
  iVar11 = *(int *)(param_2 + 0x10);
  iVar13 = *(int *)(iVar7 + 0x10);
  uVar2 = *(uint *)(param_2 + 4);
  iVar10 = iVar11 + iVar13;
  if (*(int *)(param_2 + 8) < iVar10) {
    uVar2 = uVar2 + 1;
  }
  puVar1 = FUN_00032c42(param_1,uVar2);
  puVar9 = puVar1 + 5;
  puVar18 = puVar9 + iVar10;
  for (puVar3 = puVar9; puVar3 < puVar18; puVar3 = puVar3 + 1) {
    *puVar3 = 0;
  }
  puVar4 = (ushort *)(iVar7 + 0x14);
  puVar3 = (uint *)(param_2 + 0x14);
  puVar5 = puVar4 + iVar13 * 2;
  while (puVar4 < puVar5) {
    uVar2 = (uint)*puVar4;
    if (uVar2 != 0) {
      uVar12 = 0;
      puVar14 = puVar3;
      puVar16 = puVar9;
      do {
        puVar17 = puVar16;
        puVar15 = puVar14 + 1;
        uVar6 = uVar2 * (*puVar14 & 0xffff) + (*puVar17 & 0xffff) + uVar12;
        uVar8 = uVar2 * (*puVar14 >> 0x10) + (*puVar17 >> 0x10) + (uVar6 >> 0x10);
        uVar12 = uVar8 >> 0x10;
        *puVar17 = uVar6 & 0xffff | uVar8 * 0x10000;
        puVar14 = puVar15;
        puVar16 = puVar17 + 1;
      } while (puVar15 < puVar3 + iVar11);
      puVar17[1] = uVar12;
    }
    uVar2 = (uint)puVar4[1];
    puVar4 = puVar4 + 2;
    if (uVar2 != 0) {
      uVar12 = *puVar9;
      uVar6 = 0;
      puVar14 = puVar9;
      puVar16 = puVar3;
      do {
        puVar15 = puVar14;
        uVar6 = uVar2 * (ushort)*puVar16 + (uint)*(ushort *)((int)puVar15 + 2) + uVar6;
        *puVar15 = uVar12 & 0xffff | uVar6 * 0x10000;
        puVar17 = puVar16 + 1;
        uVar12 = uVar2 * (*puVar16 >> 0x10) + (uint)(ushort)puVar15[1] + (uVar6 >> 0x10);
        uVar6 = uVar12 >> 0x10;
        puVar14 = puVar15 + 1;
        puVar16 = puVar17;
      } while (puVar17 < puVar3 + iVar11);
      puVar15[1] = uVar12;
    }
    puVar9 = puVar9 + 1;
  }
  while ((0 < iVar10 && (puVar18 = puVar18 + -1, *puVar18 == 0))) {
    iVar10 = iVar10 + -1;
  }
  puVar1[4] = iVar10;
  return;
}


// ==== 00032fa4  FUN_00032fa4  size=150

undefined4 * FUN_00032fa4(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((param_3 & 3) != 0) {
    param_2 = FUN_00032cd8(param_1,param_2,*(int *)(DAT_0003303c + ((param_3 & 3) - 1) * 4),0);
  }
  iVar3 = (int)param_3 >> 2;
  if (iVar3 != 0) {
    if (param_1[9] == 0) {
      puVar1 = (undefined4 *)FUN_00033b08(0x10);
      param_1[9] = (int)puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
    }
    iVar5 = param_1[9];
    puVar1 = *(undefined4 **)(iVar5 + 8);
    puVar4 = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00032e66(param_1,0x271);
      *(undefined4 **)(iVar5 + 8) = puVar1;
      *puVar1 = 0;
    }
    while( true ) {
      puVar2 = puVar1;
      param_2 = puVar4;
      if (iVar3 << 0x1f < 0) {
        param_2 = (undefined4 *)FUN_00032e78(param_1,(int)puVar4,(int)puVar2);
        FUN_00032caa((int)param_1,puVar4);
      }
      iVar3 = iVar3 >> 1;
      if (iVar3 == 0) break;
      puVar1 = (undefined4 *)*puVar2;
      puVar4 = param_2;
      if ((undefined4 *)*puVar2 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)FUN_00032e78(param_1,(int)puVar2,(int)puVar2);
        *puVar2 = puVar1;
        *puVar1 = 0;
      }
    }
  }
  return param_2;
}


// ==== 00033040  FUN_00033040  size=168

undefined4 * FUN_00033040(int *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar12;
  uint *puVar11;
  
  uVar1 = (int)param_3 >> 5;
  iVar6 = param_2[4];
  uVar4 = param_2[1];
  iVar12 = uVar1 + iVar6 + 1;
  for (iVar7 = param_2[2]; iVar7 < iVar12; iVar7 = iVar7 << 1) {
    uVar4 = uVar4 + 1;
  }
  puVar2 = FUN_00032c42(param_1,uVar4);
  for (iVar7 = 0; iVar7 < (int)uVar1; iVar7 = iVar7 + 1) {
    puVar2[iVar7 + 5] = 0;
  }
  iVar7 = param_2[4];
  puVar8 = param_2 + 5;
  uVar4 = param_3 & 0x1f;
  if (uVar4 == 0) {
    puVar5 = puVar2 + (uVar1 & ~((int)param_3 >> 0x1f)) + 5 + -1;
    puVar10 = puVar8;
    do {
      puVar11 = puVar10 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar10;
      puVar10 = puVar11;
    } while (puVar11 < puVar8 + iVar7);
  }
  else {
    uVar3 = 0;
    puVar5 = puVar2 + (uVar1 & ~((int)param_3 >> 0x1f)) + 5;
    puVar10 = puVar8;
    do {
      puVar11 = puVar5;
      *puVar11 = uVar3 | *puVar10 << uVar4;
      puVar9 = puVar10 + 1;
      uVar3 = *puVar10 >> (0x20 - uVar4 & 0xff);
      puVar5 = puVar11 + 1;
      puVar10 = puVar9;
    } while (puVar9 < puVar8 + iVar7);
    puVar11[1] = uVar3;
    if (uVar3 != 0) {
      iVar12 = uVar1 + iVar6 + 2;
    }
  }
  puVar2[4] = iVar12 + -1;
  FUN_00032caa((int)param_1,param_2);
  return puVar2;
}


// ==== 000331d8  FUN_000331d8  size=68

ulonglong FUN_000331d8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  uVar1 = (DAT_0003321c & param_2) + 0xfcc00000;
  if (0 < (int)uVar1) {
    return (ulonglong)uVar1 << 0x20;
  }
  uVar1 = (int)-uVar1 >> 0x14;
  if (0x13 < (int)uVar1) {
    uVar2 = uVar1 - 0x14;
    bVar4 = SBORROW4(uVar2,0x1e);
    bVar3 = uVar2 == 0x1e;
    if ((int)uVar2 < 0x1f) {
      uVar2 = 0x1f - uVar2;
    }
    if (bVar3 || (int)(uVar1 - 0x32) < 0 != bVar4) {
      uVar1 = 1 << (uVar2 & 0xff);
    }
    else {
      uVar1 = 1;
    }
    return (ulonglong)uVar1;
  }
  return (ulonglong)(uint)(0x80000 >> (uVar1 & 0xff)) << 0x20;
}


// ==== 00033220  FUN_00033220  size=160

undefined8 FUN_00033220(int param_1)

{
  int iVar1;
  int *extraout_r1;
  uint extraout_r2;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_1 + 0x14;
  iVar6 = uVar8 + *(int *)(param_1 + 0x10) * 4;
  uVar7 = iVar6 - 4;
  uVar5 = *(uint *)(iVar6 + -4);
  iVar1 = FUN_00032dca(uVar5);
  *extraout_r1 = 0x20 - iVar1;
  if (iVar1 < 0xb) {
    uVar2 = extraout_r2;
    if (uVar8 < uVar7) {
      uVar2 = *(uint *)(iVar6 + -8);
    }
    uVar4 = uVar5 >> (0xbU - iVar1 & 0xff) | DAT_000332c0;
    if (uVar8 >= uVar7) {
      uVar2 = 0;
    }
    uVar2 = uVar5 << (iVar1 + 0x15U & 0xff) | uVar2 >> (0xbU - iVar1 & 0xff);
  }
  else {
    if (uVar8 < uVar7) {
      uVar7 = iVar6 - 8;
      uVar2 = *(uint *)(iVar6 + -8);
    }
    else {
      uVar2 = 0;
    }
    uVar3 = iVar1 - 0xb;
    if (uVar3 == 0) {
      uVar4 = uVar5 | DAT_000332c0;
    }
    else {
      uVar4 = uVar5 << (uVar3 & 0xff) | 0x3ff00000 | uVar2 >> (0x20 - uVar3 & 0xff);
      if (uVar8 < uVar7) {
        uVar7 = *(uint *)(uVar7 - 4);
      }
      else {
        uVar7 = 0;
      }
      uVar2 = uVar2 << (uVar3 & 0xff) | uVar7 >> (0x20 - uVar3 & 0xff);
    }
  }
  return CONCAT44(uVar4,uVar2);
}


// ==== 000332c4  FUN_000332c4  size=158

undefined4 *
FUN_000332c4(int *param_1,uint param_2,int *param_3,uint param_4,int *param_5,int *param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint uVar5;
  uint uVar6;
  int *local_20;
  uint local_1c;
  
  local_20 = param_1;
  local_1c = param_2;
  puVar1 = FUN_00032c42(param_1,1);
  local_1c = param_4 & 0xfffff;
  uVar6 = (param_4 << 1) >> 0x15;
  if (uVar6 != 0) {
    local_1c = local_1c | 0x100000;
  }
  if (param_3 == (int *)0x0) {
    iVar3 = FUN_00032e08(&local_1c);
    puVar1[5] = local_1c;
    iVar4 = 1;
    puVar1[4] = 1;
    uVar2 = iVar3 + 0x20;
  }
  else {
    local_20 = param_3;
    uVar2 = FUN_00032e08((uint *)&local_20);
    if (uVar2 == 0) {
      puVar1[5] = local_20;
    }
    else {
      uVar5 = local_1c << (0x20 - uVar2 & 0xff);
      local_1c = local_1c >> (uVar2 & 0xff);
      puVar1[5] = uVar5 | (uint)local_20;
    }
    puVar1[6] = local_1c;
    if (local_1c == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
    puVar1[4] = iVar4;
  }
  if (uVar6 == 0) {
    *param_5 = uVar2 - 0x432;
    iVar3 = FUN_00032dca(puVar1[iVar4 + 4]);
    iVar3 = extraout_r1 * 0x20 - iVar3;
  }
  else {
    *param_5 = (uVar6 - 0x433) + uVar2;
    iVar3 = 0x35 - uVar2;
  }
  *param_6 = iVar3;
  return puVar1;
}


// ==== 00033362  FUN_00033362  size=92

ulonglong FUN_00033362(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar4 = FUN_00033220(param_1);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_00033220(param_2);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  iVar1 = (param_1 - param_2) + (*(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10)) * 0x20;
  if (iVar1 < 1) {
    uVar2 = uVar2 + iVar1 * -0x100000;
  }
  else {
    uVar3 = uVar3 + iVar1 * 0x100000;
  }
  uVar6 = FUN_000342ec((uint)uVar4,uVar3,(uint)uVar5,uVar2);
  return uVar6;
}


// ==== 000333f2  FUN_000333f2  size=66

undefined4 FUN_000333f2(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar4 = (int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar5 = (int)param_2 >> 5;
  if ((((iVar2 < iVar5) || (bVar1 = iVar2 <= iVar5, iVar2 = iVar5, bVar1)) ||
      (uVar3 = param_2 & 0x1f, uVar3 == 0)) ||
     (piVar4[iVar5] == ((uint)piVar4[iVar5] >> uVar3) << uVar3)) {
    piVar6 = piVar4 + iVar2;
    do {
      if (piVar6 <= piVar4) {
        return 0;
      }
      piVar6 = piVar6 + -1;
    } while (*piVar6 == 0);
  }
  return 1;
}


// ==== 00033434  FUN_00033434  size=28

undefined1 * FUN_00033434(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_00033450(param_1,param_3 * param_2);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_0003135e(puVar1,0,param_3 * param_2);
  }
  return puVar1;
}


// ==== 00033450  FUN_00033450  size=172

uint FUN_00033450(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar7 = (param_2 + 3 & 0xfffffffc) + 8;
  if (uVar7 < 0xc) {
    uVar7 = 0xc;
  }
  if (((int)uVar7 < 0) || (uVar7 < param_2)) {
    *param_1 = 0xc;
  }
  else {
    FUN_00033c02();
    piVar1 = DAT_00033500;
    puVar3 = (uint *)*DAT_000334fc;
    puVar5 = (uint *)*DAT_000334fc;
    while (puVar6 = puVar3, puVar6 != (uint *)0x0) {
      uVar4 = *puVar6 - uVar7;
      if (-1 < (int)uVar4) {
        if (uVar4 < 0xc) {
          if (puVar5 == puVar6) {
            *DAT_000334fc = puVar6[1];
            puVar6 = puVar5;
          }
          else {
            puVar5[1] = puVar6[1];
          }
        }
        else {
          *puVar6 = uVar4;
          *(uint *)((int)puVar6 + uVar4) = uVar7;
          puVar6 = (uint *)((int)puVar6 + uVar4);
        }
        goto LAB_000334b4;
      }
      puVar5 = puVar6;
      puVar3 = (uint *)puVar6[1];
    }
    if (*DAT_00033500 == 0) {
      iVar2 = FUN_00033ab4(param_1,0);
      *piVar1 = iVar2;
    }
    puVar3 = (uint *)FUN_00033ab4(param_1,uVar7);
    if ((puVar3 != (uint *)0xffffffff) &&
       ((puVar6 = (uint *)((int)puVar3 + 3U & 0xfffffffc), puVar3 == puVar6 ||
        (iVar2 = FUN_00033ab4(param_1,(int)puVar6 - (int)puVar3), iVar2 != -1)))) {
      *puVar6 = uVar7;
LAB_000334b4:
      FUN_00033c04();
      uVar7 = (int)puVar6 + 0xbU & 0xfffffff8;
      iVar2 = uVar7 - (int)(puVar6 + 1);
      if (iVar2 == 0) {
        return uVar7;
      }
      *(int *)((int)puVar6 + iVar2) = -iVar2;
      return uVar7;
    }
    *param_1 = 0xc;
    FUN_00033c04();
  }
  return 0;
}


// ==== 00033504  FUN_00033504  size=180

undefined4 FUN_00033504(int *param_1,int *param_2,undefined1 *param_3,uint param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((uint)param_2[2] <= param_4) {
    uVar3 = param_2[2];
    if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
      iVar4 = *param_2 - param_2[4];
      uVar3 = (param_2[5] * 3) / 2;
      uVar2 = param_4 + 1 + iVar4;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
        puVar1 = (undefined1 *)FUN_00033450(param_1,uVar3);
        if (puVar1 == (undefined1 *)0x0) {
LAB_0003354a:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_00031348((int)puVar1,(undefined1 *)param_2[4],iVar4);
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
      }
      else {
        puVar1 = FUN_00033ca4(param_1,(undefined1 *)param_2[4],uVar3);
        if (puVar1 == (undefined1 *)0x0) {
          FUN_00033c08(param_1,param_2[4]);
          goto LAB_0003354a;
        }
      }
      param_2[4] = (int)puVar1;
      param_2[5] = uVar3;
      *param_2 = (int)(puVar1 + iVar4);
      param_2[2] = uVar3 - iVar4;
      uVar3 = param_4;
    }
    if (uVar3 <= param_4) goto LAB_00033588;
  }
  uVar3 = param_4;
LAB_00033588:
  FUN_00033bd0((undefined1 *)*param_2,param_3,uVar3);
  param_2[2] = param_2[2] - uVar3;
  *param_2 = uVar3 + *param_2;
  return 0;
}


// ==== 000335b8  FUN_000335b8  size=472

int FUN_000335b8(int *param_1,uint *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  int *unaff_r9;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;
  
  local_8c = param_4;
  if (((int)((uint)(ushort)param_2[3] << 0x18) < 0) && (param_2[4] == 0)) {
    uVar3 = FUN_00033450(param_1,0x40);
    *param_2 = uVar3;
    param_2[4] = uVar3;
    if (uVar3 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  pbVar6 = param_3;
LAB_00033602:
  pbVar8 = pbVar6;
  if (*pbVar8 != 0) goto code_r0x0003360a;
  goto LAB_0003360e;
code_r0x0003360a:
  pbVar6 = pbVar8 + 1;
  if (*pbVar8 != 0x25) goto LAB_00033602;
LAB_0003360e:
  uVar3 = (int)pbVar8 - (int)param_3;
  if (uVar3 != 0) {
    iVar4 = FUN_00033504(param_1,(int *)param_2,param_3,uVar3);
    if (iVar4 == -1) {
LAB_0003376e:
      if ((int)((uint)(ushort)param_2[3] << 0x19) < 0) {
        return -1;
      }
      return local_74;
    }
    local_74 = local_74 + uVar3;
  }
  if (*pbVar8 == 0) goto LAB_0003376e;
  local_84 = -1;
  uStack_80 = 0;
  local_88 = 0;
  local_7c = 0;
  local_45 = 0;
  local_30 = 0;
  pbVar6 = pbVar8 + 1;
  while( true ) {
    pbVar8 = pbVar6 + 1;
    pbVar5 = FUN_00033b30(DAT_00033790,(uint)*pbVar6,5);
    puVar2 = DAT_00033794;
    if (pbVar5 == (byte *)0x0) break;
    local_88 = 1 << ((int)pbVar5 - (int)DAT_00033790 & 0xffU) | local_88;
    pbVar6 = pbVar8;
  }
  if ((int)(local_88 << 0x1b) < 0) {
    local_45 = 0x20;
  }
  if ((int)(local_88 << 0x1c) < 0) {
    local_45 = 0x2b;
  }
  if (*pbVar6 == 0x2a) {
    piVar7 = local_8c + 1;
    iVar4 = *local_8c;
    local_8c = piVar7;
    if (-1 < iVar4) goto LAB_000336ac;
    local_7c = -iVar4;
    local_88 = local_88 | 2;
  }
  else {
    bVar1 = false;
    iVar4 = local_7c;
    pbVar8 = pbVar6;
    while( true ) {
      if (9 < *pbVar8 - 0x30) break;
      iVar4 = iVar4 * 10 + (*pbVar8 - 0x30);
      bVar1 = true;
      pbVar8 = pbVar8 + 1;
    }
    if (bVar1) {
LAB_000336ac:
      local_7c = iVar4;
    }
  }
  if (*pbVar8 == 0x2e) {
    if (pbVar8[1] == 0x2a) {
      local_84 = *local_8c;
      if (local_84 < 0) {
        local_84 = -1;
      }
      pbVar8 = pbVar8 + 2;
      local_8c = local_8c + 1;
    }
    else {
      bVar1 = false;
      local_84 = 0;
      iVar4 = 0;
      while( true ) {
        pbVar8 = pbVar8 + 1;
        if (9 < *pbVar8 - 0x30) break;
        iVar4 = iVar4 * 10 + (*pbVar8 - 0x30);
        bVar1 = true;
      }
      if (bVar1) {
        local_84 = iVar4;
      }
    }
  }
  pbVar6 = FUN_00033b30(DAT_00033794,(uint)*pbVar8,3);
  if (pbVar6 != (byte *)0x0) {
    local_88 = local_88 | 0x40 << ((int)pbVar6 - (int)puVar2 & 0xffU);
    pbVar8 = pbVar8 + 1;
  }
  local_70 = *pbVar8;
  param_3 = pbVar8 + 1;
  pbVar6 = FUN_00033b30(DAT_00033798,(uint)local_70,6);
  if (pbVar6 == (byte *)0x0) {
    piVar7 = (int *)FUN_00033890(param_1,&local_88,param_2,DAT_000337a0,(int *)&local_8c);
  }
  else {
    piVar7 = param_1;
    if (DAT_0003379c == 0) {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
      piVar7 = unaff_r9;
      goto LAB_0003371c;
    }
  }
  if (piVar7 == (int *)0xffffffff) goto LAB_0003376e;
LAB_0003371c:
  local_74 = local_74 + (int)piVar7;
  pbVar6 = param_3;
  unaff_r9 = piVar7;
  goto LAB_00033602;
}


// ==== 000337a4  FUN_000337a4  size=234

undefined4
FUN_000337a4(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = param_2[4];
  if ((int)param_2[4] < (int)param_2[2]) {
    uVar4 = param_2[2];
  }
  *param_3 = uVar4;
  if (*(char *)((int)param_2 + 0x43) != '\0') {
    *param_3 = uVar4 + 1;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    *param_3 = *param_3 + 2;
  }
  if ((*param_2 & 6) == 0) {
    for (iVar1 = 0; iVar1 < (int)(param_2[3] - *param_3); iVar1 = iVar1 + 1) {
      iVar3 = (*(code *)param_5)(param_1,param_4,(int)param_2 + 0x19,1);
      if (iVar3 == -1) goto LAB_00033856;
    }
  }
  uVar4 = (uint)*(byte *)((int)param_2 + 0x43);
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    *(undefined1 *)((int)param_2 + uVar4 + 0x43) = 0x30;
    *(undefined1 *)((int)param_2 + uVar4 + 0x44) = *(undefined1 *)((int)param_2 + 0x45);
    uVar4 = uVar4 + 2;
  }
  iVar1 = (*(code *)param_5)(param_1,param_4,(int)param_2 + 0x43,uVar4);
  if (iVar1 == -1) {
LAB_00033856:
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = param_2[3];
    bVar6 = (*param_2 & 6) == 4;
    if (bVar6) {
      uVar4 = uVar4 - *param_3;
    }
    if (bVar6) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    else {
      uVar4 = 0;
    }
    if ((int)param_2[4] < (int)param_2[2]) {
      uVar4 = uVar4 + (param_2[2] - param_2[4]);
    }
    for (uVar5 = 0; uVar4 != uVar5; uVar5 = uVar5 + 1) {
      iVar1 = (*(code *)param_5)(param_1,param_4,(int)param_2 + 0x1a,1);
      if (iVar1 == -1) goto LAB_00033856;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00033890  FUN_00033890  size=540

uint FUN_00033890(undefined4 param_1,uint *param_2,undefined4 param_3,undefined *param_4,
                 int *param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint local_24 [2];
  
  puVar2 = DAT_00033aac;
  puVar12 = (uint *)((int)param_2 + 0x43);
  bVar1 = (byte)param_2[6];
  if (bVar1 == 0x6e) {
    puVar9 = (undefined4 *)*param_5;
    uVar6 = *param_2;
    uVar8 = param_2[5];
    *param_5 = (int)(puVar9 + 1);
    puVar11 = (uint *)*puVar9;
    if (((int)(uVar6 << 0x18) < 0) || (-1 < (int)(uVar6 << 0x19))) {
      *puVar11 = uVar8;
    }
    else {
      *(short *)puVar11 = (short)uVar8;
    }
LAB_00033a2c:
    param_2[4] = 0;
    goto LAB_000339a8;
  }
  if (bVar1 < 0x6f) {
    if (bVar1 != 99) {
      if (bVar1 < 100) {
        if (bVar1 == 0) goto LAB_00033a2c;
        if (bVar1 != 0x58) goto LAB_000338c0;
        *(undefined1 *)((int)param_2 + 0x45) = 0x58;
LAB_000339cc:
        uVar6 = *param_2;
        uVar8 = *(uint *)*param_5;
        *param_5 = (int)((uint *)*param_5 + 1);
        if ((-1 < (int)(uVar6 << 0x18)) && ((int)(uVar6 << 0x19) < 0)) {
          uVar8 = uVar8 & 0xffff;
        }
        if ((int)(uVar6 << 0x1f) < 0) {
          *param_2 = uVar6 | 0x20;
        }
        if (uVar8 == 0) {
          *param_2 = *param_2 & 0xffffffdf;
        }
        uVar6 = 0x10;
LAB_00033962:
        *(undefined1 *)((int)param_2 + 0x43) = 0;
      }
      else {
        if ((bVar1 != 100) && (bVar1 != 0x69)) goto LAB_000338c0;
        uVar6 = *param_2;
        puVar11 = (uint *)*param_5;
        if ((int)(uVar6 << 0x18) < 0) {
          uVar8 = *puVar11;
          *param_5 = (int)(puVar11 + 1);
        }
        else {
          uVar8 = *puVar11;
          *param_5 = (int)(puVar11 + 1);
          if ((uVar6 & 0x40) != 0) {
            uVar8 = (uint)(short)uVar8;
          }
        }
        if ((int)uVar8 < 0) {
          uVar8 = -uVar8;
          *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
        }
        uVar6 = 10;
        puVar2 = DAT_00033aac;
      }
      uVar10 = param_2[1];
      param_2[2] = uVar10;
      puVar11 = puVar12;
      if ((int)uVar10 < 0) {
        if (uVar8 != 0) goto LAB_000339fc;
LAB_00033aa0:
        *(undefined1 *)((int)param_2 + 0x42) = *puVar2;
        puVar11 = (uint *)((int)param_2 + 0x42);
      }
      else {
        *param_2 = *param_2 & 0xfffffffb;
        if (uVar8 == 0) {
          if (uVar10 != 0) goto LAB_00033aa0;
        }
        else {
LAB_000339fc:
          do {
            uVar10 = uVar8 / uVar6;
            puVar11 = (uint *)((int)puVar11 + -1);
            *(undefined1 *)puVar11 = puVar2[uVar8 - uVar6 * uVar10];
            uVar8 = uVar10;
          } while (uVar10 != 0);
        }
      }
      if (((uVar6 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
        *(undefined1 *)((int)puVar11 + -1) = 0x30;
        puVar11 = (uint *)((int)puVar11 + -1);
      }
      param_2[4] = (int)puVar12 - (int)puVar11;
      puVar12 = puVar11;
      goto LAB_000339a8;
    }
    uVar7 = *(undefined4 *)*param_5;
    *param_5 = (int)((undefined4 *)*param_5 + 1);
    *(char *)((int)param_2 + 0x42) = (char)uVar7;
LAB_00033930:
    puVar12 = (uint *)((int)param_2 + 0x42);
    uVar8 = 1;
  }
  else {
    if (bVar1 != 0x73) {
      if (bVar1 < 0x74) {
        if (bVar1 == 0x6f) {
LAB_00033942:
          puVar11 = (uint *)*param_5;
          uVar8 = *param_2;
          *param_5 = (int)(puVar11 + 1);
          if (((int)(uVar8 << 0x18) < 0) || (-1 < (int)(uVar8 << 0x19))) {
            uVar8 = *puVar11;
          }
          else {
            uVar8 = (uint)(ushort)*puVar11;
          }
          puVar2 = DAT_00033aac;
          if (bVar1 == 0x6f) {
            uVar6 = 8;
          }
          else {
            uVar6 = 10;
          }
          goto LAB_00033962;
        }
        if (bVar1 == 0x70) {
          *param_2 = *param_2 | 0x20;
LAB_00033916:
          *(undefined1 *)((int)param_2 + 0x45) = 0x78;
          puVar2 = DAT_00033ab0;
          goto LAB_000339cc;
        }
      }
      else {
        if (bVar1 == 0x75) goto LAB_00033942;
        if (bVar1 == 0x78) goto LAB_00033916;
      }
LAB_000338c0:
      *(byte *)((int)param_2 + 0x42) = bVar1;
      goto LAB_00033930;
    }
    puVar9 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar9 + 1);
    puVar12 = (uint *)*puVar9;
    pbVar4 = FUN_00033b30(puVar12,0,param_2[1]);
    if (pbVar4 != (byte *)0x0) {
      param_2[1] = (int)pbVar4 - (int)puVar12;
    }
    uVar8 = param_2[1];
  }
  param_2[4] = uVar8;
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_000339a8:
  iVar3 = FUN_000337a4(param_1,param_2,local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*(code *)param_4)(param_1,param_3,puVar12,param_2[4]), iVar3 == -1)
     ) {
LAB_000339bc:
    uVar8 = 0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - local_24[0]); iVar3 = iVar3 + 1) {
        iVar5 = (*(code *)param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar5 == -1) goto LAB_000339bc;
      }
    }
    uVar8 = param_2[3];
    if ((int)param_2[3] < (int)local_24[0]) {
      uVar8 = local_24[0];
    }
  }
  return uVar8;
}


// ==== 00033ab4  FUN_00033ab4  size=28

void FUN_00033ab4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00033ad0;
  *DAT_00033ad0 = 0;
  iVar2 = FUN_00033d00(param_2);
  if ((iVar2 == -1) && (*piVar1 != 0)) {
    *param_1 = *piVar1;
  }
  return;
}


// ==== 00033ad4  FUN_00033ad4  size=26

char * FUN_00033ad4(char *param_1,char param_2)

{
  char *pcVar1;
  
  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      if (param_2 == '\0') {
        return pcVar1;
      }
      return (char *)0x0;
    }
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}


// ==== 00033b08  FUN_00033b08  size=10

void FUN_00033b08(uint param_1)

{
  FUN_00033450((int *)*DAT_00033b14,param_1);
  return;
}


// ==== 00033b18  FUN_00033b18  size=10

void FUN_00033b18(int param_1)

{
  FUN_00033c08((undefined4 *)*DAT_00033b24,param_1);
  return;
}


// ==== 00033b30  FUN_00033b30  size=158

byte * FUN_00033b30(uint *param_1,uint param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar8 = param_2 & 0xff;
  if ((int)param_3 < 0x10) {
joined_r0x00033b90:
    do {
      if (param_3 == 0) {
        return (byte *)0x0;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      uVar9 = *param_1;
      param_3 = param_3 - 1;
      param_1 = puVar6;
    } while ((byte)uVar9 != uVar8);
  }
  else {
    uVar9 = (uint)param_1 & 7;
    while( true ) {
      if (uVar9 == 0) {
        uVar9 = uVar8 | uVar8 << 8;
        uVar9 = uVar9 | uVar9 << 0x10;
        uVar10 = param_3 & 0xfffffff8;
        do {
          puVar6 = param_1 + 2;
          uVar10 = uVar10 - 8;
          uVar11 = *param_1 ^ uVar9;
          uVar12 = param_1[1] ^ uVar9;
          cVar1 = -((char)uVar11 == '\0');
          cVar2 = -((char)(uVar11 >> 8) == '\0');
          cVar3 = -((char)(uVar11 >> 0x10) == '\0');
          cVar4 = -((char)(uVar11 >> 0x18) == '\0');
          uVar11 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
          bVar13 = (char)uVar12 != '\0';
          bVar14 = (char)(uVar12 >> 8) != '\0';
          bVar15 = (char)(uVar12 >> 0x10) != '\0';
          bVar16 = (char)(uVar12 >> 0x18) != '\0';
          uVar12 = CONCAT13(bVar16 * cVar4 - !bVar16,
                            CONCAT12(bVar15 * cVar3 - !bVar15,
                                     CONCAT11(bVar14 * cVar2 - !bVar14,bVar13 * cVar1 - !bVar13)));
          if (uVar12 != 0) {
            if (uVar11 == 0) {
              pbVar7 = (byte *)((int)param_1 + 5);
              uVar11 = uVar12;
            }
            else {
              pbVar7 = (byte *)((int)param_1 + 1);
            }
            if ((uVar11 & 1) == 0) {
              bVar13 = (uVar11 & 0x100) == 0;
              pbVar5 = pbVar7 + 1;
              if (bVar13) {
                pbVar5 = pbVar7 + 2;
              }
              pbVar7 = pbVar5;
              if (bVar13 && (uVar11 & 0x18000) == 0) {
                pbVar7 = pbVar7 + 1;
              }
            }
            return pbVar7 + -1;
          }
          param_1 = puVar6;
        } while (uVar10 != 0);
        param_3 = param_3 & 7;
        goto joined_r0x00033b90;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      param_3 = param_3 - 1;
      if ((byte)*param_1 == uVar8) break;
      uVar9 = (uint)puVar6 & 7;
      param_1 = puVar6;
      if (param_3 == 0) {
        return (byte *)0x0;
      }
    }
  }
  return (byte *)((int)puVar6 + -1);
}


// ==== 00033bd0  FUN_00033bd0  size=50

void FUN_00033bd0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = param_2 + param_3;
  if ((param_2 < param_1) && (param_1 < puVar3)) {
    puVar1 = param_1 + param_3;
    iVar2 = param_3 - (int)puVar3;
    while (puVar3 + iVar2 != (undefined1 *)0x0) {
      puVar3 = puVar3 + -1;
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar3;
    }
  }
  else {
    puVar1 = param_1 + -1;
    for (; param_2 != puVar3; param_2 = param_2 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = *param_2;
    }
  }
  return;
}


// ==== 00033c02  FUN_00033c02  size=2

void FUN_00033c02(void)

{
  return;
}


// ==== 00033c04  FUN_00033c04  size=2

void FUN_00033c04(void)

{
  return;
}


// ==== 00033c08  FUN_00033c08  size=150

void FUN_00033c08(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  if (param_2 == 0) {
    return;
  }
  piVar7 = (int *)(param_2 + -4);
  if (*(int *)(param_2 + -4) < 0) {
    piVar7 = (int *)((int)piVar7 + *(int *)(param_2 + -4));
  }
  FUN_00033c02();
  puVar1 = DAT_00033ca0;
  piVar6 = (int *)*DAT_00033ca0;
  if (piVar6 == (int *)0x0) {
    piVar7[1] = 0;
    *puVar1 = piVar7;
  }
  else if (piVar7 < piVar6) {
    piVar5 = (int *)((int)piVar7 + *piVar7);
    bVar8 = piVar6 == piVar5;
    if (bVar8) {
      piVar5 = (int *)*piVar6;
      piVar6 = (int *)piVar6[1];
    }
    piVar7[1] = (int)piVar6;
    if (bVar8) {
      *piVar7 = (int)piVar5 + *piVar7;
    }
    *puVar1 = piVar7;
  }
  else {
    do {
      piVar5 = piVar6;
      piVar6 = (int *)piVar5[1];
      if (piVar6 == (int *)0x0) break;
    } while (piVar6 <= piVar7);
    piVar2 = (int *)((int)piVar5 + *piVar5);
    if (piVar2 == piVar7) {
      iVar4 = *piVar5 + *piVar7;
      *piVar5 = iVar4;
      if (piVar6 == (int *)((int)piVar5 + iVar4)) {
        iVar3 = *piVar6;
        piVar5[1] = piVar6[1];
        *piVar5 = iVar4 + iVar3;
      }
    }
    else if (piVar7 < piVar2) {
      *param_1 = 0xc;
    }
    else {
      piVar2 = (int *)((int)piVar7 + *piVar7);
      bVar8 = piVar6 == piVar2;
      if (bVar8) {
        piVar2 = (int *)*piVar6;
        piVar6 = (int *)piVar6[1];
      }
      piVar7[1] = (int)piVar6;
      if (bVar8) {
        *piVar7 = (int)piVar2 + *piVar7;
      }
      piVar5[1] = (int)piVar7;
    }
  }
  FUN_00033c04();
  return;
}


// ==== 00033ca4  FUN_00033ca4  size=76

undefined1 * FUN_00033ca4(int *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  if (param_2 != (undefined1 *)0x0) {
    if (param_3 == 0) {
      FUN_00033c08(param_1,(int)param_2);
      puVar1 = (undefined1 *)0x0;
    }
    else {
      uVar2 = FUN_00033cf0(param_1,(int)param_2);
      puVar1 = param_2;
      if ((uVar2 < param_3) &&
         (puVar1 = (undefined1 *)FUN_00033450(param_1,param_3), puVar1 != (undefined1 *)0x0)) {
        FUN_00031348((int)puVar1,param_2,param_3);
        FUN_00033c08(param_1,(int)param_2);
      }
    }
    return puVar1;
  }
  puVar1 = (undefined1 *)FUN_00033450(param_1,param_3);
  return puVar1;
}


// ==== 00033cf0  FUN_00033cf0  size=16

int FUN_00033cf0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + -4) + -4;
  if (*(int *)(param_2 + -4) < 0) {
    iVar1 = iVar1 + *(int *)(param_2 + iVar1);
  }
  return iVar1;
}


// ==== 00033d00  FUN_00033d00  size=20

int FUN_00033d00(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00033d14;
  if (*DAT_00033d14 == 0) {
    iVar1 = DAT_00033d18;
  }
  *DAT_00033d14 = param_1 + iVar1;
  return iVar1;
}


// ==== 00033d1c  FUN_00033d1c  size=2

void FUN_00033d1c(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ==== 00033d2c  FUN_00033d2c  size=630

ulonglong FUN_00033d2c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar8 = param_2 << 1;
  uVar10 = param_4 << 1;
  bVar14 = ((param_2 ^ param_4) & 0x7fffffff) == 0;
  bVar15 = bVar14 && param_1 == param_3;
  if (!bVar14 || param_1 != param_3) {
    bVar15 = uVar8 == 0 && param_1 == 0;
  }
  if (!bVar15) {
    bVar15 = uVar10 == 0 && param_3 == 0;
  }
  iVar7 = (int)uVar8 >> 0x15;
  if (!bVar15) {
    bVar15 = iVar7 == -1;
  }
  iVar1 = (int)uVar10 >> 0x15;
  if (!bVar15) {
    bVar15 = iVar1 == -1;
  }
  if (bVar15) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar10 = param_4;
      uVar8 = param_3;
      if (iVar7 == -1) {
        uVar10 = param_2;
        uVar8 = param_1;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar8;
        param_4 = uVar10;
      }
      bVar15 = (uVar10 & 0xfffff) == 0;
      bVar14 = uVar8 == 0 && bVar15;
      if (uVar8 == 0 && bVar15) {
        bVar14 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (bVar14) {
        bVar14 = uVar10 == param_4;
      }
      if (!bVar14) {
        uVar10 = uVar10 | 0x80000;
      }
      return CONCAT44(uVar10,uVar8);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar8 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if (uVar8 >> 0x15 == 0) {
      bVar15 = (param_1 & 0x80000000) != 0;
      uVar10 = param_2 * 2 + (uint)bVar15;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar15)) {
        uVar10 = uVar10 | 0x80000000;
      }
      return CONCAT44(uVar10,param_1 << 1);
    }
    if (uVar8 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    uVar10 = param_2 & 0x80000000;
LAB_00033f6c:
    return (ulonglong)(uVar10 | 0x7ff00000) << 0x20;
  }
  uVar8 = uVar8 >> 0x15;
  uVar10 = uVar10 >> 0x15;
  uVar11 = uVar10 - uVar8;
  bVar15 = uVar11 != 0;
  if (uVar10 < uVar8) {
    uVar11 = -uVar11;
  }
  uVar9 = param_1;
  uVar13 = param_2;
  if (bVar15 && uVar8 <= uVar10) {
    uVar8 = uVar8 + uVar11;
    uVar9 = param_3;
    uVar13 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar13,uVar9);
  }
  uVar4 = uVar13 & 0xfffff | 0x100000;
  if ((uVar13 & 0x80000000) != 0) {
    bVar15 = uVar9 != 0;
    uVar9 = -uVar9;
    uVar4 = -uVar4 - (uint)bVar15;
  }
  uVar10 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar15 = param_3 != 0;
    param_3 = -param_3;
    uVar10 = -uVar10 - (uint)bVar15;
  }
  if (uVar8 == uVar11) {
    uVar10 = uVar10 ^ 0x100000;
    if (uVar8 == 0) {
      uVar4 = uVar4 ^ 0x100000;
      uVar8 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    uVar5 = param_3 >> (uVar11 & 0xff);
    uVar3 = uVar9 + uVar5;
    uVar6 = uVar10 << (uVar13 & 0xff);
    uVar13 = uVar3 + uVar6;
    uVar4 = uVar4 + CARRY4(uVar9,uVar5) + ((int)uVar10 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar3,uVar6);
  }
  else {
    uVar12 = uVar10 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar10 = (int)uVar10 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar9 + uVar10;
    uVar4 = uVar4 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
  }
  uVar10 = uVar4 & 0x80000000;
  uVar11 = uVar4;
  if ((int)uVar4 < 0) {
    bVar15 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uint)!bVar15 - uVar13;
    uVar11 = -(uint)(bVar15 <= uVar11) - uVar4;
  }
  if (0xfffff < uVar11) {
    uVar9 = uVar8 - 1;
    if (0x1fffff < uVar11) {
      uVar9 = uVar11 & 1;
      uVar11 = uVar11 >> 1;
      bVar2 = (byte)uVar13;
      uVar13 = (uint)(uVar9 != 0) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar2 & 1) << 0x1f | uVar12 >> 1;
      uVar9 = uVar8;
      if (0xffbfffff < uVar8 * 0x200000) goto LAB_00033f6c;
    }
LAB_00033e38:
    bVar15 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar15 = (uVar13 & 1) != 0;
    }
    return CONCAT44(uVar11 + uVar9 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar15) | uVar10,
                    uVar13 + bVar15);
  }
  bVar14 = (uVar12 & 0x80000000) != 0;
  uVar12 = uVar12 << 1;
  uVar9 = uVar13 * 2;
  bVar15 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar14;
  uVar11 = uVar11 * 2 + (uint)(bVar15 || CARRY4(uVar9,(uint)bVar14));
  uVar9 = uVar8 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_00033e38;
  uVar3 = uVar13;
  uVar8 = uVar11;
  if (uVar11 == 0) {
    uVar3 = 0;
    uVar8 = uVar13;
  }
  iVar7 = LZCOUNT(uVar8);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar13 = iVar7 - 0xb;
  bVar16 = SBORROW4(uVar13,0x20);
  uVar11 = iVar7 - 0x2b;
  bVar15 = (int)uVar11 < 0;
  bVar14 = uVar11 == 0;
  if ((int)uVar13 < 0x20) {
    bVar16 = SCARRY4(uVar11,0xc);
    iVar7 = iVar7 + -0x1f;
    bVar15 = iVar7 < 0;
    bVar14 = iVar7 == 0;
    uVar11 = uVar13;
    if (!bVar14 && bVar15 == bVar16) {
      uVar3 = uVar8 << (uVar13 & 0xff);
      uVar8 = uVar8 >> (0xcU - iVar7 & 0xff);
      goto LAB_00033eb0;
    }
  }
  if (bVar14 || bVar15 != bVar16) {
    uVar12 = 0x20 - uVar11;
  }
  uVar8 = uVar8 << (uVar11 & 0xff);
  if (bVar14 || bVar15 != bVar16) {
    uVar8 = uVar8 | uVar3 >> (uVar12 & 0xff);
    uVar3 = uVar3 << (uVar11 & 0xff);
  }
LAB_00033eb0:
  if ((int)uVar13 <= (int)uVar9) {
    return CONCAT44(uVar8 + (uVar9 - uVar13) * 0x100000 | uVar10,uVar3);
  }
  uVar11 = ~(uVar9 - uVar13);
  if ((int)uVar11 < 0x1f) {
    iVar7 = uVar11 - 0x13;
    if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar11 - 0x1f,0xc)) {
      return CONCAT44(uVar4,uVar3 >> (0x20 - (0xcU - iVar7) & 0xff) | uVar8 << (0xcU - iVar7 & 0xff)
                     ) & 0x80000000ffffffff;
    }
    uVar11 = uVar11 + 1;
    return CONCAT44(uVar10 | uVar8 >> (uVar11 & 0xff),
                    uVar3 >> (uVar11 & 0xff) | uVar8 << (0x20 - uVar11 & 0xff));
  }
  return CONCAT44(uVar4,uVar8 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
}


// ==== 00033fe8  FUN_00033fe8  size=66

ulonglong FUN_00033fe8(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  uVar6 = param_1 << 1;
  bVar9 = uVar6 == 0;
  uVar1 = (uint)((param_1 & 0x80000000) != 0) << 0x1f;
  uVar5 = (uint)((int)uVar6 >> 3) >> 1;
  uVar4 = uVar1 | uVar5;
  uVar3 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar6 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar4,uVar3) ^ 0x3800000000000000;
  }
  if ((uVar6 & 0xffffff) == 0) {
    return CONCAT44(uVar4,uVar3);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar4,uVar3) | 0x8000000000000;
  }
  uVar2 = uVar3;
  uVar6 = uVar5;
  if (uVar5 == 0) {
    uVar2 = 0;
    uVar6 = uVar3;
  }
  iVar7 = LZCOUNT(uVar6);
  if (uVar5 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar3 = iVar7 - 0xb;
  bVar10 = SBORROW4(uVar3,0x20);
  uVar5 = iVar7 - 0x2b;
  bVar9 = (int)uVar5 < 0;
  bVar8 = uVar5 == 0;
  if ((int)uVar3 < 0x20) {
    bVar10 = SCARRY4(uVar5,0xc);
    iVar7 = iVar7 + -0x1f;
    bVar9 = iVar7 < 0;
    bVar8 = iVar7 == 0;
    uVar5 = uVar3;
    if (!bVar8 && bVar9 == bVar10) {
      uVar2 = uVar6 << (uVar3 & 0xff);
      uVar6 = uVar6 >> (0xcU - iVar7 & 0xff);
      goto LAB_00033eb0;
    }
  }
  if (bVar8 || bVar9 != bVar10) {
    in_r12 = 0x20 - uVar5;
  }
  uVar6 = uVar6 << (uVar5 & 0xff);
  if (bVar8 || bVar9 != bVar10) {
    uVar6 = uVar6 | uVar2 >> (in_r12 & 0xff);
    uVar2 = uVar2 << (uVar5 & 0xff);
  }
LAB_00033eb0:
  if ((int)uVar3 < 0x381) {
    return CONCAT44(uVar6 + (0x380 - uVar3) * 0x100000 | uVar1,uVar2);
  }
  uVar5 = ~(0x380 - uVar3);
  if (0x1e < (int)uVar5) {
    return CONCAT44(uVar4,uVar6 >> (uVar5 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar7 = uVar5 - 0x13;
  if (iVar7 == 0 || iVar7 < 0 != SCARRY4(uVar5 - 0x1f,0xc)) {
    uVar5 = uVar5 + 1;
    return CONCAT44(uVar1 | uVar6 >> (uVar5 & 0xff),
                    uVar2 >> (uVar5 & 0xff) | uVar6 << (0x20 - uVar5 & 0xff));
  }
  return CONCAT44(uVar4,uVar2 >> (0x20 - (0xcU - iVar7) & 0xff) | uVar6 << (0xcU - iVar7 & 0xff)) &
         0x80000000ffffffff;
}


// ==== 00034098  FUN_00034098  size=412

ulonglong FUN_00034098(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint extraout_r12;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar9 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar5 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar5 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_00034274(param_1,param_2,param_3,param_4);
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar9 = extraout_r12;
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  uVar3 = (uint)uVar14;
  iVar6 = uVar5 + unaff_r5;
  uVar8 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar9 << 0x15);
  uVar5 = param_4 & ~(uVar9 << 0x15);
  bVar11 = (uVar4 & 0xfffff) == 0;
  bVar12 = uVar3 == 0 && bVar11;
  if (uVar3 != 0 || !bVar11) {
    bVar12 = param_3 == 0 && (uVar5 & 0xfffff) == 0;
  }
  uVar4 = uVar4 | 0x100000;
  uVar5 = uVar5 | 0x100000;
  if (bVar12) {
    uVar3 = uVar3 | param_3;
    uVar5 = (uVar8 & 0x80000000 | uVar4) ^ uVar5;
    uVar4 = uVar9 >> 1;
    bVar12 = SBORROW4(iVar6,uVar4);
    uVar7 = iVar6 - uVar4;
    bVar11 = uVar7 == 0;
    uVar8 = uVar7;
    if (!bVar11 && (int)uVar4 <= iVar6) {
      bVar12 = SBORROW4(uVar9,uVar7);
      uVar8 = uVar9 - uVar7;
      bVar11 = uVar9 == uVar7;
    }
    if (!bVar11 && (int)uVar8 < 0 == bVar12) {
      return CONCAT44(uVar5 | uVar7 * 0x100000,uVar3);
    }
    uVar5 = uVar5 | 0x100000;
    uVar4 = 0;
    bVar12 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar11 = uVar7 == 0;
    uVar9 = uVar7;
  }
  else {
    uVar1 = (uVar14 & 0xffffffff) * (ulonglong)param_3;
    uVar14 = (uVar14 & 0xffffffff) * (ulonglong)uVar5 +
             (ulonglong)uVar4 * (ulonglong)param_3 + (uVar1 >> 0x20);
    uVar10 = (uint)uVar14;
    lVar2 = (ulonglong)uVar4 * (ulonglong)uVar5 + (uVar14 >> 0x20);
    uVar9 = (uint)lVar2;
    uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    if ((int)uVar1 != 0) {
      uVar10 = uVar10 | 1;
    }
    uVar7 = (iVar6 + -0x3ff) - (uint)(uVar5 < 0x200);
    if (uVar5 < 0x200) {
      bVar11 = (uVar10 & 0x80000000) != 0;
      uVar10 = uVar10 << 1;
      lVar2 = CONCAT44(uVar5 * 2 + (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar11)),
                       uVar9 * 2 + (uint)bVar11);
    }
    uVar5 = uVar8 & 0x80000000 | (int)((ulonglong)lVar2 >> 0x20) << 0xb | (uint)lVar2 >> 0x15;
    uVar3 = (uint)lVar2 << 0xb | uVar10 >> 0x15;
    uVar4 = uVar10 * 0x800;
    bVar13 = 0xfc < uVar7;
    bVar12 = SBORROW4(uVar7,0xfd);
    uVar8 = uVar7 - 0xfd;
    bVar11 = uVar8 == 0;
    uVar9 = uVar8;
    if (bVar13 && !bVar11) {
      bVar13 = 0x6ff < uVar8;
      bVar12 = SBORROW4(uVar8,0x700);
      uVar9 = uVar7 - 0x7fd;
      bVar11 = uVar8 == 0x700;
    }
    if (!bVar13 || bVar11) {
      bVar11 = 0x7fffffff < uVar4;
      if (uVar4 == 0x80000000) {
        bVar11 = (uVar10 >> 0x15 & 1) != 0;
      }
      return CONCAT44(uVar5 + uVar7 * 0x100000 + (uint)CARRY4(uVar3,(uint)bVar11),uVar3 + bVar11);
    }
  }
  if (!bVar11 && (int)uVar9 < 0 == bVar12) {
    return (ulonglong)(uVar5 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar7 != 0xffffffca && (int)(uVar7 + 0x36) < 0 == SCARRY4(uVar7,0x36)) {
    uVar9 = -uVar7;
    uVar8 = uVar9 - 0x20;
    if (0x1f < (int)uVar9) {
      uVar7 = uVar3 >> (uVar8 & 0xff) | uVar5 << (0x20 - uVar8 & 0xff);
      uVar9 = (uVar5 >> (uVar8 & 0xff) & ~((uVar5 & 0x80000000) >> (uVar8 & 0xff))) -
              ((int)uVar7 >> 0x1f);
      if ((uVar4 == 0 && uVar3 << (0x20 - uVar8 & 0xff) == 0) && (uVar7 & 0x7fffffff) == 0) {
        uVar9 = uVar9 & ~(uVar7 >> 0x1f);
      }
      return CONCAT44(uVar5,uVar9) & 0x80000000ffffffff;
    }
    iVar6 = uVar9 - 0x14;
    if (iVar6 != 0 && iVar6 < 0 == SCARRY4(uVar8,0xc)) {
      uVar9 = 0xc - iVar6;
      uVar8 = uVar3 << (uVar9 & 0xff);
      uVar9 = uVar3 >> (0x20 - uVar9 & 0xff) | uVar5 << (uVar9 & 0xff);
      uVar3 = uVar9 + -((int)uVar8 >> 0x1f);
      if (uVar4 == 0 && (uVar8 & 0x7fffffff) == 0) {
        uVar3 = uVar3 & ~(uVar8 >> 0x1f);
      }
      return CONCAT44((uVar5 & 0x80000000) + (uint)CARRY4(uVar9,-((int)uVar8 >> 0x1f)),uVar3);
    }
    uVar10 = uVar3 << (uVar7 + 0x20 & 0xff);
    uVar3 = uVar3 >> (uVar9 & 0xff) | uVar5 << (uVar7 + 0x20 & 0xff);
    uVar8 = uVar3 + -((int)uVar10 >> 0x1f);
    if (uVar4 == 0 && (uVar10 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar10 >> 0x1f);
    }
    return CONCAT44((uVar5 & 0x80000000) +
                    ((uVar5 & 0x7fffffff) >> (uVar9 & 0xff)) +
                    (uint)CARRY4(uVar3,-((int)uVar10 >> 0x1f)),uVar8);
  }
  return (ulonglong)(uVar5 & 0x80000000) << 0x20;
}


// ==== 00034274  FUN_00034274  size=184

ulonglong FUN_00034274(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 && uVar3 != in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar5 = param_1 == 0 && bVar1;
    if (param_1 != 0 || !bVar1) {
      bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
    }
    if (bVar5) {
      return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
    }
    if (unaff_r4 == 0) {
      uVar4 = param_2 & 0x80000000;
      do {
        uVar2 = param_1 & 0x80000000;
        param_1 = param_1 << 1;
        param_2 = param_2 * 2 + (uint)(uVar2 != 0);
      } while ((param_2 & 0x100000) == 0);
      param_2 = param_2 | uVar4;
      if (uVar3 != 0) {
        return CONCAT44(param_2,param_1);
      }
    }
    do {
      uVar3 = param_3 & 0x80000000;
      param_3 = param_3 << 1;
      param_4 = param_4 * 2 + (uint)(uVar3 != 0);
    } while ((param_4 & 0x100000) == 0);
    return CONCAT44(param_2,param_1);
  }
  bVar1 = param_1 == 0;
  bVar5 = (param_2 & 0x7fffffff) == 0;
  bVar6 = bVar1 && bVar5;
  if (bVar1 && bVar5) {
    param_2 = param_4;
    param_1 = param_3;
  }
  if (!bVar1 || !bVar5) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  uVar4 = param_2;
  if (((!bVar6) && ((unaff_r4 != in_r12 || (param_1 == 0 && (param_2 & 0xfffff) == 0)))) &&
     ((uVar3 != in_r12 ||
      (param_1 = param_3, uVar4 = param_4, param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  return CONCAT44(uVar4,param_1) | 0x7ff8000000000000;
}


// ==== 000342ec  FUN_000342ec  size=360

ulonglong FUN_000342ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint extraout_r2;
  uint uVar1;
  uint uVar2;
  uint extraout_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint extraout_r12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  ulonglong uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar12 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_0003445a(param_1,param_2,param_3,param_4);
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar12 = extraout_r12;
  }
  uVar8 = (uint)(uVar16 >> 0x20);
  uVar10 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar15 = SCARRY4(iVar7,uVar12 >> 1);
    uVar8 = iVar7 + (uVar12 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar14 = uVar8 == 0;
    if (!bVar14 && bVar13 == bVar15) {
      bVar15 = SBORROW4(uVar12,uVar8);
      bVar13 = (int)(uVar12 - uVar8) < 0;
      bVar14 = uVar12 == uVar8;
    }
    if (!bVar14 && bVar13 == bVar15) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar10);
    }
    uVar6 = uVar6 | 0x100000;
    uVar12 = 0;
    bVar14 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar3 = uVar8;
  }
  else {
    uVar3 = (param_4 << 0xc) >> 4 | 0x10000000 | param_3 >> 0x18;
    uVar12 = param_3 << 8;
    uVar9 = (uVar8 << 0xc) >> 4 | 0x10000000 | uVar10 >> 0x18;
    uVar10 = uVar10 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar3 <= uVar9;
    if (uVar9 == uVar3) {
      bVar13 = uVar12 <= uVar10;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (bVar13 == false) {
      uVar3 = uVar3 >> 1;
      uVar12 = (uint)((param_3 >> 0x18 & 1) != 0) << 0x1f | uVar12 >> 1;
    }
    uVar11 = uVar10 - uVar12;
    uVar9 = (uVar9 - uVar3) - (uint)(uVar10 < uVar12);
    uVar4 = uVar3 >> 1;
    uVar1 = (uint)((uVar3 & 1) != 0) << 0x1f | uVar12 >> 1;
    uVar10 = 0x100000;
    uVar3 = 0x80000;
    while( true ) {
      bVar13 = uVar1 <= uVar11;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar10 = uVar10 | uVar3;
        uVar9 = (uVar9 - uVar4) - (uint)!bVar13;
      }
      uVar5 = uVar4 >> 1;
      uVar1 = (uint)((uVar4 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar14 = uVar1 <= uVar11;
      bVar13 = uVar9 - uVar5 < (uint)bVar14;
      uVar12 = uVar9;
      if (uVar5 < uVar9 || bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar12 = (uVar9 - uVar5) - (uint)!bVar14;
      }
      if (uVar5 < uVar9 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 1;
      }
      uVar9 = uVar4 >> 2;
      uVar2 = (uint)((uVar5 & 1) != 0) << 0x1f | uVar1 >> 1;
      bVar14 = uVar2 <= uVar11;
      bVar13 = uVar12 - uVar9 < (uint)bVar14;
      uVar5 = uVar12;
      if (uVar9 < uVar12 || bVar13) {
        uVar11 = uVar11 - uVar2;
        uVar5 = (uVar12 - uVar9) - (uint)!bVar14;
      }
      if (uVar9 < uVar12 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 2;
      }
      uVar4 = uVar4 >> 3;
      uVar1 = (uint)((uVar9 & 1) != 0) << 0x1f | uVar2 >> 1;
      bVar14 = uVar1 <= uVar11;
      bVar13 = uVar5 - uVar4 < (uint)bVar14;
      uVar9 = uVar5;
      if (uVar4 < uVar5 || bVar13) {
        uVar11 = uVar11 - uVar1;
        uVar9 = (uVar5 - uVar4) - (uint)!bVar14;
      }
      if (uVar4 < uVar5 || bVar13) {
        uVar10 = uVar10 | uVar3 >> 3;
      }
      uVar12 = uVar9 | uVar11;
      if (uVar12 == 0) break;
      uVar9 = uVar9 << 4 | uVar11 >> 0x1c;
      uVar11 = uVar11 << 4;
      uVar4 = uVar4 << 3 | uVar1 >> 0x1d;
      uVar1 = (uVar2 >> 1) << 3;
      uVar3 = uVar3 >> 4;
      if (uVar3 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_0003440a;
        uVar6 = uVar6 | uVar10;
        uVar10 = 0;
        uVar3 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar10;
      uVar10 = 0;
    }
LAB_0003440a:
    bVar15 = 0xfc < uVar8;
    bVar14 = SBORROW4(uVar8,0xfd);
    uVar5 = iVar7 + 0x300;
    bVar13 = uVar5 == 0;
    uVar3 = uVar5;
    if (bVar15 && !bVar13) {
      bVar15 = 0x6ff < uVar5;
      bVar14 = SBORROW4(uVar5,0x700);
      uVar3 = iVar7 - 0x400;
      bVar13 = uVar5 == 0x700;
    }
    if (!bVar15 || bVar13) {
      bVar13 = uVar4 <= uVar9;
      if (uVar9 == uVar4) {
        bVar13 = uVar1 <= uVar11;
      }
      if (uVar9 == uVar4 && uVar11 == uVar1) {
        bVar13 = (uVar10 & 1) != 0;
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar10,(uint)bVar13),uVar10 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar3 < 0 == bVar14) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 == 0xffffffca || (int)(uVar8 + 0x36) < 0 != SCARRY4(uVar8,0x36)) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar3 = -uVar8;
  uVar9 = uVar3 - 0x20;
  if (0x1f < (int)uVar3) {
    uVar3 = uVar10 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar8 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
            ((int)uVar3 >> 0x1f);
    if ((uVar12 == 0 && uVar10 << (0x20 - uVar9 & 0xff) == 0) && (uVar3 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar3 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar8) & 0x80000000ffffffff;
  }
  iVar7 = uVar3 - 0x14;
  if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar9,0xc)) {
    uVar8 = 0xc - iVar7;
    uVar3 = uVar10 << (uVar8 & 0xff);
    uVar10 = uVar10 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
    uVar8 = uVar10 + -((int)uVar3 >> 0x1f);
    if (uVar12 == 0 && (uVar3 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar3 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar10,-((int)uVar3 >> 0x1f)),uVar8);
  }
  uVar9 = uVar10 << (uVar8 + 0x20 & 0xff);
  uVar10 = uVar10 >> (uVar3 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
  uVar8 = uVar10 + -((int)uVar9 >> 0x1f);
  if (uVar12 == 0 && (uVar9 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar9 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) +
                  ((uVar6 & 0x7fffffff) >> (uVar3 & 0xff)) +
                  (uint)CARRY4(uVar10,-((int)uVar9 >> 0x1f)),uVar8);
}


// ==== 0003445a  FUN_0003445a  size=98

ulonglong FUN_0003445a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  uVar4 = param_2;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_1 == 0 && (param_2 & 0xfffff) == 0) &&
         (param_1 = param_3, uVar4 = param_4, uVar3 != in_r12)) {
LAB_000342cc:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar3 == in_r12) {
      param_1 = param_3;
      uVar4 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_00034290:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
    }
    else {
      bVar1 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar1;
      if (param_1 != 0 || !bVar1) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            uVar2 = param_1 & 0x80000000;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 + (uint)(uVar2 != 0);
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          uVar4 = param_3 & 0x80000000;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 + (uint)(uVar4 != 0);
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_000342cc;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_00034290;
    }
  }
  return CONCAT44(uVar4,param_1) | 0x7ff8000000000000;
}


// ==== 0003465c  FUN_0003465c  size=158

uint FUN_0003465c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)(uVar2 + 0x92e00000) < 0 != SCARRY4(uVar3,0x2e00000)) {
      return param_2 & 0x80000000;
    }
    uVar2 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar1 = param_1 >> (uVar2 & 0xff);
    if (param_1 << (0x20 - uVar2 & 0xff) != 0) {
      uVar1 = uVar1 | 1;
    }
    uVar3 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar1 | uVar3 << (0x20 - uVar2 & 0xff);
    uVar3 = (uVar3 >> (uVar2 & 0xff)) << 1;
  }
  uVar1 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}


// ==== 00034704  FUN_00034704  size=4

uint FUN_00034704(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar3 = param_2 ^ 0x80000000;
  uVar5 = param_1 << 1;
  bVar9 = uVar5 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = uVar3;
      if (iVar1 == -1) {
        uVar5 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar3 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (uVar3 & 0x7fffff) != 0) || uVar5 != uVar3) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ uVar3) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        param_1 = uVar3;
      }
      return param_1;
    }
    if (param_1 != uVar3) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      uVar3 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar3 = uVar3 | 0x80000000;
      }
      return uVar3;
    }
    if (uVar5 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    uVar8 = param_1 & 0x80000000;
LAB_0003483e:
    return uVar8 | 0x7f800000;
  }
  uVar5 = uVar5 >> 0x18;
  uVar8 = param_4 >> 0x18;
  uVar7 = uVar8 - uVar5;
  uVar4 = uVar3;
  uVar6 = uVar5;
  if (uVar7 != 0 && uVar5 <= uVar8) {
    uVar6 = uVar5 + uVar7;
    uVar4 = param_1;
    param_1 = uVar3;
  }
  if (uVar8 < uVar5) {
    uVar7 = -uVar7;
  }
  if (0x19 < uVar7) {
    return param_1;
  }
  uVar3 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar3 = -uVar3;
  }
  uVar5 = uVar4 & 0xffffff | 0x800000;
  if ((uVar4 & 0x80000000) != 0) {
    uVar5 = -uVar5;
  }
  if (uVar6 == uVar7) {
    uVar5 = uVar5 ^ 0x800000;
    if (uVar6 == 0) {
      uVar3 = uVar3 ^ 0x800000;
      uVar6 = 1;
    }
    else {
      uVar7 = uVar7 - 1;
    }
  }
  uVar3 = uVar3 + ((int)uVar5 >> (uVar7 & 0xff));
  uVar5 = uVar5 << (0x20 - uVar7 & 0xff);
  uVar8 = uVar3 & 0x80000000;
  if ((int)uVar3 < 0) {
    bVar9 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar3 = -uVar3 - (uint)bVar9;
  }
  if (uVar3 < 0x800000) {
    uVar7 = uVar5 & 0x80000000;
    uVar5 = uVar5 << 1;
    uVar3 = uVar3 * 2 + (uint)(uVar7 != 0);
    uVar7 = uVar6 - 2;
    if ((uVar3 & 0x800000) == 0) {
      uVar5 = LZCOUNT(uVar3) - 8;
      uVar3 = uVar3 << (uVar5 & 0xff);
      if ((int)uVar7 < (int)uVar5) {
        uVar3 = uVar3 >> (-(uVar7 - uVar5) & 0xff);
      }
      else {
        uVar3 = uVar3 + (uVar7 - uVar5) * 0x800000;
      }
      return uVar3 | uVar8;
    }
  }
  else {
    uVar7 = uVar6 - 1;
    if (0xffffff < uVar3) {
      uVar7 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      uVar5 = (uint)(uVar7 != 0) << 0x1f | uVar5 >> 1;
      uVar7 = uVar6;
      if (0xfd < uVar6) goto LAB_0003483e;
    }
  }
  uVar3 = uVar3 + uVar7 * 0x800000 + (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3 | uVar8;
}


// ==== 00034708  FUN_00034708  size=352

uint FUN_00034708(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar4 = param_1 << 1;
  bVar8 = uVar4 == 0;
  if (!bVar8) {
    param_4 = param_2 << 1;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar8) {
    bVar8 = iVar1 == -1;
  }
  if (!bVar8) {
    bVar8 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar8) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = param_2;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar4 != param_2) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    uVar7 = param_1 & 0x80000000;
LAB_0003483e:
    return uVar7 | 0x7f800000;
  }
  uVar4 = uVar4 >> 0x18;
  uVar3 = param_4 >> 0x18;
  uVar7 = uVar3 - uVar4;
  uVar6 = param_2;
  uVar5 = uVar4;
  if (uVar7 != 0 && uVar4 <= uVar3) {
    uVar5 = uVar4 + uVar7;
    uVar6 = param_1;
    param_1 = param_2;
  }
  if (uVar3 < uVar4) {
    uVar7 = -uVar7;
  }
  if (0x19 < uVar7) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar3 = uVar6 & 0xffffff | 0x800000;
  if ((uVar6 & 0x80000000) != 0) {
    uVar3 = -uVar3;
  }
  if (uVar5 == uVar7) {
    uVar3 = uVar3 ^ 0x800000;
    if (uVar5 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar5 = 1;
    }
    else {
      uVar7 = uVar7 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar3 >> (uVar7 & 0xff));
  uVar3 = uVar3 << (0x20 - uVar7 & 0xff);
  uVar7 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar8 = uVar3 != 0;
    uVar3 = -uVar3;
    uVar4 = -uVar4 - (uint)bVar8;
  }
  if (uVar4 < 0x800000) {
    uVar6 = uVar3 & 0x80000000;
    uVar3 = uVar3 << 1;
    uVar4 = uVar4 * 2 + (uint)(uVar6 != 0);
    uVar6 = uVar5 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar3 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar3 & 0xff);
      if ((int)uVar6 < (int)uVar3) {
        uVar4 = uVar4 >> (-(uVar6 - uVar3) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar6 - uVar3) * 0x800000;
      }
      return uVar4 | uVar7;
    }
  }
  else {
    uVar6 = uVar5 - 1;
    if (0xffffff < uVar4) {
      uVar6 = uVar4 & 1;
      uVar4 = uVar4 >> 1;
      uVar3 = (uint)(uVar6 != 0) << 0x1f | uVar3 >> 1;
      uVar6 = uVar5;
      if (0xfd < uVar5) goto LAB_0003483e;
    }
  }
  uVar4 = uVar4 + uVar6 * 0x800000 + (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | uVar7;
}


// ==== 00034868  FUN_00034868  size=6

uint FUN_00034868(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (7 < uVar1) {
    uVar4 = 0 << (uVar2 & 0xff);
    uVar1 = iVar3 + (param_1 << (uVar2 & 0xff)) +
            (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar4);
    if (uVar4 == 0x80000000) {
      uVar1 = uVar1 & 0xfffffffe;
    }
    return uVar1;
  }
  uVar2 = param_1 << uVar1 + 0x18;
  uVar1 = iVar3 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
  if ((uVar2 & 0x7fffffff) == 0) {
    uVar1 = uVar1 & ~(uVar2 >> 0x1f);
  }
  return uVar1;
}


// ==== 00034870  FUN_00034870  size=110

uint FUN_00034870(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (7 < uVar1) {
    uVar1 = 0 << (uVar2 & 0xff);
    uVar3 = iVar4 + (param_1 << (uVar2 & 0xff)) +
            (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar1);
    if (uVar1 == 0x80000000) {
      uVar3 = uVar3 & 0xfffffffe;
    }
    return uVar3;
  }
  uVar2 = param_1 << uVar1 + 0x18;
  uVar3 = iVar4 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
  if ((uVar2 & 0x7fffffff) == 0) {
    uVar3 = uVar3 & ~(uVar2 >> 0x1f);
  }
  return uVar3;
}


// ==== 00034918  FUN_00034918  size=360

uint FUN_00034918(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar3 = param_1 >> 0x17 & 0xff;
  bVar9 = uVar3 == 0;
  if (!bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar3 == 0xff;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff;
  }
  if (bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar3 == 0xff || param_4 == 0xff) {
      bVar9 = param_1 == 0 || param_1 == 0x80000000;
      uVar2 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        bVar9 = param_2 == 0;
        uVar2 = param_1;
      }
      if (!bVar9) {
        bVar9 = param_2 == 0x80000000;
      }
      uVar8 = uVar2;
      if (((bVar9) || ((uVar3 == 0xff && ((uVar2 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar8 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar8 | 0x7fc00000;
      }
      uVar2 = uVar2 ^ param_2;
      goto LAB_00034a68;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar9 = uVar3 == 0;
    uVar2 = param_1 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_1 = param_1 << 1;
        bVar9 = (param_1 & 0x800000) == 0;
      }
      if (!bVar9) break;
      uVar3 = uVar3 - 1;
    }
    param_1 = param_1 | uVar2;
    bVar9 = param_4 == 0;
    uVar2 = param_2 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_2 = param_2 << 1;
        bVar9 = (param_2 & 0x800000) == 0;
      }
      if (!bVar9) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar2;
  }
  iVar4 = uVar3 + param_4;
  uVar8 = param_1 ^ param_2;
  uVar3 = param_1 << 9;
  bVar9 = uVar3 == 0;
  if (!bVar9) {
    param_2 = param_2 << 9;
    bVar9 = param_2 == 0;
  }
  if (bVar9) {
    if (uVar3 == 0) {
      param_2 = param_2 << 9;
    }
    uVar2 = uVar8 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar10 = SBORROW4(iVar4,0x7f);
    iVar5 = iVar4 + -0x7f;
    bVar9 = iVar5 == 0;
    iVar7 = iVar5;
    if (!bVar9 && 0x7e < iVar4) {
      bVar10 = SBORROW4(0xff,iVar5);
      iVar7 = 0xff - iVar5;
      bVar9 = iVar5 == 0xff;
    }
    if (!bVar9 && iVar7 < 0 == bVar10) {
      return uVar2 | iVar5 * 0x800000;
    }
    uVar2 = uVar2 | 0x800000;
    uVar6 = 0;
    bVar10 = SBORROW4(iVar5,1);
    uVar8 = iVar4 - 0x80;
    bVar9 = uVar8 == 0;
    uVar3 = uVar8;
  }
  else {
    lVar1 = (ulonglong)(uVar3 >> 5 | 0x8000000) * (ulonglong)(param_2 >> 5 | 0x8000000);
    uVar6 = (uint)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar9 = uVar2 < 0x800000;
    if (bVar9) {
      uVar2 = uVar2 << 1;
    }
    if (bVar9) {
      uVar2 = uVar2 | uVar6 >> 0x1f;
      uVar6 = uVar6 << 1;
    }
    uVar2 = uVar8 & 0x80000000 | uVar2;
    uVar8 = (iVar4 + -0x7f) - (uint)bVar9;
    bVar10 = SBORROW4(uVar8,0xfd);
    bVar9 = uVar8 == 0xfd;
    uVar3 = uVar8 - 0xfd;
    if (uVar8 < 0xfe) {
      uVar2 = uVar2 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar6);
      if (uVar6 == 0x80000000) {
        uVar2 = uVar2 & 0xfffffffe;
      }
      return uVar2;
    }
  }
  if (bVar9 || (int)uVar3 < 0 != bVar10) {
    if (uVar8 != 0xffffffe7 && (int)(uVar8 + 0x19) < 0 == SCARRY4(uVar8,0x19)) {
      uVar3 = (uVar2 << 1) >> (-uVar8 & 0xff);
      uVar8 = uVar2 << (uVar8 + 0x20 & 0xff);
      uVar3 = ((uint)((uVar2 & 0x80000000) != 0) << 0x1f | uVar3 >> 1) + (uint)((byte)uVar3 & 1);
      if (uVar6 == 0 && (uVar8 & 0x7fffffff) == 0) {
        uVar3 = uVar3 & ~(uVar8 >> 0x1f);
      }
      return uVar3;
    }
    return uVar2 & 0x80000000;
  }
LAB_00034a68:
  return uVar2 & 0x80000000 | 0x7f800000;
}


// ==== 00034a80  FUN_00034a80  size=310

uint FUN_00034a80(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    uVar6 = param_1;
    if (uVar2 == 0xff) {
      if (((param_1 & 0x7fffff) != 0) || (uVar6 = param_2, param_4 == 0xff)) {
LAB_00034a76:
        return uVar6 | 0x7fc00000;
      }
    }
    else {
      if (param_4 == 0xff) {
        uVar6 = param_2;
        if ((param_2 & 0x7fffff) == 0) {
LAB_00034a2c:
          return (param_1 ^ param_2) & 0x80000000;
        }
        goto LAB_00034a76;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar6 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar6;
        bVar8 = param_4 == 0;
        uVar6 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar6;
        goto LAB_00034a98;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_00034a2c;
        goto LAB_00034a76;
      }
    }
    uVar2 = param_1 ^ param_2;
  }
  else {
LAB_00034a98:
    iVar3 = uVar2 - param_4;
    if (param_2 << 9 == 0) {
      uVar2 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar10 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 < 0;
      bVar9 = iVar5 == 0;
      if (!bVar9 && bVar8 == bVar10) {
        bVar10 = SBORROW4(0xff,iVar5);
        bVar8 = 0xff - iVar5 < 0;
        bVar9 = iVar5 == 0xff;
      }
      if (!bVar9 && bVar8 == bVar10) {
        return uVar2 | iVar5 * 0x800000;
      }
      uVar2 = uVar2 | 0x800000;
      uVar6 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar7 = uVar4;
    }
    else {
      uVar1 = (param_2 << 9) >> 4 | 0x10000000;
      uVar6 = (param_1 << 9) >> 4 | 0x10000000;
      uVar2 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar6;
      if (!bVar8) {
        uVar6 = uVar6 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar7 = 0x800000;
      do {
        if (uVar1 <= uVar6) {
          uVar6 = uVar6 - uVar1;
          uVar2 = uVar2 | uVar7;
        }
        bVar8 = uVar1 >> 1 <= uVar6;
        if (bVar8) {
          uVar6 = uVar6 - (uVar1 >> 1);
        }
        if (bVar8) {
          uVar2 = uVar2 | uVar7 >> 1;
        }
        bVar8 = uVar1 >> 2 <= uVar6;
        if (bVar8) {
          uVar6 = uVar6 - (uVar1 >> 2);
        }
        if (bVar8) {
          uVar2 = uVar2 | uVar7 >> 2;
        }
        bVar8 = uVar1 >> 3 <= uVar6;
        if (bVar8) {
          uVar6 = uVar6 - (uVar1 >> 3);
        }
        if (bVar8) {
          uVar2 = uVar2 | uVar7 >> 3;
        }
        uVar6 = uVar6 * 0x10;
        bVar8 = uVar6 == 0;
        if (!bVar8) {
          uVar7 = uVar7 >> 4;
          bVar8 = uVar7 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar7 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        uVar2 = uVar2 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar6);
        if (uVar6 - uVar1 == 0) {
          uVar2 = uVar2 & 0xfffffffe;
        }
        return uVar2;
      }
    }
    if (bVar8 || (int)uVar7 < 0 != bVar9) {
      if (uVar4 != 0xffffffe7 && (int)(uVar4 + 0x19) < 0 == SCARRY4(uVar4,0x19)) {
        uVar7 = (uVar2 << 1) >> (-uVar4 & 0xff);
        uVar4 = uVar2 << (uVar4 + 0x20 & 0xff);
        uVar2 = ((uint)((uVar2 & 0x80000000) != 0) << 0x1f | uVar7 >> 1) + (uint)((byte)uVar7 & 1);
        if (uVar6 == 0 && (uVar4 & 0x7fffffff) == 0) {
          uVar2 = uVar2 & ~(uVar4 >> 0x1f);
        }
        return uVar2;
      }
      return uVar2 & 0x80000000;
    }
  }
  return uVar2 & 0x80000000 | 0x7f800000;
}


// ==== 00034bc8  FUN_00034bc8  size=94

uint FUN_00034bc8(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar2 = param_1 * 2;
  uVar3 = param_2 * 2;
  if (((int)uVar2 >> 0x18 == -1 || (int)uVar3 >> 0x18 == -1) &&
     ((((int)uVar2 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar3 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  uVar4 = uVar2 | param_2 & 0x7fffffff;
  bVar5 = uVar4 == 0;
  if (!bVar5) {
    uVar4 = param_1 ^ param_2;
    bVar5 = uVar4 == 0;
  }
  bVar1 = -1 < (int)uVar4;
  if (bVar1) {
    param_1 = uVar2 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar1 && uVar3 <= uVar2) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar1 || uVar3 > uVar2) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}


// ==== 00034c28  FUN_00034c28  size=8

undefined8 FUN_00034c28(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00034c30(param_2,param_1);
  return uVar1;
}


// ==== 00034c30  FUN_00034c30  size=16

undefined8 FUN_00034c30(uint param_1,uint param_2)

{
  FUN_00034bc8(param_1,param_2);
  return CONCAT44(param_2,param_1);
}


// ==== 00034c40  FUN_00034c40  size=18

bool FUN_00034c40(uint param_1,uint param_2)

{
  char in_ZR;
  
  FUN_00034c30(param_1,param_2);
  return in_ZR != '\0';
}


// ==== 00034c54  FUN_00034c54  size=18

bool FUN_00034c54(uint param_1,uint param_2)

{
  char in_CY;
  
  FUN_00034c30(param_1,param_2);
  return in_CY == '\0';
}


// ==== 00034c7c  FUN_00034c7c  size=18

bool FUN_00034c7c(uint param_1,uint param_2)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_00034c28(param_1,param_2);
  return !(bool)in_CY || (bool)in_ZR;
}


// ==== 00034c90  FUN_00034c90  size=18

bool FUN_00034c90(uint param_1,uint param_2)

{
  char in_CY;
  
  FUN_00034c28(param_1,param_2);
  return in_CY == '\0';
}


// ==== 00034ca4  FUN_00034ca4  size=44

undefined4 FUN_00034ca4(uint param_1,uint param_2)

{
  if ((((int)(param_1 << 1) >> 0x18 != -1) || ((param_1 & 0x7fffff) == 0)) &&
     (((int)(param_2 << 1) >> 0x18 != -1 || ((param_2 & 0x7fffff) == 0)))) {
    return 0;
  }
  return 1;
}


// ==== 00034cd0  FUN_00034cd0  size=76

uint FUN_00034cd0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 << 1 < 0x7f000000) {
    return 0;
  }
  uVar1 = (param_1 << 1) >> 0x18;
  uVar2 = 0x9e - uVar1;
  if (uVar1 < 0x9f && uVar2 != 0) {
    uVar1 = (param_1 << 8 | 0x80000000) >> (uVar2 & 0xff);
    if ((param_1 & 0x80000000) != 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
  if ((uVar2 == 0xffffff9f) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  uVar1 = param_1 & 0x80000000;
  if (uVar1 == 0) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}


// ==== 00034d5c  FUN_00034d5c  size=160

undefined8 FUN_00034d5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_8 [2];
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if ((int)param_2 < 0) {
      param_1 = 0;
      param_2 = 0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
      param_1 = 0xffffffff;
    }
    return CONCAT44(param_2,param_1);
  }
  if ((int)param_2 < 0) {
    uVar1 = -param_2 - (uint)(param_1 != 0);
    if ((int)param_4 < 0) {
      uVar2 = FUN_00034e2c(-param_1,uVar1,-param_3,-param_4 - (uint)(param_3 != 0),local_8);
      return uVar2;
    }
    uVar2 = FUN_00034e2c(-param_1,uVar1,param_3,param_4,local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if ((int)param_4 < 0) {
    uVar2 = FUN_00034e2c(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_00034e2c(param_1,param_2,param_3,param_4,local_8);
  return uVar2;
}


// ==== 00034dfc  FUN_00034dfc  size=50

undefined8 FUN_00034dfc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint local_8 [2];
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 != 0 || param_1 != 0) {
      param_2 = 0xffffffff;
      param_1 = 0xffffffff;
    }
    return CONCAT44(param_2,param_1);
  }
  uVar1 = FUN_00034e2c(param_1,param_2,param_3,param_4,local_8);
  return uVar1;
}


// ==== 00034e2c  FUN_00034e2c  size=716

/* WARNING: Removing unreachable block (ram,0x000350c0) */

undefined8 FUN_00034e2c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar5 = LZCOUNT(param_3);
      uVar7 = param_3;
      if (iVar5 != 0) {
        uVar7 = param_3 << iVar5;
        param_2 = param_1 >> (0x20U - iVar5 & 0xff) | param_2 << iVar5;
        param_1 = param_1 << iVar5;
      }
      uVar11 = uVar7 >> 0x10;
      uVar8 = param_2 / uVar11;
      uVar6 = param_1 >> 0x10 | (param_2 - uVar11 * uVar8) * 0x10000;
      uVar4 = uVar8 * (uVar7 & 0xffff);
      uVar3 = uVar8;
      if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
        bVar14 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar3 = uVar8 - 1;
        if ((!bVar14) && (uVar6 <= uVar4 && uVar4 - uVar6 != 0)) {
          uVar3 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar8 = (uVar6 - uVar4) / uVar11;
      uVar6 = param_1 & 0xffff | ((uVar6 - uVar4) - uVar11 * uVar8) * 0x10000;
      uVar11 = uVar8 * (uVar7 & 0xffff);
      uVar4 = uVar8;
      if (uVar6 <= uVar11 && uVar11 - uVar6 != 0) {
        bVar14 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar4 = uVar8 - 1;
        if ((!bVar14) && (uVar6 <= uVar11 && uVar11 - uVar6 != 0)) {
          uVar4 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar4 = uVar4 | uVar3 << 0x10;
      uVar6 = uVar6 - uVar11;
      puVar9 = (uint *)0x0;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x34f12);
        (*pcVar1)();
      }
      iVar5 = LZCOUNT(param_3);
      if (iVar5 == 0) {
        uVar6 = param_2 - param_3;
        uVar12 = param_3 >> 0x10;
        uVar10 = param_3 & 0xffff;
        puVar9 = (uint *)0x1;
        uVar7 = param_3;
      }
      else {
        uVar7 = param_3 << iVar5;
        uVar3 = param_2 >> (0x20U - iVar5 & 0xff);
        uVar12 = uVar7 >> 0x10;
        uVar4 = param_2 << iVar5 | param_1 >> (0x20U - iVar5 & 0xff);
        uVar11 = uVar3 / uVar12;
        uVar10 = uVar7 & 0xffff;
        uVar6 = uVar4 >> 0x10 | (uVar3 - uVar12 * uVar11) * 0x10000;
        uVar8 = uVar11 * uVar10;
        param_1 = param_1 << iVar5;
        uVar3 = uVar11;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          bVar14 = CARRY4(uVar7,uVar6);
          uVar6 = uVar7 + uVar6;
          uVar3 = uVar11 - 1;
          if ((!bVar14) && (uVar6 <= uVar8 && uVar8 - uVar6 != 0)) {
            uVar3 = uVar11 - 2;
            uVar6 = uVar6 + uVar7;
          }
        }
        uVar11 = (uVar6 - uVar8) / uVar12;
        uVar6 = uVar4 & 0xffff | ((uVar6 - uVar8) - uVar12 * uVar11) * 0x10000;
        uVar8 = uVar11 * uVar10;
        uVar4 = uVar11;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          bVar14 = CARRY4(uVar7,uVar6);
          uVar6 = uVar7 + uVar6;
          uVar4 = uVar11 - 1;
          if ((!bVar14) && (uVar6 <= uVar8 && uVar8 - uVar6 != 0)) {
            uVar4 = uVar11 - 2;
            uVar6 = uVar6 + uVar7;
          }
        }
        uVar6 = uVar6 - uVar8;
        puVar9 = (uint *)(uVar4 | uVar3 << 0x10);
      }
      uVar8 = uVar6 / uVar12;
      uVar6 = param_1 >> 0x10 | (uVar6 - uVar12 * uVar8) * 0x10000;
      uVar4 = uVar10 * uVar8;
      uVar3 = uVar8;
      if (uVar6 <= uVar4 && uVar4 - uVar6 != 0) {
        bVar14 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar3 = uVar8 - 1;
        if ((!bVar14) && (uVar6 <= uVar4 && uVar4 - uVar6 != 0)) {
          uVar3 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar8 = (uVar6 - uVar4) / uVar12;
      uVar6 = param_1 & 0xffff | ((uVar6 - uVar4) - uVar12 * uVar8) * 0x10000;
      uVar10 = uVar10 * uVar8;
      uVar4 = uVar8;
      if (uVar6 <= uVar10 && uVar10 - uVar6 != 0) {
        bVar14 = CARRY4(uVar7,uVar6);
        uVar6 = uVar7 + uVar6;
        uVar4 = uVar8 - 1;
        if ((!bVar14) && (uVar6 <= uVar10 && uVar10 - uVar6 != 0)) {
          uVar4 = uVar8 - 2;
          uVar6 = uVar6 + uVar7;
        }
      }
      uVar6 = uVar6 - uVar10;
      uVar4 = uVar4 | uVar3 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar6 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else {
    puVar9 = param_5;
    if (param_2 < param_4) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
        return 0;
      }
      uVar4 = 0;
    }
    else {
      iVar5 = LZCOUNT(param_4);
      if (iVar5 == 0) {
        if ((param_4 < param_2) || (param_3 <= param_1)) {
          bVar14 = param_1 < param_3;
          param_1 = param_1 - param_3;
          param_2 = (param_2 - param_4) - (uint)bVar14;
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        puVar9 = (uint *)0x0;
        if (param_5 != (uint *)0x0) {
          *param_5 = param_1;
          param_5[1] = param_2;
        }
      }
      else {
        uVar12 = 0x20 - iVar5;
        uVar13 = param_3 >> (uVar12 & 0xff) | param_4 << iVar5;
        uVar7 = param_2 >> (uVar12 & 0xff);
        uVar11 = uVar13 >> 0x10;
        uVar8 = param_1 >> (uVar12 & 0xff) | param_2 << iVar5;
        uVar10 = uVar7 / uVar11;
        uVar4 = uVar8 >> 0x10 | (uVar7 - uVar11 * uVar10) * 0x10000;
        uVar6 = uVar10 * (uVar13 & 0xffff);
        uVar3 = param_1 << iVar5;
        uVar7 = uVar10;
        if (uVar4 <= uVar6 && uVar6 - uVar4 != 0) {
          bVar14 = CARRY4(uVar13,uVar4);
          uVar4 = uVar13 + uVar4;
          uVar7 = uVar10 - 1;
          if ((!bVar14) && (uVar4 <= uVar6 && uVar6 - uVar4 != 0)) {
            uVar7 = uVar10 - 2;
            uVar4 = uVar4 + uVar13;
          }
        }
        uVar10 = (uVar4 - uVar6) / uVar11;
        uVar6 = uVar8 & 0xffff | ((uVar4 - uVar6) - uVar11 * uVar10) * 0x10000;
        uVar8 = uVar10 * (uVar13 & 0xffff);
        uVar4 = uVar10;
        if (uVar6 <= uVar8 && uVar8 - uVar6 != 0) {
          bVar14 = CARRY4(uVar13,uVar6);
          uVar6 = uVar13 + uVar6;
          uVar4 = uVar10 - 1;
          if ((!bVar14) && (uVar6 <= uVar8 && uVar8 - uVar6 != 0)) {
            uVar4 = uVar10 - 2;
            uVar6 = uVar6 + uVar13;
          }
        }
        uVar4 = uVar4 | uVar7 << 0x10;
        uVar2 = (ulonglong)uVar4 * (ulonglong)(param_3 << iVar5);
        if (CONCAT44(uVar6 - uVar8,uVar3) < uVar2) {
          uVar4 = uVar4 - 1;
          uVar2 = uVar2 - CONCAT44(uVar13,param_3 << iVar5);
        }
        if (param_5 != (uint *)0x0) {
          uVar7 = ((uVar6 - uVar8) - (int)(uVar2 >> 0x20)) - (uint)(uVar3 < (uint)uVar2);
          *param_5 = uVar7 << (uVar12 & 0xff) | uVar3 - (uint)uVar2 >> iVar5;
          param_5[1] = uVar7 >> iVar5;
          puVar9 = (uint *)0x0;
        }
      }
    }
  }
  return CONCAT44(puVar9,uVar4);
}


// ==== 000350fc  FUN_000350fc  size=12

void FUN_000350fc(void)

{
  return;
}


// ==== 00035108  FUN_00035108  size=12

void FUN_00035108(void)

{
  return;
}


