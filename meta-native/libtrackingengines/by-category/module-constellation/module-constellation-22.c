// module-constellation part 22 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01411344  FUN_01411344  [none]
//   01411f28  FUN_01411f28  [none]
//   01412110  FUN_01412110  [none]
//   01434424  FUN_01434424  [none]
//   014349c8  FUN_014349c8  [none]
//   01434d48  FUN_01434d48  [none]
//   01434eb0  FUN_01434eb0  [none]
//   01435034  FUN_01435034  [none]
//   014356f8  FUN_014356f8  [none]
//   0143590c  FUN_0143590c  [none]
//   01435a38  FUN_01435a38  [none]
//   01435c10  FUN_01435c10  [none]
//   01435e40  FUN_01435e40  [none]
//   014ca890  FUN_014ca890  [none]
//   014ca8a0  FUN_014ca8a0  [none]
//   014ca8b0  FUN_014ca8b0  [none]
//   014ca8e8  FUN_014ca8e8  [none]
//   015935a8  FUN_015935a8  [none]
//   01593a48  FUN_01593a48  [none]
//   01593ec4  FUN_01593ec4  [none]
//   01594224  FUN_01594224  [none]
//   0159435c  FUN_0159435c  [none]
//   015943e0  FUN_015943e0  [none]
//   01594434  FUN_01594434  [none]
//   015945f8  FUN_015945f8  [none]
//   0159477c  FUN_0159477c  [none]
//   015947c0  FUN_015947c0  [none]
//   01594e98  FUN_01594e98  [none]
//   0159505c  FUN_0159505c  [none]
//   01595240  FUN_01595240  [none]
//   015ae31c  FUN_015ae31c  [none]
//   015b43d0  FUN_015b43d0  [none]
//   015b4c64  FUN_015b4c64  [none]
//   015b4d90  FUN_015b4d90  [none]
//   015b4e30  FUN_015b4e30  [none]
//   015b4e38  FUN_015b4e38  [none]
//   015b54ec  FUN_015b54ec  [none]
//   015b570c  FUN_015b570c  [none]
//   015b58b8  FUN_015b58b8  [none]
//   015b71d8  FUN_015b71d8  [none]
//   015b73b8  FUN_015b73b8  [none]
//   015b75d8  FUN_015b75d8  [none]
//   015b7790  FUN_015b7790  [none]
//   015b78a8  FUN_015b78a8  [none]
//   015b7990  FUN_015b7990  [none]
//   015b7ae0  FUN_015b7ae0  [none]
//   015b7cd8  FUN_015b7cd8  [none]
//   015b7e84  FUN_015b7e84  [none]
//   015b8074  FUN_015b8074  [none]
//   015b8830  FUN_015b8830  [none]
//   015b8910  FUN_015b8910  [none]
//   015b894c  FUN_015b894c  [none]
//   015b899c  FUN_015b899c  [none]
//   015b8a48  FUN_015b8a48  [none]

// ==== 01411344  FUN_01411344  size=2484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01411344(ulong *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 uVar5;
  undefined7 uVar6;
  undefined7 uVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_190;
  char local_18f [8];
  char acStack_187 [6];
  char cStack_181;
  char cStack_180;
  char acStack_17f [6];
  undefined1 uStack_179;
  byte *local_178;
  ulong local_170 [2];
  undefined1 local_160;
  undefined7 uStack_15f;
  byte bStack_158;
  undefined7 uStack_157;
  ulong local_150;
  void *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char *local_130;
  byte local_120;
  undefined7 uStack_11f;
  undefined1 local_118;
  undefined7 uStack_117;
  char *local_110;
  char local_108;
  ulong local_100;
  undefined8 uStack_f8;
  char *local_f0;
  byte local_e0;
  char local_df [8];
  undefined7 uStack_d7;
  char cStack_d0;
  undefined4 uStack_cf;
  undefined1 uStack_cb;
  undefined2 uStack_ca;
  byte local_c8;
  undefined6 uStack_c7;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  void *local_b8;
  char local_b0;
  byte local_a8;
  undefined6 uStack_a7;
  byte bStack_a1;
  undefined1 local_a0;
  undefined6 uStack_9f;
  undefined1 uStack_99;
  void *local_98;
  char local_90;
  byte local_88;
  undefined6 uStack_87;
  undefined1 uStack_81;
  uint7 uStack_80;
  undefined1 uStack_79;
  void *local_78;
  char local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01411c30 to 01411c4b has its CatchHandler @ 01411f24 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 01411388 to 0141138b has its CatchHandler @ 01411e54 */
  uVar10 = FUN_0147e1a0();
  if (uVar10 == 0) {
    local_e0 = 0x28;
    uStack_cf = 0x7974706d;
    uStack_d7 = (undefined7)s_matrixFromJson_empty_0036f3e2._8_8_;
    cStack_d0 = SUB81(s_matrixFromJson_empty_0036f3e2._8_8_,7);
    local_df[0] = s_matrixFromJson_empty_0036f3e2[0];
    local_df[1] = s_matrixFromJson_empty_0036f3e2[1];
    local_df[2] = s_matrixFromJson_empty_0036f3e2[2];
    local_df[3] = s_matrixFromJson_empty_0036f3e2[3];
    local_df[4] = s_matrixFromJson_empty_0036f3e2[4];
    local_df[5] = s_matrixFromJson_empty_0036f3e2[5];
    local_df[6] = s_matrixFromJson_empty_0036f3e2[6];
    local_df[7] = s_matrixFromJson_empty_0036f3e2[7];
    uStack_cb = 0;
                    /* try { // try from 014114bc to 014114c7 has its CatchHandler @ 01411e3c */
    FUN_014ca77c(&local_120,&local_e0);
    pcVar14 = local_110;
    uVar5 = local_118;
    uVar6 = uStack_11f;
    bVar8 = local_120;
    local_120 = 0;
    uStack_11f = 0;
    local_88 = (byte)uVar6;
    uStack_87 = (undefined6)((uint7)uVar6 >> 8);
    uVar10 = CONCAT71(uStack_117,local_118);
    *(byte *)param_1 = bVar8;
    local_118 = 0;
    uStack_117 = 0;
    local_110 = (char *)0x0;
    param_1[1] = uVar10;
    param_1[2] = (ulong)pcVar14;
    *(undefined1 *)(param_1 + 3) = 2;
    *(ulong *)((long)param_1 + 1) = CONCAT17(uVar5,uVar6);
    if ((local_e0 & 1) != 0) {
      pcVar14 = (char *)CONCAT26(uStack_ca,CONCAT15(uStack_cb,CONCAT41(uStack_cf,cStack_d0)));
LAB_01411bfc:
      free(pcVar14);
    }
  }
  else {
    if ((int)param_3 != -1) {
      if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01411c4c to 01411c67 has its CatchHandler @ 01411f20 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
      }
                    /* try { // try from 014113b0 to 014113b3 has its CatchHandler @ 01411e50 */
      iVar9 = FUN_0147e1a0();
      if (iVar9 != (int)param_3) {
        local_f0 = (char *)FUN_0068b3fc(0x20);
        uVar24 = s_matrixFromJson_mismatch_003967be._0_8_;
        uVar15 = CONCAT17(s_matrixFromJson_mismatch_003967be[0xf],
                          s_matrixFromJson_mismatch_003967be._8_7_);
        uStack_f8 = _UNK_00413c88;
        local_100 = _DAT_00413c80;
        *(ulong *)(local_f0 + 0xf) =
             CONCAT71(s_matrixFromJson_mismatch_003967be._16_7_,
                      s_matrixFromJson_mismatch_003967be[0xf]);
        *(undefined8 *)(local_f0 + 8) = uVar15;
        *(undefined8 *)local_f0 = uVar24;
        local_f0[0x17] = '\0';
                    /* try { // try from 01411570 to 0141157b has its CatchHandler @ 01411db0 */
        FUN_014ca77c(&local_120,&local_100);
        pcVar14 = local_110;
        uVar5 = local_118;
        uVar6 = uStack_11f;
        bVar8 = local_120;
        local_120 = 0;
        uStack_11f = 0;
        local_88 = (byte)uVar6;
        uStack_87 = (undefined6)((uint7)uVar6 >> 8);
        uVar10 = CONCAT71(uStack_117,local_118);
        *(byte *)param_1 = bVar8;
        local_118 = 0;
        uStack_117 = 0;
        local_110 = (char *)0x0;
        param_1[1] = uVar10;
        param_1[2] = (ulong)pcVar14;
        *(undefined1 *)(param_1 + 3) = 2;
        *(ulong *)((long)param_1 + 1) = CONCAT17(uVar5,uVar6);
        pcVar14 = local_f0;
        if ((local_100 & 1) != 0) goto LAB_01411bfc;
        goto LAB_01411c00;
      }
    }
    FUN_014349c8(&local_120,param_2,0);
    if (local_108 == '\x01') {
                    /* try { // try from 014113d8 to 014113e7 has its CatchHandler @ 01411dc4 */
      FUN_01410b58(&local_88,&local_120,0xffffffff);
      if (local_70 == '\x01') {
        uVar4 = CONCAT17(uStack_79,uStack_80);
        iVar9 = (int)((ulong)param_3 >> 0x20);
        if ((iVar9 == -1) || ((int)uStack_80 == iVar9)) {
          if (uVar4 != 0) {
            lVar13 = 0;
            if (uVar4 != 0) {
              lVar13 = 0x7fffffffffffffff / (long)uVar4;
            }
            if (lVar13 < (long)uVar10) {
LAB_01411ca0:
              uVar15 = FUN_01920e78(8);
              FUN_01923740();
                    /* try { // try from 01411cb0 to 01411cc7 has its CatchHandler @ 01411da4 */
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
            }
          }
          uVar16 = uVar4 * uVar10;
          if ((long)uVar16 < 1) {
LAB_01411654:
            uVar16 = 0;
          }
          else {
            if (uVar16 >> 0x3d != 0) {
              uVar15 = FUN_01920e78(8);
              FUN_01923740();
                    /* try { // try from 01411cd8 to 01411cef has its CatchHandler @ 01411da4 */
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
            }
            pvVar11 = malloc(uVar16 * 8 + 0x10);
            if (pvVar11 == (void *)0x0) goto LAB_01411c74;
            uVar16 = (long)pvVar11 + 0x10U & 0xfffffffffffffff0;
            *(void **)(uVar16 - 8) = pvVar11;
            if (uVar16 == 0) goto LAB_01411c74;
            if (local_70 != '\x01') {
              if (local_70 != '\x02') {
                    /* try { // try from 01411cf0 to 01411cf3 has its CatchHandler @ 01411e58 */
                FUN_00c5c824();
                goto LAB_01411cf4;
              }
                    /* try { // try from 0141164c to 0141166b has its CatchHandler @ 01411e58 */
              FUN_00fa105c(&local_88);
              goto LAB_01411654;
            }
          }
          local_a8 = (byte)&local_88;
          uStack_a7 = (undefined6)((ulong)&local_88 >> 8);
          bStack_a1 = (byte)((ulong)&local_88 >> 0x38);
          FUN_01411f28(&local_160,&local_a8);
          uVar23 = CONCAT71(uStack_15f,local_160);
          if (0 < (long)uVar4) {
            uVar20 = 0;
            if ((3 < uVar4) && (uVar10 == 1)) {
              if ((uVar16 < uVar23 + uVar4 * 8) && (uVar23 < uVar16 + uVar4 * 8)) {
                uVar20 = 0;
              }
              else {
                uVar20 = uVar4 & 0xfffffffffffffffc;
                puVar21 = (undefined8 *)(uVar16 + 0x10);
                puVar17 = (undefined8 *)(uVar23 + 0x10);
                uVar18 = uVar20;
                do {
                  puVar19 = puVar17 + -1;
                  uVar15 = puVar17[-2];
                  uVar25 = puVar17[1];
                  uVar24 = *puVar17;
                  uVar18 = uVar18 - 4;
                  puVar17 = puVar17 + 4;
                  puVar21[-1] = *puVar19;
                  puVar21[-2] = uVar15;
                  puVar21[1] = uVar25;
                  *puVar21 = uVar24;
                  puVar21 = puVar21 + 4;
                } while (uVar18 != 0);
                if (uVar4 == uVar20) goto LAB_01411710;
              }
            }
            lVar13 = uVar4 - uVar20;
            puVar21 = (undefined8 *)(uVar16 + uVar20 * uVar10 * 8);
            puVar17 = (undefined8 *)(uVar23 + uVar20 * 8);
            do {
              lVar13 = lVar13 + -1;
              *puVar21 = *puVar17;
              puVar21 = puVar21 + uVar10;
              puVar17 = puVar17 + 1;
            } while (lVar13 != 0);
          }
LAB_01411710:
          if (CONCAT71(uStack_15f,local_160) != 0) {
            free(*(void **)(CONCAT71(uStack_15f,local_160) + -8));
          }
                    /* try { // try from 0141171c to 01411727 has its CatchHandler @ 01411d30 */
          FUN_014ca890(&local_160);
          if (1 < uVar10) {
            if ((long)uVar4 < 1) {
              uVar23 = 1;
              do {
                FUN_014349c8(&local_a8,param_2,uVar23);
                if (local_90 == '\x02') {
                    /* try { // try from 01411990 to 0141199b has its CatchHandler @ 01411dac */
                  FUN_014ca8b0(&local_160,&local_a8);
                }
                else {
                  if (local_90 != '\x01') goto LAB_01411c70;
                    /* try { // try from 014119a8 to 014119b7 has its CatchHandler @ 01411da8 */
                  FUN_01410b58(&local_c8,&local_a8,(ulong)uStack_80 & 0xffffffff);
                  if (local_b0 == '\x02') {
                    /* try { // try from 014119c4 to 014119cf has its CatchHandler @ 01411d58 */
                    FUN_014ca8b0(&local_160,&local_c8);
                  }
                  else {
                    if (local_b0 != '\x01') goto LAB_01411c9c;
                    /* try { // try from 014119e0 to 014119eb has its CatchHandler @ 01411d54 */
                    local_178 = &local_c8;
                    FUN_01411f28(local_170,&local_178);
                    if (local_170[0] != 0) {
                      free(*(void **)(local_170[0] - 8));
                    }
                  }
                  if (local_b0 == '\x02') {
                    if ((local_c8 & 1) != 0) {
                      free(local_b8);
                    }
                  }
                  else if ((local_b0 == '\x01') &&
                          (lVar13 = CONCAT17(uStack_c1,CONCAT61(uStack_c7,local_c8)), lVar13 != 0))
                  {
                    free(*(void **)(lVar13 + -8));
                  }
                }
                if (local_90 == '\x02') {
                  if ((local_a8 & 1) != 0) {
                    free(local_98);
                  }
                }
                else if (((local_90 == '\x01') &&
                         (plVar3 = (long *)CONCAT17(uStack_99,CONCAT61(uStack_9f,local_a0)),
                         plVar3 != (long *)0x0)) &&
                        (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar13 == 0)) {
                  (**(code **)(*plVar3 + 0x10))(plVar3);
                  FUN_01910a4c(plVar3);
                }
                uVar23 = uVar23 + 1;
              } while (uVar10 != uVar23);
            }
            else {
              uVar18 = uVar4 & 0xfffffffffffffffc;
              lVar13 = 0;
              puVar21 = (undefined8 *)(uVar16 + 0x18);
              uVar23 = 1;
              uVar20 = uVar16;
              do {
                uVar20 = uVar20 + 8;
                FUN_014349c8(&local_a8,param_2,uVar23);
                if (local_90 == '\x02') {
                    /* try { // try from 014117bc to 014117c7 has its CatchHandler @ 01411dcc */
                  FUN_014ca8b0(&local_160,&local_a8);
                }
                else {
                  if (local_90 != '\x01') goto LAB_01411c70;
                    /* try { // try from 014117d4 to 014117e3 has its CatchHandler @ 01411dc8 */
                  FUN_01410b58(&local_c8,&local_a8,(ulong)uStack_80 & 0xffffffff);
                  if (local_b0 == '\x02') {
                    /* try { // try from 014117f0 to 014117fb has its CatchHandler @ 01411d60 */
                    FUN_014ca8b0(&local_160,&local_c8);
                  }
                  else {
                    if (local_b0 != '\x01') goto LAB_01411c9c;
                    local_178 = &local_c8;
                    /* try { // try from 01411810 to 0141181b has its CatchHandler @ 01411d64 */
                    FUN_01411f28(local_170,&local_178);
                    if ((uVar4 < 4 || uVar10 != 1) ||
                       ((uVar16 + lVar13 * 8 + 8 < local_170[0] + uVar4 * 8 &&
                        (local_170[0] < uVar16 + (uVar4 + 1 + lVar13) * 8)))) {
                      uVar22 = 0;
LAB_01411858:
                      lVar12 = uVar4 - uVar22;
                      puVar17 = (undefined8 *)(uVar20 + uVar10 * uVar22 * 8);
                      puVar19 = (undefined8 *)(local_170[0] + uVar22 * 8);
                      do {
                        lVar12 = lVar12 + -1;
                        *puVar17 = *puVar19;
                        puVar17 = puVar17 + uVar10;
                        puVar19 = puVar19 + 1;
                      } while (lVar12 != 0);
                    }
                    else {
                      puVar17 = (undefined8 *)(local_170[0] + 0x10);
                      uVar22 = uVar18;
                      puVar19 = puVar21;
                      do {
                        puVar2 = puVar17 + -1;
                        uVar15 = puVar17[-2];
                        uVar25 = puVar17[1];
                        uVar24 = *puVar17;
                        uVar22 = uVar22 - 4;
                        puVar17 = puVar17 + 4;
                        puVar19[-1] = *puVar2;
                        puVar19[-2] = uVar15;
                        puVar19[1] = uVar25;
                        *puVar19 = uVar24;
                        puVar19 = puVar19 + uVar10 * 4;
                      } while (uVar22 != 0);
                      uVar22 = uVar18;
                      if (uVar4 != uVar18) goto LAB_01411858;
                    }
                    if (local_170[0] != 0) {
                      free(*(void **)(local_170[0] - 8));
                    }
                  }
                  if (local_b0 == '\x01') {
                    lVar12 = CONCAT17(uStack_c1,CONCAT61(uStack_c7,local_c8));
                    if (lVar12 != 0) {
                      free(*(void **)(lVar12 + -8));
                    }
                  }
                  else if ((local_b0 == '\x02') && ((local_c8 & 1) != 0)) {
                    free(local_b8);
                  }
                }
                if (local_90 == '\x01') {
                  plVar3 = (long *)CONCAT17(uStack_99,CONCAT61(uStack_9f,local_a0));
                  if ((plVar3 != (long *)0x0) &&
                     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar12 == 0)) {
                    (**(code **)(*plVar3 + 0x10))(plVar3);
                    FUN_01910a4c(plVar3);
                  }
                }
                else if ((local_90 == '\x02') && ((local_a8 & 1) != 0)) {
                  free(local_98);
                }
                uVar23 = uVar23 + 1;
                lVar13 = lVar13 + 1;
                puVar21 = puVar21 + 1;
              } while (uVar23 != uVar10);
            }
          }
                    /* try { // try from 01411a90 to 01411a97 has its CatchHandler @ 01411d28 */
          uVar23 = FUN_014ca8a0(&local_160);
          if ((uVar23 & 1) == 0) {
            local_190 = 0x2c;
            acStack_187[0] = s_matrixFromJson_errors__0040474b[8];
            acStack_187[1] = s_matrixFromJson_errors__0040474b[9];
            acStack_187[2] = s_matrixFromJson_errors__0040474b[10];
            acStack_187[3] = s_matrixFromJson_errors__0040474b[0xb];
            acStack_187[4] = s_matrixFromJson_errors__0040474b[0xc];
            acStack_187[5] = s_matrixFromJson_errors__0040474b[0xd];
            local_18f[0] = s_matrixFromJson_errors__0040474b[0];
            local_18f[1] = s_matrixFromJson_errors__0040474b[1];
            local_18f[2] = s_matrixFromJson_errors__0040474b[2];
            local_18f[3] = s_matrixFromJson_errors__0040474b[3];
            local_18f[4] = s_matrixFromJson_errors__0040474b[4];
            local_18f[5] = s_matrixFromJson_errors__0040474b[5];
            local_18f[6] = s_matrixFromJson_errors__0040474b[6];
            local_18f[7] = s_matrixFromJson_errors__0040474b[7];
            cStack_181 = (char)s_matrixFromJson_errors__0040474b._14_2_;
            cStack_180 = SUB21(s_matrixFromJson_errors__0040474b._14_2_,1);
            acStack_17f[0] = s_matrixFromJson_errors__0040474b[0x10];
            acStack_17f[1] = s_matrixFromJson_errors__0040474b[0x11];
            acStack_17f[2] = s_matrixFromJson_errors__0040474b[0x12];
            acStack_17f[3] = s_matrixFromJson_errors__0040474b[0x13];
            acStack_17f[4] = s_matrixFromJson_errors__0040474b[0x14];
            acStack_17f[5] = s_matrixFromJson_errors__0040474b[0x15];
            uStack_179 = 0;
                    /* try { // try from 01411ae0 to 01411aeb has its CatchHandler @ 01411d14 */
            FUN_014ca77c(&local_a8,&local_190);
                    /* try { // try from 01411aec to 01411af7 has its CatchHandler @ 01411cfc */
            FUN_014ca8b0(&local_160,&local_a8);
            if ((local_a8 & 1) != 0) {
              free(local_98);
            }
            if ((local_190 & 1) != 0) {
              free((void *)CONCAT17(uStack_179,CONCAT61(acStack_17f,cStack_180)));
            }
                    /* try { // try from 01411b18 to 01411b23 has its CatchHandler @ 01411cf8 */
            FUN_014ca8e8(&local_a8,&local_160);
            uVar10 = CONCAT17(uStack_99,CONCAT61(uStack_9f,local_a0));
            local_c8 = (byte)uStack_a7;
            uStack_c7 = (undefined6)(CONCAT16(bStack_a1,uStack_a7) >> 8);
            uStack_c0 = (undefined7)(uVar10 >> 8);
            *(byte *)param_1 = local_a8;
            param_1[1] = uVar10;
            param_1[2] = (ulong)local_98;
            *(undefined1 *)(param_1 + 3) = 2;
            *(ulong *)((long)param_1 + 1) = CONCAT17(local_a0,CONCAT16(bStack_a1,uStack_a7));
          }
          else {
            *param_1 = uVar16;
            param_1[1] = uVar10;
            param_1[2] = uVar4;
            uVar16 = 0;
            *(undefined1 *)(param_1 + 3) = 1;
          }
          if ((bStack_158 & 1) != 0) {
            free(local_148);
          }
          if (uVar16 != 0) {
            free(*(void **)(uVar16 - 8));
          }
        }
        else {
                    /* try { // try from 0141140c to 01411413 has its CatchHandler @ 01411d4c */
          local_130 = (char *)FUN_0068b3fc(0x20);
          uVar24 = s_matrixFromJson_mismatch_003967be._0_8_;
          uVar15 = CONCAT17(s_matrixFromJson_mismatch_003967be[0xf],
                            s_matrixFromJson_mismatch_003967be._8_7_);
          uStack_138 = _UNK_00413c88;
          local_140 = _DAT_00413c80;
          *(ulong *)(local_130 + 0xf) =
               CONCAT71(s_matrixFromJson_mismatch_003967be._16_7_,
                        s_matrixFromJson_mismatch_003967be[0xf]);
          *(undefined8 *)(local_130 + 8) = uVar15;
          *(undefined8 *)local_130 = uVar24;
          local_130[0x17] = '\0';
                    /* try { // try from 01411440 to 0141144b has its CatchHandler @ 01411d34 */
          FUN_014ca77c(&local_160,&local_140);
          uVar4 = local_150;
          uVar7 = uStack_157;
          bStack_a1 = bStack_158;
          uVar6 = uStack_15f;
          uVar5 = local_160;
          local_160 = 0;
          uStack_15f = 0;
          local_a8 = (byte)uVar6;
          uStack_a7 = (undefined6)((uint7)uVar6 >> 8);
          uVar10 = CONCAT71(uStack_157,bStack_158);
          *(undefined1 *)param_1 = uVar5;
          bStack_158 = 0;
          uStack_157 = 0;
          local_150 = 0;
          local_a0 = (undefined1)uVar7;
          uStack_9f = (undefined6)((uint7)uVar7 >> 8);
          param_1[1] = uVar10;
          param_1[2] = uVar4;
          *(undefined1 *)(param_1 + 3) = 2;
          *(ulong *)((long)param_1 + 1) = CONCAT17(bStack_a1,uVar6);
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
        }
      }
      else {
        if (local_70 != '\x02') goto LAB_01411c6c;
                    /* try { // try from 014115c8 to 014115d3 has its CatchHandler @ 01411e78 */
        FUN_01911874(&local_160,&local_88);
        *(undefined1 *)(param_1 + 3) = 2;
        param_1[2] = local_150;
        param_1[1] = CONCAT71(uStack_157,bStack_158);
        *param_1 = CONCAT71(uStack_15f,local_160);
      }
      if (local_70 == '\x02') {
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
      }
      else if ((local_70 == '\x01') &&
              (lVar13 = CONCAT17(uStack_81,CONCAT61(uStack_87,local_88)), lVar13 != 0)) {
        free(*(void **)(lVar13 + -8));
      }
    }
    else {
      if (local_108 != '\x02') {
                    /* try { // try from 01411c68 to 01411c6b has its CatchHandler @ 01411eb8 */
        FUN_00c5c824();
LAB_01411c6c:
                    /* try { // try from 01411c6c to 01411c6f has its CatchHandler @ 01411e78 */
        FUN_00c5c824();
LAB_01411c70:
                    /* try { // try from 01411c70 to 01411c73 has its CatchHandler @ 01411d5c */
        FUN_00c5c824();
LAB_01411c74:
        uVar15 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 01411c84 to 01411c9b has its CatchHandler @ 01411da4 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
                    /* try { // try from 01411514 to 0141151f has its CatchHandler @ 01411eb8 */
      FUN_01911874(&local_88,&local_120);
      *(undefined1 *)(param_1 + 3) = 2;
      param_1[2] = (ulong)local_78;
      param_1[1] = CONCAT17(uStack_79,uStack_80);
      *param_1 = CONCAT17(uStack_81,CONCAT61(uStack_87,local_88));
    }
    if (local_108 == '\x02') {
      pcVar14 = local_110;
      if ((local_120 & 1) != 0) goto LAB_01411bfc;
    }
    else if (((local_108 == '\x01') &&
             (plVar3 = (long *)CONCAT71(uStack_117,local_118), plVar3 != (long *)0x0)) &&
            (lVar13 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar13 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
LAB_01411c00:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_01411cf4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_01411c9c:
                    /* try { // try from 01411c9c to 01411c9f has its CatchHandler @ 01411d50 */
  FUN_00c5c824();
  goto LAB_01411ca0;
}


// ==== 01411f28  FUN_01411f28  size=460

void FUN_01411f28(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar13 = ((long *)*param_2)[1];
  if (uVar13 == 0) {
    return;
  }
  lVar14 = 0;
  if (uVar13 != 0) {
    lVar14 = 0x7fffffffffffffff / (long)uVar13;
  }
  if (lVar14 < 1) {
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 014120b4 to 014120cb has its CatchHandler @ 014120f4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  lVar14 = *(long *)*param_2;
  if ((long)uVar13 < 1) {
    uVar4 = 0;
    *param_1 = 0;
    param_1[1] = uVar13;
    uVar6 = -(-uVar13 & 0xfffffffffffffffe);
  }
  else {
    if (uVar13 >> 0x3d != 0) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 014120dc to 014120f3 has its CatchHandler @ 014120f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar2 = malloc(uVar13 * 8 + 0x10);
    if (pvVar2 == (void *)0x0) {
LAB_0141207c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0141208c to 014120a3 has its CatchHandler @ 014120f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar4 - 8) = pvVar2;
    if (uVar4 == 0) goto LAB_0141207c;
    uVar6 = uVar13 & 0xfffffffffffffffe;
    *param_1 = uVar4;
    param_1[1] = uVar13;
    if ((long)uVar13 < 2) {
      uVar13 = 1;
      uVar9 = 1 - uVar6;
      if (uVar9 == 0 || 1 < (long)uVar6) {
        return;
      }
      goto LAB_01411fe8;
    }
    lVar8 = 0;
    lVar10 = 0;
    do {
      uVar3 = *(undefined8 *)(lVar14 + lVar8);
      lVar10 = lVar10 + 2;
      ((undefined8 *)(uVar4 + lVar8))[1] = ((undefined8 *)(lVar14 + lVar8))[1];
      *(undefined8 *)(uVar4 + lVar8) = uVar3;
      lVar8 = lVar8 + 0x10;
    } while (lVar10 < (long)uVar6);
  }
  uVar9 = uVar13 - uVar6;
  if (uVar9 == 0 || (long)uVar13 < (long)uVar6) {
    return;
  }
LAB_01411fe8:
  if (3 < uVar9) {
    lVar10 = uVar6 * 8;
    if ((lVar14 + uVar13 * 8 <= uVar4 + lVar10) || (uVar4 + uVar13 * 8 <= (ulong)(lVar14 + lVar10)))
    {
      uVar11 = uVar9 & 0xfffffffffffffffc;
      uVar6 = uVar6 + uVar11;
      puVar7 = (undefined8 *)(uVar4 + lVar10 + 0x10);
      puVar5 = (undefined8 *)(lVar14 + lVar10 + 0x10);
      uVar12 = uVar11;
      do {
        puVar1 = puVar5 + -1;
        uVar3 = puVar5[-2];
        uVar16 = puVar5[1];
        uVar15 = *puVar5;
        uVar12 = uVar12 - 4;
        puVar5 = puVar5 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar3;
        puVar7[1] = uVar16;
        *puVar7 = uVar15;
        puVar7 = puVar7 + 4;
      } while (uVar12 != 0);
      if (uVar9 == uVar11) {
        return;
      }
    }
  }
  lVar10 = uVar13 - uVar6;
  puVar5 = (undefined8 *)(uVar4 + uVar6 * 8);
  puVar7 = (undefined8 *)(lVar14 + uVar6 * 8);
  do {
    lVar10 = lVar10 + -1;
    *puVar5 = *puVar7;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  } while (lVar10 != 0);
  return;
}


// ==== 01412110  FUN_01412110  size=372

void FUN_01412110(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 in_x3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435c10(local_40);
  if (local_28 == '\x01') {
                    /* try { // try from 01412138 to 01412147 has its CatchHandler @ 01412208 */
    FUN_01411344(param_1,local_40,in_x3);
    plVar1 = local_38;
  }
  else {
    if (local_28 != '\x02') {
                    /* try { // try from 01412204 to 01412207 has its CatchHandler @ 0141220c */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 01412138 with catch @ 01412208 */
                    /* catch() { ... } // from try @ 0141218c with catch @ 0141220c
                       catch() { ... } // from try @ 01412204 with catch @ 0141220c */
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
                    /* try { // try from 0141218c to 01412197 has its CatchHandler @ 0141220c */
    FUN_01911874(&local_58,local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_48;
    param_1[1] = uStack_50;
    *param_1 = local_58;
    plVar1 = local_38;
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 01434424  FUN_01434424  size=352

void FUN_01434424(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte local_90;
  char local_8f [8];
  undefined7 uStack_87;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined7 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01434548 to 01434563 has its CatchHandler @ 01434634 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 0143445c to 0143445f has its CatchHandler @ 0143462c */
  uVar4 = FUN_0147e1a0();
  if (param_3 < uVar4) {
    if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 01434564 to 0143457f has its CatchHandler @ 01434630 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
    }
    local_68 = 4;
    uStack_60 = (undefined1)param_3;
    uStack_5f = (undefined7)(param_3 >> 8);
                    /* try { // try from 01434484 to 0143448b has its CatchHandler @ 01434584 */
    uVar5 = FUN_0147de90(*(int **)(param_2 + 0x10),&local_68);
    FUN_0147da84(&local_68);
    *param_1 = uVar5;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    local_90 = 0x26;
    uStack_87 = (undefined7)s_getFromArray_bounds_0037dd1d._8_8_;
    uStack_80 = CONCAT31(0x73646e,SUB81(s_getFromArray_bounds_0037dd1d._8_8_,7));
    local_8f[0] = s_getFromArray_bounds_0037dd1d[0];
    local_8f[1] = s_getFromArray_bounds_0037dd1d[1];
    local_8f[2] = s_getFromArray_bounds_0037dd1d[2];
    local_8f[3] = s_getFromArray_bounds_0037dd1d[3];
    local_8f[4] = s_getFromArray_bounds_0037dd1d[4];
    local_8f[5] = s_getFromArray_bounds_0037dd1d[5];
    local_8f[6] = s_getFromArray_bounds_0037dd1d[6];
    local_8f[7] = s_getFromArray_bounds_0037dd1d[7];
    uStack_7c = uStack_7c & 0xffffff00;
                    /* try { // try from 014344d0 to 014344db has its CatchHandler @ 01434598 */
    FUN_014ca77c(&local_68,&local_90);
    uVar3 = uStack_58;
    uVar2 = uStack_60;
    local_78 = CONCAT43(uStack_64,local_68._1_3_);
    uVar5 = CONCAT71(uStack_5f,uStack_60);
    uStack_60 = 0;
    uStack_5f = 0;
    uStack_58 = 0;
    *(undefined1 *)param_1 = (undefined1)local_68;
    param_1[1] = uVar5;
    param_1[2] = uVar3;
    local_68 = 0;
    uStack_64 = 0;
    *(ulong *)((long)param_1 + 1) = CONCAT17(uVar2,local_78);
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT44(uStack_7c,uStack_80));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014349c8  FUN_014349c8  size=420

void FUN_014349c8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  byte local_98;
  char local_97 [6];
  char acStack_91 [2];
  char acStack_8f [6];
  undefined1 local_89;
  void *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  char local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_01434424(&local_68);
  if (local_50 == '\x01') {
    piVar4 = (int *)CONCAT71(uStack_67,local_68);
    if (*piVar4 == 1) {
      uVar1 = *param_2;
      lVar2 = param_2[1];
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
        if (local_50 != '\x01') {
          if (local_50 == '\x02') {
                    /* try { // try from 01434b5c to 01434b67 has its CatchHandler @ 01434b84 */
            FUN_00fa105c(&local_68);
          }
          FUN_00c5c824();
          goto LAB_01434b68;
        }
      }
      if (*piVar4 != 1) goto LAB_01434b38;
      *param_1 = uVar1;
      param_1[1] = lVar2;
      param_1[2] = piVar4;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_98 = 0x1c;
      local_97[0] = s_array_getArray_0037083c[0];
      local_97[1] = s_array_getArray_0037083c[1];
      local_97[2] = s_array_getArray_0037083c[2];
      local_97[3] = s_array_getArray_0037083c[3];
      local_97[4] = s_array_getArray_0037083c[4];
      local_97[5] = s_array_getArray_0037083c[5];
      acStack_91[0] = s_array_getArray_0037083c[6];
      acStack_91[1] = s_array_getArray_0037083c[7];
      acStack_8f[0] = s_array_getArray_0037083c[8];
      acStack_8f[1] = s_array_getArray_0037083c[9];
      acStack_8f[2] = s_array_getArray_0037083c[10];
      acStack_8f[3] = s_array_getArray_0037083c[0xb];
      acStack_8f[4] = s_array_getArray_0037083c[0xc];
      acStack_8f[5] = s_array_getArray_0037083c[0xd];
      local_89 = 0;
                    /* try { // try from 01434aa0 to 01434aab has its CatchHandler @ 01434b6c */
      FUN_014ca77c(&local_80,&local_98);
      uVar7 = local_70;
      uVar6 = uStack_78;
      uVar1 = CONCAT71(uStack_77,uStack_78);
      uStack_78 = 0;
      uStack_77 = 0;
      local_70 = 0;
      uVar5 = CONCAT17(uVar6,uStack_7f);
      *(undefined1 *)param_1 = local_80;
      param_1[1] = uVar1;
      param_1[2] = uVar7;
      local_80 = 0;
      uStack_7f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar5;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_98 & 1) != 0) {
        free(local_88);
      }
    }
  }
  else {
    if (local_50 != '\x02') {
                    /* try { // try from 01434b34 to 01434b37 has its CatchHandler @ 01434bc0 */
      FUN_00c5c824();
LAB_01434b38:
                    /* try { // try from 01434b38 to 01434b53 has its CatchHandler @ 01434b8c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(ref.isArray())",&DAT_0040e0d9,0);
    }
                    /* try { // try from 01434a54 to 01434a5f has its CatchHandler @ 01434bc0 */
    FUN_01911874(&local_80,&local_68);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_70;
    param_1[1] = CONCAT71(uStack_77,uStack_78);
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  if ((local_50 == '\x02') && ((local_68 & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_01434b68:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01434d48  FUN_01434d48  size=316

void FUN_01434d48(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  byte local_88;
  char local_87 [6];
  char acStack_81 [2];
  char acStack_7f [6];
  undefined1 local_79;
  void *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01434424(&local_58);
  if (local_40 == '\x01') {
    if (*(int *)CONCAT71(uStack_57,local_58) == 4) {
      uVar5 = 1;
      *param_1 = *(undefined8 *)((int *)CONCAT71(uStack_57,local_58) + 2);
      goto LAB_01434dc0;
    }
    local_88 = 0x1c;
    local_87[0] = s_array_getInt64_003b5ea5[0];
    local_87[1] = s_array_getInt64_003b5ea5[1];
    local_87[2] = s_array_getInt64_003b5ea5[2];
    local_87[3] = s_array_getInt64_003b5ea5[3];
    local_87[4] = s_array_getInt64_003b5ea5[4];
    local_87[5] = s_array_getInt64_003b5ea5[5];
    acStack_81[0] = s_array_getInt64_003b5ea5[6];
    acStack_81[1] = s_array_getInt64_003b5ea5[7];
    acStack_7f[0] = s_array_getInt64_003b5ea5[8];
    acStack_7f[1] = s_array_getInt64_003b5ea5[9];
    acStack_7f[2] = s_array_getInt64_003b5ea5[10];
    acStack_7f[3] = s_array_getInt64_003b5ea5[0xb];
    acStack_7f[4] = s_array_getInt64_003b5ea5[0xc];
    acStack_7f[5] = s_array_getInt64_003b5ea5[0xd];
    local_79 = 0;
                    /* try { // try from 01434e24 to 01434e2f has its CatchHandler @ 01434e84 */
    FUN_014ca77c(&local_70,&local_88);
    uVar4 = local_60;
    uVar5 = uStack_68;
    uVar2 = CONCAT71(uStack_67,uStack_68);
    uStack_68 = 0;
    uStack_67 = 0;
    local_60 = 0;
    uVar3 = CONCAT17(uVar5,uStack_6f);
    *(undefined1 *)param_1 = local_70;
    param_1[1] = uVar2;
    param_1[2] = uVar4;
    local_70 = 0;
    uStack_6f = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 01434e7c to 01434e7f has its CatchHandler @ 01434e9c */
      FUN_00c5c824();
      goto LAB_01434e80;
    }
                    /* try { // try from 01434da0 to 01434dab has its CatchHandler @ 01434e9c */
    FUN_01911874(&local_70,&local_58);
    uVar5 = 2;
    param_1[2] = local_60;
    param_1[1] = CONCAT71(uStack_67,uStack_68);
    *param_1 = CONCAT71(uStack_6f,local_70);
LAB_01434dc0:
    *(undefined1 *)(param_1 + 3) = uVar5;
  }
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01434e80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01434eb0  FUN_01434eb0  size=344

void FUN_01434eb0(double *param_1)

{
  long lVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  double dVar5;
  double dVar6;
  byte local_88;
  char local_87 [7];
  char cStack_80;
  char acStack_7f [7];
  undefined1 local_78;
  undefined7 uStack_77;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01434424(&local_58);
  if (local_40 == '\x01') {
    piVar2 = (int *)CONCAT71(uStack_57,local_58);
    if (*piVar2 == 4) {
      dVar6 = (double)*(long *)(piVar2 + 2);
    }
    else {
      if (*piVar2 != 3) {
        local_88 = 0x1e;
        local_87[0] = s_array_getDouble_003a28d0[0];
        local_87[1] = s_array_getDouble_003a28d0[1];
        local_87[2] = s_array_getDouble_003a28d0[2];
        local_87[3] = s_array_getDouble_003a28d0[3];
        local_87[4] = s_array_getDouble_003a28d0[4];
        local_87[5] = s_array_getDouble_003a28d0[5];
        local_87[6] = s_array_getDouble_003a28d0[6];
        cStack_80 = s_array_getDouble_003a28d0[7];
        acStack_7f[0] = s_array_getDouble_003a28d0[8];
        acStack_7f[1] = s_array_getDouble_003a28d0[9];
        acStack_7f[2] = s_array_getDouble_003a28d0[10];
        acStack_7f[3] = s_array_getDouble_003a28d0[0xb];
        acStack_7f[4] = s_array_getDouble_003a28d0[0xc];
        acStack_7f[5] = s_array_getDouble_003a28d0[0xd];
        acStack_7f[6] = s_array_getDouble_003a28d0[0xe];
        local_78 = 0;
                    /* try { // try from 01434fa8 to 01434fb3 has its CatchHandler @ 01435008 */
        FUN_014ca77c(&local_70,&local_88);
        dVar5 = local_60;
        uVar4 = uStack_68;
        dVar6 = (double)CONCAT71(uStack_67,uStack_68);
        uStack_68 = 0;
        uStack_67 = 0;
        local_60 = 0.0;
        uVar3 = CONCAT17(uVar4,uStack_6f);
        *(undefined1 *)param_1 = local_70;
        param_1[1] = dVar6;
        param_1[2] = dVar5;
        local_70 = 0;
        uStack_6f = 0;
        *(undefined8 *)((long)param_1 + 1) = uVar3;
        *(undefined1 *)(param_1 + 3) = 2;
        if ((local_88 & 1) != 0) {
          free((void *)CONCAT71(uStack_77,local_78));
        }
        goto LAB_01434f48;
      }
      dVar6 = *(double *)(piVar2 + 2);
    }
    *param_1 = dVar6;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 01435000 to 01435003 has its CatchHandler @ 01435020 */
      FUN_00c5c824();
      goto LAB_01435004;
    }
                    /* try { // try from 01434f0c to 01434f17 has its CatchHandler @ 01435020 */
    FUN_01911874(&local_70,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_60;
    param_1[1] = (double)CONCAT71(uStack_67,uStack_68);
    *param_1 = (double)CONCAT71(uStack_6f,local_70);
  }
LAB_01434f48:
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01435004:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435034  FUN_01435034  size=88

void FUN_01435034(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[2] = param_3;
  if (*param_3 == 1) {
    return;
  }
                    /* try { // try from 01435070 to 0143508b has its CatchHandler @ 0143508c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(ref.isArray())",&DAT_0040e0d9,0);
}


// ==== 014356f8  FUN_014356f8  size=364

void FUN_014356f8(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  long lVar5;
  int *piVar6;
  byte local_88;
  char local_87 [5];
  char acStack_82 [3];
  char acStack_7f [5];
  undefined1 local_7a;
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 local_58;
  undefined7 uStack_57;
  long lStack_50;
  char local_48;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  piVar6 = *(int **)(param_2 + 0x10);
  if (*piVar6 != 5) {
                    /* try { // try from 01435818 to 01435833 has its CatchHandler @ 01435908 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
  }
  local_70 = param_3;
  uStack_68 = param_4;
  if (*piVar6 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0143585c to 0143585f has its CatchHandler @ 01435880 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
                    /* try { // try from 0143573c to 01435747 has its CatchHandler @ 01435880 */
  FUN_00c5d1dc(&local_60,piVar6 + 2,&local_70);
  lVar1 = 0;
  if (local_48 != '\0') {
    lVar1 = CONCAT71(uStack_5f,local_60);
  }
  if (**(int **)(param_2 + 0x10) != 5) {
                    /* try { // try from 01435834 to 0143584f has its CatchHandler @ 01435904 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
  }
  if (lVar1 == 0) {
    local_88 = 0x1a;
    local_87[0] = s_getFromObject_00377862[0];
    local_87[1] = s_getFromObject_00377862[1];
    local_87[2] = s_getFromObject_00377862[2];
    local_87[3] = s_getFromObject_00377862[3];
    local_87[4] = s_getFromObject_00377862[4];
    acStack_82[0] = s_getFromObject_00377862[5];
    acStack_82[1] = s_getFromObject_00377862[6];
    acStack_82[2] = s_getFromObject_00377862[7];
    acStack_7f[0] = s_getFromObject_00377862[8];
    acStack_7f[1] = s_getFromObject_00377862[9];
    acStack_7f[2] = s_getFromObject_00377862[10];
    acStack_7f[3] = s_getFromObject_00377862[0xb];
    acStack_7f[4] = s_getFromObject_00377862[0xc];
    local_7a = 0;
                    /* try { // try from 014357a4 to 014357af has its CatchHandler @ 01435864 */
    FUN_014ca77c(&local_60,&local_88);
    lVar5 = lStack_50;
    uVar4 = local_58;
    lVar1 = CONCAT71(uStack_57,local_58);
    local_58 = 0;
    uStack_57 = 0;
    lStack_50 = 0;
    uVar3 = CONCAT17(uVar4,uStack_5f);
    *(undefined1 *)param_1 = local_60;
    param_1[1] = lVar1;
    param_1[2] = lVar5;
    local_60 = 0;
    uStack_5f = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  else {
    *param_1 = lVar1 + 0x40;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143590c  FUN_0143590c  size=208

void FUN_0143590c(long param_1)

{
  long lVar1;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined1 auStack_a0 [48];
  undefined *local_70;
  code *local_68;
  undefined2 local_60;
  undefined6 local_5c;
  undefined2 uStack_56;
  undefined6 uStack_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = 0x100;
  local_4c = 100;
  local_b0 = DAT_00418670;
  local_a8 = 0;
  local_70 = PTR_FUN_0199d710;
  local_68 = (code *)0x0;
  local_5c = 0;
  uStack_56 = 0;
  uStack_54 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_a4 = 1;
  if (**(int **)(param_1 + 0x10) != 5) {
                    /* try { // try from 014359bc to 014359d7 has its CatchHandler @ 01435a34 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 01435978 to 0143597f has its CatchHandler @ 014359dc */
  FUN_01437240(*(int **)(param_1 + 0x10),&local_b0);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435a38  FUN_01435a38  size=380

void FUN_01435a38(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint extraout_w8;
  byte local_98;
  char local_97 [8];
  undefined2 local_8f;
  void *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  byte local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_014356f8(&local_68);
  if (local_50 == 1) {
    piVar4 = (int *)CONCAT71(uStack_67,local_68);
    if (*piVar4 == 5) {
      uVar1 = *param_2;
      lVar2 = param_2[1];
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
        uVar8 = (uint)local_50;
        if (local_50 != 1) goto LAB_01435b9c;
      }
      *param_1 = uVar1;
      param_1[1] = lVar2;
      param_1[2] = piVar4;
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_98 = 0x12;
      local_8f = 0x74;
      local_97[0] = s_array_getObject_00377818[6];
      local_97[1] = s_array_getObject_00377818[7];
      local_97[2] = s_array_getObject_00377818[8];
      local_97[3] = s_array_getObject_00377818[9];
      local_97[4] = s_array_getObject_00377818[10];
      local_97[5] = s_array_getObject_00377818[0xb];
      local_97[6] = s_array_getObject_00377818[0xc];
      local_97[7] = s_array_getObject_00377818[0xd];
                    /* try { // try from 01435b04 to 01435b0f has its CatchHandler @ 01435bb4 */
      FUN_014ca77c(&local_80,&local_98);
      uVar7 = local_70;
      uVar6 = uStack_78;
      uVar1 = CONCAT71(uStack_77,uStack_78);
      uStack_78 = 0;
      uStack_77 = 0;
      local_70 = 0;
      uVar5 = CONCAT17(uVar6,uStack_7f);
      *(undefined1 *)param_1 = local_80;
      param_1[1] = uVar1;
      param_1[2] = uVar7;
      local_80 = 0;
      uStack_7f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar5;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_98 & 1) != 0) {
        free(local_88);
      }
    }
  }
  else {
    if (local_50 != 2) {
                    /* try { // try from 01435b98 to 01435b9b has its CatchHandler @ 01435bfc */
      FUN_00c5c824();
      uVar8 = extraout_w8;
LAB_01435b9c:
      if (uVar8 == 2) {
                    /* try { // try from 01435ba4 to 01435baf has its CatchHandler @ 01435bcc */
        FUN_00fa105c(&local_68);
      }
      FUN_00c5c824();
      goto LAB_01435bb0;
    }
                    /* try { // try from 01435abc to 01435ac7 has its CatchHandler @ 01435bfc */
    FUN_01911874(&local_80,&local_68);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_70;
    param_1[1] = CONCAT71(uStack_77,uStack_78);
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  if ((local_50 == 2) && ((local_68 & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_01435bb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435c10  FUN_01435c10  size=460

void FUN_01435c10(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  long *plVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint extraout_w8;
  byte local_a8 [16];
  void *local_98;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  byte local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_014356f8(&local_68);
  if (local_50 == 1) {
    piVar4 = (int *)CONCAT71(uStack_67,local_68);
    if (*piVar4 == 1) {
      local_90 = *param_2;
      local_88 = (long *)param_2[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
        uVar9 = (uint)local_50;
        if (local_50 != 1) goto LAB_01435dc4;
      }
                    /* try { // try from 01435c7c to 01435c8b has its CatchHandler @ 01435df4 */
      FUN_01435034(&local_80,&local_90,piVar4);
      plVar5 = local_88;
      uVar2 = CONCAT71(uStack_7f,local_80);
      uVar3 = CONCAT71(uStack_77,uStack_78);
      local_80 = 0;
      uStack_7f = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = local_70;
      *(undefined1 *)(param_1 + 3) = 1;
      if ((local_88 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar8 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
    }
    else {
      local_a8[0] = 0x10;
      local_a8[1] = 0x67;
      local_a8[2] = 0x65;
      local_a8[3] = 0x74;
      local_a8[4] = 0x41;
      local_a8[5] = 0x72;
      local_a8[6] = 0x72;
      local_a8[7] = 0x61;
      local_a8[8] = 0x79;
      local_a8[9] = 0;
                    /* try { // try from 01435d2c to 01435d37 has its CatchHandler @ 01435ddc */
      FUN_014ca77c(&local_80,local_a8);
      uVar7 = local_70;
      uVar6 = uStack_78;
      uVar2 = CONCAT71(uStack_77,uStack_78);
      uStack_78 = 0;
      uStack_77 = 0;
      local_70 = 0;
      uVar3 = CONCAT17(uVar6,uStack_7f);
      *(undefined1 *)param_1 = local_80;
      param_1[1] = uVar2;
      param_1[2] = uVar7;
      local_80 = 0;
      uStack_7f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar3;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_a8[0] & 1) != 0) {
        free(local_98);
      }
    }
  }
  else {
    if (local_50 != 2) {
                    /* try { // try from 01435dc0 to 01435dc3 has its CatchHandler @ 01435e2c */
      FUN_00c5c824();
      uVar9 = extraout_w8;
LAB_01435dc4:
      if (uVar9 == 2) {
                    /* try { // try from 01435dcc to 01435dd7 has its CatchHandler @ 01435df4 */
        FUN_00fa105c(&local_68);
      }
      FUN_00c5c824();
      goto LAB_01435dd8;
    }
                    /* try { // try from 01435ce4 to 01435cef has its CatchHandler @ 01435e2c */
    FUN_01911874(&local_80,&local_68);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_70;
    param_1[1] = CONCAT71(uStack_77,uStack_78);
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  if ((local_50 == 2) && ((local_68 & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_01435dd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435e40  FUN_01435e40  size=320

void FUN_01435e40(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  byte local_88;
  char local_87 [8];
  undefined2 local_7f;
  void *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_014356f8(&local_58);
  if (local_40 == '\x01') {
    if (*(int *)CONCAT71(uStack_57,local_58) == 6) {
                    /* try { // try from 01435e84 to 01435e8b has its CatchHandler @ 01435f98 */
      FUN_01911874(param_1,(int *)CONCAT71(uStack_57,local_58) + 2);
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_88 = 0x12;
      local_7f = 0x67;
      local_87[0] = s_array_getString_0039a915[6];
      local_87[1] = s_array_getString_0039a915[7];
      local_87[2] = s_array_getString_0039a915[8];
      local_87[3] = s_array_getString_0039a915[9];
      local_87[4] = s_array_getString_0039a915[10];
      local_87[5] = s_array_getString_0039a915[0xb];
      local_87[6] = s_array_getString_0039a915[0xc];
      local_87[7] = s_array_getString_0039a915[0xd];
                    /* try { // try from 01435ee8 to 01435ef3 has its CatchHandler @ 01435f80 */
      FUN_014ca77c(&local_70,&local_88);
      uVar5 = local_60;
      uVar4 = uStack_68;
      uVar2 = CONCAT71(uStack_67,uStack_68);
      uStack_68 = 0;
      uStack_67 = 0;
      local_60 = 0;
      uVar3 = CONCAT17(uVar4,uStack_6f);
      *(undefined1 *)param_1 = local_70;
      param_1[1] = uVar2;
      param_1[2] = uVar5;
      local_70 = 0;
      uStack_6f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar3;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 01435f78 to 01435f7b has its CatchHandler @ 01435f9c */
      FUN_00c5c824();
      goto LAB_01435f7c;
    }
                    /* try { // try from 01435ea0 to 01435eab has its CatchHandler @ 01435f9c */
    FUN_01911874(&local_70,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_60;
    param_1[1] = CONCAT71(uStack_67,uStack_68);
    *param_1 = CONCAT71(uStack_6f,local_70);
  }
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01435f7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014ca890  FUN_014ca890  size=16

void FUN_014ca890(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


// ==== 014ca8a0  FUN_014ca8a0  size=16

bool FUN_014ca8a0(char *param_1)

{
  return *param_1 == '\0';
}


// ==== 014ca8b0  FUN_014ca8b0  size=56

void FUN_014ca8b0(char *param_1)

{
  if (*param_1 != '\0') {
    *param_1 = '\x01';
    return;
  }
  FUN_01912554(param_1 + 8);
  *param_1 = '\x01';
  return;
}


// ==== 014ca8e8  FUN_014ca8e8  size=72

void FUN_014ca8e8(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (*param_2 != '\0') {
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = *(undefined8 *)(param_2 + 8);
    param_1[2] = *(undefined8 *)(param_2 + 0x18);
    param_1[1] = uVar2;
    *param_1 = uVar1;
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!empty()",&DAT_0040e0d9,0);
}


// ==== 015935a8  FUN_015935a8  size=252

void FUN_015935a8(undefined8 *param_1,int param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  *param_1 = *param_4;
  puVar1 = param_1 + 3;
  param_1[1] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
                    /* try { // try from 015935dc to 015935e3 has its CatchHandler @ 015936b8 */
  FUN_0160c7ac(puVar1);
                    /* try { // try from 015935e8 to 015935ef has its CatchHandler @ 015936b0 */
  FUN_016dad5c(param_1 + 4);
  iVar2 = (uint)(param_2 != 0) << 1;
  if (param_2 == 1) {
    iVar2 = 1;
  }
                    /* try { // try from 0159360c to 0159360f has its CatchHandler @ 015936ac */
  FUN_0168c8c0(param_1 + 0x14,param_3 + 0xc0,iVar2);
                    /* try { // try from 01593610 to 01593613 has its CatchHandler @ 015936c0 */
  local_38 = FUN_0160c79c();
  if (param_2 == 0) {
    uVar4 = 0;
    uVar5 = 1;
  }
  else {
    if (param_2 != 1) {
                    /* try { // try from 01593688 to 015936a3 has its CatchHandler @ 015936a4 */
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error",
                   "ControllerMotionModel does not support ConstellationHandedness({})",0x42,
                   (long)param_2);
    }
    uVar4 = 1;
    uVar5 = 2;
  }
  *(undefined4 *)(param_1 + 2) = uVar5;
  uVar3 = (ulong)local_38 >> 8;
  local_38 = CONCAT71((int7)uVar3,uVar4);
                    /* try { // try from 01593640 to 0159364b has its CatchHandler @ 015936a8 */
  FUN_0160c800(auStack_40,&local_38);
  FUN_0160c89c(puVar1,auStack_40);
  FUN_0160c848(auStack_40);
                    /* try { // try from 01593664 to 0159366f has its CatchHandler @ 015936c0 */
  FUN_0160e654(*param_1);
  FUN_0160c9f0(puVar1);
  return;
}


// ==== 01593a48  FUN_01593a48  size=808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01593a48(undefined8 *param_1,long param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double local_180;
  double dStack_178;
  double local_170;
  double local_160;
  double dStack_158;
  double local_150;
  double local_140 [2];
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0160dd98(*param_1,param_3);
  local_160 = (double)(float)*(undefined8 *)(param_2 + 0x1c);
  dStack_158 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20);
  local_150 = (double)*(float *)(param_2 + 0x24);
  local_180 = (double)(float)*(undefined8 *)(param_2 + 0x10);
  dStack_178 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x10) >> 0x20);
  local_170 = (double)*(float *)(param_2 + 0x18);
  FUN_01593ec4(local_140,param_4,&local_160,&local_180);
  FUN_0160dde4(*param_1,*(undefined4 *)(param_1 + 2),local_140);
  FUN_0160e4c4((double)*param_4 / 1000000000.0,*param_1,*(undefined4 *)(param_1 + 2),local_140,
               param_5);
  dVar3 = local_120;
  if (local_140[0] == (double)*param_4 / 1000000000.0) {
    if (((!NAN(local_110 - local_110)) && (!NAN(dStack_108 - dStack_108))) &&
       (!NAN(local_100 - local_100))) {
      dVar9 = local_130 * local_130 + dStack_128 * dStack_128 + local_120 * local_120;
      if (DAT_004188a8 <= dVar9) {
        if (DAT_00418830 <= ABS(dStack_118)) {
          dVar8 = atan(SQRT(dVar9) / dStack_118);
          dVar8 = dVar8 + dVar8;
        }
        else {
          dVar8 = DAT_00418458;
          if (0.0 < dStack_118) {
            dVar8 = DAT_00417e90;
          }
        }
        dVar8 = dVar8 / SQRT(dVar9);
      }
      else {
        dVar8 = 2.0 / dStack_118 +
                (dVar9 * -0.6666666666666666) / (dStack_118 * dStack_118 * dStack_118);
      }
      if ((!NAN(local_130 * dVar8 - local_130 * dVar8)) &&
         (!NAN(dStack_128 * dVar8 - dStack_128 * dVar8) && !NAN(dVar3 * dVar8 - dVar3 * dVar8))) {
        param_4[3] = (long)dStack_128;
        param_4[2] = (long)local_130;
        param_4[5] = (long)dStack_118;
        param_4[4] = (long)local_120;
        param_4[8] = (long)local_100;
        *(undefined2 *)(param_4 + 0x38) = 0x100;
        param_4[7] = (long)dStack_108;
        param_4[6] = (long)local_110;
        *(undefined2 *)((long)param_4 + 0x1c3) = 0x101;
        goto LAB_01593c40;
      }
    }
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_01a3b360 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3b360), iVar5 != 0)) {
        DAT_01a3b380 = 0;
        DAT_01a3b378 = _UNK_0040ef08;
        DAT_01a3b370 = _DAT_0040ef00;
        FUN_01921464(&DAT_01a3b360);
      }
      lVar6 = FUN_018f5418();
      lVar2 = DAT_01a3b370;
      if ((lVar6 < DAT_01a3b370) ||
         (lVar6 = FUN_0192a4f0(DAT_01a3b370,DAT_01a3b378 + lVar6), lVar6 != lVar2)) {
        FUN_0192a790(1,&DAT_01a3b380);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_01a3b380);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Motion model returns invalid controller pose.",0x33,
                     "constellation.controller_motion_model.invalid_pose_data",0x37,uVar4);
      }
    }
    uVar7 = FUN_018047fc();
    if ((uVar7 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Motion model returns invalid controller pose.",0x2d);
    }
  }
LAB_01593c40:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01593ec4  FUN_01593ec4  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01593ec4(double *param_1,long *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  *param_1 = (double)*param_2 / 1000000000.0;
  dVar3 = (double)param_2[2];
  dVar2 = (double)param_2[5];
  dVar1 = (double)param_2[4];
  param_1[3] = (double)param_2[3];
  param_1[2] = dVar3;
  param_1[5] = dVar2;
  param_1[4] = dVar1;
  dVar1 = (double)param_2[6];
  param_1[7] = (double)param_2[7];
  param_1[6] = dVar1;
  param_1[8] = (double)param_2[8];
  dVar2 = _UNK_00414218;
  dVar1 = _DAT_00414210;
  if ((char)param_2[0x38] == '\0') {
    param_1[0xb] = _UNK_00414218;
    param_1[10] = dVar1;
    param_1[0xd] = -0.0;
    param_1[0xc] = -0.0;
    param_1[0xf] = dVar2;
    param_1[0xe] = dVar1;
    param_1[0x11] = -0.0;
    param_1[0x10] = -0.0;
    dVar1 = -1.0;
  }
  else {
    dVar3 = (double)param_2[0x1d];
    dVar2 = (double)param_2[0x20];
    dVar1 = (double)param_2[0x1f];
    param_1[0xb] = (double)param_2[0x1e];
    param_1[10] = dVar3;
    param_1[0xd] = dVar2;
    param_1[0xc] = dVar1;
    dVar3 = (double)param_2[0x21];
    dVar2 = (double)param_2[0x24];
    dVar1 = (double)param_2[0x23];
    param_1[0xf] = (double)param_2[0x22];
    param_1[0xe] = dVar3;
    param_1[0x11] = dVar2;
    param_1[0x10] = dVar1;
    dVar1 = (double)param_2[0x25];
  }
  param_1[0x12] = dVar1;
  dVar1 = (double)param_2[10];
  param_1[0x14] = (double)param_2[0xb];
  param_1[0x13] = dVar1;
  param_1[0x15] = (double)param_2[0xc];
  dVar1 = (double)param_2[0xd];
  param_1[0x17] = (double)param_2[0xe];
  param_1[0x16] = dVar1;
  param_1[0x18] = (double)param_2[0xf];
  dVar1 = (double)param_2[0x10];
  param_1[0x1a] = (double)param_2[0x11];
  param_1[0x19] = dVar1;
  param_1[0x1b] = (double)param_2[0x12];
  return;
}


// ==== 01594224  FUN_01594224  size=76

void FUN_01594224(long *param_1)

{
  undefined *puVar1;
  
  FUN_015945f8(*(undefined8 *)(PTR_DAT_019a6108 + 0x10));
  puVar1 = PTR_DAT_019a6110;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  return;
}


// ==== 0159435c  FUN_0159435c  size=132

void FUN_0159435c(long param_1)

{
  char *pcVar1;
  
  if (2 < (*(uint *)(PTR_PTR_019a60f8 + 0x10) & 0xf)) {
    pcVar1 = "L";
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar1 = "R";
    }
    FUN_01594434((double)*(float *)(param_1 + 0x4c),(double)*(float *)(param_1 + 0x5c),
                 (double)*(float *)(param_1 + 0x6c),(double)*(float *)(param_1 + 0x2c),
                 (double)*(float *)(param_1 + 0x3c),PTR_PTR_019a60f8,3,
                 "{:x} ({}): [FusionTracked={:.3f}, OutputTracked={:.3f}, OutputValid={:.3f}] [AccelSat={:.3f}, GyroSat={:.3f}] "
                 ,0x6e,*(undefined8 *)(param_1 + 8),pcVar1,1);
    return;
  }
  return;
}


// ==== 015943e0  FUN_015943e0  size=84

void FUN_015943e0(long param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
  return;
}


// ==== 01594434  FUN_01594434  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01594434(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,undefined4 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_178 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015944c8 to 015944f7 has its CatchHandler @ 0159453c */
  local_180 = param_10;
  local_170 = param_11;
  uStack_168 = param_12;
  local_160 = param_1;
  local_150 = param_2;
  local_140 = param_3;
  local_130 = param_4;
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_8,param_9,0xaaaaad4,&local_180,0);
  thunk_FUN_01849690(param_7,*param_6,param_6[1],local_e0,local_d8);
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


// ==== 015945f8  FUN_015945f8  size=32

void FUN_015945f8(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a6120;
  *(undefined4 *)(param_2 + 2) = param_4;
  param_2[3] = param_1;
  param_2[4] = 0;
  *param_2 = (long)(puVar1 + 0x10);
  param_2[1] = param_3;
  return;
}


// ==== 0159477c  FUN_0159477c  size=68

void FUN_0159477c(long *param_1)

{
  FUN_015945f8(*(undefined8 *)(PTR_DAT_019a6108 + 0x10));
  *param_1 = (long)(PTR_DAT_019a6140 + 0x10);
  memset(param_1 + 5,0,0x210);
  return;
}


// ==== 015947c0  FUN_015947c0  size=1752

void FUN_015947c0(long param_1,double *param_2,double *param_3,long param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  char cVar4;
  int iVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  double *pdVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  
  dVar15 = param_2[0x38];
  dVar16 = param_2[0x39];
  fVar13 = *(float *)(param_1 + 0x3c) + 1.0;
  *(float *)(param_1 + 0x3c) = fVar13;
  fVar13 = 1.0 / fVar13;
  fVar14 = (float)(ulong)(((long)dVar16 - (long)dVar15 >> 4) * -0x3333333333333333) -
           *(float *)(param_1 + 0x2c);
  fVar19 = fVar13 * fVar14;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar19;
  *(float *)(param_1 + 0x34) = (1.0 - fVar13) * (fVar14 + fVar19 * *(float *)(param_1 + 0x34));
  fVar14 = 0.0;
  fVar19 = *(float *)(param_1 + 0x4c) + 1.0;
  fVar13 = fVar14;
  if (*(char *)(param_3 + 1) != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x4c) = fVar19;
  *(float *)(param_1 + 0x44) =
       1.0 / fVar19 + (fVar13 - *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x44);
  dVar15 = ABS(*param_3);
  if ((dVar15 != INFINITY) && (!NAN(dVar15))) {
    dVar16 = *(double *)(param_1 + 0x78) + 1.0;
    dVar15 = *param_3 - *(double *)(param_1 + 0x58);
    *(double *)(param_1 + 0x78) = dVar16;
    dVar16 = 1.0 / dVar16;
    dVar22 = dVar16 * dVar15;
    *(double *)(param_1 + 0x58) = *(double *)(param_1 + 0x58) + dVar22;
    *(double *)(param_1 + 0x68) = (1.0 - dVar16) * (*(double *)(param_1 + 0x68) + dVar22 * dVar15);
  }
  dVar15 = param_3[0x22];
  if (((long)dVar15 * 5 & 0x1fffffffffffffffU) == 0) goto LAB_01594978;
  uVar7 = (long)dVar15 * 0x28 - 0x28;
  pdVar6 = param_3 + 0xe;
  iVar5 = 0;
  if (uVar7 < 0x50) {
LAB_01594950:
    do {
      pdVar11 = pdVar6 + 1;
      pdVar1 = pdVar6 + 2;
      pdVar6 = pdVar6 + 5;
      iVar5 = iVar5 + (int)((ulong)((long)*pdVar1 - (long)*pdVar11) >> 2);
    } while (param_3 + (long)dVar15 * 5 + 0xe != pdVar6);
  }
  else {
    uVar7 = uVar7 / 0x28 + 1;
    uVar10 = uVar7 & 0xffffffffffffffe;
    iVar9 = 0;
    pdVar6 = pdVar6 + uVar10 * 5;
    pdVar11 = param_3 + 0x15;
    uVar12 = uVar10;
    do {
      pdVar1 = pdVar11 + -1;
      dVar16 = *pdVar11;
      pdVar2 = pdVar11 + -6;
      pdVar3 = pdVar11 + -5;
      uVar12 = uVar12 - 2;
      pdVar11 = pdVar11 + 10;
      iVar5 = iVar5 + (int)((ulong)((long)*pdVar3 - (long)*pdVar2) >> 2);
      iVar9 = iVar9 + (int)((ulong)((long)dVar16 - (long)*pdVar1) >> 2);
    } while (uVar12 != 0);
    iVar5 = iVar9 + iVar5;
    if (uVar7 != uVar10) goto LAB_01594950;
  }
  fVar14 = (float)iVar5;
LAB_01594978:
  fVar13 = 1.0;
  fVar19 = *(float *)(param_1 + 0x94) + 1.0;
  fVar14 = fVar14 - *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0x94) = fVar19;
  fVar19 = 1.0 / fVar19;
  fVar17 = fVar19 * fVar14;
  *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x84) + fVar17;
  *(float *)(param_1 + 0x8c) = (1.0 - fVar19) * (fVar14 + fVar17 * *(float *)(param_1 + 0x8c));
  iVar5 = FUN_0085f0c4(param_3);
  fVar14 = *(float *)(param_1 + 0xac) + 1.0;
  fVar19 = (float)iVar5 - *(float *)(param_1 + 0x9c);
  fVar17 = 1.0 / fVar14;
  fVar20 = fVar17 * fVar19;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) + fVar20;
  *(float *)(param_1 + 0xac) = fVar14;
  *(float *)(param_1 + 0xa4) = (1.0 - fVar17) * (fVar19 + fVar20 * *(float *)(param_1 + 0xa4));
  fVar19 = 0.0;
  fVar17 = *(float *)(param_1 + 0xbc) + 1.0;
  fVar14 = fVar19;
  if (*(char *)((long)param_3 + 0x23d) != '\0') {
    fVar14 = 1.0;
  }
  *(float *)(param_1 + 0xbc) = fVar17;
  *(float *)(param_1 + 0xb4) =
       1.0 / fVar17 + (fVar14 - *(float *)(param_1 + 0xb4)) * *(float *)(param_1 + 0xb4);
  fVar14 = *(float *)(param_1 + 0xcc) + 1.0;
  if (*(char *)((long)param_3 + 0x23e) != '\0') {
    fVar19 = 1.0;
  }
  *(float *)(param_1 + 0xcc) = fVar14;
  *(float *)(param_1 + 0xc4) =
       1.0 / fVar14 + (fVar19 - *(float *)(param_1 + 0xc4)) * *(float *)(param_1 + 0xc4);
  lVar8 = (long)param_3[0x22] * 0x28;
  if (lVar8 != 0) {
    pdVar6 = param_3 + 0x12;
    do {
      iVar5 = *(int *)pdVar6;
      if (iVar5 != 0) {
        fVar14 = 1.0;
        if (iVar5 != 1) {
          fVar14 = 0.0;
        }
        goto LAB_01594a98;
      }
      lVar8 = lVar8 + -0x28;
      pdVar6 = pdVar6 + 5;
    } while (lVar8 != 0);
  }
  iVar5 = 0;
  fVar14 = 0.0;
LAB_01594a98:
  fVar17 = *(float *)(param_1 + 0xdc) + 1.0;
  fVar19 = fVar13;
  if (iVar5 != 2) {
    fVar19 = 0.0;
  }
  fVar18 = *(float *)(param_1 + 0xec) + 1.0;
  fVar20 = fVar13;
  if (iVar5 != 3) {
    fVar20 = 0.0;
  }
  fVar21 = *(float *)(param_1 + 0xfc) + 1.0;
  *(float *)(param_1 + 0xdc) = fVar17;
  *(float *)(param_1 + 0xec) = fVar18;
  *(float *)(param_1 + 0xfc) = fVar21;
  *(float *)(param_1 + 0xd4) =
       1.0 / fVar17 + (fVar14 - *(float *)(param_1 + 0xd4)) * *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xe4) =
       1.0 / fVar18 + (fVar19 - *(float *)(param_1 + 0xe4)) * *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xf4) =
       1.0 / fVar21 + (fVar20 - *(float *)(param_1 + 0xf4)) * *(float *)(param_1 + 0xf4);
  cVar4 = *(char *)((long)param_3 + 0x23c);
  fVar19 = *(float *)(param_1 + 0x10c) + 1.0;
  *(float *)(param_1 + 0x10c) = fVar19;
  fVar14 = fVar13;
  if (cVar4 != '\x01') {
    fVar14 = 0.0;
  }
  *(float *)(param_1 + 0x104) =
       1.0 / fVar19 + (fVar14 - *(float *)(param_1 + 0x104)) * *(float *)(param_1 + 0x104);
  fVar19 = *(float *)(param_1 + 0x11c) + 1.0;
  fVar14 = fVar13;
  if (*(char *)((long)param_3 + 0x23c) != '\x02') {
    fVar14 = 0.0;
  }
  *(float *)(param_1 + 0x11c) = fVar19;
  *(float *)(param_1 + 0x114) =
       1.0 / fVar19 + (fVar14 - *(float *)(param_1 + 0x114)) * *(float *)(param_1 + 0x114);
  fVar19 = *(float *)(param_1 + 300) + 1.0;
  fVar14 = fVar13;
  if (*(char *)((long)param_3 + 0x23c) != '\x03') {
    fVar14 = 0.0;
  }
  *(float *)(param_1 + 300) = fVar19;
  *(float *)(param_1 + 0x124) =
       1.0 / fVar19 + (fVar14 - *(float *)(param_1 + 0x124)) * *(float *)(param_1 + 0x124);
  if (((*(char *)(param_4 + 0x5b1) == '\0') && (fVar13 = 1.0, *(char *)(param_4 + 0x5b3) == '\0'))
     && (fVar13 = 0.0, *(char *)(param_4 + 0x5b0) != '\0')) {
    fVar13 = 1.0;
  }
  fVar14 = *(float *)(param_1 + 0x13c) + 1.0;
  *(float *)(param_1 + 0x13c) = fVar14;
  *(float *)(param_1 + 0x134) =
       1.0 / fVar14 + (fVar13 - *(float *)(param_1 + 0x134)) * *(float *)(param_1 + 0x134);
  dVar15 = (*(double *)(param_4 + 0x550) - *param_2) * 1000.0 - *(double *)(param_1 + 0x148);
  dVar16 = *(double *)(param_1 + 0x168) + 1.0;
  *(double *)(param_1 + 0x168) = dVar16;
  dVar16 = 1.0 / dVar16;
  dVar22 = dVar16 * dVar15;
  *(double *)(param_1 + 0x148) = *(double *)(param_1 + 0x148) + dVar22;
  *(double *)(param_1 + 0x158) = (1.0 - dVar16) * (*(double *)(param_1 + 0x158) + dVar22 * dVar15);
  fVar13 = 0.0;
  fVar14 = *(float *)(param_1 + 0x17c) + 1.0;
  if (*(char *)(param_4 + 0x528) != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x17c) = fVar14;
  *(float *)(param_1 + 0x174) =
       1.0 / fVar14 + (fVar13 - *(float *)(param_1 + 0x174)) * *(float *)(param_1 + 0x174);
  if (((*(char *)(param_4 + 0x5b8) != '\0') || (*(char *)(param_4 + 0x5bd) != '\0')) ||
     ((*(char *)(param_4 + 0x5bf) == '\0' || (fVar13 = 0.0, *(char *)(param_4 + 0x5c0) == '\0')))) {
    fVar13 = 1.0;
  }
  fVar14 = 1.0;
  fVar19 = 0.0;
  fVar17 = *(float *)(param_1 + 0x18c) + 1.0;
  *(float *)(param_1 + 0x18c) = fVar17;
  *(float *)(param_1 + 0x184) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x184)) * *(float *)(param_1 + 0x184);
  cVar4 = *(char *)(param_4 + 0x5ba);
  fVar17 = *(float *)(param_1 + 0x19c) + 1.0;
  *(float *)(param_1 + 0x19c) = fVar17;
  fVar13 = fVar19;
  if (cVar4 != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x194) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x194)) * *(float *)(param_1 + 0x194);
  fVar17 = *(float *)(param_1 + 0x1ac) + 1.0;
  fVar13 = fVar19;
  if (*(char *)(param_4 + 0x5b8) != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x1ac) = fVar17;
  *(float *)(param_1 + 0x1a4) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x1a4)) * *(float *)(param_1 + 0x1a4);
  cVar4 = *(char *)(param_4 + 0x5bd);
  fVar17 = *(float *)(param_1 + 0x1bc) + 1.0;
  *(float *)(param_1 + 0x1bc) = fVar17;
  fVar13 = fVar19;
  if (cVar4 != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x1b4) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x1b4)) * *(float *)(param_1 + 0x1b4);
  fVar17 = *(float *)(param_1 + 0x1cc) + 1.0;
  fVar13 = fVar19;
  if (*(char *)(param_4 + 0x5b4) != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x1cc) = fVar17;
  *(float *)(param_1 + 0x1c4) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x1c4)) * *(float *)(param_1 + 0x1c4);
  fVar17 = *(float *)(param_1 + 0x1dc) + 1.0;
  fVar13 = fVar14;
  if (*(char *)(param_4 + 0x5c2) != '\0') {
    fVar13 = 0.0;
  }
  *(float *)(param_1 + 0x1dc) = fVar17;
  *(float *)(param_1 + 0x1d4) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x1d4)) * *(float *)(param_1 + 0x1d4);
  if (!NAN(*(float *)(param_4 + 0x54c))) {
    fVar17 = *(float *)(param_1 + 500) + 1.0;
    fVar13 = *(float *)(param_4 + 0x54c) - *(float *)(param_1 + 0x1e4);
    *(float *)(param_1 + 500) = fVar17;
    fVar17 = 1.0 / fVar17;
    fVar20 = fVar17 * fVar13;
    *(float *)(param_1 + 0x1e4) = *(float *)(param_1 + 0x1e4) + fVar20;
    *(float *)(param_1 + 0x1ec) = (1.0 - fVar17) * (fVar13 + fVar20 * *(float *)(param_1 + 0x1ec));
  }
  fVar17 = *(float *)(param_1 + 0x204) + 1.0;
  fVar13 = fVar19;
  if (*(char *)(param_4 + 0x5bf) != -1) {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x204) = fVar17;
  *(float *)(param_1 + 0x1fc) =
       1.0 / fVar17 + (fVar13 - *(float *)(param_1 + 0x1fc)) * *(float *)(param_1 + 0x1fc);
  cVar4 = *(char *)(param_4 + 0x5bf);
  fVar13 = *(float *)(param_1 + 0x214) + 1.0;
  *(float *)(param_1 + 0x214) = fVar13;
  if (cVar4 != '\0') {
    fVar14 = 0.0;
  }
  *(float *)(param_1 + 0x20c) =
       1.0 / fVar13 + (fVar14 - *(float *)(param_1 + 0x20c)) * *(float *)(param_1 + 0x20c);
  fVar14 = *(float *)(param_1 + 0x224) + 1.0;
  fVar13 = fVar19;
  if (*(char *)(param_4 + 0x5a8) != '\0') {
    fVar13 = 1.0;
  }
  *(float *)(param_1 + 0x224) = fVar14;
  *(float *)(param_1 + 0x21c) =
       1.0 / fVar14 + (fVar13 - *(float *)(param_1 + 0x21c)) * *(float *)(param_1 + 0x21c);
  fVar13 = *(float *)(param_1 + 0x234) + 1.0;
  if (*(char *)(param_4 + 0x5a9) != '\0') {
    fVar19 = 1.0;
  }
  *(float *)(param_1 + 0x234) = fVar13;
  *(float *)(param_1 + 0x22c) =
       1.0 / fVar13 + (fVar19 - *(float *)(param_1 + 0x22c)) * *(float *)(param_1 + 0x22c);
  FUN_01594618(*param_2,param_1);
  return;
}


// ==== 01594e98  FUN_01594e98  size=452

void FUN_01594e98(long param_1)

{
  char *pcVar1;
  undefined8 in_x7;
  
  if (2 < (*(uint *)(PTR_PTR_019a6130 + 0x10) & 0xf)) {
    pcVar1 = "L";
    if (*(int *)(param_1 + 0x10) != 0) {
      pcVar1 = "R";
    }
    FUN_01595240((double)*(float *)(param_1 + 0x2c),(double)*(float *)(param_1 + 0x34),
                 (double)*(float *)(param_1 + 0x44),*(undefined8 *)(param_1 + 0x58),
                 *(undefined8 *)(param_1 + 0x68),(double)*(float *)(param_1 + 0x84),
                 (double)*(float *)(param_1 + 0x8c),(double)*(float *)(param_1 + 0x9c),
                 PTR_PTR_019a6130,3,
                 "{:x} ({}): BlobDetection:[#BlobsDetected=({:.2f}, {:.2f})]Matching:[MatchSuccess={:.3f}, MatchCost=({:.5f}, {:.5f}), #MatchedBlobs=({:.2f}, {:.2f}), #MatchedLeds=({:.2f}, {:.2f}), RematchM={:.3f}, SkipRefine={:.3f}] MatchMethod:[Prox={:.3f}, ConstBrute={:.3f}, UnconstBrute={:.3f}] MatchResets[AnomBlobSize={:.3f}, SharedMatch={:.3f}, DenseReacq={:.3f}] | Fusion:[FusionError={:.3f}, ImuFromCamMs=({:.3f}, {:.3f}), RematchF={:.3f}] FusionUpdates:[Successful={:.3f}, Reliable={:.3f}, TightFusion={:.3f}, FullPose={:.3f}, StaticPrior={:.3f}, StaticForHandTrans={:.3f}, PoseUpdateMD=({:.4f}, {:.4f})] FusionResets[6DoFReset={:.3f}, ResetSuccess={:.3f}] FusionStatus[HasPosition={:.3f}, HasVelocity={:.3f}] "
                 ,0x2bf,*(undefined8 *)(param_1 + 8),pcVar1,1,in_x7,
                 (double)*(float *)(param_1 + 0xa4),(double)*(float *)(param_1 + 0xb4),
                 (double)*(float *)(param_1 + 0xc4),(double)*(float *)(param_1 + 0xd4),
                 (double)*(float *)(param_1 + 0xe4),(double)*(float *)(param_1 + 0xf4),
                 (double)*(float *)(param_1 + 0x104),(double)*(float *)(param_1 + 0x114),
                 (double)*(float *)(param_1 + 0x124),(double)*(float *)(param_1 + 0x134),
                 *(undefined8 *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x158),
                 (double)*(float *)(param_1 + 0x174),(double)*(float *)(param_1 + 0x184),
                 (double)*(float *)(param_1 + 0x194),(double)*(float *)(param_1 + 0x1a4),
                 (double)*(float *)(param_1 + 0x1b4),(double)*(float *)(param_1 + 0x1c4),
                 (double)*(float *)(param_1 + 0x1d4),(double)*(float *)(param_1 + 0x1e4),
                 (double)*(float *)(param_1 + 0x1ec),(double)*(float *)(param_1 + 0x1fc),
                 (double)*(float *)(param_1 + 0x20c),(double)*(float *)(param_1 + 0x21c),
                 (double)*(float *)(param_1 + 0x22c));
  }
  return;
}


// ==== 0159505c  FUN_0159505c  size=484

void FUN_0159505c(long param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x218);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x220);
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0x230);
  return;
}


// ==== 01595240  FUN_01595240  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01595240(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
                 undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined8 param_24,
                 undefined8 param_25,undefined8 param_26,undefined8 param_27,undefined8 param_28,
                 undefined8 param_29,undefined8 param_30,undefined8 param_31,undefined8 param_32,
                 undefined8 param_33,undefined8 param_34,undefined8 param_35,undefined8 param_36,
                 undefined8 param_37,undefined8 param_38,undefined8 param_39,undefined8 param_40,
                 undefined8 param_41)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_570 [2];
  undefined4 local_560;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined4 local_540;
  undefined8 local_530;
  undefined4 local_520;
  undefined8 local_510;
  undefined4 local_500;
  undefined8 local_4f0;
  undefined4 local_4e0;
  undefined8 local_4d0;
  undefined4 local_4c0;
  undefined8 local_4b0;
  undefined4 local_4a0;
  undefined8 local_490;
  undefined4 local_480;
  undefined8 local_470;
  undefined4 local_460;
  undefined8 local_450;
  undefined4 local_440;
  undefined8 local_430;
  undefined4 local_420;
  undefined8 local_410;
  undefined4 local_400;
  undefined8 local_3f0;
  undefined4 local_3e0;
  undefined8 local_3d0;
  undefined4 local_3c0;
  undefined8 local_3b0;
  undefined4 local_3a0;
  undefined8 local_390;
  undefined4 local_380;
  undefined8 local_370;
  undefined4 local_360;
  undefined8 local_350;
  undefined4 local_340;
  undefined8 local_330;
  undefined4 local_320;
  undefined8 local_310;
  undefined4 local_300;
  undefined8 local_2f0;
  undefined4 local_2e0;
  undefined8 local_2d0;
  undefined4 local_2c0;
  undefined8 local_2b0;
  undefined4 local_2a0;
  undefined8 local_290;
  undefined4 local_280;
  undefined8 local_270;
  undefined4 local_260;
  undefined8 local_250;
  undefined4 local_240;
  undefined8 local_230;
  undefined4 local_220;
  undefined8 local_210;
  undefined4 local_200;
  undefined8 local_1f0;
  undefined4 local_1e0;
  undefined8 local_1d0;
  undefined4 local_1c0;
  undefined8 local_1b0;
  undefined4 local_1a0;
  undefined8 local_190;
  undefined4 local_180;
  undefined8 local_170;
  undefined4 local_160;
  undefined8 local_150;
  undefined4 local_140;
  undefined8 local_130;
  undefined4 local_120;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 local_f8;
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
  local_430 = param_17;
  local_410 = param_18;
  local_3f0 = param_19;
  local_3d0 = param_20;
  local_3b0 = param_21;
  local_390 = param_22;
  local_370 = param_23;
  local_350 = param_24;
  local_330 = param_25;
  local_310 = param_26;
  local_2f0 = param_27;
  local_2d0 = param_28;
  local_2b0 = param_29;
  local_290 = param_30;
  local_270 = param_31;
  local_250 = param_32;
  local_230 = param_33;
  local_210 = param_34;
  local_1f0 = param_35;
  local_1d0 = param_36;
  local_1b0 = param_37;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_190 = param_38;
  local_170 = param_39;
  local_150 = param_40;
  local_130 = param_41;
  local_540 = 0xd;
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_560 = 4;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_520 = 10;
  local_500 = 10;
  local_4e0 = 10;
  local_4c0 = 10;
  local_4a0 = 10;
  local_480 = 10;
  local_460 = 10;
  local_440 = 10;
  local_420 = 10;
  local_400 = 10;
  local_3e0 = 10;
  local_3c0 = 10;
  local_3a0 = 10;
  local_380 = 10;
  local_360 = 10;
  local_340 = 10;
  local_320 = 10;
  local_300 = 10;
  local_2e0 = 10;
  local_2c0 = 10;
  local_2a0 = 10;
  local_280 = 10;
  local_260 = 10;
  local_240 = 10;
  local_220 = 10;
  local_200 = 10;
  local_1e0 = 10;
  local_1c0 = 10;
  local_1a0 = 10;
  local_180 = 10;
  local_160 = 10;
  local_140 = 10;
  local_120 = 10;
  local_100 = _DAT_004125e0;
  local_f8 = _DAT_004125e0;
                    /* try { // try from 01595440 to 01595473 has its CatchHandler @ 015954b8 */
  local_570[0] = param_13;
  local_550 = param_14;
  uStack_548 = param_15;
  local_530 = param_1;
  local_510 = param_2;
  local_4f0 = param_3;
  local_4d0 = param_4;
  local_4b0 = param_5;
  local_490 = param_6;
  local_470 = param_7;
  local_450 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_11,param_12,0x8000000000000023,local_570,0);
  thunk_FUN_01849690(param_10,*param_9,param_9[1],local_e0,local_d8);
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


// ==== 015ae31c  FUN_015ae31c  size=32

void FUN_015ae31c(byte param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0192a04c(PTR_DAT_019a6260);
  *pbVar1 = param_1 & 1;
  return;
}


// ==== 015b43d0  FUN_015b43d0  size=1924

bool FUN_015b43d0(long param_1)

{
  undefined2 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  undefined2 *__dest;
  int iVar6;
  long lVar7;
  double *pdVar8;
  ulong uVar9;
  double *pdVar10;
  undefined2 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int iVar17;
  void *__dest_00;
  size_t __n;
  undefined2 *puVar18;
  double *pdVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double *local_1c8;
  double dStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined2 *local_180;
  undefined2 *local_178;
  undefined2 *local_170;
  undefined2 *local_168;
  undefined2 *local_160;
  undefined2 *local_158;
  double *local_150;
  double *local_148;
  double *local_140;
  undefined4 local_138 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  double *local_120;
  double dStack_118;
  double local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_b8;
  undefined4 uStack_b4;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  undefined4 local_84;
  
  uVar16 = (*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70) >> 2) * -0x71c71c71c71c71c7;
  if ((int)uVar16 < 3) {
    return false;
  }
  lVar7 = *(long *)(param_1 + 0x290);
  lVar14 = *(long *)(param_1 + 0x298);
  if (lVar14 - lVar7 != 0) {
    uVar9 = (lVar14 - lVar7) - 0x10U >> 4;
    if (uVar9 != 0) {
      uVar9 = uVar9 + 1;
      uVar12 = uVar9 & 0x1ffffffffffffffe;
      puVar15 = (undefined8 *)(lVar14 + -8);
      uVar13 = uVar12;
      do {
        *puVar15 = 0;
        puVar15[-2] = 0;
        uVar13 = uVar13 - 2;
        puVar15 = puVar15 + -4;
      } while (uVar13 != 0);
      lVar14 = lVar14 + uVar12 * -0x10;
      if (uVar9 == uVar12) goto LAB_015b4490;
    }
    do {
      lVar20 = lVar14 + -0x10;
      *(undefined8 *)(lVar14 + -8) = 0;
      lVar14 = lVar20;
    } while (lVar7 != lVar20);
  }
LAB_015b4490:
  *(long *)(param_1 + 0x298) = lVar7;
  local_138[0] = 0;
  dVar21 = *(double *)(DAT_01a3bce8 + 0x10) * DAT_00417ec0;
  iVar6 = (int)(DAT_00418f00 / (dVar21 * dVar21));
  local_130 = 0;
  uStack_128 = 0;
  FUN_015baf58(local_138);
  local_150 = (double *)0x0;
  local_148 = (double *)0x0;
  local_140 = (double *)0x0;
  if (uVar16 << 0x20 == 0) {
    local_160 = (undefined2 *)0x0;
    local_158 = (undefined2 *)0x0;
  }
  else {
    if ((long)(uVar16 << 0x20) < 0) {
                    /* try { // try from 015b4b48 to 015b4b53 has its CatchHandler @ 015b4b68 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = (long)(int)uVar16;
                    /* try { // try from 015b44f8 to 015b44fb has its CatchHandler @ 015b4b68 */
    local_150 = (double *)FUN_0068b3fc(lVar14 * 0x18);
    local_140 = local_150 + lVar14 * 3;
    local_168 = (undefined2 *)0x0;
    local_160 = (undefined2 *)0x0;
    local_158 = (undefined2 *)0x0;
    local_148 = local_150;
                    /* try { // try from 015b451c to 015b451f has its CatchHandler @ 015b4b58 */
    local_160 = (undefined2 *)FUN_0068b3fc((uVar16 & 0xffffffff) << 1);
    local_158 = local_160 + lVar14;
  }
  local_180 = (undefined2 *)0x0;
  local_178 = (undefined2 *)0x0;
  local_170 = (undefined2 *)0x0;
  local_168 = local_160;
  if (0 < iVar6) {
    iVar17 = 0;
    do {
                    /* try { // try from 015b4584 to 015b4593 has its CatchHandler @ 015b4b78 */
      FUN_015baf8c(&local_1c8,local_138,iVar17);
      local_148 = local_150;
      local_160 = local_168;
      dVar21 = cos(*(double *)(DAT_01a3bcf0 + 0x10));
      lVar14 = *(long *)(param_1 + 0x70);
      if (0 < (int)((ulong)(*(long *)(param_1 + 0x78) - lVar14) >> 2) * 0x38e38e39) {
        lVar20 = 0;
        lVar7 = 0;
        do {
          lVar14 = lVar14 + lVar20;
          local_e0 = local_188;
          uStack_f8 = uStack_1a0;
          local_100 = local_1a8;
          uStack_e8 = uStack_190;
          local_f0 = local_198;
          dStack_118 = dStack_1c0;
          local_120 = local_1c8;
          local_108 = uStack_1b0;
          local_110 = (double)local_1b8;
          local_d8 = 0;
          uStack_d0 = 0;
          local_c8 = 0x3ff0000000000000;
                    /* try { // try from 015b463c to 015b4743 has its CatchHandler @ 015b4ba8 */
          FUN_015b9294(&local_b8,lVar14,&local_120);
          dVar4 = dStack_90;
          dVar3 = local_98;
          dVar2 = dStack_a0;
          dVar22 = (double)CONCAT44(uStack_b4,local_b8);
          local_110 = SQRT(dStack_b0 * dStack_b0 + dVar22 * dVar22 + local_a8 * local_a8);
          local_120 = (double *)(dVar22 / local_110);
          dStack_118 = dStack_b0 / local_110;
          local_110 = local_a8 / local_110;
          if (local_148 == local_140) {
            FUN_00707f48(&local_150,&local_120);
          }
          else {
            local_148[2] = local_110;
            local_148[1] = dStack_118;
            *local_148 = (double)local_120;
            local_148 = local_148 + 3;
          }
          dVar22 = (dStack_118 * -dVar3 - dVar2 * (double)local_120) - local_110 * dVar4;
          uVar5 = FUN_015b9354(dVar22,lVar14);
          if ((dVar21 <= dVar22 && ((uVar5 ^ 0xffffffff) & 1) == 0) &&
             (uVar16 = FUN_015b9334(dVar22,lVar14), puVar11 = local_168, (uVar16 & 1) == 0)) {
            uVar1 = (undefined2)lVar7;
            if (local_160 < local_158) {
              *local_160 = uVar1;
              local_160 = local_160 + 1;
            }
            else {
              __n = (long)local_160 - (long)local_168;
              if (__n == 0xfffffffffffffffd || (long)(__n + 3) < 0 != SCARRY8(__n,3)) {
                    /* try { // try from 015b4b34 to 015b4b47 has its CatchHandler @ 015b4ba0 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_168);
              }
              lVar14 = (long)__n >> 1;
              uVar9 = (long)local_158 - (long)local_168;
              uVar16 = lVar14 + 1U;
              if (lVar14 + 1U <= uVar9) {
                uVar16 = uVar9;
              }
              if (0x3ffffffffffffffe < (ulong)((long)uVar9 >> 1)) {
                uVar16 = 0x7fffffffffffffff;
              }
              if (uVar16 == 0) {
                __dest = (undefined2 *)0x0;
                puVar18 = (undefined2 *)(lVar14 * 2);
                *puVar18 = uVar1;
              }
              else {
                if ((long)uVar16 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                __dest = (undefined2 *)FUN_0068b3fc(uVar16 << 1);
                puVar18 = __dest + lVar14;
                *puVar18 = uVar1;
              }
              if (0 < (long)__n) {
                memcpy(__dest,puVar11,__n);
              }
              local_158 = __dest + uVar16;
              local_168 = __dest;
              local_160 = puVar18 + 1;
              if (puVar11 != (undefined2 *)0x0) {
                free(puVar11);
              }
            }
          }
          puVar11 = local_160;
          lVar14 = *(long *)(param_1 + 0x70);
          lVar7 = lVar7 + 1;
          lVar20 = lVar20 + 0x24;
        } while (lVar7 < (int)((ulong)(*(long *)(param_1 + 0x78) - lVar14) >> 2) * 0x38e38e39);
        if ((3 < (int)((ulong)((long)local_160 - (long)local_168) >> 1)) && (local_168 != local_160)
           ) {
          lVar14 = (long)local_148 - (long)local_150;
          if (lVar14 == -0x18) {
LAB_015b48ac:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          uVar1 = *local_168;
          puVar18 = local_168;
          while( true ) {
            puVar18 = puVar18 + 1;
            if ((((local_150 == (double *)0x0) && (lVar14 != 0)) ||
                (lVar7 = (long)local_160 - (long)local_168, lVar7 == -2)) ||
               ((local_168 == (undefined2 *)0x0 && (lVar7 != 0)))) goto LAB_015b48ac;
                    /* try { // try from 015b4824 to 015b488b has its CatchHandler @ 015b4ba4 */
            auVar23 = FUN_015b73b8((lVar14 >> 3) * -0x5555555555555555,local_150,lVar7 >> 1,
                                   local_168,uVar1);
            local_b8 = auVar23._8_4_;
            local_120 = (double *)CONCAT44(local_120._4_4_,auVar23._4_4_);
            local_84 = auVar23._12_4_;
            if ((auVar23 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
              if (local_178 < local_170) {
                *(undefined8 *)(local_178 + 4) = 3;
                local_178[1] = auVar23._8_2_;
                *local_178 = auVar23._4_2_;
                local_178[2] = auVar23._12_2_;
                local_178 = local_178 + 8;
              }
              else {
                FUN_015b75d8(&local_180,&local_120,&local_b8,&local_84);
              }
            }
            if (puVar11 == puVar18) break;
            uVar1 = *puVar18;
            lVar14 = (long)local_148 - (long)local_150;
            if (lVar14 == -0x18) goto LAB_015b48ac;
          }
        }
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != iVar6);
  }
  dStack_118 = 0.0;
  local_110 = 0.0;
  dStack_1c0 = 0.0;
  local_1b8 = 0;
  local_1c8 = &dStack_1c0;
  local_120 = &dStack_118;
  FUN_0068cfac(&local_120,0);
  dStack_118 = 0.0;
  local_110 = 0.0;
  local_120 = &dStack_118;
  FUN_0068cfac(&local_1c8,dStack_1c0);
  puVar18 = local_178;
  dStack_1c0 = 0.0;
  local_1b8 = 0;
  local_1c8 = &dStack_1c0;
  for (puVar11 = local_180; puVar11 != puVar18; puVar11 = puVar11 + 8) {
                    /* try { // try from 015b4904 to 015b491f has its CatchHandler @ 015b4b80 */
    FUN_015b7790(&local_120,puVar11,puVar11);
    FUN_015b78a8(&local_1c8,puVar11);
  }
  if (local_120 != &dStack_118) {
    pdVar19 = local_120;
    do {
      pdVar8 = pdVar19 + 4;
                    /* try { // try from 015b4954 to 015b495f has its CatchHandler @ 015b4b7c */
      iVar6 = FUN_015b7990(&local_1c8,pdVar8);
      if (*(int *)(DAT_01a3bcf8 + 0x10) < iVar6) {
        __dest_00 = *(void **)(param_1 + 0x298);
        if (__dest_00 == *(void **)(param_1 + 0x2a0)) {
                    /* try { // try from 015b49ac to 015b49b7 has its CatchHandler @ 015b4b7c */
          FUN_015b7ae0(param_1 + 0x290,pdVar8);
        }
        else {
          *(undefined8 *)((long)__dest_00 + 8) = 0;
          *(double *)((long)__dest_00 + 8) = pdVar19[5];
          memcpy(__dest_00,pdVar8,(long)pdVar19[5] << 1);
          *(long *)(param_1 + 0x298) = (long)__dest_00 + 0x10;
        }
      }
      pdVar8 = (double *)pdVar19[1];
      if ((double *)pdVar19[1] == (double *)0x0) {
        pdVar8 = pdVar19 + 2;
        pdVar10 = (double *)*pdVar8;
        if ((double *)*pdVar10 != pdVar19) {
          do {
            dVar21 = *pdVar8;
            pdVar8 = (double *)((long)dVar21 + 0x10);
            pdVar10 = (double *)*pdVar8;
          } while (*pdVar10 != dVar21);
        }
      }
      else {
        do {
          pdVar10 = pdVar8;
          pdVar8 = (double *)*pdVar10;
        } while ((double *)*pdVar10 != (double *)0x0);
      }
      pdVar19 = pdVar10;
    } while (pdVar10 != &dStack_118);
  }
  if (2 < (*(uint *)(PTR_PTR_01999da0 + 0x10) & 0xf)) {
                    /* try { // try from 015b4a28 to 015b4a43 has its CatchHandler @ 015b4b54 */
    FUN_0069c7cc(PTR_PTR_01999da0,3,"[BruteMatching] Pre-computed {} model triangles.",0x30,
                 *(long *)(param_1 + 0x298) - *(long *)(param_1 + 0x290) >> 4);
  }
  lVar14 = *(long *)(param_1 + 0x298);
  lVar7 = *(long *)(param_1 + 0x290);
  FUN_0068cfac(&local_1c8,dStack_1c0);
  FUN_0068cfac(&local_120,dStack_118);
  if (local_180 == (undefined2 *)0x0) goto LAB_015b4ae8;
  if ((long)local_178 - (long)local_180 != 0) {
    uVar16 = ((long)local_178 - (long)local_180) - 0x10U >> 4;
    if (uVar16 != 0) {
      uVar16 = uVar16 + 1;
      uVar13 = uVar16 & 0x1ffffffffffffffe;
      puVar15 = (undefined8 *)(local_178 + -4);
      uVar9 = uVar13;
      do {
        *puVar15 = 0;
        puVar15[-2] = 0;
        uVar9 = uVar9 - 2;
        puVar15 = puVar15 + -4;
      } while (uVar9 != 0);
      local_178 = local_178 + uVar13 * -8;
      if (uVar16 == uVar13) goto LAB_015b4ae0;
    }
    do {
      puVar11 = local_178 + -8;
      *(undefined8 *)(local_178 + -4) = 0;
      local_178 = puVar11;
    } while (local_180 != puVar11);
  }
LAB_015b4ae0:
  local_178 = local_180;
  free(local_180);
LAB_015b4ae8:
  if (local_168 != (undefined2 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (local_150 != (double *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  return lVar14 != lVar7;
}


// ==== 015b4c64  FUN_015b4c64  size=300

bool FUN_015b4c64(long param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short local_38 [2];
  short local_34 [2];
  
  iVar1 = (int)((ulong)(*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70)) >> 2) * 0x38e38e39;
  if (1 < iVar1) {
    local_34[0] = 0;
    do {
      local_38[0] = local_34[0] + 1;
      iVar3 = (int)local_38[0];
      sVar2 = local_38[0];
      if (iVar3 < iVar1) {
        do {
          psVar4 = *(short **)(param_1 + 0x2b0);
          if (psVar4 < *(short **)(param_1 + 0x2b8)) {
            psVar4[1] = local_38[0];
            psVar4[4] = 2;
            psVar4[5] = 0;
            psVar4[6] = 0;
            psVar4[7] = 0;
            *psVar4 = local_34[0];
            *(short **)(param_1 + 0x2b0) = psVar4 + 8;
          }
          else {
            FUN_015b7cd8(param_1 + 0x2a8,local_34,local_38);
          }
          local_38[0] = local_38[0] + 1;
        } while (local_38[0] < iVar1);
        iVar3 = (int)(short)(local_34[0] + 1);
        sVar2 = local_34[0] + 1;
      }
      local_34[0] = sVar2;
    } while (iVar3 < iVar1 + -1);
    if (2 < (*(uint *)(PTR_PTR_01999da0 + 0x10) & 0xf)) {
      FUN_0069c7cc(PTR_PTR_01999da0,3,"[BruteMatching] Pre-computed {} model pairs.",0x2c,
                   *(long *)(param_1 + 0x2b0) - *(long *)(param_1 + 0x2a8) >> 4);
    }
  }
  return 1 < iVar1;
}


// ==== 015b4d90  FUN_015b4d90  size=160

bool FUN_015b4d90(long param_1)

{
  int iVar1;
  short *psVar2;
  short local_24 [2];
  
  iVar1 = (int)((ulong)(*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70)) >> 2) * 0x38e38e39;
  if (0 < iVar1) {
    local_24[0] = 0;
    do {
      psVar2 = *(short **)(param_1 + 0x2c8);
      if (psVar2 < *(short **)(param_1 + 0x2d0)) {
        *psVar2 = local_24[0];
        psVar2[4] = 1;
        psVar2[5] = 0;
        psVar2[6] = 0;
        psVar2[7] = 0;
        *(short **)(param_1 + 0x2c8) = psVar2 + 8;
      }
      else {
        FUN_015b7e84(param_1 + 0x2c0,local_24);
      }
      local_24[0] = local_24[0] + 1;
    } while (local_24[0] < iVar1);
  }
  return 0 < iVar1;
}


// ==== 015b4e30  FUN_015b4e30  size=8

long FUN_015b4e30(long param_1)

{
  return param_1 + 0x290;
}


// ==== 015b4e38  FUN_015b4e38  size=1460

void FUN_015b4e38(void *param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  undefined2 *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar16;
  ulong uVar17;
  double *pdVar18;
  undefined2 *puVar19;
  long lVar20;
  long lVar21;
  double *pdVar22;
  double *pdVar23;
  void *pvVar24;
  void *__dest;
  undefined2 *puVar25;
  long lVar26;
  double *pdVar27;
  double *pdVar28;
  long lVar29;
  double *pdVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined2 local_a0 [2];
  undefined2 local_9c [2];
  double local_98;
  double *local_90;
  double *local_88;
  double *local_80;
  long *local_78;
  long local_70;
  undefined8 local_68;
  double *pdVar15;
  
  uVar5 = *(ulong *)(param_2 + 0xe0);
  uVar17 = (ulong)(int)uVar5;
  *(ulong *)((long)param_1 + 0x60) = uVar17;
  if ((uVar5 & 0xffffffff) == 0) {
    return;
  }
  memset(param_1,0,uVar17 * 0x18);
  uVar5 = 0;
  if (uVar17 < 2) {
    uVar17 = 1;
  }
LAB_015b4ed0:
  plVar6 = (long *)(param_2 + uVar5 * 0x38);
  iVar1 = (int)plVar6[6];
  if ((iVar1 == -1) || ((lVar20 = *plVar6, lVar20 == 0 && (iVar1 != 0)))) {
LAB_015b53e8:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  puVar7 = (undefined8 *)(param_3 + uVar5 * 0x18);
  puVar19 = (undefined2 *)puVar7[1];
  puVar4 = (undefined2 *)*puVar7;
  lVar8 = (long)puVar19 - (long)puVar4;
  if (2 < (ulong)(lVar8 >> 1)) {
    local_70 = 0;
    local_68 = 0;
    local_78 = &local_70;
    if (puVar4 != puVar19) {
      puVar25 = puVar4;
      if (lVar8 != -2) {
        do {
          if ((puVar4 == (undefined2 *)0x0) && (lVar8 != 0)) break;
                    /* try { // try from 015b4f58 to 015b4f63 has its CatchHandler @ 015b541c */
          auVar35 = FUN_015b54ec((long)iVar1,lVar20,lVar8 >> 1,puVar4,*puVar25);
          if ((auVar35 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
            local_90 = (double *)0x0;
            local_88 = (double *)0x0;
            local_80 = (double *)0x0;
            lVar26 = lVar20 + (long)auVar35._8_4_ * 0x50;
            lVar29 = lVar20 + (auVar35._0_8_ >> 0x20) * 0x50;
            pdVar30 = (double *)(lVar29 + 0x10);
            pdVar27 = (double *)(lVar26 + 0x10);
            pdVar28 = (double *)(lVar29 + 0x20);
            pdVar18 = (double *)(lVar26 + 0x20);
            dVar31 = *(double *)(lVar29 + 0x18) - *(double *)(lVar26 + 0x18);
            local_98 = SQRT((*pdVar30 - *pdVar27) * (*pdVar30 - *pdVar27) + dVar31 * dVar31 +
                            (*pdVar28 - *pdVar18) * (*pdVar28 - *pdVar18));
                    /* try { // try from 015b4fc4 to 015b4fcf has its CatchHandler @ 015b5400 */
            FUN_0075197c(&local_90,&local_98);
            lVar8 = auVar35._8_8_ >> 0x20;
            lVar21 = lVar20 + lVar8 * 0x50;
            pdVar22 = (double *)(lVar21 + 0x10);
            pdVar23 = (double *)(lVar21 + 0x20);
            dVar31 = *(double *)(lVar26 + 0x18) - *(double *)(lVar21 + 0x18);
            local_98 = SQRT((*pdVar27 - *pdVar22) * (*pdVar27 - *pdVar22) + dVar31 * dVar31 +
                            (*pdVar18 - *pdVar23) * (*pdVar18 - *pdVar23));
            if (local_88 < local_80) {
              *local_88 = local_98;
              local_88 = local_88 + 1;
            }
            else {
                    /* try { // try from 015b502c to 015b5037 has its CatchHandler @ 015b53f8 */
              FUN_0075197c(&local_90,&local_98);
            }
            dVar31 = *(double *)(lVar21 + 0x18) - *(double *)(lVar29 + 0x18);
            local_98 = SQRT((*pdVar22 - *pdVar30) * (*pdVar22 - *pdVar30) + dVar31 * dVar31 +
                            (*pdVar23 - *pdVar28) * (*pdVar23 - *pdVar28));
            if (local_88 < local_80) {
              pdVar14 = local_88 + 1;
              *local_88 = local_98;
              local_88 = pdVar14;
              if (local_90 == pdVar14) goto LAB_015b510c;
LAB_015b50a4:
              pdVar14 = local_90 + 1;
              pdVar12 = local_90;
              pdVar13 = pdVar14;
              if (pdVar14 == local_88) goto LAB_015b510c;
              do {
                pdVar16 = pdVar13 + 1;
                pdVar15 = pdVar13;
                if (*pdVar13 <= *pdVar12) {
                  pdVar15 = pdVar12;
                }
                pdVar12 = pdVar15;
                pdVar13 = pdVar16;
              } while (local_88 != pdVar16);
              dVar31 = *pdVar15;
              pdVar13 = local_90;
              do {
                pdVar15 = pdVar14 + 1;
                pdVar12 = pdVar14;
                if (*pdVar13 <= *pdVar14) {
                  pdVar12 = pdVar13;
                }
                pdVar13 = pdVar12;
                pdVar14 = pdVar15;
              } while (local_88 != pdVar15);
            }
            else {
                    /* try { // try from 015b508c to 015b5097 has its CatchHandler @ 015b53f4 */
              FUN_0075197c(&local_90,&local_98);
              if (local_90 != local_88) goto LAB_015b50a4;
LAB_015b510c:
              dVar31 = *local_90;
              pdVar12 = local_90;
            }
            if (((dVar31 != 0.0) && (*pdVar12 != 0.0)) &&
               (dVar31 / *pdVar12 <= *(double *)(DAT_01a3bd18 + 0x10))) {
              dVar33 = *(double *)(lVar20 + (long)auVar35._8_4_ * 0x50 + 0x18);
              dVar31 = *(double *)(lVar20 + lVar8 * 0x50 + 0x18);
              dVar34 = *pdVar23 * *pdVar27 - *pdVar18 * *pdVar22;
              dVar32 = dVar31 * *pdVar18 - *pdVar23 * dVar33;
              dVar31 = dVar33 * *pdVar22 - dVar31 * *pdVar27;
              dVar33 = dVar32 * dVar32 + dVar34 * dVar34 + dVar31 * dVar31;
              if (0.0 < dVar33) {
                dVar33 = SQRT(dVar33);
                dVar32 = dVar32 / dVar33;
                dVar34 = dVar34 / dVar33;
                dVar31 = dVar31 / dVar33;
              }
              if (*(double *)(DAT_01a3bd20 + 0x10) <
                  ABS(dVar32 * *pdVar30 + dVar34 * *(double *)(lVar29 + 0x18) + *pdVar28 * dVar31))
              {
                local_9c[0] = auVar35._8_2_;
                uVar2 = (ulong)local_98 >> 0x10;
                local_98 = (double)CONCAT62((int6)uVar2,auVar35._4_2_);
                local_a0[0] = auVar35._12_2_;
                    /* try { // try from 015b5248 to 015b5283 has its CatchHandler @ 015b53f0 */
                FUN_015b8074(&local_78,&local_98,local_9c,local_a0);
                FUN_015b8074(&local_78,local_9c,local_a0,&local_98);
                FUN_015b8074(&local_78,local_a0,&local_98,local_9c);
              }
            }
            if (local_90 != (double *)0x0) {
              local_88 = local_90;
              free(local_90);
            }
          }
          plVar6 = local_78;
          if (puVar25 + 1 == puVar19) goto joined_r0x015b529c;
          puVar4 = (undefined2 *)*puVar7;
          lVar8 = puVar7[1] - (long)puVar4;
          puVar25 = puVar25 + 1;
          if (lVar8 == -2) break;
        } while( true );
      }
      goto LAB_015b53e8;
    }
    goto LAB_015b52a0;
  }
  goto LAB_015b4ec0;
joined_r0x015b529c:
  while (plVar6 != &local_70) {
    plVar11 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar11 = plVar6 + 2;
      bVar3 = *(long **)*plVar11 != plVar6;
      plVar6 = (long *)*plVar11;
      if (bVar3) {
        do {
          lVar20 = *plVar11;
          plVar11 = (long *)(lVar20 + 0x10);
          plVar6 = (long *)*plVar11;
        } while (*plVar6 != lVar20);
      }
    }
    else {
      do {
        plVar6 = plVar11;
        plVar11 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
LAB_015b52a0:
  pvVar24 = (void *)((long)param_1 + uVar5 * 0x18);
                    /* try { // try from 015b52b0 to 015b52b7 has its CatchHandler @ 015b53ec */
  FUN_015b570c(pvVar24,local_68);
  if (local_78 != &local_70) {
    plVar6 = (long *)((long)param_1 + uVar5 * 0x18 + 8);
    plVar11 = local_78;
    do {
      __dest = (void *)*plVar6;
      if (__dest == *(void **)((long)param_1 + uVar5 * 0x18 + 0x10)) {
                    /* try { // try from 015b5324 to 015b532b has its CatchHandler @ 015b53fc */
        FUN_015b7ae0(pvVar24);
      }
      else {
        *(undefined8 *)((long)__dest + 8) = 0;
        *(long *)((long)__dest + 8) = plVar11[5];
        memcpy(__dest,plVar11 + 4,plVar11[5] << 1);
        *plVar6 = (long)__dest + 0x10;
      }
      plVar9 = (long *)plVar11[1];
      if ((long *)plVar11[1] == (long *)0x0) {
        plVar9 = plVar11 + 2;
        plVar10 = (long *)*plVar9;
        if ((long *)*plVar10 != plVar11) {
          do {
            lVar20 = *plVar9;
            plVar9 = (long *)(lVar20 + 0x10);
            plVar10 = (long *)*plVar9;
          } while (*plVar10 != lVar20);
        }
      }
      else {
        do {
          plVar10 = plVar9;
          plVar9 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar11 = plVar10;
    } while (plVar10 != &local_70);
  }
  FUN_0068cfac(&local_78,local_70);
LAB_015b4ec0:
  uVar5 = uVar5 + 1;
  if (uVar5 == uVar17) {
    return;
  }
  goto LAB_015b4ed0;
}


// ==== 015b54ec  FUN_015b54ec  size=544

undefined1  [16]
FUN_015b54ec(undefined8 param_1,long param_2,ulong param_3,ushort *param_4,uint param_5)

{
  bool bVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  double *pdVar16;
  double *pdVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double local_18 [2];
  uint local_4;
  
  sVar7 = (short)param_5;
  if (param_3 < 2) {
    local_4 = 0;
  }
  else {
    lVar11 = param_2 + (long)sVar7 * 0x50;
    dVar19 = *(double *)(lVar11 + 0x10);
    dVar20 = *(double *)(lVar11 + 0x18);
    dVar22 = *(double *)(lVar11 + 0x20);
    puVar2 = param_4 + param_3;
    lVar11 = 0;
    do {
      uVar6 = *param_4;
      lVar9 = lVar11;
      if ((uint)uVar6 != (param_5 & 0xffff)) {
        lVar15 = param_2 + (long)(short)uVar6 * 0x50;
        dVar24 = dVar20 - *(double *)(lVar15 + 0x18);
        dVar23 = dVar19 - *(double *)(lVar15 + 0x10);
        dVar25 = dVar22 - *(double *)(lVar15 + 0x20);
        dVar23 = dVar24 * dVar24 + dVar23 * dVar23 + dVar25 * dVar25;
        if (dVar23 < 1.79769313486232e+308) {
          pdVar17 = local_18;
          if (lVar11 != 0) {
            pdVar16 = local_18;
            lVar15 = lVar11 << 3;
            do {
              pdVar17 = pdVar16;
              if (dVar23 < *pdVar16) break;
              lVar15 = lVar15 + -8;
              pdVar16 = pdVar16 + 1;
              pdVar17 = local_18 + lVar11;
            } while (lVar15 != 0);
          }
          uVar12 = (long)pdVar17 - (long)local_18;
          uVar10 = (long)(uVar12 * 0x20000000) >> 0x20;
          if (uVar10 < 2) {
            uVar18 = (uint)(lVar11 != 0);
            if ((int)(uVar12 >> 3) < (int)(uint)(lVar11 != 0)) {
              lVar9 = -(ulong)(lVar11 == 0);
              do {
                dVar24 = local_18[lVar9];
                *(undefined2 *)((long)&local_4 + (long)(int)uVar18 * 2) =
                     *(undefined2 *)((long)&local_4 + lVar9 * 2);
                local_18[(int)uVar18] = dVar24;
                uVar18 = (uint)lVar9;
                bVar1 = (long)uVar10 < lVar9;
                lVar9 = lVar9 + -1;
              } while (bVar1);
            }
            *(ushort *)((long)&local_4 + uVar10 * 2) = uVar6;
            lVar9 = 2;
            if (lVar11 + 1U < 2) {
              lVar9 = lVar11 + 1;
            }
            local_18[uVar10] = dVar23;
          }
        }
      }
      param_4 = param_4 + 1;
      lVar11 = lVar9;
    } while (param_4 != puVar2);
  }
  uVar12 = 0;
  uVar10 = 0xffffffff00000000;
  uVar13 = 0xffffffff;
  if (((~param_5 & 0xffff) != 0) && ((~local_4 & 0xffff) != 0)) {
    uVar18 = local_4 >> 0x10;
    uVar14 = 0xffffffff00000000;
    if (uVar18 != 0xffff) {
      uVar5 = local_4;
      if (sVar7 <= (short)local_4) {
        uVar5 = param_5;
      }
      uVar3 = local_4;
      if ((short)local_4 <= sVar7) {
        uVar3 = param_5;
      }
      uVar4 = uVar18;
      if ((int)(short)uVar5 <= (int)local_4 >> 0x10) {
        uVar4 = uVar5;
      }
      uVar5 = uVar18;
      if ((int)local_4 >> 0x10 <= (int)(short)uVar3) {
        uVar5 = uVar3;
      }
      uVar18 = ((local_4 + param_5 + uVar18) - uVar4) - uVar5;
      lVar11 = param_2 + (long)(short)uVar4 * 0x50;
      dVar20 = *(double *)(lVar11 + 0x18);
      dVar19 = *(double *)(lVar11 + 0x10);
      sVar7 = (short)uVar18;
      lVar11 = param_2 + (long)(short)uVar5 * 0x50;
      param_2 = param_2 + (long)sVar7 * 0x50;
      uVar10 = -((ulong)(uVar4 >> 0xf) & 1) & 0xffff000000000000 | ((ulong)uVar4 & 0xffff) << 0x20;
      auVar21._0_8_ = *(double *)(lVar11 + 0x10) - dVar19;
      auVar21._8_8_ = *(double *)(lVar11 + 0x18) - dVar20;
      auVar21 = NEON_ext(auVar21,auVar21,8,1);
      sVar8 = (short)uVar5;
      if (0.0 <= (*(double *)(param_2 + 0x10) - dVar19) * auVar21._0_8_ -
                 (*(double *)(param_2 + 0x18) - dVar20) * auVar21._8_8_) {
        uVar18 = uVar5;
        sVar8 = sVar7;
      }
      uVar14 = -((ulong)(uVar18 >> 0xf) & 1) & 0xffff000000000000 | ((ulong)uVar18 & 0xffff) << 0x20
      ;
      uVar13 = (long)sVar8 & 0xffffffff;
      uVar12 = 1;
    }
    auVar26._0_8_ = uVar10 | uVar12;
    auVar26._8_8_ = uVar14 | uVar13;
    return auVar26;
  }
  auVar27._8_8_ = 0xffffffffffffffff;
  auVar27._0_8_ = 0xffffffff00000000;
  return auVar27;
}


// ==== 015b570c  FUN_015b570c  size=428

void FUN_015b570c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  void *__ptr;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  
  __ptr = (void *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)__ptr >> 4)) {
    return;
  }
  if (param_2 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar13 = param_1[1];
  lVar6 = FUN_0068b3fc(param_2 * 0x10);
  uVar7 = lVar13 - (long)__ptr;
  lVar1 = lVar6 + uVar7;
  lVar2 = lVar6 + param_2 * 0x10;
  if (uVar7 == 0) {
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
  }
  else {
    uVar11 = uVar7;
    if ((long)uVar7 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    uVar14 = (long)__ptr - lVar13;
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar5 = uVar14;
    if ((long)uVar14 <= (long)uVar7) {
      uVar5 = uVar7;
    }
    uVar12 = 0;
    do {
      lVar3 = lVar6 + uVar11 * (uVar5 >> 4) * 0x10 + uVar12;
      lVar4 = lVar13 + uVar12;
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar4 + -8);
      memcpy((void *)(lVar3 + -0x10),(void *)(lVar4 + -0x10),*(long *)(lVar4 + -8) << 1);
      uVar12 = uVar12 - 0x10;
      *(undefined8 *)(lVar4 + -8) = 0;
    } while (uVar14 != uVar12);
    uVar11 = uVar7;
    if ((long)uVar7 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    if ((long)uVar14 <= (long)uVar7) {
      uVar14 = uVar7;
    }
    *param_1 = lVar6 + uVar11 * (uVar14 >> 4) * 0x10 + uVar12;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    if ((long)pvVar8 - (long)__ptr != 0) {
      uVar7 = ((long)pvVar8 - (long)__ptr) - 0x10U >> 4;
      if (uVar7 != 0) {
        uVar7 = uVar7 + 1;
        uVar14 = uVar7 & 0x1ffffffffffffffe;
        puVar9 = (undefined8 *)((long)pvVar8 + -8);
        uVar11 = uVar14;
        do {
          *puVar9 = 0;
          puVar9[-2] = 0;
          uVar11 = uVar11 - 2;
          puVar9 = puVar9 + -4;
        } while (uVar11 != 0);
        pvVar8 = (void *)((long)pvVar8 + uVar14 * -0x10);
        if (uVar7 == uVar14) goto LAB_015b586c;
      }
      do {
        pvVar10 = (void *)((long)pvVar8 + -0x10);
        *(undefined8 *)((long)pvVar8 + -8) = 0;
        pvVar8 = pvVar10;
      } while (__ptr != pvVar10);
    }
  }
LAB_015b586c:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 015b58b8  FUN_015b58b8  size=5608

/* WARNING: Removing unreachable block (ram,0x015b69d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015b58b8(double *param_1,double param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,char *param_7,undefined8 param_8,undefined4 *param_9,code *param_10,
                 code *param_11,code *param_12,long *param_13,long *param_14,int param_15)

{
  bool bVar1;
  double *pdVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  long *plVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  void *pvVar17;
  void *pvVar18;
  undefined4 *puVar19;
  int iVar20;
  double dVar21;
  long lVar22;
  ulong uVar23;
  ulong *puVar24;
  long *plVar25;
  long lVar26;
  ulong *puVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long *plVar31;
  ulong uVar32;
  long *plVar33;
  double *pdVar34;
  ulong uVar35;
  ulong uVar36;
  void *pvVar37;
  undefined8 *puVar38;
  size_t __n;
  double *pdVar39;
  ulong *puVar40;
  long lVar41;
  long lVar42;
  long *plVar43;
  long lVar44;
  ulong uVar45;
  undefined1 auVar46 [16];
  ulong uVar50;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  double dVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  undefined8 local_1490;
  undefined8 uStack_1488;
  double local_1480;
  double dStack_1478;
  double dStack_1470;
  double local_1468;
  double local_1460;
  double dStack_1458;
  double local_1450;
  double dStack_1448;
  double local_1440;
  double dStack_1438;
  undefined8 uStack_1430;
  undefined8 uStack_1428;
  undefined1 auStack_1170 [48];
  undefined1 auStack_1140 [48];
  double local_1110;
  char local_1108;
  undefined8 local_1100;
  undefined8 local_10f8;
  undefined8 uStack_10f0;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined8 local_10c0;
  undefined8 local_10b8 [4];
  undefined8 local_1098 [19];
  long local_1000;
  undefined4 uStack_ed8;
  undefined3 uStack_ed4;
  undefined8 *local_ed0;
  undefined8 *local_ec8;
  undefined8 *local_ec0;
  double local_eb8 [16];
  long alStack_e38 [18];
  long local_da8 [254];
  ulong local_5b8;
  long *local_5b0;
  long *local_5a8;
  long *local_5a0;
  long *local_598;
  long *local_590;
  long *local_588;
  long *local_580;
  long *local_578;
  long *local_570;
  long local_568 [12];
  ulong local_508;
  double local_500;
  char local_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 auStack_4a8 [4];
  undefined8 local_488 [19];
  double local_3f0;
  undefined4 uStack_2c8;
  undefined3 uStack_2c4;
  double local_2c0;
  char cStack_2b8;
  undefined7 uStack_2b7;
  double local_2b0;
  double dStack_2a8;
  double dStack_2a0;
  double dStack_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double local_270;
  double adStack_268 [4];
  undefined8 local_248 [3];
  undefined4 local_230 [32];
  double local_1b0;
  undefined1 auStack_1a8 [288];
  undefined4 uStack_88;
  undefined3 uStack_84;
  
  dVar21 = *(double *)(param_4 + 0xe0);
  local_2c0 = INFINITY;
  cStack_2b8 = '\0';
  local_1b0 = dVar21;
  if (dVar21 != 0.0) {
    puVar38 = local_248;
    dVar51 = dVar21;
    do {
      *(undefined1 *)(puVar38 + -1) = 0;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
      *(undefined4 *)(puVar38 + 3) = 0;
      dVar51 = (double)((long)dVar51 + -1);
      puVar38 = puVar38 + 5;
    } while (dVar51 != 0.0);
  }
  local_500 = INFINITY;
  local_4f8 = '\0';
  uStack_84 = 0;
  uStack_88 = 0;
  local_3f0 = dVar21;
  if (dVar21 != 0.0) {
    puVar38 = local_488;
    do {
      *(undefined1 *)(puVar38 + -1) = 0;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
      *(undefined4 *)(puVar38 + 3) = 0;
      dVar21 = (double)((long)dVar21 + -1);
      puVar38 = puVar38 + 5;
    } while (dVar21 != 0.0);
  }
  uStack_2c4 = 0;
  uStack_2c8 = 0;
  dStack_2a8 = NAN;
  local_2b0 = NAN;
  dStack_298 = NAN;
  dStack_2a0 = NAN;
  local_288 = NAN;
  dStack_290 = NAN;
  local_278 = NAN;
  dStack_280 = NAN;
  adStack_268[0] = NAN;
  local_270 = NAN;
  adStack_268[2] = NAN;
  adStack_268[1] = NAN;
  uStack_4e8 = 0x7ff8000000000000;
  local_4f0 = 0x7ff8000000000000;
  uStack_4d8 = 0x7ff8000000000000;
  local_4e0 = 0x7ff8000000000000;
  uStack_4c8 = 0x7ff8000000000000;
  local_4d0 = 0x7ff8000000000000;
  uStack_4b8 = 0x7ff8000000000000;
  local_4c0 = 0x7ff8000000000000;
  auStack_4a8[0] = 0x7ff8000000000000;
  local_4b0 = 0x7ff8000000000000;
  auStack_4a8[2] = 0x7ff8000000000000;
  auStack_4a8[1] = 0x7ff8000000000000;
                    /* try { // try from 015b5a18 to 015b5a23 has its CatchHandler @ 015b6edc */
  plVar14 = (long *)(*param_10)(param_3);
                    /* try { // try from 015b5a28 to 015b5a3b has its CatchHandler @ 015b6ed4 */
  (*param_11)(local_568,param_4,param_8);
  if ((local_508 * 3 & 0x1fffffffffffffff) == 0) {
    local_578 = (long *)0x0;
    local_580 = (long *)0x0;
    local_570 = (long *)0x0;
  }
  else {
    uVar32 = local_508 * 0x18 - 0x18;
    if (uVar32 < 0x60) {
      uVar32 = 0;
      plVar15 = local_568;
    }
    else {
      uVar32 = uVar32 / 0x18;
      uVar30 = uVar32 + 1;
      uVar45 = 4;
      if ((uVar30 & 3) != 0) {
        uVar45 = uVar30 & 3;
      }
      auVar46 = ZEXT816(0);
      plVar15 = local_568 + (uVar30 - uVar45) * 3;
      lVar22 = (uVar32 - uVar45) + 1;
      auVar52 = ZEXT816(0);
      plVar31 = local_568;
      do {
        lVar22 = lVar22 + -4;
        uVar32 = plVar31[1] - *plVar31 >> 4;
        uVar30 = plVar31[4] - plVar31[3] >> 4;
        auVar4._8_8_ = uVar30;
        auVar4._0_8_ = uVar32;
        auVar7._8_8_ = -(ulong)(uVar30 < auVar46._8_8_);
        auVar7._0_8_ = -(ulong)(uVar32 < auVar46._0_8_);
        auVar46 = auVar46 ^ (auVar46 ^ auVar4) & ~auVar7;
        uVar32 = plVar31[7] - plVar31[6] >> 4;
        uVar30 = plVar31[10] - plVar31[9] >> 4;
        auVar5._8_8_ = uVar30;
        auVar5._0_8_ = uVar32;
        auVar8._8_8_ = -(ulong)(uVar30 < auVar52._8_8_);
        auVar8._0_8_ = -(ulong)(uVar32 < auVar52._0_8_);
        auVar52 = auVar52 ^ (auVar52 ^ auVar5) & ~auVar8;
        plVar31 = plVar31 + 0xc;
      } while (lVar22 != 0);
      auVar6._8_8_ = -(ulong)(auVar52._8_8_ < auVar46._8_8_);
      auVar6._0_8_ = -(ulong)(auVar52._0_8_ < auVar46._0_8_);
      auVar46 = auVar46 ^ (auVar46 ^ auVar52) & ~auVar6;
      uVar30 = auVar46._8_8_;
      uVar32 = auVar46._0_8_;
      uVar32 = uVar32 ^ (uVar32 ^ uVar30) & ~-(ulong)(uVar30 < uVar32);
    }
    do {
      plVar31 = plVar15 + 3;
      uVar30 = plVar15[1] - *plVar15 >> 4;
      if (uVar32 <= uVar30) {
        uVar32 = uVar30;
      }
      plVar15 = plVar31;
    } while (local_568 + local_508 * 3 != plVar31);
    local_578 = (long *)0x0;
    local_580 = (long *)0x0;
    local_570 = (long *)0x0;
    if (uVar32 != 0) {
      if (uVar32 >> 0x3d != 0) {
                    /* try { // try from 015b6e34 to 015b6e3f has its CatchHandler @ 015b6eac */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_580);
      }
                    /* try { // try from 015b5b60 to 015b5b67 has its CatchHandler @ 015b6eac */
      local_580 = (long *)FUN_0068b3fc(uVar32 * 8);
      local_570 = local_580 + uVar32;
      plVar15 = local_580 + uVar32;
      memset(local_580,0,uVar32 * 8);
      local_578 = plVar15;
    }
  }
  uVar32 = *(ulong *)(param_4 + 0xe0);
  local_590 = (long *)0x0;
  local_598 = (long *)0x0;
  local_588 = (long *)0x0;
  __n = uVar32 * 8;
  if (uVar32 == 0) {
    plVar15 = (long *)0x0;
  }
  else {
    if (uVar32 >> 0x3d != 0) {
                    /* try { // try from 015b6e20 to 015b6e2b has its CatchHandler @ 015b6efc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_598);
    }
                    /* try { // try from 015b5bb0 to 015b5bb7 has its CatchHandler @ 015b6efc */
    plVar15 = (long *)FUN_0068b3fc(__n);
    local_588 = plVar15 + uVar32;
    local_598 = plVar15;
    memset(plVar15,0,__n);
    local_590 = plVar15 + uVar32;
  }
  plVar31 = local_590;
  local_5a8 = (long *)0x0;
  local_5b0 = (long *)0x0;
  local_5a0 = (long *)0x0;
  uVar30 = plVar14[1] - *plVar14;
  if (uVar30 != 0) {
    if ((long)uVar30 < 0) {
                    /* try { // try from 015b6e2c to 015b6e33 has its CatchHandler @ 015b6ee4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_5b0);
    }
    uVar45 = uVar30 >> 1;
                    /* try { // try from 015b5c0c to 015b5c13 has its CatchHandler @ 015b6ee4 */
    local_5b0 = (long *)FUN_0068b3fc(uVar45);
    local_5a0 = local_5b0 + ((long)uVar30 >> 4);
    plVar25 = (long *)(uVar45 + (long)local_5b0);
    memset(local_5b0,0,uVar45);
    local_5a8 = plVar25;
  }
  uVar30 = (long)plVar31 - (long)plVar15 >> 3;
  lVar22 = uVar32 - uVar30;
  if (lVar22 != 0) {
    if (uVar32 < uVar30 || lVar22 == 0) {
      if (uVar32 < uVar30) {
        local_590 = plVar15 + uVar32;
      }
    }
    else {
                    /* try { // try from 015b5c4c to 015b5c8f has its CatchHandler @ 015b6ecc */
      FUN_0069f664(&local_598,lVar22);
    }
  }
  puVar27 = (ulong *)*param_13;
  puVar24 = (ulong *)param_13[1];
  uVar30 = (long)puVar24 - (long)puVar27 >> 3;
  lVar22 = uVar32 - uVar30;
  puVar40 = puVar27;
  plVar15 = local_598;
  if (lVar22 != 0) {
    if (uVar32 < uVar30 || lVar22 == 0) {
      if (uVar32 < uVar30) {
        puVar24 = puVar27 + uVar32;
        param_13[1] = (long)puVar24;
      }
    }
    else {
      FUN_0069f664(param_13,lVar22);
      puVar27 = (ulong *)*param_13;
      puVar24 = (ulong *)param_13[1];
    }
    puVar40 = puVar24;
    plVar15 = local_598;
    if (puVar27 != puVar24) {
      uVar30 = (long)puVar24 + (-8 - (long)puVar27);
      if (uVar30 < 0x18) {
        uVar45 = 0;
LAB_015b5d2c:
        do {
          puVar40 = puVar27 + 1;
          *puVar27 = uVar45;
          uVar45 = uVar45 + 1;
          puVar27 = puVar40;
        } while (puVar24 != puVar40);
      }
      else {
        uVar30 = (uVar30 >> 3) + 1;
        uVar45 = uVar30 & 0x3ffffffffffffffc;
        puVar40 = puVar27 + 2;
        puVar27 = puVar27 + uVar45;
        uVar23 = uVar45;
        auVar46 = _DAT_0040ef10;
        do {
          uVar35 = auVar46._0_8_;
          uVar29 = auVar46._8_8_;
          puVar40[-1] = uVar29;
          puVar40[-2] = uVar35;
          puVar40[1] = uVar29 + 2;
          *puVar40 = uVar35 + 2;
          auVar46._0_8_ = uVar35 + 4;
          auVar46._8_8_ = uVar29 + 4;
          uVar23 = uVar23 - 4;
          puVar40 = puVar40 + 4;
        } while (uVar23 != 0);
        if (uVar30 != uVar45) goto LAB_015b5d2c;
      }
      puVar40 = (ulong *)*param_13;
    }
  }
  local_598 = plVar15;
  if ((int)uVar32 != 0) {
    lVar22 = param_13[1];
    uVar30 = 0;
    do {
                    /* try { // try from 015b5d64 to 015b5d73 has its CatchHandler @ 015b6f74 */
      uVar45 = FUN_00731d68(param_13 + 3,uVar30 & 0xffffffff,
                            (int)((ulong)(lVar22 - (long)puVar40) >> 3) + -1);
      uVar23 = -(uVar45 >> 0x1f & 1) & 0xfffffff800000000 | (uVar45 & 0xffffffff) << 3;
      uVar35 = puVar40[uVar30];
      uVar45 = uVar30 + 1;
      puVar40[uVar30] = *(ulong *)((long)puVar40 + uVar23);
      *(ulong *)((long)puVar40 + uVar23) = uVar35;
      uVar30 = uVar45;
    } while ((uVar32 & 0xffffffff) != uVar45);
  }
  if (uVar32 != 0) {
    memmove(plVar15,(void *)*param_13,__n);
  }
  uVar45 = plVar14[1] - *plVar14;
  uVar30 = (long)uVar45 >> 4;
  uVar32 = (long)local_5a8 - (long)local_5b0 >> 3;
  lVar22 = uVar30 - uVar32;
  if (lVar22 != 0) {
    if (uVar30 < uVar32 || lVar22 == 0) {
      if (uVar30 < uVar32) {
        local_5a8 = local_5b0 + uVar30;
      }
    }
    else {
                    /* try { // try from 015b5dd8 to 015b5e13 has its CatchHandler @ 015b6ecc */
      FUN_0069f664(&local_5b0,lVar22);
    }
  }
  puVar27 = (ulong *)*param_13;
  puVar24 = (ulong *)param_13[1];
  uVar32 = (long)puVar24 - (long)puVar27 >> 3;
  lVar22 = uVar30 - uVar32;
  puVar40 = puVar27;
  if (lVar22 == 0) {
LAB_015b5e50:
    iVar13 = (int)(uVar45 >> 4);
    plVar15 = local_5b0;
  }
  else {
    if (uVar30 < uVar32 || lVar22 == 0) {
      if (uVar30 < uVar32) {
        puVar24 = puVar27 + uVar30;
        param_13[1] = (long)puVar24;
      }
    }
    else {
      FUN_0069f664(param_13,lVar22);
      puVar27 = (ulong *)*param_13;
      puVar24 = (ulong *)param_13[1];
    }
    puVar40 = puVar24;
    if (puVar27 == puVar24) goto LAB_015b5e50;
    uVar32 = (long)puVar24 + (-8 - (long)puVar27);
    if (uVar32 < 0x18) {
      uVar30 = 0;
LAB_015b5eb0:
      do {
        puVar40 = puVar27 + 1;
        *puVar27 = uVar30;
        uVar30 = uVar30 + 1;
        puVar27 = puVar40;
      } while (puVar24 != puVar40);
    }
    else {
      uVar32 = (uVar32 >> 3) + 1;
      uVar30 = uVar32 & 0x3ffffffffffffffc;
      puVar40 = puVar27 + 2;
      puVar27 = puVar27 + uVar30;
      uVar23 = uVar30;
      auVar52 = _DAT_0040ef10;
      do {
        uVar35 = auVar52._0_8_;
        uVar29 = auVar52._8_8_;
        puVar40[-1] = uVar29;
        puVar40[-2] = uVar35;
        puVar40[1] = uVar29 + 2;
        *puVar40 = uVar35 + 2;
        auVar52._0_8_ = uVar35 + 4;
        auVar52._8_8_ = uVar29 + 4;
        uVar23 = uVar23 - 4;
        puVar40 = puVar40 + 4;
      } while (uVar23 != 0);
      if (uVar32 != uVar30) goto LAB_015b5eb0;
    }
    puVar40 = (ulong *)*param_13;
    iVar13 = (int)(uVar45 >> 4);
    plVar15 = local_5b0;
  }
  local_5b0 = plVar15;
  if (iVar13 != 0) {
    lVar22 = param_13[1];
    uVar32 = 0;
    do {
                    /* try { // try from 015b5ee8 to 015b5ef7 has its CatchHandler @ 015b6f6c */
      uVar30 = FUN_00731d68(param_13 + 3,uVar32 & 0xffffffff,
                            (int)((ulong)(lVar22 - (long)puVar40) >> 3) + -1);
      uVar23 = -(uVar30 >> 0x1f & 1) & 0xfffffff800000000 | (uVar30 & 0xffffffff) << 3;
      uVar35 = puVar40[uVar32];
      uVar30 = uVar32 + 1;
      puVar40[uVar32] = *(ulong *)((long)puVar40 + uVar23);
      *(ulong *)((long)puVar40 + uVar23) = uVar35;
      uVar32 = uVar30;
    } while ((uVar45 >> 4 & 0xffffffff) != uVar30);
  }
  if (uVar45 != 0) {
    memmove(plVar15,(void *)*param_13,(long)uVar45 >> 1);
  }
  uVar32 = *(ulong *)(param_4 + 0xe0);
  local_5b8 = uVar32;
  if (uVar32 != 0) {
    pdVar39 = local_eb8;
    do {
      *pdVar39 = INFINITY;
      *(undefined1 *)(pdVar39 + 1) = 0;
      pdVar39[6] = 0.0;
      pdVar39[5] = 0.0;
      pdVar39[4] = 0.0;
      pdVar39[3] = 0.0;
      pdVar39[8] = 0.0;
      pdVar39[7] = 0.0;
      pdVar39[2] = 1.0;
      pdVar39[6] = 1.0;
      pdVar39[9] = 0.0;
      pdVar39[10] = 1.0;
      pdVar39[0xc] = 0.0;
      pdVar39[0xd] = 0.0;
      pdVar39[0xb] = 0.0;
      pdVar39[0x22] = 0.0;
      *(undefined4 *)(pdVar39 + 0x47) = 0;
      uVar32 = uVar32 - 1;
      *(undefined4 *)((long)pdVar39 + 0x23b) = 0;
      pdVar39 = pdVar39 + 0x48;
    } while (uVar32 != 0);
  }
                    /* try { // try from 015b5f94 to 015b5f9b has its CatchHandler @ 015b6ec4 */
  local_ed0 = (undefined8 *)FUN_0068b3fc(0x180);
  local_ec0 = local_ed0 + 0x30;
  local_ec8 = local_ed0 + 0x30;
  local_ed0[9] = 0;
  local_ed0[10] = 0;
  local_ed0[0x15] = 0;
  local_ed0[0x16] = 0;
  local_ed0[0x22] = 0;
  local_ed0[0x23] = 0;
  local_ed0[0x21] = 0;
  local_ed0[4] = 0;
  local_ed0[3] = 0;
  local_ed0[6] = 0;
  local_ed0[5] = 0;
  local_ed0[2] = 0;
  local_ed0[1] = 0;
  *local_ed0 = 0x3ff0000000000000;
  local_ed0[4] = 0x3ff0000000000000;
  local_ed0[7] = 0;
  local_ed0[8] = 0x3ff0000000000000;
  local_ed0[0x10] = 0;
  local_ed0[0xf] = 0;
  local_ed0[0xe] = 0;
  local_ed0[0xd] = 0;
  local_ed0[0x12] = 0;
  local_ed0[0x11] = 0;
  local_ed0[0xb] = 0;
  local_ed0[0xc] = 0x3ff0000000000000;
  local_ed0[0x10] = 0x3ff0000000000000;
  local_ed0[0x13] = 0;
  local_ed0[0x14] = 0x3ff0000000000000;
  local_ed0[0x1c] = 0;
  local_ed0[0x1b] = 0;
  local_ed0[0x1e] = 0;
  local_ed0[0x1d] = 0;
  local_ed0[0x1a] = 0;
  local_ed0[0x19] = 0;
  local_ed0[0x17] = 0;
  local_ed0[0x18] = 0x3ff0000000000000;
  local_ed0[0x1c] = 0x3ff0000000000000;
  local_ed0[0x1f] = 0;
  local_ed0[0x20] = 0x3ff0000000000000;
  local_ed0[0x26] = 0;
  local_ed0[0x25] = 0;
  local_ed0[0x28] = 0;
  local_ed0[0x27] = 0;
  local_ed0[0x2a] = 0;
  local_ed0[0x29] = 0;
  local_ed0[0x2b] = 0;
  local_ed0[0x24] = 0x3ff0000000000000;
  local_ed0[0x28] = 0x3ff0000000000000;
  local_ed0[0x2c] = 0x3ff0000000000000;
  local_ed0[0x2d] = 0;
  local_ed0[0x2e] = 0;
  local_ed0[0x2f] = 0;
  local_1110 = INFINITY;
  local_1108 = '\0';
  local_10e8 = 0;
  uStack_10f0 = 0;
  local_10f8 = 0;
  uStack_10d0 = 0;
  local_10d8 = 0;
  local_1100 = 0x3ff0000000000000;
  uStack_10e0 = 0x3ff0000000000000;
  local_10c0 = 0x3ff0000000000000;
  lVar22 = (long)(int)*(ulong *)(param_6 + 0x180);
  local_10c8 = 0;
  local_10b8[0] = 0;
  local_10b8[1] = 0;
  local_10b8[2] = 0;
  local_1000 = lVar22;
  if ((*(ulong *)(param_6 + 0x180) & 0xffffffff) != 0) {
    puVar38 = local_1098;
    do {
      *(undefined1 *)(puVar38 + -1) = 0;
      puVar38[1] = 0;
      puVar38[2] = 0;
      *puVar38 = 0;
      *(undefined4 *)(puVar38 + 3) = 0;
      lVar22 = lVar22 + -1;
      puVar38 = puVar38 + 5;
    } while (lVar22 != 0);
  }
  plVar15 = local_590;
  uStack_ed4 = 0;
  uStack_ed8 = 0;
  if (local_598 == local_590) {
    lVar22 = 0;
    bVar1 = false;
  }
  else {
    bVar1 = false;
    lVar22 = 0;
    uVar30 = DAT_0040ef10._8_8_;
    uVar32 = (ulong)DAT_0040ef10;
    plVar31 = local_598;
    do {
      if (bVar1) {
        bVar1 = true;
        break;
      }
      lVar41 = *plVar31;
      plVar25 = (long *)(param_4 + lVar41 * 0x38);
      iVar13 = (int)plVar25[6];
      if ((iVar13 == -1) || ((lVar26 = *plVar25, lVar26 == 0 && (iVar13 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar45 = (long)local_578 - (long)local_580 >> 3;
      uVar35 = local_568[lVar41 * 3 + 1] - local_568[lVar41 * 3];
      uVar23 = (long)uVar35 >> 4;
      lVar28 = uVar23 - uVar45;
      if (lVar28 != 0) {
        if (uVar23 < uVar45 || lVar28 == 0) {
          if (uVar23 < uVar45) {
            local_578 = local_580 + uVar23;
          }
        }
        else {
                    /* try { // try from 015b6194 to 015b61d3 has its CatchHandler @ 015b6f64 */
          FUN_0069f664(&local_580,lVar28);
        }
      }
      puVar24 = (ulong *)*param_13;
      puVar27 = (ulong *)param_13[1];
      uVar45 = (long)puVar27 - (long)puVar24 >> 3;
      lVar28 = uVar23 - uVar45;
      puVar40 = puVar24;
      if (lVar28 == 0) {
LAB_015b6214:
        iVar20 = (int)(uVar35 >> 4);
        plVar25 = local_580;
      }
      else {
        if (uVar23 < uVar45 || lVar28 == 0) {
          if (uVar23 < uVar45) {
            puVar27 = puVar24 + uVar23;
            param_13[1] = (long)puVar27;
          }
        }
        else {
          FUN_0069f664(param_13,lVar28);
          puVar24 = (ulong *)*param_13;
          puVar27 = (ulong *)param_13[1];
        }
        puVar40 = puVar27;
        if (puVar24 == puVar27) goto LAB_015b6214;
        uVar45 = (long)puVar27 + (-8 - (long)puVar24);
        if (uVar45 < 0x18) {
          uVar23 = 0;
          puVar40 = puVar24;
LAB_015b6264:
          do {
            puVar24 = puVar40 + 1;
            *puVar40 = uVar23;
            uVar23 = uVar23 + 1;
            puVar40 = puVar24;
          } while (puVar27 != puVar24);
        }
        else {
          uVar45 = (uVar45 >> 3) + 1;
          uVar23 = uVar45 & 0x3ffffffffffffffc;
          puVar40 = puVar24 + uVar23;
          puVar24 = puVar24 + 2;
          uVar29 = uVar23;
          uVar36 = uVar32;
          uVar50 = uVar30;
          do {
            puVar24[-1] = uVar50;
            puVar24[-2] = uVar36;
            puVar24[1] = uVar50 + 2;
            *puVar24 = uVar36 + 2;
            uVar36 = uVar36 + 4;
            uVar50 = uVar50 + 4;
            uVar29 = uVar29 - 4;
            puVar24 = puVar24 + 4;
          } while (uVar29 != 0);
          if (uVar45 != uVar23) goto LAB_015b6264;
        }
        puVar40 = (ulong *)*param_13;
        iVar20 = (int)(uVar35 >> 4);
        plVar25 = local_580;
      }
      local_580 = plVar25;
      if (iVar20 != 0) {
        lVar28 = param_13[1];
        uVar45 = 0;
        do {
                    /* try { // try from 015b629c to 015b62ab has its CatchHandler @ 015b6f7c */
          uVar23 = FUN_00731d68(param_13 + 3,uVar45 & 0xffffffff,
                                (int)((ulong)(lVar28 - (long)puVar40) >> 3) + -1);
          uVar29 = -(uVar23 >> 0x1f & 1) & 0xfffffff800000000 | (uVar23 & 0xffffffff) << 3;
          uVar36 = puVar40[uVar45];
          uVar23 = uVar45 + 1;
          puVar40[uVar45] = *(ulong *)((long)puVar40 + uVar29);
          *(ulong *)((long)puVar40 + uVar29) = uVar36;
          uVar45 = uVar23;
        } while ((uVar35 >> 4 & 0xffffffff) != uVar23);
      }
      if (uVar35 != 0) {
        memmove(plVar25,(void *)*param_13,(long)uVar35 >> 1);
      }
      plVar25 = local_5a8;
      if (local_5b0 == local_5a8) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        pdVar39 = (double *)(param_6 + lVar41 * 0x60);
        pdVar34 = local_eb8 + lVar41 * 0x48;
        plVar33 = local_5b0;
        do {
          plVar10 = local_578;
          if (bVar1) {
            bVar1 = true;
            break;
          }
          if (local_580 != local_578) {
            lVar28 = *plVar33;
            plVar43 = local_580;
            do {
              lVar42 = *plVar43;
              uVar45 = lVar22 * -0x70a3d70a3d70a3d7;
              lVar22 = lVar22 + 1;
              if (((uVar45 >> 2 | uVar45 << 0x3e) < 0x28f5c28f5c28f5d) &&
                 (0.0 <= *(double *)(DAT_01a3bd30 + 0x10))) {
                    /* try { // try from 015b63e4 to 015b63e7 has its CatchHandler @ 015b6f80 */
                lVar16 = FUN_017653d8();
                if (*(double *)(DAT_01a3bd30 + 0x10) < (double)(lVar16 - *param_14) / 1000000.0) {
                  bVar1 = true;
                  goto joined_r0x015b6760;
                }
              }
              lVar44 = local_568[lVar41 * 3];
              lVar16 = *plVar14 + lVar28 * 0x10;
                    /* try { // try from 015b6438 to 015b6447 has its CatchHandler @ 015b6f8c */
              FUN_015b8910(auStack_1140,param_3,lVar16);
                    /* try { // try from 015b644c to 015b6457 has its CatchHandler @ 015b6f88 */
              FUN_015b894c(auStack_1170,(long)iVar13,lVar26,lVar44 + lVar42 * 0x10);
                    /* try { // try from 015b6458 to 015b6473 has its CatchHandler @ 015b6f84 */
              uVar11 = (*param_12)(auStack_1140,auStack_1170,param_7,pdVar39,&local_ed0);
              if (0 < (int)uVar11) {
                lVar42 = 0;
                do {
                  dVar61 = pdVar39[7];
                  dVar51 = *pdVar39;
                  dVar54 = pdVar39[1];
                  pdVar2 = (double *)((long)local_ed0 + lVar42);
                  dVar69 = pdVar2[4];
                  dVar68 = pdVar2[3];
                  dVar67 = pdVar2[1];
                  dVar65 = *pdVar2;
                  dVar21 = pdVar39[2];
                  dVar71 = pdVar2[5];
                  dVar72 = pdVar2[10];
                  dVar74 = pdVar2[0xb];
                  dVar57 = pdVar39[3];
                  dVar70 = pdVar2[2];
                  dVar58 = pdVar39[4];
                  dVar64 = pdVar39[8];
                  dVar59 = pdVar39[5];
                  dVar60 = pdVar39[6];
                  dVar66 = pdVar2[8];
                  dVar73 = pdVar2[9];
                  dVar56 = pdVar2[7];
                  dVar55 = pdVar2[6];
                  local_1490 = dVar68 * dVar54 + dVar65 * dVar51 + dVar55 * dVar21;
                  uStack_1488 = dVar69 * dVar54 + dVar67 * dVar51 + dVar56 * dVar21;
                  local_1480 = dVar54 * dVar71 + dVar70 * dVar51 + dVar66 * dVar21;
                  dStack_1478 = dVar68 * dVar58 + dVar65 * dVar57 + dVar55 * dVar59;
                  dStack_1470 = dVar69 * dVar58 + dVar67 * dVar57 + dVar56 * dVar59;
                  local_1468 = dVar71 * dVar58 + dVar57 * dVar70 + dVar59 * dVar66;
                  local_1460 = dVar68 * dVar61 + dVar65 * dVar60 + dVar55 * dVar64;
                  dStack_1458 = dVar69 * dVar61 + dVar67 * dVar60 + dVar56 * dVar64;
                  local_1450 = dVar71 * dVar61 + dVar60 * dVar70 + dVar64 * dVar66;
                  dStack_1448 = pdVar39[9] + dVar54 * dVar72 + dVar73 * dVar51 + dVar74 * dVar21;
                  local_1440 = pdVar39[10] + dVar58 * dVar72 + dVar73 * dVar57 + dVar74 * dVar59;
                  dStack_1438 = dVar61 * dVar72 + dVar73 * dVar60 + dVar74 * dVar64 + pdVar39[0xb];
                    /* try { // try from 015b659c to 015b65af has its CatchHandler @ 015b6f98 */
                  uVar45 = FUN_015b9008(param_3,lVar16,&local_1490,0);
                  if ((uVar45 & 1) != 0) {
                    if ((*param_7 == '\0' && param_7[1] == '\0') && param_7[2] == '\0') {
LAB_015b6614:
                      bVar1 = true;
                    }
                    else {
                    /* try { // try from 015b65d0 to 015b66b3 has its CatchHandler @ 015b6f94 */
                      uVar45 = FUN_015b899c(pdVar2);
                      if ((uVar45 & 1) == 0) goto LAB_015b6614;
                      if (param_7[2] == '\0') {
                        bVar1 = false;
                        lVar44 = DAT_01a3bd08;
                      }
                      else {
                        plVar3 = &DAT_01a3bd08;
                        if (*param_7 != '\0' || param_7[1] != '\0') {
                          plVar3 = &DAT_01a3bd00;
                        }
                        bVar1 = *param_7 != '\0' || param_7[1] != '\0';
                        lVar44 = *plVar3;
                      }
                      auVar48._8_8_ = 0;
                      auVar48._0_8_ = *(ulong *)(lVar44 + 0x10);
                    /* try { // try from 015b66cc to 015b672f has its CatchHandler @ 015b6f90 */
                      FUN_015bc02c(auVar48,param_3,param_4,param_6,pdVar2,param_9,&local_1110);
                      if (local_1108 != '\0') {
                        if (local_1110 < local_2c0) {
                          FUN_015b71d8(&local_2c0,&local_1110);
                          if (local_1108 == '\0') goto LAB_015b6618;
                        }
                        if (local_1110 < *pdVar34) {
                          FUN_015b71d8(pdVar34,&local_1110);
                        }
                      }
                    }
LAB_015b6618:
                    if ((bVar1) && (cStack_2b8 == '\0')) {
                      auVar47._8_8_ = 0;
                      auVar47._0_8_ = *(ulong *)(DAT_01a3bd08 + 0x10);
                      FUN_015bc02c(auVar47,param_3,param_4,param_6,pdVar2,param_9,&local_1110);
                      if (local_1108 != '\0') {
                        uVar45 = FUN_015b8830(&local_1110,*(undefined4 *)(DAT_01a3bd38 + 0x10));
                        if ((uVar45 & 1) != 0) {
                          if (local_1110 < local_500) {
                            FUN_015b71d8(&local_500,&local_1110);
                          }
                          if (local_1110 < *pdVar34) {
                            FUN_015b71d8(pdVar34,&local_1110);
                          }
                        }
                      }
                    }
                  }
                  lVar42 = lVar42 + 0x60;
                } while ((ulong)uVar11 * 0x60 - lVar42 != 0);
              }
              plVar43 = plVar43 + 1;
            } while (plVar43 != plVar10);
          }
          bVar1 = false;
joined_r0x015b6760:
          plVar33 = plVar33 + 1;
        } while (plVar33 != plVar25);
      }
      plVar31 = plVar31 + 1;
    } while (plVar31 != plVar15);
  }
  param_1[1] = (double)CONCAT71(uStack_2b7,cStack_2b8);
  *param_1 = local_2c0;
  param_1[3] = dStack_2a8;
  param_1[2] = local_2b0;
  param_1[0xb] = adStack_268[0];
  param_1[10] = local_270;
  param_1[0xd] = adStack_268[2];
  param_1[0xc] = adStack_268[1];
  param_1[5] = dStack_298;
  param_1[4] = dStack_2a0;
  param_1[7] = local_288;
  param_1[6] = dStack_290;
  param_1[9] = local_278;
  param_1[8] = dStack_280;
  param_1[0x22] = local_1b0;
  if (local_1b0 != 0.0) {
    dVar21 = 0.0;
    puVar19 = local_230;
    pdVar39 = param_1 + 0x12;
    do {
      *(undefined1 *)(pdVar39 + -4) = *(undefined1 *)(puVar19 + -8);
                    /* try { // try from 015b67dc to 015b67df has its CatchHandler @ 015b6f68 */
      FUN_007034f8(pdVar39 + -3,puVar19 + -6);
      dVar21 = (double)((long)dVar21 + 1);
      *(undefined4 *)pdVar39 = *puVar19;
      puVar19 = puVar19 + 10;
      pdVar39 = pdVar39 + 5;
    } while ((ulong)dVar21 < (ulong)local_1b0);
  }
  memcpy(param_1 + 0x23,auStack_1a8,0x127);
  if (cStack_2b8 == '\0') {
    if (local_4f8 != '\0') {
                    /* try { // try from 015b68bc to 015b68cb has its CatchHandler @ 015b6ea8 */
      FUN_015b71d8(param_1,&local_500);
      dVar21 = param_1[0x22];
      if (((long)dVar21 * 5 & 0x1fffffffffffffffU) != 0) {
        uVar32 = (long)dVar21 * 0x28 - 0x28;
        pdVar39 = param_1 + 0xe;
        if (0x27 < uVar32) {
          uVar32 = uVar32 / 0x28 + 1;
          uVar45 = uVar32 & 0xffffffffffffffe;
          pdVar34 = param_1 + 0x12;
          pdVar39 = pdVar39 + uVar45 * 5;
          uVar30 = uVar45;
          do {
            *(undefined4 *)pdVar34 = 3;
            *(undefined4 *)(pdVar34 + 5) = 3;
            uVar30 = uVar30 - 2;
            pdVar34 = pdVar34 + 10;
          } while (uVar30 != 0);
          if (uVar32 == uVar45) goto LAB_015b6958;
        }
        do {
          *(undefined4 *)(pdVar39 + 4) = 3;
          pdVar39 = pdVar39 + 5;
        } while (param_1 + (long)dVar21 * 5 + 0xe != pdVar39);
      }
      goto LAB_015b6958;
    }
  }
  else {
    dVar21 = param_1[0x22];
    if (((long)dVar21 * 5 & 0x1fffffffffffffffU) != 0) {
      uVar32 = (long)dVar21 * 0x28 - 0x28;
      pdVar39 = param_1 + 0xe;
      if (0x27 < uVar32) {
        uVar32 = uVar32 / 0x28 + 1;
        uVar45 = uVar32 & 0xffffffffffffffe;
        pdVar34 = param_1 + 0x12;
        pdVar39 = pdVar39 + uVar45 * 5;
        uVar30 = uVar45;
        do {
          *(undefined4 *)pdVar34 = 2;
          *(undefined4 *)(pdVar34 + 5) = 2;
          uVar30 = uVar30 - 2;
          pdVar34 = pdVar34 + 10;
        } while (uVar30 != 0);
        if (uVar32 == uVar45) goto LAB_015b6958;
      }
      do {
        *(undefined4 *)(pdVar39 + 4) = 2;
        pdVar39 = pdVar39 + 5;
      } while (param_1 + (long)dVar21 * 5 + 0xe != pdVar39);
    }
LAB_015b6958:
    *(undefined4 *)(param_1 + 0x47) = *param_9;
  }
  uVar9 = DAT_00418a40;
  uVar32 = *(ulong *)(param_4 + 0xe0);
  if ((uVar32 != 0) && (*(char *)(param_1 + 1) != '\0')) {
    uVar62 = 0;
    pdVar39 = local_eb8;
    uVar30 = 1;
    lVar41 = 0x78;
    uVar63 = NEON_fmov(0xbf800000,4);
    dVar51 = (param_2 * DAT_00417e90) / 180.0;
    plVar14 = alStack_e38;
    dVar21 = uStack_1488;
    do {
      uStack_1488._4_4_ = (undefined4)((ulong)dVar21 >> 0x20);
      if (*(char *)(pdVar39 + 1) != '\0') {
        local_1480 = pdVar39[2];
        dStack_1478 = pdVar39[3];
        dStack_1470 = pdVar39[4];
        local_1468 = pdVar39[5];
        local_1490._0_4_ = 0x101;
        local_1490._4_4_ = (undefined4)uVar63;
        uStack_1488._0_4_ = (undefined4)((ulong)uVar63 >> 0x20);
        plVar15 = (long *)((long)param_1 + lVar41);
        local_1460 = pdVar39[6];
        dStack_1458 = pdVar39[7];
        local_1450 = pdVar39[8];
        dStack_1448 = pdVar39[9];
        dStack_1438 = SUB168(*(undefined1 (*) [16])(pdVar39 + 10),8);
        local_1440 = SUB168(*(undefined1 (*) [16])(pdVar39 + 10),0);
        uStack_1428 = SUB168(*(undefined1 (*) [16])(pdVar39 + 0xc),8);
        uStack_1430 = SUB168(*(undefined1 (*) [16])(pdVar39 + 0xc),0);
                    /* try { // try from 015b6a3c to 015b6a73 has its CatchHandler @ 015b6f14 */
        if (((ulong)((long)param_15 + (plVar15[1] - *plVar15 >> 2)) <=
             (ulong)(*plVar14 - plVar14[-1] >> 2)) &&
           (auVar49._8_8_ = uVar62, auVar49._0_8_ = uVar9, auVar53._8_8_ = uVar62,
           auVar53._0_8_ = uVar9,
           uVar11 = FUN_015b8dd0(auVar49,auVar53,dVar51,dVar51,param_1 + 2,&local_1490),
           param_1 != pdVar39 && ((uVar11 ^ 0xffffffff) & 1) == 0)) {
          FUN_006e18bc(plVar15,plVar14[-1],*plVar14);
        }
        uVar32 = *(ulong *)(param_4 + 0xe0);
        dVar21 = (double)CONCAT44(uStack_1488._4_4_,(undefined4)uStack_1488);
      }
      do {
        uStack_1488 = dVar21;
        if (uVar32 <= uVar30) goto LAB_015b6a84;
        uVar30 = uVar30 + 1;
        pdVar39 = pdVar39 + 0x48;
        plVar14 = plVar14 + 0x4d;
        lVar41 = lVar41 + 0x28;
        dVar21 = uStack_1488;
      } while (*(char *)(param_1 + 1) == '\0');
    } while( true );
  }
LAB_015b6a84:
  if (bVar1) {
    if (*(char *)(param_1 + 1) == '\0') {
      if ((*(uint *)(PTR_PTR_01999da0 + 0x10) & 0xe) == 0) goto LAB_015b6bbc;
      if ((DAT_01a3bd48 & 1) == 0) {
        iVar13 = FUN_0192134c(&DAT_01a3bd48);
        if (iVar13 != 0) {
          DAT_01a3bd80 = 0;
          DAT_01a3bd78 = DAT_0040fba0._8_8_;
          DAT_01a3bd70 = (long)DAT_0040fba0;
          FUN_01921464(&DAT_01a3bd48);
        }
      }
      lVar26 = FUN_018f5418();
      lVar41 = DAT_01a3bd70;
      if (DAT_01a3bd70 <= lVar26) {
        lVar26 = FUN_0192a4f0(DAT_01a3bd70,DAT_01a3bd78 + lVar26);
        if (lVar26 == lVar41) {
          uVar12 = FUN_0192a640(0,&DAT_01a3bd80);
                    /* try { // try from 015b6b80 to 015b6b9b has its CatchHandler @ 015b6ea0 */
          FUN_0069fbe0(PTR_PTR_01999da0,2,
                       "{}Brute matching timed out after {} iterations WITHOUT a match.",0x3f,uVar12
                       ,lVar22 + -1);
          goto LAB_015b6bbc;
        }
      }
      puVar19 = &DAT_01a3bd80;
    }
    else {
      if ((*(uint *)(PTR_PTR_01999da0 + 0x10) & 0xe) == 0) goto LAB_015b6bbc;
      if ((DAT_01a3bd40 & 1) == 0) {
        iVar13 = FUN_0192134c(&DAT_01a3bd40);
        if (iVar13 != 0) {
          DAT_01a3bd60 = 0;
          DAT_01a3bd58 = DAT_0040fba0._8_8_;
          DAT_01a3bd50 = (long)DAT_0040fba0;
          FUN_01921464(&DAT_01a3bd40);
        }
      }
      lVar26 = FUN_018f5418();
      lVar41 = DAT_01a3bd50;
      if (DAT_01a3bd50 <= lVar26) {
        lVar26 = FUN_0192a4f0(DAT_01a3bd50,DAT_01a3bd58 + lVar26);
        if (lVar26 == lVar41) {
          uVar12 = FUN_0192a640(0,&DAT_01a3bd60);
                    /* try { // try from 015b6b00 to 015b6b1b has its CatchHandler @ 015b6ea4 */
          FUN_0069fbe0(PTR_PTR_01999da0,2,
                       "{}Brute matching timed out after {} iterations WITH a match.",0x3c,uVar12,
                       lVar22 + -1);
          goto LAB_015b6bbc;
        }
      }
      puVar19 = &DAT_01a3bd60;
    }
    FUN_0192a790(1,puVar19);
  }
LAB_015b6bbc:
  if (local_1000 != 0) {
    puVar38 = local_10b8 + local_1000 * 5;
    lVar22 = local_1000;
    do {
      pvVar17 = (void *)puVar38[-1];
      if (pvVar17 != (void *)0x0) {
        *puVar38 = pvVar17;
        free(pvVar17);
      }
      lVar22 = lVar22 + -1;
      puVar38 = puVar38 + -5;
    } while (lVar22 != 0);
  }
  if (local_ed0 != (undefined8 *)0x0) {
    local_ec8 = local_ed0;
    free(local_ed0);
  }
  uVar32 = local_5b8;
  if (local_5b8 != 0) {
    uVar30 = 0;
    pdVar39 = local_eb8 + local_5b8 * 0x48;
    do {
      lVar22 = uVar32 + ~uVar30;
      lVar41 = local_da8[lVar22 * 0x48];
      if (lVar41 != 0) {
        lVar26 = lVar41 * 0x28;
        do {
          pvVar17 = *(void **)((long)pdVar39 + lVar26 + -0x1f0);
          if (pvVar17 != (void *)0x0) {
            *(void **)((long)pdVar39 + lVar26 + -0x1e8) = pvVar17;
            free(pvVar17);
          }
          lVar41 = lVar41 + -1;
          lVar26 = lVar26 + -0x28;
        } while (lVar41 != 0);
      }
      uVar30 = uVar30 + 1;
      pdVar39 = pdVar39 + -0x48;
      local_da8[lVar22 * 0x48] = 0;
    } while (uVar30 != uVar32);
  }
  if (local_5b0 != (long *)0x0) {
    local_5a8 = local_5b0;
    free(local_5b0);
  }
  if (local_598 != (long *)0x0) {
    local_590 = local_598;
    free(local_598);
  }
  if (local_580 != (long *)0x0) {
    local_578 = local_580;
    free(local_580);
  }
  if (local_508 != 0) {
    uVar32 = 0;
    do {
      pvVar17 = (void *)local_568[(local_508 + ~uVar32) * 3];
      if (pvVar17 != (void *)0x0) {
        pvVar37 = (void *)local_568[(local_508 + ~uVar32) * 3 + 1];
        pvVar18 = pvVar17;
        if ((long)pvVar37 - (long)pvVar17 != 0) {
          uVar30 = ((long)pvVar37 - (long)pvVar17) - 0x10U >> 4;
          if (uVar30 == 0) {
LAB_015b6d58:
            do {
              pvVar18 = (void *)((long)pvVar37 + -0x10);
              *(undefined8 *)((long)pvVar37 + -8) = 0;
              pvVar37 = pvVar18;
            } while (pvVar17 != pvVar18);
          }
          else {
            uVar30 = uVar30 + 1;
            uVar23 = uVar30 & 0x1ffffffffffffffe;
            puVar38 = (undefined8 *)((long)pvVar37 + -8);
            uVar45 = uVar23;
            do {
              *puVar38 = 0;
              puVar38[-2] = 0;
              uVar45 = uVar45 - 2;
              puVar38 = puVar38 + -4;
            } while (uVar45 != 0);
            pvVar37 = (void *)((long)pvVar37 + uVar23 * -0x10);
            if (uVar30 != uVar23) goto LAB_015b6d58;
          }
          pvVar18 = (void *)local_568[(local_508 + ~uVar32) * 3];
        }
        local_568[(local_508 + ~uVar32) * 3 + 1] = (long)pvVar17;
        free(pvVar18);
      }
      uVar32 = uVar32 + 1;
    } while (uVar32 != local_508);
  }
  if (local_3f0 != 0.0) {
    puVar38 = auStack_4a8 + (long)local_3f0 * 5;
    dVar21 = local_3f0;
    do {
      pvVar17 = (void *)puVar38[-1];
      if (pvVar17 != (void *)0x0) {
        *puVar38 = pvVar17;
        free(pvVar17);
      }
      dVar21 = (double)((long)dVar21 + -1);
      puVar38 = puVar38 + -5;
    } while (dVar21 != 0.0);
  }
  if (local_1b0 != 0.0) {
    pdVar39 = adStack_268 + (long)local_1b0 * 5;
    dVar21 = local_1b0;
    do {
      pvVar17 = (void *)pdVar39[-1];
      if (pvVar17 != (void *)0x0) {
        *pdVar39 = (double)pvVar17;
        free(pvVar17);
      }
      dVar21 = (double)((long)dVar21 + -1);
      pdVar39 = pdVar39 + -5;
    } while (dVar21 != 0.0);
  }
  return;
}


// ==== 015b71d8  FUN_015b71d8  size=480

undefined8 * FUN_015b71d8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_1 = uVar2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  FUN_00703390(param_1 + 0xe,param_2 + 0xe,param_2 + 0xe + param_2[0x22] * 5);
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  uVar1 = *(undefined4 *)(param_2 + 0x47);
  *(undefined4 *)((long)param_1 + 0x23b) = *(undefined4 *)((long)param_2 + 0x23b);
  *(undefined4 *)(param_1 + 0x47) = uVar1;
  return param_1;
}


// ==== 015b73b8  FUN_015b73b8  size=544

undefined1  [16]
FUN_015b73b8(undefined8 param_1,long param_2,ulong param_3,ushort *param_4,uint param_5)

{
  bool bVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double local_18 [2];
  uint local_4;
  
  sVar7 = (short)param_5;
  if (param_3 < 2) {
    local_4 = 0;
  }
  else {
    pdVar19 = (double *)(param_2 + (long)sVar7 * 0x18);
    puVar2 = param_4 + param_3;
    lVar14 = 0;
    do {
      uVar6 = *param_4;
      lVar13 = lVar14;
      if ((uint)uVar6 != (param_5 & 0xffff)) {
        pdVar9 = (double *)(param_2 + (long)(short)uVar6 * 0x18);
        dVar20 = (pdVar19[1] - pdVar9[1]) * (pdVar19[1] - pdVar9[1]) +
                 (*pdVar19 - *pdVar9) * (*pdVar19 - *pdVar9) +
                 (pdVar19[2] - pdVar9[2]) * (pdVar19[2] - pdVar9[2]);
        if (dVar20 < 1.79769313486232e+308) {
          pdVar9 = local_18;
          if (lVar14 != 0) {
            pdVar10 = local_18;
            lVar12 = lVar14 << 3;
            do {
              pdVar9 = pdVar10;
              if (dVar20 < *pdVar10) break;
              lVar12 = lVar12 + -8;
              pdVar10 = pdVar10 + 1;
              pdVar9 = local_18 + lVar14;
            } while (lVar12 != 0);
          }
          uVar16 = (long)pdVar9 - (long)local_18;
          uVar15 = (long)(uVar16 * 0x20000000) >> 0x20;
          if (uVar15 < 2) {
            uVar11 = (uint)(lVar14 != 0);
            if ((int)(uVar16 >> 3) < (int)(uint)(lVar14 != 0)) {
              lVar13 = -(ulong)(lVar14 == 0);
              do {
                dVar21 = local_18[lVar13];
                *(undefined2 *)((long)&local_4 + (long)(int)uVar11 * 2) =
                     *(undefined2 *)((long)&local_4 + lVar13 * 2);
                local_18[(int)uVar11] = dVar21;
                uVar11 = (uint)lVar13;
                bVar1 = (long)uVar15 < lVar13;
                lVar13 = lVar13 + -1;
              } while (bVar1);
            }
            *(ushort *)((long)&local_4 + uVar15 * 2) = uVar6;
            lVar13 = 2;
            if (lVar14 + 1U < 2) {
              lVar13 = lVar14 + 1;
            }
            local_18[uVar15] = dVar20;
          }
        }
      }
      param_4 = param_4 + 1;
      lVar14 = lVar13;
    } while (param_4 != puVar2);
  }
  uVar16 = 0;
  uVar15 = 0xffffffff00000000;
  uVar17 = 0xffffffff;
  if (((~param_5 & 0xffff) != 0) && ((~local_4 & 0xffff) != 0)) {
    uVar11 = local_4 >> 0x10;
    uVar18 = 0xffffffff00000000;
    if (uVar11 != 0xffff) {
      uVar5 = local_4;
      if (sVar7 <= (short)local_4) {
        uVar5 = param_5;
      }
      uVar3 = local_4;
      if ((short)local_4 <= sVar7) {
        uVar3 = param_5;
      }
      uVar4 = uVar11;
      if ((int)(short)uVar5 <= (int)local_4 >> 0x10) {
        uVar4 = uVar5;
      }
      uVar5 = uVar11;
      if ((int)local_4 >> 0x10 <= (int)(short)uVar3) {
        uVar5 = uVar3;
      }
      uVar11 = ((local_4 + param_5 + uVar11) - uVar4) - uVar5;
      pdVar19 = (double *)(param_2 + (long)(short)uVar4 * 0x18);
      dVar21 = pdVar19[1];
      dVar20 = *pdVar19;
      sVar7 = (short)uVar11;
      pdVar19 = (double *)(param_2 + (long)(short)uVar5 * 0x18);
      pdVar9 = (double *)(param_2 + (long)sVar7 * 0x18);
      uVar15 = -((ulong)(uVar4 >> 0xf) & 1) & 0xffff000000000000 | ((ulong)uVar4 & 0xffff) << 0x20;
      auVar22._0_8_ = *pdVar19 - dVar20;
      auVar22._8_8_ = pdVar19[1] - dVar21;
      auVar22 = NEON_ext(auVar22,auVar22,8,1);
      sVar8 = (short)uVar5;
      if (0.0 <= (*pdVar9 - dVar20) * auVar22._0_8_ - (pdVar9[1] - dVar21) * auVar22._8_8_) {
        uVar11 = uVar5;
        sVar8 = sVar7;
      }
      uVar18 = -((ulong)(uVar11 >> 0xf) & 1) & 0xffff000000000000 | ((ulong)uVar11 & 0xffff) << 0x20
      ;
      uVar17 = (long)sVar8 & 0xffffffff;
      uVar16 = 1;
    }
    auVar23._0_8_ = uVar15 | uVar16;
    auVar23._8_8_ = uVar18 | uVar17;
    return auVar23;
  }
  auVar24._8_8_ = 0xffffffffffffffff;
  auVar24._0_8_ = 0xffffffff00000000;
  return auVar24;
}


// ==== 015b75d8  FUN_015b75d8  size=440

void FUN_015b75d8(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *__ptr;
  long lVar12;
  long lVar13;
  
  pvVar7 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar13 = (long)__ptr - (long)pvVar7 >> 4;
  uVar6 = lVar13 + 1;
  if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar10 = param_1[2] - (long)pvVar7 >> 3;
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar7 >> 4)) {
    uVar6 = 0xfffffffffffffff;
  }
  if (uVar6 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar6 << 4);
  }
  uVar2 = *param_2;
  uVar3 = *param_3;
  uVar4 = *param_4;
  puVar1 = (undefined2 *)(lVar5 + lVar13 * 0x10);
  lVar5 = lVar5 + uVar6 * 0x10;
  *(undefined8 *)(puVar1 + 4) = 3;
  *puVar1 = (short)uVar2;
  puVar1[1] = (short)uVar3;
  puVar1[2] = (short)uVar4;
  if (__ptr == pvVar7) {
    *param_1 = (long)puVar1;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar5;
  }
  else {
    lVar13 = 0;
    do {
      *(undefined8 *)((long)puVar1 + lVar13 + -8) = 0;
      *(undefined8 *)((long)puVar1 + lVar13 + -8) = *(undefined8 *)((long)__ptr + lVar13 + -8);
      memcpy((void *)((long)puVar1 + lVar13 + -0x10),(void *)((long)__ptr + lVar13 + -0x10),
             *(long *)((long)__ptr + lVar13 + -8) << 1);
      lVar12 = lVar13 + -0x10;
      *(undefined8 *)((long)__ptr + lVar13 + -8) = 0;
      lVar13 = lVar12;
    } while ((long)pvVar7 - (long)__ptr != lVar12);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = (long)puVar1 + lVar12;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar5;
    if ((long)pvVar7 - (long)__ptr != 0) {
      uVar6 = ((long)pvVar7 - (long)__ptr) - 0x10U >> 4;
      if (uVar6 != 0) {
        uVar6 = uVar6 + 1;
        uVar9 = uVar6 & 0x1ffffffffffffffe;
        puVar11 = (undefined8 *)((long)pvVar7 + -8);
        uVar10 = uVar9;
        do {
          *puVar11 = 0;
          puVar11[-2] = 0;
          uVar10 = uVar10 - 2;
          puVar11 = puVar11 + -4;
        } while (uVar10 != 0);
        pvVar7 = (void *)((long)pvVar7 + uVar9 * -0x10);
        if (uVar6 == uVar9) goto LAB_015b7744;
      }
      do {
        pvVar8 = (void *)((long)pvVar7 + -0x10);
        *(undefined8 *)((long)pvVar7 + -8) = 0;
        pvVar7 = pvVar8;
      } while (__ptr != pvVar8);
    }
  }
LAB_015b7744:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 015b7790  FUN_015b7790  size=280

undefined1  [16] FUN_015b7790(long *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
        uVar1 = FUN_01671654(param_2,plVar8 + 4);
        plVar9 = plVar8;
        if ((uVar1 & 1) == 0) break;
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar8;
          goto joined_r0x015b7810;
        }
      }
      uVar1 = FUN_01671654(plVar8 + 4,param_2);
      if ((uVar1 & 1) == 0) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x015b7810:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
    lVar4 = *(long *)(param_3 + 8);
    puVar5[5] = lVar4;
    __memcpy_chk(puVar5 + 4,param_3,lVar4 << 1,0x10);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    *plVar8 = (long)puVar5;
    puVar2 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar2);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar10._8_8_ = uVar3;
  auVar10._0_8_ = puVar5;
  return auVar10;
}


// ==== 015b78a8  FUN_015b78a8  size=212

undefined8 * FUN_015b78a8(long *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x30);
  lVar5 = *(long *)(param_2 + 8);
  puVar2[5] = lVar5;
  __memcpy_chk(puVar2 + 4,param_2,lVar5 << 1,0x10);
  plVar6 = param_1 + 1;
  plVar1 = (long *)*plVar6;
  plVar7 = plVar6;
  if ((long *)*plVar6 != (long *)0x0) {
    do {
                    /* try { // try from 015b790c to 015b7913 has its CatchHandler @ 015b797c */
      while (plVar7 = plVar1, uVar3 = FUN_01671654(puVar2 + 4,plVar7 + 4), (uVar3 & 1) != 0) {
        plVar6 = plVar7;
        plVar1 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_015b792c;
      }
      plVar1 = (long *)plVar7[1];
    } while ((long *)plVar7[1] != (long *)0x0);
    plVar6 = plVar7 + 1;
  }
LAB_015b792c:
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = plVar7;
  *plVar6 = (long)puVar2;
  puVar4 = puVar2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar4 = (undefined8 *)*plVar6;
  }
  FUN_0068b434(param_1[1],puVar4);
  param_1[2] = param_1[2] + 1;
  return puVar2;
}


// ==== 015b7990  FUN_015b7990  size=336

/* WARNING: Type propagation algorithm not settling */

long FUN_015b7990(long param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar5 = (long *)*(long *)(param_1 + 8);
  plVar1 = (long *)(param_1 + 8);
joined_r0x015b79a8:
  do {
    plVar6 = plVar5;
    if (plVar6 == (long *)0x0) goto LAB_015b7a70;
    uVar2 = FUN_01671654(param_2,plVar6 + 4);
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01671654(plVar6 + 4,param_2);
      if ((uVar2 & 1) != 0) {
        plVar5 = (long *)plVar6[1];
        goto joined_r0x015b79a8;
      }
      plVar7 = (long *)*plVar6;
      plVar5 = plVar6;
      if (plVar7 == (long *)0x0) {
        plVar6 = (long *)plVar6[1];
      }
      else {
        do {
          uVar2 = FUN_01671654(plVar7 + 4,param_2);
          lVar3 = 8;
          if ((uVar2 & 1) == 0) {
            lVar3 = 0;
            plVar5 = plVar7;
          }
          plVar7 = *(long **)((long)plVar7 + lVar3);
        } while (plVar7 != (long *)0x0);
        plVar6 = (long *)plVar6[1];
      }
      for (; plVar6 != (long *)0x0; plVar6 = *(long **)((long)plVar6 + lVar3)) {
        uVar2 = FUN_01671654(param_2,plVar6 + 4);
        lVar3 = 0;
        plVar7 = plVar6;
        if ((uVar2 & 1) == 0) {
          lVar3 = 8;
          plVar7 = plVar1;
        }
        plVar1 = plVar7;
      }
      if (plVar5 == plVar1) {
LAB_015b7a70:
        lVar3 = 0;
      }
      else {
        lVar3 = 0;
        do {
          plVar6 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) {
            plVar6 = plVar5 + 2;
            plVar7 = (long *)*plVar6;
            if ((long *)*plVar7 != plVar5) {
              do {
                lVar4 = *plVar6;
                plVar6 = (long *)(lVar4 + 0x10);
                plVar7 = (long *)*plVar6;
              } while (*plVar7 != lVar4);
            }
          }
          else {
            do {
              plVar7 = plVar6;
              plVar6 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          lVar3 = lVar3 + 1;
          plVar5 = plVar7;
        } while (plVar7 != plVar1);
      }
      return lVar3;
    }
    plVar5 = (long *)*plVar6;
    plVar1 = plVar6;
  } while( true );
}


// ==== 015b7ae0  FUN_015b7ae0  size=504

void FUN_015b7ae0(long *param_1,void *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong uVar9;
  void *__ptr;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  pvVar6 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  uVar12 = (long)__ptr - (long)pvVar6;
  uVar5 = ((long)uVar12 >> 4) + 1;
  if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar9 = param_1[2] - (long)pvVar6 >> 3;
  if (uVar5 <= uVar9) {
    uVar5 = uVar9;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar6 >> 4)) {
    uVar5 = 0xfffffffffffffff;
  }
  if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar3 = FUN_0068b3fc(uVar5 * 0x10);
  lVar4 = *(long *)((long)param_2 + 8);
  pvVar8 = (void *)(lVar3 + ((long)uVar12 >> 4) * 0x10);
  lVar1 = lVar3 + uVar5 * 0x10;
  *(long *)((long)pvVar8 + 8) = lVar4;
  memcpy(pvVar8,param_2,lVar4 << 1);
  if (__ptr == pvVar6) {
    *param_1 = (long)pvVar8;
    param_1[1] = (long)pvVar8 + 0x10;
    param_1[2] = lVar1;
  }
  else {
    uVar5 = uVar12;
    if ((long)uVar12 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    uVar9 = (long)pvVar6 - (long)__ptr;
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    uVar2 = uVar9;
    if ((long)uVar9 <= (long)uVar12) {
      uVar2 = uVar12;
    }
    uVar10 = 0;
    do {
      lVar4 = lVar3 + uVar5 * (uVar2 >> 4) * 0x10 + uVar10;
      *(undefined8 *)(lVar4 + -8) = 0;
      *(undefined8 *)(lVar4 + -8) = *(undefined8 *)((long)__ptr + (uVar10 - 8));
      memcpy((void *)(lVar4 + -0x10),(void *)((long)__ptr + (uVar10 - 0x10)),
             *(long *)((long)__ptr + (uVar10 - 8)) << 1);
      uVar11 = uVar10 - 0x10;
      *(undefined8 *)((long)__ptr + (uVar10 - 8)) = 0;
      uVar10 = uVar11;
    } while (uVar9 != uVar11);
    uVar5 = uVar12;
    if ((long)uVar12 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    if ((long)uVar9 <= (long)uVar12) {
      uVar9 = uVar12;
    }
    *param_1 = lVar3 + uVar5 * (uVar9 >> 4) * 0x10 + uVar11;
    param_1[1] = (long)pvVar8 + 0x10;
    param_1[2] = lVar1;
    if ((long)pvVar6 - (long)__ptr != 0) {
      uVar5 = ((long)pvVar6 - (long)__ptr) - 0x10U >> 4;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar9 = uVar5 & 0x1ffffffffffffffe;
        puVar7 = (undefined8 *)((long)pvVar6 + -8);
        uVar12 = uVar9;
        do {
          *puVar7 = 0;
          puVar7[-2] = 0;
          uVar12 = uVar12 - 2;
          puVar7 = puVar7 + -4;
        } while (uVar12 != 0);
        pvVar6 = (void *)((long)pvVar6 + uVar9 * -0x10);
        if (uVar5 == uVar9) goto LAB_015b7c84;
      }
      do {
        pvVar8 = (void *)((long)pvVar6 + -0x10);
        *(undefined8 *)((long)pvVar6 + -8) = 0;
        pvVar6 = pvVar8;
      } while (__ptr != pvVar8);
    }
  }
LAB_015b7c84:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 015b7cd8  FUN_015b7cd8  size=428

void FUN_015b7cd8(long *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *__ptr;
  long lVar11;
  long lVar12;
  
  pvVar6 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar12 = (long)__ptr - (long)pvVar6 >> 4;
  uVar5 = lVar12 + 1;
  if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar9 = param_1[2] - (long)pvVar6 >> 3;
  if (uVar5 <= uVar9) {
    uVar5 = uVar9;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar6 >> 4)) {
    uVar5 = 0xfffffffffffffff;
  }
  if (uVar5 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar5 << 4);
  }
  uVar2 = *param_2;
  uVar3 = *param_3;
  puVar1 = (undefined2 *)(lVar4 + lVar12 * 0x10);
  lVar4 = lVar4 + uVar5 * 0x10;
  *(undefined8 *)(puVar1 + 4) = 2;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  if (__ptr == pvVar6) {
    *param_1 = (long)puVar1;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar4;
  }
  else {
    lVar12 = 0;
    do {
      *(undefined8 *)((long)puVar1 + lVar12 + -8) = 0;
      *(undefined8 *)((long)puVar1 + lVar12 + -8) = *(undefined8 *)((long)__ptr + lVar12 + -8);
      memcpy((void *)((long)puVar1 + lVar12 + -0x10),(void *)((long)__ptr + lVar12 + -0x10),
             *(long *)((long)__ptr + lVar12 + -8) << 1);
      lVar11 = lVar12 + -0x10;
      *(undefined8 *)((long)__ptr + lVar12 + -8) = 0;
      lVar12 = lVar11;
    } while ((long)pvVar6 - (long)__ptr != lVar11);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = (long)puVar1 + lVar11;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar4;
    if ((long)pvVar6 - (long)__ptr != 0) {
      uVar5 = ((long)pvVar6 - (long)__ptr) - 0x10U >> 4;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar8 = uVar5 & 0x1ffffffffffffffe;
        puVar10 = (undefined8 *)((long)pvVar6 + -8);
        uVar9 = uVar8;
        do {
          *puVar10 = 0;
          puVar10[-2] = 0;
          uVar9 = uVar9 - 2;
          puVar10 = puVar10 + -4;
        } while (uVar9 != 0);
        pvVar6 = (void *)((long)pvVar6 + uVar8 * -0x10);
        if (uVar5 == uVar8) goto LAB_015b7e38;
      }
      do {
        pvVar7 = (void *)((long)pvVar6 + -0x10);
        *(undefined8 *)((long)pvVar6 + -8) = 0;
        pvVar6 = pvVar7;
      } while (__ptr != pvVar7);
    }
  }
LAB_015b7e38:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 015b7e84  FUN_015b7e84  size=496

void FUN_015b7e84(long *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined2 uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  void *__ptr;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  pvVar8 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  uVar12 = (long)__ptr - (long)pvVar8;
  uVar7 = ((long)uVar12 >> 4) + 1;
  if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar11 = param_1[2] - (long)pvVar8 >> 3;
  if (uVar7 <= uVar11) {
    uVar7 = uVar11;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar8 >> 4)) {
    uVar7 = 0xfffffffffffffff;
  }
  if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar6 = FUN_0068b3fc(uVar7 * 0x10);
  uVar5 = *param_2;
  puVar1 = (undefined2 *)(lVar6 + ((long)uVar12 >> 4) * 0x10);
  lVar2 = lVar6 + uVar7 * 0x10;
  *(undefined8 *)(puVar1 + 4) = 1;
  *puVar1 = uVar5;
  if (__ptr == pvVar8) {
    *param_1 = (long)puVar1;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar2;
  }
  else {
    uVar7 = uVar12;
    if ((long)uVar12 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar11 = (long)pvVar8 - (long)__ptr;
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar4 = uVar11;
    if ((long)uVar11 <= (long)uVar12) {
      uVar4 = uVar12;
    }
    uVar13 = 0;
    do {
      lVar3 = lVar6 + uVar7 * (uVar4 >> 4) * 0x10 + uVar13;
      *(undefined8 *)(lVar3 + -8) = 0;
      *(undefined8 *)(lVar3 + -8) = *(undefined8 *)((long)__ptr + (uVar13 - 8));
      memcpy((void *)(lVar3 + -0x10),(void *)((long)__ptr + (uVar13 - 0x10)),
             *(long *)((long)__ptr + (uVar13 - 8)) << 1);
      uVar14 = uVar13 - 0x10;
      *(undefined8 *)((long)__ptr + (uVar13 - 8)) = 0;
      uVar13 = uVar14;
    } while (uVar11 != uVar14);
    uVar7 = uVar12;
    if ((long)uVar12 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    if ((long)uVar11 <= (long)uVar12) {
      uVar11 = uVar12;
    }
    *param_1 = lVar6 + uVar7 * (uVar11 >> 4) * 0x10 + uVar14;
    param_1[1] = (long)(puVar1 + 8);
    param_1[2] = lVar2;
    if ((long)pvVar8 - (long)__ptr != 0) {
      uVar7 = ((long)pvVar8 - (long)__ptr) - 0x10U >> 4;
      if (uVar7 != 0) {
        uVar7 = uVar7 + 1;
        uVar11 = uVar7 & 0x1ffffffffffffffe;
        puVar9 = (undefined8 *)((long)pvVar8 + -8);
        uVar12 = uVar11;
        do {
          *puVar9 = 0;
          puVar9[-2] = 0;
          uVar12 = uVar12 - 2;
          puVar9 = puVar9 + -4;
        } while (uVar12 != 0);
        pvVar8 = (void *)((long)pvVar8 + uVar11 * -0x10);
        if (uVar7 == uVar11) goto LAB_015b8020;
      }
      do {
        pvVar10 = (void *)((long)pvVar8 + -0x10);
        *(undefined8 *)((long)pvVar8 + -8) = 0;
        pvVar8 = pvVar10;
      } while (__ptr != pvVar10);
    }
  }
LAB_015b8020:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 015b8074  FUN_015b8074  size=304

undefined1  [16]
FUN_015b8074(long *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined8 *__ptr;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x30);
  uVar1 = *param_3;
  uVar2 = *param_4;
  puVar5 = __ptr + 4;
  *(undefined2 *)puVar5 = *param_2;
  __ptr[5] = 3;
  *(undefined2 *)((long)__ptr + 0x22) = uVar1;
  *(undefined2 *)((long)__ptr + 0x24) = uVar2;
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
                    /* try { // try from 015b80d8 to 015b8107 has its CatchHandler @ 015b81a4 */
        uVar3 = FUN_01671654(puVar5,plVar8 + 4);
        plVar9 = plVar8;
        if ((uVar3 & 1) == 0) break;
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar8;
          goto joined_r0x015b8128;
        }
      }
      uVar3 = FUN_01671654(plVar8 + 4,puVar5);
      if ((uVar3 & 1) == 0) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x015b8128:
  if (puVar5 == (undefined8 *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = plVar9;
    *plVar8 = (long)__ptr;
    puVar5 = __ptr;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar5 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar5);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
    puVar5 = __ptr;
  }
  else {
    free(__ptr);
    uVar4 = 0;
  }
  auVar10._8_8_ = uVar4;
  auVar10._0_8_ = puVar5;
  return auVar10;
}


// ==== 015b8830  FUN_015b8830  size=224

bool FUN_015b8830(long param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  if ((*(long *)(param_1 + 0x110) * 5 & 0x1fffffffffffffffU) == 0) {
    return param_2 == 0;
  }
  uVar6 = *(long *)(param_1 + 0x110) * 0x28 - 0x28;
  lVar5 = param_1 + 0x70;
  uVar7 = 0;
  if (0x4f < uVar6) {
    uVar9 = uVar6 / 0x28 + 1;
    uVar10 = uVar9 & 0xffffffffffffffe;
    uVar8 = 0;
    lVar5 = lVar5 + uVar10 * 0x28;
    plVar11 = (long *)(param_1 + 0xa8);
    uVar12 = uVar10;
    do {
      plVar3 = plVar11 + -6;
      plVar2 = plVar11 + -5;
      plVar1 = plVar11 + -1;
      lVar4 = *plVar11;
      plVar11 = plVar11 + 10;
      uVar14 = *plVar2 - *plVar3 >> 2;
      uVar13 = lVar4 - *plVar1 >> 2;
      if (uVar7 <= uVar14) {
        uVar7 = uVar14;
      }
      if (uVar8 <= uVar13) {
        uVar8 = uVar13;
      }
      uVar12 = uVar12 - 2;
    } while (uVar12 != 0);
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    if (uVar9 == uVar10) goto LAB_015b88f4;
  }
  do {
    plVar11 = (long *)(lVar5 + 8);
    plVar3 = (long *)(lVar5 + 0x10);
    lVar5 = lVar5 + 0x28;
    uVar9 = *plVar3 - *plVar11 >> 2;
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
  } while (uVar6 + param_1 + 0x98 != lVar5);
LAB_015b88f4:
  return (ulong)(long)param_2 <= uVar7;
}


// ==== 015b8910  FUN_015b8910  size=60

void FUN_015b8910(long param_1,long param_2,short *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)(param_3 + 4);
  *(long *)(param_1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    lVar3 = *(long *)(param_2 + 0x70);
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      lVar2 = lVar2 + -1;
      puVar4 = (undefined8 *)(lVar3 + (long)*param_3 * 0x24);
      *(undefined8 *)(puVar1 + -2) = *puVar4;
      *puVar1 = *(undefined4 *)(puVar4 + 1);
      param_3 = param_3 + 1;
      puVar1 = puVar1 + 3;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 015b894c  FUN_015b894c  size=80

void FUN_015b894c(long param_1,undefined8 param_2,long param_3,short *param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_4 + 4);
  *(long *)(param_1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    pfVar1 = (float *)(param_1 + 4);
    do {
      lVar2 = lVar2 + -1;
      lVar3 = param_3 + (long)*param_4 * 0x50;
      pfVar1[-1] = (float)*(double *)(lVar3 + 0x10);
      *pfVar1 = (float)*(double *)(lVar3 + 0x18);
      pfVar1[1] = (float)*(double *)(lVar3 + 0x20);
      pfVar1 = pfVar1 + 3;
      param_4 = param_4 + 1;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 015b899c  FUN_015b899c  size=172

void FUN_015b899c(undefined8 param_1,char *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  if ((((PTR_DAT_019a6358[0x10] & 1) != 0) && (!NAN(*(double *)(param_2 + 0x118)))) &&
     ((*param_2 != '\0' || ((param_2[1] != '\0' || (param_2[2] != '\0')))))) {
    FUN_015b8a48();
    return;
  }
  dVar1 = (double)*(float *)(param_2 + 4) * DAT_00418a30;
  dVar2 = DAT_00418e58;
  if (1.0 < dVar1) {
    dVar2 = 0.0;
  }
  dVar3 = ((double)*(float *)(param_2 + 8) * 5.0 * DAT_00417e90) / 180.0;
  FUN_015b8dd0(dVar1 + dVar2,dVar1,dVar3,dVar3);
  return;
}


// ==== 015b8a48  FUN_015b8a48  size=904

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_015b8a48(double *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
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
  double *local_1a0;
  double *pdStack_198;
  double local_190;
  double local_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  undefined1 *local_a0;
  undefined1 auStack_98 [8];
  double **local_90 [2];
  double *local_80;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_e8 = *param_1;
  dStack_d0 = param_1[1];
  dStack_e0 = param_1[3];
  local_c8 = param_1[4];
  local_d8 = param_1[6];
  dStack_c0 = param_1[7];
  local_b8 = param_1[2];
  dStack_b0 = param_1[5];
  local_a8 = param_1[8];
  local_130 = *(double *)(param_2 + 0x10);
  dStack_118 = *(double *)(param_2 + 0x18);
  dStack_128 = *(double *)(param_2 + 0x28);
  local_110 = *(double *)(param_2 + 0x30);
  dVar5 = param_1[10];
  dVar4 = param_1[9];
  dVar8 = param_1[0xb];
  local_120 = *(double *)(param_2 + 0x40);
  dStack_108 = *(double *)(param_2 + 0x48);
  local_100 = *(double *)(param_2 + 0x20);
  dStack_f8 = *(double *)(param_2 + 0x38);
  local_f0 = *(double *)(param_2 + 0x50);
  if (NAN(*(double *)(param_2 + 0x118))) {
    if (*(char *)(param_2 + 2) != '\0') {
      dVar4 = (double)*(float *)(param_2 + 8) * 5.0;
      if (dVar4 <= 10.0) {
        dVar4 = 10.0;
      }
      dVar15 = (double)*(float *)(param_2 + 0x2f8);
      dVar14 = (double)*(float *)(param_2 + 0x2fc);
      dVar13 = (double)*(float *)(param_2 + 0x300);
      dVar10 = local_110 * dVar14 + dVar15 * dStack_118 + dVar13 * dStack_108;
      dVar11 = dStack_128 * dVar14 + dVar15 * local_130 + dVar13 * local_120;
      dVar7 = dVar10 * local_c8;
      dVar12 = dStack_f8 * dVar14 + dVar15 * local_100 + dVar13 * local_f0;
      dVar6 = dStack_d0 * dVar10;
      dVar5 = dStack_e0 * dVar11;
      dVar10 = dVar10 * dStack_c0;
      dVar8 = dVar11 * local_e8;
      dVar3 = dStack_b0 * dVar12;
      dVar11 = local_d8 * dVar11;
      dVar9 = dVar12 * local_b8;
      dVar12 = local_a8 * dVar12;
      dVar4 = cos((dVar4 * DAT_00417e90) / 180.0);
      if ((dVar7 + dVar5 + dVar3) * dVar14 + dVar15 * (dVar6 + dVar8 + dVar9) +
          dVar13 * (dVar10 + dVar11 + dVar12) <= dVar4) goto LAB_015b8b30;
    }
    bVar2 = true;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    dVar11 = *(double *)(param_2 + 0x60);
    dVar3 = *(double *)(param_2 + 0x58);
    dVar9 = *(double *)(param_2 + 0x68);
    local_1a0 = &local_130;
    pdStack_198 = &local_e8;
    FUN_015ba458(local_90,&local_1a0);
    FUN_015ba128(&local_150,local_90);
    local_170 = local_150 * dStack_138;
    dStack_168 = dStack_148 * dStack_138;
    local_160 = dStack_138 * local_140;
    if (dStack_138 <= DAT_00418090) {
      if (NAN(*(double *)(param_2 + 0x70))) {
        dVar4 = (*(double *)(param_2 + 0x2b0) * local_170 +
                 *(double *)(param_2 + 0x2c8) * dStack_168 +
                *(double *)(param_2 + 0x2e0) * local_160) * local_170 +
                (*(double *)(param_2 + 0x2b8) * local_170 +
                 *(double *)(param_2 + 0x2d0) * dStack_168 +
                *(double *)(param_2 + 0x2e8) * local_160) * dStack_168 +
                (*(double *)(param_2 + 0x2f0) * local_160 +
                 dStack_168 * *(double *)(param_2 + 0x2d8) +
                local_170 * *(double *)(param_2 + 0x2c0)) * local_160;
        dVar5 = *(double *)(PTR_DAT_019a6368 + 0x10) * *(double *)(PTR_DAT_019a6368 + 0x10);
      }
      else {
        local_a0 = auStack_98;
        local_1a0 = (double *)(dVar3 - dVar4);
        pdStack_198 = (double *)(dVar11 - dVar5);
        local_190 = dVar9 - dVar8;
        local_90[0] = &local_1a0;
        local_80 = &local_70;
        local_70 = *(double *)(param_2 + 400) * (double)local_1a0 +
                   *(double *)(param_2 + 0x1c0) * (double)pdStack_198 +
                   *(double *)(param_2 + 0x1f0) * local_190 +
                   *(double *)(param_2 + 0x220) * local_170 +
                   *(double *)(param_2 + 0x250) * dStack_168 +
                   *(double *)(param_2 + 0x280) * local_160;
        dStack_68 = *(double *)(param_2 + 0x198) * (double)local_1a0 +
                    *(double *)(param_2 + 0x1c8) * (double)pdStack_198 +
                    *(double *)(param_2 + 0x1f8) * local_190 +
                    *(double *)(param_2 + 0x228) * local_170 +
                    *(double *)(param_2 + 600) * dStack_168 +
                    *(double *)(param_2 + 0x288) * local_160;
        local_60 = *(double *)(param_2 + 0x1a0) * (double)local_1a0 +
                   *(double *)(param_2 + 0x1d0) * (double)pdStack_198 +
                   *(double *)(param_2 + 0x200) * local_190 +
                   *(double *)(param_2 + 0x230) * local_170 +
                   *(double *)(param_2 + 0x260) * dStack_168 +
                   *(double *)(param_2 + 0x290) * local_160;
        dStack_58 = *(double *)(param_2 + 0x1a8) * (double)local_1a0 +
                    *(double *)(param_2 + 0x1d8) * (double)pdStack_198 +
                    *(double *)(param_2 + 0x208) * local_190 +
                    *(double *)(param_2 + 0x238) * local_170 +
                    *(double *)(param_2 + 0x268) * dStack_168 +
                    *(double *)(param_2 + 0x298) * local_160;
        local_50 = *(double *)(param_2 + 0x1b0) * (double)local_1a0 +
                   *(double *)(param_2 + 0x1e0) * (double)pdStack_198 +
                   *(double *)(param_2 + 0x210) * local_190 +
                   *(double *)(param_2 + 0x240) * local_170 +
                   *(double *)(param_2 + 0x270) * dStack_168 +
                   *(double *)(param_2 + 0x2a0) * local_160;
        dStack_48 = *(double *)(param_2 + 0x1b8) * (double)local_1a0 +
                    *(double *)(param_2 + 0x1e8) * (double)pdStack_198 +
                    *(double *)(param_2 + 0x218) * local_190 +
                    *(double *)(param_2 + 0x248) * local_170 +
                    *(double *)(param_2 + 0x278) * dStack_168 +
                    *(double *)(param_2 + 0x2a8) * local_160;
        dVar4 = dStack_168 * local_50 + local_190 * local_60 + (double)local_1a0 * local_70 +
                local_160 * dStack_48 + local_170 * dStack_58 + (double)pdStack_198 * dStack_68;
        dVar5 = *(double *)(PTR_DAT_019a6360 + 0x10) * *(double *)(PTR_DAT_019a6360 + 0x10);
        local_188 = local_170;
        local_180 = dStack_168;
        dStack_178 = local_160;
      }
      bVar2 = dVar4 < dVar5;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_015b8d70;
    }
LAB_015b8b30:
    bVar2 = false;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
LAB_015b8d70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


