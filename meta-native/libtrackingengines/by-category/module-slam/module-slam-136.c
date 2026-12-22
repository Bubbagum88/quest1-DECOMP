// module-slam part 136 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d49640  FUN_00d49640  [none]
//   00d49be0  FUN_00d49be0  [none]
//   00d49f58  FUN_00d49f58  [none]
//   00d4a50c  FUN_00d4a50c  [none]
//   00d4a89c  FUN_00d4a89c  [none]
//   00d4abc8  FUN_00d4abc8  [none]
//   00d4af48  FUN_00d4af48  [none]
//   00d4b058  FUN_00d4b058  [none]
//   00d4b2d0  FUN_00d4b2d0  [none]
//   00d4b640  FUN_00d4b640  [none]
//   00d4b780  FUN_00d4b780  [none]
//   00d4bb38  FUN_00d4bb38  [none]
//   00d4c0d8  FUN_00d4c0d8  [none]
//   00d4c22c  FUN_00d4c22c  [none]
//   00d4c59c  FUN_00d4c59c  [none]
//   00d4c954  FUN_00d4c954  [none]
//   00d4cef4  FUN_00d4cef4  [none]
//   00d4cf18  FUN_00d4cf18  [none]
//   00d4cf2c  FUN_00d4cf2c  [none]
//   00d4cf34  FUN_00d4cf34  [none]
//   00d4cf7c  FUN_00d4cf7c  [none]
//   00d4cf88  FUN_00d4cf88  [none]
//   00d4d0b8  FUN_00d4d0b8  [none]
//   00d4d450  FUN_00d4d450  [none]
//   00d4d6b0  FUN_00d4d6b0  [none]
//   00d4da68  FUN_00d4da68  [none]
//   00d4e1e8  FUN_00d4e1e8  [none]
//   00d4e20c  FUN_00d4e20c  [none]
//   00d4e220  FUN_00d4e220  [none]
//   00d4e22c  FUN_00d4e22c  [none]
//   00d4e274  FUN_00d4e274  [none]
//   00d4e280  FUN_00d4e280  [none]
//   00d4e3fc  FUN_00d4e3fc  [none]
//   00d4e4f0  FUN_00d4e4f0  [none]
//   00d4e844  FUN_00d4e844  [none]
//   00d4e938  FUN_00d4e938  [none]
//   00d4eb34  FUN_00d4eb34  [none]
//   00d4ee44  FUN_00d4ee44  [none]
//   00d4f044  FUN_00d4f044  [none]
//   00d4f138  FUN_00d4f138  [none]
//   00d4f258  FUN_00d4f258  [none]
//   00d4f3f4  FUN_00d4f3f4  [none]
//   00d4f5c4  FUN_00d4f5c4  [none]
//   00d4f6c8  FUN_00d4f6c8  [none]
//   00d4f7bc  FUN_00d4f7bc  [none]
//   00d4f8dc  FUN_00d4f8dc  [none]
//   00d4f9d0  FUN_00d4f9d0  [none]
//   00d4fa68  FUN_00d4fa68  [none]
//   00d4fb5c  FUN_00d4fb5c  [none]
//   00d4fea8  FUN_00d4fea8  [none]
//   00d4fecc  FUN_00d4fecc  [none]
//   00d4fee0  FUN_00d4fee0  [none]
//   00d4ffb4  FUN_00d4ffb4  [none]
//   00d4fffc  FUN_00d4fffc  [none]
//   00d50008  FUN_00d50008  [none]
//   00d500fc  FUN_00d500fc  [none]
//   00d50250  FUN_00d50250  [none]
//   00d5034c  FUN_00d5034c  [none]
//   00d50434  FUN_00d50434  [none]
//   00d50818  FUN_00d50818  [none]
//   00d5083c  FUN_00d5083c  [none]
//   00d50850  FUN_00d50850  [none]
//   00d5088c  FUN_00d5088c  [none]
//   00d508d4  FUN_00d508d4  [none]
//   00d50a08  FUN_00d50a08  [none]
//   00d50b10  FUN_00d50b10  [none]
//   00d50c30  FUN_00d50c30  [none]
//   00d50fac  FUN_00d50fac  [none]
//   00d5114c  FUN_00d5114c  [none]
//   00d51340  FUN_00d51340  [none]
//   00d514f4  FUN_00d514f4  [none]
//   00d51518  FUN_00d51518  [none]
//   00d5152c  FUN_00d5152c  [none]
//   00d51534  FUN_00d51534  [none]
//   00d5157c  FUN_00d5157c  [none]
//   00d51588  FUN_00d51588  [none]
//   00d51c54  FUN_00d51c54  [none]
//   00d51c78  FUN_00d51c78  [none]
//   00d51c8c  FUN_00d51c8c  [none]
//   00d51c98  FUN_00d51c98  [none]
//   00d51ce0  FUN_00d51ce0  [none]
//   00d51cec  FUN_00d51cec  [none]
//   00d51e28  FUN_00d51e28  [none]
//   00d5200c  FUN_00d5200c  [none]
//   00d522b8  FUN_00d522b8  [none]
//   00d52348  FUN_00d52348  [none]
//   00d52390  FUN_00d52390  [none]

// ==== 00d49640  FUN_00d49640  size=1380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d49640(long param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  plVar11 = (long *)(param_1 + 0x101b0);
  FUN_018f6838((long)plVar11 + *(long *)(*plVar11 + -0x18),0);
  FUN_018f8914(local_48,plVar11);
                    /* try { // try from 00d496ac to 00d496bb has its CatchHandler @ 00d49bac */
  if (((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) == 0) &&
     (plVar3 = *(long **)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x28),
     (**(code **)(*plVar3 + 0x20))(plVar3,0,0,0x10), extraout_x1 == -1)) {
    lVar15 = (long)plVar11 + *(long *)(*plVar11 + -0x18);
                    /* try { // try from 00d496d8 to 00d496db has its CatchHandler @ 00d49ba4 */
    FUN_018f6838(lVar15,*(uint *)(lVar15 + 0x20) | 4);
  }
  FUN_018f8954(local_48);
  uVar4 = FUN_018f9028(plVar11,*param_2);
  FUN_018f9c4c(uVar4,0);
  FUN_018fa158(local_48,param_1 + 0x101b8);
  pbVar18 = (byte *)((ulong)local_48 | 1);
  pbVar19 = pbVar18;
  if ((local_48[0] & 1) != 0) {
    pbVar19 = local_38;
  }
  sVar5 = strlen((char *)pbVar19);
                    /* try { // try from 00d4972c to 00d49737 has its CatchHandler @ 00d49bc4 */
  FUN_01912708(local_48,sVar5,0);
  uVar7 = (ulong)local_48[0];
  puVar1 = (undefined8 *)(param_1 + 0x10170);
  if ((local_48[0] & 1) == 0) {
    uVar17 = (ulong)(local_48[0] >> 1);
    if (local_48[0] >> 1 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *pbVar18;
joined_r0x00d4977c:
      if ((0x20 < bVar13) || ((1L << ((ulong)bVar13 & 0x3f) & 0x100002600U) == 0)) {
        bVar13 = local_48[0] & 1;
        pbVar19 = pbVar18;
        if ((local_48[0] & 1) != 0) {
          pbVar19 = local_38;
        }
        if ((0x20 < pbVar19[uVar17 - 1]) ||
           ((1L << ((ulong)pbVar19[uVar17 - 1] & 0x3f) & 0x100002600U) == 0)) goto LAB_00d498f4;
      }
      uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
      lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                        (uVar7 % 0xaa) * 0x18);
      puVar8 = (undefined8 *)
               (*(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
      if (*(undefined8 **)(param_1 + 0x168) < puVar8 + 7) {
        if ((code *)*puVar1 == (code *)0x0) {
          lVar6 = thunk_FUN_0068b3fc(0x10016);
        }
        else {
                    /* try { // try from 00d497f4 to 00d49857 has its CatchHandler @ 00d49ba8 */
          lVar6 = (*(code *)*puVar1)(0x10016);
        }
        puVar14 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
        puVar8 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(param_1 + 0x158);
        puVar8 = (undefined8 *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
        *(long *)(param_1 + 0x158) = lVar6;
        *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
      }
      uVar20 = _UNK_0040f4c8;
      uVar4 = _DAT_0040f4c0;
      *(undefined8 **)(param_1 + 0x160) = puVar8 + 7;
      puVar8[4] = 0;
      *puVar8 = "xml:space";
      puVar8[1] = "preserve";
      puVar8[3] = uVar20;
      puVar8[2] = uVar4;
      plVar11 = (long *)(lVar15 + 0x40);
      if (*plVar11 == 0) {
        puVar8[5] = 0;
      }
      else {
        puVar8[5] = *(undefined8 *)(lVar15 + 0x48);
        plVar11 = (long *)(*(long *)(lVar15 + 0x48) + 0x30);
      }
      *plVar11 = (long)puVar8;
      *(undefined8 **)(lVar15 + 0x48) = puVar8;
      puVar8[4] = lVar15;
      puVar8[6] = 0;
      uVar7 = (ulong)local_48[0];
      bVar13 = local_48[0] & 1;
    }
  }
  else {
    if (local_40 != 0) {
      bVar13 = *local_38;
      uVar17 = local_40;
      goto joined_r0x00d4977c;
    }
    bVar13 = 1;
  }
LAB_00d498f4:
  uVar7 = uVar7 >> 1;
  if (bVar13 != 0) {
    pbVar18 = local_38;
    uVar7 = local_40;
  }
  uVar17 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pbVar19 = pbVar18 + uVar17;
      uVar17 = uVar17 + 1;
    } while (*pbVar19 != 0);
  }
  pbVar9 = *(byte **)(param_1 + 0x168);
  pbVar19 = (byte *)(*(long *)(param_1 + 0x160) +
                    ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
  if (pbVar9 < pbVar19 + uVar17) {
    lVar15 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar15 = 0x10016;
    }
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(lVar15);
    }
    else {
                    /* try { // try from 00d49958 to 00d49a5f has its CatchHandler @ 00d49bc0 */
      lVar6 = (*(code *)*puVar1)(lVar15);
    }
    puVar8 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar14 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    pbVar9 = (byte *)(lVar6 + lVar15);
    pbVar19 = (byte *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(byte **)(param_1 + 0x168) = pbVar9;
  }
  pbVar16 = pbVar19 + uVar17;
  *(byte **)(param_1 + 0x160) = pbVar16;
  if ((pbVar18 == (byte *)0x0) || (uVar17 == 0)) goto LAB_00d499ec;
  if ((uVar17 < 8) || ((pbVar19 < pbVar18 + uVar17 && (pbVar18 < pbVar19 + uVar17)))) {
    uVar7 = 0;
LAB_00d499cc:
    lVar15 = uVar17 - uVar7;
    pbVar18 = pbVar18 + uVar7;
    pbVar9 = pbVar19 + uVar7;
    do {
      lVar15 = lVar15 + -1;
      *pbVar9 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      pbVar9 = pbVar9 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d49b74:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar15 = uVar12 - uVar7;
    pbVar9 = pbVar18 + uVar12;
    pbVar16 = pbVar19 + uVar12;
    do {
      lVar15 = lVar15 + 8;
      *(undefined8 *)pbVar16 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 8;
      pbVar16 = pbVar16 + 8;
    } while (lVar15 != 0);
    if (uVar17 != uVar7) goto LAB_00d499cc;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    pbVar9 = pbVar18 + 0x10;
    pbVar16 = pbVar19 + 0x10;
    uVar12 = uVar7;
    do {
      pbVar2 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar20 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar12 = uVar12 - 0x20;
      *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar2;
      *(undefined8 *)(pbVar16 + -0x10) = uVar4;
      *(undefined8 *)(pbVar16 + 8) = uVar21;
      *(undefined8 *)pbVar16 = uVar20;
      pbVar16 = pbVar16 + 0x20;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d499cc;
      goto LAB_00d49b74;
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x160);
  pbVar9 = *(byte **)(param_1 + 0x168);
LAB_00d499ec:
  uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                    (uVar7 % 0xaa) * 0x18);
  pbVar16 = pbVar16 + ((ulong)(uint)-(int)pbVar16 & 7);
  if (pbVar9 < pbVar16 + 0x60) {
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar6 = (*(code *)*puVar1)(0x10016);
    }
    puVar1 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar8 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(param_1 + 0x158);
    pbVar16 = (byte *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
  }
  *(byte **)(param_1 + 0x160) = pbVar16 + 0x60;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x28] = 2;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x30] = 0;
  pbVar16[0x31] = 0;
  pbVar16[0x32] = 0;
  pbVar16[0x33] = 0;
  pbVar16[0x34] = 0;
  pbVar16[0x35] = 0;
  pbVar16[0x36] = 0;
  pbVar16[0x37] = 0;
  pbVar16[0x40] = 0;
  pbVar16[0x41] = 0;
  pbVar16[0x42] = 0;
  pbVar16[0x43] = 0;
  pbVar16[0x44] = 0;
  pbVar16[0x45] = 0;
  pbVar16[0x46] = 0;
  pbVar16[0x47] = 0;
  if (pbVar19 != (byte *)0x0) {
    lVar6 = 0;
    do {
      lVar10 = lVar6;
      lVar6 = lVar10 + 1;
    } while (pbVar19[lVar10] != 0);
    *(byte **)(pbVar16 + 8) = pbVar19;
    *(long *)(pbVar16 + 0x18) = lVar10;
  }
  plVar11 = (long *)(lVar15 + 0x30);
  if (*plVar11 == 0) {
    pbVar16[0x50] = 0;
    pbVar16[0x51] = 0;
    pbVar16[0x52] = 0;
    pbVar16[0x53] = 0;
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
  }
  else {
    *(undefined8 *)(pbVar16 + 0x50) = *(undefined8 *)(lVar15 + 0x38);
    plVar11 = (long *)(*(long *)(lVar15 + 0x38) + 0x58);
  }
  *plVar11 = (long)pbVar16;
  *(byte **)(lVar15 + 0x38) = pbVar16;
  *(long *)(pbVar16 + 0x20) = lVar15;
  pbVar16[0x58] = 0;
  pbVar16[0x59] = 0;
  pbVar16[0x5a] = 0;
  pbVar16[0x5b] = 0;
  pbVar16[0x5c] = 0;
  pbVar16[0x5d] = 0;
  pbVar16[0x5e] = 0;
  pbVar16[0x5f] = 0;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d49be0  FUN_00d49be0  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d49be0(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar4 = PTR_s_NSt6__ndk112basic_stringIcNS_11c_019a0360;
  uStack_48 = _UNK_00415d68;
  local_50 = _DAT_00415d60;
  *(undefined1 *)((long)local_40 + 0x41) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 0x28);
  uVar20 = *(undefined8 *)(puVar4 + 0x20);
  uVar23 = *(undefined8 *)(puVar4 + 0x38);
  uVar22 = *(undefined8 *)(puVar4 + 0x30);
  uVar19 = *(undefined8 *)(puVar4 + 8);
  uVar18 = *(undefined8 *)puVar4;
  uVar25 = *(undefined8 *)(puVar4 + 0x18);
  uVar24 = *(undefined8 *)(puVar4 + 0x10);
  *(undefined1 *)(local_40 + 8) = 0x45;
  local_40[5] = uVar21;
  local_40[4] = uVar20;
  local_40[7] = uVar23;
  local_40[6] = uVar22;
  local_40[1] = uVar19;
  *local_40 = uVar18;
  local_40[3] = uVar25;
  local_40[2] = uVar24;
                    /* try { // try from 00d49c40 to 00d49c4b has its CatchHandler @ 00d49f3c */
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
                    /* try { // try from 00d49cd8 to 00d49ddf has its CatchHandler @ 00d49f28 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d49d6c;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d49d4c:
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
LAB_00d49ef8:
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
    if (uVar17 != uVar7) goto LAB_00d49d4c;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d49d4c;
      goto LAB_00d49ef8;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d49d6c:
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


// ==== 00d49f58  FUN_00d49f58  size=1400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d49f58(long param_1,byte *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  plVar11 = (long *)(param_1 + 0x101b0);
  FUN_018f6838((long)plVar11 + *(long *)(*plVar11 + -0x18),0);
  FUN_018f8914(local_48,plVar11);
                    /* try { // try from 00d49fc4 to 00d49fd3 has its CatchHandler @ 00d4a4d8 */
  if (((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) == 0) &&
     (plVar3 = *(long **)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x28),
     (**(code **)(*plVar3 + 0x20))(plVar3,0,0,0x10), extraout_x1 == -1)) {
    lVar15 = (long)plVar11 + *(long *)(*plVar11 + -0x18);
                    /* try { // try from 00d49ff0 to 00d49ff3 has its CatchHandler @ 00d4a4d0 */
    FUN_018f6838(lVar15,*(uint *)(lVar15 + 0x20) | 4);
  }
  FUN_018f8954(local_48);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar19 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar19 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar4 = FUN_01910e40(plVar11,pbVar19,uVar7);
  FUN_018f9c4c(uVar4,0);
  FUN_018fa158(local_48,param_1 + 0x101b8);
  pbVar18 = (byte *)((ulong)local_48 | 1);
  pbVar19 = pbVar18;
  if ((local_48[0] & 1) != 0) {
    pbVar19 = local_38;
  }
  sVar5 = strlen((char *)pbVar19);
                    /* try { // try from 00d4a058 to 00d4a063 has its CatchHandler @ 00d4a4f0 */
  FUN_01912708(local_48,sVar5,0);
  uVar7 = (ulong)local_48[0];
  puVar1 = (undefined8 *)(param_1 + 0x10170);
  if ((local_48[0] & 1) == 0) {
    uVar17 = (ulong)(local_48[0] >> 1);
    if (local_48[0] >> 1 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *pbVar18;
joined_r0x00d4a0a8:
      if ((0x20 < bVar13) || ((1L << ((ulong)bVar13 & 0x3f) & 0x100002600U) == 0)) {
        bVar13 = local_48[0] & 1;
        pbVar19 = pbVar18;
        if ((local_48[0] & 1) != 0) {
          pbVar19 = local_38;
        }
        if ((0x20 < pbVar19[uVar17 - 1]) ||
           ((1L << ((ulong)pbVar19[uVar17 - 1] & 0x3f) & 0x100002600U) == 0)) goto LAB_00d4a220;
      }
      uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
      lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                        (uVar7 % 0xaa) * 0x18);
      puVar8 = (undefined8 *)
               (*(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
      if (*(undefined8 **)(param_1 + 0x168) < puVar8 + 7) {
        if ((code *)*puVar1 == (code *)0x0) {
          lVar6 = thunk_FUN_0068b3fc(0x10016);
        }
        else {
                    /* try { // try from 00d4a120 to 00d4a183 has its CatchHandler @ 00d4a4d4 */
          lVar6 = (*(code *)*puVar1)(0x10016);
        }
        puVar14 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
        puVar8 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(param_1 + 0x158);
        puVar8 = (undefined8 *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
        *(long *)(param_1 + 0x158) = lVar6;
        *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
      }
      uVar20 = _UNK_0040f4c8;
      uVar4 = _DAT_0040f4c0;
      *(undefined8 **)(param_1 + 0x160) = puVar8 + 7;
      puVar8[4] = 0;
      *puVar8 = "xml:space";
      puVar8[1] = "preserve";
      puVar8[3] = uVar20;
      puVar8[2] = uVar4;
      plVar11 = (long *)(lVar15 + 0x40);
      if (*plVar11 == 0) {
        puVar8[5] = 0;
      }
      else {
        puVar8[5] = *(undefined8 *)(lVar15 + 0x48);
        plVar11 = (long *)(*(long *)(lVar15 + 0x48) + 0x30);
      }
      *plVar11 = (long)puVar8;
      *(undefined8 **)(lVar15 + 0x48) = puVar8;
      puVar8[4] = lVar15;
      puVar8[6] = 0;
      uVar7 = (ulong)local_48[0];
      bVar13 = local_48[0] & 1;
    }
  }
  else {
    if (local_40 != 0) {
      bVar13 = *local_38;
      uVar17 = local_40;
      goto joined_r0x00d4a0a8;
    }
    bVar13 = 1;
  }
LAB_00d4a220:
  uVar7 = uVar7 >> 1;
  if (bVar13 != 0) {
    pbVar18 = local_38;
    uVar7 = local_40;
  }
  uVar17 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pbVar19 = pbVar18 + uVar17;
      uVar17 = uVar17 + 1;
    } while (*pbVar19 != 0);
  }
  pbVar9 = *(byte **)(param_1 + 0x168);
  pbVar19 = (byte *)(*(long *)(param_1 + 0x160) +
                    ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
  if (pbVar9 < pbVar19 + uVar17) {
    lVar15 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar15 = 0x10016;
    }
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(lVar15);
    }
    else {
                    /* try { // try from 00d4a284 to 00d4a38b has its CatchHandler @ 00d4a4ec */
      lVar6 = (*(code *)*puVar1)(lVar15);
    }
    puVar8 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar14 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    pbVar9 = (byte *)(lVar6 + lVar15);
    pbVar19 = (byte *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(byte **)(param_1 + 0x168) = pbVar9;
  }
  pbVar16 = pbVar19 + uVar17;
  *(byte **)(param_1 + 0x160) = pbVar16;
  if ((pbVar18 == (byte *)0x0) || (uVar17 == 0)) goto LAB_00d4a318;
  if ((uVar17 < 8) || ((pbVar19 < pbVar18 + uVar17 && (pbVar18 < pbVar19 + uVar17)))) {
    uVar7 = 0;
LAB_00d4a2f8:
    lVar15 = uVar17 - uVar7;
    pbVar18 = pbVar18 + uVar7;
    pbVar9 = pbVar19 + uVar7;
    do {
      lVar15 = lVar15 + -1;
      *pbVar9 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      pbVar9 = pbVar9 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d4a4a0:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar15 = uVar12 - uVar7;
    pbVar9 = pbVar18 + uVar12;
    pbVar16 = pbVar19 + uVar12;
    do {
      lVar15 = lVar15 + 8;
      *(undefined8 *)pbVar16 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 8;
      pbVar16 = pbVar16 + 8;
    } while (lVar15 != 0);
    if (uVar17 != uVar7) goto LAB_00d4a2f8;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    pbVar9 = pbVar18 + 0x10;
    pbVar16 = pbVar19 + 0x10;
    uVar12 = uVar7;
    do {
      pbVar2 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar20 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar12 = uVar12 - 0x20;
      *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar2;
      *(undefined8 *)(pbVar16 + -0x10) = uVar4;
      *(undefined8 *)(pbVar16 + 8) = uVar21;
      *(undefined8 *)pbVar16 = uVar20;
      pbVar16 = pbVar16 + 0x20;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d4a2f8;
      goto LAB_00d4a4a0;
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x160);
  pbVar9 = *(byte **)(param_1 + 0x168);
LAB_00d4a318:
  uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                    (uVar7 % 0xaa) * 0x18);
  pbVar16 = pbVar16 + ((ulong)(uint)-(int)pbVar16 & 7);
  if (pbVar9 < pbVar16 + 0x60) {
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar6 = (*(code *)*puVar1)(0x10016);
    }
    puVar1 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar8 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(param_1 + 0x158);
    pbVar16 = (byte *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
  }
  *(byte **)(param_1 + 0x160) = pbVar16 + 0x60;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x28] = 2;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x30] = 0;
  pbVar16[0x31] = 0;
  pbVar16[0x32] = 0;
  pbVar16[0x33] = 0;
  pbVar16[0x34] = 0;
  pbVar16[0x35] = 0;
  pbVar16[0x36] = 0;
  pbVar16[0x37] = 0;
  pbVar16[0x40] = 0;
  pbVar16[0x41] = 0;
  pbVar16[0x42] = 0;
  pbVar16[0x43] = 0;
  pbVar16[0x44] = 0;
  pbVar16[0x45] = 0;
  pbVar16[0x46] = 0;
  pbVar16[0x47] = 0;
  if (pbVar19 != (byte *)0x0) {
    lVar6 = 0;
    do {
      lVar10 = lVar6;
      lVar6 = lVar10 + 1;
    } while (pbVar19[lVar10] != 0);
    *(byte **)(pbVar16 + 8) = pbVar19;
    *(long *)(pbVar16 + 0x18) = lVar10;
  }
  plVar11 = (long *)(lVar15 + 0x30);
  if (*plVar11 == 0) {
    pbVar16[0x50] = 0;
    pbVar16[0x51] = 0;
    pbVar16[0x52] = 0;
    pbVar16[0x53] = 0;
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
  }
  else {
    *(undefined8 *)(pbVar16 + 0x50) = *(undefined8 *)(lVar15 + 0x38);
    plVar11 = (long *)(*(long *)(lVar15 + 0x38) + 0x58);
  }
  *plVar11 = (long)pbVar16;
  *(byte **)(lVar15 + 0x38) = pbVar16;
  *(long *)(pbVar16 + 0x20) = lVar15;
  pbVar16[0x58] = 0;
  pbVar16[0x59] = 0;
  pbVar16[0x5a] = 0;
  pbVar16[0x5b] = 0;
  pbVar16[0x5c] = 0;
  pbVar16[0x5d] = 0;
  pbVar16[0x5e] = 0;
  pbVar16[0x5f] = 0;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d4a50c  FUN_00d4a50c  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4a50c(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0368;
  uStack_48 = _UNK_0040f988;
  local_50 = _DAT_0040f980;
  *(undefined1 *)((long)local_40 + 0x9b) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x60);
  uVar21 = *(undefined8 *)(puVar4 + 0x78);
  uVar20 = *(undefined8 *)(puVar4 + 0x70);
  uVar25 = *(undefined8 *)(puVar4 + 0x93);
  uVar24 = *(undefined8 *)(puVar4 + 0x8b);
  uVar19 = *(undefined8 *)(puVar4 + 0x88);
  uVar18 = *(undefined8 *)(puVar4 + 0x80);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar22;
  local_40[0xf] = uVar21;
  local_40[0xe] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[0x11] = uVar19;
  local_40[0x10] = uVar18;
  *(undefined8 *)((long)local_40 + 0x93) = uVar25;
  *(undefined8 *)((long)local_40 + 0x8b) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x48);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar19 = *(undefined8 *)(puVar4 + 0x58);
  uVar18 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = uVar25;
  local_40[8] = uVar24;
  local_40[0xb] = uVar19;
  local_40[10] = uVar18;
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
                    /* try { // try from 00d4a584 to 00d4a58f has its CatchHandler @ 00d4a880 */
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
                    /* try { // try from 00d4a61c to 00d4a723 has its CatchHandler @ 00d4a86c */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d4a6b0;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d4a690:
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
LAB_00d4a83c:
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
    if (uVar17 != uVar7) goto LAB_00d4a690;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d4a690;
      goto LAB_00d4a83c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4a6b0:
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


// ==== 00d4a89c  FUN_00d4a89c  size=752

void FUN_00d4a89c(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d4a920 to 00d4a973 has its CatchHandler @ 00d4ab8c */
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
    FUN_00d4abc8(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d4b058();
    FUN_00d4af48(uVar8,lVar7,uVar3);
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


// ==== 00d4abc8  FUN_00d4abc8  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4abc8(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar4 = PTR_s_N10perception19CameraModelTempla_019a0158;
  uVar23 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x20);
  uVar22 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x38);
  uVar21 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x30);
  uVar6 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x4f);
  uStack_48 = _UNK_00413d38;
  local_50 = _DAT_00413d30;
  uVar20 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x48);
  uVar19 = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x40);
  local_40[5] = *(undefined8 *)(PTR_s_N10perception19CameraModelTempla_019a0158 + 0x28);
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 8);
  uVar23 = *(undefined8 *)puVar4;
  uVar22 = *(undefined8 *)(puVar4 + 0x18);
  uVar21 = *(undefined8 *)(puVar4 + 0x10);
  *(undefined1 *)((long)local_40 + 0x57) = 0;
  local_40[9] = uVar20;
  local_40[8] = uVar19;
  *(undefined8 *)((long)local_40 + 0x4f) = uVar6;
  local_40[1] = uVar24;
  *local_40 = uVar23;
  local_40[3] = uVar22;
  local_40[2] = uVar21;
                    /* try { // try from 00d4ac30 to 00d4ac3b has its CatchHandler @ 00d4af2c */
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
                    /* try { // try from 00d4acc8 to 00d4adcf has its CatchHandler @ 00d4af18 */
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
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d4ad5c;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00d4ad3c:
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
LAB_00d4aee8:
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
    if (uVar18 != uVar8) goto LAB_00d4ad3c;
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
      if ((uVar18 & 0x18) == 0) goto LAB_00d4ad3c;
      goto LAB_00d4aee8;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4ad5c:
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


// ==== 00d4af48  FUN_00d4af48  size=272

void FUN_00d4af48(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int *local_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_28;
  int iStack_24;
  
  iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
  local_28 = (int)(short)iStack_24;
  iStack_24 = iStack_24 >> 0x10;
  FUN_00d0f4fc(local_90,param_2);
  uStack_78 = *(undefined8 *)(local_90[0] + 2);
  local_80 = *(undefined8 *)local_90[0];
  uStack_68 = *(undefined8 *)(local_90[0] + 6);
  uStack_70 = *(undefined8 *)(local_90[0] + 4);
  uStack_58 = *(undefined8 *)(local_90[0] + 10);
  local_60 = *(undefined8 *)(local_90[0] + 8);
  uStack_48 = *(undefined8 *)(local_90[0] + 0xe);
  uStack_50 = *(undefined8 *)(local_90[0] + 0xc);
  uStack_38 = *(undefined8 *)(local_90[0] + 0x12);
  local_40 = *(undefined8 *)(local_90[0] + 0x10);
  local_30 = *(undefined8 *)(local_90[0] + 0x14);
  free(local_90[0]);
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b2d0(uVar4);
  local_90[0] = &local_28;
  FUN_00d4b640(local_90,*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20));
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
  FUN_00d4c0d8(*(undefined8 *)(param_1 + 0x20),&local_80);
  return;
}


// ==== 00d4b058  FUN_00d4b058  size=604

undefined4 FUN_00d4b058(long param_1)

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
  
  if (((*PTR_DAT_019a0370 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0370), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0378 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a0370);
  }
  puVar4 = PTR_DAT_019a0378;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0378,PTR_DAT_019a0378);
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
                    /* try { // try from 00d4b0cc to 00d4b0e3 has its CatchHandler @ 00d4b2b4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d4b14c to 00d4b16b has its CatchHandler @ 00d4b2b8 */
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


// ==== 00d4b2d0  FUN_00d4b2d0  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4b2d0(long param_1)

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
  uVar21 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIiLi2ELi1ELi0ELi2E_019a0380 + 8);
  uVar20 = *(undefined8 *)PTR_s_N5Eigen6MatrixIiLi2ELi1ELi0ELi2E_019a0380;
  uVar19 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIiLi2ELi1ELi0ELi2E_019a0380 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIiLi2ELi1ELi0ELi2E_019a0380 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIiLi2ELi1ELi0ELi2E_019a0380 + 0x1e);
  uStack_48 = _UNK_00411138;
  local_50 = _DAT_00411130;
  *(undefined1 *)((long)local_40 + 0x26) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  *(undefined8 *)((long)local_40 + 0x1e) = uVar5;
                    /* try { // try from 00d4b328 to 00d4b333 has its CatchHandler @ 00d4b624 */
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
                    /* try { // try from 00d4b3c0 to 00d4b4c7 has its CatchHandler @ 00d4b610 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d4b454;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d4b434:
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
LAB_00d4b5e0:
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
    if (uVar17 != uVar7) goto LAB_00d4b434;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d4b434;
      goto LAB_00d4b5e0;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4b454:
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


// ==== 00d4b640  FUN_00d4b640  size=320

void FUN_00d4b640(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b780(uVar4);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b780(uVar4);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3 + 4);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  return;
}


// ==== 00d4b780  FUN_00d4b780  size=904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4b780(long param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  pcVar13 = *(char **)(PTR_PTR_019a0388 + 8);
  __n = strlen(pcVar13);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00d4b804;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_48 = uVar15 | 1;
    local_40 = __n;
    local_38 = pvVar14;
LAB_00d4b804:
    memcpy(pvVar14,pcVar13,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
                    /* try { // try from 00d4b818 to 00d4b823 has its CatchHandler @ 00d4bb1c */
  FUN_00d38420(local_60,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar14 = (void *)((ulong)local_60 | 1);
  uVar15 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    pvVar14 = local_50;
    uVar15 = local_58;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar13 = (char *)((long)pvVar14 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar13 != '\0');
  }
  puVar6 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar6 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    lVar10 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar10 = 0x10016;
    }
    if (pcVar3 == (code *)0x0) {
      lVar2 = thunk_FUN_0068b3fc(lVar10);
    }
    else {
                    /* try { // try from 00d4b8b0 to 00d4b9b7 has its CatchHandler @ 00d4bb08 */
      lVar2 = (*pcVar3)(lVar10);
    }
    puVar6 = (undefined8 *)(lVar2 + ((ulong)(uint)-(int)lVar2 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar6 = (undefined8 *)(lVar2 + lVar10);
    uVar15 = (long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7);
    *(long *)(param_1 + 0x158) = lVar2;
    *(undefined8 **)(param_1 + 0x168) = puVar6;
  }
  lVar10 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar10;
  if ((pvVar14 == (void *)0x0) || (uVar16 == 0)) goto LAB_00d4b944;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar14 + uVar16 && (pvVar14 < (void *)(uVar15 + uVar16)))))
  {
    uVar4 = 0;
LAB_00d4b924:
    lVar10 = uVar16 - uVar4;
    puVar5 = (undefined1 *)((long)pvVar14 + uVar4);
    puVar12 = (undefined1 *)(uVar15 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar9 = 0;
LAB_00d4bad0:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar4;
    puVar6 = (undefined8 *)((long)pvVar14 + uVar9);
    puVar11 = (undefined8 *)(uVar15 + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00d4b924;
  }
  else {
    uVar4 = uVar16 & 0xffffffffffffffe0;
    puVar6 = (undefined8 *)((long)pvVar14 + 0x10);
    puVar11 = (undefined8 *)(uVar15 + 0x10);
    uVar9 = uVar4;
    do {
      puVar1 = puVar6 + -1;
      uVar17 = puVar6[-2];
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 0x20;
      puVar11[-1] = *puVar1;
      puVar11[-2] = uVar17;
      puVar11[1] = uVar19;
      *puVar11 = uVar18;
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar4) {
      uVar9 = uVar4;
      if ((uVar16 & 0x18) == 0) goto LAB_00d4b924;
      goto LAB_00d4bad0;
    }
  }
  lVar10 = *(long *)(param_1 + 0x160);
  puVar6 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4b944:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar11 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
  if (puVar6 < puVar11 + 7) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    if (pcVar3 == (code *)0x0) {
      lVar10 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar10 = (*pcVar3)(0x10016);
    }
    puVar6 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar11 = (undefined8 *)((long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7));
    *(long *)(param_1 + 0x158) = lVar10;
    *(long *)(param_1 + 0x168) = lVar10 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar11 + 7;
  puVar11[4] = 0;
  *puVar11 = "type";
  puVar11[2] = uVar18;
  puVar11[1] = uVar17;
  if (uVar15 != 0) {
    lVar10 = 0;
    do {
      lVar7 = lVar10;
      lVar10 = lVar7 + 1;
    } while (*(char *)(uVar15 + lVar7) != '\0');
    puVar11[1] = uVar15;
    puVar11[3] = lVar7;
  }
  plVar8 = (long *)(lVar2 + 0x40);
  if (*plVar8 == 0) {
    puVar11[5] = 0;
  }
  else {
    puVar11[5] = *(undefined8 *)(lVar2 + 0x48);
    plVar8 = (long *)(*(long *)(lVar2 + 0x48) + 0x30);
  }
  *plVar8 = (long)puVar11;
  *(undefined8 **)(lVar2 + 0x48) = puVar11;
  puVar11[4] = lVar2;
  puVar11[6] = 0;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00d4bb38  FUN_00d4bb38  size=1380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4bb38(long param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  plVar11 = (long *)(param_1 + 0x101b0);
  FUN_018f6838((long)plVar11 + *(long *)(*plVar11 + -0x18),0);
  FUN_018f8914(local_48,plVar11);
                    /* try { // try from 00d4bba4 to 00d4bbb3 has its CatchHandler @ 00d4c0a4 */
  if (((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) == 0) &&
     (plVar3 = *(long **)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x28),
     (**(code **)(*plVar3 + 0x20))(plVar3,0,0,0x10), extraout_x1 == -1)) {
    lVar15 = (long)plVar11 + *(long *)(*plVar11 + -0x18);
                    /* try { // try from 00d4bbd0 to 00d4bbd3 has its CatchHandler @ 00d4c09c */
    FUN_018f6838(lVar15,*(uint *)(lVar15 + 0x20) | 4);
  }
  FUN_018f8954(local_48);
  uVar4 = FUN_018f8e88(plVar11,*param_2);
  FUN_018f9c4c(uVar4,0);
  FUN_018fa158(local_48,param_1 + 0x101b8);
  pbVar18 = (byte *)((ulong)local_48 | 1);
  pbVar19 = pbVar18;
  if ((local_48[0] & 1) != 0) {
    pbVar19 = local_38;
  }
  sVar5 = strlen((char *)pbVar19);
                    /* try { // try from 00d4bc24 to 00d4bc2f has its CatchHandler @ 00d4c0bc */
  FUN_01912708(local_48,sVar5,0);
  uVar7 = (ulong)local_48[0];
  puVar1 = (undefined8 *)(param_1 + 0x10170);
  if ((local_48[0] & 1) == 0) {
    uVar17 = (ulong)(local_48[0] >> 1);
    if (local_48[0] >> 1 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *pbVar18;
joined_r0x00d4bc74:
      if ((0x20 < bVar13) || ((1L << ((ulong)bVar13 & 0x3f) & 0x100002600U) == 0)) {
        bVar13 = local_48[0] & 1;
        pbVar19 = pbVar18;
        if ((local_48[0] & 1) != 0) {
          pbVar19 = local_38;
        }
        if ((0x20 < pbVar19[uVar17 - 1]) ||
           ((1L << ((ulong)pbVar19[uVar17 - 1] & 0x3f) & 0x100002600U) == 0)) goto LAB_00d4bdec;
      }
      uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
      lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                        (uVar7 % 0xaa) * 0x18);
      puVar8 = (undefined8 *)
               (*(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
      if (*(undefined8 **)(param_1 + 0x168) < puVar8 + 7) {
        if ((code *)*puVar1 == (code *)0x0) {
          lVar6 = thunk_FUN_0068b3fc(0x10016);
        }
        else {
                    /* try { // try from 00d4bcec to 00d4bd4f has its CatchHandler @ 00d4c0a0 */
          lVar6 = (*(code *)*puVar1)(0x10016);
        }
        puVar14 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
        puVar8 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(param_1 + 0x158);
        puVar8 = (undefined8 *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
        *(long *)(param_1 + 0x158) = lVar6;
        *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
      }
      uVar20 = _UNK_0040f4c8;
      uVar4 = _DAT_0040f4c0;
      *(undefined8 **)(param_1 + 0x160) = puVar8 + 7;
      puVar8[4] = 0;
      *puVar8 = "xml:space";
      puVar8[1] = "preserve";
      puVar8[3] = uVar20;
      puVar8[2] = uVar4;
      plVar11 = (long *)(lVar15 + 0x40);
      if (*plVar11 == 0) {
        puVar8[5] = 0;
      }
      else {
        puVar8[5] = *(undefined8 *)(lVar15 + 0x48);
        plVar11 = (long *)(*(long *)(lVar15 + 0x48) + 0x30);
      }
      *plVar11 = (long)puVar8;
      *(undefined8 **)(lVar15 + 0x48) = puVar8;
      puVar8[4] = lVar15;
      puVar8[6] = 0;
      uVar7 = (ulong)local_48[0];
      bVar13 = local_48[0] & 1;
    }
  }
  else {
    if (local_40 != 0) {
      bVar13 = *local_38;
      uVar17 = local_40;
      goto joined_r0x00d4bc74;
    }
    bVar13 = 1;
  }
LAB_00d4bdec:
  uVar7 = uVar7 >> 1;
  if (bVar13 != 0) {
    pbVar18 = local_38;
    uVar7 = local_40;
  }
  uVar17 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pbVar19 = pbVar18 + uVar17;
      uVar17 = uVar17 + 1;
    } while (*pbVar19 != 0);
  }
  pbVar9 = *(byte **)(param_1 + 0x168);
  pbVar19 = (byte *)(*(long *)(param_1 + 0x160) +
                    ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
  if (pbVar9 < pbVar19 + uVar17) {
    lVar15 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar15 = 0x10016;
    }
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(lVar15);
    }
    else {
                    /* try { // try from 00d4be50 to 00d4bf57 has its CatchHandler @ 00d4c0b8 */
      lVar6 = (*(code *)*puVar1)(lVar15);
    }
    puVar8 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar14 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    pbVar9 = (byte *)(lVar6 + lVar15);
    pbVar19 = (byte *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(byte **)(param_1 + 0x168) = pbVar9;
  }
  pbVar16 = pbVar19 + uVar17;
  *(byte **)(param_1 + 0x160) = pbVar16;
  if ((pbVar18 == (byte *)0x0) || (uVar17 == 0)) goto LAB_00d4bee4;
  if ((uVar17 < 8) || ((pbVar19 < pbVar18 + uVar17 && (pbVar18 < pbVar19 + uVar17)))) {
    uVar7 = 0;
LAB_00d4bec4:
    lVar15 = uVar17 - uVar7;
    pbVar18 = pbVar18 + uVar7;
    pbVar9 = pbVar19 + uVar7;
    do {
      lVar15 = lVar15 + -1;
      *pbVar9 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      pbVar9 = pbVar9 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d4c06c:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar15 = uVar12 - uVar7;
    pbVar9 = pbVar18 + uVar12;
    pbVar16 = pbVar19 + uVar12;
    do {
      lVar15 = lVar15 + 8;
      *(undefined8 *)pbVar16 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 8;
      pbVar16 = pbVar16 + 8;
    } while (lVar15 != 0);
    if (uVar17 != uVar7) goto LAB_00d4bec4;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    pbVar9 = pbVar18 + 0x10;
    pbVar16 = pbVar19 + 0x10;
    uVar12 = uVar7;
    do {
      pbVar2 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar20 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar12 = uVar12 - 0x20;
      *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar2;
      *(undefined8 *)(pbVar16 + -0x10) = uVar4;
      *(undefined8 *)(pbVar16 + 8) = uVar21;
      *(undefined8 *)pbVar16 = uVar20;
      pbVar16 = pbVar16 + 0x20;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d4bec4;
      goto LAB_00d4c06c;
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x160);
  pbVar9 = *(byte **)(param_1 + 0x168);
LAB_00d4bee4:
  uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                    (uVar7 % 0xaa) * 0x18);
  pbVar16 = pbVar16 + ((ulong)(uint)-(int)pbVar16 & 7);
  if (pbVar9 < pbVar16 + 0x60) {
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar6 = (*(code *)*puVar1)(0x10016);
    }
    puVar1 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar8 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(param_1 + 0x158);
    pbVar16 = (byte *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
  }
  *(byte **)(param_1 + 0x160) = pbVar16 + 0x60;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x28] = 2;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x30] = 0;
  pbVar16[0x31] = 0;
  pbVar16[0x32] = 0;
  pbVar16[0x33] = 0;
  pbVar16[0x34] = 0;
  pbVar16[0x35] = 0;
  pbVar16[0x36] = 0;
  pbVar16[0x37] = 0;
  pbVar16[0x40] = 0;
  pbVar16[0x41] = 0;
  pbVar16[0x42] = 0;
  pbVar16[0x43] = 0;
  pbVar16[0x44] = 0;
  pbVar16[0x45] = 0;
  pbVar16[0x46] = 0;
  pbVar16[0x47] = 0;
  if (pbVar19 != (byte *)0x0) {
    lVar6 = 0;
    do {
      lVar10 = lVar6;
      lVar6 = lVar10 + 1;
    } while (pbVar19[lVar10] != 0);
    *(byte **)(pbVar16 + 8) = pbVar19;
    *(long *)(pbVar16 + 0x18) = lVar10;
  }
  plVar11 = (long *)(lVar15 + 0x30);
  if (*plVar11 == 0) {
    pbVar16[0x50] = 0;
    pbVar16[0x51] = 0;
    pbVar16[0x52] = 0;
    pbVar16[0x53] = 0;
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
  }
  else {
    *(undefined8 *)(pbVar16 + 0x50) = *(undefined8 *)(lVar15 + 0x38);
    plVar11 = (long *)(*(long *)(lVar15 + 0x38) + 0x58);
  }
  *plVar11 = (long)pbVar16;
  *(byte **)(lVar15 + 0x38) = pbVar16;
  *(long *)(pbVar16 + 0x20) = lVar15;
  pbVar16[0x58] = 0;
  pbVar16[0x59] = 0;
  pbVar16[0x5a] = 0;
  pbVar16[0x5b] = 0;
  pbVar16[0x5c] = 0;
  pbVar16[0x5d] = 0;
  pbVar16[0x5e] = 0;
  pbVar16[0x5f] = 0;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d4c0d8  FUN_00d4c0d8  size=340

void FUN_00d4c0d8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c22c(uVar4);
  lVar5 = 0;
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  do {
    lVar7 = *(long *)(lVar6 + 0x20);
    uVar4 = *(undefined8 *)(lVar7 + 0x20);
    FUN_00d48b2c(uVar4);
    FUN_00d4c59c(uVar4);
    FUN_00d4c954(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),param_2 + lVar5);
    lVar2 = *(long *)(lVar7 + 0x20);
    lVar3 = *(long *)(lVar2 + 0x101a8);
    lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
    lVar7 = 0;
    if (lVar1 != 0) {
      lVar7 = (lVar1 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar2 + 0x101a8) = lVar3 + -1;
    if (0x153 < (lVar7 - (lVar3 + *(long *)(lVar2 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
      *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x58);
  lVar3 = *(long *)(param_1 + 0x20);
  lVar6 = *(long *)(lVar3 + 0x101a8);
  lVar7 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar7 != 0) {
    lVar5 = (lVar7 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar6 + -1;
  if (0x153 < (lVar5 - (lVar6 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d4c22c  FUN_00d4c22c  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4c22c(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  uVar20 = *(undefined8 *)(PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390 + 8);
  uVar19 = *(undefined8 *)PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390;
  uVar18 = *(undefined8 *)(PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390 + 0x18);
  uVar17 = *(undefined8 *)(PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390 + 0x10);
  uVar22 = *(undefined8 *)(PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390 + 0x21);
  uVar21 = *(undefined8 *)(PTR_s_N4TooN6VectorILi11EdNS_8Internal_019a0390 + 0x19);
  uStack_48 = _UNK_00414dc8;
  local_50 = _DAT_00414dc0;
  *(undefined1 *)((long)local_40 + 0x29) = 0;
  local_40[1] = uVar20;
  *local_40 = uVar19;
  local_40[3] = uVar18;
  local_40[2] = uVar17;
  *(undefined8 *)((long)local_40 + 0x21) = uVar22;
  *(undefined8 *)((long)local_40 + 0x19) = uVar21;
                    /* try { // try from 00d4c284 to 00d4c28f has its CatchHandler @ 00d4c580 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar15 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar15 = local_60;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar8 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar8 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar5 = *(code **)(param_1 + 0x10170);
    lVar12 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar12 = 0x10016;
    }
    if (pcVar5 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar12);
    }
    else {
                    /* try { // try from 00d4c31c to 00d4c423 has its CatchHandler @ 00d4c56c */
      lVar4 = (*pcVar5)(lVar12);
    }
    puVar8 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar13 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    puVar8 = (undefined8 *)(lVar4 + lVar12);
    uVar15 = (long)puVar13 + ((ulong)(uint)-(int)puVar13 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar8;
  }
  lVar12 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar12;
  if ((pvVar2 == (void *)0x0) || (uVar16 == 0)) goto LAB_00d4c3b0;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar2 + uVar16 && (pvVar2 < (void *)(uVar15 + uVar16))))) {
    uVar6 = 0;
LAB_00d4c390:
    lVar12 = uVar16 - uVar6;
    puVar7 = (undefined1 *)((long)pvVar2 + uVar6);
    puVar14 = (undefined1 *)(uVar15 + uVar6);
    do {
      lVar12 = lVar12 + -1;
      *puVar14 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar12 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar11 = 0;
LAB_00d4c53c:
    uVar6 = uVar16 & 0xfffffffffffffff8;
    lVar12 = uVar11 - uVar6;
    puVar8 = (undefined8 *)((long)pvVar2 + uVar11);
    puVar13 = (undefined8 *)(uVar15 + uVar11);
    do {
      lVar12 = lVar12 + 8;
      *puVar13 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
    } while (lVar12 != 0);
    if (uVar16 != uVar6) goto LAB_00d4c390;
  }
  else {
    uVar6 = uVar16 & 0xffffffffffffffe0;
    puVar8 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar13 = (undefined8 *)(uVar15 + 0x10);
    uVar11 = uVar6;
    do {
      puVar3 = puVar8 + -1;
      uVar17 = puVar8[-2];
      uVar19 = puVar8[1];
      uVar18 = *puVar8;
      puVar8 = puVar8 + 4;
      uVar11 = uVar11 - 0x20;
      puVar13[-1] = *puVar3;
      puVar13[-2] = uVar17;
      puVar13[1] = uVar19;
      *puVar13 = uVar18;
      puVar13 = puVar13 + 4;
    } while (uVar11 != 0);
    if (uVar16 != uVar6) {
      uVar11 = uVar6;
      if ((uVar16 & 0x18) == 0) goto LAB_00d4c390;
      goto LAB_00d4c53c;
    }
  }
  lVar12 = *(long *)(param_1 + 0x160);
  puVar8 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4c3b0:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar13 = (undefined8 *)(lVar12 + ((ulong)(uint)-(int)lVar12 & 7));
  if (puVar8 < puVar13 + 7) {
    pcVar5 = *(code **)(param_1 + 0x10170);
    if (pcVar5 == (code *)0x0) {
      lVar12 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar12 = (*pcVar5)(0x10016);
    }
    puVar8 = (undefined8 *)(lVar12 + ((ulong)(uint)-(int)lVar12 & 7));
    puVar13 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    puVar13 = (undefined8 *)((long)puVar13 + ((ulong)(uint)-(int)puVar13 & 7));
    *(long *)(param_1 + 0x158) = lVar12;
    *(long *)(param_1 + 0x168) = lVar12 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar13 + 7;
  puVar13[4] = 0;
  *puVar13 = "type";
  puVar13[2] = uVar18;
  puVar13[1] = uVar17;
  if (uVar15 != 0) {
    lVar12 = 0;
    do {
      lVar9 = lVar12;
      lVar12 = lVar9 + 1;
    } while (*(char *)(uVar15 + lVar9) != '\0');
    puVar13[1] = uVar15;
    puVar13[3] = lVar9;
  }
  plVar10 = (long *)(lVar4 + 0x40);
  if (*plVar10 == 0) {
    puVar13[5] = 0;
  }
  else {
    puVar13[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar10 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar10 = (long)puVar13;
  *(undefined8 **)(lVar4 + 0x48) = puVar13;
  puVar13[4] = lVar4;
  puVar13[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d4c59c  FUN_00d4c59c  size=904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4c59c(long param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  pcVar13 = *(char **)(PTR_PTR_019a0398 + 8);
  __n = strlen(pcVar13);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00d4c620;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_48 = uVar15 | 1;
    local_40 = __n;
    local_38 = pvVar14;
LAB_00d4c620:
    memcpy(pvVar14,pcVar13,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
                    /* try { // try from 00d4c634 to 00d4c63f has its CatchHandler @ 00d4c938 */
  FUN_00d38420(local_60,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar14 = (void *)((ulong)local_60 | 1);
  uVar15 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    pvVar14 = local_50;
    uVar15 = local_58;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar13 = (char *)((long)pvVar14 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar13 != '\0');
  }
  puVar6 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar6 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    lVar10 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar10 = 0x10016;
    }
    if (pcVar3 == (code *)0x0) {
      lVar2 = thunk_FUN_0068b3fc(lVar10);
    }
    else {
                    /* try { // try from 00d4c6cc to 00d4c7d3 has its CatchHandler @ 00d4c924 */
      lVar2 = (*pcVar3)(lVar10);
    }
    puVar6 = (undefined8 *)(lVar2 + ((ulong)(uint)-(int)lVar2 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar6 = (undefined8 *)(lVar2 + lVar10);
    uVar15 = (long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7);
    *(long *)(param_1 + 0x158) = lVar2;
    *(undefined8 **)(param_1 + 0x168) = puVar6;
  }
  lVar10 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar10;
  if ((pvVar14 == (void *)0x0) || (uVar16 == 0)) goto LAB_00d4c760;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar14 + uVar16 && (pvVar14 < (void *)(uVar15 + uVar16)))))
  {
    uVar4 = 0;
LAB_00d4c740:
    lVar10 = uVar16 - uVar4;
    puVar5 = (undefined1 *)((long)pvVar14 + uVar4);
    puVar12 = (undefined1 *)(uVar15 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar9 = 0;
LAB_00d4c8ec:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar4;
    puVar6 = (undefined8 *)((long)pvVar14 + uVar9);
    puVar11 = (undefined8 *)(uVar15 + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00d4c740;
  }
  else {
    uVar4 = uVar16 & 0xffffffffffffffe0;
    puVar6 = (undefined8 *)((long)pvVar14 + 0x10);
    puVar11 = (undefined8 *)(uVar15 + 0x10);
    uVar9 = uVar4;
    do {
      puVar1 = puVar6 + -1;
      uVar17 = puVar6[-2];
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 0x20;
      puVar11[-1] = *puVar1;
      puVar11[-2] = uVar17;
      puVar11[1] = uVar19;
      *puVar11 = uVar18;
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar4) {
      uVar9 = uVar4;
      if ((uVar16 & 0x18) == 0) goto LAB_00d4c740;
      goto LAB_00d4c8ec;
    }
  }
  lVar10 = *(long *)(param_1 + 0x160);
  puVar6 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4c760:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar11 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
  if (puVar6 < puVar11 + 7) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    if (pcVar3 == (code *)0x0) {
      lVar10 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar10 = (*pcVar3)(0x10016);
    }
    puVar6 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar11 = (undefined8 *)((long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7));
    *(long *)(param_1 + 0x158) = lVar10;
    *(long *)(param_1 + 0x168) = lVar10 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar11 + 7;
  puVar11[4] = 0;
  *puVar11 = "type";
  puVar11[2] = uVar18;
  puVar11[1] = uVar17;
  if (uVar15 != 0) {
    lVar10 = 0;
    do {
      lVar7 = lVar10;
      lVar10 = lVar7 + 1;
    } while (*(char *)(uVar15 + lVar7) != '\0');
    puVar11[1] = uVar15;
    puVar11[3] = lVar7;
  }
  plVar8 = (long *)(lVar2 + 0x40);
  if (*plVar8 == 0) {
    puVar11[5] = 0;
  }
  else {
    puVar11[5] = *(undefined8 *)(lVar2 + 0x48);
    plVar8 = (long *)(*(long *)(lVar2 + 0x48) + 0x30);
  }
  *plVar8 = (long)puVar11;
  *(undefined8 **)(lVar2 + 0x48) = puVar11;
  puVar11[4] = lVar2;
  puVar11[6] = 0;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00d4c954  FUN_00d4c954  size=1380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4c954(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  plVar11 = (long *)(param_1 + 0x101b0);
  FUN_018f6838((long)plVar11 + *(long *)(*plVar11 + -0x18),0);
  FUN_018f8914(local_48,plVar11);
                    /* try { // try from 00d4c9c0 to 00d4c9cf has its CatchHandler @ 00d4cec0 */
  if (((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) == 0) &&
     (plVar3 = *(long **)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x28),
     (**(code **)(*plVar3 + 0x20))(plVar3,0,0,0x10), extraout_x1 == -1)) {
    lVar15 = (long)plVar11 + *(long *)(*plVar11 + -0x18);
                    /* try { // try from 00d4c9ec to 00d4c9ef has its CatchHandler @ 00d4ceb8 */
    FUN_018f6838(lVar15,*(uint *)(lVar15 + 0x20) | 4);
  }
  FUN_018f8954(local_48);
  uVar4 = FUN_018f9628(*param_2,plVar11);
  FUN_018f9c4c(uVar4,0);
  FUN_018fa158(local_48,param_1 + 0x101b8);
  pbVar18 = (byte *)((ulong)local_48 | 1);
  pbVar19 = pbVar18;
  if ((local_48[0] & 1) != 0) {
    pbVar19 = local_38;
  }
  sVar5 = strlen((char *)pbVar19);
                    /* try { // try from 00d4ca40 to 00d4ca4b has its CatchHandler @ 00d4ced8 */
  FUN_01912708(local_48,sVar5,0);
  uVar7 = (ulong)local_48[0];
  puVar1 = (undefined8 *)(param_1 + 0x10170);
  if ((local_48[0] & 1) == 0) {
    uVar17 = (ulong)(local_48[0] >> 1);
    if (local_48[0] >> 1 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *pbVar18;
joined_r0x00d4ca90:
      if ((0x20 < bVar13) || ((1L << ((ulong)bVar13 & 0x3f) & 0x100002600U) == 0)) {
        bVar13 = local_48[0] & 1;
        pbVar19 = pbVar18;
        if ((local_48[0] & 1) != 0) {
          pbVar19 = local_38;
        }
        if ((0x20 < pbVar19[uVar17 - 1]) ||
           ((1L << ((ulong)pbVar19[uVar17 - 1] & 0x3f) & 0x100002600U) == 0)) goto LAB_00d4cc08;
      }
      uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
      lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                        (uVar7 % 0xaa) * 0x18);
      puVar8 = (undefined8 *)
               (*(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
      if (*(undefined8 **)(param_1 + 0x168) < puVar8 + 7) {
        if ((code *)*puVar1 == (code *)0x0) {
          lVar6 = thunk_FUN_0068b3fc(0x10016);
        }
        else {
                    /* try { // try from 00d4cb08 to 00d4cb6b has its CatchHandler @ 00d4cebc */
          lVar6 = (*(code *)*puVar1)(0x10016);
        }
        puVar14 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
        puVar8 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(param_1 + 0x158);
        puVar8 = (undefined8 *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
        *(long *)(param_1 + 0x158) = lVar6;
        *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
      }
      uVar20 = _UNK_0040f4c8;
      uVar4 = _DAT_0040f4c0;
      *(undefined8 **)(param_1 + 0x160) = puVar8 + 7;
      puVar8[4] = 0;
      *puVar8 = "xml:space";
      puVar8[1] = "preserve";
      puVar8[3] = uVar20;
      puVar8[2] = uVar4;
      plVar11 = (long *)(lVar15 + 0x40);
      if (*plVar11 == 0) {
        puVar8[5] = 0;
      }
      else {
        puVar8[5] = *(undefined8 *)(lVar15 + 0x48);
        plVar11 = (long *)(*(long *)(lVar15 + 0x48) + 0x30);
      }
      *plVar11 = (long)puVar8;
      *(undefined8 **)(lVar15 + 0x48) = puVar8;
      puVar8[4] = lVar15;
      puVar8[6] = 0;
      uVar7 = (ulong)local_48[0];
      bVar13 = local_48[0] & 1;
    }
  }
  else {
    if (local_40 != 0) {
      bVar13 = *local_38;
      uVar17 = local_40;
      goto joined_r0x00d4ca90;
    }
    bVar13 = 1;
  }
LAB_00d4cc08:
  uVar7 = uVar7 >> 1;
  if (bVar13 != 0) {
    pbVar18 = local_38;
    uVar7 = local_40;
  }
  uVar17 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pbVar19 = pbVar18 + uVar17;
      uVar17 = uVar17 + 1;
    } while (*pbVar19 != 0);
  }
  pbVar9 = *(byte **)(param_1 + 0x168);
  pbVar19 = (byte *)(*(long *)(param_1 + 0x160) +
                    ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
  if (pbVar9 < pbVar19 + uVar17) {
    lVar15 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar15 = 0x10016;
    }
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(lVar15);
    }
    else {
                    /* try { // try from 00d4cc6c to 00d4cd73 has its CatchHandler @ 00d4ced4 */
      lVar6 = (*(code *)*puVar1)(lVar15);
    }
    puVar8 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar14 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    pbVar9 = (byte *)(lVar6 + lVar15);
    pbVar19 = (byte *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(byte **)(param_1 + 0x168) = pbVar9;
  }
  pbVar16 = pbVar19 + uVar17;
  *(byte **)(param_1 + 0x160) = pbVar16;
  if ((pbVar18 == (byte *)0x0) || (uVar17 == 0)) goto LAB_00d4cd00;
  if ((uVar17 < 8) || ((pbVar19 < pbVar18 + uVar17 && (pbVar18 < pbVar19 + uVar17)))) {
    uVar7 = 0;
LAB_00d4cce0:
    lVar15 = uVar17 - uVar7;
    pbVar18 = pbVar18 + uVar7;
    pbVar9 = pbVar19 + uVar7;
    do {
      lVar15 = lVar15 + -1;
      *pbVar9 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      pbVar9 = pbVar9 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d4ce88:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar15 = uVar12 - uVar7;
    pbVar9 = pbVar18 + uVar12;
    pbVar16 = pbVar19 + uVar12;
    do {
      lVar15 = lVar15 + 8;
      *(undefined8 *)pbVar16 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 8;
      pbVar16 = pbVar16 + 8;
    } while (lVar15 != 0);
    if (uVar17 != uVar7) goto LAB_00d4cce0;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    pbVar9 = pbVar18 + 0x10;
    pbVar16 = pbVar19 + 0x10;
    uVar12 = uVar7;
    do {
      pbVar2 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar20 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar12 = uVar12 - 0x20;
      *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar2;
      *(undefined8 *)(pbVar16 + -0x10) = uVar4;
      *(undefined8 *)(pbVar16 + 8) = uVar21;
      *(undefined8 *)pbVar16 = uVar20;
      pbVar16 = pbVar16 + 0x20;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d4cce0;
      goto LAB_00d4ce88;
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x160);
  pbVar9 = *(byte **)(param_1 + 0x168);
LAB_00d4cd00:
  uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                    (uVar7 % 0xaa) * 0x18);
  pbVar16 = pbVar16 + ((ulong)(uint)-(int)pbVar16 & 7);
  if (pbVar9 < pbVar16 + 0x60) {
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar6 = (*(code *)*puVar1)(0x10016);
    }
    puVar1 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar8 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(param_1 + 0x158);
    pbVar16 = (byte *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
  }
  *(byte **)(param_1 + 0x160) = pbVar16 + 0x60;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x28] = 2;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x30] = 0;
  pbVar16[0x31] = 0;
  pbVar16[0x32] = 0;
  pbVar16[0x33] = 0;
  pbVar16[0x34] = 0;
  pbVar16[0x35] = 0;
  pbVar16[0x36] = 0;
  pbVar16[0x37] = 0;
  pbVar16[0x40] = 0;
  pbVar16[0x41] = 0;
  pbVar16[0x42] = 0;
  pbVar16[0x43] = 0;
  pbVar16[0x44] = 0;
  pbVar16[0x45] = 0;
  pbVar16[0x46] = 0;
  pbVar16[0x47] = 0;
  if (pbVar19 != (byte *)0x0) {
    lVar6 = 0;
    do {
      lVar10 = lVar6;
      lVar6 = lVar10 + 1;
    } while (pbVar19[lVar10] != 0);
    *(byte **)(pbVar16 + 8) = pbVar19;
    *(long *)(pbVar16 + 0x18) = lVar10;
  }
  plVar11 = (long *)(lVar15 + 0x30);
  if (*plVar11 == 0) {
    pbVar16[0x50] = 0;
    pbVar16[0x51] = 0;
    pbVar16[0x52] = 0;
    pbVar16[0x53] = 0;
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
  }
  else {
    *(undefined8 *)(pbVar16 + 0x50) = *(undefined8 *)(lVar15 + 0x38);
    plVar11 = (long *)(*(long *)(lVar15 + 0x38) + 0x58);
  }
  *plVar11 = (long)pbVar16;
  *(byte **)(lVar15 + 0x38) = pbVar16;
  *(long *)(pbVar16 + 0x20) = lVar15;
  pbVar16[0x58] = 0;
  pbVar16[0x59] = 0;
  pbVar16[0x5a] = 0;
  pbVar16[0x5b] = 0;
  pbVar16[0x5c] = 0;
  pbVar16[0x5d] = 0;
  pbVar16[0x5e] = 0;
  pbVar16[0x5f] = 0;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d4cef4  FUN_00d4cef4  size=36

void FUN_00d4cef4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0348 + 0x10);
  return;
}


// ==== 00d4cf18  FUN_00d4cf18  size=20

void FUN_00d4cf18(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0348 + 0x10);
  return;
}


// ==== 00d4cf2c  FUN_00d4cf2c  size=8

void FUN_00d4cf2c(long param_1)

{
  FUN_00d4cf88(param_1 + 8);
  return;
}


// ==== 00d4cf34  FUN_00d4cf34  size=72

long FUN_00d4cf34(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a03a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a03a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d4cf7c  FUN_00d4cf7c  size=12

undefined * FUN_00d4cf7c(void)

{
  return PTR_PTR_019a03a8;
}


// ==== 00d4cf88  FUN_00d4cf88  size=304

void FUN_00d4cf88(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
  FUN_00d4869c(lVar5);
  local_38 = FUN_00d392c8(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d0b8(uVar6);
  FUN_00d4d450(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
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


// ==== 00d4d0b8  FUN_00d4d0b8  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4d0b8(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xc0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a03b0;
  uStack_48 = _UNK_00415d28;
  local_50 = _DAT_00415d20;
  *(undefined1 *)((long)local_40 + 0xb9) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x80);
  uVar21 = *(undefined8 *)(puVar4 + 0x98);
  uVar20 = *(undefined8 *)(puVar4 + 0x90);
  uVar25 = *(undefined8 *)(puVar4 + 0xb1);
  uVar24 = *(undefined8 *)(puVar4 + 0xa9);
  uVar19 = *(undefined8 *)(puVar4 + 0xa8);
  uVar18 = *(undefined8 *)(puVar4 + 0xa0);
  local_40[0x11] = *(undefined8 *)(puVar4 + 0x88);
  local_40[0x10] = uVar22;
  local_40[0x13] = uVar21;
  local_40[0x12] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x48);
  uVar22 = *(undefined8 *)(puVar4 + 0x40);
  uVar21 = *(undefined8 *)(puVar4 + 0x58);
  uVar20 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x15] = uVar19;
  local_40[0x14] = uVar18;
  *(undefined8 *)((long)local_40 + 0xb1) = uVar25;
  *(undefined8 *)((long)local_40 + 0xa9) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x68);
  uVar24 = *(undefined8 *)(puVar4 + 0x60);
  uVar19 = *(undefined8 *)(puVar4 + 0x78);
  uVar18 = *(undefined8 *)(puVar4 + 0x70);
  local_40[9] = uVar23;
  local_40[8] = uVar22;
  local_40[0xb] = uVar21;
  local_40[10] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0xd] = uVar25;
  local_40[0xc] = uVar24;
  local_40[0xf] = uVar19;
  local_40[0xe] = uVar18;
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar19 = *(undefined8 *)(puVar4 + 0x38);
  uVar18 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar19;
  local_40[6] = uVar18;
                    /* try { // try from 00d4d138 to 00d4d143 has its CatchHandler @ 00d4d434 */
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
                    /* try { // try from 00d4d1d0 to 00d4d2d7 has its CatchHandler @ 00d4d420 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d4d264;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d4d244:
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
LAB_00d4d3f0:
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
    if (uVar17 != uVar7) goto LAB_00d4d244;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d4d244;
      goto LAB_00d4d3f0;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4d264:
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


// ==== 00d4d450  FUN_00d4d450  size=608

void FUN_00d4d450(long param_1,undefined8 *param_2)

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
    FUN_00d4abc8(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d4b058();
    FUN_00d4af48(uVar6,lVar8,uVar1);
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


// ==== 00d4d6b0  FUN_00d4d6b0  size=904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4d6b0(long param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  pcVar13 = *(char **)(PTR_PTR_01999a28 + 8);
  __n = strlen(pcVar13);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00d4d734;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_48 = uVar15 | 1;
    local_40 = __n;
    local_38 = pvVar14;
LAB_00d4d734:
    memcpy(pvVar14,pcVar13,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
                    /* try { // try from 00d4d748 to 00d4d753 has its CatchHandler @ 00d4da4c */
  FUN_00d38420(local_60,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar14 = (void *)((ulong)local_60 | 1);
  uVar15 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    pvVar14 = local_50;
    uVar15 = local_58;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar13 = (char *)((long)pvVar14 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar13 != '\0');
  }
  puVar6 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar6 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    lVar10 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar10 = 0x10016;
    }
    if (pcVar3 == (code *)0x0) {
      lVar2 = thunk_FUN_0068b3fc(lVar10);
    }
    else {
                    /* try { // try from 00d4d7e0 to 00d4d8e7 has its CatchHandler @ 00d4da38 */
      lVar2 = (*pcVar3)(lVar10);
    }
    puVar6 = (undefined8 *)(lVar2 + ((ulong)(uint)-(int)lVar2 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar6 = (undefined8 *)(lVar2 + lVar10);
    uVar15 = (long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7);
    *(long *)(param_1 + 0x158) = lVar2;
    *(undefined8 **)(param_1 + 0x168) = puVar6;
  }
  lVar10 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar10;
  if ((pvVar14 == (void *)0x0) || (uVar16 == 0)) goto LAB_00d4d874;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar14 + uVar16 && (pvVar14 < (void *)(uVar15 + uVar16)))))
  {
    uVar4 = 0;
LAB_00d4d854:
    lVar10 = uVar16 - uVar4;
    puVar5 = (undefined1 *)((long)pvVar14 + uVar4);
    puVar12 = (undefined1 *)(uVar15 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar9 = 0;
LAB_00d4da00:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar4;
    puVar6 = (undefined8 *)((long)pvVar14 + uVar9);
    puVar11 = (undefined8 *)(uVar15 + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00d4d854;
  }
  else {
    uVar4 = uVar16 & 0xffffffffffffffe0;
    puVar6 = (undefined8 *)((long)pvVar14 + 0x10);
    puVar11 = (undefined8 *)(uVar15 + 0x10);
    uVar9 = uVar4;
    do {
      puVar1 = puVar6 + -1;
      uVar17 = puVar6[-2];
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 0x20;
      puVar11[-1] = *puVar1;
      puVar11[-2] = uVar17;
      puVar11[1] = uVar19;
      *puVar11 = uVar18;
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar4) {
      uVar9 = uVar4;
      if ((uVar16 & 0x18) == 0) goto LAB_00d4d854;
      goto LAB_00d4da00;
    }
  }
  lVar10 = *(long *)(param_1 + 0x160);
  puVar6 = *(undefined8 **)(param_1 + 0x168);
LAB_00d4d874:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar11 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
  if (puVar6 < puVar11 + 7) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    if (pcVar3 == (code *)0x0) {
      lVar10 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar10 = (*pcVar3)(0x10016);
    }
    puVar6 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar11 = (undefined8 *)((long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7));
    *(long *)(param_1 + 0x158) = lVar10;
    *(long *)(param_1 + 0x168) = lVar10 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar11 + 7;
  puVar11[4] = 0;
  *puVar11 = "type";
  puVar11[2] = uVar18;
  puVar11[1] = uVar17;
  if (uVar15 != 0) {
    lVar10 = 0;
    do {
      lVar7 = lVar10;
      lVar10 = lVar7 + 1;
    } while (*(char *)(uVar15 + lVar7) != '\0');
    puVar11[1] = uVar15;
    puVar11[3] = lVar7;
  }
  plVar8 = (long *)(lVar2 + 0x40);
  if (*plVar8 == 0) {
    puVar11[5] = 0;
  }
  else {
    puVar11[5] = *(undefined8 *)(lVar2 + 0x48);
    plVar8 = (long *)(*(long *)(lVar2 + 0x48) + 0x30);
  }
  *plVar8 = (long)puVar11;
  *(undefined8 **)(lVar2 + 0x48) = puVar11;
  puVar11[4] = lVar2;
  puVar11[6] = 0;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00d4da68  FUN_00d4da68  size=388

undefined1  [16] FUN_00d4da68(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *__s1;
  undefined8 *puVar5;
  char *__s2;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  
  plVar2 = param_1 + 1;
  plVar6 = (long *)*plVar2;
  plVar8 = plVar2;
  if (plVar6 != (long *)0x0) {
    __s1 = *(char **)(*param_2 + 8);
    plVar2 = param_1 + 1;
    do {
      while( true ) {
        plVar7 = plVar6;
        __s2 = *(char **)(plVar7[4] + 8);
        iVar1 = strcmp(__s1,__s2);
        plVar8 = plVar7;
        if (-1 < iVar1) break;
        plVar2 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar7;
          goto joined_r0x00d4daf0;
        }
      }
      iVar1 = strcmp(__s2,__s1);
      if (-1 < iVar1) break;
      plVar2 = plVar7 + 1;
      plVar6 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar2;
  plVar7 = plVar2;
joined_r0x00d4daf0:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x90);
    puVar5[4] = *param_3;
    plVar2 = (long *)param_3[6];
    if (plVar2 == (long *)0x0) {
      puVar5[10] = 0;
    }
    else if (param_3 + 2 == plVar2) {
      puVar5[10] = puVar5 + 6;
                    /* try { // try from 00d4db54 to 00d4db57 has its CatchHandler @ 00d4dbf0 */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[10] = plVar2;
      param_3[6] = 0;
    }
    plVar2 = (long *)param_3[0xc];
    if (plVar2 == (long *)0x0) {
      puVar5[0x10] = 0;
    }
    else if (param_3 + 8 == plVar2) {
      puVar5[0x10] = puVar5 + 0xc;
                    /* try { // try from 00d4db90 to 00d4db93 has its CatchHandler @ 00d4dbec */
      (**(code **)(*plVar2 + 0x18))();
    }
    else {
      puVar5[0x10] = plVar2;
      param_3[0xc] = 0;
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *plVar7 = (long)puVar5;
    puVar3 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar4 = 0;
  }
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = puVar5;
  return auVar9;
}


// ==== 00d4e1e8  FUN_00d4e1e8  size=36

void FUN_00d4e1e8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a03c8 + 0x10);
  return;
}


// ==== 00d4e20c  FUN_00d4e20c  size=20

void FUN_00d4e20c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a03c8 + 0x10);
  return;
}


// ==== 00d4e220  FUN_00d4e220  size=12

void FUN_00d4e220(long param_1,undefined8 *param_2)

{
  FUN_00d4e280(param_1 + 8,*param_2);
  return;
}


// ==== 00d4e22c  FUN_00d4e22c  size=72

long FUN_00d4e22c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a03d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a03d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d4e274  FUN_00d4e274  size=12

undefined * FUN_00d4e274(void)

{
  return PTR_PTR_019a03e0;
}


// ==== 00d4e280  FUN_00d4e280  size=316

void FUN_00d4e280(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d4e2ec to 00d4e2ef has its CatchHandler @ 00d4e3c0 */
  FUN_00d4e3fc(lVar3,&local_38);
                    /* try { // try from 00d4e2f0 to 00d4e2ff has its CatchHandler @ 00d4e3bc */
  FUN_00d3b030(&local_40,&local_30,param_4);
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


// ==== 00d4e3fc  FUN_00d4e3fc  size=244

void FUN_00d4e3fc(long param_1,undefined8 param_2)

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
  FUN_00d4eb34(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d4e4f0  FUN_00d4e4f0  size=708

void FUN_00d4e4f0(long param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  size_t __n;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *__s2;
  long lVar11;
  void *__dest;
  long lVar12;
  ulong local_88;
  size_t local_80;
  void *pvStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong *local_38;
  
  uVar6 = (*(long *)(param_1 + 0x10190) + *(long *)(param_1 + 0x10188)) - 1;
  uVar7 = uVar6 >> 4 & 0xffffffffffffff8;
  uVar6 = uVar6 & 0x7f;
  lVar12 = uVar6 * 0x20;
  local_38 = *(ulong **)(*(long *)(*(long *)(param_1 + 0x10170) + uVar7) + lVar12 + 8);
  lVar11 = *(long *)(*(long *)(param_1 + 0x10170) + uVar7);
  __s2 = *(char **)(lVar11 + lVar12 + 0x18);
  if (__s2 == (char *)0x0) goto LAB_00d4e67c;
  if (local_38 != (ulong *)0x0) {
    pcVar9 = PTR_DAT_019a03e8;
    if ((char *)*local_38 != (char *)0x0) {
      pcVar9 = (char *)*local_38;
    }
    iVar3 = strcmp(pcVar9,__s2);
    if (iVar3 == 0) goto LAB_00d4e67c;
  }
  local_38 = *(ulong **)(*(long *)(lVar11 + lVar12) + 0x30);
  if (local_38 == (ulong *)0x0) {
    lVar12 = 0;
  }
  else {
    lVar12 = 0;
    puVar8 = local_38;
    do {
      puVar8 = (ulong *)puVar8[0xb];
      lVar12 = lVar12 + 1;
    } while (puVar8 != (ulong *)0x0);
  }
  uVar7 = 0xffffffffffffffff;
  do {
    lVar2 = uVar7 + 1;
    uVar7 = uVar7 + 1;
  } while (__s2[lVar2] != '\0');
  if (local_38 != (ulong *)0x0) {
    if (uVar7 == 0) {
      do {
        if ((*local_38 == 0) || (local_38[2] == 0)) goto LAB_00d4e60c;
        local_38 = (ulong *)local_38[0xb];
        lVar12 = lVar12 + -1;
      } while (local_38 != (ulong *)0x0);
    }
    else if ((long)uVar7 < 1) {
      do {
        if ((*local_38 != 0) && (local_38[2] == uVar7)) goto LAB_00d4e60c;
        local_38 = (ulong *)local_38[0xb];
        lVar12 = lVar12 + -1;
      } while (local_38 != (ulong *)0x0);
    }
    else {
      do {
        pcVar9 = (char *)*local_38;
        if ((pcVar9 != (char *)0x0) && (local_38[2] == uVar7)) {
          pcVar1 = pcVar9 + uVar7;
          pcVar10 = __s2;
          while (*pcVar9 == *pcVar10) {
            pcVar9 = pcVar9 + 1;
            pcVar10 = pcVar10 + 1;
            if (pcVar1 <= pcVar9) {
              lVar11 = lVar11 + uVar6 * 0x20;
              *(ulong **)(lVar11 + 8) = local_38;
              *(long *)(lVar11 + 0x10) = lVar12;
              if (local_38 != (ulong *)0x0) goto LAB_00d4e67c;
              goto LAB_00d4e6a8;
            }
          }
        }
        local_38 = (ulong *)local_38[0xb];
        lVar12 = lVar12 + -1;
      } while (local_38 != (ulong *)0x0);
    }
  }
  local_38 = (ulong *)0x0;
LAB_00d4e6a8:
  plVar4 = (long *)FUN_01920e78(0x10);
  __n = strlen(__s2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d4e6c4 to 00d4e6ff has its CatchHandler @ 00d4e830 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d4e720;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_88 = uVar6 | 1;
    local_80 = __n;
    pvStack_78 = __dest;
  }
  memcpy(__dest,__s2,__n);
LAB_00d4e720:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d4e724 to 00d4e737 has its CatchHandler @ 00d4e810 */
  puVar5 = (undefined8 *)FUN_019120fc(&local_88,0,"XML Parsing failed - provided NVP (");
  local_60 = puVar5[2];
  uStack_68 = puVar5[1];
  local_70 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d4e750 to 00d4e75f has its CatchHandler @ 00d4e7ec */
  puVar5 = (undefined8 *)FUN_01912694(&local_70,") not found");
  local_40 = puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d4e77c to 00d4e7b3 has its CatchHandler @ 00d4e7b4 */
  FUN_01911438(plVar4,&local_50);
  *plVar4 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar4,PTR_DAT_0199eb58,PTR_FUN_01999b00);
LAB_00d4e60c:
  lVar11 = lVar11 + uVar6 * 0x20;
  *(ulong **)(lVar11 + 8) = local_38;
  *(long *)(lVar11 + 0x10) = lVar12;
LAB_00d4e67c:
  FUN_00d4e844(param_1 + 0x10168,&local_38);
  return;
}


// ==== 00d4e844  FUN_00d4e844  size=244

long FUN_00d4e844(long param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10) - lVar3;
  uVar2 = 0;
  if (lVar5 != 0) {
    uVar2 = lVar5 * 0x10 - 1;
  }
  uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar2 == uVar4) {
    FUN_00d4e938(param_1);
    lVar3 = *(long *)(param_1 + 8);
    uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  lVar5 = *param_2;
  plVar1 = (long *)(*(long *)(lVar3 + (uVar4 >> 4 & 0xffffffffffffff8)) + (uVar4 & 0x7f) * 0x20);
  *plVar1 = lVar5;
  plVar1[1] = *(long *)(lVar5 + 0x30);
  lVar3 = *(long *)(lVar5 + 0x30);
  if (lVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = 0;
    do {
      lVar3 = *(long *)(lVar3 + 0x58);
      lVar5 = lVar5 + 1;
    } while (lVar3 != 0);
  }
  plVar1[2] = lVar5;
  plVar1[3] = 0;
  lVar3 = *(long *)(param_1 + 0x28) + 1;
  *(long *)(param_1 + 0x28) = lVar3;
  uVar2 = *(long *)(param_1 + 0x20) + lVar3;
  plVar1 = (long *)(*(long *)(param_1 + 8) + (uVar2 >> 4 & 0xffffffffffffff8));
  lVar5 = *plVar1;
  lVar3 = 0;
  if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
    lVar3 = lVar5 + (uVar2 & 0x7f) * 0x20;
  }
  if (lVar3 == lVar5) {
    return plVar1[-1] + 0xfe0;
  }
  return lVar3 + -0x20;
}


// ==== 00d4e938  FUN_00d4e938  size=416

void FUN_00d4e938(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x80) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00d4ea0c to 00d4ea13 has its CatchHandler @ 00d4eae8 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00d4ea1c to 00d4ea27 has its CatchHandler @ 00d4ead8 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00d4ea44 to 00d4ea4f has its CatchHandler @ 00d4eaec */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x80;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00d4eb34  FUN_00d4eb34  size=664

void FUN_00d4eb34(long param_1,undefined8 *param_2)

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
    plVar4 = (long *)FUN_0068b3fc(0x80);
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
    plVar4[0xf] = 0;
    plVar4[0xe] = 0;
    puVar1 = PTR_DAT_019a01d8;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d4ec50 to 00d4ec57 has its CatchHandler @ 00d4ee30 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a01e0;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d4ec98 to 00d4ecaf has its CatchHandler @ 00d4edd4 */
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
                    /* try { // try from 00d4ed48 to 00d4ed4f has its CatchHandler @ 00d4edcc */
    FUN_00d4f258(lVar3,plVar4);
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


// ==== 00d4ee44  FUN_00d4ee44  size=428

void FUN_00d4ee44(long *param_1,long param_2,uint param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  uVar5 = *(ulong *)(param_2 + 0x58);
  if (uVar5 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar3 = (ulong)param_3;
    if (uVar8 < 2) {
      uVar6 = (ulong)((int)uVar5 - 1U & param_3);
    }
    else {
      uVar6 = uVar3;
      if (uVar5 <= uVar3) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar3 / uVar5;
        }
        uVar6 = uVar3 - uVar6 * uVar5;
      }
    }
    plVar7 = *(long **)(*(long *)(param_2 + 0x50) + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) {
LAB_00d4ef3c:
              *param_1 = plVar7[3];
              lVar4 = plVar7[4];
              param_1[1] = lVar4;
              if (lVar4 == 0) {
                return;
              }
              FUN_0192a820(1,lVar4 + 8);
              return;
            }
          }
          else if ((plVar7[1] & uVar5 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar3) {
            if (*(uint *)(plVar7 + 2) == param_3) goto LAB_00d4ef3c;
          }
          else {
            if (uVar5 <= uVar8) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar8 / uVar5;
              }
              uVar8 = uVar8 - uVar1 * uVar5;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00d4ef7c to 00d4ef87 has its CatchHandler @ 00d4f030 */
  FUN_01913410(auStack_58,param_3);
                    /* try { // try from 00d4ef88 to 00d4ef9b has its CatchHandler @ 00d4f008 */
  puVar2 = (undefined8 *)
           FUN_019120fc(auStack_58,0,
                        "Error while trying to deserialize a smart pointer. Could not find id ");
  local_30 = puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00d4efb8 to 00d4efef has its CatchHandler @ 00d4eff0 */
  FUN_01911438(plVar7,&local_40);
  *plVar7 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d4f044  FUN_00d4f044  size=244

void FUN_00d4f044(long param_1,undefined8 param_2)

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
  FUN_00d4f138(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d4f138  FUN_00d4f138  size=260

void FUN_00d4f138(long param_1,undefined4 *param_2)

{
  char *__s;
  undefined4 uVar1;
  size_t __n;
  char *pcVar2;
  ulong uVar3;
  void *__dest;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  uVar3 = (*(long *)(param_1 + 0x10190) + *(long *)(param_1 + 0x10188)) - 1;
  pcVar2 = *(char **)(*(long *)(*(long *)(*(long *)(param_1 + 0x10170) +
                                         (uVar3 >> 4 & 0xffffffffffffff8)) + (uVar3 & 0x7f) * 0x20)
                     + 8);
  __s = PTR_DAT_019a03e8;
  if (pcVar2 != (char *)0x0) {
    __s = pcVar2;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d4f1f8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_48 = uVar3 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d4f1f8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d4f1fc to 00d4f20b has its CatchHandler @ 00d4f23c */
  uVar1 = FUN_01912e90(&local_48,0,10);
  *param_2 = uVar1;
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d4f258  FUN_00d4f258  size=412

void FUN_00d4f258(long param_1,long param_2)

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
  undefined1 *local_178 [13];
  undefined1 auStack_110 [8];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [88];
  ushort local_38 [2];
  int local_34;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00d4f3f4(lVar10);
  lVar10 = *(long *)(lVar10 + 0x20);
  FUN_00ce9510(0,0,uVar4,"Fisheye44CameraModelSpecific<double>");
  FUN_00d4f5c4(*(undefined8 *)(lVar10 + 0x20),local_38);
  FUN_00d4f8dc(*(undefined8 *)(lVar10 + 0x20),auStack_90);
  local_178[0] = auStack_90;
  FUN_00d40fec(auStack_110,local_34 << 0x10 | (uint)local_38[0],local_178);
  *(undefined8 *)(param_2 + 0x20) = uStack_f0;
  *(undefined8 *)(param_2 + 0x18) = local_f8;
  *(undefined8 *)(param_2 + 0x10) = uStack_100;
  *(undefined8 *)(param_2 + 8) = local_108;
  *(undefined8 *)(param_2 + 0x30) = uStack_e0;
  *(undefined8 *)(param_2 + 0x28) = local_e8;
  *(undefined8 *)(param_2 + 0x40) = uStack_d0;
  *(undefined8 *)(param_2 + 0x38) = local_d8;
  *(undefined8 *)(param_2 + 0x50) = uStack_c0;
  *(undefined8 *)(param_2 + 0x48) = local_c8;
  *(undefined8 *)(param_2 + 0x60) = uStack_b0;
  *(undefined8 *)(param_2 + 0x58) = local_b8;
  *(undefined8 *)(param_2 + 0x70) = uStack_a0;
  *(undefined8 *)(param_2 + 0x68) = local_a8;
  *(undefined8 *)(param_2 + 0x78) = local_98;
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


// ==== 00d4f3f4  FUN_00d4f3f4  size=464

undefined4 FUN_00d4f3f4(long param_1)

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
  
  if (((*PTR_DAT_019a03f0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a03f0), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a03f8 = 0x67a4d3d83ed3d90c;
    FUN_01921464(PTR_DAT_019a03f0);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a03f8;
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
LAB_00d4f55c:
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
            if (plVar7[2] == uVar4) goto LAB_00d4f55c;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a03f8,PTR_DAT_019a03f8,&local_14);
  return local_14;
}


// ==== 00d4f5c4  FUN_00d4f5c4  size=260

void FUN_00d4f5c4(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4f6c8(*(undefined8 *)(lVar9 + 0x20),param_2);
  FUN_00d4f6c8(*(undefined8 *)(lVar9 + 0x20),param_2 + 4);
  lVar4 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar5 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar5;
  lVar6 = lVar2 + -1;
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar6;
  if (0xff < (lVar9 - (lVar2 + lVar8)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar5 = *plVar1;
    lVar8 = *(long *)(lVar4 + 0x10188);
    lVar6 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar7 = (lVar8 + lVar6) - 1;
  lVar5 = *(long *)(lVar5 + (uVar7 >> 4 & 0xffffffffffffff8));
  uVar7 = uVar7 & 0x7f;
  lVar9 = lVar5 + uVar7 * 0x20;
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    *(long *)(lVar9 + 0x10) = lVar8 + -1;
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(*(long *)(lVar9 + 8) + 0x58);
    uVar7 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar5 = *(long *)(*plVar1 + (uVar7 >> 4 & 0xffffffffffffff8));
    uVar7 = uVar7 & 0x7f;
  }
  *(undefined8 *)(lVar5 + uVar7 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d4f6c8  FUN_00d4f6c8  size=244

void FUN_00d4f6c8(long param_1,undefined8 param_2)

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
  FUN_00d4f7bc(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d4f7bc  FUN_00d4f7bc  size=260

void FUN_00d4f7bc(long param_1,undefined4 *param_2)

{
  char *__s;
  undefined4 uVar1;
  size_t __n;
  char *pcVar2;
  ulong uVar3;
  void *__dest;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  uVar3 = (*(long *)(param_1 + 0x10190) + *(long *)(param_1 + 0x10188)) - 1;
  pcVar2 = *(char **)(*(long *)(*(long *)(*(long *)(param_1 + 0x10170) +
                                         (uVar3 >> 4 & 0xffffffffffffff8)) + (uVar3 & 0x7f) * 0x20)
                     + 8);
  __s = PTR_DAT_019a03e8;
  if (pcVar2 != (char *)0x0) {
    __s = pcVar2;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d4f87c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_48 = uVar3 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d4f87c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d4f880 to 00d4f88f has its CatchHandler @ 00d4f8c0 */
  uVar1 = FUN_01912dbc(&local_48,0,10);
  *param_2 = uVar1;
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d4f8dc  FUN_00d4f8dc  size=244

void FUN_00d4f8dc(long param_1,undefined8 param_2)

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
  FUN_00d4f9d0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d4f9d0  FUN_00d4f9d0  size=152

void FUN_00d4f9d0(long param_1,long param_2)

{
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20));
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 8);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x10);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x18);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x20);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x28);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x30);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x38);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x40);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x48);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),param_2 + 0x50);
  return;
}


// ==== 00d4fa68  FUN_00d4fa68  size=244

void FUN_00d4fa68(long param_1,undefined8 param_2)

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
  FUN_00d4fb5c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d4fb5c  FUN_00d4fb5c  size=272

void FUN_00d4fb5c(long param_1,undefined8 *param_2)

{
  char *__s;
  size_t __n;
  ulong uVar1;
  char *pcVar2;
  void *__dest;
  undefined8 uVar3;
  ulong local_160;
  size_t local_158;
  void *local_150;
  
  uVar1 = (*(long *)(param_1 + 0x10190) + *(long *)(param_1 + 0x10188)) - 1;
  pcVar2 = *(char **)(*(long *)(*(long *)(*(long *)(param_1 + 0x10170) +
                                         (uVar1 >> 4 & 0xffffffffffffff8)) + (uVar1 & 0x7f) * 0x20)
                     + 8);
  __s = PTR_DAT_019a03e8;
  if (pcVar2 != (char *)0x0) {
    __s = pcVar2;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d4fc64 to 00d4fc6b has its CatchHandler @ 00d4fc88 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_160);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d4fc24;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00d4fbfc to 00d4fc03 has its CatchHandler @ 00d4fc88 */
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_160 = uVar1 | 1;
    local_158 = __n;
    local_150 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d4fc24:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d4fc28 to 00d4fc33 has its CatchHandler @ 00d4fc6c */
  uVar3 = FUN_019130f4(&local_160,0);
  *param_2 = uVar3;
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  return;
}


// ==== 00d4fea8  FUN_00d4fea8  size=36

void FUN_00d4fea8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a03d0 + 0x10);
  return;
}


// ==== 00d4fecc  FUN_00d4fecc  size=20

void FUN_00d4fecc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a03d0 + 0x10);
  return;
}


// ==== 00d4fee0  FUN_00d4fee0  size=172

void FUN_00d4fee0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d4ff4c to 00d4ff4f has its CatchHandler @ 00d4ff90 */
  FUN_00d50008(lVar2,&pplStack_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d4ff58 to 00d4ff5f has its CatchHandler @ 00d4ff8c */
  uVar3 = FUN_00d4167c(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d4ffb4  FUN_00d4ffb4  size=72

long FUN_00d4ffb4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0400) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0400),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d4fffc  FUN_00d4fffc  size=12

undefined * FUN_00d4fffc(void)

{
  return PTR_PTR_019a0408;
}


// ==== 00d50008  FUN_00d50008  size=244

void FUN_00d50008(long param_1,undefined8 param_2)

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
  FUN_00d500fc(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d500fc  FUN_00d500fc  size=312

void FUN_00d500fc(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
             (uVar5 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x80);
    puVar1 = PTR_DAT_019a01d8;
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
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
               (uVar5 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d501ec to 00d501f3 has its CatchHandler @ 00d50234 */
    FUN_00d4f258(lVar2,plVar3);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d50250  FUN_00d50250  size=252

void FUN_00d50250(long param_1,undefined1 *param_2)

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
  undefined1 local_14 [4];
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d4f138(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_14);
  *param_2 = local_14[0];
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


// ==== 00d5034c  FUN_00d5034c  size=200

void FUN_00d5034c(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_0068b3fc(0xa0);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00d5037c to 00d50383 has its CatchHandler @ 00d5041c */
  FUN_01911874(lVar1 + 0x20,param_3);
  plVar2 = *(long **)(param_3 + 0x40);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x60) = 0;
  }
  else if ((long *)(param_3 + 0x20) == plVar2) {
    *(long *)(lVar1 + 0x60) = lVar1 + 0x40;
                    /* try { // try from 00d503bc to 00d503bf has its CatchHandler @ 00d50418 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x60) = plVar2;
    *(undefined8 *)(param_3 + 0x40) = 0;
  }
  plVar2 = *(long **)(param_3 + 0x70);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(lVar1 + 0x90) = 0;
  }
  else if ((long *)(param_3 + 0x50) == plVar2) {
    *(long *)(lVar1 + 0x90) = lVar1 + 0x70;
                    /* try { // try from 00d503f8 to 00d503fb has its CatchHandler @ 00d50414 */
    (**(code **)(*plVar2 + 0x18))();
  }
  else {
    *(long **)(lVar1 + 0x90) = plVar2;
    *(undefined8 *)(param_3 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00d50434  FUN_00d50434  size=788

void FUN_00d50434(void)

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
  __s2 = PTR_s_N10perception34Fisheye44CameraMo_019a0410;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d506d4;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye44CameraMo_019a0410);
      if (iVar4 == 0) goto LAB_00d506d4;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0418 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d50520:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d50520;
  }
  local_120[0] = PTR_DAT_019a0420 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d50570:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d50570;
  }
  local_120[0] = PTR_PTR_019a0428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d505bc to 00d505bf has its CatchHandler @ 00d5074c */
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
                    /* try { // try from 00d50600 to 00d50603 has its CatchHandler @ 00d50748 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d50604 to 00d5061b has its CatchHandler @ 00d50750 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d50644:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d50644;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d50674:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d50674;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d506a4:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d506a4;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d506d4;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d506d4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d50818  FUN_00d50818  size=36

void FUN_00d50818(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0418 + 0x10);
  return;
}


// ==== 00d5083c  FUN_00d5083c  size=20

void FUN_00d5083c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0418 + 0x10);
  return;
}


// ==== 00d50850  FUN_00d50850  size=60

void FUN_00d50850(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d508e0(uVar1);
  uVar2 = FUN_00d50a08(uVar2,param_4);
  FUN_00d50b10(uVar1,uVar2);
  return;
}


// ==== 00d5088c  FUN_00d5088c  size=72

long FUN_00d5088c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0430) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0430),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d508d4  FUN_00d508d4  size=12

undefined * FUN_00d508d4(void)

{
  return PTR_PTR_019a0438;
}


// ==== 00d50a08  FUN_00d50a08  size=264

undefined8 FUN_00d50a08(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0428;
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
    FUN_00d50c30(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d50c30(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d50b10  FUN_00d50b10  size=180

/* WARNING: Removing unreachable block (ram,0x00d50b7c) */
/* WARNING: Removing unreachable block (ram,0x00d50b9c) */

void FUN_00d50b10(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d50b3c to 00d50b43 has its CatchHandler @ 00d50bc4 */
  local_30 = param_2;
  FUN_00d50fac(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d50c30  FUN_00d50c30  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d50c30(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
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
                    /* try { // try from 00d50c6c to 00d50ca7 has its CatchHandler @ 00d50f90 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d50cc8;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d50cc8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d50ccc to 00d50cd7 has its CatchHandler @ 00d50f70 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d50cd8 to 00d50ceb has its CatchHandler @ 00d50f4c */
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
                    /* try { // try from 00d50d04 to 00d50d13 has its CatchHandler @ 00d50f28 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d50d2c to 00d50d33 has its CatchHandler @ 00d50f04 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar12 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x18);
  uVar11 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x10);
  uVar8 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x28);
  uVar7 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x20);
  uVar5 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x2d);
  uVar10 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 8);
  uVar9 = *(undefined8 *)PTR_s_N10perception34Fisheye44CameraMo_019a0410;
  uStack_58 = _UNK_004145a8;
  local_60 = _DAT_004145a0;
  *(undefined1 *)((long)local_50 + 0x35) = 0;
  *(undefined8 *)((long)local_50 + 0x2d) = uVar5;
  local_50[3] = uVar12;
  local_50[2] = uVar11;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[1] = uVar10;
  *local_50 = uVar9;
                    /* try { // try from 00d50d6c to 00d50d77 has its CatchHandler @ 00d50ed0 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d50da8 to 00d50daf has its CatchHandler @ 00d50eac */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d50dc8 to 00d50dd7 has its CatchHandler @ 00d50e88 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d50df4 to 00d50e2b has its CatchHandler @ 00d50e2c */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d50fac  FUN_00d50fac  size=356

void FUN_00d50fac(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d5102c to 00d5107f has its CatchHandler @ 00d51110 */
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
    uVar2 = FUN_00d51340();
    FUN_00d5114c(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d5114c  FUN_00d5114c  size=500

void FUN_00d5114c(long param_1,long *param_2,int param_3)

{
  long lVar1;
  undefined8 local_d8;
  undefined8 *local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48;
  int iStack_44;
  
  if (param_3 != 0) {
    iStack_44 = (**(code **)(*param_2 + 0x80))(param_2);
    local_48 = (int)(short)iStack_44;
    iStack_44 = iStack_44 >> 0x10;
    FUN_00d0f4fc(&local_d0,param_2);
    uStack_98 = local_d0[1];
    local_a0 = (char *)*local_d0;
    uStack_88 = local_d0[3];
    local_90 = (char *)local_d0[2];
    uStack_78 = local_d0[5];
    local_80 = local_d0[4];
    uStack_68 = local_d0[7];
    uStack_70 = local_d0[6];
    uStack_58 = local_d0[9];
    local_60 = local_d0[8];
    local_50 = local_d0[10];
    free(local_d0);
    lStack_c8 = param_2[0x11];
    local_d0 = (undefined8 *)param_2[0x10];
    lStack_b8 = param_2[0x13];
    lStack_c0 = param_2[0x12];
    lStack_a8 = param_2[0x15];
    local_b0 = param_2[0x14];
    lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_48,4);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_48 | 4,4);
    FUN_00d3a2f8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_a0);
    local_d8 = FUN_016f36f4(param_2);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_d8,8);
    lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_d0,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_d0 | 8,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_c0,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_b8,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b0,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_a8,8);
    return;
  }
  local_a0 = "version";
  uStack_98 = 0;
  local_90 = "1u";
  uStack_88 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= 1u",&local_a0,&DAT_0040e0d9,0);
}


// ==== 00d51340  FUN_00d51340  size=412

undefined4 FUN_00d51340(long param_1)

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
  
  if (((*PTR_DAT_019a0440 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0440), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0448 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0440);
  }
  puVar2 = PTR_DAT_019a0448;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0448,PTR_DAT_019a0448);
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
  local_2c = DAT_019cb240;
                    /* try { // try from 00d513bc to 00d513f3 has its CatchHandler @ 00d514dc */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d514f4  FUN_00d514f4  size=36

void FUN_00d514f4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0420 + 0x10);
  return;
}


// ==== 00d51518  FUN_00d51518  size=20

void FUN_00d51518(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0420 + 0x10);
  return;
}


// ==== 00d5152c  FUN_00d5152c  size=8

void FUN_00d5152c(long param_1)

{
  FUN_00d51588(param_1 + 8);
  return;
}


// ==== 00d51534  FUN_00d51534  size=72

long FUN_00d51534(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0450) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0450),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5157c  FUN_00d5157c  size=12

undefined * FUN_00d5157c(void)

{
  return PTR_PTR_019a0458;
}


// ==== 00d51588  FUN_00d51588  size=188

void FUN_00d51588(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d508e0(lVar3);
  lVar2 = FUN_00d50a08(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d51340();
    FUN_00d5114c(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d51c54  FUN_00d51c54  size=36

void FUN_00d51c54(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0460 + 0x10);
  return;
}


// ==== 00d51c78  FUN_00d51c78  size=20

void FUN_00d51c78(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0460 + 0x10);
  return;
}


// ==== 00d51c8c  FUN_00d51c8c  size=12

void FUN_00d51c8c(long param_1,undefined8 *param_2)

{
  FUN_00d51cec(param_1 + 8,*param_2);
  return;
}


// ==== 00d51c98  FUN_00d51c98  size=72

long FUN_00d51c98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0470) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0470),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d51ce0  FUN_00d51ce0  size=12

undefined * FUN_00d51ce0(void)

{
  return PTR_PTR_019a0478;
}


// ==== 00d51cec  FUN_00d51cec  size=252

void FUN_00d51cec(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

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
                    /* try { // try from 00d51d14 to 00d51d1b has its CatchHandler @ 00d51dec */
  FUN_00d5200c(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d51d1c to 00d51d2b has its CatchHandler @ 00d51de8 */
  FUN_00d51e28(&local_40,&local_30,param_4);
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


// ==== 00d51e28  FUN_00d51e28  size=424

void FUN_00d51e28(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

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
  
  local_28 = PTR_PTR_019a0428;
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
    FUN_00d52888(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d52888(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d51ec0:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d51eec to 00d51ef7 has its CatchHandler @ 00d51fd0 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d51f1c;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d51f24;
LAB_00d51f1c:
  if (local_40 != (long *)0x0) {
LAB_00d51f24:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d51ec0;
}


// ==== 00d5200c  FUN_00d5200c  size=568

void FUN_00d5200c(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0xc0);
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
    plVar5[0x17] = 0;
    plVar5[0x16] = 0;
    puVar1 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d520f8 to 00d520ff has its CatchHandler @ 00d52274 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0488;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d52140 to 00d52157 has its CatchHandler @ 00d52244 */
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
                    /* try { // try from 00d521b0 to 00d521c7 has its CatchHandler @ 00d52284 */
    uVar3 = FUN_00d52390(lVar4);
    FUN_00d52528(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00d522b8  FUN_00d522b8  size=144

void FUN_00d522b8(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0xc0);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  lVar4 = *(long *)(param_2 + 0x50);
  lVar3 = *(long *)(param_2 + 0x48);
  lVar6 = *(long *)(param_2 + 0x70);
  lVar5 = *(long *)(param_2 + 0x68);
  lVar8 = *(long *)(param_2 + 0x60);
  lVar7 = *(long *)(param_2 + 0x58);
  plVar2[0xf] = *(long *)(param_2 + 0x78);
  puVar1 = PTR_DAT_019a0480;
  plVar2[0xe] = lVar6;
  plVar2[0xd] = lVar5;
  plVar2[0xc] = lVar8;
  plVar2[0xb] = lVar7;
  plVar2[10] = lVar4;
  plVar2[9] = lVar3;
  lVar4 = *(long *)(param_2 + 0x40);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x28);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[8] = lVar4;
  plVar2[7] = lVar3;
  plVar2[6] = lVar6;
  plVar2[5] = lVar5;
  lVar3 = *(long *)(param_2 + 0x80);
  lVar5 = *(long *)(param_2 + 0x98);
  lVar4 = *(long *)(param_2 + 0x90);
  lVar7 = *(long *)(param_2 + 0xa8);
  lVar6 = *(long *)(param_2 + 0xa0);
  plVar2[0x11] = *(long *)(param_2 + 0x88);
  plVar2[0x10] = lVar3;
  plVar2[0x13] = lVar5;
  plVar2[0x12] = lVar4;
  plVar2[0x15] = lVar7;
  plVar2[0x14] = lVar6;
  lVar3 = *(long *)(param_2 + 0xb0);
  *param_1 = plVar2;
  plVar2[0x16] = lVar3;
  return;
}


// ==== 00d52348  FUN_00d52348  size=72

long FUN_00d52348(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0490) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0490),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d52390  FUN_00d52390  size=408

undefined4 FUN_00d52390(long param_1)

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
  
  if (((*PTR_DAT_019a0498 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0498), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a04a0 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0498);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a04a0;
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
LAB_00d524c0:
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
            if (plVar6[2] == uVar3) goto LAB_00d524c0;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a04a0,PTR_DAT_019a04a0,&local_14);
  return local_14;
}


