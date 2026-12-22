// module-slam part 33 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008a7dbc  FUN_008a7dbc  [none]
//   008a814c  FUN_008a814c  [none]
//   008a84bc  FUN_008a84bc  [none]
//   008a85cc  FUN_008a85cc  [none]
//   008a8760  FUN_008a8760  [none]
//   008a89c4  FUN_008a89c4  [none]
//   008a8af4  FUN_008a8af4  [none]
//   008a8c94  FUN_008a8c94  [none]
//   008a8dc0  FUN_008a8dc0  [none]
//   008a8ed4  FUN_008a8ed4  [none]
//   008a8ef8  FUN_008a8ef8  [none]
//   008a9050  FUN_008a9050  [none]
//   008a9224  FUN_008a9224  [none]
//   008a94e4  FUN_008a94e4  [none]
//   008b71f8  FUN_008b71f8  [none]
//   008bec5c  FUN_008bec5c  [none]
//   008becc8  FUN_008becc8  [none]
//   008bf3a0  FUN_008bf3a0  [none]
//   008bf694  FUN_008bf694  [none]
//   008bfb90  FUN_008bfb90  [none]
//   008c042c  FUN_008c042c  [none]
//   008c0ae8  FUN_008c0ae8  [none]
//   008c0cd0  FUN_008c0cd0  [none]
//   008c1284  FUN_008c1284  [none]
//   008c132c  FUN_008c132c  [none]
//   008c1338  FUN_008c1338  [none]
//   008c1bfc  FUN_008c1bfc  [none]
//   008c1cf4  FUN_008c1cf4  [none]
//   008c2290  FUN_008c2290  [none]
//   008c22ec  FUN_008c22ec  [none]
//   008c2300  FUN_008c2300  [none]
//   008c2328  FUN_008c2328  [none]
//   008c25bc  FUN_008c25bc  [none]
//   008c25e8  FUN_008c25e8  [none]
//   008c2600  FUN_008c2600  [none]
//   008c26fc  FUN_008c26fc  [none]
//   008c2744  FUN_008c2744  [none]
//   008c2750  FUN_008c2750  [none]
//   008c29d8  FUN_008c29d8  [none]
//   008c2ac0  FUN_008c2ac0  [none]
//   008c2cd4  FUN_008c2cd4  [none]
//   008c2df0  FUN_008c2df0  [none]
//   008c2f28  FUN_008c2f28  [none]
//   008c2fb8  FUN_008c2fb8  [none]
//   008c3250  FUN_008c3250  [none]
//   008c346c  FUN_008c346c  [none]
//   008c34fc  FUN_008c34fc  [none]
//   008c3794  FUN_008c3794  [none]
//   008c3968  FUN_008c3968  [none]
//   008c39f8  FUN_008c39f8  [none]
//   008c3b58  FUN_008c3b58  [none]
//   008c3ce8  FUN_008c3ce8  [none]
//   008cb77c  FUN_008cb77c  [none]
//   008cc954  FUN_008cc954  [none]
//   008ccf98  FUN_008ccf98  [none]
//   008d6fec  FUN_008d6fec  [none]
//   008f43d0  FUN_008f43d0  [none]

// ==== 008a7dbc  FUN_008a7dbc  size=888

void FUN_008a7dbc(long param_1,uint *param_2,ulong param_3,undefined8 *param_4,undefined4 *param_5,
                 undefined8 param_6,ulong param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_6c;
  undefined8 local_68;
  
  FUN_01910c2c(param_1 + 0x164);
  iVar3 = 1 << (ulong)(*(byte *)(param_4 + 1) & 0x1f);
  fVar18 = (float)(iVar3 + -1);
  fVar17 = (float)iVar3;
  fVar19 = fVar18 + (float)*param_4 * fVar17;
  fVar18 = fVar18 + (float)((ulong)*param_4 >> 0x20) * fVar17;
  local_6c = 3.4028235e+38;
  local_68 = CONCAT44(fVar18,fVar19);
  lVar1 = (-((param_3 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4) +
          (param_7 & 0xffff);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    iVar3 = (int)fVar19 / *(int *)(param_1 + 0x138);
  }
  uVar7 = *(ulong *)(param_1 + 0xd8);
  iVar4 = 0;
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar4 = (int)fVar18 / *(int *)(param_1 + 0x13c);
  }
  uVar14 = lVar1 + ((ulong)*param_2 << 0x32) + (ulong)param_2[1] * 0x40000 + (long)iVar3 * 0x40 +
           (long)iVar4 * 0x1000;
  if (uVar7 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar11 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = uVar14 & uVar7 - 1;
    }
    else {
      uVar12 = uVar14;
      if (uVar7 <= uVar14) {
        uVar12 = 0;
        if (uVar7 != 0) {
          uVar12 = uVar14 / uVar7;
        }
        uVar12 = uVar14 - uVar12 * uVar7;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xd0) + uVar12 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar11 < 2) {
        do {
          if (plVar9[1] == uVar14) {
            if (plVar9[2] == uVar14) goto LAB_008a7f48;
          }
          else if ((plVar9[1] & uVar7 - 1) != uVar12) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar9[1];
          if (uVar11 == uVar14) {
            if (plVar9[2] == uVar14) goto LAB_008a7f48;
          }
          else {
            if (uVar7 <= uVar11) {
              uVar13 = 0;
              if (uVar7 != 0) {
                uVar13 = uVar11 / uVar7;
              }
              uVar11 = uVar11 - uVar13 * uVar7;
            }
            if (uVar11 != uVar12) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
LAB_008a7f6c:
  lVar8 = *(long *)(param_1 + 0x140);
  lVar6 = *(long *)(param_1 + 0x148);
  if (lVar6 == lVar8) {
LAB_008a80f0:
    if (*(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) <= local_6c) {
      *param_5 = 0xffffffff;
    }
    FUN_01910c4c(param_1 + 0x164);
    return;
  }
  uVar7 = 0;
LAB_008a7f98:
  piVar2 = (int *)(lVar8 + uVar7 * 8);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    iVar3 = (int)(*(float *)(param_1 + 0x158) + (float)*piVar2 * (float)local_68) /
            *(int *)(param_1 + 0x138);
  }
  iVar4 = 0;
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar4 = (int)(*(float *)(param_1 + 0x158) + (float)piVar2[1] * local_68._4_4_) /
            *(int *)(param_1 + 0x13c);
  }
  uVar11 = lVar1 + ((ulong)*param_2 << 0x32) + (ulong)param_2[1] * 0x40000 + (long)iVar3 * 0x40 +
           (long)iVar4 * 0x1000;
  if ((uVar14 != uVar11) && (uVar12 = *(ulong *)(param_1 + 0xd8), uVar14 = uVar11, uVar12 != 0)) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar13 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar13 < 2) {
      uVar10 = uVar12 - 1 & uVar11;
    }
    else {
      uVar10 = uVar11;
      if (uVar12 <= uVar11) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar11 / uVar12;
        }
        uVar10 = uVar11 - uVar10 * uVar12;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xd0) + uVar10 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar13 < 2) {
        do {
          if (plVar9[1] == uVar11) {
            if (plVar9[2] == uVar11) goto LAB_008a80c4;
          }
          else if ((plVar9[1] & uVar12 - 1) != uVar10) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar9[1];
          if (uVar13 == uVar11) {
            if (plVar9[2] == uVar11) goto LAB_008a80c4;
          }
          else {
            if (uVar12 <= uVar13) {
              uVar5 = 0;
              if (uVar12 != 0) {
                uVar5 = uVar13 / uVar12;
              }
              uVar13 = uVar13 - uVar5 * uVar12;
            }
            if (uVar13 != uVar10) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  goto LAB_008a7f84;
LAB_008a7f48:
                    /* try { // try from 008a7f48 to 008a7f6b has its CatchHandler @ 008a8134 */
  FUN_008a8ef8(param_1,uVar14,&local_68,param_5,param_6,&local_6c,param_8,param_9);
  goto LAB_008a7f6c;
LAB_008a80c4:
                    /* try { // try from 008a80c4 to 008a80e7 has its CatchHandler @ 008a8138 */
  FUN_008a8ef8(param_1,uVar11,&local_68,param_5,param_6,&local_6c,param_8,param_9);
  lVar8 = *(long *)(param_1 + 0x140);
  lVar6 = *(long *)(param_1 + 0x148);
LAB_008a7f84:
  uVar7 = uVar7 + 1;
  if ((ulong)(lVar6 - lVar8 >> 3) <= uVar7) goto LAB_008a80f0;
  goto LAB_008a7f98;
}


// ==== 008a814c  FUN_008a814c  size=836

undefined4 FUN_008a814c(long *param_1,long *param_2,int *param_3,int *param_4,long param_5)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long *__ptr;
  int iVar8;
  int local_60 [2];
  long local_58;
  undefined1 auStack_50 [8];
  long *local_48;
  
  local_58 = param_5;
  FUN_01910c2c((long)param_1 + 0x164);
  plVar1 = param_1 + 0x1a;
  local_48 = &local_58;
                    /* try { // try from 008a818c to 008a81a7 has its CatchHandler @ 008a84a4 */
  lVar6 = FUN_008a94e4(plVar1,&local_58,&DAT_00432fe1,&local_48,local_60);
  iVar3 = *param_3;
  if (iVar3 == *(int *)(lVar6 + 0x18)) {
                    /* try { // try from 008a81c0 to 008a8207 has its CatchHandler @ 008a84a0 */
    local_48 = &local_58;
    lVar6 = FUN_008a94e4(plVar1,&local_58,&DAT_00432fe1,&local_48,local_60);
    uVar5 = *(undefined4 *)(param_1[8] + (long)*(int *)(lVar6 + 0x18) * 4);
    local_48 = &local_58;
    lVar6 = FUN_008a94e4(plVar1,&local_58,&DAT_00432fe1,&local_48,local_60);
    *(undefined4 *)(lVar6 + 0x18) = uVar5;
  }
  else {
    if ((iVar3 != -1) && (iVar2 = *param_4, iVar2 != -1)) {
      lVar6 = param_1[8];
      if (*(int *)(lVar6 + (long)iVar2 * 4) == iVar3) {
        *(undefined4 *)(lVar6 + (long)iVar2 * 4) = *(undefined4 *)(lVar6 + (long)iVar3 * 4);
        goto LAB_008a8290;
      }
    }
    local_48 = &local_58;
                    /* try { // try from 008a824c to 008a8267 has its CatchHandler @ 008a849c */
    lVar6 = FUN_008a94e4(plVar1,&local_58,&DAT_00432fe1,&local_48,local_60);
    iVar3 = *(int *)(lVar6 + 0x18);
    iVar2 = *param_3;
    if (iVar3 == iVar2) {
      lVar6 = -1;
    }
    else {
      lVar6 = (long)iVar2;
      do {
        iVar8 = iVar3;
        if (iVar8 == -1) goto LAB_008a8438;
        iVar3 = *(int *)(param_1[8] + (long)iVar8 * 4);
      } while (iVar3 != iVar2);
      lVar6 = (long)iVar8;
      iVar3 = iVar2;
    }
    if (iVar3 == -1) {
      lVar6 = -1;
LAB_008a8438:
      if ((PTR_PTR_0199a288[0x10] & 0xe) != 0) {
                    /* try { // try from 008a844c to 008a8467 has its CatchHandler @ 008a8490 */
        FUN_006e48d0(PTR_PTR_0199a288,2,"Orphan descriptor [{}] already deleted",0x26,lVar6);
      }
      uVar5 = 0;
      goto LAB_008a846c;
    }
    *(undefined4 *)(param_1[8] + lVar6 * 4) = *(undefined4 *)(param_1[8] + (long)iVar3 * 4);
  }
LAB_008a8290:
  local_60[0] = *param_3;
                    /* try { // try from 008a82a0 to 008a835b has its CatchHandler @ 008a84a8 */
  uVar7 = (**(code **)(*param_1 + 0x30))(param_1,local_60);
  uVar4 = (uint)uVar7;
  if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_1 + 0x3c))) &&
     ((*(ulong *)(param_1[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) {
    lVar6 = (long)local_60[0] * 4;
    iVar3 = *(int *)(param_1[8] + lVar6);
    *(undefined4 *)(param_1[8] + lVar6) = 0xffffffff;
    *(undefined4 *)(param_1[8] + lVar6) = 0xffffffff;
    local_48 = (long *)CONCAT44(local_48._4_4_,local_60[0]);
    local_60[0] = iVar3;
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
    (**(code **)(*param_1 + 0x18))(param_1,uVar5);
  }
  local_48 = &local_58;
  lVar6 = FUN_008a94e4(plVar1,&local_58,&DAT_00432fe1,&local_48,auStack_50);
  if (*(int *)(lVar6 + 0x18) == -1) {
    FUN_008a84bc(plVar1,&local_58);
                    /* try { // try from 008a8364 to 008a837f has its CatchHandler @ 008a8498 */
    local_48 = param_2;
    lVar6 = FUN_008a9224(param_1 + 0x22,param_2,&DAT_00432fe1,&local_48,auStack_50);
    __ptr = *(long **)(lVar6 + 0x20);
    plVar1 = (long *)(lVar6 + 0x18);
    if (__ptr == plVar1) {
LAB_008a83b4:
      if (__ptr != plVar1) {
        *(long *)(*__ptr + 8) = __ptr[1];
        *(long *)__ptr[1] = *__ptr;
        *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + -1;
        free(__ptr);
      }
    }
    else {
      do {
        if (__ptr[2] == local_58) goto LAB_008a83b4;
        __ptr = (long *)__ptr[1];
      } while (__ptr != plVar1);
    }
    if (*(long *)(lVar6 + 0x28) == 0) {
                    /* try { // try from 008a83e4 to 008a83fb has its CatchHandler @ 008a8494 */
      FUN_008a85cc(param_1 + 0x22,param_2);
      FUN_008a8760(param_1 + 0x1f,param_2);
    }
  }
  uVar5 = 1;
LAB_008a846c:
  FUN_01910c4c((long)param_1 + 0x164);
  return uVar5;
}


// ==== 008a84bc  FUN_008a84bc  size=272

undefined8 FUN_008a84bc(long *param_1,ulong *param_2)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  void *local_28 [3];
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar2 = *param_2;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar5 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
    if (uVar5 < 2) {
      uVar4 = uVar3 - 1 & uVar2;
    }
    else {
      uVar4 = uVar2;
      if (uVar3 <= uVar2) {
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar2 / uVar3;
        }
        uVar4 = uVar2 - uVar4 * uVar3;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
          if (plVar6[1] == uVar2) {
            if (plVar6[2] == uVar2) {
LAB_008a85a4:
              FUN_00752240(local_28);
              __ptr = local_28[0];
              local_28[0] = (void *)0x0;
              if (__ptr != (void *)0x0) {
                free(__ptr);
              }
              return 1;
            }
          }
          else if ((plVar6[1] & uVar3 - 1) != uVar4) {
            return 0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar6[1];
          if (uVar5 == uVar2) {
            if (plVar6[2] == uVar2) goto LAB_008a85a4;
          }
          else {
            if (uVar3 <= uVar5) {
              uVar1 = 0;
              if (uVar3 != 0) {
                uVar1 = uVar5 / uVar3;
              }
              uVar5 = uVar5 - uVar1 * uVar3;
            }
            if (uVar5 != uVar4) {
              return 0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 008a85cc  FUN_008a85cc  size=404

undefined8 FUN_008a85cc(long *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *__ptr;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  void *local_38 [2];
  char local_28;
  
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    iVar2 = *param_2;
    uVar4 = (ulong)iVar2;
    uVar11 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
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
    plVar8 = *(long **)(*param_1 + uVar5 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar8[1] == uVar4) {
            if (((int)plVar8[2] == iVar2) && (*(int *)((long)plVar8 + 0x14) == param_2[1])) {
LAB_008a86cc:
              FUN_00752240(local_38);
              __ptr = local_38[0];
              local_38[0] = (void *)0x0;
              if (__ptr != (void *)0x0) {
                if ((local_28 != '\0') && (*(long *)((long)__ptr + 0x28) != 0)) {
                  lVar1 = *(long *)((long)__ptr + 0x18);
                  plVar8 = *(long **)((long)__ptr + 0x20);
                  *(undefined8 *)(*plVar8 + 8) = *(undefined8 *)(lVar1 + 8);
                  **(long **)(lVar1 + 8) = *plVar8;
                  *(undefined8 *)((long)__ptr + 0x28) = 0;
                  while (plVar8 != (long *)((long)__ptr + 0x18)) {
                    plVar9 = (long *)plVar8[1];
                    free(plVar8);
                    plVar8 = plVar9;
                  }
                }
                free(__ptr);
              }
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
            if (((int)plVar8[2] == iVar2) && (*(int *)((long)plVar8 + 0x14) == param_2[1]))
            goto LAB_008a86cc;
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


// ==== 008a8760  FUN_008a8760  size=612

/* WARNING: Type propagation algorithm not settling */

void FUN_008a8760(long *******param_1,int *param_2)

{
  bool bVar1;
  long *******ppppppplVar2;
  long *******ppppppplVar3;
  long *******ppppppplVar4;
  bool bVar5;
  long *******ppppppplVar6;
  long lVar7;
  long *******local_38;
  long *******local_30;
  long local_28;
  
  local_28 = 0;
  local_38 = (long *******)&local_38;
  local_30 = (long *******)&local_38;
  ppppppplVar3 = (long *******)param_1[1];
  if (ppppppplVar3 != param_1) {
    if (&local_38 == (long ********)param_1) {
      ppppppplVar2 = (long *******)&local_38;
      do {
        if ((*(int *)(ppppppplVar3 + 2) == *param_2) &&
           (*(int *)((long)ppppppplVar3 + 0x14) == param_2[1])) {
          for (ppppppplVar4 = (long *******)ppppppplVar3[1]; ppppppplVar4 != param_1;
              ppppppplVar4 = (long *******)ppppppplVar4[1]) {
            if ((*(int *)(ppppppplVar4 + 2) != *(int *)(ppppppplVar3 + 2)) ||
               (*(int *)((long)ppppppplVar4 + 0x14) != *(int *)((long)ppppppplVar3 + 0x14))) {
              bVar5 = false;
              bVar1 = false;
              if (ppppppplVar3 == ppppppplVar4) goto LAB_008a8954;
              goto LAB_008a8924;
            }
          }
          bVar5 = true;
          ppppppplVar4 = param_1;
          bVar1 = bVar5;
          if (ppppppplVar3 != param_1) {
LAB_008a8924:
            bVar5 = bVar1;
            ppppppplVar2 = (long *******)*ppppppplVar4;
            (*ppppppplVar3)[1] = (long *****)ppppppplVar2[1];
            *ppppppplVar2[1] = (long *****)*ppppppplVar3;
            local_38[1] = (long ******)ppppppplVar3;
            *ppppppplVar3 = (long ******)local_38;
            local_38 = ppppppplVar2;
            ppppppplVar2[1] = (long ******)&local_38;
          }
LAB_008a8954:
          ppppppplVar3 = ppppppplVar4;
          if (!bVar5) goto LAB_008a88b4;
        }
        else {
LAB_008a88b4:
          ppppppplVar3 = (long *******)ppppppplVar3[1];
        }
      } while (ppppppplVar3 != param_1);
    }
    else {
      ppppppplVar2 = (long *******)&local_38;
      do {
        if ((*(int *)(ppppppplVar3 + 2) == *param_2) &&
           (*(int *)((long)ppppppplVar3 + 0x14) == param_2[1])) {
          ppppppplVar6 = (long *******)ppppppplVar3[1];
          for (ppppppplVar4 = ppppppplVar6; ppppppplVar4 != param_1;
              ppppppplVar4 = (long *******)ppppppplVar4[1]) {
            if ((*(int *)(ppppppplVar4 + 2) != *(int *)(ppppppplVar3 + 2)) ||
               (*(int *)((long)ppppppplVar4 + 0x14) != *(int *)((long)ppppppplVar3 + 0x14))) {
              bVar5 = false;
              if (ppppppplVar3 == ppppppplVar4) goto joined_r0x008a8844;
              goto LAB_008a880c;
            }
          }
          bVar5 = true;
          ppppppplVar4 = param_1;
          if (ppppppplVar3 != param_1) {
LAB_008a880c:
            ppppppplVar2 = (long *******)*ppppppplVar4;
            if (ppppppplVar2 == ppppppplVar3) {
              lVar7 = 1;
            }
            else {
              if (ppppppplVar6 == ppppppplVar2) {
                lVar7 = 0;
              }
              else {
                lVar7 = 0;
                do {
                  ppppppplVar6 = (long *******)ppppppplVar6[1];
                  lVar7 = lVar7 + 1;
                } while (ppppppplVar6 != ppppppplVar2);
              }
              lVar7 = lVar7 + 2;
            }
            param_1[2] = (long ******)((long)param_1[2] - lVar7);
            local_28 = local_28 + lVar7;
            (*ppppppplVar3)[1] = (long *****)ppppppplVar2[1];
            *ppppppplVar2[1] = (long *****)*ppppppplVar3;
            local_38[1] = (long ******)ppppppplVar3;
            *ppppppplVar3 = (long ******)local_38;
            local_38 = ppppppplVar2;
            ppppppplVar2[1] = (long ******)&local_38;
          }
joined_r0x008a8844:
          ppppppplVar3 = ppppppplVar4;
          if (!bVar5) goto LAB_008a8798;
        }
        else {
LAB_008a8798:
          ppppppplVar3 = (long *******)ppppppplVar3[1];
        }
      } while (ppppppplVar3 != param_1);
    }
    if (local_28 != 0) {
      (*local_30)[1] = (long *****)ppppppplVar2[1];
      *ppppppplVar2[1] = (long *****)*local_30;
      local_28 = 0;
      ppppppplVar3 = local_30;
      while ((long ********)ppppppplVar3 != &local_38) {
        ppppppplVar2 = (long *******)ppppppplVar3[1];
        free(ppppppplVar3);
        ppppppplVar3 = ppppppplVar2;
      }
    }
  }
  return;
}


// ==== 008a89c4  FUN_008a89c4  size=280

int FUN_008a89c4(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long *__ptr;
  long local_48;
  
  FUN_01910c2c(param_1 + 0x164);
  plVar1 = (long *)(param_1 + 0xf8);
  if (*(long **)(param_1 + 0x100) == plVar1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    __ptr = *(long **)(param_1 + 0x100);
    do {
      while( true ) {
        plVar2 = __ptr + 2;
                    /* try { // try from 008a8a20 to 008a8a2b has its CatchHandler @ 008a8ae0 */
        uVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))((long *)(param_2 + 0x1e0),plVar2);
        uVar3 = (uint)uVar5;
        if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_2 + 0x21c))) &&
            ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1
             ) != 0)) &&
           (*(int *)(*(long *)(param_2 + 0x220) + (long)(int)*plVar2 * 4) ==
            *(int *)((long)__ptr + 0x14))) break;
        local_48 = *plVar2;
                    /* try { // try from 008a8a70 to 008a8a7b has its CatchHandler @ 008a8adc */
        iVar4 = FUN_008a8af4(param_1,&local_48);
        plVar2 = (long *)__ptr[1];
        iVar6 = iVar4 + iVar6;
        *(long **)(*__ptr + 8) = plVar2;
        *(long *)__ptr[1] = *__ptr;
        *(long *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + -1;
        free(__ptr);
        __ptr = plVar2;
        if (plVar2 == plVar1) goto LAB_008a8ab8;
      }
      __ptr = (long *)__ptr[1];
    } while (__ptr != plVar1);
  }
LAB_008a8ab8:
  FUN_01910c4c(param_1 + 0x164);
  return iVar6;
}


// ==== 008a8af4  FUN_008a8af4  size=416

int FUN_008a8af4(long param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  undefined1 auStack_50 [8];
  ulong local_48;
  
  local_48 = param_2;
  lVar3 = FUN_008a9224(param_1 + 0x110,param_2,&DAT_00432fe1,&local_48,auStack_50);
  lVar9 = *(long *)(lVar3 + 0x20);
  lVar3 = lVar3 + 0x18;
  if (lVar9 != lVar3) {
    uVar4 = *(ulong *)(param_1 + 0xd8);
    if (uVar4 != 0) {
      iVar8 = 0;
      local_48 = *(ulong *)(lVar9 + 0x10);
joined_r0x008a8b58:
      if (uVar4 != 0) {
        uVar11 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar4 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar4 >> 8)),POPCOUNT((char)uVar4))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar7 < 2) {
          uVar5 = uVar4 - 1 & local_48;
        }
        else {
          uVar5 = local_48;
          if (uVar4 <= local_48) {
            uVar5 = 0;
            if (uVar4 != 0) {
              uVar5 = local_48 / uVar4;
            }
            uVar5 = local_48 - uVar5 * uVar4;
          }
        }
        plVar6 = *(long **)(*(long *)(param_1 + 0xd0) + uVar5 * 8);
        if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
          if (uVar7 < 2) {
            do {
              if (plVar6[1] == local_48) {
                if (plVar6[2] == local_48) goto LAB_008a8c24;
              }
              else if ((plVar6[1] & uVar4 - 1) != uVar5) break;
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
          }
          else {
            do {
              uVar7 = plVar6[1];
              if (uVar7 == local_48) {
                if (plVar6[2] == local_48) goto LAB_008a8c24;
              }
              else {
                if (uVar4 <= uVar7) {
                  uVar1 = 0;
                  if (uVar4 != 0) {
                    uVar1 = uVar7 / uVar4;
                  }
                  uVar7 = uVar7 - uVar1 * uVar4;
                }
                if (uVar7 != uVar5) break;
              }
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
          }
        }
      }
      goto LAB_008a8c3c;
    }
    do {
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar9 != lVar3);
  }
  iVar8 = 0;
LAB_008a8c6c:
  FUN_008a85cc(param_1 + 0x110,param_2);
  return iVar8;
LAB_008a8c24:
  iVar2 = FUN_008a8c94(param_1);
  iVar8 = iVar2 + iVar8;
  FUN_008a84bc(param_1 + 0xd0,&local_48);
LAB_008a8c3c:
  lVar9 = *(long *)(lVar9 + 8);
  if (lVar9 == lVar3) goto LAB_008a8c6c;
  uVar4 = *(ulong *)(param_1 + 0xd8);
  local_48 = *(ulong *)(lVar9 + 0x10);
  goto joined_r0x008a8b58;
}


// ==== 008a8c94  FUN_008a8c94  size=276

int FUN_008a8c94(long *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  local_48 = param_2;
  FUN_01910c2c((long)param_1 + 0x164);
  local_38 = &local_48;
                    /* try { // try from 008a8cc4 to 008a8cf3 has its CatchHandler @ 008a8da8 */
  lVar4 = FUN_008a94e4(param_1 + 0x1a,&local_48,&DAT_00432fe1,&local_38,auStack_40);
  piVar1 = (int *)(lVar4 + 0x18);
  uVar5 = (**(code **)(*param_1 + 0x30))(param_1,piVar1);
  iVar7 = 0;
  iVar2 = (int)uVar5;
  while (((-1 < iVar2 && ((uint)uVar5 < *(uint *)((long)param_1 + 0x3c))) &&
         ((*(ulong *)(param_1[4] + (uVar5 >> 6 & 0x3ffffff) * 8) >> (uVar5 & 0x3f) & 1) != 0))) {
    iVar2 = *piVar1;
    lVar4 = param_1[8];
    lVar6 = (long)iVar2 * 4;
    *piVar1 = *(int *)(lVar4 + lVar6);
    *(undefined4 *)(lVar4 + lVar6) = 0xffffffff;
    *(undefined4 *)(param_1[8] + lVar6) = 0xffffffff;
    uVar5 = (ulong)local_38 >> 0x20;
    local_38 = (undefined8 *)CONCAT44((int)uVar5,iVar2);
                    /* try { // try from 008a8d4c to 008a8d7f has its CatchHandler @ 008a8dac */
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,&local_38);
    (**(code **)(*param_1 + 0x18))(param_1,uVar3);
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1,piVar1);
    iVar7 = iVar7 + 1;
    iVar2 = (int)uVar5;
  }
  FUN_01910c4c((long)param_1 + 0x164);
  return iVar7;
}


// ==== 008a8dc0  FUN_008a8dc0  size=276

bool FUN_008a8dc0(long param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar6 = *(ulong *)(param_1 + 0x118);
  if (uVar6 == 0) {
    plVar4 = (long *)0x0;
  }
  else {
    iVar1 = *param_2;
    uVar3 = (ulong)iVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar5 = uVar6 - 1 & uVar3;
    }
    else {
      uVar5 = uVar3;
      if (uVar6 <= uVar3) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar3 / uVar6;
        }
        uVar5 = uVar3 - uVar5 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)(param_1 + 0x110) + uVar5 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar4[1] == uVar3) {
            if (((int)plVar4[2] == iVar1) && (*(int *)((long)plVar4 + 0x14) == param_2[1])) break;
          }
          else if ((plVar4[1] & uVar6 - 1) != uVar5) {
            return false;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar4[1];
          if (uVar7 == uVar3) {
            if (((int)plVar4[2] == iVar1) && (*(int *)((long)plVar4 + 0x14) == param_2[1])) break;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar2 * uVar6;
            }
            if (uVar7 != uVar5) {
              return false;
            }
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  return plVar4 != (long *)0x0;
}


// ==== 008a8ed4  FUN_008a8ed4  size=36

bool FUN_008a8ed4(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = *(int *)(param_1 + 0x18c);
  uVar2 = (ulong)(*(uint *)(param_1 + 0x3c) >> 1);
  if (uVar2 < (ulong)(long)iVar1) {
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  return uVar2 < (ulong)(long)iVar1;
}


// ==== 008a8ef8  FUN_008a8ef8  size=344

void FUN_008a8ef8(long *param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined4 *param_5,float *param_6,undefined8 *param_7,undefined8 *param_8)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined1 *local_48;
  
  local_48 = (undefined1 *)&local_60;
  local_60 = param_2;
  lVar2 = FUN_008a94e4(param_1 + 0x1a,&local_60,&DAT_00432fe1,&local_48,auStack_58);
  local_48 = (undefined1 *)CONCAT44(local_48._4_4_,*(undefined4 *)(lVar2 + 0x18));
  uVar3 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
  if (-1 < (int)uVar3) {
    lVar2 = 0xffffffff;
    do {
      if (*(uint *)((long)param_1 + 0x3c) <= (uint)uVar3) {
        return;
      }
      if ((*(ulong *)(param_1[4] + (uVar3 >> 6 & 0x3ffffff) * 8) >> (uVar3 & 0x3f) & 1) == 0) {
        return;
      }
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
      uVar5 = *(undefined8 *)(param_1[0x10] + (long)iVar1 * 8);
      fVar4 = (float)*param_3 - (float)uVar5;
      fVar6 = (float)((ulong)*param_3 >> 0x20) - (float)((ulong)uVar5 >> 0x20);
      fVar4 = fVar4 * fVar4 + fVar6 * fVar6;
      if (fVar4 < *param_6) {
        *param_5 = (int)lVar2;
        *param_4 = (int)local_48;
        *param_6 = fVar4;
        *param_7 = local_60;
        iVar1 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
        *param_8 = *(undefined8 *)(param_1[0x10] + (long)iVar1 * 8);
      }
      lVar2 = (long)(int)local_48;
      local_48 = (undefined1 *)CONCAT44(local_48._4_4_,*(undefined4 *)(param_1[8] + lVar2 * 4));
      uVar3 = (**(code **)(*param_1 + 0x30))(param_1,&local_48);
    } while (-1 < (int)uVar3);
  }
  return;
}


// ==== 008a9050  FUN_008a9050  size=468

void FUN_008a9050(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *__src;
  undefined4 *__ptr;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t sVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar3 = param_1[2];
  __ptr = (undefined4 *)*param_1;
  sVar10 = (long)param_3 - (long)param_2;
  uVar11 = (long)sVar10 >> 3;
  if ((ulong)(lVar3 - (long)__ptr >> 3) < uVar11) {
    if (__ptr != (undefined4 *)0x0) {
      param_1[1] = __ptr;
      free(__ptr);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)sVar10) {
      if (uVar11 <= (ulong)(lVar3 >> 2)) {
        uVar11 = lVar3 >> 2;
      }
      if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
        uVar11 = 0x1fffffffffffffff;
      }
      if (uVar11 >> 0x3d == 0) {
        pvVar2 = (void *)FUN_0068b3fc(uVar11 * 8);
        *param_1 = pvVar2;
        param_1[1] = pvVar2;
        param_1[2] = (void *)((long)pvVar2 + uVar11 * 8);
        if (0 < (long)sVar10) {
          memcpy(pvVar2,param_2,sVar10);
          pvVar2 = (void *)((long)pvVar2 + sVar10);
        }
        param_1[1] = pvVar2;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[1] - (long)__ptr >> 3;
  __src = (undefined4 *)((long)param_2 + (param_1[1] - (long)__ptr));
  if (uVar11 <= uVar4) {
    __src = param_3;
  }
  if ((long)__src - (long)param_2 != 0) {
    uVar5 = ((long)__src - (long)param_2) - 8;
    if ((0x37 < uVar5) &&
       ((lVar3 = (uVar5 & 0xfffffffffffffff8) + 8, (undefined4 *)((long)param_2 + lVar3) <= __ptr ||
        ((undefined4 *)((long)__ptr + lVar3) <= param_2)))) {
      uVar5 = (uVar5 >> 3) + 1;
      uVar6 = uVar5 & 0x3ffffffffffffff8;
      puVar7 = (undefined8 *)(__ptr + 8);
      __ptr = __ptr + uVar6 * 2;
      puVar8 = (undefined8 *)(param_2 + 8);
      uVar9 = uVar6;
      do {
        uVar14 = puVar8[-4];
        uVar13 = puVar8[-1];
        uVar12 = puVar8[-2];
        uVar18 = puVar8[1];
        uVar17 = *puVar8;
        uVar16 = puVar8[3];
        uVar15 = puVar8[2];
        uVar9 = uVar9 - 8;
        puVar7[-3] = puVar8[-3];
        puVar7[-4] = uVar14;
        puVar7[-1] = uVar13;
        puVar7[-2] = uVar12;
        puVar7[1] = uVar18;
        *puVar7 = uVar17;
        puVar7[3] = uVar16;
        puVar7[2] = uVar15;
        puVar7 = puVar7 + 8;
        puVar8 = puVar8 + 8;
      } while (uVar9 != 0);
      param_2 = param_2 + uVar6 * 2;
      if (uVar5 == uVar6) goto LAB_008a91cc;
    }
    do {
      *__ptr = *param_2;
      puVar1 = param_2 + 2;
      __ptr[1] = param_2[1];
      __ptr = __ptr + 2;
      param_2 = puVar1;
    } while (puVar1 != __src);
  }
LAB_008a91cc:
  if (uVar11 <= uVar4) {
    param_1[1] = __ptr;
    return;
  }
  pvVar2 = (void *)param_1[1];
  sVar10 = (long)param_3 - (long)__src;
  if (0 < (long)sVar10) {
    memcpy(pvVar2,__src,sVar10);
    pvVar2 = (void *)((long)pvVar2 + sVar10);
  }
  param_1[1] = pvVar2;
  return;
}


// ==== 008a9224  FUN_008a9224  size=616

long * FUN_008a9224(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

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
  plVar5 = (long *)FUN_0068b3fc(0x30);
  lVar10 = *(long *)*param_4;
  plVar5[3] = (long)(plVar5 + 3);
  plVar5[4] = (long)(plVar5 + 3);
  plVar5[5] = 0;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar10;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 008a93b8 to 008a93bf has its CatchHandler @ 008a948c */
    FUN_007b221c(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
      goto joined_r0x008a9428;
    }
    if (uVar7 < uVar6) {
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x008a9428;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_008a9380;
LAB_008a93e0:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_008a9464;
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
joined_r0x008a9428:
    if (plVar3 == (long *)0x0) goto LAB_008a93e0;
LAB_008a9380:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_008a9464:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 008a94e4  FUN_008a94e4  size=600

long * FUN_008a94e4(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar6 = param_1[1];
  uVar7 = *param_2;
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
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
LAB_008a9564:
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar1 * uVar6;
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
        if (uVar4 < 2) goto LAB_008a9564;
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar1 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x20);
  lVar2 = *(long *)*param_4;
  *(undefined4 *)(plVar5 + 3) = 0xffffffff;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar2;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 008a9660 to 008a9667 has its CatchHandler @ 008a973c */
    FUN_00751e50(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
      goto joined_r0x008a96d0;
    }
    if (uVar7 < uVar6) {
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x008a96d0;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_008a95ec;
LAB_008a9688:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar2 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_008a9714;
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
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
joined_r0x008a96d0:
    if (plVar3 == (long *)0x0) goto LAB_008a9688;
LAB_008a95ec:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_008a9714:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 008b71f8  FUN_008b71f8  size=16

void FUN_008b71f8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008b7204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x68))();
  return;
}


// ==== 008bec5c  FUN_008bec5c  size=108

void FUN_008bec5c(undefined8 param_1,long param_2,int param_3)

{
  if ((param_3 != 0) && (*(char *)(param_2 + 0x71) != '\0')) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "ZSSD Patch search with ASAD validation patches is currently not supported on the DSP!"
                 ,0x55);
  }
  FUN_0149ed6c();
  return;
}


// ==== 008becc8  FUN_008becc8  size=164

void FUN_008becc8(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20)

{
  if (((int)param_3 != 0) && (*(char *)(param_2 + 0x71) != '\0')) {
    FUN_008fa44c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_8,param_9,param_10,
                 param_11,param_12,1,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                 param_20);
    return;
  }
  FUN_0149ed6c();
  return;
}


// ==== 008bf3a0  FUN_008bf3a0  size=524

void FUN_008bf3a0(long *param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  char *local_60;
  undefined8 uStack_58;
  
  local_80 = *param_3;
  local_78 = (long *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  if (((PTR_DAT_0199a480[0x10] & 1) == 0) && ((PTR_DAT_01997860[0x10] & 1) == 0)) {
    local_90 = (long *)0x0;
    local_88 = (long *)0x0;
  }
  else if ((PTR_DAT_0199a488[0x10] & 1) == 0) {
                    /* try { // try from 008bf414 to 008bf42f has its CatchHandler @ 008bf5c4 */
    FUN_01701d24(&local_70);
    local_90 = local_70;
    local_88 = local_68;
  }
  else {
    plVar1 = (long *)FUN_0068b3fc(0x78);
    plVar1[2] = 0;
    *plVar1 = (long)(PTR_DAT_0199a4b0 + 0x10);
    plVar1[1] = 0;
                    /* try { // try from 008bf44c to 008bf453 has its CatchHandler @ 008bf5ac */
    FUN_00e6036c(plVar1 + 3);
    local_90 = plVar1 + 3;
    local_88 = plVar1;
  }
                    /* try { // try from 008bf458 to 008bf477 has its CatchHandler @ 008bf5cc */
  FUN_0091a694(param_1,param_2,&local_80,param_4,param_5,param_6,&local_90);
  plVar1 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  *param_1 = (long)(PTR_DAT_01998750 + 0x10);
  fVar3 = (float)*(double *)(PTR_DAT_0199a490 + 0x10);
  *(float *)(param_1 + 0x4e) = fVar3;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  if (0.0 <= fVar3) {
                    /* try { // try from 008bf51c to 008bf553 has its CatchHandler @ 008bf638 */
    FUN_0091b058(param_1,param_7);
    if (*(char *)(param_4 + 0x26) != '\0') {
      FUN_0091efe4(param_1,*(undefined4 *)(PTR_DAT_0199a468 + 0x10),
                   *(int *)(PTR_DAT_01998250 + 0x10) * 3);
    }
    return;
  }
  local_68 = (long *)(double)fVar3;
  local_70 = (long *)0x3adba3;
  local_60 = "0.f";
  uStack_58 = 0;
                    /* try { // try from 008bf590 to 008bf5ab has its CatchHandler @ 008bf63c */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("maxInverseDistanceStandardRatio_ >= 0.f",&local_70,&DAT_0040e0d9,0);
}


// ==== 008bf694  FUN_008bf694  size=1224

void FUN_008bf694(int *param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5)

{
  short *psVar1;
  long *plVar2;
  uint *puVar3;
  short *psVar4;
  short sVar5;
  long lVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  short *psVar22;
  long lVar23;
  long lVar24;
  undefined8 local_88;
  undefined1 local_80 [8];
  char local_78;
  void *local_70;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  plVar2 = param_2 + 0x31;
  lVar24 = param_2[1];
  uVar9 = (**(code **)(*(long *)(lVar24 + 0x1e0) + 0x30))(lVar24 + 0x1e0,plVar2);
  uVar7 = (uint)uVar9;
  if (((((int)uVar7 < 0) || (*(uint *)(lVar24 + 0x21c) <= uVar7)) ||
      ((*(ulong *)(*(long *)(lVar24 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0)
      ) || (*(int *)(*(long *)(lVar24 + 0x220) + (long)(int)param_2[0x31] * 4) !=
            *(int *)((long)param_2 + 0x18c))) {
    if (((PTR_PTR_0199a4a0[0x10] & 0xe) != 0) && ((int)*plVar2 != -1)) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a4a0,*(undefined8 *)(PTR_PTR_0199a4a0 + 8),
                         "lastMapKeyRigHandle_ is not null but invalid, set to nullHandle!",0x40);
    }
    *plVar2 = -1;
  }
  FUN_008bfb90(local_80,param_2,param_3,param_4);
                    /* try { // try from 008bf784 to 008bf823 has its CatchHandler @ 008bfb6c */
  (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3,param_4,local_80[0]);
  lVar24 = *param_4;
  param_2[0x3a] = param_4[1];
  param_2[0x39] = lVar24;
  if (((PTR_DAT_0199a478[0x10] & 1) != 0) && (*param_1 != -1)) {
    lVar24 = param_4[0xc3];
    lVar13 = param_4[0xc4] - lVar24;
    if ((lVar13 == -0x30) || ((lVar24 == 0 && (lVar13 != 0)))) goto LAB_008bfb54;
    FUN_0091e994(param_2,(lVar13 >> 4) * -0x5555555555555555,lVar24,param_5);
  }
  lVar24 = param_4[0xf] - param_4[0xe];
  if ((lVar24 == -4) || ((param_4[0xe] == 0 && (lVar24 != 0)))) goto LAB_008bfb54;
  FUN_0091e8fc(param_2,lVar24 >> 2);
  lVar24 = FUN_00cb5624(param_2[1]);
  if (*(char *)(lVar24 + 0x60) != '\0') {
    lVar24 = param_4[0xc4];
    if (param_4[0xc3] != lVar24) {
      lVar13 = param_4[0xc3] + 8;
      do {
        if (*(short *)(param_2[0x16] + (long)*(short *)(lVar13 + -8) * 2) == *(short *)(lVar13 + -6)
           ) {
          lVar23 = param_2[1];
          puVar3 = (uint *)(param_2[0x13] + (long)*(short *)(lVar13 + -8) * 8 + 4);
                    /* try { // try from 008bf894 to 008bf89b has its CatchHandler @ 008bfb70 */
          uVar9 = (**(code **)(*(long *)(lVar23 + 0x5f0) + 0x30))(lVar23 + 0x5f0,puVar3);
          uVar7 = (uint)uVar9;
          if ((((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar23 + 0x62c))) &&
              ((*(ulong *)(*(long *)(lVar23 + 0x610) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) &
               1) != 0)) &&
             (*(uint *)(*(long *)(lVar23 + 0x630) + ((ulong)*puVar3 & 0x1fffff) * 4) ==
              (*puVar3 >> 0x15 & 0x3ff))) {
            lVar23 = param_2[1];
                    /* try { // try from 008bf8ec to 008bf90f has its CatchHandler @ 008bfb68 */
            uVar8 = (**(code **)(*(long *)(lVar23 + 0x5f0) + 0x30))(lVar23 + 0x5f0,puVar3);
            puVar10 = *(undefined8 **)(lVar23 + 0x660);
            if (puVar10 != (undefined8 *)0x0) {
              puVar10 = (undefined8 *)(**(code **)*puVar10)(puVar10,uVar8);
            }
                    /* try { // try from 008bf844 to 008bf84b has its CatchHandler @ 008bfb64 */
            FUN_00d1e0ac(puVar10,lVar13);
          }
        }
        lVar23 = lVar13 + 0x28;
        lVar13 = lVar13 + 0x30;
      } while (lVar23 != lVar24);
    }
  }
  if ((*param_1 != -1) && (*(char *)((long)param_2 + 0x136) != '\0')) {
    lVar24 = param_4[0xc6];
    if (lVar24 != param_4[199]) {
      lVar13 = param_4[199] - lVar24;
      if ((lVar13 == -0x20) || ((lVar24 == 0 && (lVar13 != 0)))) {
LAB_008bfb54:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar23 = param_2[0xd];
      lVar14 = param_2[0xe] - lVar23;
      if ((lVar14 == -8) || ((lVar23 == 0 && (lVar14 != 0)))) goto LAB_008bfb54;
                    /* try { // try from 008bf978 to 008bf97b has its CatchHandler @ 008bfb60 */
      FUN_0092e90c(lVar13 >> 5,lVar24,(int)param_4[4],param_2 + 4,lVar14 >> 3,lVar23,param_2[0x45]);
      lVar24 = param_4[0xc6];
      lVar13 = param_4[199] - lVar24;
      if ((lVar13 == -0x20) || ((lVar24 == 0 && (lVar13 != 0)))) goto LAB_008bfb54;
      lVar23 = param_4[0xd0];
      lVar14 = param_4[0xd1] - lVar23;
      if ((lVar14 == -4) || ((lVar23 == 0 && (lVar14 != 0)))) goto LAB_008bfb54;
      lVar12 = param_4[0xd3];
      lVar15 = param_4[0xd4] - lVar12;
      if ((lVar15 == -4) || ((lVar12 == 0 && (lVar15 != 0)))) goto LAB_008bfb54;
      local_88 = *(undefined8 *)param_1;
                    /* try { // try from 008bf9e8 to 008bf9ef has its CatchHandler @ 008bfb5c */
      FUN_0092eb18(lVar13 >> 5,lVar24,lVar14 >> 2,lVar23,lVar15 >> 2,lVar12,&local_88,param_2[1]);
    }
  }
  psVar16 = (short *)param_4[8];
  psVar4 = (short *)param_4[9];
  if ((ulong)((long)psVar4 - (long)psVar16 >> 6) < 0x3d) {
    if (local_78 == '\0') goto LAB_008bfac0;
  }
  else {
    if (local_78 == '\0') goto LAB_008bfac0;
    if (psVar16 == psVar4) {
      iVar20 = 0;
      iVar18 = 0;
    }
    else {
      uVar9 = ((long)psVar4 - (long)psVar16) - 0x40U >> 6;
      if (uVar9 == 0) {
        iVar18 = 0;
        iVar20 = 0;
      }
      else {
        uVar9 = uVar9 + 1;
        uVar21 = uVar9 & 0x7fffffffffffffe;
        iVar17 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        psVar22 = psVar16 + 0x20;
        psVar16 = psVar16 + uVar21 * 0x20;
        uVar11 = uVar21;
        do {
          psVar1 = psVar22 + -0x20;
          sVar5 = *psVar22;
          psVar22 = psVar22 + 0x40;
          if ((1L << ((long)*psVar1 & 0x3fU) &
              *(ulong *)((long)local_70 + ((ulong)(long)*psVar1 >> 3 & 0x1ffffffffffffff8))) == 0) {
            iVar17 = iVar17 + 1;
          }
          else {
            iVar19 = iVar19 + 1;
          }
          if ((1L << ((long)sVar5 & 0x3fU) &
              *(ulong *)((long)local_70 + ((ulong)(long)sVar5 >> 3 & 0x1ffffffffffffff8))) == 0) {
            iVar18 = iVar18 + 1;
          }
          else {
            iVar20 = iVar20 + 1;
          }
          uVar11 = uVar11 - 2;
        } while (uVar11 != 0);
        iVar20 = iVar20 + iVar19;
        iVar18 = iVar18 + iVar17;
        if (uVar9 == uVar21) goto LAB_008bfb2c;
      }
      do {
        psVar22 = psVar16 + 0x20;
        if ((1L << ((long)*psVar16 & 0x3fU) &
            *(ulong *)((long)local_70 + ((ulong)(long)*psVar16 >> 3 & 0x1ffffffffffffff8))) == 0) {
          iVar18 = iVar18 + 1;
        }
        else {
          iVar20 = iVar20 + 1;
        }
        psVar16 = psVar22;
      } while (psVar4 != psVar22);
    }
LAB_008bfb2c:
    param_2[0x47] = (long)((double)iVar18 / (double)(iVar18 + iVar20));
    *(undefined1 *)(param_2 + 0x46) = 1;
  }
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  local_78 = '\0';
LAB_008bfac0:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008bfb90  FUN_008bfb90  size=2024

void FUN_008bfb90(undefined1 *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined **ppuVar1;
  ushort *puVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  undefined **ppuVar8;
  int iVar9;
  code *pcVar10;
  ushort *puVar11;
  short *psVar12;
  undefined1 uVar13;
  ulong uVar14;
  undefined **ppuVar15;
  long *plVar16;
  undefined **ppuVar17;
  undefined8 *puVar18;
  long lVar19;
  void *pvVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  undefined2 uVar24;
  undefined8 uVar25;
  double dVar26;
  undefined **local_e0;
  undefined8 *local_d8;
  long local_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined *local_c0 [2];
  undefined **local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined8 *local_90;
  long local_88;
  undefined ***local_80;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (*(long *)(param_4 + 0x40) == *(long *)(param_4 + 0x48)) {
    if ((PTR_PTR_0199a4a0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a4a0,*(undefined8 *)(PTR_PTR_0199a4a0 + 8),
                         "Tracker gave no measurements",0x1c);
    }
    *param_1 = 0;
  }
  else {
    if (*(char *)(param_2 + 600) != '\0') {
      dVar26 = (double)*(long *)(param_4 + 0x28) / 1000000000.0 - *(double *)(param_2 + 0x260);
      if (*(int *)(param_2 + 0x188) != -1) {
        puVar18 = *(undefined8 **)(param_2 + 8);
        uStack_c4 = *(undefined4 *)(param_2 + 0x18c);
        local_e0 = (undefined **)0xffffffffffffffff;
        local_c8 = *(int *)(param_2 + 0x188);
        FUN_00cba174(puVar18,&local_c8,&local_e0);
        ppuStack_98 = local_c0;
        local_c0[0]._0_4_ = 0;
        local_a0 = &PTR_FUN_01937780;
        local_b0 = local_e0;
                    /* try { // try from 008bfc54 to 008bfc63 has its CatchHandler @ 008c03a8 */
        local_90 = puVar18;
        local_80 = &local_a0;
        FUN_00cbfcf4(puVar18,&local_b0,&local_a0);
        if (&local_a0 == local_80) {
          pcVar10 = (code *)(*local_80)[4];
LAB_008bfcbc:
          (*pcVar10)();
        }
        else if (local_80 != (undefined ***)0x0) {
          pcVar10 = (code *)(*local_80)[5];
          goto LAB_008bfcbc;
        }
        if ((1.0 < dVar26) && ((int)local_c0[0] < 2)) goto LAB_008bfd00;
      }
      if ((*(double *)(PTR_DAT_0199a458 + 0x10) <= 0.0) ||
         (dVar26 <= *(double *)(PTR_DAT_0199a458 + 0x10))) {
        uVar4 = *(uint *)(PTR_DAT_01998250 + 0x10);
        local_e0 = (undefined **)0x0;
        local_d8 = (undefined8 *)0x0;
        local_d0 = 0;
        if (uVar4 != 0) {
          puVar18 = (undefined8 *)(long)(int)uVar4;
          if ((int)uVar4 < 0) goto LAB_008c033c;
          uVar21 = (long)puVar18 - 1U >> 6;
          lVar19 = uVar21 + 1;
          local_e0 = (undefined **)FUN_0068b3fc(lVar19 * 8);
          uVar14 = 0;
          if (0x40 < uVar4) {
            uVar14 = uVar21;
          }
          local_e0[uVar14] = (undefined *)0x0;
          ppuStack_98 = (undefined **)((ulong)ppuStack_98 & 0xffffffff00000000);
          local_d8 = puVar18;
          local_d0 = lVar19;
          local_a0 = local_e0;
          FUN_007a0610(&local_a0,puVar18,0);
        }
        lVar19 = *(long *)(param_4 + 0x650);
        lVar22 = *(long *)(param_4 + 0x658);
        if (lVar19 == lVar22) {
          iVar23 = 0;
        }
        else {
          ppuStack_98 = (undefined **)0x0;
          local_a0 = (undefined **)0x0;
          local_88 = 0;
          local_90 = (undefined8 *)0x0;
          local_80 = (undefined ***)CONCAT44(local_80._4_4_,0x3f800000);
          do {
                    /* try { // try from 008bfdbc to 008bfdcb has its CatchHandler @ 008c03e8 */
            FUN_008c2750(&local_a0,lVar19,lVar19);
            lVar19 = lVar19 + 4;
          } while (lVar22 != lVar19);
          puVar11 = *(ushort **)(param_4 + 0x40);
          puVar2 = *(ushort **)(param_4 + 0x48);
          ppuVar8 = local_a0;
          puVar18 = local_90;
          if (puVar11 != puVar2) {
            iVar23 = 0;
LAB_008bfdfc:
            uVar5 = *puVar11;
            if ((((-1 < (short)uVar5) && (uVar6 = puVar11[1], -1 < (short)uVar6)) &&
                (*(ushort *)(*(long *)(param_2 + 0xb0) + (ulong)uVar5 * 2) == uVar6)) &&
               (ppuStack_98 != (undefined **)0x0)) {
              uVar25 = CONCAT17(POPCOUNT((char)((ulong)ppuStack_98 >> 0x38)),
                                CONCAT16(POPCOUNT((char)((ulong)ppuStack_98 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)((ulong)ppuStack_98 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)((ulong)ppuStack_98 >>
                                                                          0x20)),
                                                           CONCAT13(POPCOUNT((char)((ulong)
                                                  ppuStack_98 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)ppuStack_98 >>
                                                                          0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  ppuStack_98 >> 8)),POPCOUNT((char)ppuStack_98)))))
                                                 )));
              uVar24 = NEON_uaddlv(uVar25,1);
              uVar14 = CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar24) & 0xffffffff;
              ppuVar1 = (undefined **)(ulong)CONCAT22(uVar5,uVar6);
              if (uVar14 < 2) {
                ppuVar15 = (undefined **)(ulong)(CONCAT22(uVar5,uVar6) & (int)ppuStack_98 - 1U);
              }
              else {
                ppuVar15 = ppuVar1;
                if (ppuStack_98 <= ppuVar1) {
                  uVar21 = 0;
                  if (ppuStack_98 != (undefined **)0x0) {
                    uVar21 = (ulong)ppuVar1 / (ulong)ppuStack_98;
                  }
                  ppuVar15 = (undefined **)((long)ppuVar1 - uVar21 * (long)ppuStack_98);
                }
              }
              if (((long *)local_a0[(long)ppuVar15] != (long *)0x0) &&
                 (plVar16 = *(long **)local_a0[(long)ppuVar15], plVar16 != (long *)0x0)) {
                if (uVar14 < 2) {
                  do {
                    if (ppuVar1 == (undefined **)plVar16[1]) {
                      if ((*(ushort *)(plVar16 + 2) == uVar5) &&
                         (*(ushort *)((long)plVar16 + 0x12) == uVar6)) goto LAB_008bfec8;
                    }
                    else if ((undefined **)((ulong)plVar16[1] & (ulong)((long)ppuStack_98 + -1)) !=
                             ppuVar15) break;
                    plVar16 = (long *)*plVar16;
                  } while (plVar16 != (long *)0x0);
                }
                else {
                  do {
                    ppuVar17 = (undefined **)plVar16[1];
                    if (ppuVar1 == ppuVar17) {
                      if ((*(ushort *)(plVar16 + 2) == uVar5) &&
                         (*(ushort *)((long)plVar16 + 0x12) == uVar6)) goto LAB_008bfec8;
                    }
                    else {
                      if (ppuStack_98 <= ppuVar17) {
                        uVar14 = 0;
                        if (ppuStack_98 != (undefined **)0x0) {
                          uVar14 = (ulong)ppuVar17 / (ulong)ppuStack_98;
                        }
                        ppuVar17 = (undefined **)((long)ppuVar17 - uVar14 * (long)ppuStack_98);
                      }
                      if (ppuVar17 != ppuVar15) break;
                    }
                    plVar16 = (long *)*plVar16;
                  } while (plVar16 != (long *)0x0);
                }
              }
            }
            goto LAB_008bfdf0;
          }
          iVar23 = 0;
joined_r0x008bff4c:
          while (puVar18 != (undefined8 *)0x0) {
            pvVar20 = (void *)*puVar18;
            local_a0 = ppuVar8;
            free(puVar18);
            ppuVar8 = local_a0;
            puVar18 = (undefined8 *)pvVar20;
          }
          local_a0 = (undefined **)0x0;
          if (ppuVar8 != (undefined **)0x0) {
            free(ppuVar8);
          }
        }
        puVar18 = local_d8;
        ppuVar8 = local_e0;
        if (local_d8 != (undefined8 *)0x0) {
          uVar14 = (ulong)local_d8 >> 6;
          memset(local_e0,0,uVar14 * 8);
          if (((ulong)puVar18 & 0x3f) != 0) {
            ppuVar8[uVar14] =
                 (undefined *)
                 ((ulong)ppuVar8[uVar14] &
                 (0xffffffffffffffffU >> (-((ulong)puVar18 & 0x3f) & 0x3f) ^ 0xffffffffffffffff));
          }
        }
        puVar18 = local_d8;
        psVar12 = *(short **)(param_4 + 0x40);
        psVar3 = *(short **)(param_4 + 0x48);
        if (psVar12 == psVar3) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          do {
            if ((((0.0 <= *(float *)(psVar12 + 0x1a)) &&
                 (*(float *)(psVar12 + 0x1a) <= *(float *)(param_2 + 0x270))) &&
                (0.125 <= *(float *)(psVar12 + 0x18))) &&
               (uVar14 = (ulong)*psVar12,
               *(short *)(*(long *)(param_2 + 0xb0) + uVar14 * 2) == psVar12[1])) {
              uVar21 = 1L << (uVar14 & 0x3f);
              if (((ulong)local_e0[uVar14 >> 6] & uVar21) == 0) {
                iVar9 = iVar9 + 1;
                local_e0[uVar14 >> 6] = (undefined *)((ulong)local_e0[uVar14 >> 6] | uVar21);
              }
            }
            psVar12 = psVar12 + 0x20;
          } while (psVar3 != psVar12);
        }
        if (*(char *)(param_2 + 600) == '\0') {
                    /* try { // try from 008c0314 to 008c0323 has its CatchHandler @ 008c03e0 */
          FUN_0191138c(&local_a0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_a0 = (undefined **)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 008c0334 to 008c033b has its CatchHandler @ 008c0390 */
          FUN_006be334(&local_a0);
LAB_008c033c:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_e0);
        }
        dVar26 = (double)*(int *)(PTR_DAT_0199a448 + 0x10) * 0.5;
        if (0x13 < iVar9 - iVar23) {
          dVar26 = (double)*(int *)(PTR_DAT_0199a448 + 0x10);
        }
        if ((double)*(long *)(param_4 + 0x28) / 1000000000.0 - *(double *)(param_2 + 0x260) <=
            dVar26 / 30.0) {
          local_a0 = (undefined **)((ulong)local_a0 & 0xffffffffffffff00);
          local_90 = (undefined8 *)0x0;
          local_88 = 0;
          ppuStack_98 = (undefined **)0x0;
          if (local_d8 == (undefined8 *)0x0) {
LAB_008c02e0:
            local_88 = 0;
            local_90 = (undefined8 *)0x0;
            ppuStack_98 = (undefined **)0x0;
            uVar13 = 0;
          }
          else {
            if ((long)local_d8 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008c034c to 008c034f has its CatchHandler @ 008c03a0 */
              FUN_01914ba8(&ppuStack_98);
            }
            uVar21 = (long)local_d8 - 1U >> 6;
            lVar19 = uVar21 + 1;
                    /* try { // try from 008c0150 to 008c0197 has its CatchHandler @ 008c03a0 */
            local_b0 = (undefined **)FUN_0068b3fc(lVar19 * 8);
            uVar14 = 0;
            if ((undefined8 *)0x40 < puVar18) {
              uVar14 = uVar21;
            }
            local_90 = puVar18;
            local_b0[uVar14] = (undefined *)0x0;
            local_a8 = 0;
            ppuStack_98 = local_b0;
            local_88 = lVar19;
            FUN_00768280(local_c0,local_e0,0,
                         (undefined *)((long)local_e0 + ((ulong)puVar18 >> 3 & 0x1ffffffffffffff8)),
                         (ulong)puVar18 & 0x3f,&local_b0);
LAB_008c0198:
            uVar13 = local_a0._0_1_;
          }
          *(long *)(param_1 + 0x20) = local_88;
          *param_1 = uVar13;
          *(undefined ***)(param_1 + 0x10) = ppuStack_98;
          *(undefined8 **)(param_1 + 0x18) = local_90;
          param_1[8] = 1;
        }
        else {
                    /* try { // try from 008c00a0 to 008c00ab has its CatchHandler @ 008c03e0 */
          uVar14 = FUN_008c0ae8(param_2,param_4);
          puVar18 = local_d8;
          if ((uVar14 & 1) == 0) {
                    /* try { // try from 008c01a8 to 008c01b7 has its CatchHandler @ 008c03e0 */
            uVar14 = FUN_008c0cd0(param_2,param_3,iVar9 - iVar23);
            puVar18 = local_d8;
            if ((uVar14 & 1) == 0) {
              local_a0 = (undefined **)((ulong)local_a0._1_7_ << 8);
              local_90 = (undefined8 *)0x0;
              local_88 = 0;
              ppuStack_98 = (undefined **)0x0;
              if (local_d8 == (undefined8 *)0x0) goto LAB_008c02e0;
              if ((long)local_d8 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008c0370 to 008c0373 has its CatchHandler @ 008c0378 */
                FUN_01914ba8(&ppuStack_98);
              }
              uVar21 = (long)local_d8 - 1U >> 6;
              lVar19 = uVar21 + 1;
                    /* try { // try from 008c0294 to 008c02db has its CatchHandler @ 008c0378 */
              local_b0 = (undefined **)FUN_0068b3fc(lVar19 * 8);
              uVar14 = 0;
              if ((undefined8 *)0x40 < puVar18) {
                uVar14 = uVar21;
              }
              local_90 = puVar18;
              local_b0[uVar14] = (undefined *)0x0;
              local_a8 = 0;
              ppuStack_98 = local_b0;
              local_88 = lVar19;
              FUN_00768280(local_c0,local_e0,0,
                           (undefined *)
                           ((long)local_e0 + ((ulong)puVar18 >> 3 & 0x1ffffffffffffff8)),
                           (ulong)puVar18 & 0x3f,&local_b0);
              goto LAB_008c0198;
            }
            local_a0 = (undefined **)CONCAT71(local_a0._1_7_,1);
            local_90 = (undefined8 *)0x0;
            local_88 = 0;
            ppuStack_98 = (undefined **)0x0;
            if (local_d8 != (undefined8 *)0x0) {
              if ((long)local_d8 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008c0364 to 008c0367 has its CatchHandler @ 008c0380 */
                FUN_01914ba8(&ppuStack_98);
              }
              uVar21 = (long)local_d8 - 1U >> 6;
              lVar19 = uVar21 + 1;
                    /* try { // try from 008c01e8 to 008c022f has its CatchHandler @ 008c0380 */
              local_b0 = (undefined **)FUN_0068b3fc(lVar19 * 8);
              uVar14 = 0;
              if ((undefined8 *)0x40 < puVar18) {
                uVar14 = uVar21;
              }
              local_90 = puVar18;
              local_b0[uVar14] = (undefined *)0x0;
              local_a8 = 0;
              ppuStack_98 = local_b0;
              local_88 = lVar19;
              FUN_00768280(local_c0,local_e0,0,
                           (undefined *)
                           ((long)local_e0 + ((ulong)puVar18 >> 3 & 0x1ffffffffffffff8)),
                           (ulong)puVar18 & 0x3f,&local_b0);
              goto LAB_008c0230;
            }
LAB_008c0240:
            local_88 = 0;
            local_90 = (undefined8 *)0x0;
            ppuStack_98 = (undefined **)0x0;
            uVar13 = 1;
          }
          else {
            local_a0 = (undefined **)CONCAT71(local_a0._1_7_,1);
            local_90 = (undefined8 *)0x0;
            local_88 = 0;
            ppuStack_98 = (undefined **)0x0;
            if (local_d8 == (undefined8 *)0x0) goto LAB_008c0240;
            if ((long)local_d8 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008c0358 to 008c035b has its CatchHandler @ 008c0388 */
              FUN_01914ba8(&ppuStack_98);
            }
            uVar21 = (long)local_d8 - 1U >> 6;
            lVar19 = uVar21 + 1;
                    /* try { // try from 008c00dc to 008c0123 has its CatchHandler @ 008c0388 */
            local_b0 = (undefined **)FUN_0068b3fc(lVar19 * 8);
            uVar14 = 0;
            if ((undefined8 *)0x40 < puVar18) {
              uVar14 = uVar21;
            }
            local_90 = puVar18;
            local_b0[uVar14] = (undefined *)0x0;
            local_a8 = 0;
            ppuStack_98 = local_b0;
            local_88 = lVar19;
            FUN_00768280(local_c0,local_e0,0,
                         (undefined *)((long)local_e0 + ((ulong)puVar18 >> 3 & 0x1ffffffffffffff8)),
                         (ulong)puVar18 & 0x3f,&local_b0);
LAB_008c0230:
            uVar13 = local_a0._0_1_;
          }
          *param_1 = uVar13;
          *(undefined ***)(param_1 + 0x10) = ppuStack_98;
          *(undefined8 **)(param_1 + 0x18) = local_90;
          *(long *)(param_1 + 0x20) = local_88;
          param_1[8] = 1;
        }
        if (local_e0 != (undefined **)0x0) {
          free(local_e0);
        }
        goto LAB_008bfd0c;
      }
    }
LAB_008bfd00:
    *param_1 = 1;
  }
  param_1[8] = 0;
LAB_008bfd0c:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_008bfec8:
  uVar14 = 1L << ((ulong)uVar5 & 0x3f);
  if (((ulong)local_e0[uVar5 >> 6] & uVar14) == 0) {
    iVar23 = iVar23 + 1;
    local_e0[uVar5 >> 6] = (undefined *)((ulong)local_e0[uVar5 >> 6] | uVar14);
  }
LAB_008bfdf0:
  puVar11 = puVar11 + 0x20;
  if (puVar11 == puVar2) goto joined_r0x008bff4c;
  goto LAB_008bfdfc;
}


// ==== 008c042c  FUN_008c042c  size=1632

undefined1  [16] FUN_008c042c(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  size_t __n;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  undefined1 auVar22 [16];
  float fVar24;
  float fVar25;
  float fVar27;
  undefined1 auVar26 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  float fVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  undefined *local_90 [2];
  int local_48 [2];
  
  local_a8 = (float *)0x0;
  local_a0 = (float *)0x0;
  local_98 = (float *)0x0;
  if (*(int *)(param_1 + 0x188) == -1) {
LAB_008c0554:
    pfVar9 = local_a0;
    pfVar8 = local_a8;
    if (local_a8 == local_a0) {
      uVar16 = 0;
      uVar34 = 0;
      if ((PTR_PTR_0199a4a0[0x10] & 0xf) != 0) {
                    /* try { // try from 008c05a4 to 008c05b7 has its CatchHandler @ 008c0a8c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a4a0,*(undefined8 *)(PTR_PTR_0199a4a0 + 8),
                           "No valid distances to compute median scene depth. Return 0.",0x3b);
      }
    }
    else {
                    /* try { // try from 008c0560 to 008c0583 has its CatchHandler @ 008c0a94 */
      uVar16 = FUN_016ec6a0();
      pfVar11 = (float *)((long)pfVar8 + ((long)pfVar9 - (long)pfVar8 >> 1 & 0xfffffffffffffffcU));
      if ((uVar16 & 1) == 0) {
                    /* try { // try from 008c09b0 to 008c09c3 has its CatchHandler @ 008c0a94 */
        FUN_00755054(pfVar8,pfVar11,pfVar9,local_90);
      }
      else {
        FUN_00753ce4(pfVar8,pfVar9);
      }
      uVar16 = (ulong)(uint)SQRT(*pfVar11);
      uVar34 = 0;
    }
    if (local_a8 != (float *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
    auVar22._8_4_ = (undefined4)uVar34;
    auVar22._12_4_ = (undefined4)((ulong)uVar34 >> 0x20);
    auVar22._0_8_ = uVar16;
    return auVar22;
  }
  lVar12 = *(long *)(param_1 + 8);
                    /* try { // try from 008c047c to 008c04bf has its CatchHandler @ 008c0a98 */
  iVar10 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x30))(lVar12 + 0x1e0,param_1 + 0x188);
  pfVar9 = local_a0;
  pfVar8 = local_a8;
  iVar10 = *(int *)(*(long *)(lVar12 + 0x290) + (long)iVar10 * 0x150 + 0xb0);
  uVar16 = (ulong)iVar10;
  if ((ulong)((long)local_98 - (long)local_a8 >> 2) < uVar16) {
    if (iVar10 < 0) {
                    /* try { // try from 008c0a80 to 008c0a8b has its CatchHandler @ 008c0a98 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pfVar11 = (float *)FUN_0068b3fc(uVar16 << 2);
    __n = (long)pfVar9 - (long)pfVar8;
    if (0 < (long)__n) {
      memcpy(pfVar11,pfVar8,__n);
    }
    local_a8 = pfVar11;
    local_a0 = (float *)((long)pfVar11 + __n);
    local_98 = pfVar11 + uVar16;
    if (pfVar8 != (float *)0x0) {
      free(pfVar8);
    }
  }
  local_90[0] = *(undefined **)(param_1 + 0x188);
  lVar12 = *(long *)(param_1 + 8);
                    /* try { // try from 008c0510 to 008c051b has its CatchHandler @ 008c0a90 */
  iVar10 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,local_90);
  puVar7 = PTR_DAT_0199a4c0;
  piVar17 = (int *)(*(long *)(lVar12 + 0x290) + (long)iVar10 * 0x150 + 0xac);
  if ((*PTR_DAT_0199a4b8 & 1) == 0) goto LAB_008c0a58;
LAB_008c0544:
  iVar10 = *piVar17;
  if (*piVar17 != *(int *)puVar7) {
    do {
      local_48[0] = iVar10;
      lVar14 = *(long *)(param_1 + 8);
                    /* try { // try from 008c0600 to 008c0637 has its CatchHandler @ 008c0acc */
      uVar16 = (**(code **)(*(long *)(lVar14 + 0x680) + 0x38))(lVar14 + 0x680,local_48);
      local_90[0] = (undefined *)
                    CONCAT44(local_90[0]._4_4_,
                             (uint)local_90[0] & 0x80000000 |
                             *(uint *)(*(long *)(lVar14 + 0x6d8) +
                                      (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 |
                                      (uVar16 & 0xffffffff) << 3)) & 0x7fffffff);
      iVar10 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x38))(lVar14 + 0x5f0,local_90);
      if (*(char *)(*(long *)(lVar14 + 0x668) + (long)iVar10 * 0xb0 + 0xad) == '\0') {
        lVar14 = *(long *)(param_1 + 8);
                    /* try { // try from 008c065c to 008c0693 has its CatchHandler @ 008c0ac4 */
        uVar16 = (**(code **)(*(long *)(lVar14 + 0x680) + 0x38))(lVar14 + 0x680,local_48);
        local_90[0] = (undefined *)
                      CONCAT44(local_90[0]._4_4_,
                               (uint)local_90[0] & 0x80000000 |
                               *(uint *)(*(long *)(lVar14 + 0x6d8) +
                                        (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 |
                                        (uVar16 & 0xffffffff) << 3)) & 0x7fffffff);
        iVar10 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x38))(lVar14 + 0x5f0,local_90);
        local_b0 = *(undefined8 *)(*(long *)(lVar14 + 0x668) + (long)iVar10 * 0xb0 + 0x84);
        lVar14 = *(long *)(param_1 + 8);
                    /* try { // try from 008c06b8 to 008c06c3 has its CatchHandler @ 008c0abc */
        iVar10 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,param_1 + 0x188);
        if (*(char *)(*(long *)(lVar14 + 0x290) + (long)iVar10 * 0x150 + 0x10) == '\0')
        goto LAB_008c0a30;
        lVar14 = *(long *)(lVar14 + 0x290) + (long)iVar10 * 0x150;
        lVar13 = *(long *)(param_1 + 8);
        fVar35 = *(float *)(lVar14 + 0x34);
        fVar33 = *(float *)(lVar14 + 0x38);
        fVar25 = -*(float *)(lVar14 + 0x20);
        fVar18 = -*(float *)(lVar14 + 0x24);
        fVar24 = -*(float *)(lVar14 + 0x28);
        fVar36 = *(float *)(lVar14 + 0x30);
        fVar27 = *(float *)(lVar14 + 0x2c);
                    /* try { // try from 008c0720 to 008c072b has its CatchHandler @ 008c0ac0 */
        iVar10 = (**(code **)(*(long *)(lVar13 + 0x1e0) + 0x30))(lVar13 + 0x1e0,&local_b0);
        if (*(char *)(*(long *)(lVar13 + 0x290) + (long)iVar10 * 0x150 + 0x10) == '\0')
        goto LAB_008c0a08;
        lVar15 = *(long *)(param_1 + 8);
        lVar14 = *(long *)(lVar13 + 0x290) + (long)iVar10 * 0x150;
        fVar19 = *(float *)(lVar14 + 0x2c);
        fVar39 = *(float *)(lVar14 + 0x30);
        uVar34 = *(undefined8 *)(lVar14 + 0x20);
        fVar38 = *(float *)(lVar14 + 0x34);
        fVar37 = *(float *)(lVar14 + 0x38);
        fVar20 = *(float *)(lVar14 + 0x28);
                    /* try { // try from 008c0770 to 008c07a7 has its CatchHandler @ 008c0ac8 */
        uVar16 = (**(code **)(*(long *)(lVar15 + 0x680) + 0x38))(lVar15 + 0x680,local_48);
        local_90[0]._0_4_ =
             (uint)local_90[0] & 0x80000000 |
             *(uint *)(*(long *)(lVar15 + 0x6d8) +
                      (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3)) &
             0x7fffffff;
        iVar10 = (**(code **)(*(long *)(lVar15 + 0x5f0) + 0x38))(lVar15 + 0x5f0,local_90);
        fVar21 = fVar25 * fVar25;
        fVar23 = fVar18 * fVar18;
        auVar26._4_4_ = fVar23;
        auVar26._0_4_ = fVar21;
        auVar26._8_4_ = fVar24 * fVar24;
        auVar26._12_4_ = fVar27 * fVar27;
        auVar45._4_4_ = fVar23;
        auVar45._0_4_ = fVar21;
        auVar45._8_4_ = fVar24 * fVar24;
        auVar45._12_4_ = fVar27 * fVar27;
        auVar26 = NEON_ext(auVar26,auVar45,8,1);
        fVar21 = SQRT(fVar21 + fVar23 + auVar26._0_4_ + auVar26._4_4_);
        fVar25 = fVar25 / fVar21;
        fVar18 = fVar18 / fVar21;
        fVar24 = fVar24 / fVar21;
        fVar27 = fVar27 / fVar21;
        fVar31 = (float)uVar34;
        fVar32 = (float)((ulong)uVar34 >> 0x20);
        auVar1._4_4_ = fVar18;
        auVar1._0_4_ = fVar25;
        auVar1._8_4_ = fVar24;
        auVar1._12_4_ = fVar27;
        auVar2._4_4_ = fVar18;
        auVar2._0_4_ = fVar25;
        auVar2._8_4_ = fVar24;
        auVar2._12_4_ = fVar27;
        auVar26 = NEON_ext(auVar1,auVar2,4,1);
        auVar3._4_4_ = fVar18;
        auVar3._0_4_ = fVar25;
        auVar3._8_4_ = fVar24;
        auVar3._12_4_ = fVar27;
        auVar4._4_4_ = fVar18;
        auVar4._0_4_ = fVar25;
        auVar4._8_4_ = fVar24;
        auVar4._12_4_ = fVar27;
        auVar45 = NEON_ext(auVar3,auVar4,8,1);
        dVar43 = (double)CONCAT44(fVar32 * fVar27 + fVar18 * fVar19 + auVar26._4_4_ * fVar31,
                                  fVar31 * fVar27 + fVar25 * fVar19 + auVar26._0_4_ * fVar20) -
                 (double)CONCAT44(fVar25 * fVar20,auVar45._0_4_ * fVar32);
        lVar14 = *(long *)(lVar15 + 0x668) + (long)iVar10 * 0xb0;
        fVar23 = *(float *)(lVar14 + 0x68);
        fVar46 = fVar36 * fVar18 - fVar35 * fVar25;
        fVar42 = fVar33 * fVar25 - fVar36 * fVar24;
        fVar46 = fVar46 + fVar46;
        fVar40 = fVar35 * fVar24 - fVar33 * fVar18;
        fVar42 = fVar42 + fVar42;
        fVar40 = fVar40 + fVar40;
        fVar28 = *(float *)(lVar14 + 0x54) / fVar23;
        fVar29 = *(float *)(lVar14 + 0x58) / fVar23;
        fVar23 = *(float *)(lVar14 + 0x5c) / fVar23;
        fVar21 = ((fVar27 * fVar19 - fVar25 * fVar31) - fVar18 * fVar32) - fVar20 * fVar24;
        fVar30 = fVar24 * fVar39 - fVar25 * fVar37;
        fVar44 = (fVar24 + fVar19 * fVar27 * fVar20 + fVar25 * fVar32) - fVar18 * fVar31;
        fVar47 = fVar18 * fVar37 - fVar24 * fVar38;
        fVar48 = fVar25 * fVar38 - fVar18 * fVar39;
        fVar30 = fVar30 + fVar30;
        fVar47 = fVar47 + fVar47;
        fVar48 = fVar48 + fVar48;
        fVar20 = SUB84(dVar43,0);
        fVar19 = fVar20 * fVar20;
        fVar32 = (float)((ulong)dVar43 >> 0x20);
        fVar31 = fVar32 * fVar32;
        auVar5._4_4_ = fVar31;
        auVar5._0_4_ = fVar19;
        auVar5._8_4_ = fVar44 * fVar44;
        auVar5._12_4_ = fVar21 * fVar21;
        auVar6._4_4_ = fVar31;
        auVar6._0_4_ = fVar19;
        auVar6._8_4_ = fVar44 * fVar44;
        auVar6._12_4_ = fVar21 * fVar21;
        auVar26 = NEON_ext(auVar5,auVar6,8,1);
        fVar19 = SQRT(fVar19 + fVar31 + auVar26._0_4_ + auVar26._4_4_);
        fVar20 = fVar20 / fVar19;
        fVar32 = fVar32 / fVar19;
        fVar44 = fVar44 / fVar19;
        fVar21 = fVar21 / fVar19;
        fVar31 = fVar28 * fVar44 - fVar23 * fVar20;
        fVar19 = fVar23 * fVar32 - fVar29 * fVar44;
        fVar41 = fVar29 * fVar20 - fVar28 * fVar32;
        fVar31 = fVar31 + fVar31;
        fVar19 = fVar19 + fVar19;
        fVar41 = fVar41 + fVar41;
        fVar33 = (fVar42 * fVar25 - fVar40 * fVar18) + (fVar46 * fVar27 - fVar33) +
                 (fVar25 * fVar30 - fVar18 * fVar47) + fVar27 + fVar48 * fVar37 +
                 fVar23 + fVar41 * fVar21 + (fVar31 * fVar20 - fVar19 * fVar32);
        fVar25 = (fVar40 * fVar24 - fVar46 * fVar25) + (fVar42 * fVar27 - fVar35) +
                 fVar27 + fVar30 * fVar38 + (fVar24 * fVar47 - fVar25 * fVar48) +
                 fVar29 + fVar31 * fVar21 + (fVar19 * fVar44 - fVar41 * fVar20);
        fVar18 = (fVar40 * fVar27 - fVar36) + (fVar46 * fVar18 - fVar42 * fVar24) +
                 fVar27 + fVar47 * fVar39 + (fVar18 * fVar48 - fVar24 * fVar30) +
                 fVar28 + fVar19 * fVar21 + (fVar41 * fVar32 - fVar31 * fVar44);
        fVar18 = fVar18 + fVar18 * (fVar25 + fVar25 * fVar33 * fVar33);
        local_90[0] = (undefined *)CONCAT44(local_90[0]._4_4_,fVar18);
        if (local_a0 < local_98) {
          *local_a0 = fVar18;
          local_a0 = local_a0 + 1;
        }
        else {
                    /* try { // try from 008c09a0 to 008c09ab has its CatchHandler @ 008c0ab8 */
          FUN_00705744(&local_a8,local_90);
        }
      }
      piVar17 = (int *)(*(long *)(lVar12 + 0x6c0) + (long)*piVar17 * 4);
      iVar10 = *piVar17;
      if (*piVar17 == *(int *)puVar7) break;
    } while( true );
  }
  goto LAB_008c0554;
LAB_008c0a08:
                    /* try { // try from 008c0a08 to 008c0a17 has its CatchHandler @ 008c0ab4 */
  FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
  local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008c0a28 to 008c0a2f has its CatchHandler @ 008c0aa4 */
  FUN_006be334(local_90);
LAB_008c0a30:
                    /* try { // try from 008c0a30 to 008c0a3f has its CatchHandler @ 008c0aa0 */
  FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
  local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008c0a50 to 008c0a57 has its CatchHandler @ 008c0a9c */
  FUN_006be334(local_90);
LAB_008c0a58:
  iVar10 = FUN_0192134c(PTR_DAT_0199a4b8);
  if (iVar10 != 0) {
    *(undefined4 *)puVar7 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  goto LAB_008c0544;
}


// ==== 008c0ae8  FUN_008c0ae8  size=456

bool FUN_008c0ae8(long param_1,long param_2)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  byte *__s;
  int iVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  byte *pbVar9;
  size_t __n;
  byte *local_48;
  byte *local_40;
  byte *local_38;
  
  iVar4 = *(int *)(PTR_DAT_01998250 + 0x10);
  local_48 = (byte *)0x0;
  local_40 = (byte *)0x0;
  local_38 = (byte *)0x0;
  if (iVar4 == 0) {
    __s = (byte *)0x0;
    psVar5 = *(short **)(param_2 + 0x40);
    psVar7 = *(short **)(param_2 + 0x48);
    if (psVar5 != psVar7) goto LAB_008c0bd4;
LAB_008c0b54:
    if (__s == local_40) {
LAB_008c0c40:
      iVar4 = 0;
      iVar8 = 0;
      iVar6 = 0;
      goto LAB_008c0c4c;
    }
  }
  else {
    __n = (size_t)iVar4;
    if (iVar4 < 0) {
                    /* try { // try from 008c0ca8 to 008c0caf has its CatchHandler @ 008c0cb0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_48);
    }
                    /* try { // try from 008c0b20 to 008c0b27 has its CatchHandler @ 008c0cb0 */
    __s = (byte *)FUN_0068b3fc(__n);
    pbVar9 = __s + __n;
    local_48 = __s;
    local_38 = pbVar9;
    memset(__s,0,__n);
    psVar5 = *(short **)(param_2 + 0x40);
    psVar7 = *(short **)(param_2 + 0x48);
    local_40 = pbVar9;
    if (psVar5 == psVar7) goto LAB_008c0b54;
LAB_008c0bd4:
    do {
      if (((0.0 <= *(float *)(psVar5 + 0x1a)) &&
          (*(float *)(psVar5 + 0x1a) <= *(float *)(param_1 + 0x270))) &&
         (0.125 <= *(float *)(psVar5 + 0x18))) {
        sVar2 = *psVar5;
        bVar1 = local_48[sVar2];
        local_48[sVar2] = bVar1 + 2;
        local_48[sVar2] =
             bVar1 + 2 & 0xfe |
             *(short *)(*(long *)(param_1 + 0xb0) + (long)*psVar5 * 2) == psVar5[1];
      }
      psVar5 = psVar5 + 0x20;
    } while (psVar7 != psVar5);
    __s = local_48;
    if (local_48 == local_40) goto LAB_008c0c40;
  }
  iVar6 = 0;
  iVar8 = 0;
  iVar4 = 0;
  pbVar9 = __s;
  do {
    bVar1 = *pbVar9;
    if (bVar1 >> 1 != 0) {
      if (bVar1 >> 1 != 1) {
        iVar6 = iVar6 + 1;
      }
      if ((bVar1 & 1) != 0) {
        if (bVar1 < 4) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar8 = iVar8 + 1;
        }
      }
    }
    pbVar9 = pbVar9 + 1;
  } while (local_40 != pbVar9);
LAB_008c0c4c:
  if (iVar8 == 0 && iVar4 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(double *)(param_1 + 0x160) < (double)((float)(iVar6 - iVar8) / (float)(iVar6 + iVar4))
    ;
  }
  if (__s != (byte *)0x0) {
    free(__s);
  }
  return bVar3;
}


// ==== 008c0cd0  FUN_008c0cd0  size=1432

void FUN_008c0cd0(long param_1,long param_2,int param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_94;
  undefined *local_90 [2];
  char local_80 [24];
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(param_1 + 0x188) == -1) {
    bVar4 = false;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
    goto LAB_008c11d4;
  }
  fVar23 = *(float *)(param_2 + 0x54);
  fVar22 = *(float *)(param_2 + 0x58);
  fVar9 = -(float)*(undefined8 *)(param_2 + 0x40);
  fVar10 = -(float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
  fVar8 = -*(float *)(param_2 + 0x48);
  fVar11 = *(float *)(param_2 + 0x4c);
  fVar25 = *(float *)(param_2 + 0x50);
  FUN_0091dfd4(local_80);
  local_94 = 3.4028235e+38;
  if (local_80[0] == '\0') {
    FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008c11f8 to 008c11ff has its CatchHandler @ 008c1270 */
    FUN_006be334(local_90);
LAB_008c1200:
                    /* try { // try from 008c1200 to 008c120f has its CatchHandler @ 008c125c */
    FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008c1220 to 008c1227 has its CatchHandler @ 008c1258 */
    FUN_006be334(local_90);
LAB_008c1228:
                    /* try { // try from 008c1228 to 008c1237 has its CatchHandler @ 008c1254 */
    FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008c1248 to 008c124f has its CatchHandler @ 008c1250 */
    uVar7 = FUN_006be334(local_90);
                    /* catch() { ... } // from try @ 008c1248 with catch @ 008c1250 */
                    /* catch() { ... } // from try @ 008c11f8 with catch @ 008c1270 */
    FUN_01923760(local_90);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar7);
  }
  auVar13._0_4_ = fVar9 * fVar9;
  auVar13._4_4_ = fVar10 * fVar10;
  auVar13._8_4_ = fVar8 * fVar8;
  auVar13._12_4_ = fVar11 * fVar11;
  auVar17 = NEON_ext(auVar13,auVar13,8,1);
  fVar12 = SQRT(auVar13._0_4_ + auVar13._4_4_ + auVar17._0_4_ + auVar17._4_4_);
  auVar14._0_4_ = fVar9 / fVar12;
  auVar14._4_4_ = fVar10 / fVar12;
  auVar14._8_4_ = fVar8 / fVar12;
  auVar14._12_4_ = fVar11 / fVar12;
  fVar9 = SUB84(local_80._16_8_,4);
  auVar17 = NEON_ext(auVar14,auVar14,8,1);
  fVar8 = (float)local_80._16_8_;
  auVar28 = NEON_ext(auVar14,auVar14,4,1);
  dVar29 = (double)CONCAT44(fVar9 * auVar14._12_4_ + auVar14._4_4_ * fStack_64 +
                            auVar14._0_4_ * local_68,
                            fVar8 * auVar14._12_4_ + auVar14._0_4_ * fStack_64 +
                            auVar17._0_4_ * fVar9) -
           (double)CONCAT44(auVar28._4_4_ * fVar8,auVar28._0_4_ * local_68);
  fVar21 = ((auVar14._12_4_ * fStack_64 - auVar14._0_4_ * fVar8) - auVar14._4_4_ * fVar9) -
           local_68 * auVar14._8_4_;
  fVar27 = fVar25 * auVar14._4_4_ - fVar23 * auVar14._0_4_;
  fVar10 = fVar22 * auVar14._0_4_ - fVar25 * auVar14._8_4_;
  fVar27 = fVar27 + fVar27;
  fVar11 = fVar23 * auVar14._8_4_ - fVar22 * auVar14._4_4_;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar11 + fVar11;
  fVar12 = (auVar14._8_4_ + fStack_64 * auVar14._12_4_ * local_68 + auVar14._4_4_ * fVar8) -
           auVar14._0_4_ * fVar9;
  fVar24 = (fVar11 * auVar14._8_4_ - fVar27 * auVar14._0_4_) + (fVar10 * auVar14._12_4_ - fVar23);
  fVar26 = (fVar10 * auVar14._0_4_ - fVar11 * auVar14._4_4_) + (fVar27 * auVar14._12_4_ - fVar22);
  fVar27 = (fVar11 * auVar14._12_4_ - fVar25) + (fVar27 * auVar14._4_4_ - fVar10 * auVar14._8_4_);
  fVar19 = SUB84(dVar29,0);
  fVar23 = fVar19 * fVar19;
  fVar20 = (float)((ulong)dVar29 >> 0x20);
  fVar25 = fVar20 * fVar20;
  fVar11 = fVar27 * local_68 - fVar26 * fVar8;
  fVar22 = fVar24 * fVar8 - fVar27 * fVar9;
  fVar10 = fVar26 * fVar9 - local_68 * fVar24;
  auVar17._4_4_ = fVar25;
  auVar17._0_4_ = fVar23;
  auVar17._8_4_ = fVar12 * fVar12;
  auVar17._12_4_ = fVar21 * fVar21;
  auVar28._4_4_ = fVar25;
  auVar28._0_4_ = fVar23;
  auVar28._8_4_ = fVar12 * fVar12;
  auVar28._12_4_ = fVar21 * fVar21;
  auVar17 = NEON_ext(auVar17,auVar28,8,1);
  fVar11 = fVar11 + fVar11;
  fVar22 = fVar22 + fVar22;
  fVar10 = fVar10 + fVar10;
  fVar23 = SQRT(fVar23 + fVar25 + auVar17._0_4_ + auVar17._4_4_);
  local_b0 = local_60 + fStack_64 + fVar10 * fVar27 + (fVar22 * fVar9 - fVar11 * local_68);
  fStack_ac = local_5c + fStack_64 + fVar11 * fVar24 + (local_68 * fVar10 - fVar22 * fVar8);
  local_a8 = fStack_64 + fVar22 * fVar26 + (fVar11 * fVar8 - fVar10 * fVar9) + local_58;
  auVar15._0_8_ = CONCAT44(fVar20 / fVar23,fVar19 / fVar23);
  auVar15._8_4_ = fVar12 / fVar23;
  auVar15._12_4_ = fVar21 / fVar23;
  uStack_b8 = auVar15._8_8_;
  local_c8 = 0xffffffffffffffff;
                    /* try { // try from 008c0ec8 to 008c0ecf has its CatchHandler @ 008c126c */
  local_c0 = auVar15._0_8_;
  FUN_00cba174(*(undefined8 *)(param_1 + 8),param_1 + 0x188,&local_c8);
  local_d0 = local_c8;
                    /* try { // try from 008c0edc to 008c0ef7 has its CatchHandler @ 008c1268 */
  uVar5 = FUN_00985560(0x3f4b9f56,*(undefined8 *)(param_1 + 8),&local_d0,&local_c0,&local_94);
  if ((uVar5 & 1) == 0) {
    local_90[0] = *(undefined **)(param_1 + 0x188);
                    /* try { // try from 008c0f08 to 008c0f0f has its CatchHandler @ 008c1260 */
    pcVar6 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_1 + 8),local_90);
    if (*pcVar6 == '\0') goto LAB_008c1200;
    if (local_80[0] == '\0') goto LAB_008c1228;
    fVar11 = -(float)*(undefined8 *)(pcVar6 + 0x10);
    fVar22 = -(float)((ulong)*(undefined8 *)(pcVar6 + 0x10) >> 0x20);
    fVar25 = -*(float *)(pcVar6 + 0x18);
    fVar23 = *(float *)(pcVar6 + 0x1c);
    fVar9 = *(float *)(pcVar6 + 0x20);
    fVar8 = *(float *)(pcVar6 + 0x24);
    fVar10 = *(float *)(pcVar6 + 0x28);
    fVar12 = fVar11 * fVar11;
    fVar21 = fVar22 * fVar22;
    auVar2._4_4_ = fVar21;
    auVar2._0_4_ = fVar12;
    auVar2._8_4_ = fVar25 * fVar25;
    auVar2._12_4_ = fVar23 * fVar23;
    auVar3._4_4_ = fVar21;
    auVar3._0_4_ = fVar12;
    auVar3._8_4_ = fVar25 * fVar25;
    auVar3._12_4_ = fVar23 * fVar23;
    auVar17 = NEON_ext(auVar2,auVar3,8,1);
    fVar12 = SQRT(fVar12 + fVar21 + auVar17._0_4_ + auVar17._4_4_);
    auVar16._0_4_ = fVar11 / fVar12;
    auVar16._4_4_ = fVar22 / fVar12;
    auVar16._8_4_ = fVar25 / fVar12;
    auVar16._12_4_ = fVar23 / fVar12;
    fVar11 = (float)local_80._16_8_;
    fVar22 = SUB84(local_80._16_8_,4);
    auVar17 = NEON_ext(auVar16,auVar16,4,1);
    auVar28 = NEON_ext(auVar16,auVar16,8,1);
    dVar29 = (double)CONCAT44(fVar22 * auVar16._12_4_ + auVar16._4_4_ * fStack_64 +
                              auVar17._4_4_ * fVar11,
                              fVar11 * auVar16._12_4_ + auVar16._0_4_ * fStack_64 +
                              auVar17._0_4_ * local_68) -
             (double)CONCAT44(auVar16._0_4_ * local_68,auVar28._0_4_ * fVar22);
    fVar32 = fVar9 * auVar16._4_4_ - fVar8 * auVar16._0_4_;
    fVar30 = fVar8 * auVar16._8_4_ - fVar10 * auVar16._4_4_;
    fVar32 = fVar32 + fVar32;
    fVar31 = fVar10 * auVar16._0_4_ - fVar9 * auVar16._8_4_;
    fVar30 = fVar30 + fVar30;
    fVar12 = ((auVar16._12_4_ * fStack_64 - auVar16._0_4_ * fVar11) - auVar16._4_4_ * fVar22) -
             local_68 * auVar16._8_4_;
    fVar31 = fVar31 + fVar31;
    fVar25 = (auVar16._8_4_ + fStack_64 * auVar16._12_4_ * local_68 + auVar16._0_4_ * fVar22) -
             auVar16._4_4_ * fVar11;
    fVar34 = auVar16._8_4_ * local_60 - auVar16._0_4_ * local_58;
    fVar33 = auVar16._4_4_ * local_58 - auVar16._8_4_ * local_5c;
    fVar21 = auVar16._0_4_ * local_5c - auVar16._4_4_ * local_60;
    fVar34 = fVar34 + fVar34;
    fVar33 = fVar33 + fVar33;
    fVar21 = fVar21 + fVar21;
    fVar22 = SUB84(dVar29,0);
    auVar18._0_4_ = fVar22 * fVar22;
    fVar23 = (float)((ulong)dVar29 >> 0x20);
    auVar18._4_4_ = fVar23 * fVar23;
    auVar18._8_4_ = fVar25 * fVar25;
    auVar18._12_4_ = fVar12 * fVar12;
    auVar17 = NEON_ext(auVar18,auVar18,8,1);
    fVar11 = SQRT(auVar18._0_4_ + auVar18._4_4_ + auVar17._0_4_ + auVar17._4_4_);
    fVar22 = fVar22 / fVar11;
    fVar23 = fVar23 / fVar11;
    fVar25 = fVar25 / fVar11;
    fVar12 = fVar12 / fVar11;
    fVar19 = fVar27 * fVar25 - fVar26 * fVar22;
    fVar11 = fVar26 * fVar23 - fVar24 * fVar25;
    fVar20 = fVar24 * fVar22 - fVar27 * fVar23;
    fVar19 = fVar19 + fVar19;
    fVar11 = fVar11 + fVar11;
    fVar20 = fVar20 + fVar20;
    fVar10 = (auVar16._0_4_ * fVar31 - auVar16._4_4_ * fVar30) + (auVar16._12_4_ * fVar32 - fVar10)
             + (auVar16._0_4_ * fVar34 - auVar16._4_4_ * fVar33) +
               auVar16._12_4_ + fVar21 * local_58 +
             (fVar19 * fVar22 - fVar11 * fVar23) + fVar26 + fVar20 * fVar12;
    fVar8 = (auVar16._8_4_ * fVar30 - auVar16._0_4_ * fVar32) + (auVar16._12_4_ * fVar31 - fVar8) +
            auVar16._12_4_ + fVar34 * local_5c + (auVar16._8_4_ * fVar33 - auVar16._0_4_ * fVar21) +
            fVar24 + fVar19 * fVar12 + (fVar11 * fVar25 - fVar20 * fVar22);
    fVar9 = (auVar16._12_4_ * fVar30 - fVar9) + (auVar16._4_4_ * fVar32 - auVar16._8_4_ * fVar31) +
            auVar16._12_4_ + fVar33 * local_60 + (auVar16._4_4_ * fVar21 - auVar16._8_4_ * fVar34) +
            fVar27 + fVar11 * fVar12 + (fVar20 * fVar23 - fVar19 * fVar25);
    local_94 = SQRT(fVar9 + fVar9 * (fVar8 + fVar8 * fVar10 * fVar10));
  }
                    /* try { // try from 008c1110 to 008c1117 has its CatchHandler @ 008c1264 */
  fVar9 = (float)FUN_008c042c(param_1);
  fVar8 = (float)param_3 / 18.0;
  if ((float)param_3 / 18.0 <= 1.0) {
    fVar8 = 1.0;
  }
  fVar8 = (float)(((double)(fVar9 * fVar9 * (float)*(double *)(PTR_DAT_0199a450 + 0x10) *
                                            (float)*(double *)(PTR_DAT_0199a450 + 0x10)) +
                  DAT_00418b80) * (double)(fVar8 * fVar8));
  if ((float)*(double *)(PTR_DAT_0199a460 + 0x10) <= fVar8) {
    fVar8 = (float)*(double *)(PTR_DAT_0199a460 + 0x10);
  }
  bVar4 = fVar8 < local_94 * local_94;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_008c11d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


// ==== 008c1284  FUN_008c1284  size=8

long FUN_008c1284(long param_1)

{
  return param_1 + 0x80;
}


// ==== 008c132c  FUN_008c132c  size=8

long FUN_008c132c(long param_1)

{
  return param_1 + 0x188;
}


// ==== 008c1338  FUN_008c1338  size=2108

void FUN_008c1338(long param_1,long *param_2)

{
  long *plVar1;
  uint *puVar2;
  ulong *puVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  long lVar10;
  undefined *puVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  void *pvVar16;
  void *pvVar17;
  undefined8 *__ptr;
  undefined2 uVar18;
  undefined4 *puVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  int *piVar28;
  int *piVar30;
  uint *puVar31;
  ulong uVar32;
  int *piVar33;
  undefined8 *puVar34;
  uint local_88 [2];
  undefined8 local_80;
  void *local_78;
  void *local_70;
  long local_68;
  int *piVar29;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  lVar5 = **(long **)(param_1 + 0x10);
  lVar6 = (*(long **)(param_1 + 0x10))[1];
  if (lVar6 == 0 && lVar5 == 0) {
    if (((PTR_PTR_0199a4a0[0x10] & 0xf) != 0) && (*param_2 != 0)) {
      FUN_0069cf20(PTR_PTR_0199a4a0,1,
                   "Skip {} with non-empty mapAssociations while the active map context is new (empty)!"
                   ,0x53,"processMapAssociations",0x16);
    }
  }
  else {
    piVar30 = *(int **)(param_1 + 0x278);
    uVar32 = 0;
    *(undefined8 *)(param_1 + 0x2c0) = 0;
    *(undefined8 *)(param_1 + 0x298) = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_1 + 0x2a8);
    *(int **)(param_1 + 0x280) = piVar30;
    do {
      if (-1 < *(short *)(*(long *)(param_1 + 0xb0) + uVar32 * 2)) {
        if (uVar32 == *(long *)(param_1 + 0x90) + 1U) goto LAB_008c1424;
        goto LAB_008c1440;
      }
      uVar32 = uVar32 + 1;
    } while (uVar32 <= *(ulong *)(param_1 + 0x90));
    if (uVar32 == *(ulong *)(param_1 + 0x90) + 1) {
LAB_008c1424:
      uVar32 = 0;
      piVar33 = piVar30;
    }
    else {
LAB_008c1440:
      do {
        lVar22 = *(long *)(param_1 + 8);
        puVar31 = (uint *)(*(long *)(param_1 + 0x98) + uVar32 * 8 + 4);
        uVar20 = (**(code **)(*(long *)(lVar22 + 0x5f0) + 0x30))(lVar22 + 0x5f0,puVar31);
        uVar15 = (uint)uVar20;
        if ((((-1 < (int)uVar15) && (uVar15 < *(uint *)(lVar22 + 0x62c))) &&
            ((*(ulong *)(*(long *)(lVar22 + 0x610) + (ulong)(uVar15 >> 6) * 8) >> (uVar20 & 0x3f) &
             1) != 0)) &&
           (uVar15 = *puVar31,
           *(uint *)(*(long *)(lVar22 + 0x630) + ((ulong)uVar15 & 0x1fffff) * 4) ==
           (uVar15 >> 0x15 & 0x3ff))) {
          puVar19 = *(undefined4 **)(param_1 + 0x280);
          if (puVar19 == *(undefined4 **)(param_1 + 0x288)) {
            FUN_006c160c(param_1 + 0x278);
          }
          else {
            *puVar19 = *(undefined4 *)(*(long *)(param_1 + 0x98) + uVar32 * 8);
            *(undefined4 **)(param_1 + 0x280) = puVar19 + 1;
          }
        }
        do {
          uVar32 = uVar32 + 1;
          if (*(ulong *)(param_1 + 0x90) < uVar32) break;
        } while (*(short *)(*(long *)(param_1 + 0xb0) + uVar32 * 2) < 0);
      } while (uVar32 - *(ulong *)(param_1 + 0x90) != 1);
      piVar33 = *(int **)(param_1 + 0x278);
      piVar30 = *(int **)(param_1 + 0x280);
      uVar32 = (long)piVar30 - (long)piVar33;
      if ((*(long *)(param_1 + 0x2c0) != 0) && (uVar32 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"buckets_ == 0 || keysSize == 0",&DAT_0040e0d9,0);
      }
    }
    uVar20 = (long)uVar32 >> 2;
    *(ulong *)(param_1 + 0x2c0) = uVar20;
    uVar24 = *(long *)(param_1 + 0x298) - *(long *)(param_1 + 0x290) >> 3;
    if (uVar20 < uVar24 || uVar20 - uVar24 == 0) {
      if (uVar20 < uVar24) {
        *(ulong *)(param_1 + 0x298) = *(long *)(param_1 + 0x290) + uVar20 * 8;
      }
    }
    else {
      FUN_008c2cd4((long *)(param_1 + 0x290),uVar20 - uVar24);
      uVar20 = *(ulong *)(param_1 + 0x2c0);
    }
    local_80 = (void *)0x0;
    uVar20 = uVar20 + 1;
    uVar24 = *(long *)(param_1 + 0x2b0) - *(long *)(param_1 + 0x2a8) >> 3;
    if (uVar20 < uVar24 || uVar20 - uVar24 == 0) {
      if (uVar20 < uVar24) {
        *(ulong *)(param_1 + 0x2b0) = *(long *)(param_1 + 0x2a8) + uVar20 * 8;
      }
    }
    else {
      FUN_00736328(param_1 + 0x2a8,uVar20 - uVar24,&local_80);
    }
    uVar20 = (long)piVar33 - (long)piVar30;
    piVar28 = piVar33;
    if (uVar20 != 0) {
      do {
        piVar29 = piVar28 + 1;
        iVar13 = FUN_00cb0a8c(*(long *)(param_1 + 0x98) + (long)(short)*piVar28 * 8 + 4);
        uVar21 = *(ulong *)(param_1 + 0x2c0);
        uVar24 = 0;
        if (uVar21 != 0) {
          uVar24 = (ulong)(long)iVar13 / uVar21;
        }
        lVar22 = *(long *)(param_1 + 0x2a8) + ((long)iVar13 - uVar24 * uVar21) * 8;
        *(long *)(lVar22 + 8) = *(long *)(lVar22 + 8) + 1;
        piVar28 = piVar29;
      } while (piVar30 != piVar29);
    }
    lVar22 = *(long *)(param_1 + 0x2a8);
    if (*(long *)(param_1 + 0x2b0) - lVar22 != 8) {
      uVar24 = 0;
      do {
        plVar1 = (long *)(lVar22 + uVar24 * 8);
        uVar24 = uVar24 + 1;
        plVar1[1] = plVar1[1] + *plVar1;
        lVar22 = *(long *)(param_1 + 0x2a8);
      } while (uVar24 < (*(long *)(param_1 + 0x2b0) - lVar22 >> 3) - 1U);
    }
    uVar24 = *(ulong *)(param_1 + 0x2c0);
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    local_70 = (void *)0x0;
    if (uVar24 == 0) {
      pvVar16 = (void *)0x0;
    }
    else {
      if (uVar24 >> 0x3d != 0) {
                    /* try { // try from 008c1b68 to 008c1b6f has its CatchHandler @ 008c1bd8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_80);
      }
                    /* try { // try from 008c1640 to 008c1647 has its CatchHandler @ 008c1bd8 */
      pvVar16 = (void *)FUN_0068b3fc(uVar24 << 3);
      pvVar17 = (void *)((long)pvVar16 + uVar24 * 8);
      local_80 = pvVar16;
      local_70 = pvVar17;
      memset(pvVar16,0,uVar24 << 3);
      local_78 = pvVar17;
    }
    if (uVar32 != 0) {
      uVar24 = uVar32;
      if ((long)uVar32 < 0) {
        uVar24 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar24) {
        uVar24 = 1;
      }
      if ((long)uVar20 <= (long)uVar32) {
        uVar20 = uVar32;
      }
      uVar24 = uVar24 * (uVar20 >> 2);
      if (uVar24 < 2) {
        uVar24 = 1;
      }
      lVar22 = -uVar24;
      do {
                    /* try { // try from 008c16b4 to 008c16b7 has its CatchHandler @ 008c1bdc */
        iVar14 = FUN_00cb0a8c(*(long *)(param_1 + 0x98) + (long)(short)*piVar33 * 8 + 4);
        iVar13 = *piVar33;
        uVar20 = *(ulong *)(param_1 + 0x2c0);
        uVar32 = 0;
        if (uVar20 != 0) {
          uVar32 = (ulong)(long)iVar14 / uVar20;
        }
        lVar23 = ((long)iVar14 - uVar32 * uVar20) * 8;
        lVar25 = *(long *)((long)local_80 + lVar23);
        lVar26 = *(long *)(*(long *)(param_1 + 0x2a8) + lVar23);
        bVar12 = lVar22 != -1;
        lVar22 = lVar22 + 1;
        *(long *)((long)local_80 + lVar23) = lVar25 + 1;
        piVar30 = (int *)(*(long *)(param_1 + 0x290) + (lVar25 + lVar26) * 8);
        *piVar30 = iVar14;
        piVar30[1] = iVar13;
        pvVar16 = local_80;
        piVar33 = piVar33 + 1;
      } while (bVar12);
    }
    if (pvVar16 != (void *)0x0) {
      local_78 = pvVar16;
      free(pvVar16);
    }
    puVar11 = PTR_DAT_0199a470;
    if (*param_2 != 0) {
      puVar31 = (uint *)param_2[1];
      puVar2 = puVar31 + *param_2 * 2;
      do {
        if ((puVar11[0x10] & 1) != 0) {
          FUN_00cb0aa0(local_88,puVar31 + 1);
          lVar22 = *(long *)(param_1 + 8);
          uVar32 = (**(code **)(*(long *)(lVar22 + 0x5f0) + 0x30))(lVar22 + 0x5f0,local_88);
          uVar15 = (uint)uVar32;
          if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(lVar22 + 0x62c))) &&
             (((*(ulong *)(*(long *)(lVar22 + 0x610) + (ulong)(uVar15 >> 6) * 8) >> (uVar32 & 0x3f)
               & 1) != 0 &&
              (*(uint *)(*(long *)(lVar22 + 0x630) + ((ulong)local_88[0] & 0x1fffff) * 4) ==
               (local_88[0] >> 0x15 & 0x3ff))))) {
            local_80 = (void *)(CONCAT44(local_80._4_4_,local_88[0]) & 0xffffffff7fffffff);
            uVar32 = FUN_00cbb060(*(undefined8 *)(param_1 + 8),&local_80,lVar5,lVar6);
            if ((uVar32 & 1) != 0) {
              iVar13 = FUN_00cb0a8c(local_88);
              uVar32 = *(ulong *)(param_1 + 0x2c0);
              if (uVar32 != 0) {
                uVar20 = 0;
                if (uVar32 != 0) {
                  uVar20 = (ulong)(long)iVar13 / uVar32;
                }
                puVar3 = (ulong *)(*(long *)(param_1 + 0x2a8) + ((long)iVar13 - uVar20 * uVar32) * 8
                                  );
                uVar32 = *puVar3;
                uVar20 = puVar3[1];
                if (uVar32 < uVar20) {
                  piVar30 = (int *)(*(long *)(param_1 + 0x290) + uVar32 * 8);
                  lVar22 = uVar20 - uVar32;
LAB_008c1854:
                  if (*piVar30 != iVar13) goto code_r0x008c1860;
                  if (*(int **)(param_1 + 0x298) != piVar30) {
                    sVar8 = (short)piVar30[1];
                    if ((sVar8 != (short)*puVar31) ||
                       (*(short *)((long)piVar30 + 6) != *(short *)((long)puVar31 + 2))) {
                      if ((PTR_PTR_0199a4a0[0x10] & 0xe) != 0) {
                        uVar20 = FUN_0192a820(1,&DAT_019ac6c8);
                        uVar32 = 0;
                        if (DAT_019ac6d0 != 0) {
                          uVar32 = uVar20 / DAT_019ac6d0;
                        }
                        if (uVar20 == uVar32 * DAT_019ac6d0) {
                          local_80 = (void *)(CONCAT44(local_80._4_4_,local_88[0]) &
                                             0xffffffff7fffffff);
                          FUN_008c2df0(PTR_PTR_0199a4a0,2,
                                       "Resolved a potential TrackToMapPointAssosiation conflict between tracks {} and {}. Point handle: {}."
                                       ,100,*puVar31,piVar30[1],&local_80);
                        }
                      }
                      uVar15 = piVar30[1];
                      lVar22 = *(long *)(param_1 + 0xb0);
                      uVar9 = *(ushort *)
                               (lVar22 + (-((ulong)(uVar15 >> 0xf) & 1) & 0xfffffffffffe0000 |
                                         ((ulong)uVar15 & 0xffff) << 1));
                      uVar7 = *puVar31;
                      if ((-1 < (short)uVar9) && (uVar15 >> 0x10 == (uint)uVar9)) {
                        *(undefined2 *)(lVar22 + (long)(short)uVar15 * 2) = 0xffff;
                        lVar23 = *(long *)(param_1 + 0x90);
                        lVar22 = *(long *)(param_1 + 0xb0);
                        *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + -1;
                        while ((lVar23 != 0 && (*(short *)(lVar22 + lVar23 * 2) < 0))) {
                          lVar23 = lVar23 + -1;
                          *(long *)(param_1 + 0x90) = lVar23;
                        }
                      }
                      uVar32 = (ulong)(short)uVar7;
                      if (*(short *)(lVar22 + (-((ulong)(uVar7 >> 0xf) & 1) & 0xfffffffffffe0000 |
                                              ((ulong)uVar7 & 0xffff) << 1)) < 1) {
                        uVar20 = uVar32;
                        if (uVar32 <= *(ulong *)(param_1 + 0x90)) {
                          uVar20 = *(ulong *)(param_1 + 0x90);
                        }
                        *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
                        *(ulong *)(param_1 + 0x90) = uVar20;
                      }
                      else {
                        lVar22 = *(long *)(param_1 + 0x98) + uVar32 * 8;
                        *(uint *)(lVar22 + 4) = *(uint *)(lVar22 + 4) | 0x7fffffff;
                      }
                      uVar18 = (undefined2)(uVar7 >> 0x10);
                      puVar4 = (uint *)(*(long *)(param_1 + 0x98) + uVar32 * 8);
                      *puVar4 = uVar7;
                      puVar4[1] = puVar4[1] & 0x80000000 | local_88[0] & 0x7fffffff;
                      goto LAB_008c1a24;
                    }
                    goto LAB_008c19c0;
                  }
                }
              }
LAB_008c19bc:
              sVar8 = (short)*puVar31;
LAB_008c19c0:
              uVar32 = (ulong)sVar8;
              if (*(short *)(*(long *)(param_1 + 0xb0) + uVar32 * 2) < 1) {
                uVar20 = uVar32;
                if (uVar32 <= *(ulong *)(param_1 + 0x90)) {
                  uVar20 = *(ulong *)(param_1 + 0x90);
                }
                *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
                *(ulong *)(param_1 + 0x90) = uVar20;
              }
              else {
                lVar22 = *(long *)(param_1 + 0x98) + uVar32 * 8;
                *(uint *)(lVar22 + 4) = *(uint *)(lVar22 + 4) | 0x7fffffff;
              }
              puVar4 = (uint *)(*(long *)(param_1 + 0x98) + uVar32 * 8);
              *puVar4 = *puVar31;
              puVar4[1] = puVar4[1] & 0x80000000 | local_88[0] & 0x7fffffff;
              uVar18 = *(undefined2 *)((long)puVar31 + 2);
LAB_008c1a24:
              *(undefined2 *)(*(long *)(param_1 + 0xb0) + uVar32 * 2) = uVar18;
              FUN_008c1bfc(&local_80,param_1 + 0x20,(long)(short)*puVar31);
              pvVar16 = local_78;
              if ((char)local_80 != '\0') {
                plVar1 = *(long **)(param_1 + 0x70);
                if (plVar1 < *(long **)(param_1 + 0x78)) {
                  local_78 = (void *)0x0;
                  *plVar1 = (long)pvVar16;
                  *(long **)(param_1 + 0x70) = plVar1 + 1;
                }
                else {
                    /* try { // try from 008c1a64 to 008c1a6f has its CatchHandler @ 008c1b74 */
                  FUN_008c39f8(param_1 + 0x68,&local_78);
                }
                pvVar16 = local_78;
                if (((char)local_80 != '\0') && (local_78 = (void *)0x0, pvVar16 != (void *)0x0)) {
                  puVar34 = *(undefined8 **)((long)pvVar16 + 8);
                  if (puVar34 != (undefined8 *)0x0) {
                    puVar27 = *(undefined8 **)((long)pvVar16 + 0x10);
                    __ptr = puVar34;
                    if (puVar27 != puVar34) {
                      do {
                        puVar27 = puVar27 + -1;
                        pvVar17 = (void *)*puVar27;
                        *puVar27 = 0;
                        if (pvVar17 != (void *)0x0) {
                          free(pvVar17);
                        }
                      } while (puVar34 != puVar27);
                      __ptr = *(undefined8 **)((long)pvVar16 + 8);
                    }
                    *(undefined8 **)((long)pvVar16 + 0x10) = puVar34;
                    free(__ptr);
                  }
                  free(pvVar16);
                }
              }
              goto LAB_008c177c;
            }
          }
          uVar32 = (ulong)(short)*puVar31;
          if (*(short *)(*(long *)(param_1 + 0xb0) + uVar32 * 2) < 1) {
            uVar20 = uVar32;
            if (uVar32 <= *(ulong *)(param_1 + 0x90)) {
              uVar20 = *(ulong *)(param_1 + 0x90);
            }
            *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
            *(ulong *)(param_1 + 0x90) = uVar20;
          }
          else {
            lVar22 = *(long *)(param_1 + 0x98) + uVar32 * 8;
            *(uint *)(lVar22 + 4) = *(uint *)(lVar22 + 4) | 0x7fffffff;
          }
          puVar4 = (uint *)(*(long *)(param_1 + 0x98) + uVar32 * 8);
          *puVar4 = *puVar31;
          puVar4[1] = puVar4[1] | 0x7fffffff;
          *(undefined2 *)(*(long *)(param_1 + 0xb0) + uVar32 * 2) =
               *(undefined2 *)((long)puVar31 + 2);
        }
LAB_008c177c:
        puVar31 = puVar31 + 2;
      } while (puVar31 != puVar2);
    }
  }
  if (*(long *)(lVar10 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x008c1860:
  lVar22 = lVar22 + -1;
  piVar30 = piVar30 + 2;
  if (lVar22 == 0) goto LAB_008c19bc;
  goto LAB_008c1854;
}


// ==== 008c1bfc  FUN_008c1bfc  size=244

void FUN_008c1bfc(undefined1 *param_1,long param_2,long param_3)

{
  short sVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  void *__ptr_01;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  *param_1 = 0;
  sVar1 = *(short *)(*(long *)(param_2 + 0x30) + param_3 * 2);
  uVar3 = (uint)sVar1;
  if (0 < sVar1) {
    lVar2 = *(long *)(param_2 + 0x18) + param_3 * 0x10;
    uVar4 = *(undefined8 *)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = 0;
    *param_1 = 1;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar3 = (uint)*(ushort *)(*(long *)(param_2 + 0x30) + param_3 * 2);
  }
  if ((uVar3 >> 0xf & 1) == 0) {
    lVar2 = *(long *)(param_2 + 0x18) + param_3 * 0x10;
    __ptr_01 = *(void **)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = 0;
    if (__ptr_01 != (void *)0x0) {
      puVar5 = *(undefined8 **)((long)__ptr_01 + 8);
      if (puVar5 != (undefined8 *)0x0) {
        puVar6 = *(undefined8 **)((long)__ptr_01 + 0x10);
        __ptr_00 = puVar5;
        if (puVar6 != puVar5) {
          do {
            puVar6 = puVar6 + -1;
            __ptr = (void *)*puVar6;
            *puVar6 = 0;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          } while (puVar5 != puVar6);
          __ptr_00 = *(undefined8 **)((long)__ptr_01 + 8);
        }
        *(undefined8 **)((long)__ptr_01 + 0x10) = puVar5;
        free(__ptr_00);
      }
      free(__ptr_01);
    }
    *(undefined2 *)(*(long *)(param_2 + 0x30) + param_3 * 2) = 0xffff;
    lVar2 = *(long *)(param_2 + 0x10);
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + -1;
    if (lVar2 != 0) {
      do {
        if (-1 < *(short *)(*(long *)(param_2 + 0x30) + lVar2 * 2)) {
          return;
        }
        lVar2 = lVar2 + -1;
        *(long *)(param_2 + 0x10) = lVar2;
      } while (lVar2 != 0);
    }
  }
  return;
}


// ==== 008c1cf4  FUN_008c1cf4  size=1312

void FUN_008c1cf4(long *param_1,long param_2,long param_3,undefined8 param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  uint *puVar18;
  uint local_68;
  undefined4 local_64;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar14 = *(long *)(param_3 + 400);
  if (*(long *)(param_3 + 0x198) != lVar14) {
    lVar15 = 0;
    uVar16 = 0;
    do {
                    /* try { // try from 008c1d98 to 008c1dc7 has its CatchHandler @ 008c2238 */
      FUN_00b8c98c(&local_68,param_4,lVar14 + lVar15);
      uVar6 = FUN_018b10dc(*(undefined1 *)(*(long *)(param_3 + 0x1a8) + uVar16));
      if ((uVar6 & 1) != 0) {
        puVar7 = (undefined8 *)param_1[1];
        if (puVar7 < (undefined8 *)param_1[2]) {
          *puVar7 = 0xffffffffffffffff;
          puVar7[1] = 0xffffffffffffffff;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[2] = 0;
          puVar7 = puVar7 + 5;
          param_1[1] = (long)puVar7;
        }
        else {
          FUN_008c3b58(param_1);
          puVar7 = (undefined8 *)param_1[1];
        }
        *(uint *)(puVar7 + -4) = local_68;
        *(undefined4 *)((long)puVar7 + -0x1c) = local_64;
        *(undefined8 *)(param_1[1] + -0x28) = *(undefined8 *)(*(long *)(param_3 + 400) + lVar15);
      }
      lVar14 = *(long *)(param_3 + 400);
      uVar16 = uVar16 + 1;
      lVar15 = lVar15 + 8;
    } while (uVar16 < (ulong)(*(long *)(param_3 + 0x198) - lVar14 >> 3));
  }
  if ((param_5 & 1) == 0) {
    uVar16 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_2 + 0xb0) + uVar16 * 2)) {
        uVar6 = *(ulong *)(param_2 + 0x90);
        if (uVar16 == uVar6 + 1) {
          return;
        }
        goto LAB_008c2090;
      }
      uVar6 = *(ulong *)(param_2 + 0x90);
      uVar16 = uVar16 + 1;
    } while (uVar16 <= uVar6);
    if (uVar16 != uVar6 + 1) {
LAB_008c2090:
      do {
        lVar14 = *(long *)(param_2 + 8);
        puVar13 = (uint *)(*(long *)(param_2 + 0x98) + uVar16 * 8 + 4);
                    /* try { // try from 008c20c4 to 008c20cb has its CatchHandler @ 008c2230 */
        uVar9 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x30))(lVar14 + 0x5f0,puVar13);
        uVar3 = (uint)uVar9;
        if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar14 + 0x62c))) &&
            ((*(ulong *)(*(long *)(lVar14 + 0x610) + (ulong)(uVar3 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
             != 0)) &&
           (*(uint *)(*(long *)(lVar14 + 0x630) + ((ulong)*puVar13 & 0x1fffff) * 4) ==
            (*puVar13 >> 0x15 & 0x3ff))) {
          lVar12 = *(long *)(param_2 + 8);
                    /* try { // try from 008c211c to 008c2127 has its CatchHandler @ 008c2224 */
          iVar4 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x30))(lVar12 + 0x5f0,puVar13);
          lVar14 = *param_1;
          lVar15 = param_1[1];
          if (lVar14 != lVar15) {
            lVar12 = *(long *)(lVar12 + 0x668) + (long)iVar4 * 0xb0;
            iVar4 = *(int *)(lVar12 + 0x84);
            iVar2 = *(int *)(lVar12 + 0x88);
            do {
              if ((iVar4 == *(int *)(lVar14 + 8)) && (iVar2 == *(int *)(lVar14 + 0xc))) {
                lVar12 = *(long *)(param_2 + 8);
                    /* try { // try from 008c2190 to 008c219b has its CatchHandler @ 008c222c */
                iVar5 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x30))(lVar12 + 0x5f0,puVar13);
                if (*(char *)(*(long *)(lVar12 + 0x668) + (long)iVar5 * 0xb0 + 0xad) == '\0') {
                  local_68 = *puVar13 & 0x7fffffff;
                  puVar18 = *(uint **)(lVar14 + 0x18);
                  if (puVar18 < *(uint **)(lVar14 + 0x20)) {
                    *puVar18 = *puVar18 & 0x80000000 | local_68;
                    *(uint **)(lVar14 + 0x18) = puVar18 + 1;
                  }
                  else {
                    /* try { // try from 008c21cc to 008c21d3 has its CatchHandler @ 008c2220 */
                    FUN_008c3ce8(lVar14 + 0x10,&local_68);
                  }
                }
              }
              lVar14 = lVar14 + 0x28;
            } while (lVar15 != lVar14);
          }
        }
        do {
          uVar16 = uVar16 + 1;
          if (*(ulong *)(param_2 + 0x90) < uVar16) break;
        } while (*(short *)(*(long *)(param_2 + 0xb0) + uVar16 * 2) < 0);
      } while (uVar16 - uVar6 != 1);
    }
  }
  else {
    lVar15 = *(long *)(param_3 + 0x60);
    for (lVar14 = *(long *)(param_3 + 0x58); lVar14 != lVar15; lVar14 = lVar14 + 8) {
                    /* try { // try from 008c1df8 to 008c1e17 has its CatchHandler @ 008c2234 */
      FUN_00cb0ac0(&local_68,lVar14 + 4);
      lVar12 = *(long *)(param_2 + 8);
      uVar16 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x38))(lVar12 + 0x5f0,&local_68);
      uVar3 = (uint)uVar16;
      if (((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar12 + 0x62c))) &&
         (((*(ulong *)(*(long *)(lVar12 + 0x610) + (ulong)(uVar3 >> 6) * 8) >> (uVar16 & 0x3f) & 1)
           != 0 && (*(uint *)(*(long *)(lVar12 + 0x630) + ((ulong)local_68 & 0x1fffff) * 4) ==
                    (local_68 >> 0x15 & 0x3ff))))) {
        lVar12 = *(long *)(param_2 + 8);
                    /* try { // try from 008c1e68 to 008c1e97 has its CatchHandler @ 008c2228 */
        iVar4 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x38))(lVar12 + 0x5f0,&local_68);
        lVar17 = *(long *)(lVar12 + 0x668);
        piVar1 = (int *)(lVar17 + (long)iVar4 * 0xb0 + 0x84);
        uVar16 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x30))(lVar12 + 0x1e0,piVar1);
        uVar3 = (uint)uVar16;
        if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar12 + 0x21c))) &&
            ((*(ulong *)(*(long *)(lVar12 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar16 & 0x3f) & 1
             ) != 0)) &&
           (*(int *)(*(long *)(lVar12 + 0x220) + (long)*piVar1 * 4) ==
            *(int *)(lVar17 + (long)iVar4 * 0xb0 + 0x88))) {
          lVar8 = *(long *)(param_2 + 8);
                    /* try { // try from 008c1eec to 008c1ef7 has its CatchHandler @ 008c2214 */
          iVar4 = (**(code **)(*(long *)(lVar8 + 0x5f0) + 0x38))(lVar8 + 0x5f0,&local_68);
          lVar12 = *param_1;
          lVar17 = param_1[1];
          if (lVar12 != lVar17) {
            lVar8 = *(long *)(lVar8 + 0x668) + (long)iVar4 * 0xb0;
            iVar4 = *(int *)(lVar8 + 0x84);
            iVar2 = *(int *)(lVar8 + 0x88);
            do {
              if ((iVar4 == *(int *)(lVar12 + 8)) && (iVar2 == *(int *)(lVar12 + 0xc))) {
                puVar13 = *(uint **)(lVar12 + 0x18);
                if (puVar13 == *(uint **)(lVar12 + 0x20)) {
                  puVar7 = (undefined8 *)(lVar12 + 0x10);
                  puVar18 = (uint *)*puVar7;
                  uVar6 = (long)puVar13 - (long)puVar18 >> 2;
                  uVar16 = uVar6 + 1;
                  if (uVar16 >> 0x3e != 0) {
                    /* try { // try from 008c2200 to 008c2213 has its CatchHandler @ 008c221c */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(puVar7);
                  }
                  uVar9 = (long)puVar13 - (long)puVar18 >> 1;
                  if (uVar16 <= uVar9) {
                    uVar16 = uVar9;
                  }
                  if (0x1ffffffffffffffe < uVar6) {
                    uVar16 = 0x3fffffffffffffff;
                  }
                  if (uVar16 == 0) {
                    lVar8 = 0;
                  }
                  else {
                    if (uVar16 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 008c1fb0 to 008c1fb3 has its CatchHandler @ 008c2218 */
                    lVar8 = FUN_0068b3fc(uVar16 << 2);
                  }
                  puVar10 = (uint *)(lVar8 + uVar6 * 4);
                  puVar11 = puVar10 + 1;
                  *puVar10 = *puVar10 & 0x80000000 | local_68 & 0x7fffffff;
                  if (puVar13 != puVar18) {
                    do {
                      puVar13 = puVar13 + -1;
                      puVar10 = puVar10 + -1;
                      *puVar10 = *puVar10 & 0x80000000 | *puVar13 & 0x7fffffff;
                      *puVar13 = *puVar13 | 0x7fffffff;
                    } while (puVar18 != puVar13);
                    puVar13 = (uint *)*puVar7;
                  }
                  *(uint **)(lVar12 + 0x10) = puVar10;
                  *(uint **)(lVar12 + 0x18) = puVar11;
                  *(ulong *)(lVar12 + 0x20) = lVar8 + uVar16 * 4;
                  if (puVar13 != (uint *)0x0) {
                    free(puVar13);
                  }
                }
                else {
                  *puVar13 = *puVar13 & 0x80000000 | local_68 & 0x7fffffff;
                  *(uint **)(lVar12 + 0x18) = puVar13 + 1;
                }
              }
              lVar12 = lVar12 + 0x28;
            } while (lVar12 != lVar17);
          }
        }
      }
    }
  }
  return;
}


// ==== 008c2290  FUN_008c2290  size=92

void FUN_008c2290(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_01998750 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x56] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x52];
  if (pvVar1 != (void *)0x0) {
    param_1[0x53] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x50] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0091ae64(param_1);
  free(param_1);
  return;
}


// ==== 008c22ec  FUN_008c22ec  size=20

void FUN_008c22ec(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a4b0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 008c2300  FUN_008c2300  size=40

void FUN_008c2300(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a4b0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 008c2328  FUN_008c2328  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c2328(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
                    /* try { // try from 008c237c to 008c237f has its CatchHandler @ 008c2598 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 008c23c8 to 008c23cf has its CatchHandler @ 008c2594 */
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
          if (uVar3 == uVar18) goto LAB_008c2398;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_008c24c0;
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
        if (uVar20 == uVar13) goto LAB_008c2398;
      }
LAB_008c24c0:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_008c2398:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 008c24f4 to 008c2593 has its CatchHandler @ 008c2598 */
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
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xacac,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 008c23c8 with catch @ 008c2594 */
                    /* catch() { ... } // from try @ 008c237c with catch @ 008c2598
                       catch() { ... } // from try @ 008c24f4 with catch @ 008c2598 */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 008c25bc  FUN_008c25bc  size=44

void FUN_008c25bc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01937780;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 008c25e8  FUN_008c25e8  size=24

void FUN_008c25e8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01937780;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 008c2600  FUN_008c2600  size=252

void FUN_008c2600(long param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_38;
  
  local_38 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar5 = *(long *)(param_1 + 0x10);
  iVar2 = (**(code **)(*(long *)(lVar5 + 0x2b0) + 0x38))(lVar5 + 0x2b0,&local_38);
  lVar6 = *(long *)(lVar5 + 0x360);
  piVar1 = (int *)(lVar6 + (long)iVar2 * 0xc0 + 0x9c);
  uVar4 = (**(code **)(*(long *)(lVar5 + 0x1e0) + 0x30))(lVar5 + 0x1e0,piVar1);
  uVar3 = (uint)uVar4;
  if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar5 + 0x21c))) &&
      ((*(ulong *)(*(long *)(lVar5 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar4 & 0x3f) & 1) != 0))
     && (*(int *)(*(long *)(lVar5 + 0x220) + (long)*piVar1 * 4) ==
         *(int *)(lVar6 + (long)iVar2 * 0xc0 + 0xa0))) {
    lVar5 = *(long *)(param_1 + 0x10);
    iVar2 = (**(code **)(*(long *)(lVar5 + 0x2b0) + 0x38))(lVar5 + 0x2b0,&local_38);
    **(int **)(param_1 + 8) =
         **(int **)(param_1 + 8) + *(int *)(*(long *)(lVar5 + 0x360) + (long)iVar2 * 0xc0 + 0xa4);
  }
  return;
}


// ==== 008c26fc  FUN_008c26fc  size=72

long FUN_008c26fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper12_GLOBAL__N_119numKeyrigsInSubtreeERKN10perception6mapper7VegaMapENS1_19VersionedHandleImplINS2_9KeyRigSoAELb0EEEE4$_56"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper12_GLOBAL__N_119numKeyrigsInSubtreeERKN10perception6mapper7VegaMapENS1_19VersionedHandleImplINS2_9KeyRigSoAELb0EEEE4$_56"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008c2744  FUN_008c2744  size=12

undefined ** FUN_008c2744(void)

{
  return &PTR_PTR_019377e0;
}


// ==== 008c2750  FUN_008c2750  size=628

long * FUN_008c2750(long *param_1,short *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  sVar2 = param_2[1];
  sVar3 = *param_2;
  uVar10 = param_1[1];
  uVar6 = (ulong)CONCAT22(sVar3,sVar2);
  if (uVar10 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar6 & uVar10 + 0xffffffff;
      plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar9 != (long *)0x0) {
LAB_008c27e0:
        while ((plVar9 = (long *)*plVar9, plVar9 != (long *)0x0 &&
               ((plVar9[1] == uVar6 || ((plVar9[1] & uVar10 - 1) == unaff_x24))))) {
          if ((*(short *)(plVar9 + 2) == sVar3) && (*(short *)((long)plVar9 + 0x12) == sVar2)) {
            return plVar9;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar6;
      if (uVar10 <= uVar6) {
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar6 / uVar10;
        }
        unaff_x24 = uVar6 - uVar4 * uVar10;
      }
      plVar9 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar9 != (long *)0x0) {
        if (uVar8 < 2) goto LAB_008c27e0;
        while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
          uVar8 = plVar9[1];
          if (uVar8 != uVar6) {
            if (uVar10 <= uVar8) {
              uVar4 = 0;
              if (uVar10 != 0) {
                uVar4 = uVar8 / uVar10;
              }
              uVar8 = uVar8 - uVar4 * uVar10;
            }
            if (uVar8 != unaff_x24) break;
          }
          if (((short)plVar9[2] == sVar3) && (*(short *)((long)plVar9 + 0x12) == sVar2)) {
            return plVar9;
          }
        }
      }
    }
  }
  plVar9 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  *plVar9 = 0;
  plVar9[1] = uVar6;
  *(undefined4 *)(plVar9 + 2) = uVar1;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
                    /* try { // try from 008c28ec to 008c28f3 has its CatchHandler @ 008c29c4 */
    FUN_008c29d8(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = (ulong)(CONCAT22(sVar3,sVar2) & (int)uVar10 - 1U);
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
      goto joined_r0x008c2960;
    }
    if (uVar6 < uVar10) {
      lVar7 = *param_1;
      plVar5 = *(long **)(lVar7 + uVar6 * 8);
      unaff_x24 = uVar6;
      goto joined_r0x008c2960;
    }
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = uVar6 / uVar10;
    }
    unaff_x24 = uVar6 - uVar8 * uVar10;
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) goto LAB_008c28b4;
LAB_008c2918:
    plVar5 = param_1 + 2;
    *plVar9 = *plVar5;
    *plVar5 = (long)plVar9;
    *(long **)(lVar7 + unaff_x24 * 8) = plVar5;
    if (*plVar9 == 0) goto LAB_008c299c;
    uVar6 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar6 = uVar6 & uVar10 - 1;
    }
    else if (uVar10 <= uVar6) {
      uVar8 = 0;
      if (uVar10 != 0) {
        uVar8 = uVar6 / uVar10;
      }
      uVar6 = uVar6 - uVar8 * uVar10;
    }
    plVar5 = (long *)(*param_1 + uVar6 * 8);
  }
  else {
    lVar7 = *param_1;
    plVar5 = *(long **)(lVar7 + unaff_x24 * 8);
joined_r0x008c2960:
    if (plVar5 == (long *)0x0) goto LAB_008c2918;
LAB_008c28b4:
    *plVar9 = *plVar5;
  }
  *plVar5 = (long)plVar9;
LAB_008c299c:
  param_1[3] = param_1[3] + 1;
  return plVar9;
}


// ==== 008c29d8  FUN_008c29d8  size=232

void FUN_008c29d8(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_008c2ac0(param_1);
    return;
  }
  FUN_008c2ac0(param_1,param_2);
  return;
}


// ==== 008c2ac0  FUN_008c2ac0  size=532

void FUN_008c2ac0(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || ((short)plVar6[2] != (short)plVar9[2])) break;
                } while (*(short *)((long)plVar6 + 0x12) == *(short *)((long)plVar9 + 0x12));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || ((short)plVar6[2] != (short)plVar9[2])) break;
                } while (*(short *)((long)plVar6 + 0x12) == *(short *)((long)plVar9 + 0x12));
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 008c2cd4  FUN_008c2cd4  size=284

void FUN_008c2cd4(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 3) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 3) + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 3);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 3) * 8);
    memset(__s,0xff,param_2 * 8);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 8 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 8);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 8 + (long)pvVar2);
      memset(pvVar2,0xff,param_2 * 8);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 008c2df0  FUN_008c2df0  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c2df0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6,uint *param_7)

{
  long lVar1;
  undefined *puVar2;
  uint local_150 [2];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 *local_140;
  undefined *puStack_138;
  undefined4 *local_130;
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
  
  puStack_118 = PTR_FUN_0199a4d0;
  puStack_128 = PTR_FUN_0199a4c8;
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_150[0] = *param_7 & 0x7fffffff;
  *param_7 = *param_7 | 0x7fffffff;
  local_f0 = &local_e8;
  local_130 = &local_148;
  local_140 = &uStack_144;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_138 = puStack_128;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008c2e98 to 008c2ec3 has its CatchHandler @ 008c2f08 */
  local_148 = param_6;
  uStack_144 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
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


// ==== 008c2f28  FUN_008c2f28  size=144

void FUN_008c2f28(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_008c2fb8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 008c2fb8  FUN_008c2fb8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008c2fb8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 008c300c to 008c3013 has its CatchHandler @ 008c3228 */
  local_290 = auStack_278;
  FUN_008c3250(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_008c31b8;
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
                    /* try { // try from 008c3090 to 008c3223 has its CatchHandler @ 008c322c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_008c30f8:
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
    goto LAB_008c30f8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_008c3194:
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
    goto LAB_008c3194;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_008c31b8:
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


// ==== 008c3250  FUN_008c3250  size=460

void FUN_008c3250(undefined8 *param_1,undefined2 *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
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
                    /* try { // try from 008c32a8 to 008c32b3 has its CatchHandler @ 008c3440 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 008c32cc to 008c32d7 has its CatchHandler @ 008c3424 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 008c32e0 to 008c32eb has its CatchHandler @ 008c341c */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 008c32ec to 008c331f has its CatchHandler @ 008c3428 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 008c3360 to 008c33e7 has its CatchHandler @ 008c3450 */
  uVar2 = FUN_018f9028(&local_130,CONCAT22(*param_2,param_2[1]));
  uVar2 = FUN_01910e40(uVar2," (index = ",10);
  uVar2 = FUN_018f8b68(uVar2,*param_2);
  uVar2 = FUN_01910e40(uVar2,", version = ",0xc);
  uVar2 = FUN_018f8b68(uVar2,param_2[1]);
  FUN_01910e40(uVar2,")",1);
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 008c346c  FUN_008c346c  size=144

void FUN_008c346c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_008c34fc(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 008c34fc  FUN_008c34fc  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008c34fc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 008c3550 to 008c3557 has its CatchHandler @ 008c376c */
  local_290 = auStack_278;
  FUN_008c3794(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_008c36fc;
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
                    /* try { // try from 008c35d4 to 008c3767 has its CatchHandler @ 008c3770 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_008c363c:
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
    goto LAB_008c363c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_008c36d8:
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
    goto LAB_008c36d8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_008c36fc:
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


// ==== 008c3794  FUN_008c3794  size=388

void FUN_008c3794(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 008c37ec to 008c37f7 has its CatchHandler @ 008c393c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 008c3810 to 008c381b has its CatchHandler @ 008c3920 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 008c3824 to 008c382f has its CatchHandler @ 008c3918 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 008c3830 to 008c3863 has its CatchHandler @ 008c3924 */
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
                    /* try { // try from 008c3898 to 008c38e3 has its CatchHandler @ 008c394c */
  FUN_008c3968(&local_130,param_2);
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


// ==== 008c3968  FUN_008c3968  size=144

undefined8 FUN_008c3968(undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if ((~*param_2 & 0x1fffff) == 0) {
    pcVar2 = "h[null]";
    uVar3 = 7;
    uVar1 = param_1;
  }
  else {
    uVar1 = FUN_01910e40(param_1,&DAT_003b02b6,2);
    uVar1 = FUN_018f8e88(uVar1,*param_2 & 0x1fffff);
    uVar1 = FUN_01910e40(uVar1,", ",2);
    uVar1 = FUN_018f9028(uVar1,*param_2 >> 0x15 & 0x3ff);
    pcVar2 = "]";
    uVar3 = 1;
  }
  FUN_01910e40(uVar1,pcVar2,uVar3);
  return param_1;
}


// ==== 008c39f8  FUN_008c39f8  size=352

void FUN_008c39f8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *__ptr_01;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 3);
  }
  uVar5 = *param_2;
  puVar8 = (undefined8 *)(lVar3 + lVar7 * 8);
  *param_2 = 0;
  puVar2 = puVar8 + 1;
  *puVar8 = uVar5;
  __ptr = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 8;
  if (puVar6 == __ptr) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3;
  }
  else {
    do {
      puVar6 = puVar6 + -1;
      uVar5 = *puVar6;
      *puVar6 = 0;
      puVar8 = puVar8 + -1;
      *puVar8 = uVar5;
    } while (__ptr != puVar6);
    __ptr = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3;
    while (puVar6 != __ptr) {
      puVar6 = puVar6 + -1;
      __ptr_01 = (void *)*puVar6;
      *puVar6 = 0;
      if (__ptr_01 != (void *)0x0) {
        puVar8 = *(undefined8 **)((long)__ptr_01 + 8);
        if (puVar8 != (undefined8 *)0x0) {
          puVar9 = *(undefined8 **)((long)__ptr_01 + 0x10);
          puVar2 = puVar8;
          if (puVar9 != puVar8) {
            do {
              puVar9 = puVar9 + -1;
              __ptr_00 = (void *)*puVar9;
              *puVar9 = 0;
              if (__ptr_00 != (void *)0x0) {
                free(__ptr_00);
              }
            } while (puVar8 != puVar9);
            puVar2 = *(undefined8 **)((long)__ptr_01 + 8);
          }
          *(undefined8 **)((long)__ptr_01 + 0x10) = puVar8;
          free(puVar2);
        }
        free(__ptr_01);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 008c3b58  FUN_008c3b58  size=400

void FUN_008c3b58(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__ptr;
  void *pvVar3;
  void *__ptr_00;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar2 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar2 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x28);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 8);
  lVar6 = lVar6 + uVar1 * 0x28;
  *puVar4 = 0xffffffffffffffff;
  puVar4[1] = 0xffffffffffffffff;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[2] = 0;
  if (__ptr == pvVar2) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 5);
    param_1[2] = lVar6;
  }
  else {
    lVar5 = 0;
    do {
      lVar8 = lVar5 + -0x28;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)__ptr + lVar5 + -0x20) = 0xffffffffffffffff;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -8) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(undefined8 *)((long)puVar4 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
      *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x10) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -8) = 0;
      lVar5 = lVar8;
    } while ((long)pvVar2 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar8;
    param_1[1] = (long)(puVar4 + 5);
    param_1[2] = lVar6;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x28);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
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


// ==== 008c3ce8  FUN_008c3ce8  size=264

void FUN_008c3ce8(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint *__ptr;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar5 = lVar3 >> 1;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 2);
  }
  puVar4 = (uint *)(lVar3 + lVar8 * 4);
  uVar2 = *param_2;
  puVar6 = puVar4 + 1;
  *puVar4 = *puVar4 & 0x80000000 | uVar2 & 0x7fffffff;
  *param_2 = uVar2 | 0x7fffffff;
  __ptr = (uint *)*param_1;
  puVar7 = (uint *)param_1[1];
  if (puVar7 != __ptr) {
    do {
      puVar7 = puVar7 + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar4 & 0x80000000 | *puVar7 & 0x7fffffff;
      *puVar7 = *puVar7 | 0x7fffffff;
    } while (__ptr != puVar7);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar6;
  param_1[2] = lVar3 + uVar1 * 4;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 008cb77c  FUN_008cb77c  size=104

undefined8 FUN_008cb77c(long param_1)

{
  (**(code **)(**(long **)(param_1 + 0x18) + 0x10))();
  return 0;
}


// ==== 008cc954  FUN_008cc954  size=8

undefined4 FUN_008cc954(long param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


// ==== 008ccf98  FUN_008ccf98  size=26320
/* decompile failed: Exception while decompiling 008ccf98: process: timeout
 */

// ==== 008d6fec  FUN_008d6fec  size=880

undefined1  [16] FUN_008d6fec(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008d7028 to 008d702f has its CatchHandler @ 008d7388 */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008d71e8;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008d71e8;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008d71e8;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008d71e8;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008d71e8;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008d71e8;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 008d7200 to 008d720b has its CatchHandler @ 008d7374 */
  FUN_01911874(plVar14 + 2,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 008d7280 to 008d7287 has its CatchHandler @ 008d735c */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x008d72f0;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x008d72f0;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_008d72a8;
LAB_008d7248:
    *plVar14 = *plVar9;
LAB_008d7328:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x008d72f0:
    if (plVar9 != (long *)0x0) goto LAB_008d7248;
LAB_008d72a8:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_008d7328;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008d733c:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_008d71e8:
  uVar8 = 0;
  goto LAB_008d733c;
}


// ==== 008f43d0  FUN_008f43d0  size=116

void FUN_008f43d0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_01911874(param_1,param_4);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 008f440c to 008f441b has its CatchHandler @ 008f4448 */
  FUN_008f44b4(param_1,param_2,param_3);
  *(undefined1 *)(param_1 + 0x60) = 1;
                    /* try { // try from 008f4424 to 008f4433 has its CatchHandler @ 008f4444 */
  FUN_008f55f0(param_1,param_2,param_3);
  return;
}


