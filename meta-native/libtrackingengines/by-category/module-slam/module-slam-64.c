// module-slam part 64 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009ed7f4  FUN_009ed7f4  [none]
//   009ee2e0  FUN_009ee2e0  [none]
//   009ee970  FUN_009ee970  [none]
//   009ef3ac  FUN_009ef3ac  [none]
//   009f16a0  FUN_009f16a0  [none]
//   009f1788  FUN_009f1788  [none]
//   009f1d90  FUN_009f1d90  [none]
//   009f1f20  FUN_009f1f20  [none]
//   009f215c  FUN_009f215c  [none]
//   009f2654  FUN_009f2654  [none]
//   009f2cc4  FUN_009f2cc4  [none]
//   009f3390  FUN_009f3390  [none]
//   009f6cd0  FUN_009f6cd0  [none]
//   009f766c  FUN_009f766c  [none]
//   009f7d54  FUN_009f7d54  [none]
//   009f876c  FUN_009f876c  [none]
//   009f8bdc  FUN_009f8bdc  [none]
//   009f90b8  FUN_009f90b8  [none]
//   009f9770  FUN_009f9770  [none]

// ==== 009ed7f4  FUN_009ed7f4  size=2716

void FUN_009ed7f4(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  long lVar7;
  bool bVar8;
  undefined8 uVar9;
  double dVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  size_t sVar16;
  undefined1 uVar17;
  uint uVar18;
  long lVar19;
  uint *puVar20;
  long *plVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  ulong uVar32;
  uint *puVar33;
  int iVar34;
  int iVar35;
  long lVar36;
  void *pvVar37;
  uint *puVar38;
  long lVar39;
  int *piVar40;
  uint *puVar41;
  float fVar42;
  undefined8 uVar43;
  double dVar44;
  undefined1 auVar45 [16];
  double dVar46;
  undefined8 uVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  int local_348;
  int local_338 [2];
  uint local_330 [2];
  undefined1 auStack_328 [8];
  long *local_320;
  undefined8 local_310;
  double local_308;
  undefined8 local_300;
  double local_2f8;
  undefined8 local_2f0;
  double local_2e8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  char *local_2d0;
  ulong uStack_2c8;
  double local_290;
  double dStack_288;
  double local_280;
  undefined4 uStack_260;
  undefined3 uStack_25c;
  undefined4 local_258;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined2 local_170;
  long local_a8;
  
  lVar7 = tpidr_el0;
  local_a8 = *(long *)(lVar7 + 0x28);
  uVar32 = *(long *)(param_1 + 0x310) - *(long *)(param_1 + 0x308) >> 2;
  if ((ulong)((*(long *)(param_1 + 0x188) - *(long *)(param_1 + 0x178) >> 4) * 0x6db6db6db6db6db7) <
      uVar32) {
    lVar36 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178);
    lVar15 = FUN_009b1504(*(undefined8 *)(param_1 + 400),uVar32 * 0x70,0x10);
    lVar23 = *(long *)(param_1 + 0x178);
    lVar39 = *(long *)(param_1 + 0x180);
    lVar19 = lVar15 + lVar36;
    lVar26 = lVar19;
    if (lVar39 != lVar23) {
      lVar36 = lVar36 >> 4;
      lVar26 = 0;
      do {
        lVar3 = lVar39 + lVar26;
        lVar4 = lVar15 + lVar36 * 0x10 + lVar26;
        lVar26 = lVar26 + -0x70;
        *(uint *)(lVar4 + -0x70) =
             *(uint *)(lVar4 + -0x70) & 0x80000000 | *(uint *)(lVar3 + -0x70) & 0x7fffffff;
        *(undefined8 *)(lVar4 + -0x6c) = *(undefined8 *)(lVar3 + -0x6c);
        uVar43 = *(undefined8 *)(lVar3 + -0x60);
        *(undefined8 *)(lVar4 + -0x58) = *(undefined8 *)(lVar3 + -0x58);
        *(undefined8 *)(lVar4 + -0x60) = uVar43;
        *(undefined1 *)(lVar4 + -0x50) = *(undefined1 *)(lVar3 + -0x50);
        uVar47 = *(undefined8 *)(lVar3 + -0x40);
        uVar43 = *(undefined8 *)(lVar3 + -0x30);
        uVar9 = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(lVar3 + -0x38);
        *(undefined8 *)(lVar4 + -0x40) = uVar47;
        *(undefined8 *)(lVar4 + -0x28) = uVar9;
        *(undefined8 *)(lVar4 + -0x30) = uVar43;
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined1 *)(lVar4 + -0x10) = *(undefined1 *)(lVar3 + -0x10);
      } while (lVar23 - lVar39 != lVar26);
      lVar26 = lVar15 + lVar36 * 0x10 + lVar26;
    }
    *(long *)(param_1 + 0x178) = lVar26;
    *(long *)(param_1 + 0x180) = lVar19;
    *(ulong *)(param_1 + 0x188) = lVar15 + uVar32 * 0x70;
  }
  lVar19 = *(long *)(param_1 + 0x198);
  uVar32 = (ulong)*(int *)(param_1 + 0x3b0);
  if ((ulong)(*(long *)(param_1 + 0x1a8) - lVar19 >> 2) < uVar32) {
    lVar23 = *(long *)(param_1 + 0x1a0);
    lVar26 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1b0),uVar32 << 2,4);
    lVar19 = lVar26 + (lVar23 - lVar19);
    sVar16 = *(long *)(param_1 + 0x1a0) - (long)*(void **)(param_1 + 0x198);
    pvVar37 = (void *)(lVar19 - sVar16);
    if (0 < (long)sVar16) {
      memcpy(pvVar37,*(void **)(param_1 + 0x198),sVar16);
    }
    *(void **)(param_1 + 0x198) = pvVar37;
    *(long *)(param_1 + 0x1a0) = lVar19;
    *(ulong *)(param_1 + 0x1a8) = lVar26 + uVar32 * 4;
  }
  FUN_009e7e30(auStack_328,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),
               &local_2e0);
  puVar11 = PTR_DAT_0199ada8;
  dVar10 = DAT_00417d48;
  puVar38 = *(uint **)(param_1 + 0x308);
  puVar20 = *(uint **)(param_1 + 0x310);
  if (puVar38 == puVar20) {
    iVar22 = 0;
    iVar25 = 0;
    iVar28 = 0;
    iVar29 = 0;
    iVar35 = 0;
    iVar34 = 0;
    iVar24 = 0;
    local_348 = 0;
  }
  else {
    iVar22 = 0;
    plVar1 = (long *)(param_2 + 0x5f0);
    auVar45 = NEON_fmov(0x3ff0000000000000,8);
    local_348 = 0;
    iVar25 = 0;
    iVar29 = 0;
    iVar28 = 0;
    iVar24 = 0;
    iVar34 = 0;
    iVar35 = 0;
    plVar2 = (long *)(param_2 + 0x1e0);
    do {
      local_330[0] = *puVar38 & 0x7fffffff;
                    /* try { // try from 009eda78 to 009eda83 has its CatchHandler @ 009ee2a8 */
      iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,local_330);
      puVar41 = *(uint **)(param_1 + 0x180);
      if (puVar41 < *(uint **)(param_1 + 0x188)) {
        uVar43 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar12 * 0xb0 + 0x84);
        puVar33 = puVar41 + 0x1c;
        puVar41[0xe] = 0;
        puVar41[0xf] = 0;
        puVar41[0x10] = 0;
        puVar41[0x11] = 0;
        puVar41[0xc] = 0;
        puVar41[0xd] = 0;
        puVar41[4] = 0;
        puVar41[5] = 0;
        puVar41[6] = 0;
        puVar41[7] = 0;
        *(undefined1 *)(puVar41 + 8) = 0;
        *(long *)(puVar41 + 0x14) = auVar45._8_8_;
        *(long *)(puVar41 + 0x12) = auVar45._0_8_;
        *(undefined1 *)(puVar41 + 0x18) = 1;
        *(undefined8 *)(puVar41 + 1) = uVar43;
        *puVar41 = *puVar41 & 0x80000000 | local_330[0] & 0x7fffffff;
        *(uint **)(param_1 + 0x180) = puVar33;
      }
      else {
                    /* try { // try from 009edae8 to 009edaf3 has its CatchHandler @ 009ee2a0 */
        FUN_00a010fc(param_1 + 0x178,local_330);
        puVar33 = *(uint **)(param_1 + 0x180);
      }
      lVar19 = (long)iVar12;
      local_2e0 = *(char **)(*(long *)(param_2 + 0x668) + lVar19 * 0xb0 + 0x84);
                    /* try { // try from 009edb24 to 009edb2f has its CatchHandler @ 009ee2ac */
      iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_2e0);
      if (local_320 != (long *)0x0) {
        lVar26 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
        iVar12 = *(int *)(lVar26 + 0x70);
        uVar18 = *(uint *)(lVar26 + 0x74);
        plVar21 = local_320;
        do {
          iVar14 = *(int *)((long)plVar21 + 0x1c);
          bVar31 = uVar18 < *(uint *)(plVar21 + 4);
          if (iVar12 != iVar14) {
            bVar31 = iVar12 < iVar14;
          }
          if (!bVar31) {
            bVar31 = *(uint *)(plVar21 + 4) < uVar18;
            if (iVar12 != iVar14) {
              bVar31 = iVar14 < iVar12;
            }
            if (!bVar31) {
              uVar18 = 0;
              goto LAB_009edba4;
            }
            plVar21 = plVar21 + 1;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      uVar18 = 1;
LAB_009edba4:
      *(char *)(puVar33 + -0x14) = (char)uVar18;
      lVar26 = *(long *)(param_1 + 0x198);
      lVar23 = *(long *)(param_1 + 0x1a0);
                    /* try { // try from 009edbc4 to 009edbcf has its CatchHandler @ 009ee2b0 */
      iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,local_330);
      lVar39 = *(long *)(param_2 + 0x668);
      if (((*PTR_DAT_0199adb0 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199adb0), iVar14 != 0))
      {
        *(undefined4 *)puVar11 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199adb0);
      }
      piVar40 = (int *)(lVar39 + (long)iVar12 * 0xb0 + 0x90);
      iVar12 = *piVar40;
      if (iVar12 != *(int *)puVar11) {
        do {
                    /* try { // try from 009edd88 to 009edd93 has its CatchHandler @ 009ee2c0 */
          local_338[0] = iVar12;
          iVar12 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))
                             ((long *)(param_2 + 0x6f0),local_338);
          puVar41 = puVar33 + -0x1b;
          if (*(int *)(*(long *)(param_2 + 0x790) + (long)iVar12 * 0x40 + 0x34) != -1) {
                    /* try { // try from 009eddb8 to 009eddbf has its CatchHandler @ 009ee2bc */
            iVar12 = (**(code **)(*(long *)(param_2 + 0x3f0) + 0x30))((long *)(param_2 + 0x3f0));
            puVar41 = (uint *)(*(long *)(param_2 + 0x460) + (long)iVar12 * 0x120 + 0x30);
          }
                    /* try { // try from 009eddd8 to 009edde3 has its CatchHandler @ 009ee2c4 */
          uVar32 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar41);
          uVar13 = (uint)uVar32;
          if ((((int)uVar13 < 0) || (*(uint *)(param_2 + 0x21c) <= uVar13)) ||
             ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar32 & 0x3f)
              & 1) == 0)) {
LAB_009ede88:
            iVar35 = iVar35 + 1;
          }
          else {
            uVar13 = *(uint *)(*(long *)(param_2 + 0x220) + (long)(int)*puVar41 * 4);
            if (uVar13 != puVar41[1]) goto LAB_009ede88;
            local_2e0 = (char *)CONCAT44(uVar13,*puVar41);
                    /* try { // try from 009ede28 to 009ede33 has its CatchHandler @ 009ee2b8 */
            uVar32 = FUN_00cb84e0(param_2,&local_2e0);
            if ((uVar32 & 1) == 0) goto LAB_009ede88;
            local_310 = *(undefined8 *)(puVar33 + -0x1b);
                    /* try { // try from 009ede40 to 009ede4b has its CatchHandler @ 009ee2b4 */
            uVar32 = FUN_00cb84e0(param_2,&local_310);
            if ((uVar32 & 1) == 0) goto LAB_009ede88;
            local_2e0 = *(char **)puVar41;
                    /* try { // try from 009ede60 to 009ede6b has its CatchHandler @ 009ee2a4 */
            iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_2e0);
            if (local_320 != (long *)0x0) {
              lVar39 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
              iVar12 = *(int *)(lVar39 + 0x70);
              uVar13 = *(uint *)(lVar39 + 0x74);
              plVar21 = local_320;
              do {
                iVar14 = *(int *)((long)plVar21 + 0x1c);
                bVar31 = uVar13 < *(uint *)(plVar21 + 4);
                if (iVar12 != iVar14) {
                  bVar31 = iVar12 < iVar14;
                }
                if (!bVar31) {
                  bVar31 = *(uint *)(plVar21 + 4) < uVar13;
                  if (iVar12 != iVar14) {
                    bVar31 = iVar14 < iVar12;
                  }
                  if (!bVar31) {
                    bVar31 = false;
                    bVar30 = true;
                    plVar21 = *(long **)(param_1 + 0x2e0);
                    goto joined_r0x009edf3c;
                  }
                  plVar21 = plVar21 + 1;
                }
                plVar21 = (long *)*plVar21;
              } while (plVar21 != (long *)0x0);
            }
            if (uVar18 == 0) {
              bVar30 = false;
              bVar31 = true;
              plVar21 = *(long **)(param_1 + 0x2e0);
joined_r0x009edf3c:
              if (plVar21 != (long *)0x0) {
                uVar13 = *puVar41;
                do {
                  uVar5 = *(uint *)((long)plVar21 + 0x1c);
                  bVar8 = puVar41[1] < *(uint *)(plVar21 + 4);
                  if (uVar13 != uVar5) {
                    bVar8 = (int)uVar13 < (int)uVar5;
                  }
                  if (!bVar8) {
                    bVar8 = *(uint *)(plVar21 + 4) < puVar41[1];
                    if (uVar13 != uVar5) {
                      bVar8 = (int)uVar5 < (int)uVar13;
                    }
                    if (!bVar8) {
                      piVar6 = *(int **)(param_1 + 0x1a0);
                      if (piVar6 < *(int **)(param_1 + 0x1a8)) {
                        *piVar6 = local_338[0];
                        *(int **)(param_1 + 0x1a0) = piVar6 + 1;
                        if (uVar18 == 0 && !bVar31) {
LAB_009ee0b4:
                          iVar29 = iVar29 + 1;
                          break;
                        }
                      }
                      else {
                        pvVar37 = *(void **)(param_1 + 0x198);
                        sVar16 = (long)piVar6 - (long)pvVar37;
                        lVar39 = (long)sVar16 >> 2;
                        uVar32 = lVar39 + 1;
                        if (uVar32 >> 0x3e != 0) {
                    /* try { // try from 009ee284 to 009ee28b has its CatchHandler @ 009ee298 */
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8((long *)(param_1 + 0x198));
                        }
                        lVar15 = (long)*(int **)(param_1 + 0x1a8) - (long)pvVar37;
                        uVar27 = lVar15 >> 1;
                        if (uVar32 <= uVar27) {
                          uVar32 = uVar27;
                        }
                        if (0x1ffffffffffffffe < (ulong)(lVar15 >> 2)) {
                          uVar32 = 0x3fffffffffffffff;
                        }
                        if (uVar32 == 0) {
                          lVar36 = 0;
                          lVar15 = lVar39;
                        }
                        else {
                    /* try { // try from 009ee030 to 009ee037 has its CatchHandler @ 009ee290 */
                          lVar36 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1b0),uVar32 << 2,4);
                          pvVar37 = *(void **)(param_1 + 0x198);
                          sVar16 = *(long *)(param_1 + 0x1a0) - (long)pvVar37;
                          lVar15 = (long)sVar16 >> 2;
                        }
                        piVar6 = (int *)(lVar36 + lVar39 * 4);
                        *piVar6 = local_338[0];
                        if (0 < (long)sVar16) {
                          memcpy(piVar6 + -lVar15,pvVar37,sVar16);
                        }
                        *(int **)(param_1 + 0x198) = piVar6 + -lVar15;
                        *(int **)(param_1 + 0x1a0) = piVar6 + 1;
                        *(ulong *)(param_1 + 0x1a8) = lVar36 + uVar32 * 4;
                        if (uVar18 == 0 && !bVar31) goto LAB_009ee0b4;
                      }
                      if (uVar18 == 0 && !bVar30) {
                        iVar28 = iVar28 + 1;
                      }
                      else {
                        iVar25 = iVar25 + 1;
                      }
                      break;
                    }
                    plVar21 = plVar21 + 1;
                  }
                  plVar21 = (long *)*plVar21;
                } while (plVar21 != (long *)0x0);
              }
            }
            else {
              iVar22 = iVar22 + 1;
            }
          }
          iVar34 = iVar34 + 1;
          piVar40 = (int *)(*(long *)(param_2 + 0x730) + (long)*piVar40 * 4);
          iVar12 = *piVar40;
        } while (iVar12 != *(int *)puVar11);
      }
      lVar39 = *(long *)(param_1 + 0x198);
      lVar23 = lVar23 - lVar26;
      lVar26 = (*(long *)(param_1 + 0x1a0) - lVar39 >> 2) - (lVar23 >> 2);
      lVar15 = lVar26 << 0x20;
      if ((lVar15 == -0x100000000) || ((lVar39 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      iVar12 = (int)lVar26;
      *(long *)(puVar33 + -0x18) = (long)iVar12;
      *(long *)(puVar33 + -0x16) = lVar39 + (lVar23 * 0x40000000 >> 0x1e);
      if (iVar12 < 2) {
        uVar17 = 0;
      }
      else {
        fVar42 = *(float *)(*(long *)(param_2 + 0x668) + lVar19 * 0xb0 + 0x68);
        uVar17 = 0;
        if ((fVar42 <= 50.0) && (dVar52 = (double)fVar42, uVar17 = 0, dVar10 <= dVar52)) {
          lVar19 = *(long *)(param_2 + 0x668) + lVar19 * 0xb0;
          uVar43 = *(undefined8 *)(lVar19 + 0x54);
          dVar44 = (double)(float)uVar43;
          dVar46 = (double)(float)((ulong)uVar43 >> 0x20);
          dVar48 = (double)*(float *)(lVar19 + 0x5c);
          dVar50 = dVar44 * dVar44 + dVar46 * dVar46 + dVar48 * dVar48;
          if (0.0 < dVar50) {
            dVar50 = SQRT(dVar50);
            dVar44 = dVar44 / dVar50;
            dVar46 = dVar46 / dVar50;
            dVar48 = dVar48 / dVar50;
          }
          dVar50 = dVar48 + dVar44 * 0.0 + dVar46 * 0.0;
          if (-0.999999999999 <= dVar50) {
            dVar51 = SQRT(dVar50 + 1.0 + dVar50 + 1.0);
            dVar50 = 1.0 / dVar51;
            dVar49 = (dVar48 * 0.0 - dVar46) * dVar50;
            dVar48 = (dVar44 - dVar48 * 0.0) * dVar50;
            dVar50 = (dVar46 * 0.0 - dVar44 * 0.0) * dVar50;
            dVar51 = dVar51 * 0.5;
          }
          else {
            local_258 = 0;
            local_2f0 = 0x3ff0000000000000;
            uStack_25c = 0;
            uStack_260 = 0;
            local_310 = 0;
            local_300 = 0;
            local_248 = 0xffffffffffffffff;
            uStack_240 = 0xffffffffffffffff;
            local_238 = 0;
            local_170 = 0;
                    /* try { // try from 009edd38 to 009edd47 has its CatchHandler @ 009ee29c */
            local_308 = dVar44;
            local_2f8 = dVar46;
            local_2e8 = dVar48;
            FUN_007553d8(&local_2e0,&local_310,0x10);
            if (dVar50 <= -1.0) {
              dVar50 = -1.0;
            }
            dVar44 = (dVar50 + 1.0) * 0.5;
            dVar51 = SQRT(dVar44);
            dVar48 = SQRT(1.0 - dVar44);
            dVar50 = dVar48 * local_280;
            dVar49 = local_290 * dVar48;
            dVar48 = dStack_288 * dVar48;
          }
          dVar44 = SQRT(dVar50 * dVar50 + dVar49 * dVar49 + dVar51 * dVar51 + dVar48 * dVar48);
          uVar17 = 1;
          *(double *)(puVar33 + -8) = dVar52;
          *(double *)(puVar33 + -0xe) = dVar48 / dVar44;
          *(double *)(puVar33 + -0x10) = dVar49 / dVar44;
          *(double *)(puVar33 + -10) = dVar51 / dVar44;
          *(double *)(puVar33 + -0xc) = dVar50 / dVar44;
        }
      }
      puVar38 = puVar38 + 1;
      *(undefined1 *)(puVar33 + -4) = uVar17;
      local_348 = local_348 + uVar18;
      iVar24 = iVar24 + (uVar18 ^ 1);
    } while (puVar38 != puVar20);
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
                    /* try { // try from 009ee1c4 to 009ee1e7 has its CatchHandler @ 009ee294 */
    FUN_00a01284(PTR_PTR_0199b7b8,3,
                 "Num points adjusted: {} fixed: {} Num residuals in-in: {} in-out: {} out-in: {} fixed (out-out): {} outside ROI: {} total: {}"
                 ,0x7d,iVar24,local_348,(long)iVar29,(long)iVar28,(long)iVar25,(long)iVar22,
                 (long)iVar35,(long)iVar34);
  }
  uStack_2c8 = (ulong)*(int *)(param_1 + 0x3b0);
  uStack_2d8 = *(long *)(param_1 + 0x1a0) - *(long *)(param_1 + 0x198) >> 2;
  if (uStack_2c8 < uStack_2d8) {
    local_2e0 = "residualHandles_.size()";
    local_2d0 = "maxNumResiduals_";
                    /* try { // try from 009ee268 to 009ee283 has its CatchHandler @ 009ee2c8 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("residualHandles_.size() <= maxNumResiduals_",&local_2e0,
                 "ResidualHandles resized and invalidated all gsl::spans.",0x37);
  }
  FUN_0068cfac(auStack_328,local_320);
  if (*(long *)(lVar7 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009ee2e0  FUN_009ee2e0  size=1680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ee2e0(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,long *param_7,double *param_8,double *param_9,double *param_10,
                 double *param_11)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  float fVar3;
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
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  undefined8 local_120 [2];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 *local_f8 [2];
  undefined8 local_e8;
  undefined8 *local_d8 [2];
  undefined8 *local_c8;
  undefined8 local_bc;
  float local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_48;
  
  dVar13 = *param_5;
  dVar15 = param_5[1];
  dVar4 = -param_3[2];
  dVar8 = -param_2[2];
  dVar6 = param_3[3];
  dVar9 = param_2[3];
  dVar10 = param_3[1];
  dVar32 = *param_3;
  dVar7 = param_2[1];
  dVar5 = *param_2;
  dVar22 = param_5[2] + param_5[2];
  dVar11 = 1.0 / param_5[4];
  dVar16 = ((dVar15 + dVar15) * param_5[3] + dVar22 * dVar13) * dVar11;
  dVar17 = (dVar15 * dVar22 - (dVar13 + dVar13) * param_5[3]) * dVar11;
  dVar11 = dVar11 * (1.0 - (dVar15 * (dVar15 + dVar15) + (dVar13 + dVar13) * dVar13));
  dVar19 = param_2[4];
  dVar21 = param_2[5];
  dVar20 = param_2[6];
  dVar13 = SQRT(dVar4 * dVar4 + dVar32 * dVar32 + dVar6 * dVar6 + dVar10 * dVar10);
  dVar15 = SQRT(dVar8 * dVar8 + dVar5 * dVar5 + dVar9 * dVar9 + dVar7 * dVar7);
  dVar22 = -dVar32 / dVar13;
  dVar12 = -dVar10 / dVar13;
  dVar4 = dVar4 / dVar13;
  dVar6 = dVar6 / dVar13;
  dVar5 = -dVar5 / dVar15;
  dVar7 = -dVar7 / dVar15;
  dVar8 = dVar8 / dVar15;
  dVar9 = dVar9 / dVar15;
  dVar23 = dVar4 + dVar4;
  dVar24 = dVar8 + dVar8;
  dVar14 = dVar12 + dVar12;
  dVar41 = dVar7 + dVar7;
  dVar15 = dVar21 * dVar8 - dVar20 * dVar7;
  dVar26 = dVar20 * dVar5 - dVar19 * dVar8;
  dVar33 = (dVar22 + dVar22) * dVar6;
  dVar13 = (dVar22 + dVar22) * dVar22;
  dVar28 = dVar11 * dVar7 - dVar17 * dVar8;
  dVar30 = dVar16 * dVar8 - dVar11 * dVar5;
  dVar43 = (dVar5 + dVar5) * dVar5;
  dVar32 = dVar17 * dVar5 - dVar16 * dVar7;
  dVar18 = dVar23 * dVar12 - dVar33;
  dVar33 = dVar23 * dVar12 + dVar33;
  dVar34 = dVar14 * dVar22 - dVar23 * dVar6;
  dVar39 = dVar14 * dVar22 + dVar23 * dVar6;
  dVar35 = dVar23 * dVar22 + dVar14 * dVar6;
  dVar38 = dVar23 * dVar22 - dVar14 * dVar6;
  dVar15 = dVar15 + dVar15;
  dVar26 = dVar26 + dVar26;
  dVar28 = dVar28 + dVar28;
  dVar30 = dVar30 + dVar30;
  dVar32 = dVar32 + dVar32;
  dVar10 = dVar19 * dVar7 - dVar21 * dVar5;
  dVar10 = dVar10 + dVar10;
  dVar44 = (dVar5 + dVar5) * dVar9;
  dVar31 = 1.0 - (dVar14 * dVar12 + dVar23 * dVar4);
  dVar29 = 1.0 - (dVar13 + dVar23 * dVar4);
  dVar23 = (dVar10 * dVar9 - dVar20) + (dVar5 * dVar26 - dVar7 * dVar15) +
           dVar11 + dVar32 * dVar9 + (dVar5 * dVar30 - dVar7 * dVar28);
  dVar4 = -param_2[4] + dVar15 * dVar9 + (dVar10 * dVar7 - dVar8 * dVar26) +
          dVar16 + dVar28 * dVar9 + (dVar32 * dVar7 - dVar8 * dVar30);
  dVar6 = -param_2[5] + dVar26 * dVar9 + (dVar8 * dVar15 - dVar10 * dVar5) +
          dVar17 + dVar30 * dVar9 + (dVar8 * dVar28 - dVar32 * dVar5);
  dVar10 = dVar4 - *param_4;
  dVar15 = dVar6 - param_4[1];
  dVar12 = 1.0 - (dVar13 + dVar14 * dVar12);
  dVar22 = dVar23 - param_4[2];
  dVar32 = dVar31 * dVar10 + dVar34 * dVar15 + dVar35 * dVar22;
  dVar13 = dVar39 * dVar10 + dVar29 * dVar15 + dVar18 * dVar22;
  dVar10 = dVar33 * dVar15 + dVar22 * dVar12 + dVar38 * dVar10;
  if (param_7 == (long *)0x0) {
    dVar10 = 1.0 / dVar10;
    fVar3 = (float)dVar10;
    local_48 = CONCAT44((float)(dVar10 * dVar13),(float)(dVar10 * dVar32));
    uStack_a8 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * fVar3,(float)_UNK_00416a08 * fVar3)
    ;
    local_b0 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * fVar3,(float)_DAT_00416a00 * fVar3);
    local_a0 = CONCAT44((float)(-dVar13 * dVar10) * fVar3,(float)(-dVar32 * dVar10) * fVar3);
  }
  else {
    local_d8[0] = &local_48;
    auVar1._8_4_ = SUB84(dVar13,0);
    auVar1._0_8_ = dVar32;
    auVar1._12_4_ = (int)((ulong)dVar13 >> 0x20);
    local_bc = CONCAT44((float)auVar1._8_8_,(float)dVar32);
    local_c8 = &local_bc;
    local_b4 = (float)dVar10;
    local_f8[0] = &local_b0;
    local_e8 = 2;
    local_120[0] = 0;
    uStack_108 = _UNK_00412ae8;
    local_110 = _DAT_00412ae0;
    uVar2 = (**(code **)(*param_7 + 0xd0))(param_7,&local_c8,local_d8,local_f8,local_120);
    if ((uVar2 & 1) == 0) {
      local_48 = 0x459c4000459c4000;
    }
  }
  dVar30 = dVar41 * dVar5 - dVar24 * dVar9;
  dVar28 = dVar24 * dVar5 + dVar41 * dVar9;
  dVar25 = 1.0 - (dVar41 * dVar7 + dVar24 * dVar8);
  dVar22 = dVar41 * dVar5 + dVar24 * dVar9;
  dVar14 = dVar24 * dVar7 - dVar44;
  dVar9 = dVar24 * dVar5 - dVar41 * dVar9;
  dVar26 = 1.0 - (dVar43 + dVar24 * dVar8);
  dVar44 = dVar24 * dVar7 + dVar44;
  dVar7 = 1.0 - (dVar43 + dVar41 * dVar7);
  dVar24 = (double)(float)local_b0;
  dVar41 = (double)(float)((ulong)local_b0 >> 0x20);
  dVar43 = (double)(float)uStack_a8;
  dVar27 = (double)(float)((ulong)uStack_a8 >> 0x20);
  dVar5 = (double)(float)local_a0;
  dVar15 = (double)(float)((ulong)local_a0 >> 0x20);
  dVar10 = dVar5 * dVar38 + dVar43 * dVar39 + dVar24 * dVar31;
  dVar8 = dVar15 * dVar38 + dVar27 * dVar39 + dVar41 * dVar31;
  dVar32 = dVar5 * dVar33 + dVar43 * dVar29 + dVar24 * dVar34;
  dVar13 = dVar15 * dVar33 + dVar27 * dVar29 + dVar41 * dVar34;
  dVar5 = dVar5 * dVar12 + dVar43 * dVar18 + dVar24 * dVar35;
  dVar15 = dVar15 * dVar12 + dVar27 * dVar18 + dVar41 * dVar35;
  if (param_11 != (double *)0x0) {
    dVar35 = *param_5;
    dVar29 = param_5[1];
    dVar34 = param_5[2];
    dVar27 = param_5[3];
    dVar40 = dVar29 + dVar29;
    dVar42 = dVar34 + dVar34;
    dVar45 = (dVar35 + dVar35) * dVar27;
    dVar24 = dVar35 * (dVar35 + dVar35);
    dVar31 = 1.0 / param_5[4];
    dVar33 = -dVar31;
    dVar36 = dVar10 * dVar25 + dVar32 * dVar22 + dVar5 * dVar9;
    dVar37 = dVar8 * dVar25 + dVar13 * dVar22 + dVar15 * dVar9;
    dVar38 = (dVar35 * dVar42 + dVar40 * dVar27) * dVar33 * dVar31;
    dVar39 = (dVar29 * dVar42 - dVar45) * dVar33 * dVar31;
    dVar46 = dVar10 * dVar30 + dVar32 * dVar26 + dVar5 * dVar44;
    dVar47 = dVar8 * dVar30 + dVar13 * dVar26 + dVar15 * dVar44;
    dVar41 = -(dVar35 * dVar40 - dVar42 * dVar27) * dVar31;
    dVar43 = -(1.0 - (dVar24 + dVar34 * dVar42)) * dVar31;
    dVar12 = dVar10 * dVar28 + dVar32 * dVar14 + dVar5 * dVar7;
    dVar18 = dVar8 * dVar28 + dVar13 * dVar14 + dVar15 * dVar7;
    dVar33 = dVar31 * (1.0 - (dVar24 + dVar29 * dVar40)) * dVar33;
    dVar24 = -(dVar29 * dVar42 + dVar45) * dVar31;
    dVar29 = (1.0 - (dVar29 * dVar40 + dVar34 * dVar42)) * dVar31;
    dVar34 = (dVar35 * dVar40 + dVar42 * dVar27) * dVar31;
    dVar31 = (dVar35 * dVar42 - dVar40 * dVar27) * dVar31;
    param_11[1] = dVar37 * dVar41 + dVar47 * dVar43 + dVar18 * dVar24;
    *param_11 = dVar36 * dVar41 + dVar46 * dVar43 + dVar12 * dVar24;
    param_11[3] = dVar37 * dVar29 + dVar47 * dVar34 + dVar18 * dVar31;
    param_11[2] = dVar36 * dVar29 + dVar46 * dVar34 + dVar12 * dVar31;
    param_11[5] = dVar37 * dVar38 + dVar47 * dVar39 + dVar18 * dVar33;
    param_11[4] = dVar36 * dVar38 + dVar46 * dVar39 + dVar12 * dVar33;
  }
  dVar12 = -dVar10;
  dVar18 = -dVar8;
  if (param_8 != (double *)0x0) {
    dVar11 = dVar11 - dVar20;
    dVar17 = dVar17 - dVar21;
    dVar16 = dVar16 - dVar19;
    dVar24 = dVar10 * dVar25 + dVar32 * dVar22 + dVar5 * dVar9;
    dVar29 = dVar8 * dVar25 + dVar13 * dVar22 + dVar15 * dVar9;
    dVar20 = dVar10 * dVar30 + dVar32 * dVar26 + dVar5 * dVar44;
    dVar21 = dVar8 * dVar30 + dVar13 * dVar26 + dVar15 * dVar44;
    dVar33 = dVar10 * dVar28 + dVar32 * dVar14 + dVar5 * dVar7;
    dVar19 = dVar8 * dVar28 + dVar13 * dVar14 + dVar15 * dVar7;
    param_8[1] = (dVar18 * dVar25 - dVar13 * dVar22) - dVar15 * dVar9;
    *param_8 = (dVar12 * dVar25 - dVar32 * dVar22) - dVar5 * dVar9;
    param_8[3] = (dVar18 * dVar30 - dVar13 * dVar26) - dVar15 * dVar44;
    param_8[2] = (dVar12 * dVar30 - dVar32 * dVar26) - dVar5 * dVar44;
    param_8[5] = (dVar18 * dVar28 - dVar13 * dVar14) - dVar15 * dVar7;
    param_8[4] = (dVar12 * dVar28 - dVar32 * dVar14) - dVar5 * dVar7;
    param_8[7] = (dVar29 * 0.0 + dVar21 * dVar11) - dVar19 * dVar17;
    param_8[6] = (dVar24 * 0.0 + dVar20 * dVar11) - dVar33 * dVar17;
    param_8[9] = dVar29 * -dVar11 + dVar21 * 0.0 + dVar19 * dVar16;
    param_8[8] = dVar24 * -dVar11 + dVar20 * 0.0 + dVar33 * dVar16;
    param_8[0xb] = (dVar29 * dVar17 - dVar21 * dVar16) + dVar19 * 0.0;
    param_8[10] = (dVar24 * dVar17 - dVar20 * dVar16) + dVar33 * 0.0;
  }
  if (param_9 != (double *)0x0) {
    dVar23 = dVar23 - param_4[2];
    dVar6 = dVar6 - param_4[1];
    dVar4 = dVar4 - *param_4;
    param_9[1] = (dVar8 * 0.0 + dVar13 * dVar23) - dVar15 * dVar6;
    *param_9 = (dVar10 * 0.0 + dVar32 * dVar23) - dVar5 * dVar6;
    param_9[3] = dVar8 * -dVar23 + dVar13 * 0.0 + dVar15 * dVar4;
    param_9[2] = dVar10 * -dVar23 + dVar32 * 0.0 + dVar5 * dVar4;
    param_9[5] = (dVar8 * dVar6 - dVar13 * dVar4) + dVar15 * 0.0;
    param_9[4] = (dVar10 * dVar6 - dVar32 * dVar4) + dVar5 * 0.0;
  }
  if (param_10 != (double *)0x0) {
    param_10[1] = dVar18;
    *param_10 = dVar12;
    param_10[3] = -dVar13;
    param_10[2] = -dVar32;
    param_10[5] = -dVar15;
    param_10[4] = -dVar5;
  }
  dVar32 = *param_6;
  param_1[1] = (double)(float)((ulong)local_48 >> 0x20) - param_6[1];
  *param_1 = (double)(float)local_48 - dVar32;
  return;
}


// ==== 009ee970  FUN_009ee970  size=2620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ee970(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,double *param_7,long *param_8,undefined8 *param_9,
                 undefined8 *param_10,double *param_11,double *param_12,double *param_13)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  float fVar3;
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
  double local_370;
  double dStack_368;
  double local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  double local_340;
  double dStack_338;
  double local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  double local_310;
  double dStack_308;
  double local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  double local_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  double local_270;
  double dStack_268;
  double dStack_260;
  double local_258;
  double local_250;
  double dStack_248;
  double dStack_240;
  double dStack_238;
  double local_230;
  double dStack_228;
  double dStack_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double dStack_200;
  double dStack_1f8;
  undefined8 local_1f0 [2];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 *local_1c8 [2];
  undefined8 local_1b8;
  undefined8 *local_1a8 [2];
  undefined8 *local_198;
  undefined8 local_18c;
  float local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_f8 [8];
  undefined8 **local_f0;
  undefined8 **local_e8;
  undefined1 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  double *local_c8;
  double *local_c0;
  double *local_b8;
  double *local_b0;
  undefined8 local_a8;
  
  dVar24 = *param_6;
  dVar28 = param_6[1];
  dVar36 = -param_4[2];
  dVar5 = -param_2[2];
  dVar17 = 1.0 / param_6[4];
  dVar38 = param_4[3];
  dVar6 = param_4[1];
  dVar23 = *param_4;
  dVar31 = param_6[2] + param_6[2];
  dVar7 = param_2[3];
  dVar4 = param_2[1];
  dVar13 = *param_2;
  dVar9 = ((dVar28 + dVar28) * param_6[3] + dVar31 * dVar24) * dVar17;
  dVar10 = (dVar28 * dVar31 - (dVar24 + dVar24) * param_6[3]) * dVar17;
  dVar17 = dVar17 * (1.0 - (dVar28 * (dVar28 + dVar28) + (dVar24 + dVar24) * dVar24));
  dVar31 = param_2[6];
  dVar24 = SQRT(dVar36 * dVar36 + dVar23 * dVar23 + dVar38 * dVar38 + dVar6 * dVar6);
  dVar14 = param_3[6];
  dVar28 = SQRT(dVar5 * dVar5 + dVar13 * dVar13 + dVar7 * dVar7 + dVar4 * dVar4);
  dVar18 = -dVar23 / dVar24;
  dVar20 = -dVar6 / dVar24;
  dVar36 = dVar36 / dVar24;
  dVar38 = dVar38 / dVar24;
  dVar25 = -dVar13 / dVar28;
  dVar27 = -dVar4 / dVar28;
  dVar5 = dVar5 / dVar28;
  dVar7 = dVar7 / dVar28;
  dVar32 = dVar36 + dVar36;
  dVar29 = dVar20 + dVar20;
  dVar24 = *param_3;
  dVar28 = param_3[1];
  dVar13 = param_3[2];
  dVar15 = param_3[3];
  dVar8 = (dVar18 + dVar18) * dVar38;
  dVar6 = (dVar18 + dVar18) * dVar18;
  dVar34 = dVar31 * dVar25 - param_2[4] * dVar5;
  dVar37 = param_2[4] * dVar27 - param_2[5] * dVar25;
  dVar30 = dVar14 * dVar27 - param_3[5] * dVar5;
  dVar21 = param_3[5] * dVar25 - param_3[4] * dVar27;
  dVar22 = param_3[4] * dVar5 - dVar14 * dVar25;
  dVar12 = dVar32 * dVar20 - dVar8;
  dVar8 = dVar32 * dVar20 + dVar8;
  dVar11 = dVar32 * dVar18 + dVar29 * dVar38;
  dVar4 = dVar32 * dVar18 - dVar29 * dVar38;
  dVar33 = param_2[5] * dVar5 - dVar31 * dVar27;
  dVar33 = dVar33 + dVar33;
  dVar34 = dVar34 + dVar34;
  dVar19 = (dVar13 * dVar7 + dVar15 * dVar5 + dVar28 * dVar25) - dVar24 * dVar27;
  dVar30 = dVar30 + dVar30;
  dVar22 = dVar22 + dVar22;
  dVar23 = (dVar24 * dVar7 + dVar15 * dVar25 + dVar13 * dVar27) - dVar28 * dVar5;
  dVar21 = dVar21 + dVar21;
  dVar16 = ((dVar15 * dVar7 - dVar24 * dVar25) - dVar28 * dVar27) - dVar13 * dVar5;
  dVar15 = (dVar28 * dVar7 + dVar15 * dVar27 + dVar24 * dVar5) - dVar13 * dVar25;
  dVar35 = dVar29 * dVar18 - dVar32 * dVar38;
  dVar18 = dVar29 * dVar18 + dVar32 * dVar38;
  dVar37 = dVar37 + dVar37;
  dVar24 = SQRT(dVar19 * dVar19 + dVar23 * dVar23 + dVar16 * dVar16 + dVar15 * dVar15);
  dVar26 = 1.0 - (dVar6 + dVar32 * dVar36);
  dVar38 = 1.0 - (dVar29 * dVar20 + dVar32 * dVar36);
  dVar23 = dVar23 / dVar24;
  dVar15 = dVar15 / dVar24;
  dVar19 = dVar19 / dVar24;
  dVar16 = dVar16 / dVar24;
  dVar24 = dVar17 * dVar15 - dVar10 * dVar19;
  dVar13 = dVar9 * dVar19 - dVar17 * dVar23;
  dVar36 = dVar10 * dVar23 - dVar9 * dVar15;
  dVar36 = dVar36 + dVar36;
  dVar24 = dVar24 + dVar24;
  dVar13 = dVar13 + dVar13;
  dVar20 = 1.0 - (dVar6 + dVar29 * dVar20);
  dVar28 = -param_2[4] + dVar33 * dVar7 + (dVar37 * dVar27 - dVar5 * dVar34) +
           param_3[4] + dVar30 * dVar7 + (dVar21 * dVar27 - dVar5 * dVar22) +
           dVar9 + dVar24 * dVar16 + (dVar36 * dVar15 - dVar19 * dVar13);
  dVar6 = -param_2[5] + dVar34 * dVar7 + (dVar5 * dVar33 - dVar37 * dVar25) +
          param_3[5] + dVar22 * dVar7 + (dVar5 * dVar30 - dVar21 * dVar25) +
          dVar10 + dVar13 * dVar16 + (dVar19 * dVar24 - dVar36 * dVar23);
  dVar5 = (dVar37 * dVar7 - dVar31) + (dVar25 * dVar34 - dVar27 * dVar33) +
          dVar14 + dVar21 * dVar7 + (dVar25 * dVar22 - dVar27 * dVar30) +
          dVar17 + dVar36 * dVar16 + (dVar23 * dVar13 - dVar15 * dVar24);
  dVar7 = dVar28 - *param_5;
  dVar30 = dVar6 - param_5[1];
  dVar31 = dVar5 - param_5[2];
  dVar24 = dVar38 * dVar7 + dVar35 * dVar30 + dVar11 * dVar31;
  dVar13 = dVar18 * dVar7 + dVar26 * dVar30 + dVar12 * dVar31;
  dVar31 = dVar8 * dVar30 + dVar31 * dVar20 + dVar4 * dVar7;
  if (param_8 == (long *)0x0) {
    dVar31 = 1.0 / dVar31;
    fVar3 = (float)dVar31;
    local_180 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * fVar3,(float)_DAT_00416a00 * fVar3)
    ;
    uStack_178 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * fVar3,(float)_UNK_00416a08 * fVar3
                         );
    local_168 = CONCAT44((float)(dVar31 * dVar13),(float)(dVar31 * dVar24));
    local_170 = CONCAT44((float)(-dVar13 * dVar31) * fVar3,(float)(-dVar24 * dVar31) * fVar3);
  }
  else {
    local_1a8[0] = &local_168;
    auVar1._8_4_ = SUB84(dVar13,0);
    auVar1._0_8_ = dVar24;
    auVar1._12_4_ = (int)((ulong)dVar13 >> 0x20);
    local_18c = CONCAT44((float)auVar1._8_8_,(float)dVar24);
    local_198 = &local_18c;
    local_184 = (float)dVar31;
    local_1c8[0] = &local_180;
    local_1b8 = 2;
    local_1f0[0] = 0;
    uStack_1d8 = _UNK_00412ae8;
    local_1e0 = _DAT_00412ae0;
    uVar2 = (**(code **)(*param_8 + 0xd0))(param_8,&local_198,local_1a8,local_1c8,local_1f0);
    if ((uVar2 & 1) == 0) {
      local_168 = 0x459c4000459c4000;
    }
  }
  dVar7 = (double)(float)local_170;
  dVar36 = (double)(float)((ulong)local_170 >> 0x20);
  dVar31 = (double)(float)uStack_178;
  dVar22 = (double)(float)((ulong)uStack_178 >> 0x20);
  dVar30 = dVar15 + dVar15;
  dVar21 = dVar19 + dVar19;
  dVar37 = dVar16 * (dVar23 + dVar23);
  dVar14 = dVar23 * (dVar23 + dVar23);
  dVar24 = (double)(float)local_180;
  dVar13 = (double)(float)((ulong)local_180 >> 0x20);
  dVar27 = dVar23 * dVar21 + dVar16 * dVar30;
  dVar29 = dVar23 * dVar21 - dVar16 * dVar30;
  dVar25 = dVar7 * dVar4 + dVar31 * dVar18 + dVar24 * dVar38;
  dVar18 = dVar36 * dVar4 + dVar22 * dVar18 + dVar13 * dVar38;
  dVar32 = dVar23 * dVar30 - dVar16 * dVar21;
  dVar16 = dVar23 * dVar30 + dVar16 * dVar21;
  dVar38 = dVar15 * dVar21 - dVar37;
  dVar37 = dVar15 * dVar21 + dVar37;
  dVar23 = 1.0 - (dVar15 * dVar30 + dVar19 * dVar21);
  dVar19 = 1.0 - (dVar14 + dVar19 * dVar21);
  dVar14 = 1.0 - (dVar14 + dVar15 * dVar30);
  dVar30 = dVar7 * dVar8 + dVar31 * dVar26 + dVar24 * dVar35;
  dVar15 = dVar36 * dVar8 + dVar22 * dVar26 + dVar13 * dVar35;
  dVar31 = dVar7 * dVar20 + dVar31 * dVar12 + dVar24 * dVar11;
  dVar4 = dVar36 * dVar20 + dVar22 * dVar12 + dVar13 * dVar11;
  dVar24 = -dVar25;
  dVar13 = -dVar18;
  if (param_9 != (undefined8 *)0x0 || param_10 != (undefined8 *)0x0) {
    dVar12 = dVar14 * dVar17 + dVar10 * dVar37 + dVar9 * dVar29;
    dVar11 = dVar23 * dVar9 + dVar32 * dVar10 + dVar27 * dVar17;
    dVar17 = dVar16 * dVar9 + dVar19 * dVar10 + dVar38 * dVar17;
    dVar7 = dVar24 * -dVar12;
    dVar8 = dVar13 * -dVar12;
    dStack_200 = dVar24 * dVar17 - dVar30 * -dVar11;
    dStack_1f8 = dVar13 * dVar17 - dVar15 * -dVar11;
    local_210 = (dVar7 - dVar7 * 0.0) - dVar31 * dVar11;
    dStack_208 = (dVar8 - dVar8 * 0.0) - dVar4 * dVar11;
    dStack_220 = (dVar25 * -0.0 - dVar30 * dVar12) - dVar31 * -dVar17;
    dStack_218 = (dVar18 * -0.0 - dVar15 * dVar12) - dVar4 * -dVar17;
    dStack_200 = dStack_200 - dStack_200 * 0.0;
    dStack_1f8 = dStack_1f8 - dStack_1f8 * 0.0;
    dVar10 = param_2[1];
    dVar17 = *param_2;
    dVar7 = -param_2[2];
    dVar8 = param_2[3];
    dVar9 = SQRT(dVar7 * dVar7 + dVar17 * dVar17 + dVar8 * dVar8 + dVar10 * dVar10);
    dVar11 = -dVar17 / dVar9;
    dVar10 = -dVar10 / dVar9;
    dVar7 = dVar7 / dVar9;
    dVar8 = dVar8 / dVar9;
    dVar36 = dVar7 + dVar7;
    dVar9 = dVar10 + dVar10;
    dVar22 = (dVar11 + dVar11) * dVar8;
    dVar17 = (dVar11 + dVar11) * dVar11;
    dVar21 = dVar36 * dVar10 - dVar22;
    dVar22 = dVar36 * dVar10 + dVar22;
    dVar33 = dVar9 * dVar11 - dVar36 * dVar8;
    dVar26 = dVar36 * dVar11 + dVar9 * dVar8;
    dVar20 = dVar9 * dVar11 + dVar36 * dVar8;
    dVar12 = 1.0 - (dVar17 + dVar36 * dVar7);
    dVar8 = dVar36 * dVar11 - dVar9 * dVar8;
    dVar11 = 1.0 - (dVar9 * dVar10 + dVar36 * dVar7);
    dVar7 = 1.0 - (dVar17 + dVar9 * dVar10);
    local_250 = dVar25;
    dStack_248 = dVar18;
    dStack_240 = dVar30;
    dStack_238 = dVar15;
    local_230 = dVar31;
    dStack_228 = dVar4;
    if (param_10 != (undefined8 *)0x0) {
      local_c0 = &local_370;
      local_a8 = 6;
      local_e8 = &local_c8;
      local_270 = 0.0;
      dStack_278 = 0.0;
      local_280 = 0.0;
      dStack_2a8 = 0.0;
      local_2b0 = 0.0;
      local_2a0 = 0.0;
      local_2d0 = 0.0;
      uStack_2e8 = 0;
      local_2f0 = 0;
      dStack_2d8 = 0.0;
      local_2e0 = 0.0;
      uStack_318 = 0;
      local_320 = 0;
      uStack_348 = 0;
      local_350 = 0;
      local_358 = 0;
      uStack_328 = 0;
      uStack_2f8 = 0;
      local_c8 = &local_250;
      local_f0 = &local_d0;
      local_d8 = &local_160;
      local_e0 = auStack_f8;
      local_370 = dVar11;
      dStack_368 = dVar20;
      local_360 = dVar8;
      local_340 = dVar33;
      dStack_338 = dVar12;
      local_330 = dVar22;
      local_310 = dVar26;
      dStack_308 = dVar21;
      local_300 = dVar7;
      dStack_2c8 = dVar11;
      dStack_2c0 = dVar20;
      local_2b8 = dVar8;
      dStack_298 = dVar33;
      local_290 = dVar12;
      dStack_288 = dVar22;
      dStack_268 = dVar26;
      dStack_260 = dVar21;
      local_258 = dVar7;
      local_d0 = local_d8;
      local_b8 = local_c8;
      local_b0 = local_c0;
      FUN_00a013a4(&local_f0);
      param_10[1] = uStack_158;
      *param_10 = local_160;
      param_10[3] = uStack_148;
      param_10[2] = uStack_150;
      param_10[5] = uStack_138;
      param_10[4] = local_140;
      param_10[7] = uStack_128;
      param_10[6] = uStack_130;
      param_10[9] = uStack_118;
      param_10[8] = local_120;
      param_10[0xb] = uStack_108;
      param_10[10] = uStack_110;
    }
    if (param_9 != (undefined8 *)0x0) {
      local_c0 = &local_370;
      local_370 = -dVar11;
      dStack_368 = -dVar20;
      local_360 = -dVar8;
      local_340 = -dVar33;
      dStack_338 = -dVar12;
      local_330 = -dVar22;
      local_310 = -dVar26;
      dStack_308 = -dVar21;
      local_300 = -dVar7;
      uStack_2f8 = 0;
      uStack_2e8 = 0;
      local_2f0 = 0;
      uStack_328 = 0;
      uStack_318 = 0;
      local_320 = 0;
      local_358 = 0;
      uStack_348 = 0;
      local_350 = 0;
      dVar17 = param_3[6] - param_2[6];
      dVar9 = param_3[5] - param_2[5];
      dVar10 = param_3[4] - param_2[4];
      local_c8 = &local_250;
      local_d8 = &local_160;
      local_f0 = &local_d0;
      local_e8 = &local_c8;
      local_e0 = auStack_f8;
      local_2e0 = (dVar11 * 0.0 + dVar33 * dVar17) - dVar26 * dVar9;
      dStack_2d8 = (dVar20 * 0.0 + dVar12 * dVar17) - dVar21 * dVar9;
      local_2d0 = (dVar17 * dVar22 - dVar9 * dVar7) + dVar8 * 0.0;
      local_2a0 = (dVar7 * dVar10 + dVar22 * 0.0) - dVar8 * dVar17;
      local_280 = (dVar11 * dVar9 - dVar33 * dVar10) + dVar26 * 0.0;
      dStack_278 = (dVar20 * dVar9 - dVar12 * dVar10) + dVar21 * 0.0;
      local_270 = (dVar7 * 0.0 - dVar10 * dVar22) + dVar9 * dVar8;
      local_2b0 = dVar11 * -dVar17 + dVar33 * 0.0 + dVar26 * dVar10;
      dStack_2a8 = dVar20 * -dVar17 + dVar12 * 0.0 + dVar21 * dVar10;
      local_a8 = 6;
      dStack_2c8 = local_370;
      dStack_2c0 = dStack_368;
      local_2b8 = local_360;
      dStack_298 = local_340;
      local_290 = dStack_338;
      dStack_288 = local_330;
      dStack_268 = local_310;
      dStack_260 = dStack_308;
      local_258 = local_300;
      local_d0 = local_d8;
      local_b8 = local_c8;
      local_b0 = local_c0;
      FUN_00a013a4(&local_f0);
      param_9[1] = uStack_158;
      *param_9 = local_160;
      param_9[3] = uStack_148;
      param_9[2] = uStack_150;
      param_9[5] = uStack_138;
      param_9[4] = local_140;
      param_9[7] = uStack_128;
      param_9[6] = uStack_130;
      param_9[9] = uStack_118;
      param_9[8] = local_120;
      param_9[0xb] = uStack_108;
      param_9[10] = uStack_110;
    }
  }
  if (param_11 != (double *)0x0) {
    dVar5 = dVar5 - param_5[2];
    dVar6 = dVar6 - param_5[1];
    dVar28 = dVar28 - *param_5;
    param_11[1] = (dVar18 * 0.0 + dVar15 * dVar5) - dVar4 * dVar6;
    *param_11 = (dVar25 * 0.0 + dVar30 * dVar5) - dVar31 * dVar6;
    param_11[3] = dVar18 * -dVar5 + dVar15 * 0.0 + dVar4 * dVar28;
    param_11[2] = dVar25 * -dVar5 + dVar30 * 0.0 + dVar31 * dVar28;
    param_11[5] = (dVar18 * dVar6 - dVar15 * dVar28) + dVar4 * 0.0;
    param_11[4] = (dVar25 * dVar6 - dVar30 * dVar28) + dVar31 * 0.0;
  }
  if (param_12 != (double *)0x0) {
    param_12[1] = dVar13;
    *param_12 = dVar24;
    param_12[3] = -dVar15;
    param_12[2] = -dVar30;
    param_12[5] = -dVar4;
    param_12[4] = -dVar31;
  }
  if (param_13 != (double *)0x0) {
    dVar24 = *param_6;
    dVar6 = param_6[1];
    dVar7 = param_6[2];
    dVar8 = param_6[3];
    dVar17 = dVar25 * dVar23 + dVar30 * dVar16 + dVar31 * dVar29;
    dVar9 = dVar18 * dVar23 + dVar15 * dVar16 + dVar4 * dVar29;
    dVar10 = dVar25 * dVar32 + dVar30 * dVar19 + dVar31 * dVar37;
    dVar11 = dVar18 * dVar32 + dVar15 * dVar19 + dVar4 * dVar37;
    dVar12 = dVar25 * dVar27 + dVar30 * dVar38 + dVar31 * dVar14;
    dVar15 = dVar18 * dVar27 + dVar15 * dVar38 + dVar4 * dVar14;
    dVar18 = dVar6 + dVar6;
    dVar36 = dVar7 + dVar7;
    dVar22 = (dVar24 + dVar24) * dVar8;
    dVar4 = dVar24 * (dVar24 + dVar24);
    dVar28 = 1.0 / param_6[4];
    dVar5 = -dVar28;
    dVar23 = (dVar24 * dVar36 + dVar18 * dVar8) * dVar5 * dVar28;
    dVar13 = (dVar6 * dVar36 - dVar22) * dVar5 * dVar28;
    dVar31 = -(dVar24 * dVar18 - dVar36 * dVar8) * dVar28;
    dVar30 = -(1.0 - (dVar4 + dVar7 * dVar36)) * dVar28;
    dVar4 = dVar28 * (1.0 - (dVar4 + dVar6 * dVar18)) * dVar5;
    dVar5 = -(dVar6 * dVar36 + dVar22) * dVar28;
    dVar7 = (1.0 - (dVar6 * dVar18 + dVar7 * dVar36)) * dVar28;
    dVar6 = (dVar24 * dVar18 + dVar36 * dVar8) * dVar28;
    dVar28 = (dVar24 * dVar36 - dVar18 * dVar8) * dVar28;
    param_13[1] = dVar9 * dVar31 + dVar11 * dVar30 + dVar15 * dVar5;
    *param_13 = dVar17 * dVar31 + dVar10 * dVar30 + dVar12 * dVar5;
    param_13[3] = dVar9 * dVar7 + dVar11 * dVar6 + dVar15 * dVar28;
    param_13[2] = dVar17 * dVar7 + dVar10 * dVar6 + dVar12 * dVar28;
    param_13[5] = dVar9 * dVar23 + dVar11 * dVar13 + dVar15 * dVar4;
    param_13[4] = dVar17 * dVar23 + dVar10 * dVar13 + dVar12 * dVar4;
  }
  dVar23 = *param_7;
  param_1[1] = (double)(float)((ulong)local_168 >> 0x20) - param_7[1];
  *param_1 = (double)(float)local_168 - dVar23;
  return;
}


// ==== 009ef3ac  FUN_009ef3ac  size=1028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ef3ac(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 long *param_6,double *param_7,double *param_8,double *param_9)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  float fVar3;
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
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *local_b8 [2];
  undefined8 local_a8;
  undefined8 *local_98 [2];
  undefined8 *local_88;
  undefined8 local_7c;
  float local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  dVar9 = *param_4;
  dVar12 = param_4[1];
  dVar4 = -param_2[2];
  dVar6 = param_2[3];
  dVar8 = param_2[1];
  dVar5 = *param_2;
  dVar14 = param_4[2] + param_4[2];
  dVar7 = 1.0 / param_4[4];
  dVar20 = ((dVar12 + dVar12) * param_4[3] + dVar14 * dVar9) * dVar7;
  dVar21 = (dVar12 * dVar14 - (dVar9 + dVar9) * param_4[3]) * dVar7;
  dVar7 = dVar7 * (1.0 - (dVar12 * (dVar12 + dVar12) + (dVar9 + dVar9) * dVar9));
  dVar9 = SQRT(dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6 + dVar8 * dVar8);
  dVar12 = -dVar5 / dVar9;
  dVar8 = -dVar8 / dVar9;
  dVar4 = dVar4 / dVar9;
  dVar6 = dVar6 / dVar9;
  dVar15 = dVar4 + dVar4;
  dVar9 = dVar8 + dVar8;
  dVar14 = dVar20 - *param_3;
  dVar10 = dVar21 - param_3[1];
  dVar13 = dVar7 - param_3[2];
  dVar17 = (dVar12 + dVar12) * dVar6;
  dVar5 = (dVar12 + dVar12) * dVar12;
  dVar22 = dVar15 * dVar8 - dVar17;
  dVar17 = dVar15 * dVar8 + dVar17;
  dVar18 = dVar15 * dVar12 + dVar9 * dVar6;
  dVar23 = dVar15 * dVar12 - dVar9 * dVar6;
  dVar16 = 1.0 - (dVar9 * dVar8 + dVar15 * dVar4);
  dVar19 = dVar9 * dVar12 - dVar15 * dVar6;
  dVar6 = dVar9 * dVar12 + dVar15 * dVar6;
  dVar8 = 1.0 - (dVar5 + dVar9 * dVar8);
  dVar12 = 1.0 - (dVar5 + dVar15 * dVar4);
  dVar5 = dVar16 * dVar14 + dVar19 * dVar10 + dVar18 * dVar13;
  dVar9 = dVar6 * dVar14 + dVar12 * dVar10 + dVar22 * dVar13;
  dVar4 = dVar13 * dVar8 + dVar17 * dVar10 + dVar23 * dVar14;
  if (param_6 == (long *)0x0) {
    dVar4 = 1.0 / dVar4;
    fVar3 = (float)dVar4;
    local_58 = CONCAT44((float)(dVar4 * dVar9),(float)(dVar4 * dVar5));
    uStack_68 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * fVar3,(float)_UNK_00416a08 * fVar3)
    ;
    local_70 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * fVar3,(float)_DAT_00416a00 * fVar3);
    local_60 = CONCAT44((float)(-dVar9 * dVar4) * fVar3,(float)(-dVar5 * dVar4) * fVar3);
  }
  else {
    local_98[0] = &local_58;
    auVar1._8_4_ = SUB84(dVar9,0);
    auVar1._0_8_ = dVar5;
    auVar1._12_4_ = (int)((ulong)dVar9 >> 0x20);
    local_7c = CONCAT44((float)auVar1._8_8_,(float)dVar5);
    local_88 = &local_7c;
    local_74 = (float)dVar4;
    local_b8[0] = &local_70;
    local_a8 = 2;
    local_e0[0] = 0;
    uStack_c8 = _UNK_00412ae8;
    local_d0 = _DAT_00412ae0;
    uVar2 = (**(code **)(*param_6 + 0xd0))(param_6,&local_88,local_98,local_b8,local_e0);
    if ((uVar2 & 1) == 0) {
      local_58 = 0x459c4000459c4000;
    }
  }
  dVar4 = (double)(float)local_60;
  dVar14 = (double)(float)((ulong)local_60 >> 0x20);
  dVar10 = (double)(float)local_70;
  dVar13 = (double)(float)((ulong)local_70 >> 0x20);
  dVar15 = (double)(float)uStack_68;
  dVar11 = (double)(float)((ulong)uStack_68 >> 0x20);
  dVar5 = dVar4 * dVar23 + dVar15 * dVar6 + dVar10 * dVar16;
  dVar9 = dVar14 * dVar23 + dVar11 * dVar6 + dVar13 * dVar16;
  dVar6 = dVar4 * dVar17 + dVar15 * dVar12 + dVar10 * dVar19;
  dVar12 = dVar14 * dVar17 + dVar11 * dVar12 + dVar13 * dVar19;
  dVar4 = dVar4 * dVar8 + dVar15 * dVar22 + dVar10 * dVar18;
  dVar8 = dVar14 * dVar8 + dVar11 * dVar22 + dVar13 * dVar18;
  if (param_7 != (double *)0x0) {
    dVar7 = dVar7 - param_3[2];
    dVar21 = dVar21 - param_3[1];
    dVar20 = dVar20 - *param_3;
    param_7[1] = (dVar9 * 0.0 + dVar12 * dVar7) - dVar8 * dVar21;
    *param_7 = (dVar5 * 0.0 + dVar6 * dVar7) - dVar4 * dVar21;
    param_7[3] = dVar9 * -dVar7 + dVar12 * 0.0 + dVar8 * dVar20;
    param_7[2] = dVar5 * -dVar7 + dVar6 * 0.0 + dVar4 * dVar20;
    param_7[5] = (dVar9 * dVar21 - dVar12 * dVar20) + dVar8 * 0.0;
    param_7[4] = (dVar5 * dVar21 - dVar6 * dVar20) + dVar4 * 0.0;
  }
  if (param_8 != (double *)0x0) {
    param_8[1] = -dVar9;
    *param_8 = -dVar5;
    param_8[3] = -dVar12;
    param_8[2] = -dVar6;
    param_8[5] = -dVar8;
    param_8[4] = -dVar4;
  }
  if (param_9 != (double *)0x0) {
    dVar20 = *param_4;
    dVar14 = param_4[1];
    dVar13 = param_4[2];
    dVar19 = param_4[3];
    dVar22 = dVar14 + dVar14;
    dVar23 = dVar13 + dVar13;
    dVar11 = (dVar20 + dVar20) * dVar19;
    dVar10 = dVar20 * (dVar20 + dVar20);
    dVar7 = 1.0 / param_4[4];
    dVar21 = -dVar7;
    dVar15 = (dVar20 * dVar23 + dVar22 * dVar19) * dVar21 * dVar7;
    dVar16 = (dVar14 * dVar23 - dVar11) * dVar21 * dVar7;
    dVar21 = dVar7 * (1.0 - (dVar10 + dVar14 * dVar22)) * dVar21;
    dVar17 = -(dVar20 * dVar22 - dVar23 * dVar19) * dVar7;
    dVar18 = -(1.0 - (dVar10 + dVar13 * dVar23)) * dVar7;
    dVar10 = -(dVar14 * dVar23 + dVar11) * dVar7;
    dVar13 = (1.0 - (dVar14 * dVar22 + dVar13 * dVar23)) * dVar7;
    dVar14 = (dVar20 * dVar22 + dVar23 * dVar19) * dVar7;
    dVar7 = (dVar20 * dVar23 - dVar22 * dVar19) * dVar7;
    param_9[1] = dVar9 * dVar17 + dVar12 * dVar18 + dVar8 * dVar10;
    *param_9 = dVar5 * dVar17 + dVar6 * dVar18 + dVar4 * dVar10;
    param_9[3] = dVar9 * dVar13 + dVar12 * dVar14 + dVar8 * dVar7;
    param_9[2] = dVar5 * dVar13 + dVar6 * dVar14 + dVar4 * dVar7;
    param_9[5] = dVar9 * dVar15 + dVar12 * dVar16 + dVar8 * dVar21;
    param_9[4] = dVar5 * dVar15 + dVar6 * dVar16 + dVar4 * dVar21;
  }
  dVar5 = *param_5;
  param_1[1] = (double)(float)((ulong)local_58 >> 0x20) - param_5[1];
  *param_1 = (double)(float)local_58 - dVar5;
  return;
}


// ==== 009f16a0  FUN_009f16a0  size=232

void FUN_009f16a0(long param_1)

{
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_1 + 0x1e8);
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a0);
  FUN_0068cfac(param_1 + 0x2c8,*(undefined8 *)(param_1 + 0x2d0));
  *(long *)(param_1 + 0x2c8) = param_1 + 0x2d0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  FUN_0068cfac(param_1 + 0x2e0,*(undefined8 *)(param_1 + 0x2e8));
  *(long *)(param_1 + 0x2e0) = param_1 + 0x2e8;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_1 + 0x2f8);
  *(undefined8 *)(param_1 + 800) = *(undefined8 *)(param_1 + 0x318);
  if (*(char *)(param_1 + 0x340) != '\0') {
    *(undefined1 *)(param_1 + 0x340) = 0;
  }
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  return;
}


// ==== 009f1788  FUN_009f1788  size=1524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f1788(long param_1,long param_2,undefined8 param_3,byte param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int *piVar22;
  undefined8 *puVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  float fVar38;
  double dVar37;
  float fVar39;
  undefined *local_70 [2];
  
  uVar21 = *(undefined8 *)(param_1 + 0x2d8);
  puVar11 = (undefined4 *)FUN_009687a0(param_1 + 0x2c8,param_3);
  *puVar11 = (int)uVar21;
  auVar29 = _DAT_004137b0;
  puVar12 = *(undefined8 **)(param_1 + 0xf8);
  if (puVar12 < *(undefined8 **)(param_1 + 0x100)) {
    puVar12[3] = 0;
    puVar12[2] = 0;
    puVar12[5] = 0;
    puVar12[4] = 0;
    puVar12[1] = 0;
    *puVar12 = 0;
    *(long *)((long)puVar12 + 0x24) = auVar29._8_8_;
    *(long *)((long)puVar12 + 0x1c) = auVar29._0_8_;
    *(undefined8 **)(param_1 + 0xf8) = puVar12 + 6;
    puVar23 = puVar12;
  }
  else {
    puVar15 = *(undefined8 **)(param_1 + 0xf0);
    lVar13 = (long)puVar12 - (long)puVar15 >> 4;
    uVar1 = lVar13 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar1) goto LAB_009f1d78;
    lVar14 = (long)*(undefined8 **)(param_1 + 0x100) - (long)puVar15 >> 4;
    uVar19 = lVar14 * 0x5555555555555556;
    if (uVar1 <= uVar19) {
      uVar1 = uVar19;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar14 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    if (uVar1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = FUN_009b1504(*(undefined8 *)(param_1 + 0x108),uVar1 * 0x30,0x10);
      puVar15 = *(undefined8 **)(param_1 + 0xf0);
      puVar12 = *(undefined8 **)(param_1 + 0xf8);
    }
    auVar29 = _DAT_004137b0;
    puVar23 = (undefined8 *)(lVar14 + lVar13 * 0x10);
    puVar23[3] = 0;
    puVar23[2] = 0;
    puVar23[5] = 0;
    puVar23[4] = 0;
    puVar23[1] = 0;
    *puVar23 = 0;
    *(long *)((long)puVar23 + 0x24) = auVar29._8_8_;
    *(long *)((long)puVar23 + 0x1c) = auVar29._0_8_;
    puVar16 = puVar23;
    if (puVar12 != puVar15) {
      lVar13 = 0;
      do {
        lVar17 = lVar13 + -0x30;
        *(undefined1 *)((long)puVar23 + lVar13 + -0x30) =
             *(undefined1 *)((long)puVar12 + lVar13 + -0x30);
        uVar21 = *(undefined8 *)((long)puVar12 + lVar13 + -0x20);
        *(undefined8 *)((long)puVar23 + lVar13 + -0x18) =
             *(undefined8 *)((long)puVar12 + lVar13 + -0x18);
        *(undefined8 *)((long)puVar23 + lVar13 + -0x20) = uVar21;
        uVar21 = *(undefined8 *)((long)puVar12 + lVar13 + -0x10);
        *(undefined4 *)((long)puVar23 + lVar13 + -8) = *(undefined4 *)((long)puVar12 + lVar13 + -8);
        *(undefined8 *)((long)puVar23 + lVar13 + -0x10) = uVar21;
        lVar13 = lVar17;
      } while ((long)puVar15 - (long)puVar12 != lVar17);
      puVar16 = (undefined8 *)((long)puVar23 + lVar17);
    }
    *(undefined8 **)(param_1 + 0xf0) = puVar16;
    *(undefined8 **)(param_1 + 0xf8) = puVar23 + 6;
    *(ulong *)(param_1 + 0x100) = lVar14 + uVar1 * 0x30;
  }
  iVar10 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
  if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar10 * 0x150 + 0x10) != '\0') {
    lVar13 = *(long *)(param_2 + 0x290) + (long)iVar10 * 0x150;
    fVar32 = (float)*(undefined8 *)(lVar13 + 0x28);
    fVar33 = (float)((ulong)*(undefined8 *)(lVar13 + 0x28) >> 0x20);
    fVar27 = (float)*(undefined8 *)(lVar13 + 0x20);
    fVar31 = (float)((ulong)*(undefined8 *)(lVar13 + 0x20) >> 0x20);
    uVar30 = *(undefined4 *)(lVar13 + 0x38);
    fVar34 = fVar27 * fVar27;
    fVar35 = fVar31 * fVar31;
    puVar23[4] = *(undefined8 *)(lVar13 + 0x30);
    auVar29._4_4_ = fVar35;
    auVar29._0_4_ = fVar34;
    auVar29._8_4_ = fVar32 * fVar32;
    auVar29._12_4_ = fVar33 * fVar33;
    auVar36._4_4_ = fVar35;
    auVar36._0_4_ = fVar34;
    auVar36._8_4_ = fVar32 * fVar32;
    auVar36._12_4_ = fVar33 * fVar33;
    auVar29 = NEON_ext(auVar29,auVar36,8,1);
    fVar34 = SQRT(fVar34 + fVar35 + auVar29._0_4_ + auVar29._4_4_);
    puVar23[3] = CONCAT44(fVar33 / fVar34,fVar32 / fVar34);
    puVar23[2] = CONCAT44(fVar31 / fVar34,fVar27 / fVar34);
    *(undefined4 *)(puVar23 + 5) = uVar30;
    *(byte *)(*(long *)(param_1 + 0xf8) + -0x30) = param_4 & 1;
    iVar10 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
    lVar13 = *(long *)(param_2 + 0x290) + (long)iVar10 * 0x150;
    piVar22 = (int *)(lVar13 + 0x80);
    do {
      iVar10 = *piVar22;
      if (iVar10 == -1) {
        return;
      }
      uVar21 = *(undefined8 *)(param_1 + 0x2f0);
      plVar25 = *(long **)(param_1 + 0x2e8);
      plVar24 = (long *)(param_1 + 0x2e8);
      plVar26 = (long *)(param_1 + 0x2e8);
      while (plVar25 != (long *)0x0) {
        while (plVar26 = plVar25, iVar10 < *(int *)((long)plVar26 + 0x1c)) {
          plVar24 = plVar26;
          plVar25 = (long *)*plVar26;
          if ((long *)*plVar26 == (long *)0x0) {
            lVar14 = *plVar26;
            goto joined_r0x009f1ad4;
          }
        }
        if (iVar10 <= *(int *)((long)plVar26 + 0x1c)) break;
        plVar24 = plVar26 + 1;
        plVar25 = (long *)*plVar24;
      }
      lVar14 = *plVar24;
joined_r0x009f1ad4:
      if (lVar14 == 0) {
        puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
        iVar10 = *piVar22;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = plVar26;
        *(int *)((long)puVar12 + 0x1c) = iVar10;
        *(int *)(puVar12 + 4) = (int)uVar21;
        *plVar24 = (long)puVar12;
        if (**(long **)(param_1 + 0x2e0) != 0) {
          *(long *)(param_1 + 0x2e0) = **(long **)(param_1 + 0x2e0);
          puVar12 = (undefined8 *)*plVar24;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x2e8),puVar12);
        *(long *)(param_1 + 0x2f0) = *(long *)(param_1 + 0x2f0) + 1;
        iVar10 = (**(code **)(*(long *)(param_2 + 0x7c0) + 0x30))((long *)(param_2 + 0x7c0),piVar22)
        ;
        puVar12 = *(undefined8 **)(param_1 + 0x118);
        puVar15 = (undefined8 *)(*(long *)(param_2 + 0x800) + (long)iVar10 * 0x30);
        uVar21 = *(undefined8 *)((long)puVar15 + 0x14);
        fVar31 = -(float)*puVar15;
        fVar32 = -(float)((ulong)*puVar15 >> 0x20);
        fVar27 = -*(float *)(puVar15 + 1);
        fVar33 = *(float *)((long)puVar15 + 0xc);
        fVar34 = *(float *)(puVar15 + 2);
        if (puVar12 < *(undefined8 **)(param_1 + 0x120)) {
          puVar12[1] = 0;
          *puVar12 = 0;
          puVar12[3] = 0;
          puVar12[2] = 0;
          *(undefined4 *)((long)puVar12 + 0x1c) = 0x3f800000;
          *(undefined8 **)(param_1 + 0x118) = puVar12 + 4;
        }
        else {
          puVar15 = *(undefined8 **)(param_1 + 0x110);
          lVar14 = (long)puVar12 - (long)puVar15 >> 5;
          uVar1 = lVar14 + 1;
          if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8((undefined8 *)(param_1 + 0x110));
          }
          lVar17 = (long)*(undefined8 **)(param_1 + 0x120) - (long)puVar15;
          uVar19 = lVar17 >> 4;
          if (uVar1 <= uVar19) {
            uVar1 = uVar19;
          }
          if (0x3fffffffffffffe < (ulong)(lVar17 >> 5)) {
            uVar1 = 0x7ffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar17 = 0;
            puVar16 = puVar12;
          }
          else {
            lVar17 = FUN_009b1504(*(undefined8 *)(param_1 + 0x128),uVar1 << 5,0x10);
            puVar15 = *(undefined8 **)(param_1 + 0x110);
            puVar16 = *(undefined8 **)(param_1 + 0x118);
          }
          puVar12 = (undefined8 *)(lVar17 + lVar14 * 0x20);
          puVar12[1] = 0;
          *puVar12 = 0;
          puVar12[3] = 0;
          puVar12[2] = 0;
          *(undefined4 *)((long)puVar12 + 0x1c) = 0x3f800000;
          puVar23 = puVar12;
          if (puVar16 != puVar15) {
            lVar14 = 0;
            do {
              lVar18 = lVar14 + -0x20;
              *(undefined1 *)((long)puVar12 + lVar14 + -0x20) =
                   *(undefined1 *)((long)puVar16 + lVar14 + -0x20);
              uVar20 = *(undefined8 *)((long)puVar16 + lVar14 + -0x10);
              *(undefined8 *)((long)puVar12 + lVar14 + -8) =
                   *(undefined8 *)((long)puVar16 + lVar14 + -8);
              *(undefined8 *)((long)puVar12 + lVar14 + -0x10) = uVar20;
              lVar14 = lVar18;
            } while ((long)puVar15 - (long)puVar16 != lVar18);
            puVar23 = (undefined8 *)((long)puVar12 + lVar18);
          }
          *(undefined8 **)(param_1 + 0x110) = puVar23;
          *(undefined8 **)(param_1 + 0x118) = puVar12 + 4;
          *(ulong *)(param_1 + 0x120) = lVar17 + uVar1 * 0x20;
        }
        fVar35 = fVar31 * fVar31;
        fVar28 = fVar32 * fVar32;
        auVar2._4_4_ = fVar28;
        auVar2._0_4_ = fVar35;
        auVar2._8_4_ = fVar27 * fVar27;
        auVar2._12_4_ = fVar33 * fVar33;
        auVar3._4_4_ = fVar28;
        auVar3._0_4_ = fVar35;
        auVar3._8_4_ = fVar27 * fVar27;
        auVar3._12_4_ = fVar33 * fVar33;
        auVar29 = NEON_ext(auVar2,auVar3,8,1);
        fVar35 = SQRT(fVar35 + fVar28 + auVar29._0_4_ + auVar29._4_4_);
        fVar31 = fVar31 / fVar35;
        fVar32 = fVar32 / fVar35;
        fVar27 = fVar27 / fVar35;
        fVar33 = fVar33 / fVar35;
        fVar35 = fVar31 * fVar31;
        fVar28 = fVar32 * fVar32;
        auVar4._4_4_ = fVar28;
        auVar4._0_4_ = fVar35;
        auVar4._8_4_ = fVar27 * fVar27;
        auVar4._12_4_ = fVar33 * fVar33;
        auVar5._4_4_ = fVar28;
        auVar5._0_4_ = fVar35;
        auVar5._8_4_ = fVar27 * fVar27;
        auVar5._12_4_ = fVar33 * fVar33;
        auVar29 = NEON_ext(auVar4,auVar5,8,1);
        fVar35 = SQRT(fVar35 + fVar28 + auVar29._0_4_ + auVar29._4_4_);
        puVar12[3] = CONCAT44(fVar33 / fVar35,fVar27 / fVar35);
        puVar12[2] = CONCAT44(fVar32 / fVar35,fVar31 / fVar35);
        puVar12 = *(undefined8 **)(param_1 + 0x138);
        if (puVar12 < *(undefined8 **)(param_1 + 0x140)) {
          puVar15 = puVar12 + 2;
          *puVar12 = 0;
          puVar12[1] = 0;
          *(undefined8 **)(param_1 + 0x138) = puVar15;
        }
        else {
          puVar16 = *(undefined8 **)(param_1 + 0x130);
          lVar14 = (long)puVar12 - (long)puVar16 >> 4;
          uVar1 = lVar14 + 1;
          if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8((undefined8 *)(param_1 + 0x130));
          }
          lVar17 = (long)*(undefined8 **)(param_1 + 0x140) - (long)puVar16;
          uVar19 = lVar17 >> 3;
          if (uVar1 <= uVar19) {
            uVar1 = uVar19;
          }
          if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
            uVar1 = 0xfffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar17 = 0;
          }
          else {
            lVar17 = FUN_009b1504(*(undefined8 *)(param_1 + 0x148),uVar1 << 4,4);
            puVar16 = *(undefined8 **)(param_1 + 0x130);
            puVar12 = *(undefined8 **)(param_1 + 0x138);
          }
          puVar15 = (undefined8 *)(lVar17 + lVar14 * 0x10);
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar23 = puVar15;
          while (puVar12 != puVar16) {
            *(undefined1 *)(puVar23 + -2) = *(undefined1 *)(puVar12 + -2);
            uVar20 = *(undefined8 *)((long)puVar12 + -0xc);
            *(undefined4 *)((long)puVar23 + -4) = *(undefined4 *)((long)puVar12 + -4);
            *(undefined8 *)((long)puVar23 + -0xc) = uVar20;
            puVar23 = puVar23 + -2;
            puVar12 = puVar12 + -2;
          }
          puVar15 = puVar15 + 2;
          *(undefined8 **)(param_1 + 0x130) = puVar23;
          *(undefined8 **)(param_1 + 0x138) = puVar15;
          *(ulong *)(param_1 + 0x140) = lVar17 + uVar1 * 0x10;
        }
        auVar6._4_4_ = fVar32;
        auVar6._0_4_ = fVar31;
        auVar6._8_4_ = fVar27;
        auVar6._12_4_ = fVar33;
        auVar7._4_4_ = fVar32;
        auVar7._0_4_ = fVar31;
        auVar7._8_4_ = fVar27;
        auVar7._12_4_ = fVar33;
        auVar29 = NEON_ext(auVar6,auVar7,8,1);
        fVar38 = (float)((ulong)uVar21 >> 0x20);
        auVar8._4_4_ = fVar32;
        auVar8._0_4_ = fVar31;
        auVar8._8_4_ = fVar27;
        auVar8._12_4_ = fVar33;
        auVar9._4_4_ = fVar32;
        auVar9._0_4_ = fVar31;
        auVar9._8_4_ = fVar27;
        auVar9._12_4_ = fVar33;
        auVar36 = NEON_ext(auVar8,auVar9,4,1);
        fVar27 = (float)uVar21;
        fVar35 = fVar34 * fVar32 - fVar27 * fVar31;
        fVar35 = fVar35 + fVar35;
        dVar37 = (double)CONCAT44(fVar38 * fVar31,fVar27 * auVar29._0_4_) -
                 (double)CONCAT44(fVar34 * auVar36._4_4_,fVar38 * auVar36._0_4_);
        fVar28 = SUB84(dVar37,0);
        fVar39 = (float)((ulong)dVar37 >> 0x20);
        fVar28 = fVar28 + fVar28;
        fVar39 = fVar39 + fVar39;
        dVar37 = (double)CONCAT44(auVar36._4_4_ * fVar28,auVar36._0_4_ * fVar35) -
                 (double)CONCAT44(fVar31 * fVar35,auVar29._0_4_ * fVar39);
        *(ulong *)((long)puVar15 + -0xc) =
             CONCAT44(-fVar27 + fVar39 * fVar33 + (float)((ulong)dVar37 >> 0x20),
                      -fVar34 + fVar28 * fVar33 + SUB84(dVar37,0));
        *(float *)((long)puVar15 + -4) =
             (fVar31 * fVar39 - fVar32 * fVar28) + (fVar35 * fVar33 - fVar38);
      }
      piVar22 = piVar22 + 1;
      if (piVar22 == (int *)(lVar13 + 0xa0)) {
        return;
      }
    } while( true );
  }
  FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f1d70 to 009f1d77 has its CatchHandler @ 009f1d7c */
  FUN_006be334(local_70);
LAB_009f1d78:
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8();
}


// ==== 009f1d90  FUN_009f1d90  size=400

undefined8 FUN_009f1d90(long *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int local_28;
  int iStack_24;
  
  lVar9 = param_1[2];
  lVar8 = *param_1;
  uVar6 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0);
  uVar4 = (uint)uVar6;
  if ((int)uVar4 < 0) {
    return 0;
  }
  if ((uVar4 < *(uint *)(lVar9 + 0x21c)) &&
     ((*(ulong *)(*(long *)(lVar9 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0))
  {
    local_28 = *param_2;
    iStack_24 = *(int *)(*(long *)(lVar9 + 0x220) + (long)local_28 * 4);
    if (iStack_24 == param_2[1]) {
      lVar9 = param_1[1];
      lVar2 = param_1[2];
      iVar5 = (**(code **)(*(long *)(lVar2 + 0x1e0) + 0x38))(lVar2 + 0x1e0,&local_28);
      plVar7 = *(long **)(lVar9 + 8);
      if (plVar7 != (long *)0x0) {
        lVar9 = *(long *)(lVar2 + 0x290) + (long)iVar5 * 0x150;
        iVar5 = *(int *)(lVar9 + 0x70);
        uVar4 = *(uint *)(lVar9 + 0x74);
        do {
          iVar1 = *(int *)((long)plVar7 + 0x1c);
          bVar3 = uVar4 < *(uint *)(plVar7 + 4);
          if (iVar5 != iVar1) {
            bVar3 = iVar5 < iVar1;
          }
          if (!bVar3) {
            bVar3 = *(uint *)(plVar7 + 4) < uVar4;
            if (iVar5 != iVar1) {
              bVar3 = iVar1 < iVar5;
            }
            if (!bVar3) {
              plVar7 = *(long **)(lVar8 + 0x2d0);
              if (plVar7 == (long *)0x0) {
                return 1;
              }
              iVar5 = *param_2;
              do {
                iVar1 = *(int *)((long)plVar7 + 0x1c);
                bVar3 = (uint)param_2[1] < *(uint *)(plVar7 + 4);
                if (iVar5 != iVar1) {
                  bVar3 = iVar5 < iVar1;
                }
                if (!bVar3) {
                  bVar3 = *(uint *)(plVar7 + 4) < (uint)param_2[1];
                  if (iVar5 != iVar1) {
                    bVar3 = iVar1 < iVar5;
                  }
                  if (!bVar3) {
                    return 0;
                  }
                  plVar7 = plVar7 + 1;
                }
                plVar7 = (long *)*plVar7;
                if (plVar7 == (long *)0x0) {
                  return 1;
                }
              } while( true );
            }
            plVar7 = plVar7 + 1;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 009f1f20  FUN_009f1f20  size=572

void FUN_009f1f20(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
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
  undefined *local_70 [2];
  
  if (*(long **)(param_1 + 0x2c8) == (long *)(param_1 + 0x2d0)) {
    fVar9 = 0.0;
    fVar19 = 0.0;
    fVar18 = 0.0;
    fVar17 = 0.0;
    fVar8 = 0.0;
  }
  else {
    iVar6 = 0;
    fVar9 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    plVar7 = *(long **)(param_1 + 0x2c8);
    do {
      iVar1 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar7 + 0x1c);
      if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar1 * 0x150 + 0x10) == '\0') {
        FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
        local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f2140 to 009f2147 has its CatchHandler @ 009f2148 */
        uVar2 = FUN_006be334(local_70);
                    /* catch() { ... } // from try @ 009f2140 with catch @ 009f2148 */
        FUN_01923760(local_70);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar2);
      }
      lVar3 = *(long *)(param_2 + 0x290) + (long)iVar1 * 0x150;
      fVar8 = *(float *)(lVar3 + 0x20);
      fVar10 = *(float *)(lVar3 + 0x24);
      fVar11 = *(float *)(lVar3 + 0x28);
      fVar12 = *(float *)(lVar3 + 0x2c);
      fVar14 = *(float *)(lVar3 + 0xdc);
      fVar13 = *(float *)(lVar3 + 0xe0);
      fVar15 = *(float *)(lVar3 + 0xd8);
      plVar4 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) {
        plVar4 = plVar7 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar7) {
          do {
            lVar3 = *plVar4;
            plVar4 = (long *)(lVar3 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar3);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      fVar16 = fVar10 * fVar13 - fVar11 * fVar14;
      fVar20 = fVar11 * fVar15 - fVar8 * fVar13;
      fVar21 = fVar8 * fVar14 - fVar10 * fVar15;
      fVar16 = fVar16 + fVar16;
      fVar20 = fVar20 + fVar20;
      fVar21 = fVar21 + fVar21;
      fVar13 = (fVar8 * fVar20 - fVar10 * fVar16) + fVar12 + fVar21 * fVar13;
      fVar14 = fVar12 + fVar20 * fVar14 + (fVar11 * fVar16 - fVar8 * fVar21);
      fVar17 = fVar17 + fVar13;
      fVar8 = fVar12 + fVar16 * fVar15 + (fVar10 * fVar21 - fVar11 * fVar20);
      fVar19 = fVar19 + fVar8;
      fVar18 = fVar18 + fVar14;
      fVar9 = fVar9 + SQRT(fVar8 + fVar8 * (fVar14 + fVar14 * fVar13 * fVar13));
      iVar6 = iVar6 + 1;
      plVar7 = plVar5;
    } while (plVar5 != (long *)(param_1 + 0x2d0));
    fVar8 = (float)iVar6;
  }
  fVar10 = fVar19 + fVar19 * (fVar18 + fVar18 * fVar17 * fVar17);
  if (0.0 < fVar10) {
    fVar10 = SQRT(fVar10);
    fVar19 = fVar19 / fVar10;
    fVar18 = fVar18 / fVar10;
    fVar17 = fVar17 / fVar10;
  }
  fVar10 = (fVar18 * fVar9) / fVar8;
  fVar18 = (fVar19 * fVar9) / fVar8;
  fVar8 = (fVar17 * fVar9) / fVar8;
  *(float *)(param_1 + 0x15c) = fVar8;
  *(float *)(param_1 + 0x154) = fVar18;
  *(float *)(param_1 + 0x158) = fVar10;
  *(float *)(param_1 + 0x160) = SQRT(fVar18 + fVar18 * (fVar8 + fVar8 * fVar10 * fVar10));
  *(undefined1 *)(param_1 + 0x150) = 0;
  return;
}


// ==== 009f215c  FUN_009f215c  size=1264

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_009f215c(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 local_c8 [4];
  float local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_98 [8];
  undefined8 **local_90;
  undefined4 *local_88;
  undefined1 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined4 local_68 [2];
  
  uVar17 = (ulong)*(int *)(param_1 + 900);
  if ((ulong)((*(long *)(param_1 + 0x2b0) - *(long *)(param_1 + 0x2a0) >> 6) * -0x79435e50d79435e5)
      < uVar17) {
    lVar21 = *(long *)(param_1 + 0x2a8) - *(long *)(param_1 + 0x2a0);
    lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2b8),uVar17 * 0x4c0,0x10);
    lVar10 = *(long *)(param_1 + 0x2a0);
    lVar18 = *(long *)(param_1 + 0x2a8);
    lVar11 = lVar9 + lVar21;
    lVar20 = lVar11;
    if (lVar18 != lVar10) {
      lVar21 = lVar21 >> 6;
      lVar20 = 0;
      do {
        lVar2 = lVar18 + lVar20;
        uVar25 = *(undefined8 *)(lVar2 + -0x4b8);
        uVar13 = *(undefined8 *)(lVar2 + -0x4c0);
        lVar3 = lVar9 + lVar21 * 0x40 + lVar20;
        *(undefined8 *)(lVar3 + -0x4b0) = *(undefined8 *)(lVar2 + -0x4b0);
        *(undefined8 *)(lVar3 + -0x4b8) = uVar25;
        *(undefined8 *)(lVar3 + -0x4c0) = uVar13;
        uVar23 = *(undefined8 *)(lVar2 + -0x440);
        uVar30 = *(undefined8 *)(lVar2 + -0x428);
        uVar26 = *(undefined8 *)(lVar2 + -0x430);
        uVar24 = *(undefined8 *)(lVar2 + -0x460);
        uVar27 = *(undefined8 *)(lVar2 + -0x458);
        uVar25 = *(undefined8 *)(lVar2 + -0x448);
        uVar13 = *(undefined8 *)(lVar2 + -0x450);
        *(undefined8 *)(lVar3 + -0x438) = *(undefined8 *)(lVar2 + -0x438);
        *(undefined8 *)(lVar3 + -0x440) = uVar23;
        *(undefined8 *)(lVar3 + -0x428) = uVar30;
        *(undefined8 *)(lVar3 + -0x430) = uVar26;
        *(undefined8 *)(lVar3 + -0x458) = uVar27;
        *(undefined8 *)(lVar3 + -0x460) = uVar24;
        *(undefined8 *)(lVar3 + -0x448) = uVar25;
        *(undefined8 *)(lVar3 + -0x450) = uVar13;
        uVar30 = *(undefined8 *)(lVar2 + -0x400);
        uVar26 = *(undefined8 *)(lVar2 + -1000);
        uVar23 = *(undefined8 *)(lVar2 + -0x3f0);
        uVar25 = *(undefined8 *)(lVar2 + -0x418);
        uVar13 = *(undefined8 *)(lVar2 + -0x420);
        uVar24 = *(undefined8 *)(lVar2 + -0x410);
        uVar27 = *(undefined8 *)(lVar2 + -0x408);
        *(undefined8 *)(lVar3 + -0x3f8) = *(undefined8 *)(lVar2 + -0x3f8);
        *(undefined8 *)(lVar3 + -0x400) = uVar30;
        *(undefined8 *)(lVar3 + -1000) = uVar26;
        *(undefined8 *)(lVar3 + -0x3f0) = uVar23;
        *(undefined8 *)(lVar3 + -0x418) = uVar25;
        *(undefined8 *)(lVar3 + -0x420) = uVar13;
        *(undefined8 *)(lVar3 + -0x408) = uVar27;
        *(undefined8 *)(lVar3 + -0x410) = uVar24;
        uVar30 = *(undefined8 *)(lVar2 + -0x3c0);
        uVar26 = *(undefined8 *)(lVar2 + -0x3a8);
        uVar23 = *(undefined8 *)(lVar2 + -0x3b0);
        uVar25 = *(undefined8 *)(lVar2 + -0x3d8);
        uVar13 = *(undefined8 *)(lVar2 + -0x3e0);
        uVar24 = *(undefined8 *)(lVar2 + -0x3d0);
        uVar27 = *(undefined8 *)(lVar2 + -0x3c8);
        *(undefined8 *)(lVar3 + -0x3b8) = *(undefined8 *)(lVar2 + -0x3b8);
        *(undefined8 *)(lVar3 + -0x3c0) = uVar30;
        *(undefined8 *)(lVar3 + -0x3a8) = uVar26;
        *(undefined8 *)(lVar3 + -0x3b0) = uVar23;
        *(undefined8 *)(lVar3 + -0x3d8) = uVar25;
        *(undefined8 *)(lVar3 + -0x3e0) = uVar13;
        *(undefined8 *)(lVar3 + -0x3c8) = uVar27;
        *(undefined8 *)(lVar3 + -0x3d0) = uVar24;
        uVar23 = *(undefined8 *)(lVar2 + -0x480);
        uVar30 = *(undefined8 *)(lVar2 + -0x468);
        uVar26 = *(undefined8 *)(lVar2 + -0x470);
        uVar25 = *(undefined8 *)(lVar2 + -0x498);
        uVar13 = *(undefined8 *)(lVar2 + -0x4a0);
        uVar24 = *(undefined8 *)(lVar2 + -0x490);
        uVar27 = *(undefined8 *)(lVar2 + -0x488);
        *(undefined8 *)(lVar3 + -0x478) = *(undefined8 *)(lVar2 + -0x478);
        *(undefined8 *)(lVar3 + -0x480) = uVar23;
        *(undefined8 *)(lVar3 + -0x468) = uVar30;
        *(undefined8 *)(lVar3 + -0x470) = uVar26;
        *(undefined8 *)(lVar3 + -0x498) = uVar25;
        *(undefined8 *)(lVar3 + -0x4a0) = uVar13;
        *(undefined8 *)(lVar3 + -0x488) = uVar27;
        *(undefined8 *)(lVar3 + -0x490) = uVar24;
        uVar24 = *(undefined8 *)(lVar2 + -0x3a0);
        uVar25 = *(undefined8 *)(lVar2 + -0x388);
        uVar13 = *(undefined8 *)(lVar2 + -0x390);
        *(undefined8 *)(lVar3 + -0x398) = *(undefined8 *)(lVar2 + -0x398);
        *(undefined8 *)(lVar3 + -0x3a0) = uVar24;
        *(undefined8 *)(lVar3 + -0x388) = uVar25;
        *(undefined8 *)(lVar3 + -0x390) = uVar13;
        uVar13 = *(undefined8 *)(lVar2 + -0x380);
        *(undefined8 *)(lVar3 + -0x378) = *(undefined8 *)(lVar2 + -0x378);
        *(undefined8 *)(lVar3 + -0x380) = uVar13;
        uVar13 = *(undefined8 *)(lVar2 + -0x370);
        *(undefined4 *)(lVar3 + -0x368) = *(undefined4 *)(lVar2 + -0x368);
        *(undefined8 *)(lVar3 + -0x370) = uVar13;
        uVar13 = *(undefined8 *)(lVar2 + -0x360);
        *(undefined4 *)(lVar3 + -0x358) = *(undefined4 *)(lVar2 + -0x358);
        *(undefined8 *)(lVar3 + -0x360) = uVar13;
        *(undefined4 *)(lVar3 + -0x354) = *(undefined4 *)(lVar2 + -0x354);
        memcpy((void *)(lVar3 + -0x350),(void *)(lVar2 + -0x350),0x310);
        uVar25 = *(undefined8 *)(lVar2 + -0x28);
        uVar13 = *(undefined8 *)(lVar2 + -0x30);
        uVar27 = *(undefined8 *)(lVar2 + -0x18);
        uVar24 = *(undefined8 *)(lVar2 + -0x20);
        uVar26 = *(undefined8 *)(lVar2 + -0x38);
        uVar23 = *(undefined8 *)(lVar2 + -0x40);
        lVar20 = lVar20 + -0x4c0;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x28) = uVar25;
        *(undefined8 *)(lVar3 + -0x30) = uVar13;
        *(undefined8 *)(lVar3 + -0x18) = uVar27;
        *(undefined8 *)(lVar3 + -0x20) = uVar24;
        *(undefined8 *)(lVar3 + -0x38) = uVar26;
        *(undefined8 *)(lVar3 + -0x40) = uVar23;
        *(undefined1 *)(lVar3 + -8) = *(undefined1 *)(lVar2 + -8);
      } while (lVar10 - lVar18 != lVar20);
      lVar20 = lVar9 + lVar21 * 0x40 + lVar20;
    }
    *(long *)(param_1 + 0x2a0) = lVar20;
    *(long *)(param_1 + 0x2a8) = lVar11;
    *(ulong *)(param_1 + 0x2b0) = lVar9 + uVar17 * 0x4c0;
  }
  plVar1 = (long *)(param_1 + 0x2d0);
  if (*(long **)(param_1 + 0x2c8) != plVar1) {
    plVar19 = *(long **)(param_1 + 0x2c8);
    do {
      iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar19 + 0x1c);
      lVar11 = *(long *)(param_2 + 0x290) + (long)iVar8 * 0x150;
      if (*(int *)(lVar11 + 0x11c) != -1) {
        iVar8 = (**(code **)(*(long *)(param_2 + 0x478) + 0x30))
                          ((long *)(param_2 + 0x478),lVar11 + 0x11c);
        plVar15 = (long *)*plVar1;
        if (plVar15 != (long *)0x0) {
          lVar11 = *(long *)(param_2 + 0x4b8);
          lVar9 = (long)iVar8;
          lVar20 = lVar11 + (long)iVar8 * 400;
          iVar8 = *(int *)(lVar20 + 0x30);
          uVar4 = *(uint *)(lVar20 + 0x34);
          plVar14 = plVar1;
          do {
            bVar7 = *(uint *)(plVar15 + 4) < uVar4;
            if (*(int *)((long)plVar15 + 0x1c) != iVar8) {
              bVar7 = *(int *)((long)plVar15 + 0x1c) < iVar8;
            }
            lVar20 = 8;
            if (!bVar7) {
              lVar20 = 0;
              plVar14 = plVar15;
            }
            plVar15 = *(long **)((long)plVar15 + lVar20);
          } while (plVar15 != (long *)0x0);
          if (plVar14 != plVar1) {
            bVar7 = uVar4 < *(uint *)(plVar14 + 4);
            if (iVar8 != *(int *)((long)plVar14 + 0x1c)) {
              bVar7 = iVar8 < *(int *)((long)plVar14 + 0x1c);
            }
            if ((!bVar7) &&
               ((*(char *)(*(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar19 + 0x24) * 0x30)
                 == '\0' ||
                (*(char *)(*(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar14 + 0x24) * 0x30)
                 == '\0')))) {
              fVar22 = *(float *)(lVar11 + lVar9 * 400 + 0x18c);
              if (fVar22 == 0.0) {
                lVar11 = lVar11 + lVar9 * 400;
                fVar22 = (float)FUN_0169da88(lVar11 + 0x60,lVar11 + 0x160);
                lVar11 = *(long *)(param_2 + 0x4b8);
              }
              local_c4 = fVar22;
              lVar11 = lVar11 + lVar9 * 400;
              fVar22 = (float)*(undefined8 *)(lVar11 + 0x40);
              fVar32 = fVar22 * fVar22;
              fVar28 = (float)((ulong)*(undefined8 *)(lVar11 + 0x40) >> 0x20);
              fVar33 = fVar28 * fVar28;
              fVar29 = (float)*(undefined8 *)(lVar11 + 0x48);
              fVar31 = (float)((ulong)*(undefined8 *)(lVar11 + 0x48) >> 0x20);
              auVar34._4_4_ = fVar33;
              auVar34._0_4_ = fVar32;
              auVar34._8_4_ = fVar29 * fVar29;
              auVar34._12_4_ = fVar31 * fVar31;
              auVar6._4_4_ = fVar33;
              auVar6._0_4_ = fVar32;
              auVar6._8_4_ = fVar29 * fVar29;
              auVar6._12_4_ = fVar31 * fVar31;
              auVar34 = NEON_ext(auVar34,auVar6,8,1);
              fVar32 = SQRT(fVar32 + fVar33 + auVar34._0_4_ + auVar34._4_4_);
              local_c0 = CONCAT44(fVar28 / fVar32,fVar22 / fVar32);
              uStack_b8 = CONCAT44(fVar31 / fVar32,fVar29 / fVar32);
              local_b0 = *(undefined8 *)(lVar11 + 0x50);
              local_a8 = *(undefined4 *)(lVar11 + 0x58);
              local_c8[0] = 1;
              puVar16 = *(undefined8 **)(param_1 + 0x2a8);
              if (puVar16 < *(undefined8 **)(param_1 + 0x2b0)) {
                *puVar16 = 0;
                puVar16[1] = 0;
                puVar16[2] = 0;
                uVar13 = *(undefined8 *)(lVar11 + 0x80);
                uVar23 = *(undefined8 *)(lVar11 + 0x98);
                uVar27 = *(undefined8 *)(lVar11 + 0x90);
                uVar30 = *(undefined8 *)(lVar11 + 0x68);
                uVar26 = *(undefined8 *)(lVar11 + 0x60);
                uVar25 = *(undefined8 *)(lVar11 + 0x70);
                uVar24 = *(undefined8 *)(lVar11 + 0x78);
                puVar16[9] = *(undefined8 *)(lVar11 + 0x88);
                puVar16[8] = uVar13;
                puVar16[0xb] = uVar23;
                puVar16[10] = uVar27;
                puVar16[5] = uVar30;
                puVar16[4] = uVar26;
                puVar16[7] = uVar24;
                puVar16[6] = uVar25;
                uVar13 = *(undefined8 *)(lVar11 + 0xc0);
                uVar23 = *(undefined8 *)(lVar11 + 0xd8);
                uVar27 = *(undefined8 *)(lVar11 + 0xd0);
                uVar30 = *(undefined8 *)(lVar11 + 0xa8);
                uVar26 = *(undefined8 *)(lVar11 + 0xa0);
                uVar25 = *(undefined8 *)(lVar11 + 0xb0);
                uVar24 = *(undefined8 *)(lVar11 + 0xb8);
                puVar16[0x11] = *(undefined8 *)(lVar11 + 200);
                puVar16[0x10] = uVar13;
                puVar16[0x13] = uVar23;
                puVar16[0x12] = uVar27;
                puVar16[0xd] = uVar30;
                puVar16[0xc] = uVar26;
                puVar16[0xf] = uVar24;
                puVar16[0xe] = uVar25;
                uVar13 = *(undefined8 *)(lVar11 + 0x100);
                uVar23 = *(undefined8 *)(lVar11 + 0x118);
                uVar27 = *(undefined8 *)(lVar11 + 0x110);
                uVar30 = *(undefined8 *)(lVar11 + 0xe8);
                uVar26 = *(undefined8 *)(lVar11 + 0xe0);
                uVar25 = *(undefined8 *)(lVar11 + 0xf0);
                uVar24 = *(undefined8 *)(lVar11 + 0xf8);
                puVar16[0x19] = *(undefined8 *)(lVar11 + 0x108);
                puVar16[0x18] = uVar13;
                puVar16[0x1b] = uVar23;
                puVar16[0x1a] = uVar27;
                puVar16[0x15] = uVar30;
                puVar16[0x14] = uVar26;
                puVar16[0x17] = uVar24;
                puVar16[0x16] = uVar25;
                uVar13 = *(undefined8 *)(lVar11 + 0x140);
                uVar24 = *(undefined8 *)(lVar11 + 0x158);
                uVar25 = *(undefined8 *)(lVar11 + 0x150);
                uVar23 = *(undefined8 *)(lVar11 + 0x128);
                uVar27 = *(undefined8 *)(lVar11 + 0x120);
                auVar34 = *(undefined1 (*) [16])(lVar11 + 0x130);
                puVar16[0x21] = *(undefined8 *)(lVar11 + 0x148);
                puVar16[0x20] = uVar13;
                puVar16[0x23] = uVar24;
                puVar16[0x22] = uVar25;
                puVar16[0x1d] = uVar23;
                puVar16[0x1c] = uVar27;
                puVar16[0x1f] = auVar34._8_8_;
                puVar16[0x1e] = auVar34._0_8_;
                uVar13 = *(undefined8 *)(lVar11 + 0x160);
                uVar24 = *(undefined8 *)(lVar11 + 0x178);
                uVar25 = *(undefined8 *)(lVar11 + 0x170);
                puVar16[0x25] = *(undefined8 *)(lVar11 + 0x168);
                puVar16[0x24] = uVar13;
                puVar16[0x27] = uVar24;
                puVar16[0x26] = uVar25;
                puVar16[0x29] = uStack_b8;
                puVar16[0x28] = local_c0;
                *(undefined4 *)(puVar16 + 0x2b) = local_a8;
                puVar16[0x2a] = local_b0;
                uVar5 = *(undefined4 *)(lVar11 + 0x188);
                uVar13 = *(undefined8 *)(lVar11 + 0x180);
                *(float *)((long)puVar16 + 0x16c) = local_c4;
                *(undefined1 *)(puVar16 + 0x97) = 1;
                *(undefined4 *)(puVar16 + 0x2d) = uVar5;
                local_90 = &puStack_70;
                puVar16[0x2c] = uVar13;
                local_88 = local_68;
                local_78 = puVar16 + 0x2e;
                local_80 = auStack_98;
                local_68[0] = 0;
                    /* try { // try from 009f2580 to 009f2587 has its CatchHandler @ 009f264c */
                puStack_70 = local_78;
                FUN_00a026bc(&local_90);
                puVar12 = puVar16 + 0x98;
                puVar16[0x96] = 0;
                puVar16[0x95] = 0;
                puVar16[0x94] = 0;
                puVar16[0x93] = 0;
                puVar16[0x92] = 0;
                puVar16[0x91] = 0;
                puVar16[0x90] = 0;
                *(undefined8 **)(param_1 + 0x2a8) = puVar12;
              }
              else {
                FUN_00a023bc(param_1 + 0x2a0,(undefined8 *)(lVar11 + 0x60),
                             (undefined8 *)(lVar11 + 0x160),&local_c0,(undefined8 *)(lVar11 + 0x180)
                             ,&local_c4,local_c8);
                puVar12 = *(undefined8 **)(param_1 + 0x2a8);
              }
              lVar11 = *(long *)(param_1 + 0xf0);
              iVar8 = *(int *)((long)plVar14 + 0x24);
              puVar12[-0x98] = lVar11 + (long)*(int *)((long)plVar19 + 0x24) * 0x30;
              puVar12[-0x97] = lVar11 + (long)iVar8 * 0x30;
              puVar12[-0x96] = param_1 + 0x150;
            }
          }
        }
      }
      plVar15 = (long *)plVar19[1];
      if ((long *)plVar19[1] == (long *)0x0) {
        plVar15 = plVar19 + 2;
        plVar14 = (long *)*plVar15;
        if ((long *)*plVar14 != plVar19) {
          do {
            lVar11 = *plVar15;
            plVar15 = (long *)(lVar11 + 0x10);
            plVar14 = (long *)*plVar15;
          } while (*plVar14 != lVar11);
        }
      }
      else {
        do {
          plVar14 = plVar15;
          plVar15 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      plVar19 = plVar14;
    } while (plVar14 != plVar1);
  }
  return;
}


// ==== 009f2654  FUN_009f2654  size=1648

void FUN_009f2654(char *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStack_60 [16];
  
  FUN_009f6cd0();
  lVar11 = *(long *)(param_1 + 0x168);
  lVar5 = *(long *)(param_1 + 0x170);
  if (lVar11 == lVar5) {
    iVar13 = 0;
    iVar15 = 0;
  }
  else {
    iVar13 = 0;
    iVar15 = 0;
    do {
      if ((*(char *)(lVar11 + 0x50) != '\0') && (*(long *)(lVar11 + 0x10) != 0)) {
        lVar9 = *(long *)(lVar11 + 0x18);
        lVar17 = *(long *)(lVar11 + 0x10) << 2;
        do {
          iVar4 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))((long *)(param_2 + 0x6f0),lVar9);
          lVar9 = lVar9 + 4;
          if (*(int *)(*(long *)(param_2 + 0x790) + (long)iVar4 * 0x40 + 0x34) == -1) {
            iVar13 = iVar13 + 1;
          }
          else {
            iVar15 = iVar15 + 1;
          }
          lVar17 = lVar17 + -4;
        } while (lVar17 != 0);
      }
      lVar11 = lVar11 + 0x60;
    } while (lVar11 != lVar5);
  }
  uVar10 = (ulong)iVar15;
  uVar8 = (ulong)iVar13;
  uVar12 = uVar10 + uVar8;
  if (*param_1 == '\0') {
    if (param_1[0x68] == '\0') {
      if ((ulong)((*(long *)(param_1 + 0x1b8) - *(long *)(param_1 + 0x1a8) >> 4) *
                 -0x3333333333333333) < uVar10) {
        lVar16 = *(long *)(param_1 + 0x1b0) - *(long *)(param_1 + 0x1a8);
        lVar7 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1c0),uVar10 * 0x50,0x10);
        lVar9 = *(long *)(param_1 + 0x1a8);
        lVar17 = *(long *)(param_1 + 0x1b0);
        lVar11 = lVar7 + lVar16;
        lVar5 = lVar11;
        if (lVar17 != lVar9) {
          lVar16 = lVar16 >> 4;
          lVar5 = 0;
          do {
            lVar1 = lVar17 + lVar5;
            uVar19 = *(undefined8 *)(lVar1 + -0x48);
            uVar18 = *(undefined8 *)(lVar1 + -0x50);
            lVar2 = lVar7 + lVar16 * 0x10 + lVar5;
            lVar5 = lVar5 + -0x50;
            *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)(lVar1 + -0x40);
            *(undefined8 *)(lVar2 + -0x48) = uVar19;
            *(undefined8 *)(lVar2 + -0x50) = uVar18;
            uVar18 = *(undefined8 *)(lVar1 + -0x30);
            *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
            *(undefined8 *)(lVar2 + -0x30) = uVar18;
            *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
            uVar19 = *(undefined8 *)(lVar1 + -0x10);
            uVar18 = *(undefined8 *)(lVar1 + -0x18);
            *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar1 + -8);
            *(undefined8 *)(lVar2 + -0x10) = uVar19;
            *(undefined8 *)(lVar2 + -0x18) = uVar18;
          } while (lVar9 - lVar17 != lVar5);
          lVar5 = lVar7 + lVar16 * 0x10 + lVar5;
        }
        *(long *)(param_1 + 0x1a8) = lVar5;
        *(long *)(param_1 + 0x1b0) = lVar11;
        *(ulong *)(param_1 + 0x1b8) = lVar7 + uVar10 * 0x50;
      }
      lVar11 = *(long *)(param_1 + 0x1c8);
      if ((ulong)(*(long *)(param_1 + 0x1d8) - lVar11 >> 6) < uVar8) {
        lVar16 = *(long *)(param_1 + 0x1d0);
        uVar12 = lVar16 - lVar11;
        lVar7 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1e0),uVar8 << 6,0x10);
        lVar9 = *(long *)(param_1 + 0x1c8);
        lVar17 = *(long *)(param_1 + 0x1d0);
        lVar5 = lVar7 + uVar12;
        if (lVar17 != lVar9) {
          uVar10 = uVar12;
          if ((long)uVar12 < 0) {
            uVar10 = 0xffffffffffffffff;
          }
          uVar6 = lVar11 - lVar16;
          if (0 < (long)uVar10) {
            uVar10 = 1;
          }
          uVar3 = uVar6;
          if ((long)uVar6 <= (long)uVar12) {
            uVar3 = uVar12;
          }
          lVar5 = 0;
          do {
            lVar11 = lVar17 + lVar5;
            lVar16 = lVar7 + uVar10 * (uVar3 >> 6) * 0x40 + lVar5;
            lVar5 = lVar5 + -0x40;
            *(undefined8 *)(lVar16 + -0x40) = *(undefined8 *)(lVar11 + -0x40);
            uVar18 = *(undefined8 *)(lVar11 + -0x30);
            *(undefined8 *)(lVar16 + -0x28) = *(undefined8 *)(lVar11 + -0x28);
            *(undefined8 *)(lVar16 + -0x30) = uVar18;
            *(undefined8 *)(lVar16 + -0x20) = *(undefined8 *)(lVar11 + -0x20);
            uVar19 = *(undefined8 *)(lVar11 + -0x10);
            uVar18 = *(undefined8 *)(lVar11 + -0x18);
            *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar11 + -8);
            *(undefined8 *)(lVar16 + -0x10) = uVar19;
            *(undefined8 *)(lVar16 + -0x18) = uVar18;
          } while (lVar9 - lVar17 != lVar5);
          uVar10 = uVar12;
          if ((long)uVar12 < 0) {
            uVar10 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar10) {
            uVar10 = 1;
          }
          if ((long)uVar6 <= (long)uVar12) {
            uVar6 = uVar12;
          }
          lVar5 = lVar7 + uVar10 * (uVar6 >> 6) * 0x40 + lVar5;
        }
        *(long *)(param_1 + 0x1c8) = lVar5;
        *(ulong *)(param_1 + 0x1d0) = lVar7 + uVar12;
        *(ulong *)(param_1 + 0x1d8) = lVar7 + uVar8 * 0x40;
      }
    }
    else {
      lVar11 = *(long *)(param_1 + 0x1e8);
      uVar12 = (ulong)(int)uVar12;
      if ((ulong)(*(long *)(param_1 + 0x1f8) - lVar11 >> 6) < uVar12) {
        lVar16 = *(long *)(param_1 + 0x1f0);
        uVar8 = lVar16 - lVar11;
        lVar7 = FUN_009b1504(*(undefined8 *)(param_1 + 0x200),uVar12 << 6,0x10);
        lVar9 = *(long *)(param_1 + 0x1e8);
        lVar17 = *(long *)(param_1 + 0x1f0);
        lVar5 = lVar7 + uVar8;
        if (lVar17 != lVar9) {
          uVar10 = uVar8;
          if ((long)uVar8 < 0) {
            uVar10 = 0xffffffffffffffff;
          }
          uVar6 = lVar11 - lVar16;
          if (0 < (long)uVar10) {
            uVar10 = 1;
          }
          uVar3 = uVar6;
          if ((long)uVar6 <= (long)uVar8) {
            uVar3 = uVar8;
          }
          lVar5 = 0;
          do {
            lVar11 = lVar17 + lVar5;
            uVar18 = *(undefined8 *)(lVar11 + -0x40);
            lVar16 = lVar7 + uVar10 * (uVar3 >> 6) * 0x40 + lVar5;
            lVar5 = lVar5 + -0x40;
            *(undefined8 *)(lVar16 + -0x38) = *(undefined8 *)(lVar11 + -0x38);
            *(undefined8 *)(lVar16 + -0x40) = uVar18;
            uVar18 = *(undefined8 *)(lVar11 + -0x30);
            *(undefined8 *)(lVar16 + -0x28) = *(undefined8 *)(lVar11 + -0x28);
            *(undefined8 *)(lVar16 + -0x30) = uVar18;
            *(undefined8 *)(lVar16 + -0x20) = *(undefined8 *)(lVar11 + -0x20);
            uVar19 = *(undefined8 *)(lVar11 + -0x10);
            uVar18 = *(undefined8 *)(lVar11 + -0x18);
            *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar11 + -8);
            *(undefined8 *)(lVar16 + -0x10) = uVar19;
            *(undefined8 *)(lVar16 + -0x18) = uVar18;
          } while (lVar9 - lVar17 != lVar5);
          uVar10 = uVar8;
          if ((long)uVar8 < 0) {
            uVar10 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar10) {
            uVar10 = 1;
          }
          if ((long)uVar6 <= (long)uVar8) {
            uVar6 = uVar8;
          }
          lVar5 = lVar7 + uVar10 * (uVar6 >> 6) * 0x40 + lVar5;
        }
        *(long *)(param_1 + 0x1e8) = lVar5;
        *(ulong *)(param_1 + 0x1f0) = lVar7 + uVar8;
        *(ulong *)(param_1 + 0x1f8) = lVar7 + uVar12 * 0x40;
      }
    }
  }
  else if (param_1[0x68] == '\0') {
    if ((ulong)((*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x208) >> 4) * -0x3333333333333333
               ) < uVar10) {
      lVar7 = *(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208);
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x220),uVar10 * 0x50,0x10);
      lVar16 = *(long *)(param_1 + 0x208);
      lVar17 = *(long *)(param_1 + 0x210);
      lVar11 = lVar9 + lVar7;
      lVar5 = lVar11;
      if (lVar17 != lVar16) {
        lVar7 = lVar7 >> 4;
        lVar5 = 0;
        do {
          lVar1 = lVar17 + lVar5;
          uVar21 = *(undefined8 *)(lVar1 + -0x48);
          uVar20 = *(undefined8 *)(lVar1 + -0x50);
          uVar19 = *(undefined8 *)(lVar1 + -0x38);
          uVar18 = *(undefined8 *)(lVar1 + -0x40);
          lVar2 = lVar9 + lVar7 * 0x10 + lVar5;
          lVar5 = lVar5 + -0x50;
          *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)(lVar1 + -0x30);
          *(undefined8 *)(lVar2 + -0x48) = uVar21;
          *(undefined8 *)(lVar2 + -0x50) = uVar20;
          *(undefined8 *)(lVar2 + -0x38) = uVar19;
          *(undefined8 *)(lVar2 + -0x40) = uVar18;
          uVar18 = *(undefined8 *)(lVar1 + -0x20);
          *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
          *(undefined8 *)(lVar2 + -0x20) = uVar18;
          *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
          *(undefined8 *)(lVar2 + -8) = *(undefined8 *)(lVar1 + -8);
        } while (lVar16 - lVar17 != lVar5);
        lVar5 = lVar9 + lVar7 * 0x10 + lVar5;
      }
      *(long *)(param_1 + 0x208) = lVar5;
      *(long *)(param_1 + 0x210) = lVar11;
      *(ulong *)(param_1 + 0x218) = lVar9 + uVar10 * 0x50;
    }
    lVar11 = *(long *)(param_1 + 0x228);
    if ((ulong)(*(long *)(param_1 + 0x238) - lVar11 >> 6) < uVar8) {
      lVar16 = *(long *)(param_1 + 0x230);
      uVar12 = lVar16 - lVar11;
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x240),uVar8 << 6,0x10);
      lVar7 = *(long *)(param_1 + 0x228);
      lVar17 = *(long *)(param_1 + 0x230);
      lVar5 = lVar9 + uVar12;
      if (lVar17 != lVar7) {
        uVar10 = uVar12;
        if ((long)uVar12 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        uVar6 = lVar11 - lVar16;
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        uVar3 = uVar6;
        if ((long)uVar6 <= (long)uVar12) {
          uVar3 = uVar12;
        }
        lVar5 = 0;
        do {
          lVar11 = lVar17 + lVar5;
          uVar19 = *(undefined8 *)(lVar11 + -0x38);
          uVar18 = *(undefined8 *)(lVar11 + -0x40);
          lVar16 = lVar9 + uVar10 * (uVar3 >> 6) * 0x40 + lVar5;
          lVar5 = lVar5 + -0x40;
          *(undefined8 *)(lVar16 + -0x30) = *(undefined8 *)(lVar11 + -0x30);
          *(undefined8 *)(lVar16 + -0x38) = uVar19;
          *(undefined8 *)(lVar16 + -0x40) = uVar18;
          uVar18 = *(undefined8 *)(lVar11 + -0x20);
          *(undefined8 *)(lVar16 + -0x18) = *(undefined8 *)(lVar11 + -0x18);
          *(undefined8 *)(lVar16 + -0x20) = uVar18;
          *(undefined8 *)(lVar16 + -0x10) = *(undefined8 *)(lVar11 + -0x10);
          *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar11 + -8);
        } while (lVar7 - lVar17 != lVar5);
        uVar10 = uVar12;
        if ((long)uVar12 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        if ((long)uVar6 <= (long)uVar12) {
          uVar6 = uVar12;
        }
        lVar5 = lVar9 + uVar10 * (uVar6 >> 6) * 0x40 + lVar5;
      }
      *(long *)(param_1 + 0x228) = lVar5;
      *(ulong *)(param_1 + 0x230) = lVar9 + uVar12;
      *(ulong *)(param_1 + 0x238) = lVar9 + uVar8 * 0x40;
    }
  }
  else {
    lVar11 = *(long *)(param_1 + 0x248);
    if ((ulong)(*(long *)(param_1 + 600) - lVar11 >> 6) < uVar12) {
      lVar16 = *(long *)(param_1 + 0x250);
      uVar8 = lVar16 - lVar11;
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x260),uVar12 * 0x40,0x10);
      lVar7 = *(long *)(param_1 + 0x248);
      lVar17 = *(long *)(param_1 + 0x250);
      lVar5 = lVar9 + uVar8;
      if (lVar17 != lVar7) {
        uVar10 = uVar8;
        if ((long)uVar8 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        uVar6 = lVar11 - lVar16;
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        uVar3 = uVar6;
        if ((long)uVar6 <= (long)uVar8) {
          uVar3 = uVar8;
        }
        lVar5 = 0;
        do {
          lVar11 = lVar17 + lVar5;
          uVar20 = *(undefined8 *)(lVar11 + -0x40);
          uVar19 = *(undefined8 *)(lVar11 + -0x28);
          uVar18 = *(undefined8 *)(lVar11 + -0x30);
          lVar16 = lVar9 + uVar10 * (uVar3 >> 6) * 0x40 + lVar5;
          lVar5 = lVar5 + -0x40;
          *(undefined8 *)(lVar16 + -0x38) = *(undefined8 *)(lVar11 + -0x38);
          *(undefined8 *)(lVar16 + -0x40) = uVar20;
          *(undefined8 *)(lVar16 + -0x28) = uVar19;
          *(undefined8 *)(lVar16 + -0x30) = uVar18;
          uVar18 = *(undefined8 *)(lVar11 + -0x20);
          *(undefined8 *)(lVar16 + -0x18) = *(undefined8 *)(lVar11 + -0x18);
          *(undefined8 *)(lVar16 + -0x20) = uVar18;
          *(undefined8 *)(lVar16 + -0x10) = *(undefined8 *)(lVar11 + -0x10);
          *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar11 + -8);
        } while (lVar7 - lVar17 != lVar5);
        uVar10 = uVar8;
        if ((long)uVar8 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        if ((long)uVar6 <= (long)uVar8) {
          uVar6 = uVar8;
        }
        lVar5 = lVar9 + uVar10 * (uVar6 >> 6) * 0x40 + lVar5;
      }
      *(long *)(param_1 + 0x248) = lVar5;
      *(ulong *)(param_1 + 0x250) = lVar9 + uVar8;
      *(ulong *)(param_1 + 600) = lVar9 + uVar12 * 0x40;
    }
  }
  lVar5 = *(long *)(param_1 + 0x170);
  for (lVar11 = *(long *)(param_1 + 0x168); lVar11 != lVar5; lVar11 = lVar11 + 0x60) {
    if ((*(char *)(lVar11 + 0x50) != '\0') && (*(long *)(lVar11 + 0x10) != 0)) {
      lVar9 = *(long *)(lVar11 + 0x10) << 2;
      puVar14 = *(undefined4 **)(lVar11 + 0x18);
      do {
        FUN_009f3a14(auStack_60,param_1,param_2,lVar11,*puVar14,1,param_1[0x68]);
        lVar9 = lVar9 + -4;
        puVar14 = puVar14 + 1;
      } while (lVar9 != 0);
    }
  }
  return;
}


// ==== 009f2cc4  FUN_009f2cc4  size=360

void FUN_009f2cc4(long param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  
  puVar4 = PTR_DAT_0199b7d0;
  plVar10 = *(long **)(param_1 + 0x2c8);
  plVar1 = (long *)(param_1 + 0x2d0);
  if (plVar10 != plVar1) {
    do {
      iVar3 = *(int *)((long)plVar10 + 0x24);
      iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                        ((long *)(param_2 + 0x1e0),(long)plVar10 + 0x1c);
      if ((*(char *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x30) == '\0') &&
         (piVar2 = (int *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x128),
         iVar6 = *piVar2, *piVar2 = iVar6 + 1, *(int *)(puVar4 + 0x10) <= iVar6)) {
        *(undefined1 *)(*(long *)(param_1 + 0xf0) + (long)iVar3 * 0x30) = 1;
      }
      plVar7 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar7 = plVar10 + 2;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar7;
            plVar7 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar7;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != plVar1);
    plVar10 = *(long **)(param_1 + 0x2c8);
  }
  while (plVar10 != plVar1) {
    plVar7 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar7 = plVar10 + 2;
      bVar5 = *(long **)*plVar7 != plVar10;
      plVar10 = (long *)*plVar7;
      if (bVar5) {
        do {
          lVar9 = *plVar7;
          plVar7 = (long *)(lVar9 + 0x10);
          plVar10 = (long *)*plVar7;
        } while (*plVar10 != lVar9);
      }
    }
    else {
      do {
        plVar10 = plVar7;
        plVar7 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  }
  return;
}


// ==== 009f3390  FUN_009f3390  size=1648

int FUN_009f3390(double param_1,double param_2,long param_3,long param_4,int param_5,int *param_6,
                long param_7)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  long lVar14;
  uint *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  long lVar24;
  int *piVar25;
  undefined8 local_98;
  char local_90 [8];
  double local_88;
  undefined8 local_80;
  uint local_68;
  int local_64;
  
  puVar22 = *(uint **)(param_3 + 0x168);
  puVar4 = *(uint **)(param_3 + 0x170);
  local_64 = param_5;
  if (puVar22 == puVar4) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      local_68 = *puVar22 & 0x7fffffff;
      iVar10 = (**(code **)(*(long *)(param_4 + 0x5f0) + 0x30))((long *)(param_4 + 0x5f0),&local_68)
      ;
      piVar25 = (int *)(*(long *)(param_4 + 0x668) + (long)iVar10 * 0xb0 + 0x90);
      iVar10 = *piVar25;
      if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199aaf8), iVar11 != 0))
      {
        *(undefined4 *)PTR_DAT_0199aae0 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199aaf8);
      }
      if (*piVar25 != *(int *)PTR_DAT_0199aae0) {
        do {
          iVar11 = (**(code **)(*(long *)(param_4 + 0x6f0) + 0x30))
                             ((long *)(param_4 + 0x6f0),piVar25);
          puVar15 = puVar22 + 1;
          if (*(int *)(*(long *)(param_4 + 0x790) + (long)iVar11 * 0x40 + 0x34) != -1) {
            iVar11 = (**(code **)(*(long *)(param_4 + 0x3f0) + 0x30))((long *)(param_4 + 0x3f0));
            puVar15 = (uint *)(*(long *)(param_4 + 0x460) + (long)iVar11 * 0x120 + 0x30);
          }
          if (*puVar15 != 0xffffffff) {
            piVar21 = *(int **)(param_3 + 0xb0);
            piVar5 = *(int **)(param_3 + 0xb8);
            local_80 = (undefined *)CONCAT44(puVar15[1],*puVar15);
            iVar11 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x38))
                               ((long *)(param_4 + 0x1e0),&local_80);
            lVar24 = (long)piVar5 - (long)piVar21;
            lVar17 = *(long *)(param_4 + 0x290) + (long)iVar11 * 0x150;
            iVar11 = *(int *)(lVar17 + 0x70);
            uVar23 = *(uint *)(lVar17 + 0x74);
            if (lVar24 != 0) {
              uVar18 = lVar24 >> 3;
              piVar20 = piVar21;
              do {
                uVar19 = uVar18 >> 1;
                piVar21 = piVar20 + uVar19 * 2;
                bVar7 = (uint)piVar21[1] < uVar23;
                if (*piVar21 != iVar11) {
                  bVar7 = *piVar21 < iVar11;
                }
                piVar21 = piVar21 + 2;
                uVar18 = uVar18 + ~uVar19;
                if (!bVar7) {
                  piVar21 = piVar20;
                  uVar18 = uVar19;
                }
                piVar20 = piVar21;
              } while (uVar18 != 0);
            }
            if (piVar21 != piVar5) {
              bVar7 = (uint)piVar21[1] <= uVar23;
              if (iVar11 != *piVar21) {
                bVar7 = *piVar21 <= iVar11;
              }
              if ((bVar7) && (*piVar25 != -1)) {
                if ((char)puVar22[0x14] != '\0') {
                  FUN_009f3a14(local_90,param_3,param_4,puVar22,*piVar25,0,0);
                  if (local_90[0] == '\0') {
                    FUN_0191138c(&local_80,
                                 "Attempted to access the value of an uninitialized optional object."
                                );
                    local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009f39ec to 009f39f3 has its CatchHandler @ 009f3a00 */
                    FUN_006be334(&local_80);
                    /* catch() { ... } // from try @ 009f37c0 with catch @ 009f39f4 */
                    *(long *)(param_7 + 8) = param_3;
                    /* WARNING: Subroutine does not return */
                    FUN_01923a6c();
                  }
                  if (local_88 <= param_1 * param_2) goto LAB_009f35e8;
                }
                FUN_00cbb78c(param_4,&local_68,piVar25,1,1);
                iVar1 = iVar1 + 1;
              }
            }
          }
LAB_009f35e8:
          iVar11 = *piVar25;
          if (*piVar25 == iVar10) {
            piVar25 = (int *)(*(long *)(param_4 + 0x730) + (long)iVar10 * 4);
            iVar11 = *piVar25;
          }
          iVar10 = iVar11;
        } while (iVar10 != *(int *)PTR_DAT_0199aae0);
      }
      puVar22 = puVar22 + 0x18;
    } while (puVar22 != puVar4);
  }
  puVar8 = PTR_DAT_0199ab60;
  lVar24 = *(long *)(param_3 + 0xb0);
  lVar17 = *(long *)(param_3 + 0xb8);
  if (lVar24 == lVar17) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    plVar2 = (long *)(param_4 + 0x5f0);
    iVar11 = local_64;
    do {
      iVar12 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))((long *)(param_4 + 0x2b0),lVar24);
      puVar3 = (undefined8 *)(*(long *)(param_4 + 0x360) + (long)iVar12 * 0xc0 + 0xa8);
      iVar12 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))((long *)(param_4 + 0x1e0));
      puVar22 = (uint *)(*(long *)(param_4 + 0x290) + (long)iVar12 * 0x150 + 0xa4);
      uVar23 = *puVar22;
      if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199ab58), iVar12 != 0))
      {
        *(uint *)puVar8 = *(uint *)puVar8 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199ab58);
      }
      if (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0) {
        uVar23 = uVar23 & 0x1fffff;
        if (param_7 == 0) {
          do {
            iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
            if (*(char *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0xad) == '\0') {
              iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
              iVar12 = *(int *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0x9c);
              if (iVar12 < iVar11) {
                local_98 = *puVar3;
                FUN_00cbc3d8(param_4,&local_98,puVar22,1,1);
                iVar10 = iVar10 + 1;
                iVar1 = iVar12 + iVar1;
              }
              uVar6 = *puVar22;
            }
            else {
              uVar6 = *puVar22;
            }
            uVar9 = uVar6 & 0x1fffff;
            if ((uVar6 & 0x1fffff) == uVar23) {
              puVar22 = (uint *)(*(long *)(param_4 + 0x648) + (ulong)uVar23 * 4);
              uVar9 = *puVar22 & 0x1fffff;
            }
            uVar23 = uVar9;
          } while (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0);
        }
        else {
          do {
            iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
            if (*(char *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0xad) == '\0') {
              iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
              iVar12 = *(int *)(*(long *)(param_4 + 0x668) + (long)iVar12 * 0xb0 + 0x9c);
              if (iVar12 < iVar11) {
                uVar13 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar22);
                puVar16 = *(undefined8 **)(param_4 + 0x660);
                if ((puVar16 != (undefined8 *)0x0) &&
                   (lVar14 = (**(code **)*puVar16)(puVar16,uVar13), lVar14 != 0)) {
                  FUN_00d1e408(lVar14,4);
                  uVar18 = *(ulong *)(param_7 + 8);
                  if (uVar18 < *(ulong *)(param_7 + 0x10)) {
                    /* try { // try from 009f37c0 to 009f37cb has its CatchHandler @ 009f39f4 */
                    FUN_0092d9b0(uVar18,lVar14);
                    *(ulong *)(param_7 + 8) = uVar18 + 0x138;
                    iVar11 = local_64;
                  }
                  else {
                    FUN_0092d720(param_7,lVar14);
                    iVar11 = local_64;
                  }
                }
                local_98 = *puVar3;
                FUN_00cbc3d8(param_4,&local_98,puVar22,1,1);
                iVar10 = iVar10 + 1;
                iVar1 = iVar12 + iVar1;
              }
            }
            uVar6 = *puVar22 & 0x1fffff;
            if ((*puVar22 & 0x1fffff) == uVar23) {
              puVar22 = (uint *)(*(long *)(param_4 + 0x648) + (ulong)uVar23 * 4);
              uVar6 = *puVar22 & 0x1fffff;
            }
            uVar23 = uVar6;
          } while (((*(uint *)puVar8 ^ *puVar22) & 0x7fffffff) != 0);
        }
      }
      lVar24 = lVar24 + 8;
    } while (lVar24 != lVar17);
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
    FUN_006e0b30(PTR_PTR_0199b7b8,3,"resRemoved = {}, pntRemoved = {}",0x20,(long)iVar1,(long)iVar10
                );
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar10;
  }
  return iVar1;
}


// ==== 009f6cd0  FUN_009f6cd0  size=2380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f6cd0(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  undefined8 uVar9;
  double dVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  size_t sVar16;
  undefined1 uVar17;
  long lVar18;
  uint *puVar19;
  long *plVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  ulong uVar31;
  uint *puVar32;
  long lVar33;
  void *pvVar34;
  uint *puVar35;
  long lVar36;
  int *piVar37;
  uint *puVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined8 uVar47;
  float fVar48;
  int local_dc;
  int local_d0 [2];
  undefined1 auStack_c8 [8];
  long *local_c0;
  undefined8 local_b0;
  ulong local_a8;
  char *pcStack_a0;
  ulong uStack_98;
  undefined8 local_90 [2];
  uint local_78;
  uint local_74;
  
  uVar31 = *(long *)(param_1 + 0x300) - *(long *)(param_1 + 0x2f8) >> 2;
  if ((ulong)((*(long *)(param_1 + 0x178) - *(long *)(param_1 + 0x168) >> 5) * -0x5555555555555555)
      < uVar31) {
    lVar33 = *(long *)(param_1 + 0x170) - *(long *)(param_1 + 0x168);
    lVar15 = FUN_009b1504(*(undefined8 *)(param_1 + 0x180),uVar31 * 0x60,0x10);
    lVar22 = *(long *)(param_1 + 0x168);
    lVar36 = *(long *)(param_1 + 0x170);
    lVar18 = lVar15 + lVar33;
    lVar25 = lVar18;
    if (lVar36 != lVar22) {
      lVar33 = lVar33 >> 5;
      lVar25 = 0;
      do {
        lVar3 = lVar36 + lVar25;
        lVar4 = lVar15 + lVar33 * 0x20 + lVar25;
        lVar25 = lVar25 + -0x60;
        *(uint *)(lVar4 + -0x60) =
             *(uint *)(lVar4 + -0x60) & 0x80000000 | *(uint *)(lVar3 + -0x60) & 0x7fffffff;
        *(undefined8 *)(lVar4 + -0x5c) = *(undefined8 *)(lVar3 + -0x5c);
        uVar39 = *(undefined8 *)(lVar3 + -0x50);
        *(undefined8 *)(lVar4 + -0x48) = *(undefined8 *)(lVar3 + -0x48);
        *(undefined8 *)(lVar4 + -0x50) = uVar39;
        *(undefined1 *)(lVar4 + -0x40) = *(undefined1 *)(lVar3 + -0x40);
        uVar39 = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x30) = uVar39;
        *(undefined4 *)(lVar4 + -0x20) = *(undefined4 *)(lVar3 + -0x20);
        *(undefined1 *)(lVar4 + -0x10) = *(undefined1 *)(lVar3 + -0x10);
      } while (lVar22 - lVar36 != lVar25);
      lVar25 = lVar15 + lVar33 * 0x20 + lVar25;
    }
    *(long *)(param_1 + 0x168) = lVar25;
    *(long *)(param_1 + 0x170) = lVar18;
    *(ulong *)(param_1 + 0x178) = lVar15 + uVar31 * 0x60;
  }
  lVar18 = *(long *)(param_1 + 0x188);
  uVar31 = (ulong)*(int *)(param_1 + 0x380);
  if ((ulong)(*(long *)(param_1 + 0x198) - lVar18 >> 2) < uVar31) {
    lVar22 = *(long *)(param_1 + 400);
    lVar25 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1a0),uVar31 << 2,4);
    lVar18 = lVar25 + (lVar22 - lVar18);
    sVar16 = *(long *)(param_1 + 400) - (long)*(void **)(param_1 + 0x188);
    pvVar34 = (void *)(lVar18 - sVar16);
    if (0 < (long)sVar16) {
      memcpy(pvVar34,*(void **)(param_1 + 0x188),sVar16);
    }
    *(void **)(param_1 + 0x188) = pvVar34;
    *(long *)(param_1 + 400) = lVar18;
    *(ulong *)(param_1 + 0x198) = lVar25 + uVar31 * 4;
  }
  FUN_009e7e30(auStack_c8,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),&local_b0)
  ;
  puVar11 = PTR_DAT_0199ada8;
  dVar10 = DAT_00417d48;
  uVar9 = _UNK_00412ae8;
  uVar39 = _DAT_00412ae0;
  puVar35 = *(uint **)(param_1 + 0x2f8);
  puVar19 = *(uint **)(param_1 + 0x300);
  if (puVar35 == puVar19) {
    iVar21 = 0;
    iVar24 = 0;
    iVar27 = 0;
    iVar28 = 0;
    iVar23 = 0;
    local_dc = 0;
  }
  else {
    iVar21 = 0;
    local_dc = 0;
    iVar24 = 0;
    iVar28 = 0;
    iVar27 = 0;
    iVar23 = 0;
    plVar1 = (long *)(param_2 + 0x5f0);
    plVar2 = (long *)(param_2 + 0x1e0);
    uVar47 = NEON_fmov(0x3f800000,4);
    do {
      local_78 = *puVar35 & 0x7fffffff;
                    /* try { // try from 009f6f24 to 009f6f2f has its CatchHandler @ 009f7634 */
      iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_78);
      puVar38 = *(uint **)(param_1 + 0x170);
      if (puVar38 < *(uint **)(param_1 + 0x178)) {
        uVar40 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar12 * 0xb0 + 0x84);
        puVar32 = puVar38 + 0x18;
        puVar38[0xc] = 0;
        puVar38[0xd] = 0;
        puVar38[0xe] = 0;
        puVar38[4] = 0;
        puVar38[5] = 0;
        puVar38[6] = 0;
        puVar38[7] = 0;
        *(undefined1 *)(puVar38 + 8) = 0;
        *(undefined8 *)(puVar38 + 0xf) = uVar47;
        *(undefined1 *)(puVar38 + 0x14) = 1;
        *(undefined8 *)(puVar38 + 1) = uVar40;
        *puVar38 = *puVar38 & 0x80000000 | local_78 & 0x7fffffff;
        *(uint **)(param_1 + 0x170) = puVar32;
      }
      else {
                    /* try { // try from 009f6f90 to 009f6f9b has its CatchHandler @ 009f762c */
        FUN_00a01be4(param_1 + 0x168,&local_78);
        puVar32 = *(uint **)(param_1 + 0x170);
      }
      lVar18 = (long)iVar12;
      local_b0 = *(char **)(*(long *)(param_2 + 0x668) + lVar18 * 0xb0 + 0x84);
                    /* try { // try from 009f6fcc to 009f6fd7 has its CatchHandler @ 009f7638 */
      iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_b0);
      if (local_c0 != (long *)0x0) {
        lVar25 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
        iVar12 = *(int *)(lVar25 + 0x70);
        uVar13 = *(uint *)(lVar25 + 0x74);
        plVar20 = local_c0;
        do {
          iVar14 = *(int *)((long)plVar20 + 0x1c);
          bVar30 = uVar13 < *(uint *)(plVar20 + 4);
          if (iVar12 != iVar14) {
            bVar30 = iVar12 < iVar14;
          }
          if (!bVar30) {
            bVar30 = *(uint *)(plVar20 + 4) < uVar13;
            if (iVar12 != iVar14) {
              bVar30 = iVar14 < iVar12;
            }
            if (!bVar30) {
              local_74 = 0;
              goto LAB_009f704c;
            }
            plVar20 = plVar20 + 1;
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
      local_74 = 1;
LAB_009f704c:
      *(char *)(puVar32 + -0x10) = (char)local_74;
      lVar25 = *(long *)(param_1 + 0x188);
      lVar22 = *(long *)(param_1 + 400);
                    /* try { // try from 009f706c to 009f7077 has its CatchHandler @ 009f763c */
      iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_78);
      lVar36 = *(long *)(param_2 + 0x668);
      if (((*PTR_DAT_0199adb0 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199adb0), iVar14 != 0))
      {
        *(undefined4 *)puVar11 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199adb0);
      }
      piVar37 = (int *)(lVar36 + (long)iVar12 * 0xb0 + 0x90);
      iVar12 = *piVar37;
      if (iVar12 != *(int *)puVar11) {
        do {
                    /* try { // try from 009f719c to 009f71a7 has its CatchHandler @ 009f764c */
          local_d0[0] = iVar12;
          iVar12 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))
                             ((long *)(param_2 + 0x6f0),local_d0);
          puVar38 = puVar32 + -0x17;
          if (*(int *)(*(long *)(param_2 + 0x790) + (long)iVar12 * 0x40 + 0x34) != -1) {
                    /* try { // try from 009f71cc to 009f71d3 has its CatchHandler @ 009f7648 */
            iVar12 = (**(code **)(*(long *)(param_2 + 0x3f0) + 0x30))((long *)(param_2 + 0x3f0));
            puVar38 = (uint *)(*(long *)(param_2 + 0x460) + (long)iVar12 * 0x120 + 0x30);
          }
                    /* try { // try from 009f71ec to 009f71f7 has its CatchHandler @ 009f7650 */
          uVar31 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar38);
          uVar13 = (uint)uVar31;
          if (((-1 < (int)uVar13) && (uVar13 < *(uint *)(param_2 + 0x21c))) &&
             ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar31 & 0x3f)
              & 1) != 0)) {
            uVar13 = *(uint *)(*(long *)(param_2 + 0x220) + (long)(int)*puVar38 * 4);
            if (uVar13 == puVar38[1]) {
              local_b0 = (char *)CONCAT44(uVar13,*puVar38);
                    /* try { // try from 009f723c to 009f7247 has its CatchHandler @ 009f7644 */
              uVar31 = FUN_00cb84e0(param_2,&local_b0);
              if ((uVar31 & 1) != 0) {
                local_90[0] = *(undefined8 *)(puVar32 + -0x17);
                    /* try { // try from 009f7254 to 009f725f has its CatchHandler @ 009f7640 */
                uVar31 = FUN_00cb84e0(param_2,local_90);
                if ((uVar31 & 1) != 0) {
                  local_b0 = *(char **)puVar38;
                    /* try { // try from 009f7274 to 009f727f has its CatchHandler @ 009f7630 */
                  iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_b0);
                  if (local_c0 != (long *)0x0) {
                    lVar36 = *(long *)(param_2 + 0x290) + (long)iVar12 * 0x150;
                    iVar12 = *(int *)(lVar36 + 0x70);
                    uVar13 = *(uint *)(lVar36 + 0x74);
                    plVar20 = local_c0;
                    do {
                      iVar14 = *(int *)((long)plVar20 + 0x1c);
                      bVar30 = uVar13 < *(uint *)(plVar20 + 4);
                      if (iVar12 != iVar14) {
                        bVar30 = iVar12 < iVar14;
                      }
                      if (!bVar30) {
                        bVar30 = *(uint *)(plVar20 + 4) < uVar13;
                        if (iVar12 != iVar14) {
                          bVar30 = iVar14 < iVar12;
                        }
                        if (!bVar30) {
                          bVar30 = false;
                          bVar29 = true;
                          plVar20 = *(long **)(param_1 + 0x2d0);
                          goto joined_r0x009f7350;
                        }
                        plVar20 = plVar20 + 1;
                      }
                      plVar20 = (long *)*plVar20;
                    } while (plVar20 != (long *)0x0);
                  }
                  if (local_74 == 0) {
                    bVar29 = false;
                    bVar30 = true;
                    plVar20 = *(long **)(param_1 + 0x2d0);
joined_r0x009f7350:
                    if (plVar20 != (long *)0x0) {
                      uVar13 = *puVar38;
                      do {
                        uVar5 = *(uint *)((long)plVar20 + 0x1c);
                        bVar8 = puVar38[1] < *(uint *)(plVar20 + 4);
                        if (uVar13 != uVar5) {
                          bVar8 = (int)uVar13 < (int)uVar5;
                        }
                        if (!bVar8) {
                          bVar8 = *(uint *)(plVar20 + 4) < puVar38[1];
                          if (uVar13 != uVar5) {
                            bVar8 = (int)uVar5 < (int)uVar13;
                          }
                          if (!bVar8) {
                            piVar6 = *(int **)(param_1 + 400);
                            if (piVar6 < *(int **)(param_1 + 0x198)) {
                              *piVar6 = local_d0[0];
                              *(int **)(param_1 + 400) = piVar6 + 1;
                              if ((local_74 & 1) == 0 && !bVar30) {
LAB_009f74c8:
                                iVar28 = iVar28 + 1;
                                break;
                              }
                            }
                            else {
                              pvVar34 = *(void **)(param_1 + 0x188);
                              sVar16 = (long)piVar6 - (long)pvVar34;
                              lVar36 = (long)sVar16 >> 2;
                              uVar31 = lVar36 + 1;
                              if (uVar31 >> 0x3e != 0) {
                    /* try { // try from 009f7614 to 009f761b has its CatchHandler @ 009f7624 */
                    /* WARNING: Subroutine does not return */
                                FUN_01914ba8((long *)(param_1 + 0x188));
                              }
                              lVar15 = (long)*(int **)(param_1 + 0x198) - (long)pvVar34;
                              uVar26 = lVar15 >> 1;
                              if (uVar31 <= uVar26) {
                                uVar31 = uVar26;
                              }
                              if (0x1ffffffffffffffe < (ulong)(lVar15 >> 2)) {
                                uVar31 = 0x3fffffffffffffff;
                              }
                              if (uVar31 == 0) {
                                lVar33 = 0;
                                lVar15 = lVar36;
                              }
                              else {
                    /* try { // try from 009f7444 to 009f744b has its CatchHandler @ 009f761c */
                                lVar33 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1a0),uVar31 << 2,4
                                                     );
                                pvVar34 = *(void **)(param_1 + 0x188);
                                sVar16 = *(long *)(param_1 + 400) - (long)pvVar34;
                                lVar15 = (long)sVar16 >> 2;
                              }
                              piVar6 = (int *)(lVar33 + lVar36 * 4);
                              *piVar6 = local_d0[0];
                              if (0 < (long)sVar16) {
                                memcpy(piVar6 + -lVar15,pvVar34,sVar16);
                              }
                              *(int **)(param_1 + 0x188) = piVar6 + -lVar15;
                              *(int **)(param_1 + 400) = piVar6 + 1;
                              *(ulong *)(param_1 + 0x198) = lVar33 + uVar31 * 4;
                              if ((local_74 & 1) == 0 && !bVar30) goto LAB_009f74c8;
                            }
                            if ((local_74 & 1) == 0 && !bVar29) {
                              iVar27 = iVar27 + 1;
                            }
                            else {
                              iVar24 = iVar24 + 1;
                            }
                            break;
                          }
                          plVar20 = plVar20 + 1;
                        }
                        plVar20 = (long *)*plVar20;
                      } while (plVar20 != (long *)0x0);
                    }
                  }
                  else {
                    iVar21 = iVar21 + 1;
                  }
                }
              }
            }
          }
          piVar37 = (int *)(*(long *)(param_2 + 0x730) + (long)*piVar37 * 4);
          iVar12 = *piVar37;
        } while (iVar12 != *(int *)puVar11);
      }
      lVar36 = *(long *)(param_1 + 0x188);
      lVar22 = lVar22 - lVar25;
      lVar25 = (*(long *)(param_1 + 400) - lVar36 >> 2) - (lVar22 >> 2);
      lVar15 = lVar25 << 0x20;
      if ((lVar15 == -0x100000000) || ((lVar36 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      iVar12 = (int)lVar25;
      *(long *)(puVar32 + -0x14) = (long)iVar12;
      *(long *)(puVar32 + -0x12) = lVar36 + (lVar22 * 0x40000000 >> 0x1e);
      if (iVar12 < 2) {
        uVar17 = 0;
      }
      else {
        fVar48 = *(float *)(*(long *)(param_2 + 0x668) + lVar18 * 0xb0 + 0x68);
        uVar17 = 0;
        if ((fVar48 <= 50.0) && (uVar17 = 0, dVar10 <= (double)fVar48)) {
          pcStack_a0 = (char *)uVar9;
          local_a8 = uVar39;
                    /* try { // try from 009f7150 to 009f715b has its CatchHandler @ 009f7628 */
          FUN_00a01a40(local_90,&local_b0,*(long *)(param_2 + 0x668) + lVar18 * 0xb0 + 0x54);
          uVar17 = 1;
          puVar32[-8] = (uint)fVar48;
          fVar48 = (float)local_90[0];
          fVar44 = fVar48 * fVar48;
          fVar41 = (float)((ulong)local_90[0] >> 0x20);
          fVar45 = fVar41 * fVar41;
          fVar42 = (float)local_90[1];
          fVar43 = (float)((ulong)local_90[1] >> 0x20);
          auVar46._4_4_ = fVar45;
          auVar46._0_4_ = fVar44;
          auVar46._8_4_ = fVar42 * fVar42;
          auVar46._12_4_ = fVar43 * fVar43;
          auVar7._4_4_ = fVar45;
          auVar7._0_4_ = fVar44;
          auVar7._8_4_ = fVar42 * fVar42;
          auVar7._12_4_ = fVar43 * fVar43;
          auVar46 = NEON_ext(auVar46,auVar7,8,1);
          fVar44 = SQRT(fVar44 + fVar45 + auVar46._0_4_ + auVar46._4_4_);
          *(ulong *)(puVar32 + -10) = CONCAT44(fVar43 / fVar44,fVar42 / fVar44);
          *(ulong *)(puVar32 + -0xc) = CONCAT44(fVar41 / fVar44,fVar48 / fVar44);
        }
      }
      *(undefined1 *)(puVar32 + -4) = uVar17;
      local_dc = local_dc + local_74;
      puVar35 = puVar35 + 1;
      iVar23 = iVar23 + (local_74 ^ 1);
    } while (puVar35 != puVar19);
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
                    /* try { // try from 009f756c to 009f758f has its CatchHandler @ 009f7620 */
    FUN_00a01284(PTR_PTR_0199b7b8,3,
                 "Num points adjusted: {} fixed: {} Num residuals in-in: {} in-out: {} out-in: {} fixed (out-out): {} outside ROI: {} total: {}"
                 ,0x7d,iVar23,local_dc,(long)iVar28,(long)iVar27,(long)iVar24,(long)iVar21);
  }
  uStack_98 = (ulong)*(int *)(param_1 + 0x380);
  uVar31 = *(long *)(param_1 + 400) - *(long *)(param_1 + 0x188) >> 2;
  if (uStack_98 < uVar31) {
    local_b0 = "residualHandles_.size()";
    pcStack_a0 = "maxNumResiduals_";
                    /* try { // try from 009f75f8 to 009f7613 has its CatchHandler @ 009f7654 */
    local_a8 = uVar31;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("residualHandles_.size() <= maxNumResiduals_",&local_b0,
                 "ResidualHandles resized and invalidated all gsl::spans.",0x37);
  }
  FUN_0068cfac(auStack_c8,local_c0);
  return;
}


// ==== 009f766c  FUN_009f766c  size=1768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f766c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                 float *param_5,undefined8 *param_6,long *param_7,undefined8 *param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  long local_1e0;
  undefined8 uStack_1d8;
  long local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  undefined8 local_190 [2];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 *local_168 [2];
  undefined8 local_158;
  undefined8 *local_148 [2];
  float *local_138 [3];
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  float local_10c;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float *local_a8;
  float *pfStack_a0;
  long *local_98;
  undefined1 auStack_48 [4];
  float local_44;
  
  fVar15 = -(float)*param_3;
  fVar16 = -(float)((ulong)*param_3 >> 0x20);
  fVar6 = -*(float *)(param_3 + 1);
  fVar7 = -(float)*param_2;
  fVar8 = -(float)((ulong)*param_2 >> 0x20);
  fVar10 = -*(float *)(param_2 + 1);
  fVar17 = *(float *)((long)param_3 + 0xc);
  fVar9 = *(float *)((long)param_2 + 0xc);
  fVar11 = fVar15 * fVar15;
  fVar12 = fVar16 * fVar16;
  fVar13 = fVar7 * fVar7;
  fVar14 = fVar8 * fVar8;
  auVar18._4_4_ = fVar12;
  auVar18._0_4_ = fVar11;
  auVar18._8_4_ = fVar6 * fVar6;
  auVar18._12_4_ = fVar17 * fVar17;
  auVar19._4_4_ = fVar12;
  auVar19._0_4_ = fVar11;
  auVar19._8_4_ = fVar6 * fVar6;
  auVar19._12_4_ = fVar17 * fVar17;
  auVar18 = NEON_ext(auVar18,auVar19,8,1);
  auVar1._4_4_ = fVar14;
  auVar1._0_4_ = fVar13;
  auVar1._8_4_ = fVar10 * fVar10;
  auVar1._12_4_ = fVar9 * fVar9;
  auVar2._4_4_ = fVar14;
  auVar2._0_4_ = fVar13;
  auVar2._8_4_ = fVar10 * fVar10;
  auVar2._12_4_ = fVar9 * fVar9;
  auVar19 = NEON_ext(auVar1,auVar2,8,1);
  fVar11 = SQRT(fVar11 + fVar12 + auVar18._0_4_ + auVar18._4_4_);
  fVar12 = SQRT(fVar13 + fVar14 + auVar19._0_4_ + auVar19._4_4_);
  fVar15 = fVar15 / fVar11;
  fVar16 = fVar16 / fVar11;
  fVar6 = fVar6 / fVar11;
  fVar17 = fVar17 / fVar11;
  fVar7 = fVar7 / fVar12;
  fVar8 = fVar8 / fVar12;
  fVar10 = fVar10 / fVar12;
  fVar9 = fVar9 / fVar12;
  fVar12 = fVar16 + fVar16;
  fVar13 = fVar6 + fVar6;
  fVar20 = fVar8 + fVar8;
  fVar25 = fVar10 + fVar10;
  fVar27 = (fVar15 + fVar15) * fVar17;
  fVar11 = (fVar15 + fVar15) * fVar15;
  local_d4 = (fVar7 + fVar7) * fVar9;
  fVar14 = (fVar7 + fVar7) * fVar7;
  fVar33 = fVar13 * fVar15 + fVar12 * fVar17;
  fVar24 = fVar13 * fVar15 - fVar12 * fVar17;
  local_d0 = fVar25 * fVar7 + fVar20 * fVar9;
  local_e0 = fVar25 * fVar7 - fVar20 * fVar9;
  fVar34 = fVar12 * fVar15 - fVar13 * fVar17;
  fVar36 = fVar12 * fVar15 + fVar13 * fVar17;
  fVar35 = fVar13 * fVar16 - fVar27;
  fVar27 = fVar13 * fVar16 + fVar27;
  local_dc = fVar20 * fVar7 - fVar25 * fVar9;
  local_e4 = fVar20 * fVar7 + fVar25 * fVar9;
  local_cc = fVar25 * fVar8 - local_d4;
  local_d4 = fVar25 * fVar8 + local_d4;
  local_e8 = 1.0 - (fVar20 * fVar8 + fVar25 * fVar10);
  local_d8 = 1.0 - (fVar14 + fVar25 * fVar10);
  local_c8 = 1.0 - (fVar14 + fVar20 * fVar8);
  fVar8 = *param_5;
  fVar17 = param_5[1];
  fVar29 = 1.0 / param_5[4];
  fVar7 = -(float)*param_2;
  fVar10 = -(float)((ulong)*param_2 >> 0x20);
  fVar9 = -*(float *)(param_2 + 1);
  fVar15 = *(float *)((long)param_2 + 0xc);
  fVar14 = param_5[2] + param_5[2];
  fVar21 = fVar29 * (fVar8 + fVar14 * (fVar17 + fVar17) * param_5[3]);
  fVar20 = fVar7 * fVar7;
  fVar25 = fVar10 * fVar10;
  auVar3._4_4_ = fVar25;
  auVar3._0_4_ = fVar20;
  auVar3._8_4_ = fVar9 * fVar9;
  auVar3._12_4_ = fVar15 * fVar15;
  auVar4._4_4_ = fVar25;
  auVar4._0_4_ = fVar20;
  auVar4._8_4_ = fVar9 * fVar9;
  auVar4._12_4_ = fVar15 * fVar15;
  auVar18 = NEON_ext(auVar3,auVar4,8,1);
  fVar26 = SQRT(fVar20 + fVar25 + auVar18._0_4_ + auVar18._4_4_);
  fVar20 = *(float *)(param_2 + 2);
  fVar25 = *(float *)((long)param_2 + 0x14);
  fVar22 = fVar29 * (1.0 - (fVar8 + (fVar8 + fVar8) * fVar17 * (fVar17 + fVar17)));
  fVar23 = *(float *)(param_2 + 3);
  fVar7 = fVar7 / fVar26;
  fVar10 = fVar10 / fVar26;
  fVar9 = fVar9 / fVar26;
  fVar15 = fVar15 / fVar26;
  fVar29 = fVar29 * (fVar17 * fVar14 - (fVar8 + fVar8) * param_5[3]);
  fVar30 = fVar22 * fVar10 - fVar29 * fVar9;
  fVar32 = fVar29 * fVar7 - fVar21 * fVar10;
  fVar30 = fVar30 + fVar30;
  fVar31 = fVar21 * fVar9 - fVar22 * fVar7;
  fVar32 = fVar32 + fVar32;
  fVar14 = fVar23 * fVar7 - fVar20 * fVar9;
  fVar26 = fVar20 * fVar10 - fVar25 * fVar7;
  fVar31 = fVar31 + fVar31;
  fVar17 = fVar25 * fVar9 - fVar23 * fVar10;
  fVar14 = fVar14 + fVar14;
  fVar26 = fVar26 + fVar26;
  fVar17 = fVar17 + fVar17;
  fVar28 = 1.0 - (fVar12 * fVar16 + fVar13 * fVar6);
  fVar13 = 1.0 - (fVar11 + fVar13 * fVar6);
  fVar11 = 1.0 - (fVar11 + fVar12 * fVar16);
  fVar8 = (fVar17 * fVar9 - fVar26 * fVar7) + (fVar14 * fVar15 - fVar25) +
          fVar29 + fVar31 * fVar15 + (fVar30 * fVar9 - fVar32 * fVar7);
  fVar6 = (fVar31 * fVar7 - fVar30 * fVar10) + fVar22 + fVar32 * fVar15 +
          (fVar14 * fVar7 - fVar17 * fVar10) + (fVar26 * fVar15 - fVar23);
  local_44 = (fVar17 * fVar15 - fVar20) + (fVar26 * fVar10 - fVar14 * fVar9) +
             fVar21 + fVar30 * fVar15 + (fVar32 * fVar10 - fVar31 * fVar9);
  fVar10 = fVar6 - param_4[2];
  fVar9 = local_44 - *param_4;
  fVar7 = fVar8 - param_4[1];
  local_f8 = fVar28 + fVar9 * (fVar34 + fVar7 * fVar33 * fVar10);
  local_f4 = fVar36 + fVar9 * (fVar13 + fVar7 * fVar35 * fVar10);
  local_f0 = fVar24 + fVar9 * (fVar27 + fVar7 * fVar11 * fVar10);
  if (param_7 == (long *)0x0) {
    fVar7 = 1.0 / local_f0;
    local_100 = CONCAT44(fVar7 * local_f4,local_f8 * fVar7);
    local_110 = fVar7 * fVar7 * -local_f8;
    local_10c = fVar7 * fVar7 * -local_f4;
    local_120 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * fVar7,(float)_DAT_00416a00 * fVar7)
    ;
    uStack_118 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * fVar7,(float)_UNK_00416a08 * fVar7
                         );
  }
  else {
    local_138[0] = &local_f8;
    local_148[0] = &local_100;
    local_168[0] = &local_120;
    local_158 = 2;
    local_190[0] = 0;
    uStack_178 = _UNK_00412ae8;
    local_180 = _DAT_00412ae0;
    uVar5 = (**(code **)(*param_7 + 0xd0))(param_7,local_138,local_148,local_168,local_190);
    if ((uVar5 & 1) == 0) {
      local_100 = 0x459c4000459c4000;
    }
  }
  fVar9 = (float)uStack_118;
  fVar15 = (float)((ulong)uStack_118 >> 0x20);
  fVar7 = (float)local_120;
  fVar10 = (float)((ulong)local_120 >> 0x20);
  local_1b0 = local_110 * fVar24 + fVar9 * fVar36 + fVar7 * fVar28;
  fStack_1ac = local_10c * fVar24 + fVar15 * fVar36 + fVar10 * fVar28;
  fStack_1a8 = local_110 * fVar27 + fVar9 * fVar13 + fVar7 * fVar34;
  fStack_1a4 = local_10c * fVar27 + fVar15 * fVar13 + fVar10 * fVar34;
  local_1a0 = local_110 * fVar11 + fVar9 * fVar35 + fVar7 * fVar33;
  fStack_19c = local_10c * fVar11 + fVar15 * fVar35 + fVar10 * fVar33;
  if (param_11 != (undefined8 *)0x0) {
    fVar10 = *param_5;
    fVar9 = param_5[1];
    fVar11 = param_5[2];
    fVar15 = param_5[3];
    fVar16 = fVar9 + fVar9;
    fVar17 = fVar11 + fVar11;
    fVar14 = (fVar10 + fVar10) * fVar15;
    fVar12 = fVar10 * (fVar10 + fVar10);
    fVar7 = 1.0 / param_5[4];
    fVar13 = -fVar7;
    local_a8 = &local_1b0;
    pfStack_a0 = &local_e8;
    local_1c0 = fVar7 * (1.0 - (fVar12 + fVar9 * fVar16)) * fVar13;
    local_98 = &local_1e0;
    local_1e0 = CONCAT44(-(1.0 - (fVar12 + fVar11 * fVar17)) * fVar7,
                         -(fVar10 * fVar16 - fVar17 * fVar15) * fVar7);
    uStack_1d8 = CONCAT44((1.0 - (fVar9 * fVar16 + fVar11 * fVar17)) * fVar7,
                          -(fVar9 * fVar17 + fVar14) * fVar7);
    local_1d0 = CONCAT44((fVar10 * fVar17 - fVar16 * fVar15) * fVar7,
                         (fVar10 * fVar16 + fVar17 * fVar15) * fVar7);
    local_1c8 = CONCAT44((fVar9 * fVar17 - fVar14) * fVar13 * fVar7,
                         (fVar10 * fVar17 + fVar16 * fVar15) * fVar13 * fVar7);
    FUN_00a01d54(&local_c0,&local_a8,auStack_48);
    param_11[1] = uStack_b8;
    *param_11 = local_c0;
    param_11[2] = local_b0;
  }
  if (param_8 != (undefined8 *)0x0) {
    fVar7 = -local_1a0;
    fVar10 = -fStack_19c;
    *param_8 = CONCAT44((fVar10 * local_e0 - fStack_1a4 * local_e4) - fStack_1ac * local_e8,
                        (fVar7 * local_e0 - fStack_1a8 * local_e4) - local_1b0 * local_e8);
    local_a8 = &local_1b0;
    pfStack_a0 = &local_e8;
    local_98 = &local_1e0;
    param_8[2] = CONCAT44((local_c8 * fVar10 - fStack_1a4 * local_cc) - fStack_1ac * local_d0,
                          (local_c8 * fVar7 - fStack_1a8 * local_cc) - local_1b0 * local_d0);
    param_8[1] = CONCAT44((local_d4 * fVar10 - fStack_1a4 * local_d8) - fStack_1ac * local_dc,
                          (local_d4 * fVar7 - fStack_1a8 * local_d8) - local_1b0 * local_dc);
    uStack_1d8 = CONCAT44(-(fVar22 - fVar23),-(fVar29 - fVar25));
    local_1c8 = CONCAT44(-(fVar21 - fVar20),fVar29 - fVar25);
    local_1e0 = (ulong)(uint)(fVar22 - fVar23) << 0x20;
    local_1d0 = (ulong)(uint)(fVar21 - fVar20) << 0x20;
    local_1c0 = 0.0;
    FUN_00a01d54(&local_c0,&local_a8,auStack_48);
    param_8[4] = uStack_b8;
    param_8[3] = local_c0;
    param_8[5] = local_b0;
  }
  if (param_9 != (undefined8 *)0x0) {
    fVar8 = fVar8 - param_4[1];
    fVar6 = fVar6 - param_4[2];
    local_44 = local_44 - *param_4;
    param_9[1] = CONCAT44((fStack_19c * local_44 + fStack_1a4 * 0.0) - fStack_1ac * fVar6,
                          (local_1a0 * local_44 + fStack_1a8 * 0.0) - local_1b0 * fVar6);
    *param_9 = CONCAT44((fStack_1a4 * fVar6 - fStack_19c * fVar8) + fStack_1ac * 0.0,
                        (fStack_1a8 * fVar6 - local_1a0 * fVar8) + local_1b0 * 0.0);
    param_9[2] = CONCAT44((fStack_19c * 0.0 - fStack_1a4 * local_44) + fStack_1ac * fVar8,
                          (local_1a0 * 0.0 - fStack_1a8 * local_44) + local_1b0 * fVar8);
  }
  if (param_10 != (undefined8 *)0x0) {
    param_10[1] = CONCAT44(-fStack_1a4,-fStack_1a8);
    *param_10 = CONCAT44(-fStack_1ac,-local_1b0);
    param_10[2] = CONCAT44(-fStack_19c,-local_1a0);
  }
  *param_1 = CONCAT44((float)((ulong)local_100 >> 0x20) - (float)((ulong)*param_6 >> 0x20),
                      (float)local_100 - (float)*param_6);
  return;
}


// ==== 009f7d54  FUN_009f7d54  size=2584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f7d54(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,float *param_6,undefined8 *param_7,long *param_8,long *param_9,
                 long *param_10,undefined8 *param_11,undefined8 *param_12,long param_13)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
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
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  float local_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined8 local_2a0;
  undefined8 local_298;
  ulong local_290;
  undefined8 uStack_288;
  float local_280;
  float fStack_27c;
  ulong local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  float fStack_258;
  float local_254;
  undefined8 local_250;
  undefined8 uStack_248;
  float fStack_240;
  float local_23c;
  undefined8 local_238;
  undefined8 local_230;
  float fStack_228;
  float fStack_224;
  float local_220;
  float fStack_21c;
  float local_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  undefined8 local_208;
  float local_200;
  float fStack_1fc;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  undefined8 local_1a0 [2];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 *local_178 [2];
  undefined8 local_168;
  undefined8 *local_158 [2];
  float *local_148 [3];
  undefined8 local_130;
  undefined8 uStack_128;
  float local_120;
  float local_11c;
  undefined8 local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float *local_f0;
  float *pfStack_e8;
  float *local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  undefined1 auStack_b8 [8];
  float *local_b0;
  float *local_a8;
  
  fVar24 = *param_6;
  fVar27 = param_6[1];
  fVar33 = -(float)*param_4;
  fVar35 = -(float)((ulong)*param_4 >> 0x20);
  fVar8 = -*(float *)(param_4 + 1);
  fVar37 = -(float)*param_2;
  fVar39 = -(float)((ulong)*param_2 >> 0x20);
  fVar9 = -*(float *)(param_2 + 1);
  local_f8 = 1.0 / param_6[4];
  fVar36 = *(float *)((long)param_4 + 0xc);
  fVar40 = *(float *)((long)param_2 + 0xc);
  fVar30 = param_6[2] + param_6[2];
  local_100 = local_f8 * (fVar24 + fVar30 * (fVar27 + fVar27) * param_6[3]);
  local_fc = local_f8 * (fVar27 * fVar30 - (fVar24 + fVar24) * param_6[3]);
  local_f8 = local_f8 * (1.0 - (fVar24 + (fVar24 + fVar24) * fVar27 * (fVar27 + fVar27)));
  fVar24 = fVar33 * fVar33;
  fVar27 = fVar35 * fVar35;
  fVar30 = fVar37 * fVar37;
  fVar23 = fVar39 * fVar39;
  auVar3._4_4_ = fVar27;
  auVar3._0_4_ = fVar24;
  auVar3._8_4_ = fVar8 * fVar8;
  auVar3._12_4_ = fVar36 * fVar36;
  auVar4._4_4_ = fVar27;
  auVar4._0_4_ = fVar24;
  auVar4._8_4_ = fVar8 * fVar8;
  auVar4._12_4_ = fVar36 * fVar36;
  auVar26 = NEON_ext(auVar3,auVar4,8,1);
  auVar5._4_4_ = fVar23;
  auVar5._0_4_ = fVar30;
  auVar5._8_4_ = fVar9 * fVar9;
  auVar5._12_4_ = fVar40 * fVar40;
  auVar6._4_4_ = fVar23;
  auVar6._0_4_ = fVar30;
  auVar6._8_4_ = fVar9 * fVar9;
  auVar6._12_4_ = fVar40 * fVar40;
  auVar28 = NEON_ext(auVar5,auVar6,8,1);
  fVar14 = *(float *)(param_3 + 1);
  fVar16 = *(float *)((long)param_3 + 0xc);
  fVar24 = SQRT(fVar24 + fVar27 + auVar26._0_4_ + auVar26._4_4_);
  fVar30 = SQRT(fVar30 + fVar23 + auVar28._0_4_ + auVar28._4_4_);
  fVar27 = (float)((ulong)*param_3 >> 0x20);
  fVar33 = fVar33 / fVar24;
  fVar35 = fVar35 / fVar24;
  fVar8 = fVar8 / fVar24;
  fVar36 = fVar36 / fVar24;
  auVar29._0_4_ = fVar37 / fVar30;
  auVar29._4_4_ = fVar39 / fVar30;
  auVar29._8_4_ = fVar9 / fVar30;
  auVar29._12_4_ = fVar40 / fVar30;
  fVar20 = *(float *)((long)param_3 + 0x14);
  fVar17 = *(float *)(param_3 + 3);
  auVar26 = NEON_ext(auVar29,auVar29,8,1);
  auVar28 = NEON_ext(auVar29,auVar29,4,1);
  fVar24 = (float)*param_3;
  fVar32 = fVar35 + fVar35;
  fVar34 = fVar8 + fVar8;
  fVar30 = *(float *)((long)param_2 + 0x14);
  fVar9 = *(float *)(param_2 + 3);
  fVar21 = *(float *)(param_3 + 2);
  fVar13 = (fVar33 + fVar33) * fVar36;
  fVar23 = *(float *)(param_2 + 2);
  fVar31 = (fVar33 + fVar33) * fVar33;
  fVar37 = fVar32 * fVar33 - fVar34 * fVar36;
  fVar39 = fVar32 * fVar33 + fVar34 * fVar36;
  fVar10 = fVar34 * fVar33 + fVar32 * fVar36;
  fVar38 = fVar34 * fVar33 - fVar32 * fVar36;
  fVar15 = fVar34 * fVar35 - fVar13;
  fVar13 = fVar34 * fVar35 + fVar13;
  fVar11 = fVar17 * auVar29._4_4_ - fVar20 * auVar29._8_4_;
  fVar25 = fVar20 * auVar29._0_4_ - fVar21 * auVar29._4_4_;
  fVar11 = fVar11 + fVar11;
  fVar42 = fVar30 * auVar29._8_4_ - fVar9 * auVar29._4_4_;
  fVar12 = fVar21 * auVar29._8_4_ - fVar17 * auVar29._0_4_;
  fVar25 = fVar25 + fVar25;
  fVar33 = (fVar24 * auVar29._12_4_ + fVar16 * auVar29._0_4_ + fVar14 * auVar29._4_4_) -
           fVar27 * auVar29._8_4_;
  fVar36 = fVar9 * auVar29._0_4_ - fVar23 * auVar29._8_4_;
  fVar40 = fVar23 * auVar29._4_4_ - fVar30 * auVar29._0_4_;
  fVar42 = fVar42 + fVar42;
  fVar12 = fVar12 + fVar12;
  fVar36 = fVar36 + fVar36;
  fVar40 = fVar40 + fVar40;
  fVar22 = ((fVar16 * auVar29._12_4_ - fVar24 * auVar29._0_4_) - auVar29._4_4_ * fVar27) -
           fVar14 * auVar29._8_4_;
  dVar41 = (double)CONCAT44(fVar14 * auVar29._12_4_ + auVar28._4_4_ * fVar16 +
                            fVar27 * auVar29._0_4_,
                            fVar27 * auVar29._12_4_ + auVar28._0_4_ * fVar16 +
                            fVar24 * auVar26._0_4_) -
           (double)CONCAT44(fVar24 * auVar29._4_4_,auVar29._0_4_ * fVar14);
  fVar14 = 1.0 - (fVar32 * fVar35 + fVar34 * fVar8);
  fVar18 = SUB84(dVar41,0);
  fVar19 = (float)((ulong)dVar41 >> 0x20);
  fVar16 = 1.0 - (fVar31 + fVar32 * fVar35);
  fVar24 = fVar33 * fVar33;
  fVar27 = fVar18 * fVar18;
  auVar26._4_4_ = fVar27;
  auVar26._0_4_ = fVar24;
  auVar26._8_4_ = fVar19 * fVar19;
  auVar26._12_4_ = fVar22 * fVar22;
  auVar28._4_4_ = fVar27;
  auVar28._0_4_ = fVar24;
  auVar28._8_4_ = fVar19 * fVar19;
  auVar28._12_4_ = fVar22 * fVar22;
  auVar26 = NEON_ext(auVar26,auVar28,8,1);
  fVar24 = SQRT(fVar24 + fVar27 + auVar26._0_4_ + auVar26._4_4_);
  fVar33 = fVar33 / fVar24;
  fVar18 = fVar18 / fVar24;
  fVar19 = fVar19 / fVar24;
  fVar22 = fVar22 / fVar24;
  fVar27 = local_f8 * fVar18 - local_fc * fVar19;
  fVar32 = local_fc * fVar33 - local_100 * fVar18;
  fVar27 = fVar27 + fVar27;
  fVar35 = 1.0 - (fVar31 + fVar34 * fVar8);
  fVar8 = local_100 * fVar19 - local_f8 * fVar33;
  fVar32 = fVar32 + fVar32;
  fVar8 = fVar8 + fVar8;
  fVar24 = (fVar42 * auVar29._12_4_ - fVar23) + (fVar40 * auVar29._4_4_ - fVar36 * auVar29._8_4_) +
           fVar21 + fVar11 * auVar29._12_4_ + (fVar25 * auVar29._4_4_ - fVar12 * auVar29._8_4_) +
           local_100 + fVar27 * fVar22 + (fVar32 * fVar18 - fVar8 * fVar19);
  fVar30 = (fVar42 * auVar29._8_4_ - fVar40 * auVar29._0_4_) + (fVar36 * auVar29._12_4_ - fVar30) +
           fVar20 + fVar12 * auVar29._12_4_ + (fVar11 * auVar29._8_4_ - fVar25 * auVar29._0_4_) +
           local_fc + fVar8 * fVar22 + (fVar27 * fVar19 - fVar32 * fVar33);
  fVar9 = (fVar36 * auVar29._0_4_ - fVar42 * auVar29._4_4_) + (fVar40 * auVar29._12_4_ - fVar9) +
          (fVar12 * auVar29._0_4_ - fVar11 * auVar29._4_4_) + fVar17 + fVar25 * auVar29._12_4_ +
          (fVar8 * fVar33 - fVar27 * fVar18) + local_f8 + fVar32 * fVar22;
  fVar8 = fVar24 - *param_5;
  fVar27 = fVar30 - param_5[1];
  fVar23 = fVar9 - param_5[2];
  local_110 = fVar14 + fVar8 * (fVar37 + fVar27 * fVar10 * fVar23);
  local_10c = fVar39 + fVar8 * (fVar35 + fVar27 * fVar15 * fVar23);
  local_108 = fVar38 + fVar8 * (fVar13 + fVar27 * fVar16 * fVar23);
  if (param_8 == (long *)0x0) {
    fVar8 = 1.0 / local_108;
    local_118 = CONCAT44(fVar8 * local_10c,local_110 * fVar8);
    local_120 = fVar8 * fVar8 * -local_110;
    local_11c = fVar8 * fVar8 * -local_10c;
    local_130 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * fVar8,(float)_DAT_00416a00 * fVar8)
    ;
    uStack_128 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * fVar8,(float)_UNK_00416a08 * fVar8
                         );
  }
  else {
    local_148[0] = &local_110;
    local_158[0] = &local_118;
    local_178[0] = &local_130;
    local_168 = 2;
    local_1a0[0] = 0;
    uStack_188 = _UNK_00412ae8;
    local_190 = _DAT_00412ae0;
    uVar7 = (**(code **)(*param_8 + 0xd0))(param_8,local_148,local_158,local_178,local_1a0);
    if ((uVar7 & 1) == 0) {
      local_118 = 0x459c4000459c4000;
    }
  }
  fVar27 = fVar18 + fVar18;
  fVar23 = fVar19 + fVar19;
  local_1d4 = fVar22 * (fVar33 + fVar33);
  fVar8 = fVar33 * (fVar33 + fVar33);
  local_1dc = fVar33 * fVar27 - fVar22 * fVar23;
  local_1e4 = fVar33 * fVar27 + fVar22 * fVar23;
  local_1d0 = fVar33 * fVar23 + fVar22 * fVar27;
  local_1e0 = fVar33 * fVar23 - fVar22 * fVar27;
  local_1cc = fVar18 * fVar23 - local_1d4;
  local_1d4 = fVar18 * fVar23 + local_1d4;
  local_1e8 = 1.0 - (fVar18 * fVar27 + fVar19 * fVar23);
  local_1c8 = 1.0 - (fVar8 + fVar18 * fVar27);
  local_1d8 = 1.0 - (fVar8 + fVar19 * fVar23);
  fStack_1bc = local_130._4_4_ + fVar14 * (fVar39 + uStack_128._4_4_ * fVar38 * local_11c);
  local_1c0 = (float)local_130 + fVar14 * ((float)uStack_128 + fVar39 * local_120 * fVar38);
  fStack_1b8 = (float)local_130 + fVar37 * ((float)uStack_128 + fVar35 * local_120 * fVar13);
  fStack_1b4 = fVar37 + local_130._4_4_ * (uStack_128._4_4_ + fVar35 * local_11c * fVar13);
  local_1b0 = (float)local_130 + fVar10 * ((float)uStack_128 + fVar15 * local_120 * fVar16);
  fStack_1ac = fVar10 + local_130._4_4_ * (local_11c + fVar16 * fVar15 * uStack_128._4_4_);
  if (param_9 != (long *)0x0 || param_10 != (long *)0x0) {
    local_f0 = &local_1e8;
    pfStack_e8 = &local_100;
    local_220 = local_1c0;
    fStack_21c = fStack_1bc;
    local_218 = fStack_1b8;
    fStack_214 = fStack_1b4;
    local_210 = local_1b0;
    fStack_20c = fStack_1ac;
    FUN_00a01eb0(&local_2b0,&local_f0);
    fVar8 = -local_1b0;
    fVar27 = -fStack_1ac;
    local_200 = (local_2a0._4_4_ * fVar8 - fStack_1b8 * (float)local_2a0) - local_1c0 * fStack_2a4;
    fStack_1fc = (local_2a0._4_4_ * fVar27 - fStack_1b4 * (float)local_2a0) -
                 fStack_1bc * fStack_2a4;
    fStack_1f0 = ((float)local_290 * fVar8 - fStack_1b8 * local_298._4_4_) -
                 local_1c0 * (float)local_298;
    fStack_1ec = ((float)local_290 * fVar27 - fStack_1b4 * local_298._4_4_) -
                 fStack_1bc * (float)local_298;
    local_208 = CONCAT44((fVar27 * fStack_2a8 - fStack_1b4 * fStack_2ac) - fStack_1bc * local_2b0,
                         (fVar8 * fStack_2a8 - fStack_1b8 * fStack_2ac) - local_1c0 * local_2b0);
    fVar8 = -(float)*param_2;
    fVar27 = -(float)((ulong)*param_2 >> 0x20);
    fVar23 = -*(float *)(param_2 + 1);
    fVar33 = *(float *)((long)param_2 + 0xc);
    fVar37 = fVar8 * fVar8;
    fVar39 = fVar27 * fVar27;
    auVar1._4_4_ = fVar39;
    auVar1._0_4_ = fVar37;
    auVar1._8_4_ = fVar23 * fVar23;
    auVar1._12_4_ = fVar33 * fVar33;
    auVar2._4_4_ = fVar39;
    auVar2._0_4_ = fVar37;
    auVar2._8_4_ = fVar23 * fVar23;
    auVar2._12_4_ = fVar33 * fVar33;
    auVar26 = NEON_ext(auVar1,auVar2,8,1);
    fVar37 = SQRT(fVar37 + fVar39 + auVar26._0_4_ + auVar26._4_4_);
    fVar8 = fVar8 / fVar37;
    fVar27 = fVar27 / fVar37;
    fVar23 = fVar23 / fVar37;
    fVar33 = fVar33 / fVar37;
    fVar39 = fVar27 + fVar27;
    fVar36 = fVar23 + fVar23;
    fVar14 = (fVar8 + fVar8) * fVar33;
    fVar37 = (fVar8 + fVar8) * fVar8;
    fVar16 = fVar39 * fVar8 - fVar36 * fVar33;
    fVar40 = fVar36 * fVar8 + fVar39 * fVar33;
    fStack_2ac = fVar39 * fVar8 + fVar36 * fVar33;
    fVar15 = fVar36 * fVar27 - fVar14;
    fVar10 = fVar36 * fVar8 - fVar39 * fVar33;
    fVar14 = fVar36 * fVar27 + fVar14;
    fVar33 = 1.0 - (fVar39 * fVar27 + fVar36 * fVar23);
    fVar8 = 1.0 - (fVar37 + fVar36 * fVar23);
    fVar27 = 1.0 - (fVar37 + fVar39 * fVar27);
    if (param_10 != (long *)0x0) {
      local_b0 = &local_220;
      fStack_2a4 = 0.0;
      local_2a0 = 0;
      uStack_288 = 0;
      local_250 = 0;
      local_238 = 0;
      uStack_268 = 0;
      local_270 = 0;
      local_298 = CONCAT44(fVar8,fVar16);
      local_290 = (ulong)(uint)fVar14;
      _local_280 = CONCAT44(fVar15,fVar40);
      local_278 = (ulong)(uint)fVar27;
      local_260 = (ulong)(uint)fVar33 << 0x20;
      _fStack_258 = CONCAT44(fVar10,fStack_2ac);
      uStack_248 = (ulong)(uint)fVar16 << 0x20;
      _fStack_240 = CONCAT44(fVar14,fVar8);
      local_230 = (ulong)(uint)fVar40 << 0x20;
      _fStack_228 = CONCAT44(fVar27,fVar15);
      local_2b0 = fVar33;
      fStack_2a8 = fVar10;
      local_a8 = &local_2b0;
      FUN_00a02084(&local_f0,&local_b0,auStack_b8);
      param_10[1] = (long)pfStack_e8;
      *param_10 = (long)local_f0;
      param_10[3] = lStack_d8;
      param_10[2] = (long)local_e0;
      param_10[5] = lStack_c8;
      param_10[4] = local_d0;
    }
    if (param_9 != (long *)0x0) {
      local_2b0 = -fVar33;
      fStack_2a8 = -fVar10;
      fStack_2a4 = 0.0;
      local_2a0 = 0;
      uStack_288 = 0;
      local_270 = 0;
      local_298 = CONCAT44(-fVar8,-fVar16);
      local_290 = (ulong)(uint)-fVar14;
      _local_280 = CONCAT44(-fVar15,-fVar40);
      local_278 = (ulong)(uint)-fVar27;
      _fStack_258 = CONCAT44(fStack_2a8,-fStack_2ac);
      _fStack_240 = CONCAT44(-fVar14,-fVar8);
      _fStack_228 = CONCAT44(-fVar27,-fVar15);
      local_b0 = &local_220;
      fVar37 = *(float *)((long)param_3 + 0x14) - *(float *)((long)param_2 + 0x14);
      fVar39 = *(float *)(param_3 + 2) - *(float *)(param_2 + 2);
      fVar23 = *(float *)(param_3 + 3) - *(float *)(param_2 + 3);
      local_a8 = &local_2b0;
      uStack_268 = CONCAT44(fStack_2ac + (fVar23 * fVar8 - fVar37 * fVar15) * 0.0,
                            fVar33 + (fVar16 * fVar23 - fVar37 * fVar40) * 0.0);
      local_260 = CONCAT44(local_2b0,fVar10 + (fVar23 * fVar14 - fVar37 * fVar27) * 0.0);
      local_250 = CONCAT44((fVar8 + fVar15 * fVar39 * 0.0) - fStack_2ac * fVar23,
                           (fVar16 + fVar40 * fVar39 * 0.0) - fVar33 * fVar23);
      uStack_248 = CONCAT44(-fVar16,(fVar14 + fVar27 * fVar39 * 0.0) - fVar10 * fVar23);
      local_238 = CONCAT44(fStack_2ac + fVar37 * (fVar15 * 0.0 - fVar39 * fVar8),
                           fVar33 + fVar37 * (fVar40 * 0.0 - fVar39 * fVar16));
      local_230 = CONCAT44(-fVar40,fVar10 + fVar37 * (fVar27 * 0.0 - fVar39 * fVar14));
      fStack_2ac = -fStack_2ac;
      FUN_00a02084(&local_f0,&local_b0,auStack_b8);
      param_9[1] = (long)pfStack_e8;
      *param_9 = (long)local_f0;
      param_9[3] = lStack_d8;
      param_9[2] = (long)local_e0;
      param_9[5] = lStack_c8;
      param_9[4] = local_d0;
    }
  }
  if (param_11 != (undefined8 *)0x0) {
    fVar30 = fVar30 - param_5[1];
    fVar9 = fVar9 - param_5[2];
    fVar24 = fVar24 - *param_5;
    param_11[1] = CONCAT44((fStack_1ac * fVar24 + fStack_1b4 * 0.0) - fStack_1bc * fVar9,
                           (local_1b0 * fVar24 + fStack_1b8 * 0.0) - local_1c0 * fVar9);
    *param_11 = CONCAT44((fStack_1b4 * fVar9 - fStack_1ac * fVar30) + fStack_1bc * 0.0,
                         (fStack_1b8 * fVar9 - local_1b0 * fVar30) + local_1c0 * 0.0);
    param_11[2] = CONCAT44((fStack_1ac * 0.0 - fStack_1b4 * fVar24) + fStack_1bc * fVar30,
                           (local_1b0 * 0.0 - fStack_1b8 * fVar24) + local_1c0 * fVar30);
  }
  if (param_12 != (undefined8 *)0x0) {
    param_12[1] = CONCAT44(-fStack_1b4,-fStack_1b8);
    *param_12 = CONCAT44(-fStack_1bc,-local_1c0);
    param_12[2] = CONCAT44(-fStack_1ac,-local_1b0);
  }
  if (param_13 != 0) {
    fVar9 = *param_6;
    fVar24 = param_6[1];
    fVar27 = param_6[2];
    fVar30 = param_6[3];
    fVar33 = fVar24 + fVar24;
    fVar37 = fVar27 + fVar27;
    fVar36 = (fVar9 + fVar9) * fVar30;
    fVar23 = fVar9 * (fVar9 + fVar9);
    fVar8 = 1.0 / param_6[4];
    fVar39 = -fVar8;
    local_f0 = &local_1c0;
    pfStack_e8 = &local_1e8;
    local_e0 = &local_2b0;
    local_290 = CONCAT44(local_290._4_4_,fVar8 * (1.0 - (fVar23 + fVar24 * fVar33)) * fVar39);
    local_2b0 = -(fVar9 * fVar33 - fVar37 * fVar30) * fVar8;
    fStack_2ac = -(1.0 - (fVar23 + fVar27 * fVar37)) * fVar8;
    fStack_2a8 = -(fVar24 * fVar37 + fVar36) * fVar8;
    fStack_2a4 = (1.0 - (fVar24 * fVar33 + fVar27 * fVar37)) * fVar8;
    local_298 = CONCAT44((fVar24 * fVar37 - fVar36) * fVar39 * fVar8,
                         (fVar9 * fVar37 + fVar33 * fVar30) * fVar39 * fVar8);
    local_2a0 = CONCAT44((fVar9 * fVar37 - fVar33 * fVar30) * fVar8,
                         (fVar9 * fVar33 + fVar37 * fVar30) * fVar8);
    FUN_00a01d54(param_13,&local_f0,&local_220);
  }
  *param_1 = CONCAT44((float)((ulong)local_118 >> 0x20) - (float)((ulong)*param_7 >> 0x20),
                      (float)local_118 - (float)*param_7);
  return;
}


// ==== 009f876c  FUN_009f876c  size=1136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f876c(undefined8 *param_1,undefined8 *param_2,float *param_3,float *param_4,
                 undefined8 *param_5,long *param_6,undefined8 *param_7,undefined8 *param_8,
                 float *param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_d8 [2];
  undefined8 local_c8;
  undefined8 *local_b8 [2];
  float *local_a8 [3];
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  
  fVar12 = *param_4;
  fVar13 = param_4[1];
  fVar6 = -(float)*param_2;
  fVar8 = -(float)((ulong)*param_2 >> 0x20);
  fVar10 = -*(float *)(param_2 + 1);
  fVar9 = *(float *)((long)param_2 + 0xc);
  fVar16 = param_4[2] + param_4[2];
  auVar7._0_4_ = fVar6 * fVar6;
  auVar7._4_4_ = fVar8 * fVar8;
  auVar7._8_4_ = fVar10 * fVar10;
  auVar7._12_4_ = fVar9 * fVar9;
  auVar18 = NEON_ext(auVar7,auVar7,8,1);
  fVar14 = SQRT(auVar7._0_4_ + auVar7._4_4_ + auVar18._0_4_ + auVar18._4_4_);
  fVar11 = 1.0 / param_4[4];
  fVar6 = fVar6 / fVar14;
  fVar8 = fVar8 / fVar14;
  fVar10 = fVar10 / fVar14;
  fVar9 = fVar9 / fVar14;
  fVar21 = fVar11 * (fVar12 + fVar16 * (fVar13 + fVar13) * param_4[3]);
  fVar16 = fVar11 * (fVar13 * fVar16 - (fVar12 + fVar12) * param_4[3]);
  fVar11 = fVar11 * (1.0 - (fVar12 + (fVar12 + fVar12) * fVar13 * (fVar13 + fVar13)));
  fVar17 = fVar8 + fVar8;
  fVar20 = fVar10 + fVar10;
  fVar13 = fVar21 - *param_3;
  fVar14 = fVar16 - param_3[1];
  fVar12 = fVar11 - param_3[2];
  fVar22 = (fVar6 + fVar6) * fVar9;
  fVar15 = (fVar6 + fVar6) * fVar6;
  fVar26 = fVar17 * fVar6 - fVar20 * fVar9;
  fVar25 = fVar17 * fVar6 + fVar20 * fVar9;
  fVar23 = fVar20 * fVar6 + fVar17 * fVar9;
  fVar27 = fVar20 * fVar6 - fVar17 * fVar9;
  fVar9 = fVar20 * fVar8 - fVar22;
  fVar22 = fVar20 * fVar8 + fVar22;
  fVar6 = 1.0 - (fVar17 * fVar8 + fVar20 * fVar10);
  fVar10 = 1.0 - (fVar15 + fVar20 * fVar10);
  fVar8 = 1.0 - (fVar15 + fVar17 * fVar8);
  local_70 = fVar6 + fVar13 * (fVar26 + fVar14 * fVar23 * fVar12);
  local_6c = fVar25 + fVar13 * (fVar10 + fVar14 * fVar9 * fVar12);
  local_68 = fVar27 + fVar13 * (fVar22 + fVar14 * fVar8 * fVar12);
  if (param_6 == (long *)0x0) {
    local_68 = 1.0 / local_68;
    local_80 = local_68 * -local_70 * local_68;
    local_7c = local_68 * -local_6c * local_68;
    local_90 = CONCAT44((float)((ulong)_DAT_00416a00 >> 0x20) * local_68,
                        (float)_DAT_00416a00 * local_68);
    uStack_88 = CONCAT44((float)((ulong)_UNK_00416a08 >> 0x20) * local_68,
                         (float)_UNK_00416a08 * local_68);
    local_78 = CONCAT44(local_68 * local_6c,local_68 * local_70);
  }
  else {
    local_a8[0] = &local_70;
    local_b8[0] = &local_78;
    local_d8[0] = &local_90;
    local_c8 = 2;
    local_100[0] = 0;
    uStack_e8 = DAT_00412ae0._8_8_;
    local_f0 = (undefined8)DAT_00412ae0;
    uVar5 = (**(code **)(*param_6 + 0xd0))(param_6,local_a8,local_b8,local_d8,local_100);
    if ((uVar5 & 1) == 0) {
      local_78 = 0x459c4000459c4000;
    }
  }
  fVar17 = (float)uStack_88;
  fVar20 = (float)((ulong)uStack_88 >> 0x20);
  fVar12 = (float)local_90;
  fVar13 = (float)((ulong)local_90 >> 0x20);
  fVar14 = local_80 * fVar27 + fVar17 * fVar25 + fVar12 * fVar6;
  fVar15 = local_7c * fVar27 + fVar20 * fVar25 + fVar13 * fVar6;
  fVar6 = local_80 * fVar22 + fVar17 * fVar10 + fVar12 * fVar26;
  fVar10 = local_7c * fVar22 + fVar20 * fVar10 + fVar13 * fVar26;
  fVar12 = local_80 * fVar8 + fVar17 * fVar9 + fVar12 * fVar23;
  fVar8 = local_7c * fVar8 + fVar20 * fVar9 + fVar13 * fVar23;
  if (param_7 != (undefined8 *)0x0) {
    fVar11 = fVar11 - param_3[2];
    fVar21 = fVar21 - *param_3;
    fVar16 = fVar16 - param_3[1];
    param_7[1] = CONCAT44((fVar8 * fVar21 + fVar10 * 0.0) - fVar15 * fVar11,
                          (fVar12 * fVar21 + fVar6 * 0.0) - fVar14 * fVar11);
    *param_7 = CONCAT44((fVar10 * fVar11 - fVar8 * fVar16) + fVar15 * 0.0,
                        (fVar6 * fVar11 - fVar12 * fVar16) + fVar14 * 0.0);
    param_7[2] = CONCAT44((fVar8 * 0.0 - fVar10 * fVar21) + fVar15 * fVar16,
                          (fVar12 * 0.0 - fVar6 * fVar21) + fVar14 * fVar16);
  }
  if (param_8 != (undefined8 *)0x0) {
    param_8[1] = CONCAT44(-fVar10,-fVar6);
    *param_8 = CONCAT44(-fVar15,-fVar14);
    param_8[2] = CONCAT44(-fVar8,-fVar12);
  }
  if (param_9 != (float *)0x0) {
    fVar11 = *param_4;
    fVar20 = param_4[1];
    fVar23 = param_4[2];
    fVar25 = param_4[3];
    fVar27 = fVar20 + fVar20;
    fVar28 = fVar23 + fVar23;
    fVar29 = (fVar11 + fVar11) * fVar25;
    fVar26 = fVar11 * (fVar11 + fVar11);
    fVar22 = 1.0 / param_4[4];
    fVar17 = -fVar22;
    fVar9 = fVar22 * (1.0 - (fVar26 + fVar20 * fVar27)) * fVar17;
    fVar13 = (fVar11 * fVar27 + fVar28 * fVar25) * fVar22;
    fVar16 = (fVar11 * fVar28 - fVar27 * fVar25) * fVar22;
    fVar21 = (fVar11 * fVar28 + fVar27 * fVar25) * fVar17 * fVar22;
    fVar17 = (fVar20 * fVar28 - fVar29) * fVar17 * fVar22;
    auVar19._0_4_ = -(fVar11 * fVar27 - fVar28 * fVar25) * fVar22;
    auVar19._4_4_ = -(1.0 - (fVar26 + fVar23 * fVar28)) * fVar22;
    auVar19._8_4_ = -(fVar20 * fVar28 + fVar29) * fVar22;
    auVar19._12_4_ = (1.0 - (fVar20 * fVar27 + fVar23 * fVar28)) * fVar22;
    auVar24._4_4_ = fVar16;
    auVar24._0_4_ = fVar13;
    auVar24._8_4_ = fVar21;
    auVar24._12_4_ = fVar17;
    auVar24 = NEON_ext(auVar19,auVar24,4,1);
    auVar18._4_4_ = fVar21;
    auVar18._0_4_ = fVar13;
    auVar18._8_4_ = auVar19._0_4_;
    auVar18._12_4_ = auVar19._8_4_;
    auVar7 = NEON_ext(auVar19,auVar18,0xc,1);
    auVar1._4_4_ = fVar16;
    auVar1._0_4_ = auVar24._4_4_;
    auVar1._8_4_ = auVar24._12_4_;
    auVar1._12_4_ = fVar16;
    auVar18 = NEON_ext(auVar1,auVar24,4,1);
    auVar7 = NEON_ext(auVar7,auVar7,8,1);
    *param_9 = fVar14 * auVar19._0_4_ + fVar12 * auVar19._8_4_ + fVar6 * auVar19._4_4_;
    auVar2._4_4_ = fVar16;
    auVar2._0_4_ = fVar13;
    auVar2._8_4_ = fVar21;
    auVar2._12_4_ = fVar17;
    auVar18 = NEON_ext(auVar18,auVar2,4,1);
    auVar7 = NEON_ext(auVar19,auVar7,0xc,1);
    fVar11 = fVar12 * fVar16 + fVar6 * auVar18._0_4_ + fVar14 * auVar7._0_4_;
    fVar6 = fVar12 * fVar9 + fVar6 * auVar18._4_4_ + fVar14 * auVar7._4_4_;
    fVar12 = fVar8 * auVar19._8_4_ + fVar10 * auVar18._8_4_ + fVar15 * auVar7._8_4_;
    fVar13 = fVar8 * fVar16 + fVar10 * auVar18._12_4_ + fVar15 * auVar7._12_4_;
    auVar3._4_4_ = fVar6;
    auVar3._0_4_ = fVar11;
    auVar3._8_4_ = fVar12;
    auVar3._12_4_ = fVar13;
    auVar4._4_4_ = fVar6;
    auVar4._0_4_ = fVar11;
    auVar4._8_4_ = fVar12;
    auVar4._12_4_ = fVar13;
    auVar7 = NEON_ext(auVar3,auVar4,8,1);
    param_9[1] = auVar7._0_4_;
    param_9[2] = fVar11;
    param_9[3] = auVar7._4_4_;
    param_9[4] = fVar6;
    param_9[5] = fVar9 * fVar8 + fVar10 * fVar17 + fVar15 * fVar21;
  }
  *param_1 = CONCAT44((float)((ulong)local_78 >> 0x20) - (float)((ulong)*param_5 >> 0x20),
                      (float)local_78 - (float)*param_5);
  return;
}


// ==== 009f8bdc  FUN_009f8bdc  size=1164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f8bdc(undefined1 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 uint param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  code *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined8 uStack_cc8;
  undefined8 uStack_cc0;
  undefined8 uStack_cb8;
  undefined8 local_cb0;
  undefined8 local_ca8;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  undefined1 auStack_c90 [16];
  undefined4 local_c80;
  int iStack_c7c;
  int local_b98;
  int local_af0;
  int local_a48;
  int local_9a0;
  int local_8f8;
  undefined1 local_196;
  undefined1 local_128;
  double local_120;
  double local_118;
  int local_110;
  long local_108;
  undefined8 local_100;
  undefined1 auStack_c0 [48];
  undefined8 local_90;
  undefined *local_80;
  undefined8 *local_78;
  long local_70;
  undefined **local_60;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((int)((ulong)(*(long *)(param_2 + 0x1e0) - *(long *)(param_2 + 0x1d8)) >> 5) * -0x55555555 +
      (int)((ulong)(*(long *)(param_2 + 0x1c0) - *(long *)(param_2 + 0x1b8)) >> 4) * -0x49249249 +
      (int)((ulong)(*(long *)(param_2 + 0x2b8) - *(long *)(param_2 + 0x2b0)) >> 5) * -0x69d0369d +
      (int)((ulong)(*(long *)(param_2 + 0x200) - *(long *)(param_2 + 0x1f8)) >> 5) * -0x55555555 +
      (int)((ulong)(*(long *)(param_2 + 0x240) - *(long *)(param_2 + 0x238)) >> 5) * -0x55555555 +
      (int)((ulong)(*(long *)(param_2 + 0x220) - *(long *)(param_2 + 0x218)) >> 4) * -0x49249249 +
      (int)((ulong)(*(long *)(param_2 + 0x260) - *(long *)(param_2 + 600)) >> 5) * -0x55555555 == 0)
  {
    *param_1 = 1;
    goto LAB_009f903c;
  }
  FUN_009f90b8(auStack_c90,*(undefined8 *)(param_2 + 0xa8));
  local_100 = *(undefined8 *)(param_2 + 0x28);
  dVar14 = *(double *)(param_2 + 0x30);
  if (0.0 < dVar14) {
    dVar15 = *(double *)(param_2 + 0x38);
    local_118 = dVar14;
    if (0.0 < dVar15) goto LAB_009f8d50;
LAB_009f8ce8:
    iVar5 = *(int *)(param_2 + 0x40);
  }
  else {
    dVar15 = *(double *)(param_2 + 0x38);
    if (dVar15 <= 0.0) goto LAB_009f8ce8;
LAB_009f8d50:
    iVar5 = *(int *)(param_2 + 0x40);
    local_120 = dVar15;
  }
  if (0 < iVar5) {
    local_110 = iVar5;
  }
  local_128 = *(undefined1 *)(param_2 + 0x45);
  local_108 = *(long *)(param_2 + 0x58);
  if ((param_5 & 1) != 0) {
    puVar10 = *(undefined1 **)(param_2 + 0xf0);
    puVar4 = *(undefined1 **)(param_2 + 0xf8);
    if (puVar10 != puVar4) {
      if ((undefined1 *)0x4f < puVar4 + (-0x50 - (long)puVar10)) {
        uVar1 = (ulong)(puVar4 + (-0x50 - (long)puVar10)) / 0x50 + 1;
        uVar12 = uVar1 & 0x7fffffffffffffe;
        puVar11 = puVar10 + uVar12 * 0x50;
        uVar13 = uVar12;
        do {
          *puVar10 = 1;
          puVar10[0x50] = 1;
          uVar13 = uVar13 - 2;
          puVar10 = puVar10 + 0xa0;
        } while (uVar13 != 0);
        puVar10 = puVar11;
        if (uVar1 == uVar12) goto LAB_009f8db8;
      }
      do {
        puVar11 = puVar10 + 0x50;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
LAB_009f8db8:
    puVar10 = *(undefined1 **)(param_2 + 0x110);
    puVar4 = *(undefined1 **)(param_2 + 0x118);
    *(undefined1 *)(param_2 + 0x150) = 1;
    if (puVar10 != puVar4) {
      if ((undefined1 *)0x2f < puVar4 + (-0x30 - (long)puVar10)) {
        uVar1 = (ulong)(puVar4 + (-0x30 - (long)puVar10)) / 0x30 + 1;
        uVar12 = uVar1 & 0xffffffffffffffe;
        puVar11 = puVar10 + uVar12 * 0x30;
        uVar13 = uVar12;
        do {
          *puVar10 = 1;
          puVar10[0x30] = 1;
          uVar13 = uVar13 - 2;
          puVar10 = puVar10 + 0x60;
        } while (uVar13 != 0);
        puVar10 = puVar11;
        if (uVar1 == uVar12) goto LAB_009f8e38;
      }
      do {
        puVar11 = puVar10 + 0x30;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
LAB_009f8e38:
    puVar10 = *(undefined1 **)(param_2 + 0x130);
    puVar4 = *(undefined1 **)(param_2 + 0x138);
    if (puVar10 != puVar4) {
      if ((ulong)(puVar4 + (-0x20 - (long)puVar10)) >> 5 != 0) {
        uVar1 = ((ulong)(puVar4 + (-0x20 - (long)puVar10)) >> 5) + 1;
        uVar12 = uVar1 & 0xffffffffffffffe;
        puVar11 = puVar10 + 0x20;
        puVar10 = puVar10 + uVar12 * 0x20;
        uVar13 = uVar12;
        do {
          puVar11[-0x20] = 1;
          *puVar11 = 1;
          uVar13 = uVar13 - 2;
          puVar11 = puVar11 + 0x40;
        } while (uVar13 != 0);
        if (uVar1 == uVar12) goto LAB_009f8e94;
      }
      do {
        puVar11 = puVar10 + 0x20;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
  }
LAB_009f8e94:
  local_ca8 = 0;
  uStack_cc8 = 0;
  local_cd0 = 0;
  uStack_cb8 = 0;
  uStack_cc0 = 0;
  uStack_c98 = _UNK_0040f948;
  local_ca0 = _DAT_0040f940;
  puVar3 = (undefined8 *)0x0;
  if (*(char *)(param_2 + 0xd) != '\0') {
    puVar3 = &local_cd0;
  }
                    /* try { // try from 009f8ebc to 009f8ec7 has its CatchHandler @ 009f90a0 */
  local_90 = param_4;
  FUN_009f9770(param_2,auStack_c90,puVar3);
  local_196 = 0;
                    /* try { // try from 009f8ecc to 009f8ecf has its CatchHandler @ 009f90a4 */
  local_cd8 = FUN_017653d8();
  if (0.0 < *(double *)(param_2 + 0x60)) {
    local_78 = &local_cd8;
    local_80 = PTR_DAT_0199b7d8 + 0x10;
    local_70 = param_2;
    local_60 = &local_80;
    FUN_00a0e62c(&local_80,auStack_c0);
    if (&local_80 == local_60) {
      pcVar9 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (undefined **)0x0) goto LAB_009f8f3c;
      pcVar9 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar9)();
  }
LAB_009f8f3c:
  lVar7 = local_108;
  if (local_108 != 0) {
    lVar2 = local_108 + 0x3d8;
                    /* try { // try from 009f8f48 to 009f8f4f has its CatchHandler @ 009f906c */
    FUN_01910b30(lVar2);
    *(undefined1 *)(lVar7 + 4) = 1;
    FUN_018f547c(lVar7 + 0x400);
    FUN_01910b6c(lVar2);
  }
                    /* try { // try from 009f8f68 to 009f8f6f has its CatchHandler @ 009f9070 */
  FUN_009f9ef8(auStack_c90);
  if (lVar7 != 0) {
                    /* try { // try from 009f8f78 to 009f8f7f has its CatchHandler @ 009f9068 */
    FUN_01910b30(lVar7 + 0x3d8);
    *(undefined1 *)(lVar7 + 4) = 0;
    FUN_018f547c(lVar7 + 0x400);
    FUN_01910b6c(lVar7 + 0x3d8);
  }
  bVar8 = iStack_c7c - 3U < 2;
  *(int *)(param_1 + 8) =
       (int)((ulong)(*(long *)(param_2 + 0x200) - *(long *)(param_2 + 0x1f8)) >> 5) * -0x55555555;
  *(undefined4 *)(param_1 + 0xc) = local_c80;
  *(int *)(param_1 + 4) = local_9a0 * 6 + local_8f8 * 2 + (local_af0 + local_a48 + local_b98) * 3;
  *param_1 = bVar8;
  if (bVar8) {
    if (*(char *)(param_2 + 0x68) != '\0') {
                    /* try { // try from 009f9004 to 009f9033 has its CatchHandler @ 009f90a4 */
      FUN_009ed1f8(param_2);
    }
    if (param_3 != (undefined8 *)0x0) {
      uVar16 = 0xbff0000000000000;
      if (*(char *)(param_2 + 0xd) != '\0') {
        uVar16 = local_cb0;
      }
      *param_3 = uVar16;
    }
    FUN_009fb9f0(param_2,auStack_c90);
  }
  FUN_009fc23c(auStack_c90);
LAB_009f903c:
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009f90b8  FUN_009f90b8  size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f90b8(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = param_2;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = param_2;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = param_2;
  param_1[0x45] = 0;
  param_1[0x46] = param_2;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  param_1[0x49] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = param_2;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = param_2;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = param_2;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = param_2;
  param_1[0x5a] = 0;
  param_1[0x5b] = param_2;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0x3f800000;
  param_1[0x5e] = 0;
  *(undefined4 *)(param_1 + 0x5f) = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = param_2;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = param_2;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = param_2;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = param_2;
  param_1[0x6f] = 0;
  param_1[0x70] = param_2;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 0x3f800000;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = param_2;
  param_1[0x7b] = 0;
  param_1[0x7c] = param_2;
  param_1[0x7d] = 0;
  param_1[0x7a] = param_1 + 0x7b;
  param_1[0x82] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = param_2;
  param_1[0x85] = 0;
  param_1[0x86] = param_2;
  param_1[0x87] = 0;
  param_1[0x8c] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x84] = param_1 + 0x85;
  param_1[0x8f] = 0;
  param_1[0x8d] = param_2;
  param_1[0x90] = param_2;
  param_1[0x91] = 0;
  param_1[0x8e] = param_1 + 0x8f;
  param_1[0x96] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x97] = param_2;
  param_1[0x99] = 0;
  param_1[0x9a] = param_2;
  param_1[0x9b] = 0;
  param_1[0x98] = param_1 + 0x99;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0xa1] = param_2;
  param_1[0xa3] = 0;
  param_1[0xa4] = param_2;
  param_1[0xa5] = 0;
  param_1[0xa2] = param_1 + 0xa3;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xab] = param_2;
  param_1[0xad] = 0;
  param_1[0xae] = param_2;
  param_1[0xaf] = 0;
  param_1[0xac] = param_1 + 0xad;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
  param_1[0xb5] = param_2;
  param_1[0xb7] = 0;
  param_1[0xb8] = param_2;
  param_1[0xb9] = 0;
  param_1[0xb6] = param_1 + 0xb7;
  param_1[0xba] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xbf] = param_2;
                    /* try { // try from 009f934c to 009f935b has its CatchHandler @ 009f95bc */
  FUN_00a029d0(param_1 + 0xc0,param_2,&DAT_019c0290);
  uVar5 = param_1[10];
  param_1[0xdf] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xe2] = uVar5;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  param_1[0xe5] = uVar5;
  param_1[0xe6] = 0;
  param_1[0xe7] = uVar5;
  param_1[0xe8] = 0;
  *(undefined4 *)(param_1 + 0xe9) = 0x3f800000;
  param_1[0xea] = 0;
  *(undefined4 *)(param_1 + 0xeb) = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xef] = uVar5;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xf2] = uVar5;
  param_1[0xf3] = 0;
  param_1[0xf4] = uVar5;
  param_1[0xf5] = 0;
  *(undefined4 *)(param_1 + 0xf6) = 0x3f800000;
  param_1[0xf7] = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  param_1[0xfa] = 0;
  param_1[0xf9] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = uVar5;
  param_1[0xfe] = 0;
  param_1[0xfd] = 0;
  param_1[0xff] = uVar5;
  param_1[0x100] = 0;
  param_1[0x101] = uVar5;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0x3f800000;
  param_1[0x104] = 0;
  *(undefined4 *)(param_1 + 0x105) = 0;
  param_1[0x108] = 0;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  param_1[0x109] = uVar5;
  param_1[0x10b] = 0;
  param_1[0x10a] = 0;
  param_1[0x10c] = uVar5;
  param_1[0x10d] = 0;
  param_1[0x10e] = uVar5;
  param_1[0x10f] = 0;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  param_1[0x111] = 0;
  *(undefined4 *)(param_1 + 0x112) = 0;
  param_1[0x114] = 0;
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = uVar5;
  param_1[0x118] = 0;
  param_1[0x117] = 0;
  param_1[0x119] = uVar5;
  param_1[0x11a] = 0;
  param_1[0x11b] = uVar5;
  param_1[0x11c] = 0;
  *(undefined4 *)(param_1 + 0x11d) = 0x3f800000;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x122] = 0;
  param_1[0x121] = 0;
  param_1[0x120] = 0;
  param_1[0x123] = param_2;
                    /* try { // try from 009f9470 to 009f947f has its CatchHandler @ 009f9510 */
  FUN_00a02d38(param_1 + 0x124,param_2,param_1 + 0xc0,param_1 + 0xbc);
  uVar2 = _DAT_00414100;
  uVar1 = _UNK_0040f398;
  uVar5 = _DAT_0040f390;
  param_1[0x163] = _UNK_00414108;
  param_1[0x162] = uVar2;
  uVar3 = _UNK_00412f88;
  uVar2 = _DAT_00412f80;
  param_1[0x161] = uVar1;
  param_1[0x160] = uVar5;
  param_1[0x167] = 0x4341c37937e08000;
  param_1[0x166] = uVar1;
  param_1[0x165] = uVar5;
  *(undefined4 *)(param_1 + 0x169) = 0;
  param_1[0x16c] = 0;
  param_1[0x16b] = 0;
  *(undefined4 *)(param_1 + 0x170) = 500;
  puVar4 = PTR_DAT_0199b508;
  *(undefined1 *)(param_1 + 0x16d) = 0;
  param_1[0x16f] = uVar3;
  param_1[0x16e] = uVar2;
  param_1[0x178] = 0;
  param_1[0x17e] = 0;
  *(undefined8 *)((long)param_1 + 0xb8c) = 0;
  *(undefined8 *)((long)param_1 + 0xb84) = 0;
  *(undefined4 *)((long)param_1 + 0xb94) = 0;
  param_1[0x180] = puVar4;
  return;
}


// ==== 009f9770  FUN_009f9770  size=1816

void FUN_009f9770(char *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  char *local_78;
  long local_70;
  double local_68;
  char local_60;
  double local_58;
  long local_50;
  long local_48;
  
  local_70 = *(long *)(param_2 + 0xc00);
  lVar6 = *(long *)(param_2 + 0x50);
  local_68 = 1.0;
  local_78 = "add error";
  local_60 = '\0';
  if (local_70 == 0) {
    local_58 = 0.0;
    local_48 = 0;
  }
  else {
    lVar3 = FUN_018f5418();
    local_58 = (double)lVar3 / 1000000000.0;
    if (lVar6 == 0) {
      local_48 = 0;
      cVar1 = *param_1;
      cVar2 = param_1[0x68];
      goto joined_r0x009f990c;
    }
    local_48 = *(long *)(lVar6 + 0x10);
    if (local_48 != 0) {
      local_48 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
      cVar1 = *param_1;
      cVar2 = param_1[0x68];
      goto joined_r0x009f990c;
    }
  }
  cVar1 = *param_1;
  cVar2 = param_1[0x68];
joined_r0x009f990c:
  local_50 = lVar6;
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      lVar6 = *(long *)(param_1 + 0x1b8);
      lVar3 = *(long *)(param_1 + 0x1c0);
      lVar5 = *(long *)(param_2 + 0x3b8) - *(long *)(param_2 + 0x3b0) >> 3;
      uVar8 = (ulong)((int)lVar5 * 0x4f72c235 + (int)((ulong)(lVar3 - lVar6) >> 4) * -0x49249249);
      if ((ulong)((*(long *)(param_2 + 0x3c0) - *(long *)(param_2 + 0x3b0) >> 3) *
                 0x34f72c234f72c235) < uVar8) {
                    /* try { // try from 009f9c04 to 009f9c0b has its CatchHandler @ 009f9e8c */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x3c8),uVar8 * 0xe8,8);
        lVar3 = lVar6 + lVar5 * 8;
        sVar4 = *(long *)(param_2 + 0x3b8) - (long)*(void **)(param_2 + 0x3b0);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x3b0),sVar4);
        }
        *(void **)(param_2 + 0x3b0) = pvVar7;
        *(long *)(param_2 + 0x3b8) = lVar3;
        *(ulong *)(param_2 + 0x3c0) = lVar6 + uVar8 * 0xe8;
        lVar6 = *(long *)(param_1 + 0x1b8);
        lVar3 = *(long *)(param_1 + 0x1c0);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x70) {
                    /* try { // try from 009f9c58 to 009f9c67 has its CatchHandler @ 009f9e94 */
        FUN_00a0d9e8(param_2,lVar6,param_3);
      }
      lVar6 = *(long *)(param_1 + 0x1d8);
      lVar3 = *(long *)(param_1 + 0x1e0);
      lVar5 = *(long *)(param_2 + 0x408) - *(long *)(param_2 + 0x400) >> 5;
      uVar8 = (ulong)((int)lVar5 * -0x55555555 + (int)((ulong)(lVar3 - lVar6) >> 5) * -0x55555555);
      if ((ulong)((*(long *)(param_2 + 0x410) - *(long *)(param_2 + 0x400) >> 5) *
                 -0x5555555555555555) < uVar8) {
                    /* try { // try from 009f9cd0 to 009f9cd7 has its CatchHandler @ 009f9e8c */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x418),uVar8 * 0x60,8);
        lVar3 = lVar6 + lVar5 * 0x20;
        sVar4 = *(long *)(param_2 + 0x408) - (long)*(void **)(param_2 + 0x400);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x400),sVar4);
        }
        *(void **)(param_2 + 0x400) = pvVar7;
        *(long *)(param_2 + 0x408) = lVar3;
        *(ulong *)(param_2 + 0x410) = lVar6 + uVar8 * 0x60;
        lVar6 = *(long *)(param_1 + 0x1d8);
        lVar3 = *(long *)(param_1 + 0x1e0);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x60) {
                    /* try { // try from 009f9d24 to 009f9d33 has its CatchHandler @ 009f9e90 */
        FUN_00a0dc24(param_2,lVar6,param_3);
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 0x1f8);
      lVar3 = *(long *)(param_1 + 0x200);
      lVar5 = *(long *)(param_2 + 0x458) - *(long *)(param_2 + 0x450) >> 5;
      uVar8 = (ulong)((int)lVar5 * -0x33333333 + (int)((ulong)(lVar3 - lVar6) >> 5) * -0x55555555);
      if ((ulong)((*(long *)(param_2 + 0x460) - *(long *)(param_2 + 0x450) >> 5) *
                 -0x3333333333333333) < uVar8) {
                    /* try { // try from 009f9970 to 009f9977 has its CatchHandler @ 009f9e8c */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x468),uVar8 * 0xa0,8);
        lVar3 = lVar6 + lVar5 * 0x20;
        sVar4 = *(long *)(param_2 + 0x458) - (long)*(void **)(param_2 + 0x450);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x450),sVar4);
        }
        *(void **)(param_2 + 0x450) = pvVar7;
        *(long *)(param_2 + 0x458) = lVar3;
        *(ulong *)(param_2 + 0x460) = lVar6 + uVar8 * 0xa0;
        lVar6 = *(long *)(param_1 + 0x1f8);
        lVar3 = *(long *)(param_1 + 0x200);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x60) {
                    /* try { // try from 009f99c4 to 009f99d3 has its CatchHandler @ 009f9ea0 */
        FUN_00a0d668(param_2,lVar6,param_3);
      }
    }
  }
  else if (cVar2 == '\0') {
    lVar5 = *(long *)(param_1 + 0x220);
    lVar6 = *(long *)(param_1 + 0x218);
    lVar3 = *(long *)(param_2 + 0x4a8) - *(long *)(param_2 + 0x4a0) >> 4;
    uVar8 = (ulong)((int)lVar3 * -0x3d70a3d7 + (int)((ulong)(lVar5 - lVar6) >> 4) * -0x49249249);
    if ((ulong)((*(long *)(param_2 + 0x4b0) - *(long *)(param_2 + 0x4a0) >> 4) * -0x70a3d70a3d70a3d7
               ) < uVar8) {
                    /* try { // try from 009f9a4c to 009f9a53 has its CatchHandler @ 009f9e8c */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x4b8),uVar8 * 400,8);
      lVar3 = lVar6 + lVar3 * 0x10;
      sVar4 = *(long *)(param_2 + 0x4a8) - (long)*(void **)(param_2 + 0x4a0);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x4a0),sVar4);
      }
      *(void **)(param_2 + 0x4a0) = pvVar7;
      *(long *)(param_2 + 0x4a8) = lVar3;
      *(ulong *)(param_2 + 0x4b0) = lVar6 + uVar8 * 400;
      lVar6 = *(long *)(param_1 + 0x218);
      lVar5 = *(long *)(param_1 + 0x220);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x70) {
                    /* try { // try from 009f9aa4 to 009f9ab3 has its CatchHandler @ 009f9e9c */
      FUN_00a0caa0(param_2,lVar6,param_3);
    }
    lVar5 = *(long *)(param_1 + 0x240);
    lVar6 = *(long *)(param_1 + 0x238);
    lVar3 = *(long *)(param_2 + 0x4f8) - *(long *)(param_2 + 0x4f0) >> 3;
    uVar8 = (ulong)((int)lVar3 * 0x4f72c235 + (int)((ulong)(lVar5 - lVar6) >> 5) * -0x55555555);
    if ((ulong)((*(long *)(param_2 + 0x500) - *(long *)(param_2 + 0x4f0) >> 3) * 0x34f72c234f72c235)
        < uVar8) {
                    /* try { // try from 009f9b28 to 009f9b2f has its CatchHandler @ 009f9e8c */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x508),uVar8 * 0xe8,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x4f8) - (long)*(void **)(param_2 + 0x4f0);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x4f0),sVar4);
      }
      *(void **)(param_2 + 0x4f0) = pvVar7;
      *(long *)(param_2 + 0x4f8) = lVar3;
      *(ulong *)(param_2 + 0x500) = lVar6 + uVar8 * 0xe8;
      lVar6 = *(long *)(param_1 + 0x238);
      lVar5 = *(long *)(param_1 + 0x240);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x60) {
                    /* try { // try from 009f9b80 to 009f9b8f has its CatchHandler @ 009f9e98 */
      FUN_00a0d10c(param_2,lVar6,param_3);
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0x260);
    lVar6 = *(long *)(param_1 + 600);
    lVar3 = *(long *)(param_2 + 0x548) - *(long *)(param_2 + 0x540) >> 3;
    uVar8 = (ulong)((int)lVar3 * -0x69069069 + (int)((ulong)(lVar5 - lVar6) >> 5) * -0x55555555);
    if ((ulong)((*(long *)(param_2 + 0x550) - *(long *)(param_2 + 0x540) >> 3) * 0x6f96f96f96f96f97)
        < uVar8) {
                    /* try { // try from 009f9884 to 009f988b has its CatchHandler @ 009f9e8c */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x558),uVar8 * 0x138,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x548) - (long)*(void **)(param_2 + 0x540);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x540),sVar4);
      }
      *(void **)(param_2 + 0x540) = pvVar7;
      *(long *)(param_2 + 0x548) = lVar3;
      *(ulong *)(param_2 + 0x550) = lVar6 + uVar8 * 0x138;
      lVar6 = *(long *)(param_1 + 600);
      lVar5 = *(long *)(param_1 + 0x260);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x60) {
                    /* try { // try from 009f98dc to 009f98eb has its CatchHandler @ 009f9ea4 */
      FUN_00a0b8f4(param_2,lVar6,param_3);
    }
  }
  if (param_1[6] != '\0') {
    lVar5 = *(long *)(param_1 + 0x2b8);
    lVar6 = *(long *)(param_1 + 0x2b0);
    lVar3 = *(long *)(param_2 + 0x598) - *(long *)(param_2 + 0x590) >> 3;
    uVar8 = (ulong)((int)lVar3 * 0x4f72c235 + (int)((ulong)(lVar5 - lVar6) >> 5) * -0x69d0369d);
    if ((ulong)((*(long *)(param_2 + 0x5a0) - *(long *)(param_2 + 0x590) >> 3) * 0x34f72c234f72c235)
        < uVar8) {
                    /* try { // try from 009f9db0 to 009f9db7 has its CatchHandler @ 009f9e8c */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x5a8),uVar8 * 0xe8,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x598) - (long)*(void **)(param_2 + 0x590);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x590),sVar4);
      }
      *(void **)(param_2 + 0x590) = pvVar7;
      *(long *)(param_2 + 0x598) = lVar3;
      *(ulong *)(param_2 + 0x5a0) = lVar6 + uVar8 * 0xe8;
      lVar6 = *(long *)(param_1 + 0x2b0);
      lVar5 = *(long *)(param_1 + 0x2b8);
    }
    if (lVar6 != lVar5) {
      do {
                    /* try { // try from 009f9e10 to 009f9e23 has its CatchHandler @ 009f9ea8 */
        FUN_00a0dfb8(param_2 + 0x538,lVar6,0,param_2 + 0x58);
        lVar6 = lVar6 + 0x960;
      } while (lVar5 != lVar6);
    }
  }
  if ((local_60 == '\0') && (local_70 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 009f9e68 to 009f9e6f has its CatchHandler @ 009f9e88 */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_58) / local_68,&local_78);
  }
  return;
}


