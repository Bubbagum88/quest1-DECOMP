// module-bolt-dsp part 13 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b84568  FUN_00b84568  [none]
//   00b84800  FUN_00b84800  [none]
//   00b848c8  FUN_00b848c8  [none]
//   00be8144  FUN_00be8144  [none]
//   00beacb8  FUN_00beacb8  [none]
//   00c2f234  FUN_00c2f234  [none]
//   00c2f374  FUN_00c2f374  [none]
//   00c2f3f0  FUN_00c2f3f0  [none]
//   00c2f4f8  FUN_00c2f4f8  [none]
//   00c2f524  FUN_00c2f524  [none]
//   00c2f53c  FUN_00c2f53c  [none]
//   00c2f5bc  FUN_00c2f5bc  [none]
//   00c2fd88  FUN_00c2fd88  [none]
//   00c2fde4  FUN_00c2fde4  [none]
//   00c30634  FUN_00c30634  [none]
//   00c3064c  FUN_00c3064c  [none]
//   00c3065c  FUN_00c3065c  [none]
//   00c3066c  FUN_00c3066c  [none]
//   00c30718  FUN_00c30718  [none]
//   00c313f4  FUN_00c313f4  [none]
//   00c31740  FUN_00c31740  [none]
//   00c31b94  FUN_00c31b94  [none]
//   00c31c84  FUN_00c31c84  [none]
//   00c327a8  FUN_00c327a8  [none]
//   00c3288c  FUN_00c3288c  [none]
//   00c328cc  FUN_00c328cc  [none]
//   00c328f8  FUN_00c328f8  [none]
//   00c329c4  FUN_00c329c4  [none]
//   00c329dc  FUN_00c329dc  [none]
//   00c32a5c  FUN_00c32a5c  [none]
//   00c32b10  FUN_00c32b10  [none]
//   00c33028  FUN_00c33028  [none]
//   00c3312c  FUN_00c3312c  [none]
//   00c33168  FUN_00c33168  [none]
//   00c331a0  FUN_00c331a0  [none]
//   00c3339c  FUN_00c3339c  [none]
//   00c333b4  FUN_00c333b4  [none]
//   00c333c4  FUN_00c333c4  [none]
//   00c334c4  FUN_00c334c4  [none]
//   00c33a30  FUN_00c33a30  [none]
//   00ca5cdc  FUN_00ca5cdc  [none]
//   00ca5d28  FUN_00ca5d28  [none]
//   00ca5d68  FUN_00ca5d68  [none]

// ==== 00b84568  FUN_00b84568  size=644

long * FUN_00b84568(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar2 = *param_2;
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar6 = (uVar6 ^ uVar2 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar9 = uVar6 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 & uVar8 - 1;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00b84620:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00b84620;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar5 = plVar7[1];
          if (uVar5 != uVar9) {
            if (uVar8 <= uVar5) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar1 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  lVar3 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
                    /* try { // try from 00b84710 to 00b84717 has its CatchHandler @ 00b847ec */
    FUN_00751e50(param_1,uVar2);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x00b84780;
    }
    if (uVar9 < uVar8) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar9;
      goto joined_r0x00b84780;
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar2 * uVar8;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00b8469c;
LAB_00b84738:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00b847c4;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar2 = uVar2 & uVar8 - 1;
    }
    else if (uVar8 <= uVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      uVar2 = uVar2 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x00b84780:
    if (plVar4 == (long *)0x0) goto LAB_00b84738;
LAB_00b8469c:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00b847c4:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00b84800  FUN_00b84800  size=196

void FUN_00b84800(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  void *pvVar6;
  
  uVar5 = *(uint *)(param_1 + 5);
                    /* try { // try from 00b848b0 to 00b848bb has its CatchHandler @ 00b848c4 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == ((ulong)(param_1 + 5) | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) break;
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar6 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar6;
  }
  pvVar6 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar6 != (void *)0x0) {
    free(pvVar6);
    return;
  }
  return;
}


// ==== 00b848c8  FUN_00b848c8  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b848c8(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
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
  local_138 = 0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b84944 to 00b8496f has its CatchHandler @ 00b849b4 */
  local_150 = param_6;
  uStack_148 = param_7;
  local_140 = param_1;
  uStack_130 = param_8;
  local_120 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x33ad,&local_150,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00be8144  FUN_00be8144  size=204

void FUN_00be8144(long *param_1,undefined8 param_2,ulong param_3,long param_4)

{
  undefined *puVar1;
  long *plVar2;
  byte local_48;
  char local_47 [7];
  char cStack_40;
  char acStack_3f [7];
  undefined1 local_38;
  undefined7 uStack_37;
  
  *(undefined1 *)(param_1 + 1) = 0;
  puVar1 = PTR_DAT_0199d9c8;
  param_1[2] = param_4;
  *param_1 = (long)(puVar1 + 0x10);
  FUN_01911874(param_1 + 3);
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  if ((param_3 & 1) == 0) {
    local_48 = 0x1e;
    local_47[0] = s_RELOC_TELEMETRY_003b04e0[0];
    local_47[1] = s_RELOC_TELEMETRY_003b04e0[1];
    local_47[2] = s_RELOC_TELEMETRY_003b04e0[2];
    local_47[3] = s_RELOC_TELEMETRY_003b04e0[3];
    local_47[4] = s_RELOC_TELEMETRY_003b04e0[4];
    local_47[5] = s_RELOC_TELEMETRY_003b04e0[5];
    local_47[6] = s_RELOC_TELEMETRY_003b04e0[6];
    cStack_40 = s_RELOC_TELEMETRY_003b04e0[7];
    acStack_3f[0] = s_RELOC_TELEMETRY_003b04e0[8];
    acStack_3f[1] = s_RELOC_TELEMETRY_003b04e0[9];
    acStack_3f[2] = s_RELOC_TELEMETRY_003b04e0[10];
    acStack_3f[3] = s_RELOC_TELEMETRY_003b04e0[0xb];
    acStack_3f[4] = s_RELOC_TELEMETRY_003b04e0[0xc];
    acStack_3f[5] = s_RELOC_TELEMETRY_003b04e0[0xd];
    acStack_3f[6] = s_RELOC_TELEMETRY_003b04e0[0xe];
    local_38 = 0;
                    /* try { // try from 00be81d8 to 00be81eb has its CatchHandler @ 00be8210 */
    FUN_00e22ff4(param_1 + 8,1,5,&local_48);
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT71(uStack_37,local_38));
    }
  }
  else {
                    /* try { // try from 00be8190 to 00be8197 has its CatchHandler @ 00be8240 */
    plVar2 = (long *)FUN_0068b3fc(0x10);
    *plVar2 = (long)(PTR_DAT_0199d9d0 + 0x10);
    plVar2[1] = 0;
    *(undefined1 *)(plVar2 + 1) = 0;
    param_1[8] = (long)plVar2;
  }
  return;
}


// ==== 00beacb8  FUN_00beacb8  size=120

void FUN_00beacb8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_0199d9e8 + 0x10);
  FUN_01911874(param_1 + 2);
                    /* try { // try from 00beacf0 to 00beacfb has its CatchHandler @ 00bead74 */
  FUN_01911874(param_1 + 5,param_3);
                    /* try { // try from 00beacfc to 00bead03 has its CatchHandler @ 00bead44 */
  lVar1 = FUN_0068b3fc(0xdcc0);
                    /* try { // try from 00bead08 to 00bead0b has its CatchHandler @ 00bead30 */
  FUN_00beb434();
  param_1[8] = lVar1;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  return;
}


// ==== 00c2f234  FUN_00c2f234  size=160

void FUN_00c2f234(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_0199df08 + 0x10);
  FUN_01911874(param_1 + 2);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
                    /* try { // try from 00c2f27c to 00c2f283 has its CatchHandler @ 00c2f350 */
  lVar2 = FUN_0068b3fc(0x40);
                    /* try { // try from 00c2f288 to 00c2f28b has its CatchHandler @ 00c2f33c */
  FUN_00c313f4();
  param_1[10] = lVar2;
                    /* try { // try from 00c2f290 to 00c2f297 has its CatchHandler @ 00c2f2d4 */
  plVar3 = (long *)FUN_0068b3fc(0x38);
  puVar1 = PTR_DAT_0199df10;
  *(undefined1 *)(plVar3 + 1) = 0;
  plVar3[3] = 0;
  plVar3[2] = 0;
  plVar3[5] = 0;
  plVar3[4] = 0;
  *(undefined4 *)(plVar3 + 6) = 0x3f800000;
  *plVar3 = (long)(puVar1 + 0x10);
  param_1[0xb] = (long)plVar3;
  return;
}


// ==== 00c2f374  FUN_00c2f374  size=124

void FUN_00c2f374(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  __ptr = (undefined8 *)*(void **)((long)__ptr_00 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = *(void **)((long)__ptr_00 + 0x18);
  *(undefined8 *)((long)__ptr_00 + 0x18) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_00c2fd88(__ptr_00,*(undefined8 *)((long)__ptr_00 + 8));
  free(__ptr_00);
  return;
}


// ==== 00c2f3f0  FUN_00c2f3f0  size=220

void FUN_00c2f3f0(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long *plVar2;
  void *pvVar3;
  
  *param_1 = (long)(PTR_DAT_0199df08 + 0x10);
  plVar2 = param_1 + 0xb;
                    /* try { // try from 00c2f418 to 00c2f41b has its CatchHandler @ 00c2f4cc */
  FUN_00ca5d28(*plVar2);
  pvVar3 = (void *)*plVar2;
  *plVar2 = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_00c2fde4(pvVar3);
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar3 != (void *)0x0) {
    __ptr = (undefined8 *)*(void **)((long)pvVar3 + 0x28);
    while (__ptr != (undefined8 *)0x0) {
      pvVar1 = (void *)*__ptr;
      if ((*(byte *)(__ptr + 2) & 1) != 0) {
        free((void *)__ptr[4]);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar1;
    }
    pvVar1 = *(void **)((long)pvVar3 + 0x18);
    *(undefined8 *)((long)pvVar3 + 0x18) = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    FUN_00c2fd88(pvVar3,*(undefined8 *)((long)pvVar3 + 8));
    free(pvVar3);
  }
  FUN_01910d74(param_1 + 5);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
    return;
  }
  return;
}


// ==== 00c2f4f8  FUN_00c2f4f8  size=44

void FUN_00c2f4f8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00c2fde4(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c2f524  FUN_00c2f524  size=24

void FUN_00c2f524(void *param_1)

{
  FUN_00c2f3f0();
  free(param_1);
  return;
}


// ==== 00c2f53c  FUN_00c2f53c  size=108

void FUN_00c2f53c(long param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 00c2f584 to 00c2f593 has its CatchHandler @ 00c2f5a8 */
  FUN_00c2f5bc(param_1,&local_e0);
  FUN_00ca5cdc(*(undefined8 *)(param_1 + 0x58));
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 00c2f5bc  FUN_00c2f5bc  size=192

undefined8 FUN_00c2f5bc(long param_1,undefined8 param_2)

{
  undefined8 *__ptr;
  undefined8 uVar1;
  void *pvVar2;
  void *__ptr_00;
  
  uVar1 = FUN_0068b3fc(0x40);
                    /* try { // try from 00c2f5dc to 00c2f5df has its CatchHandler @ 00c2f688 */
  FUN_00c313f4();
                    /* try { // try from 00c2f5e4 to 00c2f5eb has its CatchHandler @ 00c2f67c */
  FUN_01910b30(param_1 + 0x28);
  __ptr_00 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  FUN_01910b6c(param_1 + 0x28);
                    /* try { // try from 00c2f600 to 00c2f613 has its CatchHandler @ 00c2f694 */
  uVar1 = FUN_006c6814(*(undefined8 *)(param_1 + 0x58));
  FUN_00c31740(__ptr_00,param_2,uVar1);
  __ptr = (undefined8 *)*(void **)((long)__ptr_00 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)((long)__ptr_00 + 0x18);
  *(undefined8 *)((long)__ptr_00 + 0x18) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  FUN_00c2fd88(__ptr_00,*(undefined8 *)((long)__ptr_00 + 8));
  free(__ptr_00);
  return 1;
}


// ==== 00c2fd88  FUN_00c2fd88  size=92

void FUN_00c2fd88(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_00c2fd88(param_1,*param_2);
    FUN_00c2fd88(param_1,param_2[1]);
    __ptr = (void *)param_2[10];
    if (__ptr != (void *)0x0) {
      param_2[0xb] = __ptr;
      free(__ptr);
    }
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 00c2fde4  FUN_00c2fde4  size=116

void FUN_00c2fde4(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199df10 + 0x10);
                    /* try { // try from 00c2fe00 to 00c2fe03 has its CatchHandler @ 00c2fe58 */
  FUN_00ca5d28();
  __ptr = (undefined8 *)param_1[4];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 00c30634  FUN_00c30634  size=24

void FUN_00c30634(undefined8 param_1,undefined8 param_2)

{
  DAT_019c7410 = param_1;
  DAT_019c7418 = param_2;
  return;
}


// ==== 00c3064c  FUN_00c3064c  size=16

undefined8 FUN_00c3064c(void)

{
  return DAT_019c7410;
}


// ==== 00c3065c  FUN_00c3065c  size=16

undefined8 FUN_00c3065c(void)

{
  return DAT_019c7408;
}


// ==== 00c3066c  FUN_00c3066c  size=116

undefined1  [16] FUN_00c3066c(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_38 [2];
  char local_28;
  
  FUN_00c30718(local_38);
                    /* try { // try from 00c30688 to 00c3068f has its CatchHandler @ 00c306e0 */
  auVar1 = FUN_00c30834(param_1,local_38[0]);
  __ptr = local_38[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_38[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if ((local_28 != '\0') && ((*(byte *)((long)__ptr + 0x10) & 1) != 0)) {
        free(*(void **)((long)__ptr + 0x20));
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 00c30718  FUN_00c30718  size=256

void FUN_00c30718(long *param_1,long param_2,char *param_3,int *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  undefined1 auStack_48 [8];
  
  lVar1 = FUN_0068b3fc(0x30);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c30814 to 00c30817 has its CatchHandler @ 00c3081c */
    FUN_0191156c(lVar1 + 0x10);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x11);
    *(char *)(lVar1 + 0x10) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c307b0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c30788 to 00c3078f has its CatchHandler @ 00c3081c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x18) = __n;
    *(void **)(lVar1 + 0x20) = __dest;
    *(ulong *)(lVar1 + 0x10) = uVar4 | 1;
  }
  memcpy(__dest,param_3,__n);
LAB_00c307b0:
  *(undefined1 *)((long)__dest + __n) = 0;
  iVar5 = *param_4;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(double *)(lVar1 + 0x28) = (double)(long)iVar5;
  uVar4 = (ulong)(*(byte *)(puVar3 + 2) >> 1);
  lVar1 = (long)puVar3 + 0x11;
  if ((*(byte *)(puVar3 + 2) & 1) != 0) {
    uVar4 = puVar3[3];
    lVar1 = puVar3[4];
  }
                    /* try { // try from 00c307ec to 00c307f3 has its CatchHandler @ 00c30818 */
  uVar2 = FUN_01914734(auStack_48,lVar1,uVar4);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c313f4  FUN_00c313f4  size=648

/* WARNING: Removing unreachable block (ram,0x00c31594) */
/* WARNING: Removing unreachable block (ram,0x00c315cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c313f4(undefined8 *param_1)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_bf8;
  undefined8 uStack_bf0;
  undefined8 uStack_be8;
  void *local_be0;
  void *pvStack_bd8;
  undefined8 local_bd0;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined4 local_bb8;
  uint local_910;
  uint local_650;
  ulong local_648;
  byte local_640 [16];
  void *local_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  void *local_610;
  void *pvStack_608;
  long local_600;
  undefined1 auStack_5f8 [1416];
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = param_1 + 1;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  lVar7 = DAT_019c7450;
  uVar6 = DAT_004188b8;
  uVar5 = _UNK_0040fbd8;
  uVar4 = _DAT_0040fbd0;
  if (DAT_019c7448 != DAT_019c7450) {
    lVar10 = DAT_019c7448;
    do {
      local_bf8 = uVar6;
      uStack_be8 = 0;
      uStack_bf0 = 0;
      pvStack_bd8 = (void *)0x0;
      local_be0 = (void *)0x0;
      local_bd0 = 0;
      local_648 = 5;
      uStack_bc0 = uVar5;
      local_bc8 = uVar4;
      local_bb8 = 0x6fcbd068;
      uVar9 = 4;
      do {
        uVar3 = *(uint *)((long)&local_bc8 + uVar9 * 4);
        *(uint *)((long)&local_bc8 + local_648 * 4) =
             (int)local_648 + (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965;
        uVar2 = local_648 + 1;
        uVar9 = local_648;
        local_648 = uVar2;
      } while (uVar2 < 0x15f);
      uVar3 = (local_650 ^ local_910) << 1;
      if ((int)(local_650 ^ local_910) < 0) {
        uVar3 = uVar3 ^ 0x71dcf;
      }
      uVar3 = (uint)local_bc8 & 0xfff80000 | uVar3 & 0x7ffff;
      local_bc8 = CONCAT44(local_bc8._4_4_,uVar3);
      if (uVar3 == 0) {
        lVar8 = 0x34;
        do {
          if (lVar8 == 0x5ac) {
            local_bc8 = CONCAT44(local_bc8._4_4_,0x80000000);
            break;
          }
          piVar1 = (int *)((long)&local_bf8 + lVar8);
          lVar8 = lVar8 + 4;
        } while (*piVar1 == 0);
      }
                    /* try { // try from 00c3157c to 00c31583 has its CatchHandler @ 00c3167c */
      local_be0 = (void *)FUN_0068b3fc(4000);
      local_bd0 = (long)local_be0 + 4000;
                    /* try { // try from 00c315d4 to 00c315df has its CatchHandler @ 00c31730 */
      pvStack_bd8 = local_be0;
      FUN_01911874(local_640,lVar10);
      pvStack_608 = pvStack_bd8;
      local_610 = local_be0;
      local_be0 = (void *)0x0;
      pvStack_bd8 = (void *)0x0;
      local_618 = uStack_be8;
      uStack_620 = uStack_bf0;
      local_628 = local_bf8;
      local_600 = local_bd0;
      local_bd0 = 0;
      memcpy(auStack_5f8,&local_bc8,0x588);
                    /* try { // try from 00c31618 to 00c31627 has its CatchHandler @ 00c3168c */
      FUN_00c31b94(param_1,local_640,local_640);
      if (local_610 != (void *)0x0) {
        pvStack_608 = local_610;
        free(local_610);
      }
      if ((local_640[0] & 1) != 0) {
        free(local_630);
      }
      if (local_be0 != (void *)0x0) {
        free(local_be0);
      }
      lVar10 = lVar10 + 0x18;
    } while (lVar10 != lVar7);
  }
  return;
}


// ==== 00c31740  FUN_00c31740  size=948

void FUN_00c31740(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  ulong *puVar5;
  size_t __n;
  ulong uVar6;
  undefined1 *__dest;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  undefined4 uVar14;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  byte local_a8;
  char acStack_a7 [7];
  long local_a0;
  char *local_98;
  long *local_90;
  size_t local_88;
  undefined1 *local_80;
  undefined1 auStack_78 [8];
  
  if ((long *)*param_1 != param_1 + 1) {
    plVar10 = (long *)*param_1;
    do {
      plVar8 = plVar10 + 4;
      FUN_01911874(&local_a8,plVar8);
      pcVar1 = local_98 + local_a0;
      pcVar2 = local_98;
      if ((local_a8 & 1) == 0) {
        pcVar1 = acStack_a7 + (local_a8 >> 1);
        pcVar2 = (char *)((ulong)&local_a8 | 1);
      }
      for (; pcVar2 != pcVar1; pcVar2 = pcVar2 + 1) {
        iVar4 = tolower((int)*pcVar2);
        *pcVar2 = (char)iVar4;
      }
                    /* try { // try from 00c317f8 to 00c3180b has its CatchHandler @ 00c31af8 */
      FUN_01912ccc(local_d8,"boltnn_",&local_a8);
                    /* try { // try from 00c3180c to 00c3181b has its CatchHandler @ 00c31b08 */
      puVar5 = (ulong *)FUN_01912694(local_d8,"_execution_time_ms_median");
      local_b0 = (char *)puVar5[2];
      uStack_b8 = puVar5[1];
      local_c0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      if (*(int *)((long)plVar10 + 0x4c) < 1) {
        uVar14 = 0xbf800000;
      }
      else {
        pcVar1 = (char *)((ulong)&local_c0 | 1);
        if ((local_c0 & 1) != 0) {
          pcVar1 = local_b0;
        }
        __n = strlen(pcVar1);
        if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c31aec to 00c31af3 has its CatchHandler @ 00c31af4 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_90);
        }
        if (__n < 0x17) {
          local_90 = (long *)CONCAT71(local_90._1_7_,(char)((int)__n << 1));
          __dest = (undefined1 *)((ulong)&local_90 | 1);
          if (__n != 0) goto LAB_00c318e0;
          *(undefined1 *)((ulong)&local_90 | 1) = 0;
          lVar7 = plVar10[10];
          lVar11 = plVar10[0xb];
          if (lVar7 == lVar11) goto LAB_00c31900;
LAB_00c3188c:
                    /* try { // try from 00c3188c to 00c318b3 has its CatchHandler @ 00c31b18 */
          uVar6 = FUN_016ec6a0();
          lVar12 = (long)((float)(ulong)(lVar11 - lVar7 >> 2) * 0.5);
          if ((uVar6 & 1) == 0) {
                    /* try { // try from 00c31910 to 00c31937 has its CatchHandler @ 00c31b18 */
            FUN_00755054(lVar7,lVar7 + lVar12 * 4,lVar11,auStack_78);
          }
          else {
            FUN_00753ce4(lVar7,lVar11);
          }
          dVar13 = (double)*(float *)(plVar10[10] + lVar12 * 4);
        }
        else {
          uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c318c8 to 00c318cf has its CatchHandler @ 00c31b58 */
          __dest = (undefined1 *)FUN_0068b3fc(uVar6);
          local_90 = (long *)(uVar6 | 1);
          local_88 = __n;
          local_80 = __dest;
LAB_00c318e0:
          memcpy(__dest,pcVar1,__n);
          __dest[__n] = 0;
          lVar7 = plVar10[10];
          lVar11 = plVar10[0xb];
          if (lVar7 != lVar11) goto LAB_00c3188c;
LAB_00c31900:
          dVar13 = NAN;
        }
        FUN_01765478(dVar13,param_2,&local_90);
        if (((ulong)local_90 & 1) != 0) {
          free(local_80);
        }
        lVar7 = plVar10[10];
        lVar11 = plVar10[0xb];
        if (lVar7 == lVar11) {
          uVar14 = 0x7fc00000;
        }
        else {
                    /* try { // try from 00c31954 to 00c319c7 has its CatchHandler @ 00c31b58 */
          uVar6 = FUN_016ec6a0();
          lVar12 = (long)((float)(ulong)(lVar11 - lVar7 >> 2) * 0.5);
          if ((uVar6 & 1) == 0) {
            FUN_00755054(lVar7,lVar7 + lVar12 * 4,lVar11,&local_90);
          }
          else {
            FUN_00753ce4(lVar7,lVar11);
          }
          uVar14 = *(undefined4 *)(plVar10[10] + lVar12 * 4);
        }
      }
      local_90 = plVar8;
      lVar7 = FUN_00c31c84(param_3,plVar8,&DAT_00459d43,&local_90,auStack_78);
      *(undefined4 *)(lVar7 + 0x28) = uVar14;
      if ((local_c0 & 1) == 0) {
        if ((local_d8[0] & 1) == 0) goto LAB_00c319dc;
LAB_00c31a00:
        free(local_c8);
        if ((local_a8 & 1) != 0) goto LAB_00c31a10;
LAB_00c319e4:
        plVar8 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) goto LAB_00c31a30;
LAB_00c31a20:
        do {
          plVar9 = plVar8;
          plVar8 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      else {
        free(local_b0);
        if ((local_d8[0] & 1) != 0) goto LAB_00c31a00;
LAB_00c319dc:
        if ((local_a8 & 1) == 0) goto LAB_00c319e4;
LAB_00c31a10:
        free(local_98);
        plVar8 = (long *)plVar10[1];
        if ((long *)plVar10[1] != (long *)0x0) goto LAB_00c31a20;
LAB_00c31a30:
        plVar8 = plVar10 + 2;
        plVar9 = (long *)*plVar8;
        if ((long *)*plVar9 != plVar10) {
          do {
            lVar7 = *plVar8;
            plVar8 = (long *)(lVar7 + 0x10);
            plVar9 = (long *)*plVar8;
          } while (*plVar9 != lVar7);
        }
      }
      plVar10 = plVar9;
    } while (plVar9 != param_1 + 1);
  }
  puVar3 = PTR_PTR_0199df20;
  for (plVar10 = (long *)param_1[5]; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
    if ((puVar3[0x10] & 0xf) != 0) {
      uVar6 = plVar10[3];
      lVar7 = plVar10[4];
      if ((*(byte *)(plVar10 + 2) & 1) == 0) {
        lVar7 = (long)plVar10 + 0x11;
        uVar6 = (ulong)(*(byte *)(plVar10 + 2) >> 1);
      }
      FUN_0069cf20(puVar3,1,"model not found {}",0x12,lVar7,uVar6);
    }
  }
  return;
}


// ==== 00c31b94  FUN_00c31b94  size=220

undefined1  [16] FUN_00c31b94(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x5f0);
                    /* try { // try from 00c31bd8 to 00c31bdf has its CatchHandler @ 00c31c70 */
    FUN_01911874(puVar4 + 4,param_3);
    uVar5 = *(undefined8 *)(param_3 + 0x20);
    uVar2 = *(undefined8 *)(param_3 + 0x18);
    puVar4[9] = *(undefined8 *)(param_3 + 0x28);
    puVar4[8] = uVar5;
    puVar4[7] = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0x30);
    puVar4[0xb] = *(undefined8 *)(param_3 + 0x38);
    puVar4[10] = uVar2;
    puVar4[0xc] = *(undefined8 *)(param_3 + 0x40);
    *(undefined8 *)(param_3 + 0x30) = 0;
    *(undefined8 *)(param_3 + 0x38) = 0;
    *(undefined8 *)(param_3 + 0x40) = 0;
    memcpy(puVar4 + 0xd,(void *)(param_3 + 0x48),0x588);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = puVar4;
  return auVar6;
}


// ==== 00c31c84  FUN_00c31c84  size=876

undefined1  [16] FUN_00c31c84(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x26;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00c31cc0 to 00c31cc7 has its CatchHandler @ 00c3201c */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x26 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00c31e80;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00c31e80;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00c31e80;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00c31e80;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00c31e80;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00c31e80;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 00c31e9c to 00c31ea3 has its CatchHandler @ 00c32008 */
  FUN_01911874(plVar13 + 2,*param_4);
  *(undefined4 *)(plVar13 + 5) = 0;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 00c31f14 to 00c31f1b has its CatchHandler @ 00c31ff0 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x00c31f84;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00c31f84;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00c31f3c;
LAB_00c31edc:
    *plVar13 = *plVar8;
LAB_00c31fbc:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x00c31f84:
    if (plVar8 != (long *)0x0) goto LAB_00c31edc;
LAB_00c31f3c:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x26 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00c31fbc;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00c31fd0:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_00c31e80:
  uVar7 = 0;
  goto LAB_00c31fd0;
}


// ==== 00c327a8  FUN_00c327a8  size=140

void FUN_00c327a8(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_0199df30 + 0x10);
  FUN_01911874(param_1 + 2);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
                    /* try { // try from 00c327ec to 00c327f3 has its CatchHandler @ 00c32868 */
  lVar2 = FUN_0068b3fc(0x8f00);
                    /* try { // try from 00c327f8 to 00c327fb has its CatchHandler @ 00c32854 */
  FUN_00c334c4();
  param_1[10] = lVar2;
  param_1[0xb] = 0;
                    /* try { // try from 00c32804 to 00c3280b has its CatchHandler @ 00c32834 */
  plVar3 = (long *)FUN_0068b3fc(0x38);
  puVar1 = PTR_DAT_0199df38;
  *(undefined1 *)(plVar3 + 1) = 0;
  *plVar3 = (long)(puVar1 + 0x10);
  param_1[0xb] = (long)plVar3;
  return;
}


// ==== 00c3288c  FUN_00c3288c  size=60

void FUN_00c3288c(undefined8 *param_1)

{
  long *__ptr;
  
  __ptr = (long *)*param_1;
  *param_1 = 0;
  if (__ptr != (long *)0x0) {
    *__ptr = (long)(PTR_DAT_0199df38 + 0x10);
                    /* try { // try from 00c328ac to 00c328b3 has its CatchHandler @ 00c328c8 */
    FUN_00ca5d28(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c328cc  FUN_00c328cc  size=44

void FUN_00c328cc(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00c331a0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c328f8  FUN_00c328f8  size=156

void FUN_00c328f8(long *param_1)

{
  long *__ptr;
  void *__ptr_00;
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_0199df30 + 0x10);
  plVar1 = param_1 + 0xb;
                    /* try { // try from 00c3291c to 00c3291f has its CatchHandler @ 00c32998 */
  FUN_00ca5d28(*plVar1);
  __ptr = (long *)*plVar1;
  *plVar1 = 0;
  if (__ptr != (long *)0x0) {
    *__ptr = (long)(PTR_DAT_0199df38 + 0x10);
                    /* try { // try from 00c3293c to 00c32943 has its CatchHandler @ 00c32994 */
    FUN_00ca5d28(__ptr);
    free(__ptr);
  }
  __ptr_00 = (void *)param_1[10];
  param_1[10] = 0;
  if (__ptr_00 != (void *)0x0) {
    FUN_00c331a0(__ptr_00);
    free(__ptr_00);
  }
  FUN_01910d74(param_1 + 5);
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 00c329c4  FUN_00c329c4  size=24

void FUN_00c329c4(void *param_1)

{
  FUN_00c328f8();
  free(param_1);
  return;
}


// ==== 00c329dc  FUN_00c329dc  size=108

void FUN_00c329dc(long param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 00c32a24 to 00c32a33 has its CatchHandler @ 00c32a48 */
  FUN_00c32a5c(param_1,&local_e0);
  FUN_00ca5cdc(*(undefined8 *)(param_1 + 0x58));
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 00c32a5c  FUN_00c32a5c  size=124

undefined8 FUN_00c32a5c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  void *__ptr;
  
  uVar1 = FUN_0068b3fc(0x8f00);
                    /* try { // try from 00c32a7c to 00c32a7f has its CatchHandler @ 00c32ae4 */
  FUN_00c334c4();
                    /* try { // try from 00c32a84 to 00c32a8b has its CatchHandler @ 00c32ad8 */
  FUN_01910b30(param_1 + 0x28);
  __ptr = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  FUN_01910b6c(param_1 + 0x28);
                    /* try { // try from 00c32aa0 to 00c32ab3 has its CatchHandler @ 00c32af0 */
  uVar1 = FUN_00ca66c4(*(undefined8 *)(param_1 + 0x58));
  FUN_00c33a30(__ptr,param_2,uVar1);
  FUN_00c331a0(__ptr);
  free(__ptr);
  return 1;
}


// ==== 00c32b10  FUN_00c32b10  size=1284

void FUN_00c32b10(double param_1,double param_2,long param_3,uint param_4)

{
  FUN_01910b30(param_3 + 0x28);
  if (param_4 < 0xb) {
    param_1 = param_1 * 1000.0;
    param_2 = param_2 * 1000.0;
    switch(param_4) {
    case 0:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
                    /* try { // try from 00c32ba0 to 00c32fff has its CatchHandler @ 00c33014 */
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x3ee8);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(undefined8 *)(param_3 + 0x50));
      }
      break;
    case 1:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x44a0);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x5b8);
      }
      break;
    case 2:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x4a58);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0xb70);
      }
      break;
    case 3:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x5010);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x1128);
      }
      break;
    case 4:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x55c8);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x16e0);
      }
      break;
    case 5:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x5b80);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x1c98);
      }
      break;
    case 6:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x6138);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x2250);
      }
      break;
    case 7:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x66f0);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x2808);
      }
      break;
    case 8:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x6ca8);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x2dc0);
      }
      break;
    case 9:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x7260);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x3378);
      }
      break;
    case 10:
      if (((0.0 < param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
        FUN_00b64afc((float)param_1,*(long *)(param_3 + 0x50) + 0x7818);
      }
      if (((0.0 < param_2) && (ABS(param_2) != INFINITY)) && (!NAN(ABS(param_2)))) {
        FUN_00b64afc((float)param_2,*(long *)(param_3 + 0x50) + 0x3930);
      }
    }
  }
  FUN_01910b6c(param_3 + 0x28);
  return;
}


// ==== 00c33028  FUN_00c33028  size=240

void FUN_00c33028(double param_1,long param_2,int param_3)

{
  FUN_01910b30(param_2 + 0x28);
  if (param_3 == 2) {
    if (((0.0 <= param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
      FUN_00b64afc((float)param_1,*(long *)(param_2 + 0x50) + 0x8940);
    }
  }
  else if (param_3 == 1) {
    if (((0.0 <= param_1) && (ABS(param_1) != INFINITY)) && (!NAN(ABS(param_1)))) {
      FUN_00b64afc((float)param_1,*(long *)(param_2 + 0x50) + 0x8388);
    }
  }
  else if (((param_3 == 0) && (0.0 <= param_1)) &&
          ((ABS(param_1) != INFINITY && (!NAN(ABS(param_1)))))) {
                    /* try { // try from 00c33090 to 00c33103 has its CatchHandler @ 00c33118 */
    FUN_00b64afc((float)param_1,*(long *)(param_2 + 0x50) + 0x7dd0);
  }
  FUN_01910b6c(param_2 + 0x28);
  return;
}


// ==== 00c3312c  FUN_00c3312c  size=60

void FUN_00c3312c(long param_1)

{
  FUN_01910b30(param_1 + 0x28);
  *(int *)(*(long *)(param_1 + 0x50) + 0x8ef8) = *(int *)(*(long *)(param_1 + 0x50) + 0x8ef8) + 1;
  FUN_01910b6c(param_1 + 0x28);
  return;
}


// ==== 00c33168  FUN_00c33168  size=56

void FUN_00c33168(long param_1,undefined4 param_2)

{
  FUN_01910b30(param_1 + 0x28);
  *(undefined4 *)(*(long *)(param_1 + 0x50) + 0x8efc) = param_2;
  FUN_01910b6c(param_1 + 0x28);
  return;
}


// ==== 00c331a0  FUN_00c331a0  size=444

void FUN_00c331a0(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x8958);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x8960) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x83a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x83a8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7de8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7df0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7830);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7838) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7278);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7280) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x6cc0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x6cc8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x6708);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x6710) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x6150);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x6158) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5b98);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5ba0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x55e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x55e8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5028);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5030) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x4a70);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x4a78) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x44b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x44c0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3f00);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3f08) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3948);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3950) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3390);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3398) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2dd8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2de0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2820);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2828) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2268);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2270) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1cb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1cb8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x16f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1700) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1140);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1148) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5d8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00c3339c  FUN_00c3339c  size=24

void FUN_00c3339c(undefined8 param_1,undefined8 param_2)

{
  DAT_019c7470 = param_1;
  DAT_019c7478 = param_2;
  return;
}


// ==== 00c333b4  FUN_00c333b4  size=16

undefined8 FUN_00c333b4(void)

{
  return DAT_019c7470;
}


// ==== 00c333c4  FUN_00c333c4  size=232

void FUN_00c333c4(void)

{
  long lVar1;
  long lVar2;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  lVar2 = DAT_019c7478;
  lVar1 = DAT_019c7470;
  if ((PTR_PTR_0199df48[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199df48,*(undefined8 *)(PTR_PTR_0199df48 + 8),
                       "Aggregator flushing early. This should only happen just before crashing",
                       0x47);
  }
  if ((lVar1 != 0) && (lVar2 != 0)) {
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    local_b0 = 0x3f800000;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0x3f800000;
    uStack_50 = 0;
    local_58 = 0;
    uStack_40 = 0;
    local_48 = 0;
    local_38 = 0x3f800000;
                    /* try { // try from 00c3345c to 00c33467 has its CatchHandler @ 00c334b0 */
    FUN_00c32a5c(lVar1,&local_100);
    local_104 = 1;
                    /* try { // try from 00c33474 to 00c33483 has its CatchHandler @ 00c334ac */
    FUN_00c3066c(&local_80,"duration",&local_104);
                    /* try { // try from 00c33484 to 00c3348f has its CatchHandler @ 00c334b0 */
    FUN_0101185c(lVar2,&local_100);
    FUN_006dcf2c(&local_100);
  }
  return;
}


// ==== 00c334c4  FUN_00c334c4  size=424

void FUN_00c334c4(long param_1)

{
  FUN_009942a0(param_1,1000);
                    /* try { // try from 00c334dc to 00c334e3 has its CatchHandler @ 00c33a20 */
  FUN_009942a0(param_1 + 0x5b8,1000);
                    /* try { // try from 00c334e8 to 00c334ef has its CatchHandler @ 00c33a10 */
  FUN_009942a0(param_1 + 0xb70,1000);
                    /* try { // try from 00c334f8 to 00c334ff has its CatchHandler @ 00c33a00 */
  FUN_009942a0(param_1 + 0x1128,1000);
                    /* try { // try from 00c33508 to 00c3350f has its CatchHandler @ 00c339f0 */
  FUN_009942a0(param_1 + 0x16e0,1000);
                    /* try { // try from 00c33518 to 00c3351f has its CatchHandler @ 00c339e0 */
  FUN_009942a0(param_1 + 0x1c98,1000);
                    /* try { // try from 00c33528 to 00c3352f has its CatchHandler @ 00c339d0 */
  FUN_009942a0(param_1 + 0x2250,1000);
                    /* try { // try from 00c33538 to 00c3353f has its CatchHandler @ 00c339c0 */
  FUN_009942a0(param_1 + 0x2808,1000);
                    /* try { // try from 00c33548 to 00c3354f has its CatchHandler @ 00c339b0 */
  FUN_009942a0(param_1 + 0x2dc0,1000);
                    /* try { // try from 00c33558 to 00c3355f has its CatchHandler @ 00c339a0 */
  FUN_009942a0(param_1 + 0x3378,1000);
                    /* try { // try from 00c33568 to 00c3356f has its CatchHandler @ 00c33990 */
  FUN_009942a0(param_1 + 0x3930,1000);
                    /* try { // try from 00c33578 to 00c3357f has its CatchHandler @ 00c33980 */
  FUN_009942a0(param_1 + 0x3ee8,1000);
                    /* try { // try from 00c33588 to 00c3358f has its CatchHandler @ 00c33970 */
  FUN_009942a0(param_1 + 0x44a0,1000);
                    /* try { // try from 00c33598 to 00c3359f has its CatchHandler @ 00c33960 */
  FUN_009942a0(param_1 + 0x4a58,1000);
                    /* try { // try from 00c335a8 to 00c335af has its CatchHandler @ 00c33950 */
  FUN_009942a0(param_1 + 0x5010,1000);
                    /* try { // try from 00c335b8 to 00c335bf has its CatchHandler @ 00c33940 */
  FUN_009942a0(param_1 + 0x55c8,1000);
                    /* try { // try from 00c335c8 to 00c335cf has its CatchHandler @ 00c33834 */
  FUN_009942a0(param_1 + 0x5b80,1000);
                    /* try { // try from 00c335d8 to 00c335df has its CatchHandler @ 00c33814 */
  FUN_009942a0(param_1 + 0x6138,1000);
                    /* try { // try from 00c335e8 to 00c335ef has its CatchHandler @ 00c337f4 */
  FUN_009942a0(param_1 + 0x66f0,1000);
                    /* try { // try from 00c335f8 to 00c335ff has its CatchHandler @ 00c337d4 */
  FUN_009942a0(param_1 + 0x6ca8,1000);
                    /* try { // try from 00c33608 to 00c3360f has its CatchHandler @ 00c337b4 */
  FUN_009942a0(param_1 + 0x7260,1000);
                    /* try { // try from 00c33618 to 00c3361f has its CatchHandler @ 00c33794 */
  FUN_009942a0(param_1 + 0x7818,1000);
                    /* try { // try from 00c33628 to 00c3362f has its CatchHandler @ 00c33774 */
  FUN_009942a0(param_1 + 0x7dd0,1000);
                    /* try { // try from 00c33638 to 00c3363f has its CatchHandler @ 00c33754 */
  FUN_009942a0(param_1 + 0x8388,1000);
                    /* try { // try from 00c33650 to 00c33657 has its CatchHandler @ 00c3366c */
  FUN_009942a0(param_1 + 0x8940,1000);
  *(undefined8 *)(param_1 + 0x8ef8) = 0;
  return;
}


// ==== 00c33a30  FUN_00c33a30  size=14260

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c33a30(long param_1,undefined8 param_2,undefined4 *param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  undefined7 uVar12;
  char cVar13;
  undefined6 uVar14;
  char cVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  undefined4 uVar22;
  double dVar23;
  undefined4 uVar24;
  byte local_80;
  undefined7 uStack_7f;
  char cStack_78;
  undefined6 uStack_77;
  char cStack_71;
  char cStack_70;
  undefined6 uStack_6f;
  undefined1 uStack_69;
  undefined1 auStack_58 [8];
  
  if (0 < *(int *)(param_1 + 0x14)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_004144e8;
    uVar9 = _DAT_004144e0;
    uVar8 = s_boltcv_pyramid_init_2x2_computat_003b9547._39_8_;
    uVar7 = s_boltcv_pyramid_init_2x2_computat_003b9547._16_8_;
    uVar6 = s_boltcv_pyramid_init_2x2_computat_003b9547._8_8_;
    uVar5 = s_boltcv_pyramid_init_2x2_computat_003b9547._0_8_;
    uVar3 = CONCAT17(s_boltcv_pyramid_init_2x2_computat_003b9547[0x1f],
                     s_boltcv_pyramid_init_2x2_computat_003b9547._24_7_);
    uVar4 = CONCAT71(s_boltcv_pyramid_init_2x2_computat_003b9547._32_7_,
                     s_boltcv_pyramid_init_2x2_computat_003b9547[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2f] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x27) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    lVar18 = *(long *)(param_1 + 0x18);
    lVar19 = *(long *)(param_1 + 0x20);
    if (lVar18 == lVar19) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c33aa8 to 00c33b0f has its CatchHandler @ 00c376a8 */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
      }
      else {
        FUN_00753ce4(lVar18,lVar19);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x18) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x14)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_pyramid_init_2x2_computat_003b56a3._39_8_;
      uVar7 = s_boltcv_pyramid_init_2x2_computat_003b56a3._16_8_;
      uVar6 = s_boltcv_pyramid_init_2x2_computat_003b56a3._8_8_;
      uVar5 = s_boltcv_pyramid_init_2x2_computat_003b56a3._0_8_;
      uVar3 = CONCAT17(s_boltcv_pyramid_init_2x2_computat_003b56a3[0x1f],
                       s_boltcv_pyramid_init_2x2_computat_003b56a3._24_7_);
      uVar4 = CONCAT71(s_boltcv_pyramid_init_2x2_computat_003b56a3._32_7_,
                       s_boltcv_pyramid_init_2x2_computat_003b56a3[0x1f]);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2f] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x27) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
      lVar18 = *(long *)(param_1 + 0x18);
      lVar19 = *(long *)(param_1 + 0x20);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar18 == lVar19) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c33b68 to 00c33bd7 has its CatchHandler @ 00c3752c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
        }
        else {
          FUN_00753ce4(lVar18,lVar19);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x18) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x14)) {
        pcVar16 = (char *)FUN_0068b3fc(0x40);
        uVar7 = s_boltcv_pyramid_init_2x2_computat_003ba3b2._40_8_;
        uVar6 = s_boltcv_pyramid_init_2x2_computat_003ba3b2._32_8_;
        uVar5 = s_boltcv_pyramid_init_2x2_computat_003ba3b2._24_8_;
        uVar4 = s_boltcv_pyramid_init_2x2_computat_003ba3b2._16_8_;
        uVar3 = s_boltcv_pyramid_init_2x2_computat_003ba3b2._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00410c58;
        uStack_77 = (undefined6)((ulong)_UNK_00410c58 >> 8);
        cStack_71 = (char)((ulong)_UNK_00410c58 >> 0x38);
        local_80 = (byte)_DAT_00410c50;
        uStack_7f = (undefined7)((ulong)_DAT_00410c50 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_pyramid_init_2x2_computat_003ba3b2._8_8_;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar5;
        *(undefined8 *)(pcVar16 + 0x10) = uVar4;
        *(undefined8 *)(pcVar16 + 0x28) = uVar7;
        *(undefined8 *)(pcVar16 + 0x20) = uVar6;
        pcVar16[0x30] = '\0';
                    /* try { // try from 00c33c2c to 00c33c37 has its CatchHandler @ 00c37314 */
        FUN_01765478((double)*(float *)(param_1 + 4),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x5cc) < 1) {
    *param_3 = 0xbf800000;
    iVar2 = *(int *)(param_1 + 0x5cc);
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_004144e8;
    uVar9 = _DAT_004144e0;
    uVar8 = s_boltcv_pyramid_init_3x3_computat_003b9517._39_8_;
    uVar7 = s_boltcv_pyramid_init_3x3_computat_003b9517._16_8_;
    uVar6 = s_boltcv_pyramid_init_3x3_computat_003b9517._8_8_;
    uVar5 = s_boltcv_pyramid_init_3x3_computat_003b9517._0_8_;
    uVar3 = CONCAT17(s_boltcv_pyramid_init_3x3_computat_003b9517[0x1f],
                     s_boltcv_pyramid_init_3x3_computat_003b9517._24_7_);
    uVar4 = CONCAT71(s_boltcv_pyramid_init_3x3_computat_003b9517._32_7_,
                     s_boltcv_pyramid_init_3x3_computat_003b9517[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2f] = '\0';
    cStack_78 = (char)uVar10;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    local_80 = (byte)uVar9;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x27) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    lVar19 = *(long *)(param_1 + 0x5d0);
    lVar18 = *(long *)(param_1 + 0x5d8);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c33c94 to 00c33d13 has its CatchHandler @ 00c3768c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x5d0) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x5d0);
    lVar18 = *(long *)(param_1 + 0x5d8);
    if (lVar19 == lVar18) {
      *param_3 = 0x7fc00000;
      iVar2 = *(int *)(param_1 + 0x5cc);
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      *param_3 = *(undefined4 *)(*(long *)(param_1 + 0x5d0) + lVar20 * 4);
      iVar2 = *(int *)(param_1 + 0x5cc);
    }
  }
  if (iVar2 < 1) {
    uVar22 = 0xbf800000;
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_004144e8;
    uVar9 = _DAT_004144e0;
    uVar8 = s_boltcv_pyramid_init_3x3_computat_003b5673._39_8_;
    uVar7 = s_boltcv_pyramid_init_3x3_computat_003b5673._16_8_;
    uVar6 = s_boltcv_pyramid_init_3x3_computat_003b5673._8_8_;
    uVar5 = s_boltcv_pyramid_init_3x3_computat_003b5673._0_8_;
    uVar3 = CONCAT17(s_boltcv_pyramid_init_3x3_computat_003b5673[0x1f],
                     s_boltcv_pyramid_init_3x3_computat_003b5673._24_7_);
    uVar4 = CONCAT71(s_boltcv_pyramid_init_3x3_computat_003b5673._32_7_,
                     s_boltcv_pyramid_init_3x3_computat_003b5673[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2f] = '\0';
    cStack_78 = (char)uVar10;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    local_80 = (byte)uVar9;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x27) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    lVar19 = *(long *)(param_1 + 0x5d0);
    lVar18 = *(long *)(param_1 + 0x5d8);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c33df0 to 00c33e5f has its CatchHandler @ 00c3767c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x5d0) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x5d0);
    lVar18 = *(long *)(param_1 + 0x5d8);
    if (lVar19 == lVar18) {
      uVar22 = 0x7fc00000;
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x5d0) + lVar20 * 4);
    }
  }
  param_3[1] = uVar22;
  if (0 < *(int *)(param_1 + 0x5cc)) {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar7 = s_boltcv_pyramid_init_3x3_computat_003ba381._40_8_;
    uVar6 = s_boltcv_pyramid_init_3x3_computat_003ba381._32_8_;
    uVar5 = s_boltcv_pyramid_init_3x3_computat_003ba381._24_8_;
    uVar4 = s_boltcv_pyramid_init_3x3_computat_003ba381._16_8_;
    uVar3 = s_boltcv_pyramid_init_3x3_computat_003ba381._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    cStack_78 = (char)_UNK_00410c58;
    uStack_77 = (undefined6)((ulong)_UNK_00410c58 >> 8);
    cStack_71 = (char)((ulong)_UNK_00410c58 >> 0x38);
    local_80 = (byte)_DAT_00410c50;
    uStack_7f = (undefined7)((ulong)_DAT_00410c50 >> 8);
    *(undefined8 *)(pcVar16 + 8) = s_boltcv_pyramid_init_3x3_computat_003ba381._8_8_;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar5;
    *(undefined8 *)(pcVar16 + 0x10) = uVar4;
    *(undefined8 *)(pcVar16 + 0x28) = uVar7;
    *(undefined8 *)(pcVar16 + 0x20) = uVar6;
    pcVar16[0x30] = '\0';
                    /* try { // try from 00c33f30 to 00c33f3b has its CatchHandler @ 00c3740c */
    FUN_01765478((double)*(float *)(param_1 + 0x5bc),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  if (0 < *(int *)(param_1 + 0xb84)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_004144e8;
    uVar9 = _DAT_004144e0;
    uVar8 = s_boltcv_corner_detection_computat_003b94bb._39_8_;
    uVar7 = s_boltcv_corner_detection_computat_003b94bb._16_8_;
    uVar6 = s_boltcv_corner_detection_computat_003b94bb._8_8_;
    uVar5 = s_boltcv_corner_detection_computat_003b94bb._0_8_;
    uVar3 = CONCAT17(s_boltcv_corner_detection_computat_003b94bb[0x1f],
                     s_boltcv_corner_detection_computat_003b94bb._24_7_);
    uVar4 = CONCAT71(s_boltcv_corner_detection_computat_003b94bb._32_7_,
                     s_boltcv_corner_detection_computat_003b94bb[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2f] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x27) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    lVar19 = *(long *)(param_1 + 0xb88);
    lVar18 = *(long *)(param_1 + 0xb90);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c33f98 to 00c33fff has its CatchHandler @ 00c3766c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0xb88) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0xb84)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_corner_detection_computat_003b5617._39_8_;
      uVar7 = s_boltcv_corner_detection_computat_003b5617._16_8_;
      uVar6 = s_boltcv_corner_detection_computat_003b5617._8_8_;
      uVar5 = s_boltcv_corner_detection_computat_003b5617._0_8_;
      uVar3 = CONCAT17(s_boltcv_corner_detection_computat_003b5617[0x1f],
                       s_boltcv_corner_detection_computat_003b5617._24_7_);
      uVar4 = CONCAT71(s_boltcv_corner_detection_computat_003b5617._32_7_,
                       s_boltcv_corner_detection_computat_003b5617[0x1f]);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2f] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x27) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
      lVar19 = *(long *)(param_1 + 0xb88);
      lVar18 = *(long *)(param_1 + 0xb90);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c3405c to 00c340cb has its CatchHandler @ 00c3751c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0xb88) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0xb84)) {
        pcVar16 = (char *)FUN_0068b3fc(0x40);
        uVar7 = s_boltcv_corner_detection_computat_003ba323._40_8_;
        uVar6 = s_boltcv_corner_detection_computat_003ba323._32_8_;
        uVar5 = s_boltcv_corner_detection_computat_003ba323._24_8_;
        uVar4 = s_boltcv_corner_detection_computat_003ba323._16_8_;
        uVar3 = s_boltcv_corner_detection_computat_003ba323._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00410c58;
        uStack_77 = (undefined6)((ulong)_UNK_00410c58 >> 8);
        cStack_71 = (char)((ulong)_UNK_00410c58 >> 0x38);
        local_80 = (byte)_DAT_00410c50;
        uStack_7f = (undefined7)((ulong)_DAT_00410c50 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_corner_detection_computat_003ba323._8_8_;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar5;
        *(undefined8 *)(pcVar16 + 0x10) = uVar4;
        *(undefined8 *)(pcVar16 + 0x28) = uVar7;
        *(undefined8 *)(pcVar16 + 0x20) = uVar6;
        pcVar16[0x30] = '\0';
                    /* try { // try from 00c34120 to 00c3412b has its CatchHandler @ 00c37304 */
        FUN_01765478((double)*(float *)(param_1 + 0xb74),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x113c) < 1) {
    param_3[2] = 0xbf800000;
    iVar2 = *(int *)(param_1 + 0x113c);
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar8 = s_boltcv_corner_detection_mult_com_003b9356._40_8_;
    uVar7 = s_boltcv_corner_detection_mult_com_003b9356._32_8_;
    uVar6 = s_boltcv_corner_detection_mult_com_003b9356._24_8_;
    uVar5 = s_boltcv_corner_detection_mult_com_003b9356._16_8_;
    uVar4 = s_boltcv_corner_detection_mult_com_003b9356._8_8_;
    uVar3 = s_boltcv_corner_detection_mult_com_003b9356._0_8_;
    cStack_78 = (char)_UNK_0040f978;
    uStack_77 = (undefined6)((ulong)_UNK_0040f978 >> 8);
    cStack_71 = (char)((ulong)_UNK_0040f978 >> 0x38);
    local_80 = (byte)_DAT_0040f970;
    uStack_7f = (undefined7)((ulong)_DAT_0040f970 >> 8);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x34] = '\0';
    pcVar16[0x30] = '_';
    pcVar16[0x31] = 'p';
    pcVar16[0x32] = '5';
    pcVar16[0x33] = '0';
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    lVar19 = *(long *)(param_1 + 0x1140);
    lVar18 = *(long *)(param_1 + 0x1148);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34198 to 00c34217 has its CatchHandler @ 00c3765c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x1140) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x1140);
    lVar18 = *(long *)(param_1 + 0x1148);
    if (lVar19 == lVar18) {
      param_3[2] = 0x7fc00000;
      iVar2 = *(int *)(param_1 + 0x113c);
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      param_3[2] = *(undefined4 *)(*(long *)(param_1 + 0x1140) + lVar20 * 4);
      iVar2 = *(int *)(param_1 + 0x113c);
    }
  }
  if (iVar2 < 1) {
    uVar22 = 0xbf800000;
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar8 = s_boltcv_corner_detection_mult_com_003b5556._40_8_;
    uVar7 = s_boltcv_corner_detection_mult_com_003b5556._32_8_;
    uVar6 = s_boltcv_corner_detection_mult_com_003b5556._24_8_;
    uVar5 = s_boltcv_corner_detection_mult_com_003b5556._16_8_;
    uVar4 = s_boltcv_corner_detection_mult_com_003b5556._8_8_;
    uVar3 = s_boltcv_corner_detection_mult_com_003b5556._0_8_;
    cStack_78 = (char)_UNK_0040f978;
    uStack_77 = (undefined6)((ulong)_UNK_0040f978 >> 8);
    cStack_71 = (char)((ulong)_UNK_0040f978 >> 0x38);
    local_80 = (byte)_DAT_0040f970;
    uStack_7f = (undefined7)((ulong)_DAT_0040f970 >> 8);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x34] = '\0';
    pcVar16[0x30] = '_';
    pcVar16[0x31] = 'p';
    pcVar16[0x32] = '9';
    pcVar16[0x33] = '5';
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    lVar19 = *(long *)(param_1 + 0x1140);
    lVar18 = *(long *)(param_1 + 0x1148);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34300 to 00c3436f has its CatchHandler @ 00c3764c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x1140) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x1140);
    lVar18 = *(long *)(param_1 + 0x1148);
    if (lVar19 == lVar18) {
      uVar22 = 0x7fc00000;
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x1140) + lVar20 * 4);
    }
  }
  param_3[3] = uVar22;
  if (0 < *(int *)(param_1 + 0x113c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar8 = s_boltcv_corner_detection_mult_com_003ba1b6._32_8_;
    uVar7 = s_boltcv_corner_detection_mult_com_003ba1b6._24_8_;
    uVar6 = s_boltcv_corner_detection_mult_com_003ba1b6._16_8_;
    uVar5 = s_boltcv_corner_detection_mult_com_003ba1b6._8_8_;
    uVar4 = s_boltcv_corner_detection_mult_com_003ba1b6._0_8_;
    uVar3 = CONCAT35(s_boltcv_corner_detection_mult_com_003ba1b6._45_3_,
                     s_boltcv_corner_detection_mult_com_003ba1b6._40_5_);
    cStack_78 = (char)_UNK_004145a8;
    uStack_77 = (undefined6)((ulong)_UNK_004145a8 >> 8);
    cStack_71 = (char)((ulong)_UNK_004145a8 >> 0x38);
    local_80 = (byte)_DAT_004145a0;
    uStack_7f = (undefined7)((ulong)_DAT_004145a0 >> 8);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    *(ulong *)(pcVar16 + 0x2d) =
         CONCAT53(s_boltcv_corner_detection_mult_com_003ba1b6._48_5_,
                  s_boltcv_corner_detection_mult_com_003ba1b6._45_3_);
    *(undefined8 *)(pcVar16 + 0x18) = uVar7;
    *(undefined8 *)(pcVar16 + 0x10) = uVar6;
    *(undefined8 *)(pcVar16 + 0x28) = uVar3;
    *(undefined8 *)(pcVar16 + 0x20) = uVar8;
    *(undefined8 *)(pcVar16 + 8) = uVar5;
    *(undefined8 *)pcVar16 = uVar4;
    pcVar16[0x35] = '\0';
                    /* try { // try from 00c3444c to 00c34457 has its CatchHandler @ 00c373fc */
    FUN_01765478((double)*(float *)(param_1 + 0x112c),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  if (*(int *)(param_1 + 0x2264) < 1) {
    param_3[6] = 0xbf800000;
    iVar2 = *(int *)(param_1 + 0x2264);
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_boltcv_orb_descriptors_computati_003b93e2._38_8_;
    uVar7 = s_boltcv_orb_descriptors_computati_003b93e2._16_8_;
    uVar6 = s_boltcv_orb_descriptors_computati_003b93e2._8_8_;
    uVar5 = s_boltcv_orb_descriptors_computati_003b93e2._0_8_;
    uVar3 = CONCAT26(s_boltcv_orb_descriptors_computati_003b93e2._30_2_,
                     s_boltcv_orb_descriptors_computati_003b93e2._24_6_);
    cStack_78 = (char)_UNK_0040eac8;
    uStack_77 = (undefined6)((ulong)_UNK_0040eac8 >> 8);
    cStack_71 = (char)((ulong)_UNK_0040eac8 >> 0x38);
    local_80 = (byte)_DAT_0040eac0;
    uStack_7f = (undefined7)((ulong)_DAT_0040eac0 >> 8);
    uVar4 = CONCAT62(s_boltcv_orb_descriptors_computati_003b93e2._32_6_,
                     s_boltcv_orb_descriptors_computati_003b93e2._30_2_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2e] = '\0';
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x26) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1e) = uVar4;
    lVar19 = *(long *)(param_1 + 0x2268);
    lVar18 = *(long *)(param_1 + 0x2270);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c344b8 to 00c34537 has its CatchHandler @ 00c3763c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x2268) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x2268);
    lVar18 = *(long *)(param_1 + 0x2270);
    if (lVar19 == lVar18) {
      param_3[6] = 0x7fc00000;
      iVar2 = *(int *)(param_1 + 0x2264);
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      param_3[6] = *(undefined4 *)(*(long *)(param_1 + 0x2268) + lVar20 * 4);
      iVar2 = *(int *)(param_1 + 0x2264);
    }
  }
  if (iVar2 < 1) {
    uVar22 = 0xbf800000;
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_boltcv_orb_descriptors_computati_003b558b._38_8_;
    uVar7 = s_boltcv_orb_descriptors_computati_003b558b._16_8_;
    uVar6 = s_boltcv_orb_descriptors_computati_003b558b._8_8_;
    uVar5 = s_boltcv_orb_descriptors_computati_003b558b._0_8_;
    uVar3 = CONCAT26(s_boltcv_orb_descriptors_computati_003b558b._30_2_,
                     s_boltcv_orb_descriptors_computati_003b558b._24_6_);
    cStack_78 = (char)_UNK_0040eac8;
    uStack_77 = (undefined6)((ulong)_UNK_0040eac8 >> 8);
    cStack_71 = (char)((ulong)_UNK_0040eac8 >> 0x38);
    local_80 = (byte)_DAT_0040eac0;
    uStack_7f = (undefined7)((ulong)_DAT_0040eac0 >> 8);
    uVar4 = CONCAT62(s_boltcv_orb_descriptors_computati_003b558b._32_6_,
                     s_boltcv_orb_descriptors_computati_003b558b._30_2_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2e] = '\0';
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x26) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1e) = uVar4;
    lVar19 = *(long *)(param_1 + 0x2268);
    lVar18 = *(long *)(param_1 + 0x2270);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34618 to 00c34687 has its CatchHandler @ 00c3762c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x2268) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x2268);
    lVar18 = *(long *)(param_1 + 0x2270);
    if (lVar19 == lVar18) {
      uVar22 = 0x7fc00000;
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x2268) + lVar20 * 4);
    }
  }
  param_3[7] = uVar22;
  if (0 < *(int *)(param_1 + 0x2264)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_boltcv_orb_descriptors_computati_003ba245._39_8_;
    uVar6 = s_boltcv_orb_descriptors_computati_003ba245._16_8_;
    uVar5 = s_boltcv_orb_descriptors_computati_003ba245._0_8_;
    uVar3 = CONCAT17(s_boltcv_orb_descriptors_computati_003ba245[0x1f],
                     s_boltcv_orb_descriptors_computati_003ba245._24_7_);
    uVar4 = CONCAT71(s_boltcv_orb_descriptors_computati_003ba245._32_7_,
                     s_boltcv_orb_descriptors_computati_003ba245[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    cStack_78 = (char)_UNK_004144e8;
    uStack_77 = (undefined6)((ulong)_UNK_004144e8 >> 8);
    cStack_71 = (char)((ulong)_UNK_004144e8 >> 0x38);
    local_80 = (byte)_DAT_004144e0;
    uStack_7f = (undefined7)((ulong)_DAT_004144e0 >> 8);
    *(undefined8 *)(pcVar16 + 8) = s_boltcv_orb_descriptors_computati_003ba245._8_8_;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar6;
    *(undefined8 *)(pcVar16 + 0x27) = uVar7;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    pcVar16[0x2f] = '\0';
                    /* try { // try from 00c34758 to 00c34763 has its CatchHandler @ 00c373ec */
    FUN_01765478((double)*(float *)(param_1 + 0x2254),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  if (0 < *(int *)(param_1 + 0x281c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_00415c88;
    uVar9 = _DAT_00415c80;
    uVar8 = s_boltcv_contrast_map_computation__003b948f._35_8_;
    uVar7 = s_boltcv_contrast_map_computation__003b948f._16_8_;
    uVar6 = s_boltcv_contrast_map_computation__003b948f._8_8_;
    uVar5 = s_boltcv_contrast_map_computation__003b948f._0_8_;
    uVar3 = CONCAT53(s_boltcv_contrast_map_computation__003b948f._27_5_,
                     s_boltcv_contrast_map_computation__003b948f._24_3_);
    uVar4 = CONCAT35(s_boltcv_contrast_map_computation__003b948f._32_3_,
                     s_boltcv_contrast_map_computation__003b948f._27_5_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2b] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x23) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
    lVar19 = *(long *)(param_1 + 0x2820);
    lVar18 = *(long *)(param_1 + 0x2828);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c347c4 to 00c3482b has its CatchHandler @ 00c3761c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x2820) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x281c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_contrast_map_computation__003b55eb._35_8_;
      uVar7 = s_boltcv_contrast_map_computation__003b55eb._16_8_;
      uVar6 = s_boltcv_contrast_map_computation__003b55eb._8_8_;
      uVar5 = s_boltcv_contrast_map_computation__003b55eb._0_8_;
      uVar3 = CONCAT53(s_boltcv_contrast_map_computation__003b55eb._27_5_,
                       s_boltcv_contrast_map_computation__003b55eb._24_3_);
      uVar4 = CONCAT35(s_boltcv_contrast_map_computation__003b55eb._32_3_,
                       s_boltcv_contrast_map_computation__003b55eb._27_5_);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2b] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x23) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
      lVar19 = *(long *)(param_1 + 0x2820);
      lVar18 = *(long *)(param_1 + 0x2828);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c34888 to 00c348f7 has its CatchHandler @ 00c3750c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x2820) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x281c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_contrast_map_computation__003ba2f6._36_8_;
        uVar6 = s_boltcv_contrast_map_computation__003ba2f6._16_8_;
        uVar5 = s_boltcv_contrast_map_computation__003ba2f6._0_8_;
        uVar3 = CONCAT44(s_boltcv_contrast_map_computation__003ba2f6._28_4_,
                         s_boltcv_contrast_map_computation__003ba2f6._24_4_);
        uVar4 = CONCAT44(s_boltcv_contrast_map_computation__003ba2f6._32_4_,
                         s_boltcv_contrast_map_computation__003ba2f6._28_4_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_0040f458;
        uStack_77 = (undefined6)((ulong)_UNK_0040f458 >> 8);
        cStack_71 = (char)((ulong)_UNK_0040f458 >> 0x38);
        local_80 = (byte)_DAT_0040f450;
        uStack_7f = (undefined7)((ulong)_DAT_0040f450 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_contrast_map_computation__003ba2f6._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x24) = uVar7;
        *(undefined8 *)(pcVar16 + 0x1c) = uVar4;
        pcVar16[0x2c] = '\0';
                    /* try { // try from 00c34950 to 00c3495b has its CatchHandler @ 00c372f4 */
        FUN_01765478((double)*(float *)(param_1 + 0x280c),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x2dd4)) {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar10 = _UNK_0040f378;
    uVar9 = _DAT_0040f370;
    uVar8 = s_boltcv_subpixel_refinement_compu_003b9323._40_8_;
    uVar7 = s_boltcv_subpixel_refinement_compu_003b9323._32_8_;
    uVar6 = s_boltcv_subpixel_refinement_compu_003b9323._24_8_;
    uVar5 = s_boltcv_subpixel_refinement_compu_003b9323._16_8_;
    uVar4 = s_boltcv_subpixel_refinement_compu_003b9323._8_8_;
    uVar3 = s_boltcv_subpixel_refinement_compu_003b9323._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x32] = '\0';
    pcVar16[0x30] = '5';
    pcVar16[0x31] = '0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    lVar19 = *(long *)(param_1 + 0x2dd8);
    lVar18 = *(long *)(param_1 + 0x2de0);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c349c4 to 00c34a2b has its CatchHandler @ 00c3760c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x2dd8) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x2dd4)) {
      pcVar16 = (char *)FUN_0068b3fc(0x40);
      uVar8 = s_boltcv_subpixel_refinement_compu_003b5523._40_8_;
      uVar7 = s_boltcv_subpixel_refinement_compu_003b5523._32_8_;
      uVar6 = s_boltcv_subpixel_refinement_compu_003b5523._24_8_;
      uVar5 = s_boltcv_subpixel_refinement_compu_003b5523._16_8_;
      uVar4 = s_boltcv_subpixel_refinement_compu_003b5523._8_8_;
      uVar3 = s_boltcv_subpixel_refinement_compu_003b5523._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x32] = '\0';
      pcVar16[0x30] = '9';
      pcVar16[0x31] = '5';
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      *(undefined8 *)(pcVar16 + 0x28) = uVar8;
      *(undefined8 *)(pcVar16 + 0x20) = uVar7;
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      lVar19 = *(long *)(param_1 + 0x2dd8);
      lVar18 = *(long *)(param_1 + 0x2de0);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c34a90 to 00c34aff has its CatchHandler @ 00c374fc */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x2dd8) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x2dd4)) {
        pcVar16 = (char *)FUN_0068b3fc(0x40);
        uVar8 = s_boltcv_subpixel_refinement_compu_003ba182._40_8_;
        uVar7 = s_boltcv_subpixel_refinement_compu_003ba182._32_8_;
        uVar6 = s_boltcv_subpixel_refinement_compu_003ba182._24_8_;
        uVar5 = s_boltcv_subpixel_refinement_compu_003ba182._16_8_;
        uVar4 = s_boltcv_subpixel_refinement_compu_003ba182._8_8_;
        uVar3 = s_boltcv_subpixel_refinement_compu_003ba182._0_8_;
        cStack_78 = (char)_UNK_004122b8;
        uStack_77 = (undefined6)((ulong)_UNK_004122b8 >> 8);
        cStack_71 = (char)((ulong)_UNK_004122b8 >> 0x38);
        local_80 = (byte)_DAT_004122b0;
        uStack_7f = (undefined7)((ulong)_DAT_004122b0 >> 8);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        pcVar16[0x2f] = 'p';
        pcVar16[0x30] = '1';
        pcVar16[0x31] = '0';
        pcVar16[0x32] = '0';
        *(undefined8 *)(pcVar16 + 0x18) = uVar6;
        *(undefined8 *)(pcVar16 + 0x10) = uVar5;
        *(undefined8 *)(pcVar16 + 0x28) = uVar8;
        *(undefined8 *)(pcVar16 + 0x20) = uVar7;
        *(undefined8 *)(pcVar16 + 8) = uVar4;
        *(undefined8 *)pcVar16 = uVar3;
        pcVar16[0x33] = '\0';
                    /* try { // try from 00c34b64 to 00c34b6f has its CatchHandler @ 00c372e4 */
        FUN_01765478((double)*(float *)(param_1 + 0x2dc4),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x338c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_00415c88;
    uVar9 = _DAT_00415c80;
    uVar8 = s_boltcv_patch_search_computation__003b94eb._35_8_;
    uVar7 = s_boltcv_patch_search_computation__003b94eb._16_8_;
    uVar6 = s_boltcv_patch_search_computation__003b94eb._8_8_;
    uVar5 = s_boltcv_patch_search_computation__003b94eb._0_8_;
    uVar3 = CONCAT53(s_boltcv_patch_search_computation__003b94eb._27_5_,
                     s_boltcv_patch_search_computation__003b94eb._24_3_);
    uVar4 = CONCAT35(s_boltcv_patch_search_computation__003b94eb._32_3_,
                     s_boltcv_patch_search_computation__003b94eb._27_5_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2b] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x23) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
    lVar19 = *(long *)(param_1 + 0x3390);
    lVar18 = *(long *)(param_1 + 0x3398);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34bcc to 00c34c33 has its CatchHandler @ 00c375fc */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x3390) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x338c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_patch_search_computation__003b5647._35_8_;
      uVar7 = s_boltcv_patch_search_computation__003b5647._16_8_;
      uVar6 = s_boltcv_patch_search_computation__003b5647._8_8_;
      uVar5 = s_boltcv_patch_search_computation__003b5647._0_8_;
      uVar3 = CONCAT53(s_boltcv_patch_search_computation__003b5647._27_5_,
                       s_boltcv_patch_search_computation__003b5647._24_3_);
      uVar4 = CONCAT35(s_boltcv_patch_search_computation__003b5647._32_3_,
                       s_boltcv_patch_search_computation__003b5647._27_5_);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2b] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x23) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
      lVar19 = *(long *)(param_1 + 0x3390);
      lVar18 = *(long *)(param_1 + 0x3398);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c34c90 to 00c34cff has its CatchHandler @ 00c374ec */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x3390) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x338c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_patch_search_computation__003ba354._36_8_;
        uVar6 = s_boltcv_patch_search_computation__003ba354._16_8_;
        uVar5 = s_boltcv_patch_search_computation__003ba354._0_8_;
        uVar3 = CONCAT44(s_boltcv_patch_search_computation__003ba354._28_4_,
                         s_boltcv_patch_search_computation__003ba354._24_4_);
        uVar4 = CONCAT44(s_boltcv_patch_search_computation__003ba354._32_4_,
                         s_boltcv_patch_search_computation__003ba354._28_4_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_0040f458;
        uStack_77 = (undefined6)((ulong)_UNK_0040f458 >> 8);
        cStack_71 = (char)((ulong)_UNK_0040f458 >> 0x38);
        local_80 = (byte)_DAT_0040f450;
        uStack_7f = (undefined7)((ulong)_DAT_0040f450 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_patch_search_computation__003ba354._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x24) = uVar7;
        *(undefined8 *)(pcVar16 + 0x1c) = uVar4;
        pcVar16[0x2c] = '\0';
                    /* try { // try from 00c34d58 to 00c34d63 has its CatchHandler @ 00c372d4 */
        FUN_01765478((double)*(float *)(param_1 + 0x337c),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x3944) < 1) {
    param_3[4] = 0xbf800000;
    iVar2 = *(int *)(param_1 + 0x3944);
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar10 = _UNK_00410c58;
    uVar9 = _DAT_00410c50;
    uVar8 = s_boltcv_patch_search_warp_computa_003b945e._40_8_;
    uVar7 = s_boltcv_patch_search_warp_computa_003b945e._32_8_;
    uVar6 = s_boltcv_patch_search_warp_computa_003b945e._24_8_;
    uVar5 = s_boltcv_patch_search_warp_computa_003b945e._16_8_;
    uVar4 = s_boltcv_patch_search_warp_computa_003b945e._8_8_;
    uVar3 = s_boltcv_patch_search_warp_computa_003b945e._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x30] = '\0';
    cStack_78 = (char)uVar10;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    local_80 = (byte)uVar9;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    lVar19 = *(long *)(param_1 + 0x3948);
    lVar18 = *(long *)(param_1 + 0x3950);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34dc0 to 00c34e3f has its CatchHandler @ 00c375ec */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x3948) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x3948);
    lVar18 = *(long *)(param_1 + 0x3950);
    if (lVar19 == lVar18) {
      param_3[4] = 0x7fc00000;
      iVar2 = *(int *)(param_1 + 0x3944);
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      param_3[4] = *(undefined4 *)(*(long *)(param_1 + 0x3948) + lVar20 * 4);
      iVar2 = *(int *)(param_1 + 0x3944);
    }
  }
  if (iVar2 < 1) {
    uVar22 = 0xbf800000;
  }
  else {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar10 = _UNK_00410c58;
    uVar9 = _DAT_00410c50;
    uVar8 = s_boltcv_patch_search_warp_computa_003b55ba._40_8_;
    uVar7 = s_boltcv_patch_search_warp_computa_003b55ba._32_8_;
    uVar6 = s_boltcv_patch_search_warp_computa_003b55ba._24_8_;
    uVar5 = s_boltcv_patch_search_warp_computa_003b55ba._16_8_;
    uVar4 = s_boltcv_patch_search_warp_computa_003b55ba._8_8_;
    uVar3 = s_boltcv_patch_search_warp_computa_003b55ba._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x30] = '\0';
    cStack_78 = (char)uVar10;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    local_80 = (byte)uVar9;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    lVar19 = *(long *)(param_1 + 0x3948);
    lVar18 = *(long *)(param_1 + 0x3950);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c34f1c to 00c34f8b has its CatchHandler @ 00c375dc */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x3948) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    lVar19 = *(long *)(param_1 + 0x3948);
    lVar18 = *(long *)(param_1 + 0x3950);
    if (lVar19 == lVar18) {
      uVar22 = 0x7fc00000;
    }
    else {
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
      uVar17 = FUN_016ec6a0();
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x3948) + lVar20 * 4);
    }
  }
  param_3[5] = uVar22;
  if (0 < *(int *)(param_1 + 0x3944)) {
    pcVar16 = (char *)FUN_0068b3fc(0x40);
    uVar8 = s_boltcv_patch_search_warp_computa_003ba2c4._40_8_;
    uVar7 = s_boltcv_patch_search_warp_computa_003ba2c4._32_8_;
    uVar6 = s_boltcv_patch_search_warp_computa_003ba2c4._24_8_;
    uVar5 = s_boltcv_patch_search_warp_computa_003ba2c4._16_8_;
    uVar4 = s_boltcv_patch_search_warp_computa_003ba2c4._8_8_;
    uVar3 = s_boltcv_patch_search_warp_computa_003ba2c4._0_8_;
    cStack_78 = (char)_UNK_00416138;
    uStack_77 = (undefined6)((ulong)_UNK_00416138 >> 8);
    cStack_71 = (char)((ulong)_UNK_00416138 >> 0x38);
    local_80 = (byte)_DAT_00416130;
    uStack_7f = (undefined7)((ulong)_DAT_00416130 >> 8);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x30] = '0';
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x28) = uVar8;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    pcVar16[0x31] = '\0';
                    /* try { // try from 00c35068 to 00c35073 has its CatchHandler @ 00c373dc */
    FUN_01765478((double)*(float *)(param_1 + 0x3934),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  if (0 < *(int *)(param_1 + 0x3efc)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar9 = _UNK_0040eef8;
    uVar8 = _DAT_0040eef0;
    uVar7 = s_boltcv_pyramid_init_2x2_wait_tim_003b92fa._32_8_;
    uVar6 = s_boltcv_pyramid_init_2x2_wait_tim_003b92fa._24_8_;
    uVar5 = s_boltcv_pyramid_init_2x2_wait_tim_003b92fa._16_8_;
    uVar4 = s_boltcv_pyramid_init_2x2_wait_tim_003b92fa._8_8_;
    uVar3 = s_boltcv_pyramid_init_2x2_wait_tim_003b92fa._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x28] = '\0';
    cStack_78 = (char)uVar9;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar9 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar9 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar8;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar8 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    lVar19 = *(long *)(param_1 + 0x3f00);
    lVar18 = *(long *)(param_1 + 0x3f08);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c350d4 to 00c3513b has its CatchHandler @ 00c375cc */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x3f00) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x3efc)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar7 = s_boltcv_pyramid_init_2x2_wait_tim_003b54fa._32_8_;
      uVar6 = s_boltcv_pyramid_init_2x2_wait_tim_003b54fa._24_8_;
      uVar5 = s_boltcv_pyramid_init_2x2_wait_tim_003b54fa._16_8_;
      uVar4 = s_boltcv_pyramid_init_2x2_wait_tim_003b54fa._8_8_;
      uVar3 = s_boltcv_pyramid_init_2x2_wait_tim_003b54fa._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x28] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      *(undefined8 *)(pcVar16 + 0x20) = uVar7;
      lVar19 = *(long *)(param_1 + 0x3f00);
      lVar18 = *(long *)(param_1 + 0x3f08);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35198 to 00c35207 has its CatchHandler @ 00c374dc */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x3f00) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x3efc)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_pyramid_init_2x2_wait_tim_003ba158._33_8_;
        uVar6 = s_boltcv_pyramid_init_2x2_wait_tim_003ba158._16_8_;
        uVar5 = s_boltcv_pyramid_init_2x2_wait_tim_003ba158._0_8_;
        uVar3 = CONCAT71(s_boltcv_pyramid_init_2x2_wait_tim_003ba158._25_7_,
                         s_boltcv_pyramid_init_2x2_wait_tim_003ba158[0x18]);
        uVar4 = CONCAT17(s_boltcv_pyramid_init_2x2_wait_tim_003ba158[0x20],
                         s_boltcv_pyramid_init_2x2_wait_tim_003ba158._25_7_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00414dc8;
        uStack_77 = (undefined6)((ulong)_UNK_00414dc8 >> 8);
        cStack_71 = (char)((ulong)_UNK_00414dc8 >> 0x38);
        local_80 = (byte)_DAT_00414dc0;
        uStack_7f = (undefined7)((ulong)_DAT_00414dc0 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_pyramid_init_2x2_wait_tim_003ba158._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x21) = uVar7;
        *(undefined8 *)(pcVar16 + 0x19) = uVar4;
        pcVar16[0x29] = '\0';
                    /* try { // try from 00c35260 to 00c3526b has its CatchHandler @ 00c372c4 */
        FUN_01765478((double)*(float *)(param_1 + 0x3eec),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x44b4)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar9 = _UNK_0040eef8;
    uVar8 = _DAT_0040eef0;
    uVar7 = s_boltcv_pyramid_init_3x3_wait_tim_003b92d1._32_8_;
    uVar6 = s_boltcv_pyramid_init_3x3_wait_tim_003b92d1._24_8_;
    uVar5 = s_boltcv_pyramid_init_3x3_wait_tim_003b92d1._16_8_;
    uVar4 = s_boltcv_pyramid_init_3x3_wait_tim_003b92d1._8_8_;
    uVar3 = s_boltcv_pyramid_init_3x3_wait_tim_003b92d1._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x28] = '\0';
    cStack_78 = (char)uVar9;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar9 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar9 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar8;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar8 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    lVar19 = *(long *)(param_1 + 0x44b8);
    lVar18 = *(long *)(param_1 + 0x44c0);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c352d4 to 00c3533b has its CatchHandler @ 00c375bc */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x44b8) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x44b4)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar7 = s_boltcv_pyramid_init_3x3_wait_tim_003b54d1._32_8_;
      uVar6 = s_boltcv_pyramid_init_3x3_wait_tim_003b54d1._24_8_;
      uVar5 = s_boltcv_pyramid_init_3x3_wait_tim_003b54d1._16_8_;
      uVar4 = s_boltcv_pyramid_init_3x3_wait_tim_003b54d1._8_8_;
      uVar3 = s_boltcv_pyramid_init_3x3_wait_tim_003b54d1._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x28] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      *(undefined8 *)(pcVar16 + 0x20) = uVar7;
      lVar19 = *(long *)(param_1 + 0x44b8);
      lVar18 = *(long *)(param_1 + 0x44c0);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35398 to 00c35407 has its CatchHandler @ 00c374cc */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x44b8) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x44b4)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._33_8_;
        uVar6 = s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._16_8_;
        uVar5 = s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._0_8_;
        uVar3 = CONCAT71(s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._25_7_,
                         s_boltcv_pyramid_init_3x3_wait_tim_003ba12e[0x18]);
        uVar4 = CONCAT17(s_boltcv_pyramid_init_3x3_wait_tim_003ba12e[0x20],
                         s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._25_7_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00414dc8;
        uStack_77 = (undefined6)((ulong)_UNK_00414dc8 >> 8);
        cStack_71 = (char)((ulong)_UNK_00414dc8 >> 0x38);
        local_80 = (byte)_DAT_00414dc0;
        uStack_7f = (undefined7)((ulong)_DAT_00414dc0 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_pyramid_init_3x3_wait_tim_003ba12e._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x21) = uVar7;
        *(undefined8 *)(pcVar16 + 0x19) = uVar4;
        pcVar16[0x29] = '\0';
                    /* try { // try from 00c35460 to 00c3546b has its CatchHandler @ 00c372b4 */
        FUN_01765478((double)*(float *)(param_1 + 0x44a4),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x4a6c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar9 = _UNK_0040eef8;
    uVar8 = _DAT_0040eef0;
    uVar7 = s_boltcv_corner_detection_wait_tim_003b9283._32_8_;
    uVar6 = s_boltcv_corner_detection_wait_tim_003b9283._24_8_;
    uVar5 = s_boltcv_corner_detection_wait_tim_003b9283._16_8_;
    uVar4 = s_boltcv_corner_detection_wait_tim_003b9283._8_8_;
    uVar3 = s_boltcv_corner_detection_wait_tim_003b9283._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x28] = '\0';
    cStack_78 = (char)uVar9;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar9 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar9 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar8;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar8 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    *(undefined8 *)(pcVar16 + 0x20) = uVar7;
    lVar19 = *(long *)(param_1 + 0x4a70);
    lVar18 = *(long *)(param_1 + 0x4a78);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c354cc to 00c35533 has its CatchHandler @ 00c375ac */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x4a70) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x4a6c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar7 = s_boltcv_corner_detection_wait_tim_003b5483._32_8_;
      uVar6 = s_boltcv_corner_detection_wait_tim_003b5483._24_8_;
      uVar5 = s_boltcv_corner_detection_wait_tim_003b5483._16_8_;
      uVar4 = s_boltcv_corner_detection_wait_tim_003b5483._8_8_;
      uVar3 = s_boltcv_corner_detection_wait_tim_003b5483._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x28] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      *(undefined8 *)(pcVar16 + 0x20) = uVar7;
      lVar19 = *(long *)(param_1 + 0x4a70);
      lVar18 = *(long *)(param_1 + 0x4a78);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35590 to 00c355ff has its CatchHandler @ 00c374bc */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x4a70) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x4a6c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_corner_detection_wait_tim_003ba0de._33_8_;
        uVar6 = s_boltcv_corner_detection_wait_tim_003ba0de._16_8_;
        uVar5 = s_boltcv_corner_detection_wait_tim_003ba0de._0_8_;
        uVar3 = CONCAT71(s_boltcv_corner_detection_wait_tim_003ba0de._25_7_,
                         s_boltcv_corner_detection_wait_tim_003ba0de[0x18]);
        uVar4 = CONCAT17(s_boltcv_corner_detection_wait_tim_003ba0de[0x20],
                         s_boltcv_corner_detection_wait_tim_003ba0de._25_7_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00414dc8;
        uStack_77 = (undefined6)((ulong)_UNK_00414dc8 >> 8);
        cStack_71 = (char)((ulong)_UNK_00414dc8 >> 0x38);
        local_80 = (byte)_DAT_00414dc0;
        uStack_7f = (undefined7)((ulong)_DAT_00414dc0 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_corner_detection_wait_tim_003ba0de._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x21) = uVar7;
        *(undefined8 *)(pcVar16 + 0x19) = uVar4;
        pcVar16[0x29] = '\0';
                    /* try { // try from 00c35658 to 00c35663 has its CatchHandler @ 00c372a4 */
        FUN_01765478((double)*(float *)(param_1 + 0x4a5c),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x5024)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_00415828;
    uVar9 = _DAT_00415820;
    uVar8 = s_boltcv_corner_detection_mult_wai_003b91de._37_8_;
    uVar7 = s_boltcv_corner_detection_mult_wai_003b91de._16_8_;
    uVar6 = s_boltcv_corner_detection_mult_wai_003b91de._8_8_;
    uVar5 = s_boltcv_corner_detection_mult_wai_003b91de._0_8_;
    uVar3 = CONCAT35(s_boltcv_corner_detection_mult_wai_003b91de._29_3_,
                     s_boltcv_corner_detection_mult_wai_003b91de._24_5_);
    uVar4 = CONCAT53(s_boltcv_corner_detection_mult_wai_003b91de._32_5_,
                     s_boltcv_corner_detection_mult_wai_003b91de._29_3_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2d] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x25) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1d) = uVar4;
    lVar19 = *(long *)(param_1 + 0x5028);
    lVar18 = *(long *)(param_1 + 0x5030);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c356c4 to 00c3572b has its CatchHandler @ 00c3759c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x5028) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x5024)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_corner_detection_mult_wai_003b53de._37_8_;
      uVar7 = s_boltcv_corner_detection_mult_wai_003b53de._16_8_;
      uVar6 = s_boltcv_corner_detection_mult_wai_003b53de._8_8_;
      uVar5 = s_boltcv_corner_detection_mult_wai_003b53de._0_8_;
      uVar3 = CONCAT35(s_boltcv_corner_detection_mult_wai_003b53de._29_3_,
                       s_boltcv_corner_detection_mult_wai_003b53de._24_5_);
      uVar4 = CONCAT53(s_boltcv_corner_detection_mult_wai_003b53de._32_5_,
                       s_boltcv_corner_detection_mult_wai_003b53de._29_3_);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2d] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x25) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1d) = uVar4;
      lVar19 = *(long *)(param_1 + 0x5028);
      lVar18 = *(long *)(param_1 + 0x5030);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35788 to 00c357f7 has its CatchHandler @ 00c374ac */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x5028) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x5024)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_corner_detection_mult_wai_003ba035._38_8_;
        uVar6 = s_boltcv_corner_detection_mult_wai_003ba035._16_8_;
        uVar5 = s_boltcv_corner_detection_mult_wai_003ba035._0_8_;
        uVar3 = CONCAT26(s_boltcv_corner_detection_mult_wai_003ba035._30_2_,
                         s_boltcv_corner_detection_mult_wai_003ba035._24_6_);
        uVar4 = CONCAT62(s_boltcv_corner_detection_mult_wai_003ba035._32_6_,
                         s_boltcv_corner_detection_mult_wai_003ba035._30_2_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_0040eac8;
        uStack_77 = (undefined6)((ulong)_UNK_0040eac8 >> 8);
        cStack_71 = (char)((ulong)_UNK_0040eac8 >> 0x38);
        local_80 = (byte)_DAT_0040eac0;
        uStack_7f = (undefined7)((ulong)_DAT_0040eac0 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_corner_detection_mult_wai_003ba035._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x26) = uVar7;
        *(undefined8 *)(pcVar16 + 0x1e) = uVar4;
        pcVar16[0x2e] = '\0';
                    /* try { // try from 00c35850 to 00c3585b has its CatchHandler @ 00c37294 */
        FUN_01765478((double)*(float *)(param_1 + 0x5014),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x614c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar9 = _UNK_00413c98;
    uVar8 = _DAT_00413c90;
    uVar7 = s_boltcv_orb_descriptors_wait_time_003b920c._16_8_;
    uVar6 = s_boltcv_orb_descriptors_wait_time_003b920c._8_8_;
    uVar5 = s_boltcv_orb_descriptors_wait_time_003b920c._0_8_;
    uVar3 = CONCAT17(s_boltcv_orb_descriptors_wait_time_003b920c[0x1f],
                     s_boltcv_orb_descriptors_wait_time_003b920c._24_7_);
    uVar4 = CONCAT71(s_boltcv_orb_descriptors_wait_time_003b920c._32_7_,
                     s_boltcv_orb_descriptors_wait_time_003b920c[0x1f]);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x27] = '\0';
    cStack_78 = (char)uVar9;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar9 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar9 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar8;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar8 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
    lVar19 = *(long *)(param_1 + 0x6150);
    lVar18 = *(long *)(param_1 + 0x6158);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c358bc to 00c35923 has its CatchHandler @ 00c3758c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x6150) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x614c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar7 = s_boltcv_orb_descriptors_wait_time_003b540c._16_8_;
      uVar6 = s_boltcv_orb_descriptors_wait_time_003b540c._8_8_;
      uVar5 = s_boltcv_orb_descriptors_wait_time_003b540c._0_8_;
      uVar3 = CONCAT17(s_boltcv_orb_descriptors_wait_time_003b540c[0x1f],
                       s_boltcv_orb_descriptors_wait_time_003b540c._24_7_);
      uVar4 = CONCAT71(s_boltcv_orb_descriptors_wait_time_003b540c._32_7_,
                       s_boltcv_orb_descriptors_wait_time_003b540c[0x1f]);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x27] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x1f) = uVar4;
      lVar19 = *(long *)(param_1 + 0x6150);
      lVar18 = *(long *)(param_1 + 0x6158);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35980 to 00c359ef has its CatchHandler @ 00c3749c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x6150) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x614c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_orb_descriptors_wait_time_003ba064._32_8_;
        uVar5 = s_boltcv_orb_descriptors_wait_time_003ba064._24_8_;
        uVar4 = s_boltcv_orb_descriptors_wait_time_003ba064._16_8_;
        uVar3 = s_boltcv_orb_descriptors_wait_time_003ba064._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_0040eef8;
        uStack_77 = (undefined6)((ulong)_UNK_0040eef8 >> 8);
        cStack_71 = (char)((ulong)_UNK_0040eef8 >> 0x38);
        local_80 = (byte)_DAT_0040eef0;
        uStack_7f = (undefined7)((ulong)_DAT_0040eef0 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_orb_descriptors_wait_time_003ba064._8_8_;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar5;
        *(undefined8 *)(pcVar16 + 0x10) = uVar4;
        *(undefined8 *)(pcVar16 + 0x20) = uVar6;
        pcVar16[0x28] = '\0';
                    /* try { // try from 00c35a48 to 00c35a53 has its CatchHandler @ 00c37284 */
        FUN_01765478((double)*(float *)(param_1 + 0x613c),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x6704)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_contrast_map_wait_time_ms_003b925e._24_8_;
    uVar5 = s_boltcv_contrast_map_wait_time_ms_003b925e._16_8_;
    uVar4 = s_boltcv_contrast_map_wait_time_ms_003b925e._8_8_;
    uVar3 = s_boltcv_contrast_map_wait_time_ms_003b925e._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x24] = '\0';
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'p';
    pcVar16[0x22] = '5';
    pcVar16[0x23] = '0';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    lVar19 = *(long *)(param_1 + 0x6708);
    lVar18 = *(long *)(param_1 + 0x6710);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c35ab8 to 00c35b1f has its CatchHandler @ 00c3757c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x6708) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x6704)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_contrast_map_wait_time_ms_003b545e._24_8_;
      uVar5 = s_boltcv_contrast_map_wait_time_ms_003b545e._16_8_;
      uVar4 = s_boltcv_contrast_map_wait_time_ms_003b545e._8_8_;
      uVar3 = s_boltcv_contrast_map_wait_time_ms_003b545e._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '9';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar19 = *(long *)(param_1 + 0x6708);
      lVar18 = *(long *)(param_1 + 0x6710);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35b80 to 00c35bef has its CatchHandler @ 00c3748c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x6708) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x6704)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_contrast_map_wait_time_ms_003ba0b8._16_8_;
        uVar5 = s_boltcv_contrast_map_wait_time_ms_003ba0b8._0_8_;
        uVar3 = CONCAT35(s_boltcv_contrast_map_wait_time_ms_003ba0b8._29_3_,
                         s_boltcv_contrast_map_wait_time_ms_003ba0b8._24_5_);
        uVar4 = CONCAT53(s_boltcv_contrast_map_wait_time_ms_003ba0b8._32_5_,
                         s_boltcv_contrast_map_wait_time_ms_003ba0b8._29_3_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00411118;
        uStack_77 = (undefined6)((ulong)_UNK_00411118 >> 8);
        cStack_71 = (char)((ulong)_UNK_00411118 >> 0x38);
        local_80 = (byte)_DAT_00411110;
        uStack_7f = (undefined7)((ulong)_DAT_00411110 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_contrast_map_wait_time_ms_003ba0b8._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x1d) = uVar4;
        pcVar16[0x25] = '\0';
                    /* try { // try from 00c35c48 to 00c35c53 has its CatchHandler @ 00c37274 */
        FUN_01765478((double)*(float *)(param_1 + 0x66f4),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x6cbc)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_00415c88;
    uVar9 = _DAT_00415c80;
    uVar8 = s_boltcv_subpixel_refinement_wait__003b91b2._35_8_;
    uVar7 = s_boltcv_subpixel_refinement_wait__003b91b2._16_8_;
    uVar6 = s_boltcv_subpixel_refinement_wait__003b91b2._8_8_;
    uVar5 = s_boltcv_subpixel_refinement_wait__003b91b2._0_8_;
    uVar3 = CONCAT53(s_boltcv_subpixel_refinement_wait__003b91b2._27_5_,
                     s_boltcv_subpixel_refinement_wait__003b91b2._24_3_);
    uVar4 = CONCAT35(s_boltcv_subpixel_refinement_wait__003b91b2._32_3_,
                     s_boltcv_subpixel_refinement_wait__003b91b2._27_5_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x2b] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x23) = uVar8;
    *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
    lVar19 = *(long *)(param_1 + 0x6cc0);
    lVar18 = *(long *)(param_1 + 0x6cc8);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c35cb0 to 00c35d17 has its CatchHandler @ 00c3756c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x6cc0) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x6cbc)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_subpixel_refinement_wait__003b53b2._35_8_;
      uVar7 = s_boltcv_subpixel_refinement_wait__003b53b2._16_8_;
      uVar6 = s_boltcv_subpixel_refinement_wait__003b53b2._8_8_;
      uVar5 = s_boltcv_subpixel_refinement_wait__003b53b2._0_8_;
      uVar3 = CONCAT53(s_boltcv_subpixel_refinement_wait__003b53b2._27_5_,
                       s_boltcv_subpixel_refinement_wait__003b53b2._24_3_);
      uVar4 = CONCAT35(s_boltcv_subpixel_refinement_wait__003b53b2._32_3_,
                       s_boltcv_subpixel_refinement_wait__003b53b2._27_5_);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x2b] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x23) = uVar8;
      *(undefined8 *)(pcVar16 + 0x1b) = uVar4;
      lVar19 = *(long *)(param_1 + 0x6cc0);
      lVar18 = *(long *)(param_1 + 0x6cc8);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35d74 to 00c35de3 has its CatchHandler @ 00c3747c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x6cc0) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x6cbc)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_subpixel_refinement_wait__003ba008._36_8_;
        uVar6 = s_boltcv_subpixel_refinement_wait__003ba008._16_8_;
        uVar5 = s_boltcv_subpixel_refinement_wait__003ba008._0_8_;
        uVar3 = CONCAT44(s_boltcv_subpixel_refinement_wait__003ba008._28_4_,
                         s_boltcv_subpixel_refinement_wait__003ba008._24_4_);
        uVar4 = CONCAT44(s_boltcv_subpixel_refinement_wait__003ba008._32_4_,
                         s_boltcv_subpixel_refinement_wait__003ba008._28_4_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_0040f458;
        uStack_77 = (undefined6)((ulong)_UNK_0040f458 >> 8);
        cStack_71 = (char)((ulong)_UNK_0040f458 >> 0x38);
        local_80 = (byte)_DAT_0040f450;
        uStack_7f = (undefined7)((ulong)_DAT_0040f450 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_subpixel_refinement_wait__003ba008._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x24) = uVar7;
        *(undefined8 *)(pcVar16 + 0x1c) = uVar4;
        pcVar16[0x2c] = '\0';
                    /* try { // try from 00c35e3c to 00c35e47 has its CatchHandler @ 00c37264 */
        FUN_01765478((double)*(float *)(param_1 + 0x6cac),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x7274)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_patch_search_wait_time_ms_003b92ac._24_8_;
    uVar5 = s_boltcv_patch_search_wait_time_ms_003b92ac._16_8_;
    uVar4 = s_boltcv_patch_search_wait_time_ms_003b92ac._8_8_;
    uVar3 = s_boltcv_patch_search_wait_time_ms_003b92ac._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x24] = '\0';
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'p';
    pcVar16[0x22] = '5';
    pcVar16[0x23] = '0';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    lVar19 = *(long *)(param_1 + 0x7278);
    lVar18 = *(long *)(param_1 + 0x7280);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c35ea8 to 00c35f0f has its CatchHandler @ 00c3755c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x7278) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x7274)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_patch_search_wait_time_ms_003b54ac._24_8_;
      uVar5 = s_boltcv_patch_search_wait_time_ms_003b54ac._16_8_;
      uVar4 = s_boltcv_patch_search_wait_time_ms_003b54ac._8_8_;
      uVar3 = s_boltcv_patch_search_wait_time_ms_003b54ac._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '9';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar19 = *(long *)(param_1 + 0x7278);
      lVar18 = *(long *)(param_1 + 0x7280);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c35f70 to 00c35fdf has its CatchHandler @ 00c3746c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x7278) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x7274)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_patch_search_wait_time_ms_003ba108._16_8_;
        uVar5 = s_boltcv_patch_search_wait_time_ms_003ba108._0_8_;
        uVar3 = CONCAT35(s_boltcv_patch_search_wait_time_ms_003ba108._29_3_,
                         s_boltcv_patch_search_wait_time_ms_003ba108._24_5_);
        uVar4 = CONCAT53(s_boltcv_patch_search_wait_time_ms_003ba108._32_5_,
                         s_boltcv_patch_search_wait_time_ms_003ba108._29_3_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00411118;
        uStack_77 = (undefined6)((ulong)_UNK_00411118 >> 8);
        cStack_71 = (char)((ulong)_UNK_00411118 >> 0x38);
        local_80 = (byte)_DAT_00411110;
        uStack_7f = (undefined7)((ulong)_DAT_00411110 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_patch_search_wait_time_ms_003ba108._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x1d) = uVar4;
        pcVar16[0x25] = '\0';
                    /* try { // try from 00c36038 to 00c36043 has its CatchHandler @ 00c37254 */
        FUN_01765478((double)*(float *)(param_1 + 0x7264),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x782c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar10 = _UNK_00414dc8;
    uVar9 = _DAT_00414dc0;
    uVar8 = s_boltcv_patch_search_warp_wait_ti_003b9234._33_8_;
    uVar7 = s_boltcv_patch_search_warp_wait_ti_003b9234._16_8_;
    uVar6 = s_boltcv_patch_search_warp_wait_ti_003b9234._8_8_;
    uVar5 = s_boltcv_patch_search_warp_wait_ti_003b9234._0_8_;
    uVar3 = CONCAT71(s_boltcv_patch_search_warp_wait_ti_003b9234._25_7_,
                     s_boltcv_patch_search_warp_wait_ti_003b9234[0x18]);
    uVar4 = CONCAT17(s_boltcv_patch_search_warp_wait_ti_003b9234[0x20],
                     s_boltcv_patch_search_warp_wait_ti_003b9234._25_7_);
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x29] = '\0';
    cStack_78 = (char)uVar10;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar10 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar10 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar9;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar9 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar6;
    *(undefined8 *)pcVar16 = uVar5;
    *(undefined8 *)(pcVar16 + 0x18) = uVar3;
    *(undefined8 *)(pcVar16 + 0x10) = uVar7;
    *(undefined8 *)(pcVar16 + 0x21) = uVar8;
    *(undefined8 *)(pcVar16 + 0x19) = uVar4;
    lVar19 = *(long *)(param_1 + 0x7830);
    lVar18 = *(long *)(param_1 + 0x7838);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c360a4 to 00c3610b has its CatchHandler @ 00c3754c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x7830) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x782c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar8 = s_boltcv_patch_search_warp_wait_ti_003b5434._33_8_;
      uVar7 = s_boltcv_patch_search_warp_wait_ti_003b5434._16_8_;
      uVar6 = s_boltcv_patch_search_warp_wait_ti_003b5434._8_8_;
      uVar5 = s_boltcv_patch_search_warp_wait_ti_003b5434._0_8_;
      uVar3 = CONCAT71(s_boltcv_patch_search_warp_wait_ti_003b5434._25_7_,
                       s_boltcv_patch_search_warp_wait_ti_003b5434[0x18]);
      uVar4 = CONCAT17(s_boltcv_patch_search_warp_wait_ti_003b5434[0x20],
                       s_boltcv_patch_search_warp_wait_ti_003b5434._25_7_);
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x29] = '\0';
      *(undefined8 *)(pcVar16 + 8) = uVar6;
      *(undefined8 *)pcVar16 = uVar5;
      *(undefined8 *)(pcVar16 + 0x18) = uVar3;
      *(undefined8 *)(pcVar16 + 0x10) = uVar7;
      *(undefined8 *)(pcVar16 + 0x21) = uVar8;
      *(undefined8 *)(pcVar16 + 0x19) = uVar4;
      lVar19 = *(long *)(param_1 + 0x7830);
      lVar18 = *(long *)(param_1 + 0x7838);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c36168 to 00c361d7 has its CatchHandler @ 00c3745c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x7830) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x782c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_boltcv_patch_search_warp_wait_ti_003ba08d._34_8_;
        uVar6 = s_boltcv_patch_search_warp_wait_ti_003ba08d._16_8_;
        uVar5 = s_boltcv_patch_search_warp_wait_ti_003ba08d._0_8_;
        uVar3 = CONCAT62(s_boltcv_patch_search_warp_wait_ti_003ba08d._26_6_,
                         s_boltcv_patch_search_warp_wait_ti_003ba08d._24_2_);
        uVar4 = CONCAT26(s_boltcv_patch_search_warp_wait_ti_003ba08d._32_2_,
                         s_boltcv_patch_search_warp_wait_ti_003ba08d._26_6_);
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        cStack_78 = (char)_UNK_00413388;
        uStack_77 = (undefined6)((ulong)_UNK_00413388 >> 8);
        cStack_71 = (char)((ulong)_UNK_00413388 >> 0x38);
        local_80 = (byte)_DAT_00413380;
        uStack_7f = (undefined7)((ulong)_DAT_00413380 >> 8);
        *(undefined8 *)(pcVar16 + 8) = s_boltcv_patch_search_warp_wait_ti_003ba08d._8_8_;
        *(undefined8 *)pcVar16 = uVar5;
        *(undefined8 *)(pcVar16 + 0x18) = uVar3;
        *(undefined8 *)(pcVar16 + 0x10) = uVar6;
        *(undefined8 *)(pcVar16 + 0x22) = uVar7;
        *(undefined8 *)(pcVar16 + 0x1a) = uVar4;
        pcVar16[0x2a] = '\0';
                    /* try { // try from 00c36230 to 00c3623b has its CatchHandler @ 00c37244 */
        FUN_01765478((double)*(float *)(param_1 + 0x781c),param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
      }
    }
  }
  uVar24 = 0xbf800000;
  uVar22 = 0xbf800000;
  if (0 < *(int *)(param_1 + 0x7de4)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_dsp_average_usage_percent_00391610._24_8_;
    uVar5 = s_boltcv_dsp_average_usage_percent_00391610._16_8_;
    uVar4 = s_boltcv_dsp_average_usage_percent_00391610._8_8_;
    uVar3 = s_boltcv_dsp_average_usage_percent_00391610._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'm';
    pcVar16[0x22] = 'i';
    pcVar16[0x23] = 'n';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    pcVar16[0x24] = '\0';
                    /* try { // try from 00c36298 to 00c362a3 has its CatchHandler @ 00c373cc */
    FUN_01765478((double)*(float *)(param_1 + 0x7dd0),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    uVar22 = uVar24;
    if (0 < *(int *)(param_1 + 0x7de4)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_dsp_average_usage_percent_003b5b0b._24_8_;
      uVar5 = s_boltcv_dsp_average_usage_percent_003b5b0b._16_8_;
      uVar4 = s_boltcv_dsp_average_usage_percent_003b5b0b._8_8_;
      uVar3 = s_boltcv_dsp_average_usage_percent_003b5b0b._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '0';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar19 = *(long *)(param_1 + 0x7de8);
      lVar18 = *(long *)(param_1 + 0x7df0);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c36304 to 00c36373 has its CatchHandler @ 00c3744c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.05);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x7de4)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_dsp_average_usage_percent_003b5a21._24_8_;
        uVar5 = s_boltcv_dsp_average_usage_percent_003b5a21._16_8_;
        uVar4 = s_boltcv_dsp_average_usage_percent_003b5a21._8_8_;
        uVar3 = s_boltcv_dsp_average_usage_percent_003b5a21._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        pcVar16[0x24] = '\0';
        pcVar16[0x20] = '_';
        pcVar16[0x21] = 'p';
        pcVar16[0x22] = '2';
        pcVar16[0x23] = '5';
        *(undefined8 *)(pcVar16 + 8) = uVar4;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar6;
        *(undefined8 *)(pcVar16 + 0x10) = uVar5;
        lVar19 = *(long *)(param_1 + 0x7de8);
        lVar18 = *(long *)(param_1 + 0x7df0);
        if (lVar19 == lVar18) {
          fVar21 = NAN;
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
        }
        else {
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
                    /* try { // try from 00c363d4 to 00c3643b has its CatchHandler @ 00c37374 */
          uVar17 = FUN_016ec6a0();
          lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.25);
          if ((uVar17 & 1) == 0) {
            FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
          }
          else {
            FUN_00753ce4(lVar19,lVar18);
          }
          fVar21 = *(float *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
        }
        FUN_01765478((double)fVar21,param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
        if (0 < *(int *)(param_1 + 0x7de4)) {
          pcVar16 = (char *)FUN_0068b3fc(0x30);
          uVar6 = s_boltcv_dsp_average_usage_percent_003b8e5c._24_8_;
          uVar5 = s_boltcv_dsp_average_usage_percent_003b8e5c._16_8_;
          uVar4 = s_boltcv_dsp_average_usage_percent_003b8e5c._8_8_;
          uVar3 = s_boltcv_dsp_average_usage_percent_003b8e5c._0_8_;
          cStack_70 = (char)pcVar16;
          uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
          uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
          pcVar16[0x24] = '\0';
          pcVar16[0x20] = '_';
          pcVar16[0x21] = 'p';
          pcVar16[0x22] = '5';
          pcVar16[0x23] = '0';
          *(undefined8 *)(pcVar16 + 8) = uVar4;
          *(undefined8 *)pcVar16 = uVar3;
          *(undefined8 *)(pcVar16 + 0x18) = uVar6;
          *(undefined8 *)(pcVar16 + 0x10) = uVar5;
          lVar19 = *(long *)(param_1 + 0x7de8);
          lVar18 = *(long *)(param_1 + 0x7df0);
          if (lVar19 == lVar18) {
            fVar21 = NAN;
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
          }
          else {
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
                    /* try { // try from 00c3649c to 00c36503 has its CatchHandler @ 00c37344 */
            uVar17 = FUN_016ec6a0();
            lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
            if ((uVar17 & 1) == 0) {
              FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
            }
            else {
              FUN_00753ce4(lVar19,lVar18);
            }
            fVar21 = *(float *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
          }
          FUN_01765478((double)fVar21,param_2,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
          }
          lVar19 = *(long *)(param_1 + 0x7de8);
          lVar18 = *(long *)(param_1 + 0x7df0);
          if (lVar19 == lVar18) {
            uVar22 = 0x7fc00000;
          }
          else {
            lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
            uVar17 = FUN_016ec6a0();
            if ((uVar17 & 1) == 0) {
              FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
            }
            else {
              FUN_00753ce4(lVar19,lVar18);
            }
            uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
          }
        }
      }
    }
  }
  param_3[8] = uVar22;
  uVar22 = 0xbf800000;
  if (0 < *(int *)(param_1 + 0x7de4)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_dsp_average_usage_percent_003b5942._24_8_;
    uVar5 = s_boltcv_dsp_average_usage_percent_003b5942._16_8_;
    uVar4 = s_boltcv_dsp_average_usage_percent_003b5942._8_8_;
    uVar3 = s_boltcv_dsp_average_usage_percent_003b5942._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x24] = '\0';
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'p';
    pcVar16[0x22] = '7';
    pcVar16[0x23] = '5';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    lVar19 = *(long *)(param_1 + 0x7de8);
    lVar18 = *(long *)(param_1 + 0x7df0);
    if (lVar19 == lVar18) {
      fVar21 = NAN;
    }
    else {
                    /* try { // try from 00c365d4 to 00c3663b has its CatchHandler @ 00c3753c */
      uVar17 = FUN_016ec6a0();
      lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.75);
      if ((uVar17 & 1) == 0) {
        FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
      }
      else {
        FUN_00753ce4(lVar19,lVar18);
      }
      fVar21 = *(float *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
    }
    FUN_01765478((double)fVar21,param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x7de4)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_dsp_average_usage_percent_003b5292._24_8_;
      uVar5 = s_boltcv_dsp_average_usage_percent_003b5292._16_8_;
      uVar4 = s_boltcv_dsp_average_usage_percent_003b5292._8_8_;
      uVar3 = s_boltcv_dsp_average_usage_percent_003b5292._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '9';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar19 = *(long *)(param_1 + 0x7de8);
      lVar18 = *(long *)(param_1 + 0x7df0);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c3669c to 00c3670b has its CatchHandler @ 00c3743c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      lVar19 = *(long *)(param_1 + 0x7de8);
      lVar18 = *(long *)(param_1 + 0x7df0);
      if (lVar19 == lVar18) {
        uVar22 = 0x7fc00000;
      }
      else {
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
        uVar17 = FUN_016ec6a0();
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,&local_80);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        uVar22 = *(undefined4 *)(*(long *)(param_1 + 0x7de8) + lVar20 * 4);
      }
    }
  }
  param_3[9] = uVar22;
  if (0 < *(int *)(param_1 + 0x7de4)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_dsp_average_usage_percent_00371372._24_8_;
    uVar5 = s_boltcv_dsp_average_usage_percent_00371372._16_8_;
    uVar4 = s_boltcv_dsp_average_usage_percent_00371372._8_8_;
    uVar3 = s_boltcv_dsp_average_usage_percent_00371372._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'm';
    pcVar16[0x22] = 'a';
    pcVar16[0x23] = 'x';
    cStack_78 = (char)uVar8;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    local_80 = (byte)uVar7;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    pcVar16[0x24] = '\0';
                    /* try { // try from 00c367e0 to 00c367eb has its CatchHandler @ 00c373bc */
    FUN_01765478((double)*(float *)(param_1 + 0x7dd4),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  plVar1 = (long *)(param_1 + 0x83a0);
  if (0 < *(int *)(param_1 + 0x839c)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_hta_average_usage_percent_00391635._24_8_;
    uVar5 = s_boltcv_hta_average_usage_percent_00391635._16_8_;
    uVar4 = s_boltcv_hta_average_usage_percent_00391635._8_8_;
    uVar3 = s_boltcv_hta_average_usage_percent_00391635._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'm';
    pcVar16[0x22] = 'i';
    pcVar16[0x23] = 'n';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    pcVar16[0x24] = '\0';
                    /* try { // try from 00c3684c to 00c36857 has its CatchHandler @ 00c373ac */
    FUN_01765478((double)*(float *)(param_1 + 0x8388),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x839c)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_hta_average_usage_percent_003b5b30._24_8_;
      uVar5 = s_boltcv_hta_average_usage_percent_003b5b30._16_8_;
      uVar4 = s_boltcv_hta_average_usage_percent_003b5b30._8_8_;
      uVar3 = s_boltcv_hta_average_usage_percent_003b5b30._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '0';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar18 = *plVar1;
      lVar19 = *(long *)(param_1 + 0x83a8);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar18 == lVar19) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c368b4 to 00c36923 has its CatchHandler @ 00c3742c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.05);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
        }
        else {
          FUN_00753ce4(lVar18,lVar19);
        }
        fVar21 = *(float *)(*plVar1 + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x839c)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_hta_average_usage_percent_003b5a46._24_8_;
        uVar5 = s_boltcv_hta_average_usage_percent_003b5a46._16_8_;
        uVar4 = s_boltcv_hta_average_usage_percent_003b5a46._8_8_;
        uVar3 = s_boltcv_hta_average_usage_percent_003b5a46._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        pcVar16[0x24] = '\0';
        pcVar16[0x20] = '_';
        pcVar16[0x21] = 'p';
        pcVar16[0x22] = '2';
        pcVar16[0x23] = '5';
        *(undefined8 *)(pcVar16 + 8) = uVar4;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar6;
        *(undefined8 *)(pcVar16 + 0x10) = uVar5;
        lVar18 = *plVar1;
        lVar19 = *(long *)(param_1 + 0x83a8);
        if (lVar18 == lVar19) {
          fVar21 = NAN;
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
        }
        else {
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
                    /* try { // try from 00c36980 to 00c369e7 has its CatchHandler @ 00c37364 */
          uVar17 = FUN_016ec6a0();
          lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.25);
          if ((uVar17 & 1) == 0) {
            FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
          }
          else {
            FUN_00753ce4(lVar18,lVar19);
          }
          fVar21 = *(float *)(*plVar1 + lVar20 * 4);
        }
        FUN_01765478((double)fVar21,param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
        if (0 < *(int *)(param_1 + 0x839c)) {
          pcVar16 = (char *)FUN_0068b3fc(0x30);
          uVar6 = s_boltcv_hta_average_usage_percent_003b8e81._24_8_;
          uVar5 = s_boltcv_hta_average_usage_percent_003b8e81._16_8_;
          uVar4 = s_boltcv_hta_average_usage_percent_003b8e81._8_8_;
          uVar3 = s_boltcv_hta_average_usage_percent_003b8e81._0_8_;
          cStack_70 = (char)pcVar16;
          uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
          uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
          pcVar16[0x24] = '\0';
          pcVar16[0x20] = '_';
          pcVar16[0x21] = 'p';
          pcVar16[0x22] = '5';
          pcVar16[0x23] = '0';
          *(undefined8 *)(pcVar16 + 8) = uVar4;
          *(undefined8 *)pcVar16 = uVar3;
          *(undefined8 *)(pcVar16 + 0x18) = uVar6;
          *(undefined8 *)(pcVar16 + 0x10) = uVar5;
          lVar18 = *plVar1;
          lVar19 = *(long *)(param_1 + 0x83a8);
          if (lVar18 == lVar19) {
            fVar21 = NAN;
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
          }
          else {
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
                    /* try { // try from 00c36a44 to 00c36aab has its CatchHandler @ 00c37334 */
            uVar17 = FUN_016ec6a0();
            lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.5);
            if ((uVar17 & 1) == 0) {
              FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
            }
            else {
              FUN_00753ce4(lVar18,lVar19);
            }
            fVar21 = *(float *)(*plVar1 + lVar20 * 4);
          }
          FUN_01765478((double)fVar21,param_2,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
          }
          if (0 < *(int *)(param_1 + 0x839c)) {
            pcVar16 = (char *)FUN_0068b3fc(0x30);
            uVar6 = s_boltcv_hta_average_usage_percent_003b5967._24_8_;
            uVar5 = s_boltcv_hta_average_usage_percent_003b5967._16_8_;
            uVar4 = s_boltcv_hta_average_usage_percent_003b5967._8_8_;
            uVar3 = s_boltcv_hta_average_usage_percent_003b5967._0_8_;
            cStack_70 = (char)pcVar16;
            uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
            uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
            pcVar16[0x24] = '\0';
            pcVar16[0x20] = '_';
            pcVar16[0x21] = 'p';
            pcVar16[0x22] = '7';
            pcVar16[0x23] = '5';
            *(undefined8 *)(pcVar16 + 8) = uVar4;
            *(undefined8 *)pcVar16 = uVar3;
            *(undefined8 *)(pcVar16 + 0x18) = uVar6;
            *(undefined8 *)(pcVar16 + 0x10) = uVar5;
            lVar18 = *plVar1;
            lVar19 = *(long *)(param_1 + 0x83a8);
            if (lVar18 == lVar19) {
              fVar21 = NAN;
              local_80 = bVar11;
              uStack_7f = uVar12;
              cStack_78 = cVar13;
              uStack_77 = uVar14;
              cStack_71 = cVar15;
            }
            else {
              local_80 = bVar11;
              uStack_7f = uVar12;
              cStack_78 = cVar13;
              uStack_77 = uVar14;
              cStack_71 = cVar15;
                    /* try { // try from 00c36b08 to 00c36b6f has its CatchHandler @ 00c37234 */
              uVar17 = FUN_016ec6a0();
              lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.75);
              if ((uVar17 & 1) == 0) {
                FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
              }
              else {
                FUN_00753ce4(lVar18,lVar19);
              }
              fVar21 = *(float *)(*plVar1 + lVar20 * 4);
            }
            FUN_01765478((double)fVar21,param_2,&local_80);
            if ((local_80 & 1) != 0) {
              free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
            }
            if (0 < *(int *)(param_1 + 0x839c)) {
              pcVar16 = (char *)FUN_0068b3fc(0x30);
              uVar6 = s_boltcv_hta_average_usage_percent_003b52b7._24_8_;
              uVar5 = s_boltcv_hta_average_usage_percent_003b52b7._16_8_;
              uVar4 = s_boltcv_hta_average_usage_percent_003b52b7._8_8_;
              uVar3 = s_boltcv_hta_average_usage_percent_003b52b7._0_8_;
              cStack_70 = (char)pcVar16;
              uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
              uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
              pcVar16[0x24] = '\0';
              pcVar16[0x20] = '_';
              pcVar16[0x21] = 'p';
              pcVar16[0x22] = '9';
              pcVar16[0x23] = '5';
              *(undefined8 *)(pcVar16 + 8) = uVar4;
              *(undefined8 *)pcVar16 = uVar3;
              *(undefined8 *)(pcVar16 + 0x18) = uVar6;
              *(undefined8 *)(pcVar16 + 0x10) = uVar5;
              lVar18 = *plVar1;
              lVar19 = *(long *)(param_1 + 0x83a8);
              if (lVar18 == lVar19) {
                fVar21 = NAN;
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
              }
              else {
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
                    /* try { // try from 00c36bcc to 00c36c3b has its CatchHandler @ 00c37214 */
                uVar17 = FUN_016ec6a0();
                lVar20 = (long)((float)(ulong)(lVar19 - lVar18 >> 2) * 0.95);
                if ((uVar17 & 1) == 0) {
                  FUN_00755054(lVar18,lVar18 + lVar20 * 4,lVar19,auStack_58);
                }
                else {
                  FUN_00753ce4(lVar18,lVar19);
                }
                fVar21 = *(float *)(*plVar1 + lVar20 * 4);
              }
              FUN_01765478((double)fVar21,param_2,&local_80);
              if ((local_80 & 1) != 0) {
                free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
              }
              if (0 < *(int *)(param_1 + 0x839c)) {
                pcVar16 = (char *)FUN_0068b3fc(0x30);
                uVar6 = s_boltcv_hta_average_usage_percent_00371397._24_8_;
                uVar5 = s_boltcv_hta_average_usage_percent_00371397._16_8_;
                uVar4 = s_boltcv_hta_average_usage_percent_00371397._8_8_;
                uVar3 = s_boltcv_hta_average_usage_percent_00371397._0_8_;
                cStack_70 = (char)pcVar16;
                uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
                uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
                pcVar16[0x20] = '_';
                pcVar16[0x21] = 'm';
                pcVar16[0x22] = 'a';
                pcVar16[0x23] = 'x';
                *(undefined8 *)(pcVar16 + 8) = uVar4;
                *(undefined8 *)pcVar16 = uVar3;
                *(undefined8 *)(pcVar16 + 0x18) = uVar6;
                *(undefined8 *)(pcVar16 + 0x10) = uVar5;
                pcVar16[0x24] = '\0';
                    /* try { // try from 00c36c94 to 00c36c9f has its CatchHandler @ 00c371f4 */
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
                FUN_01765478((double)*(float *)(param_1 + 0x838c),param_2,&local_80);
                if ((local_80 & 1) != 0) {
                  free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
                }
              }
            }
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x8954)) {
    pcVar16 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00411908;
    uVar7 = _DAT_00411900;
    uVar6 = s_boltcv_cvp_average_usage_percent_003915eb._24_8_;
    uVar5 = s_boltcv_cvp_average_usage_percent_003915eb._16_8_;
    uVar4 = s_boltcv_cvp_average_usage_percent_003915eb._8_8_;
    uVar3 = s_boltcv_cvp_average_usage_percent_003915eb._0_8_;
    cStack_70 = (char)pcVar16;
    uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
    uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
    pcVar16[0x20] = '_';
    pcVar16[0x21] = 'm';
    pcVar16[0x22] = 'i';
    pcVar16[0x23] = 'n';
    cStack_78 = (char)uVar8;
    cVar13 = cStack_78;
    uStack_77 = (undefined6)((ulong)uVar8 >> 8);
    uVar14 = uStack_77;
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    cVar15 = cStack_71;
    local_80 = (byte)uVar7;
    bVar11 = local_80;
    uStack_7f = (undefined7)((ulong)uVar7 >> 8);
    uVar12 = uStack_7f;
    *(undefined8 *)(pcVar16 + 8) = uVar4;
    *(undefined8 *)pcVar16 = uVar3;
    *(undefined8 *)(pcVar16 + 0x18) = uVar6;
    *(undefined8 *)(pcVar16 + 0x10) = uVar5;
    pcVar16[0x24] = '\0';
                    /* try { // try from 00c36cf8 to 00c36d03 has its CatchHandler @ 00c3739c */
    FUN_01765478((double)*(float *)(param_1 + 0x8940),param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
    if (0 < *(int *)(param_1 + 0x8954)) {
      pcVar16 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boltcv_cvp_average_usage_percent_003b5ae6._24_8_;
      uVar5 = s_boltcv_cvp_average_usage_percent_003b5ae6._16_8_;
      uVar4 = s_boltcv_cvp_average_usage_percent_003b5ae6._8_8_;
      uVar3 = s_boltcv_cvp_average_usage_percent_003b5ae6._0_8_;
      cStack_70 = (char)pcVar16;
      uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
      uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
      pcVar16[0x24] = '\0';
      pcVar16[0x20] = '_';
      pcVar16[0x21] = 'p';
      pcVar16[0x22] = '0';
      pcVar16[0x23] = '5';
      *(undefined8 *)(pcVar16 + 8) = uVar4;
      *(undefined8 *)pcVar16 = uVar3;
      *(undefined8 *)(pcVar16 + 0x18) = uVar6;
      *(undefined8 *)(pcVar16 + 0x10) = uVar5;
      lVar19 = *(long *)(param_1 + 0x8958);
      lVar18 = *(long *)(param_1 + 0x8960);
      local_80 = bVar11;
      uStack_7f = uVar12;
      cStack_78 = cVar13;
      uStack_77 = uVar14;
      cStack_71 = cVar15;
      if (lVar19 == lVar18) {
        fVar21 = NAN;
      }
      else {
                    /* try { // try from 00c36d64 to 00c36dd3 has its CatchHandler @ 00c3741c */
        uVar17 = FUN_016ec6a0();
        lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.05);
        if ((uVar17 & 1) == 0) {
          FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
        }
        else {
          FUN_00753ce4(lVar19,lVar18);
        }
        fVar21 = *(float *)(*(long *)(param_1 + 0x8958) + lVar20 * 4);
      }
      FUN_01765478((double)fVar21,param_2,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
      }
      if (0 < *(int *)(param_1 + 0x8954)) {
        pcVar16 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_boltcv_cvp_average_usage_percent_003b59fc._24_8_;
        uVar5 = s_boltcv_cvp_average_usage_percent_003b59fc._16_8_;
        uVar4 = s_boltcv_cvp_average_usage_percent_003b59fc._8_8_;
        uVar3 = s_boltcv_cvp_average_usage_percent_003b59fc._0_8_;
        cStack_70 = (char)pcVar16;
        uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
        uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
        pcVar16[0x24] = '\0';
        pcVar16[0x20] = '_';
        pcVar16[0x21] = 'p';
        pcVar16[0x22] = '2';
        pcVar16[0x23] = '5';
        *(undefined8 *)(pcVar16 + 8) = uVar4;
        *(undefined8 *)pcVar16 = uVar3;
        *(undefined8 *)(pcVar16 + 0x18) = uVar6;
        *(undefined8 *)(pcVar16 + 0x10) = uVar5;
        lVar19 = *(long *)(param_1 + 0x8958);
        lVar18 = *(long *)(param_1 + 0x8960);
        if (lVar19 == lVar18) {
          fVar21 = NAN;
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
        }
        else {
          local_80 = bVar11;
          uStack_7f = uVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_71 = cVar15;
                    /* try { // try from 00c36e34 to 00c36e9b has its CatchHandler @ 00c37354 */
          uVar17 = FUN_016ec6a0();
          lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.25);
          if ((uVar17 & 1) == 0) {
            FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
          }
          else {
            FUN_00753ce4(lVar19,lVar18);
          }
          fVar21 = *(float *)(*(long *)(param_1 + 0x8958) + lVar20 * 4);
        }
        FUN_01765478((double)fVar21,param_2,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
        }
        if (0 < *(int *)(param_1 + 0x8954)) {
          pcVar16 = (char *)FUN_0068b3fc(0x30);
          uVar6 = s_boltcv_cvp_average_usage_percent_003b8e37._24_8_;
          uVar5 = s_boltcv_cvp_average_usage_percent_003b8e37._16_8_;
          uVar4 = s_boltcv_cvp_average_usage_percent_003b8e37._8_8_;
          uVar3 = s_boltcv_cvp_average_usage_percent_003b8e37._0_8_;
          cStack_70 = (char)pcVar16;
          uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
          uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
          pcVar16[0x24] = '\0';
          pcVar16[0x20] = '_';
          pcVar16[0x21] = 'p';
          pcVar16[0x22] = '5';
          pcVar16[0x23] = '0';
          *(undefined8 *)(pcVar16 + 8) = uVar4;
          *(undefined8 *)pcVar16 = uVar3;
          *(undefined8 *)(pcVar16 + 0x18) = uVar6;
          *(undefined8 *)(pcVar16 + 0x10) = uVar5;
          lVar19 = *(long *)(param_1 + 0x8958);
          lVar18 = *(long *)(param_1 + 0x8960);
          if (lVar19 == lVar18) {
            fVar21 = NAN;
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
          }
          else {
            local_80 = bVar11;
            uStack_7f = uVar12;
            cStack_78 = cVar13;
            uStack_77 = uVar14;
            cStack_71 = cVar15;
                    /* try { // try from 00c36efc to 00c36f63 has its CatchHandler @ 00c37324 */
            uVar17 = FUN_016ec6a0();
            lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.5);
            if ((uVar17 & 1) == 0) {
              FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
            }
            else {
              FUN_00753ce4(lVar19,lVar18);
            }
            fVar21 = *(float *)(*(long *)(param_1 + 0x8958) + lVar20 * 4);
          }
          FUN_01765478((double)fVar21,param_2,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
          }
          if (0 < *(int *)(param_1 + 0x8954)) {
            pcVar16 = (char *)FUN_0068b3fc(0x30);
            uVar6 = s_boltcv_cvp_average_usage_percent_003b591d._24_8_;
            uVar5 = s_boltcv_cvp_average_usage_percent_003b591d._16_8_;
            uVar4 = s_boltcv_cvp_average_usage_percent_003b591d._8_8_;
            uVar3 = s_boltcv_cvp_average_usage_percent_003b591d._0_8_;
            cStack_70 = (char)pcVar16;
            uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
            uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
            pcVar16[0x24] = '\0';
            pcVar16[0x20] = '_';
            pcVar16[0x21] = 'p';
            pcVar16[0x22] = '7';
            pcVar16[0x23] = '5';
            *(undefined8 *)(pcVar16 + 8) = uVar4;
            *(undefined8 *)pcVar16 = uVar3;
            *(undefined8 *)(pcVar16 + 0x18) = uVar6;
            *(undefined8 *)(pcVar16 + 0x10) = uVar5;
            lVar19 = *(long *)(param_1 + 0x8958);
            lVar18 = *(long *)(param_1 + 0x8960);
            if (lVar19 == lVar18) {
              fVar21 = NAN;
              local_80 = bVar11;
              uStack_7f = uVar12;
              cStack_78 = cVar13;
              uStack_77 = uVar14;
              cStack_71 = cVar15;
            }
            else {
              local_80 = bVar11;
              uStack_7f = uVar12;
              cStack_78 = cVar13;
              uStack_77 = uVar14;
              cStack_71 = cVar15;
                    /* try { // try from 00c36fc4 to 00c3702b has its CatchHandler @ 00c37224 */
              uVar17 = FUN_016ec6a0();
              lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.75);
              if ((uVar17 & 1) == 0) {
                FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
              }
              else {
                FUN_00753ce4(lVar19,lVar18);
              }
              fVar21 = *(float *)(*(long *)(param_1 + 0x8958) + lVar20 * 4);
            }
            FUN_01765478((double)fVar21,param_2,&local_80);
            if ((local_80 & 1) != 0) {
              free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
            }
            if (0 < *(int *)(param_1 + 0x8954)) {
              pcVar16 = (char *)FUN_0068b3fc(0x30);
              uVar6 = s_boltcv_cvp_average_usage_percent_003b526d._24_8_;
              uVar5 = s_boltcv_cvp_average_usage_percent_003b526d._16_8_;
              uVar4 = s_boltcv_cvp_average_usage_percent_003b526d._8_8_;
              uVar3 = s_boltcv_cvp_average_usage_percent_003b526d._0_8_;
              cStack_70 = (char)pcVar16;
              uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
              uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
              pcVar16[0x24] = '\0';
              pcVar16[0x20] = '_';
              pcVar16[0x21] = 'p';
              pcVar16[0x22] = '9';
              pcVar16[0x23] = '5';
              *(undefined8 *)(pcVar16 + 8) = uVar4;
              *(undefined8 *)pcVar16 = uVar3;
              *(undefined8 *)(pcVar16 + 0x18) = uVar6;
              *(undefined8 *)(pcVar16 + 0x10) = uVar5;
              lVar19 = *(long *)(param_1 + 0x8958);
              lVar18 = *(long *)(param_1 + 0x8960);
              if (lVar19 == lVar18) {
                dVar23 = NAN;
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
              }
              else {
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
                    /* try { // try from 00c3708c to 00c370fb has its CatchHandler @ 00c37204 */
                uVar17 = FUN_016ec6a0();
                lVar20 = (long)((float)(ulong)(lVar18 - lVar19 >> 2) * 0.95);
                if ((uVar17 & 1) == 0) {
                  FUN_00755054(lVar19,lVar19 + lVar20 * 4,lVar18,auStack_58);
                }
                else {
                  FUN_00753ce4(lVar19,lVar18);
                }
                dVar23 = (double)*(float *)(*(long *)(param_1 + 0x8958) + lVar20 * 4);
              }
              FUN_01765478(dVar23,param_2,&local_80);
              if ((local_80 & 1) != 0) {
                free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
              }
              if (0 < *(int *)(param_1 + 0x8954)) {
                pcVar16 = (char *)FUN_0068b3fc(0x30);
                uVar6 = s_boltcv_cvp_average_usage_percent_0037134d._24_8_;
                uVar5 = s_boltcv_cvp_average_usage_percent_0037134d._16_8_;
                uVar4 = s_boltcv_cvp_average_usage_percent_0037134d._8_8_;
                uVar3 = s_boltcv_cvp_average_usage_percent_0037134d._0_8_;
                cStack_70 = (char)pcVar16;
                uStack_6f = (undefined6)((ulong)pcVar16 >> 8);
                uStack_69 = (undefined1)((ulong)pcVar16 >> 0x38);
                pcVar16[0x20] = '_';
                pcVar16[0x21] = 'm';
                pcVar16[0x22] = 'a';
                pcVar16[0x23] = 'x';
                *(undefined8 *)(pcVar16 + 8) = uVar4;
                *(undefined8 *)pcVar16 = uVar3;
                *(undefined8 *)(pcVar16 + 0x18) = uVar6;
                *(undefined8 *)(pcVar16 + 0x10) = uVar5;
                pcVar16[0x24] = '\0';
                    /* try { // try from 00c37154 to 00c3715f has its CatchHandler @ 00c371e4 */
                local_80 = bVar11;
                uStack_7f = uVar12;
                cStack_78 = cVar13;
                uStack_77 = uVar14;
                cStack_71 = cVar15;
                FUN_01765478((double)*(float *)(param_1 + 0x8944),param_2,&local_80);
                if ((local_80 & 1) != 0) {
                  free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
                }
              }
            }
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x8ef8)) {
    local_80 = 0x2c;
    uStack_77._0_1_ = s_boltcv_nb_job_timeouts_00378418[8];
    uStack_77._1_1_ = s_boltcv_nb_job_timeouts_00378418[9];
    uStack_77._2_1_ = s_boltcv_nb_job_timeouts_00378418[10];
    uStack_77._3_1_ = s_boltcv_nb_job_timeouts_00378418[0xb];
    uStack_77._4_1_ = s_boltcv_nb_job_timeouts_00378418[0xc];
    uStack_77._5_1_ = s_boltcv_nb_job_timeouts_00378418[0xd];
    uStack_7f = (undefined7)s_boltcv_nb_job_timeouts_00378418._0_8_;
    cStack_78 = SUB81(s_boltcv_nb_job_timeouts_00378418._0_8_,7);
    cStack_71 = (char)s_boltcv_nb_job_timeouts_00378418._14_2_;
    cStack_70 = SUB21(s_boltcv_nb_job_timeouts_00378418._14_2_,1);
    uStack_6f._0_1_ = s_boltcv_nb_job_timeouts_00378418[0x10];
    uStack_6f._1_1_ = s_boltcv_nb_job_timeouts_00378418[0x11];
    uStack_6f._2_1_ = s_boltcv_nb_job_timeouts_00378418[0x12];
    uStack_6f._3_1_ = s_boltcv_nb_job_timeouts_00378418[0x13];
    uStack_6f._4_1_ = s_boltcv_nb_job_timeouts_00378418[0x14];
    uStack_6f._5_1_ = s_boltcv_nb_job_timeouts_00378418[0x15];
    uStack_69 = 0;
                    /* try { // try from 00c371a0 to 00c371ab has its CatchHandler @ 00c37384 */
    FUN_01765458(param_2,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,CONCAT61(uStack_6f,cStack_70)));
    }
  }
  param_3[10] = *(undefined4 *)(param_1 + 0x8efc);
  return;
}


// ==== 00ca5cdc  FUN_00ca5cdc  size=76

void FUN_00ca5cdc(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if ((plVar1 != (long *)0x0) && (*(char *)(param_1 + 8) == '\0')) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
    *(undefined1 *)(param_1 + 8) = 1;
    return;
  }
  return;
}


// ==== 00ca5d28  FUN_00ca5d28  size=64

void FUN_00ca5d28(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if ((plVar1 != (long *)0x0) && (*(char *)(param_1 + 8) != '\0')) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}


// ==== 00ca5d68  FUN_00ca5d68  size=36

void FUN_00ca5d68(undefined1 *param_1)

{
  *param_1 = 0xc;
  *(undefined4 *)(param_1 + 1) = 0x746c6f42;
  *(undefined2 *)(param_1 + 5) = 0x4e4e;
  param_1[7] = 0;
  return;
}


