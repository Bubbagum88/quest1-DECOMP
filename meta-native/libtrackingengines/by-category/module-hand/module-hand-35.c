// module-hand part 35 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e93cc8  FUN_00e93cc8  [none]
//   00e9b890  FUN_00e9b890  [none]
//   00e9bba4  FUN_00e9bba4  [none]
//   00e9bcb4  FUN_00e9bcb4  [none]
//   00e9bcd0  FUN_00e9bcd0  [none]
//   00e9be04  FUN_00e9be04  [none]
//   00e9bf20  FUN_00e9bf20  [none]
//   00e9bf58  FUN_00e9bf58  [none]
//   00e9bfb8  FUN_00e9bfb8  [none]
//   00e9c120  FUN_00e9c120  [none]
//   00e9cda4  FUN_00e9cda4  [none]
//   00e9d238  FUN_00e9d238  [none]
//   00eac598  FUN_00eac598  [none]
//   00eac6fc  FUN_00eac6fc  [none]
//   00eacbf0  FUN_00eacbf0  [none]
//   00ead374  FUN_00ead374  [none]
//   00ead56c  FUN_00ead56c  [none]
//   00ead6a0  FUN_00ead6a0  [none]
//   00eada7c  FUN_00eada7c  [none]
//   00eadf54  FUN_00eadf54  [none]
//   00eae1cc  FUN_00eae1cc  [none]
//   00eae63c  FUN_00eae63c  [none]
//   00eaeab8  FUN_00eaeab8  [none]
//   00eaeb04  FUN_00eaeb04  [none]
//   00eaed1c  FUN_00eaed1c  [none]
//   00eaf040  FUN_00eaf040  [none]
//   00eaf278  FUN_00eaf278  [none]
//   00eaf404  FUN_00eaf404  [none]
//   00eaf590  FUN_00eaf590  [none]
//   00eaf5dc  FUN_00eaf5dc  [none]
//   00eafa58  FUN_00eafa58  [none]
//   00eaffd4  FUN_00eaffd4  [none]
//   00eb0144  FUN_00eb0144  [none]
//   00eb05dc  FUN_00eb05dc  [none]
//   00eb09b4  FUN_00eb09b4  [none]
//   00eb10e8  FUN_00eb10e8  [none]

// ==== 00e93cc8  FUN_00e93cc8  size=428

void FUN_00e93cc8(char *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  undefined1 *puVar3;
  char *__s;
  ulong uVar4;
  ulong local_58;
  size_t local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    *(undefined8 **)(param_1 + 8) = puVar1;
    puVar3 = (undefined1 *)puVar1[1];
    if ((undefined1 *)puVar1[2] <= puVar3) {
LAB_00e93d54:
      FUN_006dfa18(puVar1,param_2);
      return;
    }
LAB_00e93d0c:
    *puVar3 = *param_2;
    *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(param_2 + 8);
    *param_2 = 0;
    *(undefined8 *)(param_2 + 8) = 0;
    puVar1[1] = puVar3 + 0x10;
    return;
  }
  if (*param_1 == '\x02') {
    puVar1 = *(undefined8 **)(param_1 + 8);
    puVar3 = (undefined1 *)puVar1[1];
    if ((undefined1 *)puVar1[2] <= puVar3) goto LAB_00e93d54;
    goto LAB_00e93d0c;
  }
  uVar2 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e93da8 to 00e93de7 has its CatchHandler @ 00e93eb8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e93e14;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    pvStack_48 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e93e14:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e93e18 to 00e93e2b has its CatchHandler @ 00e93e8c */
  puVar1 = (undefined8 *)FUN_019120fc(&local_58,0,"cannot use push_back() with ");
  local_30 = puVar1[2];
  uStack_38 = puVar1[1];
  local_40 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00e93e48 to 00e93e73 has its CatchHandler @ 00e93e74 */
  FUN_006dc2c0(uVar2,0x134,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e9b890  FUN_00e9b890  size=36

void FUN_00e9b890(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x48);
  *param_1 = *(undefined8 *)(param_2 + 0x40);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00e9bba4  FUN_00e9bba4  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9bba4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_a8 [8];
  undefined8 local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78 [2];
  undefined8 local_68;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 *local_48 [3];
  float local_28 [2];
  
  fVar4 = *(float *)(param_3 + 1);
  local_50 = 0x3f800000;
  local_48[0] = &local_58;
  local_58 = CONCAT44((float)((ulong)*param_3 >> 0x20) / fVar4,(float)*param_3 / fVar4);
  local_a0[0] = 0;
  local_78[0] = 0;
  local_68 = 2;
  uStack_88 = _UNK_00412ae8;
  local_90 = _DAT_00412ae0;
  (**(code **)(*(long *)param_2[8] + 0xe8))(local_28,(long *)param_2[8],local_48,local_78,local_a0);
  uVar2 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(&local_58);
  uVar1 = local_58;
  fVar3 = *(float *)((ulong)local_28 | 4);
  fVar5 = *(float *)((long)param_2 + 0xc);
  (**(code **)(*(long *)param_2[8] + 0xc0))(auStack_a8);
  *param_1 = CONCAT44((float)((ulong)param_2[1] >> 0x20) +
                      ((fVar3 - fVar5) / *(float *)((ulong)auStack_a8 | 4)) *
                      (float)((ulong)*param_2 >> 0x20),
                      (float)param_2[1] +
                      ((local_28[0] - (float)uVar2) / (float)uVar1) * (float)*param_2);
  *(float *)(param_1 + 1) = fVar4;
  return;
}


// ==== 00e9bcb4  FUN_00e9bcb4  size=28

void FUN_00e9bcb4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_3 + 1);
  *param_1 = CONCAT44((float)((ulong)*param_3 >> 0x20) / fVar1,(float)*param_3 / fVar1);
  *(float *)(param_1 + 1) = fVar1;
  return;
}


// ==== 00e9bcd0  FUN_00e9bcd0  size=208

void FUN_00e9bcd0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *local_68 [3];
  undefined1 local_50 [16];
  undefined8 local_38;
  
  uVar1 = *param_3;
  uVar5 = *param_2;
  uVar4 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(local_68);
  uVar2 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(local_50);
  local_38 = CONCAT44(*(float *)((long)param_2 + 0xc) +
                      (((float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar4 >> 0x20)) /
                      (float)((ulong)uVar5 >> 0x20)) * *(float *)((ulong)local_50 | 4),
                      (float)uVar2 +
                      (((float)uVar1 - (float)uVar4) / (float)uVar5) * local_68[0]._0_4_);
  local_68[0] = &local_38;
  (**(code **)(*(long *)param_2[8] + 0x108))(local_50,(long *)param_2[8],local_68);
  fVar3 = *(float *)(param_3 + 1);
  *param_1 = CONCAT44(SUB84(local_50._0_8_,4) * fVar3,(float)local_50._0_8_ * fVar3);
  *(float *)(param_1 + 1) = fVar3;
  return;
}


// ==== 00e9be04  FUN_00e9be04  size=284

void FUN_00e9be04(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 *local_68 [3];
  float local_50;
  float fStack_4c;
  undefined8 local_38;
  
  uVar2 = *param_3;
  uVar7 = *param_2;
  uVar5 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(local_68);
  uVar3 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(&local_50);
  local_38 = CONCAT44(*(float *)((long)param_2 + 0xc) +
                      (((float)((ulong)uVar2 >> 0x20) - (float)((ulong)uVar5 >> 0x20)) /
                      (float)((ulong)uVar7 >> 0x20)) * *(float *)((ulong)&local_50 | 4),
                      (float)uVar3 +
                      (((float)uVar2 - (float)uVar5) / (float)uVar7) * local_68[0]._0_4_);
  local_68[0] = &local_38;
  (**(code **)(*(long *)param_2[8] + 0x108))(&local_50,(long *)param_2[8],local_68);
  fVar6 = *(float *)(param_3 + 1);
  fVar1 = local_50 * fVar6 - *(float *)(param_2 + 0x12);
  fVar4 = fStack_4c * fVar6 - *(float *)((long)param_2 + 0x94);
  fVar6 = fVar6 - *(float *)(param_2 + 0x13);
  fVar9 = *(float *)((long)param_2 + 0x74);
  fVar8 = *(float *)(param_2 + 0xf);
  fVar10 = *(float *)(param_2 + 0xe);
  *param_1 = fVar1 + *(float *)(param_2 + 0xc) *
                     (fVar4 + *(float *)((long)param_2 + 100) * fVar6 * *(float *)(param_2 + 0xd));
  param_1[1] = fVar1 + fVar10 * (fVar4 + fVar9 * fVar6 * fVar8);
  param_1[2] = fVar1 + *(float *)(param_2 + 0x10) *
                       (fVar4 + *(float *)((long)param_2 + 0x84) *
                                fVar6 * *(float *)(param_2 + 0x11));
  return;
}


// ==== 00e9bf20  FUN_00e9bf20  size=56

long FUN_00e9bf20(long param_1)

{
  if (*(char *)(param_1 + 0x38) != '\x04') {
    return param_1 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"_distortionModel != DistortionModel::SomePerceptionDistortionModel",&DAT_0040e0d9,
               0);
}


// ==== 00e9bf58  FUN_00e9bf58  size=96

void FUN_00e9bf58(float *param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = 0.0 - *(float *)(param_2 + 0x90);
  fVar3 = 0.0 - *(float *)(param_2 + 0x94);
  fVar1 = 0.0 - *(float *)(param_2 + 0x98);
  fVar5 = *(float *)(param_2 + 0x74);
  fVar4 = *(float *)(param_2 + 0x78);
  fVar6 = *(float *)(param_2 + 0x70);
  *param_1 = fVar2 + *(float *)(param_2 + 0x60) *
                     (fVar3 + *(float *)(param_2 + 100) * fVar1 * *(float *)(param_2 + 0x68));
  param_1[1] = fVar2 + fVar6 * (fVar3 + fVar5 * fVar1 * fVar4);
  param_1[2] = fVar2 + *(float *)(param_2 + 0x80) *
                       (fVar3 + *(float *)(param_2 + 0x84) * fVar1 * *(float *)(param_2 + 0x88));
  return;
}


// ==== 00e9bfb8  FUN_00e9bfb8  size=360

void FUN_00e9bfb8(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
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
  undefined8 *local_60 [3];
  float local_48;
  float fStack_44;
  undefined8 local_38;
  
  uVar1 = *param_3;
  uVar5 = *param_2;
  uVar3 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(local_60);
  uVar2 = param_2[1];
  (**(code **)(*(long *)param_2[8] + 0xc0))(&local_48);
  local_38 = CONCAT44(*(float *)((long)param_2 + 0xc) +
                      (((float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar3 >> 0x20)) /
                      (float)((ulong)uVar5 >> 0x20)) * *(float *)((ulong)&local_48 | 4),
                      (float)uVar2 +
                      (((float)uVar1 - (float)uVar3) / (float)uVar5) * local_60[0]._0_4_);
  local_60[0] = &local_38;
  (**(code **)(*(long *)param_2[8] + 0x108))(&local_48,(long *)param_2[8],local_60);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar7 = *(float *)((long)param_2 + 100);
  fVar15 = *(float *)(param_2 + 0xd);
  fVar6 = *(float *)(param_2 + 0xe);
  fVar9 = *(float *)((long)param_2 + 0x74);
  fVar14 = *(float *)(param_2 + 0xf);
  fVar8 = *(float *)(param_2 + 0x10);
  fVar10 = *(float *)((long)param_2 + 0x84);
  fVar13 = *(float *)(param_2 + 0x11);
  fVar16 = 1.0;
  fVar18 = local_48 + local_48 * (fStack_44 + fStack_44 * 1.0);
  fVar11 = 0.0 - *(float *)(param_2 + 0x12);
  fVar12 = 0.0 - *(float *)((long)param_2 + 0x94);
  fVar17 = 0.0 - *(float *)(param_2 + 0x13);
  if (0.0 < fVar18) {
    fVar18 = SQRT(fVar18);
    local_48 = local_48 / fVar18;
    fStack_44 = fStack_44 / fVar18;
    fVar16 = 1.0 / fVar18;
  }
  *param_1 = fVar11 + fVar4 * (fVar12 + fVar7 * fVar17 * fVar15);
  param_1[1] = fVar11 + fVar6 * (fVar12 + fVar9 * fVar17 * fVar14);
  param_1[2] = fVar11 + fVar8 * (fVar12 + fVar10 * fVar17 * fVar13);
  param_1[3] = local_48 + fVar4 * (fStack_44 + fVar7 * fVar16 * fVar15);
  param_1[4] = local_48 + fVar6 * (fStack_44 + fVar9 * fVar16 * fVar14);
  param_1[5] = local_48 + fVar8 * (fStack_44 + fVar10 * fVar16 * fVar13);
  return;
}


// ==== 00e9c120  FUN_00e9c120  size=444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9c120(float *param_1,long param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_e8 [4];
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  float *local_b0 [2];
  undefined8 local_a0;
  float *local_90 [3];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_60;
  float fStack_5c;
  undefined4 local_58;
  float local_18;
  float local_14;
  
  uVar2 = _UNK_00416a08;
  uVar1 = _DAT_00416a00;
  local_60 = *param_3;
  if (*(byte *)(param_2 + 0x38) - 1 < 2) {
    fStack_5c = param_3[1];
    if (local_60 + local_60 * fStack_5c * fStack_5c < 1e-08) {
      *(undefined8 *)param_1 = *(undefined8 *)param_3;
      *(undefined8 *)(param_1 + 6) = uVar2;
      *(undefined8 *)(param_1 + 4) = uVar1;
      return;
    }
  }
  else {
    fStack_5c = param_3[1];
  }
  local_58 = 0x3f800000;
  local_90[0] = &local_60;
  local_b0[0] = &local_78;
  local_a0 = 2;
  local_d8[0] = 0;
  uStack_c0 = _UNK_00412ae8;
  local_c8 = _DAT_00412ae0;
  (**(code **)(**(long **)(param_2 + 0x40) + 0xe8))
            (&local_18,*(long **)(param_2 + 0x40),local_90,local_b0,local_d8);
  fVar3 = *(float *)(param_2 + 8);
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(&local_e0);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar3 = (local_18 - fVar3) / local_e0;
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(auStack_e8);
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(&local_e0);
  fVar5 = local_78 / local_e0;
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(&local_e0);
  fVar6 = local_74 / local_dc;
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(&local_e0);
  (**(code **)(**(long **)(param_2 + 0x40) + 0xc0))(&local_e0);
  *param_1 = fVar3;
  param_1[1] = (local_14 - fVar4) / local_e4;
  param_1[4] = fVar5;
  param_1[5] = local_70 / local_e0;
  param_1[6] = fVar6;
  param_1[7] = local_6c / local_dc;
  return;
}


// ==== 00e9cda4  FUN_00e9cda4  size=368

void FUN_00e9cda4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  
  if (*(char *)(param_2 + 7) != '\x04') {
    dStack_40 = (double)(float)*param_2;
    dStack_38 = (double)(float)((ulong)*param_2 >> 0x20);
    local_50 = (double)(float)param_2[1];
    dStack_48 = (double)(float)((ulong)param_2[1] >> 0x20);
    local_a0 = (double)(float)param_2[2];
    dStack_98 = (double)(float)((ulong)param_2[2] >> 0x20);
    dStack_90 = (double)(float)param_2[3];
    dStack_88 = (double)(float)((ulong)param_2[3] >> 0x20);
    local_80 = (double)(float)param_2[4];
    dStack_78 = (double)(float)((ulong)param_2[4] >> 0x20);
    dStack_70 = (double)(float)param_2[5];
    dStack_68 = (double)(float)((ulong)param_2[5] >> 0x20);
    local_60 = (double)(float)param_2[6];
    dStack_58 = (double)(float)((ulong)param_2[6] >> 0x20);
    local_120 = (double)(float)param_2[0xc];
    dStack_118 = (double)(float)((ulong)param_2[0xc] >> 0x20);
    dStack_110 = (double)(float)param_2[0xd];
    dStack_108 = (double)(float)((ulong)param_2[0xd] >> 0x20);
    local_100 = (double)(float)param_2[0xe];
    dStack_f8 = (double)(float)((ulong)param_2[0xe] >> 0x20);
    dStack_f0 = (double)(float)param_2[0xf];
    dStack_e8 = (double)(float)((ulong)param_2[0xf] >> 0x20);
    local_e0 = (double)(float)param_2[0x10];
    dStack_d8 = (double)(float)((ulong)param_2[0x10] >> 0x20);
    dStack_d0 = (double)(float)param_2[0x11];
    dStack_c8 = (double)(float)((ulong)param_2[0x11] >> 0x20);
    local_c0 = (double)(float)param_2[0x12];
    dStack_b8 = (double)(float)((ulong)param_2[0x12] >> 0x20);
    dStack_b0 = (double)(float)param_2[0x13];
    dStack_a8 = (double)(float)((ulong)param_2[0x13] >> 0x20);
    local_130 = (double)(float)param_2[0x19];
    dStack_128 = (double)(float)((ulong)param_2[0x19] >> 0x20);
    FUN_00e9a118(param_1,&dStack_40,&local_50,&local_a0,param_2 + 10,&local_120,param_2 + 0x16,
                 *(char *)(param_2 + 7),0,&local_130,param_2 + 0x1a);
    uVar1 = param_2[0x14];
    lVar2 = param_2[0x15];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
    plVar3 = *(long **)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x120) = uVar1;
    *(long *)(param_1 + 0x128) = lVar2;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Casting from float to double not supported",0x2a);
}


// ==== 00e9d238  FUN_00e9d238  size=584

void FUN_00e9d238(long *param_1,long *param_2,float *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_1a0 [72];
  long *local_158;
  long *local_f8;
  byte local_f0;
  void *local_e0;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = *param_2;
  lVar4 = param_2[1];
  if (lVar4 - lVar6 != 0) {
    lVar5 = lVar4 - lVar6 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar5 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00e9d478 to 00e9d47f has its CatchHandler @ 00e9d480 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e9d294 to 00e9d297 has its CatchHandler @ 00e9d480 */
    lVar3 = FUN_0068b3fc();
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + lVar5 * 0x10;
    lVar5 = lVar4;
    if (lVar6 != lVar4) {
      do {
                    /* try { // try from 00e9d2b4 to 00e9d2bf has its CatchHandler @ 00e9d484 */
        FUN_00854c8c(lVar3,lVar6);
        lVar6 = lVar6 + 0x110;
        lVar3 = lVar3 + 0x110;
      } while (lVar4 != lVar6);
      lVar4 = param_2[1];
      lVar5 = *param_2;
    }
    lVar6 = lVar5;
    param_1[1] = lVar3;
  }
  if (lVar4 != lVar6) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      local_90 = *param_3;
      local_80 = param_3[1];
      local_8c = param_3[4];
      local_7c = param_3[5];
      local_88 = param_3[8];
      local_78 = param_3[9];
      local_70 = param_3[2];
      local_6c = param_3[6];
      local_68 = param_3[10];
      fVar8 = param_3[0xc];
      fVar9 = param_3[0xd];
      fVar10 = param_3[0xe];
      local_84 = 0;
      local_60 = (fVar10 * -local_70 - local_80 * fVar9) - fVar8 * local_90;
      local_5c = (fVar10 * -local_6c - local_7c * fVar9) - fVar8 * local_8c;
      local_58 = (fVar10 * -local_68 - local_78 * fVar9) - fVar8 * local_88;
      local_74 = 0;
      local_64 = 0;
      local_54 = 0x3f800000;
                    /* try { // try from 00e9d3c0 to 00e9d3cb has its CatchHandler @ 00e9d490 */
      FUN_00e9b954(auStack_1a0,*param_1 + lVar6,&local_90);
                    /* try { // try from 00e9d3d4 to 00e9d3db has its CatchHandler @ 00e9d498 */
      FUN_00b4d414(*param_1 + lVar6,auStack_1a0);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      plVar2 = local_f8;
      plVar1 = local_158;
      if ((local_f8 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), plVar1 = local_158, lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
        plVar1 = local_158;
      }
      local_158 = plVar1;
      if ((plVar1 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x110;
    } while (uVar7 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
  return;
}


// ==== 00eac598  FUN_00eac598  size=312

uint FUN_00eac598(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined4 param_11,long param_12)

{
  long lVar1;
  uint uVar2;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  uVar3 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_74 = 0;
  uStack_80 = 0;
  local_b8 = 0;
                    /* try { // try from 00eac5f4 to 00eac5fb has its CatchHandler @ 00eac6d4 */
  local_b8 = FUN_0068b3fc(0x30);
  lVar1 = local_b8 + 0x30;
  local_b0 = local_b8;
  local_a8 = lVar1;
  FUN_0185b8b4(local_b8,&local_90,5);
                    /* try { // try from 00eac618 to 00eac61f has its CatchHandler @ 00eac6d0 */
  local_b0 = lVar1;
  FUN_0185bb80(&local_90);
  uStack_98 = 0xffefffffffffffff;
  local_a0 = 0xffefffffffffffff;
                    /* try { // try from 00eac63c to 00eac693 has its CatchHandler @ 00eac6e8 */
  uVar2 = FUN_00eac6fc(param_2,param_3,param_4,param_5,param_6 + 0x20,
                       *(undefined4 *)(param_6 + 0x50),*(undefined4 *)(param_6 + 0x54),&local_d0,
                       CONCAT44(uVar3,param_11),param_10,0);
  if ((uVar2 & 1) != 0) {
    FUN_0174cd5c(param_1,*(undefined8 *)(local_b8 + 8),local_d0 & 0xffffffff,local_d0._4_4_,param_7,
                 param_8,param_9,*(undefined4 *)(param_6 + 0x58),*(undefined4 *)(local_b8 + 0x28),0,
                 0);
    if (param_12 != 0) {
      FUN_0185ce34(param_12,&local_d0);
    }
  }
  FUN_0185c458(&local_d0);
  return uVar2 & 1;
}


// ==== 00eac6fc  FUN_00eac6fc  size=1156

undefined4
FUN_00eac6fc(long *param_1,undefined4 *param_2,long param_3,long param_4,undefined8 param_5,
            undefined4 param_6,undefined4 param_7,long param_8,undefined4 param_9,ulong *param_10,
            undefined1 param_11)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  void *__ptr;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 in_stack_fffffffffffffee0;
  undefined8 local_100;
  ulong local_f8;
  int local_f0;
  undefined1 auStack_c0 [8];
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  void *pvStack_68;
  ulong local_60;
  
  uVar4 = (**(code **)(*param_1 + 0x120))();
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  local_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  pvStack_68 = (void *)0x0;
  local_70 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
                    /* try { // try from 00eac75c to 00eac783 has its CatchHandler @ 00eacbd4 */
  uVar4 = FUN_00eacbf0(param_1,param_3,param_4,param_5,param_6,param_7,&local_a0,param_9,
                       CONCAT31((int3)((uint)in_stack_fffffffffffffee0 >> 8),param_11) & 0xffffff01)
  ;
  if ((uVar4 & 1) != 0) {
    local_100 = CONCAT44((uint)uStack_98,(uint)local_a0);
    local_f8 = *(ulong *)(param_2 + 2);
    local_f0 = param_2[4];
    if (((((uint)local_a0 != 0) && ((uint)uStack_98 != 0)) && (local_f8 != 0)) && (local_f0 != 0)) {
      uVar5 = (uint)(local_f8 >> 0x28) & 0xff;
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = (uint)local_a0 / uVar5;
      }
      if ((uint)local_a0 == uVar1 * uVar5) {
        uVar5 = (ushort)(local_f8 >> 0x30) & 0xff;
        uVar1 = 0;
        if ((local_f8 & 0xff000000000000) != 0) {
          uVar1 = (uint)uStack_98 / uVar5;
        }
        if ((uint)uStack_98 == uVar1 * uVar5) goto LAB_00eac7dc;
      }
      local_100 = 0;
      local_f8 = 0;
      local_f0 = 0;
    }
LAB_00eac7dc:
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
                    /* try { // try from 00eac7e4 to 00eac80f has its CatchHandler @ 00eacba0 */
    FUN_0185f060(auStack_c0,0);
    FUN_0185c9c8(param_8,&local_100,0,1,&local_b8,auStack_c0,0);
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (*(long *)(param_2 + 2) != 0) {
                    /* try { // try from 00eac828 to 00eaca37 has its CatchHandler @ 00eacbd4 */
      uVar3 = FUN_0185b134();
      switch(uVar3) {
      case 1:
        if (local_a0 < 8) {
          FUN_00eafa58(*(undefined8 *)(*(long *)(param_2 + 6) + 8),*param_2,param_2[1],&local_a0,1,0
                       ,*(undefined8 *)(*(long *)(param_8 + 0x18) + 0x10),
                       *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),
                       *(undefined4 *)(*(long *)(param_8 + 0x18) + 0x28),0,(uint)uStack_98);
        }
        else {
          FUN_00eaf5dc();
        }
        break;
      case 2:
        if (local_a0 < 4) {
          FUN_00eb05dc(*(undefined8 *)(*(long *)(param_2 + 6) + 8),*param_2,param_2[1],&local_a0,1,0
                       ,*(undefined8 *)(*(long *)(param_8 + 0x18) + 0x10),
                       *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),
                       *(undefined4 *)(*(long *)(param_8 + 0x18) + 0x28),0,(uint)uStack_98);
        }
        else {
          FUN_00eb0144();
        }
        break;
      case 3:
        if (local_a0 < 4) {
          FUN_00eb10e8(*(undefined8 *)(*(long *)(param_2 + 6) + 8),*param_2,param_2[1],&local_a0,1,0
                       ,*(undefined8 *)(*(long *)(param_8 + 0x18) + 0x10),
                       *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),
                       *(undefined4 *)(*(long *)(param_8 + 0x18) + 0x28),0,(uint)uStack_98);
        }
        else {
          FUN_00eb09b4();
        }
        break;
      case 4:
        if (local_a0 < 4) {
          FUN_00eb18d0(*(undefined8 *)(*(long *)(param_2 + 6) + 8),*param_2,param_2[1],&local_a0,1,0
                       ,*(undefined8 *)(*(long *)(param_8 + 0x18) + 0x10),
                       *(undefined4 *)(*(long *)(param_2 + 6) + 0x28),
                       *(undefined4 *)(*(long *)(param_8 + 0x18) + 0x28),0,(uint)uStack_98);
        }
        else {
          FUN_00eb1404();
        }
        break;
      default:
        goto switchD_00eac84c_default;
      }
      puVar2 = PTR_DAT_019a2578;
      if ((0.0 < *(double *)(PTR_DAT_019a2578 + 0x10)) &&
         (fVar7 = (float)*(undefined8 *)(param_3 + 0x34) - (float)*(undefined8 *)(param_4 + 0x34),
         fVar8 = (float)((ulong)*(undefined8 *)(param_3 + 0x34) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(param_4 + 0x34) >> 0x20),
         fVar6 = *(float *)(param_3 + 0x30) - *(float *)(param_4 + 0x30),
         (double)SQRT(fVar6 + fVar6 * fVar7 * fVar7 + fVar8 * fVar8) <
         *(double *)(PTR_DAT_019a2580 + 0x10))) {
                    /* try { // try from 00eaca98 to 00eacaa3 has its CatchHandler @ 00eacb84 */
        FUN_0185f060(&local_b8,0);
                    /* try { // try from 00eacaa4 to 00eacabb has its CatchHandler @ 00eacb80 */
        FUN_0185bf44(&local_100,param_8,0,0,&local_b8);
                    /* try { // try from 00eacaec to 00eacb07 has its CatchHandler @ 00eacb88 */
        FUN_017b742c(param_8,&local_100,
                     (int)(DAT_004185c0 + DAT_00418360 * (*(double *)(puVar2 + 0x10) + DAT_004189c8)
                          ) | 1,0);
        FUN_0185d0d0(param_8,&local_100);
        FUN_0185c458(&local_100);
      }
      uVar3 = 1;
      if ((param_10 != (ulong *)0x0) && (&local_a0 != param_10)) {
        param_10[1] = uStack_98;
        *param_10 = local_a0;
        param_10[3] = uStack_88;
        param_10[2] = uStack_90;
        param_10[5] = uStack_78;
        param_10[4] = local_80;
        __ptr = (void *)param_10[6];
        if (__ptr != (void *)0x0) {
          param_10[7] = (ulong)__ptr;
          free(__ptr);
          param_10[6] = 0;
          param_10[7] = 0;
          param_10[8] = 0;
        }
        uVar3 = 1;
        param_10[7] = (ulong)pvStack_68;
        param_10[6] = (ulong)local_70;
        param_10[8] = local_60;
        local_60 = 0;
        uStack_78 = 0;
        local_80 = 0;
        local_70 = (void *)0x0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
      }
      goto LAB_00eac8a8;
    }
  }
switchD_00eac84c_default:
  uVar3 = 0;
LAB_00eac8a8:
  if (local_70 != (void *)0x0) {
    pvStack_68 = local_70;
    free(local_70);
  }
  return uVar3;
}


// ==== 00eacbf0  FUN_00eacbf0  size=1864

undefined4
FUN_00eacbf0(long *param_1,float *param_2,long param_3,long *param_4,uint param_5,uint param_6,
            float *param_7,int param_8,byte param_9)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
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
  int iVar17;
  int iVar18;
  ulong uVar19;
  void *pvVar20;
  float *pfVar21;
  long lVar22;
  ulong uVar23;
  undefined4 uVar24;
  ulong uVar25;
  ulong uVar26;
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
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 local_138 [8];
  float local_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  uVar19 = (**(code **)(*param_1 + 0x120))();
  if ((uVar19 & 1) != 0) {
    if (param_2[3] < -1e-06) {
      return 0;
    }
    if (1e-06 < param_2[3]) {
      return 0;
    }
    if (param_2[7] < -1e-06) {
      return 0;
    }
    if (1e-06 < param_2[7]) {
      return 0;
    }
    if (param_2[0xb] < -1e-06) {
      return 0;
    }
    if (1e-06 < param_2[0xb]) {
      return 0;
    }
    if (ABS(param_2[0xf] + -1.0) <= 1e-06) {
      if (*(float *)(param_3 + 0xc) < -1e-06) {
        return 0;
      }
      if (1e-06 < *(float *)(param_3 + 0xc)) {
        return 0;
      }
      if (*(float *)(param_3 + 0x1c) < -1e-06) {
        return 0;
      }
      if (1e-06 < *(float *)(param_3 + 0x1c)) {
        return 0;
      }
      if (*(float *)(param_3 + 0x2c) < -1e-06) {
        return 0;
      }
      if (1e-06 < *(float *)(param_3 + 0x2c)) {
        return 0;
      }
      if (1e-06 < ABS(*(float *)(param_3 + 0x3c) + -1.0)) {
        return 0;
      }
      if (param_5 == 0) {
        return 0;
      }
      if (param_4[1] - *param_4 != 0x30) {
        return 0;
      }
      uVar19 = FUN_00784bdc(param_2,&local_130);
      pfVar21 = &local_130;
      if ((uVar19 & 1) == 0) {
        pfVar21 = param_2;
      }
      uStack_b8 = *(undefined8 *)(pfVar21 + 10);
      local_c0 = *(undefined8 *)(pfVar21 + 8);
      uStack_a8 = *(undefined8 *)(pfVar21 + 0xe);
      uStack_b0 = *(undefined8 *)(pfVar21 + 0xc);
      uStack_c8 = *(undefined8 *)(pfVar21 + 6);
      uStack_d0 = *(undefined8 *)(pfVar21 + 4);
      fStack_d8 = (float)*(undefined8 *)(pfVar21 + 2);
      uStack_d4 = (undefined4)((ulong)*(undefined8 *)(pfVar21 + 2) >> 0x20);
      local_e0 = (float)*(undefined8 *)pfVar21;
      fStack_dc = (float)((ulong)*(undefined8 *)pfVar21 >> 0x20);
      FUN_00782d74(&local_130,&local_e0,param_3);
      fVar16 = fStack_f8;
      fVar15 = fStack_fc;
      fVar14 = local_100;
      fVar13 = fStack_108;
      fVar12 = fStack_10c;
      fVar11 = local_110;
      fVar10 = fStack_118;
      fVar9 = fStack_11c;
      fVar8 = local_120;
      fVar7 = fStack_128;
      fVar6 = fStack_12c;
      fVar5 = local_130;
      if (param_6 != 0) {
        pfVar21 = (float *)*param_4;
        local_130 = (float)(param_8 * 2 + param_5);
        uVar19 = (ulong)(uint)local_130;
        fStack_128 = (float)(param_8 * 2 + param_6);
        uVar26 = (ulong)(uint)fStack_128;
        uVar3 = (uint)local_130 >> 3;
        fVar36 = pfVar21[1];
        fVar53 = pfVar21[2];
        uVar4 = (uint)fStack_128 >> 3;
        fVar29 = *pfVar21;
        if (uVar3 < 2) {
          uVar3 = 1;
        }
        uVar25 = (ulong)uVar3;
        fVar30 = pfVar21[4];
        fVar51 = pfVar21[5];
        if (uVar4 < 2) {
          uVar4 = 1;
        }
        uVar23 = (ulong)uVar4;
        fVar45 = pfVar21[3];
        fVar47 = pfVar21[6];
        fVar37 = pfVar21[7];
        fVar31 = pfVar21[10];
        fVar41 = pfVar21[0xb];
        fVar43 = pfVar21[8];
        fVar49 = pfVar21[9];
        uVar1 = uVar19;
        if (uVar25 <= uVar19) {
          uVar1 = uVar25;
        }
        uVar2 = uVar26;
        if (uVar23 <= uVar26) {
          uVar2 = uVar23;
        }
        local_120 = (float)uVar1;
        fStack_11c = 0.0;
        fStack_118 = (float)uVar2;
        uStack_114 = 0;
        local_f0 = 0;
        fStack_108 = 0.0;
        fStack_104 = 0.0;
        local_110 = 0.0;
        fStack_10c = 0.0;
        fStack_f8 = 0.0;
        uStack_f4 = 0;
        local_100 = 0.0;
        fStack_fc = 0.0;
        fStack_12c = 0.0;
        uStack_124 = 0;
                    /* try { // try from 00eacf00 to 00eacf03 has its CatchHandler @ 00ead338 */
        FUN_00821f70(&local_100,(uVar2 + 1) * (uVar1 + 1));
        fVar38 = (float)uVar26 / (float)param_6;
        fVar32 = (float)uVar19 / (float)param_5;
        uVar1 = CONCAT44(uStack_114,fStack_118);
        pfVar21 = (float *)CONCAT44(fStack_fc,local_100);
        local_110 = 1.0 / (float)uVar19;
        fStack_108 = 1.0 / (float)uVar25;
        fStack_104 = 1.0 / (float)uVar23;
        uVar19 = 0;
        fStack_10c = 1.0 / (float)uVar26;
        fVar42 = 1.0 / (float)CONCAT44(fStack_11c,local_120);
        do {
          fVar27 = fStack_104 * (float)(CONCAT44(uStack_124,fStack_128) * uVar19);
          fVar33 = 0.0;
          if ((0.0 <= fVar27) && (fVar33 = (float)CONCAT44(uStack_124,fStack_128), fVar27 <= fVar33)
             ) {
            fVar33 = fVar27;
          }
          fVar27 = (1.0 / (float)uVar1) * (float)uVar19;
          fVar34 = 1.0 - fVar27;
          fVar44 = fVar34 + fVar32 * fVar29 * fVar27 * fVar32 * fVar45;
          fVar46 = fVar34 + fVar36 * fVar27 * fVar30;
          fVar48 = fVar34 + fVar38 * fVar53 * fVar27 * fVar38 * fVar51;
          fVar50 = fVar34 + fVar32 * fVar49 * fVar27 * fVar32 * fVar47;
          fVar52 = fVar34 + fVar31 * fVar27 * fVar37;
          fVar34 = fVar34 + fVar38 * fVar41 * fVar27 * fVar38 * fVar43;
          if ((param_9 & 1) == 0) {
            uVar26 = 0;
            do {
              fVar28 = fStack_108 * (float)(CONCAT44(fStack_12c,local_130) * uVar26);
              fVar27 = 0.0;
              if ((0.0 <= fVar28) &&
                 (fVar27 = (float)CONCAT44(fStack_12c,local_130), fVar28 <= fVar27)) {
                fVar27 = fVar28;
              }
              fVar28 = fVar42 * (float)uVar26;
              fVar35 = 1.0 - fVar28;
              fVar39 = fVar50 + fVar28 * fVar44 * fVar35;
              fVar40 = fVar52 + fVar28 * fVar46 * fVar35;
              fVar28 = fVar34 + fVar28 * fVar48 * fVar35;
              local_e0 = fVar14 + fVar11 + fVar28 * (fVar5 + fVar39 * fVar8 * fVar40);
              fStack_dc = ((-fVar9 * fVar40 - fVar6 * fVar39) - fVar12 * fVar28) - fVar15;
              fStack_d8 = ((-fVar10 * fVar40 - fVar7 * fVar39) - fVar13 * fVar28) - fVar16;
              if (fStack_d8 <= 1e-06) {
                    /* try { // try from 00ead294 to 00ead2af has its CatchHandler @ 00ead358 */
                iVar17 = (**(code **)(*param_1 + 0x38))(param_1);
                iVar18 = (**(code **)(*param_1 + 0x40))(param_1);
                *pfVar21 = (float)(uint)(iVar17 * 10);
                pfVar21[1] = (float)(uint)(iVar18 * 10);
              }
              else {
                    /* try { // try from 00ead264 to 00ead273 has its CatchHandler @ 00ead350 */
                (**(code **)(*param_1 + 0xb8))(local_138,param_1,&local_e0);
                *(ulong *)pfVar21 = CONCAT44(local_138._4_4_ - fVar33,local_138._0_4_ - fVar27);
              }
              uVar25 = CONCAT44(fStack_11c,local_120);
              uVar26 = uVar26 + 1;
              pfVar21 = pfVar21 + 2;
            } while (uVar26 <= uVar25);
          }
          else {
            lVar22 = 0;
            uVar26 = 0;
            do {
              fVar28 = fStack_108 * (float)(CONCAT44(fStack_12c,local_130) * uVar26);
              fVar27 = 0.0;
              if ((0.0 <= fVar28) &&
                 (fVar27 = (float)CONCAT44(fStack_12c,local_130), fVar28 <= fVar27)) {
                fVar27 = fVar28;
              }
              fVar28 = fVar42 * (float)uVar26;
              fVar35 = 1.0 - fVar28;
              fVar39 = fVar50 + fVar28 * fVar44 * fVar35;
              fVar40 = fVar52 + fVar28 * fVar46 * fVar35;
              fVar28 = fVar34 + fVar28 * fVar48 * fVar35;
              local_e0 = fVar14 + fVar11 + fVar28 * (fVar5 + fVar39 * fVar8 * fVar40);
              fStack_dc = ((-fVar9 * fVar40 - fVar6 * fVar39) - fVar12 * fVar28) - fVar15;
              fStack_d8 = ((-fVar10 * fVar40 - fVar7 * fVar39) - fVar13 * fVar28) - fVar16;
              if (fStack_d8 <= 1e-06) {
LAB_00ead2b4:
                uVar24 = 0;
                pvVar20 = (void *)CONCAT44(fStack_fc,local_100);
                goto joined_r0x00ead2bc;
              }
                    /* try { // try from 00ead104 to 00ead12b has its CatchHandler @ 00ead354 */
              (**(code **)(*param_1 + 0xb8))(local_138,param_1,&local_e0);
              uVar25 = (**(code **)(*param_1 + 0x90))(0,param_1,local_138);
              if ((uVar25 & 1) == 0) goto LAB_00ead2b4;
              lVar22 = lVar22 + 8;
              *(ulong *)(pfVar21 + uVar26 * 2) =
                   CONCAT44(local_138._4_4_ - fVar33,local_138._0_4_ - fVar27);
              uVar25 = CONCAT44(fStack_11c,local_120);
              uVar26 = uVar26 + 1;
            } while (uVar26 <= uVar25);
            pfVar21 = (float *)((long)pfVar21 + lVar22);
          }
          uVar19 = uVar19 + 1;
          if (CONCAT44(uStack_114,fStack_118) < uVar19) {
            if (&local_130 != param_7) {
              *(ulong *)(param_7 + 4) = uVar25;
              *(ulong *)(param_7 + 6) = CONCAT44(uStack_114,fStack_118);
              *(ulong *)(param_7 + 2) = CONCAT44(uStack_124,fStack_128);
              *(ulong *)param_7 = CONCAT44(fStack_12c,local_130);
              *(ulong *)(param_7 + 10) = CONCAT44(fStack_104,fStack_108);
              *(ulong *)(param_7 + 8) = CONCAT44(fStack_10c,local_110);
              pfVar21 = param_7 + 0xc;
              pvVar20 = *(void **)pfVar21;
              if (pvVar20 != (void *)0x0) {
                *(void **)(param_7 + 0xe) = pvVar20;
                free(pvVar20);
                pfVar21[0] = 0.0;
                pfVar21[1] = 0.0;
                param_7[0xe] = 0.0;
                param_7[0xf] = 0.0;
                param_7[0x10] = 0.0;
                param_7[0x11] = 0.0;
              }
              *(ulong *)(param_7 + 0xe) = CONCAT44(uStack_f4,fStack_f8);
              *(ulong *)(param_7 + 0xc) = CONCAT44(fStack_fc,local_100);
              *(undefined8 *)(param_7 + 0x10) = local_f0;
              local_f0 = 0;
              fStack_108 = 0.0;
              fStack_104 = 0.0;
              local_110 = 0.0;
              fStack_10c = 0.0;
              local_100 = 0.0;
              fStack_fc = 0.0;
              fStack_128 = 0.0;
              uStack_124 = 0;
              local_130 = 0.0;
              fStack_12c = 0.0;
              fStack_118 = 0.0;
              uStack_114 = 0;
              local_120 = 0.0;
              fStack_11c = 0.0;
            }
            uVar24 = 1;
            pvVar20 = (void *)CONCAT44(fStack_fc,local_100);
joined_r0x00ead2bc:
            if (pvVar20 == (void *)0x0) {
              return uVar24;
            }
            fStack_f8 = SUB84(pvVar20,0);
            uStack_f4 = (undefined4)((ulong)pvVar20 >> 0x20);
            free(pvVar20);
            return uVar24;
          }
        } while( true );
      }
    }
  }
  return 0;
}


// ==== 00ead374  FUN_00ead374  size=464

void FUN_00ead374(long param_1,undefined4 param_2,undefined4 param_3,ulong *param_4,byte param_5,
                 long param_6,long param_7,undefined4 param_8,undefined4 param_9,long param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  long *local_58;
  
  if (*param_4 < 8) {
    if (param_10 == 0) {
      FUN_00eafa58(param_1,param_2,param_3,param_4,param_5 & 1,param_6,param_7,param_8,param_9,0,
                   (int)param_4[1]);
      return;
    }
    local_58 = (long *)FUN_0068b3fc(0x60);
    *(undefined4 *)(local_58 + 2) = param_2;
    *(undefined4 *)((long)local_58 + 0x14) = param_3;
    local_58[3] = (long)param_4;
    local_58[5] = param_6;
    local_58[6] = param_7;
    *(undefined4 *)(local_58 + 7) = param_8;
    *(undefined4 *)((long)local_58 + 0x3c) = param_9;
    local_58[8] = 0;
    puVar2 = PTR_FUN_019a2598;
    puVar1 = PTR_DAT_019a2588;
    *(byte *)(local_58 + 4) = param_5 & 1;
    local_58[0xb] = (long)puVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
                    /* try { // try from 00ead480 to 00ead49f has its CatchHandler @ 00ead544 */
    FUN_0185f6a8(param_10,&local_58,0,(int)param_4[1],9,10,0x14,0xffffffff);
  }
  else {
    if (param_10 == 0) {
      FUN_00eaf5dc(param_1,param_2,param_3,param_4,param_5 & 1,param_6,param_7,param_8,param_9,0,
                   (int)param_4[1]);
      return;
    }
    local_58 = (long *)FUN_0068b3fc(0x60);
    *(undefined4 *)(local_58 + 2) = param_2;
    *(undefined4 *)((long)local_58 + 0x14) = param_3;
    local_58[3] = (long)param_4;
    local_58[5] = param_6;
    local_58[6] = param_7;
    *(undefined4 *)(local_58 + 7) = param_8;
    *(undefined4 *)((long)local_58 + 0x3c) = param_9;
    local_58[8] = 0;
    puVar2 = PTR_FUN_019a2590;
    puVar1 = PTR_DAT_019a2588;
    *(byte *)(local_58 + 4) = param_5 & 1;
    local_58[0xb] = (long)puVar2;
    *local_58 = (long)(puVar1 + 0x10);
    local_58[1] = param_1;
                    /* try { // try from 00ead410 to 00ead42f has its CatchHandler @ 00ead548 */
    FUN_0185f6a8(param_10,&local_58,0,(int)param_4[1],9,10,0x14,0xffffffff);
  }
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  return;
}


// ==== 00ead56c  FUN_00ead56c  size=276

undefined8
FUN_00ead56c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5,
            undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_78 [8];
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  int local_48;
  
  uVar1 = *(uint *)(param_4 + 0x48);
  uVar2 = *(uint *)(param_4 + 0x4c);
  local_58 = *(undefined8 *)(param_4 + 0x48);
  local_50 = *(ulong *)(param_2 + 8);
  local_48 = *(int *)(param_2 + 0x10);
  if ((((uVar1 != 0) && (uVar2 != 0)) && (local_50 != 0)) && (local_48 != 0)) {
    uVar4 = (uint)(local_50 >> 0x28) & 0xff;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar1 / uVar4;
    }
    if (uVar1 == uVar3 * uVar4) {
      uVar3 = (ushort)(local_50 >> 0x30) & 0xff;
      uVar1 = 0;
      if ((local_50 & 0xff000000000000) != 0) {
        uVar1 = uVar2 / uVar3;
      }
      if (uVar2 == uVar1 * uVar3) goto LAB_00ead5ec;
    }
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
  }
LAB_00ead5ec:
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 00ead5f4 to 00ead61f has its CatchHandler @ 00ead680 */
  FUN_0185f060(auStack_78,0);
  FUN_0185c9c8(param_5,&local_58,0,1,&local_70,auStack_78,0);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  FUN_00ead6a0(*(undefined8 *)(*(long *)(param_2 + 0x18) + 8),param_1,param_3,param_4,
               *(undefined8 *)(*(long *)(param_5 + 0x18) + 0x10),
               *(undefined4 *)(*(long *)(param_2 + 0x18) + 0x28),
               *(undefined4 *)(*(long *)(param_5 + 0x18) + 0x28),param_6,0,param_7);
  return 1;
}


// ==== 00ead6a0  FUN_00ead6a0  size=928

void FUN_00ead6a0(undefined8 param_1,long *param_2,float *param_3,long param_4,undefined8 param_5,
                 undefined4 param_6,undefined4 param_7,ulong *param_8,undefined8 param_9,
                 uint param_10)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *__ptr;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  uint uVar17;
  undefined1 auVar16 [16];
  float fVar18;
  float fVar19;
  float local_e0;
  float local_d0;
  undefined8 local_cc;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  void *pvStack_88;
  ulong local_80;
  undefined1 local_68 [8];
  
  auVar16._0_8_ = *(ulong *)(param_4 + 0x48);
  local_c0 = auVar16._0_8_ & 0xffffffff;
  uVar2 = 0;
  if (param_10 != 0) {
    uVar2 = (uint)auVar16._0_8_ / param_10;
  }
  uVar17 = (uint)(auVar16._0_8_ >> 0x20);
  uStack_b8 = (ulong)uVar17;
  uVar3 = 0;
  if (param_10 != 0) {
    uVar3 = uVar17 / param_10;
  }
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  local_b0 = local_c0;
  if (uVar2 <= local_c0) {
    local_b0 = (ulong)uVar2;
  }
  local_a8 = uStack_b8;
  if (uVar3 <= uStack_b8) {
    local_a8 = (ulong)uVar3;
  }
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  if ((local_a8 + 1) * (local_b0 + 1) != 0) {
                    /* try { // try from 00ead740 to 00ead74b has its CatchHandler @ 00eada40 */
    FUN_00821f70(&local_90);
  }
  auVar16._8_4_ = uVar2;
  auVar16._12_4_ = uVar3;
  auVar14 = NEON_fmov(0x3f800000,4);
  auVar16 = NEON_ucvtf(auVar16,4);
  local_e0 = auVar14._0_4_ / auVar16._0_4_;
  local_90 = (void *)CONCAT44(auVar14._12_4_ / auVar16._12_4_,auVar14._8_4_ / auVar16._8_4_);
  local_a0 = CONCAT44(auVar14._4_4_ / auVar16._4_4_,local_e0);
  uVar9 = 0;
  fVar12 = local_e0;
  fVar13 = local_e0;
  do {
    uVar8 = 0;
    do {
      fVar10 = (float)uStack_98 * (float)(local_c0 * uVar8);
      fVar19 = 0.0;
      if ((0.0 <= fVar10) && (fVar19 = (float)local_c0, fVar10 <= (float)local_c0)) {
        fVar19 = fVar10;
      }
      fVar11 = uStack_98._4_4_ * (float)(uStack_b8 * uVar9);
      fVar10 = 0.0;
      if ((0.0 <= fVar11) && (fVar10 = (float)uStack_b8, fVar11 <= (float)uStack_b8)) {
        fVar10 = fVar11;
      }
      fVar15 = (fVar19 - *(float *)(param_4 + 0x18)) * *(float *)(param_4 + 0x24);
      fVar11 = (fVar10 - *(float *)(param_4 + 0x1c)) * -*(float *)(param_4 + 0x34);
      fVar18 = SQRT(fVar15 + fVar15 * fVar11 * fVar11 + 1.0);
      if ((fVar18 < -1e-06) || (1e-06 < fVar18)) {
        fVar18 = 1.0 / fVar18;
        local_e0 = fVar15 * fVar18;
        fVar12 = fVar11 * fVar18;
        fVar13 = -fVar18;
      }
      local_d0 = fVar13 + param_3[6] * (local_e0 + *param_3 * fVar12 * param_3[3]);
      fVar11 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) * fVar12 +
               (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) * local_e0 +
               (float)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20) * fVar13;
      local_cc = CONCAT44(-fVar11,-((float)*(undefined8 *)(param_3 + 4) * fVar12 +
                                    (float)*(undefined8 *)(param_3 + 1) * local_e0 +
                                   (float)*(undefined8 *)(param_3 + 7) * fVar13));
      if (-1e-06 <= fVar11) {
                    /* try { // try from 00ead94c to 00ead967 has its CatchHandler @ 00eada60 */
        iVar4 = (**(code **)(*param_2 + 0x38))(param_2);
        iVar5 = (**(code **)(*param_2 + 0x40))(param_2);
        pfVar1 = (float *)((long)local_90 + (uVar8 + (local_b0 + 1) * uVar9) * 8);
        *pfVar1 = (float)(uint)(iVar4 * 10);
        pfVar1[1] = (float)(uint)(iVar5 * 10);
      }
      else {
                    /* try { // try from 00ead90c to 00ead91b has its CatchHandler @ 00eada5c */
        (**(code **)(*param_2 + 0xb8))(local_68,param_2,&local_d0);
        *(ulong *)((long)local_90 + (uVar8 + (local_b0 + 1) * uVar9) * 8) =
             CONCAT44(local_68._4_4_ - fVar10,local_68._0_4_ - fVar19);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 <= local_b0);
    uVar9 = uVar9 + 1;
  } while (uVar9 <= local_a8);
                    /* try { // try from 00ead974 to 00ead9bb has its CatchHandler @ 00eada58 */
  uVar6 = (**(code **)(*param_2 + 0x38))(param_2);
  uVar7 = (**(code **)(*param_2 + 0x40))(param_2);
  FUN_00ead374(param_1,uVar6,uVar7,&local_c0,1,0,param_5,param_6,param_7,param_9);
  if ((param_8 == (ulong *)0x0) || (&local_c0 == param_8)) {
    if (local_90 != (void *)0x0) {
      pvStack_88 = local_90;
      free(local_90);
    }
  }
  else {
    param_8[1] = uStack_b8;
    *param_8 = local_c0;
    param_8[3] = local_a8;
    param_8[2] = local_b0;
    param_8[5] = uStack_98;
    param_8[4] = local_a0;
    __ptr = (void *)param_8[6];
    if (__ptr != (void *)0x0) {
      param_8[7] = (ulong)__ptr;
      free(__ptr);
      param_8[6] = 0;
      param_8[7] = 0;
      param_8[8] = 0;
    }
    param_8[7] = (ulong)pvStack_88;
    param_8[6] = (ulong)local_90;
    param_8[8] = local_80;
  }
  return;
}


// ==== 00eada7c  FUN_00eada7c  size=1188

void FUN_00eada7c(undefined8 *param_1,double *param_2,double *param_3,double *param_4,
                 ushort *param_5)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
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
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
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
  double local_130;
  double dStack_128;
  double local_120;
  double local_118;
  double dStack_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double *local_e8;
  double *local_e0;
  double *pdStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  dVar8 = param_3[1];
  dVar6 = *param_3;
  dVar26 = param_4[1];
  dVar24 = *param_4;
  dVar7 = -param_3[2];
  dVar9 = param_3[3];
  dVar15 = param_3[6];
  dVar5 = SQRT(dVar7 * dVar7 + dVar6 * dVar6 + dVar9 * dVar9 + dVar8 * dVar8);
  dVar14 = param_2[6];
  dVar29 = -dVar6 / dVar5;
  dVar30 = -dVar8 / dVar5;
  dVar7 = dVar7 / dVar5;
  dVar9 = dVar9 / dVar5;
  dVar5 = dVar15 * dVar29 - param_3[4] * dVar7;
  dVar6 = param_3[5] * dVar7 - dVar15 * dVar30;
  dVar12 = *param_2;
  dVar13 = param_2[1];
  dVar21 = param_2[2];
  dVar17 = param_2[3];
  dVar8 = dVar14 * dVar30 - param_2[5] * dVar7;
  dVar22 = param_2[5] * dVar29 - param_2[4] * dVar30;
  dVar23 = param_2[4] * dVar7 - dVar14 * dVar29;
  dVar25 = param_3[4] * dVar30 - param_3[5] * dVar29;
  dVar11 = (dVar12 * dVar9 + dVar17 * dVar29 + dVar21 * dVar30) - dVar13 * dVar7;
  dVar18 = ((dVar17 * dVar9 - dVar12 * dVar29) - dVar13 * dVar30) - dVar21 * dVar7;
  dVar10 = (dVar13 * dVar9 + dVar17 * dVar30 + dVar12 * dVar7) - dVar21 * dVar29;
  dVar25 = dVar25 + dVar25;
  dVar6 = dVar6 + dVar6;
  dVar5 = dVar5 + dVar5;
  dVar19 = param_3[5];
  dVar16 = param_3[4];
  dVar28 = param_2[5];
  dVar27 = param_2[4];
  dVar22 = dVar22 + dVar22;
  dVar21 = (dVar21 * dVar9 + dVar17 * dVar7 + dVar13 * dVar29) - dVar12 * dVar30;
  dVar8 = dVar8 + dVar8;
  dVar23 = dVar23 + dVar23;
  dVar12 = SQRT(dVar21 * dVar21 + dVar11 * dVar11 + dVar18 * dVar18 + dVar10 * dVar10);
  dVar11 = dVar11 / dVar12;
  dVar10 = dVar10 / dVar12;
  dVar21 = dVar21 / dVar12;
  dVar18 = dVar18 / dVar12;
  dVar17 = dVar10 * 0.0 - dVar21 * 0.0;
  dVar13 = dVar21 * 0.0 - dVar11 * 0.0;
  dVar12 = dVar11 * 0.0 - dVar10 * 0.0;
  dVar12 = dVar12 + dVar12;
  dVar17 = dVar17 + dVar17;
  dVar13 = dVar13 + dVar13;
  local_e8 = (double *)FUN_0068b3fc(0x18);
  auVar20 = NEON_fmov(0x3fe0000000000000,8);
  local_e0 = local_e8 + 3;
  *local_e8 = (-dVar19 + dVar5 * dVar9 + (dVar7 * dVar6 - dVar25 * dVar29) +
               dVar28 + dVar23 * dVar9 + (dVar7 * dVar8 - dVar22 * dVar29) +
              dVar13 * dVar18 + 0.0 + (dVar21 * dVar17 - dVar12 * dVar11)) / dVar24;
  local_e8[2] = ((dVar25 * dVar9 - dVar15) + (dVar29 * dVar5 - dVar30 * dVar6) +
                 dVar14 + dVar22 * dVar9 + (dVar29 * dVar23 - dVar30 * dVar8) +
                dVar12 * dVar18 + 0.0 + (dVar11 * dVar13 - dVar10 * dVar17)) / dVar26 +
                auVar20._8_8_;
  local_e8[1] = (-dVar16 + dVar6 * dVar9 + (dVar25 * dVar30 - dVar7 * dVar5) +
                 dVar27 + dVar8 * dVar9 + (dVar22 * dVar30 - dVar7 * dVar23) +
                dVar17 * dVar18 + 0.0 + (dVar12 * dVar10 - dVar21 * dVar13)) / dVar24 +
                auVar20._0_8_;
  dVar6 = param_3[1];
  dVar5 = param_3[2];
  dVar8 = *param_3;
  dVar7 = param_3[3];
  dVar9 = dVar5 * 0.0;
  dVar11 = dVar8 * 0.0;
  dVar10 = dVar6 * 0.0 - dVar9;
  dVar12 = dVar11 - dVar6 * 0.0;
  dVar10 = dVar10 + dVar10;
  dVar13 = (dVar5 - dVar11) + (dVar5 - dVar11);
  dVar19 = (dVar11 - dVar6) + (dVar11 - dVar6);
  dVar12 = dVar12 + dVar12;
  dVar21 = (dVar6 - dVar9) + (dVar6 - dVar9);
  dVar23 = (dVar9 - dVar8) + (dVar9 - dVar8);
  dVar16 = param_2[2];
  dVar9 = param_2[3];
  dVar17 = *param_2;
  dVar11 = param_2[1];
  local_130 = (dVar6 * dVar19 - dVar5 * dVar13) + dVar7 * dVar10 + 1.0;
  local_120 = dVar19 * dVar7 + 0.0 + (dVar8 * dVar13 - dVar6 * dVar10);
  dStack_110 = (dVar5 * dVar21 - dVar12 * dVar8) + dVar7 * dVar23 + 0.0;
  local_108 = dVar12 * dVar7 + 1.0 + (dVar8 * dVar23 - dVar6 * dVar21);
  dStack_128 = (dVar5 * dVar10 - dVar19 * dVar8) + dVar7 * dVar13 + 0.0;
  local_118 = (dVar6 * dVar12 - dVar5 * dVar23) + dVar7 * dVar21 + 0.0;
  dStack_f8 = local_120 * local_118 - local_108 * local_130;
  local_100 = dStack_128 * local_108 - local_120 * dStack_110;
  local_f0 = dStack_110 * local_130 - dStack_128 * local_118;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3ff0000000000000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
                    /* try { // try from 00eade28 to 00eade33 has its CatchHandler @ 00eadf34 */
  pdStack_d8 = local_e0;
  FUN_00706090(&local_d0,&local_130);
  dVar8 = dVar11 * 0.0 - dVar16 * 0.0;
  dVar5 = dVar16 * 0.0 - dVar17 * 0.0;
  dVar6 = dVar17 * 0.0 - dVar11 * 0.0;
  dVar6 = dVar6 + dVar6;
  dVar8 = dVar8 + dVar8;
  dVar5 = dVar5 + dVar5;
  param_1[3] = uStack_c8;
  param_1[2] = local_d0;
  param_1[5] = uStack_b8;
  param_1[4] = uStack_c0;
  param_1[8] = dVar14 + dVar6 * dVar9 + 0.0 + (dVar17 * dVar5 - dVar11 * dVar8);
  param_1[7] = dVar28 + dVar5 * dVar9 + 0.0 + (dVar16 * dVar8 - dVar17 * dVar6);
  param_1[6] = dVar27 + dVar8 * dVar9 + 0.0 + (dVar11 * dVar6 - dVar16 * dVar5);
  uVar2 = *param_5;
  iVar1 = *(int *)(param_5 + 2);
                    /* try { // try from 00eadeb4 to 00eadebb has its CatchHandler @ 00eadf30 */
  uVar4 = FUN_0068b3fc(0x58);
                    /* try { // try from 00eadec8 to 00eadecf has its CatchHandler @ 00eadf20 */
  FUN_00eb1c18(uVar4,iVar1 << 0x10 | (uint)uVar2,&local_e8);
  *param_1 = uVar4;
  if (local_e8 != (double *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00eadf54  FUN_00eadf54  size=632

void FUN_00eadf54(long param_1,float param_2,float param_3,undefined8 param_4,long param_5,
                 float *param_6)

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
  undefined8 uVar12;
  int iVar13;
  undefined8 *puVar14;
  ulong uVar15;
  float *pfVar16;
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
  float in_s30;
  float extraout_s30;
  float extraout_s30_00;
  float fVar31;
  float fVar32;
  float fVar33;
  
  if (((DAT_019cd810 & 1) == 0) &&
     (iVar13 = FUN_0192134c(&DAT_019cd810), in_s30 = extraout_s30, iVar13 != 0)) {
    DAT_019cd85c = 0;
    DAT_019cd828 = (float)DAT_00418018;
    DAT_019cd82c._0_4_ = (float)((ulong)DAT_00418018 >> 0x20);
    DAT_019cd864 = 0x3f800000;
    DAT_019cd838 = (float)DAT_00417f68;
    DAT_019cd83c._0_4_ = (float)((ulong)DAT_00417f68 >> 0x20);
    DAT_019cd83c._4_4_ = -0.99999994;
    uRam00000000019cd844 = 0;
    DAT_019cd854 = 0;
    DAT_019cd82c._4_4_ = 0.0;
    uRam00000000019cd834 = 0;
    DAT_019cd848 = (float)DAT_00417f70;
    DAT_019cd84c._0_4_ = (float)((ulong)DAT_00417f70 >> 0x20);
    DAT_019cd84c._4_4_ = 5.9604645e-08;
    FUN_01921464(&DAT_019cd810);
    in_s30 = extraout_s30_00;
  }
  uVar12 = DAT_019cd85c;
  fVar10 = DAT_019cd84c._4_4_;
  fVar9 = (float)DAT_019cd84c;
  fVar8 = DAT_019cd848;
  fVar7 = DAT_019cd83c._4_4_;
  fVar6 = (float)DAT_019cd83c;
  fVar5 = DAT_019cd838;
  fVar4 = DAT_019cd82c._4_4_;
  fVar3 = (float)DAT_019cd82c;
  fVar2 = DAT_019cd828;
  fVar24 = *param_6;
  fVar25 = param_6[0xd];
  fVar17 = param_6[9];
  fVar18 = param_6[6];
  fVar19 = param_6[7];
  fVar11 = DAT_019cd854._4_4_;
  uVar15 = 0;
  pfVar16 = (float *)(param_5 + 4);
  puVar14 = (undefined8 *)(param_1 + 0x10);
  do {
    fVar26 = param_3;
    if ((uVar15 & 0x7ffffffd) != 0) {
      fVar26 = param_2;
    }
    fVar28 = *pfVar16 - fVar19;
    fVar30 = fVar28 * -fVar25;
    fVar32 = (pfVar16[-1] - fVar18) * fVar17;
    fVar20 = SQRT(fVar32 + fVar32 * fVar30 * fVar30 + 1.0);
    if ((fVar20 < -1e-06) || (fVar27 = 1e-06, 1e-06 < fVar20)) {
      fVar27 = 1.0 / fVar20;
      fVar28 = fVar32 * fVar27;
      in_s30 = fVar30 * fVar27;
      fVar27 = -fVar27;
    }
    uVar15 = uVar15 + 1;
    pfVar1 = (float *)(param_5 + (uVar15 & 3) * 8);
    fVar30 = *pfVar1;
    fVar32 = pfVar1[1];
    fVar33 = fVar32 - fVar19;
    fVar21 = fVar33 * -fVar25;
    fVar22 = (fVar30 - fVar18) * fVar17;
    fVar23 = SQRT(fVar22 + fVar22 * fVar21 * fVar21 + 1.0);
    if ((fVar23 < -1e-06) || (fVar29 = 1e-06, 1e-06 < fVar23)) {
      fVar23 = 1.0 / fVar23;
      fVar20 = fVar22 * fVar23;
      fVar33 = fVar21 * fVar23;
      fVar29 = -fVar23;
    }
    fVar32 = fVar32 - *pfVar16;
    fVar30 = fVar30 - pfVar16[-1];
    fVar22 = in_s30 * fVar5;
    fVar31 = fVar7 * in_s30;
    in_s30 = fVar6 * in_s30 + fVar3 * fVar28 + fVar9 * fVar27;
    fVar21 = fVar3 * fVar20 + fVar6 * fVar33 + fVar9 * fVar29;
    fVar26 = (fVar26 / SQRT(fVar30 + fVar30 * fVar32 * fVar32)) * -fVar24;
    fVar23 = fVar26 / in_s30;
    fVar26 = fVar26 / fVar21;
    fVar30 = (float)uVar12;
    fVar32 = (float)((ulong)uVar12 >> 0x20);
    *(float *)(puVar14 + -2) = fVar27 + fVar8 * (fVar28 + fVar2 * fVar22) + fVar23 * fVar11;
    *(ulong *)((long)puVar14 + -0xc) =
         CONCAT44(fVar32 + (fVar31 + fVar4 * fVar28 + fVar10 * fVar27) * fVar23,
                  fVar30 + in_s30 * fVar23);
    *(float *)((long)puVar14 + -4) =
         fVar8 + fVar29 * (fVar5 + fVar33 * fVar2 * fVar20) + fVar26 * fVar11;
    *puVar14 = CONCAT44(fVar32 + (fVar4 * fVar20 + fVar7 * fVar33 + fVar10 * fVar29) * fVar26,
                        fVar30 + fVar21 * fVar26);
    pfVar16 = pfVar16 + 2;
    puVar14 = puVar14 + 3;
  } while (uVar15 != 4);
  return;
}


// ==== 00eae1cc  FUN_00eae1cc  size=1136

void FUN_00eae1cc(long *param_1,float param_2,float param_3,float *param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  undefined8 local_90;
  float local_88;
  undefined8 local_80 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  param_1[1] = (long)(puVar1 + 4);
  param_1[2] = (long)(puVar1 + 4);
  *param_1 = (long)puVar1;
  fVar9 = param_2 * -0.5;
  uStack_a8 = param_5[7];
  uStack_b0 = param_5[6];
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  fVar7 = param_3 * -0.5;
  fStack_c8 = (float)param_5[3];
  fStack_b8 = (float)param_5[5];
  local_d0 = CONCAT44(-(float)((ulong)param_5[2] >> 0x20),-(float)param_5[2]);
  local_c0 = CONCAT44(-(float)((ulong)param_5[4] >> 0x20),-(float)param_5[4]);
  uStack_c4 = (undefined4)((ulong)param_5[3] >> 0x20);
  _fStack_c8 = CONCAT44(uStack_c4,-fStack_c8);
  uStack_b4 = (undefined4)((ulong)param_5[5] >> 0x20);
  _fStack_b8 = CONCAT44(uStack_b4,-fStack_b8);
  puVar6 = &local_a0;
  uVar2 = FUN_00784bdc(&local_e0,&local_a0);
  if ((uVar2 & 1) == 0) {
    puVar4 = &local_d0;
    puVar5 = &local_c0;
    puVar6 = &local_e0;
  }
  else {
    puVar4 = &local_90;
    puVar5 = local_80;
    uStack_d8._0_4_ = local_98;
    fStack_c8 = local_88;
  }
  param_3 = param_3 * 0.5;
  pfVar3 = param_4 + 4;
  fVar8 = 1.0 / (*(float *)(puVar6 + 7) +
                fVar7 + *(float *)(puVar6 + 5) * (fStack_c8 + fVar9 * (float)uStack_d8 * 0.0));
  *puVar1 = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20) +
                     *pfVar3 * ((float)((ulong)puVar6[6] >> 0x20) +
                               (float)((ulong)*puVar6 >> 0x20) * fVar9 +
                               (float)((ulong)*puVar4 >> 0x20) * 0.0 +
                               (float)((ulong)*puVar5 >> 0x20) * fVar7) * fVar8,
                     (float)*(undefined8 *)(param_4 + 6) +
                     *param_4 *
                     ((float)puVar6[6] +
                     (float)*puVar6 * fVar9 + (float)*puVar4 * 0.0 + (float)*puVar5 * fVar7) * fVar8
                    );
  uStack_a8 = param_5[7];
  uStack_b0 = param_5[6];
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  fStack_c8 = (float)param_5[3];
  fStack_b8 = (float)param_5[5];
  local_d0 = CONCAT44(-(float)((ulong)param_5[2] >> 0x20),-(float)param_5[2]);
  local_c0 = CONCAT44(-(float)((ulong)param_5[4] >> 0x20),-(float)param_5[4]);
  uStack_c4 = (undefined4)((ulong)param_5[3] >> 0x20);
  _fStack_c8 = CONCAT44(uStack_c4,-fStack_c8);
  uStack_b4 = (undefined4)((ulong)param_5[5] >> 0x20);
  _fStack_b8 = CONCAT44(uStack_b4,-fStack_b8);
  puVar6 = &local_a0;
  uVar2 = FUN_00784bdc(&local_e0,&local_a0);
  if ((uVar2 & 1) == 0) {
    puVar4 = &local_d0;
    puVar5 = &local_c0;
    puVar6 = &local_e0;
  }
  else {
    puVar4 = &local_90;
    puVar5 = local_80;
    uStack_d8._0_4_ = local_98;
    fStack_c8 = local_88;
  }
  fVar8 = 1.0 / (param_3 + *(float *)(puVar6 + 5) * (fVar9 + (float)uStack_d8 * fStack_c8 * 0.0) +
                *(float *)(puVar6 + 7));
  puVar1[1] = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20) +
                       ((float)((ulong)*puVar4 >> 0x20) * 0.0 +
                        fVar9 * (float)((ulong)*puVar6 >> 0x20) +
                        (float)((ulong)*puVar5 >> 0x20) * param_3 +
                       (float)((ulong)puVar6[6] >> 0x20)) * fVar8 * *pfVar3,
                       (float)*(undefined8 *)(param_4 + 6) +
                       ((float)*puVar4 * 0.0 + fVar9 * (float)*puVar6 + (float)*puVar5 * param_3 +
                       (float)puVar6[6]) * fVar8 * *param_4);
  uStack_a8 = param_5[7];
  uStack_b0 = param_5[6];
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  param_2 = param_2 * 0.5;
  fStack_c8 = (float)param_5[3];
  fStack_b8 = (float)param_5[5];
  local_d0 = CONCAT44(-(float)((ulong)param_5[2] >> 0x20),-(float)param_5[2]);
  local_c0 = CONCAT44(-(float)((ulong)param_5[4] >> 0x20),-(float)param_5[4]);
  uStack_c4 = (undefined4)((ulong)param_5[3] >> 0x20);
  _fStack_c8 = CONCAT44(uStack_c4,-fStack_c8);
  uStack_b4 = (undefined4)((ulong)param_5[5] >> 0x20);
  _fStack_b8 = CONCAT44(uStack_b4,-fStack_b8);
  puVar6 = &local_a0;
  uVar2 = FUN_00784bdc(&local_e0,&local_a0);
  if ((uVar2 & 1) == 0) {
    puVar4 = &local_d0;
    puVar5 = &local_c0;
    puVar6 = &local_e0;
  }
  else {
    puVar4 = &local_90;
    puVar5 = local_80;
    uStack_d8._0_4_ = local_98;
    fStack_c8 = local_88;
  }
  fVar9 = 1.0 / (param_3 + *(float *)(puVar6 + 5) * (param_2 + (float)uStack_d8 * fStack_c8 * 0.0) +
                *(float *)(puVar6 + 7));
  puVar1[2] = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20) +
                       ((float)((ulong)*puVar4 >> 0x20) * 0.0 +
                        (float)((ulong)*puVar6 >> 0x20) * param_2 +
                        param_3 * (float)((ulong)*puVar5 >> 0x20) +
                       (float)((ulong)puVar6[6] >> 0x20)) * fVar9 * *pfVar3,
                       (float)*(undefined8 *)(param_4 + 6) +
                       ((float)*puVar4 * 0.0 + (float)*puVar6 * param_2 + param_3 * (float)*puVar5 +
                       (float)puVar6[6]) * fVar9 * *param_4);
  uStack_a8 = param_5[7];
  uStack_b0 = param_5[6];
  uStack_d8 = param_5[1];
  local_e0 = *param_5;
  fStack_c8 = (float)param_5[3];
  fStack_b8 = (float)param_5[5];
  local_d0 = CONCAT44(-(float)((ulong)param_5[2] >> 0x20),-(float)param_5[2]);
  local_c0 = CONCAT44(-(float)((ulong)param_5[4] >> 0x20),-(float)param_5[4]);
  uStack_c4 = (undefined4)((ulong)param_5[3] >> 0x20);
  _fStack_c8 = CONCAT44(uStack_c4,-fStack_c8);
  uStack_b4 = (undefined4)((ulong)param_5[5] >> 0x20);
  _fStack_b8 = CONCAT44(uStack_b4,-fStack_b8);
  puVar6 = &local_a0;
  uVar2 = FUN_00784bdc(&local_e0,&local_a0);
  if ((uVar2 & 1) == 0) {
    puVar4 = &local_d0;
    puVar5 = &local_c0;
    puVar6 = &local_e0;
    local_98 = (float)uStack_d8;
    local_88 = fStack_c8;
  }
  else {
    puVar4 = &local_90;
    puVar5 = local_80;
  }
  fVar9 = 1.0 / (fVar7 + *(float *)(puVar6 + 5) * (local_88 + param_2 * local_98 * 0.0) +
                *(float *)(puVar6 + 7));
  puVar1[3] = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20) +
                       ((float)((ulong)puVar6[6] >> 0x20) +
                       param_2 * (float)((ulong)*puVar6 >> 0x20) +
                       (float)((ulong)*puVar4 >> 0x20) * 0.0 +
                       fVar7 * (float)((ulong)*puVar5 >> 0x20)) * fVar9 * *pfVar3,
                       (float)*(undefined8 *)(param_4 + 6) +
                       ((float)puVar6[6] +
                       param_2 * (float)*puVar6 + (float)*puVar4 * 0.0 + fVar7 * (float)*puVar5) *
                       fVar9 * *param_4);
  return;
}


// ==== 00eae63c  FUN_00eae63c  size=1148

void FUN_00eae63c(undefined8 *param_1,double param_2,undefined8 param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined1 param_8 [16],float param_9,
                 undefined4 param_10,double *param_11,undefined8 param_12,undefined8 *param_13)

{
  int iVar1;
  double extraout_d0;
  double dVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float in_s16;
  float extraout_s16;
  float extraout_s16_00;
  float in_register_00005204;
  float extraout_var;
  float extraout_var_00;
  float fVar10;
  float fVar11;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_60;
  float local_5c;
  float fStack_58;
  
  fVar8 = param_8._4_4_;
  fVar7 = param_8._0_4_;
  dVar2 = param_2;
  uVar4 = param_3;
  fVar6 = param_6;
  fVar5 = param_5;
  if (((DAT_019cd818 & 1) == 0) &&
     (iVar1 = FUN_0192134c(&DAT_019cd818), dVar2 = extraout_d0, in_s16 = extraout_s16,
     in_register_00005204 = extraout_var, iVar1 != 0)) {
    DAT_019cd89c = 0;
    DAT_019cd868 = DAT_00418018;
    DAT_019cd8a4 = 0x3f800000;
    DAT_019cd878 = DAT_00417f68;
    DAT_019cd880 = 0xbf7fffff;
    DAT_019cd894 = 0;
    DAT_019cd870 = 0;
    DAT_019cd888 = DAT_00417f70;
    DAT_019cd890 = 5.9604645e-08;
    dVar2 = (double)FUN_01921464(&DAT_019cd818);
    in_s16 = extraout_s16_00;
    in_register_00005204 = extraout_var_00;
  }
  fVar3 = (float)uVar4;
  switch(param_10) {
  case 0:
    fVar5 = *(float *)(param_11 + 1);
    fVar6 = SUB84(*param_11,0);
    fVar7 = (float)*(undefined8 *)((long)param_11 + 0xc) - fVar6;
    fVar3 = (float)((ulong)*param_11 >> 0x20);
    fVar8 = (float)((ulong)*(undefined8 *)((long)param_11 + 0xc) >> 0x20) - fVar3;
    param_7 = *(float *)((long)param_11 + 0x14) - fVar5;
    param_9 = -fVar7 * param_4;
    in_s16 = param_7 * param_4;
    in_register_00005204 = param_4 * 0.0;
    dVar2 = (double)CONCAT44(fVar3 + fVar8 * 0.5 + in_register_00005204 * 0.5,
                             fVar6 + fVar7 * 0.5 + in_s16 * 0.5);
    fVar3 = param_9 + (param_7 + fVar5 * 0.5) * 0.5;
    fVar6 = param_7;
    break;
  case 1:
    fVar5 = *(float *)(param_11 + 1);
    dVar2 = *param_11;
    param_9 = *(float *)((long)param_11 + 0x14) - fVar5;
    fVar6 = 1.0 / param_4;
    in_s16 = (float)*(undefined8 *)((long)param_11 + 0xc) - SUB84(dVar2,0);
    in_register_00005204 =
         (float)((ulong)*(undefined8 *)((long)param_11 + 0xc) >> 0x20) -
         (float)((ulong)dVar2 >> 0x20);
    fVar7 = -param_9 * fVar6;
    fVar8 = fVar6 * 0.0;
    param_7 = fVar6 * in_s16;
    dVar2 = dVar2 - (double)CONCAT44(fVar8 * 0.5,fVar7 * 0.5);
    dVar2 = (double)CONCAT44((float)((ulong)dVar2 >> 0x20) + in_register_00005204 * 0.5,
                             SUB84(dVar2,0) + in_s16 * 0.5);
    fVar3 = param_9 + (fVar5 - param_7 * 0.5) * 0.5;
    break;
  case 2:
    dVar2 = *param_11;
    fVar5 = *(float *)((long)param_11 + 0x14);
    fVar7 = SUB84(dVar2,0) - (float)*(undefined8 *)((long)param_11 + 0xc);
    fVar8 = (float)((ulong)dVar2 >> 0x20) -
            (float)((ulong)*(undefined8 *)((long)param_11 + 0xc) >> 0x20);
    param_7 = *(float *)(param_11 + 1) - fVar5;
    param_9 = -fVar7 * param_4;
    in_s16 = param_7 * param_4;
    in_register_00005204 = param_4 * 0.0;
    dVar2 = (dVar2 - (double)CONCAT44(fVar8 * 0.5,fVar7 * 0.5)) -
            (double)CONCAT44(in_register_00005204 * 0.5,in_s16 * 0.5);
    fVar3 = (*(float *)(param_11 + 1) - param_7 * 0.5) - param_9 * 0.5;
    fVar6 = param_7;
    break;
  case 3:
    param_9 = *(float *)(param_11 + 1) - *(float *)((long)param_11 + 0x14);
    fVar6 = 1.0 / param_4;
    fVar3 = SUB84(*param_11,0);
    in_s16 = fVar3 - (float)*(undefined8 *)((long)param_11 + 0xc);
    fVar10 = (float)((ulong)*param_11 >> 0x20);
    in_register_00005204 = fVar10 - (float)((ulong)*(undefined8 *)((long)param_11 + 0xc) >> 0x20);
    fVar5 = 0.5;
    fVar7 = -param_9 * fVar6;
    fVar8 = fVar6 * 0.0;
    param_7 = fVar6 * in_s16;
    dVar2 = (double)CONCAT44(fVar10 + fVar8 * 0.5,fVar3 + fVar7 * 0.5) -
            (double)CONCAT44(in_register_00005204 * 0.5,in_s16 * 0.5);
    fVar3 = (param_7 + *(float *)(param_11 + 1) * 0.5) - param_9 * 0.5;
  }
  fVar10 = SQRT(param_9 + param_9 * (in_s16 * in_s16 + in_register_00005204 * in_register_00005204))
  ;
  if ((fVar10 < -1e-06) || (local_70 = 1e-06, 1e-06 < fVar10)) {
    local_70 = 1.0 / fVar10;
    fVar5 = local_70 * in_s16;
    fVar6 = local_70 * in_register_00005204;
    local_70 = param_9 * local_70;
  }
  fVar11 = SQRT(param_7 + param_7 * (fVar7 * fVar7 + fVar8 * fVar8));
  if ((fVar11 < -1e-06) || (fVar9 = 1e-06, 1e-06 < fVar11)) {
    fVar11 = 1.0 / fVar11;
    fVar9 = fVar11 * fVar7;
    fVar10 = fVar8 * fVar11;
    in_s16 = param_7 * fVar11;
  }
  fVar8 = (float)((ulong)dVar2 >> 0x20);
  fVar7 = SUB84(dVar2,0);
  local_60 = (-fVar6 * fVar8 - fVar5 * fVar7) - local_70 * fVar3;
  local_5c = (-fVar8 - fVar7 * 0.0) - fVar3 * 0.0;
  fStack_58 = (-fVar10 * fVar8 - fVar9 * fVar7) - in_s16 * fVar3;
  local_e8 = DAT_00418018;
  fStack_8c = (float)DAT_019cd870 + ((float)DAT_019cd868 + DAT_019cd868._4_4_ * 0.0) * 0.0;
  fStack_7c = (float)DAT_019cd880 + ((float)DAT_019cd878 + DAT_019cd878._4_4_ * 0.0) * 0.0;
  fStack_6c = DAT_019cd890 + ((float)DAT_019cd888 + DAT_019cd888._4_4_ * 0.0) * 0.0;
  local_90 = local_70 +
             (float)DAT_019cd870 * (fVar5 + (float)DAT_019cd868 * fVar6 * DAT_019cd868._4_4_);
  local_88 = in_s16 + (float)DAT_019cd870 *
                      (fVar9 + (float)DAT_019cd868 * fVar10 * DAT_019cd868._4_4_);
  local_80 = local_70 +
             (float)DAT_019cd880 * (fVar5 + (float)DAT_019cd878 * fVar6 * DAT_019cd878._4_4_);
  local_78 = in_s16 + (float)DAT_019cd880 *
                      (fVar9 + (float)DAT_019cd878 * fVar10 * DAT_019cd878._4_4_);
  local_70 = local_70 + DAT_019cd890 * (fVar5 + (float)DAT_019cd888 * fVar6 * DAT_019cd888._4_4_);
  local_68 = in_s16 + DAT_019cd890 * (fVar9 + (float)DAT_019cd888 * fVar10 * DAT_019cd888._4_4_);
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_110 = 0x3f800000;
  uStack_fc = 0x3f800000;
  local_e0 = *param_13;
  local_d8 = *(undefined4 *)(param_13 + 1);
  local_d4 = 0x3f800000;
  FUN_00782d74(&local_d0,&local_110,&local_90);
  fVar6 = local_98 + local_98 * (local_a0 + local_a0 * fStack_9c * fStack_9c);
  if ((fVar6 < param_5 * param_5) || (param_6 * param_6 < fVar6)) {
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[8] = 0;
    param_1[5] = uStack_a8;
    param_1[4] = local_b0;
    param_1[7] = CONCAT44(uStack_94,local_98);
    param_1[6] = CONCAT44(fStack_9c,local_a0);
    param_1[1] = uStack_c8;
    *param_1 = local_d0;
    param_1[3] = uStack_b8;
    param_1[2] = uStack_c0;
  }
  else {
    FUN_00eae1cc(&local_110,param_2,param_3,param_12,&local_d0);
    param_1[5] = uStack_a8;
    param_1[4] = local_b0;
    param_1[7] = CONCAT44(uStack_94,local_98);
    param_1[6] = CONCAT44(fStack_9c,local_a0);
    param_1[1] = uStack_c8;
    *param_1 = local_d0;
    param_1[3] = uStack_b8;
    param_1[2] = uStack_c0;
    param_1[9] = CONCAT44(uStack_104,uStack_108);
    param_1[8] = CONCAT44(uStack_10c,local_110);
    param_1[10] = CONCAT44(uStack_fc,uStack_100);
  }
  return;
}


// ==== 00eaeab8  FUN_00eaeab8  size=76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaeab8(undefined1 (*param_1) [12])

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  
  fVar4 = (float)*(undefined8 *)(*param_1 + 8);
  fVar5 = (float)((ulong)*(undefined8 *)(*param_1 + 8) >> 0x20);
  fVar2 = (float)*(undefined8 *)*param_1;
  fVar3 = (float)((ulong)*(undefined8 *)*param_1 >> 0x20);
  auVar1 = *(undefined1 (*) [16])(param_1[1] + 4);
  auVar10 = NEON_ext(auVar1,auVar1,8,1);
  fVar9 = auVar10._0_4_;
  fVar12 = auVar10._4_4_;
  fVar13 = auVar10._8_4_;
  fVar14 = auVar10._12_4_;
  auVar10._12_4_ = fVar5;
  auVar10._0_12_ = *param_1;
  auVar15._12_4_ = fVar5;
  auVar15._0_12_ = *param_1;
  auVar15 = NEON_ext(auVar10,auVar15,8,1);
  fVar6 = (float)_DAT_0040f070;
  fVar7 = (float)((ulong)_DAT_0040f070 >> 0x20);
  fVar8 = (float)((ulong)_UNK_0040f078 >> 0x20);
  auVar11._0_4_ = fVar9 + (fVar2 - fVar9) * 0.1 + (auVar1._0_4_ - fVar9) * fVar6;
  auVar11._4_4_ = fVar12 + (fVar3 - fVar12) * 0.1 + (auVar1._4_4_ - fVar12) * fVar7;
  auVar11._8_4_ = fVar13 + (fVar4 - fVar13) * 0.1 + (auVar1._8_4_ - fVar13) * (float)_UNK_0040f078;
  auVar11._12_4_ = fVar14 + (fVar5 - fVar14) * 0.1 + (auVar1._12_4_ - fVar14) * fVar8;
  auVar10 = NEON_ext(auVar11,auVar11,8,1);
  *(ulong *)(*param_1 + 8) =
       CONCAT44(fVar5 + (fVar14 - fVar5) * 0.1 + (auVar15._12_4_ - fVar5) * fVar8,
                fVar4 + (fVar13 - fVar4) * 0.1 + (auVar15._8_4_ - fVar4) * (float)_UNK_0040f078);
  *(ulong *)*param_1 =
       CONCAT44(fVar3 + (fVar12 - fVar3) * 0.1 + (auVar15._4_4_ - fVar3) * fVar7,
                fVar2 + (fVar9 - fVar2) * 0.1 + (auVar15._0_4_ - fVar2) * fVar6);
  *(long *)param_1[2] = auVar10._8_8_;
  *(long *)(param_1[1] + 4) = auVar10._0_8_;
  return;
}


// ==== 00eaeb04  FUN_00eaeb04  size=536

void FUN_00eaeb04(undefined8 *param_1,undefined8 param_2,float param_3,float param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 local_150;
  undefined8 local_14c;
  undefined8 local_144;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [64];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 uStack_54;
  
  if (((DAT_019cd820 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019cd820), iVar1 != 0)) {
    DAT_019cd8dc._0_4_ = 0;
    DAT_019cd8dc._4_4_ = 0;
    DAT_019cd8a8 = DAT_00418018;
    DAT_019cd8e4 = 0x3f800000;
    DAT_019cd8b8 = DAT_00417f68;
    DAT_019cd8c0 = 0xbf7fffff;
    DAT_019cd8d4._0_4_ = 0;
    DAT_019cd8d4._4_4_ = 0;
    DAT_019cd8b0 = 0;
    DAT_019cd8c8 = DAT_00417f70;
    DAT_019cd8d0 = 0x33800000;
    FUN_01921464(&DAT_019cd820);
  }
  local_128 = DAT_00418018;
  uStack_a8 = CONCAT44((undefined4)DAT_019cd8d4,DAT_019cd8d0);
  uVar4 = NEON_fmov(0xbe800000,4);
  local_a0 = CONCAT44(((float)((ulong)*param_7 >> 0x20) +
                       (float)((ulong)*(undefined8 *)((long)param_7 + 0xc) >> 0x20) +
                       (float)((ulong)param_7[6] >> 0x20) +
                      (float)((ulong)*(undefined8 *)((long)param_7 + 0x3c) >> 0x20)) *
                      (float)((ulong)uVar4 >> 0x20),
                      ((float)*param_7 + (float)*(undefined8 *)((long)param_7 + 0xc) +
                       (float)param_7[6] + (float)*(undefined8 *)((long)param_7 + 0x3c)) *
                      (float)uVar4);
  uStack_c8 = DAT_019cd8b0;
  local_d0 = DAT_019cd8a8;
  uStack_b8 = DAT_019cd8c0;
  uStack_c0 = DAT_019cd8b8;
  local_b0 = DAT_019cd8c8;
  local_144 = 0;
  local_14c = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_150 = 0x3f800000;
  local_13c = 0x3f800000;
  _local_98 = CONCAT44(DAT_019cd8e4,
                       (*(float *)(param_7 + 1) + *(float *)((long)param_7 + 0x14) +
                        *(float *)(param_7 + 7) + *(float *)((long)param_7 + 0x44)) * -0.25);
  local_120 = *param_9;
  local_118 = *(undefined4 *)(param_9 + 1);
  local_114 = 0x3f800000;
  FUN_00782d74(auStack_110,&local_150,&local_d0);
  uVar2 = FUN_00eaed1c(param_2,param_6,auStack_110,*param_8,*param_5,&local_90,0);
  if ((((uVar2 & 1) == 0) ||
      (fVar3 = local_58 + local_58 * (local_60 + local_60 * local_5c * local_5c),
      fVar3 < param_3 * param_3)) || (param_4 * param_4 < fVar3)) {
    *(undefined4 *)(param_1 + 8) = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    *(undefined1 *)param_1 = 1;
    *(ulong *)((long)param_1 + 0x3c) = CONCAT44(uStack_54,local_58);
    *(ulong *)((long)param_1 + 0x34) = CONCAT44(local_5c,local_60);
    *(undefined8 *)((long)param_1 + 0x2c) = uStack_68;
    *(undefined8 *)((long)param_1 + 0x24) = local_70;
    *(undefined8 *)((long)param_1 + 0x1c) = uStack_78;
    *(undefined8 *)((long)param_1 + 0x14) = uStack_80;
    *(undefined8 *)((long)param_1 + 0xc) = uStack_88;
    *(undefined8 *)((long)param_1 + 4) = local_90;
  }
  return;
}


// ==== 00eaed1c  FUN_00eaed1c  size=804

undefined8
FUN_00eaed1c(float param_1,float *param_2,undefined8 param_3,float *param_4,float *param_5,
            undefined8 *param_6,float *param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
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
  undefined8 local_c0;
  float *pfStack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 uStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float *local_78;
  undefined8 local_70;
  float local_68;
  float local_60;
  float fStack_5c;
  
  local_80 = PTR_DAT_019999d0 + 0x10;
  local_c0 = PTR_DAT_019999b0 + 0x10;
  local_70 = 4;
  local_b0 = 4;
  pfStack_b8 = param_5;
  local_78 = param_4;
  uVar1 = FUN_00eaf404(0x3a83126f,0x40a00000,param_2,param_3,&local_80,&local_c0,0,param_6,0x14,1,0,
                       0);
  if ((uVar1 & 1) != 0) {
    uStack_88 = param_6[7];
    uStack_90 = param_6[6];
    pfStack_b8 = (float *)param_6[1];
    local_c0 = (undefined *)*param_6;
    local_a8 = (float)param_6[3];
    fStack_98 = (float)param_6[5];
    local_b0._0_4_ = -(float)param_6[2];
    local_b0._4_4_ = -(float)((ulong)param_6[2] >> 0x20);
    local_a0 = -(float)param_6[4];
    fStack_9c = -(float)((ulong)param_6[4] >> 0x20);
    _local_a8 = CONCAT44((int)((ulong)param_6[3] >> 0x20),-local_a8);
    _fStack_98 = CONCAT44((int)((ulong)param_6[5] >> 0x20),-fStack_98);
    uVar1 = FUN_00784bdc(&local_c0,&local_80);
    if ((uVar1 & 1) == 0) {
      puVar2 = &local_c0;
      fStack_5c = fStack_9c;
      local_68 = local_a8;
      local_70._4_4_ = local_b0._4_4_;
      local_70._0_4_ = (float)local_b0;
      local_80._0_4_ = (float)local_c0;
      local_80._4_4_ = local_c0._4_4_;
      local_78._0_4_ = pfStack_b8._0_4_;
      local_60 = local_a0;
    }
    else {
      puVar2 = &local_80;
    }
    fVar11 = *param_4;
    fVar14 = param_4[1];
    fVar3 = *(float *)(puVar2 + 5);
    fVar15 = param_4[2];
    fVar7 = *(float *)(puVar2 + 7);
    fVar4 = *(float *)(puVar2 + 6);
    fVar6 = *(float *)((long)puVar2 + 0x34);
    fVar8 = param_2[4];
    fVar9 = param_2[6];
    fVar10 = param_2[7];
    fVar12 = 1.0 / (fVar7 + fVar3 + fVar15 * (local_78._0_4_ + fVar11 * local_68 * fVar14));
    fVar5 = *param_2;
    param_1 = param_1 * param_1;
    fVar13 = (fVar8 + (fVar6 + fStack_5c +
                               fVar15 * (local_80._4_4_ + fVar11 * local_70._4_4_ * fVar14)) *
                      fVar12 * fVar10) - param_5[1];
    fVar11 = (fVar5 + (fVar4 + local_60 +
                               fVar15 * ((float)local_80 + fVar11 * (float)local_70 * fVar14)) *
                      fVar12 * fVar9) - *param_5;
    fVar11 = fVar11 + fVar11 * fVar13 * fVar13;
    if (fVar11 <= param_1) {
      fVar15 = param_4[3];
      fVar14 = param_4[4];
      fVar16 = param_4[5];
      fVar12 = 1.0 / (fVar7 + fVar3 + fVar16 * (local_78._0_4_ + fVar15 * local_68 * fVar14));
      fVar13 = (fVar8 + (fVar6 + fStack_5c +
                                 fVar16 * (local_80._4_4_ + fVar15 * local_70._4_4_ * fVar14)) *
                        fVar12 * fVar10) - param_5[3];
      fVar12 = (fVar5 + (fVar4 + local_60 +
                                 fVar16 * ((float)local_80 + fVar15 * (float)local_70 * fVar14)) *
                        fVar12 * fVar9) - param_5[2];
      fVar12 = fVar12 + fVar12 * fVar13 * fVar13;
      if (fVar12 <= param_1) {
        fVar16 = param_4[6];
        fVar13 = param_4[7];
        fVar17 = param_4[8];
        fVar14 = 1.0 / (fVar7 + fVar3 + fVar17 * (local_78._0_4_ + fVar16 * local_68 * fVar13));
        fVar15 = (fVar8 + (fVar6 + fStack_5c +
                                   fVar17 * (local_80._4_4_ + fVar16 * local_70._4_4_ * fVar13)) *
                          fVar14 * fVar10) - param_5[5];
        fVar13 = (fVar5 + (fVar4 + local_60 +
                                   fVar17 * ((float)local_80 + fVar16 * (float)local_70 * fVar13)) *
                          fVar14 * fVar9) - param_5[4];
        fVar13 = fVar13 + fVar13 * fVar15 * fVar15;
        if (fVar13 <= param_1) {
          fVar16 = param_4[9];
          fVar14 = param_4[10];
          fVar15 = param_4[0xb];
          fVar3 = 1.0 / (fVar7 + fVar3 + fVar15 * (local_78._0_4_ + fVar16 * local_68 * fVar14));
          fVar6 = (fVar8 + (fVar6 + fStack_5c +
                                    fVar15 * (local_80._4_4_ + fVar16 * local_70._4_4_ * fVar14)) *
                           fVar3 * fVar10) - param_5[7];
          fVar3 = (fVar5 + (fVar4 + local_60 +
                                    fVar15 * ((float)local_80 + fVar16 * (float)local_70 * fVar14))
                           * fVar3 * fVar9) - param_5[6];
          fVar3 = fVar3 + fVar3 * fVar6 * fVar6;
          if (fVar3 <= param_1) {
            if (param_7 != (float *)0x0) {
              *param_7 = (fVar11 + 0.0 + fVar12 + fVar13 + fVar3) * 0.25;
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


// ==== 00eaf040  FUN_00eaf040  size=568

undefined8
FUN_00eaf040(float param_1,long *param_2,undefined8 param_3,long param_4,undefined8 *param_5,
            undefined8 *param_6,float *param_7)

{
  undefined **ppuVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined *local_130;
  undefined *puStack_128;
  undefined *puStack_120;
  undefined *puStack_118;
  undefined *local_110;
  undefined *puStack_108;
  undefined *puStack_100;
  undefined *puStack_f8;
  undefined *local_f0;
  undefined8 *puStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  long local_a8;
  undefined8 uStack_a0;
  
  local_b0 = PTR_DAT_019999d0 + 0x10;
  local_f0 = PTR_DAT_019999b0 + 0x10;
  uStack_a0 = 4;
  local_e0 = 4;
  puStack_e8 = param_5;
  local_a8 = param_4;
  uVar2 = FUN_00eaf278(0x3a83126f,0x40a00000,param_2,param_3,&local_b0,&local_f0,param_6,0x14,1,0,0)
  ;
  if ((uVar2 & 1) != 0) {
    uStack_b8 = param_6[7];
    uStack_c0 = param_6[6];
    puStack_e8 = (undefined8 *)param_6[1];
    local_f0 = (undefined *)*param_6;
    local_d8 = (float)param_6[3];
    fStack_c8 = (float)param_6[5];
    local_e0 = CONCAT44(-(float)((ulong)param_6[2] >> 0x20),-(float)param_6[2]);
    local_d0 = CONCAT44(-(float)((ulong)param_6[4] >> 0x20),-(float)param_6[4]);
    _local_d8 = CONCAT44((int)((ulong)param_6[3] >> 0x20),-local_d8);
    _fStack_c8 = CONCAT44((int)((ulong)param_6[5] >> 0x20),-fStack_c8);
    uVar2 = FUN_00784bdc(&local_f0,&local_b0);
    ppuVar1 = &local_b0;
    if ((uVar2 & 1) == 0) {
      ppuVar1 = &local_f0;
    }
    puStack_108 = ppuVar1[5];
    local_110 = ppuVar1[4];
    puStack_f8 = ppuVar1[7];
    puStack_100 = ppuVar1[6];
    puStack_128 = ppuVar1[1];
    local_130 = *ppuVar1;
    puStack_118 = ppuVar1[3];
    puStack_120 = ppuVar1[2];
    param_1 = param_1 * param_1;
    (**(code **)(*param_2 + 0xc0))(&local_b0,param_2,&local_130,param_4);
    fVar3 = SUB84(local_b0,0) - (float)*param_5;
    fVar4 = (float)((ulong)local_b0 >> 0x20) - (float)((ulong)*param_5 >> 0x20);
    fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
    if (fVar3 <= param_1) {
      (**(code **)(*param_2 + 0xc0))(&local_b0,param_2,&local_130,param_4 + 0xc);
      fVar4 = SUB84(local_b0,0) - (float)param_5[1];
      fVar5 = (float)((ulong)local_b0 >> 0x20) - (float)((ulong)param_5[1] >> 0x20);
      fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
      if (fVar4 <= param_1) {
        (**(code **)(*param_2 + 0xc0))(&local_b0,param_2,&local_130,param_4 + 0x18);
        fVar5 = SUB84(local_b0,0) - (float)param_5[2];
        fVar6 = (float)((ulong)local_b0 >> 0x20) - (float)((ulong)param_5[2] >> 0x20);
        fVar5 = fVar5 * fVar5 + fVar6 * fVar6;
        if (fVar5 <= param_1) {
          (**(code **)(*param_2 + 0xc0))(&local_b0,param_2,&local_130,param_4 + 0x24);
          fVar6 = SUB84(local_b0,0) - (float)param_5[3];
          fVar7 = (float)((ulong)local_b0 >> 0x20) - (float)((ulong)param_5[3] >> 0x20);
          fVar6 = fVar6 * fVar6 + fVar7 * fVar7;
          if (fVar6 <= param_1) {
            if (param_7 != (float *)0x0) {
              *param_7 = (fVar3 + 0.0 + fVar4 + fVar5 + fVar6) * 0.25;
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


// ==== 00eaf278  FUN_00eaf278  size=396

uint FUN_00eaf278(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_170 [8];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0 [3];
  undefined8 local_98;
  undefined8 uStack_88;
  
  uStack_b8 = param_4[7];
  uStack_c0 = param_4[6];
  uStack_e8 = param_4[1];
  local_f0 = *param_4;
  local_d8 = (float)param_4[3];
  fStack_c8 = (float)param_4[5];
  local_e0 = CONCAT44(-(float)((ulong)param_4[2] >> 0x20),-(float)param_4[2]);
  local_d0 = CONCAT44(-(float)((ulong)param_4[4] >> 0x20),-(float)param_4[4]);
  _local_d8 = CONCAT44((int)((ulong)param_4[3] >> 0x20),-local_d8);
  _fStack_c8 = CONCAT44((int)((ulong)param_4[5] >> 0x20),-fStack_c8);
  uVar3 = FUN_00784bdc(&local_f0,local_b0);
  puVar1 = local_b0;
  if ((uVar3 & 1) == 0) {
    puVar1 = &local_f0;
  }
  uStack_108 = puVar1[5];
  local_110 = puVar1[4];
  uStack_f8 = puVar1[7];
  uStack_100 = puVar1[6];
  uStack_128 = puVar1[1];
  local_130 = *puVar1;
  uStack_118 = puVar1[3];
  uStack_120 = puVar1[2];
  uVar2 = FUN_01781e88(param_1,param_2,param_3,&local_130,param_5,param_6,local_170,param_8,param_9,
                       param_10,param_11);
  if ((uVar2 & 1) != 0) {
    uVar3 = FUN_00784bdc(local_170,local_b0);
    puVar1 = local_b0;
    if ((uVar3 & 1) == 0) {
      puVar1 = local_170;
    }
    uVar5 = puVar1[1];
    uVar4 = *puVar1;
    uVar6 = puVar1[2];
    uVar7 = puVar1[4];
    uVar9 = puVar1[7];
    uVar8 = puVar1[6];
    local_98._0_4_ = (float)puVar1[3];
    uStack_88._0_4_ = (float)puVar1[5];
    uStack_88 = CONCAT44((int)((ulong)puVar1[5] >> 0x20),-(float)uStack_88);
    local_98 = CONCAT44((int)((ulong)puVar1[3] >> 0x20),-(float)local_98);
    param_7[5] = uStack_88;
    param_7[4] = CONCAT44(-(float)((ulong)uVar7 >> 0x20),-(float)uVar7);
    param_7[7] = uVar9;
    param_7[6] = uVar8;
    param_7[1] = uVar5;
    *param_7 = uVar4;
    param_7[3] = local_98;
    param_7[2] = CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
  }
  return uVar2 & 1;
}


// ==== 00eaf404  FUN_00eaf404  size=396

uint FUN_00eaf404(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,uint param_7,undefined8 *param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_170 [8];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0 [3];
  undefined8 local_98;
  undefined8 uStack_88;
  
  uStack_b8 = param_4[7];
  uStack_c0 = param_4[6];
  uStack_e8 = param_4[1];
  local_f0 = *param_4;
  local_d8 = (float)param_4[3];
  fStack_c8 = (float)param_4[5];
  local_e0 = CONCAT44(-(float)((ulong)param_4[2] >> 0x20),-(float)param_4[2]);
  local_d0 = CONCAT44(-(float)((ulong)param_4[4] >> 0x20),-(float)param_4[4]);
  _local_d8 = CONCAT44((int)((ulong)param_4[3] >> 0x20),-local_d8);
  _fStack_c8 = CONCAT44((int)((ulong)param_4[5] >> 0x20),-fStack_c8);
  uVar3 = FUN_00784bdc(&local_f0,local_b0);
  puVar1 = local_b0;
  if ((uVar3 & 1) == 0) {
    puVar1 = &local_f0;
  }
  uStack_108 = puVar1[5];
  local_110 = puVar1[4];
  uStack_f8 = puVar1[7];
  uStack_100 = puVar1[6];
  uStack_128 = puVar1[1];
  local_130 = *puVar1;
  uStack_118 = puVar1[3];
  uStack_120 = puVar1[2];
  uVar2 = FUN_01781404(param_1,param_2,param_3,&local_130,param_5,param_6,param_7 & 1,local_170,
                       param_9,param_10,param_11,param_12);
  if ((uVar2 & 1) != 0) {
    uVar3 = FUN_00784bdc(local_170,local_b0);
    puVar1 = local_b0;
    if ((uVar3 & 1) == 0) {
      puVar1 = local_170;
    }
    uVar5 = puVar1[1];
    uVar4 = *puVar1;
    uVar6 = puVar1[2];
    uVar7 = puVar1[4];
    uVar9 = puVar1[7];
    uVar8 = puVar1[6];
    local_98._0_4_ = (float)puVar1[3];
    uStack_88._0_4_ = (float)puVar1[5];
    uStack_88 = CONCAT44((int)((ulong)puVar1[5] >> 0x20),-(float)uStack_88);
    local_98 = CONCAT44((int)((ulong)puVar1[3] >> 0x20),-(float)local_98);
    param_8[5] = uStack_88;
    param_8[4] = CONCAT44(-(float)((ulong)uVar7 >> 0x20),-(float)uVar7);
    param_8[7] = uVar9;
    param_8[6] = uVar8;
    param_8[1] = uVar5;
    *param_8 = uVar4;
    param_8[3] = local_98;
    param_8[2] = CONCAT44(-(float)((ulong)uVar6 >> 0x20),-(float)uVar6);
  }
  return uVar2 & 1;
}


// ==== 00eaf590  FUN_00eaf590  size=76

bool FUN_00eaf590(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x40);
  lVar2 = *(long *)(param_2 + 0x40);
  return *(float *)(lVar2 + 4) + *(float *)(lVar2 + 0xc) + *(float *)(lVar2 + 0x14) +
         *(float *)(lVar2 + 0x1c) <
         *(float *)(lVar1 + 4) + *(float *)(lVar1 + 0xc) + *(float *)(lVar1 + 0x14) +
         *(float *)(lVar1 + 0x1c);
}


// ==== 00eaf5dc  FUN_00eaf5dc  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaf5dc(long param_1,int param_2,int param_3,ulong *param_4,uint param_5,
                 undefined1 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  undefined8 uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  byte bVar44;
  float fVar45;
  float fVar46;
  byte bVar50;
  byte bVar51;
  byte bVar53;
  byte bVar55;
  byte bVar56;
  undefined8 uVar47;
  byte bVar52;
  float fVar54;
  byte bVar57;
  float fVar58;
  byte bVar60;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar59;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  float fVar69;
  float fVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  float fVar79;
  float fVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  float fVar89;
  float fVar90;
  int iVar91;
  int iVar92;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  int iVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  char cVar104;
  char cVar107;
  int iVar105;
  char cVar108;
  char cVar110;
  int iVar109;
  char cVar111;
  char cVar113;
  int iVar112;
  char cVar114;
  char cVar116;
  int iVar115;
  undefined1 auVar106 [16];
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  undefined1 auVar125 [16];
  void *local_118;
  float fStack_cc;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  
  lVar4 = tpidr_el0;
  lVar25 = *(long *)(lVar4 + 0x28);
  if (param_6 == (undefined1 *)0x0) {
    uVar61 = 0;
  }
  else {
    uVar61 = *param_6;
  }
  uVar33 = *param_4;
  uVar31 = uVar33 & 0xffffffff;
  if ((uVar31 == 0) || (local_118 = malloc(uVar31 * 8 + 8), local_118 == (void *)0x0)) {
    lVar30 = 0;
    local_118 = (void *)0x0;
    uVar21 = _DAT_00410da0;
    uVar22 = _UNK_00410da8;
    uVar23 = _DAT_00413d70;
    uVar24 = _UNK_00413d78;
  }
  else {
    lVar30 = (long)local_118 + ((ulong)(uint)-(int)local_118 & 7);
    uVar21 = _DAT_00410da0;
    uVar22 = _UNK_00410da8;
    uVar23 = _DAT_00413d70;
    uVar24 = _UNK_00413d78;
  }
  _DAT_00410da0 = uVar21;
  _UNK_00410da8 = uVar22;
  _DAT_00413d70 = uVar23;
  _UNK_00413d78 = uVar24;
  if (param_10 < param_11 + param_10) {
    param_8 = param_8 + param_2;
    uVar2 = param_3 - 1;
    uVar34 = CONCAT17(uVar61,CONCAT16(uVar61,CONCAT15(uVar61,CONCAT14(uVar61,CONCAT13(uVar61,
                                                  CONCAT12(uVar61,CONCAT11(uVar61,uVar61)))))));
    uVar5 = CONCAT17(uVar61,CONCAT16(uVar61,CONCAT15(uVar61,CONCAT14(uVar61,CONCAT13(uVar61,CONCAT12
                                                  (uVar61,CONCAT11(uVar61,uVar61)))))));
    fVar6 = (float)(param_2 - 1);
    fVar35 = (float)uVar2;
    uVar32 = (uint)uVar33;
    uVar3 = uVar32 - 8;
    uVar31 = (ulong)param_10;
    do {
                    /* try { // try from 00eaf700 to 00eaf70f has its CatchHandler @ 00eafa3c */
      FUN_00eaffd4(param_4,uVar31,lVar30);
      if (uVar32 != 0) {
        fVar7 = (float)(uVar31 & 0xffffffff);
        uVar28 = 0;
        puVar26 = (undefined8 *)(param_7 + (ulong)((uVar32 + param_9) * (int)uVar31));
        uVar36 = uVar21;
        uVar38 = uVar22;
        uVar40 = uVar23;
        uVar42 = uVar24;
        do {
          puVar27 = puVar26;
          uVar29 = uVar28;
          if (uVar32 < uVar28 + 8) {
            puVar27 = (undefined8 *)((long)puVar26 - (ulong)(uVar28 - uVar3));
            uVar29 = uVar3;
            if ((param_5 & 1) != 0) {
              fVar45 = (float)(uVar28 - uVar3);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) - fVar45,(float)uVar36 - fVar45);
              uVar38 = CONCAT44((float)((ulong)uVar38 >> 0x20) - fVar45,(float)uVar38 - fVar45);
              uVar40 = CONCAT44((float)((ulong)uVar40 >> 0x20) - fVar45,(float)uVar40 - fVar45);
              uVar42 = CONCAT44((float)((ulong)uVar42 >> 0x20) - fVar45,(float)uVar42 - fVar45);
            }
          }
          pfVar1 = (float *)(lVar30 + (ulong)uVar29 * 8);
          fVar37 = *pfVar1;
          uVar71 = SUB41(fVar37,0);
          uVar72 = (undefined1)((uint)fVar37 >> 8);
          uVar73 = (undefined1)((uint)fVar37 >> 0x10);
          uVar74 = (undefined1)((uint)fVar37 >> 0x18);
          fVar10 = pfVar1[1];
          uVar81 = SUB41(fVar10,0);
          uVar82 = (undefined1)((uint)fVar10 >> 8);
          uVar83 = (undefined1)((uint)fVar10 >> 0x10);
          uVar84 = (undefined1)((uint)fVar10 >> 0x18);
          fVar39 = pfVar1[2];
          uVar75 = SUB41(fVar39,0);
          uVar76 = (undefined1)((uint)fVar39 >> 8);
          uVar77 = (undefined1)((uint)fVar39 >> 0x10);
          uVar78 = (undefined1)((uint)fVar39 >> 0x18);
          fVar11 = pfVar1[3];
          uVar85 = SUB41(fVar11,0);
          uVar86 = (undefined1)((uint)fVar11 >> 8);
          uVar87 = (undefined1)((uint)fVar11 >> 0x10);
          uVar88 = (undefined1)((uint)fVar11 >> 0x18);
          fVar79 = pfVar1[4];
          fVar89 = pfVar1[5];
          fVar80 = pfVar1[6];
          fVar90 = pfVar1[7];
          fVar46 = pfVar1[8];
          fVar45 = pfVar1[9];
          uVar61 = SUB41(fVar45,0);
          uVar62 = (undefined1)((uint)fVar45 >> 8);
          uVar63 = (undefined1)((uint)fVar45 >> 0x10);
          uVar64 = (undefined1)((uint)fVar45 >> 0x18);
          fVar54 = pfVar1[10];
          fVar9 = pfVar1[0xb];
          uVar65 = SUB41(fVar9,0);
          uVar66 = (undefined1)((uint)fVar9 >> 8);
          uVar67 = (undefined1)((uint)fVar9 >> 0x10);
          uVar68 = (undefined1)((uint)fVar9 >> 0x18);
          fVar58 = pfVar1[0xc];
          fVar69 = pfVar1[0xd];
          fVar59 = pfVar1[0xe];
          fVar70 = pfVar1[0xf];
          if ((param_5 & 1) != 0) {
            fVar37 = (float)uVar36 + fVar37;
            uVar71 = SUB41(fVar37,0);
            uVar72 = (undefined1)((uint)fVar37 >> 8);
            uVar73 = (undefined1)((uint)fVar37 >> 0x10);
            uVar74 = (undefined1)((uint)fVar37 >> 0x18);
            fVar37 = (float)((ulong)uVar36 >> 0x20);
            fVar39 = fVar37 + fVar39;
            uVar75 = SUB41(fVar39,0);
            uVar76 = (undefined1)((uint)fVar39 >> 8);
            uVar77 = (undefined1)((uint)fVar39 >> 0x10);
            uVar78 = (undefined1)((uint)fVar39 >> 0x18);
            fVar79 = (float)uVar38 + fVar79;
            fVar39 = (float)((ulong)uVar38 >> 0x20);
            fVar80 = fVar39 + fVar80;
            fVar46 = (float)uVar40 + fVar46;
            fVar41 = (float)((ulong)uVar40 >> 0x20);
            fVar54 = fVar41 + fVar54;
            fVar58 = (float)uVar42 + fVar58;
            fVar43 = (float)((ulong)uVar42 >> 0x20);
            fVar59 = fVar43 + fVar59;
            uVar36 = CONCAT44(fVar37 + 8.0,(float)uVar36 + 8.0);
            uVar38 = CONCAT44(fVar39 + 8.0,(float)uVar38 + 8.0);
            fVar10 = fVar7 + fVar10;
            uVar81 = SUB41(fVar10,0);
            uVar82 = (undefined1)((uint)fVar10 >> 8);
            uVar83 = (undefined1)((uint)fVar10 >> 0x10);
            uVar84 = (undefined1)((uint)fVar10 >> 0x18);
            fVar11 = fVar7 + fVar11;
            uVar85 = SUB41(fVar11,0);
            uVar86 = (undefined1)((uint)fVar11 >> 8);
            uVar87 = (undefined1)((uint)fVar11 >> 0x10);
            uVar88 = (undefined1)((uint)fVar11 >> 0x18);
            fVar89 = fVar7 + fVar89;
            fVar90 = fVar7 + fVar90;
            fVar45 = fVar7 + fVar45;
            uVar61 = SUB41(fVar45,0);
            uVar62 = (undefined1)((uint)fVar45 >> 8);
            uVar63 = (undefined1)((uint)fVar45 >> 0x10);
            uVar64 = (undefined1)((uint)fVar45 >> 0x18);
            fVar9 = fVar7 + fVar9;
            uVar65 = SUB41(fVar9,0);
            uVar66 = (undefined1)((uint)fVar9 >> 8);
            uVar67 = (undefined1)((uint)fVar9 >> 0x10);
            uVar68 = (undefined1)((uint)fVar9 >> 0x18);
            fVar69 = fVar7 + fVar69;
            fVar70 = fVar7 + fVar70;
            uVar40 = CONCAT44(fVar41 + 8.0,(float)uVar40 + 8.0);
            uVar42 = CONCAT44(fVar43 + 8.0,(float)uVar42 + 8.0);
          }
          fStack_cc = (float)(CONCAT17((char)((uint)fVar35 >> 0x18),
                                       CONCAT16((char)((uint)fVar35 >> 0x10),
                                                CONCAT15((char)((uint)fVar35 >> 8),
                                                         CONCAT14(SUB41(fVar35,0),fVar35)))) >> 0x20
                             );
          iVar121 = -(uint)(0.0 <= (float)CONCAT13(uVar84,CONCAT12(uVar83,CONCAT11(uVar82,uVar81))))
          ;
          iVar122 = -(uint)(0.0 <= (float)CONCAT13(uVar88,CONCAT12(uVar87,CONCAT11(uVar86,uVar85))))
          ;
          iVar123 = -(uint)(0.0 <= fVar89);
          iVar124 = -(uint)(0.0 <= fVar90);
          iVar105 = -(uint)(0.0 <= (float)CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71))))
          ;
          iVar109 = -(uint)(0.0 <= (float)CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75))))
          ;
          iVar112 = -(uint)(0.0 <= fVar79);
          iVar115 = -(uint)(0.0 <= fVar80);
          iVar12 = (int)(float)CONCAT13(uVar84,CONCAT12(uVar83,CONCAT11(uVar82,uVar81)));
          iVar14 = (int)(float)CONCAT13(uVar88,CONCAT12(uVar87,CONCAT11(uVar86,uVar85)));
          iVar16 = (int)fVar89;
          iVar18 = (int)fVar90;
          iVar117 = -(uint)((float)CONCAT13(uVar84,CONCAT12(uVar83,CONCAT11(uVar82,uVar81))) <
                           fVar35);
          iVar118 = -(uint)((float)CONCAT13(uVar88,CONCAT12(uVar87,CONCAT11(uVar86,uVar85))) <
                           fStack_cc);
          iVar119 = -(uint)(fVar89 < fVar35);
          iVar120 = -(uint)(fVar90 < fVar35);
          iVar91 = -(uint)((float)CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71))) < fVar6)
          ;
          iVar96 = -(uint)((float)CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75))) < fVar6)
          ;
          iVar98 = -(uint)(fVar79 < fVar6);
          iVar100 = -(uint)(fVar80 < fVar6);
          auVar93._8_8_ = CONCAT44(uVar2,uVar2);
          auVar93._0_8_ = CONCAT44(uVar2,uVar2);
          auVar102._0_4_ = (int)(float)CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71)));
          auVar102._4_4_ = (int)(float)CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75)));
          auVar102._8_4_ = (int)fVar79;
          auVar102._12_4_ = (int)fVar80;
          auVar95._0_4_ = iVar12 + 1;
          auVar95._4_4_ = iVar14 + 1;
          auVar95._8_4_ = iVar16 + 1;
          auVar95._12_4_ = iVar18 + 1;
          auVar93 = NEON_umin(auVar95,auVar93,4);
          auVar94[4] = (char)iVar14;
          auVar94._0_4_ = iVar12;
          auVar94[5] = (char)((uint)iVar14 >> 8);
          auVar94[6] = (char)((uint)iVar14 >> 0x10);
          auVar94[7] = (char)((uint)iVar14 >> 0x18);
          auVar94[8] = (char)iVar16;
          auVar94[9] = (char)((uint)iVar16 >> 8);
          auVar94[10] = (char)((uint)iVar16 >> 0x10);
          auVar94[0xb] = (char)((uint)iVar16 >> 0x18);
          auVar94[0xc] = (char)iVar18;
          auVar94[0xd] = (char)((uint)iVar18 >> 8);
          auVar94[0xe] = (char)((uint)iVar18 >> 0x10);
          auVar94[0xf] = (char)((uint)iVar18 >> 0x18);
          auVar94 = NEON_ucvtf(auVar94,4);
          auVar103._0_4_ = (int)(float)CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61)));
          auVar103._4_4_ = (int)(float)CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65)));
          auVar103._8_4_ = (int)fVar69;
          auVar103._12_4_ = (int)fVar70;
          auVar95 = NEON_ucvtf(auVar103,4);
          iVar92 = (int)(((float)CONCAT13(uVar84,CONCAT12(uVar83,CONCAT11(uVar82,uVar81))) -
                         auVar94._0_4_) * 128.0 + 0.5);
          iVar97 = (int)(((float)CONCAT13(uVar88,CONCAT12(uVar87,CONCAT11(uVar86,uVar85))) -
                         auVar94._4_4_) * 128.0 + 0.5);
          iVar99 = (int)((fVar89 - auVar94._8_4_) * 128.0 + 0.5);
          iVar101 = (int)((fVar90 - auVar94._12_4_) * 128.0 + 0.5);
          iVar13 = (int)(((float)CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))) -
                         auVar95._0_4_) * 128.0 + 0.5);
          iVar15 = (int)(((float)CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65))) -
                         auVar95._4_4_) * 128.0 + 0.5);
          iVar17 = (int)((fVar69 - auVar95._8_4_) * 128.0 + 0.5);
          iVar19 = (int)((fVar70 - auVar95._12_4_) * 128.0 + 0.5);
          local_90 = uVar5;
          local_80 = uVar5;
          if (CONCAT13((byte)((uint)iVar121 >> 0x18) & (byte)((uint)iVar117 >> 0x18) &
                       (byte)((uint)iVar91 >> 0x18) & (byte)((uint)iVar105 >> 0x18),
                       CONCAT12((byte)((uint)iVar121 >> 0x10) & (byte)((uint)iVar117 >> 0x10) &
                                (byte)((uint)iVar91 >> 0x10) & (byte)((uint)iVar105 >> 0x10),
                                CONCAT11((byte)((uint)iVar121 >> 8) & (byte)((uint)iVar117 >> 8) &
                                         (byte)((uint)iVar91 >> 8) & (byte)((uint)iVar105 >> 8),
                                         (byte)iVar121 & (byte)iVar117 & (byte)iVar91 &
                                         (byte)iVar105))) != 0) {
            local_90._2_6_ = (undefined6)((ulong)uVar5 >> 0x10);
            local_90 = CONCAT62(local_90._2_6_,
                                *(undefined2 *)
                                 (param_1 + (ulong)(uint)(auVar102._0_4_ + iVar12 * param_8)));
            local_80 = CONCAT62(local_90._2_6_,
                                *(undefined2 *)
                                 (param_1 + (ulong)(uint)(auVar102._0_4_ + auVar93._0_4_ * param_8))
                               );
          }
          if (CONCAT13((byte)((uint)iVar122 >> 0x18) & (byte)((uint)iVar118 >> 0x18) &
                       (byte)((uint)iVar96 >> 0x18) & (byte)((uint)iVar109 >> 0x18),
                       CONCAT12((byte)((uint)iVar122 >> 0x10) & (byte)((uint)iVar118 >> 0x10) &
                                (byte)((uint)iVar96 >> 0x10) & (byte)((uint)iVar109 >> 0x10),
                                CONCAT11((byte)((uint)iVar122 >> 8) & (byte)((uint)iVar118 >> 8) &
                                         (byte)((uint)iVar96 >> 8) & (byte)((uint)iVar109 >> 8),
                                         (byte)iVar122 & (byte)iVar118 & (byte)iVar96 &
                                         (byte)iVar109))) != 0) {
            local_90._0_4_ =
                 CONCAT22(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar102._4_4_ + iVar14 * param_8)),
                          (undefined2)local_90);
            local_80._0_4_ =
                 CONCAT22(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar102._4_4_ + auVar93._4_4_ * param_8)),
                          (undefined2)local_80);
          }
          if (CONCAT13((byte)((uint)iVar123 >> 0x18) & (byte)((uint)iVar119 >> 0x18) &
                       (byte)((uint)iVar98 >> 0x18) & (byte)((uint)iVar112 >> 0x18),
                       CONCAT12((byte)((uint)iVar123 >> 0x10) & (byte)((uint)iVar119 >> 0x10) &
                                (byte)((uint)iVar98 >> 0x10) & (byte)((uint)iVar112 >> 0x10),
                                CONCAT11((byte)((uint)iVar123 >> 8) & (byte)((uint)iVar119 >> 8) &
                                         (byte)((uint)iVar98 >> 8) & (byte)((uint)iVar112 >> 8),
                                         (byte)iVar123 & (byte)iVar119 & (byte)iVar98 &
                                         (byte)iVar112))) != 0) {
            local_90._0_6_ =
                 CONCAT24(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar102._8_4_ + iVar16 * param_8)),
                          (undefined4)local_90);
            local_80._0_6_ =
                 CONCAT24(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar102._8_4_ + auVar93._8_4_ * param_8)),
                          (undefined4)local_80);
          }
          if (CONCAT13((byte)((uint)iVar124 >> 0x18) & (byte)((uint)iVar120 >> 0x18) &
                       (byte)((uint)iVar100 >> 0x18) & (byte)((uint)iVar115 >> 0x18),
                       CONCAT12((byte)((uint)iVar124 >> 0x10) & (byte)((uint)iVar120 >> 0x10) &
                                (byte)((uint)iVar100 >> 0x10) & (byte)((uint)iVar115 >> 0x10),
                                CONCAT11((byte)((uint)iVar124 >> 8) & (byte)((uint)iVar120 >> 8) &
                                         (byte)((uint)iVar100 >> 8) & (byte)((uint)iVar115 >> 8),
                                         (byte)iVar124 & (byte)iVar120 & (byte)iVar100 &
                                         (byte)iVar115))) != 0) {
            local_90 = CONCAT26(*(undefined2 *)
                                 (param_1 + (ulong)(uint)(auVar102._12_4_ + iVar18 * param_8)),
                                (undefined6)local_90);
            local_80 = CONCAT26(*(undefined2 *)
                                 (param_1 +
                                 (ulong)(uint)(auVar102._12_4_ + auVar93._12_4_ * param_8)),
                                (undefined6)local_80);
          }
          iVar117 = -(uint)(0.0 <= (float)CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))))
          ;
          iVar118 = -(uint)(0.0 <= (float)CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65))))
          ;
          iVar119 = -(uint)(0.0 <= fVar69);
          iVar120 = -(uint)(0.0 <= fVar70);
          iVar12 = -(uint)(0.0 <= fVar46);
          iVar14 = -(uint)(0.0 <= fVar54);
          iVar16 = -(uint)(0.0 <= fVar58);
          iVar18 = -(uint)(0.0 <= fVar59);
          iVar105 = -(uint)(fVar46 < fVar6);
          iVar109 = -(uint)(fVar54 < fVar6);
          iVar112 = -(uint)(fVar58 < fVar6);
          iVar115 = -(uint)(fVar59 < fVar6);
          auVar125._0_4_ = auVar103._0_4_ + 1;
          auVar125._4_4_ = auVar103._4_4_ + 1;
          auVar125._8_4_ = auVar103._8_4_ + 1;
          auVar125._12_4_ = auVar103._12_4_ + 1;
          iVar91 = -(uint)((float)CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))) < fVar35
                          );
          iVar96 = -(uint)((float)CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65))) <
                          fStack_cc);
          iVar98 = -(uint)(fVar69 < fVar35);
          iVar100 = -(uint)(fVar70 < fVar35);
          auVar20._8_8_ = CONCAT44(uVar2,uVar2);
          auVar20._0_8_ = CONCAT44(uVar2,uVar2);
          auVar106._0_4_ = (int)fVar46;
          auVar106._4_4_ = (int)fVar54;
          auVar106._8_4_ = (int)fVar58;
          auVar106._12_4_ = (int)fVar59;
          auVar94 = NEON_umin(auVar125,auVar20,4);
          uStack_88 = uVar34;
          local_78 = uVar34;
          if (CONCAT13((byte)((uint)iVar117 >> 0x18) & (byte)((uint)iVar91 >> 0x18) &
                       (byte)((uint)iVar105 >> 0x18) & (byte)((uint)iVar12 >> 0x18),
                       CONCAT12((byte)((uint)iVar117 >> 0x10) & (byte)((uint)iVar91 >> 0x10) &
                                (byte)((uint)iVar105 >> 0x10) & (byte)((uint)iVar12 >> 0x10),
                                CONCAT11((byte)((uint)iVar117 >> 8) & (byte)((uint)iVar91 >> 8) &
                                         (byte)((uint)iVar105 >> 8) & (byte)((uint)iVar12 >> 8),
                                         (byte)iVar117 & (byte)iVar91 & (byte)iVar105 & (byte)iVar12
                                        ))) != 0) {
            uStack_88._2_6_ = (undefined6)((ulong)uVar34 >> 0x10);
            uStack_88 = CONCAT62(uStack_88._2_6_,
                                 *(undefined2 *)
                                  (param_1 +
                                  (ulong)(uint)(auVar106._0_4_ + auVar103._0_4_ * param_8)));
            local_78 = CONCAT62(uStack_88._2_6_,
                                *(undefined2 *)
                                 (param_1 + (ulong)(uint)(auVar106._0_4_ + auVar94._0_4_ * param_8))
                               );
          }
          if (CONCAT13((byte)((uint)iVar118 >> 0x18) & (byte)((uint)iVar96 >> 0x18) &
                       (byte)((uint)iVar109 >> 0x18) & (byte)((uint)iVar14 >> 0x18),
                       CONCAT12((byte)((uint)iVar118 >> 0x10) & (byte)((uint)iVar96 >> 0x10) &
                                (byte)((uint)iVar109 >> 0x10) & (byte)((uint)iVar14 >> 0x10),
                                CONCAT11((byte)((uint)iVar118 >> 8) & (byte)((uint)iVar96 >> 8) &
                                         (byte)((uint)iVar109 >> 8) & (byte)((uint)iVar14 >> 8),
                                         (byte)iVar118 & (byte)iVar96 & (byte)iVar109 & (byte)iVar14
                                        ))) != 0) {
            uStack_88._0_4_ =
                 CONCAT22(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar106._4_4_ + auVar103._4_4_ * param_8)),
                          (undefined2)uStack_88);
            local_78._0_4_ =
                 CONCAT22(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar106._4_4_ + auVar94._4_4_ * param_8)),
                          (undefined2)local_78);
          }
          if (CONCAT13((byte)((uint)iVar119 >> 0x18) & (byte)((uint)iVar98 >> 0x18) &
                       (byte)((uint)iVar112 >> 0x18) & (byte)((uint)iVar16 >> 0x18),
                       CONCAT12((byte)((uint)iVar119 >> 0x10) & (byte)((uint)iVar98 >> 0x10) &
                                (byte)((uint)iVar112 >> 0x10) & (byte)((uint)iVar16 >> 0x10),
                                CONCAT11((byte)((uint)iVar119 >> 8) & (byte)((uint)iVar98 >> 8) &
                                         (byte)((uint)iVar112 >> 8) & (byte)((uint)iVar16 >> 8),
                                         (byte)iVar119 & (byte)iVar98 & (byte)iVar112 & (byte)iVar16
                                        ))) != 0) {
            uStack_88._0_6_ =
                 CONCAT24(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar106._8_4_ + auVar103._8_4_ * param_8)),
                          (undefined4)uStack_88);
            local_78._0_6_ =
                 CONCAT24(*(undefined2 *)
                           (param_1 + (ulong)(uint)(auVar106._8_4_ + auVar94._8_4_ * param_8)),
                          (undefined4)local_78);
          }
          if (CONCAT13((byte)((uint)iVar120 >> 0x18) & (byte)((uint)iVar100 >> 0x18) &
                       (byte)((uint)iVar115 >> 0x18) & (byte)((uint)iVar18 >> 0x18),
                       CONCAT12((byte)((uint)iVar120 >> 0x10) & (byte)((uint)iVar100 >> 0x10) &
                                (byte)((uint)iVar115 >> 0x10) & (byte)((uint)iVar18 >> 0x10),
                                CONCAT11((byte)((uint)iVar120 >> 8) & (byte)((uint)iVar100 >> 8) &
                                         (byte)((uint)iVar115 >> 8) & (byte)((uint)iVar18 >> 8),
                                         (byte)iVar120 & (byte)iVar100 & (byte)iVar115 &
                                         (byte)iVar18))) != 0) {
            uStack_88 = CONCAT26(*(undefined2 *)
                                  (param_1 +
                                  (ulong)(uint)(auVar106._12_4_ + auVar103._12_4_ * param_8)),
                                 (undefined6)uStack_88);
            local_78 = CONCAT26(*(undefined2 *)
                                 (param_1 +
                                 (ulong)(uint)(auVar106._12_4_ + auVar94._12_4_ * param_8)),
                                (undefined6)local_78);
          }
          auVar94 = NEON_ucvtf(auVar102,4);
          auVar93 = NEON_ucvtf(auVar106,4);
          cVar104 = (char)(int)(((float)CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71))) -
                                auVar94._0_4_) * 128.0 + 0.5);
          cVar107 = (char)(int)(((float)CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75))) -
                                auVar94._4_4_) * 128.0 + 0.5);
          cVar108 = (char)(int)((fVar79 - auVar94._8_4_) * 128.0 + 0.5);
          cVar110 = (char)(int)((fVar80 - auVar94._12_4_) * 128.0 + 0.5);
          cVar111 = (char)(int)((fVar46 - auVar93._0_4_) * 128.0 + 0.5);
          cVar113 = (char)(int)((fVar54 - auVar93._4_4_) * 128.0 + 0.5);
          cVar114 = (char)(int)((fVar58 - auVar93._8_4_) * 128.0 + 0.5);
          cVar116 = (char)(int)((fVar59 - auVar93._12_4_) * 128.0 + 0.5);
          uVar47 = CONCAT17(cVar116,CONCAT16(cVar114,CONCAT15(cVar113,CONCAT14(cVar111,CONCAT13(
                                                  cVar110,CONCAT12(cVar108,CONCAT11(cVar107,cVar104)
                                                                  ))))));
          auVar93 = NEON_umull(CONCAT17(uStack_88._7_1_,
                                        CONCAT16(uStack_88._5_1_,
                                                 CONCAT15(uStack_88._3_1_,
                                                          CONCAT14(uStack_88._1_1_,
                                                                   CONCAT13(local_90._7_1_,
                                                                            CONCAT12(local_90._5_1_,
                                                                                     CONCAT11(
                                                  local_90._3_1_,local_90._1_1_))))))),uVar47,1);
          auVar95 = NEON_umull(CONCAT17(local_78._7_1_,
                                        CONCAT16(local_78._5_1_,
                                                 CONCAT15(local_78._3_1_,
                                                          CONCAT14(local_78._1_1_,
                                                                   CONCAT13(local_80._7_1_,
                                                                            CONCAT12(local_80._5_1_,
                                                                                     CONCAT11(
                                                  local_80._3_1_,local_80._1_1_))))))),uVar47,1);
          bVar44 = 0x80 - cVar104;
          bVar50 = 0x80 - cVar107;
          bVar51 = 0x80 - cVar108;
          bVar52 = 0x80 - cVar110;
          bVar53 = 0x80 - cVar111;
          bVar55 = 0x80 - cVar113;
          bVar56 = 0x80 - cVar114;
          bVar57 = 0x80 - cVar116;
          bVar60 = 0x80 - (char)iVar15;
          auVar94 = NEON_umull(CONCAT26(auVar95._6_2_ + (ushort)local_80._6_1_ * (ushort)bVar52,
                                        CONCAT24(auVar95._4_2_ +
                                                 (ushort)local_80._4_1_ * (ushort)bVar51,
                                                 CONCAT22(auVar95._2_2_ +
                                                          (ushort)local_80._2_1_ * (ushort)bVar50,
                                                          auVar95._0_2_ +
                                                          (ushort)(byte)local_80 * (ushort)bVar44)))
                               ,CONCAT26((short)iVar101,
                                         CONCAT24((short)iVar99,
                                                  CONCAT22((short)iVar97,(short)iVar92))) &
                                0xff00ff00ff00ff,2);
          auVar48._0_8_ =
               CONCAT44(auVar94._4_4_ +
                        (uint)(ushort)(auVar93._2_2_ + (ushort)local_90._2_1_ * (ushort)bVar50) *
                        (uint)(byte)(0x80 - (char)iVar97),
                        auVar94._0_4_ +
                        (uint)(ushort)(auVar93._0_2_ + (ushort)(byte)local_90 * (ushort)bVar44) *
                        (uint)(byte)(0x80 - (char)iVar92));
          auVar48._8_4_ =
               auVar94._8_4_ +
               (uint)(ushort)(auVar93._4_2_ + (ushort)local_90._4_1_ * (ushort)bVar51) *
               (uint)(byte)(0x80 - (char)iVar99);
          auVar48._12_4_ =
               auVar94._12_4_ +
               (uint)(ushort)(auVar93._6_2_ + (ushort)local_90._6_1_ * (ushort)bVar52) *
               (uint)(byte)(0x80 - (char)iVar101);
          iVar12 = (uint)(ushort)(auVar95._10_2_ + (ushort)local_78._2_1_ * (ushort)bVar55) *
                   (uint)((ushort)iVar15 & 0xff) +
                   (uint)(ushort)(auVar93._10_2_ + (ushort)uStack_88._2_1_ * (ushort)bVar55) *
                   (uint)bVar60;
          auVar49._8_8_ = auVar48._8_8_;
          auVar49._0_8_ = NEON_rshrn(auVar48._0_8_,auVar48,0xe,4);
          auVar8[4] = (char)iVar12;
          auVar8._0_4_ = (uint)(ushort)(auVar95._8_2_ + (ushort)(byte)local_78 * (ushort)bVar53) *
                         (uint)((ushort)iVar13 & 0xff) +
                         (uint)(ushort)(auVar93._8_2_ + (ushort)(byte)uStack_88 * (ushort)bVar53) *
                         (CONCAT12(bVar60,(ushort)(byte)(0x80 - (char)iVar13)) & 0xffff);
          auVar8[5] = (char)((uint)iVar12 >> 8);
          auVar8[6] = (char)((uint)iVar12 >> 0x10);
          auVar8[7] = (char)((uint)iVar12 >> 0x18);
          auVar8._8_4_ = (uint)(ushort)(auVar95._12_2_ + (ushort)local_78._4_1_ * (ushort)bVar56) *
                         (uint)((ushort)iVar17 & 0xff) +
                         (uint)(ushort)(auVar93._12_2_ + (ushort)uStack_88._4_1_ * (ushort)bVar56) *
                         (uint)(byte)(0x80 - (char)iVar17);
          auVar8._12_4_ =
               (uint)(ushort)(auVar95._14_2_ + (ushort)local_78._6_1_ * (ushort)bVar57) *
               (uint)((ushort)iVar19 & 0xff) +
               (uint)(ushort)(auVar93._14_2_ + (ushort)uStack_88._6_1_ * (ushort)bVar57) *
               (uint)(byte)(0x80 - (char)iVar19);
          auVar94 = NEON_rshrn2(auVar49,auVar8,0xe,4);
          uVar28 = uVar29 + 8;
          puVar26 = puVar27 + 1;
          *puVar27 = CONCAT17(auVar94[0xe],
                              CONCAT16(auVar94[0xc],
                                       CONCAT15(auVar94[10],
                                                CONCAT14(auVar94[8],
                                                         CONCAT13(auVar94[6],
                                                                  CONCAT12(auVar94[4],
                                                                           CONCAT11(auVar94[2],
                                                                                    auVar94[0]))))))
                             );
        } while (uVar28 < uVar32);
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 != param_11 + param_10);
  }
  if (local_118 != (void *)0x0) {
    free(local_118);
  }
  if (*(long *)(lVar4 + 0x28) == lVar25) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00eafa58  FUN_00eafa58  size=808

void FUN_00eafa58(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,
                 undefined1 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  ulong uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *puVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  float *pfVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  void *local_b8;
  long local_88;
  undefined1 local_74 [4];
  
  local_74[0] = 0;
  uVar8 = *param_4;
  if (((uVar8 & 0xffffffff) == 0) ||
     (local_b8 = malloc((uVar8 & 0xffffffff) * 8 + 8), local_b8 == (void *)0x0)) {
    local_b8 = (void *)0x0;
    local_88 = 0;
  }
  else {
    local_88 = (long)local_b8 + ((ulong)(uint)-(int)local_b8 & 7);
  }
  if (param_10 < param_11 + param_10) {
    param_9 = (int)uVar8 + param_9;
    uVar2 = param_8 + param_2;
    uVar18 = (ulong)param_10;
    puVar6 = local_74;
    if (param_6 != (undefined1 *)0x0) {
      puVar6 = param_6;
    }
    uVar17 = param_10 * param_9;
    do {
                    /* try { // try from 00eafb5c to 00eafb6b has its CatchHandler @ 00eafd80 */
      FUN_00eaffd4(param_4,uVar18,local_88);
      if ((int)uVar8 != 0) {
        if ((param_5 & 1) == 0) {
          puVar10 = (undefined1 *)(param_7 + (ulong)(uint)(param_9 * (int)uVar18));
          uVar9 = uVar8 & 0xffffffff;
          pfVar11 = (float *)(local_88 + 4);
          do {
            fVar19 = *pfVar11;
            if (((((float)param_3 <= fVar19) || (fVar20 = pfVar11[-1], (float)param_2 <= fVar20)) ||
                (fVar19 < 0.0)) || (fVar20 < 0.0)) {
              uVar12 = *puVar6;
            }
            else {
              uVar13 = (uint)fVar20;
              uVar14 = (uint)fVar19;
              uVar5 = uVar2;
              if (param_3 <= uVar14 + 1) {
                uVar5 = 0;
              }
              bVar7 = uVar13 + 1 < param_2;
              pbVar3 = (byte *)(param_1 + (ulong)(uVar2 * uVar14) + (ulong)uVar13);
              uVar1 = (ulong)uVar5;
              if (bVar7) {
                uVar5 = uVar5 + 1;
              }
              pbVar4 = pbVar3;
              if (bVar7) {
                pbVar4 = pbVar3 + 1;
              }
              iVar15 = (int)((fVar20 - (float)uVar13) + 64.0);
              iVar16 = (int)((fVar19 - (float)uVar14) + 64.0);
              uVar12 = (undefined1)
                       (((0x80 - iVar15) * (uint)pbVar3[uVar1] + (uint)pbVar3[uVar5] * iVar15) *
                        iVar16 + ((0x80 - iVar15) * (uint)*pbVar3 + (uint)*pbVar4 * iVar15) *
                                 (0x80 - iVar16) + 0x2000 >> 0xe);
            }
            *puVar10 = uVar12;
            uVar9 = uVar9 - 1;
            pfVar11 = pfVar11 + 2;
            puVar10 = puVar10 + 1;
          } while (uVar9 != 0);
        }
        else {
          uVar9 = 0;
          pfVar11 = (float *)(local_88 + 4);
          do {
            fVar19 = *pfVar11 + (float)(uVar18 & 0xffffffff);
            if ((((float)param_3 <= fVar19) ||
                (fVar20 = pfVar11[-1] + (float)(uVar9 & 0xffffffff), (float)param_2 <= fVar20)) ||
               ((fVar19 < 0.0 || (fVar20 < 0.0)))) {
              uVar12 = *puVar6;
            }
            else {
              uVar13 = (uint)fVar20;
              uVar14 = (uint)fVar19;
              uVar5 = uVar2;
              if (param_3 <= uVar14 + 1) {
                uVar5 = 0;
              }
              bVar7 = uVar13 + 1 < param_2;
              pbVar3 = (byte *)(param_1 + (ulong)(uVar2 * uVar14) + (ulong)uVar13);
              uVar1 = (ulong)uVar5;
              if (bVar7) {
                uVar5 = uVar5 + 1;
              }
              pbVar4 = pbVar3;
              if (bVar7) {
                pbVar4 = pbVar3 + 1;
              }
              iVar15 = (int)((fVar20 - (float)uVar13) + 64.0);
              iVar16 = (int)((fVar19 - (float)uVar14) + 64.0);
              uVar12 = (undefined1)
                       (((0x80 - iVar15) * (uint)pbVar3[uVar1] + (uint)pbVar3[uVar5] * iVar15) *
                        iVar16 + ((0x80 - iVar15) * (uint)*pbVar3 + (uint)*pbVar4 * iVar15) *
                                 (0x80 - iVar16) + 0x2000 >> 0xe);
            }
            *(undefined1 *)(param_7 + (ulong)uVar17 + uVar9) = uVar12;
            uVar9 = uVar9 + 1;
            pfVar11 = pfVar11 + 2;
          } while ((uVar8 & 0xffffffff) != uVar9);
        }
      }
      uVar18 = uVar18 + 1;
      uVar17 = uVar17 + param_9;
    } while (uVar18 != param_11 + param_10);
  }
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  return;
}


// ==== 00eaffd4  FUN_00eaffd4  size=368

void FUN_00eaffd4(ulong *param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  undefined8 uVar17;
  float fVar19;
  float fVar20;
  
  uVar3 = param_1[1];
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = (param_1[3] * param_2) / uVar3;
  }
  fVar10 = *(float *)((long)param_1 + 0x2c) * (float)(uVar4 * uVar3);
  fVar8 = (float)uVar3;
  fVar20 = 0.0;
  if ((0.0 <= fVar10) && (fVar20 = fVar8, fVar10 <= fVar8)) {
    fVar20 = fVar10;
  }
  fVar9 = *(float *)((long)param_1 + 0x2c) * (float)((uVar4 + 1) * uVar3);
  fVar10 = 0.0;
  if ((0.0 <= fVar9) && (fVar10 = fVar8, fVar9 <= fVar8)) {
    fVar10 = fVar9;
  }
  uVar3 = *param_1;
  if (uVar3 != 0) {
    fVar8 = *(float *)(param_1 + 5) * (float)uVar3;
    puVar1 = (undefined8 *)(param_1[6] + (param_1[2] + 1) * (uVar4 + 1) * 8);
    puVar2 = (undefined8 *)(param_1[6] + (param_1[2] + 1) * uVar4 * 8);
    fVar15 = ((float)param_2 - fVar20) / (fVar10 - fVar20);
    fVar19 = 1.0 - fVar15;
    uVar4 = 0;
    uVar7 = 2;
    fVar13 = 1.0 / fVar8;
    puVar5 = puVar1 + 2;
    puVar6 = puVar2 + 2;
    fVar16 = (float)*puVar1 * fVar15 + (float)*puVar2 * fVar19;
    fVar18 = (float)((ulong)*puVar1 >> 0x20) * fVar15 + (float)((ulong)*puVar2 >> 0x20) * fVar19;
    fVar20 = 0.0;
    fVar10 = (float)puVar1[1] * fVar15 + (float)puVar2[1] * fVar19;
    fVar9 = (float)((ulong)puVar1[1] >> 0x20) * fVar15 + (float)((ulong)puVar2[1] >> 0x20) * fVar19;
    do {
      fVar11 = fVar10;
      fVar12 = fVar9;
      if (fVar8 < (float)uVar4) {
        uVar14 = *puVar6;
        uVar17 = *puVar5;
        fVar16 = *(float *)(param_1 + 5) * (float)(uVar3 * uVar7);
        uVar7 = (ulong)((int)uVar7 + 1);
        fVar13 = 1.0 / (fVar16 - fVar8);
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
        fVar20 = fVar8;
        fVar8 = fVar16;
        fVar11 = fVar15 * (float)uVar17 + fVar19 * (float)uVar14;
        fVar12 = fVar15 * (float)((ulong)uVar17 >> 0x20) + fVar19 * (float)((ulong)uVar14 >> 0x20);
        fVar16 = fVar10;
        fVar18 = fVar9;
      }
      fVar10 = ((float)uVar4 - fVar20) * fVar13;
      *(ulong *)(param_3 + uVar4 * 8) =
           CONCAT44(fVar18 * (1.0 - fVar10) + fVar12 * fVar10,
                    fVar16 * (1.0 - fVar10) + fVar11 * fVar10);
      uVar3 = *param_1;
      uVar4 = uVar4 + 1;
      fVar10 = fVar11;
      fVar9 = fVar12;
    } while (uVar4 < uVar3);
  }
  return;
}


// ==== 00eb0144  FUN_00eb0144  size=1148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb0144(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,ushort *param_6
                 ,long param_7,int param_8,int param_9,uint param_10,int param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  int iVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  uint uVar58;
  uint uVar59;
  float fVar60;
  undefined8 uVar61;
  uint uVar63;
  uint uVar64;
  float fVar65;
  uint uVar66;
  uint uVar67;
  float fVar68;
  uint uVar69;
  uint uVar70;
  undefined1 auVar62 [16];
  float fVar71;
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  int iVar103;
  int iVar105;
  undefined1 auVar104 [16];
  undefined1 auVar106 [16];
  void *local_130;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  ushort local_84 [2];
  ushort local_80;
  ushort uStack_7e;
  ushort uStack_7c;
  ushort uStack_7a;
  ushort uStack_78;
  ushort uStack_76;
  ushort uStack_74;
  ushort uStack_72;
  ushort local_70;
  ushort local_6e;
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  ushort local_66;
  ushort local_64;
  ushort local_62;
  
  local_84[0] = 0;
  uVar30 = *param_4;
  uVar28 = uVar30 & 0xffffffff;
  if ((uVar28 == 0) || (local_130 = malloc(uVar28 * 8 + 8), local_130 == (void *)0x0)) {
    lVar27 = 0;
    local_130 = (void *)0x0;
    uVar22 = _DAT_00410da0;
    uVar23 = _UNK_00410da8;
  }
  else {
    lVar27 = (long)local_130 + ((ulong)(uint)-(int)local_130 & 7);
    uVar22 = _DAT_00410da0;
    uVar23 = _UNK_00410da8;
  }
  _DAT_00410da0 = uVar22;
  _UNK_00410da8 = uVar23;
  if (param_10 < param_11 + param_10) {
    param_8 = param_8 + param_2 * 2;
    iVar4 = param_2 - 1;
    fVar31 = (float)param_2;
    iVar5 = param_3 - 1;
    uVar39 = (undefined1)((uint)iVar4 >> 8);
    uVar41 = (undefined1)((uint)iVar4 >> 0x10);
    uVar43 = (undefined1)((uint)iVar4 >> 0x18);
    fVar33 = (float)param_3;
    auVar21[0xc] = (char)iVar4;
    auVar21._8_4_ = iVar4;
    auVar21[0xd] = uVar39;
    auVar21[0xe] = uVar41;
    auVar21[0xf] = uVar43;
    auVar21[4] = (char)iVar4;
    auVar21._0_4_ = iVar4;
    auVar21[5] = uVar39;
    auVar21[6] = uVar41;
    auVar21[7] = uVar43;
    uVar39 = (undefined1)iVar5;
    uVar41 = (undefined1)((uint)iVar5 >> 8);
    uVar43 = (undefined1)((uint)iVar5 >> 0x10);
    uVar44 = (undefined1)((uint)iVar5 >> 0x18);
    auVar73 = NEON_fmov(0x40800000,4);
    auVar19[4] = uVar39;
    auVar19._0_4_ = iVar5;
    auVar19[5] = uVar41;
    auVar19[6] = uVar43;
    auVar19[7] = uVar44;
    uVar29 = (uint)uVar30;
    uVar6 = uVar29 - 4;
    uVar28 = (ulong)param_10;
    puVar1 = (undefined4 *)(lVar27 + (ulong)uVar6 * 8);
    puVar3 = local_84;
    if (param_6 != (ushort *)0x0) {
      puVar3 = param_6;
    }
    do {
                    /* try { // try from 00eb026c to 00eb027b has its CatchHandler @ 00eb05c0 */
      FUN_00eaffd4(param_4,uVar28,lVar27);
      if (uVar29 != 0) {
        fVar32 = (float)(uVar28 & 0xffffffff);
        uVar26 = 0;
        puVar24 = (undefined8 *)(param_7 + (ulong)((param_9 + uVar29 * 2) * (int)uVar28));
        uVar34 = uVar22;
        uVar36 = uVar23;
        do {
          if (uVar29 < uVar26 + 4) {
            puVar24 = (undefined8 *)((long)puVar24 + (ulong)(uVar26 - uVar6) * -2);
            if ((param_5 & 1) == 0) {
              uVar12 = *puVar1;
              uVar38 = (undefined1)uVar12;
              uVar40 = (undefined1)((uint)uVar12 >> 8);
              uVar42 = (undefined1)((uint)uVar12 >> 0x10);
              uVar45 = (undefined1)((uint)uVar12 >> 0x18);
              fVar60 = (float)puVar1[1];
              uVar12 = puVar1[2];
              uVar46 = (undefined1)uVar12;
              uVar47 = (undefined1)((uint)uVar12 >> 8);
              uVar48 = (undefined1)((uint)uVar12 >> 0x10);
              uVar49 = (undefined1)((uint)uVar12 >> 0x18);
              fVar65 = (float)puVar1[3];
              uVar12 = puVar1[4];
              uVar50 = (undefined1)uVar12;
              uVar51 = (undefined1)((uint)uVar12 >> 8);
              uVar52 = (undefined1)((uint)uVar12 >> 0x10);
              uVar53 = (undefined1)((uint)uVar12 >> 0x18);
              fVar68 = (float)puVar1[5];
              uVar12 = puVar1[6];
              uVar54 = (undefined1)uVar12;
              uVar55 = (undefined1)((uint)uVar12 >> 8);
              uVar56 = (undefined1)((uint)uVar12 >> 0x10);
              uVar57 = (undefined1)((uint)uVar12 >> 0x18);
              fVar71 = (float)puVar1[7];
              puVar25 = puVar24;
              uVar26 = uVar6;
            }
            else {
              uVar12 = *puVar1;
              uVar38 = (undefined1)uVar12;
              uVar40 = (undefined1)((uint)uVar12 >> 8);
              uVar42 = (undefined1)((uint)uVar12 >> 0x10);
              uVar45 = (undefined1)((uint)uVar12 >> 0x18);
              fVar60 = (float)puVar1[1];
              uVar12 = puVar1[2];
              uVar46 = (undefined1)uVar12;
              uVar47 = (undefined1)((uint)uVar12 >> 8);
              uVar48 = (undefined1)((uint)uVar12 >> 0x10);
              uVar49 = (undefined1)((uint)uVar12 >> 0x18);
              fVar65 = (float)puVar1[3];
              uVar12 = puVar1[4];
              uVar50 = (undefined1)uVar12;
              uVar51 = (undefined1)((uint)uVar12 >> 8);
              uVar52 = (undefined1)((uint)uVar12 >> 0x10);
              uVar53 = (undefined1)((uint)uVar12 >> 0x18);
              fVar68 = (float)puVar1[5];
              uVar12 = puVar1[6];
              uVar54 = (undefined1)uVar12;
              uVar55 = (undefined1)((uint)uVar12 >> 8);
              uVar56 = (undefined1)((uint)uVar12 >> 0x10);
              uVar57 = (undefined1)((uint)uVar12 >> 0x18);
              fVar71 = (float)puVar1[7];
              fVar72 = (float)(uVar26 - uVar6);
              uVar34 = CONCAT44((float)((ulong)uVar34 >> 0x20) - fVar72,(float)uVar34 - fVar72);
              uVar36 = CONCAT44((float)((ulong)uVar36 >> 0x20) - fVar72,(float)uVar36 - fVar72);
              uVar26 = uVar6;
LAB_00eb03e0:
              local_f0 = auVar73._0_4_;
              fStack_ec = auVar73._4_4_;
              fStack_e8 = auVar73._8_4_;
              fStack_e4 = auVar73._12_4_;
              fVar72 = (float)CONCAT13(uVar45,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))) +
                       (float)uVar34;
              uVar38 = SUB41(fVar72,0);
              uVar40 = (undefined1)((uint)fVar72 >> 8);
              uVar42 = (undefined1)((uint)fVar72 >> 0x10);
              uVar45 = (undefined1)((uint)fVar72 >> 0x18);
              fVar35 = (float)((ulong)uVar34 >> 0x20);
              fVar72 = (float)CONCAT13(uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46))) + fVar35;
              uVar46 = SUB41(fVar72,0);
              uVar47 = (undefined1)((uint)fVar72 >> 8);
              uVar48 = (undefined1)((uint)fVar72 >> 0x10);
              uVar49 = (undefined1)((uint)fVar72 >> 0x18);
              fVar72 = (float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) +
                       (float)uVar36;
              uVar50 = SUB41(fVar72,0);
              uVar51 = (undefined1)((uint)fVar72 >> 8);
              uVar52 = (undefined1)((uint)fVar72 >> 0x10);
              uVar53 = (undefined1)((uint)fVar72 >> 0x18);
              fVar37 = (float)((ulong)uVar36 >> 0x20);
              fVar72 = (float)CONCAT13(uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54))) + fVar37;
              uVar54 = SUB41(fVar72,0);
              uVar55 = (undefined1)((uint)fVar72 >> 8);
              uVar56 = (undefined1)((uint)fVar72 >> 0x10);
              uVar57 = (undefined1)((uint)fVar72 >> 0x18);
              fVar60 = fVar32 + fVar60;
              fVar65 = fVar32 + fVar65;
              fVar68 = fVar32 + fVar68;
              fVar71 = fVar32 + fVar71;
              uVar34 = CONCAT44(fVar35 + fStack_ec,(float)uVar34 + local_f0);
              uVar36 = CONCAT44(fVar37 + fStack_e4,(float)uVar36 + fStack_e8);
              puVar25 = puVar24;
            }
          }
          else {
            puVar2 = (undefined4 *)(lVar27 + (ulong)uVar26 * 8);
            uVar12 = *puVar2;
            uVar38 = (undefined1)uVar12;
            uVar40 = (undefined1)((uint)uVar12 >> 8);
            uVar42 = (undefined1)((uint)uVar12 >> 0x10);
            uVar45 = (undefined1)((uint)uVar12 >> 0x18);
            fVar60 = (float)puVar2[1];
            uVar12 = puVar2[2];
            uVar46 = (undefined1)uVar12;
            uVar47 = (undefined1)((uint)uVar12 >> 8);
            uVar48 = (undefined1)((uint)uVar12 >> 0x10);
            uVar49 = (undefined1)((uint)uVar12 >> 0x18);
            fVar65 = (float)puVar2[3];
            uVar12 = puVar2[4];
            uVar50 = (undefined1)uVar12;
            uVar51 = (undefined1)((uint)uVar12 >> 8);
            uVar52 = (undefined1)((uint)uVar12 >> 0x10);
            uVar53 = (undefined1)((uint)uVar12 >> 0x18);
            fVar68 = (float)puVar2[5];
            uVar12 = puVar2[6];
            uVar54 = (undefined1)uVar12;
            uVar55 = (undefined1)((uint)uVar12 >> 8);
            uVar56 = (undefined1)((uint)uVar12 >> 0x10);
            uVar57 = (undefined1)((uint)uVar12 >> 0x18);
            fVar71 = (float)puVar2[7];
            puVar25 = puVar24;
            if ((param_5 & 1) != 0) goto LAB_00eb03e0;
          }
          iVar20 = -(uint)(0.0 <= fVar60);
          iVar76 = -(uint)(0.0 <= fVar65);
          iVar80 = -(uint)(0.0 <= fVar68);
          iVar103 = -(uint)(0.0 <= fVar71);
          iVar4 = (int)(float)CONCAT13(uVar45,CONCAT12(uVar42,CONCAT11(uVar40,uVar38)));
          iVar5 = (int)(float)CONCAT13(uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46)));
          iVar17 = (int)(float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
          iVar18 = (int)(float)CONCAT13(uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54)));
          iVar75 = -(uint)((float)CONCAT13(uVar45,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))) < fVar31
                          );
          iVar77 = -(uint)((float)CONCAT13(uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46))) < fVar31
                          );
          iVar79 = -(uint)((float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) < fVar31
                          );
          iVar81 = -(uint)((float)CONCAT13(uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54))) < fVar31
                          );
          uStack_72 = *puVar3;
          iVar83 = -(uint)(0.0 <= (float)CONCAT13(uVar45,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))));
          iVar84 = -(uint)(0.0 <= (float)CONCAT13(uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46))));
          iVar85 = -(uint)(0.0 <= (float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))));
          iVar86 = -(uint)(0.0 <= (float)CONCAT13(uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54))));
          iVar87 = -(uint)(fVar60 < fVar33);
          iVar88 = -(uint)(fVar65 < fVar33);
          iVar89 = -(uint)(fVar68 < fVar33);
          iVar90 = -(uint)(fVar71 < fVar33);
          iVar78 = iVar5 + 1;
          iVar82 = iVar17 + 1;
          iVar105 = iVar18 + 1;
          auVar104[4] = (char)iVar78;
          auVar104._0_4_ = iVar4 + 1;
          auVar104[5] = (char)((uint)iVar78 >> 8);
          auVar104[6] = (char)((uint)iVar78 >> 0x10);
          auVar104[7] = (char)((uint)iVar78 >> 0x18);
          auVar104[8] = (char)iVar82;
          auVar104[9] = (char)((uint)iVar82 >> 8);
          auVar104[10] = (char)((uint)iVar82 >> 0x10);
          auVar104[0xb] = (char)((uint)iVar82 >> 0x18);
          auVar104[0xc] = (char)iVar105;
          auVar104[0xd] = (char)((uint)iVar105 >> 8);
          auVar104[0xe] = (char)((uint)iVar105 >> 0x10);
          auVar104[0xf] = (char)((uint)iVar105 >> 0x18);
          auVar104 = NEON_umin(auVar104,auVar21,4);
          auVar19[8] = uVar39;
          auVar74._0_4_ = (int)fVar60;
          auVar74._4_4_ = (int)fVar65;
          auVar74._8_4_ = (int)fVar68;
          auVar74._12_4_ = (int)fVar71;
          iVar78 = auVar74._4_4_ + 1;
          iVar82 = auVar74._8_4_ + 1;
          iVar105 = auVar74._12_4_ + 1;
          auVar19[9] = uVar41;
          auVar19[10] = uVar43;
          auVar19[0xb] = uVar44;
          auVar19[0xc] = uVar39;
          auVar19[0xd] = uVar41;
          auVar19[0xe] = uVar43;
          auVar19[0xf] = uVar44;
          auVar106[4] = (char)iVar78;
          auVar106._0_4_ = auVar74._0_4_ + 1;
          auVar106[5] = (char)((uint)iVar78 >> 8);
          auVar106[6] = (char)((uint)iVar78 >> 0x10);
          auVar106[7] = (char)((uint)iVar78 >> 0x18);
          auVar106[8] = (char)iVar82;
          auVar106[9] = (char)((uint)iVar82 >> 8);
          auVar106[10] = (char)((uint)iVar82 >> 0x10);
          auVar106[0xb] = (char)((uint)iVar82 >> 0x18);
          auVar106[0xc] = (char)iVar105;
          auVar106[0xd] = (char)((uint)iVar105 >> 8);
          auVar106[0xe] = (char)((uint)iVar105 >> 0x10);
          auVar106[0xf] = (char)((uint)iVar105 >> 0x18);
          auVar106 = NEON_umin(auVar106,auVar19,4);
          bVar91 = (byte)iVar76 & (byte)iVar88 & (byte)iVar77 & (byte)iVar84;
          bVar92 = (byte)((uint)iVar76 >> 8) & (byte)((uint)iVar88 >> 8) & (byte)((uint)iVar77 >> 8)
                   & (byte)((uint)iVar84 >> 8);
          bVar93 = (byte)((uint)iVar76 >> 0x10) & (byte)((uint)iVar88 >> 0x10) &
                   (byte)((uint)iVar77 >> 0x10) & (byte)((uint)iVar84 >> 0x10);
          bVar94 = (byte)((uint)iVar76 >> 0x18) & (byte)((uint)iVar88 >> 0x18) &
                   (byte)((uint)iVar77 >> 0x18) & (byte)((uint)iVar84 >> 0x18);
          bVar95 = (byte)iVar80 & (byte)iVar89 & (byte)iVar79 & (byte)iVar85;
          bVar96 = (byte)((uint)iVar80 >> 8) & (byte)((uint)iVar89 >> 8) & (byte)((uint)iVar79 >> 8)
                   & (byte)((uint)iVar85 >> 8);
          bVar97 = (byte)((uint)iVar80 >> 0x10) & (byte)((uint)iVar89 >> 0x10) &
                   (byte)((uint)iVar79 >> 0x10) & (byte)((uint)iVar85 >> 0x10);
          bVar98 = (byte)((uint)iVar80 >> 0x18) & (byte)((uint)iVar89 >> 0x18) &
                   (byte)((uint)iVar79 >> 0x18) & (byte)((uint)iVar85 >> 0x18);
          bVar99 = (byte)iVar103 & (byte)iVar90 & (byte)iVar81 & (byte)iVar86;
          bVar100 = (byte)((uint)iVar103 >> 8) & (byte)((uint)iVar90 >> 8) &
                    (byte)((uint)iVar81 >> 8) & (byte)((uint)iVar86 >> 8);
          bVar101 = (byte)((uint)iVar103 >> 0x10) & (byte)((uint)iVar90 >> 0x10) &
                    (byte)((uint)iVar81 >> 0x10) & (byte)((uint)iVar86 >> 0x10);
          bVar102 = (byte)((uint)iVar103 >> 0x18) & (byte)((uint)iVar90 >> 0x18) &
                    (byte)((uint)iVar81 >> 0x18) & (byte)((uint)iVar86 >> 0x18);
          iVar76 = auVar104._0_4_ * 2;
          iVar78 = auVar104._4_4_ * 2;
          iVar80 = auVar104._8_4_ * 2;
          iVar82 = auVar104._12_4_ * 2;
          iVar103 = auVar106._0_4_ * param_8;
          iVar105 = auVar106._4_4_ * param_8;
          iVar77 = auVar106._8_4_ * param_8;
          iVar79 = auVar106._12_4_ * param_8;
          if (CONCAT13((byte)((uint)iVar20 >> 0x18) & (byte)((uint)iVar87 >> 0x18) &
                       (byte)((uint)iVar75 >> 0x18) & (byte)((uint)iVar83 >> 0x18),
                       CONCAT12((byte)((uint)iVar20 >> 0x10) & (byte)((uint)iVar87 >> 0x10) &
                                (byte)((uint)iVar75 >> 0x10) & (byte)((uint)iVar83 >> 0x10),
                                CONCAT11((byte)((uint)iVar20 >> 8) & (byte)((uint)iVar87 >> 8) &
                                         (byte)((uint)iVar75 >> 8) & (byte)((uint)iVar83 >> 8),
                                         (byte)iVar20 & (byte)iVar87 & (byte)iVar75 & (byte)iVar83))
                      ) == 0) {
            local_70 = uStack_72;
            local_6e = uStack_72;
            local_80 = uStack_72;
            uStack_7e = uStack_72;
            if (CONCAT13(bVar94,CONCAT12(bVar93,CONCAT11(bVar92,bVar91))) == 0) goto LAB_00eb0534;
LAB_00eb04a8:
            local_6c = *(ushort *)(param_1 + (ulong)(uint)(auVar74._4_4_ * param_8 + iVar5 * 2));
            local_6a = *(ushort *)(param_1 + (ulong)(uint)(iVar78 + auVar74._4_4_ * param_8));
            uStack_7c = *(ushort *)(param_1 + (ulong)(uint)(iVar105 + iVar5 * 2));
            uStack_7a = *(ushort *)(param_1 + (ulong)(uint)(iVar105 + iVar78));
            if (CONCAT13(bVar98,CONCAT12(bVar97,CONCAT11(bVar96,bVar95))) != 0) goto LAB_00eb04e0;
LAB_00eb054c:
            local_68 = uStack_72;
            local_66 = uStack_72;
            uStack_78 = uStack_72;
            uStack_76 = uStack_72;
            if (CONCAT13(bVar102,CONCAT12(bVar101,CONCAT11(bVar100,bVar99))) != 0)
            goto LAB_00eb0564;
LAB_00eb02a4:
            local_64 = uStack_72;
            local_62 = uStack_72;
            uStack_74 = uStack_72;
          }
          else {
            local_70 = *(ushort *)(param_1 + (ulong)(uint)(auVar74._0_4_ * param_8 + iVar4 * 2));
            local_6e = *(ushort *)(param_1 + (ulong)(uint)(iVar76 + auVar74._0_4_ * param_8));
            local_80 = *(ushort *)(param_1 + (ulong)(uint)(iVar103 + iVar4 * 2));
            uStack_7e = *(ushort *)(param_1 + (ulong)(uint)(iVar103 + iVar76));
            if (CONCAT13(bVar94,CONCAT12(bVar93,CONCAT11(bVar92,bVar91))) != 0) goto LAB_00eb04a8;
LAB_00eb0534:
            local_6c = uStack_72;
            local_6a = uStack_72;
            uStack_7c = uStack_72;
            uStack_7a = uStack_72;
            if (CONCAT13(bVar98,CONCAT12(bVar97,CONCAT11(bVar96,bVar95))) == 0) goto LAB_00eb054c;
LAB_00eb04e0:
            local_68 = *(ushort *)(param_1 + (ulong)(uint)(auVar74._8_4_ * param_8 + iVar17 * 2));
            local_66 = *(ushort *)(param_1 + (ulong)(uint)(iVar80 + auVar74._8_4_ * param_8));
            uStack_78 = *(ushort *)(param_1 + (ulong)(uint)(iVar77 + iVar17 * 2));
            uStack_76 = *(ushort *)(param_1 + (ulong)(uint)(iVar77 + iVar80));
            if (CONCAT13(bVar102,CONCAT12(bVar101,CONCAT11(bVar100,bVar99))) == 0)
            goto LAB_00eb02a4;
LAB_00eb0564:
            local_64 = *(ushort *)(param_1 + (ulong)(uint)(auVar74._12_4_ * param_8 + iVar18 * 2));
            local_62 = *(ushort *)(param_1 + (ulong)(uint)(iVar82 + auVar74._12_4_ * param_8));
            uStack_74 = *(ushort *)(param_1 + (ulong)(uint)(iVar79 + iVar18 * 2));
            uStack_72 = *(ushort *)(param_1 + (ulong)(uint)(iVar79 + iVar82));
          }
          auVar16[4] = (char)iVar5;
          auVar16._0_4_ = iVar4;
          auVar16[5] = (char)((uint)iVar5 >> 8);
          auVar16[6] = (char)((uint)iVar5 >> 0x10);
          auVar16[7] = (char)((uint)iVar5 >> 0x18);
          auVar16[8] = (char)iVar17;
          auVar16[9] = (char)((uint)iVar17 >> 8);
          auVar16[10] = (char)((uint)iVar17 >> 0x10);
          auVar16[0xb] = (char)((uint)iVar17 >> 0x18);
          auVar16[0xc] = (char)iVar18;
          auVar16[0xd] = (char)((uint)iVar18 >> 8);
          auVar16[0xe] = (char)((uint)iVar18 >> 0x10);
          auVar16[0xf] = (char)((uint)iVar18 >> 0x18);
          auVar104 = NEON_ucvtf(auVar16,4);
          auVar106 = NEON_ucvtf(auVar74,4);
          iVar4 = (int)(((float)CONCAT13(uVar45,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))) -
                        auVar104._0_4_) * 128.0 + 0.5);
          iVar17 = (int)(((float)CONCAT13(uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46))) -
                         auVar104._4_4_) * 128.0 + 0.5);
          iVar20 = (int)(((float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) -
                         auVar104._8_4_) * 128.0 + 0.5);
          iVar78 = (int)(((float)CONCAT13(uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54))) -
                         auVar104._12_4_) * 128.0 + 0.5);
          iVar82 = (int)((fVar60 - auVar106._0_4_) * 128.0 + 0.5);
          iVar105 = (int)((fVar65 - auVar106._4_4_) * 128.0 + 0.5);
          iVar77 = (int)((fVar68 - auVar106._8_4_) * 128.0 + 0.5);
          iVar81 = (int)((fVar71 - auVar106._12_4_) * 128.0 + 0.5);
          iVar5 = (0x80 - iVar82) * iVar4;
          iVar18 = (0x80 - iVar105) * iVar17;
          iVar76 = (0x80 - iVar77) * iVar20;
          iVar80 = (0x80 - iVar81) * iVar78;
          iVar84 = (0x80 - iVar82) * (0x80 - iVar4);
          iVar85 = (0x80 - iVar105) * (0x80 - iVar17);
          iVar86 = (0x80 - iVar77) * (0x80 - iVar20);
          iVar87 = (0x80 - iVar81) * (0x80 - iVar78);
          iVar103 = (0x80 - iVar4) * iVar82;
          iVar75 = (0x80 - iVar17) * iVar105;
          iVar79 = (0x80 - iVar20) * iVar77;
          iVar83 = (0x80 - iVar78) * iVar81;
          uVar10 = (uint)(uStack_7e >> 8) * iVar82 * iVar4 + (uint)(local_6e >> 8) * iVar5 +
                   (uint)(local_70 >> 8) * iVar84 + (uint)(local_80 >> 8) * iVar103 + 0x2000;
          uVar14 = (uint)(((ulong)uStack_7a << 0x30) >> 0x38) * iVar105 * iVar17 +
                   (uint)(((ulong)local_6a << 0x30) >> 0x38) * iVar18 +
                   (uint)(byte)(local_6c >> 8) * iVar85 + (uint)(byte)(uStack_7c >> 8) * iVar75 +
                   0x2000;
          uVar15 = (uint)(((uint6)uStack_76 << 0x20) >> 0x28) * iVar77 * iVar20 +
                   (uint)(local_66 >> 8) * iVar76 + (uint)(local_68 >> 8) * iVar86 +
                   (uint)(byte)(uStack_78 >> 8) * iVar79 + 0x2000;
          uVar59 = (uint)(((uint6)uStack_72 << 0x20) >> 0x28) * iVar81 * iVar78 +
                   (uint)(((ulong)local_62 << 0x30) >> 0x38) * iVar80 +
                   (uint)(byte)(local_64 >> 8) * iVar87 + (uint)(byte)(uStack_74 >> 8) * iVar83 +
                   0x2000;
          uVar58 = (local_80 & 0xff) * iVar103 + (local_70 & 0xff) * iVar84 +
                   (local_6e & 0xff) * iVar5 + (uStack_7e & 0xff) * iVar82 * iVar4 + 0x2000;
          uVar63 = (uint)(byte)uStack_7c * iVar75 + (uint)(byte)local_6c * iVar85 +
                   (uint)(byte)local_6a * iVar18 + (uint)(byte)uStack_7a * iVar105 * iVar17 + 0x2000
          ;
          uVar66 = (uint)(byte)uStack_78 * iVar79 + (local_68 & 0xff) * iVar86 +
                   (local_66 & 0xff) * iVar76 + (uint)(byte)uStack_76 * iVar77 * iVar20 + 0x2000;
          uVar69 = (uint)(byte)uStack_74 * iVar83 + (uint)(byte)local_64 * iVar87 +
                   (uint)(byte)local_62 * iVar80 + (uint)(byte)uStack_72 * iVar81 * iVar78 + 0x2000;
          uVar11 = uVar10 >> 6;
          bVar93 = (byte)(uVar10 >> 0x1e);
          uVar10 = uVar14 >> 6;
          bVar96 = (byte)(uVar14 >> 0x1e);
          uVar14 = uVar15 >> 6;
          bVar99 = (byte)(uVar15 >> 0x1e);
          uVar15 = uVar59 >> 6;
          bVar102 = (byte)(uVar59 >> 0x1e);
          uVar59 = uVar58 >> 0xe;
          uVar64 = uVar63 >> 0xe;
          uVar67 = uVar66 >> 0xe;
          uVar70 = uVar69 >> 0xe;
          uVar38 = (undefined1)uVar59;
          bVar91 = (byte)(uVar11 >> 8) | (byte)(uVar59 >> 8);
          bVar92 = (byte)(uVar11 >> 0x10) | (byte)(uVar58 >> 0x1e);
          uVar40 = (undefined1)uVar64;
          bVar94 = (byte)(uVar10 >> 8) | (byte)(uVar64 >> 8);
          bVar95 = (byte)(uVar10 >> 0x10) | (byte)(uVar63 >> 0x1e);
          uVar42 = (undefined1)uVar67;
          bVar97 = (byte)(uVar14 >> 8) | (byte)(uVar67 >> 8);
          bVar98 = (byte)(uVar14 >> 0x10) | (byte)(uVar66 >> 0x1e);
          uVar45 = (undefined1)uVar70;
          bVar100 = (byte)(uVar15 >> 8) | (byte)(uVar70 >> 8);
          bVar101 = (byte)(uVar15 >> 0x10) | (byte)(uVar69 >> 0x1e);
          auVar7[1] = bVar91;
          auVar7[0] = uVar38;
          auVar7[2] = bVar92;
          auVar7[3] = bVar93;
          auVar7[4] = uVar40;
          auVar7[5] = bVar94;
          auVar7[6] = bVar95;
          auVar7[7] = bVar96;
          auVar7[8] = uVar42;
          auVar7[9] = bVar97;
          auVar7[10] = bVar98;
          auVar7[0xb] = bVar99;
          auVar7[0xc] = uVar45;
          auVar7[0xd] = bVar100;
          auVar7[0xe] = bVar101;
          auVar7[0xf] = bVar102;
          auVar8[1] = bVar91;
          auVar8[0] = uVar38;
          auVar8[2] = bVar92;
          auVar8[3] = bVar93;
          auVar8[4] = uVar40;
          auVar8[5] = bVar94;
          auVar8[6] = bVar95;
          auVar8[7] = bVar96;
          auVar8[8] = uVar42;
          auVar8[9] = bVar97;
          auVar8[10] = bVar98;
          auVar8[0xb] = bVar99;
          auVar8[0xc] = uVar45;
          auVar8[0xd] = bVar100;
          auVar8[0xe] = bVar101;
          auVar8[0xf] = bVar102;
          auVar104 = NEON_ext(auVar7,auVar8,8,1);
          auVar62._0_8_ = auVar104._0_8_;
          auVar62._8_8_ = auVar62._0_8_;
          auVar9[1] = bVar91;
          auVar9[0] = uVar38;
          auVar9[2] = bVar92;
          auVar9[3] = bVar93;
          auVar9[4] = uVar40;
          auVar9[5] = bVar94;
          auVar9[6] = bVar95;
          auVar9[7] = bVar96;
          auVar9[8] = uVar38;
          auVar9[9] = bVar91;
          auVar9[10] = bVar92;
          auVar9[0xb] = bVar93;
          auVar9[0xc] = uVar40;
          auVar9[0xd] = bVar94;
          auVar9[0xe] = bVar95;
          auVar9[0xf] = bVar96;
          uVar13 = a64_TBL(ZEXT816(0),auVar9,DAT_00418d10);
          uVar61 = a64_TBL(ZEXT816(0),auVar62,DAT_00418848);
          uVar26 = uVar26 + 4;
          puVar24 = puVar25 + 1;
          *puVar25 = CONCAT17((byte)((ulong)uVar61 >> 0x38) | (byte)((ulong)uVar13 >> 0x38),
                              CONCAT16((byte)((ulong)uVar61 >> 0x30) | (byte)((ulong)uVar13 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar61 >> 0x28) |
                                                 (byte)((ulong)uVar13 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar61 >> 0x20) |
                                                          (byte)((ulong)uVar13 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar61 >> 0x18) |
                                                                   (byte)((ulong)uVar13 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar61 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar13 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar61 >> 8) | (byte)((ulong)uVar13 >> 8),
                                                  (byte)uVar61 | (byte)uVar13)))))));
        } while (uVar26 < uVar29);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != param_11 + param_10);
  }
  if (local_130 != (void *)0x0) {
    free(local_130);
  }
  return;
}


// ==== 00eb05dc  FUN_00eb05dc  size=956

void FUN_00eb05dc(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,
                 undefined2 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  ulong uVar8;
  undefined2 *puVar9;
  ulong uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  void *local_b0;
  undefined2 local_74 [2];
  
  local_74[0] = 0;
  uVar8 = *param_4;
  if (((uVar8 & 0xffffffff) == 0) ||
     (local_b0 = malloc((uVar8 & 0xffffffff) * 8 + 8), local_b0 == (void *)0x0)) {
    local_b0 = (void *)0x0;
    lVar17 = 0;
  }
  else {
    lVar17 = (long)local_b0 + ((ulong)(uint)-(int)local_b0 & 7);
  }
  if (param_10 < param_11 + param_10) {
    uVar1 = param_8 + param_2 * 2;
    uVar18 = (ulong)param_10;
    puVar4 = local_74;
    if (param_6 != (undefined2 *)0x0) {
      puVar4 = param_6;
    }
    do {
                    /* try { // try from 00eb06d0 to 00eb06df has its CatchHandler @ 00eb0998 */
      FUN_00eaffd4(param_4,uVar18,lVar17);
      if ((int)uVar8 != 0) {
        puVar9 = (undefined2 *)(param_7 + (ulong)(uint)((param_9 + (int)uVar8 * 2) * (int)uVar18));
        uVar10 = uVar8 & 0xffffffff;
        pfVar11 = (float *)(lVar17 + 4);
        if ((param_5 & 1) == 0) {
          do {
            fVar19 = *pfVar11;
            if (((((float)param_3 <= fVar19) || (fVar20 = pfVar11[-1], (float)param_2 <= fVar20)) ||
                (fVar19 < 0.0)) || (fVar20 < 0.0)) {
              *puVar9 = *puVar4;
            }
            else {
              uVar12 = (uint)fVar20;
              uVar13 = (uint)fVar19;
              bVar7 = uVar12 + 1 < param_2;
              pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar13) + (ulong)(uVar12 << 1));
              iVar5 = (uint)bVar7 * 2;
              uVar15 = (ulong)bVar7 * 2;
              uVar3 = uVar1;
              if (param_3 <= uVar13 + 1) {
                uVar3 = 0;
              }
              iVar14 = (int)((fVar20 - (float)uVar12) + 64.0);
              iVar6 = 0x80 - iVar14;
              iVar16 = (int)((fVar19 - (float)uVar13) + 64.0);
              *(char *)puVar9 =
                   (char)((iVar6 * (uint)pbVar2[uVar3] + (uint)pbVar2[iVar5 + uVar3] * iVar14) *
                          iVar16 + (iVar6 * (uint)*pbVar2 + (uint)pbVar2[uVar15] * iVar14) *
                                   (0x80 - iVar16) + 0x2000 >> 0xe);
              *(char *)((long)puVar9 + 1) =
                   (char)((iVar6 * (uint)pbVar2[uVar3 + 1] +
                          (uint)pbVar2[uVar3 + 1 + iVar5] * iVar14) * iVar16 +
                          (iVar6 * (uint)pbVar2[1] + (uint)pbVar2[uVar15 | 1] * iVar14) *
                          (0x80 - iVar16) + 0x2000 >> 0xe);
            }
            puVar9 = puVar9 + 1;
            uVar10 = uVar10 - 1;
            pfVar11 = pfVar11 + 2;
          } while (uVar10 != 0);
        }
        else {
          uVar10 = 0;
          do {
            fVar19 = *pfVar11 + (float)(uVar18 & 0xffffffff);
            if ((((float)param_3 <= fVar19) ||
                (fVar20 = pfVar11[-1] + (float)(uVar10 & 0xffffffff), (float)param_2 <= fVar20)) ||
               ((fVar19 < 0.0 || (fVar20 < 0.0)))) {
              *puVar9 = *puVar4;
            }
            else {
              uVar12 = (uint)fVar20;
              uVar13 = (uint)fVar19;
              bVar7 = uVar12 + 1 < param_2;
              pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar13) + (ulong)(uVar12 << 1));
              iVar5 = (uint)bVar7 * 2;
              uVar15 = (ulong)bVar7 * 2;
              uVar3 = uVar1;
              if (param_3 <= uVar13 + 1) {
                uVar3 = 0;
              }
              iVar14 = (int)((fVar20 - (float)uVar12) + 64.0);
              iVar6 = 0x80 - iVar14;
              iVar16 = (int)((fVar19 - (float)uVar13) + 64.0);
              *(char *)puVar9 =
                   (char)((iVar6 * (uint)pbVar2[uVar3] + (uint)pbVar2[iVar5 + uVar3] * iVar14) *
                          iVar16 + (iVar6 * (uint)*pbVar2 + (uint)pbVar2[uVar15] * iVar14) *
                                   (0x80 - iVar16) + 0x2000 >> 0xe);
              *(char *)((long)puVar9 + 1) =
                   (char)((iVar6 * (uint)pbVar2[uVar3 + 1] +
                          (uint)pbVar2[uVar3 + 1 + iVar5] * iVar14) * iVar16 +
                          (iVar6 * (uint)pbVar2[1] + (uint)pbVar2[uVar15 | 1] * iVar14) *
                          (0x80 - iVar16) + 0x2000 >> 0xe);
            }
            uVar10 = uVar10 + 1;
            puVar9 = puVar9 + 1;
            pfVar11 = pfVar11 + 2;
          } while ((uVar8 & 0xffffffff) != uVar10);
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != param_11 + param_10);
  }
  if (local_b0 != (void *)0x0) {
    free(local_b0);
  }
  return;
}


// ==== 00eb09b4  FUN_00eb09b4  size=1816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eb09b4(long param_1,uint param_2,uint param_3,ulong *param_4,uint param_5,
                 undefined3 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  float *pfVar1;
  float *pfVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined3 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint7 uVar9;
  int iVar10;
  uint7 uVar11;
  uint7 uVar12;
  uint7 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined3 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined2 *puVar22;
  uint uVar23;
  undefined3 *puVar24;
  undefined2 *puVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  undefined2 *puVar28;
  undefined2 *puVar29;
  undefined2 *puVar30;
  undefined2 *puVar31;
  undefined2 *puVar32;
  uint uVar33;
  undefined2 *puVar34;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined2 *puVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  undefined2 *puVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  undefined2 uVar48;
  int iVar49;
  int iVar50;
  uint uVar51;
  uint uVar52;
  byte bVar55;
  int iVar56;
  uint uVar57;
  uint uVar58;
  float fVar59;
  int iVar60;
  uint uVar61;
  uint uVar62;
  float fVar63;
  undefined1 auVar53 [16];
  uint uVar64;
  uint uVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  uint uVar71;
  float fVar72;
  int iVar74;
  int iVar75;
  undefined1 auVar73 [16];
  int iVar76;
  undefined1 auVar77 [16];
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 auVar83 [16];
  int iVar87;
  int iVar89;
  undefined1 auVar88 [16];
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  int iVar93;
  int iVar94;
  void *local_220;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 uStack_158;
  undefined1 uStack_148;
  uint uStack_108;
  uint uStack_104;
  int iStack_cc;
  int iStack_c4;
  undefined2 local_b4;
  undefined1 local_b2;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined2 local_a0;
  undefined1 uStack_9e;
  undefined5 uStack_9d;
  undefined8 uStack_98;
  undefined2 local_90;
  byte local_8e;
  byte bStack_8c;
  byte bStack_8b;
  byte bStack_8a;
  byte bStack_88;
  byte bStack_87;
  byte bStack_86;
  byte bStack_84;
  byte bStack_83;
  byte bStack_82;
  undefined2 local_80;
  byte bStack_7e;
  byte bStack_7c;
  byte bStack_7b;
  byte bStack_7a;
  byte bStack_78;
  byte bStack_77;
  byte bStack_76;
  byte bStack_74;
  byte bStack_73;
  byte bStack_72;
  undefined2 local_70;
  byte local_6e;
  undefined5 uStack_6d;
  undefined8 uStack_68;
  undefined1 auVar54 [16];
  
  local_b2 = 0;
  local_b4 = 0;
  uVar21 = *param_4;
  uVar20 = uVar21 & 0xffffffff;
  if ((uVar20 == 0) || (local_220 = malloc(uVar20 * 8 + 8), local_220 == (void *)0x0)) {
    lVar19 = 0;
    local_220 = (void *)0x0;
    uVar17 = _DAT_00410da0;
    uVar18 = _UNK_00410da8;
  }
  else {
    lVar19 = (long)local_220 + ((ulong)(uint)-(int)local_220 & 7);
    uVar17 = _DAT_00410da0;
    uVar18 = _UNK_00410da8;
  }
  _DAT_00410da0 = uVar17;
  _UNK_00410da8 = uVar18;
  if (param_10 < param_11 + param_10) {
    fVar41 = (float)param_2;
    fVar43 = (float)param_3;
    auVar53 = NEON_fmov(0x40800000,4);
    iVar6 = param_2 - 1;
    iVar7 = param_3 - 1;
    uVar33 = (uint)uVar21;
    uVar8 = uVar33 - 4;
    auVar14._4_4_ = iVar6;
    auVar14._0_4_ = iVar6;
    auVar15._4_4_ = iVar7;
    auVar15._0_4_ = iVar7;
    uStack_158 = (undefined1)iVar7;
    uStack_148 = (undefined1)iVar6;
    pfVar1 = (float *)(lVar19 + (ulong)uVar8 * 8);
    puVar29 = (undefined2 *)((ulong)&local_b0 | 4);
    puVar25 = (undefined2 *)((ulong)&local_b0 | 8);
    puVar30 = (undefined2 *)((ulong)&local_b0 | 0xc);
    puVar26 = (undefined2 *)((ulong)&local_70 | 4);
    param_8 = param_2 * 3 + param_8;
    puVar31 = (undefined2 *)((ulong)&local_80 | 4);
    puVar27 = (undefined2 *)((ulong)&local_90 | 4);
    uVar20 = (ulong)param_10;
    puVar5 = (undefined3 *)&local_b4;
    if (param_6 != (undefined3 *)0x0) {
      puVar5 = param_6;
    }
    puVar32 = (undefined2 *)((ulong)&local_a0 | 4);
    puVar28 = (undefined2 *)((ulong)&local_70 | 8);
    puVar40 = (undefined2 *)((ulong)&local_80 | 8);
    puVar34 = (undefined2 *)((ulong)&local_90 | 8);
    puVar35 = (undefined2 *)((ulong)&local_a0 | 8);
    puVar36 = (undefined2 *)((ulong)&local_70 | 0xc);
    puVar38 = (undefined2 *)((ulong)&local_80 | 0xc);
    puVar37 = (undefined2 *)((ulong)&local_90 | 0xc);
    puVar39 = (undefined2 *)((ulong)&local_a0 | 0xc);
    do {
                    /* try { // try from 00eb0b54 to 00eb0b67 has its CatchHandler @ 00eb10cc */
      FUN_00eaffd4(param_4,uVar20);
      if (uVar33 != 0) {
        fVar42 = (float)(uVar20 & 0xffffffff);
        uVar23 = 0;
        puVar22 = (undefined2 *)(param_7 + (ulong)((uVar33 * 3 + param_9) * (int)uVar20));
        uVar44 = uVar17;
        uVar46 = uVar18;
        do {
          if (uVar33 < uVar23 + 4) {
            puVar22 = (undefined2 *)((long)puVar22 + (ulong)(uVar23 - uVar8) * -3);
            if ((param_5 & 1) == 0) {
              fVar72 = *pfVar1;
              fVar67 = pfVar1[1];
              fVar59 = pfVar1[2];
              fVar68 = pfVar1[3];
              fVar63 = pfVar1[4];
              fVar69 = pfVar1[5];
              fVar66 = pfVar1[6];
              fVar70 = pfVar1[7];
              uVar23 = uVar8;
            }
            else {
              fVar72 = (float)(uVar23 - uVar8);
              uVar44 = CONCAT44((float)((ulong)uVar44 >> 0x20) - fVar72,(float)uVar44 - fVar72);
              uVar46 = CONCAT44((float)((ulong)uVar46 >> 0x20) - fVar72,(float)uVar46 - fVar72);
              fVar72 = *pfVar1;
              fVar67 = pfVar1[1];
              fVar59 = pfVar1[2];
              fVar68 = pfVar1[3];
              fVar63 = pfVar1[4];
              fVar69 = pfVar1[5];
              fVar66 = pfVar1[6];
              fVar70 = pfVar1[7];
              uVar23 = uVar8;
LAB_00eb0da8:
              local_1e0 = auVar53._0_4_;
              fStack_1dc = auVar53._4_4_;
              fStack_1d8 = auVar53._8_4_;
              fStack_1d4 = auVar53._12_4_;
              fVar72 = fVar72 + (float)uVar44;
              fVar45 = (float)((ulong)uVar44 >> 0x20);
              fVar59 = fVar59 + fVar45;
              fVar63 = fVar63 + (float)uVar46;
              fVar47 = (float)((ulong)uVar46 >> 0x20);
              fVar66 = fVar66 + fVar47;
              fVar67 = fVar42 + fVar67;
              fVar68 = fVar42 + fVar68;
              fVar69 = fVar42 + fVar69;
              fVar70 = fVar42 + fVar70;
              uVar44 = CONCAT44(fVar45 + fStack_1dc,(float)uVar44 + local_1e0);
              uVar46 = CONCAT44(fVar47 + fStack_1d4,(float)uVar46 + fStack_1d8);
            }
          }
          else {
            pfVar2 = (float *)(lVar19 + (ulong)uVar23 * 8);
            fVar72 = *pfVar2;
            fVar67 = pfVar2[1];
            fVar59 = pfVar2[2];
            fVar68 = pfVar2[3];
            fVar63 = pfVar2[4];
            fVar69 = pfVar2[5];
            fVar66 = pfVar2[6];
            fVar70 = pfVar2[7];
            if ((param_5 & 1) != 0) goto LAB_00eb0da8;
          }
          iVar82 = -(uint)(0.0 <= fVar67);
          iVar84 = -(uint)(0.0 <= fVar68);
          iVar85 = -(uint)(0.0 <= fVar69);
          iVar86 = -(uint)(0.0 <= fVar70);
          auVar77._0_4_ = (int)fVar72;
          auVar77._4_4_ = (int)fVar59;
          auVar77._8_4_ = (int)fVar63;
          auVar77._12_4_ = (int)fVar66;
          iVar10 = -(uint)(fVar72 < fVar41);
          iVar74 = -(uint)(fVar59 < fVar41);
          iVar75 = -(uint)(fVar63 < fVar41);
          iVar49 = -(uint)(fVar66 < fVar41);
          uVar90 = (undefined1)((uint)iVar6 >> 8);
          uVar91 = (undefined1)((uint)iVar6 >> 0x10);
          uVar92 = (undefined1)((uint)iVar6 >> 0x18);
          auVar14[8] = uStack_148;
          iVar50 = -(uint)(0.0 <= fVar72);
          iVar56 = -(uint)(0.0 <= fVar59);
          iVar76 = -(uint)(0.0 <= fVar63);
          iVar60 = -(uint)(0.0 <= fVar66);
          iVar78 = -(uint)(fVar67 < fVar43);
          iVar79 = -(uint)(fVar68 < fVar43);
          iVar80 = -(uint)(fVar69 < fVar43);
          iVar81 = -(uint)(fVar70 < fVar43);
          auVar83._0_4_ = auVar77._0_4_ + 1;
          auVar83._4_4_ = auVar77._4_4_ + 1;
          auVar83._8_4_ = auVar77._8_4_ + 1;
          auVar83._12_4_ = auVar77._12_4_ + 1;
          auVar14[9] = uVar90;
          auVar14[10] = uVar91;
          auVar14[0xb] = uVar92;
          auVar14[0xc] = uStack_148;
          auVar14[0xd] = uVar90;
          auVar14[0xe] = uVar91;
          auVar14[0xf] = uVar92;
          auVar83 = NEON_umin(auVar83,auVar14,4);
          uVar90 = (undefined1)((uint)iVar7 >> 8);
          uVar91 = (undefined1)((uint)iVar7 >> 0x10);
          uVar92 = (undefined1)((uint)iVar7 >> 0x18);
          auVar15[8] = uStack_158;
          auVar73._0_4_ = (int)fVar67;
          auVar73._4_4_ = (int)fVar68;
          auVar73._8_4_ = (int)fVar69;
          auVar73._12_4_ = (int)fVar70;
          iVar76 = CONCAT13((byte)((uint)iVar85 >> 0x18) & (byte)((uint)iVar80 >> 0x18) &
                            (byte)((uint)iVar75 >> 0x18) & (byte)((uint)iVar76 >> 0x18),
                            CONCAT12((byte)((uint)iVar85 >> 0x10) & (byte)((uint)iVar80 >> 0x10) &
                                     (byte)((uint)iVar75 >> 0x10) & (byte)((uint)iVar76 >> 0x10),
                                     CONCAT11((byte)((uint)iVar85 >> 8) & (byte)((uint)iVar80 >> 8)
                                              & (byte)((uint)iVar75 >> 8) &
                                              (byte)((uint)iVar76 >> 8),
                                              (byte)iVar85 & (byte)iVar80 & (byte)iVar75 &
                                              (byte)iVar76)));
          iVar10 = CONCAT13((byte)((uint)iVar82 >> 0x18) & (byte)((uint)iVar78 >> 0x18) &
                            (byte)((uint)iVar10 >> 0x18) & (byte)((uint)iVar50 >> 0x18),
                            CONCAT12((byte)((uint)iVar82 >> 0x10) & (byte)((uint)iVar78 >> 0x10) &
                                     (byte)((uint)iVar10 >> 0x10) & (byte)((uint)iVar50 >> 0x10),
                                     CONCAT11((byte)((uint)iVar82 >> 8) & (byte)((uint)iVar78 >> 8)
                                              & (byte)((uint)iVar10 >> 8) &
                                              (byte)((uint)iVar50 >> 8),
                                              (byte)iVar82 & (byte)iVar78 & (byte)iVar10 &
                                              (byte)iVar50)));
          auVar88._0_4_ = auVar73._0_4_ + 1;
          auVar88._4_4_ = auVar73._4_4_ + 1;
          auVar88._8_4_ = auVar73._8_4_ + 1;
          auVar88._12_4_ = auVar73._12_4_ + 1;
          auVar15[9] = uVar90;
          auVar15[10] = uVar91;
          auVar15[0xb] = uVar92;
          auVar15[0xc] = uStack_158;
          auVar15[0xd] = uVar90;
          auVar15[0xe] = uVar91;
          auVar15[0xf] = uVar92;
          auVar88 = NEON_umin(auVar88,auVar15,4);
          iVar82 = auVar83._0_4_ * 3;
          iVar85 = auVar83._4_4_ * 3;
          iVar87 = auVar88._0_4_ * param_8;
          iVar89 = auVar88._4_4_ * param_8;
          iVar75 = auVar73._4_4_ * param_8 + auVar77._4_4_ * 3;
          iVar50 = auVar73._12_4_ * param_8 + auVar77._12_4_ * 3;
          iVar78 = iVar85 + auVar73._4_4_ * param_8;
          iVar80 = auVar83._12_4_ * 3 + auVar73._12_4_ * param_8;
          uVar13 = CONCAT16((char)((uint)iVar80 >> 0x10),
                            CONCAT15((char)((uint)iVar80 >> 8),
                                     CONCAT14((char)iVar80,
                                              auVar83._8_4_ * 3 + auVar73._8_4_ * param_8)));
          uVar12 = CONCAT16((char)((uint)iVar78 >> 0x10),
                            CONCAT15((char)((uint)iVar78 >> 8),
                                     CONCAT14((char)iVar78,iVar82 + auVar73._0_4_ * param_8)));
          uVar11 = CONCAT16((char)((uint)iVar50 >> 0x10),
                            CONCAT15((char)((uint)iVar50 >> 8),
                                     CONCAT14((char)iVar50,
                                              auVar73._8_4_ * param_8 + auVar77._8_4_ * 3)));
          uVar9 = CONCAT16((char)((uint)iVar75 >> 0x10),
                           CONCAT15((char)((uint)iVar75 >> 8),
                                    CONCAT14((char)iVar75,
                                             auVar73._0_4_ * param_8 + auVar77._0_4_ * 3)));
          if (iVar10 == 0) {
            local_6e = *(byte *)((long)puVar5 + 2);
            local_70 = *(undefined2 *)puVar5;
            bStack_7e = *(byte *)((long)puVar5 + 2);
            local_80 = *(undefined2 *)puVar5;
            local_8e = *(byte *)((long)puVar5 + 2);
            local_90 = *(undefined2 *)puVar5;
            puVar24 = puVar5;
          }
          else {
            puVar3 = (undefined2 *)(param_1 + ((ulong)uVar9 & 0xffffffff));
            puVar4 = (undefined2 *)(param_1 + ((ulong)uVar12 & 0xffffffff));
            local_70 = *puVar3;
            local_6e = *(byte *)(puVar3 + 1);
            puVar3 = (undefined2 *)(param_1 + (ulong)(uint)(iVar87 + auVar77._0_4_ * 3));
            local_80 = *puVar4;
            bStack_7e = *(byte *)(puVar4 + 1);
            local_90 = *puVar3;
            local_8e = *(byte *)(puVar3 + 1);
            puVar24 = (undefined3 *)(param_1 + (ulong)(uint)(iVar87 + iVar82));
          }
          uVar16 = *puVar24;
          iStack_cc = (int)(CONCAT17((byte)((uint)iVar84 >> 0x18) & (byte)((uint)iVar79 >> 0x18) &
                                     (byte)((uint)iVar74 >> 0x18) & (byte)((uint)iVar56 >> 0x18),
                                     CONCAT16((byte)((uint)iVar84 >> 0x10) &
                                              (byte)((uint)iVar79 >> 0x10) &
                                              (byte)((uint)iVar74 >> 0x10) &
                                              (byte)((uint)iVar56 >> 0x10),
                                              CONCAT15((byte)((uint)iVar84 >> 8) &
                                                       (byte)((uint)iVar79 >> 8) &
                                                       (byte)((uint)iVar74 >> 8) &
                                                       (byte)((uint)iVar56 >> 8),
                                                       CONCAT14((byte)iVar84 & (byte)iVar79 &
                                                                (byte)iVar74 & (byte)iVar56,iVar10))
                                             )) >> 0x20);
          local_a0 = *(undefined2 *)puVar24;
          uStack_9e = *(undefined1 *)((long)puVar24 + 2);
          if (iStack_cc == 0) {
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar26 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar26 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar31 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar31 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar27 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar27 = uVar48;
            puVar24 = puVar5;
          }
          else {
            puVar3 = (undefined2 *)
                     (param_1 + (CONCAT17((char)((uint)iVar75 >> 0x18),uVar9) >> 0x20));
            uVar48 = *puVar3;
            puVar4 = (undefined2 *)
                     (param_1 + (CONCAT17((char)((uint)iVar78 >> 0x18),uVar12) >> 0x20));
            *(undefined1 *)(puVar26 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar26 = uVar48;
            uVar48 = *puVar4;
            puVar3 = (undefined2 *)(param_1 + (ulong)(uint)(iVar89 + auVar77._4_4_ * 3));
            *(undefined1 *)(puVar31 + 1) = *(undefined1 *)(puVar4 + 1);
            *puVar31 = uVar48;
            uVar48 = *puVar3;
            *(undefined1 *)(puVar27 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar27 = uVar48;
            puVar24 = (undefined3 *)(param_1 + (ulong)(uint)(iVar89 + iVar85));
          }
          uVar48 = *(undefined2 *)puVar24;
          *(undefined1 *)(puVar32 + 1) = *(undefined1 *)((long)puVar24 + 2);
          *puVar32 = uVar48;
          if (iVar76 == 0) {
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar28 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar28 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar40 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar40 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar34 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar34 = uVar48;
            puVar24 = puVar5;
          }
          else {
            puVar3 = (undefined2 *)(param_1 + ((ulong)uVar11 & 0xffffffff));
            uVar48 = *puVar3;
            puVar4 = (undefined2 *)(param_1 + ((ulong)uVar13 & 0xffffffff));
            *(undefined1 *)(puVar28 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar28 = uVar48;
            uVar48 = *puVar4;
            puVar3 = (undefined2 *)
                     (param_1 + (ulong)(uint)(auVar88._8_4_ * param_8 + auVar77._8_4_ * 3));
            *(undefined1 *)(puVar40 + 1) = *(undefined1 *)(puVar4 + 1);
            *puVar40 = uVar48;
            uVar48 = *puVar3;
            *(undefined1 *)(puVar34 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar34 = uVar48;
            puVar24 = (undefined3 *)(param_1 + (ulong)uStack_108);
          }
          uVar90 = *(undefined1 *)((long)puVar24 + 2);
          iStack_c4 = (int)(CONCAT17((byte)((uint)iVar86 >> 0x18) & (byte)((uint)iVar81 >> 0x18) &
                                     (byte)((uint)iVar49 >> 0x18) & (byte)((uint)iVar60 >> 0x18),
                                     CONCAT16((byte)((uint)iVar86 >> 0x10) &
                                              (byte)((uint)iVar81 >> 0x10) &
                                              (byte)((uint)iVar49 >> 0x10) &
                                              (byte)((uint)iVar60 >> 0x10),
                                              CONCAT15((byte)((uint)iVar86 >> 8) &
                                                       (byte)((uint)iVar81 >> 8) &
                                                       (byte)((uint)iVar49 >> 8) &
                                                       (byte)((uint)iVar60 >> 8),
                                                       CONCAT14((byte)iVar86 & (byte)iVar81 &
                                                                (byte)iVar49 & (byte)iVar60,iVar76))
                                             )) >> 0x20);
          *puVar35 = *(undefined2 *)puVar24;
          *(undefined1 *)(puVar35 + 1) = uVar90;
          if (iStack_c4 == 0) {
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar36 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar36 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar38 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar38 = uVar48;
            uVar48 = *(undefined2 *)puVar5;
            *(undefined1 *)(puVar37 + 1) = *(undefined1 *)((long)puVar5 + 2);
            *puVar37 = uVar48;
            puVar24 = puVar5;
          }
          else {
            puVar3 = (undefined2 *)
                     (param_1 + (CONCAT17((char)((uint)iVar50 >> 0x18),uVar11) >> 0x20));
            uVar48 = *puVar3;
            puVar4 = (undefined2 *)
                     (param_1 + (CONCAT17((char)((uint)iVar80 >> 0x18),uVar13) >> 0x20));
            *(undefined1 *)(puVar36 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar36 = uVar48;
            uVar48 = *puVar4;
            puVar3 = (undefined2 *)
                     (param_1 + (ulong)(uint)(auVar88._12_4_ * param_8 + auVar77._12_4_ * 3));
            *(undefined1 *)(puVar38 + 1) = *(undefined1 *)(puVar4 + 1);
            *puVar38 = uVar48;
            uVar48 = *puVar3;
            *(undefined1 *)(puVar37 + 1) = *(undefined1 *)(puVar3 + 1);
            *puVar37 = uVar48;
            puVar24 = (undefined3 *)(param_1 + (ulong)uStack_104);
          }
          uVar48 = *(undefined2 *)puVar24;
          auVar77 = NEON_ucvtf(auVar77,4);
          auVar73 = NEON_ucvtf(auVar73,4);
          iVar49 = (int)((fVar72 - auVar77._0_4_) * 128.0 + 0.5);
          iVar56 = (int)((fVar59 - auVar77._4_4_) * 128.0 + 0.5);
          iVar60 = (int)((fVar63 - auVar77._8_4_) * 128.0 + 0.5);
          iVar79 = (int)((fVar66 - auVar77._12_4_) * 128.0 + 0.5);
          iVar82 = (int)((fVar67 - auVar73._0_4_) * 128.0 + 0.5);
          iVar84 = (int)((fVar68 - auVar73._4_4_) * 128.0 + 0.5);
          iVar85 = (int)((fVar69 - auVar73._8_4_) * 128.0 + 0.5);
          iVar86 = (int)((fVar70 - auVar73._12_4_) * 128.0 + 0.5);
          *(undefined1 *)(puVar39 + 1) = *(undefined1 *)((long)puVar24 + 2);
          *puVar39 = uVar48;
          iVar10 = iVar82 * iVar49;
          iVar74 = iVar84 * iVar56;
          iVar75 = iVar85 * iVar60;
          iVar76 = iVar86 * iVar79;
          iVar87 = (0x80 - iVar82) * (0x80 - iVar49);
          iVar89 = (0x80 - iVar84) * (0x80 - iVar56);
          iVar93 = (0x80 - iVar85) * (0x80 - iVar60);
          iVar94 = (0x80 - iVar86) * (0x80 - iVar79);
          iVar50 = (0x80 - iVar82) * iVar49;
          iVar78 = (0x80 - iVar84) * iVar56;
          iVar80 = (0x80 - iVar85) * iVar60;
          iVar81 = (0x80 - iVar86) * iVar79;
          iVar82 = (0x80 - iVar49) * iVar82;
          iVar84 = (0x80 - iVar56) * iVar84;
          iVar85 = (0x80 - iVar60) * iVar85;
          iVar86 = (0x80 - iVar79) * iVar86;
          uVar51 = (uint)(byte)local_80 * iVar50 + (uint)(byte)local_70 * iVar87 +
                   (uint)(byte)local_90 * iVar82 + (uint)(byte)uVar16 * iVar10 + 0x2000;
          uVar57 = (uint)bStack_7c * iVar78 + (uint)(byte)((uint5)uStack_6d >> 8) * iVar89 +
                   (uint)bStack_8c * iVar84 + (uint)(byte)((uint5)uStack_9d >> 8) * iVar74 + 0x2000;
          uVar61 = (uint)bStack_78 * iVar80 + (uint)(byte)uStack_68 * iVar93 +
                   (uint)bStack_88 * iVar85 + (uint)(byte)uStack_98 * iVar75 + 0x2000;
          uVar64 = (uint)bStack_74 * iVar81 + (uint)(byte)((ulong)uStack_68 >> 0x20) * iVar94 +
                   (uint)bStack_84 * iVar86 + (uint)(byte)((ulong)uStack_98 >> 0x20) * iVar76 +
                   0x2000;
          iVar49 = (uint)local_80._1_1_ * iVar50 + (uint)(byte)((ushort)local_70 >> 8) * iVar87 +
                   (uint)local_90._1_1_ * iVar82 + (uint)(byte)((uint3)uVar16 >> 8) * iVar10 +
                   0x2000;
          iVar56 = (uint)bStack_7b * iVar78 + (uint)(byte)((uint5)uStack_6d >> 0x10) * iVar89 +
                   (uint)bStack_8b * iVar84 + (uint)(byte)((uint5)uStack_9d >> 0x10) * iVar74 +
                   0x2000;
          iVar60 = (uint)bStack_77 * iVar80 + (uint)(byte)((ulong)uStack_68 >> 8) * iVar93 +
                   (uint)bStack_87 * iVar85 + (uint)(byte)((ulong)uStack_98 >> 8) * iVar75 + 0x2000;
          iVar79 = (uint)bStack_73 * iVar81 + (uint)(byte)((ulong)uStack_68 >> 0x28) * iVar94 +
                   (uint)bStack_83 * iVar86 + (uint)(byte)((ulong)uStack_98 >> 0x28) * iVar76 +
                   0x2000;
          iVar74 = ((uint)(byte)((uint5)uStack_6d >> 0x18) * iVar89 + (uint)bStack_7a * iVar78 +
                    (uint)bStack_8a * iVar84 + (uint)(byte)((uint5)uStack_9d >> 0x18) * iVar74) * 4
                   + 0x8000;
          iVar75 = ((uint)(byte)((ulong)uStack_68 >> 0x10) * iVar93 + (uint)bStack_76 * iVar80 +
                    (uint)bStack_86 * iVar85 + (uint)(byte)((ulong)uStack_98 >> 0x10) * iVar75) * 4
                   + 0x8000;
          iVar76 = ((uint)(byte)((ulong)uStack_68 >> 0x30) * iVar94 + (uint)bStack_72 * iVar81 +
                    (uint)bStack_82 * iVar86 + (uint)(byte)((ulong)uStack_98 >> 0x30) * iVar76) * 4
                   + 0x8000;
          uVar52 = uVar51 >> 0xe;
          uVar58 = uVar57 >> 0xe;
          uVar62 = uVar61 >> 0xe;
          uVar65 = uVar64 >> 0xe;
          uVar71 = ((uint)local_6e * iVar87 + (uint)bStack_7e * iVar50 + (uint)local_8e * iVar82 +
                   (uint)(byte)((uint3)uVar16 >> 0x10) * iVar10) * 4 + 0x8000 & 0xffff0000;
          auVar54[8] = (undefined1)uVar62;
          auVar54[9] = (byte)(uint3)((uint)iVar60 >> 0xe) | (byte)(uVar62 >> 8);
          auVar54[0xc] = (undefined1)uVar65;
          auVar54[0xd] = (byte)(uint3)((uint)iVar79 >> 0xe) | (byte)(uVar65 >> 8);
          uVar48 = CONCAT11((byte)(uint3)((uint)iVar49 >> 0xe) | (byte)(uVar52 >> 8),(char)uVar52);
          bVar55 = (byte)(ushort)((uint)iVar49 >> 0x16) | (byte)(uVar51 >> 0x1e) |
                   (byte)(uVar71 >> 0x10);
          auVar54._0_8_ =
               CONCAT17((byte)((uint)iVar56 >> 0x1e) | (byte)((uint)iVar74 >> 0x18),
                        CONCAT16((byte)(ushort)((uint)iVar56 >> 0x16) | (byte)(uVar57 >> 0x1e) |
                                 (byte)((uint)iVar74 >> 0x10),
                                 CONCAT15((byte)(uint3)((uint)iVar56 >> 0xe) | (byte)(uVar58 >> 8),
                                          CONCAT14((char)uVar58,
                                                   CONCAT13((byte)((uint)iVar49 >> 0x1e) |
                                                            (byte)(uVar71 >> 0x18),
                                                            CONCAT12(bVar55,uVar48))))));
          auVar54[10] = (byte)(ushort)((uint)iVar60 >> 0x16) | (byte)(uVar61 >> 0x1e) |
                        (byte)((uint)iVar75 >> 0x10);
          auVar54[0xb] = (byte)((uint)iVar60 >> 0x1e) | (byte)((uint)iVar75 >> 0x18);
          auVar54[0xe] = (byte)(ushort)((uint)iVar79 >> 0x16) | (byte)(uVar64 >> 0x1e) |
                         (byte)((uint)iVar76 >> 0x10);
          auVar54[0xf] = (byte)((uint)iVar79 >> 0x1e) | (byte)((uint)iVar76 >> 0x18);
          uStack_a8 = auVar54._8_8_;
          local_b0 = auVar54._0_8_;
          uVar23 = uVar23 + 4;
          *puVar22 = uVar48;
          *(byte *)(puVar22 + 1) = bVar55;
          uVar48 = *puVar29;
          *(undefined1 *)((long)puVar22 + 5) = *(undefined1 *)(puVar29 + 1);
          *(undefined2 *)((long)puVar22 + 3) = uVar48;
          uVar48 = *puVar25;
          *(undefined1 *)(puVar22 + 4) = *(undefined1 *)(puVar25 + 1);
          puVar22[3] = uVar48;
          uVar48 = *puVar30;
          *(undefined1 *)((long)puVar22 + 0xb) = *(undefined1 *)(puVar30 + 1);
          *(undefined2 *)((long)puVar22 + 9) = uVar48;
          puVar22 = puVar22 + 6;
        } while (uVar23 < uVar33);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_11 + param_10);
  }
  if (local_220 != (void *)0x0) {
    free(local_220);
  }
  return;
}


// ==== 00eb10e8  FUN_00eb10e8  size=768

void FUN_00eb10e8(long param_1,uint param_2,uint param_3,ulong *param_4,ulong param_5,
                 undefined2 *param_6,long param_7,int param_8,int param_9,uint param_10,int param_11
                 )

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  void *local_b8;
  long local_88;
  undefined2 local_74;
  undefined1 local_72;
  
  local_72 = 0;
  local_74 = 0;
  uVar9 = *param_4;
  if (((uVar9 & 0xffffffff) == 0) ||
     (local_b8 = malloc((uVar9 & 0xffffffff) * 8 + 8), local_b8 == (void *)0x0)) {
    local_b8 = (void *)0x0;
    local_88 = 0;
  }
  else {
    local_88 = (long)local_b8 + ((ulong)(uint)-(int)local_b8 & 7);
  }
  if (param_10 < param_11 + param_10) {
    param_9 = (int)uVar9 * 3 + param_9;
    uVar18 = (ulong)param_10;
    puVar5 = &local_74;
    if (param_6 != (undefined2 *)0x0) {
      puVar5 = param_6;
    }
    uVar1 = param_2 * 3 + param_8;
    uVar19 = param_10 * param_9;
    do {
                    /* try { // try from 00eb1204 to 00eb1213 has its CatchHandler @ 00eb13e8 */
      FUN_00eaffd4(param_4,uVar18,local_88);
      if ((int)uVar9 != 0) {
        uVar10 = 0;
        puVar11 = (undefined1 *)(param_7 + 1 + (ulong)uVar19);
        pfVar12 = (float *)(local_88 + 4);
        do {
          if ((param_5 & 1) == 0) {
            fVar21 = pfVar12[-1];
            fVar20 = *pfVar12;
            if (fVar20 < (float)param_3) goto LAB_00eb1284;
LAB_00eb1230:
            uVar6 = *puVar5;
            puVar11[1] = *(undefined1 *)(puVar5 + 1);
            *(undefined2 *)(puVar11 + -1) = uVar6;
          }
          else {
            fVar21 = pfVar12[-1] + (float)(uVar10 & 0xffffffff);
            fVar20 = *pfVar12 + (float)(uVar18 & 0xffffffff);
            if ((float)param_3 <= fVar20) goto LAB_00eb1230;
LAB_00eb1284:
            if ((((float)param_2 <= fVar21) || (fVar20 < 0.0)) || (fVar21 < 0.0)) goto LAB_00eb1230;
            uVar13 = (uint)fVar21;
            uVar14 = (uint)fVar20;
            uVar17 = 3;
            if (param_2 <= uVar13 + 1) {
              uVar17 = 0;
            }
            pbVar2 = (byte *)(param_1 + (ulong)(uVar1 * uVar14) + (ulong)(uVar13 * 3));
            uVar4 = uVar1;
            if (param_3 <= uVar14 + 1) {
              uVar4 = 0;
            }
            pbVar3 = pbVar2 + uVar17;
            iVar15 = (int)((fVar21 - (float)uVar13) + 64.0);
            iVar7 = 0x80 - iVar15;
            iVar16 = (int)((fVar20 - (float)uVar14) + 64.0);
            iVar8 = 0x80 - iVar16;
            puVar11[-1] = (char)((iVar7 * (uint)pbVar2[uVar4] +
                                 (uint)pbVar2[uVar17 + uVar4] * iVar15) * iVar16 +
                                 (iVar7 * (uint)*pbVar2 + (uint)*pbVar3 * iVar15) * iVar8 + 0x2000
                                >> 0xe);
            *puVar11 = (char)((iVar7 * (uint)pbVar2[uVar4 + 1] +
                              (uint)pbVar2[uVar4 + 1 + uVar17] * iVar15) * iVar16 +
                              (iVar7 * (uint)pbVar2[1] + (uint)pbVar3[1] * iVar15) * iVar8 + 0x2000
                             >> 0xe);
            puVar11[1] = (char)((iVar7 * (uint)pbVar2[uVar4 + 2] +
                                (uint)pbVar2[uVar4 + 2 + uVar17] * iVar15) * iVar16 +
                                (iVar7 * (uint)pbVar2[2] + (uint)pbVar3[2] * iVar15) * iVar8 +
                                0x2000 >> 0xe);
          }
          uVar10 = uVar10 + 1;
          puVar11 = puVar11 + 3;
          pfVar12 = pfVar12 + 2;
        } while ((uVar9 & 0xffffffff) != uVar10);
      }
      uVar18 = uVar18 + 1;
      uVar19 = uVar19 + param_9;
    } while (uVar18 != param_11 + param_10);
  }
  if (local_b8 != (void *)0x0) {
    free(local_b8);
  }
  return;
}


