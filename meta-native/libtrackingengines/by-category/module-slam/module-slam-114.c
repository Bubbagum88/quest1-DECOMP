// module-slam part 114 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bd8990  FUN_00bd8990  [none]
//   00bd8fbc  FUN_00bd8fbc  [none]
//   00bd9548  FUN_00bd9548  [none]
//   00bd95e4  FUN_00bd95e4  [none]
//   00bd96c0  FUN_00bd96c0  [none]
//   00bd96e8  FUN_00bd96e8  [none]
//   00bd9700  FUN_00bd9700  [none]
//   00bd9728  FUN_00bd9728  [none]
//   00bd9770  FUN_00bd9770  [none]
//   00bd977c  FUN_00bd977c  [none]
//   00bd9858  FUN_00bd9858  [none]
//   00bd9ea8  FUN_00bd9ea8  [none]
//   00bdac18  FUN_00bdac18  [none]
//   00bdae10  FUN_00bdae10  [none]
//   00bdb3b4  FUN_00bdb3b4  [none]
//   00bdb500  FUN_00bdb500  [none]
//   00bdb5d0  FUN_00bdb5d0  [none]
//   00bdb898  FUN_00bdb898  [none]
//   00bdba14  FUN_00bdba14  [none]
//   00bdbc3c  FUN_00bdbc3c  [none]
//   00bdbdfc  FUN_00bdbdfc  [none]
//   00bdc064  FUN_00bdc064  [none]
//   00bdc08c  FUN_00bdc08c  [none]
//   00bdc0a4  FUN_00bdc0a4  [none]
//   00bdc0b0  FUN_00bdc0b0  [none]
//   00bdc0f8  FUN_00bdc0f8  [none]
//   00bdc104  FUN_00bdc104  [none]
//   00bdc704  FUN_00bdc704  [none]
//   00bdc878  FUN_00bdc878  [none]
//   00bdca0c  FUN_00bdca0c  [none]
//   00bdcde4  FUN_00bdcde4  [none]
//   00bdcf54  FUN_00bdcf54  [none]
//   00bdd1d8  FUN_00bdd1d8  [none]
//   00bdd324  FUN_00bdd324  [none]
//   00bdd6c0  FUN_00bdd6c0  [none]
//   00bdd944  FUN_00bdd944  [none]
//   00bdd968  FUN_00bdd968  [none]
//   00bdd97c  FUN_00bdd97c  [none]
//   00bdd9c4  FUN_00bdd9c4  [none]
//   00bdd9d0  FUN_00bdd9d0  [none]
//   00bdda00  FUN_00bdda00  [none]
//   00bdda1c  FUN_00bdda1c  [none]
//   00bdda4c  FUN_00bdda4c  [none]
//   00bdda94  FUN_00bdda94  [none]
//   00bddae0  FUN_00bddae0  [none]
//   00bddccc  FUN_00bddccc  [none]
//   00bde1c0  FUN_00bde1c0  [none]
//   00bde4cc  FUN_00bde4cc  [none]
//   00bde9b0  FUN_00bde9b0  [none]
//   00bdefa8  FUN_00bdefa8  [none]
//   00bdf140  FUN_00bdf140  [none]
//   00bdf2a4  FUN_00bdf2a4  [none]
//   00bdf460  FUN_00bdf460  [none]
//   00bdfb3c  FUN_00bdfb3c  [none]
//   00be168c  FUN_00be168c  [none]
//   00be190c  FUN_00be190c  [none]
//   00be1a18  FUN_00be1a18  [none]
//   00be1b2c  FUN_00be1b2c  [none]
//   00be1b34  FUN_00be1b34  [none]
//   00be1b4c  FUN_00be1b4c  [none]

// ==== 00bd8990  FUN_00bd8990  size=1488

int FUN_00bd8990(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar7 = FUN_00bd84d0();
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  puVar1 = param_4 + 2;
  FUN_00728e14(&local_b0,puVar1);
  puVar2 = param_4 + 5;
                    /* try { // try from 00bd89f8 to 00bd89ff has its CatchHandler @ 00bd8f9c */
  FUN_00728e14(&local_98,puVar2);
  bVar6 = param_5[1] < uStack_b8;
  if (*param_5 != local_c0) {
    bVar6 = *param_5 < local_c0;
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  iVar10 = iVar7;
  if (bVar6) {
    uStack_78 = param_4[1];
    local_80 = *param_4;
    uVar14 = param_4[2];
    uVar16 = param_4[3];
    uVar11 = param_4[4];
    *puVar1 = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    uVar15 = param_4[6];
    uVar12 = param_4[5];
    uVar9 = param_4[7];
    *puVar2 = 0;
    param_4[6] = 0;
    param_4[7] = 0;
    uVar13 = *param_5;
    param_4[1] = param_5[1];
    *param_4 = uVar13;
    param_4[2] = param_5[2];
    param_4[3] = param_5[3];
    param_4[4] = param_5[4];
    param_5[2] = 0;
    param_5[3] = 0;
    param_5[4] = 0;
    pvVar8 = (void *)param_4[5];
    if (pvVar8 != (void *)0x0) {
      param_4[6] = (ulong)pvVar8;
      free(pvVar8);
      *puVar2 = 0;
      param_4[6] = 0;
      param_4[7] = 0;
    }
    param_4[5] = param_5[5];
    param_4[6] = param_5[6];
    param_4[7] = param_5[7];
    param_5[5] = 0;
    param_5[6] = 0;
    param_5[7] = 0;
    pvVar8 = (void *)param_5[2];
    param_5[1] = uStack_78;
    *param_5 = local_80;
    if (pvVar8 == (void *)0x0) {
      param_5[2] = uVar14;
      param_5[3] = uVar16;
      param_5[4] = uVar11;
    }
    else {
      param_5[3] = (ulong)pvVar8;
      free(pvVar8);
      pvVar8 = (void *)param_5[5];
      param_5[2] = uVar14;
      param_5[3] = uVar16;
      param_5[4] = uVar11;
      if (pvVar8 != (void *)0x0) {
        param_5[6] = (ulong)pvVar8;
        free(pvVar8);
      }
    }
    param_5[7] = uVar9;
    puVar3 = param_3 + 2;
    param_5[6] = uVar15;
    param_5[5] = uVar12;
    uStack_f8 = param_3[1];
    local_100 = *param_3;
    FUN_00728e14(&local_f0,puVar3);
    puVar4 = param_3 + 5;
                    /* try { // try from 00bd8b58 to 00bd8b5f has its CatchHandler @ 00bd8f88 */
    FUN_00728e14(&local_d8,puVar4);
    bVar6 = param_4[1] < uStack_f8;
    if (*param_4 != local_100) {
      bVar6 = *param_4 < local_100;
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    iVar10 = iVar7 + 1;
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (bVar6) {
      uStack_78 = param_3[1];
      local_80 = *param_3;
      uVar14 = param_3[2];
      uVar16 = param_3[3];
      uVar9 = param_3[4];
      *puVar3 = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      uVar15 = param_3[6];
      uVar12 = param_3[5];
      uVar11 = param_3[7];
      *puVar4 = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      uVar13 = *param_4;
      param_3[1] = param_4[1];
      *param_3 = uVar13;
      param_3[2] = param_4[2];
      param_3[3] = param_4[3];
      param_3[4] = param_4[4];
      *puVar1 = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      pvVar8 = (void *)param_3[5];
      if (pvVar8 != (void *)0x0) {
        param_3[6] = (ulong)pvVar8;
        free(pvVar8);
        *puVar4 = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      param_3[5] = param_4[5];
      param_3[6] = param_4[6];
      param_3[7] = param_4[7];
      *puVar2 = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      pvVar8 = (void *)param_4[2];
      param_4[1] = uStack_78;
      *param_4 = local_80;
      if (pvVar8 == (void *)0x0) {
        param_4[2] = uVar14;
        param_4[3] = uVar16;
        param_4[4] = uVar9;
      }
      else {
        param_4[3] = (ulong)pvVar8;
        free(pvVar8);
        pvVar8 = (void *)param_4[5];
        param_4[2] = uVar14;
        param_4[3] = uVar16;
        param_4[4] = uVar9;
        if (pvVar8 != (void *)0x0) {
          param_4[6] = (ulong)pvVar8;
          free(pvVar8);
        }
      }
      param_4[7] = uVar11;
      puVar1 = param_2 + 2;
      param_4[6] = uVar15;
      param_4[5] = uVar12;
      uStack_138 = param_2[1];
      local_140 = *param_2;
      FUN_00728e14(&local_130,puVar1);
      puVar2 = param_2 + 5;
                    /* try { // try from 00bd8cb0 to 00bd8cb7 has its CatchHandler @ 00bd8f74 */
      FUN_00728e14(&local_118,puVar2);
      bVar6 = param_3[1] < uStack_138;
      if (*param_3 != local_140) {
        bVar6 = *param_3 < local_140;
      }
      if (local_118 != (void *)0x0) {
        local_110 = local_118;
        free(local_118);
      }
      iVar10 = iVar7 + 2;
      if (local_130 != (void *)0x0) {
        local_128 = local_130;
        free(local_130);
      }
      if (bVar6) {
        uStack_78 = param_2[1];
        local_80 = *param_2;
        uVar14 = param_2[2];
        uVar16 = param_2[3];
        uVar11 = param_2[4];
        *puVar1 = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        uVar15 = param_2[6];
        uVar12 = param_2[5];
        uVar9 = param_2[7];
        *puVar2 = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        uVar13 = *param_3;
        param_2[1] = param_3[1];
        *param_2 = uVar13;
        param_2[2] = param_3[2];
        param_2[3] = param_3[3];
        param_2[4] = param_3[4];
        *puVar3 = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        pvVar8 = (void *)param_2[5];
        if (pvVar8 != (void *)0x0) {
          param_2[6] = (ulong)pvVar8;
          free(pvVar8);
          *puVar2 = 0;
          param_2[6] = 0;
          param_2[7] = 0;
        }
        param_2[5] = param_3[5];
        param_2[6] = param_3[6];
        param_2[7] = param_3[7];
        *puVar4 = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        pvVar8 = (void *)param_3[2];
        param_3[1] = uStack_78;
        *param_3 = local_80;
        if (pvVar8 == (void *)0x0) {
          param_3[2] = uVar14;
          param_3[3] = uVar16;
          param_3[4] = uVar11;
        }
        else {
          param_3[3] = (ulong)pvVar8;
          free(pvVar8);
          pvVar8 = (void *)param_3[5];
          param_3[2] = uVar14;
          param_3[3] = uVar16;
          param_3[4] = uVar11;
          if (pvVar8 != (void *)0x0) {
            param_3[6] = (ulong)pvVar8;
            free(pvVar8);
          }
        }
        param_3[7] = uVar9;
        param_3[6] = uVar15;
        param_3[5] = uVar12;
        uVar16 = param_1[1];
        uVar14 = *param_1;
        FUN_00728e14(&local_170,param_1 + 2);
        puVar3 = param_1 + 5;
                    /* try { // try from 00bd8dfc to 00bd8e03 has its CatchHandler @ 00bd8f60 */
        FUN_00728e14(&local_158,puVar3);
        bVar6 = param_2[1] < uVar16;
        if (*param_2 != uVar14) {
          bVar6 = *param_2 < uVar14;
        }
        if (local_158 != (void *)0x0) {
          local_150 = local_158;
          free(local_158);
        }
        iVar10 = iVar7 + 3;
        if (local_170 != (void *)0x0) {
          local_168 = local_170;
          free(local_170);
        }
        if (bVar6) {
          uStack_78 = param_1[1];
          local_80 = *param_1;
          uVar14 = param_1[2];
          uVar16 = param_1[3];
          uVar11 = param_1[4];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          uVar15 = param_1[6];
          uVar12 = param_1[5];
          uVar9 = param_1[7];
          *puVar3 = 0;
          param_1[6] = 0;
          param_1[7] = 0;
          uVar13 = *param_2;
          param_1[1] = param_2[1];
          *param_1 = uVar13;
          param_1[2] = param_2[2];
          param_1[3] = param_2[3];
          param_1[4] = param_2[4];
          *puVar1 = 0;
          param_2[3] = 0;
          param_2[4] = 0;
          pvVar8 = (void *)param_1[5];
          if (pvVar8 != (void *)0x0) {
            param_1[6] = (ulong)pvVar8;
            free(pvVar8);
            *puVar3 = 0;
            param_1[6] = 0;
            param_1[7] = 0;
          }
          param_1[5] = param_2[5];
          param_1[6] = param_2[6];
          param_1[7] = param_2[7];
          *puVar2 = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          pvVar8 = (void *)param_2[2];
          param_2[1] = uStack_78;
          *param_2 = local_80;
          if (pvVar8 == (void *)0x0) {
            param_2[2] = uVar14;
            param_2[3] = uVar16;
            param_2[4] = uVar11;
          }
          else {
            param_2[3] = (ulong)pvVar8;
            free(pvVar8);
            pvVar8 = (void *)param_2[5];
            param_2[2] = uVar14;
            param_2[3] = uVar16;
            param_2[4] = uVar11;
            if (pvVar8 != (void *)0x0) {
              param_2[6] = (ulong)pvVar8;
              free(pvVar8);
            }
          }
          iVar10 = iVar7 + 4;
          param_2[7] = uVar9;
          param_2[6] = uVar15;
          param_2[5] = uVar12;
        }
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bd8fbc  FUN_00bd8fbc  size=1276

uint FUN_00bd8fbc(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  bool bVar6;
  void *pvVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w9_03;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined8 uVar14;
  ulong *puVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar8 = 1;
  switch((long)param_2 - (long)param_1 >> 6) {
  case 0:
  case 1:
    goto switchD_00bd9014_caseD_0;
  case 2:
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    FUN_00728e14(&local_b0,param_1 + 2);
    puVar1 = param_1 + 5;
                    /* try { // try from 00bd903c to 00bd9043 has its CatchHandler @ 00bd94b8 */
    FUN_00728e14(&local_98,puVar1);
    bVar6 = param_2[-7] < uStack_b8;
    if (param_2[-8] != local_c0) {
      bVar6 = param_2[-8] < local_c0;
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
    if (bVar6) {
      uStack_78 = param_1[1];
      local_80 = *param_1;
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      uVar12 = param_1[4];
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      uVar22 = param_1[6];
      uVar19 = param_1[5];
      uVar10 = param_1[7];
      *puVar1 = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar20 = param_2[-8];
      param_1[1] = param_2[-7];
      *param_1 = uVar20;
      param_1[2] = param_2[-6];
      param_1[3] = param_2[-5];
      param_1[4] = param_2[-4];
      param_2[-6] = 0;
      param_2[-5] = 0;
      param_2[-4] = 0;
      pvVar7 = (void *)param_1[5];
      if (pvVar7 != (void *)0x0) {
        param_1[6] = (ulong)pvVar7;
        free(pvVar7);
        *puVar1 = 0;
        param_1[6] = 0;
        param_1[7] = 0;
      }
      param_1[5] = param_2[-3];
      param_1[6] = param_2[-2];
      param_1[7] = param_2[-1];
      param_2[-3] = 0;
      param_2[-2] = 0;
      param_2[-1] = 0;
      param_2[-7] = uStack_78;
      param_2[-8] = local_80;
      pvVar7 = (void *)param_2[-6];
      if (pvVar7 == (void *)0x0) {
        param_2[-6] = uVar2;
        param_2[-5] = uVar3;
        param_2[-4] = uVar12;
      }
      else {
        param_2[-5] = (ulong)pvVar7;
        free(pvVar7);
        pvVar7 = (void *)param_2[-3];
        param_2[-4] = uVar12;
        param_2[-6] = uVar2;
        param_2[-5] = uVar3;
        if (pvVar7 != (void *)0x0) {
          param_2[-2] = (ulong)pvVar7;
          free(pvVar7);
        }
      }
      param_2[-1] = uVar10;
      uVar8 = 1;
      param_2[-2] = uVar22;
      param_2[-3] = uVar19;
      if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_00bd94b4;
      goto LAB_00bd9464;
    }
    break;
  case 3:
    FUN_00bd7d98(param_1,param_1 + 8,param_2 + -8);
    break;
  case 4:
    FUN_00bd84d0(param_1,param_1 + 8,param_1 + 0x10,param_2 + -8);
    break;
  case 5:
    FUN_00bd8990(param_1,param_1 + 8,param_1 + 0x10,param_1 + 0x18,param_2 + -8);
    break;
  default:
    FUN_00bd7d98(param_1,param_1 + 8,param_1 + 0x10);
    if (param_1 + 0x18 == param_2) {
      uVar8 = 1;
      uVar11 = extraout_w9;
    }
    else {
      lVar17 = 0;
      iVar16 = 0;
      puVar1 = param_1 + 0x18;
      puVar15 = param_1 + 0x10;
      do {
        puVar9 = puVar1;
        uStack_f8 = puVar15[1];
        local_100 = *puVar15;
        FUN_00728e14(&local_f0,puVar15 + 2);
                    /* try { // try from 00bd9210 to 00bd9217 has its CatchHandler @ 00bd94cc */
        FUN_00728e14(&local_d8,puVar15 + 5);
        uVar2 = *puVar9;
        uVar11 = (uint)(uVar2 < local_100);
        bVar6 = puVar9[1] < uStack_f8;
        if (uVar2 != local_100) {
          bVar6 = uVar2 < local_100;
        }
        if (local_d8 != (void *)0x0) {
          local_d0 = local_d8;
          free(local_d8);
          uVar11 = extraout_w9_00;
        }
        if (local_f0 != (void *)0x0) {
          local_e8 = local_f0;
          free(local_f0);
          uVar11 = extraout_w9_01;
        }
        if (bVar6) {
          uVar2 = *puVar9;
          uVar3 = puVar9[1];
          uVar12 = puVar9[2];
          uVar24 = puVar9[4];
          uVar22 = puVar9[3];
          uVar10 = puVar9[5];
          uVar20 = puVar9[7];
          uVar19 = puVar9[6];
          pvVar7 = (void *)0x0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          puVar9[4] = 0;
          puVar9[5] = 0;
          puVar9[6] = 0;
          puVar9[7] = 0;
          lVar18 = lVar17;
          while( true ) {
            *(undefined8 *)((long)param_1 + lVar18 + 200) =
                 *(undefined8 *)((long)param_1 + lVar18 + 0x88);
            *(undefined8 *)((long)param_1 + lVar18 + 0xc0) =
                 *(undefined8 *)((long)param_1 + lVar18 + 0x80);
            if (pvVar7 != (void *)0x0) {
              *(void **)((long)param_1 + lVar18 + 0xd8) = pvVar7;
              free(pvVar7);
              *(undefined8 *)((long)param_1 + lVar18 + 0xd0) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0xd8) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0xe0) = 0;
            }
            uVar4 = *(undefined8 *)((long)param_1 + lVar18 + 0x98);
            uVar14 = *(undefined8 *)((long)param_1 + lVar18 + 0xa0);
            pvVar7 = *(void **)((long)param_1 + lVar18 + 0xe8);
            *(undefined8 *)((long)param_1 + lVar18 + 0x98) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xa0) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xd0) =
                 *(undefined8 *)((long)param_1 + lVar18 + 0x90);
            *(undefined8 *)((long)param_1 + lVar18 + 0xd8) = uVar4;
            *(undefined8 *)((long)param_1 + lVar18 + 0xe0) = uVar14;
            *(undefined8 *)((long)param_1 + lVar18 + 0x90) = 0;
            if (pvVar7 != (void *)0x0) {
              *(void **)((long)param_1 + lVar18 + 0xf0) = pvVar7;
              free(pvVar7);
              *(undefined8 *)((long)param_1 + lVar18 + 0xe8) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0xf0) = 0;
              *(undefined8 *)((long)param_1 + lVar18 + 0xf8) = 0;
            }
            *(undefined8 *)((long)param_1 + lVar18 + 0xe8) =
                 *(undefined8 *)((long)param_1 + lVar18 + 0xa8);
            uVar4 = *(undefined8 *)((long)param_1 + lVar18 + 0xb0);
            uVar13 = *(ulong *)((long)param_1 + lVar18 + 0xb8);
            *(undefined8 *)((long)param_1 + lVar18 + 0xb0) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xb8) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xa8) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xf0) = uVar4;
            *(ulong *)((long)param_1 + lVar18 + 0xf8) = uVar13;
            if (lVar18 == -0x80) {
              *param_1 = uVar2;
              param_1[1] = uVar3;
              pvVar7 = (void *)param_1[2];
              puVar1 = param_1;
              goto joined_r0x00bd9398;
            }
            uVar23 = *(ulong *)((long)param_1 + lVar18 + 0x48);
            uVar21 = *(ulong *)((long)param_1 + lVar18 + 0x40);
                    /* try { // try from 00bd9320 to 00bd9327 has its CatchHandler @ 00bd951c */
            FUN_00728e14(&local_130,(long)param_1 + lVar18 + 0x50);
                    /* try { // try from 00bd9330 to 00bd9337 has its CatchHandler @ 00bd94e4 */
            FUN_00728e14(&local_118,(long)param_1 + lVar18 + 0x68);
            uVar13 = (ulong)(uVar2 < uVar21);
            bVar6 = uVar3 < uVar23;
            if (uVar2 != uVar21) {
              bVar6 = uVar2 < uVar21;
            }
            if (local_118 != (void *)0x0) {
              local_110 = local_118;
              free(local_118);
              uVar13 = extraout_x9;
            }
            if (local_130 != (void *)0x0) {
              local_128 = local_130;
              free(local_130);
              uVar13 = extraout_x9_00;
            }
            if (!bVar6) break;
            pvVar7 = *(void **)((long)param_1 + lVar18 + 0x90);
            lVar18 = lVar18 + -0x40;
          }
          puVar1 = (ulong *)((long)param_1 + lVar18 + 0x80);
          *puVar1 = uVar2;
          *(ulong *)((long)param_1 + lVar18 + 0x88) = uVar3;
          pvVar7 = *(void **)((long)param_1 + lVar18 + 0x90);
joined_r0x00bd9398:
          uVar11 = (uint)uVar13;
          if (pvVar7 != (void *)0x0) {
            puVar1[3] = (ulong)pvVar7;
            free(pvVar7);
            *(undefined8 *)((long)param_1 + lVar18 + 0x90) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0x98) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xa0) = 0;
            uVar11 = extraout_w9_02;
          }
          *(ulong *)((long)param_1 + lVar18 + 0x90) = uVar12;
          puVar1[4] = uVar24;
          puVar1[3] = uVar22;
          pvVar7 = *(void **)((long)param_1 + lVar18 + 0xa8);
          if (pvVar7 != (void *)0x0) {
            puVar1[6] = (ulong)pvVar7;
            free(pvVar7);
            *(undefined8 *)((long)param_1 + lVar18 + 0xa8) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xb0) = 0;
            *(undefined8 *)((long)param_1 + lVar18 + 0xb8) = 0;
            uVar11 = extraout_w9_03;
          }
          *(ulong *)((long)param_1 + lVar18 + 0xa8) = uVar10;
          puVar1[7] = uVar20;
          puVar1[6] = uVar19;
          iVar16 = iVar16 + 1;
          if (iVar16 == 8) {
            uVar8 = 0;
            uVar11 = (uint)(puVar9 + 8 == param_2);
            goto LAB_00bd9450;
          }
        }
        lVar17 = lVar17 + 0x40;
        puVar1 = puVar9 + 8;
        puVar15 = puVar9;
      } while (puVar9 + 8 != param_2);
      uVar8 = 1;
    }
LAB_00bd9450:
    uVar8 = uVar8 | uVar11;
switchD_00bd9014_caseD_0:
    if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_00bd94b4;
    goto LAB_00bd9464;
  }
  uVar8 = 1;
  if (*(long *)(lVar5 + 0x28) != local_68) {
LAB_00bd94b4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00bd9464:
  return uVar8 & 1;
}


// ==== 00bd9548  FUN_00bd9548  size=92

void FUN_00bd9548(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 00bd9568 to 00bd9577 has its CatchHandler @ 00bd95a4 */
  FUN_007e504c(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 00bd95e4  FUN_00bd95e4  size=216

void FUN_00bd95e4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00bd9610 to 00bd961b has its CatchHandler @ 00bd96a4 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00bd968c to 00bd9693 has its CatchHandler @ 00bd9694 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00bd968c with catch @ 00bd9694 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00bd96c0  FUN_00bd96c0  size=40

void FUN_00bd96c0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01942a78;
  puVar1[1] = uVar2;
  return;
}


// ==== 00bd96e8  FUN_00bd96e8  size=24

void FUN_00bd96e8(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01942a78;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00bd9700  FUN_00bd9700  size=40

void FUN_00bd9700(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(param_1 + 8);
  puVar1 = *(undefined8 **)(lVar2 + 8);
  if (puVar1 != *(undefined8 **)(lVar2 + 0x10)) {
    uVar3 = *param_2;
    puVar1[1] = param_2[1];
    *puVar1 = uVar3;
    *(undefined8 **)(lVar2 + 8) = puVar1 + 2;
    return;
  }
  FUN_00732258();
  return;
}


// ==== 00bd9728  FUN_00bd9728  size=72

long FUN_00bd9728(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapperL25enumKeyrigsFromGraphNodesERKNSt6__ndk16vectorIN5OSSDK4UuidINS0_18MapperGraphNodeTagEEENS1_9allocatorIS6_EEEEPNS0_22VegaMapLoaderInterfaceEE4$_30"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapperL25enumKeyrigsFromGraphNodesERKNSt6__ndk16vectorIN5OSSDK4UuidINS0_18MapperGraphNodeTagEEENS1_9allocatorIS6_EEEEPNS0_22VegaMapLoaderInterfaceEE4$_30"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00bd9770  FUN_00bd9770  size=12

undefined ** FUN_00bd9770(void)

{
  return &PTR_PTR_01942ae8;
}


// ==== 00bd977c  FUN_00bd977c  size=216

void FUN_00bd977c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00bd97a8 to 00bd97b3 has its CatchHandler @ 00bd983c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00bd9824 to 00bd982b has its CatchHandler @ 00bd982c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00bd9824 with catch @ 00bd982c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00bd9858  FUN_00bd9858  size=1500

void FUN_00bd9858(long *param_1,long *param_2)

{
  bool bVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  void **ppvVar18;
  long *unaff_x22;
  long *plVar19;
  long *unaff_x23;
  long *plVar20;
  ulong uVar21;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined4 local_b8 [2];
  void **local_b0;
  void **local_a8;
  long *local_a0;
  ulong uStack_98;
  long local_88;
  long local_68;
  
  lVar4 = tpidr_el0;
  lVar10 = (long)param_2 - (long)param_1;
  local_68 = *(long *)(lVar4 + 0x28);
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  if (0x6f < lVar10) {
    if (lVar10 < 0x700) {
      if (param_1 + 7 != param_2) {
        if (param_1[3] < param_1[10]) {
          lVar10 = 0;
          do {
            lVar7 = lVar10;
            plVar19 = (long *)((long)param_1 + lVar7 + 0x70);
            if (param_2 <= plVar19) break;
            lVar10 = lVar7 + 0x38;
          } while (*(long *)((long)param_1 + lVar7 + 0x50) < *(long *)((long)param_1 + lVar7 + 0x88)
                  );
          plVar9 = (long *)((long)param_1 + lVar7 + 0x38);
          if ((param_1 < plVar9) && (plVar6 = param_1, lVar7 != -0x70)) {
            do {
                    /* try { // try from 00bd994c to 00bd9957 has its CatchHandler @ 00bd9e34 */
              FUN_00eda6b8(plVar6,plVar9);
              plVar6 = plVar6 + 7;
              plVar9 = plVar9 + -7;
            } while (plVar6 < plVar9);
          }
        }
        else {
          plVar9 = param_1 + 10;
          do {
            plVar19 = plVar9 + 4;
            if (param_2 <= plVar19) break;
            plVar6 = plVar9 + 7;
            lVar10 = *plVar9;
            plVar9 = plVar6;
          } while (*plVar6 <= lVar10);
        }
        plVar9 = plVar19 + 7;
        if (plVar19 != param_1) {
          plVar9 = plVar19;
        }
        for (; plVar9 < param_2; plVar9 = plVar9 + 7) {
          FUN_00eda61c(&local_a0,plVar9);
          plVar19 = param_1;
          if ((long)plVar9 - (long)param_1 == 0) {
            plVar6 = plVar9;
            if (param_1 < plVar9) goto LAB_00bd9e14;
          }
          else {
            uVar11 = ((long)plVar9 - (long)param_1 >> 3) * 0x6db6db6db6db6db7;
            do {
              uVar14 = uVar11 >> 1;
              uVar21 = uVar11 + ~uVar14;
              uVar11 = uVar14;
              if (local_88 <= plVar19[uVar14 * 7 + 3]) {
                plVar19 = plVar19 + uVar14 * 7 + 7;
                uVar11 = uVar21;
              }
            } while (uVar11 != 0);
            plVar6 = plVar9;
            if (plVar19 < plVar9) {
LAB_00bd9e14:
              do {
                plVar20 = plVar6 + -7;
                FUN_00eda668(plVar6,plVar20);
                plVar6 = plVar20;
              } while (plVar19 < plVar20);
            }
          }
          FUN_00eda668(plVar19,&local_a0);
          FUN_0068f824(&local_a0);
        }
      }
    }
    else {
      uVar21 = (lVar10 >> 3) * 0x6db6db6db6db6db7;
      uVar11 = 0;
      local_b8[0] = 7;
      local_b0 = &local_d0;
      local_a8 = &local_e8;
      uVar14 = uVar21;
      do {
        uVar12 = uVar14 >> 1;
        uVar11 = uVar14 & 1 | uVar11;
        bVar1 = 0x3f < uVar14;
        uVar14 = uVar12;
      } while (bVar1);
      uVar11 = uVar11 + uVar12;
      ppvVar18 = &local_e8;
      do {
        if (param_1 + 7 == param_2) {
          uVar14 = 1;
          uVar12 = uVar14;
          if (1 < (long)uVar11) goto LAB_00bd9ad4;
LAB_00bd9a64:
          local_a0 = param_1;
          uStack_98 = uVar14;
          puVar8 = (undefined8 *)ppvVar18[1];
          if (ppvVar18[2] <= puVar8) goto LAB_00bd9bb8;
LAB_00bd9a74:
          puVar8[1] = uVar14;
          *puVar8 = param_1;
          local_a0 = param_1;
          uStack_98 = uVar14;
          ppvVar18[1] = puVar8 + 2;
        }
        else {
          if (param_1[3] < param_1[10]) {
            lVar10 = 0;
            do {
              lVar7 = lVar10;
              plVar19 = (long *)((long)param_1 + lVar7 + 0x70);
              if (param_2 <= plVar19) break;
              lVar10 = lVar7 + 0x38;
            } while (*(long *)((long)param_1 + lVar7 + 0x50) <
                     *(long *)((long)param_1 + lVar7 + 0x88));
            unaff_x22 = (long *)((long)param_1 + lVar7 + 0x38);
            if ((param_1 < unaff_x22) && (plVar9 = param_1, lVar7 != -0x70)) {
              do {
                    /* try { // try from 00bd9a38 to 00bd9a43 has its CatchHandler @ 00bd9e40 */
                FUN_00eda6b8(plVar9,unaff_x22);
                unaff_x23 = plVar9 + 7;
                unaff_x22 = unaff_x22 + -7;
                plVar9 = unaff_x23;
              } while (unaff_x23 < unaff_x22);
            }
          }
          else {
            plVar9 = param_1 + 10;
            do {
              plVar19 = plVar9 + 4;
              if (param_2 <= plVar19) break;
              plVar6 = plVar9 + 7;
              lVar10 = *plVar9;
              plVar9 = plVar6;
            } while (*plVar6 <= lVar10);
          }
          uVar14 = ((long)plVar19 - (long)param_1 >> 3) * 0x6db6db6db6db6db7;
          uVar12 = uVar14;
          if ((long)uVar11 <= (long)uVar14) goto LAB_00bd9a64;
LAB_00bd9ad4:
          uVar14 = uVar11;
          if ((long)uVar21 <= (long)uVar11) {
            uVar14 = uVar21;
          }
          unaff_x22 = param_1 + uVar12 * 7 + 7;
          if (uVar12 != 0) {
            unaff_x22 = param_1 + uVar12 * 7;
          }
          for (; unaff_x22 < param_1 + uVar14 * 7; unaff_x22 = unaff_x22 + 7) {
            FUN_00eda61c(&local_a0,unaff_x22);
            plVar9 = unaff_x22;
            unaff_x23 = param_1;
            if ((long)unaff_x22 - (long)param_1 != 0) {
              uVar12 = ((long)unaff_x22 - (long)param_1 >> 3) * 0x6db6db6db6db6db7;
              do {
                uVar13 = uVar12 >> 1;
                uVar2 = uVar12 + ~uVar13;
                uVar12 = uVar13;
                if (local_88 <= unaff_x23[uVar13 * 7 + 3]) {
                  unaff_x23 = unaff_x23 + uVar13 * 7 + 7;
                  uVar12 = uVar2;
                }
              } while (uVar12 != 0);
            }
            while (unaff_x23 < plVar9) {
              FUN_00eda668(plVar9,plVar9 + -7);
              plVar9 = plVar9 + -7;
            }
            FUN_00eda668(unaff_x23,&local_a0);
            FUN_0068f824(&local_a0);
          }
          local_a0 = param_1;
          uStack_98 = uVar14;
          puVar8 = (undefined8 *)ppvVar18[1];
          if (puVar8 < ppvVar18[2]) goto LAB_00bd9a74;
LAB_00bd9bb8:
                    /* try { // try from 00bd9bb8 to 00bd9bc3 has its CatchHandler @ 00bd9e3c */
          local_a0 = param_1;
          uStack_98 = uVar14;
          FUN_00732258(ppvVar18,&local_a0);
        }
        pvVar3 = *ppvVar18;
        lVar10 = (long)ppvVar18[1] - (long)pvVar3;
        while (uVar12 = lVar10 >> 4, 1 < uVar12) {
          lVar7 = uVar12 - 2;
          if (lVar10 < 0x21) {
            lVar16 = *(long *)((long)pvVar3 + lVar7 * 0x10 + 8);
            lVar15 = *(long *)((long)pvVar3 + uVar12 * 0x10 + -8);
LAB_00bd9c70:
            if (lVar15 < lVar16) break;
            unaff_x22 = (long *)((ulong)unaff_x22 & 0xffffffffffff0000);
            FUN_00bd9ea8(local_b8,lVar7,unaff_x22);
          }
          else {
            lVar16 = *(long *)((long)pvVar3 + lVar7 * 0x10 + 8);
            lVar15 = *(long *)((long)pvVar3 + uVar12 * 0x10 + -8);
            lVar17 = *(long *)((long)pvVar3 + (uVar12 - 3) * 0x10 + 8);
            if ((lVar15 + lVar16 < lVar17) &&
               ((lVar10 < 0x31 ||
                (lVar16 + lVar17 < *(long *)((long)pvVar3 + uVar12 * 0x10 + -0x38)))))
            goto LAB_00bd9c70;
            lVar10 = uVar12 - 3;
            if (lVar15 <= lVar17) {
              lVar10 = lVar7;
            }
            unaff_x23 = (long *)((ulong)unaff_x23 & 0xffffffffffff0000);
                    /* try { // try from 00bd9be8 to 00bd9c87 has its CatchHandler @ 00bd9e44 */
            FUN_00bd9ea8(local_b8,lVar10,unaff_x23);
          }
          pvVar3 = *local_a8;
          ppvVar18 = local_a8;
          lVar10 = (long)local_a8[1] - (long)pvVar3;
        }
        uVar21 = uVar21 - uVar14;
        param_1 = param_1 + uVar14 * 7;
      } while (uVar21 != 0);
      pvVar3 = *ppvVar18;
      lVar10 = (long)ppvVar18[1] - (long)pvVar3;
      while (uVar11 = lVar10 >> 4, 1 < uVar11) {
        lVar7 = uVar11 - 2;
        if ((0x20 < lVar10) &&
           (lVar7 = uVar11 - 3,
           *(long *)((long)pvVar3 + uVar11 * 0x10 + -8) <=
           *(long *)((long)pvVar3 + (uVar11 - 3) * 0x10 + 8))) {
          lVar7 = uVar11 - 2;
        }
        param_2 = (long *)((ulong)param_2 & 0xffffffffffff0000);
                    /* try { // try from 00bd9cd0 to 00bd9cdb has its CatchHandler @ 00bd9e38 */
        FUN_00bd9ea8(local_b8,lVar7,param_2);
        pvVar3 = *local_a8;
        lVar10 = (long)local_a8[1] - (long)pvVar3;
      }
    }
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  pvVar5 = local_d0;
  pvVar3 = local_c8;
  if (local_d0 != (void *)0x0) {
    while (pvVar3 != pvVar5) {
      FUN_0068f824((void *)((long)pvVar3 + -0x38));
      pvVar3 = (void *)((long)pvVar3 + -0x38);
    }
    local_c8 = pvVar5;
    free(local_d0);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bd9ea8  FUN_00bd9ea8  size=3440

void FUN_00bd9ea8(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar8 = **(long **)(param_1 + 4);
  lVar6 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar8 + param_2 * 0x10);
  plVar2 = (long *)(lVar8 + (param_2 + 1) * 0x10);
  lVar23 = *plVar1;
  uVar21 = plVar1[1];
  lVar22 = *plVar2;
  uVar15 = plVar2[1];
  plVar1[1] = uVar15 + uVar21;
  if ((lVar6 - lVar8 >> 4) + -3 == param_2) {
    lVar8 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar26 = *(undefined8 *)(lVar8 + 0x20);
    puVar4 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar4[1] = *(undefined8 *)(lVar8 + 0x28);
    *puVar4 = uVar26;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  lVar8 = *(long *)(lVar22 + 0x18);
  if (*(long *)(lVar23 + 0x18) < lVar8) {
    uVar10 = 0xffffffffffffffff;
    uVar16 = 0;
  }
  else {
    if (((long)uVar21 < 2) || (*(long *)(lVar23 + 0x50) < lVar8)) {
      uVar10 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar10 = uVar13;
        uVar16 = uVar10 << 1 | 1;
        uVar13 = uVar21;
        if (0 < (long)uVar16) {
          uVar13 = uVar16;
        }
      } while (((long)uVar13 < (long)uVar21) && (lVar8 <= *(long *)(lVar23 + uVar13 * 0x38 + 0x18)))
      ;
    }
    uVar16 = uVar21;
    if ((long)uVar13 <= (long)uVar21) {
      uVar16 = uVar13;
    }
  }
  lVar6 = lVar23 + uVar10 * 0x38 + 0x38;
  lVar17 = (lVar23 + uVar16 * 0x38) - lVar6;
  if (lVar17 != 0) {
    uVar13 = (lVar17 >> 3) * 0x6db6db6db6db6db7;
    do {
      uVar16 = uVar13 >> 1;
      lVar17 = lVar6 + uVar16 * 0x38;
      uVar10 = uVar13 + ~uVar16;
      uVar13 = uVar16;
      if (lVar8 <= *(long *)(lVar17 + 0x18)) {
        lVar6 = lVar17 + 0x38;
        uVar13 = uVar10;
      }
    } while (uVar13 != 0);
  }
  uVar13 = uVar21 + (lVar6 - lVar23 >> 3) * -0x6db6db6db6db6db7;
  if (uVar13 == 0) goto LAB_00bda17c;
  uVar10 = uVar13 - 1;
  lVar8 = uVar15 - 1;
  lVar17 = *(long *)(lVar6 + uVar10 * 0x38 + 0x18);
  if (*(long *)(lVar22 + lVar8 * 0x38 + 0x18) <= lVar17) {
    if (((long)uVar15 < 2) || (lVar17 < *(long *)(lVar22 + uVar15 * 0x38 + -0x58))) {
      uVar14 = 0;
      uVar16 = 1;
    }
    else {
      uVar16 = 1;
      do {
        uVar14 = uVar16;
        uVar3 = uVar14 << 1 | 1;
        uVar16 = uVar15;
        if (0 < (long)uVar3) {
          uVar16 = uVar3;
        }
      } while (((long)uVar16 < (long)uVar15) &&
              (*(long *)(lVar22 + (lVar8 - uVar16) * 0x38 + 0x18) <= lVar17));
    }
    uVar3 = uVar15;
    if ((long)uVar16 <= (long)uVar15) {
      uVar3 = uVar16;
    }
    uVar15 = lVar8 - uVar14;
    lVar8 = lVar8 - uVar3;
  }
  lVar8 = lVar22 + lVar8 * 0x38 + 0x38;
  lVar11 = (lVar22 + uVar15 * 0x38) - lVar8;
  if (lVar11 != 0) {
    uVar15 = (lVar11 >> 3) * 0x6db6db6db6db6db7;
    lVar11 = lVar8;
    do {
      uVar16 = uVar15 >> 1;
      lVar18 = lVar11 + uVar16 * 0x38;
      lVar8 = lVar18 + 0x38;
      uVar15 = uVar15 + ~uVar16;
      if (*(long *)(lVar18 + 0x18) <= lVar17) {
        lVar8 = lVar11;
        uVar15 = uVar16;
      }
      lVar11 = lVar8;
    } while (uVar15 != 0);
  }
  lVar8 = lVar8 - lVar22;
  if (lVar8 == 0) goto LAB_00bda17c;
  lVar17 = lVar8 >> 3;
  uVar15 = lVar17 * 0x6db6db6db6db6db7;
  if ((long)uVar15 < (long)uVar13) {
    if (uVar13 == 1) {
      FUN_00eda61c(auStack_a0,lVar6);
      lVar23 = lVar6 + 0x38;
      while (lVar23 != lVar22 + lVar17 * 8) {
        FUN_00eda668(lVar6,lVar6 + 0x38);
        lVar23 = lVar6 + 0x70;
        lVar6 = lVar6 + 0x38;
      }
    }
    else {
      if (lVar8 != 0x38) {
        FUN_00bdac18(*(undefined8 *)(param_1 + 2),lVar22,lVar22 + lVar17 * 8);
        lVar8 = lVar17 * 8 + -0x38;
        lVar23 = lVar23 + uVar21 * 0x38;
        lVar22 = lVar22 + lVar8;
        lVar8 = **(long **)(param_1 + 2) + lVar8;
        FUN_00eda668(lVar22,lVar23 + -0x38);
        iVar7 = *param_1;
        lVar22 = lVar22 + -0x38;
LAB_00bda2ec:
        uVar13 = 0;
        uVar21 = 0;
        lVar17 = lVar23 + -0x70;
        lVar23 = lVar22;
        do {
          iVar20 = iVar7;
          if (*(long *)(lVar17 + 0x18) < *(long *)(lVar8 + 0x18)) {
            FUN_00eda668(lVar23,lVar17);
            uVar10 = uVar10 - 1;
            lVar22 = lVar23 + -0x38;
            uVar13 = uVar15;
            if (uVar10 == 0) goto LAB_00bdaaec;
            uVar13 = 0;
            uVar21 = uVar21 + 1;
            lVar17 = lVar17 + -0x38;
          }
          else {
            FUN_00eda668(lVar23,lVar8);
            uVar15 = uVar15 - 1;
            lVar8 = lVar8 + -0x38;
            lVar22 = lVar23 + -0x38;
            if (uVar15 == 1) {
              lVar23 = lVar17 + 0x38;
              goto LAB_00bdaa80;
            }
            uVar21 = 0;
            uVar13 = uVar13 + 1;
          }
          lVar22 = lVar23 + -0x38;
          lVar23 = lVar22;
        } while ((long)(uVar21 | uVar13) < (long)iVar7);
        lVar17 = lVar17 + 0x38;
        lVar11 = lVar8;
LAB_00bda380:
        iVar20 = iVar7;
        lVar18 = uVar10 - 1;
        lVar8 = *(long *)(lVar11 + 0x18);
        lVar23 = lVar18;
        uVar21 = uVar10;
        if (*(long *)(lVar6 + lVar18 * 0x38 + 0x18) < lVar8) {
          if (((long)uVar10 < 2) || (lVar8 <= *(long *)(lVar6 + uVar10 * 0x38 + -0x58))) {
            uVar21 = 0;
            uVar13 = 1;
          }
          else {
            uVar13 = 1;
            do {
              uVar21 = uVar13;
              uVar16 = uVar21 << 1 | 1;
              uVar13 = uVar10;
              if (0 < (long)uVar16) {
                uVar13 = uVar16;
              }
            } while (((long)uVar13 < (long)uVar10) &&
                    (*(long *)(lVar6 + (lVar18 - uVar13) * 0x38 + 0x18) < lVar8));
          }
          uVar16 = uVar10;
          if ((long)uVar13 <= (long)uVar10) {
            uVar16 = uVar13;
          }
          lVar23 = lVar18 - uVar16;
          uVar21 = lVar18 - uVar21;
        }
        lVar18 = lVar6 + lVar23 * 0x38 + 0x38;
        lVar23 = (lVar6 + uVar21 * 0x38) - lVar18;
        if (lVar23 != 0) {
          uVar21 = (lVar23 >> 3) * 0x6db6db6db6db6db7;
          do {
            uVar16 = uVar21 >> 1;
            lVar23 = lVar18 + uVar16 * 0x38;
            uVar13 = uVar21 + ~uVar16;
            uVar21 = uVar16;
            if (lVar8 <= *(long *)(lVar23 + 0x18)) {
              lVar18 = lVar23 + 0x38;
              uVar21 = uVar13;
            }
          } while (uVar21 != 0);
        }
        lVar8 = lVar18 - lVar6 >> 3;
        lVar9 = uVar10 + lVar8 * -0x6db6db6db6db6db7;
        lVar25 = lVar22;
        lVar23 = lVar17;
        if (lVar9 == 0) {
LAB_00bda4e8:
          FUN_00eda668(lVar25,lVar11);
          uVar21 = uVar15 - 1;
          lVar8 = lVar11 + -0x38;
          lVar22 = lVar25 + -0x38;
          if (uVar21 == 1) goto LAB_00bdaa80;
          lVar12 = uVar15 - 2;
          lVar24 = *(long *)(lVar23 + -0x20);
          lVar18 = **(long **)(param_1 + 2);
          uVar13 = uVar21;
          lVar17 = lVar12;
          if (*(long *)(lVar18 + lVar12 * 0x38 + 0x18) <= lVar24) {
            if (((long)uVar15 < 3) || (lVar24 < *(long *)(lVar18 + uVar15 * 0x38 + -0x90))) {
              uVar13 = 0;
              uVar16 = 1;
            }
            else {
              uVar16 = 1;
              do {
                uVar13 = uVar16;
                uVar14 = uVar13 << 1 | 1;
                uVar16 = uVar21;
                if (0 < (long)uVar14) {
                  uVar16 = uVar14;
                }
              } while (((long)uVar16 <= lVar12) &&
                      (*(long *)(lVar18 + (lVar12 - uVar16) * 0x38 + 0x18) <= lVar24));
            }
            if ((long)uVar15 <= (long)uVar16) {
              uVar16 = uVar21;
            }
            lVar17 = lVar12 - uVar16;
            uVar13 = lVar12 - uVar13;
          }
          lVar12 = lVar18 + lVar17 * 0x38 + 0x38;
          lVar17 = (lVar18 + uVar13 * 0x38) - lVar12;
          if (lVar17 != 0) {
            uVar13 = (lVar17 >> 3) * 0x6db6db6db6db6db7;
            lVar17 = lVar12;
            do {
              uVar16 = uVar13 >> 1;
              lVar19 = lVar17 + uVar16 * 0x38;
              lVar12 = lVar19 + 0x38;
              uVar13 = uVar13 + ~uVar16;
              if (*(long *)(lVar19 + 0x18) <= lVar24) {
                lVar12 = lVar17;
                uVar13 = uVar16;
              }
              lVar17 = lVar12;
            } while (uVar13 != 0);
          }
          lVar17 = lVar12 - lVar18 >> 3;
          uVar13 = lVar17 * 0x6db6db6db6db6db7;
          lVar24 = uVar21 + lVar17 * -0x6db6db6db6db6db7;
          if (lVar24 != 0) {
            lVar22 = lVar22 + lVar24 * -0x38;
            lVar8 = lVar8 + lVar24 * -0x38;
            lVar17 = uVar15 * -0x38 + lVar17 * 8 + 0x38;
            do {
              FUN_00eda668(lVar25 + lVar17,lVar11 + lVar17);
              lVar17 = lVar17 + 0x38;
            } while (lVar17 != 0);
            lVar17 = lVar23;
            uVar21 = uVar13;
            if (lVar12 - lVar18 < 0x70) goto LAB_00bdaaec;
          }
          uVar15 = uVar21;
          lVar17 = lVar23 + -0x38;
          FUN_00eda668(lVar22,lVar17);
          uVar10 = uVar10 - 1;
          lVar22 = lVar22 + -0x38;
          uVar13 = uVar15;
          if (uVar10 == 0) goto LAB_00bdaaec;
          lVar11 = lVar8;
          iVar7 = iVar20 + -1;
          if ((6 < lVar9) || (6 < lVar24)) goto LAB_00bda380;
          iVar7 = 2;
          if (0 < iVar20) {
            iVar7 = iVar20 + 1;
          }
          goto LAB_00bda2ec;
        }
        lVar23 = lVar17 + lVar9 * -0x38;
        lVar25 = uVar10 * -0x38 + lVar8 * 8;
        lVar24 = lVar22;
        do {
          lVar17 = lVar17 + -0x38;
          FUN_00eda668(lVar24,lVar17);
          lVar24 = lVar24 + -0x38;
          lVar25 = lVar25 + 0x38;
        } while (lVar25 != 0);
        lVar22 = lVar22 + lVar9 * -0x38;
        lVar25 = lVar22;
        uVar10 = lVar8 * 0x6db6db6db6db6db7;
        if (lVar18 - lVar6 != 0) goto LAB_00bda4e8;
        uVar10 = 0;
        lVar8 = lVar11;
        lVar17 = lVar23;
        uVar13 = uVar15;
LAB_00bdaaec:
        if (0 < iVar20) {
          iVar20 = 1;
        }
        *param_1 = iVar20;
        lVar23 = lVar17;
        if (uVar13 != 1) {
          if (uVar13 != 0) {
            lVar8 = **(long **)(param_1 + 2);
            lVar23 = uVar13 * -0x38;
            do {
              FUN_00eda668(lVar22 + 0x38 + lVar23,lVar8);
              lVar23 = lVar23 + 0x38;
              lVar8 = lVar8 + 0x38;
            } while (lVar23 != 0);
          }
          goto LAB_00bda17c;
        }
        goto LAB_00bdab04;
      }
      FUN_00eda61c(auStack_a0,lVar22);
      while (lVar6 != lVar22) {
        FUN_00eda668(lVar22,lVar22 + -0x38);
        lVar22 = lVar22 + -0x38;
      }
    }
  }
  else if (uVar13 == 1) {
    FUN_00eda61c(auStack_a0,lVar6);
    lVar23 = lVar6 + 0x38;
    while (lVar23 != lVar22 + lVar17 * 8) {
      FUN_00eda668(lVar6,lVar6 + 0x38);
      lVar23 = lVar6 + 0x70;
      lVar6 = lVar6 + 0x38;
    }
  }
  else {
    if (lVar8 != 0x38) {
      FUN_00bdac18(*(undefined8 *)(param_1 + 2),lVar6,lVar23 + uVar21 * 0x38);
      lVar8 = **(long **)(param_1 + 2);
      FUN_00eda668(lVar6,lVar22);
      lVar22 = lVar22 + 0x38;
      lVar6 = lVar6 + 0x38;
      uVar15 = uVar15 - 1;
      iVar7 = *param_1;
LAB_00bda6f8:
      iVar20 = iVar7;
      uVar21 = 0;
      uVar10 = 0;
      lVar23 = lVar6;
      lVar17 = lVar8;
      do {
        if (*(long *)(lVar17 + 0x18) < *(long *)(lVar22 + 0x18)) {
          FUN_00eda668(lVar23,lVar22);
          uVar10 = 0;
          lVar22 = lVar22 + 0x38;
          uVar16 = uVar15 - 1;
          lVar6 = lVar23 + 0x38;
          lVar8 = lVar17;
          uVar15 = uVar10;
          if (uVar16 == 0) goto LAB_00bdab8c;
          uVar21 = uVar21 + 1;
          lVar11 = lVar22;
        }
        else {
          FUN_00eda668(lVar23,lVar17);
          uVar13 = uVar13 - 1;
          lVar8 = lVar17 + 0x38;
          lVar6 = lVar23 + 0x38;
          if (uVar13 == 1) goto LAB_00bdaaa8;
          uVar21 = 0;
          uVar10 = uVar10 + 1;
          lVar11 = lVar22;
          lVar17 = lVar8;
          uVar16 = uVar15;
        }
        lVar6 = lVar23 + 0x38;
        lVar23 = lVar6;
        lVar22 = lVar11;
        uVar15 = uVar16;
        iVar7 = iVar20;
      } while ((long)(uVar10 | uVar21) < (long)iVar20);
LAB_00bda778:
      iVar20 = iVar7;
      lVar23 = *(long *)(lVar11 + 0x18);
      if (*(long *)(lVar17 + 0x18) < lVar23) {
        uVar15 = 0xffffffffffffffff;
        uVar10 = 0;
      }
      else {
        if (((long)uVar13 < 2) || (*(long *)(lVar17 + 0x50) < lVar23)) {
          uVar15 = 0;
          uVar21 = 1;
        }
        else {
          uVar21 = 1;
          do {
            uVar15 = uVar21;
            uVar10 = uVar15 << 1 | 1;
            uVar21 = uVar13;
            if (0 < (long)uVar10) {
              uVar21 = uVar10;
            }
          } while (((long)uVar21 < (long)uVar13) &&
                  (lVar23 <= *(long *)(lVar17 + uVar21 * 0x38 + 0x18)));
        }
        uVar10 = uVar13;
        if ((long)uVar21 <= (long)uVar13) {
          uVar10 = uVar21;
        }
      }
      lVar18 = lVar17 + uVar15 * 0x38 + 0x38;
      lVar22 = (lVar17 + uVar10 * 0x38) - lVar18;
      if (lVar22 != 0) {
        uVar21 = (lVar22 >> 3) * 0x6db6db6db6db6db7;
        do {
          uVar10 = uVar21 >> 1;
          lVar22 = lVar18 + uVar10 * 0x38;
          uVar15 = uVar21 + ~uVar10;
          uVar21 = uVar10;
          if (lVar23 <= *(long *)(lVar22 + 0x18)) {
            lVar18 = lVar22 + 0x38;
            uVar21 = uVar15;
          }
        } while (uVar21 != 0);
      }
      lVar18 = lVar18 - lVar17;
      if (lVar18 != 0) {
        lVar23 = (lVar18 >> 3) * 8;
        lVar22 = lVar6 + -0x38;
        lVar8 = lVar17 + lVar23;
        lVar6 = lVar6 + lVar23;
        do {
          FUN_00eda668(lVar22 + lVar23,lVar17 + -0x38 + lVar23);
          lVar23 = lVar23 + -0x38;
        } while (lVar23 != 0);
        uVar13 = uVar13 + (lVar18 >> 3) * -0x6db6db6db6db6db7;
        lVar17 = lVar8;
        lVar22 = lVar11;
        uVar15 = uVar16;
        if ((long)uVar13 < 2) goto LAB_00bdab8c;
      }
      FUN_00eda668(lVar6,lVar11);
      lVar22 = lVar11 + 0x38;
      uVar15 = uVar16 - 1;
      lVar6 = lVar6 + 0x38;
      lVar8 = lVar17;
      if (uVar15 == 0) goto LAB_00bdab8c;
      lVar23 = *(long *)(lVar17 + 0x18);
      if (lVar23 < *(long *)(lVar11 + 0x50)) {
        if (((long)uVar16 < 3) || (*(long *)(lVar11 + 0x88) <= lVar23)) {
          uVar10 = 0;
          uVar21 = 1;
        }
        else {
          uVar21 = 1;
          do {
            uVar10 = uVar21;
            uVar14 = uVar10 << 1 | 1;
            uVar21 = uVar15;
            if (0 < (long)uVar14) {
              uVar21 = uVar14;
            }
          } while (((long)uVar21 < (long)uVar15) &&
                  (lVar23 < *(long *)(lVar22 + uVar21 * 0x38 + 0x18)));
        }
        if ((long)uVar16 <= (long)uVar21) {
          uVar21 = uVar15;
        }
      }
      else {
        uVar10 = 0xffffffffffffffff;
        uVar21 = 0;
      }
      lVar9 = lVar22 + uVar10 * 0x38 + 0x38;
      lVar25 = (lVar22 + uVar21 * 0x38) - lVar9;
      if (lVar25 != 0) {
        uVar21 = (lVar25 >> 3) * 0x6db6db6db6db6db7;
        lVar25 = lVar9;
        do {
          uVar10 = uVar21 >> 1;
          lVar24 = lVar25 + uVar10 * 0x38;
          lVar9 = lVar24 + 0x38;
          uVar21 = uVar21 + ~uVar10;
          if (*(long *)(lVar24 + 0x18) <= lVar23) {
            lVar9 = lVar25;
            uVar21 = uVar10;
          }
          lVar25 = lVar9;
        } while (uVar21 != 0);
      }
      lVar9 = lVar9 - lVar22;
      if (lVar9 != 0) {
        lVar24 = lVar9 >> 3;
        lVar25 = lVar24 * 8;
        lVar23 = lVar25 + lVar11 + 0x38;
        lVar11 = lVar6;
        do {
          FUN_00eda668(lVar11,lVar22);
          lVar22 = lVar22 + 0x38;
          lVar25 = lVar25 + -0x38;
          lVar11 = lVar11 + 0x38;
        } while (lVar25 != 0);
        uVar15 = uVar15 + lVar24 * -0x6db6db6db6db6db7;
        lVar6 = lVar6 + lVar24 * 8;
        lVar22 = lVar23;
        if (uVar15 == 0) {
          uVar15 = 0;
LAB_00bdab8c:
          if (0 < iVar20) {
            iVar20 = 1;
          }
          *param_1 = iVar20;
          if (uVar13 == 1) goto LAB_00bdaba0;
          if (uVar13 != 0) {
            lVar23 = uVar13 * 0x38;
            do {
              FUN_00eda668(lVar6,lVar8);
              lVar8 = lVar8 + 0x38;
              lVar23 = lVar23 + -0x38;
              lVar6 = lVar6 + 0x38;
            } while (lVar23 != 0);
          }
          goto LAB_00bda17c;
        }
      }
      FUN_00eda668(lVar6,lVar17);
      uVar13 = uVar13 - 1;
      lVar8 = lVar17 + 0x38;
      lVar6 = lVar6 + 0x38;
      if (uVar13 == 1) goto LAB_00bdaaa8;
      lVar11 = lVar22;
      lVar17 = lVar8;
      uVar16 = uVar15;
      iVar7 = iVar20 + -1;
      if ((0x150 < lVar18) || (0x150 < lVar9)) goto LAB_00bda778;
      iVar7 = 2;
      if (0 < iVar20) {
        iVar7 = iVar20 + 1;
      }
      goto LAB_00bda6f8;
    }
    FUN_00eda61c(auStack_a0,lVar22);
    while (lVar6 != lVar22) {
      FUN_00eda668(lVar22,lVar22 + -0x38);
      lVar22 = lVar22 + -0x38;
    }
  }
  FUN_00eda668(lVar6,auStack_a0);
  FUN_0068f824(auStack_a0);
  goto LAB_00bda17c;
LAB_00bdaa80:
  if (0 < iVar20) {
    iVar20 = 1;
  }
  *param_1 = iVar20;
LAB_00bdab04:
  lVar6 = lVar22 + uVar10 * -0x38;
  if (uVar10 != 0) {
    lVar17 = uVar10 * -0x38;
    do {
      lVar23 = lVar23 + -0x38;
      FUN_00eda668(lVar22,lVar23);
      lVar22 = lVar22 + -0x38;
      lVar17 = lVar17 + 0x38;
    } while (lVar17 != 0);
  }
  goto LAB_00bdabd4;
LAB_00bdaaa8:
  if (0 < iVar20) {
    iVar20 = 1;
  }
  *param_1 = iVar20;
LAB_00bdaba0:
  if (uVar15 != 0) {
    lVar17 = uVar15 * 0x38;
    lVar23 = lVar6;
    do {
      FUN_00eda668(lVar23,lVar22);
      lVar22 = lVar22 + 0x38;
      lVar17 = lVar17 + -0x38;
      lVar23 = lVar23 + 0x38;
    } while (lVar17 != 0);
  }
  lVar6 = lVar6 + uVar15 * 0x38;
LAB_00bdabd4:
  FUN_00eda668(lVar6,lVar8);
LAB_00bda17c:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bdac18  FUN_00bdac18  size=504

void FUN_00bdac18(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar1 = param_1[2];
  pvVar6 = (void *)*param_1;
  uVar8 = (param_3 - param_2 >> 3) * 0x6db6db6db6db6db7;
  lVar2 = lVar1 - (long)pvVar6 >> 3;
  if (uVar8 < (ulong)(lVar2 * 0x6db6db6db6db6db7) || uVar8 + lVar2 * -0x6db6db6db6db6db7 == 0) {
    lVar3 = param_1[1] - (long)pvVar6 >> 3;
    lVar1 = param_2 + (param_1[1] - (long)pvVar6);
    lVar2 = lVar1;
    if (uVar8 < (ulong)(lVar3 * 0x6db6db6db6db6db7) || uVar8 + lVar3 * -0x6db6db6db6db6db7 == 0) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_00eda668(pvVar6,param_2);
        param_2 = param_2 + 0x38;
        pvVar6 = (void *)((long)pvVar6 + 0x38);
      } while (lVar2 != param_2);
    }
    pvVar5 = (void *)param_1[1];
    if ((ulong)(lVar3 * 0x6db6db6db6db6db7) <= uVar8 && uVar8 + lVar3 * -0x6db6db6db6db6db7 != 0) {
      while (lVar2 != param_3) {
        FUN_00eda61c(pvVar5,lVar1);
        pvVar5 = (void *)((long)pvVar5 + 0x38);
        lVar1 = lVar1 + 0x38;
        lVar2 = lVar1;
      }
      param_1[1] = pvVar5;
      return;
    }
    while (pvVar5 != pvVar6) {
      pvVar5 = (void *)((long)pvVar5 + -0x38);
      FUN_0068f824(pvVar5);
    }
LAB_00bdadec:
    param_1[1] = pvVar6;
    return;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar5 = pvVar6;
    if (pvVar7 != pvVar6) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x38);
        FUN_0068f824(pvVar7);
      } while (pvVar6 != pvVar7);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0x492492492492493) {
    uVar4 = (lVar1 >> 3) * -0x2492492492492492;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    if (0x249249249249248 < (ulong)((lVar1 >> 3) * 0x6db6db6db6db6db7)) {
      uVar8 = 0x492492492492492;
    }
    if (uVar8 < 0x492492492492493) {
      pvVar6 = (void *)FUN_0068b3fc(uVar8 * 0x38);
      *param_1 = pvVar6;
      param_1[1] = pvVar6;
      param_1[2] = (void *)((long)pvVar6 + uVar8 * 0x38);
      if (param_2 != param_3) {
        do {
          FUN_00eda61c(pvVar6,param_2);
          param_2 = param_2 + 0x38;
          pvVar6 = (void *)((long)pvVar6 + 0x38);
        } while (param_3 != param_2);
      }
      goto LAB_00bdadec;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00bdae10  FUN_00bdae10  size=1444

void FUN_00bdae10(ulong param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auStack_a0 [24];
  long local_88;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_00bdae5c:
  uVar6 = param_2 - 0x38;
  uVar4 = param_1;
LAB_00bdae68:
  param_1 = uVar4;
  uVar4 = param_2 - param_1;
  switch(((long)uVar4 >> 3) * 0x6db6db6db6db6db7) {
  case 0:
  case 1:
    goto switchD_00bdb19c_caseD_0;
  case 2:
    if (*(long *)(param_2 - 0x20) <= *(long *)(param_1 + 0x18)) goto switchD_00bdb19c_caseD_0;
    break;
  case 3:
    lVar5 = *(long *)(param_1 + 0x50);
    uVar4 = param_1 + 0x38;
    if (*(long *)(param_1 + 0x18) < lVar5) {
      if ((*(long *)(param_2 - 0x20) <= lVar5) &&
         (FUN_00eda6b8(param_1,uVar4), plVar9 = (long *)(param_1 + 0x50), param_1 = uVar4,
         *(long *)(param_2 - 0x20) <= *plVar9)) goto switchD_00bdb19c_caseD_0;
    }
    else if ((*(long *)(param_2 - 0x20) <= lVar5) ||
            (FUN_00eda6b8(uVar4,uVar6), uVar6 = uVar4,
            *(long *)(param_1 + 0x50) <= *(long *)(param_1 + 0x18))) goto switchD_00bdb19c_caseD_0;
    break;
  case 4:
    FUN_00bdb3b4(param_1,param_1 + 0x38,param_1 + 0x70,uVar6);
    goto switchD_00bdb19c_caseD_0;
  case 5:
    FUN_00bdb500(param_1,param_1 + 0x38,param_1 + 0x70,param_1 + 0xa8,uVar6);
    goto switchD_00bdb19c_caseD_0;
  default:
    if ((long)uVar4 < 0x188) {
      lVar5 = *(long *)(param_1 + 0x50);
      uVar6 = param_1 + 0x70;
      uVar4 = param_1 + 0x38;
      uVar7 = param_1;
      if (*(long *)(param_1 + 0x18) < lVar5) {
        uVar10 = uVar6;
        if ((lVar5 < *(long *)(param_1 + 0x88)) ||
           (FUN_00eda6b8(param_1,uVar4), uVar7 = uVar4,
           *(long *)(param_1 + 0x50) < *(long *)(param_1 + 0x88))) {
LAB_00bdb2c0:
          FUN_00eda6b8(uVar7,uVar10);
        }
      }
      else if ((lVar5 < *(long *)(param_1 + 0x88)) &&
              (FUN_00eda6b8(uVar4,uVar6), uVar10 = uVar4,
              *(long *)(param_1 + 0x18) < *(long *)(param_1 + 0x50))) goto LAB_00bdb2c0;
      if (param_1 + 0xa8 == param_2) goto switchD_00bdb19c_caseD_0;
      lVar5 = 0;
      uVar4 = param_1 + 0xa8;
      goto LAB_00bdb300;
    }
    if ((long)uVar4 < 0xda89) {
      uVar7 = param_1 + ((ulong)((uint)uVar4 >> 4 & 0xfff) / 7) * 0x38;
      plVar9 = (long *)(uVar7 + 0x18);
      lVar5 = *plVar9;
      if (*(long *)(param_1 + 0x18) < lVar5) {
        if (lVar5 < *(long *)(param_2 - 0x20)) {
          FUN_00eda6b8(param_1,uVar6);
          iVar3 = 1;
        }
        else {
          FUN_00eda6b8(param_1,uVar7);
          uVar4 = uVar7;
          uVar10 = uVar6;
          if (*(long *)(param_2 - 0x20) <= *plVar9) goto LAB_00bdb108;
LAB_00bdb0f4:
          FUN_00eda6b8(uVar4,uVar10);
          iVar3 = 2;
        }
      }
      else if (lVar5 < *(long *)(param_2 - 0x20)) {
        FUN_00eda6b8(uVar7,uVar6);
        uVar4 = param_1;
        uVar10 = uVar7;
        if (*(long *)(param_1 + 0x18) < *plVar9) goto LAB_00bdb0f4;
LAB_00bdb108:
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      uVar7 = param_1 + (uVar4 / 0x70) * 0x38;
      lVar5 = (uVar4 / 0xe0) * 0x38;
      iVar3 = FUN_00bdb500(param_1,param_1 + lVar5,uVar7,uVar7 + lVar5,uVar6);
    }
    lVar5 = *(long *)(param_1 + 0x18);
    uVar4 = param_2 - 0x70;
    uVar10 = uVar7;
    if (*(long *)(uVar7 + 0x18) < lVar5) {
      uVar4 = param_1 + 0x38;
      uVar12 = uVar6;
      if (uVar4 < uVar6) goto LAB_00bdafa4;
LAB_00bdaf80:
      uVar11 = param_1 + 0x38;
      if (uVar11 != uVar7) goto LAB_00bdafe8;
    }
    else {
      do {
        uVar12 = uVar4;
        if (param_1 == uVar12) {
          uVar7 = param_1 + 0x38;
          if (*(long *)(param_2 - 0x20) < lVar5) goto LAB_00bdb11c;
          if (uVar7 == uVar6) goto switchD_00bdb19c_caseD_0;
          uVar7 = param_1 + 0x70;
          goto LAB_00bdb084;
        }
        uVar4 = uVar12 - 0x38;
      } while (*(long *)(uVar12 + 0x18) <= *(long *)(uVar7 + 0x18));
      FUN_00eda6b8(param_1,uVar12);
      iVar3 = iVar3 + 1;
      uVar4 = param_1 + 0x38;
      if (uVar12 <= uVar4) goto LAB_00bdaf80;
LAB_00bdafa4:
      while( true ) {
        uVar7 = uVar10;
        uVar11 = uVar4 - 0x38;
        do {
          uVar4 = uVar11;
          uVar11 = uVar4 + 0x38;
        } while (*(long *)(uVar7 + 0x18) < *(long *)(uVar4 + 0x50));
        uVar4 = uVar4 + 0x70;
        do {
          plVar9 = (long *)(uVar12 - 0x20);
          uVar12 = uVar12 - 0x38;
        } while (*plVar9 <= *(long *)(uVar7 + 0x18));
        if (uVar12 < uVar11) break;
        FUN_00eda6b8(uVar11,uVar12);
        iVar3 = iVar3 + 1;
        uVar10 = uVar12;
        if (uVar7 != uVar11) {
          uVar10 = uVar7;
        }
      }
      if (uVar11 != uVar7) {
LAB_00bdafe8:
        if (*(long *)(uVar11 + 0x18) < *(long *)(uVar7 + 0x18)) {
          FUN_00eda6b8(uVar11,uVar7);
          iVar3 = iVar3 + 1;
        }
      }
    }
    if (iVar3 == 0) {
      uVar7 = FUN_00bdb5d0(param_1,uVar11);
      uVar4 = FUN_00bdb5d0(uVar11 + 0x38,param_2);
      if ((uVar4 & 1) != 0) goto LAB_00bdb17c;
      uVar4 = uVar11 + 0x38;
      if ((uVar7 & 1) != 0) goto LAB_00bdae68;
    }
    if (((long)(param_2 - uVar11) >> 3) * 0x6db6db6db6db6db7 <=
        ((long)(uVar11 - param_1) >> 3) * 0x6db6db6db6db6db7) {
      FUN_00bdae10(uVar11 + 0x38,param_2);
      param_2 = uVar11;
      goto LAB_00bdae5c;
    }
    FUN_00bdae10(param_1,uVar11);
    uVar4 = uVar11 + 0x38;
    goto LAB_00bdae68;
  }
  FUN_00eda6b8(param_1,uVar6);
  goto switchD_00bdb19c_caseD_0;
LAB_00bdb084:
  if (*(long *)(uVar7 - 0x20) < lVar5) goto LAB_00bdb110;
  uVar7 = uVar7 + 0x38;
  if (param_2 == uVar7) goto switchD_00bdb19c_caseD_0;
  goto LAB_00bdb084;
LAB_00bdb110:
  FUN_00eda6b8(uVar7 - 0x38,uVar6);
LAB_00bdb11c:
  uVar10 = uVar6;
  if (uVar7 == uVar6) goto switchD_00bdb19c_caseD_0;
  while( true ) {
    do {
      uVar4 = uVar7;
      uVar7 = uVar4 + 0x38;
    } while (*(long *)(param_1 + 0x18) <= *(long *)(uVar4 + 0x18));
    do {
      plVar9 = (long *)(uVar10 - 0x20);
      uVar10 = uVar10 - 0x38;
    } while (*plVar9 < *(long *)(param_1 + 0x18));
    if (uVar10 <= uVar4) break;
    FUN_00eda6b8(uVar4,uVar10);
  }
  goto LAB_00bdae68;
LAB_00bdb17c:
  param_2 = uVar11;
  if ((uVar7 & 1) != 0) goto switchD_00bdb19c_caseD_0;
  goto LAB_00bdae5c;
LAB_00bdb300:
  do {
    uVar7 = uVar4;
    if (*(long *)(uVar6 + 0x18) < *(long *)(uVar7 + 0x18)) {
      FUN_00eda61c(auStack_a0,uVar7);
      lVar8 = lVar5;
      do {
        lVar1 = param_1 + lVar8;
        FUN_00eda668(lVar1 + 0xa8,lVar1 + 0x70);
        uVar6 = param_1;
        if (lVar8 == -0x70) goto LAB_00bdb2dc;
        lVar8 = lVar8 + -0x38;
      } while (*(long *)(lVar1 + 0x50) < local_88);
      uVar6 = param_1 + lVar8 + 0xa8;
LAB_00bdb2dc:
      FUN_00eda668(uVar6,auStack_a0);
      FUN_0068f824(auStack_a0);
    }
    lVar5 = lVar5 + 0x38;
    uVar4 = uVar7 + 0x38;
    uVar6 = uVar7;
  } while (uVar7 + 0x38 != param_2);
switchD_00bdb19c_caseD_0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bdb3b4  FUN_00bdb3b4  size=332

int FUN_00bdb3b4(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = *(long *)(param_2 + 0x18);
  if (*(long *)(param_1 + 0x18) < lVar2) {
    if (lVar2 < *(long *)(param_3 + 0x18)) {
      FUN_00eda6b8(param_1,param_3);
    }
    else {
      FUN_00eda6b8(param_1,param_2);
      lVar2 = param_2;
      lVar1 = param_3;
      if (*(long *)(param_2 + 0x18) < *(long *)(param_3 + 0x18)) {
LAB_00bdb44c:
        FUN_00eda6b8(lVar2,lVar1);
        iVar3 = 2;
        if (*(long *)(param_4 + 0x18) <= *(long *)(param_3 + 0x18)) {
          return 2;
        }
        goto LAB_00bdb494;
      }
    }
  }
  else {
    if (*(long *)(param_3 + 0x18) <= lVar2) {
      iVar3 = 0;
      if (*(long *)(param_4 + 0x18) <= *(long *)(param_3 + 0x18)) {
        return 0;
      }
      goto LAB_00bdb494;
    }
    FUN_00eda6b8(param_2,param_3);
    lVar2 = param_1;
    lVar1 = param_2;
    if (*(long *)(param_1 + 0x18) < *(long *)(param_2 + 0x18)) goto LAB_00bdb44c;
  }
  iVar3 = 1;
  if (*(long *)(param_4 + 0x18) <= *(long *)(param_3 + 0x18)) {
    return 1;
  }
LAB_00bdb494:
  FUN_00eda6b8(param_3,param_4);
  if (*(long *)(param_2 + 0x18) < *(long *)(param_3 + 0x18)) {
    FUN_00eda6b8(param_2,param_3);
    if (*(long *)(param_1 + 0x18) < *(long *)(param_2 + 0x18)) {
      FUN_00eda6b8(param_1,param_2);
      iVar3 = iVar3 + 3;
    }
    else {
      iVar3 = iVar3 + 2;
    }
  }
  else {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


// ==== 00bdb500  FUN_00bdb500  size=208

int FUN_00bdb500(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  
  iVar1 = FUN_00bdb3b4();
  if (*(long *)(param_4 + 0x18) < *(long *)(param_5 + 0x18)) {
    FUN_00eda6b8(param_4,param_5);
    if (*(long *)(param_3 + 0x18) < *(long *)(param_4 + 0x18)) {
      FUN_00eda6b8(param_3,param_4);
      if (*(long *)(param_2 + 0x18) < *(long *)(param_3 + 0x18)) {
        FUN_00eda6b8(param_2,param_3);
        if (*(long *)(param_1 + 0x18) < *(long *)(param_2 + 0x18)) {
          FUN_00eda6b8(param_1,param_2);
          iVar1 = iVar1 + 4;
        }
        else {
          iVar1 = iVar1 + 3;
        }
      }
      else {
        iVar1 = iVar1 + 2;
      }
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


// ==== 00bdb5d0  FUN_00bdb5d0  size=712

uint FUN_00bdb5d0(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long extraout_x9;
  long extraout_x9_00;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined1 auStack_90 [24];
  long local_78;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = 1;
  switch((param_2 - param_1 >> 3) * 0x6db6db6db6db6db7) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(long *)(param_2 + -0x20) <= *(long *)(param_1 + 0x18)) goto LAB_00bdb848;
    lVar10 = param_2 + -0x38;
    goto LAB_00bdb83c;
  case 3:
    lVar5 = *(long *)(param_1 + 0x50);
    lVar9 = param_1 + 0x38;
    lVar10 = param_2 + -0x38;
    if (*(long *)(param_1 + 0x18) < lVar5) {
      if ((*(long *)(param_2 + -0x20) <= lVar5) &&
         (FUN_00eda6b8(param_1,lVar9), plVar1 = (long *)(param_1 + 0x50), param_1 = lVar9,
         *(long *)(param_2 + -0x20) <= *plVar1)) {
LAB_00bdb848:
        uVar4 = 1;
        break;
      }
    }
    else if ((*(long *)(param_2 + -0x20) <= lVar5) ||
            (FUN_00eda6b8(lVar9,lVar10), lVar10 = lVar9,
            *(long *)(param_1 + 0x50) <= *(long *)(param_1 + 0x18))) goto LAB_00bdb848;
LAB_00bdb83c:
    FUN_00eda6b8(param_1,lVar10);
    uVar4 = 1;
    break;
  case 4:
    FUN_00bdb3b4(param_1,param_1 + 0x38,param_1 + 0x70,param_2 + -0x38);
    uVar4 = 1;
    break;
  case 5:
    FUN_00bdb500(param_1,param_1 + 0x38,param_1 + 0x70,param_1 + 0xa8,param_2 + -0x38);
    uVar4 = 1;
    break;
  default:
    lVar6 = *(long *)(param_1 + 0x50);
    lVar8 = *(long *)(param_1 + 0x88);
    lVar9 = param_1 + 0x70;
    lVar10 = param_1 + 0x38;
    lVar5 = param_1;
    if (*(long *)(param_1 + 0x18) < lVar6) {
      lVar3 = lVar9;
      if (lVar8 <= lVar6) {
        FUN_00eda6b8(param_1,lVar10);
        lVar8 = *(long *)(param_1 + 0x50);
        lVar5 = lVar10;
        if (*(long *)(param_1 + 0x88) <= lVar8) goto LAB_00bdb76c;
      }
LAB_00bdb768:
      FUN_00eda6b8(lVar5,lVar3);
      lVar8 = extraout_x9;
    }
    else if (lVar6 < lVar8) {
      FUN_00eda6b8(lVar10,lVar9);
      lVar8 = *(long *)(param_1 + 0x18);
      lVar3 = lVar10;
      if (lVar8 < *(long *)(param_1 + 0x50)) goto LAB_00bdb768;
    }
LAB_00bdb76c:
    uVar7 = (uint)lVar8;
    if (param_1 + 0xa8 != param_2) {
      lVar10 = 0;
      iVar11 = 0;
      lVar5 = param_1 + 0xa8;
      do {
        lVar8 = lVar5;
        lVar9 = *(long *)(lVar9 + 0x18);
        if (lVar9 < *(long *)(lVar8 + 0x18)) {
          FUN_00eda61c(auStack_90,lVar8);
          lVar9 = lVar10;
          do {
            lVar5 = param_1 + lVar9;
            FUN_00eda668(lVar5 + 0xa8,lVar5 + 0x70);
            lVar6 = param_1;
            if (lVar9 == -0x70) goto LAB_00bdb788;
            lVar9 = lVar9 + -0x38;
          } while (*(long *)(lVar5 + 0x50) < local_78);
          lVar6 = param_1 + lVar9 + 0xa8;
LAB_00bdb788:
          FUN_00eda668(lVar6,auStack_90);
          iVar11 = iVar11 + 1;
          FUN_0068f824(auStack_90);
          lVar9 = extraout_x9_00;
          if (iVar11 == 8) {
            uVar4 = 0;
            uVar7 = (uint)(lVar8 + 0x38 == param_2);
            goto LAB_00bdb860;
          }
        }
        uVar7 = (uint)lVar9;
        lVar10 = lVar10 + 0x38;
        lVar5 = lVar8 + 0x38;
        lVar9 = lVar8;
      } while (lVar8 + 0x38 != param_2);
    }
    uVar4 = 1;
LAB_00bdb860:
    uVar4 = uVar4 | uVar7;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 00bdb898  FUN_00bdb898  size=380

void FUN_00bdb898(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_90 [24];
  long local_78;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (1 < param_2) {
    lVar6 = param_3 - param_1 >> 3;
    lVar3 = param_2 + -1;
    if (-1 < param_2 + -2) {
      lVar3 = param_2 + -2;
    }
    if (lVar6 * 0x6db6db6db6db6db7 <= lVar3 >> 1) {
      uVar2 = lVar6 * -0x2492492492492492 | 1;
      uVar1 = lVar6 * -0x2492492492492492 + 2;
      lVar7 = param_1 + uVar2 * 0x38;
      lVar6 = lVar7;
      uVar5 = uVar2;
      if (((long)uVar1 < param_2) &&
         (lVar6 = lVar7 + 0x38, uVar5 = uVar1,
         *(long *)(param_1 + uVar2 * 0x38 + 0x18) <= *(long *)(lVar7 + 0x50))) {
        lVar6 = lVar7;
        uVar5 = uVar2;
      }
      if (*(long *)(lVar6 + 0x18) <= *(long *)(param_3 + 0x18)) {
        FUN_00eda61c(auStack_90,param_3);
        do {
          lVar7 = lVar6;
          FUN_00eda668(param_3,lVar7);
          if (lVar3 >> 1 < (long)uVar5) break;
          uVar2 = uVar5 << 1 | 1;
          uVar1 = uVar5 * 2 + 2;
          lVar8 = param_1 + uVar2 * 0x38;
          uVar5 = uVar2;
          lVar6 = lVar8;
          if (((long)uVar1 < param_2) &&
             (uVar5 = uVar1, lVar6 = lVar8 + 0x38,
             *(long *)(param_1 + uVar2 * 0x38 + 0x18) <= *(long *)(lVar8 + 0x50))) {
            uVar5 = uVar2;
            lVar6 = lVar8;
          }
          param_3 = lVar7;
        } while (*(long *)(lVar6 + 0x18) <= local_78);
        FUN_00eda668(lVar7,auStack_90);
        FUN_0068f824(auStack_90);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bdba14  FUN_00bdba14  size=476

void FUN_00bdba14(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  
  lVar4 = param_1[1];
  if ((ulong)((param_1[2] - lVar4 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    lVar4 = lVar4 - *param_1 >> 3;
    uVar1 = lVar4 * 0x6db6db6db6db6db7 + param_2;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - *param_1 >> 3;
    uVar3 = lVar2 * -0x2492492492492492;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x492492492492492;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x38);
    }
    lVar7 = lVar2 + lVar4 * 8;
    lVar4 = 0;
    lVar2 = lVar2 + uVar1 * 0x38;
    lVar5 = lVar7 + param_2 * 0x38;
    do {
                    /* try { // try from 00bdbb38 to 00bdbb3b has its CatchHandler @ 00bdbbfc */
      FUN_00eda608(lVar7 + lVar4);
      lVar4 = lVar4 + 0x38;
    } while (param_2 * 0x38 - lVar4 != 0);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    if (pvVar6 == __ptr) {
      *param_1 = lVar7;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
    }
    else {
      do {
        lVar7 = lVar7 + -0x38;
        pvVar6 = (void *)((long)pvVar6 + -0x38);
        FUN_00eda61c(lVar7,pvVar6);
      } while (__ptr != pvVar6);
      __ptr = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
      *param_1 = lVar7;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
      while (pvVar6 != __ptr) {
        pvVar6 = (void *)((long)pvVar6 + -0x38);
        FUN_0068f824(pvVar6);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    lVar2 = lVar4;
    if (param_2 != 0) {
      lVar2 = lVar4 + param_2 * 0x38;
      lVar5 = param_2 * 0x38;
      do {
                    /* try { // try from 00bdbaf8 to 00bdbaff has its CatchHandler @ 00bdbbf0 */
        FUN_00eda608(lVar4);
        lVar5 = lVar5 + -0x38;
        lVar4 = lVar4 + 0x38;
      } while (lVar5 != 0);
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00bdbc3c  FUN_00bdbc3c  size=448

void FUN_00bdbc3c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar8 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 5;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1fffffffffffffe < (ulong)(lVar5 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 6);
  }
  puVar2 = (undefined8 *)(lVar5 + lVar8 * 0x40);
  uVar12 = param_2[1];
  uVar11 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[1] = uVar12;
  *puVar2 = uVar11;
  puVar2[3] = uVar10;
  puVar2[2] = uVar9;
  puVar2[4] = param_2[4];
  param_2[2] = 0;
  param_2[3] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  uVar9 = param_2[5];
  puVar2[6] = param_2[6];
  puVar2[5] = uVar9;
  puVar2[7] = param_2[7];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  __ptr = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x40;
  if (pvVar4 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x38);
      uVar9 = *(undefined8 *)((long)pvVar4 + lVar8 + -0x40);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x38) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x40) = uVar9;
      lVar7 = lVar8 + -0x40;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x30) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x30);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x28) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x28);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x20);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x28) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)pvVar4 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = *(undefined8 *)((long)pvVar4 + lVar8 + -8);
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar4 + lVar8 + -8) = 0;
      lVar8 = lVar7;
    } while ((long)__ptr - (long)pvVar4 != lVar7);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 8);
    param_1[2] = lVar5;
    while (pvVar3 = pvVar4, pvVar3 != __ptr) {
      pvVar4 = *(void **)((long)pvVar3 + -0x18);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = pvVar4;
        free(pvVar4);
      }
      __ptr_00 = *(void **)((long)pvVar3 + -0x30);
      pvVar4 = (void *)((long)pvVar3 + -0x40);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x28) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00bdbdfc  FUN_00bdbdfc  size=596

long * FUN_00bdbdfc(long *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  iVar3 = *param_2;
  uVar10 = (ulong)iVar3;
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
LAB_00bdbe80:
        while ((plVar8 = (long *)*plVar8, plVar8 != (long *)0x0 &&
               ((plVar8[1] == uVar10 || ((plVar8[1] & uVar9 - 1) == unaff_x25))))) {
          if (*(int *)(plVar8 + 2) == iVar3) {
            return plVar8;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar4 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) goto LAB_00bdbe80;
        while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar4 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if ((int)plVar8[2] == iVar3) {
            return plVar8;
          }
        }
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  uVar2 = *param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  *(undefined4 *)((long)plVar8 + 0x14) = uVar2;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
                    /* try { // try from 00bdbf74 to 00bdbf7b has its CatchHandler @ 00bdc050 */
    FUN_0076c588(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
      goto joined_r0x00bdbfe4;
    }
    if (uVar10 < uVar9) {
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x00bdbfe4;
    }
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar7 * uVar9;
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
    if (plVar5 != (long *)0x0) goto LAB_00bdbf00;
LAB_00bdbf9c:
    plVar5 = param_1 + 2;
    *plVar8 = *plVar5;
    *plVar5 = (long)plVar8;
    *(long **)(lVar6 + unaff_x25 * 8) = plVar5;
    if (*plVar8 == 0) goto LAB_00bdc028;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar7 * uVar9;
    }
    plVar5 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
joined_r0x00bdbfe4:
    if (plVar5 == (long *)0x0) goto LAB_00bdbf9c;
LAB_00bdbf00:
    *plVar8 = *plVar5;
  }
  *plVar5 = (long)plVar8;
LAB_00bdc028:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 00bdc064  FUN_00bdc064  size=40

void FUN_00bdc064(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01942b08;
  puVar1[1] = uVar2;
  return;
}


// ==== 00bdc08c  FUN_00bdc08c  size=24

void FUN_00bdc08c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01942b08;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00bdc0a4  FUN_00bdc0a4  size=12

void FUN_00bdc0a4(long param_1,undefined8 param_2)

{
  FUN_009a8e5c(*(undefined8 *)(param_1 + 8),param_2,param_2);
  return;
}


// ==== 00bdc0b0  FUN_00bdc0b0  size=72

long FUN_00bdc0b0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper28getSetOfAllKeyrigsInMapNodesEPNS0_20VegaMapEnumInterfaceEPNS0_22VegaMapLoaderInterfaceEE4$_31"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper28getSetOfAllKeyrigsInMapNodesEPNS0_20VegaMapEnumInterfaceEPNS0_22VegaMapLoaderInterfaceEE4$_31"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00bdc0f8  FUN_00bdc0f8  size=12

undefined ** FUN_00bdc0f8(void)

{
  return &PTR_PTR_01942b68;
}


// ==== 00bdc104  FUN_00bdc104  size=1408

void FUN_00bdc104(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  void *pvVar11;
  undefined8 *__ptr;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  void *pvVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  undefined2 uVar21;
  float fVar22;
  undefined8 uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  double dVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  void *local_138;
  void *local_130;
  undefined8 local_128;
  ulong *local_120;
  ulong *local_118;
  long local_110;
  void *local_100;
  ulong uStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  float local_a0;
  undefined8 local_90;
  ulong uStack_88;
  float local_80;
  float fStack_7c;
  float local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(graphStructure) != nullptr",&DAT_0040e0d9,0);
  }
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  uStack_e8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_e0 = 0x3f800000;
  puVar12 = (ulong *)*param_2;
  puVar2 = (ulong *)param_2[1];
  puVar18 = puVar12;
  if (puVar12 != puVar2) {
    do {
                    /* try { // try from 00bdc15c to 00bdc16f has its CatchHandler @ 00bdc688 */
      FUN_00bdcf54(&local_100,puVar12,puVar12,puVar12 + 6);
      puVar12 = puVar12 + 8;
    } while (puVar12 != puVar2);
    puVar12 = (ulong *)param_2[1];
    puVar18 = (ulong *)*param_2;
  }
  local_110 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_120 = puVar18;
  local_118 = puVar12;
  if (0x40 < (long)puVar12 - (long)puVar18) {
    lVar19 = (long)puVar12 - (long)puVar18 >> 6;
    lVar1 = lVar19 + -1;
    if (-1 < lVar19 + -2) {
      lVar1 = lVar19 + -2;
    }
    lVar20 = (lVar1 >> 1) + 1;
    puVar12 = puVar18 + (lVar1 >> 1) * 8;
    do {
      FUN_00bdd1d8(puVar18,lVar19,puVar12);
      lVar20 = lVar20 + -1;
      puVar12 = puVar12 + -8;
    } while (0 < lVar20);
  }
  local_138 = (void *)0x0;
  local_130 = (void *)0x0;
  local_128 = 0;
  if (local_120 == local_118) {
LAB_00bdc5e8:
    if (local_138 != (void *)0x0) {
      local_130 = local_138;
      free(local_138);
    }
    pvVar11 = local_100;
    __ptr = local_f0;
    if (local_120 != (ulong *)0x0) {
      local_118 = local_120;
      free(local_120);
      pvVar11 = local_100;
      __ptr = local_f0;
    }
    while (__ptr != (undefined8 *)0x0) {
      pvVar17 = (void *)*__ptr;
      local_100 = pvVar11;
      free(__ptr);
      pvVar11 = local_100;
      __ptr = (undefined8 *)pvVar17;
    }
    local_100 = (void *)0x0;
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00bdc21c:
  uStack_c8 = local_120[1];
  local_d0 = *local_120;
  uStack_b8 = local_120[3];
  local_c0 = local_120[2];
  local_b0 = local_120[4];
  local_a8 = *(float *)(local_120 + 5);
  local_a0 = *(float *)(local_120 + 6);
  if (0x40 < (long)local_118 - (long)local_120) {
    uStack_88 = local_120[1];
    local_90 = *local_120;
    uVar25 = local_120[3];
    uVar24 = local_120[2];
    uVar14 = local_118[-8];
    uVar26 = local_120[4];
    uVar13 = local_120[5];
    uVar16 = local_120[6];
    local_120[1] = local_118[-7];
    *local_120 = uVar14;
    uVar14 = local_118[-6];
    local_120[3] = local_118[-5];
    local_120[2] = uVar14;
    *(int *)(local_120 + 4) = (int)local_118[-4];
    *(undefined4 *)((long)local_120 + 0x24) = *(undefined4 *)((long)local_118 + -0x1c);
    *(int *)(local_120 + 5) = (int)local_118[-3];
    *(int *)(local_120 + 6) = (int)local_118[-2];
    local_118[-4] = uVar26;
    *(int *)(local_118 + -3) = (int)uVar13;
    *(int *)(local_118 + -2) = (int)uVar16;
    local_118[-7] = uStack_88;
    local_118[-8] = local_90;
    local_118[-5] = uVar25;
    local_118[-6] = uVar24;
    FUN_00bdd1d8(local_120,((ulong)((long)local_118 - (long)local_120) >> 6) - 1,local_120);
  }
  local_118 = local_118 + -8;
  if (uStack_f8 != 0) {
    uVar23 = CONCAT17(POPCOUNT((char)(uStack_f8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uStack_f8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uStack_f8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uStack_f8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uStack_f8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uStack_f8 >> 0x10
                                                                                  )),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  uStack_f8 >> 8)),POPCOUNT((char)uStack_f8))))))));
    uVar21 = NEON_uaddlv(uVar23,1);
    uVar16 = CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar21) & 0xffffffff;
    uVar13 = uStack_c8 ^ local_d0;
    if (uVar16 < 2) {
      uVar14 = uStack_f8 - 1 & uVar13;
    }
    else {
      uVar14 = uVar13;
      if (uStack_f8 <= uVar13) {
        uVar14 = 0;
        if (uStack_f8 != 0) {
          uVar14 = uVar13 / uStack_f8;
        }
        uVar14 = uVar13 - uVar14 * uStack_f8;
      }
    }
    plVar15 = *(long **)((long)local_100 + uVar14 * 8);
    if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
      if (uVar16 < 2) {
        do {
          if (plVar15[1] == uVar13) {
            if ((plVar15[2] == local_d0) && (plVar15[3] == uStack_c8)) goto LAB_00bdc3b8;
          }
          else if ((plVar15[1] & uStack_f8 - 1) != uVar14) break;
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar15[1];
          if (uVar16 == uVar13) {
            if ((plVar15[2] == local_d0) && (plVar15[3] == uStack_c8)) goto LAB_00bdc3b8;
          }
          else {
            if (uStack_f8 <= uVar16) {
              uVar24 = 0;
              if (uStack_f8 != 0) {
                uVar24 = uVar16 / uStack_f8;
              }
              uVar16 = uVar16 - uVar24 * uStack_f8;
            }
            if (uVar16 != uVar14) break;
          }
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  goto LAB_00bdc3c8;
LAB_00bdc3b8:
  if (local_a0 <= *(float *)(plVar15 + 4)) {
LAB_00bdc3c8:
    local_130 = local_138;
                    /* try { // try from 00bdc3d8 to 00bdc40f has its CatchHandler @ 00bdc698 */
    uVar13 = (**(code **)(*param_1 + 0x10))(param_1,local_d0,uStack_c8,&local_138);
    if ((uVar13 & 1) != 0) {
      FUN_00bdcde4(param_2,&local_d0);
      plVar15 = *(long **)(param_3 + 0x20);
      if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bdc67c to 00bdc67f has its CatchHandler @ 00bdc684 */
        FUN_0069f780();
      }
      uVar13 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_d0,param_2);
      pvVar17 = local_130;
      pvVar11 = local_138;
      if ((uVar13 & 1) != 0) goto LAB_00bdc5e8;
      for (; pvVar11 != pvVar17; pvVar11 = (void *)((long)pvVar11 + 0x30)) {
        fVar29 = -(float)*(undefined8 *)((long)pvVar11 + 0x10);
        fVar31 = -(float)((ulong)*(undefined8 *)((long)pvVar11 + 0x10) >> 0x20);
        fVar33 = -*(float *)((long)pvVar11 + 0x18);
        fVar32 = *(float *)((long)pvVar11 + 0x1c);
        uStack_b8._4_4_ = (float)(uStack_b8 >> 0x20);
        fVar22 = *(float *)((long)pvVar11 + 0x20);
        fVar41 = fVar29 * fVar29;
        fVar42 = fVar31 * fVar31;
        auVar5._4_4_ = fVar42;
        auVar5._0_4_ = fVar41;
        auVar5._8_4_ = fVar33 * fVar33;
        auVar5._12_4_ = fVar32 * fVar32;
        auVar6._4_4_ = fVar42;
        auVar6._0_4_ = fVar41;
        auVar6._8_4_ = fVar33 * fVar33;
        auVar6._12_4_ = fVar32 * fVar32;
        auVar43 = NEON_ext(auVar5,auVar6,8,1);
        fVar41 = SQRT(fVar41 + fVar42 + auVar43._0_4_ + auVar43._4_4_);
        fVar29 = fVar29 / fVar41;
        fVar31 = fVar31 / fVar41;
        fVar33 = fVar33 / fVar41;
        fVar32 = fVar32 / fVar41;
        fVar42 = (float)(local_c0 >> 0x20);
        auVar7._4_4_ = fVar31;
        auVar7._0_4_ = fVar29;
        auVar7._8_4_ = fVar33;
        auVar7._12_4_ = fVar32;
        auVar8._4_4_ = fVar31;
        auVar8._0_4_ = fVar29;
        auVar8._8_4_ = fVar33;
        auVar8._12_4_ = fVar32;
        auVar43 = NEON_ext(auVar7,auVar8,8,1);
        fVar41 = (float)local_c0;
        fVar36 = auVar43._0_4_;
        auVar9._4_4_ = fVar31;
        auVar9._0_4_ = fVar29;
        auVar9._8_4_ = fVar33;
        auVar9._12_4_ = fVar32;
        auVar10._4_4_ = fVar31;
        auVar10._0_4_ = fVar29;
        auVar10._8_4_ = fVar33;
        auVar10._12_4_ = fVar32;
        auVar43 = NEON_ext(auVar9,auVar10,4,1);
        fVar28 = (float)((ulong)*(undefined8 *)((long)pvVar11 + 0x24) >> 0x20);
        dVar30 = (double)CONCAT44(fVar42 * fVar32 + fVar31 * uStack_b8._4_4_ +
                                  fVar29 * (float)uStack_b8,
                                  fVar41 * fVar32 + fVar29 * uStack_b8._4_4_ + fVar36 * fVar42) -
                 (double)CONCAT44(auVar43._4_4_ * fVar41,auVar43._0_4_ * (float)uStack_b8);
        fVar35 = (float)*(undefined8 *)((long)pvVar11 + 0x24);
        fVar34 = fVar22 * fVar31 - fVar35 * fVar29;
        dVar39 = (double)CONCAT44(fVar28 * fVar29,fVar35 * fVar36) -
                 (double)CONCAT44(fVar22 * auVar43._4_4_,fVar28 * auVar43._0_4_);
        fVar27 = ((float)uStack_b8 * fVar32 + uStack_b8._4_4_ * fVar33 + fVar31 * fVar41) -
                 fVar29 * fVar42;
        fVar34 = fVar34 + fVar34;
        fVar38 = SUB84(dVar39,0);
        fVar40 = (float)((ulong)dVar39 >> 0x20);
        fVar38 = fVar38 + fVar38;
        fVar40 = fVar40 + fVar40;
        fVar44 = ((uStack_b8._4_4_ * fVar32 - fVar29 * fVar41) - fVar31 * fVar42) -
                 (float)uStack_b8 * fVar33;
        dVar39 = (double)CONCAT44(fVar29 * fVar40,fVar36 * fVar38) -
                 (double)CONCAT44(fVar31 * fVar38,fVar29 * fVar34);
        fVar36 = SUB84(dVar39,0) + -fVar35 + fVar40 * fVar32;
        fVar37 = (float)((ulong)dVar39 >> 0x20) + -fVar28 + fVar34 * fVar32;
        fVar22 = (fVar32 * fVar38 - fVar22) + (fVar34 * fVar31 - fVar33 * fVar40);
        fVar28 = SUB84(dVar30,0);
        fVar35 = fVar28 * fVar28;
        fVar29 = (float)((ulong)dVar30 >> 0x20);
        fVar31 = fVar29 * fVar29;
        fVar27 = fVar27 * fVar27;
        fVar44 = fVar44 * fVar44;
        fVar33 = fVar41 * fVar36 - fVar22 * fVar42;
        auVar43._4_4_ = fVar31;
        auVar43._0_4_ = fVar35;
        auVar43._8_4_ = fVar27;
        auVar43._12_4_ = fVar44;
        auVar4._4_4_ = fVar31;
        auVar4._0_4_ = fVar35;
        auVar4._8_4_ = fVar27;
        auVar4._12_4_ = fVar44;
        auVar43 = NEON_ext(auVar43,auVar4,8,1);
        fVar27 = fVar42 * fVar37 - (float)uStack_b8 * fVar36;
        fVar32 = (float)uStack_b8 * fVar22 - fVar41 * fVar37;
        fVar33 = fVar33 + fVar33;
        fVar27 = fVar27 + fVar27;
        fVar32 = fVar32 + fVar32;
        local_b0._4_4_ = (float)(local_b0 >> 0x20);
        fVar35 = SQRT(fVar35 + fVar31 + auVar43._0_4_ + auVar43._4_4_);
        local_90 = CONCAT44(fVar29 / fVar35,fVar28 / fVar35);
        local_80 = (float)local_b0 +
                   uStack_b8._4_4_ + fVar27 * fVar22 + (fVar33 * fVar42 - fVar32 * (float)uStack_b8)
        ;
        fStack_7c = local_b0._4_4_ +
                    uStack_b8._4_4_ + fVar32 * fVar36 +
                    ((float)uStack_b8 * fVar27 - fVar33 * fVar41);
        local_78 = local_a8 +
                   (fVar32 * fVar41 - fVar27 * fVar42) + uStack_b8._4_4_ + fVar33 * fVar37;
                    /* try { // try from 00bdc5c4 to 00bdc5d7 has its CatchHandler @ 00bdc69c */
        FUN_00bdd324(fVar22 + fVar22 * (fVar36 * fVar36 + fVar37 * fVar37) + local_a0,&local_100,
                     &local_120,pvVar11,&local_90);
      }
    }
  }
  if (local_120 == local_118) goto LAB_00bdc5e8;
  goto LAB_00bdc21c;
}


// ==== 00bdc704  FUN_00bdc704  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bdc704(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined *local_80;
  long lStack_78;
  undefined *local_70 [4];
  undefined **local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
  *puVar4 = param_3;
  puVar4[1] = param_4;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined4 *)(puVar4 + 6) = 0;
  local_80 = PTR_DAT_0199d8d0;
  uVar3 = _UNK_00415c78;
  uVar2 = _DAT_00415c70;
  *param_1 = (long)puVar4;
  param_1[1] = (long)(puVar4 + 8);
  param_1[2] = (long)(puVar4 + 8);
  local_80 = local_80 + 0x10;
  puVar4[3] = uVar3;
  puVar4[2] = uVar2;
  lStack_78 = param_2;
  if (param_2 == 0) {
                    /* try { // try from 00bdc7f0 to 00bdc80b has its CatchHandler @ 00bdc85c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(loader) != nullptr",&DAT_0040e0d9,0);
  }
  local_70[0] = PTR_DAT_0199d8d8 + 0x10;
                    /* try { // try from 00bdc794 to 00bdc7a3 has its CatchHandler @ 00bdc810 */
  local_50 = local_70;
  FUN_00bdc104(&local_80,param_1,local_70);
  if (local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (undefined **)0x0) goto LAB_00bdc7cc;
    pcVar5 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar5)();
LAB_00bdc7cc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bdc878  FUN_00bdc878  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bdc878(long *param_1,uint param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined *local_90;
  long lStack_88;
  undefined *local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined **local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
  *puVar4 = param_4;
  puVar4[1] = param_5;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined4 *)(puVar4 + 6) = 0;
  local_90 = PTR_DAT_0199d8d0;
  uVar3 = _UNK_00415c78;
  uVar2 = _DAT_00415c70;
  *param_1 = (long)puVar4;
  param_1[1] = (long)(puVar4 + 8);
  param_1[2] = (long)(puVar4 + 8);
  local_90 = local_90 + 0x10;
  puVar4[3] = uVar3;
  puVar4[2] = uVar2;
  lStack_88 = param_3;
  if (param_3 == 0) {
                    /* try { // try from 00bdc984 to 00bdc99f has its CatchHandler @ 00bdc9f0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(loader) != nullptr",&DAT_0040e0d9,0);
  }
  uStack_78 = (ulong)param_2;
  local_80 = PTR_DAT_0199d8e0 + 0x10;
                    /* try { // try from 00bdc920 to 00bdc92f has its CatchHandler @ 00bdc9a4 */
  local_70 = param_6;
  local_60 = &local_80;
  FUN_00bdc104(&local_90,param_1,&local_80);
  if (&local_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (undefined **)0x0) goto LAB_00bdc958;
    pcVar5 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar5)();
LAB_00bdc958:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bdca0c  FUN_00bdca0c  size=860

void FUN_00bdca0c(long param_1,undefined8 param_2,undefined8 param_3,ulong *param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  void *__ptr;
  undefined8 *__ptr_00;
  void *pvVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStack_e0 [8];
  int local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  param_4[1] = *param_4;
  local_b0 = param_2;
  uStack_a8 = param_3;
  (**(code **)(**(long **)(param_1 + 8) + 0x80))(&local_a0,*(long **)(param_1 + 8),&local_b0);
  plVar6 = local_a0;
  local_a0 = (long *)0x0;
                    /* try { // try from 00bdca6c to 00bdca77 has its CatchHandler @ 00bdcd6c */
  FUN_009785b8(auStack_e0,plVar6);
  if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
  }
  plVar6 = local_a0;
  puVar4 = local_d0;
  puVar16 = local_c8;
  iVar5 = local_d8;
  if ((local_a0 != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), puVar4 = local_d0, puVar16 = local_c8,
     iVar5 = local_d8, lVar7 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    puVar4 = local_d0;
    puVar16 = local_c8;
    iVar5 = local_d8;
  }
  local_d0 = puVar4;
  local_c8 = puVar16;
  if (iVar5 == 0) {
    __ptr = (void *)*param_4;
    lVar7 = (long)puVar16 - (long)puVar4 >> 4;
    if ((ulong)(((long)(param_4[2] - (long)__ptr) >> 4) * -0x5555555555555555) <
        (ulong)(lVar7 * -0x3333333333333333)) {
      if (0x555555555555555 < (ulong)(lVar7 * -0x3333333333333333)) {
                    /* try { // try from 00bdcd58 to 00bdcd63 has its CatchHandler @ 00bdcd68 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar15 = (void *)param_4[1];
                    /* try { // try from 00bdcb90 to 00bdcb93 has its CatchHandler @ 00bdcd68 */
      lVar8 = FUN_0068b3fc(lVar7 * 0x6666666666666670);
      uVar2 = lVar8 + ((long)pvVar15 - (long)__ptr);
      uVar12 = uVar2;
      uVar13 = uVar2;
      if ((long)pvVar15 - (long)__ptr != 0) {
        do {
          uVar14 = *(undefined8 *)((long)pvVar15 - 0x30);
          uVar13 = uVar12 - 0x30;
          *(undefined8 *)(uVar12 - 0x28) = *(undefined8 *)((long)pvVar15 - 0x28);
          *(undefined8 *)(uVar12 - 0x30) = uVar14;
          uVar14 = *(undefined8 *)((long)pvVar15 - 0x20);
          *(undefined8 *)(uVar12 - 0x18) = *(undefined8 *)((long)pvVar15 - 0x18);
          *(undefined8 *)(uVar12 - 0x20) = uVar14;
          puVar1 = (undefined4 *)((long)pvVar15 - 8);
          uVar14 = *(undefined8 *)((long)pvVar15 - 0x10);
          pvVar15 = (void *)((long)pvVar15 - 0x30);
          *(undefined4 *)(uVar12 - 8) = *puVar1;
          *(undefined8 *)(uVar12 - 0x10) = uVar14;
          uVar12 = uVar13;
        } while (__ptr != pvVar15);
      }
      *param_4 = uVar13;
      param_4[1] = uVar2;
      param_4[2] = lVar8 + lVar7 * 0x6666666666666670;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        puVar4 = local_d0;
        puVar16 = local_c8;
      }
    }
    for (; puVar4 != puVar16; puVar4 = puVar4 + 10) {
      uStack_98 = puVar4[1];
      local_a0 = (long *)*puVar4;
      __ptr_00 = (undefined8 *)param_4[1];
      uVar18 = puVar4[5];
      uVar14 = puVar4[4];
      uVar21 = *(undefined4 *)(puVar4 + 6);
      uVar20 = *(undefined4 *)((long)puVar4 + 0x34);
      uVar19 = *(undefined4 *)(puVar4 + 7);
      if (__ptr_00 < (undefined8 *)param_4[2]) {
        *(undefined4 *)(__ptr_00 + 4) = uVar21;
        *(undefined4 *)((long)__ptr_00 + 0x24) = uVar20;
        *(undefined4 *)(__ptr_00 + 5) = uVar19;
        __ptr_00[1] = uStack_98;
        *__ptr_00 = local_a0;
        __ptr_00[3] = uVar18;
        __ptr_00[2] = uVar14;
        param_4[1] = (ulong)(__ptr_00 + 6);
      }
      else {
        puVar17 = (undefined8 *)*param_4;
        lVar7 = (long)__ptr_00 - (long)puVar17 >> 4;
        uVar2 = lVar7 * -0x5555555555555555 + 1;
        if (0x555555555555555 < uVar2) {
                    /* try { // try from 00bdcd44 to 00bdcd57 has its CatchHandler @ 00bdcdc8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        lVar8 = (long)param_4[2] - (long)puVar17 >> 4;
        uVar12 = lVar8 * 0x5555555555555556;
        if (uVar2 <= uVar12) {
          uVar2 = uVar12;
        }
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar8 * -0x5555555555555555)) {
          uVar2 = 0x555555555555555;
        }
        if (uVar2 == 0) {
          lVar8 = 0;
        }
        else {
          if (0x555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00bdccb4 to 00bdccb7 has its CatchHandler @ 00bdcdc4 */
          lVar8 = FUN_0068b3fc(uVar2 * 0x30);
        }
        puVar9 = (undefined8 *)(lVar8 + lVar7 * 0x10);
        *(undefined4 *)(puVar9 + 4) = uVar21;
        *(undefined4 *)((long)puVar9 + 0x24) = uVar20;
        puVar9[1] = uStack_98;
        *puVar9 = local_a0;
        puVar9[3] = uVar18;
        puVar9[2] = uVar14;
        *(undefined4 *)(puVar9 + 5) = uVar19;
        puVar10 = puVar9;
        puVar11 = puVar9;
        if (__ptr_00 != puVar17) {
          do {
            uVar14 = __ptr_00[-6];
            puVar10[-5] = __ptr_00[-5];
            puVar10[-6] = uVar14;
            uVar14 = __ptr_00[-4];
            puVar10[-3] = __ptr_00[-3];
            puVar10[-4] = uVar14;
            puVar11 = __ptr_00 + -1;
            uVar14 = __ptr_00[-2];
            __ptr_00 = __ptr_00 + -6;
            *(undefined4 *)(puVar10 + -1) = *(undefined4 *)puVar11;
            puVar11 = puVar10 + -6;
            puVar10[-2] = uVar14;
            puVar10 = puVar11;
          } while (puVar17 != __ptr_00);
          __ptr_00 = (undefined8 *)*param_4;
        }
        *param_4 = (ulong)puVar11;
        param_4[1] = (ulong)(puVar9 + 6);
        param_4[2] = lVar8 + uVar2 * 0x30;
        if (__ptr_00 != (undefined8 *)0x0) {
          free(__ptr_00);
        }
      }
    }
  }
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5 == 0);
}


// ==== 00bdcde4  FUN_00bdcde4  size=368

void FUN_00bdcde4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr == (undefined8 *)param_1[2]) {
    puVar9 = (undefined8 *)*param_1;
    uVar10 = (long)__ptr - (long)puVar9 >> 6;
    uVar1 = uVar10 + 1;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar6 = (long)__ptr - (long)puVar9 >> 5;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x1fffffffffffffe < uVar10) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 6);
    }
    uVar12 = *param_2;
    uVar11 = param_2[3];
    uVar5 = param_2[2];
    puVar4 = (undefined8 *)(lVar3 + uVar10 * 0x40);
    puVar4[1] = param_2[1];
    *puVar4 = uVar12;
    puVar4[3] = uVar11;
    puVar4[2] = uVar5;
    uVar5 = param_2[4];
    *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_2 + 5);
    puVar4[4] = uVar5;
    puVar2 = puVar4 + 8;
    *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 6);
    if (__ptr != puVar9) {
      lVar7 = 0;
      do {
        uVar5 = *(undefined8 *)((long)__ptr + lVar7 + -0x40);
        lVar8 = lVar7 + -0x40;
        *(undefined8 *)((long)puVar4 + lVar7 + -0x38) = *(undefined8 *)((long)__ptr + lVar7 + -0x38)
        ;
        *(undefined8 *)((long)puVar4 + lVar7 + -0x40) = uVar5;
        uVar5 = *(undefined8 *)((long)__ptr + lVar7 + -0x30);
        *(undefined8 *)((long)puVar4 + lVar7 + -0x28) = *(undefined8 *)((long)__ptr + lVar7 + -0x28)
        ;
        *(undefined8 *)((long)puVar4 + lVar7 + -0x30) = uVar5;
        uVar5 = *(undefined8 *)((long)__ptr + lVar7 + -0x20);
        *(undefined4 *)((long)puVar4 + lVar7 + -0x18) = *(undefined4 *)((long)__ptr + lVar7 + -0x18)
        ;
        *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = uVar5;
        *(undefined4 *)((long)puVar4 + lVar7 + -0x10) = *(undefined4 *)((long)__ptr + lVar7 + -0x10)
        ;
        lVar7 = lVar8;
      } while ((long)puVar9 - (long)__ptr != lVar8);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)((long)puVar4 + lVar8);
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3 + uVar1 * 0x40;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    uVar5 = *param_2;
    __ptr[1] = param_2[1];
    *__ptr = uVar5;
    uVar5 = param_2[2];
    __ptr[3] = param_2[3];
    __ptr[2] = uVar5;
    uVar5 = param_2[4];
    *(undefined4 *)(__ptr + 5) = *(undefined4 *)(param_2 + 5);
    __ptr[4] = uVar5;
    *(undefined4 *)(__ptr + 6) = *(undefined4 *)(param_2 + 6);
    param_1[1] = (long)(__ptr + 8);
  }
  return;
}


// ==== 00bdcf54  FUN_00bdcf54  size=624

long * FUN_00bdcf54(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar12,1);
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00bdcfdc:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00bdcfdc;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
  uVar11 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 4) = uVar11;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00bdd0f0 to 00bdd0f7 has its CatchHandler @ 00bdd1c4 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00bdd160;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00bdd160;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bdd0b8;
LAB_00bdd118:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00bdd19c;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00bdd160:
    if (plVar2 == (long *)0x0) goto LAB_00bdd118;
LAB_00bdd0b8:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00bdd19c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00bdd1d8  FUN_00bdd1d8  size=332

void FUN_00bdd1d8(long param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  if (1 < param_2) {
    lVar3 = param_2 + -1;
    if (-1 < param_2 + -2) {
      lVar3 = param_2 + -2;
    }
    if ((long)param_3 - param_1 >> 6 <= lVar3 >> 1) {
      uVar6 = (long)param_3 - param_1 >> 5 | 1;
      puVar7 = (undefined8 *)(param_1 + uVar6 * 0x40);
      if (((long)(uVar6 + 1) < param_2) && (*(float *)(puVar7 + 0xe) < *(float *)(puVar7 + 6))) {
        puVar7 = puVar7 + 8;
        uVar6 = uVar6 + 1;
      }
      fVar9 = *(float *)(param_3 + 6);
      if (*(float *)(puVar7 + 6) <= fVar9) {
        uVar12 = param_3[1];
        uVar10 = *param_3;
        uVar13 = param_3[3];
        uVar11 = param_3[2];
        uVar14 = param_3[4];
        uVar15 = *(undefined4 *)(param_3 + 5);
        do {
          puVar8 = puVar7;
          uVar16 = *puVar8;
          param_3[1] = puVar8[1];
          *param_3 = uVar16;
          uVar16 = puVar8[2];
          param_3[3] = puVar8[3];
          param_3[2] = uVar16;
          *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar8 + 4);
          *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)puVar8 + 0x24);
          *(undefined4 *)(param_3 + 5) = *(undefined4 *)(puVar8 + 5);
          *(undefined4 *)(param_3 + 6) = *(undefined4 *)(puVar8 + 6);
          if (lVar3 >> 1 < (long)uVar6) break;
          uVar2 = uVar6 << 1 | 1;
          uVar1 = uVar6 * 2 + 2;
          puVar7 = (undefined8 *)(param_1 + uVar2 * 0x40);
          uVar6 = uVar2;
          if (((long)uVar1 < param_2) && (*(float *)(puVar7 + 0xe) < *(float *)(puVar7 + 6))) {
            puVar7 = puVar7 + 8;
            uVar6 = uVar1;
          }
          param_3 = puVar8;
        } while (*(float *)(puVar7 + 6) <= fVar9);
        puVar8[4] = uVar14;
        *(undefined4 *)(puVar8 + 5) = uVar15;
        *(float *)(puVar8 + 6) = fVar9;
        puVar8[1] = uVar12;
        *puVar8 = uVar10;
        puVar8[3] = uVar13;
        puVar8[2] = uVar11;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bdd324  FUN_00bdd324  size=924

void FUN_00bdd324(float param_1,long *param_2,long *param_3,ulong *param_4,ulong *param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  float fVar18;
  undefined2 uVar19;
  float local_74;
  ulong local_70;
  ulong uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar11 = param_2[1];
  local_74 = param_1;
  if (uVar11 != 0) {
    uVar8 = *param_4;
    uVar9 = param_4[1];
    uVar14 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar19 = NEON_uaddlv(uVar14,1);
    uVar13 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar19) & 0xffffffff;
    uVar6 = uVar9 ^ uVar8;
    if (uVar13 < 2) {
      uVar7 = uVar11 - 1 & uVar6;
    }
    else {
      uVar7 = uVar6;
      if (uVar11 <= uVar6) {
        uVar7 = 0;
        if (uVar11 != 0) {
          uVar7 = uVar6 / uVar11;
        }
        uVar7 = uVar6 - uVar7 * uVar11;
      }
    }
    plVar12 = *(long **)(*param_2 + uVar7 * 8);
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if (uVar13 < 2) {
        do {
          if (plVar12[1] == uVar6) {
            if ((plVar12[2] == uVar8) && (plVar12[3] == uVar9)) goto LAB_00bdd448;
          }
          else if ((plVar12[1] & uVar11 - 1) != uVar7) break;
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar12[1];
          if (uVar13 == uVar6) {
            if ((plVar12[2] == uVar8) && (plVar12[3] == uVar9)) goto LAB_00bdd448;
          }
          else {
            if (uVar11 <= uVar13) {
              uVar1 = 0;
              if (uVar11 != 0) {
                uVar1 = uVar13 / uVar11;
              }
              uVar13 = uVar13 - uVar1 * uVar11;
            }
            if (uVar13 != uVar7) break;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  FUN_00bdd6c0(param_2,param_4,param_4,&local_74);
  puVar15 = (ulong *)param_3[1];
  puVar4 = (ulong *)param_3[2];
  if (puVar4 <= puVar15) goto LAB_00bdd464;
LAB_00bdd4d0:
  uVar11 = *param_4;
  puVar4 = puVar15 + 8;
  puVar15[1] = param_4[1];
  *puVar15 = uVar11;
  uVar11 = *param_5;
  puVar15[3] = param_5[1];
  puVar15[2] = uVar11;
  uVar11 = param_5[3];
  uVar8 = param_5[2];
  *(float *)(puVar15 + 6) = local_74;
  *(int *)(puVar15 + 5) = (int)uVar11;
  puVar15[4] = uVar8;
  param_3[1] = (long)puVar4;
LAB_00bdd5a4:
  lVar17 = *param_3;
  if (0x40 < (long)puVar4 - lVar17) {
    uVar11 = (ulong)((long)puVar4 - lVar17) >> 6;
    lVar10 = uVar11 - 2;
    lVar3 = uVar11 - 1;
    if (-1 < lVar10) {
      lVar3 = lVar10;
    }
    lVar3 = lVar3 >> 1;
    fVar18 = *(float *)(puVar4 + -2);
    if (fVar18 < *(float *)(lVar17 + lVar3 * 0x40 + 0x30)) {
      uStack_68 = puVar4[-7];
      local_70 = puVar4[-8];
      uVar9 = puVar4[-5];
      uVar8 = puVar4[-6];
      uVar6 = puVar4[-4];
      uVar11 = puVar4[-3];
      puVar15 = puVar4 + -8;
      do {
        puVar4 = (ulong *)(lVar17 + lVar3 * 0x40);
        uVar13 = *puVar4;
        puVar15[1] = puVar4[1];
        *puVar15 = uVar13;
        uVar13 = puVar4[2];
        puVar15[3] = puVar4[3];
        puVar15[2] = uVar13;
        *(int *)(puVar15 + 4) = (int)puVar4[4];
        *(undefined4 *)((long)puVar15 + 0x24) = *(undefined4 *)((long)puVar4 + 0x24);
        *(int *)(puVar15 + 5) = (int)puVar4[5];
        *(float *)(puVar15 + 6) = *(float *)(puVar4 + 6);
        if (lVar3 == 0) break;
        if (-1 < lVar3 + -1) {
          lVar3 = lVar3 + -1;
        }
        lVar3 = lVar3 >> 1;
        puVar15 = puVar4;
      } while (fVar18 < *(float *)(lVar17 + lVar3 * 0x40 + 0x30));
      puVar4[1] = uStack_68;
      *puVar4 = local_70;
      puVar4[3] = uVar9;
      puVar4[2] = uVar8;
      puVar4[4] = uVar6;
      *(int *)(puVar4 + 5) = (int)uVar11;
      *(float *)(puVar4 + 6) = fVar18;
    }
  }
LAB_00bdd67c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00bdd448:
  if (*(float *)(plVar12 + 4) <= param_1) goto LAB_00bdd67c;
  *(float *)(plVar12 + 4) = param_1;
  puVar15 = (ulong *)param_3[1];
  puVar4 = (ulong *)param_3[2];
  if (puVar15 < puVar4) goto LAB_00bdd4d0;
LAB_00bdd464:
  puVar16 = (ulong *)*param_3;
  lVar17 = (long)puVar15 - (long)puVar16 >> 6;
  uVar11 = lVar17 + 1;
  if (uVar11 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_3);
  }
  uVar8 = (long)puVar4 - (long)puVar16 >> 5;
  if (uVar11 <= uVar8) {
    uVar11 = uVar8;
  }
  if (0x1fffffffffffffe < (ulong)((long)puVar4 - (long)puVar16 >> 6)) {
    uVar11 = 0x3ffffffffffffff;
  }
  if (uVar11 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar11 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar11 << 6);
  }
  uVar6 = *param_4;
  uVar9 = param_5[1];
  uVar8 = *param_5;
  puVar5 = (ulong *)(lVar3 + lVar17 * 0x40);
  puVar5[1] = param_4[1];
  *puVar5 = uVar6;
  puVar5[3] = uVar9;
  puVar5[2] = uVar8;
  uVar8 = param_5[3];
  uVar9 = param_5[2];
  *(float *)(puVar5 + 6) = local_74;
  *(int *)(puVar5 + 5) = (int)uVar8;
  puVar4 = puVar5 + 8;
  puVar5[4] = uVar9;
  if (puVar15 != puVar16) {
    lVar17 = 0;
    do {
      uVar14 = *(undefined8 *)((long)puVar15 + lVar17 + -0x40);
      lVar10 = lVar17 + -0x40;
      *(undefined8 *)((long)puVar5 + lVar17 + -0x38) =
           *(undefined8 *)((long)puVar15 + lVar17 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar17 + -0x40) = uVar14;
      uVar14 = *(undefined8 *)((long)puVar15 + lVar17 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar17 + -0x28) =
           *(undefined8 *)((long)puVar15 + lVar17 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar17 + -0x30) = uVar14;
      uVar14 = *(undefined8 *)((long)puVar15 + lVar17 + -0x20);
      *(undefined4 *)((long)puVar5 + lVar17 + -0x18) =
           *(undefined4 *)((long)puVar15 + lVar17 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar17 + -0x20) = uVar14;
      *(undefined4 *)((long)puVar5 + lVar17 + -0x10) =
           *(undefined4 *)((long)puVar15 + lVar17 + -0x10);
      lVar17 = lVar10;
    } while ((long)puVar16 - (long)puVar15 != lVar10);
    puVar15 = (ulong *)*param_3;
    puVar5 = (ulong *)((long)puVar5 + lVar10);
  }
  *param_3 = (long)puVar5;
  param_3[1] = (long)puVar4;
  param_3[2] = lVar3 + uVar11 * 0x40;
  if (puVar15 != (ulong *)0x0) {
    free(puVar15);
    puVar4 = (ulong *)param_3[1];
  }
  goto LAB_00bdd5a4;
}


// ==== 00bdd6c0  FUN_00bdd6c0  size=624

long * FUN_00bdd6c0(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar12,1);
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00bdd748:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00bdd748;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
  uVar11 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 4) = uVar11;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00bdd85c to 00bdd863 has its CatchHandler @ 00bdd930 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00bdd8cc;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00bdd8cc;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bdd824;
LAB_00bdd884:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00bdd908;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00bdd8cc:
    if (plVar2 == (long *)0x0) goto LAB_00bdd884;
LAB_00bdd824:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00bdd908:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00bdd944  FUN_00bdd944  size=36

void FUN_00bdd944(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_0199d8d8 + 0x10);
  return;
}


// ==== 00bdd968  FUN_00bdd968  size=20

void FUN_00bdd968(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199d8d8 + 0x10);
  return;
}


// ==== 00bdd97c  FUN_00bdd97c  size=72

long FUN_00bdd97c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper17growSpann_0199d8e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper17growSpann_0199d8e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00bdd9c4  FUN_00bdd9c4  size=12

undefined * FUN_00bdd9c4(void)

{
  return PTR_PTR_0199d8f0;
}


// ==== 00bdd9d0  FUN_00bdd9d0  size=48

void FUN_00bdd9d0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199d8e0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00bdda00  FUN_00bdda00  size=28

void FUN_00bdda00(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199d8e0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00bdda1c  FUN_00bdda1c  size=48

bool FUN_00bdda1c(long param_1,long param_2,long *param_3)

{
  if (*(float *)(param_2 + 0x30) < *(float *)(param_1 + 8)) {
    return *(ulong *)(param_1 + 0x10) <= (ulong)(param_3[1] - *param_3 >> 6);
  }
  return true;
}


// ==== 00bdda4c  FUN_00bdda4c  size=72

long FUN_00bdda4c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper24growLimit_0199d8f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper24growLimit_0199d8f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00bdda94  FUN_00bdda94  size=12

undefined * FUN_00bdda94(void)

{
  return PTR_PTR_0199d900;
}


// ==== 00bddae0  FUN_00bddae0  size=492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bddae0(undefined8 *param_1,float *param_2,undefined8 param_3,float *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_50 [16];
  float local_40;
  float fStack_3c;
  float local_38;
  float local_30;
  float fStack_2c;
  float local_28;
  
  fVar10 = *param_2;
  fVar12 = param_2[1];
  fVar9 = param_2[2];
  fVar8 = (param_4[0x1c] - *param_4) +
          fVar10 * ((param_4[0x1d] - param_4[1]) + fVar12 * (param_4[0x1e] - param_4[2]) * fVar9);
  fStack_2c = (param_4[0x1d] - param_4[1]) - fVar12 * fVar8;
  local_28 = (param_4[0x1e] - param_4[2]) - fVar9 * fVar8;
  fVar16 = (param_4[0x1f] - param_4[3]) +
           fVar10 * ((param_4[0x20] - param_4[4]) + fVar12 * (param_4[0x21] - param_4[5]) * fVar9);
  fStack_3c = (param_4[0x20] - param_4[4]) - fVar12 * fVar16;
  local_30 = (param_4[0x1c] - *param_4) - fVar8 * fVar10;
  fVar5 = (float)_UNK_00415c78;
  fVar6 = (float)((ulong)_UNK_00415c78 >> 0x20);
  fVar12 = (float)_DAT_00415c70;
  fVar4 = (float)((ulong)_DAT_00415c70 >> 0x20);
  local_40 = (param_4[0x1f] - param_4[3]) - fVar16 * fVar10;
  local_38 = (param_4[0x21] - param_4[5]) - fVar9 * fVar16;
  uVar7 = 0;
  fVar8 = 0.0;
  if ((0.1 <= SQRT(local_30 + local_30 * (fStack_2c + fStack_2c * local_28 * local_28))) &&
     (0.1 <= SQRT(local_40 + local_40 * (fStack_3c + fStack_3c * local_38 * local_38)))) {
    FUN_0099fbb0(local_50,&local_30,&local_40);
    fVar5 = (float)local_50._8_8_;
    fVar6 = SUB84(local_50._8_8_,4);
    fVar12 = (float)local_50._0_8_;
    fVar4 = SUB84(local_50._0_8_,4);
    fVar8 = fVar12 * fVar12;
    fVar9 = fVar4 * fVar4;
    auVar2._4_4_ = fVar9;
    auVar2._0_4_ = fVar8;
    auVar2._8_4_ = fVar5 * fVar5;
    auVar2._12_4_ = fVar6 * fVar6;
    auVar3._4_4_ = fVar9;
    auVar3._0_4_ = fVar8;
    auVar3._8_4_ = fVar5 * fVar5;
    auVar3._12_4_ = fVar6 * fVar6;
    auVar11 = NEON_ext(auVar2,auVar3,8,1);
    fVar8 = SQRT(fVar8 + fVar9 + auVar11._0_4_ + auVar11._4_4_);
    fVar12 = fVar12 / fVar8;
    fVar4 = fVar4 / fVar8;
    fVar5 = fVar5 / fVar8;
    fVar6 = fVar6 / fVar8;
    fVar8 = ((float)*(undefined8 *)param_4 + (float)*(undefined8 *)(param_4 + 0x1c)) * 0.5;
    fVar9 = ((float)((ulong)*(undefined8 *)param_4 >> 0x20) +
            (float)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20)) * 0.5;
    fVar10 = (param_4[2] + param_4[0x1e]) * 0.5;
    auVar11._4_4_ = fVar4;
    auVar11._0_4_ = fVar12;
    auVar11._8_4_ = fVar5;
    auVar11._12_4_ = fVar6;
    auVar1._4_4_ = fVar4;
    auVar1._0_4_ = fVar12;
    auVar1._8_4_ = fVar5;
    auVar1._12_4_ = fVar6;
    auVar11 = NEON_ext(auVar11,auVar1,8,1);
    fVar17 = fVar9 * fVar12;
    dVar13 = (double)CONCAT44(fVar5 * fVar8,fVar4 * fVar10) -
             (double)CONCAT44(fVar12 * fVar10,auVar11._0_4_ * fVar9);
    fVar15 = fVar17 - fVar8 * fVar4;
    fVar16 = SUB84(dVar13,0);
    fVar14 = (float)((ulong)dVar13 >> 0x20);
    fVar16 = fVar16 + fVar16;
    fVar14 = fVar14 + fVar14;
    fVar15 = fVar15 + fVar15;
    uVar7 = NEON_ext(CONCAT44(fVar14,fVar16),CONCAT44((fVar17 - fVar17) + (fVar17 - fVar17),fVar15),
                     4,1);
    dVar13 = (double)CONCAT44(fVar5 * fVar16,fVar4 * fVar15) -
             (double)CONCAT44(fVar12 * (float)((ulong)uVar7 >> 0x20),auVar11._0_4_ * (float)uVar7);
    uVar7 = CONCAT44(-(fVar9 + fVar14 * fVar6 + (float)((ulong)dVar13 >> 0x20)) +
                     ((float)((ulong)*(undefined8 *)(param_4 + 3) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(param_4 + 0x1f) >> 0x20)) * 0.5,
                     -(fVar8 + fVar16 * fVar6 + SUB84(dVar13,0)) +
                     ((float)*(undefined8 *)(param_4 + 3) + (float)*(undefined8 *)(param_4 + 0x1f))
                     * 0.5);
    fVar8 = (param_4[5] + param_4[0x21]) * 0.5 -
            (fVar10 + fVar6 * fVar15 + (fVar12 * fVar14 - fVar4 * fVar16));
  }
  param_1[1] = CONCAT44(fVar6,fVar5);
  *param_1 = CONCAT44(fVar4,fVar12);
  param_1[2] = uVar7;
  *(float *)(param_1 + 3) = fVar8;
  return;
}


// ==== 00bddccc  FUN_00bddccc  size=1268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bddccc(float param_1,long param_2,long param_3,float *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  undefined8 local_1a8;
  float local_1a0;
  undefined8 local_198;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float local_180;
  float fStack_17c;
  float local_178;
  undefined8 local_170;
  undefined8 local_168;
  float local_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  float fStack_128;
  float *local_120;
  float fStack_118;
  undefined4 uStack_114;
  float *local_110;
  float local_108;
  float local_104;
  undefined1 auStack_f8 [8];
  float **local_f0;
  float *local_e8;
  undefined8 uStack_e0;
  float **local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined4 local_b0;
  long local_a8;
  
  uVar5 = _UNK_00414dd8;
  pfVar4 = _DAT_00414dd0;
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  local_170 = &local_110;
  uStack_e0 = _UNK_00414dd8;
  local_e8 = _DAT_00414dd0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 4;
  local_198 = (float *)param_3;
  local_148 = &local_170;
  local_140 = &local_198;
  local_138 = &local_120;
  local_130 = &local_f0;
  local_f0 = local_170;
  local_d8 = local_170;
  FUN_00bdefa8(&local_148);
  local_198 = (float *)(param_3 + 0xc);
  local_138 = (float **)&local_1a8;
  uStack_e0 = uVar5;
  local_e8 = pfVar4;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 4;
  local_104 = 1.0;
  local_170 = &local_120;
  local_148 = &local_170;
  local_140 = &local_198;
  local_130 = &local_f0;
  local_f0 = &local_120;
  local_d8 = &local_120;
  FUN_00bdefa8(&local_148);
  uStack_114 = 0x3f800000;
  if (*(char *)(param_2 + 0xc) == '\0') {
    fVar6 = SUB84(local_110,0);
    fVar7 = (float)((ulong)local_110 >> 0x20);
    fVar11 = *param_4;
    fVar10 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
    fVar12 = param_4[3];
    fVar9 = (float)*(undefined8 *)(param_4 + 1);
    dVar15 = (double)CONCAT44(fVar10 * fVar6,fVar9 * local_108) -
             (double)CONCAT44(local_108 * fVar11,fVar10 * fVar7);
    fVar17 = fVar11 * fVar7 - fVar9 * fVar6;
    fVar17 = fVar17 + fVar17;
    fVar14 = SUB84(dVar15,0);
    fVar16 = (float)((ulong)dVar15 >> 0x20);
    fVar14 = fVar14 + fVar14;
    fVar16 = fVar16 + fVar16;
    dVar15 = (double)CONCAT44(fVar10 * fVar14,fVar9 * fVar17) -
             (double)CONCAT44(fVar11 * fVar17,fVar10 * fVar16);
    fVar6 = (fVar6 + fVar14 * fVar12 + SUB84(dVar15,0) +
            (float)*(undefined8 *)(param_4 + 4) * local_104) - SUB84(local_120,0);
    fVar7 = (fVar7 + fVar16 * fVar12 + (float)((ulong)dVar15 >> 0x20) +
            (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) * local_104) -
            (float)((ulong)local_120 >> 0x20);
    fStack_118 = (local_104 +
                 param_4[6] * ((fVar11 * fVar16 - fVar9 * fVar14) + fVar12 + fVar17 * local_108)) -
                 fStack_118;
    fVar6 = fVar6 * fVar6;
    fVar7 = fVar7 * fVar7;
    fStack_118 = fStack_118 * fStack_118;
    fVar9 = (local_104 - 1.0) * (local_104 - 1.0);
    auVar8._4_4_ = fVar7;
    auVar8._0_4_ = fVar6;
    auVar8._8_4_ = fStack_118;
    auVar8._12_4_ = fVar9;
    auVar2._4_4_ = fVar7;
    auVar2._0_4_ = fVar6;
    auVar2._8_4_ = fStack_118;
    auVar2._12_4_ = fVar9;
    auVar8 = NEON_ext(auVar8,auVar2,8,1);
    fVar6 = SQRT(fVar6 + fVar7 + auVar8._0_4_ + auVar8._4_4_);
  }
  else {
    fVar6 = *param_4;
    fVar7 = param_4[1];
    fVar9 = param_4[2];
    fVar10 = param_4[3];
    local_140 = (undefined8 *)(param_3 + 0x18);
    fVar14 = fVar7 + fVar7;
    fVar16 = fVar9 + fVar9;
    fStack_184 = (fVar6 + fVar6) * fVar10;
    fVar12 = fVar6 * (fVar6 + fVar6);
    local_e8 = (float *)&uStack_e0;
    fStack_18c = fVar6 * fVar14 - fVar16 * fVar10;
    local_180 = fVar6 * fVar16 + fVar14 * fVar10;
    fVar11 = fVar6 * fVar14 + fVar16 * fVar10;
    fStack_17c = fVar7 * fVar16 - fStack_184;
    local_190 = fVar6 * fVar16 - fVar14 * fVar10;
    fStack_184 = fVar7 * fVar16 + fStack_184;
    fVar6 = 1.0 - (fVar7 * fVar14 + fVar9 * fVar16);
    local_188 = 1.0 - (fVar12 + fVar9 * fVar16);
    local_178 = 1.0 - (fVar12 + fVar7 * fVar14);
    local_168 = (undefined8 *)CONCAT44(fStack_18c,local_190);
    local_170 = (float **)CONCAT44(fVar11,fVar6);
    local_198 = (float *)CONCAT44(fVar11,fVar6);
    local_160 = local_188;
    fStack_15c = fStack_184;
    local_158 = local_180;
    fStack_154 = fStack_17c;
    local_150 = local_178;
    local_148 = &local_170;
    local_138 = (float **)&local_198;
    FUN_00a8f168(local_e8,&local_148,&local_1a8);
    local_b8 = param_3 + 0x3c;
    local_b0 = 0x40000000;
    fVar12 = (*local_e8 + *(float *)(param_3 + 0x3c)) * 0.5;
    fVar20 = (local_e8[3] + *(float *)(param_3 + 0x40)) * 0.5;
    local_148 = (undefined8 *)CONCAT44(fVar20,fVar12);
    fVar21 = (local_e8[6] + *(float *)(param_3 + 0x44)) * 0.5;
    fVar19 = (local_e8[1] + *(float *)(param_3 + 0x48)) * 0.5;
    fVar22 = (local_e8[4] + *(float *)(param_3 + 0x4c)) * 0.5;
    local_140 = (undefined8 *)CONCAT44(fVar19,fVar21);
    fVar16 = (local_e8[7] + *(float *)(param_3 + 0x50)) * 0.5;
    local_138 = (float **)CONCAT44(fVar16,fVar22);
    fVar14 = (local_e8[2] + *(float *)(param_3 + 0x54)) * 0.5;
    fVar17 = (local_e8[5] + *(float *)(param_3 + 0x58)) * 0.5;
    fVar18 = (local_e8[8] + *(float *)(param_3 + 0x5c)) * 0.5;
    local_130 = (float ***)CONCAT44(fVar17,fVar14);
    fStack_128 = fVar18;
    dVar15 = pow((double)*(float *)(param_3 + 0x60),0.25);
    dVar3 = pow((double)*(float *)(param_3 + 100),0.25);
    fVar11 = *param_4;
    fVar10 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
    fVar7 = (float)((ulong)local_110 >> 0x20);
    fVar6 = SUB84(local_110,0);
    fVar9 = (float)*(undefined8 *)(param_4 + 1);
    fVar14 = fVar14 + (fVar16 * fVar20 - fVar22 * fVar21) *
                      (fVar12 * (fVar22 * fVar18 - fVar17 * fVar16) -
                      fVar19 * (fVar18 * fVar20 - fVar17 * fVar21));
    fVar17 = fVar11 * fVar7 - fVar9 * fVar6;
    dVar13 = (double)CONCAT44(fVar10 * fVar6,fVar9 * local_108) -
             (double)CONCAT44(local_108 * fVar11,fVar10 * fVar7);
    fVar17 = fVar17 + fVar17;
    fVar12 = SUB84(dVar13,0);
    fVar16 = (float)((ulong)dVar13 >> 0x20);
    fVar12 = fVar12 + fVar12;
    fVar16 = fVar16 + fVar16;
    dVar23 = (double)CONCAT44(fVar10 * fVar12,fVar9 * fVar17) -
             (double)CONCAT44(fVar11 * fVar17,fVar10 * fVar16);
    fVar10 = param_4[3];
    dVar13 = INFINITY;
    if (fVar14 != -INFINITY) {
      dVar13 = ABS(SQRT((double)fVar14));
    }
    local_198 = &local_190;
    local_f0 = &local_e8;
    local_1a0 = (local_104 +
                param_4[6] * ((fVar11 * fVar16 - fVar9 * fVar12) + fVar10 + fVar17 * local_108)) -
                fStack_118;
    local_1a8 = (float *)CONCAT44((fVar7 + fVar16 * fVar10 + (float)((ulong)dVar23 >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) * local_104)
                                  - (float)((ulong)local_120 >> 0x20),
                                  (fVar6 + fVar12 * fVar10 + SUB84(dVar23,0) +
                                  (float)*(undefined8 *)(param_4 + 4) * local_104) -
                                  SUB84(local_120,0));
    local_170 = (float **)&local_1a8;
    local_168 = &local_148;
    FUN_00bdf140(local_f0,&local_170,auStack_f8);
    local_190 = *(float *)local_f0 +
                (float)local_1a8 *
                (*(float *)((long)local_f0 + 4) +
                local_1a8._4_4_ * *(float *)(local_f0 + 1) * local_1a0);
    local_d8 = (float **)&local_1a8;
    dVar23 = exp((double)*local_198 * -0.125);
    fVar6 = (float)(1.0 - (double)(float)((dVar15 * dVar3) / dVar13) * dVar23);
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar6 < param_1);
}


// ==== 00bde1c0  FUN_00bde1c0  size=780

void FUN_00bde1c0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                 char *param_6)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  ulong uVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  float local_188;
  float fStack_184;
  float local_180;
  undefined8 local_178;
  undefined4 local_170;
  float local_168;
  float local_164;
  float fStack_160;
  float local_15c;
  ulong local_158;
  float local_150;
  ulong local_14c;
  float local_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  undefined8 local_118;
  float local_110;
  undefined8 local_10c;
  float local_104;
  undefined8 local_100;
  undefined4 local_ec;
  undefined3 uStack_e8;
  undefined4 local_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  float local_50;
  undefined1 auStack_48 [8];
  float fVar16;
  
  iVar1 = 0;
  if (param_5 == 0) {
    uVar5 = 0;
    fVar6 = 0.0;
    fVar10 = 0.0;
    uVar14 = 0;
  }
  else {
    puVar2 = (undefined8 *)(param_4 + 8);
    uVar5 = 0;
    fVar6 = 0.0;
    fVar10 = 0.0;
    uVar14 = 0;
    pcVar3 = param_6;
    lVar4 = param_5;
    do {
      if (*pcVar3 != '\0') {
        iVar1 = iVar1 + 1;
        fVar10 = *(float *)(puVar2 + -1) + fVar10;
        fVar6 = *(float *)((long)puVar2 + -4) + fVar6;
        uVar5 = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)uVar5 >> 0x20),
                         (float)*puVar2 + (float)uVar5);
        uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) + (float)((ulong)puVar2[1] >> 0x20),
                          (float)uVar14 + (float)puVar2[1]);
      }
      lVar4 = lVar4 + -1;
      pcVar3 = pcVar3 + 1;
      puVar2 = puVar2 + 0xe;
    } while (lVar4 != 0);
  }
  fVar17 = (float)iVar1;
  fVar6 = fVar6 / fVar17;
  uVar7 = 0;
  uVar9 = 0;
  fVar10 = fVar10 / fVar17;
  fVar23 = (float)uVar5 / fVar17;
  fVar24 = (float)((ulong)uVar5 >> 0x20) / fVar17;
  fVar22 = (float)uVar14 / fVar17;
  fVar17 = (float)((ulong)uVar14 >> 0x20) / fVar17;
  local_50 = 0.0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (param_5 != 0) {
    puVar2 = (undefined8 *)(param_4 + 8);
    fVar16 = 0.0;
    uVar5 = 0;
    uVar14 = 0;
    do {
      if (*param_6 != '\0') {
        fVar11 = (float)puVar2[1] - fVar22;
        fVar12 = (float)((ulong)puVar2[1] >> 0x20) - fVar17;
        fVar13 = *(float *)(puVar2 + -1) - fVar10;
        fVar19 = (float)*puVar2 - fVar23;
        fVar20 = (float)((ulong)*puVar2 >> 0x20) - fVar24;
        fVar18 = *(float *)((long)puVar2 + -4) - fVar6;
        uVar21 = NEON_ext(CONCAT44(fVar20,fVar19),CONCAT44(fVar12,fVar11),4,1);
        local_50 = fVar19 * fVar12 + fVar16;
        uVar7 = CONCAT44((float)((ulong)uVar7 >> 0x20) + fVar12 * fVar18,
                         (float)uVar7 + fVar11 * fVar18);
        uVar9 = CONCAT44((float)((ulong)uVar9 >> 0x20) + (float)((ulong)uVar21 >> 0x20) * fVar19,
                         (float)uVar9 + (float)uVar21 * fVar19);
        uVar5 = CONCAT44((float)((ulong)uVar5 >> 0x20) + fVar11 * fVar13,
                         (float)uVar5 + fVar13 * fVar20);
        uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) + fVar18 * fVar20,
                          (float)uVar14 + fVar12 * fVar13);
        local_70 = uVar5;
        uStack_68 = uVar14;
        uStack_60 = uVar7;
        uStack_58 = uVar9;
        fVar16 = local_50;
      }
      param_5 = param_5 + -1;
      param_6 = param_6 + 1;
      puVar2 = puVar2 + 0xe;
    } while (param_5 != 0);
  }
  local_e4 = 0;
  local_ec = 0;
  uStack_e8 = 0;
  local_d8 = 0xffffffffffffffff;
  uStack_d0 = 0xffffffffffffffff;
  local_c8 = 0;
  FUN_007914fc(&local_140,&local_70,0x14);
  uVar14 = NEON_rev64(local_100,4);
  fVar18 = (float)((ulong)uVar14 >> 0x20);
  uVar7 = NEON_rev64(local_10c,4);
  uVar5 = NEON_rev64(local_118,4);
  fVar19 = (float)((ulong)uVar7 >> 0x20);
  fVar11 = (float)((ulong)uVar5 >> 0x20);
  fVar13 = (float)uVar14 * fStack_124 + (float)uVar7 * local_130 + (float)uVar5 * fStack_13c;
  fVar16 = fVar18 * fStack_124 + fVar19 * local_130 + fVar11 * fStack_13c;
  uVar15 = CONCAT44(fVar16,fVar13);
  local_164 = (float)local_100 * local_128 + (float)local_10c * fStack_134 +
              (float)local_118 * local_140;
  fStack_160 = (float)((ulong)local_100 >> 0x20) * local_128 +
               (float)((ulong)local_10c >> 0x20) * fStack_134 +
               (float)((ulong)local_118 >> 0x20) * local_140;
  local_15c = fStack_13c + fStack_11c * (local_130 + local_110 * fStack_124 * local_104);
  fVar12 = (float)uVar14 * local_120 + (float)uVar7 * fStack_12c + (float)uVar5 * local_138;
  fVar11 = fVar18 * local_120 + fVar19 * fStack_12c + fVar11 * local_138;
  uVar8 = CONCAT44(fVar11,fVar12);
  local_158 = NEON_rev64(uVar15,4);
  local_150 = local_138 + fStack_11c * (fStack_12c + local_110 * local_120 * local_104);
  local_168 = local_140 + fStack_11c * (fStack_134 + local_110 * local_128 * local_104);
  local_14c = NEON_rev64(uVar8,4);
  if (fStack_160 * (fVar11 * local_15c - fVar16 * local_150) +
      (local_168 * ((float)local_158 * fVar12 - (float)(local_158 >> 0x20) * fVar11) -
      local_164 * (fVar12 * local_15c - fVar13 * local_150)) < 0.0) {
    local_190 = &fStack_11c;
    local_178 = NEON_fmov(0x3f800000,4);
    local_198 = &local_178;
    local_170 = 0xbf800000;
    local_1a0 = &local_140;
    FUN_00bdf2a4(&local_168,&local_1a0,auStack_48);
    uVar15 = local_158 >> 0x20;
    uVar8 = local_14c >> 0x20;
    fVar11 = (float)local_14c;
    fVar16 = (float)local_158;
  }
  fStack_184 = (float)uVar15;
  local_198 = (undefined8 *)CONCAT44(local_164,local_150);
  local_190 = (float *)CONCAT44(fVar11,fVar16);
  local_180 = (float)uVar8;
  local_1a0 = (float *)CONCAT44(local_15c,local_168);
  fVar12 = local_168 + fVar10 * (local_164 + fVar6 * fStack_160 * fVar23);
  fVar16 = local_15c * (fVar6 + fVar16 * fStack_184 * fVar23);
  fVar6 = local_150 * (fVar6 + fVar11 * local_180 * fVar23);
  local_188 = fStack_160;
  FUN_0088bdfc(param_1,&local_1a0);
  *(float *)(param_1 + 0x10) = fVar24 - fVar12;
  *(float *)(param_1 + 0x14) = fVar22 - (fVar10 + fVar16);
  *(float *)(param_1 + 0x18) = fVar17 - (fVar10 + fVar6);
  return;
}


// ==== 00bde4cc  FUN_00bde4cc  size=1228

/* WARNING: Type propagation algorithm not settling */

int FUN_00bde4cc(long *param_1,float *param_2,uint param_3,long *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *******ppppppplVar7;
  bool bVar8;
  long ******pppppplVar9;
  long *****ppppplVar10;
  ulong uVar11;
  long *******ppppppplVar12;
  long *******ppppppplVar13;
  int iVar14;
  float fVar15;
  long ******pppppplVar16;
  undefined8 *puVar18;
  int iVar19;
  long ******pppppplVar20;
  long *******ppppppplVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  int local_7c;
  long *******local_78;
  long *******local_70;
  long local_68;
  long ******pppppplVar17;
  
  lVar6 = param_4[1];
  local_70 = (long *******)0x0;
  local_68 = 0;
  local_7c = 0;
  local_78 = (long *******)&local_70;
  if ((int)lVar6 < 1) {
    iVar19 = 0;
  }
  else {
    iVar19 = 0;
    do {
      uVar11 = (ulong)local_7c;
      if ((*(ulong *)(*param_4 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0) {
        if ((param_3 & 1) == 0) {
          puVar1 = (uint *)(*param_1 + uVar11 * 0x70 + 0x6c);
          ppppppplVar12 = (long *******)&local_70;
          ppppppplVar13 = (long *******)&local_70;
          if (local_70 == (long *******)0x0) {
LAB_00bde694:
            pppppplVar20 = *ppppppplVar13;
            if (pppppplVar20 != (long ******)0x0) goto LAB_00bde69c;
LAB_00bde708:
            pppppplVar20 = (long ******)FUN_0068b3fc(0x40);
            uVar2 = *puVar1;
            pppppplVar20[6] = (long *****)0x0;
            pppppplVar20[7] = (long *****)0x0;
            pppppplVar20[5] = (long *****)0x0;
            *pppppplVar20 = (long *****)0x0;
            pppppplVar20[1] = (long *****)0x0;
            pppppplVar20[2] = (long *****)ppppppplVar12;
            *(uint *)(pppppplVar20 + 4) = uVar2 & 0x7fffffff;
            *ppppppplVar13 = pppppplVar20;
            pppppplVar9 = pppppplVar20;
            if ((long *******)*local_78 != (long *******)0x0) {
              pppppplVar9 = *ppppppplVar13;
              local_78 = (long *******)*local_78;
            }
            FUN_0068b434(local_70,pppppplVar9);
            local_68 = local_68 + 1;
            ppppplVar10 = pppppplVar20[6];
            if (ppppplVar10 != pppppplVar20[7]) goto LAB_00bde524;
LAB_00bde7a4:
            FUN_006c160c(pppppplVar20 + 5,&local_7c);
          }
          else {
            uVar5 = *puVar1;
            uVar2 = uVar5 & 0x1fffff;
            uVar5 = uVar5 >> 0x15 & 0x3ff;
            ppppppplVar7 = local_70;
            do {
              while( true ) {
                ppppppplVar12 = ppppppplVar7;
                uVar3 = *(uint *)(ppppppplVar12 + 4) & 0x1fffff;
                if (uVar2 != uVar3) break;
                uVar3 = *(uint *)(ppppppplVar12 + 4) >> 0x15 & 0x3ff;
                if (uVar5 < uVar3) goto LAB_00bde63c;
                if (uVar5 <= uVar3) goto LAB_00bde694;
LAB_00bde658:
                ppppppplVar13 = ppppppplVar12 + 1;
                ppppppplVar7 = (long *******)*ppppppplVar13;
                if ((long *******)*ppppppplVar13 == (long *******)0x0) goto LAB_00bde694;
              }
              if (uVar3 <= uVar2) {
                if (uVar3 < uVar2) goto LAB_00bde658;
                goto LAB_00bde694;
              }
LAB_00bde63c:
              ppppppplVar7 = (long *******)*ppppppplVar12;
              ppppppplVar13 = ppppppplVar12;
            } while ((long *******)*ppppppplVar12 != (long *******)0x0);
            pppppplVar20 = *ppppppplVar12;
            if (pppppplVar20 == (long ******)0x0) goto LAB_00bde708;
LAB_00bde69c:
            ppppplVar10 = pppppplVar20[6];
            if (ppppplVar10 == pppppplVar20[7]) goto LAB_00bde7a4;
LAB_00bde524:
            *(int *)ppppplVar10 = local_7c;
            pppppplVar20[6] = (long *****)((long)ppppplVar10 + 4);
          }
        }
        else {
          puVar1 = (uint *)(*param_1 + uVar11 * 0x70 + 0x68);
          ppppppplVar12 = (long *******)&local_70;
          ppppppplVar13 = (long *******)&local_70;
          if (local_70 == (long *******)0x0) {
LAB_00bde674:
            ppppppplVar21 = ppppppplVar12;
            pppppplVar20 = *ppppppplVar21;
            if (pppppplVar20 != (long ******)0x0) goto LAB_00bde67c;
LAB_00bde6b8:
                    /* try { // try from 00bde6b8 to 00bde7af has its CatchHandler @ 00bde998 */
            pppppplVar20 = (long ******)FUN_0068b3fc(0x40);
            uVar2 = *puVar1;
            pppppplVar20[6] = (long *****)0x0;
            pppppplVar20[7] = (long *****)0x0;
            pppppplVar20[5] = (long *****)0x0;
            *pppppplVar20 = (long *****)0x0;
            pppppplVar20[1] = (long *****)0x0;
            pppppplVar20[2] = (long *****)ppppppplVar13;
            *(uint *)(pppppplVar20 + 4) = uVar2 & 0x7fffffff;
            *ppppppplVar21 = pppppplVar20;
            pppppplVar9 = pppppplVar20;
            if ((long *******)*local_78 != (long *******)0x0) {
              pppppplVar9 = *ppppppplVar21;
              local_78 = (long *******)*local_78;
            }
            FUN_0068b434(local_70,pppppplVar9);
            local_68 = local_68 + 1;
            ppppplVar10 = pppppplVar20[6];
            if (ppppplVar10 != pppppplVar20[7]) goto LAB_00bde524;
          }
          else {
            uVar5 = *puVar1;
            uVar2 = uVar5 & 0x1fffff;
            uVar5 = uVar5 >> 0x15 & 0x3ff;
            ppppppplVar7 = local_70;
            do {
              while( true ) {
                ppppppplVar21 = ppppppplVar7;
                uVar3 = *(uint *)(ppppppplVar21 + 4) & 0x1fffff;
                ppppppplVar13 = ppppppplVar21;
                if (uVar2 != uVar3) break;
                uVar3 = *(uint *)(ppppppplVar21 + 4) >> 0x15 & 0x3ff;
                if (uVar5 < uVar3) goto LAB_00bde5bc;
                if (uVar5 <= uVar3) goto LAB_00bde674;
LAB_00bde5d8:
                ppppppplVar12 = ppppppplVar21 + 1;
                ppppppplVar7 = (long *******)*ppppppplVar12;
                if ((long *******)*ppppppplVar12 == (long *******)0x0) goto LAB_00bde674;
              }
              if (uVar3 <= uVar2) {
                if (uVar3 < uVar2) goto LAB_00bde5d8;
                goto LAB_00bde674;
              }
LAB_00bde5bc:
              ppppppplVar12 = ppppppplVar21;
              ppppppplVar7 = (long *******)*ppppppplVar21;
            } while ((long *******)*ppppppplVar21 != (long *******)0x0);
            pppppplVar20 = *ppppppplVar21;
            if (pppppplVar20 == (long ******)0x0) goto LAB_00bde6b8;
LAB_00bde67c:
            ppppplVar10 = pppppplVar20[6];
            if (ppppplVar10 != pppppplVar20[7]) goto LAB_00bde524;
          }
          FUN_006c160c(pppppplVar20 + 5,&local_7c);
        }
        iVar19 = iVar19 + 1;
      }
      local_7c = local_7c + 1;
      ppppppplVar12 = local_78;
    } while (local_7c < (int)lVar6);
    while ((long ********)ppppppplVar12 != &local_70) {
      pppppplVar20 = ppppppplVar12[5];
      pppppplVar9 = ppppppplVar12[6];
      if (((long)pppppplVar9 - (long)pppppplVar20 != 4) && (pppppplVar20 != pppppplVar9)) {
        fVar23 = *param_2;
        fVar24 = param_2[3];
        fVar22 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
        fVar15 = 3.4028235e+38;
        pppppplVar16 = pppppplVar20;
        iVar14 = -1;
        do {
          pppppplVar17 = (long ******)((long)pppppplVar16 + 4);
          puVar18 = (undefined8 *)(*param_1 + (long)*(int *)pppppplVar16 * 0x70);
          fVar25 = *(float *)((long)puVar18 + 0x14);
          fVar28 = (float)((ulong)*(undefined8 *)((long)puVar18 + 0xc) >> 0x20);
          fVar26 = (float)*(undefined8 *)(param_2 + 1);
          fVar27 = (float)*(undefined8 *)((long)puVar18 + 0xc);
          fVar32 = fVar23 * fVar28 - fVar26 * fVar27;
          dVar30 = (double)CONCAT44(fVar22 * fVar27,fVar26 * fVar25) -
                   (double)CONCAT44(fVar25 * fVar23,fVar22 * fVar28);
          fVar32 = fVar32 + fVar32;
          fVar29 = SUB84(dVar30,0);
          fVar31 = (float)((ulong)dVar30 >> 0x20);
          fVar29 = fVar29 + fVar29;
          fVar31 = fVar31 + fVar31;
          dVar30 = (double)CONCAT44(fVar22 * fVar29,fVar26 * fVar32) -
                   (double)CONCAT44(fVar23 * fVar32,fVar22 * fVar31);
          fVar27 = (float)*puVar18 -
                   ((float)*(undefined8 *)(param_2 + 4) + fVar27 + fVar24 * fVar29 + SUB84(dVar30,0)
                   );
          fVar28 = (float)((ulong)*puVar18 >> 0x20) -
                   ((float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20) +
                   fVar28 + fVar24 * fVar31 + (float)((ulong)dVar30 >> 0x20));
          fVar26 = *(float *)(puVar18 + 1) -
                   (param_2[6] + (fVar23 * fVar31 - fVar26 * fVar29) + fVar24 + fVar32 * fVar25);
          fVar26 = SQRT(fVar27 * fVar27 + fVar26 + fVar26 * fVar28 * fVar28);
          iVar4 = *(int *)pppppplVar16;
          if (fVar15 <= fVar26) {
            iVar4 = iVar14;
            fVar26 = fVar15;
          }
          fVar15 = fVar26;
          pppppplVar16 = pppppplVar17;
          iVar14 = iVar4;
        } while (pppppplVar9 != pppppplVar17);
        for (; pppppplVar20 != pppppplVar9; pppppplVar20 = (long ******)((long)pppppplVar20 + 4)) {
          iVar14 = *(int *)pppppplVar20;
          if (iVar14 != iVar4) {
            uVar11 = (ulong)(long)iVar14 >> 3 & 0x1ffffffffffffff8;
            iVar19 = iVar19 + -1;
            *(ulong *)(*param_4 + uVar11) =
                 *(ulong *)(*param_4 + uVar11) &
                 (1L << ((long)iVar14 & 0x3fU) ^ 0xffffffffffffffffU);
          }
        }
      }
      ppppppplVar13 = (long *******)ppppppplVar12[1];
      if ((long *******)ppppppplVar12[1] == (long *******)0x0) {
        ppppppplVar13 = ppppppplVar12 + 2;
        bVar8 = (long *******)**ppppppplVar13 != ppppppplVar12;
        ppppppplVar12 = (long *******)*ppppppplVar13;
        if (bVar8) {
          do {
            pppppplVar20 = *ppppppplVar13;
            ppppppplVar13 = (long *******)(pppppplVar20 + 2);
            ppppppplVar12 = (long *******)*ppppppplVar13;
          } while (*ppppppplVar12 != pppppplVar20);
        }
      }
      else {
        do {
          ppppppplVar12 = ppppppplVar13;
          ppppppplVar13 = (long *******)*ppppppplVar12;
        } while ((long *******)*ppppppplVar12 != (long *******)0x0);
      }
    }
  }
  FUN_006c3928(&local_78,local_70);
  return iVar19;
}


// ==== 00bde9b0  FUN_00bde9b0  size=1372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00bde9b0(float param_1,long param_2,long *param_3,int param_4,int param_5,
                 undefined8 *param_6,uint param_7,undefined1 (*param_8) [12],undefined4 param_9)

{
  long lVar1;
  size_t __n;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  char *__s;
  void *__s_00;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int unaff_w22;
  long lVar13;
  ulong unaff_x27;
  ulong __n_00;
  char *pcVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  void *local_d0;
  void *local_c8;
  void *local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined1 local_ac;
  float local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 uStack_98;
  char *local_90;
  double dStack_88;
  float local_80;
  float fStack_7c;
  float local_78;
  int iStack_74;
  
  if (param_1 <= 0.0) {
    dStack_88 = (double)param_1;
    local_90 = "threshold";
    local_80 = 5.486731e-39;
    fStack_7c = 0.0;
    local_78 = 0.0;
    iStack_74 = 0;
    FUN_00afea3c("threshold > 0",&local_90,&DAT_0040e0d9,0);
    local_78 = (float)unaff_w22;
LAB_00bdeea4:
    dStack_88 = (double)(long)(int)unaff_x27;
    local_90 = "numCorr";
    local_80 = 5.109276e-39;
    fStack_7c = 0.0;
    iStack_74 = (int)local_78 >> 0x1f;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("numCorr >= minNumInliers",&local_90,&DAT_0040e0d9,0);
  }
  lVar1 = *param_3;
  lVar13 = param_3[1] - lVar1;
  unaff_x27 = (lVar13 >> 4) * 0x6db6db6db6db6db7;
  local_78 = (float)param_4;
  if ((int)unaff_x27 < param_4) goto LAB_00bdeea4;
  __n_00 = (ulong)(int)unaff_x27;
  local_80 = 0.0;
  fStack_7c = 0.0;
  local_78 = 0.0;
  dStack_88 = (double)_UNK_00415c78;
  local_90 = _DAT_00415c70;
  __s = (char *)thunk_FUN_0068b3fc(__n_00);
  memset(__s,0,__n_00);
  uStack_98 = 0x3f7d70a4;
  local_ac = *(undefined1 *)(param_2 + 0x14);
  fStack_b4 = *(float *)(param_2 + 0xc);
  local_b0 = *(float *)(param_2 + 0x10);
  local_b8 = *(float *)(param_2 + 8);
  fVar19 = SQRT(local_b8 + local_b8 * (fStack_b4 + fStack_b4 * local_b0 * local_b0));
  local_a8 = param_1;
  local_a4 = param_9;
  local_a0 = param_5;
  local_9c = param_4;
  if ((double)fVar19 <= DAT_004188c0) {
                    /* try { // try from 00bdeee8 to 00bdef03 has its CatchHandler @ 00bdef1c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Are you in space?",0x11);
  }
  lVar11 = unaff_x27 << 0x20;
  local_b8 = local_b8 / fVar19;
  fStack_b4 = fStack_b4 / fVar19;
  local_b0 = local_b0 / fVar19;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  if (lVar11 == 0) {
    __s_00 = (void *)0x0;
  }
  else {
    if (lVar11 < 0) {
                    /* try { // try from 00bdef04 to 00bdef0b has its CatchHandler @ 00bdef24 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_d0);
    }
    __n = (unaff_x27 & 0xffffffff) * 4;
                    /* try { // try from 00bdeac4 to 00bdeacb has its CatchHandler @ 00bdef24 */
    __s_00 = (void *)FUN_0068b3fc(__n);
    local_c0 = (void *)((long)__s_00 + __n_00 * 4);
    local_d0 = __s_00;
    memset(__s_00,0,__n);
    local_c8 = (void *)(__n + (long)__s_00);
  }
  if ((lVar13 == -0x70) ||
     ((((lVar1 == 0 && (lVar13 != 0)) || (lVar13 = (long)local_c8 - (long)__s_00, lVar13 == -4)) ||
      ((__s_00 == (void *)0x0 && (lVar13 != 0)))))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00bdeb2c to 00bdeb7b has its CatchHandler @ 00bdef3c */
  auVar25 = FUN_00bdf460(&local_b8,unaff_x27,lVar1,lVar13 >> 2,__s_00,&local_a8,&local_90);
  if (param_8 != (undefined1 (*) [12])0x0) {
    *param_8 = auVar25;
  }
  lVar1 = param_2 + 0x18;
  *(undefined8 *)(param_2 + 0x20) = 0;
  FUN_007a3b40(lVar1,__n_00);
  if (lVar11 != 0) {
    pcVar14 = __s;
    if (__n_00 < 2) {
      __n_00 = 1;
    }
    do {
      while( true ) {
        uVar9 = *(ulong *)(param_2 + 0x20);
        if (uVar9 == *(long *)(param_2 + 0x28) * 0x40) {
          if ((long)(uVar9 + 1) < 0) {
                    /* try { // try from 00bdeee0 to 00bdeee7 has its CatchHandler @ 00bdef44 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(lVar1);
          }
          if (uVar9 < 0x3fffffffffffffff) {
            uVar10 = *(long *)(param_2 + 0x28) << 7;
            uVar9 = uVar9 + 0x40 & 0xffffffffffffffc0;
            if (uVar9 <= uVar10) {
              uVar9 = uVar10;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
                    /* try { // try from 00bdebac to 00bdebb3 has its CatchHandler @ 00bdef40 */
          FUN_007a3b40(lVar1,uVar9);
          uVar9 = *(ulong *)(param_2 + 0x20);
        }
        *(ulong *)(param_2 + 0x20) = uVar9 + 1;
        lVar13 = *(long *)(param_2 + 0x18);
        uVar10 = uVar9 >> 6;
        uVar9 = 1L << (uVar9 & 0x3f);
        if (*pcVar14 == '\0') break;
        __n_00 = __n_00 - 1;
        *(ulong *)(lVar13 + uVar10 * 8) = *(ulong *)(lVar13 + uVar10 * 8) | uVar9;
        pcVar14 = pcVar14 + 1;
        if (__n_00 == 0) goto LAB_00bdec2c;
      }
      __n_00 = __n_00 - 1;
      *(ulong *)(lVar13 + uVar10 * 8) =
           *(ulong *)(lVar13 + uVar10 * 8) & (uVar9 ^ 0xffffffffffffffff);
      pcVar14 = pcVar14 + 1;
    } while (__n_00 != 0);
  }
LAB_00bdec2c:
  puVar6 = PTR_PTR_0199d910;
  if (2 < (*(uint *)(PTR_PTR_0199d910 + 0x10) & 0xf)) {
                    /* try { // try from 00bdec54 to 00bdec6f has its CatchHandler @ 00bdef14 */
    FUN_00bdfb3c(PTR_PTR_0199d910,3,"Map Alignment RANSAC results: {}, {} inliers, {} iterations",
                 0x3b,(auVar25 & (undefined1  [12])0xff) != (undefined1  [12])0x0,
                 auVar25._0_8_ >> 0x20,(long)auVar25._8_4_);
  }
  fVar19 = -SUB84(local_90,0);
  fVar15 = -(float)((ulong)local_90 >> 0x20);
  fVar18 = -dStack_88._0_4_;
  fVar16 = *(float *)((ulong)&local_90 | 0xc);
  fVar21 = fVar19 * fVar19;
  fVar22 = fVar15 * fVar15;
  auVar4._4_4_ = fVar22;
  auVar4._0_4_ = fVar21;
  auVar4._8_4_ = fVar18 * fVar18;
  auVar4._12_4_ = fVar16 * fVar16;
  auVar5._4_4_ = fVar22;
  auVar5._0_4_ = fVar21;
  auVar5._8_4_ = fVar18 * fVar18;
  auVar5._12_4_ = fVar16 * fVar16;
  auVar23 = NEON_ext(auVar4,auVar5,8,1);
  fVar21 = SQRT(fVar21 + fVar22 + auVar23._0_4_ + auVar23._4_4_);
  fVar19 = fVar19 / fVar21;
  fVar15 = fVar15 / fVar21;
  fVar18 = fVar18 / fVar21;
  fVar16 = fVar16 / fVar21;
  auVar23._4_4_ = fVar15;
  auVar23._0_4_ = fVar19;
  auVar23._8_4_ = fVar18;
  auVar23._12_4_ = fVar16;
  auVar24._4_4_ = fVar15;
  auVar24._0_4_ = fVar19;
  auVar24._8_4_ = fVar18;
  auVar24._12_4_ = fVar16;
  auVar23 = NEON_ext(auVar23,auVar24,8,1);
  auVar2._4_4_ = fVar15;
  auVar2._0_4_ = fVar19;
  auVar2._8_4_ = fVar18;
  auVar2._12_4_ = fVar16;
  auVar3._4_4_ = fVar15;
  auVar3._0_4_ = fVar19;
  auVar3._8_4_ = fVar18;
  auVar3._12_4_ = fVar16;
  auVar24 = NEON_ext(auVar2,auVar3,4,1);
  fVar20 = local_80 * fVar15 - fStack_7c * fVar19;
  fVar20 = fVar20 + fVar20;
  dVar17 = (double)CONCAT44(local_78 * fVar19,fStack_7c * auVar23._0_4_) -
           (double)CONCAT44(local_80 * auVar24._4_4_,local_78 * auVar24._0_4_);
  fVar21 = SUB84(dVar17,0);
  fVar22 = (float)((ulong)dVar17 >> 0x20);
  fVar21 = fVar21 + fVar21;
  fVar22 = fVar22 + fVar22;
  bVar7 = local_a0 == auVar25._8_4_;
  param_6[1] = CONCAT44(fVar16,fVar18);
  *param_6 = CONCAT44(fVar15,fVar19);
  iVar12 = auVar25._4_4_;
  dVar17 = (double)CONCAT44(auVar24._4_4_ * fVar21,auVar24._0_4_ * fVar20) -
           (double)CONCAT44(fVar19 * fVar20,auVar23._0_4_ * fVar22);
  param_6[2] = CONCAT44(-fStack_7c + fVar22 * fVar16 + (float)((ulong)dVar17 >> 0x20),
                        -local_80 + fVar21 * fVar16 + SUB84(dVar17,0));
  *(float *)(param_6 + 3) = (fVar19 * fVar22 - fVar15 * fVar21) + (fVar20 * fVar16 - local_78);
  if ((param_7 & 1) == 0) {
    iVar8 = 0;
  }
  else {
                    /* try { // try from 00bded58 to 00bded7f has its CatchHandler @ 00bdef18 */
    FUN_00bde4cc(param_3,param_6,1,lVar1);
    iVar8 = FUN_00bde4cc(param_3,param_6,0,lVar1);
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00bded98 to 00bdedb3 has its CatchHandler @ 00bdef10 */
      FUN_006e48d0(PTR_PTR_0199d910,3,"Number of inliers after duplication removal: {}",0x2f,
                   (long)iVar8);
    }
  }
  if ((auVar25 & (undefined1  [12])0xff) != (undefined1  [12])0x0 || param_4 <= iVar12 && bVar7) {
    bVar7 = param_4 <= iVar12;
    if ((iVar12 < param_4) || ((param_7 & 1) == 0)) goto joined_r0x00bdee18;
    if (param_4 <= iVar8) {
      bVar7 = true;
      goto joined_r0x00bdee18;
    }
    if ((puVar6[0x10] & 0xe) != 0) {
                    /* try { // try from 00bdedfc to 00bdee0f has its CatchHandler @ 00bdef0c */
      thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "number of inliers is insufficient after removing duplicates",0x3b);
    }
  }
  bVar7 = false;
joined_r0x00bdee18:
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  free(__s);
  return bVar7;
}


// ==== 00bdefa8  FUN_00bdefa8  size=408

void FUN_00bdefa8(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[6];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar3 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar5 + lVar3) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar3);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar6 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            uVar13 = *(undefined8 *)(*(long *)param_1[1] + lVar6);
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            puVar1[1] = ((undefined8 *)(*(long *)param_1[1] + lVar6))[1];
            *puVar1 = uVar13;
            lVar6 = lVar6 + 0x10;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          *(undefined4 *)(*(long *)*param_1 + lVar5 + lVar3 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar3 * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar5 = lVar5 + 0x10;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(undefined4 *)(*(long *)param_1[1] + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x10;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 00bdf140  FUN_00bdf140  size=356

void FUN_00bdf140(float *param_1,long *param_2)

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
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar3 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar4 = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar5 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar6 = 1.0 / (fVar3 + *pfVar2 * (pfVar2[1] + fVar4 * fVar5 * pfVar2[2]));
  fVar7 = pfVar2[7];
  fVar8 = pfVar2[8];
  fVar9 = pfVar2[2];
  fVar11 = pfVar2[6];
  fVar14 = *pfVar2;
  fVar12 = *pfVar2;
  fVar10 = pfVar2[1];
  fVar15 = pfVar2[6];
  fVar18 = pfVar2[5];
  fVar13 = *pfVar2;
  fVar16 = pfVar2[2];
  fVar20 = pfVar2[3];
  fVar19 = pfVar2[3];
  fVar17 = pfVar2[4];
  fVar21 = *pfVar2;
  fVar22 = pfVar2[1];
  *param_1 = *pfVar1 + fVar3 * fVar6 *
                       (pfVar1[1] +
                       fVar6 * (fVar7 * pfVar2[2] - pfVar2[1] * fVar8) *
                       pfVar1[2] * fVar6 * (pfVar2[1] * fVar18 - pfVar2[4] * pfVar2[2]));
  param_1[1] = *pfVar1 + fVar4 * fVar6 *
                         (pfVar1[1] +
                         fVar6 * (fVar8 * fVar14 - fVar9 * fVar11) *
                         pfVar1[2] * fVar6 * (fVar16 * fVar20 - fVar18 * fVar13));
  param_1[2] = *pfVar1 + fVar5 * fVar6 *
                         (pfVar1[1] +
                         fVar6 * (fVar15 * fVar10 - fVar7 * fVar12) *
                         pfVar1[2] * fVar6 * (fVar21 * fVar17 - fVar19 * fVar22));
  return;
}


// ==== 00bdf2a4  FUN_00bdf2a4  size=444

void FUN_00bdf2a4(float *param_1,long *param_2)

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
  
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  fVar8 = *pfVar2 * *pfVar1;
  fVar3 = pfVar2[1] * *pfVar1;
  fVar4 = pfVar2[2] * *pfVar1;
  fVar9 = pfVar2[3] * pfVar1[1];
  fVar7 = pfVar2[4] * pfVar1[1];
  fVar5 = pfVar2[5] * pfVar1[1];
  fVar10 = pfVar2[6] * pfVar1[2];
  fVar11 = pfVar2[7] * pfVar1[2];
  fVar6 = pfVar2[8] * pfVar1[2];
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar8 + *pfVar2 * (fVar9 + pfVar2[3] * fVar10 * pfVar2[6]);
  param_1[1] = fVar8 + pfVar2[1] * (fVar9 + pfVar2[4] * fVar10 * pfVar2[7]);
  param_1[2] = fVar8 + pfVar2[2] * (fVar9 + pfVar2[5] * fVar10 * pfVar2[8]);
  param_1[3] = fVar3 + *pfVar2 * (fVar7 + pfVar2[3] * fVar11 * pfVar2[6]);
  param_1[4] = fVar3 + pfVar2[1] * (fVar7 + pfVar2[4] * fVar11 * pfVar2[7]);
  param_1[5] = fVar3 + pfVar2[2] * (fVar7 + pfVar2[5] * fVar11 * pfVar2[8]);
  param_1[6] = fVar4 + *pfVar2 * (fVar5 + pfVar2[3] * fVar6 * pfVar2[6]);
  param_1[7] = fVar4 + pfVar2[1] * (fVar5 + pfVar2[4] * fVar6 * pfVar2[7]);
  param_1[8] = fVar4 + pfVar2[2] * (fVar5 + pfVar2[5] * fVar6 * pfVar2[8]);
  return;
}


// ==== 00bdf460  FUN_00bdf460  size=1756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00bdf460(undefined8 param_1,ulong param_2,long param_3,long param_4,int *param_5,
                  undefined4 *param_6,undefined8 *param_7,undefined8 param_8,undefined8 param_9,
                  long param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  int iVar23;
  int iVar24;
  undefined8 uVar22;
  undefined8 uVar25;
  int iVar27;
  undefined8 uVar26;
  int local_79c;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined4 local_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined4 local_748;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined4 local_700;
  undefined8 local_6fc;
  undefined8 uStack_6f4;
  undefined8 local_6ec;
  undefined8 uStack_6e4;
  undefined4 local_6dc;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined4 local_6c8;
  undefined4 local_6c4;
  undefined4 local_6c0;
  undefined4 local_6bc;
  undefined4 local_6b8;
  undefined4 local_6b4;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined4 local_690;
  undefined8 local_68c;
  undefined8 uStack_684;
  undefined8 local_67c;
  undefined8 uStack_674;
  undefined4 local_66c;
  undefined8 local_668;
  undefined8 local_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  uint local_398;
  uint local_d8;
  ulong local_d0;
  long local_c8;
  int *local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  
  uStack_648 = _UNK_00410418;
  local_650 = _DAT_00410410;
  local_640 = DAT_004180c8;
  local_d0 = 6;
  uVar9 = 5;
  do {
    uVar17 = *(uint *)((long)&local_650 + uVar9 * 4);
    *(uint *)((long)&local_650 + local_d0 * 4) =
         (int)local_d0 + (uVar17 ^ uVar17 >> 0x1e) * 0x6c078965;
    uVar19 = local_d0 + 1;
    uVar9 = local_d0;
    local_d0 = uVar19;
  } while (uVar19 < 0x15f);
  uVar17 = (local_d8 ^ local_398) << 1;
  if ((int)(local_d8 ^ local_398) < 0) {
    uVar17 = uVar17 ^ 0x71dcf;
  }
  uVar17 = (uint)local_650 & 0xfff80000 | uVar17 & 0x7ffff;
  local_650 = CONCAT44(local_650._4_4_,uVar17);
  if (uVar17 == 0) {
    lVar8 = 0xc;
    do {
      if (lVar8 == 0x584) {
        local_650 = CONCAT44(local_650._4_4_,0x80000000);
        break;
      }
      piVar15 = (int *)((long)&local_658 + lVar8);
      lVar8 = lVar8 + 4;
    } while (*piVar15 == 0);
  }
  if (param_4 != 0) {
    uVar9 = param_4 * 4 - 4;
    if (uVar9 < 0x1c) {
      uVar10 = 0;
      piVar12 = param_5;
    }
    else {
      uVar9 = (uVar9 >> 2) + 1;
      uVar10 = uVar9 & 0x7ffffffffffffff8;
      piVar15 = param_5 + 4;
      piVar12 = param_5 + uVar10;
      uVar19 = uVar10;
      uVar5 = _DAT_00414930;
      uVar25 = _UNK_00414938;
      do {
        iVar23 = (int)((ulong)uVar5 >> 0x20);
        iVar7 = (int)((ulong)uVar25 >> 0x20);
        *(undefined8 *)(piVar15 + -2) = uVar25;
        *(undefined8 *)(piVar15 + -4) = uVar5;
        *(ulong *)(piVar15 + 2) = CONCAT44(iVar7 + 4,(int)uVar25 + 4);
        *(ulong *)piVar15 = CONCAT44(iVar23 + 4,(int)uVar5 + 4);
        uVar5 = CONCAT44(iVar23 + 8,(int)uVar5 + 8);
        uVar25 = CONCAT44(iVar7 + 8,(int)uVar25 + 8);
        uVar19 = uVar19 - 8;
        piVar15 = piVar15 + 8;
      } while (uVar19 != 0);
      if (uVar9 == uVar10) goto LAB_00bdf5d8;
    }
    do {
      piVar15 = piVar12 + 1;
      *piVar12 = (int)uVar10;
      uVar10 = (ulong)((int)uVar10 + 1);
      piVar12 = piVar15;
    } while (param_5 + param_4 != piVar15);
  }
LAB_00bdf5d8:
  uVar25 = _UNK_00414938;
  uVar5 = _DAT_00414930;
  local_b8 = 0;
  if (param_2 < 2) {
    uVar9 = 0;
    uVar17 = 0;
  }
  else {
    local_750 = 0;
    local_770 = 0;
    local_6d0 = local_6d0 | 0x7fffffff7fffffff;
    local_660 = local_660 | 0x7fffffff7fffffff;
    local_6d8 = NEON_fmov(0xbf800000,4);
    local_748 = 0;
    local_768 = 0;
    uStack_758 = _UNK_00415c78;
    local_760 = _DAT_00415c70;
    uStack_778 = _UNK_00415c78;
    local_780 = _DAT_00415c70;
    local_668 = local_6d8;
    local_658 = param_6;
    local_c8 = param_4;
    local_c0 = param_5;
    if ((int)param_6[2] < 2) {
      uVar9 = 0;
      uVar17 = 0xffffffff;
    }
    else {
      local_79c = 0x7fffffff;
      uVar17 = 0xffffffff;
      iVar23 = 1;
      do {
        piVar15 = local_c0;
        iVar6 = (int)local_c8;
        iVar7 = iVar6;
        if (iVar6 < local_b8) {
          if (local_c8 == 0) {
            iVar7 = 0;
          }
          else {
            uVar9 = local_c8 * 4 - 4;
            if (uVar9 < 0x1c) {
              uVar10 = 0;
              piVar14 = local_c0;
            }
            else {
              uVar9 = (uVar9 >> 2) + 1;
              uVar10 = uVar9 & 0x7ffffffffffffff8;
              piVar14 = local_c0 + uVar10;
              piVar12 = local_c0 + 4;
              uVar19 = uVar10;
              uVar22 = uVar5;
              uVar26 = uVar25;
              do {
                iVar24 = (int)((ulong)uVar22 >> 0x20);
                iVar27 = (int)((ulong)uVar26 >> 0x20);
                *(undefined8 *)(piVar12 + -2) = uVar26;
                *(undefined8 *)(piVar12 + -4) = uVar22;
                *(ulong *)(piVar12 + 2) = CONCAT44(iVar27 + 4,(int)uVar26 + 4);
                *(ulong *)piVar12 = CONCAT44(iVar24 + 4,(int)uVar22 + 4);
                uVar22 = CONCAT44(iVar24 + 8,(int)uVar22 + 8);
                uVar26 = CONCAT44(iVar27 + 8,(int)uVar26 + 8);
                uVar19 = uVar19 - 8;
                piVar12 = piVar12 + 8;
              } while (uVar19 != 0);
              if (uVar9 == uVar10) goto LAB_00bdf734;
            }
            do {
              piVar12 = piVar14 + 1;
              *piVar14 = (int)uVar10;
              uVar10 = (ulong)((int)uVar10 + 1);
              piVar14 = piVar12;
            } while (local_c0 + local_c8 != piVar12);
          }
        }
        else if (iVar6 <= local_b8) {
          iVar7 = local_b8;
        }
LAB_00bdf734:
        local_b8 = iVar7;
        uVar9 = FUN_00731d68(&local_650,0,iVar6 + -1);
        piVar12 = local_c0;
        uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
        iVar7 = *piVar15;
        *piVar15 = *(int *)((long)local_c0 + uVar9);
        *(int *)((long)local_c0 + uVar9) = iVar7;
        uVar9 = FUN_00731d68(&local_650,1,iVar6 + -1);
        uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
        iVar7 = piVar12[1];
        piVar12[1] = *(int *)((long)local_c0 + uVar9);
        *(int *)((long)local_c0 + uVar9) = iVar7;
        puVar13 = (undefined4 *)(param_3 + (long)*local_c0 * 0x70);
        local_738 = *puVar13;
        puVar11 = (undefined4 *)(param_3 + (long)local_c0[2] * 0x70);
        local_734 = puVar13[1];
        local_730 = puVar13[2];
        local_72c = puVar13[3];
        local_728 = puVar13[4];
        local_724 = puVar13[5];
        uStack_718 = *(undefined8 *)(puVar13 + 8);
        local_720 = *(undefined8 *)(puVar13 + 6);
        uStack_708 = *(undefined8 *)(puVar13 + 0xc);
        local_710 = *(undefined8 *)(puVar13 + 10);
        local_700 = puVar13[0xe];
        uStack_6f4 = *(undefined8 *)(puVar13 + 0x11);
        local_6fc = *(undefined8 *)(puVar13 + 0xf);
        uStack_6e4 = *(undefined8 *)(puVar13 + 0x15);
        local_6ec = *(undefined8 *)(puVar13 + 0x13);
        local_6dc = puVar13[0x17];
        local_6d8 = *(undefined8 *)(puVar13 + 0x18);
        local_6d0 = CONCAT44(local_6d0._4_4_ & 0x80000000 |
                             puVar13[0x1b] & 0x1fffff |
                             ((uint)puVar13[0x1b] >> 0x15 & 0x3ff) << 0x15,
                             (uint)local_6d0 & 0x80000000 |
                             puVar13[0x1a] & 0x1fffff |
                             ((uint)puVar13[0x1a] >> 0x15 & 0x3ff) << 0x15);
        local_6c8 = *puVar11;
        local_6c4 = puVar11[1];
        local_6c0 = puVar11[2];
        local_6bc = puVar11[3];
        local_6b8 = puVar11[4];
        local_6b4 = puVar11[5];
        uStack_6a8 = *(undefined8 *)(puVar11 + 8);
        local_6b0 = *(undefined8 *)(puVar11 + 6);
        uStack_698 = *(undefined8 *)(puVar11 + 0xc);
        local_6a0 = *(undefined8 *)(puVar11 + 10);
        local_690 = puVar11[0xe];
        uStack_684 = *(undefined8 *)(puVar11 + 0x11);
        local_68c = *(undefined8 *)(puVar11 + 0xf);
        uStack_674 = *(undefined8 *)(puVar11 + 0x15);
        local_67c = *(undefined8 *)(puVar11 + 0x13);
        local_66c = puVar11[0x17];
        local_668 = *(undefined8 *)(puVar11 + 0x18);
        local_660 = CONCAT44(local_660._4_4_ & 0x80000000 |
                             puVar11[0x1b] & 0x1fffff |
                             ((uint)puVar11[0x1b] >> 0x15 & 0x3ff) << 0x15,
                             (uint)local_660 & 0x80000000 |
                             puVar11[0x1a] & 0x1fffff |
                             ((uint)puVar11[0x1a] >> 0x15 & 0x3ff) << 0x15);
        FUN_00bddae0(&local_b0,param_1,2,&local_738);
        uVar3 = local_98;
        uVar2 = uStack_9c;
        uVar1 = local_a0;
        uVar26 = uStack_a8;
        uVar22 = local_b0;
        uVar18 = 0;
        uStack_778 = uStack_a8;
        local_780 = local_b0;
        local_770 = CONCAT44(uStack_9c,local_a0);
        local_768 = local_98;
        lVar16 = param_2 * 0x70;
        lVar8 = param_3;
        do {
          uVar4 = FUN_00bddccc(*param_6,param_1,lVar8,&local_780);
          lVar16 = lVar16 + -0x70;
          uVar18 = uVar18 + (uVar4 & 1);
          lVar8 = lVar8 + 0x70;
        } while (lVar16 != 0);
        if ((int)uVar17 < (int)uVar18) {
          local_750 = CONCAT44(uVar2,uVar1);
          uStack_758 = uVar26;
          local_760 = uVar22;
          fVar20 = (float)(int)uVar18 / (float)param_2;
          local_748 = uVar3;
          uVar17 = uVar18;
          if (1.1920929e-07 <= 1.0 - fVar20) {
            local_79c = param_6[2];
            if (1.1920929e-07 <= fVar20 * fVar20) {
              fVar21 = logf(1.0 - (float)local_658[4]);
              fVar20 = logf(1.0 - fVar20 * fVar20);
              iVar7 = (int)(fVar21 / fVar20 + 1.0);
              if (iVar7 <= local_79c) {
                local_79c = iVar7;
              }
              if (iVar7 < 1) {
                local_79c = 1;
              }
            }
          }
          else {
            local_79c = 1;
          }
        }
        if (((int)param_6[3] <= (int)uVar18) && ((int)param_6[1] <= iVar23)) {
          if ((int)param_6[2] <= iVar23) {
            if ((PTR_PTR_0199d928[0x10] & 0xe) != 0) {
              FUN_006e48d0(PTR_PTR_0199d928,2,"reach max iteration limit {}! ",0x1e);
            }
            break;
          }
          if (local_79c <= iVar23) {
            uVar9 = 1;
            goto LAB_00bdfa9c;
          }
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < (int)param_6[2]);
      uVar9 = 0;
    }
LAB_00bdfa9c:
    uVar19 = 0;
    lVar8 = param_3;
    do {
      uVar5 = FUN_00bddccc(*param_6,param_1,lVar8,&local_760);
      *(byte *)(param_10 + uVar19) = (byte)uVar5 & 1;
      uVar19 = uVar19 + 1;
      lVar8 = lVar8 + 0x70;
    } while (uVar19 < param_2);
    FUN_00bde1c0(&local_b0,uVar5,param_2,param_3,param_9,param_10);
    param_7[1] = uStack_a8;
    *param_7 = local_b0;
    param_7[2] = CONCAT44(uStack_9c,local_a0);
    *(undefined4 *)(param_7 + 3) = local_98;
  }
  return uVar9 | (ulong)uVar17 << 0x20;
}


// ==== 00bdfb3c  FUN_00bdfb3c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bdfb3c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  ulong local_140 [3];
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
  local_140[0] = param_5 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_140[1] = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bdfbb4 to 00bdfbdf has its CatchHandler @ 00bdfc24 */
  local_140[2] = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x337,local_140,0);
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


// ==== 00be168c  FUN_00be168c  size=400

void FUN_00be168c(long *param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  uint7 uStack_9f;
  long lStack_98;
  undefined8 local_90;
  void *pvStack_88;
  void *local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar1 = PTR_DAT_0199d960 + 0x78;
  *param_1 = (long)(PTR_DAT_0199d960 + 0x10);
  param_1[1] = (long)puVar1;
  lVar7 = param_2[1];
  lVar6 = *param_2;
  param_1[4] = param_2[2];
  param_1[3] = lVar7;
  param_1[2] = lVar6;
  param_1[5] = *param_3;
  lVar6 = param_3[1];
  param_1[6] = lVar6;
  if (lVar6 != 0) {
    FUN_0192a820(1,lVar6 + 8);
  }
  param_1[8] = -1;
  param_1[9] = -1;
  param_1[7] = -1;
  pvStack_88 = (void *)0x0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_40 = (void *)0x0;
  param_1[0xb] = lStack_98;
  param_1[10] = (ulong)uStack_9f << 8;
  FUN_00724ef0(param_1 + 0xc,&local_90);
  *(undefined4 *)(param_1 + 0x17) = 0;
  if ((char)local_90 != '\0') {
    if ((char)local_70 != '\0') {
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
      local_70 = local_70 & 0xffffffffffffff00;
    }
    pvVar4 = pvStack_88;
    pvVar5 = local_80;
    if (pvStack_88 != (void *)0x0) {
      while (pvVar3 = pvVar5, pvVar3 != pvVar4) {
        pvVar5 = (void *)((long)pvVar3 + -0x30);
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -8));
        }
      }
      local_80 = pvVar4;
      free(pvStack_88);
    }
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  if ((*(char *)((long)param_2 + 0x13) != '\0') && (*(char *)((long)param_2 + 0x12) != '\0')) {
                    /* try { // try from 00be17f0 to 00be17f3 has its CatchHandler @ 00be181c */
    (**(code **)(*(long *)param_1[5] + 0x30))();
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00be190c  FUN_00be190c  size=264

void FUN_00be190c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  
  uVar6 = *(uint *)(param_1 + 0x68);
                    /* try { // try from 00be1a00 to 00be1a0b has its CatchHandler @ 00be1a14 */
  if ((0x7ff < uVar6) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar4 = 0;
    uVar5 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar4 & 0xfffffffc) * 8) == (param_1 + 0x68U | 1)) {
        *(undefined8 *)(puVar1 + (uVar4 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar6) break;
        uVar6 = uVar6 + 0x800;
      }
      uVar5 = uVar5 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar5 != 0);
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (*(char *)(param_1 + 0x30) != '\0') {
      if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
        free(*(void **)(param_1 + 0x60));
      }
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
    pvVar7 = *(void **)(param_1 + 0x18);
    if (pvVar7 != (void *)0x0) {
      pvVar8 = pvVar7;
      pvVar3 = *(void **)(param_1 + 0x20);
      if (*(void **)(param_1 + 0x20) != pvVar7) {
        do {
          pvVar8 = (void *)((long)pvVar3 + -0x30);
          if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar3 + -8));
          }
          pvVar3 = pvVar8;
        } while (pvVar7 != pvVar8);
        pvVar8 = *(void **)(param_1 + 0x18);
      }
      *(void **)(param_1 + 0x20) = pvVar7;
      free(pvVar8);
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 00be1a18  FUN_00be1a18  size=272

void FUN_00be1a18(long *param_1)

{
  undefined *puVar1;
  undefined8 *__ptr;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  void *pvVar8;
  
  puVar1 = PTR_DAT_0199d960 + 0x78;
  *param_1 = (long)(PTR_DAT_0199d960 + 0x10);
  param_1[1] = (long)puVar1;
  __ptr = (undefined8 *)param_1[0x1f];
  while (__ptr != (undefined8 *)0x0) {
    pvVar8 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar8;
  }
  pvVar8 = (void *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  uVar7 = *(uint *)((long)param_1 + 0xe4);
                    /* try { // try from 00be1b14 to 00be1b1f has its CatchHandler @ 00be1b28 */
  if ((0x7ff < uVar7) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar4 = 0;
    uVar5 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar4 & 0xfffffffc) * 8) == ((long)param_1 + 0xe4U | 1)) {
        *(undefined8 *)(puVar1 + (uVar4 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar7) break;
        uVar7 = uVar7 + 0x800;
      }
      uVar5 = uVar5 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar5 != 0);
  }
  FUN_00be190c(param_1 + 10);
  plVar6 = (long *)param_1[6];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    return;
  }
  return;
}


// ==== 00be1b2c  FUN_00be1b2c  size=8

void FUN_00be1b2c(long param_1)

{
  FUN_00be1a18(param_1 + -8);
  return;
}


// ==== 00be1b34  FUN_00be1b34  size=24

void FUN_00be1b34(void *param_1)

{
  FUN_00be1a18();
  free(param_1);
  return;
}


// ==== 00be1b4c  FUN_00be1b4c  size=28

void FUN_00be1b4c(long param_1)

{
  FUN_00be1a18((void *)(param_1 + -8));
  free((void *)(param_1 + -8));
  return;
}


