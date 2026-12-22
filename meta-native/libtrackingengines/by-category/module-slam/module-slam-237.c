// module-slam part 237 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016ab83c  FUN_016ab83c  [none]
//   016abb54  FUN_016abb54  [none]
//   016abe5c  FUN_016abe5c  [none]
//   016ac1a8  FUN_016ac1a8  [none]
//   016ac658  FUN_016ac658  [none]
//   016aca00  FUN_016aca00  [none]
//   016acb18  FUN_016acb18  [none]
//   016ad0c8  FUN_016ad0c8  [none]
//   016ad224  FUN_016ad224  [none]
//   016ad34c  FUN_016ad34c  [none]
//   016ad464  FUN_016ad464  [none]
//   016ad58c  FUN_016ad58c  [none]
//   016ad6a4  FUN_016ad6a4  [none]
//   016ad800  FUN_016ad800  [none]
//   016ad950  FUN_016ad950  [none]
//   016adb38  FUN_016adb38  [none]
//   016adc04  FUN_016adc04  [none]
//   016adf7c  FUN_016adf7c  [none]
//   016ae0ac  FUN_016ae0ac  [none]
//   016ae298  FUN_016ae298  [none]
//   016ae584  FUN_016ae584  [none]
//   016ae8d0  FUN_016ae8d0  [none]
//   016aefd8  FUN_016aefd8  [none]
//   016afee4  FUN_016afee4  [none]
//   016b0098  FUN_016b0098  [none]
//   016b00dc  FUN_016b00dc  [none]
//   016b0290  FUN_016b0290  [none]
//   016b034c  FUN_016b034c  [none]
//   016b0374  FUN_016b0374  [none]
//   016b0770  FUN_016b0770  [none]
//   016b07dc  FUN_016b07dc  [none]
//   016b08f4  FUN_016b08f4  [none]
//   016b0ba4  FUN_016b0ba4  [none]
//   016b0e34  FUN_016b0e34  [none]
//   016b10e4  FUN_016b10e4  [none]
//   016b137c  FUN_016b137c  [none]
//   016b1628  FUN_016b1628  [none]
//   016b18e8  FUN_016b18e8  [none]
//   016b1a4c  FUN_016b1a4c  [none]
//   016b1bb0  FUN_016b1bb0  [none]
//   016b1e40  FUN_016b1e40  [none]
//   016b20d0  FUN_016b20d0  [none]
//   016b2368  FUN_016b2368  [none]
//   016b25e4  FUN_016b25e4  [none]
//   016b2750  FUN_016b2750  [none]
//   016b29a0  FUN_016b29a0  [none]
//   016b2b0c  FUN_016b2b0c  [none]
//   016b2c70  FUN_016b2c70  [none]
//   016b2ec8  FUN_016b2ec8  [none]
//   016b3338  FUN_016b3338  [none]
//   016b349c  FUN_016b349c  [none]
//   016b36f4  FUN_016b36f4  [none]
//   016b394c  FUN_016b394c  [none]
//   016b3ba4  FUN_016b3ba4  [none]
//   016b3f28  FUN_016b3f28  [none]
//   016b3f80  FUN_016b3f80  [none]

// ==== 016ab83c  FUN_016ab83c  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ab83c(float *param_1,long param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  long local_110 [2];
  long local_100;
  long lStack_f8;
  float *local_e8;
  long lStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  long lStack_a8;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78 [2];
  long local_68;
  
  local_68 = 8;
  if (*(char *)((long)param_1 + 0x1e1) == '\0') {
    fVar17 = 9.536743e-07;
    uVar8 = *(ulong *)(param_1 + 0x7c);
  }
  else {
    fVar17 = param_1[0x79];
    uVar8 = *(ulong *)(param_1 + 0x7c);
  }
  if ((long)uVar8 < 1) {
    lVar13 = 0;
  }
  else {
    fVar17 = ABS(param_1[0x7a]) * fVar17;
    if (uVar8 == 1) {
      uVar10 = 0;
      lVar13 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffffffffffffe;
      lVar9 = 0;
      lVar13 = 0;
      uVar12 = uVar10;
      pfVar11 = param_1;
      do {
        fVar18 = *pfVar11;
        pfVar1 = pfVar11 + 9;
        pfVar11 = pfVar11 + 0x12;
        lVar9 = lVar9 + (ulong)(fVar17 < ABS(fVar18));
        uVar12 = uVar12 - 2;
        lVar13 = lVar13 + (ulong)(fVar17 < ABS(*pfVar1));
      } while (uVar12 != 0);
      lVar13 = lVar13 + lVar9;
      if (uVar8 == uVar10) goto LAB_016ab934;
    }
    lVar9 = uVar8 - uVar10;
    pfVar11 = param_1 + uVar10 * 9;
    do {
      lVar9 = lVar9 + -1;
      lVar13 = lVar13 + (ulong)(fVar17 < ABS(*pfVar11));
      pfVar11 = pfVar11 + 9;
    } while (lVar9 != 0);
  }
LAB_016ab934:
  FUN_016adb38(local_78,&local_68);
  uVar7 = _UNK_004128c8;
  uVar6 = _DAT_004128c0;
  uVar5 = _UNK_0040ef18;
  uVar4 = _DAT_0040ef10;
  lVar9 = lVar13 + -1;
  if (0 < lVar13) {
    lVar14 = 0;
    lVar15 = 0;
    puVar2 = (undefined4 *)(param_2 + lVar9 * 4);
    lVar16 = lVar13 * 0x20 + 0x100;
    do {
      if (lVar9 != lVar15) {
        puVar3 = (undefined4 *)(param_2 + lVar14);
        uVar19 = *puVar3;
        *puVar3 = *puVar2;
        *puVar2 = uVar19;
        uVar19 = puVar3[8];
        puVar3[8] = puVar2[8];
        puVar2[8] = uVar19;
        uVar19 = puVar3[0x10];
        puVar3[0x10] = puVar2[0x10];
        puVar2[0x10] = uVar19;
        uVar19 = puVar3[0x18];
        puVar3[0x18] = puVar2[0x18];
        puVar2[0x18] = uVar19;
        uVar19 = puVar3[0x20];
        puVar3[0x20] = puVar2[0x20];
        puVar2[0x20] = uVar19;
        uVar19 = puVar3[0x28];
        puVar3[0x28] = puVar2[0x28];
        puVar2[0x28] = uVar19;
        uVar19 = puVar3[0x30];
        puVar3[0x30] = puVar2[0x30];
        puVar2[0x30] = uVar19;
        uVar19 = puVar3[0x38];
        puVar3[0x38] = puVar2[0x38];
        puVar2[0x38] = uVar19;
      }
      lStack_f8 = (long)param_1 + lVar14;
      uStack_80 = uVar7;
      local_88 = uVar6;
      local_100 = local_68 - lVar13;
      lStack_a8 = local_100 + 1;
      local_c0 = 8 - local_100;
      local_110[0] = (long)param_1 + lVar16 + local_68 * -0x20;
      uStack_d0 = uVar5;
      local_d8 = uVar4;
      uStack_b8 = 1;
                    /* try { // try from 016aba6c to 016aba77 has its CatchHandler @ 016abb38 */
      local_e8 = param_1;
      lStack_e0 = lVar15;
      local_b0 = puVar2;
      local_98 = param_2;
      lStack_90 = lVar9;
      FUN_016adc04(&local_b0,local_110,lStack_f8 + 0x200,local_78[0]);
      if (lVar9 != lVar15) {
        puVar3 = (undefined4 *)(param_2 + lVar14);
        uVar19 = *puVar3;
        *puVar3 = *puVar2;
        *puVar2 = uVar19;
        uVar19 = puVar3[8];
        puVar3[8] = puVar2[8];
        puVar2[8] = uVar19;
        uVar19 = puVar3[0x10];
        puVar3[0x10] = puVar2[0x10];
        puVar2[0x10] = uVar19;
        uVar19 = puVar3[0x18];
        puVar3[0x18] = puVar2[0x18];
        puVar2[0x18] = uVar19;
        uVar19 = puVar3[0x20];
        puVar3[0x20] = puVar2[0x20];
        puVar2[0x20] = uVar19;
        uVar19 = puVar3[0x28];
        puVar3[0x28] = puVar2[0x28];
        puVar2[0x28] = uVar19;
        uVar19 = puVar3[0x30];
        puVar3[0x30] = puVar2[0x30];
        puVar2[0x30] = uVar19;
        uVar19 = puVar3[0x38];
        puVar3[0x38] = puVar2[0x38];
        puVar2[0x38] = uVar19;
      }
      lVar15 = lVar15 + 1;
      lVar14 = lVar14 + 4;
      lVar16 = lVar16 + 4;
    } while (lVar13 != lVar15);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  return;
}


// ==== 016abb54  FUN_016abb54  size=776

void FUN_016abb54(undefined8 *param_1)

{
  **(undefined4 **)*param_1 = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 8) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xc) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x10) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x14) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x18) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x1c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x20) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0x28) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x2c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x30) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x34) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x38) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x3c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x40) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x44) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0x4c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x50) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x54) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x58) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x5c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x60) = 0;
  *(undefined4 *)(*(long *)*param_1 + 100) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x68) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0x70) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x74) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x78) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x7c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x80) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x84) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x88) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x8c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x90) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0x94) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x98) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0x9c) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xa0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xa4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xa8) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xac) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xb0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0xb8) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xbc) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xc0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xc4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 200) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xcc) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xd0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xd4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xd8) = 0x3f800000;
  *(undefined4 *)(*(long *)*param_1 + 0xdc) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xe0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xe4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xe8) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xec) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xf0) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xf4) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xf8) = 0;
  *(undefined4 *)(*(long *)*param_1 + 0xfc) = 0x3f800000;
  return;
}


// ==== 016abe5c  FUN_016abe5c  size=844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016abe5c(long *param_1,long param_2,undefined8 param_3,ulong param_4)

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
  
  uVar3 = _UNK_004128c8;
  uVar2 = _DAT_004128c0;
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
      if (bVar4) {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x24;
          local_80 = 8 - local_68;
          uStack_58 = 8;
          uStack_90 = 8;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 7 - local_68;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0x20;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_016ac658(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        lVar9 = -1;
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 8 - local_68;
          local_88 = param_2 + local_68 * 4;
          local_78 = 8;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 7 - local_68;
          uStack_90 = 8;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0x20;
          local_70 = param_2;
          FUN_016ac658(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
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
        uStack_58 = 8;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x24;
        local_b8 = 8 - local_a0;
        uStack_90 = 8;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0x20;
        local_c8 = 8;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016ac1a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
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
        local_b8 = 8 - local_a0;
        local_c0 = param_2 + local_a0 * 4;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0x20;
        uStack_58 = 8;
        local_b0 = 8;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_c8 = 8;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_016ac1a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 016ac1a8  FUN_016ac1a8  size=1112

void FUN_016ac1a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  long *local_3f0;
  undefined8 *puStack_3e8;
  undefined8 auStack_3e0 [32];
  long local_2e0;
  long local_2d8;
  long local_2c8 [3];
  undefined8 local_2b0;
  undefined1 auStack_2a8 [8];
  undefined8 *local_2a0;
  undefined1 *puStack_298;
  long local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 auStack_270 [32];
  undefined1 auStack_170 [264];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_2b0 = param_2[2];
  FUN_016aca00(local_2c8,&local_2b0,&local_2b0);
  if ((param_4 & 1) == 0) {
    FUN_016acb18(local_2c8,param_2,param_3);
  }
  else {
                    /* try { // try from 016ac200 to 016ac223 has its CatchHandler @ 016ac63c */
    FUN_016acb18(local_2c8,param_2,param_3);
  }
  lVar16 = param_2[2];
  lVar19 = param_1[2];
  uVar2 = *param_2;
  lVar3 = param_2[1];
  uVar15 = param_2[6];
  uVar17 = *param_1;
  uVar18 = param_1[6];
  uVar20 = lVar19 * lVar16;
  uVar7 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar7 = uVar20;
  }
  uVar14 = uVar7 & 0xfffffffffffffffc;
  local_2e0 = lVar16;
  local_2d8 = lVar19;
  if (3 < (long)uVar20) {
    uVar13 = uVar14;
    if ((long)uVar14 < 5) {
      uVar13 = 4;
    }
    memset(auStack_3e0,0,uVar13 << 2);
  }
  if ((long)uVar14 < (long)uVar20) {
    memset(auStack_3e0 + ((long)uVar7 >> 2) * 2,0,uVar20 * 4 + ((long)uVar7 >> 2) * -0x10);
  }
  local_3f0 = (long *)CONCAT44(local_3f0._4_4_,0x3f800000);
  lVar1 = lVar3;
  if (lVar16 <= lVar3) {
    lVar1 = lVar16;
  }
  local_280 = 8;
  local_2a0 = auStack_270;
  puStack_298 = auStack_170;
  uStack_288 = 8;
  local_290 = 8;
                    /* try { // try from 016ac2dc to 016ac30b has its CatchHandler @ 016ac638 */
  FUN_009a3b1c(lVar1,lVar19,lVar3,uVar2,uVar15,uVar17,uVar18,auStack_3e0,local_2e0,&local_3f0,
               &local_2a0);
  local_3f0 = local_2c8;
  puStack_3e8 = auStack_3e0;
  if ((param_4 & 1) == 0) {
    local_2a0 = (undefined8 *)0x0;
    puStack_298 = (undefined1 *)0x0;
    local_290 = 0;
                    /* try { // try from 016ac440 to 016ac44f has its CatchHandler @ 016ac600 */
    FUN_016ad464(&local_2a0,&local_3f0,auStack_2a8);
    puVar6 = local_2a0;
    if (((undefined1 *)local_2e0 != puStack_298) || (local_2d8 != local_290)) {
      local_2e0 = (long)puStack_298;
      local_2d8 = local_290;
    }
    uVar20 = local_290 * (long)puStack_298;
    uVar7 = uVar20 + 3;
    if (-1 < (long)uVar20) {
      uVar7 = uVar20;
    }
    uVar7 = uVar7 & 0xfffffffffffffffc;
    if (3 < (long)uVar20) {
      lVar16 = 0;
      puVar11 = auStack_3e0;
      puVar12 = local_2a0;
      do {
        uVar17 = *puVar12;
        lVar16 = lVar16 + 4;
        puVar11[1] = puVar12[1];
        *puVar11 = uVar17;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      } while (lVar16 < (long)uVar7);
    }
    if ((long)uVar20 <= (long)uVar7) goto LAB_016ac550;
    uVar14 = (long)uVar20 % 4;
    if (7 < uVar14) {
      lVar16 = uVar7 * 4;
      if (((long)puVar6 + uVar20 * 4 <= (ulong)((long)auStack_3e0 + lVar16)) ||
         ((long)auStack_3e0 + uVar20 * 4 <= (ulong)((long)puVar6 + lVar16))) {
        uVar10 = uVar14 & 0xfffffffffffffff8;
        uVar7 = uVar7 + uVar10;
        puVar12 = (undefined8 *)((long)auStack_3e0 + lVar16 + 0x10);
        puVar11 = (undefined8 *)((long)puVar6 + lVar16 + 0x10);
        uVar13 = uVar10;
        do {
          puVar5 = puVar11 + -1;
          uVar17 = puVar11[-2];
          uVar21 = puVar11[1];
          uVar18 = *puVar11;
          uVar13 = uVar13 - 8;
          puVar11 = puVar11 + 4;
          puVar12[-1] = *puVar5;
          puVar12[-2] = uVar17;
          puVar12[1] = uVar21;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        if (uVar14 == uVar10) goto LAB_016ac554;
      }
    }
    lVar16 = uVar20 - uVar7;
    puVar8 = (undefined4 *)((long)puVar6 + uVar7 * 4);
    puVar9 = (undefined4 *)((long)auStack_3e0 + uVar7 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
  else {
    local_2a0 = (undefined8 *)0x0;
    puStack_298 = (undefined1 *)0x0;
    local_290 = 0;
                    /* try { // try from 016ac324 to 016ac333 has its CatchHandler @ 016ac604 */
    FUN_016ad224(&local_2a0,&local_3f0,auStack_2a8);
    puVar6 = local_2a0;
    if (((undefined1 *)local_2e0 != puStack_298) || (local_2d8 != local_290)) {
      local_2e0 = (long)puStack_298;
      local_2d8 = local_290;
    }
    uVar20 = local_290 * (long)puStack_298;
    uVar7 = uVar20 + 3;
    if (-1 < (long)uVar20) {
      uVar7 = uVar20;
    }
    uVar7 = uVar7 & 0xfffffffffffffffc;
    if (3 < (long)uVar20) {
      lVar16 = 0;
      puVar11 = auStack_3e0;
      puVar12 = local_2a0;
      do {
        uVar17 = *puVar12;
        lVar16 = lVar16 + 4;
        puVar11[1] = puVar12[1];
        *puVar11 = uVar17;
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      } while (lVar16 < (long)uVar7);
    }
    if ((long)uVar7 < (long)uVar20) {
      uVar14 = (long)uVar20 % 4;
      if (7 < uVar14) {
        lVar16 = uVar7 * 4;
        if (((long)puVar6 + uVar20 * 4 <= (ulong)((long)auStack_3e0 + lVar16)) ||
           ((long)auStack_3e0 + uVar20 * 4 <= (ulong)((long)puVar6 + lVar16))) {
          uVar10 = uVar14 & 0xfffffffffffffff8;
          uVar7 = uVar7 + uVar10;
          puVar12 = (undefined8 *)((long)auStack_3e0 + lVar16 + 0x10);
          puVar11 = (undefined8 *)((long)puVar6 + lVar16 + 0x10);
          uVar13 = uVar10;
          do {
            puVar5 = puVar11 + -1;
            uVar17 = puVar11[-2];
            uVar21 = puVar11[1];
            uVar18 = *puVar11;
            uVar13 = uVar13 - 8;
            puVar11 = puVar11 + 4;
            puVar12[-1] = *puVar5;
            puVar12[-2] = uVar17;
            puVar12[1] = uVar21;
            *puVar12 = uVar18;
            puVar12 = puVar12 + 4;
          } while (uVar13 != 0);
          if (uVar14 == uVar10) goto LAB_016ac554;
        }
      }
      lVar16 = uVar20 - uVar7;
      puVar8 = (undefined4 *)((long)puVar6 + uVar7 * 4);
      puVar9 = (undefined4 *)((long)auStack_3e0 + uVar7 * 4);
      do {
        lVar16 = lVar16 + -1;
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar16 != 0);
    }
    else {
LAB_016ac550:
      if (puVar6 == (undefined8 *)0x0) goto LAB_016ac55c;
    }
  }
LAB_016ac554:
  free((void *)puVar6[-1]);
LAB_016ac55c:
  local_3f0 = (long *)CONCAT44(local_3f0._4_4_,0xbf800000);
  local_280 = 8;
  local_2a0 = auStack_270;
  puStack_298 = auStack_170;
  uStack_288 = 8;
  local_290 = 8;
                    /* try { // try from 016ac594 to 016ac5b7 has its CatchHandler @ 016ac634 */
  FUN_009a796c(lVar3,local_2d8,lVar1,uVar2,uVar15,auStack_3e0,local_2e0,*param_1,param_1[6],
               &local_3f0,&local_2a0);
  if (local_2c8[0] != 0) {
    free(*(void **)(local_2c8[0] + -8));
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016ac658  FUN_016ac658  size=936

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ac658(long *param_1,long *param_2,float *param_3,float *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  undefined1 (*pauVar9) [12];
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  long local_250;
  long lStack_248;
  ulong uStack_240;
  long local_238;
  float *pfStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined4 local_1e4;
  long *local_1e0;
  long lStack_1d8;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  ulong uStack_190;
  long lStack_188;
  float *local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long local_140;
  float *local_130 [2];
  ulong local_120;
  long *local_110;
  long *plStack_108;
  undefined8 local_100;
  long *local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  ulong local_c8;
  long lStack_c0;
  float *local_b8;
  long lStack_b0;
  ulong local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long local_68;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[1] + -1;
  if (lVar7 == 0) {
    local_250 = CONCAT44(local_250._4_4_,1.0 - *param_3);
    local_1a0 = *param_1;
    local_110 = &local_1a0;
    plStack_108 = &local_250;
    local_100 = &local_1e0;
    local_f8 = param_1;
    FUN_016aa614(&local_110);
  }
  else if (*param_3 != 0.0) {
    uVar11 = param_1[2];
    local_250 = *param_1 + 4;
    lStack_220 = param_1[3];
    local_228 = param_1[2];
    local_218 = param_1[4];
    lStack_210 = param_1[5];
    local_208 = param_1[6];
    pfStack_230 = (float *)param_1[1];
    local_238 = *param_1;
    uStack_1f8 = _UNK_004114e8;
    local_200 = _DAT_004114e0;
    local_110 = (long *)*param_2;
    plStack_108 = (long *)param_2[1];
    local_e8 = param_2[5];
    lStack_e0 = param_2[6];
    local_f8 = (long *)param_2[3];
    lStack_f0 = param_2[4];
    uStack_80 = _UNK_004114e8;
    local_88 = _DAT_004114e0;
    uVar5 = uVar11;
    if ((((ulong)param_4 & 3) == 0) &&
       (uVar5 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar11 <= (long)uVar5)) {
      uVar5 = uVar11;
    }
    uVar12 = uVar11 - uVar5;
    uVar1 = uVar12 + 3;
    if (-1 < (long)uVar12) {
      uVar1 = uVar12;
    }
    lStack_248 = lVar7;
    uStack_240 = uVar11;
    local_1f0 = local_208;
    local_d8 = local_250;
    lStack_d0 = lVar7;
    local_c8 = uVar11;
    lStack_c0 = local_238;
    local_b8 = pfStack_230;
    lStack_b0 = local_228;
    local_a8 = lStack_220;
    lStack_a0 = local_218;
    local_98 = lStack_210;
    lStack_90 = local_208;
    local_78 = local_208;
    if (0 < (long)uVar5) {
      memset(param_4,0,uVar5 << 2);
    }
    lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar5;
    if (3 < (long)uVar12) {
      lVar10 = lVar7;
      if (lVar7 <= (long)(uVar5 + 4)) {
        lVar10 = uVar5 + 4;
      }
      memset(param_4 + uVar5,0,(lVar10 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar7 < (long)uVar11) {
      memset(param_4 + lVar7,0,((long)uVar12 % 4) * 4);
    }
    lStack_198 = lStack_d0;
    local_1a0 = local_d8;
    lStack_188 = lStack_c0;
    uStack_190 = local_c8;
    lStack_158 = lStack_90;
    local_160 = local_98;
    uStack_148 = uStack_80;
    uStack_150 = local_88;
    lStack_178 = lStack_b0;
    local_180 = local_b8;
    lStack_168 = lStack_a0;
    lStack_170 = local_a8;
    local_1e4 = 0x3f800000;
    local_140 = local_78;
    lStack_1d8 = (long)plStack_108;
    local_1e0 = local_110;
    lStack_1b0 = lStack_e0;
    local_1b8 = local_e8;
    lStack_1c0 = lStack_f0;
    local_1c8 = (long)local_f8;
    local_130[0] = param_4;
    local_120 = uVar11;
    FUN_016ad6a4(&local_1a0,&local_1e0,local_130,&local_1e4);
    pfVar6 = (float *)*param_1;
    if (0 < (long)uVar11) {
      if ((uVar11 < 9) || ((param_4 < pfVar6 + uVar11 * 8 + -7 && (pfVar6 < param_4 + uVar11)))) {
        lVar7 = 0;
      }
      else {
        uVar5 = 8;
        if ((uVar11 & 7) != 0) {
          uVar5 = uVar11 & 7;
        }
        lVar7 = uVar11 - uVar5;
        pauVar9 = (undefined1 (*) [12])(pfVar6 + 0x20);
        pfVar8 = param_4 + 4;
        lVar10 = lVar7;
        do {
          auVar19 = *(undefined1 (*) [16])(pauVar9[-3] + 4);
          auVar20 = *(undefined1 (*) [16])(pauVar9[-6] + 8);
          uVar21 = *(undefined8 *)*(undefined1 (*) [16])(pauVar9[5] + 4);
          auVar14._4_12_ = auVar19._4_12_;
          auVar14._0_4_ = auVar20._0_4_;
          auVar16._12_4_ = auVar19._12_4_;
          auVar16._0_8_ = auVar14._0_8_;
          auVar16._8_4_ = auVar20._4_4_;
          auVar15._8_8_ = auVar16._8_8_;
          auVar15._4_4_ = auVar19._0_4_;
          auVar15._0_4_ = auVar20._0_4_;
          auVar17._0_12_ = auVar15._0_12_;
          auVar17._12_4_ = auVar19._4_4_;
          uVar3 = *(undefined8 *)(pfVar8 + -4);
          uVar4 = *(undefined8 *)pfVar8;
          auVar18 = NEON_ext(auVar20,auVar17,8,1);
          auVar20._4_4_ = SUB124(pauVar9[8],0);
          auVar20._0_4_ = (int)uVar21;
          auVar20._8_4_ = (int)((ulong)uVar21 >> 0x20);
          auVar20._12_4_ = SUB124(pauVar9[8],4);
          auVar20 = NEON_ext(*(undefined1 (*) [16])(pauVar9[5] + 4),auVar20,8,1);
          auVar19._4_4_ = SUB124(pauVar9[-8],0);
          auVar19._0_4_ = SUB124(*(undefined1 (*) [12])(pauVar9[-0xb] + 4),0);
          auVar19._8_4_ = SUB124(*(undefined1 (*) [12])(pauVar9[-0xb] + 4),4);
          auVar19._12_4_ = SUB124(pauVar9[-8],4);
          auVar19 = NEON_ext(auVar18,auVar19,8,1);
          auVar18._4_4_ = SUB124(*(undefined1 (*) [12])(pauVar9[2] + 8),0);
          auVar18._0_4_ = SUB124(*pauVar9,0);
          auVar18._8_4_ = SUB124(*pauVar9,4);
          auVar18._12_4_ = SUB124(*(undefined1 (*) [12])(pauVar9[2] + 8),4);
          auVar20 = NEON_ext(auVar20,auVar18,8,1);
          auVar19 = NEON_ext(auVar19,auVar19,8,1);
          auVar20 = NEON_ext(auVar20,auVar20,8,1);
          pauVar9 = (undefined1 (*) [12])(pauVar9[0x15] + 4);
          lVar10 = lVar10 + -8;
          *pfVar8 = auVar19._8_4_ + (float)*(undefined8 *)(pfVar8 + -2);
          pfVar8[1] = auVar19._12_4_ + (float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20);
          pfVar8[-4] = auVar19._0_4_ + (float)uVar3;
          pfVar8[-3] = auVar19._4_4_ + (float)((ulong)uVar3 >> 0x20);
          pfVar8[4] = auVar20._8_4_ + (float)*(undefined8 *)(pfVar8 + 2);
          pfVar8[5] = auVar20._12_4_ + (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
          *pfVar8 = auVar20._0_4_ + (float)uVar4;
          pfVar8[1] = auVar20._4_4_ + (float)((ulong)uVar4 >> 0x20);
          pfVar8 = pfVar8 + 8;
        } while (lVar10 != 0);
      }
      lVar10 = uVar11 - lVar7;
      pfVar6 = pfVar6 + lVar7 * 8;
      pfVar8 = param_4 + lVar7;
      do {
        lVar10 = lVar10 + -1;
        *pfVar8 = *pfVar6 + *pfVar8;
        pfVar6 = pfVar6 + 8;
        pfVar8 = pfVar8 + 1;
      } while (lVar10 != 0);
      pfVar6 = (float *)*param_1;
    }
    lVar7 = param_1[2];
    fVar13 = *param_3;
    pfVar8 = param_4;
    if (0 < lVar7) {
      do {
        lVar7 = lVar7 + -1;
        *pfVar6 = *pfVar6 - *pfVar8 * fVar13;
        pfVar6 = pfVar6 + 8;
        pfVar8 = pfVar8 + 1;
      } while (lVar7 != 0);
      fVar13 = *param_3;
    }
    local_f8 = (long *)*param_2;
    lStack_f0 = param_2[1];
    plStack_108 = (long *)param_2[1];
    local_100 = (long **)CONCAT44(fVar13,(undefined4)local_100);
    local_d8 = SUB168(*(undefined1 (*) [16])(param_2 + 3),8);
    lStack_e0 = SUB168(*(undefined1 (*) [16])(param_2 + 3),0);
    local_c8 = SUB168(*(undefined1 (*) [16])(param_2 + 5),8);
    lStack_d0 = SUB168(*(undefined1 (*) [16])(param_2 + 5),0);
    local_b8 = param_4;
    local_a8 = uVar11;
    FUN_016aa91c(&local_250,&local_110,&local_b8,&local_1a0,&local_1e0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016aca00  FUN_016aca00  size=252

void FUN_016aca00(ulong *param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = *param_2;
  uVar5 = *param_3;
  if ((uVar6 != 0) && (uVar5 != 0)) {
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)uVar5;
    }
    if (lVar1 < (long)uVar6) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 016acabc to 016acad3 has its CatchHandler @ 016acafc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar4 = uVar5 * uVar6;
  if (uVar4 != 0) {
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if (uVar4 >> 0x3e != 0) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016acae4 to 016acafb has its CatchHandler @ 016acafc */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_016aca6c:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016aca7c to 016aca93 has its CatchHandler @ 016acafc */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_016aca6c;
    }
    *param_1 = uVar4;
  }
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  return;
}


// ==== 016acb18  FUN_016acb18  size=1456

void FUN_016acb18(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 local_27c;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  float local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar15 = param_2[2];
  uVar5 = lVar15 - 1;
  if (0 < lVar15) {
    lVar25 = lVar15 * 4 + -4;
    lVar24 = 0;
    lVar28 = lVar25;
    uVar31 = uVar5;
    do {
      uVar18 = lVar15 + ~uVar31;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar19 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar26 = param_2[6];
        fVar38 = *(float *)(*param_3 + uVar31 * 4);
        lVar12 = param_2[3];
        lVar23 = param_2[2];
        lVar32 = param_2[5];
        lVar13 = param_2[4];
        lVar27 = param_2[2];
        lVar35 = param_2[1];
        lVar33 = *param_2;
        lVar29 = param_1[2];
        lVar20 = *param_1 + lVar29 * uVar31 * 4;
        __s = (void *)(lVar20 + (lVar29 - uVar18) * 4);
        uVar16 = uVar18;
        if ((((ulong)__s & 3) == 0) &&
           (uVar16 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar16)) {
          uVar16 = uVar18;
        }
        uVar30 = uVar18 - uVar16;
        uVar22 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar22 = uVar30;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar16) {
          memset(__s,0,uVar16 << 2);
        }
        lVar2 = (uVar22 & 0xfffffffffffffffc) + uVar16;
        if (3 < (long)uVar30) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar16 + 4)) {
            lVar3 = uVar16 + 4;
          }
          memset((void *)((long)__s + uVar16 * 4),0,
                 (lVar3 + ~uVar16) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar30 % 4) * 4);
        }
        local_27c = 0x3f800000;
        lStack_228 = uVar31 + 1;
        local_100 = lVar17 + lVar26 * uVar31 * 4;
        local_278 = lVar17 + lStack_228 * 4 + (lVar27 - uVar18) * lVar26 * 4;
        local_270 = lVar19 + ~uVar31;
        local_120 = -fVar38;
        local_118 = local_100 + lStack_228 * 4;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar26;
        local_220 = lVar27 - uVar18;
        lStack_218 = lVar26;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar20;
        local_1e8 = lVar29;
        plStack_1e0 = param_1;
        local_1d8 = uVar31;
        local_1c8 = lVar29;
        local_1b8 = lVar29 - uVar18;
        lStack_1b0 = lVar29;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar19;
        local_b8 = lVar26;
        local_a8 = uVar31;
        local_a0 = lVar26;
        local_98 = lStack_228;
        local_88 = lVar26;
        local_260 = lVar33;
        lStack_258 = lVar35;
        local_250 = lVar23;
        lStack_248 = lVar12;
        lStack_240 = lVar13;
        lStack_238 = lVar32;
        FUN_016ad0c8(&local_278,auStack_138,local_210,&local_27c);
        if ((long)uVar31 < (long)uVar5) {
          lVar17 = 0;
          uVar18 = 0;
          lVar19 = lVar25 + lVar24 * -4;
          lVar20 = lVar25;
          uVar16 = uVar5;
          do {
            lVar26 = *param_1;
            lVar27 = (uVar16 + param_1[2] * uVar31) * 4;
            fVar38 = *(float *)(lVar26 + lVar27);
            uVar22 = lVar15 + ~uVar16;
            *(float *)(lVar26 + lVar27) =
                 fVar38 * *(float *)(lVar26 + (uVar16 + param_1[2] * uVar16) * 4);
            if (0 < (long)uVar22) {
              lVar29 = param_1[2];
              lVar26 = *param_1;
              lVar27 = (lVar29 - uVar22) * 4;
              uVar30 = lVar26 + lVar29 * uVar31 * 4 + lVar27;
              lVar23 = lVar25 + uVar18 * -4;
              if ((uVar30 & 3) == 0) {
                uVar4 = -((uint)uVar30 >> 2);
                uVar8 = (ulong)uVar4 & 3;
                uVar10 = uVar22 - uVar8;
                if (uVar10 == 0 || (long)uVar22 < (long)uVar8) goto LAB_016aceb8;
                uVar21 = uVar10 + 3;
                if (-1 < (long)uVar10) {
                  uVar21 = uVar10;
                }
                uVar21 = uVar21 & 0xfffffffffffffffc | uVar8;
                if ((uVar4 & 3) != 0) {
                  if (7 < uVar8) goto LAB_016acecc;
                  goto LAB_016acefc;
                }
              }
              else {
LAB_016aceb8:
                uVar10 = 0;
                uVar8 = uVar22;
                uVar21 = uVar22;
                if (uVar22 < 8) {
LAB_016acefc:
                  uVar30 = 0;
                }
                else {
LAB_016acecc:
                  lVar12 = lVar26 + ((uVar8 + lVar29) - uVar18) * 4;
                  if ((uVar30 < (ulong)(lVar12 + lVar29 * lVar23)) &&
                     (lVar26 + lVar29 * uVar16 * 4 + lVar27 < (ulong)(lVar12 + lVar19 * lVar29)))
                  goto LAB_016acefc;
                  uVar30 = uVar8 & 0xfffffffffffffff8;
                  lVar27 = lVar26 + (lVar29 + lVar17) * 4 + 0x10;
                  puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                  puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                  uVar14 = uVar30;
                  do {
                    puVar7 = puVar11 + -1;
                    uVar34 = puVar11[-2];
                    uVar37 = puVar11[1];
                    uVar36 = *puVar11;
                    uVar14 = uVar14 - 8;
                    puVar11 = puVar11 + 4;
                    puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                          fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                          (float)puVar9[-1] + fVar38 * (float)*puVar7);
                    puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                          fVar38 * (float)((ulong)uVar34 >> 0x20),
                                          (float)puVar9[-2] + fVar38 * (float)uVar34);
                    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                         fVar38 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar9[1] + fVar38 * (float)uVar37);
                    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                       fVar38 * (float)((ulong)uVar36 >> 0x20),
                                       (float)*puVar9 + fVar38 * (float)uVar36);
                    puVar9 = puVar9 + 4;
                  } while (uVar14 != 0);
                  if (uVar8 == uVar30) goto LAB_016acf30;
                }
                lVar27 = lVar26 + (lVar29 + lVar17) * 4;
                lVar12 = lVar27 + lVar28 * lVar29;
                do {
                  lVar13 = uVar30 * 4;
                  uVar30 = uVar30 + 1;
                  *(float *)(lVar12 + lVar13) =
                       fVar38 + *(float *)(lVar27 + lVar29 * lVar20 + lVar13) *
                                *(float *)(lVar12 + lVar13);
                } while (uVar8 != uVar30);
              }
LAB_016acf30:
              if (3 < (long)uVar10) {
                lVar27 = lVar26 + (uVar8 + lVar29 + lVar17) * 4;
                puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                do {
                  uVar34 = *puVar11;
                  uVar8 = uVar8 + 4;
                  puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                       fVar38 * (float)((ulong)puVar11[1] >> 0x20),
                                       (float)puVar9[1] + fVar38 * (float)puVar11[1]);
                  *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                     fVar38 * (float)((ulong)uVar34 >> 0x20),
                                     (float)*puVar9 + fVar38 * (float)uVar34);
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while ((long)uVar8 < (long)uVar21);
              }
              if ((long)uVar21 < (long)uVar22) {
                uVar22 = uVar18 - uVar21;
                if (7 < uVar22) {
                  lVar13 = lVar19 * lVar29;
                  lVar27 = lVar26 + lVar29 * 4;
                  lVar23 = lVar29 * lVar23;
                  lVar12 = lVar26 + ((uVar21 + lVar29) - uVar18) * 4;
                  if (((ulong)(lVar27 + lVar23) <= (ulong)(lVar12 + lVar13)) ||
                     ((ulong)(lVar27 + lVar13) <= (ulong)(lVar12 + lVar23))) {
                    uVar8 = uVar22 & 0xfffffffffffffff8;
                    lVar27 = lVar26 + (uVar21 + lVar29 + lVar17) * 4 + 0x10;
                    uVar21 = uVar21 + uVar8;
                    puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                    puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                    uVar30 = uVar8;
                    do {
                      puVar7 = puVar11 + -1;
                      uVar34 = puVar11[-2];
                      uVar37 = puVar11[1];
                      uVar36 = *puVar11;
                      uVar30 = uVar30 - 8;
                      puVar11 = puVar11 + 4;
                      puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                            fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar9[-1] + fVar38 * (float)*puVar7);
                      puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                            fVar38 * (float)((ulong)uVar34 >> 0x20),
                                            (float)puVar9[-2] + fVar38 * (float)uVar34);
                      puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                           fVar38 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar9[1] + fVar38 * (float)uVar37);
                      *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                         fVar38 * (float)((ulong)uVar36 >> 0x20),
                                         (float)*puVar9 + fVar38 * (float)uVar36);
                      puVar9 = puVar9 + 4;
                    } while (uVar30 != 0);
                    if (uVar22 == uVar8) goto LAB_016ace0c;
                  }
                }
                lVar26 = lVar26 + (lVar29 + lVar17) * 4;
                lVar27 = lVar26 + lVar28 * lVar29;
                do {
                  lVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(float *)(lVar27 + lVar23) =
                       fVar38 + *(float *)(lVar26 + lVar29 * lVar20 + lVar23) *
                                *(float *)(lVar27 + lVar23);
                } while (uVar18 != uVar21);
              }
            }
LAB_016ace0c:
            uVar16 = uVar16 - 1;
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + -1;
            lVar20 = lVar20 + -4;
          } while ((long)uVar31 < (long)uVar16);
        }
      }
      lVar24 = lVar24 + 1;
      lVar28 = lVar28 + -4;
      *(undefined4 *)(*param_1 + (uVar31 + param_1[2] * uVar31) * 4) =
           *(undefined4 *)(*param_3 + uVar31 * 4);
      bVar1 = 0 < (long)uVar31;
      uVar31 = uVar31 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016ad0c8  FUN_016ad0c8  size=316

void FUN_016ad0c8(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  float local_5c;
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_5c = *(float *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3e != 0) goto LAB_016ad1d8;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x8000 < uVar1) {
      pvVar5 = malloc(uVar1 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_016ad16c;
      }
LAB_016ad1d8:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar4 = auStack_60 + -(uVar1 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = puVar4;
    puVar11 = puVar4;
  }
  else {
    puVar4 = auStack_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_016ad16c:
  uVar8 = *param_3;
                    /* try { // try from 016ad170 to 016ad197 has its CatchHandler @ 016ad204 */
  *(float **)(puVar4 + -0x10) = &local_5c;
  FUN_009a2fc4(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x8000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016ad224  FUN_016ad224  size=296

void FUN_016ad224(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  ulong uVar8;
  undefined4 local_44;
  
  lVar6 = param_2[1];
  lVar4 = *(long *)(*param_2 + 8);
  lVar5 = *(long *)(lVar6 + 0x108);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    if ((lVar4 != 0) && (lVar5 != 0)) {
      lVar6 = 0;
      if (lVar5 != 0) {
        lVar6 = 0x7fffffffffffffff / lVar5;
      }
      if (lVar6 < lVar4) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
    FUN_0143e024(param_1,lVar5 * lVar4);
    lVar6 = param_2[1];
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar7 = lVar5 * lVar4;
  uVar1 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  uVar8 = uVar1 & 0xfffffffffffffffc;
  if (3 < (long)uVar7) {
    uVar2 = uVar8;
    if ((long)uVar8 < 5) {
      uVar2 = 4;
    }
    memset(__s,0,uVar2 << 2);
  }
  if ((long)uVar8 < (long)uVar7) {
    memset((void *)((long)__s + uVar8 * 4),0,uVar7 * 4 + ((long)uVar1 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
  FUN_016ad34c(param_1,*param_2,lVar6,&local_44);
  return;
}


// ==== 016ad34c  FUN_016ad34c  size=220

void FUN_016ad34c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x108);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_009a6880(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 016ad3d0 to 016ad3ef has its CatchHandler @ 016ad428 */
  FUN_009a6094(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x100),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016ad464  FUN_016ad464  size=296

void FUN_016ad464(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *__s;
  ulong uVar7;
  ulong uVar8;
  undefined4 local_44;
  
  lVar6 = param_2[1];
  lVar4 = *(long *)(*param_2 + 0x10);
  lVar5 = *(long *)(lVar6 + 0x108);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    if ((lVar4 != 0) && (lVar5 != 0)) {
      lVar6 = 0;
      if (lVar5 != 0) {
        lVar6 = 0x7fffffffffffffff / lVar5;
      }
      if (lVar6 < lVar4) {
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
    }
    FUN_0143e024(param_1,lVar5 * lVar4);
    lVar6 = param_2[1];
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar7 = lVar5 * lVar4;
  uVar1 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar1 = uVar7;
  }
  uVar8 = uVar1 & 0xfffffffffffffffc;
  if (3 < (long)uVar7) {
    uVar2 = uVar8;
    if ((long)uVar8 < 5) {
      uVar2 = 4;
    }
    memset(__s,0,uVar2 << 2);
  }
  if ((long)uVar8 < (long)uVar7) {
    memset((void *)((long)__s + uVar8 * 4),0,uVar7 * 4 + ((long)uVar1 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
  FUN_016ad58c(param_1,param_2,lVar6,&local_44);
  return;
}


// ==== 016ad58c  FUN_016ad58c  size=220

void FUN_016ad58c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x108);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_009a6880(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 016ad610 to 016ad62f has its CatchHandler @ 016ad668 */
  FUN_009a6fe0(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x100),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 016ad6a4  FUN_016ad6a4  size=316

void FUN_016ad6a4(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3e != 0) goto LAB_016ad7b4;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_016ad744;
      }
LAB_016ad7b4:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_016ad744:
  uStack_80 = 1;
                    /* try { // try from 016ad754 to 016ad76f has its CatchHandler @ 016ad7e0 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016ad800  FUN_016ad800  size=336

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016ad800(ulong *param_1,long *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong *local_50;
  long *plStack_48;
  undefined8 local_40;
  ulong *local_38;
  ulong local_30 [2];
  long local_20 [2];
  
  local_20[0] = *param_2;
  local_50 = local_30;
  local_30[0] = *param_1;
  plStack_48 = local_20;
  if ((local_30[0] & 3) == 0) {
    uVar3 = param_1[6];
    uVar6 = param_1[1];
    uVar7 = (ulong)-((uint)local_30[0] >> 2) & 3;
    lVar4 = 0;
    lVar5 = 0;
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    do {
      lVar9 = lVar4;
      uVar8 = uVar7;
      if (0 < (long)uVar7) {
        do {
          uVar8 = uVar8 - 1;
          *(undefined4 *)(local_30[0] + lVar9) = *(undefined4 *)(local_20[0] + lVar9);
          lVar9 = lVar9 + 4;
        } while (uVar8 != 0);
      }
      uVar8 = uVar6 - uVar7 & 0xfffffffffffffffc;
      lVar9 = uVar8 + uVar7;
      if (0 < (long)uVar8) {
        lVar10 = uVar7 << 2;
        uVar8 = uVar7;
        do {
          uVar8 = uVar8 + 4;
          puVar1 = (undefined8 *)(local_20[0] + lVar4 + lVar10);
          uVar11 = *puVar1;
          puVar2 = (undefined8 *)(local_30[0] + lVar4 + lVar10);
          puVar2[1] = puVar1[1];
          *puVar2 = uVar11;
          lVar10 = lVar10 + 0x10;
        } while ((long)uVar8 < lVar9);
      }
      for (; lVar9 < (long)uVar6; lVar9 = lVar9 + 1) {
        *(undefined4 *)(local_30[0] + lVar4 + lVar9 * 4) =
             *(undefined4 *)(local_20[0] + lVar4 + lVar9 * 4);
      }
      uVar8 = (long)(uVar7 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
      lVar5 = lVar5 + 1;
      uVar7 = uVar6;
      if ((long)uVar8 <= (long)uVar6) {
        uVar7 = uVar8;
      }
      lVar4 = lVar4 + 0x20;
    } while (lVar5 != 8);
  }
  else {
    local_40 = param_3;
    local_38 = param_1;
    FUN_016ad950(&local_50);
  }
  return;
}


// ==== 016ad950  FUN_016ad950  size=488

void FUN_016ad950(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(long *)(param_1[3] + 8)) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 4;
      lVar1 = lVar1 + 1;
      *(undefined4 *)(*(long *)*param_1 + lVar2) = *(undefined4 *)(*(long *)param_1[1] + lVar2);
    } while (lVar1 < *(long *)(param_1[3] + 8));
    if (0 < *(long *)(param_1[3] + 8)) {
      lVar1 = 8;
      do {
        *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
             *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
        lVar2 = lVar1 + -7;
        lVar1 = lVar1 + 1;
      } while (lVar2 < *(long *)(param_1[3] + 8));
      if (0 < *(long *)(param_1[3] + 8)) {
        lVar1 = 0x10;
        do {
          *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
          lVar2 = lVar1 + -0xf;
          lVar1 = lVar1 + 1;
        } while (lVar2 < *(long *)(param_1[3] + 8));
        if (0 < *(long *)(param_1[3] + 8)) {
          lVar1 = 0x18;
          do {
            *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
            lVar2 = lVar1 + -0x17;
            lVar1 = lVar1 + 1;
          } while (lVar2 < *(long *)(param_1[3] + 8));
          if (0 < *(long *)(param_1[3] + 8)) {
            lVar1 = 0x20;
            do {
              *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
                   *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
              lVar2 = lVar1 + -0x1f;
              lVar1 = lVar1 + 1;
            } while (lVar2 < *(long *)(param_1[3] + 8));
            if (0 < *(long *)(param_1[3] + 8)) {
              lVar1 = 0x28;
              do {
                *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
                     *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
                lVar2 = lVar1 + -0x27;
                lVar1 = lVar1 + 1;
              } while (lVar2 < *(long *)(param_1[3] + 8));
              if (0 < *(long *)(param_1[3] + 8)) {
                lVar1 = 0x30;
                do {
                  *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
                       *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
                  lVar2 = lVar1 + -0x2f;
                  lVar1 = lVar1 + 1;
                } while (lVar2 < *(long *)(param_1[3] + 8));
                if (0 < *(long *)(param_1[3] + 8)) {
                  lVar1 = 0x38;
                  do {
                    *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
                         *(undefined4 *)(*(long *)param_1[1] + lVar1 * 4);
                    lVar2 = lVar1 + -0x37;
                    lVar1 = lVar1 + 1;
                  } while (lVar2 < *(long *)(param_1[3] + 8));
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 016adb38  FUN_016adb38  size=176

void FUN_016adb38(ulong *param_1,ulong *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = *param_2;
  if (uVar4 != 0) {
    if ((long)uVar4 < 1) {
      uVar3 = 0;
    }
    else {
      if (uVar4 >> 0x3e != 0) {
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016adbd0 to 016adbe7 has its CatchHandler @ 016adbe8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      pvVar1 = malloc(uVar4 * 4 + 0x10);
      if (pvVar1 == (void *)0x0) {
LAB_016adb80:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 016adb90 to 016adba7 has its CatchHandler @ 016adbe8 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_016adb80;
    }
    *param_1 = uVar3;
  }
  param_1[1] = uVar4;
  return;
}


// ==== 016adc04  FUN_016adc04  size=888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016adc04(long *param_1,ulong *param_2,float *param_3,float *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  long local_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  long local_120;
  long **local_118;
  undefined8 uStack_110;
  long local_108;
  long lStack_100;
  long *local_f8 [2];
  undefined8 local_e8;
  long *local_e0 [3];
  ulong uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  float *local_78 [2];
  long local_68;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar2 = param_1[1] + -1;
  if (lVar2 == 0) {
    local_108 = CONCAT44(local_108._4_4_,1.0 - *param_3);
    local_180 = *param_1;
    local_f8[1] = &local_108;
    local_e8 = &local_118;
    local_f8[0] = &local_180;
    local_e0[0] = param_1;
    FUN_016adf7c(local_f8);
  }
  else if (*param_3 != 0.0) {
    local_180 = *param_1 + 4;
    local_168 = *param_1;
    lStack_160 = param_1[1];
    local_140 = param_1[5];
    lStack_138 = param_1[6];
    lStack_148 = param_1[4];
    local_150 = param_1[3];
    uStack_128 = DAT_004114e0._8_8_;
    uStack_130 = (undefined8)DAT_004114e0;
    uVar6 = param_2[2];
    uVar8 = *param_2;
    param_4[2] = 0.0;
    param_4[3] = 0.0;
    param_4[0] = 0.0;
    param_4[1] = 0.0;
    param_4[6] = 0.0;
    param_4[7] = 0.0;
    param_4[4] = 0.0;
    param_4[5] = 0.0;
    lStack_178 = lVar2;
    local_120 = lStack_138;
    if (uVar6 >> 0x3e != 0) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    if (uVar6 != 0) {
      if ((uVar6 < 9) ||
         ((local_f8 < (long **)(uVar8 + uVar6 * 0x20 + -0x1c) &&
          (uVar8 < (long)local_f8 + uVar6 * 4)))) {
        lVar10 = 0;
      }
      else {
        uVar1 = 8;
        if ((uVar6 & 7) != 0) {
          uVar1 = uVar6 & 7;
        }
        lVar10 = uVar6 - uVar1;
        puVar12 = (undefined8 *)(uVar8 + 0x80);
        puVar13 = &local_e8;
        lVar7 = lVar10;
        do {
          auVar20 = *(undefined1 (*) [16])(puVar12 + -4);
          auVar19 = *(undefined1 (*) [16])(puVar12 + -8);
          uVar4 = *(undefined8 *)*(undefined1 (*) [16])(puVar12 + 8);
          auVar15._4_12_ = auVar20._4_12_;
          auVar15._0_4_ = auVar19._0_4_;
          auVar17._12_4_ = auVar20._12_4_;
          auVar17._0_8_ = auVar15._0_8_;
          auVar17._8_4_ = auVar19._4_4_;
          auVar16._8_8_ = auVar17._8_8_;
          auVar16._4_4_ = auVar20._0_4_;
          auVar16._0_4_ = auVar19._0_4_;
          auVar18._0_12_ = auVar16._0_12_;
          auVar18._12_4_ = auVar20._4_4_;
          auVar19 = NEON_ext(auVar19,auVar18,8,1);
          auVar23._4_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + 0xc),0);
          auVar23._0_4_ = (int)uVar4;
          auVar23._8_4_ = (int)((ulong)uVar4 >> 0x20);
          auVar23._12_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + 0xc),4);
          auVar23 = NEON_ext(*(undefined1 (*) [16])(puVar12 + 8),auVar23,8,1);
          auVar20._4_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + -0xc),0);
          auVar20._0_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + -0x10),0);
          auVar20._8_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + -0x10),4);
          auVar20._12_4_ = SUB124(*(undefined1 (*) [12])(puVar12 + -0xc),4);
          auVar20 = NEON_ext(auVar19,auVar20,8,1);
          auVar19._4_4_ = (int)puVar12[4];
          auVar19._0_4_ = (int)*puVar12;
          auVar19._8_4_ = (int)((ulong)*puVar12 >> 0x20);
          auVar19._12_4_ = (int)((ulong)puVar12[4] >> 0x20);
          auVar19 = NEON_ext(auVar23,auVar19,8,1);
          auVar20 = NEON_ext(auVar20,auVar20,8,1);
          auVar19 = NEON_ext(auVar19,auVar19,8,1);
          puVar12 = puVar12 + 0x20;
          lVar7 = lVar7 + -8;
          puVar13[-1] = auVar20._8_8_;
          puVar13[-2] = auVar20._0_8_;
          puVar13[1] = auVar19._8_8_;
          *puVar13 = auVar19._0_8_;
          puVar13 = puVar13 + 4;
        } while (lVar7 != 0);
      }
      lVar7 = uVar6 - lVar10;
      puVar9 = (undefined4 *)(uVar8 + lVar10 * 0x20);
      puVar11 = (undefined4 *)((long)local_f8 + lVar10 * 4);
      do {
        lVar7 = lVar7 + -1;
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 8;
        puVar11 = puVar11 + 1;
      } while (lVar7 != 0);
    }
    local_118 = local_f8;
    uStack_110 = 1;
    local_108 = local_180;
    lStack_100 = lStack_138;
    FUN_00a3510c(8,lVar2,&local_108,&local_118,param_4,1);
    pfVar5 = (float *)*param_1;
    fVar21 = *param_4;
    fVar14 = *pfVar5;
    *param_4 = fVar14 + fVar21;
    param_4[1] = pfVar5[8] + param_4[1];
    param_4[2] = pfVar5[0x10] + param_4[2];
    param_4[3] = pfVar5[0x18] + param_4[3];
    param_4[4] = pfVar5[0x20] + param_4[4];
    param_4[5] = pfVar5[0x28] + param_4[5];
    param_4[6] = pfVar5[0x30] + param_4[6];
    param_4[7] = pfVar5[0x38] + param_4[7];
    pfVar5 = (float *)*param_1;
    fVar22 = *param_3;
    *pfVar5 = *pfVar5 - (fVar14 + fVar21) * fVar22;
    pfVar5[8] = pfVar5[8] - param_4[1] * fVar22;
    pfVar5[0x10] = pfVar5[0x10] - param_4[2] * fVar22;
    pfVar5[0x18] = pfVar5[0x18] - param_4[3] * fVar22;
    pfVar5[0x20] = pfVar5[0x20] - param_4[4] * fVar22;
    pfVar5[0x28] = pfVar5[0x28] - param_4[5] * fVar22;
    pfVar5[0x30] = pfVar5[0x30] - param_4[6] * fVar22;
    pfVar5[0x38] = pfVar5[0x38] - param_4[7] * fVar22;
    local_f8[1] = (long *)param_2[2];
    uStack_c8 = param_2[3];
    local_e0[0] = (long *)*param_2;
    local_e8 = (long ***)CONCAT44(*param_3,(undefined4)local_e8);
    uStack_a8 = param_2[7];
    uStack_a0 = param_2[8];
    uStack_b0 = SUB168(*(undefined1 (*) [16])(param_2 + 5),8);
    local_b8 = SUB168(*(undefined1 (*) [16])(param_2 + 5),0);
    uStack_88 = SUB168(*(undefined1 (*) [16])(param_2 + 10),8);
    local_90 = SUB168(*(undefined1 (*) [16])(param_2 + 10),0);
    local_e0[2] = local_f8[1];
    local_78[0] = param_4;
    FUN_016ae298(&local_180,local_f8,local_78,&local_108,&local_118);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016adf7c  FUN_016adf7c  size=304

void FUN_016adf7c(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar6 = (ulong *)param_1[3];
  if ((*puVar6 & 3) == 0) {
    uVar2 = puVar6[6];
    uVar7 = puVar6[1];
    uVar8 = (ulong)-((uint)*puVar6 >> 2) & 3;
    lVar3 = 0;
    lVar4 = 0;
    lVar5 = 0;
    if ((long)uVar7 <= (long)uVar8) {
      uVar8 = uVar7;
    }
    do {
      lVar10 = lVar4;
      uVar9 = uVar8;
      if (0 < (long)uVar8) {
        do {
          uVar9 = uVar9 - 1;
          *(float *)(*(long *)*param_1 + lVar10) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar10);
          lVar10 = lVar10 + 4;
        } while (uVar9 != 0);
      }
      uVar9 = uVar7 - uVar8 & 0xfffffffffffffffc;
      lVar10 = uVar9 + uVar8;
      if (0 < (long)uVar9) {
        lVar11 = (uVar8 + lVar3) * 4;
        uVar9 = uVar8;
        do {
          uVar9 = uVar9 + 4;
          fVar12 = *(float *)param_1[1];
          puVar1 = (undefined8 *)(*(long *)*param_1 + lVar11);
          uVar14 = puVar1[1];
          uVar13 = *puVar1;
          puVar1 = (undefined8 *)(*(long *)*param_1 + lVar11);
          puVar1[1] = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar12,(float)uVar14 * fVar12);
          *puVar1 = CONCAT44((float)((ulong)uVar13 >> 0x20) * fVar12,(float)uVar13 * fVar12);
          lVar11 = lVar11 + 0x10;
        } while ((long)uVar9 < lVar10);
      }
      for (; lVar10 < (long)uVar7; lVar10 = lVar10 + 1) {
        *(float *)(*(long *)*param_1 + lVar4 + lVar10 * 4) =
             *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar4 + lVar10 * 4);
      }
      uVar9 = (long)(uVar8 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x20;
      uVar8 = uVar7;
      if ((long)uVar9 <= (long)uVar7) {
        uVar8 = uVar9;
      }
      lVar3 = lVar3 + 8;
    } while (lVar5 != 8);
    return;
  }
  FUN_016ae0ac();
  return;
}


// ==== 016ae0ac  FUN_016ae0ac  size=492

void FUN_016ae0ac(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(long *)(param_1[3] + 8)) {
    lVar1 = 0;
    do {
      lVar2 = lVar1 * 4;
      lVar1 = lVar1 + 1;
      *(float *)(*(long *)*param_1 + lVar2) =
           *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar2);
    } while (lVar1 < *(long *)(param_1[3] + 8));
    if (0 < *(long *)(param_1[3] + 8)) {
      lVar1 = 0;
      do {
        lVar2 = *(long *)*param_1 + lVar1 * 4;
        lVar1 = lVar1 + 1;
        *(float *)(lVar2 + 0x20) = *(float *)param_1[1] * *(float *)(lVar2 + 0x20);
      } while (lVar1 < *(long *)(param_1[3] + 8));
      if (0 < *(long *)(param_1[3] + 8)) {
        lVar1 = 0;
        do {
          lVar2 = *(long *)*param_1 + lVar1 * 4;
          lVar1 = lVar1 + 1;
          *(float *)(lVar2 + 0x40) = *(float *)param_1[1] * *(float *)(lVar2 + 0x40);
        } while (lVar1 < *(long *)(param_1[3] + 8));
        if (0 < *(long *)(param_1[3] + 8)) {
          lVar1 = 0;
          do {
            lVar2 = *(long *)*param_1 + lVar1 * 4;
            lVar1 = lVar1 + 1;
            *(float *)(lVar2 + 0x60) = *(float *)param_1[1] * *(float *)(lVar2 + 0x60);
          } while (lVar1 < *(long *)(param_1[3] + 8));
          if (0 < *(long *)(param_1[3] + 8)) {
            lVar1 = 0;
            do {
              lVar2 = *(long *)*param_1 + lVar1 * 4;
              lVar1 = lVar1 + 1;
              *(float *)(lVar2 + 0x80) = *(float *)param_1[1] * *(float *)(lVar2 + 0x80);
            } while (lVar1 < *(long *)(param_1[3] + 8));
            if (0 < *(long *)(param_1[3] + 8)) {
              lVar1 = 0;
              do {
                lVar2 = *(long *)*param_1 + lVar1 * 4;
                lVar1 = lVar1 + 1;
                *(float *)(lVar2 + 0xa0) = *(float *)param_1[1] * *(float *)(lVar2 + 0xa0);
              } while (lVar1 < *(long *)(param_1[3] + 8));
              if (0 < *(long *)(param_1[3] + 8)) {
                lVar1 = 0;
                do {
                  lVar2 = *(long *)*param_1 + lVar1 * 4;
                  lVar1 = lVar1 + 1;
                  *(float *)(lVar2 + 0xc0) = *(float *)param_1[1] * *(float *)(lVar2 + 0xc0);
                } while (lVar1 < *(long *)(param_1[3] + 8));
                if (0 < *(long *)(param_1[3] + 8)) {
                  lVar1 = 0;
                  do {
                    lVar2 = *(long *)*param_1 + lVar1 * 4;
                    lVar1 = lVar1 + 1;
                    *(float *)(lVar2 + 0xe0) = *(float *)param_1[1] * *(float *)(lVar2 + 0xe0);
                  } while (lVar1 < *(long *)(param_1[3] + 8));
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 016ae298  FUN_016ae298  size=748

void FUN_016ae298(long *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  ulong local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  ulong local_60;
  ulong local_50 [7];
  long local_18;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  local_60 = *(ulong *)(param_2 + 0x28);
  lVar13 = *param_3;
  if (local_60 != 0) {
    fVar20 = *(float *)(param_2 + 0x14);
    lVar14 = *(long *)(param_2 + 0x18);
    local_50[4] = local_60;
    if (0 < (long)local_60) {
      if (local_60 < 9) {
        lVar15 = 0;
      }
      else {
        uVar12 = 8;
        if ((local_60 & 7) != 0) {
          uVar12 = local_60 & 7;
        }
        lVar15 = local_60 - uVar12;
        puVar8 = (undefined8 *)(lVar14 + 0x80);
        puVar17 = local_50 + 2;
        lVar16 = lVar15;
        do {
          auVar26 = *(undefined1 (*) [16])(puVar8 + -4);
          auVar25 = *(undefined1 (*) [16])(puVar8 + -8);
          uVar31 = *(undefined8 *)*(undefined1 (*) [16])(puVar8 + 8);
          auVar21._4_12_ = auVar26._4_12_;
          auVar21._0_4_ = auVar25._0_4_;
          auVar23._12_4_ = auVar26._12_4_;
          auVar23._0_8_ = auVar21._0_8_;
          auVar23._8_4_ = auVar25._4_4_;
          auVar22._8_8_ = auVar23._8_8_;
          auVar22._4_4_ = auVar26._0_4_;
          auVar22._0_4_ = auVar25._0_4_;
          auVar24._0_12_ = auVar22._0_12_;
          auVar24._12_4_ = auVar26._4_4_;
          auVar25 = NEON_ext(auVar25,auVar24,8,1);
          auVar28._4_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + 0xc),0);
          auVar28._0_4_ = (int)uVar31;
          auVar28._8_4_ = (int)((ulong)uVar31 >> 0x20);
          auVar28._12_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + 0xc),4);
          auVar28 = NEON_ext(*(undefined1 (*) [16])(puVar8 + 8),auVar28,8,1);
          auVar26._4_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + -0xc),0);
          auVar26._0_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + -0x10),0);
          auVar26._8_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + -0x10),4);
          auVar26._12_4_ = SUB124(*(undefined1 (*) [12])(puVar8 + -0xc),4);
          auVar26 = NEON_ext(auVar25,auVar26,8,1);
          auVar25._4_4_ = (int)puVar8[4];
          auVar25._0_4_ = (int)*puVar8;
          auVar25._8_4_ = (int)((ulong)*puVar8 >> 0x20);
          auVar25._12_4_ = (int)((ulong)puVar8[4] >> 0x20);
          auVar25 = NEON_ext(auVar28,auVar25,8,1);
          auVar26 = NEON_ext(auVar26,auVar26,8,1);
          auVar25 = NEON_ext(auVar25,auVar25,8,1);
          auVar27._0_8_ = CONCAT44(fVar20 * auVar26._4_4_,fVar20 * auVar26._0_4_);
          auVar27._8_4_ = fVar20 * auVar26._8_4_;
          auVar27._12_4_ = fVar20 * auVar26._12_4_;
          auVar29._0_8_ = CONCAT44(fVar20 * auVar25._4_4_,fVar20 * auVar25._0_4_);
          auVar29._8_4_ = fVar20 * auVar25._8_4_;
          auVar29._12_4_ = fVar20 * auVar25._12_4_;
          puVar8 = puVar8 + 0x20;
          lVar16 = lVar16 + -8;
          puVar17[-1] = auVar27._8_8_;
          puVar17[-2] = auVar27._0_8_;
          puVar17[1] = auVar29._8_8_;
          *puVar17 = auVar29._0_8_;
          puVar17 = puVar17 + 4;
        } while (lVar16 != 0);
      }
      lVar16 = local_60 - lVar15;
      pfVar5 = (float *)(lVar14 + lVar15 * 0x20);
      pfVar11 = (float *)((long)local_50 + lVar15 * 4);
      do {
        lVar16 = lVar16 + -1;
        *pfVar11 = fVar20 * *pfVar5;
        pfVar5 = pfVar5 + 8;
        pfVar11 = pfVar11 + 1;
        local_60 = local_50[4];
      } while (lVar16 != 0);
    }
  }
  lVar16 = 0;
  lVar14 = 0;
  uStack_78 = local_50[1];
  local_80 = local_50[0];
  auStack_70._8_8_ = local_50[3];
  auStack_70._0_8_ = local_50[2];
  do {
    lVar18 = param_1[0xc];
    lVar15 = *param_1;
    uVar1 = param_1[1];
    uVar12 = lVar15 + lVar18 * lVar14 * 4;
    uVar19 = uVar1;
    if (((uVar12 & 3) == 0) &&
       (uVar19 = (ulong)-((uint)uVar12 >> 2) & 3, (long)uVar1 <= (long)uVar19)) {
      uVar19 = uVar1;
    }
    fVar20 = *(float *)(lVar13 + lVar14 * 4);
    uVar3 = uVar1 - uVar19;
    uVar12 = uVar3 + 3;
    if (-1 < (long)uVar3) {
      uVar12 = uVar3;
    }
    if (0 < (long)uVar19) {
      if (uVar19 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar19 & 0xfffffffffffffff8;
        puVar8 = (undefined8 *)(lVar15 + lVar18 * lVar16 + 0x10);
        uVar10 = uVar4;
        pauVar7 = &auStack_70;
        do {
          auVar26 = pauVar7[-1];
          auVar25 = *pauVar7;
          uVar10 = uVar10 - 8;
          pauVar7 = pauVar7 + 2;
          puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) - fVar20 * auVar26._12_4_,
                                (float)puVar8[-1] - fVar20 * auVar26._8_4_);
          puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) - fVar20 * auVar26._4_4_,
                                (float)puVar8[-2] - fVar20 * auVar26._0_4_);
          puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) - fVar20 * auVar25._12_4_,
                               (float)puVar8[1] - fVar20 * auVar25._8_4_);
          *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) - fVar20 * auVar25._4_4_,
                             (float)*puVar8 - fVar20 * auVar25._0_4_);
          puVar8 = puVar8 + 4;
        } while (uVar10 != 0);
        if (uVar19 == uVar4) goto LAB_016ae488;
      }
      lVar9 = uVar19 - uVar4;
      pfVar5 = (float *)((long)&local_80 + uVar4 * 4);
      pfVar11 = (float *)(lVar15 + uVar4 * 4 + lVar18 * lVar16);
      do {
        lVar9 = lVar9 + -1;
        *pfVar11 = *pfVar11 - *pfVar5 * fVar20;
        pfVar5 = pfVar5 + 1;
        pfVar11 = pfVar11 + 1;
      } while (lVar9 != 0);
    }
LAB_016ae488:
    lVar9 = (uVar12 & 0xfffffffffffffffc) + uVar19;
    if (3 < (long)uVar3) {
      pauVar7 = (undefined1 (*) [16])((long)&local_80 + uVar19 * 4);
      pfVar5 = (float *)(lVar15 + uVar19 * 4 + lVar18 * lVar16);
      uVar10 = uVar19;
      do {
        auVar26 = *pauVar7;
        uVar10 = uVar10 + 4;
        auVar30._0_8_ =
             CONCAT44(pfVar5[1] - fVar20 * auVar26._4_4_,*pfVar5 - fVar20 * auVar26._0_4_);
        auVar30._8_4_ = pfVar5[2] - fVar20 * auVar26._8_4_;
        auVar30._12_4_ = pfVar5[3] - fVar20 * auVar26._12_4_;
        *(long *)(pfVar5 + 2) = auVar30._8_8_;
        *(undefined8 *)pfVar5 = auVar30._0_8_;
        pauVar7 = pauVar7 + 1;
        pfVar5 = pfVar5 + 4;
      } while ((long)uVar10 < lVar9);
    }
    if (lVar9 < (long)uVar1) {
      uVar3 = (long)uVar3 % 4;
      if (7 < uVar3) {
        lVar6 = (uVar19 + (uVar12 & 0xfffffffffffffffc)) * 4;
        uVar19 = uVar3 & 0xfffffffffffffff8;
        lVar9 = lVar9 + uVar19;
        puVar8 = (undefined8 *)(lVar15 + lVar6 + lVar18 * lVar16 + 0x10);
        pauVar7 = (undefined1 (*) [16])(*&auStack_70 + lVar6);
        uVar12 = uVar19;
        do {
          auVar26 = pauVar7[-1];
          auVar25 = *pauVar7;
          uVar12 = uVar12 - 8;
          pauVar7 = pauVar7 + 2;
          puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) - fVar20 * auVar26._12_4_,
                                (float)puVar8[-1] - fVar20 * auVar26._8_4_);
          puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) - fVar20 * auVar26._4_4_,
                                (float)puVar8[-2] - fVar20 * auVar26._0_4_);
          puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) - fVar20 * auVar25._12_4_,
                               (float)puVar8[1] - fVar20 * auVar25._8_4_);
          *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) - fVar20 * auVar25._4_4_,
                             (float)*puVar8 - fVar20 * auVar25._0_4_);
          puVar8 = puVar8 + 4;
        } while (uVar12 != 0);
        if (uVar3 == uVar19) goto LAB_016ae3b0;
      }
      lVar6 = uVar1 - lVar9;
      pfVar5 = (float *)(lVar15 + lVar9 * 4 + lVar18 * lVar16);
      pfVar11 = (float *)((long)&local_80 + lVar9 * 4);
      do {
        lVar6 = lVar6 + -1;
        *pfVar5 = *pfVar5 - *pfVar11 * fVar20;
        pfVar5 = pfVar5 + 1;
        pfVar11 = pfVar11 + 1;
      } while (lVar6 != 0);
    }
LAB_016ae3b0:
    lVar14 = lVar14 + 1;
    lVar16 = lVar16 + 4;
    if (lVar14 == 8) {
      if (*(long *)(lVar2 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 016ae584  FUN_016ae584  size=844

void FUN_016ae584(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char local_8 [8];
  
  if (param_1 == param_3) {
    lVar4 = 0;
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[6] = '\0';
    local_8[7] = '\0';
    while (lVar4 < 8) {
      puVar6 = param_1 + lVar4 + 0x20;
      lVar5 = lVar4;
      while (lVar4 = lVar5 + 1, local_8[lVar5] != '\0') {
        puVar6 = puVar6 + 1;
        lVar5 = lVar4;
        if (lVar4 == 8) {
          return;
        }
      }
      local_8[lVar5] = '\x01';
      iVar2 = param_2[lVar5];
      while (lVar3 = (long)iVar2, lVar3 != lVar5) {
        puVar1 = param_1 + lVar3;
        uVar7 = *puVar1;
        *puVar1 = puVar6[-0x20];
        puVar6[-0x20] = uVar7;
        uVar7 = puVar1[8];
        puVar1[8] = puVar6[-0x18];
        puVar6[-0x18] = uVar7;
        uVar7 = puVar1[0x10];
        puVar1[0x10] = puVar6[-0x10];
        puVar6[-0x10] = uVar7;
        uVar7 = puVar1[0x18];
        puVar1[0x18] = puVar6[-8];
        puVar6[-8] = uVar7;
        uVar7 = puVar1[0x20];
        puVar1[0x20] = *puVar6;
        *puVar6 = uVar7;
        uVar7 = puVar1[0x28];
        puVar1[0x28] = puVar6[8];
        puVar6[8] = uVar7;
        uVar7 = puVar1[0x30];
        puVar1[0x30] = puVar6[0x10];
        puVar6[0x10] = uVar7;
        uVar7 = puVar1[0x38];
        puVar1[0x38] = puVar6[0x18];
        puVar6[0x18] = uVar7;
        local_8[lVar3] = '\x01';
        iVar2 = param_2[lVar3];
      }
      if (6 < lVar5) {
        return;
      }
    }
  }
  else {
    puVar6 = param_1 + *param_2;
    *puVar6 = *param_3;
    puVar6[8] = param_3[8];
    puVar6[0x10] = param_3[0x10];
    puVar6[0x18] = param_3[0x18];
    puVar6[0x20] = param_3[0x20];
    puVar6[0x28] = param_3[0x28];
    puVar6[0x30] = param_3[0x30];
    puVar6[0x38] = param_3[0x38];
    puVar6 = param_1 + param_2[1];
    *puVar6 = param_3[1];
    puVar6[8] = param_3[9];
    puVar6[0x10] = param_3[0x11];
    puVar6[0x18] = param_3[0x19];
    puVar6[0x20] = param_3[0x21];
    puVar6[0x28] = param_3[0x29];
    puVar6[0x30] = param_3[0x31];
    puVar6[0x38] = param_3[0x39];
    puVar6 = param_1 + param_2[2];
    *puVar6 = param_3[2];
    puVar6[8] = param_3[10];
    puVar6[0x10] = param_3[0x12];
    puVar6[0x18] = param_3[0x1a];
    puVar6[0x20] = param_3[0x22];
    puVar6[0x28] = param_3[0x2a];
    puVar6[0x30] = param_3[0x32];
    puVar6[0x38] = param_3[0x3a];
    puVar6 = param_1 + param_2[3];
    *puVar6 = param_3[3];
    puVar6[8] = param_3[0xb];
    puVar6[0x10] = param_3[0x13];
    puVar6[0x18] = param_3[0x1b];
    puVar6[0x20] = param_3[0x23];
    puVar6[0x28] = param_3[0x2b];
    puVar6[0x30] = param_3[0x33];
    puVar6[0x38] = param_3[0x3b];
    puVar6 = param_1 + param_2[4];
    *puVar6 = param_3[4];
    puVar6[8] = param_3[0xc];
    puVar6[0x10] = param_3[0x14];
    puVar6[0x18] = param_3[0x1c];
    puVar6[0x20] = param_3[0x24];
    puVar6[0x28] = param_3[0x2c];
    puVar6[0x30] = param_3[0x34];
    puVar6[0x38] = param_3[0x3c];
    puVar6 = param_1 + param_2[5];
    *puVar6 = param_3[5];
    puVar6[8] = param_3[0xd];
    puVar6[0x10] = param_3[0x15];
    puVar6[0x18] = param_3[0x1d];
    puVar6[0x20] = param_3[0x25];
    puVar6[0x28] = param_3[0x2d];
    puVar6[0x30] = param_3[0x35];
    puVar6[0x38] = param_3[0x3d];
    puVar6 = param_1 + param_2[6];
    *puVar6 = param_3[6];
    puVar6[8] = param_3[0xe];
    puVar6[0x10] = param_3[0x16];
    puVar6[0x18] = param_3[0x1e];
    puVar6[0x20] = param_3[0x26];
    puVar6[0x28] = param_3[0x2e];
    puVar6[0x30] = param_3[0x36];
    puVar6[0x38] = param_3[0x3e];
    param_1 = param_1 + param_2[7];
    *param_1 = param_3[7];
    param_1[8] = param_3[0xf];
    param_1[0x10] = param_3[0x17];
    param_1[0x18] = param_3[0x1f];
    param_1[0x20] = param_3[0x27];
    param_1[0x28] = param_3[0x2f];
    param_1[0x30] = param_3[0x37];
    param_1[0x38] = param_3[0x3f];
  }
  return;
}


// ==== 016ae8d0  FUN_016ae8d0  size=132

void FUN_016ae8d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined1 auStack_80 [56];
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_1;
  local_48 = (undefined1 *)*param_2;
  if (local_48 == (undefined1 *)0x0) {
    local_48 = auStack_80;
  }
  uStack_30 = 8;
  uStack_40 = 1;
  FUN_00a3510c(*param_4,8,8,&local_38,&local_48,*param_3,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016aefd8  FUN_016aefd8  size=3680

void FUN_016aefd8(long param_1,long param_2,long param_3,long param_4,int param_5,long param_6,
                 ulong param_7,long param_8,ulong param_9,long param_10)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  float *__s;
  long lVar20;
  float *pfVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  float *pfVar27;
  int iVar28;
  ulong uVar29;
  uint *puVar30;
  uint uVar31;
  long lVar32;
  undefined8 *puVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  undefined8 *puVar37;
  int iVar38;
  uint uVar39;
  ulong uVar40;
  size_t __n;
  long *plVar41;
  long *plVar42;
  int iVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  float fVar47;
  undefined4 uVar48;
  undefined8 uVar49;
  int iVar51;
  long lVar50;
  long lVar52;
  float fVar53;
  float fVar54;
  long lVar55;
  long lVar56;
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
  long local_1a0;
  int local_194;
  long local_140;
  long local_130;
  long local_110;
  float local_e8;
  float local_e4;
  float local_e0 [8];
  long local_c0;
  long lStack_b8;
  long local_b0;
  
  if (0 < param_5) {
    uVar14 = (param_2 << 0x10) >> 0x30;
    lVar24 = (long)param_5;
    iVar22 = (int)((ulong)param_2 >> 0x20);
    uVar39 = iVar22 * 0x10000;
    if (lVar24 < 2) {
      lVar24 = 1;
    }
    uVar10 = uVar39;
    if ((int)uVar39 < 0) {
      uVar10 = 0xffffffff;
    }
    iVar28 = (int)(short)((ulong)param_2 >> 0x20);
    lVar45 = (long)iVar28;
    uVar29 = -((uVar14 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
    if (0 < (int)uVar10) {
      uVar10 = 1;
    }
    uVar11 = iVar22 * -0x10000;
    if (iVar22 * -0x10000 == uVar39 || iVar22 * -0x20000 < 0 != SBORROW4(iVar22 * -0x10000,uVar39))
    {
      uVar11 = uVar39;
    }
    iVar22 = 0;
    lVar35 = 0;
    lVar44 = -lVar45;
    iVar12 = uVar10 * (uVar11 >> 0x10);
    do {
      puVar30 = (uint *)(param_6 + lVar35 * 0x14);
      uVar10 = *puVar30;
      uVar49 = *(undefined8 *)(puVar30 + 2);
      uVar11 = puVar30[1];
      uVar39 = puVar30[4];
      uVar25 = (ulong)(int)uVar39;
      uVar23 = (ulong)iVar22;
      uVar26 = param_7 - uVar23;
      if (param_7 < uVar23) {
LAB_016afe34:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if (uVar39 == 0xffffffff) {
        if (((uVar26 == 0xffffffffffffffff) || (uVar25 = param_9 - uVar23, param_9 < uVar23)) ||
           (uVar25 == 0xffffffffffffffff)) goto LAB_016afe34;
      }
      else if (((uVar26 < uVar25) || (param_9 < uVar23)) ||
              (uVar26 = uVar25, param_9 - uVar23 < uVar25)) goto LAB_016afe34;
      iVar3 = uVar11 + 4;
      iVar4 = uVar10 + 4;
      uVar39 = iVar3 * iVar4;
      uVar40 = -(ulong)(uVar39 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar39 << 3;
      uVar17 = FUN_007f0050(param_1 + 8);
      plVar18 = (long *)FUN_016f173c(uVar17,uVar40 + 0x28,8,&local_c0,0);
      *plVar18 = param_1;
      plVar18[1] = (long)(int)uVar39;
      plVar42 = plVar18 + 5;
      plVar18[3] = lStack_b8;
      plVar18[2] = local_c0;
      plVar18[4] = local_b0;
      if (uVar39 != 0) {
        memset(plVar42,0,uVar40);
      }
      __s = (float *)(param_10 + uVar23 * 4);
      if (0 < (long)uVar25) {
        memset(__s,0,(uVar25 - ((uVar25 & 0x3fffffffffffffff) != 0)) * 4 + 4);
      }
      iVar51 = (int)((ulong)uVar49 >> 0x20);
      if (*(char *)(param_4 + 0x14) == '\0') {
        if ((int)(uVar11 + 3) < 0 == SCARRY4(uVar11,3)) {
          local_194 = (int)uVar49 + iVar12 * (iVar51 + -4) + -4;
          lVar32 = -4;
          iVar3 = -2;
          uVar39 = 0;
          local_110 = -5;
          local_1a0 = 4;
          do {
            if ((int)(uVar10 + 3) < 0 == SCARRY4(uVar10,3)) {
              uVar31 = 0;
              iVar51 = -2;
              lVar20 = -4;
              lVar36 = (local_1a0 + (ulong)uVar39) * 5 + 4;
              iVar34 = local_194;
              do {
                iVar43 = iVar51 + 2;
                fVar54 = 0.0;
                fVar47 = 0.0;
                fVar57 = 0.0;
                pfVar27 = (float *)(param_4 + 0x18 + (lVar36 + (ulong)uVar31) * 4);
                fVar53 = 0.0;
                lVar46 = local_110;
                iVar5 = iVar34;
                pfVar21 = pfVar27;
                lVar55 = lVar20;
                iVar38 = iVar34;
                do {
                  do {
                    pbVar6 = (byte *)(param_3 + iVar5);
                    fVar58 = (float)pbVar6[1] - (float)pbVar6[-1];
                    if (*(char *)(param_4 + 0xc) == '\0') {
                      fVar58 = fVar58 * 0.5;
                      fVar59 = (float)NEON_ucvtf((uint)pbVar6[uVar14]);
                      fVar60 = (float)NEON_ucvtf((uint)pbVar6[lVar44]);
                      fVar59 = (fVar59 - fVar60) * 0.5;
                    }
                    else {
                      pbVar7 = pbVar6 + uVar14;
                      fVar60 = (float)NEON_ucvtf((uint)pbVar6[lVar44]);
                      fVar65 = (float)NEON_ucvtf((uint)*pbVar7);
                      fVar61 = (float)NEON_ucvtf((uint)pbVar6[1 - uVar14]);
                      fVar63 = (float)NEON_ucvtf((uint)pbVar6[-1 - uVar14]);
                      fVar59 = (float)NEON_ucvtf((uint)(pbVar6 + -1)[lVar44]);
                      fVar66 = (float)NEON_ucvtf((uint)pbVar7[-1]);
                      fVar62 = (float)NEON_ucvtf((uint)(pbVar6 + 1)[lVar44]);
                      fVar64 = (float)NEON_ucvtf((uint)pbVar7[1]);
                      fVar58 = (fVar64 - fVar66) +
                               (fVar58 + (fVar61 - fVar63) * 0.125 * 0.25) * 0.125;
                      fVar59 = (fVar64 - fVar62) +
                               ((fVar65 - fVar60) + (fVar66 - fVar59) * 0.125 * 0.25) * 0.125;
                    }
                    fVar63 = *pfVar27;
                    uVar48 = NEON_ucvtf((uint)*pbVar6);
                    /* try { // try from 016af834 to 016af83b has its CatchHandler @ 016afe94 */
                    fVar60 = (float)FUN_0173d77c(uVar48,param_4,*(undefined4 *)(param_4 + 8));
                    fVar61 = fVar58 * fVar63;
                    lVar46 = lVar46 + 1;
                    fVar54 = fVar54 + fVar60;
                    pfVar27 = pfVar27 + -5;
                    fVar47 = fVar59 + fVar61 * fVar47;
                    fVar57 = fVar59 + fVar59 * fVar63 * fVar57;
                    fVar53 = fVar58 + fVar61 * fVar53;
                    iVar5 = iVar5 + iVar12;
                  } while (lVar46 < iVar3 + 2);
                  pfVar27 = pfVar21 + -1;
                  iVar5 = iVar38 + 1;
                  bVar1 = lVar55 < iVar43;
                  lVar46 = local_110;
                  pfVar21 = pfVar27;
                  lVar55 = lVar55 + 1;
                  iVar38 = iVar5;
                } while (bVar1);
                lVar20 = lVar20 + 1;
                iVar51 = iVar51 + 1;
                lVar36 = lVar36 + -1;
                uVar31 = uVar31 + 1;
                iVar34 = iVar34 + 1;
                *(float *)(plVar42 + (iVar43 + (iVar3 + 2) * iVar4)) =
                     (fVar53 + fVar57) * (fVar53 + fVar57) +
                     (fVar53 * fVar57 - fVar47 * fVar47) * -0.04;
                *(float *)((long)(plVar42 + (iVar43 + (iVar3 + 2) * iVar4)) + 4) = fVar54 * fVar54;
              } while (lVar20 != (int)uVar10);
            }
            iVar3 = iVar3 + 1;
            lVar32 = lVar32 + 1;
            local_110 = local_110 + 1;
            local_1a0 = local_1a0 + -1;
            uVar39 = uVar39 + 1;
            local_194 = local_194 + iVar12;
          } while (lVar32 != (int)uVar11);
          goto LAB_016afb18;
        }
LAB_016afc1c:
        if ((uVar26 != 0) && (*(char *)(param_4 + 0xd) != '\0')) {
          pfVar21 = (float *)(param_8 + 4 + uVar23 * 8);
          pfVar27 = __s;
          uVar25 = uVar26;
          do {
            if (*pfVar27 <= 0.0) break;
            pfVar8 = (float *)(plVar42 + (long)(*pfVar21 + 2.0 + (float)iVar4 * (pfVar21[-1] + 2.0))
                              );
            fVar54 = *pfVar8 + *pfVar8;
            fVar47 = (pfVar8[-2] + pfVar8[2]) - fVar54;
            fVar47 = fVar47 + fVar47;
            local_e0[0] = 0.0;
            fVar53 = 0.0;
            if (fVar47 != 0.0) {
              fVar53 = (pfVar8[-2] - pfVar8[2]) / fVar47;
            }
            local_c0 = CONCAT44(local_c0._4_4_,fVar53);
            fVar54 = (pfVar8[(long)(int)(-4 - uVar10) * 2] + pfVar8[(long)iVar4 * 2]) - fVar54;
            fVar54 = fVar54 + fVar54;
            if (fVar54 != 0.0) {
              local_e0[0] = (pfVar8[(long)(int)(-4 - uVar10) * 2] - pfVar8[(long)iVar4 * 2]) /
                            fVar54;
            }
            pfVar8 = &local_e8;
            if (fVar53 <= 1.0) {
              pfVar8 = (float *)&local_c0;
            }
            local_e4 = -1.0;
            local_e8 = 1.0;
            pfVar9 = &local_e4;
            if (-1.0 <= fVar53) {
              pfVar9 = pfVar8;
            }
            pfVar27 = pfVar27 + 1;
            pfVar21[-1] = *pfVar9 + pfVar21[-1];
            local_e4 = -1.0;
            local_e8 = 1.0;
            pfVar8 = &local_e8;
            if (local_e0[0] <= 1.0) {
              pfVar8 = local_e0;
            }
            pfVar9 = &local_e4;
            if (-1.0 <= local_e0[0]) {
              pfVar9 = pfVar8;
            }
            uVar25 = uVar25 - 1;
            *pfVar21 = *pfVar9 + *pfVar21;
            pfVar21 = pfVar21 + 2;
          } while (uVar25 != 0);
        }
        if (uVar26 != 0) {
          uVar49 = NEON_scvtf(uVar49,4);
          puVar33 = (undefined8 *)(param_8 + uVar23 * 8);
          do {
            if (*__s <= 0.0) break;
            uVar26 = uVar26 - 1;
            __s = __s + 1;
            *puVar33 = CONCAT44((float)((ulong)*puVar33 >> 0x20) + (float)((ulong)uVar49 >> 0x20),
                                (float)*puVar33 + (float)uVar49);
            puVar33 = puVar33 + 1;
          } while (uVar26 != 0);
        }
      }
      else {
        uVar39 = uVar11;
        if ((int)uVar11 <= (int)uVar10) {
          uVar39 = uVar10;
        }
                    /* try { // try from 016af284 to 016af2af has its CatchHandler @ 016afe38 */
        uVar17 = FUN_007f0050(param_1 + 8);
        uVar31 = uVar39 + 9;
        uVar13 = uVar31 * uVar31;
        __n = (ulong)uVar13 * 0x10;
        plVar19 = (long *)FUN_016f173c(uVar17,__n + 0x30,0x10,&local_c0,0);
        *plVar19 = param_1;
        plVar19[1] = (ulong)uVar13;
        plVar19[4] = local_b0;
        plVar19[3] = lStack_b8;
        plVar19[2] = local_c0;
        plVar41 = plVar19 + 6;
        if (uVar13 != 0) {
          memset(plVar41,0,__n);
        }
        if ((int)(uVar11 + 7) < 0 == SCARRY4(uVar11,7)) {
          iVar34 = iVar4;
          if (iVar4 == -3 || (int)(uVar10 + 7) < 0 != SCARRY4(iVar4,3)) {
            iVar34 = -3;
          }
          if (iVar3 == -3 || (int)(uVar11 + 7) < 0 != SCARRY4(iVar3,3)) {
            iVar3 = -3;
          }
          lVar20 = (long)((int)uVar49 + iVar51 * iVar28);
          local_130 = (param_3 - (uVar14 + uVar29)) + -5 + lVar20;
          iVar51 = 0;
          lVar32 = (uVar14 - uVar29) + param_3 + -5 + lVar20;
          lVar36 = (param_3 - (uVar29 + lVar45)) + -5 + lVar20;
          lVar20 = (param_3 - uVar29) + -4 + lVar20;
          local_140 = -4;
          do {
            if ((int)(uVar10 + 7) < 0 == SCARRY4(uVar10,7)) {
              if (local_140 == -4 || local_140 + 4 < 0 != SCARRY8(local_140,4)) {
                lVar46 = 0;
                lVar55 = 0;
                lVar56 = 0;
                do {
                  fVar47 = (float)NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46 + 1));
                  fVar53 = (float)NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46 + -1));
                  if (*(char *)(param_4 + 0xc) == '\0') {
                    fVar54 = (fVar47 - fVar53) * 0.5;
                    fVar47 = (float)NEON_ucvtf((uint)*(byte *)(lVar32 + lVar46 + 1));
                    fVar53 = (float)NEON_ucvtf((uint)*(byte *)(lVar36 + lVar46 + 1));
                    fVar47 = (fVar47 - fVar53) * 0.5;
                  }
                  else {
                    pbVar6 = (byte *)(lVar32 + lVar46);
                    pbVar7 = (byte *)(lVar36 + lVar46);
                    fVar54 = (float)NEON_ucvtf((uint)((byte *)(local_130 + lVar46))[2]);
                    fVar57 = (float)NEON_ucvtf((uint)*(byte *)(local_130 + lVar46));
                    fVar61 = (float)NEON_ucvtf((uint)pbVar6[1]);
                    fVar63 = (float)NEON_ucvtf((uint)pbVar7[1]);
                    fVar59 = (float)NEON_ucvtf((uint)pbVar6[2]);
                    fVar60 = (float)NEON_ucvtf((uint)*pbVar6);
                    fVar58 = (float)NEON_ucvtf((uint)*pbVar7);
                    fVar64 = (float)NEON_ucvtf((uint)pbVar7[2]);
                    fVar54 = (fVar59 - fVar60) +
                             ((fVar47 - fVar53) + (fVar54 - fVar57) * 0.125 * 0.25) * 0.125;
                    fVar47 = (fVar59 - fVar64) +
                             ((fVar61 - fVar63) + (fVar60 - fVar58) * 0.125 * 0.25) * 0.125;
                  }
                  uVar48 = NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46));
                    /* try { // try from 016af5f4 to 016af5fb has its CatchHandler @ 016afe44 */
                  fVar53 = (float)FUN_0173d77c(uVar48,param_4,*(undefined4 *)(param_4 + 8));
                  iVar43 = (int)lVar46;
                  lVar46 = lVar46 + 1;
                  lVar55 = CONCAT44((float)((ulong)lVar55 >> 0x20) + fVar47 * fVar47,
                                    (float)lVar55 + fVar54 * fVar54);
                  lVar56 = CONCAT44((float)((ulong)lVar56 >> 0x20) + fVar53,
                                    (float)lVar56 + fVar47 * fVar54);
                  (plVar41 + (long)(iVar51 + iVar43) * 2)[1] = lVar56;
                  plVar41[(long)(iVar51 + iVar43) * 2] = lVar55;
                } while ((long)iVar34 + 4 != lVar46);
              }
              else {
                lVar46 = 0;
                lVar55 = 0;
                lVar56 = 0;
                do {
                  fVar47 = (float)NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46 + 1));
                  fVar53 = (float)NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46 + -1));
                  if (*(char *)(param_4 + 0xc) == '\0') {
                    fVar54 = (fVar47 - fVar53) * 0.5;
                    fVar47 = (float)NEON_ucvtf((uint)*(byte *)(lVar32 + lVar46 + 1));
                    fVar53 = (float)NEON_ucvtf((uint)*(byte *)(lVar36 + lVar46 + 1));
                    fVar47 = (fVar47 - fVar53) * 0.5;
                  }
                  else {
                    pbVar6 = (byte *)(lVar32 + lVar46);
                    pbVar7 = (byte *)(lVar36 + lVar46);
                    fVar54 = (float)NEON_ucvtf((uint)((byte *)(local_130 + lVar46))[2]);
                    fVar57 = (float)NEON_ucvtf((uint)*(byte *)(local_130 + lVar46));
                    fVar61 = (float)NEON_ucvtf((uint)pbVar6[1]);
                    fVar63 = (float)NEON_ucvtf((uint)pbVar7[1]);
                    fVar59 = (float)NEON_ucvtf((uint)pbVar6[2]);
                    fVar60 = (float)NEON_ucvtf((uint)*pbVar6);
                    fVar58 = (float)NEON_ucvtf((uint)*pbVar7);
                    fVar64 = (float)NEON_ucvtf((uint)pbVar7[2]);
                    fVar54 = (fVar59 - fVar60) +
                             ((fVar47 - fVar53) + (fVar54 - fVar57) * 0.125 * 0.25) * 0.125;
                    fVar47 = (fVar59 - fVar64) +
                             ((fVar61 - fVar63) + (fVar60 - fVar58) * 0.125 * 0.25) * 0.125;
                  }
                  uVar48 = NEON_ucvtf((uint)*(byte *)(lVar20 + lVar46));
                    /* try { // try from 016af4b0 to 016af4b7 has its CatchHandler @ 016afe48 */
                  fVar53 = (float)FUN_0173d77c(uVar48,param_4,*(undefined4 *)(param_4 + 8));
                  plVar2 = plVar41 + (long)(iVar51 + (int)lVar46) * 2;
                  fVar57 = (float)lVar55 + fVar54 * fVar54;
                  fVar58 = (float)((ulong)lVar55 >> 0x20) + fVar47 * fVar47;
                  lVar55 = CONCAT44(fVar58,fVar57);
                  fVar47 = (float)lVar56 + fVar47 * fVar54;
                  fVar53 = (float)((ulong)lVar56 >> 0x20) + fVar53;
                  lVar56 = CONCAT44(fVar53,fVar47);
                  plVar2[1] = lVar56;
                  *plVar2 = lVar55;
                  lVar52 = (plVar2 + (long)(int)(-9 - uVar39) * 2)[1];
                  lVar50 = plVar2[(long)(int)(-9 - uVar39) * 2];
                  lVar46 = lVar46 + 1;
                  plVar2[1] = CONCAT44(fVar53 + (float)((ulong)lVar52 >> 0x20),
                                       fVar47 + (float)lVar52);
                  *plVar2 = CONCAT44(fVar58 + (float)((ulong)lVar50 >> 0x20),fVar57 + (float)lVar50)
                  ;
                } while ((long)iVar34 + 4 != lVar46);
              }
            }
            iVar51 = iVar51 + uVar39 + 9;
            local_140 = local_140 + 1;
            local_130 = local_130 + lVar45;
            lVar32 = lVar32 + lVar45;
            lVar36 = lVar36 + lVar45;
            lVar20 = lVar20 + lVar45;
          } while (local_140 != iVar3);
          if ((int)(uVar11 + 3) < 0 == SCARRY4(uVar11,3)) {
            iVar3 = uVar10 + 2;
            iVar51 = iVar3;
            if (iVar3 < 0) {
              iVar51 = -1;
            }
            uVar25 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar31 << 4;
            lVar32 = -2;
            do {
              if (uVar10 != 0xfffffffc && (int)(uVar10 + 4) < 0 == SCARRY4(uVar10,4)) {
                lVar36 = (lVar32 + 6) * (long)(int)uVar31;
                iVar34 = ((int)lVar32 + 2) * iVar4;
                fVar47 = (float)plVar41[lVar36 * 2 + 8];
                fVar53 = (float)((ulong)plVar41[lVar36 * 2 + 8] >> 0x20);
                fVar54 = (float)plVar41[lVar36 * 2 + 9];
                fVar57 = (float)((ulong)plVar41[lVar36 * 2 + 9] >> 0x20);
                if (lVar32 == -2 || lVar32 + 2 < 0 != SCARRY8(lVar32,2)) {
                  *(float *)(plVar42 + iVar34) =
                       (fVar47 + fVar53) * (fVar47 + fVar53) +
                       (fVar47 * fVar53 - fVar54 * fVar54) * -0.04;
                  *(float *)((long)(plVar42 + iVar34) + 4) = fVar57 * fVar57;
                  if (-1 < iVar3) {
                    puVar33 = (undefined8 *)((long)plVar19 + uVar25 * (lVar32 + 6) + 0x80);
                    lVar36 = (long)iVar51 + 1;
                    do {
                      iVar34 = iVar34 + 1;
                      puVar15 = puVar33 + 1;
                      uVar17 = *puVar33;
                      puVar37 = puVar33 + -10;
                      puVar16 = puVar33 + -9;
                      puVar33 = puVar33 + 2;
                      lVar36 = lVar36 + -1;
                      fVar47 = (float)uVar17 - (float)*puVar37;
                      fVar54 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)*puVar37 >> 0x20);
                      fVar57 = (float)*puVar15 - (float)*puVar16;
                      fVar58 = (float)((ulong)*puVar15 >> 0x20) - (float)((ulong)*puVar16 >> 0x20);
                      fVar53 = fVar47 + fVar54;
                      *(float *)(plVar42 + iVar34) =
                           fVar53 * fVar53 + (fVar47 * fVar54 - fVar57 * fVar57) * -0.04;
                      *(float *)((long)(plVar42 + iVar34) + 4) = fVar58 * fVar58;
                    } while (lVar36 != 0);
                  }
                }
                else {
                  lVar36 = (lVar32 + 1) * (long)(int)uVar31;
                  fVar47 = fVar47 - (float)plVar41[lVar36 * 2 + 8];
                  fVar53 = fVar53 - (float)((ulong)plVar41[lVar36 * 2 + 8] >> 0x20);
                  fVar54 = fVar54 - (float)plVar41[lVar36 * 2 + 9];
                  fVar57 = fVar57 - (float)((ulong)plVar41[lVar36 * 2 + 9] >> 0x20);
                  fVar58 = fVar47 + fVar53;
                  *(float *)(plVar42 + iVar34) =
                       fVar58 * fVar58 + (fVar47 * fVar53 - fVar54 * fVar54) * -0.04;
                  *(float *)((long)(plVar42 + iVar34) + 4) = fVar57 * fVar57;
                  if (-1 < iVar3) {
                    puVar33 = (undefined8 *)((long)plVar19 + uVar25 * (lVar32 + 6) + 0x80);
                    puVar37 = (undefined8 *)((long)plVar19 + uVar25 * (lVar32 + 1) + 0x80);
                    lVar36 = (long)iVar51 + 1;
                    do {
                      iVar34 = iVar34 + 1;
                      fVar47 = (((float)*puVar33 - (float)puVar33[-10]) - (float)*puVar37) +
                               (float)puVar37[-10];
                      fVar54 = (((float)((ulong)*puVar33 >> 0x20) -
                                (float)((ulong)puVar33[-10] >> 0x20)) -
                               (float)((ulong)*puVar37 >> 0x20)) +
                               (float)((ulong)puVar37[-10] >> 0x20);
                      fVar57 = (((float)puVar33[1] - (float)puVar33[-9]) - (float)puVar37[1]) +
                               (float)puVar37[-9];
                      fVar58 = (((float)((ulong)puVar33[1] >> 0x20) -
                                (float)((ulong)puVar33[-9] >> 0x20)) -
                               (float)((ulong)puVar37[1] >> 0x20)) +
                               (float)((ulong)puVar37[-9] >> 0x20);
                      fVar53 = fVar47 + fVar54;
                      puVar33 = puVar33 + 2;
                      lVar36 = lVar36 + -1;
                      *(float *)(plVar42 + iVar34) =
                           fVar53 * fVar53 + (fVar47 * fVar54 - fVar57 * fVar57) * -0.04;
                      puVar37 = puVar37 + 2;
                      *(float *)((long)(plVar42 + iVar34) + 4) = fVar58 * fVar58;
                    } while (lVar36 != 0);
                  }
                }
              }
              lVar32 = lVar32 + 1;
            } while (uVar11 + 2 != (int)lVar32);
          }
        }
        lStack_b8 = plVar19[3];
        local_b0 = plVar19[4];
        local_c0 = plVar19[2];
        lVar32 = *plVar19;
        plVar41 = &local_c0;
        do {
          plVar19 = (long *)plVar41[2];
                    /* try { // try from 016afafc to 016afb0b has its CatchHandler @ 016afe3c */
          uVar17 = FUN_007f0050(lVar32 + 8);
          FUN_016f194c(uVar17,plVar41);
          plVar41 = plVar19;
        } while (plVar19 != (long *)0x0);
LAB_016afb18:
        if (((int)uVar11 < 1) || ((int)uVar10 < 1)) goto LAB_016afc1c;
        if (uVar26 != 0) {
          uVar39 = 0;
          do {
            uVar25 = 0;
            do {
              pfVar27 = (float *)(plVar42 + (int)((uVar39 + 2) * iVar4 + 2 + (int)uVar25));
              fVar47 = *pfVar27;
              if ((pfVar27[1] * *(float *)(param_4 + 0x10) <= fVar47) &&
                 (uVar40 = FUN_016afee4(pfVar27,iVar4), (uVar40 & 1) != 0)) {
                fVar54 = (float)(int)uVar25;
                pfVar21 = __s;
                uVar40 = uVar26;
                pfVar27 = (float *)(param_8 + 4 + uVar23 * 8);
                fVar53 = (float)(int)uVar39;
                do {
                  if (*pfVar21 < fVar47) {
                    fVar57 = pfVar27[-1];
                    fVar58 = *pfVar27;
                    pfVar27[-1] = fVar54;
                    *pfVar27 = fVar53;
                    fVar54 = *pfVar21;
                    *pfVar21 = fVar47;
                    fVar53 = fVar58;
                    fVar47 = fVar54;
                    fVar54 = fVar57;
                  }
                  pfVar27 = pfVar27 + 2;
                  uVar40 = uVar40 - 1;
                  pfVar21 = pfVar21 + 1;
                } while (uVar40 != 0);
              }
              uVar25 = uVar25 + 1;
            } while (uVar25 != uVar10);
            uVar39 = uVar39 + 1;
          } while (uVar39 != uVar11);
          goto LAB_016afc1c;
        }
      }
      lStack_b8 = plVar18[3];
      local_b0 = plVar18[4];
      local_c0 = plVar18[2];
      lVar32 = *plVar18;
      plVar42 = &local_c0;
      do {
        plVar18 = (long *)plVar42[2];
                    /* try { // try from 016afdcc to 016afddb has its CatchHandler @ 016afe40 */
        uVar49 = FUN_007f0050(lVar32 + 8);
        FUN_016f194c(uVar49,plVar42);
        plVar42 = plVar18;
      } while (plVar18 != (long *)0x0);
      lVar35 = lVar35 + 1;
      iVar22 = puVar30[4] + iVar22;
    } while (lVar35 != lVar24);
  }
  return;
}


// ==== 016afee4  FUN_016afee4  size=436

undefined8 FUN_016afee4(float *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  
  fVar3 = *param_1;
  if ((((((param_1[(long)param_2 * -4 + -4] <= fVar3) &&
         (uVar2 = (ulong)param_2, param_1[(-2 - uVar2) * 2] <= fVar3)) && (param_1[-4] <= fVar3)) &&
       (((param_1[uVar2 * 2 + -4] <= fVar3 && (param_1[uVar2 * 4 + -4] <= fVar3)) &&
        ((lVar1 = (long)param_2, param_1[lVar1 * -4 + -2] <= fVar3 &&
         ((param_1[~uVar2 * 2] <= fVar3 && (param_1[-2] <= fVar3)))))))) &&
      (((param_1[uVar2 * 2 + -2] <= fVar3 &&
        ((((((param_1[uVar2 * 4 + -2] <= fVar3 && (param_1[lVar1 * -4] <= fVar3)) &&
            (param_1[uVar2 * -2] <= fVar3)) &&
           ((param_1[uVar2 * 2] <= fVar3 && (param_1[uVar2 * 4] <= fVar3)))) &&
          ((*(float *)((long)param_1 + (lVar1 * -0x10 | 8U)) <= fVar3 &&
           ((param_1[(1 - uVar2) * 2] <= fVar3 && (param_1[2] <= fVar3)))))) &&
         (param_1[uVar2 * 2 + 2] <= fVar3)))) &&
       (((*(float *)((long)param_1 + (uVar2 * 0x10 | 8)) <= fVar3 &&
         (param_1[lVar1 * -4 + 4] <= fVar3)) && (param_1[(2 - uVar2) * 2] <= fVar3)))))) &&
     (((param_1[4] <= fVar3 && (param_1[uVar2 * 2 + 4] <= fVar3)) &&
      (param_1[uVar2 * 4 + 4] <= fVar3)))) {
    return 1;
  }
  return 0;
}


// ==== 016b0098  FUN_016b0098  size=68

short FUN_016b0098(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = param_1[1];
  uVar3 = *param_1;
  uVar2 = param_1[3];
  uVar1 = param_1[2];
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  return (ushort)(byte)POPCOUNT((byte)uVar5 ^ (byte)uVar3) +
         (ushort)(byte)POPCOUNT((byte)((ulong)uVar5 >> 8) ^ (byte)((ulong)uVar3 >> 8)) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar5 >> 0x10) ^ (byte)((ulong)uVar3 >> 0x10)) +
                       POPCOUNT((byte)((ulong)uVar5 >> 0x18) ^ (byte)((ulong)uVar3 >> 0x18))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar5 >> 0x20) ^ (byte)((ulong)uVar3 >> 0x20)) +
                        POPCOUNT((byte)((ulong)uVar5 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28)) +
                       POPCOUNT((byte)((ulong)uVar5 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30)) +
                       POPCOUNT((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38))) +
         (ushort)(byte)(POPCOUNT((byte)uVar6 ^ (byte)uVar4) +
                       POPCOUNT((byte)((ulong)uVar6 >> 8) ^ (byte)((ulong)uVar4 >> 8))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar6 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)) +
                       POPCOUNT((byte)((ulong)uVar6 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar6 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20)) +
                        POPCOUNT((byte)((ulong)uVar6 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)) +
                       POPCOUNT((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30)) +
                       POPCOUNT((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38))) +
         (ushort)(byte)POPCOUNT((byte)uVar7 ^ (byte)uVar1) +
         (ushort)(byte)POPCOUNT((byte)((ulong)uVar7 >> 8) ^ (byte)((ulong)uVar1 >> 8)) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar7 >> 0x10) ^ (byte)((ulong)uVar1 >> 0x10)) +
                       POPCOUNT((byte)((ulong)uVar7 >> 0x18) ^ (byte)((ulong)uVar1 >> 0x18))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar7 >> 0x20) ^ (byte)((ulong)uVar1 >> 0x20)) +
                        POPCOUNT((byte)((ulong)uVar7 >> 0x28) ^ (byte)((ulong)uVar1 >> 0x28)) +
                       POPCOUNT((byte)((ulong)uVar7 >> 0x30) ^ (byte)((ulong)uVar1 >> 0x30)) +
                       POPCOUNT((byte)((ulong)uVar7 >> 0x38) ^ (byte)((ulong)uVar1 >> 0x38))) +
         (ushort)(byte)(POPCOUNT((byte)uVar8 ^ (byte)uVar2) +
                       POPCOUNT((byte)((ulong)uVar8 >> 8) ^ (byte)((ulong)uVar2 >> 8))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar8 >> 0x10) ^ (byte)((ulong)uVar2 >> 0x10)) +
                       POPCOUNT((byte)((ulong)uVar8 >> 0x18) ^ (byte)((ulong)uVar2 >> 0x18))) +
         (ushort)(byte)(POPCOUNT((byte)((ulong)uVar8 >> 0x20) ^ (byte)((ulong)uVar2 >> 0x20)) +
                        POPCOUNT((byte)((ulong)uVar8 >> 0x28) ^ (byte)((ulong)uVar2 >> 0x28)) +
                       POPCOUNT((byte)((ulong)uVar8 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30)) +
                       POPCOUNT((byte)((ulong)uVar8 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38)));
}


// ==== 016b00dc  FUN_016b00dc  size=436

ushort FUN_016b00dc(undefined8 *param_1,undefined8 *param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  bVar2 = *(byte *)(param_1 + 4);
  bVar3 = *(byte *)(param_2 + 4);
  uVar9 = 0x100;
  if (bVar2 < 3) {
    if (bVar2 == 0) {
      return 0x100;
    }
    if ((bVar2 != 2) || (uVar8 = 0x100, uVar9 = uVar8, bVar3 == 0)) goto LAB_016b01a0;
  }
  else {
    if (bVar3 == 0) goto LAB_016b01a0;
    uVar7 = param_1[9];
    uVar6 = param_1[8];
    uVar5 = param_1[0xb];
    uVar4 = param_1[10];
    uVar11 = param_2[1];
    uVar10 = *param_2;
    uVar13 = param_2[3];
    uVar12 = param_2[2];
    uVar8 = (ushort)(byte)POPCOUNT((byte)uVar10 ^ (byte)uVar6) +
            (ushort)(byte)POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar6 >> 8)) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38))) +
            (ushort)(byte)(POPCOUNT((byte)uVar11 ^ (byte)uVar7) +
                          POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar7 >> 8))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38))) +
            (ushort)(byte)POPCOUNT((byte)uVar12 ^ (byte)uVar4) +
            (ushort)(byte)POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar4 >> 8)) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38))) +
            (ushort)(byte)(POPCOUNT((byte)uVar13 ^ (byte)uVar5) +
                          POPCOUNT((byte)((ulong)uVar13 >> 8) ^ (byte)((ulong)uVar5 >> 8))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ (byte)((ulong)uVar5 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ (byte)((ulong)uVar5 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38)));
    if (0xff < uVar8) {
      uVar8 = 0x100;
    }
  }
  uVar7 = param_1[5];
  uVar6 = param_1[4];
  uVar5 = param_1[7];
  uVar4 = param_1[6];
  uVar11 = param_2[1];
  uVar10 = *param_2;
  uVar13 = param_2[3];
  uVar12 = param_2[2];
  uVar9 = (ushort)(byte)POPCOUNT((byte)uVar10 ^ (byte)uVar6) +
          (ushort)(byte)POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar6 >> 8)) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10)) +
                        POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20)) +
                         POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28)) +
                        POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30)) +
                        POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38))) +
          (ushort)(byte)(POPCOUNT((byte)uVar11 ^ (byte)uVar7) +
                        POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar7 >> 8))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)) +
                        POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20)) +
                         POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28)) +
                        POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30)) +
                        POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38))) +
          (ushort)(byte)POPCOUNT((byte)uVar12 ^ (byte)uVar4) +
          (ushort)(byte)POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar4 >> 8)) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)) +
                        POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20)) +
                         POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)) +
                        POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30)) +
                        POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38))) +
          (ushort)(byte)(POPCOUNT((byte)uVar13 ^ (byte)uVar5) +
                        POPCOUNT((byte)((ulong)uVar13 >> 8) ^ (byte)((ulong)uVar5 >> 8))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)) +
                        POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ (byte)((ulong)uVar5 >> 0x18))) +
          (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ (byte)((ulong)uVar5 >> 0x20)) +
                         POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28)) +
                        POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30)) +
                        POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38)));
  if (uVar8 <= uVar9) {
    uVar9 = uVar8;
  }
LAB_016b01a0:
  if (bVar3 != 0) {
    uVar7 = param_1[1];
    uVar6 = *param_1;
    uVar5 = param_1[3];
    uVar4 = param_1[2];
    uVar11 = param_2[1];
    uVar10 = *param_2;
    uVar13 = param_2[3];
    uVar12 = param_2[2];
    uVar8 = (ushort)(byte)POPCOUNT((byte)uVar10 ^ (byte)uVar6) +
            (ushort)(byte)POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar6 >> 8)) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38))) +
            (ushort)(byte)(POPCOUNT((byte)uVar11 ^ (byte)uVar7) +
                          POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar7 >> 8))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38))) +
            (ushort)(byte)POPCOUNT((byte)uVar12 ^ (byte)uVar4) +
            (ushort)(byte)POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar4 >> 8)) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38))) +
            (ushort)(byte)(POPCOUNT((byte)uVar13 ^ (byte)uVar5) +
                          POPCOUNT((byte)((ulong)uVar13 >> 8) ^ (byte)((ulong)uVar5 >> 8))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ (byte)((ulong)uVar5 >> 0x18))) +
            (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ (byte)((ulong)uVar5 >> 0x20)) +
                           POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30)) +
                          POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38)));
    if (uVar9 <= uVar8) {
      uVar8 = uVar9;
    }
    uVar9 = uVar8;
    if (bVar3 != 1) {
      uVar7 = param_1[1];
      uVar6 = *param_1;
      uVar5 = param_1[3];
      uVar4 = param_1[2];
      uVar11 = param_2[5];
      uVar10 = param_2[4];
      uVar13 = param_2[7];
      uVar12 = param_2[6];
      uVar1 = (ushort)(byte)POPCOUNT((byte)uVar10 ^ (byte)uVar6) +
              (ushort)(byte)POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar6 >> 8)) +
              (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10))
                            + POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18))
                            ) +
              (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20))
                             + POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28)
                                       ) +
                            POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30)) +
                            POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38)))
              + (ushort)(byte)(POPCOUNT((byte)uVar11 ^ (byte)uVar7) +
                              POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar7 >> 8))) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^
                                         (byte)((ulong)uVar7 >> 0x38))) +
              (ushort)(byte)POPCOUNT((byte)uVar12 ^ (byte)uVar4) +
              (ushort)(byte)POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar4 >> 8)) +
              (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10))
                            + POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))
                            ) +
              (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20))
                             + POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)
                                       ) +
                            POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30)) +
                            POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38)))
              + (ushort)(byte)(POPCOUNT((byte)uVar13 ^ (byte)uVar5) +
                              POPCOUNT((byte)((ulong)uVar13 >> 8) ^ (byte)((ulong)uVar5 >> 8))) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ (byte)((ulong)uVar5 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ (byte)((ulong)uVar5 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^
                                         (byte)((ulong)uVar5 >> 0x38)));
      if (uVar8 <= uVar1) {
        uVar1 = uVar8;
      }
      uVar9 = uVar1;
      if (2 < bVar3) {
        uVar7 = param_1[1];
        uVar6 = *param_1;
        uVar5 = param_1[3];
        uVar4 = param_1[2];
        uVar11 = param_2[9];
        uVar10 = param_2[8];
        uVar13 = param_2[0xb];
        uVar12 = param_2[10];
        uVar9 = (ushort)(byte)POPCOUNT((byte)uVar10 ^ (byte)uVar6) +
                (ushort)(byte)POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar6 >> 8)) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^
                                         (byte)((ulong)uVar6 >> 0x38))) +
                (ushort)(byte)(POPCOUNT((byte)uVar11 ^ (byte)uVar7) +
                              POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar7 >> 8))) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^
                                         (byte)((ulong)uVar7 >> 0x38))) +
                (ushort)(byte)POPCOUNT((byte)uVar12 ^ (byte)uVar4) +
                (ushort)(byte)POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar4 >> 8)) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^
                                         (byte)((ulong)uVar4 >> 0x38))) +
                (ushort)(byte)(POPCOUNT((byte)uVar13 ^ (byte)uVar5) +
                              POPCOUNT((byte)((ulong)uVar13 >> 8) ^ (byte)((ulong)uVar5 >> 8))) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar13 >> 0x18) ^ (byte)((ulong)uVar5 >> 0x18))
                              ) +
                (ushort)(byte)(POPCOUNT((byte)((ulong)uVar13 >> 0x20) ^ (byte)((ulong)uVar5 >> 0x20)
                                       ) +
                               POPCOUNT((byte)((ulong)uVar13 >> 0x28) ^ (byte)((ulong)uVar5 >> 0x28)
                                       ) +
                              POPCOUNT((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30))
                              + POPCOUNT((byte)((ulong)uVar13 >> 0x38) ^
                                         (byte)((ulong)uVar5 >> 0x38)));
        if (uVar1 <= uVar9) {
          uVar9 = uVar1;
        }
      }
    }
  }
  return uVar9;
}


// ==== 016b0290  FUN_016b0290  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b0290(long *param_1,undefined8 param_2,float *param_3)

{
  float fVar1;
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  float *local_80 [2];
  undefined8 local_70;
  float *local_60 [3];
  undefined8 local_48 [3];
  float local_30;
  float fStack_2c;
  float local_28;
  
  local_48[0] = param_2;
  (**(code **)(*param_1 + 0x108))(&local_30,param_1,local_48);
  *param_3 = local_30;
  param_3[1] = fStack_2c;
  fVar1 = local_30 + local_30 * (fStack_2c + fStack_2c * local_28 * local_28);
  param_3[2] = local_28;
  if (0.0 < fVar1) {
    fVar1 = SQRT(fVar1);
    *param_3 = local_30 / fVar1;
    param_3[1] = fStack_2c / fVar1;
    param_3[2] = local_28 / fVar1;
  }
  local_80[0] = param_3 + 3;
  local_70 = 2;
  local_a8[0] = 0;
  uStack_90 = _UNK_00412ae8;
  local_98 = _DAT_00412ae0;
  local_60[0] = param_3;
  (**(code **)(*param_1 + 0xe8))(&local_30,param_1,local_60,local_80,local_a8);
  return;
}


// ==== 016b034c  FUN_016b034c  size=40

void FUN_016b034c(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = *(float *)(&DAT_004c8d20 + (long)param_2 * 4);
  uVar2 = *param_3;
  param_1[1] = CONCAT44((float)((ulong)param_3[1] >> 0x20) * fVar1,(float)param_3[1] * fVar1);
  *param_1 = CONCAT44((float)((ulong)uVar2 >> 0x20) * fVar1,(float)uVar2 * fVar1);
  param_1[2] = CONCAT44((float)((ulong)param_3[2] >> 0x20) * fVar1,(float)param_3[2] * fVar1);
  return;
}


// ==== 016b0374  FUN_016b0374  size=1020

undefined1  [16] FUN_016b0374(double param_1,double *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  undefined *puVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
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
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  
  puVar2 = PTR_DAT_019a7860;
  dVar37 = param_4[1];
  dVar8 = *param_4;
  dVar12 = -param_4[2];
  dVar14 = param_4[3];
  dVar4 = param_4[6];
  dVar7 = SQRT(dVar12 * dVar12 + dVar8 * dVar8 + dVar14 * dVar14 + dVar37 * dVar37);
  dVar26 = -dVar8 / dVar7;
  dVar28 = -dVar37 / dVar7;
  dVar12 = dVar12 / dVar7;
  dVar14 = dVar14 / dVar7;
  dVar22 = param_3[2];
  dVar21 = param_3[3];
  dVar34 = dVar4 * dVar26 - param_4[4] * dVar12;
  dVar33 = param_4[5] * dVar12 - dVar4 * dVar28;
  dVar19 = *param_3;
  dVar20 = param_3[1];
  dVar37 = param_4[4] * dVar28 - param_4[5] * dVar26;
  dVar33 = dVar33 + dVar33;
  dVar34 = dVar34 + dVar34;
  dVar37 = dVar37 + dVar37;
  dVar40 = ((dVar21 * dVar14 - dVar19 * dVar26) - dVar20 * dVar28) - dVar22 * dVar12;
  dVar17 = (dVar21 * dVar28 + dVar20 * dVar14 + dVar22 * dVar26) - dVar19 * dVar12;
  dVar8 = (dVar21 * dVar26 + dVar19 * dVar14 + dVar20 * dVar12) - dVar22 * dVar28;
  dVar7 = (dVar21 * dVar12 + dVar22 * dVar14 + dVar19 * dVar28) - dVar20 * dVar26;
  dVar23 = -param_4[4] + dVar33 * dVar14 + (dVar37 * dVar28 - dVar12 * dVar34);
  dVar24 = -param_4[5] + dVar34 * dVar14 + (dVar12 * dVar33 - dVar37 * dVar26);
  dVar4 = (dVar37 * dVar14 - dVar4) + (dVar26 * dVar34 - dVar28 * dVar33);
  dVar31 = dVar20 * dVar4 - dVar22 * dVar24;
  dVar35 = dVar22 * dVar23 - dVar4 * dVar19;
  dVar27 = -param_2[2];
  dVar36 = dVar19 * dVar24 - dVar20 * dVar23;
  dVar29 = param_2[3];
  dVar12 = param_2[1];
  dVar37 = *param_2;
  dVar36 = dVar36 + dVar36;
  dVar31 = dVar31 + dVar31;
  dVar35 = dVar35 + dVar35;
  dVar30 = param_2[6];
  dVar14 = SQRT(dVar27 * dVar27 + dVar37 * dVar37 + dVar29 * dVar29 + dVar12 * dVar12);
  dVar38 = -dVar37 / dVar14;
  dVar39 = -dVar12 / dVar14;
  dVar27 = dVar27 / dVar14;
  dVar29 = dVar29 / dVar14;
  dVar37 = dVar30 * dVar38 - param_2[4] * dVar27;
  dVar12 = param_2[4] * dVar39 - param_2[5] * dVar38;
  dVar32 = param_2[5] * dVar27 - dVar30 * dVar39;
  dVar12 = dVar12 + dVar12;
  dVar32 = dVar32 + dVar32;
  dVar37 = dVar37 + dVar37;
  dVar28 = param_2[5];
  dVar26 = param_2[4];
  dVar34 = param_3[5];
  dVar33 = param_3[4];
  dVar25 = param_3[6];
  dVar14 = SQRT(dVar7 * dVar7 + dVar8 * dVar8 + dVar40 * dVar40 + dVar17 * dVar17);
  dVar8 = dVar8 / dVar14;
  dVar17 = dVar17 / dVar14;
  dVar7 = dVar7 / dVar14;
  dVar40 = dVar40 / dVar14;
  lVar3 = 0;
  dVar14 = 0.0;
  do {
    pdVar1 = (double *)(puVar2 + lVar3);
    dVar5 = pdVar1[2] * param_1;
    dVar18 = dVar5 * dVar17 - pdVar1[1] * param_1 * dVar7;
    dVar13 = *pdVar1 * param_1 * dVar7 - dVar5 * dVar8;
    dVar9 = pdVar1[1] * param_1 * dVar8 - *pdVar1 * param_1 * dVar17;
    dVar18 = dVar18 + dVar18;
    dVar13 = dVar13 + dVar13;
    dVar9 = dVar9 + dVar9;
    dVar10 = dVar33 + dVar23 + dVar31 * dVar21 + (dVar20 * dVar36 - dVar22 * dVar35) +
             dVar40 * dVar18 + param_1 * *pdVar1 + (dVar17 * dVar9 - dVar7 * dVar13);
    dVar11 = dVar34 + dVar24 + dVar35 * dVar21 + (dVar22 * dVar31 - dVar36 * dVar19) +
             dVar40 * dVar13 + param_1 * pdVar1[1] + (dVar7 * dVar18 - dVar9 * dVar8);
    dVar5 = dVar25 + dVar4 + dVar36 * dVar21 + (dVar19 * dVar35 - dVar20 * dVar31) +
            dVar5 + dVar9 * dVar40 + (dVar8 * dVar13 - dVar17 * dVar18);
    dVar9 = dVar39 * dVar5 - dVar27 * dVar11;
    dVar13 = dVar27 * dVar10 - dVar5 * dVar38;
    dVar9 = dVar9 + dVar9;
    dVar13 = dVar13 + dVar13;
    dVar18 = dVar38 * dVar11 - dVar39 * dVar10;
    dVar18 = dVar18 + dVar18;
    dVar15 = -dVar26 + dVar32 * dVar29 + (dVar12 * dVar39 - dVar27 * dVar37) +
             dVar10 + dVar29 * dVar9 + (dVar39 * dVar18 - dVar27 * dVar13);
    dVar16 = -dVar28 + dVar37 * dVar29 + (dVar27 * dVar32 - dVar12 * dVar38) +
             dVar11 + dVar29 * dVar13 + (dVar27 * dVar9 - dVar18 * dVar38);
    dVar9 = (dVar12 * dVar29 - dVar30) + (dVar38 * dVar37 - dVar39 * dVar32) +
            dVar5 + dVar18 * dVar29 + (dVar38 * dVar13 - dVar39 * dVar9);
    dVar13 = dVar15 * dVar15 + dVar16 * dVar16 + dVar9 * dVar9;
    if (0.0 < dVar13) {
      dVar13 = SQRT(dVar13);
      dVar15 = dVar15 / dVar13;
      dVar16 = dVar16 / dVar13;
      dVar9 = dVar9 / dVar13;
    }
    dVar13 = dVar10 * dVar10 + dVar11 * dVar11 + dVar5 * dVar5;
    if (0.0 < dVar13) {
      dVar13 = SQRT(dVar13);
      dVar10 = dVar10 / dVar13;
      dVar11 = dVar11 / dVar13;
      dVar5 = dVar5 / dVar13;
    }
    dVar9 = dVar15 * dVar10 + dVar16 * dVar11 + dVar5 * dVar9;
    dVar5 = 0.0;
    if (dVar9 < 1.0) {
      dVar5 = acos(dVar9);
    }
    lVar3 = lVar3 + 0x18;
    dVar14 = dVar14 + dVar5 * dVar5;
  } while (lVar3 != 0x960);
  auVar6._0_8_ = SQRT(dVar14 / 100.0);
  auVar6._8_8_ = 0;
  return auVar6;
}


// ==== 016b0770  FUN_016b0770  size=44

undefined1  [16] FUN_016b0770(void)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = (double)FUN_016b0374();
  auVar2._0_8_ = (dVar1 / DAT_00417e90) * 180.0;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 016b07dc  FUN_016b07dc  size=252

void FUN_016b07dc(undefined4 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  byte local_28 [8];
  ulong local_20;
  ulong uStack_18;
  
  switch(*param_1) {
  case 3:
    FUN_016b1bb0();
    return;
  case 4:
    FUN_016b0ba4();
    return;
  case 5:
    FUN_016b08f4();
    return;
  case 6:
    FUN_016b0e34();
    return;
  case 8:
    FUN_016b10e4();
    return;
  case 0xb:
    FUN_016b1628();
    return;
  case 0xc:
    FUN_016b20d0();
    return;
  case 0xd:
    FUN_016b1e40();
    return;
  case 0xf:
    FUN_016b137c();
    return;
  case 0x10:
    FUN_016b18e8();
    return;
  case 0x13:
    FUN_016b1a4c();
    return;
  }
  FUN_00c39064(local_28,*param_1);
  uVar1 = (ulong)(local_28[0] >> 1);
  uVar2 = (ulong)local_28 | 1;
  if ((local_28[0] & 1) != 0) {
    uVar1 = local_20;
    uVar2 = uStack_18;
  }
                    /* try { // try from 016b08bc to 016b08d7 has its CatchHandler @ 016b08d8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Unsupported model type for wrapping: {}",0x27,uVar2,uVar1);
}


// ==== 016b08f4  FUN_016b08f4  size=660

void FUN_016b08f4(undefined8 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_e8;
  ulong uStack_e0;
  char *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  long lStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  float local_80;
  undefined4 uStack_7c;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  puVar2 = PTR_DAT_019a0db0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_90 = param_2[0x29];
  local_98 = DAT_00418ba0;
  local_8c = param_2[0x28];
  local_a0 = PTR_DAT_019a0db0 + 0x10;
  uStack_e0 = *(ulong *)(param_2 + 0x24);
  pcVar8 = (char *)(param_2 + 4);
  local_d0 = 0;
  uStack_c8 = 0;
  local_e8 = pcVar8;
  if (uStack_e0 != 8) {
    local_c0 = "params.size()";
    local_b0 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_a8 = 8;
                    /* try { // try from 016b0b38 to 016b0b53 has its CatchHandler @ 016b0b88 */
    lStack_b8 = uStack_e0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_c0,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b0970 to 016b099b has its CatchHandler @ 016b0b88 */
  FUN_00d85730(&local_80,&local_e8,&local_c0);
  (**(code **)(local_a0 + 0x98))(1.0 / local_80,&local_a0);
  if (local_d0 != 0) {
    free(*(void **)(local_d0 + -8));
  }
  (**(code **)(local_a0 + 0xa8))(0x7f7fffff,&local_a0);
  FUN_00d3e0a0(&local_a0);
  (**(code **)(local_a0 + 0xa8))(&local_a0);
  puVar3 = PTR_DAT_019a7880;
  uVar6 = *(ulong *)(PTR_DAT_019a7880 + 0x30);
  if (*(ulong *)(PTR_DAT_019a7880 + 0x20) <= uVar6) {
    local_e8 = "indexCount_";
    local_d8 = "capacity()";
    uStack_e0 = uVar6;
    local_d0 = *(ulong *)(PTR_DAT_019a7880 + 0x20);
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("indexCount_ < capacity()",&local_e8,&DAT_0040e0d9,0);
  }
  lVar5 = *(long *)(PTR_DAT_019a7880 + 0x18);
  if (lVar5 == -1) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)(*(long *)(PTR_DAT_019a7880 + 0x10) + lVar5 * 0x40);
    lVar7 = *plVar4;
    *(long *)PTR_DAT_019a7880 = *(long *)PTR_DAT_019a7880 + 1;
    *(long *)(puVar3 + 0x18) = lVar7;
    *plVar4 = (long)(PTR_DAT_019a7888 + 0x10);
    lVar10 = ((long *)((ulong)&local_a0 | 8))[1];
    lVar7 = *(long *)((ulong)&local_a0 | 8);
    *plVar4 = (long)(puVar2 + 0x10);
    plVar4[2] = lVar10;
    plVar4[1] = lVar7;
    plVar4[5] = lStack_78;
    plVar4[4] = CONCAT44(uStack_7c,local_80);
    plVar4[7] = lStack_68;
    plVar4[6] = lStack_70;
    uVar6 = *(ulong *)(puVar3 + 0x30);
  }
  *(long *)(*(long *)(puVar3 + 0x28) + uVar6 * 8) = lVar5;
  puVar2 = PTR_FUN_019a7890;
  *(long *)(puVar3 + 0x30) = *(long *)(puVar3 + 0x30) + 1;
  *param_1 = plVar4;
  param_1[1] = puVar2;
  *(undefined4 *)(param_1 + 2) = *param_2;
  uVar12 = *(undefined8 *)(param_2 + 0xc);
  uVar11 = *(undefined8 *)(param_2 + 0x12);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(param_2 + 6);
  uVar15 = *(undefined8 *)pcVar8;
  uVar14 = *(undefined8 *)(param_2 + 10);
  uVar13 = *(undefined8 *)(param_2 + 8);
  param_1[9] = *(undefined8 *)(param_2 + 0xe);
  param_1[8] = uVar12;
  param_1[0xb] = uVar11;
  param_1[10] = uVar9;
  param_1[5] = uVar16;
  param_1[4] = uVar15;
  param_1[7] = uVar14;
  param_1[6] = uVar13;
  uVar12 = *(undefined8 *)(param_2 + 0x1c);
  uVar11 = *(undefined8 *)(param_2 + 0x22);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar16 = *(undefined8 *)(param_2 + 0x16);
  uVar15 = *(undefined8 *)(param_2 + 0x14);
  uVar14 = *(undefined8 *)(param_2 + 0x1a);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
  param_1[0x10] = uVar12;
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar9;
  param_1[0xd] = uVar16;
  param_1[0xc] = uVar15;
  param_1[0xf] = uVar14;
  param_1[0xe] = uVar13;
  param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x16] = uVar9;
  if (plVar4 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0x1b) = 0;
    param_1[0x18] = 0xffffffffffffffff;
    param_1[0x19] = 0xffffffffffffffff;
    param_1[0x1a] = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_016b0b18;
  }
  else {
    (**(code **)(*plVar4 + 0x20))();
    FUN_016f2848(param_1 + 0x18);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_016b0b18:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 016b0ba4  FUN_016b0ba4  size=628

void FUN_016b0ba4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_d0;
  long local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  undefined4 uStack_b4;
  long lStack_b0;
  long lStack_a8;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_019a7898;
  uStack_c0 = param_2[0x29];
  local_c8 = DAT_00418ba0;
  uStack_bc = param_2[0x28];
  local_d0 = PTR_DAT_019a7898 + 0x10;
  uStack_80 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_70 = 0;
  uStack_68 = 0;
  local_88 = pcVar7;
  if (uStack_80 != 0xb) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_48 = 0xb;
                    /* try { // try from 016b0dc8 to 016b0de3 has its CatchHandler @ 016b0e18 */
    lStack_58 = uStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_60,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b0c10 to 016b0c3b has its CatchHandler @ 016b0e18 */
  FUN_00d3e488(&local_b8,&local_88,&local_60);
  (**(code **)(local_d0 + 0x98))(1.0 / local_b8,&local_d0);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  (**(code **)(local_d0 + 0xa8))(0x7f7fffff,&local_d0);
  FUN_00d3e0a0(&local_d0);
  (**(code **)(local_d0 + 0xa8))(&local_d0);
  puVar2 = PTR_DAT_019a78a0;
  uVar5 = *(ulong *)(PTR_DAT_019a78a0 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a78a0 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a78a0 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a78a0 + 0x10) + lVar4 * 0x48);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a78a0 = *(long *)PTR_DAT_019a78a0 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_bc,uStack_c0);
      plVar3[1] = local_c8;
      *(undefined8 *)((long)plVar3 + 0x3c) = uStack_94;
      *(ulong *)((long)plVar3 + 0x34) = CONCAT44(uStack_98,local_9c);
      plVar3[6] = CONCAT44(local_9c,uStack_a0);
      plVar3[5] = lStack_a8;
      plVar3[4] = lStack_b0;
      plVar3[3] = CONCAT44(uStack_b4,local_b8);
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a78a8;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_88 = "indexCount_";
  local_78 = "capacity()";
  uStack_80 = uVar5;
  local_70 = *(ulong *)(PTR_DAT_019a78a0 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016b0e34  FUN_016b0e34  size=660

void FUN_016b0e34(undefined8 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_e8;
  ulong uStack_e0;
  char *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  long lStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  float local_80;
  undefined4 uStack_7c;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  puVar2 = PTR_DAT_019a78b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_90 = param_2[0x29];
  local_98 = DAT_00418ba0;
  local_8c = param_2[0x28];
  local_a0 = PTR_DAT_019a78b0 + 0x10;
  uStack_e0 = *(ulong *)(param_2 + 0x24);
  pcVar8 = (char *)(param_2 + 4);
  local_d0 = 0;
  uStack_c8 = 0;
  local_e8 = pcVar8;
  if (uStack_e0 != 8) {
    local_c0 = "params.size()";
    local_b0 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_a8 = 8;
                    /* try { // try from 016b1078 to 016b1093 has its CatchHandler @ 016b10c8 */
    lStack_b8 = uStack_e0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_c0,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b0eb0 to 016b0edb has its CatchHandler @ 016b10c8 */
  FUN_00d85730(&local_80,&local_e8,&local_c0);
  (**(code **)(local_a0 + 0x98))(1.0 / local_80,&local_a0);
  if (local_d0 != 0) {
    free(*(void **)(local_d0 + -8));
  }
  (**(code **)(local_a0 + 0xa8))(0x7f7fffff,&local_a0);
  FUN_00d3e0a0(&local_a0);
  (**(code **)(local_a0 + 0xa8))(&local_a0);
  puVar3 = PTR_DAT_019a78b8;
  uVar6 = *(ulong *)(PTR_DAT_019a78b8 + 0x30);
  if (*(ulong *)(PTR_DAT_019a78b8 + 0x20) <= uVar6) {
    local_e8 = "indexCount_";
    local_d8 = "capacity()";
    uStack_e0 = uVar6;
    local_d0 = *(ulong *)(PTR_DAT_019a78b8 + 0x20);
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("indexCount_ < capacity()",&local_e8,&DAT_0040e0d9,0);
  }
  lVar5 = *(long *)(PTR_DAT_019a78b8 + 0x18);
  if (lVar5 == -1) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)(*(long *)(PTR_DAT_019a78b8 + 0x10) + lVar5 * 0x40);
    lVar7 = *plVar4;
    *(long *)PTR_DAT_019a78b8 = *(long *)PTR_DAT_019a78b8 + 1;
    *(long *)(puVar3 + 0x18) = lVar7;
    *plVar4 = (long)(PTR_DAT_019a7888 + 0x10);
    lVar10 = ((long *)((ulong)&local_a0 | 8))[1];
    lVar7 = *(long *)((ulong)&local_a0 | 8);
    *plVar4 = (long)(puVar2 + 0x10);
    plVar4[2] = lVar10;
    plVar4[1] = lVar7;
    plVar4[5] = lStack_78;
    plVar4[4] = CONCAT44(uStack_7c,local_80);
    plVar4[7] = lStack_68;
    plVar4[6] = lStack_70;
    uVar6 = *(ulong *)(puVar3 + 0x30);
  }
  *(long *)(*(long *)(puVar3 + 0x28) + uVar6 * 8) = lVar5;
  puVar2 = PTR_FUN_019a78c0;
  *(long *)(puVar3 + 0x30) = *(long *)(puVar3 + 0x30) + 1;
  *param_1 = plVar4;
  param_1[1] = puVar2;
  *(undefined4 *)(param_1 + 2) = *param_2;
  uVar12 = *(undefined8 *)(param_2 + 0xc);
  uVar11 = *(undefined8 *)(param_2 + 0x12);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(param_2 + 6);
  uVar15 = *(undefined8 *)pcVar8;
  uVar14 = *(undefined8 *)(param_2 + 10);
  uVar13 = *(undefined8 *)(param_2 + 8);
  param_1[9] = *(undefined8 *)(param_2 + 0xe);
  param_1[8] = uVar12;
  param_1[0xb] = uVar11;
  param_1[10] = uVar9;
  param_1[5] = uVar16;
  param_1[4] = uVar15;
  param_1[7] = uVar14;
  param_1[6] = uVar13;
  uVar12 = *(undefined8 *)(param_2 + 0x1c);
  uVar11 = *(undefined8 *)(param_2 + 0x22);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar16 = *(undefined8 *)(param_2 + 0x16);
  uVar15 = *(undefined8 *)(param_2 + 0x14);
  uVar14 = *(undefined8 *)(param_2 + 0x1a);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
  param_1[0x10] = uVar12;
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar9;
  param_1[0xd] = uVar16;
  param_1[0xc] = uVar15;
  param_1[0xf] = uVar14;
  param_1[0xe] = uVar13;
  param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x16] = uVar9;
  if (plVar4 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0x1b) = 0;
    param_1[0x18] = 0xffffffffffffffff;
    param_1[0x19] = 0xffffffffffffffff;
    param_1[0x1a] = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_016b1058;
  }
  else {
    (**(code **)(*plVar4 + 0x20))();
    FUN_016f2848(param_1 + 0x18);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_016b1058:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 016b10e4  FUN_016b10e4  size=636

void FUN_016b10e4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_e0;
  long local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  undefined4 uStack_c4;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long lStack_a8;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_019a78c8;
  uStack_d0 = param_2[0x29];
  local_d8 = DAT_00418ba0;
  uStack_cc = param_2[0x28];
  local_e0 = PTR_DAT_019a78c8 + 0x10;
  uStack_80 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_70 = 0;
  uStack_68 = 0;
  local_88 = pcVar7;
  if (uStack_80 != 0xf) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_48 = 0xf;
                    /* try { // try from 016b1310 to 016b132b has its CatchHandler @ 016b1360 */
    lStack_58 = uStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_60,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b1150 to 016b117b has its CatchHandler @ 016b1360 */
  FUN_016b682c(&local_c8,&local_88,&local_60);
  (**(code **)(local_e0 + 0x98))(1.0 / local_c8,&local_e0);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  (**(code **)(local_e0 + 0xa8))(0x7f7fffff,&local_e0);
  FUN_00d3e0a0(&local_e0);
  (**(code **)(local_e0 + 0xa8))(&local_e0);
  puVar2 = PTR_DAT_019a78d0;
  uVar5 = *(ulong *)(PTR_DAT_019a78d0 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a78d0 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a78d0 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a78d0 + 0x10) + lVar4 * 0x58);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a78d0 = *(long *)PTR_DAT_019a78d0 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_cc,uStack_d0);
      plVar3[1] = local_d8;
      *(undefined8 *)((long)plVar3 + 0x4c) = uStack_94;
      *(ulong *)((long)plVar3 + 0x44) = CONCAT44(uStack_98,local_9c);
      plVar3[8] = CONCAT44(local_9c,uStack_a0);
      plVar3[7] = lStack_a8;
      plVar3[6] = lStack_b0;
      plVar3[5] = local_b8;
      plVar3[4] = lStack_c0;
      plVar3[3] = CONCAT44(uStack_c4,local_c8);
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a78d8;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_88 = "indexCount_";
  local_78 = "capacity()";
  uStack_80 = uVar5;
  local_70 = *(ulong *)(PTR_DAT_019a78d0 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016b137c  FUN_016b137c  size=656

void FUN_016b137c(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_118;
  long local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float local_100;
  undefined4 uStack_fc;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  char *local_98;
  ulong uStack_90;
  char *local_88;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  long lStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_019a78e0;
  uStack_108 = param_2[0x29];
  local_110 = DAT_00418ba0;
  uStack_104 = param_2[0x28];
  local_118 = PTR_DAT_019a78e0 + 0x10;
  uStack_90 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_80 = 0;
  uStack_78 = 0;
  local_98 = pcVar7;
  if (uStack_90 != 0x1a) {
    local_70 = "params.size()";
    local_60 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_58 = 0x1a;
                    /* try { // try from 016b15bc to 016b15d7 has its CatchHandler @ 016b160c */
    lStack_68 = uStack_90;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_70,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b13ec to 016b1417 has its CatchHandler @ 016b160c */
  FUN_016b8de4(&local_100,&local_98,&local_70);
  (**(code **)(local_118 + 0x98))(1.0 / local_100,&local_118);
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  (**(code **)(local_118 + 0xa8))(0x7f7fffff,&local_118);
  FUN_00d3e0a0(&local_118);
  (**(code **)(local_118 + 0xa8))(&local_118);
  puVar2 = PTR_DAT_019a78e8;
  uVar5 = *(ulong *)(PTR_DAT_019a78e8 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a78e8 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a78e8 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a78e8 + 0x10) + lVar4 * 0x80);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a78e8 = *(long *)PTR_DAT_019a78e8 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_104,uStack_108);
      plVar3[1] = local_110;
      plVar3[8] = lStack_d8;
      plVar3[7] = lStack_e0;
      plVar3[6] = lStack_e8;
      plVar3[5] = local_f0;
      plVar3[4] = lStack_f8;
      plVar3[3] = CONCAT44(uStack_fc,local_100);
      plVar3[0xf] = local_a0;
      plVar3[0xe] = lStack_a8;
      plVar3[0xd] = lStack_b0;
      plVar3[0xc] = lStack_b8;
      plVar3[0xb] = local_c0;
      plVar3[10] = lStack_c8;
      plVar3[9] = local_d0;
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a78f0;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_98 = "indexCount_";
  local_88 = "capacity()";
  uStack_90 = uVar5;
  local_80 = *(ulong *)(PTR_DAT_019a78e8 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_98,&DAT_0040e0d9,0);
}


// ==== 016b1628  FUN_016b1628  size=676

void FUN_016b1628(undefined8 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *local_f8;
  ulong uStack_f0;
  char *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  long lStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_90;
  undefined4 uStack_8c;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  puVar2 = PTR_DAT_019a24f8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a0 = param_2[0x29];
  local_a8 = DAT_00418ba0;
  local_9c = param_2[0x28];
  local_b0 = PTR_DAT_019a24f8 + 0x10;
  uStack_f0 = *(ulong *)(param_2 + 0x24);
  pcVar8 = (char *)(param_2 + 4);
  local_e0 = 0;
  uStack_d8 = 0;
  local_f8 = pcVar8;
  if (uStack_f0 != 0xc) {
    local_d0 = "params.size()";
    local_c0 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_b8 = 0xc;
                    /* try { // try from 016b187c to 016b1897 has its CatchHandler @ 016b18cc */
    lStack_c8 = uStack_f0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_d0,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b16a4 to 016b16cf has its CatchHandler @ 016b18cc */
  FUN_00ea4504(&local_90,&local_f8,&local_d0);
  (**(code **)(local_b0 + 0x98))(1.0 / local_90,&local_b0);
  if (local_e0 != 0) {
    free(*(void **)(local_e0 + -8));
  }
  (**(code **)(local_b0 + 0xa8))(0x7f7fffff,&local_b0);
  FUN_00d3e0a0(&local_b0);
  (**(code **)(local_b0 + 0xa8))(&local_b0);
  puVar3 = PTR_DAT_019a78f8;
  uVar6 = *(ulong *)(PTR_DAT_019a78f8 + 0x30);
  if (*(ulong *)(PTR_DAT_019a78f8 + 0x20) <= uVar6) {
    local_f8 = "indexCount_";
    local_e8 = "capacity()";
    uStack_f0 = uVar6;
    local_e0 = *(ulong *)(PTR_DAT_019a78f8 + 0x20);
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("indexCount_ < capacity()",&local_f8,&DAT_0040e0d9,0);
  }
  lVar5 = *(long *)(PTR_DAT_019a78f8 + 0x18);
  if (lVar5 == -1) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)(*(long *)(PTR_DAT_019a78f8 + 0x10) + lVar5 * 0x50);
    lVar7 = *plVar4;
    *(long *)PTR_DAT_019a78f8 = *(long *)PTR_DAT_019a78f8 + 1;
    *(long *)(puVar3 + 0x18) = lVar7;
    *plVar4 = (long)(PTR_DAT_019a7888 + 0x10);
    lVar10 = ((long *)((ulong)&local_b0 | 8))[1];
    lVar7 = *(long *)((ulong)&local_b0 | 8);
    *plVar4 = (long)(puVar2 + 0x10);
    plVar4[2] = lVar10;
    plVar4[1] = lVar7;
    plVar4[7] = lStack_78;
    plVar4[6] = local_80;
    plVar4[9] = lStack_68;
    plVar4[8] = lStack_70;
    plVar4[5] = lStack_88;
    plVar4[4] = CONCAT44(uStack_8c,local_90);
    uVar6 = *(ulong *)(puVar3 + 0x30);
  }
  *(long *)(*(long *)(puVar3 + 0x28) + uVar6 * 8) = lVar5;
  puVar2 = PTR_FUN_019a7900;
  *(long *)(puVar3 + 0x30) = *(long *)(puVar3 + 0x30) + 1;
  *param_1 = plVar4;
  param_1[1] = puVar2;
  *(undefined4 *)(param_1 + 2) = *param_2;
  uVar12 = *(undefined8 *)(param_2 + 0xc);
  uVar11 = *(undefined8 *)(param_2 + 0x12);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar16 = *(undefined8 *)(param_2 + 6);
  uVar15 = *(undefined8 *)pcVar8;
  uVar14 = *(undefined8 *)(param_2 + 10);
  uVar13 = *(undefined8 *)(param_2 + 8);
  param_1[9] = *(undefined8 *)(param_2 + 0xe);
  param_1[8] = uVar12;
  param_1[0xb] = uVar11;
  param_1[10] = uVar9;
  param_1[5] = uVar16;
  param_1[4] = uVar15;
  param_1[7] = uVar14;
  param_1[6] = uVar13;
  uVar12 = *(undefined8 *)(param_2 + 0x1c);
  uVar11 = *(undefined8 *)(param_2 + 0x22);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar16 = *(undefined8 *)(param_2 + 0x16);
  uVar15 = *(undefined8 *)(param_2 + 0x14);
  uVar14 = *(undefined8 *)(param_2 + 0x1a);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
  param_1[0x10] = uVar12;
  param_1[0x13] = uVar11;
  param_1[0x12] = uVar9;
  param_1[0xd] = uVar16;
  param_1[0xc] = uVar15;
  param_1[0xf] = uVar14;
  param_1[0xe] = uVar13;
  param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x16] = uVar9;
  if (plVar4 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0x1b) = 0;
    param_1[0x18] = 0xffffffffffffffff;
    param_1[0x19] = 0xffffffffffffffff;
    param_1[0x1a] = 0xffffffffffffffff;
    *(undefined1 *)(param_1 + 0x1b) = 0;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_016b185c;
  }
  else {
    (**(code **)(*plVar4 + 0x20))();
    FUN_016f2848(param_1 + 0x18);
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_016b185c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 016b18e8  FUN_016b18e8  size=280

void FUN_016b18e8(long *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *local_78 [10];
  long *local_28;
  
  FUN_016bd4f8(local_78,param_2);
  local_78[0] = PTR_DAT_019a16f0 + 0x10;
                    /* try { // try from 016b1918 to 016b1987 has its CatchHandler @ 016b1a00 */
  plVar2 = (long *)FUN_016bd350(PTR_DAT_019a7908,local_78);
  puVar1 = PTR_FUN_019a7910;
  *param_1 = (long)plVar2;
  param_1[1] = (long)puVar1;
  *(undefined4 *)(param_1 + 2) = *param_2;
  lVar5 = *(long *)(param_2 + 0xc);
  lVar4 = *(long *)(param_2 + 0x12);
  lVar3 = *(long *)(param_2 + 0x10);
  lVar9 = *(long *)(param_2 + 6);
  lVar8 = *(long *)(param_2 + 4);
  lVar7 = *(long *)(param_2 + 10);
  lVar6 = *(long *)(param_2 + 8);
  param_1[9] = *(long *)(param_2 + 0xe);
  param_1[8] = lVar5;
  param_1[0xb] = lVar4;
  param_1[10] = lVar3;
  param_1[5] = lVar9;
  param_1[4] = lVar8;
  param_1[7] = lVar7;
  param_1[6] = lVar6;
  lVar5 = *(long *)(param_2 + 0x1c);
  lVar4 = *(long *)(param_2 + 0x22);
  lVar3 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(param_2 + 0x16);
  lVar8 = *(long *)(param_2 + 0x14);
  lVar7 = *(long *)(param_2 + 0x1a);
  lVar6 = *(long *)(param_2 + 0x18);
  param_1[0x11] = *(long *)(param_2 + 0x1e);
  param_1[0x10] = lVar5;
  param_1[0x13] = lVar4;
  param_1[0x12] = lVar3;
  param_1[0xd] = lVar9;
  param_1[0xc] = lVar8;
  param_1[0xf] = lVar7;
  param_1[0xe] = lVar6;
  param_1[0x14] = *(long *)(param_2 + 0x24);
  lVar3 = *(long *)(param_2 + 0x28);
  param_1[0x17] = *(long *)(param_2 + 0x2a);
  param_1[0x16] = lVar3;
  if (plVar2 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0x1b) = 0;
    param_1[0x18] = -1;
    param_1[0x19] = -1;
    param_1[0x1a] = -1;
    *(undefined1 *)(param_1 + 0x1b) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x20))();
    FUN_016f2848(param_1 + 0x18);
  }
  local_78[0] = PTR_DAT_019a16e8 + 0x10;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
    return;
  }
  return;
}


// ==== 016b1a4c  FUN_016b1a4c  size=280

void FUN_016b1a4c(long *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *local_78 [10];
  long *local_28;
  
  FUN_016bd8f8(local_78,param_2);
  local_78[0] = PTR_DAT_019a1978 + 0x10;
                    /* try { // try from 016b1a7c to 016b1aeb has its CatchHandler @ 016b1b64 */
  plVar2 = (long *)FUN_016bd750(PTR_DAT_019a7918,local_78);
  puVar1 = PTR_FUN_019a7920;
  *param_1 = (long)plVar2;
  param_1[1] = (long)puVar1;
  *(undefined4 *)(param_1 + 2) = *param_2;
  lVar5 = *(long *)(param_2 + 0xc);
  lVar4 = *(long *)(param_2 + 0x12);
  lVar3 = *(long *)(param_2 + 0x10);
  lVar9 = *(long *)(param_2 + 6);
  lVar8 = *(long *)(param_2 + 4);
  lVar7 = *(long *)(param_2 + 10);
  lVar6 = *(long *)(param_2 + 8);
  param_1[9] = *(long *)(param_2 + 0xe);
  param_1[8] = lVar5;
  param_1[0xb] = lVar4;
  param_1[10] = lVar3;
  param_1[5] = lVar9;
  param_1[4] = lVar8;
  param_1[7] = lVar7;
  param_1[6] = lVar6;
  lVar5 = *(long *)(param_2 + 0x1c);
  lVar4 = *(long *)(param_2 + 0x22);
  lVar3 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(param_2 + 0x16);
  lVar8 = *(long *)(param_2 + 0x14);
  lVar7 = *(long *)(param_2 + 0x1a);
  lVar6 = *(long *)(param_2 + 0x18);
  param_1[0x11] = *(long *)(param_2 + 0x1e);
  param_1[0x10] = lVar5;
  param_1[0x13] = lVar4;
  param_1[0x12] = lVar3;
  param_1[0xd] = lVar9;
  param_1[0xc] = lVar8;
  param_1[0xf] = lVar7;
  param_1[0xe] = lVar6;
  param_1[0x14] = *(long *)(param_2 + 0x24);
  lVar3 = *(long *)(param_2 + 0x28);
  param_1[0x17] = *(long *)(param_2 + 0x2a);
  param_1[0x16] = lVar3;
  if (plVar2 == (long *)0x0) {
    *(undefined4 *)(param_1 + 0x1b) = 0;
    param_1[0x18] = -1;
    param_1[0x19] = -1;
    param_1[0x1a] = -1;
    *(undefined1 *)(param_1 + 0x1b) = 0;
  }
  else {
    (**(code **)(*plVar2 + 0x20))();
    FUN_016f2848(param_1 + 0x18);
  }
  local_78[0] = PTR_DAT_019a1970 + 0x10;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
    return;
  }
  return;
}


// ==== 016b1bb0  FUN_016b1bb0  size=628

void FUN_016b1bb0(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_d0;
  long local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  undefined4 uStack_b4;
  long lStack_b0;
  long lStack_a8;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_019a01f0;
  uStack_c0 = param_2[0x29];
  local_c8 = DAT_00418ba0;
  uStack_bc = param_2[0x28];
  local_d0 = PTR_DAT_019a01f0 + 0x10;
  uStack_80 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_70 = 0;
  uStack_68 = 0;
  local_88 = pcVar7;
  if (uStack_80 != 0xb) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_48 = 0xb;
                    /* try { // try from 016b1dd4 to 016b1def has its CatchHandler @ 016b1e24 */
    lStack_58 = uStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_60,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b1c1c to 016b1c47 has its CatchHandler @ 016b1e24 */
  FUN_00d3e488(&local_b8,&local_88,&local_60);
  (**(code **)(local_d0 + 0x98))(1.0 / local_b8,&local_d0);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  (**(code **)(local_d0 + 0xa8))(0x7f7fffff,&local_d0);
  FUN_00d3e0a0(&local_d0);
  (**(code **)(local_d0 + 0xa8))(&local_d0);
  puVar2 = PTR_DAT_019a7928;
  uVar5 = *(ulong *)(PTR_DAT_019a7928 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a7928 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a7928 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a7928 + 0x10) + lVar4 * 0x48);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a7928 = *(long *)PTR_DAT_019a7928 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_bc,uStack_c0);
      plVar3[1] = local_c8;
      *(undefined8 *)((long)plVar3 + 0x3c) = uStack_94;
      *(ulong *)((long)plVar3 + 0x34) = CONCAT44(uStack_98,local_9c);
      plVar3[6] = CONCAT44(local_9c,uStack_a0);
      plVar3[5] = lStack_a8;
      plVar3[4] = lStack_b0;
      plVar3[3] = CONCAT44(uStack_b4,local_b8);
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a7930;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_88 = "indexCount_";
  local_78 = "capacity()";
  uStack_80 = uVar5;
  local_70 = *(ulong *)(PTR_DAT_019a7928 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016b1e40  FUN_016b1e40  size=628

void FUN_016b1e40(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_d0;
  long local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  undefined4 uStack_b4;
  long lStack_b0;
  long lStack_a8;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_019a7938;
  uStack_c0 = param_2[0x29];
  local_c8 = DAT_00418ba0;
  uStack_bc = param_2[0x28];
  local_d0 = PTR_DAT_019a7938 + 0x10;
  uStack_80 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_70 = 0;
  uStack_68 = 0;
  local_88 = pcVar7;
  if (uStack_80 != 0xb) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_48 = 0xb;
                    /* try { // try from 016b2064 to 016b207f has its CatchHandler @ 016b20b4 */
    lStack_58 = uStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_60,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b1eac to 016b1ed7 has its CatchHandler @ 016b20b4 */
  FUN_00d3e488(&local_b8,&local_88,&local_60);
  (**(code **)(local_d0 + 0x98))(1.0 / local_b8,&local_d0);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  (**(code **)(local_d0 + 0xa8))(0x7f7fffff,&local_d0);
  FUN_00d3e0a0(&local_d0);
  (**(code **)(local_d0 + 0xa8))(&local_d0);
  puVar2 = PTR_DAT_019a7940;
  uVar5 = *(ulong *)(PTR_DAT_019a7940 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a7940 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a7940 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a7940 + 0x10) + lVar4 * 0x48);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a7940 = *(long *)PTR_DAT_019a7940 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_bc,uStack_c0);
      plVar3[1] = local_c8;
      *(undefined8 *)((long)plVar3 + 0x3c) = uStack_94;
      *(ulong *)((long)plVar3 + 0x34) = CONCAT44(uStack_98,local_9c);
      plVar3[6] = CONCAT44(local_9c,uStack_a0);
      plVar3[5] = lStack_a8;
      plVar3[4] = lStack_b0;
      plVar3[3] = CONCAT44(uStack_b4,local_b8);
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a7948;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_88 = "indexCount_";
  local_78 = "capacity()";
  uStack_80 = uVar5;
  local_70 = *(ulong *)(PTR_DAT_019a7940 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016b20d0  FUN_016b20d0  size=636

void FUN_016b20d0(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_d8;
  long local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  undefined4 uStack_bc;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_019a7950;
  uStack_c8 = param_2[0x29];
  local_d0 = DAT_00418ba0;
  uStack_c4 = param_2[0x28];
  local_d8 = PTR_DAT_019a7950 + 0x10;
  uStack_80 = *(ulong *)(param_2 + 0x24);
  pcVar7 = (char *)(param_2 + 4);
  local_70 = 0;
  uStack_68 = 0;
  local_88 = pcVar7;
  if (uStack_80 != 0xe) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(Projection::kNumParams)";
    uStack_48 = 0xe;
                    /* try { // try from 016b22fc to 016b2317 has its CatchHandler @ 016b234c */
    lStack_58 = uStack_80;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_60,
                 &DAT_0040e0d9,0);
  }
                    /* try { // try from 016b213c to 016b2167 has its CatchHandler @ 016b234c */
  FUN_016bc280(&local_c0,&local_88,&local_60);
  (**(code **)(local_d8 + 0x98))(1.0 / local_c0,&local_d8);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  (**(code **)(local_d8 + 0xa8))(0x7f7fffff,&local_d8);
  FUN_00d3e0a0(&local_d8);
  (**(code **)(local_d8 + 0xa8))(&local_d8);
  puVar2 = PTR_DAT_019a7958;
  uVar5 = *(ulong *)(PTR_DAT_019a7958 + 0x30);
  if (uVar5 < *(ulong *)(PTR_DAT_019a7958 + 0x20)) {
    lVar4 = *(long *)(PTR_DAT_019a7958 + 0x18);
    if (lVar4 == -1) {
      plVar3 = (long *)0x0;
    }
    else {
      plVar3 = (long *)(*(long *)(PTR_DAT_019a7958 + 0x10) + lVar4 * 0x50);
      lVar6 = *plVar3;
      *(long *)PTR_DAT_019a7958 = *(long *)PTR_DAT_019a7958 + 1;
      *(long *)(puVar2 + 0x18) = lVar6;
      *plVar3 = (long)(PTR_DAT_019a7888 + 0x10);
      *plVar3 = (long)(puVar1 + 0x10);
      plVar3[2] = CONCAT44(uStack_c4,uStack_c8);
      plVar3[1] = local_d0;
      plVar3[9] = local_90;
      plVar3[8] = lStack_98;
      plVar3[7] = lStack_a0;
      plVar3[6] = lStack_a8;
      plVar3[5] = local_b0;
      plVar3[4] = lStack_b8;
      plVar3[3] = CONCAT44(uStack_bc,local_c0);
      uVar5 = *(ulong *)(puVar2 + 0x30);
    }
    *(long *)(*(long *)(puVar2 + 0x28) + uVar5 * 8) = lVar4;
    puVar1 = PTR_FUN_019a7960;
    *(long *)(puVar2 + 0x30) = *(long *)(puVar2 + 0x30) + 1;
    *param_1 = plVar3;
    param_1[1] = puVar1;
    *(undefined4 *)(param_1 + 2) = *param_2;
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    uVar14 = *(undefined8 *)(param_2 + 6);
    uVar13 = *(undefined8 *)pcVar7;
    uVar12 = *(undefined8 *)(param_2 + 10);
    uVar11 = *(undefined8 *)(param_2 + 8);
    param_1[9] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar10;
    param_1[0xb] = uVar9;
    param_1[10] = uVar8;
    param_1[5] = uVar14;
    param_1[4] = uVar13;
    param_1[7] = uVar12;
    param_1[6] = uVar11;
    uVar10 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x22);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    uVar14 = *(undefined8 *)(param_2 + 0x16);
    uVar13 = *(undefined8 *)(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x1a);
    uVar11 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x11] = *(undefined8 *)(param_2 + 0x1e);
    param_1[0x10] = uVar10;
    param_1[0x13] = uVar9;
    param_1[0x12] = uVar8;
    param_1[0xd] = uVar14;
    param_1[0xc] = uVar13;
    param_1[0xf] = uVar12;
    param_1[0xe] = uVar11;
    param_1[0x14] = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
    param_1[0x16] = uVar8;
    if (plVar3 == (long *)0x0) {
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x18] = 0xffffffffffffffff;
      param_1[0x19] = 0xffffffffffffffff;
      param_1[0x1a] = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x1b) = 0;
    }
    else {
      (**(code **)(*plVar3 + 0x20))();
      FUN_016f2848(param_1 + 0x18);
    }
    return;
  }
  local_88 = "indexCount_";
  local_78 = "capacity()";
  uStack_80 = uVar5;
  local_70 = *(ulong *)(PTR_DAT_019a7958 + 0x20);
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("indexCount_ < capacity()",&local_88,&DAT_0040e0d9,0);
}


// ==== 016b2368  FUN_016b2368  size=372

void FUN_016b2368(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *local_48;
  undefined8 uStack_40;
  long local_30;
  undefined8 uStack_28;
  
  local_30 = 0;
  uStack_28 = 0;
  uStack_40 = *(undefined8 *)(param_2 + 0x24);
  local_48 = param_2 + 4;
                    /* try { // try from 016b2398 to 016b239f has its CatchHandler @ 016b24dc */
  (**(code **)(*(long *)*param_1 + 0x58))((long *)*param_1,&local_48);
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  (**(code **)(*(long *)*param_1 + 0xb8))(param_2[0x28]);
  *(undefined4 *)(param_1 + 2) = *param_2;
  uVar2 = *(ulong *)(param_2 + 0x24);
  if (param_1[0x14] != uVar2) {
    param_1[0x14] = uVar2;
  }
  uVar10 = uVar2 + 3;
  if (-1 < (long)uVar2) {
    uVar10 = uVar2;
  }
  uVar3 = uVar10 & 0xfffffffffffffffc;
  if (3 < (long)uVar2) {
    lVar5 = 0;
    puVar8 = param_1 + 4;
    puVar9 = (undefined8 *)(param_2 + 4);
    do {
      uVar11 = *puVar9;
      lVar5 = lVar5 + 4;
      puVar8[1] = puVar9[1];
      *puVar8 = uVar11;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while (lVar5 < (long)uVar3);
  }
  uVar1 = (long)uVar2 % 4;
  if (uVar1 != 0 && (long)uVar1 < 0 == SBORROW8(uVar2,uVar3)) {
    if (7 < uVar1) {
      lVar5 = (long)uVar10 >> 2;
      if ((param_2 + uVar2 + 4 <= param_1 + lVar5 * 2 + 4) ||
         ((undefined8 *)((long)param_1 + uVar2 * 4 + 0x20) <=
          (undefined8 *)((long)(param_2 + lVar5 * 4) + 0x10))) {
        uVar7 = uVar1 & 0xfffffffffffffff8;
        puVar8 = param_1 + lVar5 * 2 + 6;
        uVar3 = uVar3 + uVar7;
        uVar10 = uVar7;
        puVar9 = (undefined8 *)(param_2 + lVar5 * 4);
        do {
          uVar11 = puVar9[2];
          uVar13 = puVar9[5];
          uVar12 = puVar9[4];
          uVar10 = uVar10 - 8;
          puVar8[-1] = puVar9[3];
          puVar8[-2] = uVar11;
          puVar8[1] = uVar13;
          *puVar8 = uVar12;
          puVar8 = puVar8 + 4;
          puVar9 = puVar9 + 4;
        } while (uVar10 != 0);
        if (uVar1 == uVar7) goto LAB_016b24c4;
      }
    }
    lVar5 = uVar2 - uVar3;
    puVar4 = (undefined4 *)((long)param_1 + uVar3 * 4 + 0x20);
    puVar6 = param_2 + uVar3 + 4;
    do {
      lVar5 = lVar5 + -1;
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar5 != 0);
  }
LAB_016b24c4:
  uVar11 = *(undefined8 *)(param_2 + 0x28);
  param_1[0x17] = *(undefined8 *)(param_2 + 0x2a);
  param_1[0x16] = uVar11;
  return;
}


// ==== 016b25e4  FUN_016b25e4  size=128

void FUN_016b25e4(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x70);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b2750  FUN_016b2750  size=120

void FUN_016b2750(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x80);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b29a0  FUN_016b29a0  size=128

void FUN_016b29a0(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0xa0);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b2b0c  FUN_016b2b0c  size=120

void FUN_016b2b0c(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x100);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b2c70  FUN_016b2c70  size=128

void FUN_016b2c70(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x90);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b2ec8  FUN_016b2ec8  size=192

void FUN_016b2ec8(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  if (param_1[6] != 0) {
    uVar4 = 0;
    puVar1 = PTR_DAT_019a1948 + 0x10;
    do {
      lVar5 = *(long *)(param_1[5] + uVar4 * 8);
      plVar6 = (long *)(param_1[2] + lVar5 * 0x90);
      plVar3 = (long *)plVar6[0x11];
      *plVar6 = (long)puVar1;
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      uVar4 = uVar4 + 1;
      *plVar6 = param_1[3];
      param_1[3] = lVar5;
      *param_1 = *param_1 + -1;
    } while (uVar4 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b3338  FUN_016b3338  size=120

void FUN_016b3338(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x40);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b349c  FUN_016b349c  size=128

void FUN_016b349c(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x48);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b36f4  FUN_016b36f4  size=128

void FUN_016b36f4(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x58);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b394c  FUN_016b394c  size=128

void FUN_016b394c(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_1[6] != 0) {
    uVar2 = 0;
    do {
      lVar3 = *(long *)(param_1[5] + uVar2 * 8);
      plVar1 = (long *)(param_1[2] + lVar3 * 0x50);
      (**(code **)*plVar1)(plVar1);
      uVar2 = uVar2 + 1;
      *plVar1 = param_1[3];
      param_1[3] = lVar3;
      *param_1 = *param_1 + -1;
    } while (uVar2 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b3ba4  FUN_016b3ba4  size=192

void FUN_016b3ba4(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  
  if (param_1[6] != 0) {
    uVar4 = 0;
    puVar1 = PTR_DAT_019a1970 + 0x10;
    do {
      lVar5 = *(long *)(param_1[5] + uVar4 * 8);
      plVar6 = (long *)(param_1[2] + lVar5 * 0x58);
      plVar3 = (long *)plVar6[10];
      *plVar6 = (long)puVar1;
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      uVar4 = uVar4 + 1;
      *plVar6 = param_1[3];
      param_1[3] = lVar5;
      *param_1 = *param_1 + -1;
    } while (uVar4 < (ulong)param_1[6]);
  }
  param_1[6] = 0;
  return;
}


// ==== 016b3f28  FUN_016b3f28  size=88

void FUN_016b3f28(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a7898;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 016b3f80  FUN_016b3f80  size=316

void FUN_016b3f80(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long local_b0 [3];
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_FisheyeRadTanThinPrism_019a7c80);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016b4004;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_FisheyeRadTanThinPrism_019a7c80,__n);
LAB_016b4004:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016b4010 to 016b4017 has its CatchHandler @ 016b410c */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016b4024 to 016b4033 has its CatchHandler @ 016b40fc */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016b4040 to 016b404f has its CatchHandler @ 016b40ec */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0[0] = (long)param_2 + 0x24;
  local_98 = 0;
  uStack_90 = 0;
  local_b0[1] = 8;
                    /* try { // try from 016b4068 to 016b407f has its CatchHandler @ 016b40bc */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


