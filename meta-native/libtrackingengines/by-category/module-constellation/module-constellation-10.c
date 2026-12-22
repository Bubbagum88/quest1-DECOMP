// module-constellation part 10 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b6a200  FUN_00b6a200  [none]
//   00b6bc70  FUN_00b6bc70  [none]
//   00b6bf10  FUN_00b6bf10  [none]
//   00b6c138  FUN_00b6c138  [none]
//   00b6c388  FUN_00b6c388  [none]
//   00b6c390  FUN_00b6c390  [none]
//   00b6c580  FUN_00b6c580  [none]
//   00b6caa0  FUN_00b6caa0  [none]
//   00b6cd50  FUN_00b6cd50  [none]
//   00b6d088  FUN_00b6d088  [none]
//   00b6d62c  FUN_00b6d62c  [none]
//   00b6d7f8  FUN_00b6d7f8  [none]
//   00b6d9d0  FUN_00b6d9d0  [none]
//   00b6dbe4  FUN_00b6dbe4  [none]
//   00b6de94  FUN_00b6de94  [none]
//   00b6e058  FUN_00b6e058  [none]
//   00b6e584  FUN_00b6e584  [none]
//   00b6edac  FUN_00b6edac  [none]
//   00b6eea4  FUN_00b6eea4  [none]
//   00b6efb4  FUN_00b6efb4  [none]
//   00b6f12c  FUN_00b6f12c  [none]
//   00b6f2cc  FUN_00b6f2cc  [none]
//   00b6f3ec  FUN_00b6f3ec  [none]
//   00b6f5f0  FUN_00b6f5f0  [none]
//   00b6f71c  FUN_00b6f71c  [none]
//   00b6f83c  FUN_00b6f83c  [none]
//   00b6fa40  FUN_00b6fa40  [none]
//   00b6ff68  FUN_00b6ff68  [none]
//   00b70078  FUN_00b70078  [none]
//   00b70370  FUN_00b70370  [none]
//   00b70534  FUN_00b70534  [none]
//   00b70740  FUN_00b70740  [none]
//   00b709d8  FUN_00b709d8  [none]
//   00b70bc0  FUN_00b70bc0  [none]
//   00b70ca4  FUN_00b70ca4  [none]
//   00b70ebc  FUN_00b70ebc  [none]
//   00b71040  FUN_00b71040  [none]
//   00b71338  FUN_00b71338  [none]
//   00b71670  FUN_00b71670  [none]
//   00b71888  FUN_00b71888  [none]
//   00b7197c  FUN_00b7197c  [none]
//   00b71a28  FUN_00b71a28  [none]
//   00b71aa4  FUN_00b71aa4  [none]
//   00b71cfc  FUN_00b71cfc  [none]
//   00b72548  FUN_00b72548  [none]
//   00b7255c  FUN_00b7255c  [none]
//   00b749ec  FUN_00b749ec  [none]
//   00b74d94  FUN_00b74d94  [none]
//   00b74e68  FUN_00b74e68  [none]
//   00b75114  FUN_00b75114  [none]
//   00b75a6c  FUN_00b75a6c  [none]
//   00b75b68  FUN_00b75b68  [none]

// ==== 00b6a200  FUN_00b6a200  size=1572

/* WARNING: Removing unreachable block (ram,0x00b6a564) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b6a200(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,ulong param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9,byte param_10)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  double *pdVar9;
  long lVar10;
  undefined8 uVar11;
  undefined *local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  if (param_6 == 0) {
    lVar7 = -1;
  }
  else {
    plVar6 = param_7 + 0xd;
    lVar10 = param_6 * 0x70;
    lVar7 = -1;
    do {
      if (*plVar6 != 0) {
        lVar7 = plVar6[-8];
      }
      lVar10 = lVar10 + -0x70;
      plVar6 = plVar6 + 0xe;
    } while (lVar10 != 0);
  }
  *(long *)(lVar5 + 0x200) = lVar7;
  lVar7 = *(long *)(*param_2 + 0x2b8);
  *(int *)(lVar5 + 0x208) =
       (int)((*(double *)(lVar7 + 0x90) - *(double *)(lVar7 + 0xa8)) -
            (*(double *)(lVar7 + 0x98) - *(double *)(lVar7 + 0xb0)));
  *(int *)(lVar5 + 0x20c) = (int)(*(double *)(lVar7 + 0x98) - *(double *)(lVar7 + 0xb0));
  *(undefined8 *)(lVar5 + 0x248) = *param_9;
  *(undefined8 *)(lVar5 + 0x250) = param_9[1];
  uVar8 = param_9[2];
  *(byte *)(lVar5 + 0x240) = param_10 & 1;
  *(undefined8 *)(lVar5 + 600) = uVar8;
  uVar8 = _DAT_0040f950;
  lVar5 = *param_2;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_1a8 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  local_1c8 = (undefined *)0xbff0000000000000;
  uStack_1c0 = 0x3ff0000000000000;
  uStack_1a0 = 0x3ff0000000000000;
  local_188 = 0;
  uStack_180 = 0x3ff0000000000000;
  local_178 = 0;
  uStack_170 = 0;
  uStack_130 = 0;
  local_138 = 0;
  local_148 = 0;
  uStack_150 = 0;
  local_158 = 0;
  local_168 = 0;
  uStack_160 = 0x3ff0000000000000;
  uStack_140 = 0x3ff0000000000000;
  local_128 = 0;
  uStack_120 = 0x3ff0000000000000;
  local_d0 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_110 = 0;
  local_118 = 0;
  local_a8 = 0;
  local_a0 = 0xbff0000000000000;
  local_90 = 0;
  local_88 = 0;
  uStack_98 = 0;
  local_80 = 0xffffffff;
  if (*(char *)(lVar5 + 8) == '\0') {
    *(undefined8 *)(lVar5 + 0x18) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x10) = 0xbff0000000000000;
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined8 *)(lVar5 + 0x20) = 0;
    *(undefined8 *)(lVar5 + 0x58) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x68) = 0;
    *(undefined8 *)(lVar5 + 0x60) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(undefined8 *)(lVar5 + 0x98) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x90) = 0;
    *(undefined8 *)(lVar5 + 0xa8) = 0;
    *(undefined8 *)(lVar5 + 0xa0) = 0;
    *(undefined8 *)(lVar5 + 0x78) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x70) = 0;
    *(undefined8 *)(lVar5 + 0x88) = 0;
    *(undefined8 *)(lVar5 + 0x80) = 0;
    *(undefined8 *)(lVar5 + 0xe0) = 0;
    *(undefined8 *)(lVar5 + 200) = 0;
    *(undefined8 *)(lVar5 + 0xc0) = 0;
    *(undefined8 *)(lVar5 + 0xd8) = 0;
    *(undefined8 *)(lVar5 + 0xd0) = 0;
    *(undefined8 *)(lVar5 + 0xb8) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0xb0) = 0;
    *(undefined8 *)(lVar5 + 0x108) = 0;
    memcpy((void *)(lVar5 + 0xe8),&local_f0,0);
    local_d0 = 0;
    *(long *)(lVar5 + 0x130) = local_a8;
    memcpy((void *)(lVar5 + 0x110),&uStack_c8,local_a8 << 3);
    local_a8 = 0;
    *(undefined8 *)(lVar5 + 0x150) = 0;
    *(undefined8 *)(lVar5 + 0x138) = local_a0;
    *(undefined8 *)(lVar5 + 0x148) = local_90;
    *(undefined8 *)(lVar5 + 0x140) = uStack_98;
    *(undefined8 *)(lVar5 + 0x150) = local_88;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 0;
    *(undefined1 *)(lVar5 + 8) = 1;
    *(undefined4 *)(lVar5 + 0x158) = (undefined4)local_80;
    *(undefined1 *)(lVar5 + 0x15c) = local_80._4_1_;
  }
  else {
    *(undefined8 *)(lVar5 + 0x18) = _UNK_0040f958;
    *(undefined8 *)(lVar5 + 0x10) = uVar8;
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined8 *)(lVar5 + 0x20) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(undefined8 *)(lVar5 + 0x58) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x68) = 0;
    *(undefined8 *)(lVar5 + 0x60) = 0;
    *(undefined8 *)(lVar5 + 0x78) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x70) = 0;
    *(undefined8 *)(lVar5 + 0x88) = 0;
    *(undefined8 *)(lVar5 + 0x80) = 0;
    *(undefined8 *)(lVar5 + 0x98) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0x90) = 0;
    *(undefined8 *)(lVar5 + 0xa8) = 0;
    *(undefined8 *)(lVar5 + 0xa0) = 0;
    *(undefined8 *)(lVar5 + 0xb8) = 0x3ff0000000000000;
    *(undefined8 *)(lVar5 + 0xb0) = 0;
    *(undefined8 *)(lVar5 + 200) = 0;
    *(undefined8 *)(lVar5 + 0xc0) = 0;
    *(undefined8 *)(lVar5 + 0xd0) = 0;
    *(undefined8 *)(lVar5 + 0xe0) = 0;
    *(undefined8 *)(lVar5 + 0xd8) = 0;
    *(undefined8 *)(lVar5 + 0x108) = 0;
    memcpy((void *)(lVar5 + 0xe8),&local_f0,0);
    local_d0 = 0;
    *(long *)(lVar5 + 0x130) = local_a8;
    memcpy((void *)(lVar5 + 0x110),&uStack_c8,local_a8 << 3);
    local_a8 = 0;
    pvVar4 = *(void **)(lVar5 + 0x140);
    *(undefined8 *)(lVar5 + 0x138) = local_a0;
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar5 + 0x148) = pvVar4;
      free(pvVar4);
      *(undefined8 *)(lVar5 + 0x140) = 0;
      *(undefined8 *)(lVar5 + 0x148) = 0;
      *(undefined8 *)(lVar5 + 0x150) = 0;
    }
    *(undefined8 *)(lVar5 + 0x148) = local_90;
    *(undefined8 *)(lVar5 + 0x140) = uStack_98;
    *(undefined8 *)(lVar5 + 0x150) = local_88;
    *(undefined1 *)(lVar5 + 0x15c) = local_80._4_1_;
    *(undefined4 *)(lVar5 + 0x158) = (undefined4)local_80;
  }
  lVar5 = *param_2;
  if (*(char *)(lVar5 + 8) == '\0') {
    FUN_0191138c(&local_1c8,"Attempted to access the value of an uninitialized optional object.");
    local_1c8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b6a818 to 00b6a81f has its CatchHandler @ 00b6a824 */
    FUN_006be334(&local_1c8);
  }
  else {
    *(undefined8 *)(lVar5 + 0x10) = param_1;
    *(undefined8 *)(lVar5 + 0x18) = *param_3;
    *(undefined8 *)(lVar5 + 0x20) = param_3[1];
    lVar7 = *(long *)(lVar5 + 0x148) - *(long *)(lVar5 + 0x140) >> 3;
    bVar3 = param_6 < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5);
    lVar7 = param_6 + lVar7 * -0x4ec4ec4ec4ec4ec5;
    *(undefined8 *)(lVar5 + 0x28) = param_3[2];
    puVar1 = (undefined8 *)(lVar5 + 0x140);
    *(undefined8 *)(lVar5 + 0x30) = param_3[3];
    *(undefined8 *)(lVar5 + 0x38) = param_3[4];
    *(undefined8 *)(lVar5 + 0x40) = param_3[5];
    *(undefined8 *)(lVar5 + 0x48) = param_3[6];
    *(undefined8 *)(lVar5 + 0x50) = param_3[7];
    *(undefined8 *)(lVar5 + 0x58) = param_3[8];
    *(undefined8 *)(lVar5 + 0x60) = param_3[9];
    *(undefined8 *)(lVar5 + 0x68) = param_3[10];
    *(undefined8 *)(lVar5 + 0x70) = param_3[0xb];
    *(undefined8 *)(lVar5 + 0x78) = *param_4;
    *(undefined8 *)(lVar5 + 0x80) = param_4[1];
    *(undefined8 *)(lVar5 + 0x88) = param_4[2];
    *(undefined8 *)(lVar5 + 0x90) = param_4[3];
    *(undefined8 *)(lVar5 + 0x98) = param_4[4];
    *(undefined8 *)(lVar5 + 0xa0) = param_4[5];
    *(undefined8 *)(lVar5 + 0xa8) = param_4[6];
    *(undefined8 *)(lVar5 + 0xb0) = param_4[7];
    *(undefined8 *)(lVar5 + 0xb8) = param_4[8];
    *(undefined8 *)(lVar5 + 0xc0) = param_4[9];
    *(undefined8 *)(lVar5 + 200) = param_4[10];
    *(undefined8 *)(lVar5 + 0xd0) = param_4[0xb];
    uVar11 = param_5[1];
    uVar8 = *param_5;
    *(undefined4 *)(lVar5 + 0x158) = 0xffffffff;
    *(ulong *)(lVar5 + 0x108) = param_6;
    *(ulong *)(lVar5 + 0x130) = param_6;
    *(undefined8 *)(lVar5 + 0xe0) = uVar11;
    *(undefined8 *)(lVar5 + 0xd8) = uVar8;
    if (bVar3 || lVar7 == 0) {
      if (bVar3) {
        *(ulong *)(lVar5 + 0x148) = *(long *)(lVar5 + 0x140) + param_6 * 0x68;
      }
    }
    else {
      FUN_00b70370(puVar1,lVar7);
    }
    *(undefined8 *)(lVar5 + 0x138) = 0x7ff8000000000000;
    if (param_6 != 0) {
      if (param_7[0xd] == 0) {
        *(undefined8 *)(lVar5 + 0xe8) = 0x7ff8000000000000;
        *(undefined8 *)(lVar5 + 0x110) = 0x7ff8000000000000;
      }
      else {
        *(int *)(lVar5 + 0x158) = (int)*param_7;
        *(double *)(lVar5 + 0xe8) = (double)(long)param_7[5] / 1000000000.0;
        *(double *)(lVar5 + 0x110) = (double)(long)param_7[7] / 1000000000.0;
        *(double *)(lVar5 + 0x138) = (double)(long)param_7[8] / 1000000000.0;
      }
      if (param_6 != 1) {
        lVar7 = param_6 - 1;
        plVar6 = param_7 + 0x13;
        pdVar9 = (double *)(lVar5 + 0x118);
        do {
          if (plVar6[8] == 0) {
            pdVar9[-5] = NAN;
            *pdVar9 = NAN;
          }
          else {
            pdVar9[-5] = (double)*plVar6 / 1000000000.0;
            *pdVar9 = (double)plVar6[2] / 1000000000.0;
            *(double *)(lVar5 + 0x138) = (double)plVar6[3] / 1000000000.0;
          }
          plVar6 = plVar6 + 0xe;
          lVar7 = lVar7 + -1;
          pdVar9 = pdVar9 + 1;
        } while (lVar7 != 0);
      }
    }
    pvVar4 = (void *)*puVar1;
    if (pvVar4 != (void *)0x0) {
      *(void **)(lVar5 + 0x148) = pvVar4;
      free(pvVar4);
      *puVar1 = 0;
      *(undefined8 *)(lVar5 + 0x148) = 0;
      *(undefined8 *)(lVar5 + 0x150) = 0;
    }
    *(undefined8 *)(lVar5 + 0x140) = *param_8;
    *(undefined8 *)(lVar5 + 0x148) = param_8[1];
    *(undefined8 *)(lVar5 + 0x150) = param_8[2];
    *param_8 = 0;
    param_8[1] = 0;
    param_8[2] = 0;
    *(byte *)(lVar5 + 0x15c) = param_10 & 1;
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b6bc70  FUN_00b6bc70  size=672

void FUN_00b6bc70(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(param_1 + 0x280);
  plVar5 = *(long **)(param_1 + 0x280);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_2 < (ulong)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar7 = *plVar6;
        goto joined_r0x00b6beb8;
      }
    }
    if (param_2 <= (ulong)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar7 = *plVar4;
joined_r0x00b6beb8:
  if (lVar7 == 0) {
    puVar2 = (undefined8 *)FUN_0068b3fc(0x1a0);
    puVar2[7] = 0xffffffffffffffff;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0xbff0000000000000;
    *(undefined8 *)((long)puVar2 + 0xb4) = 0;
    uVar8 = NEON_fmov(0x3f800000,4);
    puVar2[0x1d] = uVar8;
    puVar2[0x20] = uVar8;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    *(undefined4 *)((long)puVar2 + 0xfc) = 0;
    *(undefined8 *)((long)puVar2 + 0xf4) = 0;
    *(undefined4 *)((long)puVar2 + 0xe4) = 0;
    puVar2[4] = param_2;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    *(undefined8 *)((long)puVar2 + 0xa4) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0x3f800000;
    *(undefined4 *)(puVar2 + 0x1e) = 0x3f800000;
    *(undefined4 *)(puVar2 + 0x21) = 0x3f800000;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    *(undefined4 *)((long)puVar2 + 0xac) = 0;
    *(undefined4 *)(puVar2 + 0x16) = 0x3f800000;
    *(undefined4 *)((long)puVar2 + 0xbc) = 0;
    *(undefined4 *)(puVar2 + 0x18) = 0x3f800000;
    *(undefined8 *)((long)puVar2 + 0xcc) = 0;
    *(undefined8 *)((long)puVar2 + 0xc4) = 0;
    *(undefined8 *)((long)puVar2 + 0xdc) = 0;
    *(undefined8 *)((long)puVar2 + 0xd4) = 0;
    *(undefined8 *)((long)puVar2 + 0x10c) = 0;
    *(undefined4 *)((long)puVar2 + 0x114) = 0;
    *(undefined4 *)(puVar2 + 0x23) = 0x3f800000;
    *(undefined8 *)((long)puVar2 + 0x11c) = 0;
    *(undefined4 *)((long)puVar2 + 0x124) = 0;
    *(undefined4 *)(puVar2 + 0x25) = 0x3f800000;
    *(undefined4 *)((long)puVar2 + 0x134) = 0;
    *(undefined8 *)((long)puVar2 + 300) = 0;
    *(undefined4 *)(puVar2 + 0x27) = 0x3f800000;
    puVar2[0x2e] = 0;
    puVar2[0x2d] = 0;
    *(undefined8 *)((long)puVar2 + 0x154) = 0;
    *(undefined8 *)((long)puVar2 + 0x14c) = 0;
    *(undefined8 *)((long)puVar2 + 0x164) = 0;
    *(undefined8 *)((long)puVar2 + 0x15c) = 0;
    *(undefined8 *)((long)puVar2 + 0x144) = 0;
    *(undefined8 *)((long)puVar2 + 0x13c) = 0;
    *(undefined4 *)(puVar2 + 0x2f) = 0x3f800000;
    *(undefined8 *)((long)puVar2 + 0x17c) = 0;
    *(undefined4 *)((long)puVar2 + 0x184) = 0;
    *(undefined4 *)(puVar2 + 0x31) = 0x3f800000;
    *(undefined8 *)((long)puVar2 + 0x18c) = 0;
    *(undefined4 *)((long)puVar2 + 0x194) = 0;
    puVar2[0x33] = 0x3f800000;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = plVar6;
    *plVar4 = (long)puVar2;
    if (**(long **)(param_1 + 0x278) != 0) {
      *(long *)(param_1 + 0x278) = **(long **)(param_1 + 0x278);
      puVar2 = (undefined8 *)*plVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x280),puVar2);
    *(long *)(param_1 + 0x288) = *(long *)(param_1 + 0x288) + 1;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7 == 0);
}


// ==== 00b6bf10  FUN_00b6bf10  size=552

void FUN_00b6bf10(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  if (*(void **)(param_1 + 0x378) != (void *)0x0) {
    free(*(void **)(param_1 + 0x378));
  }
  puVar4 = *(undefined8 **)(param_1 + 0x358);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x360);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x358);
    }
    *(undefined8 **)(param_1 + 0x360) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x340);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x348);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x340);
    }
    *(undefined8 **)(param_1 + 0x348) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x328);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x330);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x328);
    }
    *(undefined8 **)(param_1 + 0x330) = puVar4;
    free(puVar2);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x310);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x318);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x310);
    }
    *(undefined8 **)(param_1 + 0x318) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x2f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x300) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2e0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2e8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2c8);
  if (pvVar1 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x2d0);
    __ptr = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x140);
        FUN_00708720(pvVar5);
      } while (pvVar1 != pvVar5);
      __ptr = *(void **)(param_1 + 0x2c8);
    }
    *(void **)(param_1 + 0x2d0) = pvVar1;
    free(__ptr);
  }
  pvVar1 = *(void **)(param_1 + 0x2b0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2b8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x298);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x280);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x288) = pvVar1;
    free(pvVar1);
  }
  FUN_0068cfac(param_1 + 0x248,*(undefined8 *)(param_1 + 0x250));
  FUN_0068cfac(param_1 + 0x230,*(undefined8 *)(param_1 + 0x238));
  FUN_0068cfac(param_1 + 0xe0,*(undefined8 *)(param_1 + 0xe8));
  FUN_0068cfac(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xc0));
  FUN_0068cfac(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa8));
  return;
}


// ==== 00b6c138  FUN_00b6c138  size=568

void FUN_00b6c138(long *param_1,long param_2)

{
  short *psVar1;
  short sVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  short *psVar9;
  long *plVar10;
  
  plVar8 = param_1 + 1;
  *plVar8 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar8;
  lVar4 = *(long *)(param_2 + 0x110) * 0x28;
  if (lVar4 == 0) {
    return;
  }
  param_2 = param_2 + 0x70;
  lVar4 = param_2 + lVar4;
  do {
    psVar9 = *(short **)(param_2 + 8);
    psVar1 = *(short **)(param_2 + 0x10);
joined_r0x00b6c198:
    if (psVar9 != psVar1) {
LAB_00b6c1cc:
      plVar6 = (long *)*plVar8;
      plVar10 = plVar8;
      plVar5 = plVar8;
      if (plVar6 != (long *)0x0) {
        sVar2 = *psVar9;
        plVar5 = plVar6;
        do {
          if (*(short *)((long)plVar5 + 0x1c) <= sVar2) {
            if (sVar2 <= *(short *)((long)plVar5 + 0x1c)) goto LAB_00b6c2ac;
            plVar5 = plVar5 + 1;
          }
          plVar5 = (long *)*plVar5;
          if (plVar5 == (long *)0x0) goto LAB_00b6c20c;
        } while( true );
      }
      goto LAB_00b6c250;
    }
LAB_00b6c184:
    param_2 = param_2 + 0x28;
    if (param_2 == lVar4) {
      return;
    }
  } while( true );
LAB_00b6c2ac:
  do {
    plVar5 = plVar6;
    if (sVar2 < *(short *)((long)plVar5 + 0x1c)) {
      plVar6 = (long *)*plVar5;
      plVar10 = plVar5;
    }
    else {
      if (sVar2 <= *(short *)((long)plVar5 + 0x1c)) break;
      plVar10 = plVar5 + 1;
      plVar6 = (long *)*plVar10;
    }
  } while (plVar6 != (long *)0x0);
  puVar7 = (undefined8 *)*plVar10;
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x28);
    sVar2 = *psVar9;
    *(undefined4 *)(puVar7 + 4) = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = plVar5;
    *(short *)((long)puVar7 + 0x1c) = sVar2;
    *plVar10 = (long)puVar7;
    puVar3 = puVar7;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar10;
    }
    FUN_0068b434(param_1[1],puVar3);
    param_1[2] = param_1[2] + 1;
  }
  psVar9 = psVar9 + 2;
  *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  if (psVar9 == psVar1) goto LAB_00b6c184;
  goto LAB_00b6c1cc;
  while (plVar10 = plVar5, plVar6 = (long *)*plVar5, (long *)*plVar5 != (long *)0x0) {
LAB_00b6c20c:
    plVar5 = plVar6;
    if (*(short *)((long)plVar5 + 0x1c) <= sVar2) {
      if (sVar2 <= *(short *)((long)plVar5 + 0x1c)) goto LAB_00b6c250;
      plVar10 = plVar5 + 1;
      plVar6 = (long *)*plVar10;
      if ((long *)*plVar10 == (long *)0x0) goto LAB_00b6c250;
      goto LAB_00b6c20c;
    }
  }
  puVar7 = (undefined8 *)*plVar5;
joined_r0x00b6c318:
  if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00b6c258 to 00b6c2db has its CatchHandler @ 00b6c370 */
    puVar7 = (undefined8 *)FUN_0068b3fc(0x28);
    sVar2 = *psVar9;
    *(undefined4 *)(puVar7 + 4) = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = plVar5;
    *(short *)((long)puVar7 + 0x1c) = sVar2;
    *plVar10 = (long)puVar7;
    puVar3 = puVar7;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar10;
    }
    FUN_0068b434(param_1[1],puVar3);
    param_1[2] = param_1[2] + 1;
  }
  *(undefined4 *)(puVar7 + 4) = 1;
  psVar9 = psVar9 + 2;
  goto joined_r0x00b6c198;
LAB_00b6c250:
  puVar7 = (undefined8 *)*plVar10;
  goto joined_r0x00b6c318;
}


// ==== 00b6c388  FUN_00b6c388  size=8

void FUN_00b6c388(undefined8 *param_1)

{
  FUN_00b6c390(*param_1);
  return;
}


// ==== 00b6c390  FUN_00b6c390  size=368

void FUN_00b6c390(undefined8 *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  
  if (*param_2 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_60 = 0;
    puStack_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
                    /* try { // try from 00b6c3dc to 00b6c3e3 has its CatchHandler @ 00b6c500 */
    FUN_00b6d7f8(&local_60,
                 (*(long *)(param_2 + 0x1f0) - *(long *)(param_2 + 0x1e8) >> 6) *
                 -0x70a3d70a3d70a3d7);
    lVar2 = *(long *)(param_2 + 0x1e8);
    lVar3 = *(long *)(param_2 + 0x1f0);
    if (lVar2 != lVar3) {
      lVar5 = 0;
      do {
        if (puStack_58 < local_50) {
          puStack_58[10] = 0;
          puStack_58[7] = 0;
          puStack_58[6] = 0;
          puStack_58[9] = 0;
          puStack_58[8] = 0;
          puStack_58[3] = 0;
          puStack_58[2] = 0;
          puStack_58[5] = 0;
          puStack_58[4] = 0;
          puStack_58[1] = 0;
          *puStack_58 = 0;
          *(undefined4 *)((long)puStack_58 + 0x54) = 0xffffffff;
          puStack_58 = puStack_58 + 0xb;
        }
        else {
                    /* try { // try from 00b6c454 to 00b6c45b has its CatchHandler @ 00b6c504 */
          FUN_00b6d9d0(&local_60);
        }
        puVar4 = puStack_58;
        lVar1 = lVar2 + lVar5;
        *(undefined4 *)((long)puStack_58 + -4) = *(undefined4 *)(lVar1 + 0x108);
        if ((undefined8 *)(lVar1 + 0x290) != puStack_58 + -0xb) {
                    /* try { // try from 00b6c484 to 00b6c4c7 has its CatchHandler @ 00b6c508 */
          FUN_00b70078(puStack_58 + -0xb,*(undefined8 *)(lVar1 + 0x290),
                       *(undefined8 *)(lVar1 + 0x298));
        }
        if ((undefined8 *)(lVar1 + 0x2c0) != puVar4 + -8) {
          FUN_00b70078(puVar4 + -8,*(undefined8 *)(lVar2 + lVar5 + 0x2c0),
                       *(undefined8 *)(lVar2 + lVar5 + 0x2c8));
        }
        lVar1 = lVar2 + lVar5;
        if ((undefined8 *)(lVar1 + 0x2a8) != puVar4 + -5) {
          FUN_00b70078(puVar4 + -5,*(undefined8 *)(lVar1 + 0x2a8),*(undefined8 *)(lVar1 + 0x2b0));
        }
        lVar5 = lVar5 + 0x640;
        *(undefined1 *)(puVar4 + -2) = *(undefined1 *)(lVar1 + 0x288);
        *(undefined4 *)((long)puVar4 + -0xc) = *(undefined4 *)(lVar1 + 0x228);
        *(undefined4 *)(puVar4 + -1) = *(undefined4 *)(lVar1 + 0x234);
      } while (lVar3 - lVar2 != lVar5);
    }
    param_1[1] = puStack_58;
    *param_1 = local_60;
    param_1[2] = local_50;
  }
  return;
}


// ==== 00b6c580  FUN_00b6c580  size=656

void FUN_00b6c580(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12)

{
  char *pcVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 in_stack_00000000;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar5 = *param_9;
  *(undefined8 *)(lVar5 + 0x218) = param_1;
  *(undefined8 *)(lVar5 + 0x220) = param_4;
  *(undefined8 *)(lVar5 + 0x228) = param_5;
  *(undefined8 *)(lVar5 + 0x230) = param_6;
  *(undefined8 *)(lVar5 + 0x238) = param_7;
  *(undefined8 *)(lVar5 + 0x260) = param_8;
  *(undefined8 *)(lVar5 + 0x268) = in_stack_00000000;
  pcVar6 = (char *)*param_9;
  if (*pcVar6 != '\0') {
    uStack_80 = 0;
    uStack_78 = 0;
    local_88 = 0;
    uStack_a8 = 0;
    local_b0 = (undefined *)0x0;
    uStack_98 = 0;
    uStack_a0 = 0;
    pcVar1 = pcVar6 + 0x180;
    pcVar6[0x170] = '\0';
    pcVar6[0x171] = '\0';
    pcVar6[0x172] = '\0';
    pcVar6[0x173] = '\0';
    pcVar6[0x174] = '\0';
    pcVar6[0x175] = '\0';
    pcVar6[0x176] = '\0';
    pcVar6[0x177] = '\0';
    pcVar6[0x168] = '\0';
    pcVar6[0x169] = '\0';
    pcVar6[0x16a] = '\0';
    pcVar6[0x16b] = '\0';
    pcVar6[0x16c] = '\0';
    pcVar6[0x16d] = '\0';
    pcVar6[0x16e] = '\0';
    pcVar6[0x16f] = '\0';
    pcVar6[0x178] = '\0';
    pcVar6[0x179] = '\0';
    pcVar6[0x17a] = '\0';
    pcVar6[0x17b] = '\0';
    pcVar6[0x17c] = '\0';
    pcVar6[0x17d] = '\0';
    pcVar6[0x17e] = '\0';
    pcVar6[0x17f] = '\0';
    if (pcVar6[0x160] == '\0') {
      pcVar6[0x1c0] = '\0';
      pcVar6[0x1c1] = '\0';
      pcVar6[0x1c2] = '\0';
      pcVar6[0x1c3] = '\0';
      pcVar6[0x1c4] = '\0';
      pcVar6[0x1c5] = '\0';
      pcVar6[0x1c6] = '\0';
      pcVar6[0x1c7] = '\0';
      pcVar6[0x1a8] = '\0';
      pcVar6[0x1a9] = '\0';
      pcVar6[0x1aa] = '\0';
      pcVar6[0x1ab] = '\0';
      pcVar6[0x1ac] = '\0';
      pcVar6[0x1ad] = '\0';
      pcVar6[0x1ae] = '\0';
      pcVar6[0x1af] = '\0';
      pcVar6[0x1a0] = '\0';
      pcVar6[0x1a1] = '\0';
      pcVar6[0x1a2] = '\0';
      pcVar6[0x1a3] = '\0';
      pcVar6[0x1a4] = '\0';
      pcVar6[0x1a5] = '\0';
      pcVar6[0x1a6] = '\0';
      pcVar6[0x1a7] = '\0';
      pcVar6[0x1b8] = '\0';
      pcVar6[0x1b9] = '\0';
      pcVar6[0x1ba] = '\0';
      pcVar6[0x1bb] = '\0';
      pcVar6[0x1bc] = '\0';
      pcVar6[0x1bd] = '\0';
      pcVar6[0x1be] = '\0';
      pcVar6[0x1bf] = '\0';
      pcVar6[0x1b0] = '\0';
      pcVar6[0x1b1] = '\0';
      pcVar6[0x1b2] = '\0';
      pcVar6[0x1b3] = '\0';
      pcVar6[0x1b4] = '\0';
      pcVar6[0x1b5] = '\0';
      pcVar6[0x1b6] = '\0';
      pcVar6[0x1b7] = '\0';
      pcVar6[0x188] = '\0';
      pcVar6[0x189] = '\0';
      pcVar6[0x18a] = '\0';
      pcVar6[0x18b] = '\0';
      pcVar6[0x18c] = '\0';
      pcVar6[0x18d] = '\0';
      pcVar6[0x18e] = '\0';
      pcVar6[399] = '\0';
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar6[0x198] = '\0';
      pcVar6[0x199] = '\0';
      pcVar6[0x19a] = '\0';
      pcVar6[0x19b] = '\0';
      pcVar6[0x19c] = '\0';
      pcVar6[0x19d] = '\0';
      pcVar6[0x19e] = '\0';
      pcVar6[0x19f] = '\0';
      pcVar6[400] = '\0';
      pcVar6[0x191] = '\0';
      pcVar6[0x192] = '\0';
      pcVar6[0x193] = '\0';
      pcVar6[0x194] = '\0';
      pcVar6[0x195] = '\0';
      pcVar6[0x196] = '\0';
      pcVar6[0x197] = '\0';
      pcVar6[0x1e0] = '\0';
      pcVar6[0x1e1] = '\0';
      pcVar6[0x1e2] = '\0';
      pcVar6[0x1e3] = '\0';
      pcVar6[0x1e4] = '\0';
      pcVar6[0x1e5] = '\0';
      pcVar6[0x1e6] = '\0';
      pcVar6[0x1e7] = '\0';
      pcVar6[0x1d8] = '\0';
      pcVar6[0x1d9] = '\0';
      pcVar6[0x1da] = '\0';
      pcVar6[0x1db] = '\0';
      pcVar6[0x1dc] = '\0';
      pcVar6[0x1dd] = '\0';
      pcVar6[0x1de] = '\0';
      pcVar6[0x1df] = '\0';
      pcVar6[0x1d0] = '\0';
      pcVar6[0x1d1] = '\0';
      pcVar6[0x1d2] = '\0';
      pcVar6[0x1d3] = '\0';
      pcVar6[0x1d4] = '\0';
      pcVar6[0x1d5] = '\0';
      pcVar6[0x1d6] = '\0';
      pcVar6[0x1d7] = '\0';
      pcVar6[0x1c8] = '\0';
      pcVar6[0x1c9] = '\0';
      pcVar6[0x1ca] = '\0';
      pcVar6[0x1cb] = '\0';
      pcVar6[0x1cc] = '\0';
      pcVar6[0x1cd] = '\0';
      pcVar6[0x1ce] = '\0';
      pcVar6[0x1cf] = '\0';
      pcVar6[0x160] = '\x01';
      lVar5 = *param_9;
      cVar2 = *(char *)(lVar5 + 0x160);
    }
    else {
      pvVar3 = *(void **)pcVar1;
      if (pvVar3 != (void *)0x0) {
        *(void **)(pcVar6 + 0x188) = pvVar3;
        free(pvVar3);
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        pcVar6[0x188] = '\0';
        pcVar6[0x189] = '\0';
        pcVar6[0x18a] = '\0';
        pcVar6[0x18b] = '\0';
        pcVar6[0x18c] = '\0';
        pcVar6[0x18d] = '\0';
        pcVar6[0x18e] = '\0';
        pcVar6[399] = '\0';
        pcVar6[400] = '\0';
        pcVar6[0x191] = '\0';
        pcVar6[0x192] = '\0';
        pcVar6[0x193] = '\0';
        pcVar6[0x194] = '\0';
        pcVar6[0x195] = '\0';
        pcVar6[0x196] = '\0';
        pcVar6[0x197] = '\0';
      }
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar6[0x188] = '\0';
      pcVar6[0x189] = '\0';
      pcVar6[0x18a] = '\0';
      pcVar6[0x18b] = '\0';
      pcVar6[0x18c] = '\0';
      pcVar6[0x18d] = '\0';
      pcVar6[0x18e] = '\0';
      pcVar6[399] = '\0';
      pcVar6[400] = '\0';
      pcVar6[0x191] = '\0';
      pcVar6[0x192] = '\0';
      pcVar6[0x193] = '\0';
      pcVar6[0x194] = '\0';
      pcVar6[0x195] = '\0';
      pcVar6[0x196] = '\0';
      pcVar6[0x197] = '\0';
      pvVar3 = *(void **)(pcVar6 + 0x198);
      pcVar1 = pcVar6 + 0x198;
      if (pvVar3 != (void *)0x0) {
        *(void **)(pcVar6 + 0x1a0) = pvVar3;
        free(pvVar3);
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        pcVar6[0x1a0] = '\0';
        pcVar6[0x1a1] = '\0';
        pcVar6[0x1a2] = '\0';
        pcVar6[0x1a3] = '\0';
        pcVar6[0x1a4] = '\0';
        pcVar6[0x1a5] = '\0';
        pcVar6[0x1a6] = '\0';
        pcVar6[0x1a7] = '\0';
        pcVar6[0x1a8] = '\0';
        pcVar6[0x1a9] = '\0';
        pcVar6[0x1aa] = '\0';
        pcVar6[0x1ab] = '\0';
        pcVar6[0x1ac] = '\0';
        pcVar6[0x1ad] = '\0';
        pcVar6[0x1ae] = '\0';
        pcVar6[0x1af] = '\0';
      }
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar6[0x1a0] = '\0';
      pcVar6[0x1a1] = '\0';
      pcVar6[0x1a2] = '\0';
      pcVar6[0x1a3] = '\0';
      pcVar6[0x1a4] = '\0';
      pcVar6[0x1a5] = '\0';
      pcVar6[0x1a6] = '\0';
      pcVar6[0x1a7] = '\0';
      pcVar6[0x1a8] = '\0';
      pcVar6[0x1a9] = '\0';
      pcVar6[0x1aa] = '\0';
      pcVar6[0x1ab] = '\0';
      pcVar6[0x1ac] = '\0';
      pcVar6[0x1ad] = '\0';
      pcVar6[0x1ae] = '\0';
      pcVar6[0x1af] = '\0';
      pvVar3 = *(void **)(pcVar6 + 0x1b0);
      pcVar1 = pcVar6 + 0x1b0;
      if (pvVar3 != (void *)0x0) {
        *(void **)(pcVar6 + 0x1b8) = pvVar3;
        free(pvVar3);
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        pcVar6[0x1b8] = '\0';
        pcVar6[0x1b9] = '\0';
        pcVar6[0x1ba] = '\0';
        pcVar6[0x1bb] = '\0';
        pcVar6[0x1bc] = '\0';
        pcVar6[0x1bd] = '\0';
        pcVar6[0x1be] = '\0';
        pcVar6[0x1bf] = '\0';
        pcVar6[0x1c0] = '\0';
        pcVar6[0x1c1] = '\0';
        pcVar6[0x1c2] = '\0';
        pcVar6[0x1c3] = '\0';
        pcVar6[0x1c4] = '\0';
        pcVar6[0x1c5] = '\0';
        pcVar6[0x1c6] = '\0';
        pcVar6[0x1c7] = '\0';
      }
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar6[0x1b8] = '\0';
      pcVar6[0x1b9] = '\0';
      pcVar6[0x1ba] = '\0';
      pcVar6[0x1bb] = '\0';
      pcVar6[0x1bc] = '\0';
      pcVar6[0x1bd] = '\0';
      pcVar6[0x1be] = '\0';
      pcVar6[0x1bf] = '\0';
      pcVar6[0x1c0] = '\0';
      pcVar6[0x1c1] = '\0';
      pcVar6[0x1c2] = '\0';
      pcVar6[0x1c3] = '\0';
      pcVar6[0x1c4] = '\0';
      pcVar6[0x1c5] = '\0';
      pcVar6[0x1c6] = '\0';
      pcVar6[0x1c7] = '\0';
      *(undefined8 *)(pcVar6 + 0x1e0) = uStack_98;
      *(undefined8 *)(pcVar6 + 0x1d8) = uStack_a0;
      *(undefined8 *)(pcVar6 + 0x1d0) = uStack_a8;
      *(undefined **)(pcVar6 + 0x1c8) = local_b0;
      lVar5 = *param_9;
      cVar2 = *(char *)(lVar5 + 0x160);
    }
    if (cVar2 == '\0') {
      FUN_0191138c(&local_b0,"Attempted to access the value of an uninitialized optional object.");
      local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b6c7f4 to 00b6c7fb has its CatchHandler @ 00b6c7fc */
      uVar4 = FUN_006be334(&local_b0);
                    /* catch() { ... } // from try @ 00b6c7f4 with catch @ 00b6c7fc */
      FUN_01923760(&local_b0);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
    pvVar3 = *(void **)(lVar5 + 0x180);
    *(undefined8 *)(lVar5 + 0x168) = param_1;
    *(undefined8 *)(lVar5 + 0x170) = param_2;
    *(undefined8 *)(lVar5 + 0x178) = param_3;
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar5 + 0x188) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar5 + 0x180) = 0;
      *(undefined8 *)(lVar5 + 0x188) = 0;
      *(undefined8 *)(lVar5 + 400) = 0;
    }
    *(undefined8 *)(lVar5 + 0x180) = *param_10;
    *(undefined8 *)(lVar5 + 0x188) = param_10[1];
    *(undefined8 *)(lVar5 + 400) = param_10[2];
    *param_10 = 0;
    param_10[1] = 0;
    param_10[2] = 0;
    pvVar3 = *(void **)(lVar5 + 0x198);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar5 + 0x1a0) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar5 + 0x198) = 0;
      *(undefined8 *)(lVar5 + 0x1a0) = 0;
      *(undefined8 *)(lVar5 + 0x1a8) = 0;
    }
    *(undefined8 *)(lVar5 + 0x198) = *param_11;
    *(undefined8 *)(lVar5 + 0x1a0) = param_11[1];
    *(undefined8 *)(lVar5 + 0x1a8) = param_11[2];
    *param_11 = 0;
    param_11[1] = 0;
    param_11[2] = 0;
    pvVar3 = *(void **)(lVar5 + 0x1b0);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar5 + 0x1b8) = pvVar3;
      free(pvVar3);
      *(undefined8 *)(lVar5 + 0x1b0) = 0;
      *(undefined8 *)(lVar5 + 0x1b8) = 0;
      *(undefined8 *)(lVar5 + 0x1c0) = 0;
    }
    *(undefined8 *)(lVar5 + 0x1b0) = *param_12;
    *(undefined8 *)(lVar5 + 0x1b8) = param_12[1];
    *(undefined8 *)(lVar5 + 0x1c0) = param_12[2];
    *param_12 = 0;
    param_12[1] = 0;
    param_12[2] = 0;
    *(undefined8 *)(lVar5 + 0x1c8) = param_4;
    *(undefined8 *)(lVar5 + 0x1d0) = param_5;
    *(undefined8 *)(lVar5 + 0x1d8) = param_6;
    *(undefined8 *)(lVar5 + 0x1e0) = param_7;
  }
  return;
}


// ==== 00b6caa0  FUN_00b6caa0  size=636

void FUN_00b6caa0(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  
  lVar8 = *param_1;
                    /* try { // try from 00b6cac4 to 00b6caeb has its CatchHandler @ 00b6cd20 */
  FUN_00b6cd50(lVar8);
  puVar3 = PTR_PTR_0199d380;
  if ((PTR_DAT_01998a60[0x10] & 1) != 0) {
    lVar9 = *param_1;
    if (2 < (*(uint *)(PTR_PTR_0199d380 + 0x10) & 0xf)) {
      uStack_1b8 = *(undefined8 *)(lVar9 + 0x228);
      local_1c0 = *(undefined8 *)(lVar9 + 0x220);
      uStack_1a8 = *(undefined8 *)(lVar9 + 0x238);
      uStack_1b0 = *(undefined8 *)(lVar9 + 0x230);
      uStack_1d8 = *(undefined8 *)(lVar9 + 0x208);
      local_1e0 = *(undefined8 *)(lVar9 + 0x200);
      uStack_1c8 = *(undefined8 *)(lVar9 + 0x218);
      uStack_1d0 = *(undefined8 *)(lVar9 + 0x210);
      local_170 = *(undefined8 *)(lVar9 + 0x270);
      uStack_188 = *(undefined8 *)(lVar9 + 600);
      local_190 = *(undefined8 *)(lVar9 + 0x250);
      uStack_178 = *(undefined8 *)(lVar9 + 0x268);
      uStack_180 = *(undefined8 *)(lVar9 + 0x260);
      uStack_198 = *(undefined8 *)(lVar9 + 0x248);
      local_1a0 = *(undefined8 *)(lVar9 + 0x240);
                    /* try { // try from 00b6cbd8 to 00b6cbeb has its CatchHandler @ 00b6cd20 */
      FUN_00b7197c(PTR_PTR_0199d380,3);
      lVar9 = *param_1;
    }
    plVar10 = *(long **)(lVar9 + 0x278);
    while (plVar10 != (long *)(lVar9 + 0x280)) {
      if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        memcpy(&local_1e0,plVar10 + 5,0x178);
                    /* try { // try from 00b6cc28 to 00b6cc37 has its CatchHandler @ 00b6cd30 */
        FUN_00b71a28(puVar3,3);
      }
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        bVar4 = *(long **)*plVar6 != plVar10;
        plVar10 = (long *)*plVar6;
        if (bVar4) {
          do {
            lVar7 = *plVar6;
            plVar6 = (long *)(lVar7 + 0x10);
            plVar10 = (long *)*plVar6;
          } while (*plVar10 != lVar7);
        }
      }
      else {
        do {
          plVar10 = plVar6;
          plVar6 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
    }
  }
  if ((*(char *)*param_1 != '\0') && (uVar5 = FUN_00b6d088(), (uVar5 & 1) != 0)) {
    lVar9 = *param_1;
    puVar11 = *(undefined8 **)(lVar9 + 0x2c0);
    puVar12 = *(undefined8 **)(lVar9 + 0x2c8);
    if (puVar11 != puVar12) {
      lVar7 = *(long *)(lVar9 + 0x1e8);
      lVar1 = *(long *)(lVar9 + 0x1f0);
      if (lVar7 != lVar1) {
        if (puVar11 == puVar12) goto LAB_00b6cb74;
        do {
          uVar2 = *(undefined4 *)(lVar7 + 8);
          do {
            plVar10 = (long *)*puVar11;
                    /* try { // try from 00b6cb40 to 00b6cb6f has its CatchHandler @ 00b6cd38 */
            (**(code **)(*plVar10 + 0x18))(plVar10,lVar7 + 0x10,uVar2);
            if (*(char *)(lVar9 + 0x160) != '\0') {
              (**(code **)(*plVar10 + 0x20))(plVar10,lVar9 + 0x168,uVar2);
            }
            puVar11 = puVar11 + 1;
          } while (puVar12 != puVar11);
LAB_00b6cb74:
          do {
            lVar7 = lVar7 + 0x640;
            if (lVar7 == lVar1) {
              lVar9 = *param_1;
              goto LAB_00b6cc84;
            }
            puVar11 = *(undefined8 **)(lVar9 + 0x2c0);
            puVar12 = *(undefined8 **)(lVar9 + 0x2c8);
          } while (puVar11 == puVar12);
        } while( true );
      }
    }
LAB_00b6cc84:
                    /* try { // try from 00b6cc84 to 00b6cc8b has its CatchHandler @ 00b6cd20 */
    FUN_00b6d62c(lVar9);
    puVar12 = *(undefined8 **)(*param_1 + 0x1f0);
    for (puVar11 = *(undefined8 **)(*param_1 + 0x1e8); puVar11 != puVar12; puVar11 = puVar11 + 200)
    {
      while( true ) {
        lVar9 = FUN_015b1204(*puVar11);
        uVar5 = *(ulong *)(lVar9 + 0x68);
        if (*(ulong *)(lVar9 + 0x70) <= uVar5) break;
                    /* try { // try from 00b6ccd4 to 00b6ccdf has its CatchHandler @ 00b6cd24 */
        FUN_00b6e058(uVar5,puVar11 + 2);
        *(ulong *)(lVar9 + 0x68) = uVar5 + 0x630;
        puVar11 = puVar11 + 200;
        if (puVar12 == puVar11) goto LAB_00b6ccf4;
      }
                    /* try { // try from 00b6cca4 to 00b6ccc3 has its CatchHandler @ 00b6cd34 */
      FUN_00b6de94(lVar9 + 0x60,puVar11 + 2);
    }
  }
LAB_00b6ccf4:
                    /* try { // try from 00b6ccf4 to 00b6ccfb has its CatchHandler @ 00b6cd1c */
  FUN_00b71888(lVar8);
  return;
}


// ==== 00b6cd50  FUN_00b6cd50  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b6cd50(long param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  byte local_190 [8];
  ulong local_188;
  void *local_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  if ((*(long *)(param_1 + 0x2a8) != 0) && (*(char *)(param_1 + 8) != '\0')) {
    FUN_00b644c4(*(long *)(param_1 + 0x2a8),param_1 + 0x200);
    puVar9 = PTR_DAT_0199d390;
    puVar8 = PTR_DAT_0199d388;
    puVar7 = PTR_PTR_0199d360;
    uVar6 = _UNK_0040fba8;
    uVar5 = _DAT_0040fba0;
    if (*(long **)(param_1 + 0x278) != (long *)(param_1 + 0x280)) {
      uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x40);
      lVar4 = *(long *)(PTR_PTR_01997930 + 0x48);
      lVar15 = *(long *)PTR_PTR_01997930;
      puVar1 = PTR_DAT_01997938 + 0x10;
      plVar18 = *(long **)(param_1 + 0x278);
      do {
        uVar16 = plVar18[4];
        plVar13 = (long *)(*(long *)(param_1 + 0x2b0) + 8);
        plVar14 = (long *)*plVar13;
        plVar12 = plVar13;
        if (plVar14 == (long *)0x0) {
LAB_00b6ce4c:
          if ((puVar7[0x10] & 0xf) != 0) {
            if (((*puVar8 & 1) == 0) && (iVar10 = FUN_0192134c(puVar8), iVar10 != 0)) {
              *(undefined8 *)(puVar9 + 8) = uVar6;
              *(undefined8 *)puVar9 = uVar5;
              FUN_01921464(puVar8);
            }
            lVar11 = FUN_018f5418();
            lVar17 = *(long *)puVar9;
            if ((lVar17 <= lVar11) &&
               (lVar11 = FUN_0192a4f0(lVar17,*(long *)(puVar9 + 8) + lVar11,puVar9),
               lVar11 == lVar17)) {
              FUN_006bfa58(local_178,0x18);
              *(uint *)((long)apuStack_160 + *(long *)(local_178[2] + -0x18)) =
                   *(uint *)((long)apuStack_160 + *(long *)(local_178[2] + -0x18)) & 0xffffffb5 | 8;
                    /* try { // try from 00b6cebc to 00b6ced3 has its CatchHandler @ 00b6d020 */
              FUN_018f9328(local_178 + 2,uVar16);
              FUN_018fa158(local_190,apuStack_160);
              local_178[0] = lVar15;
              *(undefined8 *)((long)local_178 + *(long *)(lVar15 + -0x18)) = uVar3;
              local_178[2] = lVar4;
              apuStack_160[0] = puVar1;
              if ((local_120 & 1) != 0) {
                free(local_110);
              }
              FUN_018f6ec0(apuStack_160);
              FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
              thunk_FUN_018f67a0(auStack_f8);
              pvVar2 = (void *)((ulong)local_190 | 1);
              uVar16 = (ulong)(local_190[0] >> 1);
              if ((local_190[0] & 1) != 0) {
                pvVar2 = local_180;
                uVar16 = local_188;
              }
                    /* try { // try from 00b6cf40 to 00b6cf57 has its CatchHandler @ 00b6d004 */
              FUN_0069cf20(puVar7,1,"Telemetry aggregator not initialized for object: {}",0x33,
                           pvVar2,uVar16);
              if ((local_190[0] & 1) != 0) {
                free(local_180);
              }
            }
          }
          plVar12 = (long *)plVar18[1];
          if ((long *)plVar18[1] != (long *)0x0) goto LAB_00b6cf70;
LAB_00b6cf94:
          plVar12 = plVar18 + 2;
          plVar13 = (long *)*plVar12;
          if ((long *)*plVar13 != plVar18) {
            do {
              lVar11 = *plVar12;
              plVar12 = (long *)(lVar11 + 0x10);
              plVar13 = (long *)*plVar12;
            } while (*plVar13 != lVar11);
          }
        }
        else {
          do {
            if ((ulong)plVar14[4] >= uVar16) {
              plVar12 = plVar14;
            }
            plVar14 = (long *)plVar14[(ulong)plVar14[4] < uVar16];
          } while (plVar14 != (long *)0x0);
          if ((plVar12 == plVar13) || (uVar16 < (ulong)plVar12[4])) goto LAB_00b6ce4c;
          FUN_00b67318(plVar12[5],plVar18 + 5);
          plVar12 = (long *)plVar18[1];
          if ((long *)plVar18[1] == (long *)0x0) goto LAB_00b6cf94;
LAB_00b6cf70:
          do {
            plVar13 = plVar12;
            plVar12 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
        plVar18 = plVar13;
      } while (plVar13 != (long *)(param_1 + 0x280));
    }
  }
  return;
}


// ==== 00b6d088  FUN_00b6d088  size=1444

bool FUN_00b6d088(char *param_1)

{
  long *plVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__ptr;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  char *pcVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  double dVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (*param_1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"frameLogEnabled",&DAT_0040e0d9,0);
  }
  cVar3 = param_1[8];
  if (cVar3 != '\0') {
    plVar11 = *(long **)(param_1 + 0x1e8);
    plVar1 = *(long **)(param_1 + 0x1f0);
    if (plVar11 != plVar1) {
      do {
        if (param_1[8] == '\0') {
          FUN_0191138c(&local_b8,
                       "Attempted to access the value of an uninitialized optional object.");
          local_b8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b6d610 to 00b6d617 has its CatchHandler @ 00b6d618 */
          uVar22 = FUN_006be334(&local_b8);
                    /* catch() { ... } // from try @ 00b6d610 with catch @ 00b6d618 */
          FUN_01923760(&local_b8);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar22);
        }
        local_b8 = *(undefined **)(param_1 + 0x18);
        uStack_b0 = *(undefined8 *)(param_1 + 0x30);
        local_a8 = *(undefined8 *)(param_1 + 0x48);
        local_a0 = *(undefined8 *)(param_1 + 0x20);
        local_98 = *(undefined8 *)(param_1 + 0x38);
        local_90 = *(undefined8 *)(param_1 + 0x50);
        local_88 = *(undefined8 *)(param_1 + 0x28);
        local_80 = *(undefined8 *)(param_1 + 0x40);
        local_78 = *(undefined8 *)(param_1 + 0x58);
        FUN_00706090(&local_e0,&local_b8);
        lVar19 = *(long *)(param_1 + 0x68);
        lVar7 = *(long *)(param_1 + 0x60);
        lVar21 = *(long *)(param_1 + 0x70);
        plVar11[5] = lStack_d8;
        plVar11[4] = local_e0;
        plVar11[7] = lStack_c8;
        plVar11[6] = lStack_d0;
        plVar11[9] = lVar19;
        plVar11[8] = lVar7;
        plVar11[10] = lVar21;
        lVar7 = *(long *)(param_1 + 0xd8);
        plVar11[0x15] = *(long *)(param_1 + 0xe0);
        plVar11[0x14] = lVar7;
        plVar11[2] = *(long *)(param_1 + 0x10);
        plVar11[0x4e] = (long)(*(double *)(param_1 + 0x10) * 1000000.0);
        local_b8 = *(undefined **)(param_1 + 0x78);
        uStack_b0 = *(undefined8 *)(param_1 + 0x90);
        local_a8 = *(undefined8 *)(param_1 + 0xa8);
        local_a0 = *(undefined8 *)(param_1 + 0x80);
        local_98 = *(undefined8 *)(param_1 + 0x98);
        local_90 = *(undefined8 *)(param_1 + 0xb0);
        local_88 = *(undefined8 *)(param_1 + 0x88);
        local_80 = *(undefined8 *)(param_1 + 0xa0);
        local_78 = *(undefined8 *)(param_1 + 0xb8);
        FUN_00706090(&local_e0,&local_b8);
        lVar19 = *(long *)(param_1 + 200);
        lVar7 = *(long *)(param_1 + 0xc0);
        lVar21 = *(long *)(param_1 + 0xd0);
        plVar11[0xd] = lStack_d8;
        plVar11[0xc] = local_e0;
        plVar11[0xf] = lStack_c8;
        plVar11[0xe] = lStack_d0;
        plVar11[0x11] = lVar19;
        plVar11[0x10] = lVar7;
        plVar11[0x12] = lVar21;
        if (*(long *)(param_1 + 0x108) != 0) {
          uVar17 = 0;
          plVar9 = plVar11 + 0x17;
          plVar14 = plVar11 + 0x1a;
          do {
            uVar22 = *(undefined8 *)(param_1 + uVar17 * 8 + 0xe8);
            uVar16 = (uint)uVar17;
            plVar15 = (long *)*plVar9;
            plVar12 = plVar9;
            plVar13 = plVar9;
            while (plVar15 != (long *)0x0) {
              while (plVar13 = plVar15, uVar16 < *(uint *)(plVar13 + 4)) {
                plVar12 = plVar13;
                plVar15 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) {
                  lVar7 = *plVar13;
                  goto joined_r0x00b6d270;
                }
              }
              if (uVar16 <= *(uint *)(plVar13 + 4)) break;
              plVar12 = plVar13 + 1;
              plVar15 = (long *)*plVar12;
            }
            lVar7 = *plVar12;
joined_r0x00b6d270:
            plVar15 = plVar14;
            if (lVar7 == 0) {
              puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
              *(uint *)(puVar6 + 4) = uVar16;
              puVar6[5] = 0;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = plVar13;
              *plVar12 = (long)puVar6;
              puVar8 = puVar6;
              if (*(long *)plVar11[0x16] != 0) {
                plVar11[0x16] = *(long *)plVar11[0x16];
                puVar8 = (undefined8 *)*plVar12;
              }
              FUN_0068b434(plVar11[0x17],puVar8);
              plVar11[0x18] = plVar11[0x18] + 1;
              puVar6[5] = uVar22;
              uVar22 = *(undefined8 *)(param_1 + uVar17 * 8 + 0x110);
              plVar12 = (long *)*plVar14;
              if ((long *)*plVar14 != (long *)0x0) goto LAB_00b6d288;
LAB_00b6d370:
              lVar7 = *plVar14;
              plVar13 = plVar14;
              if (lVar7 != 0) goto LAB_00b6d310;
LAB_00b6d380:
              puVar6 = (undefined8 *)FUN_0068b3fc(0x30);
              *(uint *)(puVar6 + 4) = uVar16;
              puVar6[5] = 0;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = plVar13;
              *plVar15 = (long)puVar6;
              puVar8 = puVar6;
              if (*(long *)plVar11[0x19] != 0) {
                plVar11[0x19] = *(long *)plVar11[0x19];
                puVar8 = (undefined8 *)*plVar15;
              }
              FUN_0068b434(plVar11[0x1a],puVar8);
              plVar11[0x1b] = plVar11[0x1b] + 1;
              puVar6[5] = uVar22;
              dVar18 = *(double *)(param_1 + uVar17 * 8 + 0xe8);
            }
            else {
              *(undefined8 *)(lVar7 + 0x28) = uVar22;
              uVar22 = *(undefined8 *)(param_1 + uVar17 * 8 + 0x110);
              plVar12 = (long *)*plVar14;
              if ((long *)*plVar14 == (long *)0x0) goto LAB_00b6d370;
LAB_00b6d288:
              do {
                while (plVar13 = plVar12, *(uint *)(plVar13 + 4) <= uVar16) {
                  if (uVar16 <= *(uint *)(plVar13 + 4)) goto LAB_00b6d308;
                  plVar15 = plVar13 + 1;
                  plVar12 = (long *)*plVar15;
                  if ((long *)*plVar15 == (long *)0x0) goto LAB_00b6d308;
                }
                plVar15 = plVar13;
                plVar12 = (long *)*plVar13;
              } while ((long *)*plVar13 != (long *)0x0);
LAB_00b6d308:
              lVar7 = *plVar15;
              if (lVar7 == 0) goto LAB_00b6d380;
LAB_00b6d310:
              *(undefined8 *)(lVar7 + 0x28) = uVar22;
              dVar18 = *(double *)(param_1 + uVar17 * 8 + 0xe8);
            }
            if (!NAN(dVar18)) {
              plVar11[0x1d] = *(long *)(param_1 + uVar17 * 8 + 0x110);
              plVar11[0x1c] = *(long *)(param_1 + uVar17 * 8 + 0xe8);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *(ulong *)(param_1 + 0x108));
        }
        plVar11[0x4f] = *(long *)(param_1 + 0x138);
        *(undefined4 *)(plVar11 + 0x21) = *(undefined4 *)(param_1 + 0x158);
        pcVar10 = *(char **)(param_1 + 0x140);
        pcVar2 = *(char **)(param_1 + 0x148);
        if (pcVar10 != pcVar2) {
          plVar9 = plVar11 + 0x1f;
          do {
            local_b8 = *(undefined **)(pcVar10 + 8);
            uStack_b0 = *(undefined8 *)(pcVar10 + 0x20);
            local_a8 = *(undefined8 *)(pcVar10 + 0x38);
            local_a0 = *(undefined8 *)(pcVar10 + 0x10);
            local_98 = *(undefined8 *)(pcVar10 + 0x28);
            local_90 = *(undefined8 *)(pcVar10 + 0x40);
            local_88 = *(undefined8 *)(pcVar10 + 0x18);
            local_80 = *(undefined8 *)(pcVar10 + 0x30);
            local_78 = *(undefined8 *)(pcVar10 + 0x48);
            FUN_00706090(&local_e0,&local_b8);
            lVar5 = lStack_c8;
            lVar21 = lStack_d0;
            lVar19 = lStack_d8;
            lVar7 = local_e0;
            uVar20 = *(undefined8 *)(pcVar10 + 0x58);
            uVar22 = *(undefined8 *)(pcVar10 + 0x50);
            uVar23 = *(undefined8 *)(pcVar10 + 0x60);
            cVar4 = *pcVar10;
            plVar13 = (long *)*plVar9;
            plVar12 = plVar9;
            plVar14 = plVar9;
            while (plVar13 != (long *)0x0) {
              while (plVar14 = plVar13, (uint)(int)cVar4 < *(uint *)(plVar14 + 4)) {
                plVar13 = (long *)*plVar14;
                plVar12 = plVar14;
                if ((long *)*plVar14 == (long *)0x0) {
                  puVar8 = (undefined8 *)*plVar14;
                  goto joined_r0x00b6d544;
                }
              }
              if ((uint)(int)cVar4 <= *(uint *)(plVar14 + 4)) break;
              plVar12 = plVar14 + 1;
              plVar13 = (long *)*plVar12;
            }
            puVar8 = (undefined8 *)*plVar12;
joined_r0x00b6d544:
            if (puVar8 == (undefined8 *)0x0) {
              puVar8 = (undefined8 *)FUN_0068b3fc(0x70);
              *(int *)(puVar8 + 4) = (int)cVar4;
              puVar8[6] = 0;
              puVar8[7] = 0;
              puVar8[8] = 0;
              puVar8[9] = 0x3ff0000000000000;
              puVar8[0xb] = 0;
              puVar8[0xc] = 0;
              puVar8[10] = 0;
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = plVar14;
              *plVar12 = (long)puVar8;
              puVar6 = puVar8;
              if (*(long *)plVar11[0x1e] != 0) {
                plVar11[0x1e] = *(long *)plVar11[0x1e];
                puVar6 = (undefined8 *)*plVar12;
              }
              FUN_0068b434(plVar11[0x1f],puVar6);
              plVar11[0x20] = plVar11[0x20] + 1;
            }
            pcVar10 = pcVar10 + 0x68;
            puVar8[7] = lVar19;
            puVar8[6] = lVar7;
            puVar8[9] = lVar5;
            puVar8[8] = lVar21;
            puVar8[0xb] = uVar20;
            puVar8[10] = uVar22;
            puVar8[0xc] = uVar23;
          } while (pcVar10 != pcVar2);
        }
        *(char *)((long)plVar11 + 0x621) = param_1[0x15c];
        plVar9 = *(long **)(param_1 + 0x290);
        if (plVar9 != *(long **)(param_1 + 0x298)) {
          do {
            if (*plVar9 == *plVar11) {
              __ptr = (void *)plVar11[0x58];
              if (__ptr != (void *)0x0) {
                plVar11[0x59] = (long)__ptr;
                free(__ptr);
                plVar11[0x58] = 0;
                plVar11[0x59] = 0;
                plVar11[0x5a] = 0;
              }
              plVar11[0x58] = plVar9[1];
              plVar11[0x59] = plVar9[2];
              plVar11[0x5a] = plVar9[3];
              plVar9[1] = 0;
              plVar9[2] = 0;
              plVar9[3] = 0;
              break;
            }
            plVar9 = plVar9 + 4;
          } while (*(long **)(param_1 + 0x298) != plVar9);
        }
        plVar11 = plVar11 + 200;
      } while (plVar11 != plVar1);
    }
  }
  return cVar3 != '\0';
}


// ==== 00b6d62c  FUN_00b6d62c  size=344

void FUN_00b6d62c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *__ptr;
  long unaff_x20;
  undefined8 *unaff_x25;
  undefined8 *puVar4;
  undefined8 *unaff_x29;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_70 [2];
  
  if (*(char *)(param_1 + 0x160) != '\0') {
    puVar4 = *(undefined8 **)(param_1 + 0x1e8);
    puVar1 = *(undefined8 **)(param_1 + 0x1f0);
    if (puVar4 != puVar1) {
      do {
        while( true ) {
          lVar2 = FUN_015b1204(*puVar4);
          if (*(char *)(param_1 + 0x160) == '\0') {
            FUN_0191138c(local_70,
                         "Attempted to access the value of an uninitialized optional object.");
            local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b6d74c to 00b6d753 has its CatchHandler @ 00b6d7a4 */
            uVar3 = FUN_006be334(local_70);
                    /* catch() { ... } // from try @ 00b6d6d8 with catch @ 00b6d754 */
            __ptr = (void *)*unaff_x25;
            if (__ptr != (void *)0x0) {
              unaff_x29[4] = __ptr;
              free(__ptr);
              *(undefined8 **)(unaff_x20 + 0x80) = unaff_x29;
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar3);
            }
            *(undefined8 **)(unaff_x20 + 0x80) = unaff_x29;
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar3);
          }
          unaff_x29 = *(undefined8 **)(lVar2 + 0x80);
          unaff_x20 = lVar2;
          if (*(undefined8 **)(lVar2 + 0x88) <= unaff_x29) break;
          uVar5 = *(undefined8 *)(param_1 + 0x170);
          uVar3 = *(undefined8 *)(param_1 + 0x168);
          unaff_x25 = unaff_x29 + 3;
          unaff_x29[2] = *(undefined8 *)(param_1 + 0x178);
          unaff_x29[1] = uVar5;
          *unaff_x29 = uVar3;
                    /* try { // try from 00b6d6c8 to 00b6d6d3 has its CatchHandler @ 00b6d75c */
          FUN_00768108(unaff_x25,param_1 + 0x180);
                    /* try { // try from 00b6d6d8 to 00b6d6e3 has its CatchHandler @ 00b6d754 */
          FUN_00768108(unaff_x29 + 6,param_1 + 0x198);
                    /* try { // try from 00b6d6e8 to 00b6d6ef has its CatchHandler @ 00b6d764 */
          FUN_00768108(unaff_x29 + 9,param_1 + 0x1b0);
          uVar6 = *(undefined8 *)(param_1 + 0x1c8);
          uVar5 = *(undefined8 *)(param_1 + 0x1e0);
          uVar3 = *(undefined8 *)(param_1 + 0x1d8);
          unaff_x29[0xd] = *(undefined8 *)(param_1 + 0x1d0);
          unaff_x29[0xc] = uVar6;
          unaff_x29[0xf] = uVar5;
          unaff_x29[0xe] = uVar3;
          *(undefined8 **)(lVar2 + 0x80) = unaff_x29 + 0x10;
          puVar4 = puVar4 + 200;
          if (puVar1 == puVar4) {
            return;
          }
        }
        FUN_00b6dbe4(lVar2 + 0x78,(undefined8 *)(param_1 + 0x168));
        puVar4 = puVar4 + 200;
      } while (puVar1 != puVar4);
    }
  }
  return;
}


// ==== 00b6d7f8  FUN_00b6d7f8  size=472

void FUN_00b6d7f8(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  void *__ptr;
  long lVar9;
  void *__ptr_00;
  long lVar10;
  undefined8 uVar11;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * 0x2e8ba2e8ba2e8ba3) < param_2) {
    if (0x2e8ba2e8ba2e8ba < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar10 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x58);
    lVar5 = lVar10 - (long)__ptr_00;
    lVar1 = lVar7 + lVar5;
    lVar2 = lVar7 + param_2 * 0x58;
    if (lVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar9 = 0;
      do {
        lVar3 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
        lVar4 = lVar10 + lVar9;
        *(undefined8 *)(lVar3 + -0x58) = 0;
        *(undefined8 *)(lVar3 + -0x50) = 0;
        *(undefined8 *)(lVar3 + -0x48) = 0;
        lVar9 = lVar9 + -0x58;
        *(undefined8 *)(lVar3 + -0x58) = *(undefined8 *)(lVar4 + -0x58);
        *(undefined8 *)(lVar3 + -0x50) = *(undefined8 *)(lVar4 + -0x50);
        *(undefined8 *)(lVar3 + -0x48) = *(undefined8 *)(lVar4 + -0x48);
        *(undefined8 *)(lVar4 + -0x58) = 0;
        *(undefined8 *)(lVar4 + -0x50) = 0;
        *(undefined8 *)(lVar4 + -0x48) = 0;
        *(undefined8 *)(lVar3 + -0x40) = 0;
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x40) = *(undefined8 *)(lVar4 + -0x40);
        *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(lVar4 + -0x38);
        *(undefined8 *)(lVar3 + -0x30) = *(undefined8 *)(lVar4 + -0x30);
        *(undefined8 *)(lVar4 + -0x40) = 0;
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar4 + -0x28);
        *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar3 + -0x18) = *(undefined8 *)(lVar4 + -0x18);
        uVar11 = *(undefined8 *)(lVar4 + -0x10);
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar4 + -8);
        *(undefined8 *)(lVar3 + -0x10) = uVar11;
      } while ((long)__ptr_00 - lVar10 != lVar9);
      __ptr_00 = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      *param_1 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar6 = pvVar8, pvVar6 != __ptr_00) {
        pvVar8 = *(void **)((long)pvVar6 + -0x28);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x20) = pvVar8;
          free(pvVar8);
        }
        pvVar8 = *(void **)((long)pvVar6 + -0x40);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x38) = pvVar8;
          free(pvVar8);
        }
        __ptr = *(void **)((long)pvVar6 + -0x58);
        pvVar8 = (void *)((long)pvVar6 + -0x58);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x50) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00b6d9d0  FUN_00b6d9d0  size=532

void FUN_00b6d9d0(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 3;
  uVar7 = lVar6 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x1745d1745d1745c < (ulong)(lVar6 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x2e8ba2e8ba2e8ba;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x2e8ba2e8ba2e8ba < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x58);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 8);
  lVar6 = lVar6 + uVar1 * 0x58;
  puVar4[10] = 0;
  *(undefined4 *)((long)puVar4 + 0x54) = 0xffffffff;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 0xb);
    param_1[2] = lVar6;
  }
  else {
    lVar5 = 0;
    do {
      *(undefined8 *)((long)puVar4 + lVar5 + -0x58) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = 0;
      lVar8 = lVar5 + -0x58;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x58) = *(undefined8 *)((long)__ptr + lVar5 + -0x58);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      *(undefined8 *)((long)__ptr + lVar5 + -0x58) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x50) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x48) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)__ptr + lVar5 + -0x40) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x38) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x30) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(undefined8 *)((long)__ptr + lVar5 + -0x28) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x20) = 0;
      *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = uVar9;
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar8;
    param_1[1] = (long)(puVar4 + 0xb);
    param_1[2] = lVar6;
    while (pvVar2 = pvVar3, pvVar2 != __ptr) {
      pvVar3 = *(void **)((long)pvVar2 + -0x28);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x20) = pvVar3;
        free(pvVar3);
      }
      pvVar3 = *(void **)((long)pvVar2 + -0x40);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x38) = pvVar3;
        free(pvVar3);
      }
      __ptr_00 = *(void **)((long)pvVar2 + -0x58);
      pvVar3 = (void *)((long)pvVar2 + -0x58);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x50) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b6dbe4  FUN_00b6dbe4  size=564

void FUN_00b6dbe4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = param_1[1] - *param_1 >> 7;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 6;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xfffffffffffffe < (ulong)(lVar5 >> 7)) {
    uVar1 = 0x1ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 7);
  }
  uVar10 = param_2[1];
  uVar8 = *param_2;
  puVar2 = (undefined8 *)(lVar5 + lVar9 * 0x80);
  puVar2[2] = param_2[2];
  puVar2[1] = uVar10;
  *puVar2 = uVar8;
                    /* try { // try from 00b6dc78 to 00b6dc7f has its CatchHandler @ 00b6de80 */
  FUN_00768108(puVar2 + 3,param_2 + 3);
                    /* try { // try from 00b6dc88 to 00b6dc8f has its CatchHandler @ 00b6de58 */
  FUN_00768108(puVar2 + 6,param_2 + 6);
  lVar9 = lVar5 + lVar9 * 0x80;
                    /* try { // try from 00b6dc9c to 00b6dc9f has its CatchHandler @ 00b6de18 */
  FUN_00768108(lVar9 + 0x48,param_2 + 9);
  uVar11 = param_2[0xc];
  uVar10 = param_2[0xf];
  uVar8 = param_2[0xe];
  lVar5 = lVar5 + uVar1 * 0x80;
  *(undefined8 *)(lVar9 + 0x68) = param_2[0xd];
  *(undefined8 *)(lVar9 + 0x60) = uVar11;
  *(undefined8 *)(lVar9 + 0x78) = uVar10;
  *(undefined8 *)(lVar9 + 0x70) = uVar8;
  __ptr = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  if (pvVar4 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar5;
  }
  else {
    lVar9 = 0;
    do {
      uVar11 = *(undefined8 *)((long)pvVar4 + lVar9 + -0x78);
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar9 + -0x80);
      uVar8 = *(undefined8 *)((long)pvVar4 + lVar9 + -0x70);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x60) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x58) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x78) = uVar11;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x80) = uVar10;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x70) = uVar8;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x68) = 0;
      lVar7 = lVar9 + -0x80;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x68) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x68);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x60) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x60);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x58) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x58);
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x68) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x60) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x58) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x50) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x48) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x40) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x50) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x50);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x48) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x48);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x40) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x40);
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x50) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x48) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x40) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x38) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x30) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x28) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x38) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x38);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x30) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x30);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x28) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x28);
      uVar8 = *(undefined8 *)((long)pvVar4 + lVar9 + -0x20);
      uVar11 = *(undefined8 *)((long)pvVar4 + lVar9 + -8);
      uVar10 = *(undefined8 *)((long)pvVar4 + lVar9 + -0x10);
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x38) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x30) = 0;
      *(undefined8 *)((long)pvVar4 + lVar9 + -0x28) = 0;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x18) = *(undefined8 *)((long)pvVar4 + lVar9 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar9 + -0x20) = uVar8;
      *(undefined8 *)((long)puVar2 + lVar9 + -8) = uVar11;
      *(undefined8 *)((long)puVar2 + lVar9 + -0x10) = uVar10;
      lVar9 = lVar7;
    } while ((long)__ptr - (long)pvVar4 != lVar7);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar5;
    while (pvVar3 = pvVar4, pvVar3 != __ptr) {
      pvVar4 = *(void **)((long)pvVar3 + -0x38);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x30) = pvVar4;
        free(pvVar4);
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x50);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x48) = pvVar4;
        free(pvVar4);
      }
      __ptr_00 = *(void **)((long)pvVar3 + -0x68);
      pvVar4 = (void *)((long)pvVar3 + -0x80);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x60) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b6de94  FUN_00b6de94  size=392

void FUN_00b6de94(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x50295fad40a57eb5 + 1;
  if (0x295fad40a57eb5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x5fad40a57eb50296;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x14afd6a052bf59 < (ulong)(lVar2 * -0x50295fad40a57eb5)) {
    uVar1 = 0x295fad40a57eb5;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x295fad40a57eb5 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x630);
  }
  lVar4 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00b6df4c to 00b6df57 has its CatchHandler @ 00b6e01c */
  FUN_00b6e058(lVar4,param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x630;
  if (pvVar5 == __ptr) {
    *param_1 = lVar4;
    param_1[1] = lVar4 + 0x630;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00b6df88 to 00b6df8b has its CatchHandler @ 00b6e024 */
      FUN_00b6e584(lVar4 + lVar6 + -0x630,(long)pvVar5 + lVar6 + -0x630);
      lVar6 = lVar6 + -0x630;
    } while ((long)__ptr - (long)pvVar5 != lVar6);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = lVar4 + lVar6;
    param_1[1] = lVar4 + 0x630;
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0x630);
      FUN_00b6bf10(pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b6e058  FUN_00b6e058  size=1324

void FUN_00b6e058(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_1 = *param_2;
  uVar5 = param_2[2];
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar5;
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  param_1[8] = param_2[8];
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  uVar5 = param_2[10];
  uVar4 = param_2[0xd];
  uVar3 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar5;
  param_1[0xd] = uVar4;
  param_1[0xc] = uVar3;
  uVar4 = param_2[0xf];
  uVar3 = param_2[0xe];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar4;
  param_1[0xe] = uVar3;
  uVar3 = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar3;
  param_1[0x14] = param_2[0x14];
  lVar1 = param_2[0x15];
  param_1[0x15] = lVar1;
  lVar2 = param_2[0x16];
  param_1[0x16] = lVar2;
  if (lVar2 == 0) {
    param_1[0x14] = param_1 + 0x15;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x15;
    param_2[0x15] = 0;
    param_2[0x14] = param_2 + 0x15;
    param_2[0x16] = 0;
  }
  param_1[0x17] = param_2[0x17];
  lVar1 = param_2[0x18];
  param_1[0x18] = lVar1;
  lVar2 = param_2[0x19];
  param_1[0x19] = lVar2;
  if (lVar2 == 0) {
    param_1[0x17] = param_1 + 0x18;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x18;
    param_2[0x18] = 0;
    param_2[0x17] = param_2 + 0x18;
    param_2[0x19] = 0;
  }
  uVar3 = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar3;
  param_1[0x1c] = param_2[0x1c];
  lVar1 = param_2[0x1d];
  param_1[0x1d] = lVar1;
  lVar2 = param_2[0x1e];
  param_1[0x1e] = lVar2;
  if (lVar2 == 0) {
    param_1[0x1c] = param_1 + 0x1d;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x1d;
    param_2[0x1d] = 0;
    param_2[0x1c] = param_2 + 0x1d;
    param_2[0x1e] = 0;
  }
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  uVar5 = param_2[0x20];
  uVar4 = param_2[0x23];
  uVar3 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar5;
  param_1[0x23] = uVar4;
  param_1[0x22] = uVar3;
  uVar4 = param_2[0x25];
  uVar3 = param_2[0x24];
  param_1[0x26] = param_2[0x26];
  param_1[0x25] = uVar4;
  param_1[0x24] = uVar3;
  uVar5 = param_2[0x30];
  uVar4 = param_2[0x33];
  uVar3 = param_2[0x32];
  uVar7 = param_2[0x2d];
  uVar6 = param_2[0x2c];
  uVar9 = param_2[0x2f];
  uVar8 = param_2[0x2e];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar5;
  param_1[0x33] = uVar4;
  param_1[0x32] = uVar3;
  param_1[0x2d] = uVar7;
  param_1[0x2c] = uVar6;
  param_1[0x2f] = uVar9;
  param_1[0x2e] = uVar8;
  uVar5 = param_2[0x28];
  uVar4 = param_2[0x2b];
  uVar3 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x28] = uVar5;
  param_1[0x2b] = uVar4;
  param_1[0x2a] = uVar3;
  uVar5 = param_2[0x34];
  uVar4 = param_2[0x37];
  uVar3 = param_2[0x36];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar5;
  param_1[0x37] = uVar4;
  param_1[0x36] = uVar3;
  uVar4 = param_2[0x39];
  uVar3 = param_2[0x38];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x39] = uVar4;
  param_1[0x38] = uVar3;
  uVar4 = param_2[0x3d];
  uVar3 = param_2[0x3c];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3d] = uVar4;
  param_1[0x3c] = uVar3;
  uVar4 = param_2[0x40];
  uVar3 = param_2[0x3f];
  param_1[0x41] = param_2[0x41];
  param_1[0x40] = uVar4;
  param_1[0x3f] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x21c);
  uVar5 = param_2[0x43];
  uVar4 = param_2[0x42];
  *(undefined8 *)((long)param_1 + 0x224) = *(undefined8 *)((long)param_2 + 0x224);
  *(undefined8 *)((long)param_1 + 0x21c) = uVar3;
  param_1[0x43] = uVar5;
  param_1[0x42] = uVar4;
  param_1[0x46] = param_2[0x46];
  lVar1 = param_2[0x47];
  param_1[0x47] = lVar1;
  lVar2 = param_2[0x48];
  param_1[0x48] = lVar2;
  if (lVar2 == 0) {
    param_1[0x46] = param_1 + 0x47;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x47;
    param_2[0x46] = param_2 + 0x47;
    param_2[0x48] = 0;
    param_2[0x47] = 0;
  }
  param_1[0x49] = param_2[0x49];
  lVar1 = param_2[0x4a];
  param_1[0x4a] = lVar1;
  lVar2 = param_2[0x4b];
  param_1[0x4b] = lVar2;
  if (lVar2 == 0) {
    param_1[0x49] = param_1 + 0x4a;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x4a;
    param_2[0x49] = param_2 + 0x4a;
    param_2[0x4b] = 0;
    param_2[0x4a] = 0;
  }
  uVar3 = *(undefined8 *)((long)param_2 + 0x26b);
  uVar5 = param_2[0x4d];
  uVar4 = param_2[0x4c];
  *(undefined8 *)((long)param_1 + 0x273) = *(undefined8 *)((long)param_2 + 0x273);
  *(undefined8 *)((long)param_1 + 0x26b) = uVar3;
  param_1[0x4d] = uVar5;
  param_1[0x4c] = uVar4;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_2[0x52] = 0;
  param_2[0x51] = 0;
  param_2[0x50] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_2[0x55] = 0;
  param_2[0x54] = 0;
  param_2[0x53] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_2[0x58] = 0;
  param_2[0x57] = 0;
  param_2[0x56] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_2[0x5b] = 0;
  param_2[0x5a] = 0;
  param_2[0x59] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_2[0x5e] = 0;
  param_2[0x5d] = 0;
  param_2[0x5c] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  param_2[0x61] = 0;
  param_2[0x60] = 0;
  param_2[0x5f] = 0;
  param_1[100] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x62] = param_2[0x62];
  param_1[99] = param_2[99];
  param_1[100] = param_2[100];
  param_2[100] = 0;
  param_2[99] = 0;
  param_2[0x62] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[0x65] = param_2[0x65];
  param_1[0x66] = param_2[0x66];
  param_1[0x67] = param_2[0x67];
  param_2[0x67] = 0;
  param_2[0x66] = 0;
  param_2[0x65] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x68] = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x6a] = param_2[0x6a];
  param_2[0x6a] = 0;
  param_2[0x69] = 0;
  param_2[0x68] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6b] = param_2[0x6b];
  param_1[0x6c] = param_2[0x6c];
  param_1[0x6d] = param_2[0x6d];
  param_2[0x6d] = 0;
  param_2[0x6c] = 0;
  param_2[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_2 + 0x6e);
  param_1[0x6f] = param_2[0x6f];
  param_1[0x70] = param_2[0x70];
  param_1[0x71] = param_2[0x71];
  param_2[0x71] = 0;
  param_2[0x70] = 0;
  param_2[0x6f] = 0;
  uVar4 = param_2[0x73];
  uVar3 = param_2[0x72];
  param_1[0x74] = param_2[0x74];
  param_1[0x73] = uVar4;
  param_1[0x72] = uVar3;
  uVar4 = param_2[0x76];
  uVar3 = param_2[0x75];
  param_1[0x77] = param_2[0x77];
  param_1[0x76] = uVar4;
  param_1[0x75] = uVar3;
  uVar4 = param_2[0x79];
  uVar3 = param_2[0x78];
  param_1[0x7a] = param_2[0x7a];
  param_1[0x79] = uVar4;
  param_1[0x78] = uVar3;
  uVar4 = param_2[0x7c];
  uVar3 = param_2[0x7b];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7c] = uVar4;
  param_1[0x7b] = uVar3;
  uVar4 = param_2[0x7f];
  uVar3 = param_2[0x7e];
  param_1[0x80] = param_2[0x80];
  param_1[0x7f] = uVar4;
  param_1[0x7e] = uVar3;
  uVar4 = param_2[0x82];
  uVar3 = param_2[0x81];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar4;
  param_1[0x81] = uVar3;
  uVar3 = param_2[0x86];
  uVar5 = param_2[0x85];
  uVar4 = param_2[0x84];
  param_1[0x87] = param_2[0x87];
  param_1[0x86] = uVar3;
  param_1[0x85] = uVar5;
  param_1[0x84] = uVar4;
  uVar4 = param_2[0x89];
  uVar3 = param_2[0x88];
  param_1[0x8a] = param_2[0x8a];
  param_1[0x89] = uVar4;
  param_1[0x88] = uVar3;
  uVar4 = param_2[0x8c];
  uVar3 = param_2[0x8b];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8c] = uVar4;
  param_1[0x8b] = uVar3;
  uVar3 = param_2[0x92];
  uVar5 = param_2[0x91];
  uVar4 = param_2[0x90];
  uVar7 = param_2[0x8f];
  uVar6 = param_2[0x8e];
  param_1[0x93] = param_2[0x93];
  param_1[0x92] = uVar3;
  param_1[0x91] = uVar5;
  param_1[0x90] = uVar4;
  param_1[0x8f] = uVar7;
  param_1[0x8e] = uVar6;
  uVar4 = param_2[0x95];
  uVar3 = param_2[0x94];
  param_1[0x96] = param_2[0x96];
  param_1[0x95] = uVar4;
  param_1[0x94] = uVar3;
  memcpy(param_1 + 0x97,param_2 + 0x97,0x174);
  return;
}


// ==== 00b6e584  FUN_00b6e584  size=1240

void FUN_00b6e584(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  *param_1 = *param_2;
  uVar8 = param_2[2];
  uVar7 = param_2[5];
  uVar3 = param_2[4];
  param_1[3] = param_2[3];
  param_1[2] = uVar8;
  param_1[5] = uVar7;
  param_1[4] = uVar3;
  uVar7 = param_2[7];
  uVar3 = param_2[6];
  param_1[8] = param_2[8];
  param_1[7] = uVar7;
  param_1[6] = uVar3;
  uVar8 = param_2[10];
  uVar7 = param_2[0xd];
  uVar3 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar8;
  param_1[0xd] = uVar7;
  param_1[0xc] = uVar3;
  uVar7 = param_2[0xf];
  uVar3 = param_2[0xe];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar7;
  param_1[0xe] = uVar3;
  uVar7 = param_2[0x13];
  uVar3 = param_2[0x12];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = param_1 + 0x15;
  param_1[0x13] = uVar7;
  param_1[0x12] = uVar3;
                    /* try { // try from 00b6e604 to 00b6e60b has its CatchHandler @ 00b6eb00 */
  FUN_00b6f2cc(param_1 + 0x14,param_2[0x14],param_2 + 0x15);
  param_1[0x18] = 0;
  param_1[0x17] = param_1 + 0x18;
  param_1[0x19] = 0;
                    /* try { // try from 00b6e628 to 00b6e637 has its CatchHandler @ 00b6eaf8 */
  FUN_00b6f2cc(param_1 + 0x17,param_2[0x17],param_2 + 0x18);
  uVar7 = param_2[0x1b];
  uVar3 = param_2[0x1a];
  param_1[0x1d] = 0;
  param_1[0x1c] = param_1 + 0x1d;
  param_1[0x1b] = uVar7;
  param_1[0x1a] = uVar3;
  param_1[0x1e] = 0;
                    /* try { // try from 00b6e65c to 00b6e667 has its CatchHandler @ 00b6eaf0 */
  FUN_00b6f5f0(param_1 + 0x1c,param_2[0x1c],param_2 + 0x1d);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  uVar8 = param_2[0x20];
  uVar7 = param_2[0x23];
  uVar3 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar8;
  param_1[0x23] = uVar7;
  param_1[0x22] = uVar3;
  uVar7 = param_2[0x25];
  uVar3 = param_2[0x24];
  param_1[0x26] = param_2[0x26];
  param_1[0x25] = uVar7;
  param_1[0x24] = uVar3;
  uVar8 = param_2[0x30];
  uVar7 = param_2[0x33];
  uVar3 = param_2[0x32];
  uVar10 = param_2[0x2d];
  uVar9 = param_2[0x2c];
  uVar12 = param_2[0x2f];
  uVar11 = param_2[0x2e];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar8;
  param_1[0x33] = uVar7;
  param_1[0x32] = uVar3;
  param_1[0x2d] = uVar10;
  param_1[0x2c] = uVar9;
  param_1[0x2f] = uVar12;
  param_1[0x2e] = uVar11;
  uVar8 = param_2[0x28];
  uVar7 = param_2[0x2b];
  uVar3 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x28] = uVar8;
  param_1[0x2b] = uVar7;
  param_1[0x2a] = uVar3;
  uVar8 = param_2[0x34];
  uVar7 = param_2[0x37];
  uVar3 = param_2[0x36];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar8;
  param_1[0x37] = uVar7;
  param_1[0x36] = uVar3;
  uVar7 = param_2[0x39];
  uVar3 = param_2[0x38];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x39] = uVar7;
  param_1[0x38] = uVar3;
  uVar7 = param_2[0x3d];
  uVar3 = param_2[0x3c];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3d] = uVar7;
  param_1[0x3c] = uVar3;
  uVar7 = param_2[0x40];
  uVar3 = param_2[0x3f];
  param_1[0x41] = param_2[0x41];
  param_1[0x40] = uVar7;
  param_1[0x3f] = uVar3;
  uVar3 = *(undefined8 *)((long)param_2 + 0x21c);
  uVar8 = param_2[0x43];
  uVar7 = param_2[0x42];
  *(undefined8 *)((long)param_1 + 0x224) = *(undefined8 *)((long)param_2 + 0x224);
  *(undefined8 *)((long)param_1 + 0x21c) = uVar3;
  param_1[0x43] = uVar8;
  param_1[0x42] = uVar7;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = param_1 + 0x47;
                    /* try { // try from 00b6e714 to 00b6e71f has its CatchHandler @ 00b6eae8 */
  FUN_00b6f71c(param_1 + 0x46,param_2[0x46],param_2 + 0x47);
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = param_1 + 0x4a;
                    /* try { // try from 00b6e73c to 00b6e743 has its CatchHandler @ 00b6eae0 */
  FUN_00b00c38(param_1 + 0x49,param_2[0x49],param_2 + 0x4a);
  uVar3 = *(undefined8 *)((long)param_2 + 0x26b);
  uVar8 = param_2[0x4d];
  uVar7 = param_2[0x4c];
  *(undefined8 *)((long)param_1 + 0x273) = *(undefined8 *)((long)param_2 + 0x273);
  *(undefined8 *)((long)param_1 + 0x26b) = uVar3;
  param_1[0x4d] = uVar8;
  param_1[0x4c] = uVar7;
                    /* try { // try from 00b6e764 to 00b6e76b has its CatchHandler @ 00b6ead8 */
  FUN_00711c6c(param_1 + 0x50,param_2 + 0x50);
                    /* try { // try from 00b6e774 to 00b6e77b has its CatchHandler @ 00b6eac4 */
  FUN_00711c6c(param_1 + 0x53,param_2 + 0x53);
                    /* try { // try from 00b6e784 to 00b6e78b has its CatchHandler @ 00b6eab0 */
  FUN_00711c6c(param_1 + 0x56,param_2 + 0x56);
                    /* try { // try from 00b6e794 to 00b6e79b has its CatchHandler @ 00b6ea9c */
  FUN_00b6edac(param_1 + 0x59,param_2 + 0x59);
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  if (param_2[0x5d] - param_2[0x5c] != 0) {
    lVar4 = (long)(param_2[0x5d] - param_2[0x5c]) >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00b6ea44 to 00b6ea4b has its CatchHandler @ 00b6eb28 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x5c);
    }
                    /* try { // try from 00b6e7e0 to 00b6e7e3 has its CatchHandler @ 00b6eb28 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[0x5d] = puVar2;
    param_1[0x5c] = puVar2;
    param_1[0x5e] = puVar2 + lVar4;
    puVar6 = (undefined8 *)param_2[0x5d];
    for (puVar5 = (undefined8 *)param_2[0x5c]; puVar5 != puVar6; puVar5 = puVar5 + 3) {
      uVar7 = puVar5[1];
      uVar3 = *puVar5;
      puVar2[2] = puVar5[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar3;
      puVar2 = puVar2 + 3;
    }
    param_1[0x5d] = puVar2;
  }
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  if (param_2[0x60] - param_2[0x5f] != 0) {
    lVar4 = (long)(param_2[0x60] - param_2[0x5f]) >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00b6ea4c to 00b6ea53 has its CatchHandler @ 00b6eb10 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x5f);
    }
                    /* try { // try from 00b6e854 to 00b6e857 has its CatchHandler @ 00b6eb10 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[0x60] = puVar2;
    param_1[0x5f] = puVar2;
    param_1[0x61] = puVar2 + lVar4;
    puVar6 = (undefined8 *)param_2[0x60];
    for (puVar5 = (undefined8 *)param_2[0x5f]; puVar5 != puVar6; puVar5 = puVar5 + 3) {
      uVar7 = puVar5[1];
      uVar3 = *puVar5;
      puVar2[2] = puVar5[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar3;
      puVar2 = puVar2 + 3;
    }
    param_1[0x60] = puVar2;
  }
                    /* try { // try from 00b6e8a0 to 00b6e8a7 has its CatchHandler @ 00b6ea8c */
  FUN_00b6eea4(param_1 + 0x62,param_2 + 0x62);
                    /* try { // try from 00b6e8b0 to 00b6e8b7 has its CatchHandler @ 00b6ea7c */
  FUN_00b6efb4(param_1 + 0x65,param_2 + 0x65);
                    /* try { // try from 00b6e8c0 to 00b6e8c7 has its CatchHandler @ 00b6ea6c */
  FUN_00b6f12c(param_1 + 0x68,param_2 + 0x68);
                    /* try { // try from 00b6e8d0 to 00b6e8d7 has its CatchHandler @ 00b6ea5c */
  FUN_00b6efb4(param_1 + 0x6b,param_2 + 0x6b);
  uVar1 = *(undefined4 *)(param_2 + 0x6e);
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  *(undefined4 *)(param_1 + 0x6e) = uVar1;
  lVar4 = param_2[0x70];
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 00b6ea54 to 00b6ea5b has its CatchHandler @ 00b6eb44 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x6f);
    }
    lVar4 = (lVar4 - 1U >> 6) + 1;
                    /* try { // try from 00b6e90c to 00b6e93f has its CatchHandler @ 00b6eb44 */
    uVar3 = FUN_0068b3fc(lVar4 * 8);
    param_1[0x6f] = uVar3;
    param_1[0x70] = 0;
    param_1[0x71] = lVar4;
    FUN_007681ac(param_1 + 0x6f,param_2[0x6f],0,
                 param_2[0x6f] + ((ulong)param_2[0x70] >> 3 & 0x1ffffffffffffff8),
                 param_2[0x70] & 0x3f);
  }
  uVar7 = param_2[0x73];
  uVar3 = param_2[0x72];
  param_1[0x74] = param_2[0x74];
  param_1[0x73] = uVar7;
  param_1[0x72] = uVar3;
  uVar7 = param_2[0x76];
  uVar3 = param_2[0x75];
  param_1[0x77] = param_2[0x77];
  param_1[0x76] = uVar7;
  param_1[0x75] = uVar3;
  uVar7 = param_2[0x79];
  uVar3 = param_2[0x78];
  param_1[0x7a] = param_2[0x7a];
  param_1[0x79] = uVar7;
  param_1[0x78] = uVar3;
  uVar7 = param_2[0x7c];
  uVar3 = param_2[0x7b];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7c] = uVar7;
  param_1[0x7b] = uVar3;
  uVar7 = param_2[0x7f];
  uVar3 = param_2[0x7e];
  param_1[0x80] = param_2[0x80];
  param_1[0x7f] = uVar7;
  param_1[0x7e] = uVar3;
  uVar7 = param_2[0x82];
  uVar3 = param_2[0x81];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar7;
  param_1[0x81] = uVar3;
  uVar3 = param_2[0x86];
  uVar8 = param_2[0x85];
  uVar7 = param_2[0x84];
  param_1[0x87] = param_2[0x87];
  param_1[0x86] = uVar3;
  param_1[0x85] = uVar8;
  param_1[0x84] = uVar7;
  uVar7 = param_2[0x89];
  uVar3 = param_2[0x88];
  param_1[0x8a] = param_2[0x8a];
  param_1[0x89] = uVar7;
  param_1[0x88] = uVar3;
  uVar7 = param_2[0x8c];
  uVar3 = param_2[0x8b];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8c] = uVar7;
  param_1[0x8b] = uVar3;
  uVar3 = param_2[0x92];
  uVar8 = param_2[0x91];
  uVar7 = param_2[0x90];
  uVar10 = param_2[0x8f];
  uVar9 = param_2[0x8e];
  param_1[0x93] = param_2[0x93];
  param_1[0x92] = uVar3;
  param_1[0x91] = uVar8;
  param_1[0x90] = uVar7;
  param_1[0x8f] = uVar10;
  param_1[0x8e] = uVar9;
  uVar7 = param_2[0x95];
  uVar3 = param_2[0x94];
  param_1[0x96] = param_2[0x96];
  param_1[0x95] = uVar7;
  param_1[0x94] = uVar3;
  memcpy(param_1 + 0x97,param_2 + 0x97,0x174);
  return;
}


// ==== 00b6edac  FUN_00b6edac  size=168

void FUN_00b6edac(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 6;
    if (0xcccccccccccccc < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 00b6ee4c to 00b6ee53 has its CatchHandler @ 00b6ee54 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b6edf8 to 00b6edfb has its CatchHandler @ 00b6ee54 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x40;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x140) {
                    /* try { // try from 00b6ee1c to 00b6ee27 has its CatchHandler @ 00b6ee5c */
      FUN_00b6fa40(lVar2,lVar3);
      lVar2 = lVar2 + 0x140;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00b6eea4  FUN_00b6eea4  size=168

void FUN_00b6eea4(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00b6ef44 to 00b6ef4b has its CatchHandler @ 00b6ef4c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b6eef0 to 00b6eef3 has its CatchHandler @ 00b6ef4c */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 00b6ef14 to 00b6ef1f has its CatchHandler @ 00b6ef54 */
      FUN_0071175c(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00b6efb4  FUN_00b6efb4  size=248

void FUN_00b6efb4(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar5 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00b6f0a4 to 00b6f0ab has its CatchHandler @ 00b6f0ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b6f000 to 00b6f003 has its CatchHandler @ 00b6f0ac */
    plVar3 = (long *)FUN_0068b3fc();
    *param_1 = plVar3;
    param_1[1] = plVar3;
    param_1[2] = plVar3 + lVar5;
    plVar1 = (long *)param_2[1];
    for (param_2 = (long *)*param_2; param_2 != plVar1; param_2 = param_2 + 3) {
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar3[2] = 0;
      lVar5 = param_2[1] - *param_2;
      if (lVar5 != 0) {
        if (lVar5 < 0) {
                    /* try { // try from 00b6f09c to 00b6f0a3 has its CatchHandler @ 00b6f0bc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar3);
        }
                    /* try { // try from 00b6f064 to 00b6f06b has its CatchHandler @ 00b6f0b4 */
        puVar4 = (undefined8 *)FUN_0068b3fc(lVar5);
        *plVar3 = (long)puVar4;
        plVar3[1] = (long)puVar4;
        plVar3[2] = (long)(puVar4 + (lVar5 >> 4) * 2);
        puVar2 = (undefined8 *)param_2[1];
        for (puVar6 = (undefined8 *)*param_2; puVar6 != puVar2; puVar6 = puVar6 + 2) {
          uVar7 = *puVar6;
          puVar4[1] = puVar6[1];
          *puVar4 = uVar7;
          puVar4 = puVar4 + 2;
        }
        plVar3[1] = (long)puVar4;
      }
      plVar3 = plVar3 + 3;
    }
    param_1[1] = plVar3;
  }
  return;
}


// ==== 00b6f12c  FUN_00b6f12c  size=288

void FUN_00b6f12c(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar5 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00b6f244 to 00b6f24b has its CatchHandler @ 00b6f24c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b6f17c to 00b6f17f has its CatchHandler @ 00b6f24c */
    plVar3 = (long *)FUN_0068b3fc();
    *param_1 = plVar3;
    param_1[1] = plVar3;
    param_1[2] = plVar3 + lVar5;
    plVar1 = (long *)param_2[1];
    for (param_2 = (long *)*param_2; param_2 != plVar1; param_2 = param_2 + 3) {
      *plVar3 = 0;
      plVar3[1] = 0;
      plVar3[2] = 0;
      if (param_2[1] - *param_2 != 0) {
        lVar5 = param_2[1] - *param_2 >> 3;
        if (0xaaaaaaaaaaaaaaa < (ulong)(lVar5 * -0x5555555555555555)) {
                    /* try { // try from 00b6f23c to 00b6f243 has its CatchHandler @ 00b6f25c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar3);
        }
                    /* try { // try from 00b6f1e8 to 00b6f1eb has its CatchHandler @ 00b6f254 */
        puVar4 = (undefined8 *)FUN_0068b3fc();
        *plVar3 = (long)puVar4;
        plVar3[1] = (long)puVar4;
        plVar3[2] = (long)(puVar4 + lVar5);
        puVar2 = (undefined8 *)param_2[1];
        for (puVar6 = (undefined8 *)*param_2; puVar6 != puVar2; puVar6 = puVar6 + 3) {
          uVar8 = puVar6[1];
          uVar7 = *puVar6;
          puVar4[2] = puVar6[2];
          puVar4[1] = uVar8;
          *puVar4 = uVar7;
          puVar4 = puVar4 + 3;
        }
        plVar3[1] = (long)puVar4;
      }
      plVar3 = plVar3 + 3;
    }
    param_1[1] = plVar3;
  }
  return;
}


// ==== 00b6f2cc  FUN_00b6f2cc  size=288

void FUN_00b6f2cc(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00b6f3ec(param_1,param_1 + 1,&local_38,auStack_48,param_2 + 4);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar5 = param_2[5];
        lVar4 = param_2[4];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[5] = lVar5;
        puVar2[4] = lVar4;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00b6f3a4;
LAB_00b6f394:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00b6f394;
LAB_00b6f3a4:
        plVar1 = param_2 + 2;
        plVar3 = (long *)*plVar1;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar4 = *plVar1;
            plVar1 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar1;
          } while (*plVar3 != lVar4);
        }
      }
      param_2 = plVar3;
    } while (plVar3 != param_3);
  }
  return;
}


// ==== 00b6f3ec  FUN_00b6f3ec  size=516

long * FUN_00b6f3ec(undefined8 *param_1,long *param_2,long *param_3,long *param_4,uint *param_5)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  plVar1 = param_1 + 1;
  if (plVar1 != param_2) {
    uVar4 = *param_5;
    if (*(uint *)(param_2 + 4) <= uVar4) {
      if (uVar4 <= *(uint *)(param_2 + 4)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar3 = (long *)*plVar5;
          } while (*plVar3 != lVar6);
        }
      }
      else {
        do {
          plVar3 = plVar5;
          plVar5 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if ((plVar3 == plVar1) || (uVar4 < *(uint *)(plVar3 + 4))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar3;
          return plVar3;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar1 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar1 = (long *)*plVar1;
        do {
          while (plVar3 = plVar1, uVar4 < *(uint *)(plVar3 + 4)) {
            plVar5 = plVar3;
            plVar1 = (long *)*plVar3;
            if ((long *)*plVar3 == (long *)0x0) {
              *param_3 = (long)plVar3;
              return plVar3;
            }
          }
          if (uVar4 <= *(uint *)(plVar3 + 4)) break;
          plVar5 = plVar3 + 1;
          plVar1 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar3;
        return plVar5;
      }
      goto LAB_00b6f5c0;
    }
  }
  plVar3 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar2 = plVar3;
    if (plVar3 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      uVar4 = *param_5;
      if (*(uint *)(plVar5 + 4) < uVar4) goto joined_r0x00b6f470;
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      uVar4 = *param_5;
      if (*(uint *)(plVar5 + 4) < uVar4) goto joined_r0x00b6f470;
    }
    if ((long *)*plVar1 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar1 = (long *)*plVar1;
      do {
        while (plVar3 = plVar1, uVar4 < *(uint *)(plVar3 + 4)) {
          plVar5 = plVar3;
          plVar1 = (long *)*plVar3;
          if ((long *)*plVar3 == (long *)0x0) {
            *param_3 = (long)plVar3;
            return plVar3;
          }
        }
        if (uVar4 <= *(uint *)(plVar3 + 4)) break;
        plVar5 = plVar3 + 1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar3;
      return plVar5;
    }
LAB_00b6f5c0:
    *param_3 = (long)plVar1;
    return plVar1;
  }
joined_r0x00b6f470:
  if (plVar3 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00b6f5f0  FUN_00b6f5f0  size=300

void FUN_00b6f5f0(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00b6f3ec(param_1,param_1 + 1,&local_38,auStack_40,param_2 + 4);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x70);
        *(int *)(puVar2 + 4) = (int)param_2[4];
        lVar6 = param_2[6];
        lVar5 = param_2[9];
        lVar4 = param_2[8];
        puVar2[7] = param_2[7];
        puVar2[6] = lVar6;
        puVar2[9] = lVar5;
        puVar2[8] = lVar4;
        lVar4 = param_2[0xc];
        lVar6 = param_2[0xb];
        lVar5 = param_2[10];
        puVar2[1] = 0;
        puVar2[2] = local_38;
        *puVar2 = 0;
        puVar2[0xc] = lVar4;
        puVar2[0xb] = lVar6;
        puVar2[10] = lVar5;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00b6f6d8;
LAB_00b6f6c8:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00b6f6c8;
LAB_00b6f6d8:
        plVar1 = param_2 + 2;
        plVar3 = (long *)*plVar1;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar4 = *plVar1;
            plVar1 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar1;
          } while (*plVar3 != lVar4);
        }
      }
      param_2 = plVar3;
    } while (plVar3 != param_3);
  }
  return;
}


// ==== 00b6f71c  FUN_00b6f71c  size=288

void FUN_00b6f71c(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00b6f83c(param_1,param_1 + 1,&local_38,auStack_48,
                                    (undefined8 *)((long)param_2 + 0x1c));
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar3 = *(undefined8 *)((long)param_2 + 0x1c);
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00b6f7f4;
LAB_00b6f7e4:
        do {
          plVar4 = plVar1;
          plVar1 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00b6f7e4;
LAB_00b6f7f4:
        plVar1 = param_2 + 2;
        plVar4 = (long *)*plVar1;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar1;
            plVar1 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar1;
          } while (*plVar4 != lVar5);
        }
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 00b6f83c  FUN_00b6f83c  size=516

long * FUN_00b6f83c(undefined8 *param_1,long *param_2,long *param_3,long *param_4,short *param_5)

{
  short sVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = param_1 + 1;
  if (plVar2 != param_2) {
    sVar1 = *param_5;
    if (*(short *)((long)param_2 + 0x1c) <= sVar1) {
      if (sVar1 <= *(short *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((plVar4 == plVar2) || (sVar1 < *(short *)((long)plVar4 + 0x1c))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar4;
          return plVar4;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar2 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar2 = (long *)*plVar2;
        do {
          while (plVar4 = plVar2, sVar1 < *(short *)((long)plVar4 + 0x1c)) {
            plVar5 = plVar4;
            plVar2 = (long *)*plVar4;
            if ((long *)*plVar4 == (long *)0x0) {
              *param_3 = (long)plVar4;
              return plVar4;
            }
          }
          if (sVar1 <= *(short *)((long)plVar4 + 0x1c)) break;
          plVar5 = plVar4 + 1;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar4;
        return plVar5;
      }
      goto LAB_00b6fa10;
    }
  }
  plVar4 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar3 = plVar4;
    if (plVar4 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      sVar1 = *param_5;
      if (*(short *)((long)plVar5 + 0x1c) < sVar1) goto joined_r0x00b6f8c0;
    }
    else {
      do {
        plVar5 = plVar3;
        plVar3 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      sVar1 = *param_5;
      if (*(short *)((long)plVar5 + 0x1c) < sVar1) goto joined_r0x00b6f8c0;
    }
    if ((long *)*plVar2 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar2 = (long *)*plVar2;
      do {
        while (plVar4 = plVar2, sVar1 < *(short *)((long)plVar4 + 0x1c)) {
          plVar5 = plVar4;
          plVar2 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            *param_3 = (long)plVar4;
            return plVar4;
          }
        }
        if (sVar1 <= *(short *)((long)plVar4 + 0x1c)) break;
        plVar5 = plVar4 + 1;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar4;
      return plVar5;
    }
LAB_00b6fa10:
    *param_3 = (long)plVar2;
    return plVar2;
  }
joined_r0x00b6f8c0:
  if (plVar4 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00b6fa40  FUN_00b6fa40  size=268

void FUN_00b6fa40(long param_1,long param_2)

{
  FUN_00b6ff68();
                    /* try { // try from 00b6fa70 to 00b6fa77 has its CatchHandler @ 00b6ff58 */
  FUN_00b6ff68(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 00b6fa80 to 00b6fa87 has its CatchHandler @ 00b6ff44 */
  FUN_00b6ff68(param_1 + 0x30,param_2 + 0x30);
                    /* try { // try from 00b6fa90 to 00b6fa97 has its CatchHandler @ 00b6ff30 */
  FUN_00b6ff68(param_1 + 0x48,param_2 + 0x48);
                    /* try { // try from 00b6faa0 to 00b6faa7 has its CatchHandler @ 00b6fde4 */
  FUN_00b6ff68(param_1 + 0x60,param_2 + 0x60);
                    /* try { // try from 00b6fab0 to 00b6fab7 has its CatchHandler @ 00b6fd88 */
  FUN_00b6ff68(param_1 + 0x78,param_2 + 0x78);
                    /* try { // try from 00b6fac0 to 00b6fac7 has its CatchHandler @ 00b6fd2c */
  FUN_00b6eea4(param_1 + 0x90,param_2 + 0x90);
                    /* try { // try from 00b6fad0 to 00b6fad7 has its CatchHandler @ 00b6fcd0 */
  FUN_00b6eea4(param_1 + 0xa8,param_2 + 0xa8);
                    /* try { // try from 00b6fae0 to 00b6fae7 has its CatchHandler @ 00b6fc74 */
  FUN_00b6eea4(param_1 + 0xc0,param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_2 + 0xd8);
                    /* try { // try from 00b6faf8 to 00b6faff has its CatchHandler @ 00b6fc18 */
  FUN_00768108(param_1 + 0xe0,param_2 + 0xe0);
                    /* try { // try from 00b6fb08 to 00b6fb0f has its CatchHandler @ 00b6fbf8 */
  FUN_006e1a08(param_1 + 0xf8,param_2 + 0xf8);
                    /* try { // try from 00b6fb18 to 00b6fb1f has its CatchHandler @ 00b6fbd8 */
  FUN_006e1a08(param_1 + 0x110,param_2 + 0x110);
                    /* try { // try from 00b6fb28 to 00b6fb2b has its CatchHandler @ 00b6fb4c */
  FUN_0071175c(param_1 + 0x128,param_2 + 0x128);
  return;
}


// ==== 00b6ff68  FUN_00b6ff68  size=168

void FUN_00b6ff68(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00b70008 to 00b7000f has its CatchHandler @ 00b70010 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b6ffb4 to 00b6ffb7 has its CatchHandler @ 00b70010 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 00b6ffd8 to 00b6ffe3 has its CatchHandler @ 00b70018 */
      FUN_00768108(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00b70078  FUN_00b70078  size=472

void FUN_00b70078(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  long lVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  void *pvVar5;
  ulong uVar6;
  
  lVar1 = param_1[2];
  pvVar5 = (void *)*param_1;
  sVar4 = (long)param_3 - (long)param_2;
  uVar6 = ((long)sVar4 >> 3) * 0x6db6db6db6db6db7;
  lVar2 = lVar1 - (long)pvVar5 >> 3;
  if (uVar6 < (ulong)(lVar2 * 0x6db6db6db6db6db7) || uVar6 + lVar2 * -0x6db6db6db6db6db7 == 0) {
    lVar1 = param_1[1] - (long)pvVar5 >> 3;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 < (ulong)(lVar1 * 0x6db6db6db6db6db7) || uVar6 + lVar1 * -0x6db6db6db6db6db7 == 0) {
      __src = param_3;
    }
    sVar4 = (long)__src - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if (uVar6 < (ulong)(lVar1 * 0x6db6db6db6db6db7) || uVar6 + lVar1 * -0x6db6db6db6db6db7 == 0) {
      param_1[1] = (long)pvVar5 + sVar4;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar4 = (long)param_3 - (long)__src;
      if (0 < (long)sVar4) {
        memcpy(pvVar5,__src,sVar4);
        pvVar5 = (void *)((long)pvVar5 + (sVar4 / 0x38) * 0x38);
      }
      param_1[1] = pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0x492492492492493) {
    uVar3 = (lVar1 >> 3) * -0x2492492492492492;
    if (uVar6 <= uVar3) {
      uVar6 = uVar3;
    }
    if (0x249249249249248 < (ulong)((lVar1 >> 3) * 0x6db6db6db6db6db7)) {
      uVar6 = 0x492492492492492;
    }
    if (uVar6 < 0x492492492492493) {
      pvVar5 = (void *)FUN_0068b3fc(uVar6 * 0x38);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((long)pvVar5 + uVar6 * 0x38);
      if (0 < (long)sVar4) {
        memcpy(pvVar5,param_2,sVar4);
        pvVar5 = (void *)((long)pvVar5 + (sVar4 / 0x38) * 0x38);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b70370  FUN_00b70370  size=452

void FUN_00b70370(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar3 = (undefined1 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar3 >> 3) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    lVar2 = (long)puVar3 - *param_1 >> 3;
    uVar1 = lVar2 * 0x4ec4ec4ec4ec4ec5 + param_2;
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar6 = lVar5 * -0x6276276276276276;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x13b13b13b13b13a < (ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5)) {
      uVar1 = 0x276276276276276;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x68);
    }
    puVar4 = (undefined1 *)(lVar5 + lVar2 * 8);
    puVar3 = puVar4;
    do {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined8 *)(puVar3 + 0x28) = 0;
      *(undefined8 *)(puVar3 + 0x20) = 0;
      *(undefined8 *)(puVar3 + 0x38) = 0;
      *(undefined8 *)(puVar3 + 0x30) = 0;
      *(undefined8 *)(puVar3 + 8) = 0x3ff0000000000000;
      *(undefined8 *)(puVar3 + 0x28) = 0x3ff0000000000000;
      *(undefined8 *)(puVar3 + 0x40) = 0;
      *(undefined8 *)(puVar3 + 0x48) = 0x3ff0000000000000;
      *(undefined8 *)(puVar3 + 0x58) = 0;
      *(undefined8 *)(puVar3 + 0x60) = 0;
      *(undefined8 *)(puVar3 + 0x50) = 0;
      puVar3 = puVar3 + 0x68;
    } while (puVar3 != puVar4 + param_2 * 0x68);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy(puVar4 + -__n,__src,__n);
    }
    *param_1 = (long)(puVar4 + -__n);
    param_1[1] = (long)(puVar4 + param_2 * 0x68);
    param_1[2] = lVar5 + uVar1 * 0x68;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + param_2 * 0x68;
      do {
        *puVar3 = 0;
        *(undefined8 *)(puVar3 + 0x18) = 0;
        *(undefined8 *)(puVar3 + 0x10) = 0;
        *(undefined8 *)(puVar3 + 0x28) = 0;
        *(undefined8 *)(puVar3 + 0x20) = 0;
        *(undefined8 *)(puVar3 + 0x38) = 0;
        *(undefined8 *)(puVar3 + 0x30) = 0;
        *(undefined8 *)(puVar3 + 8) = 0x3ff0000000000000;
        *(undefined8 *)(puVar3 + 0x28) = 0x3ff0000000000000;
        *(undefined8 *)(puVar3 + 0x40) = 0;
        *(undefined8 *)(puVar3 + 0x48) = 0x3ff0000000000000;
        *(undefined8 *)(puVar3 + 0x58) = 0;
        *(undefined8 *)(puVar3 + 0x60) = 0;
        *(undefined8 *)(puVar3 + 0x50) = 0;
        puVar3 = puVar3 + 0x68;
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00b70534  FUN_00b70534  size=452

void FUN_00b70534(long *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar4 * -0x70a3d70a3d70a3d7 + 1;
  if (0x28f5c28f5c28f5 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 6;
  uVar3 = lVar2 * 0x1eb851eb851eb852;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x147ae147ae1479 < (ulong)(lVar2 * -0x70a3d70a3d70a3d7)) {
    uVar1 = 0x28f5c28f5c28f5;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x28f5c28f5c28f5 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x640);
  }
  puVar6 = (undefined8 *)(lVar2 + lVar4 * 0x40);
  *puVar6 = *param_2;
  *(undefined4 *)(puVar6 + 1) = *param_3;
                    /* try { // try from 00b70608 to 00b7060f has its CatchHandler @ 00b706f8 */
  FUN_00b6e058(puVar6 + 2,param_4);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x640;
  if (pvVar5 == __ptr) {
    *param_1 = (long)puVar6;
    param_1[1] = (long)(puVar6 + 200);
    param_1[2] = lVar2;
  }
  else {
    lVar4 = 0;
    do {
      *(undefined8 *)((long)puVar6 + lVar4 + -0x640) =
           *(undefined8 *)((long)pvVar5 + lVar4 + -0x640);
      *(undefined4 *)((long)puVar6 + lVar4 + -0x638) =
           *(undefined4 *)((long)pvVar5 + lVar4 + -0x638);
                    /* try { // try from 00b70660 to 00b70663 has its CatchHandler @ 00b70700 */
      FUN_00b6e584((long)puVar6 + lVar4 + -0x630,(long)pvVar5 + lVar4 + -0x630);
      lVar4 = lVar4 + -0x640;
    } while ((long)__ptr - (long)pvVar5 != lVar4);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = (long)puVar6 + lVar4;
    param_1[1] = (long)(puVar6 + 200);
    param_1[2] = lVar2;
    for (; pvVar5 != __ptr; pvVar5 = (void *)((long)pvVar5 + -0x640)) {
      FUN_00b6bf10((long)pvVar5 + -0x630);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b70740  FUN_00b70740  size=664

void FUN_00b70740(undefined8 *param_1)

{
  *(undefined8 *)(*(long *)*param_1 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0xd8);
  *(undefined8 *)(*(long *)*param_1 + 0x20) = *(undefined8 *)(*(long *)param_1[1] + 0x120);
  *(undefined8 *)(*(long *)*param_1 + 0x28) = *(undefined8 *)(*(long *)param_1[1] + 0x168);
  *(undefined8 *)(*(long *)*param_1 + 0x30) = *(undefined8 *)(*(long *)param_1[1] + 8);
  *(undefined8 *)(*(long *)*param_1 + 0x38) = *(undefined8 *)(*(long *)param_1[1] + 0x50);
  *(undefined8 *)(*(long *)*param_1 + 0x40) = *(undefined8 *)(*(long *)param_1[1] + 0x98);
  *(undefined8 *)(*(long *)*param_1 + 0x48) = *(undefined8 *)(*(long *)param_1[1] + 0xe0);
  *(undefined8 *)(*(long *)*param_1 + 0x50) = *(undefined8 *)(*(long *)param_1[1] + 0x128);
  *(undefined8 *)(*(long *)*param_1 + 0x58) = *(undefined8 *)(*(long *)param_1[1] + 0x170);
  *(undefined8 *)(*(long *)*param_1 + 0x60) = *(undefined8 *)(*(long *)param_1[1] + 0x10);
  *(undefined8 *)(*(long *)*param_1 + 0x68) = *(undefined8 *)(*(long *)param_1[1] + 0x58);
  *(undefined8 *)(*(long *)*param_1 + 0x70) = *(undefined8 *)(*(long *)param_1[1] + 0xa0);
  *(undefined8 *)(*(long *)*param_1 + 0x78) = *(undefined8 *)(*(long *)param_1[1] + 0xe8);
  *(undefined8 *)(*(long *)*param_1 + 0x80) = *(undefined8 *)(*(long *)param_1[1] + 0x130);
  *(undefined8 *)(*(long *)*param_1 + 0x88) = *(undefined8 *)(*(long *)param_1[1] + 0x178);
  *(undefined8 *)(*(long *)*param_1 + 0x90) = *(undefined8 *)(*(long *)param_1[1] + 0x18);
  *(undefined8 *)(*(long *)*param_1 + 0x98) = *(undefined8 *)(*(long *)param_1[1] + 0x60);
  *(undefined8 *)(*(long *)*param_1 + 0xa0) = *(undefined8 *)(*(long *)param_1[1] + 0xa8);
  *(undefined8 *)(*(long *)*param_1 + 0xa8) = *(undefined8 *)(*(long *)param_1[1] + 0xf0);
  *(undefined8 *)(*(long *)*param_1 + 0xb0) = *(undefined8 *)(*(long *)param_1[1] + 0x138);
  *(undefined8 *)(*(long *)*param_1 + 0xb8) = *(undefined8 *)(*(long *)param_1[1] + 0x180);
  *(undefined8 *)(*(long *)*param_1 + 0xc0) = *(undefined8 *)(*(long *)param_1[1] + 0x20);
  *(undefined8 *)(*(long *)*param_1 + 200) = *(undefined8 *)(*(long *)param_1[1] + 0x68);
  *(undefined8 *)(*(long *)*param_1 + 0xd0) = *(undefined8 *)(*(long *)param_1[1] + 0xb0);
  *(undefined8 *)(*(long *)*param_1 + 0xd8) = *(undefined8 *)(*(long *)param_1[1] + 0xf8);
  *(undefined8 *)(*(long *)*param_1 + 0xe0) = *(undefined8 *)(*(long *)param_1[1] + 0x140);
  *(undefined8 *)(*(long *)*param_1 + 0xe8) = *(undefined8 *)(*(long *)param_1[1] + 0x188);
  *(undefined8 *)(*(long *)*param_1 + 0xf0) = *(undefined8 *)(*(long *)param_1[1] + 0x28);
  *(undefined8 *)(*(long *)*param_1 + 0xf8) = *(undefined8 *)(*(long *)param_1[1] + 0x70);
  *(undefined8 *)(*(long *)*param_1 + 0x100) = *(undefined8 *)(*(long *)param_1[1] + 0xb8);
  *(undefined8 *)(*(long *)*param_1 + 0x108) = *(undefined8 *)(*(long *)param_1[1] + 0x100);
  *(undefined8 *)(*(long *)*param_1 + 0x110) = *(undefined8 *)(*(long *)param_1[1] + 0x148);
  *(undefined8 *)(*(long *)*param_1 + 0x118) = *(undefined8 *)(*(long *)param_1[1] + 400);
  return;
}


// ==== 00b709d8  FUN_00b709d8  size=472

void FUN_00b709d8(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  
  lVar1 = param_1[2];
  pvVar6 = (void *)*param_1;
  uVar8 = (param_3 - param_2 >> 6) * -0x3333333333333333;
  lVar2 = lVar1 - (long)pvVar6 >> 6;
  if (uVar8 < (ulong)(lVar2 * -0x3333333333333333) || uVar8 + lVar2 * 0x3333333333333333 == 0) {
    lVar3 = param_1[1] - (long)pvVar6 >> 6;
    lVar1 = param_2 + (param_1[1] - (long)pvVar6);
    lVar2 = lVar1;
    if (uVar8 < (ulong)(lVar3 * -0x3333333333333333) || uVar8 + lVar3 * 0x3333333333333333 == 0) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_00b70bc0(pvVar6,param_2);
        param_2 = param_2 + 0x140;
        pvVar6 = (void *)((long)pvVar6 + 0x140);
      } while (lVar2 != param_2);
    }
    pvVar5 = (void *)param_1[1];
    if ((ulong)(lVar3 * -0x3333333333333333) <= uVar8 && uVar8 + lVar3 * 0x3333333333333333 != 0) {
      while (lVar2 != param_3) {
                    /* try { // try from 00b70aa8 to 00b70ab3 has its CatchHandler @ 00b70bb0 */
        FUN_00b6fa40(pvVar5,lVar1);
        pvVar5 = (void *)((long)pvVar5 + 0x140);
        lVar1 = lVar1 + 0x140;
        lVar2 = lVar1;
      }
      param_1[1] = pvVar5;
      return;
    }
    while (pvVar5 != pvVar6) {
      pvVar5 = (void *)((long)pvVar5 + -0x140);
      FUN_00708720(pvVar5);
    }
LAB_00b70b8c:
    param_1[1] = pvVar6;
    return;
  }
  if (pvVar6 != (void *)0x0) {
    pvVar7 = (void *)param_1[1];
    pvVar5 = pvVar6;
    if (pvVar7 != pvVar6) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x140);
        FUN_00708720(pvVar7);
      } while (pvVar6 != pvVar7);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = pvVar6;
    free(pvVar5);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xcccccccccccccd) {
    uVar4 = (lVar1 >> 6) * -0x6666666666666666;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    if (0x66666666666665 < (ulong)((lVar1 >> 6) * -0x3333333333333333)) {
      uVar8 = 0xcccccccccccccc;
    }
    if (uVar8 < 0xcccccccccccccd) {
      pvVar6 = (void *)FUN_0068b3fc(uVar8 * 0x140);
      *param_1 = pvVar6;
      param_1[1] = pvVar6;
      param_1[2] = (void *)((long)pvVar6 + uVar8 * 0x140);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00b70b70 to 00b70b7b has its CatchHandler @ 00b70bb8 */
          FUN_00b6fa40(pvVar6,param_2);
          param_2 = param_2 + 0x140;
          pvVar6 = (void *)((long)pvVar6 + 0x140);
        } while (param_3 != param_2);
      }
      goto LAB_00b70b8c;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b70bc0  FUN_00b70bc0  size=228

undefined8 * FUN_00b70bc0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00b70ca4(param_1,*param_2,param_2[1]);
    FUN_00b70ca4(param_1 + 3,param_2[3],param_2[4]);
    FUN_00b70ca4(param_1 + 6,param_2[6],param_2[7]);
    FUN_00b70ca4(param_1 + 9,param_2[9],param_2[10]);
    FUN_00b70ca4(param_1 + 0xc,param_2[0xc],param_2[0xd]);
    FUN_00b70ca4(param_1 + 0xf,param_2[0xf],param_2[0x10]);
    FUN_00b71670(param_1 + 0x12,param_2[0x12],param_2[0x13]);
    FUN_00b71670(param_1 + 0x15,param_2[0x15],param_2[0x16]);
    FUN_00b71670(param_1 + 0x18,param_2[0x18],param_2[0x19]);
    param_1[0x1b] = param_2[0x1b];
    FUN_006e1e38(param_1 + 0x1c,param_2[0x1c],param_2[0x1d]);
    FUN_006e18bc(param_1 + 0x1f,param_2[0x1f],param_2[0x20]);
    FUN_006e18bc(param_1 + 0x22,param_2[0x22],param_2[0x23]);
    FUN_006e18bc(param_1 + 0x25,param_2[0x25],param_2[0x26]);
    return param_1;
  }
  param_1[0x1b] = param_2[0x1b];
  return param_1;
}


// ==== 00b70ca4  FUN_00b70ca4  size=520

void FUN_00b70ca4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  lVar3 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar3 - (long)puVar8 >> 3;
  if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar8 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar4 = puVar2;
    if (uVar9 < (ulong)(lVar3 * -0x5555555555555555) || uVar9 + lVar3 * 0x5555555555555555 == 0) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      do {
        if (param_2 != puVar8) {
          FUN_006e1e38(puVar8,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        puVar8 = puVar8 + 3;
      } while (puVar4 != param_2);
    }
    puVar7 = (undefined8 *)param_1[1];
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar9 && uVar9 + lVar3 * 0x5555555555555555 != 0) {
      while (puVar4 != param_3) {
                    /* try { // try from 00b70d64 to 00b70d6f has its CatchHandler @ 00b70eac */
        FUN_00768108(puVar7,puVar2);
        puVar7 = puVar7 + 3;
        puVar2 = puVar2 + 3;
        puVar4 = puVar2;
      }
      param_1[1] = puVar7;
      return;
    }
    while (puVar2 = puVar7, puVar2 != puVar8) {
      puVar7 = puVar2 + -3;
      pvVar1 = (void *)*puVar7;
      if (pvVar1 != (void *)0x0) {
        puVar2[-2] = pvVar1;
        free(pvVar1);
      }
    }
LAB_00b70e88:
    param_1[1] = puVar8;
    return;
  }
  if (puVar8 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar2 = puVar8;
    if (puVar4 != puVar8) {
      do {
        puVar2 = puVar4 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar8 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar8;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar3 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      puVar8 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = puVar8;
      param_1[1] = puVar8;
      param_1[2] = puVar8 + uVar9 * 3;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00b70e6c to 00b70e77 has its CatchHandler @ 00b70eb4 */
          FUN_00768108(puVar8,param_2);
          param_2 = param_2 + 3;
          puVar8 = puVar8 + 3;
        } while (param_3 != param_2);
      }
      goto LAB_00b70e88;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b70ebc  FUN_00b70ebc  size=388

void FUN_00b70ebc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar4 - (long)puVar2 >> 3;
  if (uVar8 < (ulong)(lVar5 * -0x5555555555555555) || uVar8 + lVar5 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)puVar2 >> 3;
    puVar3 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
    puVar7 = puVar3;
    if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
      puVar7 = param_3;
    }
    if (puVar7 != param_2) {
      do {
        uVar9 = *param_2;
        puVar2[1] = param_2[1];
        *puVar2 = uVar9;
        puVar1 = param_2 + 2;
        param_2 = param_2 + 3;
        puVar2[2] = *puVar1;
        puVar2 = puVar2 + 3;
      } while (param_2 != puVar7);
    }
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar8 && uVar8 + lVar4 * 0x5555555555555555 != 0) {
      puVar2 = (undefined8 *)param_1[1];
      while (puVar7 != param_3) {
        uVar10 = puVar3[1];
        uVar9 = *puVar3;
        puVar2[2] = puVar3[2];
        puVar2[1] = uVar10;
        *puVar2 = uVar9;
        puVar3 = puVar3 + 3;
        puVar2 = puVar2 + 3;
        puVar7 = puVar3;
      }
      param_1[1] = puVar2;
      return;
    }
LAB_00b71024:
    param_1[1] = puVar2;
    return;
  }
  if (puVar2 != (undefined8 *)0x0) {
    param_1[1] = puVar2;
    free(puVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar4 >> 3) * 0x5555555555555556;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar8 < 0xaaaaaaaaaaaaaab) {
      puVar2 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x18);
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = puVar2 + uVar8 * 3;
      puVar3 = puVar2;
      if (param_2 != param_3) {
        do {
          puVar7 = param_2 + 3;
          uVar10 = param_2[1];
          uVar9 = *param_2;
          puVar3[2] = param_2[2];
          puVar2 = puVar3 + 3;
          puVar3[1] = uVar10;
          *puVar3 = uVar9;
          puVar3 = puVar2;
          param_2 = puVar7;
        } while (param_3 != puVar7);
      }
      goto LAB_00b71024;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b71040  FUN_00b71040  size=680

void FUN_00b71040(undefined8 *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  lVar4 = param_1[2];
  plVar11 = (long *)*param_1;
  uVar12 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar8 = lVar4 - (long)plVar11 >> 3;
  if (uVar12 < (ulong)(lVar8 * -0x5555555555555555) || uVar12 + lVar8 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)plVar11 >> 3;
    plVar2 = (long *)((long)param_2 + (param_1[1] - (long)plVar11));
    plVar5 = plVar2;
    if (uVar12 < (ulong)(lVar4 * -0x5555555555555555) || uVar12 + lVar4 * 0x5555555555555555 == 0) {
      plVar5 = param_3;
    }
    if (plVar5 != param_2) {
      do {
        if (param_2 != plVar11) {
          FUN_007e6418(plVar11,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        plVar11 = plVar11 + 3;
      } while (plVar5 != param_2);
    }
    plVar10 = (long *)param_1[1];
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar12 && uVar12 + lVar4 * 0x5555555555555555 != 0)
    {
      do {
        if (plVar5 == param_3) {
          param_1[1] = plVar10;
          return;
        }
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        lVar4 = plVar2[1] - *plVar2;
        if (lVar4 != 0) {
          if (lVar4 < 0) {
                    /* try { // try from 00b712d8 to 00b712df has its CatchHandler @ 00b712ec */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar10);
          }
                    /* try { // try from 00b7115c to 00b71163 has its CatchHandler @ 00b712e8 */
          puVar7 = (undefined8 *)FUN_0068b3fc(lVar4);
          *plVar10 = (long)puVar7;
          plVar10[1] = (long)puVar7;
          plVar10[2] = (long)(puVar7 + (lVar4 >> 4) * 2);
          puVar3 = (undefined8 *)plVar2[1];
          for (puVar6 = (undefined8 *)*plVar2; puVar6 != puVar3; puVar6 = puVar6 + 2) {
            uVar13 = *puVar6;
            puVar7[1] = puVar6[1];
            *puVar7 = uVar13;
            puVar7 = puVar7 + 2;
          }
          plVar10[1] = (long)puVar7;
        }
        plVar2 = plVar2 + 3;
        plVar10 = plVar10 + 3;
        plVar5 = plVar2;
      } while( true );
    }
    while (plVar2 = plVar10, plVar2 != plVar11) {
      plVar10 = plVar2 + -3;
      pvVar1 = (void *)*plVar10;
      if (pvVar1 != (void *)0x0) {
        plVar2[-2] = (long)pvVar1;
        free(pvVar1);
      }
    }
LAB_00b71250:
    param_1[1] = plVar11;
    return;
  }
  if (plVar11 != (long *)0x0) {
    plVar5 = (long *)param_1[1];
    plVar2 = plVar11;
    if (plVar5 != plVar11) {
      do {
        plVar2 = plVar5 + -3;
        pvVar1 = (void *)*plVar2;
        if (pvVar1 != (void *)0x0) {
          plVar5[-2] = (long)pvVar1;
          free(pvVar1);
        }
        plVar5 = plVar2;
      } while (plVar11 != plVar2);
      plVar2 = (long *)*param_1;
    }
    param_1[1] = plVar11;
    free(plVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar12 < 0xaaaaaaaaaaaaaab) {
    uVar9 = (lVar4 >> 3) * 0x5555555555555556;
    if (uVar12 <= uVar9) {
      uVar12 = uVar9;
    }
    if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
      uVar12 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar12 < 0xaaaaaaaaaaaaaab) {
      plVar11 = (long *)FUN_0068b3fc(uVar12 * 0x18);
      *param_1 = plVar11;
      param_1[1] = plVar11;
      param_1[2] = plVar11 + uVar12 * 3;
      if (param_2 != param_3) {
        do {
          *plVar11 = 0;
          plVar11[1] = 0;
          plVar11[2] = 0;
          puVar6 = (undefined8 *)*param_2;
          lVar4 = param_2[1] - (long)puVar6;
          if (lVar4 != 0) {
            if (lVar4 < 0) {
                    /* try { // try from 00b712d0 to 00b712d7 has its CatchHandler @ 00b71314 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar11);
            }
                    /* try { // try from 00b71298 to 00b7129f has its CatchHandler @ 00b7130c */
            puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
            *plVar11 = (long)puVar3;
            plVar11[1] = (long)puVar3;
            plVar11[2] = (long)(puVar3 + (lVar4 >> 4) * 2);
            puVar7 = (undefined8 *)param_2[1];
            for (; puVar6 != puVar7; puVar6 = puVar6 + 2) {
              uVar13 = *puVar6;
              puVar3[1] = puVar6[1];
              *puVar3 = uVar13;
              puVar3 = puVar3 + 2;
            }
            plVar11[1] = (long)puVar3;
          }
          param_2 = param_2 + 3;
          plVar11 = plVar11 + 3;
        } while (param_2 != param_3);
      }
      goto LAB_00b71250;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b71338  FUN_00b71338  size=744

void FUN_00b71338(undefined8 *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar4 = param_1[2];
  plVar11 = (long *)*param_1;
  uVar12 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar9 = lVar4 - (long)plVar11 >> 3;
  if (uVar12 < (ulong)(lVar9 * -0x5555555555555555) || uVar12 + lVar9 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)plVar11 >> 3;
    plVar2 = (long *)((long)param_2 + (param_1[1] - (long)plVar11));
    plVar5 = plVar2;
    if (uVar12 < (ulong)(lVar4 * -0x5555555555555555) || uVar12 + lVar4 * 0x5555555555555555 == 0) {
      plVar5 = param_3;
    }
    if (plVar5 != param_2) {
      do {
        if (param_2 != plVar11) {
          FUN_00b70ebc(plVar11,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        plVar11 = plVar11 + 3;
      } while (plVar5 != param_2);
    }
    plVar10 = (long *)param_1[1];
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar12 && uVar12 + lVar4 * 0x5555555555555555 != 0)
    {
      do {
        if (plVar5 == param_3) {
          param_1[1] = plVar10;
          return;
        }
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        if (plVar2[1] - *plVar2 != 0) {
          lVar4 = plVar2[1] - *plVar2 >> 3;
          if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00b71610 to 00b71617 has its CatchHandler @ 00b71624 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar10);
          }
                    /* try { // try from 00b71470 to 00b71473 has its CatchHandler @ 00b71620 */
          puVar7 = (undefined8 *)FUN_0068b3fc();
          *plVar10 = (long)puVar7;
          plVar10[1] = (long)puVar7;
          plVar10[2] = (long)(puVar7 + lVar4);
          puVar3 = (undefined8 *)plVar2[1];
          for (puVar6 = (undefined8 *)*plVar2; puVar6 != puVar3; puVar6 = puVar6 + 3) {
            uVar14 = puVar6[1];
            uVar13 = *puVar6;
            puVar7[2] = puVar6[2];
            puVar7[1] = uVar14;
            *puVar7 = uVar13;
            puVar7 = puVar7 + 3;
          }
          plVar10[1] = (long)puVar7;
        }
        plVar2 = plVar2 + 3;
        plVar10 = plVar10 + 3;
        plVar5 = plVar2;
      } while( true );
    }
    while (plVar2 = plVar10, plVar2 != plVar11) {
      plVar10 = plVar2 + -3;
      pvVar1 = (void *)*plVar10;
      if (pvVar1 != (void *)0x0) {
        plVar2[-2] = (long)pvVar1;
        free(pvVar1);
      }
    }
LAB_00b715ec:
    param_1[1] = plVar11;
    return;
  }
  if (plVar11 != (long *)0x0) {
    plVar5 = (long *)param_1[1];
    plVar2 = plVar11;
    if (plVar5 != plVar11) {
      do {
        plVar2 = plVar5 + -3;
        pvVar1 = (void *)*plVar2;
        if (pvVar1 != (void *)0x0) {
          plVar5[-2] = (long)pvVar1;
          free(pvVar1);
        }
        plVar5 = plVar2;
      } while (plVar11 != plVar2);
      plVar2 = (long *)*param_1;
    }
    param_1[1] = plVar11;
    free(plVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar12 < 0xaaaaaaaaaaaaaab) {
    uVar8 = (lVar4 >> 3) * 0x5555555555555556;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
      uVar12 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar12 < 0xaaaaaaaaaaaaaab) {
      plVar11 = (long *)FUN_0068b3fc(uVar12 * 0x18);
      *param_1 = plVar11;
      param_1[1] = plVar11;
      param_1[2] = plVar11 + uVar12 * 3;
      if (param_2 != param_3) {
        do {
          *plVar11 = 0;
          plVar11[1] = 0;
          plVar11[2] = 0;
          puVar6 = (undefined8 *)*param_2;
          if (param_2[1] - (long)puVar6 != 0) {
            lVar4 = param_2[1] - (long)puVar6 >> 3;
            if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00b71608 to 00b7160f has its CatchHandler @ 00b7164c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar11);
            }
                    /* try { // try from 00b715b4 to 00b715b7 has its CatchHandler @ 00b71644 */
            puVar3 = (undefined8 *)FUN_0068b3fc();
            *plVar11 = (long)puVar3;
            plVar11[1] = (long)puVar3;
            plVar11[2] = (long)(puVar3 + lVar4);
            puVar7 = (undefined8 *)param_2[1];
            for (; puVar6 != puVar7; puVar6 = puVar6 + 3) {
              uVar14 = puVar6[1];
              uVar13 = *puVar6;
              puVar3[2] = puVar6[2];
              puVar3[1] = uVar14;
              *puVar3 = uVar13;
              puVar3 = puVar3 + 3;
            }
            plVar11[1] = (long)puVar3;
          }
          param_2 = param_2 + 3;
          plVar11 = plVar11 + 3;
        } while (param_2 != param_3);
      }
      goto LAB_00b715ec;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b71670  FUN_00b71670  size=520

void FUN_00b71670(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  lVar3 = param_1[2];
  puVar8 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar3 - (long)puVar8 >> 3;
  if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar8 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar8));
    puVar4 = puVar2;
    if (uVar9 < (ulong)(lVar3 * -0x5555555555555555) || uVar9 + lVar3 * 0x5555555555555555 == 0) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      do {
        if (param_2 != puVar8) {
          FUN_006e18bc(puVar8,*param_2,param_2[1]);
        }
        param_2 = param_2 + 3;
        puVar8 = puVar8 + 3;
      } while (puVar4 != param_2);
    }
    puVar7 = (undefined8 *)param_1[1];
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar9 && uVar9 + lVar3 * 0x5555555555555555 != 0) {
      while (puVar4 != param_3) {
                    /* try { // try from 00b71730 to 00b7173b has its CatchHandler @ 00b71878 */
        FUN_0071175c(puVar7,puVar2);
        puVar7 = puVar7 + 3;
        puVar2 = puVar2 + 3;
        puVar4 = puVar2;
      }
      param_1[1] = puVar7;
      return;
    }
    while (puVar2 = puVar7, puVar2 != puVar8) {
      puVar7 = puVar2 + -3;
      pvVar1 = (void *)*puVar7;
      if (pvVar1 != (void *)0x0) {
        puVar2[-2] = pvVar1;
        free(pvVar1);
      }
    }
LAB_00b71854:
    param_1[1] = puVar8;
    return;
  }
  if (puVar8 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar2 = puVar8;
    if (puVar4 != puVar8) {
      do {
        puVar2 = puVar4 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar8 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar8;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar3 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      puVar8 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = puVar8;
      param_1[1] = puVar8;
      param_1[2] = puVar8 + uVar9 * 3;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00b71838 to 00b71843 has its CatchHandler @ 00b71880 */
          FUN_0071175c(puVar8,param_2);
          param_2 = param_2 + 3;
          puVar8 = puVar8 + 3;
        } while (param_3 != param_2);
      }
      goto LAB_00b71854;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b71888  FUN_00b71888  size=244

void FUN_00b71888(long param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 8) != '\0') {
    pvVar3 = *(void **)(param_1 + 0x140);
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x148) = pvVar3;
      free(pvVar3);
    }
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  if (*(char *)(param_1 + 0x160) != '\0') {
    pvVar3 = *(void **)(param_1 + 0x1b0);
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x1b8) = pvVar3;
      free(pvVar3);
    }
    pvVar3 = *(void **)(param_1 + 0x198);
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x1a0) = pvVar3;
      free(pvVar3);
    }
    pvVar3 = *(void **)(param_1 + 0x180);
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x188) = pvVar3;
      free(pvVar3);
    }
    *(undefined1 *)(param_1 + 0x160) = 0;
  }
  lVar1 = *(long *)(param_1 + 0x1e8);
  for (lVar4 = *(long *)(param_1 + 0x1f0); lVar4 != lVar1; lVar4 = lVar4 + -0x640) {
    FUN_00b6bf10(lVar4 + -0x630);
  }
  lVar4 = *(long *)(param_1 + 0x290);
  *(long *)(param_1 + 0x1f0) = lVar1;
  lVar1 = *(long *)(param_1 + 0x298);
  while (lVar2 = lVar1, lVar2 != lVar4) {
    pvVar3 = *(void **)(lVar2 + -0x18);
    lVar1 = lVar2 + -0x20;
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar2 + -0x10) = pvVar3;
      free(pvVar3);
    }
  }
  *(long *)(param_1 + 0x298) = lVar4;
  FUN_0068cfac(param_1 + 0x278,*(undefined8 *)(param_1 + 0x280));
  *(long *)(param_1 + 0x278) = param_1 + 0x280;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  return;
}


// ==== 00b7197c  FUN_00b7197c  size=172

void FUN_00b7197c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_438 [1023];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_006e8ef4((double)*param_4 / 1000000000.0,acStack_438,0x400,0x400,
               "%s: v%d, stamps: {%.4f}\n  frame drops) sys: %d, proc: %d","ConstellationCommon",3,
               (int)param_4[1],*(undefined4 *)((long)param_4 + 0xc));
  local_39 = 0;
  sVar2 = strlen(acStack_438);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_438,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b71a28  FUN_00b71a28  size=124

void FUN_00b71a28(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  size_t sVar2;
  char acStack_438 [1023];
  undefined1 local_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00b71aa4(param_4,acStack_438,0x400);
  local_39 = 0;
  sVar2 = strlen(acStack_438);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],acStack_438,sVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b71aa4  FUN_00b71aa4  size=600

void FUN_00b71aa4(undefined1 param_1 [16],float param_2,float param_3,undefined4 *param_4,
                 undefined8 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = (float)FUN_00b71cfc(param_4 + 0x1e);
  fVar4 = param_2;
  fVar6 = param_3;
  fVar2 = (float)FUN_00b71cfc(param_4 + 0x3c);
  fVar5 = fVar4;
  fVar7 = fVar6;
  fVar3 = (float)FUN_00b71cfc(param_4 + 0x54);
  FUN_006e8ef4((double)fVar1,(double)param_2,(double)param_3,(double)(float)param_4[0x27],
               (double)(float)param_4[0x28],(double)(float)param_4[0x29],
               (double)(float)param_4[0x2a],(double)(float)param_4[0x2b],param_5,0xffffffffffffffff,
               (long)param_6,
               "%s: v%d, type: %d, id: %llu\n  status: {V: %d, F: %d}\n  T_WI: {%.3e, %.3e, %.3e}, {%.3e, %.3e, %.3e}\n  W_v: {%.3e, %.3e, %.3e}, W_g: {%.3e, %.3e, %.3e}\n  R_att_IW: {%.3e, %.3e, %.3e}, R_LI: {%.3e, %.3e, %.3e}\n  accBias: {%.3e, %.3e, %.3e}, gyrBias: {%.3e, %.3e, %.3e}\n  gSc: {%.3e, %.3e, %.3e}, gNN: {%.3e, %.3e, %.3e, %.3e, %.3e, %.3e}\n  aSc: {%.3e, %.3e, %.3e}, aNN: {%.3e, %.3e, %.3e}\n  imu drops: sys: %d, proc: %d, consec: %d"
               ,"TrackedObject",4,*param_4,*(undefined8 *)(param_4 + 2),*(undefined1 *)(param_4 + 6)
               ,*(undefined1 *)((long)param_4 + 0x19),(double)(float)param_4[0x2c],
               (double)(float)param_4[0x39],(double)(float)param_4[0x3a],
               (double)(float)param_4[0x3b],(double)fVar3,(double)fVar5,(double)fVar7,(double)fVar2,
               (double)fVar4,(double)fVar6,(double)(float)param_4[0x2d],(double)(float)param_4[0x2e]
               ,(double)(float)param_4[0x2f],(double)(float)param_4[0x33],
               (double)(float)param_4[0x34],(double)(float)param_4[0x35],
               (double)(float)param_4[0x45],(double)(float)param_4[0x46],
               (double)(float)param_4[0x47],(double)(float)param_4[0x4b],
               (double)(float)param_4[0x4c],(double)(float)param_4[0x4d],
               (double)(float)param_4[0x4e],(double)(float)param_4[0x4f],
               (double)(float)param_4[0x50],(double)(float)param_4[0x48],
               (double)(float)param_4[0x49],(double)(float)param_4[0x4a],
               (double)(float)param_4[0x51],(double)(float)param_4[0x52],
               (double)(float)param_4[0x53],param_4[0x1b],param_4[0x1c],param_4[0x1d]);
  return;
}


// ==== 00b71cfc  FUN_00b71cfc  size=512

float FUN_00b71cfc(float *param_1)

{
  bool bVar1;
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
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar11 = param_1[7];
  fVar10 = param_1[8];
  fVar9 = param_1[4];
  fVar3 = param_1[5];
  fVar12 = param_1[6];
  fVar13 = param_1[2];
  fVar14 = param_1[3];
  fVar8 = *param_1;
  fVar15 = param_1[1];
  fVar5 = (fVar11 - fVar3) * 0.5;
  fVar6 = (fVar13 - fVar12) * 0.5;
  fVar4 = (fVar14 - fVar15) * 0.5;
  fVar2 = (fVar8 + fVar9 + fVar10 + -1.0) * 0.5;
  fVar7 = SQRT(fVar4 + fVar4 * (fVar5 + fVar5 * fVar6 * fVar6));
  if ((double)fVar2 <= DAT_00418c20) {
    if ((double)fVar2 <= DAT_00418af8) {
      fVar7 = asinf(fVar7);
      fVar8 = fVar8 - fVar2;
      fVar9 = fVar9 - fVar2;
      fVar10 = fVar10 - fVar2;
      if ((fVar8 * fVar8 <= fVar9 * fVar9) || (fVar8 * fVar8 <= fVar10 * fVar10)) {
        if (fVar9 * fVar9 <= fVar10 * fVar10) {
          fVar8 = (fVar13 + fVar12) * 0.5;
          fVar9 = (fVar11 + fVar3) * 0.5;
        }
        else {
          fVar8 = (fVar14 + fVar15) * 0.5;
          fVar10 = (fVar11 + fVar3) * 0.5;
        }
      }
      else {
        fVar9 = (fVar14 + fVar15) * 0.5;
        fVar10 = (fVar13 + fVar12) * 0.5;
      }
      bVar1 = 0.0 <= fVar4 + fVar10 * (fVar5 + fVar8 * fVar6 * fVar9);
      fVar2 = -fVar9;
      if (bVar1) {
        fVar2 = fVar9;
      }
      fVar9 = -fVar8;
      if (bVar1) {
        fVar9 = fVar8;
      }
      fVar8 = -fVar10;
      if (bVar1) {
        fVar8 = fVar10;
      }
      return fVar9 * (1.0 / SQRT(fVar8 + fVar8 * (fVar9 + fVar9 * fVar2 * fVar2))) *
             (float)(DAT_00417e90 - (double)fVar7);
    }
    fVar2 = acosf(fVar2);
  }
  else {
    if (fVar7 <= 0.0) {
      return fVar5;
    }
    fVar2 = asinf(fVar7);
  }
  return fVar5 * (fVar2 / fVar7);
}


// ==== 00b72548  FUN_00b72548  size=20

undefined1  [16] FUN_00b72548(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(DAT_019c3c30 + 0x10);
  return auVar1;
}


// ==== 00b7255c  FUN_00b7255c  size=20

undefined1  [16] FUN_00b7255c(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(DAT_019c3c38 + 0x10);
  return auVar1;
}


// ==== 00b749ec  FUN_00b749ec  size=912

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b749ec(long param_1,long param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  double dVar19;
  double dVar20;
  undefined8 local_bef0;
  undefined8 uStack_bee8;
  undefined8 **local_bee0 [2];
  undefined8 *local_bed0;
  undefined8 *local_bec8;
  double dStack_bec0;
  undefined8 *local_beb0;
  undefined8 *local_bea8;
  undefined8 uStack_bea0;
  undefined1 auStack_be80 [48688];
  undefined8 local_48;
  
  local_48 = 0xffffffff00000000;
  puVar13 = (undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *puVar13;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x40);
  if (*(long *)(param_2 + 8) == 0) {
    return;
  }
  if ((*(byte *)(DAT_019c3d40 + 0x10) & 1) == 0) {
    if ((*(byte *)(DAT_019c3d48 + 0x10) & 1) != 0) {
      FUN_00b74d94(&local_beb0,param_2);
      pvVar2 = (void *)*puVar13;
      goto joined_r0x00b74aec;
    }
    FUN_00b75a6c(&local_beb0);
                    /* try { // try from 00b74a70 to 00b74a73 has its CatchHandler @ 00b74d80 */
    FUN_00b79718(auStack_be80);
                    /* try { // try from 00b74a74 to 00b74a8b has its CatchHandler @ 00b74d7c */
    FUN_00b7b76c(&local_bed0,&local_beb0,param_2,&local_48);
    dVar14 = dStack_bec0;
    puVar12 = local_bec8;
    puVar3 = local_bed0;
    FUN_00b75b68(&local_beb0);
    pvVar2 = (void *)*puVar13;
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_1 + 0x18) = pvVar2;
      free(pvVar2);
      *puVar13 = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    *(undefined8 **)(param_1 + 0x10) = puVar3;
    *(double *)(param_1 + 0x20) = dVar14;
    *(undefined8 **)(param_1 + 0x18) = puVar12;
    if (puVar3 == puVar12) goto LAB_00b74c84;
  }
  else {
    FUN_00b74e68(&local_beb0,param_2,&local_48);
    pvVar2 = (void *)*puVar13;
joined_r0x00b74aec:
    if (pvVar2 != (void *)0x0) {
      *(void **)(param_1 + 0x18) = pvVar2;
      free(pvVar2);
      *puVar13 = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    *(undefined8 **)(param_1 + 0x10) = local_beb0;
    *(undefined8 *)(param_1 + 0x20) = uStack_bea0;
    *(undefined8 **)(param_1 + 0x18) = local_bea8;
    puVar12 = local_bea8;
    puVar3 = local_beb0;
    if (local_beb0 == local_bea8) goto LAB_00b74c84;
  }
  do {
    uStack_bee8 = puVar3[1];
    local_bef0 = *puVar3;
    local_bee0[0] = &local_bed0;
    local_beb0 = &local_bef0;
    uVar7 = (**(code **)(**(long **)(param_1 + 0x120) + 0x100))
                      (*(long **)(param_1 + 0x120),&local_beb0,local_bee0);
    dVar14 = DAT_019c3d80;
    puVar13 = puRam00000000019c3d78;
    puVar18 = _DAT_019c3d70;
    if ((uVar7 & 1) != 0) {
      dVar14 = dStack_bec0;
      puVar13 = local_bec8;
      puVar18 = local_bed0;
    }
    puVar3[2] = puVar18;
    dVar19 = (double)puVar3[2];
    dVar20 = SQRT(dVar19 * dVar19 + (double)puVar13 * (double)puVar13 + dVar14 * dVar14);
    puVar3[2] = dVar19 / dVar20;
    puVar3[3] = (double)puVar13 / dVar20;
    puVar3[4] = dVar14 / dVar20;
    puVar3 = puVar3 + 9;
  } while (puVar3 != puVar12);
  puVar12 = *(undefined8 **)(param_1 + 0x18);
  for (puVar13 = *(undefined8 **)(param_1 + 0x10); puVar13 != puVar12; puVar13 = puVar13 + 9) {
    if (((NAN((double)puVar13[2])) || (NAN((double)puVar13[3]))) || (NAN((double)puVar13[4]))) {
      if ((puVar12 != puVar13) && (puVar12 + -9 != puVar13)) {
        puVar3 = puVar13 + 9;
        do {
          if (((!NAN((double)puVar3[2])) && (!NAN((double)puVar3[3]))) && (!NAN((double)puVar3[4])))
          {
            *puVar13 = *puVar3;
            puVar13[1] = puVar3[1];
            puVar13[2] = puVar3[2];
            puVar13[3] = puVar3[3];
            puVar13[4] = puVar3[4];
            uVar15 = puVar3[7];
            uVar17 = puVar3[6];
            uVar16 = puVar3[5];
            puVar13[8] = puVar3[8];
            puVar13[7] = uVar15;
            puVar13[6] = uVar17;
            puVar13[5] = uVar16;
            puVar13 = puVar13 + 9;
          }
          puVar3 = puVar3 + 9;
        } while (puVar12 != puVar3);
        puVar12 = *(undefined8 **)(param_1 + 0x18);
      }
      if (puVar13 != puVar12) {
        *(undefined8 **)(param_1 + 0x18) = puVar13;
        puVar12 = puVar13;
      }
      break;
    }
  }
LAB_00b74c84:
  lVar10 = *(long *)(param_1 + 0x40);
  lVar4 = *(long *)(param_1 + 0x48);
  lVar6 = (long)puVar12 - *(long *)(param_1 + 0x10) >> 3;
  lVar9 = lVar4 - lVar10 >> 3;
  uVar7 = lVar6 * -0x71c71c71c71c71c7;
  bVar1 = uVar7 < (ulong)(lVar9 * -0x5555555555555555);
  lVar9 = uVar7 + lVar9 * 0x5555555555555555;
  if (bVar1 || lVar9 == 0) {
    if (bVar1) {
      lVar4 = lVar10 + lVar6 * 0x5555555555555558;
      *(long *)(param_1 + 0x48) = lVar4;
    }
  }
  else {
    FUN_00b75114((undefined8 *)(param_1 + 0x40),lVar9);
    lVar10 = *(long *)(param_1 + 0x40);
    lVar4 = *(long *)(param_1 + 0x48);
  }
  if (lVar4 != lVar10) {
    uVar7 = 1;
    uVar8 = 0;
    do {
      uVar5 = uVar7;
      puVar13 = (undefined8 *)(lVar10 + uVar8 * 0x18);
      lVar10 = *(long *)(param_1 + 0x10) + uVar8 * 0x48;
      uVar15 = *(undefined8 *)(lVar10 + 0x10);
      uVar16 = *(undefined8 *)(lVar10 + 0x20);
      puVar13[1] = *(undefined8 *)(lVar10 + 0x18);
      *puVar13 = uVar15;
      puVar13[2] = uVar16;
      lVar10 = *(long *)(param_1 + 0x40);
      uVar11 = (*(long *)(param_1 + 0x48) - lVar10 >> 3) * -0x5555555555555555;
      uVar7 = (ulong)((int)uVar5 + 1);
      uVar8 = uVar5;
    } while (uVar5 <= uVar11 && uVar11 - uVar5 != 0);
  }
  return;
}


// ==== 00b74d94  FUN_00b74d94  size=148

void FUN_00b74d94(undefined8 *param_1,short *param_2)

{
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 auStack_d0 [24];
  void *local_b8;
  void *local_b0;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  FUN_00b77828(auStack_d0,(long)*param_2,(long)param_2[1]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b74dc4 to 00b74dd3 has its CatchHandler @ 00b74e28 */
  FUN_00b77c60(&local_f0,auStack_d0,param_2);
  param_1[1] = uStack_e8;
  *param_1 = local_f0;
  param_1[2] = local_e0;
  FUN_0176bcd4(auStack_40);
  FUN_0176bcd4(auStack_60);
  FUN_0176bcd4(auStack_80);
  FUN_0176bdc4(auStack_a0);
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
}


// ==== 00b74e68  FUN_00b74e68  size=500

void FUN_00b74e68(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  short *psVar3;
  void *local_bf80;
  void *pvStack_bf78;
  undefined8 local_bf70;
  void *local_bf60;
  void *pvStack_bf58;
  undefined8 local_bf50;
  code *local_bf48;
  code *local_bf40;
  undefined8 local_bf38;
  undefined8 local_bf30;
  undefined4 uStack_bf28;
  undefined2 auStack_bf24 [2];
  undefined8 auStack_bf20 [9];
  long local_bed8;
  int local_bed0;
  code *local_bea0;
  code *local_be98;
  undefined8 local_be90;
  undefined1 auStack_be88 [48];
  undefined1 auStack_be58 [48672];
  int iStack_38;
  
  FUN_00b75a6c(auStack_be88);
                    /* try { // try from 00b74e98 to 00b74e9b has its CatchHandler @ 00b75080 */
  FUN_00b79718(auStack_be58);
  local_bea0 = (code *)0x0;
  local_be98 = (code *)0x0;
  local_be90 = 0;
                    /* try { // try from 00b74ea4 to 00b74eb7 has its CatchHandler @ 00b75078 */
  FUN_00b7b76c(&local_bf48,auStack_be88,param_2,param_3);
  if (local_bea0 != (code *)0x0) {
    local_be98 = local_bea0;
    free(local_bea0);
  }
  local_bea0 = local_bf48;
  local_be98 = local_bf40;
  local_be90 = local_bf38;
  if (iStack_38 < *(int *)(DAT_019c3d50 + 0x10)) {
    *param_1 = local_bf48;
    param_1[1] = local_bf40;
    param_1[2] = local_bf38;
  }
  else {
                    /* try { // try from 00b74f04 to 00b74f1f has its CatchHandler @ 00b75074 */
    FUN_01726610(&local_bf48,param_2,0,2,0x3c,0);
                    /* try { // try from 00b74f20 to 00b74f2b has its CatchHandler @ 00b7506c */
    FUN_01726718(&local_bf48);
    lVar2 = (long)local_bed0;
    pvStack_bf78 = (void *)auStack_bf20[lVar2 * 2];
    local_bf80 = (void *)((ulong)CONCAT24(auStack_bf24[lVar2 * 8],(&uStack_bf28)[lVar2 * 4]) |
                         0x101000000000000);
                    /* try { // try from 00b74f50 to 00b74f63 has its CatchHandler @ 00b75064 */
    FUN_00b7b76c(&local_bf60,auStack_be88,&local_bf80,param_3);
    for (pvVar1 = local_bf60; pvVar1 != pvStack_bf58; pvVar1 = (void *)((long)pvVar1 + 0x48)) {
                    /* try { // try from 00b74f70 to 00b74f7b has its CatchHandler @ 00b75090 */
      FUN_00b789d0(pvVar1,1);
    }
                    /* try { // try from 00b74f98 to 00b74fa3 has its CatchHandler @ 00b75060 */
    FUN_00b790a0(&local_bf80,(float)*(int *)(DAT_019c3d58 + 0x10),&local_bf60);
    if (local_bf60 != (void *)0x0) {
      pvStack_bf58 = local_bf60;
      free(local_bf60);
    }
    pvStack_bf58 = pvStack_bf78;
    local_bf60 = local_bf80;
    local_bf50 = local_bf70;
                    /* try { // try from 00b74fc4 to 00b74fd3 has its CatchHandler @ 00b7505c */
    FUN_00b78a5c(param_1,&local_bea0,&local_bf60);
    if (local_bf60 != (void *)0x0) {
      pvStack_bf58 = local_bf60;
      free(local_bf60);
    }
    if ((local_bf40 != (code *)0x0) && (lVar2 = local_bed8 * 0x10, lVar2 != 0)) {
      psVar3 = (short *)((long)&local_bf38 + 2);
      while( true ) {
        lVar2 = lVar2 + -0x10;
                    /* try { // try from 00b75010 to 00b75017 has its CatchHandler @ 00b75088 */
        (*local_bf40)(*(undefined8 *)(psVar3 + 3),(long)psVar3[1],(long)*psVar3,1);
        if (lVar2 == 0) break;
        psVar3 = psVar3 + 8;
      }
    }
    if (local_bea0 != (code *)0x0) {
      local_be98 = local_bea0;
      free(local_bea0);
    }
  }
  FUN_00b75b68(auStack_be88);
  return;
}


// ==== 00b75114  FUN_00b75114  size=400

void FUN_00b75114(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  size_t __n;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 3) * -0x5555555555555555) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 3) * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 3;
    uVar3 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x18);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 3) * 8);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x18;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00b75a6c  FUN_00b75a6c  size=220

void FUN_00b75a6c(undefined4 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
                    /* try { // try from 00b75a9c to 00b75aa3 has its CatchHandler @ 00b75b48 */
  puVar1 = (undefined8 *)FUN_0068b3fc(0x3e88);
  memset(puVar1 + 1,0,16000);
  lVar2 = 8;
  do {
    puVar3 = (undefined8 *)((long)puVar1 + lVar2);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xffffffff00000000;
    lVar2 = lVar2 + 0x20;
  } while (puVar3 + 4 != puVar1 + 0x7d1);
  lVar2 = 0x1f2;
  *puVar1 = 0;
  *(undefined8 **)(param_1 + 2) = puVar1;
  puVar3 = puVar1 + 5;
  do {
    puVar3[-4] = puVar3;
    lVar2 = lVar2 + -2;
    *puVar3 = puVar3 + 4;
    puVar3 = puVar3 + 8;
  } while (lVar2 != 0);
  puVar1[0x7cd] = 0;
  puVar1[0x7c9] = puVar1 + 0x7cd;
  *(undefined8 **)(param_1 + 4) = puVar1 + 1;
  *param_1 = 500;
                    /* try { // try from 00b75b28 to 00b75b33 has its CatchHandler @ 00b75b48 */
  FUN_00b76cf8(param_1 + 6,100);
  return;
}


// ==== 00b75b68  FUN_00b75b68  size=64

void FUN_00b75b68(long param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = *(undefined8 **)(param_1 + 8);
  while (__ptr != (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 8) = *__ptr;
    free(__ptr);
    __ptr = *(undefined8 **)(param_1 + 8);
  }
  __ptr_00 = *(void **)(param_1 + 0x18);
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x20) = __ptr_00;
  free(__ptr_00);
  return;
}


