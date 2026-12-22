// module-slam part 18 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00760044  FUN_00760044  [none]
//   00760250  FUN_00760250  [none]
//   0076050c  FUN_0076050c  [none]
//   00760710  FUN_00760710  [none]
//   00760774  FUN_00760774  [none]
//   007607d4  FUN_007607d4  [none]
//   00761314  FUN_00761314  [none]
//   00761324  FUN_00761324  [none]
//   00761578  FUN_00761578  [none]
//   00761910  FUN_00761910  [none]
//   00761970  FUN_00761970  [none]
//   007619d0  FUN_007619d0  [none]
//   007623ec  FUN_007623ec  [none]
//   00762420  FUN_00762420  [none]
//   00762430  FUN_00762430  [none]
//   007626f0  FUN_007626f0  [none]
//   00762738  FUN_00762738  [none]
//   00762780  FUN_00762780  [none]
//   00762fb4  FUN_00762fb4  [none]
//   00762fc4  FUN_00762fc4  [none]
//   0076334c  FUN_0076334c  [none]
//   00763924  FUN_00763924  [none]
//   00763988  FUN_00763988  [none]
//   007639e8  FUN_007639e8  [none]
//   00764228  FUN_00764228  [none]
//   00764238  FUN_00764238  [none]
//   00764530  FUN_00764530  [none]
//   007645ec  FUN_007645ec  [none]
//   00764614  FUN_00764614  [none]
//   00764650  FUN_00764650  [none]
//   007647bc  FUN_007647bc  [none]
//   0076493c  FUN_0076493c  [none]
//   00764a98  FUN_00764a98  [none]
//   00764b94  FUN_00764b94  [none]
//   00764bc8  FUN_00764bc8  [none]
//   00764c04  FUN_00764c04  [none]
//   00764d70  FUN_00764d70  [none]
//   00764ecc  FUN_00764ecc  [none]
//   00765038  FUN_00765038  [none]
//   00765194  FUN_00765194  [none]
//   007651bc  FUN_007651bc  [none]
//   007651f8  FUN_007651f8  [none]
//   00765364  FUN_00765364  [none]
//   007654c0  FUN_007654c0  [none]
//   0076555c  FUN_0076555c  [none]
//   0076592c  FUN_0076592c  [none]
//   00765a20  FUN_00765a20  [none]
//   00765c10  FUN_00765c10  [none]
//   00765fec  FUN_00765fec  [none]
//   0076640c  FUN_0076640c  [none]

// ==== 00760044  FUN_00760044  size=524

void FUN_00760044(long param_1,long param_2)

{
  long lVar1;
  double *pdVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  double *pdVar6;
  double *pdVar7;
  long *plVar8;
  undefined8 *puVar9;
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
  undefined8 local_168 [4];
  ulong local_148;
  double local_120 [28];
  ulong local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar4 = *(long *)(param_2 + 0x48) << 0x20;
  uVar3 = (ulong)(int)*(long *)(param_2 + 0x48);
  local_148 = uVar3;
  local_40 = uVar3;
  if (uVar4 != 0) {
    pdVar6 = local_120;
    uVar5 = uVar3;
    do {
      pdVar6[-4] = 0.0;
      pdVar6[-3] = 0.0;
      pdVar6[-2] = 0.0;
      pdVar6[-1] = 1.0;
      pdVar6[1] = 0.0;
      pdVar6[2] = 0.0;
      *pdVar6 = 0.0;
      uVar5 = uVar5 - 1;
      pdVar6 = pdVar6 + 8;
    } while (uVar5 != 0);
    if (uVar4 != 0) {
      dVar10 = *(double *)(param_2 + 0xc0);
      dVar11 = *(double *)(param_2 + 200);
      dVar13 = *(double *)(param_2 + 0xd0);
      dVar12 = *(double *)(param_2 + 0xd8);
      dVar15 = *(double *)(param_2 + 0xe8);
      dVar14 = *(double *)(param_2 + 0xf0);
      dVar16 = *(double *)(param_2 + 0xe0);
      dVar18 = *(double *)(param_2 + 0xe8);
      dVar17 = *(double *)(param_2 + 0xe0);
      uVar5 = 0;
      pdVar6 = local_120;
      plVar8 = (long *)(param_2 + 0x50);
      do {
        puVar9 = (undefined8 *)*plVar8;
        local_168[uVar5] = *puVar9;
        dVar19 = (double)puVar9[2];
        dVar22 = (double)puVar9[3];
        dVar23 = (double)puVar9[4];
        dVar21 = (double)puVar9[5];
        uVar5 = uVar5 + 1;
        dVar30 = dVar22 * dVar14 - dVar23 * dVar15;
        dVar32 = dVar23 * dVar16 - dVar19 * dVar14;
        dVar30 = dVar30 + dVar30;
        dVar32 = dVar32 + dVar32;
        dVar26 = ((dVar21 * dVar12 - dVar19 * dVar10) - dVar11 * dVar22) - dVar13 * dVar23;
        dVar27 = (dVar21 * dVar10 + dVar19 * dVar12 + dVar13 * dVar22) - dVar23 * dVar11;
        dVar31 = dVar19 * dVar15 - dVar22 * dVar16;
        dVar31 = dVar31 + dVar31;
        dVar29 = (dVar21 * dVar13 + dVar23 * dVar12 + dVar11 * dVar19) - dVar22 * dVar10;
        dVar28 = (dVar21 * dVar11 + dVar22 * dVar12 + dVar23 * dVar10) - dVar13 * dVar19;
        dVar25 = (double)puVar9[7];
        dVar24 = (double)puVar9[6];
        dVar20 = SQRT(dVar29 * dVar29 + dVar27 * dVar27 + dVar26 * dVar26 + dVar28 * dVar28);
        pdVar6[2] = (double)puVar9[8] +
                    dVar14 + dVar31 * dVar21 + (dVar19 * dVar32 - dVar22 * dVar30);
        pdVar6[-3] = dVar28 / dVar20;
        pdVar6[-4] = dVar27 / dVar20;
        pdVar6[-1] = dVar26 / dVar20;
        pdVar6[-2] = dVar29 / dVar20;
        pdVar6[1] = dVar25 + dVar18 + dVar32 * dVar21 + (dVar23 * dVar30 - dVar31 * dVar19);
        *pdVar6 = dVar24 + dVar17 + dVar30 * dVar21 + (dVar22 * dVar31 - dVar23 * dVar32);
        pdVar6 = pdVar6 + 8;
        uVar4 = local_148;
        plVar8 = plVar8 + 2;
      } while (uVar5 < uVar3);
    }
  }
  *(ulong *)(param_1 + 0x20) = uVar4;
  __memcpy_chk(param_1,local_168,uVar4 << 3,0x140);
  *(ulong *)(param_1 + 0x130) = local_40;
  if (local_40 != 0) {
    pdVar6 = local_120;
    uVar4 = local_40;
    pdVar7 = (double *)(param_1 + 0x50);
    do {
      pdVar2 = pdVar6 + -3;
      dVar11 = pdVar6[-4];
      dVar13 = pdVar6[-1];
      dVar12 = pdVar6[-2];
      dVar15 = pdVar6[1];
      dVar14 = *pdVar6;
      dVar10 = pdVar6[2];
      uVar4 = uVar4 - 1;
      pdVar6 = pdVar6 + 8;
      pdVar7[-3] = *pdVar2;
      pdVar7[-4] = dVar11;
      pdVar7[-1] = dVar13;
      pdVar7[-2] = dVar12;
      pdVar7[2] = dVar10;
      pdVar7[1] = dVar15;
      *pdVar7 = dVar14;
      pdVar7 = pdVar7 + 8;
    } while (uVar4 != 0);
  }
  local_148 = 0;
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00760250  FUN_00760250  size=564

void FUN_00760250(long param_1,ulong param_2,undefined8 *param_3,byte param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  undefined1 auStack_98 [48];
  long local_68;
  
  FUN_01028f18();
  iVar8 = (int)param_2;
  *(int *)(param_1 + 0xf4) = iVar8;
  puVar1 = PTR_PTR_019980c8;
  if (iVar8 < 1) {
    iVar9 = 0;
    iVar5 = iVar8;
  }
  else {
    lVar10 = 0;
    iVar9 = 0;
    pcVar11 = (char *)(param_3 + 0xb);
    do {
      if (-1 < *pcVar11) {
        lVar6 = *(long *)(param_1 + 0x108);
        iVar9 = iVar9 + 1;
        *(long *)(param_1 + 0x108) = lVar6 + 1;
        *(char *)(param_1 + 0x100 + lVar6) = (char)lVar10;
        if ((2 < *(ulong *)(param_1 + 0x108)) && ((puVar1[0x10] & 0xe) != 0)) {
                    /* try { // try from 007602f8 to 0076030b has its CatchHandler @ 00760488 */
          FUN_0069c7cc(puVar1,2,
                       "Multiple stereo cameras have been added: {} (Only the first two will be used)"
                       ,0x4d);
        }
      }
      lVar10 = lVar10 + 1;
      pcVar11 = pcVar11 + 0x80;
      iVar5 = *(int *)(param_1 + 0xf4);
    } while (lVar10 < *(int *)(param_1 + 0xf4));
  }
  if (iVar9 < 0) {
    iVar9 = iVar9 + 1;
  }
  *(int *)(param_1 + 0xf8) = iVar5 - (iVar9 >> 1);
                    /* try { // try from 00760328 to 0076033b has its CatchHandler @ 00760484 */
  FUN_0075efcc(auStack_98,param_2,param_3);
  FUN_007670cc(param_1 + 0x140,auStack_98,auStack_98 + local_68 * 0x10);
  if (iVar8 < 1) {
    iVar8 = -1;
  }
  else {
    param_2 = param_2 & 0xffffffff;
    iVar9 = -1;
    do {
                    /* try { // try from 0076036c to 0076036f has its CatchHandler @ 0076048c */
      sVar4 = (**(code **)(*(long *)*param_3 + 0x80))();
      iVar8 = (int)sVar4;
      if (sVar4 <= iVar9) {
        iVar8 = iVar9;
      }
      param_2 = param_2 - 1;
      param_3 = param_3 + 0x10;
      iVar9 = iVar8;
    } while (param_2 != 0);
  }
  *(int *)(param_1 + 0x1b0) = iVar8;
  puVar1 = PTR_DAT_01998c28;
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(PTR_DAT_01998ca0 + 0x10);
  puVar2 = PTR_DAT_01998c30;
  *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(puVar1 + 0x10);
  puVar3 = PTR_DAT_01998ca8;
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(puVar2 + 0x10);
  puVar1 = PTR_DAT_01998c38;
  *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(puVar3 + 0x10);
  puVar2 = PTR_DAT_01998c40;
  *(float *)(param_1 + 0x1e4) = (float)*(double *)(puVar1 + 0x10);
  puVar1 = PTR_DAT_01998c48;
  *(float *)(param_1 + 0x1e8) = (float)*(double *)(puVar2 + 0x10);
  puVar3 = PTR_DAT_01998c50;
  dVar7 = *(double *)(puVar1 + 0x10);
  *(byte *)(param_1 + 500) = param_4 & 1;
  *(float *)(param_1 + 0x1ec) = (float)dVar7;
  puVar2 = PTR_DAT_01998c20;
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(puVar3 + 0x10);
  puVar1 = PTR_DAT_01998c18;
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(puVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(puVar1 + 0x10);
  iVar8 = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    iVar8 = *(int *)(param_1 + 0xe0) / *(int *)(param_1 + 0xf8);
  }
  *(int *)(param_1 + 0x1e0) = iVar8;
  return;
}


// ==== 0076050c  FUN_0076050c  size=400

void FUN_0076050c(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_280 [10];
  long local_230;
  undefined1 local_228 [8];
  undefined1 local_220 [416];
  long local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = 0;
  if (0 < *(int *)(param_2 + 0x48)) {
    lVar5 = 0;
    puVar6 = (undefined8 *)(param_2 + 0x50);
    lVar4 = 0;
    do {
      plVar7 = (long *)*puVar6;
      local_80 = lVar4 + 1;
      if ((long *)*plVar7 == (long *)0x0) {
        local_280[lVar4 * 0x10] = 0;
      }
      else {
                    /* try { // try from 0076057c to 00760583 has its CatchHandler @ 007606f8 */
        (**(code **)(*(long *)*plVar7 + 0x10))(local_280 + lVar4 * 0x10);
      }
      lVar10 = plVar7[2];
      lVar9 = plVar7[5];
      lVar8 = plVar7[4];
      lVar1 = lVar4 * 0x80;
      local_280[lVar4 * 0x10 + 3] = plVar7[3];
      local_280[lVar4 * 0x10 + 2] = lVar10;
      local_280[lVar4 * 0x10 + 5] = lVar9;
      local_280[lVar4 * 0x10 + 4] = lVar8;
      lVar9 = plVar7[7];
      lVar8 = plVar7[6];
      (&local_230)[lVar4 * 0x10 + -2] = plVar7[8];
      (&local_230)[lVar4 * 0x10 + -3] = lVar9;
      (&local_230)[lVar4 * 0x10 + -4] = lVar8;
      *(int *)(&local_230 + lVar4 * 0x10) = (int)plVar7[10];
      *(undefined4 *)((long)&local_230 + (lVar4 * 0x20 + 1) * 4) =
           *(undefined4 *)((long)plVar7 + 0x54);
      local_228[lVar1] = (char)plVar7[0xb];
      local_228[lVar1 + 1] = *(undefined1 *)((long)plVar7 + 0x59);
                    /* try { // try from 007605d0 to 007605d3 has its CatchHandler @ 007606fc */
      FUN_01911874(local_220 + lVar1,plVar7 + 0xc);
      lVar5 = lVar5 + 1;
      puVar6 = puVar6 + 2;
      lVar4 = local_80;
    } while (lVar5 < *(int *)(param_2 + 0x48));
    if (local_80 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
  }
                    /* try { // try from 00760604 to 00760613 has its CatchHandler @ 0076069c */
  FUN_00760250(param_1,local_80,local_280,*(double *)(param_2 + 0xb0) != 1.0);
  if (local_80 != 0) {
    lVar5 = local_80;
    plVar7 = local_280 + local_80 * 0x10;
    do {
      plVar3 = plVar7 + -0x10;
      if ((*(byte *)(plVar7 + -4) & 1) != 0) {
        free((void *)plVar7[-2]);
      }
      plVar7 = (long *)*plVar3;
      *plVar3 = 0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
      lVar5 = lVar5 + -1;
      plVar7 = plVar3;
    } while (lVar5 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00760710  FUN_00760710  size=100

void FUN_00760710(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998ce8 + 0x10);
  FUN_0176bc2c(param_1 + 0x14);
  FUN_0176bc2c(param_1 + 0x10);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
    return;
  }
  return;
}


// ==== 00760774  FUN_00760774  size=96

void FUN_00760774(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998ce8 + 0x10);
  FUN_0176bc2c(param_1 + 0x14);
  FUN_0176bc2c(param_1 + 0x10);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
  }
  free(param_1);
  return;
}


// ==== 007607d4  FUN_007607d4  size=2880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007607d4(long param_1,long param_2,undefined8 param_3,undefined4 *param_4,ulong param_5,
                 undefined8 param_6,undefined4 *param_7,int param_8,byte param_9,
                 undefined8 *param_10,float *param_11,long param_12)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ulong *puVar6;
  int *piVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  undefined4 uVar17;
  int iVar18;
  long lVar19;
  uint3 uVar20;
  undefined6 uVar21;
  undefined1 auVar22 [16];
  int iVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  ulong *puVar27;
  undefined *puVar28;
  ulong *puVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  ulong *puVar34;
  uint uVar35;
  byte *pbVar36;
  uint uVar37;
  undefined8 *puVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  long lVar46;
  long *plVar47;
  long *plVar48;
  int *piVar49;
  int iVar50;
  void *__ptr;
  uint uVar51;
  byte bVar52;
  byte bVar53;
  int iVar54;
  int iVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  int iVar58;
  int iVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined2 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  int iVar67;
  int iVar68;
  undefined1 auVar66 [16];
  int iVar69;
  int iVar70;
  undefined8 uVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined1 auVar81 [16];
  ulong local_a0;
  char local_94;
  int local_90;
  int iStack_8c;
  ulong local_88;
  uint local_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_74;
  long local_68;
  
  lVar19 = tpidr_el0;
  local_68 = *(long *)(lVar19 + 0x28);
  if (1 < param_5) {
    uVar30 = FUN_0173936c(param_3,*param_4,param_4 + 7,4);
    if ((uVar30 & 1) != 0) {
      lVar32 = param_1 + 0x40;
      uVar56 = NEON_fmov(0x40800000,4);
      local_80 = (uint)uVar56;
      iStack_7c = (int)((ulong)uVar56 >> 0x20);
      uVar30 = FUN_01739440(param_4,param_4 + 7,0x101000800080008,lVar32,&local_80,param_3);
      if ((uVar30 & 1) != 0) {
        lVar31 = 0;
        uVar45 = 0;
        iVar33 = 0;
        uVar51 = 0xff;
        do {
          pbVar36 = (byte *)(lVar32 + lVar31);
          bVar52 = *pbVar36;
          bVar53 = pbVar36[1];
          bVar8 = pbVar36[2];
          lVar31 = lVar31 + 8;
          uVar35 = (uint)bVar52;
          if (bVar52 <= uVar45) {
            uVar35 = uVar45;
          }
          uVar37 = (uint)bVar52;
          uVar45 = uVar37;
          if (uVar51 <= uVar37) {
            uVar45 = uVar51;
          }
          uVar51 = (uint)bVar53;
          if (bVar53 <= uVar35) {
            uVar51 = uVar35;
          }
          uVar39 = (uint)bVar53;
          uVar35 = uVar39;
          if (uVar45 <= uVar39) {
            uVar35 = uVar45;
          }
          bVar52 = pbVar36[3];
          uVar45 = (uint)bVar8;
          if (bVar8 <= uVar51) {
            uVar45 = uVar51;
          }
          uVar42 = (uint)bVar8;
          uVar51 = uVar42;
          if (uVar35 <= uVar42) {
            uVar51 = uVar35;
          }
          bVar53 = pbVar36[4];
          uVar35 = (uint)bVar52;
          if (bVar52 <= uVar45) {
            uVar35 = uVar45;
          }
          uVar40 = (uint)bVar52;
          uVar45 = uVar40;
          if (uVar51 <= uVar40) {
            uVar45 = uVar51;
          }
          bVar52 = pbVar36[5];
          uVar51 = (uint)bVar53;
          if (bVar53 <= uVar35) {
            uVar51 = uVar35;
          }
          uVar43 = (uint)bVar53;
          uVar35 = uVar43;
          if (uVar45 <= uVar43) {
            uVar35 = uVar45;
          }
          bVar53 = pbVar36[6];
          bVar8 = pbVar36[7];
          uVar45 = (uint)bVar52;
          if (bVar52 <= uVar51) {
            uVar45 = uVar51;
          }
          uVar41 = (uint)bVar52;
          uVar51 = uVar41;
          if (uVar35 <= uVar41) {
            uVar51 = uVar35;
          }
          uVar35 = (uint)bVar53;
          if (bVar53 <= uVar45) {
            uVar35 = uVar45;
          }
          uVar44 = (uint)bVar53;
          uVar4 = uVar44;
          if (uVar51 <= uVar44) {
            uVar4 = uVar51;
          }
          uVar45 = (uint)bVar8;
          if (bVar8 <= uVar35) {
            uVar45 = uVar35;
          }
          uVar35 = (uint)bVar8;
          uVar51 = uVar35;
          if (uVar4 <= uVar35) {
            uVar51 = uVar4;
          }
          iVar33 = iVar33 + uVar37 + uVar39 + uVar42 + uVar40 + uVar43 + uVar41 + uVar44 + uVar35;
        } while ((int)lVar31 != 0x40);
        local_80 = local_80 & 0xffffff00;
        cVar9 = *(char *)(param_2 + 0x68);
        iVar3 = iVar33 + 0x3f;
        if (-1 < iVar33) {
          iVar3 = iVar33;
        }
        if (cVar9 == '\0') {
          iVar33 = -1;
        }
        else {
          local_a0 = CONCAT44(local_a0._4_4_,*param_7);
          auVar81 = FUN_0149eebc(param_8,param_5,param_6,&local_a0,4);
          local_74 = auVar81._8_8_;
          iStack_7c = auVar81._0_4_;
          iStack_78 = auVar81._4_4_;
          if ((char)local_80 == '\0') {
            local_80 = CONCAT31(local_80._1_3_,1);
          }
          iVar33 = (auVar81._12_4_ - auVar81._8_4_) * (iStack_78 - iStack_7c);
        }
        iVar3 = iVar3 >> 6;
        iVar18 = uVar45 - uVar51;
        local_88 = DAT_00418de0;
        if ((cVar9 == '\0') || (*(int *)(param_2 + 0x6c) <= iVar33)) {
          if (*(char *)(param_2 + 0x60) == '\0') {
            local_a0 = CONCAT44(local_a0._4_4_,*param_7);
            FUN_0149fbf4(param_8,param_5,param_6,&local_a0,4,param_1 + 8);
          }
          else {
            local_a0 = CONCAT44(local_a0._4_4_,*param_7);
            FUN_0149f0f4(param_8,param_5,param_6,&local_a0,4,param_1 + 8);
          }
          if (param_12 != 0) {
            if (param_12 != param_1 + 8) {
              FUN_00761578(param_12,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
            }
            *(undefined1 *)(param_12 + 0x18) = 0;
          }
          if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) goto LAB_00760bb8;
          __ptr = *(void **)(param_1 + 0x20);
          lVar31 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
          uVar30 = lVar31 >> 3;
          *(void **)(param_1 + 0x28) = __ptr;
          if ((ulong)(*(long *)(param_1 + 0x30) - (long)__ptr >> 3) < uVar30) {
            if (lVar31 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar31 = FUN_0068b3fc();
            *(long *)(param_1 + 0x20) = lVar31;
            *(long *)(param_1 + 0x28) = lVar31;
            *(ulong *)(param_1 + 0x30) = lVar31 + uVar30 * 8;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          }
          puVar28 = PTR_DAT_01998d28;
          if ((param_8 == 0) || (*(char *)(param_2 + 0x60) == '\0')) {
            piVar49 = *(int **)(param_1 + 8);
            piVar7 = *(int **)(param_1 + 0x10);
            if (piVar49 != piVar7) {
              iVar33 = -iVar18;
LAB_00760c30:
              do {
                if (iVar18 < *(int *)puVar28) {
LAB_00760dc8:
                  local_a0 = 0x20000000000;
                  uVar30 = 0x7fffffff;
                }
                else {
                  lVar31 = (long)*(short *)(param_7 + 1);
                  lVar46 = ((long)piVar49[2] + -4) * lVar31;
                  puVar38 = (undefined8 *)(*(long *)(param_7 + 2) + lVar46 + (long)*piVar49 + -4);
                  uVar64 = *(undefined8 *)((long)puVar38 + lVar31 * 2);
                  uVar56 = *(undefined8 *)((long)puVar38 + lVar31 * 3);
                  uVar57 = *puVar38;
                  uVar76 = *(undefined8 *)((long)puVar38 + lVar31);
                  uVar65 = *(undefined8 *)((long)puVar38 + lVar31 * 4);
                  uVar71 = *(undefined8 *)((long)puVar38 + lVar31 * 5);
                  uVar75 = *(undefined8 *)((long)puVar38 + lVar31 * 6);
                  uVar78 = NEON_umax(uVar57,uVar76,1);
                  uVar79 = NEON_umax(uVar78,uVar64,1);
                  uVar78 = *(undefined8 *)((long)puVar38 + lVar31 * 7);
                  uVar77 = NEON_umin(uVar57,uVar76,1);
                  uVar79 = NEON_umax(uVar79,uVar56,1);
                  uVar77 = NEON_umin(uVar77,uVar64,1);
                  uVar79 = NEON_umax(uVar79,uVar65,1);
                  uVar77 = NEON_umin(uVar77,uVar56,1);
                  uVar79 = NEON_umax(uVar79,uVar71,1);
                  uVar77 = NEON_umin(uVar77,uVar65,1);
                  uVar79 = NEON_umax(uVar79,uVar75,1);
                  uVar77 = NEON_umin(uVar77,uVar71,1);
                  uVar79 = NEON_umax(uVar79,uVar78,1);
                  uVar77 = NEON_umin(uVar77,uVar75,1);
                  uVar79 = NEON_umaxp(uVar79,uVar79,1);
                  uVar77 = NEON_umin(uVar77,uVar78,1);
                  uVar80 = NEON_umaxp(uVar79,uVar79,1);
                  uVar79 = NEON_umaxp(uVar80,uVar79,1);
                  uVar80 = NEON_uminp(uVar77,uVar77,1);
                  uVar80 = NEON_uminp(uVar80,uVar77,1);
                  uVar77 = NEON_uminp(uVar80,uVar77,1);
                  iVar50 = ((uint)uVar79 & 0xff) - (uint)(byte)uVar77;
                  if (iVar50 <= *(int *)puVar28) goto LAB_00760dc8;
                  sVar24 = (ushort)(byte)((ulong)uVar76 >> 8) + (ushort)(byte)((ulong)uVar57 >> 8) +
                           (ushort)(byte)((ulong)uVar64 >> 8) + (ushort)(byte)((ulong)uVar56 >> 8) +
                           (ushort)(byte)((ulong)uVar65 >> 8) + (ushort)(byte)((ulong)uVar71 >> 8) +
                           (ushort)(byte)((ulong)uVar75 >> 8) + (ushort)(byte)((ulong)uVar78 >> 8);
                  sVar25 = (ushort)(byte)((ulong)uVar76 >> 0x10) +
                           (ushort)(byte)((ulong)uVar57 >> 0x10) +
                           (ushort)(byte)((ulong)uVar64 >> 0x10) +
                           (ushort)(byte)((ulong)uVar56 >> 0x10) +
                           (ushort)(byte)((ulong)uVar65 >> 0x10) +
                           (ushort)(byte)((ulong)uVar71 >> 0x10) +
                           (ushort)(byte)((ulong)uVar75 >> 0x10) +
                           (ushort)(byte)((ulong)uVar78 >> 0x10);
                  sVar26 = (ushort)(byte)((ulong)uVar76 >> 0x18) +
                           (ushort)(byte)((ulong)uVar57 >> 0x18) +
                           (ushort)(byte)((ulong)uVar64 >> 0x18) +
                           (ushort)(byte)((ulong)uVar56 >> 0x18) +
                           (ushort)(byte)((ulong)uVar65 >> 0x18) +
                           (ushort)(byte)((ulong)uVar71 >> 0x18) +
                           (ushort)(byte)((ulong)uVar75 >> 0x18) +
                           (ushort)(byte)((ulong)uVar78 >> 0x18);
                  uVar20 = CONCAT12((char)sVar24,
                                    (ushort)(byte)uVar76 + (ushort)(byte)uVar57 +
                                    (ushort)(byte)uVar64 + (ushort)(byte)uVar56 +
                                    (ushort)(byte)uVar65 + (ushort)(byte)uVar71 +
                                    (ushort)(byte)uVar75 + (ushort)(byte)uVar78);
                  uVar45 = CONCAT13((char)((ushort)sVar24 >> 8),uVar20);
                  uVar21 = CONCAT15((char)((ushort)sVar25 >> 8),CONCAT14((char)sVar25,uVar45));
                  iVar23 = (uVar20 & 0xffff) + (uVar45 >> 0x10);
                  iVar55 = (uint)(ushort)((uint6)uVar21 >> 0x20) +
                           (uint)(ushort)(CONCAT17((char)((ushort)sVar26 >> 8),
                                                   CONCAT16((char)sVar26,uVar21)) >> 0x30);
                  uVar60 = (undefined1)((uint)iVar55 >> 8);
                  sVar24 = (ushort)(byte)((ulong)uVar76 >> 0x20) +
                           (ushort)(byte)((ulong)uVar57 >> 0x20) +
                           (ushort)(byte)((ulong)uVar64 >> 0x20) +
                           (ushort)(byte)((ulong)uVar56 >> 0x20) +
                           (ushort)(byte)((ulong)uVar65 >> 0x20) +
                           (ushort)(byte)((ulong)uVar71 >> 0x20) +
                           (ushort)(byte)((ulong)uVar75 >> 0x20) +
                           (ushort)(byte)((ulong)uVar78 >> 0x20) +
                           (ushort)(byte)((ulong)uVar76 >> 0x28) +
                           (ushort)(byte)((ulong)uVar57 >> 0x28) +
                           (ushort)(byte)((ulong)uVar64 >> 0x28) +
                           (ushort)(byte)((ulong)uVar56 >> 0x28) +
                           (ushort)(byte)((ulong)uVar65 >> 0x28) +
                           (ushort)(byte)((ulong)uVar71 >> 0x28) +
                           (ushort)(byte)((ulong)uVar75 >> 0x28) +
                           (ushort)(byte)((ulong)uVar78 >> 0x28);
                  sVar25 = (ushort)(byte)((ulong)uVar76 >> 0x30) +
                           (ushort)(byte)((ulong)uVar57 >> 0x30) +
                           (ushort)(byte)((ulong)uVar64 >> 0x30) +
                           (ushort)(byte)((ulong)uVar56 >> 0x30) +
                           (ushort)(byte)((ulong)uVar65 >> 0x30) +
                           (ushort)(byte)((ulong)uVar71 >> 0x30) +
                           (ushort)(byte)((ulong)uVar75 >> 0x30) +
                           (ushort)(byte)((ulong)uVar78 >> 0x30) +
                           (ushort)(byte)((ulong)uVar76 >> 0x38) +
                           (ushort)(byte)((ulong)uVar57 >> 0x38) +
                           (ushort)(byte)((ulong)uVar64 >> 0x38) +
                           (ushort)(byte)((ulong)uVar56 >> 0x38) +
                           (ushort)(byte)((ulong)uVar65 >> 0x38) +
                           (ushort)(byte)((ulong)uVar71 >> 0x38) +
                           (ushort)(byte)((ulong)uVar75 >> 0x38) +
                           (ushort)(byte)((ulong)uVar78 >> 0x38);
                  auVar81[4] = (char)iVar55;
                  auVar81._0_4_ = iVar23;
                  auVar81[5] = uVar60;
                  auVar81._6_2_ = 0;
                  auVar81._8_2_ = sVar24;
                  auVar81._10_2_ = 0;
                  auVar81._12_2_ = sVar25;
                  auVar81._14_2_ = 0;
                  auVar22[4] = (char)iVar55;
                  auVar22._0_4_ = iVar23;
                  auVar22[5] = uVar60;
                  auVar22._6_2_ = 0;
                  auVar22._8_2_ = sVar24;
                  auVar22._10_2_ = 0;
                  auVar22._12_2_ = sVar25;
                  auVar22._14_2_ = 0;
                  auVar81 = NEON_ext(auVar81,auVar22,8,1);
                  iVar54 = auVar81._0_4_ + auVar81._4_4_;
                  iVar55 = iVar23 + iVar55 +
                           (int)(CONCAT17((char)((uint)iVar54 >> 0x18),
                                          CONCAT16((char)((uint)iVar54 >> 0x10),
                                                   CONCAT15((char)((uint)iVar54 >> 8),
                                                            CONCAT14((char)iVar54,iVar23 + iVar55)))
                                         ) >> 0x20);
                  puVar38 = (undefined8 *)
                            (*(long *)(param_7 + 2) + lVar31 + lVar46 + (long)*piVar49 + -4);
                  iVar23 = iVar55 + 0x3f;
                  if (-1 < iVar55) {
                    iVar23 = iVar55;
                  }
                  iVar23 = (iVar23 >> 6) * iVar18 - iVar50 * iVar3;
                  lVar46 = 0;
                  uVar60 = (undefined1)((uint)iVar23 >> 8);
                  uVar61 = (undefined1)((uint)iVar23 >> 0x10);
                  uVar62 = (undefined1)((uint)iVar23 >> 0x18);
                  uVar63 = (undefined2)((uint)iVar23 >> 0x10);
                  auVar66 = ZEXT816(0);
                  while( true ) {
                    uVar56 = *(undefined8 *)(param_1 + 0x40 + lVar46);
                    bVar52 = (byte)((ulong)uVar57 >> 8);
                    bVar53 = (byte)((ulong)uVar56 >> 8);
                    iVar55 = MP_INT_ABS(iVar23 + iVar33 * (CONCAT12(bVar52,(ushort)(byte)uVar57) &
                                                          0xffff) +
                                        iVar50 * (CONCAT12(bVar53,(ushort)(byte)uVar56) & 0xffff));
                    iVar54 = MP_INT_ABS((int)(CONCAT17(uVar62,CONCAT16(uVar61,CONCAT15(uVar60,
                                                  CONCAT14((char)iVar23,iVar23)))) >> 0x20) +
                                        iVar33 * (uint)bVar52 + iVar50 * (uint)bVar53);
                    iVar58 = MP_INT_ABS(iVar23 + iVar33 * (uint)(byte)((ulong)uVar57 >> 0x10) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x10));
                    iVar59 = MP_INT_ABS((int)(CONCAT26(uVar63,CONCAT24((short)iVar23,iVar23)) >>
                                             0x20) + iVar33 * (uint)(byte)((ulong)uVar57 >> 0x18) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x18));
                    iVar70 = MP_INT_ABS(iVar23 + iVar33 * (uint)(byte)((ulong)uVar57 >> 0x20) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x20));
                    iVar72 = MP_INT_ABS((int)(CONCAT17(uVar62,CONCAT16(uVar61,CONCAT15(uVar60,
                                                  CONCAT14((char)iVar23,iVar23)))) >> 0x20) +
                                        iVar33 * (uint)(byte)((ulong)uVar57 >> 0x28) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x28));
                    iVar73 = MP_INT_ABS(iVar23 + iVar33 * (uint)(byte)((ulong)uVar57 >> 0x30) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x30));
                    iVar74 = MP_INT_ABS((int)(CONCAT26(uVar63,CONCAT24((short)iVar23,iVar23)) >>
                                             0x20) + iVar33 * (uint)(byte)((ulong)uVar57 >> 0x38) +
                                        iVar50 * (uint)(byte)((ulong)uVar56 >> 0x38));
                    iVar67 = auVar66._4_4_;
                    iVar68 = auVar66._8_4_;
                    iVar69 = auVar66._12_4_;
                    auVar66._0_4_ = iVar55 + auVar66._0_4_ + iVar70;
                    auVar66._4_4_ = iVar54 + iVar67 + iVar72;
                    auVar66._8_4_ = iVar58 + iVar68 + iVar73;
                    auVar66._12_4_ = iVar59 + iVar69 + iVar74;
                    if ((int)lVar46 == 0x38) break;
                    uVar57 = *puVar38;
                    puVar38 = (undefined8 *)((long)puVar38 + lVar31);
                    lVar46 = lVar46 + 8;
                  }
                  auVar81 = NEON_ext(auVar66,auVar66,8,1);
                  uVar30 = (ulong)(uint)(auVar66._0_4_ + auVar66._4_4_) +
                           (ulong)(uint)(auVar81._0_4_ + auVar81._4_4_) & 0xffffffff;
                  local_a0 = (ulong)(uint)(iVar50 * iVar18) << 0x20;
                }
                local_a0 = local_a0 | uVar30;
                puVar6 = *(ulong **)(param_1 + 0x28);
                if (*(ulong **)(param_1 + 0x30) <= puVar6) {
                  FUN_0069c6e4((undefined8 *)(param_1 + 0x20),&local_a0);
                  piVar49 = piVar49 + 2;
                  if (piVar49 == piVar7) break;
                  goto LAB_00760c30;
                }
                *puVar6 = local_a0;
                *(ulong **)(param_1 + 0x28) = puVar6 + 1;
                piVar49 = piVar49 + 2;
              } while (piVar49 != piVar7);
            }
            puVar6 = *(ulong **)(param_1 + 0x20);
            puVar34 = puVar6;
            puVar29 = puVar6;
            puVar27 = puVar6;
            if (puVar6 != *(ulong **)(param_1 + 0x28)) {
              while (puVar34 = puVar29, puVar27 = puVar27 + 1,
                    puVar27 != *(ulong **)(param_1 + 0x28)) {
                puVar29 = puVar27;
                if ((long)(int)puVar27[1] * (long)(int)*puVar34 <=
                    (long)(int)puVar34[1] * (long)(int)*puVar27) {
                  puVar29 = puVar34;
                }
              }
            }
            local_88 = *puVar34;
            piVar49 = (int *)(*(long *)(param_1 + 8) +
                             (((long)puVar34 - (long)puVar6) * 0x20000000 >> 0x1d));
            local_90 = *piVar49;
            iVar33 = 0;
            if ((long)local_88 >> 0x20 != 0) {
              iVar33 = (int)((long)(-(local_88 >> 0x1f & 1) & 0xfffffe0000000000 |
                                   (local_88 & 0xffffffff) << 9) / ((long)local_88 >> 0x20));
            }
            iStack_8c = piVar49[1];
            iVar3 = *(int *)(param_2 + 100);
          }
          else {
            lVar31 = *(long *)(param_1 + 8);
            iVar33 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar31) >> 3);
            if (1 < iVar33) {
              lVar46 = 0;
              iVar50 = 2;
              while( true ) {
                puVar1 = (undefined4 *)(lVar31 + lVar46);
                FUN_00761324(param_7,lVar32,CONCAT44(iVar18,iVar3),*puVar1,puVar1[1],puVar1[2],
                             puVar1[3],&local_88,&local_90);
                if (iVar33 + -1 <= iVar50) break;
                lVar31 = *(long *)(param_1 + 8);
                lVar46 = lVar46 + 0x10;
                iVar50 = iVar50 + 2;
              }
            }
            iVar3 = *(int *)(param_2 + 100);
            iVar33 = 0;
            if ((long)(int)local_80 != 0) {
              iVar33 = (int)(((long)(int)local_88 << 9) / (long)(int)local_80);
            }
          }
          if ((iVar3 == 0x7fffffff) || (iVar33 == 0x7fffffff)) {
            if (iVar33 != 0x7fffffff) goto LAB_00760f0c;
          }
          else if (iVar33 < iVar3) goto LAB_00760f0c;
        }
        else {
          FUN_00761324(param_7,lVar32,CONCAT44(iVar18,iVar3));
          iVar33 = 0;
          if ((long)(int)local_80 != 0) {
            iVar33 = (int)(((long)(int)local_88 << 9) / (long)(int)local_80);
          }
          if ((*(int *)(param_2 + 100) == 0x7fffffff) || (iVar33 == 0x7fffffff)) {
            if (iVar33 != 0x7fffffff) goto LAB_00760e90;
          }
          else if (iVar33 < *(int *)(param_2 + 100)) {
LAB_00760e90:
            if (param_12 != 0) {
              FUN_0149efcc((ulong)&local_80 | 4,param_12);
              *(undefined1 *)(param_12 + 0x18) = 1;
            }
LAB_00760f0c:
            pcVar5 = (char *)(param_2 + 0x70);
            if ((param_9 & 1) == 0) {
              pcVar5 = (char *)(param_2 + 0x61);
            }
            if (*pcVar5 == '\0') {
              uVar30 = NEON_scvtf(CONCAT44(iStack_8c,local_90),4);
            }
            else {
              FUN_0171e628(&local_a0,(float)local_90,SUB41((float)iStack_8c,0),param_1 + 0x80,
                           param_7,lVar32,8);
              uVar30 = local_a0;
              if (local_94 == '\0') {
                uVar56 = 3;
                goto LAB_00760bbc;
              }
            }
            *(ulong *)param_11 = uVar30;
            auVar81 = _DAT_00412610;
            param_10[1] = DAT_00412610._8_8_;
            *param_10 = auVar81._0_8_;
            if (param_12 == 0) {
              uVar56 = 0;
            }
            else {
              plVar47 = (long *)(param_12 + 0x28);
              uVar30 = *(long *)(param_12 + 0x30) - *plVar47;
              if (uVar30 < 0x40) {
                FUN_0075a96c(plVar47,0x40 - uVar30);
              }
              else if (uVar30 != 0x40) {
                *(long *)(param_12 + 0x30) = *plVar47 + 0x40;
              }
              plVar48 = (long *)(param_12 + 0x40);
              uVar30 = *(long *)(param_12 + 0x48) - *plVar48;
              if (uVar30 < 0x40) {
                FUN_0075a96c(plVar48,0x40 - uVar30);
              }
              else if (uVar30 != 0x40) {
                *(long *)(param_12 + 0x48) = *plVar48 + 0x40;
              }
              lVar32 = 0;
              uVar35 = 0;
              uVar45 = 0;
              uVar51 = 0xff;
              *(float *)(param_12 + 0x68) = *param_11;
              *(float *)(param_12 + 0x6c) = param_11[1];
              uVar37 = 0xff;
              pbVar36 = (byte *)(*(long *)(param_7 + 2) +
                                 (long)(int)(param_11[1] + 0.5 + -4.0) *
                                 (long)*(short *)(param_7 + 1) + (long)(int)(*param_11 + 0.5 + -4.0)
                                );
              do {
                pbVar2 = (byte *)(param_1 + 0x40 + lVar32);
                *(byte *)(*plVar47 + lVar32) = *pbVar2;
                *(byte *)(*plVar48 + lVar32) = *pbVar36;
                bVar52 = *pbVar2;
                bVar53 = *pbVar36;
                *(byte *)(*plVar47 + lVar32 + 1) = pbVar2[1];
                if (uVar45 <= bVar52) {
                  uVar45 = (uint)bVar52;
                }
                *(byte *)(*plVar48 + lVar32 + 1) = pbVar36[1];
                bVar8 = pbVar2[1];
                bVar10 = pbVar36[1];
                *(byte *)(*plVar47 + lVar32 + 2) = pbVar2[2];
                if (bVar52 <= uVar51) {
                  uVar51 = (uint)bVar52;
                }
                *(byte *)(*plVar48 + lVar32 + 2) = pbVar36[2];
                bVar52 = pbVar2[2];
                bVar11 = pbVar36[2];
                *(byte *)(*plVar47 + lVar32 + 3) = pbVar2[3];
                if (uVar35 <= bVar53) {
                  uVar35 = (uint)bVar53;
                }
                *(byte *)(*plVar48 + lVar32 + 3) = pbVar36[3];
                bVar12 = pbVar2[3];
                bVar13 = pbVar36[3];
                *(byte *)(*plVar47 + lVar32 + 4) = pbVar2[4];
                if (bVar53 <= uVar37) {
                  uVar37 = (uint)bVar53;
                }
                *(byte *)(*plVar48 + lVar32 + 4) = pbVar36[4];
                bVar53 = pbVar2[4];
                bVar14 = pbVar36[4];
                *(byte *)(*plVar47 + lVar32 + 5) = pbVar2[5];
                if (uVar45 <= bVar8) {
                  uVar45 = (uint)bVar8;
                }
                *(byte *)(*plVar48 + lVar32 + 5) = pbVar36[5];
                bVar15 = pbVar2[5];
                bVar16 = pbVar36[5];
                *(byte *)(*plVar47 + lVar32 + 6) = pbVar2[6];
                if (bVar8 <= uVar51) {
                  uVar51 = (uint)bVar8;
                }
                if (uVar35 <= bVar10) {
                  uVar35 = (uint)bVar10;
                }
                if (bVar10 <= uVar37) {
                  uVar37 = (uint)bVar10;
                }
                if (uVar45 <= bVar52) {
                  uVar45 = (uint)bVar52;
                }
                if (bVar52 <= uVar51) {
                  uVar51 = (uint)bVar52;
                }
                *(byte *)(*plVar48 + lVar32 + 6) = pbVar36[6];
                if (uVar35 <= bVar11) {
                  uVar35 = (uint)bVar11;
                }
                if (bVar11 <= uVar37) {
                  uVar37 = (uint)bVar11;
                }
                if (uVar45 <= bVar12) {
                  uVar45 = (uint)bVar12;
                }
                if (bVar12 <= uVar51) {
                  uVar51 = (uint)bVar12;
                }
                if (uVar35 <= bVar13) {
                  uVar35 = (uint)bVar13;
                }
                if (bVar13 <= uVar37) {
                  uVar37 = (uint)bVar13;
                }
                bVar52 = pbVar2[6];
                bVar8 = pbVar36[6];
                *(byte *)(*plVar47 + lVar32 + 7) = pbVar2[7];
                if (uVar45 <= bVar53) {
                  uVar45 = (uint)bVar53;
                }
                if (bVar53 <= uVar51) {
                  uVar51 = (uint)bVar53;
                }
                if (uVar35 <= bVar14) {
                  uVar35 = (uint)bVar14;
                }
                if (bVar14 <= uVar37) {
                  uVar37 = (uint)bVar14;
                }
                if (uVar45 <= bVar15) {
                  uVar45 = (uint)bVar15;
                }
                if (bVar15 <= uVar51) {
                  uVar51 = (uint)bVar15;
                }
                if (uVar35 <= bVar16) {
                  uVar35 = (uint)bVar16;
                }
                *(byte *)(*plVar48 + lVar32 + 7) = pbVar36[7];
                if (bVar16 <= uVar37) {
                  uVar37 = (uint)bVar16;
                }
                bVar53 = pbVar2[7];
                if (uVar45 <= bVar52) {
                  uVar45 = (uint)bVar52;
                }
                if (bVar52 <= uVar51) {
                  uVar51 = (uint)bVar52;
                }
                bVar52 = pbVar36[7];
                if (uVar35 <= bVar8) {
                  uVar35 = (uint)bVar8;
                }
                if (bVar8 <= uVar37) {
                  uVar37 = (uint)bVar8;
                }
                if (uVar45 <= bVar53) {
                  uVar45 = (uint)bVar53;
                }
                if (bVar53 <= uVar51) {
                  uVar51 = (uint)bVar53;
                }
                lVar32 = lVar32 + 8;
                if (uVar35 <= bVar52) {
                  uVar35 = (uint)bVar52;
                }
                if (bVar52 <= uVar37) {
                  uVar37 = (uint)bVar52;
                }
                pbVar36 = pbVar36 + *(short *)(param_7 + 1);
              } while (lVar32 != 0x40);
              *(uint *)(param_12 + 0x58) = uVar45 - uVar51;
              *(uint *)(param_12 + 0x5c) = uVar35 - uVar37;
              uVar56 = 0;
              *(undefined1 *)(param_12 + 100) = 1;
              uVar17 = 0;
              if ((long)(int)local_80 != 0) {
                uVar17 = (undefined4)(((long)(int)local_88 << 9) / (long)(int)local_80);
              }
              *(undefined4 *)(param_12 + 0x60) = uVar17;
            }
            goto LAB_00760bbc;
          }
        }
        uVar56 = 2;
        goto LAB_00760bbc;
      }
    }
  }
LAB_00760bb8:
  uVar56 = 1;
LAB_00760bbc:
  if (*(long *)(lVar19 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar56);
  }
  return;
}


// ==== 00761314  FUN_00761314  size=16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00761314(void)

{
  undefined8 uVar1;
  undefined8 *in_x4;
  
  uVar1 = _DAT_00416a00;
  in_x4[1] = _UNK_00416a08;
  *in_x4 = uVar1;
  return;
}


// ==== 00761324  FUN_00761324  size=596

void FUN_00761324(long param_1,long param_2,undefined8 param_3,int param_4,int param_5,int param_6,
                 int param_7,ulong *param_8,undefined4 *param_9)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint3 uVar7;
  undefined6 uVar8;
  undefined1 auVar9 [16];
  int iVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  byte bVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 uVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  int iVar43;
  int iVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  
  iVar17 = (int)((ulong)param_3 >> 0x20);
  if (param_4 < param_6) {
    iVar5 = -iVar17;
    iVar3 = *(int *)PTR_DAT_01998d28;
    lVar20 = (long)param_4;
    do {
      if (param_5 < param_7) {
        iVar21 = param_5;
        iVar2 = param_5 + -4;
        do {
          if (iVar17 < iVar3) {
LAB_00761520:
            uVar18 = 0x200;
            uVar23 = 0x7fffffff;
          }
          else {
            sVar4 = *(short *)(param_1 + 4);
            lVar19 = (long)sVar4;
            puVar1 = (undefined8 *)
                     (*(long *)(param_1 + 8) + lVar20 + -4 + (long)((iVar21 + -4) * (int)sVar4));
            uVar46 = *(undefined8 *)((long)puVar1 + lVar19 * 2);
            uVar29 = *puVar1;
            uVar51 = *(undefined8 *)((long)puVar1 + lVar19);
            uVar34 = *(undefined8 *)((long)puVar1 + lVar19 * 3);
            uVar16 = *(undefined8 *)((long)puVar1 + lVar19 * 4);
            uVar45 = *(undefined8 *)((long)puVar1 + lVar19 * 5);
            uVar50 = *(undefined8 *)((long)puVar1 + lVar19 * 6);
            uVar53 = NEON_umax(uVar29,uVar51,1);
            uVar54 = NEON_umax(uVar53,uVar46,1);
            uVar53 = *(undefined8 *)((long)puVar1 + lVar19 * 7);
            uVar52 = NEON_umin(uVar29,uVar51,1);
            uVar54 = NEON_umax(uVar54,uVar34,1);
            uVar52 = NEON_umin(uVar52,uVar46,1);
            uVar54 = NEON_umax(uVar54,uVar16,1);
            uVar52 = NEON_umin(uVar52,uVar34,1);
            uVar54 = NEON_umax(uVar54,uVar45,1);
            uVar52 = NEON_umin(uVar52,uVar16,1);
            uVar54 = NEON_umax(uVar54,uVar50,1);
            uVar52 = NEON_umin(uVar52,uVar45,1);
            uVar54 = NEON_umax(uVar54,uVar53,1);
            uVar52 = NEON_umin(uVar52,uVar50,1);
            uVar54 = NEON_umaxp(uVar54,uVar54,1);
            uVar52 = NEON_umin(uVar52,uVar53,1);
            uVar55 = NEON_umaxp(uVar54,uVar54,1);
            uVar54 = NEON_umaxp(uVar55,uVar54,1);
            uVar55 = NEON_uminp(uVar52,uVar52,1);
            uVar55 = NEON_uminp(uVar55,uVar52,1);
            uVar52 = NEON_uminp(uVar55,uVar52,1);
            iVar6 = ((uint)uVar54 & 0xff) - (uint)(byte)uVar52;
            if (iVar6 <= iVar3) goto LAB_00761520;
            sVar11 = (ushort)(byte)((ulong)uVar51 >> 8) + (ushort)(byte)((ulong)uVar29 >> 8) +
                     (ushort)(byte)((ulong)uVar46 >> 8) + (ushort)(byte)((ulong)uVar34 >> 8) +
                     (ushort)(byte)((ulong)uVar16 >> 8) + (ushort)(byte)((ulong)uVar45 >> 8) +
                     (ushort)(byte)((ulong)uVar50 >> 8) + (ushort)(byte)((ulong)uVar53 >> 8);
            sVar12 = (ushort)(byte)((ulong)uVar51 >> 0x10) + (ushort)(byte)((ulong)uVar29 >> 0x10) +
                     (ushort)(byte)((ulong)uVar46 >> 0x10) + (ushort)(byte)((ulong)uVar34 >> 0x10) +
                     (ushort)(byte)((ulong)uVar16 >> 0x10) + (ushort)(byte)((ulong)uVar45 >> 0x10) +
                     (ushort)(byte)((ulong)uVar50 >> 0x10) + (ushort)(byte)((ulong)uVar53 >> 0x10);
            sVar13 = (ushort)(byte)((ulong)uVar51 >> 0x18) + (ushort)(byte)((ulong)uVar29 >> 0x18) +
                     (ushort)(byte)((ulong)uVar46 >> 0x18) + (ushort)(byte)((ulong)uVar34 >> 0x18) +
                     (ushort)(byte)((ulong)uVar16 >> 0x18) + (ushort)(byte)((ulong)uVar45 >> 0x18) +
                     (ushort)(byte)((ulong)uVar50 >> 0x18) + (ushort)(byte)((ulong)uVar53 >> 0x18);
            uVar7 = CONCAT12((char)sVar11,
                             (ushort)(byte)uVar51 + (ushort)(byte)uVar29 + (ushort)(byte)uVar46 +
                             (ushort)(byte)uVar34 + (ushort)(byte)uVar16 + (ushort)(byte)uVar45 +
                             (ushort)(byte)uVar50 + (ushort)(byte)uVar53);
            uVar18 = CONCAT13((char)((ushort)sVar11 >> 8),uVar7);
            uVar8 = CONCAT15((char)((ushort)sVar12 >> 8),CONCAT14((char)sVar12,uVar18));
            iVar10 = (uVar7 & 0xffff) + (uVar18 >> 0x10);
            iVar43 = (uint)(ushort)((uint6)uVar8 >> 0x20) +
                     (uint)(ushort)(CONCAT17((char)((ushort)sVar13 >> 8),
                                             CONCAT16((char)sVar13,uVar8)) >> 0x30);
            uVar33 = (undefined1)((uint)iVar43 >> 8);
            sVar11 = (ushort)(byte)((ulong)uVar51 >> 0x20) + (ushort)(byte)((ulong)uVar29 >> 0x20) +
                     (ushort)(byte)((ulong)uVar46 >> 0x20) + (ushort)(byte)((ulong)uVar34 >> 0x20) +
                     (ushort)(byte)((ulong)uVar16 >> 0x20) + (ushort)(byte)((ulong)uVar45 >> 0x20) +
                     (ushort)(byte)((ulong)uVar50 >> 0x20) + (ushort)(byte)((ulong)uVar53 >> 0x20) +
                     (ushort)(byte)((ulong)uVar51 >> 0x28) + (ushort)(byte)((ulong)uVar29 >> 0x28) +
                     (ushort)(byte)((ulong)uVar46 >> 0x28) + (ushort)(byte)((ulong)uVar34 >> 0x28) +
                     (ushort)(byte)((ulong)uVar16 >> 0x28) + (ushort)(byte)((ulong)uVar45 >> 0x28) +
                     (ushort)(byte)((ulong)uVar50 >> 0x28) + (ushort)(byte)((ulong)uVar53 >> 0x28);
            sVar12 = (ushort)(byte)((ulong)uVar51 >> 0x30) + (ushort)(byte)((ulong)uVar29 >> 0x30) +
                     (ushort)(byte)((ulong)uVar46 >> 0x30) + (ushort)(byte)((ulong)uVar34 >> 0x30) +
                     (ushort)(byte)((ulong)uVar16 >> 0x30) + (ushort)(byte)((ulong)uVar45 >> 0x30) +
                     (ushort)(byte)((ulong)uVar50 >> 0x30) + (ushort)(byte)((ulong)uVar53 >> 0x30) +
                     (ushort)(byte)((ulong)uVar51 >> 0x38) + (ushort)(byte)((ulong)uVar29 >> 0x38) +
                     (ushort)(byte)((ulong)uVar46 >> 0x38) + (ushort)(byte)((ulong)uVar34 >> 0x38) +
                     (ushort)(byte)((ulong)uVar16 >> 0x38) + (ushort)(byte)((ulong)uVar45 >> 0x38) +
                     (ushort)(byte)((ulong)uVar50 >> 0x38) + (ushort)(byte)((ulong)uVar53 >> 0x38);
            auVar35[4] = (char)iVar43;
            auVar35._0_4_ = iVar10;
            auVar35[5] = uVar33;
            auVar35._6_2_ = 0;
            auVar35._8_2_ = sVar11;
            auVar35._10_2_ = 0;
            auVar35._12_2_ = sVar12;
            auVar35._14_2_ = 0;
            auVar9[4] = (char)iVar43;
            auVar9._0_4_ = iVar10;
            auVar9[5] = uVar33;
            auVar9._6_2_ = 0;
            auVar9._8_2_ = sVar11;
            auVar9._10_2_ = 0;
            auVar9._12_2_ = sVar12;
            auVar9._14_2_ = 0;
            auVar35 = NEON_ext(auVar35,auVar9,8,1);
            iVar27 = auVar35._0_4_ + auVar35._4_4_;
            iVar43 = iVar10 + iVar43 +
                     (int)(CONCAT17((char)((uint)iVar27 >> 0x18),
                                    CONCAT16((char)((uint)iVar27 >> 0x10),
                                             CONCAT15((char)((uint)iVar27 >> 8),
                                                      CONCAT14((char)iVar27,iVar10 + iVar43)))) >>
                          0x20);
            iVar10 = iVar43 + 0x3f;
            if (-1 < iVar43) {
              iVar10 = iVar43;
            }
            iVar10 = (iVar10 >> 6) * iVar17 - iVar6 * (int)param_3;
            lVar22 = 0;
            lVar24 = *(long *)(param_1 + 8) + lVar19 + iVar2 * sVar4 + -4;
            uVar33 = 0;
            uVar36 = 0;
            uVar37 = 0;
            uVar38 = 0;
            uVar39 = 0;
            uVar40 = 0;
            uVar41 = 0;
            uVar42 = 0;
            iVar43 = 0;
            iVar27 = 0;
            while( true ) {
              uVar46 = *(undefined8 *)(param_2 + lVar22);
              bVar25 = (byte)((ulong)uVar29 >> 8);
              bVar26 = (byte)((ulong)uVar46 >> 8);
              iVar28 = MP_INT_ABS(iVar10 + iVar5 * (CONCAT12(bVar25,(ushort)(byte)uVar29) & 0xffff)
                                  + iVar6 * (CONCAT12(bVar26,(ushort)(byte)uVar46) & 0xffff));
              iVar30 = MP_INT_ABS(iVar10 + iVar5 * (uint)bVar25 + iVar6 * (uint)bVar26);
              iVar31 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x10) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x10));
              iVar32 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x18) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x18));
              iVar44 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x20) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x20));
              iVar47 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x28) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x28));
              iVar48 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x30) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x30));
              iVar49 = MP_INT_ABS(iVar10 + iVar5 * (uint)(byte)((ulong)uVar29 >> 0x38) +
                                  iVar6 * (uint)(byte)((ulong)uVar46 >> 0x38));
              iVar44 = iVar28 + CONCAT13(uVar38,CONCAT12(uVar37,CONCAT11(uVar36,uVar33))) + iVar44;
              uVar33 = (undefined1)iVar44;
              uVar36 = (undefined1)((uint)iVar44 >> 8);
              uVar37 = (undefined1)((uint)iVar44 >> 0x10);
              uVar38 = (undefined1)((uint)iVar44 >> 0x18);
              iVar47 = iVar30 + CONCAT13(uVar42,CONCAT12(uVar41,CONCAT11(uVar40,uVar39))) + iVar47;
              uVar39 = (undefined1)iVar47;
              uVar40 = (undefined1)((uint)iVar47 >> 8);
              uVar41 = (undefined1)((uint)iVar47 >> 0x10);
              uVar42 = (undefined1)((uint)iVar47 >> 0x18);
              iVar43 = iVar31 + iVar43 + iVar48;
              iVar27 = iVar32 + iVar27 + iVar49;
              if ((int)lVar22 == 0x38) break;
              uVar29 = *(undefined8 *)(lVar24 + lVar20);
              lVar24 = lVar24 + lVar19;
              lVar22 = lVar22 + 8;
            }
            auVar14[4] = uVar39;
            auVar14._0_4_ = iVar44;
            auVar14[5] = uVar40;
            auVar14[6] = uVar41;
            auVar14[7] = uVar42;
            auVar14._8_4_ = iVar43;
            auVar14._12_4_ = iVar27;
            auVar15[4] = uVar39;
            auVar15._0_4_ = iVar44;
            auVar15[5] = uVar40;
            auVar15[6] = uVar41;
            auVar15[7] = uVar42;
            auVar15._8_4_ = iVar43;
            auVar15._12_4_ = iVar27;
            auVar35 = NEON_ext(auVar14,auVar15,8,1);
            uVar23 = (ulong)(uint)(iVar44 + iVar47) + (ulong)(uint)(auVar35._0_4_ + auVar35._4_4_) &
                     0xffffffff;
            uVar18 = iVar6 * iVar17;
          }
          if ((long)(int)uVar23 * (long)(int)param_8[1] < (long)(int)*param_8 * (long)(int)uVar18) {
            *param_8 = uVar23 | (ulong)uVar18 << 0x20;
            *param_9 = (int)lVar20;
            param_9[1] = iVar21;
          }
          iVar21 = iVar21 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar21 != param_7);
      }
      lVar20 = lVar20 + 1;
    } while (lVar20 != param_6);
  }
  return;
}


// ==== 00761578  FUN_00761578  size=920

void FUN_00761578(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *puVar8;
  
  uVar6 = param_1[2];
  puVar9 = (undefined8 *)*param_1;
  uVar15 = (long)param_3 - (long)param_2;
  uVar14 = (long)uVar15 >> 3;
  if ((ulong)((long)(uVar6 - (long)puVar9) >> 3) < uVar14) {
    if (puVar9 != (undefined8 *)0x0) {
      param_1[1] = (ulong)puVar9;
      free((void *)puVar9[-1]);
      uVar6 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar15) {
      if (uVar14 <= (ulong)((long)uVar6 >> 2)) {
        uVar14 = (long)uVar6 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar6 >> 3)) {
        uVar14 = 0x1fffffffffffffff;
      }
      if (uVar14 >> 0x3d == 0) {
        pvVar2 = malloc(uVar14 * 8 + 0x10);
        if (pvVar2 == (void *)0x0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          puVar9 = (undefined8 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
          puVar9[-1] = pvVar2;
        }
        if ((uVar14 != 0) && (puVar9 == (undefined8 *)0x0)) {
          uVar4 = FUN_01920e78(8);
          FUN_01923740();
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        *param_1 = (ulong)puVar9;
        param_1[1] = (ulong)puVar9;
        param_1[2] = (ulong)(puVar9 + uVar14);
        if (param_2 != param_3) {
          uVar14 = uVar15 - 8;
          if ((0x17 < uVar14) &&
             (((undefined8 *)((long)param_2 + (uVar14 & 0xfffffffffffffff8) + 8) <= puVar9 ||
              ((undefined8 *)((long)puVar9 + (uVar15 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar14 = (uVar14 >> 3) + 1;
            uVar15 = uVar14 & 0x3ffffffffffffffc;
            puVar7 = param_2 + 2;
            puVar8 = puVar9 + uVar15;
            param_2 = param_2 + uVar15;
            puVar9 = puVar9 + 2;
            uVar6 = uVar15;
            do {
              puVar10 = puVar7 + -1;
              uVar4 = puVar7[-2];
              uVar17 = puVar7[1];
              uVar16 = *puVar7;
              puVar7 = puVar7 + 4;
              uVar6 = uVar6 - 4;
              puVar9[-1] = *puVar10;
              puVar9[-2] = uVar4;
              puVar9[1] = uVar17;
              *puVar9 = uVar16;
              puVar9 = puVar9 + 4;
            } while (uVar6 != 0);
            puVar9 = puVar8;
            if (uVar14 == uVar15) goto LAB_007618cc;
          }
          do {
            puVar8 = param_2 + 1;
            puVar7 = puVar9 + 1;
            *puVar9 = *param_2;
            puVar9 = puVar7;
            param_2 = puVar8;
          } while (param_3 != puVar8);
        }
LAB_007618cc:
        param_1[1] = (ulong)puVar9;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[1];
  uVar15 = uVar6 - (long)puVar9;
  puVar7 = (undefined8 *)((long)param_2 + uVar15);
  puVar8 = puVar7;
  if (uVar14 <= (ulong)((long)uVar15 >> 3)) {
    puVar8 = param_3;
  }
  puVar10 = puVar9;
  if ((long)puVar8 - (long)param_2 != 0) {
    uVar13 = ((long)puVar8 - (long)param_2) - 8;
    puVar3 = param_2;
    if ((0x37 < uVar13) &&
       ((lVar1 = (uVar13 & 0xfffffffffffffff8) + 8, (undefined8 *)((long)param_2 + lVar1) <= puVar9
        || ((undefined8 *)((long)puVar9 + lVar1) <= param_2)))) {
      uVar13 = (uVar13 >> 3) + 1;
      uVar11 = uVar13 & 0x3ffffffffffffff8;
      puVar10 = puVar9 + uVar11;
      puVar3 = puVar9 + 4;
      puVar5 = param_2 + 4;
      uVar12 = uVar11;
      do {
        uVar17 = puVar5[-4];
        uVar16 = puVar5[-1];
        uVar4 = puVar5[-2];
        uVar21 = puVar5[1];
        uVar20 = *puVar5;
        uVar19 = puVar5[3];
        uVar18 = puVar5[2];
        uVar12 = uVar12 - 8;
        puVar3[-3] = puVar5[-3];
        puVar3[-4] = uVar17;
        puVar3[-1] = uVar16;
        puVar3[-2] = uVar4;
        puVar3[1] = uVar21;
        *puVar3 = uVar20;
        puVar3[3] = uVar19;
        puVar3[2] = uVar18;
        puVar3 = puVar3 + 8;
        puVar5 = puVar5 + 8;
      } while (uVar12 != 0);
      puVar3 = param_2 + uVar11;
      if (uVar13 == uVar11) goto LAB_00761710;
    }
    do {
      *(undefined4 *)puVar10 = *(undefined4 *)puVar3;
      puVar5 = puVar3 + 1;
      *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar3 + 4);
      puVar10 = puVar10 + 1;
      puVar3 = puVar5;
    } while (puVar5 != puVar8);
  }
LAB_00761710:
  if ((uVar14 <= (ulong)((long)uVar15 >> 3)) ||
     (puVar10 = (undefined8 *)param_1[1], puVar8 == param_3)) {
    param_1[1] = (ulong)puVar10;
    return;
  }
  uVar6 = (long)puVar9 - uVar6;
  uVar14 = uVar15;
  if ((long)uVar15 < 0) {
    uVar14 = 0xffffffffffffffff;
  }
  if (0 < (long)uVar14) {
    uVar14 = 1;
  }
  uVar13 = uVar6;
  if ((long)uVar6 <= (long)uVar15) {
    uVar13 = uVar15;
  }
  uVar13 = (long)param_3 + (~(uVar14 * (uVar13 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar13) {
    uVar12 = uVar15;
    if ((long)uVar15 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    uVar11 = uVar6;
    if ((long)uVar6 <= (long)uVar15) {
      uVar11 = uVar15;
    }
    uVar12 = uVar12 * (uVar11 >> 3);
    uVar11 = (long)param_3 + (~uVar12 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar11 + uVar12 + 1 <= puVar10) || (puVar10 + uVar11 + 1 <= puVar7)) {
      if ((long)uVar6 <= (long)uVar15) {
        uVar6 = uVar15;
      }
      uVar15 = (uVar13 >> 3) + 1;
      uVar13 = uVar15 & 0x3ffffffffffffffc;
      puVar9 = puVar10 + uVar13;
      puVar7 = puVar7 + uVar13;
      param_2 = param_2 + uVar14 * (uVar6 >> 3) + 2;
      puVar10 = puVar10 + 2;
      uVar14 = uVar13;
      do {
        puVar8 = param_2 + -1;
        uVar4 = param_2[-2];
        uVar17 = param_2[1];
        uVar16 = *param_2;
        param_2 = param_2 + 4;
        uVar14 = uVar14 - 4;
        puVar10[-1] = *puVar8;
        puVar10[-2] = uVar4;
        puVar10[1] = uVar17;
        *puVar10 = uVar16;
        puVar10 = puVar10 + 4;
      } while (uVar14 != 0);
      puVar10 = puVar9;
      if (uVar15 == uVar13) goto LAB_00761820;
    }
  }
  do {
    puVar8 = puVar7 + 1;
    puVar9 = puVar10 + 1;
    *puVar10 = *puVar7;
    puVar7 = puVar8;
    puVar10 = puVar9;
  } while (param_3 != puVar8);
LAB_00761820:
  param_1[1] = (ulong)puVar9;
  return;
}


// ==== 00761910  FUN_00761910  size=96

void FUN_00761910(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998cf0 + 0x10);
  FUN_0176bf28(param_1 + 0x58);
  FUN_0176bcd4(param_1 + 0x54);
  FUN_0176bcd4(param_1 + 0x50);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
    return;
  }
  return;
}


// ==== 00761970  FUN_00761970  size=96

void FUN_00761970(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998cf0 + 0x10);
  FUN_0176bf28(param_1 + 0x58);
  FUN_0176bcd4(param_1 + 0x54);
  FUN_0176bcd4(param_1 + 0x50);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
  }
  free(param_1);
  return;
}


// ==== 007619d0  FUN_007619d0  size=2588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007619d0(long param_1,ulong param_2,undefined8 param_3,undefined4 *param_4,ulong param_5,
                 undefined8 param_6,undefined4 *param_7,int param_8,byte param_9,
                 undefined8 *param_10,float *param_11,long param_12)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  byte *pbVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  undefined4 *puVar42;
  ulong uVar43;
  long *plVar44;
  long *plVar45;
  uint uVar46;
  int iVar47;
  ulong uVar48;
  void *__ptr;
  undefined8 uVar49;
  undefined1 auVar50 [16];
  undefined4 local_90;
  undefined4 uStack_8c;
  char local_84;
  uint local_80;
  int iStack_7c;
  uint uStack_78;
  ulong local_74;
  long local_68;
  
  lVar19 = tpidr_el0;
  local_68 = *(long *)(lVar19 + 0x28);
  if (1 < param_5) {
    uVar24 = FUN_0173936c(param_3,*param_4,param_4 + 7,4);
    if ((uVar24 & 1) != 0) {
      uVar49 = NEON_fmov(0x40800000,4);
      lVar26 = param_1 + 0x40;
      local_80 = (uint)uVar49;
      iStack_7c = (int)((ulong)uVar49 >> 0x20);
      uVar24 = FUN_01739440(param_4,param_4 + 7,0x101000800080008,lVar26,&local_80,param_3);
      if ((uVar24 & 1) != 0) {
        lVar25 = 0;
        uVar27 = 0;
        iVar30 = 0;
        uVar46 = 0xff;
        do {
          pbVar31 = (byte *)(lVar26 + lVar25);
          bVar9 = *pbVar31;
          bVar10 = pbVar31[1];
          lVar25 = lVar25 + 8;
          uVar33 = (uint)bVar9;
          if (bVar9 <= uVar27) {
            uVar33 = uVar27;
          }
          uVar34 = (uint)bVar9;
          uVar27 = uVar34;
          if (uVar46 <= uVar34) {
            uVar27 = uVar46;
          }
          bVar9 = pbVar31[2];
          uVar46 = (uint)bVar10;
          if (bVar10 <= uVar33) {
            uVar46 = uVar33;
          }
          uVar38 = (uint)bVar10;
          uVar33 = uVar38;
          if (uVar27 <= uVar38) {
            uVar33 = uVar27;
          }
          bVar10 = pbVar31[3];
          uVar27 = (uint)bVar9;
          if (bVar9 <= uVar46) {
            uVar27 = uVar46;
          }
          uVar35 = (uint)bVar9;
          uVar46 = uVar35;
          if (uVar33 <= uVar35) {
            uVar46 = uVar33;
          }
          bVar9 = pbVar31[4];
          uVar33 = (uint)bVar10;
          if (bVar10 <= uVar27) {
            uVar33 = uVar27;
          }
          uVar39 = (uint)bVar10;
          uVar27 = uVar39;
          if (uVar46 <= uVar39) {
            uVar27 = uVar46;
          }
          bVar10 = pbVar31[5];
          uVar46 = (uint)bVar9;
          if (bVar9 <= uVar33) {
            uVar46 = uVar33;
          }
          uVar36 = (uint)bVar9;
          uVar33 = uVar36;
          if (uVar27 <= uVar36) {
            uVar33 = uVar27;
          }
          bVar9 = pbVar31[6];
          bVar11 = pbVar31[7];
          uVar27 = (uint)bVar10;
          if (bVar10 <= uVar46) {
            uVar27 = uVar46;
          }
          uVar40 = (uint)bVar10;
          uVar46 = uVar40;
          if (uVar33 <= uVar40) {
            uVar46 = uVar33;
          }
          uVar33 = (uint)bVar9;
          if (bVar9 <= uVar27) {
            uVar33 = uVar27;
          }
          uVar37 = (uint)bVar9;
          uVar4 = uVar37;
          if (uVar46 <= uVar37) {
            uVar4 = uVar46;
          }
          uVar27 = (uint)bVar11;
          if (bVar11 <= uVar33) {
            uVar27 = uVar33;
          }
          uVar33 = (uint)bVar11;
          uVar46 = uVar33;
          if (uVar4 <= uVar33) {
            uVar46 = uVar4;
          }
          iVar30 = iVar30 + uVar34 + uVar38 + uVar35 + uVar39 + uVar36 + uVar40 + uVar37 + uVar33;
        } while ((int)lVar25 != 0x40);
        local_80 = local_80 & 0xffffff00;
        iVar3 = iVar30 + 0x3f;
        if (-1 < iVar30) {
          iVar3 = iVar30;
        }
        iVar3 = iVar3 >> 6;
        iVar30 = uVar27 - uVar46;
        if (*(char *)(param_2 + 0x68) == '\0') {
LAB_00761cc0:
          if (*(char *)(param_2 + 0x60) == '\0') {
            local_90 = *param_7;
            FUN_0149fbf4(param_8,param_5,param_6,&local_90,4,param_1 + 8);
          }
          else {
            local_90 = *param_7;
            FUN_0149f0f4(param_8,param_5,param_6,&local_90,4,param_1 + 8);
          }
          if (param_12 != 0) {
            if (param_12 != param_1 + 8) {
              FUN_00761578(param_12,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
            }
            *(undefined1 *)(param_12 + 0x18) = 0;
          }
          if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) {
            uVar49 = 1;
          }
          else {
            __ptr = *(void **)(param_1 + 0x20);
            uVar24 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
            *(void **)(param_1 + 0x28) = __ptr;
            if ((ulong)(*(long *)(param_1 + 0x30) - (long)__ptr >> 2) < (ulong)((long)uVar24 >> 3))
            {
              if ((long)uVar24 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar25 = FUN_0068b3fc(uVar24 >> 1);
              *(long *)(param_1 + 0x20) = lVar25;
              *(long *)(param_1 + 0x28) = lVar25;
              *(long *)(param_1 + 0x30) = lVar25 + ((long)uVar24 >> 3) * 4;
              if (__ptr != (void *)0x0) {
                free(__ptr);
              }
            }
            if ((param_8 == 0) || (*(char *)(param_2 + 0x60) == '\0')) {
              puVar42 = *(undefined4 **)(param_1 + 8);
              puVar7 = *(undefined4 **)(param_1 + 0x10);
              if (puVar42 != puVar7) {
                do {
                  while( true ) {
                    local_90 = FUN_00762430(param_7,lVar26,CONCAT44(iVar30,iVar3),*puVar42,
                                            puVar42[1]);
                    puVar6 = *(undefined4 **)(param_1 + 0x28);
                    if (*(undefined4 **)(param_1 + 0x30) <= puVar6) break;
                    *puVar6 = local_90;
                    *(undefined4 **)(param_1 + 0x28) = puVar6 + 1;
                    puVar42 = puVar42 + 2;
                    if (puVar42 == puVar7) goto LAB_00761ee8;
                  }
                  FUN_006c160c((undefined8 *)(param_1 + 0x20),&local_90);
                  puVar42 = puVar42 + 2;
                } while (puVar42 != puVar7);
              }
LAB_00761ee8:
              piVar1 = *(int **)(param_1 + 0x20);
              piVar29 = piVar1;
              piVar22 = piVar1;
              piVar20 = piVar1;
              if (piVar1 != *(int **)(param_1 + 0x28)) {
                while (piVar29 = piVar22, piVar20 = piVar20 + 1,
                      piVar20 != *(int **)(param_1 + 0x28)) {
                  piVar22 = piVar20;
                  if (*piVar29 <= *piVar20) {
                    piVar22 = piVar29;
                  }
                }
              }
              iVar23 = *piVar29;
              piVar1 = (int *)(*(long *)(param_1 + 8) +
                              (((long)piVar29 - (long)piVar1) * 0x40000000 >> 0x1d));
              param_8 = *piVar1;
              uVar33 = piVar1[1];
              if ((iVar23 == 0x7fffffff) || (*(int *)(param_2 + 100) == 0x7fffffff)) {
joined_r0x00761fdc:
                if (iVar23 != 0x7fffffff) {
LAB_00761fe0:
                  pcVar5 = (char *)(param_2 + 0x70);
                  if ((param_9 & 1) == 0) {
                    pcVar5 = (char *)(param_2 + 0x61);
                  }
                  if (*pcVar5 == '\0') {
                    *param_11 = (float)param_8;
                    param_11[1] = (float)(int)uVar33;
                  }
                  else {
                    FUN_0171fd2c(&local_90,(float)param_8,(float)(int)uVar33,param_1 + 0x80,param_7,
                                 lVar26,8);
                    if (local_84 == '\0') {
                      uVar49 = 3;
                      goto LAB_007623b8;
                    }
                    *(ulong *)param_11 = CONCAT44(uStack_8c,local_90);
                  }
                  uVar49 = _DAT_00412610;
                  param_10[1] = _UNK_00412618;
                  *param_10 = uVar49;
                  if (param_12 == 0) {
                    uVar49 = 0;
                  }
                  else {
                    plVar44 = (long *)(param_12 + 0x28);
                    uVar24 = *(long *)(param_12 + 0x30) - *plVar44;
                    if (uVar24 < 0x40) {
                      FUN_0075a96c(plVar44,0x40 - uVar24);
                    }
                    else if (uVar24 != 0x40) {
                      *(long *)(param_12 + 0x30) = *plVar44 + 0x40;
                    }
                    plVar45 = (long *)(param_12 + 0x40);
                    uVar24 = *(long *)(param_12 + 0x48) - *plVar45;
                    if (uVar24 < 0x40) {
                      FUN_0075a96c(plVar45,0x40 - uVar24);
                    }
                    else if (uVar24 != 0x40) {
                      *(long *)(param_12 + 0x48) = *plVar45 + 0x40;
                    }
                    lVar26 = 0;
                    *(float *)(param_12 + 0x68) = *param_11;
                    uVar33 = 0;
                    uVar27 = 0;
                    *(float *)(param_12 + 0x6c) = param_11[1];
                    uVar46 = 0xff;
                    uVar34 = 0xff;
                    pbVar31 = (byte *)(*(long *)(param_7 + 2) +
                                       (long)(int)(param_11[1] + 0.5 + -4.0) *
                                       (long)*(short *)(param_7 + 1) +
                                      (long)(int)(*param_11 + 0.5 + -4.0));
                    do {
                      pbVar2 = (byte *)(param_1 + 0x40 + lVar26);
                      *(byte *)(*plVar44 + lVar26) = *pbVar2;
                      *(byte *)(*plVar45 + lVar26) = *pbVar31;
                      bVar9 = *pbVar2;
                      bVar10 = *pbVar31;
                      *(byte *)(*plVar44 + lVar26 + 1) = pbVar2[1];
                      if (uVar27 <= bVar9) {
                        uVar27 = (uint)bVar9;
                      }
                      *(byte *)(*plVar45 + lVar26 + 1) = pbVar31[1];
                      bVar11 = pbVar2[1];
                      bVar12 = pbVar31[1];
                      *(byte *)(*plVar44 + lVar26 + 2) = pbVar2[2];
                      if (bVar9 <= uVar46) {
                        uVar46 = (uint)bVar9;
                      }
                      *(byte *)(*plVar45 + lVar26 + 2) = pbVar31[2];
                      bVar9 = pbVar2[2];
                      bVar13 = pbVar31[2];
                      *(byte *)(*plVar44 + lVar26 + 3) = pbVar2[3];
                      if (uVar33 <= bVar10) {
                        uVar33 = (uint)bVar10;
                      }
                      *(byte *)(*plVar45 + lVar26 + 3) = pbVar31[3];
                      bVar14 = pbVar2[3];
                      bVar15 = pbVar31[3];
                      *(byte *)(*plVar44 + lVar26 + 4) = pbVar2[4];
                      if (bVar10 <= uVar34) {
                        uVar34 = (uint)bVar10;
                      }
                      *(byte *)(*plVar45 + lVar26 + 4) = pbVar31[4];
                      bVar10 = pbVar2[4];
                      bVar16 = pbVar31[4];
                      *(byte *)(*plVar44 + lVar26 + 5) = pbVar2[5];
                      if (uVar27 <= bVar11) {
                        uVar27 = (uint)bVar11;
                      }
                      *(byte *)(*plVar45 + lVar26 + 5) = pbVar31[5];
                      bVar17 = pbVar2[5];
                      bVar18 = pbVar31[5];
                      *(byte *)(*plVar44 + lVar26 + 6) = pbVar2[6];
                      if (bVar11 <= uVar46) {
                        uVar46 = (uint)bVar11;
                      }
                      if (uVar33 <= bVar12) {
                        uVar33 = (uint)bVar12;
                      }
                      if (bVar12 <= uVar34) {
                        uVar34 = (uint)bVar12;
                      }
                      if (uVar27 <= bVar9) {
                        uVar27 = (uint)bVar9;
                      }
                      if (bVar9 <= uVar46) {
                        uVar46 = (uint)bVar9;
                      }
                      *(byte *)(*plVar45 + lVar26 + 6) = pbVar31[6];
                      if (uVar33 <= bVar13) {
                        uVar33 = (uint)bVar13;
                      }
                      if (bVar13 <= uVar34) {
                        uVar34 = (uint)bVar13;
                      }
                      if (uVar27 <= bVar14) {
                        uVar27 = (uint)bVar14;
                      }
                      if (bVar14 <= uVar46) {
                        uVar46 = (uint)bVar14;
                      }
                      if (uVar33 <= bVar15) {
                        uVar33 = (uint)bVar15;
                      }
                      if (bVar15 <= uVar34) {
                        uVar34 = (uint)bVar15;
                      }
                      bVar9 = pbVar2[6];
                      bVar11 = pbVar31[6];
                      *(byte *)(*plVar44 + lVar26 + 7) = pbVar2[7];
                      if (uVar27 <= bVar10) {
                        uVar27 = (uint)bVar10;
                      }
                      if (bVar10 <= uVar46) {
                        uVar46 = (uint)bVar10;
                      }
                      if (uVar33 <= bVar16) {
                        uVar33 = (uint)bVar16;
                      }
                      if (bVar16 <= uVar34) {
                        uVar34 = (uint)bVar16;
                      }
                      if (uVar27 <= bVar17) {
                        uVar27 = (uint)bVar17;
                      }
                      if (bVar17 <= uVar46) {
                        uVar46 = (uint)bVar17;
                      }
                      if (uVar33 <= bVar18) {
                        uVar33 = (uint)bVar18;
                      }
                      *(byte *)(*plVar45 + lVar26 + 7) = pbVar31[7];
                      if (bVar18 <= uVar34) {
                        uVar34 = (uint)bVar18;
                      }
                      bVar10 = pbVar2[7];
                      if (uVar27 <= bVar9) {
                        uVar27 = (uint)bVar9;
                      }
                      if (bVar9 <= uVar46) {
                        uVar46 = (uint)bVar9;
                      }
                      bVar9 = pbVar31[7];
                      if (uVar33 <= bVar11) {
                        uVar33 = (uint)bVar11;
                      }
                      if (bVar11 <= uVar34) {
                        uVar34 = (uint)bVar11;
                      }
                      if (uVar27 <= bVar10) {
                        uVar27 = (uint)bVar10;
                      }
                      if (bVar10 <= uVar46) {
                        uVar46 = (uint)bVar10;
                      }
                      lVar26 = lVar26 + 8;
                      if (uVar33 <= bVar9) {
                        uVar33 = (uint)bVar9;
                      }
                      if (bVar9 <= uVar34) {
                        uVar34 = (uint)bVar9;
                      }
                      pbVar31 = pbVar31 + *(short *)(param_7 + 1);
                    } while (lVar26 != 0x40);
                    uVar49 = 0;
                    *(uint *)(param_12 + 0x58) = uVar27 - uVar46;
                    *(uint *)(param_12 + 0x5c) = uVar33 - uVar34;
                    *(int *)(param_12 + 0x60) = iVar23;
                    *(undefined1 *)(param_12 + 100) = 1;
                  }
                  goto LAB_007623b8;
                }
              }
              else if (iVar23 < *(int *)(param_2 + 100)) goto LAB_00761fe0;
            }
            else {
              lVar25 = *(long *)(param_1 + 8);
              iVar28 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar25) >> 3);
              if (1 < iVar28) {
                lVar32 = 0;
                iVar23 = 0x7fffffff;
                uVar24 = param_2;
                while( true ) {
                  piVar1 = (int *)(lVar25 + lVar32 * 8);
                  piVar29 = (int *)(lVar25 + (lVar32 * 8 | 8U));
                  iVar47 = *piVar1;
                  iVar8 = *piVar29;
                  if (iVar47 < iVar8) {
                    uVar46 = piVar1[1];
                    uVar33 = piVar29[1];
                    iVar41 = iVar23;
                    uVar27 = uVar46;
                    if ((int)uVar46 < (int)uVar33) {
                      do {
                        iVar23 = FUN_00762430(param_7,lVar26,CONCAT44(iVar30,iVar3),iVar47,uVar27);
                        uVar34 = uVar27;
                        if (iVar41 <= iVar23) {
                          uVar34 = (uint)uVar24;
                        }
                        uVar24 = (ulong)uVar34;
                        uVar27 = uVar27 + 1;
                        iVar21 = iVar47;
                        if (iVar41 <= iVar23) {
                          iVar23 = iVar41;
                          iVar21 = param_8;
                        }
                        param_8 = iVar21;
                        iVar41 = iVar23;
                      } while ((uVar33 != uVar27) ||
                              (iVar47 = iVar47 + 1, uVar27 = uVar46, iVar47 != iVar8));
                    }
                  }
                  uVar33 = (uint)uVar24;
                  lVar32 = lVar32 + 2;
                  if (iVar28 + -1 <= (int)lVar32) break;
                  lVar25 = *(long *)(param_1 + 8);
                }
                if ((iVar23 == 0x7fffffff) || (*(int *)(param_2 + 100) == 0x7fffffff))
                goto joined_r0x00761fdc;
                if (iVar23 < *(int *)(param_2 + 100)) goto LAB_00761fe0;
              }
            }
LAB_00761fd0:
            uVar49 = 2;
          }
        }
        else {
          local_90 = *param_7;
          auVar50 = FUN_0149eebc(param_8,param_5,param_6,&local_90,4);
          uVar24 = auVar50._8_8_;
          iStack_7c = auVar50._0_4_;
          uStack_78 = auVar50._4_4_;
          uVar27 = uStack_78;
          local_80 = CONCAT31(local_80._1_3_,1);
          uVar46 = auVar50._12_4_;
          local_74 = uVar24;
          if (*(int *)(param_2 + 0x6c) <= (int)((uStack_78 - iStack_7c) * (uVar46 - auVar50._8_4_)))
          goto LAB_00761cc0;
          uVar49 = 2;
          if ((iStack_7c < (int)uStack_78) && (auVar50._8_4_ < (int)uVar46)) {
            iVar23 = 0x7fffffff;
            uVar43 = param_2;
            do {
              local_74 = auVar50._8_8_;
              uVar48 = uVar24 & 0xffffffff;
              iVar28 = iVar23;
              do {
                iVar23 = FUN_00762430(param_7,lVar26,CONCAT44(iVar30,iVar3),
                                      auVar50._0_8_ & 0xffffffff,uVar48);
                uVar33 = (uint)uVar48;
                if (iVar28 <= iVar23) {
                  uVar33 = (uint)uVar43;
                }
                uVar43 = (ulong)uVar33;
                uVar34 = (uint)uVar48 + 1;
                uVar48 = (ulong)uVar34;
                iVar47 = auVar50._0_4_;
                if (iVar28 <= iVar23) {
                  iVar23 = iVar28;
                  iVar47 = param_8;
                }
                param_8 = iVar47;
                iVar28 = iVar23;
              } while (uVar46 != uVar34);
              uVar34 = auVar50._0_4_ + 1;
              auVar50._4_4_ = 0;
              auVar50._0_4_ = uVar34;
              auVar50._8_8_ = local_74;
            } while (uVar34 != uVar27);
            if ((iVar23 == 0x7fffffff) || (*(int *)(param_2 + 100) == 0x7fffffff)) {
              if (iVar23 == 0x7fffffff) goto LAB_00761fd0;
LAB_00761f70:
              if (param_12 != 0) {
                FUN_0149efcc((ulong)&local_80 | 4,param_12);
                *(undefined1 *)(param_12 + 0x18) = 1;
              }
              goto LAB_00761fe0;
            }
            if (iVar23 < *(int *)(param_2 + 100)) goto LAB_00761f70;
            goto LAB_00761fd0;
          }
        }
LAB_007623b8:
        if (*(long *)(lVar19 + 0x28) == local_68) {
          return;
        }
        goto LAB_007623cc;
      }
    }
  }
  uVar49 = 1;
  if (*(long *)(lVar19 + 0x28) == local_68) {
    return;
  }
LAB_007623cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar49);
}


// ==== 007623ec  FUN_007623ec  size=52

void FUN_007623ec(void)

{
  FUN_0149ed6c();
  return;
}


// ==== 00762420  FUN_00762420  size=16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00762420(void)

{
  undefined8 uVar1;
  undefined8 *in_x4;
  
  uVar1 = _DAT_00416a00;
  in_x4[1] = _UNK_00416a08;
  *in_x4 = uVar1;
  return;
}


// ==== 00762430  FUN_00762430  size=704

int FUN_00762430(long param_1,long param_2,undefined8 param_3,int param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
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
  
  iVar12 = (int)((ulong)param_3 >> 0x20);
  iVar11 = (int)param_3;
  if (0 < iVar12) {
    uVar4 = *(ushort *)(param_1 + 4);
    lVar20 = (long)((param_5 + -4) * (int)(short)uVar4);
    uVar21 = 0;
    iVar22 = 0;
    uVar16 = 0xff;
    pbVar17 = (byte *)(lVar20 + (param_4 + -4) + *(long *)(param_1 + 8) + 3);
    iVar19 = 8;
    do {
      bVar5 = pbVar17[-3];
      bVar6 = pbVar17[-2];
      uVar2 = (uint)bVar5;
      if (bVar5 <= uVar21) {
        uVar2 = uVar21;
      }
      uVar7 = (uint)bVar5;
      uVar21 = uVar7;
      if (uVar16 <= uVar7) {
        uVar21 = uVar16;
      }
      bVar5 = pbVar17[-1];
      uVar16 = (uint)bVar6;
      if (bVar6 <= uVar2) {
        uVar16 = uVar2;
      }
      uVar13 = (uint)bVar6;
      uVar2 = uVar13;
      if (uVar21 <= uVar13) {
        uVar2 = uVar21;
      }
      bVar6 = *pbVar17;
      uVar21 = (uint)bVar5;
      if (bVar5 <= uVar16) {
        uVar21 = uVar16;
      }
      uVar8 = (uint)bVar5;
      uVar16 = uVar8;
      if (uVar2 <= uVar8) {
        uVar16 = uVar2;
      }
      bVar5 = pbVar17[1];
      uVar2 = (uint)bVar6;
      if (bVar6 <= uVar21) {
        uVar2 = uVar21;
      }
      uVar14 = (uint)bVar6;
      uVar21 = uVar14;
      if (uVar16 <= uVar14) {
        uVar21 = uVar16;
      }
      bVar6 = pbVar17[2];
      uVar16 = (uint)bVar5;
      if (bVar5 <= uVar2) {
        uVar16 = uVar2;
      }
      uVar9 = (uint)bVar5;
      uVar2 = uVar9;
      if (uVar21 <= uVar9) {
        uVar2 = uVar21;
      }
      bVar5 = pbVar17[3];
      uVar21 = (uint)bVar6;
      if (bVar6 <= uVar16) {
        uVar21 = uVar16;
      }
      uVar15 = (uint)bVar6;
      uVar16 = uVar15;
      if (uVar2 <= uVar15) {
        uVar16 = uVar2;
      }
      bVar6 = pbVar17[4];
      uVar2 = (uint)bVar5;
      if (bVar5 <= uVar21) {
        uVar2 = uVar21;
      }
      uVar10 = (uint)bVar5;
      uVar3 = uVar10;
      if (uVar16 <= uVar10) {
        uVar3 = uVar16;
      }
      uVar21 = (uint)bVar6;
      if (bVar6 <= uVar2) {
        uVar21 = uVar2;
      }
      uVar16 = (uint)bVar6;
      iVar22 = iVar22 + uVar7 + uVar13 + uVar8 + uVar14 + uVar9 + uVar15 + uVar10 + uVar16;
      if (uVar3 <= uVar16) {
        uVar16 = uVar3;
      }
      iVar19 = iVar19 + -1;
      pbVar17 = pbVar17 + uVar4;
    } while (iVar19 != 0);
    iVar19 = iVar22 + 0x3f;
    if (-1 < iVar22) {
      iVar19 = iVar22;
    }
    if (*(int *)PTR_DAT_01998d30 < (int)(uVar21 - uVar16)) {
      lVar18 = 0;
      iVar19 = iVar19 >> 6;
      fVar23 = 1.0 / (float)iVar12;
      fVar24 = 1.0 / (float)(int)(uVar21 - uVar16);
      pbVar17 = (byte *)(lVar20 + (param_4 + -4) + *(long *)(param_1 + 8) + 3);
      fVar25 = 0.0;
      do {
        pbVar1 = (byte *)(param_2 + lVar18);
        lVar18 = lVar18 + 8;
        fVar26 = fVar23 * (float)(int)((uint)*pbVar1 - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[-3] - iVar19);
        fVar27 = fVar23 * (float)(int)((uint)pbVar1[1] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[-2] - iVar19);
        fVar28 = fVar23 * (float)(int)((uint)pbVar1[2] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[-1] - iVar19);
        fVar29 = fVar23 * (float)(int)((uint)pbVar1[3] - iVar11) -
                 fVar24 * (float)(int)((uint)*pbVar17 - iVar19);
        fVar30 = fVar23 * (float)(int)((uint)pbVar1[4] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[1] - iVar19);
        fVar31 = fVar23 * (float)(int)((uint)pbVar1[5] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[2] - iVar19);
        fVar32 = fVar23 * (float)(int)((uint)pbVar1[6] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[3] - iVar19);
        fVar33 = fVar23 * (float)(int)((uint)pbVar1[7] - iVar11) -
                 fVar24 * (float)(int)((uint)pbVar17[4] - iVar19);
        fVar25 = fVar33 + fVar33 * (fVar32 + fVar32 * (fVar31 + fVar31 * (fVar30 + fVar30 * (fVar29 
                                                  + fVar29 * (fVar28 + fVar28 * (fVar27 + fVar27 * (
                                                  fVar26 + fVar26 * fVar25)))))));
        pbVar17 = pbVar17 + (short)uVar4;
      } while ((int)lVar18 != 0x40);
      return (int)(fVar25 * (float)*(int *)PTR_DAT_01998d38);
    }
  }
  return 0x7fffffff;
}


// ==== 007626f0  FUN_007626f0  size=72

void FUN_007626f0(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  __ptr = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01998cf8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
    return;
  }
  return;
}


// ==== 00762738  FUN_00762738  size=72

void FUN_00762738(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  __ptr = (void *)param_1[4];
  *param_1 = (long)(PTR_DAT_01998cf8 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
  }
  free(param_1);
  return;
}


// ==== 00762780  FUN_00762780  size=2100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00762780(long param_1,long param_2,undefined8 param_3,undefined4 *param_4,ulong param_5,
                 undefined8 param_6,undefined4 *param_7,uint param_8,byte param_9,
                 undefined8 *param_10,float *param_11,long param_12)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int *piVar25;
  byte *pbVar26;
  uint uVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  undefined4 *puVar32;
  uint uVar33;
  long *plVar34;
  long *plVar35;
  ulong uVar36;
  void *__ptr;
  uint uVar37;
  uint uVar38;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined4 local_98;
  undefined4 uStack_94;
  char local_8c;
  undefined8 local_88;
  uint local_80;
  int iStack_7c;
  uint uStack_78;
  ulong local_74;
  long local_68;
  ulong uVar39;
  
  uVar16 = tpidr_el0;
  local_68 = *(long *)(uVar16 + 0x28);
  if (1 < param_5) {
    uVar20 = FUN_0173936c(param_3,*param_4,param_4 + 7,3);
    if ((uVar20 & 1) != 0) {
      lVar23 = param_1 + 0x40;
      uVar40 = NEON_fmov(0x40400000,4);
      local_80 = (uint)uVar40;
      iStack_7c = (int)((ulong)uVar40 >> 0x20);
      uVar20 = FUN_01739440(param_4,param_4 + 7,0x101000600060006,lVar23,&local_80,param_3);
      if ((uVar20 & 1) != 0) {
        local_88 = 0;
        FUN_00762fc4(lVar23,&local_88);
        local_80 = local_80 & 0xffffff00;
        if (*(char *)(param_2 + 0x68) != '\0') {
          local_98 = *param_7;
          auVar41 = FUN_0149eebc(param_8,param_5,param_6,&local_98,3);
          uVar40 = local_88;
          uVar20 = auVar41._8_8_;
          iStack_7c = auVar41._0_4_;
          uStack_78 = auVar41._4_4_;
          uVar29 = uStack_78;
          local_80 = CONCAT31(local_80._1_3_,1);
          uVar33 = auVar41._12_4_;
          local_74 = uVar20;
          if (*(int *)(param_2 + 0x6c) <= (int)((uStack_78 - iStack_7c) * (uVar33 - auVar41._8_4_)))
          goto LAB_0076293c;
          uVar21 = 2;
          if (((int)uStack_78 <= iStack_7c) || ((int)uVar33 <= auVar41._8_4_)) goto LAB_00762af0;
          iVar19 = 0x7fffffff;
          uVar39 = uVar16;
          do {
            local_74 = auVar41._8_8_;
            uVar36 = uVar20 & 0xffffffff;
            iVar24 = iVar19;
            uVar27 = param_8;
            do {
              iVar19 = FUN_0076334c(param_7,lVar23,uVar40,auVar41._0_8_ & 0xffffffff,uVar36);
              param_8 = (uint)uVar36;
              if (iVar24 <= iVar19) {
                param_8 = uVar27;
              }
              uVar30 = (uint)uVar36 + 1;
              uVar36 = (ulong)uVar30;
              uVar37 = auVar41._0_4_;
              if (iVar24 <= iVar19) {
                uVar37 = (uint)uVar39;
              }
              uVar39 = (ulong)uVar37;
              if (iVar24 <= iVar19) {
                iVar19 = iVar24;
              }
              iVar24 = iVar19;
              uVar27 = param_8;
            } while (uVar33 != uVar30);
            uVar27 = auVar41._0_4_ + 1;
            auVar41._4_4_ = 0;
            auVar41._0_4_ = uVar27;
            auVar41._8_8_ = local_74;
          } while (uVar27 != uVar29);
          if ((iVar19 == 0x7fffffff) || (*(int *)(param_2 + 100) == 0x7fffffff)) {
            if (iVar19 == 0x7fffffff) goto LAB_00762c94;
LAB_00762bd4:
            if (param_12 != 0) {
              FUN_0149efcc((ulong)&local_80 | 4,param_12);
              *(undefined1 *)(param_12 + 0x18) = 1;
            }
            goto LAB_00762c34;
          }
          if (iVar19 < *(int *)(param_2 + 100)) goto LAB_00762bd4;
          goto LAB_00762c94;
        }
LAB_0076293c:
        if (*(char *)(param_2 + 0x60) == '\0') {
          local_98 = *param_7;
          FUN_0149fbf4(param_8,param_5,param_6,&local_98,3,param_1 + 8);
        }
        else {
          local_98 = *param_7;
          FUN_0149f0f4(param_8,param_5,param_6,&local_98,3,param_1 + 8);
        }
        if (param_12 != 0) {
          if (param_12 != param_1 + 8) {
            FUN_00761578(param_12,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
          }
          *(undefined1 *)(param_12 + 0x18) = 0;
        }
        if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
          __ptr = *(void **)(param_1 + 0x20);
          uVar20 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
          *(void **)(param_1 + 0x28) = __ptr;
          if ((ulong)(*(long *)(param_1 + 0x30) - (long)__ptr >> 2) < (ulong)((long)uVar20 >> 3)) {
            if ((long)uVar20 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar22 = FUN_0068b3fc(uVar20 >> 1);
            *(long *)(param_1 + 0x20) = lVar22;
            *(long *)(param_1 + 0x28) = lVar22;
            *(long *)(param_1 + 0x30) = lVar22 + ((long)uVar20 >> 3) * 4;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          }
          if ((param_8 == 0) || (*(char *)(param_2 + 0x60) == '\0')) {
            puVar8 = *(undefined4 **)(param_1 + 0x10);
            for (puVar32 = *(undefined4 **)(param_1 + 8); puVar32 != puVar8; puVar32 = puVar32 + 2)
            {
              while( true ) {
                local_98 = FUN_0076334c(param_7,lVar23,local_88,*puVar32,puVar32[1]);
                puVar6 = *(undefined4 **)(param_1 + 0x28);
                if (puVar6 < *(undefined4 **)(param_1 + 0x30)) break;
                FUN_006c160c((undefined8 *)(param_1 + 0x20),&local_98);
                puVar32 = puVar32 + 2;
                if (puVar32 == puVar8) goto LAB_00762b80;
              }
              *puVar6 = local_98;
              *(undefined4 **)(param_1 + 0x28) = puVar6 + 1;
            }
LAB_00762b80:
            piVar7 = *(int **)(param_1 + 0x20);
            piVar25 = piVar7;
            piVar18 = piVar7;
            piVar17 = piVar7;
            if (piVar7 != *(int **)(param_1 + 0x28)) {
              while (piVar25 = piVar18, piVar17 = piVar17 + 1, piVar17 != *(int **)(param_1 + 0x28))
              {
                piVar18 = piVar17;
                if (*piVar25 <= *piVar17) {
                  piVar18 = piVar25;
                }
              }
            }
            iVar19 = *piVar25;
            puVar1 = (uint *)(*(long *)(param_1 + 8) +
                             (((long)piVar25 - (long)piVar7) * 0x40000000 >> 0x1d));
            uVar37 = *puVar1;
            param_8 = puVar1[1];
          }
          else {
            lVar22 = *(long *)(param_1 + 8);
            iVar24 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar22) >> 3);
            if (iVar24 < 2) {
              uVar21 = 2;
              goto LAB_00762af0;
            }
            lVar28 = 0;
            iVar19 = 0x7fffffff;
            uVar20 = uVar16;
            while( true ) {
              uVar40 = local_88;
              puVar1 = (uint *)(lVar22 + lVar28 * 8);
              puVar2 = (uint *)(lVar22 + (lVar28 * 8 | 8U));
              uVar29 = *puVar1;
              uVar33 = *puVar2;
              if ((int)uVar29 < (int)uVar33) {
                uVar30 = puVar1[1];
                uVar37 = puVar2[1];
                iVar31 = iVar19;
                uVar27 = uVar30;
                if ((int)uVar30 < (int)uVar37) {
                  do {
                    iVar19 = FUN_0076334c(param_7,lVar23,uVar40,uVar29,uVar27);
                    uVar4 = uVar27;
                    if (iVar31 <= iVar19) {
                      uVar4 = param_8;
                    }
                    uVar27 = uVar27 + 1;
                    uVar38 = uVar29;
                    if (iVar31 <= iVar19) {
                      uVar38 = (uint)uVar20;
                    }
                    uVar20 = (ulong)uVar38;
                    if (iVar31 <= iVar19) {
                      iVar19 = iVar31;
                    }
                    iVar31 = iVar19;
                    param_8 = uVar4;
                  } while ((uVar37 != uVar27) ||
                          (uVar29 = uVar29 + 1, uVar27 = uVar30, uVar29 != uVar33));
                }
              }
              uVar37 = (uint)uVar20;
              lVar28 = lVar28 + 2;
              if (iVar24 + -1 <= (int)lVar28) break;
              lVar22 = *(long *)(param_1 + 8);
            }
          }
          if ((iVar19 == 0x7fffffff) || (*(int *)(param_2 + 100) == 0x7fffffff)) {
            if (iVar19 != 0x7fffffff) goto LAB_00762c34;
          }
          else if (iVar19 < *(int *)(param_2 + 100)) {
LAB_00762c34:
            pcVar5 = (char *)(param_2 + 0x70);
            if ((param_9 & 1) == 0) {
              pcVar5 = (char *)(param_2 + 0x61);
            }
            if (*pcVar5 == '\0') {
              *param_11 = (float)(int)uVar37;
              param_11[1] = (float)(int)param_8;
            }
            else {
              FUN_01721fb0(&local_98,(float)(int)uVar37,(float)(int)param_8,param_1 + 0x70,param_7,
                           lVar23,6);
              if (local_8c == '\0') {
                uVar21 = 3;
                goto LAB_00762af0;
              }
              *(ulong *)param_11 = CONCAT44(uStack_94,local_98);
            }
            uVar40 = _DAT_00412610;
            param_10[1] = _UNK_00412618;
            *param_10 = uVar40;
            if (param_12 == 0) {
              uVar21 = 0;
            }
            else {
              plVar34 = (long *)(param_12 + 0x28);
              uVar20 = *(long *)(param_12 + 0x30) - *plVar34;
              if (uVar20 < 0x24) {
                FUN_0075a96c(plVar34,0x24 - uVar20);
              }
              else if (uVar20 != 0x24) {
                *(long *)(param_12 + 0x30) = *plVar34 + 0x24;
              }
              plVar35 = (long *)(param_12 + 0x40);
              uVar20 = *(long *)(param_12 + 0x48) - *plVar35;
              if (uVar20 < 0x24) {
                FUN_0075a96c(plVar35,0x24 - uVar20);
              }
              else if (uVar20 != 0x24) {
                *(long *)(param_12 + 0x48) = *plVar35 + 0x24;
              }
              *(float *)(param_12 + 0x68) = *param_11;
              lVar23 = 0;
              uVar27 = 0;
              *(float *)(param_12 + 0x6c) = param_11[1];
              uVar29 = 0;
              uVar30 = 0xff;
              pbVar26 = (byte *)(*(long *)(param_7 + 2) +
                                 (long)(int)(param_11[1] + 0.5 + -3.0) *
                                 (long)*(short *)(param_7 + 1) + (long)(int)(*param_11 + 0.5 + -3.0)
                                );
              uVar33 = 0xff;
              do {
                pbVar3 = (byte *)(param_1 + 0x40 + lVar23);
                *(byte *)(*plVar34 + lVar23) = *pbVar3;
                *(byte *)(*plVar35 + lVar23) = *pbVar26;
                bVar9 = *pbVar3;
                bVar10 = *pbVar26;
                *(byte *)(*plVar34 + lVar23 + 1) = pbVar3[1];
                if (uVar29 <= bVar9) {
                  uVar29 = (uint)bVar9;
                }
                *(byte *)(*plVar35 + lVar23 + 1) = pbVar26[1];
                bVar11 = pbVar3[1];
                bVar12 = pbVar26[1];
                *(byte *)(*plVar34 + lVar23 + 2) = pbVar3[2];
                if (bVar9 <= uVar33) {
                  uVar33 = (uint)bVar9;
                }
                *(byte *)(*plVar35 + lVar23 + 2) = pbVar26[2];
                bVar9 = pbVar3[2];
                bVar13 = pbVar26[2];
                *(byte *)(*plVar34 + lVar23 + 3) = pbVar3[3];
                if (uVar27 <= bVar10) {
                  uVar27 = (uint)bVar10;
                }
                *(byte *)(*plVar35 + lVar23 + 3) = pbVar26[3];
                bVar14 = pbVar3[3];
                bVar15 = pbVar26[3];
                *(byte *)(*plVar34 + lVar23 + 4) = pbVar3[4];
                if (bVar10 <= uVar30) {
                  uVar30 = (uint)bVar10;
                }
                *(byte *)(*plVar35 + lVar23 + 4) = pbVar26[4];
                if (uVar29 <= bVar11) {
                  uVar29 = (uint)bVar11;
                }
                if (bVar11 <= uVar33) {
                  uVar33 = (uint)bVar11;
                }
                if (uVar27 <= bVar12) {
                  uVar27 = (uint)bVar12;
                }
                if (bVar12 <= uVar30) {
                  uVar30 = (uint)bVar12;
                }
                bVar10 = pbVar3[4];
                bVar11 = pbVar26[4];
                *(byte *)(*plVar34 + lVar23 + 5) = pbVar3[5];
                if (uVar29 <= bVar9) {
                  uVar29 = (uint)bVar9;
                }
                if (bVar9 <= uVar33) {
                  uVar33 = (uint)bVar9;
                }
                if (uVar27 <= bVar13) {
                  uVar27 = (uint)bVar13;
                }
                if (bVar13 <= uVar30) {
                  uVar30 = (uint)bVar13;
                }
                if (uVar29 <= bVar14) {
                  uVar29 = (uint)bVar14;
                }
                if (bVar14 <= uVar33) {
                  uVar33 = (uint)bVar14;
                }
                if (uVar27 <= bVar15) {
                  uVar27 = (uint)bVar15;
                }
                *(byte *)(*plVar35 + lVar23 + 5) = pbVar26[5];
                if (bVar15 <= uVar30) {
                  uVar30 = (uint)bVar15;
                }
                bVar9 = pbVar3[5];
                if (uVar29 <= bVar10) {
                  uVar29 = (uint)bVar10;
                }
                if (bVar10 <= uVar33) {
                  uVar33 = (uint)bVar10;
                }
                bVar10 = pbVar26[5];
                if (uVar27 <= bVar11) {
                  uVar27 = (uint)bVar11;
                }
                if (bVar11 <= uVar30) {
                  uVar30 = (uint)bVar11;
                }
                if (uVar29 <= bVar9) {
                  uVar29 = (uint)bVar9;
                }
                if (bVar9 <= uVar33) {
                  uVar33 = (uint)bVar9;
                }
                lVar23 = lVar23 + 6;
                if (uVar27 <= bVar10) {
                  uVar27 = (uint)bVar10;
                }
                if (bVar10 <= uVar30) {
                  uVar30 = (uint)bVar10;
                }
                pbVar26 = pbVar26 + *(short *)(param_7 + 1);
              } while (lVar23 != 0x24);
              uVar21 = 0;
              *(uint *)(param_12 + 0x58) = uVar29 - uVar33;
              *(uint *)(param_12 + 0x5c) = uVar27 - uVar30;
              *(int *)(param_12 + 0x60) = iVar19;
              *(undefined1 *)(param_12 + 100) = 1;
            }
            goto LAB_00762af0;
          }
LAB_00762c94:
          uVar21 = 2;
          goto LAB_00762af0;
        }
      }
    }
  }
  uVar21 = 1;
LAB_00762af0:
  if (*(long *)(uVar16 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar21);
  }
  return;
}


// ==== 00762fb4  FUN_00762fb4  size=16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00762fb4(void)

{
  undefined8 uVar1;
  undefined8 *in_x4;
  
  uVar1 = _DAT_00416a00;
  in_x4[1] = _UNK_00416a08;
  *in_x4 = uVar1;
  return;
}


// ==== 00762fc4  FUN_00762fc4  size=904

undefined8 FUN_00762fc4(byte *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  uint uVar39;
  uint uVar40;
  long lVar41;
  
  bVar3 = *param_1;
  bVar4 = param_1[1];
  bVar5 = param_1[2];
  bVar6 = param_1[3];
  bVar7 = param_1[4];
  uVar1 = (uint)bVar4;
  if (bVar4 <= bVar3) {
    uVar1 = (uint)bVar3;
  }
  uVar40 = (uint)bVar4;
  if (bVar3 <= bVar4) {
    uVar40 = (uint)bVar3;
  }
  uVar2 = (uint)bVar5;
  if (bVar5 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar8 = param_1[5];
  uVar1 = (uint)bVar5;
  if (uVar40 <= bVar5) {
    uVar1 = uVar40;
  }
  uVar40 = (uint)bVar6;
  if (bVar6 <= uVar2) {
    uVar40 = uVar2;
  }
  bVar9 = param_1[6];
  uVar2 = (uint)bVar6;
  if (uVar1 <= bVar6) {
    uVar2 = uVar1;
  }
  bVar10 = param_1[7];
  uVar1 = (uint)bVar7;
  if (bVar7 <= uVar40) {
    uVar1 = uVar40;
  }
  bVar11 = param_1[8];
  uVar40 = (uint)bVar7;
  if (uVar2 <= bVar7) {
    uVar40 = uVar2;
  }
  bVar12 = param_1[9];
  uVar39 = (uint)bVar8;
  uVar2 = uVar39;
  if (bVar8 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar13 = param_1[10];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar14 = param_1[0xb];
  uVar40 = (uint)bVar9;
  uVar1 = uVar40;
  if (bVar9 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar15 = param_1[0xc];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar16 = param_1[0xd];
  uVar39 = (uint)bVar10;
  uVar2 = uVar39;
  if (bVar10 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar17 = param_1[0xe];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar18 = param_1[0xf];
  uVar40 = (uint)bVar11;
  uVar1 = uVar40;
  if (bVar11 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar19 = param_1[0x10];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar20 = param_1[0x11];
  uVar39 = (uint)bVar12;
  uVar2 = uVar39;
  if (bVar12 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar21 = param_1[0x12];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar22 = param_1[0x13];
  uVar40 = (uint)bVar13;
  uVar1 = uVar40;
  if (bVar13 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar23 = param_1[0x14];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar24 = param_1[0x15];
  uVar39 = (uint)bVar14;
  uVar2 = uVar39;
  if (bVar14 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar25 = param_1[0x16];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar26 = param_1[0x17];
  uVar40 = (uint)bVar15;
  uVar1 = uVar40;
  if (bVar15 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar27 = param_1[0x18];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar28 = param_1[0x19];
  uVar39 = (uint)bVar16;
  uVar2 = uVar39;
  if (bVar16 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar29 = param_1[0x1a];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar30 = param_1[0x1b];
  uVar40 = (uint)bVar17;
  uVar1 = uVar40;
  if (bVar17 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar31 = param_1[0x1c];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar32 = param_1[0x1d];
  uVar39 = (uint)bVar18;
  uVar2 = uVar39;
  if (bVar18 <= uVar1) {
    uVar2 = uVar1;
  }
  bVar33 = param_1[0x1e];
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar34 = param_1[0x1f];
  uVar40 = (uint)bVar19;
  uVar1 = uVar40;
  if (bVar19 <= uVar2) {
    uVar1 = uVar2;
  }
  bVar35 = param_1[0x20];
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  bVar36 = param_1[0x21];
  uVar39 = (uint)bVar20;
  uVar2 = uVar39;
  if (bVar20 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  bVar37 = param_1[0x22];
  bVar38 = param_1[0x23];
  uVar40 = (uint)bVar21;
  uVar1 = uVar40;
  if (bVar21 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  lVar41 = (long)(int)(short)((ushort)bVar3 + (ushort)bVar4 + (ushort)bVar5 + (ushort)bVar6 +
                              (ushort)bVar7 + (ushort)bVar8 + (ushort)bVar9 + (ushort)bVar10 +
                              (ushort)bVar11 + (ushort)bVar12 + (ushort)bVar13 + (ushort)bVar14 +
                              (ushort)bVar15 + (ushort)bVar16 + (ushort)bVar17 + (ushort)bVar18 +
                              (ushort)bVar19 + (ushort)bVar20 + (ushort)bVar21 + (ushort)bVar22 +
                              (ushort)bVar23 + (ushort)bVar24 + (ushort)bVar25 + (ushort)bVar26 +
                              (ushort)bVar27 + (ushort)bVar28 + (ushort)bVar29 + (ushort)bVar30 +
                              (ushort)bVar31 + (ushort)bVar32 + (ushort)bVar33 + (ushort)bVar34 +
                              (ushort)bVar35 + (ushort)bVar36 + (ushort)bVar37 + (ushort)bVar38) *
           0x38e38e39;
  uVar39 = (uint)bVar22;
  uVar2 = uVar39;
  if (bVar22 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar23;
  uVar1 = uVar40;
  if (bVar23 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar24;
  uVar2 = uVar39;
  if (bVar24 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar25;
  uVar1 = uVar40;
  if (bVar25 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar26;
  uVar2 = uVar39;
  if (bVar26 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar27;
  uVar1 = uVar40;
  if (bVar27 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar28;
  uVar2 = uVar39;
  if (bVar28 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar29;
  uVar1 = uVar40;
  if (bVar29 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar30;
  uVar2 = uVar39;
  if (bVar30 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar31;
  uVar1 = uVar40;
  if (bVar31 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar32;
  uVar2 = uVar39;
  if (bVar32 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar33;
  uVar1 = uVar40;
  if (bVar33 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar34;
  uVar2 = uVar39;
  if (bVar34 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar35;
  uVar1 = uVar40;
  if (bVar35 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar36;
  uVar2 = uVar39;
  if (bVar36 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  uVar40 = (uint)bVar37;
  uVar1 = uVar40;
  if (bVar37 <= uVar2) {
    uVar1 = uVar2;
  }
  if (uVar39 <= uVar40) {
    uVar40 = uVar39;
  }
  uVar39 = (uint)bVar38;
  uVar2 = uVar39;
  if (bVar38 <= uVar1) {
    uVar2 = uVar1;
  }
  if (uVar40 <= uVar39) {
    uVar39 = uVar40;
  }
  *param_2 = (int)(short)((short)(uint)((ulong)lVar41 >> 0x23) - (short)(lVar41 >> 0x3f));
  param_2[1] = uVar2 - uVar39;
  return 1;
}


// ==== 0076334c  FUN_0076334c  size=1496

int FUN_0076334c(long param_1,long param_2,undefined8 param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  ushort uVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  long lVar37;
  byte *pbVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  long lVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  
  iVar34 = (int)((ulong)param_3 >> 0x20);
  iVar33 = (int)param_3;
  if (0 < iVar34) {
    uVar32 = *(ushort *)(param_1 + 4);
    lVar37 = (long)((param_5 + -3) * (int)(short)uVar32);
    pbVar1 = (byte *)(*(long *)(param_1 + 8) + lVar37 + (long)param_4 + -3);
    pbVar38 = pbVar1 + uVar32;
    pbVar2 = pbVar38 + uVar32;
    bVar5 = *pbVar1;
    bVar6 = pbVar1[1];
    bVar7 = pbVar1[2];
    bVar8 = pbVar1[3];
    bVar9 = pbVar1[4];
    bVar10 = pbVar1[5];
    bVar11 = *pbVar38;
    bVar12 = pbVar38[1];
    bVar13 = pbVar38[2];
    bVar14 = pbVar38[3];
    bVar15 = pbVar38[4];
    bVar16 = pbVar38[5];
    bVar17 = *pbVar2;
    bVar18 = pbVar2[1];
    bVar19 = pbVar2[2];
    bVar20 = pbVar2[3];
    bVar21 = pbVar2[4];
    bVar22 = pbVar2[5];
    pbVar2 = pbVar2 + uVar32;
    bVar23 = *pbVar2;
    bVar24 = pbVar2[1];
    bVar25 = pbVar2[2];
    bVar26 = pbVar2[3];
    bVar27 = pbVar2[4];
    bVar28 = pbVar2[5];
    pbVar2 = pbVar2 + uVar32;
    uVar41 = (uint)*pbVar2;
    uVar42 = (uint)pbVar2[1];
    uVar43 = (uint)pbVar2[2];
    uVar44 = (uint)pbVar2[3];
    uVar45 = (uint)pbVar2[4];
    pbVar1 = pbVar2 + uVar32;
    bVar29 = pbVar1[5];
    uVar46 = (uint)pbVar2[5];
    uVar39 = (uint)*pbVar1;
    uVar40 = (uint)pbVar1[1];
    uVar47 = (uint)pbVar1[3];
    bVar30 = pbVar1[2];
    bVar31 = pbVar1[4];
    uVar4 = (uint)bVar6;
    if (bVar6 <= bVar5) {
      uVar4 = (uint)bVar5;
    }
    uVar36 = (uint)bVar6;
    if (bVar5 <= bVar6) {
      uVar36 = (uint)bVar5;
    }
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar36 <= bVar7) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar9;
    if (bVar9 <= uVar36) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar9;
    if (uVar3 <= bVar9) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar10;
    if (bVar10 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar10;
    if (uVar36 <= bVar10) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar11;
    if (bVar11 <= uVar3) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar11;
    if (uVar4 <= bVar11) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar12;
    if (bVar12 <= uVar36) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar12;
    if (uVar3 <= bVar12) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar13;
    if (bVar13 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar13;
    if (uVar36 <= bVar13) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar14;
    if (bVar14 <= uVar3) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar14;
    if (uVar4 <= bVar14) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar15;
    if (bVar15 <= uVar36) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar15;
    if (uVar3 <= bVar15) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar16;
    if (bVar16 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar16;
    if (uVar36 <= bVar16) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar17;
    if (bVar17 <= uVar3) {
      uVar36 = uVar3;
    }
    uVar3 = (uint)bVar17;
    if (uVar4 <= bVar17) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar18;
    if (bVar18 <= uVar36) {
      uVar4 = uVar36;
    }
    uVar36 = (uint)bVar18;
    if (uVar3 <= bVar18) {
      uVar36 = uVar3;
    }
    uVar35 = (uint)bVar19;
    uVar3 = uVar35;
    if (bVar19 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar35) {
      uVar35 = uVar36;
    }
    uVar36 = (uint)bVar20;
    uVar4 = uVar36;
    if (bVar20 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar35 <= uVar36) {
      uVar36 = uVar35;
    }
    uVar35 = (uint)bVar21;
    uVar3 = uVar35;
    if (bVar21 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar35) {
      uVar35 = uVar36;
    }
    uVar36 = (uint)bVar22;
    uVar4 = uVar36;
    if (bVar22 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar35 <= uVar36) {
      uVar36 = uVar35;
    }
    uVar35 = (uint)bVar23;
    uVar3 = uVar35;
    if (bVar23 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar35) {
      uVar35 = uVar36;
    }
    uVar36 = (uint)bVar24;
    uVar4 = uVar36;
    if (bVar24 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar35 <= uVar36) {
      uVar36 = uVar35;
    }
    uVar35 = (uint)bVar25;
    uVar3 = uVar35;
    if (bVar25 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar35) {
      uVar35 = uVar36;
    }
    uVar36 = (uint)bVar26;
    uVar4 = uVar36;
    if (bVar26 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar35 <= uVar36) {
      uVar36 = uVar35;
    }
    uVar35 = (uint)bVar27;
    uVar3 = uVar35;
    if (bVar27 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar35) {
      uVar35 = uVar36;
    }
    uVar4 = (uint)bVar28;
    if (bVar28 <= uVar3) {
      uVar4 = uVar3;
    }
    uVar36 = (uint)bVar28;
    if (uVar35 <= bVar28) {
      uVar36 = uVar35;
    }
    uVar3 = uVar41;
    if (uVar41 <= uVar4) {
      uVar3 = uVar4;
    }
    if (uVar36 <= uVar41) {
      uVar41 = uVar36;
    }
    uVar4 = uVar42;
    if (uVar42 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar41 <= uVar42) {
      uVar42 = uVar41;
    }
    uVar41 = uVar43;
    if (uVar43 <= uVar4) {
      uVar41 = uVar4;
    }
    if (uVar42 <= uVar43) {
      uVar43 = uVar42;
    }
    uVar4 = uVar44;
    if (uVar44 <= uVar41) {
      uVar4 = uVar41;
    }
    if (uVar43 <= uVar44) {
      uVar44 = uVar43;
    }
    uVar41 = uVar45;
    if (uVar45 <= uVar4) {
      uVar41 = uVar4;
    }
    if (uVar44 <= uVar45) {
      uVar45 = uVar44;
    }
    uVar4 = uVar46;
    if (uVar46 <= uVar41) {
      uVar4 = uVar41;
    }
    if (uVar45 <= uVar46) {
      uVar46 = uVar45;
    }
    uVar41 = uVar39;
    if (uVar39 <= uVar4) {
      uVar41 = uVar4;
    }
    if (uVar46 <= uVar39) {
      uVar39 = uVar46;
    }
    uVar4 = uVar40;
    if (uVar40 <= uVar41) {
      uVar4 = uVar41;
    }
    if (uVar39 <= uVar40) {
      uVar40 = uVar39;
    }
    uVar41 = (uint)bVar30;
    if (bVar30 <= uVar4) {
      uVar41 = uVar4;
    }
    uVar4 = (uint)bVar30;
    if (uVar40 <= bVar30) {
      uVar4 = uVar40;
    }
    uVar42 = uVar47;
    if (uVar47 <= uVar41) {
      uVar42 = uVar41;
    }
    if (uVar4 <= uVar47) {
      uVar47 = uVar4;
    }
    uVar4 = (uint)bVar31;
    if (bVar31 <= uVar42) {
      uVar4 = uVar42;
    }
    uVar41 = (uint)bVar31;
    if (uVar47 <= bVar31) {
      uVar41 = uVar47;
    }
    uVar42 = (uint)bVar29;
    if (bVar29 <= uVar4) {
      uVar42 = uVar4;
    }
    uVar4 = (uint)bVar29;
    if (uVar41 <= bVar29) {
      uVar4 = uVar41;
    }
    if (*(int *)PTR_DAT_01998d40 < (int)(uVar42 - uVar4)) {
      lVar48 = 0;
      fVar49 = 1.0 / (float)iVar34;
      fVar50 = 1.0 / (float)(int)(uVar42 - uVar4);
      fVar51 = 0.0;
      pbVar38 = (byte *)(lVar37 + (long)param_4 + -3 + *(long *)(param_1 + 8) + 2);
      iVar34 = (int)(short)((ushort)bVar5 + (ushort)bVar6 + (ushort)bVar7 + (ushort)bVar8 +
                            (ushort)bVar9 + (ushort)bVar10 + (ushort)bVar11 + (ushort)bVar12 +
                            (ushort)bVar13 + (ushort)bVar14 + (ushort)bVar15 + (ushort)bVar16 +
                            (ushort)bVar17 + (ushort)bVar18 + (ushort)bVar19 + (ushort)bVar20 +
                            (ushort)bVar21 + (ushort)bVar22 + (ushort)bVar23 + (ushort)bVar24 +
                            (ushort)bVar25 + (ushort)bVar26 + (ushort)bVar27 + (ushort)bVar28 +
                            (ushort)*pbVar2 + (ushort)pbVar2[1] + (ushort)pbVar2[2] +
                            (ushort)pbVar2[3] + (ushort)pbVar2[4] + (ushort)pbVar2[5] +
                            (ushort)*pbVar1 + (ushort)pbVar1[1] + (ushort)bVar30 + (ushort)pbVar1[3]
                            + (ushort)bVar31 + (ushort)bVar29) / 0x24;
      do {
        pbVar1 = (byte *)(param_2 + lVar48);
        lVar48 = lVar48 + 6;
        fVar52 = fVar49 * (float)(int)((uint)*pbVar1 - iVar33) -
                 fVar50 * (float)(int)((uint)pbVar38[-2] - iVar34);
        fVar53 = fVar49 * (float)(int)((uint)pbVar1[1] - iVar33) -
                 fVar50 * (float)(int)((uint)pbVar38[-1] - iVar34);
        fVar54 = fVar49 * (float)(int)((uint)pbVar1[2] - iVar33) -
                 fVar50 * (float)(int)((uint)*pbVar38 - iVar34);
        fVar55 = fVar49 * (float)(int)((uint)pbVar1[3] - iVar33) -
                 fVar50 * (float)(int)((uint)pbVar38[1] - iVar34);
        fVar56 = fVar49 * (float)(int)((uint)pbVar1[4] - iVar33) -
                 fVar50 * (float)(int)((uint)pbVar38[2] - iVar34);
        fVar57 = fVar49 * (float)(int)((uint)pbVar1[5] - iVar33) -
                 fVar50 * (float)(int)((uint)pbVar38[3] - iVar34);
        fVar51 = fVar57 + fVar57 * (fVar56 + fVar56 * (fVar55 + fVar55 * (fVar54 + fVar54 * (fVar53 
                                                  + fVar53 * (fVar52 + fVar52 * fVar51)))));
        pbVar38 = pbVar38 + (short)uVar32;
      } while ((int)lVar48 != 0x24);
      return (int)(fVar51 * (float)*(int *)PTR_DAT_01998d48);
    }
  }
  return 0x7fffffff;
}


// ==== 00763924  FUN_00763924  size=100

void FUN_00763924(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998d00 + 0x10);
  FUN_0176bc2c(param_1 + 0x14);
  FUN_0176bc2c(param_1 + 0x10);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
    return;
  }
  return;
}


// ==== 00763988  FUN_00763988  size=96

void FUN_00763988(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998d00 + 0x10);
  FUN_0176bc2c(param_1 + 0x14);
  FUN_0176bc2c(param_1 + 0x10);
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = (long)__ptr;
    free(__ptr);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    param_1[2] = lVar1;
    free(*(void **)(lVar1 + -8));
  }
  free(param_1);
  return;
}


// ==== 007639e8  FUN_007639e8  size=2112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007639e8(long param_1,long param_2,undefined8 param_3,undefined4 *param_4,ulong param_5,
                 undefined8 param_6,undefined4 *param_7,int param_8,byte param_9,
                 undefined8 *param_10,float *param_11,long param_12)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  long lVar16;
  int *piVar17;
  int *piVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  int *piVar24;
  byte *pbVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  long *plVar31;
  long *plVar32;
  int iVar33;
  void *__ptr;
  undefined4 *puVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  char local_94;
  int local_90;
  int iStack_8c;
  int local_84;
  uint local_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_74;
  long local_68;
  
  lVar16 = tpidr_el0;
  local_68 = *(long *)(lVar16 + 0x28);
  if (1 < param_5) {
    uVar19 = FUN_0173936c(param_3,*param_4,param_4 + 7,4);
    if ((uVar19 & 1) != 0) {
      lVar21 = param_1 + 0x40;
      uVar35 = NEON_fmov(0x40800000,4);
      local_80 = (uint)uVar35;
      iStack_7c = (int)((ulong)uVar35 >> 0x20);
      uVar19 = FUN_01739440(param_4,param_4 + 7,0x101000800080008,lVar21,&local_80,param_3);
      if ((uVar19 & 1) != 0) {
        lVar23 = 0;
        uVar19 = 0;
        iVar22 = 0;
        do {
          bVar15 = *(byte *)(lVar21 + lVar23);
          lVar23 = lVar23 + 1;
          uVar19 = (ulong)bVar15 + (uVar19 & 0xffffffff);
          iVar22 = iVar22 + (uint)bVar15 * (uint)bVar15;
        } while (lVar23 != 0x40);
        local_80 = local_80 & 0xffffff00;
        uVar27 = iVar22 - ((uint)((int)uVar19 * (int)uVar19) >> 6);
        if (*(char *)(param_2 + 0x68) == '\0') {
LAB_00763ba0:
          local_84 = 0x7fffffff;
          if (*(char *)(param_2 + 0x60) == '\0') {
            local_a0 = *param_7;
            FUN_0149fbf4(param_8,param_5,param_6,&local_a0,4,param_1 + 8);
          }
          else {
            local_a0 = *param_7;
            FUN_0149f0f4(param_8,param_5,param_6,&local_a0,4,param_1 + 8);
          }
          if (param_12 != 0) {
            if (param_12 != param_1 + 8) {
              FUN_00761578(param_12,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
            }
            *(undefined1 *)(param_12 + 0x18) = 0;
          }
          if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) goto LAB_00763ce4;
          __ptr = *(void **)(param_1 + 0x20);
          uVar20 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
          *(void **)(param_1 + 0x28) = __ptr;
          if ((ulong)(*(long *)(param_1 + 0x30) - (long)__ptr >> 2) < (ulong)((long)uVar20 >> 3)) {
            if ((long)uVar20 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar23 = FUN_0068b3fc(uVar20 >> 1);
            *(long *)(param_1 + 0x20) = lVar23;
            *(long *)(param_1 + 0x28) = lVar23;
            *(long *)(param_1 + 0x30) = lVar23 + ((long)uVar20 >> 3) * 4;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          }
          if ((param_8 == 0) || (*(char *)(param_2 + 0x60) == '\0')) {
            puVar34 = *(undefined4 **)(param_1 + 8);
            puVar5 = *(undefined4 **)(param_1 + 0x10);
            if (puVar34 != puVar5) {
              do {
                while( true ) {
                  local_a0 = FUN_016ec818(param_7,lVar21,(ulong)uVar27 | uVar19 << 0x21,*puVar34,
                                          puVar34[1]);
                  puVar3 = *(undefined4 **)(param_1 + 0x28);
                  if (*(undefined4 **)(param_1 + 0x30) <= puVar3) break;
                  *puVar3 = local_a0;
                  *(undefined4 **)(param_1 + 0x28) = puVar3 + 1;
                  puVar34 = puVar34 + 2;
                  if (puVar34 == puVar5) goto LAB_00763d80;
                }
                FUN_006c160c((undefined8 *)(param_1 + 0x20),&local_a0);
                puVar34 = puVar34 + 2;
              } while (puVar34 != puVar5);
            }
LAB_00763d80:
            piVar4 = *(int **)(param_1 + 0x20);
            piVar24 = piVar4;
            piVar18 = piVar4;
            piVar17 = piVar4;
            if (piVar4 != *(int **)(param_1 + 0x28)) {
              while (piVar24 = piVar18, piVar17 = piVar17 + 1, piVar17 != *(int **)(param_1 + 0x28))
              {
                piVar18 = piVar17;
                if (*piVar24 <= *piVar17) {
                  piVar18 = piVar24;
                }
              }
            }
            local_84 = *piVar24;
            piVar4 = (int *)(*(long *)(param_1 + 8) +
                            (((long)piVar24 - (long)piVar4) * 0x40000000 >> 0x1d));
            local_90 = *piVar4;
            iStack_8c = piVar4[1];
            uVar19 = FUN_00764238(*(undefined4 *)(param_2 + 100),local_84,
                                  *(undefined2 *)(param_7 + 1),*(undefined8 *)(param_7 + 2),lVar21);
          }
          else {
            lVar23 = *(long *)(param_1 + 8);
            iVar22 = (int)((ulong)(*(long *)(param_1 + 0x10) - lVar23) >> 3);
            if (1 < iVar22) {
              lVar30 = 0;
              iVar33 = 2;
              while( true ) {
                puVar34 = (undefined4 *)(lVar23 + lVar30);
                FUN_016eccd0(param_7,lVar21,(ulong)uVar27 | uVar19 << 0x21,*puVar34,puVar34[1],
                             puVar34[2],puVar34[3],&local_84,&local_90);
                if (iVar22 + -1 <= iVar33) break;
                lVar23 = *(long *)(param_1 + 8);
                lVar30 = lVar30 + 0x10;
                iVar33 = iVar33 + 2;
              }
            }
            uVar19 = FUN_00764238(*(undefined4 *)(param_2 + 100),local_84,
                                  *(undefined2 *)(param_7 + 1),*(undefined8 *)(param_7 + 2),lVar21,
                                  local_90,iStack_8c);
          }
          if ((uVar19 & 1) == 0) {
LAB_00764210:
            uVar35 = 2;
            goto LAB_00763ce8;
          }
        }
        else {
          local_a0 = *param_7;
          auVar36 = FUN_0149eebc(param_8,param_5,param_6,&local_a0,4);
          local_74 = auVar36._8_8_;
          iStack_7c = auVar36._0_4_;
          iStack_78 = auVar36._4_4_;
          local_80 = CONCAT31(local_80._1_3_,1);
          local_84 = 0x7fffffff;
          if (*(int *)(param_2 + 0x6c) <= (auVar36._12_4_ - auVar36._8_4_) * (iStack_78 - iStack_7c)
             ) goto LAB_00763ba0;
          FUN_016eccd0(param_7,lVar21,(ulong)uVar27 | uVar19 << 0x21);
          uVar19 = FUN_00764238(*(undefined4 *)(param_2 + 100),local_84,*(undefined2 *)(param_7 + 1)
                                ,*(undefined8 *)(param_7 + 2),lVar21,local_90,iStack_8c);
          if ((uVar19 & 1) == 0) goto LAB_00764210;
          if (param_12 != 0) {
            FUN_0149efcc((ulong)&local_80 | 4,param_12);
            *(undefined1 *)(param_12 + 0x18) = 1;
          }
        }
        pcVar2 = (char *)(param_2 + 0x70);
        if ((param_9 & 1) == 0) {
          pcVar2 = (char *)(param_2 + 0x61);
        }
        if (*pcVar2 == '\0') {
          uVar35 = NEON_scvtf(CONCAT44(iStack_8c,local_90),4);
        }
        else {
          FUN_0171e628(&local_a0,(float)local_90,(float)iStack_8c,param_1 + 0x80,param_7,lVar21,8);
          if (local_94 == '\0') {
            uVar35 = 3;
            goto LAB_00763ce8;
          }
          uVar35 = CONCAT44(uStack_9c,local_a0);
        }
        *(undefined8 *)param_11 = uVar35;
        uVar35 = _DAT_00412610;
        param_10[1] = _UNK_00412618;
        *param_10 = uVar35;
        if (param_12 == 0) {
          uVar35 = 0;
        }
        else {
          plVar31 = (long *)(param_12 + 0x28);
          uVar19 = *(long *)(param_12 + 0x30) - *plVar31;
          if (uVar19 < 0x40) {
            FUN_0075a96c(plVar31,0x40 - uVar19);
          }
          else if (uVar19 != 0x40) {
            *(long *)(param_12 + 0x30) = *plVar31 + 0x40;
          }
          plVar32 = (long *)(param_12 + 0x40);
          uVar19 = *(long *)(param_12 + 0x48) - *plVar32;
          if (uVar19 < 0x40) {
            FUN_0075a96c(plVar32,0x40 - uVar19);
          }
          else if (uVar19 != 0x40) {
            *(long *)(param_12 + 0x48) = *plVar32 + 0x40;
          }
          lVar21 = 0;
          uVar26 = 0;
          uVar27 = 0;
          *(float *)(param_12 + 0x68) = *param_11;
          uVar29 = 0xff;
          *(float *)(param_12 + 0x6c) = param_11[1];
          uVar28 = 0xff;
          pbVar25 = (byte *)(*(long *)(param_7 + 2) +
                             (long)(int)(param_11[1] + 0.5 + -4.0) * (long)*(short *)(param_7 + 1) +
                            (long)(int)(*param_11 + 0.5 + -4.0));
          do {
            pbVar1 = (byte *)(param_1 + 0x40 + lVar21);
            *(byte *)(*plVar31 + lVar21) = *pbVar1;
            *(byte *)(*plVar32 + lVar21) = *pbVar25;
            bVar15 = *pbVar1;
            bVar6 = *pbVar25;
            *(byte *)(*plVar31 + lVar21 + 1) = pbVar1[1];
            if (uVar27 <= bVar15) {
              uVar27 = (uint)bVar15;
            }
            *(byte *)(*plVar32 + lVar21 + 1) = pbVar25[1];
            bVar7 = pbVar1[1];
            bVar8 = pbVar25[1];
            *(byte *)(*plVar31 + lVar21 + 2) = pbVar1[2];
            if (bVar15 <= uVar29) {
              uVar29 = (uint)bVar15;
            }
            *(byte *)(*plVar32 + lVar21 + 2) = pbVar25[2];
            bVar15 = pbVar1[2];
            bVar9 = pbVar25[2];
            *(byte *)(*plVar31 + lVar21 + 3) = pbVar1[3];
            if (uVar26 <= bVar6) {
              uVar26 = (uint)bVar6;
            }
            *(byte *)(*plVar32 + lVar21 + 3) = pbVar25[3];
            bVar10 = pbVar1[3];
            bVar11 = pbVar25[3];
            *(byte *)(*plVar31 + lVar21 + 4) = pbVar1[4];
            if (bVar6 <= uVar28) {
              uVar28 = (uint)bVar6;
            }
            *(byte *)(*plVar32 + lVar21 + 4) = pbVar25[4];
            bVar6 = pbVar1[4];
            bVar12 = pbVar25[4];
            *(byte *)(*plVar31 + lVar21 + 5) = pbVar1[5];
            if (uVar27 <= bVar7) {
              uVar27 = (uint)bVar7;
            }
            *(byte *)(*plVar32 + lVar21 + 5) = pbVar25[5];
            bVar13 = pbVar1[5];
            bVar14 = pbVar25[5];
            *(byte *)(*plVar31 + lVar21 + 6) = pbVar1[6];
            if (bVar7 <= uVar29) {
              uVar29 = (uint)bVar7;
            }
            if (uVar26 <= bVar8) {
              uVar26 = (uint)bVar8;
            }
            if (bVar8 <= uVar28) {
              uVar28 = (uint)bVar8;
            }
            if (uVar27 <= bVar15) {
              uVar27 = (uint)bVar15;
            }
            if (bVar15 <= uVar29) {
              uVar29 = (uint)bVar15;
            }
            *(byte *)(*plVar32 + lVar21 + 6) = pbVar25[6];
            if (uVar26 <= bVar9) {
              uVar26 = (uint)bVar9;
            }
            if (bVar9 <= uVar28) {
              uVar28 = (uint)bVar9;
            }
            if (uVar27 <= bVar10) {
              uVar27 = (uint)bVar10;
            }
            if (bVar10 <= uVar29) {
              uVar29 = (uint)bVar10;
            }
            if (uVar26 <= bVar11) {
              uVar26 = (uint)bVar11;
            }
            if (bVar11 <= uVar28) {
              uVar28 = (uint)bVar11;
            }
            bVar15 = pbVar1[6];
            bVar7 = pbVar25[6];
            *(byte *)(*plVar31 + lVar21 + 7) = pbVar1[7];
            if (uVar27 <= bVar6) {
              uVar27 = (uint)bVar6;
            }
            if (bVar6 <= uVar29) {
              uVar29 = (uint)bVar6;
            }
            if (uVar26 <= bVar12) {
              uVar26 = (uint)bVar12;
            }
            if (bVar12 <= uVar28) {
              uVar28 = (uint)bVar12;
            }
            if (uVar27 <= bVar13) {
              uVar27 = (uint)bVar13;
            }
            if (bVar13 <= uVar29) {
              uVar29 = (uint)bVar13;
            }
            if (uVar26 <= bVar14) {
              uVar26 = (uint)bVar14;
            }
            *(byte *)(*plVar32 + lVar21 + 7) = pbVar25[7];
            if (bVar14 <= uVar28) {
              uVar28 = (uint)bVar14;
            }
            bVar6 = pbVar1[7];
            if (uVar27 <= bVar15) {
              uVar27 = (uint)bVar15;
            }
            if (bVar15 <= uVar29) {
              uVar29 = (uint)bVar15;
            }
            bVar15 = pbVar25[7];
            if (uVar26 <= bVar7) {
              uVar26 = (uint)bVar7;
            }
            if (bVar7 <= uVar28) {
              uVar28 = (uint)bVar7;
            }
            if (uVar27 <= bVar6) {
              uVar27 = (uint)bVar6;
            }
            if (bVar6 <= uVar29) {
              uVar29 = (uint)bVar6;
            }
            lVar21 = lVar21 + 8;
            if (uVar26 <= bVar15) {
              uVar26 = (uint)bVar15;
            }
            if (bVar15 <= uVar28) {
              uVar28 = (uint)bVar15;
            }
            pbVar25 = pbVar25 + *(short *)(param_7 + 1);
          } while (lVar21 != 0x40);
          *(uint *)(param_12 + 0x58) = uVar27 - uVar29;
          *(uint *)(param_12 + 0x5c) = uVar26 - uVar28;
          uVar35 = 0;
          *(undefined1 *)(param_12 + 100) = 1;
          *(int *)(param_12 + 0x60) = local_84;
        }
        goto LAB_00763ce8;
      }
    }
  }
LAB_00763ce4:
  uVar35 = 1;
LAB_00763ce8:
  if (*(long *)(lVar16 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar35);
}


// ==== 00764228  FUN_00764228  size=16

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764228(void)

{
  undefined8 uVar1;
  undefined8 *in_x4;
  
  uVar1 = _DAT_00416a00;
  in_x4[1] = _UNK_00416a08;
  *in_x4 = uVar1;
  return;
}


// ==== 00764238  FUN_00764238  size=760

bool FUN_00764238(int param_1,int param_2,uint param_3,long param_4,long param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint3 uVar6;
  undefined6 uVar7;
  undefined1 auVar8 [16];
  short sVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  byte bVar29;
  byte bVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  int iVar34;
  int iVar35;
  undefined8 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined2 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  int iVar45;
  int iVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  int iVar47;
  int iVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  
  if ((param_1 != 0x7fffffff) && (param_2 != 0x7fffffff)) {
    lVar13 = 0;
    uVar14 = 0;
    iVar18 = 0;
    uVar15 = 0xff;
    do {
      pbVar1 = (byte *)(param_5 + lVar13);
      bVar29 = *pbVar1;
      bVar30 = pbVar1[1];
      lVar13 = lVar13 + 8;
      uVar16 = (uint)bVar29;
      if (bVar29 <= uVar14) {
        uVar16 = uVar14;
      }
      uVar20 = (uint)bVar29;
      uVar14 = uVar20;
      if (uVar15 <= uVar20) {
        uVar14 = uVar15;
      }
      bVar29 = pbVar1[2];
      uVar15 = (uint)bVar30;
      if (bVar30 <= uVar16) {
        uVar15 = uVar16;
      }
      uVar25 = (uint)bVar30;
      uVar16 = uVar25;
      if (uVar14 <= uVar25) {
        uVar16 = uVar14;
      }
      bVar30 = pbVar1[3];
      uVar14 = (uint)bVar29;
      if (bVar29 <= uVar15) {
        uVar14 = uVar15;
      }
      uVar21 = (uint)bVar29;
      uVar15 = uVar21;
      if (uVar16 <= uVar21) {
        uVar15 = uVar16;
      }
      bVar29 = pbVar1[4];
      uVar16 = (uint)bVar30;
      if (bVar30 <= uVar14) {
        uVar16 = uVar14;
      }
      uVar26 = (uint)bVar30;
      uVar14 = uVar26;
      if (uVar15 <= uVar26) {
        uVar14 = uVar15;
      }
      bVar30 = pbVar1[5];
      uVar15 = (uint)bVar29;
      if (bVar29 <= uVar16) {
        uVar15 = uVar16;
      }
      uVar22 = (uint)bVar29;
      uVar16 = uVar22;
      if (uVar14 <= uVar22) {
        uVar16 = uVar14;
      }
      bVar29 = pbVar1[6];
      bVar3 = pbVar1[7];
      uVar14 = (uint)bVar30;
      if (bVar30 <= uVar15) {
        uVar14 = uVar15;
      }
      uVar27 = (uint)bVar30;
      uVar15 = uVar27;
      if (uVar16 <= uVar27) {
        uVar15 = uVar16;
      }
      uVar16 = (uint)bVar29;
      if (bVar29 <= uVar14) {
        uVar16 = uVar14;
      }
      uVar23 = (uint)bVar29;
      uVar2 = uVar23;
      if (uVar15 <= uVar23) {
        uVar2 = uVar15;
      }
      uVar14 = (uint)bVar3;
      if (bVar3 <= uVar16) {
        uVar14 = uVar16;
      }
      uVar16 = (uint)bVar3;
      uVar15 = uVar16;
      if (uVar2 <= uVar16) {
        uVar15 = uVar2;
      }
      iVar18 = iVar18 + uVar20 + uVar25 + uVar21 + uVar26 + uVar22 + uVar27 + uVar23 + uVar16;
    } while ((int)lVar13 != 0x40);
    iVar4 = iVar18 + 0x3f;
    if (-1 < iVar18) {
      iVar4 = iVar18;
    }
    iVar18 = uVar14 - uVar15;
    if (*(int *)PTR_DAT_01998d28 <= iVar18) {
      lVar13 = (long)(short)param_3;
      lVar24 = ((long)param_7 + -4) * lVar13;
      uVar28 = -(((ulong)param_3 & 0x8000) >> 0xf) & 0xfffffffffffe0000 |
               ((ulong)param_3 & 0xffff) << 1;
      puVar19 = (undefined8 *)(param_4 + lVar24 + (long)param_6 + -4);
      uVar41 = *(undefined8 *)((long)puVar19 + uVar28);
      uVar33 = *puVar19;
      uVar54 = *(undefined8 *)((long)puVar19 + lVar13);
      uVar36 = *(undefined8 *)((long)puVar19 + uVar28 + lVar13);
      uVar28 = -(((ulong)param_3 & 0x8000) >> 0xf) & 0xfffffffffffc0000 |
               ((ulong)param_3 & 0xffff) << 2;
      uVar50 = *(undefined8 *)((long)puVar19 + uVar28);
      uVar42 = *(undefined8 *)((long)puVar19 + uVar28 + lVar13);
      uVar56 = NEON_umax(uVar33,uVar54,1);
      uVar49 = *(undefined8 *)((long)puVar19 + lVar13 * 6);
      uVar57 = NEON_umax(uVar56,uVar41,1);
      uVar56 = *(undefined8 *)
                ((long)puVar19 +
                ((-(((ulong)param_3 & 0x8000) >> 0xf) & 0xfffffffffff80000 |
                 ((ulong)param_3 & 0xffff) << 3) - lVar13));
      uVar55 = NEON_umin(uVar33,uVar54,1);
      uVar57 = NEON_umax(uVar57,uVar36,1);
      uVar55 = NEON_umin(uVar55,uVar41,1);
      uVar57 = NEON_umax(uVar57,uVar50,1);
      uVar55 = NEON_umin(uVar55,uVar36,1);
      uVar57 = NEON_umax(uVar57,uVar42,1);
      uVar55 = NEON_umin(uVar55,uVar50,1);
      uVar57 = NEON_umax(uVar57,uVar49,1);
      uVar55 = NEON_umin(uVar55,uVar42,1);
      uVar57 = NEON_umax(uVar57,uVar56,1);
      uVar55 = NEON_umin(uVar55,uVar49,1);
      uVar57 = NEON_umaxp(uVar57,uVar57,1);
      uVar55 = NEON_umin(uVar55,uVar56,1);
      uVar58 = NEON_umaxp(uVar57,uVar57,1);
      uVar57 = NEON_umaxp(uVar58,uVar57,1);
      uVar58 = NEON_uminp(uVar55,uVar55,1);
      uVar58 = NEON_uminp(uVar58,uVar55,1);
      uVar55 = NEON_uminp(uVar58,uVar55,1);
      iVar5 = ((uint)uVar57 & 0xff) - (uint)(byte)uVar55;
      if (*(int *)PTR_DAT_01998d28 < iVar5) {
        sVar9 = (ushort)(byte)((ulong)uVar54 >> 8) + (ushort)(byte)((ulong)uVar33 >> 8) +
                (ushort)(byte)((ulong)uVar41 >> 8) + (ushort)(byte)((ulong)uVar36 >> 8) +
                (ushort)(byte)((ulong)uVar50 >> 8) + (ushort)(byte)((ulong)uVar42 >> 8) +
                (ushort)(byte)((ulong)uVar49 >> 8) + (ushort)(byte)((ulong)uVar56 >> 8);
        sVar10 = (ushort)(byte)((ulong)uVar54 >> 0x10) + (ushort)(byte)((ulong)uVar33 >> 0x10) +
                 (ushort)(byte)((ulong)uVar41 >> 0x10) + (ushort)(byte)((ulong)uVar36 >> 0x10) +
                 (ushort)(byte)((ulong)uVar50 >> 0x10) + (ushort)(byte)((ulong)uVar42 >> 0x10) +
                 (ushort)(byte)((ulong)uVar49 >> 0x10) + (ushort)(byte)((ulong)uVar56 >> 0x10);
        sVar12 = (ushort)(byte)((ulong)uVar54 >> 0x18) + (ushort)(byte)((ulong)uVar33 >> 0x18) +
                 (ushort)(byte)((ulong)uVar41 >> 0x18) + (ushort)(byte)((ulong)uVar36 >> 0x18) +
                 (ushort)(byte)((ulong)uVar50 >> 0x18) + (ushort)(byte)((ulong)uVar42 >> 0x18) +
                 (ushort)(byte)((ulong)uVar49 >> 0x18) + (ushort)(byte)((ulong)uVar56 >> 0x18);
        uVar6 = CONCAT12((char)sVar9,
                         (ushort)(byte)uVar54 + (ushort)(byte)uVar33 + (ushort)(byte)uVar41 +
                         (ushort)(byte)uVar36 + (ushort)(byte)uVar50 + (ushort)(byte)uVar42 +
                         (ushort)(byte)uVar49 + (ushort)(byte)uVar56);
        uVar14 = CONCAT13((char)((ushort)sVar9 >> 8),uVar6);
        uVar7 = CONCAT15((char)((ushort)sVar10 >> 8),CONCAT14((char)sVar10,uVar14));
        iVar32 = (uVar6 & 0xffff) + (uVar14 >> 0x10);
        iVar11 = (uint)(ushort)((uint6)uVar7 >> 0x20) +
                 (uint)(ushort)(CONCAT17((char)((ushort)sVar12 >> 8),CONCAT16((char)sVar12,uVar7))
                               >> 0x30);
        uVar37 = (undefined1)((uint)iVar11 >> 8);
        sVar9 = (ushort)(byte)((ulong)uVar54 >> 0x20) + (ushort)(byte)((ulong)uVar33 >> 0x20) +
                (ushort)(byte)((ulong)uVar41 >> 0x20) + (ushort)(byte)((ulong)uVar36 >> 0x20) +
                (ushort)(byte)((ulong)uVar50 >> 0x20) + (ushort)(byte)((ulong)uVar42 >> 0x20) +
                (ushort)(byte)((ulong)uVar49 >> 0x20) + (ushort)(byte)((ulong)uVar56 >> 0x20) +
                (ushort)(byte)((ulong)uVar54 >> 0x28) + (ushort)(byte)((ulong)uVar33 >> 0x28) +
                (ushort)(byte)((ulong)uVar41 >> 0x28) + (ushort)(byte)((ulong)uVar36 >> 0x28) +
                (ushort)(byte)((ulong)uVar50 >> 0x28) + (ushort)(byte)((ulong)uVar42 >> 0x28) +
                (ushort)(byte)((ulong)uVar49 >> 0x28) + (ushort)(byte)((ulong)uVar56 >> 0x28);
        sVar10 = (ushort)(byte)((ulong)uVar54 >> 0x30) + (ushort)(byte)((ulong)uVar33 >> 0x30) +
                 (ushort)(byte)((ulong)uVar41 >> 0x30) + (ushort)(byte)((ulong)uVar36 >> 0x30) +
                 (ushort)(byte)((ulong)uVar50 >> 0x30) + (ushort)(byte)((ulong)uVar42 >> 0x30) +
                 (ushort)(byte)((ulong)uVar49 >> 0x30) + (ushort)(byte)((ulong)uVar56 >> 0x30) +
                 (ushort)(byte)((ulong)uVar54 >> 0x38) + (ushort)(byte)((ulong)uVar33 >> 0x38) +
                 (ushort)(byte)((ulong)uVar41 >> 0x38) + (ushort)(byte)((ulong)uVar36 >> 0x38) +
                 (ushort)(byte)((ulong)uVar50 >> 0x38) + (ushort)(byte)((ulong)uVar42 >> 0x38) +
                 (ushort)(byte)((ulong)uVar49 >> 0x38) + (ushort)(byte)((ulong)uVar56 >> 0x38);
        auVar43[4] = (char)iVar11;
        auVar43._0_4_ = iVar32;
        auVar43[5] = uVar37;
        auVar43._6_2_ = 0;
        auVar43._8_2_ = sVar9;
        auVar43._10_2_ = 0;
        auVar43._12_2_ = sVar10;
        auVar43._14_2_ = 0;
        auVar8[4] = (char)iVar11;
        auVar8._0_4_ = iVar32;
        auVar8[5] = uVar37;
        auVar8._6_2_ = 0;
        auVar8._8_2_ = sVar9;
        auVar8._10_2_ = 0;
        auVar8._12_2_ = sVar10;
        auVar8._14_2_ = 0;
        auVar43 = NEON_ext(auVar43,auVar8,8,1);
        iVar31 = auVar43._0_4_ + auVar43._4_4_;
        iVar31 = iVar32 + iVar11 +
                 (int)(CONCAT17((char)((uint)iVar31 >> 0x18),
                                CONCAT16((char)((uint)iVar31 >> 0x10),
                                         CONCAT15((char)((uint)iVar31 >> 8),
                                                  CONCAT14((char)iVar31,iVar32 + iVar11)))) >> 0x20)
        ;
        iVar11 = -iVar18;
        iVar32 = iVar31 + 0x3f;
        if (-1 < iVar31) {
          iVar32 = iVar31;
        }
        iVar4 = iVar5 * -(iVar4 >> 6) + (iVar32 >> 6) * iVar18;
        lVar17 = 0;
        puVar19 = (undefined8 *)(param_4 + lVar13 + lVar24 + (long)param_6 + -4);
        uVar37 = (undefined1)((uint)iVar4 >> 8);
        uVar38 = (undefined1)((uint)iVar4 >> 0x10);
        uVar39 = (undefined1)((uint)iVar4 >> 0x18);
        uVar40 = (undefined2)((uint)iVar4 >> 0x10);
        auVar44 = ZEXT816(0);
        while( true ) {
          uVar50 = *(undefined8 *)(param_5 + lVar17);
          bVar29 = (byte)((ulong)uVar33 >> 8);
          bVar30 = (byte)((ulong)uVar50 >> 8);
          iVar32 = MP_INT_ABS(iVar4 + iVar11 * (CONCAT12(bVar29,(ushort)(byte)uVar33) & 0xffff) +
                              iVar5 * (CONCAT12(bVar30,(ushort)(byte)uVar50) & 0xffff));
          iVar31 = MP_INT_ABS((int)(CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14((char)
                                                  iVar4,iVar4)))) >> 0x20) + iVar11 * (uint)bVar29 +
                              iVar5 * (uint)bVar30);
          iVar34 = MP_INT_ABS(iVar4 + iVar11 * (uint)(byte)((ulong)uVar33 >> 0x10) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x10));
          iVar35 = MP_INT_ABS((int)(CONCAT26(uVar40,CONCAT24((short)iVar4,iVar4)) >> 0x20) +
                              iVar11 * (uint)(byte)((ulong)uVar33 >> 0x18) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x18));
          iVar48 = MP_INT_ABS(iVar4 + iVar11 * (uint)(byte)((ulong)uVar33 >> 0x20) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x20));
          iVar51 = MP_INT_ABS((int)(CONCAT17(uVar39,CONCAT16(uVar38,CONCAT15(uVar37,CONCAT14((char)
                                                  iVar4,iVar4)))) >> 0x20) +
                              iVar11 * (uint)(byte)((ulong)uVar33 >> 0x28) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x28));
          iVar52 = MP_INT_ABS(iVar4 + iVar11 * (uint)(byte)((ulong)uVar33 >> 0x30) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x30));
          iVar53 = MP_INT_ABS((int)(CONCAT26(uVar40,CONCAT24((short)iVar4,iVar4)) >> 0x20) +
                              iVar11 * (uint)(byte)((ulong)uVar33 >> 0x38) +
                              iVar5 * (uint)(byte)((ulong)uVar50 >> 0x38));
          iVar45 = auVar44._4_4_;
          iVar46 = auVar44._8_4_;
          iVar47 = auVar44._12_4_;
          auVar44._0_4_ = iVar32 + auVar44._0_4_ + iVar48;
          auVar44._4_4_ = iVar31 + iVar45 + iVar51;
          auVar44._8_4_ = iVar34 + iVar46 + iVar52;
          auVar44._12_4_ = iVar35 + iVar47 + iVar53;
          if ((int)lVar17 == 0x38) break;
          uVar33 = *puVar19;
          puVar19 = (undefined8 *)((long)puVar19 + lVar13);
          lVar17 = lVar17 + 8;
        }
        auVar43 = NEON_ext(auVar44,auVar44,8,1);
        uVar14 = auVar44._0_4_ + auVar44._4_4_ + auVar43._0_4_ + auVar43._4_4_;
        iVar4 = 0;
        if ((long)(iVar5 * iVar18) != 0) {
          iVar4 = (int)((long)(-(ulong)(uVar14 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar14 << 9) /
                       (long)(iVar5 * iVar18));
        }
        return iVar4 < param_1;
      }
    }
    return 0x7fffffff < param_1;
  }
  return param_2 != 0x7fffffff;
}


// ==== 00764530  FUN_00764530  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764530(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* try { // try from 00764578 to 007645cb has its CatchHandler @ 007645cc */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[0] = param_5 & 0xff;
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,2,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00764578 with catch @ 007645cc */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 007645ec  FUN_007645ec  size=40

void FUN_007645ec(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d08 + 0x10);
  FUN_0176bc2c(param_1 + 0xe);
  FUN_0176bc2c(param_1 + 10);
  return;
}


// ==== 00764614  FUN_00764614  size=60

void FUN_00764614(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d08 + 0x10);
  FUN_0176bc2c(param_1 + 0xe);
  FUN_0176bc2c(param_1 + 10);
  free(param_1);
  return;
}


// ==== 00764650  FUN_00764650  size=356

void FUN_00764650(void *param_1,long *param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,long param_11,undefined8 param_12,long param_13)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  *(long *)((long)param_1 + 0x10) = (long)(int)param_3;
  plVar3 = param_2;
  if ((param_3 & 0xffffffff) != 0) {
    plVar3 = (long *)memset(param_1,0,
                            -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 |
                            (param_3 & 0xffffffff) << 2);
  }
  if (*(long *)(param_5 + 8) != 0) {
    uVar9 = 0;
    lVar7 = 0x10;
    do {
      uVar8 = (ulong)*(byte *)(param_5 + uVar9);
      puVar5 = (undefined8 *)(param_7 + uVar8 * 0x24);
      local_70 = *(undefined4 *)(puVar5 + 4);
      uStack_88 = puVar5[1];
      local_90 = *puVar5;
      uStack_78 = puVar5[3];
      uStack_80 = puVar5[2];
      uVar4 = *(undefined8 *)(param_4 + uVar8 * 8);
      puVar5 = (undefined8 *)(param_9 + uVar8 * 0xc);
      local_98 = *(undefined4 *)(puVar5 + 1);
      local_a0 = *puVar5;
      plVar6 = (long *)(param_13 + uVar8 * 0x18);
      lVar1 = *plVar6;
      lVar2 = plVar6[1];
      if (lVar2 - lVar1 == -0xc) {
LAB_007647b0:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(plVar3,uVar4);
      }
      puVar5 = (undefined8 *)(param_11 + uVar8 * 0x10);
      if ((lVar1 == 0) && (lVar2 != 0)) goto LAB_007647b0;
                    /* try { // try from 0076475c to 00764777 has its CatchHandler @ 007647b4 */
      plVar3 = (long *)(**(code **)(*param_2 + 0x18))
                                 (param_2,uVar4,param_5 + lVar7,&local_90,&local_a0,*puVar5,
                                  puVar5[1]);
      *(int *)((long)param_1 + uVar8 * 4) = (int)plVar3;
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x68;
    } while (uVar9 < *(ulong *)(param_5 + 8));
  }
  return;
}


// ==== 007647bc  FUN_007647bc  size=384

int FUN_007647bc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,ulong param_9,
                long param_10,long param_11,long *param_12,long *param_13)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ushort *puVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_11 + 0x58);
  uVar4 = param_12[1] - *param_12 >> 2;
  if (param_9 < uVar4 || param_9 - uVar4 == 0) {
    if (param_9 < uVar4) {
      param_12[1] = *param_12 + param_9 * 4;
    }
  }
  else {
    FUN_006f596c(param_12,param_9 - uVar4);
  }
  uVar4 = param_13[1] - *param_13 >> 3;
  if (param_9 < uVar4 || param_9 - uVar4 == 0) {
    if (param_9 < uVar4) {
      param_13[1] = *param_13 + param_9 * 8;
    }
    if (param_9 == 0) {
      return 0;
    }
  }
  else {
    FUN_00764a98(param_13,param_9 - uVar4);
  }
  uVar2 = iVar8 << 1 | 1;
  lVar5 = 0;
  lVar6 = 0;
  iVar8 = 0;
  puVar7 = (ushort *)(param_10 + 4);
  do {
    puVar1 = (undefined8 *)(param_7 + (long)*(int *)(puVar7 + -2) * 0x10);
    *(int *)(*param_12 + lVar5) = (int)*(char *)(puVar1 + 1);
    *(undefined8 *)(*param_13 + lVar6) = *puVar1;
    uVar3 = (**(code **)(*param_1 + 0x20))
                      (param_1,param_2,param_3,param_4,param_5,
                       *(long *)(param_11 + 0x18) + ((long)((ulong)*puVar7 << 0x30) >> 0x2a),
                       *(long *)(param_11 + 0x20) + (long)(short)*puVar7 * 0x70,uVar2 * uVar2,
                       *param_12 + lVar5,*param_13 + lVar6);
    lVar6 = lVar6 + 8;
    param_9 = param_9 - 1;
    iVar8 = iVar8 + (uVar3 & 1);
    lVar5 = lVar5 + 4;
    puVar7 = puVar7 + 6;
  } while (param_9 != 0);
  return iVar8;
}


// ==== 0076493c  FUN_0076493c  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0076493c(long param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,char *param_7,int param_8,int *param_9,
                 undefined8 *param_10)

{
  long lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_b0;
  char local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  float local_78;
  char local_70 [4];
  int local_6c;
  int iStack_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0xc);
  fVar4 = *(float *)(param_6 + 0x10);
  local_80 = CONCAT44((float)((ulong)*param_5 >> 0x20) +
                      (float)((ulong)param_4[3] >> 0x20) * fVar5 +
                      (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20) * fVar4 +
                      (float)((ulong)*param_4 >> 0x20) * fVar3,
                      (float)*param_5 +
                      (float)param_4[3] * fVar5 +
                      (float)*(undefined8 *)((long)param_4 + 0xc) * fVar4 + (float)*param_4 * fVar3)
  ;
  uStack_98 = _UNK_004121f8;
  local_a0 = _DAT_004121f0;
  local_78 = *(float *)(param_5 + 1) +
             *(float *)(param_4 + 1) +
             fVar3 * (*(float *)((long)param_4 + 0x14) + fVar4 * fVar5 * *(float *)(param_4 + 4));
  local_90 = 0x40800000;
  FUN_01462500(local_70,*(undefined4 *)(param_6 + 0x34),param_6,param_4,&local_80,param_2,*param_3,
               param_6 + 0x18,(long)*(char *)(param_6 + 0x38),(long)*param_7,0,param_3[0x18],
               param_3[0x19],&local_a0);
  bVar2 = false;
  if (local_70[0] == '\0') {
    FUN_0171e628(&local_b0,local_50,uStack_4c,param_1 + 0x50,param_3 + (long)local_6c * 4,
                 *(long *)(param_7 + 8) + (long)iStack_64 * (long)param_8,8);
    if (local_a4 != '\0') {
      *param_10 = local_b0;
      *param_9 = local_6c;
    }
    bVar2 = local_a4 != '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00764a98  FUN_00764a98  size=252

void FUN_00764a98(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  long lVar7;
  
  __ptr = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)__ptr >> 3) < param_2) {
    puVar6 = (undefined8 *)*param_1;
    lVar7 = (long)__ptr - (long)puVar6 >> 3;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)puVar6;
    uVar5 = lVar3 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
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
    puVar4 = (undefined8 *)(lVar3 + lVar7 * 8);
    puVar2 = puVar4 + param_2;
    if (__ptr != puVar6) {
      do {
        __ptr = __ptr + -1;
        puVar4 = puVar4 + -1;
        *puVar4 = *__ptr;
      } while (puVar6 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3 + uVar1 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    param_1[1] = (long)(__ptr + param_2);
  }
  return;
}


// ==== 00764b94  FUN_00764b94  size=52

void FUN_00764b94(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d10 + 0x10);
  FUN_0176bf28(param_1 + 0x52);
  FUN_0176bcd4(param_1 + 0x4e);
  FUN_0176bcd4(param_1 + 0x4a);
  return;
}


// ==== 00764bc8  FUN_00764bc8  size=60

void FUN_00764bc8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d10 + 0x10);
  FUN_0176bf28(param_1 + 0x52);
  FUN_0176bcd4(param_1 + 0x4e);
  FUN_0176bcd4(param_1 + 0x4a);
  free(param_1);
  return;
}


// ==== 00764c04  FUN_00764c04  size=356

void FUN_00764c04(void *param_1,long *param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,long param_11,undefined8 param_12,long param_13)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  *(long *)((long)param_1 + 0x10) = (long)(int)param_3;
  plVar3 = param_2;
  if ((param_3 & 0xffffffff) != 0) {
    plVar3 = (long *)memset(param_1,0,
                            -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 |
                            (param_3 & 0xffffffff) << 2);
  }
  if (*(long *)(param_5 + 8) != 0) {
    uVar9 = 0;
    lVar7 = 0x10;
    do {
      uVar8 = (ulong)*(byte *)(param_5 + uVar9);
      puVar5 = (undefined8 *)(param_7 + uVar8 * 0x24);
      local_70 = *(undefined4 *)(puVar5 + 4);
      uStack_88 = puVar5[1];
      local_90 = *puVar5;
      uStack_78 = puVar5[3];
      uStack_80 = puVar5[2];
      uVar4 = *(undefined8 *)(param_4 + uVar8 * 8);
      puVar5 = (undefined8 *)(param_9 + uVar8 * 0xc);
      local_98 = *(undefined4 *)(puVar5 + 1);
      local_a0 = *puVar5;
      plVar6 = (long *)(param_13 + uVar8 * 0x18);
      lVar1 = *plVar6;
      lVar2 = plVar6[1];
      if (lVar2 - lVar1 == -0xc) {
LAB_00764d64:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(plVar3,uVar4);
      }
      puVar5 = (undefined8 *)(param_11 + uVar8 * 0x10);
      if ((lVar1 == 0) && (lVar2 != 0)) goto LAB_00764d64;
                    /* try { // try from 00764d10 to 00764d2b has its CatchHandler @ 00764d68 */
      plVar3 = (long *)(**(code **)(*param_2 + 0x18))
                                 (param_2,uVar4,param_5 + lVar7,&local_90,&local_a0,*puVar5,
                                  puVar5[1]);
      *(int *)((long)param_1 + uVar8 * 4) = (int)plVar3;
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x68;
    } while (uVar9 < *(ulong *)(param_5 + 8));
  }
  return;
}


// ==== 00764d70  FUN_00764d70  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764d70(long param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,char *param_7,int param_8,int *param_9,
                 undefined8 *param_10)

{
  long lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_b0;
  char local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  float local_78;
  char local_70 [4];
  int local_6c;
  int iStack_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0xc);
  fVar4 = *(float *)(param_6 + 0x10);
  local_80 = CONCAT44((float)((ulong)*param_5 >> 0x20) +
                      (float)((ulong)param_4[3] >> 0x20) * fVar5 +
                      (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20) * fVar4 +
                      (float)((ulong)*param_4 >> 0x20) * fVar3,
                      (float)*param_5 +
                      (float)param_4[3] * fVar5 +
                      (float)*(undefined8 *)((long)param_4 + 0xc) * fVar4 + (float)*param_4 * fVar3)
  ;
  uStack_98 = _UNK_004121f8;
  local_a0 = _DAT_004121f0;
  local_78 = *(float *)(param_5 + 1) +
             *(float *)(param_4 + 1) +
             fVar3 * (*(float *)((long)param_4 + 0x14) + fVar4 * fVar5 * *(float *)(param_4 + 4));
  local_90 = 0x40800000;
  FUN_01462500(local_70,*(undefined4 *)(param_6 + 0x34),param_6,param_4,&local_80,param_2,*param_3,
               param_6 + 0x18,(long)*(char *)(param_6 + 0x38),(long)*param_7,0,param_3[0x18],
               param_3[0x19],&local_a0);
  bVar2 = false;
  if (local_70[0] == '\0') {
    FUN_0171fd2c(&local_b0,local_50,uStack_4c,param_1 + 0x50,param_3 + (long)local_6c * 4,
                 *(long *)(param_7 + 8) + (long)iStack_64 * (long)param_8,8);
    if (local_a4 != '\0') {
      *param_10 = local_b0;
      *param_9 = local_6c;
    }
    bVar2 = local_a4 != '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00764ecc  FUN_00764ecc  size=356

void FUN_00764ecc(void *param_1,long *param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,long param_11,undefined8 param_12,long param_13)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  *(long *)((long)param_1 + 0x10) = (long)(int)param_3;
  plVar3 = param_2;
  if ((param_3 & 0xffffffff) != 0) {
    plVar3 = (long *)memset(param_1,0,
                            -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 |
                            (param_3 & 0xffffffff) << 2);
  }
  if (*(long *)(param_5 + 8) != 0) {
    uVar9 = 0;
    lVar7 = 0x10;
    do {
      uVar8 = (ulong)*(byte *)(param_5 + uVar9);
      puVar5 = (undefined8 *)(param_7 + uVar8 * 0x24);
      local_70 = *(undefined4 *)(puVar5 + 4);
      uStack_88 = puVar5[1];
      local_90 = *puVar5;
      uStack_78 = puVar5[3];
      uStack_80 = puVar5[2];
      uVar4 = *(undefined8 *)(param_4 + uVar8 * 8);
      puVar5 = (undefined8 *)(param_9 + uVar8 * 0xc);
      local_98 = *(undefined4 *)(puVar5 + 1);
      local_a0 = *puVar5;
      plVar6 = (long *)(param_13 + uVar8 * 0x18);
      lVar1 = *plVar6;
      lVar2 = plVar6[1];
      if (lVar2 - lVar1 == -0xc) {
LAB_0076502c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(plVar3,uVar4);
      }
      puVar5 = (undefined8 *)(param_11 + uVar8 * 0x10);
      if ((lVar1 == 0) && (lVar2 != 0)) goto LAB_0076502c;
                    /* try { // try from 00764fd8 to 00764ff3 has its CatchHandler @ 00765030 */
      plVar3 = (long *)(**(code **)(*param_2 + 0x18))
                                 (param_2,uVar4,param_5 + lVar7,&local_90,&local_a0,*puVar5,
                                  puVar5[1]);
      *(int *)((long)param_1 + uVar8 * 4) = (int)plVar3;
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x68;
    } while (uVar9 < *(ulong *)(param_5 + 8));
  }
  return;
}


// ==== 00765038  FUN_00765038  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00765038(long param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,char *param_7,int param_8,int *param_9,
                 undefined8 *param_10)

{
  long lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_b0;
  char local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  float local_78;
  char local_70 [4];
  int local_6c;
  int iStack_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0xc);
  fVar4 = *(float *)(param_6 + 0x10);
  local_80 = CONCAT44((float)((ulong)*param_5 >> 0x20) +
                      (float)((ulong)param_4[3] >> 0x20) * fVar5 +
                      (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20) * fVar4 +
                      (float)((ulong)*param_4 >> 0x20) * fVar3,
                      (float)*param_5 +
                      (float)param_4[3] * fVar5 +
                      (float)*(undefined8 *)((long)param_4 + 0xc) * fVar4 + (float)*param_4 * fVar3)
  ;
  uStack_98 = _UNK_004121f8;
  local_a0 = _DAT_004121f0;
  local_78 = *(float *)(param_5 + 1) +
             *(float *)(param_4 + 1) +
             fVar3 * (*(float *)((long)param_4 + 0x14) + fVar4 * fVar5 * *(float *)(param_4 + 4));
  local_90 = 0x40800000;
  FUN_01462500(local_70,*(undefined4 *)(param_6 + 0x34),param_6,param_4,&local_80,param_2,*param_3,
               param_6 + 0x18,(long)*(char *)(param_6 + 0x38),(long)*param_7,0,param_3[0x18],
               param_3[0x19],&local_a0);
  bVar2 = false;
  if (local_70[0] == '\0') {
    FUN_01721fb0(&local_b0,local_50,uStack_4c,param_1 + 0x40,param_3 + (long)local_6c * 4,
                 *(long *)(param_7 + 8) + (long)iStack_64 * (long)param_8,6);
    if (local_a4 != '\0') {
      *param_10 = local_b0;
      *param_9 = local_6c;
    }
    bVar2 = local_a4 != '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00765194  FUN_00765194  size=40

void FUN_00765194(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d20 + 0x10);
  FUN_0176bc2c(param_1 + 0xe);
  FUN_0176bc2c(param_1 + 10);
  return;
}


// ==== 007651bc  FUN_007651bc  size=60

void FUN_007651bc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998d20 + 0x10);
  FUN_0176bc2c(param_1 + 0xe);
  FUN_0176bc2c(param_1 + 10);
  free(param_1);
  return;
}


// ==== 007651f8  FUN_007651f8  size=356

void FUN_007651f8(void *param_1,long *param_2,ulong param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,long param_11,undefined8 param_12,long param_13)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  *(long *)((long)param_1 + 0x10) = (long)(int)param_3;
  plVar3 = param_2;
  if ((param_3 & 0xffffffff) != 0) {
    plVar3 = (long *)memset(param_1,0,
                            -(param_3 >> 0x1f & 1) & 0xfffffffc00000000 |
                            (param_3 & 0xffffffff) << 2);
  }
  if (*(long *)(param_5 + 8) != 0) {
    uVar9 = 0;
    lVar7 = 0x10;
    do {
      uVar8 = (ulong)*(byte *)(param_5 + uVar9);
      puVar5 = (undefined8 *)(param_7 + uVar8 * 0x24);
      local_70 = *(undefined4 *)(puVar5 + 4);
      uStack_88 = puVar5[1];
      local_90 = *puVar5;
      uStack_78 = puVar5[3];
      uStack_80 = puVar5[2];
      uVar4 = *(undefined8 *)(param_4 + uVar8 * 8);
      puVar5 = (undefined8 *)(param_9 + uVar8 * 0xc);
      local_98 = *(undefined4 *)(puVar5 + 1);
      local_a0 = *puVar5;
      plVar6 = (long *)(param_13 + uVar8 * 0x18);
      lVar1 = *plVar6;
      lVar2 = plVar6[1];
      if (lVar2 - lVar1 == -0xc) {
LAB_00765358:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(plVar3,uVar4);
      }
      puVar5 = (undefined8 *)(param_11 + uVar8 * 0x10);
      if ((lVar1 == 0) && (lVar2 != 0)) goto LAB_00765358;
                    /* try { // try from 00765304 to 0076531f has its CatchHandler @ 0076535c */
      plVar3 = (long *)(**(code **)(*param_2 + 0x18))
                                 (param_2,uVar4,param_5 + lVar7,&local_90,&local_a0,*puVar5,
                                  puVar5[1]);
      *(int *)((long)param_1 + uVar8 * 4) = (int)plVar3;
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 0x68;
    } while (uVar9 < *(ulong *)(param_5 + 8));
  }
  return;
}


// ==== 00765364  FUN_00765364  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00765364(long param_1,undefined8 param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,char *param_7,int param_8,int *param_9,
                 undefined8 *param_10)

{
  long lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_b0;
  char local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_80;
  float local_78;
  char local_70 [4];
  int local_6c;
  int iStack_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_6 + 0xc);
  fVar4 = *(float *)(param_6 + 0x10);
  local_80 = CONCAT44((float)((ulong)*param_5 >> 0x20) +
                      (float)((ulong)param_4[3] >> 0x20) * fVar5 +
                      (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20) * fVar4 +
                      (float)((ulong)*param_4 >> 0x20) * fVar3,
                      (float)*param_5 +
                      (float)param_4[3] * fVar5 +
                      (float)*(undefined8 *)((long)param_4 + 0xc) * fVar4 + (float)*param_4 * fVar3)
  ;
  uStack_98 = _UNK_004121f8;
  local_a0 = _DAT_004121f0;
  local_78 = *(float *)(param_5 + 1) +
             *(float *)(param_4 + 1) +
             fVar3 * (*(float *)((long)param_4 + 0x14) + fVar4 * fVar5 * *(float *)(param_4 + 4));
  local_90 = 0x40800000;
  FUN_01462500(local_70,*(undefined4 *)(param_6 + 0x34),param_6,param_4,&local_80,param_2,*param_3,
               param_6 + 0x18,(long)*(char *)(param_6 + 0x38),(long)*param_7,0,param_3[0x18],
               param_3[0x19],&local_a0);
  bVar2 = false;
  if (local_70[0] == '\0') {
    FUN_0171e628(&local_b0,local_50,uStack_4c,param_1 + 0x50,param_3 + (long)local_6c * 4,
                 *(long *)(param_7 + 8) + (long)iStack_64 * (long)param_8,8);
    if (local_a4 != '\0') {
      *param_10 = local_b0;
      *param_9 = local_6c;
    }
    bVar2 = local_a4 != '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 007654c0  FUN_007654c0  size=92

void FUN_007654c0(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 007654e0 to 007654ef has its CatchHandler @ 0076551c */
  FUN_0076555c(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0076555c  FUN_0076555c  size=976

void FUN_0076555c(undefined8 param_1,long *param_2,byte *param_3,byte *param_4,ulong param_5)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x21;
  ulong uVar16;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  byte *local_50;
  ulong uStack_48;
  
  uVar16 = (long)param_4 - (long)param_3;
  if (1 < (long)uVar16) {
    if ((long)uVar16 < 0x20) {
      pbVar9 = param_3 + 1;
      if (pbVar9 != param_4) {
        bVar10 = param_3[1];
        bVar4 = *param_3;
        if (bVar10 < bVar4) {
          lVar3 = 0;
          do {
            lVar13 = lVar3;
            pbVar9 = param_3 + lVar13 + 2;
            if (param_4 <= pbVar9) break;
            bVar5 = param_3[lVar13 + 2] < bVar10;
            lVar3 = lVar13 + 1;
            bVar10 = param_3[lVar13 + 2];
          } while (bVar5);
          *param_3 = param_3[lVar13 + 1];
          param_3[lVar13 + 1] = bVar4;
          if (2 < lVar13 + 1U) {
            pbVar8 = param_3 + 2;
            pbVar11 = param_3 + lVar13;
            do {
              bVar10 = pbVar8[-1];
              pbVar8[-1] = *pbVar11;
              *pbVar11 = bVar10;
              bVar5 = pbVar8 < pbVar11 + -1;
              pbVar8 = pbVar8 + 1;
              pbVar11 = pbVar11 + -1;
            } while (bVar5);
          }
        }
        else {
          pbVar8 = param_3 + 2;
          do {
            pbVar9 = pbVar8;
            if (param_4 <= pbVar9) break;
            bVar5 = bVar10 <= *pbVar9;
            pbVar8 = pbVar9 + 1;
            bVar10 = *pbVar9;
          } while (bVar5);
        }
        if (pbVar9 == param_3) {
          pbVar9 = pbVar9 + 1;
        }
      }
      if (pbVar9 < param_4) {
        do {
          bVar10 = *pbVar9;
          uVar16 = (long)pbVar9 - (long)param_3;
          pbVar8 = param_3;
          while (pbVar11 = pbVar9, uVar16 != 0) {
            uVar14 = uVar16 >> 1;
            uVar7 = uVar16 + ~uVar14;
            uVar16 = uVar14;
            if (pbVar8[uVar14] <= bVar10) {
              uVar16 = uVar7;
              pbVar8 = pbVar8 + uVar14 + 1;
            }
          }
          while (pbVar8 < pbVar11) {
            *pbVar11 = pbVar11[-1];
            pbVar11 = pbVar11 + -1;
          }
          pbVar9 = pbVar9 + 1;
          *pbVar8 = bVar10;
        } while (pbVar9 != param_4);
      }
    }
    else {
      uVar7 = 0;
      local_68[0] = 7;
      uVar14 = uVar16;
      do {
        uVar12 = uVar14 >> 1;
        uVar7 = uVar14 & 1 | uVar7;
        bVar5 = 0x3f < uVar14;
        uVar14 = uVar12;
      } while (bVar5);
      uVar7 = uVar7 + uVar12;
      local_60 = param_1;
      local_58 = param_2;
      do {
        if (param_3 + 1 == param_4) {
          uVar14 = 1;
          uVar12 = uVar14;
          if (1 < (long)uVar7) goto LAB_00765754;
        }
        else {
          bVar10 = param_3[1];
          bVar4 = *param_3;
          if (bVar10 < bVar4) {
            lVar3 = 0;
            do {
              lVar13 = lVar3;
              pbVar8 = param_3 + lVar13 + 2;
              if (param_4 <= pbVar8) break;
              bVar5 = param_3[lVar13 + 2] < bVar10;
              lVar3 = lVar13 + 1;
              bVar10 = param_3[lVar13 + 2];
            } while (bVar5);
            *param_3 = param_3[lVar13 + 1];
            param_3[lVar13 + 1] = bVar4;
            if (2 < lVar13 + 1U) {
              pbVar9 = param_3 + 2;
              pbVar11 = param_3 + lVar13;
              do {
                bVar10 = pbVar9[-1];
                pbVar9[-1] = *pbVar11;
                *pbVar11 = bVar10;
                bVar5 = pbVar9 < pbVar11 + -1;
                pbVar9 = pbVar9 + 1;
                pbVar11 = pbVar11 + -1;
              } while (bVar5);
            }
          }
          else {
            pbVar9 = param_3 + 2;
            do {
              pbVar8 = pbVar9;
              if (param_4 <= pbVar8) break;
              bVar5 = bVar10 <= *pbVar8;
              pbVar9 = pbVar8 + 1;
              bVar10 = *pbVar8;
            } while (bVar5);
          }
          uVar14 = (long)pbVar8 - (long)param_3;
          uVar12 = uVar14;
          if ((long)uVar14 < (long)uVar7) {
LAB_00765754:
            pbVar9 = param_3 + uVar12;
            uVar14 = uVar7;
            if ((long)uVar16 <= (long)uVar7) {
              uVar14 = uVar16;
            }
            if (uVar12 == 0) {
              pbVar9 = pbVar9 + 1;
            }
            if (pbVar9 < param_3 + uVar14) {
              do {
                bVar10 = *pbVar9;
                uVar12 = (long)pbVar9 - (long)param_3;
                pbVar8 = param_3;
                while (pbVar11 = pbVar9, uVar12 != 0) {
                  uVar15 = uVar12 >> 1;
                  uVar1 = uVar12 + ~uVar15;
                  uVar12 = uVar15;
                  if (pbVar8[uVar15] <= bVar10) {
                    uVar12 = uVar1;
                    pbVar8 = pbVar8 + uVar15 + 1;
                  }
                }
                while (pbVar8 < pbVar11) {
                  *pbVar11 = pbVar11[-1];
                  pbVar11 = pbVar11 + -1;
                }
                pbVar9 = pbVar9 + 1;
                *pbVar8 = bVar10;
              } while (pbVar9 != param_3 + uVar14);
            }
          }
        }
        puVar2 = (ulong *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar14;
        if (puVar2 < (ulong *)local_58[2]) {
          puVar2[1] = uVar14;
          *puVar2 = (ulong)param_3;
          local_58[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_0076592c(local_68,unaff_x21);
        uVar16 = uVar16 - uVar14;
        param_3 = param_3 + uVar14;
      } while (uVar16 != 0);
      lVar3 = *local_58;
      lVar13 = local_58[1] - lVar3;
      while (uVar16 = lVar13 >> 4, 1 < uVar16) {
        lVar6 = uVar16 - 2;
        if ((0x20 < lVar13) &&
           (lVar6 = uVar16 - 3,
           *(long *)(lVar3 + uVar16 * 0x10 + -8) <= *(long *)(lVar3 + (uVar16 - 3) * 0x10 + 8))) {
          lVar6 = uVar16 - 2;
        }
        param_4 = (byte *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00765a20(local_68,lVar6,param_4);
        lVar3 = *local_58;
        lVar13 = local_58[1] - lVar3;
      }
    }
  }
  return;
}


// ==== 0076592c  FUN_0076592c  size=244

void FUN_0076592c(long param_1,ulong param_2)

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
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_007659f4:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_007659f4;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00765a20(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00765a20  FUN_00765a20  size=496

void FUN_00765a20(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  undefined8 uVar19;
  
  lVar12 = **(long **)(param_1 + 0x10);
  lVar6 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar12 + param_2 * 0x10);
  plVar2 = (long *)(lVar12 + (param_2 + 1) * 0x10);
  pbVar4 = (byte *)*plVar1;
  uVar18 = plVar1[1];
  pbVar5 = (byte *)*plVar2;
  uVar11 = plVar2[1];
  plVar1[1] = uVar11 + uVar18;
  if ((lVar6 - lVar12 >> 4) + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar19 = *(undefined8 *)(lVar12 + 0x20);
    puVar8 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar8[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar8 = uVar19;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  bVar7 = *pbVar5;
  if (bVar7 < *pbVar4) {
    uVar13 = 0xffffffffffffffff;
    uVar16 = 0;
  }
  else {
    if (((long)uVar18 < 2) || (bVar7 < pbVar4[1])) {
      uVar13 = 0;
      uVar14 = 1;
    }
    else {
      uVar14 = 1;
      do {
        uVar13 = uVar14;
        uVar16 = uVar13 << 1 | 1;
        uVar14 = uVar18;
        if (0 < (long)uVar16) {
          uVar14 = uVar16;
        }
      } while (((long)uVar14 < (long)uVar18) && (pbVar4[uVar14] <= bVar7));
    }
    uVar16 = uVar18;
    if ((long)uVar14 <= (long)uVar18) {
      uVar16 = uVar14;
    }
  }
  pbVar9 = pbVar4 + uVar13 + 1;
  pbVar10 = pbVar4 + (uVar16 - (long)(pbVar4 + uVar13 + 1));
  while (pbVar10 != (byte *)0x0) {
    pbVar17 = (byte *)((ulong)pbVar10 >> 1);
    pbVar3 = pbVar10 + ~(ulong)pbVar17;
    pbVar10 = pbVar17;
    if (pbVar9[(long)pbVar17] <= bVar7) {
      pbVar9 = pbVar9 + (long)pbVar17 + 1;
      pbVar10 = pbVar3;
    }
  }
  pbVar4 = pbVar4 + (uVar18 - (long)pbVar9);
  if (pbVar4 != (byte *)0x0) {
    lVar12 = uVar11 - 1;
    bVar7 = pbVar9[(long)(pbVar4 + -1)];
    if (bVar7 <= pbVar5[lVar12]) {
      if (((long)uVar11 < 2) || (pbVar5[uVar11 - 2] < bVar7)) {
        uVar14 = 0;
        uVar18 = 1;
      }
      else {
        uVar18 = 1;
        do {
          uVar14 = uVar18;
          uVar13 = uVar14 << 1 | 1;
          uVar18 = uVar11;
          if (0 < (long)uVar13) {
            uVar18 = uVar13;
          }
        } while (((long)uVar18 < (long)uVar11) && (bVar7 <= pbVar5[lVar12 - uVar18]));
      }
      uVar13 = uVar11;
      if ((long)uVar18 <= (long)uVar11) {
        uVar13 = uVar18;
      }
      uVar11 = lVar12 - uVar14;
      lVar12 = lVar12 - uVar13;
    }
    pbVar3 = pbVar5 + lVar12 + 1;
    pbVar10 = pbVar5 + (uVar11 - (long)(pbVar5 + lVar12 + 1));
    while (pbVar17 = pbVar3, pbVar10 != (byte *)0x0) {
      pbVar15 = (byte *)((ulong)pbVar10 >> 1);
      pbVar3 = pbVar17 + (long)pbVar15 + 1;
      pbVar10 = pbVar10 + ~(ulong)pbVar15;
      if (bVar7 <= pbVar17[(long)pbVar15]) {
        pbVar3 = pbVar17;
        pbVar10 = pbVar15;
      }
    }
    lVar12 = (long)pbVar17 - (long)pbVar5;
    if (lVar12 != 0) {
      if ((long)pbVar4 <= lVar12) {
        FUN_00765c10(param_1,pbVar9,pbVar4,pbVar5,lVar12,param_3);
        return;
      }
      FUN_00765fec();
      return;
    }
  }
  return;
}


// ==== 00765c10  FUN_00765c10  size=988

void FUN_00765c10(int *param_1,undefined1 *param_2,ulong param_3,undefined1 *param_4,long param_5)

{
  ulong uVar1;
  undefined1 uVar2;
  byte bVar3;
  size_t sVar4;
  size_t __n;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  long lVar18;
  ulong __n_00;
  
  if (param_3 == 1) {
    uVar2 = *param_2;
    param_4 = param_4 + (param_5 - (long)(param_2 + 1));
    if (param_4 != (undefined1 *)0x0) {
      memmove(param_2,param_2 + 1,(size_t)param_4);
    }
    param_2[(long)param_4] = uVar2;
    return;
  }
  uVar11 = param_5 - 1;
  if (uVar11 == 0) {
    uVar2 = *param_4;
    sVar4 = (long)param_4 - (long)param_2;
    if (sVar4 != 0) {
      memmove(param_4 + (1 - sVar4),param_2,sVar4);
    }
    *param_2 = uVar2;
    return;
  }
  FUN_0076640c(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
  pbVar16 = (byte *)**(long **)(param_1 + 2);
  pbVar17 = param_4 + 1;
  pbVar13 = param_2 + 1;
  *param_2 = *param_4;
  iVar5 = *param_1;
  do {
    iVar7 = iVar5;
    lVar10 = 0;
    lVar18 = 0;
    pbVar14 = pbVar13;
    pbVar6 = pbVar17;
    __n_00 = uVar11;
    do {
      while( true ) {
        iVar5 = iVar7;
        if (*pbVar16 <= *pbVar6) break;
        lVar18 = 0;
        pbVar13 = pbVar14 + 1;
        *pbVar14 = *pbVar6;
        __n_00 = __n_00 - 1;
        pbVar6 = pbVar6 + 1;
        pbVar14 = pbVar16;
        if (__n_00 == 0) goto LAB_00765f74;
        lVar10 = lVar10 + 1;
        pbVar14 = pbVar13;
        if (iVar7 <= lVar10) goto LAB_00765d5c;
      }
      param_3 = param_3 - 1;
      pbVar13 = pbVar14 + 1;
      *pbVar14 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      if (param_3 == 1) goto LAB_00765f44;
      lVar10 = 0;
      lVar18 = lVar18 + 1;
      pbVar14 = pbVar13;
    } while (lVar18 < iVar7);
LAB_00765d5c:
    do {
      iVar7 = iVar5;
      bVar3 = *pbVar6;
      if (bVar3 < *pbVar16) {
        uVar8 = 0xffffffffffffffff;
        uVar9 = 0;
      }
      else {
        if (((long)param_3 < 2) || (bVar3 < pbVar16[1])) {
          uVar8 = 0;
          uVar11 = 1;
        }
        else {
          uVar11 = 1;
          do {
            uVar8 = uVar11;
            uVar9 = uVar8 << 1 | 1;
            uVar11 = param_3;
            if (0 < (long)uVar9) {
              uVar11 = uVar9;
            }
          } while (((long)uVar11 < (long)param_3) && (pbVar16[uVar11] <= bVar3));
        }
        uVar9 = param_3;
        if ((long)uVar11 <= (long)param_3) {
          uVar9 = uVar11;
        }
      }
      pbVar17 = pbVar16 + uVar8 + 1;
      pbVar14 = pbVar16 + (uVar9 - (long)(pbVar16 + uVar8 + 1));
      while (pbVar14 != (byte *)0x0) {
        pbVar12 = (byte *)((ulong)pbVar14 >> 1);
        pbVar15 = pbVar14 + ~(ulong)pbVar12;
        pbVar14 = pbVar12;
        if (pbVar17[(long)pbVar12] <= bVar3) {
          pbVar17 = pbVar17 + (long)pbVar12 + 1;
          pbVar14 = pbVar15;
        }
      }
      sVar4 = (long)pbVar17 - (long)pbVar16;
      pbVar14 = pbVar16;
      if (sVar4 != 0) {
        pbVar14 = pbVar16 + sVar4;
        pbVar15 = pbVar13 + sVar4;
        memmove(pbVar13,pbVar16,sVar4);
        param_3 = param_3 - sVar4;
        if ((long)param_3 < 2) goto LAB_00765f78;
        bVar3 = *pbVar6;
        pbVar13 = pbVar15;
      }
      pbVar15 = pbVar13 + 1;
      *pbVar13 = bVar3;
      uVar11 = __n_00 - 1;
      pbVar17 = pbVar6 + 1;
      if (uVar11 == 0) {
        __n_00 = 0;
        pbVar6 = pbVar17;
        goto LAB_00765f78;
      }
      bVar3 = *pbVar14;
      if (*pbVar17 < bVar3) {
        if (((long)__n_00 < 3) || (bVar3 <= pbVar6[2])) {
          uVar9 = 0;
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          do {
            uVar9 = uVar8;
            uVar1 = uVar9 << 1 | 1;
            uVar8 = uVar11;
            if (0 < (long)uVar1) {
              uVar8 = uVar1;
            }
          } while (((long)uVar8 < (long)uVar11) && (pbVar17[uVar8] < bVar3));
        }
        if ((long)__n_00 <= (long)uVar8) {
          uVar8 = uVar11;
        }
      }
      else {
        uVar9 = 0xffffffffffffffff;
        uVar8 = 0;
      }
      pbVar13 = pbVar17 + uVar9 + 1;
      pbVar16 = pbVar17 + (uVar8 - (long)(pbVar17 + uVar9 + 1));
      while (pbVar6 = pbVar13, pbVar16 != (byte *)0x0) {
        pbVar12 = (byte *)((ulong)pbVar16 >> 1);
        pbVar13 = pbVar6 + (long)pbVar12 + 1;
        pbVar16 = pbVar16 + ~(ulong)pbVar12;
        if (bVar3 <= pbVar6[(long)pbVar12]) {
          pbVar13 = pbVar6;
          pbVar16 = pbVar12;
        }
      }
      __n = (long)pbVar6 - (long)pbVar17;
      if (__n != 0) {
        pbVar6 = pbVar17 + __n;
        memmove(pbVar15,pbVar17,__n);
        uVar11 = uVar11 - __n;
        pbVar13 = pbVar15 + __n;
        if (uVar11 == 0) goto LAB_00765f74;
        bVar3 = *pbVar14;
        pbVar15 = pbVar13;
        pbVar17 = pbVar6;
      }
      param_3 = param_3 - 1;
      pbVar13 = pbVar15 + 1;
      *pbVar15 = bVar3;
      pbVar16 = pbVar14 + 1;
      pbVar6 = pbVar17;
      __n_00 = uVar11;
      if (param_3 == 1) goto LAB_00765f44;
      iVar5 = iVar7 + -1;
    } while ((6 < (long)sVar4) || (6 < (long)__n));
    iVar5 = 2;
    if (0 < iVar7) {
      iVar5 = iVar7 + 1;
    }
  } while( true );
LAB_00765f44:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  pbVar15 = pbVar13;
  pbVar14 = pbVar16;
  goto LAB_00765f90;
LAB_00765f74:
  __n_00 = 0;
  pbVar15 = pbVar13;
LAB_00765f78:
  if (0 < iVar7) {
    iVar7 = 1;
  }
  *param_1 = iVar7;
  if (param_3 == 0) {
    return;
  }
  if (param_3 != 1) {
    memmove(pbVar15,pbVar14,param_3);
    return;
  }
LAB_00765f90:
  if (__n_00 != 0) {
    memmove(pbVar15,pbVar6,__n_00);
  }
  pbVar15[__n_00] = *pbVar14;
  return;
}


// ==== 00765fec  FUN_00765fec  size=1056

void FUN_00765fec(int *param_1,undefined1 *param_2,long param_3,undefined1 *param_4,ulong param_5)

{
  byte *pbVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 uVar4;
  byte bVar5;
  size_t sVar6;
  size_t __n;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong __n_00;
  byte *__src;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  
  __n_00 = param_3 - 1;
  if (__n_00 == 0) {
    uVar4 = *param_2;
    param_4 = param_4 + (param_5 - (long)(param_2 + 1));
    if (param_4 != (undefined1 *)0x0) {
      memmove(param_2,param_2 + 1,(size_t)param_4);
    }
    param_2[(long)param_4] = uVar4;
    return;
  }
  lVar16 = param_5 - 1;
  if (lVar16 == 0) {
    uVar4 = *param_4;
    sVar6 = (long)param_4 - (long)param_2;
    if (sVar6 != 0) {
      memmove(param_4 + (1 - sVar6),param_2,sVar6);
    }
    *param_2 = uVar4;
    return;
  }
  FUN_0076640c(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
  __src = param_2 + param_3;
  lVar12 = **(long **)(param_1 + 2);
  pbVar18 = param_4 + lVar16 + -1;
  param_4[lVar16] = __src[-1];
  pbVar20 = (byte *)(lVar12 + lVar16);
  iVar9 = *param_1;
LAB_007660a4:
  iVar10 = iVar9;
  uVar11 = 0;
  uVar13 = 0;
  __src = __src + -2;
  pbVar21 = pbVar18;
  do {
    if (*pbVar20 < *__src) {
      __n_00 = __n_00 - 1;
      pbVar18 = pbVar21 + -1;
      *pbVar21 = *__src;
      if (__n_00 == 0) goto LAB_00766384;
      uVar11 = 0;
      uVar13 = uVar13 + 1;
      __src = __src + -1;
    }
    else {
      param_5 = param_5 - 1;
      pbVar19 = pbVar21 + -1;
      *pbVar21 = *pbVar20;
      pbVar20 = pbVar20 + -1;
      if (param_5 == 1) {
        __src = __src + 1;
        goto LAB_00766360;
      }
      uVar13 = 0;
      uVar11 = uVar11 + 1;
    }
    pbVar18 = pbVar21 + -1;
    pbVar21 = pbVar18;
  } while ((long)(uVar13 | uVar11) < (long)iVar10);
  pbVar21 = __src + 1;
  iVar9 = iVar10;
LAB_00766114:
  iVar10 = iVar9;
  __src = pbVar21;
  lVar12 = __n_00 - 1;
  bVar5 = *pbVar20;
  lVar16 = lVar12;
  uVar13 = __n_00;
  if (bVar5 < (byte)param_2[lVar12]) {
    if (((long)__n_00 < 2) || ((byte)param_2[__n_00 - 2] <= bVar5)) {
      uVar13 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar13 = uVar11;
        uVar17 = uVar13 << 1 | 1;
        uVar11 = __n_00;
        if (0 < (long)uVar17) {
          uVar11 = uVar17;
        }
      } while (((long)uVar11 < (long)__n_00) && (bVar5 < (byte)param_2[lVar12 - uVar11]));
    }
    uVar17 = __n_00;
    if ((long)uVar11 <= (long)__n_00) {
      uVar17 = uVar11;
    }
    lVar16 = lVar12 - uVar17;
    uVar13 = lVar12 - uVar13;
  }
  pbVar21 = param_2 + lVar16 + 1;
  puVar7 = param_2 + (uVar13 - (long)(param_2 + lVar16 + 1));
  while (puVar7 != (undefined1 *)0x0) {
    puVar14 = (undefined1 *)((ulong)puVar7 >> 1);
    puVar2 = puVar7 + ~(ulong)puVar14;
    puVar7 = puVar14;
    if (pbVar21[(long)puVar14] <= bVar5) {
      pbVar21 = pbVar21 + (long)puVar14 + 1;
      puVar7 = puVar2;
    }
  }
  uVar13 = (long)pbVar21 - (long)param_2;
  sVar6 = __n_00 - uVar13;
  if (sVar6 != 0) {
    pbVar18 = pbVar18 + -sVar6;
    __src = __src + -sVar6;
    memmove(pbVar18 + 1,__src,sVar6);
    if (uVar13 == 0) {
      __n_00 = 0;
LAB_00766384:
      if (0 < iVar10) {
        iVar10 = 1;
      }
      *param_1 = iVar10;
      if (param_5 == 0) {
        return;
      }
      pbVar19 = pbVar18;
      if (param_5 != 1) {
        memmove(pbVar18 + (1 - param_5),(void *)**(undefined8 **)(param_1 + 2),param_5);
        return;
      }
LAB_0076639c:
      lVar16 = -__n_00;
      if (__n_00 != 0) {
        memmove(pbVar19 + lVar16 + 1,__src + lVar16,__n_00);
      }
      pbVar19[lVar16] = *pbVar20;
      return;
    }
    bVar5 = *pbVar20;
    __n_00 = uVar13;
  }
  pbVar19 = pbVar18 + -1;
  *pbVar18 = bVar5;
  uVar13 = param_5 - 1;
  pbVar20 = pbVar20 + -1;
  if (uVar13 == 1) goto LAB_00766360;
  pbVar21 = __src + -1;
  bVar5 = *pbVar21;
  lVar15 = param_5 - 2;
  lVar12 = **(long **)(param_1 + 2);
  uVar11 = uVar13;
  lVar16 = lVar15;
  if (bVar5 <= *(byte *)(lVar12 + lVar15)) {
    if (((long)param_5 < 3) || (*(byte *)(param_5 + lVar12 + -3) < bVar5)) {
      uVar11 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar11 = uVar17;
        uVar3 = uVar11 << 1 | 1;
        uVar17 = uVar13;
        if (0 < (long)uVar3) {
          uVar17 = uVar3;
        }
      } while (((long)uVar17 <= lVar15) && (bVar5 <= *(byte *)(lVar12 + (lVar15 - uVar17))));
    }
    if ((long)param_5 <= (long)uVar17) {
      uVar17 = uVar13;
    }
    lVar16 = lVar15 - uVar17;
    uVar11 = lVar15 - uVar11;
  }
  pbVar1 = (byte *)(lVar16 + lVar12 + 1);
  uVar11 = (lVar12 + uVar11) - (long)pbVar1;
  while (pbVar8 = pbVar1, uVar11 != 0) {
    uVar17 = uVar11 >> 1;
    pbVar1 = pbVar8 + uVar17 + 1;
    uVar11 = uVar11 + ~uVar17;
    if (bVar5 <= pbVar8[uVar17]) {
      pbVar1 = pbVar8;
      uVar11 = uVar17;
    }
  }
  param_5 = (long)pbVar8 - lVar12;
  __n = uVar13 - param_5;
  if (__n == 0) {
    pbVar18 = pbVar18 + -2;
    *pbVar19 = bVar5;
    param_5 = uVar13;
  }
  else {
    pbVar18 = pbVar19 + -__n;
    pbVar20 = pbVar20 + -__n;
    memmove(pbVar18 + 1,pbVar20 + 1,__n);
    if ((long)param_5 < 2) goto LAB_00766384;
    *pbVar18 = *pbVar21;
    pbVar18 = pbVar18 + -1;
  }
  if (__n_00 == 1) {
    __n_00 = 0;
    __src = pbVar21;
    goto LAB_00766384;
  }
  __n_00 = __n_00 - 1;
  iVar9 = iVar10 + -1;
  if ((6 < (long)sVar6) || (6 < (long)__n)) goto LAB_00766114;
  iVar9 = 2;
  if (0 < iVar10) {
    iVar9 = iVar10 + 1;
  }
  goto LAB_007660a4;
LAB_00766360:
  if (0 < iVar10) {
    iVar10 = 1;
  }
  *param_1 = iVar10;
  goto LAB_0076639c;
}


// ==== 0076640c  FUN_0076640c  size=528

void FUN_0076640c(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  void *__dest;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar3 = param_1[2];
  __dest = (void *)*param_1;
  uVar11 = (long)param_3 - (long)param_2;
  if (uVar3 - (long)__dest < uVar11) {
    if (__dest != (void *)0x0) {
      param_1[1] = __dest;
      free(__dest);
      uVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar11) {
      uVar6 = uVar11;
      if (uVar11 <= uVar3 << 1) {
        uVar6 = uVar3 << 1;
      }
      if (0x3ffffffffffffffe < uVar3) {
        uVar6 = 0x7fffffffffffffff;
      }
      if (-1 < (long)uVar6) {
        puVar2 = (undefined1 *)FUN_0068b3fc(uVar6);
        *param_1 = puVar2;
        param_1[1] = puVar2;
        param_1[2] = puVar2 + uVar6;
        if (param_2 != param_3) {
          if ((0x1f < uVar11) && ((param_3 <= puVar2 || (puVar2 + uVar11 <= param_2)))) {
            uVar6 = uVar11 & 0xffffffffffffffe0;
            puVar8 = (undefined8 *)(param_2 + 0x10);
            puVar5 = puVar2 + uVar6;
            param_2 = param_2 + uVar6;
            puVar7 = (undefined8 *)(puVar2 + 0x10);
            uVar3 = uVar6;
            do {
              puVar1 = puVar8 + -1;
              uVar13 = puVar8[-2];
              uVar15 = puVar8[1];
              uVar14 = *puVar8;
              puVar8 = puVar8 + 4;
              uVar3 = uVar3 - 0x20;
              puVar7[-1] = *puVar1;
              puVar7[-2] = uVar13;
              puVar7[1] = uVar15;
              *puVar7 = uVar14;
              puVar7 = puVar7 + 4;
            } while (uVar3 != 0);
            puVar2 = puVar5;
            if (uVar6 == uVar11) goto LAB_007665f4;
          }
          do {
            puVar10 = param_2 + 1;
            puVar5 = puVar2 + 1;
            *puVar2 = *param_2;
            puVar2 = puVar5;
            param_2 = puVar10;
          } while (param_3 != puVar10);
        }
        goto LAB_007665f4;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar12 = param_1[1];
  uVar3 = lVar12 - (long)__dest;
  puVar5 = param_2 + uVar3;
  puVar10 = puVar5;
  if (uVar11 <= uVar3) {
    puVar10 = param_3;
  }
  __n = (long)puVar10 - (long)param_2;
  if (__n != 0) {
    memmove(__dest,param_2,__n);
  }
  if (uVar3 < uVar11) {
    puVar2 = (undefined1 *)param_1[1];
    if (puVar10 != param_3) {
      lVar12 = (long)__dest + (-lVar12 - (long)param_2);
      puVar10 = param_3 + lVar12;
      puVar4 = puVar2;
      if (((undefined1 *)0x1f < puVar10) &&
         ((param_3 <= puVar2 || (param_3 + (long)(puVar2 + lVar12) <= puVar5)))) {
        puVar9 = (undefined1 *)((ulong)puVar10 & 0xffffffffffffffe0);
        puVar8 = (undefined8 *)(puVar2 + 0x10);
        puVar2 = puVar2 + (long)puVar9;
        puVar5 = puVar5 + (long)puVar9;
        puVar7 = (undefined8 *)(param_2 + uVar3 + 0x10);
        puVar4 = puVar9;
        do {
          puVar1 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          puVar4 = puVar4 + -0x20;
          puVar7 = puVar7 + 4;
          puVar8[-1] = *puVar1;
          puVar8[-2] = uVar13;
          puVar8[1] = uVar15;
          *puVar8 = uVar14;
          puVar8 = puVar8 + 4;
        } while (puVar4 != (undefined1 *)0x0);
        puVar4 = puVar2;
        if (puVar9 == puVar10) goto LAB_007665f4;
      }
      do {
        puVar10 = puVar5 + 1;
        puVar2 = puVar4 + 1;
        *puVar4 = *puVar5;
        puVar4 = puVar2;
        puVar5 = puVar10;
      } while (param_3 != puVar10);
    }
  }
  else {
    puVar2 = (undefined1 *)((long)__dest + __n);
  }
LAB_007665f4:
  param_1[1] = puVar2;
  return;
}


