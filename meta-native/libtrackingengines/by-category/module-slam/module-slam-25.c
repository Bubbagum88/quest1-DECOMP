// module-slam part 25 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007d6424  FUN_007d6424  [none]
//   007d6528  FUN_007d6528  [none]
//   007d6c00  FUN_007d6c00  [none]
//   007d7710  FUN_007d7710  [none]
//   007d7c14  FUN_007d7c14  [none]
//   007d7c38  FUN_007d7c38  [none]
//   007d7c6c  FUN_007d7c6c  [none]
//   007d7ec4  FUN_007d7ec4  [none]
//   007d8038  FUN_007d8038  [none]
//   007d82d8  FUN_007d82d8  [none]
//   007d8498  FUN_007d8498  [none]
//   007d8594  FUN_007d8594  [none]
//   007d87c0  FUN_007d87c0  [none]
//   007d8898  FUN_007d8898  [none]
//   007d8978  FUN_007d8978  [none]
//   007d89c4  FUN_007d89c4  [none]
//   007d8b4c  FUN_007d8b4c  [none]
//   007d8c98  FUN_007d8c98  [none]
//   007d8d9c  FUN_007d8d9c  [none]
//   007d90a8  FUN_007d90a8  [none]
//   007d9180  FUN_007d9180  [none]
//   007d9210  FUN_007d9210  [none]
//   007d932c  FUN_007d932c  [none]
//   007d9438  FUN_007d9438  [none]
//   007d95e0  FUN_007d95e0  [none]
//   007d96e8  FUN_007d96e8  [none]
//   007d98d4  FUN_007d98d4  [none]
//   007d9964  FUN_007d9964  [none]
//   007d9a80  FUN_007d9a80  [none]
//   007d9b8c  FUN_007d9b8c  [none]
//   007d9d34  FUN_007d9d34  [none]
//   007d9e3c  FUN_007d9e3c  [none]
//   007da028  FUN_007da028  [none]
//   007da0b8  FUN_007da0b8  [none]
//   007da0d0  FUN_007da0d0  [none]
//   007da144  FUN_007da144  [none]
//   007da20c  FUN_007da20c  [none]
//   007da308  FUN_007da308  [none]
//   007da328  FUN_007da328  [none]
//   007da338  FUN_007da338  [none]
//   007da4d8  FUN_007da4d8  [none]
//   007da520  FUN_007da520  [none]
//   007da52c  FUN_007da52c  [none]
//   007da9e0  FUN_007da9e0  [none]
//   007dab98  FUN_007dab98  [none]
//   007dacd8  FUN_007dacd8  [none]
//   007db1a4  FUN_007db1a4  [none]
//   007db480  FUN_007db480  [none]
//   007db628  FUN_007db628  [none]
//   007db750  FUN_007db750  [none]
//   007db7ec  FUN_007db7ec  [none]
//   007db888  FUN_007db888  [none]
//   007db89c  FUN_007db89c  [none]
//   007db8c4  FUN_007db8c4  [none]
//   007dbb98  FUN_007dbb98  [none]
//   007dbcc0  FUN_007dbcc0  [none]
//   007dbd24  FUN_007dbd24  [none]
//   007dbd58  FUN_007dbd58  [none]
//   007dbe58  FUN_007dbe58  [none]
//   007dc074  FUN_007dc074  [none]
//   007dc1d8  FUN_007dc1d8  [none]
//   007dc1f0  FUN_007dc1f0  [none]
//   007dc25c  FUN_007dc25c  [none]
//   007dc38c  FUN_007dc38c  [none]
//   007dc4b8  FUN_007dc4b8  [none]
//   007dc61c  FUN_007dc61c  [none]
//   007dc634  FUN_007dc634  [none]
//   007dc6a0  FUN_007dc6a0  [none]
//   007dc808  FUN_007dc808  [none]
//   007dc908  FUN_007dc908  [none]
//   007dcb3c  FUN_007dcb3c  [none]
//   007dcc38  FUN_007dcc38  [none]
//   007dcd88  FUN_007dcd88  [none]
//   007dcda0  FUN_007dcda0  [none]
//   007dce34  FUN_007dce34  [none]
//   007dcf44  FUN_007dcf44  [none]
//   007dd0b0  FUN_007dd0b0  [none]
//   007dd194  FUN_007dd194  [none]
//   007dd2a0  FUN_007dd2a0  [none]
//   007dd388  FUN_007dd388  [none]
//   007dd400  FUN_007dd400  [none]
//   007dd478  FUN_007dd478  [none]
//   007dd508  FUN_007dd508  [none]
//   007dd678  FUN_007dd678  [none]
//   007dd800  FUN_007dd800  [none]
//   007dd818  FUN_007dd818  [none]
//   007dd874  FUN_007dd874  [none]
//   007dd98c  FUN_007dd98c  [none]
//   007ddb04  FUN_007ddb04  [none]
//   007ddb1c  FUN_007ddb1c  [none]
//   007ddb80  FUN_007ddb80  [none]
//   007ddca0  FUN_007ddca0  [none]
//   007ddd18  FUN_007ddd18  [none]
//   007ddd90  FUN_007ddd90  [none]
//   007de0e4  FUN_007de0e4  [none]

// ==== 007d6424  FUN_007d6424  size=260

void FUN_007d6424(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  ulong uVar7;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr == (undefined8 *)param_1[2]) {
    puVar6 = (undefined8 *)*param_1;
    uVar7 = (long)__ptr - (long)puVar6 >> 3;
    uVar1 = uVar7 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar3 = (long)__ptr - (long)puVar6 >> 2;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xffffffffffffffe < uVar7) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar5 = (undefined8 *)(lVar2 + uVar7 * 8);
    puVar4 = puVar5 + 1;
    *puVar5 = *param_2;
    if (__ptr != puVar6) {
      do {
        __ptr = __ptr + -1;
        puVar5 = puVar5 + -1;
        *puVar5 = *__ptr;
        *__ptr = 0xffffffffffffffff;
      } while (puVar6 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar2 + uVar1 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    *__ptr = *param_2;
    param_1[1] = (long)(__ptr + 1);
  }
  return;
}


// ==== 007d6528  FUN_007d6528  size=1492

void FUN_007d6528(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int *__ptr;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  ulong uVar11;
  char *pcVar12;
  int *piVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 local_1b8 [4];
  undefined4 local_1b4;
  int *local_1b0;
  int *local_1a8;
  int *local_1a0;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  int iStack_13c;
  int local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_1b0 = (int *)0x0;
  local_1a8 = (int *)0x0;
  local_1a0 = (int *)0x0;
  uVar6 = *(uint *)((long)param_3 + 0x3c);
  if (uVar6 != 0) {
                    /* try { // try from 007d6578 to 007d657b has its CatchHandler @ 007d6b14 */
    local_1a8 = (int *)FUN_0068b3fc((ulong)uVar6 << 3);
    local_1a0 = local_1a8 + (ulong)uVar6 * 2;
  }
  local_1b0 = local_1a8;
                    /* try { // try from 007d658c to 007d65df has its CatchHandler @ 007d6b0c */
  uVar4 = FUN_016deb68(param_3[0xc]);
  plVar7 = (long *)param_3[0x12];
  lVar17 = param_3[0xc];
  if (plVar7 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_3 + 0xe == plVar7) {
    local_120[0] = &local_140;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_007da144(&local_f0,uVar4,lVar17,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar10 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_007d661c:
    (*pcVar10)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar10 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_007d661c;
  }
  local_140 = (uint)local_f0;
  iStack_13c = (int)((ulong)local_f0 >> 0x20);
  local_138 = (int)uStack_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 007d6658 to 007d6683 has its CatchHandler @ 007d6b04 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar4 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 007d66ac to 007d66d7 has its CatchHandler @ 007d6b00 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar4,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar10 = *(code **)(*local_80 + 0x20);
LAB_007d6714:
    (*pcVar10)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar10 = *(code **)(*local_80 + 0x28);
    goto LAB_007d6714;
  }
  if (local_140 != local_190[0]) {
    do {
      iVar3 = local_138;
      iVar5 = iStack_13c;
      piVar15 = local_1a8;
      piVar16 = local_1b0;
      if (local_1a8 == local_1a0) {
        uVar14 = (long)local_1a8 - (long)local_1b0 >> 3;
        uVar8 = uVar14 + 1;
        if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 007d6ae4 to 007d6af7 has its CatchHandler @ 007d6b1c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1b0);
        }
        uVar11 = (long)local_1a8 - (long)local_1b0 >> 2;
        if (uVar8 <= uVar11) {
          uVar8 = uVar11;
        }
        if (0xffffffffffffffe < uVar14) {
          uVar8 = 0x1fffffffffffffff;
        }
        if (uVar8 == 0) {
          lVar17 = 0;
        }
        else {
          if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 007d67c4 to 007d67c7 has its CatchHandler @ 007d6b10 */
          lVar17 = FUN_0068b3fc(uVar8 << 3);
        }
        local_1a8 = (int *)(lVar17 + uVar14 * 8);
        *local_1a8 = iVar5;
        local_1a8[1] = iVar3;
        piVar13 = local_1a8;
        __ptr = piVar15;
        while (piVar15 != piVar16) {
          piVar15 = piVar15 + -2;
          piVar13 = piVar13 + -2;
          *(undefined8 *)piVar13 = *(undefined8 *)piVar15;
          piVar15[0] = -1;
          piVar15[1] = -1;
          __ptr = local_1b0;
        }
        local_1a0 = (int *)(lVar17 + uVar8 * 8);
        local_1a8 = local_1a8 + 2;
        local_1b0 = piVar13;
        if (__ptr != (int *)0x0) {
          free(__ptr);
        }
      }
      else {
        *local_1a8 = iStack_13c;
        local_1a8[1] = local_138;
        local_1a8 = local_1a8 + 2;
      }
                    /* try { // try from 007d6824 to 007d6863 has its CatchHandler @ 007d6b28 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007d6ae0 to 007d6ae3 has its CatchHandler @ 007d6b18 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(local_a0,local_100,&local_194);
        iStack_13c = (int)local_a0[0];
        local_138 = (int)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar10 = *(code **)(*local_150 + 0x20);
LAB_007d6880:
    (*pcVar10)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar10 = *(code **)(*local_150 + 0x28);
    goto LAB_007d6880;
  }
  if (local_120 == local_100) {
    pcVar10 = *(code **)(*local_100 + 8);
LAB_007d68b0:
    (*pcVar10)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar10 = *(code **)(*local_100 + 10);
    goto LAB_007d68b0;
  }
  if (alStack_d0 == local_b0) {
    pcVar10 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_007d68e4;
    pcVar10 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar10)();
LAB_007d68e4:
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
                    /* try { // try from 007d6908 to 007d6923 has its CatchHandler @ 007d6afc */
    FUN_0069c7cc(PTR_PTR_01999760,3,"Removing {} anchors from the map",0x20,
                 (long)local_1a8 - (long)local_1b0 >> 3);
  }
  piVar15 = local_1a8;
  if (local_1b0 != local_1a8) {
    piVar16 = local_1b0;
    do {
                    /* try { // try from 007d6948 to 007d6953 has its CatchHandler @ 007d6b20 */
      iVar5 = (**(code **)(*param_3 + 0x30))(param_3,piVar16);
      uVar18 = *(undefined8 *)(param_3[0x14] + (long)iVar5 * 0xd0 + 0x80);
      local_140 = (uint)uVar18;
      iStack_13c = (int)((ulong)uVar18 >> 0x20);
                    /* try { // try from 007d6970 to 007d697b has its CatchHandler @ 007d6b24 */
      iVar5 = (**(code **)(param_3[0x3c] + 0x30))(param_3 + 0x3c,&local_140);
      pcVar12 = (char *)(param_3[0x52] + (long)iVar5 * 0x150 + 0xe8);
      if (*pcVar12 != '\0') {
        *pcVar12 = '\0';
      }
                    /* try { // try from 007d699c to 007d6a3b has its CatchHandler @ 007d6be4 */
      iVar5 = (**(code **)(*param_3 + 0x30))(param_3,piVar16);
      puVar1 = (undefined8 *)(param_3[0x14] + (long)iVar5 * 0xd0);
      uStack_e8 = puVar1[1];
      local_f0 = *puVar1;
      uVar8 = (**(code **)(*param_3 + 0x30))(param_3,piVar16);
      uVar6 = (uint)uVar8;
      if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)((long)param_3 + 0x3c))) &&
          ((*(ulong *)(param_3[4] + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0)) &&
         (*(int *)(param_3[8] + (long)*piVar16 * 4) == piVar16[1])) {
        uVar4 = (**(code **)(*param_3 + 0x30))(param_3,piVar16);
        (**(code **)(*param_3 + 0x18))(param_3,uVar4);
      }
      FUN_007da20c(param_3 + 0x14b,&local_f0);
      piVar16 = piVar16 + 2;
    } while (piVar15 != piVar16);
  }
                    /* try { // try from 007d6a54 to 007d6a7f has its CatchHandler @ 007d6b14 */
  (**(code **)(*(long *)*param_4 + 0xf8))((long *)*param_4,param_3);
  (**(code **)(*(long *)*param_4 + 0x100))((long *)*param_4,param_3);
  FUN_008fd6ec(param_5);
  local_1b8[0] = 0;
  puVar9 = (undefined4 *)FUN_01765d64();
  local_1b4 = *puVar9;
  local_1b8[0] = 1;
                    /* try { // try from 007d6a90 to 007d6a9b has its CatchHandler @ 007d6b08 */
  FUN_0072864c(param_2,local_1b8);
  if (local_1b0 != (int *)0x0) {
    local_1a8 = local_1b0;
    free(local_1b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d6c00  FUN_007d6c00  size=2636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d6c00(long param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  void *pvVar24;
  void *__ptr;
  undefined8 *puVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  float fVar50;
  undefined1 auVar49 [16];
  undefined4 local_250;
  undefined1 local_24c;
  undefined8 local_248;
  int local_240;
  int iStack_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined8 local_224;
  undefined8 local_21c;
  undefined4 local_214;
  undefined8 local_210;
  char local_208 [4];
  undefined8 local_204;
  undefined8 local_1fc;
  undefined4 local_1f4;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  float local_1e0;
  float fStack_1dc;
  float local_1d8;
  undefined1 local_1c8 [8];
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *local_1b0;
  long local_1a8;
  long lStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  long local_168;
  long lStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 local_148 [8];
  undefined8 *local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  long local_128;
  long lStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  long local_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  long local_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  puVar14 = PTR_PTR_01999760;
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Running Validation and Refinement",0x21);
  }
  local_1e0 = 0.0;
  fStack_1dc = 0.0;
  local_1d8 = 0.0;
  uStack_1e8 = _UNK_00415c78;
  local_1f0 = _DAT_00415c70;
  if ((char)param_2[0x30] == '\0') {
    param_2[0x34] = param_2[6];
    *(int *)(param_2 + 0x35) = (int)param_2[7];
    param_2[0x33] = param_2[5];
    param_2[0x32] = param_2[4];
    *(undefined1 *)(param_2 + 0x30) = 1;
  }
  else {
    param_2[0x33] = param_2[5];
    param_2[0x32] = param_2[4];
    param_2[0x34] = param_2[6];
    *(int *)(param_2 + 0x35) = (int)param_2[7];
  }
  FUN_00a85d7c(local_208,param_1 + 8,param_2 + 8,&local_1f0);
  local_210 = NEON_fmov(0xbf800000,4);
  local_24c = 0;
  local_250 = 2;
  puVar17 = (undefined8 *)*param_2;
  puVar25 = (undefined8 *)param_2[1];
  lVar20 = (long)puVar25 - (long)puVar17 >> 4;
  uVar18 = lVar20 * -0x3333333333333333;
  uStack_228 = *(undefined4 *)((long)param_2 + 0x22c);
  local_22c = (undefined4)uVar18;
  local_240 = (int)((ulong)(param_2[9] - param_2[8]) >> 2) * -0x55555555;
  iStack_23c = (int)((ulong)(param_2[0xc] - param_2[0xb]) >> 2) * -0x55555555;
  local_234 = (undefined4)((ulong)(param_2[0x1d] - param_2[0x1c]) >> 5);
  uStack_230 = (undefined4)((ulong)(param_2[0x20] - param_2[0x1f]) >> 5);
  local_248 = NEON_rev64(param_2[0x44],4);
  local_238 = (undefined4)param_2[0x45];
  local_214 = local_1f4;
  local_224 = local_204;
  local_21c = NEON_rev64(local_1fc,4);
  if (local_208[0] == '\0') {
    if ((puVar14[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar14,*(undefined8 *)(puVar14 + 8),"Failed alignment.",
                         0x11);
    }
    *(undefined1 *)(param_2 + 0x3c) = 0;
    local_24c = 0;
    (**(code **)(*(long *)*param_4 + 0x130))((long *)*param_4,&local_250);
    uVar3 = (undefined1)param_2[0x3c];
    local_f8 = (undefined8 *)0x0;
    local_f0 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    puVar17 = (undefined8 *)param_2[0x3d];
    puVar25 = (undefined8 *)param_2[0x3e];
    lVar20 = (long)puVar25 - (long)puVar17;
    local_108 = uVar3;
    if (lVar20 != 0) {
      lVar20 = lVar20 >> 4;
      if (0x555555555555555 < (ulong)(lVar20 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007d763c to 007d763f has its CatchHandler @ 007d7674 */
        FUN_01914ba8(&local_100);
      }
                    /* try { // try from 007d71dc to 007d71df has its CatchHandler @ 007d7674 */
      local_100 = (undefined8 *)FUN_0068b3fc();
      local_f0 = local_100 + lVar20 * 2;
      local_f8 = local_100;
      for (; puVar17 != puVar25; puVar17 = puVar17 + 6) {
        uVar23 = *puVar17;
        local_f8[1] = puVar17[1];
        *local_f8 = uVar23;
        uVar23 = puVar17[2];
        local_f8[3] = puVar17[3];
        local_f8[2] = uVar23;
        uVar23 = puVar17[4];
        *(undefined4 *)(local_f8 + 5) = *(undefined4 *)(puVar17 + 5);
        local_f8[4] = uVar23;
        local_f8 = local_f8 + 6;
      }
    }
    puVar25 = local_f8;
    puVar17 = local_100;
    lStack_e0 = param_2[0x41];
    local_e8 = param_2[0x40];
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    uStack_d0 = SUB168(*(undefined1 (*) [16])(param_2 + 0x42),8);
    uStack_d8 = SUB168(*(undefined1 (*) [16])(param_2 + 0x42),0);
    local_c0 = (undefined8 *)0x0;
    local_c8 = uVar3;
    if ((long)local_f8 - (long)local_100 != 0) {
      lVar20 = (long)local_f8 - (long)local_100 >> 4;
      if (0x555555555555555 < (ulong)(lVar20 * -0x5555555555555555)) {
                    /* try { // try from 007d7640 to 007d7647 has its CatchHandler @ 007d764c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c0);
      }
                    /* try { // try from 007d72bc to 007d72bf has its CatchHandler @ 007d764c */
      local_c0 = (undefined8 *)FUN_0068b3fc();
      local_b0 = local_c0 + lVar20 * 2;
      local_b8 = local_c0;
      for (puVar19 = puVar17; puVar19 != puVar25; puVar19 = puVar19 + 6) {
        uVar10 = *puVar19;
        uVar11 = puVar19[3];
        uVar23 = puVar19[2];
        local_b8[1] = puVar19[1];
        *local_b8 = uVar10;
        local_b8[3] = uVar11;
        local_b8[2] = uVar23;
        uVar23 = puVar19[4];
        *(undefined4 *)(local_b8 + 5) = *(undefined4 *)(puVar19 + 5);
        local_b8[4] = uVar23;
        local_b8 = local_b8 + 6;
      }
    }
    lStack_a0 = lStack_e0;
    local_a8 = local_e8;
    uStack_90 = uStack_d0;
    uStack_98 = uStack_d8;
    local_140 = local_c0;
    local_130 = local_b0;
    local_138 = local_b8;
    local_148[0] = uVar3;
    if (puVar17 != (undefined8 *)0x0) {
      local_f8 = puVar17;
      free(puVar17);
      local_140 = local_c0;
      local_130 = local_b0;
      local_138 = local_b8;
      local_148[0] = local_c8;
    }
    local_c0 = (undefined8 *)0x0;
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    lStack_120 = lStack_a0;
    local_128 = local_a8;
    uStack_110 = uStack_90;
    uStack_118 = uStack_98;
    lVar20 = *param_3;
                    /* try { // try from 007d736c to 007d738f has its CatchHandler @ 007d768c */
    uVar15 = FUN_007e7fa4(lVar20,local_148);
    if ((uVar15 >> 1 & 1) != 0) {
      (**(code **)(lVar20 + 0x68))(*(undefined8 *)(lVar20 + 0x60));
    }
    if ((uVar15 & 1) == 0) {
      FUN_01765d64();
    }
    if (local_140 == (undefined8 *)0x0) goto LAB_007d75d4;
    local_138 = local_140;
    puVar17 = local_140;
  }
  else {
    __ptr = (void *)param_2[0x3d];
    if ((ulong)((param_2[0x3f] - (long)__ptr >> 4) * -0x5555555555555555) < uVar18) {
      if (0x555555555555555 < uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar24 = (void *)param_2[0x3e];
      lVar20 = lVar20 * 0x6666666666666670;
      lVar16 = FUN_0068b3fc(lVar20);
      lVar2 = lVar16 + ((long)pvVar24 - (long)__ptr);
      lVar21 = lVar2;
      lVar22 = lVar2;
      if ((long)pvVar24 - (long)__ptr != 0) {
        do {
          uVar23 = *(undefined8 *)((long)pvVar24 + -0x30);
          lVar22 = lVar21 + -0x30;
          *(undefined8 *)(lVar21 + -0x28) = *(undefined8 *)((long)pvVar24 + -0x28);
          *(undefined8 *)(lVar21 + -0x30) = uVar23;
          uVar23 = *(undefined8 *)((long)pvVar24 + -0x20);
          *(undefined8 *)(lVar21 + -0x18) = *(undefined8 *)((long)pvVar24 + -0x18);
          *(undefined8 *)(lVar21 + -0x20) = uVar23;
          puVar1 = (undefined4 *)((long)pvVar24 + -8);
          uVar23 = *(undefined8 *)((long)pvVar24 + -0x10);
          pvVar24 = (void *)((long)pvVar24 + -0x30);
          *(undefined4 *)(lVar21 + -8) = *puVar1;
          *(undefined8 *)(lVar21 + -0x10) = uVar23;
          lVar21 = lVar22;
        } while (__ptr != pvVar24);
      }
      param_2[0x3d] = lVar22;
      param_2[0x3e] = lVar2;
      param_2[0x3f] = lVar16 + lVar20;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        puVar17 = (undefined8 *)*param_2;
        puVar25 = (undefined8 *)param_2[1];
      }
    }
    *(undefined1 *)(param_2 + 0x3c) = 1;
    uVar11 = _UNK_004137b8;
    uVar23 = _DAT_004137b0;
    if (puVar17 != puVar25) {
      do {
        puVar19 = (undefined8 *)param_2[0x3e];
        if (puVar19 < (undefined8 *)param_2[0x3f]) {
          puVar19[3] = 0;
          puVar19[2] = 0;
          puVar19[5] = 0;
          puVar19[4] = 0;
          puVar19[1] = 0;
          *puVar19 = 0;
          *(undefined8 *)((long)puVar19 + 0x24) = uVar11;
          *(undefined8 *)((long)puVar19 + 0x1c) = uVar23;
          puVar19 = puVar19 + 6;
          param_2[0x3e] = (long)puVar19;
        }
        else {
          FUN_007e81d4(param_2 + 0x3d);
          puVar19 = (undefined8 *)param_2[0x3e];
        }
        uVar10 = *puVar17;
        puVar19[-5] = puVar17[1];
        puVar19[-6] = uVar10;
        fVar26 = -(float)local_1f0;
        fVar27 = -(float)((ulong)local_1f0 >> 0x20);
        fVar32 = -(float)uStack_1e8;
        fVar28 = *(float *)((ulong)&local_1f0 | 0xc);
        fVar35 = *(float *)(puVar17 + 3);
        fVar39 = *(float *)((long)puVar17 + 0x1c);
        fVar41 = *(float *)(puVar17 + 5);
        auVar34._0_4_ = fVar26 * fVar26;
        auVar34._4_4_ = fVar27 * fVar27;
        auVar34._8_4_ = fVar32 * fVar32;
        auVar34._12_4_ = fVar28 * fVar28;
        auVar49 = NEON_ext(auVar34,auVar34,8,1);
        fVar33 = SQRT(auVar34._0_4_ + auVar34._4_4_ + auVar49._0_4_ + auVar49._4_4_);
        fVar26 = fVar26 / fVar33;
        fVar27 = fVar27 / fVar33;
        fVar32 = fVar32 / fVar33;
        fVar28 = fVar28 / fVar33;
        auVar49._4_4_ = fVar27;
        auVar49._0_4_ = fVar26;
        auVar49._8_4_ = fVar32;
        auVar49._12_4_ = fVar28;
        auVar5._4_4_ = fVar27;
        auVar5._0_4_ = fVar26;
        auVar5._8_4_ = fVar32;
        auVar5._12_4_ = fVar28;
        auVar49 = NEON_ext(auVar49,auVar5,8,1);
        fVar36 = auVar49._0_4_;
        fVar38 = (float)((ulong)puVar17[2] >> 0x20);
        auVar6._4_4_ = fVar27;
        auVar6._0_4_ = fVar26;
        auVar6._8_4_ = fVar32;
        auVar6._12_4_ = fVar28;
        auVar7._4_4_ = fVar27;
        auVar7._0_4_ = fVar26;
        auVar7._8_4_ = fVar32;
        auVar7._12_4_ = fVar28;
        auVar49 = NEON_ext(auVar6,auVar7,4,1);
        fVar31 = local_1e0 * fVar27 - fStack_1dc * fVar26;
        fVar48 = auVar49._0_4_;
        fVar50 = auVar49._4_4_;
        dVar30 = (double)CONCAT44(local_1d8 * fVar26,fStack_1dc * fVar36) -
                 (double)CONCAT44(local_1e0 * fVar50,local_1d8 * fVar48);
        fVar37 = (float)puVar17[2];
        fVar33 = (float)puVar17[4];
        fVar42 = (float)((ulong)puVar17[4] >> 0x20);
        fVar31 = fVar31 + fVar31;
        dVar46 = (double)CONCAT44(fVar50 * fVar33,fVar48 * fVar41) -
                 (double)CONCAT44(fVar26 * fVar41,fVar36 * fVar42);
        fVar43 = (fVar37 * fVar28 + fVar39 * fVar26 + fVar35 * fVar27) - fVar38 * fVar32;
        fVar44 = fVar26 * fVar42 - fVar27 * fVar33;
        fVar40 = ((fVar39 * fVar28 - fVar37 * fVar26) - fVar27 * fVar38) - fVar35 * fVar32;
        fVar45 = SUB84(dVar46,0);
        fVar47 = (float)((ulong)dVar46 >> 0x20);
        fVar45 = fVar45 + fVar45;
        fVar47 = fVar47 + fVar47;
        fVar44 = fVar44 + fVar44;
        fVar29 = SUB84(dVar30,0);
        fVar32 = (float)((ulong)dVar30 >> 0x20);
        fVar29 = fVar29 + fVar29;
        fVar32 = fVar32 + fVar32;
        dVar30 = (double)CONCAT44(fVar35 * fVar28 + fVar50 * fVar39 + fVar38 * fVar26,
                                  fVar38 * fVar28 + fVar48 * fVar39 + fVar37 * fVar36) -
                 (double)CONCAT44(fVar37 * fVar27,fVar26 * fVar35);
        fVar37 = SUB84(dVar30,0);
        fVar38 = (float)((ulong)dVar30 >> 0x20);
        dVar30 = (double)CONCAT44(fVar50 * fVar45,fVar48 * fVar44) -
                 (double)CONCAT44(fVar26 * fVar44,fVar36 * fVar47);
        dVar46 = (double)CONCAT44(fVar50 * fVar29,fVar48 * fVar31) -
                 (double)CONCAT44(fVar26 * fVar31,fVar36 * fVar32);
        fVar36 = fVar43 * fVar43;
        fVar35 = fVar37 * fVar37;
        auVar12._4_4_ = fVar35;
        auVar12._0_4_ = fVar36;
        auVar12._8_4_ = fVar38 * fVar38;
        auVar12._12_4_ = fVar40 * fVar40;
        auVar13._4_4_ = fVar35;
        auVar13._0_4_ = fVar36;
        auVar13._8_4_ = fVar38 * fVar38;
        auVar13._12_4_ = fVar40 * fVar40;
        auVar49 = NEON_ext(auVar12,auVar13,8,1);
        puVar19[-2] = CONCAT44(-fStack_1dc + fVar32 * fVar28 + (float)((ulong)dVar46 >> 0x20) +
                               fVar42 + fVar47 * fVar28 + (float)((ulong)dVar30 >> 0x20),
                               -local_1e0 + fVar29 * fVar28 + SUB84(dVar46,0) +
                               fVar33 + fVar45 * fVar28 + SUB84(dVar30,0));
        fVar33 = SQRT(fVar36 + fVar35 + auVar49._0_4_ + auVar49._4_4_);
        puVar17 = puVar17 + 10;
        *(float *)(puVar19 + -2) = fVar38 / fVar33;
        *(float *)((long)puVar19 + -0xc) = fVar40 / fVar33;
        *(float *)(puVar19 + -4) = fVar43 / fVar33;
        *(float *)((long)puVar19 + -0x1c) = fVar37 / fVar33;
        *(float *)(puVar19 + -1) =
             (fVar26 * fVar32 - fVar27 * fVar29) + (fVar31 * fVar28 - local_1d8) +
             (fVar26 * fVar47 - fVar27 * fVar45) + fVar41 + fVar44 * fVar28;
      } while (puVar17 != puVar25);
    }
    param_2[0x41] = param_2[0x3b];
    param_2[0x40] = param_2[0x3a];
    param_2[0x43] = param_2[0x39];
    param_2[0x42] = param_2[0x38];
    local_24c = 1;
    fVar32 = *(float *)((long)param_2 + 0x34) - fStack_1dc;
    fVar32 = SQRT((*(float *)(param_2 + 6) - local_1e0) +
                  (*(float *)(param_2 + 6) - local_1e0) *
                  (fVar32 + fVar32 * (*(float *)(param_2 + 7) - local_1d8) *
                                     (*(float *)(param_2 + 7) - local_1d8)));
    fVar33 = *(float *)(param_2 + 4);
    fVar28 = *(float *)((long)param_2 + 0x24);
    fVar29 = *(float *)(param_2 + 5);
    fVar27 = *(float *)((long)param_2 + 0x2c);
    fVar36 = ((fVar27 * uStack_1e8._4_4_ - fVar33 * (float)local_1f0) - local_1f0._4_4_ * fVar28) -
             (float)uStack_1e8 * fVar29;
    fVar31 = (fVar28 + (float)uStack_1e8 * (uStack_1e8._4_4_ + fVar33 * fVar27 * (float)local_1f0))
             - fVar29 * local_1f0._4_4_;
    fVar26 = ((float)local_1f0 + fVar29 * (uStack_1e8._4_4_ + fVar28 * fVar27 * local_1f0._4_4_)) -
             (float)uStack_1e8 * fVar33;
    fVar28 = (fVar33 + local_1f0._4_4_ * (uStack_1e8._4_4_ + fVar29 * fVar27 * (float)uStack_1e8)) -
             fVar28 * (float)local_1f0;
    fVar33 = fVar31 * fVar31;
    fVar27 = fVar26 * fVar26;
    auVar8._4_4_ = fVar27;
    auVar8._0_4_ = fVar33;
    auVar8._8_4_ = fVar28 * fVar28;
    auVar8._12_4_ = fVar36 * fVar36;
    auVar9._4_4_ = fVar27;
    auVar9._0_4_ = fVar33;
    auVar9._8_4_ = fVar28 * fVar28;
    auVar9._12_4_ = fVar36 * fVar36;
    auVar49 = NEON_ext(auVar8,auVar9,8,1);
    fVar33 = SQRT(fVar33 + fVar27 + auVar49._0_4_ + auVar49._4_4_);
    fVar31 = fVar31 / fVar33;
    fVar26 = fVar26 / fVar33;
    fVar28 = fVar28 / fVar33;
    fVar36 = fVar36 / fVar33;
    fVar33 = fVar31 * fVar31 + fVar28 * fVar28 + fVar26 * fVar26;
    local_210._4_4_ = fVar32;
    if (9.9999994e-11 <= fVar33) {
      if (1e-05 <= ABS(fVar36)) {
        fVar32 = atanf(SQRT(fVar33) / fVar36);
        fVar32 = fVar32 + fVar32;
      }
      else if (fVar36 <= 0.0) {
        fVar32 = -3.1415927;
      }
      else {
        fVar32 = 3.1415927;
      }
      fVar32 = fVar32 / SQRT(fVar33);
    }
    else {
      fVar32 = 2.0 / fVar36 + (fVar33 * -0.6666667) / (fVar36 * fVar36 * fVar36);
    }
    local_210 = CONCAT44(local_210._4_4_,
                         SQRT(fVar31 * fVar32 +
                              fVar31 * fVar32 *
                              (fVar26 * fVar32 + fVar26 * fVar32 * fVar28 * fVar32 * fVar28 * fVar32
                              )));
    (**(code **)(*(long *)*param_4 + 0x130))((long *)*param_4,&local_250);
    if (2 < (*(uint *)(puVar14 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar14,*(undefined8 *)(puVar14 + 8),"Updating anchors",
                         0x10);
    }
    local_1c8[0] = (undefined1)param_2[0x3c];
    local_178 = (undefined8 *)0x0;
    local_170 = (undefined8 *)0x0;
    local_180 = (undefined8 *)0x0;
    puVar17 = (undefined8 *)param_2[0x3d];
    puVar25 = (undefined8 *)param_2[0x3e];
    lVar20 = (long)puVar25 - (long)puVar17;
    local_188 = local_1c8[0];
    if (lVar20 != 0) {
      lVar20 = lVar20 >> 4;
      if (0x555555555555555 < (ulong)(lVar20 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007d7620 to 007d7623 has its CatchHandler @ 007d76c8 */
        FUN_01914ba8(&local_180);
      }
                    /* try { // try from 007d744c to 007d744f has its CatchHandler @ 007d76c8 */
      local_180 = (undefined8 *)FUN_0068b3fc();
      local_170 = local_180 + lVar20 * 2;
      local_178 = local_180;
      for (; puVar17 != puVar25; puVar17 = puVar17 + 6) {
        uVar23 = *puVar17;
        local_178[1] = puVar17[1];
        *local_178 = uVar23;
        uVar23 = puVar17[2];
        local_178[3] = puVar17[3];
        local_178[2] = uVar23;
        uVar23 = puVar17[4];
        *(undefined4 *)(local_178 + 5) = *(undefined4 *)(puVar17 + 5);
        local_178[4] = uVar23;
        local_178 = local_178 + 6;
      }
    }
    puVar25 = local_178;
    puVar17 = local_180;
    lStack_160 = param_2[0x41];
    local_168 = param_2[0x40];
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    uStack_150 = SUB168(*(undefined1 (*) [16])(param_2 + 0x42),8);
    uStack_158 = SUB168(*(undefined1 (*) [16])(param_2 + 0x42),0);
    local_c0 = (undefined8 *)0x0;
    local_c8 = local_1c8[0];
    if ((long)local_178 - (long)local_180 != 0) {
      lVar20 = (long)local_178 - (long)local_180 >> 4;
      if (0x555555555555555 < (ulong)(lVar20 * -0x5555555555555555)) {
                    /* try { // try from 007d7624 to 007d762b has its CatchHandler @ 007d76a0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c0);
      }
                    /* try { // try from 007d74f0 to 007d74f3 has its CatchHandler @ 007d76a0 */
      local_c0 = (undefined8 *)FUN_0068b3fc();
      local_b0 = local_c0 + lVar20 * 2;
      local_b8 = local_c0;
      for (puVar19 = puVar17; puVar19 != puVar25; puVar19 = puVar19 + 6) {
        uVar10 = *puVar19;
        uVar11 = puVar19[3];
        uVar23 = puVar19[2];
        local_b8[1] = puVar19[1];
        *local_b8 = uVar10;
        local_b8[3] = uVar11;
        local_b8[2] = uVar23;
        uVar23 = puVar19[4];
        *(undefined4 *)(local_b8 + 5) = *(undefined4 *)(puVar19 + 5);
        local_b8[4] = uVar23;
        local_b8 = local_b8 + 6;
      }
    }
    lStack_a0 = lStack_160;
    local_a8 = local_168;
    uStack_90 = uStack_150;
    uStack_98 = uStack_158;
    local_1c0 = local_c0;
    local_1b0 = local_b0;
    local_1b8 = local_b8;
    if (puVar17 != (undefined8 *)0x0) {
      local_178 = puVar17;
      free(puVar17);
      local_1c0 = local_c0;
      local_1b0 = local_b0;
      local_1b8 = local_b8;
      local_1c8[0] = local_c8;
    }
    local_c0 = (undefined8 *)0x0;
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    lStack_1a0 = lStack_a0;
    local_1a8 = local_a8;
    uStack_190 = uStack_90;
    uStack_198 = uStack_98;
    lVar20 = *param_3;
                    /* try { // try from 007d75a0 to 007d75c3 has its CatchHandler @ 007d76e0 */
    uVar15 = FUN_007e7fa4(lVar20,local_1c8);
    if ((uVar15 >> 1 & 1) != 0) {
      (**(code **)(lVar20 + 0x68))(*(undefined8 *)(lVar20 + 0x60));
    }
    if ((uVar15 & 1) == 0) {
      FUN_01765d64();
    }
    if (local_1c0 == (undefined8 *)0x0) goto LAB_007d75d4;
    local_1b8 = local_1c0;
    puVar17 = local_1c0;
  }
  free(puVar17);
LAB_007d75d4:
  if (local_c0 != (undefined8 *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007d7710  FUN_007d7710  size=1284

void FUN_007d7710(undefined8 param_1,char *param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar34;
  double dVar35;
  float fVar37;
  undefined8 uVar36;
  float fVar38;
  float fVar39;
  float fVar41;
  undefined1 auVar40 [16];
  float fVar42;
  undefined8 local_d0;
  undefined8 uStack_c8;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined1 local_b0 [8];
  float local_a8;
  float local_a0;
  undefined8 local_9c;
  char local_90;
  long local_78;
  float fVar33;
  
  puVar11 = PTR_PTR_01999760;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Performing Anchor Update",0x18);
  }
  if (*param_2 != '\0') {
    if ((PTR_DAT_019978b0[0x10] & 1) == 0) {
      if ((puVar11[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)puVar11,*(undefined8 *)(puVar11 + 8),
                           "Not applying the result of Async Refinement because config is set to false"
                           ,0x4a);
      }
    }
    else {
      FUN_00cb7e38(&local_b8,param_3,param_2 + 0x30);
      puVar12 = PTR_DAT_019997a0;
      puVar18 = *(undefined8 **)(param_2 + 8);
      puVar1 = *(undefined8 **)(param_2 + 0x10);
      if (puVar18 != puVar1) {
        do {
          if (2 < (*(uint *)(puVar11 + 0x10) & 0xf)) {
            FUN_007367c0(puVar11,3,"Updating the position of {}",0x1b,*puVar18,puVar18[1]);
          }
          FUN_00cb7eb8(&local_c0,param_3,puVar18);
          uVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
          uVar13 = (uint)uVar16;
          if (((((int)uVar13 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar13)) ||
              ((*(ulong *)(param_3[4] + (ulong)(uVar13 >> 6) * 8) >> (uVar16 & 0x3f) & 1) == 0)) ||
             (*(int *)(param_3[8] + (long)local_c0 * 4) != iStack_bc)) {
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"map.isValid(anchorHandle)",
                         "Trying to update an anchor that doesn\'t exist!",0x2e);
          }
          iVar14 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
          uStack_c8 = *(undefined8 *)(param_3[0x14] + (long)iVar14 * 0xd0 + 0x80);
          local_d0 = local_b8;
          FUN_00cba4b0(local_b0,param_3,&uStack_c8,&local_d0);
          if (local_90 != '\x01') {
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"success",
                         "Could not compute transform between anchor node and common ancestor.",0x44
                        );
          }
          fVar33 = (float)local_9c;
          fVar31 = (float)((ulong)local_9c >> 0x20);
          fVar21 = -local_b0._0_4_;
          fVar22 = -local_b0._4_4_;
          fVar27 = -local_a8;
          fVar23 = *(float *)((ulong)local_b0 | 0xc);
          uVar25 = puVar18[2];
          fVar38 = fVar21 * fVar21;
          fVar39 = fVar22 * fVar22;
          auVar40._4_4_ = fVar39;
          auVar40._0_4_ = fVar38;
          auVar40._8_4_ = fVar27 * fVar27;
          auVar40._12_4_ = fVar23 * fVar23;
          auVar8._4_4_ = fVar39;
          auVar8._0_4_ = fVar38;
          auVar8._8_4_ = fVar27 * fVar27;
          auVar8._12_4_ = fVar23 * fVar23;
          auVar40 = NEON_ext(auVar40,auVar8,8,1);
          fVar38 = SQRT(fVar38 + fVar39 + auVar40._0_4_ + auVar40._4_4_);
          fVar24 = *(float *)(puVar18 + 5);
          fVar21 = fVar21 / fVar38;
          fVar22 = fVar22 / fVar38;
          fVar27 = fVar27 / fVar38;
          fVar23 = fVar23 / fVar38;
          auVar9._4_4_ = fVar22;
          auVar9._0_4_ = fVar21;
          auVar9._8_4_ = fVar27;
          auVar9._12_4_ = fVar23;
          auVar10._4_4_ = fVar22;
          auVar10._0_4_ = fVar21;
          auVar10._8_4_ = fVar27;
          auVar10._12_4_ = fVar23;
          auVar40 = NEON_ext(auVar9,auVar10,8,1);
          fVar42 = auVar40._0_4_;
          fVar20 = local_a0 * fVar22 - fVar33 * fVar21;
          fVar20 = fVar20 + fVar20;
          fVar38 = (float)puVar18[4];
          fVar26 = (float)((ulong)puVar18[4] >> 0x20);
          fVar41 = fVar21 * fVar26;
          dVar35 = (double)CONCAT44(fVar31 * fVar21,fVar33 * fVar42) -
                   (double)CONCAT44(local_a0 * fVar27,fVar31 * fVar22);
          fVar39 = SUB84(dVar35,0);
          fVar19 = (float)((ulong)dVar35 >> 0x20);
          fVar39 = fVar39 + fVar39;
          fVar19 = fVar19 + fVar19;
          dVar35 = (double)CONCAT44(fVar27 * fVar38,fVar22 * fVar24) -
                   (double)CONCAT44(fVar21 * fVar24,fVar42 * fVar26);
          fVar28 = fVar41 - fVar22 * fVar38;
          fVar34 = SUB84(dVar35,0);
          fVar37 = (float)((ulong)dVar35 >> 0x20);
          fVar34 = fVar34 + fVar34;
          fVar37 = fVar37 + fVar37;
          fVar28 = fVar28 + fVar28;
          uVar36 = NEON_ext(CONCAT44(fVar37,fVar34),
                            CONCAT44((fVar41 - fVar41) + (fVar41 - fVar41),fVar28),4,1);
          fVar41 = *(float *)((long)puVar18 + 0x1c);
          dVar35 = (double)CONCAT44(fVar27 * fVar34,fVar22 * fVar28) -
                   (double)CONCAT44(fVar21 * (float)((ulong)uVar36 >> 0x20),fVar42 * (float)uVar36);
          fVar29 = *(float *)(puVar18 + 3);
          dVar30 = (double)CONCAT44(fVar27 * fVar39,fVar22 * fVar20) -
                   (double)CONCAT44(fVar21 * fVar20,fVar42 * fVar19);
          fVar38 = -local_a0 + fVar39 * fVar23 + SUB84(dVar30,0) +
                   fVar38 + fVar34 * fVar23 + SUB84(dVar35,0);
          fVar33 = -fVar33 + fVar19 * fVar23 + (float)((ulong)dVar30 >> 0x20) +
                   fVar26 + fVar37 * fVar23 + (float)((ulong)dVar35 >> 0x20);
          uVar32 = CONCAT44(fVar33,fVar38);
          fVar31 = (fVar21 * fVar19 - fVar22 * fVar39) + (fVar20 * fVar23 - fVar31) +
                   (fVar21 * fVar37 - fVar22 * fVar34) + fVar24 + fVar23 * fVar28;
          iVar14 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
          lVar17 = param_3[0x14] + (long)iVar14 * 0xd0;
          uVar36 = *(undefined8 *)(lVar17 + 0x70);
          fVar38 = fVar38 - (float)uVar36;
          fVar33 = fVar33 - (float)((ulong)uVar36 >> 0x20);
          fVar39 = fVar31 - *(float *)(lVar17 + 0x78);
          if ((double)SQRT(fVar38 * fVar38 + fVar39 + fVar39 * fVar33 * fVar33) <=
              *(double *)(puVar12 + 0x10)) {
            fVar33 = (float)((ulong)uVar25 >> 0x20);
            fVar38 = (float)uVar25;
            fVar24 = (fVar38 * fVar23 + fVar41 * fVar21 + fVar29 * fVar22) - fVar33 * fVar27;
            fVar39 = ((fVar41 * fVar23 - fVar38 * fVar21) - fVar22 * fVar33) - fVar29 * fVar27;
            dVar35 = (double)CONCAT44(fVar29 * fVar23 + fVar27 * fVar41 + fVar33 * fVar21,
                                      fVar33 * fVar23 + fVar22 * fVar41 + fVar38 * fVar42) -
                     (double)CONCAT44(fVar38 * fVar22,fVar21 * fVar29);
            fVar19 = SUB84(dVar35,0);
            fVar20 = (float)((ulong)dVar35 >> 0x20);
            fVar38 = fVar24 * fVar24;
            fVar33 = fVar19 * fVar19;
            auVar4._4_4_ = fVar33;
            auVar4._0_4_ = fVar38;
            auVar4._8_4_ = fVar20 * fVar20;
            auVar4._12_4_ = fVar39 * fVar39;
            auVar5._4_4_ = fVar33;
            auVar5._0_4_ = fVar38;
            auVar5._8_4_ = fVar20 * fVar20;
            auVar5._12_4_ = fVar39 * fVar39;
            auVar40 = NEON_ext(auVar4,auVar5,8,1);
            fVar38 = SQRT(fVar38 + fVar33 + auVar40._0_4_ + auVar40._4_4_);
            uVar6 = CONCAT44(fVar39 / fVar38,fVar20 / fVar38);
            uVar3 = CONCAT44(fVar19 / fVar38,fVar24 / fVar38);
            iVar14 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
            iVar15 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
            lVar17 = param_3[0x14] + (long)iVar15 * 0xd0;
            uVar36 = *(undefined8 *)(lVar17 + 0x50);
            uVar25 = *(undefined8 *)(lVar17 + 0x58);
            iVar15 = (**(code **)(*param_3 + 0x30))(param_3,&local_c0);
            uVar7 = *(undefined8 *)(param_3[0x14] + (long)iVar15 * 0xd0 + 0x80);
            lVar17 = param_3[0x14] + (long)iVar14 * 0xd0;
            *(undefined8 *)(lVar17 + 0x50) = uVar36;
            *(undefined8 *)(lVar17 + 0x58) = uVar25;
            *(undefined8 *)(lVar17 + 0x68) = uVar6;
            *(undefined8 *)(lVar17 + 0x60) = uVar3;
            *(undefined8 *)(lVar17 + 0x70) = uVar32;
            *(float *)(lVar17 + 0x78) = fVar31;
            *(undefined8 *)(lVar17 + 0x80) = uVar7;
            lVar17 = param_3[0x14] + (long)iVar14 * 0xd0;
            *(undefined8 *)(lVar17 + 0x90) = uVar36;
            *(undefined8 *)(lVar17 + 0x98) = uVar25;
            lVar17 = param_3[0x14] + (long)iVar14 * 0xd0;
            *(undefined8 *)(lVar17 + 0xa8) = uVar6;
            *(undefined8 *)(lVar17 + 0xa0) = uVar3;
            *(undefined8 *)(lVar17 + 0xb0) = uVar32;
            *(float *)(lVar17 + 0xb8) = fVar31;
          }
          puVar18 = puVar18 + 6;
        } while (puVar18 != puVar1);
      }
    }
  }
  (**(code **)(*(long *)*param_4 + 0x140))((long *)*param_4,param_2 + 0x20);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d7c14  FUN_007d7c14  size=36

void FUN_007d7c14(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019982c8 + 0x10);
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


// ==== 007d7c38  FUN_007d7c38  size=52

void FUN_007d7c38(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019982c8 + 0x10);
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


// ==== 007d7c6c  FUN_007d7c6c  size=452

void FUN_007d7c6c(ulong *param_1,ulong *param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  long *plVar7;
  ulong local_a0;
  ulong local_98;
  undefined8 local_90 [2];
  long alStack_80 [4];
  long *local_60;
  ulong local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_a0 = param_2[1];
  param_2[1] = 0;
  plVar7 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar7 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar7 + 0x28))(plVar7);
    plVar7 = (long *)((ulong)plVar7 | (ulong)~uVar3 & 1);
  }
  local_90[0] = *param_3;
  plVar4 = (long *)param_3[6];
  if (plVar4 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (param_3 + 2 == plVar4) {
    local_60 = alStack_80;
                    /* try { // try from 007d7d0c to 007d7d0f has its CatchHandler @ 007d7e30 */
    (**(code **)(*plVar4 + 0x18))();
  }
  else {
    param_3[6] = 0;
    local_60 = plVar4;
  }
  plVar4 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
  if (plVar4 == (long *)0x0) {
    local_50 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
    local_50 = (ulong)plVar4 | (ulong)~uVar3 & 1;
  }
                    /* try { // try from 007d7d40 to 007d7d4f has its CatchHandler @ 007d7e34 */
  FUN_007d7ec4(&local_98,&local_a0,local_90);
  plVar1 = (long *)(local_50 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar6 = local_50 & 3, local_50 = 0, uVar6 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_007d7da4;
    pcVar5 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar5)();
LAB_007d7da4:
  if ((plVar4 != (long *)0x0) && (((ulong)plVar7 & 3) == 0)) {
    (**(code **)(*plVar4 + 0x30))(plVar4);
  }
  if (local_a0 != 0) {
    FUN_00fd90b4();
    local_a0 = 0;
  }
  plVar7 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar7 == (long *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar7 + 0x28))(plVar7);
    uVar6 = (ulong)plVar7 | (ulong)~uVar3 & 1;
  }
  *param_1 = uVar6;
  param_1[1] = local_98;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d7ec4  FUN_007d7ec4  size=268

void FUN_007d7ec4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 local_90 [2];
  long alStack_80 [4];
  long *local_60;
  ulong local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_90[0] = *param_3;
  plVar3 = (long *)param_3[6];
  if (plVar3 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (param_3 + 2 == plVar3) {
    local_60 = alStack_80;
                    /* try { // try from 007d7f30 to 007d7f33 has its CatchHandler @ 007d7fd0 */
    (**(code **)(*plVar3 + 0x18))();
  }
  else {
    param_3[6] = 0;
    local_60 = plVar3;
  }
  local_50 = param_3[8];
  param_3[8] = 0;
                    /* try { // try from 007d7f40 to 007d7f53 has its CatchHandler @ 007d7fd4 */
  FUN_007d8038(param_1,param_2,local_90,param_4,1);
  plVar3 = (long *)(local_50 & 0xfffffffffffffffc);
  if ((plVar3 != (long *)0x0) && (uVar1 = local_50 & 3, local_50 = 0, uVar1 == 0)) {
    (**(code **)(*plVar3 + 0x30))();
  }
  if (alStack_80 == local_60) {
    pcVar4 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_007d7fa8;
    pcVar4 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar4)();
LAB_007d7fa8:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d8038  FUN_007d8038  size=452

void FUN_007d8038(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  ulong local_d0;
  undefined1 auStack_c8 [16];
  long *local_b8;
  undefined8 auStack_b0 [2];
  long alStack_a0 [4];
  long *local_80;
  undefined8 local_70;
  undefined1 local_60;
  long *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)FUN_0068b3fc(0xc0);
                    /* try { // try from 007d8074 to 007d807f has its CatchHandler @ 007d8268 */
  FUN_00fd852c(plVar4,1,2);
  *plVar4 = (long)(PTR_DAT_019997a8 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 007d81ec to 007d81ef has its CatchHandler @ 007d82b8 */
    FUN_006b48cc();
LAB_007d81f0:
                    /* try { // try from 007d81f0 to 007d81f3 has its CatchHandler @ 007d827c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 007d8098 to 007d809f has its CatchHandler @ 007d82b8 */
    FUN_00fd84d0(plVar4);
    local_b8 = plVar4;
    if (*param_2 == 0) goto LAB_007d81f0;
                    /* try { // try from 007d80ac to 007d80af has its CatchHandler @ 007d827c */
    plVar5 = (long *)FUN_00fd8478();
    local_d0 = 0;
    if (plVar5 == (long *)0x0) {
      local_d0 = 0;
    }
    else {
      uVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      local_d0 = (ulong)plVar5 | (ulong)~uVar3 & 1;
    }
    FUN_00fd7768(auStack_c8,&local_d0);
    if (local_b8 != (long *)0x0) {
      FUN_00fd781c(local_b8 + 0xb,auStack_c8);
      FUN_00fd77b8(auStack_c8);
      plVar5 = (long *)(local_d0 & 0xfffffffffffffffc);
      if ((plVar5 != (long *)0x0) && (uVar1 = local_d0 & 3, local_d0 = 0, uVar1 == 0)) {
        (**(code **)(*plVar5 + 0x30))();
      }
      *param_1 = local_b8;
      auStack_b0[0] = *param_3;
      local_b8 = (long *)0x0;
      plVar5 = (long *)param_3[6];
      if (plVar5 == (long *)0x0) {
        local_80 = (long *)0x0;
      }
      else if (param_3 + 2 == plVar5) {
        local_80 = alStack_a0;
                    /* try { // try from 007d817c to 007d817f has its CatchHandler @ 007d81fc */
        (**(code **)(*plVar5 + 0x18))();
      }
      else {
        param_3[6] = 0;
        local_80 = plVar5;
      }
      local_70 = param_3[8];
      param_3[8] = 0;
      local_60 = 1;
                    /* try { // try from 007d8198 to 007d81a7 has its CatchHandler @ 007d8204 */
      local_58 = plVar4;
      FUN_007d82d8(param_2,auStack_b0,param_5);
      FUN_007d90a8(auStack_b0);
                    /* try { // try from 007d81b4 to 007d81b7 has its CatchHandler @ 007d8200 */
      FUN_007d9180(local_b8);
      if (local_b8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_007d81f8;
    }
  }
                    /* try { // try from 007d81f4 to 007d81f7 has its CatchHandler @ 007d8234 */
  FUN_006b48cc();
LAB_007d81f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d82d8  FUN_007d82d8  size=252

void FUN_007d82d8(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 007d832c to 007d833f has its CatchHandler @ 007d8398 */
      FUN_007d8498(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 007d832c with catch @ 007d8398 */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 007d8498  FUN_007d8498  size=196

void FUN_007d8498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_e0 [96];
  undefined8 local_80 [6];
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_007d8594(auStack_e0);
  local_50 = PTR_FUN_019996d0;
  local_48 = (code *)0x0;
                    /* try { // try from 007d84d4 to 007d84db has its CatchHandler @ 007d8580 */
  uVar2 = FUN_0068b3fc(0x60);
  FUN_007d8594(uVar2,auStack_e0);
  local_50 = PTR_FUN_019997b0;
  local_48 = (code *)PTR_FUN_019997b8;
  local_80[0] = uVar2;
  FUN_007d90a8(auStack_e0);
                    /* try { // try from 007d8508 to 007d851b has its CatchHandler @ 007d855c */
  FUN_00fd8658(param_1,local_80,param_3,param_4);
  if (local_48 != (code *)0x0) {
    (*local_48)(1,local_80,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d8594  FUN_007d8594  size=292

void FUN_007d8594(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  if (param_2[0xb] == 0) {
    return;
  }
  uVar2 = FUN_00fd844c();
  if ((uVar2 & 1) != 0) {
    return;
  }
  *param_1 = *param_2;
  puVar5 = (undefined8 *)param_2[6];
  if (puVar5 == (undefined8 *)0x0) {
    param_1[6] = 0;
  }
  else if (param_2 + 2 == puVar5) {
    param_1[6] = param_1 + 2;
                    /* try { // try from 007d8604 to 007d8607 has its CatchHandler @ 007d86b8 */
    (**(code **)(*(long *)param_2[6] + 0x18))();
  }
  else {
    param_1[6] = puVar5;
    param_2[6] = 0;
  }
  uVar6 = param_2[8];
  param_2[8] = 0;
  param_1[8] = uVar6;
  uVar2 = param_2[8];
  plVar3 = (long *)(uVar2 & 0xfffffffffffffffc);
  if ((plVar3 == (long *)0x0) || (param_2[8] = 0, (uVar2 & 3) != 0)) {
    plVar3 = (long *)param_2[6];
    if (param_2 + 2 == plVar3) goto LAB_007d8668;
LAB_007d863c:
    if (plVar3 == (long *)0x0) goto LAB_007d8674;
    pcVar7 = *(code **)(*plVar3 + 0x28);
  }
  else {
    (**(code **)(*plVar3 + 0x30))();
    plVar3 = (long *)param_2[6];
    if (param_2 + 2 != plVar3) goto LAB_007d863c;
LAB_007d8668:
    pcVar7 = *(code **)(*plVar3 + 0x20);
  }
  (*pcVar7)();
LAB_007d8674:
  uVar1 = *(undefined1 *)(param_2 + 10);
  *(undefined1 *)(param_2 + 10) = 0;
  uVar6 = param_2[0xb];
  param_2[0xb] = 0;
  lVar4 = param_1[0xb];
  if (lVar4 != 0) {
    if (*(char *)(param_1 + 10) == '\0') {
      FUN_00fd90b4();
      lVar4 = param_1[0xb];
    }
                    /* try { // try from 007d869c to 007d869f has its CatchHandler @ 007d86bc */
    FUN_007d86c0(lVar4);
  }
  *(undefined1 *)(param_1 + 10) = uVar1;
  param_1[0xb] = uVar6;
  return;
}


// ==== 007d87c0  FUN_007d87c0  size=164

void FUN_007d87c0(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)(param_2 + 8);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0xa8) = uVar4;
  }
                    /* try { // try from 007d8820 to 007d8827 has its CatchHandler @ 007d8864 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 007d8898  FUN_007d8898  size=224

void FUN_007d8898(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  uVar3 = *param_4;
  if (param_3 == (undefined8 *)0x0) goto LAB_007d8914;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_007d8904:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_007d88f4:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_007d8904;
    }
    FUN_018f5594((undefined1 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined1 *)(param_1 + 0x90) = (undefined1)local_38;
    }
    else if (local_40[0] == 1) goto LAB_007d88f4;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_007d8914:
  FUN_007d89c4(uVar3,param_2,param_1 + 0x88);
  return;
}


// ==== 007d8978  FUN_007d8978  size=76

undefined8 FUN_007d8978(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_007d90a8(__ptr);
      free(__ptr);
      return 0x60;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x60;
}


// ==== 007d89c4  FUN_007d89c4  size=232

void FUN_007d89c4(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_38 [3];
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_38[0] = (long *)0x0;
      goto LAB_007d8a14;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_38[0] = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_007d8a14;
  }
  local_38[0] = (long *)((ulong)plVar2 | 1);
LAB_007d8a14:
                    /* try { // try from 007d8a14 to 007d8a27 has its CatchHandler @ 007d8b0c */
  FUN_007d8c98(local_68,param_1,param_1,param_3);
                    /* try { // try from 007d8a28 to 007d8a37 has its CatchHandler @ 007d8aac */
  FUN_007d8b4c(param_1,local_38,local_68);
  if (local_68[0] == 0) {
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
  }
  else if (local_68[0] == 1) {
    FUN_018f5594(&local_60);
  }
  plVar2 = (long *)((ulong)local_38[0] & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) &&
     (uVar1 = (ulong)local_38[0] & 3, local_38[0] = (long *)0x0, uVar1 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
    return;
  }
  return;
}


// ==== 007d8b4c  FUN_007d8b4c  size=292

void FUN_007d8b4c(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar4 = *(ulong *)(param_1 + 0x40);
  plVar3 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar3 == (long *)0x0) || (*(undefined8 *)(param_1 + 0x40) = 0, (uVar4 & 3) != 0)) {
    plVar3 = *(long **)(param_1 + 0x30);
    if ((long *)(param_1 + 0x10) != plVar3) goto LAB_007d8b8c;
LAB_007d8bb8:
    pcVar5 = *(code **)(*plVar3 + 0x20);
  }
  else {
    (**(code **)(*plVar3 + 0x30))();
    plVar3 = *(long **)(param_1 + 0x30);
    if ((long *)(param_1 + 0x10) == plVar3) goto LAB_007d8bb8;
LAB_007d8b8c:
    if (plVar3 == (long *)0x0) goto LAB_007d8bc4;
    pcVar5 = *(code **)(*plVar3 + 0x28);
  }
  (*pcVar5)();
LAB_007d8bc4:
  lVar6 = *(long *)(param_1 + 0x58);
  cVar2 = *(char *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (lVar6 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar6 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        *(undefined8 *)(lVar6 + 0x90) = 0;
        *(undefined8 *)(lVar6 + 0x98) = 0;
        *(undefined8 *)(lVar6 + 0xa0) = 0;
        *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(param_3 + 2);
        *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(param_3 + 4);
        *(undefined8 *)(lVar6 + 0xa0) = *(undefined8 *)(param_3 + 6);
        uVar7 = *(undefined8 *)(param_3 + 8);
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        *(undefined8 *)(lVar6 + 0xb0) = *(undefined8 *)(param_3 + 10);
        *(undefined8 *)(lVar6 + 0xa8) = uVar7;
      }
                    /* try { // try from 007d8c38 to 007d8c43 has its CatchHandler @ 007d8c74 */
      FUN_00fd9030(lVar6,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 007d8c50 to 007d8c57 has its CatchHandler @ 007d8c70 */
      FUN_007d86c0(lVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007d8c6c to 007d8c6f has its CatchHandler @ 007d8c74 */
  FUN_006b6160();
}


// ==== 007d8c98  FUN_007d8c98  size=180

void FUN_007d8c98(undefined4 *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  undefined *puVar1;
  long *plVar2;
  undefined4 local_68 [2];
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (*param_4 == 0) {
    FUN_007d8d9c(&local_50,param_3,(char)param_4[2]);
    *param_1 = 0;
    *(undefined8 *)(param_1 + 10) = uStack_30;
    *(undefined8 *)(param_1 + 8) = local_38;
    *(ulong *)(param_1 + 4) = CONCAT44(uStack_44,uStack_48);
    *(undefined **)(param_1 + 2) = local_50;
    *(undefined8 *)(param_1 + 6) = local_40;
    return;
  }
  FUN_006ba064(local_68,param_4);
  uStack_48 = local_68[0];
  local_68[0] = 6;
  puVar1 = PTR_DAT_01997b68 + 0x10;
  local_58 = 6;
  local_60 = puVar1;
  local_50 = puVar1;
  plVar2 = (long *)FUN_01920e78(0x10);
  *plVar2 = (long)puVar1;
  *(undefined4 *)(plVar2 + 1) = uStack_48;
                    /* try { // try from 007d8d38 to 007d8d4b has its CatchHandler @ 007d8d4c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 007d8d9c  FUN_007d8d9c  size=432

void FUN_007d8d9c(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  ulong local_40;
  long lStack_38;
  
  puVar5 = *(undefined8 **)*param_1;
  puStack_58 = (undefined8 *)puVar5[1];
  local_60 = (void *)*puVar5;
  local_50 = (undefined8 *)puVar5[2];
  uStack_48 = puVar5[3];
  lStack_38 = puVar5[5];
  local_40 = puVar5[4];
  puVar5[1] = 0;
  *puVar5 = 0;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  plVar2 = (long *)param_1[6];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 007d8de8 to 007d8f4b has its CatchHandler @ 007d8f4c */
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_60);
    puVar5 = puStack_58;
    if (local_50 != puStack_58) {
      puVar3 = (undefined8 *)puStack_58[local_40 / 0x66];
      puVar7 = puVar3 + (local_40 % 0x66) * 5;
      puVar8 = (undefined8 *)
               (puStack_58[(lStack_38 + local_40) / 0x66] + ((lStack_38 + local_40) % 0x66) * 0x28);
      puVar5 = local_50;
      if (puVar7 != puVar8) {
        puVar6 = puStack_58 + local_40 / 0x66;
        do {
          __ptr = (void *)*puVar7;
          if (__ptr != (void *)0x0) {
            puVar7[1] = __ptr;
            free(__ptr);
            puVar3 = (undefined8 *)*puVar6;
          }
          puVar7 = puVar7 + 5;
          if ((long)puVar7 - (long)puVar3 == 0xff0) {
            puVar6 = puVar6 + 1;
            puVar3 = (undefined8 *)*puVar6;
            puVar7 = puVar3;
          }
          puVar5 = local_50;
        } while (puVar7 != puVar8);
      }
    }
    lStack_38 = 0;
    lVar4 = (long)puVar5 - (long)puStack_58;
    while (uVar1 = lVar4 >> 3, 2 < uVar1) {
      free((void *)*puStack_58);
      puStack_58 = puStack_58 + 1;
      puVar5 = local_50;
      lVar4 = (long)local_50 - (long)puStack_58;
    }
    if (uVar1 == 1) {
      local_40 = 0x33;
    }
    else if (uVar1 == 2) {
      local_40 = 0x66;
    }
    puVar7 = puStack_58;
    if (puStack_58 != puVar5) {
      do {
        puVar3 = puVar7 + 1;
        free((void *)*puVar7);
        puVar7 = puVar3;
      } while (puVar5 != puVar3);
      if ((long)local_50 - (long)puStack_58 != 0) {
        local_50 = local_50 + (((long)local_50 - (long)puStack_58) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (local_60 != (void *)0x0) {
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f780();
}


// ==== 007d90a8  FUN_007d90a8  size=208

void FUN_007d90a8(long param_1)

{
  char cVar1;
  ulong uVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x58) == 0) {
    return;
  }
  uVar2 = FUN_00fd844c();
  if ((uVar2 & 1) != 0) goto LAB_007d914c;
  uVar2 = *(ulong *)(param_1 + 0x40);
  plVar3 = (long *)(uVar2 & 0xfffffffffffffffc);
  if ((plVar3 == (long *)0x0) || (*(undefined8 *)(param_1 + 0x40) = 0, (uVar2 & 3) != 0)) {
    plVar3 = *(long **)(param_1 + 0x30);
    if ((long *)(param_1 + 0x10) == plVar3) goto LAB_007d9118;
LAB_007d90ec:
    if (plVar3 != (long *)0x0) {
      pcVar4 = *(code **)(*plVar3 + 0x28);
      goto LAB_007d9120;
    }
  }
  else {
    (**(code **)(*plVar3 + 0x30))();
    plVar3 = *(long **)(param_1 + 0x30);
    if ((long *)(param_1 + 0x10) != plVar3) goto LAB_007d90ec;
LAB_007d9118:
    pcVar4 = *(code **)(*plVar3 + 0x20);
LAB_007d9120:
    (*pcVar4)();
  }
  lVar5 = *(long *)(param_1 + 0x58);
  cVar1 = *(char *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (lVar5 == 0) {
    return;
  }
  if (cVar1 == '\0') {
    FUN_00fd90b4(lVar5);
  }
                    /* try { // try from 007d9144 to 007d914b has its CatchHandler @ 007d9178 */
  FUN_007d86c0(lVar5);
LAB_007d914c:
  lVar5 = *(long *)(param_1 + 0x58);
  if (lVar5 != 0) {
    if (*(char *)(param_1 + 0x50) == '\0') {
      FUN_00fd90b4();
      lVar5 = *(long *)(param_1 + 0x58);
    }
                    /* try { // try from 007d9164 to 007d9167 has its CatchHandler @ 007d917c */
    FUN_007d86c0(lVar5);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}


// ==== 007d9180  FUN_007d9180  size=104

void FUN_007d9180(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 007d91cc to 007d91cf has its CatchHandler @ 007d91ec */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 007d91dc to 007d91e3 has its CatchHandler @ 007d91e8 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 007d9210  FUN_007d9210  size=204

void FUN_007d9210(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  ulong local_38;
  ulong local_28;
  
  plVar4 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar4 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
    plVar4 = (long *)((ulong)plVar4 | (ulong)~uVar3 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_38 = (ulong)plVar1 | (ulong)~uVar3 & 1;
      goto LAB_007d9284;
    }
  }
  local_38 = 0;
LAB_007d9284:
                    /* try { // try from 007d9288 to 007d9297 has its CatchHandler @ 007d92dc */
  FUN_007d932c(&local_28,param_3,&local_38);
  uVar2 = local_28;
  local_28 = 0;
  plVar1 = (long *)(local_38 & 0xfffffffffffffffc);
  *param_1 = (ulong)plVar4;
  param_1[1] = uVar2;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_38 & 3, local_38 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  return;
}


// ==== 007d932c  FUN_007d932c  size=172

void FUN_007d932c(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_28;
  long local_18;
  
  FUN_007d95e0(&local_18,param_2);
  plVar1 = (long *)(*param_3 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    local_28 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_28 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
                    /* try { // try from 007d9380 to 007d938f has its CatchHandler @ 007d93dc */
  FUN_007d9438(param_1,&local_18,&local_28);
  plVar1 = (long *)(local_28 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_28 & 3, local_28 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
                    /* try { // try from 007d93b8 to 007d93bb has its CatchHandler @ 007d93d8 */
  FUN_007d98d4(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 007d9438  FUN_007d9438  size=376

void FUN_007d9438(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_007d9568:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_007d94b4;
            }
          }
          else {
LAB_007d94b4:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 007d94c4 to 007d94cf has its CatchHandler @ 007d9574 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_007d9570;
      }
      goto LAB_007d9568;
    }
  }
  FUN_006b4984();
LAB_007d9570:
                    /* try { // try from 007d9570 to 007d9573 has its CatchHandler @ 007d95a8 */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 007d94c4 with catch @ 007d9574 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 007d95e0  FUN_007d95e0  size=196

void FUN_007d95e0(undefined8 *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48[0] = *param_2;
  if (local_48[0] == 1) {
    local_40 = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (local_48[0] == 0) {
    iVar2 = param_2[2];
    *(undefined1 *)(param_2 + 2) = 0;
    local_40 = CONCAT71(local_40._1_7_,(char)iVar2);
    local_38 = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 0;
    local_30 = (undefined1)param_2[6];
    *(undefined1 *)(param_2 + 6) = 0;
  }
                    /* try { // try from 007d9644 to 007d964b has its CatchHandler @ 007d96a4 */
  uVar3 = FUN_007d96e8(local_48);
  if (local_48[0] == 0) {
    FUN_0072ac38(&local_40);
  }
  else if (local_48[0] == 1) {
    FUN_018f5594(&local_40);
  }
  *param_1 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d96e8  FUN_007d96e8  size=152

long * FUN_007d96e8(int *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 007d9700 to 007d970b has its CatchHandler @ 007d9780 */
  FUN_00fd852c(plVar2,2,1);
  *plVar2 = (long)(PTR_DAT_019997c8 + 0x10);
  iVar1 = *param_1;
  *(int *)(plVar2 + 0x11) = iVar1;
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      iVar1 = param_1[2];
      *(undefined1 *)(param_1 + 2) = 0;
      *(char *)(plVar2 + 0x12) = (char)iVar1;
      lVar3 = *(long *)(param_1 + 4);
      param_1[4] = 0;
      param_1[5] = 0;
      plVar2[0x13] = lVar3;
      *(char *)(plVar2 + 0x14) = (char)param_1[6];
      *(undefined1 *)(param_1 + 6) = 0;
    }
    return plVar2;
  }
  plVar2[0x12] = *(long *)(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  return plVar2;
}


// ==== 007d98d4  FUN_007d98d4  size=104

void FUN_007d98d4(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 007d9920 to 007d9923 has its CatchHandler @ 007d9940 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 007d9930 to 007d9937 has its CatchHandler @ 007d993c */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 007d9964  FUN_007d9964  size=204

void FUN_007d9964(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  long *plVar4;
  ulong local_38;
  ulong local_28;
  
  plVar4 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar4 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
    plVar4 = (long *)((ulong)plVar4 | (ulong)~uVar3 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_38 = (ulong)plVar1 | (ulong)~uVar3 & 1;
      goto LAB_007d99d8;
    }
  }
  local_38 = 0;
LAB_007d99d8:
                    /* try { // try from 007d99dc to 007d99eb has its CatchHandler @ 007d9a30 */
  FUN_007d9a80(&local_28,param_3,&local_38);
  uVar2 = local_28;
  local_28 = 0;
  plVar1 = (long *)(local_38 & 0xfffffffffffffffc);
  *param_1 = (ulong)plVar4;
  param_1[1] = uVar2;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_38 & 3, local_38 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  return;
}


// ==== 007d9a80  FUN_007d9a80  size=172

void FUN_007d9a80(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  ulong local_28;
  long local_18;
  
  FUN_007d9d34(&local_18,param_2);
  plVar1 = (long *)(*param_3 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    local_28 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_28 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
                    /* try { // try from 007d9ad4 to 007d9ae3 has its CatchHandler @ 007d9b30 */
  FUN_007d9b8c(param_1,&local_18,&local_28);
  plVar1 = (long *)(local_28 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_28 & 3, local_28 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
                    /* try { // try from 007d9b0c to 007d9b0f has its CatchHandler @ 007d9b2c */
  FUN_007da028(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 007d9b8c  FUN_007d9b8c  size=376

void FUN_007d9b8c(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_007d9cbc:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_007d9c08;
            }
          }
          else {
LAB_007d9c08:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 007d9c18 to 007d9c23 has its CatchHandler @ 007d9cc8 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_007d9cc4;
      }
      goto LAB_007d9cbc;
    }
  }
  FUN_006b4984();
LAB_007d9cc4:
                    /* try { // try from 007d9cc4 to 007d9cc7 has its CatchHandler @ 007d9cfc */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 007d9c18 with catch @ 007d9cc8 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 007d9d34  FUN_007d9d34  size=196

void FUN_007d9d34(undefined8 *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48[0] = *param_2;
  if (local_48[0] == 1) {
    local_40 = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (local_48[0] == 0) {
    iVar2 = param_2[2];
    *(undefined1 *)(param_2 + 2) = 0;
    local_40 = CONCAT71(local_40._1_7_,(char)iVar2);
    local_38 = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 0;
    local_30 = (undefined1)param_2[6];
    *(undefined1 *)(param_2 + 6) = 0;
  }
                    /* try { // try from 007d9d98 to 007d9d9f has its CatchHandler @ 007d9df8 */
  uVar3 = FUN_007d9e3c(local_48);
  if (local_48[0] == 0) {
    FUN_0072b39c(&local_40);
  }
  else if (local_48[0] == 1) {
    FUN_018f5594(&local_40);
  }
  *param_1 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d9e3c  FUN_007d9e3c  size=152

long * FUN_007d9e3c(int *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 007d9e54 to 007d9e5f has its CatchHandler @ 007d9ed4 */
  FUN_00fd852c(plVar2,2,1);
  *plVar2 = (long)(PTR_DAT_019997d0 + 0x10);
  iVar1 = *param_1;
  *(int *)(plVar2 + 0x11) = iVar1;
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      iVar1 = param_1[2];
      *(undefined1 *)(param_1 + 2) = 0;
      *(char *)(plVar2 + 0x12) = (char)iVar1;
      lVar3 = *(long *)(param_1 + 4);
      param_1[4] = 0;
      param_1[5] = 0;
      plVar2[0x13] = lVar3;
      *(char *)(plVar2 + 0x14) = (char)param_1[6];
      *(undefined1 *)(param_1 + 6) = 0;
    }
    return plVar2;
  }
  plVar2[0x12] = *(long *)(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  return plVar2;
}


// ==== 007da028  FUN_007da028  size=104

void FUN_007da028(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 007da074 to 007da077 has its CatchHandler @ 007da094 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 007da084 to 007da08b has its CatchHandler @ 007da090 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 007da0b8  FUN_007da0b8  size=24

void FUN_007da0b8(void *param_1)

{
  FUN_00a71c34();
  free(param_1);
  return;
}


// ==== 007da0d0  FUN_007da0d0  size=116

ulong FUN_007da0d0(long param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar2 = *(long **)(param_1 + 0xa0);
  uVar3 = plVar2[1] - *plVar2;
  uVar1 = uVar3 + param_3;
  if (uVar3 < uVar1) {
    FUN_0075a96c(plVar2,param_3);
  }
  else if (uVar1 < uVar3) {
    plVar2[1] = *plVar2 + uVar1;
  }
  memcpy((void *)(**(long **)(param_1 + 0xa0) + (long)(int)uVar3),param_2,param_3);
  return param_3 & 0xffffffff;
}


// ==== 007da144  FUN_007da144  size=176

void FUN_007da144(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 007da1a0 to 007da1a7 has its CatchHandler @ 007da1f4 */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 007da1cc to 007da1f3 has its CatchHandler @ 007da1f8 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 007da20c  FUN_007da20c  size=252

undefined8 FUN_007da20c(undefined8 *param_1,ulong *param_2)

{
  ulong uVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  
  puVar5 = param_1 + 1;
  puVar3 = (undefined8 *)*puVar5;
  if (puVar3 == (undefined8 *)0x0) {
    return 0;
  }
  uVar1 = *param_2;
  puVar8 = puVar3;
  __ptr = puVar5;
  do {
    bVar2 = (ulong)puVar8[5] < param_2[1];
    if (puVar8[4] != uVar1) {
      bVar2 = (ulong)puVar8[4] < uVar1;
    }
    lVar7 = 8;
    if (!bVar2) {
      lVar7 = 0;
      __ptr = puVar8;
    }
    puVar8 = *(undefined8 **)((long)puVar8 + lVar7);
  } while (puVar8 != (undefined8 *)0x0);
  if (__ptr != puVar5) {
    bVar2 = param_2[1] < (ulong)__ptr[5];
    if (uVar1 != __ptr[4]) {
      bVar2 = uVar1 < (ulong)__ptr[4];
    }
    if (!bVar2) {
      plVar6 = (long *)__ptr[1];
      if ((long *)__ptr[1] == (long *)0x0) {
        plVar6 = __ptr + 2;
        plVar4 = (long *)*plVar6;
        if ((undefined8 *)*plVar4 != __ptr) {
          do {
            lVar7 = *plVar6;
            plVar6 = (long *)(lVar7 + 0x10);
            plVar4 = (long *)*plVar6;
          } while (*plVar4 != lVar7);
        }
      }
      else {
        do {
          plVar4 = plVar6;
          plVar6 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((undefined8 *)*param_1 == __ptr) {
        *param_1 = plVar4;
      }
      param_1[2] = param_1[2] + -1;
      FUN_006e6b1c(puVar3,__ptr);
      free(__ptr);
      return 1;
    }
  }
  return 0;
}


// ==== 007da308  FUN_007da308  size=32

void FUN_007da308(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01934738;
  return;
}


// ==== 007da328  FUN_007da328  size=16

void FUN_007da328(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01934738;
  return;
}


// ==== 007da338  FUN_007da338  size=384

void FUN_007da338(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  
  lVar6 = *(long *)(param_3 + 0x28);
  if (lVar6 == 1) {
    uVar2 = *(ulong *)(param_3 + 0x20);
    lVar6 = *(long *)(*(long *)(param_3 + 8) + (uVar2 / 0x66) * 8);
    *param_1 = 0;
    param_1[1] = 0;
    plVar3 = (long *)(lVar6 + (uVar2 % 0x66) * 0x28);
    param_1[2] = 0;
    *param_1 = *plVar3;
    param_1[1] = plVar3[1];
    param_1[2] = plVar3[2];
    lVar6 = plVar3[3];
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[2] = 0;
    param_1[4] = plVar3[4];
    param_1[3] = lVar6;
  }
  else {
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    lVar1 = *(long *)(param_3 + 8);
    if (*(long *)(param_3 + 0x10) != lVar1) {
      uVar4 = *(ulong *)(param_3 + 0x20);
      uVar2 = uVar4 + lVar6;
      lVar6 = *(long *)(lVar1 + (uVar4 / 0x66) * 8) + (uVar4 % 0x66) * 0x28;
      lVar8 = *(long *)(lVar1 + (uVar2 / 0x66) * 8) + (uVar2 % 0x66) * 0x28;
      if (lVar6 != lVar8) {
        lVar5 = 0;
        plVar3 = (long *)(lVar1 + (uVar4 / 0x66) * 8);
        do {
          local_60 = *(long *)(lVar6 + 0x20);
          lStack_58 = local_60 + *(long *)(lVar6 + 0x18);
                    /* try { // try from 007da454 to 007da467 has its CatchHandler @ 007da4b8 */
          local_50 = lStack_58;
          lStack_48 = local_60;
          local_40 = lStack_58;
          lStack_38 = local_60;
          FUN_007da52c(param_1,lVar5,&lStack_48,&local_60);
          lVar1 = *param_1;
          lVar5 = param_1[1];
          lVar7 = lVar5 - lVar1;
          if ((lVar7 == -1) || ((lVar1 == 0 && (lVar7 != 0)))) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          param_1[3] = lVar7;
          param_1[4] = lVar1;
          lVar6 = lVar6 + 0x28;
          if (lVar6 - *plVar3 == 0xff0) {
            plVar3 = plVar3 + 1;
            lVar6 = *plVar3;
          }
        } while (lVar6 != lVar8);
      }
    }
  }
  return;
}


// ==== 007da4d8  FUN_007da4d8  size=72

long FUN_007da4d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4vega6mapper11AnchorTasks19processAnchorImportEON5viper6mapper16AnchorImportTaskERN10perception6mapper7VegaMapENS6_19VersionedHandleImplINS7_9KeyRigSoAELb0EEERN4arvr5tabby5QueueINS3_16MapAlignmentTaskEEENSt6__ndk110shared_ptrINS_30InternalAnchorManagerInterfaceEEEE4$_31"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN4vega6mapper11AnchorTasks19processAnchorImportEON5viper6mapper16AnchorImportTaskERN10perception6mapper7VegaMapENS6_19VersionedHandleImplINS7_9KeyRigSoAELb0EEERN4arvr5tabby5QueueINS3_16MapAlignmentTaskEEENSt6__ndk110shared_ptrINS_30InternalAnchorManagerInterfaceEEEE4$_31"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007da520  FUN_007da520  size=12

undefined ** FUN_007da520(void)

{
  return &PTR_PTR_019347a8;
}


// ==== 007da52c  FUN_007da52c  size=1204

undefined1 * FUN_007da52c(long *param_1,undefined1 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  void *__ptr;
  size_t sVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  puVar17 = *(undefined1 **)(param_3 + 0x10);
  puVar18 = *(undefined1 **)(param_4 + 0x10);
  uVar16 = (long)puVar18 - (long)puVar17;
  if ((long)uVar16 < 1) {
    return param_2;
  }
  puVar6 = (undefined1 *)param_1[1];
  if ((long)uVar16 <= param_1[2] - (long)puVar6) {
    lVar15 = (long)puVar6 - (long)param_2;
    puVar11 = puVar6;
    puVar14 = puVar18;
    if (lVar15 < (long)uVar16) {
      puVar14 = puVar17 + lVar15;
      if (puVar14 != puVar18) {
        puVar8 = puVar18 + (long)(param_2 + (-(long)puVar6 - (long)puVar17));
        puVar19 = puVar6;
        puVar5 = puVar14;
        if (((undefined1 *)0x1f < puVar8) &&
           ((puVar18 <= puVar6 || (puVar6 + (long)puVar8 <= puVar14)))) {
          puVar4 = (undefined8 *)(puVar6 + 0x10);
          puVar12 = (undefined1 *)((ulong)puVar8 & 0xffffffffffffffe0);
          puVar7 = (undefined8 *)(puVar17 + ((long)puVar4 - (long)param_2));
          puVar11 = puVar12;
          do {
            puVar1 = puVar7 + -1;
            uVar20 = puVar7[-2];
            uVar22 = puVar7[1];
            uVar21 = *puVar7;
            puVar11 = puVar11 + -0x20;
            puVar7 = puVar7 + 4;
            puVar4[-1] = *puVar1;
            puVar4[-2] = uVar20;
            puVar4[1] = uVar22;
            *puVar4 = uVar21;
            puVar4 = puVar4 + 4;
          } while (puVar11 != (undefined1 *)0x0);
          puVar11 = puVar6 + (long)puVar12;
          puVar19 = puVar6 + (long)puVar12;
          puVar5 = puVar14 + (long)puVar12;
          if (puVar12 == puVar8) goto LAB_007da6b4;
        }
        do {
          puVar8 = puVar5 + 1;
          *puVar19 = *puVar5;
          puVar11 = puVar19 + 1;
          puVar19 = puVar19 + 1;
          puVar5 = puVar8;
        } while (puVar18 != puVar8);
      }
LAB_007da6b4:
      param_1[1] = (long)puVar11;
      if (lVar15 < 1) {
        return param_2;
      }
    }
    puVar8 = puVar11 + -uVar16;
    sVar2 = (long)puVar11 - (long)(param_2 + uVar16);
    puVar19 = puVar11;
    if (puVar8 < puVar6) {
      puVar5 = puVar6 + (long)(puVar18 + (-(long)puVar17 - (long)puVar11));
      puVar12 = puVar11;
      if (((undefined1 *)0x1f < puVar5) &&
         ((puVar6 <= puVar11 || (puVar11 + (long)puVar5 <= puVar8)))) {
        puVar13 = (undefined1 *)((ulong)puVar5 & 0xffffffffffffffe0);
        puVar4 = (undefined8 *)(puVar11 + 0x10);
        puVar8 = puVar8 + (long)puVar13;
        puVar19 = puVar11 + (long)puVar13;
        puVar7 = (undefined8 *)(puVar11 + (long)puVar17 + (0x10 - (long)puVar18));
        puVar17 = puVar13;
        do {
          puVar1 = puVar7 + -1;
          uVar20 = puVar7[-2];
          uVar22 = puVar7[1];
          uVar21 = *puVar7;
          puVar17 = puVar17 + -0x20;
          puVar7 = puVar7 + 4;
          puVar4[-1] = *puVar1;
          puVar4[-2] = uVar20;
          puVar4[1] = uVar22;
          *puVar4 = uVar21;
          puVar4 = puVar4 + 4;
        } while (puVar17 != (undefined1 *)0x0);
        puVar12 = puVar19;
        if (puVar13 == puVar5) goto LAB_007da75c;
      }
      do {
        puVar17 = puVar8 + 1;
        puVar19 = puVar12 + 1;
        *puVar12 = *puVar8;
        puVar8 = puVar17;
        puVar12 = puVar19;
      } while (puVar17 < puVar6);
    }
LAB_007da75c:
    param_1[1] = (long)puVar19;
    if (sVar2 != 0) {
      memmove(puVar11 + -sVar2,param_2,sVar2);
    }
    puVar17 = *(undefined1 **)(param_3 + 0x10);
    if (puVar17 == puVar14) {
      return param_2;
    }
    uVar16 = (long)puVar14 - (long)puVar17;
    puVar18 = param_2;
    if ((7 < uVar16) &&
       ((puVar14 <= param_2 || (puVar14 + ((long)param_2 - (long)puVar17) <= puVar17)))) {
      if (uVar16 < 0x20) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar16 & 0xffffffffffffffe0;
        puVar4 = (undefined8 *)(param_2 + 0x10);
        puVar7 = (undefined8 *)(puVar17 + 0x10);
        uVar3 = uVar10;
        do {
          puVar1 = puVar7 + -1;
          uVar20 = puVar7[-2];
          uVar22 = puVar7[1];
          uVar21 = *puVar7;
          uVar3 = uVar3 - 0x20;
          puVar7 = puVar7 + 4;
          puVar4[-1] = *puVar1;
          puVar4[-2] = uVar20;
          puVar4[1] = uVar22;
          *puVar4 = uVar21;
          puVar4 = puVar4 + 4;
        } while (uVar3 != 0);
        if (uVar10 == uVar16) {
          return param_2;
        }
        if ((uVar16 & 0x18) == 0) {
          puVar17 = puVar17 + uVar10;
          puVar18 = param_2 + uVar10;
          goto LAB_007da9a0;
        }
      }
      uVar3 = uVar16 & 0xfffffffffffffff8;
      puVar4 = (undefined8 *)(puVar17 + uVar10);
      puVar17 = puVar17 + uVar3;
      lVar15 = uVar10 - uVar3;
      puVar7 = (undefined8 *)(param_2 + uVar10);
      do {
        lVar15 = lVar15 + 8;
        *puVar7 = *puVar4;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      } while (lVar15 != 0);
      puVar18 = param_2 + uVar3;
      if (uVar3 == uVar16) {
        return param_2;
      }
    }
LAB_007da9a0:
    do {
      puVar6 = puVar17 + 1;
      *puVar18 = *puVar17;
      puVar17 = puVar6;
      puVar18 = puVar18 + 1;
    } while (puVar14 != puVar6);
    return param_2;
  }
  lVar15 = *param_1;
  puVar14 = puVar6 + (uVar16 - lVar15);
  if ((long)puVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - lVar15;
  puVar11 = (undefined1 *)(uVar3 * 2);
  if (puVar14 <= puVar11) {
    puVar14 = puVar11;
  }
  if (0x3ffffffffffffffe < uVar3) {
    puVar14 = (undefined1 *)0x7fffffffffffffff;
  }
  puVar11 = puVar14;
  if (puVar14 != (undefined1 *)0x0) {
    puVar11 = (undefined1 *)FUN_0068b3fc();
  }
  puVar8 = param_2 + ((long)puVar11 - lVar15);
  puVar19 = puVar8 + uVar16;
  puVar5 = puVar17;
  puVar12 = puVar8;
  if ((uVar16 < 8) || ((puVar8 < puVar18 && (puVar17 < puVar19)))) {
LAB_007da8a8:
    puVar13 = param_2 + (long)puVar18 +
              (long)(puVar11 + ((-(long)puVar17 - (long)puVar12) - lVar15));
    do {
      puVar13 = puVar13 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (puVar13 != (undefined1 *)0x0);
  }
  else if (uVar16 < 0x20) {
    uVar10 = 0;
LAB_007da7f8:
    uVar3 = uVar16 & 0xfffffffffffffff8;
    lVar9 = uVar10 - uVar3;
    puVar4 = (undefined8 *)(puVar17 + uVar10);
    puVar7 = (undefined8 *)(param_2 + (long)(puVar11 + (uVar10 - lVar15)));
    do {
      lVar9 = lVar9 + 8;
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
    puVar5 = puVar17 + uVar3;
    puVar12 = puVar8 + uVar3;
    if (uVar16 != uVar3) goto LAB_007da8a8;
  }
  else {
    uVar10 = uVar16 & 0xffffffffffffffe0;
    puVar4 = (undefined8 *)(param_2 + (long)(puVar11 + (0x10 - lVar15)));
    puVar7 = (undefined8 *)(puVar17 + 0x10);
    uVar3 = uVar10;
    do {
      puVar1 = puVar7 + -1;
      uVar20 = puVar7[-2];
      uVar22 = puVar7[1];
      uVar21 = *puVar7;
      uVar3 = uVar3 - 0x20;
      puVar7 = puVar7 + 4;
      puVar4[-1] = *puVar1;
      puVar4[-2] = uVar20;
      puVar4[1] = uVar22;
      *puVar4 = uVar21;
      puVar4 = puVar4 + 4;
    } while (uVar3 != 0);
    if (uVar16 != uVar10) {
      if ((uVar16 & 0x18) == 0) {
        puVar5 = puVar17 + uVar10;
        puVar12 = puVar8 + uVar10;
        goto LAB_007da8a8;
      }
      goto LAB_007da7f8;
    }
  }
  sVar2 = (long)param_2 - *param_1;
  if (0 < (long)sVar2) {
    memcpy(puVar8 + -sVar2,(void *)*param_1,sVar2);
  }
  uVar16 = (long)puVar6 - (long)param_2;
  if (uVar16 != 0) {
    puVar5 = puVar19;
    if ((0x1f < uVar16) &&
       ((puVar6 <= puVar19 ||
        (puVar6 + (long)(puVar18 + ((long)puVar11 - (long)(puVar17 + lVar15))) <= param_2)))) {
      uVar10 = uVar16 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(param_2 + 0x10);
      puVar19 = puVar19 + uVar10;
      puVar7 = (undefined8 *)
               (param_2 + (long)puVar18 + (long)(puVar11 + (-lVar15 - (long)puVar17) + 0x10));
      uVar3 = uVar10;
      do {
        puVar1 = puVar4 + -1;
        uVar20 = puVar4[-2];
        uVar22 = puVar4[1];
        uVar21 = *puVar4;
        uVar3 = uVar3 - 0x20;
        puVar4 = puVar4 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar20;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar3 != 0);
      param_2 = param_2 + uVar10;
      puVar5 = puVar19;
      if (uVar10 == uVar16) goto LAB_007da980;
    }
    do {
      puVar17 = param_2 + 1;
      puVar19 = puVar5 + 1;
      *puVar5 = *param_2;
      param_2 = puVar17;
      puVar5 = puVar19;
    } while (puVar6 != puVar17);
  }
LAB_007da980:
  __ptr = (void *)*param_1;
  *param_1 = (long)(puVar8 + -sVar2);
  param_1[1] = (long)puVar19;
  param_1[2] = (long)(puVar11 + (long)puVar14);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar8;
}


// ==== 007da9e0  FUN_007da9e0  size=272

void FUN_007da9e0(ulong *param_1,ulong *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  long local_50;
  long local_48;
  ulong local_40;
  ulong local_38;
  
  plVar5 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar5 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5);
    plVar5 = (long *)((ulong)plVar5 | (ulong)~uVar4 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_40 = (ulong)plVar1 | (ulong)~uVar4 & 1;
      goto LAB_007daa54;
    }
  }
  local_40 = 0;
LAB_007daa54:
  FUN_007ddca0(&local_48,param_2 + 1);
  local_50 = *param_3;
  *param_3 = 0;
                    /* try { // try from 007daa70 to 007daa83 has its CatchHandler @ 007dab08 */
  FUN_007dab98(&local_38,&local_40,&local_48,&local_50);
  uVar3 = local_38;
  local_38 = 0;
                    /* try { // try from 007daa90 to 007daa93 has its CatchHandler @ 007dab04 */
  FUN_007d9180(local_50);
  if (local_50 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 007daaa4 to 007daaa7 has its CatchHandler @ 007daaf0 */
  FUN_007d98d4(local_48);
  if (local_48 != 0) {
    FUN_00fd90b4();
  }
  plVar1 = (long *)(local_40 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_40 & 3, local_40 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  *param_1 = (ulong)plVar5;
  param_1[1] = uVar3;
  return;
}


// ==== 007dab98  FUN_007dab98  size=216

void FUN_007dab98(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong local_30;
  long local_28;
  
  FUN_007dacd8(&local_28,param_3,param_4);
  uVar3 = *param_2;
                    /* try { // try from 007dabc0 to 007dabe3 has its CatchHandler @ 007daca4 */
  plVar2 = (long *)FUN_00eb3728();
  if ((uVar3 & 0xfffffffffffffffc) == (long)plVar2 + *(long *)(*plVar2 + -0x48)) {
    FUN_007db1a4(&local_28);
  }
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar2 == (long *)0x0) {
    local_30 = 0;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_30 = (ulong)plVar2 | (ulong)~uVar1 & 1;
  }
                    /* try { // try from 007dac18 to 007dac27 has its CatchHandler @ 007dac74 */
  FUN_007db480(param_1,&local_28,&local_30);
  plVar2 = (long *)(local_30 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar3 = local_30 & 3, local_30 = 0, uVar3 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
                    /* try { // try from 007dac50 to 007dac53 has its CatchHandler @ 007dac70 */
  FUN_007dd478(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 007dacd8  FUN_007dacd8  size=1056

void FUN_007dacd8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long *plVar8;
  long *plVar9;
  long *local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_80;
  long *plStack_78;
  undefined8 local_70;
  long **local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_48 [8];
  
  local_68 = &local_80;
  local_80 = (long *)0x0;
  plStack_78 = (long *)0x0;
  local_70 = 0;
                    /* try { // try from 007dad08 to 007dad1f has its CatchHandler @ 007db13c */
  FUN_007db750(&local_68,param_3,param_2);
  FUN_007db7ec(&local_68,extraout_x1,param_3);
                    /* try { // try from 007dad20 to 007dad27 has its CatchHandler @ 007db0d4 */
  plVar4 = (long *)FUN_0068b3fc(0x80);
  plVar4[2] = 0;
  puVar1 = PTR_DAT_019997d8 + 0x10;
  plVar8 = plVar4 + 1;
  *plVar8 = 0;
  *plVar4 = (long)puVar1;
  plVar9 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar9 = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[10] = 0;
  plVar4[9] = 0;
  plVar4[0xc] = 0;
  plVar4[0xb] = 0;
  plVar4[0xe] = 0;
  plVar4[0xd] = 0;
  plVar4[0xf] = 0;
                    /* try { // try from 007dad6c to 007dad73 has its CatchHandler @ 007db0bc */
  plVar5 = (long *)FUN_0068b3fc(0xd0);
                    /* try { // try from 007dad78 to 007dad87 has its CatchHandler @ 007db0ac */
  FUN_00fd852c(plVar5,1,2);
  puVar1 = PTR_DAT_019997e0 + 0x10;
  plVar4[4] = (long)plVar5;
  *(undefined1 *)(plVar4 + 0xf) = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  *(undefined4 *)(plVar4 + 5) = 2;
  plVar4[10] = 0;
  plVar4[9] = 0;
  plVar4[0xc] = 0;
  plVar4[0xb] = 0;
  plVar4[0xe] = 0;
  plVar4[0xd] = 0;
  *(undefined4 *)(plVar4 + 9) = 2;
  *plVar5 = (long)puVar1;
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 007dadd0 to 007daddf has its CatchHandler @ 007db074 */
  FUN_007dc074(param_2,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 007dae20 to 007dae2f has its CatchHandler @ 007db070 */
  FUN_007dc4b8(param_3,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((char)*plVar9 == '\0') {
    *(undefined1 *)(plVar4 + 3) = 1;
    if (plVar4[4] != 0) {
      *param_1 = plVar4[4];
      if (local_80 == plStack_78) {
LAB_007daf50:
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
        plVar5 = local_80;
        if (lVar6 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
          plVar5 = local_80;
        }
        local_80 = plVar5;
        plVar4 = plStack_78;
        if (plVar5 != (long *)0x0) {
          while (plVar8 = plVar4, plVar8 != plVar5) {
            plVar4 = plVar8 + -1;
            lVar6 = *plVar4;
            *plVar4 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 007dafbc to 007dafbf has its CatchHandler @ 007db1a0 */
              FUN_00fd766c(plVar8 + -1);
            }
          }
          plStack_78 = plVar5;
          free(local_80);
        }
        return;
      }
                    /* try { // try from 007dae88 to 007dae97 has its CatchHandler @ 007db06c */
      FUN_007db628(&local_68,param_1,auStack_48);
                    /* try { // try from 007dae9c to 007dae9f has its CatchHandler @ 007db068 */
      FUN_007dd478(*param_1);
      if (*param_1 != 0) {
        FUN_00fd90b4();
        *param_1 = 0;
      }
      pplVar3 = local_68;
      local_68 = (long **)0x0;
      *param_1 = (long)pplVar3;
                    /* try { // try from 007daebc to 007daec3 has its CatchHandler @ 007db05c */
      FUN_007dd478(0);
      if (local_68 != (long **)0x0) {
        FUN_00fd90b4();
      }
      if (*param_1 != 0) {
                    /* try { // try from 007daed8 to 007daedb has its CatchHandler @ 007db0d8 */
        uVar7 = FUN_00fd8498();
        local_90 = local_70;
        plStack_98 = plStack_78;
        local_a0 = local_80;
        plStack_78 = (long *)0x0;
        local_70 = 0;
        local_80 = (long *)0x0;
                    /* try { // try from 007daef4 to 007daefb has its CatchHandler @ 007db000 */
        FUN_00fd81c4(uVar7,&local_a0);
        plVar5 = local_a0;
        plVar9 = plStack_98;
        if (local_a0 != (long *)0x0) {
          while (plVar2 = plVar9, plVar2 != plVar5) {
            plVar9 = plVar2 + -1;
            lVar6 = *plVar9;
            *plVar9 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 007daf34 to 007daf37 has its CatchHandler @ 007db19c */
              FUN_00fd766c(plVar2 + -1);
            }
          }
          plStack_98 = plVar5;
          free(local_a0);
        }
        goto LAB_007daf50;
      }
      goto LAB_007daffc;
    }
  }
  else {
                    /* try { // try from 007daff4 to 007daffb has its CatchHandler @ 007db10c */
    FUN_006b6df0();
  }
  FUN_006b60c0();
LAB_007daffc:
                    /* try { // try from 007daffc to 007dafff has its CatchHandler @ 007db0d8 */
  uVar7 = FUN_006b48cc();
  plVar5 = local_a0;
                    /* catch() { ... } // from try @ 007daef4 with catch @ 007db000 */
  if (local_a0 != (long *)0x0) {
    while (plVar9 = plStack_98, plVar9 != plVar5) {
      plStack_98 = plVar9 + -1;
      lVar6 = *plStack_98;
      *plStack_98 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 007db040 to 007db043 has its CatchHandler @ 007db058 */
        FUN_00fd766c(plVar9 + -1);
      }
    }
    plStack_98 = plVar5;
    free(local_a0);
  }
                    /* try { // try from 007db0e0 to 007db0e3 has its CatchHandler @ 007db0f8 */
  FUN_007dd478(*param_1);
  if (*param_1 != 0) {
    FUN_00fd90b4();
    *param_1 = 0;
  }
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar5 = local_80;
  plVar4 = plStack_78;
  if (local_80 != (long *)0x0) {
    while (plVar8 = plVar4, plVar8 != plVar5) {
      plVar4 = plVar8 + -1;
      lVar6 = *plVar4;
      *plVar4 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 007db17c to 007db17f has its CatchHandler @ 007db198 */
        FUN_00fd766c(plVar8 + -1);
      }
    }
    plStack_78 = plVar5;
    free(local_80);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


// ==== 007db1a4  FUN_007db1a4  size=512

/* WARNING: Removing unreachable block (ram,0x007db380) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_007db1a4(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong local_48;
  long *local_40;
  long *local_38;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007db22c with catch @ 007db3a0
                        */
    FUN_0068b1e8();
  }
  plVar5 = (long *)FUN_00fd8498();
  if (plVar5 == (long *)0x0) {
    FUN_007dd678(param_1);
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xd0);
                    /* try { // try from 007db1d8 to 007db1e7 has its CatchHandler @ 007db414 */
    FUN_00fd852c(plVar6,1,2);
    local_40 = (long *)CONCAT71(local_40._1_7_,1);
    *plVar6 = (long)(PTR_DAT_019997e0 + 0x10);
                    /* try { // try from 007db204 to 007db213 has its CatchHandler @ 007db3e4 */
    local_38 = plVar6;
    FUN_007dd508(param_1,&local_40,1);
    if (local_38 != (long *)0x0) {
      if ((char)local_40 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 007db22c to 007db22f has its CatchHandler @ 007db3a0 */
      FUN_007dbf54(local_38);
    }
                    /* try { // try from 007db230 to 007db237 has its CatchHandler @ 007db3dc */
    plVar7 = (long *)FUN_0068b3fc(0x40);
    lVar3 = _UNK_0040ef18;
    lVar2 = _DAT_0040ef10;
    puVar1 = PTR_DAT_01997a58 + 0x10;
    plVar9 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
    plVar7[2] = 0;
    plVar7[3] = 0;
    *(undefined1 *)(plVar7 + 4) = 0;
    *(undefined4 *)(plVar7 + 5) = 0;
    *plVar7 = (long)puVar1;
    plVar7[1] = 0;
    plVar7[7] = lVar3;
    plVar7[6] = lVar2;
    if (((ulong)plVar7 & 1) == 0) {
      if (plVar9 == (long *)0x0) {
        local_48 = 0;
      }
      else {
        uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_48 = (ulong)plVar9 | (ulong)~uVar4 & 1;
      }
    }
    else {
      local_48 = (ulong)plVar9 | 1;
    }
                    /* try { // try from 007db2ac to 007db2b7 has its CatchHandler @ 007db3ac */
    FUN_00fd7cb4(plVar5,&local_48);
    plVar9 = (long *)(local_48 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar8 = local_48 & 3, local_48 = 0, uVar8 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    if (plVar6 != (long *)0x0) {
      plVar5 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
      do {
        uVar8 = FUN_00fd844c();
        if ((uVar8 & 1) != 0) goto LAB_007db314;
                    /* try { // try from 007db2f4 to 007db307 has its CatchHandler @ 007db428 */
        FUN_00f55814(plVar5 + 6);
        local_40 = plVar5;
        FUN_006b8aa8(&local_40);
      } while (plVar6 != (long *)0x0);
    }
                    /* try { // try from 007db310 to 007db31b has its CatchHandler @ 007db424 */
    FUN_006b48cc();
LAB_007db314:
    FUN_006b7ae8(plVar5);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
                    /* try { // try from 007db32c to 007db333 has its CatchHandler @ 007db3a8 */
    FUN_007dd478(0);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar6;
    if ((plVar5 != (long *)0x0) && (((ulong)plVar7 & 3) == 0)) {
      (**(code **)(*plVar5 + 0x30))(plVar5);
    }
                    /* try { // try from 007db374 to 007db377 has its CatchHandler @ 007db3a4 */
    FUN_007dd478(0);
  }
  return param_1;
}


// ==== 007db480  FUN_007db480  size=376

void FUN_007db480(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_007db5b0:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_007db4fc;
            }
          }
          else {
LAB_007db4fc:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 007db50c to 007db517 has its CatchHandler @ 007db5bc */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_007db5b8;
      }
      goto LAB_007db5b0;
    }
  }
  FUN_006b4984();
LAB_007db5b8:
                    /* try { // try from 007db5b8 to 007db5bb has its CatchHandler @ 007db5f0 */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 007db50c with catch @ 007db5bc */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 007db628  FUN_007db628  size=256

void FUN_007db628(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long *unaff_x19;
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 *local_48;
  long *plStack_40;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (*param_2 == 0) {
    FUN_006b48cc();
  }
  else {
    local_28 = FUN_00fd8498();
    local_48 = &local_28;
    plStack_40 = param_2;
    FUN_007dc808(auStack_38,&local_48);
    local_50 = *param_2;
                    /* try { // try from 007db668 to 007db67b has its CatchHandler @ 007db72c */
    FUN_007dc908(&local_48,&local_50,auStack_18,param_4,0);
    FUN_007dd400(param_1,&local_48);
    if (local_48 != (undefined8 *)0x0) {
      FUN_00fd90b4();
      local_48 = (undefined8 *)0x0;
    }
    if (local_50 != 0) {
      FUN_00fd90b4();
    }
    *param_2 = 0;
    FUN_00fd7794(auStack_60,auStack_38);
    unaff_x19 = param_1;
    if (*param_1 != 0) {
      FUN_00fd781c(*param_1 + 0x58,auStack_60);
      FUN_00fd77b8(auStack_60);
      FUN_00fd77b8(auStack_38);
      return;
    }
  }
                    /* try { // try from 007db6ec to 007db6ef has its CatchHandler @ 007db6f0 */
  uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007db6ec with catch @ 007db6f0
                        */
  FUN_00fd77b8(auStack_60);
                    /* try { // try from 007db700 to 007db703 has its CatchHandler @ 007db718 */
  FUN_007dd478(*unaff_x19);
  if (*unaff_x19 != 0) {
    FUN_00fd90b4();
    *unaff_x19 = 0;
  }
  FUN_00fd77b8(auStack_38);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 007db750  FUN_007db750  size=148

void FUN_007db750(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 007db798 to 007db79f has its CatchHandler @ 007db7c4 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 007db7ac to 007db7b3 has its CatchHandler @ 007db7e8 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007db798 with catch @ 007db7c4
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 007db7d4 to 007db7db has its CatchHandler @ 007db7e4 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 007db7ec  FUN_007db7ec  size=148

void FUN_007db7ec(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 007db834 to 007db83b has its CatchHandler @ 007db860 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 007db848 to 007db84f has its CatchHandler @ 007db884 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007db834 with catch @ 007db860
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 007db870 to 007db877 has its CatchHandler @ 007db880 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 007db888  FUN_007db888  size=20

void FUN_007db888(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019997d8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007db89c  FUN_007db89c  size=40

void FUN_007db89c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019997d8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007db8c4  FUN_007db8c4  size=8

void FUN_007db8c4(long param_1)

{
  FUN_007db9ac(param_1 + 0x18);
  return;
}


// ==== 007dbb98  FUN_007dbb98  size=216

void FUN_007dbb98(long param_1,undefined1 *param_2)

{
  ulong uVar1;
  int local_68 [2];
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  void *local_48;
  void *pvStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_68[0] = 0;
  local_60[0] = *param_2;
  *param_2 = 0;
  local_58 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  local_50 = param_2[0x10];
  pvStack_40 = *(void **)(param_2 + 0x20);
  local_48 = *(void **)(param_2 + 0x18);
  param_2[0x10] = 0;
  local_38 = *(undefined8 *)(param_2 + 0x28);
  uStack_28 = *(undefined8 *)(param_2 + 0x38);
  local_30 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
                    /* try { // try from 007dbc04 to 007dbc6f has its CatchHandler @ 007dbc70 */
      FUN_007dbe58(*(undefined8 *)(param_1 + 8),local_68);
      if (local_68[0] == 0) {
        if (local_48 != (void *)0x0) {
          pvStack_40 = local_48;
          free(local_48);
        }
        FUN_0072ac38(local_60);
      }
      else if (local_68[0] == 1) {
        FUN_018f5594(local_60);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 007dbcc0  FUN_007dbcc0  size=100

void FUN_007dbcc0(int *param_1)

{
  void *__ptr;
  
  if (param_1[8] == 0) {
    __ptr = *(void **)(param_1 + 10);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0xc) = __ptr;
      free(__ptr);
    }
  }
  else if (param_1[8] == 1) {
    FUN_018f5594(param_1 + 10);
  }
  if (*param_1 == 0) {
    FUN_0072ac38(param_1 + 2);
    return;
  }
  if (*param_1 != 1) {
    return;
  }
  FUN_018f5594(param_1 + 2);
  return;
}


// ==== 007dbd24  FUN_007dbd24  size=48

void FUN_007dbd24(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 007dbd44 to 007dbd47 has its CatchHandler @ 007dbd54 */
    FUN_007dbf54(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 007dbd58  FUN_007dbd58  size=164

void FUN_007dbd58(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int local_68 [2];
  undefined8 local_60 [3];
  void *local_48;
  void *local_40;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  local_60[0] = *param_2;
  *param_2 = 0;
  local_68[0] = 1;
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
                    /* try { // try from 007dbd98 to 007dbdfb has its CatchHandler @ 007dbdfc */
      FUN_007dbe58(*(undefined8 *)(param_1 + 8),local_68);
      if (local_68[0] == 0) {
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          free(local_48);
        }
        FUN_0072ac38(local_60);
      }
      else if (local_68[0] == 1) {
        FUN_018f5594(local_60);
      }
      FUN_018f5594(&uStack_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 007dbe58  FUN_007dbe58  size=200

void FUN_007dbe58(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    iVar2 = param_2[2];
    *(undefined1 *)(param_2 + 2) = 0;
    *(char *)(param_1 + 0x90) = (char)iVar2;
    uVar4 = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 0;
    *(undefined8 *)(param_1 + 0x98) = uVar4;
    *(char *)(param_1 + 0xa0) = (char)param_2[6];
    *(undefined1 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xc);
    uVar4 = *(undefined8 *)(param_2 + 0xe);
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0xc0) = uVar4;
  }
                    /* try { // try from 007dbedc to 007dbee3 has its CatchHandler @ 007dbf20 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 007dc074  FUN_007dc074  size=272

void FUN_007dc074(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_019997f0;
      local_48 = (code *)PTR_FUN_019997f8;
                    /* try { // try from 007dc0f8 to 007dc10b has its CatchHandler @ 007dc184 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_007dc180;
    }
  }
  FUN_006b48cc();
LAB_007dc180:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007dc1d8  FUN_007dc1d8  size=24

void FUN_007dc1d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_007dc25c(param_4,param_1,param_2,param_3);
  return;
}


// ==== 007dc1f0  FUN_007dc1f0  size=108

undefined8 FUN_007dc1f0(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 007dc25c  FUN_007dc25c  size=304

void FUN_007dc25c(undefined8 param_1,long param_2,undefined8 param_3,ulong *param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined8 local_70;
  int local_68 [2];
  ulong local_60;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (param_4 == (ulong *)0x0) goto LAB_007dc33c;
  local_60 = *param_4;
  piVar1 = (int *)(param_2 + 0x88);
  *param_4 = 0;
  local_68[0] = 1;
  local_70 = 0;
  if (local_68 == piVar1) {
LAB_007dc324:
    FUN_018f5594(&local_60);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 == 0) {
      FUN_0072ac38(param_2 + 0x90);
    }
    else if (iVar2 == 1) {
      FUN_018f5594(param_2 + 0x90);
    }
    uVar5 = local_58;
    if (local_68[0] == 1) {
      *(ulong *)(param_2 + 0x90) = local_60;
      local_60 = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      goto LAB_007dc324;
    }
    if (local_68[0] == 0) {
      uVar4 = (undefined1)local_60;
      local_60 = local_60 & 0xffffffffffffff00;
      *(undefined1 *)(param_2 + 0x90) = uVar4;
      local_58 = 0;
      *(undefined8 *)(param_2 + 0x98) = uVar5;
      *(undefined1 *)(param_2 + 0xa0) = local_50;
      local_50 = 0;
      *(undefined4 *)(param_2 + 0x88) = 0;
      FUN_0072ac38(&local_60);
    }
    else {
      *piVar1 = local_68[0];
    }
  }
  FUN_018f5594(&local_70);
LAB_007dc33c:
  FUN_007dc38c(param_1,param_3,param_2 + 0x88);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007dc38c  FUN_007dc38c  size=280

void FUN_007dc38c(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_28;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x60);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_28 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 007dc3dc to 007dc3e3 has its CatchHandler @ 007dc4a4 */
      FUN_007dbd58(uVar4,&local_28);
      FUN_018f5594(&local_28);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x10);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x60) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 0) {
        FUN_0072ac38(lVar5 + 0x18);
      }
      else if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x18);
      }
      if (*param_3 == 1) {
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (*param_3 == 0) {
        iVar2 = param_3[2];
        *(undefined1 *)(param_3 + 2) = 0;
        *(char *)(lVar5 + 0x18) = (char)iVar2;
        uVar4 = *(undefined8 *)(param_3 + 4);
        param_3[4] = 0;
        param_3[5] = 0;
        *(undefined8 *)(lVar5 + 0x20) = uVar4;
        *(char *)(lVar5 + 0x28) = (char)param_3[6];
        *(undefined1 *)(param_3 + 6) = 0;
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


// ==== 007dc4b8  FUN_007dc4b8  size=272

void FUN_007dc4b8(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_01999800;
      local_48 = (code *)PTR_FUN_01999808;
                    /* try { // try from 007dc53c to 007dc54f has its CatchHandler @ 007dc5c8 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_007dc5c4;
    }
  }
  FUN_006b48cc();
LAB_007dc5c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007dc61c  FUN_007dc61c  size=24

void FUN_007dc61c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_007dc6a0(param_4,param_1,param_2,param_3);
  return;
}


// ==== 007dc634  FUN_007dc634  size=108

undefined8 FUN_007dc634(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 007dc6a0  FUN_007dc6a0  size=264

void FUN_007dc6a0(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  int *piVar4;
  undefined8 local_58;
  undefined8 local_50;
  void *local_48;
  void *local_40;
  
  if (param_4 != (undefined8 *)0x0) {
    local_48 = (void *)*param_4;
    *param_4 = 0;
    local_58 = 0;
    local_50 = CONCAT44(local_50._4_4_,1);
                    /* try { // try from 007dc6dc to 007dc6e3 has its CatchHandler @ 007dc7bc */
    FUN_007ba9bc(param_2 + 0x88,&local_50);
    if ((int)local_50 == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
    }
    else if ((int)local_50 == 1) {
      FUN_018f5594(&local_48);
    }
    FUN_018f5594(&local_58);
  }
  piVar4 = (int *)(param_2 + 0x88);
  lVar3 = *(long *)(param_1 + 8);
  if (*piVar4 == 1) {
    uVar1 = FUN_0192a5b0(1,lVar3 + 0x60);
    if ((uVar1 & 1) == 0) {
      if (*piVar4 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_50 = *(undefined8 *)(param_2 + 0x90);
      uVar2 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_2 + 0x90) = 0;
                    /* try { // try from 007dc744 to 007dc74b has its CatchHandler @ 007dc7a8 */
      FUN_007dbd58(uVar2,&local_50);
      FUN_018f5594(&local_50);
    }
  }
  else if ((*(byte *)(lVar3 + 0x60) & 1) == 0) {
    FUN_007ba9bc(lVar3 + 0x30,piVar4);
    return;
  }
  return;
}


// ==== 007dc808  FUN_007dc808  size=216

void FUN_007dc808(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_48 [16];
  long local_38;
  undefined1 auStack_30 [16];
  long local_18;
  
  if (*(long *)*param_2 != 0) {
    FUN_00fd7954(&local_18);
    FUN_00fd7780(param_1,&local_18);
    lVar1 = local_18;
    local_18 = 0;
    if (lVar1 != 0) {
                    /* try { // try from 007dc848 to 007dc84f has its CatchHandler @ 007dc904 */
      FUN_00fd766c(&local_18);
    }
    return;
  }
  plVar2 = (long *)param_2[1];
  FUN_00fd8414(&local_38);
  FUN_00fd7780(auStack_30,&local_38);
  lVar1 = local_38;
  local_38 = 0;
  if (lVar1 != 0) {
                    /* try { // try from 007dc884 to 007dc88b has its CatchHandler @ 007dc8dc */
    FUN_00fd766c(&local_38);
  }
                    /* try { // try from 007dc88c to 007dc897 has its CatchHandler @ 007dc8f0 */
  FUN_00fd78bc(auStack_48,auStack_30);
  if (*plVar2 != 0) {
    FUN_00fd781c(*plVar2 + 0x58,auStack_48);
    FUN_00fd77b8(auStack_48);
    FUN_00fd7794(param_1,auStack_30);
    FUN_00fd77b8(auStack_30);
    return;
  }
                    /* try { // try from 007dc8d8 to 007dc8db has its CatchHandler @ 007dc8e0 */
  FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dc884 with catch @ 007dc8dc
                        */
  FUN_0068b1e8();
}


// ==== 007dc908  FUN_007dc908  size=372

void FUN_007dc908(undefined8 *param_1,long *param_2,undefined1 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 local_70 [8];
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xd0);
                    /* try { // try from 007dc938 to 007dc943 has its CatchHandler @ 007dcacc */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_019997e0 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 007dca58 to 007dca5b has its CatchHandler @ 007dcb1c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 007dc95c to 007dc963 has its CatchHandler @ 007dcb1c */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 007dc970 to 007dc973 has its CatchHandler @ 007dcae0 */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70[0] = *param_3;
        local_68 = 1;
        local_60 = plVar3;
                    /* try { // try from 007dca14 to 007dca23 has its CatchHandler @ 007dca68 */
        FUN_007dcb3c(param_2,local_70,param_5);
        FUN_007dd388(local_70);
                    /* try { // try from 007dca30 to 007dca33 has its CatchHandler @ 007dca64 */
        FUN_007dd478(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_007dca60;
    }
  }
                    /* try { // try from 007dca5c to 007dca5f has its CatchHandler @ 007dcae0 */
  FUN_006b48cc();
LAB_007dca60:
                    /* try { // try from 007dca60 to 007dca63 has its CatchHandler @ 007dca98 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dca30 with catch @ 007dca64
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dcaec with catch @ 007dcb08
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 007dcb3c  FUN_007dcb3c  size=252

void FUN_007dcb3c(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 007dcb90 to 007dcba3 has its CatchHandler @ 007dcbfc */
      FUN_007dcc38(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 007dcb90 with catch @ 007dcbfc */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 007dcc38  FUN_007dcc38  size=300

void FUN_007dcc38(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  long local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98;
  long local_90;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x10) == 0) ||
     (uVar4 = FUN_00fd844c(*(long *)(param_2 + 0x10)), (uVar4 & 1) != 0)) {
    local_98 = 0;
    local_90 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[8];
    lVar5 = *(long *)(param_2 + 0x10);
    param_2[8] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    local_98 = 0;
    local_90 = 0;
    local_b8[0] = uVar1;
    local_b0 = uVar2;
    local_a8 = lVar5;
    if ((lVar5 != 0) && (uVar4 = FUN_00fd844c(lVar5), (uVar4 & 1) == 0)) {
      local_b0 = 0;
      local_a8 = 0;
      local_a0[0] = uVar1;
      local_98 = uVar2;
      local_90 = lVar5;
    }
  }
  local_70 = PTR_FUN_01999810;
  local_68 = (code *)PTR_FUN_01999818;
  FUN_007dd388(local_b8);
                    /* try { // try from 007dcd08 to 007dcd1b has its CatchHandler @ 007dcd64 */
  FUN_00fd8658(param_1,local_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,local_a0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007dcd88  FUN_007dcd88  size=24

void FUN_007dcd88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_007dce34(param_4,param_1,param_2,param_3);
  return;
}


// ==== 007dcda0  FUN_007dcda0  size=144

undefined8 FUN_007dcda0(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    param_3[8] = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if ((*(long *)(param_2 + 0x10) != 0) && (uVar2 = FUN_00fd844c(), (uVar2 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = param_2[8];
      param_2[8] = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = 0;
      lVar3 = *(long *)(param_3 + 0x10);
      if (lVar3 != 0) {
        if (param_3[8] == '\0') {
          FUN_00fd90b4();
          lVar3 = *(long *)(param_3 + 0x10);
        }
                    /* try { // try from 007dce08 to 007dce0b has its CatchHandler @ 007dce30 */
        FUN_007dbf54(lVar3);
      }
      param_3[8] = uVar1;
      *(undefined8 *)(param_3 + 0x10) = uVar4;
    }
  }
  FUN_007dd388(param_2);
  return 0;
}


// ==== 007dce34  FUN_007dce34  size=180

void FUN_007dce34(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int local_78 [2];
  undefined8 local_70 [3];
  void *local_58;
  void *local_50;
  undefined8 local_28;
  
  if (param_4 != (undefined8 *)0x0) {
    local_70[0] = *param_4;
    *param_4 = 0;
    local_28 = 0;
    local_78[0] = 1;
                    /* try { // try from 007dce78 to 007dce7f has its CatchHandler @ 007dcee8 */
    FUN_007dd0b0(param_2 + 0x88,local_78);
    if (local_78[0] == 0) {
      if (local_58 != (void *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
      FUN_0072ac38(local_70);
    }
    else if (local_78[0] == 1) {
      FUN_018f5594(local_70);
    }
    FUN_018f5594(&local_28);
  }
  FUN_007dcf44(param_1,param_3,param_2 + 0x88);
  return;
}


// ==== 007dcf44  FUN_007dcf44  size=244

void FUN_007dcf44(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_90;
  ulong *puStack_88;
  undefined8 local_80;
  int local_78 [2];
  undefined1 auStack_70 [24];
  void *local_58;
  void *local_50;
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_007dcf9c;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_007dcf9c;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_007dcf9c:
                    /* try { // try from 007dcfa4 to 007dcfaf has its CatchHandler @ 007dd080 */
  local_90 = param_1;
  puStack_88 = param_2;
  local_80 = param_3;
  FUN_007dd2a0(local_78,&local_90);
                    /* try { // try from 007dcfb0 to 007dcfbf has its CatchHandler @ 007dd038 */
  FUN_007dd194(param_1,&local_28,local_78);
  if (local_78[0] == 0) {
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    FUN_0072ac38(auStack_70);
  }
  else if (local_78[0] == 1) {
    FUN_018f5594(auStack_70);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 007dd0b0  FUN_007dd0b0  size=228

int * FUN_007dd0b0(int *param_1,int *param_2)

{
  int iVar1;
  void *__ptr;
  undefined8 uVar2;
  
  if (param_1 != param_2) {
    iVar1 = *param_1;
    *param_1 = 2;
    if (iVar1 == 0) {
      __ptr = *(void **)(param_1 + 8);
      if (__ptr != (void *)0x0) {
        *(void **)(param_1 + 10) = __ptr;
        free(__ptr);
      }
      FUN_0072ac38(param_1 + 2);
    }
    else if (iVar1 == 1) {
      FUN_018f5594(param_1 + 2);
    }
    if (*param_2 == 1) {
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else if (*param_2 == 0) {
      iVar1 = param_2[2];
      *(undefined1 *)(param_2 + 2) = 0;
      *(char *)(param_1 + 2) = (char)iVar1;
      uVar2 = *(undefined8 *)(param_2 + 4);
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined8 *)(param_1 + 4) = uVar2;
      *(char *)(param_1 + 6) = (char)param_2[6];
      *(undefined1 *)(param_2 + 6) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
      uVar2 = *(undefined8 *)(param_2 + 0xe);
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0xe) = uVar2;
    }
    *param_1 = *param_2;
  }
  return param_1;
}


// ==== 007dd194  FUN_007dd194  size=228

void FUN_007dd194(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar5 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar5);
    if ((uVar3 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar5 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        iVar1 = param_3[2];
        *(undefined1 *)(param_3 + 2) = 0;
        *(char *)(lVar5 + 0x90) = (char)iVar1;
        uVar4 = *(undefined8 *)(param_3 + 4);
        param_3[4] = 0;
        param_3[5] = 0;
        *(undefined8 *)(lVar5 + 0x98) = uVar4;
        *(char *)(lVar5 + 0xa0) = (char)param_3[6];
        *(undefined1 *)(param_3 + 6) = 0;
        *(undefined8 *)(lVar5 + 0xa8) = 0;
        *(undefined8 *)(lVar5 + 0xb0) = 0;
        *(undefined8 *)(lVar5 + 0xb8) = 0;
        *(undefined8 *)(lVar5 + 0xa8) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)(param_3 + 10);
        *(undefined8 *)(lVar5 + 0xb8) = *(undefined8 *)(param_3 + 0xc);
        uVar4 = *(undefined8 *)(param_3 + 0xe);
        param_3[8] = 0;
        param_3[9] = 0;
        param_3[10] = 0;
        param_3[0xb] = 0;
        param_3[0xc] = 0;
        param_3[0xd] = 0;
        *(undefined8 *)(lVar5 + 200) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(lVar5 + 0xc0) = uVar4;
      }
                    /* try { // try from 007dd240 to 007dd24b has its CatchHandler @ 007dd27c */
      FUN_00fd9030(lVar5,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 007dd258 to 007dd25f has its CatchHandler @ 007dd278 */
      FUN_007dbf54(lVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007dd274 to 007dd277 has its CatchHandler @ 007dd27c */
  FUN_006b6160();
}


// ==== 007dd2a0  FUN_007dd2a0  size=232

void FUN_007dd2a0(undefined4 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong local_50 [2];
  undefined1 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  piVar4 = *(int **)(param_2 + 0x10);
  if (*piVar4 == 0) {
    iVar1 = piVar4[2];
    uVar5 = *(undefined8 *)(piVar4 + 4);
    iVar2 = piVar4[6];
    uVar8 = *(undefined8 *)(piVar4 + 10);
    uVar7 = *(undefined8 *)(piVar4 + 8);
    uVar6 = *(undefined8 *)(piVar4 + 0xc);
    uStack_18 = *(undefined8 *)(piVar4 + 0x10);
    local_20 = *(undefined8 *)(piVar4 + 0xe);
    *(undefined1 *)(piVar4 + 2) = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *(undefined1 *)(piVar4 + 6) = 0;
    piVar4[8] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0;
    piVar4[0xd] = 0;
    *param_1 = 0;
    local_50[0] = local_50[0] & 0xffffffffffffff00;
    local_50[1] = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    *(char *)(param_1 + 2) = (char)iVar1;
    *(undefined8 *)(param_1 + 4) = uVar5;
    *(char *)(param_1 + 6) = (char)iVar2;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    local_28 = 0;
    uVar5 = *(undefined8 *)(piVar4 + 0xe);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(piVar4 + 0x10);
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    FUN_0072ac38(local_50);
    return;
  }
  if (*piVar4 == 1) {
                    /* try { // try from 007dd33c to 007dd343 has its CatchHandler @ 007dd344 */
    FUN_006b62e4(piVar4 + 2);
  }
  FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dd33c with catch @ 007dd344
                        */
  FUN_01920ec0();
  FUN_018f55f4(local_50);
  uVar3 = local_50[0];
  local_50[0] = 0;
  *param_1 = 1;
  *(ulong *)(param_1 + 2) = uVar3;
  local_8 = 0;
  FUN_018f5594(&local_8);
  FUN_018f5594(local_50);
  FUN_01921060();
  return;
}


// ==== 007dd388  FUN_007dd388  size=112

void FUN_007dd388(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      cVar1 = *(char *)(param_1 + 8);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar3 == 0) {
        return;
      }
      if (cVar1 == '\0') {
        FUN_00fd90b4(lVar3);
      }
                    /* try { // try from 007dd3c4 to 007dd3cb has its CatchHandler @ 007dd3f8 */
      FUN_007dbf54(lVar3);
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd90b4();
        lVar3 = *(long *)(param_1 + 0x10);
      }
                    /* try { // try from 007dd3e4 to 007dd3e7 has its CatchHandler @ 007dd3fc */
      FUN_007dbf54(lVar3);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


// ==== 007dd400  FUN_007dd400  size=120

void FUN_007dd400(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 007dd458 to 007dd45b has its CatchHandler @ 007dd45c */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dd458 with catch @ 007dd45c
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 007dd478  FUN_007dd478  size=104

void FUN_007dd478(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 007dd4c4 to 007dd4c7 has its CatchHandler @ 007dd4e4 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 007dd4d4 to 007dd4db has its CatchHandler @ 007dd4e0 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 007dd508  FUN_007dd508  size=284

void FUN_007dd508(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_80[0] = *param_2;
      *param_2 = 0;
      local_78 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      local_50 = PTR_FUN_01999820;
      local_48 = (code *)PTR_FUN_01999828;
                    /* try { // try from 007dd598 to 007dd5ab has its CatchHandler @ 007dd624 */
      FUN_00fd8658(lVar4,local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_007dd620;
    }
  }
  FUN_006b48cc();
LAB_007dd620:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007dd678  FUN_007dd678  size=252

/* WARNING: Removing unreachable block (ram,0x007dd758) */

void FUN_007dd678(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *local_40;
  char local_38;
  long *local_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dd718 with catch @ 007dd770
                        */
    FUN_0068b1e8();
  }
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)FUN_0068b3fc(0xd0);
                    /* try { // try from 007dd6a4 to 007dd6af has its CatchHandler @ 007dd7ec */
    FUN_00fd852c(plVar2,1,2);
    local_40 = (undefined8 *)0x0;
    *plVar2 = (long)(PTR_DAT_019997e0 + 0x10);
                    /* try { // try from 007dd6c8 to 007dd6cf has its CatchHandler @ 007dd7d8 */
    FUN_007dd478(0);
    if (local_40 != (undefined8 *)0x0) {
      FUN_00fd90b4();
    }
    local_40 = &uStack_28;
    uStack_28 = 0;
    local_38 = '\x01';
    local_30 = plVar2;
                    /* try { // try from 007dd6f0 to 007dd6ff has its CatchHandler @ 007dd784 */
    FUN_007dd98c(param_1,&local_40,1);
    if (local_30 != (long *)0x0) {
      if (local_38 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 007dd718 to 007dd71b has its CatchHandler @ 007dd770 */
      FUN_007dbf54(local_30);
    }
                    /* try { // try from 007dd720 to 007dd723 has its CatchHandler @ 007dd780 */
    FUN_007dd478(*param_1);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar2;
                    /* try { // try from 007dd740 to 007dd747 has its CatchHandler @ 007dd778 */
    FUN_00f55814(&uStack_28);
                    /* try { // try from 007dd74c to 007dd74f has its CatchHandler @ 007dd774 */
    FUN_007dd478(0);
  }
  return;
}


// ==== 007dd800  FUN_007dd800  size=24

void FUN_007dd800(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_007dd874(param_4,param_1,param_2,param_3);
  return;
}


// ==== 007dd818  FUN_007dd818  size=88

undefined8 FUN_007dd818(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_3 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar3;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    if (*param_2 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_2 + 8);
    }
                    /* try { // try from 007dd85c to 007dd85f has its CatchHandler @ 007dd870 */
    FUN_007dbf54(lVar2);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  return 0;
}


// ==== 007dd874  FUN_007dd874  size=188

void FUN_007dd874(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 local_70;
  int local_68 [2];
  undefined8 local_60 [3];
  void *local_48;
  void *local_40;
  
  if (param_4 != (undefined8 *)0x0) {
    local_60[0] = *param_4;
    *param_4 = 0;
    local_70 = 0;
    local_68[0] = 1;
                    /* try { // try from 007dd8b0 to 007dd8b7 has its CatchHandler @ 007dd930 */
    FUN_007dd0b0(param_2 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
      FUN_0072ac38(local_60);
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(local_60);
    }
    FUN_018f5594(&local_70);
  }
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
      FUN_007dbe58(*(undefined8 *)(param_1 + 8),param_2 + 0x88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 007dd98c  FUN_007dd98c  size=292

void FUN_007dd98c(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      local_70 = param_2[2];
      param_2[2] = 0;
      local_80 = *param_2;
      local_50 = PTR_FUN_01999830;
      local_48 = (code *)PTR_FUN_01999838;
                    /* try { // try from 007dda24 to 007dda37 has its CatchHandler @ 007ddab0 */
      FUN_00fd8658(lVar4,&local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,&local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_007ddaac;
    }
  }
  FUN_006b48cc();
LAB_007ddaac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007ddb04  FUN_007ddb04  size=24

void FUN_007ddb04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_007ddb80(param_4,param_1,param_2,param_3);
  return;
}


// ==== 007ddb1c  FUN_007ddb1c  size=96

undefined8 FUN_007ddb1c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar3 = param_2[2];
    param_2[2] = 0;
    param_3[2] = uVar3;
  }
  lVar2 = param_2[2];
  if (lVar2 != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      FUN_00fd90b4();
      lVar2 = param_2[2];
    }
                    /* try { // try from 007ddb68 to 007ddb6b has its CatchHandler @ 007ddb7c */
    FUN_007dbf54(lVar2);
    param_2[2] = 0;
  }
  return 0;
}


// ==== 007ddb80  FUN_007ddb80  size=196

void FUN_007ddb80(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 local_70;
  int local_68 [2];
  undefined8 local_60 [3];
  void *local_48;
  void *local_40;
  
  if (param_4 != (undefined8 *)0x0) {
    local_60[0] = *param_4;
    *param_4 = 0;
    local_70 = 0;
    local_68[0] = 1;
                    /* try { // try from 007ddbbc to 007ddbc3 has its CatchHandler @ 007ddc44 */
    FUN_007dd0b0(param_2 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
      FUN_0072ac38(local_60);
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(local_60);
    }
    FUN_018f5594(&local_70);
  }
  if (param_1[2] == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
      FUN_007dbe58(param_1[2],param_2 + 0x88);
      FUN_00f55a3c(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 007ddca0  FUN_007ddca0  size=120

void FUN_007ddca0(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 007ddcf8 to 007ddcfb has its CatchHandler @ 007ddcfc */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ddcf8 with catch @ 007ddcfc
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 007ddd18  FUN_007ddd18  size=120

void FUN_007ddd18(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 007ddd70 to 007ddd73 has its CatchHandler @ 007ddd74 */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ddd70 with catch @ 007ddd74
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 007ddd90  FUN_007ddd90  size=852

void FUN_007ddd90(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined1 *in_x17;
  undefined1 *extraout_x17;
  char *__ptr;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  pcVar15 = (char *)*param_1;
  __ptr = (char *)param_1[1];
  lVar10 = (long)__ptr - (long)pcVar15 >> 4;
  uVar8 = lVar10 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar13 = param_1[2] - (long)pcVar15 >> 4;
  uVar14 = lVar13 * -0x2492492492492492;
  if (uVar8 <= uVar14) {
    uVar8 = uVar14;
  }
  if (0x124924924924923 < (ulong)(lVar13 * 0x6db6db6db6db6db7)) {
    uVar8 = 0x249249249249249;
  }
  if (uVar8 == 0) {
    lVar13 = 0;
  }
  else {
    if (0x249249249249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = FUN_0068b3fc(uVar8 * 0x70);
    in_x17 = extraout_x17;
  }
  uVar16 = *param_2;
  uVar1 = *param_3;
  cVar2 = *(char *)(param_2 + 2);
  puVar7 = (undefined1 *)(lVar13 + lVar10 * 0x10);
  if (cVar2 == '\0') {
    lVar11 = lVar13 + lVar10 * 0x10;
    *(undefined8 *)(lVar11 + 0x18) = param_2[1];
    *(undefined8 *)(lVar11 + 0x10) = uVar16;
  }
  else {
    *(undefined1 *)(param_2 + 2) = 0;
    lVar11 = lVar13 + lVar10 * 0x10;
    *(undefined8 *)(lVar11 + 0x18) = param_2[1];
    *(undefined8 *)(lVar11 + 0x10) = uVar16;
    uVar19 = param_2[4];
    uVar18 = param_2[7];
    uVar16 = param_2[6];
    *(undefined8 *)(lVar11 + 0x38) = param_2[5];
    *(undefined8 *)(lVar11 + 0x30) = uVar19;
    *(undefined8 *)(lVar11 + 0x48) = uVar18;
    *(undefined8 *)(lVar11 + 0x40) = uVar16;
    uVar16 = param_2[8];
    *(undefined4 *)(lVar11 + 0x58) = *(undefined4 *)(param_2 + 9);
    *(undefined8 *)(lVar11 + 0x50) = uVar16;
    pcVar15 = (char *)*param_1;
    __ptr = (char *)param_1[1];
  }
  lVar10 = lVar13 + lVar10 * 0x10;
  lVar13 = lVar13 + uVar8 * 0x70;
  *(bool *)(lVar10 + 0x20) = cVar2 != '\0';
  *puVar7 = 1;
  *(undefined4 *)(lVar10 + 0x60) = uVar1;
  if (__ptr == pcVar15) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 0x70);
    param_1[2] = lVar13;
  }
  else {
    lVar10 = 0;
    do {
      puVar7[lVar10 + -0x70] = 0;
      if (__ptr[lVar10 + -0x70] != '\0') {
        uVar18 = *(undefined8 *)(__ptr + lVar10 + -0x58);
        uVar16 = *(undefined8 *)(__ptr + lVar10 + -0x60);
        puVar7[lVar10 + -0x50] = 0;
        *(undefined8 *)(puVar7 + lVar10 + -0x58) = uVar18;
        *(undefined8 *)(puVar7 + lVar10 + -0x60) = uVar16;
        if (__ptr[lVar10 + -0x50] != '\0') {
          uVar16 = *(undefined8 *)(__ptr + lVar10 + -0x40);
          in_x17 = puVar7 + lVar10;
          *(undefined8 *)(in_x17 + -0x38) = *(undefined8 *)(__ptr + lVar10 + -0x38);
          *(undefined8 *)(in_x17 + -0x40) = uVar16;
          uVar16 = *(undefined8 *)(__ptr + lVar10 + -0x30);
          *(undefined8 *)(in_x17 + -0x28) = *(undefined8 *)(__ptr + lVar10 + -0x28);
          *(undefined8 *)(in_x17 + -0x30) = uVar16;
          uVar16 = *(undefined8 *)(__ptr + lVar10 + -0x20);
          *(undefined4 *)(in_x17 + -0x18) = *(undefined4 *)(__ptr + lVar10 + -0x18);
          *(undefined8 *)(in_x17 + -0x20) = uVar16;
          puVar7[lVar10 + -0x50] = 1;
          if (__ptr[lVar10 + -0x50] != '\0') {
            __ptr[lVar10 + -0x50] = '\0';
          }
        }
        puVar7[lVar10 + -0x70] = 1;
        if (__ptr[lVar10 + -0x70] != '\0') {
          if (__ptr[lVar10 + -0x50] != '\0') {
            __ptr[lVar10 + -0x50] = '\0';
          }
          __ptr[lVar10 + -0x70] = '\0';
        }
      }
      uVar17 = *(uint *)(__ptr + lVar10 + -0x10);
      lVar11 = lVar10 + -0x70;
      *(uint *)(puVar7 + lVar10 + -0x10) = uVar17;
      lVar10 = lVar11;
    } while ((long)pcVar15 - (long)__ptr != lVar11);
    __ptr = (char *)*param_1;
    pcVar15 = (char *)param_1[1];
    *param_1 = (long)(puVar7 + lVar11);
    param_1[1] = (long)(puVar7 + 0x70);
    param_1[2] = lVar13;
    if ((long)pcVar15 - (long)__ptr != 0) {
      uVar8 = ((long)pcVar15 - (long)__ptr) - 0x70;
      pcVar9 = pcVar15;
      if (0x6f < uVar8) {
        uVar8 = uVar8 / 0x70 + 1;
        uVar12 = uVar8 & 0x7fffffffffffffe;
        pcVar9 = pcVar15 + uVar12 * -0x70;
        pcVar15 = pcVar15 + -0x70;
        uVar14 = uVar12;
        do {
          cVar2 = *pcVar15;
          if (cVar2 != '\0') {
            uVar17 = (uint)(byte)pcVar15[0x20];
          }
          cVar3 = pcVar15[-0x70];
          if (cVar3 != '\0') {
            in_x17 = (undefined1 *)(ulong)(byte)pcVar15[-0x50];
          }
          bVar5 = ((ulong)in_x17 & 0xff) != 0;
          in_x17 = (undefined1 *)(ulong)bVar5;
          if ((cVar2 != '\0') && ((uVar17 & 0xff) != 0)) {
            pcVar15[0x20] = '\0';
          }
          uVar17 = (uint)(cVar3 != '\0' && bVar5);
          if (uVar17 != 0) {
            pcVar15[-0x50] = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar15 = '\0';
          }
          if (cVar3 != '\0') {
            pcVar15[-0x70] = '\0';
          }
          uVar14 = uVar14 - 2;
          pcVar15 = pcVar15 + -0xe0;
        } while (uVar14 != 0);
        if (uVar8 == uVar12) goto LAB_007de064;
      }
      do {
        pcVar15 = pcVar9 + -0x70;
        if (*pcVar15 != '\0') {
          if (pcVar9[-0x50] != '\0') {
            pcVar9[-0x50] = '\0';
          }
          pcVar9[-0x70] = '\0';
        }
        pcVar9 = pcVar15;
      } while (__ptr != pcVar15);
    }
  }
LAB_007de064:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007de0e4  FUN_007de0e4  size=148

void FUN_007de0e4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 007de144 to 007de14b has its CatchHandler @ 007de178 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 007de164 to 007de167 has its CatchHandler @ 007de17c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


