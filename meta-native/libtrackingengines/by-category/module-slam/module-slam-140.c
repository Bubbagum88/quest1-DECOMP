// module-slam part 140 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d72e74  FUN_00d72e74  [none]
//   00d731f4  FUN_00d731f4  [none]
//   00d73520  FUN_00d73520  [none]
//   00d73890  FUN_00d73890  [none]
//   00d73b3c  FUN_00d73b3c  [none]
//   00d73db4  FUN_00d73db4  [none]
//   00d73dd8  FUN_00d73dd8  [none]
//   00d73dec  FUN_00d73dec  [none]
//   00d73df4  FUN_00d73df4  [none]
//   00d73e3c  FUN_00d73e3c  [none]
//   00d73e48  FUN_00d73e48  [none]
//   00d73f78  FUN_00d73f78  [none]
//   00d74300  FUN_00d74300  [none]
//   00d74b54  FUN_00d74b54  [none]
//   00d74b78  FUN_00d74b78  [none]
//   00d74b8c  FUN_00d74b8c  [none]
//   00d74b98  FUN_00d74b98  [none]
//   00d74be0  FUN_00d74be0  [none]
//   00d74bec  FUN_00d74bec  [none]
//   00d74d68  FUN_00d74d68  [none]
//   00d74e5c  FUN_00d74e5c  [none]
//   00d75170  FUN_00d75170  [none]
//   00d75274  FUN_00d75274  [none]
//   00d75444  FUN_00d75444  [none]
//   00d75584  FUN_00d75584  [none]
//   00d755a8  FUN_00d755a8  [none]
//   00d755bc  FUN_00d755bc  [none]
//   00d755c4  FUN_00d755c4  [none]
//   00d7560c  FUN_00d7560c  [none]
//   00d75618  FUN_00d75618  [none]
//   00d756dc  FUN_00d756dc  [none]
//   00d757d0  FUN_00d757d0  [none]
//   00d75918  FUN_00d75918  [none]
//   00d75cfc  FUN_00d75cfc  [none]
//   00d75d20  FUN_00d75d20  [none]
//   00d75d34  FUN_00d75d34  [none]
//   00d75d70  FUN_00d75d70  [none]
//   00d75db8  FUN_00d75db8  [none]
//   00d75eec  FUN_00d75eec  [none]
//   00d75ff4  FUN_00d75ff4  [none]
//   00d76114  FUN_00d76114  [none]
//   00d76488  FUN_00d76488  [none]
//   00d76628  FUN_00d76628  [none]
//   00d7680c  FUN_00d7680c  [none]
//   00d769b8  FUN_00d769b8  [none]
//   00d769dc  FUN_00d769dc  [none]
//   00d769f0  FUN_00d769f0  [none]
//   00d769f8  FUN_00d769f8  [none]
//   00d76a40  FUN_00d76a40  [none]
//   00d76a4c  FUN_00d76a4c  [none]
//   00d770fc  FUN_00d770fc  [none]
//   00d77120  FUN_00d77120  [none]
//   00d77134  FUN_00d77134  [none]
//   00d77140  FUN_00d77140  [none]
//   00d77188  FUN_00d77188  [none]
//   00d77194  FUN_00d77194  [none]
//   00d772d0  FUN_00d772d0  [none]
//   00d774b4  FUN_00d774b4  [none]
//   00d77760  FUN_00d77760  [none]
//   00d777c8  FUN_00d777c8  [none]
//   00d77848  FUN_00d77848  [none]
//   00d77ad8  FUN_00d77ad8  [none]
//   00d77aec  FUN_00d77aec  [none]
//   00d77e10  FUN_00d77e10  [none]
//   00d77e70  FUN_00d77e70  [none]
//   00d77ec4  FUN_00d77ec4  [none]
//   00d77ed4  FUN_00d77ed4  [none]
//   00d77ee0  FUN_00d77ee0  [none]
//   00d77fd4  FUN_00d77fd4  [none]
//   00d77ffc  FUN_00d77ffc  [none]
//   00d78084  FUN_00d78084  [none]
//   00d7813c  FUN_00d7813c  [none]
//   00d7829c  FUN_00d7829c  [none]
//   00d78394  FUN_00d78394  [none]
//   00d783e4  FUN_00d783e4  [none]
//   00d78674  FUN_00d78674  [none]
//   00d78688  FUN_00d78688  [none]
//   00d786d8  FUN_00d786d8  [none]
//   00d78730  FUN_00d78730  [none]
//   00d7873c  FUN_00d7873c  [none]
//   00d78748  FUN_00d78748  [none]
//   00d78838  FUN_00d78838  [none]
//   00d78860  FUN_00d78860  [none]
//   00d788e8  FUN_00d788e8  [none]
//   00d78a04  FUN_00d78a04  [none]
//   00d78d34  FUN_00d78d34  [none]
//   00d79028  FUN_00d79028  [none]
//   00d7914c  FUN_00d7914c  [none]
//   00d79294  FUN_00d79294  [none]
//   00d795c8  FUN_00d795c8  [none]
//   00d798c0  FUN_00d798c0  [none]
//   00d799dc  FUN_00d799dc  [none]
//   00d79b68  FUN_00d79b68  [none]
//   00d79bb0  FUN_00d79bb0  [none]
//   00d79d48  FUN_00d79d48  [none]
//   00d79fa8  FUN_00d79fa8  [none]
//   00d7a31c  FUN_00d7a31c  [none]
//   00d7a340  FUN_00d7a340  [none]
//   00d7a354  FUN_00d7a354  [none]
//   00d7a3d8  FUN_00d7a3d8  [none]
//   00d7a420  FUN_00d7a420  [none]
//   00d7a42c  FUN_00d7a42c  [none]
//   00d7a534  FUN_00d7a534  [none]
//   00d7a618  FUN_00d7a618  [none]
//   00d7af80  FUN_00d7af80  [none]
//   00d7afa4  FUN_00d7afa4  [none]
//   00d7afb8  FUN_00d7afb8  [none]
//   00d7afc4  FUN_00d7afc4  [none]
//   00d7b00c  FUN_00d7b00c  [none]
//   00d7b018  FUN_00d7b018  [none]
//   00d7b190  FUN_00d7b190  [none]
//   00d7b504  FUN_00d7b504  [none]
//   00d7b730  FUN_00d7b730  [none]
//   00d7b9ac  FUN_00d7b9ac  [none]
//   00d7b9d0  FUN_00d7b9d0  [none]
//   00d7b9e4  FUN_00d7b9e4  [none]
//   00d7b9ec  FUN_00d7b9ec  [none]
//   00d7ba34  FUN_00d7ba34  [none]
//   00d7ba40  FUN_00d7ba40  [none]
//   00d7bb04  FUN_00d7bb04  [none]
//   00d7bcb8  FUN_00d7bcb8  [none]
//   00d7c09c  FUN_00d7c09c  [none]
//   00d7c0c0  FUN_00d7c0c0  [none]
//   00d7c0d4  FUN_00d7c0d4  [none]
//   00d7c110  FUN_00d7c110  [none]
//   00d7c158  FUN_00d7c158  [none]
//   00d7c34c  FUN_00d7c34c  [none]
//   00d7c498  FUN_00d7c498  [none]
//   00d7c700  FUN_00d7c700  [none]
//   00d7c844  FUN_00d7c844  [none]
//   00d7ca9c  FUN_00d7ca9c  [none]
//   00d7cc80  FUN_00d7cc80  [none]
//   00d7cca4  FUN_00d7cca4  [none]
//   00d7ccb8  FUN_00d7ccb8  [none]
//   00d7cd44  FUN_00d7cd44  [none]
//   00d7cd8c  FUN_00d7cd8c  [none]
//   00d7cd98  FUN_00d7cd98  [none]
//   00d7cf40  FUN_00d7cf40  [none]
//   00d7d324  FUN_00d7d324  [none]
//   00d7d348  FUN_00d7d348  [none]
//   00d7d35c  FUN_00d7d35c  [none]
//   00d7d398  FUN_00d7d398  [none]
//   00d7d3e0  FUN_00d7d3e0  [none]
//   00d7d52c  FUN_00d7d52c  [none]
//   00d7d664  FUN_00d7d664  [none]

// ==== 00d72e74  FUN_00d72e74  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d72e74(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0a70;
  uStack_48 = _UNK_00412ba8;
  local_50 = _DAT_00412ba0;
  *(undefined1 *)((long)local_40 + 0x6a) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 0x62);
  uVar20 = *(undefined8 *)(puVar4 + 0x5a);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar23 = *(undefined8 *)(puVar4 + 0x58);
  uVar22 = *(undefined8 *)(puVar4 + 0x50);
  uVar26 = *(undefined8 *)(puVar4 + 8);
  uVar25 = *(undefined8 *)puVar4;
  uVar19 = *(undefined8 *)(puVar4 + 0x18);
  uVar18 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar24;
  local_40[0xb] = uVar23;
  local_40[10] = uVar22;
  *(undefined8 *)((long)local_40 + 0x62) = uVar21;
  *(undefined8 *)((long)local_40 + 0x5a) = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar26;
  *local_40 = uVar25;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
                    /* try { // try from 00d72edc to 00d72ee7 has its CatchHandler @ 00d731d8 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d72f74 to 00d7307b has its CatchHandler @ 00d731c4 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d73008;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d72fe8:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d73194:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d72fe8;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d72fe8;
      goto LAB_00d73194;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d73008:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d731f4  FUN_00d731f4  size=752

void FUN_00d731f4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long local_68;
  long *local_60;
  uint local_54;
  long local_50;
  uint local_48;
  long local_38;
  
  plVar9 = (long *)*param_2;
  lVar4 = *plVar9;
  local_60 = (long *)plVar9[1];
  local_68 = lVar4;
  if (local_60 != (long *)0x0) {
    FUN_0192a820(1,local_60 + 1);
  }
  local_38 = lVar4;
  if (lVar4 == 0) {
    uVar10 = 0;
    plVar1 = local_60;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d73278 to 00d732cb has its CatchHandler @ 00d734e4 */
      FUN_0079533c(param_1 + 0x78,&local_68);
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)local_60;
      if (local_60 != (long *)0x0) {
        FUN_0192a820(1,local_60 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_38);
    if (lVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar10 + 1;
      local_50 = local_38;
      local_48 = uVar10;
      FUN_00d39de8(param_1 + 0x50,&local_50,&local_50);
      uVar10 = uVar10 | 0x80000000;
      plVar1 = local_60;
    }
    else {
      uVar10 = *(uint *)(lVar4 + 0x18);
      plVar1 = local_60;
    }
  }
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "id";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar8 = *(undefined8 *)(lVar4 + 0x20);
  local_54 = uVar10;
  FUN_00d48b2c(uVar8);
  FUN_00d48f14(uVar8);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_54);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
  if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if ((int)local_54 < 0) {
    lVar7 = *plVar9;
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
    FUN_00d48b2c(uVar8);
    FUN_00d73520(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d73b3c();
    FUN_00d73890(uVar8,lVar7,uVar3);
    lVar5 = *(long *)(lVar4 + 0x20);
    lVar7 = *(long *)(lVar5 + 0x101a8);
    lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
    if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
      *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
    }
  }
  return;
}


// ==== 00d73520  FUN_00d73520  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d73520(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 8);
  uVar20 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a08a0;
  uVar19 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a08a0 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00d73578 to 00d73583 has its CatchHandler @ 00d73874 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d73610 to 00d73717 has its CatchHandler @ 00d73860 */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d736a4;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d73684:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d73830:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d73684;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d73684;
      goto LAB_00d73830;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d736a4:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d73890  FUN_00d73890  size=684

void FUN_00d73890(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  int local_58;
  int iStack_54;
  int *local_48;
  
  iStack_54 = (**(code **)(*param_2 + 0x80))(param_2);
  local_58 = (int)(short)iStack_54;
  iStack_54 = iStack_54 >> 0x10;
  FUN_00d0f4fc(&local_68,param_2);
  uVar6 = *local_68;
  puVar7 = (undefined8 *)local_68[1];
  uVar8 = local_68[2];
  uVar9 = local_68[3];
  uVar10 = local_68[4];
  free(local_68);
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  local_80 = uVar9;
  uStack_78 = uVar10;
  local_70 = uVar6;
  local_68 = puVar7;
  local_60 = uVar8;
  FUN_00d48b2c(uVar4);
  FUN_00d4b2d0(uVar4);
  local_48 = &local_58;
  FUN_00d4b640(&local_48,*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20));
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_70);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d65d5c(uVar4);
  FUN_00d660cc(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_68);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d65d5c(uVar4);
  FUN_00d660cc(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_80);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d73b3c  FUN_00d73b3c  size=604

undefined4 FUN_00d73b3c(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0a78 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0a78), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0a80 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a0a78);
  }
  puVar4 = PTR_DAT_019a0a80;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0a80,PTR_DAT_019a0a80);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar3 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar4;
  local_2c = 0;
                    /* try { // try from 00d73bb0 to 00d73bc7 has its CatchHandler @ 00d73d98 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d73c30 to 00d73c4f has its CatchHandler @ 00d73d9c */
    FUN_00d48b2c(uVar10);
    FUN_00d48f14(uVar10);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_30);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar2 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar2 != 0) {
      lVar7 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
  }
  uVar5 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar5;
}


// ==== 00d73db4  FUN_00d73db4  size=36

void FUN_00d73db4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0a58 + 0x10);
  return;
}


// ==== 00d73dd8  FUN_00d73dd8  size=20

void FUN_00d73dd8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0a58 + 0x10);
  return;
}


// ==== 00d73dec  FUN_00d73dec  size=8

void FUN_00d73dec(long param_1)

{
  FUN_00d73e48(param_1 + 8);
  return;
}


// ==== 00d73df4  FUN_00d73df4  size=72

long FUN_00d73df4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0a88) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0a88),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d73e3c  FUN_00d73e3c  size=12

undefined * FUN_00d73e3c(void)

{
  return PTR_PTR_019a0a90;
}


// ==== 00d73e48  FUN_00d73e48  size=304

void FUN_00d73e48(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar5 = *param_2;
  uVar6 = *param_3;
  FUN_00d729e4(lVar5);
  local_38 = FUN_00d6884c(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d73f78(uVar6);
  FUN_00d74300(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d73f78  FUN_00d73f78  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d73f78(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x90);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0a98;
  uStack_48 = _UNK_004158a8;
  local_50 = _DAT_004158a0;
  *(undefined1 *)(local_40 + 0x11) = 0;
  uVar23 = *(undefined8 *)(puVar4 + 0x60);
  uVar22 = *(undefined8 *)(puVar4 + 0x78);
  uVar21 = *(undefined8 *)(puVar4 + 0x70);
  uVar20 = *(undefined8 *)(puVar4 + 8);
  uVar19 = *(undefined8 *)puVar4;
  uVar26 = *(undefined8 *)(puVar4 + 0x18);
  uVar25 = *(undefined8 *)(puVar4 + 0x10);
  uVar6 = *(undefined8 *)(puVar4 + 0x80);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar23;
  local_40[0xf] = uVar22;
  local_40[0xe] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x28);
  uVar23 = *(undefined8 *)(puVar4 + 0x20);
  uVar22 = *(undefined8 *)(puVar4 + 0x38);
  uVar21 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar20;
  *local_40 = uVar19;
  local_40[3] = uVar26;
  local_40[2] = uVar25;
  uVar26 = *(undefined8 *)(puVar4 + 0x48);
  uVar25 = *(undefined8 *)(puVar4 + 0x40);
  uVar20 = *(undefined8 *)(puVar4 + 0x58);
  uVar19 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x10] = uVar6;
  local_40[5] = uVar24;
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
  local_40[9] = uVar26;
  local_40[8] = uVar25;
  local_40[0xb] = uVar20;
  local_40[10] = uVar19;
                    /* try { // try from 00d73fe8 to 00d73ff3 has its CatchHandler @ 00d742e4 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00d74080 to 00d74187 has its CatchHandler @ 00d742d0 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d74114;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00d740f4:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00d742a0:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00d740f4;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00d740f4;
      goto LAB_00d742a0;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00d74114:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d74300  FUN_00d74300  size=608

void FUN_00d74300(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  plVar7 = (long *)*param_2;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *plVar7;
  uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
            0x10) = "valid";
  lVar2 = *(long *)(lVar2 + 0x20);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d6b0(uVar6);
  uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (lVar8 == 0) {
    local_38 = 0;
    FUN_00d49640(uVar6,&local_38);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  else {
    local_34 = 1;
    FUN_00d49640(uVar6,&local_34);
    lVar3 = *(long *)(lVar2 + 0x20);
    lVar8 = *(long *)(lVar3 + 0x101a8);
    lVar4 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
    lVar2 = 0;
    if (lVar4 != 0) {
      lVar2 = (lVar4 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar3 + 0x101a8) = lVar8 + -1;
    if (0x153 < (lVar2 - (lVar8 + *(long *)(lVar3 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
      *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
    }
    lVar8 = *plVar7;
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar2 = *(long *)(lVar2 + 0x20);
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
    FUN_00d48b2c(uVar6);
    FUN_00d73520(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d73b3c();
    FUN_00d73890(uVar6,lVar8,uVar1);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  if (0x153 < lVar2 + 1U) {
    free(*(void **)(lVar8 + -8));
    plVar7[1] = plVar7[1] + -8;
  }
  return;
}


// ==== 00d74b54  FUN_00d74b54  size=36

void FUN_00d74b54(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0aa0 + 0x10);
  return;
}


// ==== 00d74b78  FUN_00d74b78  size=20

void FUN_00d74b78(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0aa0 + 0x10);
  return;
}


// ==== 00d74b8c  FUN_00d74b8c  size=12

void FUN_00d74b8c(long param_1,undefined8 *param_2)

{
  FUN_00d74bec(param_1 + 8,*param_2);
  return;
}


// ==== 00d74b98  FUN_00d74b98  size=72

long FUN_00d74b98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0ab0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0ab0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d74be0  FUN_00d74be0  size=12

undefined * FUN_00d74be0(void)

{
  return PTR_PTR_019a0ab8;
}


// ==== 00d74bec  FUN_00d74bec  size=316

void FUN_00d74bec(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d74c58 to 00d74c5b has its CatchHandler @ 00d74d2c */
  FUN_00d74d68(lVar3,&local_38);
                    /* try { // try from 00d74c5c to 00d74c6b has its CatchHandler @ 00d74d28 */
  FUN_00d69bbc(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar5 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d74d68  FUN_00d74d68  size=244

void FUN_00d74d68(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d74e5c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d74e5c  FUN_00d74e5c  size=668

void FUN_00d74e5c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "id";
  FUN_00d4f044(lVar3,&local_50);
  if ((int)local_50 < 0) {
    plVar4 = (long *)FUN_0068b3fc(0x78);
    plVar4[0xe] = 0;
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    puVar1 = PTR_DAT_019a0910;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d74f7c to 00d74f83 has its CatchHandler @ 00d7515c */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0918;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d74fc4 to 00d74fdb has its CatchHandler @ 00d75100 */
    lVar3 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar5 + 1);
    plVar7 = *(long **)(lVar3 + 0x20);
    *(long **)(lVar3 + 0x18) = plVar4;
    *(long **)(lVar3 + 0x20) = plVar5;
    if ((plVar7 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 != 0)
       ) {
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
               (uVar6 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d75074 to 00d7507b has its CatchHandler @ 00d750f8 */
    FUN_00d75170(lVar3,plVar4);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar4;
    param_2[1] = plVar5;
  }
  else {
    FUN_00d4ee44(&local_60,param_1,local_50);
    plVar4 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar5 = (long *)*param_2;
    plVar7 = (long *)plVar5[1];
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)plVar4;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar3 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d75170  FUN_00d75170  size=260

void FUN_00d75170(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00d75274(lVar10);
  FUN_00d75444(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar2 = *(long *)(lVar5 + 0x10190);
  lVar3 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar10 - (lVar2 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar10 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar10 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d75274  FUN_00d75274  size=464

undefined4 FUN_00d75274(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0ac0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0ac0), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0ac8 = 0xb6333a8cb7b3b108;
    FUN_01921464(PTR_DAT_019a0ac0);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a0ac8;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0xa0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar4) {
LAB_00d753dc:
              return (int)plVar7[3];
            }
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (plVar7[2] == uVar4) goto LAB_00d753dc;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar1 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar3,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0ac8,PTR_DAT_019a0ac8,&local_14);
  return local_14;
}


// ==== 00d75444  FUN_00d75444  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d75444(long param_1,long param_2,undefined8 param_3)

{
  undefined *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  uint local_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ushort local_88 [2];
  int local_84;
  undefined8 *local_80;
  undefined8 uStack_78;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  FUN_00d4f5c4(*(undefined8 *)(param_1 + 0x20),local_88);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),&local_90);
  FUN_00d67de4(*(undefined8 *)(param_1 + 0x20),&local_a0);
  FUN_00d67de4(*(undefined8 *)(param_1 + 0x20),&local_b0);
  local_58 = local_90;
  local_128 = PTR_DAT_019a0910 + 0x10;
  local_110 = (uint)local_88[0] | local_84 << 0x10;
  local_80 = &local_58;
  local_108 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uStack_48 = uStack_98;
  local_50 = local_a0;
  uStack_38 = uStack_a8;
  uStack_40 = local_b0;
  uStack_118 = _UNK_00413868;
  local_120 = _DAT_00413860;
  uStack_78 = 5;
                    /* try { // try from 00d754fc to 00d75507 has its CatchHandler @ 00d75568 */
  FUN_00d6a3dc(&local_128,&local_80);
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  *(undefined8 *)(param_2 + 0x20) = local_108;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_10c,local_110);
  *(undefined8 *)(param_2 + 0x10) = uStack_118;
  *(undefined8 *)(param_2 + 8) = local_120;
  *(undefined8 *)(param_2 + 0x30) = uStack_f8;
  *(undefined8 *)(param_2 + 0x28) = local_100;
  *(undefined8 *)(param_2 + 0x40) = uStack_e8;
  *(undefined8 *)(param_2 + 0x38) = local_f0;
  *(undefined8 *)(param_2 + 0x48) = local_e0;
  *(undefined8 *)(param_2 + 0x58) = uStack_d0;
  *(undefined8 *)(param_2 + 0x50) = local_d8;
  *(undefined8 *)(param_2 + 0x68) = uStack_c0;
  *(undefined8 *)(param_2 + 0x60) = local_c8;
  *(undefined8 *)(param_2 + 0x70) = local_b8;
  return;
}


// ==== 00d75584  FUN_00d75584  size=36

void FUN_00d75584(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0aa8 + 0x10);
  return;
}


// ==== 00d755a8  FUN_00d755a8  size=20

void FUN_00d755a8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0aa8 + 0x10);
  return;
}


// ==== 00d755bc  FUN_00d755bc  size=8

void FUN_00d755bc(long param_1)

{
  FUN_00d75618(param_1 + 8);
  return;
}


// ==== 00d755c4  FUN_00d755c4  size=72

long FUN_00d755c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0ad0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0ad0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7560c  FUN_00d7560c  size=12

undefined * FUN_00d7560c(void)

{
  return PTR_PTR_019a0ad8;
}


// ==== 00d75618  FUN_00d75618  size=164

void FUN_00d75618(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d75684 to 00d75687 has its CatchHandler @ 00d756c0 */
  FUN_00d756dc(lVar2,&ppvStack_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d75690 to 00d75697 has its CatchHandler @ 00d756bc */
  uVar3 = FUN_00d6deb4(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d756dc  FUN_00d756dc  size=244

void FUN_00d756dc(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d757d0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d757d0  FUN_00d757d0  size=308

void FUN_00d757d0(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  void *__ptr;
  ulong uVar4;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x78);
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a0910;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
               (uVar4 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d758c4 to 00d758cb has its CatchHandler @ 00d75904 */
    FUN_00d75170(lVar2,plVar3);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d75918  FUN_00d75918  size=788

void FUN_00d75918(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f310;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f308 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f308), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f320,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f308);
  }
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d75bb8;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a0ae0);
      if (iVar4 == 0) goto LAB_00d75bb8;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0ae8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d75a04:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d75a04;
  }
  local_120[0] = PTR_DAT_019a0af0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d75a54:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d75a54;
  }
  local_120[0] = PTR_PTR_019a0af8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d75aa0 to 00d75aa3 has its CatchHandler @ 00d75c30 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d75ae4 to 00d75ae7 has its CatchHandler @ 00d75c2c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d75ae8 to 00d75aff has its CatchHandler @ 00d75c34 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d75b28:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d75b28;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d75b58:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d75b58;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d75b88:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d75b88;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d75bb8;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d75bb8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d75cfc  FUN_00d75cfc  size=36

void FUN_00d75cfc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ae8 + 0x10);
  return;
}


// ==== 00d75d20  FUN_00d75d20  size=20

void FUN_00d75d20(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ae8 + 0x10);
  return;
}


// ==== 00d75d34  FUN_00d75d34  size=60

void FUN_00d75d34(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d75dc4(uVar1);
  uVar2 = FUN_00d75eec(uVar2,param_4);
  FUN_00d75ff4(uVar1,uVar2);
  return;
}


// ==== 00d75d70  FUN_00d75d70  size=72

long FUN_00d75d70(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0b00) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0b00),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d75db8  FUN_00d75db8  size=12

undefined * FUN_00d75db8(void)

{
  return PTR_PTR_019a0b08;
}


// ==== 00d75eec  FUN_00d75eec  size=264

undefined8 FUN_00d75eec(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0af8;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d76114(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d76114(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d75ff4  FUN_00d75ff4  size=180

/* WARNING: Removing unreachable block (ram,0x00d76060) */
/* WARNING: Removing unreachable block (ram,0x00d76080) */

void FUN_00d75ff4(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d76020 to 00d76027 has its CatchHandler @ 00d760a8 */
  local_30 = param_2;
  FUN_00d76488(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d76114  FUN_00d76114  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d76114(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d76150 to 00d7618b has its CatchHandler @ 00d7646c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d761ac;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d761ac:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d761b0 to 00d761bb has its CatchHandler @ 00d7644c */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d761bc to 00d761cf has its CatchHandler @ 00d76428 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d761e8 to 00d761f7 has its CatchHandler @ 00d76404 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d76210 to 00d76217 has its CatchHandler @ 00d763e0 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d76248 to 00d76253 has its CatchHandler @ 00d763ac */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d76284 to 00d7628b has its CatchHandler @ 00d76388 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d762a4 to 00d762b3 has its CatchHandler @ 00d76364 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d762d0 to 00d76307 has its CatchHandler @ 00d76308 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d76488  FUN_00d76488  size=356

void FUN_00d76488(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d76508 to 00d7655b has its CatchHandler @ 00d765ec */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d7680c();
    FUN_00d76628(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d76628  FUN_00d76628  size=484

void FUN_00d76628(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  
  iStack_74 = (**(code **)(*param_2 + 0x80))(param_2);
  local_78 = (int)(short)iStack_74;
  iStack_74 = iStack_74 >> 0x10;
  FUN_00d0f4fc(&local_b8,param_2);
  uVar5 = local_b8[4];
  puVar4 = (undefined8 *)local_b8[3];
  uVar3 = local_b8[6];
  uVar2 = local_b8[5];
  uVar6 = *local_b8;
  uVar7 = local_b8[1];
  uVar8 = local_b8[2];
  uVar9 = local_b8[7];
  free(local_b8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_b8 = puVar4;
  uStack_b0 = uVar5;
  local_a8 = uVar2;
  uStack_a0 = uVar3;
  local_98 = uVar9;
  uStack_90 = uVar7;
  local_88 = uVar8;
  uStack_80 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_78,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_78 | 4,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&uStack_80,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_90,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_88,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b8,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_b0,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_a8,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_a0,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_98,8);
  return;
}


// ==== 00d7680c  FUN_00d7680c  size=404

undefined4 FUN_00d7680c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0b10 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0b10), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0b18 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0b10);
  }
  puVar2 = PTR_DAT_019a0b18;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0b18,PTR_DAT_019a0b18);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00d76880 to 00d768b7 has its CatchHandler @ 00d769a0 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d769b8  FUN_00d769b8  size=36

void FUN_00d769b8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0af0 + 0x10);
  return;
}


// ==== 00d769dc  FUN_00d769dc  size=20

void FUN_00d769dc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0af0 + 0x10);
  return;
}


// ==== 00d769f0  FUN_00d769f0  size=8

void FUN_00d769f0(long param_1)

{
  FUN_00d76a4c(param_1 + 8);
  return;
}


// ==== 00d769f8  FUN_00d769f8  size=72

long FUN_00d769f8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0b20) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0b20),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d76a40  FUN_00d76a40  size=12

undefined * FUN_00d76a40(void)

{
  return PTR_PTR_019a0b28;
}


// ==== 00d76a4c  FUN_00d76a4c  size=188

void FUN_00d76a4c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d75dc4(lVar3);
  lVar2 = FUN_00d75eec(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d7680c();
    FUN_00d76628(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d770fc  FUN_00d770fc  size=36

void FUN_00d770fc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0b30 + 0x10);
  return;
}


// ==== 00d77120  FUN_00d77120  size=20

void FUN_00d77120(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0b30 + 0x10);
  return;
}


// ==== 00d77134  FUN_00d77134  size=12

void FUN_00d77134(long param_1,undefined8 *param_2)

{
  FUN_00d77194(param_1 + 8,*param_2);
  return;
}


// ==== 00d77140  FUN_00d77140  size=72

long FUN_00d77140(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0b40) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0b40),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d77188  FUN_00d77188  size=12

undefined * FUN_00d77188(void)

{
  return PTR_PTR_019a0b48;
}


// ==== 00d77194  FUN_00d77194  size=252

void FUN_00d77194(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_40 = &local_30;
  local_30 = 0;
                    /* try { // try from 00d771bc to 00d771c3 has its CatchHandler @ 00d77294 */
  FUN_00d774b4(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d771c4 to 00d771d3 has its CatchHandler @ 00d77290 */
  FUN_00d772d0(&local_40,&local_30,param_4);
  plVar2 = local_38;
  puVar1 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = (long)puVar1;
  param_3[1] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d772d0  FUN_00d772d0  size=424

void FUN_00d772d0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined *local_28;
  
  local_28 = PTR_PTR_019a0af8;
  local_48 = param_3;
  local_38 = param_3;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb70), puVar3 = PTR_DAT_0199eb78, iVar6 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined **)(puVar3 + 0x28) = puVar3 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar7 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_48);
  if (lVar7 == 0) {
    FUN_00d79fa8(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d79fa8(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d77368:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d77394 to 00d7739f has its CatchHandler @ 00d77478 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d773c4;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d773cc;
LAB_00d773c4:
  if (local_40 != (long *)0x0) {
LAB_00d773cc:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d77368;
}


// ==== 00d774b4  FUN_00d774b4  size=568

void FUN_00d774b4(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0xb0);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    plVar5[0x11] = 0;
    plVar5[0x10] = 0;
    plVar5[0x13] = 0;
    plVar5[0x12] = 0;
    plVar5[0x15] = 0;
    plVar5[0x14] = 0;
    puVar1 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d775a0 to 00d775a7 has its CatchHandler @ 00d7771c */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0b58;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d775e8 to 00d775ff has its CatchHandler @ 00d776ec */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d77658 to 00d7766f has its CatchHandler @ 00d7772c */
    uVar3 = FUN_00d79bb0(lVar4);
    FUN_00d79d48(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d3b588(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d77760  FUN_00d77760  size=104

void FUN_00d77760(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0xb0);
  puVar1 = PTR_DAT_019a0b50;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x68);
  lVar3 = *(long *)(param_2 + 0x60);
  lVar7 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x30);
  lVar9 = *(long *)(param_2 + 0x48);
  lVar8 = *(long *)(param_2 + 0x40);
  plVar2[0xb] = *(long *)(param_2 + 0x58);
  plVar2[10] = lVar5;
  plVar2[0xd] = lVar4;
  plVar2[0xc] = lVar3;
  plVar2[7] = lVar7;
  plVar2[6] = lVar6;
  plVar2[9] = lVar9;
  plVar2[8] = lVar8;
  lVar4 = *(long *)(param_2 + 0x78);
  lVar3 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x88);
  lVar5 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x98);
  lVar7 = *(long *)(param_2 + 0x90);
  lVar10 = *(long *)(param_2 + 0xa8);
  lVar9 = *(long *)(param_2 + 0xa0);
  *param_1 = plVar2;
  plVar2[0xf] = lVar4;
  plVar2[0xe] = lVar3;
  plVar2[0x11] = lVar6;
  plVar2[0x10] = lVar5;
  plVar2[0x13] = lVar8;
  plVar2[0x12] = lVar7;
  plVar2[0x15] = lVar10;
  plVar2[0x14] = lVar9;
  return;
}


// ==== 00d777c8  FUN_00d777c8  size=100

void FUN_00d777c8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long local_58 [3];
  long local_40;
  undefined8 uStack_38;
  long *local_30 [2];
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x18);
  local_58[0] = param_2 + 0x70;
  local_30[0] = local_58;
  local_40 = 0;
  uStack_38 = 0;
  local_58[1] = 8;
                    /* try { // try from 00d777f4 to 00d77803 has its CatchHandler @ 00d7782c */
  FUN_00d7813c(&local_18,&local_1c,local_30);
  uVar1 = local_18;
  local_18 = 0;
  *param_1 = uVar1;
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00d77848  FUN_00d77848  size=532

void FUN_00d77848(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *local_198;
  long local_190 [2];
  undefined8 *local_180;
  undefined8 uStack_178;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 00d77874 to 00d778ab has its CatchHandler @ 00d77a68 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,5);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x18);
                    /* try { // try from 00d778b4 to 00d7794b has its CatchHandler @ 00d77a6c */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined8 *)(param_2 + 0x30);
  uVar3 = FUN_018f9628(*puVar5);
  local_190[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  uStack_158 = *(undefined8 *)(param_2 + 0x40);
  local_160 = *(undefined8 *)(param_2 + 0x38);
  local_150 = &local_160;
                    /* try { // try from 00d7795c to 00d77987 has its CatchHandler @ 00d77a64 */
  uVar3 = FUN_00d5f364(uVar3,&local_150);
  local_190[0] = CONCAT71(local_190[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_190[0] = param_2 + 0x48;
  uStack_178 = 3;
  local_168 = 8;
                    /* try { // try from 00d779a0 to 00d779cb has its CatchHandler @ 00d77a60 */
  local_180 = puVar5;
  uVar3 = FUN_00d79294(uVar3,local_190);
  local_198 = (undefined8 *)CONCAT71(local_198._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_198,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
                    /* try { // try from 00d779d0 to 00d779d7 has its CatchHandler @ 00d77a5c */
  local_198 = puVar5;
  FUN_009c4924(uVar3,&local_198);
                    /* try { // try from 00d779e0 to 00d779eb has its CatchHandler @ 00d77a68 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00d77ad8  FUN_00d77ad8  size=20

void FUN_00d77ad8(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x70;
  param_1[1] = 8;
  return;
}


// ==== 00d77aec  FUN_00d77aec  size=804

void FUN_00d77aec(long *param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  long lVar3;
  double dVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  char *pcVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  char *pcVar15;
  double dVar16;
  undefined8 **ppuVar17;
  double *local_b0;
  double local_a8;
  undefined8 **local_a0;
  double local_98;
  double **local_80 [4];
  char *local_60;
  double dStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  if (param_2[1] != 8) {
    local_60 = "params.size()";
    local_50 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
    uStack_48 = 8;
    dStack_58 = (double)param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_60,
                 &DAT_0040e0d9,0);
  }
  pdVar2 = (double *)*param_2;
  dVar16 = pdVar2[1];
  dVar10 = *pdVar2;
  dVar7 = (double)(int)(short)(int)param_1[3];
  param_1[0xf] = (long)dVar16;
  param_1[0xe] = (long)dVar10;
  dVar12 = pdVar2[3];
  dVar11 = pdVar2[2];
  param_1[0x11] = (long)dVar12;
  param_1[0x10] = (long)dVar11;
  dVar14 = pdVar2[5];
  dVar13 = pdVar2[4];
  param_1[0x13] = (long)dVar14;
  param_1[0x12] = (long)dVar13;
  dVar6 = pdVar2[7];
  dVar4 = pdVar2[6];
  param_1[7] = (long)(dVar7 * dVar16 + -0.5);
  param_1[6] = (long)(dVar7 * dVar10);
  param_1[9] = (long)dVar12;
  param_1[8] = (long)((double)((int)param_1[3] >> 0x10) * dVar11 + -0.5);
  param_1[0x15] = (long)dVar6;
  param_1[0x14] = (long)dVar4;
  param_1[0xb] = (long)dVar14;
  param_1[10] = (long)dVar13;
  param_1[0xd] = (long)dVar6;
  param_1[0xc] = (long)dVar4;
  lVar3 = FUN_00d3fdb0();
  param_1[2] = lVar3;
  lVar3 = param_1[3];
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  local_80[0] = (double **)&local_a0;
  local_a0 = (undefined8 **)(double)(int)(short)iVar1;
  dVar16 = (double)(iVar1 >> 0x10) * 0.5;
  local_98 = dVar16;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
  dVar4 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
          (double)local_50 * (double)local_50;
  pcVar9 = local_60;
  dVar10 = dStack_58;
  pcVar15 = local_50;
  if (0.0 < dVar4) {
    dVar4 = SQRT(dVar4);
    pcVar9 = (char *)((double)local_60 / dVar4);
    dVar10 = dStack_58 / dVar4;
    pcVar15 = (char *)((double)local_50 / dVar4);
  }
  local_a0 = &local_b0;
  local_b0 = (double *)0x0;
  local_a8 = dVar16;
  (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
  dVar16 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
           (double)local_50 * (double)local_50;
  pcVar5 = local_60;
  dVar4 = dStack_58;
  pcVar8 = local_50;
  if (0.0 < dVar16) {
    dVar16 = SQRT(dVar16);
    pcVar5 = (char *)((double)local_60 / dVar16);
    dVar4 = dStack_58 / dVar16;
    pcVar8 = (char *)((double)local_50 / dVar16);
  }
  dVar4 = acos((double)pcVar9 * (double)pcVar5 + dVar10 * dVar4 + (double)pcVar8 * (double)pcVar15);
  dVar10 = dVar4;
  if (0.0 <= dVar4) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
    local_80[0] = (double **)&local_a0;
    ppuVar17 = (undefined8 **)((double)(int)(short)iVar1 * 0.5);
    local_98 = 0.0;
    local_a0 = ppuVar17;
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,local_80);
    dVar16 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    pcVar9 = local_60;
    dVar10 = dStack_58;
    pcVar15 = local_50;
    if (0.0 < dVar16) {
      dVar16 = SQRT(dVar16);
      pcVar9 = (char *)((double)local_60 / dVar16);
      dVar10 = dStack_58 / dVar16;
      pcVar15 = (char *)((double)local_50 / dVar16);
    }
    local_a0 = &local_b0;
    local_b0 = (double *)ppuVar17;
    local_a8 = (double)(iVar1 >> 0x10);
    (**(code **)(*param_1 + 0x108))(&local_60,param_1,&local_a0);
    dVar16 = (double)local_60 * (double)local_60 + dStack_58 * dStack_58 +
             (double)local_50 * (double)local_50;
    if (0.0 < dVar16) {
      dVar16 = SQRT(dVar16);
      local_60 = (char *)((double)local_60 / dVar16);
      dStack_58 = dStack_58 / dVar16;
      local_50 = (char *)((double)local_50 / dVar16);
    }
    dVar10 = acos((double)pcVar9 * (double)local_60 + dVar10 * dStack_58 +
                  (double)local_50 * (double)pcVar15);
    if (0.0 <= dVar10) {
      dVar4 = dVar4 / (double)(int)(short)(int)lVar3;
      dVar10 = dVar10 / (double)((int)lVar3 >> 0x10);
      if (dVar4 <= dVar10) {
        dVar10 = dVar4;
      }
      param_1[1] = (long)dVar10;
      return;
    }
  }
  dStack_58 = dVar10;
  local_60 = "angle";
  local_50 = "0.0";
  uStack_48 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("angle >= 0.0",&local_60,&DAT_0040e0d9,0);
}


// ==== 00d77e10  FUN_00d77e10  size=96

void FUN_00d77e10(long param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  pdVar1 = (double *)*param_2;
  dVar4 = pdVar1[1];
  dVar2 = *pdVar1;
  dVar6 = (double)(int)(short)*(int *)(param_1 + 0x18);
  *(double *)(param_1 + 0x78) = dVar4;
  *(double *)(param_1 + 0x70) = dVar2;
  dVar8 = pdVar1[3];
  dVar7 = pdVar1[2];
  *(double *)(param_1 + 0x88) = dVar8;
  *(double *)(param_1 + 0x80) = dVar7;
  dVar10 = pdVar1[5];
  dVar9 = pdVar1[4];
  *(double *)(param_1 + 0x98) = dVar10;
  *(double *)(param_1 + 0x90) = dVar9;
  dVar5 = pdVar1[7];
  dVar3 = pdVar1[6];
  *(double *)(param_1 + 0x38) = dVar6 * dVar4 + -0.5;
  *(double *)(param_1 + 0x30) = dVar6 * dVar2;
  *(double *)(param_1 + 0x48) = dVar8;
  *(double *)(param_1 + 0x40) = (double)(*(int *)(param_1 + 0x18) >> 0x10) * dVar7 + -0.5;
  *(double *)(param_1 + 0xa8) = dVar5;
  *(double *)(param_1 + 0xa0) = dVar3;
  *(double *)(param_1 + 0x58) = dVar10;
  *(double *)(param_1 + 0x50) = dVar9;
  *(double *)(param_1 + 0x68) = dVar5;
  *(double *)(param_1 + 0x60) = dVar3;
  return;
}


// ==== 00d77e70  FUN_00d77e70  size=84

void FUN_00d77e70(double param_1,long param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  iVar1 = *(int *)(param_2 + 0x18);
  auVar2 = NEON_fmov(0x3fe0000000000000,8);
  auVar3 = NEON_fmov(0xbfe0000000000000,8);
  *(double *)(param_2 + 0x30) = *(double *)(param_2 + 0x30) * param_1;
  *(short *)(param_2 + 0x18) = (short)(int)((double)(int)(short)iVar1 * param_1);
  *(short *)(param_2 + 0x1a) = (short)(int)((double)(iVar1 >> 0x10) * param_1);
  *(double *)(param_2 + 0x40) =
       auVar3._8_8_ + (*(double *)(param_2 + 0x40) + auVar2._8_8_) * param_1;
  *(double *)(param_2 + 0x38) =
       auVar3._0_8_ + (*(double *)(param_2 + 0x38) + auVar2._0_8_) * param_1;
  return;
}


// ==== 00d77ec4  FUN_00d77ec4  size=16

void FUN_00d77ec4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = uVar1;
  *param_1 = uVar1;
  return;
}


// ==== 00d77ed4  FUN_00d77ed4  size=12

void FUN_00d77ed4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  param_1[1] = *(undefined8 *)(param_2 + 0x40);
  *param_1 = uVar1;
  return;
}


// ==== 00d77ee0  FUN_00d77ee0  size=244

bool FUN_00d77ee0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((0.0 < dVar6) &&
     ((*pdVar4 / dVar6) * (*pdVar4 / dVar6) + (pdVar4[1] / dVar6) * (pdVar4[1] / dVar6) <=
      (double)param_1[2])) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d795c8(&local_30,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    puVar5[1] = uStack_28;
    *puVar5 = local_30;
    pdVar4 = (double *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    dVar6 = *pdVar4;
    if (((0.0 <= dVar6) && (dVar7 = pdVar4[1], 0.0 <= dVar7)) &&
       (dVar6 <= (double)((short)iVar3 + -1))) {
      return dVar7 <= (double)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 00d77fd4  FUN_00d77fd4  size=40

void FUN_00d77fd4(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d795c8(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 00d77ffc  FUN_00d77ffc  size=136

void FUN_00d77ffc(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  long local_40 [2];
  double *local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  
  local_30 = (double *)(param_2 + 0x30);
  dVar2 = (*(double *)*param_3 - *(double *)(param_2 + 0x38)) / *local_30;
  dVar3 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x40)) / *local_30;
  dVar1 = 1.0;
  if (0.0 < dVar2 * dVar2 + dVar3 * dVar3) {
    local_40[0] = param_2 + 0x48;
    uStack_28 = 3;
    local_18 = 8;
    dVar1 = (double)FUN_00d798c0(local_40);
  }
  param_1[1] = dVar3 * dVar1;
  *param_1 = dVar2 * dVar1;
  param_1[2] = 1.0;
  return;
}


// ==== 00d78084  FUN_00d78084  size=184

undefined8 FUN_00d78084(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00d799dc(&local_40,param_2,param_1 + 6,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 00d7813c  FUN_00d7813c  size=332

void FUN_00d7813c(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  undefined *puVar8;
  long *plVar9;
  double *pdVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  plVar9 = (long *)FUN_0068b3fc(0x60);
  puVar8 = PTR_DAT_019a0b60;
  iVar1 = *param_2;
  pdVar10 = *(double **)*param_3;
  dVar2 = *pdVar10;
  dVar3 = pdVar10[1];
  dVar4 = pdVar10[2];
  dVar14 = pdVar10[4];
  dVar5 = pdVar10[3];
  dVar16 = pdVar10[6];
  dVar15 = pdVar10[5];
  dVar6 = pdVar10[7];
  plVar9[1] = DAT_00418ba0;
  *(int *)(plVar9 + 2) = iVar1;
  *(undefined4 *)((long)plVar9 + 0x14) = 0;
  *plVar9 = (long)(puVar8 + 0x10);
  plVar9[9] = CONCAT44((float)dVar5,(float)dVar4);
  plVar9[8] = CONCAT44((float)dVar3,(float)dVar2);
  plVar9[0xb] = CONCAT44((float)dVar6,(float)dVar16);
  plVar9[10] = CONCAT44((float)dVar15,(float)dVar14);
  plVar9[5] = CONCAT44((float)dVar5,(float)(iVar1 >> 0x10) * (float)dVar4 + -0.5);
  plVar9[4] = CONCAT44((float)(int)(short)iVar1 * (float)dVar3 + -0.5,
                       (float)(int)(short)iVar1 * (float)dVar2);
  plVar9[7] = CONCAT44((float)dVar6,(float)dVar16);
  plVar9[6] = CONCAT44((float)dVar15,(float)dVar14);
                    /* try { // try from 00d78228 to 00d78247 has its CatchHandler @ 00d78288 */
  uVar11 = FUN_00d3e0a0();
  lVar7 = plVar9[2];
  *(undefined4 *)((long)plVar9 + 0xc) = uVar11;
  fVar12 = (float)FUN_00d5e814(plVar9);
  fVar13 = (float)FUN_00d5e95c(plVar9);
  fVar12 = fVar12 / (float)(int)(short)(int)lVar7;
  fVar13 = fVar13 / (float)((int)lVar7 >> 0x10);
  if (fVar12 <= fVar13) {
    fVar13 = fVar12;
  }
  *(float *)(plVar9 + 1) = fVar13;
  *param_1 = plVar9;
  return;
}


// ==== 00d7829c  FUN_00d7829c  size=248

void FUN_00d7829c(long param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  lStack_38 = param_2[1];
  if (lStack_38 == 8) {
    puVar2 = (undefined8 *)*param_2;
    uVar9 = puVar2[1];
    uVar8 = *puVar2;
    fVar3 = (float)(int)(short)*(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x48) = uVar9;
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    uVar7 = puVar2[3];
    uVar6 = puVar2[2];
    *(undefined8 *)(param_1 + 0x58) = uVar7;
    *(undefined8 *)(param_1 + 0x50) = uVar6;
    *(ulong *)(param_1 + 0x28) =
         CONCAT44((int)((ulong)uVar9 >> 0x20),
                  (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar9 + -0.5);
    *(ulong *)(param_1 + 0x20) =
         CONCAT44(fVar3 * (float)((ulong)uVar8 >> 0x20) + -0.5,fVar3 * (float)uVar8);
    *(undefined8 *)(param_1 + 0x38) = uVar7;
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    uVar4 = FUN_00d3e0a0();
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    fVar5 = (float)FUN_00d5e814(param_1);
    fVar5 = fVar5 / (float)(int)(short)iVar1;
    fVar3 = (float)FUN_00d5e95c(param_1);
    fVar3 = fVar3 / (float)(iVar1 >> 0x10);
    if (fVar5 <= fVar3) {
      fVar3 = fVar5;
    }
    *(float *)(param_1 + 8) = fVar3;
    return;
  }
  local_40 = "params.size()";
  local_30 = "static_cast<Eigen::Index>(NUM_PARAMETERS)";
  uStack_28 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(NUM_PARAMETERS)",&local_40,&DAT_0040e0d9,
               0);
}


// ==== 00d78394  FUN_00d78394  size=80

void FUN_00d78394(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x60);
  puVar1 = PTR_DAT_019a0b60;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  plVar2[5] = *(long *)(param_2 + 0x28);
  plVar2[4] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x40);
  lVar6 = *(long *)(param_2 + 0x58);
  lVar5 = *(long *)(param_2 + 0x50);
  *param_1 = plVar2;
  plVar2[9] = lVar4;
  plVar2[8] = lVar3;
  plVar2[0xb] = lVar6;
  plVar2[10] = lVar5;
  return;
}


// ==== 00d783e4  FUN_00d783e4  size=532

void FUN_00d783e4(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *local_190;
  long local_188 [2];
  undefined4 *local_178;
  undefined8 uStack_170;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 *local_150;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
                    /* try { // try from 00d78410 to 00d78447 has its CatchHandler @ 00d78604 */
  uVar3 = FUN_01910e40(local_148 + 2,"Camera Type: PlanarCameraModel<",0x1f);
  uVar3 = FUN_018f8e88(uVar3,5);
  uVar3 = FUN_01910e40(uVar3,&DAT_0040d261,2);
  uVar3 = FUN_01910e40(uVar3,"  Image Size: ",0xe);
  uVar1 = *(uint *)(param_2 + 0x10);
                    /* try { // try from 00d78450 to 00d784e7 has its CatchHandler @ 00d78608 */
  uVar4 = FUN_01910e40(uVar3,"(",1);
  uVar4 = FUN_018f8b68(uVar4,uVar1);
  uVar4 = FUN_01910e40(uVar4,", ",2);
  uVar4 = FUN_018f8b68(uVar4,uVar1 >> 0x10);
  FUN_01910e40(uVar4,")",1);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  FUN_01910e40(uVar3,"  Focal length: ",0x10);
  puVar5 = (undefined4 *)(param_2 + 0x20);
  uVar3 = FUN_018f94a8(*puVar5);
  local_188[0]._0_1_ = 10;
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Principal point: ",0x13);
  local_158 = *(undefined8 *)(param_2 + 0x24);
  local_150 = &local_158;
                    /* try { // try from 00d784f8 to 00d78523 has its CatchHandler @ 00d78600 */
  uVar3 = FUN_00a88674(uVar3,&local_150);
  local_188[0] = CONCAT71(local_188[0]._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,local_188,1);
  uVar3 = FUN_01910e40(uVar3,"  Radial distortion params: ",0x1c);
  local_188[0] = param_2 + 0x2c;
  uStack_170 = 3;
  local_160 = 8;
                    /* try { // try from 00d7853c to 00d78567 has its CatchHandler @ 00d785fc */
  local_178 = puVar5;
  uVar3 = FUN_00d78a04(uVar3,local_188);
  local_190 = (undefined4 *)CONCAT71(local_190._1_7_,10);
  uVar3 = FUN_01910e40(uVar3,&local_190,1);
  uVar3 = FUN_01910e40(uVar3,"  params: ",10);
  local_190 = puVar5;
                    /* try { // try from 00d7856c to 00d78573 has its CatchHandler @ 00d785f8 */
  FUN_00a381c4(uVar3,&local_190);
                    /* try { // try from 00d7857c to 00d78587 has its CatchHandler @ 00d78604 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar3;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00d78674  FUN_00d78674  size=20

void FUN_00d78674(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x40;
  param_1[1] = 8;
  return;
}


// ==== 00d78688  FUN_00d78688  size=80

void FUN_00d78688(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)*param_2;
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  fVar2 = (float)(int)(short)*(int *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  uVar4 = puVar1[3];
  uVar3 = puVar1[2];
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  *(ulong *)(param_1 + 0x28) =
       CONCAT44((int)((ulong)uVar6 >> 0x20),
                (float)(*(int *)(param_1 + 0x10) >> 0x10) * (float)uVar6 + -0.5);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44(fVar2 * (float)((ulong)uVar5 >> 0x20) + -0.5,fVar2 * (float)uVar5);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  return;
}


// ==== 00d786d8  FUN_00d786d8  size=88

void FUN_00d786d8(float param_1,long param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x10);
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) * param_1;
  *(short *)(param_2 + 0x10) = (short)(int)(param_1 * (float)(int)(short)iVar1);
  *(short *)(param_2 + 0x12) = (short)(int)(param_1 * (float)(iVar1 >> 0x10));
  *(ulong *)(param_2 + 0x24) =
       CONCAT44(((float)((ulong)*(undefined8 *)(param_2 + 0x24) >> 0x20) + 0.5) * param_1 + -0.5,
                ((float)*(undefined8 *)(param_2 + 0x24) + 0.5) * param_1 + -0.5);
  return;
}


// ==== 00d78730  FUN_00d78730  size=12

void FUN_00d78730(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 00d7873c  FUN_00d7873c  size=12

void FUN_00d7873c(undefined8 *param_1,long param_2)

{
  *param_1 = *(undefined8 *)(param_2 + 0x24);
  return;
}


// ==== 00d78748  FUN_00d78748  size=240

bool FUN_00d78748(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar6 = *(float *)((undefined8 *)*param_2 + 1);
  if ((0.0 < fVar6) &&
     (uVar8 = *(undefined8 *)*param_2, fVar7 = (float)uVar8 / fVar6,
     fVar6 = (float)((ulong)uVar8 >> 0x20) / fVar6,
     fVar7 * fVar7 + fVar6 * fVar6 <= *(float *)((long)param_1 + 0xc))) {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d78d34(&local_18,param_2,param_1 + 4,plVar1,plVar2);
    puVar4 = (undefined4 *)*param_3;
    *puVar4 = local_18;
    puVar4[1] = local_14;
    pfVar5 = (float *)*param_3;
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
    fVar6 = *pfVar5;
    if (((0.0 <= fVar6) && (fVar7 = pfVar5[1], 0.0 <= fVar7)) &&
       (fVar6 <= (float)((short)iVar3 + -1))) {
      return fVar7 <= (float)((iVar3 >> 0x10) + -1);
    }
  }
  return false;
}


// ==== 00d78838  FUN_00d78838  size=40

void FUN_00d78838(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d78d34(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 00d78860  FUN_00d78860  size=136

void FUN_00d78860(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long local_50 [2];
  float *local_40;
  undefined8 uStack_38;
  undefined8 local_28;
  
  local_40 = (float *)(param_2 + 0x20);
  fVar2 = ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x24)) / *local_40;
  fVar3 = ((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_2 + 0x24) >> 0x20)) / *local_40;
  fVar1 = 1.0;
  if (0.0 < fVar2 * fVar2 + fVar3 * fVar3) {
    local_50[0] = param_2 + 0x2c;
    uStack_38 = 3;
    local_28 = 8;
    fVar1 = (float)FUN_00d79028(local_50);
  }
  *param_1 = CONCAT44(fVar3 * fVar1,fVar2 * fVar1);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 00d788e8  FUN_00d788e8  size=284

undefined8 FUN_00d788e8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  pfVar7 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar9 = *pfVar7;
  if ((((fVar9 < 0.0) || (fVar8 = pfVar7[1], fVar8 < 0.0)) || ((float)((short)iVar2 + -1) < fVar9))
     || ((float)((iVar2 >> 0x10) + -1) < fVar8)) {
    uVar3 = 0;
  }
  else {
    fVar9 = *(float *)(param_1 + 4);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    local_38 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                        (float)((ulong)*(undefined8 *)((long)param_1 + 0x24) >> 0x20)) / fVar9,
                        ((float)*(undefined8 *)*param_2 -
                        (float)*(undefined8 *)((long)param_1 + 0x24)) / fVar9);
    FUN_00d7914c(&local_40,&local_38,param_1 + 4,plVar1);
    if (plVar1 != (long *)0x0) {
      puVar4 = (undefined8 *)*plVar1;
      lVar6 = plVar1[2];
      fVar9 = 1.0 / fVar9;
      *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) * fVar9,(float)*puVar4 * fVar9);
      uVar3 = *(undefined8 *)((long)puVar4 + lVar6 * 4);
      *(ulong *)((long)puVar4 + lVar6 * 4) =
           CONCAT44((float)((ulong)uVar3 >> 0x20) * fVar9,(float)uVar3 * fVar9);
    }
    puVar5 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar5 = local_40;
    puVar5[1] = local_3c;
  }
  return uVar3;
}


// ==== 00d78a04  FUN_00d78a04  size=476

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d78a04(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  local_30 = *(undefined4 *)(puVar2 + 2);
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00d78a50 to 00d78a83 has its CatchHandler @ 00d78cc8 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00d78a84 to 00d78a93 has its CatchHandler @ 00d78be0 */
  uVar1 = FUN_00d6b85c(param_1,&local_40,local_f8);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00d78d34  FUN_00d78d34  size=756

void FUN_00d78d34(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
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
  
  fVar10 = param_3[4];
  uVar4 = *(undefined8 *)*param_2;
  fVar9 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  fVar3 = (float)uVar4 * fVar9;
  fVar5 = (float)((ulong)uVar4 >> 0x20) * fVar9;
  fVar7 = fVar3 * fVar3 + fVar5 * fVar5;
  fVar6 = fVar7 + (fVar7 + (fVar7 + (fVar7 + (fVar7 + (param_3[7] + 0.0) * param_3[6]) * param_3[5])
                                    * fVar10) * param_3[3]) * 1.0;
  if (param_4 != (long *)0x0) {
    fVar11 = *param_3;
    pfVar1 = (float *)*param_4;
    lVar2 = param_4[2];
    fVar10 = fVar7 + (fVar7 + (param_3[5] +
                              fVar7 * (param_3[6] + fVar7 * (fVar7 + param_3[7] * 5.0 * 0.0) * 4.0)
                              * 3.0) * (fVar10 + fVar10)) * param_3[3];
    fVar10 = fVar10 + fVar10;
    fVar8 = fVar3 * fVar10;
    fVar14 = fVar9 * fVar11;
    fVar12 = fVar6 + fVar3 * fVar8;
    fVar13 = fVar6 + fVar5 * fVar5 * fVar10;
    fVar8 = fVar5 * fVar8;
    fVar10 = fVar14 * fVar8;
    *pfVar1 = fVar14 * fVar12;
    pfVar1[1] = fVar10;
    pfVar1[lVar2] = fVar10;
    (pfVar1 + lVar2)[1] = fVar14 * fVar13;
    fVar9 = -(fVar9 * fVar11);
    fVar8 = fVar8 * fVar9;
    uVar4 = NEON_rev64(CONCAT44(fVar5,fVar3),4);
    *(ulong *)(*param_4 + param_4[2] * 8) =
         CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar8 + fVar5 * fVar13 * fVar9,
                  (float)uVar4 * fVar8 + fVar3 * fVar12 * fVar9);
  }
  if (param_5 != (long *)0x0) {
    fVar9 = fVar7 * fVar7;
    *(float *)*param_5 = fVar3 * fVar6;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
    *(float *)(*param_5 + 4) = fVar5 * fVar6;
    *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
    *(float *)(*param_5 + param_5[3] * 0xc) = fVar7;
    *(float *)(*param_5 + param_5[3] * 0xc + 4) = fVar7;
    *(float *)(*param_5 + param_5[3] * 0x10) = fVar9;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fVar9;
    fVar9 = fVar7 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x14) = fVar9;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fVar9;
    fVar9 = fVar7 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x18) = fVar9;
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = fVar9;
    *(float *)(*param_5 + param_5[3] * 0x1c) = fVar7 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) = fVar7 * fVar9;
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0xc);
    fVar7 = fVar3 * *param_3;
    *pfVar1 = fVar7 * *pfVar1;
    pfVar1[lVar2] = fVar7 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar7 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar7 * pfVar1[lVar2 * 3];
    pfVar1[lVar2 * 4] = fVar7 * pfVar1[lVar2 * 4];
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0xc + 4);
    fVar7 = fVar5 * *param_3;
    *pfVar1 = fVar7 * *pfVar1;
    pfVar1[lVar2] = fVar7 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar7 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar7 * pfVar1[lVar2 * 3];
    pfVar1[lVar2 * 4] = fVar7 * pfVar1[lVar2 * 4];
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) +
                      fVar5 * fVar6 * *param_3,
                      (float)*(undefined8 *)(param_3 + 1) + fVar3 * fVar6 * *param_3);
  return;
}


// ==== 00d79028  FUN_00d79028  size=292

float FUN_00d79028(float param_1,long *param_2)

{
  float *pfVar1;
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
  
  pfVar1 = (float *)*param_2;
  param_1 = SQRT(param_1);
  fVar5 = pfVar1[3];
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  fVar2 = *pfVar1;
  fVar13 = param_1 * param_1;
  fVar12 = pfVar1[4] + 0.0;
  fVar9 = pfVar1[4] + 0.0;
  fVar11 = fVar5 * 9.0;
  fVar10 = fVar4 * 7.0;
  fVar8 = fVar3 * 5.0;
  fVar7 = fVar2 * 3.0;
  fVar13 = (param_1 * (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar12 * fVar5) * fVar4) *
                                                    fVar3) * fVar2) * 1.0) - param_1) /
           (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar9 * fVar11) * fVar10) * fVar8) *
                               fVar7) * 1.0);
  fVar6 = param_1 - fVar13;
  if (DAT_00418628 <= (double)ABS(fVar13)) {
    fVar13 = fVar6 * fVar6;
    fVar13 = (fVar6 * (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar12 * fVar5) * fVar4) *
                                                    fVar3) * fVar2) * 1.0) - param_1) /
             (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar9 * fVar11) * fVar10) * fVar8) *
                                 fVar7) * 1.0);
    fVar6 = fVar6 - fVar13;
    if (DAT_00418628 <= (double)ABS(fVar13)) {
      fVar13 = fVar6 * fVar6;
      fVar6 = fVar6 - (fVar6 * (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar12 * fVar5) *
                                                                       fVar4) * fVar3) * fVar2) *
                                         1.0) - param_1) /
                      (fVar13 + (fVar13 + (fVar13 + (fVar13 + (fVar13 + fVar9 * fVar11) * fVar10) *
                                                    fVar8) * fVar7) * 1.0);
    }
  }
  return fVar6 / param_1;
}


// ==== 00d7914c  FUN_00d7914c  size=328

void FUN_00d7914c(float *param_1,float *param_2,long param_3,long *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long local_60 [2];
  long local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar1 = 1.0;
  if (0.0 < fVar2 + fVar2 * fVar3 * fVar3) {
    local_60[0] = param_3 + 0xc;
    uStack_48 = 3;
    local_38 = 8;
    local_50 = param_3;
    fVar1 = (float)FUN_00d79028(local_60);
    fVar2 = *param_2;
    fVar3 = param_2[1];
  }
  fVar2 = fVar1 * fVar2;
  fVar1 = fVar1 * fVar3;
  *param_1 = fVar2;
  param_1[1] = fVar1;
  if (param_4 != (long *)0x0) {
    fVar5 = *(float *)(param_3 + 0x10);
    fVar3 = fVar2 + fVar2 * fVar1 * fVar1;
    fVar4 = fVar3 + (fVar3 + (fVar3 + (fVar3 + (fVar3 + (*(float *)(param_3 + 0x1c) + 0.0) *
                                                        *(float *)(param_3 + 0x18)) *
                                               *(float *)(param_3 + 0x14)) * fVar5) *
                             *(float *)(param_3 + 0xc)) * 1.0;
    fVar3 = fVar3 + (fVar3 + (*(float *)(param_3 + 0x14) +
                             fVar3 * (*(float *)(param_3 + 0x18) +
                                     fVar3 * (fVar3 + *(float *)(param_3 + 0x1c) * 5.0 * 0.0) * 4.0)
                             * 3.0) * (fVar5 + fVar5)) * *(float *)(param_3 + 0xc);
    fVar3 = fVar3 + fVar3;
    fVar5 = fVar2 * fVar3;
    fVar2 = fVar2 + fVar5 * fVar4;
    fVar3 = fVar1 + fVar1 * fVar3 * fVar4;
    fVar4 = 1.0 / (fVar2 * fVar3 - fVar1 * fVar5 * fVar1 * fVar5);
    *(float *)*param_4 = fVar3 * fVar4;
    fVar1 = fVar4 * -(fVar1 * fVar5);
    *(float *)(*param_4 + 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar4 * fVar2;
  }
  return;
}


// ==== 00d79294  FUN_00d79294  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00d79294(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_198 [8];
  void *local_188;
  ushort local_180 [8];
  void *local_170;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138;
  undefined1 local_136;
  void *local_128;
  ushort local_120;
  undefined1 local_11e;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_48 = puVar2[1];
  local_50 = *puVar2;
  uStack_38 = puVar2[3];
  uStack_40 = puVar2[2];
  local_30 = puVar2[4];
  local_120 = 0x2002;
  local_11e = 0;
  local_138 = 0xa02;
  local_136 = 0;
  local_150[0] = 0;
  local_168[0] = 0;
  local_180[0] = 0;
  local_198[0] = 0;
                    /* try { // try from 00d792e4 to 00d79317 has its CatchHandler @ 00d7955c */
  FUN_0092109c(local_108,0xffffffff,0,&local_120,&local_138,local_150,local_168,local_180,local_198,
               0x20);
                    /* try { // try from 00d79318 to 00d79327 has its CatchHandler @ 00d79474 */
  uVar1 = FUN_00d6cb0c(param_1,&local_50,local_108);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  return uVar1;
}


// ==== 00d795c8  FUN_00d795c8  size=760

void FUN_00d795c8(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pdVar1 = (double *)*param_2;
  dVar10 = param_3[4];
  dVar7 = 1.0 / pdVar1[2];
  dVar3 = *pdVar1 * dVar7;
  dVar4 = pdVar1[1] * dVar7;
  dVar6 = dVar3 * dVar3 + dVar4 * dVar4;
  dVar5 = (param_3[3] +
          (dVar10 + (param_3[5] + (param_3[6] + dVar6 * (param_3[7] + 0.0)) * dVar6) * dVar6) *
          dVar6) * dVar6 + 1.0;
  if (param_4 != (long *)0x0) {
    dVar10 = param_3[3] +
             (dVar10 + dVar10 +
             (dVar6 * (dVar6 * (dVar6 * 0.0 + param_3[7] * 5.0) + param_3[6] * 4.0) +
             param_3[5] * 3.0) * dVar6) * dVar6;
    lVar2 = param_4[2];
    dVar10 = dVar10 + dVar10;
    dVar11 = dVar7 * *param_3;
    dVar8 = -(dVar7 * *param_3);
    pdVar1 = (double *)*param_4;
    dVar7 = dVar3 * dVar10;
    dVar9 = dVar5 + dVar7 * dVar3;
    dVar10 = dVar5 + dVar10 * dVar4 * dVar4;
    dVar7 = dVar7 * dVar4;
    pdVar1[1] = dVar7 * dVar11;
    *pdVar1 = dVar9 * dVar11;
    (pdVar1 + lVar2)[1] = dVar10 * dVar11;
    pdVar1[lVar2] = dVar7 * dVar11;
    pdVar1 = (double *)(*param_4 + param_4[2] * 0x10);
    pdVar1[1] = dVar7 * dVar8 * dVar3 + dVar10 * dVar8 * dVar4;
    *pdVar1 = dVar9 * dVar8 * dVar3 + dVar7 * dVar8 * dVar4;
  }
  if (param_5 != (long *)0x0) {
    dVar7 = dVar6 * dVar6;
    *(double *)*param_5 = dVar3 * dVar5;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0;
    *(double *)(*param_5 + 8) = dVar4 * dVar5;
    *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0x3ff0000000000000;
    *(double *)(*param_5 + param_5[3] * 0x18) = dVar6;
    *(double *)(*param_5 + param_5[3] * 0x18 + 8) = dVar6;
    *(double *)(*param_5 + param_5[3] * 0x20) = dVar7;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dVar7;
    dVar7 = dVar6 * dVar7;
    *(double *)(*param_5 + param_5[3] * 0x28) = dVar7;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dVar7;
    dVar7 = dVar6 * dVar7;
    *(double *)(*param_5 + param_5[3] * 0x30) = dVar7;
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = dVar7;
    *(double *)(*param_5 + param_5[3] * 0x38) = dVar6 * dVar7;
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) = dVar6 * dVar7;
    lVar2 = param_5[3];
    pdVar1 = (double *)(*param_5 + lVar2 * 0x18);
    dVar6 = dVar3 * *param_3;
    *pdVar1 = dVar6 * *pdVar1;
    pdVar1[lVar2] = dVar6 * pdVar1[lVar2];
    pdVar1[lVar2 * 2] = dVar6 * pdVar1[lVar2 * 2];
    pdVar1[lVar2 * 3] = dVar6 * pdVar1[lVar2 * 3];
    pdVar1[lVar2 * 4] = dVar6 * pdVar1[lVar2 * 4];
    lVar2 = param_5[3];
    pdVar1 = (double *)(*param_5 + lVar2 * 0x18 + 8);
    dVar6 = *param_3 * dVar4;
    *pdVar1 = dVar6 * *pdVar1;
    pdVar1[lVar2] = dVar6 * pdVar1[lVar2];
    pdVar1[lVar2 * 2] = dVar6 * pdVar1[lVar2 * 2];
    pdVar1[lVar2 * 3] = dVar6 * pdVar1[lVar2 * 3];
    pdVar1[lVar2 * 4] = dVar6 * pdVar1[lVar2 * 4];
  }
  dVar6 = *param_3;
  dVar7 = param_3[1];
  param_1[1] = param_3[2] + dVar4 * dVar5 * dVar6;
  *param_1 = dVar7 + dVar3 * dVar5 * dVar6;
  return;
}


// ==== 00d798c0  FUN_00d798c0  size=284

undefined1  [16] FUN_00d798c0(double param_1,long *param_2)

{
  double *pdVar1;
  undefined1 auVar2 [16];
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
  
  pdVar1 = (double *)*param_2;
  param_1 = SQRT(param_1);
  dVar6 = pdVar1[3];
  dVar4 = pdVar1[1];
  dVar5 = pdVar1[2];
  dVar3 = *pdVar1;
  dVar14 = param_1 * param_1;
  dVar13 = pdVar1[4] + 0.0;
  dVar10 = pdVar1[4] * 11.0 + 0.0;
  dVar12 = dVar6 * 9.0;
  dVar11 = dVar5 * 7.0;
  dVar9 = dVar4 * 5.0;
  dVar8 = dVar3 * 3.0;
  dVar14 = (param_1 * ((dVar3 + (dVar4 + (dVar5 + (dVar6 + dVar13 * dVar14) * dVar14) * dVar14) *
                                dVar14) * dVar14 + 1.0) - param_1) /
           ((dVar8 + (dVar9 + (dVar11 + (dVar12 + dVar10 * dVar14) * dVar14) * dVar14) * dVar14) *
            dVar14 + 1.0);
  dVar7 = param_1 - dVar14;
  if (DAT_00418628 <= ABS(dVar14)) {
    dVar14 = dVar7 * dVar7;
    dVar14 = (dVar7 * ((dVar3 + (dVar4 + (dVar5 + (dVar6 + dVar13 * dVar14) * dVar14) * dVar14) *
                                dVar14) * dVar14 + 1.0) - param_1) /
             ((dVar8 + (dVar9 + (dVar11 + (dVar12 + dVar10 * dVar14) * dVar14) * dVar14) * dVar14) *
              dVar14 + 1.0);
    dVar7 = dVar7 - dVar14;
    if (DAT_00418628 <= ABS(dVar14)) {
      dVar14 = dVar7 * dVar7;
      dVar7 = dVar7 - (dVar7 * ((dVar3 + (dVar4 + (dVar5 + (dVar6 + dVar13 * dVar14) * dVar14) *
                                                  dVar14) * dVar14) * dVar14 + 1.0) - param_1) /
                      ((dVar8 + (dVar9 + (dVar11 + (dVar12 + dVar10 * dVar14) * dVar14) * dVar14) *
                                dVar14) * dVar14 + 1.0);
    }
  }
  auVar2._0_8_ = dVar7 / param_1;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 00d799dc  FUN_00d799dc  size=396

void FUN_00d799dc(double *param_1,long *param_2,double *param_3,long *param_4)

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double *local_60 [2];
  double *local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  dVar9 = *param_3;
  dVar4 = (*(double *)*param_2 - param_3[1]) / dVar9;
  dVar5 = (((double *)*param_2)[1] - param_3[2]) / dVar9;
  dVar3 = 1.0;
  if (0.0 < dVar4 * dVar4 + dVar5 * dVar5) {
    local_60[0] = param_3 + 3;
    uStack_48 = 3;
    local_38 = 8;
    local_50 = param_3;
    dVar3 = (double)FUN_00d798c0(local_60);
  }
  dVar4 = dVar4 * dVar3;
  dVar5 = dVar5 * dVar3;
  param_1[1] = dVar5;
  *param_1 = dVar4;
  if (param_4 != (long *)0x0) {
    dVar8 = param_3[4];
    dVar3 = dVar4 * dVar4 + dVar5 * dVar5;
    dVar6 = (param_3[3] +
            (dVar8 + (param_3[5] + (param_3[6] + (param_3[7] + 0.0) * dVar3) * dVar3) * dVar3) *
            dVar3) * dVar3 + 1.0;
    dVar3 = param_3[3] +
            (dVar8 + dVar8 +
            (dVar3 * (dVar3 * (param_3[7] * 5.0 + dVar3 * 0.0) + param_3[6] * 4.0) +
            param_3[5] * 3.0) * dVar3) * dVar3;
    dVar3 = dVar3 + dVar3;
    dVar7 = dVar3 * dVar4;
    dVar8 = dVar6 + dVar5 * dVar3 * dVar5;
    dVar6 = dVar6 + dVar7 * dVar4;
    dVar3 = 1.0 / (dVar6 * dVar8 - dVar5 * dVar7 * dVar5 * dVar7);
    *(double *)*param_4 = dVar8 * dVar3;
    dVar4 = dVar3 * -(dVar5 * dVar7);
    *(double *)(*param_4 + 8) = dVar4;
    *(double *)(*param_4 + param_4[2] * 8) = dVar4;
    dVar9 = 1.0 / dVar9;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar6 * dVar3;
    pdVar1 = (double *)*param_4;
    lVar2 = param_4[2];
    pdVar1[1] = pdVar1[1] * dVar9;
    *pdVar1 = *pdVar1 * dVar9;
    dVar3 = pdVar1[lVar2];
    (pdVar1 + lVar2)[1] = (pdVar1 + lVar2)[1] * dVar9;
    pdVar1[lVar2] = dVar3 * dVar9;
  }
  return;
}


// ==== 00d79b68  FUN_00d79b68  size=72

long FUN_00d79b68(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0b68) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0b68),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d79bb0  FUN_00d79bb0  size=408

undefined4 FUN_00d79bb0(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0b70 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0b70), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0b78 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0b70);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0b78;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00d79ce0:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00d79ce0;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0b78,PTR_DAT_019a0b78,&local_14);
  return local_14;
}


// ==== 00d79d48  FUN_00d79d48  size=580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d79d48(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0 [2];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  ushort local_180 [2];
  int local_17c;
  undefined8 *local_178;
  undefined8 uStack_170;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  uint local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_180,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)local_180 | 4,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_188,8);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_1a0,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1a0 | 8,8);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_1d0,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1d0 | 8,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&uStack_1c0,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&uStack_1b8,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_1b0,8);
  local_f8 = (uint)local_180[0] | local_17c << 0x10;
  local_150 = local_188;
  uStack_140 = uStack_198;
  local_148 = local_1a0;
  local_110 = PTR_DAT_019a0b50 + 0x10;
  uStack_130 = uStack_1c8;
  local_138 = local_1d0;
  local_160 = 0;
  uStack_158 = 0;
  uStack_120 = uStack_1b8;
  local_128 = uStack_1c0;
  uStack_100 = _UNK_00413868;
  local_108 = _DAT_00413860;
  local_118 = local_1b0[0];
  local_f0 = 0;
  uStack_170 = 8;
                    /* try { // try from 00d79f10 to 00d79f1b has its CatchHandler @ 00d79f8c */
  local_178 = &local_150;
  FUN_00d77aec(&local_110,&local_178);
  puVar2 = (undefined8 *)((ulong)&local_110 | 8);
  if (local_160 != 0) {
    free(*(void **)(local_160 + -8));
  }
  uVar6 = puVar2[1];
  uVar5 = *puVar2;
  uVar4 = puVar2[2];
  *(undefined8 *)(param_2 + 0x20) = puVar2[3];
  *(undefined8 *)(param_2 + 0x18) = uVar4;
  *(undefined8 *)(param_2 + 0x10) = uVar6;
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(undefined8 *)(param_2 + 0x38) = uStack_d8;
  *(undefined8 *)(param_2 + 0x30) = local_e0;
  *(undefined8 *)(param_2 + 0x48) = uStack_c8;
  *(undefined8 *)(param_2 + 0x40) = uStack_d0;
  *(undefined8 *)(param_2 + 0x58) = uStack_b8;
  *(undefined8 *)(param_2 + 0x50) = local_c0;
  *(undefined8 *)(param_2 + 0x68) = uStack_a8;
  *(undefined8 *)(param_2 + 0x60) = uStack_b0;
  *(undefined8 *)(param_2 + 0x78) = uStack_98;
  *(undefined8 *)(param_2 + 0x70) = local_a0;
  *(undefined8 *)(param_2 + 0x88) = uStack_88;
  *(undefined8 *)(param_2 + 0x80) = uStack_90;
  *(undefined8 *)(param_2 + 0x98) = uStack_78;
  *(undefined8 *)(param_2 + 0x90) = local_80;
  *(undefined8 *)(param_2 + 0xa8) = uStack_68;
  *(undefined8 *)(param_2 + 0xa0) = uStack_70;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d79fa8  FUN_00d79fa8  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d79fa8(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d79fe4 to 00d7a01f has its CatchHandler @ 00d7a300 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d7a040;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d7a040:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d7a044 to 00d7a04f has its CatchHandler @ 00d7a2e0 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d7a050 to 00d7a063 has its CatchHandler @ 00d7a2bc */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a07c to 00d7a08b has its CatchHandler @ 00d7a298 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a0a4 to 00d7a0ab has its CatchHandler @ 00d7a274 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d7a0dc to 00d7a0e7 has its CatchHandler @ 00d7a240 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d7a118 to 00d7a11f has its CatchHandler @ 00d7a21c */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a138 to 00d7a147 has its CatchHandler @ 00d7a1f8 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d7a164 to 00d7a19b has its CatchHandler @ 00d7a19c */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d7a31c  FUN_00d7a31c  size=36

void FUN_00d7a31c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0b38 + 0x10);
  return;
}


// ==== 00d7a340  FUN_00d7a340  size=20

void FUN_00d7a340(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0b38 + 0x10);
  return;
}


// ==== 00d7a354  FUN_00d7a354  size=100

void FUN_00d7a354(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **local_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  local_28 = &local_18;
                    /* try { // try from 00d7a37c to 00d7a383 has its CatchHandler @ 00d7a3bc */
  FUN_00d7a534(*(undefined8 *)(*(long *)(*param_2 + 0x20) + 0x20),&local_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d7a38c to 00d7a393 has its CatchHandler @ 00d7a3b8 */
  uVar2 = FUN_00d7a42c(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d7a3d8  FUN_00d7a3d8  size=72

long FUN_00d7a3d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0b80) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0b80),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7a420  FUN_00d7a420  size=12

undefined * FUN_00d7a420(void)

{
  return PTR_PTR_019a0b88;
}


// ==== 00d7a42c  FUN_00d7a42c  size=264

undefined8 FUN_00d7a42c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0af8;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d7a618(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d7a618(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d7a534  FUN_00d7a534  size=208

void FUN_00d7a534(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0xb0);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    plVar3[0x11] = 0;
    plVar3[0x10] = 0;
    plVar3[0x13] = 0;
    plVar3[0x12] = 0;
    plVar3[0x15] = 0;
    plVar3[0x14] = 0;
    puVar1 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d7a5b4 to 00d7a5cb has its CatchHandler @ 00d7a604 */
    uVar2 = FUN_00d79bb0(lVar4);
    FUN_00d79d48(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d7a618  FUN_00d7a618  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7a618(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d7a654 to 00d7a68f has its CatchHandler @ 00d7a970 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d7a6b0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d7a6b0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d7a6b4 to 00d7a6bf has its CatchHandler @ 00d7a950 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d7a6c0 to 00d7a6d3 has its CatchHandler @ 00d7a92c */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a6ec to 00d7a6fb has its CatchHandler @ 00d7a908 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a714 to 00d7a71b has its CatchHandler @ 00d7a8e4 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d7a74c to 00d7a757 has its CatchHandler @ 00d7a8b0 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d7a788 to 00d7a78f has its CatchHandler @ 00d7a88c */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d7a7a8 to 00d7a7b7 has its CatchHandler @ 00d7a868 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d7a7d4 to 00d7a80b has its CatchHandler @ 00d7a80c */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d7af80  FUN_00d7af80  size=36

void FUN_00d7af80(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0b90 + 0x10);
  return;
}


// ==== 00d7afa4  FUN_00d7afa4  size=20

void FUN_00d7afa4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0b90 + 0x10);
  return;
}


// ==== 00d7afb8  FUN_00d7afb8  size=12

void FUN_00d7afb8(long param_1,undefined8 *param_2)

{
  FUN_00d7b018(param_1 + 8,*param_2);
  return;
}


// ==== 00d7afc4  FUN_00d7afc4  size=72

long FUN_00d7afc4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0ba0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0ba0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7b00c  FUN_00d7b00c  size=12

undefined * FUN_00d7b00c(void)

{
  return PTR_PTR_019a0ba8;
}


// ==== 00d7b018  FUN_00d7b018  size=312

void FUN_00d7b018(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_38 = &local_30;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_40 = "ptr_wrapper";
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  *(char **)(lVar5 + 200) = "ptr_wrapper";
                    /* try { // try from 00d7b050 to 00d7b067 has its CatchHandler @ 00d7b154 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d7b190(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d7b084 to 00d7b093 has its CatchHandler @ 00d7b150 */
  FUN_00d772d0(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d7b190  FUN_00d7b190  size=768

void FUN_00d7b190(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char *__s1;
  long lVar13;
  uint *local_60;
  long *local_58;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "id";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  __s1 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar9 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d7b234;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d7b234:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0xb0);
    plVar7[1] = 0;
    *plVar7 = 0;
    plVar7[3] = 0;
    plVar7[2] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    puVar3 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d7b30c to 00d7b313 has its CatchHandler @ 00d7b4c0 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a0b58;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d7b354 to 00d7b36b has its CatchHandler @ 00d7b490 */
    lVar8 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar10 + 1);
    plVar11 = *(long **)(lVar8 + 0x20);
    *(long **)(lVar8 + 0x18) = plVar7;
    *(long **)(lVar8 + 0x20) = plVar10;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) {
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    else {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    if (lVar8 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar13 + 200) = "data";
                    /* try { // try from 00d7b3d8 to 00d7b3f7 has its CatchHandler @ 00d7b4d0 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d7b504(lVar8);
    FUN_00d7b730(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
    lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar13 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    param_2 = (undefined8 *)*param_2;
    plVar12 = (long *)param_2[1];
    *param_2 = plVar7;
    param_2[1] = plVar10;
  }
  else {
    FUN_00d42924(&local_60,param_1,uVar2);
    plVar7 = local_58;
    puVar6 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar10 = (long *)*param_2;
    plVar11 = (long *)plVar10[1];
    *plVar10 = (long)puVar6;
    plVar10[1] = (long)plVar7;
    plVar12 = local_58;
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar12 = local_58, lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      plVar12 = local_58;
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  return;
}


// ==== 00d7b504  FUN_00d7b504  size=556

undefined4 FUN_00d7b504(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *__s2;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  char *__s1;
  long lVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined4 local_24;
  
  puVar3 = PTR_DAT_019a0bb8;
  if (((*PTR_DAT_019a0bb0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0bb0), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0bb0);
  }
  uVar10 = *(ulong *)(param_1 + 0xa8);
  if (uVar10 != 0) {
    uVar6 = *(ulong *)puVar3;
    uVar15 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar12 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar12 < 2) {
      uVar9 = uVar10 - 1 & uVar6;
    }
    else {
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar6 / uVar10;
        }
        uVar9 = uVar6 - uVar9 * uVar10;
      }
    }
    plVar11 = *(long **)(*(long *)(param_1 + 0xa0) + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar6) {
            if (plVar11[2] == uVar6) {
LAB_00d7b6d4:
              return (int)plVar11[3];
            }
          }
          else if ((plVar11[1] & uVar10 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar6) {
            if (plVar11[2] == uVar6) goto LAB_00d7b6d4;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar2 * uVar10;
            }
            if (uVar12 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "cereal_class_version";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  __s1 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar8 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d7b684;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d7b684:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0bb8,PTR_DAT_019a0bb8,&local_24);
  return local_24;
}


// ==== 00d7b730  FUN_00d7b730  size=608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7b730(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0 [2];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  ushort local_180 [2];
  int local_17c;
  undefined8 *local_178;
  undefined8 uStack_170;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  uint local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar4 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar4 + 0x20),local_180);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_188);
  lVar4 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1a0);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1a0 | 8);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  lVar4 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1d0);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1d0 | 8);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1c0);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1b8);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),local_1b0);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar2 + -0x30;
  local_110 = PTR_DAT_019a0b50;
  uStack_100 = _UNK_00413868;
  local_108 = _DAT_00413860;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  local_150 = local_188;
  uStack_140 = uStack_198;
  local_148 = local_1a0;
  local_110 = local_110 + 0x10;
  local_f8 = (uint)local_180[0] | local_17c << 0x10;
  local_f0 = 0;
  local_160 = 0;
  uStack_158 = 0;
  uStack_130 = uStack_1c8;
  local_138 = local_1d0;
  uStack_120 = uStack_1b8;
  local_128 = uStack_1c0;
  local_118 = local_1b0[0];
  uStack_170 = 8;
                    /* try { // try from 00d7b914 to 00d7b91f has its CatchHandler @ 00d7b990 */
  local_178 = &local_150;
  FUN_00d77aec(&local_110,&local_178);
  puVar3 = (undefined8 *)((ulong)&local_110 | 8);
  if (local_160 != 0) {
    free(*(void **)(local_160 + -8));
  }
  uVar7 = puVar3[1];
  uVar6 = *puVar3;
  uVar5 = puVar3[2];
  *(undefined8 *)(param_2 + 0x20) = puVar3[3];
  *(undefined8 *)(param_2 + 0x18) = uVar5;
  *(undefined8 *)(param_2 + 0x10) = uVar7;
  *(undefined8 *)(param_2 + 8) = uVar6;
  *(undefined8 *)(param_2 + 0x38) = uStack_d8;
  *(undefined8 *)(param_2 + 0x30) = local_e0;
  *(undefined8 *)(param_2 + 0x48) = uStack_c8;
  *(undefined8 *)(param_2 + 0x40) = uStack_d0;
  *(undefined8 *)(param_2 + 0x58) = uStack_b8;
  *(undefined8 *)(param_2 + 0x50) = local_c0;
  *(undefined8 *)(param_2 + 0x68) = uStack_a8;
  *(undefined8 *)(param_2 + 0x60) = uStack_b0;
  *(undefined8 *)(param_2 + 0x78) = uStack_98;
  *(undefined8 *)(param_2 + 0x70) = local_a0;
  *(undefined8 *)(param_2 + 0x88) = uStack_88;
  *(undefined8 *)(param_2 + 0x80) = uStack_90;
  *(undefined8 *)(param_2 + 0x98) = uStack_78;
  *(undefined8 *)(param_2 + 0x90) = local_80;
  *(undefined8 *)(param_2 + 0xa8) = uStack_68;
  *(undefined8 *)(param_2 + 0xa0) = uStack_70;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7b9ac  FUN_00d7b9ac  size=36

void FUN_00d7b9ac(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0b98 + 0x10);
  return;
}


// ==== 00d7b9d0  FUN_00d7b9d0  size=20

void FUN_00d7b9d0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0b98 + 0x10);
  return;
}


// ==== 00d7b9e4  FUN_00d7b9e4  size=8

void FUN_00d7b9e4(long param_1)

{
  FUN_00d7ba40(param_1 + 8);
  return;
}


// ==== 00d7b9ec  FUN_00d7b9ec  size=72

long FUN_00d7b9ec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0bc0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0bc0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7ba34  FUN_00d7ba34  size=12

undefined * FUN_00d7ba34(void)

{
  return PTR_PTR_019a0bc8;
}


// ==== 00d7ba40  FUN_00d7ba40  size=164

void FUN_00d7ba40(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void **local_30;
  void *local_28;
  
  local_30 = &local_28;
  local_28 = (void *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d7ba7c to 00d7ba93 has its CatchHandler @ 00d7bae8 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d7bb04(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  pvVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (void *)0x0;
                    /* try { // try from 00d7bab8 to 00d7babf has its CatchHandler @ 00d7bae4 */
  uVar2 = FUN_00d7a42c(pvVar1,param_4);
  pvVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d7bb04  FUN_00d7bb04  size=416

void FUN_00d7bb04(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  void *__ptr;
  char *__s2;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "valid";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  pcVar9 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (pcVar9 != (char *)0x0) {
    lVar10 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar10 + -8) == 1) {
      lVar8 = *(long *)(lVar10 + -0x18);
      lVar1 = *(long *)(lVar10 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar10 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar9,__s2), iVar4 == 0)) goto LAB_00d7bba0;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar9);
  }
LAB_00d7bba0:
  pcVar9 = (char *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  cVar2 = *pcVar9;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xb0);
    puVar3 = PTR_DAT_019a0b50;
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar10 + 200) = "data";
                    /* try { // try from 00d7bc28 to 00d7bc47 has its CatchHandler @ 00d7bca4 */
    FUN_00cefac4(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(lVar10 + 0x20);
    uVar5 = FUN_00d7b504(lVar7);
    FUN_00d7b730(*(undefined8 *)(lVar7 + 0x20),plVar6,uVar5);
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar10 + 0x20) + 0x120) = lVar7 + -0x30;
    *(long *)(lVar7 + -0x48) = *(long *)(lVar7 + -0x48) + 1;
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d7bcb8  FUN_00d7bcb8  size=788

void FUN_00d7bcb8(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f360;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f358 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f358), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f370,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f358);
  }
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d7bf58;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a0ae0);
      if (iVar4 == 0) goto LAB_00d7bf58;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0bd0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7bda4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7bda4;
  }
  local_120[0] = PTR_DAT_019a0bd8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7bdf4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7bdf4;
  }
  local_120[0] = PTR_PTR_019a0af8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d7be40 to 00d7be43 has its CatchHandler @ 00d7bfd0 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d7be84 to 00d7be87 has its CatchHandler @ 00d7bfcc */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d7be88 to 00d7be9f has its CatchHandler @ 00d7bfd4 */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d7bec8:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d7bec8;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d7bef8:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d7bef8;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d7bf28:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d7bf28;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d7bf58;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d7bf58:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7c09c  FUN_00d7c09c  size=36

void FUN_00d7c09c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0bd0 + 0x10);
  return;
}


// ==== 00d7c0c0  FUN_00d7c0c0  size=20

void FUN_00d7c0c0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0bd0 + 0x10);
  return;
}


// ==== 00d7c0d4  FUN_00d7c0d4  size=60

void FUN_00d7c0d4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d7c164(uVar1);
  uVar2 = FUN_00d75eec(uVar2,param_4);
  FUN_00d7c34c(uVar1,uVar2);
  return;
}


// ==== 00d7c110  FUN_00d7c110  size=72

long FUN_00d7c110(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0be0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0be0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7c158  FUN_00d7c158  size=12

undefined * FUN_00d7c158(void)

{
  return PTR_PTR_019a0be8;
}


// ==== 00d7c34c  FUN_00d7c34c  size=224

void FUN_00d7c34c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ptr_wrapper";
  local_30 = param_2;
                    /* try { // try from 00d7c38c to 00d7c3ab has its CatchHandler @ 00d7c42c */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d7c498(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d7c498  FUN_00d7c498  size=556

void FUN_00d7c498(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  uint local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar11 = (ulong *)*param_2;
  uVar8 = *puVar11;
  local_78 = (long *)puVar11[1];
  local_80 = uVar8;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  plVar4 = local_78;
  local_70 = uVar8;
  if (uVar8 != 0) {
    puVar7 = *(ulong **)(param_1 + 0x80);
    if (puVar7 == *(ulong **)(param_1 + 0x88)) {
                    /* try { // try from 00d7c51c to 00d7c533 has its CatchHandler @ 00d7c6c4 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *puVar7 = uVar8;
      puVar7[1] = (ulong)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(ulong **)(param_1 + 0x80) = puVar7 + 2;
    }
    lVar6 = FUN_0075212c(param_1 + 0x50,&local_70);
    if (lVar6 == 0) {
      uVar2 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      local_68 = local_70;
                    /* try { // try from 00d7c588 to 00d7c597 has its CatchHandler @ 00d7c6c4 */
      local_60 = uVar2;
      FUN_00d39de8(param_1 + 0x50,&local_68,&local_68);
      uVar8 = (ulong)(uVar2 | 0x80000000);
      plVar4 = local_78;
    }
    else {
      uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
      plVar4 = local_78;
    }
  }
  local_78 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar7 = (ulong *)FUN_00cee978(uVar8 & 0xffffffff,&local_68);
  if (&local_68 != puVar7) {
    puVar12 = &local_68;
    do {
      puVar13 = (ulong *)((long)puVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*puVar12);
      puVar12 = puVar13;
    } while (puVar7 != puVar13);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar8 < 0) {
    uVar8 = *puVar11;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar6 + 0x20);
    *(char **)(lVar6 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
    uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    uVar5 = FUN_00d7c844();
    FUN_00d7c700(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d7c6c0;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d7c6c0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d7c700  FUN_00d7c700  size=324

void FUN_00d7c700(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int local_48;
  int iStack_44;
  
  iStack_44 = (**(code **)(*param_2 + 0x80))(param_2);
  local_48 = (int)(short)iStack_44;
  iStack_44 = iStack_44 >> 0x10;
  FUN_00d0f4fc(&local_80,param_2);
  uVar5 = local_80[4];
  puVar4 = (undefined8 *)local_80[3];
  uVar3 = local_80[6];
  uVar2 = local_80[5];
  uVar6 = *local_80;
  uVar7 = local_80[1];
  uVar8 = local_80[2];
  uVar9 = local_80[7];
  free(local_80);
  lVar1 = *(long *)(param_1 + 0x20);
  local_80 = puVar4;
  uStack_78 = uVar5;
  uStack_70 = uVar2;
  uStack_68 = uVar3;
  local_60 = uVar9;
  local_58 = uVar7;
  uStack_50 = uVar8;
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d44228(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_48);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar1 + 0x20) + 0x20);
  puVar4 = (undefined8 *)(lVar1 + 0xf8);
  FUN_00cee720(puVar4,6);
  FUN_00cf0a68(uVar6,puVar4);
  if (*(long *)(lVar1 + 0x118) == *(long *)(lVar1 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar4);
  }
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d6242c(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_58);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d7ca9c(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_80);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  return;
}


// ==== 00d7c844  FUN_00d7c844  size=568

undefined4 FUN_00d7c844(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_019a0bf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0bf0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0bf8 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0bf0);
  }
  puVar5 = PTR_DAT_019a0bf8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0bf8,PTR_DAT_019a0bf8);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d7c8cc to 00d7c8e3 has its CatchHandler @ 00d7ca7c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d7c908 to 00d7c933 has its CatchHandler @ 00d7ca80 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d7c950 to 00d7c953 has its CatchHandler @ 00d7ca84 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d7c9ac to 00d7c9af has its CatchHandler @ 00d7ca80 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7ca9c  FUN_00d7ca9c  size=484

void FUN_00d7ca9c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = *param_2;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[1];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[2];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[3];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[4];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d7cc80  FUN_00d7cc80  size=36

void FUN_00d7cc80(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0bd8 + 0x10);
  return;
}


// ==== 00d7cca4  FUN_00d7cca4  size=20

void FUN_00d7cca4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0bd8 + 0x10);
  return;
}


// ==== 00d7ccb8  FUN_00d7ccb8  size=140

void FUN_00d7ccb8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d7c164(lVar1);
  local_28 = FUN_00d75eec(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d7cd98(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d7cd44  FUN_00d7cd44  size=72

long FUN_00d7cd44(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0c00) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0c00),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7cd8c  FUN_00d7cd8c  size=12

undefined * FUN_00d7cd8c(void)

{
  return PTR_PTR_019a0c08;
}


// ==== 00d7cd98  FUN_00d7cd98  size=424

void FUN_00d7cd98(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar10 = (long *)*param_2;
  lVar8 = *plVar10;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "valid";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar8 == 0) {
    puVar4 = (undefined1 *)FUN_00cee978(0,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(1,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar6 = *plVar10;
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar8 = *(long *)(lVar5 + 0x20);
    *(char **)(lVar5 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar3 = FUN_00d7c844();
    FUN_00d7c700(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7cf40  FUN_00d7cf40  size=788

void FUN_00d7cf40(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f460;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f458 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f458), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f470,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f458);
  }
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d7d1e0;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a0ae0);
      if (iVar4 == 0) goto LAB_00d7d1e0;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0c10 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7d02c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7d02c;
  }
  local_120[0] = PTR_DAT_019a0c18 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7d07c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7d07c;
  }
  local_120[0] = PTR_PTR_019a0af8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d7d0c8 to 00d7d0cb has its CatchHandler @ 00d7d258 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d7d10c to 00d7d10f has its CatchHandler @ 00d7d254 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d7d110 to 00d7d127 has its CatchHandler @ 00d7d25c */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d7d150:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d7d150;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d7d180:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d7d180;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d7d1b0:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d7d1b0;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d7d1e0;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d7d1e0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7d324  FUN_00d7d324  size=36

void FUN_00d7d324(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c10 + 0x10);
  return;
}


// ==== 00d7d348  FUN_00d7d348  size=20

void FUN_00d7d348(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c10 + 0x10);
  return;
}


// ==== 00d7d35c  FUN_00d7d35c  size=60

void FUN_00d7d35c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d7d3ec(uVar1);
  uVar2 = FUN_00d75eec(uVar2,param_4);
  FUN_00d7d52c(uVar1,uVar2);
  return;
}


// ==== 00d7d398  FUN_00d7d398  size=72

long FUN_00d7d398(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0c20) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0c20),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7d3e0  FUN_00d7d3e0  size=12

undefined * FUN_00d7d3e0(void)

{
  return PTR_PTR_019a0c28;
}


// ==== 00d7d52c  FUN_00d7d52c  size=204

void FUN_00d7d52c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = param_2;
                    /* try { // try from 00d7d574 to 00d7d577 has its CatchHandler @ 00d7d5f8 */
  FUN_00d7d664(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&puStack_48);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d7d664  FUN_00d7d664  size=380

void FUN_00d7d664(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d7d6e4 to 00d7d737 has its CatchHandler @ 00d7d7e0 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d7da00();
    FUN_00d7d81c(uVar4,lVar3,uVar2);
  }
  return;
}


