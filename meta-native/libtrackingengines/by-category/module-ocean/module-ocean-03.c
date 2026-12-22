// module-ocean part 3 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01779d50  FUN_01779d50  [none]
//   01779e94  FUN_01779e94  [none]
//   0177a12c  FUN_0177a12c  [none]
//   0177a378  FUN_0177a378  [none]
//   0177a4c4  FUN_0177a4c4  [none]
//   0177a7e0  FUN_0177a7e0  [none]
//   0177ae5c  FUN_0177ae5c  [none]
//   0177b090  FUN_0177b090  [none]
//   0177b1a4  FUN_0177b1a4  [none]
//   0177c198  FUN_0177c198  [none]
//   0177c220  FUN_0177c220  [none]
//   0177c25c  FUN_0177c25c  [none]
//   0177c280  FUN_0177c280  [none]
//   0177c288  FUN_0177c288  [none]
//   0177c368  FUN_0177c368  [none]
//   0177c370  FUN_0177c370  [none]
//   0177c3d4  FUN_0177c3d4  [none]
//   0177c3dc  FUN_0177c3dc  [none]
//   0177c3e4  FUN_0177c3e4  [none]
//   0177c69c  FUN_0177c69c  [none]
//   0177c730  FUN_0177c730  [none]
//   0177c7ac  FUN_0177c7ac  [none]
//   0177c7c4  FUN_0177c7c4  [none]
//   0177c80c  FUN_0177c80c  [none]
//   0177c898  FUN_0177c898  [none]
//   0177c984  FUN_0177c984  [none]
//   0177cb60  FUN_0177cb60  [none]
//   0177cc84  FUN_0177cc84  [none]
//   0177cd44  FUN_0177cd44  [none]
//   0177ced8  FUN_0177ced8  [none]
//   0177cefc  FUN_0177cefc  [none]
//   0177cf20  FUN_0177cf20  [none]
//   0177cfd8  FUN_0177cfd8  [none]
//   0177d040  FUN_0177d040  [none]
//   0177d244  FUN_0177d244  [none]
//   0177d430  FUN_0177d430  [none]
//   0177d4b0  FUN_0177d4b0  [none]
//   0177d61c  FUN_0177d61c  [none]
//   0177d794  FUN_0177d794  [none]
//   0177da00  FUN_0177da00  [none]
//   0177daf4  FUN_0177daf4  [none]
//   0177dc30  FUN_0177dc30  [none]
//   0177dce8  FUN_0177dce8  [none]
//   0177dfdc  FUN_0177dfdc  [none]
//   0177e284  FUN_0177e284  [none]
//   0177e4d4  FUN_0177e4d4  [none]
//   0177e80c  FUN_0177e80c  [none]
//   0177e9fc  FUN_0177e9fc  [none]
//   0177eca8  FUN_0177eca8  [none]
//   0177eefc  FUN_0177eefc  [none]
//   0177f0f0  FUN_0177f0f0  [none]
//   0177f2dc  FUN_0177f2dc  [none]
//   0177f418  FUN_0177f418  [none]
//   0177fba4  FUN_0177fba4  [none]
//   0178cf34  FUN_0178cf34  [none]
//   0178cf4c  FUN_0178cf4c  [none]
//   017a3558  FUN_017a3558  [none]
//   017a35ac  FUN_017a35ac  [none]
//   017a3614  FUN_017a3614  [none]
//   017a36a8  FUN_017a36a8  [none]
//   017a3768  FUN_017a3768  [none]

// ==== 01779d50  FUN_01779d50  size=296

undefined4 FUN_01779d50(long param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 10) {
    pbVar4 = (byte *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 8;
    if ((*pbVar4 & 1) == 0) {
      pbVar4[0] = 0;
      pbVar4[1] = 0;
      lVar2 = *param_2;
      if (param_2[1] == lVar2) {
        return 1;
      }
    }
    else {
      **(undefined1 **)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      lVar2 = *param_2;
      if (param_2[1] == lVar2) {
        return 1;
      }
    }
    uVar6 = 0;
    uVar5 = 1;
    do {
      FUN_0185e5a8(local_58,*(undefined8 *)(lVar2 + uVar6 * 8),10);
      uVar6 = (ulong)(local_58[0] >> 1);
      pvVar1 = (void *)((ulong)local_58 | 1);
      if ((local_58[0] & 1) != 0) {
        uVar6 = local_50;
        pvVar1 = local_48;
      }
                    /* try { // try from 01779e0c to 01779e13 has its CatchHandler @ 01779e78 */
      FUN_01911f28(pbVar4,pvVar1,uVar6);
      if ((local_58[0] & 1) != 0) {
        free(local_48);
      }
      lVar2 = *param_2;
      uVar6 = (ulong)uVar5;
      uVar3 = param_2[1] - lVar2 >> 3;
      if (uVar6 < uVar3) {
        FUN_01912694(pbVar4,",");
        lVar2 = *param_2;
        uVar3 = param_2[1] - lVar2 >> 3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar6 < uVar3);
    return 1;
  }
  return 0;
}


// ==== 01779e94  FUN_01779e94  size=524

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_01779e94(long param_1,long *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  ulong *puVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  ushort local_d0;
  undefined1 local_ce;
  void *local_c0;
  ushort local_b8;
  undefined1 local_b6;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 10) {
    pbVar7 = (byte *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 9;
    if ((*pbVar7 & 1) == 0) {
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      lVar4 = *param_2;
      if (param_2[1] == lVar4) {
        return 1;
      }
    }
    else {
      **(undefined1 **)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      lVar4 = *param_2;
      if (param_2[1] == lVar4) {
        return 1;
      }
    }
    uVar9 = 0;
    uVar8 = 1;
    do {
      local_b8 = 0x2202;
      local_b6 = 0;
      pbVar5 = (byte *)(lVar4 + uVar9 * 0x18);
      uVar9 = *(ulong *)(pbVar5 + 8);
      pbVar1 = *(byte **)(pbVar5 + 0x10);
      if ((*pbVar5 & 1) == 0) {
        pbVar1 = pbVar5 + 1;
        uVar9 = (ulong)(*pbVar5 >> 1);
      }
                    /* try { // try from 01779f70 to 01779f77 has its CatchHandler @ 0177a110 */
      puVar3 = (ulong *)FUN_01911f28(&local_b8,pbVar1,uVar9);
      local_90 = (void *)puVar3[2];
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      local_d0 = 0x2202;
      local_ce = 0;
                    /* try { // try from 01779f98 to 01779fa7 has its CatchHandler @ 0177a0e0 */
      puVar3 = (ulong *)FUN_01911f28(&local_a0,(ulong)&local_d0 | 1,1);
      local_70 = (void *)puVar3[2];
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      uVar9 = local_80 >> 1 & 0x7f;
      pvVar2 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar9 = uStack_78;
        pvVar2 = local_70;
      }
                    /* try { // try from 01779fd8 to 01779fdf has its CatchHandler @ 0177a0a0 */
      FUN_01911f28(pbVar7,pvVar2,uVar9);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((local_b8 & 1) != 0) {
        free(local_a8);
      }
      lVar4 = *param_2;
      uVar9 = (ulong)uVar8;
      uVar6 = (param_2[1] - lVar4 >> 3) * -0x5555555555555555;
      if (uVar9 <= uVar6 && uVar6 - uVar9 != 0) {
        FUN_01912694(pbVar7,",");
        lVar4 = *param_2;
        uVar6 = (param_2[1] - lVar4 >> 3) * -0x5555555555555555;
      }
      uVar8 = uVar8 + 1;
    } while (uVar9 < uVar6);
    return 1;
  }
  return 0;
}


// ==== 0177a12c  FUN_0177a12c  size=492

undefined8 * FUN_0177a12c(long param_1,byte *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte *local_78;
  undefined4 local_70;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  
  if ((*(int *)(param_1 + 8) == 10) || (*(int *)(param_1 + 8) == 1)) {
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      lVar5 = param_1 + 0x28;
      *(undefined4 *)(param_1 + 8) = 10;
      lVar4 = FUN_006a0c74(lVar5,param_2);
      if (param_1 + 0x30 != lVar4) {
        return *(undefined8 **)(lVar4 + 0x38);
      }
      local_78 = param_2;
      lVar4 = FUN_0177cc84(lVar5,param_2,&DAT_004e97bf,&local_78,auStack_38);
      FUN_0185a2b8(&local_78);
      puVar2 = PTR_DAT_019a9150;
      puStack_50 = &local_48;
      local_68 = 0;
      uStack_60 = 0;
      local_78 = PTR_DAT_019a9150 + 0x10;
      local_48 = 0;
      uStack_40 = 0;
      local_58 = (void *)0x0;
      local_70 = 1;
      uVar1 = *(ulong *)(lVar4 + 0x40);
      if (uVar1 < *(ulong *)(lVar4 + 0x48)) {
                    /* try { // try from 0177a284 to 0177a28f has its CatchHandler @ 0177a338 */
        FUN_0177cb60(uVar1,&local_78);
        *(ulong *)(lVar4 + 0x40) = uVar1 + 0x40;
      }
      else {
                    /* try { // try from 0177a2a0 to 0177a2a7 has its CatchHandler @ 0177a330 */
        FUN_0177cd44(lVar4 + 0x38,&local_78);
      }
      local_78 = puVar2 + 0x10;
      FUN_0177c80c(&puStack_50,local_48);
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      FUN_0068f824(&local_78);
      local_78 = param_2;
      lVar5 = FUN_0177cc84(lVar5,param_2,&DAT_004e97bf,&local_78,auStack_38);
      return (undefined8 *)(*(long *)(lVar5 + 0x40) + -0x40);
    }
  }
  if (((DAT_01a520a0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a520a0), iVar3 != 0)) {
                    /* try { // try from 0177a1bc to 0177a1c7 has its CatchHandler @ 0177a318 */
    FUN_0185a2b8(&DAT_01a520a8);
    DAT_01a520a8 = PTR_DAT_019a9150 + 0x10;
    DAT_01a520c0 = 0;
    DAT_01a520c8 = 0;
    DAT_01a520b8 = 0;
    DAT_01a520d8 = 0;
    DAT_01a520e0 = 0;
    DAT_01a520d0 = &DAT_01a520d8;
    DAT_01a520b0 = 1;
    __cxa_atexit(PTR_FUN_019a9158,&DAT_01a520a8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a520a0);
  }
  return &DAT_01a520a8;
}


// ==== 0177a378  FUN_0177a378  size=304

undefined8 * FUN_0177a378(long param_1,byte *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  
  if ((*(int *)(param_1 + 8) == 10) || (*(int *)(param_1 + 8) == 1)) {
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      lVar3 = FUN_006a0c74(param_1 + 0x28);
      if (param_1 + 0x30 != lVar3) {
        return *(undefined8 **)(lVar3 + 0x38);
      }
      if ((DAT_01a520a0 & 1) != 0) {
        return &DAT_01a520a8;
      }
      iVar2 = FUN_0192134c(&DAT_01a520a0);
      if (iVar2 == 0) {
        return &DAT_01a520a8;
      }
                    /* try { // try from 0177a438 to 0177a443 has its CatchHandler @ 0177a4a8 */
      FUN_0185a2b8(&DAT_01a520a8);
      goto LAB_0177a444;
    }
  }
  if ((DAT_01a520a0 & 1) != 0) {
    return &DAT_01a520a8;
  }
  iVar2 = FUN_0192134c(&DAT_01a520a0);
  if (iVar2 == 0) {
    return &DAT_01a520a8;
  }
                    /* try { // try from 0177a3f4 to 0177a3ff has its CatchHandler @ 0177a4ac */
  FUN_0185a2b8(&DAT_01a520a8);
LAB_0177a444:
  DAT_01a520a8 = PTR_DAT_019a9150 + 0x10;
  DAT_01a520c0 = 0;
  DAT_01a520c8 = 0;
  DAT_01a520b8 = 0;
  DAT_01a520d8 = 0;
  DAT_01a520e0 = 0;
  DAT_01a520d0 = &DAT_01a520d8;
  DAT_01a520b0 = 1;
  __cxa_atexit(PTR_FUN_019a9158,&DAT_01a520a8,&PTR_LOOP_0192cc20);
  FUN_01921464(&DAT_01a520a0);
  return &DAT_01a520a8;
}


// ==== 0177a4c4  FUN_0177a4c4  size=488

void FUN_0177a4c4(long *param_1)

{
  byte local_38 [5];
  undefined2 local_33;
  void *local_28;
  
  FUN_0177d040();
  *param_1 = (long)(PTR_DAT_019a9160 + 0x10);
  local_38[0] = 2;
  local_38[1] = 0x7b;
  local_38[2] = 0;
                    /* try { // try from 0177a4f4 to 0177a503 has its CatchHandler @ 0177a6cc */
  FUN_0177dc30(param_1,local_38,0);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 2;
  local_38[1] = 0x7d;
  local_38[2] = 0;
                    /* try { // try from 0177a520 to 0177a52f has its CatchHandler @ 0177a6c8 */
  FUN_0177dc30(param_1,local_38,1);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 2;
  local_38[1] = 0x5b;
  local_38[2] = 0;
                    /* try { // try from 0177a54c to 0177a55b has its CatchHandler @ 0177a6c4 */
  FUN_0177dc30(param_1,local_38,2);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 2;
  local_38[1] = 0x5d;
  local_38[2] = 0;
                    /* try { // try from 0177a578 to 0177a587 has its CatchHandler @ 0177a6c0 */
  FUN_0177dc30(param_1,local_38,3);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 2;
  local_38[1] = 0x3a;
  local_38[2] = 0;
                    /* try { // try from 0177a5a4 to 0177a5b3 has its CatchHandler @ 0177a6bc */
  FUN_0177dc30(param_1,local_38,4);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 2;
  local_38[1] = 0x2c;
  local_38[2] = 0;
                    /* try { // try from 0177a5d0 to 0177a5df has its CatchHandler @ 0177a6b8 */
  FUN_0177dc30(param_1,local_38,5);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 8;
  local_38[1] = 0x74;
  local_38[2] = 0x72;
  local_38[3] = 0x75;
  local_38[4] = 0x65;
  local_33 = (ushort)local_33._1_1_ << 8;
                    /* try { // try from 0177a608 to 0177a617 has its CatchHandler @ 0177a6b4 */
  FUN_0177daf4(param_1,local_38,0);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 10;
  local_38[1] = 0x66;
  local_38[2] = 0x61;
  local_38[3] = 0x6c;
  local_38[4] = 0x73;
  local_33 = 0x65;
                    /* try { // try from 0177a644 to 0177a653 has its CatchHandler @ 0177a6b0 */
  FUN_0177daf4(param_1,local_38,1);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  local_38[0] = 8;
  local_38[1] = 0x6e;
  local_38[2] = 0x75;
  local_38[3] = 0x6c;
  local_38[4] = 0x6c;
  local_33 = local_33 & 0xff00;
                    /* try { // try from 0177a67c to 0177a68b has its CatchHandler @ 0177a6ac */
  FUN_0177daf4(param_1,local_38,2);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 0177a7e0  FUN_0177a7e0  size=296

uint FUN_0177a7e0(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long local_7f0;
  long *local_7e8;
  void *local_7d8;
  undefined1 auStack_7d0 [1952];
  
  bVar1 = *(byte *)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 0) {
LAB_0177a8cc:
      uVar4 = 0;
      goto LAB_0177a8f0;
    }
  }
  else if (*(long *)(param_1 + 0x18) == 0) goto LAB_0177a8cc;
  lVar5 = FUN_0068b3fc(0x150);
                    /* try { // try from 0177a814 to 0177a81f has its CatchHandler @ 0177a968 */
  FUN_00830e34(lVar5,(byte *)(param_1 + 0x10),4);
  local_7f0 = lVar5;
                    /* try { // try from 0177a824 to 0177a82b has its CatchHandler @ 0177a94c */
  local_7e8 = (long *)FUN_0068b3fc(0x20);
  puVar2 = PTR_DAT_019a9168;
  local_7e8[2] = 0;
  local_7e8[3] = lVar5;
  *local_7e8 = (long)(puVar2 + 0x10);
  local_7e8[1] = 0;
                    /* try { // try from 0177a844 to 0177a857 has its CatchHandler @ 0177a910 */
  FUN_0177a4c4(auStack_7d0,&local_7f0,0,0);
  plVar3 = local_7e8;
  if ((local_7e8 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_7e8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
                    /* try { // try from 0177a888 to 0177a893 has its CatchHandler @ 0177a908 */
  FUN_0177d4b0(&local_7f0,auStack_7d0);
                    /* try { // try from 0177a894 to 0177a8b3 has its CatchHandler @ 0177a97c */
  uVar6 = FUN_0177cefc(&local_7f0,0);
  if ((uVar6 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0177ab04(param_1,param_1 + 0x28,auStack_7d0);
  }
  if (((ulong)local_7e8 & 1) != 0) {
    free(local_7d8);
  }
  FUN_0177d244(auStack_7d0);
LAB_0177a8f0:
  return uVar4 & 1;
}


// ==== 0177ae5c  FUN_0177ae5c  size=456

uint FUN_0177ae5c(long param_1)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ushort local_1c8;
  undefined1 local_1c6;
  void *local_1b8;
  undefined *local_1b0;
  undefined1 auStack_1a8 [128];
  undefined8 uStack_128;
  undefined4 auStack_120 [8];
  undefined *local_100 [19];
  long local_68;
  
  puVar5 = PTR_PTR_01998ff8;
  puVar4 = PTR_DAT_01998ff0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *(byte *)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    if (bVar2 >> 1 == 0) {
LAB_0177af20:
      uVar6 = 0;
      goto LAB_0177afec;
    }
  }
  else if (*(long *)(param_1 + 0x18) == 0) goto LAB_0177af20;
  puVar1 = PTR_DAT_01998ff0 + 0x40;
  local_1b0 = *(undefined **)(PTR_PTR_01998ff8 + 8);
  local_100[0] = puVar1;
  *(undefined8 *)(auStack_1a8 + *(long *)(local_1b0 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x10);
  lVar8 = *(long *)(local_1b0 + -0x18);
                    /* try { // try from 0177aedc to 0177aee7 has its CatchHandler @ 0177b048 */
  FUN_018f68dc(auStack_1a8 + lVar8 + -8,auStack_1a8);
  local_1b0 = puVar4 + 0x18;
  *(undefined8 *)((long)&uStack_128 + lVar8) = 0;
  *(undefined4 *)((long)auStack_120 + lVar8) = 0xffffffff;
  local_100[0] = puVar1;
                    /* try { // try from 0177af00 to 0177af07 has its CatchHandler @ 0177b040 */
  FUN_018fa89c(auStack_1a8);
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    lVar8 = param_1 + 0x11;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x20);
  }
                    /* try { // try from 0177af2c to 0177af37 has its CatchHandler @ 0177b050 */
  FUN_018fa85c(&local_1b0,lVar8,4);
  local_1c8 = 0x7b02;
  local_1c6 = 0;
                    /* try { // try from 0177af44 to 0177af53 has its CatchHandler @ 0177b028 */
  uVar7 = FUN_0177b090(&local_1c8,&local_1b0,0);
  if ((local_1c8 & 1) != 0) {
    free(local_1b8);
  }
                    /* try { // try from 0177af70 to 0177af7b has its CatchHandler @ 0177b050 */
  if (((uVar7 & 1) == 0) || (uVar7 = FUN_0177b1a4(param_1 + 0x28,&local_1b0,1), (uVar7 & 1) == 0)) {
    uVar6 = 0;
  }
  else {
    local_1c8 = 0x7d02;
    local_1c6 = 0;
                    /* try { // try from 0177af8c to 0177af9b has its CatchHandler @ 0177b024 */
    uVar6 = FUN_0177b090(&local_1c8,&local_1b0,0);
    if ((local_1c8 & 1) != 0) {
      free(local_1b8);
    }
  }
  local_1b0 = *(undefined **)puVar5;
  *(undefined8 *)(auStack_1a8 + *(long *)(local_1b0 + -0x18) + -8) = *(undefined8 *)(puVar5 + 0x18);
  FUN_018fa9bc(auStack_1a8);
  FUN_0068f824(&local_1b0,puVar5 + 8);
  thunk_FUN_018f67a0(local_100);
LAB_0177afec:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0177b090  FUN_0177b090  size=256

bool FUN_0177b090(byte *param_1,long *param_2,int param_3)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  undefined1 local_34 [4];
  undefined1 auStack_28 [8];
  
  if (param_3 != 0) {
    do {
      local_34[0] = 0x20;
      FUN_01910e40(param_2,local_34,1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (*(int *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) == 0) {
    uVar1 = *(ulong *)(param_1 + 8);
    pbVar2 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
      uVar1 = (ulong)(*param_1 >> 1);
    }
    plVar5 = (long *)FUN_01910e40(param_2,pbVar2,uVar1);
    FUN_018f668c(auStack_28,(long)plVar5 + *(long *)(*plVar5 + -0x18));
                    /* try { // try from 0177b124 to 0177b143 has its CatchHandler @ 0177b190 */
    plVar6 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
    uVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
    FUN_0190cce0(auStack_28);
    FUN_018f9c4c(plVar5,uVar4);
    FUN_018f7564(plVar5);
    bVar3 = *(int *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) == 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


// ==== 0177b1a4  FUN_0177b1a4  size=3060

/* WARNING: Type propagation algorithm not settling */

bool FUN_0177b1a4(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  void *pvVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  void *pvVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  undefined1 uVar17;
  void *pvVar18;
  double dVar19;
  ushort local_1a0;
  undefined1 local_19e;
  void *local_190;
  ushort local_188 [8];
  void *local_178;
  byte local_170;
  undefined2 local_16f;
  undefined1 local_16d;
  ulong local_168;
  void *local_160;
  byte local_158;
  undefined2 local_157;
  undefined1 local_155;
  undefined1 local_154;
  ulong local_150;
  undefined2 *local_148;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong local_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  
  pvVar14 = (void *)((ulong)&local_c0 | 1);
  iVar1 = param_3 + 1;
  puVar16 = (undefined4 *)((ulong)&local_120 | 1);
  puVar15 = (undefined2 *)((ulong)&local_158 | 1);
  pvVar18 = (void *)((ulong)local_88 | 1);
  uVar7 = 0;
  do {
    uVar13 = uVar7;
    uVar6 = (**(code **)(*param_1 + 0x10))(param_1);
    if (uVar6 <= uVar13) break;
    uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar5 = uVar13 + 1 != uVar7;
    local_88[0] = bVar5 << 1;
    if (bVar5) {
      __memcpy_chk(pvVar18,",",(ulong)bVar5,0x17);
    }
    local_a0 = 0;
    local_98 = 0;
    *(undefined1 *)(((ulong)local_88 | (ulong)bVar5) + 1) = 0;
    local_90 = (void *)0x0;
                    /* try { // try from 0177b2ac to 0177b2bb has its CatchHandler @ 0177c144 */
    plVar9 = (long *)(**(code **)(*param_1 + 0x38))(param_1,uVar13,&local_a0);
    local_100 = CONCAT53(local_100._3_5_,0x2202);
    uVar11 = local_a0 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      uVar11 = local_98;
      pvVar3 = local_90;
    }
                    /* try { // try from 0177b2e4 to 0177b2eb has its CatchHandler @ 0177c130 */
    puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
    uVar11 = local_120;
    local_d0 = (void *)puVar10[2];
    uStack_d8 = puVar10[1];
    local_e0 = *puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    local_120 = CONCAT71(local_120._1_7_,6);
    uVar12 = local_120;
    *(undefined1 *)((long)puVar16 + 2) = 0x3a;
    *(undefined2 *)puVar16 = 0x2022;
    local_120._5_3_ = SUB83(uVar11,5);
    local_120._0_5_ = (uint5)(uint)uVar12;
                    /* try { // try from 0177b320 to 0177b32f has its CatchHandler @ 0177c0ec */
    puVar10 = (ulong *)FUN_01911f28(&local_e0,puVar16,3);
    local_b0 = (void *)puVar10[2];
    uStack_b8 = puVar10[1];
    local_c0 = *puVar10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
                    /* try { // try from 0177b370 to 0177b377 has its CatchHandler @ 0177c14c */
    iVar8 = (**(code **)*plVar9)(plVar9);
    if (iVar8 == 10) {
      local_100 = CONCAT44(local_100._4_4_,0x7b2004);
      pvVar3 = pvVar14;
      uVar11 = local_c0 >> 1 & 0x7f;
      if ((local_c0 & 1) != 0) {
        pvVar3 = local_b0;
        uVar11 = uStack_b8;
      }
                    /* try { // try from 0177b3b0 to 0177b3bb has its CatchHandler @ 0177c0d4 */
      puVar10 = (ulong *)FUN_01911ad0(&local_100,0,pvVar3,uVar11);
      local_d0 = (void *)puVar10[2];
      uStack_d8 = puVar10[1];
      local_e0 = *puVar10;
      puVar10[1] = 0;
      puVar10[2] = 0;
      *puVar10 = 0;
                    /* try { // try from 0177b3d4 to 0177b3e3 has its CatchHandler @ 0177c0bc */
      uVar11 = FUN_0177b090(&local_e0,param_2,iVar1);
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
                    /* try { // try from 0177b5e8 to 0177b5f7 has its CatchHandler @ 0177c14c */
      if (((uVar11 & 1) != 0) &&
         (uVar11 = FUN_0177b1a4(plVar9,param_2,param_3 + 2), (uVar11 & 1) != 0)) {
        local_100 = CONCAT53(local_100._3_5_,0x7d02);
        uVar11 = (ulong)(local_88[0] >> 1);
        pvVar3 = pvVar18;
        if ((local_88[0] & 1) != 0) {
          uVar11 = local_80;
          pvVar3 = local_78;
        }
                    /* try { // try from 0177b620 to 0177b627 has its CatchHandler @ 0177c004 */
        puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
        local_d0 = (void *)puVar10[2];
        uStack_d8 = puVar10[1];
        local_e0 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
                    /* try { // try from 0177b640 to 0177b64f has its CatchHandler @ 0177c000 */
        uVar12 = FUN_0177b090(&local_e0,param_2,iVar1);
        uVar11 = uVar12 & 0xffffffff;
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
          uVar11 = uVar12;
        }
        goto joined_r0x0177bd00;
      }
LAB_0177b72c:
      uVar17 = false;
    }
    else {
                    /* try { // try from 0177b42c to 0177b47b has its CatchHandler @ 0177c14c */
      iVar8 = (**(code **)*plVar9)(plVar9);
      if ((((iVar8 == 7) || (iVar8 = (**(code **)*plVar9)(plVar9), iVar8 == 6)) ||
          (iVar8 = (**(code **)*plVar9)(plVar9), iVar8 == 8)) ||
         (iVar8 = (**(code **)*plVar9)(plVar9), iVar8 == 9)) {
        local_158 = 6;
        *(undefined1 *)(puVar15 + 1) = 0x20;
        *puVar15 = 0x5b20;
        local_154 = 0;
        pvVar3 = pvVar14;
        uVar11 = local_c0 >> 1 & 0x7f;
        if ((local_c0 & 1) != 0) {
          pvVar3 = local_b0;
          uVar11 = uStack_b8;
        }
                    /* try { // try from 0177b4c0 to 0177b4cb has its CatchHandler @ 0177c0a4 */
        puVar10 = (ulong *)FUN_01911ad0(&local_158,0,pvVar3,uVar11);
        local_130 = (void *)puVar10[2];
        uStack_138 = puVar10[1];
        local_140 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        uVar11 = (ulong)(*(byte *)(plVar9 + 2) >> 1);
        lVar4 = (long)plVar9 + 0x11;
        if ((*(byte *)(plVar9 + 2) & 1) != 0) {
          uVar11 = plVar9[3];
          lVar4 = plVar9[4];
        }
                    /* try { // try from 0177b500 to 0177b507 has its CatchHandler @ 0177c08c */
        puVar10 = (ulong *)FUN_01911f28(&local_140,lVar4,uVar11);
        local_110 = (void *)puVar10[2];
        uStack_118 = puVar10[1];
        local_120 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        local_170 = 4;
        local_16f = 0x5d20;
        local_16d = 0;
                    /* try { // try from 0177b534 to 0177b543 has its CatchHandler @ 0177c064 */
        puVar10 = (ulong *)FUN_01911f28(&local_120,(void *)((ulong)&local_170 | 1),2);
        local_f0 = (void *)puVar10[2];
        uStack_f8 = puVar10[1];
        local_100 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        uVar11 = (ulong)(local_88[0] >> 1);
        pvVar3 = pvVar18;
        if ((local_88[0] & 1) != 0) {
          uVar11 = local_80;
          pvVar3 = local_78;
        }
                    /* try { // try from 0177b574 to 0177b57b has its CatchHandler @ 0177c044 */
        puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
        local_d0 = (void *)puVar10[2];
        uStack_d8 = puVar10[1];
        local_e0 = *puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
                    /* try { // try from 0177b594 to 0177b5a3 has its CatchHandler @ 0177c008 */
        uVar11 = FUN_0177b090(&local_e0,param_2,iVar1);
        uVar11 = uVar11 & 0xffffffff;
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
joined_r0x0177b6b8:
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
        if ((local_158 & 1) != 0) {
          free(local_148);
        }
      }
      else {
                    /* try { // try from 0177b75c to 0177b793 has its CatchHandler @ 0177c14c */
        iVar8 = (**(code **)*plVar9)(plVar9);
        if (iVar8 - 3U < 2) {
                    /* try { // try from 0177b84c to 0177b857 has its CatchHandler @ 0177bffc */
          dVar19 = (double)(**(code **)(*plVar9 + 0x60))(0,plVar9);
          if (dVar19 == (double)(int)dVar19) {
            local_140 = CONCAT53(local_140._3_5_,0x2002);
            pvVar3 = pvVar14;
            uVar11 = (ulong)((byte)local_c0 >> 1);
            if ((local_c0 & 1) != 0) {
              pvVar3 = local_b0;
              uVar11 = uStack_b8;
            }
                    /* try { // try from 0177b894 to 0177b89f has its CatchHandler @ 0177bfe4 */
            puVar10 = (ulong *)FUN_01911ad0(&local_140,0,pvVar3,uVar11);
            local_110 = (void *)puVar10[2];
            uStack_118 = puVar10[1];
            local_120 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177b8b8 to 0177b8c3 has its CatchHandler @ 0177bfd4 */
            FUN_0185e72c(&local_158,(int)dVar19);
            puVar2 = puVar15;
            uVar11 = (ulong)(local_158 >> 1);
            if ((local_158 & 1) != 0) {
              puVar2 = local_148;
              uVar11 = local_150;
            }
                    /* try { // try from 0177b8e0 to 0177b8e7 has its CatchHandler @ 0177bfc4 */
            puVar10 = (ulong *)FUN_01911f28(&local_120,puVar2,uVar11);
            local_f0 = (void *)puVar10[2];
            uStack_f8 = puVar10[1];
            local_100 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar11 = (ulong)(local_88[0] >> 1);
            pvVar3 = pvVar18;
            if ((local_88[0] & 1) != 0) {
              uVar11 = local_80;
              pvVar3 = local_78;
            }
                    /* try { // try from 0177b918 to 0177b91f has its CatchHandler @ 0177bf84 */
            puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
            local_d0 = (void *)puVar10[2];
            uStack_d8 = puVar10[1];
            local_e0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177b938 to 0177b947 has its CatchHandler @ 0177bf40 */
            uVar11 = FUN_0177b090(&local_e0,param_2,iVar1);
          }
          else {
            local_140 = CONCAT53(local_140._3_5_,0x2002);
            pvVar3 = pvVar14;
            uVar11 = (ulong)((byte)local_c0 >> 1);
            if ((local_c0 & 1) != 0) {
              pvVar3 = local_b0;
              uVar11 = uStack_b8;
            }
                    /* try { // try from 0177bafc to 0177bb07 has its CatchHandler @ 0177be5c */
            puVar10 = (ulong *)FUN_01911ad0(&local_140,0,pvVar3,uVar11);
            local_110 = (void *)puVar10[2];
            uStack_118 = puVar10[1];
            local_120 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177bb20 to 0177bb2f has its CatchHandler @ 0177be4c */
            FUN_0185e5a8(&local_158,dVar19,8);
            puVar2 = puVar15;
            uVar11 = (ulong)(local_158 >> 1);
            if ((local_158 & 1) != 0) {
              puVar2 = local_148;
              uVar11 = local_150;
            }
                    /* try { // try from 0177bb4c to 0177bb53 has its CatchHandler @ 0177be3c */
            puVar10 = (ulong *)FUN_01911f28(&local_120,puVar2,uVar11);
            local_f0 = (void *)puVar10[2];
            uStack_f8 = puVar10[1];
            local_100 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar11 = (ulong)(local_88[0] >> 1);
            pvVar3 = pvVar18;
            if ((local_88[0] & 1) != 0) {
              uVar11 = local_80;
              pvVar3 = local_78;
            }
                    /* try { // try from 0177bb84 to 0177bb8b has its CatchHandler @ 0177be2c */
            puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
            local_d0 = (void *)puVar10[2];
            uStack_d8 = puVar10[1];
            local_e0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177bba4 to 0177bbb3 has its CatchHandler @ 0177be28 */
            uVar11 = FUN_0177b090(&local_e0,param_2,iVar1);
          }
          uVar11 = uVar11 & 0xffffffff;
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
          if ((local_100 & 1) != 0) {
            free(local_f0);
          }
          if ((local_158 & 1) != 0) {
            free(local_148);
          }
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
        }
        else {
          if (iVar8 == 5) {
            local_158 = 4;
            local_157 = 0x2220;
            local_155 = 0;
            pvVar3 = pvVar14;
            uVar11 = local_c0 >> 1 & 0x7f;
            if ((local_c0 & 1) != 0) {
              pvVar3 = local_b0;
              uVar11 = uStack_b8;
            }
                    /* try { // try from 0177b9a8 to 0177b9b3 has its CatchHandler @ 0177bf3c */
            puVar10 = (ulong *)FUN_01911ad0(&local_158,0,pvVar3,uVar11);
            local_130 = (void *)puVar10[2];
            uStack_138 = puVar10[1];
            local_140 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            local_188[0] = 0;
                    /* try { // try from 0177b9d8 to 0177b9e7 has its CatchHandler @ 0177bf28 */
            (**(code **)(*plVar9 + 0x68))(&local_170,plVar9,local_188);
            pvVar3 = (void *)((ulong)&local_170 | 1);
            uVar11 = (ulong)(local_170 >> 1);
            if ((local_170 & 1) != 0) {
              pvVar3 = local_160;
              uVar11 = local_168;
            }
                    /* try { // try from 0177ba04 to 0177ba0b has its CatchHandler @ 0177bf18 */
            puVar10 = (ulong *)FUN_01911f28(&local_140,pvVar3,uVar11);
            local_110 = (void *)puVar10[2];
            uStack_118 = puVar10[1];
            local_120 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            local_1a0 = 0x2202;
            local_19e = 0;
                    /* try { // try from 0177ba30 to 0177ba3f has its CatchHandler @ 0177bed8 */
            puVar10 = (ulong *)FUN_01911f28(&local_120,(ulong)&local_1a0 | 1,1);
            local_f0 = (void *)puVar10[2];
            uStack_f8 = puVar10[1];
            local_100 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar11 = (ulong)(local_88[0] >> 1);
            pvVar3 = pvVar18;
            if ((local_88[0] & 1) != 0) {
              uVar11 = local_80;
              pvVar3 = local_78;
            }
                    /* try { // try from 0177ba70 to 0177ba77 has its CatchHandler @ 0177beb8 */
            puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
            local_d0 = (void *)puVar10[2];
            uStack_d8 = puVar10[1];
            local_e0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177ba90 to 0177ba9f has its CatchHandler @ 0177be6c */
            uVar11 = FUN_0177b090(&local_e0,param_2,iVar1);
            uVar11 = uVar11 & 0xffffffff;
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
            if ((local_100 & 1) != 0) {
              free(local_f0);
            }
            if ((local_1a0 & 1) != 0) {
              free(local_190);
            }
            if ((local_120 & 1) != 0) {
              free(local_110);
            }
            if ((local_170 & 1) != 0) {
              free(local_160);
            }
            if ((local_188[0] & 1) != 0) {
              free(local_178);
            }
            goto joined_r0x0177b6b8;
          }
          if (iVar8 != 2) goto LAB_0177b72c;
          uVar12 = (**(code **)(*plVar9 + 0x50))(plVar9,0);
          uVar11 = local_120;
          if ((uVar12 & 1) == 0) {
            local_120 = CONCAT71(local_120._1_7_,0xc);
            *(undefined2 *)(puVar16 + 1) = 0x6573;
            *puVar16 = 0x6c616620;
            local_120 = local_120 & 0xffffffffffffff;
            pvVar3 = pvVar14;
            uVar11 = (ulong)((byte)local_c0 >> 1);
            if ((local_c0 & 1) != 0) {
              pvVar3 = local_b0;
              uVar11 = uStack_b8;
            }
                    /* try { // try from 0177bc4c to 0177bc57 has its CatchHandler @ 0177bdac */
            puVar10 = (ulong *)FUN_01911ad0(&local_120,0,pvVar3,uVar11);
            local_f0 = (void *)puVar10[2];
            uStack_f8 = puVar10[1];
            local_100 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar11 = (ulong)(local_88[0] >> 1);
            pvVar3 = pvVar18;
            if ((local_88[0] & 1) != 0) {
              uVar11 = local_80;
              pvVar3 = local_78;
            }
                    /* try { // try from 0177bc88 to 0177bc8f has its CatchHandler @ 0177bd9c */
            puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
            local_d0 = (void *)puVar10[2];
            uStack_d8 = puVar10[1];
            local_e0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177bca8 to 0177bcb7 has its CatchHandler @ 0177bd98 */
            uVar12 = FUN_0177b090(&local_e0,param_2,iVar1);
          }
          else {
            local_120 = CONCAT71(local_120._1_7_,10);
            uVar12 = local_120;
            *(undefined1 *)(puVar16 + 1) = 0x65;
            *puVar16 = 0x75727420;
            local_120._7_1_ = SUB81(uVar11,7);
            local_120._0_7_ = (uint7)(uint6)uVar12;
            pvVar3 = pvVar14;
            uVar11 = (ulong)((byte)local_c0 >> 1);
            if ((local_c0 & 1) != 0) {
              pvVar3 = local_b0;
              uVar11 = uStack_b8;
            }
                    /* try { // try from 0177b7d4 to 0177b7df has its CatchHandler @ 0177be10 */
            puVar10 = (ulong *)FUN_01911ad0(&local_120,0,pvVar3,uVar11);
            local_f0 = (void *)puVar10[2];
            uStack_f8 = puVar10[1];
            local_100 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
            uVar11 = (ulong)(local_88[0] >> 1);
            pvVar3 = pvVar18;
            if ((local_88[0] & 1) != 0) {
              uVar11 = local_80;
              pvVar3 = local_78;
            }
                    /* try { // try from 0177b810 to 0177b817 has its CatchHandler @ 0177bdf0 */
            puVar10 = (ulong *)FUN_01911f28(&local_100,pvVar3,uVar11);
            local_d0 = (void *)puVar10[2];
            uStack_d8 = puVar10[1];
            local_e0 = *puVar10;
            puVar10[1] = 0;
            puVar10[2] = 0;
            *puVar10 = 0;
                    /* try { // try from 0177b830 to 0177b83f has its CatchHandler @ 0177bdbc */
            uVar12 = FUN_0177b090(&local_e0,param_2,iVar1);
          }
          uVar11 = uVar12 & 0xffffffff;
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
          if ((local_100 & 1) != 0) {
            free(local_f0);
          }
          if ((local_120 & 1) != 0) {
            free(local_110);
            uVar11 = uVar12;
          }
        }
      }
joined_r0x0177bd00:
      if ((uVar11 & 1) == 0) goto LAB_0177b72c;
      uVar17 = true;
    }
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    uVar7 = uVar13 + 1;
  } while ((bool)uVar17);
  return uVar6 <= uVar13;
}


// ==== 0177c198  FUN_0177c198  size=136

int FUN_0177c198(long param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if (*(long **)(param_1 + 0x50) == (long *)(param_1 + 0x58)) {
    return 0;
  }
  iVar1 = 0;
  plVar2 = *(long **)(param_1 + 0x50);
  do {
    plVar3 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = plVar2 + 2;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar4 != plVar2) {
        do {
          lVar5 = *plVar3;
          plVar3 = (long *)(lVar5 + 0x10);
          plVar4 = (long *)*plVar3;
        } while (*plVar4 != lVar5);
      }
    }
    else {
      do {
        plVar4 = plVar3;
        plVar3 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    iVar1 = iVar1 + (int)((ulong)(plVar2[8] - plVar2[7]) >> 6);
    plVar2 = plVar4;
  } while (plVar4 != (long *)(param_1 + 0x58));
  return iVar1;
}


// ==== 0177c220  FUN_0177c220  size=60

ulong FUN_0177c220(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x50);
  if (param_1 + 0x58 != lVar1) {
    return (ulong)(*(long *)(lVar1 + 0x40) - *(long *)(lVar1 + 0x38)) >> 6;
  }
  return 0;
}


// ==== 0177c25c  FUN_0177c25c  size=36

bool FUN_0177c25c(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x50);
  return param_1 + 0x58 != lVar1;
}


// ==== 0177c280  FUN_0177c280  size=8

void FUN_0177c280(long param_1)

{
  FUN_01778aa4(param_1 + 0x28);
  return;
}


// ==== 0177c288  FUN_0177c288  size=224

undefined8 FUN_0177c288(long param_1,uint param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  
  if (*(long **)(param_1 + 0x50) != (long *)(param_1 + 0x58)) {
    plVar5 = *(long **)(param_1 + 0x50);
    uVar6 = 0;
    do {
      uVar1 = uVar6 + (int)((ulong)(plVar5[8] - plVar5[7]) >> 6);
      if (param_2 < uVar1) {
        FUN_01912554(param_3,plVar5 + 4);
        *param_4 = plVar5[7] + (ulong)(param_2 - uVar6) * 0x40;
        return 1;
      }
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar5) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar5 = plVar3;
      uVar6 = uVar1;
    } while (plVar3 != (long *)(param_1 + 0x58));
  }
  return 0;
}


// ==== 0177c368  FUN_0177c368  size=8

void FUN_0177c368(long param_1)

{
  FUN_01778944(param_1 + 0x28);
  return;
}


// ==== 0177c370  FUN_0177c370  size=100

undefined8 FUN_0177c370(long param_1,undefined8 param_2,uint param_3,long *param_4)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x50);
  if (param_1 + 0x58 != lVar1) {
    if ((ulong)param_3 < (ulong)(*(long *)(lVar1 + 0x40) - *(long *)(lVar1 + 0x38) >> 6)) {
      *param_4 = *(long *)(lVar1 + 0x38) + (ulong)param_3 * 0x40;
      return 1;
    }
  }
  return 0;
}


// ==== 0177c3d4  FUN_0177c3d4  size=8

void FUN_0177c3d4(long param_1)

{
  FUN_01778cf8(param_1 + 0x28);
  return;
}


// ==== 0177c3dc  FUN_0177c3dc  size=8

void FUN_0177c3dc(long param_1)

{
  FUN_0177a12c(param_1 + 0x28);
  return;
}


// ==== 0177c3e4  FUN_0177c3e4  size=644

undefined8 FUN_0177c3e4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  undefined8 local_80;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  undefined8 local_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  
  uVar1 = FUN_0177d430(param_4);
  uVar2 = FUN_0177cefc(uVar1,2);
  if ((uVar2 & 1) == 0) {
    do {
      FUN_0177d4b0(&local_60,param_4);
                    /* try { // try from 0177c4c8 to 0177c4f3 has its CatchHandler @ 0177c67c */
      uVar2 = FUN_0177cefc(&local_60,3);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0177cefc(&local_60,5);
        if ((uVar2 & 1) != 0) {
                    /* try { // try from 0177c4f8 to 0177c503 has its CatchHandler @ 0177c668 */
          FUN_0177d4b0(&local_80,param_4);
          local_60 = local_80;
          if ((local_58 & 1) != 0) {
            free(local_48);
          }
          local_48 = local_68;
          uStack_50 = uStack_70;
          local_58 = local_78;
        }
                    /* try { // try from 0177c534 to 0177c62b has its CatchHandler @ 0177c680 */
        plVar3 = (long *)(**(code **)(*param_2 + 0x48))(param_2,param_3);
        uVar2 = FUN_0177cefc(&local_60,0);
        if ((uVar2 & 1) == 0) {
          uVar2 = FUN_0177ced8(&local_60,0);
          if ((uVar2 & 1) == 0) {
            uVar2 = FUN_0177ced8(&local_60,1);
            if ((uVar2 & 1) == 0) {
              uVar2 = FUN_0177ced8(&local_60,2);
              if ((uVar2 & 1) == 0) {
                if ((int)local_60 == 8) {
                  uVar1 = FUN_0177cfd8(&local_60);
                  (**(code **)(*plVar3 + 0xa8))(plVar3,uVar1);
                }
                else {
                  if (1 < (int)local_60 - 5U) goto LAB_0177c568;
                  fVar7 = (float)FUN_0177cf20(&local_60);
                  (**(code **)(*plVar3 + 0xa0))((double)fVar7,plVar3);
                }
              }
            }
            else {
              (**(code **)(*plVar3 + 0x90))(plVar3,0);
            }
          }
          else {
            (**(code **)(*plVar3 + 0x90))(plVar3,1);
          }
        }
        else {
          uVar2 = FUN_0177ab04(param_1,plVar3,param_4);
          if ((uVar2 & 1) == 0) {
LAB_0177c568:
            iVar6 = 1;
            iVar4 = 1;
            goto joined_r0x0177c570;
          }
        }
        iVar6 = 0;
        iVar4 = 0;
      }
      else {
        iVar6 = 5;
        iVar4 = 5;
      }
joined_r0x0177c570:
      if ((local_58 & 1) != 0) {
        free(local_48);
        iVar4 = iVar6;
      }
    } while (iVar4 == 0);
    if (iVar4 == 1) {
      return 0;
    }
  }
  else {
    iVar4 = 1;
    do {
      if (iVar4 == 0) {
        return 1;
      }
      FUN_0177d4b0(&local_60,param_4);
                    /* try { // try from 0177c438 to 0177c45b has its CatchHandler @ 0177c66c */
      uVar2 = FUN_0177cefc(&local_60,2);
      if ((uVar2 & 1) == 0) {
        uVar2 = FUN_0177cefc(&local_60,3);
        if ((uVar2 & 1) != 0) {
          iVar4 = iVar4 + -1;
          goto LAB_0177c484;
        }
        if ((int)local_60 != 2) goto LAB_0177c484;
        bVar5 = false;
      }
      else {
        iVar4 = iVar4 + 1;
LAB_0177c484:
        bVar5 = true;
      }
      if ((local_58 & 1) != 0) {
        free(local_48);
      }
    } while (bVar5);
  }
  return 1;
}


// ==== 0177c69c  FUN_0177c69c  size=148

void FUN_0177c69c(long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a9150 + 0x10;
  *param_1 = (long)(PTR_DAT_019a25f0 + 0x10);
  plVar3 = param_1 + 5;
  *plVar3 = (long)puVar1;
  FUN_0177c80c(param_1 + 10,param_1[0xb]);
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_0068f824(plVar3);
    bVar2 = *(byte *)(param_1 + 2);
  }
  else {
    free((void *)param_1[9]);
    FUN_0068f824(plVar3);
    bVar2 = *(byte *)(param_1 + 2);
  }
  if ((bVar2 & 1) == 0) {
    FUN_0068f824(param_1);
    return;
  }
  free((void *)param_1[4]);
  FUN_0068f824(param_1);
  return;
}


// ==== 0177c730  FUN_0177c730  size=124

void FUN_0177c730(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a9150 + 0x10;
  *param_1 = (long)(PTR_DAT_019a25f0 + 0x10);
  param_1[5] = (long)puVar1;
  FUN_0177c80c(param_1 + 10,param_1[0xb]);
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  FUN_0068f824(param_1 + 5);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 0177c7ac  FUN_0177c7ac  size=24

void FUN_0177c7ac(void *param_1)

{
  FUN_0177d244();
  free(param_1);
  return;
}


// ==== 0177c7c4  FUN_0177c7c4  size=72

long FUN_0177c7c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrINS_13basi_019a9170) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrINS_13basi_019a9170),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 0177c80c  FUN_0177c80c  size=140

void FUN_0177c80c(undefined8 param_1,undefined8 *param_2)

{
  long *__ptr;
  long *plVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_0177c80c(param_1,*param_2);
  FUN_0177c80c(param_1,param_2[1]);
  plVar2 = (long *)param_2[7];
  if (plVar2 != (long *)0x0) {
    plVar1 = (long *)param_2[8];
    __ptr = plVar2;
    if (plVar1 != plVar2) {
      do {
        plVar1 = plVar1 + -8;
        (**(code **)(*plVar1 + 0xd8))(plVar1);
      } while (plVar2 != plVar1);
      __ptr = (long *)param_2[7];
    }
    param_2[8] = plVar2;
    free(__ptr);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return;
}


// ==== 0177c898  FUN_0177c898  size=192

undefined1  [16] FUN_0177c898(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
                    /* try { // try from 0177c8e4 to 0177c8ef has its CatchHandler @ 0177c970 */
    FUN_01911874(puVar4 + 4,param_4);
                    /* try { // try from 0177c8f8 to 0177c8fb has its CatchHandler @ 0177c958 */
    FUN_0177c984(puVar4 + 7,param_4 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0177c984  FUN_0177c984  size=348

void FUN_0177c984(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar10 = param_2[1] - *param_2;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* try { // try from 0177cad8 to 0177cadf has its CatchHandler @ 0177cae0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0177c9bc to 0177c9c3 has its CatchHandler @ 0177cae0 */
    plVar6 = (long *)FUN_0068b3fc(lVar10);
    *param_1 = plVar6;
    param_1[1] = plVar6;
    param_1[2] = plVar6 + (lVar10 >> 6) * 8;
    lVar10 = *param_2;
    lVar3 = param_2[1];
    if (lVar10 != lVar3) {
      puVar1 = PTR_DAT_019a9178 + 0x10;
      puVar2 = PTR_DAT_019a9150 + 0x10;
      do {
        *plVar6 = (long)puVar1;
        uVar4 = *(undefined4 *)(lVar10 + 8);
        *plVar6 = (long)puVar2;
        *(undefined4 *)(plVar6 + 1) = uVar4;
                    /* try { // try from 0177ca28 to 0177ca2f has its CatchHandler @ 0177cae8 */
        FUN_01911874(plVar6 + 2,lVar10 + 0x10);
        plVar9 = plVar6 + 6;
        *plVar9 = 0;
        plVar6[5] = (long)plVar9;
        plVar6[7] = 0;
        plVar11 = *(long **)(lVar10 + 0x28);
        while (plVar11 != (long *)(lVar10 + 0x30)) {
                    /* try { // try from 0177ca60 to 0177ca6f has its CatchHandler @ 0177caf0 */
          FUN_0177c898(plVar6 + 5,plVar9,plVar11 + 4,plVar11 + 4);
          plVar7 = (long *)plVar11[1];
          if ((long *)plVar11[1] == (long *)0x0) {
            plVar7 = plVar11 + 2;
            bVar5 = *(long **)*plVar7 != plVar11;
            plVar11 = (long *)*plVar7;
            if (bVar5) {
              do {
                lVar8 = *plVar7;
                plVar7 = (long *)(lVar8 + 0x10);
                plVar11 = (long *)*plVar7;
              } while (*plVar11 != lVar8);
            }
          }
          else {
            do {
              plVar11 = plVar7;
              plVar7 = (long *)*plVar11;
            } while ((long *)*plVar11 != (long *)0x0);
          }
        }
        lVar10 = lVar10 + 0x40;
        plVar6 = plVar6 + 8;
      } while (lVar10 != lVar3);
    }
    param_1[1] = plVar6;
  }
  return;
}


// ==== 0177cb60  FUN_0177cb60  size=236

void FUN_0177cb60(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  puVar2 = PTR_DAT_019a9150;
  *param_1 = (long)(PTR_DAT_019a9178 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 8);
  *param_1 = (long)(puVar2 + 0x10);
  *(undefined4 *)(param_1 + 1) = uVar1;
                    /* try { // try from 0177cba8 to 0177cbaf has its CatchHandler @ 0177cc4c */
  FUN_01911874(param_1 + 2,param_2 + 0x10);
  plVar6 = param_1 + 6;
  *plVar6 = 0;
  param_1[5] = (long)plVar6;
  param_1[7] = 0;
  plVar7 = *(long **)(param_2 + 0x28);
  while (plVar7 != (long *)(param_2 + 0x30)) {
                    /* try { // try from 0177cbe0 to 0177cbef has its CatchHandler @ 0177cc54 */
    FUN_0177c898(param_1 + 5,plVar6,plVar7 + 4,plVar7 + 4);
    plVar4 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar4 = plVar7 + 2;
      bVar3 = *(long **)*plVar4 != plVar7;
      plVar7 = (long *)*plVar4;
      if (bVar3) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar7 = (long *)*plVar4;
        } while (*plVar7 != lVar5);
      }
    }
    else {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  return;
}


// ==== 0177cc84  FUN_0177cc84  size=172

undefined1  [16]
FUN_0177cc84(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
                    /* try { // try from 0177cccc to 0177cccf has its CatchHandler @ 0177cd30 */
    FUN_01911874(puVar4 + 4,*param_4);
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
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
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0177cd44  FUN_0177cd44  size=332

void FUN_0177cd44(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long *__ptr;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 5;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1fffffffffffffe < (ulong)(lVar2 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 6);
  }
  lVar5 = lVar2 + lVar5 * 0x40;
                    /* try { // try from 0177cdc0 to 0177cdcb has its CatchHandler @ 0177ce90 */
  FUN_0177cb60(lVar5,param_2);
  __ptr = (long *)*param_1;
  plVar4 = (long *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x40;
  if (plVar4 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar5 + 0x40;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 0177cdf8 to 0177cdfb has its CatchHandler @ 0177ce98 */
      FUN_0177cb60(lVar5 + lVar6 + -0x40,(long)plVar4 + lVar6 + -0x40);
      lVar6 = lVar6 + -0x40;
    } while ((long)__ptr - (long)plVar4 != lVar6);
    __ptr = (long *)*param_1;
    plVar4 = (long *)param_1[1];
    *param_1 = lVar5 + lVar6;
    param_1[1] = lVar5 + 0x40;
    param_1[2] = lVar2;
    while (plVar4 != __ptr) {
      plVar4 = plVar4 + -8;
      (**(code **)(*plVar4 + 0xd8))(plVar4);
    }
  }
  if (__ptr == (long *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0177ced8  FUN_0177ced8  size=36

bool FUN_0177ced8(int *param_1,int param_2)

{
  if (*param_1 == 7) {
    return param_1[1] == param_2;
  }
  return false;
}


// ==== 0177cefc  FUN_0177cefc  size=36

bool FUN_0177cefc(int *param_1,int param_2)

{
  if (*param_1 == 9) {
    return param_1[1] == param_2;
  }
  return false;
}


// ==== 0177cf20  FUN_0177cf20  size=164

float FUN_0177cf20(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  double dVar4;
  
  if (*param_1 == 5) {
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      pcVar2 = (char *)((long)param_1 + 9);
    }
    else {
      pcVar2 = *(char **)(param_1 + 6);
    }
    dVar4 = atof(pcVar2);
    return (float)dVar4;
  }
  if (*param_1 == 6) {
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      pcVar2 = (char *)((long)param_1 + 9);
    }
    else {
      pcVar2 = *(char **)(param_1 + 6);
    }
    iVar1 = atoi(pcVar2);
    return (float)iVar1;
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 0177cfa0 to 0177cfab has its CatchHandler @ 0177cfc4 */
  FUN_0185af70(uVar3,"The token holds no number.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_019a9180,PTR_FUN_019a9188);
}


// ==== 0177cfd8  FUN_0177cfd8  size=84

int * FUN_0177cfd8(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 8) {
    return param_1 + 2;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0177d008 to 0177d013 has its CatchHandler @ 0177d02c */
  FUN_0185af70(uVar1,"The token holds no string.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_019a9180,PTR_FUN_019a9188);
}


// ==== 0177d040  FUN_0177d040  size=484

void FUN_0177d040(long *param_1,long *param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_019a9190 + 0x10;
  param_1[4] = 0;
  param_1[5] = -0x100000000;
  param_1[1] = -0x100000000;
  *(undefined1 *)(param_1 + 0x22) = 1;
  *param_1 = (long)puVar1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  param_1[0x20] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 1;
  param_1[0x1a] = 1;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0x3f800000;
  param_1[0x33] = 0;
  memcpy(param_1 + 0x34,&DAT_004e97c0,0x200);
  memcpy(param_1 + 0x74,&DAT_004e99c0,0x200);
  memcpy(param_1 + 0xb4,&DAT_004e9bc0,0x200);
  pvVar4 = malloc(0x2001);
  param_1[0x10] = (long)pvVar4;
  param_1[0x11] = (long)pvVar4;
  param_1[0x12] = (ulong)(pvVar4 != (void *)0x0) << 0xd;
  param_1[0x13] = (long)pvVar4;
  plVar5 = (long *)*param_2;
  if ((plVar5 == (long *)0x0) ||
     ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0)) {
                    /* try { // try from 0177d150 to 0177d153 has its CatchHandler @ 0177d22c */
    iVar3 = FUN_018f81e0();
    if (iVar3 == 0xef) {
                    /* try { // try from 0177d160 to 0177d16b has its CatchHandler @ 0177d230 */
      FUN_018f7eec(*param_2);
      iVar3 = FUN_018f81e0(*param_2);
      if (iVar3 == 0xbb) {
                    /* try { // try from 0177d17c to 0177d187 has its CatchHandler @ 0177d228 */
        FUN_018f7eec();
        iVar3 = FUN_018f81e0(*param_2);
        if (iVar3 == 0xbf) {
                    /* try { // try from 0177d198 to 0177d19b has its CatchHandler @ 0177d224 */
          FUN_018f7eec();
        }
        else {
                    /* try { // try from 0177d1ac to 0177d1bf has its CatchHandler @ 0177d228 */
          FUN_018f83c0(*param_2,0xbb);
          FUN_018f83c0(*param_2,0xef);
        }
      }
      else {
                    /* try { // try from 0177d1a0 to 0177d1a7 has its CatchHandler @ 0177d230 */
        FUN_018f83c0(*param_2,0xef);
      }
    }
    lVar6 = *param_2;
    lVar2 = param_2[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
    plVar5 = (long *)param_1[10];
    param_1[9] = lVar6;
    param_1[10] = lVar2;
    if ((plVar5 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
      return;
    }
  }
  return;
}


// ==== 0177d244  FUN_0177d244  size=492

void FUN_0177d244(long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  
  *param_1 = (long)(PTR_DAT_019a9190 + 0x10);
  puVar2 = (undefined8 *)param_1[0x30];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 5) & 1) == 0) {
      bVar1 = *(byte *)(puVar2 + 2);
    }
    else {
      free((void *)puVar2[7]);
      bVar1 = *(byte *)(puVar2 + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x2e];
  param_1[0x2e] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)param_1[0x2a];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x28];
  param_1[0x28] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)param_1[0x25];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x23];
  param_1[0x23] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)param_1[0x1f];
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x15];
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  pvVar3 = (void *)param_1[0x10];
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    free((void *)param_1[0xd]);
  }
  plVar5 = (long *)param_1[10];
  if ((plVar5 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 != 0))
  {
    bVar1 = *(byte *)(param_1 + 6);
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    bVar1 = *(byte *)(param_1 + 6);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    free((void *)param_1[8]);
    bVar1 = *(byte *)(param_1 + 2);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 0177d430  FUN_0177d430  size=128

long * FUN_0177d430(long *param_1)

{
  long local_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  if ((int)param_1[1] == 0) {
    (**(code **)(*param_1 + 0x10))(&local_50,param_1,1);
    param_1[1] = local_50;
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      free((void *)param_1[4]);
    }
    param_1[4] = local_38;
    param_1[3] = lStack_40;
    param_1[2] = local_48;
  }
  return param_1 + 1;
}


// ==== 0177d4b0  FUN_0177d4b0  size=336

void FUN_0177d4b0(long *param_1,long *param_2)

{
  long lVar1;
  undefined6 local_58;
  undefined2 uStack_52;
  undefined6 local_50;
  undefined2 uStack_4a;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x10))(&local_58,param_2,1);
    param_2[1] = CONCAT26(uStack_52,local_58);
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      free((void *)param_2[4]);
    }
    param_2[4] = local_40;
    param_2[3] = lStack_48;
    param_2[2] = CONCAT26(uStack_4a,local_50);
  }
  *param_1 = param_2[1];
  FUN_01911874(param_1 + 1,param_2 + 2);
  if ((int)param_2[5] == 0) {
    local_50 = 0;
    local_58 = 0;
    uStack_52 = 0;
    param_2[1] = -0x100000000;
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      free((void *)param_2[4]);
    }
    *(undefined2 *)(param_2 + 2) = 0;
    param_2[3] = CONCAT62(local_50,uStack_52);
    param_2[4] = 0;
    *(ulong *)((long)param_2 + 0x12) = CONCAT26(uStack_52,local_58);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_0177d5fc;
  }
  else {
    param_2[1] = param_2[5];
                    /* try { // try from 0177d558 to 0177d55f has its CatchHandler @ 0177d600 */
    FUN_01912554(param_2 + 2,param_2 + 6);
    local_50 = 0;
    local_58 = 0;
    uStack_52 = 0;
    param_2[5] = -0x100000000;
    if ((*(byte *)(param_2 + 6) & 1) != 0) {
      free((void *)param_2[8]);
    }
    *(undefined2 *)(param_2 + 6) = 0;
    param_2[7] = CONCAT62(local_50,uStack_52);
    param_2[8] = 0;
    *(ulong *)((long)param_2 + 0x32) = CONCAT26(uStack_52,local_58);
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_0177d5fc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 0177d61c  FUN_0177d61c  size=376

bool FUN_0177d61c(long param_1)

{
  long lVar1;
  bool bVar2;
  void *__ptr;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  ulong uVar3;
  ulong uVar4;
  size_t __n;
  
  if ((*(long *)(param_1 + 0x70) != 0) && (*(long *)(param_1 + 0x48) != 0)) {
    FUN_018f84ec();
    FUN_018f86e0(*(undefined8 *)(param_1 + 0x48),0,2);
    FUN_018f84ec(*(undefined8 *)(param_1 + 0x48));
    FUN_018f86e0(*(undefined8 *)(param_1 + 0x48),extraout_x1,0);
    if (extraout_x1_00 != 0) {
      **(float **)(param_1 + 0x70) = (float)*(ulong *)(param_1 + 0xe0) / (float)extraout_x1_00;
    }
  }
  memmove(*(void **)(param_1 + 0x88),*(void **)(param_1 + 0x98),*(size_t *)(param_1 + 0xa0));
  if (*(long *)(param_1 + 0xb0) == 0) {
    FUN_018f82d0(*(undefined8 *)(param_1 + 0x48),
                 *(long *)(param_1 + 0x88) + *(long *)(param_1 + 0xa0),
                 0x2000 - *(long *)(param_1 + 0xa0));
    *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + *(long *)(*(long *)(param_1 + 0x48) + 8)
    ;
    bVar2 = *(long *)(*(long *)(param_1 + 0x48) + 8) != 0;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0xa0);
    uVar4 = 0;
    if (uVar3 <= *(ulong *)(param_1 + 200)) {
      uVar4 = uVar3;
    }
    __n = *(ulong *)(param_1 + 200) - uVar4;
    memcpy((void *)(*(long *)(param_1 + 0x88) + uVar3),*(void **)(param_1 + 0xc0),__n);
    lVar1 = *(long *)(param_1 + 200) - __n;
    uVar4 = *(long *)(param_1 + 0xa0) + __n;
    *(size_t *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + __n;
    *(long *)(param_1 + 200) = lVar1;
    *(ulong *)(param_1 + 0xa0) = uVar4;
    if (lVar1 == 0) {
      __ptr = *(void **)(param_1 + 0xa8);
      if (__ptr != (void *)0x0) {
        free(__ptr);
        *(undefined8 *)(param_1 + 0xa8) = 0;
        *(undefined8 *)(param_1 + 0xb0) = 0;
        *(undefined8 *)(param_1 + 0xb8) = 0;
        uVar4 = *(ulong *)(param_1 + 0xa0);
      }
      *(undefined8 *)(param_1 + 0xc0) = 0;
      if (uVar4 >> 0xd == 0) {
        FUN_018f82d0(*(undefined8 *)(param_1 + 0x48),*(long *)(param_1 + 0x88) + uVar4,
                     0x2000 - uVar4);
        bVar2 = true;
        *(long *)(param_1 + 0xa0) =
             *(long *)(param_1 + 0xa0) + *(long *)(*(long *)(param_1 + 0x48) + 8);
        goto LAB_0177d780;
      }
    }
    bVar2 = true;
  }
LAB_0177d780:
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x88);
  return bVar2;
}


// ==== 0177d794  FUN_0177d794  size=544

void FUN_0177d794(ulong *param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined1 *__dest;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  ulong local_70;
  ulong local_68;
  void *local_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  
  uVar3 = *(ulong *)(param_2 + 0xa0);
  if (param_3 <= uVar3) {
    if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1);
    }
    pvVar4 = *(void **)(param_2 + 0x98);
    if (param_3 < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)param_3 << 1);
      if (param_3 == 0) goto LAB_0177d850;
    }
    else {
      uVar3 = param_3 + 0x10 & 0xfffffffffffffff0;
      __dest = (undefined1 *)FUN_0068b3fc(uVar3);
      param_1[1] = param_3;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar3 | 1;
    }
    memcpy(__dest,pvVar4,param_3);
LAB_0177d850:
    __dest[param_3] = 0;
    return;
  }
  if (*(long *)(param_2 + 200) + uVar3 < param_3) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 0177d978 to 0177d983 has its CatchHandler @ 0177d9b4 */
    FUN_0185af70(uVar2,"Out of range.");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_019a9180,PTR_FUN_019a9188);
  }
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  pvVar4 = *(void **)(param_2 + 0x98);
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar3 << 1));
    if (uVar3 != 0) goto LAB_0177d878;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_0068b3fc(uVar6);
    local_58 = uVar6 | 1;
    local_50 = uVar3;
    local_48 = pvVar5;
LAB_0177d878:
    memcpy(pvVar5,pvVar4,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  param_3 = param_3 - *(long *)(param_2 + 0xa0);
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 0177d9ac to 0177d9b3 has its CatchHandler @ 0177d9dc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  pvVar4 = *(void **)(param_2 + 0xc0);
  if (param_3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_0177d8f0;
  }
  else {
    uVar3 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0177d8c8 to 0177d8cf has its CatchHandler @ 0177d9dc */
    pvVar5 = (void *)FUN_0068b3fc(uVar3);
    local_70 = uVar3 | 1;
    local_68 = param_3;
    local_60 = pvVar5;
  }
  memcpy(pvVar5,pvVar4,param_3);
LAB_0177d8f0:
  *(undefined1 *)((long)pvVar5 + param_3) = 0;
  uVar3 = local_70 >> 1 & 0x7f;
  pvVar4 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar3 = local_68;
    pvVar4 = local_60;
  }
                    /* try { // try from 0177d914 to 0177d91b has its CatchHandler @ 0177d9c4 */
  puVar1 = (ulong *)FUN_01911f28(&local_58,pvVar4,uVar3);
  uVar6 = puVar1[1];
  uVar3 = *puVar1;
  param_1[2] = puVar1[2];
  param_1[1] = uVar6;
  *param_1 = uVar3;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 0177da00  FUN_0177da00  size=204

bool FUN_0177da00(long param_1,ulong param_2)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  void *__ptr;
  undefined8 uVar2;
  
  uVar1 = param_2 + 0x2001 & 0xffffffffffffe000;
  if ((uVar1 != 0) && (__dest = malloc(uVar1 | 1), __dest != (void *)0x0)) {
    __n = *(size_t *)(param_1 + 200);
    memcpy(__dest,*(void **)(param_1 + 0xc0),__n);
                    /* try { // try from 0177da4c to 0177da4f has its CatchHandler @ 0177dae0 */
    FUN_018f82d0(*(undefined8 *)(param_1 + 0x48),(long)__dest + __n,uVar1 - __n);
    __ptr = *(void **)(param_1 + 0xa8);
    if (__ptr != (void *)0x0) {
      free(__ptr);
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
    }
    *(void **)(param_1 + 0xa8) = __dest;
    *(void **)(param_1 + 0xb0) = __dest;
    *(ulong *)(param_1 + 0xb8) = uVar1;
    *(void **)(param_1 + 0xc0) = __dest;
    uVar1 = *(long *)(param_1 + 200) + *(long *)(*(long *)(param_1 + 0x48) + 8);
    *(ulong *)(param_1 + 200) = uVar1;
    return param_2 < uVar1;
  }
  uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 0177daa8 to 0177dab3 has its CatchHandler @ 0177dacc */
  FUN_0185b08c(uVar2,"Not enough memory to allocate a new extra buffer.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_019a9198,PTR_FUN_019a91a0);
}


// ==== 0177daf4  FUN_0177daf4  size=284

void FUN_0177daf4(long param_1,byte *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 **local_68;
  undefined8 uStack_60;
  char *local_58;
  ulong *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined1 auStack_28 [8];
  
  FUN_01911874(&local_50);
  if (*(char *)(param_1 + 0x110) == '\0') {
                    /* try { // try from 0177db24 to 0177db2f has its CatchHandler @ 0177dc10 */
    FUN_0185ea8c(&local_68,param_2);
    if (((ulong)local_50 & 1) != 0) {
      free(local_40);
    }
    uStack_48 = uStack_60;
    local_50 = (ulong *)local_68;
    local_40 = local_58;
  }
                    /* try { // try from 0177db58 to 0177db6f has its CatchHandler @ 0177dc14 */
  local_68 = &local_50;
  lVar4 = FUN_0076bbd8(param_1 + 0xe8,&local_50,"",&local_68,auStack_28);
  *(undefined4 *)(lVar4 + 0x28) = param_3;
  pcVar2 = (char *)((ulong)&local_50 | 1);
  if (((ulong)local_50 & 1) != 0) {
    pcVar2 = local_40;
  }
  lVar4 = param_1 + (long)*pcVar2 * 2;
  *(ushort *)(lVar4 + 0x1a0) = *(ushort *)(lVar4 + 0x1a0) | 0x10;
  uVar5 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar5 = *(ulong *)(param_2 + 8);
  }
  if (1 < uVar5) {
    uVar5 = 1;
    do {
      pcVar1 = pcVar2 + uVar5;
      uVar5 = uVar5 + 1;
      lVar4 = param_1 + (long)*pcVar1 * 2;
      *(ushort *)(lVar4 + 0x3a0) = *(ushort *)(lVar4 + 0x3a0) | 0x10;
      uVar3 = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        uVar3 = *(ulong *)(param_2 + 8);
      }
    } while (uVar5 < uVar3);
  }
  if (((ulong)local_50 & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 0177dc30  FUN_0177dc30  size=184

void FUN_0177dc30(long param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined1 auStack_30 [8];
  byte *local_28;
  
  local_28 = param_2;
  lVar1 = FUN_0076bbd8(param_1 + 0x118,param_2,"",&local_28,auStack_30);
  *(undefined4 *)(lVar1 + 0x28) = param_3;
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  lVar1 = param_1 + (long)(char)*pbVar2 * 2;
  *(ushort *)(lVar1 + 0x1a0) = *(ushort *)(lVar1 + 0x1a0) | 0x40;
  uVar3 = 1;
  do {
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      if (*param_2 >> 1 <= uVar3) {
        return;
      }
    }
    else {
      if (*(ulong *)(param_2 + 8) <= uVar3) {
        return;
      }
      pbVar2 = *(byte **)(param_2 + 0x10);
    }
    pbVar2 = pbVar2 + uVar3;
    uVar3 = uVar3 + 1;
    lVar1 = param_1 + (long)(char)*pbVar2 * 2;
    *(ushort *)(lVar1 + 0x3a0) = *(ushort *)(lVar1 + 0x3a0) | 0x40;
  } while( true );
}


// ==== 0177dce8  FUN_0177dce8  size=724

/* WARNING: Removing unreachable block (ram,0x0177df80) */

void FUN_0177dce8(undefined8 *param_1,long param_2,uint param_3)

{
  long lVar1;
  ushort *puVar2;
  uint __c;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined2 local_78;
  undefined1 uStack_76;
  undefined5 uStack_75;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  
  uVar4 = DAT_00418e78;
  if ((*(char **)(param_2 + 0x78) != (char *)0x0) && (**(char **)(param_2 + 0x78) != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0x16;
    *(undefined1 *)((long)param_1 + 0x17) = local_60._2_1_;
    *(undefined4 *)(param_1 + 2) = 0x656c6966;
    uVar5 = s_end_of_file_00459204._0_8_;
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    *param_1 = uVar4;
    *(undefined2 *)((long)param_1 + 0x15) = (undefined2)local_60;
    *(undefined8 *)((long)param_1 + 9) = uVar5;
    param_1[3] = 0;
    return;
  }
  if (*(long *)(param_2 + 0xa0) == 0) {
    uVar7 = FUN_0177d61c(param_2);
    if ((uVar7 & 1) != 0) {
      if (*(long *)(param_2 + 0xa0) != 0) goto LAB_0177dd6c;
      if ((*(long *)(param_2 + 200) == 0) && (uVar7 = FUN_0177da00(param_2,0), (uVar7 & 1) == 0))
      goto LAB_0177ddac;
      pbVar8 = *(byte **)(param_2 + 0xc0);
      goto LAB_0177dd70;
    }
LAB_0177ddac:
    uVar7 = 0;
  }
  else {
LAB_0177dd6c:
    pbVar8 = *(byte **)(param_2 + 0x98);
LAB_0177dd70:
    uVar7 = (ulong)*pbVar8;
  }
  uStack_50 = 0;
  local_48 = (void *)0x0;
  local_58 = 0;
  local_60 = 0xffffffff00000000;
  if ((*(ushort *)(param_2 + uVar7 * 2 + 0x1a0) & 0x180) != 0) {
                    /* try { // try from 0177ddd0 to 0177de9f has its CatchHandler @ 0177dfc0 */
    uVar7 = FUN_0177dfdc(param_2,1);
  }
  uVar4 = DAT_00418e78;
  __c = (uint)uVar7 & 0xff;
  if ((uVar7 & 0xff) == 0) {
    *(undefined1 *)(param_1 + 1) = 0x16;
    *(undefined1 *)((long)param_1 + 0x17) = uStack_76;
    *(undefined4 *)(param_1 + 2) = 0x656c6966;
    uVar5 = s_end_of_file_00459204._0_8_;
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    *param_1 = uVar4;
    *(undefined2 *)((long)param_1 + 0x15) = local_78;
    *(undefined8 *)((long)param_1 + 9) = uVar5;
    param_1[3] = 0;
joined_r0x0177dfb4:
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  else {
    lVar1 = param_2 + (ulong)__c * 2;
    uVar3 = *(ushort *)(lVar1 + 0x1a0);
    if ((uVar3 & 1) == 0) {
      if ((uVar3 >> 5 & 1) != 0) {
        uVar7 = FUN_0177e4d4(param_2,&local_60,param_3 & 1);
        goto joined_r0x0177df54;
      }
      puVar2 = (ushort *)(lVar1 + 0x1a0);
      if ((uVar3 >> 3 & 1) == 0) {
LAB_0177de1c:
        if ((uVar3 >> 2 & 1) != 0) {
          uVar7 = FUN_0177e9fc(param_2,&local_60,param_3 & 1);
          if ((uVar7 & 1) != 0) goto LAB_0177df58;
          uVar3 = *puVar2;
        }
        uVar9 = (uint)uVar3;
        if (((uVar3 >> 4 & 1) != 0) ||
           ((*(char *)(param_2 + 0x110) == '\0' &&
            (iVar6 = tolower(__c), (*(ushort *)(param_2 + (long)iVar6 * 2 + 0x1a0) >> 4 & 1) != 0)))
           ) {
          uVar7 = FUN_0177eca8(param_2,&local_60,param_3 & 1);
          if ((uVar7 & 1) != 0) goto LAB_0177df58;
          uVar9 = (uint)*puVar2;
        }
        if ((uVar9 >> 6 & 1) != 0) {
          uVar7 = FUN_0177eefc(param_2,&local_60,param_3 & 1);
          if ((uVar7 & 1) != 0) goto LAB_0177df58;
          uVar9 = (uint)*puVar2;
        }
        if (((uVar9 >> 1 & 1) == 0) ||
           (uVar7 = FUN_0177f0f0(param_2,&local_60,param_3 & 1), (uVar7 & 1) == 0)) {
                    /* try { // try from 0177dea4 to 0177deaf has its CatchHandler @ 0177dfbc */
          FUN_0177f2dc(&local_78,param_2);
          *param_1 = 0xffffffff00000000;
          param_1[3] = local_68;
          param_1[2] = uStack_70;
          param_1[1] = CONCAT53(uStack_75,CONCAT12(uStack_76,local_78));
          goto joined_r0x0177dfb4;
        }
      }
      else {
        uVar7 = FUN_0177e80c(param_2,&local_60,param_3 & 1);
        if ((uVar7 & 1) == 0) {
          uVar3 = *puVar2;
          goto LAB_0177de1c;
        }
      }
    }
    else {
                    /* try { // try from 0177df44 to 0177df93 has its CatchHandler @ 0177dfc0 */
      uVar7 = FUN_0177e284(param_2,&local_60,param_3 & 1);
joined_r0x0177df54:
      if ((uVar7 & 1) == 0) {
        param_1[1] = 0;
        *param_1 = 0;
        param_1[3] = 0;
        param_1[2] = 0;
        *(undefined4 *)((long)param_1 + 4) = 0xffffffff;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[1] = 0;
        goto joined_r0x0177dfb4;
      }
    }
LAB_0177df58:
    *param_1 = local_60;
    param_1[3] = local_48;
    param_1[2] = uStack_50;
    param_1[1] = local_58;
  }
  return;
}


// ==== 0177dfdc  FUN_0177dfdc  size=680

ulong FUN_0177dfdc(long param_1,ulong param_2)

{
  long *plVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  
  if (*(long *)(param_1 + 0xa0) == 0) {
    uVar8 = FUN_0177d61c(param_1);
    if ((uVar8 & 1) == 0) {
LAB_0177e27c:
      uVar8 = 0;
      goto LAB_0177e008;
    }
    if (*(long *)(param_1 + 0xa0) != 0) goto LAB_0177e000;
    if ((*(long *)(param_1 + 200) == 0) && (uVar8 = FUN_0177da00(param_1,0), (uVar8 & 1) == 0))
    goto LAB_0177e27c;
    pbVar5 = *(byte **)(param_1 + 0xc0);
  }
  else {
LAB_0177e000:
    pbVar5 = *(byte **)(param_1 + 0x98);
  }
  uVar8 = (ulong)*pbVar5;
LAB_0177e008:
  plVar1 = (long *)(param_1 + 0xc0);
LAB_0177e054:
  do {
    uVar2 = *(ushort *)(param_1 + uVar8 * 2 + 0x1a0);
    if ((uVar2 >> 8 & 1) != 0) {
      if ((int)uVar8 == 0xd) {
        if (*(ulong *)(param_1 + 0xa0) < 2) {
          uVar3 = FUN_0177d61c(param_1);
          if ((uVar3 & 1) != 0) {
            if (1 < *(ulong *)(param_1 + 0xa0)) goto LAB_0177e0dc;
            uVar3 = 1 - *(ulong *)(param_1 + 0xa0);
            plVar7 = plVar1;
            if ((*(ulong *)(param_1 + 200) <= uVar3) &&
               (uVar4 = FUN_0177da00(param_1,uVar3), (uVar4 & 1) == 0)) goto LAB_0177e1c0;
            goto LAB_0177e0e4;
          }
        }
        else {
LAB_0177e0dc:
          uVar3 = 1;
          plVar7 = (long *)(param_1 + 0x98);
LAB_0177e0e4:
          if (*(char *)(*plVar7 + uVar3) == '\n') {
            if ((param_2 & 1) == 0) {
              return uVar8;
            }
            uVar8 = *(ulong *)(param_1 + 0xa0);
            lVar6 = uVar8 - 2;
            *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
            if (uVar8 < 2) {
              *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar8;
              *(undefined8 *)(param_1 + 0xa0) = 0;
              *(undefined8 *)(param_1 + 0xd8) = 3;
              *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 2;
              *(ulong *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + (2 - uVar8);
              *(ulong *)(param_1 + 200) = *(long *)(param_1 + 200) - (2 - uVar8);
              goto LAB_0177e044;
            }
            *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + 2;
            *(long *)(param_1 + 0xa0) = lVar6;
            *(undefined8 *)(param_1 + 0xd8) = 3;
            *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 2;
            goto joined_r0x0177e1a4;
          }
        }
LAB_0177e1c0:
        if (*(long *)(param_1 + 0xa0) == 0) {
          *(undefined8 *)(param_1 + 0xa0) = 0;
          *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
          *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 1;
          *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 1;
          *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + -1;
          goto LAB_0177e044;
        }
        lVar6 = *(long *)(param_1 + 0xa0) + -1;
        *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
        *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 1;
        *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + 1;
        *(long *)(param_1 + 0xa0) = lVar6;
        goto joined_r0x0177e1e8;
      }
      if ((int)uVar8 != 10) goto LAB_0177e1c0;
      if ((param_2 & 1) == 0) {
        return uVar8;
      }
      *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
      if (*(long *)(param_1 + 0xa0) == 0) {
        *(undefined8 *)(param_1 + 0xa0) = 0;
        *(undefined8 *)(param_1 + 0xd8) = 2;
        *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
        *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 1;
        *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + -1;
        goto LAB_0177e044;
      }
      lVar6 = *(long *)(param_1 + 0xa0) + -1;
      *(undefined8 *)(param_1 + 0xd8) = 2;
      *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
      *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + 1;
      *(long *)(param_1 + 0xa0) = lVar6;
joined_r0x0177e1a4:
      if (lVar6 == 0) goto LAB_0177e1ec;
      goto LAB_0177e04c;
    }
    if ((uVar2 >> 7 & 1) == 0) {
      return uVar8;
    }
    uVar3 = FUN_0177f418(param_1);
    if (((uVar3 & 1) == 0) && (uVar3 = FUN_0177fba4(param_1), (uVar3 & 1) == 0)) {
      return uVar8;
    }
LAB_0177e044:
    lVar6 = *(long *)(param_1 + 0xa0);
joined_r0x0177e1e8:
    if (lVar6 != 0) goto LAB_0177e04c;
LAB_0177e1ec:
    uVar3 = FUN_0177d61c(param_1);
    uVar8 = 0;
  } while ((uVar3 & 1) == 0);
  if (*(long *)(param_1 + 0xa0) != 0) {
LAB_0177e04c:
    uVar8 = (ulong)**(byte **)(param_1 + 0x98);
    goto LAB_0177e054;
  }
  if (*(long *)(param_1 + 200) == 0) {
    uVar3 = FUN_0177da00(param_1,0);
    uVar8 = 0;
    if ((uVar3 & 1) == 0) goto LAB_0177e054;
  }
  uVar8 = (ulong)*(byte *)*plVar1;
  goto LAB_0177e054;
}


// ==== 0177e284  FUN_0177e284  size=592

void FUN_0177e284(long param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_1 + 0xa0) < 2) {
    uVar3 = FUN_0177d61c(param_1);
    if ((uVar3 & 1) == 0) {
LAB_0177e328:
      uVar7 = 0;
      uVar3 = *(ulong *)(param_1 + 0xa0);
    }
    else {
      if (1 < *(ulong *)(param_1 + 0xa0)) goto LAB_0177e2bc;
      uVar3 = 1 - *(ulong *)(param_1 + 0xa0);
      if ((*(ulong *)(param_1 + 200) <= uVar3) &&
         (uVar2 = FUN_0177da00(param_1,uVar3), (uVar2 & 1) == 0)) goto LAB_0177e328;
      uVar7 = *(undefined1 *)(*(long *)(param_1 + 0xc0) + uVar3);
      uVar3 = *(ulong *)(param_1 + 0xa0);
    }
    if (uVar3 < 3) goto LAB_0177e338;
LAB_0177e350:
    cVar6 = *(char *)(*(long *)(param_1 + 0x98) + 2);
    lVar5 = *(long *)(param_1 + 0xa0);
joined_r0x0177e35c:
    if (lVar5 != 0) goto LAB_0177e3bc;
LAB_0177e3a8:
    uVar3 = FUN_0177d61c(param_1);
    if ((uVar3 & 1) == 0) {
LAB_0177e3fc:
      cVar8 = '\0';
      if (cVar6 != '\0') goto LAB_0177e4a0;
    }
    else {
      if (*(long *)(param_1 + 0xa0) != 0) goto LAB_0177e3bc;
      if ((*(long *)(param_1 + 200) == 0) && (uVar3 = FUN_0177da00(param_1,0), (uVar3 & 1) == 0))
      goto LAB_0177e3fc;
      cVar8 = **(char **)(param_1 + 0xc0);
      if (cVar6 != cVar8) goto LAB_0177e4a0;
    }
  }
  else {
LAB_0177e2bc:
    uVar7 = *(undefined1 *)(*(long *)(param_1 + 0x98) + 1);
    if (2 < *(ulong *)(param_1 + 0xa0)) goto LAB_0177e350;
LAB_0177e338:
    uVar3 = FUN_0177d61c(param_1);
    if ((uVar3 & 1) == 0) {
LAB_0177e39c:
      cVar6 = '\0';
      lVar5 = *(long *)(param_1 + 0xa0);
      goto joined_r0x0177e35c;
    }
    if (2 < *(ulong *)(param_1 + 0xa0)) goto LAB_0177e350;
    uVar3 = 2 - *(ulong *)(param_1 + 0xa0);
    if ((*(ulong *)(param_1 + 200) <= uVar3) &&
       (uVar2 = FUN_0177da00(param_1,uVar3), (uVar2 & 1) == 0)) goto LAB_0177e39c;
    cVar6 = *(char *)(*(long *)(param_1 + 0xc0) + uVar3);
    if (*(long *)(param_1 + 0xa0) == 0) goto LAB_0177e3a8;
LAB_0177e3bc:
    cVar8 = **(char **)(param_1 + 0x98);
    if (cVar6 != cVar8) goto LAB_0177e4a0;
  }
  *param_2 = 0xffffffff00000001;
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    free((void *)param_2[3]);
  }
  *(undefined1 *)((long)param_2 + 9) = uVar7;
  *(undefined1 *)((long)param_2 + 10) = 0;
  *(undefined1 *)(param_2 + 1) = 2;
  param_2[2] = CONCAT53(uStack_50,local_53);
  param_2[3] = 0;
  *(ulong *)((long)param_2 + 0xb) = CONCAT35(local_53,uStack_58);
  if ((param_3 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 0xa0);
    if (uVar3 < 3) {
      *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar3;
      *(undefined8 *)(param_1 + 0xa0) = 0;
      *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 3;
      *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 3;
      *(ulong *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + (3 - uVar3);
      *(ulong *)(param_1 + 200) = *(long *)(param_1 + 200) - (3 - uVar3);
    }
    else {
      *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 3;
      *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + 3;
      *(long *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + 3;
      *(ulong *)(param_1 + 0xa0) = uVar3 - 3;
    }
  }
LAB_0177e4a0:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(cVar6 == cVar8);
}


// ==== 0177e4d4  FUN_0177e4d4  size=796

void FUN_0177e4d4(long param_1,undefined8 *param_2,uint param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined6 uVar8;
  void *pvVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  byte local_a8;
  undefined1 uStack_a7;
  undefined6 uStack_a6;
  undefined2 uStack_a0;
  undefined6 uStack_9e;
  void *local_98;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar13 = 0;
  puVar1 = (ulong *)(param_1 + 0xa0);
  puVar2 = (ulong *)(param_1 + 200);
  plVar3 = (long *)(param_1 + 0xc0);
  plVar4 = (long *)(param_1 + 0x98);
  lVar14 = 1;
  do {
    uVar11 = *puVar1;
    uVar15 = uVar13 + 1;
    plVar12 = plVar4;
    if (uVar11 <= uVar15) {
      if (uVar11 < 0x800) {
        uVar11 = FUN_0177d61c(param_1);
        if ((uVar11 & 1) != 0) {
          uVar11 = *puVar1;
          if (uVar15 < uVar11) goto LAB_0177e59c;
          goto LAB_0177e56c;
        }
      }
      else {
LAB_0177e56c:
        uVar15 = lVar14 - uVar11;
        plVar12 = plVar3;
        if (((uVar13 - uVar11) + 1 < *puVar2) || (uVar11 = FUN_0177da00(param_1), (uVar11 & 1) != 0)
           ) goto LAB_0177e59c;
      }
LAB_0177e6e8:
      uVar10 = 0;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_0177e6e4;
    }
LAB_0177e59c:
    if (*(char *)(*plVar12 + uVar15) == '\"') {
      uVar11 = *puVar1;
      plVar12 = plVar4;
      uVar15 = uVar13;
      if (uVar11 <= uVar13) {
        if (uVar11 < 0x800) {
          uVar11 = FUN_0177d61c(param_1);
          if ((uVar11 & 1) == 0) {
LAB_0177e628:
            uVar15 = uVar13 + 2;
            FUN_0177d794(local_90,param_1,uVar15);
            uVar11 = (ulong)(local_90[0] >> 1);
            if ((local_90[0] & 1) != 0) {
              uVar11 = local_88;
            }
                    /* try { // try from 0177e658 to 0177e66b has its CatchHandler @ 0177e7f0 */
            FUN_01911fec(&local_a8,local_90,1,uVar11 - 2,local_90);
            pvVar9 = local_98;
            uStack_70 = uStack_9e;
            uStack_72 = uStack_a0;
            uVar8 = uStack_a6;
            uVar7 = uStack_a7;
            bVar6 = local_a8;
            uStack_a0 = 0;
            uStack_9e = 0;
            local_98 = (void *)0x0;
            local_78 = uStack_a6;
            local_a8 = 0;
            uStack_a7 = 0;
            uStack_a6 = 0;
            *param_2 = 0xffffffff00000008;
            if ((*(byte *)(param_2 + 1) & 1) == 0) {
              *(byte *)(param_2 + 1) = bVar6;
              *(undefined1 *)((long)param_2 + 9) = uVar7;
              param_2[2] = CONCAT62(uStack_70,uStack_72);
              param_2[3] = pvVar9;
              *(ulong *)((long)param_2 + 10) = CONCAT26(uStack_72,uVar8);
            }
            else {
              free((void *)param_2[3]);
              *(byte *)(param_2 + 1) = bVar6;
              *(undefined1 *)((long)param_2 + 9) = uVar7;
              param_2[2] = CONCAT62(uStack_70,uStack_72);
              param_2[3] = pvVar9;
              *(ulong *)((long)param_2 + 10) = CONCAT26(uStack_72,local_78);
              if ((local_a8 & 1) != 0) {
                free(local_98);
              }
            }
            if ((param_3 & 1) != 0) {
              uVar11 = *puVar1;
              if (uVar11 < uVar15) {
                *(ulong *)(param_1 + 0x98) = *plVar4 + uVar11;
                *(undefined8 *)(param_1 + 0xa0) = 0;
                *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar15;
                *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar15;
                *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar11) + uVar13 + 2;
                *puVar2 = ((uVar11 + *(long *)(param_1 + 200)) - uVar13) - 2;
              }
              else {
                *(ulong *)(param_1 + 0x98) = *plVar4 + uVar13 + 2;
                *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar15;
                *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar15;
                *puVar1 = (uVar11 - uVar13) - 2;
              }
            }
            if ((local_90[0] & 1) != 0) {
              free(local_80);
            }
            uVar10 = 1;
            if (*(long *)(lVar5 + 0x28) == local_68) {
              return;
            }
LAB_0177e6e4:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail(uVar10);
          }
          uVar11 = *puVar1;
          if (uVar13 < uVar11) goto LAB_0177e618;
        }
        uVar15 = (lVar14 + -1) - uVar11;
        plVar12 = plVar3;
        if ((*puVar2 <= uVar13 - uVar11) && (uVar11 = FUN_0177da00(param_1), (uVar11 & 1) == 0))
        goto LAB_0177e628;
      }
LAB_0177e618:
      if (*(char *)(*plVar12 + uVar15) != '\\') goto LAB_0177e628;
    }
    else if (*(char *)(*plVar12 + uVar15) == '\0') goto LAB_0177e6e8;
    lVar14 = lVar14 + 1;
    uVar13 = uVar13 + 1;
  } while( true );
}


// ==== 0177e80c  FUN_0177e80c  size=496

void FUN_0177e80c(long param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined6 uVar4;
  undefined2 uVar5;
  undefined6 uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte local_80;
  undefined1 uStack_7f;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined6 uStack_76;
  void *local_70;
  undefined6 uStack_68;
  undefined2 local_62;
  undefined6 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar10 = 0;
  do {
    while( true ) {
      lVar12 = lVar10;
      uVar13 = *(ulong *)(param_1 + 0xa0);
      if (uVar13 <= lVar12 + 1U) break;
LAB_0177e844:
      lVar10 = *(long *)(param_1 + 0x98);
LAB_0177e848:
      lVar11 = param_1 + (ulong)*(byte *)(lVar10 + lVar12 + 1) * 2;
      lVar10 = lVar12 + 1;
      if ((*(ushort *)(lVar11 + 0x3a0) >> 3 & 1) == 0) goto LAB_0177e8d0;
    }
    if (uVar13 < 0x800) {
      uVar13 = FUN_0177d61c(param_1);
      if ((uVar13 & 1) != 0) {
        uVar13 = *(ulong *)(param_1 + 0xa0);
        if (lVar12 + 1U < uVar13) goto LAB_0177e844;
        goto LAB_0177e890;
      }
    }
    else {
LAB_0177e890:
      if (((lVar12 - uVar13) + 1 < *(ulong *)(param_1 + 200)) ||
         (uVar8 = FUN_0177da00(param_1), (uVar8 & 1) != 0)) {
        lVar10 = *(long *)(param_1 + 0xc0) - uVar13;
        goto LAB_0177e848;
      }
    }
    lVar11 = param_1;
    lVar10 = lVar12 + 1;
  } while ((*(ushort *)(param_1 + 0x3a0) >> 3 & 1) != 0);
LAB_0177e8d0:
  uVar13 = lVar12 + 1;
  if ((*(ushort *)(lVar11 + 0x5a0) >> 3 & 1) == 0) {
    FUN_0177d794(&local_80,param_1,uVar13);
    pvVar7 = local_70;
    uVar6 = uStack_76;
    uVar5 = uStack_78;
    uVar4 = uStack_7e;
    uVar3 = uStack_7f;
    bVar2 = local_80;
    local_70 = (void *)0x0;
    uStack_68 = uStack_7e;
    local_62 = uStack_78;
    uStack_60 = uStack_76;
    local_80 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_78 = 0;
    uStack_76 = 0;
    *param_2 = 0xffffffff00000006;
    if ((*(byte *)(param_2 + 1) & 1) == 0) {
      *(byte *)(param_2 + 1) = bVar2;
      *(undefined1 *)((long)param_2 + 9) = uVar3;
      param_2[2] = CONCAT62(uVar6,uVar5);
      param_2[3] = pvVar7;
      *(ulong *)((long)param_2 + 10) = CONCAT26(uVar5,uVar4);
    }
    else {
      free((void *)param_2[3]);
      *(byte *)(param_2 + 1) = bVar2;
      *(undefined1 *)((long)param_2 + 9) = uVar3;
      param_2[2] = CONCAT62(uStack_60,local_62);
      param_2[3] = pvVar7;
      *(ulong *)((long)param_2 + 10) = CONCAT26(local_62,uStack_68);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
    if ((param_3 & 1) != 0) {
      uVar8 = *(ulong *)(param_1 + 0xa0);
      if (uVar8 < uVar13) {
        *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar8;
        *(undefined8 *)(param_1 + 0xa0) = 0;
        *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar13;
        *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar13;
        *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar8) + uVar13;
        *(ulong *)(param_1 + 200) = (uVar8 + *(long *)(param_1 + 200)) - uVar13;
      }
      else {
        *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar13;
        *(ulong *)(param_1 + 0xa0) = uVar8 - uVar13;
        *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar13;
        *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar13;
      }
    }
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 0177e9fc  FUN_0177e9fc  size=684

void FUN_0177e9fc(long param_1,undefined8 *param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined6 uVar7;
  undefined2 uVar8;
  undefined6 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  byte local_90;
  undefined1 uStack_8f;
  undefined6 uStack_8e;
  undefined2 uStack_88;
  undefined6 uStack_86;
  void *local_80;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar4 = false;
  plVar1 = (long *)(param_1 + 0xc0);
  plVar2 = (long *)(param_1 + 0x98);
  lVar13 = 1;
  do {
    lVar14 = lVar13 + -1;
    do {
      while( true ) {
        lVar13 = lVar14;
        uVar18 = *(ulong *)(param_1 + 0xa0);
        if (uVar18 <= lVar13 + 1U) break;
LAB_0177ea48:
        lVar14 = *plVar2;
LAB_0177ea4c:
        uVar18 = (ulong)*(byte *)(lVar14 + lVar13 + 1);
        lVar16 = param_1 + uVar18 * 2;
        lVar14 = lVar13 + 1;
        if ((*(ushort *)(lVar16 + 0x3a0) >> 2 & 1) == 0) goto LAB_0177ead4;
      }
      if (uVar18 < 0x800) {
        uVar18 = FUN_0177d61c(param_1);
        if ((uVar18 & 1) != 0) {
          uVar18 = *(ulong *)(param_1 + 0xa0);
          if (lVar13 + 1U < uVar18) goto LAB_0177ea48;
          goto LAB_0177ea94;
        }
      }
      else {
LAB_0177ea94:
        if (((lVar13 - uVar18) + 1 < *(ulong *)(param_1 + 200)) ||
           (uVar11 = FUN_0177da00(param_1), (uVar11 & 1) != 0)) {
          lVar14 = *plVar1 - uVar18;
          goto LAB_0177ea4c;
        }
      }
      uVar18 = 0;
      lVar16 = param_1;
      lVar14 = lVar13 + 1;
    } while ((*(ushort *)(param_1 + 0x3a0) >> 2 & 1) != 0);
LAB_0177ead4:
    uVar11 = lVar13 + 1;
    if ((*(ushort *)(lVar16 + 0x5a0) >> 2 & 1) != 0) break;
    if ((bVar4) || (((uint)uVar18 | 0x20) != 0x65)) {
      FUN_0177d794(&local_90,param_1,uVar11);
      pvVar10 = local_80;
      uVar9 = uStack_86;
      uVar8 = uStack_88;
      uVar7 = uStack_8e;
      uVar6 = uStack_8f;
      bVar5 = local_90;
      local_80 = (void *)0x0;
      uStack_78 = uStack_8e;
      local_72 = uStack_88;
      uStack_70 = uStack_86;
      local_90 = 0;
      uStack_8f = 0;
      uStack_8e = 0;
      uStack_88 = 0;
      uStack_86 = 0;
      *param_2 = 0xffffffff00000005;
      if ((*(byte *)(param_2 + 1) & 1) == 0) {
        *(byte *)(param_2 + 1) = bVar5;
        *(undefined1 *)((long)param_2 + 9) = uVar6;
        param_2[2] = CONCAT62(uVar9,uVar8);
        param_2[3] = pvVar10;
        *(ulong *)((long)param_2 + 10) = CONCAT26(uVar8,uVar7);
      }
      else {
        free((void *)param_2[3]);
        *(byte *)(param_2 + 1) = bVar5;
        *(undefined1 *)((long)param_2 + 9) = uVar6;
        param_2[2] = CONCAT62(uStack_70,local_72);
        param_2[3] = pvVar10;
        *(ulong *)((long)param_2 + 10) = CONCAT26(local_72,uStack_78);
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      }
      if ((param_3 & 1) != 0) {
        uVar18 = *(ulong *)(param_1 + 0xa0);
        if (uVar18 < uVar11) {
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar18;
          *(undefined8 *)(param_1 + 0xa0) = 0;
          *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar11;
          *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar11;
          *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar18) + uVar11;
          *(ulong *)(param_1 + 200) = (uVar18 + *(long *)(param_1 + 200)) - uVar11;
        }
        else {
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar11;
          *(ulong *)(param_1 + 0xa0) = uVar18 - uVar11;
          *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar11;
          *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar11;
        }
      }
      uVar12 = 1;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0177eca4;
    }
    uVar15 = *(ulong *)(param_1 + 0xa0);
    uVar18 = lVar13 + 2;
    plVar17 = plVar2;
    if (uVar15 <= uVar18) {
      if (uVar15 < 0x800) {
        uVar15 = FUN_0177d61c(param_1);
        if ((uVar15 & 1) == 0) break;
        uVar15 = *(ulong *)(param_1 + 0xa0);
        if (uVar18 < uVar15) goto LAB_0177eb54;
      }
      uVar18 = (uVar11 - uVar15) + 1;
      plVar17 = plVar1;
      if ((*(ulong *)(param_1 + 200) <= uVar18) &&
         (uVar11 = FUN_0177da00(param_1,uVar18), (uVar11 & 1) == 0)) break;
    }
LAB_0177eb54:
    lVar13 = lVar13 + 3;
    bVar4 = true;
  } while ((*(char *)(*plVar17 + uVar18) == '+') || (*(char *)(*plVar17 + uVar18) == '-'));
  uVar12 = 0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0177eca4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


// ==== 0177eca8  FUN_0177eca8  size=560

bool FUN_0177eca8(long param_1,undefined8 *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  void *local_50;
  
  uVar8 = 1;
  do {
    uVar7 = uVar8;
    uVar8 = *(ulong *)(param_1 + 0xa0);
    if (uVar7 < uVar8) {
LAB_0177ecdc:
      bVar2 = *(byte *)(*(long *)(param_1 + 0x98) + uVar7);
      uVar5 = (ulong)bVar2;
      uVar4 = (uint)bVar2;
      if (*(char *)(param_1 + 0x110) != '\0') goto LAB_0177ed40;
LAB_0177ed60:
      uVar4 = tolower(uVar4);
      uVar5 = (ulong)uVar4;
      uVar3 = *(ushort *)(param_1 + (ulong)(byte)uVar4 * 2 + 0x3a0);
    }
    else {
      if (uVar8 < 0x800) {
        uVar8 = FUN_0177d61c(param_1);
        if ((uVar8 & 1) != 0) {
          uVar8 = *(ulong *)(param_1 + 0xa0);
          if (uVar7 < uVar8) goto LAB_0177ecdc;
          goto LAB_0177ed10;
        }
LAB_0177ed54:
        uVar5 = 0;
        uVar4 = 0;
        cVar1 = *(char *)(param_1 + 0x110);
      }
      else {
LAB_0177ed10:
        if ((*(ulong *)(param_1 + 200) <= uVar7 - uVar8) &&
           (uVar5 = FUN_0177da00(param_1), (uVar5 & 1) == 0)) goto LAB_0177ed54;
        bVar2 = *(byte *)((*(long *)(param_1 + 0xc0) - uVar8) + uVar7);
        uVar5 = (ulong)bVar2;
        uVar4 = (uint)bVar2;
        cVar1 = *(char *)(param_1 + 0x110);
      }
      if (cVar1 == '\0') goto LAB_0177ed60;
LAB_0177ed40:
      uVar3 = *(ushort *)(param_1 + uVar5 * 2 + 0x3a0);
    }
    uVar8 = uVar7 + 1;
    if ((uVar3 >> 4 & 1) == 0) {
      if ((*(ushort *)(param_1 + (uVar5 & 0xff) * 2 + 0x5a0) >> 4 & 1) != 0) {
        return false;
      }
      if (((int)(uVar5 & 0xff) == 0) || (uVar8 = uVar7 + 1, (uVar3 >> 1 & 1) == 0)) {
        FUN_0177d794(&local_60,param_1,uVar7);
        if (*(char *)(param_1 + 0x110) == '\0') {
                    /* try { // try from 0177eda4 to 0177edaf has its CatchHandler @ 0177eed8 */
          FUN_0185ea8c(&local_80,&local_60);
          if (((byte)local_60 & 1) != 0) {
            free(local_50);
          }
          local_60._0_1_ = (byte)local_80;
          uStack_58 = uStack_78;
          local_50 = local_70;
        }
                    /* try { // try from 0177edd4 to 0177eddb has its CatchHandler @ 0177eee0 */
        lVar6 = FUN_00771978(param_1 + 0xe8,&local_60);
        if (lVar6 != 0) {
          uStack_7c = *(undefined4 *)(lVar6 + 0x28);
          local_80 = 7;
                    /* try { // try from 0177edf8 to 0177ee03 has its CatchHandler @ 0177eedc */
          FUN_01911874(&uStack_78,&local_60);
          *param_2 = CONCAT44(uStack_7c,local_80);
          if ((*(byte *)(param_2 + 1) & 1) != 0) {
            free((void *)param_2[3]);
          }
          param_2[3] = local_68;
          param_2[2] = local_70;
          param_2[1] = uStack_78;
          if ((param_3 & 1) != 0) {
            uVar8 = *(ulong *)(param_1 + 0xa0);
            if (uVar8 < uVar7) {
              *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar8;
              *(undefined8 *)(param_1 + 0xa0) = 0;
              *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar7;
              *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar7;
              *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar8) + uVar7;
              *(ulong *)(param_1 + 200) = (uVar8 + *(long *)(param_1 + 200)) - uVar7;
            }
            else {
              *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar7;
              *(ulong *)(param_1 + 0xa0) = uVar8 - uVar7;
              *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar7;
              *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar7;
            }
          }
        }
        if (((byte)local_60 & 1) != 0) {
          free(local_50);
        }
        return lVar6 != 0;
      }
    }
  } while( true );
}


// ==== 0177eefc  FUN_0177eefc  size=468

bool FUN_0177eefc(long param_1,undefined8 *param_2,uint param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte local_58 [16];
  void *local_48;
  
  lVar3 = 0;
  do {
    while( true ) {
      lVar6 = lVar3;
      uVar7 = *(ulong *)(param_1 + 0xa0);
      if (uVar7 <= lVar6 + 1U) break;
LAB_0177ef24:
      lVar3 = *(long *)(param_1 + 0x98);
LAB_0177ef28:
      lVar4 = param_1 + (ulong)*(byte *)(lVar3 + lVar6 + 1) * 2;
      lVar3 = lVar6 + 1;
      if ((*(ushort *)(lVar4 + 0x3a0) >> 6 & 1) == 0) goto LAB_0177efb0;
    }
    if (uVar7 < 0x800) {
      uVar7 = FUN_0177d61c(param_1);
      if ((uVar7 & 1) != 0) {
        uVar7 = *(ulong *)(param_1 + 0xa0);
        if (lVar6 + 1U < uVar7) goto LAB_0177ef24;
        goto LAB_0177ef70;
      }
    }
    else {
LAB_0177ef70:
      if (((lVar6 - uVar7) + 1 < *(ulong *)(param_1 + 200)) ||
         (uVar2 = FUN_0177da00(param_1), (uVar2 & 1) != 0)) {
        lVar3 = *(long *)(param_1 + 0xc0) - uVar7;
        goto LAB_0177ef28;
      }
    }
    lVar4 = param_1;
    lVar3 = lVar6 + 1;
  } while ((*(ushort *)(param_1 + 0x3a0) >> 6 & 1) != 0);
LAB_0177efb0:
  uVar7 = lVar6 + 1;
  if ((*(ushort *)(lVar4 + 0x5a0) >> 6 & 1) == 0) {
    FUN_0177d794(local_58,param_1,uVar7);
                    /* try { // try from 0177efcc to 0177efd3 has its CatchHandler @ 0177f0d4 */
    lVar3 = FUN_00771978(param_1 + 0x118,local_58);
    if (lVar3 != 0) {
      uVar1 = *(undefined4 *)(lVar3 + 0x28);
                    /* try { // try from 0177eff0 to 0177effb has its CatchHandler @ 0177f0d0 */
      FUN_01911874(&local_70,local_58);
      *param_2 = CONCAT44(uVar1,9);
      if ((*(byte *)(param_2 + 1) & 1) != 0) {
        free((void *)param_2[3]);
      }
      param_2[3] = local_60;
      param_2[2] = uStack_68;
      param_2[1] = local_70;
      if ((param_3 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + 0xa0);
        if (uVar2 < uVar7) {
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar2;
          *(undefined8 *)(param_1 + 0xa0) = 0;
          *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar7;
          *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar7;
          *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar2) + uVar7;
          *(ulong *)(param_1 + 200) = (uVar2 + *(long *)(param_1 + 200)) - uVar7;
        }
        else {
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar7;
          *(ulong *)(param_1 + 0xa0) = uVar2 - uVar7;
          *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar7;
          *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar7;
        }
      }
    }
    bVar5 = lVar3 != 0;
    if ((local_58[0] & 1) != 0) {
      bVar5 = lVar3 != 0;
      free(local_48);
    }
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}


// ==== 0177f0f0  FUN_0177f0f0  size=492

void FUN_0177f0f0(long param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined6 uVar4;
  undefined2 uVar5;
  undefined6 uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte local_80;
  undefined1 uStack_7f;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined6 uStack_76;
  void *local_70;
  undefined6 uStack_68;
  undefined2 local_62;
  undefined6 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar10 = 0;
  do {
    while( true ) {
      lVar12 = lVar10;
      uVar13 = *(ulong *)(param_1 + 0xa0);
      if (uVar13 <= lVar12 + 1U) break;
LAB_0177f128:
      lVar10 = *(long *)(param_1 + 0x98);
LAB_0177f12c:
      lVar11 = param_1 + (ulong)*(byte *)(lVar10 + lVar12 + 1) * 2;
      lVar10 = lVar12 + 1;
      if ((*(ushort *)(lVar11 + 0x3a0) >> 1 & 1) == 0) goto LAB_0177f1b4;
    }
    if (uVar13 < 0x800) {
      uVar13 = FUN_0177d61c(param_1);
      if ((uVar13 & 1) != 0) {
        uVar13 = *(ulong *)(param_1 + 0xa0);
        if (lVar12 + 1U < uVar13) goto LAB_0177f128;
        goto LAB_0177f174;
      }
    }
    else {
LAB_0177f174:
      if (((lVar12 - uVar13) + 1 < *(ulong *)(param_1 + 200)) ||
         (uVar8 = FUN_0177da00(param_1), (uVar8 & 1) != 0)) {
        lVar10 = *(long *)(param_1 + 0xc0) - uVar13;
        goto LAB_0177f12c;
      }
    }
    lVar11 = param_1;
    lVar10 = lVar12 + 1;
  } while ((*(ushort *)(param_1 + 0x3a0) >> 1 & 1) != 0);
LAB_0177f1b4:
  uVar13 = lVar12 + 1;
  if ((*(ushort *)(lVar11 + 0x5a0) >> 1 & 1) == 0) {
    FUN_0177d794(&local_80,param_1,uVar13);
    pvVar7 = local_70;
    uVar6 = uStack_76;
    uVar5 = uStack_78;
    uVar4 = uStack_7e;
    uVar3 = uStack_7f;
    bVar2 = local_80;
    local_70 = (void *)0x0;
    uStack_68 = uStack_7e;
    local_62 = uStack_78;
    uStack_60 = uStack_76;
    local_80 = 0;
    uStack_7f = 0;
    uStack_7e = 0;
    uStack_78 = 0;
    uStack_76 = 0;
    *param_2 = 0xffffffff00000003;
    if ((*(byte *)(param_2 + 1) & 1) == 0) {
      *(byte *)(param_2 + 1) = bVar2;
      *(undefined1 *)((long)param_2 + 9) = uVar3;
      param_2[2] = CONCAT62(uVar6,uVar5);
      param_2[3] = pvVar7;
      *(ulong *)((long)param_2 + 10) = CONCAT26(uVar5,uVar4);
    }
    else {
      free((void *)param_2[3]);
      *(byte *)(param_2 + 1) = bVar2;
      *(undefined1 *)((long)param_2 + 9) = uVar3;
      param_2[2] = CONCAT62(uStack_60,local_62);
      param_2[3] = pvVar7;
      *(ulong *)((long)param_2 + 10) = CONCAT26(local_62,uStack_68);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
    if ((param_3 & 1) != 0) {
      uVar8 = *(ulong *)(param_1 + 0xa0);
      if (uVar8 < uVar13) {
        *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar8;
        *(undefined8 *)(param_1 + 0xa0) = 0;
        *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar13;
        *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar13;
        *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar8) + uVar13;
        *(ulong *)(param_1 + 200) = (uVar8 + *(long *)(param_1 + 200)) - uVar13;
      }
      else {
        *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar13;
        *(ulong *)(param_1 + 0xa0) = uVar8 - uVar13;
        *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar13;
        *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar13;
      }
    }
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 0177f2dc  FUN_0177f2dc  size=316

void FUN_0177f2dc(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  
  uVar3 = 0;
  puVar5 = (ulong *)(param_2 + 0xa0);
  do {
    uVar1 = *puVar5;
    plVar2 = (long *)(param_2 + 0x98);
    uVar4 = uVar3;
    if (uVar1 <= uVar3) {
      if (uVar1 < 0x800) {
        uVar1 = FUN_0177d61c(param_2);
        if ((uVar1 & 1) == 0) {
LAB_0177f394:
          FUN_0177d794(param_1,param_2,uVar3);
          uVar4 = *(ulong *)(param_2 + 0xa0);
          uVar1 = uVar4 - uVar3;
          if (uVar4 < uVar3) {
            lVar7 = *(long *)(param_2 + 0xe0);
            lVar6 = *(long *)(param_2 + 0xd8);
            *(ulong *)(param_2 + 0x98) = *(long *)(param_2 + 0x98) + uVar4;
            *(undefined8 *)(param_2 + 0xa0) = 0;
            *(ulong *)(param_2 + 0xc0) = (*(long *)(param_2 + 0xc0) - uVar4) + uVar3;
            uVar1 = (uVar4 + *(long *)(param_2 + 200)) - uVar3;
            puVar5 = (ulong *)(param_2 + 200);
          }
          else {
            lVar7 = *(long *)(param_2 + 0xe0);
            lVar6 = *(long *)(param_2 + 0xd8);
            *(ulong *)(param_2 + 0x98) = *(long *)(param_2 + 0x98) + uVar3;
          }
          *(ulong *)(param_2 + 0xe0) = lVar7 + uVar3;
          *(ulong *)(param_2 + 0xd8) = lVar6 + uVar3;
          *puVar5 = uVar1;
          return;
        }
        uVar1 = *puVar5;
        if (uVar3 < uVar1) goto LAB_0177f374;
      }
      uVar4 = uVar3 - uVar1;
      plVar2 = (long *)(param_2 + 0xc0);
      if ((*(ulong *)(param_2 + 200) <= uVar4) &&
         (uVar1 = FUN_0177da00(param_2,uVar4), (uVar1 & 1) == 0)) goto LAB_0177f394;
    }
LAB_0177f374:
    if (((ulong)*(byte *)(*plVar2 + uVar4) == 0) ||
       ((*(ushort *)(param_2 + (ulong)*(byte *)(*plVar2 + uVar4) * 2 + 0x1a0) >> 8 & 1) != 0))
    goto LAB_0177f394;
    uVar3 = uVar3 + 1;
  } while( true );
}


// ==== 0177f418  FUN_0177f418  size=1680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0177f418(long param_1)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  byte bVar14;
  byte *pbVar15;
  undefined8 uVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  long *plVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 local_f0;
  char local_ef [8];
  char acStack_e7 [8];
  undefined1 local_df;
  byte local_d8 [8];
  ulong local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  if (*(long *)(param_1 + 0x188) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    uVar23 = FUN_0177d61c(param_1);
    if ((uVar23 & 1) == 0) {
LAB_0177f488:
      bVar14 = 0;
      goto LAB_0177f48c;
    }
    if (*(long *)(param_1 + 0xa0) != 0) goto LAB_0177f448;
    if ((*(long *)(param_1 + 200) == 0) && (uVar23 = FUN_0177da00(param_1,0), (uVar23 & 1) == 0))
    goto LAB_0177f488;
    pbVar15 = *(byte **)(param_1 + 0xc0);
  }
  else {
LAB_0177f448:
    pbVar15 = *(byte **)(param_1 + 0x98);
  }
  bVar14 = *pbVar15;
LAB_0177f48c:
  local_80._0_3_ = (uint3)bVar14 << 8;
  local_80 = CONCAT71(local_80._1_7_,2);
                    /* try { // try from 0177f4a0 to 0177f4ab has its CatchHandler @ 0177fb7c */
  lVar10 = FUN_00ccc1b4(param_1 + 0x170,&local_80);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  uVar23 = 1;
  while (lVar10 == 0) {
    uVar18 = *(ulong *)(param_1 + 0xa0);
    if (uVar23 < uVar18) {
LAB_0177f4f4:
      lVar10 = *(long *)(param_1 + 0x98);
LAB_0177f540:
      uVar5 = *(ushort *)(param_1 + (ulong)*(byte *)(lVar10 + uVar23) * 2 + 0x3a0);
    }
    else {
      if (uVar18 < 0x800) {
        uVar18 = FUN_0177d61c(param_1);
        if ((uVar18 & 1) != 0) {
          uVar18 = *(ulong *)(param_1 + 0xa0);
          if (uVar23 < uVar18) goto LAB_0177f4f4;
          goto LAB_0177f51c;
        }
      }
      else {
LAB_0177f51c:
        if ((uVar23 - uVar18 < *(ulong *)(param_1 + 200)) ||
           (uVar20 = FUN_0177da00(param_1), (uVar20 & 1) != 0)) {
          lVar10 = *(long *)(param_1 + 0xc0) - uVar18;
          goto LAB_0177f540;
        }
      }
      uVar5 = *(ushort *)(param_1 + 0x3a0);
    }
    if ((uVar5 >> 7 & 1) == 0) {
      s_and_has_no_end__003c516d[0] = (char)s_and_has_no_end__003c516d._0_8_;
      s_and_has_no_end__003c516d[1] = SUB81(s_and_has_no_end__003c516d._0_8_,1);
      s_and_has_no_end__003c516d[2] = SUB81(s_and_has_no_end__003c516d._0_8_,2);
      s_and_has_no_end__003c516d[3] = SUB81(s_and_has_no_end__003c516d._0_8_,3);
      s_and_has_no_end__003c516d[4] = SUB81(s_and_has_no_end__003c516d._0_8_,4);
      s_and_has_no_end__003c516d[5] = SUB81(s_and_has_no_end__003c516d._0_8_,5);
      s_and_has_no_end__003c516d[6] = SUB81(s_and_has_no_end__003c516d._0_8_,6);
      s_and_has_no_end__003c516d[7] = SUB81(s_and_has_no_end__003c516d._0_8_,7);
      s_and_has_no_end__003c516d[8] = (char)s_and_has_no_end__003c516d._8_8_;
      s_and_has_no_end__003c516d[9] = SUB81(s_and_has_no_end__003c516d._8_8_,1);
      s_and_has_no_end__003c516d[10] = SUB81(s_and_has_no_end__003c516d._8_8_,2);
      s_and_has_no_end__003c516d[0xb] = SUB81(s_and_has_no_end__003c516d._8_8_,3);
      s_and_has_no_end__003c516d[0xc] = SUB81(s_and_has_no_end__003c516d._8_8_,4);
      s_and_has_no_end__003c516d[0xd] = SUB81(s_and_has_no_end__003c516d._8_8_,5);
      s_and_has_no_end__003c516d[0xe] = SUB81(s_and_has_no_end__003c516d._8_8_,6);
      s_and_has_no_end__003c516d[0xf] = SUB81(s_and_has_no_end__003c516d._8_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._0_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[1] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[2] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[3] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[4] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[5] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[6] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[7] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[8] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._8_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[9] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[10] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0xb] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0xc] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0xd] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0xe] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0xf] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x10] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._16_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x11] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x12] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x13] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x14] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x15] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x16] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x17] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x18] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._24_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x19] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1a] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1b] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1c] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1d] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1e] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1f] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x20] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._32_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x21] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x22] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x23] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x24] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x25] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x26] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x27] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,7);
      return 0;
    }
    uVar23 = uVar23 + 1;
    if (*(ulong *)(param_1 + 0x198) < uVar23) {
      s_and_has_no_end__003c516d[0] = (char)s_and_has_no_end__003c516d._0_8_;
      s_and_has_no_end__003c516d[1] = SUB81(s_and_has_no_end__003c516d._0_8_,1);
      s_and_has_no_end__003c516d[2] = SUB81(s_and_has_no_end__003c516d._0_8_,2);
      s_and_has_no_end__003c516d[3] = SUB81(s_and_has_no_end__003c516d._0_8_,3);
      s_and_has_no_end__003c516d[4] = SUB81(s_and_has_no_end__003c516d._0_8_,4);
      s_and_has_no_end__003c516d[5] = SUB81(s_and_has_no_end__003c516d._0_8_,5);
      s_and_has_no_end__003c516d[6] = SUB81(s_and_has_no_end__003c516d._0_8_,6);
      s_and_has_no_end__003c516d[7] = SUB81(s_and_has_no_end__003c516d._0_8_,7);
      s_and_has_no_end__003c516d[8] = (char)s_and_has_no_end__003c516d._8_8_;
      s_and_has_no_end__003c516d[9] = SUB81(s_and_has_no_end__003c516d._8_8_,1);
      s_and_has_no_end__003c516d[10] = SUB81(s_and_has_no_end__003c516d._8_8_,2);
      s_and_has_no_end__003c516d[0xb] = SUB81(s_and_has_no_end__003c516d._8_8_,3);
      s_and_has_no_end__003c516d[0xc] = SUB81(s_and_has_no_end__003c516d._8_8_,4);
      s_and_has_no_end__003c516d[0xd] = SUB81(s_and_has_no_end__003c516d._8_8_,5);
      s_and_has_no_end__003c516d[0xe] = SUB81(s_and_has_no_end__003c516d._8_8_,6);
      s_and_has_no_end__003c516d[0xf] = SUB81(s_and_has_no_end__003c516d._8_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._0_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[1] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[2] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[3] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[4] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[5] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[6] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[7] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._0_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[8] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._8_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[9] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[10] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0xb] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0xc] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0xd] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0xe] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0xf] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._8_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x10] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._16_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x11] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x12] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x13] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x14] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x15] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x16] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x17] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._16_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x18] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._24_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x19] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1a] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1b] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1c] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1d] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1e] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x1f] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._24_8_,7);
      s_Invalid_scoped_remark_starting_a_0040a434[0x20] =
           (char)s_Invalid_scoped_remark_starting_a_0040a434._32_8_;
      s_Invalid_scoped_remark_starting_a_0040a434[0x21] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,1);
      s_Invalid_scoped_remark_starting_a_0040a434[0x22] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,2);
      s_Invalid_scoped_remark_starting_a_0040a434[0x23] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,3);
      s_Invalid_scoped_remark_starting_a_0040a434[0x24] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,4);
      s_Invalid_scoped_remark_starting_a_0040a434[0x25] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,5);
      s_Invalid_scoped_remark_starting_a_0040a434[0x26] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,6);
      s_Invalid_scoped_remark_starting_a_0040a434[0x27] =
           SUB81(s_Invalid_scoped_remark_starting_a_0040a434._32_8_,7);
      return 0;
    }
    FUN_0177d794(&local_80,param_1,uVar23);
                    /* try { // try from 0177f584 to 0177f58f has its CatchHandler @ 0177fb80 */
    lVar10 = FUN_00ccc1b4(param_1 + 0x170,&local_80);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  uVar16 = *(undefined8 *)(param_1 + 0xd0);
  pbVar15 = (byte *)(lVar10 + 0x28);
  if ((*pbVar15 & 1) == 0) {
    pcVar17 = (char *)(lVar10 + 0x29);
  }
  else {
    pcVar17 = *(char **)(lVar10 + 0x38);
  }
  cVar3 = *pcVar17;
  plVar1 = (long *)(param_1 + 0xc0);
  plVar2 = (long *)(param_1 + 0x98);
  do {
    uVar18 = *(ulong *)(param_1 + 0xa0);
    if (uVar23 < uVar18) {
LAB_0177f5e8:
      cVar4 = *(char *)(*plVar2 + uVar23);
joined_r0x0177f648:
      if (cVar4 == cVar3) {
LAB_0177f65c:
        bVar14 = *pbVar15;
        uVar18 = 1;
        if ((bVar14 & 1) == 0) goto LAB_0177f680;
LAB_0177f668:
        uVar24 = *(ulong *)(param_1 + 0xa0);
        uVar20 = uVar23 + uVar18;
        if (*(ulong *)(lVar10 + 0x30) <= uVar18) {
LAB_0177fa18:
          if (uVar24 < uVar20) {
            *(ulong *)(param_1 + 0x98) = *plVar2 + uVar24;
            *(undefined8 *)(param_1 + 0xa0) = 0;
            *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar20;
            *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar20;
            *(ulong *)(param_1 + 0xc0) = (*(long *)(param_1 + 0xc0) - uVar24) + uVar23 + uVar18;
            *(ulong *)(param_1 + 200) = ((*(long *)(param_1 + 200) + uVar24) - uVar23) - uVar18;
          }
          else {
            *(ulong *)(param_1 + 0x98) = *plVar2 + uVar23 + uVar18;
            *(ulong *)(param_1 + 0xa0) = (uVar24 - uVar23) - uVar18;
            *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar20;
            *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar20;
          }
          return 1;
        }
        do {
          if (uVar20 < uVar24) {
LAB_0177f69c:
            lVar19 = *plVar2;
LAB_0177f6ec:
            uVar21 = (uint)*(byte *)(lVar19 + uVar23 + uVar18);
            bVar14 = *pbVar15;
          }
          else {
            if (uVar24 < 0x800) {
              uVar24 = FUN_0177d61c(param_1);
              if ((uVar24 & 1) != 0) {
                uVar24 = *(ulong *)(param_1 + 0xa0);
                if (uVar20 < uVar24) goto LAB_0177f69c;
                goto LAB_0177f6c4;
              }
            }
            else {
LAB_0177f6c4:
              if (((uVar23 + uVar18) - uVar24 < *(ulong *)(param_1 + 200)) ||
                 (uVar20 = FUN_0177da00(param_1), (uVar20 & 1) != 0)) {
                lVar19 = *plVar1 - uVar24;
                goto LAB_0177f6ec;
              }
            }
            uVar21 = 0;
            bVar14 = *pbVar15;
          }
          lVar19 = lVar10 + 0x29;
          if ((bVar14 & 1) != 0) {
            lVar19 = *(long *)(lVar10 + 0x38);
          }
          if (uVar21 != (int)*(char *)(lVar19 + uVar18)) break;
          uVar18 = uVar18 + 1;
          if ((bVar14 & 1) != 0) goto LAB_0177f668;
LAB_0177f680:
          uVar24 = *(ulong *)(param_1 + 0xa0);
          uVar20 = uVar23 + uVar18;
          if (bVar14 >> 1 <= uVar18) goto LAB_0177fa18;
        } while( true );
      }
    }
    else {
      if (uVar18 < 0x800) {
        uVar18 = FUN_0177d61c(param_1);
        if ((uVar18 & 1) != 0) {
          uVar18 = *(ulong *)(param_1 + 0xa0);
          if (uVar23 < uVar18) goto LAB_0177f5e8;
          goto LAB_0177f61c;
        }
      }
      else {
LAB_0177f61c:
        uVar18 = uVar23 - uVar18;
        if ((uVar18 < *(ulong *)(param_1 + 200)) ||
           (uVar20 = FUN_0177da00(param_1,uVar18), (uVar20 & 1) != 0)) {
          cVar4 = *(char *)(*plVar1 + uVar18);
          goto joined_r0x0177f648;
        }
      }
      if (cVar3 == '\0') goto LAB_0177f65c;
    }
    uVar20 = *(ulong *)(param_1 + 0xa0);
    plVar22 = plVar2;
    uVar18 = uVar23;
    if (uVar23 < uVar20) {
LAB_0177f798:
      uVar20 = uVar23;
      if (*(char *)(*plVar22 + uVar18) != '\n') goto LAB_0177f7c4;
LAB_0177f7ac:
      uVar23 = uVar20;
      *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
      *(undefined8 *)(param_1 + 0xd8) = 1;
    }
    else {
      if (uVar20 < 0x800) {
        uVar20 = FUN_0177d61c(param_1);
        if ((uVar20 & 1) != 0) {
          uVar20 = *(ulong *)(param_1 + 0xa0);
          if (uVar23 < uVar20) goto LAB_0177f798;
          goto LAB_0177f76c;
        }
      }
      else {
LAB_0177f76c:
        uVar18 = uVar23 - uVar20;
        plVar22 = plVar1;
        if ((uVar18 < *(ulong *)(param_1 + 200)) ||
           (uVar20 = FUN_0177da00(param_1,uVar18), (uVar20 & 1) != 0)) goto LAB_0177f798;
      }
LAB_0177f7c4:
      uVar20 = *(ulong *)(param_1 + 0xa0);
      plVar22 = plVar2;
      uVar18 = uVar23;
      if (uVar23 < uVar20) {
LAB_0177f82c:
        if (*(char *)(*plVar22 + uVar18) == '\r') {
          uVar24 = *(ulong *)(param_1 + 0xa0);
          uVar20 = uVar23 + 1;
          plVar22 = plVar2;
          uVar18 = uVar20;
          if (uVar24 <= uVar20) {
            if (uVar24 < 0x800) {
              uVar24 = FUN_0177d61c(param_1);
              if ((uVar24 & 1) == 0) goto LAB_0177f8b8;
              uVar24 = *(ulong *)(param_1 + 0xa0);
              if (uVar20 < uVar24) goto LAB_0177f8a8;
            }
            uVar18 = uVar20 - uVar24;
            plVar22 = plVar1;
            if ((*(ulong *)(param_1 + 200) <= uVar18) &&
               (uVar24 = FUN_0177da00(param_1,uVar18), (uVar24 & 1) == 0)) goto LAB_0177f8b8;
          }
LAB_0177f8a8:
          if (*(char *)(*plVar22 + uVar18) == '\n') goto LAB_0177f7ac;
        }
      }
      else if (uVar20 < 0x800) {
        uVar20 = FUN_0177d61c(param_1);
        if ((uVar20 & 1) != 0) {
          uVar20 = *(ulong *)(param_1 + 0xa0);
          if (uVar23 < uVar20) goto LAB_0177f82c;
          goto LAB_0177f800;
        }
      }
      else {
LAB_0177f800:
        uVar18 = uVar23 - uVar20;
        plVar22 = plVar1;
        if ((uVar18 < *(ulong *)(param_1 + 200)) ||
           (uVar20 = FUN_0177da00(param_1,uVar18), (uVar20 & 1) != 0)) goto LAB_0177f82c;
      }
LAB_0177f8b8:
      uVar20 = *(ulong *)(param_1 + 0xa0);
      plVar22 = plVar2;
      uVar18 = uVar23;
      if (uVar20 <= uVar23) {
        if (uVar20 < 0x800) {
          uVar20 = FUN_0177d61c(param_1);
          if ((uVar20 & 1) == 0) {
LAB_0177f918:
            uVar11 = FUN_01920e78(0x10);
                    /* try { // try from 0177f924 to 0177f92b has its CatchHandler @ 0177fb68 */
            local_b0 = (char *)FUN_0068b3fc(0x30);
            uVar9 = s_Invalid_scoped_remark_starting_a_0040a434._24_8_;
            uVar8 = s_Invalid_scoped_remark_starting_a_0040a434._16_8_;
            uVar7 = s_Invalid_scoped_remark_starting_a_0040a434._8_8_;
            uVar6 = s_Invalid_scoped_remark_starting_a_0040a434._0_8_;
            uStack_b8 = _UNK_0040eef8;
            local_c0 = _DAT_0040eef0;
            *(undefined8 *)(local_b0 + 0x20) = s_Invalid_scoped_remark_starting_a_0040a434._32_8_;
            *(undefined8 *)(local_b0 + 8) = uVar7;
            *(undefined8 *)local_b0 = uVar6;
            *(undefined8 *)(local_b0 + 0x18) = uVar9;
            *(undefined8 *)(local_b0 + 0x10) = uVar8;
            local_b0[0x28] = '\0';
                    /* try { // try from 0177f958 to 0177f967 has its CatchHandler @ 0177fb48 */
            FUN_0185e96c(local_d8,uVar16);
            uVar23 = (ulong)(local_d8[0] >> 1);
            uVar18 = (ulong)local_d8 | 1;
            if ((local_d8[0] & 1) != 0) {
              uVar23 = local_d0;
              uVar18 = uStack_c8;
            }
                    /* try { // try from 0177f984 to 0177f98b has its CatchHandler @ 0177fb24 */
            puVar12 = (undefined8 *)FUN_01911f28(&local_c0,uVar18,uVar23);
            uVar7 = s_and_has_no_end__003c516d._8_8_;
            uVar16 = s_and_has_no_end__003c516d._0_8_;
            uStack_98 = puVar12[1];
            local_a0 = *puVar12;
            local_90 = puVar12[2];
            puVar12[1] = 0;
            puVar12[2] = 0;
            *puVar12 = 0;
            uVar8 = s_and_has_no_end__003c516d._8_8_;
            uVar6 = s_and_has_no_end__003c516d._0_8_;
            local_f0 = 0x20;
            s_and_has_no_end__003c516d[8] = (char)uVar7;
            s_and_has_no_end__003c516d[9] = SUB81(uVar7,1);
            s_and_has_no_end__003c516d[10] = SUB81(uVar7,2);
            s_and_has_no_end__003c516d[0xb] = SUB81(uVar7,3);
            s_and_has_no_end__003c516d[0xc] = SUB81(uVar7,4);
            s_and_has_no_end__003c516d[0xd] = SUB81(uVar7,5);
            s_and_has_no_end__003c516d[0xe] = SUB81(uVar7,6);
            s_and_has_no_end__003c516d[0xf] = SUB81(uVar7,7);
            acStack_e7[0] = s_and_has_no_end__003c516d[8];
            acStack_e7[1] = s_and_has_no_end__003c516d[9];
            acStack_e7[2] = s_and_has_no_end__003c516d[10];
            acStack_e7[3] = s_and_has_no_end__003c516d[0xb];
            acStack_e7[4] = s_and_has_no_end__003c516d[0xc];
            acStack_e7[5] = s_and_has_no_end__003c516d[0xd];
            acStack_e7[6] = s_and_has_no_end__003c516d[0xe];
            acStack_e7[7] = s_and_has_no_end__003c516d[0xf];
            s_and_has_no_end__003c516d[0] = (char)uVar16;
            s_and_has_no_end__003c516d[1] = SUB81(uVar16,1);
            s_and_has_no_end__003c516d[2] = SUB81(uVar16,2);
            s_and_has_no_end__003c516d[3] = SUB81(uVar16,3);
            s_and_has_no_end__003c516d[4] = SUB81(uVar16,4);
            s_and_has_no_end__003c516d[5] = SUB81(uVar16,5);
            s_and_has_no_end__003c516d[6] = SUB81(uVar16,6);
            s_and_has_no_end__003c516d[7] = SUB81(uVar16,7);
            local_ef[0] = s_and_has_no_end__003c516d[0];
            local_ef[1] = s_and_has_no_end__003c516d[1];
            local_ef[2] = s_and_has_no_end__003c516d[2];
            local_ef[3] = s_and_has_no_end__003c516d[3];
            local_ef[4] = s_and_has_no_end__003c516d[4];
            local_ef[5] = s_and_has_no_end__003c516d[5];
            local_ef[6] = s_and_has_no_end__003c516d[6];
            local_ef[7] = s_and_has_no_end__003c516d[7];
            local_df = 0;
                    /* try { // try from 0177f9c8 to 0177f9d3 has its CatchHandler @ 0177faf0 */
            s_and_has_no_end__003c516d._0_8_ = uVar6;
            s_and_has_no_end__003c516d._8_8_ = uVar8;
            puVar13 = (ulong *)FUN_01911f28(&local_a0,(ulong)&local_f0 | 1,0x10);
            local_70 = (void *)puVar13[2];
            uStack_78 = puVar13[1];
            local_80 = *puVar13;
            puVar13[1] = 0;
            puVar13[2] = 0;
            *puVar13 = 0;
                    /* try { // try from 0177f9f0 to 0177fa17 has its CatchHandler @ 0177faa8 */
            FUN_0185afdc(uVar11,&local_80);
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar11,PTR_PTR_019a9180,PTR_FUN_019a9188);
          }
          uVar20 = *(ulong *)(param_1 + 0xa0);
          if (uVar23 < uVar20) goto LAB_0177f5cc;
        }
        uVar18 = uVar23 - uVar20;
        plVar22 = plVar1;
        if ((*(ulong *)(param_1 + 200) <= uVar18) &&
           (uVar20 = FUN_0177da00(param_1,uVar18), (uVar20 & 1) == 0)) goto LAB_0177f918;
      }
LAB_0177f5cc:
      if (*(char *)(*plVar22 + uVar18) == '\0') goto LAB_0177f918;
    }
    uVar23 = uVar23 + 1;
  } while( true );
}


// ==== 0177fba4  FUN_0177fba4  size=1252

undefined8 FUN_0177fba4(long param_1)

{
  long *plVar1;
  long *plVar2;
  ushort uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_48;
  undefined1 local_47;
  undefined1 local_46;
  void *local_38;
  
  if (*(long *)(param_1 + 0x158) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    uVar9 = FUN_0177d61c(param_1);
    if ((uVar9 & 1) == 0) {
LAB_0177ffb8:
      local_47 = 0;
      goto LAB_0177fbd0;
    }
    if (*(long *)(param_1 + 0xa0) != 0) goto LAB_0177fbc8;
    if ((*(long *)(param_1 + 200) == 0) && (uVar9 = FUN_0177da00(param_1,0), (uVar9 & 1) == 0))
    goto LAB_0177ffb8;
    puVar5 = *(undefined1 **)(param_1 + 0xc0);
  }
  else {
LAB_0177fbc8:
    puVar5 = *(undefined1 **)(param_1 + 0x98);
  }
  local_47 = *puVar5;
LAB_0177fbd0:
  local_46 = 0;
  local_48 = 2;
  lVar4 = FUN_00c2f7dc(param_1 + 0x140,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (lVar4 == 0) {
    uVar9 = 1;
    do {
      uVar10 = *(ulong *)(param_1 + 0xa0);
      if (uVar9 < uVar10) {
LAB_0177fe84:
        lVar4 = *(long *)(param_1 + 0x98);
LAB_0177fed0:
        uVar3 = *(ushort *)(param_1 + (ulong)*(byte *)(lVar4 + uVar9) * 2 + 0x3a0);
      }
      else {
        if (uVar10 < 0x800) {
          uVar10 = FUN_0177d61c(param_1);
          if ((uVar10 & 1) != 0) {
            uVar10 = *(ulong *)(param_1 + 0xa0);
            if (uVar9 < uVar10) goto LAB_0177fe84;
            goto LAB_0177feac;
          }
        }
        else {
LAB_0177feac:
          if ((uVar9 - uVar10 < *(ulong *)(param_1 + 200)) ||
             (uVar6 = FUN_0177da00(param_1), (uVar6 & 1) != 0)) {
            lVar4 = *(long *)(param_1 + 0xc0) - uVar10;
            goto LAB_0177fed0;
          }
        }
        uVar3 = *(ushort *)(param_1 + 0x3a0);
      }
      if ((uVar3 >> 7 & 1) == 0) {
        return 0;
      }
      uVar9 = uVar9 + 1;
      if (*(ulong *)(param_1 + 0x168) < uVar9) {
        return 0;
      }
      FUN_0177d794(&local_48,param_1,uVar9);
      lVar4 = FUN_00c2f7dc(param_1 + 0x140,&local_48);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
    } while (lVar4 == 0);
  }
  else {
    uVar9 = 1;
  }
  plVar1 = (long *)(param_1 + 0xc0);
  plVar2 = (long *)(param_1 + 0x98);
  do {
    uVar6 = *(ulong *)(param_1 + 0xa0);
    plVar8 = plVar2;
    uVar10 = uVar9;
    if (uVar9 < uVar6) {
LAB_0177fc7c:
      if (*(char *)(*plVar8 + uVar10) == '\n') {
        uVar10 = *(ulong *)(param_1 + 0xa0);
        *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
        *(undefined8 *)(param_1 + 0xd8) = 1;
        if (uVar9 + 1 <= uVar10) {
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar9 + 1;
          *(ulong *)(param_1 + 0xa0) = ~uVar9 + uVar10;
          lVar4 = uVar9 + 2;
          lVar7 = *(long *)(param_1 + 0xe0) + uVar9 + 1;
          goto LAB_0178006c;
        }
        *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar10;
        *(undefined8 *)(param_1 + 0xa0) = 0;
        lVar7 = ~uVar9 + uVar10 + *(long *)(param_1 + 200);
        *(ulong *)(param_1 + 0xd8) = uVar9 + 2;
        *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar9 + 1;
        lVar4 = (*(long *)(param_1 + 0xc0) - uVar10) + uVar9 + 1;
        goto LAB_01780040;
      }
    }
    else if (uVar6 < 0x800) {
      uVar6 = FUN_0177d61c(param_1);
      if ((uVar6 & 1) != 0) {
        uVar6 = *(ulong *)(param_1 + 0xa0);
        if (uVar9 < uVar6) goto LAB_0177fc7c;
        goto LAB_0177fc50;
      }
    }
    else {
LAB_0177fc50:
      uVar10 = uVar9 - uVar6;
      plVar8 = plVar1;
      if ((uVar10 < *(ulong *)(param_1 + 200)) ||
         (uVar6 = FUN_0177da00(param_1,uVar10), (uVar6 & 1) != 0)) goto LAB_0177fc7c;
    }
    uVar6 = *(ulong *)(param_1 + 0xa0);
    plVar8 = plVar2;
    uVar10 = uVar9;
    if (uVar9 < uVar6) {
LAB_0177fcf4:
      if (*(char *)(*plVar8 + uVar10) == '\r') {
        uVar6 = *(ulong *)(param_1 + 0xa0);
        uVar10 = uVar9 + 1;
        plVar8 = plVar2;
        if (uVar6 <= uVar10) {
          if (uVar6 < 0x800) {
            uVar6 = FUN_0177d61c(param_1);
            if ((uVar6 & 1) == 0) goto LAB_0177fd80;
            uVar6 = *(ulong *)(param_1 + 0xa0);
            if (uVar10 < uVar6) goto LAB_0177fd70;
          }
          uVar10 = uVar10 - uVar6;
          plVar8 = plVar1;
          if ((*(ulong *)(param_1 + 200) <= (uVar9 - uVar6) + 1) &&
             (uVar6 = FUN_0177da00(param_1), (uVar6 & 1) == 0)) goto LAB_0177fd80;
        }
LAB_0177fd70:
        if (*(char *)(*plVar8 + uVar10) == '\n') {
          uVar10 = *(ulong *)(param_1 + 0xa0);
          *(long *)(param_1 + 0xd0) = *(long *)(param_1 + 0xd0) + 1;
          *(undefined8 *)(param_1 + 0xd8) = 1;
          if (uVar9 + 2 <= uVar10) {
            *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar9 + 2;
            *(ulong *)(param_1 + 0xa0) = (uVar10 - uVar9) + -2;
            lVar4 = uVar9 + 3;
            lVar7 = *(long *)(param_1 + 0xe0) + uVar9 + 2;
LAB_0178006c:
            *(long *)(param_1 + 0xd8) = lVar4;
            *(long *)(param_1 + 0xe0) = lVar7;
            return 1;
          }
          *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar10;
          *(undefined8 *)(param_1 + 0xa0) = 0;
          *(ulong *)(param_1 + 0xd8) = uVar9 + 3;
          *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar9 + 2;
          lVar4 = (*(long *)(param_1 + 0xc0) - uVar10) + uVar9 + 2;
          lVar7 = ((uVar10 + *(long *)(param_1 + 200)) - uVar9) + -2;
          goto LAB_01780040;
        }
      }
    }
    else if (uVar6 < 0x800) {
      uVar6 = FUN_0177d61c(param_1);
      if ((uVar6 & 1) != 0) {
        uVar6 = *(ulong *)(param_1 + 0xa0);
        if (uVar9 < uVar6) goto LAB_0177fcf4;
        goto LAB_0177fcc8;
      }
    }
    else {
LAB_0177fcc8:
      uVar10 = uVar9 - uVar6;
      plVar8 = plVar1;
      if ((uVar10 < *(ulong *)(param_1 + 200)) ||
         (uVar6 = FUN_0177da00(param_1,uVar10), (uVar6 & 1) != 0)) goto LAB_0177fcf4;
    }
LAB_0177fd80:
    uVar6 = *(ulong *)(param_1 + 0xa0);
    plVar8 = plVar2;
    uVar10 = uVar9;
    if (uVar6 <= uVar9) {
      if (uVar6 < 0x800) {
        uVar6 = FUN_0177d61c(param_1);
        if ((uVar6 & 1) == 0) {
LAB_0177fdfc:
          uVar10 = *(ulong *)(param_1 + 0xa0);
          if (uVar10 < uVar9) {
            *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar10;
            *(undefined8 *)(param_1 + 0xa0) = 0;
            lVar4 = (*(long *)(param_1 + 0xc0) - uVar10) + uVar9;
            lVar7 = (uVar10 + *(long *)(param_1 + 200)) - uVar9;
            *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar9;
            *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar9;
LAB_01780040:
            *(long *)(param_1 + 0xc0) = lVar4;
            *(long *)(param_1 + 200) = lVar7;
          }
          else {
            *(ulong *)(param_1 + 0x98) = *(long *)(param_1 + 0x98) + uVar9;
            *(ulong *)(param_1 + 0xa0) = uVar10 - uVar9;
            *(ulong *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + uVar9;
            *(ulong *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + uVar9;
          }
          return 1;
        }
        uVar6 = *(ulong *)(param_1 + 0xa0);
        if (uVar9 < uVar6) goto LAB_0177fde8;
      }
      uVar10 = uVar9 - uVar6;
      plVar8 = plVar1;
      if ((*(ulong *)(param_1 + 200) <= uVar10) &&
         (uVar6 = FUN_0177da00(param_1,uVar10), (uVar6 & 1) == 0)) goto LAB_0177fdfc;
    }
LAB_0177fde8:
    if (*(char *)(*plVar8 + uVar10) == '\0') goto LAB_0177fdfc;
    uVar9 = uVar9 + 1;
  } while( true );
}


// ==== 0178cf34  FUN_0178cf34  size=24

long FUN_0178cf34(long param_1,long *param_2)

{
  return *(long *)(param_1 + 8) + (ulong)*(uint *)(*(long *)(param_1 + 0x10) + *param_2 * 4) * 0xc;
}


// ==== 0178cf4c  FUN_0178cf4c  size=20

long FUN_0178cf4c(long param_1,long *param_2)

{
  return *(long *)(param_1 + 8) + (ulong)*(uint *)(*(long *)(param_1 + 0x10) + *param_2 * 4) * 8;
}


// ==== 017a3558  FUN_017a3558  size=84

void FUN_017a3558(long param_1)

{
  (**(code **)(param_1 + 0x60))
            (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
             *(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
             *(undefined8 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x40),
             *(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50),
             *(undefined4 *)(param_1 + 0x54));
  return;
}


// ==== 017a35ac  FUN_017a35ac  size=104

void FUN_017a35ac(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  plVar6 = (long *)FUN_0068b3fc(0x68);
  puVar5 = PTR_DAT_019a91e8;
  lVar7 = *(long *)(param_1 + 0x60);
  lVar9 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(param_1 + 0x20);
  lVar10 = *(long *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 0x38);
  uVar4 = *(undefined1 *)(param_1 + 0x40);
  lVar8 = *(long *)(param_1 + 0x48);
  lVar12 = *(long *)(param_1 + 0x50);
  plVar6[2] = *(long *)(param_1 + 0x10);
  plVar6[1] = lVar9;
  plVar6[4] = lVar11;
  plVar6[3] = lVar10;
  *(undefined4 *)(plVar6 + 5) = uVar3;
  *plVar6 = (long)(puVar5 + 0x10);
  plVar6[6] = lVar1;
  plVar6[7] = lVar2;
  *(undefined1 *)(plVar6 + 8) = uVar4;
  plVar6[9] = lVar8;
  plVar6[10] = lVar12;
  plVar6[0xc] = lVar7;
  return;
}


// ==== 017a3614  FUN_017a3614  size=148

long FUN_017a3614(long param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1 + 8;
  case 1:
    return param_1 + 0x10;
  case 2:
    return param_1 + 0x18;
  case 3:
    return param_1 + 0x1c;
  case 4:
    return param_1 + 0x20;
  case 5:
    return param_1 + 0x24;
  case 6:
    return param_1 + 0x28;
  case 7:
    return param_1 + 0x30;
  case 8:
    return param_1 + 0x38;
  case 9:
    return param_1 + 0x40;
  case 10:
    return param_1 + 0x48;
  case 0xb:
    return param_1 + 0x50;
  case 0xc:
    return param_1 + 0x54;
  default:
    return 0;
  }
}


// ==== 017a36a8  FUN_017a36a8  size=192

void FUN_017a36a8(long param_1,undefined4 param_2,undefined8 *param_3)

{
  switch(param_2) {
  case 0:
    *(undefined8 *)(param_1 + 8) = *param_3;
    return;
  case 1:
    *(undefined8 *)(param_1 + 0x10) = *param_3;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)param_3;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)param_3;
    return;
  case 7:
    *(undefined8 *)(param_1 + 0x30) = *param_3;
    return;
  case 8:
    *(undefined8 *)(param_1 + 0x38) = *param_3;
    return;
  case 9:
    *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)param_3;
    return;
  case 10:
    *(undefined8 *)(param_1 + 0x48) = *param_3;
    return;
  case 0xb:
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)param_3;
    return;
  case 0xc:
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)param_3;
  }
  return;
}


// ==== 017a3768  FUN_017a3768  size=144

undefined * FUN_017a3768(undefined8 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    return PTR_PTR_01999a20;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0xb:
  case 0xc:
    return PTR_PTR_01999a10;
  case 6:
    return PTR_DAT_019a93f0;
  case 7:
    return PTR_PTR_019a93f8;
  case 8:
    return PTR_PTR_019a9400;
  case 9:
    return PTR_PTR_019a25a8;
  case 10:
    return PTR_PTR_019a9408;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    return PTR_PTR_01999a08;
  default:
    return PTR_PTR_01999a18;
  }
}


