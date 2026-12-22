// module-slam part 52 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00995084  FUN_00995084  [none]
//   0099525c  FUN_0099525c  [none]
//   0099546c  FUN_0099546c  [none]
//   00995498  FUN_00995498  [none]
//   009954b0  FUN_009954b0  [none]
//   009955a0  FUN_009955a0  [none]
//   009955e8  FUN_009955e8  [none]
//   009955f4  FUN_009955f4  [none]
//   00995708  FUN_00995708  [none]
//   0099597c  FUN_0099597c  [none]
//   00995a80  FUN_00995a80  [none]
//   00995ba0  FUN_00995ba0  [none]
//   00995c6c  FUN_00995c6c  [none]
//   00995d70  FUN_00995d70  [none]
//   00995e90  FUN_00995e90  [none]
//   00995ec4  FUN_00995ec4  [none]
//   00995ee4  FUN_00995ee4  [none]
//   00995f44  FUN_00995f44  [none]
//   00997924  FUN_00997924  [none]
//   00997af0  FUN_00997af0  [none]
//   00997c10  FUN_00997c10  [none]
//   00997d48  FUN_00997d48  [none]
//   00997e58  FUN_00997e58  [none]
//   00997f14  FUN_00997f14  [none]
//   0099860c  FUN_0099860c  [none]
//   00998be4  FUN_00998be4  [none]
//   0099b320  FUN_0099b320  [none]
//   0099bcd8  FUN_0099bcd8  [none]
//   0099d024  FUN_0099d024  [none]
//   0099d6cc  FUN_0099d6cc  [none]
//   0099e524  FUN_0099e524  [none]
//   0099ea10  FUN_0099ea10  [none]
//   0099ec70  FUN_0099ec70  [none]
//   0099f994  FUN_0099f994  [none]
//   0099fbb0  FUN_0099fbb0  [none]
//   0099fd34  FUN_0099fd34  [none]
//   009a02b4  FUN_009a02b4  [none]
//   009a03e4  FUN_009a03e4  [none]
//   009a094c  FUN_009a094c  [none]
//   009a0cb8  FUN_009a0cb8  [none]

// ==== 00995084  FUN_00995084  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00995084(undefined8 param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  lVar14 = *param_2;
  if (param_2[1] == lVar14) {
    puVar4 = (undefined8 *)*param_3;
  }
  else {
    while( true ) {
      puVar4 = (undefined8 *)FUN_0099525c(param_1,lVar14,param_3);
      lVar14 = lVar14 + 0x18;
      if (lVar14 == param_2[1]) break;
      lVar5 = param_2[3];
      if (lVar5 != 0) {
        puVar15 = (undefined1 *)param_2[2];
        lVar7 = puVar4[2];
        puVar16 = puVar15;
        do {
          puVar6 = (undefined1 *)puVar4[3];
          puVar17 = puVar15 + lVar5 + -(long)puVar16;
          if (puVar6 < puVar17 + lVar7) {
            (**(code **)*puVar4)(puVar4);
            lVar7 = puVar4[2];
            puVar6 = (undefined1 *)puVar4[3];
          }
          puVar6 = puVar6 + -lVar7;
          puVar1 = puVar6;
          if (puVar17 <= puVar6) {
            puVar1 = puVar17;
          }
          if (puVar1 != (undefined1 *)0x0) {
            lVar9 = puVar4[1];
            puVar17 = (undefined1 *)(lVar7 + lVar9);
            puVar12 = puVar16;
            puVar11 = puVar1;
            if ((puVar1 < (undefined1 *)0x8) ||
               ((puVar17 < puVar16 + (long)puVar1 && (puVar16 < puVar1 + lVar7 + lVar9)))) {
LAB_00995228:
              do {
                puVar11 = puVar11 + -1;
                *puVar17 = *puVar12;
                puVar17 = puVar17 + 1;
                puVar12 = puVar12 + 1;
              } while (puVar11 != (undefined1 *)0x0);
            }
            else if (puVar1 < (undefined1 *)0x20) {
              puVar12 = (undefined1 *)0x0;
LAB_009951d4:
              puVar2 = puVar15 + (lVar5 - (long)puVar16);
              if (puVar6 <= puVar15 + (lVar5 - (long)puVar16)) {
                puVar2 = puVar6;
              }
              puVar6 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
              puVar17 = puVar17 + (long)puVar6;
              lVar13 = (long)puVar12 - (long)puVar6;
              puVar8 = (undefined8 *)(puVar16 + (long)puVar12);
              puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
              do {
                lVar13 = lVar13 + 8;
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              } while (lVar13 != 0);
              puVar12 = puVar16 + (long)puVar6;
              puVar11 = puVar1 + -(long)puVar6;
              if (puVar2 != puVar6) goto LAB_00995228;
            }
            else {
              puVar12 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
              puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
              puVar10 = (undefined8 *)(puVar16 + 0x10);
              puVar11 = puVar12;
              do {
                puVar3 = puVar10 + -1;
                uVar18 = puVar10[-2];
                uVar20 = puVar10[1];
                uVar19 = *puVar10;
                puVar11 = puVar11 + -0x20;
                puVar10 = puVar10 + 4;
                puVar8[-1] = *puVar3;
                puVar8[-2] = uVar18;
                puVar8[1] = uVar20;
                *puVar8 = uVar19;
                puVar8 = puVar8 + 4;
              } while (puVar11 != (undefined1 *)0x0);
              if (puVar1 != puVar12) {
                if (((ulong)puVar1 & 0x18) == 0) {
                  puVar17 = puVar17 + (long)puVar12;
                  puVar12 = puVar16 + (long)puVar12;
                  puVar11 = (undefined1 *)((ulong)puVar1 & 0x1f);
                  goto LAB_00995228;
                }
                goto LAB_009951d4;
              }
            }
            lVar7 = puVar4[2];
          }
          puVar16 = puVar16 + (long)puVar1;
          lVar7 = lVar7 + (long)puVar1;
          puVar4[2] = lVar7;
        } while (puVar16 != puVar15 + lVar5);
      }
      *param_3 = (long)puVar4;
    }
  }
  return puVar4;
}


// ==== 0099525c  FUN_0099525c  size=528

void FUN_0099525c(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_a0,"invalid type specifier");
    }
    uVar6 = *param_3;
    goto LAB_00995418;
  }
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  uStack_88 = param_1[3];
  local_90 = param_1[2];
  local_78 = param_1[5];
  local_80 = param_1[4];
  uStack_68 = param_1[7];
  local_70 = param_1[6];
  if ((int)local_90 == 2) {
    FUN_006b1538(&local_60,param_3,uStack_88,local_80);
LAB_00995320:
    uVar5 = FUN_00698644(&local_60);
    local_a0 = CONCAT44(local_a0._4_4_,uVar5);
  }
  else if ((int)local_90 == 1) {
    local_50 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_88;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar3 = (undefined8 *)(param_3[2] + ((long)(uStack_88 << 0x20) >> 0x1b));
        local_50 = *(uint *)(puVar3 + 2);
        uStack_58 = puVar3[1];
        local_60 = *puVar3;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_50 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar3 = (undefined8 *)
               (param_3[2] +
               (-(uStack_88 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_88 & 0xffffffff) << 4));
      uStack_58 = puVar3[1];
      local_60 = *puVar3;
    }
    goto LAB_00995320;
  }
  if ((int)local_78 == 2) {
    FUN_006b1538(&local_60,param_3,local_70,uStack_68);
LAB_009953f8:
    uVar5 = FUN_00698a8c(&local_60);
    local_a0 = CONCAT44(uVar5,(undefined4)local_a0);
  }
  else if ((int)local_78 == 1) {
    local_50 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_70;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar3 = (undefined8 *)(param_3[2] + ((long)(local_70 << 0x20) >> 0x1b));
        local_50 = *(uint *)(puVar3 + 2);
        uStack_58 = puVar3[1];
        local_60 = *puVar3;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_50 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar3 = (undefined8 *)
               (param_3[2] +
               (-(local_70 >> 0x1f & 1) & 0xfffffff000000000 | (local_70 & 0xffffffff) << 4));
      uStack_58 = puVar3[1];
      local_60 = *puVar3;
    }
    goto LAB_009953f8;
  }
  if ((uStack_98 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_60,"invalid type specifier");
  }
  uVar6 = *param_3;
  param_1 = &local_a0;
LAB_00995418:
  FUN_0069b3f0(uVar6,pbVar2,uVar1,param_1);
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0099546c  FUN_0099546c  size=44

void FUN_0099546c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193ac90;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 00995498  FUN_00995498  size=24

void FUN_00995498(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193ac90;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 009954b0  FUN_009954b0  size=240

void FUN_009954b0(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  iVar1 = (**(code **)(*(long *)(lVar3 + 0x5f0) + 0x30))(lVar3 + 0x5f0);
  uVar2 = (ulong)*(byte *)(*(long *)(lVar3 + 0x668) + (long)iVar1 * 0xb0 + 0xad);
  if (uVar2 < 3) {
    lVar4 = uVar2 * 0x18;
    *(long *)(**(long **)(param_1 + 0x10) + lVar4) =
         *(long *)(**(long **)(param_1 + 0x10) + lVar4) + 1;
    lVar5 = *(long *)(param_1 + 8);
    iVar1 = (**(code **)(*(long *)(lVar5 + 0x5f0) + 0x30))(lVar5 + 0x5f0,param_2);
    lVar3 = **(long **)(param_1 + 0x10) + lVar4;
    *(long *)(lVar3 + 8) =
         *(long *)(lVar3 + 8) + (long)*(int *)(*(long *)(lVar5 + 0x668) + (long)iVar1 * 0xb0 + 0x9c)
    ;
    lVar3 = *(long *)(param_1 + 8);
    iVar1 = (**(code **)(*(long *)(lVar3 + 0x5f0) + 0x30))(lVar3 + 0x5f0,param_2);
    lVar4 = **(long **)(param_1 + 0x10) + lVar4;
    *(long *)(lVar4 + 0x10) =
         *(long *)(lVar4 + 0x10) +
         (long)*(int *)(*(long *)(lVar3 + 0x668) + (long)iVar1 * 0xb0 + 0x98);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 009955a0  FUN_009955a0  size=72

long FUN_009955a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper20getMapPointTypeStatsERKN10perception6mapper7VegaMapEE4$_99") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper20getMapPointTypeStatsERKN10perception6mapper7VegaMapEE4$_99"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009955e8  FUN_009955e8  size=12

undefined ** FUN_009955e8(void)

{
  return &PTR_PTR_0193acf0;
}


// ==== 009955f4  FUN_009955f4  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009955f4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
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
  uStack_138 = 0;
  local_130 = param_9;
  uStack_128 = 0;
  local_120 = param_10;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00995674 to 009956a3 has its CatchHandler @ 009956e8 */
  local_160 = param_5;
  uStack_158 = param_6;
  local_150 = param_7;
  local_140 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4443d,&local_160,0);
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


// ==== 00995708  FUN_00995708  size=608

long * FUN_00995708(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar6 = param_1[1];
  iVar1 = *param_2;
  uVar7 = (ulong)iVar1;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar2 * uVar6;
      }
    }
    plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) {
      if (uVar4 < 2) {
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if ((*(int *)(plVar5 + 2) == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
      else {
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar2 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (((int)plVar5[2] == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x20);
  lVar10 = *(long *)*param_4;
  *(undefined4 *)(plVar5 + 3) = 0;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar10;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 00995894 to 0099589b has its CatchHandler @ 00995968 */
    FUN_007b221c(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
      goto joined_r0x00995904;
    }
    if (uVar7 < uVar6) {
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x00995904;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_0099585c;
LAB_009958bc:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_00995940;
    uVar7 = *(ulong *)(*plVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar4 * uVar6;
    }
    plVar3 = (long *)(*param_1 + uVar7 * 8);
  }
  else {
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
joined_r0x00995904:
    if (plVar3 == (long *)0x0) goto LAB_009958bc;
LAB_0099585c:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_00995940:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 0099597c  FUN_0099597c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099597c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009959f0 to 00995a1b has its CatchHandler @ 00995a60 */
  local_140 = param_5;
  local_130 = param_6;
  uStack_128 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3d3,&local_140,0);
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


// ==== 00995a80  FUN_00995a80  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00995a80(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 *puStack_150;
  undefined *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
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
  puStack_150 = &local_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_148 = PTR_FUN_01997438;
  local_138 = 0;
  uStack_130 = param_9;
  local_128 = 0;
  uStack_120 = param_10;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00995b0c to 00995b3b has its CatchHandler @ 00995b80 */
  local_168 = param_7;
  uStack_160 = param_5;
  local_158 = param_6;
  uStack_140 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x334fd,&uStack_160,0);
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


// ==== 00995ba0  FUN_00995ba0  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00995ba0(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_138 = _UNK_004125e8;
  local_140 = _DAT_004125e0;
                    /* try { // try from 00995bf4 to 00995c4b has its CatchHandler @ 00995c4c */
  local_150 = puVar1;
  local_148 = auStack_130;
  FUN_0069f1a8(param_1 & 1,&local_150,param_2);
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  local_68 = local_140;
  uStack_60 = local_140;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_b0 = param_5;
  local_a0 = param_6;
  local_90 = param_7;
  local_58 = (undefined1 *)&local_150;
  FUN_0068fde8(local_78,param_3,param_4,0x334,&local_b0,0);
  uVar2 = FUN_0068fc8c(&local_150);
                    /* catch() { ... } // from try @ 00995bf4 with catch @ 00995c4c */
  local_150 = puVar1;
  if (local_148 != auStack_130) {
    free(local_148);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00995c6c  FUN_00995c6c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00995c6c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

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
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00995ce0 to 00995d0b has its CatchHandler @ 00995d50 */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x334,&local_140,0);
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


// ==== 00995d70  FUN_00995d70  size=288

void FUN_00995d70(undefined8 *param_1)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 4;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x30);
  }
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 4) * 0x10);
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  puVar2[2] = 0xffffffffffffffff;
  puVar2[3] = 0;
  *(undefined8 *)((long)puVar2 + 0x1d) = 0;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 6;
  param_1[2] = lVar3 + uVar1 * 0x30;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00995e90  FUN_00995e90  size=52

void FUN_00995e90(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_0193ad10;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00995ec4  FUN_00995ec4  size=32

void FUN_00995ec4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_0193ad10;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00995ee4  FUN_00995ee4  size=96

void FUN_00995ee4(long param_1)

{
  int iVar1;
  long lVar2;
  
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  lVar2 = *(long *)(param_1 + 0x18);
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x5f0) + 0x30))(lVar2 + 0x5f0);
  **(int **)(param_1 + 8) =
       **(int **)(param_1 + 8) + *(int *)(*(long *)(lVar2 + 0x668) + (long)iVar1 * 0xb0 + 0x98);
  return;
}


// ==== 00995f44  FUN_00995f44  size=72

long FUN_00995f44(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper27collectLocalizationMapStatsERKN10perception6mapper7VegaMapERKNS1_14ContextStorageEN3gsl4spanIKN5OSSDK4UuidINS1_18MapperGraphNodeTagEEELm18446744073709551615EEEE4$_86"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper27collectLocalizationMapStatsERKN10perception6mapper7VegaMapERKNS1_14ContextStorageEN3gsl4spanIKN5OSSDK4UuidINS1_18MapperGraphNodeTagEEELm18446744073709551615EEEE4$_86"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00997924  FUN_00997924  size=260

void FUN_00997924(long param_1,undefined8 param_2,ulong *param_3)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined1 auStack_40 [8];
  long *local_38;
  
  FUN_00a82714();
                    /* try { // try from 00997948 to 00997953 has its CatchHandler @ 00997a94 */
  FUN_01911874((byte *)(param_1 + 0x10),param_3);
                    /* try { // try from 00997954 to 00997987 has its CatchHandler @ 00997aa4 */
  plVar2 = (long *)FUN_00996664();
  bVar1 = *(byte *)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    lVar3 = param_1 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x18);
    lVar3 = *(long *)(param_1 + 0x20);
  }
  (**(code **)(*plVar2 + 0x10))(plVar2,lVar3,uVar4,0xffff);
  local_50 = (void *)param_3[2];
  uStack_58 = param_3[1];
  local_60 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
                    /* try { // try from 009979a8 to 009979bb has its CatchHandler @ 00997a60 */
  (**(code **)(*plVar2 + 0x30))(auStack_40,plVar2,param_2,&local_60);
                    /* try { // try from 009979bc to 009979c7 has its CatchHandler @ 00997a28 */
  FUN_00a829a8(param_1,auStack_40);
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*local_38 + 0x10))(local_38);
    FUN_01910a4c(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00997af0  FUN_00997af0  size=184

void FUN_00997af0(long param_1,undefined8 param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte local_38 [16];
  void *local_28;
  
  FUN_00a828a0();
                    /* try { // try from 00997b08 to 00997b1f has its CatchHandler @ 00997bd4 */
  uVar3 = FUN_00a82afc(param_1);
  FUN_00703268(local_38,uVar3,&DAT_003b3908);
  uVar6 = *(ulong *)(param_3 + 8);
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
    uVar6 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 00997b38 to 00997b3f has its CatchHandler @ 00997ba8 */
  puVar4 = (undefined8 *)FUN_01911f28(local_38,pbVar1,uVar6);
  uVar7 = puVar4[1];
  uVar3 = *puVar4;
  *(undefined8 *)(param_1 + 0x20) = puVar4[2];
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 00997b6c to 00997b97 has its CatchHandler @ 00997bbc */
  plVar5 = (long *)FUN_00996664();
  bVar2 = *(byte *)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    param_1 = param_1 + 0x11;
    uVar6 = (ulong)(bVar2 >> 1);
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x18);
    param_1 = *(long *)(param_1 + 0x20);
  }
  (**(code **)(*plVar5 + 0x10))(plVar5,param_1,uVar6,0xffff);
  return;
}


// ==== 00997c10  FUN_00997c10  size=224

void FUN_00997c10(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 auStack_30 [8];
  long *local_28;
  
                    /* try { // try from 00997c20 to 00997c27 has its CatchHandler @ 00997d28 */
  FUN_00a82714(auStack_30);
                    /* try { // try from 00997c28 to 00997c33 has its CatchHandler @ 00997cf0 */
  FUN_00a829a8(param_1,auStack_30);
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* try { // try from 00997c64 to 00997c8f has its CatchHandler @ 00997d2c */
  plVar3 = (long *)FUN_00996664();
  bVar1 = *(byte *)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    lVar2 = param_1 + 0x11;
    uVar4 = (ulong)(bVar1 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
  }
  (**(code **)(*plVar3 + 0x18))(plVar3,lVar2,uVar4);
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    free(*(void **)(param_1 + 0x20));
  }
  plVar3 = *(long **)(param_1 + 8);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00997d48  FUN_00997d48  size=184

void FUN_00997d48(long *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar1 = (long *)FUN_00996664();
  (**(code **)(*plVar1 + 0x10))(plVar1,"defaultMemPool",0xe,0xffff);
  uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
  plVar3 = (long *)FUN_0068b3fc(0x40);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_DAT_0199a078 + 0x10);
  plVar3[1] = 0;
                    /* try { // try from 00997dbc to 00997dcb has its CatchHandler @ 00997e34 */
  FUN_00997af0(plVar3 + 3,uVar2,param_2);
  *param_1 = (long)(plVar3 + 3);
  param_1[1] = (long)plVar3;
                    /* try { // try from 00997dd8 to 00997deb has its CatchHandler @ 00997e00 */
  (**(code **)(*plVar1 + 0x18))(plVar1,"defaultMemPool",0xe);
  return;
}


// ==== 00997e58  FUN_00997e58  size=188

bool FUN_00997e58(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  if (param_2 == 0) {
    FUN_01910b30(PTR_DAT_0199b498);
    puVar3 = PTR_DAT_0199b490;
    lVar6 = *(long *)PTR_DAT_0199b490;
    if (lVar6 == 0) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      plVar5 = *(long **)(puVar3 + 8);
      *(undefined8 *)puVar3 = uVar1;
      *(undefined8 *)(puVar3 + 8) = uVar2;
      if ((plVar5 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
    }
    FUN_01910b6c(PTR_DAT_0199b498);
    return lVar6 == 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00997ff8(1,"identifier < registeredMemoryPools_.size()",
               "Illegal MemoryPoolIdent passed to {}: {}",0x28,"registerMemoryPool",0x12,param_2);
}


// ==== 00997f14  FUN_00997f14  size=112

void FUN_00997f14(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar4 = PTR_DAT_0199b498;
  if (param_2 == 0) {
    FUN_01910b30(PTR_DAT_0199b498);
    puVar3 = PTR_DAT_0199b490;
    uVar1 = *(undefined8 *)PTR_DAT_0199b490;
    uVar2 = *(undefined8 *)(PTR_DAT_0199b490 + 8);
    *(undefined8 *)PTR_DAT_0199b490 = 0;
    *(undefined8 *)(puVar3 + 8) = 0;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    FUN_01910b6c(puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00997ff8(1,"identifier < registeredMemoryPools_.size()",
               "Illegal MemoryPoolIdent passed to {}: {}",0x28,"unRegisterMemoryPool",0x14,param_2);
}


// ==== 0099860c  FUN_0099860c  size=1348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099860c(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5,undefined1 *param_6)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  uint *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  uint *puVar26;
  int iVar27;
  ulong uVar28;
  char *pcVar29;
  undefined8 *__ptr;
  undefined8 *puVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined8 local_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  
  uVar9 = _UNK_00415c78;
  uVar33 = _DAT_00415c70;
  uVar18 = _DAT_004137b0;
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  *(undefined8 *)((long)param_1 + 0x74) = _UNK_004137b8;
  *(undefined8 *)((long)param_1 + 0x6c) = uVar18;
  param_1[0x11] = uVar9;
  param_1[0x10] = uVar33;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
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
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0xffffffffffffffff;
  param_1[0x34] = 0xffffffffffffffff;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0xffffffffffffffff;
  uVar6 = *param_6;
  *param_6 = 0;
  *(undefined1 *)(param_1 + 0x38) = uVar6;
  uVar18 = *(undefined8 *)(param_6 + 8);
  *(undefined8 *)(param_6 + 8) = 0;
  param_1[0x39] = uVar18;
  *(undefined1 *)(param_1 + 0x3a) = param_6[0x10];
  param_6[0x10] = 0;
  if (param_4 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  *(int *)(param_1 + 0x34) = (int)param_4;
  puVar14 = *(uint **)(param_2 + 8);
  puVar21 = *(uint **)(param_2 + 0x10);
  if (puVar14 == puVar21) {
    iVar12 = 0;
  }
  else {
    lVar19 = *(long *)(param_2 + 0x20);
    iVar5 = *(int *)(param_2 + 0x38);
    uVar25 = (ulong)((long)puVar21 + (-4 - (long)puVar14)) >> 2;
    uVar24 = *(long *)(param_2 + 0x28) - lVar19 >> 3;
    iVar12 = 0;
    if (uVar25 == 0) goto LAB_009987c4;
    uVar25 = uVar25 + 1;
    uVar28 = uVar25 & 0x7ffffffffffffffe;
    iVar27 = 0;
    puVar26 = puVar14 + uVar28;
    puVar14 = puVar14 + 1;
    uVar16 = uVar28;
    do {
      puVar1 = puVar14 + -1;
      uVar13 = *puVar14;
      puVar14 = puVar14 + 2;
      iVar3 = iVar5;
      if (uVar24 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar17 = ~*(ulong *)(lVar19 + (ulong)*puVar1 * 8);
      uVar18 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar17
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar17)
                                                                             )))))));
      uVar17 = ~*(ulong *)(lVar19 + (ulong)uVar13 * 8);
      uVar31 = NEON_uaddlv(uVar18,1);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar17
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar17)
                                                                             )))))));
      uVar32 = NEON_uaddlv(uVar33,1);
      iVar4 = iVar5;
      if (uVar24 != uVar13 + 1) {
        iVar4 = 0;
      }
      uVar16 = uVar16 - 2;
      iVar12 = ((int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar31) - iVar3) + iVar12;
      iVar27 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar32) - iVar4) + iVar27;
    } while (uVar16 != 0);
    bVar11 = uVar25 == uVar28;
    while (iVar12 = iVar27 + iVar12, puVar14 = puVar26, !bVar11) {
LAB_009987c4:
      puVar26 = puVar14 + 1;
      iVar27 = iVar5;
      if (uVar24 != *puVar14 + 1) {
        iVar27 = 0;
      }
      uVar25 = ~*(ulong *)(lVar19 + (ulong)*puVar14 * 8);
      uVar18 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar25 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar25 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar25
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar25)
                                                                             )))))));
      uVar31 = NEON_uaddlv(uVar18,1);
      iVar27 = (int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar31) - iVar27;
      bVar11 = puVar21 == puVar26;
    }
  }
  *(int *)((long)param_1 + 0x1a4) = *(int *)(param_2 + 0x3c) - iVar12;
                    /* try { // try from 00998804 to 00998807 has its CatchHandler @ 00998b64 */
  uVar31 = FUN_016769fc();
  *(undefined2 *)(param_1 + 0x26) = uVar31;
                    /* try { // try from 00998818 to 00998847 has its CatchHandler @ 00998b68 */
  iVar12 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
  plVar2 = (long *)(param_2 + 0x2b0);
  iVar12 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))
                     (plVar2,*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x70);
  local_c8 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x80);
                    /* try { // try from 00998864 to 0099886f has its CatchHandler @ 00998b60 */
  iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_c8);
  iVar12 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x90);
  local_b8 = (char *)(long)iVar12;
  if (iVar12 != 2) {
    local_c0 = "localMap[localTopHandle].level()";
    local_b0 = "2";
    uStack_a8 = 2;
                    /* try { // try from 00998b1c to 00998b37 has its CatchHandler @ 00998bb8 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("localMap[localTopHandle].level() == 2",&local_c0,&DAT_0040e0d9,0);
  }
                    /* try { // try from 009988a8 to 009988bb has its CatchHandler @ 00998b5c */
  FUN_00998be4(param_2,&local_c8,param_1 + 0x26,param_1 + 3,param_1 + 9,param_1 + 0x17,
               param_1 + 0x1d,param_1 + 0x23,param_1 + 0x10,param_1 + 0x33);
                    /* try { // try from 009988c4 to 009988cf has its CatchHandler @ 00998b58 */
  iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_c8);
  puVar7 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0);
  uVar18 = *puVar7;
  param_1[0x36] = puVar7[1];
  param_1[0x35] = uVar18;
  local_c0 = (char *)0x0;
  local_b8 = (char *)0x0;
  local_b0 = (char *)0x0;
  param_1[0x37] = *param_3;
                    /* try { // try from 0099890c to 0099892f has its CatchHandler @ 00998b54 */
  uVar13 = FUN_00998e44(param_4,param_5,param_1 + 0x26,param_1,param_1 + 6,param_1 + 0x14,
                        param_1 + 0x1a,param_1 + 0x20,param_1 + 0xc,(long)param_1 + 0x19c,&local_c0)
  ;
  if ((uVar13 & 1) == 0 && (PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 00998950 to 00998963 has its CatchHandler @ 00998b50 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b4b0,*(undefined8 *)(PTR_PTR_0199b4b0 + 8),
                       "Failed to extract point cloud from flat file!",0x2d);
  }
  pcVar10 = local_b8;
  if (local_c0 != local_b8) {
    puVar7 = param_1 + 0x30;
    pcVar29 = local_c0;
    do {
      uStack_98 = *(undefined8 *)(pcVar29 + 8);
      local_a0 = *(undefined8 *)pcVar29;
      uVar33 = *(undefined8 *)(pcVar29 + 0x18);
      uVar18 = *(undefined8 *)(pcVar29 + 0x10);
      __ptr = (undefined8 *)param_1[0x31];
      uVar36 = *(undefined4 *)(pcVar29 + 0x20);
      uVar35 = *(undefined4 *)(pcVar29 + 0x24);
      uVar34 = *(undefined4 *)(pcVar29 + 0x28);
      if (__ptr == (undefined8 *)param_1[0x32]) {
        puVar30 = (undefined8 *)*puVar7;
        lVar19 = (long)__ptr - (long)puVar30 >> 4;
        uVar25 = lVar19 * -0x5555555555555555 + 1;
        if (0x555555555555555 < uVar25) {
                    /* try { // try from 00998b38 to 00998b4b has its CatchHandler @ 00998b70 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar7);
        }
        if (uVar25 <= (ulong)(lVar19 * 0x5555555555555556)) {
          uVar25 = lVar19 * 0x5555555555555556;
        }
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar19 * -0x5555555555555555)) {
          uVar25 = 0x555555555555555;
        }
        if (uVar25 == 0) {
          lVar15 = 0;
        }
        else {
          if (0x555555555555555 < uVar25) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00998a20 to 00998a23 has its CatchHandler @ 00998b6c */
          lVar15 = FUN_0068b3fc(uVar25 * 0x30);
        }
        puVar20 = (undefined8 *)(lVar15 + lVar19 * 0x10);
        *(undefined4 *)(puVar20 + 4) = uVar36;
        *(undefined4 *)((long)puVar20 + 0x24) = uVar35;
        puVar20[1] = uStack_98;
        *puVar20 = local_a0;
        puVar20[3] = uVar33;
        puVar20[2] = uVar18;
        *(undefined4 *)(puVar20 + 5) = uVar34;
        puVar22 = puVar20;
        puVar23 = puVar20;
        if (__ptr != puVar30) {
          do {
            uVar18 = __ptr[-6];
            puVar22[-5] = __ptr[-5];
            puVar22[-6] = uVar18;
            uVar18 = __ptr[-4];
            puVar22[-3] = __ptr[-3];
            puVar22[-4] = uVar18;
            puVar23 = __ptr + -1;
            uVar18 = __ptr[-2];
            __ptr = __ptr + -6;
            *(undefined4 *)(puVar22 + -1) = *(undefined4 *)puVar23;
            puVar23 = puVar22 + -6;
            puVar22[-2] = uVar18;
            puVar22 = puVar23;
          } while (puVar30 != __ptr);
          __ptr = (undefined8 *)*puVar7;
        }
        param_1[0x30] = puVar23;
        param_1[0x31] = puVar20 + 6;
        param_1[0x32] = lVar15 + uVar25 * 0x30;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      else {
        *(undefined4 *)(__ptr + 4) = uVar36;
        *(undefined4 *)((long)__ptr + 0x24) = uVar35;
        *(undefined4 *)(__ptr + 5) = uVar34;
        __ptr[1] = uStack_98;
        *__ptr = local_a0;
        __ptr[3] = uVar33;
        __ptr[2] = uVar18;
        param_1[0x31] = __ptr + 6;
      }
      pcVar29 = pcVar29 + 0x30;
    } while (pcVar29 != pcVar10);
  }
  if (local_c0 != (char *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (*(long *)(lVar8 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00998be4  FUN_00998be4  size=552

void FUN_00998be4(long param_1,undefined8 *param_2,long param_3,long *param_4,long param_5,
                 long *param_6,long param_7,long param_8,undefined8 *param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  double dVar14;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
  float fStack_c8;
  long local_c0 [4];
  long *local_a0;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  *param_10 = 0;
  local_d8 = *param_2;
  FUN_00cc2c50(&local_d0,param_1,&local_d8);
  dVar5 = DAT_00418628;
  dVar14 = (double)(local_d0 + local_d0 * (local_cc + local_cc * fStack_c8 * fStack_c8));
  if (dVar14 < DAT_00418628) {
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b4b0,*(undefined8 *)(PTR_PTR_0199b4b0 + 8),
                         "Failed to compute a valid gravity direction vector.",0x33);
    }
    goto LAB_00998dc8;
  }
  local_e8 = 0;
  local_e0 = 0x3f800000;
  FUN_0099fbb0(local_c0,&local_d0,&local_e8);
  fVar7 = (float)local_c0[0];
  fVar11 = fVar7 * fVar7;
  fVar8 = (float)((ulong)local_c0[0] >> 0x20);
  fVar12 = fVar8 * fVar8;
  fVar9 = (float)local_c0[1];
  fVar10 = (float)((ulong)local_c0[1] >> 0x20);
  auVar13._4_4_ = fVar12;
  auVar13._0_4_ = fVar11;
  auVar13._8_4_ = fVar9 * fVar9;
  auVar13._12_4_ = fVar10 * fVar10;
  auVar4._4_4_ = fVar12;
  auVar4._0_4_ = fVar11;
  auVar4._8_4_ = fVar9 * fVar9;
  auVar4._12_4_ = fVar10 * fVar10;
  auVar13 = NEON_ext(auVar13,auVar4,8,1);
  fVar11 = SQRT(fVar11 + fVar12 + auVar13._0_4_ + auVar13._4_4_);
  local_100 = CONCAT44(fVar8 / fVar11,fVar7 / fVar11);
  uStack_f8 = CONCAT44(fVar10 / fVar11,fVar9 / fVar11);
  param_9[2] = 0;
  *(undefined4 *)(param_9 + 3) = 0;
  param_9[1] = uStack_f8;
  *param_9 = local_100;
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)((long)param_2 + 4);
  local_108 = uVar1;
  uStack_104 = uVar2;
  local_a0 = (long *)FUN_0068b3fc(0x58);
  local_a0[2] = (long)param_6;
  local_a0[3] = param_3;
  *(undefined4 *)(local_a0 + 6) = uVar1;
  *(undefined4 *)((long)local_a0 + 0x34) = uVar2;
  local_a0[7] = param_7;
  local_a0[8] = param_8;
  local_a0[9] = param_5;
  local_a0[10] = (long)param_10;
  *local_a0 = (long)&PTR_FUN_0193ae00;
  local_a0[1] = (long)param_4;
  local_a0[4] = (long)&local_100;
  local_a0[5] = param_1;
                    /* try { // try from 00998d34 to 00998d47 has its CatchHandler @ 00998e0c */
  FUN_00cbfcf4(param_1,&local_108,local_c0);
  if (local_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
LAB_00998d6c:
    (*pcVar6)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar6 = *(code **)(*local_a0 + 0x28);
    goto LAB_00998d6c;
  }
  if (2 < (*(uint *)(PTR_PTR_0199b4b0 + 0x10) & 0xf)) {
    FUN_008b30b4(PTR_PTR_0199b4b0,3,"Extracted {} points and {} descriptors",0x26,
                 (param_4[1] - *param_4 >> 2) * -0x5555555555555555,param_6[1] - *param_6 >> 5);
  }
LAB_00998dc8:
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(dVar5 <= dVar14);
}


// ==== 0099b320  FUN_0099b320  size=2488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099b320(long param_1,short *param_2,ulong *param_3,ulong *param_4,long *param_5,
                 ulong *param_6,long param_7,float *param_8)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  void *__dest;
  float *pfVar11;
  float *pfVar12;
  undefined2 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float *pfVar17;
  ulong uVar18;
  undefined2 *puVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  float *pfVar24;
  float *pfVar25;
  ulong uVar26;
  long lVar27;
  long *plVar28;
  ulong *puVar29;
  long lVar30;
  float *pfVar31;
  void *__src;
  size_t __n;
  float fVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float local_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float local_258;
  float local_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float local_230;
  undefined1 auStack_228 [72];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 uStack_1d4;
  undefined3 uStack_1d0;
  undefined4 local_1cc;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 auStack_158 [40];
  undefined1 auStack_130 [8];
  float *local_128;
  undefined1 *local_120;
  short local_118;
  undefined2 uStack_116;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 uStack_f4;
  long local_a8;
  
  dVar10 = DAT_00418cc8;
  dVar9 = DAT_00418628;
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar30 = *(long *)(param_1 + 0x30);
  if (*(long *)(param_1 + 0x38) == lVar30) {
LAB_0099bc74:
    if (*(long *)(lVar4 + 0x28) == local_a8) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar23 = 0;
LAB_0099b404:
  pfVar24 = (float *)(lVar30 + uVar23 * 0x128);
  fVar41 = pfVar24[1];
  fVar43 = pfVar24[2];
  sincosf(*pfVar24,&fStack_27c,&local_280);
  fVar35 = fStack_27c;
  fVar32 = local_280;
  sincosf(fVar41,&fStack_284,&local_288);
  fVar42 = fStack_284 / fVar43;
  fVar44 = (fVar35 * local_288) / fVar43;
  fVar43 = (fVar32 * local_288) / fVar43;
  FUN_00c395c0(auStack_158,pfVar24 + 0x18);
  fVar35 = param_8[1];
  fVar32 = param_8[2];
  fVar41 = *param_8;
  fVar37 = param_8[3];
  pfVar24 = (float *)*param_3;
  pfVar25 = (float *)param_3[1];
  fVar39 = fVar44 * fVar32 - fVar43 * fVar41;
  fVar40 = fVar42 * fVar41 - fVar44 * fVar35;
  fVar38 = fVar43 * fVar35 - fVar42 * fVar32;
  fVar39 = fVar39 + fVar39;
  fVar40 = fVar40 + fVar40;
  fVar38 = fVar38 + fVar38;
  lVar15 = (long)pfVar25 - (long)pfVar24 >> 2;
  lVar16 = lVar15 * -0x5555555555555555;
  fVar44 = param_8[4] + fVar37 + fVar38 * fVar44 + (fVar35 * fVar40 - fVar32 * fVar39);
  fVar42 = param_8[5] + fVar37 + fVar39 * fVar42 + (fVar32 * fVar38 - fVar41 * fVar40);
  fVar32 = param_8[6] + (fVar41 * fVar39 - fVar35 * fVar38) + fVar37 + fVar40 * fVar43;
  if (pfVar25 < (float *)param_3[2]) {
    *pfVar25 = fVar44;
    pfVar25[1] = fVar42;
    pfVar25[2] = fVar32;
    param_3[1] = (ulong)(pfVar25 + 3);
  }
  else {
    uVar18 = lVar16 + 1;
    if (0x1555555555555555 < uVar18) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_3);
    }
    lVar27 = (long)param_3[2] - (long)pfVar24 >> 2;
    uVar22 = lVar27 * 0x5555555555555556;
    if (uVar18 <= uVar22) {
      uVar18 = uVar22;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar27 * -0x5555555555555555)) {
      uVar18 = 0x1555555555555555;
    }
    if (uVar18 == 0) {
      lVar27 = 0;
    }
    else {
      if (0x1555555555555555 < uVar18) goto LAB_0099bcc0;
      lVar27 = FUN_0068b3fc(uVar18 * 0xc);
    }
    pfVar11 = (float *)(lVar27 + lVar15 * 4);
    *pfVar11 = fVar44;
    pfVar11[1] = fVar42;
    pfVar11[2] = fVar32;
    pfVar17 = pfVar11;
    pfVar12 = pfVar11;
    if (pfVar25 != pfVar24) {
      do {
        pfVar31 = pfVar25 + -3;
        fVar32 = pfVar25[-1];
        pfVar12 = pfVar17 + -3;
        *(undefined8 *)pfVar12 = *(undefined8 *)pfVar31;
        pfVar17[-1] = fVar32;
        pfVar17 = pfVar12;
        pfVar25 = pfVar31;
      } while (pfVar24 != pfVar31);
      pfVar25 = (float *)*param_3;
    }
    *param_3 = (ulong)pfVar12;
    param_3[1] = (ulong)(pfVar11 + 3);
    param_3[2] = lVar27 + uVar18 * 0xc;
    if (pfVar25 != (float *)0x0) {
      free(pfVar25);
    }
  }
  uVar33 = *(undefined8 *)(param_8 + 1);
  fVar41 = *param_8;
  fVar35 = param_8[3];
  local_1cc = 0;
  uStack_1d0 = 0;
  uStack_1d4 = 0;
  local_1c0 = 0xffffffffffffffff;
  uStack_1b8 = 0xffffffffffffffff;
  local_1b0 = 0;
  FUN_007914fc(auStack_228,auStack_158,0);
  uVar7 = _UNK_00415338;
  uVar6 = _DAT_00415330;
  fVar32 = local_1d8;
  if (local_1dc <= local_1d8) {
    fVar32 = local_1dc;
  }
  if (local_1e0 <= fVar32) {
    fVar32 = local_1e0;
  }
  puVar29 = param_4;
  if ((double)fVar32 <= dVar9) {
LAB_0099b658:
    pfVar24 = (float *)param_4[1];
    if (pfVar24 < (float *)param_4[2]) {
      pfVar24[8] = 0.0001;
      *(undefined8 *)(pfVar24 + 2) = uVar7;
      *(undefined8 *)pfVar24 = uVar6;
      *(undefined8 *)(pfVar24 + 6) = uVar7;
      *(undefined8 *)(pfVar24 + 4) = uVar6;
      param_4[1] = (ulong)(pfVar24 + 9);
    }
    else {
      pfVar25 = (float *)*param_4;
      lVar15 = (long)pfVar24 - (long)pfVar25 >> 2;
      uVar18 = lVar15 * -0x71c71c71c71c71c7 + 1;
      if (0x71c71c71c71c71c < uVar18) {
LAB_0099bcb8:
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(puVar29);
      }
      lVar27 = (long)param_4[2] - (long)pfVar25 >> 2;
      uVar22 = lVar27 * 0x1c71c71c71c71c72;
      if (uVar18 <= uVar22) {
        uVar18 = uVar22;
      }
      if (0x38e38e38e38e38d < (ulong)(lVar27 * -0x71c71c71c71c71c7)) {
        uVar18 = 0x71c71c71c71c71c;
      }
      if (uVar18 == 0) {
        lVar27 = 0;
      }
      else {
        if (0x71c71c71c71c71c < uVar18) {
LAB_0099bcc0:
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar27 = FUN_0068b3fc(uVar18 * 0x24);
      }
      uVar7 = _UNK_00415338;
      uVar6 = _DAT_00415330;
      pfVar12 = (float *)(lVar27 + lVar15 * 4);
      pfVar12[8] = 0.0001;
      *(undefined8 *)(pfVar12 + 2) = uVar7;
      *(undefined8 *)pfVar12 = uVar6;
      *(undefined8 *)(pfVar12 + 6) = uVar7;
      *(undefined8 *)(pfVar12 + 4) = uVar6;
      pfVar17 = pfVar12;
      if (pfVar24 != pfVar25) {
        do {
          uVar6 = *(undefined8 *)(pfVar24 + -9);
          uVar7 = *(undefined8 *)(pfVar24 + -7);
          pfVar11 = pfVar24 + -1;
          uVar36 = *(undefined8 *)(pfVar24 + -3);
          uVar33 = *(undefined8 *)(pfVar24 + -5);
          pfVar24 = pfVar24 + -9;
          pfVar17[-1] = *pfVar11;
          *(undefined8 *)(pfVar17 + -3) = uVar36;
          *(undefined8 *)(pfVar17 + -5) = uVar33;
          *(undefined8 *)(pfVar17 + -7) = uVar7;
          *(undefined8 *)(pfVar17 + -9) = uVar6;
          pfVar17 = pfVar17 + -9;
        } while (pfVar25 != pfVar24);
LAB_0099ba78:
        pfVar24 = (float *)*param_4;
      }
LAB_0099ba7c:
      *param_4 = (ulong)pfVar17;
      param_4[1] = (ulong)(pfVar12 + 9);
      param_4[2] = lVar27 + uVar18 * 0x24;
      if (pfVar24 != (float *)0x0) {
        free(pfVar24);
      }
    }
  }
  else {
    fVar37 = local_1d8;
    if (local_1d8 <= local_1dc) {
      fVar37 = local_1dc;
    }
    if (fVar37 <= local_1e0) {
      fVar37 = local_1e0;
    }
    if ((double)(fVar32 / fVar37) < dVar10) goto LAB_0099b658;
    fVar38 = -fVar41;
    fVar46 = (float)((ulong)uVar33 >> 0x20);
    fVar45 = (float)uVar33;
    fVar39 = -fVar45;
    fVar40 = -fVar46;
    fVar42 = fVar45 + fVar45;
    fVar43 = fVar46 + fVar46;
    fStack_23c = (fVar41 + fVar41) * fVar35;
    fVar32 = fVar41 * (fVar41 + fVar41);
    fStack_244 = fVar41 * fVar42 - fVar43 * fVar35;
    fStack_24c = fVar41 * fVar42 + fVar43 * fVar35;
    local_238 = fVar41 * fVar43 + fVar42 * fVar35;
    fStack_234 = fVar43 * fVar45 - fStack_23c;
    fStack_23c = fVar43 * fVar45 + fStack_23c;
    local_240 = 1.0 - (fVar32 + fVar43 * fVar46);
    fVar37 = fVar38 * fVar38;
    fVar44 = fVar39 * fVar39;
    auVar34._4_4_ = fVar44;
    auVar34._0_4_ = fVar37;
    auVar34._8_4_ = fVar40 * fVar40;
    auVar34._12_4_ = fVar35 * fVar35;
    auVar5._4_4_ = fVar44;
    auVar5._0_4_ = fVar37;
    auVar5._8_4_ = fVar40 * fVar40;
    auVar5._12_4_ = fVar35 * fVar35;
    auVar34 = NEON_ext(auVar34,auVar5,8,1);
    fVar37 = SQRT(fVar37 + fVar44 + auVar34._0_4_ + auVar34._4_4_);
    fVar38 = fVar38 / fVar37;
    fVar39 = fVar39 / fVar37;
    fVar40 = fVar40 / fVar37;
    fVar37 = fVar35 / fVar37;
    local_250 = 1.0 - (fVar42 * fVar45 + fVar43 * fVar46);
    local_248 = fVar41 * fVar43 - fVar42 * fVar35;
    local_230 = 1.0 - (fVar32 + fVar42 * fVar45);
    fVar35 = fVar39 + fVar39;
    fVar41 = fVar40 + fVar40;
    fStack_264 = (fVar38 + fVar38) * fVar37;
    fVar32 = (fVar38 + fVar38) * fVar38;
    local_128 = &local_250;
    fStack_26c = fVar35 * fVar38 - fVar41 * fVar37;
    local_260 = fVar41 * fVar38 + fVar35 * fVar37;
    fStack_274 = fVar35 * fVar38 + fVar41 * fVar37;
    fStack_25c = fVar41 * fVar39 - fStack_264;
    local_270 = fVar41 * fVar38 - fVar35 * fVar37;
    fStack_264 = fVar41 * fVar39 + fStack_264;
    local_278 = 1.0 - (fVar35 * fVar39 + fVar41 * fVar40);
    local_268 = 1.0 - (fVar32 + fVar41 * fVar40);
    local_258 = 1.0 - (fVar32 + fVar35 * fVar39);
    local_120 = auStack_158;
    FUN_0099f994(&local_118,&local_128,auStack_130);
    pfVar24 = (float *)param_4[1];
    fVar32 = (float)CONCAT22(uStack_116,local_118);
    fVar43 = fVar32 + local_278 * (fStack_10c + fStack_274 * local_100 * local_270);
    fVar35 = local_278 + fStack_114 * (fStack_274 + fStack_108 * local_270 * local_fc);
    fVar37 = local_278 + local_110 * (fStack_274 + fStack_104 * local_270 * local_f8);
    fVar41 = fVar32 + fStack_26c * (fStack_10c + local_268 * local_100 * fStack_264);
    fVar38 = fStack_114 + fStack_26c * (fStack_108 + local_268 * local_fc * fStack_264);
    fVar42 = local_110 + fStack_26c * (fStack_104 + local_268 * local_f8 * fStack_264);
    fVar32 = fVar32 + local_260 * (fStack_10c + fStack_25c * local_100 * local_258);
    fVar40 = fStack_114 + local_260 * (fStack_108 + fStack_25c * local_fc * local_258);
    fVar39 = local_110 + local_260 * (fStack_104 + fStack_25c * local_f8 * local_258);
    if ((float *)param_4[2] <= pfVar24) {
      pfVar25 = (float *)*param_4;
      lVar15 = (long)pfVar24 - (long)pfVar25 >> 2;
      uVar18 = lVar15 * -0x71c71c71c71c71c7 + 1;
      if (0x71c71c71c71c71c < uVar18) goto LAB_0099bcb8;
      lVar27 = (long)param_4[2] - (long)pfVar25 >> 2;
      uVar22 = lVar27 * 0x1c71c71c71c71c72;
      if (uVar18 <= uVar22) {
        uVar18 = uVar22;
      }
      if (0x38e38e38e38e38d < (ulong)(lVar27 * -0x71c71c71c71c71c7)) {
        uVar18 = 0x71c71c71c71c71c;
      }
      if (uVar18 == 0) {
        lVar27 = 0;
      }
      else {
        if (0x71c71c71c71c71c < uVar18) goto LAB_0099bcc0;
        lVar27 = FUN_0068b3fc(uVar18 * 0x24);
      }
      pfVar12 = (float *)(lVar27 + lVar15 * 4);
      *pfVar12 = fVar43;
      pfVar12[1] = fVar35;
      pfVar12[2] = fVar37;
      pfVar12[3] = fVar41;
      pfVar12[4] = fVar38;
      pfVar12[5] = fVar42;
      pfVar12[6] = fVar32;
      pfVar12[7] = fVar40;
      pfVar12[8] = fVar39;
      pfVar17 = pfVar12;
      if (pfVar24 != pfVar25) {
        do {
          uVar6 = *(undefined8 *)(pfVar24 + -9);
          uVar7 = *(undefined8 *)(pfVar24 + -7);
          pfVar11 = pfVar24 + -1;
          uVar36 = *(undefined8 *)(pfVar24 + -3);
          uVar33 = *(undefined8 *)(pfVar24 + -5);
          pfVar24 = pfVar24 + -9;
          pfVar17[-1] = *pfVar11;
          *(undefined8 *)(pfVar17 + -3) = uVar36;
          *(undefined8 *)(pfVar17 + -5) = uVar33;
          *(undefined8 *)(pfVar17 + -7) = uVar7;
          *(undefined8 *)(pfVar17 + -9) = uVar6;
          pfVar17 = pfVar17 + -9;
        } while (pfVar25 != pfVar24);
        goto LAB_0099ba78;
      }
      goto LAB_0099ba7c;
    }
    pfVar24[6] = fVar32;
    pfVar24[7] = fVar40;
    pfVar24[8] = fVar39;
    *pfVar24 = fVar43;
    pfVar24[1] = fVar35;
    pfVar24[2] = fVar37;
    pfVar24[3] = fVar41;
    pfVar24[4] = fVar38;
    pfVar24[5] = fVar42;
    param_4[1] = (ulong)(pfVar24 + 9);
  }
  lVar27 = lVar30 + uVar23 * 0x128;
  plVar28 = (long *)(lVar27 + 0x18);
  lVar15 = *plVar28;
  uVar22 = (ulong)(param_5[1] - *param_5) >> 5;
  uVar18 = *(long *)(lVar27 + 0x20) - lVar15;
  iVar20 = (int)uVar22;
  iVar21 = iVar20;
  if (0 < (int)(uVar18 >> 5)) {
    uVar26 = 0;
    do {
      FUN_00c3a028(&local_118,lVar15 + uVar26 * 0x20,
                   *(long *)(lVar30 + uVar23 * 0x128 + 0x100) + uVar26 * 4);
      if (local_118 == *param_2) {
        puVar2 = (undefined8 *)param_5[1];
        uVar3 = (undefined2)lVar16;
        if (puVar2 == (undefined8 *)param_5[2]) {
          FUN_007a4828(param_5,&local_110);
          puVar19 = (undefined2 *)param_6[1];
          puVar13 = (undefined2 *)param_6[2];
          if (puVar13 <= puVar19) goto LAB_0099bb68;
        }
        else {
          auVar8._8_4_ = local_f8;
          auVar8._0_8_ = CONCAT44(local_fc,local_100);
          auVar8._12_4_ = uStack_f4;
          puVar2[1] = CONCAT44(fStack_104,fStack_108);
          *puVar2 = CONCAT44(fStack_10c,local_110);
          puVar2[3] = auVar8._8_8_;
          puVar2[2] = CONCAT44(local_fc,local_100);
          param_5[1] = (long)(puVar2 + 4);
          puVar19 = (undefined2 *)param_6[1];
          puVar13 = (undefined2 *)param_6[2];
          if (puVar13 <= puVar19) {
LAB_0099bb68:
            __src = (void *)*param_6;
            __n = (long)puVar19 - (long)__src;
            puVar29 = param_6;
            if (__n != 0xfffffffffffffffd && (long)(__n + 3) < 0 == SCARRY8(__n,3)) {
              uVar14 = (long)puVar13 - (long)__src;
              uVar1 = ((long)__n >> 1) + 1;
              if (uVar1 <= uVar14) {
                uVar1 = uVar14;
              }
              if (0x3ffffffffffffffe < (ulong)((long)uVar14 >> 1)) {
                uVar1 = 0x7fffffffffffffff;
              }
              if (uVar1 == 0) {
                __dest = (void *)0x0;
              }
              else {
                if ((long)uVar1 < 0) goto LAB_0099bcc0;
                __dest = (void *)FUN_0068b3fc(uVar1 << 1);
              }
              puVar19 = (undefined2 *)((long)__dest + ((long)__n >> 1) * 2);
              *puVar19 = uVar3;
              if (0 < (long)__n) {
                memcpy(__dest,__src,__n);
              }
              *param_6 = (ulong)__dest;
              param_6[1] = (ulong)(puVar19 + 1);
              param_6[2] = (ulong)((long)__dest + uVar1 * 2);
              if (__src != (void *)0x0) {
                free(__src);
              }
              goto LAB_0099bc14;
            }
            goto LAB_0099bcb8;
          }
        }
        *puVar19 = uVar3;
        param_6[1] = (ulong)(puVar19 + 1);
      }
LAB_0099bc14:
      uVar26 = uVar26 + 1;
      if (uVar26 == (uVar18 >> 5 & 0xffffffff)) goto LAB_0099bc28;
      lVar15 = *plVar28;
    } while( true );
  }
  goto LAB_0099bc44;
LAB_0099bc28:
  iVar21 = (int)((ulong)(param_5[1] - *param_5) >> 5);
LAB_0099bc44:
  fStack_114 = (float)(iVar21 - iVar20);
  local_118 = (short)uVar22;
  uStack_116 = (undefined2)(uVar22 >> 0x10);
  puVar2 = *(undefined8 **)(param_7 + 8);
  if (puVar2 < *(undefined8 **)(param_7 + 0x10)) {
    *puVar2 = CONCAT44(fStack_114,iVar20);
    *(undefined8 **)(param_7 + 8) = puVar2 + 1;
  }
  else {
    FUN_0069c6e4(param_7,&local_118);
  }
  uVar23 = uVar23 + 1;
  lVar30 = *(long *)(param_1 + 0x30);
  uVar18 = (*(long *)(param_1 + 0x38) - lVar30 >> 3) * 0x14c1bacf914c1bad;
  if (uVar18 < uVar23 || uVar18 - uVar23 == 0) goto LAB_0099bc74;
  goto LAB_0099b404;
}


// ==== 0099bcd8  FUN_0099bcd8  size=4472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0099bcd8(ulong *param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            float *param_10)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined2 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  void *__ptr;
  undefined8 uVar23;
  double *pdVar24;
  bool bVar25;
  long lVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long *plVar31;
  ulong uVar32;
  ulong uVar33;
  long *plVar34;
  ulong unaff_x21;
  long lVar35;
  long lVar36;
  ulong uVar37;
  undefined8 *puVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  char cVar41;
  undefined1 uVar42;
  char cVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  float fVar51;
  undefined4 uVar52;
  float fVar53;
  undefined4 uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar59;
  double dVar58;
  float fVar62;
  double dVar60;
  long lVar61;
  double dVar63;
  double dVar64;
  undefined8 uVar65;
  float fVar66;
  float fVar67;
  double dVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  double dVar72;
  undefined1 auVar73 [16];
  float fVar75;
  undefined1 auVar74 [16];
  float fVar76;
  float fVar77;
  double dVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float fVar82;
  double dVar83;
  undefined1 auVar84 [16];
  float fVar85;
  undefined1 auVar86 [16];
  float fVar87;
  double dVar88;
  float fVar89;
  double dVar90;
  float fVar91;
  float local_390;
  float fStack_38c;
  undefined8 local_350;
  undefined4 local_348;
  double local_340;
  double dStack_338;
  double local_330;
  undefined8 *local_328;
  undefined8 *local_320;
  undefined8 *local_318;
  undefined1 auStack_310 [8];
  int local_308;
  void *local_300;
  void *local_2f8;
  void *local_2e0;
  ulong uStack_2d8;
  long *local_2d0;
  ulong local_2c8;
  float local_2c0;
  float local_2b0;
  float fStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  undefined8 local_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 local_274;
  long local_220;
  long lStack_218;
  long local_1f0;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  long local_180;
  long lStack_178;
  long local_94;
  long lStack_8c;
  long local_84;
  undefined4 local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  plVar1 = (long *)0x0;
  if (param_3 != 0) {
    plVar1 = (long *)(param_3 + 0x10);
  }
  uStack_2d8 = 0;
  local_2e0 = (void *)0x0;
  local_2c8 = 0;
  local_2d0 = (long *)0x0;
  local_2c0 = 1.0;
                    /* try { // try from 0099bd3c to 0099bd4b has its CatchHandler @ 0099cf24 */
  (**(code **)(*plVar1 + 0x80))(&local_1a0,plVar1,param_1);
  plVar34 = (long *)CONCAT44(fStack_19c,local_1a0);
  local_1a0 = 0.0;
  fStack_19c = 0.0;
                    /* try { // try from 0099bd54 to 0099bd5f has its CatchHandler @ 0099ced0 */
  FUN_009785b8(auStack_310,plVar34);
  if ((plVar34 == (long *)0x0) ||
     (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar26 != 0)) {
    plVar34 = (long *)CONCAT44(fStack_19c,local_1a0);
  }
  else {
    (**(code **)(*plVar34 + 0x10))(plVar34);
    plVar34 = (long *)CONCAT44(fStack_19c,local_1a0);
  }
  if ((plVar34 != (long *)0x0) &&
     (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar26 == 0)) {
    (**(code **)(*plVar34 + 0x10))(plVar34);
  }
  if (local_308 != 0) {
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 0099bdac to 0099bdbb has its CatchHandler @ 0099ceb4 */
      FUN_0071614c(&local_1a0,param_1);
      uVar37 = (ulong)(local_1a0._0_1_ >> 1);
      uVar28 = (ulong)&local_1a0 | 1;
      if (((uint)local_1a0 & 1) != 0) {
        uVar37 = CONCAT44(fStack_194,fStack_198);
        uVar28 = CONCAT44(uStack_18c,uStack_190);
      }
                    /* try { // try from 0099bddc to 0099bdf7 has its CatchHandler @ 0099cea0 */
      FUN_0069cf20(PTR_PTR_0199b4b0,1,"Graph edges failed to load for submap {}",0x28,uVar28,uVar37)
      ;
      if (((uint)local_1a0 & 1) != 0) {
        free((void *)CONCAT44(uStack_18c,uStack_190));
      }
    }
    uVar49 = 0;
    goto LAB_0099cd54;
  }
                    /* try { // try from 0099be50 to 0099be53 has its CatchHandler @ 0099ce98 */
  plVar34 = (long *)FUN_0068f824(&local_300);
  local_328 = (undefined8 *)0x0;
  local_320 = (undefined8 *)0x0;
  local_318 = (undefined8 *)0x0;
  if (plVar34[1] - *plVar34 != 0) {
    lVar26 = plVar34[1] - *plVar34 >> 4;
    if (0x333333333333333 < (ulong)(lVar26 * -0x3333333333333333)) {
                    /* try { // try from 0099ce44 to 0099ce4b has its CatchHandler @ 0099cebc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_328);
    }
                    /* try { // try from 0099be90 to 0099be93 has its CatchHandler @ 0099cebc */
    local_328 = (undefined8 *)FUN_0068b3fc();
    local_318 = local_328 + lVar26 * 2;
    lVar26 = *plVar34;
    lVar2 = plVar34[1];
    puVar27 = local_328;
    local_320 = local_328;
    if (lVar26 != lVar2) {
      do {
                    /* try { // try from 0099beb4 to 0099bebf has its CatchHandler @ 0099cfb8 */
        puVar38 = puVar27;
        FUN_00ec75f8(puVar38,lVar26);
        lVar35 = _UNK_00415c78;
        lVar36 = _DAT_00415c70;
        uVar23 = _UNK_004137b8;
        uVar65 = _DAT_004137b0;
        lVar26 = lVar26 + 0x50;
        puVar27 = puVar38 + 10;
      } while (lVar2 != lVar26);
      local_320 = puVar27;
      if (local_328 != puVar27) {
        unaff_x21 = (ulong)param_2;
        puVar27 = local_328;
        do {
          while( true ) {
            uVar37 = local_2c8;
            if (unaff_x21 <= local_2c8) goto LAB_0099c290;
            local_290._4_4_ = 0;
            uStack_288 = 0;
            uStack_284 = 0;
            uStack_280 = 0;
            local_274 = 0;
            local_27c = 0;
            uStack_278 = 0;
            uVar22 = *(undefined8 *)((long)puVar27 + 0x34);
            fVar56 = *(float *)(puVar27 + 6);
            fVar57 = -(float)puVar27[4];
            fVar59 = -(float)((ulong)puVar27[4] >> 0x20);
            fVar55 = -*(float *)(puVar27 + 5);
            fVar62 = *(float *)((long)puVar27 + 0x2c);
            local_340 = 0.0;
            uStack_190 = (undefined4)puVar27[2];
            uStack_18c = (undefined4)((ulong)puVar27[2] >> 0x20);
            fStack_198 = (float)puVar27[1];
            fStack_194 = (float)((ulong)puVar27[1] >> 0x20);
            local_1a0 = (float)*puVar27;
            fStack_19c = (float)((ulong)*puVar27 >> 0x20);
            local_180 = 0;
            lStack_178 = 0;
            fStack_2ac = 0.0;
            uStack_2a8 = 0;
            uStack_2a4 = 0;
            fStack_2a0 = 0.0;
            dStack_338 = (double)((ulong)dStack_338 & 0xffffffff00000000);
            local_94 = 0;
            lStack_8c = 0;
            local_84 = 0;
                    /* try { // try from 0099bfd4 to 0099bfdb has its CatchHandler @ 0099cf2c */
            plVar34 = (long *)FUN_0068b3fc(0xc0);
            fVar51 = fVar57 * fVar57;
            fVar53 = fVar59 * fVar59;
            *(undefined8 *)((long)plVar34 + 0x94) = uVar23;
            *(undefined8 *)((long)plVar34 + 0x8c) = uVar65;
            auVar74._4_4_ = fVar53;
            auVar74._0_4_ = fVar51;
            auVar74._8_4_ = fVar55 * fVar55;
            auVar74._12_4_ = fVar62 * fVar62;
            auVar73._4_4_ = fVar53;
            auVar73._0_4_ = fVar51;
            auVar73._8_4_ = fVar55 * fVar55;
            auVar73._12_4_ = fVar62 * fVar62;
            auVar74 = NEON_ext(auVar74,auVar73,8,1);
            local_390 = (float)uVar22;
            fStack_38c = (float)((ulong)uVar22 >> 0x20);
            fVar51 = SQRT(fVar51 + fVar53 + auVar74._0_4_ + auVar74._4_4_);
            plVar34[0xb] = lVar35;
            plVar34[10] = lVar36;
            fVar57 = fVar57 / fVar51;
            fVar59 = fVar59 / fVar51;
            fVar55 = fVar55 / fVar51;
            fVar62 = fVar62 / fVar51;
            plVar34[3] = CONCAT44(fStack_194,fStack_198);
            plVar34[2] = CONCAT44(fStack_19c,local_1a0);
            plVar34[5] = lStack_178;
            plVar34[4] = local_180;
            auVar86._4_4_ = fVar59;
            auVar86._0_4_ = fVar57;
            auVar86._8_4_ = fVar55;
            auVar86._12_4_ = fVar62;
            auVar84._4_4_ = fVar59;
            auVar84._0_4_ = fVar57;
            auVar84._8_4_ = fVar55;
            auVar84._12_4_ = fVar62;
            auVar74 = NEON_ext(auVar86,auVar84,8,1);
            plVar34[0x15] = lStack_8c;
            plVar34[0x14] = local_94;
            plVar34[0xf] = CONCAT44(fStack_2a0,uStack_2a4);
            plVar34[0xe] = CONCAT44(uStack_2a8,fStack_2ac);
            auVar14._4_4_ = fVar59;
            auVar14._0_4_ = fVar57;
            auVar14._8_4_ = fVar55;
            auVar14._12_4_ = fVar62;
            auVar15._4_4_ = fVar59;
            auVar15._0_4_ = fVar57;
            auVar15._8_4_ = fVar55;
            auVar15._12_4_ = fVar62;
            auVar73 = NEON_ext(auVar14,auVar15,4,1);
            fVar53 = fVar56 * fVar59 - local_390 * fVar57;
            fVar53 = fVar53 + fVar53;
            dVar78 = (double)CONCAT44(fStack_38c * fVar57,local_390 * auVar74._0_4_) -
                     (double)CONCAT44(fVar56 * auVar73._4_4_,fStack_38c * auVar73._0_4_);
            *(undefined4 *)(plVar34 + 0x11) = dStack_338._0_4_;
            plVar34[0x16] = local_84;
            uVar28 = plVar34[2];
            uVar33 = plVar34[3];
            fVar76 = SUB84(dVar78,0);
            fVar51 = (float)((ulong)dVar78 >> 0x20);
            fVar76 = fVar76 + fVar76;
            fVar51 = fVar51 + fVar51;
            plVar34[7] = CONCAT44(fVar62,fVar55);
            plVar34[6] = CONCAT44(fVar59,fVar57);
            dVar78 = (double)CONCAT44(auVar73._4_4_ * fVar76,auVar73._0_4_ * fVar53) -
                     (double)CONCAT44(fVar57 * fVar53,auVar74._0_4_ * fVar51);
            plVar34[0x10] = (long)local_340;
            uVar29 = uVar33 ^ uVar28;
            plVar34[0xc] = 0;
            *(undefined4 *)(plVar34 + 0xd) = 0;
            *(float *)(plVar34 + 9) =
                 (fVar57 * fVar51 - fVar59 * fVar76) + (fVar53 * fVar62 - fStack_38c);
            plVar34[8] = CONCAT44(-local_390 + fVar51 * fVar62 + (float)((ulong)dVar78 >> 0x20),
                                  -fVar56 + fVar76 * fVar62 + SUB84(dVar78,0));
            *plVar34 = 0;
            plVar34[1] = uVar29;
            if (uStack_2d8 == 0) break;
            uVar30 = uStack_2d8 - 1;
            if ((uStack_2d8 & uVar30) == 0) {
              plVar31 = *(long **)((long)local_2e0 + (uVar30 & uVar29) * 8);
              if (plVar31 == (long *)0x0) break;
              do {
                plVar31 = (long *)*plVar31;
                if ((plVar31 == (long *)0x0) || ((plVar31[1] & uVar30) != (uVar30 & uVar29)))
                goto LAB_0099c1a0;
              } while ((plVar31[2] != uVar28) || (plVar31[3] != uVar33));
            }
            else {
              uVar30 = uVar29;
              if (uStack_2d8 <= uVar29) {
                uVar30 = 0;
                if (uStack_2d8 != 0) {
                  uVar30 = uVar29 / uStack_2d8;
                }
                uVar30 = uVar29 - uVar30 * uStack_2d8;
              }
              plVar31 = *(long **)((long)local_2e0 + uVar30 * 8);
              if (plVar31 == (long *)0x0) break;
              do {
                plVar31 = (long *)*plVar31;
                if (plVar31 == (long *)0x0) goto LAB_0099c1a0;
                uVar32 = plVar31[1];
                if (uStack_2d8 <= uVar32) {
                  uVar3 = 0;
                  if (uStack_2d8 != 0) {
                    uVar3 = uVar32 / uStack_2d8;
                  }
                  uVar32 = uVar32 - uVar3 * uStack_2d8;
                }
                if (uVar32 != uVar30) goto LAB_0099c1a0;
              } while ((plVar31[2] != uVar28) || (plVar31[3] != uVar33));
            }
            free(plVar34);
            bVar25 = puVar38 == puVar27;
            puVar27 = puVar27 + 10;
            if (bVar25) goto LAB_0099c290;
          }
LAB_0099c1a0:
          if ((uStack_2d8 == 0) || (local_2c0 * (float)uStack_2d8 < (float)(uVar37 + 1))) {
            uVar28 = (ulong)(uStack_2d8 < 3 || (uStack_2d8 & uStack_2d8 - 1) != 0) | uStack_2d8 << 1
            ;
            uVar37 = (ulong)((float)(uVar37 + 1) / local_2c0);
            if (uVar37 <= uVar28) {
              uVar37 = uVar28;
            }
                    /* try { // try from 0099c1ec to 0099c1f3 has its CatchHandler @ 0099cec0 */
            FUN_00845e20(&local_2e0,uVar37);
            uVar29 = plVar34[1];
          }
          cVar41 = POPCOUNT((char)(uStack_2d8 >> 0x10));
          cVar43 = POPCOUNT((char)(uStack_2d8 >> 0x18));
          uVar12 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uStack_2d8 >> 0x38)),
                                        CONCAT16(POPCOUNT((char)(uStack_2d8 >> 0x30)),
                                                 CONCAT15(POPCOUNT((char)(uStack_2d8 >> 0x28)),
                                                          CONCAT14(POPCOUNT((char)(uStack_2d8 >>
                                                                                  0x20)),
                                                                   CONCAT13(cVar43,CONCAT12(cVar41,
                                                  CONCAT11(POPCOUNT((char)(uStack_2d8 >> 8)),
                                                           POPCOUNT((char)uStack_2d8)))))))),1);
          uVar5 = CONCAT13(cVar43,CONCAT12(cVar41,uVar12));
          if (uVar5 < 2) {
            uVar29 = uStack_2d8 - 1 & uVar29;
          }
          else if (uStack_2d8 <= uVar29) {
            uVar37 = 0;
            if (uStack_2d8 != 0) {
              uVar37 = uVar29 / uStack_2d8;
            }
            uVar29 = uVar29 - uVar37 * uStack_2d8;
          }
          plVar31 = *(long **)((long)local_2e0 + uVar29 * 8);
          if (plVar31 == (long *)0x0) {
            *plVar34 = (long)local_2d0;
            *(long ***)((long)local_2e0 + uVar29 * 8) = &local_2d0;
            local_2d0 = plVar34;
            if (*plVar34 != 0) {
              uVar37 = *(ulong *)(*plVar34 + 8);
              if (uVar5 < 2) {
                uVar37 = uVar37 & uStack_2d8 - 1;
              }
              else if (uStack_2d8 <= uVar37) {
                uVar28 = 0;
                if (uStack_2d8 != 0) {
                  uVar28 = uVar37 / uStack_2d8;
                }
                uVar37 = uVar37 - uVar28 * uStack_2d8;
              }
              plVar31 = (long *)((long)local_2e0 + uVar37 * 8);
              goto LAB_0099bf40;
            }
          }
          else {
            *plVar34 = *plVar31;
LAB_0099bf40:
            *plVar31 = (long)plVar34;
          }
          local_2c8 = local_2c8 + 1;
          bVar25 = puVar38 != puVar27;
          puVar27 = puVar27 + 10;
        } while (bVar25);
      }
    }
  }
LAB_0099c290:
  uVar29 = uStack_2d8;
  local_7c = 0;
  lStack_8c = 0;
  local_94 = 0;
  local_84 = 0;
  uVar37 = *param_1;
  uVar28 = param_1[1];
  uVar33 = uVar28 ^ uVar37;
  local_2b0 = 0.0;
  fStack_2ac = 0.0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_284 = 0;
  uStack_280 = 0;
  local_290._4_4_ = 0;
  uStack_288 = 0;
  local_340 = 0.0;
  fStack_19c = 0.0;
  fStack_198 = 0.0;
  dStack_338 = (double)((ulong)dStack_338 & 0xffffffff00000000);
  uStack_18c = 0;
  uStack_188 = 0;
  fStack_194 = 0.0;
  uStack_190 = 0;
  if (uStack_2d8 == 0) {
LAB_0099c3a0:
                    /* try { // try from 0099c3a0 to 0099c3a7 has its CatchHandler @ 0099ce94 */
    plVar34 = (long *)FUN_0068b3fc(0xc0);
    lVar2 = _UNK_00415c78;
    lVar26 = _DAT_00415c70;
    plVar34[5] = CONCAT44(uStack_2a4,uStack_2a8);
    plVar34[4] = CONCAT44(fStack_2ac,local_2b0);
    plVar34[7] = lVar2;
    plVar34[6] = lVar26;
    plVar34[0xb] = lVar2;
    plVar34[10] = lVar26;
    plVar34[8] = 0;
    plVar34[0xc] = 0;
    uVar23 = _UNK_004137b8;
    uVar65 = _DAT_004137b0;
    plVar34[0xf] = CONCAT44(uStack_280,uStack_284);
    plVar34[0xe] = CONCAT44(uStack_288,local_290._4_4_);
    plVar34[0x15] = CONCAT44(uStack_190,fStack_194);
    plVar34[0x14] = CONCAT44(fStack_198,fStack_19c);
    plVar34[2] = uVar37;
    plVar34[3] = uVar28;
    *(undefined4 *)(plVar34 + 9) = 0;
    *(undefined4 *)(plVar34 + 0xd) = 0;
    *plVar34 = 0;
    plVar34[1] = uVar33;
    *(undefined8 *)((long)plVar34 + 0x94) = uVar23;
    *(undefined8 *)((long)plVar34 + 0x8c) = uVar65;
    *(undefined4 *)(plVar34 + 0x11) = dStack_338._0_4_;
    plVar34[0x10] = (long)local_340;
    plVar34[0x16] = CONCAT44(uStack_188,uStack_18c);
    if ((uVar29 == 0) || (local_2c0 * (float)uVar29 < (float)(local_2c8 + 1))) {
      uVar37 = (ulong)(uVar29 < 3 || (uVar29 & uVar29 - 1) != 0) | uVar29 << 1;
      uVar28 = (ulong)((float)(local_2c8 + 1) / local_2c0);
      if (uVar28 <= uVar37) {
        uVar28 = uVar37;
      }
                    /* try { // try from 0099c484 to 0099c48b has its CatchHandler @ 0099ce8c */
      FUN_00845e20(&local_2e0,uVar28);
      uVar29 = uStack_2d8;
      if ((uStack_2d8 & uStack_2d8 - 1) == 0) {
        uVar33 = uStack_2d8 - 1 & uVar33;
        plVar31 = *(long **)((long)local_2e0 + uVar33 * 8);
        goto joined_r0x0099c510;
      }
      if (uStack_2d8 <= uVar33) {
        uVar37 = 0;
        if (uStack_2d8 != 0) {
          uVar37 = uVar33 / uStack_2d8;
        }
        uVar33 = uVar33 - uVar37 * uStack_2d8;
        plVar31 = *(long **)((long)local_2e0 + uVar33 * 8);
        goto joined_r0x0099c510;
      }
      plVar31 = *(long **)((long)local_2e0 + uVar33 * 8);
      if (plVar31 != (long *)0x0) goto LAB_0099c44c;
LAB_0099c4ac:
      *plVar34 = (long)local_2d0;
      *(long ***)((long)local_2e0 + uVar33 * 8) = &local_2d0;
      local_2d0 = plVar34;
      if (*plVar34 != 0) {
        uVar37 = *(ulong *)(*plVar34 + 8);
        if ((uVar29 & uVar29 - 1) == 0) {
          uVar37 = uVar37 & uVar29 - 1;
        }
        else if (uVar29 <= uVar37) {
          uVar28 = 0;
          if (uVar29 != 0) {
            uVar28 = uVar37 / uVar29;
          }
          uVar37 = uVar37 - uVar28 * uVar29;
        }
        plVar31 = (long *)((long)local_2e0 + uVar37 * 8);
        goto LAB_0099c530;
      }
    }
    else {
      plVar31 = *(long **)((long)local_2e0 + unaff_x21 * 8);
      uVar33 = unaff_x21;
joined_r0x0099c510:
      if (plVar31 == (long *)0x0) goto LAB_0099c4ac;
LAB_0099c44c:
      *plVar34 = *plVar31;
LAB_0099c530:
      *plVar31 = (long)plVar34;
    }
    local_2c8 = local_2c8 + 1;
  }
  else {
    uVar30 = uStack_2d8 - 1;
    if ((uStack_2d8 & uVar30) == 0) {
      unaff_x21 = uVar30 & uVar33;
      plVar34 = *(long **)((long)local_2e0 + unaff_x21 * 8);
      if (plVar34 == (long *)0x0) goto LAB_0099c3a0;
      do {
        plVar34 = (long *)*plVar34;
        if ((plVar34 == (long *)0x0) ||
           ((plVar34[1] != uVar33 && ((plVar34[1] & uVar30) != unaff_x21)))) goto LAB_0099c3a0;
      } while ((plVar34[2] != uVar37) || (plVar34[3] != uVar28));
    }
    else {
      unaff_x21 = uVar33;
      if (uStack_2d8 <= uVar33) {
        uVar30 = 0;
        if (uStack_2d8 != 0) {
          uVar30 = uVar33 / uStack_2d8;
        }
        unaff_x21 = uVar33 - uVar30 * uStack_2d8;
      }
      plVar34 = *(long **)((long)local_2e0 + unaff_x21 * 8);
      if (plVar34 == (long *)0x0) goto LAB_0099c3a0;
      do {
        plVar34 = (long *)*plVar34;
        if (plVar34 == (long *)0x0) goto LAB_0099c3a0;
        uVar30 = plVar34[1];
        if (uVar30 != uVar33) {
          if (uStack_2d8 <= uVar30) {
            uVar32 = 0;
            if (uStack_2d8 != 0) {
              uVar32 = uVar30 / uStack_2d8;
            }
            uVar30 = uVar30 - uVar32 * uStack_2d8;
          }
          if (uVar30 != unaff_x21) goto LAB_0099c3a0;
        }
      } while ((plVar34[2] != uVar37) || (plVar34[3] != uVar28));
    }
  }
  dVar78 = DAT_004188c0;
  local_340 = 0.0;
  dStack_338 = 0.0;
  local_330 = 0.0;
  if (local_2d0 == (long *)0x0) {
    uVar39 = 0;
    uVar40 = 0;
    uVar42 = 0;
    uVar44 = 0;
    uVar45 = 0;
    uVar46 = 0;
    uVar47 = 0;
    uVar48 = 0;
    uVar49 = 0;
    uVar50 = 0;
    uVar52 = 0;
    uVar54 = 0;
  }
  else {
    plVar34 = local_2d0;
    do {
                    /* try { // try from 0099c580 to 0099c58f has its CatchHandler @ 0099cf60 */
      (**(code **)(*plVar1 + 0x68))(&local_290,plVar1,plVar34 + 2);
      plVar31 = (long *)CONCAT44(local_290._4_4_,(uint)local_290);
      local_290._0_4_ = 0;
      local_290._4_4_ = 0;
                    /* try { // try from 0099c598 to 0099c5a3 has its CatchHandler @ 0099cf64 */
      FUN_009784e8(&local_1a0,plVar31);
      if ((plVar31 == (long *)0x0) ||
         (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar26 != 0)) {
        plVar31 = (long *)CONCAT44(local_290._4_4_,(uint)local_290);
      }
      else {
        (**(code **)(*plVar31 + 0x10))(plVar31);
        plVar31 = (long *)CONCAT44(local_290._4_4_,(uint)local_290);
      }
      if ((plVar31 != (long *)0x0) &&
         (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar26 == 0)) {
        (**(code **)(*plVar31 + 0x10))(plVar31);
      }
      if (fStack_198 != 0.0) {
        if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 0099cce4 to 0099ccef has its CatchHandler @ 0099ce88 */
          FUN_0071614c(&local_290,plVar34 + 2);
          uVar37 = (ulong)&local_290 | 1;
          uVar28 = (ulong)((byte)local_290 >> 1);
          if (((uint)local_290 & 1) != 0) {
            uVar37 = CONCAT44(local_27c,uStack_280);
            uVar28 = CONCAT44(uStack_284,uStack_288);
          }
                    /* try { // try from 0099cd0c to 0099cd27 has its CatchHandler @ 0099ce70 */
          FUN_0069cf20(PTR_PTR_0199b4b0,1,"PG failed to load for L1 node {}",0x20,uVar37,uVar28);
          if (((uint)local_290 & 1) != 0) {
            free((void *)CONCAT44(local_27c,uStack_280));
          }
        }
        FUN_00ee0dfc(&uStack_190);
        goto joined_r0x0099cd48;
      }
                    /* try { // try from 0099c604 to 0099c60f has its CatchHandler @ 0099cf58 */
      FUN_00ee0650(&local_290,&uStack_190);
      lVar26 = CONCAT44(local_290._4_4_,(uint)local_290);
      lVar2 = CONCAT44(uStack_284,uStack_288);
      plVar34[4] = lVar26;
      plVar34[5] = lVar2;
      if (lStack_218 != local_220) {
        lVar35 = 0;
        lVar36 = 0;
        uVar37 = 0;
        do {
                    /* try { // try from 0099c8d0 to 0099c8d3 has its CatchHandler @ 0099cfc0 */
          puVar27 = (undefined8 *)FUN_008b5b6c(local_1f0 + lVar35);
          uVar65 = *puVar27;
          fVar59 = *(float *)(puVar27 + 1);
          fVar62 = (float)uVar65;
          fVar56 = (float)((ulong)uVar65 >> 0x20);
          plVar31 = (long *)(local_220 + lVar36);
          lVar61 = plVar31[5];
          auVar74 = *(undefined1 (*) [16])(plVar31 + 4);
          lVar13 = plVar31[6];
          fVar55 = *(float *)(plVar31 + 7);
          fVar76 = fVar62 * fVar62 + fVar59 + fVar59 * fVar56 * fVar56;
          fVar51 = auVar74._0_4_;
          fVar57 = auVar74._4_4_;
          fVar53 = auVar74._12_4_;
          if (dVar78 < (double)fVar76) {
            fVar70 = fVar59;
            if (0.0 < fVar76) {
              fVar76 = SQRT(fVar76);
              uVar65 = CONCAT44(fVar56 / fVar76,fVar62 / fVar76);
              fVar70 = fVar59 / fVar76;
            }
            auVar73 = NEON_ext(auVar74,auVar74,4,1);
            fVar67 = (float)uVar65;
            auVar86 = NEON_ext(auVar74,auVar74,8,1);
            fVar71 = (float)((ulong)uVar65 >> 0x20);
            fVar87 = fVar51 * fVar71 - fVar57 * fVar67;
            dVar83 = (double)CONCAT44(auVar73._4_4_ * fVar67,auVar73._0_4_ * fVar70) -
                     (double)CONCAT44(fVar51 * fVar70,auVar86._0_4_ * fVar71);
            fVar87 = fVar87 + fVar87;
            fVar82 = SUB84(dVar83,0);
            fVar76 = (float)((ulong)dVar83 >> 0x20);
            fVar82 = fVar82 + fVar82;
            fVar76 = fVar76 + fVar76;
            dVar83 = (double)CONCAT44(auVar73._4_4_ * fVar82,auVar73._0_4_ * fVar87) -
                     (double)CONCAT44(fVar51 * fVar87,auVar86._0_4_ * fVar76);
            plVar34[0x15] =
                 (long)(SUB168(*(undefined1 (*) [16])(plVar34 + 0x14),8) +
                       (double)(fVar71 + fVar76 * fVar53 + (float)((ulong)dVar83 >> 0x20)));
            plVar34[0x14] =
                 (long)(SUB168(*(undefined1 (*) [16])(plVar34 + 0x14),0) +
                       (double)(fVar67 + fVar82 * fVar53 + SUB84(dVar83,0)));
            plVar34[0x16] =
                 (long)((double)plVar34[0x16] +
                       (double)(fVar70 + fVar87 * fVar53 + (fVar51 * fVar76 - fVar57 * fVar82)));
          }
          if ((*plVar31 == lVar26) && (plVar31[1] == lVar2)) {
            plVar34[0xb] = auVar74._8_8_;
            plVar34[10] = auVar74._0_8_;
            plVar34[0xc] = lVar13;
            *(float *)(plVar34 + 0xd) = fVar55;
            if ((plVar34[2] == *param_1) && (plVar34[3] == param_1[1])) {
              dVar90 = (double)fVar62;
              dVar63 = (double)fVar56;
              dVar83 = (double)fVar59;
              uVar39 = SUB81(dVar83,0);
              uVar40 = (undefined1)((ulong)dVar83 >> 8);
              uVar42 = (undefined1)((ulong)dVar83 >> 0x10);
              uVar44 = (undefined1)((ulong)dVar83 >> 0x18);
              uVar45 = (undefined1)((ulong)dVar83 >> 0x20);
              uVar46 = (undefined1)((ulong)dVar83 >> 0x28);
              uVar47 = (undefined1)((ulong)dVar83 >> 0x30);
              uVar48 = (undefined1)((ulong)dVar83 >> 0x38);
            }
            else {
              fVar66 = *(float *)((long)plVar34 + 0x3c);
              fVar69 = *(float *)(plVar34 + 6);
              fVar56 = (float)lVar61;
              fVar71 = -fVar51;
              fVar82 = -fVar57;
              auVar74 = NEON_ext(auVar74,auVar74,8,1);
              fVar87 = -fVar56;
              fVar76 = (float)*(undefined8 *)((long)plVar34 + 0x34);
              fVar75 = (float)((ulong)*(undefined8 *)((long)plVar34 + 0x34) >> 0x20);
              dVar83 = (double)CONCAT44(fVar57 * fVar66 + fVar76 * fVar53 + fVar75 * fVar51,
                                        fVar51 * fVar66 + fVar69 * fVar53 + fVar76 * auVar74._0_4_)
                       - (double)CONCAT44(fVar69 * fVar56,fVar57 * fVar75);
              fVar62 = (float)((ulong)lVar13 >> 0x20);
              fVar59 = (float)lVar13;
              fVar85 = fVar69 * fVar62 - fVar76 * fVar59;
              dVar90 = (double)CONCAT44(fVar75 * fVar59,fVar76 * fVar55) -
                       (double)CONCAT44(fVar69 * fVar55,fVar75 * fVar62);
              fVar67 = ((fVar66 * fVar53 - fVar69 * fVar51) - fVar57 * fVar76) - fVar56 * fVar75;
              auVar79._0_4_ = fVar71 * fVar71;
              auVar79._4_4_ = fVar82 * fVar82;
              auVar79._8_4_ = fVar87 * fVar87;
              auVar79._12_4_ = fVar53 * fVar53;
              fVar70 = (fVar69 + fVar57 * (fVar66 * fVar56 + fVar53 * fVar75)) - fVar51 * fVar76;
              auVar74 = NEON_ext(auVar79,auVar79,8,1);
              fVar85 = fVar85 + fVar85;
              fVar89 = SUB84(dVar90,0);
              fVar91 = (float)((ulong)dVar90 >> 0x20);
              fVar89 = fVar89 + fVar89;
              fVar91 = fVar91 + fVar91;
              fVar77 = SQRT(auVar79._0_4_ + auVar79._4_4_ + auVar74._0_4_ + auVar74._4_4_);
              dVar90 = (double)CONCAT44(fVar75 * fVar89,fVar76 * fVar85) -
                       (double)CONCAT44(fVar69 * fVar85,fVar75 * fVar91);
              fVar57 = SUB84(dVar83,0);
              auVar80._0_4_ = fVar57 * fVar57;
              fVar56 = (float)((ulong)dVar83 >> 0x20);
              auVar80._4_4_ = fVar56 * fVar56;
              auVar80._8_4_ = fVar70 * fVar70;
              auVar80._12_4_ = fVar67 * fVar67;
              auVar74 = NEON_ext(auVar80,auVar80,8,1);
              fVar51 = (float)((ulong)plVar34[8] >> 0x20) +
                       fVar62 + fVar91 * fVar66 + (float)((ulong)dVar90 >> 0x20);
              plVar34[0x12] =
                   CONCAT17((char)((uint)fVar51 >> 0x18),
                            CONCAT16((char)((uint)fVar51 >> 0x10),
                                     CONCAT15((char)((uint)fVar51 >> 8),
                                              CONCAT14(SUB41(fVar51,0),
                                                       (float)plVar34[8] +
                                                       fVar59 + fVar89 * fVar66 + SUB84(dVar90,0))))
                           );
              fVar51 = SQRT(auVar80._0_4_ + auVar80._4_4_ + auVar74._0_4_ + auVar74._4_4_);
              fVar71 = fVar71 / fVar77;
              fVar82 = fVar82 / fVar77;
              fVar87 = fVar87 / fVar77;
              fVar53 = fVar53 / fVar77;
              auVar18._4_4_ = fVar82;
              auVar18._0_4_ = fVar71;
              auVar18._8_4_ = fVar87;
              auVar18._12_4_ = fVar53;
              auVar19._4_4_ = fVar82;
              auVar19._0_4_ = fVar71;
              auVar19._8_4_ = fVar87;
              auVar19._12_4_ = fVar53;
              auVar74 = NEON_ext(auVar18,auVar19,4,1);
              fVar57 = fVar57 / fVar51;
              fVar56 = fVar56 / fVar51;
              uVar39 = SUB41(fVar56,0);
              uVar40 = (undefined1)((uint)fVar56 >> 8);
              uVar42 = (undefined1)((uint)fVar56 >> 0x10);
              uVar44 = (undefined1)((uint)fVar56 >> 0x18);
              fVar70 = fVar70 / fVar51;
              fVar67 = fVar67 / fVar51;
              auVar6[4] = uVar39;
              auVar6._0_4_ = fVar57;
              auVar6[5] = uVar40;
              auVar6[6] = uVar42;
              auVar6[7] = uVar44;
              auVar6._8_4_ = fVar70;
              auVar6._12_4_ = fVar67;
              auVar7[4] = uVar39;
              auVar7._0_4_ = fVar57;
              auVar7[5] = uVar40;
              auVar7[6] = uVar42;
              auVar7[7] = uVar44;
              auVar7._8_4_ = fVar70;
              auVar7._12_4_ = fVar67;
              auVar86 = NEON_ext(auVar6,auVar7,4,1);
              *(float *)(plVar34 + 0x13) =
                   *(float *)(plVar34 + 9) +
                   (fVar69 * fVar91 - fVar76 * fVar89) + fVar66 + fVar85 * fVar55;
              auVar8[4] = uVar39;
              auVar8._0_4_ = fVar57;
              auVar8[5] = uVar40;
              auVar8[6] = uVar42;
              auVar8[7] = uVar44;
              auVar8._8_4_ = fVar70;
              auVar8._12_4_ = fVar67;
              auVar9[4] = uVar39;
              auVar9._0_4_ = fVar57;
              auVar9[5] = uVar40;
              auVar9[6] = uVar42;
              auVar9[7] = uVar44;
              auVar9._8_4_ = fVar70;
              auVar9._12_4_ = fVar67;
              auVar84 = NEON_ext(auVar8,auVar9,8,1);
              auVar20._4_4_ = fVar82;
              auVar20._0_4_ = fVar71;
              auVar20._8_4_ = fVar87;
              auVar20._12_4_ = fVar53;
              auVar21._4_4_ = fVar82;
              auVar21._0_4_ = fVar71;
              auVar21._8_4_ = fVar87;
              auVar21._12_4_ = fVar53;
              auVar73 = NEON_ext(auVar20,auVar21,8,1);
              dVar83 = (double)CONCAT44(auVar74._4_4_ * fVar67 + auVar86._4_4_ * fVar53 +
                                        fVar57 * fVar82,
                                        auVar74._0_4_ * fVar67 + auVar86._0_4_ * fVar53 +
                                        auVar84._0_4_ * fVar71) -
                       (double)CONCAT44(fVar71 * fVar56,auVar73._0_4_ * fVar57);
              fVar62 = (fVar67 * fVar71 + fVar53 * fVar57 + fVar56 * fVar87) - fVar70 * fVar82;
              fVar59 = SUB84(dVar83,0);
              fVar56 = ((fVar67 * fVar53 - fVar71 * fVar57) - fVar56 * fVar82) - fVar70 * fVar87;
              fVar53 = (float)((ulong)dVar83 >> 0x20);
              plVar34[0x11] = CONCAT44(fVar67,fVar70);
              plVar34[0x10] =
                   CONCAT17(uVar44,CONCAT16(uVar42,CONCAT15(uVar40,CONCAT14(uVar39,fVar57))));
              fVar55 = fVar62 * fVar62;
              fVar51 = fVar59 * fVar59;
              uVar39 = (undefined1)((uint)fVar51 >> 8);
              uVar40 = (undefined1)((uint)fVar51 >> 0x10);
              uVar42 = (undefined1)((uint)fVar51 >> 0x18);
              auVar10[4] = SUB41(fVar51,0);
              auVar10._0_4_ = fVar55;
              auVar10[5] = uVar39;
              auVar10[6] = uVar40;
              auVar10[7] = uVar42;
              auVar10._8_4_ = fVar53 * fVar53;
              auVar10._12_4_ = fVar56 * fVar56;
              auVar11[4] = SUB41(fVar51,0);
              auVar11._0_4_ = fVar55;
              auVar11[5] = uVar39;
              auVar11[6] = uVar40;
              auVar11[7] = uVar42;
              auVar11._8_4_ = fVar53 * fVar53;
              auVar11._12_4_ = fVar56 * fVar56;
              auVar74 = NEON_ext(auVar10,auVar11,8,1);
              fVar55 = SQRT(fVar55 + fVar51 + auVar74._0_4_ + auVar74._4_4_);
              dVar58 = (double)(fVar62 / fVar55);
              dVar63 = (double)(fVar53 / fVar55);
              dVar83 = (double)(fVar56 / fVar55);
              dVar60 = (double)(fVar59 / fVar55);
              dVar88 = (double)plVar34[0x16];
              dVar90 = SQRT(dVar63 * dVar63 + dVar58 * dVar58 + dVar83 * dVar83 + dVar60 * dVar60);
              dVar58 = dVar58 / dVar90;
              dVar60 = dVar60 / dVar90;
              dVar63 = dVar63 / dVar90;
              dVar83 = dVar83 / dVar90;
              dVar64 = dVar88 * dVar60 - (double)plVar34[0x15] * dVar63;
              dVar68 = (double)plVar34[0x14] * dVar63 - dVar88 * dVar58;
              dVar72 = (double)plVar34[0x15] * dVar58 - (double)plVar34[0x14] * dVar60;
              dVar72 = dVar72 + dVar72;
              dVar64 = dVar64 + dVar64;
              dVar68 = dVar68 + dVar68;
              dVar90 = (double)plVar34[0x14] + dVar64 * dVar83 + (dVar72 * dVar60 - dVar63 * dVar68)
              ;
              dVar63 = (double)plVar34[0x15] + dVar68 * dVar83 + (dVar63 * dVar64 - dVar72 * dVar58)
              ;
              dVar83 = dVar88 + dVar72 * dVar83 + (dVar58 * dVar68 - dVar60 * dVar64);
              uVar39 = SUB81(dVar83,0);
              uVar40 = (undefined1)((ulong)dVar83 >> 8);
              uVar42 = (undefined1)((ulong)dVar83 >> 0x10);
              uVar44 = (undefined1)((ulong)dVar83 >> 0x18);
              uVar45 = (undefined1)((ulong)dVar83 >> 0x20);
              uVar46 = (undefined1)((ulong)dVar83 >> 0x28);
              uVar47 = (undefined1)((ulong)dVar83 >> 0x30);
              uVar48 = (undefined1)((ulong)dVar83 >> 0x38);
            }
            dStack_338 = dStack_338 + dVar63;
            local_340 = local_340 + dVar90;
            local_330 = local_330 +
                        (double)CONCAT17(uVar48,CONCAT16(uVar47,CONCAT15(uVar46,CONCAT14(uVar45,
                                                  CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar40,
                                                  uVar39)))))));
          }
          uVar37 = uVar37 + 1;
          lVar36 = lVar36 + 0x50;
          lVar35 = lVar35 + 0x60;
          uVar28 = (lStack_218 - local_220 >> 4) * -0x3333333333333333;
        } while (uVar37 <= uVar28 && uVar28 - uVar37 != 0);
      }
      FUN_00ee0dfc(&local_290);
      FUN_00ee0dfc(&uStack_190);
      plVar34 = (long *)*plVar34;
    } while (plVar34 != (long *)0x0);
    uVar49 = SUB84(dStack_338,0);
    uVar50 = (undefined4)((ulong)dStack_338 >> 0x20);
    uVar39 = SUB81(local_340,0);
    uVar40 = (undefined1)((ulong)local_340 >> 8);
    uVar42 = (undefined1)((ulong)local_340 >> 0x10);
    uVar44 = (undefined1)((ulong)local_340 >> 0x18);
    uVar45 = (undefined1)((ulong)local_340 >> 0x20);
    uVar46 = (undefined1)((ulong)local_340 >> 0x28);
    uVar47 = (undefined1)((ulong)local_340 >> 0x30);
    uVar48 = (undefined1)((ulong)local_340 >> 0x38);
    uVar52 = SUB84(local_330,0);
    uVar54 = (undefined4)((ulong)local_330 >> 0x20);
  }
  local_330 = (double)NEON_ucvtf(local_2c8);
  dVar78 = (double)CONCAT17(uVar48,CONCAT16(uVar47,CONCAT15(uVar46,CONCAT14(uVar45,CONCAT13(uVar44,
                                                  CONCAT12(uVar42,CONCAT11(uVar40,uVar39))))))) /
           local_330;
  uVar39 = SUB81(dVar78,0);
  uVar40 = (undefined1)((ulong)dVar78 >> 8);
  uVar42 = (undefined1)((ulong)dVar78 >> 0x10);
  uVar44 = (undefined1)((ulong)dVar78 >> 0x18);
  uVar45 = (undefined1)((ulong)dVar78 >> 0x20);
  uVar46 = (undefined1)((ulong)dVar78 >> 0x28);
  uVar47 = (undefined1)((ulong)dVar78 >> 0x30);
  uVar48 = (undefined1)((ulong)dVar78 >> 0x38);
  dStack_338 = (double)CONCAT44(uVar50,uVar49) / local_330;
  local_330 = (double)CONCAT44(uVar54,uVar52) / local_330;
  dVar83 = dVar78 * dVar78 + dStack_338 * dStack_338 + local_330 * local_330;
  if (0.0 < dVar83) {
    dVar83 = SQRT(dVar83);
    dVar78 = dVar78 / dVar83;
    uVar39 = SUB81(dVar78,0);
    uVar40 = (undefined1)((ulong)dVar78 >> 8);
    uVar42 = (undefined1)((ulong)dVar78 >> 0x10);
    uVar44 = (undefined1)((ulong)dVar78 >> 0x18);
    uVar45 = (undefined1)((ulong)dVar78 >> 0x20);
    uVar46 = (undefined1)((ulong)dVar78 >> 0x28);
    uVar47 = (undefined1)((ulong)dVar78 >> 0x30);
    uVar48 = (undefined1)((ulong)dVar78 >> 0x38);
    dStack_338 = dStack_338 / dVar83;
    local_330 = local_330 / dVar83;
  }
  local_290 = &local_340;
  local_340 = (double)CONCAT17(uVar48,CONCAT16(uVar47,CONCAT15(uVar46,CONCAT14(uVar45,CONCAT13(
                                                  uVar44,CONCAT12(uVar42,CONCAT11(uVar40,uVar39)))))
                                              ));
  local_350 = 0;
  local_348 = 0x3f800000;
                    /* try { // try from 0099ca8c to 0099ca9b has its CatchHandler @ 0099ce90 */
  FUN_009a8330(&local_1a0,&local_290,&local_350);
  fVar55 = local_1a0 * local_1a0;
  fVar51 = fStack_19c * fStack_19c;
  auVar16._4_4_ = fVar51;
  auVar16._0_4_ = fVar55;
  auVar16._8_4_ = fStack_198 * fStack_198;
  auVar16._12_4_ = fStack_194 * fStack_194;
  auVar17._4_4_ = fVar51;
  auVar17._0_4_ = fVar55;
  auVar17._8_4_ = fStack_198 * fStack_198;
  auVar17._12_4_ = fStack_194 * fStack_194;
  auVar74 = NEON_ext(auVar16,auVar17,8,1);
  fVar51 = SQRT(fVar55 + fVar51 + auVar74._0_4_ + auVar74._4_4_);
  fVar55 = fStack_19c / fVar51;
  param_10[4] = 0.0;
  param_10[5] = 0.0;
  param_10[6] = 0.0;
  *(ulong *)(param_10 + 2) = CONCAT44(fStack_194 / fVar51,fStack_198 / fVar51);
  *(ulong *)param_10 =
       CONCAT17((char)((uint)fVar55 >> 0x18),
                CONCAT16((char)((uint)fVar55 >> 0x10),
                         CONCAT15((char)((uint)fVar55 >> 8),
                                  CONCAT14(SUB41(fVar55,0),local_1a0 / fVar51))));
  if (local_2d0 != (long *)0x0) {
    plVar34 = local_2d0;
LAB_0099cae8:
                    /* try { // try from 0099caf4 to 0099cb03 has its CatchHandler @ 0099cf50 */
    (**(code **)(*plVar1 + 0x70))(&local_290,plVar1,plVar34 + 2);
    pdVar24 = local_290;
    local_290._0_4_ = 0;
    local_290._4_4_ = 0;
                    /* try { // try from 0099cb0c to 0099cb17 has its CatchHandler @ 0099cf54 */
    FUN_00951de4(&local_1a0,pdVar24);
    if ((pdVar24 == (double *)0x0) ||
       (lVar26 = FUN_0192a880(0xffffffffffffffff,pdVar24 + 1), lVar26 != 0)) {
      plVar31 = (long *)CONCAT44(local_290._4_4_,(uint)local_290);
    }
    else {
      (**(code **)((long)*pdVar24 + 0x10))(pdVar24);
      plVar31 = (long *)CONCAT44(local_290._4_4_,(uint)local_290);
    }
    if ((plVar31 != (long *)0x0) &&
       (lVar26 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar26 == 0)) {
      (**(code **)(*plVar31 + 0x10))(plVar31);
    }
    if (fStack_198 == 0.0) goto LAB_0099cb78;
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 0099cddc to 0099cde7 has its CatchHandler @ 0099ce68 */
      FUN_0071614c(&local_290,plVar34 + 2);
      uVar37 = (ulong)((byte)local_290 >> 1);
      uVar28 = (ulong)&local_290 | 1;
      if (((uint)local_290 & 1) != 0) {
        uVar37 = CONCAT44(uStack_284,uStack_288);
        uVar28 = CONCAT44(local_27c,uStack_280);
      }
                    /* try { // try from 0099ce00 to 0099ce1b has its CatchHandler @ 0099ce50 */
      FUN_0069cf20(PTR_PTR_0199b4b0,1,"BA failed to load for L1 nodes {}",0x21,uVar28,uVar37);
      if (((uint)local_290 & 1) != 0) {
        free((void *)CONCAT44(local_27c,uStack_280));
      }
    }
    FUN_00ecf75c(&uStack_190);
joined_r0x0099cd48:
    uVar49 = 0;
    if (local_328 == (undefined8 *)0x0) goto LAB_0099cd54;
    goto LAB_0099cd4c;
  }
LAB_0099ccc0:
  uVar49 = 1;
  if (local_328 != (undefined8 *)0x0) {
LAB_0099cd4c:
    local_320 = local_328;
    free(local_328);
  }
LAB_0099cd54:
  __ptr = local_2e0;
  plVar1 = local_2d0;
  if (local_300 != (void *)0x0) {
    local_2f8 = local_300;
    free(local_300);
    __ptr = local_2e0;
    plVar1 = local_2d0;
  }
  while (plVar1 != (long *)0x0) {
    plVar34 = (long *)*plVar1;
    local_2e0 = __ptr;
    free(plVar1);
    __ptr = local_2e0;
    plVar1 = plVar34;
  }
  local_2e0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar49;
LAB_0099cb78:
                    /* try { // try from 0099cb78 to 0099cb83 has its CatchHandler @ 0099cf30 */
  FUN_00ecefd4(&local_290,&uStack_190);
  fVar55 = param_10[3];
  fVar53 = *param_10;
  fVar59 = (float)plVar34[0x10];
  fVar56 = (float)((ulong)plVar34[0x10] >> 0x20);
  fVar51 = (float)*(undefined8 *)(param_10 + 1);
  fVar57 = (float)((ulong)*(undefined8 *)(param_10 + 1) >> 0x20);
  fVar76 = *(float *)(plVar34 + 0x11);
  fVar67 = *(float *)((long)plVar34 + 0x8c);
  fVar71 = *(float *)(plVar34 + 0x13);
  dVar83 = (double)CONCAT44(fVar56 * fVar55 + fVar51 * fVar67 + fVar57 * fVar59,
                            fVar59 * fVar55 + fVar53 * fVar67 + fVar51 * fVar76) -
           (double)CONCAT44(fVar53 * fVar76,fVar56 * fVar57);
  fVar87 = (float)((ulong)plVar34[0x12] >> 0x20);
  fVar82 = (float)plVar34[0x12];
  fVar70 = fVar53 * fVar87 - fVar51 * fVar82;
  dVar78 = (double)CONCAT44(fVar57 * fVar82,fVar51 * fVar71) -
           (double)CONCAT44(fVar53 * fVar71,fVar57 * fVar87);
  fVar62 = (fVar55 * fVar76 + fVar67 * fVar57 + fVar53 * fVar56) - fVar59 * fVar51;
  fVar76 = ((fVar55 * fVar67 - fVar53 * fVar59) - fVar51 * fVar56) - fVar76 * fVar57;
  fVar70 = fVar70 + fVar70;
  fVar59 = SUB84(dVar78,0);
  fVar59 = fVar59 + fVar59;
  fVar56 = (float)((ulong)dVar78 >> 0x20);
  fVar56 = fVar56 + fVar56;
  dVar78 = (double)CONCAT44(fVar57 * fVar59,fVar51 * fVar70) -
           (double)CONCAT44(fVar53 * fVar70,fVar57 * fVar56);
  local_2b0 = SUB84(dVar83,0);
  auVar81._0_4_ = local_2b0 * local_2b0;
  fStack_2ac = (float)((ulong)dVar83 >> 0x20);
  auVar81._4_4_ = fStack_2ac * fStack_2ac;
  auVar81._8_4_ = fVar62 * fVar62;
  auVar81._12_4_ = fVar76 * fVar76;
  auVar74 = NEON_ext(auVar81,auVar81,8,1);
  fVar57 = SQRT(auVar81._0_4_ + auVar81._4_4_ + auVar74._0_4_ + auVar74._4_4_);
  local_2b0 = local_2b0 / fVar57;
  fStack_2ac = fStack_2ac / fVar57;
  fStack_2a0 = (float)*(undefined8 *)(param_10 + 4) + fVar82 + fVar59 * fVar55 + SUB84(dVar78,0);
  fStack_29c = (float)((ulong)*(undefined8 *)(param_10 + 4) >> 0x20) +
               fVar87 + fVar56 * fVar55 + (float)((ulong)dVar78 >> 0x20);
  local_298 = param_10[6] + (fVar53 * fVar56 - fVar51 * fVar59) + fVar55 + fVar70 * fVar71;
                    /* try { // try from 0099cc8c to 0099cca7 has its CatchHandler @ 0099cf38 */
  FUN_0099b320(&local_290,param_4,param_5,param_6,param_7,param_8,param_9,&local_2b0);
  FUN_00ecf75c(&local_290);
  FUN_00ecf75c(&uStack_190);
  plVar34 = (long *)*plVar34;
  if (plVar34 == (long *)0x0) goto LAB_0099ccc0;
  goto LAB_0099cae8;
}


// ==== 0099d024  FUN_0099d024  size=1588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0099d024(long *param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 *param_10)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  undefined8 uVar5;
  double dVar6;
  undefined *puVar7;
  int *piVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long *plVar14;
  int *piVar15;
  long lVar16;
  float *pfVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  double dVar24;
  int local_158;
  int iStack_154;
  undefined8 local_150;
  undefined1 local_148 [8];
  void *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  float local_f0;
  undefined1 local_e8 [8];
  int *local_e0;
  int *local_d8;
  int *local_d0;
  int local_c8;
  int iStack_c4;
  float local_c0;
  float fStack_bc;
  ulong uStack_b8;
  void *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  char local_88 [4];
  undefined8 local_84;
  float local_7c;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  FUN_00cb7e38(&local_c8,param_3,param_1);
  uVar13 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(param_3 + 0x2b0,&local_c8);
  uVar10 = (uint)uVar13;
  if (((((int)uVar10 < 0) || (*(uint *)(param_3 + 0x2ec) <= uVar10)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >> (uVar13 & 0x3f) & 1) ==
       0)) || (iVar11 = *(int *)(*(long *)(param_3 + 0x2f0) + (long)local_c8 * 4),
              iVar11 != iStack_c4)) {
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
      FUN_0071614c(&local_c0,param_1);
      uVar13 = (ulong)(local_c0._0_1_ >> 1);
      pvVar4 = (void *)((ulong)&local_c0 | 1);
      if (((uint)local_c0 & 1) != 0) {
        uVar13 = uStack_b8;
        pvVar4 = local_b0;
      }
                    /* try { // try from 0099d130 to 0099d14b has its CatchHandler @ 0099d68c */
      FUN_0069cf20(PTR_PTR_0199b4b0,1,"Submap L1 {} is not in map!",0x1b,pvVar4,uVar13);
      if (((uint)local_c0 & 1) != 0) {
        free(local_b0);
      }
    }
    bVar9 = false;
    goto LAB_0099d160;
  }
  local_e0 = (int *)0x0;
  local_d8 = (int *)0x0;
  local_d0 = (int *)0x0;
  if (param_2 == -1) {
LAB_0099d1d0:
    piVar8 = local_d0;
    local_e0 = (int *)FUN_0068b3fc(8);
    local_d8 = local_e0 + 2;
    *local_e0 = local_c8;
    local_e0[1] = iVar11;
    local_d0 = local_d8;
    if (piVar8 != (int *)0x0) {
      free(piVar8);
    }
  }
  else {
    if (param_2 == -2 || param_2 + 2 < 0 != SCARRY4(param_2,2)) {
                    /* try { // try from 0099d648 to 0099d653 has its CatchHandler @ 0099d684 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar16 = (long)(param_2 + 1) * 8;
                    /* try { // try from 0099d1a8 to 0099d1df has its CatchHandler @ 0099d684 */
    local_e0 = (int *)FUN_0068b3fc(lVar16);
    local_d0 = local_e0 + (long)(param_2 + 1) * 2;
    if (lVar16 == 0) goto LAB_0099d1d0;
    local_d8 = local_e0 + 2;
    *local_e0 = local_c8;
    local_e0[1] = iVar11;
  }
  plVar1 = (long *)(param_3 + 0x2b0);
                    /* try { // try from 0099d20c to 0099d217 has its CatchHandler @ 0099d680 */
  iVar11 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(plVar1,&local_c8);
  puVar7 = PTR_DAT_01999798;
  pfVar17 = (float *)(*(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0 + 0x40);
  if (((*PTR_DAT_01999790 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999790), iVar11 != 0)) {
    *(undefined4 *)puVar7 = 0xffffffff;
    FUN_01921464(PTR_DAT_01999790);
  }
  fVar19 = *pfVar17;
  if (fVar19 != *(float *)puVar7) {
    do {
      local_c0 = fVar19;
      if ((ulong)(long)param_2 < (ulong)((long)local_d8 - (long)local_e0 >> 3)) break;
                    /* try { // try from 0099d274 to 0099d297 has its CatchHandler @ 0099d6a8 */
      iVar11 = (**(code **)(*(long *)(param_3 + 0x380) + 0x38))((long *)(param_3 + 0x380),&local_c0)
      ;
      FUN_007d6424(&local_e0,*(long *)(param_3 + 0x3d8) + (long)iVar11 * 0x40 + 0x30);
      pfVar17 = (float *)(*(long *)(param_3 + 0x3c0) + (long)(int)*pfVar17 * 4);
      fVar19 = *pfVar17;
    } while (fVar19 != *(float *)puVar7);
  }
                    /* try { // try from 0099d2bc to 0099d2cf has its CatchHandler @ 0099d67c */
  FUN_00cc0a74(local_88,param_3,local_e8,&local_e0);
  dVar6 = DAT_00418628;
  if (local_88[0] == '\0') {
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 0099d360 to 0099d36b has its CatchHandler @ 0099d674 */
      FUN_0071614c(&local_c0,param_1);
      uVar13 = (ulong)(local_c0._0_1_ >> 1);
      pvVar4 = (void *)((ulong)&local_c0 | 1);
      if (((uint)local_c0 & 1) != 0) {
        uVar13 = uStack_b8;
        pvVar4 = local_b0;
      }
                    /* try { // try from 0099d388 to 0099d3a3 has its CatchHandler @ 0099d65c */
      FUN_0069cf20(PTR_PTR_0199b4b0,1,
                   "Cannot estimate gravity vector for point cloud based on L1 node {}",0x42,pvVar4,
                   uVar13);
      if (((uint)local_c0 & 1) != 0) {
        free(local_b0);
      }
    }
    bVar9 = false;
  }
  else {
    local_f0 = local_7c;
    local_f8 = local_84;
    uVar5 = local_f8;
    local_f8._4_4_ = (float)((ulong)local_84 >> 0x20);
    local_f8._0_4_ = (float)local_84;
    dVar24 = (double)((float)local_f8 +
                     (float)local_f8 * (local_f8._4_4_ + local_f8._4_4_ * local_7c * local_7c));
    local_f8 = uVar5;
    if (DAT_00418628 <= dVar24) {
      local_108 = 0;
      local_100 = 0x3f800000;
                    /* try { // try from 0099d3d0 to 0099d3df has its CatchHandler @ 0099d678 */
      FUN_0099fbb0(&local_c0,&local_f8,&local_108);
      piVar8 = local_d8;
      fVar21 = local_c0 * local_c0;
      fVar22 = fStack_bc * fStack_bc;
      fVar19 = (float)uStack_b8;
      fVar20 = (float)(uStack_b8 >> 0x20);
      auVar23._4_4_ = fVar22;
      auVar23._0_4_ = fVar21;
      auVar23._8_4_ = fVar19 * fVar19;
      auVar23._12_4_ = fVar20 * fVar20;
      auVar3._4_4_ = fVar22;
      auVar3._0_4_ = fVar21;
      auVar3._8_4_ = fVar19 * fVar19;
      auVar3._12_4_ = fVar20 * fVar20;
      auVar23 = NEON_ext(auVar23,auVar3,8,1);
      fVar21 = SQRT(fVar21 + fVar22 + auVar23._0_4_ + auVar23._4_4_);
      local_120 = CONCAT44(fStack_bc / fVar21,local_c0 / fVar21);
      uStack_118 = CONCAT44(fVar20 / fVar21,fVar19 / fVar21);
      param_10[2] = 0;
      *(undefined4 *)(param_10 + 3) = 0;
      param_10[1] = uStack_118;
      *param_10 = local_120;
      puVar7 = PTR_DAT_0199a7d8;
      uVar5 = _UNK_00415c78;
      pvVar4 = _DAT_00415c70;
      if (local_e0 != local_d8) {
        piVar15 = local_e0;
        do {
          local_130 = 0;
          local_128 = 0;
          uStack_138 = uVar5;
          local_140 = pvVar4;
                    /* try { // try from 0099d464 to 0099d473 has its CatchHandler @ 0099d6a4 */
          iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar15);
          plVar14 = (long *)(*(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0);
          if ((*plVar14 != *param_1) || (plVar14[1] != param_1[1])) {
            local_150 = *(undefined8 *)piVar15;
                    /* try { // try from 0099d4bc to 0099d4cf has its CatchHandler @ 0099d688 */
            FUN_00cbb0ec(&local_c0,param_3,local_148,&local_150);
            if (local_c0._0_1_ == '\0') {
                    /* try { // try from 0099d604 to 0099d61f has its CatchHandler @ 0099d6b0 */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(1,"relativePose.has_value()",&DAT_0040e0d9,0);
            }
            uStack_138 = uStack_a8;
            local_140 = local_b0;
            local_130 = local_a0;
            local_128 = local_98;
          }
                    /* try { // try from 0099d4fc to 0099d507 has its CatchHandler @ 0099d6a0 */
          iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar15);
          lVar16 = *(long *)(param_3 + 0x360);
          if (((*PTR_DAT_0199a7f0 & 1) == 0) &&
             (iVar12 = FUN_0192134c(PTR_DAT_0199a7f0), iVar12 != 0)) {
            *(undefined8 *)puVar7 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199a7f0);
          }
          lVar16 = lVar16 + (long)iVar11 * 0xc0;
          piVar18 = (int *)(lVar16 + 0x9c);
          iVar11 = *piVar18;
          iVar12 = *(int *)(lVar16 + 0xa0);
          if (iVar11 == *(int *)puVar7) goto LAB_0099d588;
          do {
            do {
              iStack_154 = iVar12;
                    /* try { // try from 0099d544 to 0099d56b has its CatchHandler @ 0099d6ac */
              local_158 = iVar11;
              FUN_0099d6cc(param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_158,
                           &local_140,&local_120);
              piVar18 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar18 * 8);
              iVar11 = *piVar18;
              iVar12 = piVar18[1];
            } while (iVar11 != *(int *)puVar7);
LAB_0099d588:
          } while (iVar12 != *(int *)(puVar7 + 4));
          piVar15 = piVar15 + 2;
        } while (piVar15 != piVar8);
      }
    }
    else if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 0099d334 to 0099d347 has its CatchHandler @ 0099d658 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b4b0,*(undefined8 *)(PTR_PTR_0199b4b0 + 8),
                         "Failed to compute a valid gravity direction vector.",0x33);
    }
    bVar9 = dVar6 <= dVar24;
  }
  if (local_e0 != (int *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
LAB_0099d160:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar9;
}


// ==== 0099d6cc  FUN_0099d6cc  size=3644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099d6cc(long param_1,short *param_2,ulong *param_3,ulong *param_4,long *param_5,
                 undefined8 *param_6,long param_7,undefined8 param_8,float *param_9,float *param_10)

{
  long *plVar1;
  long *plVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  void *__dest;
  long lVar15;
  ulong uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  long lVar24;
  ulong uVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  void *__src;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined1 auVar39 [16];
  double dVar38;
  undefined1 auVar40 [16];
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float local_300;
  float fStack_2fc;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined1 auStack_1d8 [72];
  float local_190;
  float local_18c;
  float local_188;
  undefined4 uStack_184;
  undefined3 uStack_180;
  undefined4 local_17c;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  uint local_108 [2];
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined1 auStack_b8 [8];
  float *local_b0;
  long local_a8;
  
  iVar13 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,param_8);
  fVar29 = param_9[4];
  fVar30 = param_9[5];
  lVar15 = *(long *)(param_1 + 0x290) + (long)iVar13 * 0x150;
  fVar54 = *(float *)(lVar15 + 0x50);
  fVar59 = *(float *)(lVar15 + 0x54);
  fVar61 = *(float *)(lVar15 + 0x58);
  fVar60 = *(float *)(lVar15 + 0x5c);
  fVar31 = param_9[6];
  fVar55 = *param_9;
  fVar56 = param_9[1];
  fVar57 = param_9[2];
  fVar58 = param_9[3];
  fVar35 = *(float *)(lVar15 + 100);
  fVar32 = *(float *)(lVar15 + 0x68);
  fVar33 = *(float *)(lVar15 + 0x60);
  iVar13 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,param_8);
  puVar23 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar13 * 0x150 + 0xa4);
  if (((*PTR_DAT_01999780 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_01999780), iVar13 != 0)) {
    *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
    FUN_01921464(PTR_DAT_01999780);
  }
  puVar12 = PTR_DAT_0199b300;
  local_108[0] = *puVar23;
  if (((*(uint *)PTR_DAT_01999788 ^ local_108[0]) & 0x7fffffff) != 0) {
    fVar36 = (fVar55 + fVar59 * (fVar60 + fVar57 * fVar58 * fVar61)) - fVar56 * fVar54;
    fVar45 = fVar57 * fVar33 - fVar55 * fVar32;
    fVar47 = fVar55 * fVar35 - fVar56 * fVar33;
    fVar45 = fVar45 + fVar45;
    plVar1 = (long *)(param_1 + 0x5f0);
    fVar41 = fVar56 * fVar32 - fVar57 * fVar35;
    fVar47 = fVar47 + fVar47;
    fVar41 = fVar41 + fVar41;
    fVar34 = (fVar56 + fVar61 * (fVar60 + fVar55 * fVar58 * fVar54)) - fVar57 * fVar59;
    fVar50 = (fVar54 + fVar57 * (fVar60 + fVar56 * fVar58 * fVar59)) - fVar61 * fVar55;
    fVar54 = ((fVar58 * fVar60 - fVar55 * fVar54) - fVar59 * fVar56) - fVar61 * fVar57;
    auVar39._0_4_ = fVar34 * fVar34;
    auVar39._4_4_ = fVar50 * fVar50;
    auVar39._8_4_ = fVar36 * fVar36;
    auVar39._12_4_ = fVar54 * fVar54;
    auVar42 = NEON_ext(auVar39,auVar39,8,1);
    fVar59 = SQRT(auVar39._0_4_ + auVar39._4_4_ + auVar42._0_4_ + auVar42._4_4_);
    fVar34 = fVar34 / fVar59;
    fVar50 = fVar50 / fVar59;
    fVar36 = fVar36 / fVar59;
    fVar54 = fVar54 / fVar59;
    auVar42._4_4_ = fVar50;
    auVar42._0_4_ = fVar34;
    auVar42._8_4_ = fVar36;
    auVar42._12_4_ = fVar54;
    auVar43._4_4_ = fVar50;
    auVar43._0_4_ = fVar34;
    auVar43._8_4_ = fVar36;
    auVar43._12_4_ = fVar54;
    auVar42 = NEON_ext(auVar42,auVar43,8,1);
    plVar2 = (long *)(param_1 + 0xc0);
    auVar44._4_4_ = fVar50;
    auVar44._0_4_ = fVar34;
    auVar44._8_4_ = fVar36;
    auVar44._12_4_ = fVar54;
    auVar7._4_4_ = fVar50;
    auVar7._0_4_ = fVar34;
    auVar7._8_4_ = fVar36;
    auVar7._12_4_ = fVar54;
    auVar43 = NEON_ext(auVar44,auVar7,4,1);
    do {
      local_108[0] = local_108[0] & 0x7fffffff;
      uVar16 = ((long)(param_3[1] - *param_3) >> 2) * -0x5555555555555555;
      if (0x7fff < uVar16) {
        if ((PTR_PTR_0199b4b0[0x10] & 0xf) == 0) {
          return;
        }
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b4b0,*(undefined8 *)(PTR_PTR_0199b4b0 + 8),
                           "Too many points to complete point cloud extraction.",0x33);
        return;
      }
      iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_108);
      lVar15 = *(long *)(param_1 + 0x668) + (long)iVar13 * 0xb0;
      fVar59 = *(float *)(lVar15 + 0x68);
      pfVar28 = (float *)param_3[1];
      fVar60 = *(float *)(lVar15 + 0x54) / fVar59;
      fVar61 = *(float *)(lVar15 + 0x58) / fVar59;
      fVar59 = *(float *)(lVar15 + 0x5c) / fVar59;
      fVar62 = fVar36 * fVar60 - fVar34 * fVar59;
      fVar46 = fVar50 * fVar59 - fVar36 * fVar61;
      fVar64 = fVar34 * fVar61 - fVar50 * fVar60;
      fVar62 = fVar62 + fVar62;
      fVar46 = fVar46 + fVar46;
      fVar64 = fVar64 + fVar64;
      fVar49 = *param_10;
      fVar48 = param_10[1];
      fVar51 = param_10[2];
      fVar52 = param_10[3];
      fVar60 = fVar29 + fVar58 + fVar41 * fVar33 + (fVar56 * fVar47 - fVar57 * fVar45) +
               fVar54 + fVar46 * fVar60 + (fVar50 * fVar64 - fVar36 * fVar62);
      fVar61 = fVar30 + fVar58 + fVar45 * fVar35 + (fVar57 * fVar41 - fVar55 * fVar47) +
               fVar54 + fVar62 * fVar61 + (fVar36 * fVar46 - fVar34 * fVar64);
      fVar59 = fVar31 + (fVar55 * fVar45 - fVar56 * fVar41) + fVar58 + fVar47 * fVar32 +
               fVar54 + fVar64 * fVar59 + (fVar34 * fVar62 - fVar50 * fVar46);
      fVar46 = fVar48 * fVar59 - fVar51 * fVar61;
      fVar64 = fVar51 * fVar60 - fVar49 * fVar59;
      fVar65 = fVar49 * fVar61 - fVar48 * fVar60;
      fVar46 = fVar46 + fVar46;
      fVar64 = fVar64 + fVar64;
      fVar65 = fVar65 + fVar65;
      fVar62 = fVar52 + fVar46 * fVar60 + (fVar48 * fVar65 - fVar51 * fVar64);
      fVar60 = fVar52 + fVar64 * fVar61 + (fVar51 * fVar46 - fVar49 * fVar65);
      fVar59 = (fVar49 * fVar64 - fVar48 * fVar46) + fVar52 + fVar65 * fVar59;
      if (pfVar28 < (float *)param_3[2]) {
        *pfVar28 = fVar62;
        pfVar28[1] = fVar60;
        pfVar28[2] = fVar59;
        param_3[1] = (ulong)(pfVar28 + 3);
      }
      else {
        pfVar26 = (float *)*param_3;
        lVar15 = (long)pfVar28 - (long)pfVar26 >> 2;
        uVar21 = lVar15 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar21) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_3);
        }
        lVar20 = (long)param_3[2] - (long)pfVar26 >> 2;
        uVar22 = lVar20 * 0x5555555555555556;
        if (uVar21 <= uVar22) {
          uVar21 = uVar22;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar20 * -0x5555555555555555)) {
          uVar21 = 0x1555555555555555;
        }
        if (uVar21 == 0) {
          lVar20 = 0;
        }
        else {
          if (0x1555555555555555 < uVar21) goto LAB_0099e490;
          lVar20 = FUN_0068b3fc(uVar21 * 0xc);
        }
        pfVar17 = (float *)(lVar20 + lVar15 * 4);
        *pfVar17 = fVar62;
        pfVar17[1] = fVar60;
        pfVar17[2] = fVar59;
        pfVar19 = pfVar17;
        pfVar18 = pfVar17;
        if (pfVar28 != pfVar26) {
          do {
            pfVar27 = pfVar28 + -3;
            fVar59 = pfVar28[-1];
            pfVar18 = pfVar19 + -3;
            *(undefined8 *)pfVar18 = *(undefined8 *)pfVar27;
            pfVar19[-1] = fVar59;
            pfVar19 = pfVar18;
            pfVar28 = pfVar27;
          } while (pfVar26 != pfVar27);
          pfVar28 = (float *)*param_3;
        }
        *param_3 = (ulong)pfVar18;
        param_3[1] = (ulong)(pfVar17 + 3);
        param_3[2] = lVar20 + uVar21 * 0xc;
        if (pfVar28 != (float *)0x0) {
          free(pfVar28);
        }
      }
      fVar60 = param_10[3];
      uVar37 = *(undefined8 *)param_10;
      fVar61 = param_10[2];
      iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_108);
      local_17c = 0;
      uStack_180 = 0;
      uStack_184 = 0;
      local_170 = 0xffffffffffffffff;
      uStack_168 = 0xffffffffffffffff;
      local_160 = 0;
      FUN_007914fc(auStack_1d8,*(long *)(param_1 + 0x668) + (long)iVar13 * 0xb0,0);
      uVar11 = _UNK_00415338;
      uVar10 = _DAT_00415330;
      fVar59 = local_188;
      if (local_18c <= local_188) {
        fVar59 = local_18c;
      }
      if (local_190 <= fVar59) {
        fVar59 = local_190;
      }
      if ((double)fVar59 <= DAT_00418628) {
LAB_0099dc4c:
        pfVar28 = (float *)param_4[1];
        if (pfVar28 < (float *)param_4[2]) {
          pfVar28[8] = 0.0001;
          *(undefined8 *)(pfVar28 + 2) = uVar11;
          *(undefined8 *)pfVar28 = uVar10;
          *(undefined8 *)(pfVar28 + 6) = uVar11;
          *(undefined8 *)(pfVar28 + 4) = uVar10;
          param_4[1] = (ulong)(pfVar28 + 9);
        }
        else {
          pfVar26 = (float *)*param_4;
          lVar15 = (long)pfVar28 - (long)pfVar26 >> 2;
          uVar21 = lVar15 * -0x71c71c71c71c71c7 + 1;
          if (0x71c71c71c71c71c < uVar21) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_4);
          }
          lVar20 = (long)param_4[2] - (long)pfVar26 >> 2;
          uVar22 = lVar20 * 0x1c71c71c71c71c72;
          if (uVar21 <= uVar22) {
            uVar21 = uVar22;
          }
          if (0x38e38e38e38e38d < (ulong)(lVar20 * -0x71c71c71c71c71c7)) {
            uVar21 = 0x71c71c71c71c71c;
          }
          if (uVar21 == 0) {
            lVar20 = 0;
          }
          else {
            if (0x71c71c71c71c71c < uVar21) {
LAB_0099e490:
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar20 = FUN_0068b3fc(uVar21 * 0x24);
          }
          uVar11 = _UNK_00415338;
          uVar10 = _DAT_00415330;
          pfVar18 = (float *)(lVar20 + lVar15 * 4);
          pfVar18[8] = 0.0001;
          *(undefined8 *)(pfVar18 + 2) = uVar11;
          *(undefined8 *)pfVar18 = uVar10;
          *(undefined8 *)(pfVar18 + 6) = uVar11;
          *(undefined8 *)(pfVar18 + 4) = uVar10;
          pfVar19 = pfVar18;
          if (pfVar28 != pfVar26) {
            do {
              uVar11 = *(undefined8 *)(pfVar28 + -7);
              uVar10 = *(undefined8 *)(pfVar28 + -9);
              pfVar17 = pfVar28 + -1;
              auVar44 = *(undefined1 (*) [16])(pfVar28 + -5);
              pfVar28 = pfVar28 + -9;
              pfVar19[-1] = *pfVar17;
              *(long *)(pfVar19 + -3) = auVar44._8_8_;
              *(long *)(pfVar19 + -5) = auVar44._0_8_;
              *(undefined8 *)(pfVar19 + -7) = uVar11;
              *(undefined8 *)(pfVar19 + -9) = uVar10;
              pfVar19 = pfVar19 + -9;
            } while (pfVar26 != pfVar28);
LAB_0099e188:
            pfVar28 = (float *)*param_4;
          }
LAB_0099e18c:
          *param_4 = (ulong)pfVar19;
          param_4[1] = (ulong)(pfVar18 + 9);
          param_4[2] = lVar20 + uVar21 * 0x24;
          if (pfVar28 != (float *)0x0) {
            free(pfVar28);
          }
        }
      }
      else {
        fVar46 = local_188;
        if (local_188 <= local_18c) {
          fVar46 = local_18c;
        }
        if (fVar46 <= local_190) {
          fVar46 = local_190;
        }
        if ((double)(fVar59 / fVar46) < DAT_00418cc8) goto LAB_0099dc4c;
        fVar46 = (float)uVar37;
        fVar48 = (float)((ulong)uVar37 >> 0x20);
        local_300 = auVar43._0_4_;
        fStack_2fc = auVar43._4_4_;
        fVar49 = (fVar36 + fVar60 * fVar54 * fVar61 + fVar50 * fVar46) - fVar34 * fVar48;
        fVar59 = ((fVar54 * fVar60 - fVar34 * fVar46) - fVar50 * fVar48) - fVar61 * fVar36;
        dVar38 = (double)CONCAT44(fVar54 * fVar48 + fVar50 * fVar60 + fVar34 * fVar61,
                                  fVar54 * fVar46 + fVar34 * fVar60 + auVar42._0_4_ * fVar48) -
                 (double)CONCAT44(fStack_2fc * fVar46,local_300 * fVar61);
        fVar61 = SUB84(dVar38,0);
        fVar60 = fVar61 * fVar61;
        fVar48 = (float)((ulong)dVar38 >> 0x20);
        fVar46 = fVar48 * fVar48;
        auVar8._4_4_ = fVar46;
        auVar8._0_4_ = fVar60;
        auVar8._8_4_ = fVar49 * fVar49;
        auVar8._12_4_ = fVar59 * fVar59;
        auVar9._4_4_ = fVar46;
        auVar9._0_4_ = fVar60;
        auVar9._8_4_ = fVar49 * fVar49;
        auVar9._12_4_ = fVar59 * fVar59;
        auVar44 = NEON_ext(auVar8,auVar9,8,1);
        fVar60 = SQRT(fVar60 + fVar46 + auVar44._0_4_ + auVar44._4_4_);
        fVar61 = fVar61 / fVar60;
        fVar48 = fVar48 / fVar60;
        fVar49 = fVar49 / fVar60;
        fVar59 = fVar59 / fVar60;
        fVar46 = fVar48 + fVar48;
        fVar51 = fVar49 + fVar49;
        local_1ec = (fVar61 + fVar61) * fVar59;
        fVar60 = (fVar61 + fVar61) * fVar61;
        local_1f4 = fVar46 * fVar61 - fVar51 * fVar59;
        local_1fc = fVar46 * fVar61 + fVar51 * fVar59;
        local_1e8 = fVar51 * fVar61 + fVar46 * fVar59;
        local_1f8 = fVar51 * fVar61 - fVar46 * fVar59;
        local_1e4 = fVar51 * fVar48 - local_1ec;
        local_1ec = fVar51 * fVar48 + local_1ec;
        local_200 = 1.0 - (fVar46 * fVar48 + fVar51 * fVar49);
        local_1f0 = 1.0 - (fVar60 + fVar51 * fVar49);
        local_1e0 = 1.0 - (fVar60 + fVar46 * fVar48);
                    /* try { // try from 0099de34 to 0099de3f has its CatchHandler @ 0099e50c */
        iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_108);
        fVar48 = -fVar48;
        fVar49 = -fVar49;
        fVar61 = -fVar61;
        auVar40._0_4_ = fVar61 * fVar61;
        auVar40._4_4_ = fVar48 * fVar48;
        auVar40._8_4_ = fVar49 * fVar49;
        auVar40._12_4_ = fVar59 * fVar59;
        auVar44 = NEON_ext(auVar40,auVar40,8,1);
        fVar60 = SQRT(auVar40._0_4_ + auVar40._4_4_ + auVar44._0_4_ + auVar44._4_4_);
        fVar61 = fVar61 / fVar60;
        fVar48 = fVar48 / fVar60;
        fVar49 = fVar49 / fVar60;
        fVar59 = fVar59 / fVar60;
        fVar46 = fVar48 + fVar48;
        fVar51 = fVar49 + fVar49;
        fVar62 = (fVar61 + fVar61) * fVar59;
        fVar60 = (fVar61 + fVar61) * fVar61;
        fVar52 = fVar46 * fVar61 - fVar51 * fVar59;
        fVar65 = fVar46 * fVar61 + fVar51 * fVar59;
        fVar53 = fVar51 * fVar61 + fVar46 * fVar59;
        fVar64 = fVar51 * fVar61 - fVar46 * fVar59;
        fVar63 = fVar51 * fVar48 - fVar62;
        fVar62 = fVar51 * fVar48 + fVar62;
        local_a8 = *(long *)(param_1 + 0x668) + (long)iVar13 * 0xb0;
        fVar61 = 1.0 - (fVar46 * fVar48 + fVar51 * fVar49);
        fVar59 = 1.0 - (fVar60 + fVar51 * fVar49);
        fVar60 = 1.0 - (fVar60 + fVar46 * fVar48);
        local_b0 = &local_200;
                    /* try { // try from 0099df18 to 0099e117 has its CatchHandler @ 0099e510 */
        FUN_0099f994(&local_100,&local_b0,auStack_b8);
        pfVar28 = (float *)param_4[1];
        fVar66 = local_100 + fVar61 * (local_f4 + fVar65 * local_e8 * fVar64);
        fVar46 = fVar61 + fStack_fc * (fVar65 + local_f0 * fVar64 * local_e4);
        fVar61 = fVar61 + local_f8 * (fVar65 + local_ec * fVar64 * local_e0);
        fVar51 = local_100 + fVar52 * (local_f4 + fVar59 * local_e8 * fVar62);
        fVar64 = fStack_fc + fVar52 * (local_f0 + fVar59 * local_e4 * fVar62);
        fVar49 = local_f8 + fVar52 * (local_ec + fVar59 * local_e0 * fVar62);
        fVar48 = local_100 + fVar53 * (local_f4 + fVar63 * local_e8 * fVar60);
        fVar59 = fStack_fc + fVar53 * (local_f0 + fVar63 * local_e4 * fVar60);
        fVar60 = local_f8 + fVar53 * (local_ec + fVar63 * local_e0 * fVar60);
        if ((float *)param_4[2] <= pfVar28) {
          pfVar26 = (float *)*param_4;
          lVar15 = (long)pfVar28 - (long)pfVar26 >> 2;
          uVar21 = lVar15 * -0x71c71c71c71c71c7 + 1;
          if (0x71c71c71c71c71c < uVar21) {
                    /* try { // try from 0099e4ac to 0099e507 has its CatchHandler @ 0099e508 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_4);
          }
          lVar20 = (long)param_4[2] - (long)pfVar26 >> 2;
          uVar22 = lVar20 * 0x1c71c71c71c71c72;
          if (uVar21 <= uVar22) {
            uVar21 = uVar22;
          }
          if (0x38e38e38e38e38d < (ulong)(lVar20 * -0x71c71c71c71c71c7)) {
            uVar21 = 0x71c71c71c71c71c;
          }
          if (uVar21 == 0) {
            lVar20 = 0;
          }
          else {
            if (0x71c71c71c71c71c < uVar21) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar20 = FUN_0068b3fc(uVar21 * 0x24);
          }
          pfVar18 = (float *)(lVar20 + lVar15 * 4);
          pfVar18[2] = fVar61;
          pfVar18[3] = fVar51;
          *pfVar18 = fVar66;
          pfVar18[1] = fVar46;
          pfVar18[4] = fVar64;
          pfVar18[5] = fVar49;
          pfVar18[6] = fVar48;
          pfVar18[7] = fVar59;
          pfVar18[8] = fVar60;
          pfVar19 = pfVar18;
          if (pfVar28 != pfVar26) {
            do {
              uVar11 = *(undefined8 *)(pfVar28 + -7);
              uVar10 = *(undefined8 *)(pfVar28 + -9);
              pfVar17 = pfVar28 + -1;
              auVar44 = *(undefined1 (*) [16])(pfVar28 + -5);
              pfVar28 = pfVar28 + -9;
              pfVar19[-1] = *pfVar17;
              *(long *)(pfVar19 + -3) = auVar44._8_8_;
              *(long *)(pfVar19 + -5) = auVar44._0_8_;
              *(undefined8 *)(pfVar19 + -7) = uVar11;
              *(undefined8 *)(pfVar19 + -9) = uVar10;
              pfVar19 = pfVar19 + -9;
            } while (pfVar26 != pfVar28);
            goto LAB_0099e188;
          }
          goto LAB_0099e18c;
        }
        pfVar28[2] = fVar61;
        pfVar28[3] = fVar51;
        pfVar28[4] = fVar64;
        pfVar28[5] = fVar49;
        pfVar28[8] = fVar60;
        *pfVar28 = fVar66;
        pfVar28[1] = fVar46;
        pfVar28[6] = fVar48;
        pfVar28[7] = fVar59;
        param_4[1] = (ulong)(pfVar28 + 9);
      }
      lVar15 = param_5[1];
      lVar20 = *param_5;
      iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_108);
      lVar24 = *(long *)(param_1 + 0x668);
      if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199b308), iVar14 != 0))
      {
        *(uint *)puVar12 = *(uint *)puVar12 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199b308);
      }
      for (pfVar28 = (float *)(lVar24 + (long)iVar13 * 0xb0 + 0x8c);
          ((*(uint *)puVar12 ^ (uint)*pfVar28) & 0x7fffffff) != 0;
          pfVar28 = (float *)(*(long *)(param_1 + 0x118) + ((ulong)(uint)*pfVar28 & 0x1fffff) * 4))
      {
        local_100 = ABS(*pfVar28);
                    /* try { // try from 0099e238 to 0099e243 has its CatchHandler @ 0099e520 */
        iVar13 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_100);
        if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
          if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar13 * 8) == *param_2)
          goto LAB_0099e2a4;
        }
        else {
          uVar21 = *(ulong *)(param_1 + 0x1c8);
          if (uVar21 != 0) {
            uVar21 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                               ((ulong)(long)iVar13 >> 3 & 0x1ffffffffffffff8)) >>
                     ((long)iVar13 & 0x3fU) & 1;
          }
          if (*(short *)(*(long *)(param_1 + 0x180) + uVar21 * 8) == *param_2) {
LAB_0099e2a4:
                    /* try { // try from 0099e2ac to 0099e2eb has its CatchHandler @ 0099e51c */
            iVar13 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_100);
            puVar4 = (undefined8 *)param_5[1];
            pauVar3 = (undefined1 (*) [16])(*(long *)(param_1 + 0x130) + (long)iVar13 * 0x20);
            if (puVar4 == (undefined8 *)param_5[2]) {
              FUN_007a4828(param_5);
            }
            else {
              auVar44 = *pauVar3;
              uVar11 = *(undefined8 *)(pauVar3[1] + 8);
              uVar10 = *(undefined8 *)pauVar3[1];
              puVar4[1] = auVar44._8_8_;
              *puVar4 = auVar44._0_8_;
              puVar4[3] = uVar11;
              puVar4[2] = uVar10;
              param_5[1] = (long)(puVar4 + 4);
            }
            puVar5 = (undefined2 *)param_6[1];
            uVar6 = (undefined2)uVar16;
            if (puVar5 == (undefined2 *)param_6[2]) {
              __src = (void *)*param_6;
              uVar21 = (long)puVar5 - (long)__src;
              if (uVar21 == 0xfffffffffffffffd || (long)(uVar21 + 3) < 0 != SCARRY8(uVar21,3)) {
                    /* try { // try from 0099e47c to 0099e48f has its CatchHandler @ 0099e518 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(param_6);
              }
              uVar25 = (long)uVar21 >> 1;
              uVar22 = uVar25 + 1;
              if (uVar25 + 1 <= uVar21) {
                uVar22 = uVar21;
              }
              if (0x3ffffffffffffffe < uVar25) {
                uVar22 = 0x7fffffffffffffff;
              }
              if (uVar22 == 0) {
                __dest = (void *)0x0;
              }
              else {
                if ((long)uVar22 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 0099e340 to 0099e343 has its CatchHandler @ 0099e514 */
                __dest = (void *)FUN_0068b3fc(uVar22 << 1);
              }
              puVar5 = (undefined2 *)((long)__dest + uVar25 * 2);
              *puVar5 = uVar6;
              if (0 < (long)uVar21) {
                memcpy(__dest,__src,uVar21);
              }
              *param_6 = __dest;
              param_6[1] = puVar5 + 1;
              param_6[2] = (void *)((long)__dest + uVar22 * 2);
              if (__src != (void *)0x0) {
                free(__src);
              }
            }
            else {
              *puVar5 = uVar6;
              param_6[1] = puVar5 + 1;
            }
          }
        }
      }
      local_100 = (float)((ulong)(lVar15 - lVar20) >> 5);
      fStack_fc = (float)((int)((ulong)(param_5[1] - *param_5) >> 5) - (int)local_100);
      puVar4 = *(undefined8 **)(param_7 + 8);
      if (puVar4 < *(undefined8 **)(param_7 + 0x10)) {
        *puVar4 = CONCAT44(fStack_fc,local_100);
        *(undefined8 **)(param_7 + 8) = puVar4 + 1;
      }
      else {
        FUN_0069c6e4(param_7,&local_100);
      }
      puVar23 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar23 & 0x1fffff) * 4);
      local_108[0] = *puVar23;
    } while (((*(uint *)PTR_DAT_01999788 ^ local_108[0]) & 0x7fffffff) != 0);
  }
  return;
}


// ==== 0099e524  FUN_0099e524  size=1156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0099e524(undefined8 *param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint *puVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  code *pcVar20;
  ulong uVar21;
  ulong uVar22;
  uint *puVar23;
  int iVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  long alStack_110 [4];
  long *local_f0;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d8;
  int iStack_d4;
  char *local_d0;
  undefined8 uStack_c8;
  long local_c0 [4];
  long *local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  uVar11 = _UNK_00415c78;
  uVar10 = _DAT_00415c70;
  uVar28 = _UNK_004137b8;
  uVar26 = _DAT_004137b0;
  lVar9 = tpidr_el0;
  local_58 = *(long *)(lVar9 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = uVar11;
  param_1[4] = uVar10;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x9c) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = uVar28;
  *(undefined8 *)((long)param_1 + 0xac) = uVar26;
  param_1[0x19] = uVar11;
  param_1[0x18] = uVar10;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x44] = 0xffffffffffffffff;
  param_1[0x45] = 0xffffffffffffffff;
                    /* try { // try from 0099e5f0 to 0099e5f3 has its CatchHandler @ 0099e6c4 */
  uVar13 = FUN_01676730();
  *(undefined2 *)(param_1 + 0x2e) = uVar13;
  puVar16 = *(uint **)(param_2 + 8);
  puVar6 = *(uint **)(param_2 + 0x10);
  if (puVar16 == puVar6) {
    iVar15 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x20);
    iVar7 = *(int *)(param_2 + 0x38);
    uVar22 = (ulong)((long)puVar6 + (-4 - (long)puVar16)) >> 2;
    uVar21 = *(long *)(param_2 + 0x28) - lVar5 >> 3;
    iVar15 = 0;
    if (uVar22 == 0) goto LAB_0099e6c8;
    uVar22 = uVar22 + 1;
    uVar25 = uVar22 & 0x7ffffffffffffffe;
    iVar24 = 0;
    puVar23 = puVar16 + uVar25;
    puVar16 = puVar16 + 1;
    uVar18 = uVar25;
    do {
      puVar1 = puVar16 + -1;
      uVar4 = *puVar16;
      puVar16 = puVar16 + 2;
      iVar2 = iVar7;
      if (uVar21 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar19 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar19 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
      uVar13 = NEON_uaddlv(uVar26,1);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar28,1);
      iVar3 = iVar7;
      if (uVar21 != uVar4 + 1) {
        iVar3 = 0;
      }
      uVar18 = uVar18 - 2;
      iVar15 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar13) - iVar2) + iVar15;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar27) - iVar3) + iVar24;
    } while (uVar18 != 0);
    bVar12 = uVar22 == uVar25;
    while (iVar15 = iVar24 + iVar15, puVar16 = puVar23, !bVar12) {
LAB_0099e6c8:
      puVar23 = puVar16 + 1;
      iVar24 = iVar7;
      if (uVar21 != *puVar16 + 1) {
        iVar24 = 0;
      }
      uVar22 = ~*(ulong *)(lVar5 + (ulong)*puVar16 * 8);
      uVar26 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar22 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar22
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar22)
                                                                             )))))));
      uVar13 = NEON_uaddlv(uVar26,1);
      iVar24 = (int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar13) - iVar24;
      bVar12 = puVar6 == puVar23;
    }
  }
  *(int *)((long)param_1 + 0x22c) = *(int *)(param_2 + 0x3c) - iVar15;
                    /* try { // try from 0099e70c to 0099e75f has its CatchHandler @ 0099e9bc */
  uVar14 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar17 = *(long **)(param_2 + 0x280);
  uVar26 = *(undefined8 *)(param_2 + 0x250);
  if (plVar17 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar17) {
    local_70 = alStack_90;
    (**(code **)(*plVar17 + 0x18))(plVar17,alStack_90);
  }
  else {
    local_70 = (long *)(**(code **)(*plVar17 + 0x10))();
  }
  FUN_007291b0(&local_130,uVar14,uVar26,alStack_90);
  if (alStack_90 == local_70) {
    pcVar20 = *(code **)(*local_70 + 0x20);
LAB_0099e79c:
    (*pcVar20)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar20 = *(code **)(*local_70 + 0x28);
    goto LAB_0099e79c;
  }
  local_e0 = (undefined4)local_130;
  uStack_dc = (undefined4)((ulong)local_130 >> 0x20);
  local_d8 = local_128;
  local_d0 = (char *)local_120;
  if (local_f0 == (long *)0x0) {
    local_a0 = (long *)0x0;
  }
  else if (alStack_110 == local_f0) {
    local_a0 = local_c0;
    (**(code **)(*local_f0 + 0x18))();
  }
  else {
                    /* try { // try from 0099e7d8 to 0099e803 has its CatchHandler @ 0099e9ac */
    local_a0 = (long *)(**(code **)(*local_f0 + 0x10))();
  }
  local_138 = CONCAT44(local_d8,uStack_dc);
  if (local_c0 == local_a0) {
    pcVar20 = *(code **)(*local_a0 + 0x20);
LAB_0099e838:
    (*pcVar20)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar20 = *(code **)(*local_a0 + 0x28);
    goto LAB_0099e838;
  }
  if (alStack_110 == local_f0) {
    pcVar20 = *(code **)(*local_f0 + 0x20);
  }
  else {
    if (local_f0 == (long *)0x0) goto LAB_0099e86c;
    pcVar20 = *(code **)(*local_f0 + 0x28);
  }
  (*pcVar20)();
LAB_0099e86c:
                    /* try { // try from 0099e878 to 0099e8a7 has its CatchHandler @ 0099e9c0 */
  iVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,&local_138);
  plVar17 = (long *)(param_2 + 0x2b0);
  iVar15 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))
                     (plVar17,*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150 + 0x70);
  local_130 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar15 * 0xc0 + 0x80);
                    /* try { // try from 0099e8c4 to 0099e8cf has its CatchHandler @ 0099e9b8 */
  iVar15 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_130);
  iVar15 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar15 * 0xc0 + 0x90);
  if (iVar15 != 2) {
    local_e0 = 0x3cf0d6;
    uStack_dc = 0;
    iStack_d4 = iVar15 >> 0x1f;
    local_d0 = "2";
    uStack_c8 = 2;
                    /* try { // try from 0099e98c to 0099e9a7 has its CatchHandler @ 0099e9c4 */
    local_d8 = iVar15;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("workingMap[workingTopHandle].level() == 2",&local_e0,&DAT_0040e0d9,0);
  }
                    /* try { // try from 0099e8f0 to 0099e8fb has its CatchHandler @ 0099e9b4 */
  iVar15 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_130);
  puVar8 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar15 * 0xc0);
  uVar26 = *puVar8;
  param_1[0x39] = puVar8[1];
  param_1[0x38] = uVar26;
                    /* try { // try from 0099e934 to 0099e943 has its CatchHandler @ 0099e9b0 */
  FUN_00998be4(param_2,&local_130,param_1 + 0x2e,param_1 + 0xb,param_1 + 0x11,param_1 + 0x1f,
               param_1 + 0x25,param_1 + 0x2b,param_1 + 0x18,param_1 + 0x44);
  if (*(long *)(lVar9 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0099ea10  FUN_0099ea10  size=552

void FUN_0099ea10(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined4 local_f8 [8];
  short local_d8 [56];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00ecc49c(param_1);
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0xc) = *(undefined1 *)((long)param_2 + 0xc);
  *(byte *)((long)param_1 + 0x119) =
       *(byte *)((long)param_1 + 0x119) & 0xfe | *(byte *)((long)param_2 + 0x119) & 1;
  uVar8 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar8;
  param_1[0xe] = param_2[0xe];
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xf);
  *(byte *)((long)param_1 + 0x11f) =
       *(byte *)((long)param_1 + 0x11f) & 0xfe | *(byte *)((long)param_2 + 0x11f) & 1;
  uVar8 = *(undefined8 *)((long)param_2 + 0x34);
  *(undefined8 *)((long)param_1 + 0x3c) = *(undefined8 *)((long)param_2 + 0x3c);
  *(undefined8 *)((long)param_1 + 0x34) = uVar8;
  *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)((long)param_2 + 0x44);
  *(undefined1 *)((long)param_1 + 0x4c) = *(undefined1 *)((long)param_2 + 0x4c);
  *(byte *)((long)param_1 + 0x11d) =
       *(byte *)((long)param_1 + 0x11d) & 0xfe | *(byte *)((long)param_2 + 0x11d) & 1;
  param_1[10] = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  *(byte *)((long)param_1 + 0x11e) =
       *(byte *)((long)param_1 + 0x11e) & 0xfe | *(byte *)((long)param_2 + 0x11e) & 1;
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0x23);
  *(byte *)((long)param_1 + 0x127) =
       *(byte *)((long)param_1 + 0x127) & 0xfe | *(byte *)((long)param_2 + 0x127) & 1;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(byte *)((long)param_1 + 0x11c) =
       *(byte *)((long)param_1 + 0x11c) & 0xfe | *(byte *)((long)param_2 + 0x11c) & 1;
  lVar4 = param_2[3];
  if (param_2[4] != lVar4) {
    lVar5 = 0;
    lVar6 = 0;
    uVar7 = 0;
    do {
      if ((ulong)((long)(param_2[0x21] - param_2[0x20]) >> 2) <= uVar7) {
                    /* try { // try from 0099ec2c to 0099ec33 has its CatchHandler @ 0099ec58 */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_2 + 0x20);
      }
                    /* try { // try from 0099eb7c to 0099eb83 has its CatchHandler @ 0099ec5c */
      FUN_00c3a028(local_d8,lVar4 + lVar6,param_2[0x20] + lVar5);
      if (local_d8[0] == 4) {
                    /* try { // try from 0099eb90 to 0099eb9b has its CatchHandler @ 0099ec4c */
        FUN_00c39f54(local_f8,local_d8);
        uVar1 = param_1[4];
        if (uVar1 < (ulong)param_1[5]) {
          FUN_00933290(uVar1,local_f8);
          param_1[4] = uVar1 + 0x20;
        }
        else {
                    /* try { // try from 0099ebc0 to 0099ebcb has its CatchHandler @ 0099ec38 */
          FUN_009a8604(param_1 + 3,local_f8);
        }
                    /* try { // try from 0099ebcc to 0099ebd3 has its CatchHandler @ 0099ec50 */
        FUN_00f1ef24(local_f8);
                    /* try { // try from 0099ebd8 to 0099ebf7 has its CatchHandler @ 0099ec54 */
        local_f8[0] = FUN_00c3a1e0(local_d8[0]);
        puVar2 = (undefined4 *)param_1[0x21];
        if (puVar2 < (undefined4 *)param_1[0x22]) {
          *puVar2 = local_f8[0];
          param_1[0x21] = puVar2 + 1;
        }
        else {
          FUN_006c160c(param_1 + 0x20,local_f8);
        }
      }
      lVar4 = param_2[3];
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x20;
      lVar5 = lVar5 + 4;
    } while (uVar7 < (ulong)(param_2[4] - lVar4 >> 5));
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0099ec70  FUN_0099ec70  size=220

void FUN_0099ec70(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_1e8 [296];
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_90;
  long lStack_88;
  byte local_48;
  
  FUN_00b35014(&local_c0,param_2,param_3,0,0);
                    /* try { // try from 0099ec9c to 0099eca3 has its CatchHandler @ 0099ed50 */
  FUN_00ecf740(param_1);
  if (&local_c0 != param_1) {
                    /* try { // try from 0099ecb0 to 0099ecb7 has its CatchHandler @ 0099ed4c */
    FUN_009a8728(param_1,local_c0,uStack_b8);
  }
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xfe | local_48 & 1;
  if (local_90 != lStack_88) {
    lVar2 = local_90;
    do {
                    /* try { // try from 0099ed04 to 0099ed0f has its CatchHandler @ 0099ed68 */
      FUN_0099ea10(auStack_1e8,lVar2);
      uVar1 = param_1[7];
      if (uVar1 < (ulong)param_1[8]) {
        FUN_00ecc5cc(uVar1,auStack_1e8);
        param_1[7] = uVar1 + 0x128;
      }
      else {
                    /* try { // try from 0099ed1c to 0099ed27 has its CatchHandler @ 0099ed58 */
        FUN_009a88d0(param_1 + 6,auStack_1e8);
      }
      FUN_00ecc4ec(auStack_1e8);
      lVar2 = lVar2 + 0x128;
    } while (lStack_88 != lVar2);
  }
  FUN_00ecf75c(&local_c0);
  return;
}


// ==== 0099f994  FUN_0099f994  size=540

void FUN_0099f994(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar4 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar8 = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar5 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar10 = 1.0 / (fVar4 + *pfVar2 * (pfVar2[1] + fVar8 * fVar5 * pfVar2[2]));
  fVar4 = fVar4 * fVar10;
  fVar8 = fVar8 * fVar10;
  fVar5 = fVar5 * fVar10;
  fVar11 = fVar10 * (pfVar2[7] * pfVar2[2] - pfVar2[1] * pfVar2[8]);
  fVar3 = fVar10 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]);
  fVar6 = fVar10 * (pfVar2[6] * pfVar2[1] - pfVar2[7] * *pfVar2);
  fVar7 = fVar10 * (pfVar2[1] * pfVar2[5] - pfVar2[4] * pfVar2[2]);
  fVar9 = fVar10 * (pfVar2[2] * pfVar2[3] - pfVar2[5] * *pfVar2);
  fVar10 = fVar10 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]);
  *param_1 = *pfVar1 + fVar4 * (pfVar1[3] + fVar11 * pfVar1[6] * fVar7);
  param_1[1] = fVar4 + pfVar1[1] * (fVar11 + pfVar1[4] * fVar7 * pfVar1[7]);
  param_1[2] = fVar4 + pfVar1[2] * (fVar11 + pfVar1[5] * fVar7 * pfVar1[8]);
  param_1[3] = *pfVar1 + fVar8 * (pfVar1[3] + fVar3 * pfVar1[6] * fVar9);
  param_1[4] = fVar8 + pfVar1[1] * (fVar3 + pfVar1[4] * fVar9 * pfVar1[7]);
  param_1[5] = fVar8 + pfVar1[2] * (fVar3 + pfVar1[5] * fVar9 * pfVar1[8]);
  param_1[6] = *pfVar1 + fVar5 * (pfVar1[3] + fVar6 * pfVar1[6] * fVar10);
  param_1[7] = fVar5 + pfVar1[1] * (fVar6 + pfVar1[4] * fVar10 * pfVar1[7]);
  param_1[8] = fVar5 + pfVar1[2] * (fVar6 + pfVar1[5] * fVar10 * pfVar1[8]);
  return;
}


// ==== 0099fbb0  FUN_0099fbb0  size=388

float * FUN_0099fbb0(float *param_1,float *param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar4 = param_2[1];
  fVar3 = param_2[2];
  fVar2 = *param_2;
  fVar5 = fVar2 + fVar2 * (fVar4 + fVar4 * fVar3 * fVar3);
  if (0.0 < fVar5) {
    fVar5 = SQRT(fVar5);
    fVar2 = fVar2 / fVar5;
    fVar4 = fVar4 / fVar5;
    fVar3 = fVar3 / fVar5;
  }
  fVar5 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = *param_3;
  fVar9 = fVar8 + fVar8 * (fVar5 + fVar5 * fVar7 * fVar7);
  if (0.0 < fVar9) {
    fVar9 = SQRT(fVar9);
    fVar8 = fVar8 / fVar9;
    fVar5 = fVar5 / fVar9;
    fVar7 = fVar7 / fVar9;
  }
  fVar9 = fVar8 + fVar2 * (fVar5 + fVar4 * fVar7 * fVar3);
  if (-0.99999 <= fVar9) {
    fVar9 = SQRT(fVar9 + 1.0 + fVar9 + 1.0);
    fVar6 = 1.0 / fVar9;
    *param_1 = (fVar4 * fVar7 - fVar5 * fVar3) * fVar6;
    param_1[1] = (fVar8 * fVar3 - fVar2 * fVar7) * fVar6;
    param_1[2] = (fVar2 * fVar5 - fVar8 * fVar4) * fVar6;
    param_1[3] = fVar9 * 0.5;
  }
  else {
    local_14c = 0;
    local_154 = 0;
    uStack_150 = 0;
    local_138 = 0xffffffffffffffff;
    uStack_130 = 0;
    if (fVar9 <= -1.0) {
      fVar9 = -1.0;
    }
    local_140 = 0xffffffffffffffff;
    local_b8 = 0;
    local_1a8 = fVar2;
    fStack_1a4 = fVar8;
    local_1a0 = fVar4;
    fStack_19c = fVar5;
    local_198 = fVar3;
    fStack_194 = fVar7;
    FUN_0099fd34(auStack_190,&local_1a8,0x10);
    fVar3 = (fVar9 + 1.0) * 0.5;
    fVar2 = SQRT(1.0 - fVar3);
    *(ulong *)param_1 =
         CONCAT44(SUB84(auStack_190._40_8_,4) * fVar2,(float)auStack_190._40_8_ * fVar2);
    param_1[2] = fVar2 * local_160;
    param_1[3] = SQRT(fVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0099fd34  FUN_0099fd34  size=1408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0099fd34(long param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  bool bVar8;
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
  long lVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  
  uVar7 = _UNK_00413cb8;
  uVar27 = _DAT_00413cb0;
  if ((((*(char *)(param_1 + 0x3d) == '\0') || (*(long *)(param_1 + 0x50) != 2)) ||
      (*(long *)(param_1 + 0x58) != 3)) || (*(uint *)(param_1 + 0x44) != param_3)) {
    uVar5 = param_3 & 0xff;
    *(undefined2 *)(param_1 + 0x3c) = 0x100;
    *(byte *)(param_1 + 0x3f) = (byte)(uVar5 >> 2) & 1;
    *(byte *)(param_1 + 0x40) = (byte)(uVar5 >> 3) & 1;
    *(byte *)(param_1 + 0x41) = (byte)(uVar5 >> 4) & 1;
    *(uint *)(param_1 + 0x44) = param_3;
    *(byte *)(param_1 + 0x42) = (byte)(uVar5 >> 5) & 1;
    *(undefined8 *)(param_1 + 0x58) = uVar7;
    *(undefined8 *)(param_1 + 0x50) = uVar27;
    *(undefined8 *)(param_1 + 0x60) = 2;
  }
  fVar23 = (float)*param_2;
  fVar28 = ABS(fVar23);
  fVar29 = (float)((ulong)*param_2 >> 0x20);
  fVar30 = ABS(fVar29);
  fVar24 = (float)param_2[1];
  fVar31 = ABS(fVar24);
  fVar25 = (float)((ulong)param_2[1] >> 0x20);
  fVar32 = ABS(fVar25);
  auVar33._4_4_ = fVar30;
  auVar33._0_4_ = fVar28;
  auVar33._8_4_ = fVar31;
  auVar33._12_4_ = fVar32;
  auVar6._4_4_ = fVar30;
  auVar6._0_4_ = fVar28;
  auVar6._8_4_ = fVar31;
  auVar6._12_4_ = fVar32;
  auVar33 = NEON_ext(auVar33,auVar6,8,1);
  uVar27 = NEON_fmaxp(CONCAT44(fVar30,fVar28),auVar33._0_8_,4);
  fVar28 = ABS(*(float *)((long)param_2 + 0x14));
  if (ABS(*(float *)((long)param_2 + 0x14)) <= ABS(*(float *)(param_2 + 2))) {
    fVar28 = ABS(*(float *)(param_2 + 2));
  }
  uVar27 = NEON_fmaxp(uVar27,uVar27,4);
  if (fVar28 <= (float)uVar27) {
    fVar28 = (float)uVar27;
  }
  fVar30 = 1.0;
  if (fVar28 != 0.0) {
    fVar30 = fVar28;
  }
  *(ulong *)(param_1 + 0x13c) = CONCAT44(fVar25 / fVar30,fVar24 / fVar30);
  *(ulong *)(param_1 + 0x134) = CONCAT44(fVar29 / fVar30,fVar23 / fVar30);
  *(float *)(param_1 + 0x144) = *(float *)(param_2 + 2) / fVar30;
  *(float *)(param_1 + 0x148) = *(float *)((long)param_2 + 0x14) / fVar30;
  FUN_009a02b4(param_1 + 0x80,param_1);
  lVar10 = *(long *)(param_1 + 0x60);
  fVar23 = ABS(*(float *)(param_1 + 0x70));
  fVar28 = ABS(*(float *)(param_1 + 0x7c));
  if (ABS(*(float *)(param_1 + 0x7c)) <= fVar23) {
    fVar28 = fVar23;
  }
  do {
    if (lVar10 < 2) break;
    bVar8 = true;
    lVar21 = 0x74;
    lVar17 = 0x78;
    lVar13 = 1;
    do {
      lVar10 = param_1 + 0x70;
      puVar11 = (undefined8 *)(param_1 + lVar13 * 8);
      puVar12 = (undefined8 *)(lVar10 + lVar13 * 8);
      lVar1 = param_1 + lVar13 * 0xc;
      lVar19 = 0;
      lVar20 = 0;
      lVar14 = 0;
      lVar16 = 0x70;
      pfVar2 = (float *)(lVar10 + lVar13 * 4);
      lVar15 = 0x10;
      lVar18 = lVar17;
      lVar22 = lVar21;
      do {
        fVar23 = fVar28 * 2.3841858e-07;
        if (fVar28 * 2.3841858e-07 <= 1.1754944e-38) {
          fVar23 = 1.1754944e-38;
        }
        if ((fVar23 < ABS(*(float *)(param_1 + lVar22))) ||
           (fVar29 = fVar28, fVar23 < ABS(*(float *)(param_1 + lVar18)))) {
          FUN_00994ec4((float *)(param_1 + 0x70),lVar13,lVar14,&local_78,&local_80);
          if (local_78 != 1.0 || fStack_74 != 0.0) {
            fVar23 = *pfVar2;
            pfVar3 = (float *)(param_1 + lVar16);
            fVar29 = *pfVar3;
            *pfVar2 = local_78 + fVar23 * fStack_74 * fVar29;
            *pfVar3 = local_78 * fVar29 - fStack_74 * fVar23;
            fVar23 = pfVar3[2];
            fVar29 = pfVar2[2];
            pfVar2[2] = local_78 + fVar29 * fStack_74 * fVar23;
            pfVar3[2] = local_78 * fVar23 - fStack_74 * fVar29;
          }
          if (((*(char *)(param_1 + 0x3f) != '\0') || (*(char *)(param_1 + 0x40) != '\0')) &&
             (local_78 != 1.0 || fStack_74 != 0.0)) {
            uVar27 = *puVar11;
            fVar24 = (float)uVar27;
            fVar25 = (float)((ulong)uVar27 >> 0x20);
            fVar23 = (float)*(undefined8 *)(param_1 + lVar19);
            fVar29 = (float)((ulong)*(undefined8 *)(param_1 + lVar19) >> 0x20);
            *puVar11 = CONCAT44(fVar29 * fStack_74 + fVar25 * local_78,
                                fVar23 * fStack_74 + fVar24 * local_78);
            *(ulong *)(param_1 + lVar19) =
                 CONCAT44(fVar29 * local_78 - fVar25 * fStack_74,
                          fVar23 * local_78 - fVar24 * fStack_74);
          }
          if (fStack_7c != 0.0 || local_80 != 1.0) {
            uVar27 = *(undefined8 *)(param_1 + lVar19 + 0x70);
            fVar24 = (float)uVar27;
            fVar25 = (float)((ulong)uVar27 >> 0x20);
            uVar27 = *puVar12;
            fVar23 = (float)uVar27;
            fVar29 = (float)((ulong)uVar27 >> 0x20);
            *puVar12 = CONCAT44(fVar29 * local_80 - fVar25 * fStack_7c,
                                fVar23 * local_80 - fVar24 * fStack_7c);
            *(ulong *)(param_1 + lVar19 + 0x70) =
                 CONCAT44(fVar25 * local_80 + fVar29 * fStack_7c,
                          fVar24 * local_80 + fVar23 * fStack_7c);
          }
          if (((*(char *)(param_1 + 0x41) != '\0') ||
              (lVar9 = lVar20, *(char *)(param_1 + 0x42) != '\0')) &&
             (lVar9 = lVar14 * 3, fStack_7c != 0.0 || local_80 != 1.0)) {
            uVar27 = *(undefined8 *)(lVar1 + 0x10);
            fVar24 = (float)*(undefined8 *)(param_1 + lVar15);
            fVar25 = (float)((ulong)*(undefined8 *)(param_1 + lVar15) >> 0x20);
            lVar4 = param_1 + lVar20 * 4;
            fVar23 = (float)uVar27;
            fVar29 = (float)((ulong)uVar27 >> 0x20);
            *(undefined8 *)(lVar1 + 0x10) =
                 CONCAT44(fVar29 * local_80 - fVar25 * fStack_7c,
                          fVar23 * local_80 - fVar24 * fStack_7c);
            *(ulong *)(param_1 + lVar15) =
                 CONCAT44(fVar25 * local_80 + fVar29 * fStack_7c,
                          fVar24 * local_80 + fVar23 * fStack_7c);
            fVar23 = *(float *)(lVar4 + 0x18);
            fVar29 = *(float *)(lVar1 + 0x18);
            *(float *)(lVar1 + 0x18) = local_80 * fVar29 - fStack_7c * fVar23;
            *(float *)(lVar4 + 0x18) = fStack_7c + fVar29 * local_80 * fVar23;
          }
          bVar8 = false;
          fVar29 = ABS(*(float *)(param_1 + lVar9 * 4 + 0x70));
          fVar23 = ABS(*(float *)(lVar10 + lVar13 * 0xc));
          if (fVar29 <= fVar23) {
            fVar29 = fVar23;
          }
          if (fVar29 <= fVar28) {
            fVar29 = fVar28;
          }
        }
        fVar28 = fVar29;
        lVar14 = lVar14 + 1;
        lVar20 = lVar20 + 3;
        lVar15 = lVar15 + 0xc;
        lVar18 = lVar18 + 4;
        lVar16 = lVar16 + 4;
        lVar19 = lVar19 + 8;
        lVar22 = lVar22 + 8;
      } while (lVar13 != lVar14);
      lVar10 = *(long *)(param_1 + 0x60);
      lVar13 = lVar13 + 1;
      lVar17 = lVar17 + 8;
      lVar21 = lVar21 + 4;
    } while (lVar13 < lVar10);
  } while (!bVar8);
  if (0 < lVar10) {
    lVar13 = 0;
    lVar17 = 0x70;
    do {
      fVar28 = *(float *)(param_1 + lVar17);
      *(float *)(param_1 + lVar13 * 4 + 0x34) = ABS(fVar28);
      if (*(char *)(param_1 + 0x3f) == '\0') {
        bVar8 = *(char *)(param_1 + 0x40) != '\0';
      }
      else {
        bVar8 = true;
      }
      if ((fVar28 < 0.0) && (bVar8)) {
        uVar27 = *(undefined8 *)(param_1 + lVar13 * 8);
        *(ulong *)(param_1 + lVar13 * 8) = CONCAT44(-(float)((ulong)uVar27 >> 0x20),-(float)uVar27);
      }
      lVar10 = *(long *)(param_1 + 0x60);
      lVar13 = lVar13 + 1;
      lVar17 = lVar17 + 0xc;
    } while (lVar13 < lVar10);
  }
  *(long *)(param_1 + 0x48) = lVar10;
  *(ulong *)(param_1 + 0x34) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x34) >> 0x20) * fVar30,
                (float)*(undefined8 *)(param_1 + 0x34) * fVar30);
  if (0 < lVar10) {
    lVar17 = 0;
    lVar13 = param_1 + 0x40;
    lVar21 = -1;
    do {
      lVar14 = lVar10 - lVar17;
      if (lVar14 == 0) {
LAB_009a0280:
        *(long *)(param_1 + 0x48) = lVar17;
        break;
      }
      fVar28 = *(float *)(param_1 + (2 - lVar14) * 4 + 0x34);
      if (lVar14 < 2) {
        if (fVar28 == 0.0) goto LAB_009a0280;
      }
      else {
        lVar14 = 0;
        lVar20 = 0;
        fVar23 = fVar28;
        do {
          fVar29 = *(float *)(lVar13 + lVar10 * -4 + lVar14 * 4);
          if (fVar23 < fVar29) {
            lVar20 = lVar14 + 1;
          }
          lVar14 = lVar14 + 1;
          fVar24 = fVar29;
          if (fVar29 <= fVar23) {
            fVar29 = fVar23;
            fVar24 = fVar28;
          }
          fVar28 = fVar24;
          fVar23 = fVar29;
        } while (lVar10 + lVar21 != lVar14);
        if (fVar28 == 0.0) goto LAB_009a0280;
        if (lVar20 != 0) {
          lVar20 = lVar20 + lVar17;
          lVar10 = param_1 + 0x34;
          uVar26 = *(undefined4 *)(lVar10 + lVar17 * 4);
          *(undefined4 *)(lVar10 + lVar17 * 4) = *(undefined4 *)(lVar10 + lVar20 * 4);
          *(undefined4 *)(lVar10 + lVar20 * 4) = uVar26;
          if ((*(char *)(param_1 + 0x3f) != '\0') || (*(char *)(param_1 + 0x40) != '\0')) {
            uVar27 = *(undefined8 *)(param_1 + lVar20 * 8);
            *(undefined8 *)(param_1 + lVar20 * 8) = *(undefined8 *)(param_1 + lVar17 * 8);
            *(undefined8 *)(param_1 + lVar17 * 8) = uVar27;
          }
          if ((*(char *)(param_1 + 0x41) != '\0') || (*(char *)(param_1 + 0x42) != '\0')) {
            puVar11 = (undefined8 *)(param_1 + 0x10 + lVar20 * 0xc);
            puVar12 = (undefined8 *)(param_1 + 0x10 + lVar17 * 0xc);
            uVar27 = *puVar11;
            *puVar11 = *puVar12;
            *puVar12 = uVar27;
            uVar26 = *(undefined4 *)(puVar11 + 1);
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar12 + 1);
            *(undefined4 *)(puVar12 + 1) = uVar26;
          }
        }
      }
      lVar10 = *(long *)(param_1 + 0x60);
      lVar17 = lVar17 + 1;
      lVar21 = lVar21 + -1;
      lVar13 = lVar13 + 4;
    } while (lVar17 < lVar10);
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return param_1;
}


// ==== 009a02b4  FUN_009a02b4  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009a02b4(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined1 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  *(undefined4 *)(param_1 + 0x10) = *param_3;
  *(undefined4 *)((long)param_1 + 0x84) = param_3[2];
  *(undefined4 *)(param_1 + 0x11) = param_3[4];
  *(undefined4 *)((long)param_1 + 0x8c) = param_3[1];
  uVar3 = param_3[3];
  *(undefined4 *)(param_1 + 0x12) = uVar3;
  uVar4 = param_3[5];
  param_1[1] = param_1[0x11];
  *param_1 = param_1[0x10];
  *(undefined4 *)((long)param_1 + 0x94) = uVar4;
  *(undefined4 *)(param_1 + 2) = uVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar4;
  FUN_009a0cb8();
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((long)param_2 + 0x74) = uVar3;
  *(undefined4 *)((long)param_2 + 0x7c) = *(undefined4 *)(param_1 + 2);
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  uStack_28 = _UNK_0040f3a8;
  local_30 = _DAT_0040f3a0;
  local_48 = param_1;
  if (*(char *)((long)param_2 + 0x41) == '\0') {
    if (*(char *)((long)param_2 + 0x42) != '\0') {
      puStack_40 = param_1 + 3;
      param_2[3] = _UNK_004137b8;
      param_2[2] = uVar1;
      param_2[5] = uVar2;
      param_2[4] = uVar1;
      *(undefined4 *)(param_2 + 6) = 0x3f800000;
      local_38 = 0;
      FUN_009a094c(&local_48,param_2 + 2,param_1 + 0x13,0);
    }
  }
  else {
    puStack_40 = param_1 + 3;
    local_38 = 0;
    FUN_009a03e4(&local_48,param_2 + 2,param_1 + 0x13);
  }
  if ((*(char *)((long)param_2 + 0x3f) != '\0') || (*(char *)(param_2 + 8) != '\0')) {
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined4 *)((long)param_2 + (long)*(int *)(param_1 + 4) * 4) = 0x3f800000;
    *(undefined4 *)((long)param_2 + (long)*(int *)((long)param_1 + 0x24) * 4 + 8) = 0x3f800000;
  }
  return 1;
}


// ==== 009a03e4  FUN_009a03e4  size=1384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a03e4(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar7 = DAT_00418ae8;
  uVar6 = _UNK_004137b8;
  uVar5 = _DAT_004137b0;
  lVar10 = param_1[3];
  if (param_2 == (undefined8 *)*param_1) {
    *(undefined4 *)param_2 = 0x3f800000;
    *(undefined4 *)(param_2 + 4) = 0x3f800000;
    *(undefined8 *)((long)param_2 + 0xc) = uVar7;
    param_2[3] = 0;
    if (0 < lVar10) {
      lVar19 = lVar10 * 3;
      lVar24 = lVar10 * 4;
      lVar14 = 0;
      uVar23 = 3 - lVar10;
      lVar22 = lVar10 * 0xc + -0xc;
      puVar15 = (undefined4 *)((long)param_2 + lVar24);
      lVar17 = lVar10;
      lVar9 = lVar10;
      do {
        lVar21 = lVar9 + -1;
        lVar24 = lVar24 + -4;
        lVar19 = lVar19 + -3;
        lVar11 = param_1[4];
        lVar17 = lVar17 + -1;
        lStack_c8 = uVar23 - lVar11;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar21;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar21 + lVar11;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 4 + lVar22 + lVar24 + lVar14 + 4;
          lVar11 = lVar17 * 3;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a10b8(&local_98,&local_d0,param_1[1] + lVar24,param_3);
        }
        else {
          local_78 = lVar21 + lVar11;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 4 + lVar22 + lVar24 + lVar14 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a1c44(&local_98,&local_d0,param_1[1] + lVar24,param_3);
          lVar11 = lVar19;
        }
        iVar4 = (int)lVar11 * 4;
        iVar20 = (int)puVar15;
        uVar8 = (ulong)-((int)param_2 + (int)lVar24 + iVar4 + 4U >> 2) & 3;
        uVar12 = (ulong)-((uint)(iVar20 + iVar4) >> 2) & 3;
        if ((long)uVar23 <= (long)uVar8) {
          uVar8 = uVar23;
        }
        uVar16 = uVar23;
        if ((long)uVar12 <= (long)uVar23) {
          uVar16 = uVar12;
        }
        uVar16 = uVar23 - uVar16;
        uVar12 = uVar16 + 3;
        if (-1 < (long)uVar16) {
          uVar12 = uVar16;
        }
        if (0 < (long)uVar8) {
          memset((void *)((long)param_2 + lVar24 + lVar11 * 4 + 4),0,uVar8 << 2);
        }
        lVar2 = (uVar12 & 0xfffffffffffffffc) + uVar8;
        if (3 < (long)uVar16) {
          uVar13 = (ulong)-((uint)(iVar20 + (int)(lVar11 * 4)) >> 2) & 3;
          uVar16 = uVar23;
          if ((long)uVar13 <= (long)uVar23) {
            uVar16 = uVar13;
          }
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar8 + 4)) {
            lVar3 = uVar8 + 4;
          }
          memset((void *)((long)param_2 + lVar24 + lVar11 * 4 + uVar16 * 4 + 4),0,
                 (lVar3 + ~uVar8) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar23) {
          uVar16 = (ulong)-((uint)(iVar20 + (int)(lVar11 * 4)) >> 2) & 3;
          uVar8 = uVar23;
          if ((long)uVar16 <= (long)uVar23) {
            uVar8 = uVar16;
          }
          memset((void *)((long)param_2 +
                         lVar24 + lVar11 * 4 + ((long)uVar12 >> 2) * 0x10 + uVar8 * 4 + 4),0,
                 (uVar23 - (uVar8 + (uVar12 & 0xfffffffffffffffc))) * 4);
        }
        lVar14 = lVar14 + -0xc;
        uVar23 = uVar23 + 1;
        puVar15 = puVar15 + -1;
        bVar1 = 1 < lVar9;
        lVar9 = lVar21;
      } while (bVar1);
      if (2 < lVar10) {
        return;
      }
    }
    puVar15 = (undefined4 *)((long)param_2 + 4);
    lVar19 = 0;
    uVar23 = 2;
    puVar18 = puVar15;
    do {
      uVar12 = (ulong)-((uint)puVar18 >> 2) & 3;
      uVar8 = uVar23;
      if ((long)uVar12 <= (long)uVar23) {
        uVar8 = uVar12;
      }
      uVar16 = uVar23 - uVar8;
      if ((long)uVar23 <= (long)uVar12) {
        uVar12 = uVar23;
      }
      uVar13 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar13 = uVar16;
      }
      if (0 < (long)uVar12) {
        memset(puVar15,0,uVar12 << 2);
      }
      lVar24 = (uVar13 & 0xfffffffffffffffc) + uVar12;
      if (3 < (long)uVar16) {
        lVar9 = lVar24;
        if (lVar24 <= (long)(uVar12 + 4)) {
          lVar9 = uVar12 + 4;
        }
        memset(puVar15 + uVar8,0,(lVar9 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar24 < (long)uVar23) {
        memset(puVar15 + uVar8 + ((long)uVar13 >> 2) * 4,0,(uVar16 + ((long)uVar13 >> 2) * -4) * 4);
      }
      lVar19 = lVar19 + 1;
      puVar15 = puVar15 + 4;
      uVar23 = uVar23 - 1;
      puVar18 = puVar18 + 4;
    } while (lVar19 < 3 - lVar10);
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0x3f800000;
    param_2[1] = uVar6;
    *param_2 = uVar5;
    param_2[3] = uVar6;
    param_2[2] = uVar5;
    if (0x30 < lVar10) {
      FUN_009a094c(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar10) {
      lVar19 = lVar10 + 1;
      lVar9 = lVar10 * 4;
      lVar17 = 0;
      lVar22 = lVar10 * 0xc + -0xc;
      lVar24 = 3 - lVar10;
      do {
        lVar9 = lVar9 + -4;
        lVar14 = param_1[4];
        lStack_c8 = lVar24 - lVar14;
        local_a8 = lVar19 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar19 + lVar14 + -2;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar14 * 4 + lVar22 + lVar9 + lVar17 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a10b8(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        else {
          local_78 = lVar19 + lVar14 + -2;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + (lVar14 + lVar10) * 4 + lVar22 + lVar17;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a1c44(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        lVar19 = lVar19 + -1;
        lVar17 = lVar17 + -0xc;
        lVar24 = lVar24 + 1;
        lVar10 = lVar10 + -1;
      } while (1 < lVar19);
    }
  }
  return;
}


// ==== 009a094c  FUN_009a094c  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a094c(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_0040fbe8;
  uVar2 = _DAT_0040fbe0;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      lVar9 = -1;
      if (bVar4) {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x10;
          local_80 = 3 - local_68;
          uStack_58 = 3;
          uStack_90 = 3;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0xc;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_009a10b8(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 3 - local_68;
          local_88 = param_2 + local_68 * 4;
          local_78 = 3;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          uStack_90 = 3;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0xc;
          local_70 = param_2;
          FUN_009a10b8(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 3;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x10;
        local_b8 = 3 - local_a0;
        uStack_90 = 3;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0xc;
        local_c8 = 2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_009a2528(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 3 - local_a0;
        local_c0 = param_2 + local_a0 * 4;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0xc;
        uStack_58 = 3;
        local_b0 = 3;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_c8 = 2;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_009a2528(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 009a0cb8  FUN_009a0cb8  size=1024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_009a0cb8(float *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float *local_170;
  ulong uStack_168;
  ulong local_160;
  float *local_158;
  ulong local_150;
  float *local_148;
  undefined8 uStack_140;
  ulong uStack_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 local_118;
  float *local_110;
  long local_108;
  float *local_f8;
  ulong uStack_f0;
  float *local_e8;
  float *local_e0;
  ulong local_d8;
  float *local_d0;
  long lStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  float local_74;
  
  bVar3 = false;
  fVar13 = SQRT(*param_1 + *param_1 * (param_1[1] + param_1[1] * param_1[2] * param_1[2]));
  param_1[0x14] = fVar13;
  param_1[0x12] = fVar13;
  fVar14 = param_1[5];
  fVar14 = SQRT(param_1[3] + param_1[3] * (param_1[4] + param_1[4] * fVar14 * fVar14));
  param_1[0x15] = fVar14;
  param_1[0x13] = fVar14;
  uVar4 = _UNK_00414dd8;
  uVar1 = _DAT_00414dd0;
  if (fVar14 <= fVar13) {
    fVar14 = fVar13;
  }
  uVar11 = 0;
  bVar2 = true;
  param_1[0x1a] = 2.8026e-45;
  param_1[0x1b] = 0.0;
  param_1[0x18] = 0.0;
  while( true ) {
    if (bVar2) {
      lVar9 = 0;
      lVar8 = 0;
      fVar15 = fVar13;
      do {
        fVar17 = (param_1 + 0x13)[uVar11 + lVar9];
        if (fVar15 < fVar17) {
          lVar8 = lVar9 + 1;
        }
        lVar9 = lVar9 + 1;
        fVar5 = fVar17;
        if (fVar17 <= fVar15) {
          fVar17 = fVar15;
          fVar5 = fVar13;
        }
        fVar13 = fVar5;
        fVar15 = fVar17;
      } while (1 - uVar11 != lVar9);
      lVar9 = *(long *)(param_1 + 0x1a);
    }
    else {
      lVar8 = 0;
      lVar9 = *(long *)(param_1 + 0x1a);
    }
    if ((lVar9 == 2) &&
       (fVar13 * fVar13 <
        ((fVar14 * 1.1920929e-07 * fVar14 * 1.1920929e-07) / 3.0) * (float)(uVar11 ^ 3))) {
      *(ulong *)(param_1 + 0x1a) = uVar11;
    }
    lVar9 = lVar8 + uVar11;
    *(long *)(param_1 + uVar11 * 2 + 0xc) = lVar9;
    if (lVar8 != 0) {
      pfVar10 = param_1 + lVar9 * 3;
      pfVar7 = param_1 + uVar11 * 3;
      uVar16 = *(undefined8 *)pfVar7;
      *(undefined8 *)pfVar7 = *(undefined8 *)pfVar10;
      *(undefined8 *)pfVar10 = uVar16;
      fVar13 = pfVar7[2];
      pfVar7[2] = pfVar10[2];
      pfVar10[2] = fVar13;
      fVar13 = param_1[uVar11 + 0x12];
      param_1[uVar11 + 0x12] = param_1[lVar9 + 0x12];
      param_1[lVar9 + 0x12] = fVar13;
      fVar13 = param_1[uVar11 + 0x14];
      bVar3 = (bool)(bVar3 ^ 1);
      param_1[uVar11 + 0x14] = param_1[lVar9 + 0x14];
      param_1[lVar9 + 0x14] = fVar13;
    }
    pfVar7 = param_1 + uVar11 * 3;
    uVar12 = uVar11 ^ 3;
    local_170 = pfVar7 + uVar11;
    local_108 = 2 - uVar11;
    local_110 = local_170 + 1;
    local_118 = 3;
    uStack_140 = 0;
    local_130 = 3;
    lStack_c8 = 0;
    local_b8 = 3;
    uStack_98 = uVar4;
    local_a0 = uVar1;
    local_88 = 3;
    uStack_168 = uVar12;
    local_158 = pfVar7;
    local_148 = param_1;
    uStack_138 = uVar11;
    uStack_128 = uVar11;
    local_f8 = local_170;
    local_e0 = pfVar7;
    local_d0 = param_1;
    uStack_c0 = uVar11;
    local_b0 = uVar11;
    uStack_f0 = uVar12;
    FUN_009a1864(&local_170,&local_110,param_1 + uVar11 + 6,&local_74);
    param_1[uVar11 * 4] = local_74;
    if (param_1[0x18] < ABS(local_74)) {
      param_1[0x18] = ABS(local_74);
    }
    local_160 = uVar11 ^ 1;
    lVar8 = uVar11 + 1;
    local_110 = pfVar7 + lVar8;
    local_170 = param_1 + uVar11 + lVar8 * 3;
    uStack_140 = 3;
    local_e0 = (float *)0x0;
    local_d0 = (float *)0x3;
    local_b8 = 3;
    uStack_168 = uVar12;
    local_158 = param_1;
    local_150 = uVar11;
    local_148 = (float *)lVar8;
    local_108 = 2 - uVar11;
    local_f8 = pfVar7;
    local_e8 = param_1;
    local_d8 = uVar11;
    lStack_c8 = lVar8;
    FUN_009a10b8(&local_170,&local_110,param_1 + uVar11 + 6,param_1 + uVar11 + 0x11);
    if (!bVar2) break;
    pfVar7 = param_1 + uVar11 + 0x13;
    fVar13 = *pfVar7;
    if (fVar13 != 0.0) {
      fVar15 = ABS(param_1[lVar8 * 3]) / fVar13;
      fVar17 = fVar13 / param_1[uVar11 + 0x15];
      fVar15 = (fVar15 + 1.0) * (1.0 - fVar15);
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (0.00034526698 < fVar17 * fVar17 * fVar15) {
        *pfVar7 = fVar13 * SQRT(fVar15);
      }
      else {
        fVar13 = (param_1 + lVar8 * 3)[lVar8];
        lVar8 = uVar11 - 1;
        fVar13 = fVar13 * fVar13;
        pfVar10 = param_1 + 5 + uVar11 * 4;
        do {
          bVar6 = lVar8 != -1;
          lVar8 = lVar8 + 1;
          fVar13 = *pfVar10 + *pfVar10 * fVar13;
          pfVar10 = pfVar10 + 1;
        } while (bVar6);
        param_1[uVar11 + 0x15] = SQRT(fVar13);
        *pfVar7 = SQRT(fVar13);
        if (!bVar2) break;
      }
    }
    fVar13 = param_1[uVar11 + 0x13];
    bVar2 = false;
    uVar11 = 1;
  }
  pfVar7 = param_1 + 8;
  *(undefined8 *)pfVar7 = DAT_00418020;
  uVar11 = -(*(ulong *)(param_1 + 0xc) >> 0x1f & 1) & 0xfffffffc00000000 |
           (*(ulong *)(param_1 + 0xc) & 0xffffffff) << 2;
  *pfVar7 = *(float *)((long)pfVar7 + uVar11);
  *(undefined4 *)((long)pfVar7 + uVar11) = 0;
  fVar13 = param_1[9];
  uVar11 = -(*(ulong *)(param_1 + 0xe) >> 0x1f & 1) & 0xfffffffc00000000 |
           (*(ulong *)(param_1 + 0xe) & 0xffffffff) << 2;
  param_1[9] = *(float *)((long)pfVar7 + uVar11);
  uVar1 = 0xffffffffffffffff;
  if (!bVar3) {
    uVar1 = 1;
  }
  *(float *)((long)pfVar7 + uVar11) = fVar13;
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}


