// module-slam part 150 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00de1450  FUN_00de1450  [none]
//   00de27fc  FUN_00de27fc  [none]
//   00de2acc  FUN_00de2acc  [none]
//   00de2db0  FUN_00de2db0  [none]
//   00de2ed8  FUN_00de2ed8  [none]
//   00de2fe4  FUN_00de2fe4  [none]
//   00de30d0  FUN_00de30d0  [none]
//   00de3608  FUN_00de3608  [none]
//   00de36a8  FUN_00de36a8  [none]
//   00de36d8  FUN_00de36d8  [none]
//   00de3d98  FUN_00de3d98  [none]
//   00de3dd4  FUN_00de3dd4  [none]
//   00de3e2c  FUN_00de3e2c  [none]
//   00de3fbc  FUN_00de3fbc  [none]
//   00de4148  FUN_00de4148  [none]
//   00de46f4  FUN_00de46f4  [none]
//   00de4cbc  FUN_00de4cbc  [none]
//   00de5090  FUN_00de5090  [none]
//   00de5450  FUN_00de5450  [none]
//   00de568c  FUN_00de568c  [none]
//   00de5b30  FUN_00de5b30  [none]
//   00dfce10  FUN_00dfce10  [none]
//   00e0ee4c  FUN_00e0ee4c  [none]
//   00e0f690  FUN_00e0f690  [none]
//   00e0f934  FUN_00e0f934  [none]
//   00e0f9c0  FUN_00e0f9c0  [none]
//   00e0fa08  FUN_00e0fa08  [none]
//   00e0fa50  FUN_00e0fa50  [none]
//   00e0fa64  FUN_00e0fa64  [none]
//   00e0faa4  FUN_00e0faa4  [none]
//   00e0fab8  FUN_00e0fab8  [none]
//   00e0fb54  FUN_00e0fb54  [none]
//   00e0fca4  FUN_00e0fca4  [none]
//   00e0fcac  FUN_00e0fcac  [none]
//   00e100cc  FUN_00e100cc  [none]
//   00e103f0  FUN_00e103f0  [none]
//   00e105b4  FUN_00e105b4  [none]
//   00e10818  FUN_00e10818  [none]
//   00e10d88  FUN_00e10d88  [none]
//   00e10e6c  FUN_00e10e6c  [none]
//   00e10fb0  FUN_00e10fb0  [none]
//   00e110c4  FUN_00e110c4  [none]
//   00e11270  FUN_00e11270  [none]
//   00e1144c  FUN_00e1144c  [none]
//   00e11534  FUN_00e11534  [none]
//   00e115b0  FUN_00e115b0  [none]
//   00e115d8  FUN_00e115d8  [none]
//   00e1205c  FUN_00e1205c  [none]
//   00e1210c  FUN_00e1210c  [none]
//   00e1222c  FUN_00e1222c  [none]
//   00e12408  FUN_00e12408  [none]
//   00e124cc  FUN_00e124cc  [none]
//   00e129dc  FUN_00e129dc  [none]
//   00e12ad0  FUN_00e12ad0  [none]
//   00e12cec  FUN_00e12cec  [none]
//   00e12e54  FUN_00e12e54  [none]
//   00e12fbc  FUN_00e12fbc  [none]

// ==== 00de1450  FUN_00de1450  size=2940

void FUN_00de1450(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a1bd8;
  *param_1 = (long)(PTR_DAT_019a1bd0 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_PTR_019a1be0;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_PTR_019a1be0;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00de14dc to 00de14f3 has its CatchHandler @ 00de200c */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00de1528 to 00de152f has its CatchHandler @ 00de1ff8 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00de1534 to 00de153f has its CatchHandler @ 00de1fdc */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00de15ac to 00de15b3 has its CatchHandler @ 00de1fcc */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00de15bc to 00de15c3 has its CatchHandler @ 00de1fd4 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00de1628;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00de1628:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00de1680 to 00de16db has its CatchHandler @ 00de2050 */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00de1778 to 00de178f has its CatchHandler @ 00de2060 */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_0047b408,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00de18c4:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00de1938 to 00de1943 has its CatchHandler @ 00de2068 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00de1950 to 00de196b has its CatchHandler @ 00de206c */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00de1998 to 00de19af has its CatchHandler @ 00de2064 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_0047b408,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00de19c8;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00de18bc;
      }
joined_r0x00de179c:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00de17e0 to 00de17eb has its CatchHandler @ 00de2070 */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00de17f8 to 00de182b has its CatchHandler @ 00de20b0 */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_0047b408,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00de1898;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00de1898:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00de1c98 to 00de1ca3 has its CatchHandler @ 00de2058 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00de1ca4 to 00de1caf has its CatchHandler @ 00de205c */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00de1cd0 to 00de1d4b has its CatchHandler @ 00de2074 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00de19c8:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00de19d8 to 00de19f3 has its CatchHandler @ 00de20e0 */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00de1a1c to 00de1a37 has its CatchHandler @ 00de20dc */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00de1a58 to 00de1a63 has its CatchHandler @ 00de20b8 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00de1a6c to 00de1a73 has its CatchHandler @ 00de20bc */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00de1a74 to 00de1a7f has its CatchHandler @ 00de20b4 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00de1b14:
        if (plVar14 == (long *)0x0) goto LAB_00de1b00;
LAB_00de1b1c:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00de1b30;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00de1b14;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00de1b1c;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00de1b1c;
LAB_00de1b00:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00de1b30:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00de1b4c to 00de1b83 has its CatchHandler @ 00de2078 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00de18bc:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00de179c;
  goto LAB_00de18c4;
}


// ==== 00de27fc  FUN_00de27fc  size=564

void FUN_00de27fc(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *local_a0;
  undefined8 uStack_98;
  undefined4 *local_80;
  undefined4 *puStack_78;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  byte *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  uVar3 = FUN_00de2acc();
  puVar6 = (undefined4 *)(uVar3 & 0xffffffff);
  FUN_0167df74(local_68);
  pbVar7 = PTR_DAT_0199a0b8;
  if ((*PTR_DAT_0199a0c0 & 1) == 0) goto LAB_00de29a4;
  do {
    if (2 < (*(uint *)(PTR_PTR_019a1bf0 + 0x10) & 0xf)) {
      uVar3 = (ulong)(local_68[0] >> 1);
      pvVar1 = (void *)((ulong)local_68 | 1);
      if ((local_68[0] & 1) != 0) {
        uVar3 = local_60;
        pvVar1 = local_58;
      }
                    /* try { // try from 00de2874 to 00de288f has its CatchHandler @ 00de2a34 */
      FUN_0069cf20(PTR_PTR_019a1bf0,3,"Creating descriptor extractor: {}",0x21,pvVar1,uVar3);
    }
    pbVar5 = *(byte **)(pbVar7 + 8);
    if (pbVar5 == (byte *)0x0) {
LAB_00de2918:
      *param_1 = 0;
    }
    else {
      pbVar4 = pbVar7 + 8;
      do {
        iVar2 = (int)puVar6;
        if (iVar2 <= *(int *)(pbVar5 + 0x20)) {
          pbVar4 = pbVar5;
        }
        pbVar5 = *(byte **)(pbVar5 + (ulong)(*(int *)(pbVar5 + 0x20) < iVar2) * 8);
      } while (pbVar5 != (byte *)0x0);
      if ((pbVar4 == pbVar7 + 8) || (iVar2 < *(int *)(pbVar4 + 0x20))) goto LAB_00de2918;
      *param_1 = 0;
                    /* try { // try from 00de28dc to 00de28e7 has its CatchHandler @ 00de2a90 */
      (**(code **)(**(long **)(pbVar4 + 0x28) + 0x10))(&local_50,*(long **)(pbVar4 + 0x28),param_3);
      *param_1 = local_50;
      if (local_50 != (byte *)0x0) {
        if ((local_68[0] & 1) != 0) {
          free(local_58);
        }
        return;
      }
    }
                    /* try { // try from 00de291c to 00de292b has its CatchHandler @ 00de2aac */
    FUN_00de2db0(&local_80,PTR_DAT_0199a0b8);
                    /* try { // try from 00de2938 to 00de293f has its CatchHandler @ 00de2a94 */
    FUN_00c39af4(&local_a0,(long)puStack_78 - (long)local_80 >> 2);
    puVar6 = puStack_78;
    pbVar5 = local_a0;
    for (param_3 = local_80; param_3 != puVar6; param_3 = param_3 + 1) {
                    /* try { // try from 00de2a14 to 00de2a1b has its CatchHandler @ 00de2a30 */
      FUN_0167df74(&local_50,*param_3);
      if ((*pbVar5 & 1) != 0) {
        free(*(void **)(pbVar5 + 0x10));
      }
      *(char **)(pbVar5 + 0x10) = local_40;
      pbVar7 = pbVar5 + 0x18;
      *(undefined8 *)(pbVar5 + 8) = uStack_48;
      *(byte **)pbVar5 = local_50;
      pbVar5 = pbVar7;
    }
    uVar3 = (ulong)(local_68[0] >> 1);
    pvVar1 = (void *)((ulong)local_68 | 1);
    if ((local_68[0] & 1) != 0) {
      uVar3 = local_60;
      pvVar1 = local_58;
    }
    local_40 = "\n";
    uStack_38 = 1;
                    /* try { // try from 00de2984 to 00de29a3 has its CatchHandler @ 00de2a3c */
    local_50 = local_a0;
    uStack_48 = uStack_98;
    FUN_00de30d0(0,"Fatal error","descriptor extractor {} not registered. \n{}",0x2b,pvVar1,uVar3,
                 &local_50);
LAB_00de29a4:
    iVar2 = FUN_0192134c(PTR_DAT_0199a0c0);
    if (iVar2 != 0) {
      pbVar5 = pbVar7 + 8;
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      pbVar5[4] = 0;
      pbVar5[5] = 0;
      pbVar5[6] = 0;
      pbVar5[7] = 0;
      pbVar7[0x10] = 0;
      pbVar7[0x11] = 0;
      pbVar7[0x12] = 0;
      pbVar7[0x13] = 0;
      pbVar7[0x14] = 0;
      pbVar7[0x15] = 0;
      pbVar7[0x16] = 0;
      pbVar7[0x17] = 0;
      *(byte **)pbVar7 = pbVar5;
      __cxa_atexit(PTR_FUN_0199a0f0,pbVar7,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a0c0);
    }
  } while( true );
}


// ==== 00de2acc  FUN_00de2acc  size=628

int FUN_00de2acc(int param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  byte local_60 [16];
  long *local_50;
  byte local_48 [8];
  ulong local_40;
  long *local_38;
  
  lVar3 = DAT_019cb478;
  puVar4 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00de2af8 to 00de2b03 has its CatchHandler @ 00de2d90 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00de2b08 to 00de2b0f has its CatchHandler @ 00de2d78 */
  FUN_01911874(local_48,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((local_48[0] & 1) == 0) {
    if (param_1 == 2) {
      return 2;
    }
    lVar3 = DAT_019cb478;
    if (local_48[0] < 2) {
      return param_1;
    }
  }
  else {
    if ((param_1 == 2) || (local_40 == 0)) goto LAB_00de2c90;
    free(local_38);
    lVar3 = DAT_019cb478;
  }
  if (param_1 == 3) {
    DAT_019cb478 = lVar3;
    return 3;
  }
  DAT_019cb478 = lVar3;
  if (((*puVar4 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00de2b6c to 00de2b77 has its CatchHandler @ 00de2d74 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00de2b7c to 00de2b83 has its CatchHandler @ 00de2d70 */
  FUN_01911874(local_60,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00de2b90 to 00de2c67 has its CatchHandler @ 00de2d94 */
  FUN_01911fec(local_48,local_60,0,0x15,local_60);
  uVar1 = (ulong)(local_48[0] >> 1);
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x15) {
    plVar2 = (long *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      plVar2 = local_38;
    }
    bVar5 = (*plVar2 == 0x7470697263736564 && plVar2[1] == 0x61727478655f726f) &&
            *(long *)((long)plVar2 + 0xd) == 0x5f726f7463617274;
  }
  else {
    bVar5 = false;
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if (!bVar5) {
                    /* try { // try from 00de2cac to 00de2cc7 has its CatchHandler @ 00de2d94 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"value.substr(0, kConfigVarPrefix.size()) == kConfigVarPrefix",
                 "malformed descriptor extractor name",0x23);
  }
  FUN_01911fec(local_48,local_60,0x15,0xffffffffffffffff,local_60);
                    /* try { // try from 00de2c68 to 00de2c6f has its CatchHandler @ 00de2d40 */
  param_1 = FUN_0167dd60(local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  local_38 = local_50;
  if ((local_60[0] & 1) == 0) {
    return param_1;
  }
LAB_00de2c90:
  free(local_38);
  return param_1;
}


// ==== 00de2db0  FUN_00de2db0  size=264

void FUN_00de2db0(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = param_2[2];
  if (uVar6 == 0) {
    puVar4 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
    plVar7 = (long *)*param_2;
    if (plVar7 != param_2 + 1) goto LAB_00de2df8;
  }
  else {
    if (uVar6 >> 0x3e != 0) {
                    /* try { // try from 00de2eac to 00de2eb7 has its CatchHandler @ 00de2eb8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00de2ddc to 00de2ddf has its CatchHandler @ 00de2eb8 */
    puVar2 = (undefined4 *)FUN_0068b3fc(uVar6 << 2);
    puVar4 = puVar2 + uVar6;
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar4;
    plVar7 = (long *)*param_2;
    if (plVar7 != param_2 + 1) {
LAB_00de2df8:
      if (puVar2 == puVar4) goto LAB_00de2e14;
      do {
        *puVar2 = (int)plVar7[4];
        param_1[1] = puVar2 + 1;
        while( true ) {
          plVar3 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar3 = plVar7 + 2;
            bVar1 = *(long **)*plVar3 != plVar7;
            plVar7 = (long *)*plVar3;
            if (bVar1) {
              do {
                lVar5 = *plVar3;
                plVar3 = (long *)(lVar5 + 0x10);
                plVar7 = (long *)*plVar3;
              } while (*plVar7 != lVar5);
            }
          }
          else {
            do {
              plVar7 = plVar3;
              plVar3 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          if (plVar7 == param_2 + 1) {
            return;
          }
          puVar2 = (undefined4 *)param_1[1];
          if (puVar2 != (undefined4 *)param_1[2]) break;
LAB_00de2e14:
                    /* try { // try from 00de2e14 to 00de2e1b has its CatchHandler @ 00de2ebc */
          FUN_006c160c(param_1);
        }
      } while( true );
    }
  }
  return;
}


// ==== 00de2ed8  FUN_00de2ed8  size=260

void FUN_00de2ed8(undefined8 *param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uStack_18;
  
  puVar1 = PTR_DAT_0199a0d0;
  uVar3 = param_2;
  if ((*PTR_DAT_0199a0d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a0d8);
    uVar3 = param_2 & 0xffffffff;
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined **)puVar1 = puVar1 + 8;
      __cxa_atexit(PTR_FUN_0199a0f8,puVar1,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a0d8);
      uVar3 = param_2 & 0xffffffff;
    }
  }
  iVar2 = FUN_00de2acc(uVar3);
  puVar5 = *(undefined **)(puVar1 + 8);
  if (puVar5 != (undefined *)0x0) {
    puVar4 = puVar1 + 8;
    do {
      if (iVar2 <= *(int *)(puVar5 + 0x20)) {
        puVar4 = puVar5;
      }
      puVar5 = *(undefined **)(puVar5 + (ulong)(*(int *)(puVar5 + 0x20) < iVar2) * 8);
    } while (puVar5 != (undefined *)0x0);
    if ((puVar4 != puVar1 + 8) && (*(int *)(puVar4 + 0x20) <= iVar2)) {
      *param_1 = 0;
                    /* try { // try from 00de2f64 to 00de2f6b has its CatchHandler @ 00de2fdc */
      (**(code **)(**(long **)(puVar4 + 0x28) + 0x10))(&uStack_18);
      *param_1 = uStack_18;
      return;
    }
  }
  *param_1 = 0;
  return;
}


// ==== 00de2fe4  FUN_00de2fe4  size=208

void FUN_00de2fe4(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = DAT_00418990;
  pbVar4 = (byte *)(param_1 + 1);
  pbVar4[0] = 0;
  lVar2 = DAT_019cb480;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  pbVar4[4] = 0;
  pbVar4[5] = 0;
  pbVar4[6] = 0;
  pbVar4[7] = 0;
  *param_1 = uVar1;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00de3024 to 00de302f has its CatchHandler @ 00de30cc */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00de3034 to 00de303b has its CatchHandler @ 00de30b4 */
  FUN_01911874(&local_38,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar4 & 1) != 0) {
    free((void *)param_1[3]);
  }
  param_1[3] = local_28;
  param_1[2] = uStack_30;
  *(undefined8 *)pbVar4 = local_38;
  return;
}


// ==== 00de30d0  FUN_00de30d0  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de30d0(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  uStack_158 = param_7[1];
  local_160 = *param_7;
  uStack_148 = param_7[3];
  uStack_150 = param_7[2];
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 00de3128 to 00de3187 has its CatchHandler @ 00de3188 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  puStack_88 = PTR_FUN_019a1c00;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = (undefined1 *)&local_160;
  local_58 = &local_140;
  FUN_0068fde8(local_78,param_3,param_4,0xfd,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 00de3128 with catch @ 00de3188 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00de3608  FUN_00de3608  size=160

void FUN_00de3608(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_2 != 0) {
    uVar4 = param_2 * 8 - 8;
    puVar2 = (undefined8 *)(param_1 + 8);
    puVar3 = param_3;
    if ((0x17 < uVar4) &&
       ((param_3 + param_2 <= puVar2 || ((undefined8 *)(param_2 * 8 + param_1 + 8U) <= param_3)))) {
      uVar4 = (uVar4 >> 3) + 1;
      uVar5 = uVar4 & 0x3ffffffffffffffc;
      puVar3 = (undefined8 *)(param_1 + 0x18);
      puVar2 = (undefined8 *)(param_1 + uVar5 * 8 + 8);
      puVar6 = param_3 + 2;
      uVar7 = uVar5;
      do {
        puVar1 = puVar6 + -1;
        uVar8 = puVar6[-2];
        uVar10 = puVar6[1];
        uVar9 = *puVar6;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
        puVar3[-1] = *puVar1;
        puVar3[-2] = uVar8;
        puVar3[1] = uVar10;
        *puVar3 = uVar9;
        puVar3 = puVar3 + 4;
      } while (uVar7 != 0);
      puVar3 = param_3 + uVar5;
      if (uVar4 == uVar5) {
        return;
      }
    }
    do {
      puVar6 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar6;
    } while (param_3 + param_2 != puVar6);
  }
  return;
}


// ==== 00de36a8  FUN_00de36a8  size=48

void FUN_00de36a8(void)

{
  if ((PTR_PTR_019a1c38[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a1c38,*(undefined8 *)(PTR_PTR_019a1c38 + 8),
                       "FreakDescriptorExtractor256L1 doesn\'t handle more than 1 scale per octave",
                       0x49);
    return;
  }
  return;
}


// ==== 00de36d8  FUN_00de36d8  size=1176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de36d8(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 )

{
  long *plVar1;
  short *psVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  short sVar10;
  ulong uVar11;
  ulong uVar12;
  size_t __n;
  long *plVar13;
  uint *puVar14;
  long lVar15;
  ulong extraout_x9;
  long *plVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  double dVar20;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  char local_220;
  undefined4 local_214;
  undefined8 local_210 [2];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 *local_1e8 [2];
  undefined8 local_1d8;
  undefined1 *local_1c8 [2];
  float *local_1b8 [3];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [24];
  float *local_180 [2];
  undefined4 *local_170 [3];
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_148;
  undefined4 local_144;
  float *local_140;
  double local_138;
  char *local_130;
  long local_128;
  int local_110 [6];
  int local_f8 [6];
  int local_e0 [6];
  int local_c8;
  undefined4 local_c4;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_c0 = PTR_DAT_019980f8 + 0x10;
  local_b8 = FUN_0192a880(1,PTR_DAT_01998100);
  uVar8 = _UNK_00412ae8;
  uVar7 = _DAT_00412ae0;
  local_88 = &local_80;
  local_78 = 0;
  local_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0;
  if (param_2 != 0) {
    lVar18 = 0;
    do {
      plVar16 = *(long **)(param_1 + lVar18 * 8 + 8);
      if (plVar16 == (long *)0x0) {
                    /* try { // try from 00de3aac to 00de3ac7 has its CatchHandler @ 00de3bac */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(cameras_[idxPyramid]) != nullptr",&DAT_0040e0d9,0);
      }
                    /* try { // try from 00de37b0 to 00de37b7 has its CatchHandler @ 00de3b90 */
      uVar11 = (**(code **)(*plVar16 + 0x70))(plVar16);
      if ((uVar11 & 1) == 0) {
                    /* try { // try from 00de3814 to 00de381f has its CatchHandler @ 00de3b74 */
        (**(code **)(*plVar16 + 0x48))(&local_140,plVar16);
        dVar20 = (double)(ulong)(uint)*local_140;
        if (local_128 != 0) {
          free(*(void **)(local_128 + -8));
        }
      }
      else {
                    /* try { // try from 00de37c4 to 00de37cf has its CatchHandler @ 00de3b70 */
        (**(code **)(*plVar16 + 0x48))(&local_140,plVar16);
        fVar19 = *local_140;
                    /* try { // try from 00de37e0 to 00de37e7 has its CatchHandler @ 00de3b78 */
        sVar10 = (**(code **)(*plVar16 + 0x80))(plVar16);
        if (local_128 != 0) {
          free(*(void **)(local_128 + -8));
        }
        dVar20 = (double)(ulong)(uint)(fVar19 * (float)(int)sVar10);
      }
      local_138 = (double)SUB84(dVar20,0);
      if (SUB84(dVar20,0) <= 0.0) {
        local_140 = (float *)0x396009;
        local_130 = "0";
        local_128 = 0;
                    /* try { // try from 00de3ae4 to 00de3aff has its CatchHandler @ 00de3ba8 */
        FUN_00afea3c("focalLength > 0",&local_140,&DAT_0040e0d9,0);
LAB_00de3b00:
        local_140 = (float *)0x3723c7;
        local_130 = "0";
        local_128 = 0;
                    /* try { // try from 00de3b1c to 00de3b37 has its CatchHandler @ 00de3ba4 */
        local_138 = dVar20;
        FUN_00afea3c("focalLengthInv > 0",&local_140,&DAT_0040e0d9,0);
        local_138 = (double)extraout_x9;
LAB_00de3b38:
        local_140 = (float *)0x37b7be;
        local_130 = "perception::slam::kMaxNumPyramidLevels";
        local_128 = 6;
                    /* try { // try from 00de3b54 to 00de3b6f has its CatchHandler @ 00de3ba0 */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("numberOfValidPyramidLevels <= perception::slam::kMaxNumPyramidLevels",
                     &local_140,&DAT_0040e0d9,0);
      }
      dVar20 = 1.0 / local_138;
      if (dVar20 <= 0.0) goto LAB_00de3b00;
      plVar13 = (long *)(param_10 + lVar18 * 0x18);
      __n = plVar13[1] - *plVar13;
      if (0 < (long)__n) {
        memset((void *)*plVar13,0,__n);
      }
      puVar14 = (uint *)(param_3 + lVar18 * 0x68 + 0x60);
      uVar6 = *puVar14;
      local_138 = (double)(ulong)uVar6;
      if (6 < (int)uVar6) goto LAB_00de3b38;
      local_c8 = uVar6 - 1;
      local_c4 = 1;
      if (*puVar14 != 0) {
        lVar15 = 0;
        uVar11 = 0;
        do {
          psVar2 = (short *)(param_3 + lVar18 * 0x68 + (lVar15 >> 0x1c));
          lVar15 = lVar15 + 0x100000000;
          (&local_140)[uVar11] = *(float **)(psVar2 + 4);
          uVar12 = uVar11 + 1;
          local_f8[uVar11] = (int)*psVar2;
          local_e0[uVar11] = (int)psVar2[1];
          local_110[uVar11] = (int)psVar2[2];
          uVar11 = uVar12;
        } while (uVar12 < (ulong)(long)(int)*puVar14);
      }
      puVar3 = (ulong *)(param_5 + lVar18 * 0x10);
      if (*puVar3 != 0) {
        lVar17 = 0;
        lVar15 = 0;
        uVar11 = 0;
        plVar1 = (long *)(param_5 + lVar18 * 0x10 + 8);
        do {
          puVar4 = (undefined4 *)(*plVar1 + lVar15);
          local_148 = *puVar4;
          local_144 = puVar4[1];
          local_170[0] = &local_148;
                    /* try { // try from 00de3970 to 00de397f has its CatchHandler @ 00de3b9c */
          local_180[0] = &local_158;
          uVar12 = (**(code **)(*plVar16 + 0x100))(plVar16,local_170,local_180);
          if ((uVar12 & 1) != 0) {
            local_1c8[0] = auStack_1a0;
            local_1e8[0] = auStack_198;
            local_1d8 = 2;
            local_210[0] = 0;
            uStack_1f8 = uVar8;
            local_200 = uVar7;
                    /* try { // try from 00de39b4 to 00de39cb has its CatchHandler @ 00de3b98 */
            local_1b8[0] = &local_158;
            uVar12 = (**(code **)(*plVar16 + 0xd0))(plVar16,local_1b8,local_1c8,local_1e8,local_210)
            ;
            if ((uVar12 & 1) != 0) {
              fVar19 = local_158 + local_158 * (local_154 + local_154 * local_150 * local_150);
              if (0.0 < fVar19) {
                fVar19 = SQRT(fVar19);
                local_158 = local_158 / fVar19;
                local_154 = local_154 / fVar19;
                local_150 = local_150 / fVar19;
              }
              local_214 = 0;
              local_220 = '\0';
                    /* try { // try from 00de3a20 to 00de3a43 has its CatchHandler @ 00de3b94 */
              bVar9 = FUN_0162d7f0((float)dVar20,&local_c0,&local_140,&local_148,
                                   (long)*(char *)(*plVar1 + lVar15 + 8),&local_158,auStack_198,
                                   &local_214,&local_240);
              if ((bVar9 & local_220 != '\0') != 0) {
                *(undefined1 *)(*plVar13 + uVar11) = 1;
                puVar5 = (undefined8 *)(*(long *)(param_7 + lVar18 * 0x10 + 8) + lVar17);
                puVar5[1] = uStack_238;
                *puVar5 = local_240;
                puVar5[3] = uStack_228;
                puVar5[2] = uStack_230;
              }
            }
          }
          uVar11 = uVar11 + 1;
          lVar15 = lVar15 + 0x10;
          lVar17 = lVar17 + 0x20;
        } while (uVar11 < *puVar3);
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != param_2);
  }
  FUN_006f0830(&local_c0);
  return;
}


// ==== 00de3d98  FUN_00de3d98  size=60

void FUN_00de3d98(long param_1)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  FUN_0171f4a4(param_1 + 0x48);
  FUN_0171fb60(param_1 + 400);
  uVar1 = DAT_00417ec8;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 600) = uVar1;
  return;
}


// ==== 00de3dd4  FUN_00de3dd4  size=88

void FUN_00de3dd4(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x238);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x240) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x220);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x228) = pvVar1;
    free(pvVar1);
  }
  FUN_0176bf28(param_1 + 0x1f0);
  FUN_0176bcd4(param_1 + 0x1d0);
  FUN_0176bcd4(param_1 + 0x1b0);
  FUN_0176bcd4(param_1 + 400);
  return;
}


// ==== 00de3e2c  FUN_00de3e2c  size=400

undefined8
FUN_00de3e2c(long param_1,long param_2,undefined8 param_3,double *param_4,long param_5,
            undefined4 param_6,undefined4 param_7,long param_8,undefined4 param_9)

{
  int iVar1;
  float fVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float local_60;
  undefined8 local_5c;
  float local_54;
  undefined8 local_48;
  undefined8 local_38;
  
  local_48 = CONCAT44((float)param_4[1],(float)*param_4);
  dVar6 = 1.0 / (*(double *)(param_2 + 0x20) * *(double *)(param_2 + 0x38) -
                *(double *)(param_2 + 0x28) * *(double *)(param_2 + 0x30));
  local_38 = NEON_fmov(0x40800000,4);
  local_60 = (float)(*(double *)(param_2 + 0x38) * dVar6);
  local_54 = (float)(dVar6 * *(double *)(param_2 + 0x20));
  local_5c = CONCAT44((float)(-*(double *)(param_2 + 0x30) * dVar6),
                      (float)(-*(double *)(param_2 + 0x28) * dVar6));
  uVar3 = FUN_01739440(param_3,&local_48,0x101000800080008,param_1,&local_38,&local_60);
  if ((uVar3 & 1) == 0) {
    uVar4 = 0;
    *(undefined8 *)(param_1 + 600) = DAT_00418990;
  }
  else {
    iVar1 = 1 << (ulong)(*(uint *)(param_2 + 0xc) & 0x1f);
    fVar5 = 1.0 / (float)iVar1;
    fVar7 = (float)(iVar1 + -1);
    fVar2 = fVar7 * 0.5;
    if (*(int *)(param_5 + 100) != 0) {
      fVar2 = fVar7;
    }
    param_5 = param_5 + (long)(int)*(uint *)(param_2 + 0xc) * 0x10;
    if (*(int *)(param_8 + 0x3c) == 0) {
      uVar3 = FUN_01674730(fVar5 * (*(float *)(param_2 + 0x10) - fVar2),
                           fVar5 * (*(float *)(param_2 + 0x14) - fVar2),param_8,param_9,param_6,
                           param_5,param_1,param_7,param_1 + 0x220,param_1 + 0x250);
    }
    else {
      uVar3 = FUN_01675024(param_8,param_9,param_6,param_5,param_1,param_7,param_1 + 0x238,
                           param_1 + 0x250);
    }
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
      *(undefined4 *)(param_1 + 600) =
           *(undefined4 *)(&DAT_00429be8 + (long)*(int *)(param_1 + 600) * 4);
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


// ==== 00de3fbc  FUN_00de3fbc  size=396

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00de3fbc(undefined8 param_1,double *param_2,undefined4 param_3,undefined8 param_4,long *param_5,
            undefined8 param_6,undefined8 param_7,long param_8,undefined8 param_9)

{
  ulong uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  undefined8 local_d0 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined1 *local_88 [2];
  undefined8 *local_78;
  undefined8 local_6c;
  float local_64;
  undefined1 local_58 [8];
  
  dVar4 = *(double *)(param_8 + 0x28);
  dVar3 = *(double *)(param_8 + 0x20);
  dVar5 = *(double *)(param_8 + 0x30);
  local_6c = CONCAT44((float)param_2[1],(float)*param_2);
  local_a8[0] = 0;
  local_d0[0] = 0;
  local_64 = (float)param_2[2];
  local_78 = &local_6c;
  local_88[0] = local_58;
  local_98 = 2;
  uStack_b8 = _UNK_00412ae8;
  local_c0 = _DAT_00412ae0;
  uVar1 = (**(code **)(*param_5 + 0xd0))(param_5,&local_78,local_88,local_a8,local_d0);
  if ((uVar1 & 1) == 0) {
    uVar2 = 5;
  }
  else {
    dStack_e8 = param_2[1];
    local_f0 = *param_2;
    local_e0 = param_2[2];
    dVar3 = 1.0 / SQRT(dVar3 * dVar3 + dVar4 * dVar4 + dVar5 * dVar5);
    dVar4 = local_f0 * local_f0 + dStack_e8 * dStack_e8 + local_e0 * local_e0;
    if (dVar4 <= 0.0) {
      local_e0 = param_2[2];
      dStack_e8 = param_2[1];
      local_f0 = *param_2;
    }
    else {
      dVar4 = SQRT(dVar4);
      local_e0 = local_e0 / dVar4;
      local_f0 = local_f0 / dVar4;
      dStack_e8 = dStack_e8 / dVar4;
    }
    local_100 = (double)local_58._0_4_;
    dStack_f8 = (double)local_58._4_4_;
    uVar2 = FUN_00de4148(SUB84(dVar3,0),(dVar3 + 0.0) * 0.5,0,param_1,param_7,param_5,&local_f0,
                         &local_100,param_3,param_4,param_6,param_8,param_9);
  }
  return uVar2;
}


// ==== 00de4148  FUN_00de4148  size=1452

undefined4
FUN_00de4148(undefined1 param_1 [16],double param_2,double param_3,long param_4,undefined8 param_5,
            undefined8 param_6,double *param_7,double *param_8,uint param_9,long param_10,
            long param_11,double *param_12,undefined8 *param_13)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  ulong uVar17;
  float fVar18;
  undefined4 uVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  double dVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  float fVar38;
  float fVar39;
  undefined8 local_1a8;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  float local_168;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  float local_138;
  float *local_128 [2];
  undefined8 local_118;
  undefined8 *local_108 [3];
  undefined8 *local_f0 [2];
  undefined8 local_e0;
  undefined8 *local_a0 [3];
  undefined8 *local_88 [3];
  
  uVar8 = 7;
  if ((param_2 <= param_1._0_8_) && (param_3 <= param_2)) {
    uVar17 = (ulong)param_9;
    if ((int)param_9 < *(int *)(param_11 + 0x60)) {
      *(undefined8 *)(param_4 + 0x4a0) = 0;
      local_f0[0] = (undefined8 *)
                    CONCAT44(local_f0[0]._4_4_,
                             *(undefined4 *)
                              (param_11 +
                              (-(ulong)(param_9 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4)));
      uVar5 = FUN_00de46f4(param_1._0_4_,param_3,param_7,local_f0,param_5,param_12,uVar17,
                           *(undefined4 *)(param_11 + 100),param_4 + 0x2c0);
      *(undefined8 *)(param_4 + 0x4b0) = uVar5;
      if (*(long *)(param_4 + 0x4a0) == 0) {
        uVar8 = 5;
      }
      else {
        if (param_3 == 0.0) {
          dVar32 = *param_12;
          dVar30 = param_12[1];
          dVar31 = param_12[2];
          dVar35 = param_12[3];
          uVar8 = SUB84(dVar35,0);
          uVar19 = (undefined4)((ulong)dVar35 >> 0x20);
          dVar20 = 1.0 / *(double *)(param_4 + 0x2e0);
          dVar33 = dVar20 * param_7[2];
          dVar37 = dVar31 * dVar20 * *param_7 - dVar33 * dVar32;
          dVar36 = dVar20 * param_7[1] * dVar32 - dVar30 * dVar20 * *param_7;
          dVar23 = dVar30 * dVar33 - dVar31 * dVar20 * param_7[1];
          dVar23 = dVar23 + dVar23;
          dVar37 = dVar37 + dVar37;
          dVar36 = dVar36 + dVar36;
          dVar25 = param_12[5];
          dVar22 = param_12[4];
          uVar26 = SUB84(param_12[6],0);
          uVar28 = (undefined4)((ulong)param_12[6] >> 0x20);
          dVar34 = dVar33 + dVar36 * dVar35 + (dVar32 * dVar37 - dVar30 * dVar23);
          dVar33 = dVar23 * dVar35 + *param_7 * dVar20 + (dVar30 * dVar36 - dVar31 * dVar37);
          dVar35 = dVar37 * dVar35 + param_7[1] * dVar20 + (dVar31 * dVar23 - dVar36 * dVar32);
        }
        else {
          dVar32 = *param_12;
          dVar30 = param_12[1];
          dVar31 = param_12[2];
          dVar35 = param_12[3];
          uVar8 = SUB84(dVar35,0);
          uVar19 = (undefined4)((ulong)dVar35 >> 0x20);
          param_2 = 1.0 / param_2;
          dVar33 = param_2 * param_7[2];
          dVar23 = dVar31 * param_2 * *param_7 - dVar33 * dVar32;
          dVar37 = param_2 * param_7[1] * dVar32 - dVar30 * param_2 * *param_7;
          dVar20 = dVar30 * dVar33 - dVar31 * param_2 * param_7[1];
          dVar20 = dVar20 + dVar20;
          dVar23 = dVar23 + dVar23;
          dVar37 = dVar37 + dVar37;
          dVar25 = param_12[5];
          dVar22 = param_12[4];
          uVar26 = SUB84(param_12[6],0);
          uVar28 = (undefined4)((ulong)param_12[6] >> 0x20);
          dVar34 = dVar33 + dVar37 * dVar35 + (dVar32 * dVar23 - dVar30 * dVar20);
          dVar33 = dVar20 * dVar35 + *param_7 * param_2 + (dVar30 * dVar37 - dVar31 * dVar23);
          dVar35 = dVar23 * dVar35 + param_7[1] * param_2 + (dVar31 * dVar20 - dVar37 * dVar32);
        }
        dVar31 = -dVar31;
        dVar32 = -dVar32;
        dVar30 = -dVar30;
        dVar20 = (double)CONCAT44(uVar19,uVar8);
        dVar23 = SQRT(dVar31 * dVar31 + dVar32 * dVar32 + dVar20 * dVar20 + dVar30 * dVar30);
        dVar32 = dVar32 / dVar23;
        dVar30 = dVar30 / dVar23;
        dVar31 = dVar31 / dVar23;
        dVar20 = dVar20 / dVar23;
        dVar36 = (double)CONCAT44(uVar28,uVar26) * dVar32 - dVar22 * dVar31;
        dVar23 = dVar22 * dVar30 - param_12[5] * dVar32;
        dVar37 = param_12[5] * dVar31 - (double)CONCAT44(uVar28,uVar26) * dVar30;
        fVar39 = (float)dVar32;
        fVar38 = (float)dVar30;
        dVar23 = dVar23 + dVar23;
        local_168 = (float)((double)CONCAT44(uVar28,uVar26) + dVar34);
        dVar37 = dVar37 + dVar37;
        dVar36 = dVar36 + dVar36;
        local_170 = CONCAT44((float)(dVar25 + dVar35),(float)(dVar22 + dVar33));
        local_180 = 0x7fc000007fc00000;
        fVar21 = SQRT(fVar39 * fVar39 + fVar38 * fVar38 +
                      (float)dVar31 * (float)dVar31 + (float)dVar20 * (float)dVar20);
        fVar39 = fVar39 / fVar21;
        fVar38 = fVar38 / fVar21;
        local_150 = CONCAT44(fVar38,fVar39);
        fVar24 = (float)dVar31 / fVar21;
        fVar21 = (float)dVar20 / fVar21;
        uStack_148 = CONCAT44(fVar21,fVar24);
        local_138 = (float)((dVar23 * dVar20 - (double)CONCAT44(uVar28,uVar26)) +
                           (dVar32 * dVar36 - dVar30 * dVar37));
        local_140 = CONCAT44((float)(-dVar25 + dVar36 * dVar20 + (dVar31 * dVar37 - dVar23 * dVar32)
                                    ),(float)(-dVar22 + dVar37 * dVar20 +
                                             (dVar23 * dVar30 - dVar31 * dVar36)));
        fVar27 = fVar38 + fVar38;
        fVar29 = fVar24 + fVar24;
        local_178 = 0x7fc00000;
        local_a0[0] = &local_180;
        fStack_194 = (fVar39 + fVar39) * fVar21;
        fVar18 = (fVar39 + fVar39) * fVar39;
        local_88[0] = &local_170;
        local_108[0] = &local_140;
        local_f0[0] = &local_1a8;
        local_e0 = 3;
        local_128[0] = &local_160;
        fStack_19c = fVar27 * fVar39 - fVar29 * fVar21;
        local_190 = fVar29 * fVar39 + fVar27 * fVar21;
        local_1a0 = fVar29 * fVar39 - fVar27 * fVar21;
        fStack_18c = fVar29 * fVar38 - fStack_194;
        fStack_194 = fVar29 * fVar38 + fStack_194;
        local_198 = 1.0 - (fVar18 + fVar29 * fVar24);
        local_188 = 1.0 - (fVar18 + fVar27 * fVar38);
        local_1a8 = CONCAT44(fVar27 * fVar39 + fVar29 * fVar21,
                             1.0 - (fVar27 * fVar38 + fVar29 * fVar24));
        local_118 = 2;
        uVar6 = FUN_016977f0(param_6,param_5,local_88,local_a0,local_f0,local_108,0,local_128);
        if ((uVar6 & 1) == 0) {
          uVar8 = 10;
        }
        else {
          uVar8 = 10;
          fVar18 = ABS(local_160 * fStack_154 - fStack_15c * fStack_158);
          if ((0.25 <= fVar18) && (fVar18 <= 4.0)) {
            iVar7 = 1 << (ulong)(param_9 & 0x1f);
            fVar21 = 1.0 / (float)iVar7;
            fVar39 = (float)(iVar7 + -1);
            fVar18 = fVar39 * 0.5;
            if (*(int *)(param_10 + 100) != 0) {
              fVar18 = fVar39;
            }
            local_1a8 = NEON_fmov(0x40800000,4);
            local_128[0] = (float *)CONCAT44(((float)param_8[1] - fVar18) * fVar21,
                                             ((float)*param_8 - fVar18) * fVar21);
            uVar6 = FUN_01739440(param_10 + (long)(int)param_9 * 0x10,local_128,0x101000800080008,
                                 param_4,&local_1a8,local_f0);
            if ((uVar6 & 1) == 0) {
              uVar8 = 8;
            }
            else {
              lVar10 = 0;
              iVar7 = 0;
              iVar11 = 0;
              do {
                bVar4 = *(byte *)(param_4 + lVar10);
                lVar10 = lVar10 + 1;
                iVar7 = iVar7 + (uint)bVar4;
                iVar11 = iVar11 + (uint)bVar4 * (uint)bVar4;
              } while (lVar10 != 0x40);
              *(int *)(param_4 + 0x44) = iVar7 * 2;
              *(int *)(param_4 + 0x40) = iVar11 - ((uint)(iVar7 * iVar7) >> 6);
              FUN_00de5090(param_4 + 0x2c0,param_11 + (long)(int)param_9 * 0x10,
                           (int *)(param_4 + 0x40),param_4,param_4 + 0x4b8);
              piVar15 = *(int **)(param_4 + 0x4b8);
              piVar12 = *(int **)(param_4 + 0x4c0);
              if (piVar15 == piVar12) {
                uVar8 = 3;
              }
              else {
                iVar11 = piVar15[1];
                iVar7 = piVar15[2];
                piVar13 = piVar15 + 3;
                if (piVar13 != piVar12) {
                  iVar16 = *piVar15;
                  bVar1 = false;
                  iVar9 = iVar7;
                  iVar14 = iVar16;
                  do {
                    iVar2 = iVar16;
                    if (!bVar1) {
                      iVar2 = iVar14;
                    }
                    iVar16 = *piVar13;
                    piVar3 = piVar13 + 1;
                    piVar15 = piVar13 + 2;
                    piVar13 = piVar13 + 3;
                    bVar1 = iVar16 < iVar2;
                    iVar7 = *piVar15;
                    iVar14 = *piVar3;
                    if (iVar2 <= iVar16) {
                      iVar7 = iVar9;
                      iVar14 = iVar11;
                    }
                    iVar11 = iVar14;
                    iVar9 = iVar7;
                    iVar14 = iVar2;
                  } while (piVar13 != piVar12);
                }
                *param_13 = CONCAT44((float)iVar7,(float)iVar11);
                *(char *)(param_13 + 1) = (char)param_9;
                uVar17 = FUN_00de4cbc(param_4,param_7,param_8,uVar17,param_10,param_6,param_11,
                                      param_5,param_12,param_13);
                uVar8 = 6;
                if ((uVar17 & 1) != 0) {
                  uVar8 = 1;
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar8 = 2;
    }
  }
  return uVar8;
}


// ==== 00de46f4  FUN_00de46f4  size=1480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_00de46f4(double param_1,double param_2,double *param_3,short *param_4,long *param_5,
            double *param_6,uint param_7,int param_8,long param_9)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  undefined1 auVar10 [16];
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  float fVar17;
  double dVar16;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double local_2d0;
  undefined8 local_298;
  float local_290;
  undefined8 local_280 [2];
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_258 [2];
  undefined8 local_248;
  undefined1 *local_238 [2];
  undefined8 *local_228 [3];
  undefined1 local_210 [8];
  float local_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  undefined8 local_1f8 [2];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d0 [2];
  undefined8 local_1c0;
  undefined1 *local_1b0 [2];
  undefined8 *local_1a0 [3];
  undefined8 local_188 [2];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_160 [2];
  undefined8 local_150;
  undefined1 *local_140 [2];
  undefined8 *local_130 [3];
  undefined1 local_118 [8];
  undefined8 local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_e8 [2];
  undefined8 local_d8;
  undefined1 *local_c8 [2];
  undefined8 *local_b8 [3];
  undefined1 local_98 [8];
  
  uVar2 = _UNK_00412ae8;
  uVar4 = _DAT_00412ae0;
  dVar9 = param_3[2];
  dVar13 = *param_6;
  dVar20 = param_6[1];
  dVar15 = param_6[2];
  dVar18 = param_6[3];
  dVar23 = dVar15 * *param_3 - dVar9 * dVar13;
  dVar12 = param_3[1] * dVar13 - dVar20 * *param_3;
  dVar24 = dVar20 * dVar9 - dVar15 * param_3[1];
  dVar24 = dVar24 + dVar24;
  dVar23 = dVar23 + dVar23;
  dVar12 = dVar12 + dVar12;
  local_298 = CONCAT44((float)(param_3[1] + dVar23 * dVar18 + (dVar15 * dVar24 - dVar12 * dVar13) +
                              param_6[5] * param_2),
                       (float)(*param_3 + dVar24 * dVar18 + (dVar20 * dVar12 - dVar15 * dVar23) +
                              param_6[4] * param_2));
  local_c8[0] = local_98;
  local_290 = (float)(dVar9 + dVar12 * dVar18 + (dVar13 * dVar23 - dVar20 * dVar24) +
                     param_2 * param_6[6]);
  local_e8[0] = 0;
  local_d8 = 2;
  local_110[0] = 0;
  uStack_f8 = _UNK_00412ae8;
  local_100 = _DAT_00412ae0;
  local_b8[0] = &local_298;
  uVar3 = (**(code **)(*param_5 + 0xd0))(param_5,local_b8,local_c8,local_e8,local_110);
  dVar20 = 0.0;
  uVar21 = 0;
  if ((uVar3 & 1) != 0) {
    dVar12 = param_3[2];
    dVar18 = *param_6;
    dVar9 = param_6[1];
    dVar23 = param_6[2];
    dVar24 = param_6[3];
    dVar13 = dVar23 * *param_3 - dVar12 * dVar18;
    dVar15 = param_3[1] * dVar18 - dVar9 * *param_3;
    dVar20 = dVar9 * dVar12 - dVar23 * param_3[1];
    dVar20 = dVar20 + dVar20;
    dVar13 = dVar13 + dVar13;
    dVar15 = dVar15 + dVar15;
    local_298 = CONCAT44((float)(param_3[1] + dVar13 * dVar24 + (dVar23 * dVar20 - dVar15 * dVar18)
                                + param_6[5] * param_1),
                         (float)(*param_3 + dVar20 * dVar24 + (dVar9 * dVar15 - dVar23 * dVar13) +
                                param_6[4] * param_1));
    local_150 = 2;
    local_290 = (float)(dVar12 + dVar15 * dVar24 + (dVar18 * dVar13 - dVar9 * dVar20) +
                       param_1 * param_6[6]);
    local_160[0] = 0;
    local_188[0] = 0;
    uStack_170 = uVar2;
    local_178 = uVar4;
    local_140[0] = local_118;
    local_130[0] = &local_298;
    uVar3 = (**(code **)(*param_5 + 0xd0))(param_5,local_130,local_140,local_160,local_188);
    local_2d0 = param_1;
    if ((uVar3 & 1) == 0) {
      dVar18 = *param_6;
      dVar15 = param_6[1];
      dVar13 = param_3[2];
      dVar23 = param_6[2];
      dVar24 = param_6[3];
      local_2d0 = (param_1 - param_2) * 0.5;
      dVar20 = param_3[1] * dVar18 - dVar15 * *param_3;
      dVar12 = dVar23 * *param_3 - dVar13 * dVar18;
      dVar9 = dVar15 * dVar13 - dVar23 * param_3[1];
      dVar20 = dVar20 + dVar20;
      dVar9 = dVar9 + dVar9;
      dVar12 = dVar12 + dVar12;
      local_298 = CONCAT44((float)(param_3[1] + dVar12 * dVar24 + (dVar23 * dVar9 - dVar20 * dVar18)
                                  + param_6[5] * local_2d0),
                           (float)(*param_3 + dVar9 * dVar24 + (dVar15 * dVar20 - dVar23 * dVar12) +
                                  param_6[4] * local_2d0));
      local_290 = (float)(dVar13 + dVar20 * dVar24 + (dVar18 * dVar12 - dVar15 * dVar9) +
                         param_6[6] * local_2d0);
      local_1a0[0] = &local_298;
      local_1d0[0] = 0;
      local_1c0 = 2;
      local_1f8[0] = 0;
      uStack_1e0 = uVar2;
      local_1e8 = uVar4;
      local_1b0[0] = local_118;
      uVar3 = (**(code **)(*param_5 + 0xd0))(param_5,local_1a0,local_1b0,local_1d0,local_1f8);
      dVar20 = 0.0;
      uVar21 = 0;
      if ((uVar3 & 1) == 0) goto LAB_00de4c60;
    }
    iVar1 = 1 << (ulong)(param_7 & 0x1f);
    fVar11 = 1.0 / (float)iVar1;
    fVar8 = (float)(iVar1 + -1);
    fVar14 = fVar8 * 0.5;
    if (param_8 != 0) {
      fVar14 = fVar8;
    }
    local_200 = (local_98._0_4_ - fVar14) * fVar11;
    fStack_1fc = (local_98._4_4_ - fVar14) * fVar11;
    local_208 = (local_118._0_4_ - fVar14) * fVar11;
    fStack_204 = (local_118._4_4_ - fVar14) * fVar11;
    fVar14 = local_200 - local_208;
    fVar17 = fStack_1fc - fStack_204;
    dVar20 = (double)SQRT(fVar14 * fVar14 + fVar17 * fVar17);
    uVar21 = 0;
    dVar9 = dVar20 * 0.25;
    if (dVar9 <= 1.0) {
      dVar9 = 1.0;
    }
    iVar6 = (int)dVar9;
    iVar1 = iVar6;
    if (9 < iVar6) {
      iVar1 = 10;
    }
    if (0 < iVar6) {
      iVar6 = iVar1;
      if (iVar1 < 2) {
        iVar6 = 1;
      }
      fVar14 = fVar8 * 0.5;
      if (param_8 != 0) {
        fVar14 = fVar8;
      }
      iVar7 = 0;
      uVar22 = 0;
      do {
        dVar13 = param_3[2];
        dVar23 = *param_6;
        dVar12 = param_6[1];
        dVar24 = param_6[2];
        dVar19 = param_6[3];
        dVar15 = dVar24 * *param_3 - dVar13 * dVar23;
        dVar18 = param_3[1] * dVar23 - dVar12 * *param_3;
        dVar9 = dVar12 * dVar13 - dVar24 * param_3[1];
        dVar18 = dVar18 + dVar18;
        dVar9 = dVar9 + dVar9;
        dVar15 = dVar15 + dVar15;
        iVar7 = iVar7 + 1;
        dVar16 = param_2 + (double)iVar7 * ((local_2d0 - param_2) / (double)iVar1);
        local_298 = CONCAT44((float)(param_3[1] + dVar15 * dVar19 +
                                     (dVar24 * dVar9 - dVar18 * dVar23) + param_6[5] * dVar16),
                             (float)(*param_3 + dVar9 * dVar19 + (dVar12 * dVar18 - dVar24 * dVar15)
                                    + param_6[4] * dVar16));
        local_290 = (float)(dVar13 + dVar18 * dVar19 + (dVar23 * dVar15 - dVar12 * dVar9) +
                           param_6[6] * dVar16);
        local_258[0] = 0;
        local_248 = 2;
        local_280[0] = 0;
        local_270 = uVar4;
        uStack_268 = uVar2;
        local_238[0] = local_210;
        local_228[0] = &local_298;
        uVar3 = (**(code **)(*param_5 + 0xd0))(param_5,local_228,local_238,local_258,local_280);
        if ((uVar3 & 1) == 0) break;
        fVar8 = fVar11 * (local_210._0_4_ - fVar14);
        fVar17 = fVar11 * (local_210._4_4_ - fVar14);
        local_208 = fVar8;
        fStack_204 = fVar17;
        if (0.0 <= (float)uVar22 * (fVar8 - local_200) +
                   (float)((ulong)uVar22 >> 0x20) * (fVar17 - fStack_1fc)) {
          FUN_00de5450(&local_298,0x40a00000,0x40a00000,(float)(int)*param_4 + -5.0,
                       (float)(int)param_4[1] + -5.0,&local_200,&local_208);
          if ((char)local_298 != '\0') {
            if (9 < *(ulong *)(param_9 + 0x1e0)) {
              uVar4 = FUN_01920e78(8);
              FUN_01923740();
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
            }
            pdVar5 = (double *)(param_9 + *(ulong *)(param_9 + 0x1e0) * 0x30);
            *pdVar5 = (double)local_200;
            pdVar5[1] = (double)fStack_1fc;
            pdVar5[2] = (double)local_208;
            pdVar5[3] = (double)fStack_204;
            pdVar5[4] = dVar16;
            uVar22 = CONCAT44(fStack_204 - fStack_1fc,local_208 - local_200);
            *(long *)(param_9 + 0x1e0) = *(long *)(param_9 + 0x1e0) + 1;
          }
        }
        local_200 = fVar8;
        fStack_1fc = fVar17;
      } while (iVar6 != iVar7);
    }
  }
LAB_00de4c60:
  auVar10._8_8_ = uVar21;
  auVar10._0_8_ = dVar20;
  return auVar10;
}


// ==== 00de4cbc  FUN_00de4cbc  size=980

void FUN_00de4cbc(long param_1,undefined8 param_2,double *param_3,uint param_4,long param_5,
                 undefined8 param_6,long param_7,long *param_8,undefined1 (*param_9) [12],
                 undefined8 *param_10)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  ulong uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  float local_198;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  float local_168;
  undefined8 *local_158 [3];
  double local_140;
  double dStack_138;
  double local_130;
  undefined8 local_120;
  float *local_118 [2];
  undefined8 local_108;
  undefined8 *local_f8 [3];
  undefined8 *local_e0 [3];
  undefined8 *local_c8 [3];
  undefined8 *local_b0;
  undefined8 uStack_a8;
  double local_a0;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(byte *)(param_10 + 1) == 0) {
    local_120 = *param_10;
  }
  else {
    fVar9 = (float)(1 << (ulong)(*(byte *)(param_10 + 1) & 0x1f));
    fVar12 = fVar9 + -1.0;
    if (*(int *)(param_7 + 100) == 0) {
      fVar12 = fVar12 * 0.5;
    }
    local_120 = CONCAT44(fVar12 + (float)((ulong)*param_10 >> 0x20) * fVar9,
                         fVar12 + (float)*param_10 * fVar9);
  }
  local_158[0] = &local_120;
  (**(code **)(*param_8 + 0x108))(&local_1e0,param_8,local_158);
  fVar9 = SUB84(local_1e0,0);
  fVar12 = (float)((ulong)local_1e0 >> 0x20);
  fVar13 = fVar9 * fVar9 + (float)uStack_1d8 + (float)uStack_1d8 * fVar12 * fVar12;
  if (0.0 < fVar13) {
    fVar13 = SQRT(fVar13);
    fVar9 = fVar9 / fVar13;
    fVar12 = fVar12 / fVar13;
    uStack_1d8._0_4_ = (float)uStack_1d8 / fVar13;
  }
  local_b0 = (undefined8 *)(double)fVar9;
  uStack_a8 = (double)fVar12;
  local_a0 = (double)(float)uStack_1d8;
  FUN_0161c3cc(&local_140,param_2,&local_b0,param_9);
  auVar6 = *(undefined1 (*) [12])(param_9[1] + 4);
  local_c8[0] = &local_1a0;
  auVar4._12_4_ = (int)((ulong)*(undefined8 *)(*param_9 + 8) >> 0x20);
  auVar4._0_12_ = *param_9;
  fVar9 = (float)SUB128(*param_9,0);
  fVar12 = (float)auVar4._8_8_;
  auVar5._12_4_ = (int)((ulong)*(double *)param_9[2] >> 0x20);
  auVar5._0_12_ = auVar6;
  fVar13 = (float)auVar6._0_8_;
  fVar10 = SQRT(fVar9 * fVar9 + fVar12 * fVar12 +
                fVar13 * fVar13 + (float)auVar5._8_8_ * (float)auVar5._8_8_);
  fVar9 = fVar9 / fVar10;
  fVar12 = fVar12 / fVar10;
  fVar13 = (float)*(double *)*(undefined1 (*) [12])(param_9[1] + 4) / fVar10;
  fVar10 = (float)*(double *)param_9[2] / fVar10;
  fVar14 = fVar12 + fVar12;
  fVar15 = fVar13 + fVar13;
  uStack_178 = CONCAT44(fVar10,fVar13);
  local_180 = CONCAT44(fVar12,fVar9);
  fStack_1cc = (fVar9 + fVar9) * fVar10;
  fVar11 = (fVar9 + fVar9) * fVar9;
  local_1c8 = fVar15 * fVar9 + fVar14 * fVar10;
  fStack_1c4 = fVar15 * fVar12 - fStack_1cc;
  fStack_1cc = fVar15 * fVar12 + fStack_1cc;
  local_1d0 = 1.0 - (fVar11 + fVar15 * fVar13);
  local_1c0 = 1.0 - (fVar11 + fVar14 * fVar12);
  local_1a0 = CONCAT44((float)dStack_138,(float)local_140);
  local_170 = CONCAT44((float)*(double *)(param_9[3] + 4),(float)*(double *)(param_9[2] + 8));
  local_1a8 = 0x7fc00000;
  local_198 = (float)local_130;
  local_e0[0] = &local_1b0;
  local_118[0] = &local_190;
  local_a0 = 1.48219693752374e-323;
  local_f8[0] = &local_170;
  local_168 = (float)*(double *)param_9[4];
  local_1b0 = 0x7fc000007fc00000;
  local_1e0 = (double)CONCAT44(fVar14 * fVar9 + fVar15 * fVar10,
                               1.0 - (fVar14 * fVar12 + fVar15 * fVar13));
  uStack_1d8 = (double)CONCAT44(fVar14 * fVar9 - fVar15 * fVar10,fVar15 * fVar9 - fVar14 * fVar10);
  local_108 = 2;
  local_b0 = &local_1e0;
  uVar7 = FUN_016977f0(param_8,param_6,local_c8,local_e0,&local_b0,local_f8,0,local_118);
  if ((uVar7 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    fVar9 = ABS(local_190 * fStack_184 - fStack_18c * local_188);
    if ((0.25 <= fVar9) && (fVar9 <= 4.0)) {
      iVar2 = 1 << (ulong)(param_4 & 0x1f);
      fVar12 = 1.0 / (float)iVar2;
      fVar13 = (float)(iVar2 + -1);
      fVar9 = fVar13 * 0.5;
      if (*(int *)(param_5 + 100) != 0) {
        fVar9 = fVar13;
      }
      fVar13 = ((float)*param_3 - fVar9) * fVar12;
      fVar12 = ((float)param_3[1] - fVar9) * fVar12;
      local_b0 = (undefined8 *)CONCAT44(fVar12,fVar13);
      uStack_a8 = (double)CONCAT71(uStack_a8._1_7_,(char)param_4);
      cVar1 = *(char *)(param_10 + 1);
      uStack_a8 = (double)CONCAT44((int)cVar1,(undefined4)uStack_a8);
      if (cVar1 == 0) {
        local_a0 = (double)*param_10;
      }
      else {
        fVar10 = (float)(1 << (ulong)((int)cVar1 & 0x1f));
        fVar9 = fVar10 + -1.0;
        if (*(int *)(param_7 + 100) == 0) {
          fVar9 = fVar9 * 0.5;
        }
        local_a0 = (double)CONCAT44(fVar9 + (float)((ulong)*param_10 >> 0x20) * fVar10,
                                    fVar9 + (float)*param_10 * fVar10);
      }
      local_90 = (double)local_190;
      dStack_88 = (double)fStack_18c;
      local_80 = (double)local_188;
      dStack_78 = (double)fStack_184;
      local_1e0 = (double)fVar13;
      uStack_1d8 = (double)fVar12;
      uVar7 = FUN_00de3e2c(param_1,&local_b0,param_5 + (long)(char)param_4 * 0x10,&local_1e0,param_7
                           ,2,0,param_1 + 0x260,*(undefined4 *)(param_1 + 0x2a4));
      if (((uVar7 & 1) != 0) ||
         ((uVar8 = 0, *(int *)(param_1 + 600) == 8 && (*(int *)(param_1 + 0x25c) < 9)))) {
        uVar8 = 1;
        *param_10 = *(undefined8 *)(param_1 + 0x250);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 00de5090  FUN_00de5090  size=960

void FUN_00de5090(double *param_1,short *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  double *pdVar1;
  int iVar2;
  undefined8 *puVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 local_80;
  int local_78;
  
  local_80 = DAT_00418ff0;
  param_5[1] = *param_5;
  local_78 = -1;
  if ((long)param_1[0x3c] * 0x30 != 0) {
    sVar4 = *param_2;
    sVar5 = param_2[1];
    bVar7 = false;
    pdVar1 = param_1 + (long)param_1[0x3c] * 6;
    do {
      dVar16 = *param_1;
      dVar17 = param_1[1];
      dVar14 = param_1[2];
      dVar15 = param_1[3];
      dVar18 = dVar14 - dVar16;
      dVar19 = dVar15 - dVar17;
      if (ABS(dVar14 - dVar16) <= ABS(dVar15 - dVar17)) {
        iVar12 = (int)dVar17;
        iVar11 = -1;
        if (0.0 < dVar19) {
          iVar11 = 1;
        }
        if (((0 < iVar12) && (iVar12 < sVar5)) && (iVar12 != (int)dVar15)) {
          do {
            iVar8 = iVar12;
            iVar13 = (int)(param_1[2] - (dVar18 * (dVar15 - (double)iVar8)) / dVar19);
            iVar9 = FUN_016ec818(param_2,param_4,*param_3,iVar13,iVar8);
            iVar12 = iVar13 + 1;
            iVar10 = FUN_016ec818(param_2,param_4,*param_3,iVar12,iVar8);
            if (iVar9 < iVar10) {
              if ((bVar7) && ((int)local_80 < iVar9)) {
                puVar3 = (undefined8 *)param_5[1];
                if (puVar3 == (undefined8 *)param_5[2]) {
                  FUN_00a87e38(param_5,&local_80);
                }
                else {
                  *(int *)(puVar3 + 1) = local_78;
                  *puVar3 = local_80;
                  param_5[1] = (long)puVar3 + 0xc;
                }
              }
              bVar6 = SBORROW4(iVar9,(int)local_80);
              iVar2 = iVar9 - (int)local_80;
              bVar7 = iVar9 == (int)local_80;
              iVar12 = iVar13;
              iVar10 = iVar9;
            }
            else {
              if ((bVar7) && ((int)local_80 < iVar10)) {
                puVar3 = (undefined8 *)param_5[1];
                if (puVar3 == (undefined8 *)param_5[2]) {
                  FUN_00a87e38(param_5,&local_80);
                }
                else {
                  *(int *)(puVar3 + 1) = local_78;
                  *puVar3 = local_80;
                  param_5[1] = (long)puVar3 + 0xc;
                }
              }
              bVar6 = SBORROW4(iVar10,(int)local_80);
              iVar2 = iVar10 - (int)local_80;
              bVar7 = iVar10 == (int)local_80;
            }
            bVar7 = bVar7 || iVar2 < 0 != bVar6;
            local_80 = CONCAT44(iVar12,iVar10);
            iVar12 = iVar8 + iVar11;
            local_78 = iVar8;
          } while (((0 < iVar12) && (iVar12 < sVar5)) &&
                  (dVar15 = param_1[3], iVar12 != (int)dVar15));
        }
      }
      else {
        iVar12 = (int)dVar16;
        iVar11 = -1;
        if (0.0 < dVar18) {
          iVar11 = 1;
        }
        if (((0 < iVar12) && (iVar12 < sVar4)) && (iVar12 != (int)dVar14)) {
          do {
            iVar13 = (int)(param_1[3] - (dVar19 * (dVar14 - (double)iVar12)) / dVar18);
            iVar8 = FUN_016ec818(param_2,param_4,*param_3,iVar12,iVar13);
            iVar10 = iVar13 + 1;
            iVar9 = FUN_016ec818(param_2,param_4,*param_3,iVar12,iVar10);
            if (iVar8 < iVar9) {
              if ((bVar7) && ((int)local_80 < iVar8)) {
                puVar3 = (undefined8 *)param_5[1];
                if (puVar3 == (undefined8 *)param_5[2]) {
                  FUN_00a87e38(param_5,&local_80);
                }
                else {
                  *(int *)(puVar3 + 1) = local_78;
                  *puVar3 = local_80;
                  param_5[1] = (long)puVar3 + 0xc;
                }
              }
              bVar6 = SBORROW4(iVar8,(int)local_80);
              iVar2 = iVar8 - (int)local_80;
              bVar7 = iVar8 == (int)local_80;
              iVar10 = iVar13;
              iVar9 = iVar8;
            }
            else {
              if ((bVar7) && ((int)local_80 < iVar9)) {
                puVar3 = (undefined8 *)param_5[1];
                if (puVar3 == (undefined8 *)param_5[2]) {
                  FUN_00a87e38(param_5,&local_80);
                }
                else {
                  *(int *)(puVar3 + 1) = local_78;
                  *puVar3 = local_80;
                  param_5[1] = (long)puVar3 + 0xc;
                }
              }
              bVar6 = SBORROW4(iVar9,(int)local_80);
              iVar2 = iVar9 - (int)local_80;
              bVar7 = iVar9 == (int)local_80;
            }
            bVar7 = bVar7 || iVar2 < 0 != bVar6;
            local_80 = CONCAT44(iVar12,iVar9);
            iVar12 = iVar12 + iVar11;
            local_78 = iVar10;
          } while (((0 < iVar12) && (iVar12 < sVar4)) &&
                  (dVar14 = param_1[2], iVar12 != (int)dVar14));
        }
      }
      param_1 = param_1 + 6;
    } while (param_1 != pdVar1);
  }
  return;
}


// ==== 00de5450  FUN_00de5450  size=508

void FUN_00de5450(undefined1 *param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined8 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_1 = 0;
  fVar7 = (float)*param_6;
  fVar5 = (float)*(undefined8 *)param_7 - fVar7;
  fVar4 = (float)((ulong)*param_6 >> 0x20);
  fVar6 = (float)((ulong)*(undefined8 *)param_7 >> 0x20) - fVar4;
  *(ulong *)(param_1 + 4) = CONCAT44(fVar6,fVar5);
  if (fVar5 == 0.0) {
    if (fVar7 < param_2) {
      return;
    }
    if (param_4 < fVar7) {
      return;
    }
  }
  if (fVar6 == 0.0) {
    if (fVar4 < param_3) {
      return;
    }
    if (param_5 < fVar4) {
      return;
    }
  }
  *(undefined8 *)(param_1 + 0xc) = DAT_00418ae8;
  if (fVar5 == 0.0) {
LAB_00de54b4:
    fVar2 = 1.0;
  }
  else {
    fVar2 = (fVar7 - param_2) / -fVar5;
    if (0.0 < fVar5) {
      if (1.0 < fVar2) {
        return;
      }
      if (0.0 < fVar2) {
        *(float *)(param_1 + 0xc) = fVar2;
        fVar1 = fVar2;
        fVar2 = 1.0;
        goto joined_r0x00de5534;
      }
      goto LAB_00de54b4;
    }
    if (0.0 <= fVar5) goto LAB_00de54b4;
    if (fVar2 < 0.0) {
      return;
    }
    if (1.0 <= fVar2) goto LAB_00de54b4;
    *(float *)(param_1 + 0x10) = fVar2;
  }
  fVar1 = 0.0;
joined_r0x00de5534:
  if (fVar5 != 0.0) {
    fVar3 = (param_4 - fVar7) / fVar5;
    if (0.0 <= fVar5) {
      if (0.0 < fVar5) {
        if (fVar3 < fVar1) {
          return;
        }
        if (fVar3 < fVar2) {
          *(float *)(param_1 + 0x10) = fVar3;
          fVar2 = fVar3;
        }
      }
    }
    else {
      if (fVar2 < fVar3) {
        return;
      }
      if (fVar1 < fVar3) {
        *(float *)(param_1 + 0xc) = fVar3;
        fVar1 = fVar3;
      }
    }
  }
  if (fVar6 != 0.0) {
    fVar3 = (fVar4 - param_3) / -fVar6;
    if (fVar6 <= 0.0) {
      if (fVar6 < 0.0) {
        if (fVar3 < fVar1) {
          return;
        }
        if (fVar3 < fVar2) {
          *(float *)(param_1 + 0x10) = fVar3;
          fVar2 = fVar3;
        }
      }
    }
    else {
      if (fVar2 < fVar3) {
        return;
      }
      if (fVar1 < fVar3) {
        *(float *)(param_1 + 0xc) = fVar3;
        fVar1 = fVar3;
      }
    }
  }
  if (fVar6 != 0.0) {
    fVar4 = (param_5 - fVar4) / fVar6;
    if (fVar6 < 0.0) {
      if (fVar2 < fVar4) {
        return;
      }
      if (fVar1 < fVar4) {
        *(float *)(param_1 + 0xc) = fVar4;
        fVar1 = fVar4;
      }
    }
    else if (0.0 < fVar6) {
      if (fVar4 < fVar1) {
        return;
      }
      if (fVar4 < fVar2) {
        *(float *)(param_1 + 0x10) = fVar4;
        fVar2 = fVar4;
      }
    }
  }
  *param_1 = 1;
  *param_7 = fVar5 + fVar2 * fVar7;
  param_7[1] = fVar6 + fVar2 * *(float *)((long)param_6 + 4);
  *param_6 = CONCAT44((float)((ulong)*param_6 >> 0x20) + fVar6 * fVar1,
                      (float)*param_6 + fVar5 * fVar1);
  return;
}


// ==== 00de568c  FUN_00de568c  size=1088

void FUN_00de568c(double *param_1,long *param_2,float *param_3,double *param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  double *pdVar12;
  double dVar13;
  long *plVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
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
  long local_f0;
  long lStack_e8;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 **local_c0;
  undefined8 uStack_b8;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  double local_90;
  double local_88;
  double dStack_80;
  double local_78;
  undefined8 *local_70;
  double local_68;
  
  plVar11 = (long *)*param_5;
  dVar27 = param_4[1];
  dVar25 = *param_4;
  dVar15 = -param_4[2];
  dVar18 = param_4[3];
  dVar32 = param_4[5];
  dVar31 = param_4[6];
  dVar33 = param_4[4];
  dVar30 = param_4[5];
  dVar16 = param_4[4];
  (**(code **)(*plVar11 + 0x48))(&local_98,plVar11);
  local_70 = (undefined8 *)0x0;
  local_68 = 0.0;
                    /* try { // try from 00de5704 to 00de572f has its CatchHandler @ 00de5b10 */
  FUN_0070568c(&local_70,local_90,1);
  puVar7 = local_98;
  dVar24 = local_90;
  if (local_68 != local_90) {
    FUN_0070568c(&local_70,local_90,1);
    dVar24 = local_68;
  }
  dVar13 = dVar24;
  if ((long)dVar24 < 0) {
    dVar13 = (double)((long)dVar24 + 1);
  }
  uVar5 = (ulong)dVar13 & 0xfffffffffffffffe;
  if (1 < (long)dVar24) {
    lVar8 = 0;
    puVar4 = local_70;
    puVar10 = puVar7;
    do {
      uVar17 = *puVar10;
      lVar8 = lVar8 + 2;
      puVar4[1] = puVar10[1];
      *puVar4 = uVar17;
      puVar4 = puVar4 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar8 < (long)uVar5);
  }
  uVar1 = (long)dVar24 % 2;
  if (uVar1 != 0 && (long)uVar5 <= (long)dVar24) {
    uVar6 = uVar5;
    if ((3 < uVar1) &&
       ((puVar7 + (long)dVar24 <= local_70 + uVar5 || (local_70 + (long)dVar24 <= puVar7 + uVar5))))
    {
      uVar9 = uVar1 & 0xfffffffffffffffc;
      uVar6 = uVar5 + uVar9;
      puVar10 = local_70 + uVar5 + 2;
      puVar4 = puVar7 + uVar5 + 2;
      uVar5 = uVar9;
      do {
        puVar2 = puVar4 + -1;
        uVar17 = puVar4[-2];
        uVar20 = puVar4[1];
        uVar19 = *puVar4;
        uVar5 = uVar5 - 4;
        puVar4 = puVar4 + 4;
        puVar10[-1] = *puVar2;
        puVar10[-2] = uVar17;
        puVar10[1] = uVar20;
        *puVar10 = uVar19;
        puVar10 = puVar10 + 4;
      } while (uVar5 != 0);
      if (uVar1 == uVar9) goto LAB_00de57fc;
    }
    lVar8 = (long)dVar24 - uVar6;
    puVar4 = local_70 + uVar6;
    puVar7 = puVar7 + uVar6;
    do {
      lVar8 = lVar8 + -1;
      *puVar4 = *puVar7;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
  }
LAB_00de57fc:
  if (dStack_80 != 0.0) {
    free(*(void **)((long)dStack_80 + -8));
  }
  dVar13 = (double)param_2[1];
                    /* try { // try from 00de5818 to 00de5823 has its CatchHandler @ 00de5af4 */
  (**(code **)(*plVar11 + 0x48))(&local_98,plVar11);
  dVar24 = local_90;
  if (dStack_80 != 0.0) {
    free(*(void **)((long)dStack_80 + -8));
  }
  if (dVar13 == dVar24) {
                    /* try { // try from 00de5848 to 00de584f has its CatchHandler @ 00de5af0 */
    iVar3 = (**(code **)(*plVar11 + 0x20))(plVar11);
    plVar14 = (long *)*param_5;
    if (iVar3 == 0) {
      pdVar12 = (double *)*param_2;
                    /* try { // try from 00de5a50 to 00de5a57 has its CatchHandler @ 00de5ad4 */
      iVar3 = (**(code **)(*plVar11 + 0x80))(plVar11);
      dStack_80 = pdVar12[3];
      local_88 = (pdVar12[2] + 0.5) / (double)(iVar3 >> 0x10);
      local_98 = (undefined8 *)(*pdVar12 / (double)(int)(short)iVar3);
      local_90 = (pdVar12[1] + 0.5) / (double)(int)(short)iVar3;
      local_78 = pdVar12[4];
      local_c0 = &local_98;
      local_a8 = 0;
      uStack_a0 = 0;
      uStack_b8 = 5;
                    /* try { // try from 00de5ab4 to 00de5abf has its CatchHandler @ 00de5acc */
      (**(code **)(*plVar14 + 0x58))(plVar14,&local_c0);
      lVar8 = local_a8;
    }
    else {
      lStack_e8 = param_2[1];
      local_f0 = *param_2;
      local_d8 = 0;
      uStack_d0 = 0;
                    /* try { // try from 00de586c to 00de5877 has its CatchHandler @ 00de5ad8 */
      (**(code **)(*plVar14 + 0x58))(plVar14,&local_f0);
      lVar8 = local_d8;
    }
    if (lVar8 != 0) {
      free(*(void **)(lVar8 + -8));
    }
    if (param_3 != (float *)0x0) {
                    /* try { // try from 00de589c to 00de58a3 has its CatchHandler @ 00de5af0 */
      (**(code **)(*plVar11 + 0xb8))((double)*param_3,plVar11);
    }
    dVar13 = *param_1;
    dVar21 = param_1[1];
    dVar23 = param_1[2];
    dVar22 = param_1[3];
    dVar24 = SQRT(dVar15 * dVar15 + dVar25 * dVar25 + dVar18 * dVar18 + dVar27 * dVar27);
    dVar26 = -dVar25 / dVar24;
    dVar28 = -dVar27 / dVar24;
    dVar15 = dVar15 / dVar24;
    dVar18 = dVar18 / dVar24;
    dVar29 = dVar32 * dVar15 - dVar31 * dVar28;
    dVar34 = dVar31 * dVar26 - dVar33 * dVar15;
    dVar32 = dVar33 * dVar28 - dVar32 * dVar26;
    dVar32 = dVar32 + dVar32;
    dVar29 = dVar29 + dVar29;
    dVar34 = dVar34 + dVar34;
    dVar35 = (dVar18 * dVar13 + dVar22 * dVar26 + dVar21 * dVar15) - dVar23 * dVar28;
    dVar33 = ((dVar18 * dVar22 - dVar26 * dVar13) - dVar21 * dVar28) - dVar23 * dVar15;
    dVar27 = (dVar18 * dVar23 + dVar22 * dVar15 + dVar13 * dVar28) - dVar21 * dVar26;
    dVar25 = (dVar18 * dVar21 + dVar22 * dVar28 + dVar23 * dVar26) - dVar13 * dVar15;
    dVar24 = -dVar16 + dVar29 * dVar18 + (dVar32 * dVar28 - dVar15 * dVar34);
    dVar15 = -dVar30 + dVar34 * dVar18 + (dVar15 * dVar29 - dVar32 * dVar26);
    dVar30 = (dVar32 * dVar18 - dVar31) + (dVar26 * dVar34 - dVar28 * dVar29);
    dVar26 = dVar30 * dVar21 - dVar23 * dVar15;
    dVar28 = dVar23 * dVar24 - dVar13 * dVar30;
    dVar32 = SQRT(dVar27 * dVar27 + dVar35 * dVar35 + dVar33 * dVar33 + dVar25 * dVar25);
    dVar29 = dVar13 * dVar15 - dVar21 * dVar24;
    dVar26 = dVar26 + dVar26;
    dVar28 = dVar28 + dVar28;
    dVar18 = param_1[5];
    dVar16 = param_1[4];
    dVar31 = param_1[6];
    dVar29 = dVar29 + dVar29;
    param_5[3] = dVar25 / dVar32;
    param_5[2] = dVar35 / dVar32;
    param_5[5] = dVar33 / dVar32;
    param_5[4] = dVar27 / dVar32;
    param_5[8] = dVar31 + dVar30 + dVar29 * dVar22 + (dVar13 * dVar28 - dVar21 * dVar26);
    param_5[7] = dVar18 + dVar15 + dVar28 * dVar22 + (dVar23 * dVar26 - dVar29 * dVar13);
    param_5[6] = dVar16 + dVar24 + dVar26 * dVar22 + (dVar21 * dVar29 - dVar23 * dVar28);
    *(int *)((long)param_5 + 0x54) = *(int *)((long)param_5 + 0x54) + 1;
  }
  if (local_70 != (undefined8 *)0x0) {
    free((void *)local_70[-1]);
  }
  return;
}


// ==== 00de5b30  FUN_00de5b30  size=748

void FUN_00de5b30(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  double *pdVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  double dVar18;
  ulong local_e8;
  ulong uStack_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong local_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (0 < *(int *)(param_3 + 0x48)) {
    uVar10 = 0;
    lVar11 = 0;
    puVar8 = (undefined8 *)(param_3 + 0x50);
    do {
      plVar12 = (long *)*puVar8;
                    /* try { // try from 00de5b84 to 00de5b8b has its CatchHandler @ 00de5e50 */
      puVar2 = (undefined8 *)FUN_0068b3fc(0x80);
      if ((long *)*plVar12 == (long *)0x0) {
        *puVar2 = 0;
      }
      else {
                    /* try { // try from 00de5ba0 to 00de5ba7 has its CatchHandler @ 00de5e20 */
        (**(code **)(*(long *)*plVar12 + 0x10))(puVar2);
      }
      lVar16 = plVar12[2];
      lVar6 = plVar12[5];
      lVar13 = plVar12[4];
      puVar2[3] = plVar12[3];
      puVar2[2] = lVar16;
      puVar2[5] = lVar6;
      puVar2[4] = lVar13;
      lVar6 = plVar12[7];
      lVar13 = plVar12[6];
      puVar2[8] = plVar12[8];
      puVar2[7] = lVar6;
      puVar2[6] = lVar13;
      *(int *)(puVar2 + 10) = (int)plVar12[10];
      *(undefined4 *)((long)puVar2 + 0x54) = *(undefined4 *)((long)plVar12 + 0x54);
      *(char *)(puVar2 + 0xb) = (char)plVar12[0xb];
      *(undefined1 *)((long)puVar2 + 0x59) = *(undefined1 *)((long)plVar12 + 0x59);
                    /* try { // try from 00de5bf0 to 00de5bf7 has its CatchHandler @ 00de5e3c */
      FUN_01911874(puVar2 + 0xc,plVar12 + 0xc);
      if (3 < uVar10) {
        uVar15 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00de5e00 to 00de5e17 has its CatchHandler @ 00de5e60 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      *(undefined8 **)(param_1 + uVar10 * 8) = puVar2;
      lVar11 = lVar11 + 1;
      puVar8 = puVar8 + 2;
      uVar10 = *(long *)(param_1 + 0x20) + 1;
      *(ulong *)(param_1 + 0x20) = uVar10;
      iVar3 = (int)*(undefined8 *)(param_3 + 0x48);
    } while (lVar11 < iVar3);
    if (0 < iVar3) {
      lVar11 = 0;
      do {
        lVar13 = *(long *)(param_2 + 0xa0);
        local_c0 = 0;
        local_b8 = 0;
        puVar14 = (ulong *)(lVar13 + lVar11 * 0xb0 + 0x90);
                    /* try { // try from 00de5c68 to 00de5c8f has its CatchHandler @ 00de5e24 */
        FUN_0070568c(&local_c0,*puVar14,1);
        uVar10 = *puVar14;
        if (local_b8 != uVar10) {
          FUN_0070568c(&local_c0,uVar10,1);
          uVar10 = local_b8;
        }
        uStack_e0 = uVar10;
        if (0 < (long)uVar10) {
          uStack_e0 = local_b8;
          if ((uVar10 < 4) ||
             ((uVar5 = lVar13 + lVar11 * 0xb0 + 0x10, local_c0 < uVar5 + uVar10 * 4 &&
              (uVar5 < local_c0 + uVar10 * 8)))) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar10 & 0xfffffffffffffffc;
            pdVar4 = (double *)(local_c0 + 0x10);
            puVar8 = (undefined8 *)(lVar13 + lVar11 * 0xb0 + 0x18);
            uVar9 = uVar5;
            do {
              uVar15 = puVar8[-1];
              uVar17 = *puVar8;
              uVar9 = uVar9 - 4;
              puVar8 = puVar8 + 2;
              pdVar4[-1] = (double)(float)((ulong)uVar15 >> 0x20);
              pdVar4[-2] = (double)(float)uVar15;
              pdVar4[1] = (double)(float)((ulong)uVar17 >> 0x20);
              *pdVar4 = (double)(float)uVar17;
              pdVar4 = pdVar4 + 4;
            } while (uVar9 != 0);
            if (uVar10 == uVar5) goto LAB_00de5cf8;
          }
          lVar6 = uVar10 - uVar5;
          pdVar4 = (double *)(local_c0 + uVar5 * 8);
          pfVar7 = (float *)(lVar13 + lVar11 * 0xb0 + uVar5 * 4 + 0x10);
          do {
            lVar6 = lVar6 + -1;
            *pdVar4 = (double)*pfVar7;
            pdVar4 = pdVar4 + 1;
            pfVar7 = pfVar7 + 1;
          } while (lVar6 != 0);
        }
LAB_00de5cf8:
        puVar8 = (undefined8 *)(*(long *)(param_2 + 0xb8) + lVar11 * 0x20);
        dStack_a0 = (double)(float)puVar8[1];
        dStack_98 = (double)(float)((ulong)puVar8[1] >> 0x20);
        local_b0 = (double)(float)*puVar8;
        dStack_a8 = (double)(float)((ulong)*puVar8 >> 0x20);
        dVar18 = SQRT(dStack_a0 * dStack_a0 + local_b0 * local_b0 +
                      dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
        local_b0 = local_b0 / dVar18;
        dStack_a8 = dStack_a8 / dVar18;
        dStack_a0 = dStack_a0 / dVar18;
        dStack_98 = dStack_98 / dVar18;
        local_90 = (double)(float)puVar8[2];
        dStack_88 = (double)(float)((ulong)puVar8[2] >> 0x20);
        local_d0 = 0;
        uStack_c8 = 0;
        local_e8 = local_c0;
        local_80 = (double)*(float *)(puVar8 + 3);
                    /* try { // try from 00de5d5c to 00de5d6b has its CatchHandler @ 00de5e1c */
        FUN_00de568c(&local_b0,&local_e8,lVar13 + lVar11 * 0xb0 + 0xa0,param_3 + 0xc0,
                     *(undefined8 *)(param_1 + lVar11 * 8));
        if (local_c0 != 0) {
          free(*(void **)(local_c0 - 8));
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < *(int *)(param_3 + 0x48));
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dfce10  FUN_00dfce10  size=8

undefined8 FUN_00dfce10(void)

{
  return 9;
}


// ==== 00e0ee4c  FUN_00e0ee4c  size=1452

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e0ee4c(long param_1,long param_2,long param_3,int param_4,byte param_5)

{
  long lVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  byte local_1b8 [8];
  ulong local_1b0;
  void *local_1a8;
  byte local_1a0 [8];
  ulong local_198;
  void *local_190;
  byte local_188 [16];
  void *local_178;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined1 auStack_a0 [48];
  ulong local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_01911874(param_1);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0x7ff8000000000000;
  *(undefined8 *)(param_1 + 0xb0) = 0x7ff8000000000000;
  uVar14 = *(undefined8 *)(param_3 + 0xc0);
  uVar13 = *(undefined8 *)(param_3 + 0xd8);
  uVar7 = *(undefined8 *)(param_3 + 0xd0);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_3 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar14;
  *(undefined8 *)(param_1 + 0xd8) = uVar13;
  *(undefined8 *)(param_1 + 0xd0) = uVar7;
  uVar7 = *(undefined8 *)(param_3 + 0xf0);
  uVar14 = *(undefined8 *)(param_3 + 0xe8);
  uVar13 = *(undefined8 *)(param_3 + 0xe0);
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf0) = uVar7;
  *(undefined8 *)(param_1 + 0xe8) = uVar14;
  *(undefined8 *)(param_1 + 0xe0) = uVar13;
  *(undefined1 *)(param_1 + 0x108) = 1;
  local_70 = *(ulong *)(param_3 + 0x48);
  if (4 < local_70) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00e0f388 to 00e0f39f has its CatchHandler @ 00e0f418 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  if (local_70 != 0) {
    __memmove_chk(auStack_a0,param_3 + 0x18,local_70 * 0xc,0x38);
  }
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (void *)0x0;
  if (*(long *)(param_2 + 0x20) == 0) {
    bVar10 = 0;
    uVar8 = 0;
  }
  else {
    uVar11 = 0;
    bVar10 = 0;
    do {
      lVar12 = *(long *)(param_2 + uVar11 * 8);
                    /* try { // try from 00e0ef84 to 00e0ef8f has its CatchHandler @ 00e0f41c */
      FUN_019131c0(local_188,uVar11 & 0xffffffff);
                    /* try { // try from 00e0ef90 to 00e0efa3 has its CatchHandler @ 00e0f430 */
      puVar5 = (ulong *)FUN_019120fc(local_188,0,"C");
      local_160 = (void *)puVar5[2];
      uStack_168 = puVar5[1];
      local_170 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 00e0efbc to 00e0efc7 has its CatchHandler @ 00e0f444 */
      puVar5 = (ulong *)FUN_01912694(&local_170,"=");
      local_140 = (void *)puVar5[2];
      uStack_148 = puVar5[1];
      local_150 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 00e0efe4 to 00e0efeb has its CatchHandler @ 00e0f458 */
      FUN_019131c0(local_1a0,(long)*(char *)(lVar12 + 0x59));
      uVar8 = (ulong)(local_1a0[0] >> 1);
      pvVar2 = (void *)((ulong)local_1a0 | 1);
      if ((local_1a0[0] & 1) != 0) {
        uVar8 = local_198;
        pvVar2 = local_190;
      }
                    /* try { // try from 00e0f004 to 00e0f00b has its CatchHandler @ 00e0f46c */
      puVar5 = (ulong *)FUN_01911f28(&local_150,pvVar2,uVar8);
      local_120 = (void *)puVar5[2];
      uStack_128 = puVar5[1];
      local_130 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 00e0f024 to 00e0f02f has its CatchHandler @ 00e0f47c */
      puVar5 = (ulong *)FUN_01912694(&local_130,&DAT_003b3908);
      local_100 = (void *)puVar5[2];
      uStack_108 = puVar5[1];
      local_110 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 00e0f04c to 00e0f053 has its CatchHandler @ 00e0f48c */
      FUN_019131c0(local_1b8,(long)*(char *)(lVar12 + 0x58));
      uVar8 = (ulong)(local_1b8[0] >> 1);
      pvVar2 = (void *)((ulong)local_1b8 | 1);
      if ((local_1b8[0] & 1) != 0) {
        uVar8 = local_1b0;
        pvVar2 = local_1a8;
      }
                    /* try { // try from 00e0f06c to 00e0f073 has its CatchHandler @ 00e0f49c */
      puVar5 = (ulong *)FUN_01911f28(&local_110,pvVar2,uVar8);
      local_e0 = (void *)puVar5[2];
      uStack_e8 = puVar5[1];
      local_f0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 00e0f08c to 00e0f097 has its CatchHandler @ 00e0f4ac */
      puVar5 = (ulong *)FUN_01912694(&local_f0,";");
      local_c0 = (void *)puVar5[2];
      uStack_c8 = puVar5[1];
      local_d0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar8 = local_d0 >> 1 & 0x7f;
      pvVar2 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        uVar8 = uStack_c8;
        pvVar2 = local_c0;
      }
                    /* try { // try from 00e0f0c8 to 00e0f0cf has its CatchHandler @ 00e0f4bc */
      FUN_01911f28(&local_b8,pvVar2,uVar8);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_1b8[0] & 1) != 0) {
        free(local_1a8);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      if ((local_1a0[0] & 1) != 0) {
        free(local_190);
      }
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      if ((local_188[0] & 1) != 0) {
        free(local_178);
      }
      uVar8 = *(ulong *)(param_2 + 0x20);
      uVar11 = uVar11 + 1;
      bVar10 = bVar10 | *(char *)(lVar12 + 0x58) != -1;
    } while (uVar11 < uVar8);
    if ((local_b8 & 1) != 0) {
      free(local_a8);
      uVar8 = *(ulong *)(param_2 + 0x20);
    }
    if ((bVar10 == 0 && 1 < uVar8) && ((param_5 & 1) != 0)) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019cc130 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019cc130), iVar4 != 0)) {
          DAT_019cc150 = 0;
          DAT_019cc148 = _UNK_0040ef08;
          DAT_019cc140 = _DAT_0040ef00;
          FUN_01921464(&DAT_019cc130);
        }
        lVar6 = FUN_018f5418();
        lVar12 = DAT_019cc140;
        if ((lVar6 < DAT_019cc140) ||
           (lVar6 = FUN_0192a4f0(DAT_019cc140,DAT_019cc148 + lVar6), lVar6 != lVar12)) {
          FUN_0192a790(1,&DAT_019cc150);
        }
        else {
          uVar3 = FUN_0192a640(0,&DAT_019cc150);
                    /* try { // try from 00e0f250 to 00e0f277 has its CatchHandler @ 00e0f3f8 */
          FUN_006bb260(PTR_PTR_01997190,1,
                       "{}: {}CalibrationHandler: Geometries do not contain a stereo pair! Source: {}"
                       ,0x4d,"viper.cal_handler.stereo_not_found",0x22,uVar3,(long)param_4);
        }
      }
                    /* try { // try from 00e0f294 to 00e0f297 has its CatchHandler @ 00e0f410 */
      uVar8 = FUN_018047fc();
      if ((uVar8 & 1) != 0) {
                    /* try { // try from 00e0f3a8 to 00e0f3c3 has its CatchHandler @ 00e0f3fc */
                    /* WARNING: Subroutine does not return */
        FUN_006bb370(0,"Fatal error",
                     "CalibrationHandler: Geometries do not contain a stereo pair! Source: {}",0x47,
                     (long)param_4);
      }
      uVar8 = *(ulong *)(param_2 + 0x20);
    }
  }
                    /* try { // try from 00e0f2b8 to 00e0f2c7 has its CatchHandler @ 00e0f414 */
  FUN_00e0f690(*(undefined8 *)(param_3 + 0xb0),*(undefined8 *)(param_3 + 0xb8),param_1,param_2,
               auStack_a0,1 < uVar8 & param_5 & (bVar10 ^ 1));
  if ((*(long *)(param_2 + 0x20) != 1) && ((param_5 & 1) != 0)) {
    iVar4 = (int)*(ulong *)(param_1 + 0x48);
    if (iVar4 < 1) {
LAB_00e0f35c:
                    /* try { // try from 00e0f35c to 00e0f377 has its CatchHandler @ 00e0f5d4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,
                   "geometries.size() == 1 || !requireStereoConfigForMultiCam || containsStereoPair(newDeviceRegistry)"
                   ,"New device registry has no stereo pair!",0x27);
    }
    if (*(char *)(*(long *)(param_1 + 0x50) + 0x58) == -1) {
      plVar9 = (long *)(param_1 + 0x60);
      uVar8 = 1;
      do {
        uVar11 = uVar8;
        if ((*(ulong *)(param_1 + 0x48) & 0xffffffff) == uVar11) break;
        lVar12 = *plVar9;
        plVar9 = plVar9 + 2;
        uVar8 = uVar11 + 1;
      } while (*(char *)(lVar12 + 0x58) == -1);
      if ((long)iVar4 <= (long)uVar11) goto LAB_00e0f35c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e0f690  FUN_00e0f690  size=676

void FUN_00e0f690(undefined8 param_1,undefined8 param_2,long param_3,long *param_4,long param_5,
                 ulong param_6)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  undefined2 local_88;
  undefined6 uStack_86;
  undefined8 uStack_80;
  undefined8 local_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  
  uStack_68 = *(ulong *)(param_5 + 0x30);
  if (4 < uStack_68) {
    local_70 = "cameraHeaders.size()";
    local_60 = "viper::kMaxNumCameras";
    uStack_58 = 4;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("cameraHeaders.size() <= viper::kMaxNumCameras",&local_70,
                 "Exceeding max number of registered cameras.",0x2b);
  }
  if (param_4[4] != uStack_68) {
    local_70 = "geometries.size()";
    local_60 = "cameraHeaders.size()";
    uStack_58 = uStack_68;
    uStack_68 = param_4[4];
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("geometries.size() == cameraHeaders.size()",&local_70,&DAT_0040e0d9,0);
  }
  if (*(long *)(param_3 + 0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(cameraHeaders_.empty())",
                 "Cannot call register all cameras on device registry that already has cameras",0x4c
                );
  }
  if (uStack_68 != 0) {
    uVar5 = 0;
    do {
      plVar3 = (long *)param_4[uVar5];
      if (plVar3 == (long *)0x0) {
        pcVar2 = "(geometries[i]) != nullptr";
LAB_00e0f86c:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,pcVar2,&DAT_0040e0d9,0);
      }
      if (*plVar3 == 0) {
        pcVar2 = "(geometries[i]->cameraModel) != nullptr";
        goto LAB_00e0f86c;
      }
      *(char *)((long)plVar3 + 0x59) = (char)uVar5;
      lVar8 = param_4[uVar5];
      FUN_01911874(&local_88,param_3);
      if ((*(byte *)(lVar8 + 0x60) & 1) != 0) {
        free(*(void **)(lVar8 + 0x70));
      }
      uVar5 = uVar5 + 1;
      *(undefined8 *)(lVar8 + 0x70) = local_78;
      *(undefined8 *)(lVar8 + 0x68) = uStack_80;
      *(ulong *)(lVar8 + 0x60) = CONCAT62(uStack_86,local_88);
      local_88 = 0;
    } while (uVar5 < (ulong)param_4[4]);
  }
  lVar8 = param_3 + 0x18;
  if (lVar8 != param_5) {
    uVar6 = *(undefined8 *)(param_5 + 0x30);
    FUN_00e0f934(lVar8,param_5,uVar6,lVar8,*(undefined8 *)(param_3 + 0x48));
    *(undefined8 *)(param_3 + 0x48) = uVar6;
  }
  if (*(ulong *)(param_5 + 0x30) < 5) {
    lVar8 = param_3 + 0x50;
    lVar7 = param_4[4] << 3;
    if (lVar7 != 0) {
      uVar5 = *(ulong *)(param_3 + 0x90);
      puVar1 = PTR_DAT_019a1e30 + 0x10;
      do {
        if (3 < uVar5) goto LAB_00e0f880;
        lVar4 = *param_4;
        *(long *)(lVar8 + uVar5 * 0x10) = lVar4;
        if (lVar4 == 0) {
          *(undefined8 *)(lVar8 + uVar5 * 0x10 + 8) = 0;
        }
        else {
          plVar3 = (long *)FUN_0068b3fc(0x20);
          lVar4 = *param_4;
          *plVar3 = (long)puVar1;
          plVar3[1] = 0;
          plVar3[2] = 0;
          plVar3[3] = lVar4;
          *(long **)(lVar8 + uVar5 * 0x10 + 8) = plVar3;
        }
        *param_4 = 0;
        lVar7 = lVar7 + -8;
        uVar5 = *(long *)(param_3 + 0x90) + 1;
        *(ulong *)(param_3 + 0x90) = uVar5;
        param_4 = param_4 + 1;
      } while (lVar7 != 0);
    }
    if ((param_6 & 1) == 0) {
      *(undefined1 *)(param_3 + 0x108) = 0;
    }
    else {
      lVar7 = *(long *)(param_3 + 0x90);
      if (lVar7 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      dVar9 = (double)FUN_01620f74();
      if (dVar9 <= *(double *)(param_3 + 0x100)) {
        dVar9 = *(double *)(param_3 + 0x100);
      }
      uVar6 = FUN_01620f88(dVar9,lVar7,lVar8,1);
      *(undefined8 *)(param_3 + 0x100) = uVar6;
    }
    *(undefined8 *)(param_3 + 0xb0) = param_1;
    *(undefined8 *)(param_3 + 0xb8) = param_2;
    return;
  }
LAB_00e0f880:
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00e0f934  FUN_00e0f934  size=140

void FUN_00e0f934(undefined8 param_1,void *param_2,ulong param_3,void *param_4,ulong param_5)

{
  long lVar1;
  size_t __n;
  
  if (param_5 < param_3) {
    if (param_5 != 0) {
      __n = param_5 * 0xc;
      memmove(param_4,param_2,__n);
      param_2 = (void *)((long)param_2 + __n);
      param_4 = (void *)((long)param_4 + __n);
    }
    if (param_3 - param_5 == 0) {
      return;
    }
    lVar1 = (param_3 - param_5) * 3;
  }
  else {
    if (param_3 == 0) {
      return;
    }
    lVar1 = param_3 * 3;
  }
  memmove(param_4,param_2,lVar1 << 2);
  return;
}


// ==== 00e0f9c0  FUN_00e0f9c0  size=72

void FUN_00e0f9c0(long param_1)

{
  long *plVar1;
  long *__ptr;
  
  __ptr = *(long **)(param_1 + 0x18);
  if (__ptr != (long *)0x0) {
    if ((*(byte *)(__ptr + 0xc) & 1) != 0) {
      free((void *)__ptr[0xe]);
    }
    plVar1 = (long *)*__ptr;
    *__ptr = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 00e0fa08  FUN_00e0fa08  size=72

long FUN_00e0fa08(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk114default_deleteIN5vip_019a1e38) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk114default_deleteIN5vip_019a1e38),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00e0fa50  FUN_00e0fa50  size=20

long FUN_00e0fa50(long param_1)

{
  return *(long *)(*(long *)(param_1 + 0x48) + 0xf0) + (long)*(int *)(param_1 + 0x30) * 0x80;
}


// ==== 00e0fa64  FUN_00e0fa64  size=64

void FUN_00e0fa64(undefined8 param_1)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,param_1);
  local_20[0] = PTR_DAT_01997340 + 0x10;
                    /* try { // try from 00e0fa88 to 00e0fa8f has its CatchHandler @ 00e0fa90 */
  uVar1 = FUN_006babc8(local_20);
                    /* catch() { ... } // from try @ 00e0fa88 with catch @ 00e0fa90 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00e0faa4  FUN_00e0faa4  size=20

void FUN_00e0faa4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1e40 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00e0fab8  FUN_00e0fab8  size=40

void FUN_00e0fab8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1e40 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00e0fb54  FUN_00e0fb54  size=336

undefined4 FUN_00e0fb54(long param_1,double *param_2,long param_3,undefined4 *param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ushort *puVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  uVar1 = (int)*(short *)(param_3 + 0x56) & 0x3fff;
  puVar4 = (ushort *)(param_3 + 0x58);
  if (*(short *)(param_3 + 0x56) < 0) {
    puVar4 = *(ushort **)(param_3 + 0x58);
  }
  if (uVar1 == 0 || puVar4 != (ushort *)0x0) {
    uVar5 = 0;
    if (uVar1 != 0) {
      lVar6 = (ulong)uVar1 << 2;
      dVar10 = INFINITY;
      do {
        lVar7 = *(long *)(param_1 + 0x50);
        uVar8 = (ulong)*puVar4;
        if (((int)(uint)*puVar4 <
             (int)((ulong)(*(long *)(param_1 + 0x58) - lVar7) >> 3) * -0x42108421) &&
           ((lVar9 = *(long *)(lVar7 + uVar8 * 0xf8 + 8), lVar9 != 0 ||
            (*(long *)(lVar7 + uVar8 * 0xf8 + 0x20) != 0)))) {
          lVar3 = lVar7 + uVar8 * 0xf8;
          lVar2 = *(long *)(lVar3 + 0xc0);
          if (((int)(uint)puVar4[1] <
               (int)((ulong)(*(long *)(lVar3 + 200) - lVar2) >> 3) * -0x33333333) &&
             ((lVar9 != 0 || (-1 < *(short *)(lVar2 + (ulong)puVar4[1] * 0x28 + 0x24))))) {
            lVar7 = lVar7 + uVar8 * 0xf8;
            dVar13 = *(double *)(lVar7 + 0x98);
            dVar14 = *(double *)(lVar7 + 0xa0);
            dVar15 = *(double *)(lVar7 + 0xa8);
            dVar11 = *param_2 +
                     *(double *)(lVar7 + 0x68) * dVar14 + dVar13 * *(double *)(lVar7 + 0x50) +
                     dVar15 * *(double *)(lVar7 + 0x80);
            dVar12 = param_2[1] +
                     *(double *)(lVar7 + 0x70) * dVar14 + *(double *)(lVar7 + 0x58) * dVar13 +
                     *(double *)(lVar7 + 0x88) * dVar15;
            dVar13 = param_2[2] +
                     *(double *)(lVar7 + 0x78) * dVar14 + *(double *)(lVar7 + 0x60) * dVar13 +
                     *(double *)(lVar7 + 0x90) * dVar15;
            dVar11 = dVar12 * dVar12 + dVar11 * dVar11 + dVar13 * dVar13;
            if (dVar11 < dVar10) {
              *param_4 = *(undefined4 *)puVar4;
              uVar5 = 1;
              dVar10 = dVar11;
            }
          }
        }
        lVar6 = lVar6 + -4;
        puVar4 = puVar4 + 2;
      } while (lVar6 != 0);
    }
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e0fca4  FUN_00e0fca4  size=8

long FUN_00e0fca4(long param_1)

{
  return param_1 + 0xd0;
}


// ==== 00e0fcac  FUN_00e0fcac  size=352

void FUN_00e0fcac(double *param_1,double *param_2,double *param_3)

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
  
  dVar3 = param_3[1];
  dVar1 = param_3[2];
  dVar6 = *param_2;
  dVar4 = param_2[1];
  dVar2 = param_2[2];
  dVar5 = *param_3;
  dVar9 = dVar2 * dVar5 - dVar1 * dVar6;
  dVar8 = dVar4 * dVar1 - dVar2 * dVar3;
  dVar10 = dVar3 * dVar6 - dVar4 * dVar5;
  dVar12 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if (dVar12 == 0.0) {
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[6] = 0.0;
    param_1[5] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 1.0;
    param_1[4] = 1.0;
    param_1[7] = 0.0;
    param_1[8] = 1.0;
    return;
  }
  dVar12 = 1.0 / SQRT(dVar12);
  dVar8 = dVar8 * dVar12;
  dVar9 = dVar9 * dVar12;
  dVar10 = dVar10 * dVar12;
  dVar12 = 1.0 / SQRT(dVar6 * dVar6 + dVar4 * dVar4 + dVar2 * dVar2);
  dVar14 = 1.0 / SQRT(dVar3 * dVar3 + dVar5 * dVar5 + dVar1 * dVar1);
  dVar6 = dVar6 * dVar12;
  dVar2 = dVar2 * dVar12;
  dVar5 = dVar5 * dVar14;
  dVar1 = dVar1 * dVar14;
  dVar4 = dVar4 * dVar12;
  dVar3 = dVar3 * dVar14;
  dVar13 = dVar10 * dVar4 - dVar9 * dVar2;
  dVar11 = dVar10 * dVar3 - dVar9 * dVar1;
  dVar15 = dVar8 * dVar2 - dVar10 * dVar6;
  dVar12 = dVar8 * dVar1 - dVar10 * dVar5;
  dVar7 = dVar9 * dVar6 - dVar8 * dVar4;
  dVar14 = dVar9 * dVar5 - dVar8 * dVar3;
  *param_1 = dVar8 * dVar8 + dVar6 * dVar5 + dVar13 * dVar11;
  param_1[1] = dVar8 * dVar9 + dVar4 * dVar5 + dVar15 * dVar11;
  param_1[2] = dVar8 * dVar10 + dVar2 * dVar5 + dVar7 * dVar11;
  param_1[3] = dVar8 * dVar9 + dVar3 * dVar6 + dVar12 * dVar13;
  param_1[4] = dVar9 * dVar9 + dVar3 * dVar4 + dVar12 * dVar15;
  param_1[5] = dVar10 * dVar9 + dVar3 * dVar2 + dVar12 * dVar7;
  param_1[6] = dVar8 * dVar10 + dVar1 * dVar6 + dVar14 * dVar13;
  param_1[7] = dVar10 * dVar9 + dVar1 * dVar4 + dVar14 * dVar15;
  param_1[8] = dVar10 * dVar10 + dVar1 * dVar2 + dVar14 * dVar7;
  return;
}


// ==== 00e100cc  FUN_00e100cc  size=384

int FUN_00e100cc(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  
  lVar2 = *(long *)(param_1 + 0x38);
  lVar5 = *(long *)(param_1 + 0x40);
  lVar3 = *(long *)(param_1 + 0x50);
  lVar6 = *(long *)(param_1 + 0x58);
  if (lVar2 == lVar5) {
    iVar13 = 0;
  }
  else {
    uVar14 = 0;
    lVar11 = lVar2;
    do {
      uVar7 = *(ushort *)(lVar11 + 0x56);
      plVar1 = (long *)(lVar11 + 0x58);
      if ((short)uVar7 < 0) {
        plVar1 = (long *)*(long *)(lVar11 + 0x58);
      }
      if (((uVar7 & 0x3fff) != 0) && (plVar1 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar14 = uVar14 + (uVar7 & 0x3fff);
      lVar11 = lVar11 + 0x80;
    } while (lVar5 != lVar11);
    iVar13 = (int)((double)(ulong)((long)((ulong)uVar14 << 0x20) >> 0x1e) * 1.25);
  }
  if (lVar3 == lVar6) {
    iVar9 = 0;
    iVar8 = 0;
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    iVar8 = 0;
    lVar10 = 0;
    lVar11 = lVar3;
    do {
      lVar12 = *(long *)(lVar11 + 0x20);
      if (lVar12 != 0) {
        iVar15 = iVar15 + *(short *)(lVar12 + 10);
        iVar8 = iVar8 + (int)((ulong)(*(long *)(lVar12 + 0x30) - *(long *)(lVar12 + 0x28)) >> 2) *
                        -0x55555555;
      }
      plVar1 = (long *)(lVar11 + 0xc0);
      plVar4 = (long *)(lVar11 + 200);
      lVar11 = lVar11 + 0xf8;
      lVar10 = (long)((int)lVar10 + (int)((ulong)(*plVar4 - *plVar1) >> 3) * -0x33333333);
    } while (lVar6 != lVar11);
    iVar9 = (int)((double)(ulong)(lVar10 * 0x28) * 1.25);
  }
  return iVar13 + (((((int)lVar5 + (int)lVar6) - ((int)lVar2 + (int)lVar3)) +
                    (int)*(undefined8 *)(param_1 + 0x70) +
                   ((int)*(undefined8 *)(param_1 + 0xa0) - (int)*(undefined8 *)(param_1 + 0x98) &
                   0xfffffffcU)) - (int)*(undefined8 *)(param_1 + 0x68)) + iVar9 +
         (int)((double)(ulong)((long)iVar8 * 0xc) * 1.25) +
         *(int *)(PTR_DAT_0199a468 + 0x10) * iVar15 * *(int *)(PTR_DAT_0199a468 + 0x10);
}


// ==== 00e103f0  FUN_00e103f0  size=452

undefined1  [16] FUN_00e103f0(ushort *param_1,long param_2,byte *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  ushort uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  bVar4 = param_3[2];
  bVar5 = *param_3;
  uVar8 = param_1[1];
  bVar6 = param_3[1];
  if ((short)uVar8 < 1) {
    uVar10 = (uint)*param_1;
  }
  else {
    uVar10 = (uint)*param_1;
    iVar7 = 0;
    do {
      if (4 < (short)uVar10) {
        uVar8 = param_1[2];
        sVar3 = *(short *)(param_2 + 4);
        lVar12 = *(long *)(param_1 + 4);
        lVar13 = *(long *)(param_2 + 8);
        lVar9 = 0;
        do {
          uVar14 = *(undefined8 *)(lVar12 + iVar7 * (short)uVar8 + lVar9);
          lVar1 = lVar9 + 6;
          uVar16 = NEON_ext(uVar14,uVar14,7,1);
          auVar17 = NEON_umull(uVar16,CONCAT17(bVar6,CONCAT16(bVar6,CONCAT15(bVar6,CONCAT14(bVar6,
                                                  CONCAT13(bVar6,CONCAT12(bVar6,CONCAT11(bVar6,bVar6
                                                                                        ))))))),1);
          uVar16 = NEON_ext(uVar14,uVar14,6,1);
          uVar20 = NEON_ext(uVar14,uVar14,5,1);
          uVar21 = NEON_ext(uVar14,uVar14,4,1);
          auVar18._0_2_ =
               auVar17._0_2_ + (ushort)(byte)uVar14 * (ushort)bVar5 +
               (ushort)(byte)uVar16 * (ushort)bVar4 + (ushort)(byte)uVar20 * (ushort)bVar6 +
               (ushort)(byte)uVar21 * (ushort)bVar5;
          auVar18._2_2_ =
               auVar17._2_2_ + (ushort)(byte)((ulong)uVar14 >> 8) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 8) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 8) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 8) * (ushort)bVar5;
          auVar18._4_2_ =
               auVar17._4_2_ + (ushort)(byte)((ulong)uVar14 >> 0x10) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x10) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x10) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x10) * (ushort)bVar5;
          auVar18._6_2_ =
               auVar17._6_2_ + (ushort)(byte)((ulong)uVar14 >> 0x18) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x18) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x18) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x18) * (ushort)bVar5;
          auVar18._8_2_ =
               auVar17._8_2_ + (ushort)(byte)((ulong)uVar14 >> 0x20) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x20) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x20) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x20) * (ushort)bVar5;
          auVar18._10_2_ =
               auVar17._10_2_ + (ushort)(byte)((ulong)uVar14 >> 0x28) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x28) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x28) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x28) * (ushort)bVar5;
          auVar18._12_2_ =
               auVar17._12_2_ + (ushort)(byte)((ulong)uVar14 >> 0x30) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x30) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x30) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x30) * (ushort)bVar5;
          auVar18._14_2_ =
               auVar17._14_2_ + (ushort)(byte)((ulong)uVar14 >> 0x38) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar16 >> 0x38) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar20 >> 0x38) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar21 >> 0x38) * (ushort)bVar5;
          uVar14 = NEON_rshrn(uVar14,auVar18,8,2);
          uVar14 = NEON_ext(uVar14,uVar14,4,1);
          *(undefined8 *)(lVar13 + iVar7 * sVar3 + lVar9) = uVar14;
          lVar9 = lVar9 + 4;
        } while (lVar1 < (long)(short)*param_1 + -2);
        uVar8 = param_1[1];
        uVar10 = (uint)*param_1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (short)uVar8);
  }
  if ((short)uVar10 < 5) {
    uVar11 = uVar10 - 4;
  }
  else {
    lVar9 = 0;
    do {
      if (4 < (short)uVar8) {
        lVar13 = *(long *)(param_2 + 8);
        sVar3 = *(short *)(param_2 + 4);
        lVar12 = (long)sVar3;
        puVar2 = (undefined8 *)(lVar13 + lVar9);
        iVar7 = 4;
        uVar16 = *(undefined8 *)((long)puVar2 + lVar12 * 3);
        uVar20 = *(undefined8 *)((long)puVar2 + lVar12);
        uVar21 = *puVar2;
        uVar14 = *(undefined8 *)((long)puVar2 + lVar12 * 2);
        while( true ) {
          uVar19 = uVar20;
          uVar15 = uVar16;
          auVar17 = NEON_umull(uVar19,CONCAT17(bVar6,CONCAT16(bVar6,CONCAT15(bVar6,CONCAT14(bVar6,
                                                  CONCAT13(bVar6,CONCAT12(bVar6,CONCAT11(bVar6,bVar6
                                                                                        ))))))),1);
          uVar16 = *(undefined8 *)(lVar13 + lVar9 + (long)iVar7 * (long)sVar3);
          auVar22._0_2_ =
               auVar17._0_2_ + (ushort)(byte)uVar21 * (ushort)bVar5 +
               (ushort)(byte)uVar14 * (ushort)bVar4 + (ushort)(byte)uVar15 * (ushort)bVar6 +
               (ushort)(byte)uVar16 * (ushort)bVar5;
          auVar22._2_2_ =
               auVar17._2_2_ + (ushort)(byte)((ulong)uVar21 >> 8) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 8) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 8) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 8) * (ushort)bVar5;
          auVar22._4_2_ =
               auVar17._4_2_ + (ushort)(byte)((ulong)uVar21 >> 0x10) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x10) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x10) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x10) * (ushort)bVar5;
          auVar22._6_2_ =
               auVar17._6_2_ + (ushort)(byte)((ulong)uVar21 >> 0x18) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x18) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x18) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x18) * (ushort)bVar5;
          auVar22._8_2_ =
               auVar17._8_2_ + (ushort)(byte)((ulong)uVar21 >> 0x20) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x20) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x20) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x20) * (ushort)bVar5;
          auVar22._10_2_ =
               auVar17._10_2_ + (ushort)(byte)((ulong)uVar21 >> 0x28) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x28) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x28) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x28) * (ushort)bVar5;
          auVar22._12_2_ =
               auVar17._12_2_ + (ushort)(byte)((ulong)uVar21 >> 0x30) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x30) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x30) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x30) * (ushort)bVar5;
          auVar22._14_2_ =
               auVar17._14_2_ + (ushort)(byte)((ulong)uVar21 >> 0x38) * (ushort)bVar5 +
               (ushort)(byte)((ulong)uVar14 >> 0x38) * (ushort)bVar4 +
               (ushort)(byte)((ulong)uVar15 >> 0x38) * (ushort)bVar6 +
               (ushort)(byte)((ulong)uVar16 >> 0x38) * (ushort)bVar5;
          uVar20 = NEON_rshrn(uVar21,auVar22,8,2);
          *(undefined8 *)(lVar13 + lVar9 + (long)(iVar7 + -2) * (long)sVar3) = uVar20;
          uVar8 = param_1[1];
          if ((short)uVar8 + -2 <= iVar7 + -1) break;
          lVar13 = *(long *)(param_2 + 8);
          sVar3 = *(short *)(param_2 + 4);
          iVar7 = iVar7 + 1;
          uVar20 = uVar14;
          uVar21 = uVar19;
          uVar14 = uVar15;
        }
        uVar10 = (uint)*param_1;
      }
      lVar9 = lVar9 + 8;
      uVar11 = (int)(short)uVar10 - 4;
    } while (lVar9 < (int)uVar11);
  }
  auVar17._0_8_ =
       (ulong)CONCAT24(*(short *)(param_2 + 4),(uVar11 & 0xffff | (uint)uVar8 << 0x10) - 0x40000) |
       0x101000000000000;
  auVar17._8_8_ = *(long *)(param_2 + 8) + (long)*(short *)(param_2 + 4) * 2;
  return auVar17;
}


// ==== 00e105b4  FUN_00e105b4  size=500

void FUN_00e105b4(long *param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  byte local_70 [8];
  void *local_68;
  void *local_60;
  undefined4 local_54;
  char *local_50;
  void *local_48;
  void *local_40;
  char *pcStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  long local_18;
  
  local_54 = param_3;
  FUN_01911874(local_70,param_2);
  pvVar1 = (void *)(ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_68;
  }
                    /* try { // try from 00e105f0 to 00e1060f has its CatchHandler @ 00e107a8 */
  if ((pvVar1 == (void *)0x0) &&
     (iVar5 = FUN_01912414(local_70,0,0xffffffffffffffff,&DAT_0040e0d9,0), iVar5 == 0)) {
    bVar4 = (local_70[0] & 1) != 0;
    local_48 = (void *)((ulong)local_70 | 1);
    if (bVar4) {
      local_48 = local_60;
    }
    local_40 = (void *)(ulong)(local_70[0] >> 1);
    if (bVar4) {
      local_40 = local_68;
    }
    local_50 = "configuredDescriptorType";
    pcStack_38 = "\"\"";
    local_30 = &DAT_0040e0d9;
    uStack_28 = 0;
                    /* try { // try from 00e10740 to 00e1075b has its CatchHandler @ 00e107c8 */
    FUN_00e10818("configuredDescriptorType != \"\"",&local_50,
                 "Empty descriptor type provided as input",0x27);
  }
  else {
                    /* try { // try from 00e10614 to 00e10627 has its CatchHandler @ 00e107b8 */
    FUN_01912ccc(&local_50,"descriptor_extractor_default_",local_70);
    if ((*PTR_DAT_01999c70 & 1) != 0) goto LAB_00e10638;
  }
  iVar5 = FUN_0192134c(PTR_DAT_01999c70);
  puVar3 = PTR_DAT_01999c78;
  if (iVar5 != 0) {
    puVar7 = (undefined8 *)(PTR_DAT_01999c78 + 8);
    *puVar7 = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 **)puVar3 = puVar7;
    __cxa_atexit(PTR_FUN_01999c80,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999c70);
  }
LAB_00e10638:
                    /* try { // try from 00e10638 to 00e1064b has its CatchHandler @ 00e107b0 */
  puVar3 = PTR_DAT_01999c78;
  puVar6 = (undefined *)FUN_006a0c74(PTR_DAT_01999c78,&local_50);
  *param_1 = 0;
  if (puVar6 != puVar3 + 8) {
                    /* try { // try from 00e10668 to 00e10673 has its CatchHandler @ 00e107ac */
    (**(code **)(**(long **)(puVar6 + 0x38) + 0x10))(&local_18,*(long **)(puVar6 + 0x38),&local_54);
    *param_1 = local_18;
    if (local_18 != 0) {
      if (((ulong)local_50 & 1) != 0) {
        free(local_40);
      }
      if ((local_70[0] & 1) != 0) {
        free(local_60);
        return;
      }
      return;
    }
  }
  pvVar1 = (void *)((ulong)local_50 >> 1 & 0x7f);
  pvVar2 = (void *)((ulong)&local_50 | 1);
  if (((ulong)local_50 & 1) != 0) {
    pvVar1 = local_48;
    pvVar2 = local_40;
  }
                    /* try { // try from 00e106e8 to 00e10703 has its CatchHandler @ 00e107d8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(1,"plugin",
               "{} descriptor extractor requested but could not be loaded. Are you sure the corresponding extractor is force linked in this application? see FORCE_LINKAGE"
               ,0x9a,pvVar2,pvVar1);
}


// ==== 00e10818  FUN_00e10818  size=672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e10818(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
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
  
  puVar10 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar6 = param_2[1];
  uVar13 = param_2[4];
  uVar7 = param_2[5];
  uVar5 = param_2[2];
  uVar8 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00e10874 to 00e10877 has its CatchHandler @ 00e10a94 */
  puVar12 = (undefined1 *)FUN_01804624();
  puVar1 = puVar12 + 0x12;
  do {
    uVar22 = (long)puVar1 - (long)puVar12;
    if (uStack_158 < uVar22 + local_160) {
                    /* try { // try from 00e108c0 to 00e108c7 has its CatchHandler @ 00e10a90 */
      (*(code *)*local_170)(&local_170);
    }
    uVar15 = uStack_158 - local_160;
    uVar3 = uVar15;
    if (uVar22 <= uVar15) {
      uVar3 = uVar22;
    }
    if (uVar3 != 0) {
      puVar14 = local_168 + local_160;
      puVar17 = puVar12;
      uVar19 = uVar3;
      if ((7 < uVar3) &&
         ((puVar12 + uVar3 <= puVar14 || (local_168 + local_160 + uVar3 <= puVar12)))) {
        if (uVar3 < 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar3 & 0xffffffffffffffe0;
          puVar16 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar18 = (undefined8 *)(puVar12 + 0x10);
          uVar19 = uVar20;
          do {
            puVar9 = puVar18 + -1;
            uVar23 = puVar18[-2];
            uVar25 = puVar18[1];
            uVar24 = *puVar18;
            uVar19 = uVar19 - 0x20;
            puVar18 = puVar18 + 4;
            puVar16[-1] = *puVar9;
            puVar16[-2] = uVar23;
            puVar16[1] = uVar25;
            *puVar16 = uVar24;
            puVar16 = puVar16 + 4;
          } while (uVar19 != 0);
          if (uVar3 == uVar20) goto LAB_00e10890;
          if ((uVar3 & 0x18) == 0) {
            puVar14 = puVar14 + uVar20;
            puVar17 = puVar12 + uVar20;
            uVar19 = uVar3 & 0x1f;
            goto LAB_00e109b8;
          }
        }
        if (uVar15 <= uVar22) {
          uVar22 = uVar15;
        }
        uVar15 = uVar22 & 0xfffffffffffffff8;
        puVar14 = puVar14 + uVar15;
        lVar21 = uVar20 - uVar15;
        puVar16 = (undefined8 *)(local_168 + local_160 + uVar20);
        puVar18 = (undefined8 *)(puVar12 + uVar20);
        do {
          lVar21 = lVar21 + 8;
          *puVar16 = *puVar18;
          puVar16 = puVar16 + 1;
          puVar18 = puVar18 + 1;
        } while (lVar21 != 0);
        puVar17 = puVar12 + uVar15;
        uVar19 = uVar3 - uVar15;
        if (uVar22 == uVar15) goto LAB_00e10890;
      }
LAB_00e109b8:
      do {
        uVar19 = uVar19 - 1;
        *puVar14 = *puVar17;
        puVar14 = puVar14 + 1;
        puVar17 = puVar17 + 1;
      } while (uVar19 != 0);
    }
LAB_00e10890:
    puVar11 = PTR_DAT_01997350;
    puVar12 = puVar12 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar12 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00e109ec to 00e10a8f has its CatchHandler @ 00e10a94 */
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
      local_70 = &local_170;
      uStack_c8 = 0;
      uStack_a8 = 0;
      local_90 = puVar11 + 0x10;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar6;
      lStack_b8 = uVar5;
      local_b0 = (undefined8 **)uVar8;
      local_a0 = uVar13;
      uStack_98 = uVar7;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0xdcdc,&local_d0,0);
      uVar13 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00e108c0 with catch @ 00e10a90 */
                    /* catch() { ... } // from try @ 00e10874 with catch @ 00e10a94
                       catch() { ... } // from try @ 00e109ec with catch @ 00e10a94 */
      local_170 = (undefined8 *)(puVar10 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar13);
    }
  } while( true );
}


// ==== 00e10d88  FUN_00e10d88  size=172

undefined4 FUN_00e10d88(void)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  byte local_28 [16];
  void *local_18;
  
  lVar1 = DAT_019cc598;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00e10da8 to 00e10db3 has its CatchHandler @ 00e10e68 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00e10db8 to 00e10dbf has its CatchHandler @ 00e10e50 */
  FUN_01911874(local_28,lVar1 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00e10dcc to 00e10dd3 has its CatchHandler @ 00e10e34 */
  uVar2 = FUN_00e10bac(local_28);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return uVar2;
}


// ==== 00e10e6c  FUN_00e10e6c  size=308

void FUN_00e10e6c(long *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined4 local_24;
  long local_18;
  
  local_24 = param_3;
  if ((*PTR_DAT_01999fd0 & 1) == 0) goto LAB_00e10f44;
  do {
    puVar5 = *(undefined **)(PTR_DAT_01999fc8 + 8);
    if (puVar5 == (undefined *)0x0) {
LAB_00e10f20:
      *param_1 = 0;
    }
    else {
      uVar1 = (uint)DAT_019cc590;
      if (param_2 != 0) {
        uVar1 = param_2;
      }
      puVar3 = PTR_DAT_01999fc8 + 8;
      do {
        if ((int)uVar1 <= *(int *)(puVar5 + 0x20)) {
          puVar3 = puVar5;
        }
        puVar5 = *(undefined **)(puVar5 + (ulong)(*(int *)(puVar5 + 0x20) < (int)uVar1) * 8);
      } while (puVar5 != (undefined *)0x0);
      if ((puVar3 == PTR_DAT_01999fc8 + 8) || ((int)uVar1 < *(int *)(puVar3 + 0x20)))
      goto LAB_00e10f20;
      *param_1 = 0;
                    /* try { // try from 00e10ef8 to 00e10f03 has its CatchHandler @ 00e10fa0 */
      (**(code **)(**(long **)(puVar3 + 0x28) + 0x10))
                (&local_18,*(long **)(puVar3 + 0x28),&local_24);
      *param_1 = local_18;
      if (local_18 != 0) {
        return;
      }
    }
                    /* try { // try from 00e10f24 to 00e10f43 has its CatchHandler @ 00e10fa8 */
    FUN_00e110c4(1,"(plugin) != nullptr",
                 "Corner detector ({}) requested but could not be loaded.Are you sure the corresponding detector is force linked in this application? see FORCE_LINKAGE"
                 ,0x95,param_2);
LAB_00e10f44:
    iVar2 = FUN_0192134c(PTR_DAT_01999fd0);
    puVar5 = PTR_DAT_01999fc8;
    if (iVar2 != 0) {
      puVar4 = (undefined8 *)(PTR_DAT_01999fc8 + 8);
      *puVar4 = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 **)puVar5 = puVar4;
      __cxa_atexit(PTR_FUN_01999ff8,PTR_DAT_01999fc8,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01999fd0);
    }
  } while( true );
}


// ==== 00e10fb0  FUN_00e10fb0  size=268

void FUN_00e10fb0(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 local_18;
  
  if ((*PTR_DAT_01999fe8 & 1) == 0) {
    iVar1 = FUN_0192134c(PTR_DAT_01999fe8);
    puVar4 = PTR_DAT_01999fe0;
    if (iVar1 != 0) {
      puVar3 = (undefined8 *)(PTR_DAT_01999fe0 + 8);
      *puVar3 = 0;
      *(undefined8 *)(puVar4 + 0x10) = 0;
      *(undefined8 **)puVar4 = puVar3;
      __cxa_atexit(PTR_FUN_0199a000,PTR_DAT_01999fe0,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01999fe8);
    }
  }
  puVar4 = *(undefined **)(PTR_DAT_01999fe0 + 8);
  if (puVar4 != (undefined *)0x0) {
    puVar2 = PTR_DAT_01999fe0 + 8;
    do {
      if (param_2 <= *(int *)(puVar4 + 0x20)) {
        puVar2 = puVar4;
      }
      puVar4 = *(undefined **)(puVar4 + (ulong)(*(int *)(puVar4 + 0x20) < param_2) * 8);
    } while (puVar4 != (undefined *)0x0);
    if ((puVar2 != PTR_DAT_01999fe0 + 8) && (*(int *)(puVar2 + 0x20) <= param_2)) {
      *param_1 = 0;
                    /* try { // try from 00e11030 to 00e11037 has its CatchHandler @ 00e110bc */
      (**(code **)(**(long **)(puVar2 + 0x28) + 0x10))(&local_18);
      *param_1 = local_18;
      return;
    }
  }
  *param_1 = 0;
  return;
}


// ==== 00e110c4  FUN_00e110c4  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e110c4(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00e1110c to 00e1115f has its CatchHandler @ 00e11160 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00e1110c with catch @ 00e11160 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00e11270  FUN_00e11270  size=124

void FUN_00e11270(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  uVar2 = *param_2;
  *param_2 = 0;
  param_1[1] = uVar2;
                    /* try { // try from 00e11298 to 00e112a3 has its CatchHandler @ 00e11410 */
  FUN_016f22d8(param_1 + 2,0);
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x20] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 00e112c8 to 00e112cb has its CatchHandler @ 00e112ec */
  uVar1 = FUN_00e10d88();
  *(undefined4 *)(param_1 + 0x21) = uVar1;
  *(undefined4 *)((long)param_1 + 0x10c) = param_3;
  *(undefined1 *)(param_1 + 0x22) = 1;
  return;
}


// ==== 00e1144c  FUN_00e1144c  size=232

void FUN_00e1144c(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  
  pvVar1 = (void *)param_1[0x1e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1f] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1c] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x18];
  if (pvVar1 != (void *)0x0) {
    param_1[0x19] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x15];
  if (pvVar1 != (void *)0x0) {
    param_1[0x16] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    param_1[3] = lVar3;
    free(*(void **)(lVar3 + -8));
  }
  plVar2 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)*param_1;
  *param_1 = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00e11528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 00e11534  FUN_00e11534  size=124

void FUN_00e11534(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *local_18;
  
  if ((*param_1 == 0) && ((char)param_1[0x22] != '\0')) {
    FUN_00e10e6c(&local_18,(int)param_1[0x21],*(undefined4 *)((long)param_1 + 0x10c));
    plVar1 = local_18;
    local_18 = (long *)0x0;
    plVar2 = (long *)*param_1;
    *param_1 = (long)plVar1;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      plVar1 = local_18;
      local_18 = (long *)0x0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        return;
      }
    }
  }
  return;
}


// ==== 00e115b0  FUN_00e115b0  size=40

void FUN_00e115b0(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x22] != '\0') {
    plVar1 = (long *)*param_1;
    *param_1 = 0;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00e115d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 8))();
      return;
    }
  }
  return;
}


// ==== 00e115d8  FUN_00e115d8  size=2592

void FUN_00e115d8(undefined8 param_1,long *param_2,ulong param_3,long *param_4,undefined8 param_5,
                 long param_6,undefined4 param_7,uint param_8,undefined8 param_9,ulong param_10,
                 long param_11)

{
  uint6 *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int **ppiVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int **ppiVar14;
  ulong uVar15;
  long lVar16;
  int **ppiVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  int **ppiVar25;
  long lVar26;
  int **ppiVar27;
  long lVar28;
  undefined8 uVar29;
  ulong uVar30;
  long *plVar31;
  int **ppiVar32;
  ulong uVar33;
  int iVar34;
  undefined4 uVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  int *piVar40;
  undefined1 auVar41 [16];
  void *local_b8;
  void *local_b0;
  int *local_a0 [6];
  
  if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(cornerDetector_) != nullptr",
                 "CornerDetector not created. Is CornerSelector::init() called?",0x3d);
  }
  if (param_3 == 0) {
    return;
  }
  if (0.0 < (float)param_1) {
    lVar12 = param_2[0x1e];
    uVar15 = param_2[0x1f] - lVar12 >> 2;
    if (param_3 < uVar15 || param_3 - uVar15 == 0) {
      if (param_3 < uVar15) {
        param_2[0x1f] = lVar12 + param_3 * 4;
      }
    }
    else {
      FUN_006f596c(param_2 + 0x1e,param_3 - uVar15);
    }
  }
  uVar15 = param_3 * 8 - 8;
  if (uVar15 == 0) {
    iVar34 = 0;
    plVar11 = param_4;
LAB_00e116cc:
    do {
      plVar31 = plVar11 + 1;
      iVar34 = (iVar34 - *(int *)(*plVar11 + 0x78)) + *(int *)(*plVar11 + 0x70);
      plVar11 = plVar31;
    } while (param_4 + param_3 != plVar31);
  }
  else {
    uVar15 = (uVar15 >> 3) + 1;
    uVar23 = uVar15 & 0x3ffffffffffffffe;
    iVar36 = 0;
    iVar34 = 0;
    plVar11 = param_4 + 1;
    uVar30 = uVar23;
    do {
      plVar31 = plVar11 + -1;
      lVar12 = *plVar11;
      uVar30 = uVar30 - 2;
      plVar11 = plVar11 + 2;
      iVar36 = (iVar36 - *(int *)(*plVar31 + 0x78)) + *(int *)(*plVar31 + 0x70);
      iVar34 = (iVar34 - *(int *)(lVar12 + 0x78)) + *(int *)(lVar12 + 0x70);
    } while (uVar30 != 0);
    iVar34 = iVar34 + iVar36;
    plVar11 = param_4 + uVar23;
    if (uVar15 != uVar23) goto LAB_00e116cc;
  }
  lVar12 = param_2[0xc];
  uVar30 = (ulong)iVar34;
  uVar15 = param_2[0xd] - lVar12 >> 4;
  if (uVar15 < uVar30) {
    FUN_00e1210c(param_2 + 0xc,uVar30 - uVar15);
  }
  else if (uVar30 < uVar15) {
    param_2[0xd] = lVar12 + uVar30 * 0x10;
  }
  lVar12 = param_2[0x12];
  uVar15 = param_2[0x13] - lVar12 >> 3;
  if (uVar15 < uVar30) {
    FUN_00e1222c(param_2 + 0x12,uVar30 - uVar15);
  }
  else if (uVar30 < uVar15) {
    param_2[0x13] = lVar12 + uVar30 * 8;
  }
  plVar11 = param_2 + 0x1b;
  uVar15 = param_2[0x1c] - *plVar11 >> 3;
  if (uVar15 < uVar30) {
    FUN_0069f664(plVar11,uVar30 - uVar15);
  }
  else if (uVar30 < uVar15) {
    param_2[0x1c] = *plVar11 + uVar30 * 8;
  }
  lVar12 = param_2[0x15];
  uVar15 = param_2[0x16] - lVar12 >> 5;
  if (uVar15 < uVar30) {
    FUN_00790114(param_2 + 0x15,uVar30 - uVar15);
  }
  else if (uVar30 < uVar15) {
    param_2[0x16] = lVar12 + uVar30 * 0x20;
  }
  lVar12 = param_2[0xc];
  lVar13 = param_2[0xd] - lVar12;
  if ((lVar13 == -0x10) || ((lVar12 == 0 && (lVar13 != 0)))) goto LAB_00e11df0;
  ppiVar32 = (int **)param_2[0x12];
  lVar16 = param_2[0x13] - (long)ppiVar32;
  if ((lVar16 == -8) || ((ppiVar32 == (int **)0x0 && (lVar16 != 0)))) goto LAB_00e11df0;
  uVar15 = lVar13 >> 4;
  uVar23 = lVar16 >> 3;
  plVar31 = param_4;
  do {
    lVar13 = *plVar31;
    iVar34 = *(int *)(lVar13 + 0x78);
    iVar36 = *(int *)(lVar13 + 0x70) - iVar34;
    uVar33 = (ulong)iVar36;
    if (iVar36 == -1) {
      if ((uVar15 == 0xffffffffffffffff) || (uVar23 == 0xffffffffffffffff)) goto LAB_00e11df0;
    }
    else {
      if ((uVar15 < uVar33) || (uVar23 < uVar33)) goto LAB_00e11df0;
      if (0 < iVar36) {
        lVar16 = 0;
        puVar24 = (undefined8 *)(lVar12 + 8);
        do {
          puVar1 = (uint6 *)(lVar13 + 0x10 + (long)((int)lVar16 + iVar34) * 0x10);
          uVar29 = *(undefined8 *)(puVar1 + 1);
          lVar16 = lVar16 + 1;
          puVar24[-1] = (ulong)*puVar1 | 0x101000000000000;
          *puVar24 = uVar29;
          iVar34 = *(int *)(lVar13 + 0x78);
          puVar24 = puVar24 + 2;
        } while (lVar16 < *(int *)(lVar13 + 0x70) - iVar34);
      }
    }
    FUN_0173d6f4(local_a0,*(undefined4 *)(lVar13 + 0xa0));
    if (iVar36 != 0) {
      uVar19 = uVar33 * 8 - 8;
      ppiVar14 = local_a0;
      ppiVar17 = ppiVar32;
      if ((0x17 < uVar19) && ((local_a0 + uVar33 <= ppiVar32 || (ppiVar32 + uVar33 <= ppiVar14)))) {
        uVar19 = (uVar19 >> 3) + 1;
        uVar22 = uVar19 & 0x3ffffffffffffffc;
        ppiVar17 = ppiVar32 + uVar22;
        ppiVar14 = local_a0 + uVar22;
        ppiVar25 = ppiVar32 + 2;
        uVar21 = uVar22;
        ppiVar27 = local_a0 + 2;
        do {
          ppiVar6 = ppiVar27 + -1;
          piVar10 = ppiVar27[-2];
          piVar40 = ppiVar27[1];
          piVar38 = *ppiVar27;
          ppiVar27 = ppiVar27 + 4;
          uVar21 = uVar21 - 4;
          ppiVar25[-1] = *ppiVar6;
          ppiVar25[-2] = piVar10;
          ppiVar25[1] = piVar40;
          *ppiVar25 = piVar38;
          ppiVar25 = ppiVar25 + 4;
        } while (uVar21 != 0);
        if (uVar19 == uVar22) goto LAB_00e11958;
      }
      do {
        ppiVar25 = ppiVar14 + 1;
        *ppiVar17 = *ppiVar14;
        ppiVar14 = ppiVar25;
        ppiVar17 = ppiVar17 + 1;
      } while (local_a0 + uVar33 != ppiVar25);
    }
LAB_00e11958:
    bVar9 = uVar15 < uVar33;
    uVar15 = uVar15 - uVar33;
    if ((((bVar9) || (uVar15 == 0xffffffffffffffff)) ||
        (bVar9 = uVar23 < uVar33, uVar23 = uVar23 - uVar33, bVar9)) ||
       (uVar23 == 0xffffffffffffffff)) goto LAB_00e11df0;
    plVar31 = plVar31 + 1;
    lVar12 = lVar12 + uVar33 * 0x10;
    ppiVar32 = ppiVar32 + uVar33;
  } while (plVar31 != param_4 + param_3);
  plVar31 = param_2 + 2;
  FUN_016f2530(plVar31);
  lVar12 = param_2[0xc];
  lVar13 = param_2[0xd];
  local_a0[0] = (int *)0x0;
  local_a0[1] = (int *)0x0;
  local_a0[2] = (int *)0x0;
  uVar15 = lVar13 - lVar12;
  if (uVar15 == 0) {
    piVar10 = (int *)0x0;
    if (lVar12 != lVar13) goto LAB_00e11a08;
LAB_00e11a54:
    lVar12 = (long)local_a0[1] - (long)piVar10;
  }
  else {
    if ((long)uVar15 < 0) {
                    /* try { // try from 00e11ff0 to 00e11ff7 has its CatchHandler @ 00e11ff8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(local_a0);
    }
                    /* try { // try from 00e119b4 to 00e119b7 has its CatchHandler @ 00e11ff8 */
    piVar10 = (int *)FUN_0068b3fc(uVar15 >> 1);
    piVar38 = piVar10 + ((long)uVar15 >> 4) * 2;
    uVar23 = uVar15;
    if (0 < (long)uVar15) {
      uVar23 = 1;
    }
    uVar33 = lVar12 - lVar13;
    if (lVar12 - lVar13 <= (long)uVar15) {
      uVar33 = uVar15;
    }
    local_a0[0] = piVar10;
    local_a0[2] = piVar38;
    memset(piVar10,0,uVar23 * (uVar33 >> 4) * 8);
    local_a0[1] = piVar38;
    if (lVar12 == lVar13) goto LAB_00e11a54;
LAB_00e11a08:
    do {
                    /* try { // try from 00e11a14 to 00e11a1b has its CatchHandler @ 00e12020 */
      uVar29 = (**(code **)(*(long *)*param_2 + 0x18))((long *)*param_2,lVar12);
      lVar12 = lVar12 + 0x10;
      *(undefined8 *)piVar10 = uVar29;
      piVar10 = piVar10 + 2;
    } while (lVar13 != lVar12);
    lVar12 = (long)local_a0[1] - (long)local_a0[0];
    piVar10 = local_a0[0];
  }
  if ((lVar12 == -8) || ((piVar10 == (int *)0x0 && (lVar12 != 0)))) goto LAB_00e11df0;
                    /* try { // try from 00e11a78 to 00e11a8f has its CatchHandler @ 00e12010 */
  auVar41 = (**(code **)(*(long *)*param_2 + 0x20))();
  FUN_01727b30(lVar12 >> 3,piVar10,auVar41._0_8_,auVar41._8_8_);
  if (local_a0[0] == local_a0[1]) {
    iVar34 = 0;
  }
  else {
    uVar15 = (long)local_a0[1] + (-8 - (long)local_a0[0]);
    if (uVar15 < 0x18) {
      iVar34 = 0;
      piVar38 = local_a0[0];
    }
    else {
      uVar15 = (uVar15 >> 3) + 1;
      uVar33 = uVar15 & 0x3ffffffffffffffc;
      iVar34 = 0;
      iVar36 = 0;
      piVar10 = local_a0[0] + 4;
      piVar38 = local_a0[0] + uVar33 * 2;
      iVar37 = 0;
      iVar39 = 0;
      uVar23 = uVar33;
      do {
        piVar40 = piVar10 + -4;
        piVar7 = piVar10 + -2;
        piVar8 = piVar10 + 2;
        uVar29 = *(undefined8 *)piVar10;
        uVar23 = uVar23 - 4;
        piVar10 = piVar10 + 8;
        iVar34 = iVar34 + (int)*(undefined8 *)piVar40;
        iVar36 = iVar36 + (int)*(undefined8 *)piVar7;
        iVar37 = iVar37 + (int)uVar29;
        iVar39 = iVar39 + (int)*(undefined8 *)piVar8;
      } while (uVar23 != 0);
      iVar34 = iVar37 + iVar34 + iVar39 + iVar36;
      if (uVar15 == uVar33) goto LAB_00e11b24;
    }
    do {
      piVar10 = piVar38 + 2;
      iVar34 = iVar34 + *piVar38;
      piVar38 = piVar10;
    } while (local_a0[1] != piVar10);
  }
LAB_00e11b24:
                    /* try { // try from 00e11b24 to 00e11b2b has its CatchHandler @ 00e12014 */
  FUN_016f23a0(plVar31,iVar34);
  piVar38 = local_a0[1];
  for (piVar10 = local_a0[0]; piVar10 != piVar38; piVar10 = piVar10 + 2) {
                    /* try { // try from 00e11b3c to 00e11b43 has its CatchHandler @ 00e1201c */
    FUN_016f25a8(plVar31,*piVar10);
  }
  *(undefined1 *)(param_2 + 0xb) = 1;
  lVar12 = param_2[0x16] - param_2[0x15];
  if ((lVar12 != -0x20) && ((param_2[0x15] != 0 || (lVar12 == 0)))) {
                    /* try { // try from 00e11b74 to 00e11d23 has its CatchHandler @ 00e12014 */
    FUN_016f266c(plVar31,lVar12 >> 5);
    lVar18 = param_2[0xf];
    lVar12 = param_2[0xc];
    lVar13 = param_2[0xd];
    uVar15 = lVar13 - lVar12 >> 4;
    lVar16 = param_2[0x10] - lVar18 >> 2;
    bVar9 = uVar15 < (ulong)(lVar16 * -0x3333333333333333);
    lVar16 = uVar15 + lVar16 * 0x3333333333333333;
    if (bVar9 || lVar16 == 0) {
      if (bVar9) {
        param_2[0x10] = lVar18 + uVar15 * 0x14;
      }
    }
    else {
      FUN_00e14ac8(param_2 + 0xf,lVar16);
      lVar12 = param_2[0xc];
      lVar13 = param_2[0xd];
    }
    if (lVar13 == lVar12) {
      lVar13 = 0;
    }
    else {
      lVar16 = 0;
      lVar13 = 0;
      uVar15 = 0;
      do {
        *(int *)(param_2[0xf] + lVar13) = (int)uVar15;
        uVar15 = uVar15 + 1;
        *(undefined4 *)(param_2[0xf] + lVar13 + 4) = 0;
        *(undefined4 *)(param_2[0xf] + lVar13 + 8) = 0;
        *(int *)(param_2[0xf] + lVar13 + 0xc) = (int)*(short *)(param_2[0xc] + lVar16);
        lVar12 = param_2[0xc] + lVar16;
        lVar18 = param_2[0xf] + lVar13;
        lVar13 = lVar13 + 0x14;
        lVar16 = lVar16 + 0x10;
        *(int *)(lVar18 + 0x10) = (int)*(short *)(lVar12 + 2);
        lVar12 = param_2[0xc];
      } while (uVar15 < (ulong)(param_2[0xd] - lVar12 >> 4));
      lVar13 = param_2[0xd] - lVar12;
      if (lVar13 == -0x10) goto LAB_00e11df0;
    }
    if ((lVar12 != 0) || (lVar13 == 0)) {
      lVar16 = param_2[0x12];
      lVar18 = param_2[0x13] - lVar16;
      if ((lVar18 != -8) && ((lVar16 != 0 || (lVar18 == 0)))) {
        lVar3 = param_2[0xf];
        lVar20 = param_2[0x10] - lVar3;
        if ((lVar20 != -0x14) && ((lVar3 != 0 || (lVar20 == 0)))) {
          lVar4 = param_2[0x15];
          lVar26 = param_2[0x16] - lVar4;
          if ((lVar26 != -0x20) && ((lVar4 != 0 || (lVar26 == 0)))) {
            lVar5 = param_2[0x1b];
            lVar28 = param_2[0x1c] - lVar5;
            if ((lVar28 != -8) && ((lVar5 != 0 || (lVar28 == 0)))) {
              FUN_01727900(*param_2,lVar13 >> 4,lVar12,lVar18 >> 3,lVar16,
                           (lVar20 >> 2) * -0x3333333333333333,lVar3,param_9,lVar26 >> 5,lVar4,
                           lVar28 >> 3,lVar5);
              lVar12 = param_2[0x18];
              uVar15 = param_2[0x19] - lVar12 >> 5;
              if (uVar15 < uVar30) {
                FUN_00790114(param_2 + 0x18,uVar30 - uVar15);
              }
              else if (uVar30 < uVar15) {
                param_2[0x19] = lVar12 + uVar30 * 0x20;
              }
              lVar12 = param_2[0x15];
              if (param_2[0x16] != lVar12) {
                lVar13 = 0;
                uVar15 = 0;
                do {
                  uVar23 = *(ulong *)(lVar12 + lVar13);
                  uVar30 = *(ulong *)(*plVar11 + uVar15 * 8);
                  if (uVar30 == 0xffffffffffffffff) {
                    if ((uVar23 == 0xffffffffffffffff) ||
                       (uVar33 = *(ulong *)(lVar12 + lVar13 + 0x10), uVar33 == 0xffffffffffffffff))
                    goto LAB_00e11df0;
                    uVar19 = *(ulong *)(lVar12 + lVar13 + 8);
                    uVar21 = *(ulong *)(lVar12 + lVar13 + 0x18);
                    uVar30 = uVar23;
                  }
                  else {
                    if ((uVar23 < uVar30) || (*(ulong *)(lVar12 + lVar13 + 0x10) < uVar30))
                    goto LAB_00e11df0;
                    uVar19 = *(ulong *)(lVar12 + lVar13 + 8);
                    uVar21 = *(ulong *)(lVar12 + lVar13 + 0x18);
                    uVar33 = uVar30;
                  }
                  if (((uVar30 != 0) && (uVar19 == 0)) || ((uVar33 != 0 && (uVar21 == 0))))
                  goto LAB_00e11df0;
                  uVar15 = uVar15 + 1;
                  puVar2 = (ulong *)(param_2[0x18] + lVar13);
                  *puVar2 = uVar30;
                  puVar2[1] = uVar19;
                  puVar2[2] = uVar33;
                  puVar2[3] = uVar21;
                  lVar12 = param_2[0x15];
                  lVar13 = lVar13 + 0x20;
                } while (uVar15 < (ulong)(param_2[0x16] - lVar12 >> 5));
              }
              lVar12 = param_2[0x18];
              lVar13 = param_2[0x19] - lVar12;
              if ((lVar13 != -0x20) && ((lVar12 != 0 || (lVar13 == 0)))) {
                uVar30 = lVar13 >> 5;
                uVar15 = 0;
                if (param_3 < 2) {
                  param_3 = 1;
                }
                puVar24 = (undefined8 *)(param_11 + 8);
                while( true ) {
                  if (uVar15 < param_10) {
                    uVar23 = puVar24[-1];
                    uVar29 = *puVar24;
                  }
                  else {
                    uVar23 = 0;
                    uVar29 = 0;
                  }
                  iVar34 = *(int *)(param_4[uVar15] + 0x70);
                  iVar36 = *(int *)(param_4[uVar15] + 0x78);
                    /* try { // try from 00e11e58 to 00e11e5f has its CatchHandler @ 00e12024 */
                  FUN_00c52e04(&local_b8);
                  lVar13 = (long)local_b0 - (long)local_b8;
                  if ((lVar13 == -4) || ((local_b8 == (void *)0x0 && (lVar13 != 0)))) break;
                  iVar34 = iVar34 - iVar36;
                  uVar33 = (ulong)iVar34;
                  if (iVar34 == -1) {
                    uVar19 = uVar30;
                    if (uVar30 == 0xffffffffffffffff) break;
                  }
                  else {
                    uVar19 = uVar33;
                    if (uVar30 < uVar33) break;
                  }
                  if (uVar19 != 0) {
                    uVar35 = *(undefined4 *)(param_4[uVar15] + 0xa0);
                    /* try { // try from 00e11ec4 to 00e11f3f has its CatchHandler @ 00e1202c */
                    (**(code **)(*(long *)param_2[1] + 0x10))
                              ((long *)param_2[1],lVar13 >> 2,local_b8,uVar23 & 0xffffffff);
                    (**(code **)(*(long *)param_2[1] + 0x18))
                              (0,(long *)param_2[1],uVar23,uVar29,uVar35);
                    plVar11 = (long *)param_2[1];
                    if ((param_8 & 1) == 0) {
                      if ((uVar19 == 0xffffffffffffffff) || (lVar12 == 0)) break;
                      (**(code **)(*plVar11 + 0x20))(plVar11,uVar19,lVar12,param_6,uVar35,param_7);
                    }
                    else {
                      FUN_00e1205c(plVar11,uVar19,lVar12,param_6,uVar35,param_7);
                    }
                  }
                  if (local_b8 != (void *)0x0) {
                    local_b0 = local_b8;
                    free(local_b8);
                  }
                  if (0.0 < (float)param_1) {
                    /* try { // try from 00e11f64 to 00e11f6b has its CatchHandler @ 00e12018 */
                    uVar35 = (**(code **)(*(long *)param_2[1] + 0x48))(param_1);
                    *(undefined4 *)(param_2[0x1e] + uVar15 * 4) = uVar35;
                  }
                  bVar9 = uVar30 < uVar33;
                  uVar30 = uVar30 - uVar33;
                  if ((bVar9) || (uVar30 == 0xffffffffffffffff)) break;
                  uVar15 = uVar15 + 1;
                  lVar12 = lVar12 + uVar33 * 0x20;
                  puVar24 = puVar24 + 2;
                  param_6 = param_6 + 0x18;
                  if (param_3 == uVar15) {
                    if (local_a0[0] != (int *)0x0) {
                      local_a0[1] = local_a0[0];
                      free(local_a0[0]);
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00e11df0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e1205c  FUN_00e1205c  size=176

void FUN_00e1205c(long *param_1,long param_2,long param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long local_50;
  long lStack_48;
  long local_40;
  long local_38;
  long lStack_30;
  long local_28;
  undefined1 auStack_18 [8];
  
  if ((param_2 != -1) && ((param_3 != 0 || (param_2 == 0)))) {
    (**(code **)(*param_1 + 0x20))();
    lVar1 = *param_4;
    lVar2 = param_4[1];
    if ((lVar2 - lVar1 != -0x10) && ((lVar1 != 0 || (lVar2 == 0)))) {
      uVar3 = FUN_016ec6a0();
      local_50 = lVar1;
      lStack_48 = lVar2;
      local_40 = lVar2;
      local_38 = lVar1;
      lStack_30 = lVar2;
      local_28 = lVar1;
      if ((uVar3 & 1) != 0) {
        FUN_00e12408(&local_38,&local_50);
        return;
      }
      FUN_00e13a64(&local_38,&local_50,auStack_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e1210c  FUN_00e1210c  size=288

void FUN_00e1210c(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar2 >> 4) < param_2) {
    lVar7 = (long)puVar2 - *param_1 >> 4;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1;
    uVar6 = lVar5 >> 3;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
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
    puVar2 = (undefined8 *)(lVar5 + lVar7 * 0x10);
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + 2;
      *puVar4 = 0x101000000000000;
      puVar4[1] = 0;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + param_2 * 2);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar2 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar2 - __n);
    param_1[1] = (long)(puVar2 + param_2 * 2);
    param_1[2] = lVar5 + uVar1 * 0x10;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar2;
    if (param_2 != 0) {
      puVar4 = puVar2 + param_2 * 2;
      do {
        puVar3 = puVar2 + 2;
        *puVar2 = 0x101000000000000;
        puVar2[1] = 0;
        puVar2 = puVar3;
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00e1222c  FUN_00e1222c  size=476

void FUN_00e1222c(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *__src;
  size_t __n;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  puVar8 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar8 >> 3)) {
    puVar9 = puVar8;
    if (param_2 != 0) {
      uVar4 = param_2 * 8 - 8;
      puVar9 = puVar8 + param_2;
      if (0x37 < uVar4) {
        uVar4 = (uVar4 >> 3) + 1;
        uVar6 = uVar4 & 0x3ffffffffffffff8;
        puVar5 = puVar8 + 4;
        puVar8 = puVar8 + uVar6;
        auVar14 = NEON_fmov(0xbf800000,4);
        uVar13 = auVar14._8_8_;
        uVar10 = uVar6;
        do {
          puVar5[-3] = uVar13;
          uVar12 = auVar14._0_8_;
          puVar5[-4] = uVar12;
          puVar5[-1] = uVar13;
          puVar5[-2] = uVar12;
          puVar5[1] = uVar13;
          *puVar5 = uVar12;
          puVar5[3] = uVar13;
          puVar5[2] = uVar12;
          uVar10 = uVar10 - 8;
          puVar5 = puVar5 + 8;
        } while (uVar10 != 0);
        if (uVar4 == uVar6) goto LAB_00e12304;
      }
      uVar13 = NEON_fmov(0xbf800000,4);
      do {
        puVar5 = puVar8 + 1;
        *puVar8 = uVar13;
        puVar8 = puVar5;
      } while (puVar9 != puVar5);
    }
LAB_00e12304:
    param_1[1] = (long)puVar9;
    return;
  }
  lVar11 = *param_1;
  uVar10 = (long)puVar8 - lVar11;
  uVar4 = ((long)uVar10 >> 3) + param_2;
  if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - lVar11;
  uVar6 = lVar3 >> 2;
  if (uVar4 <= uVar6) {
    uVar4 = uVar6;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar4 = 0x1fffffffffffffff;
  }
  if (uVar4 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar4 << 3);
  }
  puVar9 = (undefined8 *)(lVar3 + ((long)uVar10 >> 3) * 8);
  uVar6 = param_2 * 8 - 8;
  puVar5 = puVar9;
  if (0x37 < uVar6) {
    uVar2 = uVar10;
    if ((long)uVar10 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar1 = lVar11 - (long)puVar8;
    if (lVar11 - (long)puVar8 <= (long)uVar10) {
      uVar1 = uVar10;
    }
    uVar10 = (uVar6 >> 3) + 1;
    uVar7 = uVar10 & 0x3ffffffffffffff8;
    puVar5 = puVar9 + uVar7;
    auVar14 = NEON_fmov(0xbf800000,4);
    uVar13 = auVar14._8_8_;
    puVar8 = (undefined8 *)(lVar3 + uVar2 * (uVar1 >> 3) * 8 + 0x20);
    uVar6 = uVar7;
    do {
      puVar8[-3] = uVar13;
      uVar12 = auVar14._0_8_;
      puVar8[-4] = uVar12;
      puVar8[-1] = uVar13;
      puVar8[-2] = uVar12;
      puVar8[1] = uVar13;
      *puVar8 = uVar12;
      puVar8[3] = uVar13;
      puVar8[2] = uVar12;
      uVar6 = uVar6 - 8;
      puVar8 = puVar8 + 8;
    } while (uVar6 != 0);
    if (uVar10 == uVar7) goto LAB_00e12398;
  }
  uVar13 = NEON_fmov(0xbf800000,4);
  do {
    puVar8 = puVar5 + 1;
    *puVar5 = uVar13;
    puVar5 = puVar8;
  } while (puVar9 + param_2 != puVar8);
LAB_00e12398:
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar9 - __n),__src,__n);
  }
  *param_1 = (long)((long)puVar9 - __n);
  param_1[1] = (long)(puVar9 + param_2);
  param_1[2] = lVar3 + uVar4 * 8;
  if (__src == (void *)0x0) {
    return;
  }
  free(__src);
  return;
}


// ==== 00e12408  FUN_00e12408  size=132

void FUN_00e12408(undefined8 *param_1,undefined8 *param_2)

{
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_40 = param_2[2];
                    /* try { // try from 00e12448 to 00e1245f has its CatchHandler @ 00e1248c */
  FUN_00e124cc(&local_68,&local_80,&local_30,&local_50,0);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00e124cc  FUN_00e124cc  size=1296

void FUN_00e124cc(undefined8 param_1,long *param_2,undefined8 *param_3,ulong param_4,ulong param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x20;
  float *pfVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float *local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  float local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pfVar6 = *(float **)(param_4 + 0x10);
  pfVar16 = (float *)param_3[2];
  lVar10 = (long)pfVar6 - (long)pfVar16;
  if (0x1f < lVar10) {
    if (0x1ff < lVar10) {
      uVar15 = lVar10 >> 4;
      uVar13 = 0;
      local_d0 = CONCAT44(local_d0._4_4_,7);
      uVar17 = uVar15;
      do {
        uVar12 = uVar17 >> 1;
        uVar13 = uVar17 & 1 | uVar13;
        bVar4 = 0x3f < uVar17;
        uVar17 = uVar12;
      } while (bVar4);
      uVar22 = param_3[1];
      uVar19 = *param_3;
      uVar13 = uVar13 + uVar12;
      uStack_c8 = param_1;
      local_c0 = param_2;
      if (pfVar16 + 4 == pfVar6) goto LAB_00e126a8;
LAB_00e1261c:
      if (pfVar16[7] <= pfVar16[3]) {
        pfVar9 = pfVar16 + 0xb;
        do {
          pfVar7 = pfVar9 + -3;
          if (pfVar6 <= pfVar7) break;
          fVar18 = *pfVar9;
          pfVar8 = pfVar9 + -4;
          pfVar9 = pfVar9 + 4;
        } while (fVar18 <= *pfVar8);
      }
      else {
        lVar10 = 0;
        pfVar9 = pfVar16;
        do {
          pfVar8 = pfVar9;
          lVar11 = lVar10;
          pfVar7 = (float *)((long)pfVar16 + lVar11 + 0x20);
          if (pfVar6 <= pfVar7) break;
          lVar10 = lVar11 + 0x10;
          pfVar9 = pfVar8 + 4;
        } while (*(float *)((long)pfVar16 + lVar11 + 0x1c) <
                 *(float *)((long)pfVar16 + lVar11 + 0x2c));
        if ((pfVar16 < (float *)((long)pfVar16 + lVar11 + 0x10)) &&
           (pfVar6 = pfVar16, lVar11 != -0x20)) {
          do {
            uVar23 = *(undefined8 *)(pfVar6 + 2);
            uVar20 = *(undefined8 *)pfVar6;
            uVar21 = *(undefined8 *)(pfVar8 + 4);
            *(undefined8 *)(pfVar6 + 2) = *(undefined8 *)(pfVar8 + 6);
            *(undefined8 *)pfVar6 = uVar21;
            bVar4 = pfVar6 + 4 < pfVar8;
            *(undefined8 *)(pfVar8 + 6) = uVar23;
            *(undefined8 *)(pfVar8 + 4) = uVar20;
            pfVar6 = pfVar6 + 4;
            pfVar8 = pfVar8 + -4;
          } while (bVar4);
        }
      }
      uVar17 = (long)pfVar7 - (long)pfVar16 >> 4;
      uVar12 = uVar17;
      if ((long)uVar13 <= (long)uVar17) goto LAB_00e1271c;
      do {
        uVar17 = uVar13;
        if ((long)uVar15 <= (long)uVar13) {
          uVar17 = uVar15;
        }
        pfVar6 = pfVar16 + uVar12 * 4 + 4;
        if (uVar12 != 0) {
          pfVar6 = pfVar16 + uVar12 * 4;
        }
        for (; pfVar6 < pfVar16 + uVar17 * 4; pfVar6 = pfVar6 + 4) {
          local_60 = pfVar6[2];
          local_68 = *(undefined8 *)pfVar6;
          fVar18 = pfVar6[3];
          pfVar7 = pfVar6;
          pfVar9 = pfVar16;
          if ((long)pfVar6 - (long)pfVar16 != 0) {
            uVar12 = (long)pfVar6 - (long)pfVar16 >> 4;
            do {
              uVar14 = uVar12 >> 1;
              if (fVar18 <= pfVar9[uVar14 * 4 + 3]) {
                pfVar9 = pfVar9 + uVar14 * 4 + 4;
                uVar14 = uVar12 + ~uVar14;
              }
              uVar12 = uVar14;
            } while (uVar12 != 0);
          }
          for (; pfVar9 < pfVar7; pfVar7 = pfVar7 + -4) {
            *(undefined8 *)(pfVar7 + 2) = *(undefined8 *)(pfVar7 + -2);
            *(undefined8 *)pfVar7 = *(undefined8 *)(pfVar7 + -4);
          }
          pfVar9[2] = local_60;
          *(undefined8 *)pfVar9 = local_68;
          pfVar9[3] = fVar18;
          local_80 = uVar19;
          uStack_78 = uVar22;
        }
LAB_00e1271c:
        do {
          puVar2 = (undefined8 *)local_c0[1];
          local_a0 = uVar19;
          uStack_98 = uVar22;
          local_90 = pfVar16;
          uStack_88 = uVar17;
          if (puVar2 < (undefined8 *)local_c0[2]) {
            puVar2[1] = uVar22;
            *puVar2 = uVar19;
            puVar2[3] = uVar17;
            puVar2[2] = pfVar16;
            local_c0[1] = (long)(puVar2 + 4);
          }
          else {
            FUN_007a4828(local_c0,&local_a0);
          }
          unaff_x20 = unaff_x20 & 0xffffffffffff0000 | param_5 & 0xffff;
          FUN_00e129dc(&local_d0,unaff_x20);
          uVar15 = uVar15 - uVar17;
          if (uVar15 == 0) {
            lVar10 = *local_c0;
            lVar11 = local_c0[1] - lVar10;
            while (uVar13 = lVar11 >> 5, 1 < uVar13) {
              lVar5 = uVar13 - 2;
              if ((0x40 < lVar11) &&
                 (lVar5 = uVar13 - 3,
                 *(long *)(lVar10 + uVar13 * 0x20 + -8) <=
                 *(long *)(lVar10 + (uVar13 - 3) * 0x20 + 0x18))) {
                lVar5 = uVar13 - 2;
              }
              param_4 = param_4 & 0xffffffffffff0000 | param_5 & 0xffff;
              FUN_00e12ad0(&local_d0,lVar5,param_4);
              lVar10 = *local_c0;
              lVar11 = local_c0[1] - lVar10;
            }
            goto LAB_00e12504;
          }
          pfVar6 = *(float **)(param_4 + 0x10);
          pfVar16 = pfVar16 + uVar17 * 4;
          if (pfVar16 + 4 != pfVar6) goto LAB_00e1261c;
LAB_00e126a8:
          uVar17 = 1;
          uVar12 = uVar17;
        } while ((long)uVar13 < 2);
      } while( true );
    }
    pfVar9 = pfVar16 + 4;
    if (pfVar9 == pfVar6) {
      uStack_a8 = param_3[1];
      local_b0 = *param_3;
      if (pfVar6 <= pfVar9) goto LAB_00e12504;
    }
    else {
      pfVar7 = pfVar16;
      if (pfVar16[7] <= pfVar16[3]) {
        pfVar9 = pfVar16 + 0xb;
        do {
          pfVar8 = pfVar9 + -3;
          if (pfVar6 <= pfVar8) break;
          fVar18 = *pfVar9;
          pfVar1 = pfVar9 + -4;
          pfVar9 = pfVar9 + 4;
        } while (fVar18 <= *pfVar1);
      }
      else {
        lVar10 = 0;
        do {
          lVar11 = lVar10;
          pfVar9 = (float *)((long)pfVar16 + lVar11);
          pfVar8 = pfVar9 + 8;
          if (pfVar6 <= pfVar8) break;
          lVar10 = lVar11 + 0x10;
        } while (pfVar9[7] < pfVar9[0xb]);
        if ((pfVar16 < pfVar9 + 4) && (lVar11 != -0x20)) {
          do {
            uStack_98 = *(undefined8 *)(pfVar7 + 2);
            local_a0 = *(undefined8 *)pfVar7;
            uVar19 = *(undefined8 *)(pfVar9 + 4);
            *(undefined8 *)(pfVar7 + 2) = *(undefined8 *)(pfVar9 + 6);
            *(undefined8 *)pfVar7 = uVar19;
            bVar4 = pfVar7 + 4 < pfVar9;
            *(undefined8 *)(pfVar9 + 6) = uStack_98;
            *(undefined8 *)(pfVar9 + 4) = local_a0;
            pfVar7 = pfVar7 + 4;
            pfVar9 = pfVar9 + -4;
          } while (bVar4);
          pfVar6 = *(float **)(param_4 + 0x10);
          pfVar7 = (float *)param_3[2];
        }
      }
      uStack_a8 = param_3[1];
      local_b0 = *param_3;
      pfVar1 = (float *)((long)pfVar7 + ((long)pfVar8 - (long)pfVar16));
      pfVar9 = pfVar1 + 4;
      if ((long)pfVar8 - (long)pfVar16 != 0) {
        pfVar9 = pfVar1;
      }
      pfVar16 = pfVar7;
      if (pfVar6 <= pfVar9) goto LAB_00e12504;
    }
    do {
      local_60 = pfVar9[2];
      local_68 = *(undefined8 *)pfVar9;
      fVar18 = pfVar9[3];
      uStack_c8 = uStack_a8;
      local_d0 = local_b0;
      pfVar8 = pfVar9;
      pfVar7 = pfVar16;
      if ((long)pfVar9 - (long)pfVar16 != 0) {
        uVar13 = (long)pfVar9 - (long)pfVar16 >> 4;
        do {
          uVar15 = uVar13 >> 1;
          uStack_98 = uStack_a8;
          local_a0 = local_b0;
          if (fVar18 <= pfVar7[uVar15 * 4 + 3]) {
            pfVar7 = pfVar7 + uVar15 * 4 + 4;
            uVar15 = uVar13 + ~uVar15;
          }
          uVar13 = uVar15;
        } while (uVar13 != 0);
      }
      for (; pfVar7 < pfVar8; pfVar8 = pfVar8 + -4) {
        *(undefined8 *)(pfVar8 + 2) = *(undefined8 *)(pfVar8 + -2);
        *(undefined8 *)pfVar8 = *(undefined8 *)(pfVar8 + -4);
      }
      pfVar9 = pfVar9 + 4;
      pfVar7[2] = local_60;
      *(undefined8 *)pfVar7 = local_68;
      pfVar7[3] = fVar18;
    } while (pfVar9 < pfVar6);
  }
LAB_00e12504:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e129dc  FUN_00e129dc  size=244

void FUN_00e129dc(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 5;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x41) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
LAB_00e12aa4:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x20 + 0x18);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x61 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x20 + -0x68)))))
        goto LAB_00e12aa4;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00e12ad0(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 5;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00e12ad0  FUN_00e12ad0  size=540

void FUN_00e12ad0(long param_1,long param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar11 = **(long **)(param_1 + 0x10);
  lVar7 = (*(long **)(param_1 + 0x10))[1];
  puVar1 = (undefined8 *)(lVar11 + param_2 * 0x20);
  puVar2 = (undefined8 *)(lVar11 + (param_2 + 1) * 0x20);
  uStack_88 = puVar1[1];
  local_90 = *puVar1;
  uStack_a8 = puVar2[1];
  local_b0 = *puVar2;
  lVar3 = puVar1[2];
  uVar5 = puVar1[3];
  lVar4 = puVar2[2];
  lVar6 = puVar2[3];
  puVar1[3] = lVar6 + uVar5;
  if ((lVar7 - lVar11 >> 5) + -3 == param_2) {
    lVar11 = **(long **)(param_1 + 0x10) + param_2 * 0x20;
    uVar15 = *(undefined8 *)(lVar11 + 0x40);
    uVar14 = *(undefined8 *)(lVar11 + 0x58);
    uVar13 = *(undefined8 *)(lVar11 + 0x50);
    puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x20);
    puVar1[1] = *(undefined8 *)(lVar11 + 0x48);
    *puVar1 = uVar15;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x20;
  fVar12 = *(float *)(lVar4 + 0xc);
  if (*(float *)(lVar3 + 0xc) < fVar12) {
    uVar8 = 0xffffffffffffffff;
    uVar9 = 0;
  }
  else {
    if (((long)uVar5 < 2) || (*(float *)(lVar3 + 0x1c) < fVar12)) {
      uVar8 = 0;
      uVar10 = 1;
    }
    else {
      uVar10 = 1;
      do {
        uVar8 = uVar10;
        uVar9 = uVar8 << 1 | 1;
        uVar10 = uVar5;
        if (0 < (long)uVar9) {
          uVar10 = uVar9;
        }
      } while (((long)uVar10 < (long)uVar5) && (fVar12 <= *(float *)(lVar3 + uVar10 * 0x10 + 0xc)));
    }
    uVar9 = uVar5;
    if ((long)uVar10 <= (long)uVar5) {
      uVar9 = uVar10;
    }
  }
  lVar11 = lVar3 + uVar8 * 0x10 + 0x10;
  lVar7 = (lVar3 + uVar9 * 0x10) - lVar11;
  if (lVar7 != 0) {
    uVar9 = lVar7 >> 4;
    do {
      uVar8 = uVar9 >> 1;
      lVar7 = lVar11 + uVar8 * 0x10;
      if (fVar12 <= *(float *)(lVar7 + 0xc)) {
        lVar11 = lVar7 + 0x10;
        uVar8 = uVar9 + ~uVar8;
      }
      uVar9 = uVar8;
      local_50 = local_90;
      uStack_48 = uStack_88;
    } while (uVar9 != 0);
  }
  lVar3 = uVar5 - (lVar11 - lVar3 >> 4);
  if ((lVar3 != 0) &&
     (local_a0 = lVar4, local_80 = local_b0, uStack_78 = uStack_a8, local_70 = local_90,
     uStack_68 = uStack_88, local_60 = local_90, uStack_58 = uStack_88,
     lVar7 = FUN_00e12e54(param_1,lVar11 + lVar3 * 0x10 + -0x10,&local_b0,lVar6,lVar6 + -1,param_3),
     lVar7 != 0)) {
    if (lVar7 < lVar3) {
      uStack_108 = uStack_68;
      local_110 = local_70;
      uStack_128 = uStack_78;
      local_130 = local_80;
      local_120 = lVar4;
      local_100 = lVar11;
      FUN_00e134a0(param_1,&local_110,lVar3,&local_130,lVar7,param_3);
    }
    else {
      uStack_c8 = uStack_68;
      local_d0 = local_70;
      uStack_e8 = uStack_78;
      local_f0 = local_80;
      local_e0 = lVar4;
      local_c0 = lVar11;
      FUN_00e12fbc(param_1,&local_d0,lVar3,&local_f0,lVar7,param_3);
    }
  }
  return;
}


// ==== 00e12cec  FUN_00e12cec  size=360

long FUN_00e12cec(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  
  lVar3 = *(long *)(param_3 + 0x10);
  fVar8 = *(float *)(param_2 + 0xc);
  if (fVar8 <= *(float *)(lVar3 + param_5 * 0x10 + 0xc)) {
    uVar6 = param_4 - param_5;
    if (((long)uVar6 < 2) || (*(float *)(lVar3 + param_5 * 0x10 + 0x1c) < fVar8)) {
      uVar7 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar7 = uVar5;
        uVar1 = uVar7 << 1 | 1;
        uVar5 = uVar6;
        if (0 < (long)uVar1) {
          uVar5 = uVar1;
        }
      } while (((long)uVar5 < (long)uVar6) &&
              (fVar8 <= *(float *)(lVar3 + (uVar5 + param_5) * 0x10 + 0xc)));
    }
    if ((long)uVar5 <= (long)uVar6) {
      uVar6 = uVar5;
    }
  }
  else {
    uVar7 = param_5 + 1;
    if ((param_5 < 1) || (fVar8 <= *(float *)(lVar3 + param_5 * 0x10 + -4))) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar5 = uVar6;
        uVar1 = uVar5 << 1 | 1;
        uVar6 = uVar7;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
      } while (((long)uVar6 <= param_5) &&
              (*(float *)(lVar3 + (param_5 - uVar6) * 0x10 + 0xc) < fVar8));
    }
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    uVar7 = -uVar7;
    uVar6 = -uVar5;
  }
  lVar4 = lVar3 + (param_5 + uVar7) * 0x10 + 0x10;
  lVar2 = (lVar3 + (param_5 + uVar6) * 0x10) - lVar4;
  if (lVar2 != 0) {
    uVar6 = lVar2 >> 4;
    do {
      uVar7 = uVar6 >> 1;
      lVar2 = lVar4 + uVar7 * 0x10;
      if (fVar8 <= *(float *)(lVar2 + 0xc)) {
        lVar4 = lVar2 + 0x10;
        uVar7 = uVar6 + ~uVar7;
      }
      uVar6 = uVar7;
    } while (uVar6 != 0);
  }
  return lVar4 - lVar3 >> 4;
}


// ==== 00e12e54  FUN_00e12e54  size=360

long FUN_00e12e54(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  
  lVar3 = *(long *)(param_3 + 0x10);
  fVar8 = *(float *)(param_2 + 0xc);
  if (*(float *)(lVar3 + param_5 * 0x10 + 0xc) <= fVar8) {
    uVar6 = param_5 + 1;
    if ((param_5 < 1) || (fVar8 < *(float *)(lVar3 + param_5 * 0x10 + -4))) {
      uVar7 = 0;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar7 = uVar4;
        uVar1 = uVar7 << 1 | 1;
        uVar4 = uVar6;
        if (0 < (long)uVar1) {
          uVar4 = uVar1;
        }
      } while (((long)uVar4 <= param_5) &&
              (*(float *)(lVar3 + (param_5 - uVar4) * 0x10 + 0xc) <= fVar8));
    }
    if ((long)uVar4 <= (long)uVar6) {
      uVar6 = uVar4;
    }
    uVar6 = -uVar6;
    uVar4 = -uVar7;
  }
  else {
    uVar4 = param_4 - param_5;
    if (((long)uVar4 < 2) || (*(float *)(lVar3 + param_5 * 0x10 + 0x1c) <= fVar8)) {
      uVar6 = 0;
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      do {
        uVar6 = uVar7;
        uVar1 = uVar6 << 1 | 1;
        uVar7 = uVar4;
        if (0 < (long)uVar1) {
          uVar7 = uVar1;
        }
      } while (((long)uVar7 < (long)uVar4) &&
              (fVar8 < *(float *)(lVar3 + (uVar7 + param_5) * 0x10 + 0xc)));
    }
    if ((long)uVar7 <= (long)uVar4) {
      uVar4 = uVar7;
    }
  }
  lVar5 = lVar3 + (uVar6 + param_5) * 0x10 + 0x10;
  lVar2 = (lVar3 + (uVar4 + param_5) * 0x10) - lVar5;
  if (lVar2 != 0) {
    uVar6 = lVar2 >> 4;
    do {
      uVar4 = uVar6 >> 1;
      lVar2 = lVar5 + uVar4 * 0x10;
      if (fVar8 < *(float *)(lVar2 + 0xc)) {
        lVar5 = lVar2 + 0x10;
        uVar4 = uVar6 + ~uVar4;
      }
      uVar6 = uVar4;
    } while (uVar6 != 0);
  }
  return lVar5 - lVar3 >> 4;
}


// ==== 00e12fbc  FUN_00e12fbc  size=1252

void FUN_00e12fbc(int *param_1,undefined8 *param_2,ulong param_3,long param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  
  if (param_3 == 1) {
    puVar3 = (undefined8 *)param_2[2];
    uStack_48 = puVar3[1];
    local_50 = *puVar3;
    puVar6 = (undefined8 *)(*(long *)(param_4 + 0x10) + param_5 * 0x10);
    if (puVar3 + 2 != puVar6) {
      puVar11 = puVar3;
      do {
        puVar3 = puVar11 + 2;
        puVar11[1] = puVar11[3];
        *puVar11 = puVar11[2];
        puVar11 = puVar3;
      } while (puVar6 + -2 != puVar3);
    }
  }
  else {
    uVar13 = param_5 - 1;
    if (uVar13 != 0) {
      uStack_68 = param_2[1];
      local_70 = *param_2;
      local_40 = param_2[2];
      local_60 = local_40 + param_3 * 0x10;
      local_50 = local_70;
      uStack_48 = uStack_68;
      FUN_00e13938(*(undefined8 *)(param_1 + 2),&local_50,&local_70);
      puVar11 = (undefined8 *)**(long **)(param_1 + 2);
      puVar4 = *(undefined8 **)(param_4 + 0x10);
      puVar8 = (undefined8 *)param_2[2];
      uVar19 = *puVar4;
      puVar3 = puVar4 + 2;
      puVar6 = puVar8 + 2;
      puVar8[1] = puVar4[1];
      *puVar8 = uVar19;
      iVar2 = *param_1;
LAB_00e130d8:
      iVar9 = iVar2;
      lVar14 = 0;
      uVar12 = 0;
      puVar8 = puVar6;
      puVar7 = puVar3;
      puVar4 = puVar11;
      do {
        while (iVar2 = iVar9, *(float *)((long)puVar7 + 0xc) <= *(float *)((long)puVar4 + 0xc)) {
          puVar11 = puVar4 + 2;
          uVar19 = *puVar4;
          param_3 = param_3 - 1;
          puVar6 = puVar8 + 2;
          puVar8[1] = puVar4[1];
          *puVar8 = uVar19;
          puVar3 = puVar7;
          puVar4 = puVar11;
          if (param_3 == 1) goto LAB_00e13418;
          lVar14 = 0;
          uVar12 = uVar12 + 1;
          puVar8 = puVar6;
          if ((long)iVar9 <= (long)uVar12) goto LAB_00e13144;
        }
        puVar3 = puVar7 + 2;
        uVar19 = *puVar7;
        uVar12 = 0;
        uVar13 = uVar13 - 1;
        puVar5 = puVar8 + 2;
        puVar8[1] = puVar7[1];
        *puVar8 = uVar19;
        puVar7 = puVar3;
        if (uVar13 == 0) goto LAB_00e13448;
        lVar14 = lVar14 + 1;
        puVar6 = puVar5;
        puVar8 = puVar5;
        puVar11 = puVar4;
      } while (lVar14 < iVar9);
LAB_00e13144:
      iVar9 = iVar2;
      uVar12 = uVar13;
      fVar18 = *(float *)((long)puVar7 + 0xc);
      if (fVar18 <= *(float *)((long)puVar11 + 0xc)) {
        if (((long)param_3 < 2) || (*(float *)((long)puVar11 + 0x1c) < fVar18)) {
          uVar10 = 0;
          uVar13 = 1;
        }
        else {
          uVar13 = 1;
          do {
            uVar10 = uVar13;
            uVar15 = uVar10 << 1 | 1;
            uVar13 = param_3;
            if (0 < (long)uVar15) {
              uVar13 = uVar15;
            }
          } while (((long)uVar13 < (long)param_3) &&
                  (fVar18 <= *(float *)((long)puVar11 + uVar13 * 0x10 + 0xc)));
        }
        uVar15 = param_3;
        if ((long)uVar13 <= (long)param_3) {
          uVar15 = uVar13;
        }
      }
      else {
        uVar10 = 0xffffffffffffffff;
        uVar15 = 0;
      }
      puVar3 = puVar11 + uVar10 * 2 + 2;
      lVar14 = (long)puVar11 + (uVar15 * 0x10 - (long)puVar3);
      if (lVar14 != 0) {
        uVar13 = lVar14 >> 4;
        do {
          uVar15 = uVar13 >> 1;
          uVar10 = uVar13 + ~uVar15;
          uVar13 = uVar15;
          if (fVar18 <= *(float *)((long)puVar3 + uVar15 * 0x10 + 0xc)) {
            puVar3 = puVar3 + uVar15 * 2 + 2;
            uVar13 = uVar10;
          }
        } while (uVar13 != 0);
      }
      uVar10 = (long)puVar3 - (long)puVar11;
      puVar4 = puVar11;
      if (uVar10 != 0) {
        uVar13 = uVar10;
        if ((long)uVar10 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar15 = (long)puVar11 - (long)puVar3;
        if ((long)puVar11 - (long)puVar3 <= (long)uVar10) {
          uVar15 = uVar10;
        }
        lVar16 = (long)uVar10 >> 4;
        puVar5 = puVar6 + lVar16 * 2;
        puVar4 = puVar11 + lVar16 * 2;
        lVar14 = uVar13 * (uVar15 >> 4) * 0x10;
        do {
          puVar3 = (undefined8 *)((long)puVar11 + lVar14 + -0x10);
          uVar19 = *puVar3;
          puVar8 = (undefined8 *)((long)puVar6 + lVar14 + -0x10);
          puVar8[1] = puVar3[1];
          *puVar8 = uVar19;
          lVar14 = lVar14 + -0x10;
        } while (lVar14 != 0);
        param_3 = param_3 - lVar16;
        puVar6 = puVar5;
        if ((long)param_3 < 2) goto LAB_00e13448;
      }
      uVar19 = *puVar7;
      puVar3 = puVar7 + 2;
      uVar13 = uVar12 - 1;
      puVar5 = puVar6 + 2;
      puVar6[1] = puVar7[1];
      *puVar6 = uVar19;
      if (uVar13 != 0) {
        fVar18 = *(float *)((long)puVar4 + 0xc);
        if (*(float *)((long)puVar7 + 0x1c) <= fVar18) {
          uVar17 = 0xffffffffffffffff;
          uVar15 = 0;
        }
        else {
          if (((long)uVar12 < 3) || (*(float *)((long)puVar7 + 0x2c) <= fVar18)) {
            uVar17 = 0;
            uVar15 = 1;
          }
          else {
            uVar15 = 1;
            do {
              uVar17 = uVar15;
              uVar1 = uVar17 << 1 | 1;
              uVar15 = uVar13;
              if (0 < (long)uVar1) {
                uVar15 = uVar1;
              }
            } while (((long)uVar15 < (long)uVar13) &&
                    (fVar18 < *(float *)((long)puVar3 + uVar15 * 0x10 + 0xc)));
          }
          if ((long)uVar12 <= (long)uVar15) {
            uVar15 = uVar13;
          }
        }
        puVar6 = puVar3 + uVar17 * 2 + 2;
        lVar14 = (long)puVar3 + (uVar15 * 0x10 - (long)puVar6);
        if (lVar14 != 0) {
          uVar12 = lVar14 >> 4;
          do {
            uVar15 = uVar12 >> 1;
            if (fVar18 < *(float *)((long)puVar6 + uVar15 * 0x10 + 0xc)) {
              puVar6 = puVar6 + uVar15 * 2 + 2;
              uVar15 = uVar12 + ~uVar15;
            }
            uVar12 = uVar15;
          } while (uVar15 != 0);
        }
        uVar12 = (long)puVar6 - (long)puVar3;
        if (uVar12 != 0) {
          uVar15 = uVar12;
          if ((long)uVar12 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar15) {
            uVar15 = 1;
          }
          uVar17 = uVar12;
          if ((long)uVar12 <= (long)puVar3 - (long)puVar6) {
            uVar17 = (long)puVar3 - (long)puVar6;
          }
          lVar16 = (long)uVar12 >> 4;
          lVar14 = uVar15 * (uVar17 >> 4) * 0x10;
          puVar6 = puVar5;
          do {
            uVar19 = *puVar3;
            lVar14 = lVar14 + -0x10;
            puVar6[1] = puVar3[1];
            *puVar6 = uVar19;
            puVar6 = puVar6 + 2;
            puVar3 = puVar3 + 2;
          } while (lVar14 != 0);
          uVar13 = uVar13 - lVar16;
          puVar5 = puVar5 + lVar16 * 2;
          puVar3 = puVar7 + lVar16 * 2 + 2;
          if (uVar13 == 0) {
            uVar12 = 0;
            puVar7 = puVar7 + lVar16 * 2 + 2;
            goto LAB_00e13448;
          }
        }
        uVar19 = *puVar4;
        param_3 = param_3 - 1;
        puVar11 = puVar4 + 2;
        puVar6 = puVar5 + 2;
        puVar5[1] = puVar4[1];
        *puVar5 = uVar19;
        puVar4 = puVar11;
        if (param_3 == 1) goto LAB_00e13418;
        puVar7 = puVar3;
        iVar2 = iVar9 + -1;
        if ((0x60 < (long)uVar10) || (0x60 < (long)uVar12)) goto LAB_00e13144;
        iVar2 = 2;
        if (0 < iVar9) {
          iVar2 = iVar9 + 1;
        }
        goto LAB_00e130d8;
      }
      uVar12 = 0;
      puVar7 = puVar3;
LAB_00e13448:
      if (0 < iVar9) {
        iVar9 = 1;
      }
      *param_1 = iVar9;
      puVar6 = puVar5;
      puVar3 = puVar7;
      if (param_3 != 1) {
        if (param_3 == 0) {
          return;
        }
        lVar14 = param_3 << 4;
        do {
          uVar19 = *puVar4;
          lVar14 = lVar14 + -0x10;
          puVar5[1] = puVar4[1];
          *puVar5 = uVar19;
          puVar5 = puVar5 + 2;
          puVar4 = puVar4 + 2;
        } while (lVar14 != 0);
        return;
      }
      goto LAB_00e1345c;
    }
    puVar6 = *(undefined8 **)(param_4 + 0x10);
    puVar3 = (undefined8 *)param_2[2];
    uStack_48 = puVar6[1];
    local_50 = *puVar6;
    for (; puVar3 != puVar6; puVar6 = puVar6 + -2) {
      puVar6[1] = puVar6[-1];
      *puVar6 = puVar6[-2];
    }
  }
  puVar3[1] = uStack_48;
  *puVar3 = local_50;
  return;
LAB_00e13418:
  uVar12 = uVar13;
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
LAB_00e1345c:
  if (uVar12 != 0) {
    lVar14 = uVar12 << 4;
    puVar11 = puVar6;
    do {
      uVar19 = *puVar3;
      lVar14 = lVar14 + -0x10;
      puVar11[1] = puVar3[1];
      *puVar11 = uVar19;
      puVar11 = puVar11 + 2;
      puVar3 = puVar3 + 2;
    } while (lVar14 != 0);
  }
  uVar19 = *puVar4;
  (puVar6 + uVar12 * 2)[1] = puVar4[1];
  puVar6[uVar12 * 2] = uVar19;
  return;
}


