// module-slam part 192 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ff16ec  FUN_00ff16ec  [none]
//   00ff1d34  FUN_00ff1d34  [none]
//   00ff24e0  FUN_00ff24e0  [none]
//   00ff25c8  FUN_00ff25c8  [none]
//   00ff2768  FUN_00ff2768  [none]
//   00ff2ab4  FUN_00ff2ab4  [none]
//   00ff2c94  FUN_00ff2c94  [none]
//   00ff2f90  FUN_00ff2f90  [none]
//   00ff3078  FUN_00ff3078  [none]
//   00ff3160  FUN_00ff3160  [none]
//   00ff3320  FUN_00ff3320  [none]
//   00ff3574  FUN_00ff3574  [none]
//   00ff379c  FUN_00ff379c  [none]
//   00ff3a80  FUN_00ff3a80  [none]
//   00ff3c58  FUN_00ff3c58  [none]
//   00ff3fb4  FUN_00ff3fb4  [none]
//   00ff4110  FUN_00ff4110  [none]
//   00ff426c  FUN_00ff426c  [none]
//   00ff4590  FUN_00ff4590  [none]
//   00ff488c  FUN_00ff488c  [none]
//   00ff49e8  FUN_00ff49e8  [none]
//   00ff4b44  FUN_00ff4b44  [none]
//   00ff4c34  FUN_00ff4c34  [none]
//   00ff4d08  FUN_00ff4d08  [none]
//   00ff5148  FUN_00ff5148  [none]
//   00ff57b4  FUN_00ff57b4  [none]
//   00ff5990  FUN_00ff5990  [none]
//   00ff607c  FUN_00ff607c  [none]
//   00ff65ec  FUN_00ff65ec  [none]
//   00ff8778  FUN_00ff8778  [none]
//   00ff888c  FUN_00ff888c  [none]
//   00ff88fc  FUN_00ff88fc  [none]
//   00ff897c  FUN_00ff897c  [none]

// ==== 00ff16ec  FUN_00ff16ec  size=1608

long FUN_00ff16ec(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,int *param_6,
                 ulong param_7)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  undefined8 uVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  long local_1e8;
  long local_1e0;
  undefined8 *local_1d8;
  long local_1c8;
  int local_1b4;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_188;
  long lStack_180;
  ulong local_178;
  long lStack_170;
  long local_160;
  ulong local_158;
  long local_150;
  long local_148;
  long local_138;
  ulong local_130;
  ulong local_128;
  long lStack_120;
  long local_110;
  ulong uStack_108;
  ulong local_100;
  long local_f8;
  undefined1 auStack_e8 [8];
  long *local_e0;
  long **local_d8;
  undefined1 *local_d0;
  long *local_c8;
  long alStack_c0 [2];
  long local_b0;
  long *local_a8;
  long *local_a0;
  long lStack_98;
  long local_88;
  long lStack_80;
  long local_70;
  ulong uStack_68;
  
  uVar5 = param_2;
  if ((long)param_1 <= (long)param_2) {
    uVar5 = param_1;
  }
  local_110 = param_3;
  uStack_108 = param_1;
  local_100 = param_2;
  local_f8 = param_4;
  if ((long)uVar5 < 0x11) {
    lVar15 = FUN_00ff1d34(&local_110,param_5,param_6);
    return lVar15;
  }
  uVar6 = 8;
  if ((uVar5 >> 3 & 0x1ffffffffffffff0) != 0) {
    uVar6 = uVar5 >> 3 & 0x1ffffffffffffff0;
  }
  uVar7 = param_7;
  if ((long)uVar6 <= (long)param_7) {
    uVar7 = uVar6;
  }
  uVar8 = uVar6;
  if ((long)param_7 <= (long)uVar6) {
    uVar8 = param_7;
  }
  lVar15 = 0;
  uVar30 = 0;
  local_1d8 = (undefined8 *)(param_5 + 0x10);
  lVar28 = 1;
  local_1c8 = 0;
  local_1e8 = 0;
  *param_6 = 0;
  local_1e0 = -1;
  uVar34 = uVar5;
  do {
    lVar14 = local_f8;
    lVar13 = local_110;
    uVar32 = uVar7 * lVar15;
    uVar9 = uVar6;
    if ((long)param_7 <= (long)uVar6) {
      uVar9 = param_7;
    }
    local_160 = local_110 + uVar30 * 4;
    local_188 = local_f8 * uVar30 * 4;
    if ((long)uVar34 <= (long)uVar9) {
      uVar9 = uVar34;
    }
    local_138 = local_160 + local_188;
    lVar2 = uVar9 + uVar30;
    uVar18 = uVar7;
    if ((long)uVar7 <= (long)uVar34) {
      uVar18 = uVar34;
    }
    lVar22 = lVar28;
    if (lVar28 <= lVar2) {
      lVar22 = lVar2;
    }
    uVar33 = uVar5 - uVar32;
    uVar20 = uVar5 - uVar30;
    uVar10 = uVar8;
    if ((long)uVar33 <= (long)uVar8) {
      uVar10 = uVar33;
    }
    lVar23 = uVar10 + uVar32;
    if (lVar23 < (long)(uVar32 + 1)) {
      lVar23 = uVar32 + 1;
    }
    uVar10 = uVar8;
    if ((long)uVar33 <= (long)uVar8) {
      uVar10 = uVar33;
    }
    uVar12 = uVar33 - uVar8;
    if (uVar12 == 0 || (long)uVar33 < (long)uVar8) {
      uVar12 = 0;
    }
    uVar19 = uVar7;
    if ((long)uVar20 <= (long)uVar7) {
      uVar19 = uVar20;
    }
    lVar3 = uVar19 + uVar30;
    local_1b0 = local_110 + lVar3 * 4;
    lVar31 = (param_1 - uVar30) - uVar19;
    local_188 = local_1b0 + local_188;
    lVar26 = local_f8 * lVar3 * 4;
    local_160 = local_160 + lVar26;
    local_1b0 = local_1b0 + lVar26;
    lVar21 = uVar20 - uVar19;
    local_1a8 = lVar31;
    local_1a0 = lVar21;
    local_198 = local_f8;
    lStack_180 = lVar31;
    local_178 = uVar19;
    lStack_170 = local_f8;
    local_158 = uVar19;
    local_150 = lVar21;
    local_148 = local_f8;
    local_130 = uVar19;
    local_128 = uVar19;
    lStack_120 = local_f8;
    lVar16 = FUN_00ff16ec(param_1 - uVar30,uVar19,local_110 + (local_f8 * uVar30 + uVar30) * 4,
                          param_4,param_5 + uVar30 * 4,&local_1b4,0x10);
    lVar26 = lVar16 + uVar30;
    if ((lVar16 == -1 || lVar16 + 1 < 0 != SCARRY8(lVar16,1)) || local_1e0 != -1) {
      lVar26 = local_1e0;
    }
    *param_6 = *param_6 + local_1b4;
    if ((long)uVar19 < 1) {
      if (lVar31 != 0) goto LAB_00ff1bfc;
    }
    else {
      iVar29 = (int)uVar30;
      if ((long)uVar30 < 1) {
        uVar24 = lVar23 - uVar32;
        uVar20 = uVar30;
        if (7 < uVar24) {
          uVar25 = lVar22 + local_1e8 & 0xfffffffffffffff8;
          uVar20 = uVar30 + (uVar24 & 0xfffffffffffffff8);
          puVar27 = local_1d8;
          do {
            uVar25 = uVar25 - 8;
            puVar27[-1] = CONCAT44((int)((ulong)puVar27[-1] >> 0x20) + iVar29,
                                   (int)puVar27[-1] + iVar29);
            puVar27[-2] = CONCAT44((int)((ulong)puVar27[-2] >> 0x20) + iVar29,
                                   (int)puVar27[-2] + iVar29);
            puVar27[1] = CONCAT44((int)((ulong)puVar27[1] >> 0x20) + iVar29,(int)puVar27[1] + iVar29
                                 );
            *puVar27 = CONCAT44((int)((ulong)*puVar27 >> 0x20) + iVar29,(int)*puVar27 + iVar29);
            puVar27 = puVar27 + 4;
          } while (uVar25 != 0);
          if (uVar24 == (uVar24 & 0xfffffffffffffff8)) goto LAB_00ff1ab4;
        }
        do {
          lVar22 = uVar20 * 4;
          uVar20 = uVar20 + 1;
          *(int *)(param_5 + lVar22) = *(int *)(param_5 + lVar22) + iVar29;
        } while ((long)uVar20 < lVar3);
      }
      else {
        lVar22 = 0;
        lVar23 = local_1c8;
        uVar20 = uVar30;
        do {
          iVar11 = *(int *)(param_5 + uVar20 * 4);
          iVar1 = iVar11 + iVar29;
          *(int *)(param_5 + uVar20 * 4) = iVar1;
          if ((uVar32 < 8 || lVar14 != 1) ||
             ((lVar13 + (uVar32 + lVar22) * 4 < lVar13 + uVar32 * 4 + (long)iVar1 * 4 &&
              ((ulong)(lVar13 + (long)iVar1 * 4) < lVar13 + (uVar7 * 2 * lVar15 + lVar22) * 4)))) {
            uVar24 = 0;
LAB_00ff19a8:
            lVar16 = lVar13 + lVar14 * uVar24 * 4;
            do {
              lVar17 = (long)(iVar29 + iVar11) * 4;
              uVar36 = *(undefined4 *)(lVar16 + lVar23);
              uVar24 = uVar24 + 1;
              *(undefined4 *)(lVar16 + lVar23) = *(undefined4 *)(lVar16 + lVar17);
              *(undefined4 *)(lVar16 + lVar17) = uVar36;
              lVar16 = lVar16 + lVar14 * 4;
            } while (uVar30 != uVar24);
          }
          else {
            uVar24 = uVar30 & 0xfffffffffffffff8;
            lVar16 = lVar13;
            do {
              puVar27 = (undefined8 *)(lVar16 + lVar23);
              puVar4 = (undefined8 *)
                       (lVar16 + (-(ulong)((uint)(iVar29 + iVar11) >> 0x1f) & 0xfffffffc00000000 |
                                 (ulong)(uint)(iVar29 + iVar11) << 2));
              uVar35 = *puVar4;
              uVar38 = puVar4[3];
              uVar37 = puVar4[2];
              uVar40 = puVar27[1];
              uVar39 = *puVar27;
              uVar42 = puVar27[3];
              uVar41 = puVar27[2];
              uVar24 = uVar24 - 8;
              lVar16 = lVar16 + lVar14 * 0x20;
              puVar27[1] = puVar4[1];
              *puVar27 = uVar35;
              puVar27[3] = uVar38;
              puVar27[2] = uVar37;
              puVar4[1] = uVar40;
              *puVar4 = uVar39;
              puVar4[3] = uVar42;
              puVar4[2] = uVar41;
            } while (uVar24 != 0);
            uVar24 = uVar32 & 0xfffffffffffffff8;
            if (uVar32 - (uVar32 & 0xfffffffffffffff8) != 0) goto LAB_00ff19a8;
          }
          uVar20 = uVar20 + 1;
          lVar22 = lVar22 + 1;
          lVar23 = lVar23 + 4;
        } while ((long)uVar20 < lVar3);
      }
LAB_00ff1ab4:
      if (lVar31 != 0) {
        if ((0 < (long)uVar19) && (0 < lVar21)) {
          lVar23 = 0;
          uVar20 = uVar18 - uVar7 & 0xfffffffffffffff8;
          lVar22 = lVar13 + lVar14 * lVar2 * 4 + 0x10;
          lVar16 = local_1c8;
          uVar18 = uVar30;
          do {
            lVar31 = (long)*(int *)(param_5 + uVar18 * 4);
            lVar21 = lVar31 * 4;
            if ((uVar12 < 8 || lVar14 != 1) ||
               ((lVar17 = lVar22, uVar19 = uVar20,
                lVar13 + (uVar10 + uVar7 * 2 * lVar15 + lVar23) * 4 <
                lVar13 + uVar33 * 4 + (uVar32 + lVar31) * 4 &&
                (lVar13 + (uVar10 + uVar32) * 4 + lVar31 * 4 <
                 lVar13 + (uVar5 + uVar32 + lVar23) * 4)))) {
              uVar19 = 0;
LAB_00ff1b8c:
              uVar24 = uVar9 + uVar19;
              lVar31 = lVar13 + lVar14 * (lVar2 * 4 + uVar19 * 4);
              do {
                uVar36 = *(undefined4 *)(lVar31 + lVar16);
                uVar24 = uVar24 + 1;
                *(undefined4 *)(lVar31 + lVar16) = *(undefined4 *)(lVar31 + lVar21);
                *(undefined4 *)(lVar31 + lVar21) = uVar36;
                lVar31 = lVar31 + lVar14 * 4;
              } while (uVar34 != uVar24);
            }
            else {
              do {
                puVar27 = (undefined8 *)(lVar17 + lVar16);
                puVar4 = (undefined8 *)(lVar17 + lVar21);
                uVar35 = puVar4[-2];
                uVar38 = puVar4[1];
                uVar37 = *puVar4;
                uVar40 = puVar27[-1];
                uVar39 = puVar27[-2];
                uVar42 = puVar27[1];
                uVar41 = *puVar27;
                uVar19 = uVar19 - 8;
                puVar27[-1] = puVar4[-1];
                puVar27[-2] = uVar35;
                puVar27[1] = uVar38;
                *puVar27 = uVar37;
                puVar4[-1] = uVar40;
                puVar4[-2] = uVar39;
                puVar4[1] = uVar42;
                *puVar4 = uVar41;
                lVar17 = lVar17 + lVar14 * 0x20;
              } while (uVar19 != 0);
              uVar19 = uVar12 & 0xfffffffffffffff8;
              if (uVar12 != (uVar12 & 0xfffffffffffffff8)) goto LAB_00ff1b8c;
            }
            uVar18 = uVar18 + 1;
            lVar23 = lVar23 + 1;
            lVar16 = lVar16 + 4;
          } while ((long)uVar18 < lVar3);
        }
LAB_00ff1bfc:
        if (local_128 != 0) {
          FUN_00ff24e0(&local_138,&local_160);
        }
        if (((long)local_158 < 1) || (0x13 < (long)(local_1a8 + local_158 + local_1a0))) {
          local_a8 = (long *)CONCAT44(local_a8._4_4_,0xbf800000);
          FUN_00ff25c8(&local_1b0,&local_188,&local_160,&local_a8);
        }
        else {
          local_a0 = &local_160;
          lStack_98 = local_188;
          local_88 = lStack_170;
          lStack_80 = local_160;
          local_e0 = alStack_c0;
          local_70 = local_148;
          uStack_68 = local_178;
          local_d8 = &local_a8;
          local_a8 = &local_188;
          local_b0 = local_198;
          local_d0 = auStack_e8;
          local_c8 = &local_1b0;
          alStack_c0[0] = local_1b0;
          FUN_00ff2768(&local_e0);
        }
      }
    }
    uVar30 = uVar30 + uVar7;
    if ((long)uVar5 <= (long)uVar30) {
      return lVar26;
    }
    local_1d8 = (undefined8 *)((long)local_1d8 + uVar7 * 4);
    local_1e8 = local_1e8 - uVar7;
    local_1c8 = local_1c8 + uVar7 * 4;
    lVar15 = lVar15 + 1;
    lVar28 = lVar28 + uVar7;
    uVar34 = uVar34 - uVar7;
    local_1e0 = lVar26;
  } while( true );
}


// ==== 00ff1d34  FUN_00ff1d34  size=1964

ulong FUN_00ff1d34(long *param_1,long param_2,int *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  float fVar11;
  bool bVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  undefined8 *puVar31;
  long lVar32;
  int iVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  ulong uVar40;
  float *pfVar41;
  undefined8 *puVar42;
  ulong uVar43;
  float *pfVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  undefined4 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  float fVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  ulong local_a0;
  
  uVar3 = param_1[1];
  uVar6 = param_1[2];
  *param_3 = 0;
  uVar2 = uVar6;
  if ((long)uVar3 <= (long)uVar6) {
    uVar2 = uVar3;
  }
  if ((long)uVar2 < 1) {
    local_a0 = 0xffffffffffffffff;
  }
  else {
    iVar10 = (int)uVar3;
    iVar35 = iVar10 + -1;
    iVar16 = (int)uVar6;
    iVar36 = iVar16 + -1;
    lVar32 = 0;
    uVar34 = 0;
    lVar45 = -uVar3;
    local_a0 = 0xffffffffffffffff;
    uVar15 = uVar3;
    iVar21 = iVar10;
    do {
      iVar16 = iVar16 + -1;
      iVar21 = iVar21 + -1;
      lVar22 = (long)iVar21;
      lVar23 = uVar3 - uVar34;
      iVar19 = iVar10 + (int)~uVar34;
      iVar33 = (int)uVar34;
      uVar27 = local_a0;
      if (lVar23 == 0) {
        *(int *)(param_2 + uVar34 * 4) = iVar33 + -1;
LAB_00ff1ef4:
        uVar27 = uVar34;
        if (local_a0 != 0xffffffffffffffff) {
          uVar27 = local_a0;
        }
      }
      else {
        fVar49 = *(float *)(*param_1 + param_1[3] * uVar34 * 4 + (param_1[1] - lVar23) * 4);
        if (lVar23 < 2) {
          *(int *)(param_2 + uVar34 * 4) = iVar33;
          if (fVar49 == 0.0) goto LAB_00ff1ef4;
        }
        else {
          fVar49 = ABS(fVar49);
          uVar28 = 1;
          uVar37 = 0;
          fVar51 = fVar49;
          do {
            fVar55 = ABS(*(float *)(*param_1 + (param_1[1] + lVar45) * 4 + param_1[3] * lVar32 +
                                   uVar28 * 4));
            uVar39 = uVar28;
            if (fVar55 <= fVar51) {
              uVar39 = uVar37;
            }
            uVar28 = uVar28 + 1;
            fVar11 = fVar55;
            if (fVar55 <= fVar51) {
              fVar55 = fVar51;
              fVar11 = fVar49;
            }
            fVar49 = fVar11;
            fVar51 = fVar55;
            uVar37 = uVar39;
          } while (uVar15 != uVar28);
          *(int *)(param_2 + uVar34 * 4) = (int)(uVar39 + uVar34);
          if (fVar49 == 0.0) goto LAB_00ff1ef4;
          if (uVar39 != 0) {
            uVar28 = param_1[2];
            if (0 < (long)uVar28) {
              lVar23 = *param_1;
              lVar29 = param_1[3];
              uVar37 = 0;
              if ((7 < uVar28) && (lVar29 == 1)) {
                if ((lVar23 + uVar34 * 4 < lVar23 + (uVar39 + uVar28 + uVar34) * 4) &&
                   (lVar23 + (uVar39 + uVar34) * 4 < lVar23 + (uVar28 + uVar34) * 4)) {
                  uVar37 = 0;
                }
                else {
                  uVar37 = uVar28 & 0xfffffffffffffff8;
                  lVar26 = lVar23;
                  uVar43 = uVar37;
                  do {
                    puVar13 = (undefined8 *)(lVar26 + lVar32);
                    puVar31 = (undefined8 *)(lVar26 + (uVar34 + uVar39) * 4);
                    uVar50 = *puVar31;
                    uVar54 = puVar31[3];
                    uVar53 = puVar31[2];
                    uVar57 = puVar13[1];
                    uVar56 = *puVar13;
                    uVar59 = puVar13[3];
                    uVar58 = puVar13[2];
                    uVar43 = uVar43 - 8;
                    lVar26 = lVar26 + 0x20;
                    puVar13[1] = puVar31[1];
                    *puVar13 = uVar50;
                    puVar13[3] = uVar54;
                    puVar13[2] = uVar53;
                    puVar31[1] = uVar57;
                    *puVar31 = uVar56;
                    puVar31[3] = uVar59;
                    puVar31[2] = uVar58;
                  } while (uVar43 != 0);
                  if (uVar28 == uVar37) goto LAB_00ff1f80;
                }
              }
              lVar26 = uVar28 - uVar37;
              lVar23 = lVar23 + uVar37 * lVar29 * 4;
              do {
                lVar38 = (uVar34 + uVar39) * 4;
                uVar52 = *(undefined4 *)(lVar23 + lVar32);
                lVar26 = lVar26 + -1;
                *(undefined4 *)(lVar23 + lVar32) = *(undefined4 *)(lVar23 + lVar38);
                *(undefined4 *)(lVar23 + lVar38) = uVar52;
                lVar23 = lVar23 + lVar29 * 4;
              } while (lVar26 != 0);
            }
LAB_00ff1f80:
            *param_3 = *param_3 + 1;
          }
        }
        lVar26 = param_1[3];
        lVar23 = *param_1;
        lVar29 = param_1[1];
        uVar39 = (ulong)iVar19;
        fVar49 = *(float *)(lVar23 + (lVar26 * uVar34 + uVar34) * 4);
        uVar28 = lVar23 + lVar26 * uVar34 * 4 + (lVar29 - uVar39) * 4;
        uVar37 = uVar39;
        if (((uVar28 & 3) == 0) &&
           (uVar37 = (ulong)-((uint)uVar28 >> 2) & 3, (long)uVar39 <= (long)uVar37)) {
          uVar37 = uVar39;
        }
        uVar43 = uVar39 - uVar37;
        uVar28 = uVar43 + 3;
        if (-1 < (long)uVar43) {
          uVar28 = uVar43;
        }
        if (0 < (long)uVar37) {
          if (uVar37 < 8) {
            uVar40 = 0;
          }
          else {
            uVar40 = uVar37 & 0xfffffffffffffff8;
            puVar13 = (undefined8 *)(lVar23 + (lVar29 - lVar22) * 4 + lVar26 * lVar32 + 0x10);
            uVar14 = uVar40;
            do {
              uVar14 = uVar14 - 8;
              puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) / fVar49,
                                     (float)puVar13[-1] / fVar49);
              puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) / fVar49,
                                     (float)puVar13[-2] / fVar49);
              puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) / fVar49,
                                    (float)puVar13[1] / fVar49);
              *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) / fVar49,(float)*puVar13 / fVar49
                                 );
              puVar13 = puVar13 + 4;
            } while (uVar14 != 0);
            if (uVar37 == uVar40) goto LAB_00ff206c;
          }
          lVar38 = uVar37 - uVar40;
          pfVar41 = (float *)(lVar23 + ((uVar40 + lVar29) - lVar22) * 4 + lVar26 * lVar32);
          do {
            lVar38 = lVar38 + -1;
            *pfVar41 = *pfVar41 / fVar49;
            pfVar41 = pfVar41 + 1;
          } while (lVar38 != 0);
        }
LAB_00ff206c:
        uVar28 = uVar28 & 0xfffffffffffffffc;
        lVar38 = uVar28 + uVar37;
        if (3 < (long)uVar43) {
          uVar43 = uVar37;
          puVar13 = (undefined8 *)(lVar23 + ((uVar37 + lVar29) - lVar22) * 4 + lVar26 * lVar32);
          do {
            uVar43 = uVar43 + 4;
            puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) / fVar49,
                                  (float)puVar13[1] / fVar49);
            *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) / fVar49,(float)*puVar13 / fVar49);
            puVar13 = puVar13 + 2;
          } while ((long)uVar43 < lVar38);
        }
        if (lVar38 < (long)uVar39) {
          uVar39 = ((long)(iVar35 - iVar33) - uVar37) - uVar28;
          if (7 < uVar39) {
            lVar38 = lVar38 + (uVar39 & 0xfffffffffffffff8);
            puVar13 = (undefined8 *)
                      (lVar23 + ((uVar37 + lVar29 + uVar28) - lVar22) * 4 + lVar26 * lVar32 + 0x10);
            uVar28 = (lVar22 - uVar37) - uVar28 & 0xfffffffffffffff8;
            do {
              uVar28 = uVar28 - 8;
              puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) / fVar49,
                                     (float)puVar13[-1] / fVar49);
              puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) / fVar49,
                                     (float)puVar13[-2] / fVar49);
              puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) / fVar49,
                                    (float)puVar13[1] / fVar49);
              *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) / fVar49,(float)*puVar13 / fVar49
                                 );
              puVar13 = puVar13 + 4;
            } while (uVar28 != 0);
            if (uVar39 == (uVar39 & 0xfffffffffffffff8)) goto LAB_00ff2154;
          }
          lVar23 = lVar23 + lVar29 * 4 + lVar26 * lVar32;
          lVar38 = lVar38 - lVar22;
          do {
            lVar29 = lVar38 * 4;
            bVar12 = lVar38 != -1;
            lVar38 = lVar38 + 1;
            *(float *)(lVar23 + lVar29) = *(float *)(lVar23 + lVar29) / fVar49;
          } while (bVar12);
        }
      }
LAB_00ff2154:
      local_a0 = uVar27;
      if (((long)uVar34 < (long)(uVar3 - 1)) && (lVar23 = uVar6 + ~uVar34, 0 < lVar23 << 0x20)) {
        lVar4 = param_1[2];
        lVar7 = param_1[3];
        lVar5 = *param_1;
        lVar8 = param_1[1];
        lVar46 = (long)(int)lVar23;
        uVar27 = (ulong)iVar19;
        lVar20 = lVar7 * uVar34 * 4;
        lVar47 = lVar8 + lVar7 * (lVar4 - (iVar36 - iVar33));
        lVar29 = lVar5 + lVar8 * 4;
        lVar24 = lVar7 * lVar32;
        puVar13 = (undefined8 *)(lVar5 + 0x10 + (lVar8 - lVar22) * 4 + lVar24);
        lVar26 = lVar5 + (lVar8 - lVar22) * 4 + lVar24;
        lVar30 = (lVar8 - uVar27) * 4;
        lVar25 = lVar7 * (lVar4 - lVar46) * 4;
        lVar38 = (lVar8 + lVar7 * (lVar4 - iVar16)) - lVar22;
        lVar23 = 0;
        puVar31 = (undefined8 *)(lVar5 + 0x10 + lVar38 * 4);
        lVar38 = lVar5 + lVar38 * 4;
        do {
          lVar17 = lVar7 * lVar23;
          uVar28 = lVar5 + lVar30 + lVar25 + lVar17 * 4;
          uVar37 = uVar27;
          if (((uVar28 & 3) == 0) &&
             (uVar37 = (ulong)-((uint)uVar28 >> 2) & 3, (long)uVar27 <= (long)uVar37)) {
            uVar37 = uVar27;
          }
          fVar49 = *(float *)(lVar5 + uVar34 * 4 + lVar25 + lVar17 * 4);
          uVar39 = uVar27 - uVar37;
          uVar28 = uVar39 + 3;
          if (-1 < (long)uVar39) {
            uVar28 = uVar39;
          }
          if (0 < (long)uVar37) {
            if (uVar37 < 8) {
LAB_00ff2334:
              uVar43 = 0;
            }
            else {
              uVar43 = lVar5 + (((lVar8 + lVar7 * (lVar4 - (iVar36 - iVar33))) -
                                (long)(iVar35 - iVar33)) + lVar17) * 4;
              if ((uVar43 < lVar5 + (lVar8 - (iVar35 - iVar33)) * 4 + lVar7 * uVar34 * 4 +
                            uVar37 * 4) &&
                 (lVar5 + lVar7 * uVar34 * 4 + lVar30 < uVar43 + uVar37 * 4)) goto LAB_00ff2334;
              uVar43 = uVar37 & 0xfffffffffffffff8;
              uVar14 = uVar43;
              puVar18 = puVar31;
              puVar42 = puVar13;
              do {
                puVar9 = puVar42 + -1;
                uVar50 = puVar42[-2];
                uVar54 = puVar42[1];
                uVar53 = *puVar42;
                uVar14 = uVar14 - 8;
                puVar42 = puVar42 + 4;
                puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                       fVar49 * (float)((ulong)*puVar9 >> 0x20),
                                       (float)puVar18[-1] - fVar49 * (float)*puVar9);
                puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                       fVar49 * (float)((ulong)uVar50 >> 0x20),
                                       (float)puVar18[-2] - fVar49 * (float)uVar50);
                puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                      fVar49 * (float)((ulong)uVar54 >> 0x20),
                                      (float)puVar18[1] - fVar49 * (float)uVar54);
                *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                    fVar49 * (float)((ulong)uVar53 >> 0x20),
                                    (float)*puVar18 - fVar49 * (float)uVar53);
                puVar18 = puVar18 + 4;
              } while (uVar14 != 0);
              if (uVar37 == uVar43) goto LAB_00ff2360;
            }
            lVar48 = uVar37 - uVar43;
            pfVar41 = (float *)(lVar26 + uVar43 * 4);
            pfVar44 = (float *)(lVar38 + uVar43 * 4);
            do {
              lVar48 = lVar48 + -1;
              *pfVar44 = *pfVar44 - *pfVar41 * fVar49;
              pfVar41 = pfVar41 + 1;
              pfVar44 = pfVar44 + 1;
            } while (lVar48 != 0);
          }
LAB_00ff2360:
          uVar43 = uVar28 & 0xfffffffffffffffc;
          lVar48 = uVar43 + uVar37;
          if (3 < (long)uVar39) {
            puVar42 = (undefined8 *)(lVar26 + uVar37 * 4);
            uVar39 = uVar37;
            puVar18 = (undefined8 *)(lVar38 + uVar37 * 4);
            do {
              uVar50 = *puVar42;
              uVar39 = uVar39 + 4;
              puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                    fVar49 * (float)((ulong)puVar42[1] >> 0x20),
                                    (float)puVar18[1] - fVar49 * (float)puVar42[1]);
              *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                  fVar49 * (float)((ulong)uVar50 >> 0x20),
                                  (float)*puVar18 - fVar49 * (float)uVar50);
              puVar42 = puVar42 + 2;
              puVar18 = puVar18 + 2;
            } while ((long)uVar39 < lVar48);
          }
          if (lVar48 < (long)uVar27) {
            uVar39 = ((long)(iVar35 - iVar33) - uVar37) - uVar43;
            if (7 < uVar39) {
              lVar1 = ((long)uVar28 >> 2) * 0x10 + uVar37 * 4;
              if (((ulong)(lVar29 + lVar20) <=
                   lVar5 + ((lVar47 - (iVar35 - iVar33)) + lVar17) * 4 + (uVar37 + uVar43) * 4) ||
                 ((ulong)(lVar5 + (lVar47 + lVar17) * 4) <=
                  (ulong)(lVar5 + (lVar8 - (iVar35 - iVar33)) * 4 + lVar20 + lVar1))) {
                lVar48 = lVar48 + (uVar39 & 0xfffffffffffffff8);
                puVar18 = (undefined8 *)((long)puVar31 + (uVar37 + uVar43) * 4);
                uVar28 = (lVar22 - uVar37) - uVar43 & 0xfffffffffffffff8;
                puVar42 = (undefined8 *)((long)puVar13 + lVar1);
                do {
                  puVar9 = puVar42 + -1;
                  uVar50 = puVar42[-2];
                  uVar54 = puVar42[1];
                  uVar53 = *puVar42;
                  uVar28 = uVar28 - 8;
                  puVar42 = puVar42 + 4;
                  puVar18[-1] = CONCAT44((float)((ulong)puVar18[-1] >> 0x20) -
                                         fVar49 * (float)((ulong)*puVar9 >> 0x20),
                                         (float)puVar18[-1] - fVar49 * (float)*puVar9);
                  puVar18[-2] = CONCAT44((float)((ulong)puVar18[-2] >> 0x20) -
                                         fVar49 * (float)((ulong)uVar50 >> 0x20),
                                         (float)puVar18[-2] - fVar49 * (float)uVar50);
                  puVar18[1] = CONCAT44((float)((ulong)puVar18[1] >> 0x20) -
                                        fVar49 * (float)((ulong)uVar54 >> 0x20),
                                        (float)puVar18[1] - fVar49 * (float)uVar54);
                  *puVar18 = CONCAT44((float)((ulong)*puVar18 >> 0x20) -
                                      fVar49 * (float)((ulong)uVar53 >> 0x20),
                                      (float)*puVar18 - fVar49 * (float)uVar53);
                  puVar18 = puVar18 + 4;
                } while (uVar28 != 0);
                if (uVar39 == (uVar39 & 0xfffffffffffffff8)) goto LAB_00ff22a8;
              }
            }
            lVar17 = lVar48 - lVar22;
            pfVar41 = (float *)(lVar38 + lVar48 * 4);
            do {
              lVar48 = lVar17 * 4;
              bVar12 = lVar17 != -1;
              lVar17 = lVar17 + 1;
              *pfVar41 = *pfVar41 - *(float *)(lVar29 + lVar24 + lVar48) * fVar49;
              pfVar41 = pfVar41 + 1;
            } while (bVar12);
          }
LAB_00ff22a8:
          lVar23 = lVar23 + 1;
          puVar31 = (undefined8 *)((long)puVar31 + lVar7 * 4);
          lVar38 = lVar38 + lVar7 * 4;
        } while (lVar23 != lVar46);
      }
      uVar34 = uVar34 + 1;
      uVar15 = uVar15 - 1;
      lVar45 = lVar45 + 1;
      lVar32 = lVar32 + 4;
    } while (uVar34 != uVar2);
  }
  return local_a0;
}


// ==== 00ff24e0  FUN_00ff24e0  size=172

void FUN_00ff24e0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long lStack_28;
  
  lVar2 = param_1[1];
  local_58 = param_2[1];
  lVar1 = param_2[2];
  local_68 = 0;
  local_60 = 0;
  local_50 = lVar1;
  local_48 = lVar2;
  lStack_28 = lVar1;
  FUN_009a6880(&local_48,&local_58,&lStack_28,1);
  local_40 = local_48 * local_58;
  lStack_38 = local_50 * local_48;
                    /* try { // try from 00ff2548 to 00ff2557 has its CatchHandler @ 00ff258c */
  FUN_00f90670(lVar2,lVar1,*param_1,param_1[3],*param_2,param_2[3],&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


// ==== 00ff25c8  FUN_00ff25c8  size=356

void FUN_00ff25c8(long *param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long local_a8 [3];
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  long local_68;
  long local_60;
  undefined8 *local_58;
  long *local_50;
  long local_48;
  long local_40;
  long lStack_38;
  
  local_a8[2] = param_2[2];
  if (((local_a8[2] != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    local_50 = (long *)param_1[2];
    if (local_50 == (long *)0x1) {
      local_a8[0] = *param_3;
      local_68 = *param_2;
      local_60 = param_2[3];
      local_a8[1] = 1;
      FUN_00a35f08(*param_4,param_2[1],local_a8[2],&local_68,local_a8,*param_1,1);
    }
    else {
      local_58 = (undefined8 *)param_1[1];
      if (local_58 == (undefined8 *)0x1) {
        local_68 = *param_1;
        local_a8[0] = *param_2;
        local_48 = 0;
        uStack_88 = 0;
        local_40 = 0;
        lStack_38 = 1;
        local_80 = 0;
        uStack_78 = 1;
        local_90 = param_2;
        local_70 = param_3;
        local_58 = local_50;
        local_50 = param_1;
        FUN_00ff2ab4(&local_70,local_a8,&local_68);
      }
      else {
        uVar1 = *param_4;
        local_68 = 0;
        local_60 = 0;
        local_48 = local_a8[2];
        FUN_00c67744(&local_48,&local_58,&local_50,1);
        local_40 = local_48 * (long)local_58;
        lStack_38 = (long)local_50 * local_48;
                    /* try { // try from 00ff26e4 to 00ff26f3 has its CatchHandler @ 00ff272c */
        FUN_00a36424(uVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[3],*param_3,param_3[3],
                     *param_1,param_1[3],&local_68,0);
        if (local_68 != 0) {
          free(*(void **)(local_68 + -8));
        }
        if (local_60 != 0) {
          free(*(void **)(local_60 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00ff2768  FUN_00ff2768  size=844

void FUN_00ff2768(long *param_1)

{
  float fVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  puVar12 = (ulong *)param_1[3];
  if ((*puVar12 & 3) == 0) {
    uVar8 = puVar12[2];
    if (0 < (long)uVar8) {
      uVar3 = puVar12[3];
      uVar14 = puVar12[1];
      uVar18 = (ulong)-((uint)*puVar12 >> 2) & 3;
      lVar9 = 0;
      uVar11 = 0;
      if ((long)uVar14 <= (long)uVar18) {
        uVar18 = uVar14;
      }
      do {
        if (0 < (long)uVar18) {
          uVar21 = 0;
          do {
            plVar22 = (long *)((long *)param_1[1])[1];
            lVar10 = *(long *)*param_1;
            lVar7 = plVar22[1];
            if (lVar7 == 0) {
              fVar23 = 0.0;
            }
            else {
              plVar16 = *(long **)param_1[1];
              lVar15 = *plVar16;
              fVar23 = *(float *)(lVar15 + uVar21 * 4) *
                       *(float *)(*plVar22 + plVar22[3] * uVar11 * 4);
              if (1 < lVar7) {
                lVar13 = plVar16[3];
                pfVar17 = (float *)(*plVar22 + lVar9 * plVar22[3]);
                lVar7 = lVar7 + -1;
                pfVar5 = (float *)(lVar15 + (lVar13 + uVar21) * 4);
                do {
                  pfVar17 = pfVar17 + 1;
                  fVar26 = *pfVar5;
                  lVar7 = lVar7 + -1;
                  pfVar5 = pfVar5 + lVar13;
                  fVar23 = fVar26 + *pfVar17 * fVar23;
                } while (lVar7 != 0);
              }
            }
            lVar7 = (uVar21 + ((long *)*param_1)[2] * uVar11) * 4;
            uVar21 = uVar21 + 1;
            *(float *)(lVar10 + lVar7) = *(float *)(lVar10 + lVar7) - fVar23;
          } while (uVar21 != uVar18);
        }
        uVar19 = uVar14 - uVar18 & 0xfffffffffffffffc;
        lVar7 = uVar19 + uVar18;
        uVar21 = uVar18;
        if (0 < (long)uVar19) {
          do {
            lVar10 = param_1[1];
            lVar15 = *(long *)(lVar10 + 0x40);
            lVar13 = *(long *)*param_1;
            if (lVar15 < 1) {
              fVar23 = 0.0;
              fVar26 = 0.0;
              fVar24 = 0.0;
              fVar25 = 0.0;
            }
            else {
              fVar23 = 0.0;
              fVar26 = 0.0;
              fVar24 = 0.0;
              fVar25 = 0.0;
              pfVar5 = (float *)(*(long *)(lVar10 + 0x28) + lVar9 * *(long *)(lVar10 + 0x38));
              puVar6 = (undefined8 *)(*(long *)(lVar10 + 0x10) + uVar21 * 4);
              do {
                puVar2 = puVar6 + 1;
                uVar27 = *puVar6;
                fVar1 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                lVar15 = lVar15 + -1;
                puVar6 = (undefined8 *)((long)puVar6 + *(long *)(lVar10 + 0x20) * 4);
                fVar23 = fVar23 + fVar1 * (float)uVar27;
                fVar26 = fVar26 + fVar1 * (float)((ulong)uVar27 >> 0x20);
                fVar24 = fVar24 + fVar1 * (float)*puVar2;
                fVar25 = fVar25 + fVar1 * (float)((ulong)*puVar2 >> 0x20);
              } while (lVar15 != 0);
            }
            lVar10 = (uVar21 + ((long *)*param_1)[2] * uVar11) * 4;
            puVar6 = (undefined8 *)(lVar13 + lVar10);
            uVar28 = puVar6[1];
            uVar27 = *puVar6;
            uVar21 = uVar21 + 4;
            puVar6 = (undefined8 *)(lVar13 + lVar10);
            puVar6[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) - fVar25,(float)uVar28 - fVar24);
            *puVar6 = CONCAT44((float)((ulong)uVar27 >> 0x20) - fVar26,(float)uVar27 - fVar23);
          } while ((long)uVar21 < lVar7);
        }
        for (; lVar7 < (long)uVar14; lVar7 = lVar7 + 1) {
          plVar22 = (long *)((long *)param_1[1])[1];
          lVar15 = *(long *)*param_1;
          lVar10 = plVar22[1];
          if (lVar10 == 0) {
            fVar23 = 0.0;
          }
          else {
            plVar16 = *(long **)param_1[1];
            lVar13 = *plVar16;
            fVar23 = *(float *)(lVar13 + lVar7 * 4) * *(float *)(*plVar22 + plVar22[3] * uVar11 * 4)
            ;
            if (1 < lVar10) {
              lVar20 = plVar16[3];
              pfVar17 = (float *)(*plVar22 + lVar9 * plVar22[3]);
              lVar10 = lVar10 + -1;
              pfVar5 = (float *)(lVar13 + (lVar20 + lVar7) * 4);
              do {
                pfVar17 = pfVar17 + 1;
                fVar26 = *pfVar5;
                lVar10 = lVar10 + -1;
                pfVar5 = pfVar5 + lVar20;
                fVar23 = fVar26 + *pfVar17 * fVar23;
              } while (lVar10 != 0);
            }
          }
          lVar10 = (lVar7 + ((long *)*param_1)[2] * uVar11) * 4;
          *(float *)(lVar15 + lVar10) = *(float *)(lVar15 + lVar10) - fVar23;
        }
        uVar21 = (long)(uVar18 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar11 = uVar11 + 1;
        uVar18 = uVar14;
        if ((long)uVar21 <= (long)uVar14) {
          uVar18 = uVar21;
        }
        lVar9 = lVar9 + 4;
      } while (uVar11 != uVar8);
    }
  }
  else if (0 < (long)puVar12[2]) {
    lVar7 = 0;
    lVar9 = 0;
    do {
      if (0 < (long)puVar12[1]) {
        lVar10 = 0;
        do {
          plVar22 = (long *)((long *)param_1[1])[1];
          lVar13 = *(long *)*param_1;
          lVar15 = plVar22[1];
          if (lVar15 == 0) {
            fVar23 = 0.0;
          }
          else {
            plVar16 = *(long **)param_1[1];
            lVar20 = *plVar16;
            fVar23 = *(float *)(lVar20 + lVar10 * 4) * *(float *)(*plVar22 + plVar22[3] * lVar9 * 4)
            ;
            if (1 < lVar15) {
              lVar4 = plVar16[3];
              pfVar17 = (float *)(*plVar22 + lVar7 * plVar22[3]);
              lVar15 = lVar15 + -1;
              pfVar5 = (float *)(lVar20 + (lVar4 + lVar10) * 4);
              do {
                pfVar17 = pfVar17 + 1;
                fVar26 = *pfVar5;
                lVar15 = lVar15 + -1;
                pfVar5 = pfVar5 + lVar4;
                fVar23 = fVar26 + *pfVar17 * fVar23;
              } while (lVar15 != 0);
            }
          }
          lVar15 = (lVar10 + ((long *)*param_1)[2] * lVar9) * 4;
          lVar10 = lVar10 + 1;
          *(float *)(lVar13 + lVar15) = *(float *)(lVar13 + lVar15) - fVar23;
          puVar12 = (ulong *)param_1[3];
        } while (lVar10 < (long)puVar12[1]);
      }
      lVar9 = lVar9 + 1;
      lVar7 = lVar7 + 4;
    } while (lVar9 < (long)puVar12[2]);
  }
  return;
}


// ==== 00ff2ab4  FUN_00ff2ab4  size=456

void FUN_00ff2ab4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar14 = param_2[2];
  if (uVar14 >> 0x3e != 0) goto LAB_00ff2c50;
  param_1 = (undefined8 *)*param_1;
  puVar15 = (undefined1 *)*param_2;
  lVar13 = param_2[3];
  uVar20 = *param_4;
  lVar16 = uVar14 * 4;
  if (uVar14 < 0x8001) {
    puVar12 = auStack_90 + -(lVar16 + 0x1eU & 0xfffffffffffffff0);
    if (uVar14 == 0) {
      bVar1 = false;
      goto LAB_00ff2be4;
    }
  }
  else {
    pvVar4 = malloc(lVar16 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00ff2c50:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar12 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar12 + -8) = pvVar4;
    if (puVar12 == (undefined1 *)0x0) goto LAB_00ff2c50;
  }
  lVar13 = *(long *)(lVar13 + 0x18);
  bVar1 = 0x8000 < uVar14;
  uVar6 = 0;
  if ((7 < uVar14) && (lVar13 == 1)) {
    if ((puVar12 < puVar15 + lVar16) && (puVar15 < puVar12 + lVar16)) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar14 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)(puVar12 + 0x10);
      puVar9 = (undefined8 *)(puVar15 + 0x10);
      uVar11 = uVar6;
      do {
        puVar3 = puVar9 + -1;
        uVar5 = puVar9[-2];
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        uVar11 = uVar11 - 8;
        puVar9 = puVar9 + 4;
        puVar8[-1] = *puVar3;
        puVar8[-2] = uVar5;
        puVar8[1] = uVar19;
        *puVar8 = uVar18;
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      if (uVar14 == uVar6) goto LAB_00ff2be4;
    }
  }
  lVar16 = uVar14 - uVar6;
  puVar10 = (undefined4 *)(puVar15 + uVar6 * lVar13 * 4);
  puVar7 = (undefined4 *)(puVar12 + uVar6 * 4);
  do {
    uVar17 = *puVar10;
    lVar16 = lVar16 + -1;
    puVar10 = puVar10 + lVar13;
    *puVar7 = uVar17;
    puVar7 = puVar7 + 1;
  } while (lVar16 != 0);
LAB_00ff2be4:
  local_78 = (undefined1 *)*param_1;
  uStack_70 = param_1[3];
  uStack_80 = 1;
                    /* try { // try from 00ff2c04 to 00ff2c13 has its CatchHandler @ 00ff2c7c */
  local_88 = puVar12;
  FUN_00a3510c(uVar20,param_1[2],param_1[1],&local_78,&local_88,*param_3,
               *(undefined8 *)(param_3[3] + 0x18));
  if (bVar1) {
    free(*(void **)(puVar12 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff2c94  FUN_00ff2c94  size=764

void FUN_00ff2c94(long *param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  void *__s;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined4 *puVar19;
  long lVar20;
  long lVar21;
  size_t __n;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  lVar16 = *param_1;
  lVar13 = *param_3;
  lVar12 = param_3[1];
  lVar20 = param_1[9];
  if ((lVar16 == lVar13) && (lVar20 == lVar12)) {
    __n = param_2[1];
    if (0 < (long)__n) {
      pvVar4 = malloc(__n + 0x10);
      if (pvVar4 != (void *)0x0) {
        __s = (void *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)((long)__s + -8) = pvVar4;
        if (__s != (void *)0x0) {
          memset(__s,0,__n);
          lVar13 = param_2[1];
          if (0 < lVar13) {
            lVar12 = 0;
            while (lVar12 < lVar13) {
              while (*(char *)((long)__s + lVar12) != '\0') {
                lVar12 = lVar12 + 1;
                if (lVar12 == lVar13) goto LAB_00ff2e2c;
              }
              *(undefined1 *)((long)__s + lVar12) = 1;
              iVar2 = *(int *)(*param_2 + lVar12 * 4);
              while (lVar13 = (long)iVar2, lVar12 != lVar13) {
                uVar14 = param_1[2];
                if (0 < (long)uVar14) {
                  lVar16 = *param_1;
                  lVar20 = param_1[9];
                  uVar17 = 0;
                  uVar9 = lVar16 + lVar13 * 4;
                  if ((7 < uVar14) && (lVar20 == 1)) {
                    lVar18 = lVar16 + lVar12 * 4;
                    if ((uVar9 < lVar18 + uVar14 * 4) &&
                       ((ulong)(lVar16 + lVar12 * 4) < lVar16 + (lVar13 + uVar14) * 4)) {
                      uVar17 = 0;
                    }
                    else {
                      uVar17 = uVar14 & 0xfffffffffffffff8;
                      lVar15 = 0;
                      uVar8 = uVar17;
                      do {
                        puVar1 = (undefined8 *)(uVar9 + lVar15);
                        puVar10 = (undefined8 *)(lVar18 + lVar15);
                        uVar7 = *puVar10;
                        uVar24 = puVar10[3];
                        uVar23 = puVar10[2];
                        uVar26 = puVar1[1];
                        uVar25 = *puVar1;
                        uVar28 = puVar1[3];
                        uVar27 = puVar1[2];
                        uVar8 = uVar8 - 8;
                        lVar15 = lVar15 + 0x20;
                        puVar1[1] = puVar10[1];
                        *puVar1 = uVar7;
                        puVar1[3] = uVar24;
                        puVar1[2] = uVar23;
                        puVar10[1] = uVar26;
                        *puVar10 = uVar25;
                        puVar10[3] = uVar28;
                        puVar10[2] = uVar27;
                      } while (uVar8 != 0);
                      if (uVar14 == uVar17) goto LAB_00ff2d40;
                    }
                  }
                  lVar15 = uVar14 - uVar17;
                  lVar16 = lVar16 + lVar12 * 4;
                  lVar18 = uVar17 * lVar20 * 4;
                  do {
                    uVar22 = *(undefined4 *)(uVar9 + lVar18);
                    lVar15 = lVar15 + -1;
                    *(undefined4 *)(uVar9 + lVar18) = *(undefined4 *)(lVar16 + lVar18);
                    *(undefined4 *)(lVar16 + lVar18) = uVar22;
                    lVar18 = lVar18 + lVar20 * 4;
                  } while (lVar15 != 0);
                }
LAB_00ff2d40:
                *(undefined1 *)((long)__s + lVar13) = 1;
                iVar2 = *(int *)(*param_2 + lVar13 * 4);
              }
              lVar13 = param_2[1];
              lVar12 = lVar12 + 1;
              if (lVar13 <= lVar12) break;
            }
          }
LAB_00ff2e2c:
          free(*(void **)((long)__s + -8));
          return;
        }
      }
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  else if ((0 < lVar12) && (uVar14 = param_1[2], 0 < (long)uVar14)) {
    lVar18 = 0;
    puVar1 = (undefined8 *)(lVar13 + 0x10);
    lVar15 = lVar13;
    do {
      if (0 < (long)uVar14) {
        uVar9 = 0;
        lVar5 = (long)*(int *)(*param_2 + lVar18 * 4);
        if (((7 < uVar14) && (lVar20 == 1)) && (lVar12 == 1)) {
          uVar9 = lVar13 + lVar18 * 4;
          if (((ulong)(lVar16 + lVar5 * 4) < uVar9 + uVar14 * 4) &&
             (uVar9 < lVar16 + (uVar14 + lVar5) * 4)) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar14 & 0xfffffffffffffff8;
            puVar10 = (undefined8 *)(lVar16 + lVar5 * 4 + 0x10);
            uVar17 = uVar9;
            puVar11 = puVar1;
            do {
              puVar3 = puVar11 + -1;
              uVar7 = puVar11[-2];
              uVar24 = puVar11[1];
              uVar23 = *puVar11;
              uVar17 = uVar17 - 8;
              puVar11 = puVar11 + 4;
              puVar10[-1] = *puVar3;
              puVar10[-2] = uVar7;
              puVar10[1] = uVar24;
              *puVar10 = uVar23;
              puVar10 = puVar10 + 4;
            } while (uVar17 != 0);
            if (uVar14 == uVar9) goto LAB_00ff2f2c;
          }
        }
        lVar21 = uVar14 - uVar9;
        puVar6 = (undefined4 *)(lVar15 + lVar12 * uVar9 * 4);
        puVar19 = (undefined4 *)(lVar16 + (lVar5 + uVar9 * lVar20) * 4);
        do {
          uVar22 = *puVar6;
          lVar21 = lVar21 + -1;
          puVar6 = puVar6 + lVar12;
          *puVar19 = uVar22;
          puVar19 = puVar19 + lVar20;
        } while (lVar21 != 0);
      }
LAB_00ff2f2c:
      lVar18 = lVar18 + 1;
      if (lVar18 == lVar12) {
        return;
      }
      lVar16 = *param_1;
      uVar14 = param_1[2];
      lVar20 = param_1[9];
      puVar1 = (undefined8 *)((long)puVar1 + 4);
      lVar15 = lVar15 + 4;
    } while( true );
  }
  return;
}


// ==== 00ff2f90  FUN_00ff2f90  size=172

void FUN_00ff2f90(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long lStack_28;
  
  lVar2 = param_1[1];
  local_58 = param_2[1];
  lVar1 = param_2[2];
  local_68 = 0;
  local_60 = 0;
  local_50 = lVar1;
  local_48 = lVar2;
  lStack_28 = lVar1;
  FUN_009a6880(&local_48,&local_58,&lStack_28,1);
  local_40 = local_48 * local_58;
  lStack_38 = local_50 * local_48;
                    /* try { // try from 00ff2ff8 to 00ff3007 has its CatchHandler @ 00ff303c */
  FUN_00f90670(lVar2,lVar1,*param_1,param_1[3],*param_2,param_2[9],&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


// ==== 00ff3078  FUN_00ff3078  size=172

void FUN_00ff3078(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long lStack_28;
  
  lVar2 = param_1[1];
  local_58 = param_2[1];
  lVar1 = param_2[2];
  local_68 = 0;
  local_60 = 0;
  local_50 = lVar1;
  local_48 = lVar2;
  lStack_28 = lVar1;
  FUN_009a6880(&local_48,&local_58,&lStack_28,1);
  local_40 = local_48 * local_58;
  lStack_38 = local_50 * local_48;
                    /* try { // try from 00ff30e0 to 00ff30ef has its CatchHandler @ 00ff3124 */
  FUN_00f91210(lVar2,lVar1,*param_1,param_1[3],*param_2,param_2[9],&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


// ==== 00ff3160  FUN_00ff3160  size=448

void FUN_00ff3160(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *__s;
  ulong uVar5;
  ulong uVar6;
  undefined1 auStack_1b8 [8];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 *local_190;
  undefined4 *puStack_188;
  undefined1 *local_180;
  undefined8 *local_178;
  undefined8 auStack_170 [2];
  long local_160;
  undefined4 local_158 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar3 = param_1[1];
  if (((long)param_3[1] < 1) || (0x13 < lVar3 + param_3[1] + param_1[2])) {
    __s = (void *)*param_1;
    uVar5 = param_1[2] * lVar3;
    uVar1 = uVar5 + 3;
    if (-1 < (long)uVar5) {
      uVar1 = uVar5;
    }
    uVar6 = uVar1 & 0xfffffffffffffffc;
    if (3 < (long)uVar5) {
      uVar2 = uVar6;
      if ((long)uVar6 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar6 < (long)uVar5) {
      memset((void *)((long)__s + uVar6 * 4),0,uVar5 * 4 + ((long)uVar1 >> 2) * -0x10);
    }
    local_158[0] = 0x3f800000;
    FUN_00ff3320(param_1,param_2,param_3,local_158);
  }
  else {
    uStack_1a8 = param_2[4];
    local_1b0 = param_2[3];
    local_1a0 = param_2[5];
    local_150 = *param_2;
    uStack_148 = param_2[1];
    local_140 = param_2[2];
    uStack_110 = param_2[8];
    local_118 = param_2[7];
    local_108 = param_2[9];
    local_f0 = param_3[2];
    local_158[0] = 0xbf800000;
    uStack_f8 = param_3[1];
    local_100 = *param_3;
    local_190 = auStack_170;
    uStack_e0 = param_3[4];
    local_e8 = param_3[3];
    local_d8 = param_3[5];
    puStack_188 = local_158;
    local_b8 = param_3[9];
    uStack_c0 = param_3[8];
    local_c8 = param_3[7];
    auStack_170[0] = *param_1;
    local_180 = auStack_1b8;
    local_178 = param_1;
    local_160 = lVar3;
    local_138 = local_1b0;
    uStack_130 = uStack_1a8;
    local_128 = local_1a0;
    uStack_b0 = local_150;
    local_a0 = local_108;
    uStack_98 = local_100;
    local_88 = local_b8;
    uStack_80 = local_140;
    local_70 = local_118;
    uStack_68 = uStack_110;
    local_60 = local_108;
    FUN_00ff3574(&local_190);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff3320  FUN_00ff3320  size=536

void FUN_00ff3320(undefined8 *param_1,long *param_2,long *param_3,float *param_4)

{
  float fVar1;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long local_188;
  long lStack_180;
  long local_178;
  long local_160;
  long lStack_158;
  long local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90 [2];
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lStack_140 = param_2[2];
  if (((lStack_140 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    local_148 = param_1[2];
    if (local_148 == 1) {
      local_1c0 = *param_3;
      local_160 = *param_2;
      lStack_158 = param_2[9];
      lStack_1b8 = 1;
      FUN_00a35f08(-*param_4,param_2[1],lStack_140,&local_160,&local_1c0,*param_1,1);
    }
    else {
      local_150 = param_1[1];
      if (local_150 == 1) {
        local_68 = param_1[2];
        uStack_70 = param_1[1];
        local_78 = *param_1;
        local_90[0] = *param_1;
        local_1b0 = param_2[2];
        lStack_1b8 = param_2[1];
        local_1c0 = *param_2;
        local_198 = param_2[5];
        lStack_1a0 = param_2[4];
        local_1a8 = param_2[3];
        lStack_180 = param_2[8];
        local_188 = param_2[7];
        local_178 = param_2[9];
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 1;
        local_d0 = param_3[2];
        uStack_d8 = param_3[1];
        local_e0 = *param_3;
        local_b8 = param_3[5];
        uStack_c0 = param_3[4];
        local_c8 = param_3[3];
        uStack_a0 = param_3[8];
        local_a8 = param_3[7];
        local_98 = param_3[9];
        local_108 = 0;
        uStack_100 = 0;
        local_160 = local_1c0;
        lStack_158 = lStack_1b8;
        local_150 = local_1b0;
        local_80 = local_148;
        local_148 = local_1a8;
        local_f0 = lStack_140;
        lStack_140 = lStack_1a0;
        local_138 = local_198;
        local_128 = local_188;
        lStack_120 = lStack_180;
        local_118 = local_178;
        FUN_00ff379c(&local_e0,&local_160,local_90);
      }
      else {
        fVar1 = *param_4;
        local_160 = 0;
        lStack_158 = 0;
        FUN_00c67744(&lStack_140,&local_150,&local_148,1);
        local_138 = lStack_140 * local_150;
        lStack_130 = local_148 * lStack_140;
                    /* try { // try from 00ff34f0 to 00ff34ff has its CatchHandler @ 00ff3538 */
        FUN_00a36424(-fVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[9],*param_3,param_3[9]
                     ,*param_1,param_1[1],&local_160,0);
        if (local_160 != 0) {
          free(*(void **)(local_160 + -8));
        }
        if (lStack_158 != 0) {
          free(*(void **)(lStack_158 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00ff3574  FUN_00ff3574  size=552

void FUN_00ff3574(long *param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  
  lVar9 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar9) {
    lVar12 = *(long *)(param_1[3] + 8);
    lVar10 = 0;
    lVar13 = 0;
    lVar11 = 0;
    do {
      if (0 < lVar13) {
        lVar15 = 0;
        do {
          pfVar1 = (float *)param_1[1];
          lVar5 = *(long *)(pfVar1 + 0x18);
          if (lVar5 == 0) {
            fVar16 = 0.0;
          }
          else {
            fVar16 = *(float *)(*(long *)(pfVar1 + 2) + lVar15 * 4) *
                     *(float *)(*(long *)(pfVar1 + 0x16) + *(long *)(pfVar1 + 0x28) * lVar11 * 4);
            if (1 < lVar5) {
              lVar5 = lVar5 + -1;
              pfVar6 = (float *)(*(long *)(pfVar1 + 0x16) + lVar10 * *(long *)(pfVar1 + 0x28));
              pfVar7 = (float *)(*(long *)(pfVar1 + 2) + (*(long *)(pfVar1 + 0x14) + lVar15) * 4);
              do {
                pfVar6 = pfVar6 + 1;
                fVar20 = *pfVar7;
                lVar5 = lVar5 + -1;
                pfVar7 = pfVar7 + *(long *)(pfVar1 + 0x14);
                fVar16 = fVar20 + *pfVar6 * fVar16;
              } while (lVar5 != 0);
            }
          }
          lVar5 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 1;
          *(float *)(*(long *)*param_1 + lVar5 * 4) = *pfVar1 * fVar16;
        } while (lVar15 != lVar13);
      }
      uVar14 = lVar12 - lVar13 & 0xfffffffffffffffc;
      lVar5 = uVar14 + lVar13;
      lVar15 = lVar13;
      if (0 < (long)uVar14) {
        do {
          pfVar1 = (float *)param_1[1];
          lVar4 = *(long *)(pfVar1 + 0x36);
          fVar16 = *pfVar1;
          if (lVar4 < 1) {
            fVar20 = 0.0;
            fVar17 = 0.0;
            fVar18 = 0.0;
            fVar19 = 0.0;
          }
          else {
            fVar20 = 0.0;
            fVar17 = 0.0;
            fVar18 = 0.0;
            fVar19 = 0.0;
            pfVar7 = (float *)(*(long *)(pfVar1 + 0x30) + lVar10 * *(long *)(pfVar1 + 0x34));
            puVar8 = (undefined8 *)(*(long *)(pfVar1 + 0x2a) + lVar15 * 4);
            do {
              puVar3 = puVar8 + 1;
              uVar21 = *puVar8;
              fVar2 = *pfVar7;
              pfVar7 = pfVar7 + 1;
              lVar4 = lVar4 + -1;
              puVar8 = (undefined8 *)((long)puVar8 + *(long *)(pfVar1 + 0x2e) * 4);
              fVar20 = fVar20 + fVar2 * (float)uVar21;
              fVar17 = fVar17 + fVar2 * (float)((ulong)uVar21 >> 0x20);
              fVar18 = fVar18 + fVar2 * (float)*puVar3;
              fVar19 = fVar19 + fVar2 * (float)((ulong)*puVar3 >> 0x20);
            } while (lVar4 != 0);
          }
          lVar4 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 4;
          puVar8 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
          puVar8[1] = CONCAT44(fVar19 * fVar16,fVar18 * fVar16);
          *puVar8 = CONCAT44(fVar17 * fVar16,fVar20 * fVar16);
        } while (lVar15 < lVar5);
      }
      for (; lVar5 < lVar12; lVar5 = lVar5 + 1) {
        pfVar1 = (float *)param_1[1];
        lVar15 = *(long *)(pfVar1 + 0x18);
        if (lVar15 == 0) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = *(float *)(*(long *)(pfVar1 + 2) + lVar5 * 4) *
                   *(float *)(*(long *)(pfVar1 + 0x16) + *(long *)(pfVar1 + 0x28) * lVar11 * 4);
          if (1 < lVar15) {
            lVar15 = lVar15 + -1;
            pfVar6 = (float *)(*(long *)(pfVar1 + 0x16) + lVar10 * *(long *)(pfVar1 + 0x28));
            pfVar7 = (float *)(*(long *)(pfVar1 + 2) + (*(long *)(pfVar1 + 0x14) + lVar5) * 4);
            do {
              pfVar6 = pfVar6 + 1;
              fVar20 = *pfVar7;
              lVar15 = lVar15 + -1;
              pfVar7 = pfVar7 + *(long *)(pfVar1 + 0x14);
              fVar16 = fVar20 + *pfVar6 * fVar16;
            } while (lVar15 != 0);
          }
        }
        *(float *)(*(long *)*param_1 + (lVar5 + ((long *)*param_1)[2] * lVar11) * 4) =
             *pfVar1 * fVar16;
      }
      lVar15 = (long)(lVar13 + ((ulong)(uint)-(int)lVar12 & 3)) % 4;
      lVar11 = lVar11 + 1;
      lVar13 = lVar12;
      if (lVar15 <= lVar12) {
        lVar13 = lVar15;
      }
      lVar10 = lVar10 + 4;
    } while (lVar11 != lVar9);
  }
  return;
}


// ==== 00ff379c  FUN_00ff379c  size=664

void FUN_00ff379c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  float *pfVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 *local_88;
  ulong local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  puVar2 = (undefined1 *)*param_1;
  uStack_b0 = param_1[1];
  local_b8 = param_1[2];
  uVar18 = param_1[9];
  lVar19 = *param_2;
  lVar20 = param_2[9];
  lVar3 = param_2[0xb];
  lVar4 = param_2[0xc];
  uVar16 = param_2[0xe];
  local_88 = (undefined1 *)0x0;
  local_80 = 0;
                    /* try { // try from 00ff37f8 to 00ff3823 has its CatchHandler @ 00ff3a70 */
  FUN_00a45950(&local_88,uVar16,1);
  if (local_80 != uVar16) {
    FUN_00a45950(&local_88,uVar16,1);
    uVar16 = local_80;
  }
  uVar17 = uVar16;
  if (0 < (long)uVar16) {
    uVar9 = 0;
    uVar17 = local_80;
    if ((7 < uVar16) && (lVar20 == 1)) {
      if ((local_88 < (undefined1 *)(lVar19 + (uVar16 + lVar3 + lVar4) * 4)) &&
         ((undefined1 *)(lVar19 + (lVar3 + lVar4) * 4) < local_88 + uVar16 * 4)) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar16 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(local_88 + 0x10);
        puVar13 = (undefined8 *)(lVar19 + (lVar3 + lVar4) * 4 + 0x10);
        uVar15 = uVar9;
        do {
          puVar6 = puVar13 + -1;
          uVar22 = puVar13[-2];
          uVar24 = puVar13[1];
          uVar23 = *puVar13;
          uVar15 = uVar15 - 8;
          puVar13 = puVar13 + 4;
          puVar11[-1] = CONCAT44(-(float)((ulong)*puVar6 >> 0x20),-(float)*puVar6);
          puVar11[-2] = CONCAT44(-(float)((ulong)uVar22 >> 0x20),-(float)uVar22);
          puVar11[1] = CONCAT44(-(float)((ulong)uVar24 >> 0x20),-(float)uVar24);
          *puVar11 = CONCAT44(-(float)((ulong)uVar23 >> 0x20),-(float)uVar23);
          puVar11 = puVar11 + 4;
        } while (uVar15 != 0);
        if (uVar16 == uVar9) goto LAB_00ff38f0;
      }
    }
    lVar12 = uVar16 - uVar9;
    pfVar14 = (float *)(lVar19 + (lVar3 + lVar20 * (uVar9 + lVar4)) * 4);
    pfVar8 = (float *)(local_88 + uVar9 * 4);
    do {
      fVar21 = *pfVar14;
      lVar12 = lVar12 + -1;
      pfVar14 = pfVar14 + lVar20;
      *pfVar8 = -fVar21;
      pfVar8 = pfVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_00ff38f0:
  if (uVar17 >> 0x3e != 0) {
    uVar18 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00ff39f0 to 00ff3a07 has its CatchHandler @ 00ff3a54 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar25 = *param_4;
  local_a8 = local_88;
  puVar10 = local_88;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar17) {
      pvVar7 = malloc(uVar17 * 4 + 0x10);
      if (pvVar7 != (void *)0x0) {
        local_a8 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_a8 + -8) = pvVar7;
        puVar10 = local_88;
        uVar17 = local_80;
        if (local_a8 != (undefined1 *)0x0) goto LAB_00ff3954;
      }
      uVar18 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00ff3a18 to 00ff3a2f has its CatchHandler @ 00ff3a34 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar18,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_a8 = auStack_c0 + -(uVar17 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar10 = (undefined1 *)0x0;
  }
LAB_00ff3954:
  uStack_a0 = 1;
  puVar1 = local_a8;
  if (puVar10 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00ff3974 to 00ff3987 has its CatchHandler @ 00ff3a38 */
  local_98 = puVar2;
  uStack_90 = uVar18;
  FUN_00a3510c(uVar25,local_b8,uStack_b0,&local_98,&local_a8,*param_3,param_3[4]);
  if ((0x20000 < uVar17 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (local_88 != (undefined1 *)0x0) {
    free(*(void **)(local_88 + -8));
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff3a80  FUN_00ff3a80  size=472

void FUN_00ff3a80(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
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
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar3 = puVar9[9];
      uVar10 = puVar9[1];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar6 = uVar13 + uVar8 * ((long *)param_1[1])[2];
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar6 * 4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar4 * ((long *)param_1[1])[2] + lVar7);
            uVar14 = *puVar1;
            lVar11 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar11 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar10; lVar6 = lVar6 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + uVar8 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + (lVar6 + uVar8 * ((long *)param_1[1])[2]) * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar8 = uVar8 + 1;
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
    do {
      if (0 < (long)puVar9[1]) {
        lVar6 = 0;
        do {
          lVar11 = lVar6 + lVar4 * ((long *)param_1[1])[2];
          lVar7 = lVar6 + lVar4 * ((long *)*param_1)[2];
          lVar6 = lVar6 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar11 * 4);
          puVar9 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar9[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar9[2]);
  }
  return;
}


// ==== 00ff3c58  FUN_00ff3c58  size=800

void FUN_00ff3c58(long *param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long local_158;
  long lStack_150;
  long local_148;
  long local_138;
  long lStack_130;
  long local_128;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_c8;
  long lStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long lStack_a0;
  long local_90;
  long lStack_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_1f0 = *param_1;
      lStack_1e8 = param_1[1];
      local_1c8 = param_1[2];
      lStack_1d0 = param_1[1];
      local_1d8 = *param_1;
      local_1b0 = param_1[5];
      lStack_1b8 = param_1[4];
      local_1c0 = param_1[3];
      lStack_198 = param_1[8];
      local_1a0 = param_1[7];
      local_190 = param_1[9];
      local_180 = 0;
      lStack_178 = 1;
      uStack_188 = 0;
      local_110 = param_3[1];
      local_f0 = param_3[2];
      lStack_f8 = param_3[1];
      local_100 = *param_3;
      local_118 = *param_3;
      local_d8 = param_3[5];
      lStack_e0 = param_3[4];
      local_e8 = param_3[3];
      lStack_c0 = param_3[8];
      local_c8 = param_3[7];
      local_160 = param_2[2];
      lStack_168 = param_2[1];
      local_170 = *param_2;
      local_b8 = param_3[9];
      local_148 = param_2[5];
      lStack_150 = param_2[4];
      local_158 = param_2[3];
      lStack_130 = param_2[8];
      local_138 = param_2[7];
      local_128 = param_2[9];
      uStack_b0 = 0;
      local_a8 = 0;
      lStack_a0 = local_b8;
      local_78 = local_100;
      lStack_70 = lStack_f8;
      local_68 = local_f0;
      local_58 = local_c8;
      lStack_50 = lStack_c0;
      FUN_00ff3fb4(&local_170,&local_118,&local_1f0);
    }
    else {
      local_100 = param_1[1];
      local_108 = lVar3;
      if (local_100 == 1) {
        local_f0 = param_1[2];
        lStack_f8 = param_1[1];
        local_100 = *param_1;
        local_118 = *param_1;
        local_d8 = param_1[5];
        lStack_e0 = param_1[4];
        local_e8 = param_1[3];
        lStack_c0 = param_1[8];
        local_c8 = param_1[7];
        local_1c8 = param_2[2];
        lStack_1d0 = param_2[1];
        local_1d8 = *param_2;
        local_b8 = param_1[9];
        local_1f0 = *param_2;
        local_190 = param_2[9];
        local_1b0 = param_2[5];
        lStack_1b8 = param_2[4];
        local_1c0 = param_2[3];
        lStack_198 = param_2[8];
        local_1a0 = param_2[7];
        uStack_b0 = 0;
        local_a8 = 0;
        local_160 = param_3[2];
        lStack_168 = param_3[1];
        local_170 = *param_3;
        local_148 = param_3[5];
        lStack_150 = param_3[4];
        local_158 = param_3[3];
        lStack_130 = param_3[8];
        local_138 = param_3[7];
        local_128 = param_3[9];
        uStack_188 = 0;
        local_180 = 0;
        local_1e0 = lVar2;
        lStack_178 = local_190;
        lStack_a0 = local_b8;
        local_90 = local_c8;
        lStack_88 = lStack_c0;
        lStack_80 = local_1d8;
        local_78 = lStack_1d0;
        lStack_70 = local_1c8;
        local_58 = local_1a0;
        lStack_50 = lStack_198;
        FUN_00ff4110(&local_170,&local_1f0,&local_118);
      }
      else {
        uVar4 = *param_4;
        local_118 = 0;
        local_110 = 0;
        lStack_f8 = lVar2;
        FUN_00c67744(&lStack_f8,&local_108,&local_100,1);
        local_f0 = lStack_f8 * local_108;
        local_e8 = local_100 * lStack_f8;
                    /* try { // try from 00ff3f18 to 00ff3f27 has its CatchHandler @ 00ff3f78 */
        FUN_00a35900(uVar4,param_3[2],param_2[1],param_2[2],*param_3,param_3[9],*param_2,param_2[9],
                     *param_1,param_1[9],&local_118,0);
        if (local_118 != 0) {
          free(*(void **)(local_118 + -8));
        }
        if (local_110 != 0) {
          free(*(void **)(local_110 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff3fb4  FUN_00ff3fb4  size=316

void FUN_00ff3fb4(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00ff40c4;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00ff404c;
        }
      }
LAB_00ff40c4:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00ff404c:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[9];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00ff4078 to 00ff4087 has its CatchHandler @ 00ff40f0 */
  FUN_00a3510c(uVar7,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[0xc]);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff4110  FUN_00ff4110  size=316

void FUN_00ff4110(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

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
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_00ff4220;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[9];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00ff41b0;
      }
LAB_00ff4220:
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
LAB_00ff41b0:
  uStack_80 = 1;
                    /* try { // try from 00ff41c0 to 00ff41db has its CatchHandler @ 00ff424c */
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


// ==== 00ff426c  FUN_00ff426c  size=804

void FUN_00ff426c(long *param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  float *pfVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  float *pfVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar37 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  
  if (0 < param_1[1]) {
    pfVar5 = (float *)*param_3;
    uVar6 = param_3[1];
    lVar20 = param_3[9];
    lVar12 = param_1[2];
    lVar18 = *param_2;
    lVar25 = param_2[9];
    lVar21 = *param_1;
    uVar4 = uVar6 + 3;
    uVar16 = uVar6 + 7;
    if (-1 < (long)uVar6) {
      uVar4 = uVar6;
      uVar16 = uVar6;
    }
    uVar16 = uVar16 & 0xfffffffffffffff8;
    uVar24 = uVar4 & 0xfffffffffffffffc;
    lVar17 = 0;
    puVar15 = (undefined8 *)(lVar18 + 0x30);
    pfVar26 = (float *)(lVar18 + (uVar4 & 0x3ffffffffffffffc) * 4);
    pfVar27 = (float *)(lVar18 + 4);
    lVar22 = lVar12;
    lVar28 = lVar21;
    do {
      if (0 < lVar22) {
        if (uVar6 == 0) {
          lVar29 = 0;
          do {
            *(undefined4 *)(lVar28 + lVar29 * 4) = 0;
            lVar22 = param_1[2];
            lVar29 = lVar29 + 1;
          } while (lVar29 < lVar22);
        }
        else {
          pfVar2 = (float *)(lVar18 + lVar17 * lVar25 * 4);
          lVar29 = lVar17 * lVar12;
          if (uVar6 + 3 < 7) {
            if ((long)uVar6 < 2) {
              lVar29 = 0;
              pfVar14 = pfVar5;
              do {
                fVar32 = *pfVar14;
                pfVar14 = pfVar14 + lVar20;
                *(float *)(lVar28 + lVar29 * 4) = *pfVar2 * fVar32;
                lVar22 = param_1[2];
                lVar29 = lVar29 + 1;
              } while (lVar29 < lVar22);
            }
            else {
              lVar30 = 0;
              pfVar14 = pfVar5 + 1;
              do {
                fVar32 = *pfVar2 * pfVar5[lVar30 * lVar20];
                lVar22 = uVar6 - 1;
                pfVar19 = pfVar27;
                pfVar23 = pfVar14;
                do {
                  lVar22 = lVar22 + -1;
                  fVar32 = *pfVar19 + *pfVar23 * fVar32;
                  pfVar19 = pfVar19 + 1;
                  pfVar23 = pfVar23 + 1;
                } while (lVar22 != 0);
                *(float *)(lVar21 + (lVar30 + lVar29) * 4) = fVar32;
                lVar22 = param_1[2];
                lVar30 = lVar30 + 1;
                pfVar14 = pfVar14 + lVar20;
              } while (lVar30 < lVar22);
            }
          }
          else if ((long)uVar6 < 8) {
            lVar30 = 0;
            pfVar14 = pfVar5 + (uVar4 & 0x3ffffffffffffffc);
            do {
              pfVar19 = pfVar5 + lVar30 * lVar20;
              fVar32 = (float)*(undefined8 *)pfVar2 * *pfVar19;
              fVar36 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar19[1];
              fVar33 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar19[2];
              fVar38 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar19[3];
              auVar37._4_4_ = fVar36;
              auVar37._0_4_ = fVar32;
              auVar37._8_4_ = fVar33;
              auVar37._12_4_ = fVar38;
              auVar11._4_4_ = fVar36;
              auVar11._0_4_ = fVar32;
              auVar11._8_4_ = fVar33;
              auVar11._12_4_ = fVar38;
              auVar37 = NEON_ext(auVar37,auVar11,8,1);
              fVar32 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
              lVar22 = (long)uVar6 % 4;
              pfVar19 = pfVar26;
              pfVar23 = pfVar14;
              if ((long)uVar24 < (long)uVar6) {
                do {
                  lVar22 = lVar22 + -1;
                  fVar32 = *pfVar19 + *pfVar23 * fVar32;
                  pfVar19 = pfVar19 + 1;
                  pfVar23 = pfVar23 + 1;
                } while (lVar22 != 0);
              }
              *(float *)(lVar21 + (lVar30 + lVar29) * 4) = fVar32;
              lVar22 = param_1[2];
              lVar30 = lVar30 + 1;
              pfVar14 = pfVar14 + lVar20;
            } while (lVar30 < lVar22);
          }
          else {
            lVar30 = 0;
            pfVar14 = pfVar2 + uVar16;
            pfVar19 = pfVar5 + 0xc;
            pfVar23 = pfVar5 + (uVar4 & 0x3ffffffffffffffc);
            do {
              pfVar3 = pfVar5 + lVar30 * lVar20;
              fVar32 = (float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar3;
              fVar33 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                       (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
              fVar34 = (float)*(undefined8 *)(pfVar2 + 2) * (float)*(undefined8 *)(pfVar3 + 2);
              fVar35 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) *
                       (float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20);
              fVar36 = pfVar2[4] * (float)*(undefined8 *)(pfVar3 + 4);
              fVar38 = pfVar2[5] * (float)((ulong)*(undefined8 *)(pfVar3 + 4) >> 0x20);
              fVar39 = pfVar2[6] * (float)*(undefined8 *)(pfVar3 + 6);
              fVar40 = pfVar2[7] * (float)((ulong)*(undefined8 *)(pfVar3 + 6) >> 0x20);
              if (0xf < (long)uVar6) {
                lVar22 = 8;
                puVar13 = puVar15;
                pfVar31 = pfVar19;
                do {
                  pfVar1 = pfVar31 + -4;
                  pfVar7 = pfVar31 + -2;
                  pfVar8 = pfVar31 + 2;
                  uVar41 = *(undefined8 *)pfVar31;
                  lVar22 = lVar22 + 8;
                  pfVar31 = pfVar31 + 8;
                  fVar32 = fVar32 + (float)puVar13[-2] * (float)*(undefined8 *)pfVar1;
                  fVar33 = fVar33 + (float)((ulong)puVar13[-2] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                  fVar34 = fVar34 + (float)puVar13[-1] * (float)*(undefined8 *)pfVar7;
                  fVar35 = fVar35 + (float)((ulong)puVar13[-1] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                  fVar36 = fVar36 + (float)*puVar13 * (float)uVar41;
                  fVar38 = fVar38 + (float)((ulong)*puVar13 >> 0x20) *
                                    (float)((ulong)uVar41 >> 0x20);
                  fVar39 = fVar39 + (float)puVar13[1] * (float)*(undefined8 *)pfVar8;
                  fVar40 = fVar40 + (float)((ulong)puVar13[1] >> 0x20) *
                                    (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
                  puVar13 = puVar13 + 4;
                } while (lVar22 < (long)uVar16);
              }
              fVar36 = fVar36 + fVar32;
              fVar38 = fVar38 + fVar33;
              fVar39 = fVar39 + fVar34;
              fVar40 = fVar40 + fVar35;
              if ((long)uVar16 < (long)uVar24) {
                uVar42 = *(undefined8 *)(pfVar3 + uVar16 + 2);
                uVar41 = *(undefined8 *)(pfVar3 + uVar16);
                fVar36 = fVar36 + *pfVar14 * (float)uVar41;
                fVar38 = fVar38 + pfVar14[1] * (float)((ulong)uVar41 >> 0x20);
                fVar39 = fVar39 + pfVar14[2] * (float)uVar42;
                fVar40 = fVar40 + pfVar14[3] * (float)((ulong)uVar42 >> 0x20);
              }
              auVar9._4_4_ = fVar38;
              auVar9._0_4_ = fVar36;
              auVar9._8_4_ = fVar39;
              auVar9._12_4_ = fVar40;
              auVar10._4_4_ = fVar38;
              auVar10._0_4_ = fVar36;
              auVar10._8_4_ = fVar39;
              auVar10._12_4_ = fVar40;
              auVar37 = NEON_ext(auVar9,auVar10,8,1);
              fVar32 = fVar36 + fVar38 + auVar37._0_4_ + auVar37._4_4_;
              if ((long)uVar24 < (long)uVar6) {
                lVar22 = 0;
                do {
                  pfVar3 = pfVar26 + lVar22;
                  pfVar31 = pfVar23 + lVar22;
                  lVar22 = lVar22 + 1;
                  fVar32 = *pfVar3 + *pfVar31 * fVar32;
                } while ((long)uVar6 % 4 != lVar22);
              }
              *(float *)(lVar21 + (lVar30 + lVar29) * 4) = fVar32;
              lVar22 = param_1[2];
              lVar30 = lVar30 + 1;
              pfVar19 = pfVar19 + lVar20;
              pfVar23 = pfVar23 + lVar20;
            } while (lVar30 < lVar22);
          }
        }
      }
      lVar17 = lVar17 + 1;
      pfVar26 = pfVar26 + lVar25;
      puVar15 = (undefined8 *)((long)puVar15 + lVar25 * 4);
      lVar28 = lVar28 + lVar12 * 4;
      pfVar27 = pfVar27 + lVar25;
    } while (lVar17 < param_1[1]);
  }
  return;
}


// ==== 00ff4590  FUN_00ff4590  size=704

void FUN_00ff4590(long *param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long lStack_180;
  long local_178;
  long local_170;
  long lStack_168;
  long local_160;
  long local_150;
  long lStack_148;
  long local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_120 = *param_1;
      lStack_118 = param_1[1];
      lStack_100 = param_1[1];
      local_108 = *param_1;
      local_f8 = param_1[2];
      local_e8 = 0;
      lStack_e0 = 0;
      local_d8 = 1;
      local_198 = param_3[1];
      local_178 = param_3[2];
      lStack_180 = param_3[1];
      local_188 = *param_3;
      local_1a0 = *param_3;
      local_160 = param_3[5];
      lStack_168 = param_3[4];
      local_170 = param_3[3];
      lStack_148 = param_3[8];
      local_150 = param_3[7];
      local_c0 = param_2[2];
      lStack_c8 = param_2[1];
      local_d0 = *param_2;
      local_140 = param_3[9];
      local_a8 = param_2[5];
      lStack_b0 = param_2[4];
      local_b8 = param_2[3];
      lStack_90 = param_2[8];
      local_98 = param_2[7];
      local_88 = param_2[9];
      uStack_138 = 0;
      local_130 = 0;
      lStack_128 = local_140;
      local_78 = local_188;
      lStack_70 = lStack_180;
      local_68 = local_178;
      local_58 = local_150;
      lStack_50 = lStack_148;
      FUN_00ff488c(&local_d0,&local_1a0,&local_120);
    }
    else {
      local_188 = param_1[1];
      if (local_188 == 1) {
        lStack_b0 = param_1[1];
        local_b8 = *param_1;
        local_d0 = *param_1;
        local_178 = param_2[2];
        lStack_180 = param_2[1];
        local_188 = *param_2;
        local_1a0 = *param_2;
        local_140 = param_2[9];
        local_160 = param_2[5];
        lStack_168 = param_2[4];
        local_170 = param_2[3];
        lStack_148 = param_2[8];
        local_150 = param_2[7];
        local_98 = 0;
        lStack_90 = 0;
        local_110 = param_3[2];
        lStack_118 = param_3[1];
        local_120 = *param_3;
        local_f8 = param_3[5];
        lStack_100 = param_3[4];
        local_108 = param_3[3];
        lStack_e0 = param_3[8];
        local_e8 = param_3[7];
        local_d8 = param_3[9];
        uStack_138 = 0;
        local_130 = 0;
        local_190 = lVar2;
        lStack_128 = local_140;
        local_c0 = lVar3;
        local_a8 = lVar3;
        local_88 = lVar3;
        lStack_80 = local_188;
        local_78 = lStack_180;
        lStack_70 = local_178;
        local_58 = local_150;
        lStack_50 = lStack_148;
        FUN_00ff49e8(&local_120,&local_1a0,&local_d0);
      }
      else {
        uVar4 = *param_4;
        local_1a0 = 0;
        local_198 = 0;
        local_190 = lVar3;
        lStack_180 = lVar2;
        FUN_00c67744(&lStack_180,&local_190,&local_188,1);
        local_178 = lStack_180 * local_190;
        local_170 = local_188 * lStack_180;
                    /* try { // try from 00ff47f0 to 00ff47ff has its CatchHandler @ 00ff4850 */
        FUN_00a35900(uVar4,param_3[2],param_2[1],param_2[2],*param_3,param_3[9],*param_2,param_2[9],
                     *param_1,param_1[2],&local_1a0,0);
        if (local_1a0 != 0) {
          free(*(void **)(local_1a0 + -8));
        }
        if (local_198 != 0) {
          free(*(void **)(local_198 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff488c  FUN_00ff488c  size=316

void FUN_00ff488c(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00ff499c;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00ff4924;
        }
      }
LAB_00ff499c:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00ff4924:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[9];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00ff4950 to 00ff495f has its CatchHandler @ 00ff49c8 */
  FUN_00a3510c(uVar7,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[5]);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff49e8  FUN_00ff49e8  size=316

void FUN_00ff49e8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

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
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_00ff4af8;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[9];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00ff4a88;
      }
LAB_00ff4af8:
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
LAB_00ff4a88:
  uStack_80 = 1;
                    /* try { // try from 00ff4a98 to 00ff4ab3 has its CatchHandler @ 00ff4b24 */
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


// ==== 00ff4b44  FUN_00ff4b44  size=180

void FUN_00ff4b44(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar4 = param_1[2];
  local_58 = param_2[1];
  lVar1 = param_2[2];
  uVar2 = *param_1;
  uVar3 = param_1[9];
  local_70 = 0;
  local_68 = 0;
  local_60 = lVar1;
  local_50 = lVar4;
  local_38 = local_58;
  FUN_009a6880(&local_50,&local_60,&local_38,1);
  local_48 = local_50 * local_60;
  lStack_40 = local_58 * local_50;
                    /* try { // try from 00ff4bac to 00ff4bc3 has its CatchHandler @ 00ff4bf8 */
  FUN_00f6ea84(lVar4,lVar1,uVar2,uVar3,*param_2,param_2[9],&local_70);
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  return;
}


// ==== 00ff4c34  FUN_00ff4c34  size=148

void FUN_00ff4c34(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,uint6 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15)

{
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_40 = param_1;
  uStack_38 = param_2;
  thunk_FUN_01055edc(&local_40,param_9,param_10);
  if (((param_3 & 0xffff) != 0) && (0xffff < param_3)) {
    FUN_01676cc0(param_15,(ulong)*param_10 | 0x101000000000000,*(undefined8 *)(param_10 + 1),param_4
                 ,param_5,param_6,param_11,param_12,param_13,param_14);
  }
  return;
}


// ==== 00ff4d08  FUN_00ff4d08  size=1088

uint FUN_00ff4d08(undefined8 param_1,undefined8 param_2,float param_3,int param_4,undefined8 param_5
                 ,undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 undefined4 param_10,undefined8 param_11,undefined8 param_12,long param_13,
                 undefined8 *param_14,long param_15,float *param_16,long param_17,long param_18)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_8cc;
  undefined4 local_8c8;
  undefined4 local_8c4;
  undefined4 local_8c0;
  undefined4 local_8bc;
  undefined4 local_8b8;
  undefined4 local_8b4;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined4 local_8a0;
  undefined4 local_89c;
  undefined8 local_898;
  undefined8 uStack_890;
  int local_888 [512];
  ulong local_88;
  int local_78;
  
  FUN_016dcb8c(local_888,*param_16,*(long *)(param_16 + 6) + (long)*(char *)(param_17 + 1) * 0x1018,
               param_17 + 0xc);
  if ((local_88 & 0x3fffffffffffffff) != 0) {
    local_78 = -1;
    iVar7 = 0x100;
    piVar14 = local_888;
    local_8cc = -1;
    iVar15 = 0x100;
    bVar6 = false;
    uVar3 = 0xffff;
    uVar5 = 0xffff;
    do {
      iVar4 = *piVar14;
      lVar11 = *(long *)(param_16 + 6) + (long)*(char *)(param_17 + 1) * 0x1018;
      lVar12 = lVar11 + (long)iVar4 * 8;
      uVar10 = *(uint *)(lVar12 + 0xc);
      if (uVar10 == 0xffffffff) {
LAB_00ff5144:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar11 = *(long *)(lVar11 + 0x1010);
      if ((lVar11 == 0) && (uVar10 != 0)) goto LAB_00ff5144;
      if (0 < (int)uVar10) {
        uVar17 = 0;
        puVar16 = (uint *)(lVar11 + (long)*(int *)(lVar12 + 8) * 0x10 + 0xc);
        do {
          lVar12 = (long)(short)*puVar16;
          iVar8 = iVar15;
          if (*(char *)(*(long *)(param_18 + 0x10) + lVar12 * 0x28 + 0x1e) == '\0') {
            if (param_4 != -1) goto LAB_00ff4ebc;
          }
          else if (*(int *)(*(long *)(param_18 + 0x10) + lVar12 * 0x28 + 8) != param_4) {
LAB_00ff4ebc:
            if (*param_16 <=
                (float)*(undefined8 *)(puVar16 + -3) * (float)*(undefined8 *)(param_17 + 0xc) +
                (float)puVar16[-1] +
                *(float *)(param_17 + 0x14) *
                (float)((ulong)*(undefined8 *)(puVar16 + -3) >> 0x20) *
                (float)((ulong)*(undefined8 *)(param_17 + 0xc) >> 0x20)) {
              if ((*(char *)(param_14 + 4) == '\0') ||
                 (*(char *)(*(long *)(param_18 + 0x28) + lVar12 * 0x28 + 0x20) == '\0')) {
                iVar8 = 0x100;
                iVar9 = 0x100;
                if (iVar7 < 0x101) goto LAB_00ff4e64;
              }
              else {
                iVar8 = FUN_016b0098(param_14,*(long *)(param_18 + 0x28) + lVar12 * 0x28);
                iVar9 = iVar8;
                if (iVar7 <= iVar8) {
LAB_00ff4e64:
                  if (iVar15 <= iVar8) {
                    iVar8 = iVar15;
                  }
                  goto LAB_00ff4e70;
                }
              }
              uVar3 = *puVar16;
              local_78 = (int)uVar17;
              uVar5 = uVar3 >> 0x10;
              bVar6 = true;
              iVar8 = iVar7;
              local_8cc = iVar4;
              iVar7 = iVar9;
            }
          }
LAB_00ff4e70:
          iVar15 = iVar8;
          uVar17 = uVar17 + 1;
          puVar16 = puVar16 + 4;
        } while (uVar10 != uVar17);
      }
      piVar14 = piVar14 + 1;
    } while (piVar14 != local_888 + local_88);
    if (((bVar6) && (iVar7 < *(short *)(param_16 + 2))) &&
       ((float)iVar7 < param_16[1] * (float)iVar15)) {
      fVar18 = (float)NEON_fminnm(*(undefined4 *)(param_17 + 0x48),0x40800000);
      uVar10 = FUN_01402dd0(param_1,param_2,fVar18 * 0.25 * param_3,&local_8c8,param_6,param_5,
                            param_17 + 0xc,param_13 + 0xc,(long)*(char *)(param_17 + 1),
                            *(undefined4 *)(param_7 + 0x60));
      if ((uVar10 & 1) == 0) {
        *(undefined4 *)(param_17 + 0x40) = 0;
      }
      else {
        FUN_01676324(param_18,uVar3 & 0xffff | uVar5 << 0x10,param_4,param_17,0);
        lVar12 = (long)(short)uVar3;
        puVar1 = (undefined4 *)(*(long *)(param_18 + 0x18) + lVar12 * 0x40);
        *puVar1 = local_8c8;
        puVar1[1] = local_8c4;
        puVar1[2] = local_8c0;
        puVar1[3] = local_8bc;
        puVar1[4] = local_8b8;
        puVar1[5] = local_8b4;
        *(undefined8 *)(puVar1 + 8) = uStack_8a8;
        *(undefined8 *)(puVar1 + 6) = local_8b0;
        puVar1[10] = local_8a0;
        puVar1[0xb] = local_89c;
        *(undefined8 *)(puVar1 + 0xe) = uStack_890;
        *(undefined8 *)(puVar1 + 0xc) = local_898;
        uVar20 = param_14[1];
        uVar19 = *param_14;
        uVar22 = param_14[3];
        uVar21 = param_14[2];
        puVar13 = (undefined8 *)(*(long *)(param_18 + 0x28) + lVar12 * 0x28);
        *(undefined1 *)(puVar13 + 4) = *(undefined1 *)(param_14 + 4);
        puVar13[1] = uVar20;
        *puVar13 = uVar19;
        puVar13[3] = uVar22;
        puVar13[2] = uVar21;
        lVar12 = *(long *)(param_18 + 0x20) + lVar12 * 0x70;
        FUN_013f2274(lVar12,param_7,param_12,(long)*(char *)(param_17 + 1),param_10,
                     *(undefined4 *)(param_15 + 0xc));
        FUN_013f25e4(lVar12,(long)*(char *)(param_17 + 1),param_8,param_9);
        lVar11 = *(long *)(param_16 + 6) + (long)*(char *)(param_17 + 1) * 0x1018;
        lVar12 = lVar11 + (long)local_8cc * 8;
        lVar11 = *(long *)(lVar11 + 0x1010) + (long)*(int *)(lVar12 + 8) * 0x10;
        lVar2 = lVar11 + (long)*(int *)(lVar12 + 0x10) * 0x10;
        puVar13 = (undefined8 *)(lVar11 + (long)local_78 * 0x10);
        *puVar13 = *(undefined8 *)(lVar2 + -0x10);
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(lVar2 + -8);
        *(undefined4 *)((long)puVar13 + 0xc) = *(undefined4 *)(lVar2 + -4);
        *(int *)(lVar12 + 0xc) = *(int *)(lVar12 + 0xc) + -1;
      }
      goto LAB_00ff5110;
    }
  }
  uVar10 = 0;
LAB_00ff5110:
  return uVar10 & 1;
}


// ==== 00ff5148  FUN_00ff5148  size=1608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ff5148(undefined4 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5
                 ,long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 long param_11,long param_12,undefined8 param_13,long param_14,undefined8 param_15)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  byte *pbVar21;
  long lVar22;
  ulong uVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar27;
  double dVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined4 uVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  undefined8 local_2a8 [2];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 *local_280 [2];
  undefined8 local_270;
  undefined1 *local_260 [2];
  float *local_250 [3];
  undefined1 auStack_238 [8];
  float *local_230 [2];
  undefined8 *local_220 [3];
  float local_208;
  float local_204;
  float local_200;
  undefined1 auStack_1fc [28];
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined8 local_1a0;
  float local_198;
  int aiStack_190 [4];
  long local_180;
  int aiStack_178 [4];
  long local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined8 local_150;
  undefined1 local_148;
  int local_144;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined2 local_120 [2];
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined4 local_10c;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined2 local_e0 [2];
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined4 local_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a0;
  float local_98;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  uVar13 = *(ulong *)(param_11 + 0x60);
  uVar19 = *(ulong *)(param_7 + 8);
  local_130 = 0;
  local_138 = 0;
  local_128 = 0;
  local_150 = 0;
  local_148 = 0;
  local_144 = *(int *)(param_2 + 0x120);
  local_180 = (long)(int)uVar13;
  local_e0[0] = 0xffff;
  local_160 = 1.0 / (*(float *)(param_2 + 0x3c) * *(float *)(param_2 + 0x3c));
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_d4 = 0;
  local_dc = 0;
  local_b0 = 0xbf800000;
  local_15c = local_160 * 0.0;
  local_a0 = 0xffffffff00000000;
  local_cc = 0;
  local_168 = local_180;
  local_154 = local_160;
  local_98 = local_160;
  local_158 = local_15c;
  if ((uVar13 & 0xffffffff) != 0) {
    uVar13 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
    memset(aiStack_178,0,uVar13);
    memset(aiStack_190,0,uVar13);
  }
  if (0 < (int)uVar19) {
    uVar13 = 0;
    lVar1 = param_7 + 0x10;
    do {
      uVar23 = (ulong)*(byte *)(param_7 + uVar13);
      plVar14 = (long *)(param_11 + uVar23 * 0x18);
      lVar22 = *plVar14;
      lVar4 = plVar14[1];
      uVar15 = lVar4 - lVar22;
      if (uVar15 == 0xfffffffffffffff0) {
LAB_00ff5788:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      plVar14 = *(long **)(param_6 + uVar23 * 8);
      uVar38 = *(undefined4 *)(param_7 + 0x390 + uVar13 * 4);
      if ((lVar22 == 0) && (uVar15 != 0)) goto LAB_00ff5788;
      plVar18 = (long *)(param_12 + uVar23 * 0x18);
      lVar20 = *plVar18;
      lVar5 = plVar18[1];
      if ((lVar5 - lVar20 == -0x28) || ((lVar20 == 0 && (lVar5 != 0)))) goto LAB_00ff5788;
      puVar3 = (undefined8 *)(param_4 + uVar23 * 0x20);
      fVar31 = -(float)*puVar3;
      fVar32 = -(float)((ulong)*puVar3 >> 0x20);
      fVar24 = -*(float *)(puVar3 + 1);
      fVar33 = *(float *)((long)puVar3 + 0xc);
      fVar29 = *(float *)(puVar3 + 2);
      fVar27 = (float)((ulong)*(undefined8 *)((long)puVar3 + 0x14) >> 0x20);
      fVar34 = fVar31 * fVar31;
      fVar35 = fVar32 * fVar32;
      auVar10._4_4_ = fVar35;
      auVar10._0_4_ = fVar34;
      auVar10._8_4_ = fVar24 * fVar24;
      auVar10._12_4_ = fVar33 * fVar33;
      auVar11._4_4_ = fVar35;
      auVar11._0_4_ = fVar34;
      auVar11._8_4_ = fVar24 * fVar24;
      auVar11._12_4_ = fVar33 * fVar33;
      auVar37 = NEON_ext(auVar10,auVar11,8,1);
      fVar34 = SQRT(fVar34 + fVar35 + auVar37._0_4_ + auVar37._4_4_);
      fVar31 = fVar31 / fVar34;
      fVar32 = fVar32 / fVar34;
      fVar24 = fVar24 / fVar34;
      fVar33 = fVar33 / fVar34;
      auVar37._4_4_ = fVar32;
      auVar37._0_4_ = fVar31;
      auVar37._8_4_ = fVar24;
      auVar37._12_4_ = fVar33;
      auVar39._4_4_ = fVar32;
      auVar39._0_4_ = fVar31;
      auVar39._8_4_ = fVar24;
      auVar39._12_4_ = fVar33;
      auVar37 = NEON_ext(auVar37,auVar39,8,1);
      fVar34 = (float)*(undefined8 *)((long)puVar3 + 0x14);
      fVar41 = fVar32 + fVar32;
      fVar36 = fVar24 + fVar24;
      auVar8._4_4_ = fVar32;
      auVar8._0_4_ = fVar31;
      auVar8._8_4_ = fVar24;
      auVar8._12_4_ = fVar33;
      auVar9._4_4_ = fVar32;
      auVar9._0_4_ = fVar31;
      auVar9._8_4_ = fVar24;
      auVar9._12_4_ = fVar33;
      auVar39 = NEON_ext(auVar8,auVar9,4,1);
      fVar30 = fVar29 * fVar32 - fVar34 * fVar31;
      local_1b4 = (fVar31 + fVar31) * fVar33;
      fVar40 = (fVar31 + fVar31) * fVar31;
      dVar26 = (double)CONCAT44(fVar27 * fVar31,fVar34 * auVar37._0_4_) -
               (double)CONCAT44(fVar29 * auVar39._4_4_,fVar27 * auVar39._0_4_);
      local_1bc = fVar41 * fVar31 - fVar36 * fVar33;
      local_1c4 = fVar41 * fVar31 + fVar36 * fVar33;
      local_1b0 = fVar36 * fVar31 + fVar41 * fVar33;
      local_1c0 = fVar36 * fVar31 - fVar41 * fVar33;
      local_1ac = fVar36 * fVar32 - local_1b4;
      local_1b4 = fVar36 * fVar32 + local_1b4;
      fVar30 = fVar30 + fVar30;
      fVar35 = SUB84(dVar26,0);
      fVar28 = (float)((ulong)dVar26 >> 0x20);
      fVar35 = fVar35 + fVar35;
      fVar28 = fVar28 + fVar28;
      local_1c8 = 1.0 - (fVar41 * fVar32 + fVar36 * fVar24);
      local_1b8 = 1.0 - (fVar40 + fVar36 * fVar24);
      dVar26 = (double)CONCAT44(auVar39._4_4_ * fVar35,auVar39._0_4_ * fVar30) -
               (double)CONCAT44(fVar31 * fVar30,auVar37._0_4_ * fVar28);
      local_1a8 = 1.0 - (fVar40 + fVar41 * fVar32);
      local_198 = (fVar31 * fVar28 - fVar32 * fVar35) + (fVar30 * fVar33 - fVar27);
      local_1a0 = CONCAT44(-fVar34 + fVar28 * fVar33 + (float)((ulong)dVar26 >> 0x20),
                           -fVar29 + fVar35 * fVar33 + SUB84(dVar26,0));
      if (uVar15 != 0) {
        piVar2 = (int *)(lVar1 + uVar13 * 0x68 + 100);
        uVar16 = uVar15;
        if ((long)uVar15 < 0) {
          uVar16 = 0xffffffffffffffff;
        }
        uVar17 = lVar22 - lVar4;
        if (0 < (long)uVar16) {
          uVar16 = 1;
        }
        if ((long)uVar17 <= (long)uVar15) {
          uVar17 = uVar15;
        }
        uVar16 = uVar16 * (uVar17 >> 4);
        if (uVar16 < 2) {
          uVar16 = 1;
        }
        pbVar21 = (byte *)(lVar22 + 8);
        lVar22 = -uVar16;
        do {
          fVar34 = (float)local_144;
          if ((((fVar34 <= *(float *)(pbVar21 + -8)) && (fVar34 <= *(float *)(pbVar21 + -4))) &&
              (*(float *)(pbVar21 + -8) <=
               (float)(*(short *)(lVar1 + uVar13 * 0x68 + (long)(char)*pbVar21 * 0x10) + -1) -
               fVar34)) &&
             (*(float *)(pbVar21 + -4) <=
              (float)(*(short *)(lVar1 + uVar13 * 0x68 + (long)(char)*pbVar21 * 0x10 + 2) + -1) -
              fVar34)) {
            local_1e0 = *(undefined8 *)(pbVar21 + -8);
            if (*pbVar21 == 0) {
              local_1d8 = *(undefined8 *)(pbVar21 + -8);
            }
            else {
              uVar25 = *(undefined8 *)(pbVar21 + -8);
              iVar6 = 1 << (ulong)(*pbVar21 & 0x1f);
              fVar34 = (float)iVar6;
              if (*piVar2 == 0) {
                uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) + 0.5,(float)uVar25 + 0.5);
                fVar24 = -0.5;
              }
              else {
                fVar24 = (float)(iVar6 + -1);
              }
              local_1d8 = CONCAT44(fVar24 + (float)((ulong)uVar25 >> 0x20) * fVar34,
                                   fVar24 + (float)uVar25 * fVar34);
            }
            local_1d0 = *(undefined4 *)(pbVar21 + 4);
                    /* try { // try from 00ff55cc to 00ff55db has its CatchHandler @ 00ff579c */
            local_230[0] = &local_208;
            local_220[0] = &local_1d8;
            uVar15 = (**(code **)(*plVar14 + 0x100))(plVar14,local_220,local_230);
            if ((uVar15 & 1) != 0) {
              fVar34 = local_208 + local_208 * (local_204 + local_204 * local_200 * local_200);
              if (0.0 < fVar34) {
                fVar34 = SQRT(fVar34);
                local_208 = local_208 / fVar34;
                local_204 = local_204 / fVar34;
                local_200 = local_200 / fVar34;
              }
              local_260[0] = auStack_238;
              local_2a8[0] = 0;
              uStack_290 = _UNK_00412ae8;
              local_298 = _DAT_00412ae0;
              local_270 = 2;
                    /* try { // try from 00ff5650 to 00ff5667 has its CatchHandler @ 00ff5798 */
              local_280[0] = auStack_1fc;
              local_250[0] = &local_208;
              uVar15 = (**(code **)(*plVar14 + 0xd0))
                                 (plVar14,local_250,local_260,local_280,local_2a8);
              if ((uVar15 & 1) != 0) {
                    /* try { // try from 00ff5684 to 00ff569b has its CatchHandler @ 00ff5790 */
                FUN_016ec760(local_120,0xbf800000,*(undefined4 *)(param_2 + 0x34),
                             *(undefined1 *)(param_7 + uVar13),&local_1e0,&local_160,
                             (long)(char)*pbVar21,*piVar2,&local_208);
                local_e0[0] = local_120[0];
                uStack_d4 = uStack_114;
                local_dc = local_11c;
                local_cc = local_10c;
                uStack_b8 = uStack_f8;
                local_c0 = local_100;
                local_b0 = local_f0;
                    /* try { // try from 00ff56d4 to 00ff5713 has its CatchHandler @ 00ff5794 */
                uVar15 = FUN_00ff4d08(*(undefined4 *)(param_2 + 0x130),
                                      *(undefined4 *)(param_2 + 0x134),uVar38,param_1,&local_1a0,
                                      &local_1c8,lVar1 + uVar13 * 0x68,6,param_10 + uVar23 * 0x30,
                                      *(undefined4 *)(param_2 + 0xe8),param_8,&local_1e0,&local_208,
                                      lVar20,&local_150,param_14 + uVar13 * 0x20,local_e0,param_15);
                aiStack_178[uVar23] = aiStack_178[uVar23] + 1;
                if ((uVar15 & 1) != 0) {
                  aiStack_190[uVar23] = aiStack_190[uVar23] + 1;
                }
              }
            }
          }
          pbVar21 = pbVar21 + 0x10;
          bVar12 = lVar22 != -1;
          lVar22 = lVar22 + 1;
          lVar20 = lVar20 + 0x28;
        } while (bVar12);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != (uVar19 & 0xffffffff));
  }
  local_180 = 0;
  FUN_00eac498(&local_150);
  if (*(long *)(lVar7 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff57b4  FUN_00ff57b4  size=432

void FUN_00ff57b4(undefined8 param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  long lStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lStack_60 = *param_2;
  if (lStack_60 < 3) {
    local_68 = "meta.version";
    local_58 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_50 = 3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("meta.version >= calib_structs::kMinimumCalibrationFormatVersion",&local_68,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
  FUN_01436868(param_1,"Version","",*param_2);
                    /* try { // try from 00ff5808 to 00ff5813 has its CatchHandler @ 00ff596c */
  FUN_01911874(local_80,param_2 + 2);
  FUN_0143673c(param_1,"Timestamp","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  FUN_01436868(param_1,"UnixTime","",param_2[1]);
                    /* try { // try from 00ff5854 to 00ff585b has its CatchHandler @ 00ff5964 */
  FUN_0143510c(&local_68);
  plVar5 = (long *)param_2[5];
  while (plVar5 != param_2 + 6) {
                    /* try { // try from 00ff5878 to 00ff587f has its CatchHandler @ 00ff5974 */
    FUN_01911874(local_98,plVar5 + 4);
    FUN_014351e8(&local_68,local_98);
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    plVar3 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar3 = plVar5 + 2;
      bVar2 = *(long **)*plVar3 != plVar5;
      plVar5 = (long *)*plVar3;
      if (bVar2) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar5 = (long *)*plVar3;
        } while (*plVar5 != lVar4);
      }
    }
    else {
      do {
        plVar5 = plVar3;
        plVar3 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  FUN_01436614(param_1,"Tags","",&local_68);
  FUN_0147da84(&local_68);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ff5990  FUN_00ff5990  size=1608

void FUN_00ff5990(undefined8 param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined3 uVar5;
  undefined4 uVar6;
  long lVar7;
  byte local_148;
  undefined4 local_147;
  undefined2 local_143;
  undefined1 local_141;
  undefined1 local_140;
  void *local_138;
  byte local_130 [16];
  void *local_120;
  byte local_118 [16];
  void *local_108;
  byte local_100 [16];
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  undefined1 auStack_b8 [48];
  char *local_88;
  long lStack_80;
  char *local_78;
  undefined8 uStack_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar7 = *param_3;
  if (lVar7 < 3) {
    local_88 = "version";
    local_78 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_70 = 3;
    lStack_80 = lVar7;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_88,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 00ff59d4 to 00ff59df has its CatchHandler @ 00ff6000 */
  FUN_01911874(local_d0,param_2);
  FUN_0143673c(param_1,"Serial","",local_d0);
  if ((local_d0[0] & 1) != 0) {
    free(local_c0);
  }
                    /* try { // try from 00ff5a0c to 00ff5a17 has its CatchHandler @ 00ff5ffc */
  FUN_01008a7c(&local_88,param_2 + 0x18,lVar7);
  FUN_014366a8(param_1,"DeviceClassInfo","",&local_88);
  FUN_0147da84(&local_88);
                    /* try { // try from 00ff5a3c to 00ff5a43 has its CatchHandler @ 00ff5ff8 */
  FUN_010088fc(&local_88,param_2 + 0x38);
  FUN_014366a8(param_1,"OriginSpecification","",&local_88);
  FUN_0147da84(&local_88);
                    /* try { // try from 00ff5a68 to 00ff5b3b has its CatchHandler @ 00ff6000 */
  FUN_01911874(local_e8,param_2 + 0x58);
  FUN_0143673c(param_1,"AlgorithmName","",local_e8);
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  FUN_01911874(local_100,param_2 + 0x70);
  FUN_0143673c(param_1,"AlgorithmVersion","",local_100);
  if ((local_100[0] & 1) != 0) {
    free(local_f0);
  }
  uVar1 = (ulong)(*(byte *)(param_2 + 0x88) >> 1);
  if ((*(byte *)(param_2 + 0x88) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x90);
  }
  if (uVar1 != 0) {
    FUN_01911874(local_118);
    FUN_0143673c(param_1,"OsBuildVersion","",local_118);
    if ((local_118[0] & 1) != 0) {
      free(local_108);
    }
  }
  uVar1 = (ulong)(*(byte *)(param_2 + 0xa0) >> 1);
  if ((*(byte *)(param_2 + 0xa0) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0xa8);
  }
  if (uVar1 != 0) {
    FUN_01911874(local_130);
    FUN_0143673c(param_1,"FirmwareVersion","",local_130);
    if ((local_130[0] & 1) != 0) {
      free(local_120);
    }
  }
  switch(*(undefined4 *)(param_2 + 0xb8)) {
  case 0:
    uVar5 = 0x6b6e55;
    uVar6 = 0x6e776f6e;
    break;
  case 1:
    local_148 = 0xc;
    local_147 = 0x696c6e4f;
    local_143 = 0x656e;
    local_141 = 0;
    goto LAB_00ff5c08;
  case 2:
    uVar5 = 0x636146;
    uVar6 = 0x79726f74;
    break;
  case 3:
    local_148 = 10;
    local_147 = 0x6c656946;
    local_143 = 100;
    goto LAB_00ff5c08;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ff5fd0 to 00ff5fd3 has its CatchHandler @ 00ff6000 */
    abort();
  }
  local_148 = 0xe;
  local_147 = CONCAT13((char)uVar6,uVar5);
  local_143 = (undefined2)((uint)uVar6 >> 8);
  local_141 = (undefined1)((uint)uVar6 >> 0x18);
  local_140 = 0;
LAB_00ff5c08:
  FUN_0143673c(param_1,"CalibrationSource","",&local_148);
  if ((local_148 & 1) != 0) {
    free(local_138);
  }
  if (*(long *)(param_2 + 0xd8) != *(long *)(param_2 + 0xe0)) {
                    /* try { // try from 00ff5c3c to 00ff5c43 has its CatchHandler @ 00ff5ff0 */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0xe0);
    for (lVar2 = *(long *)(param_2 + 0xd8); lVar2 != lVar3; lVar2 = lVar2 + 0x1a0) {
                    /* try { // try from 00ff5c50 to 00ff5c5f has its CatchHandler @ 00ff6020 */
      FUN_01059d38(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"CameraCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0xc0) != *(long *)(param_2 + 200)) {
                    /* try { // try from 00ff5cac to 00ff5cb3 has its CatchHandler @ 00ff5fec */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 200);
    for (lVar2 = *(long *)(param_2 + 0xc0); lVar2 != lVar3; lVar2 = lVar2 + 0x1d0) {
                    /* try { // try from 00ff5cc0 to 00ff5ccf has its CatchHandler @ 00ff601c */
      FUN_0102da7c(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"ImuCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0xf0) != *(long *)(param_2 + 0xf8)) {
                    /* try { // try from 00ff5d1c to 00ff5d23 has its CatchHandler @ 00ff5fe8 */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0xf8);
    for (lVar2 = *(long *)(param_2 + 0xf0); lVar2 != lVar3; lVar2 = lVar2 + 0xe0) {
                    /* try { // try from 00ff5d30 to 00ff5d3f has its CatchHandler @ 00ff6018 */
      FUN_0102bde4(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"MagCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0x108) != *(long *)(param_2 + 0x110)) {
                    /* try { // try from 00ff5d8c to 00ff5d93 has its CatchHandler @ 00ff5fe4 */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0x110);
    for (lVar2 = *(long *)(param_2 + 0x108); lVar2 != lVar3; lVar2 = lVar2 + 0x48) {
                    /* try { // try from 00ff5da0 to 00ff5daf has its CatchHandler @ 00ff6014 */
      FUN_013f35ac(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"BaroCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0x120) != *(long *)(param_2 + 0x128)) {
                    /* try { // try from 00ff5dfc to 00ff5e03 has its CatchHandler @ 00ff5fe0 */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0x128);
    for (lVar2 = *(long *)(param_2 + 0x120); lVar2 != lVar3; lVar2 = lVar2 + 0x38) {
                    /* try { // try from 00ff5e10 to 00ff5e1f has its CatchHandler @ 00ff6010 */
      FUN_0140dd38(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"MicCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0x138) != *(long *)(param_2 + 0x140)) {
                    /* try { // try from 00ff5e6c to 00ff5e73 has its CatchHandler @ 00ff5fdc */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0x140);
    for (lVar2 = *(long *)(param_2 + 0x138); lVar2 != lVar3; lVar2 = lVar2 + 0x2e0) {
                    /* try { // try from 00ff5e80 to 00ff5e8f has its CatchHandler @ 00ff600c */
      FUN_01056694(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"LidarCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
  if (*(long *)(param_2 + 0x168) != *(long *)(param_2 + 0x170)) {
                    /* try { // try from 00ff5edc to 00ff5ee3 has its CatchHandler @ 00ff5fd8 */
    FUN_0143510c(&local_88);
    lVar3 = *(long *)(param_2 + 0x170);
    for (lVar2 = *(long *)(param_2 + 0x168); lVar2 != lVar3; lVar2 = lVar2 + 0x140) {
                    /* try { // try from 00ff5ef0 to 00ff5eff has its CatchHandler @ 00ff6008 */
      FUN_0105820c(auStack_b8,lVar2,lVar7);
      FUN_01435184(&local_88,auStack_b8);
      FUN_0147da84(auStack_b8);
    }
    FUN_01436614(param_1,"EtLedRingCalibrations","",&local_88);
    FUN_0147da84(&local_88);
  }
                    /* try { // try from 00ff5f40 to 00ff5f4b has its CatchHandler @ 00ff5ff4 */
  FUN_00ff57b4(&local_88,param_3);
  FUN_014366a8(param_1,"FileFormat","",&local_88);
  FUN_0147da84(&local_88);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff607c  FUN_00ff607c  size=1208

void FUN_00ff607c(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  byte local_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  void *local_120;
  char local_118;
  byte local_110;
  undefined7 uStack_10f;
  long *plStack_108;
  int *local_100;
  char local_f8;
  byte local_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  void *local_e0;
  char local_d8;
  byte local_d0;
  undefined1 uStack_cf;
  undefined6 uStack_ce;
  undefined8 uStack_c8;
  void *local_c0;
  char local_b8;
  byte local_b0;
  undefined7 uStack_af;
  void *local_a0;
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long *local_68;
  long local_60;
  long local_58;
  
  local_58 = 0;
  local_90 = 3;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0;
  local_60 = 0;
  local_68 = &local_60;
  FUN_01435fb0(&local_b0,param_2,"Version","");
  if (local_98 == '\x02') {
                    /* try { // try from 00ff60d8 to 00ff60e3 has its CatchHandler @ 00ff64f8 */
    FUN_01911874(&local_d0,&local_b0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_c0;
    param_1[1] = uStack_c8;
    *param_1 = CONCAT62(uStack_ce,CONCAT11(uStack_cf,local_d0));
    goto LAB_00ff6408;
  }
  if (local_98 != '\x01') {
LAB_00ff6494:
                    /* try { // try from 00ff6494 to 00ff6497 has its CatchHandler @ 00ff64bc */
    FUN_00c5c824();
LAB_00ff6498:
                    /* try { // try from 00ff6498 to 00ff649b has its CatchHandler @ 00ff64b8 */
    FUN_00c5c824();
LAB_00ff649c:
                    /* try { // try from 00ff649c to 00ff649f has its CatchHandler @ 00ff64ac */
    FUN_00c5c824();
LAB_00ff64a0:
                    /* try { // try from 00ff64a0 to 00ff64a3 has its CatchHandler @ 00ff64a4 */
    uVar5 = FUN_00c5c824();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00ff64a0 with catch @ 00ff64a4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00ff61b0 with catch @ 00ff64b0
                        */
    if ((local_d8 == '\x02') && ((local_f0 & 1) != 0)) {
      free(local_e0);
    }
    if (((local_b8 == '\x02') || (local_b8 == '\x01')) && ((local_d0 & 1) != 0)) {
      free(local_c0);
    }
    if ((local_98 == '\x02') && ((local_b0 & 1) != 0)) {
      free(local_a0);
    }
    FUN_0068d540(&local_68,local_60);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar5);
  }
  local_90 = CONCAT71(uStack_af,local_b0);
  FUN_01435e40(&local_d0,param_2,"Timestamp","");
  if (local_b8 == '\x02') {
                    /* try { // try from 00ff6134 to 00ff613f has its CatchHandler @ 00ff64c0 */
    FUN_01911874(&local_f0,&local_d0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_e0;
    param_1[1] = uStack_e8;
    *param_1 = CONCAT71(uStack_ef,local_f0);
  }
  else {
    if (local_b8 != '\x01') goto LAB_00ff649c;
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    local_80 = CONCAT62(uStack_ce,CONCAT11(uStack_cf,local_d0));
    local_70 = local_c0;
    uStack_78 = uStack_c8;
    local_d0 = 0;
    uStack_cf = 0;
    FUN_01435fb0(&local_f0,param_2,"UnixTime","");
    if (local_d8 == '\x02') {
                    /* try { // try from 00ff61b0 to 00ff61bb has its CatchHandler @ 00ff64b0 */
      FUN_01911874(&local_110,&local_f0);
      *(undefined1 *)(param_1 + 8) = 2;
      param_1[2] = local_100;
      param_1[1] = plStack_108;
      *param_1 = CONCAT71(uStack_10f,local_110);
    }
    else {
      if (local_d8 != '\x01') goto LAB_00ff64a0;
      uStack_88 = CONCAT71(uStack_ef,local_f0);
      FUN_01435c10(&local_110,param_2,"Tags","");
      if (local_f8 == '\x02') {
                    /* try { // try from 00ff620c to 00ff6217 has its CatchHandler @ 00ff64a8 */
        FUN_01911874(&local_130,&local_110);
        *(undefined1 *)(param_1 + 8) = 2;
        param_1[2] = local_120;
        param_1[1] = uStack_128;
        *param_1 = CONCAT71(uStack_12f,local_130);
      }
      else {
        uVar6 = 0;
        while (local_f8 == '\x01') {
          if (*local_100 != 1) {
                    /* try { // try from 00ff6460 to 00ff647b has its CatchHandler @ 00ff6508 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
          }
                    /* try { // try from 00ff6260 to 00ff6263 has its CatchHandler @ 00ff6500 */
          uVar3 = FUN_0147e1a0();
          if (uVar3 <= uVar6) goto LAB_00ff6320;
          if (local_f8 != '\x01') {
            if (local_f8 != '\x02') goto LAB_00ff6490;
                    /* try { // try from 00ff6484 to 00ff648b has its CatchHandler @ 00ff6504 */
            FUN_00fa105c(&local_110);
            goto LAB_00ff648c;
          }
          FUN_01434bd4(&local_130,&local_110,uVar6);
          cVar1 = local_118;
          if (local_118 == '\x02') {
                    /* try { // try from 00ff6294 to 00ff629f has its CatchHandler @ 00ff64c8 */
            FUN_01911874(&local_148,&local_130);
            *(undefined1 *)(param_1 + 8) = 2;
            param_1[2] = local_138;
            param_1[1] = uStack_140;
            *param_1 = local_148;
          }
          else {
            if (local_118 != '\x01') goto LAB_00ff6498;
                    /* try { // try from 00ff62c0 to 00ff62cf has its CatchHandler @ 00ff64cc */
            FUN_00ffff70(&local_68,&local_130,&local_130);
          }
          if (((local_118 == '\x02') || (local_118 == '\x01')) && ((local_130 & 1) != 0)) {
            free(local_120);
          }
          if (cVar1 == '\x02') goto LAB_00ff6370;
          uVar6 = uVar6 + 1;
        }
        if (local_f8 != '\x02') {
LAB_00ff648c:
                    /* try { // try from 00ff648c to 00ff648f has its CatchHandler @ 00ff650c */
          FUN_00c5c824();
LAB_00ff6490:
                    /* try { // try from 00ff6490 to 00ff6493 has its CatchHandler @ 00ff6504 */
          FUN_00c5c824();
          goto LAB_00ff6494;
        }
                    /* try { // try from 00ff6318 to 00ff631f has its CatchHandler @ 00ff650c */
        FUN_00fa105c(&local_110);
LAB_00ff6320:
        pvVar2 = local_70;
        uVar5 = uStack_78;
        uVar6 = local_80;
        uStack_78 = 0;
        local_70 = (void *)0x0;
        local_80 = 0;
        param_1[1] = uStack_88;
        *param_1 = local_90;
        param_1[3] = uVar5;
        param_1[2] = uVar6;
        param_1[4] = pvVar2;
        param_1[5] = local_68;
        param_1[6] = local_60;
        param_1[7] = local_58;
        if (local_58 == 0) {
          param_1[5] = param_1 + 6;
        }
        else {
          *(undefined8 **)(local_60 + 0x10) = param_1 + 6;
          local_60 = 0;
          local_58 = 0;
          local_68 = &local_60;
        }
        *(undefined1 *)(param_1 + 8) = 1;
      }
LAB_00ff6370:
      if (local_f8 == '\x02') {
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
      }
      else if (((local_f8 == '\x01') && (plStack_108 != (long *)0x0)) &&
              (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_108 + 1), lVar4 == 0)) {
        (**(code **)(*plStack_108 + 0x10))(plStack_108);
        FUN_01910a4c(plStack_108);
      }
    }
    if ((local_d8 == '\x02') && ((local_f0 & 1) != 0)) {
      free(local_e0);
    }
  }
  if (((local_b8 == '\x02') || (local_b8 == '\x01')) && ((local_d0 & 1) != 0)) {
    free(local_c0);
  }
LAB_00ff6408:
  if ((local_98 == '\x02') && ((local_b0 & 1) != 0)) {
    free(local_a0);
  }
  FUN_0068d540(&local_68,local_60);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  return;
}


// ==== 00ff65ec  FUN_00ff65ec  size=7664

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ff65ec(ulong *param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  void *pvVar13;
  ulong uVar14;
  ulong uVar15;
  void *pvVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  byte bVar42;
  char cVar43;
  bool bVar44;
  ulong uVar45;
  void *pvVar46;
  long lVar47;
  ulong uVar48;
  undefined8 uVar49;
  long lVar50;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong local_5f8;
  ulong uStack_5f0;
  ulong local_5e8;
  byte local_5e0 [8];
  long *local_5d8;
  void *local_5d0;
  char local_5c8;
  undefined1 local_5c0 [8];
  long *local_5b8;
  int *local_5b0;
  byte local_5a8 [8];
  long *local_5a0;
  int *local_598;
  char local_590;
  uint local_588;
  undefined4 uStack_584;
  ulong uStack_580;
  void *local_578;
  char local_570;
  byte local_568;
  undefined1 uStack_567;
  undefined6 uStack_566;
  ulong uStack_560;
  void *local_558;
  char local_550;
  byte local_548;
  undefined1 uStack_547;
  undefined6 uStack_546;
  ulong uStack_540;
  void *local_538;
  char local_530;
  uint local_528 [2];
  byte local_520;
  undefined1 uStack_51f;
  undefined6 uStack_51e;
  void *pvStack_518;
  void *local_510;
  char local_508;
  byte local_500;
  undefined1 uStack_4ff;
  undefined6 uStack_4fe;
  ulong uStack_4f8;
  void *local_4f0;
  char local_4e8;
  ulong local_4e0;
  ulong uStack_4d8;
  void *local_4d0;
  uint local_4c8;
  ulong local_4c0;
  void *pvStack_4b8;
  void *local_4b0;
  undefined4 local_4a8;
  ulong local_4a0;
  ulong uStack_498;
  ulong local_490;
  ulong local_488;
  ulong uStack_480;
  void *pvStack_478;
  ulong local_470;
  ulong uStack_468;
  void *local_460;
  ulong uStack_458;
  ulong uStack_450;
  void *local_448;
  ulong local_440;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  uint local_428;
  ulong local_420;
  ulong uStack_418;
  ulong local_410;
  ulong local_408;
  ulong local_400;
  ulong uStack_3f8;
  ulong local_3f0;
  ulong uStack_3e8;
  ulong local_3e0;
  ulong uStack_3d8;
  ulong local_3d0;
  ulong local_3c8;
  ulong local_3c0;
  ulong uStack_3b8;
  ulong local_3b0;
  ulong local_3a8;
  ulong local_3a0;
  ulong uStack_398;
  ulong local_390;
  ulong uStack_388;
  ulong local_380;
  ulong uStack_378;
  ulong local_370;
  ulong local_368;
  byte local_360;
  undefined1 uStack_35f;
  undefined2 uStack_35e;
  undefined4 uStack_35c;
  byte bStack_358;
  undefined7 uStack_357;
  void *local_350;
  byte local_348;
  undefined7 uStack_347;
  char local_340;
  undefined7 uStack_33f;
  void *pvStack_338;
  undefined8 local_330;
  char local_328;
  undefined7 uStack_327;
  undefined8 local_320;
  char cStack_318;
  undefined7 uStack_317;
  undefined8 local_310;
  uint local_300;
  undefined1 auStack_2f8 [120];
  char local_280;
  char local_220;
  char local_1c0;
  char local_190;
  char local_80;
  long local_68;
  
  lVar50 = tpidr_el0;
  local_68 = *(long *)(lVar50 + 0x28);
  local_4a8 = 3;
  local_4c0 = 0;
  pvStack_4b8 = (void *)0x0;
  local_4b0 = (void *)0x0;
  uStack_4d8 = 0;
  local_4d0 = (void *)0x0;
  local_4e0 = 0;
  local_4c8 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  local_488 = 0;
  local_490 = 0;
  pvStack_478 = (void *)0x0;
  uStack_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = (void *)0x0;
  local_448 = (void *)0x0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_42c = 0;
  local_428 = 0;
  uStack_434 = 0;
  local_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  local_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  local_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  local_3a0 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  local_380 = 0;
  local_368 = 0;
  local_370 = 0;
  FUN_01435e40(&local_500,param_2,"Serial","");
  if (local_4e8 == '\x02') {
                    /* try { // try from 00ff668c to 00ff6697 has its CatchHandler @ 00ff8724 */
    FUN_01911874(&local_360,&local_500);
    *(undefined1 *)(param_1 + 0x30) = 2;
    param_1[2] = (ulong)local_350;
    param_1[1] = CONCAT71(uStack_357,bStack_358);
    *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
  }
  else {
    if (local_4e8 != '\x01') {
                    /* try { // try from 00ff8220 to 00ff8223 has its CatchHandler @ 00ff86dc */
      FUN_00c5c824();
LAB_00ff8224:
                    /* try { // try from 00ff8224 to 00ff8227 has its CatchHandler @ 00ff8668 */
      FUN_00c5c824();
LAB_00ff8228:
                    /* try { // try from 00ff8228 to 00ff822b has its CatchHandler @ 00ff851c */
      FUN_00c5c824();
LAB_00ff822c:
                    /* try { // try from 00ff822c to 00ff822f has its CatchHandler @ 00ff866c */
      FUN_00c5c824();
LAB_00ff8230:
                    /* try { // try from 00ff8230 to 00ff8233 has its CatchHandler @ 00ff84c0 */
      FUN_00c5c824();
LAB_00ff8234:
                    /* try { // try from 00ff8234 to 00ff8237 has its CatchHandler @ 00ff8444 */
      FUN_00c5c824();
LAB_00ff8238:
                    /* try { // try from 00ff8238 to 00ff823b has its CatchHandler @ 00ff8400 */
      FUN_00c5c824();
LAB_00ff823c:
                    /* try { // try from 00ff823c to 00ff823f has its CatchHandler @ 00ff83d8 */
      FUN_00c5c824();
LAB_00ff8240:
                    /* try { // try from 00ff8240 to 00ff8243 has its CatchHandler @ 00ff83d4 */
      FUN_00c5c824();
LAB_00ff8244:
                    /* try { // try from 00ff8244 to 00ff8247 has its CatchHandler @ 00ff83c4 */
      FUN_00c5c824();
LAB_00ff8248:
                    /* try { // try from 00ff8248 to 00ff824b has its CatchHandler @ 00ff83c0 */
      FUN_00c5c824();
LAB_00ff824c:
                    /* try { // try from 00ff824c to 00ff824f has its CatchHandler @ 00ff8398 */
      FUN_00c5c824();
LAB_00ff8250:
                    /* try { // try from 00ff8250 to 00ff8253 has its CatchHandler @ 00ff8394 */
      FUN_00c5c824();
LAB_00ff8254:
                    /* try { // try from 00ff8254 to 00ff8257 has its CatchHandler @ 00ff8388 */
      FUN_00c5c824();
LAB_00ff8258:
                    /* try { // try from 00ff8258 to 00ff825b has its CatchHandler @ 00ff835c */
      FUN_00c5c824();
LAB_00ff825c:
                    /* try { // try from 00ff825c to 00ff825f has its CatchHandler @ 00ff8350 */
      FUN_00c5c824();
LAB_00ff8260:
                    /* try { // try from 00ff8260 to 00ff8263 has its CatchHandler @ 00ff8310 */
      FUN_00c5c824();
LAB_00ff8264:
                    /* try { // try from 00ff8264 to 00ff8267 has its CatchHandler @ 00ff8304 */
      FUN_00c5c824();
LAB_00ff8268:
                    /* try { // try from 00ff8268 to 00ff826b has its CatchHandler @ 00ff8300 */
      FUN_00c5c824();
LAB_00ff826c:
                    /* try { // try from 00ff826c to 00ff826f has its CatchHandler @ 00ff82d0 */
      FUN_00c5c824();
LAB_00ff8270:
                    /* try { // try from 00ff8270 to 00ff8273 has its CatchHandler @ 00ff82c4 */
      FUN_00c5c824();
LAB_00ff8274:
                    /* try { // try from 00ff8274 to 00ff8277 has its CatchHandler @ 00ff82c0 */
      FUN_00c5c824();
LAB_00ff8278:
                    /* try { // try from 00ff8278 to 00ff827b has its CatchHandler @ 00ff82bc */
      FUN_00c5c824();
      goto LAB_00ff827c;
    }
    if ((local_4e0 & 1) != 0) {
      free(local_4d0);
    }
    local_4e0 = CONCAT62(uStack_4fe,CONCAT11(uStack_4ff,local_500));
    local_500 = 0;
    uStack_4ff = 0;
    uStack_4d8 = uStack_4f8;
    local_4d0 = local_4f0;
                    /* try { // try from 00ff66e0 to 00ff66f7 has its CatchHandler @ 00ff8720 */
    FUN_0100c430(local_528,param_2,"DeviceClassInfo","");
    if (local_508 == '\x02') {
                    /* try { // try from 00ff6704 to 00ff670f has its CatchHandler @ 00ff86e0 */
      FUN_01911874(&local_360,local_528);
      *(undefined1 *)(param_1 + 0x30) = 2;
      param_1[2] = (ulong)local_350;
      param_1[1] = CONCAT71(uStack_357,bStack_358);
      *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
    }
    else {
      if (local_508 != '\x01') goto LAB_00ff8224;
      local_4c8 = local_528[0];
      if ((local_4c0 & 1) != 0) {
        free(local_4b0);
      }
      local_4c0 = CONCAT62(uStack_51e,CONCAT11(uStack_51f,local_520));
      local_4b0 = local_510;
      pvStack_4b8 = pvStack_518;
      local_520 = 0;
      uStack_51f = 0;
      uVar45 = FUN_014363fc(param_2,"OriginSpecification","");
      if ((uVar45 & 1) != 0) {
                    /* try { // try from 00ff67b4 to 00ff67c7 has its CatchHandler @ 00ff86d8 */
        FUN_0100bb04(&local_360,param_2,"OriginSpecification","");
        cVar43 = local_340;
        if (local_340 == '\x02') {
                    /* try { // try from 00ff67d4 to 00ff67df has its CatchHandler @ 00ff8664 */
          FUN_01911874(&local_548,&local_360);
          *(undefined1 *)(param_1 + 0x30) = 2;
          param_1[2] = (ulong)local_538;
          param_1[1] = uStack_540;
          *param_1 = CONCAT62(uStack_546,CONCAT11(uStack_547,local_548));
LAB_00ff6888:
          if (local_340 == '\x02') {
            pvVar46 = local_350;
            if ((local_360 & 1) != 0) goto LAB_00ff68b8;
          }
          else if ((local_340 == '\x01') && ((bStack_358 & 1) != 0)) {
            pvVar46 = (void *)CONCAT71(uStack_347,local_348);
LAB_00ff68b8:
            free(pvVar46);
          }
          if (cVar43 == '\x02') goto LAB_00ff6728;
          goto LAB_00ff68c4;
        }
        if (local_340 == '\x01') {
          local_4a8 = CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360));
                    /* try { // try from 00ff6880 to 00ff6887 has its CatchHandler @ 00ff866c */
          FUN_01912554(&local_4a0,&bStack_358);
          goto LAB_00ff6888;
        }
        goto LAB_00ff822c;
      }
LAB_00ff68c4:
      FUN_01435e40(&local_548,param_2,"AlgorithmName","");
      if (local_530 == '\x02') {
                    /* try { // try from 00ff68e8 to 00ff68f3 has its CatchHandler @ 00ff86ac */
        FUN_01911874(&local_360,&local_548);
        *(undefined1 *)(param_1 + 0x30) = 2;
        param_1[2] = (ulong)local_350;
        param_1[1] = CONCAT71(uStack_357,bStack_358);
        *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
      }
      else {
        if (local_530 != '\x01') goto LAB_00ff8228;
        if ((local_488 & 1) != 0) {
          free(pvStack_478);
        }
        local_488 = CONCAT62(uStack_546,CONCAT11(uStack_547,local_548));
        pvStack_478 = local_538;
        uStack_480 = uStack_540;
        local_548 = 0;
        uStack_547 = 0;
        FUN_01435e40(&local_568,param_2,"AlgorithmVersion","");
        if (local_550 == '\x02') {
                    /* try { // try from 00ff6968 to 00ff6973 has its CatchHandler @ 00ff8634 */
          FUN_01911874(&local_360,&local_568);
          *(undefined1 *)(param_1 + 0x30) = 2;
          param_1[2] = (ulong)local_350;
          param_1[1] = CONCAT71(uStack_357,bStack_358);
          *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
        }
        else {
          if (local_550 != '\x01') goto LAB_00ff8230;
          if ((local_470 & 1) != 0) {
            free(local_460);
          }
          local_470 = CONCAT62(uStack_566,CONCAT11(uStack_567,local_568));
          local_460 = local_558;
          uStack_468 = uStack_560;
          local_568 = 0;
          uStack_567 = 0;
          uVar45 = FUN_014363fc(param_2,"OsBuildVersion","");
          if ((uVar45 & 1) != 0) {
            FUN_01435e40(&local_360,param_2,"OsBuildVersion","");
            bVar42 = local_348;
            if (local_348 == 2) {
                    /* try { // try from 00ff6a0c to 00ff6a17 has its CatchHandler @ 00ff8488 */
              FUN_01911874(&local_588,&local_360);
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_578;
              param_1[1] = uStack_580;
              *param_1 = CONCAT44(uStack_584,local_588);
LAB_00ff6a68:
              if (((local_348 == 2) || (local_348 == 1)) && ((local_360 & 1) != 0)) {
                free(local_350);
              }
              if (bVar42 == 2) goto LAB_00ff81d4;
              goto LAB_00ff6a94;
            }
            if (local_348 == 1) {
              if ((uStack_458 & 1) != 0) {
                free(local_448);
              }
              uStack_450 = CONCAT71(uStack_357,bStack_358);
              uStack_458 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
              local_360 = 0;
              uStack_35f = 0;
              local_448 = local_350;
              goto LAB_00ff6a68;
            }
            goto LAB_00ff8248;
          }
LAB_00ff6a94:
          uVar45 = FUN_014363fc(param_2,"FirmwareVersion","");
          if ((uVar45 & 1) != 0) {
            FUN_01435e40(&local_360,param_2,"FirmwareVersion","");
            bVar42 = local_348;
            if (local_348 == 2) {
                    /* try { // try from 00ff6ad4 to 00ff6adf has its CatchHandler @ 00ff8460 */
              FUN_01911874(&local_588,&local_360);
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_578;
              param_1[1] = uStack_580;
              *param_1 = CONCAT44(uStack_584,local_588);
LAB_00ff6b30:
              if (((local_348 == 2) || (local_348 == 1)) && ((local_360 & 1) != 0)) {
                free(local_350);
              }
              if (bVar42 == 2) goto LAB_00ff81d4;
              goto LAB_00ff6b5c;
            }
            if (local_348 == 1) {
              if ((local_440 & 1) != 0) {
                free((void *)CONCAT44(uStack_42c,local_430));
              }
              local_440 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
              local_360 = 0;
              uStack_35f = 0;
              local_430 = SUB84(local_350,0);
              uStack_42c = (undefined4)((ulong)local_350 >> 0x20);
              uStack_438 = (undefined4)CONCAT71(uStack_357,bStack_358);
              uStack_434 = (undefined4)((uint7)uStack_357 >> 0x18);
              goto LAB_00ff6b30;
            }
            goto LAB_00ff8250;
          }
LAB_00ff6b5c:
                    /* try { // try from 00ff6b5c to 00ff6b73 has its CatchHandler @ 00ff862c */
          FUN_00ff8778(&local_588,param_2,"CalibrationSource","");
          if (local_570 == '\x02') {
                    /* try { // try from 00ff6b80 to 00ff6b8b has its CatchHandler @ 00ff8508 */
            FUN_01911874(&local_360,&local_588);
            *(undefined1 *)(param_1 + 0x30) = 2;
            param_1[2] = (ulong)local_350;
            param_1[1] = CONCAT71(uStack_357,bStack_358);
            *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
          }
          else {
            if (local_570 != '\x01') goto LAB_00ff823c;
            local_428 = local_588;
            uVar45 = FUN_014363fc(param_2,"CameraCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"CameraCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff6c7c to 00ff6c7f has its CatchHandler @ 00ff8660 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
LAB_00ff6e28:
                        plVar1 = local_5b8;
                        bVar44 = uVar45 < uVar48;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff6e60;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff6ca8 to 00ff6cb3 has its CatchHandler @ 00ff8524 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff8234;
                    /* try { // try from 00ff6cd8 to 00ff6ce3 has its CatchHandler @ 00ff8528 */
                        FUN_0105d878(&local_360,local_5e0);
                        uVar2 = local_400;
                        if (local_1c0 == '\x02') {
                    /* try { // try from 00ff6cf0 to 00ff6cfb has its CatchHandler @ 00ff84c4 */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (local_1c0 != '\x01') goto LAB_00ff8240;
                          if (local_400 == uStack_3f8) {
                    /* try { // try from 00ff6d50 to 00ff6d5b has its CatchHandler @ 00ff8404 */
                            FUN_00fcc54c(&local_408,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff6d30 to 00ff6d3f has its CatchHandler @ 00ff8448 */
                            FUN_00fcc7a8(&uStack_3f8,local_400,&local_360);
                            local_400 = uVar2 + 0x1a0;
                            bVar44 = false;
                          }
                        }
                        if (local_1c0 != '\x02') {
                          if (local_1c0 != '\x01') goto LAB_00ff6d9c;
                          FUN_00f50a84(&local_330);
                          if ((local_348 & 1) != 0) {
                            free(pvStack_338);
                          }
                        }
                        if ((local_360 & 1) != 0) {
                          free(local_350);
                        }
                      }
LAB_00ff6d9c:
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) goto LAB_00ff6e28;
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff6e0c to 00ff6e27 has its CatchHandler @ 00ff8774 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff8268;
              }
                    /* try { // try from 00ff6bfc to 00ff6c07 has its CatchHandler @ 00ff83c8 */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff6e60:
              plVar1 = local_5a0;
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*plVar1 + 0x10))(plVar1);
                FUN_01910a4c(plVar1);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar45 = FUN_014363fc(param_2,"ImuCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"ImuCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff6f70 to 00ff6f73 has its CatchHandler @ 00ff8630 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
                        bVar44 = false;
LAB_00ff7114:
                        plVar1 = local_5b8;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff7144;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff6f98 to 00ff6fa3 has its CatchHandler @ 00ff8514 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff8238;
                    /* try { // try from 00ff6fc8 to 00ff6fd3 has its CatchHandler @ 00ff8518 */
                        FUN_010304e8(&local_360,local_5e0);
                        uVar48 = uStack_418;
                        if (local_190 == '\x02') {
                    /* try { // try from 00ff6fe0 to 00ff6feb has its CatchHandler @ 00ff8464 */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (local_190 != '\x01') goto LAB_00ff824c;
                          if (uStack_418 == local_410) {
                    /* try { // try from 00ff703c to 00ff7047 has its CatchHandler @ 00ff83d0 */
                            FUN_00fcc880(&local_420,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff7020 to 00ff702b has its CatchHandler @ 00ff8408 */
                            FUN_00f9a4b0(uStack_418,&local_360);
                            uStack_418 = uVar48 + 0x1d0;
                            bVar44 = false;
                          }
                        }
                        if (local_190 == '\x02') {
                          if ((local_360 & 1) != 0) {
                            free(local_350);
                          }
                        }
                        else if (local_190 == '\x01') {
                          FUN_00f9a9e8(&local_360);
                        }
                      }
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) {
                        bVar44 = true;
                        goto LAB_00ff7114;
                      }
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff70ec to 00ff7107 has its CatchHandler @ 00ff8770 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff8274;
              }
                    /* try { // try from 00ff6f08 to 00ff6f13 has its CatchHandler @ 00ff838c */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff7144:
              plVar1 = local_5a0;
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*plVar1 + 0x10))(plVar1);
                FUN_01910a4c(plVar1);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar45 = FUN_014363fc(param_2,"MagCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"MagCalibrations","");
              if (local_590 == '\x02') {
                    /* try { // try from 00ff71e0 to 00ff71eb has its CatchHandler @ 00ff8354 */
                FUN_01911874(&local_360,local_5a8);
                bVar44 = true;
                *(undefined1 *)(param_1 + 0x30) = 2;
                param_1[2] = (ulong)local_350;
                param_1[1] = CONCAT71(uStack_357,bStack_358);
                *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff7424:
                plVar1 = local_5a0;
                if (local_590 == '\x02') {
                  if ((local_5a8[0] & 1) != 0) {
                    free(local_598);
                  }
                }
                else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                        (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                  (**(code **)(*plVar1 + 0x10))(plVar1);
                  FUN_01910a4c(plVar1);
                }
                if (bVar44) goto LAB_00ff81b8;
                goto LAB_00ff7480;
              }
              if (local_590 == '\x01') {
                local_5b8 = local_5a0;
                if (local_5a0 != (long *)0x0) {
                  FUN_0192a820(1,local_5a0 + 1);
                }
                local_5b0 = local_598;
                if (*local_598 == 1) {
                  uVar45 = 0;
                  do {
                    /* try { // try from 00ff7250 to 00ff7253 has its CatchHandler @ 00ff8520 */
                    uVar48 = FUN_0147e1a0();
                    if (uVar48 <= uVar45) {
                      bVar44 = false;
LAB_00ff73f4:
                      plVar1 = local_5b8;
                      if ((local_5b8 != (long *)0x0) &&
                         (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      goto LAB_00ff7424;
                    }
                    FUN_01434764(local_5e0,local_5c0,uVar45);
                    if (local_5c8 == '\x02') {
                    /* try { // try from 00ff7278 to 00ff7283 has its CatchHandler @ 00ff84b8 */
                      FUN_01911874(&local_360,local_5e0);
                      *(undefined1 *)(param_1 + 0x30) = 2;
                      bVar44 = true;
                      param_1[2] = (ulong)local_350;
                      param_1[1] = CONCAT71(uStack_357,bStack_358);
                      *param_1 = CONCAT44(uStack_35c,
                                          CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                    }
                    else {
                      if (local_5c8 != '\x01') goto LAB_00ff8244;
                    /* try { // try from 00ff72a8 to 00ff72b3 has its CatchHandler @ 00ff84bc */
                      FUN_0102c05c(&local_360,local_5e0);
                      uVar48 = uStack_3e8;
                      if (local_280 == '\x02') {
                    /* try { // try from 00ff72c0 to 00ff72cb has its CatchHandler @ 00ff8420 */
                        FUN_01911874(&local_5f8,&local_360);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = local_5e8;
                        param_1[1] = uStack_5f0;
                        *param_1 = local_5f8;
                      }
                      else {
                        if (local_280 != '\x01') goto LAB_00ff8258;
                        if (uStack_3e8 == local_3e0) {
                    /* try { // try from 00ff731c to 00ff7327 has its CatchHandler @ 00ff8390 */
                          FUN_00fcca44(&local_3f0,&local_360);
                          bVar44 = false;
                        }
                        else {
                    /* try { // try from 00ff7300 to 00ff730b has its CatchHandler @ 00ff83dc */
                          FUN_00f9ac0c(uStack_3e8,&local_360);
                          uStack_3e8 = uVar48 + 0xe0;
                          bVar44 = false;
                        }
                      }
                      if (local_280 == '\x02') {
                        if ((local_360 & 1) != 0) {
                          free(local_350);
                        }
                      }
                      else if (local_280 == '\x01') {
                        FUN_00f9ad94(&local_360);
                      }
                    }
                    plVar1 = local_5d8;
                    if (local_5c8 == '\x02') {
                      if ((local_5e0[0] & 1) != 0) {
                        free(local_5d0);
                      }
                    }
                    else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                            (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0))
                    {
                      (**(code **)(*plVar1 + 0x10))(plVar1);
                      FUN_01910a4c(plVar1);
                    }
                    if (bVar44) {
                      bVar44 = true;
                      goto LAB_00ff73f4;
                    }
                    uVar45 = uVar45 + 1;
                  } while (*local_5b0 == 1);
                }
                    /* try { // try from 00ff73cc to 00ff73e7 has its CatchHandler @ 00ff876c */
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
              }
                    /* try { // try from 00ff8280 to 00ff8283 has its CatchHandler @ 00ff82b0 */
              FUN_00c5c824();
LAB_00ff8284:
                    /* try { // try from 00ff8284 to 00ff8287 has its CatchHandler @ 00ff82ac */
              FUN_00c5c824();
LAB_00ff8288:
                    /* try { // try from 00ff8288 to 00ff828b has its CatchHandler @ 00ff82a4 */
              FUN_00c5c824();
LAB_00ff828c:
                    /* try { // try from 00ff828c to 00ff828f has its CatchHandler @ 00ff82a0 */
              FUN_00c5c824();
LAB_00ff8290:
                    /* try { // try from 00ff8290 to 00ff8293 has its CatchHandler @ 00ff829c */
              FUN_00c5c824();
LAB_00ff8294:
                    /* try { // try from 00ff8294 to 00ff8297 has its CatchHandler @ 00ff8298 */
              uVar49 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 00ff8294 with catch @ 00ff8298 */
                    /* catch() { ... } // from try @ 00ff6bfc with catch @ 00ff83c8 */
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar50 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar50 == 0)) {
                (**(code **)(*local_5a0 + 0x10))(local_5a0);
                FUN_01910a4c(local_5a0);
              }
              if ((local_570 == '\x02') && ((local_588 & 1) != 0)) {
                free(local_578);
              }
              if (((local_550 == '\x02') || (local_550 == '\x01')) && ((local_568 & 1) != 0)) {
                free(local_558);
              }
              if (((local_530 == '\x02') || (local_530 == '\x01')) && ((local_548 & 1) != 0)) {
                free(local_538);
              }
              if (local_508 == '\x02') {
                if ((local_528[0] & 1) != 0) {
                  free(pvStack_518);
                }
              }
              else if ((local_508 == '\x01') && ((local_520 & 1) != 0)) {
                free(local_510);
              }
              if (((local_4e8 == '\x02') || (local_4e8 == '\x01')) && ((local_500 & 1) != 0)) {
                free(local_4f0);
              }
              FUN_00f99768(&local_4e0);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar49);
            }
LAB_00ff7480:
            uVar45 = FUN_014363fc(param_2,"BaroCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"BaroCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff7534 to 00ff7537 has its CatchHandler @ 00ff8510 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
                        bVar44 = false;
LAB_00ff76b4:
                        plVar1 = local_5b8;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff76e4;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff755c to 00ff7567 has its CatchHandler @ 00ff8458 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff8254;
                    /* try { // try from 00ff758c to 00ff7597 has its CatchHandler @ 00ff845c */
                        FUN_013f3868(&local_360,local_5e0);
                        uVar48 = local_3d0;
                        if (cStack_318 == '\x02') {
                    /* try { // try from 00ff75a4 to 00ff75af has its CatchHandler @ 00ff83f0 */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (cStack_318 != '\x01') goto LAB_00ff8260;
                          if (local_3d0 == local_3c8) {
                    /* try { // try from 00ff7604 to 00ff760f has its CatchHandler @ 00ff8358 */
                            FUN_01000294(&uStack_3d8,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff75e4 to 00ff75f3 has its CatchHandler @ 00ff839c */
                            FUN_010004d4(&local_3c8,local_3d0,&local_360);
                            local_3d0 = uVar48 + 0x48;
                            bVar44 = false;
                          }
                        }
                        FUN_00ff888c(&local_360);
                      }
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) {
                        bVar44 = true;
                        goto LAB_00ff76b4;
                      }
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff768c to 00ff76a7 has its CatchHandler @ 00ff8768 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff8288;
              }
                    /* try { // try from 00ff74c0 to 00ff74cb has its CatchHandler @ 00ff8308 */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff76e4:
              plVar1 = local_5a0;
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*plVar1 + 0x10))(plVar1);
                FUN_01910a4c(plVar1);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar45 = FUN_014363fc(param_2,"LidarCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"LidarCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff77f0 to 00ff77f3 has its CatchHandler @ 00ff84b4 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
                        bVar44 = false;
LAB_00ff796c:
                        plVar1 = local_5b8;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff799c;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff7818 to 00ff7823 has its CatchHandler @ 00ff8418 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff825c;
                    /* try { // try from 00ff7848 to 00ff7853 has its CatchHandler @ 00ff841c */
                        FUN_01057038(&local_360,local_5e0);
                        uVar48 = local_3a0;
                        if (local_80 == '\x02') {
                    /* try { // try from 00ff7860 to 00ff786b has its CatchHandler @ 00ff83b0 */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (local_80 != '\x01') goto LAB_00ff826c;
                          if (local_3a0 == uStack_398) {
                    /* try { // try from 00ff78bc to 00ff78c7 has its CatchHandler @ 00ff830c */
                            FUN_01000590(&local_3a8,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff78a0 to 00ff78ab has its CatchHandler @ 00ff8360 */
                            FUN_00f9afb4(local_3a0,&local_360);
                            local_3a0 = uVar48 + 0x2e0;
                            bVar44 = false;
                          }
                        }
                        FUN_00ff88fc(&local_360);
                      }
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) {
                        bVar44 = true;
                        goto LAB_00ff796c;
                      }
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff7944 to 00ff795f has its CatchHandler @ 00ff8764 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff828c;
              }
                    /* try { // try from 00ff7780 to 00ff778b has its CatchHandler @ 00ff82c8 */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff799c:
              plVar1 = local_5a0;
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*plVar1 + 0x10))(plVar1);
                FUN_01910a4c(plVar1);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar45 = FUN_014363fc(param_2,"MicCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"MicCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff7ab0 to 00ff7ab3 has its CatchHandler @ 00ff8454 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
                        bVar44 = false;
LAB_00ff7c6c:
                        plVar1 = local_5b8;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff7c9c;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff7ad8 to 00ff7ae3 has its CatchHandler @ 00ff83e8 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff8264;
                    /* try { // try from 00ff7b08 to 00ff7b13 has its CatchHandler @ 00ff83ec */
                        FUN_0140de38(&local_360,local_5e0);
                        uVar48 = uStack_3b8;
                        if (local_328 == '\x02') {
                    /* try { // try from 00ff7b20 to 00ff7b2b has its CatchHandler @ 00ff836c */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (local_328 != '\x01') goto LAB_00ff8278;
                          if (uStack_3b8 == local_3b0) {
                    /* try { // try from 00ff7b90 to 00ff7b9b has its CatchHandler @ 00ff82cc */
                            FUN_01000760(&local_3c0,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff7b60 to 00ff7b6b has its CatchHandler @ 00ff8314 */
                            FUN_01911874(uStack_3b8,&local_360);
                    /* try { // try from 00ff7b70 to 00ff7b77 has its CatchHandler @ 00ff831c */
                            FUN_01911874(uVar48 + 0x18,&local_348);
                            uStack_3b8 = uVar48 + 0x38;
                            bVar44 = false;
                            *(undefined8 *)(uVar48 + 0x30) = local_330;
                          }
                        }
                        if (local_328 != '\x02') {
                          if (local_328 != '\x01') goto LAB_00ff7bd4;
                          if ((local_348 & 1) != 0) {
                            free(pvStack_338);
                          }
                        }
                        if ((local_360 & 1) != 0) {
                          free(local_350);
                        }
                      }
LAB_00ff7bd4:
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) {
                        bVar44 = true;
                        goto LAB_00ff7c6c;
                      }
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff7c44 to 00ff7c5f has its CatchHandler @ 00ff8760 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff8290;
              }
                    /* try { // try from 00ff7a38 to 00ff7a43 has its CatchHandler @ 00ff82b4 */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff7c9c:
              plVar1 = local_5a0;
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*plVar1 + 0x10))(plVar1);
                FUN_01910a4c(plVar1);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar45 = FUN_014363fc(param_2,"EtLedRingCalibrations","");
            if ((uVar45 & 1) != 0) {
              FUN_01435c10(local_5a8,param_2,"EtLedRingCalibrations","");
              if (local_590 != '\x02') {
                if (local_590 == '\x01') {
                  local_5b8 = local_5a0;
                  if (local_5a0 != (long *)0x0) {
                    FUN_0192a820(1,local_5a0 + 1);
                  }
                  local_5b0 = local_598;
                  if (*local_598 == 1) {
                    uVar45 = 0;
                    do {
                    /* try { // try from 00ff7dbc to 00ff7dbf has its CatchHandler @ 00ff8414 */
                      uVar48 = FUN_0147e1a0();
                      if (uVar48 <= uVar45) {
                        bVar44 = false;
LAB_00ff7f80:
                        plVar1 = local_5b8;
                        if ((local_5b8 != (long *)0x0) &&
                           (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5b8 + 1), lVar47 == 0)) {
                          (**(code **)(*plVar1 + 0x10))(plVar1);
                          FUN_01910a4c(plVar1);
                        }
                        goto LAB_00ff7fb0;
                      }
                      FUN_01434764(local_5e0,local_5c0,uVar45);
                      if (local_5c8 == '\x02') {
                    /* try { // try from 00ff7de4 to 00ff7def has its CatchHandler @ 00ff83a8 */
                        FUN_01911874(&local_360,local_5e0);
                        *(undefined1 *)(param_1 + 0x30) = 2;
                        bVar44 = true;
                        param_1[2] = (ulong)local_350;
                        param_1[1] = CONCAT71(uStack_357,bStack_358);
                        *param_1 = CONCAT44(uStack_35c,
                                            CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
                      }
                      else {
                        if (local_5c8 != '\x01') goto LAB_00ff8270;
                    /* try { // try from 00ff7e14 to 00ff7e1f has its CatchHandler @ 00ff83ac */
                        FUN_010597cc(&local_360,local_5e0);
                        uVar48 = local_370;
                        if (local_220 == '\x02') {
                    /* try { // try from 00ff7e2c to 00ff7e37 has its CatchHandler @ 00ff8340 */
                          FUN_01911874(&local_5f8,&local_360);
                          *(undefined1 *)(param_1 + 0x30) = 2;
                          bVar44 = true;
                          param_1[2] = local_5e8;
                          param_1[1] = uStack_5f0;
                          *param_1 = local_5f8;
                        }
                        else {
                          if (local_220 != '\x01') goto LAB_00ff8284;
                          if (local_370 == local_368) {
                    /* try { // try from 00ff7ed0 to 00ff7edb has its CatchHandler @ 00ff82b8 */
                            FUN_01000994(&uStack_378,&local_360);
                            bVar44 = false;
                          }
                          else {
                    /* try { // try from 00ff7e6c to 00ff7e77 has its CatchHandler @ 00ff82d4 */
                            FUN_01911874(local_370,&local_360);
                            *(void **)(uVar48 + 0x28) = pvStack_338;
                            *(ulong *)(uVar48 + 0x20) = CONCAT71(uStack_33f,local_340);
                            *(ulong *)(uVar48 + 0x38) = CONCAT71(uStack_327,local_328);
                            *(undefined8 *)(uVar48 + 0x30) = local_330;
                            *(undefined8 *)(uVar48 + 0x50) = local_310;
                            *(ulong *)(uVar48 + 0x48) = CONCAT71(uStack_317,cStack_318);
                            *(undefined8 *)(uVar48 + 0x40) = local_320;
                            local_5f8 = uVar48 + 0x68;
                    /* try { // try from 00ff7ea0 to 00ff7eb3 has its CatchHandler @ 00ff82dc */
                            FUN_00f9b3f8(local_300,local_300 ^ (int)local_300 >> 0x1f,&local_5f8,
                                         auStack_2f8,in_x4,in_x5,0,0);
                            local_370 = uVar48 + 0x140;
                            bVar44 = false;
                            *(uint *)(uVar48 + 0x60) = local_300 ^ (int)local_300 >> 0x1f;
                          }
                        }
                        FUN_00ff897c(&local_360);
                      }
                      plVar1 = local_5d8;
                      if (local_5c8 == '\x02') {
                        if ((local_5e0[0] & 1) != 0) {
                          free(local_5d0);
                        }
                      }
                      else if (((local_5c8 == '\x01') && (local_5d8 != (long *)0x0)) &&
                              (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5d8 + 1), lVar47 == 0)
                              ) {
                        (**(code **)(*plVar1 + 0x10))(plVar1);
                        FUN_01910a4c(plVar1);
                      }
                      if (bVar44) {
                        bVar44 = true;
                        goto LAB_00ff7f80;
                      }
                      uVar45 = uVar45 + 1;
                    } while (*local_5b0 == 1);
                  }
                    /* try { // try from 00ff7f58 to 00ff7f73 has its CatchHandler @ 00ff875c */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
                }
                goto LAB_00ff8294;
              }
                    /* try { // try from 00ff7d38 to 00ff7d43 has its CatchHandler @ 00ff82a8 */
              FUN_01911874(&local_360,local_5a8);
              bVar44 = true;
              *(undefined1 *)(param_1 + 0x30) = 2;
              param_1[2] = (ulong)local_350;
              param_1[1] = CONCAT71(uStack_357,bStack_358);
              *param_1 = CONCAT44(uStack_35c,CONCAT22(uStack_35e,CONCAT11(uStack_35f,local_360)));
LAB_00ff7fb0:
              if (local_590 == '\x02') {
                if ((local_5a8[0] & 1) != 0) {
                  free(local_598);
                }
              }
              else if (((local_590 == '\x01') && (local_5a0 != (long *)0x0)) &&
                      (lVar47 = FUN_0192a880(0xffffffffffffffff,local_5a0 + 1), lVar47 == 0)) {
                (**(code **)(*local_5a0 + 0x10))(local_5a0);
                FUN_01910a4c(local_5a0);
              }
              if (bVar44) goto LAB_00ff81b8;
            }
            uVar41 = local_368;
            uVar40 = local_370;
            uVar39 = uStack_378;
            uVar38 = local_380;
            uVar37 = uStack_388;
            uVar36 = local_390;
            uVar35 = uStack_398;
            uVar34 = local_3a0;
            uVar33 = local_3a8;
            uVar32 = local_3b0;
            uVar31 = uStack_3b8;
            uVar30 = local_3c0;
            uVar29 = local_3c8;
            uVar28 = local_3d0;
            uVar27 = uStack_3d8;
            uVar26 = local_3e0;
            uVar25 = uStack_3e8;
            uVar24 = local_3f0;
            uVar23 = uStack_3f8;
            uVar22 = local_400;
            uVar21 = local_408;
            uVar20 = local_410;
            uVar19 = uStack_418;
            uVar18 = local_420;
            uVar17 = local_440;
            pvVar16 = local_448;
            uVar15 = uStack_450;
            uVar14 = uStack_458;
            pvVar13 = local_460;
            uVar12 = uStack_468;
            uVar11 = local_470;
            pvVar10 = pvStack_478;
            uVar9 = uStack_480;
            uVar8 = local_488;
            uVar7 = local_490;
            uVar6 = uStack_498;
            uVar5 = local_4a0;
            pvVar4 = local_4b0;
            pvVar3 = pvStack_4b8;
            uVar2 = local_4c0;
            pvVar46 = local_4d0;
            uVar48 = uStack_4d8;
            uVar45 = local_4e0;
            uStack_4d8 = 0;
            local_4d0 = (void *)0x0;
            local_4e0 = 0;
            param_1[1] = uVar48;
            *param_1 = uVar45;
            pvStack_4b8 = (void *)0x0;
            local_4b0 = (void *)0x0;
            local_4c0 = 0;
            param_1[5] = (ulong)pvVar3;
            param_1[4] = uVar2;
            uStack_498 = 0;
            local_490 = 0;
            local_4a0 = 0;
            param_1[9] = uVar6;
            param_1[8] = uVar5;
            param_1[2] = (ulong)pvVar46;
            uStack_480 = 0;
            pvStack_478 = (void *)0x0;
            local_488 = 0;
            param_1[0xc] = uVar9;
            param_1[0xb] = uVar8;
            uStack_468 = 0;
            local_460 = (void *)0x0;
            local_470 = 0;
            param_1[0xf] = uVar12;
            param_1[0xe] = uVar11;
            uStack_458 = 0;
            uStack_450 = 0;
            param_1[6] = (ulong)pvVar4;
            *(undefined4 *)(param_1 + 7) = local_4a8;
            param_1[0x12] = uVar15;
            param_1[0x11] = uVar14;
            uVar45 = CONCAT44(uStack_434,uStack_438);
            uVar48 = CONCAT44(uStack_42c,local_430);
            uStack_438 = 0;
            uStack_434 = 0;
            local_430 = 0;
            uStack_42c = 0;
            local_448 = (void *)0x0;
            local_440 = 0;
            param_1[0x15] = uVar45;
            param_1[0x14] = uVar17;
            param_1[10] = uVar7;
            param_1[0xd] = (ulong)pvVar10;
            local_420 = 0;
            uStack_418 = 0;
            local_410 = 0;
            param_1[0x19] = uVar19;
            param_1[0x18] = uVar18;
            param_1[0x10] = (ulong)pvVar13;
            local_400 = 0;
            local_408 = 0;
            uStack_3f8 = 0;
            param_1[0x1c] = uVar22;
            param_1[0x1b] = uVar21;
            *(uint *)(param_1 + 3) = local_4c8;
            param_1[0x13] = (ulong)pvVar16;
            uStack_3e8 = 0;
            local_3f0 = 0;
            local_3e0 = 0;
            param_1[0x1f] = uVar25;
            param_1[0x1e] = uVar24;
            param_1[0x16] = uVar48;
            local_3d0 = 0;
            local_3c8 = 0;
            uStack_3d8 = 0;
            *(uint *)(param_1 + 0x17) = local_428;
            param_1[0x1a] = uVar20;
            param_1[0x1d] = uVar23;
            param_1[0x20] = uVar26;
            param_1[0x22] = uVar28;
            param_1[0x21] = uVar27;
            uStack_3b8 = 0;
            local_3c0 = 0;
            local_3b0 = 0;
            param_1[0x25] = uVar31;
            param_1[0x24] = uVar30;
            local_3a0 = 0;
            uStack_398 = 0;
            local_3a8 = 0;
            param_1[0x23] = uVar29;
            param_1[0x26] = uVar32;
            param_1[0x28] = uVar34;
            param_1[0x27] = uVar33;
            uStack_388 = 0;
            local_390 = 0;
            local_380 = 0;
            param_1[0x2b] = uVar37;
            param_1[0x2a] = uVar36;
            local_370 = 0;
            local_368 = 0;
            uStack_378 = 0;
            param_1[0x29] = uVar35;
            param_1[0x2c] = uVar38;
            param_1[0x2e] = uVar40;
            param_1[0x2d] = uVar39;
            param_1[0x2f] = uVar41;
            *(undefined1 *)(param_1 + 0x30) = 1;
          }
LAB_00ff81b8:
          if ((local_570 == '\x02') && ((local_588 & 1) != 0)) {
            free(local_578);
          }
        }
LAB_00ff81d4:
        if (((local_550 == '\x02') || (local_550 == '\x01')) && ((local_568 & 1) != 0)) {
          free(local_558);
        }
      }
      if (((local_530 == '\x02') || (local_530 == '\x01')) && ((local_548 & 1) != 0)) {
        free(local_538);
      }
    }
LAB_00ff6728:
    if (local_508 == '\x02') {
      if ((local_528[0] & 1) != 0) goto LAB_00ff6808;
    }
    else if ((local_508 == '\x01') && (pvStack_518 = local_510, (local_520 & 1) != 0)) {
LAB_00ff6808:
      free(pvStack_518);
    }
  }
  if (((local_4e8 == '\x02') || (local_4e8 == '\x01')) && ((local_500 & 1) != 0)) {
    free(local_4f0);
  }
  FUN_00f99768(&local_4e0);
  if (*(long *)(lVar50 + 0x28) == local_68) {
    return;
  }
LAB_00ff827c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff8778  FUN_00ff8778  size=276

void FUN_00ff8778(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 00ff87b0 to 00ff87bb has its CatchHandler @ 00ff883c */
    FUN_01000028(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 00ff87b0 with catch @ 00ff883c */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 00ff87e4 with catch @ 00ff8858 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 00ff87e4 to 00ff883b has its CatchHandler @ 00ff8858 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 00ff888c  FUN_00ff888c  size=108

void FUN_00ff888c(byte *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_18 [8];
  
  if (param_1[0x48] != 2) {
    if (param_1[0x48] != 1) goto LAB_00ff88e8;
    uVar1 = *(uint *)(param_1 + 0x30);
                    /* try { // try from 00ff88b8 to 00ff88c7 has its CatchHandler @ 00ff88f8 */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x38,in_x4,in_x5,0,0);
    if ((param_1[0x18] & 1) != 0) {
      free(*(void **)(param_1 + 0x28));
    }
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
LAB_00ff88e8:
  param_1[0x48] = 0;
  return;
}


// ==== 00ff88fc  FUN_00ff88fc  size=124

void FUN_00ff88fc(byte *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_18 [8];
  
  if (param_1[0x2e0] != 2) {
    if (param_1[0x2e0] != 1) goto LAB_00ff8968;
    uVar1 = *(uint *)(param_1 + 0x50);
                    /* try { // try from 00ff8928 to 00ff8937 has its CatchHandler @ 00ff8978 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x60,in_x4,in_x5,0,0);
    if ((param_1[0x30] & 1) != 0) {
      free(*(void **)(param_1 + 0x40));
    }
    if ((param_1[0x18] & 1) != 0) {
      free(*(void **)(param_1 + 0x28));
    }
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
LAB_00ff8968:
  param_1[0x2e0] = 0;
  return;
}


// ==== 00ff897c  FUN_00ff897c  size=92

void FUN_00ff897c(byte *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_18 [8];
  
  if (param_1[0x140] != 2) {
    if (param_1[0x140] != 1) goto LAB_00ff89c8;
    uVar1 = *(uint *)(param_1 + 0x60);
                    /* try { // try from 00ff89a8 to 00ff89b7 has its CatchHandler @ 00ff89d8 */
    FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x68,in_x4,in_x5,0,0);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
LAB_00ff89c8:
  param_1[0x140] = 0;
  return;
}


