// unsorted part 91 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   005619bc  FUN_005619bc  [none]
//   005629a0  FUN_005629a0  [none]
//   00562c50  FUN_00562c50  [none]
//   00562d3c  FUN_00562d3c  [none]
//   00562d78  FUN_00562d78  [none]
//   00562d84  FUN_00562d84  [none]
//   00562dfc  FUN_00562dfc  [none]
//   00562e78  FUN_00562e78  [none]
//   00562fb0  FUN_00562fb0  [none]
//   005630f8  FUN_005630f8  [none]
//   00563b24  FUN_00563b24  [none]

// ==== 005619bc  FUN_005619bc  size=4038

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_005619bc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  code *__dest;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint *extraout_r2;
  uint uVar15;
  uint *extraout_r2_00;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  code *pcVar26;
  code *__src;
  size_t sVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  bool bVar34;
  bool bVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined4 uVar40;
  uint *local_9c;
  uint *local_84;
  int local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[4] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    iVar4 = FUN_00561900(param_1,param_2);
    if (iVar4 == 1) {
      return 1;
    }
    if (iVar4 == -1) {
      return 0xffffffff;
    }
  }
  puVar30 = param_1 + 0xa1b;
  iVar4 = FUN_00562d3c();
  uVar36 = 0;
  uVar37 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar39 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3 = iVar4 + param_3;
  param_1[0xc] = iVar4;
  __dest = (code *)(param_1 + 0x61b);
  puVar5 = param_1 + 0xd;
  do {
    uVar14 = iVar4 - param_1[5];
    if (86399999 < uVar14) {
      uVar14 = param_1[5] - iVar4;
    }
    if (999 < uVar14) {
      FUN_005600c2(param_1);
    }
    iVar4 = FUN_00561294(param_1,1);
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    iVar4 = 0;
    while( true ) {
      local_6c = 0x1000;
      local_70 = param_1 + 0x21b;
      uVar14 = FUN_00562dfc(*param_1,puVar30,&local_70,1);
      if ((int)uVar14 < 0) {
        return 0xffffffff;
      }
      if (uVar14 == 0) break;
      param_1[0xa1d] = param_1 + 0x21b;
      param_1[0xa1e] = uVar14;
      param_1[0xa21] = param_1[0xa21] + uVar14;
      param_1[0xa22] = param_1[0xa22] + 1;
      if ((code *)param_1[0xa23] == (code *)0x0) {
LAB_00561ad2:
        if (uVar14 < 2) goto LAB_00561a80;
        __src = (code *)param_1[0xa1d];
        sVar27 = 4;
        iVar6 = param_1[0x216];
        uVar20 = (uint)*(ushort *)__src << 0x18;
        uVar16 = (uVar20 & 0x80000000) >> 0x10;
        if (uVar16 == 0) {
          sVar27 = 2;
        }
        uVar17 = (uVar20 & 0xfffffff | (uint)(*(ushort *)__src >> 8) << 0x10) >> 0x10;
        if (iVar6 != 0) {
          sVar27 = sVar27 + 4;
        }
        if (uVar17 != 0xfff) {
          if ((uVar17 < (uint)param_1[10]) &&
             (puVar31 = (uint *)(param_1[9] + uVar17 * 0x180), puVar31[9] != 0 && puVar31[9] != 9))
          {
            if (*puVar30 == puVar31[6]) {
              if ((*puVar30 == 0xffffffff) || (*(ushort *)(param_1 + 0xa1c) == (ushort)puVar31[7]))
              {
LAB_005628ca:
                if ((0xffe < (ushort)puVar31[3]) ||
                   ((uVar20 & 0x3fffffff) >> 0x1c == (uint)*(byte *)((int)puVar31 + 0x15)))
                goto LAB_00561b0e;
              }
            }
            else if (puVar31[6] == 0xffffffff) goto LAB_005628ca;
          }
          goto LAB_00561a80;
        }
        puVar31 = (uint *)0x0;
LAB_00561b0e:
        local_84 = (uint *)(((uVar20 & 0xc0000000) >> 0x10) << 0x11);
        pcVar26 = __src;
        if ((int)local_84 < 0) {
          iVar6 = param_1[0x217];
          if (iVar6 != 0) {
            pcVar26 = (code *)param_1[0x219];
          }
          if ((iVar6 == 0 || pcVar26 == (code *)0x0) ||
             (iVar6 = (*pcVar26)(iVar6,__src + sVar27,uVar14 - sVar27,(int)param_1 + sVar27 + 0x186c
                                 ,0x1000 - sVar27), 0x1000 - sVar27 <= iVar6 - 1U))
          goto LAB_00561a80;
          memcpy(__dest,__src,sVar27);
          param_1[0xa1d] = __dest;
          param_1[0xa1e] = iVar6 + sVar27;
          iVar6 = param_1[0x216];
          pcVar26 = __dest;
          local_84 = extraout_r2_00;
        }
        if (iVar6 != 0) {
          if (puVar31 == (uint *)0x0) {
            uVar14 = 0;
          }
          else {
            uVar14 = puVar31[4];
          }
          iVar22 = *(int *)(pcVar26 + (sVar27 - 4));
          *(uint *)(pcVar26 + (sVar27 - 4)) = uVar14;
          local_68 = *(undefined8 *)(param_1 + 0xa1d);
          iVar6 = (*(code *)param_1[0x216])(&local_68,1);
          local_84 = extraout_r2;
          if (iVar6 != iVar22) goto LAB_00561a80;
        }
        if (puVar31 != (uint *)0x0) {
          puVar31[6] = *puVar30;
          *(ushort *)(puVar31 + 7) = *(ushort *)(param_1 + 0xa1c);
          puVar31[0x10] = param_1[0xa1e] + puVar31[0x10];
        }
        puVar7 = (uint *)param_1[0xa1e];
        if ((int)puVar7 <= (int)sVar27) goto switchD_00561bca_default;
        puVar9 = (undefined1 *)param_1[0xa1d];
        puVar7 = (uint *)((int)puVar7 + (int)puVar9);
        puVar32 = (uint *)(puVar9 + sVar27);
LAB_00561b82:
        puVar25 = puVar32 + 1;
        bVar35 = puVar7 <= puVar25;
        bVar34 = puVar25 == puVar7;
        if (!bVar35 || bVar34) {
          local_84 = (uint *)((byte)*puVar32 & 0xf);
          puVar9 = (undefined1 *)((int)local_84 + -1);
          bVar35 = (undefined1 *)0xa < puVar9;
          bVar34 = puVar9 == (undefined1 *)0xb;
        }
        if (((bVar35 && !bVar34) ||
            (puVar18 = (uint *)(*(int *)(&DAT_00190c90 + (int)local_84 * 4) + (int)puVar32),
            puVar7 < puVar18)) || ((puVar31 == (uint *)0x0 && (local_84 != (uint *)0x2))))
        goto switchD_00561bca_default;
        uVar2 = *(ushort *)((int)puVar32 + 2);
        uVar14 = (uint)uVar2 << 0x18 | (uint)(uVar2 >> 8) << 0x10;
        puVar7 = (uint *)(uVar14 >> 0x10);
        *(ushort *)((int)puVar32 + 2) = (ushort)(uVar14 >> 0x10);
        local_84 = puVar18;
        switch(puVar9) {
        case (undefined1 *)0x0:
          if (puVar31[9] != 0 && puVar31[9] != 9) {
            uVar17 = param_1[0xc];
            uVar14 = (uint)*(ushort *)((int)puVar32 + 6) << 0x18;
            uVar20 = uVar17 & 0xffff0000 |
                     (int)(uVar14 | (uint)(*(ushort *)((int)puVar32 + 6) >> 8) << 0x10) >> 0x10 &
                     0xffffU;
            if ((uVar17 & 0x8000) < (uVar14 & 0x80000000) >> 0x10) {
              uVar20 = uVar20 - 0x10000;
            }
            if (86399999 < uVar17 - uVar20) break;
            puVar31[0x15] = 0;
            puVar31[0x13] = uVar17;
            uVar14 = param_1[0xc] - uVar20;
            if (86399999 < uVar14) {
              uVar14 = uVar20 - param_1[0xc];
            }
            FUN_00560518(puVar31,uVar14);
            uVar20 = puVar31[0x2a];
            if (uVar14 < uVar20) {
              uVar20 = uVar20 - (uVar20 - uVar14 >> 3);
              puVar31[0x2a] = uVar20;
              uVar14 = uVar20 - uVar14;
            }
            else {
              uVar20 = uVar20 + (uVar14 - uVar20 >> 3);
              puVar31[0x2a] = uVar20;
              uVar14 = uVar14 - uVar20;
            }
            uVar17 = (puVar31[0x2b] - (puVar31[0x2b] >> 2)) + (uVar14 >> 2);
            puVar31[0x2b] = uVar17;
            uVar14 = puVar31[0x27];
            if (uVar20 < puVar31[0x27]) {
              puVar31[0x27] = uVar20;
              uVar14 = uVar20;
            }
            uVar23 = puVar31[0x29];
            if (puVar31[0x29] < uVar17) {
              puVar31[0x29] = uVar17;
              uVar23 = uVar17;
            }
            uVar12 = puVar31[0x1e];
            if (uVar12 == 0) {
LAB_00562678:
              puVar31[0x26] = uVar14;
              puVar31[0x27] = uVar20;
              puVar31[0x28] = uVar23;
              puVar31[0x29] = uVar17;
              puVar31[0x1e] = param_1[0xc];
            }
            else {
              uVar15 = param_1[0xc] - uVar12;
              if (86399999 < uVar15) {
                uVar15 = uVar12 - param_1[0xc];
              }
              if (puVar31[0x21] <= uVar15) goto LAB_00562678;
            }
            puVar7 = (uint *)FUN_00562c50(puVar31,((uint)(ushort)puVar32[1] << 0x18 |
                                                  (uint)(ushort)((ushort)puVar32[1] >> 8) << 0x10)
                                                  >> 0x10,*(undefined1 *)((int)puVar32 + 1));
            uVar14 = puVar31[9];
            if (uVar14 == 7) {
              if (puVar7 != (uint *)&LAB_00000004) goto switchD_00561bca_default;
              param_1[8] = 1;
              if ((puVar31[9] == 1) || (3 < puVar31[9])) {
                if (param_2 == (undefined4 *)0x0) {
                  puVar31[0x5e] = 0;
                  FUN_00560aa2(puVar31);
                  puVar31[9] = 9;
                  if (puVar31[0x3c] == 0) {
                    FUN_005603e2(puVar5,puVar31);
                    puVar31[0x3c] = 1;
                  }
                  break;
                }
                param_2[3] = 0;
                *param_2 = 2;
                param_2[1] = puVar31;
              }
              FUN_00560ad0(puVar31);
            }
            else if (uVar14 == 6) {
              if ((((uint *)puVar31[0x36] == puVar31 + 0x36) &&
                  ((uint *)puVar31[0x38] == puVar31 + 0x38)) &&
                 ((uint *)puVar31[0x32] == puVar31 + 0x32)) {
                FUN_00560cfa(puVar31,puVar31[0x5e]);
              }
            }
            else if (uVar14 == 2) {
              if (puVar7 == (uint *)0x3) {
                param_1[8] = 1;
                if (param_2 != (undefined4 *)0x0) goto LAB_00561dae;
                goto LAB_005626be;
              }
              goto switchD_00561bca_default;
            }
          }
          break;
        case (undefined1 *)0x1:
          if (((puVar31 != (uint *)0x0) || (puVar7 = (uint *)puVar32[4], puVar7 == (uint *)0x0)) ||
             ((uVar14 = (int)puVar7 << 0x18 | ((uint)puVar7 >> 8 & 0xff) << 0x10 |
                        ((uint)puVar7 >> 0x10 & 0xff) << 8 | (uint)puVar7 >> 0x18, 0xff < uVar14 ||
              ((int)param_1[10] < 1)))) goto switchD_00561bca_default;
          puVar7 = (uint *)param_1[9];
          puVar31 = (uint *)0x0;
          puVar18 = puVar7 + param_1[10] * 0x60;
          puVar25 = (uint *)0x0;
          do {
            if (puVar7[9] != 1) {
              if (puVar7[9] == 0) {
                if (puVar31 == (uint *)0x0) {
                  puVar31 = puVar7;
                }
              }
              else if (puVar7[6] == *puVar30) {
                if (((ushort)puVar7[7] == *(ushort *)(param_1 + 0xa1c)) &&
                   (puVar7[4] == puVar32[10])) goto switchD_00561bca_default;
                puVar25 = (uint *)((int)puVar25 + 1);
              }
            }
            puVar7 = puVar7 + 0x60;
          } while (puVar7 < puVar18);
          if ((puVar31 == (uint *)0x0) || (puVar7 = (uint *)param_1[0xa26], puVar7 <= puVar25))
          goto switchD_00561bca_default;
          if ((uint)param_1[0xb] < uVar14) {
            uVar14 = param_1[0xb];
          }
          puVar8 = (undefined4 *)FUN_005603b4(uVar14 * 0x3c);
          puVar31[10] = (uint)puVar8;
          puVar7 = (uint *)0x0;
          if (puVar8 == (undefined4 *)0x0) goto switchD_00561bca_default;
          puVar31[9] = 2;
          puVar31[0xb] = uVar14;
          puVar31[4] = puVar32[10];
          uVar20 = param_1[0xa1c];
          puVar31[6] = *puVar30;
          puVar31[7] = uVar20;
          *(ushort *)(puVar31 + 3) =
               (ushort)(((uint)(ushort)puVar32[1] << 0x18) >> 0x10) | (ushort)puVar32[1] >> 8;
          uVar20 = puVar32[5];
          puVar31[0xc] = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18;
          uVar20 = puVar32[6];
          puVar31[0xd] = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18;
          uVar20 = puVar32[7];
          puVar31[0x21] =
               uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18;
          uVar20 = puVar32[8];
          puVar31[0x1f] =
               uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18;
          uVar20 = puVar32[9];
          puVar31[0x20] =
               uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18;
          uVar20 = puVar32[0xb];
          puVar31[0x5e] =
               uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18;
          bVar3 = *(byte *)((int)puVar32 + 6);
          if (*(byte *)((int)puVar32 + 6) == 0xff) {
            bVar3 = (byte)puVar31[5];
          }
          bVar13 = bVar3 + 1 & 3;
          if (bVar13 == (byte)puVar31[5]) {
            bVar13 = bVar3 + 2 & 3;
          }
          *(byte *)(puVar31 + 5) = bVar13;
          puVar7 = (uint *)(uint)*(byte *)((int)puVar32 + 7);
          if ((uint *)(uint)*(byte *)((int)puVar32 + 7) == (uint *)0xff) {
            puVar7 = (uint *)(uint)*(byte *)((int)puVar31 + 0x15);
          }
          local_9c = (uint *)((uint)((int)puVar7 + 1) & 3);
          if (local_9c == (uint *)(uint)*(byte *)((int)puVar31 + 0x15)) {
            local_9c = (uint *)((uint)((int)puVar7 + 2) & 3);
          }
          *(char *)((int)puVar31 + 0x15) = (char)local_9c;
          if (0 < (int)uVar14) {
            do {
              *(undefined4 *)((int)puVar8 + 0x26) = 0;
              *puVar8 = 0;
              FUN_005603dc(puVar8 + 0xb);
              FUN_005603dc(puVar8 + 0xd);
              *(undefined2 *)(puVar8 + 1) = 0;
              *(uint *)((int)puVar8 + 6) = uVar36;
              *(uint *)((int)puVar8 + 10) = uVar37;
              *(uint *)((int)puVar8 + 0xe) = uVar38;
              *(uint *)((int)puVar8 + 0x12) = uVar39;
              puVar28 = puVar8 + 0xf;
              *(uint *)((int)puVar8 + 0x16) = uVar36;
              *(uint *)((int)puVar8 + 0x1a) = uVar37;
              *(uint *)((int)puVar8 + 0x1e) = uVar38;
              *(uint *)((int)puVar8 + 0x22) = uVar39;
              puVar8 = puVar28;
            } while (puVar28 < (undefined4 *)(puVar31[10] + uVar14 * 0x3c));
          }
          uVar17 = puVar32[2];
          uVar20 = puVar31[0xc];
          uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                   uVar17 >> 0x18;
          if (0xfff < uVar17) {
            uVar17 = 0x1000;
          }
          if (uVar17 < 0x241) {
            uVar17 = 0x240;
          }
          puVar31[0x2c] = uVar17;
          uVar23 = param_1[4];
          if (uVar23 == 0) {
            if (uVar20 != 0) goto LAB_005624b4;
            puVar31[0x2d] = 0x10000;
          }
          else {
            if (uVar20 == 0) {
              uVar20 = 0;
LAB_005624b4:
              if (uVar20 < uVar23) {
                uVar20 = uVar23;
              }
            }
            else if (uVar23 < uVar20) {
              uVar20 = uVar23;
            }
            uVar20 = uVar20 >> 4 & 0xffff000;
            puVar31[0x2d] = uVar20;
            if (uVar20 == 0) {
              uVar20 = 0x1000;
            }
            else {
              if (uVar20 < 0x10001) goto LAB_005624e6;
              uVar20 = 0x10000;
            }
            puVar31[0x2d] = uVar20;
          }
LAB_005624e6:
          uVar12 = param_1[3];
          uVar15 = param_1[4];
          uVar20 = puVar32[3];
          uVar21 = puVar31[0x1f];
          uVar23 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                   uVar20 >> 0x18;
          uVar29 = puVar31[0x21];
          local_68 = CONCAT26(CONCAT11((char)local_9c,bVar13),
                              CONCAT24((ushort)(((uint)*(ushort *)((int)puVar31 + 0xe) << 0x18) >>
                                               0x10) | *(ushort *)((int)puVar31 + 0xe) >> 8,
                                       (undefined4)local_68));
          uVar20 = uVar12 >> 4 & 0xffff000;
          local_68 = CONCAT62(local_68._2_6_,0xff83);
          local_58 = CONCAT44(uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                              (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18,
                              uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                              (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18);
          local_50 = CONCAT44(uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 |
                              (uVar29 >> 0x10 & 0xff) << 8 | uVar29 >> 0x18,
                              uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                              (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18);
          if (uVar12 == 0) {
            uVar20 = 0x10000;
          }
          if (uVar23 < uVar20) {
            uVar20 = uVar23;
          }
          if (0xffff < uVar20) {
            uVar20 = 0x10000;
          }
          if (uVar20 < 0x1001) {
            uVar20 = 0x1000;
          }
          local_60 = CONCAT44(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                              (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18,
                              uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                              (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
          uVar14 = puVar31[0x20];
          local_48 = CONCAT44(uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                              (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18,
                              uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                              (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18);
          local_40 = CONCAT44(local_40._4_4_,puVar31[4]);
          FUN_005604b2(puVar31,&local_68,0,0,0);
          break;
        case (undefined1 *)0x2:
          if (puVar31[9] == 1) {
            uVar14 = puVar32[4];
            if (((uVar14 != 0) &&
                (uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18, uVar14 < 0x100)) &&
               (uVar20 = puVar32[7],
               (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
               uVar20 >> 0x18) == puVar31[0x21])) {
              uVar20 = puVar32[8];
              uVar17 = puVar31[0x1f];
              uVar20 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18;
              bVar34 = uVar20 == uVar17;
              if (bVar34) {
                uVar20 = puVar32[9];
                uVar17 = puVar31[0x20];
                uVar20 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                         (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18;
              }
              if ((bVar34 && uVar20 == uVar17) && (puVar32[10] == puVar31[4])) {
                FUN_00562c50(puVar31,1,0xff);
                if (uVar14 < puVar31[0xb]) {
                  puVar31[0xb] = uVar14;
                }
                *(ushort *)(puVar31 + 3) =
                     (ushort)(((uint)(ushort)puVar32[1] << 0x18) >> 0x10) | (ushort)puVar32[1] >> 8;
                *(undefined1 *)((int)puVar31 + 0x15) = *(undefined1 *)((int)puVar32 + 6);
                *(undefined1 *)(puVar31 + 5) = *(undefined1 *)((int)puVar32 + 7);
                uVar14 = puVar32[2];
                uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                if (0xfff < uVar14) {
                  uVar14 = 0x1000;
                }
                if (uVar14 < 0x241) {
                  uVar14 = 0x240;
                }
                if (uVar14 < puVar31[0x2c]) {
                  puVar31[0x2c] = uVar14;
                }
                uVar14 = puVar32[3];
                uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                if (uVar14 < 0x1001) {
                  uVar14 = 0x1000;
                }
                if (0xffff < uVar14) {
                  uVar14 = 0x10000;
                }
                if (uVar14 < puVar31[0x2d]) {
                  puVar31[0x2d] = uVar14;
                }
                uVar14 = puVar32[5];
                puVar31[0xc] = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                               (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                uVar14 = puVar32[6];
                puVar31[0xd] = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                               (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                param_1[8] = 1;
                if (param_2 == (undefined4 *)0x0) {
LAB_005626be:
                  uVar20 = puVar31[9];
                  FUN_00560aa2(puVar31);
                  uVar14 = 3;
                  if (uVar20 == 1) {
                    uVar14 = 4;
                  }
                  puVar31[9] = uVar14;
                  if (puVar31[0x3c] == 0) {
                    FUN_005603e2(puVar5,puVar31);
                    puVar31[0x3c] = 1;
                  }
                }
                else {
LAB_00561dae:
                  FUN_00560a7a(puVar31);
                  puVar31[9] = 5;
                  *param_2 = 1;
                  param_2[1] = puVar31;
                  param_2[3] = puVar31[0x5e];
                }
                break;
              }
            }
            puVar31[0x5e] = 0;
            FUN_00560aa2(puVar31);
            puVar7 = (uint *)puVar31[0x3c];
            puVar31[9] = 9;
            if (puVar7 == (uint *)0x0) {
              FUN_005603e2(puVar5,puVar31);
              puVar7 = (uint *)0x1;
              puVar31[0x3c] = 1;
            }
            goto switchD_00561bca_default;
          }
          break;
        case (undefined1 *)0x3:
          if ((9 < puVar31[9]) || ((1 << (puVar31[9] & 0xff) & 0x301U) == 0)) {
            FUN_00560872(puVar31);
            uVar14 = puVar31[9];
            if (uVar14 < 8) {
              uVar20 = 1 << (uVar14 & 0xff);
              if ((uVar20 & 0x92) == 0) {
                if ((uVar20 & 0x60) == 0) {
                  if (uVar14 == 3) {
                    param_1[8] = 1;
                  }
                  goto LAB_005626f0;
                }
                uVar14 = *puVar32;
                FUN_00560aa2(puVar31);
                if (-1 < (char)uVar14) {
                  uVar14 = puVar31[0x3c];
                  puVar31[9] = 9;
                  goto joined_r0x0056260e;
                }
                puVar31[9] = 8;
              }
              else {
                FUN_00560aa2(puVar31);
                uVar14 = puVar31[0x3c];
                puVar31[9] = 9;
joined_r0x0056260e:
                if (uVar14 == 0) {
                  FUN_005603e2(puVar5,puVar31);
                  puVar31[0x3c] = 1;
                  goto LAB_005626f6;
                }
              }
            }
            else {
LAB_005626f0:
              FUN_00560ad0(puVar31);
LAB_005626f6:
              if (puVar31[9] == 0) break;
            }
            uVar14 = *puVar25;
            puVar31[0x5e] =
                 uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
          }
          break;
        case (undefined1 *)0x4:
          puVar7 = (uint *)(puVar31[9] - 5);
          if ((uint *)0x1 < puVar7) goto switchD_00561bca_default;
          break;
        case (undefined1 *)0x5:
          puVar7 = (uint *)(uint)*(byte *)((int)puVar32 + 1);
          if ((puVar7 < (uint *)puVar31[0xb]) &&
             (puVar7 = (uint *)(puVar31[9] - 5), puVar7 < (uint *)0x2)) {
            puVar10 = (uint *)param_1[0xa27];
            puVar7 = (uint *)((uint)(ushort)*puVar25 << 0x18 |
                             (uint)(ushort)((ushort)*puVar25 >> 8) << 0x10);
            bVar34 = (uint *)((uint)puVar7 >> 0x10) <= puVar10;
            puVar25 = puVar32;
            if (bVar34) {
              puVar25 = (uint *)((int)puVar18 + ((uint)puVar7 >> 0x10));
              puVar10 = (uint *)param_1[0xa1d];
              local_84 = puVar25;
            }
            if ((bVar34 && puVar10 <= puVar25) &&
               (local_84 <= (uint *)((int)puVar10 + param_1[0xa1e]))) {
              uVar40 = 1;
              puVar25 = (uint *)((int)puVar32 + 6);
              goto LAB_00561ee0;
            }
          }
          goto switchD_00561bca_default;
        case (undefined1 *)0x6:
          puVar7 = (uint *)(uint)*(byte *)((int)puVar32 + 1);
          if (((uint *)puVar31[0xb] <= puVar7) ||
             (puVar7 = (uint *)(puVar31[9] - 5), (uint *)0x1 < puVar7))
          goto switchD_00561bca_default;
          puVar25 = (uint *)param_1[0xa27];
          puVar7 = (uint *)((uint)*(ushort *)((int)puVar32 + 6) << 0x18 |
                           (uint)(*(ushort *)((int)puVar32 + 6) >> 8) << 0x10);
          bVar34 = puVar25 < (uint *)((uint)puVar7 >> 0x10);
          puVar10 = puVar32;
          if (!bVar34) {
            puVar10 = (uint *)((int)puVar18 + ((uint)puVar7 >> 0x10));
            puVar25 = (uint *)param_1[0xa1d];
            local_84 = puVar10;
          }
          if ((bVar34 || puVar10 < puVar25) || ((uint *)((int)puVar25 + param_1[0xa1e]) < local_84))
          goto switchD_00561bca_default;
          puVar25 = puVar32 + 2;
          uVar40 = 0;
LAB_00561ee0:
          iVar6 = FUN_00561000(puVar31,puVar32,puVar25,(uint)puVar7 >> 0x10,uVar40,0);
          if (iVar6 == 0) {
            puVar7 = (uint *)0x0;
            goto switchD_00561bca_default;
          }
          break;
        case (undefined1 *)0x7:
          puVar7 = (uint *)(uint)*(byte *)((int)puVar32 + 1);
          if ((puVar7 < (uint *)puVar31[0xb]) && (puVar31[9] - 5 < 2)) {
            puVar10 = (uint *)(uint)*(ushort *)((int)puVar32 + 6);
            puVar19 = (uint *)param_1[0xa27];
            uVar14 = (int)puVar10 << 0x18 | (uint)(*(ushort *)((int)puVar32 + 6) >> 8) << 0x10;
            bVar34 = (uint *)(uVar14 >> 0x10) <= puVar19;
            if (bVar34) {
              puVar18 = (uint *)((int)puVar18 + (uVar14 >> 0x10));
              puVar10 = (uint *)param_1[0xa1d];
            }
            if ((bVar34 && puVar10 <= puVar18) &&
               (puVar18 <= (uint *)((int)puVar10 + param_1[0xa1e]))) {
              uVar2 = (ushort)*puVar25;
              iVar6 = puVar31[10] + (int)puVar7 * 0x3c;
              uVar20 = (uint)uVar2 << 0x18 | (uint)(uVar2 >> 8) << 0x10;
              uVar1 = *(ushort *)(iVar6 + 0x26);
              uVar23 = (uint)uVar1;
              uVar17 = (uVar2 & 0xff) >> 4;
              if (uVar20 >> 0x10 < uVar23) {
                uVar17 = uVar17 + 0x10;
              }
              local_84 = puVar18;
              if ((uVar17 < uVar1 >> 0xc) || ((uVar1 >> 0xc) + 7 <= uVar17)) break;
              puVar7 = (uint *)puVar32[2];
              puVar25 = (uint *)((int)puVar7 << 0x18 | ((uint)puVar7 >> 8 & 0xff) << 0x10 |
                                 ((uint)puVar7 >> 0x10 & 0xff) << 8 | (uint)puVar7 >> 0x18);
              bVar34 = &DAT_000fffff < puVar25;
              if (puVar25 < &UNK_00100001) {
                uVar17 = puVar32[3];
                puVar7 = (uint *)(uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                  (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
                bVar34 = puVar25 <= puVar7;
                local_9c = puVar7;
              }
              if (!bVar34) {
                puVar7 = (uint *)puVar32[4];
                puVar18 = (uint *)((int)puVar7 << 0x18 | ((uint)puVar7 >> 8 & 0xff) << 0x10 |
                                   ((uint)puVar7 >> 0x10 & 0xff) << 8 | (uint)puVar7 >> 0x18);
                if (puVar18 <= puVar19) {
                  uVar17 = puVar32[5];
                  puVar10 = (uint *)(uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                                     (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
                  puVar7 = (uint *)((int)puVar18 - (int)puVar10);
                  if ((puVar10 <= puVar18 && puVar7 != (uint *)0x0) &&
                     (puVar19 = (uint *)(uVar14 >> 0x10), puVar19 <= puVar7)) {
                    uVar14 = uVar20 >> 0x10;
                    iVar11 = iVar6 + 0x2c;
                    iVar22 = *(int *)(iVar6 + 0x30);
                    if (iVar22 != iVar11) {
                      if (uVar14 < uVar23) {
                        do {
                          uVar17 = (uint)*(ushort *)(iVar22 + 8);
                          if (uVar23 <= uVar17) break;
                          if (uVar17 <= uVar14) goto LAB_00562334;
                          iVar22 = *(int *)(iVar22 + 4);
                        } while (iVar22 != iVar11);
                      }
                      else {
                        do {
                          uVar17 = (uint)*(ushort *)(iVar22 + 8);
                          if ((uVar23 <= uVar17) && (uVar17 <= uVar14)) goto LAB_00562334;
                          iVar22 = *(int *)(iVar22 + 4);
                        } while (iVar22 != iVar11);
                      }
                    }
                    goto LAB_0056233a;
                  }
                }
              }
            }
          }
          goto switchD_00561bca_default;
        case (undefined1 *)0x8:
          puVar7 = (uint *)(uint)*(byte *)((int)puVar32 + 1);
          if (((uint *)puVar31[0xb] <= puVar7) ||
             (puVar7 = (uint *)(puVar31[9] - 5), (uint *)0x1 < puVar7))
          goto switchD_00561bca_default;
          puVar10 = (uint *)param_1[0xa27];
          puVar7 = (uint *)((uint)*(ushort *)((int)puVar32 + 6) << 0x18 |
                           (uint)(*(ushort *)((int)puVar32 + 6) >> 8) << 0x10);
          bVar34 = puVar10 < (uint *)((uint)puVar7 >> 0x10);
          puVar19 = puVar32;
          if (!bVar34) {
            puVar19 = (uint *)((int)puVar18 + ((uint)puVar7 >> 0x10));
            puVar10 = (uint *)param_1[0xa1d];
            local_84 = puVar19;
          }
          if ((bVar34 || puVar19 < puVar10) || ((uint *)((int)puVar10 + param_1[0xa1e]) < local_84))
          goto switchD_00561bca_default;
          uVar17 = (uint)(ushort)puVar31[0x3d];
          uVar14 = (uint)(ushort)*puVar25 << 0x18;
          uVar20 = (uint)(ushort)((ushort)*puVar25 >> 8) << 0x10;
          uVar23 = (uVar14 | uVar20) >> 0x10;
          if ((uVar14 | uVar20) >> 0x10 < uVar17) {
            uVar23 = uVar23 + 0x10000;
          }
          if (uVar23 < uVar17 + 0x8000) {
            uVar23 = (uVar23 & 0xffff) - ((uVar14 & 0x3ffffff | uVar20) >> 0x10);
            if (uVar23 == uVar17) {
              if ((puVar31[((uVar14 & 0x3ff0000 | uVar20) >> 0x15) + 0x3e] >>
                   ((uVar20 & 0x1f0000) >> 0x10) & 1) != 0) break;
            }
            else {
              *(ushort *)(puVar31 + 0x3d) = (ushort)uVar23;
              puVar31[0x3e] = uVar36;
              puVar31[0x3f] = uVar37;
              puVar31[0x40] = uVar38;
              puVar31[0x41] = uVar39;
              puVar31[0x42] = uVar36;
              puVar31[0x43] = uVar37;
              puVar31[0x44] = uVar38;
              puVar31[0x45] = uVar39;
              puVar31[0x46] = uVar36;
              puVar31[0x47] = uVar37;
              puVar31[0x48] = uVar38;
              puVar31[0x49] = uVar39;
              puVar31[0x4a] = uVar36;
              puVar31[0x4b] = uVar37;
              puVar31[0x4c] = uVar38;
              puVar31[0x4d] = uVar39;
              puVar31[0x4e] = uVar36;
              puVar31[0x4f] = uVar37;
              puVar31[0x50] = uVar38;
              puVar31[0x51] = uVar39;
              puVar31[0x52] = uVar36;
              puVar31[0x53] = uVar37;
              puVar31[0x54] = uVar38;
              puVar31[0x55] = uVar39;
              puVar31[0x56] = uVar36;
              puVar31[0x57] = uVar37;
              puVar31[0x58] = uVar38;
              puVar31[0x59] = uVar39;
              puVar31[0x5a] = uVar36;
              puVar31[0x5b] = uVar37;
              puVar31[0x5c] = uVar38;
              puVar31[0x5d] = uVar39;
            }
            iVar6 = FUN_00561000(puVar31,puVar32,puVar32 + 2,(uint)puVar7 >> 0x10,2,0);
            puVar7 = (uint *)0x0;
            if (iVar6 == 0) goto switchD_00561bca_default;
            uVar14 = (uVar14 & 0x3ff0000 | uVar20) >> 0x15;
            puVar31[uVar14 + 0x3e] = 1 << ((uVar20 & 0x1f0000) >> 0x10) | puVar31[uVar14 + 0x3e];
          }
          break;
        case (undefined1 *)0x9:
          puVar7 = (uint *)(puVar31[9] - 5);
          if ((uint *)0x1 < puVar7) goto switchD_00561bca_default;
          if (puVar31[0xc] != 0) {
            param_1[0xa25] = param_1[0xa25] + -1;
          }
          uVar20 = puVar32[1];
          uVar14 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                   uVar20 >> 0x18;
          puVar31[0xc] = uVar14;
          uVar17 = puVar32[2];
          puVar31[0xd] = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                         (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18;
          if (uVar20 != 0) {
            param_1[0xa25] = param_1[0xa25] + 1;
            uVar14 = puVar31[0xc];
          }
          uVar20 = param_1[4];
          if (uVar14 == 0) {
            if (uVar20 != 0) goto LAB_0056247e;
LAB_0056249e:
            puVar31[0x2d] = 0x10000;
          }
          else {
            if (uVar20 == 0) {
              uVar20 = 0;
LAB_0056247e:
              if (uVar20 < uVar14) {
                uVar20 = uVar14;
              }
            }
            else if (uVar14 < uVar20) {
              uVar20 = uVar14;
            }
            uVar14 = uVar20 >> 4 & 0xffff000;
            puVar31[0x2d] = uVar14;
            if (uVar14 == 0) {
              puVar31[0x2d] = 0x1000;
            }
            else if (0x10000 < uVar14) goto LAB_0056249e;
          }
          break;
        case (undefined1 *)0xa:
          puVar7 = (uint *)(puVar31[9] - 5);
          if ((uint *)0x1 < puVar7) goto switchD_00561bca_default;
          uVar14 = puVar32[1];
          puVar31[0x21] =
               uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
          uVar14 = puVar32[2];
          puVar31[0x1f] =
               uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
          uVar14 = puVar32[3];
          puVar31[0x20] =
               uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
          break;
        case (undefined1 *)0xb:
          if (((uint)*(byte *)((int)puVar32 + 1) < puVar31[0xb]) &&
             (puVar10 = (uint *)(puVar31[9] - 5), puVar10 < (uint *)0x2)) {
            puVar19 = (uint *)(uint)*(ushort *)((int)puVar32 + 6);
            puVar33 = (uint *)param_1[0xa27];
            uVar14 = (int)puVar19 << 0x18 | (uint)(*(ushort *)((int)puVar32 + 6) >> 8) << 0x10;
            bVar34 = (uint *)(uVar14 >> 0x10) <= puVar33;
            if (bVar34) {
              puVar10 = (uint *)((int)puVar18 + (uVar14 >> 0x10));
              puVar19 = (uint *)param_1[0xa1d];
              local_84 = puVar10;
            }
            if ((bVar34 && puVar19 <= puVar10) &&
               (local_84 <= (uint *)((int)puVar19 + param_1[0xa1e]))) {
              iVar6 = puVar31[10] + (uint)*(byte *)((int)puVar32 + 1) * 0x3c;
              uVar20 = (uVar2 & 0xff) >> 4;
              uVar2 = *(ushort *)(iVar6 + 0x26);
              puVar18 = (uint *)(uint)uVar2;
              if (puVar7 < puVar18) {
                uVar20 = uVar20 + 0x10;
              }
              if (((uVar20 < uVar2 >> 0xc) || ((uVar2 >> 0xc) + 7 <= uVar20)) ||
                 ((puVar25 = (uint *)(((uint)(ushort)*puVar25 << 0x18 |
                                      (uint)(ushort)((ushort)*puVar25 >> 8) << 0x10) >> 0x10),
                  puVar7 == puVar18 && (puVar25 <= (uint *)(uint)*(ushort *)(iVar6 + 0x28)))))
              break;
              uVar20 = puVar32[2];
              puVar10 = (uint *)(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                 (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18);
              bVar34 = &DAT_000fffff < puVar10;
              if (puVar10 < &UNK_00100001) {
                uVar20 = puVar32[3];
                local_9c = (uint *)(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                    (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18);
                bVar34 = puVar10 <= local_9c;
              }
              if (!bVar34) {
                uVar20 = puVar32[4];
                puVar19 = (uint *)(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                   (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18);
                if (puVar19 <= puVar33) {
                  uVar20 = puVar32[5];
                  puVar33 = (uint *)(uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                                     (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18);
                  if ((puVar33 < puVar19) &&
                     (sVar27 = uVar14 >> 0x10, sVar27 <= (uint)((int)puVar19 - (int)puVar33))) {
                    iVar22 = *(int *)(iVar6 + 0x38);
                    iVar11 = iVar6 + 0x34;
                    if (iVar22 != iVar11) {
                      if (puVar7 < puVar18) {
                        do {
                          puVar24 = (uint *)(uint)*(ushort *)(iVar22 + 8);
                          if (puVar18 <= puVar24) break;
                          bVar35 = puVar7 <= puVar24;
                          bVar34 = puVar24 == puVar7;
                          if (!bVar35) break;
                          if (!bVar35 || bVar34) {
                            puVar24 = (uint *)(uint)*(ushort *)(iVar22 + 10);
                            bVar35 = puVar25 <= puVar24;
                            bVar34 = puVar24 == puVar25;
                          }
                          if (!bVar35 || bVar34) goto LAB_005623e8;
                          iVar22 = *(int *)(iVar22 + 4);
                        } while (iVar22 != iVar11);
                      }
                      else {
                        do {
                          puVar24 = (uint *)(uint)*(ushort *)(iVar22 + 8);
                          if (puVar18 <= puVar24) {
                            bVar35 = puVar7 <= puVar24;
                            bVar34 = puVar24 == puVar7;
                            if (!bVar35) break;
                            if (!bVar35 || bVar34) {
                              puVar24 = (uint *)(uint)*(ushort *)(iVar22 + 10);
                              bVar35 = puVar25 <= puVar24;
                              bVar34 = puVar24 == puVar25;
                            }
                            if (!bVar35 || bVar34) goto LAB_005623e8;
                          }
                          iVar22 = *(int *)(iVar22 + 4);
                        } while (iVar22 != iVar11);
                      }
                    }
                    goto LAB_005623ee;
                  }
                }
              }
            }
          }
        default:
          goto switchD_00561bca_default;
        }
        goto LAB_00562764;
      }
      iVar6 = (*(code *)param_1[0xa23])(param_1,param_2);
      puVar7 = (uint *)0x1;
      if (iVar6 != 1) {
        if (iVar6 == -1) {
          return 0xffffffff;
        }
        uVar14 = param_1[0xa1e];
        goto LAB_00561ad2;
      }
switchD_00561bca_default:
      if (param_2 != (undefined4 *)0x0) {
        puVar7 = (uint *)*param_2;
      }
      if (param_2 != (undefined4 *)0x0 && puVar7 != (uint *)0x0) {
        return 1;
      }
LAB_00561a80:
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x100) {
        return 0xffffffff;
      }
    }
    iVar4 = FUN_00561294(param_1,1);
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar4 = FUN_00561900(param_1,param_2);
      if (iVar4 == -1) {
        return 0xffffffff;
      }
      if (iVar4 == 1) {
        return 1;
      }
    }
    if ((uint)(param_1[0xc] - param_3) < 86400000) {
      return 0;
    }
    do {
      iVar4 = FUN_00562d3c();
      param_1[0xc] = iVar4;
      if ((uint)(iVar4 - param_3) < 86400000) {
        return 0;
      }
      local_74 = 6;
      uVar14 = iVar4 - param_3;
      if ((uint)(param_3 - iVar4) < 86400000) {
        uVar14 = param_3 - iVar4;
      }
      iVar4 = FUN_00562e78(*param_1,&local_74,uVar14);
      if (iVar4 != 0) {
        return 0xffffffff;
      }
    } while (local_74 << 0x1d < 0);
    iVar4 = FUN_00562d3c();
    param_1[0xc] = iVar4;
    if (-1 < local_74 << 0x1e) {
      return 0;
    }
  } while( true );
LAB_005623e8:
  if (puVar24 < puVar25) {
LAB_005623ee:
    iVar22 = FUN_00561000(puVar31,puVar32,0,puVar19,8,puVar10);
    puVar7 = (uint *)0x0;
    if (iVar22 == 0) goto switchD_00561bca_default;
  }
  else {
    puVar7 = (uint *)(*(byte *)(iVar22 + 0xc) & 0xf);
    bVar34 = puVar7 != (uint *)0xc;
    if (!bVar34) {
      puVar7 = *(uint **)(*(int *)(iVar22 + 0x48) + 0xc);
    }
    if ((bVar34 || puVar19 != puVar7) || (puVar7 = *(uint **)(iVar22 + 0x3c), puVar10 != puVar7))
    goto switchD_00561bca_default;
  }
  iVar11 = *(int *)(iVar22 + 0x44);
  uVar14 = (uint)local_9c >> 5;
  uVar20 = 1 << ((uint)local_9c & 0x1f);
  if ((*(uint *)(iVar11 + uVar14 * 4) & uVar20) == 0) {
    *(int *)(iVar22 + 0x40) = *(int *)(iVar22 + 0x40) + -1;
    *(uint *)(iVar11 + uVar14 * 4) = uVar20 | *(uint *)(iVar11 + uVar14 * 4);
    puVar9 = *(undefined1 **)(*(int *)(iVar22 + 0x48) + 0xc);
    if (puVar9 < (undefined1 *)((int)puVar33 + sVar27)) {
      sVar27 = (int)puVar9 - (int)puVar33;
    }
    memcpy((undefined1 *)(*(int *)(*(int *)(iVar22 + 0x48) + 8) + (int)puVar33),puVar32 + 6,sVar27);
    if (*(int *)(iVar22 + 0x40) == 0) {
      FUN_00560e4a(puVar31,iVar6);
    }
  }
  goto LAB_00562456;
LAB_00562334:
  if (uVar17 < uVar14) {
LAB_0056233a:
    local_60 = *(undefined8 *)(puVar32 + 2);
    local_48 = *(undefined8 *)(puVar32 + 8);
    local_40 = *(undefined8 *)(puVar32 + 10);
    local_58 = *(undefined8 *)(puVar32 + 4);
    local_50 = *(undefined8 *)(puVar32 + 6);
    local_68._4_4_ = (undefined4)((ulonglong)*(undefined8 *)puVar32 >> 0x20);
    local_68._0_4_ = CONCAT22((short)(uVar20 >> 0x10),(short)*(undefined8 *)puVar32);
    iVar22 = FUN_00561000(puVar31,&local_68,0,puVar18,1,puVar25);
    puVar7 = (uint *)0x0;
    if (iVar22 == 0) goto switchD_00561bca_default;
  }
  else {
    puVar7 = (uint *)(*(byte *)(iVar22 + 0xc) & 0xf);
    bVar34 = puVar7 != (uint *)0x8;
    if (!bVar34) {
      puVar7 = *(uint **)(*(int *)(iVar22 + 0x48) + 0xc);
    }
    if ((bVar34 || puVar18 != puVar7) || (puVar7 = *(uint **)(iVar22 + 0x3c), puVar25 != puVar7))
    goto switchD_00561bca_default;
  }
  iVar11 = *(int *)(iVar22 + 0x44);
  uVar14 = (uint)local_9c >> 5;
  uVar20 = 1 << ((uint)local_9c & 0x1f);
  if ((*(uint *)(iVar11 + uVar14 * 4) & uVar20) == 0) {
    *(int *)(iVar22 + 0x40) = *(int *)(iVar22 + 0x40) + -1;
    *(uint *)(iVar11 + uVar14 * 4) = uVar20 | *(uint *)(iVar11 + uVar14 * 4);
    puVar9 = *(undefined1 **)(*(int *)(iVar22 + 0x48) + 0xc);
    if (puVar9 < (undefined1 *)((int)puVar10 + (int)puVar19)) {
      puVar19 = (uint *)(puVar9 + -(int)puVar10);
    }
    memcpy((undefined1 *)(*(int *)(*(int *)(iVar22 + 0x48) + 8) + (int)puVar10),puVar32 + 6,
           (size_t)puVar19);
    if (*(int *)(iVar22 + 0x40) == 0) {
      FUN_00560f74(puVar31,iVar6);
    }
  }
LAB_00562456:
  if (puVar31 == (uint *)0x0) {
    puVar31 = (uint *)0x0;
  }
  else {
LAB_00562764:
    puVar7 = (uint *)(uint)(byte)*puVar32;
    if ((int)puVar7 << 0x18 < 0) {
      if (uVar16 == 0) goto switchD_00561bca_default;
      uVar14 = puVar31[9];
      if ((9 < uVar14) ||
         (((1 << (uVar14 & 0xff) & 0x285U) == 0 && ((uVar14 != 8 || (((uint)puVar7 & 0xf) == 4))))))
      {
        FUN_00560db8(puVar31,puVar32,
                     ((uint)*(ushort *)(__src + 2) << 0x18 |
                     (uint)(*(ushort *)(__src + 2) >> 8) << 0x10) >> 0x10);
      }
    }
  }
  puVar9 = (undefined1 *)param_1[0xa1e];
  puVar7 = (uint *)(puVar9 + param_1[0xa1d]);
  puVar32 = local_84;
  if (puVar7 <= local_84) goto switchD_00561bca_default;
  goto LAB_00561b82;
}


// ==== 005629a0  FUN_005629a0  size=682

undefined4 FUN_005629a0(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  bool bVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint *local_4c;
  
  piVar1 = (int *)(param_2 + 0xd8);
  piVar14 = (int *)*piVar1;
  puVar12 = (uint *)(param_1 + *(int *)(param_1 + 0x854) * 8 + 0x64c);
  puVar16 = (uint *)(param_1 + *(int *)(param_1 + 0x648) * 0x30 + 0x46);
  if (piVar14 == piVar1) {
    uVar8 = 1;
LAB_00562c12:
    *(int *)(param_1 + 0x854) = (int)puVar12 + (-0x64c - param_1) >> 3;
    *(int *)(param_1 + 0x648) = ((int)puVar16 + (-0x46 - param_1) >> 4) * -0x55555555;
    return uVar8;
  }
  puVar6 = (uint *)(param_1 + 0x646);
  uVar7 = 1;
  bVar2 = false;
  piVar9 = (int *)(param_2 + 200);
  bVar5 = false;
LAB_005629f2:
  piVar19 = piVar14;
  do {
    if ((uint)*(byte *)((int)piVar19 + 0x21) < *(uint *)(param_2 + 0x2c)) {
      uVar10 = (uint)(*(ushort *)(piVar19 + 2) >> 0xc);
      if (*(int *)(param_2 + 0x28) == 0) goto LAB_00562a60;
      if ((!bVar2) &&
         ((iVar13 = *(int *)(param_2 + 0x28) + (uint)*(byte *)((int)piVar19 + 0x21) * 0x3c,
          (*(ushort *)(piVar19 + 2) & 0xfff) != 0 || *(short *)((int)piVar19 + 0x1e) != 0 ||
          ((*(ushort *)(iVar13 + (uVar10 - 1 & 0xf) * 2 + 6) >> 0xc == 0 &&
           (((0xff << uVar10 | 0xffU >> (0x10 - uVar10 & 0xff)) & (uint)*(ushort *)(iVar13 + 4)) ==
            0)))))) {
        bVar3 = false;
        iVar15 = piVar19[0x14];
        goto joined_r0x00562a68;
      }
      piVar19 = (int *)*piVar19;
      bVar2 = true;
    }
    else {
      uVar10 = (uint)(*(ushort *)(piVar19 + 2) >> 0xc);
LAB_00562a60:
      iVar13 = 0;
      bVar3 = true;
      iVar15 = piVar19[0x14];
joined_r0x00562a68:
      if (iVar15 == 0) break;
      if (!bVar5) {
        uVar17 = *(uint *)(param_2 + 0xb0);
        uVar18 = *(int *)(param_2 + 0xb4) * *(int *)(param_2 + 0x6c);
        if (uVar17 < uVar18 >> 5) {
          uVar17 = uVar18 >> 5;
        }
        if ((uint)*(ushort *)(piVar19 + 7) + *(int *)(param_2 + 0xb8) <= uVar17) break;
      }
      piVar19 = (int *)*piVar19;
      bVar5 = true;
    }
    uVar8 = uVar7;
    if (piVar19 == piVar1) goto LAB_00562c12;
  } while( true );
  puVar4 = puVar6;
  puVar11 = puVar16;
  if (puVar16 < puVar6) {
    puVar11 = puVar12 + 2;
    puVar4 = (uint *)(param_1 + 0x854);
    local_4c = puVar11;
  }
  if (puVar16 < puVar6 && puVar11 < puVar4) {
    uVar20 = *(uint *)(&DAT_00190c90 + (*(byte *)(piVar19 + 8) & 0xf) * 4);
    uVar17 = *(uint *)(param_1 + 0x40);
    uVar18 = *(int *)(param_2 + 0xb0) - uVar17;
    if ((uVar20 <= uVar18) &&
       ((iVar15 == 0 ||
        (uVar17 = *(ushort *)(piVar19 + 7) + uVar20 & 0xffff, uVar17 <= (uVar18 & 0xffff))))) {
      piVar14 = (int *)*piVar19;
      if (!bVar3) {
        uVar17 = (uint)*(ushort *)((int)piVar19 + 0x1e);
      }
      if (!bVar3 && uVar17 == 0) {
        iVar15 = iVar13 + uVar10 * 2;
        *(ushort *)(iVar13 + 4) = (ushort)(1 << uVar10) | *(ushort *)(iVar13 + 4);
        *(short *)(iVar15 + 6) = *(short *)(iVar15 + 6) + 1;
      }
      iVar13 = piVar19[4];
      *(short *)((int)piVar19 + 0x1e) = *(short *)((int)piVar19 + 0x1e) + 1;
      if (iVar13 == 0) {
        iVar13 = *(int *)(param_2 + 0xa8) + *(int *)(param_2 + 0xac) * 4;
        piVar19[4] = iVar13;
        piVar19[5] = iVar13 * *(int *)(param_2 + 0x8c);
      }
      if ((int *)*piVar9 == piVar9) {
        *(int *)(param_2 + 0x50) = iVar13 + *(int *)(param_1 + 0x30);
      }
      uVar8 = FUN_005603f0(piVar19);
      FUN_005603e2(piVar9,uVar8);
      piVar19[3] = *(int *)(param_1 + 0x30);
      *puVar12 = (uint)puVar16;
      puVar12[1] = uVar20;
      *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar20;
      *(ushort *)(param_1 + 0x44) = *(ushort *)(param_1 + 0x44) | 0x8000;
      uVar23 = *(undefined8 *)(piVar19 + 0xe);
      uVar21 = *(undefined8 *)(piVar19 + 8);
      uVar22 = *(undefined8 *)(piVar19 + 10);
      uVar24 = *(undefined8 *)(piVar19 + 0x10);
      uVar25 = *(undefined8 *)(piVar19 + 0x12);
      *(undefined8 *)(puVar16 + 4) = *(undefined8 *)(piVar19 + 0xc);
      *(undefined8 *)(puVar16 + 6) = uVar23;
      *(undefined8 *)puVar16 = uVar21;
      *(undefined8 *)(puVar16 + 2) = uVar22;
      *(undefined8 *)(puVar16 + 8) = uVar24;
      *(undefined8 *)(puVar16 + 10) = uVar25;
      if (piVar19[0x14] != 0) {
        puVar12[2] = *(int *)(piVar19[0x14] + 8) + piVar19[6];
        puVar12[3] = (uint)*(ushort *)(piVar19 + 7);
        *(uint *)(param_1 + 0x40) = (uint)*(ushort *)(piVar19 + 7) + *(int *)(param_1 + 0x40);
        *(uint *)(param_2 + 0xb8) = (uint)*(ushort *)(piVar19 + 7) + *(int *)(param_2 + 0xb8);
        puVar12 = local_4c;
      }
      puVar12 = puVar12 + 2;
      puVar16 = puVar16 + 0xc;
      *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
      uVar7 = 0;
      uVar8 = 0;
      if (piVar14 == piVar1) goto LAB_00562c12;
      goto LAB_005629f2;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  uVar8 = 0;
  goto LAB_00562c12;
}


// ==== 00562c50  FUN_00562c50  size=234

byte FUN_00562c50(int param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  short *psVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  short sVar8;
  int *piVar9;
  bool bVar10;
  
  piVar1 = (int *)(param_1 + 200);
  piVar9 = (int *)*piVar1;
  do {
    if (piVar9 == piVar1) {
      puVar2 = (undefined4 *)(param_1 + 0xd8);
      piVar9 = (int *)*puVar2;
      while( true ) {
        if (piVar9 != puVar2) {
          param_4 = (uint)*(ushort *)((int)piVar9 + 0x1e);
        }
        if (piVar9 == puVar2 || param_4 == 0) {
          return 0;
        }
        param_4 = (uint)*(ushort *)(piVar9 + 2);
        bVar10 = param_4 == param_2;
        if (bVar10) {
          param_4 = (uint)*(byte *)((int)piVar9 + 0x21);
        }
        if (bVar10 && param_4 == param_3) break;
        piVar9 = (int *)*piVar9;
      }
      bVar10 = true;
      uVar5 = *(uint *)(param_1 + 0x2c);
joined_r0x00562ca6:
      if (param_3 < uVar5) {
        iVar6 = *(int *)(param_1 + 0x28) + param_3 * 0x3c;
        psVar3 = (short *)(iVar6 + (param_2 >> 0xc) * 2 + 6);
        sVar8 = *psVar3;
        if ((sVar8 != 0) && (sVar8 = sVar8 + -1, *psVar3 = sVar8, sVar8 == 0)) {
          *(ushort *)(iVar6 + 4) = *(ushort *)(iVar6 + 4) & ~(ushort)(1 << (param_2 >> 0xc & 0xff));
        }
      }
      bVar4 = *(byte *)(piVar9 + 8);
      FUN_005603f0(piVar9);
      piVar7 = (int *)piVar9[0x14];
      if (piVar7 != (int *)0x0) {
        if (!bVar10) {
          *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) - (uint)*(ushort *)(piVar9 + 7);
          piVar7 = (int *)piVar9[0x14];
        }
        *piVar7 = *piVar7 + -1;
        piVar7 = (int *)piVar9[0x14];
        if (*piVar7 == 0) {
          piVar7[1] = piVar7[1] | 0x100;
          FUN_00560484(piVar9[0x14]);
        }
      }
      free(piVar9);
      piVar9 = (int *)*piVar1;
      if (piVar9 == piVar1) {
        return bVar4 & 0xf;
      }
      *(int *)(param_1 + 0x50) = piVar9[4] + piVar9[3];
      return bVar4 & 0xf;
    }
    uVar5 = (uint)*(ushort *)(piVar9 + 2);
    bVar10 = uVar5 == param_2;
    if (bVar10) {
      uVar5 = (uint)*(byte *)((int)piVar9 + 0x21);
    }
    if (bVar10 && uVar5 == param_3) {
      bVar10 = false;
      uVar5 = *(uint *)(param_1 + 0x2c);
      goto joined_r0x00562ca6;
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}


// ==== 00562d3c  FUN_00562d3c  size=54

int FUN_00562d3c(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (local_10.tv_sec * 1000 + local_10.tv_usec / 1000) - DAT_006ed424;
}


// ==== 00562d78  FUN_00562d78  size=10

void FUN_00562d78(int param_1)

{
  if (param_1 != -1) {
    close(param_1);
    return;
  }
  return;
}


// ==== 00562d84  FUN_00562d84  size=116

void FUN_00562d84(int param_1,undefined4 *param_2,iovec *param_3,size_t param_4)

{
  ssize_t sVar1;
  int *piVar2;
  msghdr local_40;
  undefined2 local_24;
  ushort local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_40.msg_control = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_14 = (int)__stack_chk_guard;
  local_40.msg_name = (undefined2 *)0x0;
  local_40.msg_namelen = (socklen_t)local_40.msg_control;
  if (param_2 != (undefined4 *)0x0) {
    local_40.msg_name = &local_24;
    local_1c = 0;
    uStack_18 = 0;
    local_24 = 2;
    local_20 = *param_2;
    local_22 = (ushort)(((uint)*(ushort *)(param_2 + 1) << 0x18) >> 0x10) |
               *(ushort *)(param_2 + 1) >> 8;
    local_40.msg_namelen = (socklen_t)&DAT_00000010;
  }
  local_40.msg_iov = param_3;
  local_40.msg_iovlen = param_4;
  sVar1 = sendmsg(param_1,&local_40,0x4000);
  if (sVar1 == -1) {
    piVar2 = (int *)__errno();
    sVar1 = 0;
    if (*piVar2 != 0xb) {
      sVar1 = -1;
    }
  }
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar1);
  }
  return;
}


// ==== 00562dfc  FUN_00562dfc  size=118

void FUN_00562dfc(int param_1,undefined4 *param_2,iovec *param_3,size_t param_4)

{
  ssize_t sVar1;
  int *piVar2;
  msghdr local_40;
  undefined1 auStack_24 [2];
  ushort local_22;
  undefined4 local_20;
  int local_14;
  
  local_40.msg_control = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_40.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_14 = (int)__stack_chk_guard;
  local_40.msg_name = (undefined1 *)0x0;
  local_40.msg_namelen = (socklen_t)local_40.msg_control;
  if (param_2 != (undefined4 *)0x0) {
    local_40.msg_name = auStack_24;
    local_40.msg_namelen = (socklen_t)&DAT_00000010;
  }
  local_40.msg_iov = param_3;
  local_40.msg_iovlen = param_4;
  sVar1 = recvmsg(param_1,&local_40,0x4000);
  if (sVar1 == -1) {
    piVar2 = (int *)__errno();
    sVar1 = 0;
    if (*piVar2 != 0xb) {
      sVar1 = -1;
    }
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_20;
    *(ushort *)(param_2 + 1) = (ushort)(((uint)local_22 << 0x18) >> 0x10) | local_22 >> 8;
  }
  if ((int)__stack_chk_guard == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar1);
}


// ==== 00562e78  FUN_00562e78  size=308

undefined4 FUN_00562e78(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  timeval local_120;
  fd_set local_118;
  fd_set local_98;
  
  local_118.fds_bits[1] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_118.fds_bits[2] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_118.fds_bits[3] = *(__fd_mask *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_98.fds_bits[4] = 0;
  local_98.fds_bits[8] = 0;
  local_120.tv_sec = param_3 / 1000;
  local_98.fds_bits[0xc] = 0;
  local_98.fds_bits[0x10] = 0;
  local_98.fds_bits[0x14] = 0;
  local_98.fds_bits[0x18] = 0;
  local_120.tv_usec = (param_3 % 1000) * 1000;
  local_98.fds_bits[0] = 0;
  local_98.fds_bits[0x1c] = 0;
  local_118.fds_bits[4] = 0;
  local_118.fds_bits[8] = 0;
  local_118.fds_bits[0xc] = 0;
  local_118.fds_bits[0x10] = 0;
  local_118.fds_bits[0x14] = 0;
  local_118.fds_bits[0x18] = 0;
  uVar1 = *param_2;
  local_118.fds_bits[0] = 0;
  local_118.fds_bits[0x1c] = 0;
  local_118.fds_bits[5] = local_118.fds_bits[1];
  local_118.fds_bits[6] = local_118.fds_bits[2];
  local_118.fds_bits[7] = local_118.fds_bits[3];
  local_118.fds_bits[9] = local_118.fds_bits[1];
  local_118.fds_bits[10] = local_118.fds_bits[2];
  local_118.fds_bits[0xb] = local_118.fds_bits[3];
  local_118.fds_bits[0xd] = local_118.fds_bits[1];
  local_118.fds_bits[0xe] = local_118.fds_bits[2];
  local_118.fds_bits[0xf] = local_118.fds_bits[3];
  local_118.fds_bits[0x11] = local_118.fds_bits[1];
  local_118.fds_bits[0x12] = local_118.fds_bits[2];
  local_118.fds_bits[0x13] = local_118.fds_bits[3];
  local_118.fds_bits[0x15] = local_118.fds_bits[1];
  local_118.fds_bits[0x16] = local_118.fds_bits[2];
  local_118.fds_bits[0x17] = local_118.fds_bits[3];
  local_118.fds_bits[0x19] = local_118.fds_bits[1];
  local_118.fds_bits[0x1a] = local_118.fds_bits[2];
  local_118.fds_bits[0x1b] = local_118.fds_bits[3];
  local_118.fds_bits[0x1d] = local_118.fds_bits[1];
  local_118.fds_bits[0x1e] = local_118.fds_bits[2];
  local_118.fds_bits[0x1f] = local_118.fds_bits[3];
  local_98.fds_bits[1] = local_118.fds_bits[1];
  local_98.fds_bits[2] = local_118.fds_bits[2];
  local_98.fds_bits[3] = local_118.fds_bits[3];
  local_98.fds_bits[5] = local_118.fds_bits[1];
  local_98.fds_bits[6] = local_118.fds_bits[2];
  local_98.fds_bits[7] = local_118.fds_bits[3];
  local_98.fds_bits[9] = local_118.fds_bits[1];
  local_98.fds_bits[10] = local_118.fds_bits[2];
  local_98.fds_bits[0xb] = local_118.fds_bits[3];
  local_98.fds_bits[0xd] = local_118.fds_bits[1];
  local_98.fds_bits[0xe] = local_118.fds_bits[2];
  local_98.fds_bits[0xf] = local_118.fds_bits[3];
  local_98.fds_bits[0x11] = local_118.fds_bits[1];
  local_98.fds_bits[0x12] = local_118.fds_bits[2];
  local_98.fds_bits[0x13] = local_118.fds_bits[3];
  local_98.fds_bits[0x15] = local_118.fds_bits[1];
  local_98.fds_bits[0x16] = local_118.fds_bits[2];
  local_98.fds_bits[0x17] = local_118.fds_bits[3];
  local_98.fds_bits[0x19] = local_118.fds_bits[1];
  local_98.fds_bits[0x1a] = local_118.fds_bits[2];
  local_98.fds_bits[0x1b] = local_118.fds_bits[3];
  local_98.fds_bits[0x1d] = local_118.fds_bits[1];
  local_98.fds_bits[0x1e] = local_118.fds_bits[2];
  local_98.fds_bits[0x1f] = local_118.fds_bits[3];
  if ((uVar1 & 1) != 0) {
    __FD_SET_chk(param_1,&local_118,0x80);
    uVar1 = *param_2;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    __FD_SET_chk(param_1,&local_98,0x80);
  }
  iVar2 = select(param_1 + 1,&local_98,&local_118,(fd_set *)0x0,&local_120);
  if (iVar2 < 0) {
    piVar3 = (int *)__errno();
    if (*piVar3 != 4) {
      return 0xffffffff;
    }
    if (-1 < (int)((uint)(byte)*param_2 << 0x1d)) {
      return 0xffffffff;
    }
    uVar1 = 4;
  }
  else {
    *param_2 = 0;
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = __FD_ISSET_chk(param_1,&local_118,0x80);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 1;
    }
    iVar2 = __FD_ISSET_chk(param_1,&local_98,0x80);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = *param_2 | 2;
  }
  *param_2 = uVar1;
  return 0;
}


// ==== 00562fb0  FUN_00562fb0  size=320

void FUN_00562fb0(int param_1,int param_2,int *param_3,int *param_4,uint *param_5,uint param_6)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_e0 [16];
  undefined4 local_d0;
  undefined4 local_c0;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  local_34 = param_2 + param_1;
  local_28 = (int)__stack_chk_guard;
  local_c0 = 0;
  local_d0 = 0;
  local_38 = param_1;
  local_30 = param_1;
  local_2c = local_34;
  puVar2 = (undefined8 *)FUN_00563c10(auStack_e0,param_3,param_4,param_5,param_6);
  if ((puVar2 != (undefined8 *)0x0) && (DAT_006ed54c != 0)) {
    iVar3 = *param_3;
    if (param_6 == 0) {
      param_6 = *param_5;
    }
    if (0 < iVar3) {
      iVar4 = *param_4;
      bVar18 = SBORROW4(iVar4,2);
      iVar5 = iVar4 + -2;
      if (1 < iVar4) {
        bVar18 = SBORROW4(param_6,1);
        iVar5 = param_6 - 1;
      }
      if (iVar5 < 0 == bVar18) {
        iVar13 = param_6 * iVar3;
        iVar5 = iVar4 + -1;
        iVar9 = 0;
        puVar16 = (undefined8 *)(iVar13 * iVar5 + (int)puVar2);
        puVar7 = puVar2;
        do {
          iVar15 = 0;
          puVar8 = puVar7;
          puVar17 = puVar16;
          do {
            if (param_6 < 0x10) {
              uVar10 = 0;
            }
            else {
              uVar10 = param_6 * iVar15;
              uVar11 = (param_6 * (iVar3 * iVar5 + 1) - iVar13 * iVar9) + uVar10 + (int)puVar2;
              bVar18 = iVar13 * iVar9 + uVar10 + (int)puVar2 < uVar11;
              if (bVar18) {
                uVar11 = iVar13 * iVar9 + param_6 + uVar10 + (int)puVar2;
                uVar10 = uVar10 + (iVar13 * iVar5 - iVar13 * iVar9) + (int)puVar2;
              }
              puVar6 = puVar8;
              uVar12 = param_6 & 0xfffffff0;
              puVar14 = puVar17;
              if (!bVar18 || uVar11 <= uVar10) {
                do {
                  uVar19 = puVar6[1];
                  uVar12 = uVar12 - 0x10;
                  uVar20 = *puVar14;
                  uVar21 = puVar14[1];
                  *puVar14 = *puVar6;
                  puVar14[1] = uVar19;
                  *puVar6 = uVar20;
                  puVar6[1] = uVar21;
                  puVar6 = puVar6 + 2;
                  puVar14 = puVar14 + 2;
                  uVar10 = param_6 & 0xfffffff0;
                  if (uVar12 == 0) goto joined_r0x005630d6;
                } while( true );
              }
              uVar10 = 0;
            }
            do {
              uVar1 = *(undefined1 *)((int)puVar8 + uVar10);
              *(undefined1 *)((int)puVar8 + uVar10) = *(undefined1 *)((int)puVar17 + uVar10);
              *(undefined1 *)((int)puVar17 + uVar10) = uVar1;
              uVar10 = uVar10 + 1;
joined_r0x005630d6:
            } while (param_6 != uVar10);
            iVar15 = iVar15 + 1;
            puVar17 = (undefined8 *)((int)puVar17 + param_6);
            puVar8 = (undefined8 *)((int)puVar8 + param_6);
          } while (iVar15 != iVar3);
          puVar16 = (undefined8 *)((int)puVar16 - iVar13);
          iVar9 = iVar9 + 1;
          puVar7 = (undefined8 *)((int)puVar7 + iVar13);
        } while (iVar9 < iVar4 >> 1);
      }
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 005630f8  FUN_005630f8  size=2482

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005630f8(int *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  size_t sVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  void *pvVar16;
  undefined4 uVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  size_t sVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  undefined1 *puVar33;
  int *piVar34;
  int iVar35;
  bool bVar36;
  undefined4 uVar37;
  undefined8 uVar38;
  uint local_a00 [4];
  undefined3 uStack_9f0;
  undefined1 auStack_9e8 [258];
  undefined1 auStack_8e6 [198];
  ushort local_820 [1010];
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  param_1[4] = (int)param_2;
  param_1[5] = (int)param_2;
  param_1[6] = (int)((int)param_2 + param_3);
  param_1[7] = param_4;
  if (param_5 == 0) goto LAB_00563186;
  pbVar18 = (byte *)*param_1;
  pbVar24 = (byte *)param_1[1];
  if (pbVar18 < pbVar24) {
    pbVar25 = pbVar18 + 1;
    *param_1 = (int)pbVar25;
    uVar7 = (uint)*pbVar18;
    pbVar18 = pbVar25;
    if (pbVar25 < pbVar24) goto LAB_00563148;
LAB_0056313e:
    uVar19 = 0;
  }
  else {
    uVar7 = 0;
    if (pbVar24 <= pbVar18) goto LAB_0056313e;
LAB_00563148:
    *param_1 = (int)(pbVar18 + 1);
    uVar19 = (uint)*pbVar18;
  }
  if ((uVar19 | uVar7 << 8) * -0x42108421 < 0x8421085) {
    if ((int)(uVar19 << 0x1a) < 0) {
      DAT_006ed548 = "no preset dict";
    }
    else {
      if ((uVar7 & 0xf) == 8) {
LAB_00563186:
        uVar26 = 0;
        puVar1 = (uint *)(param_1 + 2);
        *puVar1 = 0;
        piVar8 = param_1 + 0x201;
        piVar34 = param_1 + 8;
        puVar2 = (uint *)(param_1 + 3);
        *puVar2 = 0;
        uVar7 = 0;
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar37 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar19 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          pbVar18 = (byte *)*param_1;
          uVar20 = uVar26;
          if ((byte *)*param_1 < (byte *)param_1[1]) {
            do {
              if (pbVar18 < (byte *)param_1[1]) {
                pbVar24 = pbVar18 + 1;
                *param_1 = (int)pbVar24;
                uVar21 = (uint)*pbVar18;
              }
              else {
                uVar21 = 0;
                pbVar24 = pbVar18;
              }
              uVar26 = uVar20 + 8;
              *puVar1 = uVar26;
              *puVar2 = uVar21 << (uVar20 & 0xff) | *puVar2;
              bVar36 = (int)uVar20 < 0x11;
              pbVar18 = pbVar24;
              uVar20 = uVar26;
            } while (bVar36);
          }
          else {
            uVar26 = (0x18 - uVar26 & 0xfffffff8) + uVar26 + 8;
          }
          do {
            uVar20 = *puVar2;
            uVar27 = uVar26 - 1;
            *puVar1 = uVar27;
            uVar21 = uVar20 >> 1;
            *puVar2 = uVar21;
            if ((int)uVar26 < 3) {
              if ((byte *)*param_1 < (byte *)param_1[1]) {
                pbVar18 = (byte *)*param_1;
                uVar26 = uVar26 - 9;
                do {
                  uVar27 = uVar26;
                  if (pbVar18 < (byte *)param_1[1]) {
                    pbVar24 = pbVar18 + 1;
                    *param_1 = (int)pbVar24;
                    uVar31 = (uint)*pbVar18;
                  }
                  else {
                    uVar31 = 0;
                    pbVar24 = pbVar18;
                  }
                  uVar26 = uVar27 + 8;
                  *puVar1 = uVar27 + 0x10;
                  uVar21 = uVar21 | uVar31 << (uVar26 & 0xff);
                  *puVar2 = uVar21;
                  pbVar18 = pbVar24;
                } while ((int)uVar26 < 0x11);
                uVar27 = uVar27 + 0x10;
              }
              else {
                uVar27 = uVar26 + (0x19 - uVar26 & 0xfffffff8) + 7;
              }
            }
            uVar31 = uVar21 >> 2;
            uVar26 = uVar27 - 2;
            uVar21 = uVar21 & 3;
            *puVar1 = uVar26;
            *puVar2 = uVar31;
            if (uVar21 == 0) {
              uVar21 = uVar26 & 7;
              if (uVar21 != 0) {
                if ((int)uVar26 < (int)uVar21) {
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    uVar27 = uVar27 - 10;
                    pbVar18 = (byte *)*param_1;
                    do {
                      uVar26 = uVar27;
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar30 = (uint)*pbVar18;
                      }
                      else {
                        uVar30 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar27 = uVar26 + 8;
                      *puVar1 = uVar26 + 0x10;
                      uVar31 = uVar31 | uVar30 << (uVar27 & 0xff);
                      *puVar2 = uVar31;
                      pbVar18 = pbVar24;
                    } while ((int)uVar27 < 0x11);
                    uVar26 = uVar26 + 0x10;
                  }
                  else {
                    if ((int)uVar26 < 0x12) {
                      uVar26 = 0x11;
                    }
                    uVar26 = ((uVar26 - uVar27) + 9 & 0xfffffff8) + uVar27 + 6;
                  }
                }
                uVar26 = uVar26 - uVar21;
                uVar31 = uVar31 >> uVar21;
                *puVar1 = uVar26;
                *puVar2 = uVar31;
              }
              uVar21 = 0;
              if ((int)uVar26 < 1) {
LAB_0056398a:
                puVar15 = (undefined1 *)param_1[1];
                puVar33 = (undefined1 *)*param_1;
                if ((undefined1 *)*param_1 < puVar15) {
                  do {
                    while (puVar33 < puVar15) {
                      *param_1 = (int)(puVar33 + 1);
                      *(undefined1 *)((int)local_820 + uVar21) = *puVar33;
                      uVar21 = uVar21 + 1;
                      puVar33 = puVar33 + 1;
                      if (uVar21 == 4) goto LAB_005639c4;
                    }
                    *(undefined1 *)((int)local_820 + uVar21) = 0;
                    uVar21 = uVar21 + 1;
                  } while (uVar21 != 4);
                }
                else {
                  FUN_0057a3f4((int)local_820 + uVar21,4 - uVar21);
                }
              }
              else {
                do {
                  uVar27 = uVar21;
                  *(char *)((int)local_820 + uVar27) = (char)uVar31;
                  uVar30 = uVar26 - 8;
                  uVar21 = uVar27 + 1;
                  uVar31 = uVar31 >> 8;
                  bVar36 = 7 < (int)uVar26;
                  uVar26 = uVar30;
                } while (uVar30 != 0 && bVar36);
                *puVar2 = uVar31;
                *puVar1 = uVar30;
                if (uVar27 < 3) goto LAB_0056398a;
              }
LAB_005639c4:
              uVar26 = (uint)local_820[0];
              if ((uint)local_820[1] == (uVar26 ^ 0xffff)) {
                pvVar12 = (void *)*param_1;
                if ((uint)param_1[1] < (int)pvVar12 + uVar26) {
                  DAT_006ed548 = "read past buffer";
                }
                else {
                  if ((undefined1 *)((int)param_2 + uVar26) <= (undefined1 *)param_1[6]) {
LAB_00563a1e:
                    memcpy(param_2,pvVar12,uVar26);
                    *param_1 = *param_1 + uVar26;
                    param_2 = (undefined8 *)(param_1[4] + uVar26);
                    goto LAB_00563a3a;
                  }
                  if (param_1[7] == 0) {
                    DAT_006ed548 = "output buffer limit";
                  }
                  else {
                    pvVar13 = (void *)param_1[5];
                    sVar6 = param_1[6] - (int)pvVar13;
                    do {
                      sVar22 = sVar6;
                      sVar6 = sVar22 << 1;
                    } while ((int)sVar22 < (int)(((int)param_2 - (int)pvVar13) + uVar26));
                    pvVar16 = realloc(pvVar13,sVar22);
                    if (pvVar16 != (void *)0x0) {
                      pvVar12 = (void *)*param_1;
                      param_2 = (undefined8 *)((int)pvVar16 + ((int)param_2 - (int)pvVar13));
                      param_1[4] = (int)param_2;
                      param_1[5] = (int)pvVar16;
                      param_1[6] = (int)pvVar16 + sVar22;
                      goto LAB_00563a1e;
                    }
                    DAT_006ed548 = "outofmem";
                  }
                }
              }
              else {
                DAT_006ed548 = "zlib corrupt";
              }
LAB_00563a86:
              uVar17 = 0;
              goto LAB_00563a98;
            }
            if (uVar21 != 1) {
              if (uVar21 != 3) {
                if ((int)uVar27 < 7) {
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    pbVar18 = (byte *)*param_1;
                    uVar21 = uVar27 - 10;
                    do {
                      uVar26 = uVar21;
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar27 = (uint)*pbVar18;
                      }
                      else {
                        uVar27 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar21 = uVar26 + 8;
                      *puVar1 = uVar26 + 0x10;
                      uVar31 = uVar31 | uVar27 << (uVar21 & 0xff);
                      *puVar2 = uVar31;
                      pbVar18 = pbVar24;
                    } while ((int)uVar21 < 0x11);
                    uVar26 = uVar26 + 0x10;
                  }
                  else {
                    uVar26 = (0x1a - uVar27 & 0xfffffff8) + uVar27 + 6;
                  }
                }
                uVar27 = uVar26 - 5;
                uVar21 = uVar31 >> 5;
                *puVar1 = uVar27;
                *puVar2 = uVar21;
                if ((int)uVar26 < 10) {
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    uVar26 = uVar26 - 0xd;
                    pbVar18 = (byte *)*param_1;
                    do {
                      uVar27 = uVar26;
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar30 = (uint)*pbVar18;
                      }
                      else {
                        uVar30 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar26 = uVar27 + 8;
                      *puVar1 = uVar27 + 0x10;
                      uVar21 = uVar21 | uVar30 << (uVar26 & 0xff);
                      *puVar2 = uVar21;
                      pbVar18 = pbVar24;
                    } while ((int)uVar26 < 0x11);
                    uVar27 = uVar27 + 0x10;
                  }
                  else {
                    uVar27 = uVar26 + (0x1d - uVar26 & 0xfffffff8) + 3;
                  }
                }
                uVar30 = uVar27 - 5;
                uVar26 = uVar21 >> 5;
                *puVar1 = uVar30;
                *puVar2 = uVar26;
                if ((int)uVar27 < 9) {
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    uVar27 = uVar27 - 0xd;
                    pbVar18 = (byte *)*param_1;
                    do {
                      uVar30 = uVar27;
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar28 = (uint)*pbVar18;
                      }
                      else {
                        uVar28 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar27 = uVar30 + 8;
                      *puVar1 = uVar30 + 0x10;
                      uVar26 = uVar26 | uVar28 << (uVar27 & 0xff);
                      *puVar2 = uVar26;
                      pbVar18 = pbVar24;
                    } while ((int)uVar27 < 0x11);
                    uVar30 = uVar30 + 0x10;
                  }
                  else {
                    uVar30 = (0x1d - uVar27 & 0xfffffff8) + uVar27 + 3;
                  }
                }
                uVar30 = uVar30 - 4;
                iVar9 = (uVar31 & 0x1f) + 0x101;
                iVar10 = (uVar21 & 0x1f) + 1;
                local_a00[3] = uVar19 & 0xffffff;
                uStack_9f0 = 0;
                uVar21 = uVar26 >> 4;
                *puVar1 = uVar30;
                *puVar2 = uVar21;
                iVar11 = 0;
                local_a00[0] = uVar7;
                local_a00[1] = uVar17;
                local_a00[2] = uVar37;
                do {
                  if ((int)uVar30 < 3) {
                    uVar27 = uVar30;
                    pbVar18 = (byte *)*param_1;
                    if ((byte *)*param_1 < (byte *)param_1[1]) {
                      do {
                        if (pbVar18 < (byte *)param_1[1]) {
                          pbVar24 = pbVar18 + 1;
                          *param_1 = (int)pbVar24;
                          uVar31 = (uint)*pbVar18;
                        }
                        else {
                          uVar31 = 0;
                          pbVar24 = pbVar18;
                        }
                        uVar30 = uVar27 + 8;
                        uVar21 = uVar21 | uVar31 << (uVar27 & 0xff);
                        *puVar1 = uVar30;
                        *puVar2 = uVar21;
                        bVar36 = (int)uVar27 < 0x11;
                        uVar27 = uVar30;
                        pbVar18 = pbVar24;
                      } while (bVar36);
                    }
                    else {
                      uVar30 = (0x18 - uVar30 & 0xfffffff8) + uVar30 + 8;
                    }
                  }
                  uVar30 = uVar30 - 3;
                  bVar5 = (byte)uVar21;
                  uVar21 = uVar21 >> 3;
                  bVar36 = iVar11 != (uVar26 & 0xf) + 3;
                  *puVar1 = uVar30;
                  bVar3 = (&DAT_00190e1d)[iVar11];
                  *puVar2 = uVar21;
                  *(byte *)((int)local_a00 + (uint)bVar3) = bVar5 & 7;
                  iVar11 = iVar11 + 1;
                } while (bVar36);
                iVar11 = FUN_00571250(local_820,local_a00,0x13);
                if (iVar11 != 0) {
                  iVar11 = 0;
                  iVar35 = iVar10 + iVar9;
                  do {
                    while( true ) {
                      uVar26 = FUN_0057145c(param_1,local_820);
                      if (0x12 < uVar26) goto LAB_005636ae;
                      if (0xf < (int)uVar26) break;
                      auStack_9e8[iVar11 + 1] = (char)uVar26;
                      iVar11 = iVar11 + 1;
joined_r0x0056367e:
                      if (iVar35 <= iVar11) goto LAB_00563682;
                    }
                    if (uVar26 == 0x11) {
                      uVar26 = *puVar1;
                      if ((int)uVar26 < 3) {
                        uVar21 = uVar26;
                        pbVar18 = (byte *)*param_1;
                        if ((byte *)*param_1 < (byte *)param_1[1]) {
                          do {
                            if (pbVar18 < (byte *)param_1[1]) {
                              pbVar24 = pbVar18 + 1;
                              *param_1 = (int)pbVar24;
                              uVar27 = (uint)*pbVar18;
                            }
                            else {
                              uVar27 = 0;
                              pbVar24 = pbVar18;
                            }
                            uVar26 = uVar21 + 8;
                            *puVar1 = uVar26;
                            *puVar2 = uVar27 << (uVar21 & 0xff) | *puVar2;
                            bVar36 = (int)uVar21 < 0x11;
                            uVar21 = uVar26;
                            pbVar18 = pbVar24;
                          } while (bVar36);
                        }
                        else {
                          uVar26 = uVar26 + (0x18 - uVar26 & 0xfffffff8) + 8;
                        }
                      }
                      uVar21 = *puVar2;
                      *puVar1 = uVar26 - 3;
                      *puVar2 = uVar21 >> 3;
                      iVar32 = (uVar21 & 7) + 3;
LAB_00563674:
                      FUN_0057a3f4(auStack_9e8 + iVar11 + 1,iVar32);
                      iVar11 = iVar11 + iVar32;
                      goto joined_r0x0056367e;
                    }
                    if (uVar26 != 0x10) {
                      uVar26 = *puVar1;
                      if ((int)uVar26 < 7) {
                        uVar21 = uVar26;
                        pbVar18 = (byte *)*param_1;
                        if ((byte *)*param_1 < (byte *)param_1[1]) {
                          do {
                            if (pbVar18 < (byte *)param_1[1]) {
                              pbVar24 = pbVar18 + 1;
                              *param_1 = (int)pbVar24;
                              uVar27 = (uint)*pbVar18;
                            }
                            else {
                              uVar27 = 0;
                              pbVar24 = pbVar18;
                            }
                            uVar26 = uVar21 + 8;
                            *puVar1 = uVar26;
                            *puVar2 = uVar27 << (uVar21 & 0xff) | *puVar2;
                            bVar36 = (int)uVar21 < 0x11;
                            uVar21 = uVar26;
                            pbVar18 = pbVar24;
                          } while (bVar36);
                        }
                        else {
                          uVar26 = uVar26 + (0x18 - uVar26 & 0xfffffff8) + 8;
                        }
                      }
                      uVar21 = *puVar2;
                      *puVar1 = uVar26 - 7;
                      *puVar2 = uVar21 >> 7;
                      iVar32 = (uVar21 & 0x7f) + 0xb;
                      goto LAB_00563674;
                    }
                    uVar26 = *puVar1;
                    if ((int)uVar26 < 2) {
                      uVar21 = uVar26;
                      pbVar18 = (byte *)*param_1;
                      if ((byte *)*param_1 < (byte *)param_1[1]) {
                        do {
                          if (pbVar18 < (byte *)param_1[1]) {
                            pbVar24 = pbVar18 + 1;
                            *param_1 = (int)pbVar24;
                            uVar27 = (uint)*pbVar18;
                          }
                          else {
                            uVar27 = 0;
                            pbVar24 = pbVar18;
                          }
                          uVar26 = uVar21 + 8;
                          *puVar1 = uVar26;
                          *puVar2 = uVar27 << (uVar21 & 0xff) | *puVar2;
                          bVar36 = (int)uVar21 < 0x11;
                          uVar21 = uVar26;
                          pbVar18 = pbVar24;
                        } while (bVar36);
                      }
                      else {
                        uVar26 = uVar26 + (0x18 - uVar26 & 0xfffffff8) + 8;
                      }
                    }
                    *puVar1 = uVar26 - 2;
                    iVar32 = (*puVar2 & 3) + 3;
                    uVar4 = auStack_9e8[iVar11];
                    *puVar2 = *puVar2 >> 2;
                    FUN_0057a3e8(auStack_9e8 + iVar11 + 1,iVar32,uVar4);
                    iVar11 = iVar11 + iVar32;
                  } while (iVar11 < iVar35);
LAB_00563682:
                  if (iVar11 == iVar35) {
                    iVar11 = FUN_00571250(piVar34,auStack_9e8 + 1,iVar9);
                    if ((iVar11 != 0) &&
                       (iVar11 = FUN_00571250(piVar8,auStack_9e8 + 1 + iVar9,iVar10), iVar11 != 0))
                    goto LAB_005636c4;
                  }
                  else {
LAB_005636ae:
                    DAT_006ed548 = "bad codelengths";
                  }
                }
              }
              goto LAB_00563a86;
            }
            if (DAT_006ed577 == '\0') {
              FUN_0057a3e8(&DAT_006ed428,0x90,8);
              FUN_0057a3e8(&DAT_006ed4b8,0x70,9);
              DAT_006ed528 = 0x7070707;
              DAT_006ed52c = 0x7070707;
              DAT_006ed530 = 0x7070707;
              DAT_006ed534 = 0x7070707;
              DAT_006ed538 = 0x7070707;
              DAT_006ed53c = 0x7070707;
              DAT_006ed540 = 0x8080808;
              DAT_006ed544 = 0x8080808;
              DAT_006ed558 = 0x5050505;
              DAT_006ed55c = 0x5050505;
              DAT_006ed560 = 0x5050505;
              DAT_006ed564 = 0x5050505;
              DAT_006ed568 = 0x5050505;
              DAT_006ed56c = 0x5050505;
              DAT_006ed570 = 0x5050505;
              _DAT_006ed574 = 0x5050505;
            }
            iVar11 = FUN_00571250(piVar34,&DAT_006ed428,0x120);
            if ((iVar11 == 0) || (iVar11 = FUN_00571250(piVar8,&DAT_006ed558,0x20), iVar11 == 0))
            goto LAB_00563a86;
LAB_005636c4:
            param_2 = (undefined8 *)param_1[4];
LAB_005636ce:
            while (iVar11 = FUN_0057145c(param_1,piVar34), iVar11 < 0x100) {
              if (iVar11 < 0) goto LAB_00563a54;
              if ((undefined8 *)param_1[6] <= param_2) {
                param_1[4] = (int)param_2;
                if (param_1[7] == 0) {
LAB_00563a72:
                  DAT_006ed548 = "output buffer limit";
                  goto LAB_00563a86;
                }
                pvVar12 = (void *)param_1[5];
                sVar6 = param_1[6] - (int)pvVar12;
                do {
                  sVar22 = sVar6;
                  sVar6 = sVar22 << 1;
                } while ((int)sVar22 <= (int)param_2 - (int)pvVar12);
                pvVar13 = realloc(pvVar12,sVar22);
                if (pvVar13 == (void *)0x0) {
LAB_00563a7c:
                  DAT_006ed548 = "outofmem";
                  goto LAB_00563a86;
                }
                param_2 = (undefined8 *)((int)pvVar13 + ((int)param_2 - (int)pvVar12));
                param_1[4] = (int)param_2;
                param_1[5] = (int)pvVar13;
                param_1[6] = (int)pvVar13 + sVar22;
              }
              *(char *)param_2 = (char)iVar11;
              param_2 = (undefined8 *)((int)param_2 + 1);
            }
            if (iVar11 != 0x100) {
              uVar26 = *(uint *)(&DAT_00190e30 + (iVar11 + -0x101) * 4);
              if (iVar11 - 0x109U < 0x14) {
                uVar21 = *puVar1;
                uVar27 = *(uint *)(&DAT_00190eac + (iVar11 + -0x101) * 4);
                if ((int)uVar21 < (int)uVar27) {
                  pbVar18 = (byte *)*param_1;
                  uVar31 = uVar21;
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    do {
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar30 = (uint)*pbVar18;
                      }
                      else {
                        uVar30 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar21 = uVar31 + 8;
                      *puVar1 = uVar21;
                      *puVar2 = *puVar2 | uVar30 << (uVar31 & 0xff);
                      bVar36 = (int)uVar31 < 0x11;
                      pbVar18 = pbVar24;
                      uVar31 = uVar21;
                    } while (bVar36);
                  }
                  else {
                    uVar31 = 0x11;
                    if (0x11 < (int)uVar21) {
                      uVar31 = uVar21;
                    }
                    uVar21 = ((uVar31 - uVar21) + 7 & 0xfffffff8) + uVar21 + 8;
                  }
                }
                uVar31 = *puVar2;
                *puVar1 = uVar21 - uVar27;
                *puVar2 = uVar31 >> (uVar27 & 0xff);
                uVar26 = (uVar31 & ~(-1 << (uVar27 & 0xff))) + uVar26;
              }
              iVar11 = FUN_0057145c(param_1,piVar8);
              if (iVar11 < 0) {
LAB_00563a54:
                DAT_006ed548 = "bad huffman code";
                goto LAB_00563a86;
              }
              iVar9 = *(int *)(&DAT_00190f28 + iVar11 * 4);
              if (iVar11 - 4U < 0x1a) {
                uVar21 = *puVar1;
                uVar27 = *(uint *)(&DAT_00190fa8 + iVar11 * 4);
                if ((int)uVar21 < (int)uVar27) {
                  pbVar18 = (byte *)*param_1;
                  uVar31 = uVar21;
                  if ((byte *)*param_1 < (byte *)param_1[1]) {
                    do {
                      if (pbVar18 < (byte *)param_1[1]) {
                        pbVar24 = pbVar18 + 1;
                        *param_1 = (int)pbVar24;
                        uVar30 = (uint)*pbVar18;
                      }
                      else {
                        uVar30 = 0;
                        pbVar24 = pbVar18;
                      }
                      uVar21 = uVar31 + 8;
                      *puVar1 = uVar21;
                      *puVar2 = uVar30 << (uVar31 & 0xff) | *puVar2;
                      bVar36 = (int)uVar31 < 0x11;
                      pbVar18 = pbVar24;
                      uVar31 = uVar21;
                    } while (bVar36);
                  }
                  else {
                    uVar31 = 0x11;
                    if (0x11 < (int)uVar21) {
                      uVar31 = uVar21;
                    }
                    uVar21 = ((uVar31 - uVar21) + 7 & 0xfffffff8) + uVar21 + 8;
                  }
                }
                uVar31 = *puVar2;
                *puVar1 = uVar21 - uVar27;
                *puVar2 = uVar31 >> (uVar27 & 0xff);
                iVar9 = iVar9 + (uVar31 & ~(-1 << (uVar27 & 0xff)));
              }
              pvVar12 = (void *)param_1[5];
              iVar11 = (int)param_2 - (int)pvVar12;
              if (iVar11 < iVar9) {
                DAT_006ed548 = "bad dist";
                goto LAB_00563a86;
              }
              puVar29 = param_2;
              if ((undefined1 *)param_1[6] < (undefined1 *)((int)param_2 + uVar26)) {
                param_1[4] = (int)param_2;
                if (param_1[7] == 0) goto LAB_00563a72;
                sVar6 = param_1[6] - (int)pvVar12;
                do {
                  sVar22 = sVar6;
                  sVar6 = sVar22 << 1;
                } while ((int)sVar22 < (int)(iVar11 + uVar26));
                pvVar12 = realloc(pvVar12,sVar22);
                if (pvVar12 == (void *)0x0) goto LAB_00563a7c;
                puVar29 = (undefined8 *)((int)pvVar12 + iVar11);
                param_1[4] = (int)puVar29;
                param_1[5] = (int)pvVar12;
                param_1[6] = (int)pvVar12 + sVar22;
              }
              puVar14 = (undefined8 *)((int)puVar29 - iVar9);
              param_2 = puVar29;
              if (iVar9 == 1) {
                if (uVar26 != 0) {
                  FUN_0057a3e8(puVar29,uVar26,*(undefined1 *)puVar14);
                  param_2 = (undefined8 *)((int)puVar29 + uVar26);
                }
              }
              else if (uVar26 != 0) {
                if (0xf < uVar26) {
                  puVar23 = (undefined8 *)((uVar26 - iVar9) + (int)puVar29);
                  bVar36 = puVar29 < puVar23;
                  if (bVar36) {
                    puVar23 = (undefined8 *)((int)puVar29 + uVar26);
                  }
                  if (!bVar36 || puVar23 <= puVar14) {
                    uVar27 = uVar26 & 0xfffffff0;
                    puVar14 = (undefined8 *)((int)puVar14 + uVar27);
                    param_2 = (undefined8 *)((int)puVar29 + uVar27);
                    uVar21 = uVar27;
                    do {
                      uVar21 = uVar21 - 0x10;
                      uVar38 = ((undefined8 *)((int)puVar29 - iVar9))[1];
                      *puVar29 = *(undefined8 *)((int)puVar29 - iVar9);
                      puVar29[1] = uVar38;
                      puVar29 = puVar29 + 2;
                    } while (uVar21 != 0);
                    bVar36 = uVar26 == uVar27;
                    uVar26 = uVar26 & 0xf;
                    puVar29 = param_2;
                    if (bVar36) goto LAB_005636ce;
                  }
                }
                do {
                  uVar26 = uVar26 - 1;
                  param_2 = (undefined8 *)((int)puVar29 + 1);
                  *(undefined1 *)puVar29 = *(undefined1 *)puVar14;
                  puVar14 = (undefined8 *)((int)puVar14 + 1);
                  puVar29 = param_2;
                } while (uVar26 != 0);
              }
              goto LAB_005636ce;
            }
LAB_00563a3a:
            param_1[4] = (int)param_2;
            if ((uVar20 & 1) != 0) {
              uVar17 = 1;
              goto LAB_00563a98;
            }
            uVar26 = *puVar1;
          } while (0 < (int)uVar26);
        } while( true );
      }
      DAT_006ed548 = "bad compression";
    }
  }
  else {
    DAT_006ed548 = "bad zlib header";
  }
  uVar17 = 0;
LAB_00563a98:
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar17);
  }
  return;
}


// ==== 00563b24  FUN_00563b24  size=234

void FUN_00563b24(int param_1,undefined1 *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = *(byte **)(param_1 + 0xa8);
  if (pbVar4 < *(byte **)(param_1 + 0xac)) {
    pbVar2 = pbVar4 + 1;
    *(byte **)(param_1 + 0xa8) = pbVar2;
    uVar5 = (uint)*pbVar4;
joined_r0x00563b64:
    if (*(byte **)(param_1 + 0xac) <= pbVar2) {
LAB_00563b66:
      if (*(int *)(param_1 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                           *(undefined4 *)(param_1 + 0x24));
        if (iVar1 == 0) {
          uVar3 = 0;
          pbVar4 = (byte *)(param_1 + 0x29);
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          uVar3 = (uint)*(byte *)(param_1 + 0x28);
          pbVar4 = (byte *)(param_1 + 0x28) + iVar1;
        }
        *(int *)(param_1 + 0xa8) = param_1 + 0x29;
        *(byte **)(param_1 + 0xac) = pbVar4;
      }
      goto LAB_00563bbc;
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar5 = 0;
      pbVar2 = pbVar4;
      goto joined_r0x00563b64;
    }
    iVar1 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar1 == 0) {
      uVar5 = 0;
      pbVar4 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      uVar5 = (uint)*(byte *)(param_1 + 0x28);
      pbVar4 = (byte *)(param_1 + 0x28) + iVar1;
    }
    pbVar2 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar2;
    *(byte **)(param_1 + 0xac) = pbVar4;
    if (pbVar4 <= pbVar2) goto LAB_00563b66;
  }
  *(byte **)(param_1 + 0xa8) = pbVar2 + 1;
  uVar3 = (uint)*pbVar2;
LAB_00563bbc:
  param_2[2] = (char)(((uVar5 & 0x1f) * 0xff) / 0x1f);
  *param_2 = (char)((((uVar3 & 0x7f) >> 2) * 0xff) / 0x1f);
  param_2[1] = (char)((((uVar5 | (uVar3 & 3) << 8) >> 5) * 0xff) / 0x1f);
  return;
}


