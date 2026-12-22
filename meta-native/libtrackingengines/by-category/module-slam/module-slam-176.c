// module-slam part 176 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f83c1c  FUN_00f83c1c  [none]
//   00f83e70  FUN_00f83e70  [none]
//   00f844a4  FUN_00f844a4  [none]
//   00f846ec  FUN_00f846ec  [none]
//   00f84904  FUN_00f84904  [none]
//   00f84d3c  FUN_00f84d3c  [none]
//   00f84e00  FUN_00f84e00  [none]
//   00f869e8  FUN_00f869e8  [none]
//   00f86de8  FUN_00f86de8  [none]
//   00f86fd0  FUN_00f86fd0  [none]
//   00f870fc  FUN_00f870fc  [none]
//   00f87254  FUN_00f87254  [none]
//   00f883e0  FUN_00f883e0  [none]
//   00f8891c  FUN_00f8891c  [none]

// ==== 00f83c1c  FUN_00f83c1c  size=596

void FUN_00f83c1c(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  puVar13 = (ulong *)param_1[3];
  if ((*puVar13 & 3) == 0) {
    uVar10 = puVar13[1];
    if (0 < (long)uVar10) {
      uVar6 = puVar13[3];
      uVar14 = puVar13[2];
      uVar15 = (ulong)-((uint)*puVar13 >> 2) & 3;
      uVar12 = 0;
      if ((long)uVar14 <= (long)uVar15) {
        uVar15 = uVar14;
      }
      do {
        if (0 < (long)uVar15) {
          uVar16 = 0;
          do {
            pfVar1 = (float *)(*(long *)param_1[1] + uVar12 * 0xc);
            pfVar2 = (float *)(((long *)param_1[1])[1] + uVar16 * 4);
            lVar9 = uVar16 + uVar12 * ((long *)*param_1)[2];
            uVar16 = uVar16 + 1;
            *(float *)(*(long *)*param_1 + lVar9 * 4) =
                 *pfVar1 + *pfVar2 * (pfVar1[1] + pfVar2[0x32] * pfVar1[2] * pfVar2[100]);
          } while (uVar15 != uVar16);
        }
        uVar16 = uVar14 - uVar15 & 0xfffffffffffffffc;
        lVar9 = uVar16 + uVar15;
        if (0 < (long)uVar16) {
          lVar11 = uVar15 << 2;
          uVar16 = uVar15;
          do {
            lVar4 = *(long *)(param_1[1] + 0x70);
            puVar3 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar11);
            fVar17 = *(float *)(lVar4 + uVar12 * 0xc);
            uVar19 = *puVar3;
            fVar20 = *(float *)(lVar4 + (uVar12 * 3 + 1) * 4);
            uVar22 = puVar3[0x19];
            lVar8 = uVar16 + uVar12 * ((long *)*param_1)[2];
            fVar18 = *(float *)(lVar4 + (uVar12 * 3 + 2) * 4);
            uVar21 = puVar3[0x32];
            uVar16 = uVar16 + 4;
            lVar11 = lVar11 + 0x10;
            puVar5 = (undefined8 *)(*(long *)*param_1 + lVar8 * 4);
            puVar5[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar17 +
                                 (float)((ulong)puVar3[0x1a] >> 0x20) * fVar20 +
                                 (float)((ulong)puVar3[0x33] >> 0x20) * fVar18,
                                 (float)puVar3[1] * fVar17 + (float)puVar3[0x1a] * fVar20 +
                                 (float)puVar3[0x33] * fVar18);
            *puVar5 = CONCAT44((float)((ulong)uVar19 >> 0x20) * fVar17 +
                               (float)((ulong)uVar22 >> 0x20) * fVar20 +
                               (float)((ulong)uVar21 >> 0x20) * fVar18,
                               (float)uVar19 * fVar17 + (float)uVar22 * fVar20 +
                               (float)uVar21 * fVar18);
          } while ((long)uVar16 < lVar9);
        }
        if (lVar9 < (long)uVar14) {
          lVar11 = ((uVar14 - uVar15) * 4 & 0xfffffffffffffff0) + uVar15 * 4 + 200;
          do {
            lVar8 = ((long *)param_1[1])[1];
            pfVar1 = (float *)(*(long *)param_1[1] + uVar12 * 0xc);
            pfVar2 = (float *)(lVar8 + lVar11);
            lVar4 = lVar9 * 4;
            lVar7 = lVar9 + uVar12 * ((long *)*param_1)[2];
            lVar9 = lVar9 + 1;
            lVar11 = lVar11 + 4;
            *(float *)(*(long *)*param_1 + lVar7 * 4) =
                 *pfVar1 + pfVar2[-0x32] *
                           (pfVar1[1] + *pfVar2 * pfVar1[2] * *(float *)(lVar8 + lVar4 + 400));
          } while (lVar9 < (long)uVar14);
        }
        uVar16 = (long)(uVar15 + ((ulong)(uint)-(int)uVar6 & 3)) % 4;
        uVar12 = uVar12 + 1;
        uVar15 = uVar14;
        if ((long)uVar16 <= (long)uVar14) {
          uVar15 = uVar16;
        }
      } while (uVar12 != uVar10);
    }
  }
  else if (0 < (long)puVar13[1]) {
    lVar9 = 0;
    do {
      if (0 < (long)puVar13[2]) {
        lVar11 = 0;
        do {
          pfVar1 = (float *)(*(long *)param_1[1] + lVar9 * 0xc);
          pfVar2 = (float *)(((long *)param_1[1])[1] + lVar11 * 4);
          *(float *)(*(long *)*param_1 + (lVar11 + lVar9 * ((long *)*param_1)[2]) * 4) =
               *pfVar1 + *pfVar2 * (pfVar1[1] + pfVar2[0x32] * pfVar1[2] * pfVar2[100]);
          puVar13 = (ulong *)param_1[3];
          lVar11 = lVar11 + 1;
        } while (lVar11 < (long)puVar13[2]);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (long)puVar13[1]);
  }
  return;
}


// ==== 00f83e70  FUN_00f83e70  size=1560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f83e70(double param_1,double param_2,float *param_3,byte param_4,long *param_5,
                 undefined8 param_6)

{
  float *pfVar1;
  void *__s;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  byte bVar10;
  int *piVar11;
  ulong uVar12;
  float *pfVar13;
  int iVar14;
  long lVar15;
  float *pfVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  long local_198;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  void *local_178;
  long local_168;
  char local_154;
  undefined1 local_153;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  undefined1 auStack_128 [8];
  long *local_120;
  undefined4 *puStack_118;
  undefined1 *local_110;
  long *local_108;
  long alStack_100 [2];
  long local_f0;
  undefined4 local_e8 [2];
  byte local_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uStack_c8 = _UNK_00415c78;
  local_d0 = _DAT_00415c70;
  local_c0 = 0;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0;
  local_88 = param_3[1];
  local_84 = param_3[2];
  local_8c = *param_3;
  fVar21 = local_8c + local_8c * (local_88 + local_88 * local_84 * local_84);
  if (0.0 < fVar21) {
    fVar21 = SQRT(fVar21);
    local_8c = local_8c / fVar21;
    local_88 = local_88 / fVar21;
    local_84 = local_84 / fVar21;
  }
  lVar15 = *param_5 + (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  local_198 = *(long *)(*(long *)(lVar15 + 0x28) +
                        (long)*(int *)(lVar15 + 0x30) *
                        (long)*(int *)(*(long *)(lVar15 + 0x10) + (long)*(int *)(lVar15 + 0x20) * 4
                                      + -4) + 0x600);
  local_e0[0] = param_4;
  piVar11 = (int *)FUN_00f6c0d4(param_5,&local_198,local_e0);
  bVar9 = false;
  uVar17 = 3;
  bVar10 = 1;
  switch((char)piVar11[4]) {
  case '\0':
    goto switchD_00f83f94_caseD_0;
  case '\x01':
    uVar17 = 9;
    break;
  case '\x02':
    uVar17 = 0xf;
    break;
  case '\x03':
  case '\x05':
    bVar10 = 0;
    uVar17 = 0;
    bVar9 = true;
    goto switchD_00f83f94_caseD_0;
  case '\x04':
    uVar17 = 4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  bVar9 = false;
  bVar10 = 1;
switchD_00f83f94_caseD_0:
  iVar6 = *piVar11;
  FUN_00f6962c(&local_198,param_6,uVar17,iVar6,iVar6);
  uVar18 = (ulong)local_190;
  uVar12 = uVar18;
  if ((((ulong)local_178 & 3) == 0) &&
     (uVar12 = (ulong)-((uint)local_178 >> 2) & 3, (long)uVar18 <= (long)uVar12)) {
    uVar12 = uVar18;
  }
  uVar19 = uVar18 - uVar12;
  uVar4 = uVar19 + 3;
  if (-1 < (long)uVar19) {
    uVar4 = uVar19;
  }
  if (0 < (long)uVar12) {
    memset(local_178,0,uVar12 << 2);
  }
  lVar15 = (uVar4 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar19) {
    lVar2 = lVar15;
    if ((long)uVar19 < 8) {
      lVar2 = uVar12 + 4;
    }
    memset((void *)((long)local_178 + uVar12 * 4),0,
           (lVar2 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  lVar2 = lStack_138;
  if (lVar15 < (long)uVar18) {
    memset((void *)((long)local_178 + lVar15 * 4),0,((long)uVar19 % 4) * 4);
    lVar2 = lStack_138;
  }
  iVar14 = local_184;
  if ((!bVar9) && (iVar14 = iVar6, !(bool)(bVar10 ^ 1) && -1 < iVar6)) {
    uVar12 = 0;
    do {
      lVar15 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      iVar7 = *(int *)(local_168 + lVar15);
      iVar3 = iVar6;
      if (iVar7 <= iVar6) {
        iVar3 = iVar7;
      }
      *(int *)(local_168 + lVar15) = iVar3;
    } while (uVar12 < uVar17);
  }
  iVar3 = iVar14 - local_184;
  if (iVar14 < 0) {
    iVar3 = local_18c;
  }
  if (param_4 < 6) {
    pfVar1 = (float *)(local_198 + (long)iVar3 * 4);
    lStack_138 = (long)local_188;
    fVar21 = (float)(1.0 / param_1);
    switch(param_4) {
    case 0:
      *pfVar1 = fVar21;
      pfVar1[(lStack_138 + 1) * ((ulong)uVar17 - 2)] = 10000.0;
      pfVar13 = pfVar1 + (lStack_138 + 1) * ((ulong)uVar17 - 2) + lStack_138 + 1;
      break;
    case 1:
      lStack_138 = lStack_138 + 1;
      *pfVar1 = fVar21;
      pfVar1[lStack_138] = fVar21;
      pfVar1[lStack_138 * 2] = fVar21;
      pfVar1 = pfVar1 + lStack_138 * 3;
      *pfVar1 = 10000.0;
      pfVar1[lStack_138] = 10000.0;
      pfVar1[lStack_138 * 2] = 10000.0;
      pfVar1[lStack_138 * 3] = 10000.0;
      pfVar1[lStack_138 * 4] = 10000.0;
      pfVar13 = pfVar1 + lStack_138 * 5;
      break;
    case 2:
      lStack_138 = lStack_138 + 1;
      fVar20 = (float)(1.0 / param_2);
      *pfVar1 = 10000.0;
      pfVar16 = pfVar1 + lStack_138 * 6;
      pfVar1[lStack_138] = 10000.0;
      pfVar1[lStack_138 * 2] = 10000.0;
      pfVar13 = pfVar1 + lStack_138 * ((ulong)uVar17 - 6);
      pfVar1 = pfVar1 + lStack_138 * 3;
      *pfVar1 = fVar20;
      pfVar1[lStack_138] = fVar20;
      pfVar1[lStack_138 * 2] = fVar20;
      *pfVar16 = fVar21;
      pfVar16[lStack_138] = fVar21;
      pfVar16[lStack_138 * 2] = fVar21;
      *pfVar13 = 10000.0;
      pfVar13[lStack_138] = 10000.0;
      pfVar13[lStack_138 * 2] = 10000.0;
      pfVar13[lStack_138 * 3] = 10000.0;
      pfVar13[lStack_138 * 4] = 10000.0;
      pfVar13 = pfVar13 + lStack_138 * 5;
      break;
    case 3:
      if (local_154 != '\0') goto LAB_00f843a0;
      if (0 < local_190) {
        lVar15 = 0;
        do {
          uVar18 = (ulong)((local_18c - *(int *)(local_168 + lVar15 * 4)) + local_184);
          __s = (void *)(local_198 + lVar15 * local_188 * 4 + ((long)local_18c - uVar18) * 4);
          uVar12 = uVar18;
          if ((((ulong)__s & 3) == 0) &&
             (uVar12 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar12)) {
            uVar12 = uVar18;
          }
          uVar19 = uVar18 - uVar12;
          uVar4 = uVar19 + 3;
          if (-1 < (long)uVar19) {
            uVar4 = uVar19;
          }
          if (0 < (long)uVar12) {
            memset(__s,0,uVar12 << 2);
          }
          lVar2 = (uVar4 & 0xfffffffffffffffc) + uVar12;
          if ((long)uVar19 < 4) {
            if (lVar2 < (long)uVar18) goto LAB_00f842f4;
LAB_00f842ac:
            if ((long)local_190 <= lVar15 + 1) goto LAB_00f843e0;
          }
          else {
            lVar5 = lVar2;
            if ((long)uVar19 < 8) {
              lVar5 = uVar12 + 4;
            }
            memset((void *)((long)__s + uVar12 * 4),0,
                   (lVar5 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
            if ((long)uVar18 <= lVar2) goto LAB_00f842ac;
LAB_00f842f4:
            memset((void *)((long)__s + lVar2 * 4),0,((long)uVar19 % 4) * 4);
            if ((long)local_190 <= lVar15 + 1) goto LAB_00f843e0;
          }
          lVar15 = lVar15 + 1;
        } while( true );
      }
LAB_00f843ec:
      local_150 = local_198 + (long)local_18c * 4;
      local_140 = (long)local_180;
      lStack_148 = (long)local_190;
      local_120 = alStack_100;
      puStack_118 = local_e8;
      local_110 = auStack_128;
      local_108 = &local_150;
      local_e8[0] = 0;
      alStack_100[0] = local_150;
      local_f0 = lStack_138;
      FUN_00f37ce0(&local_120);
      goto LAB_00f84398;
    case 4:
                    /* try { // try from 00f8444c to 00f84467 has its CatchHandler @ 00f84488 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Should not call initializeNonInertialFrame for a FourDofOdometryState",0x45);
    case 5:
                    /* try { // try from 00f84430 to 00f8444b has its CatchHandler @ 00f8448c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Should not call initializeNonInertialFrame for a NoOdometryState",0x40);
    }
    *pfVar13 = 10000.0;
  }
                    /* try { // try from 00f84388 to 00f8442b has its CatchHandler @ 00f84490 */
  lStack_138 = lVar2;
  FUN_00fe9870(param_6,&local_198,iVar6,local_153);
LAB_00f84398:
  local_154 = '\x01';
  lVar2 = lStack_138;
LAB_00f843a0:
  lStack_138 = lVar2;
  FUN_00f3714c(&local_198);
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f843e0:
  lStack_138 = (long)local_188;
  goto LAB_00f843ec;
}


// ==== 00f844a4  FUN_00f844a4  size=520

void FUN_00f844a4(uint param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 **ppuVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 *local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_98;
  undefined8 uStack_90;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  
  puVar4 = PTR_DAT_019a2968;
  puVar3 = PTR_DAT_0199e030;
  if (param_4 == (long *)0x0) {
    return;
  }
  if (3 < (param_1 & 0xff)) {
    if ((param_1 & 0xff) - 4 < 2) {
      return;
    }
switchD_00f845b8_default:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  lVar7 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
  lVar1 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar7 = *(long *)(lVar7 + 0x28) + (long)*(int *)(lVar7 + 0x30) * (long)**(int **)(lVar7 + 0x10);
  (**(code **)(*param_4 + 0x78))
            (param_4,lVar7 + 0x20,lVar7 + 0x4c,lVar7 + 0x40,lVar7 + 0x58,
             *(undefined8 *)
              (*(long *)(lVar1 + 0x28) +
               (long)*(int *)(lVar1 + 0x30) *
               (long)*(int *)(*(long *)(lVar1 + 0x10) + (long)*(int *)(lVar1 + 0x20) * 4 + -4) +
              0x600));
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_44 = 0;
  local_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  lVar7 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)puVar4 * 4) * 0x40;
  puVar6 = (undefined4 *)
           (*(long *)(lVar7 + 0x28) + (long)*(int *)(lVar7 + 0x30) * (long)**(int **)(lVar7 + 0x10))
  ;
  switch(*(undefined1 *)(puVar6 + 4)) {
  case 0:
    local_98 = &local_80;
    uStack_90 = 3;
    FUN_00fdf0a0(param_3,&local_98,*puVar6);
    local_50 = CONCAT44(local_50._4_4_,local_80);
    local_44 = uStack_7c;
    uStack_3c = CONCAT44(local_78,(undefined4)uStack_3c);
    goto switchD_00f845b8_caseD_3;
  case 1:
    uVar2 = *puVar6;
    local_b0 = &uStack_58;
    uStack_a8 = 9;
    ppuVar5 = &local_b0;
    break;
  case 2:
    uVar2 = *puVar6;
    local_c8 = &local_70;
    ppuVar5 = &local_c8;
    uStack_c0 = 0xf;
    break;
  case 3:
  case 4:
  case 5:
    goto switchD_00f845b8_caseD_3;
  default:
    goto switchD_00f845b8_default;
  }
  FUN_00fdf0a0(param_3,ppuVar5,uVar2);
switchD_00f845b8_caseD_3:
  lVar7 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)puVar3 * 4) * 0x40;
  (**(code **)(*param_4 + 0x80))
            (param_4,&local_70,
             *(undefined8 *)
              (*(long *)(lVar7 + 0x28) +
               (long)*(int *)(lVar7 + 0x30) *
               (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x20) * 4 + -4) +
              0x600));
  return;
}


// ==== 00f846ec  FUN_00f846ec  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f846ec(long *param_1,long param_2,long *param_3,long param_4,long param_5)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_5 + 8);
  lVar5 = 0;
  if (*(char *)(param_2 + 0x1d8) != '\0') {
    lVar5 = *(long *)(param_2 + 0x168);
  }
  if (*(char *)(lVar6 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + 1;
  plVar4 = (long *)FUN_016f102c(lVar6,lVar5 * 0x60 | 0x10,0x10);
  lVar3 = _UNK_00415c78;
  lVar2 = _DAT_00415c70;
  *(long **)(lVar6 + 0x18) = plVar4;
  *plVar4 = lVar6;
  plVar4[1] = lVar5;
  param_1[1] = lVar5;
  param_1[2] = 0;
  param_1[6] = 0;
  *param_1 = (long)(plVar4 + 2);
  param_1[5] = lVar3;
  param_1[4] = lVar2;
  *(undefined4 *)(param_1 + 7) = 0;
  bVar1 = *(byte *)(param_2 + 0x198);
  if (5 < bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  param_1[9] = param_2;
  *(byte *)(param_1 + 8) = (byte)(0xf >> (ulong)(bVar1 & 0x1f)) & 1;
  lVar5 = param_3[1];
  lVar6 = *param_3;
  param_1[0xc] = param_4;
  *(int *)(param_1 + 0xb) = (int)lVar5;
  param_1[10] = lVar6;
  lVar5 = *(long *)(param_5 + 8);
  if (*(char *)(lVar5 + 8) == '\0') {
    lVar6 = *(long *)(param_2 + 0x168);
    *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + 1;
                    /* try { // try from 00f847d8 to 00f847e3 has its CatchHandler @ 00f8487c */
    plVar4 = (long *)FUN_016f102c(lVar5,lVar6 << 5 | 0x10,0x10);
    *(long **)(lVar5 + 0x18) = plVar4;
    *plVar4 = lVar5;
    plVar4[1] = lVar6;
    param_1[0x13] = lVar3;
    param_1[0x12] = lVar2;
    param_1[0x14] = 0;
    param_1[0xd] = (long)(plVar4 + 2);
    param_1[0xe] = lVar6;
    param_1[0xf] = 0;
    param_1[0x10] = -1;
    param_1[0x11] = -1;
    *(undefined4 *)(param_1 + 0x15) = 0;
    return;
  }
                    /* try { // try from 00f84844 to 00f8487b has its CatchHandler @ 00f8487c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f84904  FUN_00f84904  size=1080

void FUN_00f84904(long param_1,uint param_2,long *param_3,long param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  int *piVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  ulong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 local_78;
  
  if (param_5 == (undefined8 *)0x0) {
    return;
  }
  lVar13 = param_5[0xc];
  lVar14 = param_5[8];
  lVar15 = param_5[4];
  lVar9 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar9 = *(long *)(lVar9 + 0x28) +
          (long)*(int *)(lVar9 + 0x30) *
          (long)*(int *)(*(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 0x20) * 4 + -4);
  iVar2 = *(int *)(lVar9 + 0x138);
  *param_5 = *(undefined8 *)(lVar9 + 0x600);
  uVar4 = *(ushort *)(param_4 + 0x34);
  uVar5 = (uint)(short)uVar4;
  if (*(short *)(param_4 + 0x38) == 0) {
    uVar17 = (ulong)(uVar5 + 1);
    if ((uVar5 + 1 & 0xffff) != (uVar5 + 1 & 0xffff)) goto LAB_00f84b1c;
  }
  else if ((int)uVar5 < 1) {
    uVar17 = 0;
    if ((uVar5 + 1 & 0xffff) != 0) goto LAB_00f84b1c;
  }
  else {
    uVar17 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_4 + 0x40) + uVar17 * 2)) {
        if ((uVar5 + 1 & 0xffff) != (uint)(ushort)uVar17) goto LAB_00f84b1c;
        goto LAB_00f849f4;
      }
      uVar17 = uVar17 + 1;
    } while (uVar4 != uVar17);
    uVar17 = (ulong)uVar5;
    if ((uVar5 + 1 & 0xffff) != (uint)uVar4) {
LAB_00f84b1c:
      local_98 = 0;
      local_78 = 0;
      do {
        lVar21 = *(long *)(param_4 + 0x28);
        lVar9 = (long)(short)uVar17;
        if ((lVar13 != 0) && (*(char *)(lVar21 + lVar9 * 0x90 + 0x88) != '\0')) {
          uVar28 = *(undefined4 *)(lVar21 + lVar9 * 0x90 + 0x18);
          lVar11 = *(long *)param_5[0xd];
          *(long *)param_5[0xd] = lVar11 + 1;
          *(undefined4 *)(param_5[0xb] + lVar11 * 4) = uVar28;
        }
        plVar19 = (long *)(lVar21 + lVar9 * 0x90);
        if ((lVar14 == 0) || (*(char *)(lVar21 + lVar9 * 0x90 + 0x7b) != '\x01')) {
          if ((lVar15 != 0) && (*(char *)(lVar21 + lVar9 * 0x90 + 0x7b) == '\0')) {
            uVar28 = *(undefined4 *)(lVar21 + lVar9 * 0x90 + 0x18);
            lVar11 = *(long *)param_5[5];
            *(long *)param_5[5] = lVar11 + 1;
            *(undefined4 *)(param_5[3] + lVar11 * 4) = uVar28;
          }
        }
        else {
          lVar11 = lVar21 + lVar9 * 0x90;
          if ((*(short *)(lVar11 + 0x20) < 0) || (*(short *)(lVar21 + lVar9 * 0x90 + 0x22) < 0)) {
            uVar20 = 0xffffffff;
          }
          else {
            uVar20 = (ulong)*(uint *)(lVar21 + lVar9 * 0x90 + 0x5c);
          }
          uVar5 = *(uint *)(lVar11 + 0x18);
          FUN_0104cd20(&local_90,plVar19);
          uVar8 = local_88;
          uVar7 = uStack_8c;
          uVar28 = local_90;
          piVar18 = (int *)(lVar21 + lVar9 * 0x90 + 0x10);
          if (0 < *piVar18) {
            FUN_00f84d3c(plVar19,param_5 + 0xf);
            lVar12 = *(long *)param_5[9];
            lVar11 = *(long *)param_5[0x11];
            *(long *)param_5[9] = lVar12 + 1;
            puVar10 = (ulong *)(param_5[7] + lVar12 * 0x28);
            *puVar10 = (ulong)uVar5 | uVar20 << 0x20;
            *(undefined4 *)(puVar10 + 1) = uVar28;
            *(undefined4 *)((long)puVar10 + 0xc) = uVar7;
            *(undefined4 *)(puVar10 + 2) = uVar8;
            puVar10[3] = local_98;
            puVar10[4] = lVar11 - local_98;
            local_98 = local_98 + (long)*piVar18;
          }
        }
        if ((0 < *(int *)(lVar21 + lVar9 * 0x90 + 0x10)) &&
           (*(int *)(*(long *)(*plVar19 + 0x10) +
                     (ulong)*(uint *)(lVar21 + lVar9 * 0x90 + 0xc) * 0x50 + 0x30) == iVar2)) {
          cVar3 = *(char *)(lVar21 + lVar9 * 0x90 + 0x7b);
          if ((cVar3 == '\x01') || ((param_2 & 1) != 0)) {
            local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
          }
          else {
            if (cVar3 == '\0') {
              local_78._4_4_ = local_78._4_4_ + 1;
            }
          }
        }
        do {
          uVar16 = (uint)uVar17;
          uVar5 = (uint)(short)((short)uVar17 + 1);
          uVar17 = (ulong)uVar5;
          if ((int)*(short *)(param_4 + 0x34) < (int)uVar5) break;
        } while (*(short *)(*(long *)(param_4 + 0x40) + (long)(int)uVar5 * 2) < 0);
      } while ((uint)uVar4 != (uVar16 & 0xffff));
      goto LAB_00f849f8;
    }
  }
LAB_00f849f4:
  local_78 = 0;
LAB_00f849f8:
  *(int *)((long)param_5 + 0xc) = (int)local_78;
  *(int *)(param_5 + 2) = local_78._4_4_;
  *(undefined8 *)(param_1 + 0x78) = 0;
  lVar9 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
  iVar2 = *(int *)(lVar9 + 0x20);
  if (iVar2 != 0) {
    uVar17 = 0;
    do {
      lVar13 = *(long *)(lVar9 + 0x28) +
               (long)*(int *)(lVar9 + 0x30) *
               (long)*(int *)(*(long *)(lVar9 + 0x10) +
                             (-(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2));
      if ((ulong)-*(long *)(lVar13 + 0x78) >> 0x20 != 0x7ffffffc) {
        uVar26 = *(undefined8 *)(lVar13 + 0x30);
        uVar28 = *(undefined4 *)(lVar13 + 0x38);
        fVar22 = (float)*(undefined8 *)(lVar13 + 0x20);
        fVar29 = fVar22 * fVar22;
        fVar23 = (float)((ulong)*(undefined8 *)(lVar13 + 0x20) >> 0x20);
        fVar30 = fVar23 * fVar23;
        fVar24 = (float)*(undefined8 *)(lVar13 + 0x28);
        fVar25 = (float)((ulong)*(undefined8 *)(lVar13 + 0x28) >> 0x20);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x78) * 0x20);
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 1;
        puVar1[2] = uVar26;
        auVar27._4_4_ = fVar30;
        auVar27._0_4_ = fVar29;
        auVar27._8_4_ = fVar24 * fVar24;
        auVar27._12_4_ = fVar25 * fVar25;
        auVar6._4_4_ = fVar30;
        auVar6._0_4_ = fVar29;
        auVar6._8_4_ = fVar24 * fVar24;
        auVar6._12_4_ = fVar25 * fVar25;
        auVar27 = NEON_ext(auVar27,auVar6,8,1);
        fVar29 = SQRT(fVar29 + fVar30 + auVar27._0_4_ + auVar27._4_4_);
        puVar1[1] = CONCAT44(fVar25 / fVar29,fVar24 / fVar29);
        *puVar1 = CONCAT44(fVar23 / fVar29,fVar22 / fVar29);
        *(undefined4 *)(puVar1 + 3) = uVar28;
      }
      uVar20 = uVar17 + 1;
      uVar17 = uVar20 & 0xffffffff;
    } while (iVar2 != (int)uVar20);
  }
  return;
}


// ==== 00f84d3c  FUN_00f84d3c  size=196

void FUN_00f84d3c(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  uVar4 = DAT_004185d0;
  lVar5 = *param_1;
  uVar6 = *(uint *)(param_1 + 1);
  if ((int)param_1[2] == 0) {
    uVar7 = 0xffffffff;
    if (uVar6 == 0xffffffff) {
      return;
    }
  }
  else {
    uVar7 = *(uint *)(*(long *)(lVar5 + 0x10) + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 + 0x44)
    ;
    if (uVar7 == uVar6) {
      return;
    }
  }
  lVar8 = *(long *)(lVar5 + 0x10);
  do {
    puVar9 = (undefined8 *)(lVar8 + (ulong)uVar6 * 0x50);
    uVar2 = *(undefined4 *)(puVar9 + 6);
    uVar3 = *(undefined2 *)((long)puVar9 + 0x34);
    lVar10 = *(long *)param_2[2];
    uVar11 = puVar9[4];
    uVar12 = puVar9[2];
    uVar14 = puVar9[1];
    uVar13 = *puVar9;
    uVar15 = *(undefined4 *)(puVar9 + 3);
    uVar16 = *(undefined4 *)((long)puVar9 + 0x1c);
    lVar8 = param_1[3];
    *(long *)param_2[2] = lVar10 + 1;
    puVar1 = (undefined4 *)(*param_2 + lVar10 * 0x40);
    *puVar1 = (int)lVar8;
    puVar1[1] = uVar2;
    *(undefined2 *)(puVar1 + 2) = uVar3;
    *(undefined8 *)(puVar1 + 3) = uVar11;
    *(undefined8 *)(puVar1 + 5) = uVar12;
    puVar1[7] = uVar15;
    *(undefined8 *)(puVar1 + 10) = uVar14;
    *(undefined8 *)(puVar1 + 8) = uVar13;
    puVar1[0xc] = uVar16;
    *(undefined8 *)(puVar1 + 0xd) = uVar4;
    lVar8 = *(long *)(lVar5 + 0x10);
    uVar6 = *(uint *)(lVar8 + (ulong)uVar6 * 0x50 + 0x44);
  } while (uVar7 != uVar6);
  return;
}


// ==== 00f84e00  FUN_00f84e00  size=7144

void FUN_00f84e00(long *param_1,byte param_2,long *param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7)

{
  float *pfVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined1 auVar57 [16];
  undefined *puVar58;
  undefined *puVar59;
  undefined1 uVar60;
  undefined1 *puVar61;
  int iVar62;
  ulong uVar63;
  int iVar64;
  int iVar65;
  undefined1 *puVar66;
  uint uVar67;
  long lVar68;
  int *piVar69;
  int iVar70;
  int iVar71;
  long lVar72;
  ulong uVar73;
  long lVar74;
  undefined8 uVar75;
  long lVar76;
  undefined8 uVar77;
  undefined4 *puVar78;
  uint uVar79;
  ulong uVar80;
  undefined8 *puVar81;
  long lVar82;
  long *plVar83;
  float fVar84;
  float fVar85;
  float fVar88;
  float fVar89;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  double dVar96;
  undefined1 auVar97 [16];
  float fVar98;
  undefined4 uVar99;
  undefined8 uVar100;
  undefined1 auVar101 [16];
  undefined4 uVar102;
  double dVar103;
  float fVar104;
  undefined1 auVar105 [16];
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  undefined1 auVar110 [16];
  float fVar111;
  float fVar112;
  float fVar113;
  undefined4 uVar114;
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  float fVar117;
  float fVar118;
  undefined1 auVar119 [16];
  float fVar120;
  undefined1 auVar121 [16];
  undefined4 uVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  undefined8 uVar126;
  undefined1 auVar127 [16];
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  undefined8 uVar133;
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined8 uVar138;
  undefined1 auVar139 [16];
  float fVar140;
  float fVar143;
  double dVar141;
  float fVar144;
  undefined1 auVar142 [16];
  float fVar145;
  float fVar147;
  undefined8 uVar146;
  undefined4 uVar148;
  float fVar149;
  double dVar150;
  undefined8 uVar151;
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  float local_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  float local_184;
  float fStack_180;
  undefined8 local_178 [5];
  undefined1 auStack_150 [8];
  float *local_148;
  undefined8 *puStack_140;
  float *local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  long local_98;
  
  puVar58 = PTR_DAT_0199e030;
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  if ((param_2 & 1) == 0) {
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    param_1[0x11] =
         *(long *)(*(long *)(lVar72 + 0x28) +
                   (long)*(int *)(lVar72 + 0x30) *
                   (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4)
                  + 0x600);
  }
  if (param_7 != 0) {
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)puVar58 * 4) * 0x40;
    lVar68 = *(long *)(lVar72 + 0x28) +
             (long)*(int *)(lVar72 + 0x30) *
             (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4);
    lVar72 = *(long *)(lVar68 + 0x10);
    param_1[0x13] = *(long *)(lVar68 + 0x18);
    param_1[0x12] = lVar72;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(lVar68 + 0x20);
    *(undefined4 *)((long)param_1 + 0xa4) = *(undefined4 *)(lVar68 + 0x24);
    *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(lVar68 + 0x28);
    if (*(long *)(param_7 + 0x898) != 0) {
      lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40;
      iVar70 = *(int *)(lVar72 + 0x20);
      if (iVar70 != 0) {
        uVar73 = 0;
        do {
          uVar63 = uVar73 + 1;
          lVar68 = *(long *)(lVar72 + 0x28) +
                   (long)*(int *)(lVar72 + 0x30) *
                   (long)*(int *)(*(long *)(lVar72 + 0x10) +
                                 (-(uVar73 >> 0x1f) & 0xfffffffc00000000 | uVar73 << 2));
          lVar74 = *(long *)(lVar68 + 0x10);
          fVar84 = *(float *)(lVar68 + 0x58);
          lVar76 = **(long **)(param_7 + 0x8a0);
          fVar89 = (float)*(undefined8 *)(lVar74 + 0x14);
          fVar90 = (float)((ulong)*(undefined8 *)(lVar74 + 0x14) >> 0x20);
          fVar94 = *(float *)(lVar74 + 0x10);
          fVar85 = (float)*(undefined8 *)(lVar68 + 0x50);
          fVar88 = (float)((ulong)*(undefined8 *)(lVar68 + 0x50) >> 0x20);
          fVar98 = *(float *)(lVar74 + 0x1c);
          dVar96 = (double)CONCAT44(fVar90 * fVar85,fVar89 * fVar84) -
                   (double)CONCAT44(fVar84 * fVar94,fVar90 * fVar88);
          fVar92 = SUB84(dVar96,0);
          fVar93 = (float)((ulong)dVar96 >> 0x20);
          fVar95 = fVar94 * fVar88 - fVar89 * fVar85;
          uVar100 = *(undefined8 *)(lVar74 + 0x20);
          fVar111 = *(float *)(lVar74 + 0x28);
          fVar95 = fVar95 + fVar95;
          fVar92 = fVar92 + fVar92;
          fVar93 = fVar93 + fVar93;
          uVar99 = *(undefined4 *)(*(long *)(lVar68 + 0xe0) + 0x18);
          **(long **)(param_7 + 0x8a0) = lVar76 + 1;
          dVar96 = (double)CONCAT44(fVar90 * fVar92,fVar89 * fVar95) -
                   (double)CONCAT44(fVar94 * fVar95,fVar90 * fVar93);
          puVar78 = (undefined4 *)(*(long *)(param_7 + 0x890) + lVar76 * 0x10);
          uVar73 = uVar63 & 0xffffffff;
          *puVar78 = uVar99;
          puVar78[3] = fVar111 + (fVar94 * fVar93 - fVar89 * fVar92) + fVar98 + fVar95 * fVar84;
          *(ulong *)(puVar78 + 1) =
               CONCAT44((float)((ulong)uVar100 >> 0x20) +
                        fVar88 + fVar93 * fVar98 + (float)((ulong)dVar96 >> 0x20),
                        (float)uVar100 + fVar85 + fVar92 * fVar98 + SUB84(dVar96,0));
        } while (iVar70 != (int)uVar63);
      }
    }
    *(byte *)(param_7 + 8) = ~param_2 & 1;
    iVar70 = *(int *)puVar58;
    lVar68 = (long)iVar70 * 4;
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + lVar68) * 0x40;
    *(byte *)(param_7 + 10) =
         *(byte *)(*(long *)(lVar72 + 0x28) +
                   (long)*(int *)(lVar72 + 0x30) *
                   (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4)
                  + 0x131) ^ 1;
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + lVar68) * 0x40;
    lVar72 = *(long *)(lVar72 + 0x28) +
             (long)*(int *)(lVar72 + 0x30) *
             (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4);
    uVar100 = *(undefined8 *)(lVar72 + 0x10);
    *(undefined8 *)(param_7 + 0x8b8) = *(undefined8 *)(lVar72 + 0x18);
    *(undefined8 *)(param_7 + 0x8b0) = uVar100;
    *(undefined4 *)(param_7 + 0x8c0) = *(undefined4 *)(lVar72 + 0x20);
    *(undefined4 *)(param_7 + 0x8c4) = *(undefined4 *)(lVar72 + 0x24);
    *(undefined4 *)(param_7 + 0x8c8) = *(undefined4 *)(lVar72 + 0x28);
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + lVar68) * 0x40;
    lVar72 = *(long *)(lVar72 + 0x28) +
             (long)*(int *)(lVar72 + 0x30) *
             (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4);
    *(undefined4 *)(param_7 + 0x8d0) = *(undefined4 *)(lVar72 + 0x30);
    *(undefined4 *)(param_7 + 0x8d4) = *(undefined4 *)(lVar72 + 0x34);
    *(undefined4 *)(param_7 + 0x8d8) = *(undefined4 *)(lVar72 + 0x38);
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + lVar68) * 0x40;
    lVar72 = *(long *)(lVar72 + 0x28) +
             (long)*(int *)(lVar72 + 0x30) *
             (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4);
    *(undefined4 *)(param_7 + 0x900) = *(undefined4 *)(lVar72 + 0x3c);
    *(undefined4 *)(param_7 + 0x904) = *(undefined4 *)(lVar72 + 0x40);
    *(undefined4 *)(param_7 + 0x908) = *(undefined4 *)(lVar72 + 0x44);
    *(int *)(param_7 + 0x90c) = (int)param_1[10];
    *(undefined4 *)(param_7 + 0x910) = *(undefined4 *)((long)param_1 + 0x54);
    *(int *)(param_7 + 0x914) = (int)param_1[0xb];
    lVar72 = param_1[4];
    *(long *)(param_7 + 0x968) = param_1[5];
    *(long *)(param_7 + 0x960) = lVar72;
    *(int *)(param_7 + 0x970) = (int)param_1[6];
    *(undefined4 *)(param_7 + 0x974) = *(undefined4 *)((long)param_1 + 0x34);
    *(int *)(param_7 + 0x978) = (int)param_1[7];
    *(undefined8 *)(param_7 + 0x920) = 0;
    *(undefined8 *)(param_7 + 0x918) = 0;
    *(undefined8 *)(param_7 + 0x930) = 0;
    *(undefined8 *)(param_7 + 0x928) = 0;
    *(undefined4 *)(param_7 + 0x938) = 0;
    if ((~param_2 & 1) == 0) {
      lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)iVar70 * 4) * 0x40;
      piVar69 = (int *)(*(long *)(lVar72 + 0x28) +
                       (long)*(int *)(lVar72 + 0x30) *
                       (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 +
                                     -4));
      iVar70 = 0;
      if ((char)piVar69[0x15] != '\0') {
        iVar70 = 3;
      }
      FUN_00f869e8(param_4,local_178,iVar70 + *piVar69,3);
      fVar94 = *(float *)(param_1 + 10);
      fVar85 = -(float)*(undefined8 *)(param_7 + 0x8b0);
      fVar88 = -(float)((ulong)*(undefined8 *)(param_7 + 0x8b0) >> 0x20);
      fVar84 = -*(float *)(param_7 + 0x8b8);
      fVar89 = *(float *)(param_7 + 0x8bc);
      fVar90 = *(float *)((long)param_1 + 0x54);
      fVar93 = *(float *)(param_1 + 0xb);
      fVar92 = fVar85 * fVar85;
      fVar95 = fVar88 * fVar88;
      auVar101._4_4_ = fVar95;
      auVar101._0_4_ = fVar92;
      auVar101._8_4_ = fVar84 * fVar84;
      auVar101._12_4_ = fVar89 * fVar89;
      auVar110._4_4_ = fVar95;
      auVar110._0_4_ = fVar92;
      auVar110._8_4_ = fVar84 * fVar84;
      auVar110._12_4_ = fVar89 * fVar89;
      auVar101 = NEON_ext(auVar101,auVar110,8,1);
      fVar92 = SQRT(fVar92 + fVar95 + auVar101._0_4_ + auVar101._4_4_);
      fVar85 = fVar85 / fVar92;
      fVar88 = fVar88 / fVar92;
      fVar84 = fVar84 / fVar92;
      fVar89 = fVar89 / fVar92;
      fVar95 = fVar88 + fVar88;
      fVar98 = fVar84 + fVar84;
      fVar111 = (fVar85 + fVar85) * fVar89;
      fVar92 = (fVar85 + fVar85) * fVar85;
      fVar128 = fVar98 * fVar85 + fVar95 * fVar89;
      fVar125 = fVar95 * fVar85 - fVar98 * fVar89;
      local_198 = fVar98 * fVar85 - fVar95 * fVar89;
      local_188 = 1.0 - (fVar95 * fVar88 + fVar98 * fVar84);
      fVar84 = 1.0 - (fVar92 + fVar98 * fVar84);
      fVar92 = 1.0 - (fVar92 + fVar95 * fVar88);
      local_184 = fVar95 * fVar85 + fVar98 * fVar89;
      fVar85 = fVar98 * fVar88 - fVar111;
      fVar111 = fVar98 * fVar88 + fVar111;
      fStack_194 = (fVar125 + fVar128 * fVar94 * 0.0) - local_188 * fVar93;
      local_190 = (fVar84 + fVar85 * fVar94 * 0.0) - local_184 * fVar93;
      fStack_18c = (fVar92 + fVar94 * fVar111 * 0.0) - local_198 * fVar93;
      local_1a0 = local_188 + (fVar125 * fVar93 - fVar90 * fVar128) * 0.0;
      local_188 = local_188 + fVar90 * (fVar128 * 0.0 - fVar94 * fVar125);
      local_148 = &local_1a0;
      fStack_19c = local_184 + (fVar93 * fVar84 - fVar90 * fVar85) * 0.0;
      fStack_180 = local_198 + fVar90 * (fVar92 * 0.0 - fVar94 * fVar111);
      local_198 = local_198 + (fVar111 * fVar93 - fVar90 * fVar92) * 0.0;
      local_184 = local_184 + fVar90 * (fVar85 * 0.0 - fVar94 * fVar84);
      puStack_140 = local_178;
      local_138 = local_148;
      FUN_00a8f168(&local_130,&local_148,auStack_150);
      *(undefined4 *)(param_7 + 0x918) = local_130;
      *(undefined4 *)(param_7 + 0x91c) = uStack_124;
      *(undefined4 *)(param_7 + 0x920) = uStack_118;
      *(undefined4 *)(param_7 + 0x924) = uStack_12c;
      *(undefined4 *)(param_7 + 0x928) = uStack_120;
      *(undefined4 *)(param_7 + 0x92c) = local_114;
      *(undefined4 *)(param_7 + 0x930) = uStack_128;
      *(undefined4 *)(param_7 + 0x934) = uStack_11c;
      *(undefined4 *)(param_7 + 0x938) = uStack_110;
    }
    puVar59 = PTR_DAT_019a2970;
    lVar72 = param_3[4];
    lVar68 = *param_3;
    if (*(int *)(lVar68 + (long)*(int *)(lVar72 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40 + 0x20)
        != 0) {
      uVar73 = 0;
      plVar83 = (long *)(param_6 + 0x10);
      do {
        lVar72 = **(long **)(param_7 + 0x990);
        lVar68 = plVar83[-2] + *plVar83 * 0xc30;
        **(long **)(param_7 + 0x990) = lVar72 + 1;
        uVar100 = *(undefined8 *)(lVar68 + -0xc30);
        puVar81 = (undefined8 *)(*(long *)(param_7 + 0x980) + lVar72 * 0xc30);
        puVar81[1] = *(undefined8 *)(lVar68 + -0xc28);
        *puVar81 = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xc20);
        puVar81[3] = *(undefined8 *)(lVar68 + -0xc18);
        puVar81[2] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xc10);
        *(undefined4 *)(puVar81 + 5) = *(undefined4 *)(lVar68 + -0xc08);
        puVar81[4] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xc04);
        *(undefined4 *)((long)puVar81 + 0x34) = *(undefined4 *)(lVar68 + -0xbfc);
        *(undefined8 *)((long)puVar81 + 0x2c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xbf8);
        *(undefined4 *)(puVar81 + 8) = *(undefined4 *)(lVar68 + -0xbf0);
        puVar81[7] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xbec);
        *(undefined4 *)((long)puVar81 + 0x4c) = *(undefined4 *)(lVar68 + -0xbe4);
        *(undefined8 *)((long)puVar81 + 0x44) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xbe0);
        *(undefined2 *)(puVar81 + 0xb) = *(undefined2 *)(lVar68 + -0xbd8);
        puVar81[10] = uVar100;
        *(undefined4 *)(puVar81 + 0xc) = *(undefined4 *)(lVar68 + -0xbd0);
        uVar99 = *(undefined4 *)(lVar68 + -3000);
        puVar81[0xe] = *(undefined8 *)(lVar68 + -0xbc0);
        *(undefined4 *)(puVar81 + 0xf) = uVar99;
        uVar100 = *(undefined8 *)(lVar68 + -0xbb4);
        *(undefined4 *)((long)puVar81 + 0x84) = *(undefined4 *)(lVar68 + -0xbac);
        *(undefined8 *)((long)puVar81 + 0x7c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xba8);
        *(undefined4 *)(puVar81 + 0x12) = *(undefined4 *)(lVar68 + -0xba0);
        puVar81[0x11] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xb9c);
        *(undefined4 *)((long)puVar81 + 0x9c) = *(undefined4 *)(lVar68 + -0xb94);
        *(undefined8 *)((long)puVar81 + 0x94) = uVar100;
        uVar9 = *(undefined8 *)(lVar68 + -0xb90);
        uVar75 = *(undefined8 *)(lVar68 + -0xb88);
        uVar100 = *(undefined8 *)(lVar68 + -0xb80);
        uVar10 = *(undefined8 *)(lVar68 + -0xb78);
        *(undefined4 *)(puVar81 + 0x18) = *(undefined4 *)(lVar68 + -0xb70);
        puVar81[0x15] = uVar75;
        puVar81[0x14] = uVar9;
        puVar81[0x17] = uVar10;
        puVar81[0x16] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xb5c);
        uVar10 = *(undefined8 *)(lVar68 + -0xb54);
        uVar9 = *(undefined8 *)(lVar68 + -0xb6c);
        uVar75 = *(undefined8 *)(lVar68 + -0xb64);
        *(undefined4 *)((long)puVar81 + 0xe4) = *(undefined4 *)(lVar68 + -0xb4c);
        *(undefined8 *)((long)puVar81 + 0xdc) = uVar10;
        *(undefined8 *)((long)puVar81 + 0xd4) = uVar100;
        *(undefined8 *)((long)puVar81 + 0xcc) = uVar75;
        *(undefined8 *)((long)puVar81 + 0xc4) = uVar9;
        uVar100 = *(undefined8 *)(lVar68 + -0xb38);
        uVar10 = *(undefined8 *)(lVar68 + -0xb30);
        uVar9 = *(undefined8 *)(lVar68 + -0xb48);
        uVar75 = *(undefined8 *)(lVar68 + -0xb40);
        *(undefined4 *)(puVar81 + 0x21) = *(undefined4 *)(lVar68 + -0xb28);
        puVar81[0x20] = uVar10;
        puVar81[0x1f] = uVar100;
        puVar81[0x1e] = uVar75;
        puVar81[0x1d] = uVar9;
        uVar100 = *(undefined8 *)(lVar68 + -0xb24);
        uVar10 = *(undefined8 *)(lVar68 + -0xb1c);
        *(undefined8 *)((long)puVar81 + 0x11c) = *(undefined8 *)(lVar68 + -0xb14);
        *(undefined8 *)((long)puVar81 + 0x114) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x10c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xb0c);
        uVar10 = *(undefined8 *)(lVar68 + -0xb04);
        *(undefined8 *)((long)puVar81 + 0x134) = *(undefined8 *)(lVar68 + -0xafc);
        *(undefined8 *)((long)puVar81 + 300) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x124) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xaf4);
        uVar10 = *(undefined8 *)(lVar68 + -0xaec);
        *(undefined8 *)((long)puVar81 + 0x14c) = *(undefined8 *)(lVar68 + -0xae4);
        *(undefined8 *)((long)puVar81 + 0x144) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x13c) = uVar100;
        *(undefined8 *)((long)puVar81 + 0x154) = *(undefined8 *)(lVar68 + -0xadc);
        uVar100 = *(undefined8 *)(lVar68 + -0xad0);
        puVar81[0x2d] = *(undefined8 *)(lVar68 + -0xac8);
        puVar81[0x2c] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xac0);
        *(undefined4 *)(puVar81 + 0x2f) = *(undefined4 *)(lVar68 + -0xab8);
        puVar81[0x2e] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xab0);
        *(undefined4 *)(puVar81 + 0x31) = *(undefined4 *)(lVar68 + -0xaa8);
        puVar81[0x30] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xaa0);
        *(undefined4 *)(puVar81 + 0x33) = *(undefined4 *)(lVar68 + -0xa98);
        puVar81[0x32] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa94);
        *(undefined4 *)((long)puVar81 + 0x1a4) = *(undefined4 *)(lVar68 + -0xa8c);
        *(undefined8 *)((long)puVar81 + 0x19c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa88);
        *(undefined4 *)(puVar81 + 0x36) = *(undefined4 *)(lVar68 + -0xa80);
        puVar81[0x35] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa7c);
        *(undefined4 *)((long)puVar81 + 0x1bc) = *(undefined4 *)(lVar68 + -0xa74);
        *(undefined8 *)((long)puVar81 + 0x1b4) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa70);
        *(undefined4 *)(puVar81 + 0x39) = *(undefined4 *)(lVar68 + -0xa68);
        puVar81[0x38] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa64);
        uVar10 = *(undefined8 *)(lVar68 + -0xa5c);
        *(undefined8 *)((long)puVar81 + 0x1dc) = *(undefined8 *)(lVar68 + -0xa54);
        *(undefined8 *)((long)puVar81 + 0x1d4) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x1cc) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa4c);
        uVar10 = *(undefined8 *)(lVar68 + -0xa44);
        *(undefined8 *)((long)puVar81 + 500) = *(undefined8 *)(lVar68 + -0xa3c);
        *(undefined8 *)((long)puVar81 + 0x1ec) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x1e4) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa34);
        uVar10 = *(undefined8 *)(lVar68 + -0xa2c);
        *(undefined8 *)((long)puVar81 + 0x20c) = *(undefined8 *)(lVar68 + -0xa24);
        *(undefined8 *)((long)puVar81 + 0x204) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x1fc) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0xa0c);
        uVar10 = *(undefined8 *)(lVar68 + -0xa04);
        uVar9 = *(undefined8 *)(lVar68 + -0xa1c);
        uVar75 = *(undefined8 *)(lVar68 + -0xa14);
        *(undefined4 *)((long)puVar81 + 0x234) = *(undefined4 *)(lVar68 + -0x9fc);
        *(undefined8 *)((long)puVar81 + 0x22c) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x224) = uVar100;
        *(undefined8 *)((long)puVar81 + 0x21c) = uVar75;
        *(undefined8 *)((long)puVar81 + 0x214) = uVar9;
        uVar100 = *(undefined8 *)(lVar68 + -0x9f8);
        uVar10 = *(undefined8 *)(lVar68 + -0x9f0);
        puVar81[0x49] = *(undefined8 *)(lVar68 + -0x9e8);
        puVar81[0x48] = uVar10;
        puVar81[0x47] = uVar100;
        puVar81[0x4a] = *(undefined8 *)(lVar68 + -0x9e0);
        uVar100 = *(undefined8 *)(lVar68 + -0x9d8);
        *(undefined4 *)(puVar81 + 0x4c) = *(undefined4 *)(lVar68 + -0x9d0);
        puVar81[0x4b] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x9cc);
        *(undefined4 *)((long)puVar81 + 0x26c) = *(undefined4 *)(lVar68 + -0x9c4);
        *(undefined8 *)((long)puVar81 + 0x264) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x9c0);
        *(undefined4 *)(puVar81 + 0x4f) = *(undefined4 *)(lVar68 + -0x9b8);
        puVar81[0x4e] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x9b4);
        *(undefined4 *)((long)puVar81 + 0x284) = *(undefined4 *)(lVar68 + -0x9ac);
        *(undefined8 *)((long)puVar81 + 0x27c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x9a8);
        *(undefined4 *)(puVar81 + 0x52) = *(undefined4 *)(lVar68 + -0x9a0);
        puVar81[0x51] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x99c);
        *(undefined4 *)((long)puVar81 + 0x29c) = *(undefined4 *)(lVar68 + -0x994);
        *(undefined8 *)((long)puVar81 + 0x294) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x990);
        *(undefined4 *)(puVar81 + 0x55) = *(undefined4 *)(lVar68 + -0x988);
        puVar81[0x54] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x984);
        *(undefined4 *)((long)puVar81 + 0x2b4) = *(undefined4 *)(lVar68 + -0x97c);
        *(undefined8 *)((long)puVar81 + 0x2ac) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x978);
        *(undefined4 *)(puVar81 + 0x58) = *(undefined4 *)(lVar68 + -0x970);
        puVar81[0x57] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x96c);
        *(undefined4 *)((long)puVar81 + 0x2cc) = *(undefined4 *)(lVar68 + -0x964);
        *(undefined8 *)((long)puVar81 + 0x2c4) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x960);
        *(undefined4 *)(puVar81 + 0x5b) = *(undefined4 *)(lVar68 + -0x958);
        puVar81[0x5a] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x954);
        uVar10 = *(undefined8 *)(lVar68 + -0x94c);
        *(undefined8 *)((long)puVar81 + 0x2ec) = *(undefined8 *)(lVar68 + -0x944);
        *(undefined8 *)((long)puVar81 + 0x2e4) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x2dc) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x93c);
        uVar10 = *(undefined8 *)(lVar68 + -0x934);
        *(undefined8 *)((long)puVar81 + 0x304) = *(undefined8 *)(lVar68 + -0x92c);
        *(undefined8 *)((long)puVar81 + 0x2fc) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x2f4) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x924);
        uVar10 = *(undefined8 *)(lVar68 + -0x91c);
        *(undefined8 *)((long)puVar81 + 0x31c) = *(undefined8 *)(lVar68 + -0x914);
        *(undefined8 *)((long)puVar81 + 0x314) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x30c) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x90c);
        uVar10 = *(undefined8 *)(lVar68 + -0x904);
        uVar9 = *(undefined8 *)(lVar68 + -0x8fc);
        uVar75 = *(undefined8 *)(lVar68 + -0x8f4);
        *(undefined4 *)((long)puVar81 + 0x344) = *(undefined4 *)(lVar68 + -0x8ec);
        *(undefined8 *)((long)puVar81 + 0x32c) = uVar10;
        *(undefined8 *)((long)puVar81 + 0x324) = uVar100;
        *(undefined8 *)((long)puVar81 + 0x33c) = uVar75;
        *(undefined8 *)((long)puVar81 + 0x334) = uVar9;
        uVar100 = *(undefined8 *)(lVar68 + -0x8e8);
        uVar10 = *(undefined8 *)(lVar68 + -0x8e0);
        puVar81[0x6b] = *(undefined8 *)(lVar68 + -0x8d8);
        puVar81[0x6a] = uVar10;
        puVar81[0x69] = uVar100;
        puVar81[0x6c] = *(undefined8 *)(lVar68 + -0x8d0);
        uVar100 = *(undefined8 *)(lVar68 + -0x8c8);
        *(undefined4 *)(puVar81 + 0x6e) = *(undefined4 *)(lVar68 + -0x8c0);
        puVar81[0x6d] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x8bc);
        *(undefined4 *)((long)puVar81 + 0x37c) = *(undefined4 *)(lVar68 + -0x8b4);
        *(undefined8 *)((long)puVar81 + 0x374) = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x8b0);
        *(undefined4 *)(puVar81 + 0x71) = *(undefined4 *)(lVar68 + -0x8a8);
        puVar81[0x70] = uVar100;
        uVar100 = *(undefined8 *)(lVar68 + -0x8a4);
        *(undefined4 *)((long)puVar81 + 0x394) = *(undefined4 *)(lVar68 + -0x89c);
        *(undefined8 *)((long)puVar81 + 0x38c) = uVar100;
        uVar77 = *(undefined8 *)(lVar68 + -0x870);
        auVar101 = *(undefined1 (*) [16])(lVar68 + -0x860);
        uVar10 = *(undefined8 *)(lVar68 + -0x888);
        uVar100 = *(undefined8 *)(lVar68 + -0x890);
        uVar75 = *(undefined8 *)(lVar68 + -0x878);
        uVar9 = *(undefined8 *)(lVar68 + -0x880);
        puVar81[0x79] = *(undefined8 *)(lVar68 + -0x868);
        puVar81[0x78] = uVar77;
        puVar81[0x7b] = auVar101._8_8_;
        puVar81[0x7a] = auVar101._0_8_;
        puVar81[0x75] = uVar10;
        puVar81[0x74] = uVar100;
        puVar81[0x77] = uVar75;
        puVar81[0x76] = uVar9;
        memcpy(puVar81 + 0x7c,(void *)(lVar68 + -0x850),0x144);
        memcpy((void *)((long)puVar81 + 0x524),(void *)(lVar68 + -0x70c),0x708);
        lVar72 = param_3[4];
        uVar73 = uVar73 + 1;
        plVar83 = plVar83 + 3;
        lVar68 = *param_3;
      } while (uVar73 < (ulong)(long)*(int *)(lVar68 + (long)*(int *)(lVar72 + (long)*(int *)puVar59
                                                                               * 4) * 0x40 + 0x20));
    }
    iVar70 = *(int *)PTR_DAT_019a2968;
    if ((*(int *)(lVar68 + (long)*(int *)(lVar72 + (long)iVar70 * 4) * 0x40 + 0x20) < 1) ||
       ((char)param_1[8] == '\0')) {
      *(undefined1 *)(param_7 + 0x93c) = 0;
    }
    else {
      *(undefined1 *)(param_7 + 0x93c) = 1;
      lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)iVar70 * 4) * 0x40;
      lVar72 = *(long *)(lVar72 + 0x28) +
               (long)*(int *)(lVar72 + 0x30) *
               (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4);
      fVar89 = -(float)*(undefined8 *)(lVar72 + 0x20);
      fVar90 = -(float)((ulong)*(undefined8 *)(lVar72 + 0x20) >> 0x20);
      fVar92 = -*(float *)(lVar72 + 0x28);
      fVar93 = *(float *)(lVar72 + 0x2c);
      fVar85 = *(float *)(param_1 + 0xb) - *(float *)(lVar72 + 0x54);
      fVar84 = fVar89 * fVar89;
      fVar88 = fVar90 * fVar90;
      auVar13._4_4_ = fVar88;
      auVar13._0_4_ = fVar84;
      auVar13._8_4_ = fVar92 * fVar92;
      auVar13._12_4_ = fVar93 * fVar93;
      auVar14._4_4_ = fVar88;
      auVar14._0_4_ = fVar84;
      auVar14._8_4_ = fVar92 * fVar92;
      auVar14._12_4_ = fVar93 * fVar93;
      auVar101 = NEON_ext(auVar13,auVar14,8,1);
      fVar94 = SQRT(fVar84 + fVar88 + auVar101._0_4_ + auVar101._4_4_);
      fVar84 = (float)param_1[10] - (float)*(undefined8 *)(lVar72 + 0x4c);
      fVar88 = (float)((ulong)param_1[10] >> 0x20) -
               (float)((ulong)*(undefined8 *)(lVar72 + 0x4c) >> 0x20);
      fVar89 = fVar89 / fVar94;
      fVar90 = fVar90 / fVar94;
      fVar92 = fVar92 / fVar94;
      fVar93 = fVar93 / fVar94;
      auVar153._4_4_ = fVar90;
      auVar153._0_4_ = fVar89;
      auVar153._8_4_ = fVar92;
      auVar153._12_4_ = fVar93;
      auVar136._4_4_ = fVar90;
      auVar136._0_4_ = fVar89;
      auVar136._8_4_ = fVar92;
      auVar136._12_4_ = fVar93;
      auVar101 = NEON_ext(auVar153,auVar136,4,1);
      auVar5._4_4_ = fVar90;
      auVar5._0_4_ = fVar89;
      auVar5._8_4_ = fVar92;
      auVar5._12_4_ = fVar93;
      auVar6._4_4_ = fVar90;
      auVar6._0_4_ = fVar89;
      auVar6._8_4_ = fVar92;
      auVar6._12_4_ = fVar93;
      auVar110 = NEON_ext(auVar5,auVar6,8,1);
      fVar95 = fVar88 * fVar89 - fVar90 * fVar84;
      dVar96 = (double)CONCAT44(fVar84 * auVar101._4_4_,fVar85 * auVar101._0_4_) -
               (double)CONCAT44(fVar85 * fVar89,fVar88 * auVar110._0_4_);
      fVar92 = SUB84(dVar96,0);
      fVar94 = (float)((ulong)dVar96 >> 0x20);
      fVar95 = fVar95 + fVar95;
      fVar92 = fVar92 + fVar92;
      fVar94 = fVar94 + fVar94;
      dVar96 = (double)CONCAT44(auVar101._4_4_ * fVar92,auVar101._0_4_ * fVar95) -
               (double)CONCAT44(fVar89 * fVar95,auVar110._0_4_ * fVar94);
      *(ulong *)(param_7 + 0x940) =
           CONCAT44(fVar88 + fVar94 * fVar93 + (float)((ulong)dVar96 >> 0x20),
                    fVar84 + fVar92 * fVar93 + SUB84(dVar96,0));
      *(float *)(param_7 + 0x948) = (fVar89 * fVar94 - fVar90 * fVar92) + fVar85 + fVar95 * fVar93;
      *(undefined4 *)(param_7 + 0x94c) = *(undefined4 *)(lVar72 + 0x58);
      *(undefined4 *)(param_7 + 0x950) = *(undefined4 *)(lVar72 + 0x5c);
      *(undefined4 *)(param_7 + 0x954) = *(undefined4 *)(lVar72 + 0x60);
    }
    lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    iVar70 = *(int *)(lVar72 + 0x20);
    if (iVar70 != 0) {
      iVar71 = 0;
      uVar73 = 0;
      do {
        lVar68 = *(long *)(lVar72 + 0x28) +
                 (long)*(int *)(lVar72 + 0x30) *
                 (long)*(int *)(*(long *)(lVar72 + 0x10) +
                               (-(uVar73 >> 0x1f) & 0xfffffffc00000000 | uVar73 << 2));
        uVar63 = -*(long *)(lVar68 + 0x78);
        if (uVar63 >> 0x20 != 0x7ffffffc) {
          fVar88 = *(float *)(lVar68 + 0x20);
          fVar89 = *(float *)(lVar68 + 0x24);
          fVar85 = *(float *)(lVar68 + 0x28);
          fVar84 = *(float *)(lVar68 + 0x2c);
          uVar100 = *(undefined8 *)(lVar68 + 0x30);
          fVar91 = *(float *)(lVar68 + 0x38);
          lVar68 = **(long **)(param_7 + 0x9b0);
          fVar90 = fVar88 * fVar88;
          fVar92 = fVar89 * fVar89;
          auVar15._4_4_ = fVar92;
          auVar15._0_4_ = fVar90;
          auVar15._8_4_ = fVar85 * fVar85;
          auVar15._12_4_ = fVar84 * fVar84;
          auVar16._4_4_ = fVar92;
          auVar16._0_4_ = fVar90;
          auVar16._8_4_ = fVar85 * fVar85;
          auVar16._12_4_ = fVar84 * fVar84;
          auVar101 = NEON_ext(auVar15,auVar16,8,1);
          **(long **)(param_7 + 0x9b0) = lVar68 + 1;
          fVar90 = SQRT(fVar90 + fVar92 + auVar101._0_4_ + auVar101._4_4_);
          *(ulong *)(*(long *)(param_7 + 0x9a0) + lVar68 * 8) = uVar63 >> 0x20 | uVar63 << 0x20;
          fVar88 = fVar88 / fVar90;
          fVar89 = fVar89 / fVar90;
          auVar97._0_8_ = CONCAT44(fVar89,fVar88);
          auVar97._8_4_ = fVar85 / fVar90;
          auVar97._12_4_ = fVar84 / fVar90;
          lVar68 = **(long **)(param_7 + 0x9d0);
          fVar112 = -fVar88;
          fVar117 = -fVar89;
          **(long **)(param_7 + 0x9d0) = lVar68 + 1;
          fVar120 = -auVar97._8_4_;
          *(undefined1 *)(*(long *)(param_7 + 0x9c0) + lVar68) = 3;
          auVar119._0_4_ = fVar112 * fVar112;
          auVar119._4_4_ = fVar117 * fVar117;
          auVar119._8_4_ = fVar120 * fVar120;
          auVar119._12_4_ = auVar97._12_4_ * auVar97._12_4_;
          auVar101 = NEON_ext(auVar119,auVar119,8,1);
          lVar68 = **(long **)(param_7 + 0x9f0);
          fVar118 = SQRT(auVar119._0_4_ + auVar119._4_4_ + auVar101._0_4_ + auVar101._4_4_);
          **(long **)(param_7 + 0x9f0) = lVar68 + 1;
          fVar112 = fVar112 / fVar118;
          fVar117 = fVar117 / fVar118;
          fVar120 = fVar120 / fVar118;
          fVar118 = auVar97._12_4_ / fVar118;
          auVar19._4_4_ = fVar117;
          auVar19._0_4_ = fVar112;
          auVar19._8_4_ = fVar120;
          auVar19._12_4_ = fVar118;
          auVar20._4_4_ = fVar117;
          auVar20._0_4_ = fVar112;
          auVar20._8_4_ = fVar120;
          auVar20._12_4_ = fVar118;
          auVar110 = NEON_ext(auVar19,auVar20,8,1);
          puVar81 = (undefined8 *)(*(long *)(param_7 + 0x9e0) + lVar68 * 0x20);
          puVar81[1] = auVar97._8_8_;
          *puVar81 = auVar97._0_8_;
          puVar81[2] = uVar100;
          *(float *)(puVar81 + 3) = fVar91;
          fVar85 = *(float *)(param_1 + 0x12);
          fVar84 = *(float *)((long)param_1 + 0x94);
          fVar90 = *(float *)(param_1 + 0x13);
          fVar92 = *(float *)((long)param_1 + 0x9c);
          fVar93 = *(float *)(param_7 + 0x8b0);
          fVar94 = *(float *)(param_7 + 0x8b4);
          fVar95 = *(float *)(param_7 + 0x8b8);
          fVar98 = *(float *)(param_7 + 0x8bc);
          fVar131 = *(float *)(param_7 + 0x8c8);
          auVar152._0_4_ = fVar85 * fVar85;
          auVar152._4_4_ = fVar84 * fVar84;
          auVar152._8_4_ = fVar90 * fVar90;
          auVar152._12_4_ = fVar92 * fVar92;
          fVar106 = fVar93 * fVar93;
          fVar107 = fVar94 * fVar94;
          auVar101 = NEON_ext(auVar152,auVar152,8,1);
          fVar128 = (float)((ulong)uVar100 >> 0x20);
          auVar17._4_4_ = fVar107;
          auVar17._0_4_ = fVar106;
          auVar17._8_4_ = fVar95 * fVar95;
          auVar17._12_4_ = fVar98 * fVar98;
          auVar18._4_4_ = fVar107;
          auVar18._0_4_ = fVar106;
          auVar18._8_4_ = fVar95 * fVar95;
          auVar18._12_4_ = fVar98 * fVar98;
          auVar153 = NEON_ext(auVar17,auVar18,8,1);
          fVar123 = auVar110._0_4_;
          fVar111 = (float)uVar100;
          fVar125 = (float)*(undefined8 *)(param_7 + 0x8c0);
          fVar113 = fVar111 * fVar117 - fVar128 * fVar112;
          fVar129 = (float)((ulong)*(undefined8 *)(param_7 + 0x8c0) >> 0x20);
          dVar96 = (double)CONCAT44(fVar91 * fVar112,fVar128 * fVar123) -
                   (double)CONCAT44(fVar111 * fVar120,fVar91 * fVar117);
          fVar104 = SQRT(auVar152._0_4_ + auVar152._4_4_ + auVar101._0_4_ + auVar101._4_4_);
          fVar113 = fVar113 + fVar113;
          fVar108 = SUB84(dVar96,0);
          fVar108 = fVar108 + fVar108;
          fVar109 = (float)((ulong)dVar96 >> 0x20);
          fVar109 = fVar109 + fVar109;
          fVar106 = SQRT(fVar106 + fVar107 + auVar153._0_4_ + auVar153._4_4_);
          dVar103 = (double)CONCAT44(fVar125 * fVar120,fVar117 * fVar131) -
                    (double)CONCAT44(fVar112 * fVar131,fVar129 * fVar123);
          fVar92 = fVar92 / fVar104;
          auVar139._0_4_ = fVar93 / fVar106;
          auVar139._4_4_ = fVar94 / fVar106;
          auVar139._8_4_ = fVar95 / fVar106;
          auVar139._12_4_ = fVar98 / fVar106;
          fVar95 = fVar129 * fVar112 - fVar125 * fVar117;
          dVar96 = (double)CONCAT44(fVar120 * fVar108,fVar117 * fVar113) -
                   (double)CONCAT44(fVar112 * fVar113,fVar123 * fVar109);
          auVar101 = NEON_ext(auVar139,auVar139,8,1);
          fVar95 = fVar95 + fVar95;
          fVar93 = SUB84(dVar103,0);
          fVar94 = (float)((ulong)dVar103 >> 0x20);
          fVar93 = fVar93 + fVar93;
          fVar94 = fVar94 + fVar94;
          dVar103 = (double)CONCAT44(fVar120 * fVar93,fVar117 * fVar95) -
                    (double)CONCAT44(fVar112 * fVar95,fVar123 * fVar94);
          auVar110 = NEON_ext(auVar139,auVar139,4,1);
          dVar150 = (double)CONCAT44(auVar139._4_4_ * fVar118 + fVar117 * auVar139._12_4_ +
                                     fVar120 * auVar139._0_4_,
                                     auVar139._0_4_ * fVar118 + fVar112 * auVar139._12_4_ +
                                     fVar117 * auVar101._0_4_) -
                    (double)CONCAT44(fVar112 * auVar110._4_4_,fVar123 * auVar110._0_4_);
          fVar123 = (fVar118 * auVar139._8_4_ + fVar120 * auVar139._12_4_ + fVar112 * auVar139._4_4_
                    ) - fVar117 * auVar139._0_4_;
          fVar106 = (fVar112 * fVar109 - fVar117 * fVar108) + (fVar113 * fVar118 - fVar91) +
                    (fVar112 * fVar94 - fVar117 * fVar93) + fVar131 + fVar95 * fVar118;
          fVar131 = -(fVar85 / fVar104);
          fVar107 = -(fVar84 / fVar104);
          fVar113 = -fVar111 + fVar108 * fVar118 + SUB84(dVar96,0) +
                    fVar125 + fVar93 * fVar118 + SUB84(dVar103,0);
          fVar109 = -fVar128 + fVar109 * fVar118 + (float)((ulong)dVar96 >> 0x20) +
                    fVar129 + fVar94 * fVar118 + (float)((ulong)dVar103 >> 0x20);
          fVar129 = -(fVar90 / fVar104);
          fVar90 = ((fVar118 * auVar139._12_4_ - fVar112 * auVar139._0_4_) -
                   fVar117 * auVar139._4_4_) - fVar120 * auVar139._8_4_;
          fVar85 = fVar131 * fVar131;
          fVar84 = fVar107 * fVar107;
          lVar68 = (long)iVar71;
          auVar21._4_4_ = fVar84;
          auVar21._0_4_ = fVar85;
          auVar21._8_4_ = fVar129 * fVar129;
          auVar21._12_4_ = fVar92 * fVar92;
          auVar22._4_4_ = fVar84;
          auVar22._0_4_ = fVar85;
          auVar22._8_4_ = fVar129 * fVar129;
          auVar22._12_4_ = fVar92 * fVar92;
          auVar101 = NEON_ext(auVar21,auVar22,8,1);
          puVar81 = (undefined8 *)(param_1[0xd] + lVar68 * 0x20);
          fVar124 = *(float *)(puVar81 + 3);
          fVar95 = (float)puVar81[2];
          fVar98 = (float)((ulong)puVar81[2] >> 0x20);
          fVar94 = SUB84(dVar150,0);
          auVar137._0_4_ = fVar94 * fVar94;
          fVar104 = (float)((ulong)dVar150 >> 0x20);
          auVar137._4_4_ = fVar104 * fVar104;
          auVar137._8_4_ = fVar123 * fVar123;
          auVar137._12_4_ = fVar90 * fVar90;
          fVar93 = *(float *)(puVar81 + 1);
          fVar120 = *(float *)((long)puVar81 + 0xc);
          auVar110 = NEON_ext(auVar137,auVar137,8,1);
          fVar85 = SQRT(fVar85 + fVar84 + auVar101._0_4_ + auVar101._4_4_);
          fVar125 = *(float *)(param_1 + 0x14);
          fVar131 = fVar131 / fVar85;
          fVar107 = fVar107 / fVar85;
          fVar129 = fVar129 / fVar85;
          fVar92 = fVar92 / fVar85;
          fVar108 = (float)((ulong)*puVar81 >> 0x20);
          fVar85 = SQRT(auVar137._0_4_ + auVar137._4_4_ + auVar110._0_4_ + auVar110._4_4_);
          auVar23._4_4_ = fVar107;
          auVar23._0_4_ = fVar131;
          auVar23._8_4_ = fVar129;
          auVar23._12_4_ = fVar92;
          auVar24._4_4_ = fVar107;
          auVar24._0_4_ = fVar131;
          auVar24._8_4_ = fVar129;
          auVar24._12_4_ = fVar92;
          auVar101 = NEON_ext(auVar23,auVar24,8,1);
          auVar25._4_4_ = fVar107;
          auVar25._0_4_ = fVar131;
          auVar25._8_4_ = fVar129;
          auVar25._12_4_ = fVar92;
          auVar26._4_4_ = fVar107;
          auVar26._0_4_ = fVar131;
          auVar26._8_4_ = fVar129;
          auVar26._12_4_ = fVar92;
          auVar110 = NEON_ext(auVar25,auVar26,4,1);
          fVar144 = auVar101._0_4_;
          fVar145 = auVar110._0_4_;
          fVar147 = auVar110._4_4_;
          fVar143 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xa4) >> 0x20);
          auVar127._0_4_ = fVar94 / fVar85;
          auVar127._4_4_ = fVar104 / fVar85;
          auVar127._8_4_ = fVar123 / fVar85;
          auVar127._12_4_ = fVar90 / fVar85;
          dVar96 = (double)CONCAT44(fVar147 * fVar95,fVar145 * fVar124) -
                   (double)CONCAT44(fVar131 * fVar124,fVar144 * fVar98);
          fVar94 = (float)*puVar81;
          fVar90 = (float)*(undefined8 *)((long)param_1 + 0xa4);
          fVar104 = fVar125 * fVar107 - fVar90 * fVar131;
          dVar103 = (double)CONCAT44(fVar143 * fVar131,fVar90 * fVar144) -
                    (double)CONCAT44(fVar125 * fVar147,fVar143 * fVar145);
          fVar112 = (fVar94 * fVar92 + fVar120 * fVar131 + fVar93 * fVar107) - fVar108 * fVar129;
          dVar150 = (double)CONCAT44(fVar93 * fVar92 + fVar147 * fVar120 + fVar108 * fVar131,
                                     fVar108 * fVar92 + fVar145 * fVar120 + fVar94 * fVar144) -
                    (double)CONCAT44(fVar94 * fVar107,fVar93 * fVar131);
          fVar132 = fVar131 * fVar98 - fVar107 * fVar95;
          fVar104 = fVar104 + fVar104;
          fVar130 = SUB84(dVar96,0);
          fVar85 = (float)((ulong)dVar96 >> 0x20);
          fVar130 = fVar130 + fVar130;
          fVar85 = fVar85 + fVar85;
          fVar117 = SUB84(dVar150,0);
          fVar132 = fVar132 + fVar132;
          fVar140 = SUB84(dVar103,0);
          fVar84 = (float)((ulong)dVar103 >> 0x20);
          fVar140 = fVar140 + fVar140;
          fVar84 = fVar84 + fVar84;
          fVar118 = (float)((ulong)dVar150 >> 0x20);
          fVar120 = ((fVar120 * fVar92 - fVar94 * fVar131) - fVar108 * fVar107) - fVar93 * fVar129;
          dVar150 = (double)CONCAT44(fVar147 * fVar140,fVar145 * fVar104) -
                    (double)CONCAT44(fVar131 * fVar104,fVar144 * fVar84);
          fVar93 = fVar112 * fVar112;
          fVar94 = fVar117 * fVar117;
          auVar27._4_4_ = fVar94;
          auVar27._0_4_ = fVar93;
          auVar27._8_4_ = fVar118 * fVar118;
          auVar27._12_4_ = fVar120 * fVar120;
          auVar28._4_4_ = fVar94;
          auVar28._0_4_ = fVar93;
          auVar28._8_4_ = fVar118 * fVar118;
          auVar28._12_4_ = fVar120 * fVar120;
          auVar101 = NEON_ext(auVar27,auVar28,8,1);
          fVar93 = SQRT(fVar93 + fVar94 + auVar101._0_4_ + auVar101._4_4_);
          fVar112 = fVar112 / fVar93;
          fVar117 = fVar117 / fVar93;
          fVar118 = fVar118 / fVar93;
          fVar120 = fVar120 / fVar93;
          dVar103 = (double)CONCAT44(fVar147 * fVar130,fVar145 * fVar132) -
                    (double)CONCAT44(fVar131 * fVar132,fVar144 * fVar85);
          auVar101 = NEON_ext(auVar127,auVar127,8,1);
          auVar29._4_4_ = fVar117;
          auVar29._0_4_ = fVar112;
          auVar29._8_4_ = fVar118;
          auVar29._12_4_ = fVar120;
          auVar30._4_4_ = fVar117;
          auVar30._0_4_ = fVar112;
          auVar30._8_4_ = fVar118;
          auVar30._12_4_ = fVar120;
          auVar110 = NEON_ext(auVar29,auVar30,8,1);
          auVar31._4_4_ = fVar117;
          auVar31._0_4_ = fVar112;
          auVar31._8_4_ = fVar118;
          auVar31._12_4_ = fVar120;
          auVar32._4_4_ = fVar117;
          auVar32._0_4_ = fVar112;
          auVar32._8_4_ = fVar118;
          auVar32._12_4_ = fVar120;
          auVar153 = NEON_ext(auVar31,auVar32,4,1);
          fVar108 = auVar110._0_4_;
          fVar145 = auVar153._0_4_;
          fVar147 = auVar153._4_4_;
          lVar74 = **(long **)(param_7 + 0xed8);
          auVar110 = NEON_ext(auVar127,auVar127,4,1);
          dVar96 = (double)CONCAT44(fVar147 * fVar113,fVar145 * fVar106) -
                   (double)CONCAT44(fVar112 * fVar106,fVar108 * fVar109);
          fVar149 = fVar112 * fVar109 - fVar117 * fVar113;
          dVar141 = (double)CONCAT44(auVar127._4_4_ * fVar120 + fVar117 * auVar127._12_4_ +
                                     fVar147 * auVar127._0_4_,
                                     auVar127._0_4_ * fVar120 + fVar112 * auVar127._12_4_ +
                                     fVar145 * auVar101._0_4_) -
                    (double)CONCAT44(fVar112 * auVar110._4_4_,fVar108 * auVar110._0_4_);
          fVar93 = SUB84(dVar96,0);
          fVar93 = fVar93 + fVar93;
          fVar94 = (float)((ulong)dVar96 >> 0x20);
          fVar94 = fVar94 + fVar94;
          fVar123 = (fVar120 * auVar127._8_4_ + fVar118 * auVar127._12_4_ + fVar112 * auVar127._4_4_
                    ) - fVar117 * auVar127._0_4_;
          fVar149 = fVar149 + fVar149;
          fVar118 = ((fVar120 * auVar127._12_4_ - fVar112 * auVar127._0_4_) -
                    fVar117 * auVar127._4_4_) - fVar118 * auVar127._8_4_;
          fVar129 = SUB84(dVar141,0);
          auVar115._0_4_ = fVar129 * fVar129;
          fVar144 = (float)((ulong)dVar141 >> 0x20);
          auVar115._4_4_ = fVar144 * fVar144;
          auVar115._8_4_ = fVar123 * fVar123;
          auVar115._12_4_ = fVar118 * fVar118;
          **(long **)(param_7 + 0xed8) = lVar74 + 1;
          auVar101 = NEON_ext(auVar115,auVar115,8,1);
          dVar96 = (double)CONCAT44(fVar147 * fVar93,fVar145 * fVar149) -
                   (double)CONCAT44(fVar112 * fVar149,fVar108 * fVar94);
          fVar108 = SQRT(auVar115._0_4_ + auVar115._4_4_ + auVar101._0_4_ + auVar101._4_4_);
          puVar81 = (undefined8 *)(*(long *)(param_7 + 0xec8) + lVar74 * 0x20);
          auVar116._0_8_ = CONCAT44(fVar144 / fVar108,fVar129 / fVar108);
          auVar116._8_4_ = fVar123 / fVar108;
          auVar116._12_4_ = fVar118 / fVar108;
          *(float *)(puVar81 + 2) =
               -fVar125 + fVar140 * fVar92 + SUB84(dVar150,0) +
               fVar95 + fVar130 * fVar92 + SUB84(dVar103,0) +
               fVar113 + fVar93 * fVar120 + SUB84(dVar96,0);
          *(float *)((long)puVar81 + 0x14) =
               -fVar90 + fVar84 * fVar92 + (float)((ulong)dVar150 >> 0x20) +
               fVar98 + fVar85 * fVar92 + (float)((ulong)dVar103 >> 0x20) +
               fVar109 + fVar94 * fVar120 + (float)((ulong)dVar96 >> 0x20);
          puVar81[1] = auVar116._8_8_;
          *puVar81 = auVar116._0_8_;
          *(float *)(puVar81 + 3) =
               (fVar131 * fVar84 - fVar107 * fVar140) + (fVar104 * fVar92 - fVar143) +
               (fVar131 * fVar85 - fVar107 * fVar130) + fVar124 + fVar132 * fVar92 +
               (fVar112 * fVar94 - fVar117 * fVar93) + fVar106 + fVar149 * fVar120;
          iVar62 = (int)(uVar63 >> 0x20);
          if (*(char *)(param_1[9] + 0x1d8) == '\0') {
            uVar3 = *(ushort *)(param_5 + 0x34);
            uVar67 = (uint)(short)uVar3;
            if (*(short *)(param_5 + 0x38) == 0) {
              uVar80 = (ulong)(uVar67 + 1);
              if ((uVar67 + 1 & 0xffff) != (uVar67 + 1 & 0xffff)) goto LAB_00f86458;
LAB_00f86200:
              iVar65 = 0;
              iVar64 = 0;
            }
            else {
              if ((int)uVar67 < 1) {
                uVar80 = 0;
                if ((uVar67 + 1 & 0xffff) != 0) goto LAB_00f86458;
                goto LAB_00f86200;
              }
              uVar80 = 0;
              do {
                if (-1 < *(short *)(*(long *)(param_5 + 0x40) + uVar80 * 2)) {
                  if ((uVar67 + 1 & 0xffff) == (uint)(ushort)uVar80) goto LAB_00f86200;
                  goto LAB_00f86458;
                }
                uVar80 = uVar80 + 1;
              } while (uVar3 != uVar80);
              uVar80 = (ulong)uVar67;
              if ((uVar67 + 1 & 0xffff) == (uint)uVar3) goto LAB_00f86200;
LAB_00f86458:
              lVar74 = *(long *)(param_5 + 0x28);
              iVar64 = 0;
              iVar65 = 0;
              do {
                lVar76 = (long)(short)uVar80;
                if ((((-1 < *(short *)(lVar74 + lVar76 * 0x90 + 0x20)) &&
                     (-1 < *(short *)(lVar74 + lVar76 * 0x90 + 0x22))) &&
                    (*(int *)(lVar74 + lVar76 * 0x90 + 0x24) == iVar62)) &&
                   (*(int *)(lVar74 + lVar76 * 0x90 + 0x28) == (int)uVar63)) {
                  if (*(char *)(lVar74 + lVar76 * 0x90 + 0x7b) == '\0') {
                    iVar65 = iVar65 + 1;
                  }
                  else {
                    iVar64 = iVar64 + 1;
                  }
                }
                do {
                  uVar79 = (uint)uVar80;
                  uVar2 = (uint)(short)((short)uVar80 + 1);
                  uVar80 = (ulong)uVar2;
                  if ((int)uVar67 < (int)uVar2) break;
                } while (*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar2 * 2) < 0);
              } while ((uint)uVar3 != (uVar79 & 0xffff));
            }
            auVar101 = NEON_ext(auVar97,auVar97,8,1);
            lVar74 = **(long **)(param_7 + 0xe58);
            auVar110 = NEON_ext(auVar97,auVar97,4,1);
            **(long **)(param_7 + 0xe58) = lVar74 + 1;
            *(int *)(*(long *)(param_7 + 0xe48) + lVar74 * 4) = iVar64;
            uVar60 = 3;
            if (iVar64 < 1) {
              uVar60 = 0;
            }
            lVar74 = **(long **)(param_7 + 0xe78);
            **(long **)(param_7 + 0xe78) = lVar74 + 1;
            *(int *)(*(long *)(param_7 + 0xe68) + lVar74 * 4) = iVar65;
            lVar74 = **(long **)(param_7 + 0xe38);
            **(long **)(param_7 + 0xe38) = lVar74 + 1;
            *(undefined1 *)(*(long *)(param_7 + 0xe28) + lVar74) = uVar60;
            puVar81 = (undefined8 *)(param_1[0xd] + lVar68 * 0x20);
            fVar125 = (float)*(undefined8 *)((long)puVar81 + 0x14);
            fVar104 = (float)((ulong)*(undefined8 *)((long)puVar81 + 0x14) >> 0x20);
            fVar85 = -(float)*puVar81;
            fVar84 = -(float)((ulong)*puVar81 >> 0x20);
            fVar92 = -*(float *)(puVar81 + 1);
            fVar108 = *(float *)(puVar81 + 2);
            fVar90 = *(float *)((long)puVar81 + 0xc);
            lVar68 = **(long **)(param_7 + 0xeb8);
            auVar135._0_4_ = fVar85 * fVar85;
            auVar135._4_4_ = fVar84 * fVar84;
            auVar135._8_4_ = fVar92 * fVar92;
            auVar135._12_4_ = fVar90 * fVar90;
            auVar153 = NEON_ext(auVar135,auVar135,8,1);
            fVar93 = SQRT(auVar135._0_4_ + auVar135._4_4_ + auVar153._0_4_ + auVar153._4_4_);
            auVar121._0_4_ = fVar85 / fVar93;
            auVar121._4_4_ = fVar84 / fVar93;
            auVar121._8_4_ = fVar92 / fVar93;
            auVar121._12_4_ = fVar90 / fVar93;
            auVar136 = NEON_ext(auVar121,auVar121,4,1);
            auVar153 = NEON_ext(auVar121,auVar121,8,1);
            fVar106 = auVar136._0_4_;
            fVar107 = auVar136._4_4_;
            fVar94 = auVar153._0_4_;
            fVar109 = fVar108 * auVar121._4_4_ - fVar125 * auVar121._0_4_;
            dVar96 = (double)CONCAT44(fVar111 * fVar107,fVar91 * fVar106) -
                     (double)CONCAT44(fVar91 * auVar121._0_4_,fVar128 * fVar94);
            fVar84 = SUB84(dVar96,0);
            fVar90 = (float)((ulong)dVar96 >> 0x20);
            dVar103 = (double)CONCAT44(fVar89 * auVar121._12_4_ + auVar121._4_4_ * auVar97._12_4_ +
                                       fVar88 * fVar107,
                                       fVar88 * auVar121._12_4_ + auVar121._0_4_ * auVar97._12_4_ +
                                       auVar101._0_4_ * fVar106) -
                      (double)CONCAT44(auVar110._4_4_ * auVar121._0_4_,auVar110._0_4_ * fVar94);
            fVar113 = (auVar97._8_4_ * auVar121._12_4_ + auVar97._12_4_ * auVar121._8_4_ +
                      fVar89 * auVar121._0_4_) - fVar88 * auVar121._4_4_;
            **(long **)(param_7 + 0xeb8) = lVar68 + 1;
            fVar85 = fVar128 * auVar121._0_4_ - fVar111 * auVar121._4_4_;
            fVar109 = fVar109 + fVar109;
            dVar96 = (double)CONCAT44(fVar104 * auVar121._0_4_,fVar125 * fVar94) -
                     (double)CONCAT44(fVar108 * fVar107,fVar104 * fVar106);
            fVar92 = SUB84(dVar96,0);
            fVar93 = (float)((ulong)dVar96 >> 0x20);
            fVar112 = ((auVar97._12_4_ * auVar121._12_4_ - fVar88 * auVar121._0_4_) -
                      fVar89 * auVar121._4_4_) - auVar97._8_4_ * auVar121._8_4_;
            fVar84 = fVar84 + fVar84;
            fVar90 = fVar90 + fVar90;
            fVar85 = fVar85 + fVar85;
            fVar92 = fVar92 + fVar92;
            fVar93 = fVar93 + fVar93;
            fVar95 = SUB84(dVar103,0);
            fVar88 = fVar95 * fVar95;
            fVar98 = (float)((ulong)dVar103 >> 0x20);
            fVar89 = fVar98 * fVar98;
            auVar11._4_4_ = fVar89;
            auVar11._0_4_ = fVar88;
            auVar11._8_4_ = fVar113 * fVar113;
            auVar11._12_4_ = fVar112 * fVar112;
            auVar12._4_4_ = fVar89;
            auVar12._0_4_ = fVar88;
            auVar12._8_4_ = fVar113 * fVar113;
            auVar12._12_4_ = fVar112 * fVar112;
            auVar101 = NEON_ext(auVar11,auVar12,8,1);
            dVar103 = (double)CONCAT44(fVar107 * fVar84,fVar106 * fVar85) -
                      (double)CONCAT44(auVar121._0_4_ * fVar85,fVar94 * fVar90);
            dVar96 = (double)CONCAT44(fVar107 * fVar92,fVar106 * fVar109) -
                     (double)CONCAT44(auVar121._0_4_ * fVar109,fVar94 * fVar93);
            puVar61 = (undefined1 *)(*(long *)(param_7 + 0xea8) + lVar68 * 0x30);
            *(float *)(puVar61 + 0x28) =
                 (auVar121._0_4_ * fVar93 - auVar121._4_4_ * fVar92) +
                 (fVar109 * auVar121._12_4_ - fVar104) +
                 (auVar121._0_4_ * fVar90 - auVar121._4_4_ * fVar84) +
                 fVar91 + fVar85 * auVar121._12_4_;
            fVar85 = SQRT(fVar88 + fVar89 + auVar101._0_4_ + auVar101._4_4_);
            *(ulong *)(puVar61 + 0x20) =
                 CONCAT44(-fVar125 + fVar93 * auVar121._12_4_ + (float)((ulong)dVar96 >> 0x20) +
                          fVar128 + fVar90 * auVar121._12_4_ + (float)((ulong)dVar103 >> 0x20),
                          -fVar108 + fVar92 * auVar121._12_4_ + SUB84(dVar96,0) +
                          fVar111 + fVar84 * auVar121._12_4_ + SUB84(dVar103,0));
            auVar86._0_8_ = CONCAT44(fVar98 / fVar85,fVar95 / fVar85);
            auVar86._8_4_ = fVar113 / fVar85;
            auVar86._12_4_ = fVar112 / fVar85;
            *puVar61 = 1;
            *(long *)(puVar61 + 0x18) = auVar86._8_8_;
            *(undefined8 *)(puVar61 + 0x10) = auVar86._0_8_;
            lVar76 = *(long *)(param_7 + 0xea8);
            lVar68 = **(long **)(param_7 + 0xe98);
            lVar82 = **(long **)(param_7 + 0xeb8);
            **(long **)(param_7 + 0xe98) = lVar68 + 1;
            lVar74 = *(long *)(param_7 + 0xe88);
            lVar82 = lVar82 + -1;
            puVar61 = (undefined1 *)(lVar74 + lVar68 * 0x30);
            *puVar61 = 0;
            if (*(char *)(lVar76 + lVar82 * 0x30) != '\0') {
              lVar76 = lVar76 + lVar82 * 0x30;
              auVar101 = *(undefined1 (*) [16])(lVar76 + 0x10);
              lVar74 = lVar74 + lVar68 * 0x30;
              *(long *)(lVar74 + 0x18) = auVar101._8_8_;
              *(long *)(lVar74 + 0x10) = auVar101._0_8_;
              uVar100 = *(undefined8 *)(lVar76 + 0x20);
              *(undefined4 *)(lVar74 + 0x28) = *(undefined4 *)(lVar76 + 0x28);
              *(undefined8 *)(lVar74 + 0x20) = uVar100;
              *puVar61 = 1;
            }
            lVar68 = **(long **)(param_7 + 0xef8);
            **(long **)(param_7 + 0xef8) = lVar68 + 1;
            *(undefined4 *)(*(long *)(param_7 + 0xee8) + lVar68 * 4) = 0xbf800000;
          }
          else if (param_1[2] != 0) {
            auVar101 = NEON_ext(auVar97,auVar97,8,1);
            auVar110 = NEON_ext(auVar97,auVar97,4,1);
            lVar74 = param_1[2] * 0x60;
            puVar61 = (undefined1 *)(*param_1 + 0x50);
            do {
              if ((*(int *)(puVar61 + -0x50) == iVar62) &&
                 (*(int *)(puVar61 + -0x4c) == (int)uVar63)) {
                lVar76 = **(long **)(param_7 + 0xe58);
                **(long **)(param_7 + 0xe58) = lVar76 + 1;
                *(undefined4 *)(*(long *)(param_7 + 0xe48) + lVar76 * 4) =
                     *(undefined4 *)(puVar61 + -0x10);
                lVar76 = **(long **)(param_7 + 0xe78);
                **(long **)(param_7 + 0xe78) = lVar76 + 1;
                *(undefined4 *)(*(long *)(param_7 + 0xe68) + lVar76 * 4) =
                     *(undefined4 *)(puVar61 + -0xc);
                lVar76 = **(long **)(param_7 + 0xe38);
                **(long **)(param_7 + 0xe38) = lVar76 + 1;
                *(undefined1 *)(*(long *)(param_7 + 0xe28) + lVar76) = *puVar61;
                lVar76 = **(long **)(param_7 + 0xe98);
                **(long **)(param_7 + 0xe98) = lVar76 + 1;
                lVar82 = *(long *)(param_7 + 0xe88);
                puVar66 = (undefined1 *)(lVar82 + lVar76 * 0x30);
                *puVar66 = 0;
                if (puVar61[-0x40] != '\0') {
                  uVar100 = *(undefined8 *)(puVar61 + -0x30);
                  lVar82 = lVar82 + lVar76 * 0x30;
                  *(undefined8 *)(lVar82 + 0x18) = *(undefined8 *)(puVar61 + -0x28);
                  *(undefined8 *)(lVar82 + 0x10) = uVar100;
                  uVar100 = *(undefined8 *)(puVar61 + -0x20);
                  *(undefined4 *)(lVar82 + 0x28) = *(undefined4 *)(puVar61 + -0x18);
                  *(undefined8 *)(lVar82 + 0x20) = uVar100;
                  *puVar66 = 1;
                }
                puVar81 = (undefined8 *)(param_1[0xd] + lVar68 * 0x20);
                fVar98 = -(float)*puVar81;
                fVar125 = -(float)((ulong)*puVar81 >> 0x20);
                fVar85 = -*(float *)(puVar81 + 1);
                fVar104 = *(float *)((long)puVar81 + 0xc);
                fVar106 = *(float *)(puVar81 + 2);
                fVar109 = (float)((ulong)*(undefined8 *)((long)puVar81 + 0x14) >> 0x20);
                auVar142._0_4_ = fVar98 * fVar98;
                auVar142._4_4_ = fVar125 * fVar125;
                auVar142._8_4_ = fVar85 * fVar85;
                auVar142._12_4_ = fVar104 * fVar104;
                auVar153 = NEON_ext(auVar142,auVar142,8,1);
                fVar84 = SQRT(auVar142._0_4_ + auVar142._4_4_ + auVar153._0_4_ + auVar153._4_4_);
                fVar98 = fVar98 / fVar84;
                fVar125 = fVar125 / fVar84;
                fVar85 = fVar85 / fVar84;
                fVar104 = fVar104 / fVar84;
                fVar90 = (float)*(undefined8 *)((long)puVar81 + 0x14);
                auVar34._4_4_ = fVar125;
                auVar34._0_4_ = fVar98;
                auVar34._8_4_ = fVar85;
                auVar34._12_4_ = fVar104;
                auVar35._4_4_ = fVar125;
                auVar35._0_4_ = fVar98;
                auVar35._8_4_ = fVar85;
                auVar35._12_4_ = fVar104;
                auVar153 = NEON_ext(auVar34,auVar35,8,1);
                fVar113 = auVar153._0_4_;
                fVar107 = fVar106 * fVar125 - fVar90 * fVar98;
                auVar36._4_4_ = fVar125;
                auVar36._0_4_ = fVar98;
                auVar36._8_4_ = fVar85;
                auVar36._12_4_ = fVar104;
                auVar37._4_4_ = fVar125;
                auVar37._0_4_ = fVar98;
                auVar37._8_4_ = fVar85;
                auVar37._12_4_ = fVar104;
                auVar153 = NEON_ext(auVar36,auVar37,4,1);
                fVar107 = fVar107 + fVar107;
                fVar117 = auVar153._0_4_;
                fVar118 = auVar153._4_4_;
                dVar103 = (double)CONCAT44(fVar109 * fVar98,fVar90 * fVar113) -
                          (double)CONCAT44(fVar106 * fVar118,fVar109 * fVar117);
                lVar76 = **(long **)(param_7 + 0xeb8);
                dVar150 = (double)CONCAT44(fVar111 * fVar118,fVar91 * fVar117) -
                          (double)CONCAT44(fVar91 * fVar98,fVar128 * fVar113);
                dVar96 = (double)CONCAT44(fVar89 * fVar104 + auVar97._12_4_ * fVar125 +
                                          fVar88 * fVar118,
                                          fVar88 * fVar104 + auVar97._12_4_ * fVar98 +
                                          auVar101._0_4_ * fVar117) -
                         (double)CONCAT44(auVar110._4_4_ * fVar98,auVar110._0_4_ * fVar113);
                fVar95 = (auVar97._8_4_ * fVar104 + auVar97._12_4_ * fVar85 + fVar89 * fVar98) -
                         fVar88 * fVar125;
                fVar92 = fVar128 * fVar98 - fVar111 * fVar125;
                fVar120 = ((auVar97._12_4_ * fVar104 - fVar88 * fVar98) - fVar89 * fVar125) -
                          auVar97._8_4_ * fVar85;
                fVar112 = SUB84(dVar150,0);
                fVar85 = (float)((ulong)dVar150 >> 0x20);
                fVar112 = fVar112 + fVar112;
                fVar85 = fVar85 + fVar85;
                fVar92 = fVar92 + fVar92;
                fVar108 = SUB84(dVar103,0);
                fVar84 = (float)((ulong)dVar103 >> 0x20);
                fVar108 = fVar108 + fVar108;
                fVar84 = fVar84 + fVar84;
                **(long **)(param_7 + 0xeb8) = lVar76 + 1;
                fVar93 = SUB84(dVar96,0);
                auVar134._0_4_ = fVar93 * fVar93;
                fVar94 = (float)((ulong)dVar96 >> 0x20);
                auVar134._4_4_ = fVar94 * fVar94;
                auVar134._8_4_ = fVar95 * fVar95;
                auVar134._12_4_ = fVar120 * fVar120;
                auVar153 = NEON_ext(auVar134,auVar134,8,1);
                dVar96 = (double)CONCAT44(fVar118 * fVar112,fVar117 * fVar92) -
                         (double)CONCAT44(fVar98 * fVar92,fVar113 * fVar85);
                dVar103 = (double)CONCAT44(fVar118 * fVar108,fVar117 * fVar107) -
                          (double)CONCAT44(fVar98 * fVar107,fVar113 * fVar84);
                puVar66 = (undefined1 *)(*(long *)(param_7 + 0xea8) + lVar76 * 0x30);
                *(float *)(puVar66 + 0x28) =
                     (fVar98 * fVar84 - fVar125 * fVar108) + (fVar107 * fVar104 - fVar109) +
                     (fVar98 * fVar85 - fVar125 * fVar112) + fVar91 + fVar92 * fVar104;
                fVar92 = SQRT(auVar134._0_4_ + auVar134._4_4_ + auVar153._0_4_ + auVar153._4_4_);
                *(ulong *)(puVar66 + 0x20) =
                     CONCAT44(-fVar90 + fVar84 * fVar104 + (float)((ulong)dVar103 >> 0x20) +
                              fVar128 + fVar85 * fVar104 + (float)((ulong)dVar96 >> 0x20),
                              -fVar106 + fVar108 * fVar104 + SUB84(dVar103,0) +
                              fVar111 + fVar112 * fVar104 + SUB84(dVar96,0));
                *puVar66 = 1;
                *(ulong *)(puVar66 + 0x18) = CONCAT44(fVar120 / fVar92,fVar95 / fVar92);
                *(ulong *)(puVar66 + 0x10) = CONCAT44(fVar94 / fVar92,fVar93 / fVar92);
                lVar76 = **(long **)(param_7 + 0xef8);
                **(long **)(param_7 + 0xef8) = lVar76 + 1;
                *(undefined4 *)(*(long *)(param_7 + 0xee8) + lVar76 * 4) =
                     *(undefined4 *)(puVar61 + -8);
              }
              lVar74 = lVar74 + -0x60;
              puVar61 = puVar61 + 0x60;
            } while (lVar74 != 0);
          }
          iVar71 = iVar71 + 1;
        }
        uVar63 = uVar73 + 1;
        uVar73 = uVar63 & 0xffffffff;
      } while (iVar70 != (int)uVar63);
    }
    *(undefined8 *)(param_7 + 0x360) = 0;
    *(undefined8 *)(param_7 + 0x3f0) = 0;
    *(undefined8 *)(param_7 + 0x880) = 0;
    lVar68 = param_3[4];
    lVar72 = *param_3;
    lVar74 = (long)*(int *)(lVar68 + (long)*(int *)puVar59 * 4);
    if (0 < *(int *)(lVar72 + lVar74 * 0x40 + 0x20)) {
      lVar76 = 0;
      do {
        lVar72 = lVar72 + lVar74 * 0x40;
        lVar68 = lVar76 * 4;
        lVar76 = lVar76 + 1;
        lVar72 = *(long *)(lVar72 + 0x28) +
                 (long)*(int *)(lVar72 + 0x30) * (long)*(int *)(*(long *)(lVar72 + 0x10) + lVar68);
        fVar85 = *(float *)(lVar72 + 0x100);
        fVar84 = *(float *)(lVar72 + 0x104);
        fVar88 = *(float *)(lVar72 + 0x108);
        fVar89 = *(float *)(lVar72 + 0x10c);
        uVar39 = *(undefined8 *)(lVar72 + 0x10);
        uVar40 = *(undefined8 *)(lVar72 + 0x18);
        uVar41 = *(undefined8 *)(lVar72 + 0x20);
        uVar42 = *(undefined8 *)(lVar72 + 0x28);
        puVar81 = (undefined8 *)(param_7 + 0x400 + *(long *)(param_7 + 0x880) * 0x120);
        auVar105._0_4_ = fVar85 * fVar85;
        auVar105._4_4_ = fVar84 * fVar84;
        auVar105._8_4_ = fVar88 * fVar88;
        auVar105._12_4_ = fVar89 * fVar89;
        uVar10 = *(undefined8 *)(lVar72 + 0x30);
        uVar100 = *(undefined8 *)(lVar72 + 0x38);
        uVar75 = *(undefined8 *)(lVar72 + 0x48);
        uVar9 = *(undefined8 *)(lVar72 + 0x40);
        uVar43 = *(undefined8 *)(lVar72 + 0x50);
        uVar44 = *(undefined8 *)(lVar72 + 0x58);
        uVar99 = *(undefined4 *)(lVar72 + 0x60);
        uVar45 = *(undefined8 *)(lVar72 + 100);
        uVar46 = *(undefined8 *)(lVar72 + 0x6c);
        uVar47 = *(undefined8 *)(lVar72 + 0x74);
        uVar48 = *(undefined8 *)(lVar72 + 0x7c);
        uVar114 = *(undefined4 *)(lVar72 + 0x84);
        uVar49 = *(undefined8 *)(lVar72 + 0x88);
        uVar50 = *(undefined8 *)(lVar72 + 0x90);
        uVar51 = *(undefined8 *)(lVar72 + 0x98);
        uVar52 = *(undefined8 *)(lVar72 + 0xa0);
        uVar122 = *(undefined4 *)(lVar72 + 0xa8);
        uVar33 = *(undefined8 *)(lVar72 + 0xe4);
        uVar77 = *(undefined8 *)(lVar72 + 0xdc);
        uVar38 = *(undefined8 *)(lVar72 + 0xec);
        uVar126 = *(undefined8 *)(lVar72 + 0xf4);
        uVar53 = *(undefined8 *)(lVar72 + 0xc4);
        uVar54 = *(undefined8 *)(lVar72 + 0xcc);
        uVar133 = *(undefined8 *)(lVar72 + 0xd4);
        uVar55 = *(undefined8 *)(lVar72 + 0xac);
        uVar56 = *(undefined8 *)(lVar72 + 0xb4);
        uVar138 = *(undefined8 *)(lVar72 + 0xbc);
        uVar146 = *(undefined8 *)(lVar72 + 0x110);
        uVar148 = *(undefined4 *)(lVar72 + 0x118);
        uVar151 = *(undefined8 *)(lVar72 + 0x120);
        uVar102 = *(undefined4 *)(lVar72 + 0x128);
        *(long *)(param_7 + 0x880) = *(long *)(param_7 + 0x880) + 1;
        puVar81[1] = uVar40;
        *puVar81 = uVar39;
        puVar81[3] = uVar42;
        puVar81[2] = uVar41;
        auVar101 = NEON_ext(auVar105,auVar105,8,1);
        fVar90 = SQRT(auVar105._0_4_ + auVar105._4_4_ + auVar101._0_4_ + auVar101._4_4_);
        puVar81[4] = uVar10;
        puVar81[5] = uVar100;
        puVar81[7] = uVar75;
        puVar81[6] = uVar9;
        puVar81[9] = uVar44;
        puVar81[8] = uVar43;
        *(undefined4 *)(puVar81 + 10) = uVar99;
        *(undefined8 *)((long)puVar81 + 0x5c) = uVar46;
        *(undefined8 *)((long)puVar81 + 0x54) = uVar45;
        *(undefined8 *)((long)puVar81 + 0x6c) = uVar48;
        *(undefined8 *)((long)puVar81 + 100) = uVar47;
        *(undefined4 *)((long)puVar81 + 0x74) = uVar114;
        puVar81[0x10] = uVar50;
        puVar81[0xf] = uVar49;
        puVar81[0x12] = uVar52;
        puVar81[0x11] = uVar51;
        *(undefined4 *)(puVar81 + 0x13) = uVar122;
        *(undefined8 *)((long)puVar81 + 0xa4) = uVar56;
        *(undefined8 *)((long)puVar81 + 0x9c) = uVar55;
        *(undefined8 *)((long)puVar81 + 0xac) = uVar138;
        *(undefined8 *)((long)puVar81 + 0xbc) = uVar54;
        *(undefined8 *)((long)puVar81 + 0xb4) = uVar53;
        *(undefined8 *)((long)puVar81 + 0xc4) = uVar133;
        *(undefined8 *)((long)puVar81 + 0xd4) = uVar33;
        *(undefined8 *)((long)puVar81 + 0xcc) = uVar77;
        *(undefined8 *)((long)puVar81 + 0xdc) = uVar38;
        *(undefined8 *)((long)puVar81 + 0xe4) = uVar126;
        *(float *)(puVar81 + 0x20) = fVar88 / fVar90;
        *(float *)((long)puVar81 + 0x104) = fVar89 / fVar90;
        *(float *)(puVar81 + 0x1e) = fVar85 / fVar90;
        *(float *)((long)puVar81 + 0xf4) = fVar84 / fVar90;
        puVar81[0x20] = uVar146;
        *(undefined4 *)(puVar81 + 0x21) = uVar148;
        puVar81[0x22] = uVar151;
        *(undefined4 *)(puVar81 + 0x23) = uVar102;
        lVar68 = param_3[4];
        lVar74 = (long)*(int *)(lVar68 + (long)*(int *)puVar59 * 4);
        lVar72 = *param_3;
      } while (lVar76 < *(int *)(lVar72 + lVar74 * 0x40 + 0x20));
    }
    if (*(char *)(param_1[9] + 0x198) == '\x03') {
      lVar72 = lVar72 + (long)*(int *)(lVar68 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
      lVar68 = param_7 + *(long *)(param_7 + 0x880) * 0x120;
      lVar72 = *(long *)(lVar72 + 0x28) +
               (long)*(int *)(lVar72 + 0x30) * (long)**(int **)(lVar72 + 0x10);
      uVar39 = *(undefined8 *)(lVar72 + 0x10);
      uVar40 = *(undefined8 *)(lVar72 + 0x18);
      uVar41 = *(undefined8 *)(lVar72 + 0x20);
      uVar42 = *(undefined8 *)(lVar72 + 0x28);
      fVar85 = *(float *)(lVar72 + 0x100);
      fVar84 = *(float *)(lVar72 + 0x104);
      fVar88 = *(float *)(lVar72 + 0x108);
      fVar89 = *(float *)(lVar72 + 0x10c);
      uVar10 = *(undefined8 *)(lVar72 + 0x30);
      uVar100 = *(undefined8 *)(lVar72 + 0x38);
      uVar75 = *(undefined8 *)(lVar72 + 0x48);
      uVar9 = *(undefined8 *)(lVar72 + 0x40);
      uVar43 = *(undefined8 *)(lVar72 + 0x50);
      uVar44 = *(undefined8 *)(lVar72 + 0x58);
      uVar99 = *(undefined4 *)(lVar72 + 0x60);
      uVar45 = *(undefined8 *)(lVar72 + 100);
      uVar46 = *(undefined8 *)(lVar72 + 0x6c);
      uVar47 = *(undefined8 *)(lVar72 + 0x74);
      uVar48 = *(undefined8 *)(lVar72 + 0x7c);
      uVar114 = *(undefined4 *)(lVar72 + 0x84);
      uVar49 = *(undefined8 *)(lVar72 + 0x88);
      uVar50 = *(undefined8 *)(lVar72 + 0x90);
      uVar51 = *(undefined8 *)(lVar72 + 0x98);
      uVar52 = *(undefined8 *)(lVar72 + 0xa0);
      uVar122 = *(undefined4 *)(lVar72 + 0xa8);
      uVar33 = *(undefined8 *)(lVar72 + 0xe4);
      uVar77 = *(undefined8 *)(lVar72 + 0xdc);
      uVar38 = *(undefined8 *)(lVar72 + 0xec);
      uVar126 = *(undefined8 *)(lVar72 + 0xf4);
      uVar53 = *(undefined8 *)(lVar72 + 0xc4);
      uVar54 = *(undefined8 *)(lVar72 + 0xcc);
      uVar133 = *(undefined8 *)(lVar72 + 0xd4);
      uVar55 = *(undefined8 *)(lVar72 + 0xac);
      uVar56 = *(undefined8 *)(lVar72 + 0xb4);
      uVar138 = *(undefined8 *)(lVar72 + 0xbc);
      uVar146 = *(undefined8 *)(lVar72 + 0x110);
      uVar148 = *(undefined4 *)(lVar72 + 0x118);
      uVar151 = *(undefined8 *)(lVar72 + 0x120);
      uVar102 = *(undefined4 *)(lVar72 + 0x128);
      *(long *)(param_7 + 0x880) = *(long *)(param_7 + 0x880) + 1;
      *(undefined8 *)(lVar68 + 0x408) = uVar40;
      *(undefined8 *)(lVar68 + 0x400) = uVar39;
      auVar87._0_4_ = fVar85 * fVar85;
      auVar87._4_4_ = fVar84 * fVar84;
      auVar87._8_4_ = fVar88 * fVar88;
      auVar87._12_4_ = fVar89 * fVar89;
      *(undefined8 *)(lVar68 + 0x418) = uVar42;
      *(undefined8 *)(lVar68 + 0x410) = uVar41;
      auVar101 = NEON_ext(auVar87,auVar87,8,1);
      fVar90 = SQRT(auVar87._0_4_ + auVar87._4_4_ + auVar101._0_4_ + auVar101._4_4_);
      *(undefined8 *)(lVar68 + 0x420) = uVar10;
      *(undefined8 *)(lVar68 + 0x428) = uVar100;
      *(undefined8 *)(lVar68 + 0x438) = uVar75;
      *(undefined8 *)(lVar68 + 0x430) = uVar9;
      *(undefined8 *)(lVar68 + 0x448) = uVar44;
      *(undefined8 *)(lVar68 + 0x440) = uVar43;
      *(undefined4 *)(lVar68 + 0x450) = uVar99;
      *(undefined8 *)(lVar68 + 0x45c) = uVar46;
      *(undefined8 *)(lVar68 + 0x454) = uVar45;
      *(undefined8 *)(lVar68 + 0x46c) = uVar48;
      *(undefined8 *)(lVar68 + 0x464) = uVar47;
      *(undefined4 *)(lVar68 + 0x474) = uVar114;
      *(undefined8 *)(lVar68 + 0x480) = uVar50;
      *(undefined8 *)(lVar68 + 0x478) = uVar49;
      *(undefined8 *)(lVar68 + 0x490) = uVar52;
      *(undefined8 *)(lVar68 + 0x488) = uVar51;
      *(undefined4 *)(lVar68 + 0x498) = uVar122;
      *(undefined8 *)(lVar68 + 0x4a4) = uVar56;
      *(undefined8 *)(lVar68 + 0x49c) = uVar55;
      *(undefined8 *)(lVar68 + 0x4ac) = uVar138;
      *(undefined8 *)(lVar68 + 0x4bc) = uVar54;
      *(undefined8 *)(lVar68 + 0x4b4) = uVar53;
      *(undefined8 *)(lVar68 + 0x4c4) = uVar133;
      *(undefined8 *)(lVar68 + 0x4d4) = uVar33;
      *(undefined8 *)(lVar68 + 0x4cc) = uVar77;
      *(undefined8 *)(lVar68 + 0x4dc) = uVar38;
      *(undefined8 *)(lVar68 + 0x4e4) = uVar126;
      *(undefined8 *)(lVar68 + 0x500) = uVar146;
      *(float *)(lVar68 + 0x500) = fVar88 / fVar90;
      *(float *)(lVar68 + 0x504) = fVar89 / fVar90;
      *(float *)(lVar68 + 0x4f0) = fVar85 / fVar90;
      *(float *)(lVar68 + 0x4f4) = fVar84 / fVar90;
      *(undefined4 *)(lVar68 + 0x508) = uVar148;
      *(undefined8 *)(lVar68 + 0x510) = uVar151;
      *(undefined4 *)(lVar68 + 0x518) = uVar102;
    }
    puVar59 = PTR_DAT_019a2980;
    if (0 < (int)param_3[0xb]) {
      uVar67 = 0;
      do {
        pfVar1 = (float *)(param_7 + 0x370 + *(long *)(param_7 + 0x3f0) * 0x20);
        lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)puVar58 * 4) * 0x40;
        uVar2 = uVar67 & 0xff;
        uVar67 = uVar67 + 1;
        lVar72 = *(long *)(lVar72 + 0x28) +
                 (long)*(int *)(lVar72 + 0x30) *
                 (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 + -4) +
                 (ulong)uVar2 * 0x20;
        fVar85 = *(float *)(lVar72 + 0x180);
        fVar84 = *(float *)(lVar72 + 0x184);
        fVar88 = *(float *)(lVar72 + 0x188);
        fVar89 = *(float *)(lVar72 + 0x18c);
        uVar100 = *(undefined8 *)(lVar72 + 400);
        fVar92 = *(float *)(lVar72 + 0x198);
        fVar90 = fVar85 * fVar85;
        fVar93 = fVar84 * fVar84;
        *(long *)(param_7 + 0x3f0) = *(long *)(param_7 + 0x3f0) + 1;
        *(undefined8 *)(pfVar1 + 4) = uVar100;
        auVar7._4_4_ = fVar93;
        auVar7._0_4_ = fVar90;
        auVar7._8_4_ = fVar88 * fVar88;
        auVar7._12_4_ = fVar89 * fVar89;
        auVar8._4_4_ = fVar93;
        auVar8._0_4_ = fVar90;
        auVar8._8_4_ = fVar88 * fVar88;
        auVar8._12_4_ = fVar89 * fVar89;
        auVar101 = NEON_ext(auVar7,auVar8,8,1);
        fVar90 = SQRT(fVar90 + fVar93 + auVar101._0_4_ + auVar101._4_4_);
        pfVar1[6] = fVar92;
        pfVar1[4] = fVar88 / fVar90;
        pfVar1[5] = fVar89 / fVar90;
        *pfVar1 = fVar85 / fVar90;
        pfVar1[1] = fVar84 / fVar90;
        lVar72 = *(long *)param_3[0xd] +
                 (long)*(int *)(((long *)param_3[0xd])[4] + (long)*(int *)puVar59 * 4) * 0x40;
        lVar72 = *(long *)(lVar72 + 0x28) +
                 (long)*(int *)(lVar72 + 0x30) *
                 (long)*(int *)(*(long *)(lVar72 + 0x10) + (ulong)uVar2 * 4);
        local_c4 = *(undefined8 *)(lVar72 + 0xa0);
        uStack_bc = *(undefined8 *)(lVar72 + 0xa8);
        uStack_b4 = *(undefined8 *)(lVar72 + 0xb0);
        uStack_ac = *(undefined8 *)(lVar72 + 0xb8);
        uStack_dc = *(undefined8 *)(lVar72 + 0x88);
        local_e4 = *(undefined8 *)(lVar72 + 0x80);
        uStack_cc = *(undefined8 *)(lVar72 + 0x98);
        local_d4 = *(undefined8 *)(lVar72 + 0x90);
        uVar99 = *(undefined4 *)(lVar72 + 0x30);
        local_104 = *(undefined8 *)(lVar72 + 0x60);
        uStack_fc = *(undefined8 *)(lVar72 + 0x68);
        local_f4 = *(undefined8 *)(lVar72 + 0x70);
        uStack_ec = *(undefined8 *)(lVar72 + 0x78);
        uVar10 = *(undefined8 *)(lVar72 + 0x48);
        uVar100 = *(undefined8 *)(lVar72 + 0x40);
        uStack_10c = *(undefined8 *)(lVar72 + 0x58);
        uVar9 = *(undefined8 *)(lVar72 + 0x50);
        local_114 = (undefined4)uVar9;
        uStack_110 = (undefined4)((ulong)uVar9 >> 0x20);
        uStack_11c = (undefined4)uVar10;
        uStack_118 = (undefined4)((ulong)uVar10 >> 0x20);
        uStack_124 = (undefined4)uVar100;
        uStack_120 = (undefined4)((ulong)uVar100 >> 0x20);
        uVar77 = *(undefined8 *)(lVar72 + 0xc0);
        uVar114 = *(undefined4 *)(lVar72 + 0xd0);
        uVar102 = *(undefined4 *)(lVar72 + 0xd4);
        puVar78 = (undefined4 *)(param_7 + 0xa0 + *(long *)(param_7 + 0x360) * 0xb0);
        uVar75 = *(undefined8 *)(lVar72 + 0xd8);
        *(long *)(param_7 + 0x360) = *(long *)(param_7 + 0x360) + 1;
        *puVar78 = uVar99;
        *(undefined8 *)(puVar78 + 0xe) = uStack_fc;
        *(undefined8 *)(puVar78 + 0xc) = local_104;
        *(undefined8 *)(puVar78 + 0x12) = uStack_ec;
        *(undefined8 *)(puVar78 + 0x10) = local_f4;
        *(undefined8 *)(puVar78 + 6) = uVar10;
        *(undefined8 *)(puVar78 + 4) = uVar100;
        *(undefined8 *)(puVar78 + 10) = uStack_10c;
        *(undefined8 *)(puVar78 + 8) = uVar9;
        *(undefined8 *)(puVar78 + 0x24) = uVar77;
        puVar78[0x28] = uVar114;
        puVar78[0x29] = uVar102;
        *(undefined8 *)(puVar78 + 0x1e) = uStack_bc;
        *(undefined8 *)(puVar78 + 0x1c) = local_c4;
        *(undefined8 *)(puVar78 + 0x22) = uStack_ac;
        *(undefined8 *)(puVar78 + 0x20) = uStack_b4;
        *(undefined8 *)(puVar78 + 0x16) = uStack_dc;
        *(undefined8 *)(puVar78 + 0x14) = local_e4;
        *(undefined8 *)(puVar78 + 0x1a) = uStack_cc;
        *(undefined8 *)(puVar78 + 0x18) = local_d4;
        *(undefined8 *)(puVar78 + 0x2a) = uVar75;
      } while ((int)uVar67 < (int)param_3[0xb]);
    }
    if ((param_2 & 1) != 0) {
      lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)puVar58 * 4) * 0x40;
      piVar69 = (int *)(*(long *)(lVar72 + 0x28) +
                       (long)*(int *)(lVar72 + 0x30) *
                       (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 +
                                     -4));
      FUN_00f869e8(param_4,&local_130,
                   *piVar69 +
                   ((uint)*(byte *)((long)piVar69 + 0x55) + (uint)*(byte *)(piVar69 + 0x15)) * 3,3);
      auVar57._8_4_ = uStack_128;
      auVar57._0_8_ = CONCAT44(uStack_12c,local_130);
      auVar57._12_4_ = uStack_124;
      *(long *)(param_7 + 0x8e4) = auVar57._8_8_;
      *(ulong *)(param_7 + 0x8dc) = CONCAT44(uStack_12c,local_130);
      *(ulong *)(param_7 + 0x8f4) = CONCAT44(local_114,uStack_118);
      *(ulong *)(param_7 + 0x8ec) = CONCAT44(uStack_11c,uStack_120);
      *(undefined4 *)(param_7 + 0x8fc) = uStack_110;
      lVar72 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)puVar58 * 4) * 0x40;
      local_178[0] = *(undefined8 *)
                      (*(long *)(lVar72 + 0x28) +
                       (long)*(int *)(lVar72 + 0x30) *
                       (long)*(int *)(*(long *)(lVar72 + 0x10) + (long)*(int *)(lVar72 + 0x20) * 4 +
                                     -4) + 0x600);
      uVar60 = FUN_00f86de8(param_1,param_7,param_3,local_178);
      *(undefined1 *)(param_7 + 9) = uVar60;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f869e8  FUN_00f869e8  size=932

void FUN_00f869e8(long *param_1,long param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  undefined8 *puVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  undefined4 *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  long lVar26;
  void *__s;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_170;
  ulong uStack_168;
  ulong local_160;
  long local_158;
  long lStack_150;
  long local_148;
  undefined8 local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  ulong local_118;
  ulong uStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  undefined8 local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  ulong local_c0;
  long lStack_b8;
  long local_a8;
  ulong uStack_a0;
  ulong local_98;
  long lStack_90;
  long local_80;
  long lStack_78;
  long *local_70;
  undefined4 local_64;
  
  iVar5 = *(int *)((long)param_1 + 0x4c);
  lVar32 = (long)iVar5;
  uVar25 = (ulong)param_4;
  uVar29 = lVar32 - param_3;
  iVar28 = (int)uVar29;
  uVar4 = iVar28 + 6;
  if (-1 < (int)(iVar28 + 3U)) {
    uVar4 = iVar28 + 3U;
  }
  uVar4 = uVar4 & 0xfffffffc;
  FUN_00d0050c(&local_70,*(undefined8 *)(*param_1 + 0x10),uVar25,(long)(int)uVar4);
  __s = (void *)*local_70;
  uVar30 = local_70[2] * local_70[1];
  uVar17 = uVar30 + 3;
  if (-1 < (long)uVar30) {
    uVar17 = uVar30;
  }
  uVar33 = uVar17 & 0xfffffffffffffffc;
  if (3 < (long)uVar30) {
    uVar12 = uVar33;
    if ((long)uVar33 < 5) {
      uVar12 = 4;
    }
    memset(__s,0,uVar12 << 2);
  }
  if ((long)uVar33 < (long)uVar30) {
    memset((void *)((long)__s + uVar33 * 4),0,uVar30 * 4 + ((long)uVar17 >> 2) * -0x10);
  }
  lVar31 = *local_70;
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  if ((long)uVar17 <= (long)uVar25) {
    uVar25 = uVar17;
  }
  if ((long)uVar25 < 1) goto LAB_00f86b5c;
  if (uVar25 == 1) {
    uVar30 = 0;
LAB_00f86b1c:
    lVar15 = uVar25 - uVar30;
    puVar16 = (undefined4 *)
              (lVar31 + ((uVar30 * (lVar27 + 1) + (long)(int)uVar4) - (long)(iVar5 - param_3)) * 4);
    do {
      *puVar16 = 0x3f800000;
      lVar15 = lVar15 + -1;
      puVar16 = puVar16 + lVar27 + 1;
    } while (lVar15 != 0);
  }
  else {
    uVar17 = 0;
    puVar16 = (undefined4 *)(lVar31 + (long)(int)(uVar4 - iVar28) * 4);
    uVar30 = uVar25 & 0xfffffffffffffffe;
    do {
      uVar17 = uVar17 + 2;
      *puVar16 = 0x3f800000;
      puVar16[lVar27 + 1] = 0x3f800000;
      puVar16 = puVar16 + lVar27 * 2 + 2;
    } while (uVar30 != uVar17);
    if (uVar25 != uVar30) goto LAB_00f86b1c;
  }
  uVar17 = local_70[1];
  lVar27 = local_70[2];
  lVar31 = *local_70;
LAB_00f86b5c:
  lStack_78 = local_70[1];
  local_80 = *local_70;
  lVar26 = lVar27 - uVar29;
  lVar15 = lVar31 + lVar26 * 4;
                    /* try { // try from 00f86b7c to 00f86b8b has its CatchHandler @ 00f86d90 */
  local_d0 = lVar15;
  uStack_c8 = uVar17;
  local_c0 = uVar29;
  lStack_b8 = lVar27;
  local_a8 = lVar15;
  uStack_a0 = uVar17;
  local_98 = uVar29;
  lStack_90 = lVar27;
  FUN_00fde704(param_1,&local_a8,&local_d0);
  if ((0 < iVar28) && (0 < (long)uVar17)) {
    lVar20 = (long)(int)param_1[2];
    lVar7 = param_1[5];
    lVar21 = (long)*(int *)((long)param_1 + 0x4c);
    lVar19 = (long)param_3;
    uVar25 = uVar29;
    if ((long)uVar29 < 2) {
      uVar25 = 1;
    }
    lVar18 = (lVar27 + lVar19) - lVar32;
    lVar2 = lVar31 + lVar18 * 4;
    lVar3 = lVar7 + ((lVar20 + lVar19) - lVar21) * 4;
    lVar14 = 0;
    uVar30 = 0;
    uVar33 = uVar25 & 0x7ffffffffffffff8;
    puVar22 = (undefined8 *)(lVar2 + 0x10);
    puVar1 = (undefined8 *)(lVar3 + 0x10);
    do {
      if ((uVar25 < 8) ||
         ((puVar9 = puVar1, puVar11 = puVar22, uVar12 = uVar33,
          lVar31 + (lVar18 + lVar27 * uVar30) * 4 <
          lVar7 + ((uVar25 + lVar20 + lVar19) - lVar21) * 4 &&
          ((ulong)(lVar7 + lVar20 * 4 + lVar21 * -4 + (long)param_3 * 4) <
           lVar31 + (((lVar27 + uVar25 + lVar19) - lVar32) + lVar27 * uVar30) * 4)))) {
        uVar12 = 0;
LAB_00f86c54:
        lVar8 = uVar25 - uVar12;
        pfVar10 = (float *)(lVar3 + uVar12 * 4);
        pfVar13 = (float *)(lVar2 + (uVar12 + lVar14) * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar13 = *pfVar13 * SQRT(*pfVar10);
          pfVar10 = pfVar10 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar8 != 0);
      }
      else {
        do {
          uVar6 = puVar9[-2];
          uVar35 = puVar9[1];
          uVar34 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) *
                                 SQRT((float)((ulong)puVar9[-1] >> 0x20)),
                                 (float)puVar11[-1] * SQRT((float)puVar9[-1]));
          puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) *
                                 SQRT((float)((ulong)uVar6 >> 0x20)),
                                 (float)puVar11[-2] * SQRT((float)uVar6));
          puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) *
                                SQRT((float)((ulong)uVar35 >> 0x20)),
                                (float)puVar11[1] * SQRT((float)uVar35));
          *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) *
                              SQRT((float)((ulong)uVar34 >> 0x20)),
                              (float)*puVar11 * SQRT((float)uVar34));
          puVar9 = puVar9 + 4;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        uVar12 = uVar33;
        if (uVar25 != uVar33) goto LAB_00f86c54;
      }
      uVar30 = uVar30 + 1;
      puVar22 = (undefined8 *)((long)puVar22 + lVar27 * 4);
      lVar14 = lVar14 + lVar27;
    } while (uVar30 != uVar17);
  }
  local_138 = 0;
  local_e8 = 0;
  lStack_100 = lStack_78;
  local_108 = local_80;
  lStack_150 = lStack_78;
  local_158 = local_80;
  local_64 = 0x3f800000;
                    /* try { // try from 00f86d04 to 00f86d17 has its CatchHandler @ 00f86d8c */
  local_170 = lVar15;
  uStack_168 = uVar17;
  local_160 = uVar29;
  local_148 = lVar27;
  lStack_130 = lVar26;
  local_128 = lVar27;
  lStack_120 = lVar15;
  local_118 = uVar17;
  uStack_110 = uVar29;
  local_f8 = lVar27;
  lStack_e0 = lVar26;
  local_d8 = lVar27;
  FUN_00f86fd0(param_2,&local_170,&local_64,0);
  plVar23 = local_70;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x1c);
  local_70 = (long *)0x0;
  if (plVar23 != (long *)0x0) {
    uStack_168 = plVar23[-2];
    local_170 = plVar23[-3];
    local_160 = plVar23[-1];
    lVar32 = plVar23[-5];
    plVar23 = &local_170;
    do {
      plVar24 = (long *)plVar23[2];
                    /* try { // try from 00f86d54 to 00f86d63 has its CatchHandler @ 00f86de4 */
      uVar6 = FUN_007f0050(lVar32 + 8);
      FUN_016f194c(uVar6,plVar23);
      plVar23 = plVar24;
    } while (plVar24 != (long *)0x0);
  }
  return;
}


// ==== 00f86de8  FUN_00f86de8  size=488

void FUN_00f86de8(long param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char local_88 [80];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0167435c(local_88,0x3f800000,*(long *)(param_1 + 0x48) + 0x4e8,param_2,0);
  plVar2 = *(long **)(param_1 + 0x60);
  if (plVar2 != (long *)0x0) {
    lVar5 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    (**(code **)(*plVar2 + 0x90))
              (plVar2,*(undefined4 *)
                       (*(long *)(lVar5 + 0x28) +
                        (long)*(int *)(lVar5 + 0x30) *
                        (long)*(int *)(*(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 0x20) * 4 +
                                      -4) + 0x138),local_88,*param_4);
  }
  lVar5 = *(long *)(param_1 + 0x48);
  if (*(float *)(lVar5 + 0x504) / 100.0 <=
      *(float *)(param_2 + 0x8dc) + *(float *)(param_2 + 0x8ec) + *(float *)(param_2 + 0x8fc)) {
    if (*(long *)(param_1 + 0x88) < 1) {
      lVar4 = 0;
    }
    else {
      lVar4 = *param_3 + (long)*(int *)(param_3[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
      lVar4 = *(long *)(*(long *)(lVar4 + 0x28) +
                        (long)*(int *)(lVar4 + 0x30) *
                        (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 +
                                      -4) + 0x600) - *(long *)(param_1 + 0x88);
    }
    if (local_88[0] == '\0') {
      if (((lVar4 <= *(long *)(lVar5 + 0x4e0)) ||
          ((double)(*param_4 - *(long *)(param_1 + 0x80)) / 1000000000.0 < 5.0)) ||
         (*(char *)(lVar5 + 0x4dd) == '\0')) {
        uVar3 = 2;
      }
      else {
        if ((PTR_PTR_019a2ca0[0x10] & 0xe) != 0) {
          FUN_00f870fc(PTR_PTR_019a2ca0,2,
                       "Tracking has been bad for the last {}, hard reset is likely to occur ({} after init)"
                       ,0x54);
        }
        uVar3 = 3;
      }
      goto LAB_00f86f1c;
    }
  }
  uVar3 = 1;
  *(long *)(param_1 + 0x88) = *param_4;
LAB_00f86f1c:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00f86fd0  FUN_00f86fd0  size=240

void FUN_00f86fd0(undefined4 *param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long local_58;
  long lStack_50;
  undefined4 local_44;
  undefined8 local_38;
  
  uVar1 = param_2[10];
  local_44 = *param_3;
  uVar2 = param_2[0x13];
  if ((param_4 & 1) == 0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 3) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0;
  }
  lVar3 = param_2[2];
  local_80 = 0;
  local_78 = 0;
  lStack_68 = 3;
  local_70 = 3;
  local_38 = 3;
  local_60 = lVar3;
  FUN_00c67744(&local_60,&local_70,&local_38,1);
  local_58 = local_60 * local_70;
  lStack_50 = lStack_68 * local_60;
                    /* try { // try from 00f87064 to 00f87087 has its CatchHandler @ 00f870c0 */
  FUN_00f29ad8(3,lVar3,*param_2,param_2[9],uVar1,uVar2,param_1,3,&local_44,&local_80);
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  return;
}


// ==== 00f870fc  FUN_00f870fc  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f870fc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  puStack_128 = PTR_FUN_01999640;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f87184 to 00f871af has its CatchHandler @ 00f871f4 */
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


// ==== 00f87254  FUN_00f87254  size=4408

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f87254(long param_1,undefined8 *param_2,int param_3,undefined8 param_4,long *param_5,
                 undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  bool bVar23;
  int iVar24;
  bool bVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long *plVar29;
  undefined *puVar30;
  long lVar31;
  int *piVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  ulong uVar39;
  float fVar45;
  float fVar46;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  ulong uVar57;
  float fVar58;
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  undefined1 auVar62 [16];
  undefined8 uVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  double dVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar81;
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  double dVar88;
  float fVar89;
  float fVar90;
  undefined8 *******local_1c0;
  undefined8 uStack_1b8;
  long ****pppplStack_1b0;
  long local_1a8;
  undefined8 uStack_1a0;
  long local_198;
  long local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  float local_158;
  long *****local_150;
  long local_148;
  undefined8 local_140;
  ulong local_138;
  long *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long lStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  
  uVar35 = param_5[1];
  iVar26 = (int)uVar35;
  iVar27 = (int)param_5[3];
  iVar28 = iVar27 - iVar26;
  if (iVar28 == 0) {
    return;
  }
  if (iVar28 == 1) {
    lVar33 = *param_5;
    if ((ulong)-*(long *)(*(long *)(lVar33 + 0x28) +
                          (long)*(int *)(lVar33 + 0x30) *
                          (long)*(int *)(*(long *)(lVar33 + 0x10) +
                                        (-(uVar35 >> 0x1f & 1) & 0xfffffffc00000000 |
                                        (uVar35 & 0xffffffff) << 2)) + 0x78) >> 0x20 == 0x7ffffffc)
    {
      return;
    }
  }
  else {
    lVar33 = *param_5;
  }
  lVar34 = param_5[2];
  uStack_98 = 0;
  local_a0 = 0;
  lStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  lStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  local_110 = (long *******)0x0;
  if (param_3 == 1) {
    fVar36 = *(float *)(param_1 + 0x38);
    if (fVar36 <= 0.0) goto LAB_00f87b1c;
    fVar36 = fVar36 * fVar36;
    fVar37 = *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c);
LAB_00f87678:
    uStack_d8 = (ulong)(uint)fVar36;
    lStack_f8 = (ulong)(uint)fVar36 << 0x20;
    local_110 = (long *******)(ulong)(uint)fVar36;
    local_c0 = (ulong)(uint)fVar37 << 0x20;
    local_a0 = (ulong)(uint)fVar37;
    lStack_88 = (ulong)(uint)fVar37 << 0x20;
    FUN_00f69ac0(&local_150,param_4,
                 -((ulong)((uint)(iVar28 * 3) >> 0x1e) & 1) & 0xffffffff00000000 |
                 ((ulong)(uint)(iVar28 * 3) & 0x7fffffff) << 1,6,(long)iVar28);
    if (lVar33 != lVar34) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (iVar27 == iVar26) {
      iVar28 = 0;
      fVar36 = 0.0;
      fVar37 = 0.0;
      local_158 = 0.0;
    }
    else {
      iVar28 = 0;
      fVar36 = 0.0;
      fVar37 = 0.0;
      local_158 = 0.0;
      uVar39 = uVar35;
      do {
        lVar31 = *(long *)(lVar33 + 0x28) +
                 (long)*(int *)(lVar33 + 0x30) *
                 (long)*(int *)(*(long *)(lVar33 + 0x10) +
                               (-(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar39 & 0xffffffff) << 2));
        if (((ulong)-*(long *)(lVar31 + 0x78) >> 0x20 != 0x7ffffffc) &&
           (*(char *)(lVar31 + 0x101) == '\0')) {
          iVar28 = iVar28 + 1;
          fVar36 = fVar36 + (float)*(undefined8 *)(lVar31 + 0x30);
          fVar37 = fVar37 + (float)((ulong)*(undefined8 *)(lVar31 + 0x30) >> 0x20);
          local_158 = local_158 + *(float *)(lVar31 + 0x38);
        }
        uVar57 = uVar39 + 1;
        uVar39 = uVar57 & 0xffffffff;
      } while (iVar27 != (int)uVar57);
    }
    fVar53 = (float)iVar28;
    local_158 = local_158 / fVar53;
    local_160 = CONCAT44(fVar37 / fVar53,fVar36 / fVar53);
    uStack_168 = DAT_00415c70._8_8_;
    local_170 = (undefined8)DAT_00415c70;
    uVar39 = uVar35;
    iVar28 = iVar26;
    while (iVar27 != iVar28) {
      piVar32 = (int *)(*(long *)(lVar33 + 0x28) +
                       (long)*(int *)(lVar33 + 0x30) *
                       (long)*(int *)(*(long *)(lVar33 + 0x10) +
                                     (-(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 |
                                     (uVar39 & 0xffffffff) << 2)));
      if (((ulong)-*(long *)(piVar32 + 0x1e) >> 0x20 != 0x7ffffffc) &&
         (*(char *)((long)piVar32 + 0x101) == '\0')) {
        iVar28 = *piVar32;
        *(int *)(local_148 + local_138 * 0x18) = iVar28;
        if (local_138 == 0) {
          lVar31 = 0;
        }
        else {
          lVar31 = local_148 + (long)((int)local_138 + -1) * 0x18;
          lVar31 = (long)(*(int *)(lVar31 + 8) + (int)*(short *)(lVar31 + 0x10));
        }
        *(long *)(local_148 + local_138 * 0x18 + 8) = lVar31;
        *(undefined2 *)(local_148 + local_138 * 0x18 + 0x10) = 6;
        bVar25 = 0xfffffffffffffffe < local_138;
        local_138 = local_138 + 1;
        uVar57 = (ulong)local_140 >> 0x20;
        local_140 = CONCAT44((int)uVar57,(int)local_140 + 6);
        if (bVar25) {
LAB_00f88370:
                    /* try { // try from 00f88370 to 00f8838b has its CatchHandler @ 00f883cc */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",0x30);
        }
        plVar29 = (long *)(local_148 + 8);
        uVar57 = local_138;
        while ((int)plVar29[-1] != iVar28) {
          uVar57 = uVar57 - 1;
          plVar29 = plVar29 + 3;
          if (uVar57 == 0) goto LAB_00f88370;
        }
        local_190 = *plVar29;
        pppplStack_1b0 = *local_150;
        uStack_188 = 0;
        local_1c0 = (undefined8 *******)((long)pppplStack_1b0 + local_190 * 4);
        uStack_1a0 = SUB168(*(undefined1 (*) [16])(local_150 + 1),8);
        local_1a8 = SUB168(*(undefined1 (*) [16])(local_150 + 1),0);
                    /* try { // try from 00f880f0 to 00f880fb has its CatchHandler @ 00f883a4 */
        local_180 = local_1a8;
        FUN_00f8c390(piVar32 + 0x10,&local_170,&local_1c0);
        fVar46 = (float)*(undefined8 *)(piVar32 + 0xd);
        fVar58 = (float)((ulong)*(undefined8 *)(piVar32 + 0xd) >> 0x20);
        fVar36 = -(float)*(undefined8 *)(piVar32 + 8);
        fVar37 = -(float)((ulong)*(undefined8 *)(piVar32 + 8) >> 0x20);
        fVar56 = -(float)piVar32[10];
        fVar53 = (float)piVar32[0xb];
        fVar54 = (float)piVar32[0xc];
        fVar55 = *(float *)(param_2 + 1);
        fVar65 = *(float *)((long)param_2 + 0xc);
        auVar51._0_4_ = fVar36 * fVar36;
        auVar51._4_4_ = fVar37 * fVar37;
        auVar51._8_4_ = fVar56 * fVar56;
        auVar51._12_4_ = fVar53 * fVar53;
        auVar82 = NEON_ext(auVar51,auVar51,8,1);
        fVar45 = SQRT(auVar51._0_4_ + auVar51._4_4_ + auVar82._0_4_ + auVar82._4_4_);
        auVar44._0_4_ = fVar36 / fVar45;
        auVar44._4_4_ = fVar37 / fVar45;
        auVar44._8_4_ = fVar56 / fVar45;
        auVar44._12_4_ = fVar53 / fVar45;
        fVar64 = *(float *)(param_2 + 3);
        auVar82 = NEON_ext(auVar44,auVar44,8,1);
        fVar37 = auVar82._0_4_;
        fVar60 = (float)((ulong)*param_2 >> 0x20);
        auVar82 = NEON_ext(auVar44,auVar44,4,1);
        fVar45 = fVar54 * auVar44._4_4_ - fVar46 * auVar44._0_4_;
        fVar70 = auVar82._0_4_;
        fVar83 = auVar82._4_4_;
        dVar88 = (double)CONCAT44(fVar58 * auVar44._0_4_,fVar46 * fVar37) -
                 (double)CONCAT44(fVar54 * fVar83,fVar58 * fVar70);
        fVar53 = SUB84(dVar88,0);
        fVar56 = (float)((ulong)dVar88 >> 0x20);
        fVar76 = (float)*param_2;
        fVar36 = (float)param_2[2];
        fVar71 = (float)((ulong)param_2[2] >> 0x20);
        fVar45 = fVar45 + fVar45;
        dVar88 = (double)CONCAT44(fVar83 * fVar36,fVar70 * fVar64) -
                 (double)CONCAT44(auVar44._0_4_ * fVar64,fVar37 * fVar71);
        fVar69 = SUB84(dVar88,0);
        fVar77 = (float)((ulong)dVar88 >> 0x20);
        fVar66 = (fVar76 * auVar44._12_4_ + fVar65 * auVar44._0_4_ + fVar55 * auVar44._4_4_) -
                 fVar60 * auVar44._8_4_;
        fVar68 = auVar44._0_4_ * fVar71 - auVar44._4_4_ * fVar36;
        fVar61 = ((fVar65 * auVar44._12_4_ - fVar76 * auVar44._0_4_) - auVar44._4_4_ * fVar60) -
                 fVar55 * auVar44._8_4_;
        fVar69 = fVar69 + fVar69;
        fVar77 = fVar77 + fVar77;
        fVar68 = fVar68 + fVar68;
        fVar53 = fVar53 + fVar53;
        fVar56 = fVar56 + fVar56;
        dVar88 = (double)CONCAT44(fVar55 * auVar44._12_4_ + fVar83 * fVar65 + fVar60 * auVar44._0_4_
                                  ,fVar60 * auVar44._12_4_ + fVar70 * fVar65 + fVar76 * fVar37) -
                 (double)CONCAT44(fVar76 * auVar44._4_4_,auVar44._0_4_ * fVar55);
        fVar76 = SUB84(dVar88,0);
        fVar60 = (float)((ulong)dVar88 >> 0x20);
        dVar88 = (double)CONCAT44(fVar83 * fVar69,fVar70 * fVar68) -
                 (double)CONCAT44(auVar44._0_4_ * fVar68,fVar37 * fVar77);
        dVar78 = (double)CONCAT44(fVar83 * fVar53,fVar70 * fVar45) -
                 (double)CONCAT44(auVar44._0_4_ * fVar45,fVar37 * fVar56);
        fVar37 = fVar66 * fVar66;
        fVar55 = fVar76 * fVar76;
        auVar9._4_4_ = fVar55;
        auVar9._0_4_ = fVar37;
        auVar9._8_4_ = fVar60 * fVar60;
        auVar9._12_4_ = fVar61 * fVar61;
        auVar10._4_4_ = fVar55;
        auVar10._0_4_ = fVar37;
        auVar10._8_4_ = fVar60 * fVar60;
        auVar10._12_4_ = fVar61 * fVar61;
        auVar82 = NEON_ext(auVar9,auVar10,8,1);
        *(ulong *)(piVar32 + 0x3c) =
             CONCAT44(-fVar46 + fVar56 * auVar44._12_4_ + (float)((ulong)dVar78 >> 0x20) +
                      fVar71 + fVar77 * auVar44._12_4_ + (float)((ulong)dVar88 >> 0x20),
                      -fVar54 + fVar53 * auVar44._12_4_ + SUB84(dVar78,0) +
                      fVar36 + fVar69 * auVar44._12_4_ + SUB84(dVar88,0));
        fVar36 = SQRT(fVar37 + fVar55 + auVar82._0_4_ + auVar82._4_4_);
        auVar52._0_8_ = CONCAT44(fVar76 / fVar36,fVar66 / fVar36);
        auVar52._8_4_ = fVar60 / fVar36;
        auVar52._12_4_ = fVar61 / fVar36;
        *(long *)(piVar32 + 0x3a) = auVar52._8_8_;
        *(undefined8 *)(piVar32 + 0x38) = auVar52._0_8_;
        piVar32[0x3e] =
             (int)((auVar44._0_4_ * fVar56 - auVar44._4_4_ * fVar53) +
                   (fVar45 * auVar44._12_4_ - fVar58) +
                  (auVar44._0_4_ * fVar77 - auVar44._4_4_ * fVar69) +
                  fVar64 + fVar68 * auVar44._12_4_);
      }
      uVar57 = uVar39 + 1;
      uVar39 = uVar57 & 0xffffffff;
      iVar28 = (int)uVar57;
    }
    local_1c0 = &local_110;
    local_190 = 0;
    uStack_188 = 0;
    pppplStack_1b0 = (long ****)0x6;
    uStack_1b8 = 6;
    local_198 = 0;
    local_1a8 = 6;
                    /* try { // try from 00f87740 to 00f8774f has its CatchHandler @ 00f8838c */
    FUN_00feca70(param_6,&local_150,&local_1c0);
    if (local_198 != 0) {
      free(*(void **)(local_198 + -8));
    }
    FUN_00f6ade8(&local_150);
LAB_00f87768:
    if (param_3 == 1) goto LAB_00f87b1c;
  }
  else if ((param_3 == 0) && (fVar36 = *(float *)(param_1 + 0x28), 0.0 < fVar36)) {
    fVar56 = *(float *)(param_2 + 1);
    fVar53 = *(float *)((long)param_2 + 0xc);
    fVar45 = (float)*(undefined8 *)((long)param_2 + 0x14);
    fVar46 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20);
    fVar58 = *(float *)(param_2 + 2);
    if ((lVar33 != lVar34) || (iVar26 != iVar27)) {
      fVar55 = (float)((ulong)*param_2 >> 0x20);
      fVar54 = (float)*param_2;
      fVar37 = 0.0;
      uVar39 = uVar35;
      do {
        lVar31 = *(long *)(lVar33 + 0x28) +
                 (long)*(int *)(lVar33 + 0x30) *
                 (long)*(int *)(*(long *)(lVar33 + 0x10) +
                               (-(uVar39 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar39 & 0xffffffff) << 2));
        fVar76 = fVar37;
        if (((ulong)-*(long *)(lVar31 + 0x78) >> 0x20 != 0x7ffffffc) &&
           (*(char *)(lVar31 + 0x101) == '\0')) {
          fVar64 = (float)*(undefined8 *)(lVar31 + 0x34);
          fVar71 = (float)((ulong)*(undefined8 *)(lVar31 + 0x34) >> 0x20);
          fVar68 = -(float)*(undefined8 *)(lVar31 + 0x20);
          fVar69 = -(float)((ulong)*(undefined8 *)(lVar31 + 0x20) >> 0x20);
          fVar65 = -*(float *)(lVar31 + 0x28);
          fVar70 = *(float *)(lVar31 + 0x2c);
          fVar66 = *(float *)(lVar31 + 0x30);
          auVar79._0_4_ = fVar68 * fVar68;
          auVar79._4_4_ = fVar69 * fVar69;
          auVar79._8_4_ = fVar65 * fVar65;
          auVar79._12_4_ = fVar70 * fVar70;
          auVar82 = NEON_ext(auVar79,auVar79,8,1);
          fVar76 = SQRT(auVar79._0_4_ + auVar79._4_4_ + auVar82._0_4_ + auVar82._4_4_);
          fVar68 = fVar68 / fVar76;
          fVar69 = fVar69 / fVar76;
          fVar65 = fVar65 / fVar76;
          fVar70 = fVar70 / fVar76;
          auVar82._4_4_ = fVar69;
          auVar82._0_4_ = fVar68;
          auVar82._8_4_ = fVar65;
          auVar82._12_4_ = fVar70;
          auVar80._4_4_ = fVar69;
          auVar80._0_4_ = fVar68;
          auVar80._8_4_ = fVar65;
          auVar80._12_4_ = fVar70;
          auVar80 = NEON_ext(auVar82,auVar80,8,1);
          auVar13._4_4_ = fVar69;
          auVar13._0_4_ = fVar68;
          auVar13._8_4_ = fVar65;
          auVar13._12_4_ = fVar70;
          auVar14._4_4_ = fVar69;
          auVar14._0_4_ = fVar68;
          auVar14._8_4_ = fVar65;
          auVar14._12_4_ = fVar70;
          auVar82 = NEON_ext(auVar13,auVar14,4,1);
          fVar77 = auVar80._0_4_;
          fVar86 = (fVar54 * fVar70 + fVar53 * fVar68 + fVar56 * fVar69) - fVar55 * fVar65;
          dVar88 = (double)CONCAT44(fVar56 * fVar70 + fVar53 * auVar82._4_4_ + fVar55 * fVar68,
                                    fVar55 * fVar70 + fVar53 * auVar82._0_4_ + fVar54 * fVar77) -
                   (double)CONCAT44(fVar54 * fVar69,fVar56 * fVar68);
          fVar90 = SUB84(dVar88,0);
          fVar89 = (float)((ulong)dVar88 >> 0x20);
          fVar76 = fVar64 * fVar77 - fVar71 * fVar69;
          fVar87 = fVar46 * fVar69 - fVar45 * fVar77;
          fVar81 = fVar66 * fVar69 - fVar64 * fVar68;
          fVar75 = fVar71 * fVar68 - fVar66 * fVar65;
          fVar81 = fVar81 + fVar81;
          fVar83 = ((fVar53 * fVar70 - fVar54 * fVar68) - fVar55 * fVar69) - fVar56 * fVar65;
          fVar76 = fVar76 + fVar76;
          fVar87 = fVar87 + fVar87;
          fVar60 = fVar45 * fVar68 - fVar58 * fVar69;
          fVar75 = fVar75 + fVar75;
          fVar61 = fVar58 * fVar65 - fVar46 * fVar68;
          fVar60 = fVar60 + fVar60;
          fVar61 = fVar61 + fVar61;
          fVar84 = fVar86 * fVar86;
          fVar85 = fVar90 * fVar90;
          auVar21._4_4_ = fVar85;
          auVar21._0_4_ = fVar84;
          auVar21._8_4_ = fVar89 * fVar89;
          auVar21._12_4_ = fVar83 * fVar83;
          auVar22._4_4_ = fVar85;
          auVar22._0_4_ = fVar84;
          auVar22._8_4_ = fVar89 * fVar89;
          auVar22._12_4_ = fVar83 * fVar83;
          auVar82 = NEON_ext(auVar21,auVar22,8,1);
          dVar88 = (double)CONCAT44(fVar68 * fVar75,fVar77 * fVar76) -
                   (double)CONCAT44(fVar69 * fVar76,fVar68 * fVar81);
          dVar78 = (double)CONCAT44(fVar68 * fVar61,fVar77 * fVar87) -
                   (double)CONCAT44(fVar69 * fVar87,fVar68 * fVar60);
          fVar68 = SQRT(fVar84 + fVar85 + auVar82._0_4_ + auVar82._4_4_);
          fVar83 = fVar83 / fVar68;
          fVar66 = (fVar70 * fVar76 - fVar66) + (fVar81 * fVar69 - fVar75 * fVar65) +
                   fVar58 + fVar70 * fVar87 + (fVar60 * fVar69 - fVar61 * fVar65);
          fVar69 = -(fVar86 / fVar68);
          fVar77 = -(fVar90 / fVar68);
          fVar68 = -(fVar89 / fVar68);
          fVar76 = fVar69 * fVar69;
          fVar65 = fVar77 * fVar77;
          auVar15._4_4_ = fVar65;
          auVar15._0_4_ = fVar76;
          auVar15._8_4_ = fVar68 * fVar68;
          auVar15._12_4_ = fVar83 * fVar83;
          auVar16._4_4_ = fVar65;
          auVar16._0_4_ = fVar76;
          auVar16._8_4_ = fVar68 * fVar68;
          auVar16._12_4_ = fVar83 * fVar83;
          auVar82 = NEON_ext(auVar15,auVar16,8,1);
          fVar76 = SQRT(fVar76 + fVar65 + auVar82._0_4_ + auVar82._4_4_);
          fVar69 = fVar69 / fVar76;
          fVar77 = fVar77 / fVar76;
          fVar68 = fVar68 / fVar76;
          fVar83 = fVar83 / fVar76;
          auVar17._4_4_ = fVar77;
          auVar17._0_4_ = fVar69;
          auVar17._8_4_ = fVar68;
          auVar17._12_4_ = fVar83;
          auVar18._4_4_ = fVar77;
          auVar18._0_4_ = fVar69;
          auVar18._8_4_ = fVar68;
          auVar18._12_4_ = fVar83;
          auVar82 = NEON_ext(auVar17,auVar18,8,1);
          fVar65 = *(float *)(lVar31 + 0xf0);
          fVar61 = SUB84(dVar88,0) + -fVar64 + fVar75 * fVar70 +
                   fVar45 + fVar61 * fVar70 + SUB84(dVar78,0);
          fVar64 = (float)((ulong)dVar88 >> 0x20) + -fVar71 + fVar81 * fVar70 +
                   fVar46 + fVar60 * fVar70 + (float)((ulong)dVar78 >> 0x20);
          fVar85 = auVar82._0_4_;
          auVar19._4_4_ = fVar77;
          auVar19._0_4_ = fVar69;
          auVar19._8_4_ = fVar68;
          auVar19._12_4_ = fVar83;
          auVar20._4_4_ = fVar77;
          auVar20._0_4_ = fVar69;
          auVar20._8_4_ = fVar68;
          auVar20._12_4_ = fVar83;
          auVar82 = NEON_ext(auVar19,auVar20,4,1);
          dVar88 = (double)CONCAT44(fVar64 * fVar69,fVar61 * fVar85) -
                   (double)CONCAT44(fVar66 * auVar82._4_4_,fVar64 * auVar82._0_4_);
          fVar75 = (float)*(undefined8 *)(lVar31 + 0xf4);
          fVar81 = (float)((ulong)*(undefined8 *)(lVar31 + 0xf4) >> 0x20);
          fVar70 = fVar81 * fVar77;
          fVar71 = fVar70 - fVar75 * fVar85;
          fVar84 = fVar66 * fVar77 - fVar61 * fVar69;
          dVar78 = (double)CONCAT44(fVar75 * fVar69,fVar65 * fVar85) -
                   (double)CONCAT44(fVar65 * fVar77,fVar81 * fVar69);
          fVar60 = SUB84(dVar88,0);
          fVar76 = (float)((ulong)dVar88 >> 0x20);
          fVar60 = fVar60 + fVar60;
          fVar76 = fVar76 + fVar76;
          fVar71 = fVar71 + fVar71;
          fVar84 = fVar84 + fVar84;
          fVar86 = SUB84(dVar78,0);
          fVar90 = (float)((ulong)dVar78 >> 0x20);
          fVar86 = fVar86 + fVar86;
          fVar90 = fVar90 + fVar90;
          uVar72 = NEON_ext(CONCAT44(fVar90,fVar86),
                            CONCAT44((fVar70 - fVar70) + (fVar70 - fVar70),fVar71),4,1);
          dVar88 = (double)CONCAT44(fVar69 * fVar76,fVar85 * fVar60) -
                   (double)CONCAT44(fVar77 * fVar60,fVar69 * fVar84);
          dVar78 = (double)CONCAT44(fVar69 * fVar86,fVar85 * fVar71) -
                   (double)CONCAT44(fVar77 * (float)((ulong)uVar72 >> 0x20),fVar69 * (float)uVar72);
          fVar61 = SUB84(dVar88,0) + -fVar61 + fVar76 * fVar83 +
                   fVar75 + fVar86 * fVar83 + SUB84(dVar78,0);
          fVar64 = (float)((ulong)dVar88 >> 0x20) + -fVar64 + fVar84 * fVar83 +
                   fVar81 + fVar90 * fVar83 + (float)((ulong)dVar78 >> 0x20);
          fVar76 = (fVar83 * fVar60 - fVar66) + (fVar84 * fVar77 - fVar68 * fVar76) +
                   fVar65 + fVar83 * fVar71 + (fVar77 * fVar90 - fVar85 * fVar86);
          fVar76 = fVar76 + fVar76 * (fVar61 * fVar61 + fVar64 * fVar64);
          if (fVar76 <= fVar37) {
            fVar76 = fVar37;
          }
        }
        fVar37 = fVar76;
        iVar24 = (int)uVar39;
        uVar39 = uVar39 + 1 & 0xffffffff;
      } while ((lVar33 != lVar34) || (iVar24 + 1 != iVar27));
      if (*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) < fVar37) {
        fVar36 = fVar36 * fVar36 * fVar37;
        fVar37 = fVar37 * *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
        goto LAB_00f87678;
      }
      goto LAB_00f87768;
    }
  }
  fVar37 = (float)*(undefined8 *)(param_1 + 0x20);
  fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
  fVar53 = (float)*(undefined8 *)(param_1 + 0x28);
  fVar56 = (float)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
  fVar37 = fVar37 * fVar37 + fVar53 * fVar53;
  if (fVar37 != 0.0) {
    if (lVar33 != lVar34) goto LAB_00f877a4;
    while (iVar26 != iVar27) {
LAB_00f877a4:
      do {
        piVar32 = (int *)(*(long *)(lVar33 + 0x28) +
                         (long)*(int *)(lVar33 + 0x30) *
                         (long)*(int *)(*(long *)(lVar33 + 0x10) +
                                       (-(uVar35 >> 0x1f & 1) & 0xfffffffc00000000 |
                                       (uVar35 & 0xffffffff) << 2)));
        if (*(char *)((long)piVar32 + 0x101) != '\0') {
          fVar66 = *(float *)(param_2 + 1);
          fVar71 = *(float *)((long)param_2 + 0xc);
          fVar53 = -(float)*(undefined8 *)(piVar32 + 8);
          fVar45 = -(float)((ulong)*(undefined8 *)(piVar32 + 8) >> 0x20);
          fVar58 = -(float)piVar32[10];
          fVar46 = (float)piVar32[0xb];
          fVar61 = (float)*param_2;
          fVar64 = (float)((ulong)*param_2 >> 0x20);
          fVar54 = (float)*(undefined8 *)(piVar32 + 0xd);
          fVar55 = (float)((ulong)*(undefined8 *)(piVar32 + 0xd) >> 0x20);
          fVar60 = (float)piVar32[0xc];
          fVar76 = fVar53 * fVar53;
          fVar65 = fVar45 * fVar45;
          auVar11._4_4_ = fVar65;
          auVar11._0_4_ = fVar76;
          auVar11._8_4_ = fVar58 * fVar58;
          auVar11._12_4_ = fVar46 * fVar46;
          auVar12._4_4_ = fVar65;
          auVar12._0_4_ = fVar76;
          auVar12._8_4_ = fVar58 * fVar58;
          auVar12._12_4_ = fVar46 * fVar46;
          auVar82 = NEON_ext(auVar11,auVar12,8,1);
          fVar76 = SQRT(fVar76 + fVar65 + auVar82._0_4_ + auVar82._4_4_);
          auVar40._0_4_ = fVar53 / fVar76;
          auVar40._4_4_ = fVar45 / fVar76;
          auVar40._8_4_ = fVar58 / fVar76;
          auVar40._12_4_ = fVar46 / fVar76;
          auVar82 = NEON_ext(auVar40,auVar40,8,1);
          fVar68 = *(float *)(param_2 + 3);
          fVar70 = auVar82._0_4_;
          fVar83 = ((fVar71 * auVar40._12_4_ - fVar61 * auVar40._0_4_) - auVar40._4_4_ * fVar64) -
                   fVar66 * auVar40._8_4_;
          dVar78 = (double)CONCAT44(fVar66 * auVar40._12_4_ + auVar40._8_4_ * fVar71 +
                                    fVar64 * auVar40._0_4_,
                                    fVar64 * auVar40._12_4_ + auVar40._4_4_ * fVar71 +
                                    fVar61 * fVar70) -
                   (double)CONCAT44(fVar61 * auVar40._4_4_,auVar40._0_4_ * fVar66);
          fVar65 = fVar60 * auVar40._4_4_ - fVar54 * auVar40._0_4_;
          fVar45 = (float)param_2[2];
          dVar88 = (double)CONCAT44(fVar55 * auVar40._0_4_,fVar54 * fVar70) -
                   (double)CONCAT44(fVar60 * auVar40._8_4_,fVar55 * auVar40._4_4_);
          fVar58 = SUB84(dVar88,0);
          fVar76 = (float)((ulong)dVar88 >> 0x20);
          fVar69 = (float)((ulong)param_2[2] >> 0x20);
          fVar65 = fVar65 + fVar65;
          fVar75 = (fVar61 * auVar40._12_4_ + fVar71 * auVar40._0_4_ + fVar66 * auVar40._4_4_) -
                   fVar64 * auVar40._8_4_;
          fVar61 = auVar40._0_4_ * fVar69;
          dVar88 = (double)CONCAT44(auVar40._8_4_ * fVar45,auVar40._4_4_ * fVar68) -
                   (double)CONCAT44(auVar40._0_4_ * fVar68,fVar70 * fVar69);
          fVar58 = fVar58 + fVar58;
          fVar76 = fVar76 + fVar76;
          fVar71 = SUB84(dVar88,0);
          fVar53 = (float)((ulong)dVar88 >> 0x20);
          fVar71 = fVar71 + fVar71;
          fVar53 = fVar53 + fVar53;
          fVar46 = fVar61 - auVar40._4_4_ * fVar45;
          fVar46 = fVar46 + fVar46;
          fVar66 = SUB84(dVar78,0);
          uVar72 = NEON_ext(CONCAT44(fVar53,fVar71),
                            CONCAT44((fVar61 - fVar61) + (fVar61 - fVar61),fVar46),4,1);
          dVar88 = (double)CONCAT44(auVar40._8_4_ * fVar58,auVar40._4_4_ * fVar65) -
                   (double)CONCAT44(auVar40._0_4_ * fVar65,fVar70 * fVar76);
          fVar77 = (float)((ulong)dVar78 >> 0x20);
          dVar78 = (double)CONCAT44(auVar40._8_4_ * fVar71,auVar40._4_4_ * fVar46) -
                   (double)CONCAT44(auVar40._0_4_ * (float)((ulong)uVar72 >> 0x20),
                                    fVar70 * (float)uVar72);
          fVar61 = fVar75 * fVar75;
          fVar64 = fVar66 * fVar66;
          auVar5._4_4_ = fVar64;
          auVar5._0_4_ = fVar61;
          auVar5._8_4_ = fVar77 * fVar77;
          auVar5._12_4_ = fVar83 * fVar83;
          auVar6._4_4_ = fVar64;
          auVar6._0_4_ = fVar61;
          auVar6._8_4_ = fVar77 * fVar77;
          auVar6._12_4_ = fVar83 * fVar83;
          auVar82 = NEON_ext(auVar5,auVar6,8,1);
          fVar68 = (auVar40._0_4_ * fVar76 - auVar40._4_4_ * fVar58) +
                   (fVar65 * auVar40._12_4_ - fVar55) +
                   (auVar40._0_4_ * fVar53 - auVar40._4_4_ * fVar71) +
                   fVar68 + auVar40._12_4_ * fVar46;
          fVar46 = SQRT(fVar61 + fVar64 + auVar82._0_4_ + auVar82._4_4_);
          uVar73 = CONCAT44(fVar66 / fVar46,fVar75 / fVar46);
          fVar83 = fVar83 / fVar46;
          uVar74 = CONCAT44(fVar83,fVar77 / fVar46);
          fVar64 = -fVar60 + fVar58 * auVar40._12_4_ + SUB84(dVar88,0) +
                   fVar45 + fVar71 * auVar40._12_4_ + SUB84(dVar78,0);
          fVar71 = -fVar54 + fVar76 * auVar40._12_4_ + (float)((ulong)dVar88 >> 0x20) +
                   fVar69 + fVar53 * auVar40._12_4_ + (float)((ulong)dVar78 >> 0x20);
          fVar53 = -(fVar75 / fVar46);
          fVar45 = -(fVar66 / fVar46);
          fVar58 = -(fVar77 / fVar46);
          auVar59._0_4_ = fVar53 * fVar53;
          auVar59._4_4_ = fVar45 * fVar45;
          auVar59._8_4_ = fVar58 * fVar58;
          auVar59._12_4_ = fVar83 * fVar83;
          auVar82 = NEON_ext(auVar59,auVar59,8,1);
          fVar46 = SQRT(auVar59._0_4_ + auVar59._4_4_ + auVar82._0_4_ + auVar82._4_4_);
          fVar60 = (float)piVar32[0x3e];
          fVar66 = (float)*(undefined8 *)(piVar32 + 0x3c);
          fVar69 = (float)((ulong)*(undefined8 *)(piVar32 + 0x3c) >> 0x20);
          auVar41._0_4_ = fVar53 / fVar46;
          auVar41._4_4_ = fVar45 / fVar46;
          auVar41._8_4_ = fVar58 / fVar46;
          auVar41._12_4_ = fVar83 / fVar46;
          auVar82 = NEON_ext(auVar41,auVar41,8,1);
          fVar45 = auVar82._0_4_;
          fVar46 = fVar71 * auVar41._0_4_;
          dVar78 = (double)CONCAT44(fVar68 * auVar41._0_4_,fVar71 * fVar45) -
                   (double)CONCAT44(fVar64 * auVar41._8_4_,fVar68 * auVar41._4_4_);
          fVar76 = fVar64 * auVar41._4_4_ - fVar46;
          fVar61 = fVar69 * auVar41._0_4_;
          dVar88 = (double)CONCAT44(fVar66 * auVar41._8_4_,fVar60 * auVar41._4_4_) -
                   (double)CONCAT44(fVar60 * auVar41._0_4_,fVar69 * fVar45);
          fVar54 = SUB84(dVar88,0);
          fVar55 = (float)((ulong)dVar88 >> 0x20);
          fVar65 = fVar61 - fVar66 * auVar41._4_4_;
          fVar58 = SUB84(dVar78,0);
          fVar53 = (float)((ulong)dVar78 >> 0x20);
          fVar58 = fVar58 + fVar58;
          fVar53 = fVar53 + fVar53;
          fVar76 = fVar76 + fVar76;
          fVar54 = fVar54 + fVar54;
          fVar55 = fVar55 + fVar55;
          fVar65 = fVar65 + fVar65;
          uVar72 = NEON_ext(CONCAT44(fVar53,fVar58),
                            CONCAT44((fVar46 - fVar46) + (fVar46 - fVar46),fVar76),4,1);
          uVar63 = NEON_ext(CONCAT44(fVar55,fVar54),
                            CONCAT44((fVar61 - fVar61) + (fVar61 - fVar61),fVar65),4,1);
          dVar88 = (double)CONCAT44(auVar41._8_4_ * fVar58,auVar41._4_4_ * fVar76) -
                   (double)CONCAT44(auVar41._0_4_ * (float)((ulong)uVar72 >> 0x20),
                                    fVar45 * (float)uVar72);
          dVar78 = (double)CONCAT44(auVar41._8_4_ * fVar54,auVar41._4_4_ * fVar65) -
                   (double)CONCAT44(auVar41._0_4_ * (float)((ulong)uVar63 >> 0x20),
                                    fVar45 * (float)uVar63);
          fVar45 = -fVar64 + fVar58 * auVar41._12_4_ + SUB84(dVar88,0) +
                   fVar66 + fVar54 * auVar41._12_4_ + SUB84(dVar78,0);
          fVar46 = -fVar71 + fVar53 * auVar41._12_4_ + (float)((ulong)dVar88 >> 0x20) +
                   fVar69 + fVar55 * auVar41._12_4_ + (float)((ulong)dVar78 >> 0x20);
          fVar53 = (auVar41._0_4_ * fVar53 - auVar41._4_4_ * fVar58) +
                   (auVar41._12_4_ * fVar76 - fVar68) +
                   (auVar41._0_4_ * fVar55 - auVar41._4_4_ * fVar54) +
                   fVar60 + auVar41._12_4_ * fVar65;
          fVar53 = fVar45 * fVar45 + fVar53 + fVar53 * fVar46 * fVar46;
          if (*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) < fVar53) {
            local_1c0 = (undefined8 *******)&local_150;
            fVar45 = fVar37 * fVar53;
            fVar53 = (fVar36 * fVar36 + fVar56 * fVar56) * fVar53;
            local_148 = CONCAT44(fVar53,fVar45);
            local_150 = (long *****)CONCAT44(fVar45,fVar45);
            local_140 = CONCAT44(fVar53,fVar53);
            local_1a8 = 0;
            uStack_1a0 = 0;
            uStack_1b8 = 6;
                    /* try { // try from 00f87ac8 to 00f87ad3 has its CatchHandler @ 00f883a8 */
            FUN_00fedcd0(param_6,(long)*piVar32,&local_1c0);
            if (local_1a8 != 0) {
              free(*(void **)(local_1a8 + -8));
            }
            *(undefined8 *)(piVar32 + 0x3a) = uVar74;
            *(undefined8 *)(piVar32 + 0x38) = uVar73;
            *(ulong *)(piVar32 + 0x3c) = CONCAT44(fVar71,fVar64);
            piVar32[0x3e] = (int)fVar68;
            *(undefined8 *)(piVar32 + 0x32) = uVar74;
            *(undefined8 *)(piVar32 + 0x30) = uVar73;
            *(ulong *)(piVar32 + 0x34) = CONCAT44(fVar71,fVar64);
            piVar32[0x36] = (int)fVar68;
          }
        }
        uVar39 = uVar35 + 1;
        uVar35 = uVar39 & 0xffffffff;
      } while (lVar33 != lVar34);
      iVar26 = (int)uVar39;
    }
  }
LAB_00f87b1c:
  uVar35 = param_5[1];
  lVar33 = param_5[2];
  lVar31 = *param_5;
  lVar34 = param_5[3];
  puVar30 = PTR_PTR_019a2cb8;
  if (lVar31 != lVar33) goto LAB_00f87b74;
  iVar27 = (int)uVar35;
  do {
    if (iVar27 == (int)lVar34) {
      return;
    }
LAB_00f87b74:
    do {
      piVar32 = (int *)(*(long *)(lVar31 + 0x28) +
                       (long)*(int *)(lVar31 + 0x30) *
                       (long)*(int *)(*(long *)(lVar31 + 0x10) +
                                     (-(uVar35 >> 0x1f & 1) & 0xfffffffc00000000 |
                                     (uVar35 & 0xffffffff) << 2)));
      if ((ulong)-*(long *)(piVar32 + 0x1e) >> 0x20 != 0x7ffffffc) {
        fVar65 = *(float *)(param_2 + 3);
        fVar56 = -(float)*(undefined8 *)(piVar32 + 8);
        fVar58 = -(float)((ulong)*(undefined8 *)(piVar32 + 8) >> 0x20);
        fVar36 = -(float)piVar32[10];
        fVar54 = (float)piVar32[0xb];
        fVar55 = (float)param_2[2];
        fVar76 = (float)((ulong)param_2[2] >> 0x20);
        fVar53 = (float)*(undefined8 *)(piVar32 + 0xd);
        fVar45 = (float)((ulong)*(undefined8 *)(piVar32 + 0xd) >> 0x20);
        auVar47._0_4_ = fVar56 * fVar56;
        auVar47._4_4_ = fVar58 * fVar58;
        auVar47._8_4_ = fVar36 * fVar36;
        auVar47._12_4_ = fVar54 * fVar54;
        auVar82 = NEON_ext(auVar47,auVar47,8,1);
        fVar37 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar82._0_4_ + auVar82._4_4_);
        fVar46 = (float)piVar32[0xc];
        fVar60 = *(float *)(param_2 + 1);
        fVar61 = *(float *)((long)param_2 + 0xc);
        auVar62._0_4_ = fVar56 / fVar37;
        auVar62._4_4_ = fVar58 / fVar37;
        auVar62._8_4_ = fVar36 / fVar37;
        auVar62._12_4_ = fVar54 / fVar37;
        auVar82 = NEON_ext(auVar62,auVar62,8,1);
        auVar80 = NEON_ext(auVar62,auVar62,4,1);
        fVar54 = (float)((ulong)*param_2 >> 0x20);
        fVar36 = auVar82._0_4_;
        fVar70 = auVar80._0_4_;
        fVar83 = auVar80._4_4_;
        dVar88 = (double)CONCAT44(fVar83 * fVar55,fVar70 * fVar65) -
                 (double)CONCAT44(auVar62._0_4_ * fVar65,fVar36 * fVar76);
        fVar68 = fVar46 * auVar62._4_4_ - fVar53 * auVar62._0_4_;
        fVar58 = (float)*param_2;
        fVar68 = fVar68 + fVar68;
        dVar78 = (double)CONCAT44(fVar45 * auVar62._0_4_,fVar53 * fVar36) -
                 (double)CONCAT44(fVar46 * fVar83,fVar45 * fVar70);
        fVar37 = (fVar58 * auVar62._12_4_ + fVar61 * auVar62._0_4_ + fVar60 * auVar62._4_4_) -
                 fVar54 * auVar62._8_4_;
        fVar64 = auVar62._0_4_ * fVar76 - auVar62._4_4_ * fVar55;
        fVar56 = ((fVar61 * auVar62._12_4_ - fVar58 * auVar62._0_4_) - auVar62._4_4_ * fVar54) -
                 fVar60 * auVar62._8_4_;
        fVar71 = SUB84(dVar88,0);
        fVar71 = fVar71 + fVar71;
        fVar66 = (float)((ulong)dVar88 >> 0x20);
        fVar66 = fVar66 + fVar66;
        fVar64 = fVar64 + fVar64;
        fVar69 = SUB84(dVar78,0);
        fVar69 = fVar69 + fVar69;
        fVar77 = (float)((ulong)dVar78 >> 0x20);
        fVar77 = fVar77 + fVar77;
        dVar88 = (double)CONCAT44(fVar60 * auVar62._12_4_ + fVar83 * fVar61 + fVar54 * auVar62._0_4_
                                  ,fVar54 * auVar62._12_4_ + fVar70 * fVar61 + fVar58 * fVar36) -
                 (double)CONCAT44(fVar58 * auVar62._4_4_,auVar62._0_4_ * fVar60);
        fVar58 = SUB84(dVar88,0);
        fVar54 = (float)((ulong)dVar88 >> 0x20);
        dVar88 = (double)CONCAT44(fVar83 * fVar71,fVar70 * fVar64) -
                 (double)CONCAT44(auVar62._0_4_ * fVar64,fVar36 * fVar66);
        dVar78 = (double)CONCAT44(fVar83 * fVar69,fVar70 * fVar68) -
                 (double)CONCAT44(auVar62._0_4_ * fVar68,fVar36 * fVar77);
        fVar36 = fVar37 * fVar37;
        fVar60 = fVar58 * fVar58;
        fVar61 = (auVar62._0_4_ * fVar77 - auVar62._4_4_ * fVar69) +
                 (fVar68 * auVar62._12_4_ - fVar45) +
                 (auVar62._0_4_ * fVar66 - auVar62._4_4_ * fVar71) +
                 fVar65 + fVar64 * auVar62._12_4_;
        auVar7._4_4_ = fVar60;
        auVar7._0_4_ = fVar36;
        auVar7._8_4_ = fVar54 * fVar54;
        auVar7._12_4_ = fVar56 * fVar56;
        auVar8._4_4_ = fVar60;
        auVar8._0_4_ = fVar36;
        auVar8._8_4_ = fVar54 * fVar54;
        auVar8._12_4_ = fVar56 * fVar56;
        auVar82 = NEON_ext(auVar7,auVar8,8,1);
        fVar71 = -fVar46 + fVar69 * auVar62._12_4_ + SUB84(dVar78,0) +
                 fVar55 + fVar71 * auVar62._12_4_ + SUB84(dVar88,0);
        fVar66 = -fVar53 + fVar77 * auVar62._12_4_ + (float)((ulong)dVar78 >> 0x20) +
                 fVar76 + fVar66 * auVar62._12_4_ + (float)((ulong)dVar88 >> 0x20);
        fVar36 = SQRT(fVar36 + fVar60 + auVar82._0_4_ + auVar82._4_4_);
        auVar67._0_8_ = CONCAT44(fVar58 / fVar36,fVar37 / fVar36);
        auVar67._8_4_ = fVar54 / fVar36;
        auVar67._12_4_ = fVar56 / fVar36;
        fVar37 = -(fVar37 / fVar36);
        fVar36 = -(fVar58 / fVar36);
        fVar56 = -auVar67._8_4_;
        auVar48._0_4_ = fVar37 * fVar37;
        auVar48._4_4_ = fVar36 * fVar36;
        auVar48._8_4_ = fVar56 * fVar56;
        auVar48._12_4_ = auVar67._12_4_ * auVar67._12_4_;
        auVar82 = NEON_ext(auVar48,auVar48,8,1);
        fVar64 = (float)piVar32[0x35];
        fVar58 = (float)piVar32[0x36];
        fVar45 = SQRT(auVar48._0_4_ + auVar48._4_4_ + auVar82._0_4_ + auVar82._4_4_);
        fVar53 = (float)piVar32[0x34];
        fVar37 = fVar37 / fVar45;
        fVar36 = fVar36 / fVar45;
        fVar56 = fVar56 / fVar45;
        fVar45 = auVar67._12_4_ / fVar45;
        fVar76 = fVar58 * fVar36 - fVar64 * fVar56;
        fVar65 = fVar64 * fVar37 - fVar53 * fVar36;
        fVar76 = fVar76 + fVar76;
        fVar60 = fVar53 * fVar56 - fVar58 * fVar37;
        fVar65 = fVar65 + fVar65;
        fVar46 = fVar66 * fVar56 - fVar61 * fVar36;
        fVar54 = fVar61 * fVar37 - fVar71 * fVar56;
        fVar55 = fVar71 * fVar36 - fVar66 * fVar37;
        fVar60 = fVar60 + fVar60;
        fVar46 = fVar46 + fVar46;
        fVar54 = fVar54 + fVar54;
        fVar55 = fVar55 + fVar55;
        cVar2 = *(char *)((long)piVar32 + 0x101);
        fVar53 = (fVar46 * fVar45 - fVar71) + (fVar55 * fVar36 - fVar54 * fVar56) +
                 fVar53 + fVar76 * fVar45 + (fVar65 * fVar36 - fVar60 * fVar56);
        fVar36 = (fVar54 * fVar37 - fVar46 * fVar36) + (fVar55 * fVar45 - fVar61) +
                 (fVar60 * fVar37 - fVar76 * fVar36) + fVar58 + fVar65 * fVar45;
        fVar58 = *(float *)(param_1 + 0x20);
        fVar37 = (fVar46 * fVar56 - fVar55 * fVar37) + (fVar54 * fVar45 - fVar66) +
                 fVar64 + fVar60 * fVar45 + (fVar76 * fVar56 - fVar65 * fVar37);
        bVar25 = false;
        fVar53 = fVar53 + fVar53 * (fVar37 + fVar37 * fVar36 * fVar36);
        if (((param_3 == 0) && (cVar2 == '\0')) && (0.0 < fVar58)) {
          bVar25 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) < fVar53;
        }
        if ((param_3 != 0) || (bVar25)) {
          bVar1 = false;
          bVar23 = (param_3 == 1 && 0.0 < *(float *)(param_1 + 0x30)) && cVar2 == '\0';
          if ((bool)(bVar25 | bVar23)) goto LAB_00f87ec8;
        }
        else {
          bVar23 = false;
          bVar1 = *(int *)(param_1 + 0x10) < piVar32[0x27];
          if (bVar1) {
LAB_00f87ec8:
            local_1c0 = (undefined8 *******)0x0;
            uStack_1b8 = 0;
            pppplStack_1b0 = (long ****)0x0;
            if (bVar25) {
              uVar39 = CONCAT44(*(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) * fVar53,
                                fVar58 * fVar58 * fVar53);
LAB_00f87ef4:
              auVar42._8_8_ = 0;
              auVar42._0_8_ = uVar39;
              uVar38 = (undefined4)uVar39;
              auVar49._4_4_ = uVar38;
              auVar49._0_4_ = uVar38;
              auVar49._8_4_ = uVar38;
              auVar49._12_4_ = uVar38;
              uVar38 = (undefined4)(uVar39 >> 0x20);
              auVar82 = NEON_ext(auVar49,auVar42,8,1);
              uStack_1b8 = auVar82._8_8_;
              local_1c0 = auVar82._0_8_;
              pppplStack_1b0 = (long ****)CONCAT44(uVar38,uVar38);
            }
            else {
              if (bVar23) {
                fVar37 = (float)*(undefined8 *)(param_1 + 0x30);
                fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20);
                uVar39 = CONCAT44(fVar36 * fVar36,fVar37 * fVar37);
                goto LAB_00f87ef4;
              }
              if (bVar1) {
                if ((puVar30[0x10] & 0xe) != 0) {
                  FUN_006e48d0(PTR_PTR_019a2cb8,2,
                               "Submap update has failed Mahalanobis check {} consecutive times. Inflating covariance"
                               ,0x55,(long)piVar32[0x27]);
                  auVar67._8_8_ = auVar67._8_8_;
                }
                uVar72 = NEON_fmov(0x40400000,4);
                fVar36 = (float)piVar32[0x27];
                fVar37 = (float)piVar32[0x29] / fVar36;
                fVar53 = (float)piVar32[0x2a] / fVar36;
                fVar56 = ((float)piVar32[0x28] / fVar36) * ((float)piVar32[0x28] / fVar36);
                fVar45 = ((float)piVar32[0x2b] / fVar36) * ((float)piVar32[0x2b] / fVar36);
                auVar3._4_4_ = fVar37 * fVar37;
                auVar3._0_4_ = fVar56;
                auVar3._8_4_ = fVar53 * fVar53;
                auVar3._12_4_ = fVar45;
                auVar4._4_4_ = fVar37 * fVar37;
                auVar4._0_4_ = fVar56;
                auVar4._8_4_ = fVar53 * fVar53;
                auVar4._12_4_ = fVar45;
                auVar82 = NEON_ext(auVar3,auVar4,8,1);
                uVar57 = *(ulong *)(param_1 + 0x14);
                fVar37 = SQRT(fVar56 + fVar53 * fVar53 + fVar37 * fVar37) / (float)uVar72;
                fVar36 = SQRT(auVar82._4_4_ +
                              ((float)piVar32[0x2d] / fVar36) * ((float)piVar32[0x2d] / fVar36) +
                              ((float)piVar32[0x2c] / fVar36) * ((float)piVar32[0x2c] / fVar36)) /
                         (float)((ulong)uVar72 >> 0x20);
                uVar39 = CONCAT44(fVar36,fVar37);
                uVar39 = uVar39 ^ (uVar39 ^ uVar57) &
                                  CONCAT44(-(uint)((float)(uVar57 >> 0x20) < fVar36),
                                           -(uint)((float)uVar57 < fVar37));
                fVar37 = (float)uVar39;
                fVar36 = (float)(uVar39 >> 0x20);
                auVar43._0_4_ = fVar37 * fVar37;
                auVar43._4_4_ = fVar36 * fVar36;
                auVar43._8_8_ = 0;
                auVar50._4_4_ = auVar43._0_4_;
                auVar50._0_4_ = auVar43._0_4_;
                auVar50._8_4_ = auVar43._0_4_;
                auVar50._12_4_ = auVar43._0_4_;
                auVar82 = NEON_ext(auVar50,auVar43,8,1);
                pppplStack_1b0 = (long ****)CONCAT44(auVar43._4_4_,auVar43._4_4_);
                uStack_1b8 = auVar82._8_8_;
                local_1c0 = auVar82._0_8_;
                piVar32[0x2d] = 0;
                piVar32[0x27] = 0;
                piVar32[0x28] = 0;
                piVar32[0x29] = 0;
                piVar32[0x2a] = 0;
                piVar32[0x2b] = 0;
                piVar32[0x2c] = 0;
              }
            }
            *(long *)(piVar32 + 0x32) = auVar67._8_8_;
            *(long *)(piVar32 + 0x30) = auVar67._0_8_;
            *(ulong *)(piVar32 + 0x34) = CONCAT44(fVar66,fVar71);
            piVar32[0x36] = (int)fVar61;
            if (cVar2 != '\0') {
              *(long *)(piVar32 + 0x3a) = auVar67._8_8_;
              *(long *)(piVar32 + 0x38) = auVar67._0_8_;
              *(ulong *)(piVar32 + 0x3c) = CONCAT44(fVar66,fVar71);
              piVar32[0x3e] = (int)fVar61;
            }
            local_110 = (long *******)&local_1c0;
            lStack_f8 = 0;
            uStack_f0 = 0;
            uStack_108 = 6;
                    /* try { // try from 00f87f3c to 00f87f47 has its CatchHandler @ 00f883b0 */
            FUN_00fedcd0(param_6,(long)*piVar32,&local_110);
            puVar30 = PTR_PTR_019a2cb8;
            if (lStack_f8 != 0) {
              free(*(void **)(lStack_f8 + -8));
              puVar30 = PTR_PTR_019a2cb8;
            }
          }
        }
      }
      uVar39 = uVar35 + 1;
      uVar35 = uVar39 & 0xffffffff;
    } while (lVar31 != lVar33);
    iVar27 = (int)uVar39;
  } while( true );
}


// ==== 00f883e0  FUN_00f883e0  size=1312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f883e0(int *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  undefined4 *local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  undefined1 local_1dc;
  long local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined1 auStack_1c0 [144];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  float local_118;
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [8];
  int local_e8;
  void *local_d0;
  undefined1 local_ac;
  undefined1 local_ab;
  
  puVar5 = PTR_PTR_019a2cb8;
  local_120 = 0;
  local_118 = 0.0;
  uStack_128 = _UNK_00415c78;
  local_130 = _DAT_00415c70;
  if ((*param_1 == 0x7ffffffe) && (param_1[1] == 0x7fffffff)) {
    uStack_128 = *(undefined8 *)(param_1 + 6);
    local_130 = *(undefined8 *)(param_1 + 4);
    local_120 = *(undefined8 *)(param_1 + 8);
    local_118 = (float)param_1[10];
  }
  else {
    uVar8 = *(undefined8 *)param_1;
    lVar1 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    if (*(int *)(lVar1 + 0x20) != 0) {
      uVar9 = 0;
      do {
        lVar11 = *(long *)(lVar1 + 0x28) +
                 (long)*(int *)(*(long *)(lVar1 + 0x10) +
                               (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) *
                 (long)*(int *)(lVar1 + 0x30);
        if (-*(long *)(lVar11 + 0x78) == CONCAT44((int)uVar8,(int)((ulong)uVar8 >> 0x20)))
        goto LAB_00f884d8;
        uVar12 = uVar9 + 1;
        uVar9 = uVar12 & 0xffffffff;
      } while (*(int *)(lVar1 + 0x20) != (int)uVar12);
    }
    lVar11 = 0;
LAB_00f884d8:
    if ((lVar11 == 0) && ((*(uint *)(PTR_PTR_019a2cb8 + 0x10) & 0xf) != 0)) {
      FUN_00ce7d5c(PTR_PTR_019a2cb8,1,
                   "No state found in filter for relativeSubmapTransform.toSubmapId: {}, from: {}",
                   0x4d,uVar8,*(undefined8 *)(param_1 + 2));
    }
    fVar15 = *(float *)(lVar11 + 0x2c);
    fVar14 = *(float *)(lVar11 + 0x20);
    fVar16 = (float)*(undefined8 *)(lVar11 + 0x24);
    fVar18 = (float)((ulong)*(undefined8 *)(lVar11 + 0x24) >> 0x20);
    fVar21 = (float)param_1[6];
    fVar23 = (float)param_1[7];
    fVar17 = (float)*(undefined8 *)(param_1 + 4);
    fVar19 = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
    fVar25 = (float)param_1[10];
    dVar30 = (double)CONCAT44(fVar19 * fVar15 + fVar16 * fVar23 + fVar18 * fVar17,
                              fVar17 * fVar15 + fVar14 * fVar23 + fVar16 * fVar21) -
             (double)CONCAT44(fVar14 * fVar21,fVar19 * fVar18);
    fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
    fVar26 = (float)*(undefined8 *)(param_1 + 8);
    fVar24 = fVar14 * fVar27 - fVar16 * fVar26;
    dVar32 = (double)CONCAT44(fVar18 * fVar26,fVar16 * fVar25) -
             (double)CONCAT44(fVar14 * fVar25,fVar18 * fVar27);
    fVar20 = (fVar15 * fVar21 + fVar23 * fVar18 + fVar14 * fVar19) - fVar17 * fVar16;
    fVar28 = ((fVar15 * fVar23 - fVar14 * fVar17) - fVar16 * fVar19) - fVar21 * fVar18;
    fVar24 = fVar24 + fVar24;
    fVar21 = SUB84(dVar32,0);
    fVar21 = fVar21 + fVar21;
    fVar23 = (float)((ulong)dVar32 >> 0x20);
    fVar23 = fVar23 + fVar23;
    fVar29 = SUB84(dVar30,0);
    fVar17 = fVar29 * fVar29;
    fVar31 = (float)((ulong)dVar30 >> 0x20);
    fVar19 = fVar31 * fVar31;
    auVar22._4_4_ = fVar19;
    auVar22._0_4_ = fVar17;
    auVar22._8_4_ = fVar20 * fVar20;
    auVar22._12_4_ = fVar28 * fVar28;
    auVar4._4_4_ = fVar19;
    auVar4._0_4_ = fVar17;
    auVar4._8_4_ = fVar20 * fVar20;
    auVar4._12_4_ = fVar28 * fVar28;
    auVar22 = NEON_ext(auVar22,auVar4,8,1);
    local_118 = *(float *)(lVar11 + 0x38) +
                (fVar14 * fVar23 - fVar16 * fVar21) + fVar15 + fVar24 * fVar25;
    dVar30 = (double)CONCAT44(fVar18 * fVar21,fVar16 * fVar24) -
             (double)CONCAT44(fVar14 * fVar24,fVar18 * fVar23);
    fVar14 = SQRT(fVar17 + fVar19 + auVar22._0_4_ + auVar22._4_4_);
    local_130 = CONCAT44(fVar31 / fVar14,fVar29 / fVar14);
    uStack_128 = CONCAT44(fVar28 / fVar14,fVar20 / fVar14);
    local_120 = CONCAT44((float)((ulong)*(undefined8 *)(lVar11 + 0x30) >> 0x20) +
                         fVar27 + fVar23 * fVar15 + (float)((ulong)dVar30 >> 0x20),
                         (float)*(undefined8 *)(lVar11 + 0x30) +
                         fVar26 + fVar21 * fVar15 + SUB84(dVar30,0));
  }
  lVar1 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  puVar7 = (undefined4 *)
           FUN_00f7c680(param_2,&local_130,param_1 + 2,
                        *(long *)(lVar1 + 0x28) +
                        (long)*(int *)(lVar1 + 0x30) *
                        (long)*(int *)(*(long *)(lVar1 + 0x10) + (long)*(int *)(lVar1 + 0x20) * 4 +
                                      -4) + 0x10);
  uVar3 = *puVar7;
  iVar6 = FUN_00f39918(param_1 + 0xc,auStack_f0,&local_1f0,auStack_108,auStack_1c0);
  if ((iVar6 != 6) && ((*(uint *)(puVar5 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                       "Rank deficient covariance provided to initializeSubmapFromRelativeTrans",
                       0x47);
  }
  FUN_00f6962c(auStack_f0,param_3,6,uVar3,0);
  uVar12 = (ulong)local_e8;
  uVar9 = uVar12;
  if ((((ulong)local_d0 & 3) == 0) &&
     (uVar9 = (ulong)-((uint)local_d0 >> 2) & 3, (long)uVar12 <= (long)uVar9)) {
    uVar9 = uVar12;
  }
  uVar13 = uVar12 - uVar9;
  uVar2 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar2 = uVar13;
  }
  if (0 < (long)uVar9) {
    memset(local_d0,0,uVar9 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar9;
  if (3 < (long)uVar13) {
    lVar11 = lVar1;
    if ((long)uVar13 < 8) {
      lVar11 = uVar9 + 4;
    }
    memset((void *)((long)local_d0 + uVar9 * 4),0,(lVar11 + ~uVar9) * 4 + 0x10 & 0xfffffffffffffff0)
    ;
  }
  if (lVar1 < (long)uVar12) {
    memset((void *)((long)local_d0 + lVar1 * 4),0,((long)uVar13 % 4) * 4);
  }
  lVar11 = (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_019a2958 * 4);
  lVar1 = *param_2 + lVar11 * 0x40;
  iVar6 = *(int *)(lVar1 + 0x20);
  if (iVar6 != 0) {
    uVar9 = 0;
    do {
      lVar10 = *(long *)(lVar1 + 0x28) +
               (long)*(int *)(*(long *)(lVar1 + 0x10) +
                             (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) *
               (long)*(int *)(lVar1 + 0x30);
      if (-*(long *)(lVar10 + 0x78) == CONCAT44(param_1[2],param_1[3])) goto LAB_00f887e0;
      uVar12 = uVar9 + 1;
      uVar9 = uVar12 & 0xffffffff;
    } while (iVar6 != (int)uVar12);
  }
  lVar10 = 0;
LAB_00f887e0:
  if ((*param_1 == 0x7ffffffe) && (param_1[1] == 0x7fffffff)) {
    local_1f0 = (undefined4 *)(lVar10 + 0x40);
    uStack_1e8 = 0;
    local_1dc = 0;
                    /* try { // try from 00f88810 to 00f8881f has its CatchHandler @ 00f88900 */
    local_1e0 = uVar3;
    FUN_00f8891c(auStack_f0,&local_1f0,auStack_1c0);
  }
  else {
    if (iVar6 != 0) {
      lVar1 = *param_2 + lVar11 * 0x40;
      uVar9 = 0;
      do {
        puVar7 = (undefined4 *)
                 (*(long *)(lVar1 + 0x28) +
                 (long)*(int *)(*(long *)(lVar1 + 0x10) +
                               (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) *
                 (long)*(int *)(lVar1 + 0x30));
        if (-*(long *)(puVar7 + 0x1e) == CONCAT44(*param_1,param_1[1])) goto LAB_00f88880;
        uVar12 = uVar9 + 1;
        uVar9 = uVar12 & 0xffffffff;
      } while (iVar6 != (int)uVar12);
    }
    puVar7 = (undefined4 *)0x0;
LAB_00f88880:
    local_1f0 = puVar7 + 0x10;
    local_1d0 = 0;
    uStack_1e8 = 0;
    local_1e0 = *puVar7;
    local_1d8 = lVar10 + 0x40;
    local_1dc = 1;
    local_1c4 = 0;
                    /* try { // try from 00f888ac to 00f888bb has its CatchHandler @ 00f88904 */
    local_1c8 = uVar3;
    FUN_00f37e68(auStack_f0,&local_1f0,auStack_1c0);
  }
                    /* try { // try from 00f888c0 to 00f888cf has its CatchHandler @ 00f88908 */
  FUN_00fe9870(param_3,auStack_f0,uVar3,local_ab);
  local_ac = 1;
  FUN_00f3714c(auStack_f0);
  return;
}


// ==== 00f8891c  FUN_00f8891c  size=2080

void FUN_00f8891c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  float *pfVar4;
  char *pcVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  float *local_150;
  long local_148;
  float *local_138;
  undefined8 uStack_130;
  long local_128;
  long lStack_120;
  undefined8 local_110;
  long lStack_108;
  long local_100;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined8 local_e4;
  float local_dc;
  undefined4 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [8];
  undefined8 *local_90 [2];
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  float *pfStack_60;
  undefined4 *local_58;
  
  uVar11 = param_3[1];
  uVar9 = *param_3;
  uVar22 = param_3[3];
  uVar21 = param_3[2];
  uVar14 = param_3[7];
  uVar13 = param_3[6];
  local_198 = param_3[9];
  uVar10 = param_3[8];
  uVar18 = param_3[5];
  uVar17 = param_3[4];
  uStack_168 = param_3[0xf];
  local_170 = param_3[0xe];
  local_158 = param_3[0x11];
  local_160 = param_3[0x10];
  uStack_188 = param_3[0xb];
  local_190 = param_3[10];
  local_178 = param_3[0xd];
  local_180 = param_3[0xc];
  pcVar5 = (char *)*param_2;
  lVar2 = 0;
  if (pcVar5[1] != '\0') {
    lVar2 = 3;
  }
  local_128 = 0;
  if (*pcVar5 != '\0') {
    local_128 = 3;
  }
  local_128 = local_128 + lVar2;
  if (local_128 == 0) {
    iVar6 = *(int *)((long)param_1 + 0x14);
    if (iVar6 < 0) goto LAB_00f88a1c;
  }
  else {
    iVar6 = *(int *)(param_2 + 2);
    if (iVar6 < 0) {
LAB_00f88a1c:
      iVar6 = *(int *)((long)param_1 + 0xc);
      goto LAB_00f88a20;
    }
    iVar3 = *(int *)param_1[6];
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)param_1[6] = iVar1;
    iVar3 = *(int *)(param_1[6] + 4);
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)(param_1[6] + 4) = iVar1;
    iVar3 = *(int *)(param_1[6] + 8);
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)(param_1[6] + 8) = iVar1;
    iVar3 = *(int *)(param_1[6] + 0xc);
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)(param_1[6] + 0xc) = iVar1;
    iVar3 = *(int *)(param_1[6] + 0x10);
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)(param_1[6] + 0x10) = iVar1;
    iVar3 = *(int *)(param_1[6] + 0x14);
    iVar1 = iVar6;
    if (iVar3 <= iVar6) {
      iVar1 = iVar3;
    }
    *(int *)(param_1[6] + 0x14) = iVar1;
  }
  iVar6 = iVar6 - *(int *)((long)param_1 + 0x14);
LAB_00f88a20:
  lStack_120 = (long)(int)param_1[2];
  local_138 = (float *)(*param_1 + (long)iVar6 * 4);
  local_1b0._0_4_ = (float)uVar13;
  local_1b0._4_4_ = (float)((ulong)uVar13 >> 0x20);
  local_1c8._0_4_ = (float)uVar22;
  local_1c8._4_4_ = (float)((ulong)uVar22 >> 0x20);
  local_1e0._0_4_ = (float)uVar9;
  local_1e0._4_4_ = (float)((ulong)uVar9 >> 0x20);
  uStack_1a8._0_4_ = (float)uVar14;
  uStack_1a8._4_4_ = (float)((ulong)uVar14 >> 0x20);
  local_1c0._0_4_ = (float)uVar17;
  local_1c0._4_4_ = (float)((ulong)uVar17 >> 0x20);
  uStack_1d8._0_4_ = (float)uVar11;
  uStack_1d8._4_4_ = (float)((ulong)uVar11 >> 0x20);
  local_1a0._0_4_ = (float)uVar10;
  local_1a0._4_4_ = (float)((ulong)uVar10 >> 0x20);
  uStack_1b8._0_4_ = (float)uVar18;
  uStack_1b8._4_4_ = (float)((ulong)uVar18 >> 0x20);
  local_1d0._0_4_ = (float)uVar21;
  local_1d0._4_4_ = (float)((ulong)uVar21 >> 0x20);
  if (*(char *)((long)param_2 + 0x14) == '\0') {
    if (*pcVar5 != '\0') {
      pfVar7 = local_138 + lStack_120;
      *local_138 = (float)local_1e0;
      local_138[1] = (float)local_1c8;
      local_138[2] = (float)local_1b0;
      *pfVar7 = local_1e0._4_4_;
      pfVar7[1] = local_1c8._4_4_;
      pfVar7[2] = local_1b0._4_4_;
      local_138[lStack_120 * 2] = (float)uStack_1d8;
      *(float *)((long)local_138 + (lStack_120 << 3 | 4U)) = (float)local_1c0;
      (local_138 + lStack_120 * 2)[2] = (float)uStack_1a8;
      pfVar7 = local_138 + lStack_120 * 3;
      *pfVar7 = uStack_1d8._4_4_;
      pfVar7[1] = local_1c0._4_4_;
      pfVar7[2] = uStack_1a8._4_4_;
      local_138[lStack_120 * 4] = (float)local_1d0;
      *(float *)((long)local_138 + (lStack_120 << 4 | 4U)) = (float)uStack_1b8;
      *(float *)((long)local_138 + (lStack_120 << 4 | 8U)) = (float)local_1a0;
      pfVar7 = local_138 + lStack_120 * 5;
      *pfVar7 = local_1d0._4_4_;
      pfVar7[1] = uStack_1b8._4_4_;
      pfVar7[2] = local_1a0._4_4_;
    }
    if (pcVar5[1] != '\0') {
      pfVar4 = local_138 + local_128 + -3;
      *pfVar4 = (float)local_198;
      pfVar7 = pfVar4 + lStack_120;
      local_138[local_128 + -2] = (float)local_180;
      local_138[local_128 + -1] = (float)uStack_168;
      local_198._4_4_ = (float)((ulong)local_198 >> 0x20);
      *pfVar7 = local_198._4_4_;
      local_180._4_4_ = (float)((ulong)local_180 >> 0x20);
      pfVar7[1] = local_180._4_4_;
      uStack_168._4_4_ = (float)((ulong)uStack_168 >> 0x20);
      pfVar7[2] = uStack_168._4_4_;
      pfVar4[lStack_120 * 2] = (float)local_190;
      *(undefined4 *)((long)pfVar4 + (lStack_120 << 3 | 4U)) = (undefined4)local_178;
      (pfVar4 + lStack_120 * 2)[2] = (float)local_160;
      local_190._4_4_ = (float)((ulong)local_190 >> 0x20);
      pfVar7 = pfVar4 + lStack_120 * 3;
      *pfVar7 = local_190._4_4_;
      local_178._4_4_ = (float)((ulong)local_178 >> 0x20);
      pfVar7[1] = local_178._4_4_;
      local_160._4_4_ = (float)((ulong)local_160 >> 0x20);
      pfVar7[2] = local_160._4_4_;
      pfVar4[lStack_120 * 4] = (float)uStack_188;
      *(undefined4 *)((long)pfVar4 + (lStack_120 << 4 | 4U)) = (undefined4)local_170;
      *(undefined4 *)((long)pfVar4 + (lStack_120 << 4 | 8U)) = (undefined4)local_158;
      uStack_188._4_4_ = (float)((ulong)uStack_188 >> 0x20);
      pfVar4 = pfVar4 + lStack_120 * 5;
      *pfVar4 = uStack_188._4_4_;
      local_170._4_4_ = (float)((ulong)local_170 >> 0x20);
      pfVar4[1] = local_170._4_4_;
      local_158._4_4_ = (float)((ulong)local_158 >> 0x20);
      pfVar4[2] = local_158._4_4_;
    }
  }
  else {
    if (*pcVar5 != '\0') {
      fVar8 = *(float *)(pcVar5 + 0x10);
      fVar12 = *(float *)(pcVar5 + 0x14);
      fVar15 = *(float *)(pcVar5 + 0x18);
      fVar19 = *(float *)(pcVar5 + 0x1c);
      fVar25 = fVar12 + fVar12;
      fVar27 = fVar15 + fVar15;
      fVar28 = (fVar8 + fVar8) * fVar19;
      fVar29 = fVar8 * (fVar8 + fVar8);
      fVar23 = fVar8 * fVar25 - fVar27 * fVar19;
      fVar16 = fVar8 * fVar25 + fVar27 * fVar19;
      fVar24 = fVar8 * fVar27 + fVar25 * fVar19;
      fVar26 = 1.0 - (fVar12 * fVar25 + fVar15 * fVar27);
      *local_138 = (fVar24 * -(float)local_1b0 - fVar23 * (float)local_1c8) -
                   (float)local_1e0 * fVar26;
      fVar20 = fVar12 * fVar27 - fVar28;
      fVar28 = fVar12 * fVar27 + fVar28;
      fVar15 = 1.0 - (fVar29 + fVar15 * fVar27);
      local_138[1] = (fVar20 * -(float)local_1b0 - fVar15 * (float)local_1c8) -
                     (float)local_1e0 * fVar16;
      fVar12 = 1.0 - (fVar29 + fVar12 * fVar25);
      fVar8 = fVar8 * fVar27 - fVar25 * fVar19;
      local_138[2] = (fVar12 * -(float)local_1b0 - fVar28 * (float)local_1c8) -
                     (float)local_1e0 * fVar8;
      pfVar7 = local_138 + lStack_120;
      *pfVar7 = (fVar24 * -local_1b0._4_4_ - fVar23 * local_1c8._4_4_) - local_1e0._4_4_ * fVar26;
      pfVar7[1] = (fVar20 * -local_1b0._4_4_ - fVar15 * local_1c8._4_4_) - local_1e0._4_4_ * fVar16;
      pfVar7[2] = (fVar12 * -local_1b0._4_4_ - fVar28 * local_1c8._4_4_) - local_1e0._4_4_ * fVar8;
      local_138[lStack_120 * 2] =
           (fVar24 * -(float)uStack_1a8 - fVar23 * (float)local_1c0) - (float)uStack_1d8 * fVar26;
      *(float *)((long)local_138 + (lStack_120 << 3 | 4U)) =
           (fVar20 * -(float)uStack_1a8 - fVar15 * (float)local_1c0) - (float)uStack_1d8 * fVar16;
      (local_138 + lStack_120 * 2)[2] =
           (fVar12 * -(float)uStack_1a8 - fVar28 * (float)local_1c0) - (float)uStack_1d8 * fVar8;
      pfVar7 = local_138 + lStack_120 * 3;
      *pfVar7 = (fVar24 * -uStack_1a8._4_4_ - fVar23 * local_1c0._4_4_) - uStack_1d8._4_4_ * fVar26;
      pfVar7[1] = (fVar20 * -uStack_1a8._4_4_ - fVar15 * local_1c0._4_4_) -
                  uStack_1d8._4_4_ * fVar16;
      pfVar7[2] = (fVar12 * -uStack_1a8._4_4_ - fVar28 * local_1c0._4_4_) - uStack_1d8._4_4_ * fVar8
      ;
      local_138[lStack_120 * 4] =
           (fVar24 * -(float)local_1a0 - fVar23 * (float)uStack_1b8) - (float)local_1d0 * fVar26;
      *(float *)((long)local_138 + (lStack_120 << 4 | 4U)) =
           (fVar20 * -(float)local_1a0 - fVar15 * (float)uStack_1b8) - (float)local_1d0 * fVar16;
      *(float *)((long)local_138 + (lStack_120 << 4 | 8U)) =
           (fVar12 * -(float)local_1a0 - fVar28 * (float)uStack_1b8) - (float)local_1d0 * fVar8;
      pfVar7 = local_138 + lStack_120 * 5;
      *pfVar7 = (fVar24 * -local_1a0._4_4_ - fVar23 * uStack_1b8._4_4_) - local_1d0._4_4_ * fVar26;
      pfVar7[1] = (fVar20 * -local_1a0._4_4_ - fVar15 * uStack_1b8._4_4_) - local_1d0._4_4_ * fVar16
      ;
      pfVar7[2] = (fVar12 * -local_1a0._4_4_ - fVar28 * uStack_1b8._4_4_) - local_1d0._4_4_ * fVar8;
    }
    if (pcVar5[1] != '\0') {
      local_a8 = 0;
      uStack_a0 = 0;
      fVar8 = *(float *)(pcVar5 + 0x10);
      fVar12 = *(float *)(pcVar5 + 0x14);
      fVar28 = *(float *)(pcVar5 + 0x18);
      fVar15 = *(float *)(pcVar5 + 0x1c);
      fVar19 = fVar12 + fVar12;
      fVar20 = fVar28 + fVar28;
      fVar26 = (fVar8 + fVar8) * fVar15;
      fVar16 = fVar8 * (fVar8 + fVar8);
      fVar23 = fVar8 * fVar20 + fVar19 * fVar15;
      fVar25 = fVar8 * fVar20 - fVar19 * fVar15;
      fVar29 = fVar8 * fVar19 - fVar20 * fVar15;
      fVar15 = fVar8 * fVar19 + fVar20 * fVar15;
      fVar24 = fVar12 * fVar20 - fVar26;
      fVar26 = fVar12 * fVar20 + fVar26;
      fVar27 = 1.0 - (fVar12 * fVar19 + fVar28 * fVar20);
      fVar28 = 1.0 - (fVar16 + fVar28 * fVar20);
      fVar8 = 1.0 - (fVar16 + fVar12 * fVar19);
      local_ec = *(float *)(pcVar5 + 0x28);
      local_58 = &local_f8;
      lStack_108 = local_128 + -3;
      local_90[0] = &local_1e0;
      pfStack_60 = &local_d0;
      local_110 = 0;
      local_150 = local_138 + lStack_108;
      uStack_70 = 0;
      local_78 = 0;
      local_dc = (float)*(undefined8 *)(pcVar5 + 0x20);
      local_f0 = (float)((ulong)*(undefined8 *)(pcVar5 + 0x20) >> 0x20);
      local_e4 = CONCAT44(-local_f0,-local_dc);
      local_f4 = -local_ec;
      local_f8 = 0;
      local_e8 = 0;
      local_148 = 6;
      uStack_130 = 6;
      local_68 = 6;
      local_d8 = 0;
      local_1e0 = uVar9;
      uStack_1d8 = uVar11;
      local_1d0 = uVar21;
      local_1c8 = uVar22;
      local_1c0 = uVar17;
      uStack_1b8 = uVar18;
      local_1b0 = uVar13;
      uStack_1a8 = uVar14;
      local_1a0 = uVar10;
      local_100 = lStack_120;
      local_d0 = fVar27;
      local_cc = fVar15;
      local_c8 = fVar25;
      local_c4 = fVar29;
      local_c0 = fVar28;
      local_bc = fVar26;
      local_b8 = fVar23;
      local_b4 = fVar24;
      local_b0 = fVar8;
      local_80 = local_90[0];
      FUN_00f39508(&local_150,local_90,auStack_98);
      if (0 < local_148) {
        if (local_100 == 1) {
          fVar12 = local_150[1];
          local_150 = local_150 + 2;
          pfVar7 = (float *)&uStack_168;
          do {
            local_150[-2] =
                 local_150[-2] - (fVar27 + pfVar7[-0xc] * (fVar29 + pfVar7[-6] * fVar23 * *pfVar7));
            local_148 = local_148 + -1;
            local_150[-1] =
                 fVar12 - (fVar15 + pfVar7[-0xc] * (fVar28 + pfVar7[-6] * fVar24 * *pfVar7));
            fVar12 = *local_150 - (fVar25 + pfVar7[-0xc] * (fVar26 + pfVar7[-6] * fVar8 * *pfVar7));
            *local_150 = fVar12;
            local_150 = local_150 + 1;
            pfVar7 = pfVar7 + 1;
          } while (local_148 != 0);
        }
        else {
          local_150 = local_150 + 2;
          pfVar7 = (float *)&uStack_168;
          do {
            local_148 = local_148 + -1;
            local_150[-2] =
                 local_150[-2] - (fVar27 + pfVar7[-0xc] * (fVar29 + pfVar7[-6] * fVar23 * *pfVar7));
            local_150[-1] =
                 local_150[-1] - (fVar15 + pfVar7[-0xc] * (fVar28 + pfVar7[-6] * fVar24 * *pfVar7));
            *local_150 = *local_150 -
                         (fVar25 + pfVar7[-0xc] * (fVar26 + pfVar7[-6] * fVar8 * *pfVar7));
            local_150 = local_150 + local_100;
            pfVar7 = pfVar7 + 1;
          } while (local_148 != 0);
        }
      }
    }
  }
  return;
}


