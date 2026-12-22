// module-slam part 32 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0087ad74  FUN_0087ad74  [none]
//   0087affc  FUN_0087affc  [none]
//   0087b2a0  FUN_0087b2a0  [none]
//   0087b464  FUN_0087b464  [none]
//   0087b99c  FUN_0087b99c  [none]
//   0087bbe8  FUN_0087bbe8  [none]
//   0087bc80  FUN_0087bc80  [none]
//   0087bd08  FUN_0087bd08  [none]
//   0087c030  FUN_0087c030  [none]
//   0087c628  FUN_0087c628  [none]
//   0087d3c8  FUN_0087d3c8  [none]
//   0087d458  FUN_0087d458  [none]
//   0087d4dc  FUN_0087d4dc  [none]
//   0087d574  FUN_0087d574  [none]
//   0087e9e0  FUN_0087e9e0  [none]
//   0087eb20  FUN_0087eb20  [none]
//   0087ebc0  FUN_0087ebc0  [none]
//   0087f3a4  FUN_0087f3a4  [none]
//   0087f588  FUN_0087f588  [none]
//   0087f66c  FUN_0087f66c  [none]
//   0087f67c  FUN_0087f67c  [none]
//   0087f838  FUN_0087f838  [none]
//   0087f850  FUN_0087f850  [none]
//   0087fa04  FUN_0087fa04  [none]
//   0087fc20  FUN_0087fc20  [none]
//   008885e8  FUN_008885e8  [none]
//   0088902c  FUN_0088902c  [none]
//   0088bc50  FUN_0088bc50  [none]
//   0088bdfc  FUN_0088bdfc  [none]
//   0089dea4  FUN_0089dea4  [none]
//   0089f25c  FUN_0089f25c  [none]
//   008a03e4  FUN_008a03e4  [none]
//   008a04e4  FUN_008a04e4  [none]
//   008a05cc  FUN_008a05cc  [none]
//   008a357c  FUN_008a357c  [none]
//   008a360c  FUN_008a360c  [none]
//   008a36f4  FUN_008a36f4  [none]
//   008a370c  FUN_008a370c  [none]
//   008a371c  FUN_008a371c  [none]
//   008a384c  FUN_008a384c  [none]
//   008a396c  FUN_008a396c  [none]
//   008a3a10  FUN_008a3a10  [none]
//   008a3b38  FUN_008a3b38  [none]
//   008a3bb8  FUN_008a3bb8  [none]
//   008a452c  FUN_008a452c  [none]
//   008a4970  FUN_008a4970  [none]
//   008a4f40  FUN_008a4f40  [none]
//   008a4f54  FUN_008a4f54  [none]
//   008a5080  FUN_008a5080  [none]
//   008a5728  FUN_008a5728  [none]
//   008a58a8  FUN_008a58a8  [none]
//   008a5c3c  FUN_008a5c3c  [none]
//   008a5e40  FUN_008a5e40  [none]
//   008a5fec  FUN_008a5fec  [none]
//   008a61bc  FUN_008a61bc  [none]
//   008a6398  FUN_008a6398  [none]
//   008a6420  FUN_008a6420  [none]
//   008a6634  FUN_008a6634  [none]
//   008a6980  FUN_008a6980  [none]
//   008a6c44  FUN_008a6c44  [none]
//   008a727c  FUN_008a727c  [none]
//   008a74fc  FUN_008a74fc  [none]
//   008a7818  FUN_008a7818  [none]
//   008a7bb4  FUN_008a7bb4  [none]

// ==== 0087ad74  FUN_0087ad74  size=548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087ad74(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  char *local_88;
  char *local_80;
  long lStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined **local_60;
  char **ppcStack_58;
  long local_50;
  undefined4 *puStack_48;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_019bad30 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019bad30), iVar2 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = 0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    ram0x019bae9c = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    ram0x019baecc = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = 0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = 0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    ram0x019baf4c = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = 0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
  }
  lStack_78 = (long)DAT_019bae60;
  if (DAT_019bae60 < 1) {
    local_80 = "rpc.initCount";
    local_70 = "0";
    uStack_68 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("rpc.initCount > 0",&local_80,&DAT_0040e0d9,0);
  }
  local_88 = (char *)0x0;
  if (*(int *)(param_1 + 8) == 1) {
                    /* try { // try from 0087adc0 to 0087adc3 has its CatchHandler @ 0087afe4 */
    uVar3 = FUN_00e14df0();
    ppcStack_58 = &local_88;
    local_60 = &PTR_FUN_019367c8;
    puStack_48 = &DAT_019bae60;
                    /* try { // try from 0087ade8 to 0087adef has its CatchHandler @ 0087af98 */
    local_50 = param_1;
    local_40 = &local_60;
    FUN_00e22c20(uVar3,&local_60);
    if (&local_60 == local_40) {
      pcVar4 = (code *)(*local_40)[4];
    }
    else {
      if (local_40 == (undefined ***)0x0) goto LAB_0087ae68;
      pcVar4 = (code *)(*local_40)[5];
    }
    (*pcVar4)();
  }
  else {
                    /* try { // try from 0087ae38 to 0087ae43 has its CatchHandler @ 0087afe4 */
    FUN_008ca994(&local_80,*(undefined8 *)(param_1 + 0x10),DAT_019baea0,DAT_019bae78,DAT_019baf50,
                 DAT_019baf28,DAT_019baed0,DAT_019baea8,DAT_019baed8,DAT_019baf00);
    if (local_88 != (char *)0x0) {
      FUN_00fd90b4();
    }
    local_88 = local_80;
  }
LAB_0087ae68:
                    /* try { // try from 0087ae68 to 0087ae6f has its CatchHandler @ 0087afe4 */
  thunk_FUN_00935ea4(&local_88);
  if (local_88 != (char *)0x0) {
    FUN_00fd90b4();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0087affc  FUN_0087affc  size=676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087affc(long param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (((DAT_019bad30 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019bad30), iVar5 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = 0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    ram0x019bae9c = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    ram0x019baecc = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = 0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = 0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    ram0x019baf4c = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = 0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
  }
  if (0 < (int)param_2) {
    uVar15 = 0;
    iVar5 = 0;
    do {
      plVar14 = (long *)(param_5 + uVar15 * 0x18);
      plVar2 = (long *)(param_3 + uVar15 * 0x18);
      uVar13 = plVar14[1] - *plVar14;
      uVar9 = (long)*(int *)(param_1 + 0xc) * ((long)(uVar13 * 0x10000000) >> 0x20);
      uVar11 = plVar2[1] - *plVar2 >> 5;
      if (uVar11 < uVar9) {
        FUN_00790114(plVar2,uVar9 - uVar11);
      }
      else if (uVar9 < uVar11) {
        plVar2[1] = *plVar2 + uVar9 * 0x20;
      }
      plVar14 = (long *)(param_7 + uVar15 * 0x18);
      iVar4 = (int)(uVar13 >> 4);
      uVar9 = (long)*(int *)(param_1 + 0xc) * (long)iVar4;
      uVar11 = plVar14[1] - *plVar14;
      if (uVar11 < uVar9) {
        FUN_0075a96c(plVar14,uVar9 - uVar11);
      }
      else if (uVar9 < uVar11) {
        plVar14[1] = *plVar14 + uVar9;
      }
      if (0 < iVar4) {
        iVar7 = *(int *)(param_1 + 0xc);
        if (0 < iVar7) {
          iVar6 = 0;
          do {
            if (0 < iVar7) {
              lVar10 = 0;
              iVar12 = iVar5 << 5;
              do {
                *(undefined1 *)(*plVar14 + (long)((int)lVar10 + iVar6 * iVar7)) =
                     *(undefined1 *)(DAT_019baf00 + iVar5 + lVar10);
                lVar8 = (long)((int)lVar10 + iVar6 * *(int *)(param_1 + 0xc));
                if (*(char *)(*plVar14 + lVar8) != '\0') {
                  puVar1 = (undefined8 *)(DAT_019baed8 + iVar12);
                  uVar18 = *puVar1;
                  uVar17 = puVar1[3];
                  uVar16 = puVar1[2];
                  puVar3 = (undefined8 *)(*plVar2 + lVar8 * 0x20);
                  puVar3[1] = puVar1[1];
                  *puVar3 = uVar18;
                  puVar3[3] = uVar17;
                  puVar3[2] = uVar16;
                }
                iVar7 = *(int *)(param_1 + 0xc);
                lVar10 = lVar10 + 1;
                iVar12 = iVar12 + 0x20;
              } while ((int)lVar10 < iVar7);
              iVar5 = iVar5 + (int)lVar10;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != iVar4);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != param_2);
  }
  return;
}


// ==== 0087b2a0  FUN_0087b2a0  size=428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087b2a0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  if (param_2 != 0) {
    if (((DAT_019bad30 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bad30), iVar1 != 0)) {
      DAT_019bae60 = 0;
      DAT_019bae70 = 0;
      DAT_019bae68 = 0;
      DAT_019bae80 = 0;
      DAT_019bae78 = 0;
      DAT_019bae90._0_4_ = 0;
      DAT_019bae88 = 0;
      ram0x019bae9c = 0;
      DAT_019bae90._4_4_ = 0;
      DAT_019bae98._0_4_ = 0;
      DAT_019baeb0 = 0;
      DAT_019baea8 = 0;
      DAT_019baec0._0_4_ = 0;
      DAT_019baeb8 = 0;
      ram0x019baecc = 0;
      DAT_019baec0._4_4_ = 0;
      DAT_019baec8._0_4_ = 0;
      DAT_019baee0 = 0;
      DAT_019baed8 = 0;
      DAT_019baef0 = 0;
      DAT_019baee8 = 0;
      DAT_019baf00 = 0;
      DAT_019baef8 = 0;
      DAT_019baf10 = 0;
      DAT_019baf08 = 0;
      DAT_019baf20 = 0;
      DAT_019baf18 = 0;
      DAT_019baf30 = 0;
      DAT_019baf28 = 0;
      DAT_019baf40._0_4_ = 0;
      DAT_019baf38 = 0;
      ram0x019baf4c = 0;
      DAT_019baf40._4_4_ = 0;
      DAT_019baf48._0_4_ = 0;
      uRam00000000019baf70 = 0;
      _DAT_019baf68 = 0;
      uRam00000000019baf80 = 0;
      _DAT_019baf78 = 0;
      _DAT_019baf60 = 0;
      DAT_019baf58 = 0;
      __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_019bad30);
    }
    uVar2 = FUN_01910b30(&DAT_019baf60);
                    /* try { // try from 0087b2fc to 0087b33f has its CatchHandler @ 0087b44c */
    FUN_0087b464(uVar2,param_2,param_3,param_4,param_5,in_stack_00000028,in_stack_00000030);
    FUN_0087ad74(param_1);
    FUN_0087b99c(param_1,param_6,param_7,param_4,param_5,param_9,param_10);
    FUN_01910b6c(&DAT_019baf60);
    return;
  }
  return;
}


// ==== 0087b464  FUN_0087b464  size=1304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087b464(undefined8 param_1,ulong param_2,char *param_3,undefined8 param_4,ulong param_5,
                 ulong param_6,long param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined *puVar10;
  int iVar11;
  ulong extraout_x1;
  int *piVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  char *pcVar20;
  long lVar21;
  uint *puVar22;
  char *pcVar23;
  undefined8 uVar24;
  undefined8 local_b8;
  ulong local_b0;
  ulong local_a8;
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  char *local_78;
  ulong uStack_70;
  char *local_68;
  ulong uStack_60;
  undefined8 *local_58;
  
  if ((DAT_019bad30 & 1) == 0) goto LAB_0087b87c;
  while( true ) {
    puVar10 = PTR_DAT_0199a0e8;
    if (DAT_019bae60 < 1) {
      local_78 = "rpc.initCount";
      local_68 = "0";
      uStack_60 = 0;
      uStack_70 = (long)DAT_019bae60;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("rpc.initCount > 0",&local_78,&DAT_0040e0d9,0);
    }
    if ((param_6 != param_2) && (param_6 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"gravityInFrames.size() == imagePyramids.size() || gravityInFrames.size() == 0"
                   ,&DAT_0040e0d9,0);
    }
    if (param_2 == 0) {
      ram0x019bae9c = ram0x019bae9c & 0xffffffff;
      ram0x019baecc = ram0x019baecc & 0xffffffff;
      ram0x019baf4c = ram0x019baf4c & 0xffffffff;
      return;
    }
    uVar19 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    pcVar20 = param_3 + 8;
    do {
      piVar12 = (int *)(param_3 + uVar19 * 0x68 + 0x60);
      iVar11 = *piVar12;
      iVar15 = (int)uVar16;
      if (0 < iVar11) {
        lVar13 = (long)iVar15 << 5;
        if (param_6 == 0) {
          lVar21 = 0;
          pcVar23 = pcVar20;
          do {
            sVar7 = *(short *)(pcVar23 + -8);
            sVar8 = *(short *)(pcVar23 + -6);
            lVar21 = lVar21 + 1;
            sVar9 = *(short *)(pcVar23 + -4);
            puVar14 = (undefined8 *)(DAT_019bae78 + lVar13);
            *puVar14 = *(undefined8 *)pcVar23;
            puVar14[1] = CONCAT44((int)sVar8,(int)sVar7);
            *(int *)(puVar14 + 2) = (int)sVar9;
            iVar11 = *piVar12;
            lVar13 = lVar13 + 0x20;
            pcVar23 = pcVar23 + 0x10;
          } while (lVar21 < iVar11);
        }
        else {
          puVar2 = (undefined4 *)(param_7 + uVar19 * 8);
          lVar21 = 0;
          pcVar23 = pcVar20;
          do {
            sVar7 = *(short *)(pcVar23 + -8);
            sVar8 = *(short *)(pcVar23 + -6);
            sVar9 = *(short *)(pcVar23 + -4);
            puVar14 = (undefined8 *)(DAT_019bae78 + lVar13);
            *puVar14 = *(undefined8 *)pcVar23;
            puVar14[1] = CONCAT44((int)sVar8,(int)sVar7);
            *(int *)(puVar14 + 2) = (int)sVar9;
            if ((puVar10[0x10] & 1) != 0) {
              uVar16 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
              uVar18 = (ulong)((int)uVar18 + 1);
              *(undefined4 *)(DAT_019baf28 + uVar16) = *puVar2;
              *(undefined4 *)(DAT_019baf28 + uVar16 + 4) = puVar2[1];
            }
            iVar11 = *piVar12;
            lVar21 = lVar21 + 1;
            lVar13 = lVar13 + 0x20;
            pcVar23 = pcVar23 + 0x10;
          } while (lVar21 < iVar11);
        }
      }
      plVar3 = (long *)(param_5 + uVar19 * 0x10);
      lVar13 = *plVar3;
      if (lVar13 != 0) {
        puVar14 = (undefined8 *)plVar3[1];
        puVar4 = puVar14 + lVar13 * 2;
        lVar13 = (long)(int)uVar17 * 0xc;
        do {
          uVar24 = *puVar14;
          cVar6 = *(char *)(puVar14 + 1);
          puVar14 = puVar14 + 2;
          puVar5 = (undefined8 *)(DAT_019baea8 + lVar13);
          lVar13 = lVar13 + 0xc;
          uVar17 = uVar17 + 1;
          *puVar5 = CONCAT44((int)(float)((ulong)uVar24 >> 0x20),(int)(float)uVar24);
          *(int *)(puVar5 + 1) = iVar15 + cVar6;
        } while (puVar14 != puVar4);
        iVar11 = *piVar12;
      }
      uVar19 = uVar19 + 1;
      uVar1 = iVar11 + iVar15;
      uVar16 = (ulong)uVar1;
      pcVar20 = pcVar20 + 0x68;
    } while (uVar19 != param_2);
    ram0x019bae9c = CONCAT44(uVar1,DAT_019bae98._4_4_);
    ram0x019baecc = CONCAT44(uVar17,DAT_019baec8._4_4_);
    ram0x019baf4c = CONCAT44((int)uVar18,DAT_019baf48._4_4_);
    if ((int)uVar1 < 0x11) break;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    if (param_2 == 0) {
      uVar17 = 0;
    }
    else {
      lVar13 = param_2 * 0x68;
      uVar17 = 0;
      puVar22 = (uint *)(param_3 + 0x60);
      pcVar20 = PTR_DAT_01997978 + 0x10;
      local_a0 = "";
      while( true ) {
        lVar13 = lVar13 + -0x68;
        local_90 = (ulong)*puVar22;
        uStack_98 = 0;
        local_68 = (char *)(ulong)(uVar17 >> 1);
        if ((uVar17 & 1) != 0) {
          local_68 = (char *)local_b0;
        }
        uStack_88 = 0;
                    /* try { // try from 0087b7e8 to 0087b803 has its CatchHandler @ 0087b97c */
        local_78 = pcVar20;
        uStack_60 = (ulong)local_68;
        local_58 = &local_b8;
        FUN_0068fde8(&local_78,"{} {}",5,0x1c,&local_a0,0);
        uVar17 = (uint)(byte)local_b8;
        if (lVar13 == 0) break;
        puVar22 = puVar22 + 0x1a;
        local_a0 = ",";
      }
    }
    local_78 = "rpc.numValidImages";
    param_5 = (ulong)&local_b8 | 1;
    local_68 = "kMaxImages";
    uStack_60 = 0x10;
    param_6 = (ulong)(uVar17 >> 1);
    if ((uVar17 & 1) != 0) {
      param_6 = local_b0;
      param_5 = local_a8;
    }
                    /* try { // try from 0087b860 to 0087b87b has its CatchHandler @ 0087b980 */
    param_3 = "Too many images, buffer may have reallocated. Num levels per pyramid: {}";
    uStack_70 = uVar16;
    FUN_0087c030("rpc.numValidImages <= kMaxImages",&local_78,
                 "Too many images, buffer may have reallocated. Num levels per pyramid: {}",0x48);
    param_2 = extraout_x1;
LAB_0087b87c:
    iVar11 = FUN_0192134c(&DAT_019bad30);
    if (iVar11 != 0) {
      DAT_019bae60 = 0;
      DAT_019bae70 = 0;
      DAT_019bae68 = 0;
      DAT_019bae80 = 0;
      DAT_019bae78 = 0;
      DAT_019bae90._0_4_ = 0;
      DAT_019bae88 = 0;
      ram0x019bae9c = 0;
      DAT_019bae90._4_4_ = 0;
      DAT_019bae98._0_4_ = 0;
      DAT_019baeb0 = 0;
      DAT_019baea8 = 0;
      DAT_019baec0._0_4_ = 0;
      DAT_019baeb8 = 0;
      ram0x019baecc = 0;
      DAT_019baec0._4_4_ = 0;
      DAT_019baec8._0_4_ = 0;
      DAT_019baee0 = 0;
      DAT_019baed8 = 0;
      DAT_019baef0 = 0;
      DAT_019baee8 = 0;
      DAT_019baf00 = 0;
      DAT_019baef8 = 0;
      DAT_019baf10 = 0;
      DAT_019baf08 = 0;
      DAT_019baf20 = 0;
      DAT_019baf18 = 0;
      DAT_019baf30 = 0;
      DAT_019baf28 = 0;
      DAT_019baf40._0_4_ = 0;
      DAT_019baf38 = 0;
      ram0x019baf4c = 0;
      DAT_019baf40._4_4_ = 0;
      DAT_019baf48._0_4_ = 0;
      uRam00000000019baf70 = 0;
      _DAT_019baf68 = 0;
      uRam00000000019baf80 = 0;
      _DAT_019baf78 = 0;
      _DAT_019baf60 = 0;
      DAT_019baf58 = 0;
      __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_019bad30);
    }
  }
  if (0x10 < (int)uVar18) {
    local_78 = "rpc.numValidGravity";
    local_68 = "kMaxImages";
    uStack_60 = 0x10;
    uStack_70 = uVar18;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("rpc.numValidGravity <= kMaxImages",&local_78,
                 "Too many gravityInFrames, buffer may have reallocated",0x35);
  }
  if ((int)uVar17 < 0xfa1) {
    return;
  }
  uStack_70 = (ulong)uVar17;
  local_78 = "rpc.numValidCorners";
  local_68 = "kMaxCorners";
  uStack_60 = 4000;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("rpc.numValidCorners <= kMaxCorners",&local_78,
               "Too many corners, buffer may have reallocated",0x2d);
}


// ==== 0087b99c  FUN_0087b99c  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087b99c(long param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (((DAT_019bad30 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019bad30), iVar4 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = 0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    ram0x019bae9c = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    ram0x019baecc = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = 0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = 0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    ram0x019baf4c = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = 0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
  }
  if (0 < (int)param_2) {
    uVar13 = 0;
    iVar4 = 0;
    do {
      plVar12 = (long *)(param_7 + uVar13 * 0x18);
      iVar3 = *(int *)(param_5 + uVar13 * 0x10);
      uVar6 = (long)*(int *)(param_1 + 0xc) * (long)iVar3;
      uVar9 = plVar12[1] - *plVar12;
      if (uVar9 < uVar6) {
        FUN_0075a96c(plVar12,uVar6 - uVar9);
      }
      else if (uVar6 < uVar9) {
        plVar12[1] = *plVar12 + uVar6;
      }
      if (0 < iVar3) {
        iVar7 = *(int *)(param_1 + 0xc);
        if (0 < iVar7) {
          iVar5 = 0;
          do {
            if (0 < iVar7) {
              lVar10 = 0;
              iVar11 = iVar4 << 5;
              do {
                *(undefined1 *)(*plVar12 + (long)((int)lVar10 + iVar5 * iVar7)) =
                     *(undefined1 *)(DAT_019baf00 + iVar4 + lVar10);
                lVar8 = (long)((int)lVar10 + iVar5 * *(int *)(param_1 + 0xc));
                if (*(char *)(*plVar12 + lVar8) != '\0') {
                  puVar1 = (undefined8 *)(DAT_019baed8 + iVar11);
                  uVar16 = *puVar1;
                  uVar15 = puVar1[3];
                  uVar14 = puVar1[2];
                  puVar2 = (undefined8 *)(*(long *)(param_3 + uVar13 * 0x10 + 8) + lVar8 * 0x20);
                  puVar2[1] = puVar1[1];
                  *puVar2 = uVar16;
                  puVar2[3] = uVar15;
                  puVar2[2] = uVar14;
                }
                iVar7 = *(int *)(param_1 + 0xc);
                lVar10 = lVar10 + 1;
                iVar11 = iVar11 + 0x20;
              } while ((int)lVar10 < iVar7);
              iVar4 = iVar4 + (int)lVar10;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar3);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != param_2);
  }
  return;
}


// ==== 0087bbe8  FUN_0087bbe8  size=152

void FUN_0087bbe8(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  void *__ptr;
  
  puVar1 = PTR_DAT_0199a100;
  __ptr = (void *)param_1[2];
  param_1[2] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (__ptr == (void *)0x0) {
    return;
  }
  plVar2 = *(long **)((long)__ptr + 0x18);
  *(undefined8 *)((long)__ptr + 0x18) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)((long)__ptr + 8);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}


// ==== 0087bc80  FUN_0087bc80  size=136

void FUN_0087bc80(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  void *__ptr;
  
  puVar1 = PTR_DAT_0199a100;
  __ptr = (void *)param_1[2];
  param_1[2] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (__ptr != (void *)0x0) {
    plVar2 = *(long **)((long)__ptr + 0x18);
    *(undefined8 *)((long)__ptr + 0x18) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)((long)__ptr + 8);
    if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 0087bd08  FUN_0087bd08  size=788

void FUN_0087bd08(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  void *__ptr;
  
  FUN_01910d74(param_1 + 0x100);
  plVar4 = *(long **)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  puVar1 = PTR_DAT_0199a100;
  if (plVar4 != (long *)0x0) {
    __ptr = (void *)plVar4[2];
    plVar4[2] = 0;
    *plVar4 = (long)(puVar1 + 0x10);
    if (__ptr != (void *)0x0) {
      plVar2 = *(long **)((long)__ptr + 0x18);
      *(undefined8 *)((long)__ptr + 0x18) = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      plVar2 = *(long **)((long)__ptr + 8);
      if ((plVar2 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      free(__ptr);
    }
    free(plVar4);
  }
  if (*(long *)(param_1 + 200) != 0) {
    *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 200);
    if (*(long *)(param_1 + 0xe0) == 0) {
                    /* try { // try from 0087bf90 to 0087bfab has its CatchHandler @ 0087c02c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0087bdb4 to 0087bdb7 has its CatchHandler @ 0087c02c */
    thunk_FUN_00a82a1c();
  }
  plVar4 = *(long **)(param_1 + 0xe8);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    lVar3 = *(long *)(param_1 + 0xa0);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar3 = *(long *)(param_1 + 0xa0);
  }
  if (lVar3 != 0) {
    *(long *)(param_1 + 0xa8) = lVar3;
    if (*(long *)(param_1 + 0xb8) == 0) {
                    /* try { // try from 0087bfac to 0087bfc7 has its CatchHandler @ 0087c028 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0087bde4 to 0087bde7 has its CatchHandler @ 0087c028 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = *(long **)(param_1 + 0xc0);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    lVar3 = *(long *)(param_1 + 0x78);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar3 = *(long *)(param_1 + 0x78);
  }
  if (lVar3 != 0) {
    *(long *)(param_1 + 0x80) = lVar3;
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* try { // try from 0087bfc8 to 0087bfe3 has its CatchHandler @ 0087c024 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0087be14 to 0087be17 has its CatchHandler @ 0087c024 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = *(long **)(param_1 + 0x98);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    lVar3 = *(long *)(param_1 + 0x48);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar3 = *(long *)(param_1 + 0x48);
  }
  if (lVar3 != 0) {
    *(long *)(param_1 + 0x50) = lVar3;
    if (*(long *)(param_1 + 0x60) == 0) {
                    /* try { // try from 0087bfe4 to 0087bfff has its CatchHandler @ 0087c020 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0087be44 to 0087be47 has its CatchHandler @ 0087c020 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = *(long **)(param_1 + 0x68);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    lVar3 = *(long *)(param_1 + 0x18);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar3 = *(long *)(param_1 + 0x18);
  }
  if (lVar3 != 0) {
    *(long *)(param_1 + 0x20) = lVar3;
    if (*(long *)(param_1 + 0x30) == 0) {
                    /* try { // try from 0087c000 to 0087c01b has its CatchHandler @ 0087c01c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0087be74 to 0087be77 has its CatchHandler @ 0087c01c */
    thunk_FUN_00a82a1c();
  }
  plVar4 = *(long **)(param_1 + 0x38);
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    plVar4 = *(long **)(param_1 + 0x10);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    plVar4 = *(long **)(param_1 + 0x10);
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    return;
  }
  return;
}


// ==== 0087c030  FUN_0087c030  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087c030(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 0087c090 to 0087c093 has its CatchHandler @ 0087c2b8 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 0087c0dc to 0087c0e3 has its CatchHandler @ 0087c2b4 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_0087c0ac;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_0087c1d4;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_0087c0ac;
      }
LAB_0087c1d4:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_0087c0ac:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 0087c208 to 0087c2b3 has its CatchHandler @ 0087c2b8 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      local_90 = param_5;
      uStack_88 = param_6;
      FUN_0068fde8(&local_d0,param_3,param_4,0xd,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_98 = 0;
      uStack_a8 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x3c3c,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 0087c0dc with catch @ 0087c2b4 */
                    /* catch() { ... } // from try @ 0087c090 with catch @ 0087c2b8
                       catch() { ... } // from try @ 0087c208 with catch @ 0087c2b8 */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 0087c628  FUN_0087c628  size=72

long FUN_0087c628(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN5viper8monterey28OrbDescriptorExtractorBoltCv7runTaskEvE4$_13")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN5viper8monterey28OrbDescriptorExtractorBoltCv7runTaskEvE4$_13"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0087d3c8  FUN_0087d3c8  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087d3c8(void)

{
  int iVar1;
  
  if (((DAT_019bb1a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bb1a8), iVar1 != 0)) {
    DAT_019bb248 = 0;
    DAT_019bb250 = 0;
    DAT_019bb254 = 0;
    DAT_019bb258 = 0;
    DAT_019bb200 = 0;
    DAT_019bb1f8 = 0;
    DAT_019bb210 = 0;
    _DAT_019bb208 = 0;
    uRam00000000019bb220 = 0;
    DAT_019bb218 = 0;
    DAT_019bb230._0_4_ = 0;
    DAT_019bb228 = 0;
    uRam00000000019bb23c = 0;
    DAT_019bb230._4_4_ = 0;
    uRam00000000019bb238 = 0;
    __cxa_atexit(FUN_0087de14,&DAT_019bb1f8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bb1a8);
  }
  FUN_0087d458(&DAT_019bb1f8,5);
  FUN_0087d458(&DAT_019bb210,0x19);
  return;
}


// ==== 0087d458  FUN_0087d458  size=128

void FUN_0087d458(long *param_1,ulong param_2)

{
  long lVar1;
  size_t __n;
  long lVar2;
  long lVar3;
  void *__dest;
  
  lVar2 = *param_1;
  if ((ulong)(param_1[2] - lVar2 >> 5) < param_2) {
    lVar3 = param_1[1];
    lVar1 = thunk_FUN_009029ac((int)param_2 << 5);
    lVar2 = lVar1 + (lVar3 - lVar2);
    __n = param_1[1] - *param_1;
    __dest = (void *)(lVar2 - __n);
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_1,__n);
    }
    lVar3 = *param_1;
    *param_1 = (long)__dest;
    param_1[1] = lVar2;
    param_1[2] = lVar1 + param_2 * 0x20;
    if (lVar3 != 0) {
                    /* try { // try from 0087d4c4 to 0087d4c7 has its CatchHandler @ 0087d4d8 */
      thunk_FUN_00902ab8();
    }
  }
  return;
}


// ==== 0087d4dc  FUN_0087d4dc  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087d4dc(void)

{
  int iVar1;
  
  if (((DAT_019bb1a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bb1a8), iVar1 != 0)) {
    DAT_019bb248 = 0;
    DAT_019bb250 = 0;
    DAT_019bb254 = 0;
    DAT_019bb258 = 0;
    DAT_019bb200 = 0;
    DAT_019bb1f8 = 0;
    DAT_019bb210 = 0;
    _DAT_019bb208 = 0;
    uRam00000000019bb220 = 0;
    DAT_019bb218 = 0;
    DAT_019bb230._0_4_ = 0;
    DAT_019bb228 = 0;
    uRam00000000019bb23c = 0;
    DAT_019bb230._4_4_ = 0;
    uRam00000000019bb238 = 0;
    __cxa_atexit(FUN_0087de14,&DAT_019bb1f8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bb1a8);
  }
  DAT_019bb200 = DAT_019bb1f8;
  DAT_019bb218 = DAT_019bb210;
  FUN_0087d574();
  FUN_0087d574(&DAT_019bb210);
  return;
}


// ==== 0087d574  FUN_0087d574  size=144

void FUN_0087d574(long *param_1)

{
  long lVar1;
  size_t __n;
  long lVar2;
  ulong uVar3;
  
  lVar2 = param_1[1] - *param_1;
  uVar3 = lVar2 >> 5;
  if (uVar3 < (ulong)(param_1[2] - *param_1 >> 5)) {
    if (lVar2 == 0) {
      lVar1 = uVar3 << 5;
      lVar2 = *param_1;
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar1;
    }
    else {
                    /* try { // try from 0087d5a4 to 0087d5a7 has its CatchHandler @ 0087d608 */
      lVar1 = thunk_FUN_009029ac((uint)lVar2 & 0xffffffe0);
      lVar1 = lVar1 + uVar3 * 0x20;
      __n = param_1[1] - *param_1;
      if (0 < (long)__n) {
        memcpy((void *)(lVar1 - __n),(void *)*param_1,__n);
      }
      lVar2 = *param_1;
      *param_1 = (long)(lVar1 - __n);
      param_1[1] = lVar1;
      param_1[2] = lVar1;
    }
    if (lVar2 != 0) {
                    /* try { // try from 0087d5f4 to 0087d5f7 has its CatchHandler @ 0087d604 */
      thunk_FUN_00902ab8();
    }
  }
  return;
}


// ==== 0087e9e0  FUN_0087e9e0  size=320

void FUN_0087e9e0(long param_1,long param_2,long param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long local_8;
  
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    lVar5 = 0;
    iVar4 = 0;
    uVar6 = 0;
    do {
      lVar7 = *(long *)(param_3 + lVar5 * 8);
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x1e0) + lVar5 * 0x20);
      *puVar2 = *(undefined8 *)(lVar7 + 0x88);
      *(int *)(puVar2 + 1) = (int)*(short *)(lVar7 + 0x80);
      *(int *)((long)puVar2 + 0xc) = (int)*(short *)(lVar7 + 0x82);
      *(int *)(puVar2 + 2) = (int)*(short *)(lVar7 + 0x84);
      *(undefined4 *)((long)puVar2 + 0x14) = 1;
      iVar3 = *(int *)(lVar7 + 0x70) - *(int *)(lVar7 + 0x78);
      *(int *)(*(long *)(param_1 + 0x1f8) + lVar5 * 4) = iVar3;
      if (0 < iVar3) {
        iVar8 = 0;
        uVar9 = -(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5;
        do {
          psVar1 = (short *)(lVar7 + 0x10 + (long)(iVar8 + *(int *)(lVar7 + 0x78)) * 0x10);
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x210) + uVar9);
          iVar8 = iVar8 + 1;
          *puVar2 = *(undefined8 *)(psVar1 + 4);
          uVar9 = uVar9 + 0x20;
          *(int *)(puVar2 + 1) = (int)*psVar1;
          *(int *)((long)puVar2 + 0xc) = (int)psVar1[1];
          *(int *)(puVar2 + 2) = (int)psVar1[2];
          *(undefined4 *)((long)puVar2 + 0x14) = 1;
        } while (iVar3 != iVar8);
        uVar6 = (ulong)(uint)((int)uVar6 + iVar8);
      }
      lVar5 = lVar5 + 1;
      iVar4 = iVar3 + iVar4;
    } while (lVar5 != param_2);
  }
  lVar5 = param_2 << 0x20;
  if (lVar5 != -0x100000000) {
    if (((((lVar5 == 0) || (*(long *)(param_1 + 0x1e0) != 0)) &&
         ((lVar5 == 0 || (*(long *)(param_1 + 0x1f8) != 0)))) && (iVar4 != -1)) &&
       ((iVar4 == 0 || (*(long *)(param_1 + 0x210) != 0)))) {
      FUN_008c48d8(&local_8,*(undefined8 *)(param_1 + 0x1d8),(long)(int)param_2,
                   *(long *)(param_1 + 0x1e0),(long)(int)param_2,*(long *)(param_1 + 0x1f8),
                   (long)iVar4);
      if (local_8 != 0) {
        FUN_00fd90b4();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0087eb20  FUN_0087eb20  size=160

void FUN_0087eb20(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[0x42];
  *param_1 = (long)(PTR_DAT_0199a118 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x43] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3b];
  param_1[0x3b] = 0;
  if (pvVar1 != (void *)0x0) {
    plVar2 = *(long **)((long)pvVar1 + 0x18);
    *(undefined8 *)((long)pvVar1 + 0x18) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)((long)pvVar1 + 0x10);
    *(undefined8 *)((long)pvVar1 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    free(pvVar1);
  }
  FUN_0084a2dc(param_1);
  return;
}


// ==== 0087ebc0  FUN_0087ebc0  size=264

void FUN_0087ebc0(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[0x42];
  *param_1 = (long)(PTR_DAT_0199a118 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x43] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3b];
  param_1[0x3b] = 0;
  if (pvVar1 != (void *)0x0) {
    plVar2 = *(long **)((long)pvVar1 + 0x18);
    *(undefined8 *)((long)pvVar1 + 0x18) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = *(long **)((long)pvVar1 + 0x10);
    *(undefined8 *)((long)pvVar1 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01999c30 + 0x10);
  FUN_0084a50c(param_1 + 0x33);
  FUN_0084a358(param_1 + 0x32);
  FUN_0084a358(param_1 + 0x31);
  FUN_0084a358(param_1 + 0x30);
  FUN_0084a358(param_1 + 0x2f);
  FUN_0084a358(param_1 + 0x2e);
  FUN_0084a358(param_1 + 0x2d);
  FUN_0084a358(param_1 + 0x2c);
  FUN_0084a358(param_1 + 0x2b);
  FUN_0084a020(param_1 + 1);
  free(param_1);
  return;
}


// ==== 0087f3a4  FUN_0087f3a4  size=44

void FUN_0087f3a4(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR_FUN_019369f0;
  puVar1[1] = 0;
  *param_1 = puVar1;
  return;
}


// ==== 0087f588  FUN_0087f588  size=228

void FUN_0087f588(long param_1,undefined8 param_2)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70;
  undefined8 uStack_68;
  long *local_50;
  long local_38;
  
  local_50 = (long *)&local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = &PTR_FUN_01936a50;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  uStack_68 = param_2;
  FUN_0087fa04(&local_70,param_1);
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
LAB_0087f5f8:
    (*pcVar2)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar2 = *(code **)(*local_50 + 0x28);
    goto LAB_0087f5f8;
  }
  local_70 = &PTR_FUN_01936ad0;
  uStack_68 = param_2;
  local_50 = (long *)&local_70;
  FUN_0087fc20(&local_70,param_1 + 0x30);
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0087f644;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0087f644:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0087f66c  FUN_0087f66c  size=16

undefined4 FUN_0087f66c(void)

{
  return *(undefined4 *)PTR_DAT_01999ef0;
}


// ==== 0087f67c  FUN_0087f67c  size=412

void FUN_0087f67c(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 local_30;
  long *local_28;
  
  *param_1 = &PTR_FUN_019369f0;
  if (param_1[2] == 0) {
    if (2 < (*(uint *)(PTR_PTR_0199a138 + 0x10) & 0xf)) {
                    /* try { // try from 0087f798 to 0087f7ab has its CatchHandler @ 0087f818 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a138,*(undefined8 *)(PTR_PTR_0199a138 + 8),
                         "destructor called without initializeImpl() called first",0x37);
    }
  }
  else {
                    /* try { // try from 0087f6a4 to 0087f6af has its CatchHandler @ 0087f81c */
    FUN_00997f14(&local_30,0);
    plVar4 = local_28;
    uVar1 = local_30;
    local_30 = 0;
    local_28 = (long *)0x0;
    plVar3 = (long *)param_1[3];
    param_1[2] = uVar1;
    param_1[3] = plVar4;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    plVar4 = local_28;
    if ((local_28 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    if ((param_1[3] == 0) || (*(long *)(param_1[3] + 8) != 0)) {
                    /* try { // try from 0087f7fc to 0087f817 has its CatchHandler @ 0087f824 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryPool_.use_count() == 1",
                   "In ~ImagePyramidPoolAllocatorBoltCv, and someone else holds a reference to the memory pool"
                   ,0x5a);
    }
                    /* try { // try from 0087f730 to 0087f733 has its CatchHandler @ 0087f820 */
    thunk_FUN_00a82a54(param_1[2]);
    plVar4 = (long *)param_1[3];
    param_1[2] = 0;
    param_1[3] = 0;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
                    /* try { // try from 0087f768 to 0087f777 has its CatchHandler @ 0087f820 */
    FUN_00935e78("PyramidImagePool",0x10);
  }
  plVar4 = (long *)param_1[3];
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    return;
  }
  return;
}


// ==== 0087f838  FUN_0087f838  size=24

void FUN_0087f838(void *param_1)

{
  FUN_0087f67c();
  free(param_1);
  return;
}


// ==== 0087f850  FUN_0087f850  size=220

void FUN_0087f850(long *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_0199a078 + 0x10);
  param_1[1] = 0;
  __n = strlen(param_4);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0087f924 to 0087f92b has its CatchHandler @ 0087f944 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0087f8e8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0087f8c0 to 0087f8c7 has its CatchHandler @ 0087f944 */
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_4,__n);
LAB_0087f8e8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0087f8f0 to 0087f8fb has its CatchHandler @ 0087f92c */
  FUN_00997924(param_1 + 3,param_3,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 0087fa04  FUN_0087fa04  size=368

void FUN_0087fa04(long *param_1,long *param_2)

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
                    /* try { // try from 0087faf0 to 0087faf7 has its CatchHandler @ 0087fb74 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0087fb18 to 0087fb1f has its CatchHandler @ 0087fb74 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0087fb40 to 0087fb4b has its CatchHandler @ 0087fb74 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0087fa74 to 0087fa7b has its CatchHandler @ 0087fb78 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0087fa5c;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0087fa5c;
    }
                    /* try { // try from 0087faa0 to 0087faab has its CatchHandler @ 0087fb78 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0087fa5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0087fc20  FUN_0087fc20  size=368

void FUN_0087fc20(long *param_1,long *param_2)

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
                    /* try { // try from 0087fd0c to 0087fd13 has its CatchHandler @ 0087fd90 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0087fd34 to 0087fd3b has its CatchHandler @ 0087fd90 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0087fd5c to 0087fd67 has its CatchHandler @ 0087fd90 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0087fc90 to 0087fc97 has its CatchHandler @ 0087fd94 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0087fc78;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0087fc78;
    }
                    /* try { // try from 0087fcbc to 0087fcc7 has its CatchHandler @ 0087fd94 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0087fc78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008885e8  FUN_008885e8  size=1848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008885e8(undefined8 *param_1,long *param_2,ulong *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long **pplVar14;
  size_t sVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long *local_150;
  long *local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  long **local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  long *local_c0 [2];
  long *local_b0;
  long **local_a0;
  long **pplStack_98;
  long **local_90;
  long **local_88;
  long local_78;
  
  uVar5 = _UNK_00415c78;
  uVar4 = _DAT_00415c70;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  param_1[1] = _UNK_00415c78;
  *param_1 = uVar4;
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
  uVar5 = _UNK_0040fc38;
  uVar4 = _DAT_0040fc30;
  param_1[2] = 0;
  param_1[0x12] = 0;
  uVar22 = NEON_fmov(0xbf800000,4);
  param_1[0x21] = uVar5;
  param_1[0x20] = uVar4;
  param_1[0x23] = 0x7f7fffff7f7fffff;
  param_1[0x22] = 0x7f7fffff7f7fffff;
  param_1[0x25] = 0x7f7fffff7f7fffff;
  param_1[0x24] = 0x7f7fffff7f7fffff;
  param_1[0x27] = 0x7f7fffff7f7fffff;
  param_1[0x26] = 0x7f7fffff7f7fffff;
  param_1[0x29] = 0x7f7fffff7f7fffff;
  param_1[0x28] = 0x7f7fffff7f7fffff;
  param_1[0x2b] = 0x7f7fffff7f7fffff;
  param_1[0x2a] = 0x7f7fffff7f7fffff;
  param_1[0x2d] = 0x7f7fffff7f7fffff;
  param_1[0x2c] = 0x7f7fffff7f7fffff;
  param_1[0x2f] = 0x7f7fffff7f7fffff;
  param_1[0x2e] = 0x7f7fffff7f7fffff;
  param_1[0x31] = 0x7f7fffff7f7fffff;
  param_1[0x30] = 0x7f7fffff7f7fffff;
  param_1[0x33] = 0x7f7fffff7f7fffff;
  param_1[0x32] = 0x7f7fffff7f7fffff;
  param_1[0x35] = 0x7f7fffff7f7fffff;
  param_1[0x34] = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x36] = 0x7f7fffff7f7fffff;
  param_1[0x37] = uVar22;
  uVar6 = _UNK_00414dd8;
  uVar22 = _DAT_00414dd0;
  uVar5 = _UNK_0040fbe8;
  uVar4 = _DAT_0040fbe0;
  if (*param_3 != 0) {
    lVar18 = 0;
    lVar19 = 0;
    lVar17 = 0;
    uVar13 = 0;
    lVar16 = 8;
    do {
      local_130 = &local_110;
      puVar1 = (undefined8 *)(param_2[3] + lVar17);
      lVar12 = *(long *)(param_3[1] + lVar19 + 0x18);
      uStack_108 = puVar1[1];
      local_110 = (long *)*puVar1;
      local_f8 = puVar1[3];
      local_100 = puVar1[2];
      uStack_e8 = puVar1[5];
      local_f0 = puVar1[4];
      local_d8 = puVar1[7];
      local_e0 = puVar1[6];
      local_118 = 4;
      uStack_138 = (undefined4)uVar6;
      uStack_134 = (undefined4)((ulong)uVar6 >> 0x20);
      local_140 = (undefined4)uVar22;
      uStack_13c = (undefined4)((ulong)uVar22 >> 0x20);
      local_c8._0_4_ = 0x3a83126f;
      local_a0 = local_c0;
      pplStack_98 = (long **)&local_c8;
      local_90 = &local_150;
      local_88 = &local_148;
      uStack_120 = uVar5;
      local_128 = uVar4;
                    /* try { // try from 00888794 to 0088879b has its CatchHandler @ 00888fe8 */
      local_148 = &local_e0;
      local_c0[0] = &local_e0;
      FUN_0088bc50(&local_a0);
      lVar8 = local_e0;
      uVar21 = (undefined4)local_d8;
      local_148 = local_110;
      local_140 = (undefined4)uStack_108;
      uStack_13c = (undefined4)local_100;
      uStack_138 = (undefined4)((ulong)local_100 >> 0x20);
      uStack_134 = (undefined4)local_f8;
      local_130 = (long **)local_f0;
      local_128 = CONCAT44(local_128._4_4_,(undefined4)uStack_e8);
                    /* try { // try from 008887d4 to 008887df has its CatchHandler @ 00888fec */
      FUN_0088bdfc(&local_a0,&local_148);
      if (param_2[7] == param_2[6]) {
        uVar20 = 0x3f800000;
      }
      else {
        uVar20 = *(undefined4 *)(param_2[6] + uVar13 * 4);
      }
      plVar11 = param_1 + lVar12 * 0x10;
      plVar2 = (long *)(*param_2 + lVar18);
      lVar24 = plVar2[1];
      lVar23 = *plVar2;
      lVar26 = plVar2[3];
      lVar25 = plVar2[2];
      lVar28 = plVar2[5];
      lVar27 = plVar2[4];
      lVar30 = plVar2[7];
      lVar29 = plVar2[6];
      lVar32 = plVar2[9];
      lVar31 = plVar2[8];
      lVar33 = plVar2[10];
      plVar11[1] = (long)pplStack_98;
      *plVar11 = (long)local_a0;
      plVar11[2] = lVar8;
      *(undefined4 *)(plVar11 + 3) = uVar21;
      plVar11[5] = lVar24;
      plVar11[4] = lVar23;
      plVar11[7] = lVar26;
      plVar11[6] = lVar25;
      plVar11[9] = lVar28;
      plVar11[8] = lVar27;
      plVar11[0xb] = lVar30;
      plVar11[10] = lVar29;
      plVar11[0xd] = lVar32;
      plVar11[0xc] = lVar31;
      plVar11[0xe] = lVar33;
      *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x100) = uVar20;
      if (param_2[10] != param_2[9]) {
        *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x108) =
             *(undefined4 *)(param_2[9] + uVar13 * 4);
      }
      if (param_2[0xd] == param_2[0xc]) {
        *(undefined4 *)((long)param_1 + lVar12 * 0x54 + 0x160) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x148) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x140) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x158) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x150) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x128) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x120) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x138) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x130) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x118) = 0;
        *(undefined8 *)((long)param_1 + lVar12 * 0x54 + 0x110) = 0;
        lVar8 = param_2[0xf];
        if (param_2[0x10] == lVar8) goto LAB_008888b8;
LAB_00888888:
        uVar21 = *(undefined4 *)(lVar8 + uVar13 * 4);
      }
      else {
        plVar11 = (long *)(param_2[0xc] + lVar16);
        pvVar9 = (void *)plVar11[-1];
        sVar15 = *plVar11 - (long)pvVar9;
        if (sVar15 != 0) {
          memmove((void *)((long)param_1 + lVar12 * 0x54 + 0x110),pvVar9,sVar15);
        }
        lVar8 = param_2[0xf];
        if (param_2[0x10] != lVar8) goto LAB_00888888;
LAB_008888b8:
        uVar21 = 0xc0000000;
      }
      *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x1b8) = uVar21;
      if (param_2[0x13] == param_2[0x12]) {
        if ((char)param_2[0x15] != '\0') {
          local_90 = (long **)(ulong)*(byte *)(param_3[1] + lVar19);
          local_a0 = (long **)CONCAT44(local_a0._4_4_,1);
          local_b0 = (long *)(ulong)((byte *)(param_3[1] + lVar19))[8];
          local_c0[0] = (long *)CONCAT44(local_c0[0]._4_4_,1);
                    /* try { // try from 00888924 to 0088893f has its CatchHandler @ 00888d68 */
          FUN_0088902c(&local_c8,&local_a0,local_c0,0x800000004ff00);
          plVar11 = local_b0;
          if (((((uint)local_c0[0] & 0xfffffffe) == 4) && (local_b0 != (long *)0x0)) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar8 == 1)) {
            if (plVar11[2] != 1) {
                    /* try { // try from 00888984 to 0088898b has its CatchHandler @ 00888d28 */
              (**(code **)(*plVar11 + 0x10))(plVar11);
              lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 2);
              if (lVar8 != 1) goto LAB_008889b0;
            }
            (**(code **)(*plVar11 + 8))(plVar11);
          }
LAB_008889b0:
          pplVar14 = local_90;
          if (((((uint)local_a0 & 0xfffffffe) == 4) && (local_90 != (long **)0x0)) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar8 == 1)) {
            if (pplVar14[2] != (long *)0x1) {
                    /* try { // try from 008889f4 to 008889fb has its CatchHandler @ 00888d24 */
              (**(code **)((long)*pplVar14 + 0x10))(pplVar14);
              lVar8 = FUN_0192a880(0xffffffffffffffff,pplVar14 + 2);
              if (lVar8 != 1) goto LAB_00888a20;
            }
            (**(code **)((long)*pplVar14 + 8))(pplVar14);
          }
LAB_00888a20:
                    /* try { // try from 00888a20 to 00888a33 has its CatchHandler @ 00888d60 */
          FUN_014f6438(local_c0,param_2 + 0x16,0,&local_c8);
          local_a0 = (long **)0xfffffffffffffffe;
                    /* try { // try from 00888a3c to 00888a53 has its CatchHandler @ 00888d58 */
          FUN_015118c0(&local_150,local_c0,&local_a0,1,0);
                    /* try { // try from 00888a54 to 00888a5b has its CatchHandler @ 00888e5c */
          pvVar9 = (void *)FUN_01540a48(&local_150);
          plVar11 = local_150;
          if ((*(ushort *)((long)local_150 + 0xb5) >> 0xb & 1) == 0) {
            uVar10 = local_150[9];
            if ((long)uVar10 < 1) {
              lVar8 = FUN_0183cf00(0,uVar10,0);
              if (5 < (ulong)plVar11[9]) goto LAB_00888cb8;
LAB_00888a8c:
              plVar11 = plVar11 + 10;
            }
            else {
              lVar8 = 0;
              if (uVar10 < 6) goto LAB_00888a8c;
LAB_00888cb8:
              plVar11 = (long *)plVar11[10];
            }
            pplVar14 = (long **)plVar11[lVar8];
            local_a0 = (long **)0x0;
            pplStack_98 = (long **)0x0;
            local_90 = (long **)0x0;
            if (pplVar14 != (long **)0x0) {
LAB_00888aa0:
              local_90 = (long **)0x0;
              pplStack_98 = (long **)0x0;
              local_a0 = (long **)0x0;
              if ((long)pplVar14 < 0) {
                    /* try { // try from 00888d14 to 00888d1b has its CatchHandler @ 00888d38 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_a0);
              }
              sVar15 = (long)pplVar14 << 2;
                    /* try { // try from 00888aa8 to 00888aaf has its CatchHandler @ 00888d54 */
              local_a0 = (long **)FUN_0068b3fc(sVar15);
              pplVar14 = (long **)((long)local_a0 + (long)pplVar14 * 4);
              pplStack_98 = local_a0;
              local_90 = pplVar14;
              memcpy(local_a0,pvVar9,sVar15);
              pplStack_98 = pplVar14;
            }
          }
          else {
                    /* try { // try from 00888c80 to 00888cab has its CatchHandler @ 00888d20 */
            pplVar14 = (long **)(**(code **)(*local_150 + 0x30))(local_150,0);
            local_a0 = (long **)0x0;
            pplStack_98 = (long **)0x0;
            local_90 = (long **)0x0;
            if (pplVar14 != (long **)0x0) goto LAB_00888aa0;
            pplVar14 = (long **)0x0;
          }
          pvVar9 = (void *)param_1[lVar12 * 3 + 0x38];
          if (pvVar9 != (void *)0x0) {
            param_1[lVar12 * 3 + 0x39] = pvVar9;
            free(pvVar9);
            param_1[lVar12 * 3 + 0x38] = 0;
            param_1[lVar12 * 3 + 0x39] = 0;
            param_1[lVar12 * 3 + 0x3a] = 0;
            pplVar14 = pplStack_98;
          }
          param_1[lVar12 * 3 + 0x38] = local_a0;
          puVar7 = PTR_DAT_01999a68;
          param_1[lVar12 * 3 + 0x39] = pplVar14;
          param_1[lVar12 * 3 + 0x3a] = local_90;
          if ((local_150 != (long *)puVar7) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,local_150 + 1), lVar8 == 1)) {
            if (local_150[2] != 1) {
                    /* try { // try from 00888b60 to 00888b63 has its CatchHandler @ 00888d34 */
              (**(code **)(*local_150 + 0x10))();
              lVar8 = FUN_0192a880(0xffffffffffffffff,local_150 + 2);
              if (lVar8 != 1) goto LAB_00888b90;
            }
            if (local_150 != (long *)0x0) {
              (**(code **)(*local_150 + 8))();
            }
          }
LAB_00888b90:
          if ((local_c0[0] != (long *)puVar7) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,local_c0[0] + 1), lVar8 == 1)) {
            if (local_c0[0][2] != 1) {
                    /* try { // try from 00888bd0 to 00888bd3 has its CatchHandler @ 00888d30 */
              (**(code **)(*local_c0[0] + 0x10))();
              lVar8 = FUN_0192a880(0xffffffffffffffff,local_c0[0] + 2);
              if (lVar8 != 1) goto LAB_00888c00;
            }
            if (local_c0[0] != (long *)0x0) {
              (**(code **)(*local_c0[0] + 8))();
            }
          }
LAB_00888c00:
          if (((undefined *)CONCAT44(local_c8._4_4_,(undefined4)local_c8) != puVar7) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,
                                   (undefined *)CONCAT44(local_c8._4_4_,(undefined4)local_c8) + 8),
             lVar8 == 1)) {
            if (*(long *)(CONCAT44(local_c8._4_4_,(undefined4)local_c8) + 0x10) != 1) {
                    /* try { // try from 00888c44 to 00888c47 has its CatchHandler @ 00888d2c */
              (**(code **)(*(long *)CONCAT44(local_c8._4_4_,(undefined4)local_c8) + 0x10))();
              lVar8 = FUN_0192a880(0xffffffffffffffff,
                                   CONCAT44(local_c8._4_4_,(undefined4)local_c8) + 0x10);
              if (lVar8 != 1) goto LAB_008886fc;
            }
            if ((long *)CONCAT44(local_c8._4_4_,(undefined4)local_c8) != (long *)0x0) {
              (**(code **)(*(long *)CONCAT44(local_c8._4_4_,(undefined4)local_c8) + 8))();
            }
          }
        }
      }
      else {
        if ((char)param_2[0x15] != '\0') {
                    /* try { // try from 00888cf8 to 00888d13 has its CatchHandler @ 00888ff0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,
                       "(outStruct_m._landmark_visibility_prediction.size() == 0 || outStruct_m._encoder_visibility_prediction == at::nullopt)"
                       ,
                       "Can not have both regressor visibility prediction and encoder visibility prediction turned on"
                       ,0x5d);
        }
        puVar1 = (undefined8 *)(param_2[0x12] + lVar16);
        if (puVar1 + -1 != param_1 + lVar12 * 3 + 0x38) {
                    /* try { // try from 008888f4 to 008888f7 has its CatchHandler @ 00888fe4 */
          FUN_006e18bc(param_1 + lVar12 * 3 + 0x38,puVar1[-1],*puVar1);
        }
      }
LAB_008886fc:
      uVar13 = uVar13 + 1;
      lVar17 = lVar17 + 0x40;
      lVar16 = lVar16 + 0x18;
      lVar19 = lVar19 + 0x28;
      lVar18 = lVar18 + 0x58;
    } while (uVar13 < *param_3);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0088902c  FUN_0088902c  size=384

void FUN_0088902c(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ushort uVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_40 [16];
  long *local_28;
  
  FUN_01833ba0(auStack_40,0x7800000000);
  uVar8 = param_4 & 0xdfffffffffffff;
  uVar4 = (ushort)(uVar8 >> 0x30);
  uVar10 = 0;
  uVar9 = 0;
  uVar7 = 0;
  if ((uVar8 >> 0x30 & 8) != 0) {
    uVar7 = (uint)(param_4 >> 0x10) & 0xffff;
  }
  if ((uVar4 >> 3 & 1) != 0) {
    if (0x12 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008891a8 to 008891ab has its CatchHandler @ 00889238 */
      FUN_018402e8();
    }
    uVar9 = (uVar7 & 0xff) << 8;
    uVar10 = 1;
  }
  uVar7 = (uint)uVar4;
  uVar1 = 0;
  if ((uVar8 >> 0x30 & 0x10) != 0) {
    uVar1 = param_4 >> 0x18 & 0xff00;
  }
  bVar5 = (param_4 & 0x4000000000000) != 0;
  uVar2 = 0;
  if (bVar5) {
    uVar2 = uVar8 << 8 & 0xff00;
  }
  uVar3 = 0;
  if (bVar5) {
    uVar3 = uVar8 << 8 & 0xff0000;
  }
  uVar8 = 0;
  if ((param_4 & 0x40000000000000) != 0) {
    uVar8 = param_4 >> 0x29 & 0x100;
  }
                    /* try { // try from 008890e8 to 008890f7 has its CatchHandler @ 00889238 */
  FUN_01528f24(&local_28,param_2,param_3,uVar9 | uVar10,uVar1 | (uVar7 & 0x10) >> 4,
               uVar2 | (uVar7 & 4) >> 2 | uVar3,uVar8 | (uVar7 & 0x40) >> 6);
                    /* try { // try from 00889104 to 00889113 has its CatchHandler @ 008891b0 */
  FUN_0086a10c(param_1,&local_28,((param_4 ^ 0xffffffffffffffff) & 0x21000000000000) == 0,1);
  if ((local_28 != (long *)PTR_DAT_01999a68) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar6 == 1)) {
    if (local_28[2] != 1) {
                    /* try { // try from 0088915c to 0088915f has its CatchHandler @ 008891ac */
      (**(code **)(*local_28 + 0x10))();
      lVar6 = FUN_0192a880(0xffffffffffffffff,local_28 + 2);
      if (lVar6 != 1) goto LAB_0088918c;
    }
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
LAB_0088918c:
  FUN_01833c0c(auStack_40);
  return;
}


// ==== 0088bc50  FUN_0088bc50  size=428

void FUN_0088bc50(undefined8 *param_1)

{
  undefined8 *puVar1;
  float fVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar3 = puVar9[6];
      uVar10 = puVar9[1];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        lVar7 = lVar6;
        uVar13 = uVar12;
        if (0 < (long)uVar12) {
          do {
            uVar13 = uVar13 - 1;
            *(float *)(*(long *)*param_1 + lVar7) =
                 *(float *)(*(long *)*param_1 + lVar7) / *(float *)param_1[1];
            lVar7 = lVar7 + 4;
          } while (uVar13 != 0);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar7 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar11 = (uVar12 + lVar4) * 4;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 4;
            fVar2 = *(float *)param_1[1];
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar11);
            uVar15 = puVar1[1];
            uVar14 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar11);
            puVar1[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) / fVar2,(float)uVar15 / fVar2);
            *puVar1 = CONCAT44((float)((ulong)uVar14 >> 0x20) / fVar2,(float)uVar14 / fVar2);
            lVar11 = lVar11 + 0x10;
          } while ((long)uVar13 < lVar7);
        }
        for (; lVar7 < (long)uVar10; lVar7 = lVar7 + 1) {
          *(float *)(*(long *)*param_1 + lVar6 + lVar7 * 4) =
               *(float *)(*(long *)*param_1 + lVar6 + lVar7 * 4) / *(float *)param_1[1];
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + 0x10;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar4 = lVar4 + 4;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          lVar11 = lVar7 * 4;
          lVar7 = lVar7 + 1;
          *(float *)(*(long *)*param_1 + lVar4 + lVar11) =
               *(float *)(*(long *)*param_1 + lVar4 + lVar11) / *(float *)param_1[1];
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 0088bdfc  FUN_0088bdfc  size=364

void FUN_0088bdfc(float *param_1,float *param_2)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = param_2[4];
  fVar8 = *param_2;
  fVar6 = fVar8 + fVar7 + param_2[8];
  if (0.0 < fVar6) {
    fVar6 = SQRT(fVar6 + 1.0);
    param_1[3] = fVar6 * 0.5;
    fVar6 = 0.5 / fVar6;
    *param_1 = fVar6 * (param_2[5] - param_2[7]);
    param_1[1] = fVar6 * (param_2[6] - param_2[2]);
    param_1[2] = fVar6 * (param_2[1] - param_2[3]);
    return;
  }
  lVar1 = 3;
  if (fVar7 <= fVar8) {
    lVar1 = 0;
  }
  uVar2 = 2;
  if (param_2[8] <= param_2[lVar1 + (ulong)(fVar8 < fVar7)]) {
    uVar2 = (ulong)(fVar8 < fVar7);
  }
  uVar3 = ((int)uVar2 + 1U) % 3;
  uVar4 = (ulong)uVar3;
  uVar5 = (ulong)((uVar3 + 1) % 3);
  lVar1 = uVar4 + (ulong)uVar3 * 2;
  fVar6 = SQRT(((param_2[uVar2 * 4] - param_2[uVar4 * 4]) - param_2[uVar5 * 4]) + 1.0);
  param_1[uVar2] = fVar6 * 0.5;
  fVar6 = 0.5 / fVar6;
  param_1[3] = (param_2[lVar1 + uVar5] - param_2[uVar5 * 3 + uVar4]) * fVar6;
  param_1[uVar4] = fVar6 * (param_2[uVar2 * 3 + uVar4] + param_2[lVar1 + uVar2]);
  param_1[uVar5] = fVar6 * (param_2[uVar2 * 3 + uVar5] + param_2[uVar5 * 3 + uVar2]);
  return;
}


// ==== 0089dea4  FUN_0089dea4  size=2604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089dea4(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong local_180;
  undefined8 uStack_178;
  char *local_170;
  char local_160 [8];
  long *local_158;
  byte local_150;
  char local_14f [8];
  undefined2 local_147;
  undefined1 local_145;
  void *local_140;
  char local_138 [8];
  long *local_130;
  byte local_128;
  char local_127 [8];
  undefined7 uStack_11f;
  char cStack_118;
  undefined1 uStack_117;
  undefined6 uStack_116;
  char local_110 [8];
  long *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char *local_f0;
  char local_e0 [8];
  long *local_d8;
  byte local_d0;
  char local_cf [6];
  char acStack_c9 [2];
  char acStack_c7 [6];
  undefined1 local_c1;
  void *local_c0;
  char local_b8 [8];
  long *local_b0;
  byte local_a8;
  undefined7 local_a7;
  char cStack_a0;
  undefined3 uStack_9f;
  undefined1 local_9c;
  void *local_98;
  char local_90 [8];
  long *local_88;
  long *local_80;
  uint local_78;
  long *local_70;
  uint local_68;
  long *local_60;
  long *local_58;
  uint local_50;
  long *local_48;
  uint local_40;
  long *local_38;
  
  *(undefined8 *)((long)param_1 + 0xa1) = 0;
  *(undefined8 *)((long)param_1 + 0x99) = 0;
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
                    /* try { // try from 0089ded8 to 0089dee7 has its CatchHandler @ 0089ed68 */
  FUN_00886650(&local_58,"joint_angles");
                    /* try { // try from 0089def0 to 0089def7 has its CatchHandler @ 0089ed60 */
  puVar6 = (undefined8 *)FUN_00887be0(*param_2 + 0x18,&local_58);
  local_40 = *(uint *)(puVar6 + 1);
  if (local_40 == 1) {
    local_48 = (long *)*puVar6;
    if (local_48 != (long *)PTR_DAT_01999a68) {
      FUN_0192a880(1,local_48 + 1);
      goto LAB_0089df3c;
    }
  }
  else {
    local_48 = (long *)*puVar6;
LAB_0089df3c:
    if ((local_40 < 0x19) && ((1 << (ulong)(local_40 & 0x1f) & 0x1f67ed4U) != 0)) {
      if ((local_48 == (long *)PTR_DAT_01999a68) || (local_48 == (long *)0x0)) goto LAB_0089e8c0;
      FUN_0192a880(1,local_48 + 1);
    }
    if (local_40 != 1) {
LAB_0089e8c0:
                    /* try { // try from 0089e8c0 to 0089e8c7 has its CatchHandler @ 0089ef50 */
                    /* WARNING: Subroutine does not return */
      FUN_01564b8c(&local_48);
    }
  }
  local_38 = local_48;
  local_48 = (long *)0x0;
  local_40 = 0;
                    /* try { // try from 0089df9c to 0089dfab has its CatchHandler @ 0089ed58 */
  FUN_00886650(&local_80,"wrist_xfs");
                    /* try { // try from 0089dfb4 to 0089dfbb has its CatchHandler @ 0089ed50 */
  puVar6 = (undefined8 *)FUN_00887be0(*param_2 + 0x18,&local_80);
  local_68 = *(uint *)(puVar6 + 1);
  if (local_68 == 1) {
    local_70 = (long *)*puVar6;
    if (local_70 != (long *)PTR_DAT_01999a68) {
      FUN_0192a880(1,local_70 + 1);
      goto LAB_0089e000;
    }
  }
  else {
    local_70 = (long *)*puVar6;
LAB_0089e000:
    if ((local_68 < 0x19) && ((1 << (ulong)(local_68 & 0x1f) & 0x1f67ed4U) != 0)) {
      if ((local_70 == (long *)PTR_DAT_01999a68) || (local_70 == (long *)0x0)) goto LAB_0089e8c8;
      FUN_0192a880(1,local_70 + 1);
    }
    if (local_68 != 1) {
LAB_0089e8c8:
                    /* try { // try from 0089e8c8 to 0089e8cf has its CatchHandler @ 0089ed70 */
                    /* WARNING: Subroutine does not return */
      FUN_01564b8c(&local_70);
    }
  }
  local_60 = local_70;
  local_70 = (long *)0x0;
  local_68 = 0;
  local_a8 = 0x16;
  local_a7 = (undefined7)s_skel_scales_0037ccd4._0_8_;
  _cStack_a0 = CONCAT31(0x73656c,SUB81(s_skel_scales_0037ccd4._0_8_,7));
  local_9c = 0;
                    /* try { // try from 0089e08c to 0089e09b has its CatchHandler @ 0089ecb8 */
  FUN_0089f25c(local_90,param_2,&local_a8);
  local_d0 = 0x1c;
  local_cf[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x16];
  local_cf[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x17];
  local_cf[2] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x18];
  local_cf[3] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x19];
  local_cf[4] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1a];
  local_cf[5] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1b];
  acStack_c9[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1c];
  acStack_c9[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1d];
  acStack_c7[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1e];
  acStack_c7[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1f];
  acStack_c7[2] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x20];
  acStack_c7[3] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x21];
  acStack_c7[4] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x22];
  acStack_c7[5] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x23];
  local_c1 = 0;
                    /* try { // try from 0089e0c0 to 0089e0cf has its CatchHandler @ 0089ec18 */
  FUN_0089f25c(local_b8,param_2,&local_d0);
                    /* try { // try from 0089e0d0 to 0089e0d7 has its CatchHandler @ 0089eb88 */
  local_f0 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_landmark_uncertainty_sigmas_0037e59e._0_8_;
  uVar2 = CONCAT35(s_landmark_uncertainty_sigmas_0037e59e._16_3_,
                   s_landmark_uncertainty_sigmas_0037e59e._11_5_);
  uVar1 = CONCAT53(s_landmark_uncertainty_sigmas_0037e59e._11_5_,
                   s_landmark_uncertainty_sigmas_0037e59e._8_3_);
  uStack_f8 = _UNK_0040f368;
  local_100 = _DAT_0040f360;
  *(undefined8 *)(local_f0 + 0x13) = s_landmark_uncertainty_sigmas_0037e59e._19_8_;
  *(undefined8 *)(local_f0 + 0xb) = uVar2;
  *(undefined8 *)(local_f0 + 8) = uVar1;
  *(undefined8 *)local_f0 = uVar3;
  local_f0[0x1b] = '\0';
                    /* try { // try from 0089e104 to 0089e113 has its CatchHandler @ 0089eb70 */
  FUN_0089f25c(local_e0,param_2,&local_100);
  local_128 = 0x20;
  uStack_117 = 0;
  uStack_11f = (undefined7)s_pinch_prediction_0038f236._8_8_;
  cStack_118 = SUB81(s_pinch_prediction_0038f236._8_8_,7);
  local_127[0] = s_pinch_prediction_0038f236[0];
  local_127[1] = s_pinch_prediction_0038f236[1];
  local_127[2] = s_pinch_prediction_0038f236[2];
  local_127[3] = s_pinch_prediction_0038f236[3];
  local_127[4] = s_pinch_prediction_0038f236[4];
  local_127[5] = s_pinch_prediction_0038f236[5];
  local_127[6] = s_pinch_prediction_0038f236[6];
  local_127[7] = s_pinch_prediction_0038f236[7];
                    /* try { // try from 0089e130 to 0089e13f has its CatchHandler @ 0089ead0 */
  FUN_0089f25c(local_110,param_2,&local_128);
  local_150 = 0x14;
  local_147 = 0x7974;
  local_14f[0] = s_visibility_0036f5ef[0];
  local_14f[1] = s_visibility_0036f5ef[1];
  local_14f[2] = s_visibility_0036f5ef[2];
  local_14f[3] = s_visibility_0036f5ef[3];
  local_14f[4] = s_visibility_0036f5ef[4];
  local_14f[5] = s_visibility_0036f5ef[5];
  local_14f[6] = s_visibility_0036f5ef[6];
  local_14f[7] = s_visibility_0036f5ef[7];
  local_145 = 0;
                    /* try { // try from 0089e164 to 0089e173 has its CatchHandler @ 0089ea30 */
  FUN_0089f25c(local_138,param_2,&local_150);
                    /* try { // try from 0089e174 to 0089e17b has its CatchHandler @ 0089e9a4 */
  local_170 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_encoder_visibility_prediction_0038f218._0_8_;
  uVar2 = CONCAT53(s_encoder_visibility_prediction_0038f218._16_5_,
                   s_encoder_visibility_prediction_0038f218._13_3_);
  uVar1 = CONCAT35(s_encoder_visibility_prediction_0038f218._13_3_,
                   s_encoder_visibility_prediction_0038f218._8_5_);
  uStack_178 = _UNK_004152a8;
  local_180 = _DAT_004152a0;
  *(undefined8 *)(local_170 + 0x15) = s_encoder_visibility_prediction_0038f218._21_8_;
  *(undefined8 *)(local_170 + 0xd) = uVar2;
  *(undefined8 *)(local_170 + 8) = uVar1;
  *(undefined8 *)local_170 = uVar3;
  local_170[0x1d] = '\0';
                    /* try { // try from 0089e1a8 to 0089e1bb has its CatchHandler @ 0089e98c */
  FUN_0089f25c(local_160,param_2,&local_180);
                    /* try { // try from 0089e1bc to 0089e1e3 has its CatchHandler @ 0089e900 */
  FUN_0089b690(param_1,&local_38,&local_60,local_90,local_b8,local_e0,local_110,local_138,local_160)
  ;
  if (((local_160[0] != '\0') && (local_158 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar7 == 1)) {
    if (local_158[2] != 1) {
                    /* try { // try from 0089e234 to 0089e237 has its CatchHandler @ 0089e8e4 */
      (**(code **)(*local_158 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_158 + 2);
      if (lVar7 != 1) goto LAB_0089e264;
    }
    if (local_158 != (long *)0x0) {
      (**(code **)(*local_158 + 8))();
    }
  }
LAB_0089e264:
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  if (((local_138[0] != '\0') && (local_130 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar7 == 1)) {
    if (local_130[2] != 1) {
                    /* try { // try from 0089e2c4 to 0089e2c7 has its CatchHandler @ 0089e8e0 */
      (**(code **)(*local_130 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_130 + 2);
      if (lVar7 != 1) goto LAB_0089e2f4;
    }
    if (local_130 != (long *)0x0) {
      (**(code **)(*local_130 + 8))();
    }
  }
LAB_0089e2f4:
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  if (((local_110[0] != '\0') && (local_108 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar7 == 1)) {
    if (local_108[2] != 1) {
                    /* try { // try from 0089e354 to 0089e357 has its CatchHandler @ 0089e8dc */
      (**(code **)(*local_108 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_108 + 2);
      if (lVar7 != 1) goto LAB_0089e384;
    }
    if (local_108 != (long *)0x0) {
      (**(code **)(*local_108 + 8))();
    }
  }
LAB_0089e384:
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT62(uStack_116,CONCAT11(uStack_117,cStack_118)));
  }
  if (((local_e0[0] != '\0') && (local_d8 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar7 == 1)) {
    if (local_d8[2] != 1) {
                    /* try { // try from 0089e3e4 to 0089e3e7 has its CatchHandler @ 0089e8d8 */
      (**(code **)(*local_d8 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_d8 + 2);
      if (lVar7 != 1) goto LAB_0089e414;
    }
    if (local_d8 != (long *)0x0) {
      (**(code **)(*local_d8 + 8))();
    }
  }
LAB_0089e414:
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if (((local_b8[0] != '\0') && (local_b0 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar7 == 1)) {
    if (local_b0[2] != 1) {
                    /* try { // try from 0089e474 to 0089e477 has its CatchHandler @ 0089e8d4 */
      (**(code **)(*local_b0 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_b0 + 2);
      if (lVar7 != 1) goto LAB_0089e4a4;
    }
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 8))();
    }
  }
LAB_0089e4a4:
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if (((local_90[0] != '\0') && (local_88 != (long *)PTR_DAT_01999a68)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar7 == 1)) {
    if (local_88[2] != 1) {
                    /* try { // try from 0089e504 to 0089e507 has its CatchHandler @ 0089e8d0 */
      (**(code **)(*local_88 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_88 + 2);
      if (lVar7 != 1) goto LAB_0089e534;
    }
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 8))();
    }
  }
LAB_0089e534:
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  puVar4 = PTR_DAT_01999a68;
  if ((local_60 != (long *)PTR_DAT_01999a68) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar7 == 1)) {
    if (local_60[2] != 1) {
                    /* try { // try from 0089e58c to 0089e58f has its CatchHandler @ 0089e8fc */
      (**(code **)(*local_60 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_60 + 2);
      if (lVar7 != 1) goto LAB_0089e5bc;
    }
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
  }
LAB_0089e5bc:
  plVar5 = local_70;
  if ((local_68 < 0x19) &&
     (((((1 << (ulong)(local_68 & 0x1f) & 0x1f67ed4U) != 0 || (local_68 == 1)) &&
       (local_70 != (long *)puVar4)) &&
      (lVar7 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar7 == 1)))) {
    if (plVar5[2] == 1) {
      if (plVar5 != (long *)0x0) {
LAB_0089e640:
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
    else {
                    /* try { // try from 0089e620 to 0089e627 has its CatchHandler @ 0089e8f4 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 != (long *)0x0) && (lVar7 == 1)) goto LAB_0089e640;
    }
  }
  if ((((local_78 < 0x19) &&
       (((1 << (ulong)(local_78 & 0x1f) & 0x1f67ed4U) != 0 || (local_78 == 1)))) &&
      (local_80 != (long *)puVar4)) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar7 == 1)) {
    if (local_80[2] == 1) {
      if (local_80 != (long *)0x0) {
LAB_0089e6d4:
        (**(code **)(*local_80 + 8))(local_80);
      }
    }
    else {
                    /* try { // try from 0089e6b4 to 0089e6bb has its CatchHandler @ 0089e8f0 */
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_80 + 2);
      if ((local_80 != (long *)0x0) && (lVar7 == 1)) goto LAB_0089e6d4;
    }
  }
  if ((local_38 != (long *)puVar4) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar7 == 1)) {
    if (local_38[2] != 1) {
                    /* try { // try from 0089e724 to 0089e727 has its CatchHandler @ 0089e8f8 */
      (**(code **)(*local_38 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_38 + 2);
      if (lVar7 != 1) goto LAB_0089e754;
    }
    if (local_38 != (long *)0x0) {
      (**(code **)(*local_38 + 8))();
    }
  }
LAB_0089e754:
  plVar5 = local_48;
  if (((local_40 < 0x19) &&
      ((((1 << (ulong)(local_40 & 0x1f) & 0x1f67ed4U) != 0 || (local_40 == 1)) &&
       (local_48 != (long *)puVar4)))) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar7 == 1)) {
    if (plVar5[2] == 1) {
      if (plVar5 == (long *)0x0) goto LAB_0089e7e8;
    }
    else {
                    /* try { // try from 0089e7b8 to 0089e7bf has its CatchHandler @ 0089e8ec */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar5 + 2);
      if ((plVar5 == (long *)0x0) || (lVar7 != 1)) goto LAB_0089e7e8;
    }
    (**(code **)(*plVar5 + 8))(plVar5);
  }
LAB_0089e7e8:
  if (((local_50 < 0x19) && (((1 << (ulong)(local_50 & 0x1f) & 0x1f67ed4U) != 0 || (local_50 == 1)))
      ) && ((local_58 != (long *)puVar4 &&
            (lVar7 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar7 == 1)))) {
    if (local_58[2] == 1) {
      if (local_58 == (long *)0x0) {
        return;
      }
    }
    else {
                    /* try { // try from 0089e84c to 0089e853 has its CatchHandler @ 0089e8e8 */
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_58 + 2);
      if (local_58 == (long *)0x0) {
        return;
      }
      if (lVar7 != 1) {
        return;
      }
    }
    (**(code **)(*local_58 + 8))(local_58);
  }
  return;
}


// ==== 0089f25c  FUN_0089f25c  size=564

void FUN_0089f25c(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  char cVar8;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  long *local_70;
  uint local_68;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long *local_38;
  
  FUN_01911874(&local_88,param_3);
  local_50 = local_78;
  uStack_58 = uStack_80;
  local_60 = local_88;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = (void *)0x0;
                    /* try { // try from 0089f29c to 0089f2a7 has its CatchHandler @ 0089f498 */
  FUN_0155f3d0(&local_38,&local_60);
  plVar3 = local_38;
  puVar2 = PTR_DAT_01999a68;
  local_68 = 10;
  local_38 = (long *)0x0;
  local_70 = (long *)PTR_DAT_01999a68;
  if (plVar3 != (long *)0x0) {
    local_70 = plVar3;
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  lVar7 = *param_2;
                    /* try { // try from 0089f2e4 to 0089f2eb has its CatchHandler @ 0089f494 */
  lVar4 = FUN_00887ce8(lVar7 + 0x18,&local_70);
  uVar6 = (ulong)(lVar4 * -0x61c8864680b583eb) >> ((long)*(char *)(lVar7 + 0x28) & 0x3fU);
  if (-1 < *(char *)(*(long *)(lVar7 + 0x18) + uVar6 * 0x38 + 0x10)) {
    cVar8 = '\0';
    lVar4 = *(long *)(lVar7 + 0x18) + uVar6 * 0x38;
    do {
      if ((local_68 == 1) && (*(int *)(lVar4 + 0x20) == 1)) {
                    /* try { // try from 0089f344 to 0089f357 has its CatchHandler @ 0089f4b0 */
        uVar6 = FUN_0155f02c(&local_70);
      }
      else {
        uVar6 = FUN_0155eff0(&local_70,lVar4 + 0x18);
      }
      if ((uVar6 & 1) != 0) goto LAB_0089f378;
      pcVar1 = (char *)(lVar4 + 0x48);
      cVar8 = cVar8 + '\x01';
      lVar4 = lVar4 + 0x38;
    } while (cVar8 <= *pcVar1);
  }
  lVar4 = *(long *)(lVar7 + 0x40);
LAB_0089f378:
  plVar3 = local_70;
  if ((local_68 < 0x19) &&
     (((((1 << (ulong)(local_68 & 0x1f) & 0x1f67ed4U) != 0 || (local_68 == 1)) &&
       (local_70 != (long *)puVar2)) &&
      (lVar7 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar7 == 1)))) {
    if (plVar3[2] == 1) {
      if (plVar3 == (long *)0x0) goto LAB_0089f40c;
    }
    else {
                    /* try { // try from 0089f3dc to 0089f3e3 has its CatchHandler @ 0089f490 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar3 + 2);
      if ((plVar3 == (long *)0x0) || (lVar7 != 1)) goto LAB_0089f40c;
    }
    (**(code **)(*plVar3 + 8))(plVar3);
  }
LAB_0089f40c:
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((lVar4 == *(long *)(*param_2 + 0x40)) || (*(int *)(lVar4 + 0x30) == 0)) {
    *param_1 = 0;
  }
  else {
    if (*(int *)(lVar4 + 0x30) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_01564b8c();
    }
    *param_1 = 1;
    puVar5 = *(undefined **)(lVar4 + 0x28);
    *(undefined **)(param_1 + 8) = puVar5;
    if (puVar5 != puVar2) {
      FUN_0192a880(1,puVar5 + 8);
    }
  }
  return;
}


// ==== 008a03e4  FUN_008a03e4  size=252

void FUN_008a03e4(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_008a03e4(param_1,*param_2);
  FUN_008a03e4(param_1,param_2[1]);
  uVar1 = *(uint *)(param_2 + 8);
  if (((uVar1 < 0x19) &&
      ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
       (plVar3 = (long *)param_2[7], plVar3 != (long *)PTR_DAT_01999a68)))) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 1)) {
    if (plVar3[2] == 1) {
      if (plVar3 == (long *)0x0) goto LAB_008a04b4;
    }
    else {
                    /* try { // try from 008a0484 to 008a048b has its CatchHandler @ 008a04e0 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 2);
      if ((plVar3 == (long *)0x0) || (lVar2 != 1)) goto LAB_008a04b4;
    }
    (**(code **)(*plVar3 + 8))(plVar3);
  }
LAB_008a04b4:
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return;
}


// ==== 008a04e4  FUN_008a04e4  size=212

undefined1  [16]
FUN_008a04e4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined8 *local_50;
  long *plStack_48;
  undefined1 local_40;
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_38,param_2);
  puVar3 = (undefined8 *)*puVar1;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x48);
    local_40 = 0;
    local_50 = puVar3;
    plStack_48 = param_1 + 1;
                    /* try { // try from 008a053c to 008a053f has its CatchHandler @ 008a05b8 */
    FUN_01911874(puVar3 + 4,*param_4);
    puVar3[7] = 0;
    *(undefined4 *)(puVar3 + 8) = 0;
    local_40 = 1;
    *local_50 = 0;
    local_50[1] = 0;
    local_50[2] = local_38;
    *puVar1 = local_50;
    puVar3 = local_50;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    puVar3 = local_50;
    param_1[2] = param_1[2] + 1;
    local_50 = (undefined8 *)0x0;
    FUN_008a05cc(&local_50);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  auVar4._8_8_ = uVar2;
  auVar4._0_8_ = puVar3;
  return auVar4;
}


// ==== 008a05cc  FUN_008a05cc  size=240

void FUN_008a05cc(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  void *__ptr;
  long *plVar3;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\0') goto LAB_008a06a0;
  uVar1 = *(uint *)((long)__ptr + 0x40);
  if (((uVar1 < 0x19) &&
      ((((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)) &&
       (plVar3 = *(long **)((long)__ptr + 0x38), plVar3 != (long *)PTR_DAT_01999a68)))) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 1)) {
    if (plVar3[2] == 1) {
      if (plVar3 != (long *)0x0) {
LAB_008a0680:
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    else {
                    /* try { // try from 008a0660 to 008a0667 has its CatchHandler @ 008a06bc */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 2);
      if ((plVar3 != (long *)0x0) && (lVar2 == 1)) goto LAB_008a0680;
    }
  }
  if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
    free(*(void **)((long)__ptr + 0x30));
  }
LAB_008a06a0:
  free(__ptr);
  return;
}


// ==== 008a357c  FUN_008a357c  size=144

void FUN_008a357c(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[0xd];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[0xe] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)__ptr[10];
    if (pvVar1 != (void *)0x0) {
      __ptr[0xb] = pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)__ptr[7];
    if (pvVar1 != (void *)0x0) {
      __ptr[8] = pvVar1;
      free(pvVar1);
    }
    if ((*(byte *)(__ptr + 4) & 1) != 0) {
      free((void *)__ptr[6]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 008a360c  FUN_008a360c  size=232

void FUN_008a360c(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  *param_1 = (long)(PTR_DAT_0199a258 + 0x10);
  if (param_1[0x141] != 0) {
    __ptr = (undefined8 *)param_1[0x140];
    while (__ptr != (undefined8 *)0x0) {
      pvVar1 = (void *)__ptr[0xd];
      pvVar4 = (void *)*__ptr;
      if (pvVar1 != (void *)0x0) {
        __ptr[0xe] = pvVar1;
        free(pvVar1);
      }
      pvVar1 = (void *)__ptr[10];
      if (pvVar1 != (void *)0x0) {
        __ptr[0xb] = pvVar1;
        free(pvVar1);
      }
      pvVar1 = (void *)__ptr[7];
      if (pvVar1 != (void *)0x0) {
        __ptr[8] = pvVar1;
        free(pvVar1);
      }
      if ((*(byte *)(__ptr + 4) & 1) != 0) {
        free((void *)__ptr[6]);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar4;
    }
    lVar2 = param_1[0x13f];
    param_1[0x140] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(param_1[0x13e] + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[0x141] = 0;
  }
  FUN_008a357c(param_1 + 0x13e);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
    return;
  }
  return;
}


// ==== 008a36f4  FUN_008a36f4  size=24

void FUN_008a36f4(void *param_1)

{
  FUN_008a360c();
  free(param_1);
  return;
}


// ==== 008a370c  FUN_008a370c  size=16

int FUN_008a370c(long param_1)

{
  return 5 - *(int *)(param_1 + 0xa08);
}


// ==== 008a371c  FUN_008a371c  size=304

undefined8 FUN_008a371c(long param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar6 = *(ulong *)(param_1 + 0x9f8);
  if (uVar6 != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar4 = uVar2 ^ uVar1;
    if (uVar7 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar8 = *(long **)(*(long *)(param_1 + 0x9f0) + uVar5 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar8[1] == uVar4) {
            if ((plVar8[2] == uVar1) && (plVar8[3] == uVar2)) {
LAB_008a3818:
              FUN_008f5784(plVar8 + 4);
              FUN_008a6398((long *)(param_1 + 0x9f0),plVar8);
              return 1;
            }
          }
          else if ((plVar8[1] & uVar6 - 1) != uVar5) {
            return 0;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar4) {
            if ((plVar8[2] == uVar1) && (plVar8[3] == uVar2)) goto LAB_008a3818;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar3 * uVar6;
            }
            if (uVar7 != uVar5) {
              return 0;
            }
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 008a384c  FUN_008a384c  size=288

void FUN_008a384c(undefined8 *param_1,long param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  
  uVar7 = *(ulong *)(param_2 + 0x9f8);
  if (uVar7 != 0) {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar4 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar10 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar10) & 0xffffffff;
    uVar5 = uVar2 ^ uVar1;
    if (uVar9 < 2) {
      uVar6 = uVar7 - 1 & uVar5;
    }
    else {
      uVar6 = uVar5;
      if (uVar7 <= uVar5) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar5 / uVar7;
        }
        uVar6 = uVar5 - uVar6 * uVar7;
      }
    }
    plVar8 = *(long **)(*(long *)(param_2 + 0x9f0) + uVar6 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (uVar5 == plVar8[1]) {
            if ((plVar8[2] == uVar1) && (plVar8[3] == uVar2)) {
LAB_008a3944:
              uVar4 = FUN_008f5830(plVar8 + 4);
              FUN_008a396c(param_1,uVar4);
              return;
            }
          }
          else if ((plVar8[1] & uVar7 - 1) != uVar6) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar8[1];
          if (uVar5 == uVar9) {
            if ((plVar8[2] == uVar1) && (plVar8[3] == uVar2)) goto LAB_008a3944;
          }
          else {
            if (uVar7 <= uVar9) {
              uVar3 = 0;
              if (uVar7 != 0) {
                uVar3 = uVar9 / uVar7;
              }
              uVar9 = uVar9 - uVar3 * uVar7;
            }
            if (uVar9 != uVar6) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 008a396c  FUN_008a396c  size=132

void FUN_008a396c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 008a39e8 to 008a39ef has its CatchHandler @ 008a39f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 008a3998 to 008a399f has its CatchHandler @ 008a39f0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 008a3a10  FUN_008a3a10  size=296

undefined8
FUN_008a3a10(long param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 uVar10;
  
  uVar8 = *(ulong *)(param_1 + 0x9f8);
  if (uVar8 != 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar10 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar10) & 0xffffffff;
    uVar6 = uVar2 ^ uVar1;
    if (uVar9 < 2) {
      uVar7 = uVar8 - 1 & uVar6;
    }
    else {
      uVar7 = uVar6;
      if (uVar8 <= uVar6) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar6 / uVar8;
        }
        uVar7 = uVar6 - uVar7 * uVar8;
      }
    }
    plVar5 = *(long **)(*(long *)(param_1 + 0x9f0) + uVar7 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (uVar6 == plVar5[1]) {
            if ((plVar5[2] == uVar1) && (plVar5[3] == uVar2)) {
LAB_008a3b08:
              uVar4 = FUN_008f5838(plVar5 + 4,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9);
              return uVar4;
            }
          }
          else if ((plVar5[1] & uVar8 - 1) != uVar7) {
            return 0;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar5[1];
          if (uVar6 == uVar9) {
            if ((plVar5[2] == uVar1) && (plVar5[3] == uVar2)) goto LAB_008a3b08;
          }
          else {
            if (uVar8 <= uVar9) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar9 / uVar8;
              }
              uVar9 = uVar9 - uVar3 * uVar8;
            }
            if (uVar9 != uVar7) {
              return 0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 008a3b38  FUN_008a3b38  size=128

undefined8 FUN_008a3b38(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0xa00);
  do {
    if (plVar3 == (long *)0x0) {
      return 0;
    }
    plVar1 = (long *)FUN_008f5830(plVar3 + 4);
    plVar2 = (long *)*plVar1;
    if (plVar2 != (long *)plVar1[1]) {
      do {
        if ((*plVar2 == *param_2) && (plVar2[1] == param_2[1])) {
          return 1;
        }
        plVar2 = plVar2 + 2;
      } while (plVar2 != (long *)plVar1[1]);
    }
    plVar3 = (long *)*plVar3;
  } while( true );
}


// ==== 008a3bb8  FUN_008a3bb8  size=2132

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008a3bb8(undefined1 *param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined7 uVar5;
  float fVar6;
  float fVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  int iVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar29;
  undefined1 auVar28 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  long local_238;
  undefined8 local_230;
  long *local_228;
  long *local_220;
  undefined8 local_210 [4];
  long alStack_1f0 [4];
  long *local_1d0;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  long local_1b0;
  float local_1a8;
  float *local_1a0 [4];
  float **local_180;
  char local_170;
  undefined7 uStack_16f;
  float fStack_168;
  float fStack_164;
  long local_160;
  float local_158;
  undefined4 uStack_154;
  undefined8 *local_150 [2];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 **local_130;
  undefined4 local_128;
  long local_120;
  long lStack_118;
  char local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 **local_c0;
  undefined4 local_b8;
  long local_b0 [4];
  long *local_90;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_110 = '\0';
  iVar12 = *(int *)(PTR_DAT_0199a230 + 0x10);
  iVar20 = 0;
  if (iVar12 != 0) {
    iVar20 = *(int *)(param_2 + 8) / iVar12;
  }
  if ((*(int *)(param_2 + 8) == iVar20 * iVar12) &&
     (plVar19 = *(long **)(param_2 + 0xa00), plVar19 != (long *)0x0)) {
    do {
                    /* try { // try from 008a3ca4 to 008a3cb7 has its CatchHandler @ 008a4470 */
      uVar13 = FUN_008f5830(plVar19 + 4);
      FUN_008a396c(&local_228,uVar13);
      local_120 = 0;
      lStack_118 = 0;
      local_230 = -1;
                    /* try { // try from 008a3cc8 to 008a3d1b has its CatchHandler @ 008a4468 */
      uVar10 = FUN_016deb68(param_3[0xc]);
      plVar14 = (long *)param_3[0x12];
      lVar21 = param_3[0xc];
      if (plVar14 == (long *)0x0) {
        local_1a0[0] = (float *)0x0;
      }
      else if (param_3 + 0xe == plVar14) {
        local_1a0[0] = &local_1c0;
        (**(code **)(*plVar14 + 0x18))(plVar14,&local_1c0);
      }
      else {
        local_1a0[0] = (float *)(**(code **)(*plVar14 + 0x10))();
      }
      FUN_007da144(&local_170,uVar10,lVar21,&local_1c0);
      if (&local_1c0 == local_1a0[0]) {
        pcVar16 = *(code **)(*(long *)local_1a0[0] + 0x20);
LAB_008a3d58:
        (*pcVar16)();
      }
      else if (local_1a0[0] != (float *)0x0) {
        pcVar16 = *(code **)(*(long *)local_1a0[0] + 0x28);
        goto LAB_008a3d58;
      }
      local_1c0 = (float)CONCAT71(uStack_16f,local_170);
      fStack_1bc = (float)((uint7)uStack_16f >> 0x18);
      fStack_1b8 = fStack_168;
      local_1b0 = local_160;
      if (local_130 == (undefined8 **)0x0) {
        local_180 = (float **)0x0;
        uVar10 = *(undefined4 *)(local_160 + 0x34);
LAB_008a3da8:
        local_90 = (long *)0x0;
        lVar21 = local_160;
      }
      else {
        if (local_150 == local_130) {
          local_180 = local_1a0;
          (*(code *)(*local_130)[3])(local_130,local_1a0);
        }
        else {
                    /* try { // try from 008a3d8c to 008a3dc3 has its CatchHandler @ 008a4460 */
          local_180 = (float **)(*(code *)(*local_130)[2])();
        }
        lVar21 = local_160;
        uVar10 = *(undefined4 *)(local_160 + 0x34);
        if (local_130 == (undefined8 **)0x0) goto LAB_008a3da8;
        if (local_150 == local_130) {
          local_90 = local_b0;
          (*(code *)(*local_130)[3])(local_130,local_b0);
        }
        else {
                    /* try { // try from 008a3de4 to 008a3e07 has its CatchHandler @ 008a445c */
          local_90 = (long *)(*(code *)(*local_130)[2])();
        }
      }
      FUN_007da144(local_210,uVar10,lVar21,local_b0);
      if (local_b0 == local_90) {
        pcVar16 = *(code **)(*local_90 + 0x20);
LAB_008a3e44:
        (*pcVar16)();
      }
      else if (local_90 != (long *)0x0) {
        pcVar16 = *(code **)(*local_90 + 0x28);
        goto LAB_008a3e44;
      }
      if (local_1c0 != (float)local_210[0]) {
        do {
          local_b0[0] = CONCAT44(fStack_1b8,fStack_1bc);
                    /* try { // try from 008a3e90 to 008a3e9b has its CatchHandler @ 008a447c */
          iVar12 = (**(code **)(*param_3 + 0x30))(param_3,local_b0);
          plVar14 = local_228;
          if (local_228 == local_220) {
LAB_008a3ee0:
            if (plVar14 != local_220) {
              lStack_118 = plVar14[1];
              local_120 = *plVar14;
              local_230 = local_b0[0];
              break;
            }
          }
          else {
            plVar18 = (long *)(param_3[0x14] + (long)iVar12 * 0xd0);
            do {
              if ((*plVar14 == *plVar18) && (plVar14[1] == plVar18[1])) goto LAB_008a3ee0;
              plVar14 = plVar14 + 2;
            } while (plVar14 != local_220);
          }
                    /* try { // try from 008a3ef0 to 008a3f2b has its CatchHandler @ 008a4480 */
          local_1c0 = (float)FUN_016debec(local_1b0,local_1c0);
          if ((uint)local_1c0 < (uint)*(float *)(local_1b0 + 0x34)) {
            local_238 = CONCAT44(local_238._4_4_,local_1c0);
            if (local_180 == (float **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008a43fc to 008a43ff has its CatchHandler @ 008a4478 */
              FUN_0069f780();
            }
            (**(code **)(*local_180 + 0xc))(local_b0,local_180,&local_238);
            fStack_1bc = (float)local_b0[0];
            fStack_1b8 = (float)((ulong)local_b0[0] >> 0x20);
          }
        } while (local_1c0 != (float)local_210[0]);
      }
      if (alStack_1f0 == local_1d0) {
        pcVar16 = *(code **)(*local_1d0 + 0x20);
LAB_008a3f64:
        (*pcVar16)();
      }
      else if (local_1d0 != (long *)0x0) {
        pcVar16 = *(code **)(*local_1d0 + 0x28);
        goto LAB_008a3f64;
      }
      if (local_1a0 == local_180) {
        pcVar16 = *(code **)(*local_180 + 8);
LAB_008a3f8c:
        (*pcVar16)();
      }
      else if (local_180 != (float **)0x0) {
        pcVar16 = *(code **)(*local_180 + 10);
        goto LAB_008a3f8c;
      }
      if (local_150 == local_130) {
        pcVar16 = (code *)(*local_130)[4];
LAB_008a3fb4:
        (*pcVar16)();
      }
      else if (local_130 != (undefined8 **)0x0) {
        pcVar16 = (code *)(*local_130)[5];
        goto LAB_008a3fb4;
      }
                    /* try { // try from 008a3fc0 to 008a3fcb has its CatchHandler @ 008a4464 */
      uVar15 = (**(code **)(*param_3 + 0x30))(param_3,&local_230);
      uVar11 = (uint)uVar15;
      if ((((int)uVar11 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar11)) ||
         ((*(ulong *)(param_3[4] + (ulong)(uVar11 >> 6) * 8) >> (uVar15 & 0x3f) & 1) == 0)) {
LAB_008a425c:
        iVar12 = 1;
        *param_1 = 0;
        puVar9 = local_150[0];
      }
      else {
        if (*(int *)(param_3[8] + (long)(int)local_230 * 4) != local_230._4_4_) goto LAB_008a425c;
                    /* try { // try from 008a4010 to 008a401b has its CatchHandler @ 008a4458 */
        iVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_230);
        local_210[0] = *(undefined8 *)(param_3[0x14] + (long)iVar12 * 0xd0 + 0x80);
        local_b0[0] = -1;
                    /* try { // try from 008a4034 to 008a4043 has its CatchHandler @ 008a4454 */
        FUN_00cba174(param_3,local_210,local_b0);
        local_1c0 = (float)local_210[0];
        fStack_1bc = (float)((ulong)local_210[0] >> 0x20);
        local_238 = local_b0[0];
                    /* try { // try from 008a4054 to 008a4067 has its CatchHandler @ 008a4450 */
        FUN_00cba4b0(&local_170,param_3,&local_1c0,&local_238);
        fVar7 = local_158;
        lVar21 = local_160;
        fVar6 = fStack_164;
        fVar24 = fStack_168;
        uVar5 = uStack_16f;
        if ((char)local_150[0] == '\0') {
          if ((PTR_PTR_0199a248[0x10] & 0xf) != 0) {
                    /* try { // try from 008a4248 to 008a425b has its CatchHandler @ 008a442c */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a248,
                               *(undefined8 *)(PTR_PTR_0199a248 + 8),
                               "Could not compute transform between anchor node and common ancestor."
                               ,0x44);
          }
          goto LAB_008a425c;
        }
        uVar13 = CONCAT71(uStack_16f,local_170);
                    /* try { // try from 008a408c to 008a4097 has its CatchHandler @ 008a444c */
        iVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_230);
        auVar3._8_4_ = fVar24;
        auVar3._0_8_ = uVar13;
        auVar2._8_4_ = fVar24;
        auVar2._0_8_ = uVar13;
        auVar28._8_4_ = fVar24;
        auVar28._0_8_ = uVar13;
        auVar25._8_4_ = fVar24;
        auVar25._0_8_ = uVar13;
        fVar39 = (float)uVar13;
        fVar40 = (float)((uint7)uVar5 >> 0x18);
        lVar17 = param_3[0x14] + (long)iVar12 * 0xd0;
        fVar30 = *(float *)(lVar17 + 0x6c);
        fVar34 = *(float *)(lVar17 + 0x60);
        auVar25._12_4_ = fVar6;
        auVar28._12_4_ = fVar6;
        auVar25 = NEON_ext(auVar25,auVar28,8,1);
        auVar2._12_4_ = fVar6;
        auVar3._12_4_ = fVar6;
        auVar28 = NEON_ext(auVar2,auVar3,4,1);
        fVar33 = (float)*(undefined8 *)(lVar17 + 100);
        fVar32 = (float)((ulong)*(undefined8 *)(lVar17 + 100) >> 0x20);
        fVar23 = auVar25._0_4_;
        fVar36 = *(float *)(lVar17 + 0x78);
        fVar27 = auVar28._0_4_;
        fVar29 = auVar28._4_4_;
        dVar38 = (double)CONCAT44(fVar32 * fVar6 + fVar29 * fVar30 + fVar33 * fVar39,
                                  fVar33 * fVar6 + fVar27 * fVar30 + fVar34 * fVar23) -
                 (double)CONCAT44(fVar34 * fVar40,fVar39 * fVar32);
        fVar22 = (float)*(undefined8 *)(lVar17 + 0x70);
        fVar37 = (float)((ulong)*(undefined8 *)(lVar17 + 0x70) >> 0x20);
        dVar35 = (double)CONCAT44(fVar29 * fVar22,fVar27 * fVar36) -
                 (double)CONCAT44(fVar39 * fVar36,fVar23 * fVar37);
        fStack_1b4 = ((fVar30 * fVar6 - fVar34 * fVar39) - fVar40 * fVar33) - fVar24 * fVar32;
        fVar31 = fVar39 * fVar37 - fVar40 * fVar22;
        local_1c0 = (fVar34 * fVar6 + fVar30 * fVar39 + fVar40 * fVar32) - fVar33 * fVar24;
        fVar31 = fVar31 + fVar31;
        fVar30 = SUB84(dVar35,0);
        fVar30 = fVar30 + fVar30;
        fVar33 = (float)((ulong)dVar35 >> 0x20);
        fVar33 = fVar33 + fVar33;
        fStack_1bc = SUB84(dVar38,0);
        fStack_1b8 = (float)((ulong)dVar38 >> 0x20);
        dVar35 = (double)CONCAT44(fVar29 * fVar30,fVar27 * fVar31) -
                 (double)CONCAT44(fVar39 * fVar31,fVar23 * fVar33);
        auVar26._0_4_ = local_1c0 * local_1c0;
        auVar26._4_4_ = fStack_1bc * fStack_1bc;
        auVar26._8_4_ = fStack_1b8 * fStack_1b8;
        auVar26._12_4_ = fStack_1b4 * fStack_1b4;
        auVar25 = NEON_ext(auVar26,auVar26,8,1);
        fVar24 = SQRT(auVar26._0_4_ + auVar26._4_4_ + auVar25._0_4_ + auVar25._4_4_);
        local_1a8 = fVar7 + (fVar39 * fVar33 - fVar40 * fVar30) + fVar36 + fVar31 * fVar6;
        local_1b0 = CONCAT44((float)((ulong)lVar21 >> 0x20) +
                             fVar37 + fVar33 * fVar6 + (float)((ulong)dVar35 >> 0x20),
                             (float)lVar21 + fVar22 + fVar30 * fVar6 + SUB84(dVar35,0));
        local_1c0 = local_1c0 / fVar24;
        fStack_1bc = fStack_1bc / fVar24;
        fStack_1b8 = fStack_1b8 / fVar24;
        fStack_1b4 = fStack_1b4 / fVar24;
                    /* try { // try from 008a41a0 to 008a41bf has its CatchHandler @ 008a4448 */
        FUN_008f5c50(&local_170,plVar19 + 4,param_3,&local_1c0,&local_120,&local_230,local_b0);
        puVar9 = local_150[0];
        if (local_170 == '\0') {
          iVar20 = 0;
          iVar12 = 0;
          puVar4 = (undefined8 *)CONCAT44(uStack_154,local_158);
        }
        else {
          lVar21 = plVar19[2];
          ((long *)((ulong)&local_170 | 8))[1] = plVar19[3];
          *(long *)((ulong)&local_170 | 8) = lVar21;
          uStack_f8 = CONCAT44(fStack_164,fStack_168);
          local_100 = CONCAT71(uStack_16f,local_170);
          local_f0 = local_160;
          if (local_110 == '\0') {
            puVar4 = (undefined8 *)CONCAT44(uStack_154,local_158);
            local_e8 = (undefined8 *)0x0;
            puStack_e0 = (undefined8 *)0x0;
            local_d8 = (undefined8 *)0x0;
            if ((long)local_150[0] - (long)puVar4 != 0) {
              lVar21 = (long)local_150[0] - (long)puVar4 >> 4;
              if (0x333333333333333 < (ulong)(lVar21 * -0x3333333333333333)) {
                    /* try { // try from 008a4400 to 008a4407 has its CatchHandler @ 008a440c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_e8);
              }
                    /* try { // try from 008a42d0 to 008a42d3 has its CatchHandler @ 008a4428 */
              local_e8 = (undefined8 *)FUN_0068b3fc();
              local_d8 = local_e8 + lVar21 * 2;
              puStack_e0 = local_e8;
              for (; puVar4 != puVar9; puVar4 = puVar4 + 10) {
                uVar13 = *puVar4;
                puStack_e0[1] = puVar4[1];
                *puStack_e0 = uVar13;
                uVar13 = puVar4[2];
                puStack_e0[3] = puVar4[3];
                puStack_e0[2] = uVar13;
                uVar13 = puVar4[4];
                *(undefined4 *)(puStack_e0 + 5) = *(undefined4 *)(puVar4 + 5);
                puStack_e0[4] = uVar13;
                uVar13 = puVar4[6];
                puStack_e0[7] = puVar4[7];
                puStack_e0[6] = uVar13;
                uVar13 = puVar4[8];
                *(undefined4 *)(puStack_e0 + 9) = *(undefined4 *)(puVar4 + 9);
                puStack_e0[8] = uVar13;
                puStack_e0 = puStack_e0 + 10;
              }
            }
            local_110 = '\x01';
            iVar20 = 2;
            iVar12 = 2;
            puVar4 = (undefined8 *)CONCAT44(uStack_154,local_158);
            puVar9 = local_150[0];
            local_d0 = local_140;
            uStack_c8 = uStack_138;
            local_c0 = local_130;
            local_b8 = local_128;
          }
          else {
                    /* try { // try from 008a41fc to 008a4203 has its CatchHandler @ 008a4430 */
            FUN_008a6420(&local_e8,CONCAT44(uStack_154,local_158),local_150[0]);
            iVar20 = 2;
            iVar12 = 2;
            puVar4 = (undefined8 *)CONCAT44(uStack_154,local_158);
            puVar9 = local_150[0];
            local_d0 = local_140;
            uStack_c8 = uStack_138;
            local_c0 = local_130;
            local_b8 = local_128;
          }
        }
        local_150[0] = puVar4;
        if (local_150[0] != (undefined8 *)0x0) {
          free(local_150[0]);
          iVar12 = iVar20;
          puVar9 = local_150[0];
        }
      }
      local_150[0] = puVar9;
      if (local_228 != (long *)0x0) {
        local_220 = local_228;
        free(local_228);
      }
      puVar8 = local_d8;
      puVar4 = puStack_e0;
      puVar9 = local_e8;
      if (iVar12 != 0) {
        if (iVar12 != 2) {
          if ((local_110 != '\0') && (local_e8 != (undefined8 *)0x0)) {
            puStack_e0 = local_e8;
            free(local_e8);
          }
          goto LAB_008a3c0c;
        }
        break;
      }
      plVar19 = (long *)*plVar19;
    } while (plVar19 != (long *)0x0);
    *param_1 = 0;
    if (local_110 != '\0') {
      *(undefined8 *)(param_1 + 0x18) = uStack_f8;
      *(undefined8 *)(param_1 + 0x10) = local_100;
      local_e8 = (undefined8 *)0x0;
      puStack_e0 = (undefined8 *)0x0;
      local_d8 = (undefined8 *)0x0;
      *(long *)(param_1 + 0x20) = local_f0;
      *(undefined8 **)(param_1 + 0x30) = puVar4;
      *(undefined8 **)(param_1 + 0x28) = puVar9;
      *(undefined8 **)(param_1 + 0x38) = puVar8;
      *(undefined4 *)(param_1 + 0x58) = local_b8;
      *(undefined8 ***)(param_1 + 0x50) = local_c0;
      *(undefined8 *)(param_1 + 0x48) = uStack_c8;
      *(undefined8 *)(param_1 + 0x40) = local_d0;
      *param_1 = 1;
    }
  }
  else {
    *param_1 = 0;
  }
LAB_008a3c0c:
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008a452c  FUN_008a452c  size=712

undefined1  [16] FUN_008a452c(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  ulong *puVar5;
  byte local_170 [16];
  void *local_160;
  void *local_158;
  void *local_150;
  void *local_140;
  void *local_138;
  void *local_128;
  void *local_120;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  void *local_b0 [2];
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  void *local_68;
  void *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0xa08) < 5) {
    local_d0 = FUN_00732564(param_1 + 0x28);
    FUN_008a3478(local_170,param_1 + 0x10,PTR_DAT_019981c0);
                    /* try { // try from 008a45cc to 008a45db has its CatchHandler @ 008a4954 */
    FUN_008a4970(local_108,local_d0);
    uVar1 = (ulong)(local_108[0] >> 1);
    pvVar3 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar1 = local_100;
      pvVar3 = local_f8;
    }
                    /* try { // try from 008a45f8 to 008a45ff has its CatchHandler @ 008a4934 */
    puVar5 = (ulong *)FUN_01911f28(local_170,pvVar3,uVar1);
    local_b0[0] = (void *)puVar5[2];
    local_c0._8_8_ = puVar5[1];
    local_c0._0_8_ = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 008a4618 to 008a4627 has its CatchHandler @ 008a4900 */
    puVar5 = (ulong *)FUN_01912694(local_c0,".vega.map");
    local_e0 = (void *)puVar5[2];
    uStack_e8 = puVar5[1];
    local_f0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if ((local_c0._0_8_ & 1) != 0) {
      free(local_b0[0]);
    }
    if ((local_108[0] & 1) != 0) {
      free(local_f8);
    }
    if ((local_170[0] & 1) != 0) {
      free(local_160);
    }
    if (2 < (*(uint *)(PTR_PTR_0199a248 + 0x10) & 0xf)) {
      uVar1 = local_f0 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_f0 | 1);
      if ((local_f0 & 1) != 0) {
        uVar1 = uStack_e8;
        pvVar3 = local_e0;
      }
                    /* try { // try from 008a4698 to 008a46b3 has its CatchHandler @ 008a47f4 */
      FUN_0069cf20(PTR_PTR_0199a248,3,"Serializing map to {}",0x15,pvVar3,uVar1);
    }
                    /* try { // try from 008a46b4 to 008a46c7 has its CatchHandler @ 008a48ec */
    FUN_008f43d0(local_170,param_2,param_3,&local_f0);
    local_c0 = local_d0;
                    /* try { // try from 008a46d8 to 008a46df has its CatchHandler @ 008a489c */
    FUN_008a61bc(local_b0,local_170);
                    /* try { // try from 008a46e4 to 008a46ef has its CatchHandler @ 008a4804 */
    FUN_008a6634(param_1 + 0x9f0,local_c0,local_c0);
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      free(local_68);
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    auVar4 = local_d0;
    if (((ulong)local_b0[0] & 1) != 0) {
      free(local_a0);
      auVar4 = local_d0;
    }
    local_d0 = auVar4;
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      free(local_128);
    }
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      free(local_140);
    }
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      free(local_158);
    }
    if ((local_170[0] & 1) != 0) {
      free(local_160);
    }
    if ((local_f0 & 1) == 0) {
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return auVar4;
      }
    }
    else {
      free(local_e0);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return auVar4;
      }
    }
  }
  else {
    if ((PTR_PTR_0199a248[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a248,*(undefined8 *)(PTR_PTR_0199a248 + 8),
                         "Insufficient Size To Add New Map To Stage",0x29);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return ZEXT816(0);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008a4970  FUN_008a4970  size=1440

void FUN_008a4970(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 008a4988 to 008a4993 has its CatchHandler @ 008a4f1c */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 008a49a8 to 008a4ae3 has its CatchHandler @ 008a4f20 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 008a4ae4 to 008a4aef has its CatchHandler @ 008a4f1c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 008a4b04 to 008a4b97 has its CatchHandler @ 008a4f18 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 008a4b98 to 008a4ba3 has its CatchHandler @ 008a4f1c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 008a4bb8 to 008a4c4b has its CatchHandler @ 008a4f14 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 008a4c4c to 008a4c57 has its CatchHandler @ 008a4f1c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 008a4c6c to 008a4cff has its CatchHandler @ 008a4f10 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 008a4d00 to 008a4d0b has its CatchHandler @ 008a4f1c */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 008a4d20 to 008a4f03 has its CatchHandler @ 008a4f24 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 008a4f40  FUN_008a4f40  size=20

void FUN_008a4f40(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008a4f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))(param_1,param_1[0x140] + 0x10);
  return;
}


// ==== 008a4f54  FUN_008a4f54  size=268

uint FUN_008a4f54(long *param_1,ulong *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  uVar5 = param_1[0x13f];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar4 = uVar2 ^ uVar1;
  if ((uVar5 & uVar5 - 1) == 0) {
    plVar6 = *(long **)(param_1[0x13e] + (uVar5 - 1 & uVar4) * 8);
    do {
      do {
        plVar6 = (long *)*plVar6;
      } while (uVar4 != plVar6[1]);
    } while ((plVar6[2] != uVar1) || (plVar6[3] != uVar2));
  }
  else {
    uVar7 = uVar4;
    if (uVar5 <= uVar4) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar4 / uVar5;
      }
      uVar7 = uVar4 - uVar7 * uVar5;
    }
    plVar6 = *(long **)(param_1[0x13e] + uVar7 * 8);
    do {
      do {
        plVar6 = (long *)*plVar6;
      } while (uVar4 != plVar6[1]);
    } while ((plVar6[2] != uVar1) || (plVar6[3] != uVar2));
  }
  *(undefined4 *)(param_3 + 0x228) = *(undefined4 *)((long)plVar6 + 0x84);
                    /* try { // try from 008a5028 to 008a503b has its CatchHandler @ 008a5060 */
  uVar3 = (**(code **)(*param_1 + 0x38))
                    (param_1,param_2,param_3 + 0x170,param_3 + 0x40,param_3 + 0x70,param_3 + 0xe0,
                     param_3 + 0x110,param_3 + 0x140,param_3 + 0xa0,param_3 + 0x224,&local_28);
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return uVar3 & 1;
}


// ==== 008a5080  FUN_008a5080  size=1444

ulong FUN_008a5080(long param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  ulong *puVar8;
  long *plVar9;
  bool bVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  code *pcVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  long lVar22;
  long *plVar23;
  undefined2 uVar24;
  long *local_1c8;
  long *local_1c0;
  ulong *local_1b0;
  ulong *local_1a8;
  ulong *local_1a0;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  iVar12 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar12;
  iVar3 = *(int *)(PTR_DAT_0199a230 + 0x10);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = iVar12 / iVar3;
  }
  if (iVar12 == iVar4 * iVar3) {
    local_1b0 = (ulong *)0x0;
    local_1a8 = (ulong *)0x0;
    local_1a0 = (ulong *)0x0;
    plVar23 = *(long **)(param_1 + 0xa00);
    if (plVar23 != (long *)0x0) {
      do {
                    /* try { // try from 008a5154 to 008a5163 has its CatchHandler @ 008a5648 */
        uVar13 = FUN_008f5830(plVar23 + 4);
        FUN_008a396c(&local_1c8,uVar13);
                    /* try { // try from 008a5168 to 008a51b7 has its CatchHandler @ 008a5638 */
        uVar11 = FUN_016deb68(param_2[0xc]);
        plVar14 = (long *)param_2[0x12];
        lVar22 = param_2[0xc];
        if (plVar14 == (long *)0x0) {
          local_120[0] = (uint *)0x0;
        }
        else if (param_2 + 0xe == plVar14) {
          local_120[0] = &local_140;
          (**(code **)(*plVar14 + 0x18))(plVar14,&local_140);
        }
        else {
          local_120[0] = (uint *)(**(code **)(*plVar14 + 0x10))();
        }
        FUN_007da144(local_f0,uVar11,lVar22,&local_140);
        if (&local_140 == local_120[0]) {
          pcVar15 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_008a51f4:
          (*pcVar15)();
        }
        else if (local_120[0] != (uint *)0x0) {
          pcVar15 = *(code **)(*(long *)local_120[0] + 0x28);
          goto LAB_008a51f4;
        }
        local_140 = local_f0._0_4_;
        uStack_13c = local_f0._4_4_;
        local_138 = local_e8;
        local_130 = local_e0;
        if (local_b0 == (long *)0x0) {
          local_100 = (uint **)0x0;
          uVar11 = *(undefined4 *)(local_e0 + 0x34);
LAB_008a5244:
          local_80 = (long *)0x0;
          lVar22 = local_e0;
        }
        else {
          if (alStack_d0 == local_b0) {
            local_100 = local_120;
            (**(code **)(*local_b0 + 0x18))(local_b0,local_120);
          }
          else {
                    /* try { // try from 008a5228 to 008a525f has its CatchHandler @ 008a5630 */
            local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
          }
          lVar22 = local_e0;
          uVar11 = *(undefined4 *)(local_e0 + 0x34);
          if (local_b0 == (long *)0x0) goto LAB_008a5244;
          if (alStack_d0 == local_b0) {
            local_80 = local_a0;
            (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
          }
          else {
                    /* try { // try from 008a5280 to 008a52a3 has its CatchHandler @ 008a5634 */
            local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
          }
        }
        FUN_007da144(local_190,uVar11,lVar22,local_a0);
        if (local_a0 == local_80) {
          pcVar15 = *(code **)(*local_80 + 0x20);
LAB_008a52e0:
          (*pcVar15)();
        }
        else if (local_80 != (long *)0x0) {
          pcVar15 = *(code **)(*local_80 + 0x28);
          goto LAB_008a52e0;
        }
        if (local_140 == local_190[0]) {
          bVar7 = false;
        }
        else {
          bVar7 = false;
          do {
            local_a0[0] = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 008a533c to 008a5347 has its CatchHandler @ 008a565c */
            iVar12 = (**(code **)(*param_2 + 0x30))(param_2,local_a0);
            plVar14 = local_1c8;
            if (local_1c8 != local_1c0) {
              plVar17 = (long *)(param_2[0x14] + (long)iVar12 * 0xd0);
              plVar9 = local_1c8;
              do {
                plVar14 = plVar9;
                if ((*plVar14 == *plVar17) && (plVar14[1] == plVar17[1])) break;
                plVar9 = plVar14 + 2;
                plVar14 = local_1c0;
              } while (plVar9 != local_1c0);
            }
            bVar10 = plVar14 != local_1c0;
                    /* try { // try from 008a53a4 to 008a53df has its CatchHandler @ 008a5660 */
            local_140 = FUN_016debec(local_130,local_140);
            if (local_140 < *(uint *)(local_130 + 0x34)) {
              local_194 = local_140;
              if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008a5620 to 008a5623 has its CatchHandler @ 008a5658 */
                FUN_0069f780();
              }
              (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
              uStack_13c = (undefined4)local_a0[0];
              local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
            }
            bVar7 = (bool)(bVar7 | bVar10);
          } while (local_140 != local_190[0]);
        }
        if (alStack_170 == local_150) {
          pcVar15 = *(code **)(*local_150 + 0x20);
LAB_008a53f8:
          (*pcVar15)();
        }
        else if (local_150 != (long *)0x0) {
          pcVar15 = *(code **)(*local_150 + 0x28);
          goto LAB_008a53f8;
        }
        if (local_120 == local_100) {
          pcVar15 = *(code **)(*local_100 + 8);
LAB_008a5420:
          (*pcVar15)();
        }
        else if (local_100 != (uint **)0x0) {
          pcVar15 = *(code **)(*local_100 + 10);
          goto LAB_008a5420;
        }
        if (alStack_d0 == local_b0) {
          pcVar15 = *(code **)(*local_b0 + 0x20);
LAB_008a5448:
          (*pcVar15)();
        }
        else if (local_b0 != (long *)0x0) {
          pcVar15 = *(code **)(*local_b0 + 0x28);
          goto LAB_008a5448;
        }
        if (!bVar7) {
          if (local_1a8 == local_1a0) {
                    /* try { // try from 008a5474 to 008a547b has its CatchHandler @ 008a5628 */
            FUN_00732258(&local_1b0);
          }
          else {
            uVar20 = plVar23[2];
            local_1a8[1] = plVar23[3];
            *local_1a8 = uVar20;
            local_1a8 = local_1a8 + 2;
          }
          if ((PTR_PTR_0199a248[0x10] & 0xf) != 0) {
                    /* try { // try from 008a5494 to 008a54af has its CatchHandler @ 008a562c */
            FUN_008a6980(PTR_PTR_0199a248,1,"Found a dangling staged map {}",0x1e,plVar23[2],
                         plVar23[3]);
          }
        }
        if (local_1c8 != (long *)0x0) {
          local_1c0 = local_1c8;
          free(local_1c8);
        }
        plVar23 = (long *)*plVar23;
      } while (plVar23 != (long *)0x0);
    }
    puVar8 = local_1a8;
    if (((PTR_DAT_0199a238[0x10] & 1) == 0) && (local_1b0 != local_1a8)) {
      puVar21 = local_1b0;
LAB_008a54fc:
      uVar20 = *(ulong *)(param_1 + 0x9f8);
      if (uVar20 != 0) {
        uVar1 = *puVar21;
        uVar2 = puVar21[1];
        uVar13 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar20 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar20 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar20 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar20 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar20 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar20 >> 8)),POPCOUNT((char)uVar20))))))));
        uVar24 = NEON_uaddlv(uVar13,1);
        uVar19 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar24) & 0xffffffff;
        uVar16 = uVar2 ^ uVar1;
        if (uVar19 < 2) {
          uVar18 = uVar20 - 1 & uVar16;
        }
        else {
          uVar18 = uVar16;
          if (uVar20 <= uVar16) {
            uVar18 = 0;
            if (uVar20 != 0) {
              uVar18 = uVar16 / uVar20;
            }
            uVar18 = uVar16 - uVar18 * uVar20;
          }
        }
        plVar23 = *(long **)(*(long *)(param_1 + 0x9f0) + uVar18 * 8);
        if ((plVar23 != (long *)0x0) && (plVar23 = (long *)*plVar23, plVar23 != (long *)0x0)) {
          if (uVar19 < 2) {
            do {
              if (plVar23[1] == uVar16) {
                if ((plVar23[2] == uVar1) && (plVar23[3] == uVar2)) goto LAB_008a54e8;
              }
              else if ((plVar23[1] & uVar20 - 1) != uVar18) break;
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar23[1];
              if (uVar19 == uVar16) {
                if ((plVar23[2] == uVar1) && (plVar23[3] == uVar2)) goto LAB_008a54e8;
              }
              else {
                if (uVar20 <= uVar19) {
                  uVar5 = 0;
                  if (uVar20 != 0) {
                    uVar5 = uVar19 / uVar20;
                  }
                  uVar19 = uVar19 - uVar5 * uVar20;
                }
                if (uVar19 != uVar18) break;
              }
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
          }
        }
      }
      goto LAB_008a54f0;
    }
LAB_008a55f0:
    uVar20 = (ulong)((long)local_1a8 - (long)local_1b0) >> 4;
    if (local_1b0 != (ulong *)0x0) {
      local_1a8 = local_1b0;
      free(local_1b0);
    }
    if (*(long *)(lVar6 + 0x28) != local_68) goto LAB_008a561c;
  }
  else {
    uVar20 = 0;
    if (*(long *)(lVar6 + 0x28) != local_68) {
LAB_008a561c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar20 & 0xffffffff;
LAB_008a54e8:
                    /* try { // try from 008a54e8 to 008a54ef has its CatchHandler @ 008a5624 */
  FUN_008a6398((long *)(param_1 + 0x9f0));
LAB_008a54f0:
  puVar21 = puVar21 + 2;
  if (puVar21 == puVar8) goto LAB_008a55f0;
  goto LAB_008a54fc;
}


// ==== 008a5728  FUN_008a5728  size=328

uint FUN_008a5728(undefined8 param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  int *piVar4;
  char *__s;
  size_t __n;
  int iVar5;
  void *__dest;
  ulong uVar6;
  ulong local_270;
  size_t local_268;
  void *pvStack_260;
  int local_258;
  undefined4 uStack_254;
  undefined8 local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_258 = 0;
  local_250 = FUN_01913fac();
  uVar2 = FUN_008a58a8(param_1,&local_258);
  if (local_258 == 0) {
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return uVar2 & 1;
  }
  uVar3 = FUN_01920e78(0x78);
  iVar5 = local_258;
  if (local_258 == 0) {
    piVar4 = (int *)__errno();
    iVar5 = *piVar4;
  }
                    /* try { // try from 008a57b8 to 008a5813 has its CatchHandler @ 008a5894 */
  __s = (char *)__gnu_strerror_r(iVar5,auStack_248,0x200);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_270);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_270 | 1);
    local_270 = CONCAT71(local_270._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008a5834;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_270 = uVar6 | 1;
    local_268 = __n;
    pvStack_260 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_008a5834:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008a5840 to 008a586b has its CatchHandler @ 008a5870 */
  FUN_006bd1dc(uVar3,&local_270,param_1,CONCAT44(uStack_254,local_258),local_250);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01997980,PTR_FUN_01997988);
}


// ==== 008a58a8  FUN_008a58a8  size=716

byte FUN_008a58a8(byte *param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  byte bVar7;
  uint local_140 [2];
  uint local_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  void *local_128;
  byte local_120 [16];
  void *local_110;
  byte *local_108 [4];
  long local_e8;
  byte local_e0;
  void *local_d0;
  undefined1 auStack_c8 [32];
  long local_a8;
  byte local_a0 [16];
  void *local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  byte *local_70;
  undefined8 local_68;
  void *local_60;
  int local_58 [2];
  
  local_88 = 0;
  uStack_80 = 0;
  local_78 = (void *)0x0;
  *param_2 = 0;
  uVar6 = FUN_01913fac();
  *(undefined8 *)(param_2 + 2) = uVar6;
  local_108[0] = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    local_108[0] = param_1 + 1;
  }
                    /* try { // try from 008a58f0 to 008a58ff has its CatchHandler @ 008a5b84 */
  FUN_006bcde4(auStack_c8,param_1,local_108);
  uVar1 = (ulong)(*param_1 >> 1);
  local_70 = param_1 + 1;
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
    local_70 = *(byte **)(param_1 + 0x10);
  }
  local_70 = local_70 + uVar1;
                    /* try { // try from 008a5924 to 008a5933 has its CatchHandler @ 008a5b74 */
  FUN_006bcde4(local_108,param_1,&local_70);
  bVar7 = 0;
  while (lVar3 = local_a8, lVar2 = local_e8, local_a8 != local_e8) {
                    /* try { // try from 008a5954 to 008a595f has its CatchHandler @ 008a5c08 */
    FUN_01911874(local_120,local_a0);
                    /* try { // try from 008a5960 to 008a596b has its CatchHandler @ 008a5be8 */
    FUN_008a5e40(&local_88,local_120);
                    /* try { // try from 008a596c to 008a5977 has its CatchHandler @ 008a5be4 */
    FUN_006bbdf0(&local_70,param_1);
    iVar5 = FUN_006bc2b4(&local_88,&local_70);
    if (iVar5 == 0) {
      bVar4 = false;
joined_r0x008a59c8:
      if (((ulong)local_70 & 1) == 0) goto LAB_008a59b8;
LAB_008a59cc:
      free(local_60);
      if (bVar4) goto LAB_008a59d8;
LAB_008a5ad4:
      bVar4 = true;
    }
    else {
                    /* try { // try from 008a5988 to 008a5993 has its CatchHandler @ 008a5b98 */
      FUN_008a5c3c(&local_138,param_1);
      iVar5 = FUN_006bc2b4(&local_88,&local_138);
      bVar4 = iVar5 != 0;
      if ((local_138 & 1) != 0) {
        free(local_128);
        goto joined_r0x008a59c8;
      }
      if (((ulong)local_70 & 1) != 0) goto LAB_008a59cc;
LAB_008a59b8:
      if (!bVar4) goto LAB_008a5ad4;
LAB_008a59d8:
      local_138 = 0;
      uStack_130 = FUN_01913fac();
      FUN_006bd454(local_140,&local_88,&local_138,0,0,0,0,0);
      if ((local_138 == 0) || (local_140[0] == 1)) {
        if (local_140[0] < 2) {
          local_70 = (byte *)0x0;
          local_68 = 0;
          local_60 = (void *)0x0;
          FUN_006bd61c(&local_88,&local_70,param_2);
          if (((ulong)local_70 & 1) != 0) {
            free(local_60);
          }
          if (*param_2 != 0) {
            local_70 = (byte *)((ulong)local_70 & 0xffffffff00000000);
            local_68 = FUN_01913fac();
            FUN_006bd454(local_58,&local_88,&local_70,0,0,0,0,0);
            if (local_58[0] != 3) goto LAB_008a5af8;
            *param_2 = 0;
            uVar6 = FUN_01913fac();
            *(undefined8 *)(param_2 + 2) = uVar6;
          }
          bVar7 = 1;
        }
        else if (local_140[0] != 3) {
          uVar6 = FUN_01913fac();
          param_2[0] = 0x11;
          param_2[1] = 0;
          *(undefined8 *)(param_2 + 2) = uVar6;
          goto LAB_008a5af8;
        }
        goto LAB_008a5ad4;
      }
      *(undefined8 *)(param_2 + 2) = uStack_130;
      *(ulong *)param_2 = CONCAT44(uStack_134,local_138);
LAB_008a5af8:
      bVar4 = false;
    }
    if ((local_120[0] & 1) != 0) {
      free(local_110);
    }
    if (!bVar4) break;
                    /* try { // try from 008a5aec to 008a5af3 has its CatchHandler @ 008a5be0 */
    FUN_006bbf48(auStack_c8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  return lVar3 == lVar2 & bVar7;
}


// ==== 008a5c3c  FUN_008a5c3c  size=320

void FUN_008a5c3c(undefined1 *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_98 [16];
  void *local_88;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  FUN_006bbdf0(local_68);
                    /* try { // try from 008a5c64 to 008a5c6f has its CatchHandler @ 008a5e24 */
  FUN_01911874(local_50,local_68);
                    /* try { // try from 008a5c70 to 008a5c7b has its CatchHandler @ 008a5e04 */
  FUN_008a5fec(local_98,param_2);
                    /* try { // try from 008a5c7c to 008a5c8b has its CatchHandler @ 008a5de4 */
  FUN_01911874(local_80,local_98);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 008a5ca8 to 008a5caf has its CatchHandler @ 008a5dc4 */
  puVar5 = (undefined8 *)FUN_01911f28(local_50,pvVar4,uVar1);
  uVar7 = *(undefined8 *)((long)puVar5 + 1);
  uVar2 = *(undefined1 *)puVar5;
  uStack_30 = (undefined7)((ulong)puVar5[1] >> 8);
  uStack_38 = (undefined7)uVar7;
  local_31 = (undefined1)((ulong)uVar7 >> 0x38);
  *puVar5 = 0;
  puVar5[1] = 0;
  uVar6 = puVar5[2];
  puVar5[2] = 0;
  *param_1 = uVar2;
  *(ulong *)(param_1 + 8) = CONCAT71(uStack_30,local_31);
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(undefined8 *)(param_1 + 1) = uVar7;
                    /* try { // try from 008a5ce4 to 008a5cef has its CatchHandler @ 008a5d7c */
  FUN_006bc0d4(param_1,1);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_68[0] & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_28) {
LAB_008a5d78:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_58);
    if (*(long *)(lVar3 + 0x28) != local_28) goto LAB_008a5d78;
  }
  return;
}


// ==== 008a5e40  FUN_008a5e40  size=364

undefined8 FUN_008a5e40(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong local_68;
  ulong uStack_60;
  byte *local_58;
  ulong local_50;
  ulong uStack_48;
  byte *local_40;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (uVar1 < 0x17) {
    pbVar3 = (byte *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar1 << 1));
    pbVar5 = pbVar3;
    if (uVar1 == 0) goto LAB_008a5f34;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffffffffffff0;
    local_58 = (byte *)FUN_0068b3fc(uVar8);
    local_68 = uVar8 | 1;
    pbVar5 = local_58;
    uStack_60 = uVar1;
  }
  pbVar7 = pbVar2;
  if ((0x1f < uVar1) && ((pbVar2 + uVar1 <= pbVar5 || (pbVar5 + uVar1 <= pbVar2)))) {
    uVar6 = uVar1 & 0xffffffffffffffe0;
    pbVar7 = pbVar2 + 0x10;
    pbVar3 = pbVar5 + uVar6;
    pbVar5 = pbVar5 + 0x10;
    uVar8 = uVar6;
    do {
      pbVar9 = pbVar7 + -8;
      uVar4 = *(undefined8 *)(pbVar7 + -0x10);
      uVar11 = *(undefined8 *)(pbVar7 + 8);
      uVar10 = *(undefined8 *)pbVar7;
      pbVar7 = pbVar7 + 0x20;
      uVar8 = uVar8 - 0x20;
      *(undefined8 *)(pbVar5 + -8) = *(undefined8 *)pbVar9;
      *(undefined8 *)(pbVar5 + -0x10) = uVar4;
      *(undefined8 *)(pbVar5 + 8) = uVar11;
      *(undefined8 *)pbVar5 = uVar10;
      pbVar5 = pbVar5 + 0x20;
    } while (uVar8 != 0);
    pbVar5 = pbVar3;
    pbVar7 = pbVar2 + uVar6;
    if (uVar1 == uVar6) goto LAB_008a5f34;
  }
  do {
    pbVar9 = pbVar7 + 1;
    pbVar3 = pbVar5 + 1;
    *pbVar5 = *pbVar7;
    pbVar5 = pbVar3;
    pbVar7 = pbVar9;
  } while (pbVar2 + uVar1 != pbVar9);
LAB_008a5f34:
  local_40 = local_58;
  uStack_48 = uStack_60;
  local_50 = local_68;
  *pbVar3 = 0;
  uStack_60 = 0;
  local_58 = (byte *)0x0;
  local_68 = 0;
                    /* try { // try from 008a5f50 to 008a5f5b has its CatchHandler @ 008a5fb0 */
  FUN_006bc0d4(&local_50,2);
                    /* try { // try from 008a5f5c to 008a5f67 has its CatchHandler @ 008a5fac */
  uVar4 = FUN_006bb43c(param_1,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return uVar4;
}


// ==== 008a5fec  FUN_008a5fec  size=424

void FUN_008a5fec(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  
  bVar1 = *param_2;
  uVar7 = (ulong)bVar1;
  if ((bVar1 & 1) == 0) {
    if ((((bVar1 < 6) || (param_2[1] != 0x2f)) || (param_2[2] != 0x2f)) ||
       (bVar2 = param_2[3], bVar2 == 0x2f)) goto LAB_008a6068;
LAB_008a6090:
    iVar4 = isprint((int)(char)bVar2);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_019120a4(param_2,0x2f,3);
      bVar1 = *param_2;
      uVar7 = (ulong)bVar1;
      if (uVar5 == 0xffffffffffffffff) {
        if ((bVar1 & 1) != 0) {
          uVar5 = *(ulong *)(param_2 + 8);
          goto joined_r0x008a606c;
        }
        uVar5 = (ulong)(bVar1 >> 1);
        if ((bVar1 & 1) == 0) goto LAB_008a60d0;
        goto LAB_008a6070;
      }
    }
    if ((uVar7 & 1) == 0) goto LAB_008a60d0;
LAB_008a6070:
    if (*(ulong *)(param_2 + 8) <= uVar5) goto LAB_008a6114;
    bVar1 = *(byte *)(*(long *)(param_2 + 0x10) + uVar5);
  }
  else {
    if (((2 < *(ulong *)(param_2 + 8)) && (pcVar6 = *(char **)(param_2 + 0x10), *pcVar6 == '/')) &&
       ((pcVar6[1] == '/' && (bVar2 = pcVar6[2], bVar2 != 0x2f)))) goto LAB_008a6090;
LAB_008a6068:
    uVar5 = 0;
joined_r0x008a606c:
    if ((bVar1 & 1) != 0) goto LAB_008a6070;
LAB_008a60d0:
    if (uVar7 >> 1 <= uVar5) goto LAB_008a6114;
    bVar1 = param_2[uVar5 + 1];
  }
  if (bVar1 == 0x2f) {
    if (((*PTR_DAT_0199a260 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_0199a260), puVar3 = PTR_DAT_0199a268, iVar4 != 0)) {
      *(undefined2 *)PTR_DAT_0199a268 = 0x2f02;
      puVar3[2] = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
                    /* try { // try from 008a615c to 008a6167 has its CatchHandler @ 008a6194 */
      FUN_006bc0d4(puVar3,1);
      __cxa_atexit(PTR_FUN_0199a270,PTR_DAT_0199a268,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a260);
    }
    FUN_01911874(param_1,PTR_DAT_0199a268);
    return;
  }
LAB_008a6114:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 008a61bc  FUN_008a61bc  size=340

void FUN_008a61bc(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_01911874();
                    /* try { // try from 008a61e0 to 008a61e7 has its CatchHandler @ 008a6310 */
  FUN_008a396c(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  lVar4 = *(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30);
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 008a6300 to 008a6307 has its CatchHandler @ 008a6348 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x30));
    }
                    /* try { // try from 008a6204 to 008a620b has its CatchHandler @ 008a6348 */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    *(undefined8 **)(param_1 + 0x30) = puVar3;
    *(undefined8 **)(param_1 + 0x38) = puVar3;
    *(undefined8 **)(param_1 + 0x40) = puVar3 + (lVar4 >> 5) * 4;
    puVar2 = *(undefined8 **)(param_2 + 0x38);
    for (puVar1 = *(undefined8 **)(param_2 + 0x30); puVar1 != puVar2; puVar1 = puVar1 + 4) {
      uVar5 = *puVar1;
      puVar3[1] = puVar1[1];
      *puVar3 = uVar5;
      uVar5 = puVar1[2];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar3[2] = uVar5;
      puVar3 = puVar3 + 4;
    }
    *(undefined8 **)(param_1 + 0x38) = puVar3;
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  lVar4 = *(long *)(param_2 + 0x50) - *(long *)(param_2 + 0x48);
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 4;
    if (0x555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 008a6308 to 008a630f has its CatchHandler @ 008a6320 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x48));
    }
                    /* try { // try from 008a6290 to 008a6293 has its CatchHandler @ 008a6320 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x48) = puVar3;
    *(undefined8 **)(param_1 + 0x50) = puVar3;
    *(undefined8 **)(param_1 + 0x58) = puVar3 + lVar4 * 2;
    puVar2 = *(undefined8 **)(param_2 + 0x50);
    for (puVar1 = *(undefined8 **)(param_2 + 0x48); puVar1 != puVar2; puVar1 = puVar1 + 6) {
      uVar5 = *puVar1;
      puVar3[1] = puVar1[1];
      *puVar3 = uVar5;
      uVar5 = puVar1[2];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar3[2] = uVar5;
      uVar5 = puVar1[4];
      puVar3[5] = puVar1[5];
      puVar3[4] = uVar5;
      puVar3 = puVar3 + 6;
    }
    *(undefined8 **)(param_1 + 0x50) = puVar3;
  }
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  return;
}


// ==== 008a6398  FUN_008a6398  size=136

undefined8 FUN_008a6398(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  void *pvVar1;
  undefined8 uVar2;
  void *local_38 [2];
  char local_28;
  
  uVar2 = *param_2;
  FUN_00752240(local_38);
  __ptr = local_38[0];
  local_38[0] = (void *)0x0;
  if (__ptr != (void *)0x0) {
    if (local_28 != '\0') {
      pvVar1 = *(void **)((long)__ptr + 0x68);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)__ptr + 0x70) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)__ptr + 0x50);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)__ptr + 0x58) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)__ptr + 0x38);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)__ptr + 0x40) = pvVar1;
        free(pvVar1);
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
    free(__ptr);
  }
  return uVar2;
}


// ==== 008a6420  FUN_008a6420  size=532

void FUN_008a6420(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x3333333333333333;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x3333333333333333) || uVar9 + lVar7 * 0x3333333333333333 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x3333333333333333) || uVar9 + lVar5 * 0x3333333333333333 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar6 = *param_2;
        puVar4[1] = param_2[1];
        *puVar4 = uVar6;
        uVar6 = param_2[2];
        puVar4[3] = param_2[3];
        puVar4[2] = uVar6;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_2 + 5);
        uVar6 = param_2[6];
        puVar4[7] = param_2[7];
        puVar4[6] = uVar6;
        *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)((long)puVar4 + 0x44) = *(undefined4 *)((long)param_2 + 0x44);
        puVar1 = param_2 + 9;
        param_2 = param_2 + 10;
        *(undefined4 *)(puVar4 + 9) = *(undefined4 *)puVar1;
        puVar4 = puVar4 + 10;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x3333333333333333) <= uVar9 && uVar9 + lVar5 * 0x3333333333333333 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar6 = *puVar2;
        puVar4[1] = puVar2[1];
        *puVar4 = uVar6;
        uVar6 = puVar2[2];
        puVar4[3] = puVar2[3];
        puVar4[2] = uVar6;
        uVar6 = puVar2[4];
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar4[4] = uVar6;
        uVar6 = puVar2[6];
        puVar4[7] = puVar2[7];
        puVar4[6] = uVar6;
        uVar6 = puVar2[8];
        *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(puVar2 + 9);
        puVar4[8] = uVar6;
        puVar4 = puVar4 + 10;
        puVar2 = puVar2 + 10;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_008a6618:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x333333333333334) {
    uVar8 = (lVar5 >> 4) * -0x6666666666666666;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x199999999999998 < (ulong)((lVar5 >> 4) * -0x3333333333333333)) {
      uVar9 = 0x333333333333333;
    }
    if (uVar9 < 0x333333333333334) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x50);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 10;
      if (param_2 != param_3) {
        do {
          uVar11 = *param_2;
          uVar10 = param_2[3];
          uVar6 = param_2[2];
          puVar4[1] = param_2[1];
          *puVar4 = uVar11;
          puVar4[3] = uVar10;
          puVar4[2] = uVar6;
          uVar6 = param_2[4];
          *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_2 + 5);
          puVar4[4] = uVar6;
          uVar6 = param_2[6];
          puVar4[7] = param_2[7];
          puVar4[6] = uVar6;
          puVar2 = param_2 + 9;
          uVar6 = param_2[8];
          param_2 = param_2 + 10;
          *(undefined4 *)(puVar4 + 9) = *(undefined4 *)puVar2;
          puVar4[8] = uVar6;
          puVar4 = puVar4 + 10;
        } while (param_2 != param_3);
      }
      goto LAB_008a6618;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 008a6634  FUN_008a6634  size=696

long * FUN_008a6634(long *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar4 = *param_2;
  uVar6 = param_2[1];
  uVar9 = param_1[1];
  uVar10 = uVar6 ^ uVar4;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
LAB_008a66b8:
        while ((plVar8 = (long *)*plVar8, plVar8 != (long *)0x0 &&
               ((plVar8[1] == uVar10 || ((plVar8[1] & uVar9 - 1) == unaff_x25))))) {
          if ((plVar8[2] == uVar4) && (plVar8[3] == uVar6)) {
            return plVar8;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar2 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) goto LAB_008a66b8;
        while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar2 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if ((plVar8[2] == uVar4) && (plVar8[3] == uVar6)) {
            return plVar8;
          }
        }
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x88);
  lVar5 = *param_3;
  plVar8[3] = param_3[1];
  plVar8[2] = lVar5;
                    /* try { // try from 008a6760 to 008a6767 has its CatchHandler @ 008a696c */
  FUN_01911874(plVar8 + 4,param_3 + 2);
  lVar5 = param_3[5];
  plVar8[8] = param_3[6];
  plVar8[7] = lVar5;
  plVar8[9] = param_3[7];
  lVar5 = param_3[8];
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  plVar8[0xb] = param_3[9];
  plVar8[10] = lVar5;
  plVar8[0xc] = param_3[10];
  lVar5 = param_3[0xb];
  param_3[9] = 0;
  param_3[10] = 0;
  plVar8[0xe] = param_3[0xc];
  plVar8[0xd] = lVar5;
  lVar5 = param_3[0xd];
  lVar1 = param_3[0xe];
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xb] = 0;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  plVar8[0xf] = lVar5;
  plVar8[0x10] = lVar1;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar4 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
                    /* try { // try from 008a6818 to 008a681f has its CatchHandler @ 008a68ec */
    FUN_00845e20(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar5 = *param_1;
      plVar3 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x008a6888;
    }
    if (uVar10 < uVar9) {
      lVar5 = *param_1;
      plVar3 = *(long **)(lVar5 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x008a6888;
    }
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar4 * uVar9;
    lVar5 = *param_1;
    plVar3 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_008a67e0;
LAB_008a6840:
    plVar3 = param_1 + 2;
    *plVar8 = *plVar3;
    *plVar3 = (long)plVar8;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar3;
    if (*plVar8 == 0) goto LAB_008a68c4;
    uVar4 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar4 = uVar4 & uVar9 - 1;
    }
    else if (uVar9 <= uVar4) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar4 / uVar9;
      }
      uVar4 = uVar4 - uVar6 * uVar9;
    }
    plVar3 = (long *)(*param_1 + uVar4 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar3 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x008a6888:
    if (plVar3 == (long *)0x0) goto LAB_008a6840;
LAB_008a67e0:
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_008a68c4:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 008a6980  FUN_008a6980  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008a6980(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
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
  local_120 = (undefined1 *)&local_130;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199a278;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008a69fc to 008a6a27 has its CatchHandler @ 008a6a6c */
  local_130 = param_5;
  uStack_128 = param_6;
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


// ==== 008a6c44  FUN_008a6c44  size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008a6c44(undefined4 param_1,float param_2,undefined4 param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 local_1bc;
  undefined4 local_1b8 [2];
  int local_1b0 [8];
  long alStack_190 [4];
  long *local_170;
  undefined8 local_160;
  undefined4 local_158;
  long local_150;
  long *local_140 [4];
  long **local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long *local_d0 [2];
  long local_c0 [4];
  long *local_a0;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  FUN_008a727c(param_4,param_6,0x20);
  *(undefined8 *)(param_4 + 0xd8) = 0;
  *(undefined8 *)(param_4 + 0xd0) = 0;
  *(undefined4 *)(param_4 + 200) = param_6;
  *(undefined8 *)(param_4 + 0xe8) = 0;
  *(undefined8 *)(param_4 + 0xe0) = 0;
  *(undefined4 *)(param_4 + 0xf0) = 0x3f800000;
  *(undefined8 *)(param_4 + 0x110) = 0;
  *(undefined8 *)(param_4 + 0x108) = 0;
  *(undefined8 *)(param_4 + 0x120) = 0;
  *(undefined8 *)(param_4 + 0x118) = 0;
  *(undefined8 *)(param_4 + 0x128) = 0;
  *(undefined4 *)(param_4 + 0x130) = 0x3f800000;
  *(int *)(param_4 + 0x138) = (int)(param_2 * 4.0);
  *(int *)(param_4 + 0x13c) = (int)(param_2 * 4.0);
  *(undefined8 *)(param_4 + 0x148) = 0;
  *(undefined8 *)(param_4 + 0x150) = 0;
  *(undefined8 *)(param_4 + 0x140) = 0;
  *(undefined4 *)(param_4 + 0x158) = param_1;
  *(undefined4 *)(param_4 + 0x160) = param_3;
  *(long *)(param_4 + 0xf8) = param_4 + 0xf8;
  *(long *)(param_4 + 0x100) = param_4 + 0xf8;
                    /* try { // try from 008a6cec to 008a6cf7 has its CatchHandler @ 008a70b0 */
  FUN_01910b80(param_4 + 0x164);
  *(undefined8 *)(param_4 + 0x194) = 0;
  uStack_f8 = _UNK_00412288;
  local_100 = _DAT_00412280;
  uStack_108 = _UNK_00410ce8;
  local_110 = _DAT_00410ce0;
  *(undefined8 *)(param_4 + 0x18c) = 0;
  *(undefined4 *)(param_4 + 0x1a4) = 0;
  *(undefined8 *)(param_4 + 0x19c) = 0;
  uStack_e8 = _UNK_00411948;
  local_f0 = _DAT_00411940;
  uStack_d8 = _UNK_00411198;
  uStack_e0 = _DAT_00411190;
                    /* try { // try from 008a6d48 to 008a6d53 has its CatchHandler @ 008a70ac */
  FUN_008a9050(param_4 + 0x140,&local_110,local_d0);
                    /* try { // try from 008a6d58 to 008a6dab has its CatchHandler @ 008a70b8 */
  uVar4 = FUN_016deb68(*(undefined8 *)(param_5 + 0x250));
  plVar7 = *(long **)(param_5 + 0x280);
  uVar11 = *(undefined8 *)(param_5 + 0x250);
  if (plVar7 == (long *)0x0) {
    local_140[0] = (long *)0x0;
  }
  else if ((long *)(param_5 + 0x260) == plVar7) {
    local_140[0] = &local_160;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_160);
  }
  else {
    local_140[0] = (long *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_007291b0(&local_110,uVar4,uVar11,&local_160);
  if (&local_160 == local_140[0]) {
    pcVar8 = *(code **)(*local_140[0] + 0x20);
LAB_008a6de8:
    (*pcVar8)();
  }
  else if (local_140[0] != (long *)0x0) {
    pcVar8 = *(code **)(*local_140[0] + 0x28);
    goto LAB_008a6de8;
  }
  local_160._0_4_ = (int)local_110;
  local_160._4_4_ = (undefined4)((ulong)local_110 >> 0x20);
  local_158 = (undefined4)uStack_108;
  local_150 = local_100;
  if (local_d0[0] == (long *)0x0) {
    local_120 = (long **)0x0;
  }
  else if (&local_f0 == local_d0[0]) {
    local_120 = local_140;
    (**(code **)(*local_d0[0] + 0x18))();
  }
  else {
                    /* try { // try from 008a6e24 to 008a6e4f has its CatchHandler @ 008a70a8 */
    local_120 = (long **)(**(code **)(*local_d0[0] + 0x10))();
  }
  lVar9 = local_100;
  uVar4 = *(undefined4 *)(local_100 + 0x34);
  if (local_d0[0] == (long *)0x0) {
    local_a0 = (long *)0x0;
  }
  else if (&local_f0 == local_d0[0]) {
    local_a0 = local_c0;
    (**(code **)(*local_d0[0] + 0x18))(local_d0[0],local_c0);
  }
  else {
                    /* try { // try from 008a6e78 to 008a6ea3 has its CatchHandler @ 008a70a4 */
    local_a0 = (long *)(**(code **)(*local_d0[0] + 0x10))();
  }
  FUN_007291b0(local_1b0,uVar4,lVar9,local_c0);
  if (local_c0 == local_a0) {
    pcVar8 = *(code **)(*local_a0 + 0x20);
LAB_008a6ee0:
    (*pcVar8)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar8 = *(code **)(*local_a0 + 0x28);
    goto LAB_008a6ee0;
  }
  if ((int)local_160 != local_1b0[0]) {
    local_c0[0] = CONCAT44(local_158,local_160._4_4_);
    plVar7 = (long *)(param_5 + 0x1e0);
                    /* try { // try from 008a6f08 to 008a6f13 has its CatchHandler @ 008a70a0 */
    iVar5 = (**(code **)(*(long *)(param_5 + 0x1e0) + 0x30))(plVar7,local_c0);
    lVar9 = *(long *)(param_5 + 0x290);
                    /* try { // try from 008a6f24 to 008a6f2f has its CatchHandler @ 008a709c */
    iVar6 = (**(code **)(*plVar7 + 0x30))(plVar7,local_c0);
    uVar2 = *(uint *)(*(long *)(param_5 + 0x290) + (long)iVar6 * 0x150 + 0xa0);
    uVar12 = (ulong)uVar2;
    if (0 < (int)uVar2) {
      puVar10 = (undefined4 *)(lVar9 + (long)iVar5 * 0x150 + 0x80);
      do {
        local_1b8[0] = *puVar10;
                    /* try { // try from 008a6f88 to 008a6f93 has its CatchHandler @ 008a70c0 */
        iVar5 = (**(code **)(*(long *)(param_5 + 0x7c0) + 0x30))
                          ((long *)(param_5 + 0x7c0),local_1b8);
                    /* try { // try from 008a6fac to 008a6fcb has its CatchHandler @ 008a70c4 */
        local_1bc = (**(code **)(**(long **)(*(long *)(param_5 + 0x800) + (long)iVar5 * 0x30 + 0x20)
                                + 0x80))();
        puVar1 = *(undefined4 **)(param_4 + 0x198);
        if (puVar1 == *(undefined4 **)(param_4 + 0x1a0)) {
          FUN_006c160c(param_4 + 400,&local_1bc);
        }
        else {
          *puVar1 = local_1bc;
          *(undefined4 **)(param_4 + 0x198) = puVar1 + 1;
        }
        uVar12 = uVar12 - 1;
        puVar10 = puVar10 + 1;
      } while (uVar12 != 0);
    }
  }
  if (alStack_190 == local_170) {
    pcVar8 = *(code **)(*local_170 + 0x20);
LAB_008a6ffc:
    (*pcVar8)();
  }
  else if (local_170 != (long *)0x0) {
    pcVar8 = *(code **)(*local_170 + 0x28);
    goto LAB_008a6ffc;
  }
  if (local_140 == local_120) {
    pcVar8 = (code *)(*local_120)[4];
LAB_008a702c:
    (*pcVar8)();
  }
  else if (local_120 != (long **)0x0) {
    pcVar8 = (code *)(*local_120)[5];
    goto LAB_008a702c;
  }
  if (&local_f0 == local_d0[0]) {
    pcVar8 = *(code **)(*local_d0[0] + 0x20);
  }
  else {
    if (local_d0[0] == (long *)0x0) goto LAB_008a7060;
    pcVar8 = *(code **)(*local_d0[0] + 0x28);
  }
  (*pcVar8)();
LAB_008a7060:
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008a727c  FUN_008a727c  size=420

void FUN_008a727c(long *param_1,int param_2,int param_3)

{
  void *pvVar1;
  long lVar2;
  size_t __n;
  size_t sVar3;
  
  __n = (size_t)param_2;
  *param_1 = (long)(PTR_DAT_01999338 + 0x10);
  FUN_006f5640(param_1 + 1,__n);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_2 != 0) {
    if (param_2 < 0) {
                    /* try { // try from 008a7418 to 008a741f has its CatchHandler @ 008a74a4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 8);
    }
    sVar3 = __n * 4;
                    /* try { // try from 008a72d0 to 008a72d7 has its CatchHandler @ 008a74a4 */
    pvVar1 = (void *)FUN_0068b3fc(sVar3);
    param_1[8] = (long)pvVar1;
    param_1[10] = (long)((long)pvVar1 + __n * 4);
    memset(pvVar1,0,sVar3);
    param_1[9] = (long)(sVar3 + (long)pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01999330 + 0x10);
                    /* try { // try from 008a7310 to 008a7313 has its CatchHandler @ 008a7490 */
  lVar2 = thunk_FUN_0068b3fc((long)(param_3 * param_2));
  param_1[0xd] = 0;
  param_1[0xb] = lVar2;
  param_1[0xc] = (long)param_3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_2 == 0) {
    param_1[0x18] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
  }
  else {
    sVar3 = __n * 2;
                    /* try { // try from 008a7330 to 008a7337 has its CatchHandler @ 008a7464 */
    pvVar1 = (void *)FUN_0068b3fc(sVar3);
    param_1[0xd] = (long)pvVar1;
    param_1[0xf] = (long)((long)pvVar1 + __n * 2);
    memset(pvVar1,0,sVar3);
    param_1[0xe] = (long)(sVar3 + (long)pvVar1);
    sVar3 = __n * 8;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x10] = 0;
                    /* try { // try from 008a7364 to 008a736b has its CatchHandler @ 008a7450 */
    pvVar1 = (void *)FUN_0068b3fc(sVar3);
    param_1[0x10] = (long)pvVar1;
    param_1[0x12] = (long)((long)pvVar1 + __n * 8);
    memset(pvVar1,0,sVar3);
    param_1[0x11] = (long)(sVar3 + (long)pvVar1);
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x13] = 0;
                    /* try { // try from 008a7398 to 008a739f has its CatchHandler @ 008a743c */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[0x13] = (long)pvVar1;
    param_1[0x15] = (long)pvVar1 + __n;
    memset(pvVar1,0,__n);
    param_1[0x14] = (long)pvVar1 + __n;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x16] = 0;
                    /* try { // try from 008a73c8 to 008a73cf has its CatchHandler @ 008a7420 */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[0x16] = (long)pvVar1;
    param_1[0x18] = (long)pvVar1 + __n;
    memset(pvVar1,0,__n);
    param_1[0x17] = (long)pvVar1 + __n;
  }
  return;
}


// ==== 008a74fc  FUN_008a74fc  size=648

void FUN_008a74fc(long param_1,long *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  long *local_60;
  long *local_58;
  long local_50;
  undefined1 auStack_48 [8];
  long *local_38;
  
  uVar9 = *(ulong *)(param_1 + 0x118);
  iVar1 = (int)*param_2;
  plVar5 = (long *)(param_1 + 0x110);
  if (uVar9 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar11 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    uVar6 = (ulong)iVar1;
    if (uVar11 < 2) {
      uVar8 = uVar9 - 1 & uVar6;
    }
    else {
      uVar8 = uVar6;
      if (uVar9 <= uVar6) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar6 / uVar9;
        }
        uVar8 = uVar6 - uVar8 * uVar9;
      }
    }
    plVar10 = *(long **)(*plVar5 + uVar8 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      if (uVar11 < 2) {
        do {
          if (plVar10[1] == uVar6) {
            if (((int)plVar10[2] == iVar1) &&
               (*(int *)((long)plVar10 + 0x14) == *(int *)((long)param_2 + 4))) goto LAB_008a7614;
          }
          else if ((plVar10[1] & uVar9 - 1) != uVar8) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar11 == uVar6) {
            if (((int)plVar10[2] == iVar1) &&
               (*(int *)((long)plVar10 + 0x14) == *(int *)((long)param_2 + 4))) goto LAB_008a7614;
          }
          else {
            if (uVar9 <= uVar11) {
              uVar3 = 0;
              if (uVar9 != 0) {
                uVar3 = uVar11 / uVar9;
              }
              uVar11 = uVar11 - uVar3 * uVar9;
            }
            if (uVar11 != uVar8) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  plVar10 = (long *)FUN_0068b3fc(0x18);
  iVar2 = *(int *)((long)param_2 + 4);
  *(int *)(plVar10 + 2) = iVar1;
  *(int *)((long)plVar10 + 0x14) = iVar2;
  lVar4 = *(long *)(param_1 + 0xf8);
  *plVar10 = lVar4;
  plVar10[1] = param_1 + 0xf8;
  *(long **)(lVar4 + 8) = plVar10;
  *(long **)(param_1 + 0xf8) = plVar10;
  *(long *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + 1;
  local_60 = (long *)FUN_0068b3fc(0x18);
  local_60[1] = (long)&local_60;
  local_60[2] = param_3;
  *local_60 = (long)&local_60;
  local_50 = 1;
                    /* try { // try from 008a76b8 to 008a76d3 has its CatchHandler @ 008a7784 */
  local_58 = local_60;
  local_38 = param_2;
  lVar4 = FUN_008a9224(plVar5,param_2,&DAT_00432fe1,&local_38,auStack_48);
  if (*(long *)(lVar4 + 0x28) != 0) {
    lVar7 = *(long *)(lVar4 + 0x18);
    plVar5 = *(long **)(lVar4 + 0x20);
    *(undefined8 *)(*plVar5 + 8) = *(undefined8 *)(lVar7 + 8);
    **(long **)(lVar7 + 8) = *plVar5;
    *(undefined8 *)(lVar4 + 0x28) = 0;
    while (plVar5 != (long *)(lVar4 + 0x18)) {
      plVar10 = (long *)plVar5[1];
      free(plVar5);
      plVar5 = plVar10;
    }
  }
  if (local_50 == 0) {
    return;
  }
  *(long *)(*local_58 + 8) = local_60[1];
  *(long *)local_60[1] = *local_58;
  *(long **)(*(long *)(lVar4 + 0x18) + 8) = local_58;
  *local_58 = *(long *)(lVar4 + 0x18);
  *(long **)(lVar4 + 0x18) = local_60;
  local_60[1] = lVar4 + 0x18;
  local_50 = *(long *)(lVar4 + 0x28) + local_50;
LAB_008a7768:
  *(long *)(lVar4 + 0x28) = local_50;
  return;
LAB_008a7614:
  local_60 = param_2;
  lVar4 = FUN_008a9224(plVar5,param_2,&DAT_00432fe1,&local_60,&local_38);
  plVar5 = (long *)FUN_0068b3fc(0x18);
  plVar5[1] = lVar4 + 0x18;
  plVar5[2] = param_3;
  lVar7 = *(long *)(lVar4 + 0x18);
  *plVar5 = lVar7;
  *(long **)(lVar7 + 8) = plVar5;
  *(long **)(lVar4 + 0x18) = plVar5;
  local_50 = *(long *)(lVar4 + 0x28) + 1;
  goto LAB_008a7768;
}


// ==== 008a7818  FUN_008a7818  size=872

undefined8
FUN_008a7818(long *param_1,uint *param_2,int param_3,undefined8 *param_4,undefined8 *param_5,
            ushort *param_6)

{
  long lVar1;
  short *psVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  long *__ptr;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  long local_68;
  int local_60 [2];
  undefined1 auStack_58 [8];
  long *local_48;
  
  if ((int)param_1[0x19] == 0) {
    if ((PTR_PTR_0199a288[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a288,*(undefined8 *)(PTR_PTR_0199a288 + 8),
                         "OrphanDescriptorsLookupTable has no capacity (set to 0). Increase the capacity to use this functionality."
                         ,0x69);
    }
    uVar9 = 0;
  }
  else {
    iVar8 = 1 << (ulong)(*(byte *)(param_4 + 1) & 0x1f);
    fVar20 = (float)(iVar8 + -1);
    uVar14 = (ulong)param_3;
    fVar16 = (float)iVar8;
    fVar19 = fVar20 + (float)*param_4 * fVar16;
    fVar20 = fVar20 + (float)((ulong)*param_4 >> 0x20) * fVar16;
    if ((uVar14 < (ulong)(param_1[0x33] - param_1[0x32] >> 2)) &&
       (fVar16 = *(float *)(param_1 + 0x2c), 0.0 < fVar16)) {
      psVar2 = (short *)(param_1[0x32] + uVar14 * 4);
      fVar7 = (float)(int)psVar2[1];
      if ((1.0 - fVar16) * fVar7 < fVar20) {
        return 0;
      }
      if (fVar20 < fVar16 * fVar7) {
        return 0;
      }
      fVar7 = (float)(int)*psVar2;
      if (fVar19 < fVar16 * fVar7) {
        return 0;
      }
      if ((1.0 - fVar16) * fVar7 < fVar19) {
        return 0;
      }
    }
    lVar1 = (long)param_1 + 0x164;
    FUN_01910c2c(lVar1);
    lVar11 = param_1[1];
    lVar10 = param_1[2];
    if (lVar11 == lVar10) {
                    /* try { // try from 008a790c to 008a7913 has its CatchHandler @ 008a7b90 */
      FUN_01910c2c(lVar1);
      if (param_1[0x1d] != 0) {
        __ptr = (long *)param_1[0x20];
        local_48 = (long *)__ptr[2];
        *(long *)(*__ptr + 8) = __ptr[1];
        *(long *)__ptr[1] = *__ptr;
        param_1[0x21] = param_1[0x21] + -1;
        free(__ptr);
                    /* try { // try from 008a7948 to 008a7953 has its CatchHandler @ 008a7b80 */
        FUN_008a8af4(param_1,&local_48);
      }
      FUN_01910c4c(lVar1);
      lVar11 = param_1[1];
      lVar10 = param_1[2];
    }
    if (lVar11 == lVar10) {
                    /* try { // try from 008a7b64 to 008a7b7f has its CatchHandler @ 008a7ba0 */
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
                   *(undefined4 *)((long)param_1 + 0x3c));
    }
    uVar4 = *(uint *)(lVar10 + -4);
    iVar8 = 0x40;
    if ((ulong)(uVar4 + 1) == param_1[3] - lVar11 >> 2) {
      iVar8 = 0x40 - (int)param_1[7];
    }
    uVar13 = *(ulong *)(param_1[4] + (ulong)uVar4 * 8);
    uVar12 = ~uVar13;
    uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
    uVar13 = 1L << (uVar12 & 0x3f) | uVar13;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar9,1);
    *(ulong *)(param_1[4] + (ulong)uVar4 * 8) = uVar13;
    if (iVar8 == (int)CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar15)) {
      param_1[2] = param_1[2] + -4;
    }
    local_60[0] = (int)uVar12 + uVar4 * 0x40;
    *(undefined4 *)(param_1[8] + (long)local_60[0] * 4) = 0xffffffff;
                    /* try { // try from 008a79f0 to 008a79fb has its CatchHandler @ 008a7b98 */
    iVar8 = (**(code **)(*param_1 + 0x30))(param_1,local_60);
    uVar9 = *param_5;
    uVar18 = param_5[3];
    uVar17 = param_5[2];
    lVar11 = (long)iVar8;
    uVar5 = *(undefined1 *)(param_4 + 1);
    puVar3 = (undefined8 *)(param_1[0xb] + lVar11 * 0x20);
    puVar3[1] = param_5[1];
    *puVar3 = uVar9;
    puVar3[3] = uVar18;
    puVar3[2] = uVar17;
    *(ushort *)(param_1[0xd] + (long)iVar8 * 2) = *param_6;
    *(ulong *)(param_1[0x10] + (long)iVar8 * 8) = CONCAT44(fVar20,fVar19);
    *(char *)(param_1[0x13] + lVar11) = (char)param_3;
    *(undefined1 *)(param_1[0x16] + lVar11) = uVar5;
    iVar8 = 0;
    if ((int)param_1[0x27] != 0) {
      iVar8 = (int)fVar19 / (int)param_1[0x27];
    }
    iVar6 = 0;
    if (*(int *)((long)param_1 + 0x13c) != 0) {
      iVar6 = (int)fVar20 / *(int *)((long)param_1 + 0x13c);
    }
    local_68 = ((ulong)*param_2 << 0x32) + uVar14 * 0x10 + (ulong)*param_6 +
               (ulong)param_2[1] * 0x40000 + (long)iVar8 * 0x40 + (long)iVar6 * 0x1000;
                    /* try { // try from 008a7a90 to 008a7aab has its CatchHandler @ 008a7b9c */
    local_48 = &local_68;
    lVar11 = FUN_008a94e4(param_1 + 0x1a,&local_68,&DAT_00432fe1,&local_48,auStack_58);
    iVar8 = local_60[0];
    *(undefined4 *)(param_1[8] + (long)local_60[0] * 4) = *(undefined4 *)(lVar11 + 0x18);
    *(int *)(lVar11 + 0x18) = local_60[0];
                    /* try { // try from 008a7ac8 to 008a7ae3 has its CatchHandler @ 008a7b94 */
    local_48 = &local_68;
    lVar11 = FUN_008a94e4(param_1 + 0x1a,&local_68,&DAT_00432fe1,&local_48,auStack_58);
    *(int *)(lVar11 + 0x18) = iVar8;
                    /* try { // try from 008a7aec to 008a7af7 has its CatchHandler @ 008a7b9c */
    FUN_008a74fc(param_1,param_2,local_68);
    *(int *)((long)param_1 + 0x18c) = *(int *)((long)param_1 + 0x18c) + 1;
    FUN_01910c4c(lVar1);
    uVar9 = 1;
  }
  return uVar9;
}


// ==== 008a7bb4  FUN_008a7bb4  size=484

void FUN_008a7bb4(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,ulong param_7)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0 [2];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_a8[0] = 0xffffffff;
  local_b0[0] = 0xffffffff;
  FUN_01910c2c((long)param_2 + 0x164);
  local_c8 = *param_3;
                    /* try { // try from 008a7c1c to 008a7c5b has its CatchHandler @ 008a7da8 */
  FUN_008a7dbc(param_2,&local_c8,param_4,param_5,local_a8,local_b0,param_6,&local_b8,&local_c0);
  uVar9 = (**(code **)(*param_2 + 0x30))(param_2,local_a8);
  uVar7 = (uint)uVar9;
  if ((((int)uVar7 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar7)) ||
     ((*(ulong *)(param_2[4] + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0)) {
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
                    /* try { // try from 008a7c88 to 008a7c93 has its CatchHandler @ 008a7da4 */
    iVar8 = (**(code **)(*param_2 + 0x30))(param_2,local_a8);
    puVar1 = (undefined8 *)(param_2[0xb] + (long)iVar8 * 0x20);
    uStack_98 = puVar1[1];
    local_a0 = *puVar1;
    uStack_88 = puVar1[3];
    uStack_90 = puVar1[2];
                    /* try { // try from 008a7cb0 to 008a7cbb has its CatchHandler @ 008a7da0 */
    iVar8 = (**(code **)(*param_2 + 0x30))(param_2,local_a8);
    uVar3 = *(undefined2 *)(param_2[0xd] + (long)iVar8 * 2);
                    /* try { // try from 008a7cd4 to 008a7cdf has its CatchHandler @ 008a7d9c */
    iVar8 = (**(code **)(*param_2 + 0x30))(param_2,local_a8);
    uVar6 = local_a8[0];
    uVar5 = local_b0[0];
    uVar10 = *param_3;
    uVar2 = *(undefined1 *)(param_2[0x16] + (long)iVar8);
    if ((param_7 & 1) != 0) {
                    /* try { // try from 008a7cfc to 008a7d13 has its CatchHandler @ 008a7d98 */
      FUN_008a814c(param_2,param_3,local_a8,local_b0,local_b8);
    }
    *(undefined2 *)(param_1 + 5) = uVar3;
    *(undefined1 *)((long)param_1 + 0x34) = uVar2;
    *(undefined8 *)((long)param_1 + 0x2c) = local_c0;
    param_1[7] = uVar10;
    *(undefined4 *)(param_1 + 8) = uVar6;
    *(undefined4 *)((long)param_1 + 0x44) = uVar5;
    param_1[9] = local_b8;
    param_1[4] = uStack_88;
    param_1[3] = uStack_90;
    param_1[2] = uStack_98;
    param_1[1] = local_a0;
    *(undefined1 *)param_1 = 1;
  }
  FUN_01910c4c((long)param_2 + 0x164);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


