// module-slam part 47 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00972110  FUN_00972110  [none]
//   00972bd0  FUN_00972bd0  [none]
//   00972d68  FUN_00972d68  [none]
//   00972f78  FUN_00972f78  [none]
//   00973094  FUN_00973094  [none]
//   00973a60  FUN_00973a60  [none]
//   00973bac  FUN_00973bac  [none]
//   00973cc0  FUN_00973cc0  [none]
//   00973f40  FUN_00973f40  [none]
//   00974550  FUN_00974550  [none]
//   00975074  FUN_00975074  [none]
//   0097554c  FUN_0097554c  [none]
//   00975654  FUN_00975654  [none]
//   00975abc  FUN_00975abc  [none]
//   00975cb0  FUN_00975cb0  [none]
//   00975e00  FUN_00975e00  [none]
//   00975ecc  FUN_00975ecc  [none]
//   00976144  FUN_00976144  [none]
//   00976270  FUN_00976270  [none]
//   00977104  FUN_00977104  [none]
//   009773e8  FUN_009773e8  [none]
//   009784e8  FUN_009784e8  [none]
//   009785b8  FUN_009785b8  [none]
//   00978688  FUN_00978688  [none]
//   00978758  FUN_00978758  [none]
//   009788f0  FUN_009788f0  [none]
//   00978da8  FUN_00978da8  [none]
//   00978ef4  FUN_00978ef4  [none]
//   0097a058  FUN_0097a058  [none]
//   0097a1e4  FUN_0097a1e4  [none]
//   0097a268  FUN_0097a268  [none]
//   0097a2c8  FUN_0097a2c8  [none]

// ==== 00972110  FUN_00972110  size=2752

uint * FUN_00972110(ulong *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint *puVar5;
  void *__ptr;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  
  uVar24 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar24) {
    puVar8 = (uint *)param_1[1];
    uVar22 = *param_1;
    lVar25 = (long)uVar24 >> 4;
    uVar23 = (long)param_2 - uVar22;
    if ((long)(param_1[2] - (long)puVar8) >> 4 < lVar25) {
      uVar12 = lVar25 + ((long)((long)puVar8 - uVar22) >> 4);
      if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = param_1[2] - uVar22;
      uVar11 = lVar6 >> 3;
      if (uVar12 <= uVar11) {
        uVar12 = uVar11;
      }
      if (0x7fffffffffffffe < (ulong)(lVar6 >> 4)) {
        uVar12 = 0xfffffffffffffff;
      }
      if (uVar12 == 0) {
        lVar6 = 0;
      }
      else {
        if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar6 = FUN_0068b3fc(uVar12 << 4);
      }
      uVar11 = (long)param_3 - (long)param_4;
      puVar8 = (uint *)(lVar6 + ((long)uVar23 >> 4) * 0x10);
      uVar13 = uVar24;
      if ((long)uVar24 < 0) {
        uVar13 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar13) {
        uVar13 = 1;
      }
      uVar19 = uVar11;
      if ((long)uVar11 <= (long)uVar24) {
        uVar19 = uVar24;
      }
      uVar13 = uVar13 * (uVar19 >> 4) * 0x10 - 0x10;
      puVar7 = puVar8 + lVar25 * 4;
      puVar14 = puVar8;
      puVar10 = param_3;
      if (0x3f < uVar13) {
        uVar19 = uVar24;
        if ((long)uVar24 < 0) {
          uVar19 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar19) {
          uVar19 = 1;
        }
        uVar15 = uVar11;
        if ((long)uVar11 <= (long)uVar24) {
          uVar15 = uVar24;
        }
        lVar25 = uVar19 * (uVar15 >> 4);
        uVar19 = uVar23;
        if ((long)uVar23 < 0) {
          uVar19 = 0xffffffffffffffff;
        }
        uVar15 = uVar22 - (long)param_2;
        if (0 < (long)uVar19) {
          uVar19 = 1;
        }
        uVar20 = uVar15;
        if ((long)uVar15 <= (long)uVar23) {
          uVar20 = uVar23;
        }
        if ((param_3 + lVar25 * 4 <= puVar8) ||
           ((uint *)(lVar6 + (uVar19 * (uVar20 >> 4) + (lVar25 * 0x10 - 0x10U >> 4)) * 0x10 + 0x10)
            <= param_3)) {
          uVar13 = (uVar13 >> 4) + 1;
          uVar19 = 4;
          if ((uVar13 & 3) != 0) {
            uVar19 = uVar13 & 3;
          }
          uVar20 = uVar23;
          if ((long)uVar23 < 0) {
            uVar20 = 0xffffffffffffffff;
          }
          lVar25 = uVar19 - uVar13;
          puVar14 = puVar8 + (uVar13 - uVar19) * 4;
          puVar10 = param_3 + (uVar13 - uVar19) * 4;
          if (0 < (long)uVar20) {
            uVar20 = 1;
          }
          if ((long)uVar15 <= (long)uVar23) {
            uVar15 = uVar23;
          }
          puVar16 = (undefined4 *)(lVar6 + uVar20 * (uVar15 >> 4) * 0x10 + 8);
          do {
            uVar26 = *param_3;
            uVar30 = param_3[1];
            auVar34._0_4_ = param_3[2];
            uVar36 = param_3[3];
            uVar27 = param_3[4];
            uVar31 = param_3[5];
            auVar34._4_4_ = param_3[6];
            uVar37 = param_3[7];
            uVar28 = param_3[8];
            uVar32 = param_3[9];
            auVar34._8_4_ = param_3[10];
            uVar38 = param_3[0xb];
            uVar29 = param_3[0xc];
            uVar33 = param_3[0xd];
            auVar34._12_4_ = param_3[0xe];
            uVar39 = param_3[0xf];
            param_3 = param_3 + 0x10;
            lVar25 = lVar25 + 4;
            auVar3._4_4_ = puVar16[4];
            auVar3._0_4_ = *puVar16;
            auVar3._8_4_ = puVar16[8];
            auVar3._12_4_ = puVar16[0xc];
            auVar1._8_4_ = 0x80000000;
            auVar1._0_8_ = 0x8000000080000000;
            auVar1._12_4_ = 0x80000000;
            auVar34 = auVar34 ^ (auVar34 ^ auVar3) & auVar1;
            puVar16[-2] = uVar26;
            puVar16[-1] = uVar30;
            *puVar16 = auVar34._0_4_;
            puVar16[1] = uVar36;
            puVar16[2] = uVar27;
            puVar16[3] = uVar31;
            puVar16[4] = auVar34._4_4_;
            puVar16[5] = uVar37;
            puVar16[6] = uVar28;
            puVar16[7] = uVar32;
            puVar16[8] = auVar34._8_4_;
            puVar16[9] = uVar38;
            puVar16[10] = uVar29;
            puVar16[0xb] = uVar33;
            puVar16[0xc] = auVar34._12_4_;
            puVar16[0xd] = uVar39;
            puVar16 = puVar16 + 0x10;
          } while (lVar25 != 0);
        }
      }
      do {
        *(undefined8 *)puVar14 = *(undefined8 *)puVar10;
        puVar14[2] = puVar14[2] & 0x80000000 | puVar10[2] & 0x7fffffff;
        puVar18 = puVar10 + 3;
        puVar10 = puVar10 + 4;
        puVar14[3] = *puVar18;
        puVar14 = puVar14 + 4;
      } while (puVar14 != puVar7);
      puVar14 = (uint *)*param_1;
      puVar10 = puVar8;
      if (puVar14 != param_2) {
        uVar13 = uVar23;
        if ((long)uVar23 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar19 = uVar22 - (long)param_2;
        if ((long)(uVar22 - (long)param_2) <= (long)uVar23) {
          uVar19 = uVar23;
        }
        lVar25 = 0;
        do {
          lVar9 = lVar25 + -0x10;
          *(undefined8 *)((long)puVar8 + lVar25 + -0x10) =
               *(undefined8 *)((long)param_2 + lVar25 + -0x10);
          *(undefined8 *)((long)param_2 + lVar25 + -0x10) = 0xffffffffffffffff;
          *(uint *)((long)puVar8 + lVar25 + -8) =
               *(uint *)((long)puVar8 + lVar25 + -8) & 0x80000000 |
               *(uint *)((long)param_2 + lVar25 + -8) & 0x7fffffff;
          *(uint *)((long)param_2 + lVar25 + -8) =
               *(uint *)((long)param_2 + lVar25 + -8) | 0x7fffffff;
          *(undefined4 *)((long)puVar8 + lVar25 + -4) = *(undefined4 *)((long)param_2 + lVar25 + -4)
          ;
          lVar25 = lVar9;
        } while ((long)puVar14 + (uVar13 * (uVar19 >> 4) * -0x10 - uVar22) != lVar9);
        puVar10 = (uint *)((long)puVar8 + lVar9);
      }
      puVar14 = (uint *)param_1[1];
      if (puVar14 != param_2) {
        uVar13 = uVar23;
        if ((long)uVar23 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        uVar19 = uVar22 - (long)param_2;
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar15 = uVar19;
        if ((long)uVar19 <= (long)uVar23) {
          uVar15 = uVar23;
        }
        uVar13 = uVar13 * (uVar15 >> 4);
        uVar15 = (long)puVar14 + (~uVar13 * 0x10 - uVar22);
        puVar18 = param_2;
        if (0x3f < uVar15) {
          uVar20 = uVar23;
          if ((long)uVar23 < 0) {
            uVar20 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar20) {
            uVar20 = 1;
          }
          if ((long)uVar19 <= (long)uVar23) {
            uVar19 = uVar23;
          }
          uVar23 = uVar24;
          if ((long)uVar24 < 0) {
            uVar23 = 0xffffffffffffffff;
          }
          uVar20 = uVar20 * (uVar19 >> 4);
          if (0 < (long)uVar23) {
            uVar23 = 1;
          }
          uVar21 = (long)puVar14 + (~uVar20 * 0x10 - uVar22) >> 4;
          uVar19 = uVar11;
          if ((long)uVar11 <= (long)uVar24) {
            uVar19 = uVar24;
          }
          if (((uint *)(uVar22 + (uVar21 + uVar20) * 0x10 + 0x10) <= puVar7) ||
             ((uint *)(lVar6 + (uVar21 + uVar23 * (uVar19 >> 4) + uVar20) * 0x10 + 0x10) <= param_2)
             ) {
            uVar15 = uVar15 >> 4;
            uVar22 = uVar15 + 1;
            uVar23 = 4;
            if ((uVar22 & 3) != 0) {
              uVar23 = uVar22 & 3;
            }
            uVar19 = uVar24;
            if ((long)uVar24 < 0) {
              uVar19 = 0xffffffffffffffff;
            }
            lVar25 = ~uVar15 + uVar23;
            if (0 < (long)uVar19) {
              uVar19 = 1;
            }
            if ((long)uVar11 <= (long)uVar24) {
              uVar11 = uVar24;
            }
            puVar7 = puVar7 + (uVar22 - uVar23) * 4;
            puVar18 = param_2 + (uVar22 - uVar23) * 4;
            puVar17 = (uint *)(lVar6 + (uVar13 + uVar19 * (uVar11 >> 4)) * 0x10 + 8);
            do {
              uVar29 = param_2[1];
              uVar33 = param_2[3];
              uVar26 = param_2[4];
              uVar30 = param_2[5];
              uVar36 = param_2[7];
              uVar27 = param_2[8];
              uVar31 = param_2[9];
              uVar37 = param_2[0xb];
              uVar28 = param_2[0xc];
              uVar32 = param_2[0xd];
              uVar38 = param_2[0xf];
              param_2[0] = 0xffffffff;
              param_2[1] = 0xffffffff;
              param_2[4] = 0xffffffff;
              param_2[5] = 0xffffffff;
              param_2[8] = 0xffffffff;
              param_2[9] = 0xffffffff;
              param_2[0xc] = 0xffffffff;
              param_2[0xd] = 0xffffffff;
              uVar39 = param_2[2];
              uVar41 = param_2[6];
              uVar42 = param_2[10];
              uVar43 = param_2[0xe];
              uVar44 = *puVar17;
              uVar45 = puVar17[4];
              uVar46 = puVar17[8];
              uVar47 = puVar17[0xc];
              lVar25 = lVar25 + 4;
              param_2[2] = param_2[2] | 0x7fffffff;
              param_2[6] = param_2[6] | 0x7fffffff;
              param_2[10] = param_2[10] | 0x7fffffff;
              param_2[0xe] = param_2[0xe] | 0x7fffffff;
              puVar17[-2] = *param_2;
              puVar17[-1] = uVar29;
              *puVar17 = uVar39 ^ (uVar39 ^ uVar44) & 0x80000000;
              puVar17[1] = uVar33;
              puVar17[2] = uVar26;
              puVar17[3] = uVar30;
              puVar17[4] = uVar41 ^ (uVar41 ^ uVar45) & 0x80000000;
              puVar17[5] = uVar36;
              puVar17[6] = uVar27;
              puVar17[7] = uVar31;
              puVar17[8] = uVar42 ^ (uVar42 ^ uVar46) & 0x80000000;
              puVar17[9] = uVar37;
              puVar17[10] = uVar28;
              puVar17[0xb] = uVar32;
              puVar17[0xc] = uVar43 ^ (uVar43 ^ uVar47) & 0x80000000;
              puVar17[0xd] = uVar38;
              puVar17 = puVar17 + 0x10;
              param_2 = param_2 + 0x10;
            } while (lVar25 != 0);
          }
        }
        do {
          *(undefined8 *)puVar7 = *(undefined8 *)puVar18;
          puVar18[0] = 0xffffffff;
          puVar18[1] = 0xffffffff;
          puVar7[2] = puVar7[2] & 0x80000000 | puVar18[2] & 0x7fffffff;
          puVar18[2] = puVar18[2] | 0x7fffffff;
          puVar17 = puVar18 + 4;
          puVar7[3] = puVar18[3];
          puVar7 = puVar7 + 4;
          puVar18 = puVar17;
        } while (puVar17 != puVar14);
      }
      __ptr = (void *)*param_1;
      *param_1 = (ulong)puVar10;
      param_1[1] = (ulong)puVar7;
      param_1[2] = lVar6 + uVar12 * 0x10;
      param_2 = puVar8;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      uVar12 = (long)puVar8 - (long)param_2;
      puVar14 = param_4;
      puVar10 = puVar8;
      if ((long)uVar12 >> 4 < lVar25) {
        puVar14 = param_3 + ((long)uVar12 >> 4) * 4;
        if (puVar14 != param_4) {
          uVar11 = uVar12;
          if ((long)uVar12 < 0) {
            uVar11 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar11) {
            uVar11 = 1;
          }
          uVar13 = uVar23;
          if ((long)uVar23 < 0) {
            uVar13 = 0xffffffffffffffff;
          }
          uVar19 = uVar22 - (long)param_2;
          if (0 < (long)uVar13) {
            uVar13 = 1;
          }
          uVar15 = uVar19;
          if ((long)uVar19 <= (long)uVar23) {
            uVar15 = uVar23;
          }
          uVar15 = (uVar22 + uVar13 * (uVar15 >> 4) * 0x10) - (long)puVar8;
          uVar13 = uVar12;
          if ((long)uVar12 <= (long)uVar15) {
            uVar13 = uVar15;
          }
          uVar11 = (long)param_4 + (~(uVar11 * (uVar13 >> 4)) * 0x10 - (long)param_3);
          puVar7 = puVar14;
          if (0x3f < uVar11) {
            uVar13 = uVar12;
            if ((long)uVar12 < 0) {
              uVar13 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar13) {
              uVar13 = 1;
            }
            uVar15 = uVar23;
            if ((long)uVar23 < 0) {
              uVar15 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar15) {
              uVar15 = 1;
            }
            if ((long)uVar19 <= (long)uVar23) {
              uVar19 = uVar23;
            }
            uVar15 = (uVar22 + uVar15 * (uVar19 >> 4) * 0x10) - (long)puVar8;
            uVar19 = uVar12;
            if ((long)uVar12 <= (long)uVar15) {
              uVar19 = uVar15;
            }
            uVar13 = uVar13 * (uVar19 >> 4);
            uVar19 = (long)param_4 + (~uVar13 * 0x10 - (long)param_3) >> 4;
            if ((param_3 + (uVar19 + uVar13) * 4 + 4 <= puVar8) ||
               (puVar8 + uVar19 * 4 + 4 <= puVar14)) {
              uVar11 = uVar11 >> 4;
              uVar13 = uVar11 + 1;
              uVar19 = 4;
              if ((uVar13 & 3) != 0) {
                uVar19 = uVar13 & 3;
              }
              lVar6 = ~uVar11 + uVar19;
              puVar18 = puVar8 + 2;
              puVar17 = puVar14;
              do {
                uVar26 = *puVar17;
                uVar30 = puVar17[1];
                auVar35._0_4_ = puVar17[2];
                uVar36 = puVar17[3];
                uVar27 = puVar17[4];
                uVar31 = puVar17[5];
                auVar35._4_4_ = puVar17[6];
                uVar37 = puVar17[7];
                uVar28 = puVar17[8];
                uVar32 = puVar17[9];
                auVar35._8_4_ = puVar17[10];
                uVar38 = puVar17[0xb];
                uVar29 = puVar17[0xc];
                uVar33 = puVar17[0xd];
                auVar35._12_4_ = puVar17[0xe];
                uVar39 = puVar17[0xf];
                puVar17 = puVar17 + 0x10;
                lVar6 = lVar6 + 4;
                auVar4._4_4_ = puVar18[4];
                auVar4._0_4_ = *puVar18;
                auVar4._8_4_ = puVar18[8];
                auVar4._12_4_ = puVar18[0xc];
                auVar2._8_4_ = 0x80000000;
                auVar2._0_8_ = 0x8000000080000000;
                auVar2._12_4_ = 0x80000000;
                auVar35 = auVar35 ^ (auVar35 ^ auVar4) & auVar2;
                puVar18[-2] = uVar26;
                puVar18[-1] = uVar30;
                *puVar18 = auVar35._0_4_;
                puVar18[1] = uVar36;
                puVar18[2] = uVar27;
                puVar18[3] = uVar31;
                puVar18[4] = auVar35._4_4_;
                puVar18[5] = uVar37;
                puVar18[6] = uVar28;
                puVar18[7] = uVar32;
                puVar18[8] = auVar35._8_4_;
                puVar18[9] = uVar38;
                puVar18[10] = uVar29;
                puVar18[0xb] = uVar33;
                puVar18[0xc] = auVar35._12_4_;
                puVar18[0xd] = uVar39;
                puVar10 = puVar8 + (uVar13 - uVar19) * 4;
                puVar7 = puVar14 + (uVar13 - uVar19) * 4;
                puVar18 = puVar18 + 0x10;
              } while (lVar6 != 0);
            }
          }
          do {
            *(undefined8 *)puVar10 = *(undefined8 *)puVar7;
            puVar10[2] = puVar10[2] & 0x80000000 | puVar7[2] & 0x7fffffff;
            puVar18 = puVar7 + 4;
            puVar10[3] = puVar7[3];
            puVar10 = puVar10 + 4;
            puVar7 = puVar18;
          } while (puVar18 != param_4);
        }
        param_1[1] = (ulong)puVar10;
        if ((long)uVar12 < 1) {
          return param_2;
        }
      }
      puVar18 = puVar10 + lVar25 * -4;
      uVar12 = (long)puVar10 - (long)(param_2 + lVar25 * 4);
      puVar7 = puVar10;
      if (puVar18 < puVar8) {
        uVar11 = uVar23;
        if ((long)uVar23 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar13 = uVar22 - (long)param_2;
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        uVar19 = uVar13;
        if ((long)uVar13 <= (long)uVar23) {
          uVar19 = uVar23;
        }
        uVar15 = uVar12;
        if ((long)uVar12 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        lVar25 = uVar11 * (uVar19 >> 4);
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar11 = uVar24;
        if ((long)uVar24 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar19 = (long)param_3 - (long)param_4;
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        uVar20 = uVar19;
        if ((long)uVar19 <= (long)uVar24) {
          uVar20 = uVar24;
        }
        uVar11 = (uVar22 + uVar11 * (uVar20 >> 4) * 0x10 + lVar25 * 0x10) - (long)puVar10;
        if ((long)uVar11 <= (long)uVar12) {
          uVar11 = uVar12;
        }
        uVar11 = (long)puVar8 + ~uVar22 + (lVar25 + uVar15 * (uVar11 >> 4)) * -0x10;
        puVar17 = puVar18;
        if (0x3f < uVar11) {
          uVar15 = uVar23;
          if ((long)uVar23 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar15) {
            uVar15 = 1;
          }
          if ((long)uVar13 <= (long)uVar23) {
            uVar13 = uVar23;
          }
          uVar20 = uVar12;
          if ((long)uVar12 < 0) {
            uVar20 = 0xffffffffffffffff;
          }
          lVar25 = uVar15 * (uVar13 >> 4);
          if (0 < (long)uVar20) {
            uVar20 = 1;
          }
          uVar13 = uVar24;
          if ((long)uVar24 < 0) {
            uVar13 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar13) {
            uVar13 = 1;
          }
          if ((long)uVar19 <= (long)uVar24) {
            uVar19 = uVar24;
          }
          uVar13 = (uVar22 + uVar13 * (uVar19 >> 4) * 0x10 + lVar25 * 0x10) - (long)puVar10;
          if ((long)uVar13 <= (long)uVar12) {
            uVar13 = uVar12;
          }
          lVar6 = uVar20 * (uVar13 >> 4);
          uVar13 = (long)puVar8 + ~uVar22 + (lVar25 + lVar6) * -0x10 >> 4;
          if (((uint *)(uVar22 + (uVar13 + lVar25 + lVar6) * 0x10 + 0x10) <= puVar10) ||
             (puVar10 + uVar13 * 4 + 4 <= puVar18)) {
            uVar11 = uVar11 >> 4;
            uVar13 = uVar11 + 1;
            uVar19 = 4;
            if ((uVar13 & 3) != 0) {
              uVar19 = uVar13 & 3;
            }
            lVar25 = ~uVar11 + uVar19;
            lVar6 = 0;
            do {
              puVar7 = (uint *)((long)puVar18 + lVar6);
              puVar17 = (uint *)((long)puVar10 + lVar6 + 8);
              uVar29 = puVar7[1];
              uVar33 = puVar7[3];
              uVar26 = puVar7[4];
              uVar30 = puVar7[5];
              uVar36 = puVar7[7];
              uVar27 = puVar7[8];
              uVar31 = puVar7[9];
              uVar37 = puVar7[0xb];
              uVar28 = puVar7[0xc];
              uVar32 = puVar7[0xd];
              uVar38 = puVar7[0xf];
              puVar7[0] = 0xffffffff;
              puVar7[1] = 0xffffffff;
              puVar7[4] = 0xffffffff;
              puVar7[5] = 0xffffffff;
              puVar7[8] = 0xffffffff;
              puVar7[9] = 0xffffffff;
              puVar7[0xc] = 0xffffffff;
              puVar7[0xd] = 0xffffffff;
              uVar39 = puVar7[2];
              uVar41 = puVar7[6];
              uVar42 = puVar7[10];
              uVar43 = puVar7[0xe];
              uVar44 = *puVar17;
              uVar45 = puVar17[4];
              uVar46 = puVar17[8];
              uVar47 = puVar17[0xc];
              lVar25 = lVar25 + 4;
              lVar6 = lVar6 + 0x40;
              puVar7[2] = puVar7[2] | 0x7fffffff;
              puVar7[6] = puVar7[6] | 0x7fffffff;
              puVar7[10] = puVar7[10] | 0x7fffffff;
              puVar7[0xe] = puVar7[0xe] | 0x7fffffff;
              puVar17[-2] = *puVar7;
              puVar17[-1] = uVar29;
              *puVar17 = uVar39 ^ (uVar39 ^ uVar44) & 0x80000000;
              puVar17[1] = uVar33;
              puVar17[2] = uVar26;
              puVar17[3] = uVar30;
              puVar17[4] = uVar41 ^ (uVar41 ^ uVar45) & 0x80000000;
              puVar17[5] = uVar36;
              puVar17[6] = uVar27;
              puVar17[7] = uVar31;
              puVar17[8] = uVar42 ^ (uVar42 ^ uVar46) & 0x80000000;
              puVar17[9] = uVar37;
              puVar17[10] = uVar28;
              puVar17[0xb] = uVar32;
              puVar17[0xc] = uVar43 ^ (uVar43 ^ uVar47) & 0x80000000;
              puVar17[0xd] = uVar38;
              puVar17 = puVar18 + (uVar13 - uVar19) * 4;
              puVar7 = puVar10 + (uVar13 - uVar19) * 4;
            } while (lVar25 != 0);
          }
        }
        do {
          *(undefined8 *)puVar7 = *(undefined8 *)puVar17;
          puVar17[0] = 0xffffffff;
          puVar17[1] = 0xffffffff;
          puVar7[2] = puVar7[2] & 0x80000000 | puVar17[2] & 0x7fffffff;
          puVar17[2] = puVar17[2] | 0x7fffffff;
          puVar18 = puVar17 + 4;
          puVar7[3] = puVar17[3];
          puVar7 = puVar7 + 4;
          puVar17 = puVar18;
        } while (puVar18 < puVar8);
      }
      param_1[1] = (ulong)puVar7;
      if (uVar12 != 0) {
        uVar11 = uVar12;
        if ((long)uVar12 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        uVar13 = uVar24;
        if ((long)uVar24 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar19 = (long)param_3 - (long)param_4;
        if ((long)param_3 - (long)param_4 <= (long)uVar24) {
          uVar19 = uVar24;
        }
        uVar24 = uVar23;
        if ((long)uVar23 < 0) {
          uVar24 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar24) {
          uVar24 = 1;
        }
        uVar15 = uVar22 - (long)param_2;
        if ((long)(uVar22 - (long)param_2) <= (long)uVar23) {
          uVar15 = uVar23;
        }
        puVar8 = puVar10 + -2;
        uVar24 = (uVar22 + uVar13 * (uVar19 >> 4) * 0x10 + uVar24 * (uVar15 >> 4) * 0x10) -
                 (long)puVar10;
        if ((long)uVar24 <= (long)uVar12) {
          uVar24 = uVar12;
        }
        lVar25 = uVar11 * (uVar24 >> 4) * 0x10;
        do {
          lVar6 = lVar25 + -0x10;
          puVar8[-2] = *(uint *)((long)param_2 + lVar25 + -0x10);
          puVar8[-1] = *(uint *)((long)param_2 + lVar25 + -0xc);
          *(undefined8 *)((long)param_2 + lVar25 + -0x10) = 0xffffffffffffffff;
          uVar27 = *puVar8;
          uVar26 = *(uint *)((long)param_2 + lVar25 + -8) & 0x1fffff;
          *puVar8 = uVar27 & 0xffe00000 | uVar26;
          *puVar8 = uVar27 & 0x80000000 |
                    uVar26 | (*(uint *)((long)param_2 + lVar25 + -8) >> 0x15 & 0x3ff) << 0x15;
          *(uint *)((long)param_2 + lVar25 + -8) =
               *(uint *)((long)param_2 + lVar25 + -8) | 0x7fffffff;
          puVar8[1] = *(uint *)((long)param_2 + lVar25 + -4);
          puVar8 = puVar8 + -4;
          lVar25 = lVar6;
        } while (lVar6 != 0);
      }
      if ((long)puVar14 - (long)param_3 != 0) {
        uVar24 = ((long)puVar14 - (long)param_3) - 0x10;
        puVar8 = param_2;
        if (0x3f < uVar24) {
          uVar24 = uVar24 >> 4;
          uVar12 = uVar23;
          if ((long)uVar23 < 0) {
            uVar12 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar12) {
            uVar12 = 1;
          }
          uVar11 = uVar22 - (long)param_2;
          if ((long)(uVar22 - (long)param_2) <= (long)uVar23) {
            uVar11 = uVar23;
          }
          if ((param_3 + uVar24 * 4 + 4 <= param_2) ||
             ((uint *)(uVar22 + (uVar24 + uVar12 * (uVar11 >> 4)) * 0x10 + 0x10) <= param_3)) {
            uVar22 = uVar24 + 1;
            uVar23 = 4;
            if ((uVar22 & 3) != 0) {
              uVar23 = uVar22 & 3;
            }
            puVar10 = param_3 + 2;
            lVar25 = (uVar24 - uVar23) + 1;
            param_3 = param_3 + (uVar22 - uVar23) * 4;
            puVar8 = param_2 + (uVar22 - uVar23) * 4;
            puVar7 = param_2;
            do {
              uVar26 = puVar10[-2];
              uVar30 = puVar10[-1];
              uVar36 = *puVar10;
              uVar41 = puVar10[1];
              uVar27 = puVar10[2];
              uVar31 = puVar10[3];
              uVar37 = puVar10[4];
              uVar42 = puVar10[5];
              uVar28 = puVar10[6];
              uVar32 = puVar10[7];
              uVar38 = puVar10[8];
              uVar43 = puVar10[9];
              uVar29 = puVar10[10];
              uVar33 = puVar10[0xb];
              uVar39 = puVar10[0xc];
              uVar44 = puVar10[0xd];
              uVar45 = *puVar10;
              puVar18 = puVar10 + 4;
              puVar17 = puVar10 + 8;
              puVar5 = puVar10 + 0xc;
              puVar10 = puVar10 + 0x10;
              uVar45 = uVar45 ^ (uVar45 ^ puVar7[2]) & 0xffe00000;
              uVar46 = *puVar18 ^ (*puVar18 ^ puVar7[6]) & 0xffe00000;
              uVar47 = *puVar17 ^ (*puVar17 ^ puVar7[10]) & 0xffe00000;
              uVar40 = *puVar5 ^ (*puVar5 ^ puVar7[0xe]) & 0xffe00000;
              puVar7[2] = uVar45;
              puVar7[6] = uVar46;
              puVar7[10] = uVar47;
              puVar7[0xe] = uVar40;
              lVar25 = lVar25 + -4;
              *puVar7 = uVar26;
              puVar7[1] = uVar30;
              puVar7[2] = uVar36 ^ (uVar36 ^ uVar45) & 0x801fffff;
              puVar7[3] = uVar41;
              puVar7[4] = uVar27;
              puVar7[5] = uVar31;
              puVar7[6] = uVar37 ^ (uVar37 ^ uVar46) & 0x801fffff;
              puVar7[7] = uVar42;
              puVar7[8] = uVar28;
              puVar7[9] = uVar32;
              puVar7[10] = uVar38 ^ (uVar38 ^ uVar47) & 0x801fffff;
              puVar7[0xb] = uVar43;
              puVar7[0xc] = uVar29;
              puVar7[0xd] = uVar33;
              puVar7[0xe] = uVar39 ^ (uVar39 ^ uVar40) & 0x801fffff;
              puVar7[0xf] = uVar44;
              puVar7 = puVar7 + 0x10;
            } while (lVar25 != 0);
          }
        }
        do {
          uVar26 = puVar8[2];
          *puVar8 = *param_3;
          puVar8[1] = param_3[1];
          uVar27 = param_3[2];
          puVar8[2] = uVar26 & 0xffe00000 | uVar27 & 0x1fffff;
          puVar8[2] = uVar26 & 0x80000000 | uVar27 & 0x1fffff | (param_3[2] >> 0x15 & 0x3ff) << 0x15
          ;
          puVar10 = param_3 + 3;
          param_3 = param_3 + 4;
          puVar8[3] = *puVar10;
          puVar8 = puVar8 + 4;
        } while (param_3 != puVar14);
      }
    }
  }
  return param_2;
}


// ==== 00972bd0  FUN_00972bd0  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00972bd0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_68;
  ulong local_60;
  ulong uStack_58;
  ulong uStack_50;
  long local_48;
  ulong local_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong local_28;
  
  lVar3 = param_3[1] - *param_3;
  if (lVar3 == 0) {
    return *param_3;
  }
  uVar1 = lVar3 + 1;
  local_68 = param_2;
  if (uVar1 == 0) {
    uStack_58 = _UNK_00412658;
    local_60 = _DAT_00412650;
    local_48 = 2;
    uStack_50 = 2;
    uStack_38 = _UNK_00415858;
    local_40 = _DAT_00415850;
    local_28 = _UNK_00416ef8;
    uStack_30 = _DAT_00416ef0;
    lVar3 = FUN_00972d68(&local_68);
    return lVar3;
  }
  lVar3 = 0x3f;
  if ((uVar1 << (LZCOUNT(uVar1) & 0x3fU) & 0x7fffffffffffffff) != 0) {
    lVar3 = 0x40;
  }
  local_60 = lVar3 - LZCOUNT(uVar1);
  uStack_50 = local_60 >> 5;
  if ((local_60 & 0x1f) != 0) {
    uStack_50 = uStack_50 + 1;
  }
  uStack_58 = 0;
  if (uStack_50 != 0) {
    uStack_58 = local_60 / uStack_50;
  }
  local_40 = -1L << (uStack_58 & 0x3f) & 0x100000000;
  if (0x3f < uStack_58) {
    local_40 = 0;
  }
  uVar4 = 0;
  if (uStack_50 != 0) {
    uVar4 = local_40 / uStack_50;
  }
  if (uVar4 < 0x100000000 - local_40) {
    uStack_50 = uStack_50 + 1;
    uStack_58 = 0;
    if (uStack_50 != 0) {
      uStack_58 = local_60 / uStack_50;
    }
    if (0x3f < uStack_58) {
      local_48 = uStack_50 + (uStack_58 * uStack_50 - local_60);
      uStack_38 = 0;
      bVar2 = false;
      local_40 = 0;
      goto LAB_00972d10;
    }
    local_40 = -1L << (uStack_58 & 0x3f) & 0x100000000;
  }
  uVar4 = 0;
  if (uStack_50 != 0) {
    uVar4 = local_60 / uStack_50;
  }
  local_48 = uStack_50 + (uVar4 * uStack_50 - local_60);
  if (uStack_58 < 0x3f) {
    uStack_38 = -1L << (uStack_58 + 1 & 0x3f) & 0x100000000;
    bVar2 = true;
  }
  else {
    uStack_38 = 0;
    bVar2 = false;
  }
LAB_00972d10:
  uStack_30 = 0;
  if (uStack_58 != 0) {
    uStack_30 = 0xffffffffffffffff >> (-uStack_58 & 0x3f);
  }
  local_28 = 0xffffffffffffffff >> (0x3f - uStack_58 & 0x3f);
  if (!bVar2) {
    local_28 = 0xffffffffffffffff;
  }
  do {
    uVar4 = FUN_00972d68(&local_68);
  } while (uVar1 <= uVar4);
  return *param_3 + uVar4;
}


// ==== 00972d68  FUN_00972d68  size=528

long FUN_00972d68(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1[4] == 0) {
    uVar1 = 0;
    lVar2 = 0;
    if (param_1[3] == 0) {
      return 0;
    }
  }
  else {
    lVar2 = 0;
    uVar4 = 0;
    do {
      do {
        lVar3 = *param_1;
        lVar5 = *(long *)(lVar3 + 0x1380);
        uVar7 = (lVar5 + 1U) % 0x270;
        uVar1 = *(ulong *)(lVar3 + uVar7 * 8);
        *(ulong *)(lVar3 + lVar5 * 8) =
             (uVar1 & 1) * 0x9908b0df ^ *(ulong *)(lVar3 + ((lVar5 + 0x18dU) % 0x270) * 8) ^
             (uVar1 & 0x7ffffffe | *(ulong *)(lVar3 + lVar5 * 8) & 0xffffffff80000000) >> 1;
        uVar6 = *(ulong *)(lVar3 + *(long *)(lVar3 + 0x1380) * 8);
        *(ulong *)(lVar3 + 0x1380) = uVar7;
        uVar6 = uVar6 >> 0xb & 0xffffffff ^ uVar6;
        uVar6 = ((uint)uVar6 & 0x13a58ad) << 7 ^ uVar6;
        uVar6 = (ulong)(uint)((int)uVar6 << 0xf) & 0xefc60000 ^ uVar6;
        uVar6 = uVar6 ^ uVar6 >> 0x12;
      } while ((ulong)param_1[5] <= uVar6);
      uVar1 = param_1[4];
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 << (param_1[2] & 0x3fU);
      if (0x3f < (ulong)param_1[2]) {
        lVar2 = 0;
      }
      lVar2 = lVar2 + (param_1[7] & uVar6);
    } while (uVar4 < uVar1);
    if ((ulong)param_1[3] <= uVar1) {
      return lVar2;
    }
  }
  do {
    do {
      lVar3 = *param_1;
      lVar5 = *(long *)(lVar3 + 0x1380);
      uVar6 = (lVar5 + 1U) % 0x270;
      uVar4 = *(ulong *)(lVar3 + uVar6 * 8);
      *(ulong *)(lVar3 + lVar5 * 8) =
           (uVar4 & 1) * 0x9908b0df ^ *(ulong *)(lVar3 + ((lVar5 + 0x18dU) % 0x270) * 8) ^
           (uVar4 & 0x7ffffffe | *(ulong *)(lVar3 + lVar5 * 8) & 0xffffffff80000000) >> 1;
      uVar4 = *(ulong *)(lVar3 + *(long *)(lVar3 + 0x1380) * 8);
      *(ulong *)(lVar3 + 0x1380) = uVar6;
      uVar4 = uVar4 >> 0xb & 0xffffffff ^ uVar4;
      uVar4 = ((uint)uVar4 & 0x13a58ad) << 7 ^ uVar4;
      uVar4 = (ulong)(uint)((int)uVar4 << 0xf) & 0xefc60000 ^ uVar4;
      uVar4 = uVar4 ^ uVar4 >> 0x12;
    } while ((ulong)param_1[6] <= uVar4);
    uVar1 = uVar1 + 1;
    lVar2 = lVar2 << (param_1[2] + 1U & 0x3f);
    if (0x3e < (ulong)param_1[2]) {
      lVar2 = 0;
    }
    lVar2 = lVar2 + (param_1[8] & uVar4);
  } while (uVar1 < (ulong)param_1[3]);
  return lVar2;
}


// ==== 00972f78  FUN_00972f78  size=284

void FUN_00972f78(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 2) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 2) + param_2;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 1;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 2);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 2) * 4);
    memset(__s,0xff,param_2 * 4);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 4 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 4);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 4 + (long)pvVar2);
      memset(pvVar2,0xff,param_2 * 4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00973094  FUN_00973094  size=2508

uint * FUN_00973094(ulong *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte bVar9;
  void *__ptr;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  uint *puVar23;
  uint *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 uVar33;
  undefined1 uVar34;
  uint uVar31;
  byte bVar35;
  undefined1 uVar37;
  undefined1 uVar38;
  uint uVar36;
  byte bVar39;
  undefined1 uVar41;
  undefined1 uVar42;
  uint uVar40;
  byte bVar43;
  undefined1 uVar45;
  undefined1 uVar46;
  uint uVar44;
  byte bVar47;
  undefined1 auVar32 [16];
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  uint uVar63;
  uint uVar64;
  undefined1 auVar61 [16];
  uint uVar65;
  undefined1 auVar62 [16];
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  
  uVar27 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar27) {
    puVar24 = (uint *)param_1[1];
    uVar25 = *param_1;
    lVar28 = (long)uVar27 >> 3;
    uVar26 = (long)param_2 - uVar25;
    if ((long)(param_1[2] - (long)puVar24) >> 3 < lVar28) {
      uVar16 = lVar28 + ((long)((long)puVar24 - uVar25) >> 3);
      if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar10 = param_1[2] - uVar25;
      uVar15 = lVar10 >> 2;
      if (uVar16 <= uVar15) {
        uVar16 = uVar15;
      }
      if (0xffffffffffffffe < (ulong)(lVar10 >> 3)) {
        uVar16 = 0x1fffffffffffffff;
      }
      if (uVar16 == 0) {
        lVar10 = 0;
      }
      else {
        if (uVar16 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar10 = FUN_0068b3fc(uVar16 << 3);
      }
      uVar15 = (long)param_3 - (long)param_4;
      puVar24 = (uint *)(lVar10 + ((long)uVar26 >> 3) * 8);
      uVar18 = uVar27;
      if ((long)uVar27 < 0) {
        uVar18 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar18) {
        uVar18 = 1;
      }
      uVar22 = uVar15;
      if ((long)uVar15 <= (long)uVar27) {
        uVar22 = uVar27;
      }
      uVar18 = uVar18 * (uVar22 >> 3) * 8 - 8;
      puVar11 = puVar24 + lVar28 * 2;
      puVar13 = puVar24;
      if (0x3f < uVar18) {
        uVar22 = uVar27;
        if ((long)uVar27 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        uVar20 = uVar15;
        if ((long)uVar15 <= (long)uVar27) {
          uVar20 = uVar27;
        }
        lVar28 = uVar22 * (uVar20 >> 3);
        uVar22 = uVar26;
        if ((long)uVar26 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        uVar20 = uVar25 - (long)param_2;
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        uVar14 = uVar20;
        if ((long)uVar20 <= (long)uVar26) {
          uVar14 = uVar26;
        }
        if ((param_3 + lVar28 * 2 <= puVar24) ||
           ((uint *)(lVar10 + (uVar22 * (uVar14 >> 3) + (lVar28 * 8 - 8U >> 3)) * 8 + 8) <= param_3)
           ) {
          uVar18 = (uVar18 >> 3) + 1;
          uVar22 = 8;
          if ((uVar18 & 7) != 0) {
            uVar22 = uVar18 & 7;
          }
          uVar14 = uVar26;
          if ((long)uVar26 < 0) {
            uVar14 = 0xffffffffffffffff;
          }
          lVar28 = uVar22 - uVar18;
          if (0 < (long)uVar14) {
            uVar14 = 1;
          }
          if ((long)uVar20 <= (long)uVar26) {
            uVar20 = uVar26;
          }
          puVar12 = param_3 + 8;
          puVar13 = puVar24 + (uVar18 - uVar22) * 2;
          param_3 = param_3 + (uVar18 - uVar22) * 2;
          puVar21 = (undefined4 *)(lVar10 + uVar14 * (uVar20 >> 3) * 8 + 0x20);
          do {
            auVar29._0_4_ = *puVar12;
            uVar31 = puVar12[1];
            auVar29._4_4_ = puVar12[2];
            uVar36 = puVar12[3];
            auVar29._8_4_ = puVar12[4];
            uVar40 = puVar12[5];
            auVar29._12_4_ = puVar12[6];
            uVar44 = puVar12[7];
            auVar48._0_4_ = *puVar21;
            auVar48._4_4_ = puVar21[2];
            auVar48._8_4_ = puVar21[4];
            auVar48._12_4_ = puVar21[6];
            auVar61._0_4_ = puVar12[-8];
            uVar66 = puVar12[-7];
            auVar61._4_4_ = puVar12[-6];
            uVar67 = puVar12[-5];
            auVar61._8_4_ = puVar12[-4];
            uVar68 = puVar12[-3];
            auVar61._12_4_ = puVar12[-2];
            uVar69 = puVar12[-1];
            puVar12 = puVar12 + 0x10;
            auVar1._8_4_ = 0x80000000;
            auVar1._0_8_ = 0x8000000080000000;
            auVar1._12_4_ = 0x80000000;
            auVar29 = auVar29 ^ (auVar29 ^ auVar48) & auVar1;
            lVar28 = lVar28 + 8;
            auVar7._4_4_ = puVar21[-6];
            auVar7._0_4_ = puVar21[-8];
            auVar7._8_4_ = puVar21[-4];
            auVar7._12_4_ = puVar21[-2];
            auVar2._8_4_ = 0x80000000;
            auVar2._0_8_ = 0x8000000080000000;
            auVar2._12_4_ = 0x80000000;
            auVar61 = auVar61 ^ (auVar61 ^ auVar7) & auVar2;
            puVar21[-8] = auVar61._0_4_;
            puVar21[-7] = uVar66;
            puVar21[-6] = auVar61._4_4_;
            puVar21[-5] = uVar67;
            puVar21[-4] = auVar61._8_4_;
            puVar21[-3] = uVar68;
            puVar21[-2] = auVar61._12_4_;
            puVar21[-1] = uVar69;
            *puVar21 = auVar29._0_4_;
            puVar21[1] = uVar31;
            puVar21[2] = auVar29._4_4_;
            puVar21[3] = uVar36;
            puVar21[4] = auVar29._8_4_;
            puVar21[5] = uVar40;
            puVar21[6] = auVar29._12_4_;
            puVar21[7] = uVar44;
            puVar21 = puVar21 + 0x10;
          } while (lVar28 != 0);
        }
      }
      do {
        *puVar13 = *puVar13 & 0x80000000 | *param_3 & 0x7fffffff;
        puVar12 = param_3 + 1;
        param_3 = param_3 + 2;
        puVar13[1] = *puVar12;
        puVar13 = puVar13 + 2;
      } while (puVar13 != puVar11);
      puVar17 = (uint *)*param_1;
      puVar13 = puVar24;
      puVar12 = puVar24;
      puVar19 = param_2;
      if (puVar17 != param_2) {
        do {
          puVar23 = puVar19 + -2;
          puVar13 = puVar12 + -2;
          *puVar13 = *puVar13 & 0x80000000 | *puVar23 & 0x7fffffff;
          *puVar23 = *puVar23 | 0x7fffffff;
          puVar12[-1] = puVar19[-1];
          puVar12 = puVar13;
          puVar19 = puVar23;
        } while (puVar17 != puVar23);
      }
      puVar19 = (uint *)param_1[1];
      puVar12 = puVar11;
      if (puVar19 != param_2) {
        uVar18 = uVar26;
        if ((long)uVar26 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        uVar22 = uVar25 - (long)param_2;
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar20 = uVar22;
        if ((long)uVar22 <= (long)uVar26) {
          uVar20 = uVar26;
        }
        uVar18 = (long)puVar19 + (~(uVar18 * (uVar20 >> 3)) * 8 - uVar25);
        puVar17 = param_2;
        if (0x1f < uVar18) {
          uVar20 = uVar26;
          if ((long)uVar26 < 0) {
            uVar20 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar20) {
            uVar20 = 1;
          }
          if ((long)uVar22 <= (long)uVar26) {
            uVar22 = uVar26;
          }
          uVar26 = uVar27;
          if ((long)uVar27 < 0) {
            uVar26 = 0xffffffffffffffff;
          }
          uVar20 = uVar20 * (uVar22 >> 3);
          if (0 < (long)uVar26) {
            uVar26 = 1;
          }
          uVar22 = (long)puVar19 + (~uVar20 * 8 - uVar25) >> 3;
          if ((long)uVar15 <= (long)uVar27) {
            uVar15 = uVar27;
          }
          if (((uint *)(uVar25 + (uVar22 + uVar20) * 8 + 8) <= puVar11) ||
             ((uint *)(lVar10 + (uVar22 + uVar26 * (uVar15 >> 3) + uVar20) * 8 + 8) <= param_2)) {
            uVar18 = uVar18 >> 3;
            uVar27 = uVar18 + 1;
            uVar25 = 4;
            if ((uVar27 & 3) != 0) {
              uVar25 = uVar27 & 3;
            }
            lVar28 = ~uVar18 + uVar25;
            puVar12 = puVar11 + (uVar27 - uVar25) * 2;
            puVar17 = param_2 + (uVar27 - uVar25) * 2;
            do {
              uVar44 = *param_2;
              uVar33 = *(undefined1 *)((long)param_2 + 1);
              uVar34 = *(undefined1 *)((long)param_2 + 2);
              bVar35 = *(byte *)((long)param_2 + 3);
              uVar66 = param_2[3];
              uVar37 = *(undefined1 *)((long)param_2 + 0xd);
              uVar38 = *(undefined1 *)((long)param_2 + 0xe);
              bVar39 = *(byte *)((long)param_2 + 0xf);
              uVar67 = param_2[6];
              uVar41 = *(undefined1 *)((long)param_2 + 0x19);
              uVar42 = *(undefined1 *)((long)param_2 + 0x1a);
              bVar43 = *(byte *)((long)param_2 + 0x1b);
              uVar68 = param_2[9];
              uVar45 = *(undefined1 *)((long)param_2 + 0x25);
              uVar46 = *(undefined1 *)((long)param_2 + 0x26);
              bVar47 = *(byte *)((long)param_2 + 0x27);
              bVar9 = *(byte *)((long)puVar11 + 3);
              uVar31 = puVar11[2];
              uVar36 = puVar11[4];
              uVar40 = puVar11[6];
              uVar69 = param_2[1];
              uVar63 = param_2[3];
              uVar64 = param_2[5];
              uVar65 = param_2[7];
              lVar28 = lVar28 + 4;
              *param_2 = *param_2 | 0x7fffffff;
              param_2[2] = param_2[2] | 0x7fffffff;
              param_2[4] = param_2[4] | 0x7fffffff;
              param_2[6] = param_2[6] | 0x7fffffff;
              *(char *)puVar11 = (char)uVar44;
              *(undefined1 *)((long)puVar11 + 1) = uVar33;
              *(undefined1 *)((long)puVar11 + 2) = uVar34;
              *(byte *)((long)puVar11 + 3) = bVar35 ^ (bVar35 ^ bVar9) & 0x80;
              puVar11[1] = uVar69;
              *(char *)(puVar11 + 3) = (char)uVar66;
              *(undefined1 *)((long)puVar11 + 0xd) = uVar37;
              *(undefined1 *)((long)puVar11 + 0xe) = uVar38;
              *(byte *)((long)puVar11 + 0xf) = bVar39 ^ (bVar39 ^ (byte)(uVar31 >> 0x18)) & 0x80;
              puVar11[3] = uVar63;
              *(char *)(puVar11 + 6) = (char)uVar67;
              *(undefined1 *)((long)puVar11 + 0x19) = uVar41;
              *(undefined1 *)((long)puVar11 + 0x1a) = uVar42;
              *(byte *)((long)puVar11 + 0x1b) = bVar43 ^ (bVar43 ^ (byte)(uVar36 >> 0x18)) & 0x80;
              puVar11[5] = uVar64;
              *(char *)(puVar11 + 9) = (char)uVar68;
              *(undefined1 *)((long)puVar11 + 0x25) = uVar45;
              *(undefined1 *)((long)puVar11 + 0x26) = uVar46;
              *(byte *)((long)puVar11 + 0x27) = bVar47 ^ (bVar47 ^ (byte)(uVar40 >> 0x18)) & 0x80;
              puVar11[7] = uVar65;
              puVar11 = puVar11 + 8;
              param_2 = param_2 + 8;
            } while (lVar28 != 0);
          }
        }
        do {
          *puVar12 = *puVar12 & 0x80000000 | *puVar17 & 0x7fffffff;
          puVar11 = puVar17 + 2;
          *puVar17 = *puVar17 | 0x7fffffff;
          puVar12[1] = puVar17[1];
          puVar12 = puVar12 + 2;
          puVar17 = puVar11;
        } while (puVar11 != puVar19);
      }
      __ptr = (void *)*param_1;
      *param_1 = (ulong)puVar13;
      param_1[1] = (ulong)puVar12;
      param_1[2] = lVar10 + uVar16 * 8;
      param_2 = puVar24;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      uVar16 = (long)puVar24 - (long)param_2;
      puVar11 = param_4;
      puVar13 = puVar24;
      if ((long)uVar16 >> 3 < lVar28) {
        puVar11 = param_3 + ((long)uVar16 >> 3) * 2;
        if (puVar11 != param_4) {
          uVar15 = uVar16;
          if ((long)uVar16 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar15) {
            uVar15 = 1;
          }
          uVar18 = uVar26;
          if ((long)uVar26 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          uVar22 = uVar25 - (long)param_2;
          if (0 < (long)uVar18) {
            uVar18 = 1;
          }
          uVar20 = uVar22;
          if ((long)uVar22 <= (long)uVar26) {
            uVar20 = uVar26;
          }
          uVar20 = (uVar25 + uVar18 * (uVar20 >> 3) * 8) - (long)puVar24;
          uVar18 = uVar16;
          if ((long)uVar16 <= (long)uVar20) {
            uVar18 = uVar20;
          }
          uVar15 = uVar15 * (uVar18 >> 3);
          uVar18 = (long)param_4 + (~uVar15 * 8 - (long)param_3);
          puVar12 = puVar11;
          if (0x3f < uVar18) {
            uVar20 = uVar16;
            if ((long)uVar16 < 0) {
              uVar20 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar20) {
              uVar20 = 1;
            }
            uVar14 = uVar26;
            if ((long)uVar26 < 0) {
              uVar14 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar14) {
              uVar14 = 1;
            }
            if ((long)uVar22 <= (long)uVar26) {
              uVar22 = uVar26;
            }
            uVar14 = (uVar25 + uVar14 * (uVar22 >> 3) * 8) - (long)puVar24;
            uVar22 = uVar16;
            if ((long)uVar16 <= (long)uVar14) {
              uVar22 = uVar14;
            }
            uVar20 = uVar20 * (uVar22 >> 3);
            uVar22 = (long)param_4 + (~uVar20 * 8 - (long)param_3) >> 3;
            if ((param_3 + (uVar22 + uVar20) * 2 + 2 <= puVar24) ||
               (puVar24 + uVar22 * 2 + 2 <= puVar11)) {
              uVar18 = uVar18 >> 3;
              uVar22 = uVar18 + 1;
              uVar20 = 8;
              if ((uVar22 & 7) != 0) {
                uVar20 = uVar22 & 7;
              }
              lVar10 = ~uVar18 + uVar20;
              puVar19 = puVar24 + 8;
              puVar17 = param_3 + uVar15 * 2 + 8;
              do {
                auVar30._0_4_ = *puVar17;
                uVar31 = puVar17[1];
                auVar30._4_4_ = puVar17[2];
                uVar36 = puVar17[3];
                auVar30._8_4_ = puVar17[4];
                uVar40 = puVar17[5];
                auVar30._12_4_ = puVar17[6];
                uVar44 = puVar17[7];
                auVar49._0_4_ = *puVar19;
                auVar49._4_4_ = puVar19[2];
                auVar49._8_4_ = puVar19[4];
                auVar49._12_4_ = puVar19[6];
                auVar62._0_4_ = puVar17[-8];
                uVar66 = puVar17[-7];
                auVar62._4_4_ = puVar17[-6];
                uVar67 = puVar17[-5];
                auVar62._8_4_ = puVar17[-4];
                uVar68 = puVar17[-3];
                auVar62._12_4_ = puVar17[-2];
                uVar69 = puVar17[-1];
                lVar10 = lVar10 + 8;
                auVar4._8_4_ = 0x80000000;
                auVar4._0_8_ = 0x8000000080000000;
                auVar4._12_4_ = 0x80000000;
                auVar30 = auVar30 ^ (auVar30 ^ auVar49) & auVar4;
                puVar17 = puVar17 + 0x10;
                auVar8._4_4_ = puVar19[-6];
                auVar8._0_4_ = puVar19[-8];
                auVar8._8_4_ = puVar19[-4];
                auVar8._12_4_ = puVar19[-2];
                auVar5._8_4_ = 0x80000000;
                auVar5._0_8_ = 0x8000000080000000;
                auVar5._12_4_ = 0x80000000;
                auVar62 = auVar62 ^ (auVar62 ^ auVar8) & auVar5;
                puVar19[-8] = auVar62._0_4_;
                puVar19[-7] = uVar66;
                puVar19[-6] = auVar62._4_4_;
                puVar19[-5] = uVar67;
                puVar19[-4] = auVar62._8_4_;
                puVar19[-3] = uVar68;
                puVar19[-2] = auVar62._12_4_;
                puVar19[-1] = uVar69;
                *puVar19 = auVar30._0_4_;
                puVar19[1] = uVar31;
                puVar19[2] = auVar30._4_4_;
                puVar19[3] = uVar36;
                puVar19[4] = auVar30._8_4_;
                puVar19[5] = uVar40;
                puVar19[6] = auVar30._12_4_;
                puVar19[7] = uVar44;
                puVar19 = puVar19 + 0x10;
                puVar13 = puVar24 + (uVar22 - uVar20) * 2;
                puVar12 = puVar11 + (uVar22 - uVar20) * 2;
              } while (lVar10 != 0);
            }
          }
          do {
            *puVar13 = *puVar13 & 0x80000000 | *puVar12 & 0x7fffffff;
            puVar19 = puVar12 + 2;
            puVar13[1] = puVar12[1];
            puVar13 = puVar13 + 2;
            puVar12 = puVar19;
          } while (puVar19 != param_4);
        }
        param_1[1] = (ulong)puVar13;
        if ((long)uVar16 < 1) {
          return param_2;
        }
      }
      puVar19 = puVar13 + lVar28 * -2;
      uVar16 = (long)puVar13 - (long)(param_2 + lVar28 * 2);
      puVar12 = puVar13;
      if (puVar19 < puVar24) {
        uVar15 = uVar26;
        if ((long)uVar26 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        uVar18 = uVar25 - (long)param_2;
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar22 = uVar18;
        if ((long)uVar18 <= (long)uVar26) {
          uVar22 = uVar26;
        }
        uVar20 = uVar16;
        if ((long)uVar16 < 0) {
          uVar20 = 0xffffffffffffffff;
        }
        lVar28 = uVar15 * (uVar22 >> 3);
        if (0 < (long)uVar20) {
          uVar20 = 1;
        }
        uVar15 = uVar27;
        if ((long)uVar27 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        uVar22 = (long)param_3 - (long)param_4;
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar14 = uVar22;
        if ((long)uVar22 <= (long)uVar27) {
          uVar14 = uVar27;
        }
        uVar15 = (uVar25 + uVar15 * (uVar14 >> 3) * 8 + lVar28 * 8) - (long)puVar13;
        if ((long)uVar15 <= (long)uVar16) {
          uVar15 = uVar16;
        }
        uVar15 = (long)puVar24 + ~uVar25 + (lVar28 + uVar20 * (uVar15 >> 3)) * -8;
        puVar17 = puVar19;
        if (0x1f < uVar15) {
          uVar20 = uVar26;
          if ((long)uVar26 < 0) {
            uVar20 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar20) {
            uVar20 = 1;
          }
          if ((long)uVar18 <= (long)uVar26) {
            uVar18 = uVar26;
          }
          uVar14 = uVar16;
          if ((long)uVar16 < 0) {
            uVar14 = 0xffffffffffffffff;
          }
          lVar28 = uVar20 * (uVar18 >> 3);
          if (0 < (long)uVar14) {
            uVar14 = 1;
          }
          uVar18 = uVar27;
          if ((long)uVar27 < 0) {
            uVar18 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar18) {
            uVar18 = 1;
          }
          if ((long)uVar22 <= (long)uVar27) {
            uVar22 = uVar27;
          }
          uVar18 = (uVar25 + uVar18 * (uVar22 >> 3) * 8 + lVar28 * 8) - (long)puVar13;
          if ((long)uVar18 <= (long)uVar16) {
            uVar18 = uVar16;
          }
          lVar10 = uVar14 * (uVar18 >> 3);
          uVar18 = (long)puVar24 + ~uVar25 + (lVar28 + lVar10) * -8 >> 3;
          if (((uint *)(uVar25 + (uVar18 + lVar28 + lVar10) * 8 + 8) <= puVar13) ||
             (puVar13 + uVar18 * 2 + 2 <= puVar19)) {
            uVar15 = uVar15 >> 3;
            uVar18 = uVar15 + 1;
            uVar22 = 4;
            if ((uVar18 & 3) != 0) {
              uVar22 = uVar18 & 3;
            }
            lVar28 = ~uVar15 + uVar22;
            puVar17 = puVar19 + (uVar18 - uVar22) * 2;
            puVar12 = puVar13 + (uVar18 - uVar22) * 2;
            puVar23 = puVar13;
            do {
              auVar32._0_4_ = *puVar19;
              auVar32._4_4_ = puVar19[2];
              auVar32._8_4_ = puVar19[4];
              auVar32._12_4_ = puVar19[6];
              uVar31 = puVar23[2];
              uVar36 = puVar23[4];
              uVar40 = puVar23[6];
              auVar6[4] = (char)uVar31;
              auVar6._0_4_ = *puVar23;
              auVar6[5] = (char)(uVar31 >> 8);
              auVar6[6] = (char)(uVar31 >> 0x10);
              auVar6[7] = (char)(uVar31 >> 0x18);
              auVar6[8] = (char)uVar36;
              auVar6[9] = (char)(uVar36 >> 8);
              auVar6[10] = (char)(uVar36 >> 0x10);
              auVar6[0xb] = (char)(uVar36 >> 0x18);
              auVar6[0xc] = (char)uVar40;
              auVar6[0xd] = (char)(uVar40 >> 8);
              auVar6[0xe] = (char)(uVar40 >> 0x10);
              auVar6[0xf] = (char)(uVar40 >> 0x18);
              auVar3._8_4_ = 0x80000000;
              auVar3._0_8_ = 0x8000000080000000;
              auVar3._12_4_ = 0x80000000;
              auVar32 = auVar32 ^ (auVar32 ^ auVar6) & auVar3;
              uVar31 = puVar19[1];
              uVar36 = puVar19[3];
              uVar40 = puVar19[5];
              uVar44 = puVar19[7];
              lVar28 = lVar28 + 4;
              *puVar19 = *puVar19 | 0x7fffffff;
              puVar19[2] = puVar19[2] | 0x7fffffff;
              puVar19[4] = puVar19[4] | 0x7fffffff;
              puVar19[6] = puVar19[6] | 0x7fffffff;
              *puVar23 = auVar32._0_4_;
              puVar23[1] = uVar31;
              puVar23[2] = auVar32._4_4_;
              puVar23[3] = uVar36;
              puVar23[4] = auVar32._8_4_;
              puVar23[5] = uVar40;
              puVar23[6] = auVar32._12_4_;
              puVar23[7] = uVar44;
              puVar23 = puVar23 + 8;
              puVar19 = puVar19 + 8;
            } while (lVar28 != 0);
          }
        }
        do {
          *puVar12 = *puVar12 & 0x80000000 | *puVar17 & 0x7fffffff;
          puVar19 = puVar17 + 2;
          *puVar17 = *puVar17 | 0x7fffffff;
          puVar12[1] = puVar17[1];
          puVar12 = puVar12 + 2;
          puVar17 = puVar19;
        } while (puVar19 < puVar24);
      }
      param_1[1] = (ulong)puVar12;
      if (uVar16 != 0) {
        uVar15 = uVar16;
        if ((long)uVar16 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar18 = uVar27;
        if ((long)uVar27 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar22 = (long)param_3 - (long)param_4;
        if ((long)param_3 - (long)param_4 <= (long)uVar27) {
          uVar22 = uVar27;
        }
        uVar27 = uVar26;
        if ((long)uVar26 < 0) {
          uVar27 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar27) {
          uVar27 = 1;
        }
        uVar20 = uVar25 - (long)param_2;
        if ((long)(uVar25 - (long)param_2) <= (long)uVar26) {
          uVar20 = uVar26;
        }
        lVar28 = uVar27 * (uVar20 >> 3) * 8;
        uVar27 = (uVar25 + uVar18 * (uVar22 >> 3) * 8 + lVar28) - (long)puVar13;
        if ((long)uVar27 <= (long)uVar16) {
          uVar27 = uVar16;
        }
        lVar10 = uVar15 * (uVar27 >> 3) * 8;
        do {
          puVar12 = puVar13 + -2;
          puVar24 = (uint *)(uVar25 + lVar28 + -4 + lVar10);
          uVar31 = *puVar12;
          uVar36 = puVar24[-1];
          lVar10 = lVar10 + -8;
          *puVar12 = uVar31 & 0xffe00000 | uVar36 & 0x1fffff;
          *puVar12 = uVar31 & 0x80000000 | uVar36 & 0x1fffff | (puVar24[-1] >> 0x15 & 0x3ff) << 0x15
          ;
          puVar24[-1] = puVar24[-1] | 0x7fffffff;
          puVar13[-1] = *puVar24;
          puVar13 = puVar12;
        } while (lVar10 != 0);
      }
      if ((long)puVar11 - (long)param_3 != 0) {
        uVar27 = ((long)puVar11 - (long)param_3) - 8;
        puVar13 = param_2;
        puVar24 = param_3;
        if (0x1f < uVar27) {
          uVar27 = uVar27 >> 3;
          uVar16 = uVar26;
          if ((long)uVar26 < 0) {
            uVar16 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar16) {
            uVar16 = 1;
          }
          uVar15 = uVar25 - (long)param_2;
          if ((long)(uVar25 - (long)param_2) <= (long)uVar26) {
            uVar15 = uVar26;
          }
          if ((param_3 + uVar27 * 2 + 2 <= param_2) ||
             ((uint *)(uVar25 + (uVar27 + uVar16 * (uVar15 >> 3)) * 8 + 8) <= param_3)) {
            uVar25 = uVar27 + 1;
            uVar26 = 4;
            if ((uVar25 & 3) != 0) {
              uVar26 = uVar25 & 3;
            }
            lVar28 = (uVar27 - uVar26) + 1;
            puVar13 = param_2 + (uVar25 - uVar26) * 2;
            puVar24 = param_3 + (uVar25 - uVar26) * 2;
            puVar12 = param_2;
            do {
              uVar66 = *param_3;
              uVar33 = *(undefined1 *)((long)param_3 + 1);
              uVar67 = param_3[3];
              uVar34 = *(undefined1 *)((long)param_3 + 0xd);
              uVar68 = param_3[6];
              uVar37 = *(undefined1 *)((long)param_3 + 0x19);
              uVar69 = param_3[9];
              uVar38 = *(undefined1 *)((long)param_3 + 0x25);
              bVar9 = *(byte *)((long)puVar12 + 3);
              bVar58 = (byte)(puVar12[2] >> 0x18);
              bVar59 = (byte)(puVar12[4] >> 0x18);
              bVar60 = (byte)(puVar12[6] >> 0x18);
              bVar35 = *(byte *)((long)param_3 + 2) ^
                       (*(byte *)((long)param_3 + 2) ^ *(byte *)((long)puVar12 + 2)) & 0xe0;
              bVar39 = *(byte *)((long)param_3 + 0xe) ^
                       (*(byte *)((long)param_3 + 0xe) ^ (byte)(puVar12[2] >> 0x10)) & 0xe0;
              bVar43 = *(byte *)((long)param_3 + 0x1a) ^
                       (*(byte *)((long)param_3 + 0x1a) ^ (byte)(puVar12[4] >> 0x10)) & 0xe0;
              bVar47 = *(byte *)((long)param_3 + 0x26) ^
                       (*(byte *)((long)param_3 + 0x26) ^ (byte)(puVar12[6] >> 0x10)) & 0xe0;
              *(char *)puVar12 = (char)uVar66;
              *(undefined1 *)((long)puVar12 + 1) = uVar33;
              *(byte *)((long)puVar12 + 2) = bVar35;
              *(byte *)((long)puVar12 + 3) = bVar9;
              *(char *)(puVar12 + 3) = (char)uVar67;
              *(undefined1 *)((long)puVar12 + 0xd) = uVar34;
              *(byte *)((long)puVar12 + 0xe) = bVar39;
              *(byte *)((long)puVar12 + 0xf) = bVar58;
              *(char *)(puVar12 + 6) = (char)uVar68;
              *(undefined1 *)((long)puVar12 + 0x19) = uVar37;
              *(byte *)((long)puVar12 + 0x1a) = bVar43;
              *(byte *)((long)puVar12 + 0x1b) = bVar59;
              *(char *)(puVar12 + 9) = (char)uVar69;
              *(undefined1 *)((long)puVar12 + 0x25) = uVar38;
              *(byte *)((long)puVar12 + 0x26) = bVar47;
              *(byte *)((long)puVar12 + 0x27) = bVar60;
              bVar50 = *(byte *)((long)param_3 + 2);
              bVar51 = *(byte *)((long)param_3 + 3);
              uVar31 = param_3[1];
              bVar52 = *(byte *)((long)param_3 + 0xe);
              bVar53 = *(byte *)((long)param_3 + 0xf);
              uVar36 = param_3[3];
              bVar54 = *(byte *)((long)param_3 + 0x1a);
              bVar55 = *(byte *)((long)param_3 + 0x1b);
              uVar40 = param_3[5];
              bVar56 = *(byte *)((long)param_3 + 0x26);
              bVar57 = *(byte *)((long)param_3 + 0x27);
              uVar44 = param_3[7];
              param_3 = param_3 + 8;
              lVar28 = lVar28 + -4;
              *(char *)puVar12 = (char)uVar66;
              *(undefined1 *)((long)puVar12 + 1) = uVar33;
              *(byte *)((long)puVar12 + 2) = bVar50 ^ (bVar50 ^ bVar35) & 0x1f;
              *(byte *)((long)puVar12 + 3) = bVar51 ^ (bVar51 ^ bVar9) & 0x80;
              puVar12[1] = uVar31;
              *(char *)(puVar12 + 3) = (char)uVar67;
              *(undefined1 *)((long)puVar12 + 0xd) = uVar34;
              *(byte *)((long)puVar12 + 0xe) = bVar52 ^ (bVar52 ^ bVar39) & 0x1f;
              *(byte *)((long)puVar12 + 0xf) = bVar53 ^ (bVar53 ^ bVar58) & 0x80;
              puVar12[3] = uVar36;
              *(char *)(puVar12 + 6) = (char)uVar68;
              *(undefined1 *)((long)puVar12 + 0x19) = uVar37;
              *(byte *)((long)puVar12 + 0x1a) = bVar54 ^ (bVar54 ^ bVar43) & 0x1f;
              *(byte *)((long)puVar12 + 0x1b) = bVar55 ^ (bVar55 ^ bVar59) & 0x80;
              puVar12[5] = uVar40;
              *(char *)(puVar12 + 9) = (char)uVar69;
              *(undefined1 *)((long)puVar12 + 0x25) = uVar38;
              *(byte *)((long)puVar12 + 0x26) = bVar56 ^ (bVar56 ^ bVar47) & 0x1f;
              *(byte *)((long)puVar12 + 0x27) = bVar57 ^ (bVar57 ^ bVar60) & 0x80;
              puVar12[7] = uVar44;
              puVar12 = puVar12 + 8;
            } while (lVar28 != 0);
          }
        }
        do {
          uVar31 = *puVar24;
          uVar36 = *puVar13;
          *puVar13 = uVar36 & 0xffe00000 | uVar31 & 0x1fffff;
          *puVar13 = uVar36 & 0x80000000 | uVar31 & 0x1fffff | (*puVar24 >> 0x15 & 0x3ff) << 0x15;
          puVar12 = puVar24 + 1;
          puVar24 = puVar24 + 2;
          puVar13[1] = *puVar12;
          puVar13 = puVar13 + 2;
        } while (puVar24 != puVar11);
      }
    }
  }
  return param_2;
}


// ==== 00973a60  FUN_00973a60  size=332

void FUN_00973a60(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar7 = lVar5 >> 3;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar6 = (undefined8 *)(lVar5 + lVar9 * 0x10);
  puVar2 = puVar6 + 2;
  *puVar6 = *param_2;
  *param_2 = 0xffffffffffffffff;
  uVar4 = *(uint *)(param_2 + 1);
  *(uint *)(puVar6 + 1) = *(uint *)(puVar6 + 1) & 0x80000000 | uVar4 & 0x7fffffff;
  *(uint *)(param_2 + 1) = uVar4 | 0x7fffffff;
  *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  if (pvVar3 != __ptr) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -0x10;
      *(undefined8 *)((long)puVar6 + lVar9 + -0x10) = *(undefined8 *)((long)pvVar3 + lVar9 + -0x10);
      *(undefined8 *)((long)pvVar3 + lVar9 + -0x10) = 0xffffffffffffffff;
      *(uint *)((long)puVar6 + lVar9 + -8) =
           *(uint *)((long)puVar6 + lVar9 + -8) & 0x80000000 |
           *(uint *)((long)pvVar3 + lVar9 + -8) & 0x7fffffff;
      *(uint *)((long)pvVar3 + lVar9 + -8) = *(uint *)((long)pvVar3 + lVar9 + -8) | 0x7fffffff;
      *(undefined4 *)((long)puVar6 + lVar9 + -4) = *(undefined4 *)((long)pvVar3 + lVar9 + -4);
      lVar9 = lVar8;
    } while ((long)__ptr - (long)pvVar3 != lVar8);
    __ptr = (void *)*param_1;
    puVar6 = (undefined8 *)((long)puVar6 + lVar8);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar5 + uVar1 * 0x10;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00973bac  FUN_00973bac  size=276

void FUN_00973bac(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  uint *__ptr;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar10;
  uint *puVar9;
  
  lVar10 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar7 = lVar4 >> 2;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 3);
  }
  puVar6 = (uint *)(lVar4 + lVar10 * 8);
  uVar3 = *param_2;
  *puVar6 = *puVar6 & 0x80000000 | uVar3 & 0x7fffffff;
  *param_2 = uVar3 | 0x7fffffff;
  puVar2 = puVar6 + 2;
  puVar6[1] = param_2[1];
  __ptr = (uint *)*param_1;
  puVar5 = puVar6;
  puVar8 = (uint *)param_1[1];
  if ((uint *)param_1[1] != __ptr) {
    do {
      puVar9 = puVar8 + -2;
      puVar6 = puVar5 + -2;
      *puVar6 = *puVar6 & 0x80000000 | *puVar9 & 0x7fffffff;
      *puVar9 = *puVar9 | 0x7fffffff;
      puVar5[-1] = puVar8[-1];
      puVar5 = puVar6;
      puVar8 = puVar9;
    } while (__ptr != puVar9);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 8;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00973cc0  FUN_00973cc0  size=400

void FUN_00973cc0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  puVar8 = (undefined8 *)(lVar4 + lVar7 * 0x10);
  puVar8[2] = param_2[2];
  puVar8[1] = uVar10;
  *puVar8 = uVar9;
                    /* try { // try from 00973d74 to 00973d77 has its CatchHandler @ 00973e50 */
  FUN_01911874(puVar8 + 3,param_2 + 3);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x30;
  puVar2 = puVar8 + 6;
  if (pvVar6 == __ptr) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
  }
  else {
    do {
      uVar10 = *(undefined8 *)((long)pvVar6 + -0x28);
      uVar9 = *(undefined8 *)((long)pvVar6 + -0x30);
      puVar8[-4] = *(undefined8 *)((long)pvVar6 + -0x20);
      puVar8[-5] = uVar10;
      puVar8[-6] = uVar9;
      uVar10 = *(undefined8 *)((long)pvVar6 + -0x10);
      uVar9 = *(undefined8 *)((long)pvVar6 + -0x18);
      puVar8[-1] = *(undefined8 *)((long)pvVar6 + -8);
      puVar8[-2] = uVar10;
      puVar8[-3] = uVar9;
      *(undefined8 *)((long)pvVar6 + -0x10) = 0;
      *(undefined8 *)((long)pvVar6 + -8) = 0;
      *(undefined8 *)((long)pvVar6 + -0x18) = 0;
      pvVar6 = (void *)((long)pvVar6 + -0x30);
      puVar8 = puVar8 + -6;
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
    while (pvVar3 = pvVar6, pvVar3 != __ptr) {
      pvVar6 = (void *)((long)pvVar3 + -0x30);
      if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
        free(*(void **)((long)pvVar3 + -8));
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00973f40  FUN_00973f40  size=1336

void FUN_00973f40(ulong *param_1,float param_2,long param_3,long *param_4,long param_5)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong local_1b0;
  ulong local_1a0;
  undefined8 local_198;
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
  undefined *local_a0 [4];
  undefined **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_016deb68(*(undefined8 *)(param_3 + 800));
  plVar5 = *(long **)(param_3 + 0x350);
  uVar8 = *(undefined8 *)(param_3 + 800);
  if (plVar5 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_3 + 0x330) == plVar5) {
    local_120[0] = &local_140;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar5 + 0x10))(plVar5);
  }
  FUN_00901448(local_f0,uVar2,uVar8,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00974018:
    (*pcVar6)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar6 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00974018;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00974054 to 0097407f has its CatchHandler @ 0097447c */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (undefined **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 009740a8 to 009740d3 has its CatchHandler @ 00974478 */
    local_80 = (undefined **)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar2,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar6 = *(code **)(*local_80 + 0x20);
LAB_00974110:
    (*pcVar6)();
  }
  else if (local_80 != (undefined **)0x0) {
    pcVar6 = *(code **)(*local_80 + 0x28);
    goto LAB_00974110;
  }
  if (local_140 == local_190[0]) {
    fVar12 = -1.0;
    local_1b0 = 0xffffffffffffffff;
  }
  else {
    plVar5 = (long *)(param_3 + 0x2b0);
    fVar12 = -1.0;
    local_1b0 = 0xffffffffffffffff;
    do {
      local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00974190 to 0097419b has its CatchHandler @ 009744ac */
      iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_198);
      iVar3 = *(int *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x90);
                    /* try { // try from 009741b4 to 009741bf has its CatchHandler @ 009744b0 */
      iVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,param_4);
      if ((iVar3 == *(int *)(*(long *)(param_3 + 0x360) + (long)iVar4 * 0xc0 + 0x90)) &&
         (((int)local_198 != (int)*param_4 || (local_198._4_4_ != *(int *)((long)param_4 + 4))))) {
                    /* try { // try from 00974200 to 0097420b has its CatchHandler @ 009744a0 */
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_4);
        if (*(int *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 0097422c to 00974253 has its CatchHandler @ 009744a4 */
          iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_198);
          FUN_00cb8418(local_a0,param_3,*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0xa8);
          if ((int)local_a0[0] == -1) goto LAB_00974344;
        }
                    /* try { // try from 00974268 to 00974273 has its CatchHandler @ 0097449c */
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,param_4);
        if (*(int *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x90) == 1) {
          local_a0[0] = (undefined *)*param_4;
          local_1a0 = local_198;
                    /* try { // try from 0097429c to 009742ab has its CatchHandler @ 00974494 */
          iVar3 = FUN_00cb8018(param_3,local_a0,&local_1a0);
          if (iVar3 == -1) goto LAB_00974344;
        }
                    /* try { // try from 009742bc to 009742c7 has its CatchHandler @ 00974498 */
        iVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_198);
        if (*(char *)(*(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 0097444c to 0097445b has its CatchHandler @ 00974490 */
          FUN_0191138c(local_a0,"Attempted to access the value of an uninitialized optional object."
                      );
          local_a0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0097446c to 00974473 has its CatchHandler @ 00974480 */
          FUN_006be334(local_a0);
          goto LAB_00974474;
        }
        lVar7 = *(long *)(param_3 + 0x360) + (long)iVar3 * 0xc0;
        uVar8 = *(undefined8 *)(lVar7 + 0x30);
        fVar9 = (float)*(undefined8 *)(param_5 + 0x10) - (float)uVar8;
        fVar10 = (float)((ulong)*(undefined8 *)(param_5 + 0x10) >> 0x20) -
                 (float)((ulong)uVar8 >> 0x20);
        fVar11 = *(float *)(param_5 + 0x18) - *(float *)(lVar7 + 0x38);
        fVar9 = SQRT(fVar9 * fVar9 + fVar11 + fVar11 * fVar10 * fVar10);
        iVar3 = -(uint)(fVar12 < 0.0 || fVar9 < fVar12);
        if (fVar12 >= 0.0 && fVar9 >= fVar12) {
          fVar9 = fVar12;
        }
        fVar12 = fVar9;
        local_1b0 = local_1b0 ^ (local_1b0 ^ local_198) & CONCAT44(iVar3,iVar3);
      }
LAB_00974344:
                    /* try { // try from 0097434c to 00974387 has its CatchHandler @ 009744b4 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_198 = CONCAT44(local_198._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00974448 to 0097444b has its CatchHandler @ 009744a8 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_198);
        uStack_13c = SUB84(local_a0[0],0);
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar6 = *(code **)(*local_150 + 0x20);
LAB_00974394:
    (*pcVar6)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar6 = *(code **)(*local_150 + 0x28);
    goto LAB_00974394;
  }
  if (local_120 == local_100) {
    pcVar6 = *(code **)(*local_100 + 8);
LAB_009743c4:
    (*pcVar6)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar6 = *(code **)(*local_100 + 10);
    goto LAB_009743c4;
  }
  if (alStack_d0 == local_b0) {
    pcVar6 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_009743f8;
    pcVar6 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar6)();
LAB_009743f8:
  *param_1 = 0xffffffffffffffff;
  if ((0.0 < fVar12) && (fVar12 < param_2)) {
    *param_1 = local_1b0;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00974474:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00974550  FUN_00974550  size=2848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00974550(long *param_1,undefined4 param_2,long param_3,undefined8 param_4,long *param_5,
                 long *param_6,ulong param_7)

{
  long *plVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  int *piVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar34;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  double dVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_e8;
  long *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  int local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float local_78;
  undefined *local_68;
  
  plVar1 = (long *)(param_3 + 0x1e0);
  piVar17 = (int *)(param_7 & 0xffffffff);
  iVar10 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(plVar1,param_6);
  plVar2 = (long *)(param_3 + 0x2b0);
  (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(plVar2,param_5);
  (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(plVar1,param_6);
  local_80 = 0;
  local_68 = (undefined *)0xffffffffffffffff;
  uStack_88 = _UNK_00415c78;
  local_90 = _DAT_00415c70;
  local_78 = 0.0;
  if ((param_7 & 1) == 0) goto LAB_009746e4;
  iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
  if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar11 * 0x150 + 0x10) == '\0') {
    FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
    local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00974fd8 to 00974fdf has its CatchHandler @ 00975060 */
    FUN_006be334(&local_c0);
    plVar15 = param_6;
LAB_00974fe0:
    iVar10 = FUN_0192134c(PTR_DAT_0199ab28);
    if (iVar10 != 0) {
      piVar17[0] = -1;
      piVar17[1] = -1;
      FUN_01921464(PTR_DAT_0199ab28);
    }
  }
  else {
    FUN_00973f40(&local_c0,param_2,param_3,param_5,
                 *(long *)(param_3 + 0x290) + (long)iVar11 * 0x150 + 0x20);
    local_68 = local_c0;
    if ((int)local_c0 == -1) {
LAB_009746e4:
      FUN_00cba734(&local_c0,param_3,param_6,param_4);
      local_68 = local_c0;
      lVar14 = *(long *)(param_3 + 0x290) + (long)iVar10 * 0x150;
      fVar18 = -(float)*(undefined8 *)(lVar14 + 0x50);
      fVar19 = -(float)((ulong)*(undefined8 *)(lVar14 + 0x50) >> 0x20);
      fVar21 = -*(float *)(lVar14 + 0x58);
      fVar20 = *(float *)(lVar14 + 0x5c);
      fVar27 = *(float *)(lVar14 + 0x60);
      fVar37 = (float)((ulong)*(undefined8 *)(lVar14 + 100) >> 0x20);
      auVar31._0_4_ = fVar18 * fVar18;
      auVar31._4_4_ = fVar19 * fVar19;
      auVar31._8_4_ = fVar21 * fVar21;
      auVar31._12_4_ = fVar20 * fVar20;
      auVar36 = NEON_ext(auVar31,auVar31,8,1);
      fVar30 = SQRT(auVar31._0_4_ + auVar31._4_4_ + auVar36._0_4_ + auVar36._4_4_);
      fVar18 = fVar18 / fVar30;
      fVar19 = fVar19 / fVar30;
      fVar21 = fVar21 / fVar30;
      fVar20 = fVar20 / fVar30;
      auVar3._4_4_ = fVar19;
      auVar3._0_4_ = fVar18;
      auVar3._8_4_ = fVar21;
      auVar3._12_4_ = fVar20;
      auVar4._4_4_ = fVar19;
      auVar4._0_4_ = fVar18;
      auVar4._8_4_ = fVar21;
      auVar4._12_4_ = fVar20;
      auVar36 = NEON_ext(auVar3,auVar4,8,1);
      fVar22 = (float)*(undefined8 *)(lVar14 + 100);
      auVar5._4_4_ = fVar19;
      auVar5._0_4_ = fVar18;
      auVar5._8_4_ = fVar21;
      auVar5._12_4_ = fVar20;
      auVar6._4_4_ = fVar19;
      auVar6._0_4_ = fVar18;
      auVar6._8_4_ = fVar21;
      auVar6._12_4_ = fVar20;
      auVar39 = NEON_ext(auVar5,auVar6,4,1);
      fVar28 = fVar27 * fVar19 - fVar22 * fVar18;
      fVar28 = fVar28 + fVar28;
      dVar24 = (double)CONCAT44(fVar37 * fVar18,fVar22 * auVar36._0_4_) -
               (double)CONCAT44(fVar27 * auVar39._4_4_,fVar37 * auVar39._0_4_);
      fVar23 = SUB84(dVar24,0);
      fVar30 = (float)((ulong)dVar24 >> 0x20);
      fVar23 = fVar23 + fVar23;
      fVar30 = fVar30 + fVar30;
      uStack_88 = CONCAT44(fVar20,fVar21);
      local_90 = CONCAT44(fVar19,fVar18);
      dVar24 = (double)CONCAT44(auVar39._4_4_ * fVar23,auVar39._0_4_ * fVar28) -
               (double)CONCAT44(fVar18 * fVar28,auVar36._0_4_ * fVar30);
      local_78 = (fVar18 * fVar30 - fVar19 * fVar23) + (fVar28 * fVar20 - fVar37);
      local_80 = CONCAT44(-fVar22 + fVar30 * fVar20 + (float)((ulong)dVar24 >> 0x20),
                          -fVar27 + fVar23 * fVar20 + SUB84(dVar24,0));
    }
    else {
      (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(plVar2,&local_68);
      local_c0 = (undefined *)*param_5;
      local_a0 = local_68;
      local_98[0] = FUN_00cb8018(param_3,&local_c0,&local_a0);
      if (local_98[0] == -1) {
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
        if (*(char *)(*(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0 + 0x10) == '\0') {
          FUN_0191138c(&local_c0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00975028 to 0097502f has its CatchHandler @ 0097505c */
          FUN_006be334(&local_c0);
LAB_00975030:
          FUN_0191138c(&local_c0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00975050 to 00975057 has its CatchHandler @ 00975058 */
          uVar25 = FUN_006be334(&local_c0);
                    /* catch() { ... } // from try @ 00975050 with catch @ 00975058 */
                    /* catch() { ... } // from try @ 00974fd8 with catch @ 00975060 */
          FUN_01923760(&local_c0);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar25);
        }
        lVar14 = *(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0;
        uVar25 = *(undefined8 *)(lVar14 + 0x34);
        fVar21 = *(float *)(lVar14 + 0x30);
        fVar22 = -(float)*(undefined8 *)(lVar14 + 0x20);
        fVar18 = -(float)((ulong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
        fVar30 = -*(float *)(lVar14 + 0x28);
        fVar19 = *(float *)(lVar14 + 0x2c);
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
        if (*(char *)(*(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0 + 0x10) == '\0')
        goto LAB_00975030;
        lVar14 = *(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0;
        fVar20 = fVar22 * fVar22;
        fVar37 = fVar18 * fVar18;
        auVar36._4_4_ = fVar37;
        auVar36._0_4_ = fVar20;
        auVar36._8_4_ = fVar30 * fVar30;
        auVar36._12_4_ = fVar19 * fVar19;
        auVar39._4_4_ = fVar37;
        auVar39._0_4_ = fVar20;
        auVar39._8_4_ = fVar30 * fVar30;
        auVar39._12_4_ = fVar19 * fVar19;
        auVar36 = NEON_ext(auVar36,auVar39,8,1);
        fVar23 = (float)*(undefined8 *)(lVar14 + 0x20);
        fVar27 = (float)((ulong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
        fVar29 = *(float *)(lVar14 + 0x28);
        fVar28 = *(float *)(lVar14 + 0x2c);
        fVar20 = SQRT(fVar20 + fVar37 + auVar36._0_4_ + auVar36._4_4_);
        auVar26._0_4_ = fVar22 / fVar20;
        auVar26._4_4_ = fVar18 / fVar20;
        auVar26._8_4_ = fVar30 / fVar20;
        auVar26._12_4_ = fVar19 / fVar20;
        fVar20 = *(float *)(lVar14 + 0x38);
        fVar44 = ((auVar26._12_4_ * fVar28 - auVar26._0_4_ * fVar23) - auVar26._4_4_ * fVar27) -
                 fVar29 * auVar26._8_4_;
        auVar36 = NEON_ext(auVar26,auVar26,4,1);
        fVar30 = (float)*(undefined8 *)(lVar14 + 0x30);
        fVar34 = (float)((ulong)*(undefined8 *)(lVar14 + 0x30) >> 0x20);
        fVar22 = auVar36._0_4_;
        fVar18 = auVar36._4_4_;
        auVar36 = NEON_ext(auVar26,auVar26,8,1);
        fVar35 = auVar36._0_4_;
        dVar24 = (double)CONCAT44(fVar18 * fVar30,fVar22 * fVar20) -
                 (double)CONCAT44(auVar26._0_4_ * fVar20,fVar35 * fVar34);
        dVar42 = (double)CONCAT44(fVar27 * auVar26._12_4_ + auVar26._4_4_ * fVar28 + fVar18 * fVar23
                                  ,fVar23 * auVar26._12_4_ + auVar26._0_4_ * fVar28 +
                                   fVar22 * fVar29) -
                 (double)CONCAT44(auVar26._0_4_ * fVar29,fVar35 * fVar27);
        fVar47 = (float)((ulong)uVar25 >> 0x20);
        fVar38 = auVar26._0_4_ * fVar34 - auVar26._4_4_ * fVar30;
        fVar40 = SUB84(dVar24,0);
        fVar41 = (float)((ulong)dVar24 >> 0x20);
        fVar40 = fVar40 + fVar40;
        fVar41 = fVar41 + fVar41;
        fVar19 = (auVar26._8_4_ + fVar28 * auVar26._12_4_ * fVar29 + auVar26._0_4_ * fVar27) -
                 auVar26._4_4_ * fVar23;
        fVar46 = (float)uVar25;
        fVar38 = fVar38 + fVar38;
        dVar24 = (double)CONCAT44(fVar47 * auVar26._0_4_,fVar46 * fVar35) -
                 (double)CONCAT44(fVar21 * fVar18,fVar47 * fVar22);
        fVar45 = fVar21 * auVar26._4_4_ - fVar46 * auVar26._0_4_;
        fVar27 = SUB84(dVar24,0);
        fVar27 = fVar27 + fVar27;
        fVar28 = (float)((ulong)dVar24 >> 0x20);
        fVar28 = fVar28 + fVar28;
        fVar45 = fVar45 + fVar45;
        dVar24 = (double)CONCAT44(fVar18 * fVar40,fVar22 * fVar38) -
                 (double)CONCAT44(auVar26._0_4_ * fVar38,fVar35 * fVar41);
        fVar29 = SUB84(dVar42,0);
        fVar23 = fVar29 * fVar29;
        fVar43 = (float)((ulong)dVar42 >> 0x20);
        fVar37 = fVar43 * fVar43;
        fVar19 = fVar19 * fVar19;
        fVar44 = fVar44 * fVar44;
        dVar42 = (double)CONCAT44(fVar18 * fVar27,fVar22 * fVar45) -
                 (double)CONCAT44(auVar26._0_4_ * fVar45,fVar35 * fVar28);
        auVar7._4_4_ = fVar37;
        auVar7._0_4_ = fVar23;
        auVar7._8_4_ = fVar19;
        auVar7._12_4_ = fVar44;
        auVar8._4_4_ = fVar37;
        auVar8._0_4_ = fVar23;
        auVar8._8_4_ = fVar19;
        auVar8._12_4_ = fVar44;
        auVar36 = NEON_ext(auVar7,auVar8,8,1);
        local_78 = (auVar26._0_4_ * fVar28 - auVar26._4_4_ * fVar27) +
                   (auVar26._12_4_ * fVar45 - fVar47) +
                   (auVar26._0_4_ * fVar41 - auVar26._4_4_ * fVar40) +
                   auVar26._12_4_ + fVar38 * fVar20;
        fVar22 = SQRT(fVar23 + fVar37 + auVar36._0_4_ + auVar36._4_4_);
        local_90 = CONCAT44(fVar43 / fVar22,fVar29 / fVar22);
        local_80 = CONCAT44(-fVar46 + fVar28 * auVar26._12_4_ + (float)((ulong)dVar42 >> 0x20) +
                            fVar34 + fVar41 * auVar26._12_4_ + (float)((ulong)dVar24 >> 0x20),
                            -fVar21 + fVar27 * auVar26._12_4_ + SUB84(dVar42,0) +
                            fVar30 + fVar40 * auVar26._12_4_ + SUB84(dVar24,0));
      }
      else {
        iVar11 = (**(code **)(*(long *)(param_3 + 0x380) + 0x30))(param_3 + 0x380,local_98);
        lVar14 = *(long *)(param_3 + 0x3d8) + (long)iVar11 * 0x40;
        uStack_88 = *(undefined8 *)(lVar14 + 0x18);
        local_90 = *(undefined8 *)(lVar14 + 0x10);
        local_80 = *(undefined8 *)(lVar14 + 0x20);
        local_78 = *(float *)(lVar14 + 0x28);
      }
      if ((int)local_68 == -1) goto LAB_009746e4;
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
    iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
    iVar10 = *(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x90);
    iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
    piVar17 = (int *)PTR_DAT_0199ab30;
    local_e8 = param_4;
    local_d0 = param_1;
    if (iVar10 == 1) {
      lVar14 = *(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0;
      iVar10 = *(int *)(lVar14 + 0xa8);
      iVar11 = *(int *)(lVar14 + 0xac);
      goto LAB_009748fc;
    }
    plVar15 = (long *)(*(long *)(param_3 + 0x360) + (long)iVar11 * 0xc0 + 0x9c);
    if ((*PTR_DAT_0199ab28 & 1) == 0) goto LAB_00974fe0;
  }
  fVar30 = -1.0;
  iVar10 = -1;
  iVar11 = -1;
  while( true ) {
    if (((int)*plVar15 == *piVar17) && (*(int *)((long)plVar15 + 4) == piVar17[1])) break;
    local_c0 = (undefined *)*plVar15;
    iVar12 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(plVar1,&local_c0);
    lVar14 = *(long *)(param_3 + 0x290) + (long)iVar12 * 0x150;
    fVar22 = *(float *)(lVar14 + 0x60) +
             *(float *)(lVar14 + 0x60) *
             (*(float *)(lVar14 + 100) +
             *(float *)(lVar14 + 100) * *(float *)(lVar14 + 0x68) * *(float *)(lVar14 + 0x68));
    iVar12 = local_c0._4_4_;
    iVar13 = (int)local_c0;
    if (0.0 <= fVar30 && fVar30 <= fVar22) {
      iVar12 = iVar11;
      fVar22 = fVar30;
      iVar13 = iVar10;
    }
    iVar10 = iVar13;
    fVar30 = fVar22;
    plVar15 = (long *)(*(long *)(param_3 + 0x238) + (long)(int)*plVar15 * 8);
    iVar11 = iVar12;
  }
LAB_009748fc:
  (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
  iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
  puVar9 = PTR_DAT_0199b2f0;
  piVar16 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar12 * 0xc0 + 0x9c);
  iVar12 = *piVar16;
  if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_0199b2e8), iVar13 != 0)) {
    *(undefined8 *)puVar9 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199b2e8);
  }
  while ((iVar13 = iVar12, *piVar16 != *(int *)puVar9 || (piVar16[1] != *(int *)(puVar9 + 4)))) {
    iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar16);
    lVar14 = *(long *)(param_3 + 0x290) + (long)iVar12 * 0x150;
    fVar21 = *(float *)(lVar14 + 0x50);
    fVar23 = *(float *)(lVar14 + 0x54);
    fVar27 = *(float *)(lVar14 + 0x58);
    fVar18 = *(float *)(lVar14 + 0x5c);
    fVar30 = *(float *)(lVar14 + 0x60);
    fVar22 = *(float *)(lVar14 + 100);
    fVar19 = *(float *)(lVar14 + 0x68);
    fVar20 = ((float)local_90 + fVar23 * (fVar18 + (float)uStack_88 * uStack_88._4_4_ * fVar27)) -
             local_90._4_4_ * fVar21;
    fVar37 = (local_90._4_4_ + fVar27 * (fVar18 + (float)local_90 * uStack_88._4_4_ * fVar21)) -
             (float)uStack_88 * fVar23;
    fVar28 = ((uStack_88._4_4_ * fVar18 - (float)local_90 * fVar21) - fVar23 * local_90._4_4_) -
             fVar27 * (float)uStack_88;
    fVar21 = (fVar21 + (float)uStack_88 * (fVar18 + local_90._4_4_ * uStack_88._4_4_ * fVar23)) -
             fVar27 * (float)local_90;
    fVar27 = (float)local_90 * fVar22 - local_90._4_4_ * fVar30;
    fVar18 = local_90._4_4_ * fVar19 - (float)uStack_88 * fVar22;
    fVar23 = (float)uStack_88 * fVar30 - (float)local_90 * fVar19;
    fVar27 = fVar27 + fVar27;
    fVar18 = fVar18 + fVar18;
    fVar23 = fVar23 + fVar23;
    local_b0 = (float)local_80 +
               uStack_88._4_4_ + fVar18 * fVar30 +
               (local_90._4_4_ * fVar27 - (float)uStack_88 * fVar23);
    auVar32._0_4_ = fVar37 * fVar37;
    auVar32._4_4_ = fVar21 * fVar21;
    auVar32._8_4_ = fVar20 * fVar20;
    auVar32._12_4_ = fVar28 * fVar28;
    fStack_ac = local_80._4_4_ +
                uStack_88._4_4_ + fVar23 * fVar22 +
                ((float)uStack_88 * fVar18 - (float)local_90 * fVar27);
    local_a8 = local_78 +
               ((float)local_90 * fVar23 - local_90._4_4_ * fVar18) +
               uStack_88._4_4_ + fVar27 * fVar19;
    auVar36 = NEON_ext(auVar32,auVar32,8,1);
    fVar18 = SQRT(auVar32._0_4_ + auVar32._4_4_ + auVar36._0_4_ + auVar36._4_4_);
    auVar33._0_8_ = (undefined *)CONCAT44(fVar21 / fVar18,fVar37 / fVar18);
    auVar33._8_4_ = fVar20 / fVar18;
    auVar33._12_4_ = fVar28 / fVar18;
    uStack_b8 = auVar33._8_8_;
    local_c0 = auVar33._0_8_;
    if (((*piVar16 != iVar10) || (piVar16[1] != iVar11)) &&
       ((local_b0 + local_b0 * (fStack_ac + fStack_ac * local_a8 * local_a8) <
         fVar30 + fVar30 * (fVar22 + fVar22 * fVar19 * fVar19) ||
        ((*piVar16 == (int)*param_6 && (piVar16[1] == *(int *)((long)param_6 + 4))))))) {
      FUN_00cb9908(&local_a0,param_3,piVar16,&local_68,&local_c0);
    }
    iVar12 = *piVar16;
    if (*piVar16 == iVar13) {
      piVar16 = (int *)(*(long *)(param_3 + 0x238) + (long)iVar13 * 8);
      iVar12 = *piVar16;
    }
  }
  local_c0 = (undefined *)0xffffffffffffffff;
  local_a0 = (undefined *)*param_5;
  iVar10 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_a0);
  plVar15 = (long *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199ab28), iVar10 != 0)) {
    piVar17[0] = -1;
    piVar17[1] = -1;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  while( true ) {
    if (((int)*plVar15 == *piVar17) && (*(int *)((long)plVar15 + 4) == piVar17[1])) break;
    local_a0 = (undefined *)*plVar15;
    iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
    if (((int)local_a0 == *(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0xa8)) &&
       (local_a0._4_4_ == *(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0xac)))
    goto LAB_00974c40;
    if ((int)local_c0 == -1) {
LAB_00974b74:
      local_c0 = (undefined *)CONCAT44(local_a0._4_4_,(int)local_a0);
    }
    else {
      iVar10 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a0);
      if (0 < *(int *)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150 + 0xa8)) {
        goto LAB_00974b74;
      }
    }
    plVar15 = (long *)(*(long *)(param_3 + 0x238) + (long)(int)*plVar15 * 8);
  }
  FUN_00cb9378(param_3,&local_c0,param_5);
LAB_00974c40:
  iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
  if (*(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0xa8) == -1) {
    FUN_00cb9378(param_3,param_6,&local_68);
  }
  FUN_00b8642c(param_3,param_5,&local_68,&local_90,local_e8,1);
  local_a0 = (undefined *)*param_5;
  iVar10 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))(plVar2,&local_a0);
  puVar9 = PTR_DAT_0199a7d8;
  piVar17 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199a7f0), iVar10 != 0)) {
    *(undefined8 *)puVar9 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  for (; (*piVar17 != *(int *)puVar9 || (piVar17[1] != *(int *)(puVar9 + 4)));
      piVar17 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar17 * 8)) {
  }
  *local_d0 = *param_5;
  local_d0[1] = (long)local_68;
  return;
}


// ==== 00975074  FUN_00975074  size=1240

void FUN_00975074(undefined8 param_1,long param_2,undefined8 param_3,int *param_4,int param_5,
                 ulong param_6)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  if (*param_4 != -1) {
    plVar1 = (long *)(param_2 + 0x2b0);
    iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_4);
    iVar5 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90);
    lStack_88 = (long)iVar5;
    if (iVar5 != 1) {
      local_90 = "map[bigNode].level()";
      local_80 = "1";
      uStack_78 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("map[bigNode].level() == 1",&local_90,&DAT_0040e0d9,0);
    }
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_4);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa4) != 1) {
      FUN_00cb8418(&local_90,param_2,*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
      if ((int)local_90 != -1) {
        local_90 = *(char **)param_4;
        local_98 = 0xffffffffffffffff;
        iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_90);
        puVar3 = PTR_DAT_0199ab30;
        piVar13 = (int *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0x9c);
        if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ab28), iVar6 != 0))
        {
          *(undefined8 *)puVar3 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199ab28);
        }
        lVar2 = param_2 + 0x1e0;
        fVar16 = 0.0;
        uVar14 = 0xffffffff;
        uVar12 = 0xffffffff;
        while( true ) {
          if ((*piVar13 == *(int *)puVar3) && (piVar13[1] == *(int *)(puVar3 + 4))) break;
          local_90 = (char *)*(undefined8 *)piVar13;
          iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar2,&local_90);
          lVar9 = *(long *)(param_2 + 0x290) + (long)iVar6 * 0x150;
          fVar15 = *(float *)(lVar9 + 0x60) +
                   *(float *)(lVar9 + 0x60) *
                   (*(float *)(lVar9 + 100) +
                   *(float *)(lVar9 + 100) * *(float *)(lVar9 + 0x68) * *(float *)(lVar9 + 0x68));
          if (fVar16 <= fVar15) {
            fVar16 = fVar15;
            uVar14 = (int)local_90;
            uVar12 = local_90._4_4_;
          }
          piVar13 = (int *)(*(long *)(param_2 + 0x238) + (long)*piVar13 * 8);
        }
        local_98 = CONCAT44(uVar12,uVar14);
        if ((param_6 & 1) == 0) {
          if (SQRT(fVar16) <= (float)param_1) {
            return;
          }
        }
        else if ((SQRT(fVar16) <= (float)param_1) &&
                (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa4) <= param_5)) {
          return;
        }
        FUN_00974550(&local_90,param_1,param_2,param_3,param_4,&local_98,1);
        local_a8 = local_98;
        iVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(lVar2,&local_a8);
        local_a0 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar5 * 0x150 + 0x70);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,&local_a0);
        local_90 = *(char **)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_4);
        local_a0 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar2,&local_a0);
        puVar3 = PTR_DAT_0199ab60;
        puVar10 = (uint *)(*(long *)(param_2 + 0x290) + (long)iVar5 * 0x150 + 0xa4);
        uVar11 = *puVar10;
        if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ab58), iVar5 != 0))
        {
          *(uint *)puVar3 = *(uint *)puVar3 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199ab58);
        }
        if (((*(uint *)puVar3 ^ *puVar10) & 0x7fffffff) != 0) {
          uVar11 = uVar11 & 0x1fffff;
          do {
            FUN_00b2eb48(&local_a8,param_2,puVar10);
            if ((int)local_a8 != -1) {
              if ((int)local_a8 == (int)local_a0) {
                if (local_a8._4_4_ == local_a0._4_4_) goto LAB_009753a0;
              }
              FUN_00b8858c(param_2,&local_a8,puVar10);
            }
LAB_009753a0:
            uVar4 = *puVar10 & 0x1fffff;
            if ((*puVar10 & 0x1fffff) == uVar11) {
              puVar10 = (uint *)(*(long *)(param_2 + 0x648) + (ulong)uVar11 * 4);
              uVar4 = *puVar10 & 0x1fffff;
            }
            uVar11 = uVar4;
          } while (((*(uint *)puVar3 ^ *puVar10) & 0x7fffffff) != 0);
        }
        if (2 < (*(uint *)(PTR_PTR_0199b2d8 + 0x10) & 0xf)) {
          local_a8 = *(undefined8 *)param_4;
          uVar7 = FUN_00cb9108(param_2,&local_a8);
          iVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar2,&local_a0);
          lVar9 = *(long *)(param_2 + 0x290);
          local_b8 = local_90;
          iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(lVar2,&local_b8);
          local_b0 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x70);
          uVar8 = FUN_00cb9108(param_2,&local_b0);
          iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(lVar2,&local_90);
          FUN_0097554c(PTR_PTR_0199b2d8,3,
                       "After Split L1! Raw cluster size {}  pts  {};  New cluster size  {}  pts  {}"
                       ,0x4c,uVar7,(long)*(int *)(lVar9 + (long)iVar5 * 0x150 + 0xa8),uVar8,
                       (long)*(int *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0xa8));
        }
      }
    }
  }
  return;
}


// ==== 0097554c  FUN_0097554c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0097554c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009755c4 to 009755ef has its CatchHandler @ 00975634 */
  local_150 = param_5;
  local_140 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3434,&local_150,0);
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


// ==== 00975654  FUN_00975654  size=1016

int FUN_00975654(long param_1,short param_2,long *param_3,long *param_4)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  void *__ptr;
  undefined8 **ppuVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  int iVar19;
  uint local_128 [2];
  uint local_120 [2];
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar17 = param_4[1] - *param_4 >> 3;
  uVar15 = param_3[1] - *param_3 >> 2;
  bVar9 = uVar15 < (ulong)(lVar17 * -0x5555555555555555);
  lVar17 = uVar15 + lVar17 * 0x5555555555555555;
  if (bVar9 || lVar17 == 0) {
    if (bVar9) {
      puVar18 = (undefined8 *)(*param_4 + uVar15 * 0x18);
      puVar13 = (undefined8 *)param_4[1];
      while (puVar7 = puVar13, puVar7 != puVar18) {
        puVar13 = puVar7 + -3;
        __ptr = (void *)*puVar13;
        if (__ptr != (void *)0x0) {
          puVar7[-2] = __ptr;
          free(__ptr);
        }
      }
      param_4[1] = (long)puVar18;
    }
  }
  else {
    FUN_0070582c(param_4,lVar17);
  }
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  iVar19 = *(int *)(PTR_DAT_0199b2f8 + 0x10);
  if (iVar19 != 0) {
    if (iVar19 < 0) {
                    /* try { // try from 00975a3c to 00975a47 has its CatchHandler @ 00975a4c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00975728 to 0097572b has its CatchHandler @ 00975a4c */
    local_118 = (undefined8 *)FUN_0068b3fc((long)iVar19 << 5);
    local_108 = local_118 + (long)iVar19 * 4;
  }
  puVar8 = PTR_DAT_0199b300;
  lVar17 = *param_3;
  if (param_3[1] == lVar17) {
    iVar19 = 0;
  }
  else {
    iVar19 = 0;
    uVar15 = 0;
    plVar1 = (long *)(param_1 + 0xc0);
    do {
      local_120[0] = *(uint *)(lVar17 + uVar15 * 4) & 0x7fffffff;
                    /* try { // try from 009757c0 to 009757cb has its CatchHandler @ 00975a54 */
      local_110 = local_118;
      iVar10 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),local_120)
      ;
      lVar17 = *(long *)(param_1 + 0x668);
      if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199b308), iVar11 != 0))
      {
        *(uint *)puVar8 = *(uint *)puVar8 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199b308);
      }
      puVar2 = (uint *)(lVar17 + (long)iVar10 * 0xb0 + 0x8c);
      uVar4 = *puVar2;
      uVar3 = *(uint *)puVar8 ^ uVar4;
      puVar13 = local_118;
      puVar18 = local_110;
      while (local_118 = puVar13, local_110 = puVar18, (uVar3 & 0x7fffffff) != 0) {
        local_128[0] = uVar4 & 0x7fffffff;
                    /* try { // try from 0097587c to 00975887 has its CatchHandler @ 00975a60 */
        iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,local_128);
        if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
          sVar5 = *(short *)(*(long *)(param_1 + 0x168) + (long)iVar10 * 8);
        }
        else {
          uVar14 = *(ulong *)(param_1 + 0x1c8);
          if (uVar14 != 0) {
            uVar14 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                               ((ulong)(long)iVar10 >> 3 & 0x1ffffffffffffff8)) >>
                     ((long)iVar10 & 0x3fU) & 1;
          }
          sVar5 = *(short *)(*(long *)(param_1 + 0x180) + uVar14 * 8);
        }
        if (sVar5 == param_2) {
                    /* try { // try from 009758e8 to 009758f3 has its CatchHandler @ 00975a5c */
          iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,local_128);
          if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
            local_100 = *(undefined8 *)(*(long *)(param_1 + 0x168) + (long)iVar10 * 8);
            puVar13 = (undefined8 *)(*(long *)(param_1 + 0x130) + (long)iVar10 * 0x68);
            uStack_e0 = puVar13[3];
            local_e8 = puVar13[2];
            uStack_d0 = puVar13[5];
            uStack_d8 = puVar13[4];
            uStack_f0 = puVar13[1];
            local_f8 = *puVar13;
            local_98 = puVar13[0xc];
            uStack_b0 = puVar13[9];
            local_b8 = puVar13[8];
            uStack_a0 = puVar13[0xb];
            uStack_a8 = puVar13[10];
            uStack_c0 = puVar13[7];
            local_c8 = puVar13[6];
          }
          else {
            uVar16 = *(ulong *)(param_1 + 0x1c8);
            uVar14 = (ulong)iVar10;
            if (uVar16 != 0) {
              uVar16 = *(ulong *)(*(long *)(param_1 + 0x1b0) + (uVar14 >> 3 & 0x1ffffffffffffff8))
                       >> (uVar14 & 0x3f) & 1;
            }
            puVar13 = (undefined8 *)(*(long *)(param_1 + 0x180) + uVar16 * 8);
            local_100 = *puVar13;
            __memcpy_chk(&local_f8,*(long *)(param_1 + 0x130) + *(long *)(param_1 + 0x1d0) * uVar14,
                         (long)*(int *)((long)puVar13 + 4),0x68);
          }
          uStack_88 = uStack_f0;
          local_90 = local_f8;
          uStack_78 = uStack_e0;
          uStack_80 = local_e8;
          if (local_110 < local_108) {
            local_110[1] = uStack_f0;
            *local_110 = local_f8;
            local_110[3] = uStack_e0;
            local_110[2] = local_e8;
            local_110 = local_110 + 4;
          }
          else {
                    /* try { // try from 009759a8 to 009759b3 has its CatchHandler @ 00975a58 */
            FUN_007a4828(&local_118,&local_90);
          }
        }
        puVar2 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar2 & 0x1fffff) * 4);
        uVar4 = *puVar2;
        puVar13 = local_118;
        puVar18 = local_110;
        uVar3 = *(uint *)puVar8 ^ uVar4;
      }
      ppuVar12 = (undefined8 **)(*param_4 + uVar15 * 0x18);
      if (ppuVar12 != &local_118) {
                    /* try { // try from 00975828 to 00975833 has its CatchHandler @ 00975a50 */
        FUN_00739490(ppuVar12,puVar13,puVar18);
      }
      lVar17 = *param_3;
      uVar15 = uVar15 + 1;
      iVar19 = iVar19 + (int)((ulong)((long)puVar18 - (long)puVar13) >> 5);
    } while (uVar15 < (ulong)(param_3[1] - lVar17 >> 2));
  }
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return iVar19;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00975abc  FUN_00975abc  size=500

void FUN_00975abc(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = *(long *)(param_1 + 0x60);
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0);
  if (*(int *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0x90) == 1) {
    puVar3 = param_2 + 1;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x60);
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,param_2);
    lVar4 = *(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0;
    param_2 = (undefined4 *)(lVar4 + 0x94);
    puVar3 = (undefined4 *)(lVar4 + 0x98);
  }
  uVar1 = *puVar3;
  *(undefined4 *)(param_1 + 0x70) = *param_2;
  lVar4 = *(long *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,param_3);
  if (*(int *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0x90) == 1) {
    puVar3 = param_3 + 1;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x68);
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,param_3);
    lVar4 = *(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0;
    param_3 = (undefined4 *)(lVar4 + 0x94);
    puVar3 = (undefined4 *)(lVar4 + 0x98);
  }
  uVar1 = *puVar3;
  *(undefined4 *)(param_1 + 0x78) = *param_3;
  lVar4 = *(long *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))
                    (lVar4 + 0x2b0,(undefined4 *)(param_1 + 0x70));
  *(undefined8 *)(param_1 + 0x80) =
       *(undefined8 *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0xa8);
  lVar4 = *(long *)(param_1 + 0x68);
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))
                    (lVar4 + 0x2b0,(undefined4 *)(param_1 + 0x78));
  *(undefined8 *)(param_1 + 0x88) =
       *(undefined8 *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0xa8);
  lVar4 = *(long *)(param_1 + 0x60);
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x1e0) + 0x38))
                    (lVar4 + 0x1e0,(undefined8 *)(param_1 + 0x80));
  FUN_009e40d4(&local_40,param_1 + 8,*(long *)(lVar4 + 0x290) + (long)iVar2 * 0x150 + 0xd8);
  *(undefined8 *)(param_1 + 0x28) = uStack_38;
  *(undefined8 *)(param_1 + 0x20) = local_40;
  lVar4 = *(long *)(param_1 + 0x68);
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x1e0) + 0x38))
                    (lVar4 + 0x1e0,(undefined8 *)(param_1 + 0x88));
  FUN_009e40d4(&local_40,param_1 + 8,*(long *)(lVar4 + 0x290) + (long)iVar2 * 0x150 + 0xd8);
  *(undefined8 *)(param_1 + 0x48) = uStack_38;
  *(undefined8 *)(param_1 + 0x40) = local_40;
  return;
}


// ==== 00975cb0  FUN_00975cb0  size=304

void FUN_00975cb0(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  ulong in_x9;
  ulong extraout_x9;
  uint *puVar4;
  uint *local_58;
  uint *local_50;
  uint *local_48;
  uint local_38;
  uint local_34;
  
  local_48 = (uint *)0x0;
  local_58 = (uint *)0x0;
  local_50 = (uint *)0x0;
  puVar4 = (uint *)*param_2;
  puVar2 = (uint *)param_2[1];
  if ((long)puVar2 - (long)puVar4 != 0) {
    lVar3 = (long)puVar2 - (long)puVar4 >> 3;
    if ((ulong)(lVar3 * -0x5555555555555555) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00975cfc to 00975cff has its CatchHandler @ 00975de0 */
    local_58 = (uint *)FUN_0068b3fc(lVar3 * 0x5555555555555558);
    local_48 = local_58 + lVar3 * 0x1555555555555556;
    in_x9 = extraout_x9;
  }
  local_50 = local_58;
  if (puVar4 != puVar2) {
    while( true ) {
      local_38 = *(uint *)(*param_3 + (ulong)*puVar4 * 4) & 0x7fffffff;
      uVar1 = *(uint *)(*param_4 + (ulong)puVar4[2] * 4) & 0x7fffffff;
      local_34 = (uint)in_x9 & 0x80000000 | uVar1;
      if (local_50 < local_48) {
        *local_50 = *local_50 & 0x80000000 | local_38;
        local_50[1] = local_50[1] & 0x80000000 | uVar1;
        local_50 = local_50 + 2;
      }
      else {
                    /* try { // try from 00975d7c to 00975d87 has its CatchHandler @ 00975de4 */
        FUN_00939974(&local_58,&local_38);
      }
      puVar4 = puVar4 + 6;
      if (puVar4 == puVar2) break;
      in_x9 = (ulong)local_34;
    }
  }
                    /* try { // try from 00975da0 to 00975ddf has its CatchHandler @ 00975de0 */
  FUN_00975ecc(param_1,&local_58);
  if (local_58 != (uint *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00975e00  FUN_00975e00  size=204

void FUN_00975e00(long *param_1,ulong param_2)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  uint *__ptr;
  uint *puVar6;
  uint *puVar7;
  
  __ptr = (uint *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar6 = (uint *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 8);
    lVar2 = (long)puVar6 - (long)__ptr;
    puVar1 = (uint *)(lVar3 + lVar2);
    puVar4 = puVar1;
    puVar5 = puVar1;
    if (lVar2 != 0) {
      do {
        puVar7 = puVar6 + -2;
        puVar5 = puVar4 + -2;
        *puVar5 = *puVar5 & 0x80000000 | *puVar7 & 0x7fffffff;
        *puVar7 = *puVar7 | 0x7fffffff;
        puVar4[-1] = puVar4[-1] & 0x80000000 | puVar6[-1] & 0x7fffffff;
        puVar6[-1] = puVar6[-1] | 0x7fffffff;
        puVar4 = puVar5;
        puVar6 = puVar7;
      } while (__ptr != puVar7);
      __ptr = (uint *)*param_1;
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar1;
    param_1[2] = lVar3 + param_2 * 8;
    if (__ptr != (uint *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00975ecc  FUN_00975ecc  size=632

void FUN_00975ecc(long param_1,long *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  uint local_128 [2];
  uint local_120 [2];
  uint local_118;
  uint uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  long local_98;
  uint local_80 [2];
  uint local_78 [2];
  
  FUN_00938654(param_1 + 0x90,param_2[1] - *param_2 >> 3);
  FUN_00975e00(param_1 + 0xa8,param_2[1] - *param_2 >> 3);
  puVar8 = (uint *)*param_2;
  puVar3 = (uint *)param_2[1];
  if (puVar8 != puVar3) {
    uVar10 = NEON_fmov(0xbf800000,4);
    do {
      local_78[0] = *puVar8 & 0x7fffffff;
      local_80[0] = puVar8[1] & 0x7fffffff;
      if (*(char *)(param_1 + 1) == '\0') {
LAB_0097600c:
        local_118 = local_78[0] & 0x7fffffff;
        uStack_114 = uStack_114 & 0x80000000 | local_80[0] & 0x7fffffff;
        puVar1 = *(uint **)(param_1 + 0xb0);
        if (puVar1 < *(uint **)(param_1 + 0xb8)) {
          *puVar1 = *puVar1 & 0x80000000 | local_118;
          puVar1[1] = puVar1[1] & 0x80000000 | local_80[0] & 0x7fffffff;
          *(uint **)(param_1 + 0xb0) = puVar1 + 2;
        }
        else {
          FUN_00939974(param_1 + 0xa8,&local_118);
        }
        local_b0 = local_b0 | 0x7fffffff7fffffff;
        local_120[0] = local_120[0] & 0x80000000 | local_78[0] & 0x7fffffff;
        local_128[0] = local_128[0] & 0x80000000 | local_80[0] & 0x7fffffff;
        local_b8 = uVar10;
        FUN_00976270(param_1,local_120,local_128,&local_118);
        puVar2 = *(undefined8 **)(param_1 + 0x98);
        if (puVar2 < *(undefined8 **)(param_1 + 0xa0)) {
          *(undefined4 *)(puVar2 + 1) = local_110;
          *puVar2 = CONCAT44(uStack_114,local_118);
          *(undefined4 *)((long)puVar2 + 0x14) = local_108._4_4_;
          *(ulong *)((long)puVar2 + 0xc) = CONCAT44((undefined4)local_108,uStack_10c);
          *(undefined4 *)(puVar2 + 7) = local_e0;
          puVar2[6] = uStack_e8;
          puVar2[5] = uStack_f0;
          puVar2[4] = uStack_f8;
          puVar2[3] = local_100;
          *(undefined4 *)((long)puVar2 + 0x5c) = local_bc;
          *(undefined8 *)((long)puVar2 + 0x54) = uStack_c4;
          *(undefined8 *)((long)puVar2 + 0x4c) = uStack_cc;
          *(undefined8 *)((long)puVar2 + 0x44) = uStack_d4;
          *(undefined8 *)((long)puVar2 + 0x3c) = local_dc;
          puVar2[0xc] = local_b8;
          *(uint *)(puVar2 + 0xd) =
               *(uint *)(puVar2 + 0xd) & 0x80000000 | (uint)local_b0 & 0x7fffffff;
          *(uint *)((long)puVar2 + 0x6c) =
               *(uint *)((long)puVar2 + 0x6c) & 0x80000000 | local_b0._4_4_ & 0x7fffffff;
          *(undefined8 **)(param_1 + 0x98) = puVar2 + 0xe;
        }
        else {
          FUN_00939374(param_1 + 0x90,&local_118);
        }
      }
      else {
        lVar7 = *(long *)(param_1 + 0x60);
        iVar4 = (**(code **)(*(long *)(lVar7 + 0x5f0) + 0x30))(lVar7 + 0x5f0,local_78);
        lVar9 = *(long *)(param_1 + 0x68);
        lVar7 = *(long *)(lVar7 + 0x668);
        iVar5 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,local_80);
        local_110 = *(undefined4 *)(param_1 + 4);
        lVar9 = *(long *)(lVar9 + 0x668);
        local_108 = lVar7 + (long)iVar4 * 0xb0;
        uVar6 = FUN_00976144(&local_118);
        if ((uVar6 & 1) == 0) {
          local_a0 = *(undefined4 *)(param_1 + 4);
          local_98 = lVar9 + (long)iVar5 * 0xb0;
          uVar6 = FUN_00976144(auStack_a8);
          if ((uVar6 & 1) == 0) goto LAB_0097600c;
        }
      }
      puVar8 = puVar8 + 2;
    } while (puVar8 != puVar3);
  }
  return;
}


// ==== 00976144  FUN_00976144  size=300

bool FUN_00976144(long param_1)

{
  bool bVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)(param_1 + 8);
  pfVar2 = *(float **)(param_1 + 0x10);
  bVar1 = true;
  fVar5 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar4 = 1.0 / (fVar5 + *pfVar2 * (pfVar2[1] +
                                   (pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3]) *
                                   (pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6]) * pfVar2[2]));
  if ((fVar5 * fVar4 <= fVar3) && (fVar4 * (pfVar2[8] * *pfVar2 - pfVar2[2] * pfVar2[6]) <= fVar3))
  {
    bVar1 = fVar3 < fVar4 * (*pfVar2 * pfVar2[4] - pfVar2[3] * pfVar2[1]);
  }
  return bVar1;
}


// ==== 00976270  FUN_00976270  size=3692

void FUN_00976270(char *param_1,uint *param_2,uint *param_3,float *param_4)

{
  uint uVar1;
  long lVar2;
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
  int iVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  undefined8 local_f0;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  undefined1 auStack_c0 [8];
  float *local_b8;
  float *pfStack_b0;
  undefined1 *local_a8;
  char local_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  undefined8 local_7c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar20 = *(long *)(param_1 + 0x60);
  iVar17 = (**(code **)(*(long *)(lVar20 + 0x5f0) + 0x38))(lVar20 + 0x5f0);
  lVar21 = (long)iVar17;
  lVar18 = *(long *)(lVar20 + 0x668) + (long)iVar17 * 0xb0;
  fVar22 = *(float *)(lVar18 + 0x68);
  fVar24 = *(float *)(lVar18 + 0x5c);
  *(ulong *)param_4 =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar18 + 0x54) >> 0x20) / fVar22,
                (float)*(undefined8 *)(lVar18 + 0x54) / fVar22);
  param_4[2] = fVar24 / fVar22;
  if (*param_1 != '\0') {
    pfVar19 = (float *)(*(long *)(lVar20 + 0x668) + lVar21 * 0xb0);
    fVar30 = pfVar19[4] * pfVar19[8] - pfVar19[7] * pfVar19[5];
    fVar22 = pfVar19[5] * pfVar19[6] - pfVar19[8] * pfVar19[3];
    fVar24 = pfVar19[7] * pfVar19[3] - pfVar19[4] * pfVar19[6];
    fVar25 = 1.0 / (fVar30 + *pfVar19 * (pfVar19[1] + fVar22 * fVar24 * pfVar19[2]));
    param_4[6] = fVar30 * fVar25;
    param_4[9] = fVar22 * fVar25;
    param_4[0xc] = fVar24 * fVar25;
    param_4[7] = fVar25 * (pfVar19[7] * pfVar19[2] - pfVar19[1] * pfVar19[8]);
    param_4[10] = fVar25 * (pfVar19[8] * *pfVar19 - pfVar19[2] * pfVar19[6]);
    param_4[0xd] = fVar25 * (pfVar19[6] * pfVar19[1] - *pfVar19 * pfVar19[7]);
    param_4[8] = fVar25 * (pfVar19[1] * pfVar19[5] - pfVar19[4] * pfVar19[2]);
    param_4[0xb] = fVar25 * (pfVar19[2] * pfVar19[3] - pfVar19[5] * *pfVar19);
    param_4[0xe] = fVar25 * (*pfVar19 * pfVar19[4] - pfVar19[3] * pfVar19[1]);
  }
  uVar23 = *(undefined8 *)(*(long *)(lVar20 + 0x668) + lVar21 * 0xb0 + 0x84);
  local_a0 = (char)uVar23;
  uStack_9f = (undefined7)((ulong)uVar23 >> 8);
  auVar42 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x60),&local_a0);
  auVar43 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x60),param_1 + 0x80);
  if (auVar42 == auVar43) {
LAB_00976744:
    fVar25 = param_4[1];
    fVar22 = param_4[2];
    fVar30 = *(float *)(param_1 + 0x24);
    fVar24 = *(float *)(param_1 + 0x28);
    fVar26 = *(float *)(param_1 + 0x20);
    fVar40 = *param_4;
    fVar35 = *(float *)(param_1 + 0x2c);
    fVar28 = fVar30 * fVar22 - fVar24 * fVar25;
    fVar29 = fVar24 * fVar40 - fVar22 * fVar26;
    fVar31 = fVar25 * fVar26 - fVar30 * fVar40;
    fVar28 = fVar28 + fVar28;
    fVar29 = fVar29 + fVar29;
    fVar31 = fVar31 + fVar31;
    *param_4 = fVar35 + fVar28 * fVar40 + (fVar30 * fVar31 - fVar24 * fVar29);
    param_4[1] = fVar35 + fVar29 * fVar25 + (fVar24 * fVar28 - fVar26 * fVar31);
    param_4[2] = (fVar26 * fVar29 - fVar30 * fVar28) + fVar35 + fVar31 * fVar22;
    if (*param_1 != '\0') {
      fVar24 = *(float *)(param_1 + 0x20);
      fVar22 = *(float *)(param_1 + 0x2c);
      fVar25 = -fVar24;
      fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0x24) >> 0x20);
      fVar28 = (float)*(undefined8 *)(param_1 + 0x24);
      fVar30 = -fVar28;
      fVar26 = -fVar29;
      fVar32 = fVar28 + fVar28;
      fVar33 = fVar29 + fVar29;
      fStack_dc = (fVar24 + fVar24) * fVar22;
      fVar31 = fVar24 * (fVar24 + fVar24);
      fStack_e4 = fVar24 * fVar32 - fVar33 * fVar22;
      fStack_d8 = fVar24 * fVar33 + fVar32 * fVar22;
      fStack_e8 = fVar24 * fVar33 - fVar32 * fVar22;
      fVar40 = fVar25 * fVar25;
      fVar35 = fVar30 * fVar30;
      local_f0 = (undefined *)
                 CONCAT44(fVar24 * fVar32 + fVar33 * fVar22,
                          1.0 - (fVar32 * fVar28 + fVar33 * fVar29));
      auVar3._4_4_ = fVar35;
      auVar3._0_4_ = fVar40;
      auVar3._8_4_ = fVar26 * fVar26;
      auVar3._12_4_ = fVar22 * fVar22;
      auVar4._4_4_ = fVar35;
      auVar4._0_4_ = fVar40;
      auVar4._8_4_ = fVar26 * fVar26;
      auVar4._12_4_ = fVar22 * fVar22;
      auVar42 = NEON_ext(auVar3,auVar4,8,1);
      fVar24 = SQRT(fVar40 + fVar35 + auVar42._0_4_ + auVar42._4_4_);
      fStack_d4 = fVar33 * fVar28 - fStack_dc;
      fStack_dc = fVar33 * fVar28 + fStack_dc;
      local_e0 = 1.0 - (fVar31 + fVar33 * fVar29);
      fVar25 = fVar25 / fVar24;
      fVar30 = fVar30 / fVar24;
      fVar26 = fVar26 / fVar24;
      fVar22 = fVar22 / fVar24;
      local_d0 = 1.0 - (fVar31 + fVar32 * fVar28);
      fVar40 = fVar30 + fVar30;
      fVar35 = fVar26 + fVar26;
      fStack_104 = (fVar25 + fVar25) * fVar22;
      fVar24 = (fVar25 + fVar25) * fVar25;
      local_138 = param_4 + 6;
      local_140 = &local_f0;
      local_130 = &local_118;
      fStack_10c = fVar40 * fVar25 - fVar35 * fVar22;
      local_100 = fVar35 * fVar25 + fVar40 * fVar22;
      fStack_114 = fVar40 * fVar25 + fVar35 * fVar22;
      fStack_fc = fVar35 * fVar30 - fStack_104;
      local_110 = fVar35 * fVar25 - fVar40 * fVar22;
      fStack_104 = fVar35 * fVar30 + fStack_104;
      local_118 = 1.0 - (fVar40 * fVar30 + fVar35 * fVar26);
      local_108 = 1.0 - (fVar24 + fVar35 * fVar26);
      local_f8 = 1.0 - (fVar24 + fVar40 * fVar30);
      FUN_00977104(&local_a0,&local_140,&local_b8);
      *(undefined8 *)(param_4 + 8) = uStack_98;
      *(ulong *)(param_4 + 6) = CONCAT71(uStack_9f,local_a0);
      *(ulong *)(param_4 + 0xc) = CONCAT44(fStack_84,fStack_88);
      *(ulong *)(param_4 + 10) = CONCAT44(fStack_8c,local_90);
      param_4[0xe] = local_80;
    }
    lVar20 = *(long *)(param_1 + 0x68);
    iVar17 = (**(code **)(*(long *)(lVar20 + 0x5f0) + 0x38))(lVar20 + 0x5f0,param_3);
    lVar21 = (long)iVar17;
    lVar18 = *(long *)(lVar20 + 0x668) + (long)iVar17 * 0xb0;
    fVar22 = *(float *)(lVar18 + 0x68);
    fVar24 = *(float *)(lVar18 + 0x5c);
    *(ulong *)(param_4 + 3) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar18 + 0x54) >> 0x20) / fVar22,
                  (float)*(undefined8 *)(lVar18 + 0x54) / fVar22);
    param_4[5] = fVar24 / fVar22;
    if (*param_1 != '\0') {
      pfVar19 = (float *)(*(long *)(lVar20 + 0x668) + lVar21 * 0xb0);
      fVar30 = pfVar19[4] * pfVar19[8] - pfVar19[7] * pfVar19[5];
      fVar22 = pfVar19[5] * pfVar19[6] - pfVar19[8] * pfVar19[3];
      fVar24 = pfVar19[7] * pfVar19[3] - pfVar19[4] * pfVar19[6];
      fVar25 = 1.0 / (fVar30 + *pfVar19 * (pfVar19[1] + fVar22 * fVar24 * pfVar19[2]));
      param_4[0xf] = fVar30 * fVar25;
      param_4[0x12] = fVar22 * fVar25;
      param_4[0x15] = fVar24 * fVar25;
      param_4[0x10] = fVar25 * (pfVar19[7] * pfVar19[2] - pfVar19[1] * pfVar19[8]);
      param_4[0x13] = fVar25 * (pfVar19[8] * *pfVar19 - pfVar19[2] * pfVar19[6]);
      param_4[0x16] = fVar25 * (pfVar19[6] * pfVar19[1] - *pfVar19 * pfVar19[7]);
      param_4[0x11] = fVar25 * (pfVar19[1] * pfVar19[5] - pfVar19[4] * pfVar19[2]);
      param_4[0x14] = fVar25 * (pfVar19[2] * pfVar19[3] - pfVar19[5] * *pfVar19);
      param_4[0x17] = fVar25 * (*pfVar19 * pfVar19[4] - pfVar19[3] * pfVar19[1]);
    }
    uVar23 = *(undefined8 *)(*(long *)(lVar20 + 0x668) + lVar21 * 0xb0 + 0x84);
    local_a0 = (char)uVar23;
    uStack_9f = (undefined7)((ulong)uVar23 >> 8);
    auVar42 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x68),&local_a0);
    auVar43 = FUN_00cb7fb8(*(undefined8 *)(param_1 + 0x68),param_1 + 0x88);
    if (auVar42 != auVar43) {
      lVar18 = *(long *)(param_1 + 0x68);
      iVar17 = (**(code **)(*(long *)(lVar18 + 0x1e0) + 0x30))
                         (lVar18 + 0x1e0,*(long *)(lVar20 + 0x668) + lVar21 * 0xb0 + 0x84);
      local_f0 = *(undefined **)(*(long *)(lVar18 + 0x290) + (long)iVar17 * 0x150 + 0x70);
      FUN_00cbb0ec(&local_a0,*(undefined8 *)(param_1 + 0x68),&local_f0,param_1 + 0x78);
      lVar18 = *(long *)(lVar20 + 0x668) + lVar21 * 0xb0;
      fVar22 = *(float *)(lVar18 + 0x68);
      fVar25 = *(float *)(lVar18 + 0x5c) / fVar22;
      fVar24 = (float)*(undefined8 *)(lVar18 + 0x54) / fVar22;
      fVar22 = (float)((ulong)*(undefined8 *)(lVar18 + 0x54) >> 0x20) / fVar22;
      *(ulong *)(param_4 + 3) = CONCAT44(fVar22,fVar24);
      param_4[5] = fVar25;
      if (local_a0 == '\0') goto LAB_009770b0;
      fVar34 = -local_90;
      fVar36 = -fStack_8c;
      fVar26 = -fStack_88;
      fVar30 = fVar34 * fVar34;
      fVar40 = fVar36 * fVar36;
      auVar15._4_4_ = fVar40;
      auVar15._0_4_ = fVar30;
      auVar15._8_4_ = fVar26 * fVar26;
      auVar15._12_4_ = fStack_84 * fStack_84;
      auVar16._4_4_ = fVar40;
      auVar16._0_4_ = fVar30;
      auVar16._8_4_ = fVar26 * fVar26;
      auVar16._12_4_ = fStack_84 * fStack_84;
      auVar42 = NEON_ext(auVar15,auVar16,8,1);
      fVar39 = SQRT(fVar30 + fVar40 + auVar42._0_4_ + auVar42._4_4_);
      fVar34 = fVar34 / fVar39;
      fVar36 = fVar36 / fVar39;
      fVar37 = fVar26 / fVar39;
      fVar39 = fStack_84 / fVar39;
      fVar35 = (float)((ulong)local_7c >> 0x20);
      auVar11._4_4_ = fVar36;
      auVar11._0_4_ = fVar34;
      auVar11._8_4_ = fVar37;
      auVar11._12_4_ = fVar39;
      auVar12._4_4_ = fVar36;
      auVar12._0_4_ = fVar34;
      auVar12._8_4_ = fVar37;
      auVar12._12_4_ = fVar39;
      auVar42 = NEON_ext(auVar11,auVar12,8,1);
      fVar30 = (float)local_7c;
      fVar41 = auVar42._0_4_;
      fVar29 = local_80 * fVar36 - fVar30 * fVar34;
      fVar29 = fVar29 + fVar29;
      dVar27 = (double)CONCAT44(fVar35 * fVar34,fVar30 * fVar41) -
               (double)CONCAT44(local_80 * fVar37,fVar35 * fVar36);
      fVar40 = SUB84(dVar27,0);
      fVar28 = (float)((ulong)dVar27 >> 0x20);
      fVar40 = fVar40 + fVar40;
      fVar28 = fVar28 + fVar28;
      fVar33 = fVar22 * fVar34 - fVar36 * fVar24;
      dVar27 = (double)CONCAT44(fVar37 * fVar24,fVar25 * fVar36) -
               (double)CONCAT44(fVar25 * fVar34,fVar22 * fVar41);
      fVar33 = fVar33 + fVar33;
      fVar31 = SUB84(dVar27,0);
      fVar32 = (float)((ulong)dVar27 >> 0x20);
      fVar31 = fVar31 + fVar31;
      fVar32 = fVar32 + fVar32;
      dVar38 = (double)CONCAT44(fVar37 * fVar40,fVar36 * fVar29) -
               (double)CONCAT44(fVar34 * fVar29,fVar41 * fVar28);
      dVar27 = (double)CONCAT44(fVar37 * fVar31,fVar36 * fVar33) -
               (double)CONCAT44(fVar34 * fVar33,fVar41 * fVar32);
      *(ulong *)(param_4 + 3) =
           CONCAT44(-fVar30 + fVar28 * fVar39 + (float)((ulong)dVar38 >> 0x20) +
                    fVar22 + fVar32 * fVar39 + (float)((ulong)dVar27 >> 0x20),
                    -local_80 + fVar40 * fVar39 + SUB84(dVar38,0) +
                    fVar24 + fVar31 * fVar39 + SUB84(dVar27,0));
      param_4[5] = (fVar34 * fVar32 - fVar36 * fVar31) + fVar25 + fVar33 * fVar39 +
                   (fVar34 * fVar28 - fVar36 * fVar40) + (fVar29 * fVar39 - fVar35);
      if (*param_1 != '\0') {
        fVar28 = fStack_88 + fStack_88;
        fVar24 = -local_90;
        fVar25 = -fStack_8c;
        fVar29 = fStack_8c + fStack_8c;
        fVar40 = (local_90 + local_90) * fStack_84;
        fVar35 = local_90 * (local_90 + local_90);
        local_120 = 1.0 - (fVar35 + fStack_8c * fVar29);
        fVar22 = fVar24 * fVar24;
        fVar30 = fVar25 * fVar25;
        local_140 = (undefined8 *)
                    CONCAT44(local_90 * fVar29 + fVar28 * fStack_84,
                             1.0 - (fStack_8c * fVar29 + fStack_88 * fVar28));
        auVar9._4_4_ = fVar30;
        auVar9._0_4_ = fVar22;
        auVar9._8_4_ = fVar26 * fVar26;
        auVar9._12_4_ = fStack_84 * fStack_84;
        auVar10._4_4_ = fVar30;
        auVar10._0_4_ = fVar22;
        auVar10._8_4_ = fVar26 * fVar26;
        auVar10._12_4_ = fStack_84 * fStack_84;
        auVar42 = NEON_ext(auVar9,auVar10,8,1);
        fVar22 = SQRT(fVar22 + fVar30 + auVar42._0_4_ + auVar42._4_4_);
        fVar24 = fVar24 / fVar22;
        fVar25 = fVar25 / fVar22;
        fVar26 = fVar26 / fVar22;
        fVar22 = fStack_84 / fVar22;
        fStack_124 = fStack_8c * fVar28 - fVar40;
        local_128 = local_90 * fVar28 + fVar29 * fStack_84;
        local_130 = (float *)CONCAT44(fStack_8c * fVar28 + fVar40,
                                      1.0 - (fVar35 + fStack_88 * fVar28));
        fVar40 = fVar25 + fVar25;
        fVar35 = fVar26 + fVar26;
        fStack_104 = (fVar24 + fVar24) * fVar22;
        fVar30 = (fVar24 + fVar24) * fVar24;
        pfStack_b0 = param_4 + 0xf;
        local_b8 = &local_118;
        local_138 = (float *)CONCAT44(local_90 * fVar29 - fVar28 * fStack_84,
                                      local_90 * fVar28 - fVar29 * fStack_84);
        fStack_10c = fVar40 * fVar24 - fVar35 * fVar22;
        local_100 = fVar35 * fVar24 + fVar40 * fVar22;
        fStack_114 = fVar40 * fVar24 + fVar35 * fVar22;
        fStack_fc = fVar35 * fVar25 - fStack_104;
        local_110 = fVar35 * fVar24 - fVar40 * fVar22;
        fStack_104 = fVar35 * fVar25 + fStack_104;
        local_118 = 1.0 - (fVar40 * fVar25 + fVar35 * fVar26);
        local_108 = 1.0 - (fVar30 + fVar35 * fVar26);
        local_f8 = 1.0 - (fVar30 + fVar40 * fVar25);
                    /* try { // try from 00976da0 to 00976daf has its CatchHandler @ 009770fc */
        local_a8 = (undefined1 *)&local_140;
        FUN_00977104(&local_f0,&local_b8,auStack_c0);
        *(ulong *)(param_4 + 0x11) = CONCAT44(fStack_e4,fStack_e8);
        *(undefined **)(param_4 + 0xf) = local_f0;
        *(ulong *)(param_4 + 0x15) = CONCAT44(fStack_d4,fStack_d8);
        *(ulong *)(param_4 + 0x13) = CONCAT44(fStack_dc,local_e0);
        param_4[0x17] = local_d0;
      }
    }
    fVar25 = param_4[4];
    fVar22 = param_4[5];
    fVar30 = *(float *)(param_1 + 0x44);
    fVar24 = *(float *)(param_1 + 0x48);
    fVar26 = *(float *)(param_1 + 0x40);
    fVar40 = param_4[3];
    fVar35 = *(float *)(param_1 + 0x4c);
    fVar28 = fVar30 * fVar22 - fVar24 * fVar25;
    fVar29 = fVar24 * fVar40 - fVar22 * fVar26;
    fVar31 = fVar25 * fVar26 - fVar30 * fVar40;
    fVar28 = fVar28 + fVar28;
    fVar29 = fVar29 + fVar29;
    fVar31 = fVar31 + fVar31;
    param_4[3] = fVar35 + fVar28 * fVar40 + (fVar30 * fVar31 - fVar24 * fVar29);
    param_4[4] = fVar35 + fVar29 * fVar25 + (fVar24 * fVar28 - fVar26 * fVar31);
    param_4[5] = (fVar26 * fVar29 - fVar30 * fVar28) + fVar35 + fVar31 * fVar22;
    if (*param_1 != '\0') {
      fVar24 = *(float *)(param_1 + 0x40);
      fVar22 = *(float *)(param_1 + 0x4c);
      fVar25 = -fVar24;
      fVar29 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
      fVar28 = (float)*(undefined8 *)(param_1 + 0x44);
      fVar30 = -fVar28;
      fVar26 = -fVar29;
      fVar32 = fVar28 + fVar28;
      fVar33 = fVar29 + fVar29;
      fStack_dc = (fVar24 + fVar24) * fVar22;
      fVar31 = fVar24 * (fVar24 + fVar24);
      fStack_e4 = fVar24 * fVar32 - fVar33 * fVar22;
      fStack_d8 = fVar24 * fVar33 + fVar32 * fVar22;
      fStack_e8 = fVar24 * fVar33 - fVar32 * fVar22;
      fVar40 = fVar25 * fVar25;
      fVar35 = fVar30 * fVar30;
      local_f0 = (undefined *)
                 CONCAT44(fVar24 * fVar32 + fVar33 * fVar22,
                          1.0 - (fVar32 * fVar28 + fVar33 * fVar29));
      auVar5._4_4_ = fVar35;
      auVar5._0_4_ = fVar40;
      auVar5._8_4_ = fVar26 * fVar26;
      auVar5._12_4_ = fVar22 * fVar22;
      auVar6._4_4_ = fVar35;
      auVar6._0_4_ = fVar40;
      auVar6._8_4_ = fVar26 * fVar26;
      auVar6._12_4_ = fVar22 * fVar22;
      auVar42 = NEON_ext(auVar5,auVar6,8,1);
      fVar24 = SQRT(fVar40 + fVar35 + auVar42._0_4_ + auVar42._4_4_);
      fStack_d4 = fVar33 * fVar28 - fStack_dc;
      fStack_dc = fVar33 * fVar28 + fStack_dc;
      local_e0 = 1.0 - (fVar31 + fVar33 * fVar29);
      fVar25 = fVar25 / fVar24;
      fVar30 = fVar30 / fVar24;
      fVar26 = fVar26 / fVar24;
      fVar22 = fVar22 / fVar24;
      local_d0 = 1.0 - (fVar31 + fVar32 * fVar28);
      fVar40 = fVar30 + fVar30;
      fVar35 = fVar26 + fVar26;
      fStack_104 = (fVar25 + fVar25) * fVar22;
      fVar24 = (fVar25 + fVar25) * fVar25;
      local_138 = param_4 + 0xf;
      local_140 = &local_f0;
      local_130 = &local_118;
      fStack_10c = fVar40 * fVar25 - fVar35 * fVar22;
      local_100 = fVar35 * fVar25 + fVar40 * fVar22;
      fStack_114 = fVar40 * fVar25 + fVar35 * fVar22;
      fStack_fc = fVar35 * fVar30 - fStack_104;
      local_110 = fVar35 * fVar25 - fVar40 * fVar22;
      fStack_104 = fVar35 * fVar30 + fStack_104;
      local_118 = 1.0 - (fVar40 * fVar30 + fVar35 * fVar26);
      local_108 = 1.0 - (fVar24 + fVar35 * fVar26);
      local_f8 = 1.0 - (fVar24 + fVar40 * fVar30);
      FUN_00977104(&local_a0,&local_140,&local_b8);
      *(undefined8 *)(param_4 + 0x11) = uStack_98;
      *(ulong *)(param_4 + 0xf) = CONCAT71(uStack_9f,local_a0);
      *(ulong *)(param_4 + 0x15) = CONCAT44(fStack_84,fStack_88);
      *(ulong *)(param_4 + 0x13) = CONCAT44(fStack_8c,local_90);
      param_4[0x17] = local_80;
      param_4[0x18] =
           param_4[0xc] +
           (param_4[0xb] * param_4[7] - param_4[10] * param_4[8]) *
           (param_4[6] * (param_4[10] * param_4[0xe] - param_4[0xd] * param_4[0xb]) -
           param_4[9] * (param_4[0xe] * param_4[7] - param_4[0xd] * param_4[8]));
      fVar22 = (float)((uint7)uStack_9f >> 0x18);
      param_4[0x19] =
           ((local_80 * local_90 - fStack_84 * fStack_8c) * (float)CONCAT71(uStack_9f,local_a0) -
           (local_80 * fVar22 - fStack_84 * (float)uStack_98) * (float)((ulong)uStack_98 >> 0x20)) +
           (fStack_8c * fVar22 - (float)uStack_98 * local_90) * fStack_88;
    }
    uVar1 = *param_2;
    fVar22 = param_4[0x1a];
    fVar24 = param_4[0x1b];
    param_4[0x1a] = (float)((uint)fVar22 & 0xffe00000 | uVar1 & 0x1fffff);
    param_4[0x1a] =
         (float)((uint)fVar22 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15);
    uVar1 = *param_3;
    param_4[0x1b] = (float)((uint)fVar24 & 0xffe00000 | uVar1 & 0x1fffff);
    param_4[0x1b] =
         (float)((uint)fVar24 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15);
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
  }
  else {
    lVar18 = *(long *)(param_1 + 0x60);
    iVar17 = (**(code **)(*(long *)(lVar18 + 0x1e0) + 0x30))
                       (lVar18 + 0x1e0,*(long *)(lVar20 + 0x668) + lVar21 * 0xb0 + 0x84);
    local_f0 = *(undefined **)(*(long *)(lVar18 + 0x290) + (long)iVar17 * 0x150 + 0x70);
    FUN_00cbb0ec(&local_a0,*(undefined8 *)(param_1 + 0x60),&local_f0,param_1 + 0x70);
    lVar18 = *(long *)(lVar20 + 0x668) + lVar21 * 0xb0;
    fVar22 = *(float *)(lVar18 + 0x68);
    fVar25 = *(float *)(lVar18 + 0x5c) / fVar22;
    fVar24 = (float)*(undefined8 *)(lVar18 + 0x54) / fVar22;
    fVar22 = (float)((ulong)*(undefined8 *)(lVar18 + 0x54) >> 0x20) / fVar22;
    *(ulong *)param_4 = CONCAT44(fVar22,fVar24);
    param_4[2] = fVar25;
    if (local_a0 != '\0') {
      fVar34 = -local_90;
      fVar36 = -fStack_8c;
      fVar26 = -fStack_88;
      fVar30 = fVar34 * fVar34;
      fVar40 = fVar36 * fVar36;
      auVar13._4_4_ = fVar40;
      auVar13._0_4_ = fVar30;
      auVar13._8_4_ = fVar26 * fVar26;
      auVar13._12_4_ = fStack_84 * fStack_84;
      auVar14._4_4_ = fVar40;
      auVar14._0_4_ = fVar30;
      auVar14._8_4_ = fVar26 * fVar26;
      auVar14._12_4_ = fStack_84 * fStack_84;
      auVar42 = NEON_ext(auVar13,auVar14,8,1);
      fVar39 = SQRT(fVar30 + fVar40 + auVar42._0_4_ + auVar42._4_4_);
      fVar34 = fVar34 / fVar39;
      fVar36 = fVar36 / fVar39;
      fVar37 = fVar26 / fVar39;
      fVar39 = fStack_84 / fVar39;
      fVar35 = (float)((ulong)local_7c >> 0x20);
      auVar42._4_4_ = fVar36;
      auVar42._0_4_ = fVar34;
      auVar42._8_4_ = fVar37;
      auVar42._12_4_ = fVar39;
      auVar43._4_4_ = fVar36;
      auVar43._0_4_ = fVar34;
      auVar43._8_4_ = fVar37;
      auVar43._12_4_ = fVar39;
      auVar42 = NEON_ext(auVar42,auVar43,8,1);
      fVar30 = (float)local_7c;
      fVar41 = auVar42._0_4_;
      fVar29 = local_80 * fVar36 - fVar30 * fVar34;
      fVar29 = fVar29 + fVar29;
      dVar27 = (double)CONCAT44(fVar35 * fVar34,fVar30 * fVar41) -
               (double)CONCAT44(local_80 * fVar37,fVar35 * fVar36);
      fVar40 = SUB84(dVar27,0);
      fVar28 = (float)((ulong)dVar27 >> 0x20);
      fVar40 = fVar40 + fVar40;
      fVar28 = fVar28 + fVar28;
      fVar33 = fVar22 * fVar34 - fVar36 * fVar24;
      dVar27 = (double)CONCAT44(fVar37 * fVar24,fVar25 * fVar36) -
               (double)CONCAT44(fVar25 * fVar34,fVar22 * fVar41);
      fVar33 = fVar33 + fVar33;
      fVar31 = SUB84(dVar27,0);
      fVar32 = (float)((ulong)dVar27 >> 0x20);
      fVar31 = fVar31 + fVar31;
      fVar32 = fVar32 + fVar32;
      dVar38 = (double)CONCAT44(fVar37 * fVar40,fVar36 * fVar29) -
               (double)CONCAT44(fVar34 * fVar29,fVar41 * fVar28);
      dVar27 = (double)CONCAT44(fVar37 * fVar31,fVar36 * fVar33) -
               (double)CONCAT44(fVar34 * fVar33,fVar41 * fVar32);
      *(ulong *)param_4 =
           CONCAT44(-fVar30 + fVar28 * fVar39 + (float)((ulong)dVar38 >> 0x20) +
                    fVar22 + fVar32 * fVar39 + (float)((ulong)dVar27 >> 0x20),
                    -local_80 + fVar40 * fVar39 + SUB84(dVar38,0) +
                    fVar24 + fVar31 * fVar39 + SUB84(dVar27,0));
      param_4[2] = (fVar34 * fVar32 - fVar36 * fVar31) + fVar25 + fVar33 * fVar39 +
                   (fVar34 * fVar28 - fVar36 * fVar40) + (fVar29 * fVar39 - fVar35);
      if (*param_1 != '\0') {
        fVar28 = fStack_88 + fStack_88;
        fVar24 = -local_90;
        fVar25 = -fStack_8c;
        fVar29 = fStack_8c + fStack_8c;
        fVar40 = (local_90 + local_90) * fStack_84;
        fVar35 = local_90 * (local_90 + local_90);
        local_120 = 1.0 - (fVar35 + fStack_8c * fVar29);
        fVar22 = fVar24 * fVar24;
        fVar30 = fVar25 * fVar25;
        local_140 = (undefined8 *)
                    CONCAT44(local_90 * fVar29 + fVar28 * fStack_84,
                             1.0 - (fStack_8c * fVar29 + fStack_88 * fVar28));
        auVar7._4_4_ = fVar30;
        auVar7._0_4_ = fVar22;
        auVar7._8_4_ = fVar26 * fVar26;
        auVar7._12_4_ = fStack_84 * fStack_84;
        auVar8._4_4_ = fVar30;
        auVar8._0_4_ = fVar22;
        auVar8._8_4_ = fVar26 * fVar26;
        auVar8._12_4_ = fStack_84 * fStack_84;
        auVar42 = NEON_ext(auVar7,auVar8,8,1);
        fVar22 = SQRT(fVar22 + fVar30 + auVar42._0_4_ + auVar42._4_4_);
        fVar24 = fVar24 / fVar22;
        fVar25 = fVar25 / fVar22;
        fVar26 = fVar26 / fVar22;
        fVar22 = fStack_84 / fVar22;
        fStack_124 = fStack_8c * fVar28 - fVar40;
        local_128 = local_90 * fVar28 + fVar29 * fStack_84;
        local_130 = (float *)CONCAT44(fStack_8c * fVar28 + fVar40,
                                      1.0 - (fVar35 + fStack_88 * fVar28));
        fVar40 = fVar25 + fVar25;
        fVar35 = fVar26 + fVar26;
        fStack_104 = (fVar24 + fVar24) * fVar22;
        fVar30 = (fVar24 + fVar24) * fVar24;
        pfStack_b0 = param_4 + 6;
        local_b8 = &local_118;
        local_138 = (float *)CONCAT44(local_90 * fVar29 - fVar28 * fStack_84,
                                      local_90 * fVar28 - fVar29 * fStack_84);
        fStack_10c = fVar40 * fVar24 - fVar35 * fVar22;
        local_100 = fVar35 * fVar24 + fVar40 * fVar22;
        fStack_114 = fVar40 * fVar24 + fVar35 * fVar22;
        fStack_fc = fVar35 * fVar25 - fStack_104;
        local_110 = fVar35 * fVar24 - fVar40 * fVar22;
        fStack_104 = fVar35 * fVar25 + fStack_104;
        local_118 = 1.0 - (fVar40 * fVar25 + fVar35 * fVar26);
        local_108 = 1.0 - (fVar30 + fVar35 * fVar26);
        local_f8 = 1.0 - (fVar30 + fVar40 * fVar25);
                    /* try { // try from 0097671c to 0097672b has its CatchHandler @ 00977100 */
        local_a8 = (undefined1 *)&local_140;
        FUN_00977104(&local_f0,&local_b8,auStack_c0);
        *(ulong *)(param_4 + 8) = CONCAT44(fStack_e4,fStack_e8);
        *(undefined **)(param_4 + 6) = local_f0;
        *(ulong *)(param_4 + 0xc) = CONCAT44(fStack_d4,fStack_d8);
        *(ulong *)(param_4 + 10) = CONCAT44(fStack_dc,local_e0);
        param_4[0xe] = local_d0;
      }
      goto LAB_00976744;
    }
                    /* try { // try from 00977088 to 00977097 has its CatchHandler @ 009770f8 */
    FUN_0191138c(&local_f0,"Attempted to access the value of an uninitialized optional object.");
    local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009770a8 to 009770af has its CatchHandler @ 009770e4 */
    FUN_006be334(&local_f0);
LAB_009770b0:
                    /* try { // try from 009770b0 to 009770bf has its CatchHandler @ 009770e0 */
    FUN_0191138c(&local_f0,"Attempted to access the value of an uninitialized optional object.");
    local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009770d0 to 009770d7 has its CatchHandler @ 009770dc */
    FUN_006be334(&local_f0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00977104  FUN_00977104  size=520

void FUN_00977104(float *param_1,long *param_2)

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
  
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  fVar9 = pfVar2[6];
  fVar3 = pfVar1[2];
  fVar6 = *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[1] * fVar9 * fVar3);
  fVar10 = pfVar2[7];
  fVar7 = pfVar2[1] + *pfVar1 * (pfVar1[1] + pfVar2[4] * fVar3 * fVar10);
  fVar12 = pfVar2[8];
  fVar4 = pfVar2[2] + *pfVar1 * (pfVar2[5] + pfVar1[1] * fVar3 * fVar12);
  fVar5 = pfVar1[5];
  fVar8 = *pfVar2 + pfVar1[3] * (pfVar2[3] + pfVar1[4] * fVar9 * fVar5);
  fVar3 = pfVar2[1] + pfVar1[3] * (pfVar2[4] + pfVar1[4] * fVar10 * fVar5);
  fVar5 = pfVar2[2] + pfVar1[3] * (fVar12 + fVar5 * pfVar2[5] * pfVar1[4]);
  fVar11 = pfVar1[8];
  fVar9 = *pfVar2 + pfVar1[6] * (pfVar2[3] + pfVar1[7] * fVar9 * fVar11);
  fVar10 = pfVar2[1] + pfVar1[6] * (fVar10 + fVar11 * pfVar1[7] * pfVar2[4]);
  fVar11 = pfVar2[2] + pfVar1[6] * (fVar12 + fVar11 * pfVar2[5] * pfVar1[7]);
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar6 + *pfVar2 * (fVar8 + pfVar2[1] * fVar9 * pfVar2[2]);
  param_1[1] = fVar7 + *pfVar2 * (fVar3 + pfVar2[1] * fVar10 * pfVar2[2]);
  param_1[2] = fVar4 + *pfVar2 * (fVar5 + pfVar2[1] * fVar11 * pfVar2[2]);
  param_1[3] = fVar6 + pfVar2[3] * (fVar8 + pfVar2[4] * fVar9 * pfVar2[5]);
  param_1[4] = fVar7 + pfVar2[3] * (fVar3 + pfVar2[4] * fVar10 * pfVar2[5]);
  param_1[5] = fVar4 + pfVar2[3] * (fVar5 + pfVar2[4] * fVar11 * pfVar2[5]);
  param_1[6] = fVar6 + pfVar2[6] * (fVar8 + pfVar2[7] * fVar9 * pfVar2[8]);
  param_1[7] = fVar7 + pfVar2[6] * (fVar3 + pfVar2[7] * fVar10 * pfVar2[8]);
  param_1[8] = fVar4 + pfVar2[6] * (fVar5 + pfVar2[7] * fVar11 * pfVar2[8]);
  return;
}


// ==== 009773e8  FUN_009773e8  size=3588

/* WARNING: Type propagation algorithm not settling */

bool FUN_009773e8(long *param_1,undefined8 param_2,long param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,uint param_7)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  void *pvVar19;
  void *pvVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 *puVar23;
  void *pvVar24;
  void *pvVar25;
  float fVar26;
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
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  byte local_3e0 [8];
  ulong local_3d8;
  void *local_3d0;
  byte local_3c8 [8];
  ulong local_3c0;
  void *local_3b8;
  undefined8 local_3b0;
  undefined1 local_3a8 [8];
  long *local_3a0 [2];
  void *local_390;
  void *local_388;
  undefined8 local_370;
  long *local_368;
  long *local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  float local_348;
  undefined8 local_2c8;
  void *local_2c0;
  void *pvStack_2b8;
  undefined8 local_2b0;
  undefined8 *puStack_2a8;
  undefined8 *local_2a0;
  undefined8 uStack_298;
  void *local_290;
  void *local_288;
  void *local_280;
  void *local_278;
  undefined8 *local_268;
  undefined8 *local_260;
  void *local_250;
  void *local_248;
  undefined8 local_230;
  undefined8 local_228;
  undefined1 auStack_220 [8];
  int local_218;
  void *local_210;
  void *local_208;
  int local_1f0;
  int iStack_1ec;
  long *local_1e8 [2];
  void *local_1d8;
  undefined1 auStack_1d0 [8];
  int local_1c8;
  undefined1 auStack_1c0 [80];
  undefined1 auStack_170 [8];
  int local_168;
  undefined1 auStack_160 [248];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00cb7e38(&local_1f0,param_3,param_4);
  uVar16 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(param_3 + 0x2b0,&local_1f0);
  uVar13 = (uint)uVar16;
  if (((((int)uVar13 < 0) || (*(uint *)(param_3 + 0x2ec) <= uVar13)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x2d0) + (ulong)(uVar13 >> 6) * 8) >> (uVar16 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(param_3 + 0x2f0) + (long)local_1f0 * 4) != iStack_1ec)) {
    if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
      FUN_0074655c(PTR_PTR_0199b338,1,"src map handle is invalid for L1 uid {}. Abort loading L1 {}"
                   ,0x3c,*param_4,param_4[1],*param_5,param_5[1]);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return false;
    }
    goto LAB_00977a20;
  }
  (**(code **)(*param_1 + 0x68))(&local_360,param_1,param_5);
  plVar1 = local_360;
  local_360 = (long *)0x0;
                    /* try { // try from 009774ac to 009774b7 has its CatchHandler @ 00978490 */
  FUN_009784e8(auStack_170,plVar1);
  if ((plVar1 != (long *)0x0) && (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar17 == 0)
     ) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_360;
  if ((local_360 != (long *)0x0) &&
     (lVar17 = FUN_0192a880(0xffffffffffffffff,local_360 + 1), lVar17 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  if (local_168 == 0) {
                    /* try { // try from 009775c0 to 009775cf has its CatchHandler @ 00978474 */
    (**(code **)(*param_1 + 0x80))(&local_360,param_1,param_5);
    plVar1 = local_360;
    local_360 = (long *)0x0;
                    /* try { // try from 009775d8 to 009775e3 has its CatchHandler @ 00978420 */
    FUN_009785b8(auStack_220,plVar1);
    if ((plVar1 != (long *)0x0) &&
       (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar17 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    plVar1 = local_360;
    if ((local_360 != (long *)0x0) &&
       (lVar17 = FUN_0192a880(0xffffffffffffffff,local_360 + 1), lVar17 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    if (local_218 == 0) {
                    /* try { // try from 00977678 to 00977687 has its CatchHandler @ 00978404 */
      (**(code **)(*param_1 + 0x78))(&local_360,param_1,param_5);
      plVar1 = local_360;
      local_360 = (long *)0x0;
                    /* try { // try from 00977690 to 0097769b has its CatchHandler @ 009783b0 */
      FUN_00978688(auStack_1d0,plVar1);
      if ((plVar1 != (long *)0x0) &&
         (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar17 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
      }
      plVar1 = local_360;
      if ((local_360 != (long *)0x0) &&
         (lVar17 = FUN_0192a880(0xffffffffffffffff,local_360 + 1), lVar17 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
      }
      if (local_1c8 != 0) {
        if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977708 to 00977723 has its CatchHandler @ 009783a8 */
          FUN_0073c878(PTR_PTR_0199b338,1,"Parent node of {} failed to load",0x20,*param_5,
                       param_5[1]);
        }
        goto LAB_009779f0;
      }
      plVar1 = (long *)(param_3 + 0x2b0);
                    /* try { // try from 00977734 to 0097773f has its CatchHandler @ 009783a4 */
      iVar14 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(plVar1,&local_1f0);
      lVar22 = *(long *)(param_3 + 0x360) + (long)iVar14 * 0xc0;
      lVar17 = *(long *)(lVar22 + 0x50);
      lVar22 = *(long *)(lVar22 + 0x58);
                    /* try { // try from 00977760 to 00977767 has its CatchHandler @ 009783a0 */
      plVar18 = (long *)FUN_0068f824(auStack_1c0);
      if ((lVar17 != *plVar18) || (lVar22 != plVar18[1])) {
        if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 009779cc to 009779ef has its CatchHandler @ 00978344 */
          FUN_0074655c(PTR_PTR_0199b338,1,"src L1 {} and target L1 {} do not have the same parent",
                       0x36,lVar17,lVar22);
        }
        goto LAB_009779f0;
      }
                    /* try { // try from 00977784 to 009777c7 has its CatchHandler @ 009783ac */
      FUN_00ac3d38(&local_228,param_5,auStack_160,param_3);
      FUN_00ac4980(&local_210,&local_228,param_3);
      FUN_00ac0ee0(&local_228,param_3,1);
      FUN_00ac1198(&local_228,param_3,1);
      local_230 = local_228;
                    /* try { // try from 009777d0 to 009777db has its CatchHandler @ 0097839c */
      FUN_00ec75f8(&local_360,auStack_1c0);
                    /* try { // try from 009777dc to 009777e3 has its CatchHandler @ 00978398 */
      local_290 = (void *)FUN_0068b3fc(0x50);
      pvVar20 = (void *)((long)local_290 + 0x50);
                    /* try { // try from 009777f0 to 009777f7 has its CatchHandler @ 0097837c */
      local_288 = local_290;
      local_280 = pvVar20;
      FUN_00ec75f8(local_290,&local_360);
                    /* try { // try from 009777fc to 0097780b has its CatchHandler @ 00978378 */
      local_288 = pvVar20;
      FUN_00a6ac08(param_3,&local_230,&local_290);
      if (local_290 != (void *)0x0) {
        local_288 = local_290;
        free(local_290);
      }
                    /* try { // try from 0097781c to 00977833 has its CatchHandler @ 00978374 */
      FUN_00918b28(&local_1f0,param_3,param_5,param_6,&local_228);
      fVar26 = -(float)*param_6;
      fVar27 = -(float)((ulong)*param_6 >> 0x20);
      fVar29 = -*(float *)(param_6 + 1);
      fVar28 = *(float *)((long)param_6 + 0xc);
      fVar33 = *(float *)(param_6 + 2);
      fVar31 = (float)((ulong)*(undefined8 *)((long)param_6 + 0x14) >> 0x20);
      fVar35 = fVar26 * fVar26;
      fVar36 = fVar27 * fVar27;
      auVar6._4_4_ = fVar36;
      auVar6._0_4_ = fVar35;
      auVar6._8_4_ = fVar29 * fVar29;
      auVar6._12_4_ = fVar28 * fVar28;
      auVar7._4_4_ = fVar36;
      auVar7._0_4_ = fVar35;
      auVar7._8_4_ = fVar29 * fVar29;
      auVar7._12_4_ = fVar28 * fVar28;
      auVar37 = NEON_ext(auVar6,auVar7,8,1);
      fVar35 = SQRT(fVar35 + fVar36 + auVar37._0_4_ + auVar37._4_4_);
      fVar26 = fVar26 / fVar35;
      fVar27 = fVar27 / fVar35;
      fVar29 = fVar29 / fVar35;
      fVar28 = fVar28 / fVar35;
      auVar37._4_4_ = fVar27;
      auVar37._0_4_ = fVar26;
      auVar37._8_4_ = fVar29;
      auVar37._12_4_ = fVar28;
      auVar38._4_4_ = fVar27;
      auVar38._0_4_ = fVar26;
      auVar38._8_4_ = fVar29;
      auVar38._12_4_ = fVar28;
      auVar37 = NEON_ext(auVar37,auVar38,8,1);
      fVar35 = (float)*(undefined8 *)((long)param_6 + 0x14);
      auVar4._4_4_ = fVar27;
      auVar4._0_4_ = fVar26;
      auVar4._8_4_ = fVar29;
      auVar4._12_4_ = fVar28;
      auVar5._4_4_ = fVar27;
      auVar5._0_4_ = fVar26;
      auVar5._8_4_ = fVar29;
      auVar5._12_4_ = fVar28;
      auVar38 = NEON_ext(auVar4,auVar5,4,1);
      fVar34 = fVar33 * fVar27 - fVar35 * fVar26;
      fVar34 = fVar34 + fVar34;
      dVar30 = (double)CONCAT44(fVar31 * fVar26,fVar35 * auVar37._0_4_) -
               (double)CONCAT44(fVar33 * auVar38._4_4_,fVar31 * auVar38._0_4_);
      fVar36 = SUB84(dVar30,0);
      fVar32 = (float)((ulong)dVar30 >> 0x20);
      fVar36 = fVar36 + fVar36;
      fVar32 = fVar32 + fVar32;
      uStack_358 = CONCAT44(fVar28,fVar29);
      local_360 = (long *)CONCAT44(fVar27,fVar26);
      dVar30 = (double)CONCAT44(auVar38._4_4_ * fVar36,auVar38._0_4_ * fVar34) -
               (double)CONCAT44(fVar26 * fVar34,auVar37._0_4_ * fVar32);
      local_348 = (fVar26 * fVar32 - fVar27 * fVar36) + (fVar34 * fVar28 - fVar31);
      local_350 = CONCAT44(-fVar35 + fVar32 * fVar28 + (float)((ulong)dVar30 >> 0x20),
                           -fVar33 + fVar36 * fVar28 + SUB84(dVar30,0));
                    /* try { // try from 009778ec to 00977903 has its CatchHandler @ 00978370 */
      FUN_00918b28(&local_228,param_3,param_4,&local_360,&local_1f0);
                    /* try { // try from 0097790c to 0097791b has its CatchHandler @ 0097836c */
      (**(code **)(*param_1 + 0x90))(&local_360,param_1,param_5);
      plVar18 = local_360;
      local_360 = (long *)0x0;
                    /* try { // try from 00977924 to 0097792f has its CatchHandler @ 00978348 */
      FUN_0092c098(&local_290,plVar18);
      if ((plVar18 != (long *)0x0) &&
         (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar17 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      plVar18 = local_360;
      if ((local_360 != (long *)0x0) &&
         (lVar17 = FUN_0192a880(0xffffffffffffffff,local_360 + 1), lVar17 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
      }
      if ((int)local_288 == 0) {
        puStack_2a8 = (undefined8 *)0x0;
        local_2b0 = 0;
        uStack_298 = 0;
        local_2a0 = (undefined8 *)0x0;
        pvStack_2b8 = (void *)0x0;
        local_2c0 = (void *)0x0;
                    /* try { // try from 00977a30 to 00977aa3 has its CatchHandler @ 00978250 */
        uVar16 = FUN_00ac8504(1,param_5,param_2,param_1,&local_2c0);
        if ((uVar16 & 1) == 0) {
          if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977b70 to 00977b8b has its CatchHandler @ 009781e4 */
            FUN_0073c878(PTR_PTR_0199b338,1,"Anchor loading failed on target L1 {}",0x25,*param_5,
                         param_5[1]);
          }
          bVar12 = false;
        }
        else {
          lVar17 = (long)pvStack_2b8 - (long)local_2c0;
          local_2c8 = local_228;
          if (((lVar17 == -0x18) ||
              (((local_2c0 == (void *)0x0 && (lVar17 != 0)) ||
               (lVar22 = (long)local_2a0 - (long)puStack_2a8, lVar22 == -0x20)))) ||
             ((puStack_2a8 == (undefined8 *)0x0 && (lVar22 != 0)))) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          FUN_00a6a5b4(param_3,&local_2c8,(lVar17 >> 3) * -0x5555555555555555,local_2c0,lVar22 >> 5)
          ;
                    /* try { // try from 00977aac to 00977abb has its CatchHandler @ 0097823c */
          (**(code **)(*param_1 + 0x70))(local_3a0,param_1,param_5);
          plVar18 = local_3a0[0];
          local_3a0[0] = (long *)0x0;
                    /* try { // try from 00977ac4 to 00977acf has its CatchHandler @ 009781e8 */
          FUN_00951de4(&local_360,plVar18);
          if ((plVar18 != (long *)0x0) &&
             (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar17 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
          }
          plVar18 = local_3a0[0];
          if ((local_3a0[0] != (long *)0x0) &&
             (lVar17 = FUN_0192a880(0xffffffffffffffff,local_3a0[0] + 1), lVar17 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
          }
          if ((int)uStack_358 == 0) {
            local_370 = 0;
            local_368 = (long *)0x0;
                    /* try { // try from 00977ba0 to 00977bb3 has its CatchHandler @ 009780fc */
            FUN_00a6a324(param_3,&local_228,&local_350,param_7 & 1,&local_370);
            plVar18 = local_368;
            if ((local_368 != (long *)0x0) &&
               (lVar17 = FUN_0192a880(0xffffffffffffffff,local_368 + 1), lVar17 == 0)) {
              (**(code **)(*plVar18 + 0x10))(plVar18);
              FUN_01910a4c(plVar18);
            }
                    /* try { // try from 00977bec to 00977bfb has its CatchHandler @ 009780f8 */
            (**(code **)(*param_1 + 0x98))(local_1e8,param_1,param_5);
            plVar18 = local_1e8[0];
            local_1e8[0] = (long *)0x0;
                    /* try { // try from 00977c04 to 00977c0f has its CatchHandler @ 009780a4 */
            FUN_00922e2c(local_3a0,plVar18);
            if ((plVar18 != (long *)0x0) &&
               (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar17 == 0)) {
              (**(code **)(*plVar18 + 0x10))(plVar18);
            }
            plVar18 = local_1e8[0];
            if ((local_1e8[0] != (long *)0x0) &&
               (lVar17 = FUN_0192a880(0xffffffffffffffff,local_1e8[0] + 1), lVar17 == 0)) {
              (**(code **)(*plVar18 + 0x10))(plVar18);
            }
            puVar11 = PTR_PTR_0199b338;
            iVar14 = (int)uStack_358;
            if ((int)uStack_358 == 2) {
              if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977c80 to 00977c93 has its CatchHandler @ 009780a0 */
                thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b338,
                                   *(undefined8 *)(PTR_PTR_0199b338 + 8),
                                   "Wifi fingerprint data failed to load.",0x25);
              }
            }
            else {
              if ((int)uStack_358 == 1) {
                if ((((PTR_PTR_0199b338[0x10] & 0xe) != 0) && ((DAT_019bfb70 & 1) == 0)) &&
                   (iVar15 = FUN_0192134c(&DAT_019bfb70), iVar15 != 0)) {
                  DAT_019bfb68 = 1;
                  FUN_01921464(&DAT_019bfb70);
                    /* try { // try from 00977cec to 00977cff has its CatchHandler @ 00978028 */
                  thunk_FUN_01849690(2,*(undefined8 *)puVar11,*(undefined8 *)(puVar11 + 8),
                                     "Wifi fingerprint data not found.",0x20);
                }
              }
              else {
                    /* try { // try from 00977d0c to 00977d17 has its CatchHandler @ 0097809c */
                FUN_00ac4bcc(&local_390,&local_228,param_3);
              }
                    /* try { // try from 00977d2c to 00977d73 has its CatchHandler @ 0097813c */
              iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_1f0);
              if (*(char *)(*(long *)(param_3 + 0x360) + (long)iVar15 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00978000 to 0097800f has its CatchHandler @ 0097813c */
                FUN_0191138c(local_1e8,
                             "Attempted to access the value of an uninitialized optional object.");
                local_1e8[0] = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00978020 to 00978027 has its CatchHandler @ 0097808c */
                uVar21 = FUN_006be334(local_1e8);
                pvVar20 = local_390;
                    /* catch() { ... } // from try @ 00977cec with catch @ 00978028 */
                    /* catch() { ... } // from try @ 00977d2c with catch @ 0097813c
                       catch() { ... } // from try @ 00978000 with catch @ 0097813c */
                if (local_390 != (void *)0x0) {
                  while (pvVar8 = local_388, pvVar8 != pvVar20) {
                    pvVar24 = *(void **)((long)pvVar8 + -0x20);
                    local_388 = (void *)((long)pvVar8 + -0x38);
                    if (pvVar24 != (void *)0x0) {
                      pvVar19 = pvVar24;
                      pvVar25 = *(void **)((long)pvVar8 + -0x18);
                      if (*(void **)((long)pvVar8 + -0x18) != pvVar24) {
                        do {
                          pvVar19 = *(void **)((long)pvVar25 + -0x20);
                          if (pvVar19 != (void *)0x0) {
                            *(void **)((long)pvVar25 + -0x18) = pvVar19;
                            free(pvVar19);
                          }
                          pvVar19 = (void *)((long)pvVar25 + -0x38);
                          if ((*(byte *)((long)pvVar25 + -0x38) & 1) != 0) {
                            free(*(void **)((long)pvVar25 + -0x28));
                          }
                          pvVar25 = pvVar19;
                        } while (pvVar24 != pvVar19);
                        pvVar19 = *(void **)((long)pvVar8 + -0x20);
                      }
                      *(void **)((long)pvVar8 + -0x18) = pvVar24;
                      free(pvVar19);
                    }
                  }
                  local_388 = pvVar20;
                  free(local_390);
                }
                FUN_00ecf75c(&local_350);
                puVar10 = puStack_2a8;
                puVar23 = local_2a0;
                if (puStack_2a8 != (undefined8 *)0x0) {
                  while (puVar9 = puVar23, puVar9 != puVar10) {
                    puVar23 = puVar9 + -4;
                    pvVar20 = (void *)*puVar23;
                    if (pvVar20 != (void *)0x0) {
                      puVar9[-3] = pvVar20;
                      free(pvVar20);
                    }
                  }
                  local_2a0 = puVar10;
                  free(puStack_2a8);
                }
                if (local_2c0 != (void *)0x0) {
                  pvStack_2b8 = local_2c0;
                  free(local_2c0);
                }
                puVar10 = local_268;
                if (local_250 != (void *)0x0) {
                  free(local_250);
                  puVar10 = local_268;
                }
                local_268 = puVar10;
                if (puVar10 != (undefined8 *)0x0) {
                  while (puVar23 = local_260, puVar23 != puVar10) {
                    local_260 = puVar23 + -4;
                    pvVar20 = (void *)*local_260;
                    if (pvVar20 != (void *)0x0) {
                      puVar23[-3] = pvVar20;
                      free(pvVar20);
                    }
                  }
                  free(local_268);
                }
                if (local_280 != (void *)0x0) {
                  local_278 = local_280;
                  free(local_280);
                }
                if (local_210 != (void *)0x0) {
                  local_208 = local_210;
                  free(local_210);
                }
                FUN_00ee0dfc(auStack_160);
                    /* WARNING: Subroutine does not return */
                FUN_01923a6c(uVar21);
              }
              local_3b0 = 0xffffffffffffffff;
              FUN_00b89490(param_3,local_3a8,*(long *)(param_3 + 0x360) + (long)iVar15 * 0xc0 + 0x20
                           ,&local_3b0);
              if (2 < (*(uint *)(PTR_PTR_0199b338 + 0x10) & 0xf)) {
                    /* try { // try from 00977d8c to 00977d97 has its CatchHandler @ 00978088 */
                FUN_0071614c(local_1e8,param_4);
                    /* try { // try from 00977d98 to 00977daf has its CatchHandler @ 00978070 */
                FUN_01911fec(local_3c8,local_1e8,0,8,local_1e8);
                if (((ulong)local_1e8[0] & 1) != 0) {
                  free(local_1d8);
                }
                    /* try { // try from 00977dc0 to 00977dcb has its CatchHandler @ 00978058 */
                FUN_0071614c(local_1e8,param_5);
                    /* try { // try from 00977dcc to 00977de3 has its CatchHandler @ 00978040 */
                FUN_01911fec(local_3e0,local_1e8,0,8,local_1e8);
                if (((ulong)local_1e8[0] & 1) != 0) {
                  free(local_1d8);
                }
                bVar12 = (local_3c8[0] & 1) != 0;
                pvVar20 = (void *)((ulong)local_3c8 | 1);
                if (bVar12) {
                  pvVar20 = local_3b8;
                }
                uVar16 = (ulong)(local_3c8[0] >> 1);
                if (bVar12) {
                  uVar16 = local_3c0;
                }
                uVar2 = (ulong)(local_3e0[0] >> 1);
                pvVar8 = (void *)((ulong)local_3e0 | 1);
                if ((local_3e0[0] & 1) != 0) {
                  uVar2 = local_3d8;
                  pvVar8 = local_3d0;
                }
                    /* try { // try from 00977e34 to 00977e5f has its CatchHandler @ 0097802c */
                FUN_00846240(PTR_PTR_0199b338,3,"{}: srcL1 {} <-> tgtL1 {} succeeds",0x22,
                             "loadLoopClosingL1",0x11,pvVar20,uVar16,pvVar8,uVar2);
                if ((local_3e0[0] & 1) != 0) {
                  free(local_3d0);
                }
                if ((local_3c8[0] & 1) != 0) {
                  free(local_3b8);
                }
              }
            }
            pvVar20 = local_390;
            bVar12 = iVar14 != 2;
            if (local_390 != (void *)0x0) {
              while (pvVar8 = local_388, pvVar8 != pvVar20) {
                pvVar24 = *(void **)((long)pvVar8 + -0x20);
                local_388 = (void *)((long)pvVar8 + -0x38);
                if (pvVar24 != (void *)0x0) {
                  pvVar19 = pvVar24;
                  pvVar25 = *(void **)((long)pvVar8 + -0x18);
                  if (*(void **)((long)pvVar8 + -0x18) != pvVar24) {
                    do {
                      pvVar19 = *(void **)((long)pvVar25 + -0x20);
                      if (pvVar19 != (void *)0x0) {
                        *(void **)((long)pvVar25 + -0x18) = pvVar19;
                        free(pvVar19);
                      }
                      pvVar19 = (void *)((long)pvVar25 + -0x38);
                      if ((*(byte *)((long)pvVar25 + -0x38) & 1) != 0) {
                        free(*(void **)((long)pvVar25 + -0x28));
                      }
                      pvVar25 = pvVar19;
                    } while (pvVar24 != pvVar19);
                    pvVar19 = *(void **)((long)pvVar8 + -0x20);
                  }
                  *(void **)((long)pvVar8 + -0x18) = pvVar24;
                  free(pvVar19);
                }
              }
              local_388 = pvVar20;
              free(local_390);
            }
          }
          else {
            if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977b3c to 00977b4f has its CatchHandler @ 00978134 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b338,
                                 *(undefined8 *)(PTR_PTR_0199b338 + 8),"Could not load BA data",0x16
                                );
            }
            bVar12 = false;
          }
          FUN_00ecf75c(&local_350);
        }
        puVar10 = puStack_2a8;
        puVar23 = local_2a0;
        if (puStack_2a8 != (undefined8 *)0x0) {
          while (puVar9 = puVar23, puVar9 != puVar10) {
            puVar23 = puVar9 + -4;
            pvVar20 = (void *)*puVar23;
            if (pvVar20 != (void *)0x0) {
              puVar9[-3] = pvVar20;
              free(pvVar20);
            }
          }
          local_2a0 = puVar10;
          free(puStack_2a8);
        }
        if (local_2c0 != (void *)0x0) {
          pvStack_2b8 = local_2c0;
          free(local_2c0);
        }
      }
      else {
        if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 0097799c to 009779af has its CatchHandler @ 00978240 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b338,*(undefined8 *)(PTR_PTR_0199b338 + 8)
                             ,"Reloc failed to load.",0x15);
        }
        bVar12 = false;
      }
      if (local_250 != (void *)0x0) {
        local_248 = local_250;
        free(local_250);
      }
      puVar10 = local_268;
      if (local_268 != (undefined8 *)0x0) {
        while (puVar23 = local_260, puVar23 != puVar10) {
          local_260 = puVar23 + -4;
          pvVar20 = (void *)*local_260;
          if (pvVar20 != (void *)0x0) {
            puVar23[-3] = pvVar20;
            free(pvVar20);
          }
        }
        local_260 = puVar10;
        free(local_268);
      }
      if (local_280 != (void *)0x0) {
        local_278 = local_280;
        free(local_280);
      }
    }
    else {
      if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977650 to 0097766b has its CatchHandler @ 00978408 */
        FUN_0073c878(PTR_PTR_0199b338,1,"Graph edges of {} failed to load",0x20,*param_5,param_5[1])
        ;
      }
LAB_009779f0:
      bVar12 = false;
    }
    if (local_210 != (void *)0x0) {
      local_208 = local_210;
      free(local_210);
    }
  }
  else {
    if ((PTR_PTR_0199b338[0x10] & 0xf) != 0) {
                    /* try { // try from 00977524 to 0097753f has its CatchHandler @ 00978478 */
      FUN_0073c878(PTR_PTR_0199b338,1,"PG of L1 {} failed to load",0x1a,*param_5,param_5[1]);
    }
    bVar12 = false;
  }
  FUN_00ee0dfc(auStack_160);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return bVar12;
  }
LAB_00977a20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009784e8  FUN_009784e8  size=204

void FUN_009784e8(undefined8 *param_1,long param_2)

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
                    /* try { // try from 00978514 to 0097851f has its CatchHandler @ 0097859c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x88);
    FUN_00ee0ea8(param_1 + 2,param_2 + 0x90);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00978584 to 0097858b has its CatchHandler @ 0097858c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00978584 with catch @ 0097858c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 009785b8  FUN_009785b8  size=204

void FUN_009785b8(undefined8 *param_1,long param_2)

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
                    /* try { // try from 009785e4 to 009785ef has its CatchHandler @ 0097866c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ec9e54(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00978654 to 0097865b has its CatchHandler @ 0097865c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00978654 with catch @ 0097865c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00978688  FUN_00978688  size=204

void FUN_00978688(undefined8 *param_1,long param_2)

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
                    /* try { // try from 009786b4 to 009786bf has its CatchHandler @ 0097873c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x88);
    FUN_00ec75f8(param_1 + 2,param_2 + 0x90);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00978724 to 0097872b has its CatchHandler @ 0097872c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00978724 with catch @ 0097872c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00978758  FUN_00978758  size=376

void FUN_00978758(undefined4 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  void *__ptr;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  FUN_00cb0ae0(param_1);
  param_1[4] = *(int *)(param_2 + 0xc) * *(int *)(param_2 + 0xc);
  puVar7 = PTR_DAT_0199a480;
  uVar10 = NEON_rev64(*(undefined8 *)(param_2 + 0x10),4);
  iVar9 = (int)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
  *(undefined8 *)(param_1 + 2) = uVar10;
  param_1[7] = 0;
  param_1[5] = (int)((float)iVar9 * 0.05 * (float)iVar9);
  param_1[6] = iVar9;
  puVar6 = PTR_DAT_01997860;
  param_1[0xd] = -((byte)puVar7[0x10] & 1) & iVar9 * 3;
  uVar8 = iVar9 * 0x18;
  uVar1 = -((byte)puVar6[0x10] & 1) & uVar8;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1 * 3;
  iVar2 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_2 + 8);
  param_1[9] = iVar3;
  puVar6 = PTR_DAT_01997720;
  iVar5 = iVar3 * 0xc;
  param_1[10] = iVar5;
  param_1[0xb] = iVar5;
  param_1[0xc] = iVar2 << 3;
  if ((puVar6[0x10] & 1) != 0) {
    iVar5 = 0;
  }
  param_1[8] = iVar5;
  iVar5 = *(int *)(PTR_DAT_0199b2f8 + 0x10);
  param_1[1] = iVar5 * iVar3;
  if (0 < iVar5 * iVar3) {
                    /* try { // try from 00978848 to 0097884f has its CatchHandler @ 009788d0 */
    FUN_009788f0(&local_40);
    __ptr = *(void **)(param_1 + 0x12);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x14) = __ptr;
      free(__ptr);
      *(undefined8 *)(param_1 + 0x12) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(undefined8 *)(param_1 + 0x16) = 0;
    }
    iVar9 = param_1[2];
    *(undefined8 *)(param_1 + 0x16) = local_30;
    uVar8 = iVar9 * 0x18;
    *(undefined8 *)(param_1 + 0x14) = uStack_38;
    *(undefined8 *)(param_1 + 0x12) = local_40;
  }
  puVar6 = PTR_DAT_0199a468;
  *param_1 = 0x19;
  uVar4 = *(undefined4 *)(puVar6 + 0x10);
  param_1[0xe] = uVar8;
  param_1[0xf] = iVar9 * 0x48;
  param_1[0x10] = uVar4;
  *(byte *)(param_1 + 0x18) = PTR_DAT_0199b348[0x10] & 1;
  return;
}


// ==== 009788f0  FUN_009788f0  size=1144

/* WARNING: Type propagation algorithm not settling */

void FUN_009788f0(undefined8 *param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  long lVar6;
  undefined *puVar7;
  long *******ppppppplVar8;
  bool bVar9;
  undefined8 uVar10;
  size_t sVar11;
  long ******pppppplVar12;
  long *******ppppppplVar13;
  long *******ppppppplVar14;
  long *******ppppppplVar15;
  char *__s;
  undefined8 local_88;
  long *******local_80;
  long *******local_78;
  long local_70;
  char local_68;
  undefined1 uStack_67;
  undefined2 uStack_66;
  ushort uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  ppppppplVar15 = (long *******)&local_78;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_78 = (long *******)0x0;
  local_70 = 0;
  local_80 = ppppppplVar15;
  if ((PTR_DAT_01997720[0x10] & 1) != 0) {
                    /* try { // try from 00978940 to 009789d3 has its CatchHandler @ 00978d70 */
    uVar10 = FUN_0167664c();
    puVar2 = (undefined8 *)param_1[1];
    local_68 = (char)uVar10;
    uStack_67 = (undefined1)((ulong)uVar10 >> 8);
    uStack_66 = (undefined2)((ulong)uVar10 >> 0x10);
    uStack_64 = (ushort)((ulong)uVar10 >> 0x20);
    uStack_62 = (undefined2)((ulong)uVar10 >> 0x30);
    if (puVar2 == (undefined8 *)param_1[2]) {
      FUN_0069c6e4(param_1,&local_68);
    }
    else {
      *puVar2 = uVar10;
      param_1[1] = puVar2 + 1;
    }
    ppppppplVar14 = ppppppplVar15;
    ppppppplVar13 = ppppppplVar15;
    if (local_78 != (long *******)0x0) {
      ppppppplVar8 = local_78;
      do {
        while (ppppppplVar14 = ppppppplVar8,
              CONCAT11(uStack_67,local_68) < *(ushort *)((long)ppppppplVar14 + 0x1a)) {
          ppppppplVar8 = (long *******)*ppppppplVar14;
          ppppppplVar13 = ppppppplVar14;
          if ((long *******)*ppppppplVar14 == (long *******)0x0) {
            pppppplVar12 = *ppppppplVar14;
            goto joined_r0x00978a1c;
          }
        }
        if (CONCAT11(uStack_67,local_68) <= *(ushort *)((long)ppppppplVar14 + 0x1a)) break;
        ppppppplVar13 = ppppppplVar14 + 1;
        ppppppplVar8 = (long *******)*ppppppplVar13;
      } while ((long *******)*ppppppplVar13 != (long *******)0x0);
    }
    pppppplVar12 = *ppppppplVar13;
joined_r0x00978a1c:
    if (pppppplVar12 == (long ******)0x0) {
      pppppplVar12 = (long ******)FUN_0068b3fc(0x20);
      *pppppplVar12 = (long *****)0x0;
      pppppplVar12[1] = (long *****)0x0;
      pppppplVar12[2] = (long *****)ppppppplVar14;
      *(ushort *)((long)pppppplVar12 + 0x1a) = CONCAT11(uStack_67,local_68);
      *ppppppplVar13 = pppppplVar12;
      if ((long *******)*local_80 != (long *******)0x0) {
        pppppplVar12 = *ppppppplVar13;
        local_80 = (long *******)*local_80;
      }
      FUN_0068b434(local_78,pppppplVar12);
      local_70 = local_70 + 1;
    }
  }
                    /* try { // try from 00978a20 to 00978aeb has its CatchHandler @ 00978d78 */
  local_88 = FUN_01676730();
  ppppppplVar13 = local_78;
  ppppppplVar14 = ppppppplVar15;
  if (local_78 == (long *******)0x0) {
LAB_00978a60:
    puVar2 = (undefined8 *)param_1[1];
    if (puVar2 == (undefined8 *)param_1[2]) {
      FUN_0069c6e4(param_1,&local_88);
    }
    else {
      *puVar2 = local_88;
      param_1[1] = puVar2 + 1;
    }
    ppppppplVar14 = ppppppplVar15;
    ppppppplVar13 = ppppppplVar15;
    if (local_78 != (long *******)0x0) {
      ppppppplVar8 = local_78;
      do {
        while (ppppppplVar14 = ppppppplVar8,
              (ushort)local_88 < *(ushort *)((long)ppppppplVar14 + 0x1a)) {
          ppppppplVar8 = (long *******)*ppppppplVar14;
          ppppppplVar13 = ppppppplVar14;
          if ((long *******)*ppppppplVar14 == (long *******)0x0) {
            pppppplVar12 = *ppppppplVar14;
            goto joined_r0x00978b34;
          }
        }
        if ((ushort)local_88 <= *(ushort *)((long)ppppppplVar14 + 0x1a)) break;
        ppppppplVar13 = ppppppplVar14 + 1;
        ppppppplVar8 = (long *******)*ppppppplVar13;
      } while ((long *******)*ppppppplVar13 != (long *******)0x0);
    }
    pppppplVar12 = *ppppppplVar13;
joined_r0x00978b34:
    if (pppppplVar12 == (long ******)0x0) {
      pppppplVar12 = (long ******)FUN_0068b3fc(0x20);
      *pppppplVar12 = (long *****)0x0;
      pppppplVar12[1] = (long *****)0x0;
      pppppplVar12[2] = (long *****)ppppppplVar14;
      *(ushort *)((long)pppppplVar12 + 0x1a) = (ushort)local_88;
      *ppppppplVar13 = pppppplVar12;
      if ((long *******)*local_80 != (long *******)0x0) {
        pppppplVar12 = *ppppppplVar13;
        local_80 = (long *******)*local_80;
      }
      FUN_0068b434(local_78,pppppplVar12);
      local_70 = local_70 + 1;
    }
  }
  else {
    do {
      uVar1 = (ushort)local_88;
      bVar9 = *(ushort *)((long)ppppppplVar13 + 0x1a) < uVar1;
      if (!bVar9) {
        ppppppplVar14 = ppppppplVar13;
      }
      ppppppplVar8 = ppppppplVar13 + bVar9;
      ppppppplVar13 = (long *******)*ppppppplVar8;
    } while ((long *******)*ppppppplVar8 != (long *******)0x0);
    if ((ppppppplVar14 == ppppppplVar15) || (uVar1 < *(ushort *)((long)ppppppplVar14 + 0x1a)))
    goto LAB_00978a60;
  }
                    /* try { // try from 00978b38 to 00978b3f has its CatchHandler @ 00978d74 */
  FUN_01676814(&local_68);
  uVar1 = uStack_64;
  if (local_68 != '\0') {
    ppppppplVar14 = ppppppplVar15;
    ppppppplVar13 = local_78;
    if (local_78 != (long *******)0x0) {
      do {
        bVar9 = *(ushort *)((long)ppppppplVar13 + 0x1a) < uStack_64;
        if (!bVar9) {
          ppppppplVar14 = ppppppplVar13;
        }
        ppppppplVar8 = ppppppplVar13 + bVar9;
        ppppppplVar13 = (long *******)*ppppppplVar8;
      } while ((long *******)*ppppppplVar8 != (long *******)0x0);
      if ((ppppppplVar14 != ppppppplVar15) && (*(ushort *)((long)ppppppplVar14 + 0x1a) <= uStack_64)
         ) goto LAB_00978c54;
    }
    puVar2 = (undefined8 *)param_1[1];
    ppppppplVar14 = ppppppplVar15;
    if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00978ba8 to 00978c0b has its CatchHandler @ 00978d68 */
      FUN_0069c6e4(param_1,(ulong)&local_68 | 4);
      ppppppplVar13 = local_78;
    }
    else {
      *puVar2 = CONCAT44(uStack_60,CONCAT22(uStack_62,uStack_64));
      param_1[1] = puVar2 + 1;
      ppppppplVar13 = local_78;
    }
    while (ppppppplVar13 != (long *******)0x0) {
      while (ppppppplVar14 = ppppppplVar13, uVar1 < *(ushort *)((long)ppppppplVar14 + 0x1a)) {
        ppppppplVar15 = ppppppplVar14;
        ppppppplVar13 = (long *******)*ppppppplVar14;
        if ((long *******)*ppppppplVar14 == (long *******)0x0) {
          pppppplVar12 = *ppppppplVar14;
          goto joined_r0x00978c50;
        }
      }
      if (uVar1 <= *(ushort *)((long)ppppppplVar14 + 0x1a)) break;
      ppppppplVar15 = ppppppplVar14 + 1;
      ppppppplVar13 = (long *******)*ppppppplVar15;
    }
    pppppplVar12 = *ppppppplVar15;
joined_r0x00978c50:
    if (pppppplVar12 == (long ******)0x0) {
      pppppplVar12 = (long ******)FUN_0068b3fc(0x20);
      *(ushort *)((long)pppppplVar12 + 0x1a) = uVar1;
      *pppppplVar12 = (long *****)0x0;
      pppppplVar12[1] = (long *****)0x0;
      pppppplVar12[2] = (long *****)ppppppplVar14;
      *ppppppplVar15 = pppppplVar12;
      if ((long *******)*local_80 != (long *******)0x0) {
        pppppplVar12 = *ppppppplVar15;
        local_80 = (long *******)*local_80;
      }
      FUN_0068b434(local_78,pppppplVar12);
      local_70 = local_70 + 1;
    }
  }
LAB_00978c54:
  puVar7 = PTR_PTR_01998560;
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00978c70 to 00978c83 has its CatchHandler @ 00978d6c */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Set global descriptor types:",0x1c);
  }
  puVar3 = (ushort *)*param_1;
  puVar4 = (ushort *)param_1[1];
  do {
    if (puVar3 == puVar4) {
      FUN_0068cfac(&local_80,local_78);
      if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
      uVar5 = *puVar3 - 1;
      if ((8 < uVar5) || ((0x19bU >> (ulong)(uVar5 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00978d48 to 00978d63 has its CatchHandler @ 00978d80 */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      __s = (&PTR_s_freak32_019334c0)[(short)uVar5];
      sVar11 = strlen(__s);
                    /* try { // try from 00978cf4 to 00978d0b has its CatchHandler @ 00978d7c */
      FUN_006e9650(puVar7,3,"\t{} (size: {} bytes)",0x14,__s,sVar11,(long)*(int *)(puVar3 + 2));
    }
    puVar3 = puVar3 + 4;
  } while( true );
}


// ==== 00978da8  FUN_00978da8  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00978da8(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if ((param_2 & 1) != 0) {
    iVar2 = *(int *)(PTR_DAT_0199afa0 + 0x10) + *(int *)(PTR_DAT_0199b358 + 0x10) + 3;
    local_30 = CONCAT44(iVar2 * *(int *)(PTR_DAT_0199b350 + 0x10),iVar2);
    iVar1 = *(int *)(PTR_DAT_0199afa8 + 0x10) + iVar2;
    uStack_28 = CONCAT44(iVar1,iVar2 * 300);
    local_20 = CONCAT44(iVar1 * *(int *)(PTR_DAT_0199b350 + 0x10),iVar1 + 2);
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "generate Hmd VegaMap settings w/ streaming",0x2a);
    }
    FUN_00978758(param_1,&local_30);
    return;
  }
  uStack_28 = _UNK_004165c8;
  local_30 = _DAT_004165c0;
  local_20 = DAT_00418278;
  FUN_00978758(param_1,&local_30);
  if ((PTR_DAT_01997720[0x10] & 1) == 0) {
    iVar2 = (int)(21000000.0 /
                 (double)(*(int *)(PTR_DAT_0199a468 + 0x10) * *(int *)(PTR_DAT_0199a468 + 0x10)));
    if (*(int *)(param_1 + 0x2c) <= iVar2) {
      iVar2 = *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x20) = iVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 00978ef4  FUN_00978ef4  size=212

void FUN_00978ef4(undefined8 param_1,byte *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  FUN_00cb0ae0(param_1);
                    /* try { // try from 00978f10 to 00978f23 has its CatchHandler @ 00978ff0 */
  FUN_014a3070(auStack_28,param_2,0,0x1b6);
                    /* try { // try from 00978f24 to 00978f2f has its CatchHandler @ 00978fe0 */
  FUN_014a30d4(auStack_30,auStack_28);
                    /* try { // try from 00978f30 to 00978f3b has its CatchHandler @ 00978fd0 */
  uVar2 = FUN_00a76e98(auStack_30,param_1);
  FUN_014a30a4(auStack_30);
  if ((uVar2 & 1) != 0) {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00978f68 to 00978f7b has its CatchHandler @ 00978fc8 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Loaded Vega map settings from flatfile.",0x27);
    }
    FUN_014a30a4(auStack_28);
    return;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00978fac to 00978fc7 has its CatchHandler @ 00978fcc */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Fail to load VegaMapSettings from {}",0x24,pbVar1,uVar2);
}


// ==== 0097a058  FUN_0097a058  size=388

void FUN_0097a058(undefined4 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  undefined8 uStack_28;
  float local_20;
  
  uStack_28 = 0x7fc000007fc00000;
  local_30 = 0x7fc000007fc00000;
  local_20 = NAN;
  switch(*param_1) {
  case 0:
                    /* try { // try from 0097a098 to 0097a14f has its CatchHandler @ 0097a1e0 */
    lVar2 = FUN_017653d8();
    local_30 = CONCAT44(local_30._4_4_,
                        (float)((double)(lVar2 - *(long *)(param_1 + 2)) / 1000000000.0));
    plVar1 = *(long **)PTR_DAT_01997910;
    break;
  case 1:
    lVar2 = FUN_017653d8();
    local_30 = CONCAT44((float)((double)(lVar2 - *(long *)(param_1 + 2)) / 1000000000.0),
                        (undefined4)local_30);
    plVar1 = *(long **)PTR_DAT_01997910;
    goto joined_r0x0097a144;
  case 2:
    lVar2 = FUN_017653d8();
    uStack_28 = CONCAT44(uStack_28._4_4_,
                         (float)((double)(lVar2 - *(long *)(param_1 + 2)) / 1000000000.0));
    plVar1 = *(long **)PTR_DAT_01997910;
joined_r0x0097a144:
    if (plVar1 == (long *)0x0) {
      return;
    }
    goto LAB_0097a184;
  case 3:
    lVar2 = FUN_017653d8();
    uStack_28 = CONCAT44((float)((double)(lVar2 - *(long *)(param_1 + 2)) / 1000000000.0),
                         (undefined4)uStack_28);
  default:
    plVar1 = *(long **)PTR_DAT_01997910;
    break;
  case 4:
                    /* try { // try from 0097a1a0 to 0097a1a3 has its CatchHandler @ 0097a1e0 */
    lVar2 = FUN_017653d8();
    local_20 = (float)((double)(lVar2 - *(long *)(param_1 + 2)) / 1000000000.0);
    plVar1 = *(long **)PTR_DAT_01997910;
  }
  if (plVar1 != (long *)0x0) {
LAB_0097a184:
                    /* try { // try from 0097a18c to 0097a193 has its CatchHandler @ 0097a1dc */
    (**(code **)(*plVar1 + 200))(plVar1,&local_30);
  }
  return;
}


// ==== 0097a1e4  FUN_0097a1e4  size=132

void FUN_0097a1e4(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_28;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  
  local_28 = 0xffffffffffffffff;
  plVar3 = (long *)*param_1;
  iVar1 = (int)((ulong)(plVar3[4] - plVar3[3]) >> 4) * -0x55555555;
  _uStack_20 = CONCAT44(iVar1,0xffffffff);
  iVar2 = (int)((ulong)(plVar3[1] - *plVar3) >> 3) * -0x3b13b13b;
  local_18 = iVar2;
  if ((0 < iVar1) && (local_18 = 0, iVar1 != 0)) {
    local_18 = iVar2 / iVar1;
  }
  plVar3 = *(long **)PTR_DAT_01997910;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0xd0))(plVar3,&local_28);
  }
  return;
}


// ==== 0097a268  FUN_0097a268  size=96

void FUN_0097a268(int param_1,uint param_2,long param_3)

{
  long *plVar1;
  int local_28;
  uint uStack_24;
  undefined4 local_20;
  undefined8 local_1c;
  
  local_1c = 0xffffffffffffffff;
  uStack_24 = param_2 & 1;
  local_28 = (~param_2 & 1) + param_1;
  plVar1 = *(long **)PTR_DAT_01997910;
  local_20 = (undefined4)((ulong)(*(long *)(param_3 + 0x60) - *(long *)(param_3 + 0x58)) >> 3);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xd0))(plVar1,&local_28);
  }
  return;
}


// ==== 0097a2c8  FUN_0097a2c8  size=152

void FUN_0097a2c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 local_38;
  undefined8 local_34;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18 [2];
  
  local_38 = 0x7fc00000;
  local_34 = 0xffffffffffffffff;
  local_2c = 0xffffffff;
  local_28 = DAT_00417e00;
  local_20 = 0xffffffffffffffff;
  local_18[0] = 0xffffffff;
  if ((param_5 & 1) == 0) {
    puVar3 = &local_20;
    puVar4 = local_18;
    puVar1 = &local_20;
    local_28 = CONCAT44(param_1,(int)DAT_00417e00);
  }
  else {
    puVar3 = (undefined8 *)((ulong)&local_38 | 4);
    puVar4 = &local_2c;
    puVar1 = &local_34;
    local_38 = param_1;
  }
  *(undefined4 *)puVar3 = param_2;
  *(undefined4 *)((long)puVar1 + 4) = param_3;
  *puVar4 = param_4;
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xb8))(plVar2,&local_38);
  }
  return;
}


