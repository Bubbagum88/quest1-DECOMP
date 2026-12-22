// module-slam part 233 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0168f5cc  FUN_0168f5cc  [none]
//   0168fbdc  FUN_0168fbdc  [none]
//   0168fe6c  FUN_0168fe6c  [none]
//   0168ff70  FUN_0168ff70  [none]
//   016902d8  FUN_016902d8  [none]
//   01690400  FUN_01690400  [none]
//   01690660  FUN_01690660  [none]
//   016921bc  FUN_016921bc  [none]
//   0169256c  FUN_0169256c  [none]
//   016926e8  FUN_016926e8  [none]
//   01692fc4  FUN_01692fc4  [none]
//   01693130  FUN_01693130  [none]
//   0169333c  FUN_0169333c  [none]
//   01693608  FUN_01693608  [none]
//   016937f0  FUN_016937f0  [none]
//   01693a70  FUN_01693a70  [none]
//   01693ce0  FUN_01693ce0  [none]
//   01693e28  FUN_01693e28  [none]
//   016940f8  FUN_016940f8  [none]
//   016944b8  FUN_016944b8  [none]
//   01694708  FUN_01694708  [none]
//   016948e0  FUN_016948e0  [none]
//   01694b94  FUN_01694b94  [none]
//   01694cf0  FUN_01694cf0  [none]
//   01694f54  FUN_01694f54  [none]
//   0169503c  FUN_0169503c  [none]
//   01695260  FUN_01695260  [none]
//   01695a50  FUN_01695a50  [none]
//   01696068  FUN_01696068  [none]
//   01696448  FUN_01696448  [none]
//   01696564  FUN_01696564  [none]
//   01696698  FUN_01696698  [none]

// ==== 0168f5cc  FUN_0168f5cc  size=1396

void FUN_0168f5cc(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5)

{
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  void *__s;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  undefined4 *puVar32;
  uint uVar33;
  ulong *puVar34;
  ulong *puVar35;
  int iVar36;
  int iVar37;
  ulong uVar38;
  ulong uVar39;
  int iVar40;
  ulong uVar41;
  int iVar42;
  ulong uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  int local_cc;
  ulong local_c0;
  undefined8 uStack_b8;
  long local_b0;
  uint local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 *local_88;
  long local_80 [2];
  long local_70;
  
  uVar38 = param_4[2];
  uVar41 = param_1[2];
  iVar36 = (int)uVar38;
  iVar10 = (int)uVar41 - iVar36;
  uVar5 = iVar10 + 6;
  if (-1 < (int)(iVar10 + 3U)) {
    uVar5 = iVar10 + 3U;
  }
  uVar33 = iVar36 + 6;
  if (-1 < (int)(iVar36 + 3U)) {
    uVar33 = iVar36 + 3U;
  }
  FUN_00fe7ee4(&local_88,param_5,1,(long)(int)(((uVar5 >> 2) + (uVar33 >> 2)) * 4));
  puVar17 = local_88;
  if (iVar36 < 1) {
    local_88 = (undefined8 *)0x0;
  }
  else {
    __s = (void *)*local_88;
    uVar25 = local_88[2];
    uVar5 = uVar5 & 0xfffffffc;
    uVar38 = uVar38 & 0xffffffff;
    lVar15 = *param_2;
    local_cc = (int)uVar41 + 4;
    pvVar2 = (void *)((long)__s + (long)(int)uVar5 * 4);
    uVar7 = uVar25 + 3;
    if (-1 < (long)uVar25) {
      uVar7 = uVar25;
    }
    uVar26 = uVar7 & 0xfffffffffffffffc;
    uVar18 = (ulong)-((uint)pvVar2 >> 2) & 3;
    uVar8 = uVar26;
    if ((long)uVar26 < 5) {
      uVar8 = 4;
    }
    uVar43 = 0;
    iVar37 = (uint)pvVar2 + iVar10 * -4;
    uVar39 = uVar38;
    iVar9 = iVar36 + -1;
    do {
      if (3 < (long)uVar25) {
        memset(__s,0,uVar8 << 2);
      }
      if ((long)uVar26 < (long)uVar25) {
        memset((void *)((long)__s + (uVar7 & 0x3ffffffffffffffc) * 4),0,
               uVar25 * 4 + (uVar7 & 0x3ffffffffffffffc) * -4);
      }
      lVar16 = *param_4;
      iVar42 = (int)(uVar39 - 1);
      lVar14 = (long)iVar9;
      if (param_4[1] == param_4[2]) {
        lVar24 = (long)((iVar36 + -1) - (int)uVar43);
        lVar19 = param_4[3];
        uVar4 = uVar18;
        if (uVar39 <= uVar18 || ((ulong)pvVar2 & 3) != 0) {
          uVar4 = uVar39;
        }
        lVar22 = uVar39 - uVar4;
        iVar21 = (int)lVar22;
        iVar40 = iVar21 + 3;
        if (-1 < iVar21) {
          iVar40 = iVar21;
        }
        if (uVar4 != 0) {
          if ((uVar4 < 8) ||
             ((pvVar2 < (void *)(lVar16 + (uVar4 + lVar19 * lVar24) * 4) &&
              ((void *)(lVar16 + lVar19 * iVar42 * 4) < (void *)((long)pvVar2 + uVar4 * 4))))) {
            uVar27 = 0;
          }
          else {
            uVar27 = uVar4 & 0xfffffffffffffff8;
            puVar17 = (undefined8 *)(lVar16 + lVar19 * lVar14 * 4 + 0x10);
            uVar29 = uVar27;
            puVar23 = (undefined8 *)((long)pvVar2 + 0x10U);
            do {
              puVar12 = puVar17 + -1;
              uVar13 = puVar17[-2];
              uVar45 = puVar17[1];
              uVar44 = *puVar17;
              uVar29 = uVar29 - 8;
              puVar17 = puVar17 + 4;
              puVar23[-1] = *puVar12;
              puVar23[-2] = uVar13;
              puVar23[1] = uVar45;
              *puVar23 = uVar44;
              puVar23 = puVar23 + 4;
            } while (uVar29 != 0);
            if (uVar4 == uVar27) goto LAB_0168f814;
          }
          lVar30 = uVar4 - uVar27;
          puVar28 = (undefined4 *)((long)pvVar2 + uVar27 * 4);
          puVar32 = (undefined4 *)(lVar16 + (uVar27 + lVar19 * lVar14) * 4);
          do {
            lVar30 = lVar30 + -1;
            *puVar28 = *puVar32;
            puVar28 = puVar28 + 1;
            puVar32 = puVar32 + 1;
          } while (lVar30 != 0);
        }
LAB_0168f814:
        uVar29 = -(ulong)((uint)(iVar40 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar40 >> 2) << 2;
        uVar27 = uVar29 + uVar4;
        if (3 < lVar22) {
          puVar17 = (undefined8 *)(lVar16 + (uVar4 + lVar19 * lVar14) * 4);
          puVar23 = (undefined8 *)((long)pvVar2 + uVar4 * 4);
          uVar31 = uVar4;
          do {
            uVar13 = *puVar17;
            uVar31 = uVar31 + 4;
            puVar23[1] = puVar17[1];
            *puVar23 = uVar13;
            puVar17 = puVar17 + 2;
            puVar23 = puVar23 + 2;
          } while ((long)uVar31 < (long)uVar27);
        }
        if ((long)uVar27 < (long)uVar39) {
          uVar31 = ((uVar38 - uVar43) - uVar4) - uVar29;
          if (7 < uVar31) {
            lVar24 = lVar19 * lVar24;
            if (((void *)(lVar16 + (uVar38 + ~uVar43 + lVar24) * 4 + 4) <=
                 (void *)((long)pvVar2 + (uVar4 + uVar29) * 4)) ||
               ((void *)((long)__s + ((uVar38 + (long)(int)uVar5) - uVar43) * 4) <=
                (void *)(lVar16 + (uVar4 + lVar24 + uVar29) * 4))) {
              uVar27 = uVar27 + (uVar31 & 0xfffffffffffffff8);
              puVar23 = (undefined8 *)((long)((long)pvVar2 + 0x10U) + (uVar4 + uVar29) * 4);
              uVar20 = lVar22 - uVar29 & 0xfffffffffffffff8;
              puVar17 = (undefined8 *)(lVar16 + (uVar4 + lVar19 * lVar14 + uVar29) * 4 + 0x10);
              do {
                puVar12 = puVar17 + -1;
                uVar13 = puVar17[-2];
                uVar45 = puVar17[1];
                uVar44 = *puVar17;
                uVar20 = uVar20 - 8;
                puVar17 = puVar17 + 4;
                puVar23[-1] = *puVar12;
                puVar23[-2] = uVar13;
                puVar23[1] = uVar45;
                *puVar23 = uVar44;
                puVar23 = puVar23 + 4;
              } while (uVar20 != 0);
              if (uVar31 == (uVar31 & 0xfffffffffffffff8)) goto LAB_0168f934;
            }
          }
          do {
            lVar24 = uVar27 * 4;
            uVar27 = uVar27 + 1;
            *(undefined4 *)((long)pvVar2 + lVar24) =
                 *(undefined4 *)(lVar16 + lVar19 * lVar14 * 4 + lVar24);
          } while (uVar39 != uVar27);
        }
      }
      else {
        *(undefined4 *)((long)__s + (long)(int)(iVar42 + uVar5) * 4) =
             *(undefined4 *)(lVar16 + (long)iVar42 * 4);
      }
LAB_0168f934:
      local_90 = 0;
      uStack_8c = 0x3f800000;
      iVar42 = (int)param_1[1];
      uVar33 = iVar42 - 1;
      iVar40 = (int)uVar41;
      if (lVar15 == 0) {
        if (-1 < (int)uVar33) {
          iVar42 = -iVar42;
          do {
            uVar41 = (ulong)uVar33;
            lVar14 = uVar41 * 4;
            iVar21 = iVar40 + iVar42 + ((uint)(iVar37 + (int)lVar14) >> 2 & 3);
            uVar3 = iVar21 + 7;
            if (-1 < (int)(iVar21 + 4U)) {
              uVar3 = iVar21 + 4U;
            }
            uVar4 = (long)__s + lVar14 + (long)(int)(uVar5 - iVar10) * 4;
            local_c0 = uVar4 & 0xfffffffffffffff0;
            local_a0 = (uint)uVar4 >> 2 & 3;
            local_b0 = (long)(int)(uVar3 & 0xfffffffc);
            local_80[0] = *param_1 + (uVar41 + param_1[3] * uVar41) * 4 + (ulong)local_a0 * -4;
                    /* try { // try from 0168fa70 to 0168fa87 has its CatchHandler @ 0168fb44 */
            local_70 = local_b0;
            FUN_00d019d0(iVar21,&local_c0,local_80,&uStack_8c,*param_3 + lVar14,0,0);
            uVar33 = uVar33 - 1;
            iVar42 = iVar42 + 1;
          } while (-1 < (int)uVar33);
        }
      }
      else if (-1 < (int)uVar33) {
        iVar21 = iVar40 - iVar42;
        iVar42 = local_cc - iVar42;
        do {
          uVar41 = (ulong)uVar33;
          lVar14 = uVar41 * 4;
          uVar11 = (uint)(iVar37 + (int)lVar14) >> 2 & 3;
          uVar3 = iVar42 + uVar11;
          uVar6 = uVar3 + 3;
          if (-1 < (int)uVar3) {
            uVar6 = uVar3;
          }
          uVar4 = (long)__s + lVar14 + (long)(int)(uVar5 - iVar10) * 4;
          local_c0 = uVar4 & 0xfffffffffffffff0;
          local_a0 = (uint)uVar4 >> 2 & 3;
          local_b0 = (long)(int)(uVar6 & 0xfffffffc);
          local_80[0] = *param_1 + (uVar41 + param_1[3] * uVar41) * 4 + (ulong)local_a0 * -4;
                    /* try { // try from 0168f9d0 to 0168f9e3 has its CatchHandler @ 0168fb48 */
          local_70 = local_b0;
          FUN_00d019d0(iVar21 + uVar11,&local_c0,local_80,&uStack_8c,*param_3 + lVar14,&local_90,
                       *param_2 + lVar14);
          uVar33 = uVar33 - 1;
          iVar21 = iVar21 + 1;
          iVar42 = iVar42 + 1;
        } while (-1 < (int)uVar33);
      }
      puVar17 = local_88;
      iVar9 = iVar9 + -1;
      uVar43 = uVar43 + 1;
      uVar41 = (ulong)(iVar40 - 1);
      local_cc = local_cc + -1;
      bVar1 = 1 < (long)uVar39;
      uVar39 = uVar39 - 1;
    } while (bVar1);
    local_88 = (undefined8 *)0x0;
    if (puVar17 == (undefined8 *)0x0) {
      return;
    }
  }
  local_88 = (undefined8 *)0x0;
  uStack_b8 = puVar17[-2];
  local_c0 = puVar17[-3];
  local_b0 = puVar17[-1];
  lVar15 = puVar17[-5];
  puVar34 = &local_c0;
  do {
    puVar35 = (ulong *)puVar34[2];
                    /* try { // try from 0168fb08 to 0168fb17 has its CatchHandler @ 0168fb40 */
    uVar13 = FUN_007f0050(lVar15 + 8);
    FUN_016f194c(uVar13,puVar34);
    puVar34 = puVar35;
  } while (puVar35 != (ulong *)0x0);
  return;
}


// ==== 0168fbdc  FUN_0168fbdc  size=536

void FUN_0168fbdc(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  void *__s;
  ulong uVar5;
  ulong uVar6;
  char *local_60;
  long lStack_58;
  char *local_50;
  long lStack_48;
  
  if (*(char *)(param_2 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
  plVar3 = (long *)FUN_016f102c(param_2,param_4 * param_3 * 4 + 0x80,0x80);
  *(long **)(param_2 + 0x18) = plVar3;
  *plVar3 = param_2;
  plVar3[1] = param_4 * param_3;
  if (2 < (*(uint *)(PTR_PTR_019a7810 + 0x10) & 0xf)) {
                    /* try { // try from 0168fc50 to 0168fc77 has its CatchHandler @ 0168fdf4 */
    FUN_0168fe6c(PTR_PTR_019a7810,3,"Initializing RMatrix for {}x{} matrix @ {}",0x2a,param_3,
                 param_4,plVar3 + 0x10);
  }
  if (*(char *)(param_2 + 8) == '\0') {
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 0168fc8c to 0168fc9b has its CatchHandler @ 0168fdf8 */
    plVar4 = (long *)FUN_016f102c(param_2,0x30,8);
    *(long **)(param_2 + 0x18) = plVar4;
    *plVar4 = param_2;
    plVar4[1] = 1;
    plVar4[2] = (long)(plVar3 + 0x10);
    plVar4[3] = param_3;
    plVar4[4] = param_4;
    *param_1 = plVar4 + 2;
    if (*plVar3 == param_2) {
      if (*(char *)(param_2 + 8) == '\0') {
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
        __s = (void *)plVar4[2];
        uVar5 = plVar4[4] * plVar4[3];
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
          return;
        }
        return;
      }
    }
    else {
      local_60 = "ownerAssociation.heap";
      local_50 = "ownedAssociation.heap";
      lStack_58 = param_2;
      lStack_48 = *plVar3;
                    /* try { // try from 0168fdbc to 0168fdf3 has its CatchHandler @ 0168fe28 */
      FUN_00a84188("ownerAssociation.heap == ownedAssociation.heap",&local_60,
                   "Two handles can only be linked if they belong to the same heap instance",0x47);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being linked after the heap had been locked.",0x43);
  }
                    /* try { // try from 0168fd88 to 0168fda3 has its CatchHandler @ 0168fdf8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 0168fe6c  FUN_0168fe6c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0168fe6c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0168fee0 to 0168ff0b has its CatchHandler @ 0168ff50 */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xe44,&local_140,0);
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


// ==== 0168ff70  FUN_0168ff70  size=872

void FUN_0168ff70(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  float fVar8;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  float fVar14;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  undefined8 uVar47;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 local_d0 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 *local_a8;
  long local_a0;
  undefined8 *local_98 [2];
  undefined1 auStack_88 [8];
  undefined8 **local_80;
  undefined8 **ppuStack_78;
  undefined8 **local_70;
  undefined8 **ppuStack_68;
  
  uVar3 = DAT_00418018;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16) = 0x3f800000;
  param_1[0x142] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar3;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar3;
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  uVar7 = param_2[6];
  uVar12 = param_2[9];
  uVar9 = param_2[8];
  uVar16 = param_2[1];
  uVar13 = *param_2;
  uVar17 = *(undefined4 *)(param_2 + 10);
  fVar8 = (float)param_2[2];
  fVar20 = fVar8 * fVar8;
  fVar10 = (float)((ulong)param_2[2] >> 0x20);
  fVar21 = fVar10 * fVar10;
  fVar11 = (float)param_2[3];
  fVar14 = (float)((ulong)param_2[3] >> 0x20);
  uVar1 = *(undefined2 *)(param_2 + 0xb);
  uVar26 = *(undefined4 *)((long)param_2 + 0x54);
  param_1[7] = param_2[7];
  param_1[6] = uVar7;
  param_1[9] = uVar12;
  param_1[8] = uVar9;
  auVar5._4_4_ = fVar21;
  auVar5._0_4_ = fVar20;
  auVar5._8_4_ = fVar11 * fVar11;
  auVar5._12_4_ = fVar14 * fVar14;
  auVar6._4_4_ = fVar21;
  auVar6._0_4_ = fVar20;
  auVar6._8_4_ = fVar11 * fVar11;
  auVar6._12_4_ = fVar14 * fVar14;
  auVar15 = NEON_ext(auVar5,auVar6,8,1);
  fVar20 = SQRT(fVar20 + fVar21 + auVar15._0_4_ + auVar15._4_4_);
  *(undefined4 *)(param_1 + 10) = uVar17;
  *(undefined4 *)((long)param_1 + 0x54) = uVar26;
  *(undefined2 *)(param_1 + 0xb) = uVar1;
  param_1[1] = uVar16;
  *param_1 = uVar13;
  param_1[3] = CONCAT44(fVar14 / fVar20,fVar11 / fVar20);
  param_1[2] = CONCAT44(fVar10 / fVar20,fVar8 / fVar20);
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar7 = *(undefined8 *)((long)param_2 + 0x3bc);
  uVar12 = *(undefined8 *)((long)param_2 + 0x3d4);
  uVar9 = *(undefined8 *)((long)param_2 + 0x3cc);
  uVar4 = *(undefined8 *)((long)param_2 + 0x3b4);
  uVar3 = *(undefined8 *)((long)param_2 + 0x3ac);
  uVar26 = *(undefined4 *)((long)param_2 + 0x3dc);
  local_1f8 = &local_1f0;
  *(undefined8 *)((long)param_1 + 0x2ec) = *(undefined8 *)((long)param_2 + 0x3c4);
  *(undefined8 *)((long)param_1 + 0x2e4) = uVar7;
  *(undefined8 *)((long)param_1 + 0x2fc) = uVar12;
  *(undefined8 *)((long)param_1 + 0x2f4) = uVar9;
  *(undefined8 *)((long)param_1 + 0x2dc) = uVar4;
  *(undefined8 *)((long)param_1 + 0x2d4) = uVar3;
  *(undefined4 *)((long)param_1 + 0x304) = uVar26;
  uVar9 = param_2[0xe];
  uVar13 = param_2[0x2d];
  uVar12 = param_2[0x2c];
  uVar4 = *(undefined8 *)((long)param_2 + 0x114);
  uVar3 = *(undefined8 *)((long)param_2 + 0x10c);
  uVar16 = param_2[0x13];
  uVar19 = param_2[0x11];
  uVar18 = param_2[0x10];
  uVar7 = param_2[0x12];
  uVar23 = param_2[0x15];
  uVar22 = param_2[0x14];
  uVar25 = param_2[0x17];
  uVar24 = param_2[0x16];
  uVar17 = *(undefined4 *)(param_2 + 0x18);
  uVar28 = *(undefined8 *)((long)param_2 + 0xcc);
  uVar27 = *(undefined8 *)((long)param_2 + 0xc4);
  uVar30 = *(undefined8 *)((long)param_2 + 0xdc);
  uVar29 = *(undefined8 *)((long)param_2 + 0xd4);
  uVar31 = *(undefined4 *)((long)param_2 + 0xe4);
  uVar33 = param_2[0x1e];
  uVar32 = param_2[0x1d];
  uVar35 = param_2[0x20];
  uVar34 = param_2[0x1f];
  uVar36 = *(undefined4 *)(param_2 + 0x21);
  uVar38 = *(undefined8 *)((long)param_2 + 0x144);
  uVar37 = *(undefined8 *)((long)param_2 + 0x13c);
  uVar39 = *(undefined8 *)((long)param_2 + 0x14c);
  uVar40 = *(undefined8 *)((long)param_2 + 0x154);
  uVar42 = *(undefined8 *)((long)param_2 + 300);
  uVar41 = *(undefined8 *)((long)param_2 + 0x124);
  uVar43 = *(undefined8 *)((long)param_2 + 0x134);
  uVar44 = *(undefined8 *)((long)param_2 + 0x11c);
  uVar45 = param_2[0x2e];
  uVar46 = *(undefined4 *)(param_2 + 0x2f);
  uVar47 = param_2[0x30];
  uVar26 = *(undefined4 *)(param_2 + 0x31);
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar9;
  param_1[0x11] = uVar19;
  param_1[0x10] = uVar18;
  param_1[0x12] = uVar7;
  param_1[0x13] = uVar16;
  param_1[0x15] = uVar23;
  param_1[0x14] = uVar22;
  param_1[0x17] = uVar25;
  param_1[0x16] = uVar24;
  *(undefined4 *)(param_1 + 0x18) = uVar17;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar28;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar27;
  *(undefined8 *)((long)param_1 + 0xdc) = uVar30;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar29;
  *(undefined4 *)((long)param_1 + 0xe4) = uVar31;
  param_1[0x1e] = uVar33;
  param_1[0x1d] = uVar32;
  param_1[0x20] = uVar35;
  param_1[0x1f] = uVar34;
  *(undefined4 *)(param_1 + 0x21) = uVar36;
  *(undefined8 *)((long)param_1 + 0x114) = uVar4;
  *(undefined8 *)((long)param_1 + 0x10c) = uVar3;
  fVar8 = (float)uVar12;
  fVar20 = fVar8 * fVar8;
  fVar10 = (float)((ulong)uVar12 >> 0x20);
  fVar21 = fVar10 * fVar10;
  fVar11 = (float)uVar13;
  fVar14 = (float)((ulong)uVar13 >> 0x20);
  auVar15._4_4_ = fVar21;
  auVar15._0_4_ = fVar20;
  auVar15._8_4_ = fVar11 * fVar11;
  auVar15._12_4_ = fVar14 * fVar14;
  auVar2._4_4_ = fVar21;
  auVar2._0_4_ = fVar20;
  auVar2._8_4_ = fVar11 * fVar11;
  auVar2._12_4_ = fVar14 * fVar14;
  auVar15 = NEON_ext(auVar15,auVar2,8,1);
  fVar20 = SQRT(fVar20 + fVar21 + auVar15._0_4_ + auVar15._4_4_);
  local_98[0] = param_2 + 0x7c;
  local_70 = (undefined8 **)auStack_88;
  *(undefined8 *)((long)param_1 + 0x11c) = uVar44;
  *(undefined8 *)((long)param_1 + 300) = uVar42;
  *(undefined8 *)((long)param_1 + 0x124) = uVar41;
  *(undefined8 *)((long)param_1 + 0x134) = uVar43;
  *(undefined8 *)((long)param_1 + 0x144) = uVar38;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar37;
  *(undefined8 *)((long)param_1 + 0x14c) = uVar39;
  *(undefined8 *)((long)param_1 + 0x154) = uVar40;
  param_1[0x2d] = CONCAT44(fVar14 / fVar20,fVar11 / fVar20);
  param_1[0x2c] = CONCAT44(fVar10 / fVar20,fVar8 / fVar20);
  param_1[0x2e] = uVar45;
  *(undefined4 *)(param_1 + 0x2f) = uVar46;
  param_1[0x30] = uVar47;
  *(undefined4 *)(param_1 + 0x31) = uVar26;
  local_a8 = local_1f8;
  local_80 = &local_a8;
  ppuStack_78 = local_98;
  ppuStack_68 = &local_1f8;
  FUN_00f6e438(&local_80);
  *(undefined4 *)((long)*local_80 + 0xac) = *(undefined4 *)((long)*ppuStack_78 + 0xac);
  *(undefined4 *)(*local_80 + 0x16) = *(undefined4 *)(*ppuStack_78 + 0x16);
  *(undefined4 *)(*local_80 + 0x19) = *(undefined4 *)(*ppuStack_78 + 0x19);
  *(undefined4 *)((long)*local_80 + 0xcc) = *(undefined4 *)((long)*ppuStack_78 + 0xcc);
  *(undefined4 *)(*local_80 + 0x1a) = *(undefined4 *)(*ppuStack_78 + 0x1a);
  *(undefined4 *)((long)*local_80 + 0xd4) = *(undefined4 *)((long)*ppuStack_78 + 0xd4);
  *(undefined4 *)(*local_80 + 0x1e) = *(undefined4 *)(*ppuStack_78 + 0x1e);
  *(undefined4 *)((long)*local_80 + 0xf4) = *(undefined4 *)((long)*ppuStack_78 + 0xf4);
  *(undefined4 *)(*local_80 + 0x1f) = *(undefined4 *)(*ppuStack_78 + 0x1f);
  *(undefined4 *)(*local_80 + 0x23) = *(undefined4 *)(*ppuStack_78 + 0x23);
  *(undefined4 *)((long)*local_80 + 0x11c) = *(undefined4 *)((long)*ppuStack_78 + 0x11c);
  local_98[0] = (undefined8 *)((long)param_2 + 0x524);
  *(undefined4 *)(*local_80 + 0x28) = *(undefined4 *)(*ppuStack_78 + 0x28);
  param_1[0x33] = uStack_1e8;
  param_1[0x32] = local_1f0;
  param_1[0x35] = uStack_1d8;
  param_1[0x34] = uStack_1e0;
  param_1[0x37] = uStack_1c8;
  param_1[0x36] = local_1d0;
  param_1[0x39] = uStack_1b8;
  param_1[0x38] = uStack_1c0;
  param_1[0x3b] = uStack_1a8;
  param_1[0x3a] = local_1b0;
  param_1[0x3d] = uStack_198;
  param_1[0x3c] = uStack_1a0;
  param_1[0x3f] = uStack_188;
  param_1[0x3e] = local_190;
  param_1[0x41] = uStack_178;
  param_1[0x40] = uStack_180;
  param_1[0x43] = uStack_168;
  param_1[0x42] = local_170;
  param_1[0x45] = uStack_158;
  param_1[0x44] = uStack_160;
  param_1[0x47] = uStack_148;
  param_1[0x46] = local_150;
  param_1[0x49] = uStack_138;
  param_1[0x48] = local_140;
  param_1[0x4b] = uStack_128;
  param_1[0x4a] = local_130;
  param_1[0x4d] = uStack_118;
  param_1[0x4c] = local_120;
  param_1[0x4f] = uStack_108;
  param_1[0x4e] = local_110;
  param_1[0x51] = local_f8;
  param_1[0x50] = local_100;
  param_1[0x53] = uStack_e8;
  param_1[0x52] = local_f0;
  param_1[0x55] = local_d8;
  param_1[0x54] = uStack_e0;
  param_1[0x57] = local_d0._8_8_;
  param_1[0x56] = local_d0._0_8_;
  param_1[0x59] = uStack_b8;
  param_1[0x58] = uStack_c0;
  *(undefined4 *)(param_1 + 0x5a) = local_b0;
  local_a0 = (long)*(int *)((long)param_2 + 0x3dc);
  param_1[0x142] = local_a0;
  local_a8 = param_1 + 0x61;
  local_80 = &local_a8;
  ppuStack_78 = local_98;
  local_70 = &local_1f8;
  ppuStack_68 = (undefined8 **)(param_1 + 0x61);
  FUN_016902d8(&local_80);
  return;
}


// ==== 016902d8  FUN_016902d8  size=296

void FUN_016902d8(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[3];
  if ((uVar8 & 3) == 0) {
    uVar7 = *(ulong *)(uVar8 + 0x708);
    uVar8 = (ulong)-((uint)uVar8 >> 2) & 3;
    lVar5 = 0;
    lVar6 = 0;
    if ((long)uVar7 <= (long)uVar8) {
      uVar8 = uVar7;
    }
    do {
      if (0 < (long)uVar8) {
        uVar9 = 0;
        do {
          lVar1 = uVar9 * 4;
          lVar10 = uVar9 + lVar6 * ((long *)*param_1)[1];
          uVar9 = uVar9 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar10 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar1);
        } while (uVar8 != uVar9);
      }
      uVar9 = uVar7 - uVar8 & 0xfffffffffffffffc;
      lVar1 = uVar9 + uVar8;
      if (0 < (long)uVar9) {
        lVar10 = lVar5 + uVar8 * 4;
        uVar9 = uVar8;
        do {
          puVar2 = (undefined8 *)(*(long *)param_1[1] + lVar10);
          uVar11 = *puVar2;
          lVar4 = uVar9 + lVar6 * ((long *)*param_1)[1];
          uVar9 = uVar9 + 4;
          lVar10 = lVar10 + 0x10;
          puVar3 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
          puVar3[1] = puVar2[1];
          *puVar3 = uVar11;
        } while ((long)uVar9 < lVar1);
      }
      for (; lVar1 < (long)uVar7; lVar1 = lVar1 + 1) {
        *(undefined4 *)(*(long *)*param_1 + (lVar1 + lVar6 * ((long *)*param_1)[1]) * 4) =
             *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar1 * 4);
      }
      uVar9 = (long)(uVar8 + ((ulong)(uint)-(int)uVar7 & 3)) % 4;
      lVar6 = lVar6 + 1;
      uVar8 = uVar7;
      if ((long)uVar9 <= (long)uVar7) {
        uVar8 = uVar9;
      }
      lVar5 = lVar5 + 200;
    } while (lVar6 != 9);
    return;
  }
  FUN_01690400();
  return;
}


// ==== 01690400  FUN_01690400  size=608

void FUN_01690400(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (0 < *(long *)(param_1[3] + 0x708)) {
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 4;
      lVar2 = lVar2 + 1;
      *(undefined4 *)(*(long *)*param_1 + lVar3) = *(undefined4 *)(*(long *)param_1[1] + lVar3);
    } while (lVar2 < *(long *)(param_1[3] + 0x708));
    if (0 < *(long *)(param_1[3] + 0x708)) {
      lVar2 = 0;
      do {
        lVar3 = lVar2 * 4;
        lVar1 = lVar2 + ((long *)*param_1)[1];
        lVar2 = lVar2 + 1;
        *(undefined4 *)(*(long *)*param_1 + lVar1 * 4) =
             *(undefined4 *)(*(long *)param_1[1] + lVar3 + 200);
      } while (lVar2 < *(long *)(param_1[3] + 0x708));
      if (0 < *(long *)(param_1[3] + 0x708)) {
        lVar2 = 0;
        do {
          lVar3 = lVar2 * 4;
          lVar2 = lVar2 + 1;
          *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 8 + lVar3) =
               *(undefined4 *)(*(long *)param_1[1] + lVar3 + 400);
        } while (lVar2 < *(long *)(param_1[3] + 0x708));
        if (0 < *(long *)(param_1[3] + 0x708)) {
          lVar2 = 0;
          do {
            lVar3 = lVar2 * 4;
            lVar2 = lVar2 + 1;
            *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0xc + lVar3) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar3 + 600);
          } while (lVar2 < *(long *)(param_1[3] + 0x708));
          if (0 < *(long *)(param_1[3] + 0x708)) {
            lVar2 = 0;
            do {
              lVar3 = lVar2 * 4;
              lVar2 = lVar2 + 1;
              *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x10 + lVar3) =
                   *(undefined4 *)(*(long *)param_1[1] + lVar3 + 800);
            } while (lVar2 < *(long *)(param_1[3] + 0x708));
            if (0 < *(long *)(param_1[3] + 0x708)) {
              lVar2 = 0;
              do {
                lVar3 = lVar2 * 4;
                lVar2 = lVar2 + 1;
                *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x14 + lVar3) =
                     *(undefined4 *)(*(long *)param_1[1] + lVar3 + 1000);
              } while (lVar2 < *(long *)(param_1[3] + 0x708));
              if (0 < *(long *)(param_1[3] + 0x708)) {
                lVar2 = 0;
                do {
                  lVar3 = lVar2 * 4;
                  lVar2 = lVar2 + 1;
                  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x18 + lVar3) =
                       *(undefined4 *)(*(long *)param_1[1] + lVar3 + 0x4b0);
                } while (lVar2 < *(long *)(param_1[3] + 0x708));
                if (0 < *(long *)(param_1[3] + 0x708)) {
                  lVar2 = 0;
                  do {
                    lVar3 = lVar2 * 4;
                    lVar2 = lVar2 + 1;
                    *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x1c + lVar3) =
                         *(undefined4 *)(*(long *)param_1[1] + lVar3 + 0x578);
                  } while (lVar2 < *(long *)(param_1[3] + 0x708));
                  if (0 < *(long *)(param_1[3] + 0x708)) {
                    lVar2 = 0;
                    do {
                      lVar3 = lVar2 * 4;
                      lVar2 = lVar2 + 1;
                      *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x20 + lVar3) =
                           *(undefined4 *)(*(long *)param_1[1] + lVar3 + 0x640);
                    } while (lVar2 < *(long *)(param_1[3] + 0x708));
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 01690660  FUN_01690660  size=7004

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffcb4 : 0x016912a4 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_01690660(float *param_1,float ******param_2,undefined8 *param_3,uint *param_4,long *param_5
                 )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 auVar12 [8];
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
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
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 local_428;
  long local_420;
  long local_418;
  float *******local_410;
  float *******pppppppfStack_408;
  float *******local_400;
  float ******local_3f8;
  undefined1 auStack_3f0 [8];
  float local_3e8;
  float fStack_3e4;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  float *****local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  float local_3a8;
  float *******local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  float local_388;
  float local_384;
  undefined4 local_380;
  float *******local_378;
  undefined8 local_370;
  undefined1 *local_368;
  undefined8 local_360;
  undefined4 local_358;
  float local_350;
  float local_34c;
  float local_348;
  undefined8 local_344;
  float local_33c;
  undefined8 local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  undefined8 local_320;
  float local_318;
  undefined8 local_314;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  undefined8 local_2fc;
  float local_2f4;
  undefined8 local_2f0;
  float local_2e8;
  undefined8 local_2e0;
  float fStack_2d8;
  float fStack_2d4;
  float local_2d0;
  float local_2cc;
  undefined8 local_2c8;
  float local_2c0;
  undefined8 local_2bc;
  float fStack_2b4;
  float fStack_2b0;
  float local_2ac;
  float fStack_2a8;
  undefined8 uStack_2a4;
  float local_29c;
  undefined8 local_298;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  undefined8 uStack_280;
  float local_278;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  float local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  float local_1f0;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  long local_1d0;
  float local_1c8;
  float local_1c4;
  float fStack_1c0;
  undefined8 local_1b8;
  float local_1b0;
  float *****local_1a8;
  float local_1a0;
  undefined1 auStack_198 [36];
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined8 local_150;
  float local_148;
  undefined8 local_144;
  float local_13c;
  undefined8 local_138;
  float local_130;
  undefined8 local_12c;
  float local_124;
  undefined8 local_120;
  float local_118;
  undefined8 local_114;
  float local_10c;
  undefined8 local_108;
  float local_100;
  undefined8 local_fc;
  float local_f4;
  undefined8 local_f0;
  float local_e8;
  float ******local_e0;
  float *******pppppppfStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  float ******local_90;
  float ******ppppppfStack_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  
  uVar1 = *param_4;
  uVar6 = param_4[1];
  uVar2 = param_4[4];
  uVar7 = param_4[5];
  uVar3 = param_4[2];
  uVar8 = param_4[3];
  uVar4 = param_4[8];
  uVar9 = param_4[9];
  uVar5 = param_4[6];
  uVar10 = param_4[7];
  local_e0 = param_2;
  FUN_01737550(auStack_198,param_1,&local_e0);
  local_e0 = (float ******)0x0;
  pppppppfStack_d8 = (float *******)((ulong)pppppppfStack_d8 & 0xffffffff00000000);
  FUN_016921bc(param_3,param_1,&local_e0,param_2,&local_1a8,&local_1b8);
  if (((((*(float *)((long)param_3 + 0xcc) == 0.0) && (*(float *)(param_3 + 0x1a) == 0.0)) &&
       (*(float *)((long)param_3 + 0xd4) == 0.0)) &&
      ((*(float *)(param_3 + 0x1b) == 0.0 && (*(float *)((long)param_3 + 0xdc) == 0.0)))) &&
     (*(float *)(param_3 + 0x1c) == 0.0)) {
    uVar11 = true;
  }
  else {
    uVar11 = false;
  }
  if ((-1 < (int)uVar10) || (!(bool)uVar11)) {
    uVar18 = *(undefined8 *)(param_1 + 1);
    fVar19 = *param_1;
    uVar29 = NEON_rev64(uVar18,4);
    local_1c8 = (float)uVar18;
    fStack_1dc = (float)((ulong)uVar18 >> 0x20);
    local_1d0 = (ulong)(uint)fVar19 << 0x20;
    fVar21 = (float)((ulong)uVar29 >> 0x20);
    local_1e0 = 0.0;
    fStack_1d8 = -local_1c8;
    local_1c4 = -fVar19;
    fStack_1d4 = -fStack_1dc;
    fVar17 = fVar19 * 0.0;
    fVar20 = 0.0 - fVar19 * fVar19;
    local_1f0 = fStack_1d8 * local_1c8 + fVar20;
    uStack_200 = CONCAT44(fStack_1dc * local_1c8 + fVar17 + fVar17,fStack_1d4 * fStack_1dc + fVar20)
    ;
    local_210 = CONCAT44(local_1c8 * fVar19 + (float)uVar29 * (float)DAT_00419058 +
                         (float)uVar29 * 0.0,fStack_1d4 * fStack_1dc + fStack_1d8 * local_1c8 + 0.0)
    ;
    uStack_1f8 = CONCAT44(fStack_1dc * local_1c8 + (fVar19 * -0.0 - fVar17),
                          local_1c8 * 0.0 + local_1c8 * 0.0 + fVar19 * fStack_1dc);
    uStack_208 = CONCAT44((fVar19 * local_1c8 - fStack_1dc * 0.0) - fStack_1dc * 0.0,
                          (fStack_1dc * fVar19 + fVar21 * (float)((ulong)DAT_00419058 >> 0x20)) -
                          fVar21 * 0.0);
    fStack_1c0 = 0.0;
    fVar19 = *(float *)((long)param_3 + 0xc);
    fVar20 = fVar19 * *(float *)(param_3 + 6);
    fVar23 = fVar19 * *(float *)((long)param_3 + 0x3c);
    fVar17 = (float)param_3[2];
    fVar21 = fVar17 * (float)*(undefined8 *)((long)param_3 + 0x34);
    local_220 = (float)((ulong)param_3[2] >> 0x20);
    fVar22 = local_220 * (float)((ulong)*(undefined8 *)((long)param_3 + 0x34) >> 0x20);
    fVar24 = fVar17 * (float)param_3[8];
    fVar25 = local_220 * (float)((ulong)param_3[8] >> 0x20);
    local_230 = CONCAT44(fVar25,fVar24);
    local_220 = *(float *)(param_3 + 10) * local_220;
    fVar19 = fVar19 * (float)param_3[9];
    fVar17 = fVar17 * (float)((ulong)param_3[9] >> 0x20);
    uStack_228 = CONCAT44(fVar17,fVar19);
    local_250 = fVar23 * fVar17 - fVar19 * fVar24;
    local_268 = local_220 * fVar24 - fVar17 * fVar25;
    local_25c = fVar25 * fVar19 - fVar23 * local_220;
    local_240 = CONCAT44(fVar21,fVar20);
    local_248 = 1.0 / (local_268 + fVar20 * (local_250 * fVar22 + local_25c * fVar21));
    uStack_238 = CONCAT44(fVar23,fVar22);
    local_268 = local_268 * local_248;
    local_25c = local_25c * local_248;
    local_264 = local_248 * (fVar17 * fVar22 - local_220 * fVar21);
    local_250 = local_250 * local_248;
    local_24c = local_248 * (fVar19 * fVar21 - fVar20 * fVar17);
    local_258 = local_248 * (local_220 * fVar20 - fVar22 * fVar19);
    local_260 = local_248 * (fVar21 * fVar25 - fVar24 * fVar22);
    local_254 = local_248 * (fVar22 * fVar23 - fVar25 * fVar20);
    local_248 = local_248 * (fVar20 * fVar24 - fVar23 * fVar21);
  }
  fStack_2d8 = 0.0;
  local_2e0 = (float ******)0x0;
  local_2bc = 0;
  local_298 = 0;
  local_2c8 = local_150;
  fStack_2b4 = 0.0;
  local_2c0 = local_148;
  fStack_290 = 0.0;
  fStack_2d4 = local_174;
  local_2d0 = local_170;
  local_2cc = local_16c;
  fStack_2b0 = local_168;
  local_2ac = local_164;
  fStack_2a8 = local_160;
  fStack_28c = local_15c;
  local_288 = local_158;
  fStack_284 = local_154;
  uStack_2a4 = local_144;
  local_29c = local_13c;
  local_348 = local_15c;
  local_344 = CONCAT44(-(float)((ulong)local_12c >> 0x20),-(float)local_12c);
  local_33c = -local_124;
  uStack_280 = local_138;
  local_278 = local_130;
  local_350 = local_174;
  local_34c = local_168;
  local_32c = local_170;
  local_328 = local_164;
  local_324 = local_158;
  local_308 = local_16c;
  local_304 = local_160;
  local_300 = local_154;
  local_320 = CONCAT44(-(float)((ulong)local_120 >> 0x20),-(float)local_120);
  local_318 = -local_118;
  local_2fc = CONCAT44(-(float)((ulong)local_114 >> 0x20),-(float)local_114);
  local_2f4 = -local_10c;
  local_338 = CONCAT44(-(float)((ulong)local_108 >> 0x20),-(float)local_108);
  local_330 = -local_100;
  local_314 = CONCAT44(-(float)((ulong)local_fc >> 0x20),-(float)local_fc);
  local_30c = -local_f4;
  local_2f0 = CONCAT44(-(float)((ulong)local_f0 >> 0x20),-(float)local_f0);
  local_2e8 = -local_e8;
  if (!(bool)uVar11) {
    local_440 = (float ******)((ulong)local_440 & 0xffffffff00000000);
    local_438 = (float *******)((ulong)local_438 & 0xffffffff);
    local_428 = (float *******)((ulong)local_428 & 0xffffffff00000000);
    local_400 = (float *******)&local_240;
    local_410 = (float *******)((ulong)local_400 | 4);
    fVar19 = *(float *)((long)param_3 + 0xcc);
    auStack_3f0._0_4_ = (undefined4)_UNK_004114e8;
    auStack_3f0._4_4_ = (undefined4)((ulong)_UNK_004114e8 >> 0x20);
    local_3f8 = (float ******)_DAT_004114e0;
    uStack_c0 = _UNK_004114e8;
    local_c8 = (float *******)_DAT_004114e0;
    fVar20 = (float)((ulong)param_3[0x1a] >> 0x20);
    local_360._0_4_ = (float)param_3[0x1a];
    uStack_3d8 = (float *******)&local_378;
    uStack_3d0 = (float *******)&local_3a0;
    pfVar16 = (float *)((ulong)uStack_3d8 | 4);
    pfVar15 = (float *)((ulong)uStack_3d0 | 4);
    local_370 = (float ******)CONCAT44(-fVar20,-(float)local_360);
    local_390._4_4_ = fVar19 + local_1e0 * (local_1c8 * fVar20 + fStack_1d4 * (float)local_360);
    local_388 = local_1c4 * fVar20 + (float)local_1d0 * (float)local_360 + fStack_1dc * fVar19;
    fVar17 = fStack_1c0 * fVar20 + (float)((ulong)local_1d0 >> 0x20) * (float)local_360 +
             fStack_1d8 * fVar19;
    uStack_3e0 = &local_1e0;
    local_378 = (float *******)((ulong)local_378 & 0xffffffff00000000);
    local_3a0 = (float *******)((ulong)local_3a0 & 0xffffffff00000000);
    *pfVar16 = fVar20;
    local_360._4_4_ = -fVar19;
    *pfVar15 = fVar17;
    local_384 = -local_390._4_4_;
    local_398 = CONCAT44(-fVar17,-local_388);
    local_3e8 = 1.4013e-45;
    fStack_3e4 = 0.0;
    local_358 = 0;
    local_b8 = 1;
    local_368 = (undefined1 *)((ulong)(uint)fVar19 << 0x20);
    local_390._0_4_ = 0;
    local_380 = 0;
    local_e0 = (float ******)local_410;
    local_d0 = local_400;
    FUN_00d097ec(&local_b0,&uStack_3e0,auStack_68);
    local_70 = 3;
    ppppppfStack_88 = local_e0;
    fVar19 = *(float *)(local_e0 + 3);
    fVar20 = *(float *)((long)local_e0 + 0xc);
    fVar17 = *(float *)local_e0;
    local_410 = (float *******)((ulong)&local_240 | 8);
    local_440 = (float ******)
                CONCAT44(fVar17 + (float)local_b0 *
                                  (fVar20 + local_b0._4_4_ * fVar19 * (float)local_a8),
                         (undefined4)local_440);
    local_430 = (float *******)
                CONCAT44(local_430._4_4_,
                         fVar17 + local_a8._4_4_ * (fVar20 + local_a0 * fVar19 * local_9c));
    local_428 = (float *******)
                CONCAT44(fVar17 + (float)local_98 *
                                  (fVar20 + local_98._4_4_ * fVar19 * local_90._0_4_),
                         (undefined4)local_428);
    fVar17 = *(float *)(param_3 + 0x1b);
    local_400 = (float *******)&local_240;
    uStack_c0 = _UNK_0040f3a8;
    local_c8 = (float *******)_DAT_0040f3a0;
    local_378 = (float *******)((ulong)local_378 & 0xffffffff00000000);
    auStack_3f0._0_4_ = (undefined4)_UNK_0040f3a8;
    auStack_3f0._4_4_ = (undefined4)((ulong)_UNK_0040f3a8 >> 0x20);
    local_3f8 = _DAT_0040f3a0;
    fVar19 = (float)*(undefined8 *)((long)param_3 + 0xdc);
    fVar21 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xdc) >> 0x20);
    *pfVar16 = fVar21;
    uStack_3e0 = &local_1e0;
    local_3e8 = 1.4013e-45;
    fStack_3e4 = 0.0;
    uStack_3d8 = (float *******)&local_378;
    local_370 = (float ******)CONCAT44(-fVar21,-fVar19);
    fVar20 = fVar17 + local_1e0 * (local_1c8 * fVar21 + fStack_1d4 * fVar19);
    local_388 = local_1c4 * fVar21 + (float)local_1d0 * fVar19 + fStack_1dc * fVar17;
    fVar21 = fStack_1c0 * fVar21 + (float)((ulong)local_1d0 >> 0x20) * fVar19 + fStack_1d8 * fVar17;
    uStack_3d0 = (float *******)&local_3a0;
    local_384 = -fVar20;
    local_398 = CONCAT44(-fVar21,-local_388);
    local_3a0 = (float *******)((ulong)local_3a0 & 0xffffffff00000000);
    local_368 = (undefined1 *)((ulong)(uint)fVar17 << 0x20);
    local_358 = 0;
    local_360 = (float *******)CONCAT44(-fVar17,fVar19);
    *pfVar15 = fVar21;
    local_380 = 0;
    local_390 = (ulong)(uint)fVar20 << 0x20;
    local_b8 = 1;
    local_e0 = (float ******)local_410;
    local_d0 = local_400;
    local_78 = &local_b0;
    FUN_00d097ec(&local_b0,&uStack_3e0,auStack_68);
    local_70 = 3;
    ppppppfStack_88 = local_e0;
    fVar17 = *(float *)(local_e0 + 3);
    fVar20 = *(float *)((long)local_e0 + 0xc);
    fVar19 = *(float *)local_e0;
    local_438 = (float *******)
                CONCAT44(local_438._4_4_,
                         fVar19 + (float)local_b0 *
                                  (fVar20 + local_b0._4_4_ * fVar17 * (float)local_a8));
    local_430 = (float *******)
                CONCAT44(fVar19 + local_a8._4_4_ * (fVar20 + local_a0 * fVar17 * local_9c),
                         (undefined4)local_430);
    local_420 = CONCAT44(local_420._4_4_,
                         fVar19 + (float)local_98 *
                                  (fVar20 + local_98._4_4_ * fVar17 * local_90._0_4_));
    local_78 = &local_b0;
    FUN_0149aae4(&local_410,&local_268,&local_440);
    local_378 = (float *******)&local_3a0;
    local_e0 = (float ******)&local_2e0;
    local_370 = (float ******)&local_e0;
    local_3a0 = (float *******)&local_350;
    pppppppfStack_d8 = (float *******)&local_410;
    local_368 = auStack_68;
    uStack_c0 = 3;
    local_360 = local_3a0;
    local_d0 = (float *******)local_e0;
    local_c8 = pppppppfStack_d8;
    FUN_01693130(&local_378);
  }
  if ((~uVar1 >> 0x17 & 0x100) != 0) {
    uStack_c0 = (long)(int)*param_4;
    local_430 = (float *******)param_5[3];
    local_378 = (float *******)&local_350;
    local_410 = (float *******)&local_440;
    pppppppfStack_408 = (float *******)&local_378;
    local_400 = (float *******)&local_3a0;
    local_3f8 = (float ******)&local_e0;
    local_440 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    *(float *)(*param_5 + uStack_c0 * 4) = -local_350;
    *(float *)((long)local_440 + 4) = -local_32c;
    *(float *)(local_440 + 1) = -local_308;
    *(float *)((long)local_440 + (long)local_430 * 4) = -local_34c;
    *(float *)((long)local_440 + ((long)local_430 + 1) * 4) = -local_328;
    *(float *)((long)local_440 + ((long)local_430 + 2) * 4) = -local_304;
    *(float *)(local_440 + (long)local_430) = -local_348;
    local_e0 = local_440;
    local_d0 = (float *******)param_5;
    local_b8 = (long)local_430;
    FUN_0169333c(&local_410);
  }
  if (-1 < (int)uVar6) {
    uStack_c0 = (long)(int)param_4[1];
    local_430 = (float *******)param_5[3];
    local_378 = (float *******)&local_2e0;
    local_410 = (float *******)&local_440;
    pppppppfStack_408 = (float *******)&local_378;
    local_400 = (float *******)&local_3a0;
    local_3f8 = (float ******)&local_e0;
    local_440 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    *(float *)(*param_5 + uStack_c0 * 4) = -(float)local_2e0;
    *(float *)((long)local_440 + 4) = -(float)local_2bc;
    *(float *)(local_440 + 1) = -(float)local_298;
    local_2e0._4_4_ = (float)((ulong)local_2e0 >> 0x20);
    *(float *)((long)local_440 + (long)local_430 * 4) = -local_2e0._4_4_;
    local_2bc._4_4_ = (float)((ulong)local_2bc >> 0x20);
    *(float *)((long)local_440 + ((long)local_430 + 1) * 4) = -local_2bc._4_4_;
    local_298._4_4_ = (float)((ulong)local_298 >> 0x20);
    *(float *)((long)local_440 + ((long)local_430 + 2) * 4) = -local_298._4_4_;
    *(float *)(local_440 + (long)local_430) = -fStack_2d8;
    local_e0 = local_440;
    local_d0 = (float *******)param_5;
    local_b8 = (long)local_430;
    FUN_0169333c(&local_410);
  }
  if ((~uVar3 >> 7 & 0x1000000) != 0) {
    local_438._4_4_ = (undefined4)((ulong)local_438 >> 0x20);
    fVar17 = (float)*(undefined8 *)((long)param_3 + 0x9c);
    fVar19 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x9c) >> 0x20);
    if (((((bool)((~(fVar19 == 0.0) | ~(fVar17 == 0.0)) & 1)) ||
         (*(float *)((long)param_3 + 0xa4) != 0.0)) || (*(float *)(param_3 + 0x15) != 0.0)) ||
       ((*(float *)((long)param_3 + 0xac) != 0.0 ||
        (local_440 = (float ******)local_1a8, fVar20 = local_1a0, *(float *)(param_3 + 0x16) != 0.0)
        ))) {
      fVar20 = SUB84(local_1a8,0);
      fVar21 = (float)((ulong)local_1a8 >> 0x20);
      local_440 = (float ******)
                  CONCAT44(fVar21 + fVar21 * fVar21 * (float)((ulong)param_3[0x15] >> 0x20) * fVar21
                                    + fVar19 * fVar21 * fVar21,
                           fVar20 + fVar20 * fVar20 * (float)param_3[0x15] * fVar20 +
                                    fVar17 * fVar20 * fVar20);
      fVar20 = local_1a0 +
               local_1a0 * local_1a0 +
               *(float *)((long)param_3 + 0xa4) *
               local_1a0 * local_1a0 * *(float *)(param_3 + 0x16) * local_1a0;
    }
    local_438 = (float *******)CONCAT44(local_438._4_4_,fVar20);
    pppppppfStack_408 = (float *******)((long)param_3 + 0x54);
    local_410 = (float *******)&local_350;
    local_400 = (float *******)&local_440;
    uStack_c0 = (long)(int)param_4[2];
    local_b8 = param_5[3];
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    local_d0 = (float *******)param_5;
    FUN_01693608(&local_e0,&local_410,&local_378);
  }
  if ((~uVar8 >> 0xf & 0x10000) != 0) {
    local_440 = (float ******)CONCAT44(local_1b8._4_4_,(float)local_1b8);
    local_438._4_4_ = (undefined4)((ulong)local_438 >> 0x20);
    fVar17 = (float)*(undefined8 *)((long)param_3 + 0xb4);
    fVar19 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xb4) >> 0x20);
    if ((((bool)((~(fVar19 == 0.0) | ~(fVar17 == 0.0)) & 1)) ||
        (*(float *)((long)param_3 + 0xbc) != 0.0)) ||
       ((*(float *)(param_3 + 0x18) != 0.0 ||
        ((*(float *)((long)param_3 + 0xc4) != 0.0 ||
         (fVar20 = local_1b0, *(float *)(param_3 + 0x19) != 0.0)))))) {
      local_440 = (float ******)
                  CONCAT44(local_1b8._4_4_ +
                           local_1b8._4_4_ * local_1b8._4_4_ * (float)((ulong)param_3[0x18] >> 0x20)
                           * local_1b8._4_4_ + fVar19 * local_1b8._4_4_ * local_1b8._4_4_,
                           (float)local_1b8 +
                           (float)local_1b8 * (float)local_1b8 * (float)param_3[0x18] *
                           (float)local_1b8 + fVar17 * (float)local_1b8 * (float)local_1b8);
      fVar20 = local_1b0 +
               local_1b0 * local_1b0 +
               *(float *)((long)param_3 + 0xbc) *
               local_1b0 * local_1b0 * *(float *)(param_3 + 0x19) * local_1b0;
    }
    local_438 = (float *******)CONCAT44(local_438._4_4_,fVar20);
    pppppppfStack_408 = (float *******)(param_3 + 6);
    local_410 = (float *******)&local_2e0;
    local_400 = (float *******)&local_440;
    uStack_c0 = (long)(int)param_4[3];
    local_b8 = param_5[3];
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    local_d0 = (float *******)param_5;
    FUN_01693608(&local_e0,&local_410,&local_378);
  }
  if (-1 < (int)uVar2) {
    fVar17 = *(float *)((long)param_3 + 100);
    fVar27 = *(float *)(param_3 + 0xd);
    fVar30 = *(float *)((long)param_3 + 0x6c);
    fVar25 = *(float *)(param_3 + 0xe);
    fVar20 = *(float *)((long)param_3 + 0x54);
    fVar34 = *(float *)(param_3 + 0xb);
    fVar24 = *(float *)((long)param_3 + 0x74);
    fVar35 = *(float *)((long)param_3 + 0x5c);
    fVar22 = *(float *)(param_3 + 0xc);
    fVar26 = fVar25 * fVar22 - fVar17 * fVar30;
    fVar39 = fVar27 * fVar30 - fVar24 * fVar22;
    fVar19 = fVar17 * fVar24 - fVar25 * fVar27;
    fVar31 = (float)*(undefined8 *)((long)param_3 + 0x94) * local_1b0 +
             (float)param_3[0x11] * local_1b8._4_4_ +
             (float)*(undefined8 *)((long)param_3 + 0x7c) * (float)local_1b8 +
             (float)*(undefined8 *)(param_1 + 1) + (float)param_3[5];
    fVar32 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x94) >> 0x20) * local_1b0 +
             (float)((ulong)param_3[0x11] >> 0x20) * local_1b8._4_4_ +
             (float)((ulong)*(undefined8 *)((long)param_3 + 0x7c) >> 0x20) * (float)local_1b8 +
             (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20) +
             (float)((ulong)param_3[5] >> 0x20);
    fVar21 = 1.0 / (fVar19 + fVar20 * (fVar34 + fVar39 * fVar26 * fVar35));
    fVar28 = *(float *)(param_3 + 0xf) +
             (float)local_1b8 *
             (*(float *)((long)param_3 + 0x84) +
             local_1b8._4_4_ * *(float *)(param_3 + 0x12) * local_1b0) + *param_1 +
             *(float *)((long)param_3 + 0x24);
    fVar38 = fVar21 * -fVar19;
    fVar19 = -fVar21;
    fVar36 = fVar31 + fVar22 * (-1.0 / fVar20) * fVar28;
    fVar37 = fVar32 + *(float *)((long)param_3 + 0x6c) * (-1.0 / fVar20) * fVar28;
    fVar23 = (fVar25 * fVar35 - fVar24 * fVar34) * fVar19;
    fVar33 = (fVar27 * fVar34 - fVar17 * fVar35) * fVar19;
    auVar40._4_4_ = fVar36;
    auVar40._0_4_ = fVar36;
    auVar40._8_4_ = fVar36;
    auVar40._12_4_ = fVar36;
    auVar41._4_4_ = fVar37;
    auVar41._0_4_ = fVar36;
    auVar41._8_8_ = 0;
    auVar41 = NEON_ext(auVar40,auVar41,8,1);
    local_e0 = (float ******)CONCAT44(fVar23 * auVar41._4_4_,fVar38 * auVar41._0_4_);
    pppppppfStack_d8 = (float *******)CONCAT44(fVar38 * auVar41._12_4_,fVar33 * auVar41._8_4_);
    local_d0 = (float *******)CONCAT44(fVar33 * fVar37,fVar23 * fVar37);
    fVar33 = fVar21 * -fVar39;
    fVar36 = (fVar24 * fVar20 - fVar30 * fVar35) * fVar19;
    fVar27 = (fVar22 * fVar35 - fVar27 * fVar20) * fVar19;
    fVar35 = fVar28 + (-1.0 / fVar17) * *(float *)(param_3 + 0xb) * fVar31;
    local_c8 = (float *******)CONCAT44(fVar36 * fVar35,fVar33 * fVar35);
    fVar23 = fVar32 + (-1.0 / fVar17) * *(float *)(param_3 + 0xe) * fVar31;
    uStack_c0 = CONCAT44(fVar33 * fVar23,fVar27 * fVar35);
    local_b8 = CONCAT44(fVar27 * fVar23,fVar36 * fVar23);
    fVar21 = fVar21 * -fVar26;
    local_a0 = (fVar30 * fVar34 - fVar25 * fVar20) * fVar19;
    fVar19 = (fVar17 * fVar20 - fVar22 * fVar34) * fVar19;
    fVar28 = fVar28 + (-1.0 / fVar24) * *(float *)((long)param_3 + 0x5c) * fVar32;
    local_b0 = (float *****)CONCAT44(local_a0 * fVar28,fVar21 * fVar28);
    local_440 = (float ******)&local_350;
    local_438 = &local_e0;
    fVar31 = fVar31 + (-1.0 / fVar24) * *(float *)(param_3 + 0xd) * fVar32;
    local_a0 = local_a0 * fVar31;
    local_9c = fVar19 * fVar31;
    local_a8 = CONCAT44(fVar21 * fVar31,fVar19 * fVar28);
    auStack_3f0._0_4_ = param_4[4];
    local_390 = param_5[3];
    local_378 = (float *******)&local_3a0;
    local_370 = (float ******)&local_440;
    local_420 = 3;
    local_368 = auStack_68;
    local_410 = (float *******)(*param_5 + (long)(int)auStack_3f0._0_4_ * 4);
    local_360 = (float *******)&local_410;
    local_3f8 = (float ******)0x0;
    auStack_3f0._4_4_ = (int)auStack_3f0._0_4_ >> 0x1f;
    local_3e8 = (float)local_390;
    fStack_3e4 = (float)((ulong)local_390 >> 0x20);
    local_430 = (float *******)local_440;
    local_428 = local_438;
    local_400 = (float *******)param_5;
    local_3a0 = local_410;
    FUN_01693a70(&local_378);
  }
  if (-1 < (int)uVar7) {
    fVar27 = *(float *)((long)param_3 + 0x4c);
    fVar23 = *(float *)(param_3 + 10);
    fVar25 = *(float *)(param_3 + 8);
    fVar26 = *(float *)((long)param_3 + 0x44);
    fVar28 = *(float *)(param_3 + 9);
    fVar35 = *(float *)(param_3 + 7);
    fVar36 = *(float *)((long)param_3 + 0x3c);
    fVar20 = *(float *)(param_3 + 6);
    fVar33 = *(float *)((long)param_3 + 0x34);
    fVar19 = (float)*(undefined8 *)((long)param_2 + 4) +
             (float)*(undefined8 *)((long)param_3 + 0x1c);
    fVar21 = (float)((ulong)*(undefined8 *)((long)param_2 + 4) >> 0x20) +
             (float)((ulong)*(undefined8 *)((long)param_3 + 0x1c) >> 0x20);
    fVar17 = fVar25 * fVar23 - fVar27 * fVar26;
    fVar31 = fVar26 * fVar28 - fVar23 * fVar36;
    fVar32 = fVar36 * fVar35 - fVar26 * fVar20;
    fVar30 = fVar23 * fVar20 - fVar28 * fVar35;
    fVar34 = 1.0 / (fVar17 + fVar20 * (fVar33 + fVar31 * (fVar27 * fVar36 - fVar25 * fVar28) *
                                                         fVar35));
    fVar22 = fVar34 * -fVar17;
    fVar20 = -(fVar30 * fVar34);
    fVar24 = (fVar27 * fVar35 - fVar23 * fVar33) * -fVar34;
    fVar25 = (fVar26 * fVar33 - fVar25 * fVar35) * -fVar34;
    fVar27 = fVar27 * fVar20;
    fVar23 = *(float *)param_2 + *(float *)(param_3 + 3) + fVar36 * fVar22 * fVar19;
    fVar17 = *(float *)param_2 + *(float *)(param_3 + 3) + fVar28 * fVar22 * fVar21;
    fVar21 = fVar21 + fVar27 * fVar19;
    fVar19 = fVar22 * fVar23;
    fVar26 = fVar24 * fVar23;
    fVar23 = fVar25 * fVar23;
    fVar22 = fVar22 * fVar17;
    fVar24 = fVar24 * fVar17;
    fVar25 = fVar25 * fVar17;
    fVar17 = fVar21 * -(fVar31 * fVar34);
    fVar20 = fVar21 * fVar20;
    fVar21 = fVar21 * -(fVar32 * fVar34);
    if (!(bool)uVar11) {
      fVar33 = param_1[1];
      fVar28 = param_1[2];
      fVar36 = *param_1;
      fVar35 = fVar33 * *(float *)((long)param_3 + 0xd4) - fVar28 * *(float *)(param_3 + 0x1a);
      fVar27 = fVar27 + (fVar28 * fVar35 -
                        fVar36 * (*(float *)(param_3 + 0x1a) * fVar36 -
                                 fVar33 * *(float *)((long)param_3 + 0xcc))) *
                        (fVar36 * (fVar28 * *(float *)((long)param_3 + 0xcc) -
                                  *(float *)((long)param_3 + 0xd4) * fVar36) - fVar33 * fVar35);
      fVar17 = fVar17 - fVar27 * fVar31 * fVar34;
      fVar20 = fVar20 - fVar27 * fVar30 * fVar34;
      fVar21 = fVar21 - fVar27 * fVar32 * fVar34;
    }
    pfVar15 = (float *)(*param_5 + (long)(int)param_4[5] * 4);
    lVar14 = param_5[3];
    *pfVar15 = (float)local_2e0 + fVar19 * ((float)local_2bc + fVar26 * (float)local_298 * fVar23);
    pfVar16 = pfVar15 + lVar14;
    pfVar15[1] = (float)local_2e0 + fVar22 * ((float)local_2bc + fVar24 * (float)local_298 * fVar25)
    ;
    pfVar15[2] = (float)local_2e0 + fVar17 * ((float)local_2bc + fVar20 * (float)local_298 * fVar21)
    ;
    *pfVar16 = local_2e0._4_4_ + fVar19 * (local_2bc._4_4_ + fVar26 * local_298._4_4_ * fVar23);
    pfVar16[1] = local_2e0._4_4_ + fVar22 * (local_2bc._4_4_ + fVar24 * local_298._4_4_ * fVar25);
    pfVar16[2] = local_2e0._4_4_ + fVar17 * (local_2bc._4_4_ + fVar20 * local_298._4_4_ * fVar21);
    pfVar15[lVar14 * 2] = fStack_2d8 + fVar19 * (fStack_2b4 + fVar26 * fStack_290 * fVar23);
    *(float *)((long)pfVar15 + (lVar14 << 3 | 4U)) =
         fStack_2d8 + fVar22 * (fStack_2b4 + fVar24 * fStack_290 * fVar25);
    (pfVar15 + lVar14 * 2)[2] = fStack_2d8 + fVar17 * (fStack_2b4 + fVar20 * fStack_290 * fVar21);
    pfVar16 = pfVar15 + lVar14 * 3;
    *pfVar16 = fStack_2d4 + fVar19 * (fStack_2b0 + fVar26 * fStack_28c * fVar23);
    pfVar16[1] = fStack_2d4 + fVar22 * (fStack_2b0 + fVar24 * fStack_28c * fVar25);
    pfVar16[2] = fStack_2d4 + fVar17 * (fStack_2b0 + fVar20 * fStack_28c * fVar21);
    pfVar15[lVar14 * 4] = local_2d0 + fVar19 * (local_2ac + fVar26 * local_288 * fVar23);
    *(float *)((long)pfVar15 + (lVar14 << 4 | 4U)) =
         local_2d0 + fVar22 * (local_2ac + fVar24 * local_288 * fVar25);
    *(float *)((long)pfVar15 + (lVar14 << 4 | 8U)) =
         local_2d0 + fVar17 * (local_2ac + fVar20 * local_288 * fVar21);
    pfVar16 = pfVar15 + lVar14 * 5;
    *pfVar16 = local_2cc + fVar19 * (fStack_2a8 + fVar26 * fStack_284 * fVar23);
    pfVar16[1] = local_2cc + fVar22 * (fStack_2a8 + fVar24 * fStack_284 * fVar25);
    pfVar16[2] = local_2cc + fVar17 * (fStack_2a8 + fVar20 * fStack_284 * fVar21);
    pfVar15[lVar14 * 6] =
         (float)local_2c8 + fVar19 * ((float)uStack_2a4 + fVar26 * (float)uStack_280 * fVar23);
    *(float *)((long)pfVar15 + (lVar14 * 0x18 | 4U)) =
         (float)local_2c8 + fVar22 * ((float)uStack_2a4 + fVar24 * (float)uStack_280 * fVar25);
    (pfVar15 + lVar14 * 6)[2] =
         (float)local_2c8 + fVar17 * ((float)uStack_2a4 + fVar20 * (float)uStack_280 * fVar21);
    pfVar16 = pfVar15 + lVar14 * 7;
    *pfVar16 = local_2c8._4_4_ + fVar19 * (uStack_2a4._4_4_ + fVar26 * uStack_280._4_4_ * fVar23);
    pfVar16[1] = local_2c8._4_4_ + fVar22 * (uStack_2a4._4_4_ + fVar24 * uStack_280._4_4_ * fVar25);
    pfVar16[2] = local_2c8._4_4_ + fVar17 * (uStack_2a4._4_4_ + fVar20 * uStack_280._4_4_ * fVar21);
    pfVar15[lVar14 * 8] = local_2c0 + fVar19 * (local_29c + fVar26 * local_278 * fVar23);
    *(float *)((long)pfVar15 + (lVar14 << 5 | 4U)) =
         local_2c0 + fVar22 * (local_29c + fVar24 * local_278 * fVar25);
    *(float *)((long)pfVar15 + (lVar14 << 5 | 8U)) =
         local_2c0 + fVar17 * (local_29c + fVar20 * local_278 * fVar21);
  }
  if (-1 < (int)uVar5) {
    uStack_c0 = (long)(int)param_4[6];
    local_430 = (float *******)param_5[3];
    fVar17 = -(float)local_1b8;
    local_440 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    *(float *)(*param_5 + uStack_c0 * 4) = local_350 * fVar17;
    *(float *)((long)local_440 + 4) = fVar17 * local_32c;
    *(float *)(local_440 + 1) = fVar17 * local_308;
    *(float *)((long)local_440 + (long)local_430 * 4) = fVar17 * local_34c;
    *(float *)((long)local_440 + ((long)local_430 + 1) * 4) = fVar17 * local_328;
    *(float *)((long)local_440 + ((long)local_430 + 2) * 4) = fVar17 * local_304;
    *(float *)(local_440 + (long)local_430) = fVar17 * local_348;
    *(float *)((long)local_440 + ((long)local_430 << 3 | 4U)) = fVar17 * local_324;
    *(float *)(local_440 + (long)local_430 + 1) = fVar17 * local_300;
    local_410 = (float *******)&local_440;
    pppppppfStack_408 = (float *******)&local_378;
    local_400 = (float *******)&local_3a0;
    local_3f8 = (float ******)&local_e0;
    local_370 = (float ******)&local_350;
    local_e0 = local_440;
    local_d0 = (float *******)param_5;
    local_b8 = (long)local_430;
    FUN_01693e28(&local_410);
    local_430 = (float *******)param_5[3];
    uStack_c0 = (long)(int)param_4[6] + 3;
    fVar17 = -local_1b8._4_4_;
    local_440 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    *(float *)(*param_5 + uStack_c0 * 4) = local_350 * fVar17;
    *(float *)((long)local_440 + 4) = fVar17 * local_32c;
    *(float *)(local_440 + 1) = fVar17 * local_308;
    *(float *)((long)local_440 + (long)local_430 * 4) = fVar17 * local_34c;
    *(float *)((long)local_440 + ((long)local_430 + 1) * 4) = fVar17 * local_328;
    *(float *)((long)local_440 + ((long)local_430 + 2) * 4) = fVar17 * local_304;
    *(float *)(local_440 + (long)local_430) = fVar17 * local_348;
    *(float *)((long)local_440 + ((long)local_430 << 3 | 4U)) = fVar17 * local_324;
    *(float *)(local_440 + (long)local_430 + 1) = fVar17 * local_300;
    local_410 = (float *******)&local_440;
    pppppppfStack_408 = (float *******)&local_378;
    local_400 = (float *******)&local_3a0;
    local_3f8 = (float ******)&local_e0;
    local_370 = (float ******)&local_350;
    local_e0 = local_440;
    local_d0 = (float *******)param_5;
    local_b8 = (long)local_430;
    FUN_01693e28(&local_410);
    local_430 = (float *******)param_5[3];
    uStack_c0 = (long)(int)param_4[6] + 6;
    fVar17 = -local_1b0;
    local_378 = (float *******)CONCAT44(local_378._4_4_,fVar17);
    local_440 = (float ******)(*param_5 + uStack_c0 * 4);
    local_c8 = (float *******)0x0;
    *(float *)(*param_5 + uStack_c0 * 4) = local_350 * fVar17;
    *(float *)((long)local_440 + 4) = fVar17 * local_32c;
    *(float *)(local_440 + 1) = fVar17 * local_308;
    *(float *)((long)local_440 + (long)local_430 * 4) = fVar17 * local_34c;
    *(float *)((long)local_440 + ((long)local_430 + 1) * 4) = fVar17 * local_328;
    *(float *)((long)local_440 + ((long)local_430 + 2) * 4) = fVar17 * local_304;
    *(float *)(local_440 + (long)local_430) = fVar17 * local_348;
    *(float *)((long)local_440 + ((long)local_430 << 3 | 4U)) = fVar17 * local_324;
    *(float *)(local_440 + (long)local_430 + 1) = fVar17 * local_300;
    local_410 = (float *******)&local_440;
    pppppppfStack_408 = (float *******)&local_378;
    local_400 = (float *******)&local_3a0;
    local_3f8 = (float ******)&local_e0;
    local_370 = (float ******)&local_350;
    local_e0 = local_440;
    local_d0 = (float *******)param_5;
    local_b8 = (long)local_430;
    FUN_01693e28(&local_410);
  }
  auVar12 = (undefined1  [8])((ulong)(uint)auStack_3f0._4_4_ << 0x20);
  if (-1 < (int)uVar4) {
    local_440 = (float ******)&local_350;
    local_438 = (float *******)&local_410;
    fVar17 = (float)((ulong)local_1a8 >> 0x20);
    local_378 = (float *******)CONCAT44(fVar17 * fVar17,SUB84(local_1a8,0) * SUB84(local_1a8,0));
    local_370 = (float ******)CONCAT44(local_370._4_4_,local_1a0 * local_1a0);
    local_430 = (float *******)&local_378;
    fVar17 = (float)*param_3;
    fVar19 = (float)((ulong)*param_3 >> 0x20);
    local_410 = (float *******)
                CONCAT44(fVar19 * (float)((ulong)*(undefined8 *)((long)param_3 + 0x54) >> 0x20),
                         fVar17 * (float)*(undefined8 *)((long)param_3 + 0x54));
    auStack_3f0._0_4_ = *(undefined4 *)(param_3 + 1);
    pppppppfStack_408 =
         (float *******)
         CONCAT44(fVar17 * (float)((ulong)*(undefined8 *)((long)param_3 + 0x5c) >> 0x20),
                  (float)auStack_3f0._0_4_ * (float)*(undefined8 *)((long)param_3 + 0x5c));
    local_400 = (float *******)
                CONCAT44((float)auStack_3f0._0_4_ *
                         (float)((ulong)*(undefined8 *)((long)param_3 + 100) >> 0x20),
                         fVar19 * (float)*(undefined8 *)((long)param_3 + 100));
    local_3f8 = (float ******)
                CONCAT44(fVar19 * (float)((ulong)*(undefined8 *)((long)param_3 + 0x6c) >> 0x20),
                         fVar17 * (float)*(undefined8 *)((long)param_3 + 0x6c));
    auStack_3f0._0_4_ = (float)auStack_3f0._0_4_ * *(float *)((long)param_3 + 0x74);
    uStack_c0 = (long)(int)param_4[8];
    local_b8 = param_5[3];
    local_c8 = (float *******)0x0;
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    local_d0 = (float *******)param_5;
    FUN_01693608(&local_e0,&local_440,&local_3a0);
    uStack_c0 = (long)(int)param_4[8];
    local_b8 = param_5[3];
    local_b0 = (float *****)&local_1a8;
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    auStack_3f0 = (undefined1  [8])(uStack_c0 + 3);
    local_410 = (float *******)(*param_5 + (long)auStack_3f0 * 4);
    local_c8 = (float *******)0x0;
    local_3f8 = (float ******)0x0;
    local_3e8 = (float)local_b8;
    fStack_3e4 = (float)((ulong)local_b8 >> 0x20);
    local_400 = (float *******)param_5;
    local_d0 = (float *******)param_5;
    FUN_0169256c(&local_410,&local_e0);
    auVar12 = auStack_3f0;
  }
  if ((~uVar9 >> 0x17 & 0x100) != 0) {
    auStack_3f0._4_4_ = (undefined4)((ulong)auVar12 >> 0x20);
    local_440 = (float ******)&local_2e0;
    local_438 = (float *******)&local_410;
    local_378 = (float *******)
                CONCAT44(local_1b8._4_4_ * local_1b8._4_4_,(float)local_1b8 * (float)local_1b8);
    local_370._4_4_ = (undefined4)((ulong)local_370 >> 0x20);
    local_370 = (float ******)CONCAT44(local_370._4_4_,local_1b0 * local_1b0);
    local_430 = (float *******)&local_378;
    fVar17 = (float)*(undefined8 *)((long)param_3 + 0xc);
    fVar19 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xc) >> 0x20);
    local_410 = (float *******)
                CONCAT44(fVar19 * (float)((ulong)param_3[6] >> 0x20),fVar17 * (float)param_3[6]);
    auStack_3f0._0_4_ = *(float *)((long)param_3 + 0x14);
    pppppppfStack_408 =
         (float *******)
         CONCAT44(fVar17 * (float)((ulong)param_3[7] >> 0x20),
                  (float)auStack_3f0._0_4_ * (float)param_3[7]);
    local_400 = (float *******)
                CONCAT44((float)auStack_3f0._0_4_ * (float)((ulong)param_3[8] >> 0x20),
                         fVar19 * (float)param_3[8]);
    local_3f8 = (float ******)
                CONCAT44(fVar19 * (float)((ulong)param_3[9] >> 0x20),fVar17 * (float)param_3[9]);
    auStack_3f0._0_4_ = (float)auStack_3f0._0_4_ * *(float *)(param_3 + 10);
    uStack_c0 = (long)(int)param_4[9];
    local_b8 = param_5[3];
    local_c8 = (float *******)0x0;
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    local_d0 = (float *******)param_5;
    FUN_01693608(&local_e0,&local_440,&local_3a0);
    uStack_c0 = (long)(int)param_4[9];
    local_b8 = param_5[3];
    local_b0 = (float *****)&local_1b8;
    local_e0 = (float ******)(*param_5 + uStack_c0 * 4);
    auStack_3f0 = (undefined1  [8])(uStack_c0 + 3);
    local_410 = (float *******)(*param_5 + (long)auStack_3f0 * 4);
    local_c8 = (float *******)0x0;
    local_3f8 = (float ******)0x0;
    local_3e8 = (float)local_b8;
    fStack_3e4 = (float)((ulong)local_b8 >> 0x20);
    local_400 = (float *******)param_5;
    local_d0 = (float *******)param_5;
    FUN_0169256c(&local_410,&local_e0);
  }
  if (-1 < (int)uVar10) {
    fVar23 = (float)((ulong)local_2c8 >> 0x20);
    fVar24 = (float)((ulong)uStack_2a4 >> 0x20);
    fVar21 = SUB84(local_2e0,0);
    fVar22 = (float)((ulong)local_2e0 >> 0x20);
    fVar17 = (float)local_2bc;
    fVar19 = (float)((ulong)local_2bc >> 0x20);
    local_e0 = (float ******)(auStack_3f0 + 4);
    local_a8 = (ulong)&local_240 | 4;
    fVar25 = (float)local_298;
    fVar26 = (float)((ulong)local_298 >> 0x20);
    local_410 = (float *******)
                CONCAT44(fVar22 * local_268 + fVar19 * local_264 + fVar26 * local_260,
                         fVar21 * local_268 + fVar17 * local_264 + fVar25 * local_260);
    pppppppfStack_408 =
         (float *******)
         CONCAT44(fStack_2d4 * local_268 + fStack_2b0 * local_264 + fStack_28c * local_260,
                  fStack_2d8 * local_268 + fStack_2b4 * local_264 + fStack_290 * local_260);
    fVar20 = (float)((ulong)uStack_280 >> 0x20);
    local_3f8 = (float ******)
                CONCAT44(fVar23 * local_268 + fVar24 * local_264 + fVar20 * local_260,
                         (float)local_2c8 * local_268 + (float)uStack_2a4 * local_264 +
                         (float)uStack_280 * local_260);
    auStack_3f0._0_4_ = local_2c0 + local_268 * (local_29c + local_264 * local_278 * local_260);
    auStack_3f0._4_4_ = fVar21 * local_25c + fVar17 * local_258 + fVar25 * local_254;
    local_3e8 = fVar22 * local_25c + fVar19 * local_258 + fVar26 * local_254;
    fStack_3e4 = fStack_2d8 * local_25c + fStack_2b4 * local_258 + fStack_290 * local_254;
    uStack_3e0._0_4_ = fStack_2d4 * local_25c + fStack_2b0 * local_258 + fStack_28c * local_254;
    uStack_3e0._4_4_ = local_2d0 * local_25c + local_2ac * local_258 + local_288 * local_254;
    local_3c8 = (float *****)
                CONCAT44(fVar22 * local_250 + fVar19 * local_24c + fVar26 * local_248,
                         fVar21 * local_250 + fVar17 * local_24c + fVar25 * local_248);
    uStack_3c0 = CONCAT44(fStack_2d4 * local_250 + fStack_2b0 * local_24c + fStack_28c * local_248,
                          fStack_2d8 * local_250 + fStack_2b4 * local_24c + fStack_290 * local_248);
    local_3b8 = CONCAT44(local_2cc * local_250 + fStack_2a8 * local_24c + fStack_284 * local_248,
                         local_2d0 * local_250 + local_2ac * local_24c + local_288 * local_248);
    uStack_3b0 = CONCAT44(fVar23 * local_250 + fVar24 * local_24c + fVar20 * local_248,
                          (float)local_2c8 * local_250 + (float)uStack_2a4 * local_24c +
                          (float)uStack_280 * local_248);
    local_3a8 = local_2c0 + local_250 * (local_29c + local_24c * local_278 * local_248);
    local_b8 = 9;
    local_80 = 1;
    local_400 = (float *******)
                CONCAT44(local_2cc * local_268 + fStack_2a8 * local_264 + fStack_284 * local_260,
                         local_2d0 * local_268 + local_2ac * local_264 + local_288 * local_260);
    uVar13 = (ulong)uStack_3d8 >> 0x20;
    uStack_3d8 = (float *******)
                 CONCAT44((int)uVar13,
                          local_2cc * local_25c + fStack_2a8 * local_258 + fStack_284 * local_254);
    uStack_3d0 = (float *******)
                 CONCAT44(local_2c0 + local_25c * (local_29c + local_258 * local_278 * local_254),
                          SUB84(uStack_3d0,0));
    local_420 = (long)(int)param_4[7];
    local_418 = param_5[3];
    local_440 = (float ******)(*param_5 + local_420 * 4);
    local_428 = (float *******)0x0;
    local_430 = (float *******)param_5;
    local_d0 = (float *******)&local_410;
    local_c8 = (float *******)_DAT_0040ef10;
    uStack_c0 = _UNK_0040ef18;
    local_98 = &local_240;
    local_90 = (float ******)_DAT_004114e0;
    ppppppfStack_88 = (float ******)_UNK_004114e8;
    local_78 = &local_210;
    FUN_016944b8(&local_440,&local_e0,&local_378,0);
    uStack_c0 = _UNK_00412ae8;
    local_c8 = (float *******)_DAT_00412ae0;
    local_a8 = (ulong)&local_240 | 8;
    local_b8 = 9;
    ppppppfStack_88 = (float ******)_UNK_0040f3a8;
    local_90 = _DAT_0040f3a0;
    local_80 = 1;
    local_418 = param_5[3];
    local_420 = (long)(int)param_4[7] + 3;
    local_440 = (float ******)(*param_5 + local_420 * 4);
    local_428 = (float *******)0x0;
    local_430 = (float *******)param_5;
    local_e0 = &local_3c8;
    local_d0 = (float *******)&local_410;
    local_98 = &local_240;
    local_78 = &local_210;
    FUN_016944b8(&local_440,&local_e0,&local_378,0);
  }
  return;
}


// ==== 016921bc  FUN_016921bc  size=944

void FUN_016921bc(undefined8 *param_1,float *param_2,float *param_3,float *param_4,
                 undefined8 *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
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
  undefined4 local_e8 [2];
  undefined8 local_e0;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined4 *local_b0;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float fStack_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined1 auStack_48 [8];
  
  fVar8 = *(float *)((long)param_1 + 0x14);
  fVar5 = (float)*(undefined8 *)((long)param_1 + 0xc);
  fVar7 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20);
  fVar11 = fVar7 * (float)((ulong)param_1[6] >> 0x20);
  fVar12 = fVar7 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x3c) >> 0x20);
  fVar7 = fVar7 * (float)((ulong)param_1[9] >> 0x20);
  fVar10 = fVar8 * *(float *)(param_1 + 10);
  fVar6 = param_4[2] + *(float *)(param_1 + 4);
  fVar9 = fVar8 * *(float *)((long)param_1 + 0x44);
  fVar1 = param_4[1] + *(float *)((long)param_1 + 0x1c);
  fVar8 = fVar8 * *(float *)(param_1 + 7);
  fVar4 = *param_4 + *(float *)(param_1 + 3);
  fVar3 = fVar7 * fVar6 + fVar12 * fVar1 + fVar11 * fVar4;
  fVar2 = fVar8 + fVar4 * (fVar9 + fVar1 * fVar10 * fVar6);
  *(ulong *)param_6 =
       CONCAT44(fVar3,fVar5 * (float)param_1[9] * fVar6 +
                      fVar5 * (float)*(undefined8 *)((long)param_1 + 0x3c) * fVar1 +
                      fVar5 * (float)param_1[6] * fVar4);
  param_6[2] = fVar2;
  if (((((*(float *)((long)param_1 + 0xcc) == 0.0) && (*(float *)(param_1 + 0x1a) == 0.0)) &&
       (*(float *)((long)param_1 + 0xd4) == 0.0)) &&
      ((*(float *)(param_1 + 0x1b) == 0.0 && (*(float *)((long)param_1 + 0xdc) == 0.0)))) &&
     (*(float *)(param_1 + 0x1c) == 0.0)) {
    fVar5 = *(float *)((long)param_1 + 0xb4);
  }
  else {
    local_78[0] = 0;
    local_c0 = local_78;
    local_60 = (float)*(undefined8 *)(param_2 + 1);
    fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
    *(float *)((ulong)local_c0 | 4) = fVar3;
    local_68 = 0;
    local_64 = *param_2;
    local_70 = CONCAT44(-fVar3,-local_60);
    local_58 = 0;
    local_5c = -local_64;
    local_e8[0] = 0;
    local_b0 = local_e8;
    local_d0 = (float)*(undefined8 *)(param_3 + 1);
    fVar3 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
    *(float *)((ulong)local_b0 | 4) = fVar3;
    local_d8 = 0;
    local_d4 = *param_3;
    local_e0 = CONCAT44(-fVar3,-local_d0);
    local_cc = -local_d4;
    local_c8 = 0;
    puStack_b8 = local_c0;
    FUN_00d097ec(&local_a0,&local_c0,auStack_48);
    fVar3 = param_6[1] +
            local_98 * fVar7 + fStack_9c * fVar12 + local_a0 * fVar11 +
            *(float *)((long)param_1 + 0xcc) *
            (fStack_8c * fVar7 + local_90 * fVar12 + fStack_94 * fVar11 +
            *(float *)(param_1 + 0x1a) *
            (fStack_80 * fVar7 + local_84 * fVar12 + local_88 * fVar11) *
            *(float *)((long)param_1 + 0xd4));
    param_6[1] = fVar3;
    fVar2 = param_6[2] +
            fVar8 + local_a0 * (fVar9 + fStack_9c * fVar10 * local_98) +
            *(float *)(param_1 + 0x1b) *
            (fVar8 + fStack_94 * (fVar9 + local_90 * fVar10 * fStack_8c) +
            *(float *)((long)param_1 + 0xdc) *
            (fVar8 + local_88 * (fVar9 + local_84 * fVar10 * fStack_80)) *
            *(float *)(param_1 + 0x1c));
    param_6[2] = fVar2;
    fVar5 = *(float *)((long)param_1 + 0xb4);
  }
  if (((fVar5 != 0.0) || (*(float *)(param_1 + 0x17) != 0.0)) ||
     ((*(float *)((long)param_1 + 0xbc) != 0.0 ||
      (((*(float *)(param_1 + 0x18) != 0.0 || (*(float *)((long)param_1 + 0xc4) != 0.0)) ||
       (*(float *)(param_1 + 0x19) != 0.0)))))) {
    FUN_01692fc4((long)param_1 + 0xb4,param_6);
    fVar3 = param_6[1];
    fVar2 = param_6[2];
  }
  fVar11 = *(float *)((long)param_1 + 0x74);
  fVar1 = *param_6;
  fVar4 = (float)*param_1;
  fVar6 = (float)((ulong)*param_1 >> 0x20);
  fVar8 = *(float *)(param_1 + 1);
  fVar9 = *(float *)((long)param_1 + 0x5c);
  fVar10 = *(float *)(param_1 + 0xd);
  fVar5 = *(float *)(param_1 + 0x10) +
          fVar1 * (*(float *)((long)param_1 + 0x8c) + fVar3 * *(float *)(param_1 + 0x13) * fVar2) +
          param_2[2] + *(float *)((long)param_1 + 0x2c);
  fVar7 = *(float *)(param_1 + 0xf) +
          fVar1 * (*(float *)((long)param_1 + 0x84) + fVar3 * *(float *)(param_1 + 0x12) * fVar2) +
          *param_2 + *(float *)((long)param_1 + 0x24);
  fVar3 = *(float *)((long)param_1 + 0x7c) +
          fVar1 * (*(float *)(param_1 + 0x11) + fVar3 * *(float *)((long)param_1 + 0x94) * fVar2) +
          param_2[1] + *(float *)(param_1 + 5);
  *param_5 = CONCAT44(fVar6 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x6c) >> 0x20) * fVar5
                      + fVar6 * (float)((ulong)param_1[0xc] >> 0x20) * fVar3 +
                      fVar6 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x54) >> 0x20) * fVar7,
                      fVar4 * (float)*(undefined8 *)((long)param_1 + 0x6c) * fVar5 +
                      fVar4 * (float)param_1[0xc] * fVar3 +
                      fVar4 * (float)*(undefined8 *)((long)param_1 + 0x54) * fVar7);
  *(float *)(param_5 + 1) =
       fVar8 * fVar9 + fVar7 * (fVar8 * fVar10 + fVar3 * fVar8 * fVar11 * fVar5);
  if ((((*(float *)((long)param_1 + 0x9c) != 0.0) || (*(float *)(param_1 + 0x14) != 0.0)) ||
      ((*(float *)((long)param_1 + 0xa4) != 0.0 ||
       ((*(float *)(param_1 + 0x15) != 0.0 || (*(float *)((long)param_1 + 0xac) != 0.0)))))) ||
     (*(float *)(param_1 + 0x16) != 0.0)) {
    FUN_01692fc4((float *)((long)param_1 + 0x9c),param_5);
  }
  return;
}


// ==== 0169256c  FUN_0169256c  size=380

/* WARNING: Restarted to delay deadcode elimination for space: stack */

long * FUN_0169256c(long *param_1,long *param_2)

{
  undefined1 auStack_70 [8];
  float **local_68;
  float **local_60;
  undefined1 *local_58;
  long *local_50;
  float *local_48 [2];
  long local_38;
  float *local_30;
  float *pfStack_28;
  long local_18;
  
  local_58 = auStack_70;
  local_18 = param_2[5];
  local_30 = (float *)param_2[6];
  pfStack_28 = (float *)*param_2;
  local_68 = local_48;
  local_60 = &local_30;
  local_48[0] = (float *)*param_1;
  local_38 = param_1[5];
  *local_48[0] = *pfStack_28 * *local_30;
  local_48[0][1] = pfStack_28[1] * local_30[1];
  local_48[0][2] = pfStack_28[2] * local_30[2];
  local_48[0][local_38] = pfStack_28[local_18] * *local_30;
  local_48[0][local_38 + 1] = pfStack_28[local_18 + 1] * local_30[1];
  local_48[0][local_38 + 2] = pfStack_28[local_18 + 2] * local_30[2];
  local_48[0][local_38 * 2] = pfStack_28[local_18 * 2] * *local_30;
  *(float *)((long)local_48[0] + (local_38 << 3 | 4U)) =
       *(float *)((long)pfStack_28 + (local_18 << 3 | 4U)) * local_30[1];
  local_50 = param_1;
  FUN_016940f8(&local_68);
  return param_1;
}


// ==== 016926e8  FUN_016926e8  size=2268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016926e8(float param_1,float *param_2,float *param_3,undefined8 *param_4,long *param_5)

{
  long lVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float local_7a8;
  float fStack_7a4;
  long *local_7a0;
  undefined4 *puStack_798;
  long *local_790;
  long *local_788;
  undefined8 uStack_780;
  long local_778;
  long *plStack_770;
  long *local_768;
  long local_758;
  long *local_750;
  undefined8 uStack_748;
  undefined4 local_6c8 [3];
  undefined8 local_6bc;
  undefined4 local_6b4;
  undefined8 local_698;
  undefined4 local_690;
  undefined8 local_674;
  undefined4 local_66c;
  undefined8 local_65c;
  float local_654;
  long alStack_650 [3];
  undefined8 local_638;
  float local_630;
  undefined8 local_614;
  float local_60c;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 local_5e4;
  float local_5e0;
  float fStack_5dc;
  undefined4 local_5d8;
  float local_5d4;
  float local_5d0;
  undefined8 local_5cc;
  undefined8 local_5c4;
  undefined8 local_5bc;
  float local_5b4;
  undefined4 local_5b0;
  float local_5ac;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 local_598;
  float local_590;
  float local_58c;
  undefined4 local_588;
  undefined8 local_584;
  undefined8 local_57c;
  undefined8 local_574;
  undefined8 local_56c;
  undefined4 local_564;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined4 local_540;
  undefined8 local_53c;
  undefined8 local_534;
  undefined4 local_52c;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_4a8;
  float local_4a0;
  long alStack_498 [40];
  float local_358 [2];
  undefined8 local_350;
  float local_348;
  undefined1 auStack_340 [8];
  long ***local_338;
  long **local_330;
  undefined1 *local_328;
  long **local_320;
  long **local_318;
  undefined8 local_310;
  float local_308;
  float local_304;
  undefined8 local_300;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined8 local_2ec;
  undefined4 local_2e4;
  undefined8 local_2d4;
  undefined4 local_2cc;
  long alStack_2bc [7];
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined1 auStack_170 [232];
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_348 = param_1 * 0.88729835;
  local_350 = CONCAT44((float)((ulong)DAT_00419060 >> 0x20) * param_1,(float)DAT_00419060 * param_1)
  ;
  local_4a0 = (float)DAT_00418ad0 * param_1 * *(float *)(param_4 + 0x22);
  local_4a8 = CONCAT44((float)((ulong)DAT_00418ad0 >> 0x20) * param_1 * *(float *)(param_4 + 0x22),
                       local_4a0);
  plVar3 = alStack_498;
  FUN_017381b8(param_2,3,&local_350,3,alStack_498);
  local_6c8[0] = 0;
  local_5f0 = (undefined4)*param_5;
  uStack_5ec = (undefined4)((ulong)*param_5 >> 0x20);
  local_5e0 = (float)param_5[2];
  fStack_5dc = (float)((ulong)param_5[2] >> 0x20);
  local_280 = (long *)&local_5f0;
  uStack_278 = (long *)local_6c8;
  local_270 = &local_7a0;
  uStack_268 = param_5;
  FUN_00f2e208(&local_280);
  local_5e4 = 0;
  local_5e0 = 0.0;
  uStack_5ec = 0;
  uStack_5e8 = 0;
  fStack_5dc = 0.0;
  local_5bc = 0;
  local_5c4 = 0;
  local_598 = 0;
  local_5a8 = 0;
  local_584 = 0;
  local_574 = 0;
  local_560 = 0;
  local_558 = 0;
  local_534 = 0;
  local_53c = 0;
  local_5f0 = 0x3f800000;
  local_5cc = 0x3f80000000000000;
  local_5a0 = 0x3f800000;
  local_57c = 0x3f80000000000000;
  local_550 = 0x3f800000;
  local_52c = 0;
  local_56c = 0;
  local_564 = 0;
  local_548 = 0;
  local_540 = 0;
  uStack_520 = _UNK_004137b8;
  local_528 = _DAT_004137b0;
  local_300 = (undefined8 *)((long)param_4 + 0x304);
  fVar9 = (float)*param_4;
  fVar10 = (float)((ulong)*param_4 >> 0x20);
  uStack_780._0_4_ = *(float *)(param_4 + 1);
  puStack_798 = (undefined4 *)
                CONCAT44(fVar9 * (float)((ulong)*(undefined8 *)((long)param_4 + 0x5c) >> 0x20),
                         (float)uStack_780 * (float)*(undefined8 *)((long)param_4 + 0x5c));
  local_7a0 = (long *)CONCAT44(fVar10 * (float)((ulong)*(undefined8 *)((long)param_4 + 0x54) >> 0x20
                                               ),
                               fVar9 * (float)*(undefined8 *)((long)param_4 + 0x54));
  local_788 = (long *)CONCAT44(fVar10 * (float)((ulong)*(undefined8 *)((long)param_4 + 0x6c) >> 0x20
                                               ),
                               fVar9 * (float)*(undefined8 *)((long)param_4 + 0x6c));
  local_790 = (long *)CONCAT44((float)uStack_780 *
                               (float)((ulong)*(undefined8 *)((long)param_4 + 100) >> 0x20),
                               fVar10 * (float)*(undefined8 *)((long)param_4 + 100));
  uStack_780._0_4_ = (float)uStack_780 * *(float *)((long)param_4 + 0x74);
  uStack_260 = 0;
  uStack_25c = 0;
  uStack_268 = (long *)0x0;
  uStack_258 = 9;
  uStack_254 = 0;
  local_310 = &local_7a0;
  local_280 = (long *)local_6c8;
  local_270 = (long **)local_6c8;
  FUN_01694708(&local_280,&local_310,&local_338);
  local_300 = param_4 + 0x5f;
  local_654 = SQRT(*(float *)(param_4 + 0x5f));
  local_65c = CONCAT44((float)((ulong)param_4[0xf] >> 0x20) * local_654,
                       (float)param_4[0xf] * local_654);
  local_654 = *(float *)(param_4 + 0x10) * local_654;
  local_630 = SQRT(*(float *)((long)param_4 + 0x2fc));
  local_638 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_4 + 0x84) >> 0x20) * local_630,
                       (float)*(undefined8 *)((long)param_4 + 0x84) * local_630);
  local_630 = *(float *)((long)param_4 + 0x8c) * local_630;
  local_60c = SQRT(*(float *)(param_4 + 0x60));
  local_614 = CONCAT44((float)((ulong)param_4[0x12] >> 0x20) * local_60c,
                       (float)param_4[0x12] * local_60c);
  local_60c = *(float *)(param_4 + 0x13) * local_60c;
  local_6bc = 0;
  local_6b4 = 0;
  local_698 = 0;
  local_690 = 0;
  local_674 = 0;
  local_66c = 0;
  fVar9 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar10 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar8 = *(float *)((long)param_4 + 0x14);
  puStack_798 = (undefined4 *)
                CONCAT44(fVar9 * (float)((ulong)param_4[7] >> 0x20),fVar8 * (float)param_4[7]);
  local_7a0 = (long *)CONCAT44(fVar10 * (float)((ulong)param_4[6] >> 0x20),fVar9 * (float)param_4[6]
                              );
  local_788 = (long *)CONCAT44(fVar10 * (float)((ulong)param_4[9] >> 0x20),fVar9 * (float)param_4[9]
                              );
  local_790 = (long *)CONCAT44(fVar8 * (float)((ulong)param_4[8] >> 0x20),fVar10 * (float)param_4[8]
                              );
  uStack_260 = 3;
  uStack_25c = 0;
  uStack_268 = (long *)0x3;
  uStack_780 = CONCAT44(uStack_780._4_4_,fVar8 * *(float *)(param_4 + 10));
  uStack_258 = 9;
  uStack_254 = 0;
  local_310 = &local_7a0;
  local_280 = alStack_650;
  local_270 = (long **)local_6c8;
  FUN_01694708(&local_280,&local_310,&local_338);
  pfVar5 = local_358;
  lVar7 = 8;
  puVar6 = &local_4a8;
  do {
    fVar10 = param_3[2];
    local_5b4 = *param_3;
    fVar9 = param_3[1];
    uVar13 = *(undefined4 *)((long)&local_350 + lVar7);
    local_56c = CONCAT44(local_56c._4_4_,uVar13);
    local_548 = CONCAT44(uVar13,(undefined4)local_548);
    uStack_520 = CONCAT44(uVar13,(undefined4)uStack_520);
    local_58c = pfVar5[-8] + local_5b4 * (pfVar5[-5] + fVar9 * pfVar5[-2] * fVar10);
    fVar8 = pfVar5[-0x11] + local_5b4 * (pfVar5[-0xe] + fVar9 * pfVar5[-0xb] * fVar10);
    fStack_5dc = local_5b4 + pfVar5[-0x10] * (fVar9 + pfVar5[-0xd] * fVar10 * pfVar5[-10]);
    local_5e0 = local_5b4 + pfVar5[-0xf] * (fVar9 + pfVar5[-0xc] * fVar10 * pfVar5[-9]);
    local_5c4 = CONCAT44(local_5e0,(undefined4)local_5c4);
    local_5d0 = local_5b4 + pfVar5[-7] * (fVar9 + pfVar5[-4] * fVar10 * pfVar5[-1]);
    local_5b4 = local_5b4 + pfVar5[-6] * (fVar9 + pfVar5[-3] * fVar10 * *pfVar5);
    local_5e0 = -local_5e0;
    local_5d4 = -local_5b4;
    local_5ac = -local_58c;
    local_590 = -local_5d0;
    local_5e4 = 0x80000000;
    local_598 = CONCAT44(0x80000000,fVar8);
    local_5d8 = 0x80000000;
    local_5b0 = 0x80000000;
    local_588 = 0x80000000;
    local_788 = (long *)0x0;
    uStack_780 = 0;
    local_778 = 6;
    uStack_260 = 0;
    uStack_25c = 0;
    uStack_258 = 0;
    uStack_254 = 0;
    local_5bc = CONCAT44(-fVar8,0x80000000);
    local_5a0 = CONCAT44(-fStack_5dc,(undefined4)local_5a0);
    uStack_250._0_4_ = 9;
    uStack_250._4_4_ = 0;
    local_7a0 = &local_310;
    local_790 = &local_310;
    local_280 = plVar3;
    uStack_278 = (long *)local_6c8;
    uStack_268 = (long *)local_6c8;
    FUN_016948e0(&local_7a0,&local_280,&local_338);
    local_304 = 0.0;
    local_300._0_4_ = 0.0;
    local_300._4_4_ = 0.0;
    local_2ec = 0;
    local_2e4 = 0;
    local_2d4 = 0;
    local_2cc = 0;
    local_778 = 6;
    uStack_780 = 3;
    local_788 = (long *)0x3;
    uStack_258 = 3;
    uStack_254 = 0;
    uStack_260 = 3;
    uStack_25c = 0;
    uStack_250._0_4_ = 9;
    uStack_250._4_4_ = 0;
    local_7a0 = alStack_2bc;
    local_790 = &local_310;
    local_280 = plVar3;
    uStack_278 = alStack_650;
    uStack_268 = (long *)local_6c8;
    FUN_01694b94(&local_7a0,&local_280,&local_338);
    local_280 = (long *)&local_5f0;
    local_338 = &local_318;
    uStack_268 = (long *)0x0;
    uStack_260 = 0;
    uStack_25c = 0;
    local_320 = &local_7a0;
    local_328 = auStack_340;
    uStack_258 = 9;
    uStack_254 = 0;
    uStack_230 = 6;
    local_330 = (long **)&local_280;
    local_318 = local_320;
    local_270 = (long **)local_280;
    local_238 = &local_310;
    uStack_248 = local_280;
    uStack_250 = &local_310;
    FUN_01694cf0(&local_338);
    uStack_268 = (long *)0x9;
    local_270 = (long **)0x9;
    uStack_260 = 6;
    uStack_25c = 0;
    local_280 = &uStack_250;
    uStack_278 = (long *)auStack_170;
    FUN_00c68fc8(*(undefined4 *)puVar6,9,9,6,&local_7a0,9,&local_7a0,9,*param_5,param_5[2],
                 &local_280,0);
    lVar7 = lVar7 + -4;
    plVar3 = (long *)((long)plVar3 + 0x6c);
    pfVar5 = pfVar5 + -0x1b;
    puVar6 = (undefined8 *)((long)puVar6 + 4);
  } while (lVar7 != -4);
  fVar10 = param_2[2] * param_1;
  fVar8 = *param_2 * param_1;
  param_1 = param_2[1] * param_1;
  fVar9 = fVar8 + fVar8 * (param_1 + param_1 * fVar10 * fVar10);
  if (9.9999994e-11 <= fVar9) {
    sincosf(SQRT(fVar9) * 0.5,&fStack_7a4,&local_7a8);
    fStack_7a4 = fStack_7a4 / SQRT(fVar9);
  }
  else {
    fStack_7a4 = fVar9 * fVar9 + (fVar9 + -0.010416667) * 0.00026041668;
    local_7a8 = fVar9 * fVar9 + (fVar9 + -0.125) * 0.0026041667;
  }
  fVar8 = fVar8 * fStack_7a4;
  param_1 = param_1 * fStack_7a4;
  fVar10 = fVar10 * fStack_7a4;
  fVar11 = param_1 + param_1;
  fVar12 = fVar10 + fVar10;
  local_300._4_4_ = local_7a8 * (fVar8 + fVar8);
  fVar9 = fVar8 * (fVar8 + fVar8);
  local_304 = fVar8 * fVar11 - local_7a8 * fVar12;
  local_2f8 = fVar8 * fVar12 + local_7a8 * fVar11;
  local_308 = fVar8 * fVar12 - local_7a8 * fVar11;
  local_2f4 = param_1 * fVar12 - local_300._4_4_;
  local_300._4_4_ = param_1 * fVar12 + local_300._4_4_;
  local_300._0_4_ = 1.0 - (fVar9 + fVar10 * fVar12);
  local_2f0 = 1.0 - (fVar9 + param_1 * fVar11);
  local_310 = (long **)CONCAT44(fVar8 * fVar11 + local_7a8 * fVar12,
                                1.0 - (param_1 * fVar11 + fVar10 * fVar12));
  plVar3 = (long *)*param_5;
  lVar7 = param_5[2];
  uStack_748 = 3;
  local_330 = &local_7a0;
  local_320 = (long **)&local_280;
  local_338 = &local_318;
  local_328 = auStack_340;
  local_788 = (long *)0x0;
  uStack_780 = 0;
  local_7a0 = plVar3;
  local_790 = param_5;
  local_778 = lVar7;
  plStack_770 = &local_310;
  local_768 = plVar3;
  local_758 = lVar7;
  local_750 = &local_310;
  local_318 = local_320;
  FUN_0169503c(&local_338);
  puVar6 = (undefined8 *)((long)plVar3 + lVar7 * 4);
  plVar3[1] = (long)uStack_278;
  *plVar3 = (long)local_280;
  plVar3[3] = (long)uStack_268;
  plVar3[2] = (long)local_270;
  *(undefined4 *)(plVar3 + 4) = uStack_260;
  puVar6[1] = CONCAT44((undefined4)uStack_250,uStack_254);
  *puVar6 = CONCAT44(uStack_258,uStack_25c);
  puVar6[3] = CONCAT44(uStack_240,uStack_248._4_4_);
  puVar6[2] = CONCAT44((undefined4)uStack_248,uStack_250._4_4_);
  *(undefined4 *)(puVar6 + 4) = local_23c;
  plVar3 = plVar3 + lVar7;
  plVar3[1] = uStack_230;
  *plVar3 = (long)local_238;
  plVar3[3] = CONCAT44(uStack_21c,uStack_220);
  plVar3[2] = CONCAT44(uStack_224,local_228);
  *(undefined4 *)(plVar3 + 4) = local_218;
  puVar4 = (undefined4 *)*param_5;
  lVar7 = param_5[2];
  uStack_780 = 0;
  local_778 = 0;
  local_7a0 = &local_310;
  puStack_798 = puVar4;
  local_788 = param_5;
  plStack_770 = (long *)lVar7;
  FUN_01495290(&local_280,&local_7a0,&local_338);
  puVar2 = puVar4 + lVar7;
  *puVar4 = (undefined4)local_280;
  puVar4[1] = local_280._4_4_;
  puVar4[2] = (undefined4)uStack_278;
  *puVar2 = uStack_278._4_4_;
  puVar2[1] = (undefined4)local_270;
  puVar2[2] = local_270._4_4_;
  puVar4[lVar7 * 2] = (undefined4)uStack_268;
  *(undefined4 *)((long)puVar4 + (lVar7 << 3 | 4U)) = uStack_268._4_4_;
  (puVar4 + lVar7 * 2)[2] = uStack_260;
  puVar2 = puVar4 + lVar7 * 3;
  *puVar2 = uStack_25c;
  puVar2[1] = uStack_258;
  puVar2[2] = uStack_254;
  puVar4[lVar7 * 4] = (undefined4)uStack_250;
  *(undefined4 *)((long)puVar4 + (lVar7 << 4 | 4U)) = uStack_250._4_4_;
  *(undefined4 *)((long)puVar4 + (lVar7 << 4 | 8U)) = (undefined4)uStack_248;
  puVar2 = puVar4 + lVar7 * 5;
  *puVar2 = uStack_248._4_4_;
  puVar2[1] = uStack_240;
  puVar2[2] = local_23c;
  puVar4[lVar7 * 6] = (undefined4)local_238;
  puVar2 = puVar4 + lVar7 * 7;
  *(undefined4 *)((long)puVar4 + (lVar7 * 0x18 | 4U)) = local_238._4_4_;
  (puVar4 + lVar7 * 6)[2] = (undefined4)uStack_230;
  *puVar2 = uStack_230._4_4_;
  puVar2[1] = local_228;
  puVar2[2] = uStack_224;
  puVar4[lVar7 * 8] = uStack_220;
  *(undefined4 *)((long)puVar4 + (lVar7 << 5 | 4U)) = uStack_21c;
  *(undefined4 *)((long)puVar4 + (lVar7 << 5 | 8U)) = local_218;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01692fc4  FUN_01692fc4  size=364

void FUN_01692fc4(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float __x;
  float fVar11;
  float __x_00;
  undefined8 uVar12;
  float fVar13;
  float __x_01;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar6 = *param_2;
  fVar13 = *(float *)(param_2 + 1);
  uVar10 = NEON_fmov(0x40400000,4);
  uVar8 = NEON_fmov(0x3f800000,4);
  uVar12 = uVar6;
  __x_01 = fVar13;
  iVar2 = 9;
  do {
    uVar16 = *(undefined8 *)((long)param_1 + 0xc);
    __x = (float)uVar12;
    __x_00 = (float)((ulong)uVar12 >> 0x20);
    fVar19 = (float)*param_1;
    fVar20 = (float)((ulong)*param_1 >> 0x20);
    fVar3 = powf(__x_00,3.0);
    fVar4 = powf(__x,3.0);
    fVar18 = *(float *)(param_1 + 1);
    fVar14 = *(float *)((long)param_1 + 0x14);
    fVar15 = (float)uVar16;
    fVar17 = (float)((ulong)uVar16 >> 0x20);
    fVar5 = powf(__x_01,3.0);
    fVar11 = fVar18 * __x_01;
    fVar7 = fVar19 * __x;
    fVar9 = fVar20 * __x_00;
    fVar5 = ((fVar14 + fVar5 * (fVar18 + __x_01 * __x_01 * __x_01)) - fVar13) /
            (fVar14 * __x_01 * __x_01 + (fVar11 + fVar11 + 1.0) * 3.0);
    __x_01 = __x_01 - fVar5;
    fVar4 = ((__x + fVar19 * __x * __x + fVar15 * fVar4) - (float)uVar6) /
            (fVar7 + fVar7 + (float)uVar8 + fVar15 * __x * __x * (float)uVar10);
    fVar3 = ((__x_00 + fVar20 * __x_00 * __x_00 + fVar17 * fVar3) - (float)((ulong)uVar6 >> 0x20)) /
            (fVar9 + fVar9 + (float)((ulong)uVar8 >> 0x20) +
            fVar17 * __x_00 * __x_00 * (float)((ulong)uVar10 >> 0x20));
    uVar12 = CONCAT44(__x_00 - fVar3,__x - fVar4);
    *param_2 = uVar12;
    *(float *)(param_2 + 1) = __x_01;
    if (fVar4 * fVar4 + fVar5 + fVar5 * fVar3 * fVar3 < 1.4210855e-14) {
      return;
    }
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  return;
}


// ==== 01693130  FUN_01693130  size=524

void FUN_01693130(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  pfVar3 = *(float **)(param_1[1] + 0x18);
  puVar4 = *(undefined8 **)*param_1;
  uVar7 = *puVar1;
  fVar9 = *pfVar3;
  uVar8 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar10 = puVar1[9];
  fVar12 = pfVar3[2];
  fVar11 = pfVar3[1];
  puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar9 +
                       (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar11 +
                       (float)((ulong)puVar1[10] >> 0x20) * fVar12,
                       (float)puVar4[1] +
                       (float)puVar1[1] * fVar9 +
                       (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar11 +
                       (float)puVar1[10] * fVar12);
  *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) +
                     (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11
                     + (float)((ulong)uVar10 >> 0x20) * fVar12,
                     (float)*puVar4 +
                     (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)(param_1[1] + 0x10);
  pfVar3 = *(float **)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar7 = *(undefined8 *)(lVar2 + 0x10);
  fVar9 = *pfVar3;
  uVar8 = *(undefined8 *)(lVar2 + 0x34);
  uVar10 = *(undefined8 *)(lVar2 + 0x58);
  fVar12 = pfVar3[2];
  fVar11 = pfVar3[1];
  *(ulong *)(lVar5 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x3c) >> 0x20) * fVar11 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x60) >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x18) +
                (float)*(undefined8 *)(lVar2 + 0x18) * fVar9 +
                (float)*(undefined8 *)(lVar2 + 0x3c) * fVar11 +
                (float)*(undefined8 *)(lVar2 + 0x60) * fVar12);
  *(ulong *)(lVar5 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x10) >> 0x20) +
                (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11 +
                (float)((ulong)uVar10 >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x10) +
                (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(*(long *)*param_1 + 0x20) +
       *(float *)(lVar2 + 0x20) +
       *pfVar3 * (*(float *)(lVar2 + 0x44) + pfVar3[1] * *(float *)(lVar2 + 0x68) * pfVar3[2]);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar7 = *puVar1;
  fVar9 = *(float *)(lVar2 + 0xc);
  fVar11 = *(float *)(lVar2 + 0x10);
  uVar8 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar10 = puVar1[9];
  fVar12 = *(float *)(lVar2 + 0x14);
  *(ulong *)(lVar5 + 0x2c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x2c) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar11 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x2c) +
                (float)puVar1[1] * fVar9 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar11 +
                (float)puVar1[10] * fVar12);
  *(ulong *)(lVar5 + 0x24) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x24) >> 0x20) +
                (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11 +
                (float)((ulong)uVar10 >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x24) +
                (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  uVar7 = *(undefined8 *)(lVar2 + 0x10);
  fVar9 = *(float *)(lVar5 + 0xc);
  fVar11 = *(float *)(lVar5 + 0x10);
  uVar8 = *(undefined8 *)(lVar2 + 0x34);
  uVar10 = *(undefined8 *)(lVar2 + 0x58);
  fVar12 = *(float *)(lVar5 + 0x14);
  *(ulong *)(lVar6 + 0x3c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x3c) >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x3c) >> 0x20) * fVar11 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x60) >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar6 + 0x3c) +
                (float)*(undefined8 *)(lVar2 + 0x18) * fVar9 +
                (float)*(undefined8 *)(lVar2 + 0x3c) * fVar11 +
                (float)*(undefined8 *)(lVar2 + 0x60) * fVar12);
  *(ulong *)(lVar6 + 0x34) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x34) >> 0x20) +
                (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11 +
                (float)((ulong)uVar10 >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar6 + 0x34) +
                (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)*param_1 + 0x44) +
       *(float *)(lVar2 + 0x20) +
       *(float *)(lVar5 + 0xc) *
       (*(float *)(lVar2 + 0x44) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar2 + 0x68) * *(float *)(lVar5 + 0x14));
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar7 = *puVar1;
  fVar9 = *(float *)(lVar2 + 0x18);
  fVar11 = *(float *)(lVar2 + 0x1c);
  uVar8 = *(undefined8 *)((long)puVar1 + 0x24);
  uVar10 = puVar1[9];
  fVar12 = *(float *)(lVar2 + 0x20);
  *(ulong *)(lVar5 + 0x50) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x50) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)((long)puVar1 + 0x2c) >> 0x20) * fVar11 +
                (float)((ulong)puVar1[10] >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x50) +
                (float)puVar1[1] * fVar9 + (float)*(undefined8 *)((long)puVar1 + 0x2c) * fVar11 +
                (float)puVar1[10] * fVar12);
  *(ulong *)(lVar5 + 0x48) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x48) >> 0x20) +
                (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11 +
                (float)((ulong)uVar10 >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar5 + 0x48) +
                (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)(param_1[1] + 0x10);
  lVar5 = *(long *)(param_1[1] + 0x18);
  lVar6 = *(long *)*param_1;
  uVar7 = *(undefined8 *)(lVar2 + 0x10);
  fVar9 = *(float *)(lVar5 + 0x18);
  fVar11 = *(float *)(lVar5 + 0x1c);
  uVar8 = *(undefined8 *)(lVar2 + 0x34);
  uVar10 = *(undefined8 *)(lVar2 + 0x58);
  fVar12 = *(float *)(lVar5 + 0x20);
  *(ulong *)(lVar6 + 0x60) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x60) >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * fVar9 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x3c) >> 0x20) * fVar11 +
                (float)((ulong)*(undefined8 *)(lVar2 + 0x60) >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar6 + 0x60) +
                (float)*(undefined8 *)(lVar2 + 0x18) * fVar9 +
                (float)*(undefined8 *)(lVar2 + 0x3c) * fVar11 +
                (float)*(undefined8 *)(lVar2 + 0x60) * fVar12);
  *(ulong *)(lVar6 + 0x58) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x58) >> 0x20) +
                (float)((ulong)uVar7 >> 0x20) * fVar9 + (float)((ulong)uVar8 >> 0x20) * fVar11 +
                (float)((ulong)uVar10 >> 0x20) * fVar12,
                (float)*(undefined8 *)(lVar6 + 0x58) +
                (float)uVar7 * fVar9 + (float)uVar8 * fVar11 + (float)uVar10 * fVar12);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x68) =
       *(float *)(*(long *)*param_1 + 0x68) +
       *(float *)(lVar2 + 0x20) +
       *(float *)(lVar5 + 0x18) *
       (*(float *)(lVar2 + 0x44) +
       *(float *)(lVar5 + 0x1c) * *(float *)(lVar2 + 0x68) * *(float *)(lVar5 + 0x20));
  return;
}


// ==== 0169333c  FUN_0169333c  size=716

void FUN_0169333c(long *param_1)

{
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 3 | 4U)) =
       -*(float *)(*(long *)param_1[1] + 0x2c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       -*(float *)(*(long *)param_1[1] + 0x50);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc) =
       -*(float *)(*(long *)param_1[1] + 0xc);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 4) =
       -*(float *)(*(long *)param_1[1] + 0x30);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 8) =
       -*(float *)(*(long *)param_1[1] + 0x54);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10) =
       -*(float *)(*(long *)param_1[1] + 0x10);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 4U)) =
       -*(float *)(*(long *)param_1[1] + 0x34);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 8U)) =
       -*(float *)(*(long *)param_1[1] + 0x58);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14) =
       -*(float *)(*(long *)param_1[1] + 0x14);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 4) =
       -*(float *)(*(long *)param_1[1] + 0x38);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 8) =
       -*(float *)(*(long *)param_1[1] + 0x5c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18) =
       -*(float *)(*(long *)param_1[1] + 0x18);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] * 0x18 | 4U)) =
       -*(float *)(*(long *)param_1[1] + 0x3c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 8) =
       -*(float *)(*(long *)param_1[1] + 0x60);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c) =
       -*(float *)(*(long *)param_1[1] + 0x1c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 4) =
       -*(float *)(*(long *)param_1[1] + 0x40);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 8) =
       -*(float *)(*(long *)param_1[1] + 100);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20) =
       -*(float *)(*(long *)param_1[1] + 0x20);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 4U)) =
       -*(float *)(*(long *)param_1[1] + 0x44);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 8U)) =
       -*(float *)(*(long *)param_1[1] + 0x68);
  return;
}


// ==== 01693608  FUN_01693608  size=488

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_01693608(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  float **local_e8;
  float **local_e0;
  undefined8 local_d8;
  long *local_d0;
  float *local_c8 [2];
  long local_b8;
  float *local_b0;
  float *pfStack_a8;
  float local_a0 [28];
  
  local_e0 = (float **)param_2[1];
  local_b0 = (float *)param_2[2];
  pfStack_a8 = local_a0;
  local_e8 = (float **)*param_2;
  FUN_0149cd08(pfStack_a8,&local_e8,local_c8);
  local_c8[0] = (float *)*param_1;
  local_b8 = param_1[5];
  *local_c8[0] = *pfStack_a8 * *local_b0;
  local_c8[0][1] = pfStack_a8[9] * local_b0[1];
  local_c8[0][2] = pfStack_a8[0x12] * local_b0[2];
  local_c8[0][local_b8] = pfStack_a8[1] * *local_b0;
  local_c8[0][local_b8 + 1] = pfStack_a8[10] * local_b0[1];
  local_c8[0][local_b8 + 2] = pfStack_a8[0x13] * local_b0[2];
  local_c8[0][local_b8 * 2] = pfStack_a8[2] * *local_b0;
  *(float *)((long)local_c8[0] + (local_b8 << 3 | 4U)) = pfStack_a8[0xb] * local_b0[1];
  local_c8[0][local_b8 * 2 + 2] = pfStack_a8[0x14] * local_b0[2];
  local_c8[0][local_b8 * 3] = pfStack_a8[3] * *local_b0;
  local_c8[0][local_b8 * 3 + 1] = pfStack_a8[0xc] * local_b0[1];
  local_e8 = local_c8;
  local_e0 = &local_b0;
  local_d8 = param_3;
  local_d0 = param_1;
  FUN_016937f0(&local_e8);
  return;
}


// ==== 016937f0  FUN_016937f0  size=640

void FUN_016937f0(long *param_1)

{
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 8) =
       *(float *)(((long *)param_1[1])[1] + 0x54) * *(float *)(*(long *)param_1[1] + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x10) * **(float **)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 4U)) =
       *(float *)(((long *)param_1[1])[1] + 0x34) * *(float *)(*(long *)param_1[1] + 4);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 8U)) =
       *(float *)(((long *)param_1[1])[1] + 0x58) * *(float *)(*(long *)param_1[1] + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x14) * **(float **)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 4) =
       *(float *)(((long *)param_1[1])[1] + 0x38) * *(float *)(*(long *)param_1[1] + 4);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 8) =
       *(float *)(((long *)param_1[1])[1] + 0x5c) * *(float *)(*(long *)param_1[1] + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x18) * **(float **)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] * 0x18 | 4U)) =
       *(float *)(((long *)param_1[1])[1] + 0x3c) * *(float *)(*(long *)param_1[1] + 4);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 8) =
       *(float *)(((long *)param_1[1])[1] + 0x60) * *(float *)(*(long *)param_1[1] + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x1c) * **(float **)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 4) =
       *(float *)(((long *)param_1[1])[1] + 0x40) * *(float *)(*(long *)param_1[1] + 4);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 8) =
       *(float *)(((long *)param_1[1])[1] + 100) * *(float *)(*(long *)param_1[1] + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x20) * **(float **)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 4U)) =
       *(float *)(((long *)param_1[1])[1] + 0x44) * *(float *)(*(long *)param_1[1] + 4);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 8U)) =
       *(float *)(((long *)param_1[1])[1] + 0x68) * *(float *)(*(long *)param_1[1] + 8);
  return;
}


// ==== 01693a70  FUN_01693a70  size=624

void FUN_01693a70(long *param_1)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  
  pfVar1 = *(float **)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  **(float **)*param_1 = *pfVar1 + *pfVar3 * (pfVar1[9] + pfVar3[1] * pfVar1[0x12] * pfVar3[2]);
  FUN_01693ce0(param_1,0);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4) =
       *(float *)(lVar2 + 4) +
       *pfVar1 * (*(float *)(lVar2 + 0x28) + pfVar1[1] * *(float *)(lVar2 + 0x4c) * pfVar1[2]);
  FUN_01693ce0(param_1,1);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8) =
       *(float *)(lVar2 + 8) +
       *pfVar1 * (*(float *)(lVar2 + 0x2c) + pfVar1[1] * *(float *)(lVar2 + 0x50) * pfVar1[2]);
  FUN_01693ce0(param_1,2);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc) =
       *(float *)(lVar2 + 0xc) +
       *pfVar1 * (*(float *)(lVar2 + 0x30) + pfVar1[1] * *(float *)(lVar2 + 0x54) * pfVar1[2]);
  FUN_01693ce0(param_1,3);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10) =
       *(float *)(lVar2 + 0x10) +
       *pfVar1 * (*(float *)(lVar2 + 0x34) + pfVar1[1] * *(float *)(lVar2 + 0x58) * pfVar1[2]);
  FUN_01693ce0(param_1,4);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14) =
       *(float *)(lVar2 + 0x14) +
       *pfVar1 * (*(float *)(lVar2 + 0x38) + pfVar1[1] * *(float *)(lVar2 + 0x5c) * pfVar1[2]);
  FUN_01693ce0(param_1,5);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18) =
       *(float *)(lVar2 + 0x18) +
       *pfVar1 * (*(float *)(lVar2 + 0x3c) + pfVar1[1] * *(float *)(lVar2 + 0x60) * pfVar1[2]);
  FUN_01693ce0(param_1,6);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c) =
       *(float *)(lVar2 + 0x1c) +
       *pfVar1 * (*(float *)(lVar2 + 0x40) + pfVar1[1] * *(float *)(lVar2 + 100) * pfVar1[2]);
  FUN_01693ce0(param_1,7);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20) =
       *(float *)(lVar2 + 0x20) +
       *pfVar1 * (*(float *)(lVar2 + 0x44) + pfVar1[1] * *(float *)(lVar2 + 0x68) * pfVar1[2]);
  FUN_01693ce0(param_1,8);
  return;
}


// ==== 01693ce0  FUN_01693ce0  size=328

void FUN_01693ce0(long *param_1,long param_2)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = param_2 * 4;
  lVar2 = ((long *)param_1[1])[1];
  pfVar1 = (float *)(*(long *)param_1[1] + lVar3);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * param_2 * 4 + 4) =
       *pfVar1 + *(float *)(lVar2 + 0xc) *
                 (pfVar1[9] + *(float *)(lVar2 + 0x10) * pfVar1[0x12] * *(float *)(lVar2 + 0x14));
  lVar2 = ((long *)param_1[1])[1];
  pfVar1 = (float *)(*(long *)param_1[1] + lVar3);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * param_2 * 4 + 8) =
       *pfVar1 + *(float *)(lVar2 + 0x18) *
                 (pfVar1[9] + *(float *)(lVar2 + 0x1c) * pfVar1[0x12] * *(float *)(lVar2 + 0x20));
  lVar2 = ((long *)param_1[1])[1];
  pfVar1 = (float *)(*(long *)param_1[1] + lVar3);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * param_2 * 4 + 0xc) =
       *pfVar1 + *(float *)(lVar2 + 0x24) *
                 (pfVar1[9] + *(float *)(lVar2 + 0x28) * pfVar1[0x12] * *(float *)(lVar2 + 0x2c));
  lVar2 = ((long *)param_1[1])[1];
  pfVar1 = (float *)(*(long *)param_1[1] + lVar3);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * param_2 * 4 + 0x10) =
       *pfVar1 + *(float *)(lVar2 + 0x30) *
                 (pfVar1[9] + *(float *)(lVar2 + 0x34) * pfVar1[0x12] * *(float *)(lVar2 + 0x38));
  lVar2 = ((long *)param_1[1])[1];
  pfVar1 = (float *)(*(long *)param_1[1] + lVar3);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * param_2 * 4 + 0x14) =
       *pfVar1 + *(float *)(lVar2 + 0x3c) *
                 (pfVar1[9] + *(float *)(lVar2 + 0x40) * pfVar1[0x12] * *(float *)(lVar2 + 0x44));
  return;
}


// ==== 01693e28  FUN_01693e28  size=720

void FUN_01693e28(long *param_1)

{
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0xc);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 4) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x30);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 8) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x54);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x10);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 4U)) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x34);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 8U)) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x58);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x14);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 4) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x38);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 8) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x5c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x18);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] * 0x18 | 4U)) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x3c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 8) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x60);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x1c);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 4) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x40);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 8) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 100);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x20);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 4U)) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x44);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 8U)) =
       *(float *)param_1[1] * *(float *)(*(long *)((float *)param_1[1] + 2) + 0x68);
  return;
}


// ==== 016940f8  FUN_016940f8  size=960

void FUN_016940f8(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       *(float *)(plVar1[1] + plVar1[3] * 8 + 8) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc) =
       *(float *)(puVar2[1] + puVar2[3] * 0xc) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 4) =
       *(float *)(plVar1[1] + plVar1[3] * 0xc + 4) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 8) =
       *(float *)(plVar1[1] + plVar1[3] * 0xc + 8) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10) =
       *(float *)(puVar2[1] + puVar2[3] * 0x10) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 4U)) =
       *(float *)(plVar1[1] + (plVar1[3] << 4 | 4U)) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 4 | 8U)) =
       *(float *)(plVar1[1] + (plVar1[3] << 4 | 8U)) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14) =
       *(float *)(puVar2[1] + puVar2[3] * 0x14) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 4) =
       *(float *)(plVar1[1] + plVar1[3] * 0x14 + 4) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 8) =
       *(float *)(plVar1[1] + plVar1[3] * 0x14 + 8) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18) =
       *(float *)(puVar2[1] + puVar2[3] * 0x18) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] * 0x18 | 4U)) =
       *(float *)(plVar1[1] + (plVar1[3] * 0x18 | 4U)) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 8) =
       *(float *)(plVar1[1] + plVar1[3] * 0x18 + 8) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c) =
       *(float *)(puVar2[1] + puVar2[3] * 0x1c) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 4) =
       *(float *)(plVar1[1] + plVar1[3] * 0x1c + 4) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 8) =
       *(float *)(plVar1[1] + plVar1[3] * 0x1c + 8) * *(float *)(*plVar1 + 8);
  puVar2 = (undefined8 *)param_1[1];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20) =
       *(float *)(puVar2[1] + puVar2[3] * 0x20) * *(float *)*puVar2;
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 4U)) =
       *(float *)(plVar1[1] + (plVar1[3] << 5 | 4U)) * *(float *)(*plVar1 + 4);
  plVar1 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 8U)) =
       *(float *)(plVar1[1] + (plVar1[3] << 5 | 8U)) * *(float *)(*plVar1 + 8);
  return;
}


// ==== 016944b8  FUN_016944b8  size=592

void FUN_016944b8(undefined8 *param_1,long *param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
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
  float fVar18;
  float fVar19;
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
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  puVar2 = (undefined8 *)*param_2;
  pfVar4 = (float *)param_2[7];
  pfVar1 = (float *)param_2[0xd];
  fVar7 = *pfVar4;
  fVar29 = -(float)*puVar2 * fVar7;
  fVar31 = -(float)((ulong)*puVar2 >> 0x20) * fVar7;
  fVar32 = -(float)puVar2[1] * fVar7;
  fVar7 = -(float)((ulong)puVar2[1] >> 0x20) * fVar7;
  fVar8 = *pfVar4;
  fVar10 = -(float)puVar2[2] * fVar8;
  fVar11 = -(float)((ulong)puVar2[2] >> 0x20) * fVar8;
  fVar12 = -(float)puVar2[3] * fVar8;
  fVar8 = -(float)((ulong)puVar2[3] >> 0x20) * fVar8;
  fVar6 = *pfVar4 * -*(float *)(puVar2 + 4);
  fVar13 = pfVar4[3];
  fVar36 = -(float)*puVar2 * fVar13;
  fVar37 = -(float)((ulong)*puVar2 >> 0x20) * fVar13;
  fVar38 = -(float)puVar2[1] * fVar13;
  fVar13 = -(float)((ulong)puVar2[1] >> 0x20) * fVar13;
  fVar14 = pfVar4[3];
  fVar15 = -(float)puVar2[2] * fVar14;
  fVar16 = -(float)((ulong)puVar2[2] >> 0x20) * fVar14;
  fVar17 = -(float)puVar2[3] * fVar14;
  fVar14 = -(float)((ulong)puVar2[3] >> 0x20) * fVar14;
  fVar9 = pfVar4[3] * -*(float *)(puVar2 + 4);
  fVar19 = pfVar4[6];
  fVar39 = -(float)*puVar2 * fVar19;
  fVar40 = -(float)((ulong)*puVar2 >> 0x20) * fVar19;
  fVar41 = -(float)puVar2[1] * fVar19;
  fVar19 = -(float)((ulong)puVar2[1] >> 0x20) * fVar19;
  fVar20 = pfVar4[6];
  fVar23 = -(float)puVar2[2] * fVar20;
  fVar24 = -(float)((ulong)puVar2[2] >> 0x20) * fVar20;
  fVar25 = -(float)puVar2[3] * fVar20;
  fVar20 = -(float)((ulong)puVar2[3] >> 0x20) * fVar20;
  fVar26 = pfVar4[6] * -*(float *)(puVar2 + 4);
  fVar18 = *pfVar1;
  fVar21 = pfVar1[1];
  fVar28 = pfVar1[2];
  fVar22 = pfVar1[3];
  fVar33 = pfVar1[6];
  fVar34 = pfVar1[7];
  fVar27 = pfVar1[4];
  fVar35 = pfVar1[5];
  puVar3 = (undefined8 *)*param_1;
  lVar5 = param_1[5];
  fVar30 = pfVar1[8];
  puVar2 = (undefined8 *)((long)puVar3 + lVar5 * 4);
  *puVar3 = CONCAT44(fVar29 * fVar22 + fVar36 * fVar27 + fVar39 * fVar35,
                     fVar29 * fVar18 + fVar36 * fVar21 + fVar39 * fVar28);
  *(float *)(puVar3 + 1) = fVar29 * fVar33 + fVar36 * fVar34 + fVar39 * fVar30;
  *puVar2 = CONCAT44(fVar31 * fVar22 + fVar37 * fVar27 + fVar40 * fVar35,
                     fVar31 * fVar18 + fVar37 * fVar21 + fVar40 * fVar28);
  *(float *)(puVar2 + 1) = fVar31 * fVar33 + fVar37 * fVar34 + fVar40 * fVar30;
  *(float *)(puVar3 + lVar5) = fVar32 * fVar18 + fVar38 * fVar21 + fVar41 * fVar28;
  *(float *)((long)puVar3 + (lVar5 << 3 | 4U)) = fVar32 * fVar22 + fVar38 * fVar27 + fVar41 * fVar35
  ;
  puVar2 = (undefined8 *)((long)puVar3 + lVar5 * 0xc);
  *(float *)((long)(puVar3 + lVar5) + 8) = fVar32 * fVar33 + fVar38 * fVar34 + fVar41 * fVar30;
  *puVar2 = CONCAT44(fVar7 * fVar22 + fVar13 * fVar27 + fVar19 * fVar35,
                     fVar7 * fVar18 + fVar13 * fVar21 + fVar19 * fVar28);
  *(float *)(puVar2 + 1) = fVar7 * fVar33 + fVar13 * fVar34 + fVar19 * fVar30;
  *(float *)(puVar3 + lVar5 * 2) = fVar10 * fVar18 + fVar15 * fVar21 + fVar23 * fVar28;
  puVar2 = (undefined8 *)((long)puVar3 + lVar5 * 0x14);
  *(float *)((long)puVar3 + (lVar5 << 4 | 4U)) = fVar10 * fVar22 + fVar15 * fVar27 + fVar23 * fVar35
  ;
  *(float *)((long)puVar3 + (lVar5 << 4 | 8U)) = fVar10 * fVar33 + fVar15 * fVar34 + fVar23 * fVar30
  ;
  *puVar2 = CONCAT44(fVar11 * fVar22 + fVar16 * fVar27 + fVar24 * fVar35,
                     fVar11 * fVar18 + fVar16 * fVar21 + fVar24 * fVar28);
  *(float *)(puVar2 + 1) = fVar11 * fVar33 + fVar16 * fVar34 + fVar24 * fVar30;
  puVar2 = (undefined8 *)((long)puVar3 + lVar5 * 0x1c);
  *(float *)(puVar3 + lVar5 * 3) = fVar12 * fVar18 + fVar17 * fVar21 + fVar25 * fVar28;
  *(float *)((long)puVar3 + (lVar5 * 0x18 | 4U)) =
       fVar12 * fVar22 + fVar17 * fVar27 + fVar25 * fVar35;
  *(float *)((long)(puVar3 + lVar5 * 3) + 8) = fVar12 * fVar33 + fVar17 * fVar34 + fVar25 * fVar30;
  *puVar2 = CONCAT44(fVar8 * fVar22 + fVar14 * fVar27 + fVar20 * fVar35,
                     fVar8 * fVar18 + fVar14 * fVar21 + fVar20 * fVar28);
  *(float *)(puVar2 + 1) = fVar8 * fVar33 + fVar14 * fVar34 + fVar20 * fVar30;
  *(float *)(puVar3 + lVar5 * 4) = fVar6 + fVar18 * (fVar9 + fVar21 * fVar26 * fVar28);
  *(float *)((long)puVar3 + (lVar5 << 5 | 4U)) = fVar6 + fVar22 * (fVar9 + fVar27 * fVar26 * fVar35)
  ;
  *(float *)((long)puVar3 + (lVar5 << 5 | 8U)) = fVar6 + fVar33 * (fVar9 + fVar34 * fVar26 * fVar30)
  ;
  return;
}


// ==== 01694708  FUN_01694708  size=472

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_01694708(long *param_1,long *param_2)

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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  pfVar1 = (float *)param_2[2];
  pfVar2 = (float *)*param_2;
  fVar29 = pfVar2[4] * pfVar2[8] - pfVar2[7] * pfVar2[5];
  fVar3 = pfVar2[5] * pfVar2[6] - pfVar2[8] * pfVar2[3];
  fVar10 = pfVar2[7] * pfVar2[3] - pfVar2[4] * pfVar2[6];
  fVar17 = 1.0 / (fVar29 + *pfVar2 * (pfVar2[1] + fVar3 * fVar10 * pfVar2[2]));
  fVar4 = pfVar2[1];
  fVar23 = pfVar2[2];
  fVar11 = pfVar2[7];
  fVar18 = pfVar2[8];
  fVar5 = pfVar2[2];
  fVar12 = pfVar2[6];
  fVar24 = *pfVar2;
  fVar6 = *pfVar2;
  fVar25 = pfVar2[1];
  fVar13 = pfVar2[6];
  fVar19 = pfVar2[7];
  fVar7 = pfVar2[4];
  fVar26 = pfVar2[5];
  fVar14 = pfVar2[1];
  fVar20 = pfVar2[2];
  fVar8 = pfVar2[5];
  fVar15 = *pfVar2;
  fVar21 = pfVar2[2];
  fVar27 = pfVar2[3];
  fVar9 = pfVar2[3];
  fVar28 = pfVar2[4];
  fVar22 = *pfVar2;
  fVar16 = pfVar2[1];
  pfVar2 = (float *)*param_1;
  *pfVar2 = fVar29 * fVar17 * SQRT(*pfVar1);
  pfVar2[1] = fVar17 * (fVar11 * fVar23 - fVar4 * fVar18) * SQRT(*pfVar1);
  pfVar2[2] = fVar17 * (fVar14 * fVar26 - fVar7 * fVar20) * SQRT(*pfVar1);
  pfVar2[9] = fVar3 * fVar17 * SQRT(pfVar1[1]);
  pfVar2[10] = fVar17 * (fVar18 * fVar24 - fVar5 * fVar12) * SQRT(pfVar1[1]);
  pfVar2[0xb] = fVar17 * (fVar21 * fVar27 - fVar8 * fVar15) * SQRT(pfVar1[1]);
  pfVar2[0x12] = fVar10 * fVar17 * SQRT(pfVar1[2]);
  pfVar2[0x13] = fVar17 * (fVar13 * fVar25 - fVar6 * fVar19) * SQRT(pfVar1[2]);
  pfVar2[0x14] = fVar17 * (fVar22 * fVar28 - fVar9 * fVar16) * SQRT(pfVar1[2]);
  return;
}


// ==== 016948e0  FUN_016948e0  size=692

void FUN_016948e0(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  
  pfVar3 = (float *)*param_2;
  pfVar5 = (float *)param_2[1];
  pfVar4 = (float *)*param_1;
  lVar6 = param_2[6];
  pfVar1 = pfVar5 + lVar6;
  *pfVar4 = *pfVar3 + *pfVar5 * (pfVar3[3] + pfVar5[1] * pfVar3[6] * pfVar5[2]);
  pfVar4[1] = pfVar3[1] + *pfVar5 * (pfVar3[4] + pfVar5[1] * pfVar3[7] * pfVar5[2]);
  pfVar4[2] = pfVar3[2] + *pfVar5 * (pfVar3[5] + pfVar5[1] * pfVar3[8] * pfVar5[2]);
  pfVar4[6] = *pfVar3 + *pfVar1 * (pfVar3[3] + pfVar1[1] * pfVar3[6] * pfVar1[2]);
  pfVar4[7] = pfVar3[1] + *pfVar1 * (pfVar3[4] + pfVar1[1] * pfVar3[7] * pfVar1[2]);
  pfVar2 = pfVar5 + lVar6 * 2;
  pfVar4[8] = pfVar3[2] + *pfVar1 * (pfVar3[5] + pfVar1[1] * pfVar3[8] * pfVar1[2]);
  pfVar4[0xc] = *pfVar3 + *pfVar2 * (pfVar3[3] + pfVar2[1] * pfVar3[6] * pfVar2[2]);
  pfVar4[0xd] = pfVar3[1] + *pfVar2 * (pfVar3[4] + pfVar2[1] * pfVar3[7] * pfVar2[2]);
  pfVar7 = pfVar5 + lVar6 * 3;
  pfVar4[0xe] = pfVar3[2] + *pfVar2 * (pfVar3[5] + pfVar2[1] * pfVar3[8] * pfVar2[2]);
  pfVar4[0x12] = *pfVar3 + *pfVar7 * (pfVar3[3] + pfVar7[1] * pfVar3[6] * pfVar7[2]);
  pfVar4[0x13] = pfVar3[1] + *pfVar7 * (pfVar3[4] + pfVar7[1] * pfVar3[7] * pfVar7[2]);
  pfVar1 = pfVar5 + lVar6 * 4;
  pfVar4[0x14] = pfVar3[2] + *pfVar7 * (pfVar3[5] + pfVar7[1] * pfVar3[8] * pfVar7[2]);
  pfVar4[0x18] = *pfVar3 + *pfVar1 * (pfVar3[3] + pfVar1[1] * pfVar3[6] * pfVar1[2]);
  pfVar4[0x19] = pfVar3[1] + *pfVar1 * (pfVar3[4] + pfVar1[1] * pfVar3[7] * pfVar1[2]);
  pfVar5 = pfVar5 + lVar6 * 5;
  pfVar4[0x1a] = pfVar3[2] + *pfVar1 * (pfVar3[5] + pfVar1[1] * pfVar3[8] * pfVar1[2]);
  pfVar4[0x1e] = *pfVar3 + *pfVar5 * (pfVar3[3] + pfVar5[1] * pfVar3[6] * pfVar5[2]);
  pfVar4[0x1f] = pfVar3[1] + *pfVar5 * (pfVar3[4] + pfVar5[1] * pfVar3[7] * pfVar5[2]);
  pfVar4[0x20] = pfVar3[2] + *pfVar5 * (pfVar3[5] + pfVar5[1] * pfVar3[8] * pfVar5[2]);
  return;
}


// ==== 01694b94  FUN_01694b94  size=348

void FUN_01694b94(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  
  pfVar3 = (float *)*param_2;
  pfVar4 = (float *)param_2[1];
  pfVar5 = (float *)*param_1;
  lVar6 = param_2[6];
  pfVar1 = pfVar4 + lVar6;
  *pfVar5 = *pfVar3 + *pfVar4 * (pfVar3[3] + pfVar4[1] * pfVar3[6] * pfVar4[2]);
  pfVar5[1] = pfVar3[1] + *pfVar4 * (pfVar3[4] + pfVar4[1] * pfVar3[7] * pfVar4[2]);
  pfVar2 = pfVar4 + lVar6 * 2;
  pfVar5[2] = pfVar3[2] + *pfVar4 * (pfVar3[5] + pfVar4[1] * pfVar3[8] * pfVar4[2]);
  pfVar5[6] = *pfVar3 + *pfVar1 * (pfVar3[3] + pfVar1[1] * pfVar3[6] * pfVar1[2]);
  pfVar5[7] = pfVar3[1] + *pfVar1 * (pfVar3[4] + pfVar1[1] * pfVar3[7] * pfVar1[2]);
  pfVar5[8] = pfVar3[2] + *pfVar1 * (pfVar3[5] + pfVar1[1] * pfVar3[8] * pfVar1[2]);
  pfVar5[0xc] = *pfVar3 + *pfVar2 * (pfVar3[3] + pfVar2[1] * pfVar3[6] * pfVar2[2]);
  pfVar5[0xd] = pfVar3[1] + *pfVar2 * (pfVar3[4] + pfVar2[1] * pfVar3[7] * pfVar2[2]);
  pfVar5[0xe] = pfVar3[2] + *pfVar2 * (pfVar3[5] + pfVar2[1] * pfVar3[8] * pfVar2[2]);
  return;
}


// ==== 01694cf0  FUN_01694cf0  size=612

void FUN_01694cf0(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  
  FUN_01694f54(param_1,0);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(lVar2 + 0x20) +
       *pfVar1 * (*(float *)(lVar2 + 0x44) + pfVar1[1] * *(float *)(lVar2 + 0x68) * pfVar1[2]) +
       *(float *)(lVar2 + 0x8c) +
       pfVar1[3] * (*(float *)(lVar2 + 0xb0) + pfVar1[4] * *(float *)(lVar2 + 0xd4) * pfVar1[5]);
  FUN_01694f54(param_1,1);
  lVar3 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar2 + 0x18) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar2 + 0x1c) * *(float *)(lVar3 + 0x68) * *(float *)(lVar2 + 0x20)) +
       *(float *)(lVar3 + 0x8c) +
       *(float *)(lVar2 + 0x24) *
       (*(float *)(lVar3 + 0xb0) +
       *(float *)(lVar2 + 0x28) * *(float *)(lVar3 + 0xd4) * *(float *)(lVar2 + 0x2c));
  FUN_01694f54(param_1,2);
  lVar3 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0x68) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar2 + 0x30) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar2 + 0x34) * *(float *)(lVar3 + 0x68) * *(float *)(lVar2 + 0x38)) +
       *(float *)(lVar3 + 0x8c) +
       *(float *)(lVar2 + 0x3c) *
       (*(float *)(lVar3 + 0xb0) +
       *(float *)(lVar2 + 0x40) * *(float *)(lVar3 + 0xd4) * *(float *)(lVar2 + 0x44));
  FUN_01694f54(param_1,3);
  lVar3 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar2 + 0x48) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar2 + 0x4c) * *(float *)(lVar3 + 0x68) * *(float *)(lVar2 + 0x50)) +
       *(float *)(lVar3 + 0x8c) +
       *(float *)(lVar2 + 0x54) *
       (*(float *)(lVar3 + 0xb0) +
       *(float *)(lVar2 + 0x58) * *(float *)(lVar3 + 0xd4) * *(float *)(lVar2 + 0x5c));
  FUN_01694f54(param_1,4);
  lVar3 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0xb0) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar2 + 0x60) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar2 + 100) * *(float *)(lVar3 + 0x68) * *(float *)(lVar2 + 0x68)) +
       *(float *)(lVar3 + 0x8c) +
       *(float *)(lVar2 + 0x6c) *
       (*(float *)(lVar3 + 0xb0) +
       *(float *)(lVar2 + 0x70) * *(float *)(lVar3 + 0xd4) * *(float *)(lVar2 + 0x74));
  FUN_01694f54(param_1,5);
  lVar3 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[6];
  *(float *)(*(long *)*param_1 + 0xd4) =
       *(float *)(lVar3 + 0x20) +
       *(float *)(lVar2 + 0x78) *
       (*(float *)(lVar3 + 0x44) +
       *(float *)(lVar2 + 0x7c) * *(float *)(lVar3 + 0x68) * *(float *)(lVar2 + 0x80)) +
       *(float *)(lVar3 + 0x8c) +
       *(float *)(lVar2 + 0x84) *
       (*(float *)(lVar3 + 0xb0) +
       *(float *)(lVar2 + 0x88) * *(float *)(lVar3 + 0xd4) * *(float *)(lVar2 + 0x8c));
  return;
}


// ==== 01694f54  FUN_01694f54  size=232

void FUN_01694f54(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  
  lVar4 = param_2 * 0x18;
  puVar5 = *(undefined8 **)(param_1[1] + 0x38);
  lVar3 = *(long *)(param_1[1] + 0x48);
  uVar1 = param_2 * 0x18 | 4;
  uVar7 = *puVar5;
  fVar8 = *(float *)(lVar3 + lVar4);
  uVar10 = *(undefined8 *)((long)puVar5 + 0x24);
  fVar12 = *(float *)(lVar3 + uVar1);
  uVar15 = puVar5[9];
  fVar16 = *(float *)(lVar3 + lVar4 + 8);
  uVar18 = *(undefined8 *)((long)puVar5 + 0x6c);
  fVar13 = *(float *)(lVar3 + lVar4 + 0xc);
  uVar9 = puVar5[0x12];
  uVar11 = *(undefined8 *)((long)puVar5 + 0xb4);
  fVar14 = *(float *)(lVar3 + lVar4 + 0x10);
  fVar17 = *(float *)(lVar3 + lVar4 + 0x14);
  puVar2 = (undefined8 *)(*(long *)*param_1 + param_2 * 0x24);
  puVar2[1] = CONCAT44((float)((ulong)puVar5[1] >> 0x20) * fVar8 +
                       (float)((ulong)*(undefined8 *)((long)puVar5 + 0x2c) >> 0x20) * fVar12 +
                       (float)((ulong)puVar5[10] >> 0x20) * fVar16 +
                       (float)((ulong)*(undefined8 *)((long)puVar5 + 0x74) >> 0x20) * fVar13 +
                       (float)((ulong)puVar5[0x13] >> 0x20) * fVar14 +
                       (float)((ulong)*(undefined8 *)((long)puVar5 + 0xbc) >> 0x20) * fVar17,
                       (float)puVar5[1] * fVar8 +
                       (float)*(undefined8 *)((long)puVar5 + 0x2c) * fVar12 +
                       (float)puVar5[10] * fVar16 +
                       (float)*(undefined8 *)((long)puVar5 + 0x74) * fVar13 +
                       (float)puVar5[0x13] * fVar14 +
                       (float)*(undefined8 *)((long)puVar5 + 0xbc) * fVar17);
  *puVar2 = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar8 + (float)((ulong)uVar10 >> 0x20) * fVar12
                     + (float)((ulong)uVar15 >> 0x20) * fVar16 +
                     (float)((ulong)uVar18 >> 0x20) * fVar13 +
                     (float)((ulong)uVar9 >> 0x20) * fVar14 +
                     (float)((ulong)uVar11 >> 0x20) * fVar17,
                     (float)uVar7 * fVar8 + (float)uVar10 * fVar12 + (float)uVar15 * fVar16 +
                     (float)uVar18 * fVar13 + (float)uVar9 * fVar14 + (float)uVar11 * fVar17);
  lVar6 = *(long *)(param_1[1] + 0x38);
  lVar3 = *(long *)(param_1[1] + 0x48);
  uVar7 = *(undefined8 *)(lVar6 + 0x10);
  fVar8 = *(float *)(lVar3 + lVar4);
  uVar9 = *(undefined8 *)(lVar6 + 0x34);
  fVar13 = *(float *)(lVar3 + uVar1);
  uVar11 = *(undefined8 *)(lVar6 + 0x58);
  fVar16 = *(float *)(lVar3 + lVar4 + 8);
  uVar18 = *(undefined8 *)(lVar6 + 0x7c);
  fVar12 = *(float *)(lVar3 + lVar4 + 0xc);
  uVar10 = *(undefined8 *)(lVar6 + 0xa0);
  fVar14 = *(float *)(lVar3 + lVar4 + 0x10);
  uVar15 = *(undefined8 *)(lVar6 + 0xc4);
  fVar17 = *(float *)(lVar3 + lVar4 + 0x14);
  lVar3 = param_2 * 0x24 + *(long *)*param_1;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar6 + 0x18) >> 0x20) * fVar8 +
                (float)((ulong)*(undefined8 *)(lVar6 + 0x3c) >> 0x20) * fVar13 +
                (float)((ulong)*(undefined8 *)(lVar6 + 0x60) >> 0x20) * fVar16 +
                (float)((ulong)*(undefined8 *)(lVar6 + 0x84) >> 0x20) * fVar12 +
                (float)((ulong)*(undefined8 *)(lVar6 + 0xa8) >> 0x20) * fVar14 +
                (float)((ulong)*(undefined8 *)(lVar6 + 0xcc) >> 0x20) * fVar17,
                (float)*(undefined8 *)(lVar6 + 0x18) * fVar8 +
                (float)*(undefined8 *)(lVar6 + 0x3c) * fVar13 +
                (float)*(undefined8 *)(lVar6 + 0x60) * fVar16 +
                (float)*(undefined8 *)(lVar6 + 0x84) * fVar12 +
                (float)*(undefined8 *)(lVar6 + 0xa8) * fVar14 +
                (float)*(undefined8 *)(lVar6 + 0xcc) * fVar17);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar8 + (float)((ulong)uVar9 >> 0x20) * fVar13 +
                (float)((ulong)uVar11 >> 0x20) * fVar16 + (float)((ulong)uVar18 >> 0x20) * fVar12 +
                (float)((ulong)uVar10 >> 0x20) * fVar14 + (float)((ulong)uVar15 >> 0x20) * fVar17,
                (float)uVar7 * fVar8 + (float)uVar9 * fVar13 + (float)uVar11 * fVar16 +
                (float)uVar18 * fVar12 + (float)uVar10 * fVar14 + (float)uVar15 * fVar17);
  return;
}


// ==== 0169503c  FUN_0169503c  size=548

void FUN_0169503c(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar3 = param_1[1];
  puVar7 = *(undefined8 **)(lVar3 + 0x38);
  pfVar9 = *(float **)(lVar3 + 0x50);
  puVar4 = *(undefined8 **)*param_1;
  uVar10 = *puVar7;
  fVar12 = *pfVar9;
  fVar13 = pfVar9[2];
  fVar14 = pfVar9[1];
  puVar2 = (undefined8 *)((long)puVar7 + *(long *)(lVar3 + 0x48) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  uVar17 = (puVar7 + *(long *)(lVar3 + 0x48))[1];
  uVar16 = puVar7[*(long *)(lVar3 + 0x48)];
  puVar4[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) * fVar12 +
                       (float)((ulong)uVar15 >> 0x20) * fVar14 +
                       (float)((ulong)uVar17 >> 0x20) * fVar13,
                       (float)puVar7[1] * fVar12 + (float)uVar15 * fVar14 + (float)uVar17 * fVar13);
  *puVar4 = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 +
                     (float)((ulong)uVar11 >> 0x20) * fVar14 +
                     (float)((ulong)uVar16 >> 0x20) * fVar13,
                     (float)uVar10 * fVar12 + (float)uVar11 * fVar14 + (float)uVar16 * fVar13);
  lVar3 = param_1[1];
  lVar5 = *(long *)*param_1;
  puVar4 = (undefined8 *)(*(long *)(lVar3 + 0x38) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x18);
  uVar10 = *puVar4;
  pfVar9 = *(float **)(lVar3 + 0x50);
  fVar12 = *pfVar9;
  fVar13 = pfVar9[2];
  fVar14 = pfVar9[1];
  puVar2 = (undefined8 *)((long)puVar4 + *(long *)(lVar3 + 0x48) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  uVar18 = (puVar4 + *(long *)(lVar3 + 0x48))[1];
  uVar17 = puVar4[*(long *)(lVar3 + 0x48)];
  *(ulong *)(lVar5 + 0x18) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar14 +
                (float)((ulong)uVar18 >> 0x20) * fVar13,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar14 + (float)uVar18 * fVar13);
  *(ulong *)(lVar5 + 0x10) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar14 +
                (float)((ulong)uVar17 >> 0x20) * fVar13,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar14 + (float)uVar17 * fVar13);
  plVar1 = (long *)param_1[1];
  pfVar9 = (float *)plVar1[6];
  pfVar8 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x20) =
       *pfVar8 + *pfVar9 * (pfVar8[plVar1[5]] + pfVar9[1] * pfVar8[plVar1[5] * 2] * pfVar9[2]);
  lVar3 = param_1[1];
  puVar4 = *(undefined8 **)(lVar3 + 0x38);
  lVar5 = *(long *)(lVar3 + 0x50);
  uVar10 = *puVar4;
  fVar12 = *(float *)(lVar5 + 0xc);
  fVar13 = *(float *)(lVar5 + 0x10);
  puVar2 = (undefined8 *)((long)puVar4 + *(long *)(lVar3 + 0x48) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  fVar14 = *(float *)(lVar5 + 0x14);
  uVar17 = (puVar4 + *(long *)(lVar3 + 0x48))[1];
  uVar16 = puVar4[*(long *)(lVar3 + 0x48)];
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x2c) =
       CONCAT44((float)((ulong)puVar4[1] >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13
                + (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)puVar4[1] * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  *(ulong *)(lVar3 + 0x24) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar11 >> 0x20) * fVar13 +
                (float)((ulong)uVar16 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar11 * fVar13 + (float)uVar16 * fVar14);
  lVar3 = param_1[1];
  lVar6 = *(long *)*param_1;
  puVar4 = (undefined8 *)(*(long *)(lVar3 + 0x38) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x18);
  uVar10 = *puVar4;
  lVar5 = *(long *)(lVar3 + 0x50);
  fVar12 = *(float *)(lVar5 + 0xc);
  fVar13 = *(float *)(lVar5 + 0x10);
  puVar2 = (undefined8 *)((long)puVar4 + *(long *)(lVar3 + 0x48) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  fVar14 = *(float *)(lVar5 + 0x14);
  uVar18 = (puVar4 + *(long *)(lVar3 + 0x48))[1];
  uVar17 = puVar4[*(long *)(lVar3 + 0x48)];
  *(ulong *)(lVar6 + 0x3c) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar13 +
                (float)((ulong)uVar18 >> 0x20) * fVar14,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar13 + (float)uVar18 * fVar14);
  *(ulong *)(lVar6 + 0x34) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13 +
                (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  plVar1 = (long *)param_1[1];
  lVar3 = plVar1[6];
  pfVar9 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x44) =
       *pfVar9 + *(float *)(lVar3 + 0xc) *
                 (pfVar9[plVar1[5]] +
                 *(float *)(lVar3 + 0x10) * pfVar9[plVar1[5] * 2] * *(float *)(lVar3 + 0x14));
  lVar3 = param_1[1];
  puVar4 = *(undefined8 **)(lVar3 + 0x38);
  lVar5 = *(long *)(lVar3 + 0x50);
  uVar10 = *puVar4;
  fVar12 = *(float *)(lVar5 + 0x18);
  fVar13 = *(float *)(lVar5 + 0x1c);
  puVar2 = (undefined8 *)((long)puVar4 + *(long *)(lVar3 + 0x48) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  fVar14 = *(float *)(lVar5 + 0x20);
  uVar17 = (puVar4 + *(long *)(lVar3 + 0x48))[1];
  uVar16 = puVar4[*(long *)(lVar3 + 0x48)];
  lVar3 = *(long *)*param_1;
  *(ulong *)(lVar3 + 0x50) =
       CONCAT44((float)((ulong)puVar4[1] >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13
                + (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)puVar4[1] * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  *(ulong *)(lVar3 + 0x48) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar11 >> 0x20) * fVar13 +
                (float)((ulong)uVar16 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar11 * fVar13 + (float)uVar16 * fVar14);
  lVar3 = param_1[1];
  lVar6 = *(long *)*param_1;
  puVar4 = (undefined8 *)(*(long *)(lVar3 + 0x38) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x18);
  uVar10 = *puVar4;
  lVar5 = *(long *)(lVar3 + 0x50);
  fVar12 = *(float *)(lVar5 + 0x18);
  fVar13 = *(float *)(lVar5 + 0x1c);
  puVar2 = (undefined8 *)((long)puVar4 + *(long *)(lVar3 + 0x48) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  fVar14 = *(float *)(lVar5 + 0x20);
  uVar18 = (puVar4 + *(long *)(lVar3 + 0x48))[1];
  uVar17 = puVar4[*(long *)(lVar3 + 0x48)];
  *(ulong *)(lVar6 + 0x60) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar13 +
                (float)((ulong)uVar18 >> 0x20) * fVar14,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar13 + (float)uVar18 * fVar14);
  *(ulong *)(lVar6 + 0x58) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13 +
                (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  plVar1 = (long *)param_1[1];
  lVar3 = plVar1[6];
  pfVar9 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x68) =
       *pfVar9 + *(float *)(lVar3 + 0x18) *
                 (pfVar9[plVar1[5]] +
                 *(float *)(lVar3 + 0x1c) * pfVar9[plVar1[5] * 2] * *(float *)(lVar3 + 0x20));
  return;
}


// ==== 01695260  FUN_01695260  size=2032

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01695260(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  long local_3c8 [3];
  long lStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  long local_390 [3];
  long lStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  long local_358 [3];
  long lStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined1 auStack_320 [328];
  undefined1 auStack_1d8 [328];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  
  uVar12 = _UNK_00415c78;
  uVar9 = _DAT_00415c70;
  uVar7 = *param_2;
  uVar8 = *(undefined8 *)(param_3 + 8);
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
  *param_1 = uVar7;
  param_1[1] = uVar8;
  param_1[3] = uVar12;
  param_1[2] = uVar9;
  param_1[5] = 0;
  param_1[4] = 0;
  uVar3 = *(undefined4 *)(param_3 + 0x78);
  param_1[0xe] = *(undefined8 *)(param_3 + 0x70);
  *(undefined4 *)(param_1 + 0xf) = uVar3;
  uVar9 = *(undefined8 *)(param_3 + 0x7c);
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)(param_3 + 0x84);
  *(undefined8 *)((long)param_1 + 0x7c) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x88);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_3 + 0x90);
  param_1[0x11] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x94);
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)(param_3 + 0x9c);
  *(undefined8 *)((long)param_1 + 0x94) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0xa8);
  uVar9 = *(undefined8 *)(param_3 + 0xa0);
  uVar8 = *(undefined8 *)(param_3 + 0xb8);
  uVar7 = *(undefined8 *)(param_3 + 0xb0);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0xc0);
  param_1[0x15] = uVar12;
  param_1[0x14] = uVar9;
  param_1[0x17] = uVar8;
  param_1[0x16] = uVar7;
  uVar8 = *(undefined8 *)(param_3 + 0xdc);
  uVar7 = *(undefined8 *)(param_3 + 0xd4);
  uVar12 = *(undefined8 *)(param_3 + 0xcc);
  uVar9 = *(undefined8 *)(param_3 + 0xc4);
  *(undefined4 *)((long)param_1 + 0xe4) = *(undefined4 *)(param_3 + 0xe4);
  *(undefined8 *)((long)param_1 + 0xdc) = uVar8;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar7;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar12;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar9;
  uVar8 = *(undefined8 *)(param_3 + 0x100);
  uVar7 = *(undefined8 *)(param_3 + 0xf8);
  uVar12 = *(undefined8 *)(param_3 + 0xf0);
  uVar9 = *(undefined8 *)(param_3 + 0xe8);
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_3 + 0x108);
  param_1[0x20] = uVar8;
  param_1[0x1f] = uVar7;
  param_1[0x1e] = uVar12;
  param_1[0x1d] = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x114);
  uVar9 = *(undefined8 *)(param_3 + 0x10c);
  *(undefined8 *)((long)param_1 + 0x11c) = *(undefined8 *)(param_3 + 0x11c);
  *(undefined8 *)((long)param_1 + 0x114) = uVar12;
  *(undefined8 *)((long)param_1 + 0x10c) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 300);
  uVar9 = *(undefined8 *)(param_3 + 0x124);
  *(undefined8 *)((long)param_1 + 0x134) = *(undefined8 *)(param_3 + 0x134);
  *(undefined8 *)((long)param_1 + 300) = uVar12;
  *(undefined8 *)((long)param_1 + 0x124) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x144);
  uVar9 = *(undefined8 *)(param_3 + 0x13c);
  *(undefined8 *)((long)param_1 + 0x14c) = *(undefined8 *)(param_3 + 0x14c);
  *(undefined8 *)((long)param_1 + 0x144) = uVar12;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar9;
  *(undefined8 *)((long)param_1 + 0x154) = *(undefined8 *)(param_3 + 0x154);
  uVar9 = *(undefined8 *)(param_3 + 0x160);
  param_1[0x2d] = *(undefined8 *)(param_3 + 0x168);
  param_1[0x2c] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x170);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_3 + 0x178);
  param_1[0x2e] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x180);
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_3 + 0x188);
  param_1[0x30] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 400);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_3 + 0x198);
  param_1[0x32] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x19c);
  *(undefined4 *)((long)param_1 + 0x1a4) = *(undefined4 *)(param_3 + 0x1a4);
  *(undefined8 *)((long)param_1 + 0x19c) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x1a8);
  *(undefined4 *)(param_1 + 0x36) = *(undefined4 *)(param_3 + 0x1b0);
  param_1[0x35] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x1b4);
  *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)(param_3 + 0x1bc);
  *(undefined8 *)((long)param_1 + 0x1b4) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x1c0);
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_3 + 0x1c8);
  param_1[0x38] = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x1d4);
  uVar9 = *(undefined8 *)(param_3 + 0x1cc);
  *(undefined8 *)((long)param_1 + 0x1dc) = *(undefined8 *)(param_3 + 0x1dc);
  *(undefined8 *)((long)param_1 + 0x1d4) = uVar12;
  *(undefined8 *)((long)param_1 + 0x1cc) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x1ec);
  uVar9 = *(undefined8 *)(param_3 + 0x1e4);
  *(undefined8 *)((long)param_1 + 500) = *(undefined8 *)(param_3 + 500);
  *(undefined8 *)((long)param_1 + 0x1ec) = uVar12;
  *(undefined8 *)((long)param_1 + 0x1e4) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x204);
  uVar9 = *(undefined8 *)(param_3 + 0x1fc);
  *(undefined8 *)((long)param_1 + 0x20c) = *(undefined8 *)(param_3 + 0x20c);
  *(undefined8 *)((long)param_1 + 0x204) = uVar12;
  *(undefined8 *)((long)param_1 + 0x1fc) = uVar9;
  uVar8 = *(undefined8 *)(param_3 + 0x22c);
  uVar7 = *(undefined8 *)(param_3 + 0x224);
  uVar12 = *(undefined8 *)(param_3 + 0x21c);
  uVar9 = *(undefined8 *)(param_3 + 0x214);
  *(undefined4 *)((long)param_1 + 0x234) = *(undefined4 *)(param_3 + 0x234);
  *(undefined8 *)((long)param_1 + 0x22c) = uVar8;
  *(undefined8 *)((long)param_1 + 0x224) = uVar7;
  *(undefined8 *)((long)param_1 + 0x21c) = uVar12;
  *(undefined8 *)((long)param_1 + 0x214) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x238);
  uVar12 = *(undefined8 *)(param_3 + 0x248);
  param_1[0x48] = *(undefined8 *)(param_3 + 0x240);
  param_1[0x47] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x250);
  param_1[0x49] = uVar12;
  param_1[0x4a] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 600);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_3 + 0x260);
  param_1[0x4b] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x264);
  *(undefined4 *)((long)param_1 + 0x26c) = *(undefined4 *)(param_3 + 0x26c);
  *(undefined8 *)((long)param_1 + 0x264) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x270);
  *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_3 + 0x278);
  param_1[0x4e] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x27c);
  *(undefined4 *)((long)param_1 + 0x284) = *(undefined4 *)(param_3 + 0x284);
  *(undefined8 *)((long)param_1 + 0x27c) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x288);
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_3 + 0x290);
  param_1[0x51] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x294);
  *(undefined4 *)((long)param_1 + 0x29c) = *(undefined4 *)(param_3 + 0x29c);
  *(undefined8 *)((long)param_1 + 0x294) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x2a0);
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_3 + 0x2a8);
  param_1[0x54] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x2ac);
  *(undefined4 *)((long)param_1 + 0x2b4) = *(undefined4 *)(param_3 + 0x2b4);
  *(undefined8 *)((long)param_1 + 0x2ac) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x2b8);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_3 + 0x2c0);
  param_1[0x57] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x2c4);
  *(undefined4 *)((long)param_1 + 0x2cc) = *(undefined4 *)(param_3 + 0x2cc);
  *(undefined8 *)((long)param_1 + 0x2c4) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x2d0);
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_3 + 0x2d8);
  param_1[0x5a] = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x2e4);
  uVar9 = *(undefined8 *)(param_3 + 0x2dc);
  *(undefined8 *)((long)param_1 + 0x2ec) = *(undefined8 *)(param_3 + 0x2ec);
  *(undefined8 *)((long)param_1 + 0x2e4) = uVar12;
  *(undefined8 *)((long)param_1 + 0x2dc) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x2fc);
  uVar9 = *(undefined8 *)(param_3 + 0x2f4);
  *(undefined8 *)((long)param_1 + 0x304) = *(undefined8 *)(param_3 + 0x304);
  *(undefined8 *)((long)param_1 + 0x2fc) = uVar12;
  *(undefined8 *)((long)param_1 + 0x2f4) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x314);
  uVar9 = *(undefined8 *)(param_3 + 0x30c);
  *(undefined8 *)((long)param_1 + 0x31c) = *(undefined8 *)(param_3 + 0x31c);
  *(undefined8 *)((long)param_1 + 0x314) = uVar12;
  *(undefined8 *)((long)param_1 + 0x30c) = uVar9;
  uVar8 = *(undefined8 *)(param_3 + 0x32c);
  uVar7 = *(undefined8 *)(param_3 + 0x324);
  uVar12 = *(undefined8 *)(param_3 + 0x33c);
  uVar9 = *(undefined8 *)(param_3 + 0x334);
  *(undefined4 *)((long)param_1 + 0x344) = *(undefined4 *)(param_3 + 0x344);
  *(undefined8 *)((long)param_1 + 0x32c) = uVar8;
  *(undefined8 *)((long)param_1 + 0x324) = uVar7;
  *(undefined8 *)((long)param_1 + 0x33c) = uVar12;
  *(undefined8 *)((long)param_1 + 0x334) = uVar9;
  uVar12 = *(undefined8 *)(param_3 + 0x350);
  uVar9 = *(undefined8 *)(param_3 + 0x348);
  param_1[0x6b] = *(undefined8 *)(param_3 + 0x358);
  param_1[0x6a] = uVar12;
  param_1[0x69] = uVar9;
  param_1[0x6c] = *(undefined8 *)(param_3 + 0x360);
  uVar9 = *(undefined8 *)(param_3 + 0x368);
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_3 + 0x370);
  param_1[0x6d] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x374);
  *(undefined4 *)((long)param_1 + 0x37c) = *(undefined4 *)(param_3 + 0x37c);
  *(undefined8 *)((long)param_1 + 0x374) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x380);
  *(undefined4 *)(param_1 + 0x71) = *(undefined4 *)(param_3 + 0x388);
  param_1[0x70] = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x38c);
  *(undefined4 *)((long)param_1 + 0x394) = *(undefined4 *)(param_3 + 0x394);
  *(undefined8 *)((long)param_1 + 0x38c) = uVar9;
  uVar11 = *(ulong *)(param_3 + 0x3a0);
  *(undefined4 *)(param_1 + 0x75) = *(undefined4 *)(param_3 + 0x3a8);
  param_1[0x74] = uVar11;
  bVar5 = *(char *)((long)param_1 + 0x3a1) == '\0';
  iVar10 = 0;
  if (!bVar5) {
    iVar10 = 3;
  }
  bVar6 = (uVar11 & 0xff) == 0;
  *(uint *)((long)param_1 + 0x3ac) = -(uint)bVar5;
  iVar1 = iVar10;
  if (bVar6) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x76) = iVar1;
  if (!bVar6) {
    iVar10 = iVar10 + 3;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a3) == '\0';
  iVar1 = iVar10;
  if (bVar5) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x3b4) = iVar1;
  if (!bVar5) {
    iVar10 = iVar10 + 3;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a2) == '\0';
  iVar1 = iVar10;
  if (bVar5) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x77) = iVar1;
  if (!bVar5) {
    iVar10 = iVar10 + 3;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a4) == '\0';
  iVar1 = iVar10;
  if (bVar5) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x3bc) = iVar1;
  if (!bVar5) {
    iVar10 = iVar10 + 6;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a5) == '\0';
  iVar1 = iVar10;
  if (bVar5) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  if (!bVar5) {
    iVar10 = iVar10 + 3;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a6) == '\0';
  iVar1 = iVar10;
  if (bVar5) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x3c4) = iVar1;
  if (!bVar5) {
    iVar10 = iVar10 + 9;
  }
  iVar1 = iVar10 + 6;
  iVar2 = iVar10;
  if (*(char *)((long)param_1 + 0x3a7) == '\0') {
    iVar2 = -1;
    iVar1 = iVar10;
  }
  *(int *)(param_1 + 0x79) = iVar2;
  iVar10 = iVar1;
  if (*(char *)(param_1 + 0x75) == '\0') {
    iVar10 = -1;
  }
  *(int *)((long)param_1 + 0x3cc) = iVar10;
  if (*(char *)(param_1 + 0x75) != '\0') {
    iVar1 = iVar1 + 6;
  }
  bVar5 = *(char *)((long)param_1 + 0x3a9) == '\0';
  iVar10 = iVar1;
  if (bVar5) {
    iVar10 = -1;
  }
  *(int *)(param_1 + 0x7a) = iVar10;
  if (!bVar5) {
    iVar1 = iVar1 + 6;
  }
  iVar10 = iVar1;
  if (*(byte *)((long)param_1 + 0x3aa) == 0) {
    iVar10 = -1;
  }
  *(int *)((long)param_1 + 0x3d4) = iVar10;
  iVar1 = iVar1 + (uint)*(byte *)((long)param_1 + 0x3aa);
  iVar10 = iVar1 + (uint)*(byte *)((long)param_1 + 0x3ab);
  if (*(byte *)((long)param_1 + 0x3ab) == 0) {
    iVar1 = -1;
  }
  *(int *)((long)param_1 + 0x3dc) = iVar10;
  *(int *)(param_1 + 0x7b) = iVar1;
  memset(param_1 + 0x7c,0,0x84c);
  local_390[0] = (long)param_2 + 0x524;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0x60);
  fVar13 = *(float *)(param_3 + 0x50);
  *(float *)(param_1 + 10) = *(float *)(param_2 + 10) + fVar13;
  *(int *)((long)param_1 + 0x54) = *(int *)(param_3 + 0x54) + *(int *)((long)param_2 + 0x54);
  *(bool *)((long)param_1 + 0x59) =
       *(char *)(param_3 + 0x59) != '\0' || *(char *)((long)param_2 + 0x59) != '\0';
  *(bool *)(param_1 + 0xb) = *(char *)(param_3 + 0x58) != '\0' || *(char *)(param_2 + 0xb) != '\0';
  uVar9 = *(undefined8 *)(param_3 + 0x38);
  param_1[8] = *(undefined8 *)(param_3 + 0x40);
  param_1[7] = uVar9;
  param_1[9] = *(undefined8 *)(param_3 + 0x48);
  fVar14 = *(float *)(param_2 + 2);
  fVar15 = *(float *)((long)param_2 + 0x14);
  fVar17 = *(float *)(param_2 + 3);
  fVar18 = *(float *)((long)param_2 + 0x1c);
  fVar20 = fVar15 + fVar15;
  fVar21 = fVar17 + fVar17;
  local_54 = (fVar14 + fVar14) * fVar18;
  fVar19 = fVar14 * (fVar14 + fVar14);
  local_5c = fVar14 * fVar20 - fVar21 * fVar18;
  local_50 = fVar14 * fVar21 + fVar20 * fVar18;
  fStack_64 = fVar14 * fVar20 + fVar21 * fVar18;
  fStack_4c = fVar15 * fVar21 - local_54;
  local_60 = fVar14 * fVar21 - fVar20 * fVar18;
  local_54 = fVar15 * fVar21 + local_54;
  local_68 = 1.0 - (fVar15 * fVar20 + fVar17 * fVar21);
  fStack_58 = 1.0 - (fVar19 + fVar17 * fVar21);
  local_48 = 1.0 - (fVar19 + fVar15 * fVar20);
  fVar21 = *(float *)(param_3 + 0x10);
  fVar24 = *(float *)(param_3 + 0x1c);
  fVar22 = *(float *)(param_3 + 0x14);
  fVar23 = *(float *)(param_3 + 0x18);
  fVar25 = ((fVar18 * fVar24 - fVar14 * fVar21) - fVar22 * fVar15) - fVar23 * fVar17;
  fVar20 = (fVar15 + fVar23 * (fVar18 + fVar21 * fVar14 * fVar24)) - fVar22 * fVar17;
  fVar19 = (fVar17 + fVar21 * (fVar18 + fVar22 * fVar15 * fVar24)) - fVar23 * fVar14;
  fVar17 = (fVar14 + fVar22 * (fVar18 + fVar23 * fVar17 * fVar24)) - fVar21 * fVar15;
  fVar14 = fVar20 * fVar20;
  fVar15 = fVar19 * fVar19;
  auVar16._4_4_ = fVar15;
  auVar16._0_4_ = fVar14;
  auVar16._8_4_ = fVar17 * fVar17;
  auVar16._12_4_ = fVar25 * fVar25;
  auVar4._4_4_ = fVar15;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fVar17 * fVar17;
  auVar4._12_4_ = fVar25 * fVar25;
  auVar16 = NEON_ext(auVar16,auVar4,8,1);
  fVar26 = fVar22 + fVar22;
  fVar27 = fVar23 + fVar23;
  fVar18 = fVar21 * (fVar21 + fVar21);
  local_7c = (fVar21 + fVar21) * fVar24;
  fVar14 = SQRT(fVar14 + fVar15 + auVar16._0_4_ + auVar16._4_4_);
  local_84 = fVar21 * fVar26 - fVar27 * fVar24;
  local_8c = fVar21 * fVar26 + fVar27 * fVar24;
  local_78 = fVar21 * fVar27 + fVar26 * fVar24;
  local_88 = fVar21 * fVar27 - fVar26 * fVar24;
  local_74 = fVar22 * fVar27 - local_7c;
  local_7c = fVar22 * fVar27 + local_7c;
  local_90 = 1.0 - (fVar22 * fVar26 + fVar23 * fVar27);
  local_80 = 1.0 - (fVar18 + fVar23 * fVar27);
  local_70 = 1.0 - (fVar18 + fVar22 * fVar26);
  param_1[3] = CONCAT44(fVar25 / fVar14,fVar17 / fVar14);
  param_1[2] = CONCAT44(fVar19 / fVar14,fVar20 / fVar14);
  fVar14 = (float)param_2[4];
  fVar19 = (float)((ulong)param_2[4] >> 0x20);
  fVar17 = *(float *)(param_2 + 5);
  fVar15 = *(float *)((long)param_2 + 0x34);
  fVar21 = *(float *)(param_3 + 0x30);
  fVar20 = *(float *)(param_3 + 0x34);
  fVar18 = *(float *)(param_3 + 0x2c);
  *(ulong *)((long)param_1 + 0x2c) =
       CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x2c) >> 0x20) + fVar19 * fVar13 +
                fStack_4c * fVar20 + fStack_58 * fVar21 + fStack_64 * fVar18,
                (float)*(undefined8 *)((long)param_2 + 0x2c) + fVar14 * fVar13 +
                local_50 * fVar20 + local_5c * fVar21 + local_68 * fVar18);
  *(float *)((long)param_1 + 0x34) =
       fVar13 + fVar17 * fVar15 + local_60 + fVar18 * (local_54 + fVar21 * local_48 * fVar20);
  fVar20 = *(float *)(param_3 + 0x24);
  fVar13 = *(float *)(param_3 + 0x28);
  fVar15 = *(float *)(param_3 + 0x20);
  local_358[1] = 9;
  local_338 = 0;
  uStack_330 = 0;
  param_1[4] = CONCAT44(fVar19 + fStack_4c * fVar13 + fStack_58 * fVar20 + fStack_64 * fVar15,
                        fVar14 + local_50 * fVar13 + local_5c * fVar20 + local_68 * fVar15);
  local_358[2] = (long)*(int *)((long)param_1 + 0x3dc);
  *(float *)(param_1 + 5) = fVar17 + local_60 + fVar15 * (local_54 + fVar20 * local_48 * fVar13);
  local_328 = 0x32;
  local_390[2] = (long)*(int *)((long)param_2 + 0x3dc);
  local_390[1] = 9;
  local_370 = 0;
  uStack_368 = 0;
  local_360 = 0x32;
  local_3c8[2] = (long)*(int *)(param_3 + 0x3dc);
  local_3c8[0] = param_3 + 0x524;
  local_3c8[1] = 9;
  local_398 = 0x32;
  local_3a8 = 0;
  uStack_3a0 = 0;
  lStack_3b0 = local_3c8[0];
  lStack_378 = local_390[0];
  local_358[0] = (long)param_1 + 0x524;
  lStack_340 = (long)param_1 + 0x524;
  FUN_01695a50(&local_68,&local_90,(float *)(param_3 + 0x10),local_390,local_3c8,param_2 + 0x7c,
               param_3 + 0x3e0,local_358,param_1 + 0x7c,auStack_1d8,auStack_320);
  return;
}


// ==== 01695a50  FUN_01695a50  size=1560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01695a50(long *param_1,long *param_2,undefined8 param_3,long *param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,long *param_8,undefined8 *param_9,
                 long param_10,undefined8 param_11)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_530;
  long lStack_528;
  long local_520;
  long lStack_518;
  long local_510;
  long lStack_508;
  long lStack_500;
  long local_4f8;
  long lStack_4f0;
  long local_4e8;
  long lStack_4e0;
  undefined8 local_4d8;
  long lStack_4d0;
  undefined8 **local_4c0;
  long *plStack_4b8;
  long *local_4b0;
  undefined8 **ppuStack_4a8;
  long lStack_4a0;
  long lStack_498;
  long lStack_490;
  long local_488;
  long lStack_480;
  long local_478;
  long local_470;
  long lStack_468;
  long local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined4 local_380;
  undefined1 auStack_378 [8];
  long *local_370;
  undefined8 **local_368;
  undefined1 *local_360;
  undefined8 **local_358;
  undefined8 *local_350 [2];
  long *local_340;
  undefined1 *local_338;
  undefined8 local_330;
  long lStack_328;
  undefined8 *local_320;
  long lStack_318;
  long local_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  undefined8 *local_2f0;
  long local_2e8;
  long lStack_2e0;
  undefined8 *local_2d8;
  undefined8 *local_2d0;
  long local_2c8;
  undefined8 local_2b8;
  undefined1 auStack_1c0 [344];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_013edef0();
  lStack_518 = param_4[3];
  local_520 = param_4[2];
  lStack_508 = param_4[5];
  local_510 = param_4[4];
  lStack_528 = param_4[1];
  local_530 = (undefined8 *)*param_4;
  lStack_328 = param_4[2];
  local_338 = (undefined1 *)*param_4;
  local_4b0 = (long *)param_8[2];
  local_4c0 = (undefined8 **)*param_8;
  local_2f0 = (undefined8 *)param_4[6];
  lStack_4a0 = param_8[1];
  ppuStack_4a8 = (undefined8 **)*param_8;
  lStack_490 = param_8[3];
  lStack_498 = param_8[2];
  lStack_480 = param_8[5];
  local_488 = param_8[4];
  local_478 = param_8[6];
  local_370 = (long *)local_350;
  local_360 = auStack_378;
  lStack_2e0 = 0;
  local_2e8 = 0;
  local_2b8 = 3;
  local_470 = 0;
  lStack_468 = 0;
  local_460 = local_478;
  local_368 = &local_340;
  local_358 = &local_4c0;
  local_350[0] = local_4c0;
  local_340 = param_2;
  local_320 = local_530;
  lStack_318 = lStack_528;
  local_310 = local_520;
  lStack_308 = lStack_518;
  local_300 = local_510;
  lStack_2f8 = lStack_508;
  local_2d8 = local_2f0;
  local_2d0 = param_2;
  local_2c8 = (long)local_338;
  FUN_01696068(&local_370);
  uVar3 = _UNK_00414db8;
  uVar2 = _DAT_00414db0;
  local_4c0 = (undefined8 **)(param_10 + 0x6c);
  local_4b0 = (long *)param_10;
  lStack_4a0 = _UNK_00414db8;
  ppuStack_4a8 = (undefined8 **)_DAT_00414db0;
  lStack_498 = 9;
  local_460 = param_4[6];
  local_478 = param_4[3];
  lStack_480 = param_4[2];
  lStack_468 = param_4[5];
  local_470 = param_4[4];
  local_488 = param_4[1];
  lStack_490 = *param_4;
  local_520 = param_8[2];
  lStack_4e0 = param_8[1] + -6;
  local_530 = (undefined8 *)(*param_8 + param_8[6] * lStack_4e0 * 4);
  local_4e8 = param_8[6];
  local_510 = param_8[1];
  lStack_518 = *param_8;
  lStack_500 = param_8[3];
  lStack_508 = param_8[2];
  lStack_4f0 = param_8[5];
  local_4f8 = param_8[4];
  local_4d8 = 0;
  lStack_4d0 = local_4e8;
  if ((local_488 < 1) || (0x13 < local_488 + local_520 + 6)) {
    local_330 = (ulong)local_330._4_4_ << 0x20;
    local_338 = (undefined1 *)local_520;
    FUN_01696a20(&local_530,&local_340,&local_370);
    local_340 = (long *)CONCAT44(local_340._4_4_,0x3f800000);
    FUN_01696564(&local_530,&local_4c0,&lStack_490,&local_340);
  }
  else {
    lStack_318 = 9;
    local_320 = (undefined8 *)_UNK_00414db8;
    local_370 = (long *)local_350;
    local_368 = &local_340;
    local_360 = auStack_378;
    local_358 = &local_530;
    lStack_328 = _DAT_00414db0;
    local_330 = param_10;
    local_2b8 = 9;
    local_350[0] = local_530;
    local_340 = (long *)local_4c0;
    local_310 = lStack_490;
    lStack_308 = local_488;
    local_300 = lStack_480;
    lStack_2f8 = local_478;
    local_2f0 = (undefined8 *)local_470;
    local_2e8 = lStack_468;
    lStack_2e0 = local_460;
    local_2d8 = local_4c0;
    local_2c8 = lStack_490;
    FUN_01696698(&local_370);
  }
  local_370 = (long *)*param_8;
  local_330 = param_8[2];
  local_530 = (undefined8 *)*param_5;
  local_4c0 = &local_370;
  local_320 = (undefined8 *)param_8[1];
  lStack_328 = *param_8;
  local_310 = param_8[3];
  lStack_318 = param_8[2];
  local_300 = param_8[5];
  lStack_308 = param_8[4];
  lStack_2f8 = param_8[6];
  plStack_4b8 = (long *)&local_530;
  local_2f0 = (undefined8 *)0x0;
  local_2e8 = 0;
  local_4b0 = (long *)local_350;
  ppuStack_4a8 = &local_340;
  local_340 = local_370;
  lStack_2e0 = lStack_2f8;
  FUN_01697120(&local_4c0);
  lStack_518 = param_5[3];
  local_520 = param_5[2];
  lStack_508 = param_5[5];
  local_510 = param_5[4];
  lStack_528 = param_5[1];
  local_530 = (undefined8 *)*param_5;
  lStack_328 = param_5[2];
  local_2f0 = (undefined8 *)param_5[6];
  local_4b0 = (long *)param_8[2];
  local_4c0 = (undefined8 **)(*param_8 + param_8[6] * 0xc);
  lStack_4a0 = param_8[1];
  ppuStack_4a8 = (undefined8 **)*param_8;
  lStack_490 = param_8[3];
  lStack_498 = param_8[2];
  lStack_480 = param_8[5];
  local_488 = param_8[4];
  local_478 = param_8[6];
  local_338 = (undefined1 *)(*param_5 + (long)local_2f0 * 0xc);
  lStack_2e0 = uVar3;
  local_2e8 = uVar2;
  local_2b8 = 3;
  lStack_468 = uVar3;
  local_470 = uVar2;
  local_460 = local_478;
  local_370 = (long *)local_350;
  local_368 = &local_340;
  local_360 = auStack_378;
  local_358 = &local_4c0;
  local_350[0] = local_4c0;
  local_340 = param_1;
  local_320 = local_530;
  lStack_318 = lStack_528;
  local_310 = local_520;
  lStack_308 = lStack_518;
  local_300 = local_510;
  lStack_2f8 = lStack_508;
  local_2d8 = local_2f0;
  local_2d0 = param_1;
  local_2c8 = (long)local_338;
  FUN_016974b0(&local_370);
  lStack_518 = param_5[3];
  local_520 = param_5[2];
  lStack_508 = param_5[5];
  local_510 = param_5[4];
  lStack_528 = param_5[1];
  local_530 = (undefined8 *)*param_5;
  lStack_328 = param_5[2];
  local_2f0 = (undefined8 *)param_5[6];
  local_4b0 = (long *)param_8[2];
  local_470 = param_8[1] + -3;
  local_4c0 = (undefined8 **)(*param_8 + param_8[6] * local_470 * 4);
  lStack_4a0 = param_8[1];
  ppuStack_4a8 = (undefined8 **)*param_8;
  lStack_490 = param_8[3];
  lStack_498 = param_8[2];
  lStack_480 = param_8[5];
  local_488 = param_8[4];
  local_478 = param_8[6];
  local_2e8 = param_5[1] + -3;
  local_338 = (undefined1 *)(*param_5 + (long)local_2f0 * local_2e8 * 4);
  lStack_2e0 = 0;
  local_2b8 = 3;
  lStack_468 = 0;
  local_460 = local_478;
  local_370 = (long *)local_350;
  local_368 = &local_340;
  local_360 = auStack_378;
  local_358 = &local_4c0;
  local_350[0] = local_4c0;
  local_340 = param_1;
  local_320 = local_530;
  lStack_318 = lStack_528;
  local_310 = local_520;
  lStack_308 = lStack_518;
  local_300 = local_510;
  lStack_2f8 = lStack_508;
  local_2d8 = local_2f0;
  local_2d0 = param_1;
  local_2c8 = (long)local_338;
  FUN_016974b0(&local_370);
  *(undefined4 *)(param_9 + 0x28) = 0;
  param_9[0x25] = 0;
  param_9[0x24] = 0;
  param_9[0x27] = 0;
  param_9[0x26] = 0;
  param_9[0x21] = 0;
  param_9[0x20] = 0;
  param_9[0x23] = 0;
  param_9[0x22] = 0;
  param_9[0x1d] = 0;
  param_9[0x1c] = 0;
  param_9[0x1f] = 0;
  param_9[0x1e] = 0;
  param_9[0x19] = 0;
  param_9[0x18] = 0;
  param_9[0x1b] = 0;
  param_9[0x1a] = 0;
  param_9[0x15] = 0;
  param_9[0x14] = 0;
  param_9[0x17] = 0;
  param_9[0x16] = 0;
  param_9[0x11] = 0;
  param_9[0x10] = 0;
  param_9[0x13] = 0;
  param_9[0x12] = 0;
  param_9[0xd] = 0;
  param_9[0xc] = 0;
  param_9[0xf] = 0;
  param_9[0xe] = 0;
  param_9[9] = 0;
  param_9[8] = 0;
  param_9[0xb] = 0;
  param_9[10] = 0;
  param_9[5] = 0;
  param_9[4] = 0;
  param_9[7] = 0;
  param_9[6] = 0;
  param_9[1] = 0;
  *param_9 = 0;
  param_9[3] = 0;
  param_9[2] = 0;
  uStack_398 = 0;
  local_3a0 = 0;
  uStack_388 = 0;
  uStack_390 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  uStack_3a8 = 0;
  uStack_3b0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  uStack_3c8 = 0;
  uStack_3d0 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_418 = 0;
  local_420 = 0;
  uStack_408 = 0;
  uStack_410 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  local_478 = 0;
  lStack_480 = 0;
  lStack_468 = 0;
  local_470 = 0;
  lStack_498 = 0;
  lStack_4a0 = 0;
  local_488 = 0;
  lStack_490 = 0;
  plStack_4b8 = (long *)0x0;
  local_4c0 = (undefined8 **)0x0;
  ppuStack_4a8 = (undefined8 **)0x0;
  local_4b0 = (long *)0x0;
  lStack_328 = 9;
  local_330 = 9;
  local_380 = 0;
  local_320 = (undefined8 *)0x9;
  local_340 = &local_310;
  local_338 = auStack_1c0;
  FUN_00a35900(0x3f800000,9,9,9,param_10,9,param_6,9,&local_4c0,9,&local_340,0);
  lStack_328 = 9;
  local_330 = 9;
  local_320 = (undefined8 *)0x9;
  local_340 = &local_310;
  local_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_4c0,9,param_10,9,param_9,9,&local_340,0);
  uStack_398 = 0;
  local_3a0 = 0;
  uStack_388 = 0;
  uStack_390 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  uStack_3a8 = 0;
  uStack_3b0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
  uStack_3c8 = 0;
  uStack_3d0 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_418 = 0;
  local_420 = 0;
  uStack_408 = 0;
  uStack_410 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  local_478 = 0;
  lStack_480 = 0;
  lStack_468 = 0;
  local_470 = 0;
  lStack_498 = 0;
  lStack_4a0 = 0;
  local_488 = 0;
  lStack_490 = 0;
  plStack_4b8 = (long *)0x0;
  local_4c0 = (undefined8 **)0x0;
  ppuStack_4a8 = (undefined8 **)0x0;
  local_4b0 = (long *)0x0;
  lStack_328 = 9;
  local_330 = 9;
  local_380 = 0;
  local_320 = (undefined8 *)0x9;
  local_340 = &local_310;
  local_338 = auStack_1c0;
  FUN_00a35900(0x3f800000,9,9,9,param_11,9,param_7,9,&local_4c0,9,&local_340,0);
  lStack_328 = 9;
  local_330 = 9;
  local_320 = (undefined8 *)0x9;
  local_340 = &local_310;
  local_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_4c0,9,param_11,9,param_9,9,&local_340,0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01696068  FUN_01696068  size=992

void FUN_01696068(undefined8 *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  
  puVar6 = (ulong *)param_1[3];
  if ((*puVar6 & 3) != 0) {
    FUN_01696448();
    return;
  }
  uVar8 = puVar6[0xc];
  uVar7 = puVar6[2];
  uVar9 = (ulong)-((uint)*puVar6 >> 2) & 3;
  if ((long)uVar7 <= (long)uVar9) {
    uVar9 = uVar7;
  }
  uVar10 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar11 = 0;
    do {
      lVar16 = uVar11 * 4;
      uVar11 = uVar11 + 1;
      pfVar3 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar16);
      *(float *)(*(long *)*param_1 + lVar16) =
           *pfVar3 + *pfVar1 * (pfVar3[1] + pfVar1[0x32] * pfVar3[2] * pfVar1[100]);
    } while (uVar9 != uVar11);
  }
  lVar16 = uVar10 + uVar9;
  if (0 < (long)uVar10) {
    lVar12 = uVar9 << 2;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 + 4;
      pfVar1 = *(float **)(param_1[1] + 0x70);
      lVar13 = *(long *)*param_1;
      fVar18 = *pfVar1;
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar12);
      uVar17 = *puVar2;
      uVar21 = puVar2[0x19];
      fVar20 = pfVar1[1];
      fVar22 = pfVar1[2];
      uVar19 = puVar2[0x32];
      ((undefined8 *)(lVar13 + lVar12))[1] =
           CONCAT44(fVar18 * (float)((ulong)puVar2[1] >> 0x20) +
                    (float)((ulong)puVar2[0x1a] >> 0x20) * fVar20 +
                    (float)((ulong)puVar2[0x33] >> 0x20) * fVar22,
                    fVar18 * (float)puVar2[1] + (float)puVar2[0x1a] * fVar20 +
                    (float)puVar2[0x33] * fVar22);
      *(undefined8 *)(lVar13 + lVar12) =
           CONCAT44(fVar18 * (float)((ulong)uVar17 >> 0x20) +
                    (float)((ulong)uVar21 >> 0x20) * fVar20 +
                    (float)((ulong)uVar19 >> 0x20) * fVar22,
                    fVar18 * (float)uVar17 + (float)uVar21 * fVar20 + (float)uVar19 * fVar22);
      lVar12 = lVar12 + 0x10;
    } while ((long)uVar10 < lVar16);
  }
  uVar8 = (ulong)(uint)-(int)uVar8 & 3;
  if (lVar16 < (long)uVar7) {
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4 + 200;
    do {
      lVar14 = lVar16 * 4;
      lVar16 = lVar16 + 1;
      pfVar3 = *(float **)param_1[1];
      lVar13 = ((long *)param_1[1])[1];
      pfVar1 = (float *)(lVar13 + lVar12);
      lVar12 = lVar12 + 4;
      *(float *)(*(long *)*param_1 + lVar14) =
           *pfVar3 + pfVar1[-0x32] *
                     (pfVar3[1] + *pfVar1 * pfVar3[2] * *(float *)(lVar13 + lVar14 + 400));
    } while (lVar16 < (long)uVar7);
  }
  uVar10 = (long)(uVar9 + uVar8) % 4;
  uVar9 = uVar7;
  if ((long)uVar10 <= (long)uVar7) {
    uVar9 = uVar10;
  }
  uVar10 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar11 = 0;
    do {
      lVar12 = uVar11 * 4;
      uVar11 = uVar11 + 1;
      lVar16 = *(long *)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar12);
      *(float *)(*(long *)*param_1 + lVar12 + 200) =
           *(float *)(lVar16 + 0xc) +
           *pfVar1 * (*(float *)(lVar16 + 0x10) +
                     pfVar1[0x32] * *(float *)(lVar16 + 0x14) * pfVar1[100]);
    } while (uVar9 != uVar11);
  }
  if (0 < (long)uVar10) {
    lVar16 = uVar9 << 2;
    uVar11 = uVar9;
    do {
      uVar11 = uVar11 + 4;
      lVar12 = *(long *)(param_1[1] + 0x70);
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar16);
      uVar17 = *puVar2;
      fVar18 = *(float *)(lVar12 + 0xc);
      fVar22 = *(float *)(lVar12 + 0x10);
      uVar21 = puVar2[0x19];
      fVar20 = *(float *)(lVar12 + 0x14);
      uVar19 = puVar2[0x32];
      lVar12 = *(long *)*param_1 + lVar16;
      lVar16 = lVar16 + 0x10;
      *(ulong *)(lVar12 + 0xd0) =
           CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar18 +
                    (float)((ulong)puVar2[0x1a] >> 0x20) * fVar22 +
                    (float)((ulong)puVar2[0x33] >> 0x20) * fVar20,
                    (float)puVar2[1] * fVar18 + (float)puVar2[0x1a] * fVar22 +
                    (float)puVar2[0x33] * fVar20);
      *(ulong *)(lVar12 + 200) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar18 +
                    (float)((ulong)uVar21 >> 0x20) * fVar22 +
                    (float)((ulong)uVar19 >> 0x20) * fVar20,
                    (float)uVar17 * fVar18 + (float)uVar21 * fVar22 + (float)uVar19 * fVar20);
    } while ((long)uVar11 < (long)(uVar10 + uVar9));
  }
  if ((long)(uVar10 + uVar9) < (long)uVar7) {
    lVar16 = uVar9 + uVar10 + 100;
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4;
    do {
      lVar15 = lVar16 + -99;
      lVar14 = *(long *)param_1[1];
      lVar4 = ((long *)param_1[1])[1];
      pfVar1 = (float *)(lVar4 + lVar12);
      lVar5 = lVar16 * 4;
      lVar13 = *(long *)*param_1 + lVar12;
      lVar16 = lVar16 + 1;
      lVar12 = lVar12 + 4;
      *(float *)(lVar13 + 200) =
           *(float *)(lVar14 + 0xc) +
           *pfVar1 * (*(float *)(lVar14 + 0x10) +
                     pfVar1[0x32] * *(float *)(lVar14 + 0x14) * *(float *)(lVar4 + lVar5));
    } while (lVar15 < (long)uVar7);
  }
  uVar8 = (long)(uVar9 + uVar8) % 4;
  uVar9 = uVar7;
  if ((long)uVar8 <= (long)uVar7) {
    uVar9 = uVar8;
  }
  uVar8 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar10 = 0;
    do {
      lVar12 = uVar10 * 4;
      uVar10 = uVar10 + 1;
      lVar16 = *(long *)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar12);
      *(float *)(*(long *)*param_1 + lVar12 + 400) =
           *(float *)(lVar16 + 0x18) +
           *pfVar1 * (*(float *)(lVar16 + 0x1c) +
                     pfVar1[0x32] * *(float *)(lVar16 + 0x20) * pfVar1[100]);
    } while (uVar9 != uVar10);
  }
  if (0 < (long)uVar8) {
    lVar16 = uVar9 * 4 + 400;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 + 4;
      lVar12 = *(long *)(param_1[1] + 0x70);
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar16);
      fVar18 = *(float *)(lVar12 + 0x18);
      fVar20 = *(float *)(lVar12 + 0x1c);
      uVar17 = puVar2[-0x32];
      uVar21 = puVar2[-0x19];
      fVar22 = *(float *)(lVar12 + 0x20);
      uVar19 = *puVar2;
      lVar12 = *(long *)*param_1;
      ((undefined8 *)(lVar12 + lVar16))[1] =
           CONCAT44((float)((ulong)puVar2[-0x31] >> 0x20) * fVar18 +
                    (float)((ulong)puVar2[-0x18] >> 0x20) * fVar20 +
                    (float)((ulong)puVar2[1] >> 0x20) * fVar22,
                    (float)puVar2[-0x31] * fVar18 + (float)puVar2[-0x18] * fVar20 +
                    (float)puVar2[1] * fVar22);
      *(undefined8 *)(lVar12 + lVar16) =
           CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar18 +
                    (float)((ulong)uVar21 >> 0x20) * fVar20 +
                    (float)((ulong)uVar19 >> 0x20) * fVar22,
                    (float)uVar17 * fVar18 + (float)uVar21 * fVar20 + (float)uVar19 * fVar22);
      lVar16 = lVar16 + 0x10;
    } while ((long)uVar10 < (long)(uVar8 + uVar9));
  }
  if ((long)(uVar8 + uVar9) < (long)uVar7) {
    lVar16 = uVar9 + uVar8 + 0x32;
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4 + 400;
    do {
      lVar14 = lVar16 + -0x31;
      lVar16 = lVar16 + 1;
      lVar13 = *(long *)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar12);
      *(float *)(*(long *)*param_1 + lVar12) =
           *(float *)(lVar13 + 0x18) +
           pfVar1[-100] *
           (*(float *)(lVar13 + 0x1c) + pfVar1[-0x32] * *(float *)(lVar13 + 0x20) * *pfVar1);
      lVar12 = lVar12 + 4;
    } while (lVar14 < (long)uVar7);
  }
  return;
}


// ==== 01696448  FUN_01696448  size=284

void FUN_01696448(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (0 < *(long *)(param_1[3] + 0x10)) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      pfVar2 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar4);
      *(float *)(*(long *)*param_1 + lVar4) =
           *pfVar2 + *pfVar1 * (pfVar2[1] + pfVar1[0x32] * pfVar2[2] * pfVar1[100]);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0;
      do {
        lVar5 = lVar3 * 4;
        lVar3 = lVar3 + 1;
        lVar4 = *(long *)param_1[1];
        pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
        *(float *)(*(long *)*param_1 + lVar5 + 200) =
             *(float *)(lVar4 + 0xc) +
             *pfVar1 * (*(float *)(lVar4 + 0x10) +
                       pfVar1[0x32] * *(float *)(lVar4 + 0x14) * pfVar1[100]);
      } while (lVar3 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 0;
        do {
          lVar5 = lVar3 * 4;
          lVar3 = lVar3 + 1;
          lVar4 = *(long *)param_1[1];
          pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
          *(float *)(*(long *)*param_1 + lVar5 + 400) =
               *(float *)(lVar4 + 0x18) +
               *pfVar1 * (*(float *)(lVar4 + 0x1c) +
                         pfVar1[0x32] * *(float *)(lVar4 + 0x20) * pfVar1[100]);
        } while (lVar3 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 01696564  FUN_01696564  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01696564(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined1 **ppuVar6;
  undefined4 uVar7;
  undefined1 **local_870;
  undefined8 uStack_868;
  undefined8 local_860;
  undefined8 uStack_858;
  undefined1 *local_850;
  undefined1 *puStack_848;
  undefined8 local_840;
  undefined8 uStack_838;
  undefined8 local_830;
  undefined1 auStack_820 [1808];
  undefined1 auStack_110 [232];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[2] != 0) {
    if (param_1[2] == 1) {
      uVar4 = param_3[1];
      if (uVar4 >> 0x3e != 0) {
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar2 = *param_1;
      uVar3 = param_1[0xc];
      local_860 = *param_2;
      uStack_858 = param_2[5];
      uVar7 = *param_4;
      if (uVar4 != 0) {
        puVar5 = (undefined4 *)*param_3;
        ppuVar6 = &local_850;
        do {
          uVar4 = uVar4 - 1;
          *(undefined4 *)ppuVar6 = *puVar5;
          puVar5 = puVar5 + 0x32;
          ppuVar6 = (undefined1 **)((long)ppuVar6 + 4);
        } while (uVar4 != 0);
      }
      local_870 = &local_850;
      uStack_868 = 1;
      FUN_00a3510c(uVar7,6,9,&local_860,&local_870,uVar2,uVar3);
    }
    else {
      local_830 = 9;
      local_850 = auStack_820;
      puStack_848 = auStack_110;
      uStack_838 = _UNK_004115c8;
      local_840 = _DAT_004115c0;
      FUN_00a36424(*param_4,param_3[2],6,9,*param_3,param_3[6],*param_2,param_2[5],*param_1,
                   param_1[0xc],&local_850,0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01696698  FUN_01696698  size=904

void FUN_01696698(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  undefined8 uVar34;
  
  puVar12 = (ulong *)param_1[3];
  if ((*puVar12 & 3) == 0) {
    uVar7 = puVar12[0xc];
    uVar11 = puVar12[2];
    uVar13 = (ulong)-((uint)*puVar12 >> 2) & 3;
    lVar8 = 0;
    lVar9 = 0;
    if ((long)uVar11 <= (long)uVar13) {
      uVar13 = uVar11;
    }
    do {
      if (0 < (long)uVar13) {
        uVar15 = 0;
        do {
          plVar4 = (long *)param_1[1];
          lVar10 = uVar15 * 4;
          uVar15 = uVar15 + 1;
          pfVar1 = (float *)(plVar4[6] + lVar10);
          pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar9 * 4);
          *(float *)(*(long *)*param_1 + lVar8 + lVar10) =
               *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
               pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
               pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
               pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
        } while (uVar13 != uVar15);
      }
      uVar15 = uVar11 - uVar13 & 0xfffffffffffffffc;
      lVar10 = uVar15 + uVar13;
      if (0 < (long)uVar15) {
        lVar6 = lVar9 * 9;
        lVar14 = uVar13 << 2;
        uVar15 = uVar13;
        do {
          uVar15 = uVar15 + 4;
          lVar16 = *(long *)(param_1[1] + 0x68);
          fVar17 = *(float *)(lVar16 + lVar9 * 0x24);
          puVar3 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar14);
          uVar24 = *puVar3;
          fVar18 = *(float *)(lVar16 + (lVar6 + 1) * 4);
          uVar30 = puVar3[0x19];
          fVar21 = *(float *)(lVar16 + (lVar6 + 2) * 4);
          uVar25 = puVar3[0x32];
          fVar28 = *(float *)(lVar16 + (lVar6 + 3) * 4);
          uVar31 = puVar3[0x4b];
          fVar33 = *(float *)(lVar16 + (lVar6 + 4) * 4);
          uVar26 = puVar3[100];
          fVar19 = *(float *)(lVar16 + (lVar6 + 5) * 4);
          uVar32 = puVar3[0x7d];
          fVar22 = *(float *)(lVar16 + (lVar6 + 6) * 4);
          uVar27 = puVar3[0x96];
          fVar29 = *(float *)(lVar16 + (lVar6 + 7) * 4);
          uVar34 = puVar3[0xaf];
          fVar20 = *(float *)(lVar16 + (lVar6 + 8) * 4);
          uVar23 = puVar3[200];
          puVar5 = (undefined8 *)(*(long *)*param_1 + lVar8 + lVar14);
          puVar5[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar17 +
                               (float)((ulong)puVar3[0x1a] >> 0x20) * fVar18 +
                               (float)((ulong)puVar3[0x33] >> 0x20) * fVar21 +
                               (float)((ulong)puVar3[0x4c] >> 0x20) * fVar28 +
                               (float)((ulong)puVar3[0x65] >> 0x20) * fVar33 +
                               (float)((ulong)puVar3[0x7e] >> 0x20) * fVar19 +
                               (float)((ulong)puVar3[0x97] >> 0x20) * fVar22 +
                               (float)((ulong)puVar3[0xb0] >> 0x20) * fVar29 +
                               (float)((ulong)puVar3[0xc9] >> 0x20) * fVar20,
                               (float)puVar3[1] * fVar17 + (float)puVar3[0x1a] * fVar18 +
                               (float)puVar3[0x33] * fVar21 + (float)puVar3[0x4c] * fVar28 +
                               (float)puVar3[0x65] * fVar33 + (float)puVar3[0x7e] * fVar19 +
                               (float)puVar3[0x97] * fVar22 + (float)puVar3[0xb0] * fVar29 +
                               (float)puVar3[0xc9] * fVar20);
          *puVar5 = CONCAT44((float)((ulong)uVar24 >> 0x20) * fVar17 +
                             (float)((ulong)uVar30 >> 0x20) * fVar18 +
                             (float)((ulong)uVar25 >> 0x20) * fVar21 +
                             (float)((ulong)uVar31 >> 0x20) * fVar28 +
                             (float)((ulong)uVar26 >> 0x20) * fVar33 +
                             (float)((ulong)uVar32 >> 0x20) * fVar19 +
                             (float)((ulong)uVar27 >> 0x20) * fVar22 +
                             (float)((ulong)uVar34 >> 0x20) * fVar29 +
                             (float)((ulong)uVar23 >> 0x20) * fVar20,
                             (float)uVar24 * fVar17 + (float)uVar30 * fVar18 +
                             (float)uVar25 * fVar21 + (float)uVar31 * fVar28 +
                             (float)uVar26 * fVar33 + (float)uVar32 * fVar19 +
                             (float)uVar27 * fVar22 + (float)uVar34 * fVar29 +
                             (float)uVar23 * fVar20);
          lVar14 = lVar14 + 0x10;
        } while ((long)uVar15 < lVar10);
      }
      for (; lVar10 < (long)uVar11; lVar10 = lVar10 + 1) {
        plVar4 = (long *)param_1[1];
        pfVar1 = (float *)(plVar4[6] + lVar10 * 4);
        pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar9 * 4);
        *(float *)(*(long *)*param_1 + lVar8 + lVar10 * 4) =
             *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
             pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
             pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
             pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
      }
      uVar15 = (long)(uVar13 + ((ulong)(uint)-(int)uVar7 & 3)) % 4;
      lVar9 = lVar9 + 1;
      uVar13 = uVar11;
      if ((long)uVar15 <= (long)uVar11) {
        uVar13 = uVar15;
      }
      lVar8 = lVar8 + 200;
    } while (lVar9 != 6);
  }
  else {
    lVar8 = 0;
    lVar9 = 0;
    do {
      if (0 < (long)puVar12[2]) {
        lVar10 = 0;
        do {
          plVar4 = (long *)param_1[1];
          lVar14 = lVar10 * 4;
          lVar10 = lVar10 + 1;
          pfVar1 = (float *)(plVar4[6] + lVar14);
          pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar9 * 4);
          *(float *)(*(long *)*param_1 + lVar8 + lVar14) =
               *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
               pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
               pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
               pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
          puVar12 = (ulong *)param_1[3];
        } while (lVar10 < (long)puVar12[2]);
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 200;
    } while (lVar9 != 6);
  }
  return;
}


