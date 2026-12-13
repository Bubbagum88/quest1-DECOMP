// libguardian.so  003cd278  depth=0
// calls FUN_003cdebc
// refs "GuardianWall::BuildFromPoints"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"

void FUN_003cd278(long param_1,long *param_2)

{
  ulong uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  uint uVar12;
  long lVar13;
  float *pfVar14;
  undefined8 *puVar15;
  float *pfVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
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
  float fVar37;
  void *local_428;
  void *local_420;
  undefined1 auStack_410 [216];
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
  float local_308;
  float fStack_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2e8;
  float local_2e4;
  float *local_2e0;
  float *local_2d8;
  float *local_2d0;
  float *local_2c8;
  float *local_2c0;
  float *local_2b8;
  undefined8 *local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  float *local_298;
  float *local_290;
  float *local_288;
  float local_27c;
  void *local_278;
  void *local_270;
  undefined8 local_268;
  undefined1 auStack_260 [216];
  undefined1 auStack_188 [8];
  undefined8 *local_180;
  undefined8 *local_178;
  undefined1 auStack_110 [8];
  undefined8 *local_108;
  undefined8 *local_100;
  long local_b0;
  
                    /* try { // try from 003cd27c to 004cd283 has its CatchHandler @ 003cd2bc */
                    /* try { // try from 003cd28c to 004cd28f has its CatchHandler @ 003cd2a4 */
                    /* try { // try from 003cd290 to 004cd2cf has its CatchHandler @ 003cd25c */
                    /* catch() { ... } // from try @ 003cd28c with catch @ 003cd2a4 */
  lVar13 = tpidr_el0;
  local_b0 = *(long *)(lVar13 + 0x28);
                    /* catch() { ... } // from try @ 003cd27c with catch @ 003cd2bc */
  if ((ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555) < 3) {
    FUN_002da95c(param_1 + 0x30);
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  else {
    uVar12 = ATrace_isEnabled();
    if ((uVar12 & 1) != 0) {
                    /* try { // try from 003cd2f8 to 004cd30f has its CatchHandler @ 003cd368 */
      ATrace_beginSection("GuardianWall::BuildFromPoints");
    }
    memset(auStack_188,0,0xd8);
    memset(auStack_260,0,0xd8);
    fVar2 = DAT_00233630;
    local_278 = (void *)0x0;
    local_270 = (void *)0x0;
    local_268 = 0;
    local_27c = 0.0;
    local_298 = (float *)0x0;
    local_290 = (float *)0x0;
                    /* try { // try from 003cd33c to 004cd357 has its CatchHandler @ 003cd364 */
    uVar21 = (param_2[1] - *param_2 >> 2) * -0x5555555555555555;
    iVar19 = (int)uVar21;
    local_288 = (float *)0x0;
    if (-2 < iVar19) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cd33c with catch @ 003cd364
                        */
      iVar20 = iVar19 + 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cd2f8 with catch @ 003cd368
                        */
      if (iVar20 < 2) {
        iVar20 = 1;
      }
      iVar24 = 1;
      while( true ) {
        if (local_290 == local_288) {
          FUN_00381bb8(&local_298,&local_27c);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar3 = 0;
        if (iVar19 != 0) {
          iVar3 = (iVar24 + -1) / iVar19;
        }
        iVar23 = 0;
        if (iVar19 != 0) {
          iVar23 = iVar24 / iVar19;
        }
        pfVar14 = (float *)(*param_2 + (ulong)(uint)((iVar24 + -1) - iVar3 * iVar19) * 0xc);
        pfVar16 = (float *)(*param_2 + (ulong)(uint)(iVar24 - iVar23 * iVar19) * 0xc);
        local_27c = local_27c +
                    fVar2 * SQRT((pfVar14[1] - pfVar16[1]) * (pfVar14[1] - pfVar16[1]) +
                                 (*pfVar14 - *pfVar16) * (*pfVar14 - *pfVar16) +
                                 (pfVar14[2] - pfVar16[2]) * (pfVar14[2] - pfVar16[2]));
        if (iVar20 == iVar24) break;
        iVar24 = iVar24 + 1;
                    /* try { // try from 003cd40c to 004cd447 has its CatchHandler @ 003cd40c
                       catch() { ... } // from try @ 003cd40c with catch @ 003cd40c
                       catch() { ... } // from try @ 003cd464 with catch @ 003cd40c */
      }
    }
    fVar7 = DAT_00233630;
    fVar2 = DAT_00233520;
    lVar17 = (uVar21 << 0x20) + -0x100000000;
    fVar27 = ABS((float)((int)*(float *)((long)local_298 + (lVar17 >> 0x1e)) + 1) -
                 *(float *)((long)local_298 +
                           (-(uVar21 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar21 & 0xffffffff) << 2)
                           ));
                    /* try { // try from 003cd448 to 004cd453 has its CatchHandler @ 003cd4c4 */
                    /* try { // try from 003cd454 to 004cd463 has its CatchHandler @ 003cd4ac */
    if ((DAT_00233520 < fVar27) && (local_27c = 0.0, local_290 = local_298, -2 < iVar19)) {
                    /* try { // try from 003cd464 to 004cd4df has its CatchHandler @ 003cd40c */
      iVar20 = iVar19 + 2;
      if (iVar20 < 2) {
        iVar20 = 1;
      }
      iVar24 = 1;
      while( true ) {
        if (local_290 == local_288) {
                    /* catch() { ... } // from try @ 003cd454 with catch @ 003cd4ac */
          FUN_00381bb8(&local_298,&local_27c);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar3 = 0;
        if (iVar19 != 0) {
          iVar3 = (iVar24 + -1) / iVar19;
        }
                    /* catch() { ... } // from try @ 003cd448 with catch @ 003cd4c4 */
        iVar23 = 0;
        if (iVar19 != 0) {
          iVar23 = iVar24 / iVar19;
        }
        pfVar14 = (float *)(*param_2 + (ulong)(uint)((iVar24 + -1) - iVar3 * iVar19) * 0xc);
        pfVar16 = (float *)(*param_2 + (ulong)(uint)(iVar24 - iVar23 * iVar19) * 0xc);
                    /* try { // try from 003cd4ec to 004cd50f has its CatchHandler @ 003cd4ec
                       catch() { ... } // from try @ 003cd4ec with catch @ 003cd4ec
                       catch() { ... } // from try @ 003cd524 with catch @ 003cd4ec */
        local_27c = local_27c +
                    fVar27 / ((float)iVar19 + 2.0) +
                    fVar7 * SQRT((pfVar14[1] - pfVar16[1]) * (pfVar14[1] - pfVar16[1]) +
                                 (*pfVar14 - *pfVar16) * (*pfVar14 - *pfVar16) +
                                 (pfVar14[2] - pfVar16[2]) * (pfVar14[2] - pfVar16[2]));
                    /* try { // try from 003cd510 to 004cd523 has its CatchHandler @ 003cd538 */
        if (iVar20 == iVar24) break;
        iVar24 = iVar24 + 1;
      }
    }
                    /* try { // try from 003cd524 to 004cd54b has its CatchHandler @ 003cd4ec */
    fVar8 = DAT_002335e4;
    fVar27 = DAT_002335a0;
    fVar7 = DAT_002334bc;
                    /* catch() { ... } // from try @ 003cd510 with catch @ 003cd538 */
    fVar35 = local_298[iVar19];
    local_2b0 = (undefined8 *)0x0;
    local_2a8 = (undefined8 *)0x0;
    local_2a0 = (undefined8 *)0x0;
    iVar19 = (int)local_298[lVar17 >> 0x20];
    local_2c8 = (float *)0x0;
    local_2c0 = (float *)0x0;
    local_2b8 = (float *)0x0;
    local_2e0 = (float *)0x0;
    local_2d8 = (float *)0x0;
    local_2d0 = (float *)0x0;
    if (-2 < iVar19) {
      fVar37 = (float)(iVar19 + 1);
      iVar20 = 0;
      do {
        local_338 = (float)((int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555);
        if (local_2d8 < local_2d0) {
          *local_2d8 = local_338;
          local_2d8 = local_2d8 + 1;
        }
        else {
          FUN_003ce9f4(&local_2e0,&local_338);
        }
        local_2e8 = (float)iVar20;
        if (fVar37 <= (float)iVar20) {
          local_2e8 = fVar35;
        }
        local_2e4 = local_2e8 + fVar7;
        local_2e8 = local_2e8 + fVar8;
        fVar28 = local_2e4;
        fVar33 = fVar8;
        local_338 = (float)FUN_003cdebc(fVar35,param_2,&local_298);
        fStack_334 = fVar28;
        fStack_330 = fVar33;
        fVar28 = local_2e8;
        local_2f8 = (float)FUN_003cdebc(fVar35,param_2,&local_298);
        fStack_2f4 = fVar28;
        local_2f0 = fVar33;
        if (local_2a8 == local_2a0) {
          FUN_002ce73c(&local_2b0,&local_338);
        }
        else {
          *(float *)(local_2a8 + 1) = fStack_330;
          *local_2a8 = CONCAT44(fStack_334,local_338);
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2a8 == local_2a0) {
          FUN_002ce73c(&local_2b0,&local_2f8);
        }
        else {
          *(float *)(local_2a8 + 1) = local_2f0;
          *local_2a8 = CONCAT44(fStack_2f4,local_2f8);
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2c0 == local_2b8) {
          FUN_00381bb8(&local_2c8,&local_2e4);
        }
        else {
          *local_2c0 = local_2e4;
          local_2c0 = local_2c0 + 1;
        }
        if (local_2c0 == local_2b8) {
          FUN_00381bb8(&local_2c8,&local_2e8);
        }
        else {
          *local_2c0 = local_2e8;
          local_2c0 = local_2c0 + 1;
                    /* try { // try from 003cd6ec to 004cd83b has its CatchHandler @ 003cd6ec
                       catch() { ... } // from try @ 003cd6ec with catch @ 003cd6ec
                       catch() { ... } // from try @ 003cd848 with catch @ 003cd6ec
                       catch() { ... } // from try @ 003cd884 with catch @ 003cd6ec */
        }
        if (iVar20 <= iVar19) {
          fVar28 = (float)(iVar20 + 1);
          if (fVar37 <= fVar28) {
            fVar28 = fVar35;
          }
          fVar28 = fVar28 + fVar7;
          fVar36 = fVar28;
          fVar29 = (float)FUN_003cdebc(fVar35,param_2,&local_298);
          iVar24 = 1;
          do {
            fVar32 = local_2f0;
            fVar31 = fStack_2f4;
            fVar30 = local_2f8;
            fVar34 = (float)iVar24 * 0.125;
            local_2fc = local_2e8 + (fVar28 - local_2e8) * fVar34;
            fVar9 = local_2fc;
            fVar10 = fVar34;
            local_308 = (float)FUN_003cdebc(fVar35,param_2,&local_298);
            local_300 = fVar10;
            fStack_304 = fVar9;
            fVar31 = (fVar31 + (fVar36 - fVar31) * fVar34) - fStack_304;
            fVar32 = (fVar32 + (fVar33 - fVar32) * fVar34) - local_300;
            fVar30 = (fVar30 + (fVar29 - fVar30) * fVar34) - local_308;
            if (fVar27 < SQRT(fVar32 * fVar32 + fVar31 * fVar31 + fVar30 * fVar30)) {
              if (local_2a8 == local_2a0) {
                FUN_002ce73c(&local_2b0,&local_308);
              }
              else {
                *(float *)(local_2a8 + 1) = local_300;
                *local_2a8 = CONCAT44(fStack_304,local_308);
                local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
              }
              if (local_2c0 == local_2b8) {
                FUN_00381bb8(&local_2c8,&local_2fc);
              }
              else {
                *local_2c0 = local_2fc;
                local_2c0 = local_2c0 + 1;
              }
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 != 8);
        }
        bVar11 = iVar20 != iVar19 + 1;
        iVar20 = iVar20 + 1;
      } while (bVar11);
    }
    fVar8 = DAT_00233664;
    fVar27 = DAT_0023363c;
    fVar7 = DAT_00233600;
                    /* try { // try from 003cd878 to 004cd883 has its CatchHandler @ 003cd968 */
                    /* try { // try from 003cd884 to 004cd987 has its CatchHandler @ 003cd6ec */
    uVar22 = ((long)local_2a8 - (long)local_2b0 >> 2) * -0x5555555555555555;
    uVar21 = (long)local_2d8 - (long)local_2e0;
    iVar19 = 0;
    do {
      fVar37 = *(float *)(&DAT_0020f9b0 + (ulong)(iVar19 == 0) * 4);
      bVar5 = 0;
      fVar35 = fVar2;
      if (iVar19 != 0) {
        fVar35 = 0.0;
      }
      bVar11 = true;
      do {
        bVar6 = bVar11;
        fVar28 = fVar37;
        if (!bVar6) {
          fVar28 = fVar7;
        }
        fVar33 = fVar28 + fVar27;
        if (!(bool)(iVar19 == 6 & bVar5)) {
          fVar33 = fVar28;
        }
        iVar20 = (int)uVar22;
        if (0 < iVar20) {
          lVar17 = 0;
          lVar26 = 4;
          fVar28 = fVar35 + (float)iVar19 + fVar8 * fVar33;
          do {
            fVar36 = *(float *)((long)local_2c8 + lVar17);
            pfVar14 = (float *)((long)local_2b0 + lVar26);
            local_338 = pfVar14[-1];
            fStack_330 = pfVar14[1];
            fStack_334 = fVar33 + (float)iVar19 * fVar27 + *pfVar14;
            if (local_180 < local_178) {
                    /* catch() { ... } // from try @ 003cd878 with catch @ 003cd968 */
                    /* catch() { ... } // from try @ 003cd83c with catch @ 003cd96c */
              *(float *)(local_180 + 1) = fStack_330;
              *local_180 = CONCAT44(fStack_334,local_338);
              local_180 = (undefined8 *)((long)local_180 + 0xc);
            }
            else {
              FUN_002d9200(auStack_188,&local_338);
            }
            local_338 = fVar28;
            fStack_334 = fVar36;
            if (local_108 < local_100) {
              *local_108 = CONCAT44(fVar36,fVar28);
              local_108 = local_108 + 1;
            }
            else {
              FUN_002d936c(auStack_110,&local_338);
            }
            lVar17 = lVar17 + 4;
            lVar26 = lVar26 + 0xc;
          } while ((uVar22 & 0xffffffff) * 4 - lVar17 != 0);
        }
        bVar5 = 1;
        bVar11 = false;
      } while (bVar6);
      iVar19 = iVar19 + 1;
    } while (iVar19 != 7);
    iVar19 = 0;
    iVar3 = iVar20 * 2;
    iVar24 = 1;
    do {
      iVar23 = iVar24;
      iVar4 = iVar20 + -2;
      if (2 < iVar20) {
        do {
                    /* try { // try from 003cda18 to 004cdaef has its CatchHandler @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cda18 with catch @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdbec with catch @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdc88 with catch @ 003cda18
                        */
          FUN_003cd110(&local_278,uVar22 & 0xffffffff,iVar23 + -1,iVar23);
          iVar4 = iVar4 + -1;
          iVar23 = iVar23 + 1;
        } while (iVar4 != 0);
      }
      iVar19 = iVar19 + 1;
      iVar24 = iVar24 + iVar3;
    } while (iVar19 != 7);
    iVar19 = 0;
    iVar24 = (int)(uVar21 >> 2);
    uVar21 = (ulong)(iVar24 - 1);
    do {
      if (1 < iVar24) {
        uVar18 = 0;
        do {
          iVar23 = iVar20 + iVar3 * iVar19 + (int)local_2e0[uVar18];
          FUN_003cd110(&local_278,uVar22 & 0xffffffff,iVar23,iVar23 + 1);
          uVar18 = uVar18 + 1;
        } while (uVar21 != uVar18);
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 != 6);
    iVar23 = 0;
    *(int *)(param_1 + 0x3c0) = (int)((ulong)((long)local_270 - (long)local_278) >> 1);
    iVar19 = iVar20 + 2;
    do {
      if (1 < iVar24) {
        uVar18 = 0;
        do {
          uVar1 = uVar18 + 1;
          fVar2 = local_2e0[uVar18];
          if (0 < (int)((int)local_2e0[uVar1] + ~(uint)fVar2)) {
            iVar4 = iVar19;
                    /* try { // try from 003cdaf0 to 004cdb27 has its CatchHandler @ 003cdc64 */
            for (iVar25 = ((int)local_2e0[uVar1] - (int)fVar2) + -2;
                FUN_003cd110(&local_278,uVar22 & 0xffffffff,iVar4 + (int)fVar2 + -1), iVar25 != 0;
                iVar25 = iVar25 + -1) {
              iVar4 = iVar4 + 1;
              fVar2 = local_2e0[uVar18];
            }
          }
          uVar18 = uVar1;
        } while (uVar1 != uVar21);
      }
      iVar23 = iVar23 + 1;
      iVar19 = iVar19 + iVar3;
    } while (iVar23 != 6);
    *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_1 + 0x390);
    *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x3a8);
                    /* try { // try from 003cdb44 to 004cdb4f has its CatchHandler @ 003cdc60 */
    if (1 < iVar24) {
      uVar18 = 0;
      do {
        fVar2 = local_2e0[uVar18];
        local_2f8 = *(float *)((long)local_2b0 + (long)(int)fVar2 * 0xc + 0xc);
        fStack_2f4 = *(float *)((long)local_2b0 + (long)(int)fVar2 * 0xc + 0x14);
        pfVar14 = (float *)((long)local_2b0 + (long)(int)(local_2e0 + uVar18)[1] * 0xc);
        local_308 = *pfVar14;
                    /* try { // try from 003cdb88 to 004cdb93 has its CatchHandler @ 003cdc5c */
        fStack_304 = pfVar14[2];
                    /* try { // try from 003cdb94 to 004cdb9f has its CatchHandler @ 003cdc4c */
        FUN_002e8d0c(&local_338,&local_2f8,&local_308);
                    /* try { // try from 003cdba4 to 004cdbb3 has its CatchHandler @ 003cdc30 */
        puVar15 = *(undefined8 **)(param_1 + 0x398);
        if (puVar15 < *(undefined8 **)(param_1 + 0x3a0)) {
          *(undefined8 *)((long)puVar15 + 0x24) = uStack_314;
          *(ulong *)((long)puVar15 + 0x1c) = CONCAT44(uStack_318,local_31c);
          puVar15[1] = CONCAT44(uStack_32c,fStack_330);
          *puVar15 = CONCAT44(fStack_334,local_338);
          puVar15[3] = CONCAT44(local_31c,uStack_320);
          puVar15[2] = uStack_328;
          *(long *)(param_1 + 0x398) = (long)puVar15 + 0x2c;
        }
        else {
                    /* try { // try from 003cdbe8 to 004cdbeb has its CatchHandler @ 003cdc2c */
          FUN_002e8db4(param_1 + 0x390,&local_338);
        }
                    /* try { // try from 003cdbec to 004cdc83 has its CatchHandler @ 003cda18 */
        uVar18 = uVar18 + 1;
      } while (uVar21 != uVar18);
    }
    if ((float **)(param_1 + 0x378) != &local_2e0) {
      FUN_002e6cf8((float **)(param_1 + 0x378),local_2e0,local_2d8);
    }
    if (0 < iVar20) {
      lVar17 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdbe8 with catch @ 003cdc2c
                        */
      do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdba4 with catch @ 003cdc30
                        */
        local_338 = *(float *)((long)local_2b0 + lVar17);
        fStack_334 = ((float *)((long)local_2b0 + lVar17))[2];
        puVar15 = *(undefined8 **)(param_1 + 0x3b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb94 with catch @ 003cdc4c
                        */
        if (puVar15 < *(undefined8 **)(param_1 + 0x3b8)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb88 with catch @ 003cdc5c
                        */
          *puVar15 = CONCAT44(fStack_334,local_338);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb44 with catch @ 003cdc60
                        */
          *(undefined8 **)(param_1 + 0x3b0) = puVar15 + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdaf0 with catch @ 003cdc64
                        */
        }
        else {
          FUN_002d936c(param_1 + 0x3a8,&local_338);
        }
        lVar17 = lVar17 + 0xc;
      } while (((uVar22 & 0xffffffff) * 2 + (uVar22 & 0xffffffff)) * 4 - lVar17 != 0);
    }
                    /* try { // try from 003cdc84 to 004cdc87 has its CatchHandler @ 003cdc90 */
                    /* try { // try from 003cdc88 to 004cdc93 has its CatchHandler @ 003cda18 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdc84 with catch @ 003cdc90
                        */
                    /* try { // try from 003cdc94 to 004cdd0f has its CatchHandler @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdc94 with catch @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdd24 with catch @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdd64 with catch @ 003cdc94
                        */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                 ,"BuildFromPoints: Original: %i, New: %i, Triangles: %i",
                 (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555,
                 (int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555,
                 (ulong)((long)local_270 - (long)local_278 >> 1) / 3);
    FUN_002cdd70(auStack_410,auStack_188);
    FUN_002cdef8(&local_428,&local_278);
    FUN_002cdc94(param_1 + 8,auStack_410,&local_428,4);
    if (local_428 != (void *)0x0) {
                    /* try { // try from 003cdd10 to 004cdd1b has its CatchHandler @ 003cdd58 */
      local_420 = local_428;
      operator_delete(local_428);
    }
                    /* try { // try from 003cdd1c to 004cdd23 has its CatchHandler @ 003cdd54 */
    FUN_002cdfb4(auStack_410);
                    /* try { // try from 003cdd24 to 004cdd5b has its CatchHandler @ 003cdc94 */
    if (local_2e0 != (float *)0x0) {
      local_2d8 = local_2e0;
      operator_delete(local_2e0);
    }
    if (local_2c8 != (float *)0x0) {
      local_2c0 = local_2c8;
      operator_delete(local_2c8);
    }
    if (local_2b0 != (undefined8 *)0x0) {
      local_2a8 = local_2b0;
      operator_delete(local_2b0);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd1c with catch @ 003cdd54
                        */
    if (local_298 != (float *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd10 with catch @ 003cdd58
                        */
      local_290 = local_298;
                    /* try { // try from 003cdd5c to 004cdd63 has its CatchHandler @ 003cdd6c */
      operator_delete(local_298);
    }
                    /* try { // try from 003cdd64 to 004cdd6f has its CatchHandler @ 003cdc94 */
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd5c with catch @ 003cdd6c
                        */
      operator_delete(local_278);
    }
                    /* try { // try from 003cdd70 to 004cdd9f has its CatchHandler @ 003cdd70
                       catch() { ... } // from try @ 003cdd70 with catch @ 003cdd70
                       catch() { ... } // from try @ 003cde14 with catch @ 003cdd70 */
    FUN_002cdfb4(auStack_260);
    FUN_002cdfb4(auStack_188);
    if ((uVar12 & 1) != 0) {
      ATrace_endSection();
    }
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  if (lVar13 == local_b0) {
                    /* try { // try from 003cdda0 to 004cdda7 has its CatchHandler @ 003cdedc */
                    /* try { // try from 003cddb0 to 004cddb7 has its CatchHandler @ 003cdec4 */
                    /* try { // try from 003cddc0 to 004cddc7 has its CatchHandler @ 003cdeac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

