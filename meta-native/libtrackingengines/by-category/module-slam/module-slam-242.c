// module-slam part 242 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016dce10  FUN_016dce10  [none]
//   016dd240  FUN_016dd240  [none]
//   016dd3b4  FUN_016dd3b4  [none]
//   016dd554  FUN_016dd554  [none]
//   016dd798  FUN_016dd798  [none]
//   016dd7a4  FUN_016dd7a4  [none]
//   016dd870  FUN_016dd870  [none]
//   016dd92c  FUN_016dd92c  [none]
//   016dda18  FUN_016dda18  [none]
//   016ddb74  FUN_016ddb74  [none]
//   016ddcf8  FUN_016ddcf8  [none]
//   016ddd38  FUN_016ddd38  [none]
//   016dddd4  FUN_016dddd4  [none]
//   016dde84  FUN_016dde84  [none]
//   016dde8c  FUN_016dde8c  [none]
//   016dde98  FUN_016dde98  [none]
//   016ddfe4  FUN_016ddfe4  [none]
//   016de068  FUN_016de068  [none]
//   016de0fc  FUN_016de0fc  [none]
//   016de198  FUN_016de198  [none]
//   016de268  FUN_016de268  [none]
//   016de32c  FUN_016de32c  [none]
//   016de374  FUN_016de374  [none]
//   016de3b4  FUN_016de3b4  [none]
//   016de478  FUN_016de478  [none]
//   016de504  FUN_016de504  [none]
//   016de510  FUN_016de510  [none]
//   016de56c  FUN_016de56c  [none]
//   016de7e8  FUN_016de7e8  [none]
//   016de968  FUN_016de968  [none]
//   016dea8c  FUN_016dea8c  [none]
//   016deb68  FUN_016deb68  [none]
//   016debec  FUN_016debec  [none]
//   016e9fec  FUN_016e9fec  [none]
//   016ea1e8  FUN_016ea1e8  [none]
//   016ea34c  FUN_016ea34c  [none]
//   016ebb1c  FUN_016ebb1c  [none]
//   016ec244  FUN_016ec244  [none]
//   016ec254  FUN_016ec254  [none]
//   016ec2ac  FUN_016ec2ac  [none]
//   016ec398  FUN_016ec398  [none]
//   016ec484  FUN_016ec484  [none]
//   016ec6a0  FUN_016ec6a0  [none]
//   016ec760  FUN_016ec760  [none]
//   016ec818  FUN_016ec818  [none]
//   016eccd0  FUN_016eccd0  [none]
//   016ecf54  FUN_016ecf54  [none]
//   016ecfc4  FUN_016ecfc4  [none]
//   016ed2ac  FUN_016ed2ac  [none]
//   016edaf8  FUN_016edaf8  [none]

// ==== 016dce10  FUN_016dce10  size=904

void FUN_016dce10(long *param_1,long param_2,uint param_3,undefined1 param_4,uint param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  uint uVar15;
  short sVar16;
  long lVar17;
  uint uVar18;
  long *plVar19;
  float fVar20;
  long local_80;
  long lStack_78;
  long local_70;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(uint *)(param_1 + 2) = param_5;
  *(int *)((long)param_1 + 0x14) = param_6;
  *(undefined1 *)(param_1 + 3) = param_4;
                    /* try { // try from 016dce58 to 016dce7f has its CatchHandler @ 016dd19c */
  uVar12 = FUN_007f0050(param_2 + 8);
  plVar13 = (long *)FUN_016f173c(uVar12,(long)(int)param_5 * 0x18 + 0x28,8,&local_80,0);
  *plVar13 = param_2;
  plVar13[1] = (long)(int)param_5;
  plVar13[4] = local_70;
  plVar13[3] = lStack_78;
  plVar13[2] = local_80;
  lVar17 = *param_1;
  *param_1 = (long)(plVar13 + 5);
  if (lVar17 != 0) {
    local_70 = *(long *)(lVar17 + -8);
    lStack_78 = *(long *)(lVar17 + -0x10);
    local_80 = *(long *)(lVar17 + -0x18);
    lVar17 = *(long *)(lVar17 + -0x28);
    plVar13 = &local_80;
    do {
      plVar19 = (long *)plVar13[2];
                    /* try { // try from 016dcec4 to 016dced3 has its CatchHandler @ 016dd23c */
      uVar12 = FUN_007f0050(lVar17 + 8);
      FUN_016f194c(uVar12,plVar13);
      plVar13 = plVar19;
    } while (plVar19 != (long *)0x0);
  }
  if ((int)param_5 < 1) {
    uVar18 = 0;
  }
  else {
    plVar19 = (long *)*param_1;
    fVar20 = (float)param_7;
    iVar6 = (int)((param_3 + ((param_3 & 0x8000) >> 0xf)) * 0x10000) >> 0x11;
    *(int *)((long)plVar19 + 0x14) = 0;
    *(int *)plVar19 = (int)fVar20;
    local_80 = CONCAT44(local_80._4_4_,iVar6);
    plVar13 = &local_80;
    if ((int)fVar20 <= iVar6) {
      plVar13 = plVar19;
    }
    uVar2 = (int)param_3 >> 0x10;
    lVar17 = *plVar13;
    iVar6 = (int)((uVar2 + (uVar2 >> 0xf & 1)) * 0x10000) >> 0x11;
    *(int *)plVar19 = (int)lVar17;
    local_80 = CONCAT44(local_80._4_4_,iVar6);
    plVar13 = &local_80;
    if ((int)lVar17 <= iVar6) {
      plVar13 = plVar19;
    }
    lVar17 = *plVar13;
    *(int *)plVar19 = (int)lVar17;
    plVar13 = (long *)&UNK_004ca6a4;
    if (0x13 < (int)lVar17) {
      plVar13 = plVar19;
    }
    iVar3 = (int)*plVar13;
    iVar9 = (int)(short)param_3;
    iVar6 = param_8 * 2 + 2;
    if (0x3b < iVar3) {
      iVar3 = 0x3c;
    }
    uVar18 = 0;
    if (iVar3 != 0) {
      uVar18 = (iVar9 - iVar6) / iVar3;
    }
    uVar15 = 0;
    if (iVar3 != 0) {
      uVar15 = (int)(uVar2 - iVar6) / iVar3;
    }
    uVar18 = uVar18 & ((int)uVar18 >> 0x1f ^ 0xffffffffU);
    uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
    iVar4 = iVar9 - uVar18 * iVar3;
    iVar5 = uVar2 - uVar15 * iVar3;
    *(int *)plVar19 = iVar3;
    *(uint *)((long)plVar19 + 4) = uVar18;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    uVar18 = uVar15 * uVar18;
    *(uint *)(plVar19 + 1) = uVar15;
    *(int *)((long)plVar19 + 0xc) = iVar4 >> 1;
    *(int *)(plVar19 + 2) = iVar5 >> 1;
    if (param_5 != 1) {
      lVar17 = 0;
      uVar14 = 1;
      do {
        iVar3 = 1 << (ulong)((uint)uVar14 & 0x1f);
        if (param_6 == 0) {
          uVar15 = 0;
          if (iVar3 != 0) {
            uVar15 = iVar9 / iVar3;
          }
          sVar16 = 0;
          if (iVar3 != 0) {
            sVar16 = (short)((int)uVar2 / iVar3);
          }
        }
        else {
          iVar4 = 0;
          if (iVar3 != 0) {
            iVar4 = (iVar9 + 1) / iVar3;
          }
          sVar16 = 0;
          if (iVar3 != 0) {
            sVar16 = (short)((int)(uVar2 + 1) / iVar3);
          }
          uVar15 = iVar4 + 0xffff;
          sVar16 = sVar16 + -1;
        }
        fVar20 = fVar20 * 0.8;
        iVar3 = (int)((uVar15 + ((uVar15 & 0x8000) >> 0xf)) * 0x10000) >> 0x11;
        lVar1 = *param_1 + lVar17;
        plVar19 = (long *)(lVar1 + 0x18);
        *(int *)plVar19 = (int)fVar20;
        *(uint *)(lVar1 + 0x2c) = uVar18;
        local_80 = CONCAT44(local_80._4_4_,iVar3);
        plVar13 = &local_80;
        if ((int)fVar20 <= iVar3) {
          plVar13 = plVar19;
        }
        uVar10 = (uint)sVar16;
        lVar11 = *plVar13;
        iVar3 = (int)((uVar10 + (uVar10 >> 0xf & 1)) * 0x10000) >> 0x11;
        *(int *)plVar19 = (int)lVar11;
        local_80 = CONCAT44(local_80._4_4_,iVar3);
        plVar13 = &local_80;
        if ((int)lVar11 <= iVar3) {
          plVar13 = plVar19;
        }
        lVar11 = *plVar13;
        *(int *)plVar19 = (int)lVar11;
        plVar13 = (long *)&UNK_004ca6a4;
        if (0x13 < (int)lVar11) {
          plVar13 = plVar19;
        }
        iVar3 = (int)*plVar13;
        uVar14 = uVar14 + 1;
        lVar17 = lVar17 + 0x18;
        if (0x3b < iVar3) {
          iVar3 = 0x3c;
        }
        uVar7 = 0;
        if (iVar3 != 0) {
          uVar7 = ((short)uVar15 - iVar6) / iVar3;
        }
        uVar8 = 0;
        if (iVar3 != 0) {
          uVar8 = (int)(uVar10 - iVar6) / iVar3;
        }
        uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
        uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
        iVar4 = (int)(short)uVar15 - uVar7 * iVar3;
        iVar5 = uVar10 - uVar8 * iVar3;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        uVar18 = uVar18 + uVar8 * uVar7;
        *(uint *)(lVar1 + 0x20) = uVar8;
        *(int *)(lVar1 + 0x24) = iVar4 >> 1;
        *(int *)plVar19 = iVar3;
        *(uint *)(lVar1 + 0x1c) = uVar7;
        *(int *)(lVar1 + 0x28) = iVar5 >> 1;
      } while (param_5 != uVar14);
    }
  }
  if (param_9 == 0) {
                    /* try { // try from 016dd0e8 to 016dd107 has its CatchHandler @ 016dd198 */
    uVar12 = FUN_007f0050(param_2 + 8);
    uVar14 = (ulong)uVar18;
    plVar13 = (long *)FUN_016f173c(uVar12,uVar14 + 0x28,8,&local_80,0);
    *plVar13 = param_2;
    plVar13[1] = uVar14;
    plVar13[4] = local_70;
    plVar13[3] = lStack_78;
    plVar13[2] = local_80;
    if (uVar18 != 0) {
      memset(plVar13 + 5,1,uVar14);
    }
    lVar17 = param_1[1];
    param_1[1] = (long)(plVar13 + 5);
    if (lVar17 != 0) {
      local_70 = *(undefined8 *)(lVar17 + -8);
      lStack_78 = *(undefined8 *)(lVar17 + -0x10);
      local_80 = *(long *)(lVar17 + -0x18);
      lVar17 = *(long *)(lVar17 + -0x28);
      plVar13 = &local_80;
      do {
        plVar19 = (long *)plVar13[2];
                    /* try { // try from 016dd160 to 016dd16f has its CatchHandler @ 016dd238 */
        uVar12 = FUN_007f0050(lVar17 + 8);
        FUN_016f194c(uVar12,plVar13);
        plVar13 = plVar19;
      } while (plVar19 != (long *)0x0);
    }
  }
  return;
}


// ==== 016dd240  FUN_016dd240  size=372

void FUN_016dd240(float param_1,float param_2,long *param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar8 = *param_3;
  piVar9 = (int *)(lVar8 + (long)(int)param_5 * 0x18);
  iVar3 = *piVar9;
  iVar7 = 0;
  if (iVar3 != 0) {
    iVar7 = ((int)param_1 - piVar9[3]) / iVar3;
  }
  if (-1 < iVar7) {
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = ((int)param_2 - piVar9[4]) / iVar3;
    }
    if (-1 < iVar4) {
      lVar10 = (long)(int)param_5;
      iVar3 = *(int *)(lVar8 + lVar10 * 0x18 + 4);
      if (((iVar7 < iVar3) && (iVar4 < *(int *)(lVar8 + lVar10 * 0x18 + 8))) &&
         (uVar1 = iVar7 + iVar3 * iVar4 + *(int *)(lVar8 + lVar10 * 0x18 + 0x14), -1 < (int)uVar1))
      {
        iVar3 = param_5 + 1;
        *(undefined1 *)(param_3[1] + (ulong)uVar1) = 0;
        iVar7 = (int)param_3[2];
        if (iVar3 < iVar7) {
          lVar8 = (long)iVar3;
          lVar10 = (lVar8 + (long)iVar3 * 2) * 8;
          do {
            fVar13 = (float)(1 << (ulong)(param_5 & 0x1f)) /
                     (float)(1 << (ulong)((uint)lVar8 & 0x1f));
            fVar11 = fVar13 + -1.0;
            if (*(int *)((long)param_3 + 0x14) == 0) {
              fVar12 = fVar11 * 0.5;
              fVar11 = fVar13 * param_2;
              fVar6 = fVar12;
            }
            else {
              fVar12 = fVar13 * param_2;
              fVar6 = fVar11;
            }
            piVar9 = (int *)(*param_3 + lVar10);
            iVar3 = *piVar9;
            iVar4 = 0;
            if (iVar3 != 0) {
              iVar4 = ((int)(fVar13 + param_1 * fVar6) - piVar9[3]) / iVar3;
            }
            if (-1 < iVar4) {
              iVar5 = 0;
              if (iVar3 != 0) {
                iVar5 = ((int)(fVar11 + fVar12) - piVar9[4]) / iVar3;
              }
              if (((-1 < iVar5) && (iVar4 < piVar9[1])) &&
                 ((lVar2 = *param_3 + lVar10, iVar5 < *(int *)(lVar2 + 8) &&
                  (uVar1 = iVar4 + piVar9[1] * iVar5 + *(int *)(lVar2 + 0x14), 0 < (int)uVar1)))) {
                *(undefined1 *)(param_3[1] + (ulong)uVar1) = 0;
                iVar7 = (int)param_3[2];
              }
            }
            lVar8 = lVar8 + 1;
            lVar10 = lVar10 + 0x18;
          } while (lVar8 < iVar7);
        }
      }
    }
  }
  return;
}


// ==== 016dd3b4  FUN_016dd3b4  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016dd3b4(undefined4 *param_1,int param_2,byte param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  double dVar8;
  
  uVar4 = _UNK_0040fbd8;
  uVar3 = _DAT_0040fbd0;
  *(byte *)(param_1 + 5) = param_3 & 1;
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  uVar5 = 5;
  lVar6 = 4;
  puVar7 = (undefined8 *)(param_1 + 6);
  *(undefined8 *)(param_1 + 8) = uVar4;
  *puVar7 = uVar3;
  param_1[10] = 0x6fcbd068;
  *(undefined8 *)(param_1 + 0x166) = 5;
  do {
    param_1[uVar5 + 6] =
         (int)uVar5 + (param_1[lVar6 + 6] ^ (uint)param_1[lVar6 + 6] >> 0x1e) * 0x6c078965;
    lVar6 = *(long *)(param_1 + 0x166);
    uVar5 = lVar6 + 1;
    *(ulong *)(param_1 + 0x166) = uVar5;
  } while (uVar5 < 0x15f);
  uVar2 = (param_1[0x164] ^ param_1[0xb4]) << 1;
  if ((int)(param_1[0x164] ^ param_1[0xb4]) < 0) {
    uVar2 = uVar2 ^ 0x71dcf;
  }
  uVar2 = param_1[6] & 0xfff80000 | uVar2 & 0x7ffff;
  param_1[6] = uVar2;
  if (uVar2 == 0) {
    lVar6 = 0x1c;
    do {
      if (lVar6 == 0x594) {
        *(undefined4 *)puVar7 = 0x80000000;
        break;
      }
      piVar1 = (int *)((long)param_1 + lVar6);
      lVar6 = lVar6 + 4;
    } while (*piVar1 == 0);
  }
  *(undefined8 **)(param_1 + 0x16a) = puVar7;
  param_1[0x168] = (float)param_2;
  *(undefined8 *)(param_1 + 0x16c) = 0xffffffff;
  do {
    if (uVar5 == 0x15f) {
      FUN_00731e74(puVar7);
      uVar5 = *(ulong *)(param_1 + 0x166);
    }
    uVar2 = param_1[uVar5 + 6];
    uVar5 = uVar5 + 1;
    *(ulong *)(param_1 + 0x166) = uVar5;
    uVar2 = uVar2 ^ uVar2 >> 0xb;
    uVar2 = (uVar2 & 0x636d56) << 7 ^ uVar2;
    uVar2 = (uVar2 & 0x1ffca) << 0xf ^ uVar2;
    dVar8 = (double)(uVar2 ^ uVar2 >> 0x11) * 2.3283064365386963e-10 + 0.0;
  } while (1.0 <= dVar8);
  dVar8 = log1p(-dVar8);
  param_1[0x16c] = (int)((double)(long)(-dVar8 * (double)(float)param_1[0x168]) + 0.0);
  return;
}


// ==== 016dd554  FUN_016dd554  size=580

undefined1 FUN_016dd554(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  
  if ((char)param_1[1] == '\0') {
    if ((char)param_1[5] == '\0') {
      iVar2 = param_1[0x16c];
      iVar1 = param_1[0x16d] + 1;
      param_1[0x16d] = iVar1;
      if (iVar1 < iVar2) {
        *(bool *)(param_1 + 1) = iVar2 <= iVar1;
        goto LAB_016dd770;
      }
      lVar5 = *(long *)(param_1 + 0x16a);
      lVar4 = *(long *)(lVar5 + 0x580);
      do {
        if (lVar4 == 0x15f) {
          FUN_00731e74(lVar5);
          lVar4 = *(long *)(lVar5 + 0x580);
        }
        uVar3 = *(uint *)(lVar5 + lVar4 * 4);
        lVar4 = lVar4 + 1;
        *(long *)(lVar5 + 0x580) = lVar4;
        uVar3 = uVar3 ^ uVar3 >> 0xb;
        uVar3 = (uVar3 & 0x636d56) << 7 ^ uVar3;
        uVar3 = (uVar3 & 0x1ffca) << 0xf ^ uVar3;
        dVar6 = (double)(uVar3 ^ uVar3 >> 0x11) * 2.3283064365386963e-10 + 0.0;
      } while (1.0 <= dVar6);
      dVar6 = log1p(-dVar6);
      param_1[0x16c] = (int)((double)(long)(-dVar6 * (double)(float)param_1[0x168]) + (double)iVar1)
      ;
      *(bool *)(param_1 + 1) = iVar2 <= iVar1;
      if (iVar1 < iVar2) goto LAB_016dd770;
    }
    else {
      if (param_1[4] != param_1[3]) goto LAB_016dd770;
      *(undefined1 *)(param_1 + 1) = 1;
      param_1[4] = 0;
    }
  }
  if (param_1[2] < *param_1) {
    lVar5 = *(long *)(param_1 + 0x16a);
    param_1[2] = param_1[2] + 1;
    param_1[0x16d] = 0;
    lVar4 = *(long *)(lVar5 + 0x580);
    do {
      if (lVar4 == 0x15f) {
        FUN_00731e74(lVar5);
        lVar4 = *(long *)(lVar5 + 0x580);
      }
      uVar3 = *(uint *)(lVar5 + lVar4 * 4);
      lVar4 = lVar4 + 1;
      *(long *)(lVar5 + 0x580) = lVar4;
      uVar3 = uVar3 ^ uVar3 >> 0xb;
      uVar3 = (uVar3 & 0x636d56) << 7 ^ uVar3;
      uVar3 = (uVar3 & 0x1ffca) << 0xf ^ uVar3;
      dVar6 = (double)(uVar3 ^ uVar3 >> 0x11) * 2.3283064365386963e-10 + 0.0;
    } while (1.0 <= dVar6);
    dVar6 = log1p(-dVar6);
    param_1[0x16c] = (int)((double)(long)(-dVar6 * (double)(float)param_1[0x168]) + 0.0);
    if ((PTR_PTR_019a7840[0x10] & 0xe) != 0) {
      FUN_006e0b30(PTR_PTR_019a7840,2,
                   "Enforce lost tracking (frames without tracking: {}, target: {}).",0x40,
                   (long)param_1[2],(long)*param_1);
    }
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = 0;
  }
LAB_016dd770:
  param_1[4] = param_1[4] + 1;
  return (char)param_1[1];
}


// ==== 016dd798  FUN_016dd798  size=12

void FUN_016dd798(long param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


// ==== 016dd7a4  FUN_016dd7a4  size=200

ulong FUN_016dd7a4(long param_1,double *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  double *pdVar4;
  double dVar5;
  double local_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  undefined1 local_1c0 [16];
  double adStack_1b0 [10];
  undefined1 auStack_160 [288];
  
  uVar1 = FUN_0176f650(param_1,param_1 + 0x30,param_1 + 0x60,param_1 + 0x18,param_1 + 0x48,
                       param_1 + 0x78,auStack_160,local_1c0);
  if (0 < (int)uVar1) {
    puVar2 = auStack_160;
    uVar3 = (ulong)uVar1;
    pdVar4 = adStack_1b0;
    do {
      FUN_00706090(&local_1e0,puVar2);
      puVar2 = puVar2 + 0x48;
      uVar3 = uVar3 - 1;
      param_2[1] = dStack_1d8;
      *param_2 = local_1e0;
      dVar5 = SQRT(local_1d0 * local_1d0 + local_1e0 * local_1e0 +
                   dStack_1c8 * dStack_1c8 + dStack_1d8 * dStack_1d8);
      param_2[1] = dStack_1d8 / dVar5;
      *param_2 = local_1e0 / dVar5;
      param_2[3] = dStack_1c8 / dVar5;
      param_2[2] = local_1d0 / dVar5;
      dVar5 = pdVar4[-2];
      param_2[5] = pdVar4[-1];
      param_2[4] = dVar5;
      param_2[6] = *pdVar4;
      param_2 = param_2 + 8;
      pdVar4 = pdVar4 + 3;
    } while (uVar3 != 0);
  }
  return (ulong)uVar1;
}


// ==== 016dd870  FUN_016dd870  size=188

void FUN_016dd870(long param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_a0 = 0;
  uStack_98 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0x3ff0000000000000;
  local_38 = 0;
  uStack_30 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_90 = 0;
  uStack_88 = 0x3ff0000000000000;
  local_40 = 0;
  local_d0 = 0;
  uVar2 = FUN_0176ffd4((int)param_1,param_1 + 0x30,param_1 + 0x18,param_1 + 0x48,&local_c0,&local_e0
                       ,param_3,&local_a0);
  if (0 < (int)uVar2) {
    uVar3 = (ulong)uVar2;
    puVar4 = &local_80;
    puVar5 = (undefined8 *)(param_2 + 0x20);
    do {
      uVar6 = puVar4[-4];
      uVar3 = uVar3 - 1;
      puVar5[-3] = puVar4[-3];
      puVar5[-4] = uVar6;
      uVar6 = puVar4[-2];
      puVar5[-1] = puVar4[-1];
      puVar5[-2] = uVar6;
      uVar6 = *puVar4;
      puVar5[1] = puVar4[1];
      *puVar5 = uVar6;
      puVar1 = puVar4 + 2;
      puVar4 = puVar4 + 8;
      puVar5[2] = *puVar1;
      puVar5 = puVar5 + 8;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 016dd92c  FUN_016dd92c  size=172

void FUN_016dd92c(long param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_a0 = 0;
  uStack_98 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0x3ff0000000000000;
  local_38 = 0;
  uStack_30 = 0;
  local_90 = 0;
  uStack_88 = 0x3ff0000000000000;
  local_40 = 0;
  uVar2 = FUN_0176ffd4((int)param_1,param_1 + 0x48,param_1 + 0x18,param_1 + 0x60,param_1 + 0x30,
                       param_1 + 0x78,param_3,&local_a0);
  if (0 < (int)uVar2) {
    uVar3 = (ulong)uVar2;
    puVar4 = &local_80;
    puVar5 = (undefined8 *)(param_2 + 0x20);
    do {
      uVar6 = puVar4[-4];
      uVar3 = uVar3 - 1;
      puVar5[-3] = puVar4[-3];
      puVar5[-4] = uVar6;
      uVar6 = puVar4[-2];
      puVar5[-1] = puVar4[-1];
      puVar5[-2] = uVar6;
      uVar6 = *puVar4;
      puVar5[1] = puVar4[1];
      *puVar5 = uVar6;
      puVar1 = puVar4 + 2;
      puVar4 = puVar4 + 8;
      puVar5[2] = *puVar1;
      puVar5 = puVar5 + 8;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 016dda18  FUN_016dda18  size=348

void FUN_016dda18(double *param_1,double *param_2,undefined8 *param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = param_3[1];
  local_70 = *param_3;
  uStack_58 = param_3[3];
  uStack_60 = param_3[2];
  uStack_48 = param_3[5];
  local_50 = param_3[4];
  local_f0 = 0.0;
  dStack_e8 = 0.0;
  local_40 = param_3[6];
  dVar4 = *param_2;
  dVar3 = param_2[2];
  dVar2 = dVar3 * dVar3 + dVar4 * dVar4 + param_2[3] * param_2[3] + param_2[1] * param_2[1];
  dStack_e0 = 0.0;
  dStack_d8 = 0.0;
  if (0.0 < dVar2) {
    local_f0 = -dVar4 / dVar2;
    dStack_e8 = -param_2[1] / dVar2;
    dStack_e0 = -dVar3 / dVar2;
    dStack_d8 = param_2[3] / dVar2;
  }
  dVar3 = param_2[6];
  dVar6 = dVar3 * local_f0 - param_2[4] * dStack_e0;
  dVar5 = param_2[5] * dStack_e0 - dVar3 * dStack_e8;
  dVar4 = param_2[4] * dStack_e8 - param_2[5] * local_f0;
  dVar4 = dVar4 + dVar4;
  dVar5 = dVar5 + dVar5;
  dVar6 = dVar6 + dVar6;
  dVar2 = local_f0 * local_f0 + dStack_e0 * dStack_e0 +
          dStack_e8 * dStack_e8 + dStack_d8 * dStack_d8;
  local_c0 = ((local_f0 * dVar6 - dStack_e8 * dVar5) + dVar4 * dStack_d8) - dVar2 * dVar3;
  local_d0 = ((dVar4 * dStack_e8 - dStack_e0 * dVar6) + dVar5 * dStack_d8) - param_2[4] * dVar2;
  dStack_c8 = ((dStack_e0 * dVar5 - dVar4 * local_f0) + dVar6 * dStack_d8) - param_2[5] * dVar2;
  FUN_016ddb74(&local_b0,&local_f0,&local_70);
  dVar2 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
               dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
  param_1[6] = local_80;
  param_1[1] = dStack_a8 / dVar2;
  *param_1 = local_b0 / dVar2;
  param_1[3] = dStack_98 / dVar2;
  param_1[2] = local_a0 / dVar2;
  param_1[5] = dStack_88;
  param_1[4] = dStack_90;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ddb74  FUN_016ddb74  size=388

void FUN_016ddb74(double *param_1,double *param_2,double *param_3)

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
  
  dVar5 = *param_2;
  dVar1 = param_2[1];
  dVar6 = *param_3;
  dVar3 = param_3[1];
  dVar7 = param_2[2];
  dVar2 = param_2[3];
  dVar10 = param_3[2];
  dVar9 = param_3[3];
  dVar12 = ((dVar2 * dVar9 - dVar5 * dVar6) - dVar3 * dVar1) - dVar10 * dVar7;
  dVar4 = (dVar2 * dVar6 + dVar5 * dVar9 + dVar10 * dVar1) - dVar7 * dVar3;
  dVar8 = (dVar2 * dVar3 + dVar1 * dVar9 + dVar7 * dVar6) - dVar10 * dVar5;
  dVar3 = (dVar2 * dVar10 + dVar7 * dVar9 + dVar3 * dVar5) - dVar1 * dVar6;
  dVar5 = dVar3 * dVar3 + dVar4 * dVar4 + dVar12 * dVar12 + dVar8 * dVar8;
  if (dVar5 < DAT_00418830) {
    if (0.0 < dVar5) {
      dVar6 = SQRT(dVar5);
      dVar4 = dVar4 / dVar6;
      dVar8 = dVar8 / dVar6;
      dVar3 = dVar3 / dVar6;
      dVar12 = dVar12 / dVar6;
    }
    dVar4 = dVar4 * 1.0000000000500001e-05;
    dVar8 = dVar8 * 1.0000000000500001e-05;
    dVar3 = dVar3 * 1.0000000000500001e-05;
    dVar12 = dVar12 * 1.0000000000500001e-05;
  }
  if (DAT_00418ca0 < dVar5) {
    dVar5 = dVar3 * dVar3 + dVar4 * dVar4 + dVar12 * dVar12 + dVar8 * dVar8;
    if (0.0 < dVar5) {
      dVar5 = SQRT(dVar5);
      dVar4 = dVar4 / dVar5;
      dVar8 = dVar8 / dVar5;
      dVar3 = dVar3 / dVar5;
      dVar12 = dVar12 / dVar5;
    }
    dVar4 = dVar4 / 1.0000000000500001e-05;
    dVar8 = dVar8 / 1.0000000000500001e-05;
    dVar3 = dVar3 / 1.0000000000500001e-05;
    dVar12 = dVar12 / 1.0000000000500001e-05;
  }
  dVar6 = param_2[1];
  dVar5 = *param_2;
  dVar9 = param_2[3];
  dVar7 = param_2[2];
  dVar11 = param_3[5];
  dVar10 = param_3[6];
  dVar13 = param_3[4];
  dVar15 = param_3[5];
  dVar14 = param_3[4];
  param_1[1] = dVar8;
  *param_1 = dVar4;
  param_1[3] = dVar12;
  param_1[2] = dVar3;
  dVar4 = dVar1 * dVar10 - dVar11 * dVar7;
  dVar8 = dVar13 * dVar7 - dVar10 * dVar5;
  dVar11 = dVar11 * dVar5 - dVar13 * dVar1;
  dVar4 = dVar4 + dVar4;
  dVar8 = dVar8 + dVar8;
  dVar11 = dVar11 + dVar11;
  dVar12 = param_2[4];
  dVar3 = dVar7 * dVar7 + dVar5 * dVar5 + dVar9 * dVar9 + dVar6 * dVar6;
  param_1[5] = param_2[5] + (dVar7 * dVar4 - dVar11 * dVar5) + dVar8 * dVar2 + dVar15 * dVar3;
  param_1[4] = dVar12 + (dVar1 * dVar11 - dVar7 * dVar8) + dVar4 * dVar2 + dVar14 * dVar3;
  param_1[6] = param_2[6] + (dVar5 * dVar8 - dVar1 * dVar4) + dVar11 * dVar2 + dVar3 * dVar10;
  return;
}


// ==== 016ddcf8  FUN_016ddcf8  size=64

void FUN_016ddcf8(long param_1,long param_2)

{
  FUN_016de510();
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  return;
}


// ==== 016ddd38  FUN_016ddd38  size=156

int FUN_016ddd38(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = *(long *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar1 = *(int *)(lVar4 + (long)iVar5 * 4);
  if (iVar5 != param_2) {
    lVar3 = (long)iVar5;
    iVar2 = *(int *)(lVar4 + (lVar3 + -1) * 4);
    *(int *)(lVar4 + lVar3 * 4) = iVar2;
    *(int *)(*(long *)(param_1 + 0x18) + (long)iVar2 * 4) = iVar5;
    if (lVar3 + -1 != (long)param_2) {
      do {
        iVar5 = iVar5 + -1;
        lVar4 = *(long *)(param_1 + 0x10) + lVar3 * 4;
        iVar2 = *(int *)(lVar4 + -8);
        lVar3 = lVar3 + -1;
        *(int *)(lVar4 + -4) = iVar2;
        *(int *)(*(long *)(param_1 + 0x18) + (long)iVar2 * 4) = iVar5;
      } while ((long)param_2 + 1 != lVar3);
    }
    lVar4 = *(long *)(param_1 + 0x10);
  }
  *(int *)(lVar4 + (long)param_2 * 4) = iVar1;
  *(int *)(*(long *)(param_1 + 0x18) + (long)iVar1 * 4) = param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return iVar1;
}


// ==== 016dddd4  FUN_016dddd4  size=176

int FUN_016dddd4(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = *(long *)(param_1 + 0x10);
  iVar4 = param_2 + 1;
  iVar2 = *(int *)(lVar5 + (long)param_2 * 4);
  if (iVar4 != *(int *)(param_1 + 0x20)) {
    iVar3 = *(int *)(lVar5 + (long)iVar4 * 4);
    *(int *)(lVar5 + (long)param_2 * 4) = iVar3;
    *(int *)(*(long *)(param_1 + 0x18) + (long)iVar3 * 4) = param_2;
    iVar3 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) != param_2 + 2) {
      lVar5 = (long)iVar4 << 0x20;
      lVar6 = (long)iVar4 * 4;
      do {
        lVar6 = lVar6 + 4;
        lVar7 = lVar5 >> 0x1e;
        lVar5 = lVar5 + 0x100000000;
        iVar3 = *(int *)(*(long *)(param_1 + 0x10) + lVar6);
        *(int *)(*(long *)(param_1 + 0x10) + lVar7) = iVar3;
        *(int *)(*(long *)(param_1 + 0x18) + (long)iVar3 * 4) = iVar4;
        iVar1 = iVar4 + 2;
        iVar4 = iVar4 + 1;
        iVar3 = *(int *)(param_1 + 0x20);
      } while (iVar1 != *(int *)(param_1 + 0x20));
    }
    iVar4 = iVar3;
    lVar5 = *(long *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x20) = iVar4 + -1;
  *(int *)(lVar5 + (long)(iVar4 + -1) * 4) = iVar2;
  *(undefined4 *)(*(long *)(param_1 + 0x18) + (long)iVar2 * 4) = *(undefined4 *)(param_1 + 8);
  return iVar2;
}


// ==== 016dde84  FUN_016dde84  size=8

void FUN_016dde84(long param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 016dde8c  FUN_016dde8c  size=12

void FUN_016dde8c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}


// ==== 016dde98  FUN_016dde98  size=332

void FUN_016dde98(ulong *param_1,long param_2,int *param_3,undefined8 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *__s;
  undefined4 *puVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  
  uVar5 = param_2 + 1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  __s = (void *)FUN_016f102c(param_4,uVar5 * 4,4);
  if ((uVar5 == 0xffffffffffffffff) || ((uVar5 != 0 && (__s == (void *)0x0)))) goto LAB_016ddfe0;
  *param_1 = uVar5;
  param_1[1] = (ulong)__s;
  if (0 < (long)(uVar5 * 4)) {
    memset(__s,0,((uVar5 & 0x3fffffffffffffff) - (ulong)((uVar5 & 0x3fffffffffffffff) != 0)) * 4 + 4
          );
  }
  if (param_2 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = param_2 * 4 - 4;
    if (uVar5 < 0x1c) {
      iVar10 = 0;
      piVar6 = param_3;
LAB_016ddf88:
      do {
        piVar8 = piVar6 + 1;
        iVar10 = *piVar6 + iVar10;
        piVar6 = piVar8;
      } while (param_3 + param_2 != piVar8);
    }
    else {
      uVar5 = (uVar5 >> 2) + 1;
      uVar7 = uVar5 & 0x7ffffffffffffff8;
      piVar8 = param_3 + 4;
      iVar10 = 0;
      iVar11 = 0;
      iVar12 = 0;
      iVar13 = 0;
      piVar6 = param_3 + uVar7;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      uVar9 = uVar7;
      do {
        piVar1 = piVar8 + -4;
        piVar2 = piVar8 + -2;
        piVar3 = piVar8 + 2;
        uVar18 = *(undefined8 *)piVar8;
        uVar9 = uVar9 - 8;
        piVar8 = piVar8 + 8;
        iVar10 = (int)*(undefined8 *)piVar1 + iVar10;
        iVar11 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar11;
        iVar12 = (int)*(undefined8 *)piVar2 + iVar12;
        iVar13 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) + iVar13;
        iVar14 = (int)uVar18 + iVar14;
        iVar15 = (int)((ulong)uVar18 >> 0x20) + iVar15;
        iVar16 = (int)*(undefined8 *)piVar3 + iVar16;
        iVar17 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) + iVar17;
      } while (uVar9 != 0);
      iVar10 = iVar14 + iVar10 + iVar15 + iVar11 + iVar16 + iVar12 + iVar17 + iVar13;
      if (uVar5 != uVar7) goto LAB_016ddf88;
    }
    uVar5 = (ulong)(iVar10 + 1);
  }
  puVar4 = (undefined4 *)FUN_016f102c(param_4,-(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2,4);
  iVar10 = (int)uVar5;
  if ((iVar10 != -1) && ((puVar4 != (undefined4 *)0x0 || (iVar10 == 0)))) {
    param_1[2] = (long)iVar10;
    param_1[3] = (ulong)puVar4;
    *puVar4 = 0;
    return;
  }
LAB_016ddfe0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 016ddfe4  FUN_016ddfe4  size=132

void FUN_016ddfe4(long *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  
  lVar4 = *param_1;
  lVar2 = param_1[1];
  piVar3 = (int *)(lVar2 + (long)param_2 * 4 + 4);
  if (piVar3 != (int *)(lVar2 + lVar4 * 4)) {
    do {
      piVar5 = piVar3 + 1;
      *piVar3 = *piVar3 + 1;
      lVar4 = *param_1;
      lVar2 = param_1[1];
      piVar3 = piVar5;
    } while (piVar5 != (int *)(lVar2 + lVar4 * 4));
  }
  iVar1 = *(int *)(lVar2 + lVar4 * 4 + -4);
  param_3 = *(int *)(lVar2 + (long)param_2 * 4) + param_3;
  if (iVar1 != param_3) {
    piVar3 = (int *)(param_1[3] + (long)iVar1 * 4);
    do {
      piVar5 = piVar3 + -1;
      *piVar3 = *piVar5 + param_4;
      piVar3 = piVar5;
    } while (piVar5 != (int *)(param_1[3] + (long)param_3 * 4));
  }
  return;
}


// ==== 016de068  FUN_016de068  size=148

void FUN_016de068(long *param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  
  lVar1 = (long)*(int *)(param_1[1] + (long)param_2 * 4) + (long)param_3;
  lVar5 = lVar1 * 4;
  if (lVar5 + (long)*(int *)(param_1[1] + *param_1 * 4 + -4) * -4 != 0) {
    piVar6 = (int *)(param_1[3] + lVar1 * 4);
    iVar2 = *piVar6;
    iVar3 = piVar6[1];
    lVar5 = param_1[3] + lVar5;
    piVar6 = (int *)(lVar5 + 4);
    *piVar6 = iVar2 + param_4;
    if (piVar6 != (int *)(param_1[3] + (long)*(int *)(param_1[1] + *param_1 * 4 + -4) * 4)) {
      piVar6 = (int *)(lVar5 + 8);
      do {
        *piVar6 = (param_4 - iVar3) + iVar2 + *piVar6;
        bVar4 = piVar6 != (int *)(param_1[3] + (long)*(int *)(param_1[1] + *param_1 * 4 + -4) * 4);
        piVar6 = piVar6 + 1;
      } while (bVar4);
    }
  }
  return;
}


// ==== 016de0fc  FUN_016de0fc  size=156

void FUN_016de0fc(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  
  lVar5 = *param_1;
  lVar4 = param_1[1];
  piVar6 = (int *)(lVar4 + (long)param_2 * 4 + 4);
  if (piVar6 != (int *)(lVar4 + lVar5 * 4)) {
    do {
      piVar7 = piVar6 + 1;
      *piVar6 = *piVar6 + -1;
      lVar5 = *param_1;
      lVar4 = param_1[1];
      piVar6 = piVar7;
    } while (piVar7 != (int *)(lVar4 + lVar5 * 4));
  }
  piVar6 = (int *)(param_1[3] + ((long)*(int *)(lVar4 + (long)param_2 * 4) + (long)param_3) * 4);
  if (piVar6 != (int *)(param_1[3] + (long)*(int *)(lVar4 + lVar5 * 4 + -4) * 4 + 4)) {
    iVar1 = *piVar6;
    iVar2 = piVar6[1];
    do {
      *piVar6 = (iVar1 - iVar2) + piVar6[1];
      bVar3 = piVar6 != (int *)(param_1[3] + (long)*(int *)(param_1[1] + *param_1 * 4 + -4) * 4);
      piVar6 = piVar6 + 1;
    } while (bVar3);
  }
  return;
}


// ==== 016de198  FUN_016de198  size=208

void FUN_016de198(long *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  
  lVar8 = *param_1;
  lVar7 = param_1[1];
  uVar6 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  lVar12 = lVar7 + uVar6;
  piVar10 = (int *)(lVar12 + 4);
  iVar3 = *piVar10;
  iVar2 = *(int *)(lVar7 + uVar6);
  iVar4 = iVar3 - iVar2;
  iVar9 = iVar2;
  if (piVar10 != (int *)(lVar7 + lVar8 * 4)) {
    piVar11 = (int *)(lVar12 + 8);
    *piVar10 = iVar2;
    lVar8 = *param_1;
    lVar7 = param_1[1];
    if (piVar11 != (int *)(lVar7 + lVar8 * 4)) {
      do {
        piVar10 = piVar11 + 1;
        *piVar11 = *piVar11 - iVar4;
        lVar8 = *param_1;
        lVar7 = param_1[1];
        piVar11 = piVar10;
      } while (piVar10 != (int *)(lVar7 + lVar8 * 4));
    }
    iVar9 = *(int *)(lVar7 + (long)(int)param_2 * 4);
  }
  lVar12 = param_1[3];
  piVar10 = (int *)(lVar12 + (long)iVar9 * 4);
  if (piVar10 != (int *)(lVar12 + (long)*(int *)(lVar7 + lVar8 * 4 + -4) * 4 + 4)) {
    iVar1 = *piVar10;
    iVar4 = *(int *)(lVar12 + (long)(iVar9 + iVar4) * 4);
    do {
      *piVar10 = (iVar1 - iVar4) + piVar10[(long)iVar3 - (long)iVar2];
      bVar5 = piVar10 != (int *)(param_1[3] + (long)*(int *)(param_1[1] + *param_1 * 4 + -4) * 4);
      piVar10 = piVar10 + 1;
    } while (bVar5);
  }
  return;
}


// ==== 016de268  FUN_016de268  size=196

void FUN_016de268(ulong *param_1,uint param_2,undefined8 param_3)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  
  puVar2 = (uint *)FUN_016f102c(param_3,-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 |
                                        (ulong)param_2 << 2,4);
  if ((param_2 == 0xffffffff) || ((param_2 != 0 && (puVar2 == (uint *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar3 = (ulong)(int)param_2;
  *param_1 = uVar3;
  param_1[1] = (ulong)puVar2;
  *(undefined4 *)(param_1 + 2) = 0;
  if (0 < (long)(uVar3 * 4)) {
    uVar3 = uVar3 & 0x3fffffffffffffff;
    uVar1 = (uVar3 - (uVar3 != 0)) + 1;
    if (7 < uVar1) {
      uVar5 = uVar1 & 0xfffffffffffffff8;
      uVar3 = uVar3 - uVar5;
      puVar6 = puVar2 + 4;
      uVar7 = uVar5;
      do {
        *(ulong *)(puVar6 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar6 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar6 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar6 = CONCAT44(param_2,param_2);
        uVar7 = uVar7 - 8;
        puVar6 = puVar6 + 8;
      } while (uVar7 != 0);
      puVar2 = puVar2 + uVar5;
      if (uVar1 == uVar5) {
        return;
      }
    }
    lVar4 = uVar3 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar2 = param_2;
      puVar2 = puVar2 + 1;
    } while (1 < lVar4);
  }
  return;
}


// ==== 016de32c  FUN_016de32c  size=68

void FUN_016de32c(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != -1) {
    if ((*(long *)(param_1 + 0x10) != 0) || (iVar1 == 0)) {
                    /* try { // try from 016de358 to 016de363 has its CatchHandler @ 016de370 */
      (**(code **)(param_1 + 0x38))
                ((long)iVar1,*(long *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x30),
                 *(undefined8 *)(param_1 + 0x28));
      FUN_016dde84(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 016de374  FUN_016de374  size=64

void FUN_016de374(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != -1) {
    if ((*(long *)(param_1 + 0x10) != 0) || (iVar1 == 0)) {
      (**(code **)(param_1 + 0x38))
                ((long)iVar1,*(long *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x30),
                 *(undefined8 *)(param_1 + 0x28));
      FUN_016dde84(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 016de3b4  FUN_016de3b4  size=172

void FUN_016de3b4(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[2] != 0) {
    lVar1 = *param_1;
    lVar2 = param_1[2] << 6;
    do {
                    /* try { // try from 016de3d0 to 016de3d7 has its CatchHandler @ 016de460 */
      FUN_016de374(lVar1);
      lVar2 = lVar2 + -0x40;
      lVar1 = lVar1 + 0x40;
    } while (lVar2 != 0);
    lVar1 = param_1[2];
    if (lVar1 != 0) {
      lVar2 = lVar1 * 0x40;
      do {
        lVar2 = lVar2 + -0x40;
        FUN_016de32c(*param_1 + lVar2);
        lVar1 = lVar1 + -1;
      } while (lVar1 != 0);
    }
  }
  lVar1 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 016de444 to 016de45f has its CatchHandler @ 016de474 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 016de478  FUN_016de478  size=136

void FUN_016de478(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    lVar1 = lVar2 * 0x40;
    do {
      lVar1 = lVar1 + -0x40;
      FUN_016de32c(*param_1 + lVar1);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  lVar2 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 016de4e4 to 016de4ff has its CatchHandler @ 016de500 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  return;
}


// ==== 016de504  FUN_016de504  size=12

void FUN_016de504(undefined8 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = param_2;
  return;
}


// ==== 016de510  FUN_016de510  size=28

void FUN_016de510(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}


// ==== 016de56c  FUN_016de56c  size=160

void FUN_016de56c(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *__s;
  ulong __n;
  ulong local_58;
  void *local_50;
  
  FUN_016de60c(&local_58,param_2,param_3);
  FUN_016de7e8(&local_58,param_3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n = local_58 & 0xffffffffffffffe0;
  if (local_58 >> 5 == 0) {
    __s = (void *)0x0;
  }
  else {
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + (local_58 >> 5) * 0x20);
    memset(__s,0,__n);
    param_1[1] = __n + (long)__s;
  }
  memcpy(__s,local_50,__n);
  return;
}


// ==== 016de7e8  FUN_016de7e8  size=384

void FUN_016de7e8(ulong *param_1,uint param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  
  if ((int)param_2 < 1) {
    uStack_28 = (ulong)(int)param_2;
    local_30 = "numExpectedWords";
    local_20 = "0";
    uStack_18 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("numExpectedWords > 0",&local_30,&DAT_0040e0d9,0);
  }
  uVar2 = *param_1;
  uStack_28 = uVar2 & 0x1f;
  if (uStack_28 == 0) {
    uStack_28 = uVar2 >> 5;
    if (uVar2 < 0x40) {
      if (uStack_28 == 1) {
        if (*(int *)(DAT_01a4a5a8 + 0x10) == 1) goto LAB_016de85c;
        uStack_18 = (ulong)*(int *)(DAT_01a4a5a8 + 0x10);
        local_30 = "numDescriptors";
        uStack_28 = 1;
        local_20 = "config.numProbes.get()";
        pcVar1 = "numDescriptors == config.numProbes.get()";
      }
      else {
        local_30 = "numDescriptors";
        local_20 = "1";
        uStack_18 = 1;
        pcVar1 = "numDescriptors == 1";
      }
    }
    else {
      uStack_18 = (ulong)param_2;
      if (uStack_28 == uStack_18) {
LAB_016de85c:
        uStack_18 = param_1[2];
        if (uStack_28 == uStack_18) {
          return;
        }
        local_30 = "numDescriptors";
        local_20 = "data.centroidFrequencies.size()";
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("numDescriptors == data.centroidFrequencies.size()",&local_30,&DAT_0040e0d9,0);
      }
      local_30 = "numDescriptors";
      local_20 = "numExpectedWords";
      pcVar1 = "numDescriptors == numExpectedWords";
    }
  }
  else {
    pcVar1 = "data.centroids.size() % descriptorSize == 0";
    local_30 = "data.centroids.size() % descriptorSize";
    local_20 = "0";
    uStack_18 = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006f059c(pcVar1,&local_30,&DAT_0040e0d9,0);
}


// ==== 016de968  FUN_016de968  size=260

void FUN_016de968(ulong *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_48 [16];
  long local_38;
  undefined4 *puStack_30;
  undefined4 *puVar4;
  
  FUN_016de60c(auStack_48,param_2,param_3);
  FUN_016de7e8(auStack_48,param_3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (local_38 == 0) {
    return;
  }
  if (local_38 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
                    /* try { // try from 016de9b0 to 016dea6b has its CatchHandler @ 016dea6c */
  puVar2 = (undefined4 *)FUN_0068b3fc(local_38 * 4);
  uVar6 = local_38 * 4 - 4;
  *param_1 = (ulong)puVar2;
  param_1[1] = (ulong)puVar2;
  param_1[2] = (ulong)(puVar2 + local_38);
  puVar3 = puStack_30;
  if ((0x1b < uVar6) && ((puStack_30 + local_38 <= puVar2 || (puVar2 + local_38 <= puStack_30)))) {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(puVar2 + 4);
    puVar2 = puVar2 + uVar7;
    puVar9 = (undefined8 *)(puStack_30 + 4);
    uVar10 = uVar7;
    do {
      puVar1 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      puVar8[-1] = *puVar1;
      puVar8[-2] = uVar11;
      puVar8[1] = uVar13;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 4;
    } while (uVar10 != 0);
    puVar3 = puStack_30 + uVar7;
    if (uVar6 == uVar7) goto LAB_016dea50;
  }
  puVar5 = puVar2;
  do {
    puVar4 = puVar3 + 1;
    puVar2 = puVar5 + 1;
    *puVar5 = *puVar3;
    puVar3 = puVar4;
    puVar5 = puVar2;
  } while (puStack_30 + local_38 != puVar4);
LAB_016dea50:
  param_1[1] = (ulong)puVar2;
  return;
}


// ==== 016dea8c  FUN_016dea8c  size=36

undefined8 FUN_016dea8c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_38 [32];
  undefined8 local_18;
  
  FUN_016de60c(auStack_38,param_1,param_2);
  return local_18;
}


// ==== 016deb68  FUN_016deb68  size=132

ulong FUN_016deb68(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  
  if (*(uint *)(param_1 + 0x34) != 0) {
    puVar3 = *(ulong **)(param_1 + 0x18);
    uVar2 = *puVar3;
    if ((uVar2 & 1) == 0) {
      uVar2 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555554) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar2 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
      if ((int)uVar2 == 0x40) {
        uVar1 = 0;
        uVar2 = 1;
        do {
          if ((ulong)(*(long *)(param_1 + 0x20) - (long)puVar3 >> 3) <= uVar2) {
            return (ulong)*(uint *)(param_1 + 0x34);
          }
          uVar4 = puVar3[uVar2];
          uVar1 = uVar1 + 0x40;
          uVar2 = (ulong)((int)uVar2 + 1);
        } while (uVar4 == 0);
        uVar2 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
        uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
        uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        uVar2 = (ulong)(uVar1 | (uint)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20));
      }
      return uVar2;
    }
  }
  return 0;
}


// ==== 016debec  FUN_016debec  size=140

uint FUN_016debec(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  if (param_2 < uVar1) {
    lVar3 = *(long *)(param_1 + 0x18);
    uVar6 = param_2 >> 6;
    uVar5 = 1L << ((ulong)param_2 & 0x3f);
    uVar5 = *(ulong *)(lVar3 + (ulong)uVar6 * 8) & ((uVar5 - 1 | uVar5) ^ 0xffffffffffffffff);
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    iVar4 = (int)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    if (iVar4 != 0x40) {
      return (param_2 & 0xffffffc0) + iVar4;
    }
    uVar2 = uVar6 << 6;
    do {
      uVar6 = uVar6 + 1;
      if ((ulong)(*(long *)(param_1 + 0x20) - lVar3 >> 3) <= (ulong)uVar6) {
        return uVar1;
      }
      uVar5 = *(ulong *)(lVar3 + (ulong)uVar6 * 8);
      uVar2 = uVar2 + 0x40;
    } while (uVar5 == 0);
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar2 | (uint)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
  }
  return uVar1;
}


// ==== 016e9fec  FUN_016e9fec  size=428

void FUN_016e9fec(undefined8 *param_1,void *param_2,void *param_3,char param_4,uint param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  void *pvStack_48;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_60 = param_2;
  pvStack_58 = param_3;
  if (param_2 != param_3) {
    do {
      pvVar4 = local_60;
      pvVar5 = memchr(local_60,(int)param_4,(long)pvStack_58 - (long)local_60);
      if ((pvVar5 == (void *)0x0) ||
         (uVar6 = (long)pvVar5 - (long)pvVar4, uVar6 == 0xffffffffffffffff)) break;
      uVar1 = (long)pvStack_58 - (long)local_60;
      if (uVar6 <= (ulong)((long)pvStack_58 - (long)local_60)) {
        uVar1 = uVar6;
      }
      pvStack_68 = (void *)((long)local_60 + uVar1);
      local_70 = local_60;
      if ((param_5 & 1) != 0) {
        FUN_0190ccac(auStack_38);
        local_50 = (void *)0x1;
        FUN_0190cccc(&pvStack_48,auStack_38);
                    /* try { // try from 016ea088 to 016ea093 has its CatchHandler @ 016ea1b4 */
        FUN_016ea1e8(&local_70,&local_50);
        FUN_0190cce0(&pvStack_48);
        FUN_0190cce0(auStack_38);
      }
      puVar2 = (undefined8 *)param_1[1];
      pvStack_48 = pvStack_68;
      local_50 = local_70;
      if (puVar2 < (undefined8 *)param_1[2]) {
        puVar2[1] = pvStack_68;
        *puVar2 = local_70;
        param_1[1] = puVar2 + 2;
      }
      else {
                    /* try { // try from 016ea0cc to 016ea0d7 has its CatchHandler @ 016ea1b0 */
        FUN_00732258(param_1,&local_50);
      }
      if ((ulong)((long)pvStack_58 - (long)local_60) <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_00eb8714("index out of range");
      }
      local_60 = (void *)((long)local_60 + uVar6 + 1);
    } while (local_60 != pvStack_58);
  }
  if ((param_5 & 1) != 0) {
    FUN_0190ccac(&local_70);
    local_50 = (void *)0x1;
    FUN_0190cccc(&pvStack_48,&local_70);
                    /* try { // try from 016ea124 to 016ea12f has its CatchHandler @ 016ea198 */
    FUN_016ea1e8(&local_60,&local_50);
    FUN_0190cce0(&pvStack_48);
    FUN_0190cce0(&local_70);
  }
  plVar3 = (long *)param_1[1];
  pvStack_48 = pvStack_58;
  local_50 = local_60;
  if (plVar3 < (long *)param_1[2]) {
    plVar3[1] = (long)pvStack_58;
    *plVar3 = (long)local_60;
    param_1[1] = plVar3 + 2;
  }
  else {
                    /* try { // try from 016ea168 to 016ea197 has its CatchHandler @ 016ea1cc */
    FUN_00732258(param_1,&local_50);
  }
  return;
}


// ==== 016ea1e8  FUN_016ea1e8  size=316

void FUN_016ea1e8(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined1 auStack_78 [8];
  ulong local_70;
  undefined1 auStack_68 [8];
  ulong local_60;
  undefined1 auStack_58 [8];
  
  local_70 = *param_2;
  FUN_0190cccc(auStack_68,param_2 + 1);
                    /* try { // try from 016ea228 to 016ea233 has its CatchHandler @ 016ea328 */
  FUN_016ea34c(param_1,&local_70);
  FUN_0190cce0(auStack_68);
  uVar7 = *param_2;
  FUN_0190cccc(auStack_78,param_2 + 1);
  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  local_60 = uVar7;
  FUN_0190cccc(auStack_58,auStack_78);
  puVar5 = PTR_DAT_01997f70;
  pbVar8 = pbVar2;
  for (pbVar1 = pbVar2; pbVar1 != pbVar3; pbVar1 = pbVar1 + 1) {
    bVar4 = *pbVar1;
                    /* try { // try from 016ea294 to 016ea29f has its CatchHandler @ 016ea330 */
    lVar6 = FUN_0190cdc8(auStack_58,puVar5);
    pbVar8 = pbVar1;
    if (((char)bVar4 < '\0') ||
       ((*(ulong *)(*(long *)(lVar6 + 0x10) + (ulong)bVar4 * 8) & local_60) == 0)) break;
    pbVar8 = pbVar3;
  }
  if ((byte *)*param_1 == pbVar2) {
    *param_1 = (long)pbVar8;
  }
  else {
    if ((byte *)param_1[1] != pbVar8) {
                    /* try { // try from 016ea318 to 016ea323 has its CatchHandler @ 016ea324 */
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("index out of range");
    }
    param_1[1] = (long)pbVar2;
  }
  FUN_0190cce0(auStack_58);
  FUN_0190cce0(auStack_78);
  return;
}


// ==== 016ea34c  FUN_016ea34c  size=224

void FUN_016ea34c(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 auStack_68 [8];
  ulong local_60;
  undefined1 auStack_58 [8];
  
  pbVar1 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
  uVar5 = *param_2;
  FUN_0190cccc(auStack_68,param_2 + 1);
  local_60 = uVar5;
  FUN_0190cccc(auStack_58,auStack_68);
  puVar3 = PTR_DAT_01997f70;
  while (pbVar7 = pbVar1, pbVar1 != pbVar6) {
    bVar2 = pbVar6[-1];
                    /* try { // try from 016ea3b8 to 016ea3c3 has its CatchHandler @ 016ea42c */
    lVar4 = FUN_0190cdc8(auStack_58,puVar3);
    pbVar7 = pbVar6;
    if (((char)bVar2 < '\0') ||
       (pbVar6 = pbVar6 + -1,
       (*(ulong *)(*(long *)(lVar4 + 0x10) + (ulong)bVar2 * 8) & local_60) == 0)) break;
  }
  FUN_0190cce0(auStack_58);
  if ((byte *)*param_1 == pbVar7) {
    *param_1 = param_1[1];
  }
  else {
    param_1[1] = (long)pbVar7;
  }
  FUN_0190cce0(auStack_68);
  return;
}


// ==== 016ebb1c  FUN_016ebb1c  size=1832

undefined4 *
FUN_016ebb1c(ulong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  void *__ptr;
  long lVar5;
  size_t sVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar22 = (long)param_4 - (long)param_3;
  if ((long)uVar22 < 1) {
    return param_2;
  }
  puVar3 = (undefined4 *)param_1[1];
  uVar23 = *param_1;
  lVar25 = (long)uVar22 >> 2;
  uVar24 = (long)param_2 - uVar23;
  if (lVar25 <= (long)(param_1[2] - (long)puVar3) >> 2) {
    uVar10 = (long)puVar3 - (long)param_2;
    puVar9 = puVar3;
    puVar21 = param_4;
    if ((long)uVar10 >> 2 < lVar25) {
      puVar21 = param_3 + ((long)uVar10 >> 2);
      if (puVar21 != param_4) {
        uVar15 = uVar10;
        if ((long)uVar10 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar26 = uVar24;
        if ((long)uVar24 < 0) {
          uVar26 = 0xffffffffffffffff;
        }
        uVar17 = uVar23 - (long)param_2;
        if (0 < (long)uVar26) {
          uVar26 = 1;
        }
        uVar16 = uVar17;
        if ((long)uVar17 <= (long)uVar24) {
          uVar16 = uVar24;
        }
        uVar16 = (uVar23 + uVar26 * (uVar16 >> 2) * 4) - (long)puVar3;
        uVar26 = uVar10;
        if ((long)uVar10 <= (long)uVar16) {
          uVar26 = uVar16;
        }
        uVar15 = uVar15 * (uVar26 >> 2);
        uVar26 = (long)param_4 + (~uVar15 * 4 - (long)param_3);
        puVar8 = puVar3;
        puVar14 = puVar21;
        if (0x1b < uVar26) {
          uVar16 = uVar10;
          if ((long)uVar10 < 0) {
            uVar16 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar16) {
            uVar16 = 1;
          }
          uVar18 = uVar24;
          if ((long)uVar24 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar18) {
            uVar18 = 1;
          }
          if ((long)uVar17 <= (long)uVar24) {
            uVar17 = uVar24;
          }
          uVar18 = (uVar23 + uVar18 * (uVar17 >> 2) * 4) - (long)puVar3;
          uVar17 = uVar10;
          if ((long)uVar10 <= (long)uVar18) {
            uVar17 = uVar18;
          }
          uVar16 = uVar16 * (uVar17 >> 2);
          uVar17 = (long)param_4 + (~uVar16 * 4 - (long)param_3) >> 2;
          if ((param_3 + uVar17 + uVar16 + 1 <= puVar3) || (puVar3 + uVar17 + 1 <= puVar21)) {
            uVar26 = (uVar26 >> 2) + 1;
            uVar17 = uVar26 & 0x7ffffffffffffff8;
            puVar13 = (undefined8 *)(param_3 + uVar15 + 4);
            puVar11 = (undefined8 *)(puVar3 + 4);
            uVar15 = uVar17;
            do {
              puVar4 = puVar13 + -1;
              uVar27 = puVar13[-2];
              uVar29 = puVar13[1];
              uVar28 = *puVar13;
              puVar13 = puVar13 + 4;
              uVar15 = uVar15 - 8;
              puVar11[-1] = *puVar4;
              puVar11[-2] = uVar27;
              puVar11[1] = uVar29;
              *puVar11 = uVar28;
              puVar11 = puVar11 + 4;
            } while (uVar15 != 0);
            puVar9 = puVar3 + uVar17;
            puVar8 = puVar3 + uVar17;
            puVar14 = puVar21 + uVar17;
            if (uVar26 == uVar17) goto LAB_016ebff8;
          }
        }
        do {
          puVar20 = puVar14 + 1;
          *puVar8 = *puVar14;
          puVar9 = puVar8 + 1;
          puVar8 = puVar8 + 1;
          puVar14 = puVar20;
        } while (param_4 != puVar20);
      }
LAB_016ebff8:
      param_1[1] = (ulong)puVar9;
      if ((long)uVar10 < 1) {
        return param_2;
      }
    }
    puVar8 = puVar9 + -lVar25;
    sVar6 = (long)puVar9 - (long)(param_2 + lVar25);
    puVar14 = puVar9;
    if (puVar8 < puVar3) {
      uVar10 = uVar24;
      if ((long)uVar24 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar15 = uVar23 - (long)param_2;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar26 = uVar15;
      if ((long)uVar15 <= (long)uVar24) {
        uVar26 = uVar24;
      }
      sVar1 = sVar6;
      if ((long)sVar6 < 0) {
        sVar1 = 0xffffffffffffffff;
      }
      lVar25 = uVar10 * (uVar26 >> 2);
      if (0 < (long)sVar1) {
        sVar1 = 1;
      }
      uVar10 = uVar22;
      if ((long)uVar22 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar26 = (long)param_3 - (long)param_4;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar17 = uVar26;
      if ((long)uVar26 <= (long)uVar22) {
        uVar17 = uVar22;
      }
      uVar17 = (uVar23 + uVar10 * (uVar17 >> 2) * 4 + lVar25 * 4) - (long)puVar9;
      if ((long)uVar17 <= (long)sVar6) {
        uVar17 = sVar6;
      }
      uVar17 = (long)puVar3 + ~uVar23 + (lVar25 + sVar1 * (uVar17 >> 2)) * -4;
      puVar20 = puVar9;
      if (0x1b < uVar17) {
        uVar16 = uVar24;
        if ((long)uVar24 < 0) {
          uVar16 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar16) {
          uVar16 = 1;
        }
        if ((long)uVar15 <= (long)uVar24) {
          uVar15 = uVar24;
        }
        sVar2 = sVar6;
        if ((long)sVar6 < 0) {
          sVar2 = 0xffffffffffffffff;
        }
        lVar7 = uVar16 * (uVar15 >> 2);
        if (0 < (long)sVar2) {
          sVar2 = 1;
        }
        uVar24 = uVar22;
        if ((long)uVar22 < 0) {
          uVar24 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar24) {
          uVar24 = 1;
        }
        uVar15 = uVar26;
        if ((long)uVar26 <= (long)uVar22) {
          uVar15 = uVar22;
        }
        uVar24 = (uVar23 + uVar24 * (uVar15 >> 2) * 4 + lVar7 * 4) - (long)puVar9;
        if ((long)uVar24 <= (long)sVar6) {
          uVar24 = sVar6;
        }
        lVar5 = sVar2 * (uVar24 >> 2);
        uVar24 = (long)puVar3 + ~uVar23 + (lVar7 + lVar5) * -4 >> 2;
        if (((undefined4 *)(uVar23 + (uVar24 + lVar7 + lVar5) * 4 + 4) <= puVar9) ||
           (puVar9 + uVar24 + 1 <= puVar8)) {
          uVar24 = (uVar17 >> 2) + 1;
          if ((long)uVar26 <= (long)uVar22) {
            uVar26 = uVar22;
          }
          uVar22 = (uVar23 + uVar10 * (uVar26 >> 2) * 4 + lVar25 * 4) - (long)puVar9;
          if ((long)uVar22 <= (long)sVar6) {
            uVar22 = sVar6;
          }
          uVar10 = uVar24 & 0x7ffffffffffffff8;
          puVar13 = (undefined8 *)(puVar9 + 4);
          puVar8 = puVar8 + uVar10;
          puVar14 = puVar9 + uVar10;
          puVar11 = (undefined8 *)(uVar23 + (lVar25 + sVar1 * (uVar22 >> 2)) * 4 + 0x10);
          uVar22 = uVar10;
          do {
            puVar4 = puVar11 + -1;
            uVar27 = puVar11[-2];
            uVar29 = puVar11[1];
            uVar28 = *puVar11;
            uVar22 = uVar22 - 8;
            puVar11 = puVar11 + 4;
            puVar13[-1] = *puVar4;
            puVar13[-2] = uVar27;
            puVar13[1] = uVar29;
            *puVar13 = uVar28;
            puVar13 = puVar13 + 4;
          } while (uVar22 != 0);
          puVar20 = puVar14;
          if (uVar24 == uVar10) goto LAB_016ec1e0;
        }
      }
      do {
        puVar12 = puVar8 + 1;
        puVar14 = puVar20 + 1;
        *puVar20 = *puVar8;
        puVar8 = puVar12;
        puVar20 = puVar14;
      } while (puVar12 < puVar3);
    }
LAB_016ec1e0:
    param_1[1] = (ulong)puVar14;
    if (sVar6 != 0) {
      memmove(puVar9 + -((long)sVar6 >> 2),param_2,sVar6);
    }
    if ((long)puVar21 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar21 - (long)param_3);
    return param_2;
  }
  uVar10 = lVar25 + ((long)((long)puVar3 - uVar23) >> 2);
  if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - uVar23;
  uVar15 = lVar7 >> 1;
  if (uVar10 <= uVar15) {
    uVar10 = uVar15;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar7 >> 2)) {
    uVar10 = 0x3fffffffffffffff;
  }
  if (uVar10 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar10 << 2);
  }
  puVar21 = (undefined4 *)(lVar7 + ((long)uVar24 >> 2) * 4);
  uVar15 = uVar22;
  if ((long)uVar22 < 0) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar26 = (long)param_3 - (long)param_4;
  if (0 < (long)uVar15) {
    uVar15 = 1;
  }
  uVar17 = uVar26;
  if ((long)uVar26 <= (long)uVar22) {
    uVar17 = uVar22;
  }
  uVar15 = uVar15 * (uVar17 >> 2) * 4 - 4;
  puVar9 = puVar21 + lVar25;
  puVar8 = puVar21;
  if (uVar15 < 0x1c) {
LAB_016ebd78:
    do {
      puVar14 = puVar8 + 1;
      *puVar8 = *param_3;
      puVar8 = puVar14;
      param_3 = param_3 + 1;
    } while (puVar9 != puVar14);
  }
  else {
    uVar17 = uVar22;
    if ((long)uVar22 < 0) {
      uVar17 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar17) {
      uVar17 = 1;
    }
    uVar16 = uVar26;
    if ((long)uVar26 <= (long)uVar22) {
      uVar16 = uVar22;
    }
    lVar25 = uVar17 * (uVar16 >> 2);
    uVar17 = uVar24;
    if ((long)uVar24 < 0) {
      uVar17 = 0xffffffffffffffff;
    }
    uVar16 = uVar23 - (long)param_2;
    if (0 < (long)uVar17) {
      uVar17 = 1;
    }
    uVar18 = uVar16;
    if ((long)uVar16 <= (long)uVar24) {
      uVar18 = uVar24;
    }
    if ((puVar21 < param_3 + lVar25) &&
       (param_3 < (undefined4 *)(lVar7 + (uVar17 * (uVar18 >> 2) + (lVar25 * 4 - 4U >> 2)) * 4 + 4))
       ) goto LAB_016ebd78;
    uVar15 = (uVar15 >> 2) + 1;
    uVar17 = uVar24;
    if ((long)uVar24 < 0) {
      uVar17 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar17) {
      uVar17 = 1;
    }
    if ((long)uVar16 <= (long)uVar24) {
      uVar16 = uVar24;
    }
    uVar18 = uVar15 & 0x7ffffffffffffff8;
    puVar13 = (undefined8 *)(param_3 + 4);
    puVar11 = (undefined8 *)(lVar7 + uVar17 * (uVar16 >> 2) * 4 + 0x10);
    uVar17 = uVar18;
    do {
      puVar4 = puVar13 + -1;
      uVar27 = puVar13[-2];
      uVar29 = puVar13[1];
      uVar28 = *puVar13;
      puVar13 = puVar13 + 4;
      uVar17 = uVar17 - 8;
      puVar11[-1] = *puVar4;
      puVar11[-2] = uVar27;
      puVar11[1] = uVar29;
      *puVar11 = uVar28;
      puVar11 = puVar11 + 4;
    } while (uVar17 != 0);
    puVar8 = puVar21 + uVar18;
    param_3 = param_3 + uVar18;
    if (uVar15 != uVar18) goto LAB_016ebd78;
  }
  sVar6 = (long)param_2 - (long)*param_1;
  if (0 < (long)sVar6) {
    memcpy((void *)((long)puVar21 - sVar6),(void *)*param_1,sVar6);
  }
  if (puVar3 != param_2) {
    uVar15 = uVar24;
    if ((long)uVar24 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    uVar17 = uVar23 - (long)param_2;
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    uVar16 = uVar17;
    if ((long)uVar17 <= (long)uVar24) {
      uVar16 = uVar24;
    }
    uVar15 = uVar15 * (uVar16 >> 2);
    uVar16 = (long)puVar3 + (~uVar15 * 4 - uVar23);
    puVar8 = puVar9;
    if (0x1b < uVar16) {
      uVar18 = uVar24;
      if ((long)uVar24 < 0) {
        uVar18 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar18) {
        uVar18 = 1;
      }
      if ((long)uVar17 <= (long)uVar24) {
        uVar17 = uVar24;
      }
      uVar24 = uVar22;
      if ((long)uVar22 < 0) {
        uVar24 = 0xffffffffffffffff;
      }
      uVar18 = uVar18 * (uVar17 >> 2);
      if (0 < (long)uVar24) {
        uVar24 = 1;
      }
      uVar19 = (long)puVar3 + (~uVar18 * 4 - uVar23) >> 2;
      uVar17 = uVar26;
      if ((long)uVar26 <= (long)uVar22) {
        uVar17 = uVar22;
      }
      if (((undefined4 *)(uVar23 + (uVar19 + uVar18) * 4 + 4) <= puVar9) ||
         ((undefined4 *)(lVar7 + (uVar19 + uVar24 * (uVar17 >> 2) + uVar18) * 4 + 4) <= param_2)) {
        uVar24 = (uVar16 >> 2) + 1;
        puVar13 = (undefined8 *)(uVar23 + uVar15 * 4 + 0x10);
        uVar17 = uVar24 & 0x7ffffffffffffff8;
        puVar9 = puVar9 + uVar17;
        uVar23 = uVar22;
        if ((long)uVar22 < 0) {
          uVar23 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar23) {
          uVar23 = 1;
        }
        if ((long)uVar26 <= (long)uVar22) {
          uVar26 = uVar22;
        }
        puVar11 = (undefined8 *)(lVar7 + (uVar15 + uVar23 * (uVar26 >> 2)) * 4 + 0x10);
        uVar22 = uVar17;
        do {
          puVar4 = puVar13 + -1;
          uVar27 = puVar13[-2];
          uVar29 = puVar13[1];
          uVar28 = *puVar13;
          puVar13 = puVar13 + 4;
          uVar22 = uVar22 - 8;
          puVar11[-1] = *puVar4;
          puVar11[-2] = uVar27;
          puVar11[1] = uVar29;
          *puVar11 = uVar28;
          puVar11 = puVar11 + 4;
        } while (uVar22 != 0);
        param_2 = param_2 + uVar17;
        puVar8 = puVar9;
        if (uVar24 == uVar17) goto LAB_016ebef8;
      }
    }
    do {
      puVar14 = param_2 + 1;
      puVar9 = puVar8 + 1;
      *puVar8 = *param_2;
      param_2 = puVar14;
      puVar8 = puVar9;
    } while (puVar3 != puVar14);
  }
LAB_016ebef8:
  __ptr = (void *)*param_1;
  *param_1 = (ulong)((long)puVar21 - sVar6);
  param_1[1] = (ulong)puVar9;
  param_1[2] = lVar7 + uVar10 * 4;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar21;
}


// ==== 016ec244  FUN_016ec244  size=16

ulong FUN_016ec244(long param_1)

{
  return (ulong)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18)) >> 2;
}


// ==== 016ec254  FUN_016ec254  size=88

void FUN_016ec254(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if (puVar1 == *(undefined4 **)(param_1 + 0x28)) {
    FUN_006c160c(param_1 + 0x18,(undefined4 *)(param_2 + 0x10));
    puVar2 = *(undefined4 **)(param_1 + 0x20);
  }
  else {
    puVar2 = puVar1 + 1;
    *puVar1 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 **)(param_1 + 0x20) = puVar2;
  }
  FUN_016ebb1c(param_1 + 0x18,puVar2,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20)
              );
  return;
}


// ==== 016ec2ac  FUN_016ec2ac  size=236

undefined1  [16] FUN_016ec2ac(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  long local_18 [3];
  
  uVar13 = param_1[1];
  if ((long)uVar13 < 1) {
    lVar8 = 0;
  }
  else {
    lVar12 = *param_1;
    uVar3 = param_1[2];
    lVar4 = param_1[3];
    lVar8 = 0;
    uVar14 = uVar13;
    do {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = (ulong)(lVar4 + lVar8) / uVar3;
      }
      uVar10 = (uVar14 + lVar4) - 1;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = uVar10 / uVar3;
      }
      lVar11 = *(long *)(lVar12 + ((lVar4 + lVar8) - uVar6 * uVar3) * 0x28);
      lVar5 = *(long *)(lVar12 + (uVar10 - uVar7 * uVar3) * 0x28) - lVar11;
      if (lVar5 == 0) {
        iVar9 = (int)(uVar13 >> 1);
      }
      else {
        local_18[2] = 0;
        if (lVar5 != 0) {
          local_18[2] = (long)((param_2 - lVar11) * (uVar13 - 1)) / lVar5;
        }
        plVar1 = local_18 + 2;
        if ((long)uVar13 <= local_18[2]) {
          plVar1 = local_18;
        }
        local_18[0] = uVar13 - 1;
        local_18[1] = 0;
        plVar2 = local_18 + 1;
        if (-1 < local_18[2]) {
          plVar2 = plVar1;
        }
        iVar9 = (int)*plVar2;
      }
      uVar6 = iVar9 + lVar8;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (lVar4 + uVar6) / uVar3;
      }
      uVar10 = uVar13 - (long)(iVar9 + 1);
      uVar13 = (long)iVar9;
      if (*(long *)(lVar12 + ((lVar4 + uVar6) - uVar7 * uVar3) * 0x28) < param_2) {
        lVar8 = uVar6 + 1;
        uVar6 = uVar14;
        uVar13 = uVar10;
      }
      uVar14 = uVar6;
    } while (0 < (long)uVar13);
  }
  auVar15._8_8_ = param_1;
  auVar15._0_8_ = lVar8;
  return auVar15;
}


// ==== 016ec398  FUN_016ec398  size=236

undefined1  [16] FUN_016ec398(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  long local_18 [3];
  
  uVar13 = param_1[1];
  if ((long)uVar13 < 1) {
    lVar8 = 0;
  }
  else {
    lVar12 = *param_1;
    uVar3 = param_1[2];
    lVar4 = param_1[3];
    lVar8 = 0;
    uVar14 = uVar13;
    do {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = (ulong)(lVar4 + lVar8) / uVar3;
      }
      uVar10 = (uVar14 + lVar4) - 1;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = uVar10 / uVar3;
      }
      lVar11 = *(long *)(lVar12 + ((lVar4 + lVar8) - uVar6 * uVar3) * 0x28);
      lVar5 = *(long *)(lVar12 + (uVar10 - uVar7 * uVar3) * 0x28) - lVar11;
      if (lVar5 == 0) {
        iVar9 = (int)(uVar13 >> 1);
      }
      else {
        local_18[2] = 0;
        if (lVar5 != 0) {
          local_18[2] = (long)((param_2 - lVar11) * (uVar13 - 1)) / lVar5;
        }
        plVar1 = local_18 + 2;
        if ((long)uVar13 <= local_18[2]) {
          plVar1 = local_18;
        }
        local_18[0] = uVar13 - 1;
        local_18[1] = 0;
        plVar2 = local_18 + 1;
        if (-1 < local_18[2]) {
          plVar2 = plVar1;
        }
        iVar9 = (int)*plVar2;
      }
      uVar6 = iVar9 + lVar8;
      uVar7 = 0;
      if (uVar3 != 0) {
        uVar7 = (lVar4 + uVar6) / uVar3;
      }
      uVar10 = uVar13 - (long)(iVar9 + 1);
      uVar13 = (long)iVar9;
      if (*(long *)(lVar12 + ((lVar4 + uVar6) - uVar7 * uVar3) * 0x28) <= param_2) {
        lVar8 = uVar6 + 1;
        uVar6 = uVar14;
        uVar13 = uVar10;
      }
      uVar14 = uVar6;
    } while (0 < (long)uVar13);
  }
  auVar15._8_8_ = param_1;
  auVar15._0_8_ = lVar8;
  return auVar15;
}


// ==== 016ec484  FUN_016ec484  size=540

void FUN_016ec484(long *param_1,long *param_2,long param_3,long param_4)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long local_30 [2];
  long local_18;
  
  uVar11 = param_2[1];
  if (0 < (long)uVar11) {
    uVar15 = param_2[2];
    lVar14 = param_2[3];
    lVar13 = *param_2;
    uVar12 = 0;
    uVar5 = uVar11;
    uVar6 = uVar11;
    do {
      uVar1 = lVar14 + -1 + uVar5;
      uVar4 = 0;
      if (uVar15 != 0) {
        uVar4 = (uVar12 + lVar14) / uVar15;
      }
      uVar7 = 0;
      if (uVar15 != 0) {
        uVar7 = uVar1 / uVar15;
      }
      lVar10 = *(long *)(lVar13 + ((uVar12 + lVar14) - uVar4 * uVar15) * 0x28);
      lVar16 = *(long *)(lVar13 + (uVar1 - uVar7 * uVar15) * 0x28) - lVar10;
      if (lVar16 == 0) {
        iVar8 = (int)(uVar6 >> 1);
      }
      else {
        local_18 = 0;
        if (lVar16 != 0) {
          local_18 = (long)((param_3 - lVar10) * (uVar6 - 1)) / lVar16;
        }
        plVar2 = &local_18;
        if ((long)uVar6 <= local_18) {
          plVar2 = local_30;
        }
        local_30[0] = uVar6 - 1;
        local_30[1] = 0;
        plVar3 = local_30 + 1;
        if (-1 < local_18) {
          plVar3 = plVar2;
        }
        iVar8 = (int)*plVar3;
      }
      uVar1 = (long)iVar8 + uVar12;
      uVar4 = 0;
      if (uVar15 != 0) {
        uVar4 = (uVar1 + lVar14) / uVar15;
      }
      uVar7 = uVar6 - (long)(iVar8 + 1);
      uVar6 = (long)iVar8;
      if (*(long *)(lVar13 + ((uVar1 + lVar14) - uVar4 * uVar15) * 0x28) <= param_3) {
        uVar12 = uVar1 + 1;
        uVar1 = uVar5;
        uVar6 = uVar7;
      }
      uVar5 = uVar1;
    } while (0 < (long)uVar6);
    if (uVar12 != 0) {
      lVar14 = uVar12 - (uVar12 != uVar11);
      lVar13 = *param_2;
      goto joined_r0x016ec5d4;
    }
  }
  lVar14 = 0;
  lVar13 = *param_2;
joined_r0x016ec5d4:
  if ((long)uVar11 < 1) {
    uVar15 = param_2[2];
    lVar16 = param_2[3];
    uVar12 = 0;
  }
  else {
    uVar15 = param_2[2];
    lVar16 = param_2[3];
    uVar12 = 0;
    uVar5 = uVar11;
    uVar6 = uVar11;
    do {
      uVar1 = lVar16 + -1 + uVar5;
      uVar4 = 0;
      if (uVar15 != 0) {
        uVar4 = (uVar12 + lVar16) / uVar15;
      }
      uVar7 = 0;
      if (uVar15 != 0) {
        uVar7 = uVar1 / uVar15;
      }
      lVar9 = *(long *)(lVar13 + ((uVar12 + lVar16) - uVar4 * uVar15) * 0x28);
      lVar10 = *(long *)(lVar13 + (uVar1 - uVar7 * uVar15) * 0x28) - lVar9;
      if (lVar10 == 0) {
        iVar8 = (int)(uVar6 >> 1);
      }
      else {
        local_18 = 0;
        if (lVar10 != 0) {
          local_18 = (long)((param_4 - lVar9) * (uVar6 - 1)) / lVar10;
        }
        plVar2 = &local_18;
        if ((long)uVar6 <= local_18) {
          plVar2 = local_30;
        }
        local_30[0] = uVar6 - 1;
        local_30[1] = 0;
        plVar3 = local_30 + 1;
        if (-1 < local_18) {
          plVar3 = plVar2;
        }
        iVar8 = (int)*plVar3;
      }
      uVar1 = (long)iVar8 + uVar12;
      uVar4 = 0;
      if (uVar15 != 0) {
        uVar4 = (uVar1 + lVar16) / uVar15;
      }
      uVar7 = uVar6 - (long)(iVar8 + 1);
      uVar6 = (long)iVar8;
      if (*(long *)(lVar13 + ((uVar1 + lVar16) - uVar4 * uVar15) * 0x28) < param_4) {
        uVar12 = uVar1 + 1;
        uVar1 = uVar5;
        uVar6 = uVar7;
      }
      uVar5 = uVar1;
    } while (0 < (long)uVar6);
  }
  iVar8 = (int)uVar12 - (int)lVar14;
  uVar6 = 0;
  if (uVar15 != 0) {
    uVar6 = (ulong)(lVar16 + lVar14) / uVar15;
  }
  if (uVar12 != uVar11) {
    iVar8 = iVar8 + 1;
  }
  lVar10 = 0;
  if (uVar15 != 0) {
    lVar10 = lVar13;
  }
  *param_1 = lVar10;
  param_1[1] = (long)iVar8;
  param_1[2] = uVar15;
  param_1[3] = (lVar16 + lVar14) - uVar6 * uVar15;
  return;
}


// ==== 016ec6a0  FUN_016ec6a0  size=20

byte FUN_016ec6a0(void)

{
  return *(byte *)(DAT_01a4a7d0 + 0x10) & 1;
}


// ==== 016ec760  FUN_016ec760  size=184

void FUN_016ec760(undefined1 *param_1,undefined4 param_2,float param_3,undefined1 param_4,
                 float *param_5,float *param_6,uint param_7,int param_8,undefined8 *param_9)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_1 = param_4;
  param_1[1] = (char)param_7;
  iVar1 = 1 << (ulong)(param_7 & 0x1f);
  *(undefined8 *)(param_1 + 0xc) = *param_9;
  uVar3 = *(undefined4 *)(param_9 + 1);
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  fVar4 = *param_5;
  fVar6 = param_5[1];
  if (param_8 == 0) {
    fVar5 = -0.5;
    fVar4 = fVar4 + 0.5;
    fVar6 = fVar6 + 0.5;
  }
  else {
    fVar5 = (float)(iVar1 + -1);
  }
  fVar2 = (float)iVar1;
  *(float *)(param_1 + 4) = fVar4 + fVar2 * fVar5;
  *(float *)(param_1 + 8) = fVar6 * fVar2 + fVar5;
  fVar6 = param_6[2];
  fVar5 = *param_6;
  fVar4 = fVar5 * param_6[3] - fVar6 * fVar6;
  if (fVar5 <= 1.1920929e-07) {
    fVar5 = 1.1920929e-07;
  }
  if (fVar4 <= 1.1920929e-07) {
    fVar4 = 1.1920929e-07;
  }
  fVar7 = 1.0 / SQRT(fVar5);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(float *)(param_1 + 0x20) = SQRT(fVar5);
  *(float *)(param_1 + 0x28) = fVar6 * fVar7;
  *(float *)(param_1 + 0x2c) = fVar7 * SQRT(fVar4);
  param_3 = param_3 / fVar2;
  *(ulong *)(param_1 + 0x28) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20) * param_3,
                (float)*(undefined8 *)(param_1 + 0x28) * param_3);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) * param_3,
                (float)*(undefined8 *)(param_1 + 0x20) * param_3);
  return;
}


// ==== 016ec818  FUN_016ec818  size=416

int FUN_016ec818(long param_1,undefined8 *param_2,undefined8 param_3,int param_4,int param_5)

{
  uint3 uVar1;
  uint uVar2;
  undefined6 uVar3;
  int iVar4;
  undefined8 uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 uVar25;
  undefined1 uVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  undefined1 auVar31 [16];
  undefined8 uVar30;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  lVar13 = (long)*(short *)(param_1 + 4);
  puVar14 = (undefined8 *)
            (*(long *)(param_1 + 8) + (long)param_4 + ((long)param_5 + -4) * lVar13 + -4);
  uVar5 = *puVar14;
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  uVar11 = *puVar14;
  auVar23 = NEON_umull(uVar5,uVar5,1);
  auVar16 = NEON_umull(*param_2,uVar5,1);
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  auVar37 = NEON_umull(uVar11,uVar11,1);
  auVar18 = NEON_umull(param_2[1],uVar11,1);
  uVar29 = *puVar14;
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  auVar19 = NEON_umull(param_2[2],uVar29,1);
  auVar31 = NEON_umull(uVar29,uVar29,1);
  uVar30 = *puVar14;
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  auVar40 = NEON_umull(param_2[3],uVar30,1);
  auVar32 = NEON_umull(uVar30,uVar30,1);
  uVar17 = *puVar14;
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  auVar38 = NEON_umull(param_2[4],uVar17,1);
  auVar20 = NEON_umull(uVar17,uVar17,1);
  uVar22 = *puVar14;
  puVar14 = (undefined8 *)((long)puVar14 + lVar13);
  auVar41 = NEON_umull(param_2[5],uVar22,1);
  auVar24 = NEON_umull(uVar22,uVar22,1);
  uVar35 = *puVar14;
  auVar33 = NEON_umull(param_2[6],uVar35,1);
  auVar39 = NEON_umull(uVar35,uVar35,1);
  uVar36 = *(undefined8 *)((long)puVar14 + lVar13);
  sVar6 = (ushort)(byte)((ulong)uVar11 >> 8) + (ushort)(byte)((ulong)uVar5 >> 8) +
          (ushort)(byte)((ulong)uVar29 >> 8) + (ushort)(byte)((ulong)uVar30 >> 8) +
          (ushort)(byte)((ulong)uVar17 >> 8) + (ushort)(byte)((ulong)uVar22 >> 8) +
          (ushort)(byte)((ulong)uVar35 >> 8) + (ushort)(byte)((ulong)uVar36 >> 8);
  sVar7 = (ushort)(byte)((ulong)uVar11 >> 0x10) + (ushort)(byte)((ulong)uVar5 >> 0x10) +
          (ushort)(byte)((ulong)uVar29 >> 0x10) + (ushort)(byte)((ulong)uVar30 >> 0x10) +
          (ushort)(byte)((ulong)uVar17 >> 0x10) + (ushort)(byte)((ulong)uVar22 >> 0x10) +
          (ushort)(byte)((ulong)uVar35 >> 0x10) + (ushort)(byte)((ulong)uVar36 >> 0x10);
  sVar9 = (ushort)(byte)((ulong)uVar11 >> 0x18) + (ushort)(byte)((ulong)uVar5 >> 0x18) +
          (ushort)(byte)((ulong)uVar29 >> 0x18) + (ushort)(byte)((ulong)uVar30 >> 0x18) +
          (ushort)(byte)((ulong)uVar17 >> 0x18) + (ushort)(byte)((ulong)uVar22 >> 0x18) +
          (ushort)(byte)((ulong)uVar35 >> 0x18) + (ushort)(byte)((ulong)uVar36 >> 0x18);
  auVar34 = NEON_umull(uVar36,uVar36,1);
  uVar1 = CONCAT12((char)sVar6,
                   (ushort)(byte)uVar11 + (ushort)(byte)uVar5 + (ushort)(byte)uVar29 +
                   (ushort)(byte)uVar30 + (ushort)(byte)uVar17 + (ushort)(byte)uVar22 +
                   (ushort)(byte)uVar35 + (ushort)(byte)uVar36);
  uVar2 = CONCAT13((char)((ushort)sVar6 >> 8),uVar1);
  uVar3 = CONCAT15((char)((ushort)sVar7 >> 8),CONCAT14((char)sVar7,uVar2));
  iVar4 = (uVar1 & 0xffff) + (uVar2 >> 0x10);
  iVar8 = (uint)(ushort)((uint6)uVar3 >> 0x20) +
          (uint)(ushort)(CONCAT17((char)((ushort)sVar9 >> 8),CONCAT16((char)sVar9,uVar3)) >> 0x30);
  uVar15 = (undefined1)((uint)iVar8 >> 8);
  sVar6 = (ushort)(byte)((ulong)uVar11 >> 0x20) + (ushort)(byte)((ulong)uVar5 >> 0x20) +
          (ushort)(byte)((ulong)uVar29 >> 0x20) + (ushort)(byte)((ulong)uVar30 >> 0x20) +
          (ushort)(byte)((ulong)uVar17 >> 0x20) + (ushort)(byte)((ulong)uVar22 >> 0x20) +
          (ushort)(byte)((ulong)uVar35 >> 0x20) + (ushort)(byte)((ulong)uVar36 >> 0x20) +
          (ushort)(byte)((ulong)uVar11 >> 0x28) + (ushort)(byte)((ulong)uVar5 >> 0x28) +
          (ushort)(byte)((ulong)uVar29 >> 0x28) + (ushort)(byte)((ulong)uVar30 >> 0x28) +
          (ushort)(byte)((ulong)uVar17 >> 0x28) + (ushort)(byte)((ulong)uVar22 >> 0x28) +
          (ushort)(byte)((ulong)uVar35 >> 0x28) + (ushort)(byte)((ulong)uVar36 >> 0x28);
  sVar7 = (ushort)(byte)((ulong)uVar11 >> 0x30) + (ushort)(byte)((ulong)uVar5 >> 0x30) +
          (ushort)(byte)((ulong)uVar29 >> 0x30) + (ushort)(byte)((ulong)uVar30 >> 0x30) +
          (ushort)(byte)((ulong)uVar17 >> 0x30) + (ushort)(byte)((ulong)uVar22 >> 0x30) +
          (ushort)(byte)((ulong)uVar35 >> 0x30) + (ushort)(byte)((ulong)uVar36 >> 0x30) +
          (ushort)(byte)((ulong)uVar11 >> 0x38) + (ushort)(byte)((ulong)uVar5 >> 0x38) +
          (ushort)(byte)((ulong)uVar29 >> 0x38) + (ushort)(byte)((ulong)uVar30 >> 0x38) +
          (ushort)(byte)((ulong)uVar17 >> 0x38) + (ushort)(byte)((ulong)uVar22 >> 0x38) +
          (ushort)(byte)((ulong)uVar35 >> 0x38) + (ushort)(byte)((ulong)uVar36 >> 0x38);
  iVar10 = (uint)auVar37._0_2_ + (uint)auVar23._0_2_ + (uint)auVar31._0_2_ + (uint)auVar32._0_2_ +
           (uint)auVar20._0_2_ + (uint)auVar24._0_2_ + (uint)auVar39._0_2_ + (uint)auVar34._0_2_;
  iVar12 = (uint)auVar37._2_2_ + (uint)auVar23._2_2_ + (uint)auVar31._2_2_ + (uint)auVar32._2_2_ +
           (uint)auVar20._2_2_ + (uint)auVar24._2_2_ + (uint)auVar39._2_2_ + (uint)auVar34._2_2_;
  uVar25 = (undefined1)((uint)iVar12 >> 8);
  uVar26 = (undefined1)((uint)iVar12 >> 0x10);
  iVar27 = (uint)auVar37._4_2_ + (uint)auVar23._4_2_ + (uint)auVar31._4_2_ + (uint)auVar32._4_2_ +
           (uint)auVar20._4_2_ + (uint)auVar24._4_2_ + (uint)auVar39._4_2_ + (uint)auVar34._4_2_;
  iVar28 = (uint)auVar37._6_2_ + (uint)auVar23._6_2_ + (uint)auVar31._6_2_ + (uint)auVar32._6_2_ +
           (uint)auVar20._6_2_ + (uint)auVar24._6_2_ + (uint)auVar39._6_2_ + (uint)auVar34._6_2_;
  auVar21._0_4_ =
       (uint)auVar37._8_2_ + (uint)auVar23._8_2_ + (uint)auVar31._8_2_ + (uint)auVar32._8_2_ +
       (uint)auVar20._8_2_ + (uint)auVar24._8_2_ + (uint)auVar39._8_2_ + (uint)auVar34._8_2_;
  auVar21._4_4_ =
       (uint)auVar37._10_2_ + (uint)auVar23._10_2_ + (uint)auVar31._10_2_ + (uint)auVar32._10_2_ +
       (uint)auVar20._10_2_ + (uint)auVar24._10_2_ + (uint)auVar39._10_2_ + (uint)auVar34._10_2_;
  auVar21._8_4_ =
       (uint)auVar37._12_2_ + (uint)auVar23._12_2_ + (uint)auVar31._12_2_ + (uint)auVar32._12_2_ +
       (uint)auVar20._12_2_ + (uint)auVar24._12_2_ + (uint)auVar39._12_2_ + (uint)auVar34._12_2_;
  auVar21._12_4_ =
       (uint)auVar37._14_2_ + (uint)auVar23._14_2_ + (uint)auVar31._14_2_ + (uint)auVar32._14_2_ +
       (uint)auVar20._14_2_ + (uint)auVar24._14_2_ + (uint)auVar39._14_2_ + (uint)auVar34._14_2_;
  auVar20[4] = (char)iVar8;
  auVar20._0_4_ = iVar4;
  auVar20[5] = uVar15;
  auVar20._6_2_ = 0;
  auVar20._8_2_ = sVar6;
  auVar20._10_2_ = 0;
  auVar20._12_2_ = sVar7;
  auVar20._14_2_ = 0;
  auVar23[4] = (char)iVar8;
  auVar23._0_4_ = iVar4;
  auVar23[5] = uVar15;
  auVar23._6_2_ = 0;
  auVar23._8_2_ = sVar6;
  auVar23._10_2_ = 0;
  auVar23._12_2_ = sVar7;
  auVar23._14_2_ = 0;
  auVar20 = NEON_ext(auVar20,auVar23,8,1);
  auVar37 = NEON_umull(param_2[7],uVar36,1);
  auVar24[4] = (char)iVar12;
  auVar24._0_4_ = iVar10;
  auVar24[5] = uVar25;
  auVar24[6] = uVar26;
  auVar24[7] = 0;
  auVar24._8_4_ = iVar27;
  auVar24._12_4_ = iVar28;
  auVar31[4] = (char)iVar12;
  auVar31._0_4_ = iVar10;
  auVar31[5] = uVar25;
  auVar31[6] = uVar26;
  auVar31[7] = 0;
  auVar31._8_4_ = iVar27;
  auVar31._12_4_ = iVar28;
  auVar23 = NEON_ext(auVar24,auVar31,8,1);
  iVar27 = auVar20._0_4_ + auVar20._4_4_;
  auVar34._0_4_ =
       (uint)auVar18._0_2_ + (uint)auVar16._0_2_ + (uint)auVar19._0_2_ + (uint)auVar40._0_2_ +
       (uint)auVar38._0_2_ + (uint)auVar41._0_2_ + (uint)auVar33._0_2_ + (uint)auVar37._0_2_;
  auVar34._4_4_ =
       (uint)auVar18._2_2_ + (uint)auVar16._2_2_ + (uint)auVar19._2_2_ + (uint)auVar40._2_2_ +
       (uint)auVar38._2_2_ + (uint)auVar41._2_2_ + (uint)auVar33._2_2_ + (uint)auVar37._2_2_;
  auVar34._8_4_ =
       (uint)auVar18._4_2_ + (uint)auVar16._4_2_ + (uint)auVar19._4_2_ + (uint)auVar40._4_2_ +
       (uint)auVar38._4_2_ + (uint)auVar41._4_2_ + (uint)auVar33._4_2_ + (uint)auVar37._4_2_;
  auVar34._12_4_ =
       (uint)auVar18._6_2_ + (uint)auVar16._6_2_ + (uint)auVar19._6_2_ + (uint)auVar40._6_2_ +
       (uint)auVar38._6_2_ + (uint)auVar41._6_2_ + (uint)auVar33._6_2_ + (uint)auVar37._6_2_;
  auVar32._0_4_ =
       (uint)auVar18._8_2_ + (uint)auVar16._8_2_ + (uint)auVar19._8_2_ + (uint)auVar40._8_2_ +
       (uint)auVar38._8_2_ + (uint)auVar41._8_2_ + (uint)auVar33._8_2_ + (uint)auVar37._8_2_;
  auVar32._4_4_ =
       (uint)auVar18._10_2_ + (uint)auVar16._10_2_ + (uint)auVar19._10_2_ + (uint)auVar40._10_2_ +
       (uint)auVar38._10_2_ + (uint)auVar41._10_2_ + (uint)auVar33._10_2_ + (uint)auVar37._10_2_;
  auVar32._8_4_ =
       (uint)auVar18._12_2_ + (uint)auVar16._12_2_ + (uint)auVar19._12_2_ + (uint)auVar40._12_2_ +
       (uint)auVar38._12_2_ + (uint)auVar41._12_2_ + (uint)auVar33._12_2_ + (uint)auVar37._12_2_;
  auVar32._12_4_ =
       (uint)auVar18._14_2_ + (uint)auVar16._14_2_ + (uint)auVar19._14_2_ + (uint)auVar40._14_2_ +
       (uint)auVar38._14_2_ + (uint)auVar41._14_2_ + (uint)auVar33._14_2_ + (uint)auVar37._14_2_;
  iVar28 = auVar23._0_4_ + auVar23._4_4_;
  iVar4 = iVar4 + iVar8 +
          (int)(CONCAT17((char)((uint)iVar27 >> 0x18),
                         CONCAT16((char)((uint)iVar27 >> 0x10),
                                  CONCAT15((char)((uint)iVar27 >> 8),
                                           CONCAT14((char)iVar27,iVar4 + iVar8)))) >> 0x20);
  auVar24 = NEON_ext(auVar21,auVar21,8,1);
  auVar20 = NEON_ext(auVar34,auVar34,8,1);
  auVar23 = NEON_ext(auVar32,auVar32,8,1);
  return iVar10 + iVar12 +
         (int)(CONCAT17((char)((uint)iVar28 >> 0x18),
                        CONCAT16((char)((uint)iVar28 >> 0x10),
                                 CONCAT15((char)((uint)iVar28 >> 8),
                                          CONCAT14((char)iVar28,iVar10 + iVar12)))) >> 0x20) +
         (int)param_3 + (((int)((ulong)param_3 >> 0x20) - iVar4) * iVar4 >> 6) +
         auVar21._0_4_ + auVar21._4_4_ + auVar24._0_4_ + auVar24._4_4_ +
         (auVar32._0_4_ + auVar32._4_4_ + auVar23._0_4_ + auVar23._4_4_ +
         auVar34._0_4_ + auVar34._4_4_ + auVar20._0_4_ + auVar20._4_4_) * -2;
}


// ==== 016eccd0  FUN_016eccd0  size=580

void FUN_016eccd0(long param_1,undefined1 (*param_2) [16],undefined8 param_3,int param_4,int param_5
                 ,int param_6,int param_7,int *param_8,undefined4 *param_9)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  short sVar30;
  ushort uVar31;
  short sVar33;
  ushort uVar34;
  short sVar35;
  ushort uVar36;
  short sVar37;
  ushort uVar38;
  short sVar39;
  ushort uVar40;
  short sVar41;
  ushort uVar42;
  short sVar43;
  ushort uVar44;
  undefined1 auVar32 [16];
  short sVar45;
  ushort uVar46;
  int iVar47;
  int iVar50;
  int iVar51;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int iVar52;
  int iVar53;
  int iVar56;
  int iVar57;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int iVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  
  if (param_4 < param_6) {
    uVar9 = *(undefined8 *)*param_2;
    pauVar2 = param_2 + 1;
    uVar10 = *(undefined8 *)*pauVar2;
    pauVar1 = param_2 + 2;
    uVar11 = *(undefined8 *)*pauVar1;
    pauVar3 = param_2 + 3;
    uVar12 = *(undefined8 *)*pauVar3;
    lVar4 = (long)param_4;
    auVar13 = NEON_ext(*param_2,*param_2,8,1);
    auVar14 = NEON_ext(*pauVar2,*pauVar2,8,1);
    auVar15 = NEON_ext(*pauVar1,*pauVar1,8,1);
    auVar16 = NEON_ext(*pauVar3,*pauVar3,8,1);
    do {
      lVar5 = (long)*(short *)(param_1 + 4);
      lVar7 = ((long)param_5 + -4) * lVar5;
      puVar8 = (undefined8 *)(lVar4 + *(long *)(param_1 + 8) + lVar7 + -4);
      uVar21 = *puVar8;
      if (param_5 < param_7) {
        puVar8 = (undefined8 *)((long)puVar8 + lVar5);
        uVar22 = *puVar8;
        puVar8 = (undefined8 *)((long)puVar8 + lVar5);
        uVar23 = *puVar8;
        puVar8 = (undefined8 *)((long)puVar8 + lVar5);
        uVar24 = *puVar8;
        puVar8 = (undefined8 *)((long)puVar8 + lVar5);
        uVar25 = *puVar8;
        puVar8 = (undefined8 *)((long)puVar8 + lVar5);
        auVar29 = NEON_umull(uVar21,uVar21,1);
        auVar32 = NEON_umull(uVar22,uVar22,1);
        uVar26 = *puVar8;
        uVar27 = *(undefined8 *)((long)puVar8 + lVar5);
        auVar54 = NEON_umull(uVar23,uVar23,1);
        auVar48 = NEON_umull(uVar24,uVar24,1);
        auVar55 = NEON_umull(uVar25,uVar25,1);
        auVar49 = NEON_umull(uVar26,uVar26,1);
        auVar60 = NEON_umull(uVar27,uVar27,1);
        sVar30 = (ushort)(byte)uVar22 + (ushort)(byte)uVar21 + (ushort)(byte)uVar23 +
                 (ushort)(byte)uVar24 + (ushort)(byte)uVar25 + (ushort)(byte)uVar26 +
                 (ushort)(byte)uVar27;
        sVar33 = (ushort)(byte)((ulong)uVar22 >> 8) + (ushort)(byte)((ulong)uVar21 >> 8) +
                 (ushort)(byte)((ulong)uVar23 >> 8) + (ushort)(byte)((ulong)uVar24 >> 8) +
                 (ushort)(byte)((ulong)uVar25 >> 8) + (ushort)(byte)((ulong)uVar26 >> 8) +
                 (ushort)(byte)((ulong)uVar27 >> 8);
        sVar35 = (ushort)(byte)((ulong)uVar22 >> 0x10) + (ushort)(byte)((ulong)uVar21 >> 0x10) +
                 (ushort)(byte)((ulong)uVar23 >> 0x10) + (ushort)(byte)((ulong)uVar24 >> 0x10) +
                 (ushort)(byte)((ulong)uVar25 >> 0x10) + (ushort)(byte)((ulong)uVar26 >> 0x10) +
                 (ushort)(byte)((ulong)uVar27 >> 0x10);
        sVar37 = (ushort)(byte)((ulong)uVar22 >> 0x18) + (ushort)(byte)((ulong)uVar21 >> 0x18) +
                 (ushort)(byte)((ulong)uVar23 >> 0x18) + (ushort)(byte)((ulong)uVar24 >> 0x18) +
                 (ushort)(byte)((ulong)uVar25 >> 0x18) + (ushort)(byte)((ulong)uVar26 >> 0x18) +
                 (ushort)(byte)((ulong)uVar27 >> 0x18);
        sVar39 = (ushort)(byte)((ulong)uVar22 >> 0x20) + (ushort)(byte)((ulong)uVar21 >> 0x20) +
                 (ushort)(byte)((ulong)uVar23 >> 0x20) + (ushort)(byte)((ulong)uVar24 >> 0x20) +
                 (ushort)(byte)((ulong)uVar25 >> 0x20) + (ushort)(byte)((ulong)uVar26 >> 0x20) +
                 (ushort)(byte)((ulong)uVar27 >> 0x20);
        sVar41 = (ushort)(byte)((ulong)uVar22 >> 0x28) + (ushort)(byte)((ulong)uVar21 >> 0x28) +
                 (ushort)(byte)((ulong)uVar23 >> 0x28) + (ushort)(byte)((ulong)uVar24 >> 0x28) +
                 (ushort)(byte)((ulong)uVar25 >> 0x28) + (ushort)(byte)((ulong)uVar26 >> 0x28) +
                 (ushort)(byte)((ulong)uVar27 >> 0x28);
        sVar43 = (ushort)(byte)((ulong)uVar22 >> 0x30) + (ushort)(byte)((ulong)uVar21 >> 0x30) +
                 (ushort)(byte)((ulong)uVar23 >> 0x30) + (ushort)(byte)((ulong)uVar24 >> 0x30) +
                 (ushort)(byte)((ulong)uVar25 >> 0x30) + (ushort)(byte)((ulong)uVar26 >> 0x30) +
                 (ushort)(byte)((ulong)uVar27 >> 0x30);
        sVar45 = (ushort)(byte)((ulong)uVar22 >> 0x38) + (ushort)(byte)((ulong)uVar21 >> 0x38) +
                 (ushort)(byte)((ulong)uVar23 >> 0x38) + (ushort)(byte)((ulong)uVar24 >> 0x38) +
                 (ushort)(byte)((ulong)uVar25 >> 0x38) + (ushort)(byte)((ulong)uVar26 >> 0x38) +
                 (ushort)(byte)((ulong)uVar27 >> 0x38);
        iVar47 = (uint)auVar32._8_2_ + (uint)auVar29._8_2_ + (uint)auVar54._8_2_ +
                 (uint)auVar48._8_2_ + (uint)auVar55._8_2_ + (uint)auVar49._8_2_ +
                 (uint)auVar60._8_2_;
        iVar50 = (uint)auVar32._10_2_ + (uint)auVar29._10_2_ + (uint)auVar54._10_2_ +
                 (uint)auVar48._10_2_ + (uint)auVar55._10_2_ + (uint)auVar49._10_2_ +
                 (uint)auVar60._10_2_;
        iVar51 = (uint)auVar32._12_2_ + (uint)auVar29._12_2_ + (uint)auVar54._12_2_ +
                 (uint)auVar48._12_2_ + (uint)auVar55._12_2_ + (uint)auVar49._12_2_ +
                 (uint)auVar60._12_2_;
        iVar52 = (uint)auVar32._14_2_ + (uint)auVar29._14_2_ + (uint)auVar54._14_2_ +
                 (uint)auVar48._14_2_ + (uint)auVar55._14_2_ + (uint)auVar49._14_2_ +
                 (uint)auVar60._14_2_;
        iVar53 = (uint)auVar32._0_2_ + (uint)auVar29._0_2_ + (uint)auVar54._0_2_ +
                 (uint)auVar48._0_2_ + (uint)auVar55._0_2_ + (uint)auVar49._0_2_ +
                 (uint)auVar60._0_2_;
        iVar56 = (uint)auVar32._2_2_ + (uint)auVar29._2_2_ + (uint)auVar54._2_2_ +
                 (uint)auVar48._2_2_ + (uint)auVar55._2_2_ + (uint)auVar49._2_2_ +
                 (uint)auVar60._2_2_;
        iVar57 = (uint)auVar32._4_2_ + (uint)auVar29._4_2_ + (uint)auVar54._4_2_ +
                 (uint)auVar48._4_2_ + (uint)auVar55._4_2_ + (uint)auVar49._4_2_ +
                 (uint)auVar60._4_2_;
        iVar58 = (uint)auVar32._6_2_ + (uint)auVar29._6_2_ + (uint)auVar54._6_2_ +
                 (uint)auVar48._6_2_ + (uint)auVar55._6_2_ + (uint)auVar49._6_2_ +
                 (uint)auVar60._6_2_;
        lVar7 = *(long *)(param_1 + 8) + lVar5 * 7 + lVar7 + -4;
        iVar6 = param_5;
        do {
          auVar48 = NEON_umull(uVar9,uVar21,1);
          auVar49 = NEON_umull(auVar13._0_8_,uVar22,1);
          auVar64 = NEON_umull(uVar10,uVar23,1);
          auVar62 = NEON_umull(auVar14._0_8_,uVar24,1);
          uVar28 = *(undefined8 *)(lVar7 + lVar4);
          auVar59 = NEON_umull(uVar11,uVar25,1);
          auVar61 = NEON_umull(auVar15._0_8_,uVar26,1);
          auVar63 = NEON_umull(uVar12,uVar27,1);
          auVar29 = NEON_umull(uVar28,uVar28,1);
          uVar31 = sVar30 + (ushort)(byte)uVar28;
          uVar34 = sVar33 + (ushort)(byte)((ulong)uVar28 >> 8);
          uVar36 = sVar35 + (ushort)(byte)((ulong)uVar28 >> 0x10);
          uVar38 = sVar37 + (ushort)(byte)((ulong)uVar28 >> 0x18);
          uVar40 = sVar39 + (ushort)(byte)((ulong)uVar28 >> 0x20);
          uVar42 = sVar41 + (ushort)(byte)((ulong)uVar28 >> 0x28);
          uVar44 = sVar43 + (ushort)(byte)((ulong)uVar28 >> 0x30);
          uVar46 = sVar45 + (ushort)(byte)((ulong)uVar28 >> 0x38);
          iVar53 = iVar53 + (uint)auVar29._0_2_;
          iVar56 = iVar56 + (uint)auVar29._2_2_;
          iVar57 = iVar57 + (uint)auVar29._4_2_;
          iVar58 = iVar58 + (uint)auVar29._6_2_;
          iVar47 = iVar47 + (uint)auVar29._8_2_;
          iVar50 = iVar50 + (uint)auVar29._10_2_;
          iVar51 = iVar51 + (uint)auVar29._12_2_;
          iVar52 = iVar52 + (uint)auVar29._14_2_;
          auVar54._0_4_ = (uint)uVar31 + (uint)uVar34;
          auVar54._4_4_ = (uint)uVar36 + (uint)uVar38;
          auVar54._8_4_ = (uint)uVar40 + (uint)uVar42;
          auVar54._12_4_ = (uint)uVar44 + (uint)uVar46;
          auVar55 = NEON_umull(auVar16._0_8_,uVar28,1);
          auVar60 = NEON_ext(auVar54,auVar54,8,1);
          iVar17 = iVar53 + iVar47;
          iVar18 = iVar56 + iVar50;
          iVar19 = iVar57 + iVar51;
          iVar20 = iVar58 + iVar52;
          auVar29._4_4_ = iVar18;
          auVar29._0_4_ = iVar17;
          auVar29._8_4_ = iVar19;
          auVar29._12_4_ = iVar20;
          auVar32._4_4_ = iVar18;
          auVar32._0_4_ = iVar17;
          auVar32._8_4_ = iVar19;
          auVar32._12_4_ = iVar20;
          auVar29 = NEON_ext(auVar29,auVar32,8,1);
          iVar19 = auVar54._0_4_ + auVar54._4_4_ + auVar60._0_4_ + auVar60._4_4_;
          auVar60._0_4_ =
               (uint)auVar48._0_2_ + (uint)auVar48._8_2_ + (uint)auVar49._8_2_ + (uint)auVar49._0_2_
               + (uint)auVar64._8_2_ + (uint)auVar64._0_2_ + (uint)auVar62._8_2_ +
               (uint)auVar62._0_2_ + (uint)auVar59._8_2_ + (uint)auVar59._0_2_ + (uint)auVar61._8_2_
               + (uint)auVar61._0_2_ + (uint)auVar63._8_2_ + (uint)auVar63._0_2_ +
               (uint)auVar55._8_2_ + (uint)auVar55._0_2_;
          auVar60._4_4_ =
               (uint)auVar48._2_2_ + (uint)auVar48._10_2_ + (uint)auVar49._10_2_ +
               (uint)auVar49._2_2_ + (uint)auVar64._10_2_ + (uint)auVar64._2_2_ +
               (uint)auVar62._10_2_ + (uint)auVar62._2_2_ + (uint)auVar59._10_2_ +
               (uint)auVar59._2_2_ + (uint)auVar61._10_2_ + (uint)auVar61._2_2_ +
               (uint)auVar63._10_2_ + (uint)auVar63._2_2_ + (uint)auVar55._10_2_ +
               (uint)auVar55._2_2_;
          auVar60._8_4_ =
               (uint)auVar48._4_2_ + (uint)auVar48._12_2_ + (uint)auVar49._12_2_ +
               (uint)auVar49._4_2_ + (uint)auVar64._12_2_ + (uint)auVar64._4_2_ +
               (uint)auVar62._12_2_ + (uint)auVar62._4_2_ + (uint)auVar59._12_2_ +
               (uint)auVar59._4_2_ + (uint)auVar61._12_2_ + (uint)auVar61._4_2_ +
               (uint)auVar63._12_2_ + (uint)auVar63._4_2_ + (uint)auVar55._12_2_ +
               (uint)auVar55._4_2_;
          auVar60._12_4_ =
               (uint)auVar48._6_2_ + (uint)auVar48._14_2_ + (uint)auVar49._14_2_ +
               (uint)auVar49._6_2_ + (uint)auVar64._14_2_ + (uint)auVar64._6_2_ +
               (uint)auVar62._14_2_ + (uint)auVar62._6_2_ + (uint)auVar59._14_2_ +
               (uint)auVar59._6_2_ + (uint)auVar61._14_2_ + (uint)auVar61._6_2_ +
               (uint)auVar63._14_2_ + (uint)auVar63._6_2_ + (uint)auVar55._14_2_ +
               (uint)auVar55._6_2_;
          auVar32 = NEON_ext(auVar60,auVar60,8,1);
          iVar19 = iVar17 + iVar18 + auVar29._0_4_ + auVar29._4_4_ + (int)param_3 +
                   (((int)((ulong)param_3 >> 0x20) - iVar19) * iVar19 >> 6) +
                   (auVar60._0_4_ + auVar60._4_4_ + auVar32._0_4_ + auVar32._4_4_) * -2;
          if (iVar19 < *param_8) {
            *param_8 = iVar19;
            *param_9 = (int)lVar4;
            param_9[1] = iVar6;
          }
          auVar29 = NEON_umull(uVar21,uVar21,1);
          iVar6 = iVar6 + 1;
          sVar30 = uVar31 - (byte)uVar21;
          sVar33 = uVar34 - (byte)((ulong)uVar21 >> 8);
          sVar35 = uVar36 - (byte)((ulong)uVar21 >> 0x10);
          sVar37 = uVar38 - (byte)((ulong)uVar21 >> 0x18);
          sVar39 = uVar40 - (byte)((ulong)uVar21 >> 0x20);
          sVar41 = uVar42 - (byte)((ulong)uVar21 >> 0x28);
          sVar43 = uVar44 - (byte)((ulong)uVar21 >> 0x30);
          sVar45 = uVar46 - (byte)((ulong)uVar21 >> 0x38);
          iVar53 = iVar53 - (uint)auVar29._0_2_;
          iVar56 = iVar56 - (uint)auVar29._2_2_;
          iVar57 = iVar57 - (uint)auVar29._4_2_;
          iVar58 = iVar58 - (uint)auVar29._6_2_;
          iVar47 = iVar47 - (uint)auVar29._8_2_;
          iVar50 = iVar50 - (uint)auVar29._10_2_;
          iVar51 = iVar51 - (uint)auVar29._12_2_;
          iVar52 = iVar52 - (uint)auVar29._14_2_;
          lVar7 = lVar7 + lVar5;
          uVar21 = uVar22;
          uVar22 = uVar23;
          uVar23 = uVar24;
          uVar24 = uVar25;
          uVar25 = uVar26;
          uVar26 = uVar27;
          uVar27 = uVar28;
        } while (param_7 != iVar6);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != param_6);
  }
  return;
}


// ==== 016ecf54  FUN_016ecf54  size=112

undefined8 FUN_016ecf54(undefined8 param_1,long *param_2,int param_3,int *param_4)

{
  undefined8 uVar1;
  
  ((undefined8 *)param_2[3])[1] = *(undefined8 *)param_2[3];
  if (*param_4 == 2) {
    if ((long)param_3 < *(long *)(*param_2 + 0x10)) {
      uVar1 = FUN_016ed2ac(param_2,param_3);
      return uVar1;
    }
    return 0;
  }
  if (*param_4 == 0) {
    uVar1 = FUN_016ecfc4();
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Undefined map sparsification solver type!",0x29);
}


// ==== 016ecfc4  FUN_016ecfc4  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_016ecfc4(undefined8 param_1,long *param_2,int param_3)

{
  undefined4 uVar1;
  void *__dest;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *__src;
  undefined4 *puVar7;
  size_t __n;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 local_1410;
  char acStack_1408 [8];
  void *local_1400;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  undefined8 local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar9 = *(ulong *)(*param_2 + 0x10);
  if ((long)param_3 < (long)uVar9) {
    puVar10 = (undefined8 *)param_2[3];
    __src = (void *)*puVar10;
    if ((ulong)(puVar10[2] - (long)__src >> 2) < uVar9) {
      if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __n = puVar10[1] - (long)__src;
      __dest = (void *)FUN_0068b3fc(uVar9 * 4);
      if (0 < (long)__n) {
        memcpy(__dest,__src,__n);
      }
      *puVar10 = __dest;
      puVar10[1] = (long)__dest + __n;
      puVar10[2] = (void *)((long)__dest + uVar9 * 4);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    local_1410._0_4_ = 0;
    if (0 < *(long *)(*param_2 + 0x10)) {
      lVar4 = 0;
      do {
        lVar2 = param_2[3];
        puVar7 = *(undefined4 **)(lVar2 + 8);
        if (puVar7 == *(undefined4 **)(lVar2 + 0x10)) {
          FUN_006c160c(lVar2,&local_1410);
        }
        else {
          *puVar7 = (int)lVar4;
          *(undefined4 **)(lVar2 + 8) = puVar7 + 1;
        }
        lVar4 = (long)(int)(uint)local_1410 + 1;
        local_1410._0_4_ = (uint)lVar4;
      } while (lVar4 < *(long *)(*param_2 + 0x10));
    }
    builtin_strncpy(acStack_1408 + 1,"ndom",5);
    local_1410._0_4_ = CONCAT31((int3)s_Unable_to_read_from__dev_urandom_00392667._20_8_,0x18);
    local_1410._4_4_ = SUB84(s_Unable_to_read_from__dev_urandom_00392667._20_8_,3);
    acStack_1408[0] = SUB81(s_Unable_to_read_from__dev_urandom_00392667._20_8_,7);
                    /* try { // try from 016ed0f0 to 016ed0ff has its CatchHandler @ 016ed274 */
    FUN_01910f98(auStack_88,&local_1410);
    if (((uint)local_1410 & 1) != 0) {
      free(local_1400);
    }
                    /* try { // try from 016ed110 to 016ed11b has its CatchHandler @ 016ed270 */
    local_1410._0_4_ = FUN_0191104c(auStack_88);
    uVar5 = (ulong)(uint)local_1410;
    lVar4 = 1;
    local_1410._4_4_ = 0;
    do {
      uVar5 = (ulong)((int)lVar4 + ((uint)(uVar5 >> 0x1e) ^ (uint)uVar5) * 0x6c078965);
      (&local_1410)[lVar4] = uVar5;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x270);
    local_90 = 0;
    puVar3 = (ulong *)param_2[3];
    puVar7 = (undefined4 *)*puVar3;
    uVar5 = puVar3[1] - (long)puVar7;
    if (4 < (long)uVar5) {
      puVar8 = (undefined4 *)(puVar3[1] - 4);
      uStack_68 = _UNK_0040eb38;
      local_70 = _DAT_0040eb30;
      if (puVar7 < puVar8) {
        uVar5 = uVar5 >> 2;
        do {
          uVar5 = uVar5 - 1;
          local_80 = 0;
                    /* try { // try from 016ed1a4 to 016ed1bb has its CatchHandler @ 016ed294 */
          local_78 = uVar5;
          lVar4 = FUN_00972bd0(&local_70,&local_1410,&local_80);
          if (lVar4 != 0) {
            uVar1 = *puVar7;
            *puVar7 = puVar7[lVar4];
            puVar7[lVar4] = uVar1;
          }
          puVar7 = puVar7 + 1;
        } while (puVar7 < puVar8);
        puVar3 = (ulong *)param_2[3];
      }
      puVar7 = (undefined4 *)*puVar3;
      uVar5 = puVar3[1] - (long)puVar7;
    }
    uVar5 = (long)uVar5 >> 2;
    uVar6 = (ulong)(*(int *)(*param_2 + 0x10) - param_3);
    if (uVar5 < uVar6) {
                    /* try { // try from 016ed204 to 016ed22b has its CatchHandler @ 016ed290 */
      FUN_006f596c(puVar3,uVar6 - uVar5);
    }
    else if (uVar6 < uVar5) {
      puVar3[1] = (ulong)(puVar7 + uVar6);
    }
    FUN_018f308c(*(undefined8 *)param_2[3],((undefined8 *)param_2[3])[1],&local_70);
    FUN_01911034(auStack_88);
  }
  return (long)param_3 < (long)uVar9;
}


// ==== 016ed2ac  FUN_016ed2ac  size=1908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_016ed2ac(long *param_1,int param_2)

{
  long lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  time_t tVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  long lVar18;
  undefined8 *puVar19;
  byte *pbVar20;
  float *pfVar21;
  undefined8 uVar22;
  ulong uVar23;
  size_t sVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  uint uVar28;
  float fVar29;
  double dVar30;
  int iVar32;
  undefined8 uVar31;
  double dVar33;
  float fVar34;
  double dVar35;
  float *local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined4 local_680;
  uint local_3d8;
  uint local_118;
  ulong local_110;
  float *local_108;
  long local_100;
  void *local_f8;
  size_t local_f0;
  int *local_e8;
  int *local_e0;
  int *local_d8;
  void *local_d0;
  void *local_c8;
  size_t local_c0;
  float *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  lVar18 = *param_1;
  uVar23 = *(ulong *)(lVar18 + 0x10);
  local_e0 = (int *)0x0;
  local_e8 = (int *)0x0;
  local_d8 = (int *)0x0;
  if (uVar23 == 0) goto LAB_016ed3b0;
  if (uVar23 >> 0x3e != 0) {
                    /* try { // try from 016eda18 to 016eda1f has its CatchHandler @ 016eda24 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_e8);
  }
  sVar24 = uVar23 * 4;
                    /* try { // try from 016ed300 to 016ed307 has its CatchHandler @ 016eda24 */
  piVar8 = (int *)FUN_0068b3fc(sVar24);
  local_d8 = piVar8 + uVar23;
  local_e8 = piVar8;
  memset(piVar8,0,sVar24);
  uVar23 = (sVar24 - 4 >> 2) + 1;
  local_e0 = piVar8 + uVar23;
  if ((uVar23 & 0x3fffffffffffffff) == 0) goto LAB_016ed3b0;
  if (sVar24 - 4 < 0x1c) {
    uVar11 = 0;
    piVar15 = piVar8;
LAB_016ed394:
    do {
      piVar17 = piVar15 + 1;
      *piVar15 = (int)uVar11;
      uVar11 = (ulong)((int)uVar11 + 1);
      piVar15 = piVar17;
    } while (piVar8 + uVar23 != piVar17);
  }
  else {
    uVar11 = uVar23 & 0x7ffffffffffffff8;
    piVar15 = piVar8 + uVar11;
    piVar17 = piVar8 + 4;
    uVar27 = uVar11;
    uVar22 = _DAT_00414930;
    uVar31 = _UNK_00414938;
    do {
      iVar12 = (int)((ulong)uVar22 >> 0x20);
      iVar32 = (int)((ulong)uVar31 >> 0x20);
      *(undefined8 *)(piVar17 + -2) = uVar31;
      *(undefined8 *)(piVar17 + -4) = uVar22;
      *(ulong *)(piVar17 + 2) = CONCAT44(iVar32 + 4,(int)uVar31 + 4);
      *(ulong *)piVar17 = CONCAT44(iVar12 + 4,(int)uVar22 + 4);
      uVar22 = CONCAT44(iVar12 + 8,(int)uVar22 + 8);
      uVar31 = CONCAT44(iVar32 + 8,(int)uVar31 + 8);
      uVar27 = uVar27 - 8;
      piVar17 = piVar17 + 8;
    } while (uVar27 != 0);
    if (uVar23 != uVar11) goto LAB_016ed394;
  }
  lVar18 = *param_1;
LAB_016ed3b0:
  sVar24 = *(size_t *)(lVar18 + 0x10);
  local_f0 = 0;
  local_f8 = (void *)0x0;
                    /* try { // try from 016ed3bc to 016ed3e7 has its CatchHandler @ 016eda4c */
  FUN_016edaf8(&local_f8,sVar24,1);
  if (local_f0 != sVar24) {
    FUN_016edaf8(&local_f8,sVar24,1);
    sVar24 = local_f0;
  }
  if (0 < (long)sVar24) {
    memset(local_f8,0,sVar24);
  }
  puVar19 = (undefined8 *)param_1[1];
  local_100 = 0;
  local_108 = (float *)0x0;
                    /* try { // try from 016ed418 to 016ed443 has its CatchHandler @ 016eda3c */
  FUN_00a45950(&local_108,puVar19[1],1);
  pbVar20 = (byte *)*puVar19;
  lVar18 = puVar19[1];
  if (local_100 != lVar18) {
    FUN_00a45950(&local_108,lVar18,1);
    lVar18 = local_100;
  }
  pfVar13 = local_108;
  if (0 < lVar18) {
    do {
      lVar18 = lVar18 + -1;
      *pfVar13 = (float)*pbVar20;
      pfVar13 = pfVar13 + 1;
      pbVar20 = pbVar20 + 1;
    } while (lVar18 != 0);
  }
  uVar4 = param_2 * 10;
  uStack_688 = _UNK_0040fbd8;
  local_690 = _DAT_0040fbd0;
  if ((int)uVar4 < 0x2711) {
    uVar4 = 10000;
  }
  iVar12 = (int)(((double)*(long *)(*param_1 + 0x10) / (double)param_2) * DAT_00419068);
  local_680 = 0x6fcbd068;
  local_110 = 5;
  uVar23 = 4;
  do {
    uVar16 = *(uint *)((long)&local_690 + uVar23 * 4);
    *(uint *)((long)&local_690 + local_110 * 4) =
         (int)local_110 + (uVar16 ^ uVar16 >> 0x1e) * 0x6c078965;
    uVar27 = local_110 + 1;
    uVar23 = local_110;
    local_110 = uVar27;
  } while (uVar27 < 0x15f);
  uVar16 = (local_118 ^ local_3d8) << 1;
  if ((int)(local_118 ^ local_3d8) < 0) {
    uVar16 = uVar16 ^ 0x71dcf;
  }
  uVar16 = (uint)local_690 & 0xfff80000 | uVar16 & 0x7ffff;
  local_690 = CONCAT44(local_690._4_4_,uVar16);
  if (uVar16 == 0) {
    lVar18 = 4;
    do {
      if (lVar18 == 0x57c) {
        local_690 = CONCAT44(local_690._4_4_,0x80000000);
        break;
      }
      piVar8 = (int *)((long)&local_690 + lVar18);
      lVar18 = lVar18 + 4;
    } while (*piVar8 == 0);
  }
                    /* try { // try from 016ed55c to 016ed563 has its CatchHandler @ 016eda20 */
  tVar9 = time((time_t *)0x0);
  dVar5 = DAT_004188c0;
  local_690._0_4_ = (uint)tVar9;
  local_690._4_4_ = ((uint)local_690 ^ (uint)local_690 >> 0x1e) * 0x6c078965 + 1;
  uStack_688 = CONCAT44(uStack_688._4_4_,
                        (local_690._4_4_ ^ local_690._4_4_ >> 0x1e) * 0x6c078965 + 2);
  local_110 = 3;
  uVar23 = 2;
  do {
    uVar16 = *(uint *)((long)&local_690 + uVar23 * 4);
    *(uint *)((long)&local_690 + local_110 * 4) =
         (int)local_110 + (uVar16 ^ uVar16 >> 0x1e) * 0x6c078965;
    uVar27 = local_110 + 1;
    uVar23 = local_110;
    local_110 = uVar27;
  } while (uVar27 < 0x15f);
  uVar16 = (local_118 ^ local_3d8) << 1;
  if ((int)(local_118 ^ local_3d8) < 0) {
    uVar16 = uVar16 ^ 0x71dcf;
  }
  uVar16 = (uint)local_690 & 0xfff80000 | uVar16 & 0x7ffff;
  local_690 = CONCAT44(local_690._4_4_,uVar16);
  if (uVar16 == 0) {
    lVar18 = 4;
    do {
      if (lVar18 == 0x57c) {
        local_690 = CONCAT44(local_690._4_4_,0x80000000);
        break;
      }
      piVar8 = (int *)((long)&local_690 + lVar18);
      lVar18 = lVar18 + 4;
    } while (*piVar8 == 0);
  }
  if ((0 < param_2) && (local_e8 != local_e0)) {
    uVar23 = (long)local_e0 - (long)local_e8;
    iVar32 = 0;
    uVar16 = 0;
    do {
      if (0 < iVar12) {
        iVar26 = 0;
        dVar33 = 0.0;
        uVar28 = 0xffffffff;
        iVar25 = -1;
        do {
                    /* try { // try from 016ed69c to 016ed6ab has its CatchHandler @ 016eda64 */
          iVar7 = FUN_00731d68(&local_690,0,(int)(uVar23 >> 2) + -1);
          uVar11 = (long)local_e0 - (long)local_e8 >> 2;
          uVar27 = 0;
          if (uVar11 != 0) {
            uVar27 = (ulong)(long)iVar7 / uVar11;
          }
          uVar27 = (long)iVar7 - uVar27 * uVar11;
          uVar3 = *(uint *)((long)local_e8 +
                           (-(uVar27 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar27 & 0xffffffff) << 2)
                           );
          lVar18 = (long)(int)uVar3;
          fVar34 = *(float *)(*(long *)param_1[2] + lVar18 * 4);
          *(undefined1 *)((long)local_f8 + lVar18) = 1;
          puVar19 = (undefined8 *)*param_1;
          local_6a0 = (float *)0x0;
          local_698 = 0;
                    /* try { // try from 016ed6f4 to 016ed6ff has its CatchHandler @ 016eda78 */
          FUN_00a45950(&local_6a0,local_100,1);
          local_d0 = (void *)0x0;
          local_c8 = (void *)0x0;
          local_c0 = 0;
                    /* try { // try from 016ed70c to 016ed717 has its CatchHandler @ 016eda88 */
          FUN_016edaf8(&local_c8,puVar19[1],1);
          local_d0 = local_c8;
          if (0 < (long)local_c0) {
            memset(local_c8,0,local_c0);
          }
          local_a0 = *puVar19;
          local_98 = puVar19[1];
          local_a8 = 1;
          local_b0 = local_f8;
                    /* try { // try from 016ed758 to 016ed76b has its CatchHandler @ 016eda74 */
          FUN_016edba4(local_98,puVar19[2],&local_a0,&local_b0,local_c8,1,1);
          local_b8 = local_108;
          lVar10 = local_100;
          if (local_698 != local_100) {
                    /* try { // try from 016ed784 to 016ed78f has its CatchHandler @ 016eda60 */
            FUN_00a45950(&local_6a0,local_100,1);
            lVar10 = local_698;
          }
          if (0 < lVar10) {
            lVar14 = 0;
            do {
              lVar1 = lVar14 + 1;
              fVar29 = (float)NEON_ucvtf((uint)*(byte *)((long)local_d0 + lVar14));
              local_6a0[lVar14] = local_b8[lVar14] * fVar29;
              lVar14 = lVar1;
            } while (lVar10 != lVar1);
          }
          if (local_c8 != (void *)0x0) {
            free(*(void **)((long)local_c8 + -8));
          }
          pfVar13 = local_6a0;
          dVar35 = 0.0;
          *(undefined1 *)((long)local_f8 + lVar18) = 0;
          pfVar21 = local_6a0;
          lVar18 = local_698;
          if (0 < local_698) {
            do {
              fVar29 = *pfVar21;
              if (fVar29 != 0.0) {
                if (1.0 <= fVar29) {
                  dVar30 = log10((double)fVar29);
                  dVar30 = (double)NEON_fminnm(dVar30,0x40c3880000000000);
                }
                else {
                  dVar30 = log2((double)fVar29);
                  if (dVar30 <= -10000.0) {
                    dVar30 = -10000.0;
                  }
                }
                dVar35 = dVar35 + dVar30;
              }
              lVar18 = lVar18 + -1;
              pfVar21 = pfVar21 + 1;
            } while (lVar18 != 0);
          }
          dVar35 = (double)fVar34 + dVar5 * dVar35;
          bVar6 = dVar35 <= dVar33;
          if (bVar6) {
            uVar3 = uVar28;
            dVar35 = dVar33;
          }
          dVar33 = dVar35;
          iVar7 = (int)uVar27;
          if (bVar6) {
            iVar7 = iVar25;
          }
          if (pfVar13 != (float *)0x0) {
            free(*(void **)(pfVar13 + -2));
          }
          iVar26 = iVar26 + 1;
          uVar28 = uVar3;
          iVar25 = iVar7;
        } while (iVar26 != iVar12);
        if ((-1 < (int)uVar3) && ((long)(ulong)uVar3 < *(long *)(*param_1 + 0x10))) {
          *(undefined1 *)((long)local_f8 + (ulong)uVar3) = 1;
          piVar8 = local_e8 + iVar7;
          sVar24 = (long)local_e0 - (long)(piVar8 + 1);
          if (sVar24 != 0) {
            memmove(piVar8,piVar8 + 1,sVar24);
          }
          local_e0 = (int *)((long)piVar8 + sVar24);
          iVar32 = iVar32 + 1;
        }
      }
      uVar16 = uVar16 + 1;
      if ((param_2 <= iVar32) || (uVar4 <= uVar16)) {
        if (uVar4 <= uVar16) goto LAB_016ed9ec;
        break;
      }
    } while (local_e8 != local_e0);
  }
  if (local_e8 == local_e0) {
LAB_016ed9ec:
    uVar22 = 0;
  }
  else {
    local_d0 = (void *)((ulong)local_d0 & 0xffffffff00000000);
    if (0 < (long)local_f0) {
      uVar23 = 0;
      uVar27 = 0;
      do {
        if (*(char *)((long)local_f8 + uVar23) == '\0') {
          lVar18 = param_1[3];
          puVar2 = *(undefined4 **)(lVar18 + 8);
          if (puVar2 == *(undefined4 **)(lVar18 + 0x10)) {
                    /* try { // try from 016ed97c to 016ed983 has its CatchHandler @ 016eda5c */
            FUN_006c160c(lVar18,&local_d0);
          }
          else {
            *puVar2 = (int)uVar27;
            *(undefined4 **)(lVar18 + 8) = puVar2 + 1;
          }
        }
        uVar23 = (long)(int)local_d0 + 1;
        uVar27 = uVar23 & 0xffffffff;
        local_d0 = (void *)CONCAT44(local_d0._4_4_,(int)uVar23);
      } while ((long)uVar23 < (long)local_f0);
    }
    uVar22 = 1;
  }
  if (local_108 != (float *)0x0) {
    free(*(void **)(local_108 + -2));
  }
  if (local_f8 != (void *)0x0) {
    free(*(void **)((long)local_f8 + -8));
  }
  if (local_e8 != (int *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  return uVar22;
}


// ==== 016edaf8  FUN_016edaf8  size=172

void FUN_016edaf8(ulong *param_1,ulong param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_016edb64;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] != uVar4) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      pvVar2 = malloc(uVar4 + 0x10);
      if (pvVar2 == (void *)0x0) {
LAB_016edb64:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_016edb64;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  return;
}


