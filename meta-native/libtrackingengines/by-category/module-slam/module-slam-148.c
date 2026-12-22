// module-slam part 148 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00dc6578  FUN_00dc6578  [none]
//   00dc6824  FUN_00dc6824  [none]
//   00dc689c  FUN_00dc689c  [none]
//   00dc6934  FUN_00dc6934  [none]
//   00dc6a64  FUN_00dc6a64  [none]
//   00dc6af4  FUN_00dc6af4  [none]
//   00dc6c08  FUN_00dc6c08  [none]
//   00dc6c60  FUN_00dc6c60  [none]
//   00dc6d8c  FUN_00dc6d8c  [none]
//   00dc6e1c  FUN_00dc6e1c  [none]
//   00dc6f90  FUN_00dc6f90  [none]
//   00dc6ffc  FUN_00dc6ffc  [none]
//   00dc7104  FUN_00dc7104  [none]
//   00dc71f8  FUN_00dc71f8  [none]
//   00dc7288  FUN_00dc7288  [none]
//   00dc7420  FUN_00dc7420  [none]
//   00dc7654  FUN_00dc7654  [none]
//   00dc7810  FUN_00dc7810  [none]
//   00dc7ae8  FUN_00dc7ae8  [none]
//   00dc7bb4  FUN_00dc7bb4  [none]
//   00dc7bd8  FUN_00dc7bd8  [none]
//   00dc7bec  FUN_00dc7bec  [none]
//   00dc7c14  FUN_00dc7c14  [none]
//   00dc7c38  FUN_00dc7c38  [none]
//   00dc7c6c  FUN_00dc7c6c  [none]
//   00dc7e2c  FUN_00dc7e2c  [none]
//   00dc7f7c  FUN_00dc7f7c  [none]
//   00dc8124  FUN_00dc8124  [none]
//   00dc8b88  FUN_00dc8b88  [none]
//   00dc8e98  FUN_00dc8e98  [none]
//   00dc90e0  FUN_00dc90e0  [none]
//   00dc9a4c  FUN_00dc9a4c  [none]
//   00dc9d54  FUN_00dc9d54  [none]
//   00dc9f88  FUN_00dc9f88  [none]
//   00dca0e0  FUN_00dca0e0  [none]
//   00dca254  FUN_00dca254  [none]
//   00dca2a4  FUN_00dca2a4  [none]
//   00dca2e0  FUN_00dca2e0  [none]
//   00dca3e8  FUN_00dca3e8  [none]
//   00dca4d0  FUN_00dca4d0  [none]
//   00dca7f0  FUN_00dca7f0  [none]
//   00dca9e8  FUN_00dca9e8  [none]
//   00dcaaf4  FUN_00dcaaf4  [none]
//   00dcac68  FUN_00dcac68  [none]
//   00dcace4  FUN_00dcace4  [none]
//   00dcad2c  FUN_00dcad2c  [none]
//   00dcaec4  FUN_00dcaec4  [none]
//   00dcb168  FUN_00dcb168  [none]
//   00dcb264  FUN_00dcb264  [none]
//   00dcb378  FUN_00dcb378  [none]
//   00dcb6f4  FUN_00dcb6f4  [none]
//   00dcb718  FUN_00dcb718  [none]
//   00dcb72c  FUN_00dcb72c  [none]
//   00dcb738  FUN_00dcb738  [none]
//   00dcb780  FUN_00dcb780  [none]
//   00dcb78c  FUN_00dcb78c  [none]
//   00dcb894  FUN_00dcb894  [none]
//   00dcb99c  FUN_00dcb99c  [none]
//   00dcbb44  FUN_00dcbb44  [none]
//   00dcc4bc  FUN_00dcc4bc  [none]
//   00dcc4e0  FUN_00dcc4e0  [none]
//   00dcc4f4  FUN_00dcc4f4  [none]
//   00dcc500  FUN_00dcc500  [none]
//   00dcc548  FUN_00dcc548  [none]
//   00dcc554  FUN_00dcc554  [none]
//   00dcc6cc  FUN_00dcc6cc  [none]
//   00dcca4c  FUN_00dcca4c  [none]
//   00dccc78  FUN_00dccc78  [none]
//   00dccec8  FUN_00dccec8  [none]
//   00dcd0cc  FUN_00dcd0cc  [none]
//   00dcd0f0  FUN_00dcd0f0  [none]
//   00dcd104  FUN_00dcd104  [none]
//   00dcd110  FUN_00dcd110  [none]
//   00dcd158  FUN_00dcd158  [none]
//   00dcd164  FUN_00dcd164  [none]
//   00dcd2ac  FUN_00dcd2ac  [none]
//   00dcd4e0  FUN_00dcd4e0  [none]
//   00dcd8c4  FUN_00dcd8c4  [none]
//   00dcd8e8  FUN_00dcd8e8  [none]
//   00dcd8fc  FUN_00dcd8fc  [none]
//   00dcd938  FUN_00dcd938  [none]
//   00dcd980  FUN_00dcd980  [none]
//   00dcdb74  FUN_00dcdb74  [none]
//   00dcdcc0  FUN_00dcdcc0  [none]
//   00dcdf28  FUN_00dcdf28  [none]
//   00dce184  FUN_00dce184  [none]
//   00dce3dc  FUN_00dce3dc  [none]
//   00dce5d4  FUN_00dce5d4  [none]
//   00dce6d8  FUN_00dce6d8  [none]
//   00dce6fc  FUN_00dce6fc  [none]
//   00dce710  FUN_00dce710  [none]
//   00dce79c  FUN_00dce79c  [none]
//   00dce7e4  FUN_00dce7e4  [none]
//   00dce7f0  FUN_00dce7f0  [none]
//   00dce998  FUN_00dce998  [none]
//   00dced7c  FUN_00dced7c  [none]
//   00dceda0  FUN_00dceda0  [none]
//   00dcedb4  FUN_00dcedb4  [none]
//   00dcedf0  FUN_00dcedf0  [none]
//   00dcee38  FUN_00dcee38  [none]
//   00dcef84  FUN_00dcef84  [none]
//   00dcf0bc  FUN_00dcf0bc  [none]
//   00dcf274  FUN_00dcf274  [none]
//   00dcf4f8  FUN_00dcf4f8  [none]
//   00dcf6b4  FUN_00dcf6b4  [none]
//   00dcf7bc  FUN_00dcf7bc  [none]
//   00dcf7e0  FUN_00dcf7e0  [none]
//   00dcf7f4  FUN_00dcf7f4  [none]
//   00dcf7fc  FUN_00dcf7fc  [none]
//   00dcf844  FUN_00dcf844  [none]
//   00dcf850  FUN_00dcf850  [none]
//   00dcff50  FUN_00dcff50  [none]
//   00dcff74  FUN_00dcff74  [none]
//   00dcff88  FUN_00dcff88  [none]
//   00dcff94  FUN_00dcff94  [none]
//   00dcffdc  FUN_00dcffdc  [none]
//   00dcffe8  FUN_00dcffe8  [none]

// ==== 00dc6578  FUN_00dc6578  size=648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc6578(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  undefined8 ****ppppuVar6;
  double dVar7;
  undefined1 auStack_2e0 [16];
  undefined8 local_2d0 [2];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  long ***local_2a8 [2];
  undefined8 local_298;
  undefined8 *local_288 [2];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  long **local_260;
  double local_258;
  double local_250;
  double local_248;
  double *local_230 [4];
  long *local_210;
  undefined8 ****local_208;
  double local_200;
  double dStack_1f8;
  undefined8 ****local_1f0;
  void *pvStack_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [48];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined1 *local_118;
  undefined1 *puStack_110;
  undefined1 *local_108;
  undefined8 local_a0;
  undefined1 local_90;
  undefined8 local_88;
  undefined1 local_80;
  undefined8 ****local_70;
  void *pvStack_68;
  undefined1 local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_208 = &local_70;
  local_60 = 0;
  pdVar5 = (double *)*param_2;
  dStack_1f8 = pdVar5[1];
  local_200 = *pdVar5;
  local_230[0] = pdVar5;
  local_210 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  if ((((*pdVar5 < 0.0) || (pdVar5[1] < 0.0)) || ((double)((short)iVar2 + -1) < *pdVar5)) ||
     ((double)((iVar2 >> 0x10) + -1) < pdVar5[1])) {
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_00dc67fc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
  }
  else {
    FUN_00d9e94c(&local_1f0,local_230,param_1 + 5,0);
    pvStack_68 = pvStack_1e8;
    local_70 = local_1f0;
    pvStack_1e8 = (void *)0x0;
    uStack_1d8 = 0;
    local_1e0 = (void *)0x0;
    local_1b8 = 0;
    local_150 = 0;
    uStack_148 = 0;
    local_140 = 0;
    local_120 = 0;
    local_90 = 0;
    local_80 = 0;
    uStack_1c0 = _UNK_004158b8;
    local_1c8 = _DAT_004158b0;
    local_118 = auStack_1b0;
    puStack_110 = auStack_190;
    local_108 = auStack_180;
    local_1f0 = &local_70;
    local_260 = &local_210;
    local_88 = 0xbff0000000000000;
    local_a0 = 0;
    local_1d0 = 0xa00000000;
    uStack_128 = _UNK_0040eb78;
    local_130 = _DAT_0040eb70;
                    /* try { // try from 00dc66e0 to 00dc66e7 has its CatchHandler @ 00dc6808 */
    FUN_006e1e38((ulong)&local_1f0 | 8,&local_260,&local_258);
                    /* try { // try from 00dc66e8 to 00dc66ef has its CatchHandler @ 00dc6804 */
    FUN_00dc90e0(&local_1f0);
    puVar4 = (undefined8 *)*param_3;
    ppppuVar6 = (undefined8 ****)*local_208;
    puVar4[1] = local_208[1];
    *puVar4 = ppppuVar6;
    if (*param_4 != 0) {
      uStack_270 = ((undefined8 *)*param_3)[1];
      local_278 = *(undefined8 *)*param_3;
      local_288[0] = &local_278;
      local_268 = 0x3ff0000000000000;
      local_2a8[0] = &local_260;
      local_298 = 2;
      local_2d0[0] = 0;
      uStack_2b8 = _UNK_00412ae8;
      local_2c0 = _DAT_00412ae0;
                    /* try { // try from 00dc6754 to 00dc676b has its CatchHandler @ 00dc6800 */
      (**(code **)(*param_1 + 0xe8))(auStack_2e0,param_1,local_288,local_2a8,local_2d0);
      dVar7 = 1.0 / ((double)local_260 * local_248 - local_258 * local_250);
      *(double *)*param_4 = local_248 * dVar7;
      *(double *)(*param_4 + 8) = dVar7 * -local_258;
      *(double *)(*param_4 + param_4[2] * 8) = dVar7 * -local_250;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar7 * (double)local_260;
    }
    if (pvStack_1e8 != (void *)0x0) {
      local_1e0 = pvStack_1e8;
      free(pvStack_1e8);
    }
    uVar3 = 1;
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00dc67fc;
  }
  return;
}


// ==== 00dc6824  FUN_00dc6824  size=120

void FUN_00dc6824(undefined8 *param_1,long param_2)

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
  
  plVar2 = (long *)FUN_0068b3fc(0x80);
  puVar1 = PTR_DAT_019a1950;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x58);
  *param_1 = plVar2;
  plVar2[10] = lVar5;
  plVar2[9] = lVar4;
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar7;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar9;
  plVar2[0xb] = lVar8;
  return;
}


// ==== 00dc689c  FUN_00dc689c  size=124

void FUN_00dc689c(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00dc68dc to 00dc68eb has its CatchHandler @ 00dc6918 */
  local_40[0] = auStack_68;
  FUN_00dc6af4(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00dc6934  FUN_00dc6934  size=228

void FUN_00dc6934(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye62_019a1248;
  local_3f = 0x32;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00dc69a4 to 00dc69b3 has its CatchHandler @ 00dc6a48 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00dc69cc to 00dc69e3 has its CatchHandler @ 00dc6a18 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00dc6a64  FUN_00dc6a64  size=116

void FUN_00dc6a64(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00dc6a84 to 00dc6a8b has its CatchHandler @ 00dc6ad8 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00dc6af4  FUN_00dc6af4  size=256

void FUN_00dc6af4(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long *plVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  plVar7 = (long *)FUN_0068b3fc(0x48);
  uVar2 = *param_2;
  pdVar8 = *(double **)*param_3;
  dVar3 = *pdVar8;
  dVar4 = pdVar8[1];
  dVar12 = pdVar8[5];
  dVar10 = pdVar8[4];
  dVar9 = pdVar8[7];
  dVar5 = pdVar8[6];
  dVar6 = pdVar8[8];
  dVar11 = pdVar8[9];
  dVar13 = pdVar8[10];
  puVar1 = PTR_DAT_019a1968 + 0x10;
  plVar7[4] = CONCAT44((float)pdVar8[3],(float)pdVar8[2]);
  plVar7[3] = CONCAT44((float)dVar4,(float)dVar3);
  *(float *)(plVar7 + 7) = (float)dVar6;
  *(float *)((long)plVar7 + 0x3c) = (float)dVar11;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  *(undefined4 *)((long)plVar7 + 0x14) = 0;
  *plVar7 = (long)puVar1;
  plVar7[6] = CONCAT44((float)dVar9,(float)dVar5);
  plVar7[5] = CONCAT44((float)dVar12,(float)dVar10);
  *(float *)(plVar7 + 1) = 1.0 / (float)dVar3;
  *(float *)(plVar7 + 8) = (float)dVar13;
  *(undefined4 *)((long)plVar7 + 0xc) = 0x7f7fffff;
                    /* try { // try from 00dc6bc8 to 00dc6bdb has its CatchHandler @ 00dc6bf4 */
  FUN_00d3e0a0();
  (**(code **)(*plVar7 + 0xa8))(plVar7);
  *param_1 = plVar7;
  return;
}


// ==== 00dc6c08  FUN_00dc6c08  size=88

void FUN_00dc6c08(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a1968;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 00dc6c60  FUN_00dc6c60  size=224

void FUN_00dc6c60(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye62_019a1248;
  local_3f = 0x32;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00dc6ccc to 00dc6cdb has its CatchHandler @ 00dc6d70 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 8;
                    /* try { // try from 00dc6cf4 to 00dc6d0b has its CatchHandler @ 00dc6d40 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00dc6d8c  FUN_00dc6d8c  size=116

void FUN_00dc6d8c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00dc6dac to 00dc6db3 has its CatchHandler @ 00dc6e00 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00dc6e1c  FUN_00dc6e1c  size=308

void FUN_00dc6e1c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined *puVar9;
  long *plVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  plVar10 = (long *)FUN_0068b3fc(0x58);
  uVar3 = *param_2;
  pdVar11 = *(double **)*param_3;
  dVar4 = *pdVar11;
  dVar5 = pdVar11[1];
  dVar12 = pdVar11[3];
  dVar6 = pdVar11[2];
  dVar17 = pdVar11[5];
  dVar15 = pdVar11[4];
  dVar13 = pdVar11[7];
  dVar7 = pdVar11[6];
  dVar14 = pdVar11[9];
  dVar8 = pdVar11[8];
  dVar16 = pdVar11[10];
  lVar1 = *param_4;
  lVar2 = param_4[1];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)((long)plVar10 + 0x14) = 0;
  puVar9 = PTR_DAT_019a1968;
  plVar10[7] = CONCAT44((float)dVar14,(float)dVar8);
  *plVar10 = (long)(puVar9 + 0x10);
  *(float *)(plVar10 + 8) = (float)dVar16;
  plVar10[4] = CONCAT44((float)dVar12,(float)dVar6);
  plVar10[3] = CONCAT44((float)dVar5,(float)dVar4);
  plVar10[6] = CONCAT44((float)dVar13,(float)dVar7);
  plVar10[5] = CONCAT44((float)dVar17,(float)dVar15);
  *(float *)(plVar10 + 1) = 1.0 / (float)dVar4;
  *(undefined4 *)((long)plVar10 + 0xc) = 0x7f7fffff;
  *(undefined4 *)(plVar10 + 2) = uVar3;
                    /* try { // try from 00dc6f0c to 00dc6f23 has its CatchHandler @ 00dc6f50 */
  FUN_00d3e0a0(plVar10);
  (**(code **)(*plVar10 + 0xa8))(plVar10);
  puVar9 = PTR_DAT_019a1970;
  plVar10[9] = lVar1;
  plVar10[10] = lVar2;
  *param_1 = plVar10;
  *plVar10 = (long)(puVar9 + 0x10);
  return;
}


// ==== 00dc6f90  FUN_00dc6f90  size=108

void FUN_00dc6f90(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[10];
  *param_1 = (long)(PTR_DAT_019a1970 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00dc6ffc  FUN_00dc6ffc  size=200

void FUN_00dc6ffc(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  plVar4 = (long *)FUN_0068b3fc(0x58);
  lVar1 = *(long *)(param_2 + 0x48);
  lVar2 = *(long *)(param_2 + 0x50);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar4 + 2) = uVar6;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)(PTR_DAT_019a1968 + 0x10);
  lVar5 = *(long *)(param_2 + 0x18);
  plVar4[4] = *(long *)(param_2 + 0x20);
  plVar4[3] = lVar5;
  lVar7 = *(long *)(param_2 + 0x28);
  plVar4[6] = *(long *)(param_2 + 0x30);
  plVar4[5] = lVar7;
  plVar4[7] = *(long *)(param_2 + 0x38);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  *(float *)(plVar4 + 1) = 1.0 / (float)lVar5;
  *(undefined4 *)((long)plVar4 + 0xc) = 0x7f7fffff;
  *(undefined4 *)(plVar4 + 8) = uVar6;
                    /* try { // try from 00dc7080 to 00dc7097 has its CatchHandler @ 00dc70c4 */
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  puVar3 = PTR_DAT_019a1970;
  plVar4[9] = lVar1;
  plVar4[10] = lVar2;
  *param_1 = plVar4;
  *plVar4 = (long)(puVar3 + 0x10);
  return;
}


// ==== 00dc7104  FUN_00dc7104  size=168

void FUN_00dc7104(undefined8 *param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_48 [16];
  void *local_38;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  
  FUN_00dc6c60(local_48);
                    /* try { // try from 00dc7118 to 00dc712b has its CatchHandler @ 00dc71dc */
  puVar1 = (ulong *)FUN_019120fc(local_48,0,"Lookup Table Model (Base: ");
  local_20 = (void *)puVar1[2];
  uStack_28 = puVar1[1];
  local_30 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00dc7144 to 00dc7153 has its CatchHandler @ 00dc71ac */
  puVar2 = (undefined8 *)FUN_01912694(&local_30,")");
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  param_1[2] = puVar2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
    return;
  }
  return;
}


// ==== 00dc71f8  FUN_00dc71f8  size=116

void FUN_00dc71f8(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00dc7218 to 00dc721f has its CatchHandler @ 00dc726c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00dc7288  FUN_00dc7288  size=364

void FUN_00dc7288(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  undefined *local_48;
  long local_40;
  long local_38;
  long lStack_30;
  undefined4 local_28;
  
  iVar2 = (**(code **)(*param_2 + 0x80))();
  fVar6 = (float)param_1;
  local_48 = (undefined *)
             CONCAT44(local_48._4_4_,
                      (int)(fVar6 * (float)(int)(short)iVar2) & 0xffffU |
                      (int)(fVar6 * (float)(iVar2 >> 0x10)) << 0x10);
  (**(code **)(*param_2 + 0x88))(param_2,&local_48);
  fVar7 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar7 / fVar6,param_2);
  *(float *)(param_2 + 3) = *(float *)(param_2 + 3) * fVar6;
  *(ulong *)((long)param_2 + 0x1c) =
       CONCAT44(((float)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20) + 0.5) * fVar6 + -0.5
                ,((float)*(undefined8 *)((long)param_2 + 0x1c) + 0.5) * fVar6 + -0.5);
  FUN_00dc7ae8(&local_48,param_1,param_2[9]);
                    /* try { // try from 00dc734c to 00dc7353 has its CatchHandler @ 00dc73f4 */
  plVar3 = (long *)FUN_0068b3fc(0x40);
  lVar4 = local_40;
  plVar3[2] = 0;
  puVar1 = PTR_DAT_019a1960 + 0x10;
  *plVar3 = (long)(PTR_DAT_019a1958 + 0x10);
  plVar3[1] = 0;
  plVar3[3] = (long)puVar1;
  plVar3[6] = lStack_30;
  plVar3[5] = local_38;
  local_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  plVar3[4] = lVar4;
  *(undefined4 *)(plVar3 + 7) = local_28;
  plVar5 = (long *)param_2[10];
  param_2[9] = (long)(plVar3 + 3);
  param_2[10] = (long)plVar3;
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_40 != 0) {
    local_48 = puVar1;
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00dc7420  FUN_00dc7420  size=564

undefined8 FUN_00dc7420(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float *local_d0;
  long *plStack_c8;
  float local_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  long local_b0 [2];
  long local_a0;
  long lStack_98;
  long local_88 [2];
  long local_78;
  undefined8 *local_68 [3];
  float local_48;
  float local_44;
  
  local_68[0] = (undefined8 *)*param_2;
  lVar7 = *param_4;
  pfVar6 = (float *)*param_3;
  local_78 = param_4[2];
  lVar8 = *param_5;
  lStack_98 = param_5[3];
  local_a0 = param_5[2];
  fVar9 = *(float *)(local_68[0] + 1);
  if ((fVar9 == 0.0) ||
     (fVar10 = (float)*local_68[0] / fVar9, fVar9 = (float)((ulong)*local_68[0] >> 0x20) / fVar9,
     local_b0[0] = lVar8, local_88[0] = lVar7, fVar11 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar11 < fVar10 * fVar10 + fVar9 * fVar9)) {
    uVar4 = 0;
  }
  else {
    plVar2 = (long *)0x0;
    if (lVar7 != 0) {
      plVar2 = local_88;
    }
    plVar3 = (long *)0x0;
    if (lVar8 != 0) {
      plVar3 = local_b0;
    }
    FUN_00d9d008(&local_c0,local_68,param_1 + 3,plVar2,plVar3);
    *pfVar6 = local_c0;
    pfVar6[1] = fStack_bc;
    pfVar6 = &local_c0;
    if ((*param_4 == 0) && (pfVar6 = (float *)0x0, *param_5 != 0)) {
      pfVar6 = &local_c0;
    }
    pfVar1 = (float *)(param_1[9] + 0x20);
    fVar9 = *pfVar1;
    local_d0 = (float *)CONCAT44((float)((ulong)*(undefined8 *)*param_3 >> 0x20) / fVar9,
                                 (float)*(undefined8 *)*param_3 / fVar9);
    FUN_01772758(&local_48,param_1[9] + 8,&local_d0,pfVar6);
    if (pfVar6 == (float *)0x0) {
      if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00dc7638:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
      }
    }
    else {
      fVar9 = *pfVar1;
      *(ulong *)(pfVar6 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar6 + 2) >> 0x20) / fVar9,
                    (float)*(undefined8 *)(pfVar6 + 2) / fVar9);
      *(ulong *)pfVar6 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) / fVar9,
                    (float)*(undefined8 *)pfVar6 / fVar9);
      puVar5 = (undefined8 *)*param_4;
      if (puVar5 != (undefined8 *)0x0) {
        lVar7 = param_4[2];
        uVar4 = *puVar5;
        lVar8 = lVar7 * 4;
        fVar9 = *(float *)((long)puVar5 + lVar8);
        uVar15 = NEON_rev64(uVar4,4);
        fVar13 = ((float *)((long)puVar5 + lVar8))[1];
        fVar10 = *(float *)(puVar5 + lVar7);
        fVar16 = (float)uStack_b8;
        fVar12 = (float)((ulong)uStack_b8 >> 0x20);
        fVar11 = (float)((ulong)uVar4 >> 0x20);
        fVar14 = *(float *)((long)(puVar5 + lVar7) + 4);
        *puVar5 = CONCAT44(fStack_bc * (float)((ulong)uVar15 >> 0x20) + fVar12 * fVar11 + fVar11,
                           fVar16 * (float)uVar15 + local_c0 * (float)uVar4 + (float)uVar4);
        *(ulong *)((long)puVar5 + lVar8) =
             CONCAT44(fVar12 * fVar13 + fStack_bc * fVar9 +
                      (float)((ulong)*(undefined8 *)((long)puVar5 + lVar8) >> 0x20),
                      fVar16 * fVar13 + local_c0 * fVar9 +
                      (float)*(undefined8 *)((long)puVar5 + lVar8));
        puVar5[lVar7] =
             CONCAT44(fVar12 * fVar14 + fStack_bc * fVar10 + (float)((ulong)puVar5[lVar7] >> 0x20),
                      fVar16 * fVar14 + local_c0 * fVar10 + (float)puVar5[lVar7]);
      }
      if (*param_5 != 0) {
        if (pfVar6 == (float *)0x0) goto LAB_00dc7638;
        local_d0 = &local_c0;
        plStack_c8 = param_5;
        FUN_00dc7f7c(param_5,&local_d0);
      }
    }
    pfVar6 = (float *)*param_3;
    uVar4 = 1;
    *pfVar6 = local_48 + *pfVar6;
    pfVar6[1] = local_44 + pfVar6[1];
  }
  return uVar4;
}


// ==== 00dc7654  FUN_00dc7654  size=444

void FUN_00dc7654(undefined8 *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long *plVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined8 *local_c8;
  long *plStack_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0 [3];
  long local_98 [2];
  long local_88;
  long lStack_80;
  long local_70 [2];
  long local_60;
  undefined8 local_50 [3];
  undefined1 local_38 [8];
  
  local_50[0] = *param_3;
  local_70[0] = *param_4;
  local_60 = param_4[2];
  plVar2 = (long *)0x0;
  if (local_70[0] != 0) {
    plVar2 = local_70;
  }
  local_98[0] = *param_5;
  lStack_80 = param_5[3];
  local_88 = param_5[2];
  plVar3 = (long *)0x0;
  if (local_98[0] != 0) {
    plVar3 = local_98;
  }
  FUN_00d9d008(local_38,local_50,param_2 + 0x18,plVar2,plVar3);
  puVar9 = local_b0;
  if ((*param_4 == 0) && (puVar9 = (undefined8 *)0x0, *param_5 != 0)) {
    puVar9 = local_b0;
  }
  pfVar1 = (float *)(*(long *)(param_2 + 0x48) + 0x20);
  fVar4 = *pfVar1;
  local_c8 = (undefined8 *)CONCAT44(local_38._4_4_ / fVar4,local_38._0_4_ / fVar4);
  FUN_01772758(local_b8,*(long *)(param_2 + 0x48) + 8,&local_c8,puVar9);
  if (puVar9 == (undefined8 *)0x0) {
    if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00dc77f4:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
    }
  }
  else {
    fVar4 = *pfVar1;
    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) / fVar4,(float)puVar9[1] / fVar4);
    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) / fVar4,(float)*puVar9 / fVar4);
    puVar6 = (undefined8 *)*param_4;
    if (puVar6 != (undefined8 *)0x0) {
      lVar7 = param_4[2];
      uVar10 = *puVar6;
      lVar8 = lVar7 * 4;
      fVar4 = *(float *)((long)puVar6 + lVar8);
      uVar16 = NEON_rev64(uVar10,4);
      fVar14 = ((float *)((long)puVar6 + lVar8))[1];
      fVar5 = *(float *)(puVar6 + lVar7);
      fVar12 = (float)((ulong)local_b0[0] >> 0x20);
      fVar18 = (float)local_b0[1];
      fVar13 = (float)((ulong)local_b0[1] >> 0x20);
      fVar17 = (float)local_b0[0];
      fVar11 = (float)((ulong)uVar10 >> 0x20);
      fVar15 = *(float *)((long)(puVar6 + lVar7) + 4);
      *puVar6 = CONCAT44(fVar12 * (float)((ulong)uVar16 >> 0x20) + fVar13 * fVar11 + fVar11,
                         fVar18 * (float)uVar16 + fVar17 * (float)uVar10 + (float)uVar10);
      *(ulong *)((long)puVar6 + lVar8) =
           CONCAT44(fVar13 * fVar14 + fVar12 * fVar4 +
                    (float)((ulong)*(undefined8 *)((long)puVar6 + lVar8) >> 0x20),
                    fVar18 * fVar14 + fVar17 * fVar4 + (float)*(undefined8 *)((long)puVar6 + lVar8))
      ;
      puVar6[lVar7] =
           CONCAT44(fVar13 * fVar15 + fVar12 * fVar5 + (float)((ulong)puVar6[lVar7] >> 0x20),
                    fVar18 * fVar15 + fVar17 * fVar5 + (float)puVar6[lVar7]);
    }
    if (*param_5 != 0) {
      if (puVar9 == (undefined8 *)0x0) goto LAB_00dc77f4;
      local_c8 = local_b0;
      plStack_c0 = param_5;
      FUN_00dc7f7c(param_5,&local_c8);
    }
  }
  *param_1 = CONCAT44(local_38._4_4_ + local_b8._4_4_,local_38._0_4_ + local_b8._0_4_);
  return;
}


// ==== 00dc7810  FUN_00dc7810  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc7810(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  float *pfVar4;
  float fVar5;
  undefined1 auStack_2a8 [8];
  undefined8 local_2a0 [2];
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 *local_278 [2];
  undefined8 local_268;
  undefined4 *local_258;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined8 local_240;
  float local_238;
  float local_234;
  float *local_228 [3];
  long *local_210;
  double *local_208;
  double local_200;
  double local_1f8;
  double *local_1f0;
  void *pvStack_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [48];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined1 *local_118;
  undefined1 *puStack_110;
  undefined1 *local_108;
  undefined8 local_a0;
  undefined1 local_90;
  undefined8 local_88;
  undefined1 local_80;
  double local_70;
  double dStack_68;
  undefined1 local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_208 = &local_70;
  local_60 = 0;
  pfVar4 = (float *)*param_2;
  local_200 = (double)*pfVar4;
  local_1f8 = (double)pfVar4[1];
  local_228[0] = pfVar4;
  local_210 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  if ((((*pfVar4 < 0.0) || (pfVar4[1] < 0.0)) || ((float)((short)iVar2 + -1) < *pfVar4)) ||
     ((float)((iVar2 >> 0x10) + -1) < pfVar4[1])) {
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_00dc7ac0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
  }
  else {
    FUN_00d9d988(&local_1f0,local_228,param_1 + 3,0);
    local_1d0 = 0xa00000000;
    local_70 = (double)SUB84(local_1f0,0);
    dStack_68 = (double)(float)((ulong)local_1f0 >> 0x20);
    local_118 = auStack_1b0;
    uStack_1c0 = _UNK_004158b8;
    local_1c8 = _DAT_004158b0;
    local_240 = &local_210;
    puStack_110 = auStack_190;
    local_108 = auStack_180;
    local_1f0 = &local_70;
    pvStack_1e8 = (void *)0x0;
    uStack_1d8 = 0;
    local_1e0 = (void *)0x0;
    local_1b8 = 0;
    local_150 = 0;
    uStack_148 = 0;
    local_140 = 0;
    uStack_128 = _UNK_0040eb78;
    local_130 = _DAT_0040eb70;
    local_120 = 0;
    local_a0 = 0;
    local_90 = 0;
    local_88 = 0xbff0000000000000;
    local_80 = 0;
                    /* try { // try from 00dc798c to 00dc7993 has its CatchHandler @ 00dc7acc */
    FUN_006e1e38((ulong)&local_1f0 | 8,&local_240,&local_238);
                    /* try { // try from 00dc7994 to 00dc799b has its CatchHandler @ 00dc7ac8 */
    FUN_00dc8124(&local_1f0);
    pfVar4 = (float *)*param_3;
    *pfVar4 = (float)*local_208;
    pfVar4[1] = (float)local_208[1];
    if (*param_4 != 0) {
      local_24c = *(undefined4 *)*param_3;
      local_248 = ((undefined4 *)*param_3)[1];
      local_258 = &local_24c;
      local_244 = 0x3f800000;
      local_278[0] = &local_240;
      local_268 = 2;
      local_2a0[0] = 0;
      uStack_288 = _UNK_00412ae8;
      local_290 = _DAT_00412ae0;
                    /* try { // try from 00dc7a18 to 00dc7a2f has its CatchHandler @ 00dc7ac4 */
      (**(code **)(*param_1 + 0xe8))(auStack_2a8,param_1,&local_258,local_278,local_2a0);
      fVar5 = 1.0 / ((float)local_240 * local_234 - local_240._4_4_ * local_238);
      *(float *)*param_4 = local_234 * fVar5;
      *(float *)(*param_4 + 4) = fVar5 * -local_240._4_4_;
      *(float *)(*param_4 + param_4[2] * 4) = fVar5 * -local_238;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar5 * (float)local_240;
    }
    if (pvStack_1e8 != (void *)0x0) {
      local_1e0 = pvStack_1e8;
      free(pvStack_1e8);
    }
    uVar3 = 1;
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00dc7ac0;
  }
  return;
}


// ==== 00dc7ae8  FUN_00dc7ae8  size=204

void FUN_00dc7ae8(undefined8 param_1,float param_2,long param_3)

{
  undefined8 uVar1;
  float fVar2;
  long local_58 [3];
  char *local_40;
  double dStack_38;
  char *local_30;
  undefined8 local_28;
  
  fVar2 = *(float *)(param_3 + 0x20) * param_2;
  if (1.0 < fVar2) {
    dStack_38 = *(double *)(param_3 + 0x18);
    local_40 = *(char **)(param_3 + 0x10);
    local_28 = CONCAT44(local_28._4_4_,param_2);
    local_30 = (char *)param_3;
    FUN_00dc7e2c(local_58,&local_40);
                    /* try { // try from 00dc7b28 to 00dc7b37 has its CatchHandler @ 00dc7b98 */
    FUN_00dc7c6c(fVar2,param_1,local_58);
    if (local_58[0] != 0) {
      free(*(void **)(local_58[0] + -8));
    }
    return;
  }
  dStack_38 = (double)fVar2;
  local_40 = "newSpacing";
  local_30 = "1.0";
  local_28 = 0x3ff0000000000000;
  uVar1 = FUN_00c4839c("newSpacing > 1.0",&local_40,"Untested spacing for LUT {}",0x1b);
                    /* catch() { ... } // from try @ 00dc7b28 with catch @ 00dc7b98 */
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00dc7bb4  FUN_00dc7bb4  size=36

void FUN_00dc7bb4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1960 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
    return;
  }
  return;
}


// ==== 00dc7bd8  FUN_00dc7bd8  size=20

void FUN_00dc7bd8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1958 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00dc7bec  FUN_00dc7bec  size=40

void FUN_00dc7bec(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1958 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00dc7c14  FUN_00dc7c14  size=36

void FUN_00dc7c14(long param_1)

{
  *(undefined **)(param_1 + 0x18) = PTR_DAT_019a1960 + 0x10;
  if (*(long *)(param_1 + 0x20) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x20) + -8));
    return;
  }
  return;
}


// ==== 00dc7c38  FUN_00dc7c38  size=52

void FUN_00dc7c38(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a1960 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
  }
  free(param_1);
  return;
}


// ==== 00dc7c6c  FUN_00dc7c6c  size=420

void FUN_00dc7c6c(float param_1,long *param_2,ulong *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *local_40;
  double local_38;
  char *local_30;
  undefined8 uStack_28;
  
  *param_2 = (long)(PTR_DAT_019a1960 + 0x10);
  uVar4 = param_3[2] * param_3[1];
  if (uVar4 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    if ((uVar4 >> 0x3d != 0) || (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 == (void *)0x0)) {
LAB_00dc7ccc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar7 = (undefined4 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar7 + -2) = pvVar2;
    if (puVar7 == (undefined4 *)0x0) goto LAB_00dc7ccc;
  }
  param_2[1] = (long)puVar7;
  param_2[2] = param_3[1];
  param_2[3] = param_3[2];
  lVar5 = param_3[2] * param_3[1];
  if (lVar5 != 0) {
    puVar6 = (undefined4 *)*param_3;
    uVar4 = lVar5 * 8 - 8;
    puVar8 = puVar6;
    if ((0x37 < uVar4) && ((puVar6 + lVar5 * 2 <= puVar7 || (puVar7 + lVar5 * 2 <= puVar6)))) {
      uVar4 = (uVar4 >> 3) + 1;
      uVar9 = uVar4 & 0x3ffffffffffffff8;
      puVar10 = (undefined8 *)(puVar7 + 8);
      puVar7 = puVar7 + uVar9 * 2;
      puVar11 = (undefined8 *)(puVar6 + 8);
      uVar12 = uVar9;
      do {
        uVar14 = puVar11[-4];
        uVar13 = puVar11[-1];
        uVar3 = puVar11[-2];
        uVar18 = puVar11[1];
        uVar17 = *puVar11;
        uVar16 = puVar11[3];
        uVar15 = puVar11[2];
        uVar12 = uVar12 - 8;
        puVar10[-3] = puVar11[-3];
        puVar10[-4] = uVar14;
        puVar10[-1] = uVar13;
        puVar10[-2] = uVar3;
        puVar10[1] = uVar18;
        *puVar10 = uVar17;
        puVar10[3] = uVar16;
        puVar10[2] = uVar15;
        puVar10 = puVar10 + 8;
        puVar11 = puVar11 + 8;
      } while (uVar12 != 0);
      puVar8 = puVar6 + uVar9 * 2;
      if (uVar4 == uVar9) goto LAB_00dc7d6c;
    }
    do {
      *puVar7 = *puVar8;
      puVar1 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      puVar7[1] = *puVar1;
      puVar7 = puVar7 + 2;
    } while (puVar8 != puVar6 + lVar5 * 2);
  }
LAB_00dc7d6c:
  *(float *)(param_2 + 4) = param_1;
  if (0.0 < param_1) {
    return;
  }
  local_38 = (double)param_1;
  local_40 = "spacing";
  local_30 = "0.0";
  uStack_28 = 0;
                    /* try { // try from 00dc7df4 to 00dc7e0f has its CatchHandler @ 00dc7e10 */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("spacing > 0.0",&local_40,&DAT_0040e0d9,0);
}


// ==== 00dc7e2c  FUN_00dc7e2c  size=308

void FUN_00dc7e2c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined8 uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = param_2[1];
  if ((*param_2 != 0) && (lVar3 != 0)) {
    lVar2 = 0;
    if (lVar3 != 0) {
      lVar2 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar2 < *param_2) {
      uVar9 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00dc7f48 to 00dc7f5f has its CatchHandler @ 00dc7f60 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00dc7e68 to 00dc7e9f has its CatchHandler @ 00dc7f60 */
  FUN_0070f3e4(param_1);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  lVar1 = param_2[2];
  fVar8 = *(float *)(param_2 + 3);
  if ((param_1[1] != lVar2) || (param_1[2] != lVar3)) {
    FUN_0070f3e4(param_1);
    lVar2 = param_1[1];
    lVar3 = param_1[2];
  }
  if ((0 < lVar3) && (0 < lVar2)) {
    lVar5 = *param_1;
    lVar4 = 0;
    lVar6 = lVar2 * 8;
    do {
      if (0 < lVar2) {
        lVar7 = 0;
        lVar3 = 0;
        do {
          uVar9 = *(undefined8 *)
                   (*(long *)(lVar1 + 8) +
                   (*(long *)(lVar1 + 0x10) * (long)(int)lVar4 + (lVar7 >> 0x20)) * 8);
          lVar7 = lVar7 + 0x100000000;
          *(ulong *)(lVar5 + lVar3 * 8) =
               CONCAT44(fVar8 * (float)((ulong)uVar9 >> 0x20),fVar8 * (float)uVar9);
          lVar2 = param_1[1];
          lVar3 = lVar3 + 1;
        } while (lVar3 < lVar2);
        lVar3 = param_1[2];
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + lVar6;
    } while (lVar4 < lVar3);
  }
  return;
}


// ==== 00dc7f7c  FUN_00dc7f7c  size=396

long * FUN_00dc7f7c(long *param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  long *plVar6;
  float fVar7;
  long local_30;
  long local_28;
  
  local_30 = 0;
  local_28 = 0;
  plVar6 = (long *)param_2[1];
  if (plVar6[2] == 0) {
    pfVar2 = (float *)*param_2;
    if (plVar6[2] == 0) goto LAB_00dc7fe8;
  }
  else {
                    /* try { // try from 00dc7fa0 to 00dc7fe3 has its CatchHandler @ 00dc8108 */
    FUN_00db56d4(&local_30,2);
    pfVar2 = (float *)*param_2;
    plVar6 = (long *)param_2[1];
    if (local_28 == plVar6[2]) goto LAB_00dc7fe8;
  }
  FUN_00db56d4(&local_30,2);
LAB_00dc7fe8:
  if (0 < local_28) {
    lVar1 = 0;
    pfVar4 = (float *)(local_30 + 4);
    do {
      pfVar3 = (float *)(*plVar6 + plVar6[3] * lVar1 * 4);
      pfVar4[-1] = *pfVar2 + *pfVar3 * pfVar2[2] * pfVar3[1];
      pfVar3 = (float *)(*plVar6 + plVar6[3] * lVar1 * 4);
      lVar1 = lVar1 + 1;
      *pfVar4 = pfVar2[1] + *pfVar3 * pfVar2[3] * pfVar3[1];
      pfVar4 = pfVar4 + 2;
    } while (local_28 != lVar1);
  }
  lVar1 = param_1[2];
  if (0 < lVar1) {
    lVar5 = param_1[3];
    pfVar2 = (float *)*param_1;
    if (lVar5 == 1) {
      fVar7 = *pfVar2;
      pfVar4 = (float *)(local_30 + 4);
      do {
        pfVar3 = pfVar2 + 1;
        lVar1 = lVar1 + -1;
        *pfVar2 = pfVar4[-1] + fVar7;
        fVar7 = *pfVar4 + *pfVar3;
        *pfVar3 = fVar7;
        pfVar4 = pfVar4 + 2;
        pfVar2 = pfVar3;
      } while (lVar1 != 0);
    }
    else {
      pfVar2 = pfVar2 + 1;
      pfVar4 = (float *)(local_30 + 4);
      do {
        lVar1 = lVar1 + -1;
        pfVar2[-1] = pfVar4[-1] + pfVar2[-1];
        *pfVar2 = *pfVar4 + *pfVar2;
        pfVar2 = pfVar2 + lVar5;
        pfVar4 = pfVar4 + 2;
      } while (lVar1 != 0);
    }
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  return param_1;
}


// ==== 00dc8124  FUN_00dc8124  size=2612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00dc8124(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  double *pdVar12;
  byte bVar13;
  long *plVar14;
  undefined8 *puVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 local_108 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 *local_c0;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined8 local_a8;
  
  param_1[0x2d] = 0xbff0000000000000;
  param_1[0x19] = 0x4000000000000000;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  if (param_1[0x15] != 0) {
    uVar7 = FUN_00dc8b88(param_1,0,0);
    param_1[0x2d] = uVar7;
    (**(code **)(*(long *)param_1[0x15] + 0x20))();
  }
  *(undefined4 *)(param_1 + 7) = 0;
  dVar16 = (double)FUN_00dc8e98(param_1);
  plVar14 = (long *)param_1[0x14];
  if (plVar14 != (long *)0x0) {
    FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc81d8 to 00dc81f7 has its CatchHandler @ 00dc8b74 */
    plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
    uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
    FUN_0190cce0(local_108);
    FUN_018f9c4c(plVar14,uVar5);
    FUN_018f7564(plVar14);
    uVar7 = FUN_01910e40(param_1[0x14],"Number of cost terms: ",0x16);
    plVar14 = (long *)FUN_018f9328(uVar7,(long)(param_1[2] - param_1[1]) >> 3);
    FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc8254 to 00dc8273 has its CatchHandler @ 00dc8b70 */
    plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
    uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
    FUN_0190cce0(local_108);
    FUN_018f9c4c(plVar14,uVar5);
    FUN_018f7564(plVar14);
    uVar7 = FUN_01910e40(param_1[0x14],"Number of (dense) variables: ",0x1d);
    plVar14 = (long *)FUN_018f8e88(uVar7,2);
    FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc82c8 to 00dc82e7 has its CatchHandler @ 00dc8b6c */
    plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
    uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
    FUN_0190cce0(local_108);
    FUN_018f9c4c(plVar14,uVar5);
    FUN_018f7564(plVar14);
    plVar14 = (long *)FUN_01910e40(param_1[0x14],"initial error (sq) = ",0x15);
    *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
    plVar14 = (long *)FUN_018f9628(SUB84(dVar16,0));
    FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc8350 to 00dc836f has its CatchHandler @ 00dc8b68 */
    plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
    uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
    FUN_0190cce0(local_108);
    FUN_018f9c4c(plVar14,uVar5);
    FUN_018f7564(plVar14);
  }
  if (dVar16 == 0.0) {
    if (param_1[0x14] != 0) {
      plVar14 = (long *)FUN_01910e40(param_1[0x14],"Converged in 0 iterations",0x19);
      FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc83c8 to 00dc83e7 has its CatchHandler @ 00dc8b64 */
      plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
      FUN_0190cce0(local_108);
      FUN_018f9c4c(plVar14,uVar5);
      FUN_018f7564(plVar14);
    }
    *(undefined4 *)(param_1 + 4) = 3;
    return 1;
  }
  dVar18 = ABS(dVar16);
  param_1[0x24] = *(undefined8 *)param_1[0x1b];
  param_1[0x25] = ((undefined8 *)param_1[0x1b])[3];
  if ((dVar18 < INFINITY) || (dVar18 != INFINITY && dVar18 >= INFINITY)) {
    auVar20 = NEON_fmaxp(*(undefined1 (*) [16])(param_1 + 0x24),
                         *(undefined1 (*) [16])(param_1 + 0x24),8);
    param_1[0x17] = (double)param_1[0x18] * auVar20._0_8_;
    uVar11 = _UNK_00412ae8;
    uVar7 = _DAT_00412ae0;
    puVar1 = param_1 + 0x16;
LAB_00dc85fc:
    do {
      if (*(int *)((long)param_1 + 0x24) <= *(int *)(param_1 + 7)) {
LAB_00dc89e4:
        if (*(int *)(param_1 + 7) <= *(int *)((long)param_1 + 0x24)) goto LAB_00dc8a1c;
        goto LAB_00dc89f4;
      }
      *(int *)(param_1 + 7) = *(int *)(param_1 + 7) + 1;
      uVar8 = FUN_00db6748(puVar1);
      if ((uVar8 & 1) == 0) {
LAB_00dc85cc:
        dVar18 = (double)param_1[0x19];
        param_1[0x17] = dVar18 * (double)param_1[0x17];
        param_1[0x19] = dVar18 + dVar18;
        *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x1a) + 1;
        uVar8 = FUN_00db6964(puVar1);
        if ((uVar8 & 1) != 0) break;
        goto LAB_00dc85fc;
      }
      pdVar12 = (double *)*param_1;
      dVar23 = (double)param_1[0xe];
      dVar24 = (double)param_1[0xf];
      dVar22 = 0.0;
      dVar17 = pdVar12[1];
      dVar18 = *pdVar12;
      pdVar12[1] = dVar24 + dVar17;
      *pdVar12 = dVar23 + dVar18;
      puVar3 = (undefined8 *)param_1[2];
      for (puVar2 = (undefined8 *)param_1[1]; puVar2 != puVar3; puVar2 = puVar2 + 1) {
        puVar15 = (undefined8 *)*puVar2;
        local_ac = 0x3f800000;
        local_e0[0] = 0;
        local_b4 = CONCAT44((float)((double *)puVar15[1])[1],(float)*(double *)puVar15[1]);
        local_d0 = 2;
        local_108[0] = 0;
        uStack_f0 = uVar11;
        local_f8 = uVar7;
        local_c0 = &local_b4;
        (**(code **)(*(long *)*puVar15 + 0xe8))
                  (&local_a8,(long *)*puVar15,&local_c0,local_e0,local_108);
        dVar19 = (double)(float)local_a8 - (double)puVar15[2];
        dVar21 = (double)(float)((ulong)local_a8 >> 0x20) - (double)puVar15[3];
        dVar19 = dVar19 * dVar19 + dVar21 * dVar21;
        if ((ABS(dVar19) != INFINITY) && (!NAN(ABS(dVar19)))) {
          if ((*(char *)(param_1 + 0x2e) == '\0') ||
             ((ulong)((long)(param_1[2] - param_1[1]) >> 3) < 2)) {
LAB_00dc8730:
            if ((long *)param_1[0x15] != (long *)0x0) {
              dVar19 = (double)(**(code **)(*(long *)param_1[0x15] + 0x10))();
            }
          }
          else if (param_1[0x15] != 0) {
            if ((double)param_1[0x2d] * 900.0 < dVar19) goto LAB_00dc8670;
            goto LAB_00dc8730;
          }
          dVar22 = dVar22 + dVar19;
        }
LAB_00dc8670:
      }
      if ((INFINITY <= ABS(dVar22)) && (ABS(dVar22) <= INFINITY)) {
        *(undefined4 *)(param_1 + 4) = 0;
        if (param_1[0x14] != 0) {
          plVar14 = (long *)FUN_01910e40(param_1[0x14]," Cost must not hit NaN values.",0x1e);
          FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc89a4 to 00dc89c3 has its CatchHandler @ 00dc8b58 */
          plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
          uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
          FUN_0190cce0(local_108);
          FUN_018f9c4c(plVar14,uVar5);
          FUN_018f7564(plVar14);
        }
        goto LAB_00dc89e4;
      }
      dVar23 = SQRT(dVar23 * dVar23 + dVar24 * dVar24);
      dVar24 = (dVar16 - dVar22) / (dVar16 + 2.220446049250313e-16);
      if (param_1[0x14] != 0) {
        plVar14 = (long *)FUN_01910e40(param_1[0x14],&DAT_0040b7c9,1);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 3;
        FUN_018f8e88(plVar14,*(undefined4 *)(param_1 + 7));
        plVar14 = (long *)FUN_01910e40(param_1[0x14]," |dx| = ",8);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 8;
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 10;
        FUN_018f9628(SUB84(dVar23,0));
        FUN_018f7564();
        plVar14 = (long *)FUN_01910e40(param_1[0x14]," old error = ",0xd);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
        uVar9 = FUN_018f9628(SUB84(dVar16,0));
        plVar14 = (long *)FUN_01910e40(uVar9," new error = ",0xd);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 0xc;
        uVar9 = FUN_018f9628(SUB84(dVar22,0));
        plVar14 = (long *)FUN_01910e40(uVar9," (",2);
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x10) = 3;
        *(undefined8 *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x18) = 9;
        uVar9 = FUN_018f9628(SUB84(dVar24 * -100.0,0));
        FUN_01910e40(uVar9,"%)\n",3);
      }
      dVar19 = *(double *)param_1[0x1d];
      dVar21 = ((double *)param_1[0x1d])[1];
      dVar19 = (dVar16 - dVar22) /
               (((((double)param_1[0x17] * dVar19 * (double)param_1[0x24] * dVar19 + 0.0) -
                 *(double *)param_1[0x1c] * dVar19) +
                (double)param_1[0x17] * dVar21 * (double)param_1[0x25] * dVar21) -
               ((double *)param_1[0x1c])[1] * dVar21);
      if (dVar19 <= 0.0) {
        pdVar12 = (double *)*param_1;
        pdVar12[1] = dVar17;
        *pdVar12 = dVar18;
        if ((double)param_1[6] <= dVar23) goto LAB_00dc85cc;
LAB_00dc8974:
        uVar5 = 4;
        goto LAB_00dc8a08;
      }
      *(undefined1 *)(param_1 + 0x2c) = 1;
      FUN_00dc8e98(param_1);
      param_1[0x24] = *(undefined8 *)param_1[0x1b];
      param_1[0x25] = ((undefined8 *)param_1[0x1b])[3];
      if ((dVar22 == 0.0) || (ABS(dVar24) < (double)param_1[5])) {
        uVar5 = 3;
        goto LAB_00dc8a08;
      }
      if (dVar23 < (double)param_1[6]) goto LAB_00dc8974;
      dVar16 = dVar19 + dVar19 + -1.0;
      dVar16 = 1.0 - dVar16 * dVar16 * dVar16;
      if (dVar16 <= 0.3333333333333333) {
        dVar16 = 0.3333333333333333;
      }
      param_1[0x17] = dVar16 * (double)param_1[0x17];
      param_1[0x19] = 0x4000000000000000;
      *(undefined4 *)(param_1 + 0x1a) = 0;
      uVar8 = FUN_00db6964(puVar1);
      dVar16 = dVar22;
    } while ((uVar8 & 1) == 0);
    uVar5 = 5;
LAB_00dc8a08:
    *(undefined4 *)(param_1 + 4) = uVar5;
    if (*(int *)((long)param_1 + 0x24) < *(int *)(param_1 + 7)) {
LAB_00dc89f4:
      bVar4 = false;
      *(undefined4 *)(param_1 + 4) = 1;
    }
    else {
LAB_00dc8a1c:
      bVar4 = *(int *)(param_1 + 4) - 3U < 2;
    }
    bVar13 = *(char *)(param_1 + 0x2c) != '\0' | bVar4;
    if (bVar13 == 1) {
      if (param_1[0x14] == 0) {
        return 1;
      }
      uVar7 = FUN_01910e40(param_1[0x14],"Converged. #it = ",0x11);
      uVar7 = FUN_018f8e88(uVar7,*(undefined4 *)(param_1 + 7));
      FUN_01910e40(uVar7,", reason: ",10);
      switch(*(undefined4 *)(param_1 + 4)) {
      case 1:
        uVar7 = param_1[0x14];
        pcVar10 = " Reach maximum iterations. \n";
        uVar11 = 0x1c;
        break;
      default:
        uVar7 = param_1[0x14];
        pcVar10 = " Unknown -- still converged.\n";
        uVar11 = 0x1d;
        break;
      case 3:
        uVar7 = param_1[0x14];
        pcVar10 = " Function tolerance. \n";
        uVar11 = 0x16;
        break;
      case 4:
        uVar7 = param_1[0x14];
        pcVar10 = " Parameter tolerance. \n";
        uVar11 = 0x17;
        break;
      case 5:
        uVar7 = param_1[0x14];
        pcVar10 = " Trust region limit. \n";
        uVar11 = 0x16;
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = 7;
      if (param_1[0x14] == 0) goto LAB_00dc8b00;
      uVar7 = FUN_01910e40(param_1[0x14],"NOT Converged. #it = ",0x15);
      uVar7 = FUN_018f8e88(uVar7,*(undefined4 *)(param_1 + 7));
      pcVar10 = "\n";
      uVar11 = 1;
    }
    FUN_01910e40(uVar7,pcVar10,uVar11);
    FUN_01910e40(param_1[0x14],"\n",1);
  }
  else {
    *(undefined4 *)(param_1 + 4) = 7;
    if (param_1[0x14] != 0) {
      plVar14 = (long *)FUN_01910e40(param_1[0x14]," Cost must not hit NaN values.",0x1e);
      FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc84ac to 00dc84cb has its CatchHandler @ 00dc8b60 */
      plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
      FUN_0190cce0(local_108);
      FUN_018f9c4c(plVar14,uVar5);
      FUN_018f7564(plVar14);
      plVar14 = (long *)FUN_01910e40(param_1[0x14],"NOT Converged. ",0xf);
      FUN_018f668c(local_108,(long)plVar14 + *(long *)(*plVar14 + -0x18));
                    /* try { // try from 00dc8518 to 00dc8537 has its CatchHandler @ 00dc8b5c */
      plVar6 = (long *)FUN_0190cdc8(local_108,PTR_DAT_01997f70);
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
      FUN_0190cce0(local_108);
      FUN_018f9c4c(plVar14,uVar5);
      FUN_018f7564(plVar14);
      return 0;
    }
LAB_00dc8b00:
    bVar13 = 0;
  }
  return bVar13;
}


// ==== 00dc8b88  FUN_00dc8b88  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00dc8b88(long param_1,long *param_2,double *param_3)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  void *__s;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  void *local_f8;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 *local_98;
  undefined8 local_8c;
  undefined4 local_84;
  undefined8 local_78;
  
  lVar8 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  uVar10 = lVar4 - lVar8;
  uVar11 = uVar10 * 0x20000000;
  local_f8 = (void *)0x0;
  local_f0 = (void *)0x0;
  local_e8 = (void *)0x0;
  if (uVar11 == 0) {
    __s = (void *)0x0;
    uVar14 = _UNK_00412ae8;
    uVar5 = _DAT_00412ae0;
  }
  else {
    if ((long)uVar11 < 0) {
                    /* try { // try from 00dc8e4c to 00dc8e53 has its CatchHandler @ 00dc8e5c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_f8);
    }
                    /* try { // try from 00dc8bd8 to 00dc8bdb has its CatchHandler @ 00dc8e5c */
    __s = (void *)FUN_0068b3fc(uVar10 & 0x7ffffffff);
    uVar7 = (lVar8 - lVar4) * 0x20000000;
    pvVar1 = (void *)((long)__s + ((long)(uVar10 * 0x20000000) >> 0x20) * 8);
    uVar3 = uVar11;
    if (0 < (long)uVar11) {
      uVar3 = 1;
    }
    lVar2 = uVar7 + uVar10 * -0x20000000;
    if (lVar2 == 0 || lVar2 < 0 != SBORROW8(uVar7,uVar11)) {
      uVar7 = uVar11;
    }
    local_f8 = __s;
    local_e8 = pvVar1;
    memset(__s,0,uVar3 * (uVar7 >> 0x20) * 8);
    local_f0 = pvVar1;
    uVar14 = _UNK_00412ae8;
    uVar5 = _DAT_00412ae0;
  }
  _DAT_00412ae0 = uVar5;
  _UNK_00412ae8 = uVar14;
  if (lVar8 != lVar4) {
    uVar11 = 0;
    do {
      puVar9 = *(undefined8 **)(lVar8 + uVar11);
      local_84 = 0x3f800000;
      local_b8[0] = 0;
      local_8c = CONCAT44((float)((double *)puVar9[1])[1],(float)*(double *)puVar9[1]);
      local_a8 = 2;
      local_e0[0] = 0;
                    /* try { // try from 00dc8ca4 to 00dc8cb7 has its CatchHandler @ 00dc8e7c */
      local_d0 = uVar5;
      uStack_c8 = uVar14;
      local_98 = &local_8c;
      (**(code **)(*(long *)*puVar9 + 0xe8))(&local_78,(long *)*puVar9,&local_98,local_b8,local_e0);
      dVar13 = (double)(float)local_78 - (double)puVar9[2];
      dVar15 = (double)(float)((ulong)local_78 >> 0x20) - (double)puVar9[3];
      dVar13 = dVar13 * dVar13 + dVar15 * dVar15;
      dVar15 = dVar13;
      if (INFINITY <= ABS(dVar13)) {
        dVar15 = NAN;
      }
      if (ABS(dVar13) <= INFINITY) {
        dVar13 = dVar15;
      }
      *(double *)((long)local_f8 + uVar11) = dVar13;
      uVar11 = uVar11 + 8;
      __s = local_f8;
    } while (uVar10 != uVar11);
  }
  uVar6 = (uint)(uVar10 >> 3);
  if ((int)uVar6 < 0) {
    uVar6 = uVar6 + 1;
  }
                    /* try { // try from 00dc8d18 to 00dc8d27 has its CatchHandler @ 00dc8e58 */
  FUN_00753960(__s,(void *)((long)__s + (long)((int)uVar6 >> 1) * 8),local_f0,local_e0);
  dVar13 = *(double *)((long)local_f8 + ((long)((ulong)uVar6 << 0x20) >> 0x21) * 8);
  uVar14 = 0;
                    /* try { // try from 00dc8d48 to 00dc8d4f has its CatchHandler @ 00dc8e54 */
  if (((param_2 != (long *)0x0) && (param_3 != (double *)0x0)) &&
     (FUN_007a3b40(param_2,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3),
     *(long *)(param_1 + 0x10) != *(long *)(param_1 + 8))) {
    uVar10 = 0;
    do {
      uVar11 = param_2[1];
      dVar16 = *param_3;
      dVar15 = *(double *)((long)local_f8 + uVar10 * 8);
      if (uVar11 == param_2[2] * 0x40) {
        if ((long)(uVar11 + 1) < 0) {
                    /* try { // try from 00dc8e44 to 00dc8e4b has its CatchHandler @ 00dc8e78 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_2);
        }
        if (uVar11 < 0x3fffffffffffffff) {
          uVar7 = param_2[2] << 7;
          uVar11 = uVar11 + 0x40 & 0xffffffffffffffc0;
          if (uVar11 <= uVar7) {
            uVar11 = uVar7;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
                    /* try { // try from 00dc8dd0 to 00dc8dd7 has its CatchHandler @ 00dc8e74 */
        FUN_007a3b40(param_2,uVar11);
        uVar11 = param_2[1];
      }
      lVar8 = *param_2;
      param_2[1] = uVar11 + 1;
      uVar7 = uVar11 >> 6;
      uVar11 = 1L << (uVar11 & 0x3f);
      if (dVar13 * dVar16 <= dVar15) {
        uVar11 = *(ulong *)(lVar8 + uVar7 * 8) & (uVar11 ^ 0xffffffffffffffff);
      }
      else {
        uVar11 = *(ulong *)(lVar8 + uVar7 * 8) | uVar11;
      }
      *(ulong *)(lVar8 + uVar7 * 8) = uVar11;
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3));
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  auVar12._8_8_ = uVar14;
  auVar12._0_8_ = dVar13;
  return auVar12;
}


// ==== 00dc8e98  FUN_00dc8e98  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00dc8e98(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  undefined8 local_f8 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 *local_d0 [2];
  undefined8 local_c0;
  undefined8 *local_b0;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined1 local_98 [24];
  undefined1 local_78 [8];
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  if (puVar4 == puVar1) {
    dVar15 = 0.0;
    uVar16 = 0;
  }
  else {
    dVar15 = 0.0;
    uVar16 = 0;
    do {
      puVar5 = (undefined8 *)*puVar4;
      local_9c = 0x3f800000;
      local_a4 = CONCAT44((float)((double *)puVar5[1])[1],(float)*(double *)puVar5[1]);
      local_c0 = 2;
      local_f8[0] = 0;
      uStack_e0 = uVar3;
      local_e8 = uVar2;
      local_d0[0] = local_98;
      local_b0 = &local_a4;
      (**(code **)(*(long *)*puVar5 + 0xe8))(local_78,(long *)*puVar5,&local_b0,local_d0,local_f8);
      *(double *)(param_1 + 0x88) = (double)SUB84(local_98._0_8_,4);
      *(double *)(param_1 + 0x80) = (double)(float)local_98._0_8_;
      *(double *)(param_1 + 0x98) = (double)SUB84(local_98._8_8_,4);
      *(double *)(param_1 + 0x90) = (double)(float)local_98._8_8_;
      dVar11 = (double)local_78._0_4_ - (double)puVar5[2];
      dVar13 = (double)local_78._4_4_ - (double)puVar5[3];
      dVar17 = dVar11 * dVar11 + dVar13 * dVar13;
      if ((ABS(dVar17) != INFINITY) && (!NAN(ABS(dVar17)))) {
        if ((*(char *)(param_1 + 0x170) == '\0') ||
           ((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) < 2)) {
LAB_00dc9074:
          dVar7 = 1.0;
          if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
            uVar6 = SUB84(dVar17,0);
            dVar17 = (double)(**(code **)(**(long **)(param_1 + 0xa8) + 0x10))(uVar6);
            if (*(long **)(param_1 + 0xa8) == (long *)0x0) goto LAB_00dc90a8;
            dVar7 = (double)(**(code **)(**(long **)(param_1 + 0xa8) + 0x28))(uVar6);
          }
        }
        else {
          if (*(long *)(param_1 + 0xa8) != 0) {
            if (*(double *)(param_1 + 0x168) * 900.0 < dVar17) goto LAB_00dc8fa0;
            goto LAB_00dc9074;
          }
LAB_00dc90a8:
          dVar7 = 1.0;
        }
        dVar15 = dVar15 + dVar17;
        uVar16 = 0;
        dVar17 = *(double *)(param_1 + 0x80) * dVar7;
        dVar9 = *(double *)(param_1 + 0x88) * dVar7;
        dVar10 = *(double *)(param_1 + 0x90) * dVar7;
        dVar12 = *(double *)(param_1 + 0x98) * dVar7;
        *(double *)(param_1 + 0x88) = dVar9;
        *(double *)(param_1 + 0x80) = dVar17;
        *(double *)(param_1 + 0x98) = dVar12;
        *(double *)(param_1 + 0x90) = dVar10;
        *(double *)(param_1 + 0x40) = *(double *)(param_1 + 0x40) + dVar17 * dVar17 + dVar9 * dVar9;
        dVar14 = dVar10 * dVar17 + dVar12 * dVar9;
        *(double *)(param_1 + 0x58) =
             *(double *)(param_1 + 0x58) + dVar10 * dVar10 + dVar12 * dVar12;
        *(double *)(param_1 + 0x60) =
             *(double *)(param_1 + 0x60) + dVar17 * dVar11 * dVar7 + dVar9 * dVar13 * dVar7;
        *(double *)(param_1 + 0x50) = *(double *)(param_1 + 0x50) + dVar14;
        *(double *)(param_1 + 0x48) = *(double *)(param_1 + 0x48) + dVar14;
        *(double *)(param_1 + 0x68) =
             *(double *)(param_1 + 0x68) + dVar10 * dVar11 * dVar7 + dVar12 * dVar13 * dVar7;
      }
LAB_00dc8fa0:
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  auVar8._8_8_ = uVar16;
  auVar8._0_8_ = dVar15;
  return auVar8;
}


// ==== 00dc90e0  FUN_00dc90e0  size=2364

byte FUN_00dc90e0(long *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  double *pdVar7;
  byte bVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_a8 [8];
  
  param_1[0x2d] = -0x4010000000000000;
  param_1[0x19] = 0x4000000000000000;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  if (param_1[0x15] != 0) {
    lVar10 = FUN_00dc9a4c(param_1,0,0);
    param_1[0x2d] = lVar10;
    (**(code **)(*(long *)param_1[0x15] + 0x20))();
  }
  *(undefined4 *)(param_1 + 7) = 0;
  dVar11 = (double)FUN_00dc9d54(param_1);
  plVar9 = (long *)param_1[0x14];
  if (plVar9 != (long *)0x0) {
    FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9194 to 00dc91b3 has its CatchHandler @ 00dc9a38 */
    plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar9,uVar2);
    FUN_018f7564(plVar9);
    uVar4 = FUN_01910e40(param_1[0x14],"Number of cost terms: ",0x16);
    plVar9 = (long *)FUN_018f9328(uVar4,param_1[2] - param_1[1] >> 3);
    FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9210 to 00dc922f has its CatchHandler @ 00dc9a34 */
    plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar9,uVar2);
    FUN_018f7564(plVar9);
    uVar4 = FUN_01910e40(param_1[0x14],"Number of (dense) variables: ",0x1d);
    plVar9 = (long *)FUN_018f8e88(uVar4,2);
    FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9284 to 00dc92a3 has its CatchHandler @ 00dc9a30 */
    plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar9,uVar2);
    FUN_018f7564(plVar9);
    plVar9 = (long *)FUN_01910e40(param_1[0x14],"initial error (sq) = ",0x15);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 0xc;
    plVar9 = (long *)FUN_018f9628(dVar11);
    FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc930c to 00dc932b has its CatchHandler @ 00dc9a2c */
    plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar9,uVar2);
    FUN_018f7564(plVar9);
  }
  if (dVar11 == 0.0) {
    if (param_1[0x14] != 0) {
      plVar9 = (long *)FUN_01910e40(param_1[0x14],"Converged in 0 iterations",0x19);
      FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9384 to 00dc93a3 has its CatchHandler @ 00dc9a28 */
      plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar9,uVar2);
      FUN_018f7564(plVar9);
    }
    *(undefined4 *)(param_1 + 4) = 3;
    return 1;
  }
  dVar14 = ABS(dVar11);
  param_1[0x24] = *(long *)param_1[0x1b];
  param_1[0x25] = ((long *)param_1[0x1b])[3];
  if ((dVar14 < INFINITY) || (dVar14 != INFINITY && dVar14 >= INFINITY)) {
    auVar16 = NEON_fmaxp(*(undefined1 (*) [16])(param_1 + 0x24),
                         *(undefined1 (*) [16])(param_1 + 0x24),8);
    plVar9 = param_1 + 0x16;
    param_1[0x17] = (long)((double)param_1[0x18] * auVar16._0_8_);
LAB_00dc95bc:
    do {
      if (*(int *)((long)param_1 + 0x24) <= (int)param_1[7]) {
LAB_00dc98a8:
        if (*(int *)((long)param_1 + 0x24) < (int)param_1[7]) goto LAB_00dc98b8;
        goto LAB_00dc98e0;
      }
      *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      uVar5 = FUN_00db6748(plVar9);
      if ((uVar5 & 1) != 0) {
        pdVar7 = (double *)*param_1;
        dVar13 = pdVar7[1];
        dVar14 = *pdVar7;
        dVar19 = SUB168(*(undefined1 (*) [16])(param_1 + 0xe),8);
        dVar18 = SUB168(*(undefined1 (*) [16])(param_1 + 0xe),0);
        pdVar7[1] = dVar19 + dVar13;
        *pdVar7 = dVar18 + dVar14;
        dVar12 = (double)FUN_00dc9f88(param_1);
        if ((INFINITY <= ABS(dVar12)) && (ABS(dVar12) <= INFINITY)) {
          *(undefined4 *)(param_1 + 4) = 0;
          if (param_1[0x14] != 0) {
            plVar9 = (long *)FUN_01910e40(param_1[0x14]," Cost must not hit NaN values.",0x1e);
            FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9868 to 00dc9887 has its CatchHandler @ 00dc9a1c */
            plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
            uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
            FUN_0190cce0(auStack_a8);
            FUN_018f9c4c(plVar9,uVar2);
            FUN_018f7564(plVar9);
          }
          goto LAB_00dc98a8;
        }
        dVar18 = SQRT(dVar18 * dVar18 + dVar19 * dVar19);
        dVar19 = (dVar11 - dVar12) / (dVar11 + 2.220446049250313e-16);
        if (param_1[0x14] != 0) {
          plVar3 = (long *)FUN_01910e40(param_1[0x14],&DAT_0040b7c9,1);
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18) = 3;
          FUN_018f8e88(plVar3,(int)param_1[7]);
          plVar3 = (long *)FUN_01910e40(param_1[0x14]," |dx| = ",8);
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x10) = 8;
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18) = 10;
          FUN_018f9628(dVar18);
          FUN_018f7564();
          plVar3 = (long *)FUN_01910e40(param_1[0x14]," old error = ",0xd);
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18) = 0xc;
          uVar4 = FUN_018f9628(dVar11);
          plVar3 = (long *)FUN_01910e40(uVar4," new error = ",0xd);
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18) = 0xc;
          uVar4 = FUN_018f9628(dVar12);
          plVar3 = (long *)FUN_01910e40(uVar4," (",2);
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x10) = 3;
          *(undefined8 *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x18) = 9;
          uVar4 = FUN_018f9628(dVar19 * -100.0);
          FUN_01910e40(uVar4,"%)\n",3);
        }
        dVar15 = *(double *)param_1[0x1d];
        dVar17 = ((double *)param_1[0x1d])[1];
        dVar15 = (dVar11 - dVar12) /
                 (((((double)param_1[0x17] * dVar15 * (double)param_1[0x24] * dVar15 + 0.0) -
                   *(double *)param_1[0x1c] * dVar15) +
                  (double)param_1[0x17] * dVar17 * (double)param_1[0x25] * dVar17) -
                 ((double *)param_1[0x1c])[1] * dVar17);
        if (dVar15 <= 0.0) {
          pdVar7 = (double *)*param_1;
          pdVar7[1] = dVar13;
          *pdVar7 = dVar14;
          if ((double)param_1[6] <= dVar18) goto LAB_00dc958c;
        }
        else {
          *(undefined1 *)(param_1 + 0x2c) = 1;
          FUN_00dc9d54(param_1);
          param_1[0x24] = *(long *)param_1[0x1b];
          param_1[0x25] = ((long *)param_1[0x1b])[3];
          if ((dVar12 == 0.0) || (ABS(dVar19) < (double)param_1[5])) {
            uVar2 = 3;
            goto LAB_00dc98cc;
          }
          if ((double)param_1[6] <= dVar18) {
            dVar11 = dVar15 + dVar15 + -1.0;
            dVar11 = 1.0 - dVar11 * dVar11 * dVar11;
            if (dVar11 <= 0.3333333333333333) {
              dVar11 = 0.3333333333333333;
            }
            param_1[0x17] = (long)(dVar11 * (double)param_1[0x17]);
            param_1[0x19] = 0x4000000000000000;
            *(undefined4 *)(param_1 + 0x1a) = 0;
            uVar5 = FUN_00db6964(plVar9);
            dVar11 = dVar12;
            if ((uVar5 & 1) != 0) break;
            goto LAB_00dc95bc;
          }
        }
        uVar2 = 4;
        goto LAB_00dc98cc;
      }
LAB_00dc958c:
      dVar14 = (double)param_1[0x19];
      param_1[0x17] = (long)(dVar14 * (double)param_1[0x17]);
      param_1[0x19] = (long)(dVar14 + dVar14);
      *(int *)(param_1 + 0x1a) = (int)param_1[0x1a] + 1;
      uVar5 = FUN_00db6964(plVar9);
    } while ((uVar5 & 1) == 0);
    uVar2 = 5;
LAB_00dc98cc:
    *(undefined4 *)(param_1 + 4) = uVar2;
    if (*(int *)((long)param_1 + 0x24) < (int)param_1[7]) {
LAB_00dc98b8:
      bVar1 = false;
      *(undefined4 *)(param_1 + 4) = 1;
    }
    else {
LAB_00dc98e0:
      bVar1 = (int)param_1[4] - 3U < 2;
    }
    bVar8 = (char)param_1[0x2c] != '\0' | bVar1;
    if (bVar8 == 1) {
      if (param_1[0x14] == 0) {
        return 1;
      }
      uVar4 = FUN_01910e40(param_1[0x14],"Converged. #it = ",0x11);
      uVar4 = FUN_018f8e88(uVar4,(int)param_1[7]);
      FUN_01910e40(uVar4,", reason: ",10);
      switch((int)param_1[4]) {
      case 1:
        lVar10 = param_1[0x14];
        pcVar6 = " Reach maximum iterations. \n";
        uVar4 = 0x1c;
        break;
      default:
        lVar10 = param_1[0x14];
        pcVar6 = " Unknown -- still converged.\n";
        uVar4 = 0x1d;
        break;
      case 3:
        lVar10 = param_1[0x14];
        pcVar6 = " Function tolerance. \n";
        uVar4 = 0x16;
        break;
      case 4:
        lVar10 = param_1[0x14];
        pcVar6 = " Parameter tolerance. \n";
        uVar4 = 0x17;
        break;
      case 5:
        lVar10 = param_1[0x14];
        pcVar6 = " Trust region limit. \n";
        uVar4 = 0x16;
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = 7;
      if (param_1[0x14] == 0) goto LAB_00dc99c4;
      uVar4 = FUN_01910e40(param_1[0x14],"NOT Converged. #it = ",0x15);
      lVar10 = FUN_018f8e88(uVar4,(int)param_1[7]);
      pcVar6 = "\n";
      uVar4 = 1;
    }
    FUN_01910e40(lVar10,pcVar6,uVar4);
    FUN_01910e40(param_1[0x14],"\n",1);
  }
  else {
    *(undefined4 *)(param_1 + 4) = 7;
    if (param_1[0x14] != 0) {
      plVar9 = (long *)FUN_01910e40(param_1[0x14]," Cost must not hit NaN values.",0x1e);
      FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc9468 to 00dc9487 has its CatchHandler @ 00dc9a24 */
      plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar9,uVar2);
      FUN_018f7564(plVar9);
      plVar9 = (long *)FUN_01910e40(param_1[0x14],"NOT Converged. ",0xf);
      FUN_018f668c(auStack_a8,(long)plVar9 + *(long *)(*plVar9 + -0x18));
                    /* try { // try from 00dc94d4 to 00dc94f3 has its CatchHandler @ 00dc9a20 */
      plVar3 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar9,uVar2);
      FUN_018f7564(plVar9);
      return 0;
    }
LAB_00dc99c4:
    bVar8 = 0;
  }
  return bVar8;
}


// ==== 00dc9a4c  FUN_00dc9a4c  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00dc9a4c(long param_1,long *param_2,double *param_3)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  void *__s;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  void *local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 *local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  double local_90;
  double dStack_88;
  
  lVar8 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  uVar10 = lVar4 - lVar8;
  uVar11 = uVar10 * 0x20000000;
  local_118 = (void *)0x0;
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  if (uVar11 == 0) {
    __s = (void *)0x0;
    uVar14 = _UNK_00412ae8;
    uVar5 = _DAT_00412ae0;
  }
  else {
    if ((long)uVar11 < 0) {
                    /* try { // try from 00dc9d08 to 00dc9d0f has its CatchHandler @ 00dc9d18 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_118);
    }
                    /* try { // try from 00dc9a9c to 00dc9a9f has its CatchHandler @ 00dc9d18 */
    __s = (void *)FUN_0068b3fc(uVar10 & 0x7ffffffff);
    uVar7 = (lVar8 - lVar4) * 0x20000000;
    pvVar1 = (void *)((long)__s + ((long)(uVar10 * 0x20000000) >> 0x20) * 8);
    uVar3 = uVar11;
    if (0 < (long)uVar11) {
      uVar3 = 1;
    }
    lVar2 = uVar7 + uVar10 * -0x20000000;
    if (lVar2 == 0 || lVar2 < 0 != SBORROW8(uVar7,uVar11)) {
      uVar7 = uVar11;
    }
    local_118 = __s;
    local_108 = pvVar1;
    memset(__s,0,uVar3 * (uVar7 >> 0x20) * 8);
    local_110 = pvVar1;
    uVar14 = _UNK_00412ae8;
    uVar5 = _DAT_00412ae0;
  }
  _DAT_00412ae0 = uVar5;
  _UNK_00412ae8 = uVar14;
  if (lVar8 != lVar4) {
    uVar11 = 0;
    do {
      puVar9 = *(undefined8 **)(lVar8 + uVar11);
      uStack_a0 = ((undefined8 *)puVar9[1])[1];
      local_a8 = *(undefined8 *)puVar9[1];
      local_98 = 0x3ff0000000000000;
      local_d8[0] = 0;
      local_c8 = 2;
      local_100[0] = 0;
                    /* try { // try from 00dc9b64 to 00dc9b77 has its CatchHandler @ 00dc9d38 */
      local_f0 = uVar5;
      uStack_e8 = uVar14;
      local_b8[0] = &local_a8;
      (**(code **)(*(long *)*puVar9 + 0xe8))(&local_90,(long *)*puVar9,local_b8,local_d8,local_100);
      dVar13 = (local_90 - (double)puVar9[2]) * (local_90 - (double)puVar9[2]) +
               (dStack_88 - (double)puVar9[3]) * (dStack_88 - (double)puVar9[3]);
      dVar15 = dVar13;
      if (INFINITY <= ABS(dVar13)) {
        dVar15 = NAN;
      }
      if (ABS(dVar13) <= INFINITY) {
        dVar13 = dVar15;
      }
      *(double *)((long)local_118 + uVar11) = dVar13;
      uVar11 = uVar11 + 8;
      __s = local_118;
    } while (uVar10 != uVar11);
  }
  uVar6 = (uint)(uVar10 >> 3);
  if ((int)uVar6 < 0) {
    uVar6 = uVar6 + 1;
  }
                    /* try { // try from 00dc9bd4 to 00dc9be3 has its CatchHandler @ 00dc9d14 */
  FUN_00753960(__s,(void *)((long)__s + (long)((int)uVar6 >> 1) * 8),local_110,local_b8);
  dVar13 = *(double *)((long)local_118 + ((long)((ulong)uVar6 << 0x20) >> 0x21) * 8);
  uVar14 = 0;
                    /* try { // try from 00dc9c04 to 00dc9c0b has its CatchHandler @ 00dc9d10 */
  if (((param_2 != (long *)0x0) && (param_3 != (double *)0x0)) &&
     (FUN_007a3b40(param_2,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3),
     *(long *)(param_1 + 0x10) != *(long *)(param_1 + 8))) {
    uVar10 = 0;
    do {
      uVar11 = param_2[1];
      dVar16 = *param_3;
      dVar15 = *(double *)((long)local_118 + uVar10 * 8);
      if (uVar11 == param_2[2] * 0x40) {
        if ((long)(uVar11 + 1) < 0) {
                    /* try { // try from 00dc9d00 to 00dc9d07 has its CatchHandler @ 00dc9d34 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_2);
        }
        if (uVar11 < 0x3fffffffffffffff) {
          uVar7 = param_2[2] << 7;
          uVar11 = uVar11 + 0x40 & 0xffffffffffffffc0;
          if (uVar11 <= uVar7) {
            uVar11 = uVar7;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
                    /* try { // try from 00dc9c8c to 00dc9c93 has its CatchHandler @ 00dc9d30 */
        FUN_007a3b40(param_2,uVar11);
        uVar11 = param_2[1];
      }
      lVar8 = *param_2;
      param_2[1] = uVar11 + 1;
      uVar7 = uVar11 >> 6;
      uVar11 = 1L << (uVar11 & 0x3f);
      if (dVar13 * dVar16 <= dVar15) {
        uVar11 = *(ulong *)(lVar8 + uVar7 * 8) & (uVar11 ^ 0xffffffffffffffff);
      }
      else {
        uVar11 = *(ulong *)(lVar8 + uVar7 * 8) | uVar11;
      }
      *(ulong *)(lVar8 + uVar7 * 8) = uVar11;
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3));
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  auVar12._8_8_ = uVar14;
  auVar12._0_8_ = dVar13;
  return auVar12;
}


// ==== 00dc9d54  FUN_00dc9d54  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00dc9d54(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 local_130 [2];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 *local_108 [2];
  undefined8 local_f8;
  undefined8 *local_e8 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  double local_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  if (puVar4 == puVar1) {
    dVar14 = 0.0;
    uVar15 = 0;
  }
  else {
    dVar14 = 0.0;
    uVar15 = 0;
    do {
      puVar5 = (undefined8 *)*puVar4;
      uStack_d0 = ((undefined8 *)puVar5[1])[1];
      local_d8 = *(undefined8 *)puVar5[1];
      local_c8 = 0x3ff0000000000000;
      local_f8 = 2;
      local_130[0] = 0;
      uStack_118 = uVar3;
      local_120 = uVar2;
      local_108[0] = &uStack_b0;
      local_e8[0] = &local_d8;
      (**(code **)(*(long *)*puVar5 + 0xe8))(&local_c0,(long *)*puVar5,local_e8,local_108,local_130)
      ;
      *(undefined8 *)(param_1 + 0x88) = uStack_a8;
      *(undefined8 *)(param_1 + 0x80) = uStack_b0;
      *(undefined8 *)(param_1 + 0x98) = uStack_98;
      *(undefined8 *)(param_1 + 0x90) = local_a0;
      dVar10 = local_c0 - (double)puVar5[2];
      dVar12 = dStack_b8 - (double)puVar5[3];
      dVar16 = dVar10 * dVar10 + dVar12 * dVar12;
      if ((ABS(dVar16) != INFINITY) && (!NAN(ABS(dVar16)))) {
        dVar7 = dVar16;
        if ((*(char *)(param_1 + 0x170) == '\0') ||
           ((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) < 2)) {
LAB_00dc9f1c:
          dVar6 = 1.0;
          if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
            dVar7 = (double)(**(code **)(**(long **)(param_1 + 0xa8) + 0x10))(dVar16);
            if (*(long **)(param_1 + 0xa8) == (long *)0x0) goto LAB_00dc9f50;
            dVar6 = (double)(**(code **)(**(long **)(param_1 + 0xa8) + 0x28))(dVar16);
          }
        }
        else {
          if (*(long *)(param_1 + 0xa8) != 0) {
            if (*(double *)(param_1 + 0x168) * 900.0 < dVar16) goto LAB_00dc9e5c;
            goto LAB_00dc9f1c;
          }
LAB_00dc9f50:
          dVar6 = 1.0;
        }
        dVar14 = dVar14 + dVar7;
        uVar15 = 0;
        dVar16 = *(double *)(param_1 + 0x80) * dVar6;
        dVar7 = *(double *)(param_1 + 0x88) * dVar6;
        dVar9 = *(double *)(param_1 + 0x90) * dVar6;
        dVar11 = *(double *)(param_1 + 0x98) * dVar6;
        *(double *)(param_1 + 0x88) = dVar7;
        *(double *)(param_1 + 0x80) = dVar16;
        *(double *)(param_1 + 0x98) = dVar11;
        *(double *)(param_1 + 0x90) = dVar9;
        *(double *)(param_1 + 0x40) = *(double *)(param_1 + 0x40) + dVar16 * dVar16 + dVar7 * dVar7;
        dVar13 = dVar9 * dVar16 + dVar11 * dVar7;
        *(double *)(param_1 + 0x58) = *(double *)(param_1 + 0x58) + dVar9 * dVar9 + dVar11 * dVar11;
        *(double *)(param_1 + 0x60) =
             *(double *)(param_1 + 0x60) + dVar16 * dVar10 * dVar6 + dVar7 * dVar12 * dVar6;
        *(double *)(param_1 + 0x50) = *(double *)(param_1 + 0x50) + dVar13;
        *(double *)(param_1 + 0x48) = *(double *)(param_1 + 0x48) + dVar13;
        *(double *)(param_1 + 0x68) =
             *(double *)(param_1 + 0x68) + dVar9 * dVar10 * dVar6 + dVar11 * dVar12 * dVar6;
      }
LAB_00dc9e5c:
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  auVar8._8_8_ = uVar15;
  auVar8._0_8_ = dVar14;
  return auVar8;
}


// ==== 00dc9f88  FUN_00dc9f88  size=344

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00dc9f88(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  undefined8 uVar9;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 *local_98 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  double local_70;
  double dStack_68;
  
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 == puVar1) {
    dVar8 = 0.0;
    uVar9 = 0;
  }
  else {
    dVar8 = 0.0;
    uVar9 = 0;
    do {
      puVar5 = (undefined8 *)*puVar4;
      uStack_80 = ((undefined8 *)puVar5[1])[1];
      local_88 = *(undefined8 *)puVar5[1];
      local_78 = 0x3ff0000000000000;
      local_b8[0] = 0;
      local_a8 = 2;
      local_e0[0] = 0;
      uStack_c8 = uVar3;
      local_d0 = uVar2;
      local_98[0] = &local_88;
      (**(code **)(*(long *)*puVar5 + 0xe8))(&local_70,(long *)*puVar5,local_98,local_b8,local_e0);
      dVar6 = (local_70 - (double)puVar5[2]) * (local_70 - (double)puVar5[2]) +
              (dStack_68 - (double)puVar5[3]) * (dStack_68 - (double)puVar5[3]);
      if ((ABS(dVar6) != INFINITY) && (!NAN(ABS(dVar6)))) {
        if ((*(char *)(param_1 + 0x170) == '\0') ||
           ((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) < 2)) {
LAB_00dca0a0:
          if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
            dVar6 = (double)(**(code **)(**(long **)(param_1 + 0xa8) + 0x10))();
          }
        }
        else if (*(long *)(param_1 + 0xa8) != 0) {
          if (*(double *)(param_1 + 0x168) * 900.0 < dVar6) goto LAB_00dc9fe8;
          goto LAB_00dca0a0;
        }
        dVar8 = dVar8 + dVar6;
        uVar9 = 0;
      }
LAB_00dc9fe8:
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  auVar7._8_8_ = uVar9;
  auVar7._0_8_ = dVar8;
  return auVar7;
}


// ==== 00dca0e0  FUN_00dca0e0  size=308

void FUN_00dca0e0(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined *puVar9;
  long *plVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  plVar10 = (long *)FUN_0068b3fc(0x58);
  uVar3 = *param_2;
  pdVar11 = *(double **)*param_3;
  dVar4 = *pdVar11;
  dVar5 = pdVar11[1];
  dVar12 = pdVar11[3];
  dVar6 = pdVar11[2];
  dVar17 = pdVar11[5];
  dVar15 = pdVar11[4];
  dVar13 = pdVar11[7];
  dVar7 = pdVar11[6];
  dVar14 = pdVar11[9];
  dVar8 = pdVar11[8];
  dVar16 = pdVar11[10];
  lVar1 = *param_4;
  lVar2 = param_4[1];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)((long)plVar10 + 0x14) = 0;
  puVar9 = PTR_DAT_019a1968;
  plVar10[7] = CONCAT44((float)dVar14,(float)dVar8);
  *plVar10 = (long)(puVar9 + 0x10);
  *(float *)(plVar10 + 8) = (float)dVar16;
  plVar10[4] = CONCAT44((float)dVar12,(float)dVar6);
  plVar10[3] = CONCAT44((float)dVar5,(float)dVar4);
  plVar10[6] = CONCAT44((float)dVar13,(float)dVar7);
  plVar10[5] = CONCAT44((float)dVar17,(float)dVar15);
  *(float *)(plVar10 + 1) = 1.0 / (float)dVar4;
  *(undefined4 *)((long)plVar10 + 0xc) = 0x7f7fffff;
  *(undefined4 *)(plVar10 + 2) = uVar3;
                    /* try { // try from 00dca1d0 to 00dca1e7 has its CatchHandler @ 00dca214 */
  FUN_00d3e0a0(plVar10);
  (**(code **)(*plVar10 + 0xa8))(plVar10);
  plVar10[9] = lVar1;
  plVar10[10] = lVar2;
  puVar9 = PTR_DAT_019a1978;
  *param_1 = plVar10;
  *plVar10 = (long)(puVar9 + 0x10);
  return;
}


// ==== 00dca254  FUN_00dca254  size=80

void FUN_00dca254(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[10];
  *param_1 = (long)(PTR_DAT_019a1970 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00dca2a4  FUN_00dca2a4  size=60

void FUN_00dca2a4(undefined8 *param_1,long param_2)

{
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x10);
  FUN_00dca9e8(&local_18,&local_1c,param_2 + 0x18,param_2 + 0x48);
  *param_1 = local_18;
  return;
}


// ==== 00dca2e0  FUN_00dca2e0  size=200

void FUN_00dca2e0(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  plVar4 = (long *)FUN_0068b3fc(0x58);
  lVar1 = *(long *)(param_2 + 0x48);
  lVar2 = *(long *)(param_2 + 0x50);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar4 + 2) = uVar6;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)(PTR_DAT_019a1968 + 0x10);
  lVar5 = *(long *)(param_2 + 0x18);
  plVar4[4] = *(long *)(param_2 + 0x20);
  plVar4[3] = lVar5;
  lVar7 = *(long *)(param_2 + 0x28);
  plVar4[6] = *(long *)(param_2 + 0x30);
  plVar4[5] = lVar7;
  plVar4[7] = *(long *)(param_2 + 0x38);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  *(float *)(plVar4 + 1) = 1.0 / (float)lVar5;
  *(undefined4 *)((long)plVar4 + 0xc) = 0x7f7fffff;
  *(undefined4 *)(plVar4 + 8) = uVar6;
                    /* try { // try from 00dca364 to 00dca37b has its CatchHandler @ 00dca3a8 */
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  plVar4[9] = lVar1;
  plVar4[10] = lVar2;
  puVar3 = PTR_DAT_019a1978;
  *param_1 = plVar4;
  *plVar4 = (long)(puVar3 + 0x10);
  return;
}


// ==== 00dca3e8  FUN_00dca3e8  size=232

void FUN_00dca3e8(long param_1,int *param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  
  FUN_00db715c(*(undefined4 *)(param_1 + 0xc),param_2,param_1 + 0x18,param_3,param_4,0);
  iVar1 = *param_2;
  if (0 < iVar1) {
    lVar3 = *(long *)(param_1 + 0x48);
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(param_4 + 8) + lVar2) != '\0') {
        lVar4 = lVar2 * 4;
        fStack_44 = *(float *)(lVar3 + 0x20);
        local_48 = *(float *)(*(long *)(param_3 + 8) + lVar4) / fStack_44;
        fStack_44 = *(float *)(*(long *)(param_3 + 0x10) + lVar4) / fStack_44;
        FUN_01772758(&local_50,lVar3 + 8,&local_48,0);
        *(float *)(*(long *)(param_3 + 8) + lVar4) =
             local_50 + *(float *)(*(long *)(param_3 + 8) + lVar4);
        *(float *)(*(long *)(param_3 + 0x10) + lVar4) =
             local_4c + *(float *)(*(long *)(param_3 + 0x10) + lVar4);
        iVar1 = *param_2;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  return;
}


// ==== 00dca4d0  FUN_00dca4d0  size=800

void FUN_00dca4d0(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [12];
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar42 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  float local_88;
  float local_84;
  float local_38;
  float fStack_34;
  undefined1 auVar43 [16];
  
  *param_3 = *param_2;
  if (0 < *param_2) {
    fVar49 = (float)*(undefined8 *)(param_1 + 0x20);
    iVar1 = 0;
    auVar37 = NEON_fmov(0x3f800000,4);
    fVar47 = (float)*(undefined8 *)(param_1 + 0x18);
    fVar48 = (float)*(undefined8 *)(param_1 + 0x1c);
    fVar50 = (float)*(undefined8 *)(param_1 + 0x24);
    fVar51 = (float)*(undefined8 *)(param_1 + 0x28);
    fVar52 = (float)*(undefined8 *)(param_1 + 0x2c);
    fVar53 = (float)*(undefined8 *)(param_1 + 0x30);
    fVar54 = (float)*(undefined8 *)(param_1 + 0x34);
    fVar55 = (float)*(undefined8 *)(param_1 + 0x38);
    fVar56 = (float)*(undefined8 *)(param_1 + 0x3c);
    fVar57 = (float)*(undefined8 *)(param_1 + 0x40);
    auVar58 = NEON_fmov(0x40400000,4);
    pfVar2 = *(float **)(param_3 + 4);
    puVar3 = *(undefined8 **)(param_3 + 2);
    pauVar4 = *(undefined1 (**) [16])(param_2 + 6);
    puVar5 = *(undefined8 **)(param_2 + 4);
    pfVar6 = *(float **)(param_2 + 2);
    do {
      auVar15 = *pauVar4;
      auVar21 = NEON_frecpe(auVar15,4);
      auVar29 = NEON_frecps(auVar15,auVar21,4);
      auVar22._0_4_ = auVar21._0_4_ * auVar29._0_4_;
      auVar22._4_4_ = auVar21._4_4_ * auVar29._4_4_;
      auVar22._8_4_ = auVar21._8_4_ * auVar29._8_4_;
      auVar22._12_4_ = auVar21._12_4_ * auVar29._12_4_;
      auVar15 = NEON_frecps(auVar15,auVar22,4);
      fVar14 = auVar15._0_4_ * auVar22._0_4_;
      fVar16 = auVar15._4_4_ * auVar22._4_4_;
      fVar17 = auVar15._8_4_ * auVar22._8_4_;
      fVar18 = auVar15._12_4_ * auVar22._12_4_;
      fVar10 = (float)*puVar5 * fVar14;
      fVar11 = (float)((ulong)*puVar5 >> 0x20) * fVar16;
      fVar12 = (float)puVar5[1] * fVar17;
      fVar13 = (float)((ulong)puVar5[1] >> 0x20) * fVar18;
      fVar14 = *pfVar6 * fVar14;
      fVar16 = pfVar6[1] * fVar16;
      fVar17 = pfVar6[2] * fVar17;
      fVar18 = pfVar6[3] * fVar18;
      auVar21._0_4_ = fVar10 * fVar10 + fVar14 * fVar14;
      auVar21._4_4_ = fVar11 * fVar11 + fVar16 * fVar16;
      auVar21._8_4_ = fVar12 * fVar12 + fVar17 * fVar17;
      auVar21._12_4_ = fVar13 * fVar13 + fVar18 * fVar18;
      auVar15 = NEON_frsqrte(auVar21,4);
      fVar19 = auVar15._0_4_;
      auVar30._0_4_ = fVar19 * fVar19;
      fVar23 = auVar15._4_4_;
      auVar30._4_4_ = fVar23 * fVar23;
      fVar25 = auVar15._8_4_;
      auVar30._8_4_ = fVar25 * fVar25;
      fVar27 = auVar15._12_4_;
      auVar30._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar30,auVar21,4);
      fVar19 = fVar19 * auVar15._0_4_;
      fVar23 = fVar23 * auVar15._4_4_;
      fVar25 = fVar25 * auVar15._8_4_;
      fVar27 = fVar27 * auVar15._12_4_;
      auVar31._0_4_ = fVar19 * fVar19;
      auVar31._4_4_ = fVar23 * fVar23;
      auVar31._8_4_ = fVar25 * fVar25;
      auVar31._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar31,auVar21,4);
      fVar19 = auVar15._0_4_ * fVar19;
      fVar23 = auVar15._4_4_ * fVar23;
      fVar25 = auVar15._8_4_ * fVar25;
      fVar27 = auVar15._12_4_ * fVar27;
      auVar29._0_4_ = ABS(fVar19);
      auVar29._4_4_ = ABS(fVar23);
      auVar29._8_4_ = ABS(fVar25);
      auVar29._12_4_ = ABS(fVar27);
      auVar15 = NEON_frecpe(auVar29,4);
      auVar21 = NEON_frecps(auVar29,auVar15,4);
      auVar40._0_4_ = auVar15._0_4_ * auVar21._0_4_;
      auVar40._4_4_ = auVar15._4_4_ * auVar21._4_4_;
      auVar40._8_4_ = auVar15._8_4_ * auVar21._8_4_;
      auVar40._12_4_ = auVar15._12_4_ * auVar21._12_4_;
      auVar15 = NEON_frecps(auVar29,auVar40,4);
      auVar32._0_4_ = -(uint)(auVar37._0_4_ < auVar29._0_4_);
      auVar32._4_4_ = -(uint)(auVar37._4_4_ < auVar29._4_4_);
      auVar32._8_4_ = -(uint)(auVar37._8_4_ < auVar29._8_4_);
      auVar32._12_4_ = -(uint)(auVar37._12_4_ < auVar29._12_4_);
      auVar41._0_4_ = auVar15._0_4_ * auVar40._0_4_;
      auVar41._4_4_ = auVar15._4_4_ * auVar40._4_4_;
      auVar41._8_4_ = auVar15._8_4_ * auVar40._8_4_;
      auVar41._12_4_ = auVar15._12_4_ * auVar40._12_4_;
      auVar41 = auVar41 ^ (auVar41 ^ auVar29) & ~auVar32;
      fVar38 = auVar41._0_4_;
      fVar20 = fVar38 * fVar38;
      fVar44 = auVar41._4_4_;
      fVar24 = fVar44 * fVar44;
      fVar45 = auVar41._8_4_;
      fVar26 = fVar45 * fVar45;
      fVar46 = auVar41._12_4_;
      fVar28 = fVar46 * fVar46;
      fVar33 = fVar20 * fVar20;
      fVar34 = fVar24 * fVar24;
      fVar35 = fVar26 * fVar26;
      fVar36 = fVar28 * fVar28;
      auVar42._0_4_ =
           fVar38 + fVar20 * (fVar20 * 0.19992696 + -0.33333102 +
                              (fVar20 * 0.10634793 + -0.14202736) * fVar33 +
                             (fVar20 * 0.04250499 + -0.07489009 +
                             (fVar20 * 0.002823639 + -0.015956903) * fVar33) * fVar33 * fVar33) *
                    fVar38;
      auVar42._4_4_ =
           fVar44 + fVar24 * (fVar24 * 0.19992696 + -0.33333102 +
                              (fVar24 * 0.10634793 + -0.14202736) * fVar34 +
                             (fVar24 * 0.04250499 + -0.07489009 +
                             (fVar24 * 0.002823639 + -0.015956903) * fVar34) * fVar34 * fVar34) *
                    fVar44;
      auVar42._8_4_ =
           fVar45 + fVar26 * (fVar26 * 0.19992696 + -0.33333102 +
                              (fVar26 * 0.10634793 + -0.14202736) * fVar35 +
                             (fVar26 * 0.04250499 + -0.07489009 +
                             (fVar26 * 0.002823639 + -0.015956903) * fVar35) * fVar35 * fVar35) *
                    fVar45;
      auVar42._12_4_ =
           fVar46 + fVar28 * (fVar28 * 0.19992696 + -0.33333102 +
                              (fVar28 * 0.10634793 + -0.14202736) * fVar36 +
                             (fVar28 * 0.04250499 + -0.07489009 +
                             (fVar28 * 0.002823639 + -0.015956903) * fVar36) * fVar36 * fVar36) *
                    fVar46;
      auVar15._4_4_ = 1.5707964 - auVar42._4_4_;
      auVar15._0_4_ = 1.5707964 - auVar42._0_4_;
      auVar15._8_4_ = 1.5707964 - auVar42._8_4_;
      auVar15._12_4_ = 1.5707964 - auVar42._12_4_;
      auVar42 = auVar42 ^ (auVar42 ^ auVar15) & auVar32;
      fVar33 = (float)CONCAT13((byte)((uint)fVar19 >> 0x18) & 0x80 ^ auVar42[3],auVar42._0_3_);
      auVar39._0_8_ =
           CONCAT17((byte)((uint)fVar23 >> 0x18) & 0x80 ^ auVar42[7],
                    CONCAT16(auVar42[6],CONCAT15(auVar42[5],CONCAT14(auVar42[4],fVar33))));
      auVar39[8] = auVar42[8];
      auVar39[9] = auVar42[9];
      auVar39[10] = auVar42[10];
      auVar39[0xb] = (byte)((uint)fVar25 >> 0x18) & 0x80 ^ auVar42[0xb];
      auVar43[0xc] = auVar42[0xc];
      auVar43._0_12_ = auVar39;
      auVar43[0xd] = auVar42[0xd];
      auVar43[0xe] = auVar42[0xe];
      auVar43[0xf] = (byte)((uint)fVar27 >> 0x18) & 0x80 ^ auVar42[0xf];
      fVar33 = 1.5707964 - fVar33;
      fVar34 = 1.5707964 - (float)((ulong)auVar39._0_8_ >> 0x20);
      fVar35 = 1.5707964 - auVar39._8_4_;
      fVar36 = 1.5707964 - auVar43._12_4_;
      fVar20 = fVar33 * fVar33;
      fVar24 = fVar34 * fVar34;
      fVar26 = fVar35 * fVar35;
      fVar28 = fVar36 * fVar36;
      fVar19 = fVar19 * fVar33 * (auVar37._0_4_ +
                                 fVar20 * (fVar50 + fVar20 * (fVar51 + fVar20 * (fVar52 + fVar20 * (
                                                  fVar53 + fVar20 * (fVar54 + fVar55 * fVar20))))));
      fVar23 = fVar23 * fVar34 * (auVar37._4_4_ +
                                 fVar24 * (fVar50 + fVar24 * (fVar51 + fVar24 * (fVar52 + fVar24 * (
                                                  fVar53 + fVar24 * (fVar54 + fVar55 * fVar24))))));
      fVar25 = fVar25 * fVar35 * (auVar37._8_4_ +
                                 fVar26 * (fVar50 + fVar26 * (fVar51 + fVar26 * (fVar52 + fVar26 * (
                                                  fVar53 + fVar26 * (fVar54 + fVar55 * fVar26))))));
      fVar27 = fVar27 * fVar36 * (auVar37._12_4_ +
                                 fVar28 * (fVar50 + fVar28 * (fVar51 + fVar28 * (fVar52 + fVar28 * (
                                                  fVar53 + fVar28 * (fVar54 + fVar55 * fVar28))))));
      fVar14 = fVar14 * fVar19;
      fVar16 = fVar16 * fVar23;
      fVar17 = fVar17 * fVar25;
      fVar18 = fVar18 * fVar27;
      fVar10 = fVar10 * fVar19;
      fVar11 = fVar11 * fVar23;
      fVar12 = fVar12 * fVar25;
      fVar13 = fVar13 * fVar27;
      fVar19 = fVar10 * (fVar14 + fVar14);
      fVar23 = fVar11 * (fVar16 + fVar16);
      fVar25 = fVar12 * (fVar17 + fVar17);
      fVar27 = fVar13 * (fVar18 + fVar18);
      puVar3[1] = CONCAT44(fVar48 + fVar47 * (fVar18 + fVar56 * (fVar18 * fVar18 * auVar58._12_4_ +
                                                                fVar13 * fVar13) + fVar57 * fVar27),
                           fVar48 + fVar47 * (fVar17 + fVar56 * (fVar17 * fVar17 * auVar58._8_4_ +
                                                                fVar12 * fVar12) + fVar57 * fVar25))
      ;
      *puVar3 = CONCAT44(fVar48 + fVar47 * (fVar16 + fVar56 * (fVar16 * fVar16 * auVar58._4_4_ +
                                                              fVar11 * fVar11) + fVar57 * fVar23),
                         fVar48 + fVar47 * (fVar14 + fVar56 * (fVar14 * fVar14 * auVar58._0_4_ +
                                                              fVar10 * fVar10) + fVar57 * fVar19));
      *pfVar2 = fVar49 + fVar47 * (fVar10 + fVar57 * (fVar10 * fVar10 * auVar58._0_4_ +
                                                     fVar14 * fVar14) + fVar56 * fVar19);
      pfVar2[1] = fVar49 + fVar47 * (fVar11 + fVar57 * (fVar11 * fVar11 * auVar58._4_4_ +
                                                       fVar16 * fVar16) + fVar56 * fVar23);
      pfVar2[2] = fVar49 + fVar47 * (fVar12 + fVar57 * (fVar12 * fVar12 * auVar58._8_4_ +
                                                       fVar17 * fVar17) + fVar56 * fVar25);
      pfVar2[3] = fVar49 + fVar47 * (fVar13 + fVar57 * (fVar13 * fVar13 * auVar58._12_4_ +
                                                       fVar18 * fVar18) + fVar56 * fVar27);
      iVar1 = iVar1 + 4;
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pauVar4 = pauVar4 + 1;
      puVar5 = puVar5 + 2;
      pfVar6 = pfVar6 + 4;
    } while (iVar1 < *param_2);
    if (0 < *param_2) {
      lVar8 = *(long *)(param_1 + 0x48);
      lVar7 = 0;
      do {
        lVar9 = lVar7 * 4;
        fStack_34 = *(float *)(lVar8 + 0x20);
        local_38 = *(float *)(*(long *)(param_3 + 2) + lVar9) / fStack_34;
        fStack_34 = *(float *)(*(long *)(param_3 + 4) + lVar9) / fStack_34;
        FUN_01772758(&local_88,lVar8 + 8,&local_38,0);
        lVar7 = lVar7 + 1;
        *(float *)(*(long *)(param_3 + 2) + lVar9) =
             local_88 + *(float *)(*(long *)(param_3 + 2) + lVar9);
        *(float *)(*(long *)(param_3 + 4) + lVar9) =
             local_84 + *(float *)(*(long *)(param_3 + 4) + lVar9);
      } while (lVar7 < *param_2);
    }
  }
  return;
}


// ==== 00dca7f0  FUN_00dca7f0  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00dca7f0(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  float fVar4;
  undefined1 auStack_d0 [8];
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  float *local_a0 [2];
  undefined8 local_90;
  undefined4 *local_80;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float *local_50;
  float local_44;
  float local_40;
  float local_38;
  float fStack_34;
  
  fStack_64 = *(float *)(param_1[9] + 0x20);
  local_68 = (float)*(undefined8 *)*param_2 / fStack_64;
  fStack_64 = (float)((ulong)*(undefined8 *)*param_2 >> 0x20) / fStack_64;
  FUN_01772758(&local_38,param_1[9] + 8,&local_68,0);
  local_44 = *(float *)*param_2 - local_38;
  local_50 = &local_44;
  local_40 = ((float *)*param_2)[1] - fStack_34;
  pfVar3 = (float *)*param_3;
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1);
  uVar2 = 0;
  if ((0.0 <= local_44) && (0.0 <= local_40)) {
    if (((float)((short)iVar1 + -1) < local_44) || ((float)((iVar1 >> 0x10) + -1) < local_40)) {
      uVar2 = 0;
    }
    else {
      FUN_00d9d988(&local_68,&local_50,param_1 + 3,0);
      *pfVar3 = local_68;
      pfVar3[1] = fStack_64;
      if (*param_4 != 0) {
        local_74 = *(undefined4 *)*param_3;
        local_70 = ((undefined4 *)*param_3)[1];
        local_80 = &local_74;
        local_6c = 0x3f800000;
        local_90 = 2;
        local_c8[0] = 0;
        uStack_b0 = _UNK_00412ae8;
        local_b8 = _DAT_00412ae0;
        local_a0[0] = &local_68;
        FUN_00dc7654(auStack_d0,param_1,&local_80,local_a0,local_c8);
        fVar4 = 1.0 / (local_68 * local_5c - fStack_64 * local_60);
        *(float *)*param_4 = local_5c * fVar4;
        *(float *)(*param_4 + 4) = fVar4 * -fStack_64;
        *(float *)(*param_4 + param_4[2] * 4) = fVar4 * -local_60;
        *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar4 * local_68;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


// ==== 00dca9e8  FUN_00dca9e8  size=204

void FUN_00dca9e8(undefined8 *param_1,undefined4 *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar5 = (long *)FUN_0068b3fc(0x58);
  lVar1 = *param_4;
  lVar2 = param_4[1];
  uVar3 = *param_2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar5 + 2) = uVar3;
  *(undefined4 *)((long)plVar5 + 0x14) = 0;
  *plVar5 = (long)(PTR_DAT_019a1968 + 0x10);
  lVar6 = *param_3;
  lVar8 = param_3[3];
  lVar7 = param_3[2];
  plVar5[4] = param_3[1];
  plVar5[3] = lVar6;
  plVar5[6] = lVar8;
  plVar5[5] = lVar7;
  plVar5[7] = param_3[4];
  lVar7 = param_3[5];
  *(float *)(plVar5 + 1) = 1.0 / (float)lVar6;
  *(undefined4 *)((long)plVar5 + 0xc) = 0x7f7fffff;
  *(int *)(plVar5 + 8) = (int)lVar7;
                    /* try { // try from 00dcaa70 to 00dcaa87 has its CatchHandler @ 00dcaab4 */
  FUN_00d3e0a0(plVar5);
  (**(code **)(*plVar5 + 0xa8))(plVar5);
  plVar5[9] = lVar1;
  plVar5[10] = lVar2;
  puVar4 = PTR_DAT_019a1978;
  *param_1 = plVar5;
  *plVar5 = (long)(puVar4 + 0x10);
  return;
}


// ==== 00dcaaf4  FUN_00dcaaf4  size=344

long * FUN_00dcaaf4(long *param_1,long *param_2)

{
  double *pdVar1;
  float *pfVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  long local_80;
  long local_78;
  double local_70;
  double dStack_68;
  double local_60;
  double local_58;
  long *local_50;
  double *local_48;
  long local_40;
  long local_30;
  undefined8 uStack_28;
  
  local_80 = 0;
  local_78 = 0;
  local_50 = (long *)param_2[2];
  if (local_50[2] != 0) {
                    /* try { // try from 00dcab18 to 00dcab9b has its CatchHandler @ 00dcac4c */
    FUN_00db758c(&local_80,2);
    local_50 = (long *)param_2[2];
  }
  pfVar2 = (float *)*param_2;
  local_70 = (double)*pfVar2;
  dStack_68 = (double)pfVar2[1];
  local_60 = (double)pfVar2[2];
  local_48 = &local_70;
  local_58 = (double)pfVar2[3];
  local_40 = *local_50;
  local_30 = local_50[3];
  uStack_28 = 2;
  if (local_78 != local_50[2]) {
    FUN_00db758c(&local_80,2);
  }
  if (0 < local_78) {
    lVar3 = 0;
    do {
      pdVar4 = (double *)(local_40 + local_30 * lVar3 * 8);
      dVar6 = *local_48;
      dVar8 = local_48[2];
      dVar7 = *pdVar4;
      dVar9 = pdVar4[1];
      pdVar4 = (double *)(local_80 + lVar3 * 0x10);
      pdVar4[1] = local_48[1] * dVar7 + local_48[3] * dVar9;
      *pdVar4 = dVar6 * dVar7 + dVar8 * dVar9;
      lVar3 = lVar3 + 1;
    } while (local_78 != lVar3);
  }
  if (0 < param_1[2]) {
    lVar5 = param_1[3];
    pdVar4 = (double *)*param_1;
    lVar3 = 0;
    do {
      pdVar1 = (double *)(local_80 + lVar3 * 0x10);
      dVar7 = *pdVar1;
      lVar3 = lVar3 + 1;
      pdVar4[1] = pdVar1[1] + pdVar4[1];
      *pdVar4 = dVar7 + *pdVar4;
      pdVar4 = pdVar4 + lVar5;
    } while (lVar3 < param_1[2]);
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return param_1;
}


// ==== 00dcac68  FUN_00dcac68  size=124

void FUN_00dcac68(long param_1)

{
  long lVar1;
  long *__ptr;
  long *plVar2;
  
  __ptr = *(long **)(param_1 + 0x18);
  if (__ptr == (long *)0x0) {
    return;
  }
  plVar2 = (long *)__ptr[0x11];
  *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}


// ==== 00dcace4  FUN_00dcace4  size=72

long FUN_00dcace4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a1980) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a1980),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00dcad2c  FUN_00dcad2c  size=408

undefined4 FUN_00dcad2c(long param_1)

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
  
  if (((*PTR_DAT_019a1988 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1988), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1990 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1988);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1990;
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
LAB_00dcae5c:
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
            if (plVar6[2] == uVar3) goto LAB_00dcae5c;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1990,PTR_DAT_019a1990,&local_14);
  return local_14;
}


// ==== 00dcaec4  FUN_00dcaec4  size=608

void FUN_00dcaec4(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_170 [13];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long *local_80;
  long local_78 [3];
  float local_5c;
  long local_58 [3];
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  local_58[0] = 0;
  local_58[1] = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dcaf14 to 00dcaf6b has its CatchHandler @ 00dcb128 */
  FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58 + 2,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),(ulong)(local_58 + 2) | 4,4);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_108 = (long *)((ulong)local_108._4_4_ << 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_108,4);
  FUN_0070568c(local_58,(long)(int)local_108,1);
  if (0 < (int)local_108) {
    lVar4 = 0;
    lVar5 = 0;
    do {
                    /* try { // try from 00dcaf90 to 00dcaf97 has its CatchHandler @ 00dcb12c */
      FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58[0] + lVar4,8);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar5 < (int)local_108);
  }
                    /* try { // try from 00dcafb8 to 00dcafdf has its CatchHandler @ 00dcb128 */
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_5c,4);
  local_108 = local_78;
  FUN_00dcb168(&local_108,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  local_170[0] = local_58[0];
                    /* try { // try from 00dcb000 to 00dcb00f has its CatchHandler @ 00dcb124 */
  FUN_00dcb264((double)local_5c,&local_108,
               (ulong)local_58[2] >> 0x10 & 0xffff0000 | local_58[2] & 0xffffU,local_170,local_78);
  plVar1 = local_80;
  local_108 = (long *)(PTR_DAT_019a1938 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uStack_f8;
  *(undefined8 *)(param_2 + 8) = local_100;
  *(undefined8 *)(param_2 + 0x20) = uStack_e8;
  *(undefined8 *)(param_2 + 0x18) = local_f0;
  *(undefined8 *)(param_2 + 0x30) = uStack_d8;
  *(undefined8 *)(param_2 + 0x28) = local_e0;
  *(undefined8 *)(param_2 + 0x40) = uStack_c8;
  *(undefined8 *)(param_2 + 0x38) = local_d0;
  *(undefined8 *)(param_2 + 0x50) = uStack_b8;
  *(undefined8 *)(param_2 + 0x48) = local_c0;
  *(undefined8 *)(param_2 + 0x60) = uStack_a8;
  *(undefined8 *)(param_2 + 0x58) = local_b0;
  *(undefined8 *)(param_2 + 0x70) = uStack_98;
  *(undefined8 *)(param_2 + 0x68) = local_a0;
  *(undefined8 *)(param_2 + 0x78) = local_90;
  if (local_80 != (long *)0x0) {
    FUN_0192a820(1,local_80 + 1);
  }
  plVar2 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_88;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_108 = (long *)(PTR_DAT_019a1948 + 0x10);
  if ((local_80 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar3 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    FUN_01910a4c(local_80);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00dcb168  FUN_00dcb168  size=252

void FUN_00dcb168(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int unaff_w24;
  long lVar6;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),(long)&local_38 + 4,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_38,4);
  FUN_0070f3e4(*param_1,(long)unaff_w24,(long)(int)local_38);
  if ((0 < local_38._4_4_) && (uVar2 = local_38 & 0xffffffff, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_38._4_4_;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 8;
          FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1,4);
          FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1 + 4,4);
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)uVar2);
        iVar3 = local_38._4_4_;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dcb264  FUN_00dcb264  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcb264(double param_1,long *param_2,undefined4 param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  
  pdVar4 = (double *)*param_4;
  *(undefined4 *)(param_2 + 3) = param_3;
  param_2[4] = 0;
  puVar2 = PTR_DAT_019a1950;
  lVar1 = _DAT_00413860;
  param_2[2] = _UNK_00413868;
  param_2[1] = lVar1;
  *param_2 = (long)(puVar2 + 0x10);
  dVar5 = *pdVar4;
  param_2[6] = (long)pdVar4[1];
  param_2[5] = (long)dVar5;
  dVar6 = pdVar4[2];
  param_2[8] = (long)pdVar4[3];
  param_2[7] = (long)dVar6;
  dVar6 = pdVar4[4];
  param_2[10] = (long)pdVar4[5];
  param_2[9] = (long)dVar6;
  dVar6 = pdVar4[6];
  param_2[0xc] = (long)pdVar4[7];
  param_2[0xb] = (long)dVar6;
  dVar6 = pdVar4[8];
  param_2[0xe] = (long)pdVar4[9];
  param_2[0xd] = (long)dVar6;
  dVar6 = pdVar4[10];
  param_2[1] = (long)(1.0 / dVar5);
  param_2[2] = (long)&DAT_7fefffffffffffff;
  param_2[0xf] = (long)dVar6;
  FUN_00d3fdb0();
  (**(code **)(*param_2 + 0xa8))(param_2);
  *param_2 = (long)(PTR_DAT_019a1948 + 0x10);
  plVar3 = (long *)FUN_0068b3fc(0x40);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_DAT_019a1958 + 0x10);
  plVar3[1] = 0;
                    /* try { // try from 00dcb338 to 00dcb343 has its CatchHandler @ 00dcb35c */
  FUN_00dc7c6c((float)param_1,plVar3 + 3,param_5);
  param_2[0x10] = (long)(plVar3 + 3);
  param_2[0x11] = (long)plVar3;
  return;
}


// ==== 00dcb378  FUN_00dcb378  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcb378(long *param_1)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
                    /* try { // try from 00dcb3b4 to 00dcb3ef has its CatchHandler @ 00dcb6d8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00dcb410;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00dcb410:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00dcb414 to 00dcb41f has its CatchHandler @ 00dcb6b8 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00dcb420 to 00dcb433 has its CatchHandler @ 00dcb694 */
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
                    /* try { // try from 00dcb44c to 00dcb45b has its CatchHandler @ 00dcb670 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dcb474 to 00dcb47b has its CatchHandler @ 00dcb64c */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar13 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x10);
  uVar7 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x28);
  uVar6 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x20);
  uVar9 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x36);
  uVar8 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x2e);
  uVar11 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 8);
  uVar10 = *(undefined8 *)PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
  uStack_58 = _UNK_00412bb8;
  local_60 = _DAT_00412bb0;
  *(undefined1 *)((long)local_50 + 0x3e) = 0;
  *(undefined8 *)((long)local_50 + 0x36) = uVar9;
  *(undefined8 *)((long)local_50 + 0x2e) = uVar8;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  local_50[5] = uVar7;
  local_50[4] = uVar6;
  local_50[1] = uVar11;
  *local_50 = uVar10;
                    /* try { // try from 00dcb4b4 to 00dcb4bf has its CatchHandler @ 00dcb618 */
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
                    /* try { // try from 00dcb4f0 to 00dcb4f7 has its CatchHandler @ 00dcb5f4 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dcb510 to 00dcb51f has its CatchHandler @ 00dcb5d0 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00dcb53c to 00dcb573 has its CatchHandler @ 00dcb574 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00dcb6f4  FUN_00dcb6f4  size=36

void FUN_00dcb6f4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1920 + 0x10);
  return;
}


// ==== 00dcb718  FUN_00dcb718  size=20

void FUN_00dcb718(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1920 + 0x10);
  return;
}


// ==== 00dcb72c  FUN_00dcb72c  size=12

void FUN_00dcb72c(long param_1,undefined8 *param_2)

{
  FUN_00dcb78c(param_1 + 8,*param_2);
  return;
}


// ==== 00dcb738  FUN_00dcb738  size=72

long FUN_00dcb738(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1998) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1998),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcb780  FUN_00dcb780  size=12

undefined * FUN_00dcb780(void)

{
  return PTR_PTR_019a19a0;
}


// ==== 00dcb78c  FUN_00dcb78c  size=164

void FUN_00dcb78c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
                    /* try { // try from 00dcb7b0 to 00dcb7b7 has its CatchHandler @ 00dcb834 */
  FUN_00dcb99c(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  local_28 = (long *)0x0;
                    /* try { // try from 00dcb7c0 to 00dcb7c7 has its CatchHandler @ 00dcb830 */
  uVar2 = FUN_00dcb894(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    plVar4 = (long *)plVar1[0x11];
    *plVar1 = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(plVar1);
  }
  return;
}


// ==== 00dcb894  FUN_00dcb894  size=264

undefined8 FUN_00dcb894(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a18e0;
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
    FUN_00dcbb44(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00dcbb44(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00dcb99c  FUN_00dcb99c  size=340

void FUN_00dcb99c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(long **)*param_2;
    *(undefined8 *)*param_2 = 0;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x90);
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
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
    puVar1 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00dcba18 to 00dcba2f has its CatchHandler @ 00dcbaf0 */
    uVar2 = FUN_00dcad2c(lVar4);
    FUN_00dcaec4(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  free(__ptr);
  return;
}


// ==== 00dcbb44  FUN_00dcbb44  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcbb44(long *param_1)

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
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
                    /* try { // try from 00dcbb80 to 00dcbbbb has its CatchHandler @ 00dcbea4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00dcbbdc;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00dcbbdc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00dcbbe0 to 00dcbbeb has its CatchHandler @ 00dcbe84 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00dcbbec to 00dcbbff has its CatchHandler @ 00dcbe60 */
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
                    /* try { // try from 00dcbc18 to 00dcbc27 has its CatchHandler @ 00dcbe3c */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dcbc40 to 00dcbc47 has its CatchHandler @ 00dcbe18 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar13 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x10);
  uVar7 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x28);
  uVar6 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x20);
  uVar9 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x36);
  uVar8 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x2e);
  uVar11 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 8);
  uVar10 = *(undefined8 *)PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
  uStack_58 = _UNK_00412bb8;
  local_60 = _DAT_00412bb0;
  *(undefined1 *)((long)local_50 + 0x3e) = 0;
  *(undefined8 *)((long)local_50 + 0x36) = uVar9;
  *(undefined8 *)((long)local_50 + 0x2e) = uVar8;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  local_50[5] = uVar7;
  local_50[4] = uVar6;
  local_50[1] = uVar11;
  *local_50 = uVar10;
                    /* try { // try from 00dcbc80 to 00dcbc8b has its CatchHandler @ 00dcbde4 */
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
                    /* try { // try from 00dcbcbc to 00dcbcc3 has its CatchHandler @ 00dcbdc0 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dcbcdc to 00dcbceb has its CatchHandler @ 00dcbd9c */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00dcbd08 to 00dcbd3f has its CatchHandler @ 00dcbd40 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00dcc4bc  FUN_00dcc4bc  size=36

void FUN_00dcc4bc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a19a8 + 0x10);
  return;
}


// ==== 00dcc4e0  FUN_00dcc4e0  size=20

void FUN_00dcc4e0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a19a8 + 0x10);
  return;
}


// ==== 00dcc4f4  FUN_00dcc4f4  size=12

void FUN_00dcc4f4(long param_1,undefined8 *param_2)

{
  FUN_00dcc554(param_1 + 8,*param_2);
  return;
}


// ==== 00dcc500  FUN_00dcc500  size=72

long FUN_00dcc500(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a19b8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a19b8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcc548  FUN_00dcc548  size=12

undefined * FUN_00dcc548(void)

{
  return PTR_PTR_019a19c0;
}


// ==== 00dcc554  FUN_00dcc554  size=312

void FUN_00dcc554(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00dcc58c to 00dcc5a3 has its CatchHandler @ 00dcc690 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00dcc6cc(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00dcc5c0 to 00dcc5cf has its CatchHandler @ 00dcc68c */
  FUN_00dc4f40(&local_40,&local_30,param_4);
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


// ==== 00dcc6cc  FUN_00dcc6cc  size=764

void FUN_00dcc6cc(long param_1,undefined8 *param_2)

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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00dcc770;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00dcc770:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0x90);
    plVar7[0x10] = 0;
    plVar7[0x11] = 0;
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
    puVar3 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00dcc844 to 00dcc84b has its CatchHandler @ 00dcc9f8 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a1940;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dcc88c to 00dcc8a3 has its CatchHandler @ 00dcc9c8 */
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
                    /* try { // try from 00dcc910 to 00dcc92f has its CatchHandler @ 00dcca18 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00dcca4c(lVar8);
    FUN_00dccc78(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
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


// ==== 00dcca4c  FUN_00dcca4c  size=556

undefined4 FUN_00dcca4c(long param_1)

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
  
  puVar3 = PTR_DAT_019a19d0;
  if (((*PTR_DAT_019a19c8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a19c8), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a19c8);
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
LAB_00dccc1c:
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
            if (plVar11[2] == uVar6) goto LAB_00dccc1c;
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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00dccbcc;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00dccbcc:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a19d0,PTR_DAT_019a19d0,&local_24);
  return local_24;
}


// ==== 00dccc78  FUN_00dccc78  size=528

void FUN_00dccc78(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long local_160 [13];
  long *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  long *local_70;
  long local_68 [3];
  float local_4c;
  long local_48 [3];
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  local_48[0] = 0;
  local_48[1] = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00dcccb8 to 00dccd2b has its CatchHandler @ 00dcce8c */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00dbaaa8(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),local_48 + 2);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  FUN_00dba978(param_1,local_48);
  FUN_00cf1438(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_4c);
  lVar4 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  local_f8 = local_68;
  FUN_00dccec8(&local_f8,*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20));
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  local_160[0] = local_48[0];
                    /* try { // try from 00dccd68 to 00dccd77 has its CatchHandler @ 00dcce88 */
  FUN_00dcb264((double)local_4c,&local_f8,
               (ulong)local_48[2] >> 0x10 & 0xffff0000 | local_48[2] & 0xffffU,local_160,local_68);
  plVar1 = local_70;
  local_f8 = (long *)(PTR_DAT_019a1938 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uStack_e8;
  *(undefined8 *)(param_2 + 8) = local_f0;
  *(undefined8 *)(param_2 + 0x20) = uStack_d8;
  *(undefined8 *)(param_2 + 0x18) = local_e0;
  *(undefined8 *)(param_2 + 0x30) = uStack_c8;
  *(undefined8 *)(param_2 + 0x28) = local_d0;
  *(undefined8 *)(param_2 + 0x40) = uStack_b8;
  *(undefined8 *)(param_2 + 0x38) = local_c0;
  *(undefined8 *)(param_2 + 0x50) = uStack_a8;
  *(undefined8 *)(param_2 + 0x48) = local_b0;
  *(undefined8 *)(param_2 + 0x60) = uStack_98;
  *(undefined8 *)(param_2 + 0x58) = local_a0;
  *(undefined8 *)(param_2 + 0x70) = uStack_88;
  *(undefined8 *)(param_2 + 0x68) = local_90;
  *(undefined8 *)(param_2 + 0x78) = local_80;
  if (local_70 != (long *)0x0) {
    FUN_0192a820(1,local_70 + 1);
  }
  plVar3 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_78;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  local_f8 = (long *)(PTR_DAT_019a1948 + 0x10);
  if ((local_70 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar2 == 0)) {
    (**(code **)(*local_70 + 0x10))(local_70);
    FUN_01910a4c(local_70);
  }
  if (local_68[0] != 0) {
    free(*(void **)(local_68[0] + -8));
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return;
}


// ==== 00dccec8  FUN_00dccec8  size=516

void FUN_00dccec8(undefined8 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar9 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  pcVar8 = *(char **)(lVar9 + 200);
  *(undefined8 *)(lVar9 + 200) = 0;
  if (pcVar8 != (char *)0x0) {
    lVar10 = *(long *)(lVar9 + 0x120);
    if (*(int *)(lVar10 + -8) == 1) {
      lVar7 = *(long *)(lVar10 + -0x18);
      lVar1 = *(long *)(lVar10 + -0x30);
      pcVar6 = (char *)(lVar1 + lVar7 * 0x30);
      if (pcVar6 != *(char **)(lVar10 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar7 * 0x30 + 0x17) >> 4 & 1) == 0) {
          pcVar6 = *(char **)(lVar1 + lVar7 * 0x30 + 8);
        }
        if ((pcVar6 != (char *)0x0) && (iVar4 = strcmp(pcVar8,pcVar6), iVar4 == 0))
        goto LAB_00dccf58;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar8);
  }
LAB_00dccf58:
  puVar5 = (uint *)FUN_00ceec7c(*(long *)(lVar9 + 0x120) + -0x30);
  uVar3 = *puVar5;
  *(long *)(*(long *)(lVar9 + 0x120) + -0x18) = *(long *)(*(long *)(lVar9 + 0x120) + -0x18) + 1;
  lVar9 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  pcVar8 = *(char **)(lVar9 + 200);
  *(undefined8 *)(lVar9 + 200) = 0;
  if (pcVar8 != (char *)0x0) {
    lVar10 = *(long *)(lVar9 + 0x120);
    if (*(int *)(lVar10 + -8) == 1) {
      lVar7 = *(long *)(lVar10 + -0x18);
      lVar1 = *(long *)(lVar10 + -0x30);
      pcVar6 = (char *)(lVar1 + lVar7 * 0x30);
      if (pcVar6 != *(char **)(lVar10 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar7 * 0x30 + 0x17) >> 4 & 1) == 0) {
          pcVar6 = *(char **)(lVar1 + lVar7 * 0x30 + 8);
        }
        if ((pcVar6 != (char *)0x0) && (iVar4 = strcmp(pcVar8,pcVar6), iVar4 == 0))
        goto LAB_00dccfec;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar8);
  }
LAB_00dccfec:
  puVar5 = (uint *)FUN_00ceec7c(*(long *)(lVar9 + 0x120) + -0x30);
  uVar2 = *puVar5;
  *(long *)(*(long *)(lVar9 + 0x120) + -0x18) = *(long *)(*(long *)(lVar9 + 0x120) + -0x18) + 1;
  FUN_0070f3e4(*param_1,(long)(int)uVar3,(long)(int)uVar2);
  if ((0 < (int)uVar3) && (0 < (int)uVar2)) {
    uVar11 = 0;
    do {
      uVar12 = 0;
      do {
        lVar9 = *(long *)*param_1;
        lVar10 = ((long *)*param_1)[1];
        FUN_00cefac4(*(undefined8 *)(param_2 + 0x20));
        lVar9 = lVar9 + (uVar11 + lVar10 * uVar12) * 8;
        lVar10 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
        FUN_00cf1438(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),lVar9);
        FUN_00cf1438(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),lVar9 + 4);
        uVar12 = uVar12 + 1;
        lVar9 = *(long *)(*(long *)(param_2 + 0x20) + 0x120);
        *(long *)(*(long *)(param_2 + 0x20) + 0x120) = lVar9 + -0x30;
        *(long *)(lVar9 + -0x48) = *(long *)(lVar9 + -0x48) + 1;
      } while (uVar2 != uVar12);
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar3);
  }
  return;
}


// ==== 00dcd0cc  FUN_00dcd0cc  size=36

void FUN_00dcd0cc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a19b0 + 0x10);
  return;
}


// ==== 00dcd0f0  FUN_00dcd0f0  size=20

void FUN_00dcd0f0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a19b0 + 0x10);
  return;
}


// ==== 00dcd104  FUN_00dcd104  size=12

void FUN_00dcd104(long param_1,undefined8 *param_2)

{
  FUN_00dcd164(param_1 + 8,*param_2);
  return;
}


// ==== 00dcd110  FUN_00dcd110  size=72

long FUN_00dcd110(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a19d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a19d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcd158  FUN_00dcd158  size=12

undefined * FUN_00dcd158(void)

{
  return PTR_PTR_019a19e0;
}


// ==== 00dcd164  FUN_00dcd164  size=228

void FUN_00dcd164(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  *(char **)(lVar5 + 200) = "ptr_wrapper";
                    /* try { // try from 00dcd19c to 00dcd1b3 has its CatchHandler @ 00dcd24c */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00dcd2ac(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (long *)0x0;
                    /* try { // try from 00dcd1d8 to 00dcd1df has its CatchHandler @ 00dcd248 */
  uVar2 = FUN_00dcb894(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    plVar4 = (long *)plVar1[0x11];
    *plVar1 = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(plVar1);
  }
  return;
}


// ==== 00dcd2ac  FUN_00dcd2ac  size=480

void FUN_00dcd2ac(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  char *__s2;
  long lVar7;
  long lVar8;
  long *__ptr;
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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar9,__s2), iVar4 == 0)) goto LAB_00dcd348;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar9);
  }
LAB_00dcd348:
  pcVar9 = (char *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  cVar2 = *pcVar9;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    __ptr = *(long **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x90);
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    puVar3 = PTR_DAT_019a1938;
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
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar10 + 200) = "data";
                    /* try { // try from 00dcd3cc to 00dcd3eb has its CatchHandler @ 00dcd48c */
    FUN_00cefac4(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(lVar10 + 0x20);
    uVar5 = FUN_00dcca4c(lVar7);
    FUN_00dccc78(*(undefined8 *)(lVar7 + 0x20),plVar6,uVar5);
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar10 + 0x20) + 0x120) = lVar7 + -0x30;
    *(long *)(lVar7 + -0x48) = *(long *)(lVar7 + -0x48) + 1;
    __ptr = *(long **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (__ptr != (long *)0x0) {
    plVar6 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 00dcd4e0  FUN_00dcd4e0  size=788

void FUN_00dcd4e0(void)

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
  __s2 = PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dcd780;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception43Fisheye62CameraMo_019a18c8);
      if (iVar4 == 0) goto LAB_00dcd780;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a19e8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dcd5cc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dcd5cc;
  }
  local_120[0] = PTR_DAT_019a19f0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dcd61c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dcd61c;
  }
  local_120[0] = PTR_PTR_019a18e0;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dcd668 to 00dcd66b has its CatchHandler @ 00dcd7f8 */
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
                    /* try { // try from 00dcd6ac to 00dcd6af has its CatchHandler @ 00dcd7f4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dcd6b0 to 00dcd6c7 has its CatchHandler @ 00dcd7fc */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dcd6f0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dcd6f0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dcd720:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dcd720;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dcd750:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dcd750;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dcd780;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dcd780:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dcd8c4  FUN_00dcd8c4  size=36

void FUN_00dcd8c4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a19e8 + 0x10);
  return;
}


// ==== 00dcd8e8  FUN_00dcd8e8  size=20

void FUN_00dcd8e8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a19e8 + 0x10);
  return;
}


// ==== 00dcd8fc  FUN_00dcd8fc  size=60

void FUN_00dcd8fc(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dcd98c(uVar1);
  uVar2 = FUN_00dc39a4(uVar2,param_4);
  FUN_00dcdb74(uVar1,uVar2);
  return;
}


// ==== 00dcd938  FUN_00dcd938  size=72

long FUN_00dcd938(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a19f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a19f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcd980  FUN_00dcd980  size=12

undefined * FUN_00dcd980(void)

{
  return PTR_PTR_019a1a00;
}


// ==== 00dcdb74  FUN_00dcdb74  size=224

void FUN_00dcdb74(long param_1,undefined8 param_2)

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
                    /* try { // try from 00dcdbb4 to 00dcdbd3 has its CatchHandler @ 00dcdc54 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00dcdcc0(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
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


// ==== 00dcdcc0  FUN_00dcdcc0  size=556

void FUN_00dcdcc0(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00dcdd44 to 00dcdd5b has its CatchHandler @ 00dcdeec */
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
                    /* try { // try from 00dcddb0 to 00dcddbf has its CatchHandler @ 00dcdeec */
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
    uVar5 = FUN_00dce184();
    FUN_00dcdf28(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00dcdee8;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00dcdee8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dcdf28  FUN_00dcdf28  size=572

void FUN_00dcdf28(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  long local_50;
  ulong local_48;
  int local_40;
  int iStack_3c;
  undefined1 *local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_40 = (int)(short)*(int *)(param_2 + 0x18);
  iStack_3c = *(int *)(param_2 + 0x18) >> 0x10;
                    /* try { // try from 00dcdf58 to 00dcdf93 has its CatchHandler @ 00dce164 */
  FUN_0070568c(&local_50,0xb,1);
  if (local_48 == 0xb) {
    uVar5 = 10;
    uVar4 = 0xb;
LAB_00dcdfac:
    lVar7 = 0;
    lVar8 = 0;
    do {
      puVar3 = (undefined8 *)(param_2 + 0x28 + lVar7);
      uVar11 = *puVar3;
      lVar8 = lVar8 + 2;
      ((undefined8 *)(local_50 + lVar7))[1] = puVar3[1];
      *(undefined8 *)(local_50 + lVar7) = uVar11;
      lVar7 = lVar7 + 0x10;
    } while (lVar8 < (long)uVar5);
  }
  else {
    FUN_0070568c(&local_50,0xb,1);
    uVar5 = local_48;
    if ((long)local_48 < 0) {
      uVar5 = local_48 + 1;
    }
    uVar5 = uVar5 & 0xfffffffffffffffe;
    uVar4 = local_48;
    if (1 < (long)local_48) goto LAB_00dcdfac;
  }
  uVar1 = uVar4 - uVar5;
  if (uVar1 != 0 && (long)uVar5 <= (long)uVar4) {
    if (3 < uVar1) {
      lVar8 = uVar5 * 8;
      if ((uVar4 * 8 + param_2 + 0x28 <= (ulong)(local_50 + lVar8)) ||
         (local_50 + uVar4 * 8 <= lVar8 + param_2 + 0x28U)) {
        uVar9 = uVar1 & 0xfffffffffffffffc;
        uVar5 = uVar5 + uVar9;
        puVar3 = (undefined8 *)(lVar8 + local_50 + 0x10);
        puVar6 = (undefined8 *)(lVar8 + param_2 + 0x38);
        uVar10 = uVar9;
        do {
          puVar2 = puVar6 + -1;
          uVar11 = puVar6[-2];
          uVar13 = puVar6[1];
          uVar12 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar3[-1] = *puVar2;
          puVar3[-2] = uVar11;
          puVar3[1] = uVar13;
          *puVar3 = uVar12;
          puVar3 = puVar3 + 4;
        } while (uVar10 != 0);
        if (uVar1 == uVar9) goto LAB_00dce06c;
      }
    }
    lVar8 = uVar4 - uVar5;
    puVar3 = (undefined8 *)(local_50 + uVar5 * 8);
    puVar6 = (undefined8 *)(uVar5 * 8 + param_2 + 0x28);
    do {
      lVar8 = lVar8 + -1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_00dce06c:
  lVar7 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_1 + 0x20);
  fVar14 = *(float *)(lVar7 + 0x20);
                    /* try { // try from 00dce07c to 00dce15f has its CatchHandler @ 00dce168 */
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d44228(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20),&local_40);
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  local_38 = (undefined1 *)&local_50;
  FUN_00dbc09c(&local_38,*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68((double)fVar14,puVar3);
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar8 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  local_38 = (undefined1 *)(lVar7 + 8);
  FUN_00dce3dc(&local_38,*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00dce184  FUN_00dce184  size=568

undefined4 FUN_00dce184(long param_1)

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
  if (((*PTR_DAT_019a1a08 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1a08), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1a10 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1a08);
  }
  puVar5 = PTR_DAT_019a1a10;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1a10,PTR_DAT_019a1a10);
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
                    /* try { // try from 00dce20c to 00dce223 has its CatchHandler @ 00dce3bc */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00dce248 to 00dce273 has its CatchHandler @ 00dce3c0 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00dce290 to 00dce293 has its CatchHandler @ 00dce3c4 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00dce2ec to 00dce2ef has its CatchHandler @ 00dce3c0 */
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


// ==== 00dce3dc  FUN_00dce3dc  size=504

void FUN_00dce3dc(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long local_68 [2];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar8 = *(long *)(param_2 + 0x20);
  uVar2 = *(ulong *)(*param_1 + 8);
  uVar3 = *(ulong *)(*param_1 + 0x10);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  plVar7 = local_68;
  uVar6 = uVar2 & 0xffffffff;
  iVar10 = (int)uVar2;
  if (iVar10 < 0) {
    plVar7 = (long *)((ulong)local_68 | 1);
    uVar6 = (ulong)(uint)-iVar10;
    local_68[0] = CONCAT71(local_68[0]._1_7_,0x2d);
  }
  plVar7 = (long *)FUN_00cee978(uVar6,plVar7);
  if (local_68 != plVar7) {
    plVar14 = local_68;
    do {
      plVar13 = (long *)((long)plVar14 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar14);
      plVar14 = plVar13;
    } while (plVar7 != plVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar8 = *(long *)(param_2 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  plVar7 = local_68;
  uVar6 = uVar3 & 0xffffffff;
  iVar9 = (int)uVar3;
  if (iVar9 < 0) {
    plVar7 = (long *)((ulong)local_68 | 1);
    uVar6 = (ulong)(uint)-iVar9;
    local_68[0] = CONCAT71(local_68[0]._1_7_,0x2d);
  }
  plVar7 = (long *)FUN_00cee978(uVar6,plVar7);
  if (local_68 != plVar7) {
    plVar14 = local_68;
    do {
      plVar13 = (long *)((long)plVar14 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar14);
      plVar14 = plVar13;
    } while (plVar7 != plVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((0 < iVar10) && (0 < iVar9)) {
    uVar6 = 0;
    do {
      uVar11 = 0;
      do {
        lVar12 = *(long *)(param_2 + 0x20);
        lVar8 = *(long *)*param_1;
        lVar4 = ((long *)*param_1)[1];
        FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
        local_68[0] = lVar8 + (uVar6 + lVar4 * uVar11) * 8;
        FUN_00dce5d4(local_68,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
        FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
        uVar11 = uVar11 + 1;
      } while ((uVar3 & 0xffffffff) != uVar11);
      uVar6 = uVar6 + 1;
    } while (uVar6 != (uVar2 & 0xffffffff));
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dce5d4  FUN_00dce5d4  size=260

void FUN_00dce5d4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  
  uVar2 = (*(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_2 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar4 = *(long *)(param_2 + 0x20);
  pfVar5 = (float *)*param_1;
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  fVar6 = *pfVar5;
  lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar6,puVar1);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar4 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  fVar6 = *(float *)(lVar3 + 4);
  lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar6,puVar1);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00dce6d8  FUN_00dce6d8  size=36

void FUN_00dce6d8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a19f0 + 0x10);
  return;
}


// ==== 00dce6fc  FUN_00dce6fc  size=20

void FUN_00dce6fc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a19f0 + 0x10);
  return;
}


// ==== 00dce710  FUN_00dce710  size=140

void FUN_00dce710(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dcd98c(lVar1);
  local_28 = FUN_00dc39a4(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00dce7f0(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00dce79c  FUN_00dce79c  size=72

long FUN_00dce79c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1a18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1a18),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dce7e4  FUN_00dce7e4  size=12

undefined * FUN_00dce7e4(void)

{
  return PTR_PTR_019a1a20;
}


// ==== 00dce7f0  FUN_00dce7f0  size=424

void FUN_00dce7f0(long param_1,undefined8 *param_2)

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
    uVar3 = FUN_00dce184();
    FUN_00dcdf28(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dce998  FUN_00dce998  size=788

void FUN_00dce998(void)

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
  __s2 = PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dcec38;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception43Fisheye62CameraMo_019a18c8);
      if (iVar4 == 0) goto LAB_00dcec38;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1a28 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dcea84:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dcea84;
  }
  local_120[0] = PTR_DAT_019a1a30 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dcead4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dcead4;
  }
  local_120[0] = PTR_PTR_019a18e0;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dceb20 to 00dceb23 has its CatchHandler @ 00dcecb0 */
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
                    /* try { // try from 00dceb64 to 00dceb67 has its CatchHandler @ 00dcecac */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dceb68 to 00dceb7f has its CatchHandler @ 00dcecb4 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dceba8:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dceba8;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dcebd8:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dcebd8;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dcec08:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dcec08;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dcec38;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dcec38:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dced7c  FUN_00dced7c  size=36

void FUN_00dced7c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1a28 + 0x10);
  return;
}


// ==== 00dceda0  FUN_00dceda0  size=20

void FUN_00dceda0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1a28 + 0x10);
  return;
}


// ==== 00dcedb4  FUN_00dcedb4  size=60

void FUN_00dcedb4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dcee44(uVar1);
  uVar2 = FUN_00dc39a4(uVar2,param_4);
  FUN_00dcef84(uVar1,uVar2);
  return;
}


// ==== 00dcedf0  FUN_00dcedf0  size=72

long FUN_00dcedf0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1a38) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1a38),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcee38  FUN_00dcee38  size=12

undefined * FUN_00dcee38(void)

{
  return PTR_PTR_019a1a40;
}


// ==== 00dcef84  FUN_00dcef84  size=204

void FUN_00dcef84(long param_1,undefined8 param_2)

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
                    /* try { // try from 00dcefcc to 00dcefcf has its CatchHandler @ 00dcf050 */
  FUN_00dcf0bc(*(undefined8 *)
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


// ==== 00dcf0bc  FUN_00dcf0bc  size=380

void FUN_00dcf0bc(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00dcf13c to 00dcf18f has its CatchHandler @ 00dcf238 */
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
    uVar2 = FUN_00dcf4f8();
    FUN_00dcf274(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00dcf274  FUN_00dcf274  size=596

void FUN_00dcf274(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_54;
  long local_50;
  ulong local_48;
  int local_40;
  int iStack_3c;
  long local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_40 = (int)(short)*(int *)(param_2 + 0x18);
  iStack_3c = *(int *)(param_2 + 0x18) >> 0x10;
                    /* try { // try from 00dcf2a0 to 00dcf2db has its CatchHandler @ 00dcf4c8 */
  FUN_0070568c(&local_50,0xb,1);
  if (local_48 == 0xb) {
    uVar5 = 10;
    uVar4 = 0xb;
LAB_00dcf2f4:
    lVar7 = 0;
    lVar8 = 0;
    do {
      puVar3 = (undefined8 *)(param_2 + 0x28 + lVar7);
      uVar13 = *puVar3;
      lVar8 = lVar8 + 2;
      ((undefined8 *)(local_50 + lVar7))[1] = puVar3[1];
      *(undefined8 *)(local_50 + lVar7) = uVar13;
      lVar7 = lVar7 + 0x10;
    } while (lVar8 < (long)uVar5);
  }
  else {
    FUN_0070568c(&local_50,0xb,1);
    uVar5 = local_48;
    if ((long)local_48 < 0) {
      uVar5 = local_48 + 1;
    }
    uVar5 = uVar5 & 0xfffffffffffffffe;
    uVar4 = local_48;
    if (1 < (long)local_48) goto LAB_00dcf2f4;
  }
  uVar1 = uVar4 - uVar5;
  if (uVar1 != 0 && (long)uVar5 <= (long)uVar4) {
    if (3 < uVar1) {
      lVar8 = uVar5 * 8;
      if ((uVar4 * 8 + param_2 + 0x28 <= (ulong)(local_50 + lVar8)) ||
         (local_50 + uVar4 * 8 <= lVar8 + param_2 + 0x28U)) {
        uVar9 = uVar1 & 0xfffffffffffffffc;
        uVar5 = uVar5 + uVar9;
        puVar3 = (undefined8 *)(lVar8 + local_50 + 0x10);
        puVar6 = (undefined8 *)(lVar8 + param_2 + 0x38);
        uVar10 = uVar9;
        do {
          puVar2 = puVar6 + -1;
          uVar13 = puVar6[-2];
          uVar15 = puVar6[1];
          uVar14 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar3[-1] = *puVar2;
          puVar3[-2] = uVar13;
          puVar3[1] = uVar15;
          *puVar3 = uVar14;
          puVar3 = puVar3 + 4;
        } while (uVar10 != 0);
        if (uVar1 == uVar9) goto LAB_00dcf3b4;
      }
    }
    lVar8 = uVar4 - uVar5;
    puVar3 = (undefined8 *)(local_50 + uVar5 * 8);
    puVar6 = (undefined8 *)(uVar5 * 8 + param_2 + 0x28);
    do {
      lVar8 = lVar8 + -1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_00dcf3b4:
  lVar8 = *(long *)(param_2 + 0x80);
  local_54 = *(undefined4 *)(lVar8 + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dcf3d8 to 00dcf42b has its CatchHandler @ 00dcf4d8 */
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),&local_40,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
               (ulong)&local_40 | 4,4);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_38 = CONCAT44(local_38._4_4_,(int)local_48);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),&local_38,4);
  if (0 < (int)local_38) {
    lVar11 = 0;
    lVar12 = 0;
    do {
                    /* try { // try from 00dcf454 to 00dcf45b has its CatchHandler @ 00dcf4dc */
      FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
                   local_50 + lVar11,8);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar12 < (int)local_38);
  }
                    /* try { // try from 00dcf47c to 00dcf4a3 has its CatchHandler @ 00dcf4d8 */
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_54,4);
  local_38 = lVar8 + 8;
  FUN_00dcf6b4(&local_38,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00dcf4f8  FUN_00dcf4f8  size=416

undefined4 FUN_00dcf4f8(long param_1)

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
  
  if (((*PTR_DAT_019a1a48 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a1a48), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a1a50 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1a48);
  }
  puVar2 = PTR_DAT_019a1a50;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1a50,PTR_DAT_019a1a50);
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
                    /* try { // try from 00dcf56c to 00dcf583 has its CatchHandler @ 00dcf69c */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00dcf5a4 to 00dcf5af has its CatchHandler @ 00dcf698 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00dcf6b4  FUN_00dcf6b4  size=264

void FUN_00dcf6b4(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_38;
  int local_34;
  
  local_38 = (uint)*(undefined8 *)(*param_1 + 0x10);
  local_34 = (int)*(undefined8 *)(*param_1 + 8);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_34,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_38,4);
  if ((0 < local_34) && (uVar2 = (ulong)local_38, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_34;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 8;
          FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1,4);
          FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1 + 4,4
                      );
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
          iVar3 = local_34;
        } while (lVar5 < (long)uVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dcf7bc  FUN_00dcf7bc  size=36

void FUN_00dcf7bc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1a30 + 0x10);
  return;
}


// ==== 00dcf7e0  FUN_00dcf7e0  size=20

void FUN_00dcf7e0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1a30 + 0x10);
  return;
}


// ==== 00dcf7f4  FUN_00dcf7f4  size=8

void FUN_00dcf7f4(long param_1)

{
  FUN_00dcf850(param_1 + 8);
  return;
}


// ==== 00dcf7fc  FUN_00dcf7fc  size=72

long FUN_00dcf7fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1a58) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1a58),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcf844  FUN_00dcf844  size=12

undefined * FUN_00dcf844(void)

{
  return PTR_PTR_019a1a60;
}


// ==== 00dcf850  FUN_00dcf850  size=260

void FUN_00dcf850(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00dcee44(lVar3);
  lVar2 = FUN_00dc39a4(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20)
                                       + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    uStack_28 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&uStack_28,1);
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) + 0x20
                                 ) + 0x20) + 0x20);
    uVar1 = FUN_00dcf4f8();
    FUN_00dcf274(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00dcff50  FUN_00dcff50  size=36

void FUN_00dcff50(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1a68 + 0x10);
  return;
}


// ==== 00dcff74  FUN_00dcff74  size=20

void FUN_00dcff74(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1a68 + 0x10);
  return;
}


// ==== 00dcff88  FUN_00dcff88  size=12

void FUN_00dcff88(long param_1,undefined8 *param_2)

{
  FUN_00dcffe8(param_1 + 8,*param_2);
  return;
}


// ==== 00dcff94  FUN_00dcff94  size=72

long FUN_00dcff94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1a78) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1a78),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dcffdc  FUN_00dcffdc  size=12

undefined * FUN_00dcffdc(void)

{
  return PTR_PTR_019a1a80;
}


// ==== 00dcffe8  FUN_00dcffe8  size=272

void FUN_00dcffe8(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
                    /* try { // try from 00dd0028 to 00dd002b has its CatchHandler @ 00dd00fc */
  FUN_00dd0138(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00dd002c to 00dd003b has its CatchHandler @ 00dd00f8 */
  FUN_00dc4f40(&local_40,&local_30,param_4);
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


