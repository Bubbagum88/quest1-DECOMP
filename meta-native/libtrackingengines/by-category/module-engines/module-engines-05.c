// module-engines part 5 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006ccba0  FUN_006ccba0  [none]
//   006ccd68  FUN_006ccd68  [none]
//   006cd02c  FUN_006cd02c  [none]
//   006cd108  FUN_006cd108  [none]
//   006cd1ec  FUN_006cd1ec  [none]
//   006cd284  FUN_006cd284  [none]
//   006cd380  FUN_006cd380  [none]
//   006cd488  FUN_006cd488  [none]
//   006cdb60  FUN_006cdb60  [none]
//   006cdb68  FUN_006cdb68  [none]
//   006ce4fc  FUN_006ce4fc  [none]
//   006ce5f8  FUN_006ce5f8  [none]
//   006ce6a4  FUN_006ce6a4  [none]
//   006ce98c  FUN_006ce98c  [none]
//   006ceb20  FUN_006ceb20  [none]
//   006cee48  FUN_006cee48  [none]
//   006d3298  FUN_006d3298  [none]
//   006d32f8  FUN_006d32f8  [none]
//   006d3300  FUN_006d3300  [none]
//   006d33c8  FUN_006d33c8  [none]
//   006d3490  FUN_006d3490  [none]
//   006d34a4  FUN_006d34a4  [none]
//   006d34b4  FUN_006d34b4  [none]
//   006d3598  FUN_006d3598  [none]
//   006d3634  FUN_006d3634  [none]
//   006d363c  FUN_006d363c  [none]
//   006d3b00  FUN_006d3b00  [none]
//   006d3c34  FUN_006d3c34  [none]
//   006d3d24  FUN_006d3d24  [none]
//   006d4814  FUN_006d4814  [none]
//   006d494c  FUN_006d494c  [none]
//   006d4b30  FUN_006d4b30  [none]
//   006d4c90  FUN_006d4c90  [none]
//   006d4f88  FUN_006d4f88  [none]
//   006d51a8  FUN_006d51a8  [none]
//   006d55ac  FUN_006d55ac  [none]
//   006d610c  FUN_006d610c  [none]
//   006d64c4  FUN_006d64c4  [none]
//   006d699c  FUN_006d699c  [none]
//   006d6c10  FUN_006d6c10  [none]
//   006d6f40  FUN_006d6f40  [none]
//   006d71b4  FUN_006d71b4  [none]
//   006d8048  FUN_006d8048  [none]
//   006d8188  FUN_006d8188  [none]
//   006d8220  FUN_006d8220  [none]
//   006d82b8  FUN_006d82b8  [none]
//   006d86c0  FUN_006d86c0  [none]
//   006d88b4  FUN_006d88b4  [none]
//   006d89bc  FUN_006d89bc  [none]
//   006d9f18  FUN_006d9f18  [none]
//   006da080  FUN_006da080  [none]
//   006da0f4  FUN_006da0f4  [none]
//   006da2ac  FUN_006da2ac  [none]
//   006da360  FUN_006da360  [none]
//   006da8e8  FUN_006da8e8  [none]
//   006dafa8  FUN_006dafa8  [none]
//   006db044  FUN_006db044  [none]
//   006db128  FUN_006db128  [none]
//   006dbd40  FUN_006dbd40  [none]
//   006dc418  FUN_006dc418  [none]
//   006dcc48  FUN_006dcc48  [none]
//   006dcdc8  FUN_006dcdc8  [none]
//   006dce6c  FUN_006dce6c  [none]
//   006dcee4  FUN_006dcee4  [none]
//   006dcf2c  FUN_006dcf2c  [none]
//   006dd098  FUN_006dd098  [none]
//   006ddce8  FUN_006ddce8  [none]
//   006de0d4  FUN_006de0d4  [none]

// ==== 006ccba0  FUN_006ccba0  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ccba0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar1 = _DAT_0040fb90;
  uVar3 = s__system_etc_handtracking_0039ad19._16_8_;
  param_1[1] = _UNK_0040fb98;
  *param_1 = uVar1;
  uVar2 = s__system_etc_handtracking_0039ad19._8_8_;
  uVar1 = s__system_etc_handtracking_0039ad19._0_8_;
  param_1[2] = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9[0x18] = '\0';
  *(undefined1 *)(param_1 + 3) = 0xc;
  *(undefined2 *)((long)param_1 + 0x1d) = 0x656c;
  uVar1 = s_low_exposure_003a02bb._0_8_;
  *(undefined4 *)((long)param_1 + 0x19) = 0x626d696e;
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 6) = 0x18;
  *(undefined1 *)(param_1 + 10) = 0xc;
  param_1[9] = 0x5500000055;
  uVar2 = DAT_00417f58;
  *(undefined8 *)((long)param_1 + 0x31) = uVar1;
  *(undefined4 *)((long)param_1 + 0x39) = 0x65727573;
  *(undefined4 *)((long)param_1 + 0x51) = 0x6964656d;
  *(undefined1 *)((long)param_1 + 0x3d) = 0;
  *(undefined2 *)((long)param_1 + 0x55) = 0x6e61;
  *(undefined1 *)((long)param_1 + 0x57) = 0;
  param_1[0xd] = uVar2;
  *(undefined4 *)(param_1 + 0xe) = 0x40800000;
                    /* try { // try from 006ccc70 to 006ccc77 has its CatchHandler @ 006ccd1c */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_0040eac8;
  uVar7 = _DAT_0040eac0;
  uVar6 = s__data_misc_tracking_recordings_d_0037d7c7._38_8_;
  uVar5 = s__data_misc_tracking_recordings_d_0037d7c7._16_8_;
  uVar4 = s__data_misc_tracking_recordings_d_0037d7c7._8_8_;
  uVar3 = s__data_misc_tracking_recordings_d_0037d7c7._0_8_;
  uVar2 = CONCAT62(s__data_misc_tracking_recordings_d_0037d7c7._32_6_,
                   s__data_misc_tracking_recordings_d_0037d7c7._30_2_);
  uVar1 = CONCAT26(s__data_misc_tracking_recordings_d_0037d7c7._30_2_,
                   s__data_misc_tracking_recordings_d_0037d7c7._24_6_);
  param_1[0x11] = pcVar9;
  param_1[0x10] = uVar8;
  param_1[0xf] = uVar7;
  *(undefined8 *)(pcVar9 + 0x26) = uVar6;
  *(undefined8 *)(pcVar9 + 0x1e) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar4;
  *(undefined8 *)pcVar9 = uVar3;
  *(undefined8 *)(pcVar9 + 0x18) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = uVar5;
  pcVar9[0x2e] = '\0';
  *(undefined4 *)(param_1 + 0x12) = 0x40a00000;
                    /* try { // try from 006cccb0 to 006cccb3 has its CatchHandler @ 006cccd4 */
  FUN_006da0f4(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x23) = 0x101;
  *(undefined2 *)((long)param_1 + 0x11c) = 0x100;
  return;
}


// ==== 006ccd68  FUN_006ccd68  size=584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ccd68(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  
  uVar3 = DAT_00418e78;
  uVar8 = _UNK_00416548;
  uVar7 = _DAT_00416540;
  *(undefined4 *)(param_1 + 0x80) = 0x1000000;
  uVar6 = _UNK_004137a8;
  uVar5 = _DAT_004137a0;
  uVar2 = _UNK_0040f8b8;
  uVar1 = _DAT_0040f8b0;
  *param_1 = 0;
  param_1[0xc] = 0;
  param_1[0x18] = 0;
  param_1[0x24] = 0;
  param_1[0x30] = 0;
  param_1[0x3c] = 0;
  param_1[0x48] = 0;
  param_1[0x5c] = 0;
  param_1[0x68] = 0;
  param_1[0x74] = 0;
  *(undefined8 *)(param_1 + 0x56) = uVar3;
  uVar4 = _UNK_004121d8;
  uVar3 = _DAT_004121d0;
  param_1[0x54] = 1;
  *(undefined1 *)(param_1 + 0x55) = 1;
  *(undefined8 *)(param_1 + 0x88) = uVar8;
  *(undefined8 *)(param_1 + 0x84) = uVar7;
  uVar8 = _UNK_00414508;
  uVar7 = _DAT_00414500;
  *(undefined8 *)(param_1 + 0x9c) = uVar6;
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  *(undefined8 *)(param_1 + 0xa4) = uVar2;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  uVar5 = DAT_00418160;
  *(undefined8 *)(param_1 + 0xac) = uVar4;
  *(undefined8 *)(param_1 + 0xa8) = uVar3;
  *(undefined8 *)(param_1 + 0xb4) = uVar8;
  *(undefined8 *)(param_1 + 0xb0) = uVar7;
  uVar4 = _UNK_004169f8;
  uVar3 = _DAT_004169f0;
  uVar2 = _UNK_004121e8;
  uVar1 = _DAT_004121e0;
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xbe) = 0x3f666666;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc2) = 0x3f19999a;
  param_1[0xc4] = 0;
  *(undefined4 *)(param_1 + 0xc6) = 0x3f666666;
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xce) = uVar4;
  *(undefined8 *)(param_1 + 0xca) = uVar3;
  uVar5 = DAT_00418af0;
  param_1[0xd2] = 0;
  *(undefined1 *)(param_1 + 0xd3) = 0;
  *(undefined8 *)(param_1 + 0xdc) = uVar2;
  *(undefined8 *)(param_1 + 0xd8) = uVar1;
  uVar4 = _UNK_004133c8;
  uVar3 = _DAT_004133c0;
  *(undefined8 *)(param_1 + 0xe0) = uVar5;
  uVar2 = _UNK_0040e628;
  uVar1 = _DAT_0040e620;
  param_1[0xe8] = 0x101;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0x42c80000;
  *(undefined1 *)(param_1 + 0xe9) = 0;
  *(undefined8 *)(param_1 + 0xee) = uVar4;
  *(undefined8 *)(param_1 + 0xea) = uVar3;
  *(undefined8 *)(param_1 + 0xf6) = uVar2;
  *(undefined8 *)(param_1 + 0xf2) = uVar1;
  *(undefined4 *)(param_1 + 0xfa) = 0x41f00000;
  param_1[0xfc] = 1;
  *(undefined1 *)(param_1 + 0xfd) = 0;
  *(undefined8 *)(param_1 + 0xfe) = 0xa41f00000;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
                    /* try { // try from 006ccec4 to 006ccecb has its CatchHandler @ 006ccfb0 */
  puVar16 = (undefined8 *)FUN_0068b3fc(0x58);
  uVar15 = _DAT_0041b164;
  uVar14 = _UNK_0041b15c;
  uVar13 = _DAT_0041b154;
  uVar12 = _UNK_0041b14c;
  uVar11 = _DAT_0041b144;
  uVar10 = _UNK_0041b13c;
  uVar9 = _DAT_0041b134;
  uVar8 = _UNK_0041b12c;
  uVar7 = _DAT_0041b124;
  uVar6 = _UNK_0041b11c;
  uVar5 = _DAT_0041b114;
  uVar4 = _UNK_004140b8;
  uVar3 = _DAT_004140b0;
  uVar2 = _UNK_0040ef18;
  uVar1 = _DAT_0040ef10;
  *(undefined8 **)(param_1 + 0x104) = puVar16;
  *(undefined8 **)(param_1 + 0x10c) = puVar16 + 0xb;
  puVar16[1] = uVar6;
  *puVar16 = uVar5;
  puVar16[3] = uVar8;
  puVar16[2] = uVar7;
  uVar6 = _UNK_00414518;
  uVar5 = _DAT_00414510;
  puVar16[7] = uVar12;
  puVar16[6] = uVar11;
  puVar16[9] = uVar14;
  puVar16[8] = uVar13;
  puVar16[10] = uVar15;
  puVar16[5] = uVar10;
  puVar16[4] = uVar9;
  *(undefined8 **)(param_1 + 0x108) = puVar16 + 0xb;
  uVar8 = _UNK_00414db8;
  uVar7 = _DAT_00414db0;
  *(undefined1 *)(param_1 + 0x110) = 1;
  *(undefined8 *)(param_1 + 0x118) = 1;
  *(undefined8 *)(param_1 + 0x114) = 1;
  *(undefined8 *)(param_1 + 0x120) = uVar2;
  *(undefined8 *)(param_1 + 0x11c) = uVar1;
  uVar9 = DAT_00417d40;
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  *(undefined8 *)(param_1 + 0x124) = uVar3;
  uVar2 = _UNK_00416148;
  uVar1 = _DAT_00416140;
  *(undefined8 *)(param_1 + 300) = 10;
  *(undefined4 *)(param_1 + 0x130) = 0x358637bd;
  *(undefined8 *)(param_1 + 0x138) = uVar6;
  *(undefined8 *)(param_1 + 0x134) = uVar5;
  *(undefined8 *)(param_1 + 0x140) = uVar8;
  *(undefined8 *)(param_1 + 0x13c) = uVar7;
  *(undefined8 *)(param_1 + 0x144) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x14c) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x148) = uVar9;
  *(undefined8 *)(param_1 + 0x14e) = 0x500000005;
  *(undefined4 *)(param_1 + 0x152) = 0x41a00000;
  *(undefined1 *)(param_1 + 0x154) = 1;
  *(undefined8 *)(param_1 + 0x15a) = uVar2;
  *(undefined8 *)(param_1 + 0x156) = uVar1;
  *(undefined4 *)(param_1 + 0x15e) = 0x3fc00000;
  param_1[0x160] = 0;
  param_1[0x164] = 0;
  return;
}


// ==== 006cd02c  FUN_006cd02c  size=216

void FUN_006cd02c(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  undefined1 auStack_38 [8];
  
  *param_1 = (long)(PTR_DAT_01997ef8 + 0x10);
  __ptr = (undefined8 *)param_1[0x1c];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    if (*(uint *)(__ptr + 0x85) != 0xffffffff) {
                    /* try { // try from 006cd090 to 006cd097 has its CatchHandler @ 006cd104 */
      (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr + 0x85)])(auStack_38,__ptr + 5);
    }
    *(undefined4 *)(__ptr + 0x85) = 0xffffffff;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x1a];
  param_1[0x1a] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x17];
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[7];
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  return;
}


// ==== 006cd108  FUN_006cd108  size=228

void FUN_006cd108(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar4 = (void *)param_1[1];
    __ptr = pvVar3;
    if (pvVar4 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar4 + -0x60) & 1) != 0) {
          free(*(void **)((long)pvVar4 + -0x50));
        }
        plVar2 = *(long **)((long)pvVar4 + -0x68);
        if ((plVar2 == (long *)0x0) ||
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0)) {
          plVar2 = *(long **)((long)pvVar4 + -200);
        }
        else {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
          plVar2 = *(long **)((long)pvVar4 + -200);
        }
        if ((plVar2 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
        pvVar4 = (void *)((long)pvVar4 + -0x110);
      } while (pvVar3 != pvVar4);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    free(__ptr);
    return;
  }
  return;
}


// ==== 006cd1ec  FUN_006cd1ec  size=152

void FUN_006cd1ec(long param_1)

{
  byte bVar1;
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x2c8) & 1) != 0) {
    free(*(void **)(param_1 + 0x2d8));
  }
  __ptr = *(void **)(param_1 + 0x208);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x210) = __ptr;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x118) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xe8);
  }
  else {
    free(*(void **)(param_1 + 0x128));
    bVar1 = *(byte *)(param_1 + 0xe8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xd0);
  }
  else {
    free(*(void **)(param_1 + 0xf8));
    bVar1 = *(byte *)(param_1 + 0xd0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xb8);
  }
  else {
    free(*(void **)(param_1 + 0xe0));
    bVar1 = *(byte *)(param_1 + 0xb8);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 200));
    FUN_006da2ac(param_1);
    return;
  }
  FUN_006da2ac(param_1);
  return;
}


// ==== 006cd284  FUN_006cd284  size=252

void FUN_006cd284(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0xf8] & 1) == 0) {
    bVar1 = param_1[0xe0];
  }
  else {
    free(*(void **)(param_1 + 0x108));
    bVar1 = param_1[0xe0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[200];
  }
  else {
    free(*(void **)(param_1 + 0xf0));
    bVar1 = param_1[200];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xb0];
  }
  else {
    free(*(void **)(param_1 + 0xd8));
    bVar1 = param_1[0xb0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x98];
  }
  else {
    free(*(void **)(param_1 + 0xc0));
    bVar1 = param_1[0x98];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xa8));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x50];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x50];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 006cd380  FUN_006cd380  size=264

void FUN_006cd380(long param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *__ptr;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  
  __ptr = *(undefined8 **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  pvVar5 = (void *)__ptr[0xb];
  if (pvVar5 != (void *)0x0) {
    pvVar3 = (void *)__ptr[0xc];
    pvVar2 = pvVar5;
    if (pvVar3 != pvVar5) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x710);
        FUN_006db140(pvVar3);
      } while (pvVar5 != pvVar3);
      pvVar2 = (void *)__ptr[0xb];
    }
    __ptr[0xc] = pvVar5;
    free(pvVar2);
  }
  FUN_006db894(__ptr + 8,__ptr[9]);
  if ((*(byte *)(__ptr + 5) & 1) != 0) {
    free((void *)__ptr[7]);
  }
  plVar4 = (long *)__ptr[4];
  if ((plVar4 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  pvVar5 = (void *)*__ptr;
  if (pvVar5 != (void *)0x0) {
    pvVar3 = (void *)__ptr[1];
    pvVar2 = pvVar5;
    if (pvVar3 != pvVar5) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x1e0);
        FUN_006e46dc(__ptr + 2,pvVar3);
      } while (pvVar5 != pvVar3);
      pvVar2 = (void *)*__ptr;
    }
    __ptr[1] = pvVar5;
    free(pvVar2);
  }
  free(__ptr);
  return;
}


// ==== 006cd488  FUN_006cd488  size=1752

/* WARNING: Type propagation algorithm not settling */

void FUN_006cd488(long *param_1)

{
  byte bVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  code *pcVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  
  plVar6 = (long *)param_1[0x2b7];
  *param_1 = (long)(PTR_DAT_01997ee0 + 0x10);
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  FUN_01910d74((long)param_1 + 0x1584);
  pvVar3 = (void *)param_1[0x2ac];
  if (pvVar3 != (void *)0x0) {
    param_1[0x2ad] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x2a9];
  if (pvVar3 != (void *)0x0) {
    param_1[0x2aa] = (long)pvVar3;
    free(pvVar3);
  }
  plVar6 = (long *)param_1[0x2a8];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    plVar6 = (long *)param_1[0x2a4];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    plVar6 = (long *)param_1[0x2a4];
  }
  while (plVar6 != (long *)0x0) {
    plVar8 = (long *)plVar6[6];
    plVar9 = (long *)*plVar6;
    if ((plVar8 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(plVar6 + 2);
    }
    else {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      bVar1 = *(byte *)(plVar6 + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)plVar6[4]);
    }
    free(plVar6);
    plVar6 = plVar9;
  }
  pvVar3 = (void *)param_1[0x2a2];
  param_1[0x2a2] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  FUN_006cd02c(param_1 + 0x27f);
  pvVar3 = (void *)param_1[0x27e];
  param_1[0x27e] = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_0086d668(pvVar3);
    free(pvVar3);
  }
  plVar6 = (long *)param_1[0x27c];
  if (param_1 + 0x278 == plVar6) {
    pcVar5 = *(code **)(*plVar6 + 0x20);
LAB_006cd588:
    (*pcVar5)();
  }
  else if (plVar6 != (long *)0x0) {
    pcVar5 = *(code **)(*plVar6 + 0x28);
    goto LAB_006cd588;
  }
  plVar6 = (long *)param_1[0x276];
  if (param_1 + 0x272 == plVar6) {
    pcVar5 = *(code **)(*plVar6 + 0x20);
LAB_006cd5b8:
    (*pcVar5)();
  }
  else if (plVar6 != (long *)0x0) {
    pcVar5 = *(code **)(*plVar6 + 0x28);
    goto LAB_006cd5b8;
  }
  plVar6 = (long *)param_1[0x270];
  if (param_1 + 0x26c == plVar6) {
    pcVar5 = *(code **)(*plVar6 + 0x20);
  }
  else {
    if (plVar6 == (long *)0x0) goto LAB_006cd5ec;
    pcVar5 = *(code **)(*plVar6 + 0x28);
  }
  (*pcVar5)();
LAB_006cd5ec:
  FUN_006e06c0(param_1 + 0x260,param_1[0x261]);
  plVar6 = (long *)param_1[0x25e];
  param_1[0x25e] = 0;
  if (plVar6 != (long *)0x0) {
    plVar8 = (long *)plVar6[0x90];
    *plVar6 = (long)(PTR_DAT_01997ef0 + 0x10);
    if ((plVar8 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    FUN_01910d74(plVar6 + 1);
    free(plVar6);
  }
  pvVar3 = (void *)param_1[599];
  if (pvVar3 != (void *)0x0) {
    param_1[600] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x254];
  if (pvVar3 != (void *)0x0) {
    pvVar7 = (void *)param_1[0x255];
    pvVar4 = pvVar3;
    if (pvVar7 != pvVar3) {
      do {
        pvVar7 = (void *)((long)pvVar7 + -0x158);
        FUN_0068c678(pvVar7);
      } while (pvVar3 != pvVar7);
      pvVar4 = (void *)param_1[0x254];
    }
    param_1[0x255] = (long)pvVar3;
    free(pvVar4);
  }
  FUN_006d4c90(param_1 + 0x253,0);
  pvVar3 = (void *)param_1[0x24d];
  if (pvVar3 != (void *)0x0) {
    pvVar7 = (void *)param_1[0x24e];
    pvVar4 = pvVar3;
    if (pvVar7 != pvVar3) {
      do {
        plVar6 = *(long **)((long)pvVar7 + -8);
        pvVar7 = (void *)((long)pvVar7 + -0x10);
        if ((plVar6 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
      } while (pvVar3 != pvVar7);
      pvVar4 = (void *)param_1[0x24d];
    }
    param_1[0x24e] = (long)pvVar3;
    free(pvVar4);
  }
  pvVar3 = (void *)param_1[0x24a];
  if (pvVar3 != (void *)0x0) {
    pvVar7 = (void *)param_1[0x24b];
    pvVar4 = pvVar3;
    if (pvVar7 != pvVar3) {
      do {
        plVar6 = *(long **)((long)pvVar7 + -8);
        pvVar7 = (void *)((long)pvVar7 + -0x10);
        if ((plVar6 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
      } while (pvVar3 != pvVar7);
      pvVar4 = (void *)param_1[0x24a];
    }
    param_1[0x24b] = (long)pvVar3;
    free(pvVar4);
  }
  plVar6 = (long *)param_1[0x249];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    plVar6 = (long *)param_1[0x246];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    plVar6 = (long *)param_1[0x246];
  }
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x244];
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  FUN_0068cfac(param_1 + 0x23f,param_1[0x240]);
  plVar6 = (long *)param_1[0x23d];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    plVar6 = (long *)param_1[0x23b];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    plVar6 = (long *)param_1[0x23b];
  }
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x239];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    plVar6 = (long *)param_1[0x237];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    plVar6 = (long *)param_1[0x237];
  }
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  FUN_006dafa8(param_1 + 0x218);
  FUN_006dafa8(param_1 + 0x1fa);
  FUN_006db044(param_1 + 0x1cd);
  FUN_0068cfac(param_1 + 0x1c8,param_1[0x1c9]);
  if ((*(byte *)(param_1 + 0x1c4) & 1) != 0) {
    free((void *)param_1[0x1c6]);
  }
  plVar6 = (long *)param_1[0x1c3];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    plVar6 = (long *)param_1[0x1c1];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    plVar6 = (long *)param_1[0x1c1];
  }
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x1bf];
  if ((plVar6 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 != 0))
  {
    FUN_006cd108(param_1 + 0x1bb);
    plVar6 = (long *)param_1[0x1ba];
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    FUN_006cd108(param_1 + 0x1bb);
    plVar6 = (long *)param_1[0x1ba];
  }
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  if ((*(byte *)(param_1 + 0xc1) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xbc);
  }
  else {
    free((void *)param_1[0xc3]);
    bVar1 = *(byte *)(param_1 + 0xbc);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xb9);
  }
  else {
    free((void *)param_1[0xbe]);
    bVar1 = *(byte *)(param_1 + 0xb9);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xb0);
  }
  else {
    free((void *)param_1[0xbb]);
    bVar1 = *(byte *)(param_1 + 0xb0);
  }
  if ((bVar1 & 1) == 0) {
    FUN_006da360(param_1 + 0x97);
    bVar1 = *(byte *)(param_1 + 0x94);
  }
  else {
    free((void *)param_1[0xb2]);
    FUN_006da360(param_1 + 0x97);
    bVar1 = *(byte *)(param_1 + 0x94);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)param_1[0x96]);
  }
  FUN_006cd1ec(param_1 + 0x38);
  FUN_006cd284(param_1 + 0x14);
  FUN_006cd380(param_1 + 4);
  thunk_FUN_0142c848(param_1);
  return;
}


// ==== 006cdb60  FUN_006cdb60  size=8

void FUN_006cdb60(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x1578) = param_2;
  return;
}


// ==== 006cdb68  FUN_006cdb68  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006cdb68(long *param_1,long param_2,long param_3)

{
  short sVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  uVar5 = FUN_01910b50((long)param_1 + 0x1584);
  if ((uVar5 & 1) == 0) {
    if ((PTR_PTR_01997ed0[0x10] & 0xe) != 0) {
      if (((DAT_019b3948 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019b3948), iVar3 != 0)) {
        DAT_019b3a30 = 0;
        DAT_019b3a28 = _UNK_00416538;
        DAT_019b3a20 = _DAT_00416530;
        FUN_01921464(&DAT_019b3948);
      }
      lVar6 = FUN_018f5418();
      lVar7 = DAT_019b3a20;
      if ((DAT_019b3a20 <= lVar6) &&
         (lVar6 = FUN_0192a4f0(DAT_019b3a20,DAT_019b3a28 + lVar6), lVar6 == lVar7)) {
        uVar4 = FUN_0192a640(0,&DAT_019b3a30);
        FUN_006bebd8(PTR_PTR_01997ed0,2,"{}Unable to acquire engine lock, abort onImageData() ...",
                     0x38,uVar4);
        return 0;
      }
      FUN_0192a790(1,&DAT_019b3a30);
    }
    return 0;
  }
                    /* try { // try from 006cdba0 to 006cdba7 has its CatchHandler @ 006cdec0 */
  iVar3 = FUN_014122d4(param_1 + 0x2b0);
  if (iVar3 == 3) {
    if (param_2 != 0) {
      lVar7 = 0;
      do {
        sVar1 = *(short *)(param_3 + lVar7 + 0x50);
        if ((sVar1 == 0) || (*(short *)(param_3 + lVar7 + 0x54) == 0)) {
          if ((PTR_PTR_01997ed0[0x10] & 0xf) != 0) {
                    /* try { // try from 006cdda8 to 006cddc3 has its CatchHandler @ 006cdebc */
            FUN_006e0b30(PTR_PTR_01997ed0,1,"Invalid image dimension {} {}",0x1d,sVar1,
                         *(undefined2 *)(param_3 + lVar7 + 0x54));
          }
          goto LAB_006cddf4;
        }
        lVar7 = lVar7 + 0x70;
      } while (param_2 * 0x70 - lVar7 != 0);
      if (param_1[0x253] == 0) {
        param_1[0x251] = param_2;
        param_1[0x252] = param_3;
      }
      else {
                    /* try { // try from 006cdbe8 to 006cdbf3 has its CatchHandler @ 006cde98 */
        auVar8 = FUN_00b4cfa8(param_1[0x253],param_2,param_3);
        *(undefined1 (*) [16])(param_1 + 0x251) = auVar8;
      }
                    /* try { // try from 006cde28 to 006cde2f has its CatchHandler @ 006cdec0 */
      (**(code **)(*param_1 + 0xf0))(param_1);
      uVar4 = 1;
      goto LAB_006cddf8;
    }
    if ((PTR_PTR_01997ed0[0x10] & 0xf) != 0) {
                    /* try { // try from 006cdde0 to 006cddf3 has its CatchHandler @ 006cdeb8 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                         "At least one image should be provided",0x25);
    }
  }
  else if ((PTR_PTR_01997ed0[0x10] & 0xe) != 0) {
    if (((DAT_019b3940 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019b3940), iVar3 != 0)) {
      DAT_019b3a10 = 0;
      DAT_019b3a08 = _UNK_00416538;
      DAT_019b3a00 = _DAT_00416530;
      FUN_01921464(&DAT_019b3940);
    }
    lVar6 = FUN_018f5418();
    lVar7 = DAT_019b3a00;
    if ((lVar6 < DAT_019b3a00) ||
       (lVar6 = FUN_0192a4f0(DAT_019b3a00,DAT_019b3a08 + lVar6), lVar6 != lVar7)) {
      FUN_0192a790(1,&DAT_019b3a10);
      uVar4 = 0;
      goto LAB_006cddf8;
    }
    uVar4 = FUN_0192a640(0,&DAT_019b3a10);
                    /* try { // try from 006cdcfc to 006cdd0b has its CatchHandler @ 006cdeb4 */
    FUN_01729740(local_48,param_1 + 0x2b0);
    uVar5 = (ulong)(local_48[0] >> 1);
    pvVar2 = (void *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      uVar5 = local_40;
      pvVar2 = local_38;
    }
                    /* try { // try from 006cdd2c to 006cdd47 has its CatchHandler @ 006cde9c */
    FUN_006bf3a0(PTR_PTR_01997ed0,2,
                 "{}Engine is not in running state but in state {}, abort onImageData() ...",0x49,
                 uVar4,pvVar2,uVar5);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
LAB_006cddf4:
  uVar4 = 0;
LAB_006cddf8:
  FUN_01910b6c((long)param_1 + 0x1584);
  return uVar4;
}


// ==== 006ce4fc  FUN_006ce4fc  size=252

void FUN_006ce4fc(long param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x12f8) + 0x38))();
  if (*(int *)(lVar1 + 0x1c) == -1) {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x12f8) + 0x28))();
    if ((uVar2 & 1) != 0) {
      if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                           "startPersonalization(): Success",0x1f);
      }
      *(undefined4 *)(param_1 + 0x1284) = 1;
      lVar1 = FUN_017653d8();
      FUN_00be068c((double)lVar1 / 1000000000.0,param_1 + 0x14f0);
      return;
    }
    if ((*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                         "startPersonalization(): Failed to start hand personalization!",0x3d);
      return;
    }
  }
  else if ((PTR_PTR_01997ed0[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                       "startPersonalization(): Personalization has already started",0x3b);
    return;
  }
  return;
}


// ==== 006ce5f8  FUN_006ce5f8  size=172

void FUN_006ce5f8(long param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x12f8) + 0x38))();
  if (*(int *)(lVar1 + 0x1c) == -1) {
    if ((PTR_PTR_01997ed0[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                         "stopPersonalization(): Already stopped",0x26);
      return;
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x12f8) + 0x30))();
    FUN_00be0668(param_1 + 0x14f0);
    if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                         "stopPersonalization(): Stopped",0x1e);
      return;
    }
  }
  return;
}


// ==== 006ce6a4  FUN_006ce6a4  size=588

undefined8 FUN_006ce6a4(long param_1)

{
  int iVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *local_70 [2];
  void *local_60;
  undefined1 local_40 [8];
  undefined8 local_38;
  
  lVar3 = (**(code **)(**(long **)(param_1 + 0x12f8) + 0x38))();
  iVar1 = *(int *)(lVar3 + 0x1c);
  if (iVar1 != -1) {
    FUN_00be0918(param_1 + 0x14f0);
    if ((iVar1 == 100) && ((int)*(undefined8 *)(param_1 + 0x1284) != 2)) {
      lVar3 = FUN_017653d8();
      FUN_00be0698(local_70,(double)lVar3 / 1000000000.0,param_1 + 0x14f0);
      puVar2 = PTR_PTR_01997ed0;
      if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
                    /* try { // try from 006ce760 to 006ce77b has its CatchHandler @ 006ce8f0 */
        FUN_006e05c4((double)**(float **)(param_1 + 0xdc8),PTR_PTR_01997ed0,3,
                     "updatePersonalization(): Calibrated hand size = {}",0x32);
      }
      uVar4 = (ulong)(*(byte *)(param_1 + 0x180) >> 1);
      if ((*(byte *)(param_1 + 0x180) & 1) != 0) {
        uVar4 = *(ulong *)(param_1 + 0x188);
      }
      *(undefined4 *)(param_1 + 0x1b0) = **(undefined4 **)(param_1 + 0xdc8);
      if (uVar4 != 0) {
        local_40[0] = 0;
        local_38 = 0;
                    /* try { // try from 006ce7b0 to 006ce7b7 has its CatchHandler @ 006ce908 */
        FUN_006dbdf4(param_1 + 0x138,local_40);
                    /* try { // try from 006ce7c0 to 006ce7cf has its CatchHandler @ 006ce8f4 */
        uVar4 = FUN_0167ecb8(local_40,param_1 + 0x180,2);
        FUN_006df418(&local_38,local_40[0]);
        if ((uVar4 & 1) == 0) {
          if ((*(uint *)(puVar2 + 0x10) & 0xe) != 0) {
            uVar4 = *(ulong *)(param_1 + 0x188);
            lVar3 = *(long *)(param_1 + 400);
            if ((*(byte *)(param_1 + 0x180) & 1) == 0) {
              lVar3 = param_1 + 0x181;
              uVar4 = (ulong)(*(byte *)(param_1 + 0x180) >> 1);
            }
            FUN_0069cf20(PTR_PTR_01997ed0,2,"Cannot save calibrated hand scale to file path: {}.",
                         0x33,lVar3,uVar4);
          }
        }
        else if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
          uVar4 = *(ulong *)(param_1 + 0x188);
          lVar3 = *(long *)(param_1 + 400);
          if ((*(byte *)(param_1 + 0x180) & 1) == 0) {
            lVar3 = param_1 + 0x181;
            uVar4 = (ulong)(*(byte *)(param_1 + 0x180) >> 1);
          }
                    /* try { // try from 006ce80c to 006ce867 has its CatchHandler @ 006ce908 */
          FUN_0069cf20(PTR_PTR_01997ed0,3,"Save calibrated hand scale to file path: {}",0x2b,lVar3,
                       uVar4);
        }
      }
      *(undefined4 *)(param_1 + 0x1284) = 2;
      __ptr = local_70[0];
      __ptr_00 = (undefined8 *)local_60;
      while (__ptr_00 != (undefined8 *)0x0) {
        pvVar5 = (void *)*__ptr_00;
        local_70[0] = __ptr;
        if (*(uint *)(__ptr_00 + 0x85) != 0xffffffff) {
                    /* try { // try from 006ce8b8 to 006ce8bf has its CatchHandler @ 006ce988 */
          (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr_00 + 0x85)])(local_40,__ptr_00 + 5);
        }
        *(undefined4 *)(__ptr_00 + 0x85) = 0xffffffff;
        if ((*(byte *)(__ptr_00 + 2) & 1) != 0) {
          free((void *)__ptr_00[4]);
        }
        free(__ptr_00);
        __ptr = local_70[0];
        __ptr_00 = (undefined8 *)pvVar5;
      }
      local_70[0] = (void *)0x0;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      return 1;
    }
  }
  return 0;
}


// ==== 006ce98c  FUN_006ce98c  size=404

void FUN_006ce98c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  lVar2 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar3 = *(long **)(param_1 + 0xdd0);
  *(long *)(param_1 + 0xdc8) = lVar2;
  *(long *)(param_1 + 0xdd0) = lVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined4 *)(*(long *)(param_1 + 0xe10) + 4) = *(undefined4 *)(*param_2 + 0xbd8);
  *(float *)(*(long *)(param_1 + 0xe10) + 0xc) = *(float *)*param_2 / 0.74;
  plVar3 = *(long **)(param_1 + 0x13e0);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x30))(plVar3,*(undefined8 *)(param_1 + 0xe10));
  }
  puVar5 = *(undefined8 **)(param_1 + 0x1218);
  if (puVar5 != (undefined8 *)0x0) {
    plVar3 = *(long **)(param_1 + 0xdd0);
    uVar6 = *(undefined8 *)(param_1 + 0xdc8);
    if (plVar3 != (long *)0x0) {
      FUN_0192a820(1,plVar3 + 1);
      FUN_0192a820(1,plVar3 + 1);
    }
    plVar4 = (long *)puVar5[1];
    *puVar5 = uVar6;
    puVar5[1] = plVar3;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    FUN_006e05c4((double)**(float **)(param_1 + 0xdc8),PTR_PTR_01997ed0,3,
                 "updateHandProfile(): updated hand profile to {}",0x2f);
  }
  *(undefined4 *)(param_1 + 0x1330) = **(undefined4 **)(param_1 + 0xdc8);
  return;
}


// ==== 006ceb20  FUN_006ceb20  size=364

void FUN_006ceb20(void *param_1,long param_2,void *param_3,undefined8 param_4)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 local_498;
  long *local_490;
  undefined1 auStack_488 [28];
  undefined8 local_46c;
  float local_464;
  undefined8 local_24c;
  float local_244;
  
  if (*(char *)(param_2 + 0x1238) != '\0') {
    cVar1 = FUN_00e0eb80(param_2 + 0x12b8,*(long *)(param_2 + 0x1228) + 0x1c0);
    if (cVar1 == '\x02') {
      uVar4 = 0x10;
    }
    else {
      if (cVar1 != '\x01') goto LAB_006ceb8c;
      uVar4 = 8;
    }
    *(undefined4 *)((long)param_3 + 8) = uVar4;
    *(undefined4 *)((long)param_3 + 0x228) = uVar4;
  }
LAB_006ceb8c:
  memcpy(auStack_488,param_3,0x448);
  local_46c = CONCAT44((float)((ulong)local_46c >> 0x20) * 0.001,(float)local_46c * 0.001);
  local_464 = local_464 * 0.001;
  local_24c = CONCAT44((float)((ulong)local_24c >> 0x20) * 0.001,(float)local_24c * 0.001);
  local_244 = local_244 * 0.001;
  plVar2 = *(long **)(param_2 + 0x13b0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))(plVar2,auStack_488,param_4);
  }
  local_498 = *(undefined8 *)(param_2 + 0xdc8);
  uVar5 = *(undefined8 *)(param_2 + 0x12f0);
  local_490 = *(long **)(param_2 + 0xdd0);
  if (local_490 != (long *)0x0) {
    FUN_0192a820(1,local_490 + 1);
  }
                    /* try { // try from 006cec24 to 006cec33 has its CatchHandler @ 006cec8c */
  FUN_006ee41c(uVar5,auStack_488,&local_498,param_2 + 0x628);
  plVar2 = local_490;
  if ((local_490 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_490 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  memcpy(param_1,param_3,0x448);
  return;
}


// ==== 006cee48  FUN_006cee48  size=176

void FUN_006cee48(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 *__ptr;
  long lVar1;
  long *plVar2;
  undefined4 local_44;
  double local_40;
  undefined4 local_34;
  undefined8 *local_18;
  
  if (*(long *)(param_3 + 0x1380) != 0) {
    __ptr = (undefined8 *)FUN_0068b3fc(0x40);
    *__ptr = param_1;
    __ptr[1] = param_2;
    __ptr[2] = param_1;
    __ptr[3] = param_2;
    __ptr[4] = param_1;
    __ptr[5] = param_2;
    __ptr[6] = param_1;
    __ptr[7] = param_2;
                    /* try { // try from 006cee88 to 006cee8b has its CatchHandler @ 006ceef8 */
    lVar1 = FUN_017653d8();
    local_40 = (double)lVar1 / 1000000000.0;
    local_34 = 4;
    local_44 = 0;
    plVar2 = *(long **)(param_3 + 0x1380);
    local_18 = __ptr;
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 006ceec4 to 006ceef7 has its CatchHandler @ 006ceefc */
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_18,&local_34,&local_40,&local_44);
    free(__ptr);
  }
  return;
}


// ==== 006d3298  FUN_006d3298  size=88

undefined8 FUN_006d3298(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x12a8);
  if (lVar1 != *(long *)(param_1 + 0x12b0)) {
                    /* try { // try from 006d32b4 to 006d32bb has its CatchHandler @ 006d32f0 */
    FUN_0069cb74(lVar1);
    *(long *)(param_1 + 0x12a8) = lVar1 + 0x158;
    return 1;
  }
  FUN_0069c8c8(param_1 + 0x12a0);
  return 1;
}


// ==== 006d32f8  FUN_006d32f8  size=8

undefined8 FUN_006d32f8(long param_1)

{
  return *(undefined8 *)(param_1 + 0x12f0);
}


// ==== 006d3300  FUN_006d3300  size=200

void FUN_006d3300(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006e4340(alStack_60,param_1 + 0x1390);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_006d33a4;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_006d33a4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006d33c8  FUN_006d33c8  size=200

void FUN_006d33c8(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006e44b8(alStack_60,param_1 + 0x13c0);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_006d346c;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_006d346c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006d3490  FUN_006d3490  size=20

void FUN_006d3490(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_0192f3f0;
  param_1[1] = param_2;
  param_1[4] = param_1;
  return;
}


// ==== 006d34a4  FUN_006d34a4  size=16

void FUN_006d34a4(long param_1)

{
  FUN_00e6a268(param_1 + 0xe64,param_1 + 0xe38);
  return;
}


// ==== 006d34b4  FUN_006d34b4  size=80

void FUN_006d34b4(undefined8 param_1,long param_2)

{
  FUN_00d173bc(param_1,*(undefined4 *)(param_2 + 0xe64),*(undefined4 *)(param_2 + 0xe38));
                    /* try { // try from 006d34f0 to 006d34f7 has its CatchHandler @ 006d3504 */
  FUN_00d174f8(param_1,*(undefined1 *)(param_2 + 0x1184),*(undefined1 *)(param_2 + 0xeb4),
               *(undefined1 *)(param_2 + 0x110c),*(undefined1 *)(param_2 + 0x1134),
               *(undefined1 *)(param_2 + 0x10e4));
  return;
}


// ==== 006d3598  FUN_006d3598  size=156

void FUN_006d3598(long param_1)

{
  long *plVar1;
  undefined1 local_50 [8];
  long *local_48;
  long local_40;
  long local_38;
  
  FUN_006edd00(local_50,param_1 + 0xe20);
  *(undefined1 *)(param_1 + 0x11f0) = local_50[0];
  plVar1 = (long *)(param_1 + 0x1200);
  FUN_0068cfac((undefined8 *)(param_1 + 0x11f8),*plVar1);
  *(long **)(param_1 + 0x11f8) = local_48;
  *plVar1 = local_40;
  *(long *)(param_1 + 0x1208) = local_38;
  if (local_38 == 0) {
    *(undefined8 *)(param_1 + 0x11f8) = plVar1;
  }
  else {
    local_48 = &local_40;
    *(long **)(local_40 + 0x10) = plVar1;
    local_40 = 0;
    local_38 = 0;
  }
  FUN_0068cfac(&local_48,local_40);
  return;
}


// ==== 006d3634  FUN_006d3634  size=8

void FUN_006d3634(undefined8 param_1)

{
  FUN_006ccba0(param_1);
  return;
}


// ==== 006d363c  FUN_006d363c  size=732

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d363c(long param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  byte *__ptr;
  byte *__ptr_00;
  undefined8 *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong local_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_28;
  
  *(char *)(param_1 + 0x1280) = *(char *)(param_1 + 0xe8c);
  if (*(char *)(param_1 + 0xe8c) != '\0') {
    local_28 = FUN_006a0b7c(*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 006d366c to 006d3673 has its CatchHandler @ 006d3a44 */
    local_70 = (char *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_00411908;
    puVar7 = _DAT_00411900;
    uVar5 = s_hands_performance_ml_periodic_ev_00378a38._24_8_;
    uVar4 = s_hands_performance_ml_periodic_ev_00378a38._16_8_;
    uVar3 = s_hands_performance_ml_periodic_ev_00378a38._8_8_;
    uVar2 = s_hands_performance_ml_periodic_ev_00378a38._0_8_;
    local_70[0x24] = '\0';
    local_70[0x20] = 'e';
    local_70[0x21] = 'n';
    local_70[0x22] = 't';
    local_70[0x23] = 's';
    uStack_78 = uVar6;
    local_80 = puVar7;
    *(undefined8 *)(local_70 + 8) = uVar3;
    *(undefined8 *)local_70 = uVar2;
    *(undefined8 *)(local_70 + 0x18) = uVar5;
    *(undefined8 *)(local_70 + 0x10) = uVar4;
                    /* try { // try from 006d36a8 to 006d36df has its CatchHandler @ 006d3acc */
    local_58 = (char *)FUN_0068b3fc(0x30);
    uStack_60 = _UNK_004121b8;
    local_68 = _DAT_004121b0;
    uVar5 = s_hands_quality_ml_periodic_events_003789f2._24_8_;
    uVar4 = s_hands_quality_ml_periodic_events_003789f2._16_8_;
    uVar3 = s_hands_quality_ml_periodic_events_003789f2._8_8_;
    uVar2 = s_hands_quality_ml_periodic_events_003789f2._0_8_;
    local_58[0x20] = '\0';
    *(undefined8 *)(local_58 + 8) = uVar3;
    *(undefined8 *)local_58 = uVar2;
    *(undefined8 *)(local_58 + 0x18) = uVar5;
    *(undefined8 *)(local_58 + 0x10) = uVar4;
    local_40 = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_hands_environment_ml_periodic_ev_00378a13._24_8_;
    uVar4 = s_hands_environment_ml_periodic_ev_00378a13._16_8_;
    uVar3 = s_hands_environment_ml_periodic_ev_00378a13._8_8_;
    uVar2 = s_hands_environment_ml_periodic_ev_00378a13._0_8_;
    uStack_48 = uVar6;
    local_50 = puVar7;
    local_40[0x20] = 'e';
    local_40[0x21] = 'n';
    local_40[0x22] = 't';
    local_40[0x23] = 's';
    *(undefined8 *)(local_40 + 8) = uVar3;
    *(undefined8 *)local_40 = uVar2;
    *(undefined8 *)(local_40 + 0x18) = uVar5;
    *(undefined8 *)(local_40 + 0x10) = uVar4;
    local_40[0x24] = '\0';
                    /* try { // try from 006d370c to 006d3713 has its CatchHandler @ 006d3a10 */
    __ptr = (byte *)FUN_0068b3fc(0x48);
                    /* try { // try from 006d3718 to 006d3723 has its CatchHandler @ 006d39e8 */
    FUN_01911874(__ptr,&local_80);
                    /* try { // try from 006d372c to 006d3747 has its CatchHandler @ 006d3aa0 */
    FUN_01911874(__ptr + 0x18,&local_68);
    FUN_01911874(__ptr + 0x30,&local_50);
    if (((ulong)local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
                    /* try { // try from 006d3768 to 006d376f has its CatchHandler @ 006d39d8 */
    local_70 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_hands_performance_ml_essential_p_00378a88._16_8_;
    uVar5 = s_hands_performance_ml_essential_p_00378a88._8_8_;
    uVar4 = s_hands_performance_ml_essential_p_00378a88._0_8_;
    uVar3 = CONCAT62(s_hands_performance_ml_essential_p_00378a88._32_6_,
                     s_hands_performance_ml_essential_p_00378a88._30_2_);
    uVar2 = CONCAT26(s_hands_performance_ml_essential_p_00378a88._30_2_,
                     s_hands_performance_ml_essential_p_00378a88._24_6_);
    uStack_78 = _UNK_0040eac8;
    local_80 = _DAT_0040eac0;
    *(undefined8 *)(local_70 + 0x26) = s_hands_performance_ml_essential_p_00378a88._38_8_;
    *(undefined8 *)(local_70 + 0x1e) = uVar3;
    *(undefined8 *)(local_70 + 8) = uVar5;
    *(undefined8 *)local_70 = uVar4;
    *(undefined8 *)(local_70 + 0x18) = uVar2;
    *(undefined8 *)(local_70 + 0x10) = uVar6;
    local_70[0x2e] = '\0';
                    /* try { // try from 006d37a0 to 006d37a7 has its CatchHandler @ 006d39c0 */
    local_58 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_hands_quality_ml_essential_perio_00378a5d._16_8_;
    uVar5 = s_hands_quality_ml_essential_perio_00378a5d._8_8_;
    uVar4 = s_hands_quality_ml_essential_perio_00378a5d._0_8_;
    uVar3 = CONCAT26(s_hands_quality_ml_essential_perio_00378a5d._32_2_,
                     s_hands_quality_ml_essential_perio_00378a5d._26_6_);
    uVar2 = CONCAT62(s_hands_quality_ml_essential_perio_00378a5d._26_6_,
                     s_hands_quality_ml_essential_perio_00378a5d._24_2_);
    uStack_60 = _UNK_00413388;
    local_68 = _DAT_00413380;
    *(undefined8 *)(local_58 + 0x22) = s_hands_quality_ml_essential_perio_00378a5d._34_8_;
    *(undefined8 *)(local_58 + 0x1a) = uVar3;
    *(undefined8 *)(local_58 + 8) = uVar5;
    *(undefined8 *)local_58 = uVar4;
    *(undefined8 *)(local_58 + 0x18) = uVar2;
    *(undefined8 *)(local_58 + 0x10) = uVar6;
    local_58[0x2a] = '\0';
                    /* try { // try from 006d37d4 to 006d37db has its CatchHandler @ 006d3998 */
    __ptr_00 = (byte *)FUN_0068b3fc(0x30);
                    /* try { // try from 006d37e0 to 006d37eb has its CatchHandler @ 006d3980 */
    FUN_01911874(__ptr_00,&local_80);
                    /* try { // try from 006d37f4 to 006d37f7 has its CatchHandler @ 006d3918 */
    FUN_01911874(__ptr_00 + 0x18,&local_68);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
    local_80 = &local_28;
                    /* try { // try from 006d382c to 006d3853 has its CatchHandler @ 006d3a48 */
    FUN_006d3b00(&local_80,param_1 + 0x1250,__ptr,__ptr + 0x48);
    FUN_006d3b00(&local_80,param_1 + 0x1268,__ptr_00,__ptr_00 + 0x30);
    if ((__ptr_00[0x18] & 1) == 0) {
      bVar1 = *__ptr_00;
    }
    else {
      free(*(void **)(__ptr_00 + 0x28));
      bVar1 = *__ptr_00;
    }
    if ((bVar1 & 1) == 0) {
      free(__ptr_00);
      bVar1 = __ptr[0x30];
    }
    else {
      free(*(void **)(__ptr_00 + 0x10));
      free(__ptr_00);
      bVar1 = __ptr[0x30];
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = __ptr[0x18];
    }
    else {
      free(*(void **)(__ptr + 0x40));
      bVar1 = __ptr[0x18];
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *__ptr;
    }
    else {
      free(*(void **)(__ptr + 0x28));
      bVar1 = *__ptr;
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(__ptr + 0x10));
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 006d3b00  FUN_006d3b00  size=280

void FUN_006d3b00(undefined8 *param_1,long param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_48;
  
  puVar3 = PTR_PTR_01997ed0;
  if (param_3 != param_4) {
    do {
      uVar4 = FUN_0068b3fc(0x138);
                    /* try { // try from 006d3b58 to 006d3b5f has its CatchHandler @ 006d3c20 */
      FUN_00cc6578(uVar4,param_3);
      uVar1 = *(ulong *)(param_2 + 8);
      local_48 = uVar4;
      if (uVar1 < *(ulong *)(param_2 + 0x10)) {
                    /* try { // try from 006d3b70 to 006d3b7f has its CatchHandler @ 006d3c18 */
        FUN_006dcdc8(uVar1,uVar4,0);
        *(ulong *)(param_2 + 8) = uVar1 + 0x10;
        lVar5 = *(long *)*param_1;
      }
      else {
        FUN_006dcc48(param_2,&local_48);
        lVar5 = *(long *)*param_1;
      }
      if (((lVar5 != 0) && (*(long *)(*(long *)(param_2 + 8) + -0x10) != 0)) &&
         (FUN_010116c0(), 2 < (*(uint *)(puVar3 + 0x10) & 0xf))) {
        uVar1 = *(ulong *)(param_3 + 8);
        pbVar2 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar2 = param_3 + 1;
          uVar1 = (ulong)(*param_3 >> 1);
        }
        FUN_0069cf20(puVar3,3,"[Configure] Register {}",0x17,pbVar2,uVar1);
      }
      param_3 = param_3 + 0x18;
    } while (param_4 != param_3);
  }
  return;
}


// ==== 006d3c34  FUN_006d3c34  size=240

void FUN_006d3c34(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  
  *(undefined1 *)(param_1 + 0x1280) = 0;
  lVar2 = FUN_006a0b7c(*(undefined8 *)(param_1 + 0x10));
  lVar4 = *(long *)(param_1 + 0x1258);
  lVar3 = *(long *)(param_1 + 0x1250);
  if (lVar2 != 0) {
    if (lVar4 == lVar3) {
      return;
    }
    lVar6 = 0;
    uVar7 = 0;
    do {
      if (*(long *)(lVar3 + lVar6) != 0) {
        FUN_010117a0(lVar2);
        lVar4 = *(long *)(param_1 + 0x1258);
        lVar3 = *(long *)(param_1 + 0x1250);
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < (ulong)(lVar4 - lVar3 >> 4));
  }
  if (lVar4 != lVar3) {
    lVar2 = 0;
    uVar7 = 0;
    do {
      puVar1 = (undefined8 *)(lVar3 + lVar2);
      plVar5 = (long *)puVar1[1];
      *puVar1 = 0;
      puVar1[1] = 0;
      if ((plVar5 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      lVar3 = *(long *)(param_1 + 0x1250);
      uVar7 = uVar7 + 1;
      lVar2 = lVar2 + 0x10;
    } while (uVar7 < (ulong)(*(long *)(param_1 + 0x1258) - lVar3 >> 4));
  }
  return;
}


// ==== 006d3d24  FUN_006d3d24  size=2272

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_006d3d24(long *param_1)

{
  char cVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong local_430;
  long *local_428;
  void *local_420;
  byte local_418;
  char cStack_417;
  char cStack_416;
  char cStack_415;
  undefined4 uStack_414;
  char cStack_410;
  undefined7 uStack_40f;
  undefined1 local_408;
  undefined7 uStack_407;
  uint local_400 [2];
  void **local_3f8;
  void *local_3f0;
  ulong local_3e8;
  byte local_3e0;
  undefined7 uStack_3df;
  void *pvStack_3d8;
  byte local_3d0;
  undefined7 uStack_3cf;
  byte local_3c8;
  void *local_3c0;
  byte local_3b8;
  undefined7 uStack_3b7;
  byte local_3b0;
  void *local_3a8;
  float local_3a0;
  undefined4 uStack_39c;
  byte local_398;
  void *local_388;
  byte local_380;
  void *local_370;
  byte local_338;
  void *local_328;
  byte local_2f0;
  void *local_2e0;
  byte local_2d8;
  void *local_2c8;
  byte local_2b0;
  void *local_2a0;
  byte local_268 [16];
  void *local_258;
  byte local_240;
  void *local_230;
  byte local_218;
  void *local_208;
  byte local_1f0;
  void *local_1e0;
  byte local_1c8;
  void *local_1b8;
  byte local_1a0;
  void *local_190;
  byte local_178 [16];
  void *local_168;
  byte local_150;
  void *local_140;
  byte local_128;
  void *local_118;
  byte local_100;
  void *local_f0;
  byte local_d8;
  void *local_c8;
  byte local_b0;
  void *local_a0;
  undefined1 auStack_88 [40];
  char local_60 [8];
  long *local_58;
  char *local_48;
  
  FUN_01730cb0(auStack_88,"onCreateAndConfigure()",1);
                    /* try { // try from 006d3d5c to 006d3d63 has its CatchHandler @ 006d4678 */
  FUN_01910b30((long)param_1 + 0x1584);
                    /* try { // try from 006d3d6c to 006d3d73 has its CatchHandler @ 006d4674 */
  FUN_017292e0(param_1 + 0x2b0,1);
  lVar10 = param_1[2];
  if (lVar10 == 0) {
                    /* try { // try from 006d45b0 to 006d45cb has its CatchHandler @ 006d47f8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(registry) != nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 006d3d7c to 006d3d83 has its CatchHandler @ 006d47d4 */
  lVar5 = FUN_006a0d84(lVar10);
  if (lVar5 == 0) {
                    /* try { // try from 006d45cc to 006d45e7 has its CatchHandler @ 006d47f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(platformServices) != nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 006d3d8c to 006d3d97 has its CatchHandler @ 006d4670 */
  FUN_00aff31c(&local_418,lVar5);
  if ((*(byte *)(param_1 + 0x1c4) & 1) != 0) {
    free((void *)param_1[0x1c6]);
  }
  param_1[0x1c6] = CONCAT71(uStack_407,local_408);
  param_1[0x1c5] = CONCAT71(uStack_40f,cStack_410);
  param_1[0x1c4] =
       CONCAT44(uStack_414,CONCAT13(cStack_415,CONCAT12(cStack_416,CONCAT11(cStack_417,local_418))))
  ;
  local_418 = 0;
  cStack_417 = 0;
  *(uint *)(param_1 + 0x1c7) = local_400[0];
  FUN_0068cfac(param_1 + 0x1c8,param_1[0x1c9]);
  param_1[0x1c8] = (long)local_3f8;
  param_1[0x1c9] = (long)local_3f0;
  param_1[0x1ca] = local_3e8;
  if (local_3e8 == 0) {
    param_1[0x1c8] = (long)(param_1 + 0x1c9);
  }
  else {
    *(long **)((long)local_3f0 + 0x10) = param_1 + 0x1c9;
    local_3f8 = &local_3f0;
    local_3f0 = (void *)0x0;
    local_3e8 = 0;
  }
  param_1[0x1cc] = (long)pvStack_3d8;
  param_1[0x1cb] = CONCAT71(uStack_3df,local_3e0);
  FUN_006de0d4(param_1 + 0x1cd,&local_3d0);
  FUN_006de328(param_1 + 0x1fa,local_268);
  FUN_006de328(param_1 + 0x218,local_178);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  if ((local_1c8 & 1) != 0) {
    free(local_1b8);
  }
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((local_218 & 1) != 0) {
    free(local_208);
  }
  if ((local_240 & 1) != 0) {
    free(local_230);
  }
  if ((local_268[0] & 1) != 0) {
    free(local_258);
  }
  FUN_006db044(&local_3d0);
  FUN_0068cfac(&local_3f8,local_3f0);
  if ((local_418 & 1) != 0) {
    free((void *)CONCAT71(uStack_407,local_408));
  }
                    /* try { // try from 006d3ee4 to 006d3eef has its CatchHandler @ 006d466c */
  (**(code **)(*param_1 + 0x110))(&local_418,param_1);
  FUN_006d4814(param_1 + 0x14,&local_418);
  FUN_006cd284(&local_418);
                    /* try { // try from 006d3f08 to 006d3f0f has its CatchHandler @ 006d4664 */
  FUN_01911874(&local_430,param_1 + 0x30);
                    /* try { // try from 006d3f10 to 006d3f1f has its CatchHandler @ 006d47b4 */
  FUN_01846764(&local_418,&local_430,0);
  puVar3 = PTR_PTR_01997ed0;
  if (CONCAT13(cStack_415,CONCAT12(cStack_416,CONCAT11(cStack_417,local_418))) < 2)
  goto LAB_006d4184;
                    /* try { // try from 006d3f34 to 006d3f3f has its CatchHandler @ 006d462c */
  FUN_0167e6fc(local_60,&local_430);
  if (local_60[0] != '\0') {
    if (local_60[0] == '\x02') {
      if (*local_58 != local_58[1]) goto LAB_006d4030;
      local_60[0] = '\x02';
    }
    else if ((local_60[0] == '\x01') && (local_58[2] == 0)) {
      local_60[0] = '\x01';
    }
    else {
LAB_006d4030:
                    /* try { // try from 006d4030 to 006d4037 has its CatchHandler @ 006d4608 */
      FUN_006da0f4(&local_418);
      local_48 = local_60;
                    /* try { // try from 006d4040 to 006d40f3 has its CatchHandler @ 006d4684 */
      FUN_006de5b4(&local_48,"profilePath",&local_418,"path to initial hand profile");
      FUN_006de5b4(&local_48,"profileFbxL",local_400,"path to initial left hand fbx file");
      FUN_006de5b4(&local_48,"profileFbxR",&local_3e8,"path to initial right hand fbx file");
      FUN_006de5b4(&local_48,"lastCalibratedFilePath",&local_3d0,
                   "path to previous calibration result");
      FUN_006de5b4(&local_48,"restSkeletons",&local_3b8,"path to rest skeletons");
      FUN_006de754(&local_48,"scale",&local_3a0,"hand scale of initial hand profile");
      if ((0.5 <= local_3a0) &&
         ((local_3a0 <= 1.0 &&
          (*(float *)(param_1 + 0x36) = local_3a0, 2 < (*(uint *)(puVar3 + 0x10) & 0xf))))) {
                    /* try { // try from 006d4128 to 006d4143 has its CatchHandler @ 006d4604 */
        FUN_006e05c4((double)local_3a0,PTR_PTR_01997ed0,3,"Loaded last calibrated hand scale {}",
                     0x24);
      }
      if ((local_3b8 & 1) == 0) {
        if ((local_3d0 & 1) != 0) goto LAB_006d4574;
LAB_006d4154:
        if ((local_3e8 & 1) != 0) goto LAB_006d4584;
LAB_006d415c:
      }
      else {
        free(local_3a8);
        if ((local_3d0 & 1) == 0) goto LAB_006d4154;
LAB_006d4574:
        free(local_3c0);
        if ((local_3e8 & 1) == 0) goto LAB_006d415c;
LAB_006d4584:
        free(pvStack_3d8);
      }
      if ((local_400[0] & 1) != 0) {
        free(local_3f0);
      }
      if ((local_418 & 1) != 0) {
        free((void *)CONCAT71(uStack_407,local_408));
      }
    }
  }
  FUN_006df418(&local_58,local_60[0]);
LAB_006d4184:
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
                    /* try { // try from 006d419c to 006d41a7 has its CatchHandler @ 006d4660 */
  (**(code **)(*param_1 + 0x100))(&local_418,param_1);
  FUN_006d494c(param_1 + 0x38,&local_418);
  FUN_006cd1ec(&local_418);
                    /* try { // try from 006d41c4 to 006d41cf has its CatchHandler @ 006d465c */
  (**(code **)(*param_1 + 0x108))(&local_418,param_1);
  FUN_006d4b30(param_1 + 0x94,&local_418);
  if ((local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  if ((local_2d8 & 1) != 0) {
    free(local_2c8);
  }
  if ((local_2f0 & 1) != 0) {
    free(local_2e0);
  }
  if ((local_338 & 1) != 0) {
    free(local_328);
  }
  if ((local_380 & 1) != 0) {
    free(local_370);
  }
  if ((local_398 & 1) != 0) {
    free(local_388);
  }
  if ((local_3b0 & 1) != 0) {
    free((void *)CONCAT44(uStack_39c,local_3a0));
  }
  if ((local_3c8 & 1) != 0) {
    free((void *)CONCAT71(uStack_3b7,local_3b8));
  }
  if ((local_3e0 & 1) != 0) {
    free((void *)CONCAT71(uStack_3cf,local_3d0));
  }
  if (((byte)local_400[0] & 1) != 0) {
    free(local_3f0);
  }
  if ((local_418 & 1) != 0) {
    free((void *)CONCAT71(uStack_407,local_408));
  }
                    /* try { // try from 006d4244 to 006d424b has its CatchHandler @ 006d47d4 */
  (**(code **)(*param_1 + 0x118))(param_1);
  *(uint *)(param_1 + 0x242) = (uint)*(byte *)(param_1 + 0x23e);
  cVar1 = (char)*(uint *)(param_1 + 0x242);
  if (cVar1 != '\0') {
    if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
                    /* try { // try from 006d4278 to 006d427f has its CatchHandler @ 006d4628 */
      iVar4 = FUN_006edce4(cVar1);
                    /* try { // try from 006d4284 to 006d4293 has its CatchHandler @ 006d4624 */
      FUN_006ede0c(&local_418,cVar1);
      uVar8 = (ulong)(local_418 >> 1);
      uVar2 = (ulong)&local_418 | 1;
      if ((local_418 & 1) != 0) {
        uVar8 = CONCAT71(uStack_40f,cStack_410);
        uVar2 = CONCAT71(uStack_407,local_408);
      }
                    /* try { // try from 006d42b4 to 006d42cf has its CatchHandler @ 006d4620 */
      FUN_006e4788(PTR_PTR_01997ed0,3,
                   "onCreateAndConfigure(): Pipeline type is resolved as {} ({}).",0x3d,(long)iVar4,
                   uVar2,uVar8);
      if ((local_418 & 1) != 0) {
        free((void *)CONCAT71(uStack_407,local_408));
      }
    }
    local_418 = 0x1e;
    cStack_417 = (char)s_nimble_periodic_003ab98d._0_7_;
    cStack_416 = SUB71(s_nimble_periodic_003ab98d._0_7_,1);
    cStack_415 = SUB71(s_nimble_periodic_003ab98d._0_7_,2);
    uStack_414 = SUB74(s_nimble_periodic_003ab98d._0_7_,3);
    cStack_410 = s_nimble_periodic_003ab98d[7];
    uStack_40f._0_1_ = s_nimble_periodic_003ab98d[8];
    uStack_40f._1_1_ = s_nimble_periodic_003ab98d[9];
    uStack_40f._2_1_ = s_nimble_periodic_003ab98d[10];
    uStack_40f._3_1_ = s_nimble_periodic_003ab98d[0xb];
    uStack_40f._4_1_ = s_nimble_periodic_003ab98d[0xc];
    uStack_40f._5_1_ = s_nimble_periodic_003ab98d[0xd];
    uStack_40f._6_1_ = s_nimble_periodic_003ab98d[0xe];
    local_408 = 0;
                    /* try { // try from 006d4304 to 006d430b has its CatchHandler @ 006d47d0 */
    uVar6 = FUN_0068b3fc(0x138);
                    /* try { // try from 006d4310 to 006d4317 has its CatchHandler @ 006d464c */
    FUN_00cc6578(uVar6,&local_418);
                    /* try { // try from 006d4318 to 006d4327 has its CatchHandler @ 006d47d0 */
    FUN_006dcdc8(&local_430,uVar6,0);
    uVar8 = param_1[0x248];
    plVar11 = (long *)param_1[0x249];
    param_1[0x248] = local_430;
    param_1[0x249] = (long)local_428;
    local_430 = uVar8;
    local_428 = plVar11;
    if ((plVar11 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
                    /* try { // try from 006d436c to 006d438b has its CatchHandler @ 006d47d8 */
    lVar10 = FUN_006a0b7c(lVar10);
    if ((lVar10 != 0) && (param_1[0x248] != 0)) {
      FUN_010116c0();
    }
    FUN_006d363c(param_1);
    if ((local_418 & 1) != 0) {
      free((void *)CONCAT71(uStack_407,local_408));
    }
    *(int *)(param_1 + 0x266) = (int)param_1[0x36];
                    /* try { // try from 006d43a4 to 006d43b7 has its CatchHandler @ 006d4680 */
    uVar8 = FUN_00b4cc74(lVar5);
    if ((uVar8 & 1) != 0) {
      uVar6 = FUN_0068b3fc(0x58);
                    /* try { // try from 006d43bc to 006d43c3 has its CatchHandler @ 006d4614 */
      FUN_00b4ce68(uVar6,lVar5);
      FUN_006d4c90(param_1 + 0x253,uVar6);
    }
                    /* try { // try from 006d43d4 to 006d43d7 has its CatchHandler @ 006d4648 */
    uVar6 = FUN_013ea13c();
    local_418 = 4;
    cStack_417 = 0x68;
    cStack_416 = 0x74;
    cStack_415 = 0;
                    /* try { // try from 006d43ec to 006d43f7 has its CatchHandler @ 006d4638 */
    FUN_0140239c(&local_430,uVar6,&local_418);
    plVar11 = local_428;
    uVar8 = local_430;
    local_430 = 0;
    local_428 = (long *)0x0;
    plVar9 = (long *)param_1[0x2a8];
    param_1[0x2a7] = uVar8;
    param_1[0x2a8] = (long)plVar11;
    plVar11 = local_428;
    if ((plVar9 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), plVar11 = local_428, lVar10 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
      plVar11 = local_428;
    }
    local_428 = plVar11;
    if ((plVar11 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar10 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
    if ((local_418 & 1) != 0) {
      free((void *)CONCAT71(uStack_407,local_408));
    }
    FUN_01910b6c((long)param_1 + 0x1584);
    FUN_01730d9c(auStack_88);
    return 1;
  }
                    /* try { // try from 006d45e8 to 006d4603 has its CatchHandler @ 006d47f0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"activeType != nimble::HandPipelineType::NO_TRACKING",&DAT_0040e0d9,0);
}


// ==== 006d4814  FUN_006d4814  size=312

byte * FUN_006d4814(byte *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)param_1 = uVar2;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar3 = param_2[4];
  uVar2 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_1 + 0x48) = param_2[9];
  if ((param_1[0x50] & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined2 *)(param_2 + 10) = 0;
  uVar2 = param_2[0xd];
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  if ((param_1[0x78] & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  uVar3 = param_2[0x10];
  uVar2 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x88) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  *(undefined2 *)(param_2 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x12);
  FUN_006de4b0(param_1 + 0x98,param_2 + 0x13);
  uVar1 = *(undefined2 *)((long)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x23);
  *(undefined2 *)(param_1 + 0x11c) = uVar1;
  return param_1;
}


// ==== 006d494c  FUN_006d494c  size=484

long FUN_006d494c(long param_1,long param_2)

{
  undefined4 uVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_006df168();
  if ((*(byte *)(param_1 + 0xb8) & 1) != 0) {
    free(*(void **)(param_1 + 200));
  }
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined2 *)(param_2 + 0xb8) = 0;
  if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
    free(*(void **)(param_1 + 0xe0));
  }
  uVar3 = *(undefined8 *)(param_2 + 0xd8);
  uVar2 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xd8) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar2;
  *(undefined2 *)(param_2 + 0xd0) = 0;
  if ((*(byte *)(param_1 + 0xe8) & 1) != 0) {
    free(*(void **)(param_1 + 0xf8));
  }
  uVar3 = *(undefined8 *)(param_2 + 0xf0);
  uVar2 = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  *(undefined8 *)(param_1 + 0xe8) = uVar2;
  *(undefined2 *)(param_2 + 0xe8) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x108);
  uVar2 = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  if ((*(byte *)(param_1 + 0x118) & 1) != 0) {
    free(*(void **)(param_1 + 0x128));
  }
  uVar3 = *(undefined8 *)(param_2 + 0x120);
  uVar2 = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = uVar3;
  *(undefined8 *)(param_1 + 0x118) = uVar2;
  uVar4 = *(undefined8 *)(param_2 + 0x130);
  uVar3 = *(undefined8 *)(param_2 + 0x148);
  uVar2 = *(undefined8 *)(param_2 + 0x140);
  *(undefined2 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(param_1 + 0x130) = uVar4;
  *(undefined8 *)(param_1 + 0x148) = uVar3;
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x170);
  uVar4 = *(undefined8 *)(param_2 + 0x188);
  uVar3 = *(undefined8 *)(param_2 + 0x180);
  uVar6 = *(undefined8 *)(param_2 + 0x158);
  uVar5 = *(undefined8 *)(param_2 + 0x150);
  uVar8 = *(undefined8 *)(param_2 + 0x168);
  uVar7 = *(undefined8 *)(param_2 + 0x160);
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_2 + 0x178);
  *(undefined8 *)(param_1 + 0x170) = uVar2;
  *(undefined8 *)(param_1 + 0x188) = uVar4;
  *(undefined8 *)(param_1 + 0x180) = uVar3;
  *(undefined8 *)(param_1 + 0x158) = uVar6;
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  *(undefined8 *)(param_1 + 0x168) = uVar8;
  *(undefined8 *)(param_1 + 0x160) = uVar7;
  uVar8 = *(undefined8 *)(param_2 + 0x1a8);
  uVar7 = *(undefined8 *)(param_2 + 0x1a0);
  uVar3 = *(undefined8 *)(param_2 + 0x1b8);
  uVar2 = *(undefined8 *)(param_2 + 0x1b0);
  uVar4 = *(undefined8 *)(param_2 + 0x1bc);
  uVar6 = *(undefined8 *)(param_2 + 0x198);
  uVar5 = *(undefined8 *)(param_2 + 400);
  *(undefined8 *)(param_1 + 0x1c4) = *(undefined8 *)(param_2 + 0x1c4);
  *(undefined8 *)(param_1 + 0x1bc) = uVar4;
  *(undefined8 *)(param_1 + 0x1a8) = uVar8;
  *(undefined8 *)(param_1 + 0x1a0) = uVar7;
  *(undefined8 *)(param_1 + 0x1b8) = uVar3;
  *(undefined8 *)(param_1 + 0x1b0) = uVar2;
  *(undefined8 *)(param_1 + 0x198) = uVar6;
  *(undefined8 *)(param_1 + 400) = uVar5;
  uVar4 = *(undefined8 *)(param_2 + 0x1e0);
  uVar3 = *(undefined8 *)(param_2 + 0x1f8);
  uVar2 = *(undefined8 *)(param_2 + 0x1f0);
  uVar1 = *(undefined4 *)(param_2 + 0x200);
  uVar6 = *(undefined8 *)(param_2 + 0x1d8);
  uVar5 = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_2 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1e0) = uVar4;
  *(undefined8 *)(param_1 + 0x1f8) = uVar3;
  *(undefined8 *)(param_1 + 0x1f0) = uVar2;
  *(undefined4 *)(param_1 + 0x200) = uVar1;
  *(undefined8 *)(param_1 + 0x1d8) = uVar6;
  *(undefined8 *)(param_1 + 0x1d0) = uVar5;
  __ptr = *(void **)(param_1 + 0x208);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x210) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x208) = 0;
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
  }
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_2 + 0x208);
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_2 + 0x210);
  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_2 + 0x218);
  *(undefined8 *)(param_2 + 0x208) = 0;
  *(undefined8 *)(param_2 + 0x210) = 0;
  *(undefined8 *)(param_2 + 0x218) = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x230);
  uVar3 = *(undefined8 *)(param_2 + 0x248);
  uVar2 = *(undefined8 *)(param_2 + 0x240);
  uVar6 = *(undefined8 *)(param_2 + 0x228);
  uVar5 = *(undefined8 *)(param_2 + 0x220);
  *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_2 + 0x238);
  *(undefined8 *)(param_1 + 0x230) = uVar4;
  *(undefined8 *)(param_1 + 0x248) = uVar3;
  *(undefined8 *)(param_1 + 0x240) = uVar2;
  *(undefined8 *)(param_1 + 0x228) = uVar6;
  *(undefined8 *)(param_1 + 0x220) = uVar5;
  uVar2 = *(undefined8 *)(param_2 + 0x270);
  uVar4 = *(undefined8 *)(param_2 + 0x288);
  uVar3 = *(undefined8 *)(param_2 + 0x280);
  uVar6 = *(undefined8 *)(param_2 + 600);
  uVar5 = *(undefined8 *)(param_2 + 0x250);
  uVar8 = *(undefined8 *)(param_2 + 0x268);
  uVar7 = *(undefined8 *)(param_2 + 0x260);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_2 + 0x278);
  *(undefined8 *)(param_1 + 0x270) = uVar2;
  *(undefined8 *)(param_1 + 0x288) = uVar4;
  *(undefined8 *)(param_1 + 0x280) = uVar3;
  *(undefined8 *)(param_1 + 600) = uVar6;
  *(undefined8 *)(param_1 + 0x250) = uVar5;
  *(undefined8 *)(param_1 + 0x268) = uVar8;
  *(undefined8 *)(param_1 + 0x260) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0x2a8);
  uVar6 = *(undefined8 *)(param_2 + 0x2a0);
  uVar3 = *(undefined8 *)(param_2 + 0x2b8);
  uVar2 = *(undefined8 *)(param_2 + 0x2b0);
  uVar5 = *(undefined8 *)(param_2 + 0x298);
  uVar4 = *(undefined8 *)(param_2 + 0x290);
  *(undefined2 *)(param_1 + 0x2c0) = *(undefined2 *)(param_2 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2a8) = uVar7;
  *(undefined8 *)(param_1 + 0x2a0) = uVar6;
  *(undefined8 *)(param_1 + 0x2b8) = uVar3;
  *(undefined8 *)(param_1 + 0x2b0) = uVar2;
  *(undefined8 *)(param_1 + 0x298) = uVar5;
  *(undefined8 *)(param_1 + 0x290) = uVar4;
  if ((*(byte *)(param_1 + 0x2c8) & 1) != 0) {
    free(*(void **)(param_1 + 0x2d8));
  }
  uVar3 = *(undefined8 *)(param_2 + 0x2d0);
  uVar2 = *(undefined8 *)(param_2 + 0x2c8);
  *(undefined8 *)(param_1 + 0x2d8) = *(undefined8 *)(param_2 + 0x2d8);
  *(undefined8 *)(param_1 + 0x2d0) = uVar3;
  *(undefined8 *)(param_1 + 0x2c8) = uVar2;
  *(undefined2 *)(param_2 + 0x2c8) = 0;
  return param_1;
}


// ==== 006d4b30  FUN_006d4b30  size=352

byte * FUN_006d4b30(byte *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)param_1 = uVar2;
  *(undefined2 *)param_2 = 0;
  FUN_006df2cc(param_1 + 0x18,param_2 + 3);
  uVar3 = *(undefined8 *)((long)param_2 + 0xd1);
  uVar2 = *(undefined8 *)((long)param_2 + 0xc9);
  uVar6 = param_2[0x16];
  uVar5 = param_2[0x19];
  uVar4 = param_2[0x18];
  *(undefined8 *)(param_1 + 0xb8) = param_2[0x17];
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
  *(undefined8 *)(param_1 + 200) = uVar5;
  *(undefined8 *)(param_1 + 0xc0) = uVar4;
  *(undefined8 *)(param_1 + 0xd1) = uVar3;
  *(undefined8 *)(param_1 + 0xc9) = uVar2;
  if ((param_1[0xe0] & 1) != 0) {
    free(*(void **)(param_1 + 0xf0));
  }
  uVar3 = param_2[0x1d];
  uVar2 = param_2[0x1c];
  *(undefined8 *)(param_1 + 0xf0) = param_2[0x1e];
  *(undefined8 *)(param_1 + 0xe8) = uVar3;
  *(undefined8 *)(param_1 + 0xe0) = uVar2;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  uVar2 = param_2[0x23];
  uVar4 = param_2[0x22];
  uVar3 = param_2[0x21];
  uVar6 = param_2[0x20];
  uVar5 = param_2[0x1f];
  *(undefined8 *)(param_1 + 0x120) = param_2[0x24];
  *(undefined8 *)(param_1 + 0x118) = uVar2;
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x100) = uVar6;
  *(undefined8 *)(param_1 + 0xf8) = uVar5;
  if ((param_1[0x128] & 1) != 0) {
    free(*(void **)(param_1 + 0x138));
  }
  uVar3 = param_2[0x26];
  uVar2 = param_2[0x25];
  *(undefined8 *)(param_1 + 0x138) = param_2[0x27];
  *(undefined8 *)(param_1 + 0x130) = uVar3;
  *(undefined8 *)(param_1 + 0x128) = uVar2;
  *(undefined2 *)(param_2 + 0x25) = 0;
  if ((param_1[0x140] & 1) != 0) {
    free(*(void **)(param_1 + 0x150));
  }
  uVar3 = param_2[0x29];
  uVar2 = param_2[0x28];
  *(undefined8 *)(param_1 + 0x150) = param_2[0x2a];
  *(undefined8 *)(param_1 + 0x148) = uVar3;
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  *(undefined2 *)(param_2 + 0x28) = 0;
  param_1[0x158] = *(byte *)(param_2 + 0x2b);
  param_1[0x160] = *(byte *)(param_2 + 0x2c);
  if ((param_1[0x168] & 1) != 0) {
    free(*(void **)(param_1 + 0x178));
  }
  uVar3 = param_2[0x2e];
  uVar2 = param_2[0x2d];
  *(undefined8 *)(param_1 + 0x178) = param_2[0x2f];
  *(undefined8 *)(param_1 + 0x170) = uVar3;
  *(undefined8 *)(param_1 + 0x168) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x30);
  *(undefined2 *)(param_2 + 0x2d) = 0;
  param_1[0x184] = *(byte *)((long)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x180) = uVar1;
  return param_1;
}


// ==== 006d4c90  FUN_006d4c90  size=156

void FUN_006d4c90(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  undefined8 *puVar4;
  
  __ptr = (void *)*param_1;
  *param_1 = param_2;
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_0068cfac((long)__ptr + 0x40,*(undefined8 *)((long)__ptr + 0x48));
  pvVar1 = *(void **)((long)__ptr + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)((long)__ptr + 0x30) = pvVar1;
    free(pvVar1);
  }
  puVar4 = *(undefined8 **)((long)__ptr + 0x10);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)((long)__ptr + 0x18);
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
      puVar2 = *(undefined8 **)((long)__ptr + 0x10);
    }
    *(undefined8 **)((long)__ptr + 0x18) = puVar4;
    free(puVar2);
  }
  free(__ptr);
  return;
}


// ==== 006d4f88  FUN_006d4f88  size=420

void FUN_006d4f88(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  long *local_68;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  undefined1 auStack_48 [40];
  
  FUN_01730cb0(auStack_48,"loadJLPNetwork()",1);
                    /* try { // try from 006d4fb0 to 006d4fb7 has its CatchHandler @ 006d5170 */
  FUN_01911874(local_60,param_1 + 0x2a8);
  if (*(int *)(param_1 + 0xe60) == 2) {
    FUN_01912554(local_60,param_1 + 0x290);
  }
  else if (*(int *)(param_1 + 0xe60) == 3) {
                    /* try { // try from 006d4fd0 to 006d4fe7 has its CatchHandler @ 006d5130 */
    FUN_01912554(local_60,param_1 + 0x278);
  }
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    uVar1 = (ulong)(local_60[0] >> 1);
    pvVar2 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      uVar1 = local_58;
      pvVar2 = local_50;
    }
                    /* try { // try from 006d5020 to 006d503b has its CatchHandler @ 006d512c */
    FUN_0069cf20(PTR_PTR_01997ed0,3,"[Prepare] Loading pose network from: {}",0x27,pvVar2,uVar1);
  }
                    /* try { // try from 006d503c to 006d5047 has its CatchHandler @ 006d516c */
  FUN_01911874(local_88,local_60);
                    /* try { // try from 006d5048 to 006d5053 has its CatchHandler @ 006d5134 */
  FUN_01621868(&local_70,local_88);
  plVar4 = local_68;
  uVar3 = local_70;
  local_70 = 0;
  local_68 = (long *)0x0;
  plVar6 = *(long **)(param_1 + 0xdf8);
  *(undefined8 *)(param_1 + 0xdf0) = uVar3;
  *(long **)(param_1 + 0xdf8) = plVar4;
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar4 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar5 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(param_1 + 0xdf0) != 0) {
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
    FUN_01730d9c(auStack_48);
    return;
  }
                    /* try { // try from 006d5110 to 006d512b has its CatchHandler @ 006d5184 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(_jlpPredictor) != nullptr","_jlpPredictor is nullptr",0x18);
}


// ==== 006d51a8  FUN_006d51a8  size=952

void FUN_006d51a8(long param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong local_80;
  long *local_78;
  void *local_70;
  undefined8 local_68;
  long *local_60;
  undefined1 auStack_58 [40];
  
  FUN_01730cb0(auStack_58,"loadDPENetworks()",1);
  lVar7 = param_1 + 0x4b8;
                    /* try { // try from 006d51d8 to 006d5227 has its CatchHandler @ 006d5590 */
  FUN_01912554(lVar7,param_1 + 0x520);
  iVar1 = *(int *)(param_1 + 0xe5c);
  if (iVar1 == 2) {
    FUN_01912554(lVar7,param_1 + 0x508);
  }
  else if (iVar1 == 5) {
    FUN_01912554(lVar7,param_1 + 0x538);
  }
  else if (iVar1 == 3) {
    FUN_01912554(lVar7,param_1 + 0x4f0);
  }
  puVar4 = PTR_PTR_01997ed0;
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    lVar8 = *(long *)(param_1 + 0x4c8);
    uVar9 = *(ulong *)(param_1 + 0x4c0);
    if ((*(byte *)(param_1 + 0x4b8) & 1) == 0) {
      lVar8 = param_1 + 0x4b9;
      uVar9 = (ulong)(*(byte *)(param_1 + 0x4b8) >> 1);
    }
                    /* try { // try from 006d525c to 006d5277 has its CatchHandler @ 006d5568 */
    FUN_0069cf20(PTR_PTR_01997ed0,3,"[Prepare] Loading pose network v2 from: {}",0x2a,lVar8,uVar9);
  }
                    /* try { // try from 006d5278 to 006d5283 has its CatchHandler @ 006d558c */
  FUN_0088c780(&local_80,lVar7);
  plVar5 = local_78;
  uVar9 = local_80;
  local_80 = 0;
  local_78 = (long *)0x0;
  plVar10 = *(long **)(param_1 + 0x11b8);
  *(ulong *)(param_1 + 0x11b0) = uVar9;
  *(long **)(param_1 + 0x11b8) = plVar5;
  if ((plVar10 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  plVar5 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar7 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (*(long *)(param_1 + 0x11b0) == 0) {
    lVar7 = *(long *)(param_1 + 0x4c8);
    uVar9 = *(ulong *)(param_1 + 0x4c0);
    if ((*(byte *)(param_1 + 0x4b8) & 1) == 0) {
      lVar7 = param_1 + 0x4b9;
      uVar9 = (ulong)(*(byte *)(param_1 + 0x4b8) >> 1);
    }
                    /* try { // try from 006d5528 to 006d5543 has its CatchHandler @ 006d5598 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(1,"(_dpeModel) != nullptr","_dpeModel is nullptr: \'{}\'",0x1a,lVar7,uVar9);
  }
  bVar2 = *(byte *)(param_1 + 0x5c8);
  if ((bVar2 & 1) == 0) {
    if (bVar2 >> 1 != 0) {
LAB_006d5318:
      if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
        lVar7 = *(long *)(param_1 + 0x5d8);
        uVar9 = *(ulong *)(param_1 + 0x5d0);
        if ((bVar2 & 1) == 0) {
          lVar7 = param_1 + 0x5c9;
          uVar9 = (ulong)(bVar2 >> 1);
        }
                    /* try { // try from 006d5344 to 006d535f has its CatchHandler @ 006d5564 */
        FUN_0069cf20(PTR_PTR_01997ed0,3,"[Prepare] Loading motion model: {}",0x22,lVar7,uVar9);
      }
                    /* try { // try from 006d5360 to 006d536b has its CatchHandler @ 006d5588 */
      FUN_0079b524(&local_80,param_1 + 0x5c8);
      plVar5 = local_78;
      uVar9 = local_80;
      local_80 = 0;
      local_78 = (long *)0x0;
      plVar10 = *(long **)(param_1 + 0x11c8);
      *(ulong *)(param_1 + 0x11c0) = uVar9;
      *(long **)(param_1 + 0x11c8) = plVar5;
      if ((plVar10 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      plVar5 = local_78;
      if ((local_78 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar7 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
        cVar3 = *(char *)(param_1 + 0x115c);
        goto joined_r0x006d53cc;
      }
    }
  }
  else if (*(long *)(param_1 + 0x5d0) != 0) goto LAB_006d5318;
  cVar3 = *(char *)(param_1 + 0x115c);
joined_r0x006d53cc:
  if (cVar3 != '\0') {
    if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
      uVar9 = (ulong)(*(byte *)(param_1 + 0x5e0) >> 1);
      lVar7 = param_1 + 0x5e1;
      if ((*(byte *)(param_1 + 0x5e0) & 1) != 0) {
        uVar9 = *(ulong *)(param_1 + 0x5e8);
        lVar7 = *(long *)(param_1 + 0x5f0);
      }
                    /* try { // try from 006d5400 to 006d541b has its CatchHandler @ 006d5560 */
      FUN_0069cf20(PTR_PTR_01997ed0,3,"[Prepare] Loading external motion model for DPE: {}",0x33,
                   lVar7,uVar9);
    }
                    /* try { // try from 006d5420 to 006d5427 has its CatchHandler @ 006d5584 */
    FUN_01911874(&local_80,param_1 + 0x5e0);
                    /* try { // try from 006d5428 to 006d5433 has its CatchHandler @ 006d556c */
    FUN_00888500(&local_68,&local_80);
    plVar5 = local_60;
    uVar6 = local_68;
    local_68 = 0;
    local_60 = (long *)0x0;
    plVar10 = *(long **)(param_1 + 0x11d8);
    *(undefined8 *)(param_1 + 0x11d0) = uVar6;
    *(long **)(param_1 + 0x11d8) = plVar5;
    if ((plVar10 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    plVar5 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar7 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if (*(long *)(param_1 + 0x11d0) == 0) {
                    /* try { // try from 006d5544 to 006d555f has its CatchHandler @ 006d5594 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(_emmModel) != nullptr","failed to load EMM",0x12);
    }
  }
  FUN_01730d9c(auStack_58);
  return;
}


// ==== 006d55ac  FUN_006d55ac  size=596

void FUN_006d55ac(long *param_1)

{
  uint uVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  double dVar7;
  byte local_b8;
  char local_b7 [8];
  undefined7 uStack_af;
  char cStack_a8;
  undefined4 uStack_a7;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [8];
  byte *local_38;
  
  FUN_01730cb0(auStack_70,"loadNeuralNetworks()",1);
                    /* try { // try from 006d55d8 to 006d561f has its CatchHandler @ 006d5824 */
  FUN_006d4d2c(param_1);
  uVar2 = FUN_006edf4c(param_1 + 0x23e,2);
  if ((uVar2 & 1) != 0) {
    (**(code **)(*param_1 + 0x120))(param_1);
  }
  uVar2 = FUN_006edf4c(param_1 + 0x23e,1);
  if ((uVar2 & 1) != 0) {
    FUN_006d4f88(param_1);
  }
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_80 = 0x3f800000;
                    /* try { // try from 006d5630 to 006d5637 has its CatchHandler @ 006d5820 */
  dVar7 = (double)FUN_01730d48(auStack_70);
  local_38 = &local_b8;
  uStack_a3 = 0;
  local_b8 = 0x28;
  uStack_a7 = 0x79636e65;
  uStack_af = (undefined7)s_network_load_latency_00370754._8_8_;
  cStack_a8 = SUB81(s_network_load_latency_00370754._8_8_,7);
  local_b7[0] = s_network_load_latency_00370754[0];
  local_b7[1] = s_network_load_latency_00370754[1];
  local_b7[2] = s_network_load_latency_00370754[2];
  local_b7[3] = s_network_load_latency_00370754[3];
  local_b7[4] = s_network_load_latency_00370754[4];
  local_b7[5] = s_network_load_latency_00370754[5];
  local_b7[6] = s_network_load_latency_00370754[6];
  local_b7[7] = s_network_load_latency_00370754[7];
                    /* try { // try from 006d566c to 006d5687 has its CatchHandler @ 006d5808 */
  lVar3 = FUN_006dfdc8(&local_a0,&local_b8,&DAT_0041b1c6,&local_38,auStack_48);
  uVar1 = *(uint *)(lVar3 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 2) {
      *(double *)(lVar3 + 0x28) = dVar7 * 1000.0;
      goto joined_r0x006d56e8;
    }
                    /* try { // try from 006d56d0 to 006d56d7 has its CatchHandler @ 006d5800 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
  }
  *(double *)(lVar3 + 0x28) = dVar7 * 1000.0;
  *(undefined4 *)(lVar3 + 0x428) = 2;
joined_r0x006d56e8:
  if ((local_b8 & 1) != 0) {
    free((void *)CONCAT26(uStack_a2,CONCAT15(uStack_a3,CONCAT41(uStack_a7,cStack_a8))));
  }
  if (param_1[0x248] != 0) {
                    /* try { // try from 006d56fc to 006d5703 has its CatchHandler @ 006d5804 */
    FUN_00cc77f0(param_1[0x248],&local_a0);
  }
  __ptr = local_a0;
  __ptr_00 = (undefined8 *)local_90;
  if ((char)param_1[0x250] != '\0') {
    plVar5 = (long *)param_1[0x24b];
    for (plVar4 = (long *)param_1[0x24a]; plVar4 != plVar5; plVar4 = plVar4 + 2) {
      if (*plVar4 != 0) {
                    /* try { // try from 006d57a4 to 006d57ab has its CatchHandler @ 006d5830 */
        FUN_00cc77f0(*plVar4,&local_a0);
      }
    }
    plVar5 = (long *)param_1[0x24e];
    for (plVar4 = (long *)param_1[0x24d]; __ptr = local_a0, __ptr_00 = (undefined8 *)local_90,
        plVar4 != plVar5; plVar4 = plVar4 + 2) {
      if (*plVar4 != 0) {
                    /* try { // try from 006d57c4 to 006d57cb has its CatchHandler @ 006d582c */
        FUN_00cc77f0(*plVar4,&local_a0);
      }
    }
  }
  while (__ptr_00 != (undefined8 *)0x0) {
    pvVar6 = (void *)*__ptr_00;
    local_a0 = __ptr;
    if (*(uint *)(__ptr_00 + 0x85) != 0xffffffff) {
                    /* try { // try from 006d5770 to 006d5777 has its CatchHandler @ 006d58b8 */
      (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr_00 + 0x85)])(&local_b8,__ptr_00 + 5);
    }
    *(undefined4 *)(__ptr_00 + 0x85) = 0xffffffff;
    if ((*(byte *)(__ptr_00 + 2) & 1) != 0) {
      free((void *)__ptr_00[4]);
    }
    free(__ptr_00);
    __ptr = local_a0;
    __ptr_00 = (undefined8 *)pvVar6;
  }
  local_a0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  FUN_01730d9c(auStack_70);
  return;
}


// ==== 006d610c  FUN_006d610c  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006d610c(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  long *plVar13;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined1 auStack_58 [8];
  undefined1 *local_38;
  
  FUN_01910b30(param_1 + 0x1584);
  puVar5 = PTR_PTR_01997ed0;
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
                    /* try { // try from 006d6158 to 006d6173 has its CatchHandler @ 006d64a8 */
    FUN_006e48d0(PTR_PTR_01997ed0,3,"Hand version requested {}",0x19,param_2);
  }
                    /* try { // try from 006d617c to 006d6193 has its CatchHandler @ 006d64b0 */
  iVar6 = FUN_014122d4(param_1 + 0x1580);
  if (iVar6 == 0) {
    if ((puVar5[0x10] & 0xe) != 0) {
                    /* try { // try from 006d61d8 to 006d61eb has its CatchHandler @ 006d64a4 */
      thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                         "Cannot set hand tracking version as the engine state is IDLE.",0x3d);
    }
  }
  else {
    uVar8 = FUN_006edf94(param_1 + 0x11f0);
    if (uVar8 < 2) {
      if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                    /* try { // try from 006d61b0 to 006d61c3 has its CatchHandler @ 006d64a0 */
        thunk_FUN_01849690(3,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                           "Only a single version of hand-tracking available. Ignoring version change request."
                           ,0x52);
      }
    }
    else {
                    /* try { // try from 006d61f0 to 006d620f has its CatchHandler @ 006d64ac */
      uVar7 = FUN_006eddf4(param_2);
      if ((uVar7 & 0xff) == 0) {
        if ((puVar5[0x10] & 0xf) != 0) {
                    /* try { // try from 006d633c to 006d634f has its CatchHandler @ 006d649c */
          thunk_FUN_01849690(1,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                             "Requested version does not match a pipeline type",0x30);
        }
      }
      else {
        uVar8 = FUN_006edf4c(param_1 + 0x11f0,uVar7);
        if ((uVar8 & 1) == 0) {
          if ((puVar5[0x10] & 0xf) != 0) {
                    /* try { // try from 006d6364 to 006d637f has its CatchHandler @ 006d6498 */
            FUN_006e48d0(PTR_PTR_01997ed0,1,"Requested version (v{}) is not available",0x28,param_2)
            ;
          }
        }
        else {
          if ((*(byte *)(param_1 + 0x1212) & 1) == 0) {
                    /* try { // try from 006d6228 to 006d622b has its CatchHandler @ 006d6494 */
            lVar9 = FUN_017653d8();
            if ((int)*(undefined8 *)(param_1 + 0x1284) == 1) {
              if (*(long **)(param_1 + 0x12f8) != (long *)0x0) {
                    /* try { // try from 006d6254 to 006d6257 has its CatchHandler @ 006d643c */
                (**(code **)(**(long **)(param_1 + 0x12f8) + 0x30))();
              }
              *(undefined4 *)(param_1 + 0x1284) = 0;
            }
            *(undefined4 *)(param_1 + 0x1212) = 1;
            *(uint *)(param_1 + 0x1211) = uVar7;
                    /* try { // try from 006d6278 to 006d627f has its CatchHandler @ 006d6490 */
            local_60 = (char *)FUN_0068b3fc(0x20);
            uStack_68 = _UNK_004125f8;
            local_70 = _DAT_004125f0;
            uVar4 = s_telemetry_transition_stats_003790b4._18_8_;
            uVar3 = s_telemetry_transition_stats_003790b4._0_8_;
            uVar2 = CONCAT26(s_telemetry_transition_stats_003790b4._16_2_,
                             s_telemetry_transition_stats_003790b4._10_6_);
            uVar1 = CONCAT62(s_telemetry_transition_stats_003790b4._10_6_,
                             s_telemetry_transition_stats_003790b4._8_2_);
            local_60[0x1a] = '\0';
            *(undefined8 *)(local_60 + 0x12) = uVar4;
            *(undefined8 *)(local_60 + 10) = uVar2;
            *(undefined8 *)(local_60 + 8) = uVar1;
            *(undefined8 *)local_60 = uVar3;
                    /* try { // try from 006d62bc to 006d62d7 has its CatchHandler @ 006d6478 */
            local_38 = (undefined1 *)&local_70;
            lVar10 = FUN_006e0714(param_1 + 0x1510,&local_70,&DAT_0041b1c6,&local_38,auStack_58);
            if (*(long *)(lVar10 + 0x28) == 0) {
              lVar11 = 0;
LAB_006d63d8:
              plVar13 = (long *)0x0;
            }
            else {
              lVar11 = FUN_019224f4(*(long *)(lVar10 + 0x28),PTR_PTR_01997f18,PTR_DAT_01997f20,0);
              if (lVar11 == 0) goto LAB_006d63d8;
              plVar13 = *(long **)(lVar10 + 0x30);
              if (plVar13 != (long *)0x0) {
                FUN_0192a820(1,plVar13 + 1);
              }
            }
            if ((local_70 & 1) != 0) {
              free(local_60);
            }
            local_70 = CONCAT71(local_70._1_7_,*(undefined1 *)(param_1 + 0x1210));
                    /* try { // try from 006d63f8 to 006d6407 has its CatchHandler @ 006d6444 */
            FUN_00be0980((double)lVar9 / 1000000000.0,lVar11,&local_70);
            if ((plVar13 != (long *)0x0) &&
               (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar9 == 0)) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              FUN_01910a4c(plVar13);
            }
            uVar12 = 1;
            goto LAB_006d63ac;
          }
          if ((puVar5[0x10] & 0xe) != 0) {
                    /* try { // try from 006d6394 to 006d63a7 has its CatchHandler @ 006d6440 */
            thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                               "Pipeline version change request ignored, since already in transition"
                               ,0x44);
          }
        }
      }
    }
  }
  uVar12 = 0;
LAB_006d63ac:
  FUN_01910b6c(param_1 + 0x1584);
  return uVar12;
}


// ==== 006d64c4  FUN_006d64c4  size=964

void FUN_006d64c4(long param_1)

{
  ulong *puVar1;
  char *__s;
  uint uVar2;
  void *pvVar3;
  undefined8 *__ptr;
  int iVar4;
  long lVar5;
  size_t sVar6;
  undefined8 uVar7;
  long *plVar8;
  void *pvVar9;
  long *plVar10;
  byte local_e0;
  char local_df [6];
  char acStack_d9 [2];
  char acStack_d7 [6];
  undefined1 local_d1;
  void *local_d0;
  void *local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  FUN_01730cb0(auStack_70,"onStart()",1);
                    /* try { // try from 006d64f8 to 006d64ff has its CatchHandler @ 006d68f0 */
  FUN_01910b30(param_1 + 0x1584);
  local_b0[0] = 0;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  local_80 = 0x3f800000;
  local_a8 = 0;
                    /* try { // try from 006d6520 to 006d6527 has its CatchHandler @ 006d68e8 */
  FUN_006e49cc(param_1 + 0xe20,local_b0);
  if (*(char *)(param_1 + 0x1210) == '\x02') {
    local_c8 = (void *)((ulong)local_c8 & 0xffffffffffffff00);
    uStack_c0 = 0;
                    /* try { // try from 006d6558 to 006d655f has its CatchHandler @ 006d68a4 */
    FUN_006e56f4(param_1 + 0x550,&local_c8);
                    /* try { // try from 006d6564 to 006d656f has its CatchHandler @ 006d6890 */
    FUN_006d699c(local_b0,&local_c8);
    FUN_006df418(&uStack_c0,(ulong)local_c8 & 0xff);
  }
                    /* try { // try from 006d657c to 006d6597 has its CatchHandler @ 006d68e4 */
  FUN_006d6c10(&local_c8,local_b0,0xffffffff,0x20,0,0);
  local_d1 = 0;
  local_e0 = 0x1c;
  local_df[0] = s_htengine_state_0039f215[0];
  local_df[1] = s_htengine_state_0039f215[1];
  local_df[2] = s_htengine_state_0039f215[2];
  local_df[3] = s_htengine_state_0039f215[3];
  local_df[4] = s_htengine_state_0039f215[4];
  local_df[5] = s_htengine_state_0039f215[5];
  acStack_d9[0] = s_htengine_state_0039f215[6];
  acStack_d9[1] = s_htengine_state_0039f215[7];
  acStack_d7[0] = s_htengine_state_0039f215[8];
  acStack_d7[1] = s_htengine_state_0039f215[9];
  acStack_d7[2] = s_htengine_state_0039f215[10];
  acStack_d7[3] = s_htengine_state_0039f215[0xb];
  acStack_d7[4] = s_htengine_state_0039f215[0xc];
  acStack_d7[5] = s_htengine_state_0039f215[0xd];
                    /* try { // try from 006d65c4 to 006d65df has its CatchHandler @ 006d68bc */
  local_38 = &local_e0;
  lVar5 = FUN_006dfdc8(&local_a0,&local_e0,&DAT_0041b1c6,&local_38,auStack_48);
  uVar2 = *(uint *)(lVar5 + 0x428);
  puVar1 = (ulong *)(lVar5 + 0x28);
  if (uVar2 != 0xffffffff) {
    if (uVar2 == 4) {
      if ((*(byte *)puVar1 & 1) != 0) {
        free(*(void **)(lVar5 + 0x38));
      }
      *(char **)(lVar5 + 0x38) = local_b8;
      *(undefined8 *)(lVar5 + 0x30) = uStack_c0;
      *puVar1 = (ulong)local_c8;
      local_c8 = (void *)((ulong)local_c8 & 0xffffffffffff0000);
      goto joined_r0x006d6668;
    }
                    /* try { // try from 006d6638 to 006d6643 has its CatchHandler @ 006d6888 */
    (*(code *)(&PTR_FUN_0192f050)[uVar2])(&local_38,puVar1);
  }
  *(char **)(lVar5 + 0x38) = local_b8;
  *(undefined8 *)(lVar5 + 0x30) = uStack_c0;
  *puVar1 = (ulong)local_c8;
  uStack_c0 = 0;
  local_b8 = (char *)0x0;
  local_c8 = (void *)0x0;
  *(undefined4 *)(lVar5 + 0x428) = 4;
joined_r0x006d6668:
  if (((local_e0 & 1) != 0) && (free(local_d0), ((ulong)local_c8 & 1) != 0)) {
    free(local_b8);
  }
  if (*(long *)(param_1 + 0x1240) != 0) {
                    /* try { // try from 006d668c to 006d66bb has its CatchHandler @ 006d68f8 */
    FUN_00cc77f0(*(long *)(param_1 + 0x1240),&local_a0);
  }
  if (*(char *)(param_1 + 0x1280) != '\0') {
    plVar10 = *(long **)(param_1 + 0x1258);
    for (plVar8 = *(long **)(param_1 + 0x1250); plVar8 != plVar10; plVar8 = plVar8 + 2) {
      if (*plVar8 != 0) {
                    /* try { // try from 006d6840 to 006d6847 has its CatchHandler @ 006d68fc */
        FUN_00cc77f0(*plVar8,&local_a0);
      }
    }
  }
  FUN_017292e0(param_1 + 0x1580,2);
                    /* try { // try from 006d66bc to 006d66cb has its CatchHandler @ 006d68b8 */
  FUN_006d6f40(&local_c8,"HandTrackingEngine");
  pvVar3 = local_c8;
  local_c8 = (void *)0x0;
  pvVar9 = *(void **)(param_1 + 0x13f0);
  *(void **)(param_1 + 0x13f0) = pvVar3;
  if (pvVar9 != (void *)0x0) {
    FUN_0086d668(pvVar9);
    free(pvVar9);
    pvVar3 = local_c8;
    local_c8 = (void *)0x0;
    if (pvVar3 != (void *)0x0) {
      FUN_0086d668(pvVar3);
      free(pvVar3);
    }
  }
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
                    /* try { // try from 006d6724 to 006d6733 has its CatchHandler @ 006d688c */
    FUN_006eda0c(&local_c8,(undefined1 *)(param_1 + 0x11f0));
    __s = (char *)((ulong)&local_c8 | 1);
    if (((ulong)local_c8 & 1) != 0) {
      __s = local_b8;
    }
                    /* try { // try from 006d674c to 006d6783 has its CatchHandler @ 006d68a8 */
    iVar4 = FUN_006edce4(*(undefined1 *)(param_1 + 0x11f0));
    sVar6 = strlen(__s);
    FUN_006e9650(PTR_PTR_01997ed0,3,"available versions: {}, default versions {}",0x2b,__s,sVar6,
                 (long)iVar4);
    if (((ulong)local_c8 & 1) != 0) {
      free(local_b8);
    }
  }
                    /* try { // try from 006d6794 to 006d67af has its CatchHandler @ 006d68f8 */
  FUN_006d55ac(param_1);
  if (*(long **)(param_1 + 0x60) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  uVar7 = (**(code **)(**(long **)(param_1 + 0x60) + 0xe8))();
  *(undefined8 *)(param_1 + 0x68) = uVar7;
  *(undefined4 *)(param_1 + 0x1284) = 0;
  FUN_006df418(&local_a8,local_b0[0]);
  pvVar3 = local_a0;
  __ptr = (undefined8 *)local_90;
  while (__ptr != (undefined8 *)0x0) {
    pvVar9 = (void *)*__ptr;
    local_a0 = pvVar3;
    if (*(uint *)(__ptr + 0x85) != 0xffffffff) {
                    /* try { // try from 006d680c to 006d6813 has its CatchHandler @ 006d6998 */
      (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr + 0x85)])(&local_c8,__ptr + 5);
    }
    *(undefined4 *)(__ptr + 0x85) = 0xffffffff;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    pvVar3 = local_a0;
    __ptr = (undefined8 *)pvVar9;
  }
  local_a0 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  FUN_01910b6c(param_1 + 0x1584);
  FUN_01730d9c(auStack_70);
  return;
}


// ==== 006d699c  FUN_006d699c  size=628

void FUN_006d699c(char *param_1,char *param_2)

{
  long *plVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  char cVar5;
  long *plVar6;
  undefined8 uVar7;
  char local_a0 [8];
  undefined8 local_98;
  char *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  long *local_68;
  long local_60;
  long local_58;
  char local_50 [8];
  undefined8 local_48;
  
  if (*param_2 == '\x01') {
    cVar5 = *param_1;
    if (cVar5 != '\x01') {
      FUN_006e6328(local_50,0,0,0,1);
      cVar5 = *param_1;
      *param_1 = local_50[0];
      uVar7 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = local_48;
      local_50[0] = cVar5;
      local_48 = uVar7;
      FUN_006df418(&local_48);
      cVar5 = *param_2;
    }
    local_68 = (long *)0x0;
    local_60 = 0;
    local_58 = -0x8000000000000000;
    local_70 = param_2;
    if (cVar5 == '\0') {
      local_58 = 1;
    }
    else if (cVar5 == '\x02') {
      local_60 = **(long **)(param_2 + 8);
    }
    else if (cVar5 == '\x01') {
      local_68 = (long *)**(long **)(param_2 + 8);
    }
    else {
      local_58 = 0;
    }
    while( true ) {
      local_88 = 0;
      local_80 = 0;
      local_78 = 0x8000000000000000;
      local_90 = param_2;
      if (cVar5 == '\x02') {
        local_80 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
        uVar2 = FUN_006dea94(&local_70,&local_90);
      }
      else if (cVar5 == '\x01') {
        local_88 = *(long *)(param_2 + 8) + 8;
        uVar2 = FUN_006dea94(&local_70,&local_90);
      }
      else {
        local_78 = 1;
        uVar2 = FUN_006dea94(&local_70,&local_90);
      }
      if ((uVar2 & 1) != 0) break;
      pcVar3 = (char *)FUN_006e6910(&local_70);
      cVar5 = *pcVar3;
      uVar7 = FUN_006e5f8c(&local_70);
      if (cVar5 == '\0') {
        FUN_006e5dd8(param_1,uVar7);
        cVar5 = *local_70;
        if (cVar5 != '\x02') goto LAB_006d6bb4;
LAB_006d6acc:
        local_60 = local_60 + 0x10;
        cVar5 = *param_2;
      }
      else {
        uVar7 = FUN_006e6068();
        uVar4 = FUN_006e6910(&local_70);
        FUN_006d699c(uVar7,uVar4);
        cVar5 = *local_70;
        if (cVar5 == '\x02') goto LAB_006d6acc;
LAB_006d6bb4:
        if (cVar5 == '\x01') {
          plVar1 = (long *)local_68[1];
          if ((long *)local_68[1] == (long *)0x0) {
            while( true ) {
              plVar6 = (long *)local_68[2];
              if ((long *)*plVar6 == local_68) break;
              local_68 = (long *)local_68[2];
            }
          }
          else {
            do {
              plVar6 = plVar1;
              plVar1 = (long *)*plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
          cVar5 = *param_2;
          local_68 = plVar6;
        }
        else {
          local_58 = local_58 + 1;
          cVar5 = *param_2;
        }
      }
    }
  }
  else {
    FUN_006e6248(local_a0,param_2);
    cVar5 = *param_1;
    *param_1 = local_a0[0];
    uVar7 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = local_98;
    local_a0[0] = cVar5;
    local_98 = uVar7;
    FUN_006df418(&local_98);
  }
  return;
}


// ==== 006d6c10  FUN_006d6c10  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d6c10(undefined8 *param_1,undefined8 param_2,int param_3,byte param_4,uint param_5,
                 undefined4 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  long *local_2e8;
  long *local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  lconv *local_298;
  undefined1 local_290;
  undefined1 local_28f;
  undefined8 local_28e;
  undefined8 uStack_286;
  undefined8 local_27e;
  undefined8 uStack_276;
  undefined8 local_26e;
  undefined8 uStack_266;
  undefined8 local_25e;
  undefined8 uStack_256;
  undefined8 local_24e;
  undefined8 uStack_246;
  undefined8 local_23e;
  undefined8 uStack_236;
  undefined8 local_22e;
  undefined8 uStack_226;
  undefined8 local_21e;
  undefined8 uStack_216;
  undefined8 local_20e;
  undefined8 uStack_206;
  undefined8 local_1fe;
  undefined8 uStack_1f6;
  undefined8 local_1ee;
  undefined8 uStack_1e6;
  undefined8 local_1de;
  undefined8 uStack_1d6;
  undefined8 uStack_1ce;
  undefined8 uStack_1c6;
  undefined8 local_1be;
  undefined8 uStack_1b6;
  undefined8 uStack_1ae;
  undefined8 uStack_1a6;
  undefined8 local_19e;
  undefined8 uStack_196;
  undefined8 uStack_18e;
  undefined8 uStack_186;
  undefined8 local_17e;
  undefined8 uStack_176;
  undefined8 uStack_16e;
  undefined8 uStack_166;
  undefined8 local_15e;
  undefined8 uStack_156;
  undefined8 uStack_14e;
  undefined8 uStack_146;
  undefined8 local_13e;
  undefined8 uStack_136;
  undefined8 uStack_12e;
  undefined8 uStack_126;
  undefined8 local_11e;
  undefined8 uStack_116;
  undefined8 uStack_10e;
  undefined8 uStack_106;
  undefined8 local_fe;
  undefined8 uStack_f6;
  undefined8 uStack_ee;
  undefined8 uStack_e6;
  undefined8 local_de;
  undefined8 uStack_d6;
  undefined8 uStack_ce;
  undefined8 uStack_c6;
  undefined8 local_be;
  undefined8 uStack_b6;
  undefined8 uStack_ae;
  undefined8 uStack_a6;
  undefined8 local_9e;
  undefined8 uStack_96;
  byte local_8e;
  ulong local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 006d6c58 to 006d6c5f has its CatchHandler @ 006d6ecc */
  plVar4 = (long *)FUN_0068b3fc(0x28);
  plVar4[2] = 0;
  puVar3 = PTR_DAT_01997f38;
  puVar2 = PTR_DAT_01997f30;
  plVar7 = plVar4 + 1;
  *plVar7 = 0;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[3] = (long)(puVar3 + 0x10);
  plVar4[4] = (long)param_1;
  FUN_0192a820(1,plVar7);
  uStack_2d0 = 0;
  local_2d8 = 0;
  uStack_2c0 = 0;
  local_2c8 = 0;
  uStack_2b0 = 0;
  local_2b8 = 0;
  uStack_2a0 = 0;
  local_2a8 = 0;
  local_2e8 = plVar4 + 3;
  local_2e0 = plVar4;
                    /* try { // try from 006d6cbc to 006d6d57 has its CatchHandler @ 006d6ed4 */
  local_298 = localeconv();
  pbVar5 = (byte *)local_298->thousands_sep;
  if (pbVar5 != (byte *)0x0) {
    pbVar5 = (byte *)(ulong)*pbVar5;
  }
  local_290 = SUB81(pbVar5,0);
  pbVar5 = (byte *)local_298->decimal_point;
  if (pbVar5 != (byte *)0x0) {
    pbVar5 = (byte *)(ulong)*pbVar5;
  }
  local_28f = SUB81(pbVar5,0);
  uStack_286 = 0;
  local_28e = 0;
  uStack_276 = 0;
  local_27e = 0;
  uStack_266 = 0;
  local_26e = 0;
  uStack_256 = 0;
  local_25e = 0;
  uStack_246 = 0;
  local_24e = 0;
  uStack_236 = 0;
  local_23e = 0;
  uStack_226 = 0;
  local_22e = 0;
  uStack_216 = 0;
  local_21e = 0;
  uStack_206 = 0;
  local_20e = 0;
  uStack_1f6 = 0;
  local_1fe = 0;
  uStack_1e6 = 0;
  local_1ee = 0;
  uStack_1d6 = 0;
  local_1de = 0;
  uStack_1c6 = 0;
  uStack_1ce = 0;
  uStack_1b6 = 0;
  local_1be = 0;
  uStack_1a6 = 0;
  uStack_1ae = 0;
  uStack_196 = 0;
  local_19e = 0;
  uStack_186 = 0;
  uStack_18e = 0;
  uStack_176 = 0;
  local_17e = 0;
  uStack_166 = 0;
  uStack_16e = 0;
  uStack_156 = 0;
  local_15e = 0;
  uStack_146 = 0;
  uStack_14e = 0;
  uStack_136 = 0;
  local_13e = 0;
  uStack_126 = 0;
  uStack_12e = 0;
  uStack_116 = 0;
  local_11e = 0;
  uStack_106 = 0;
  uStack_10e = 0;
  uStack_f6 = 0;
  local_fe = 0;
  uStack_e6 = 0;
  uStack_ee = 0;
  uStack_d6 = 0;
  local_de = 0;
  uStack_c6 = 0;
  uStack_ce = 0;
  uStack_b6 = 0;
  local_be = 0;
  uStack_a6 = 0;
  uStack_ae = 0;
  uStack_96 = 0;
  local_9e = 0;
  local_8e = param_4;
  local_78 = (long *)FUN_0068b3fc(0x210);
  uStack_80 = _UNK_00414528;
  local_88 = _DAT_00414520;
  lVar6 = (ulong)param_4 * 0x101010101010101;
  local_78[0x3d] = lVar6;
  local_78[0x3c] = lVar6;
  local_78[0x3f] = lVar6;
  local_78[0x3e] = lVar6;
  local_78[0x39] = lVar6;
  local_78[0x38] = lVar6;
  local_78[0x3b] = lVar6;
  local_78[0x3a] = lVar6;
  local_78[0x35] = lVar6;
  local_78[0x34] = lVar6;
  local_78[0x37] = lVar6;
  local_78[0x36] = lVar6;
  local_78[0x31] = lVar6;
  local_78[0x30] = lVar6;
  local_78[0x33] = lVar6;
  local_78[0x32] = lVar6;
  local_78[0x2d] = lVar6;
  local_78[0x2c] = lVar6;
  local_78[0x2f] = lVar6;
  local_78[0x2e] = lVar6;
  local_78[0x29] = lVar6;
  local_78[0x28] = lVar6;
  local_78[0x2b] = lVar6;
  local_78[0x2a] = lVar6;
  local_78[0x25] = lVar6;
  local_78[0x24] = lVar6;
  local_78[0x27] = lVar6;
  local_78[0x26] = lVar6;
  local_78[0x21] = lVar6;
  local_78[0x20] = lVar6;
  local_78[0x23] = lVar6;
  local_78[0x22] = lVar6;
  local_78[0x1d] = lVar6;
  local_78[0x1c] = lVar6;
  local_78[0x1f] = lVar6;
  local_78[0x1e] = lVar6;
  local_78[0x19] = lVar6;
  local_78[0x18] = lVar6;
  local_78[0x1b] = lVar6;
  local_78[0x1a] = lVar6;
  local_78[0x15] = lVar6;
  local_78[0x14] = lVar6;
  local_78[0x17] = lVar6;
  local_78[0x16] = lVar6;
  local_78[0x11] = lVar6;
  local_78[0x10] = lVar6;
  local_78[0x13] = lVar6;
  local_78[0x12] = lVar6;
  local_78[0xd] = lVar6;
  local_78[0xc] = lVar6;
  local_78[0xf] = lVar6;
  local_78[0xe] = lVar6;
  local_78[9] = lVar6;
  local_78[8] = lVar6;
  local_78[0xb] = lVar6;
  local_78[10] = lVar6;
  local_78[5] = lVar6;
  local_78[4] = lVar6;
  local_78[7] = lVar6;
  local_78[6] = lVar6;
  local_78[1] = lVar6;
  *local_78 = lVar6;
  local_78[3] = lVar6;
  local_78[2] = lVar6;
  *(undefined1 *)(local_78 + 0x40) = 0;
  local_70 = param_6;
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (param_3 < 0) {
                    /* try { // try from 006d6e14 to 006d6e2f has its CatchHandler @ 006d6ea4 */
    FUN_006e730c(&local_2e8,param_2,0,param_5 & 1,0,0);
  }
  else {
                    /* try { // try from 006d6dd8 to 006d6df3 has its CatchHandler @ 006d6ea4 */
    FUN_006e730c(&local_2e8,param_2,1,param_5 & 1,param_3,0);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  plVar4 = local_2e0;
  if ((local_2e0 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_2e0 + 1), lVar6 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006d6f40  FUN_006d6f40  size=208

void FUN_006d6f40(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  uVar1 = FUN_0068b3fc(0x18);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 006d7008 to 006d700f has its CatchHandler @ 006d7028 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_006d6fcc;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 006d6fa4 to 006d6fab has its CatchHandler @ 006d7028 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_58 = uVar2 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_006d6fcc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006d6fd0 to 006d6fdb has its CatchHandler @ 006d7010 */
  FUN_0086d604(uVar1,&local_58);
  *param_1 = uVar1;
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 006d71b4  FUN_006d71b4  size=3068

void FUN_006d71b4(long *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  void *pvVar11;
  void *pvVar12;
  long *plVar13;
  code *pcVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  void *pvVar18;
  undefined8 *puVar19;
  size_t __n;
  long lVar20;
  long lVar21;
  undefined1 auVar22 [16];
  void *local_170;
  void *pvStack_168;
  void *local_160;
  long local_158;
  void *pvStack_150;
  void *local_148;
  long lStack_140;
  undefined1 auStack_138 [24];
  byte local_120;
  void *local_110;
  undefined1 local_fc [4];
  long *local_f8;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  long local_c8;
  long *local_c0;
  byte local_b8;
  undefined5 uStack_b7;
  undefined2 uStack_b2;
  byte local_b0;
  undefined5 uStack_af;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  void *local_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  puVar19 = (undefined8 *)PTR_PTR_01997ed0;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    FUN_006e05c4((double)*(float *)(param_1 + 0x36),PTR_PTR_01997ed0,3,
                 "Initialize user profile with scale: {}",0x26);
  }
  FUN_006d8048(&local_170,param_1 + 0x14,param_1 + 0x27);
                    /* try { // try from 006d7234 to 006d723f has its CatchHandler @ 006d7fe0 */
  FUN_00b4df60(&local_b8,(int)param_1[0x36],&local_170);
  lVar10 = CONCAT26(uStack_b2,CONCAT51(uStack_b7,local_b8));
  lVar20 = CONCAT17(uStack_a9,CONCAT16(uStack_aa,CONCAT51(uStack_af,local_b0)));
  local_b8 = 0;
  uStack_b7 = 0;
  uStack_b2 = 0;
  local_b0 = 0;
  uStack_af = 0;
  uStack_aa = 0;
  uStack_a9 = 0;
  plVar16 = (long *)param_1[0x1ba];
  param_1[0x1b9] = lVar10;
  param_1[0x1ba] = lVar20;
  if ((plVar16 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar10 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  plVar16 = (long *)CONCAT17(uStack_a9,CONCAT16(uStack_aa,CONCAT51(uStack_af,local_b0)));
  if ((plVar16 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar10 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
  }
  if (((ulong)local_170 & 1) != 0) {
    free(local_160);
  }
  FUN_006d8048(&local_b8,param_1 + 0x14,param_1 + 0x33);
                    /* try { // try from 006d72b8 to 006d72c3 has its CatchHandler @ 006d7fcc */
  FUN_01911874(&local_170,&local_b8);
                    /* try { // try from 006d72c8 to 006d72cf has its CatchHandler @ 006d7fb4 */
  FUN_006d703c(param_1 + 0xc5,&local_170);
  if (((ulong)local_170 & 1) == 0) {
    if ((local_b8 & 1) == 0) goto LAB_006d72e0;
LAB_006d7450:
    free(local_a8);
    uVar3 = *(uint *)((long)puVar19 + 0x10);
  }
  else {
    free(local_160);
    if ((local_b8 & 1) != 0) goto LAB_006d7450;
LAB_006d72e0:
    uVar3 = *(uint *)((long)puVar19 + 0x10);
  }
  if (2 < (uVar3 & 0xf)) {
    thunk_FUN_01849690(3,*puVar19,*(undefined8 *)((long)puVar19 + 8),
                       "Initialize Hand Profile Data output",0x23);
  }
  pvVar11 = (void *)FUN_0068b3fc(0xda0);
  memset(pvVar11,0,0xda0);
                    /* try { // try from 006d7320 to 006d7327 has its CatchHandler @ 006d7fa8 */
  plVar16 = (long *)FUN_0068b3fc(0x20);
  puVar6 = PTR_DAT_01997f40;
  plVar16[2] = 0;
  plVar16[3] = (long)pvVar11;
  puVar1 = (ulong *)(param_1 + 0x1bb);
  *plVar16 = (long)(puVar6 + 0x10);
  plVar16[1] = 0;
  plVar17 = (long *)param_1[0x1c3];
  param_1[0x1c2] = (long)pvVar11;
  param_1[0x1c3] = (long)plVar16;
  if ((plVar17 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar10 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_01910a4c(plVar17);
  }
  FUN_00b4e590(&local_170,param_1 + 0x254,0,*(undefined1 *)((long)param_1 + 0xeb4));
  pvVar11 = (void *)param_1[0x1bb];
  if (pvVar11 != (void *)0x0) {
    pvVar18 = (void *)param_1[0x1bc];
    pvVar12 = pvVar11;
    if (pvVar18 != pvVar11) {
      do {
        if ((*(byte *)((long)pvVar18 + -0x60) & 1) != 0) {
          free(*(void **)((long)pvVar18 + -0x50));
        }
        plVar16 = *(long **)((long)pvVar18 + -0x68);
        if ((plVar16 == (long *)0x0) ||
           (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar10 != 0)) {
          plVar16 = *(long **)((long)pvVar18 + -200);
        }
        else {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          FUN_01910a4c(plVar16);
          plVar16 = *(long **)((long)pvVar18 + -200);
        }
        if ((plVar16 != (long *)0x0) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar10 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          FUN_01910a4c(plVar16);
        }
        pvVar18 = (void *)((long)pvVar18 + -0x110);
      } while (pvVar11 != pvVar18);
      pvVar12 = (void *)*puVar1;
    }
    param_1[0x1bc] = (long)pvVar11;
    free(pvVar12);
    *puVar1 = 0;
    param_1[0x1bc] = 0;
    param_1[0x1bd] = 0;
  }
  param_1[0x1bc] = (long)pvStack_168;
  *puVar1 = (ulong)local_170;
  param_1[0x1bd] = (long)local_160;
  local_170 = (void *)0x0;
  pvStack_168 = (void *)0x0;
  local_160 = (void *)0x0;
  FUN_006cd108(&local_170);
  if (param_1[0x1bc] - param_1[0x1bb] != 0x440) {
    FUN_006e9e20(0,"Fatal error","Camera number should be 4. Found {} cameras.",0x2c,
                 (param_1[0x1bc] - param_1[0x1bb] >> 4) * -0xf0f0f0f0f0f0f0f);
    goto LAB_006d7da4;
  }
  if (param_1[0x253] != 0) {
    FUN_00b4d260(param_1[0x253],puVar1);
  }
  if ((char)param_1[0x37] == '\0') {
LAB_006d756c:
    uVar3 = *(uint *)((long)puVar19 + 0x10);
  }
  else {
    lVar10 = FUN_0068b3fc(0x240);
    local_c8 = param_1[0x1b9];
    local_c0 = (long *)param_1[0x1ba];
    if (local_c0 != (long *)0x0) {
      FUN_0192a820(1,local_c0 + 1);
    }
                    /* try { // try from 006d74f4 to 006d74ff has its CatchHandler @ 006d7ea0 */
    FUN_00b6194c(lVar10,&local_c8);
                    /* try { // try from 006d7500 to 006d7507 has its CatchHandler @ 006d7e84 */
    plVar16 = (long *)FUN_0068b3fc(0x20);
    puVar6 = PTR_DAT_01997f48;
    plVar16[2] = 0;
    plVar16[3] = lVar10;
    *plVar16 = (long)(puVar6 + 0x10);
    plVar16[1] = 0;
    plVar17 = (long *)param_1[0x244];
    param_1[0x243] = lVar10;
    param_1[0x244] = (long)plVar16;
    if ((plVar17 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar10 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      FUN_01910a4c(plVar17);
    }
    plVar16 = local_c0;
    if ((local_c0 == (long *)0x0) ||
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 != 0)) goto LAB_006d756c;
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_01910a4c(plVar16);
    uVar3 = *(uint *)((long)puVar19 + 0x10);
  }
  if (2 < (uVar3 & 0xf)) {
    bVar7 = (*(byte *)(param_1 + 0x17) & 1) != 0;
    lVar10 = (long)param_1 + 0xb9;
    if (bVar7) {
      lVar10 = param_1[0x19];
    }
    uVar15 = (ulong)(*(byte *)(param_1 + 0x17) >> 1);
    if (bVar7) {
      uVar15 = param_1[0x18];
    }
    uVar2 = (ulong)(*(byte *)(param_1 + 0x1a) >> 1);
    lVar20 = (long)param_1 + 0xd1;
    if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
      uVar2 = param_1[0x1b];
      lVar20 = param_1[0x1c];
    }
    FUN_006ea1d0((double)*(float *)((long)param_1 + 0x10c),(double)*(float *)(param_1 + 0x22),
                 PTR_PTR_01997ed0,3,
                 "[Exposure] Settings: Algorithm {} Mode {}, initial exposure {}, initial gain {}",
                 0x4f,lVar10,uVar15,lVar20,uVar2);
  }
  local_cc[0] = 0;
  local_d0[0] = 0;
  local_d4[0] = (int)param_1[0x1c7] == 3;
  if (param_1[0x270] != 0) {
    if (2 < (*(uint *)((long)puVar19 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*puVar19,*(undefined8 *)((long)puVar19 + 8),
                         "[Exposure] Initializing hand auto exposure algorithm",0x34);
    }
    local_170 = (void *)0x0;
    pvStack_168 = (void *)0x0;
    local_160 = (void *)0x0;
    bVar4 = *(byte *)(param_1 + 0x1e);
    uVar15 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar15 = param_1[0x1f];
    }
                    /* try { // try from 006d7650 to 006d7667 has its CatchHandler @ 006d7dc0 */
    if ((uVar15 == 6) &&
       (iVar8 = FUN_01912414(param_1 + 0x1e,0,0xffffffffffffffff,"median",6), iVar8 == 0)) {
                    /* try { // try from 006d7d08 to 006d7d0f has its CatchHandler @ 006d7db4 */
      plVar17 = (long *)FUN_0068b3fc(0x30);
      plVar17[2] = 0;
      plVar16 = plVar17 + 3;
      *plVar17 = (long)(PTR_DAT_01997f50 + 0x10);
      plVar17[1] = 0;
                    /* try { // try from 006d7d2c to 006d7d3b has its CatchHandler @ 006d7db0 */
      FUN_00e22824(plVar16,0,0);
    }
    else {
                    /* try { // try from 006d766c to 006d7673 has its CatchHandler @ 006d7de0 */
      plVar17 = (long *)FUN_0068b3fc(0x30);
      plVar17[2] = 0;
      plVar16 = plVar17 + 3;
      *plVar17 = (long)(PTR_DAT_01997f50 + 0x10);
      plVar17[1] = 0;
                    /* try { // try from 006d7690 to 006d769f has its CatchHandler @ 006d7dc8 */
      FUN_00e22824(plVar16,1,0);
    }
    lVar10 = (param_1[0x255] - param_1[0x254] >> 3) * -0x7d05f417d05f417d;
    local_b8 = (byte)lVar10;
    uStack_b7 = (undefined5)((ulong)lVar10 >> 8);
    uStack_b2 = (undefined2)((ulong)lVar10 >> 0x30);
                    /* try { // try from 006d76cc to 006d76d3 has its CatchHandler @ 006d7e7c */
    auVar22 = FUN_0068b3fc(0xc0);
    plVar13 = auVar22._0_8_;
                    /* try { // try from 006d76e0 to 006d76eb has its CatchHandler @ 006d7e6c */
    FUN_006ea318(plVar13,auVar22._8_8_,&local_b8,param_1 + 0x26c,local_d0);
    lVar20 = param_1[0x255];
    lVar21 = param_1[0x254];
    local_b8 = 0;
    uStack_b7 = 0;
    uStack_b2 = 0;
    local_b0 = 0;
    uStack_af = 0;
    uStack_aa = 0;
    uStack_a9 = 0;
    local_a8 = (void *)0x0;
    lVar10 = lVar20 - lVar21;
    if (lVar10 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      lVar10 = lVar10 >> 3;
      if ((ulong)(lVar10 * -0x7d05f417d05f417d) >> 0x3e != 0) {
LAB_006d7da4:
                    /* try { // try from 006d7da4 to 006d7dab has its CatchHandler @ 006d7ee4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      __n = lVar10 * 0xbe82fa0be82fa0c;
                    /* try { // try from 006d7734 to 006d773b has its CatchHandler @ 006d7ee4 */
      pvVar11 = (void *)FUN_0068b3fc(__n);
      local_a8 = (void *)((long)pvVar11 + lVar10 * 0xbe82fa0be82fa0c);
      local_b8 = (byte)pvVar11;
      uStack_b7 = (undefined5)((ulong)pvVar11 >> 8);
      uStack_b2 = (undefined2)((ulong)pvVar11 >> 0x30);
      pvVar12 = (void *)(__n + (long)pvVar11);
      memset(pvVar11,0,__n);
      local_b0 = (byte)pvVar12;
      uStack_af = (undefined5)((ulong)pvVar12 >> 8);
      uStack_aa = (undefined1)((ulong)pvVar12 >> 0x30);
      uStack_a9 = (undefined1)((ulong)pvVar12 >> 0x38);
    }
    if (lVar20 != lVar21) {
      lVar10 = 0;
      uVar15 = 0;
      while( true ) {
        *(uint *)((long)pvVar11 + uVar15 * 4) =
             CONCAT22(*(undefined2 *)(lVar21 + lVar10 + 0xb4),
                      *(undefined2 *)(lVar21 + lVar10 + 0xb0));
        lVar21 = param_1[0x254];
        uVar15 = uVar15 + 1;
        if ((ulong)((param_1[0x255] - lVar21 >> 3) * -0x7d05f417d05f417d) <= uVar15) break;
        pvVar11 = (void *)CONCAT26(uStack_b2,CONCAT51(uStack_b7,local_b8));
        lVar10 = lVar10 + 0x158;
      }
    }
    bVar7 = true;
    local_e8 = plVar16;
    local_e0 = plVar17;
    FUN_0192a820(1,plVar17 + 1);
    local_f8 = plVar13 + 4;
    local_f0 = plVar13;
    FUN_0192a820(1,plVar13 + 1);
    bVar4 = *(byte *)(param_1 + 0x17);
    uVar15 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar15 = param_1[0x18];
    }
    if (uVar15 == 6) {
                    /* try { // try from 006d7854 to 006d786f has its CatchHandler @ 006d7dbc */
      iVar8 = FUN_01912414(param_1 + 0x17,0,0xffffffffffffffff,"nimble",6);
      bVar7 = iVar8 != 0;
    }
    local_fc[0] = bVar7;
                    /* try { // try from 006d787c to 006d7883 has its CatchHandler @ 006d7df8 */
    auVar22 = FUN_0068b3fc(0x208);
    lVar10 = auVar22._0_8_;
                    /* try { // try from 006d7894 to 006d78bb has its CatchHandler @ 006d7de8 */
    FUN_006ea484(lVar10,auVar22._8_8_,&local_e8,&local_f8,param_1 + 0x21,(long)param_1 + 0xec,
                 param_1 + 0x1d,local_fc,&local_b8,&local_170,local_cc,local_d4);
    plVar16 = (long *)param_1[0x246];
    param_1[0x245] = lVar10 + 0x18;
    param_1[0x246] = lVar10;
    if ((plVar16 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar10 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_01910a4c(plVar16);
    }
    plVar16 = local_f0;
    puVar19 = (undefined8 *)PTR_PTR_01997ed0;
    if ((local_f0 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar10 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_01910a4c(plVar16);
    }
    plVar16 = local_e0;
    if ((local_e0 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar10 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_01910a4c(plVar16);
    }
    pvVar11 = (void *)CONCAT26(uStack_b2,CONCAT51(uStack_b7,local_b8));
    if (pvVar11 != (void *)0x0) {
      local_b0 = local_b8;
      uStack_af = uStack_b7;
      uStack_aa = (undefined1)uStack_b2;
      uStack_a9 = (undefined1)((ushort)uStack_b2 >> 8);
      free(pvVar11);
    }
    lVar10 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1);
    if (lVar10 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      FUN_01910a4c(plVar13);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1);
    }
    else {
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1);
    }
    if (lVar10 == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      FUN_01910a4c(plVar17);
    }
    if (local_170 != (void *)0x0) {
      pvStack_168 = local_170;
      free(local_170);
    }
  }
  plVar16 = param_1 + 599;
  FUN_00e0eb68(&local_170);
  pvVar11 = (void *)*plVar16;
  if (pvVar11 != (void *)0x0) {
    param_1[600] = (long)pvVar11;
    free(pvVar11);
    *plVar16 = 0;
    param_1[600] = 0;
    param_1[0x259] = 0;
  }
  param_1[600] = (long)pvStack_168;
  *plVar16 = (long)local_170;
  param_1[0x259] = (long)local_160;
  param_1[0x25d] = lStack_140;
  param_1[0x25c] = (long)local_148;
  param_1[0x25b] = (long)pvStack_150;
  param_1[0x25a] = local_158;
  uVar9 = FUN_00b4f184(param_1 + 0x254);
  local_b8 = 0x1a;
  uStack_b7._0_1_ = s_InsideOut_HMD_003b21f3[0];
  uStack_b7._1_1_ = s_InsideOut_HMD_003b21f3[1];
  uStack_b7._2_1_ = s_InsideOut_HMD_003b21f3[2];
  uStack_b7._3_1_ = s_InsideOut_HMD_003b21f3[3];
  uStack_b7._4_1_ = s_InsideOut_HMD_003b21f3[4];
  uStack_b2 = (undefined2)s_InsideOut_HMD_003b21f3._5_3_;
  local_b0 = SUB31(s_InsideOut_HMD_003b21f3._5_3_,2);
  uStack_af._0_1_ = s_InsideOut_HMD_003b21f3[8];
  uStack_af._1_1_ = s_InsideOut_HMD_003b21f3[9];
  uStack_af._2_1_ = s_InsideOut_HMD_003b21f3[10];
  uStack_af._3_1_ = s_InsideOut_HMD_003b21f3[0xb];
  uStack_af._4_1_ = s_InsideOut_HMD_003b21f3[0xc];
  uStack_aa = 0;
                    /* try { // try from 006d7a1c to 006d7a2b has its CatchHandler @ 006d7f98 */
  FUN_00e940d0(&local_170,puVar1,uVar9,&local_b8);
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
                    /* try { // try from 006d7a3c to 006d7a57 has its CatchHandler @ 006d7ff8 */
  FUN_006d58bc(param_1,&local_170);
  FUN_006d3028(param_1,(char)param_1[0x242]);
  if (param_1[2] == 0) {
                    /* try { // try from 006d7d40 to 006d7d5b has its CatchHandler @ 006d8000 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(registry) != nullptr",&DAT_0040e0d9,0);
  }
                    /* try { // try from 006d7a60 to 006d7a73 has its CatchHandler @ 006d7ff4 */
  lVar10 = FUN_006a0d84();
  if (lVar10 == 0) {
                    /* try { // try from 006d7d5c to 006d7d77 has its CatchHandler @ 006d7ffc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(platformServices) != nullptr",&DAT_0040e0d9,0);
  }
  plVar16 = (long *)param_1[0x25f];
  FUN_00b4f6cc(alStack_a0);
                    /* try { // try from 006d7a7c to 006d7a8b has its CatchHandler @ 006d7f64 */
  (**(code **)(*plVar16 + 0x60))(plVar16,alStack_a0);
  if (alStack_a0 == local_80) {
    pcVar14 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_006d7ab4;
    pcVar14 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar14)();
LAB_006d7ab4:
  if ((param_1[0x25f] != 0) &&
     (lVar10 = FUN_019224f4(param_1[0x25f],PTR_DAT_01997f00,PTR_DAT_01997f08,0), lVar10 != 0)) {
    *(undefined1 *)(lVar10 + 0x780) = 0;
  }
  if (2 < (*(uint *)(puVar19 + 2) & 0xf)) {
                    /* try { // try from 006d7af0 to 006d7b03 has its CatchHandler @ 006d7dc4 */
    thunk_FUN_01849690(3,*puVar19,puVar19[1],"Initialized Hand Tracking Pipeline",0x22);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  FUN_006cd108(auStack_138);
  if (pvStack_150 != (void *)0x0) {
    local_148 = pvStack_150;
    free(pvStack_150);
  }
  if (pvStack_168 != (void *)0x0) {
    local_160 = pvStack_168;
    free(pvStack_168);
  }
  (**(code **)(*param_1 + 0xb0))(param_1,param_1 + 0x1b9);
  if (param_1[0x270] != 0) {
    FUN_006cee48((double)*(float *)((long)param_1 + 0x10c),(double)*(float *)(param_1 + 0x22),
                 param_1);
  }
  if ((*(char *)((long)param_1 + 0xedc) != '\0') &&
     (uVar3 = *(uint *)(param_1 + 0x1c7), (uVar3 & 0xfffffffe) == 2)) {
    plVar16 = (long *)FUN_0068b3fc(0x30);
    plVar16[2] = 0;
    *plVar16 = (long)(PTR_DAT_01997f58 + 0x10);
    plVar16[1] = 0;
    *(uint *)(plVar16 + 3) = uVar3;
    *(undefined8 *)((long)plVar16 + 0x1c) = 0;
    *(undefined8 *)((long)plVar16 + 0x22) = 0;
    plVar17 = (long *)param_1[0x2b7];
    param_1[0x2b6] = (long)(plVar16 + 3);
    param_1[0x2b7] = (long)plVar16;
    if ((plVar17 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar10 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      FUN_01910a4c(plVar17);
    }
  }
  *(undefined4 *)(param_1 + 0x263) = 0;
  *(undefined4 *)((long)param_1 + 0x133c) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  lVar10 = FUN_017653d8();
  param_1[0x26a] = (long)((double)lVar10 / 1000000000.0);
  param_1[0x269] = (long)((double)lVar10 / 1000000000.0);
  FUN_00bdfee0(param_1 + 0x27f);
  FUN_00be0668(param_1 + 0x29e);
  for (plVar16 = (long *)param_1[0x2a4]; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
    (**(code **)(*(long *)plVar16[5] + 0x10))();
  }
  if (param_1[0x243] != 0) {
    FUN_00b61b50();
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006d8048  FUN_006d8048  size=200

void FUN_006d8048(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  FUN_01911874(local_68);
                    /* try { // try from 006d8064 to 006d806f has its CatchHandler @ 006d812c */
  FUN_01911874(local_80,param_3);
                    /* try { // try from 006d8070 to 006d807b has its CatchHandler @ 006d8124 */
  FUN_01911874(local_38,local_68);
                    /* try { // try from 006d807c to 006d8093 has its CatchHandler @ 006d813c */
  uVar1 = FUN_0184716c(local_38,local_80);
  FUN_01911874(local_50,uVar1);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 006d80a4 to 006d80af has its CatchHandler @ 006d8110 */
  FUN_01911874(param_1,local_50);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_68[0] & 1) != 0) {
    free(local_58);
    return;
  }
  return;
}


// ==== 006d8188  FUN_006d8188  size=116

void FUN_006d8188(long *param_1)

{
  undefined1 auStack_48 [40];
  
  FUN_01730cb0(auStack_48,"onResume()",1);
                    /* try { // try from 006d81b4 to 006d81bb has its CatchHandler @ 006d81fc */
  FUN_01910b30((long)param_1 + 0x1584);
                    /* try { // try from 006d81c4 to 006d81db has its CatchHandler @ 006d8204 */
  FUN_017292e0(param_1 + 0x2b0,3);
  (**(code **)(*param_1 + 0xe0))(param_1);
  FUN_01910b6c((long)param_1 + 0x1584);
  FUN_01730d9c(auStack_48);
  return;
}


// ==== 006d8220  FUN_006d8220  size=116

void FUN_006d8220(long *param_1)

{
  undefined1 auStack_48 [40];
  
  FUN_01730cb0(auStack_48,"onSuspend()",1);
                    /* try { // try from 006d824c to 006d8253 has its CatchHandler @ 006d8294 */
  FUN_01910b30((long)param_1 + 0x1584);
                    /* try { // try from 006d825c to 006d8273 has its CatchHandler @ 006d829c */
  FUN_017292e0(param_1 + 0x2b0,2);
  (**(code **)(*param_1 + 0xe8))(param_1);
  FUN_01910b6c((long)param_1 + 0x1584);
  FUN_01730d9c(auStack_48);
  return;
}


// ==== 006d82b8  FUN_006d82b8  size=1028

void FUN_006d82b8(long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  
  param_1[0x26b] = (long)&DAT_7fefffffffffffff;
  (**(code **)(*(long *)param_1[0x25f] + 0x40))();
  (**(code **)(*param_1 + 0xd0))(param_1);
  FUN_00bdfee0(param_1 + 0x27f);
  FUN_00be0668(param_1 + 0x29e);
  for (plVar6 = (long *)param_1[0x2a4]; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    (**(code **)(*(long *)plVar6[5] + 0x10))();
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  param_1[0x25f] = 0;
  plVar6 = (long *)param_1[0x260];
  while (plVar6 != param_1 + 0x261) {
    plVar5 = (long *)plVar6[5];
    plVar6[5] = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    plVar5 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar5 = plVar6 + 2;
      bVar2 = *(long **)*plVar5 != plVar6;
      plVar6 = (long *)*plVar5;
      if (bVar2) {
        do {
          lVar3 = *plVar5;
          plVar5 = (long *)(lVar3 + 0x10);
          plVar6 = (long *)*plVar5;
        } while (*plVar6 != lVar3);
      }
    }
    else {
      do {
        plVar6 = plVar5;
        plVar5 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  FUN_006e06c0(param_1 + 0x260,param_1[0x261]);
  param_1[0x260] = (long)(param_1 + 0x261);
  param_1[0x262] = 0;
  param_1[0x261] = 0;
  plVar6 = (long *)param_1[0x246];
  param_1[0x245] = 0;
  param_1[0x246] = 0;
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  if (param_1[0x243] != 0) {
    plVar6 = (long *)param_1[0x244];
    param_1[0x243] = 0;
    param_1[0x244] = 0;
    if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  lVar7 = param_1[0x1bb];
  for (lVar3 = param_1[0x1bc]; lVar3 != lVar7; lVar3 = lVar3 + -0x110) {
    if ((*(byte *)(lVar3 + -0x60) & 1) != 0) {
      free(*(void **)(lVar3 + -0x50));
    }
    plVar6 = *(long **)(lVar3 + -0x68);
    if ((plVar6 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 != 0)
       ) {
      plVar6 = *(long **)(lVar3 + -200);
    }
    else {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      plVar6 = *(long **)(lVar3 + -200);
    }
    if ((plVar6 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  plVar6 = (long *)param_1[0x1ba];
  param_1[0x1bc] = lVar7;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x1c3];
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x2b7];
  param_1[0x2b6] = 0;
  param_1[0x2b7] = 0;
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  *(undefined4 *)((long)param_1 + 0x1284) = 0;
  lVar3 = FUN_017653d8();
  puVar1 = PTR_PTR_01997ed0;
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    dVar9 = (double)param_1[0x26a];
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01997ed0,*(undefined8 *)(PTR_PTR_01997ed0 + 8),
                       "Suspended hand tracking!",0x18);
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      dVar9 = (double)lVar3 / 1000000000.0 - dVar9;
      FUN_006e05c4(dVar9,puVar1,3,"Total session duration = {} seconds",0x23);
      if ((2 < (*(uint *)(puVar1 + 0x10) & 0xf)) &&
         (FUN_006e48d0(puVar1,3,"Total number of frame process in this session = {}",0x32,
                       *(undefined4 *)((long)param_1 + 0x133c)),
         2 < (*(uint *)(puVar1 + 0x10) & 0xf))) {
        dVar8 = (double)NEON_ucvtf((ulong)*(uint *)((long)param_1 + 0x133c));
        FUN_006e05c4(dVar8 / dVar9,PTR_PTR_01997ed0,3,"Estimated session frame rate = {} FPS",0x25);
        return;
      }
    }
  }
  return;
}


// ==== 006d86c0  FUN_006d86c0  size=464

void FUN_006d86c0(long param_1)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  undefined1 auStack_48 [40];
  
  FUN_01730cb0(auStack_48,"onStop()",1);
                    /* try { // try from 006d86ec to 006d86f3 has its CatchHandler @ 006d88a0 */
  FUN_01910b30(param_1 + 0x1584);
                    /* try { // try from 006d86fc to 006d8703 has its CatchHandler @ 006d8890 */
  FUN_017292e0(param_1 + 0x1580,1);
  plVar2 = *(long **)(param_1 + 0xe08);
  *(undefined8 *)(param_1 + 0xe00) = 0;
  *(undefined8 *)(param_1 + 0xe08) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0xdf8);
  *(undefined8 *)(param_1 + 0xdf0) = 0;
  *(undefined8 *)(param_1 + 0xdf8) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x11b8);
  *(undefined8 *)(param_1 + 0x11b0) = 0;
  *(undefined8 *)(param_1 + 0x11b8) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x11d8);
  *(undefined8 *)(param_1 + 0x11d0) = 0;
  *(undefined8 *)(param_1 + 0x11d8) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x11c8);
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  *(undefined8 *)(param_1 + 0x11c8) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x11e8);
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  *(undefined8 *)(param_1 + 0x11e8) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  __ptr = *(void **)(param_1 + 0x13f0);
  *(undefined8 *)(param_1 + 0x13f0) = 0;
  if (__ptr != (void *)0x0) {
    FUN_0086d668(__ptr);
    free(__ptr);
  }
  FUN_01910b6c(param_1 + 0x1584);
  FUN_01730d9c(auStack_48);
  return;
}


// ==== 006d88b4  FUN_006d88b4  size=220

void FUN_006d88b4(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_48 [40];
  
  FUN_01730cb0(auStack_48,"onDestroy()",1);
                    /* try { // try from 006d88e0 to 006d88e7 has its CatchHandler @ 006d8994 */
  FUN_01910b30(param_1 + 0x1584);
                    /* try { // try from 006d88f0 to 006d88f7 has its CatchHandler @ 006d8990 */
  FUN_017292e0(param_1 + 0x1580,0);
  if (*(long *)(param_1 + 0x10) != 0) {
                    /* try { // try from 006d8900 to 006d8913 has its CatchHandler @ 006d899c */
    lVar1 = FUN_006a0b7c();
    if ((lVar1 != 0) && (*(long *)(param_1 + 0x1240) != 0)) {
      FUN_010117a0();
    }
    plVar2 = *(long **)(param_1 + 0x1248);
    *(undefined8 *)(param_1 + 0x1240) = 0;
    *(undefined8 *)(param_1 + 0x1248) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
                    /* try { // try from 006d894c to 006d8953 has its CatchHandler @ 006d899c */
    FUN_006d3c34(param_1);
    FUN_01910b6c(param_1 + 0x1584);
    FUN_01730d9c(auStack_48);
    return;
  }
                    /* try { // try from 006d8974 to 006d898f has its CatchHandler @ 006d89a0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(registry) != nullptr",&DAT_0040e0d9,0);
}


// ==== 006d89bc  FUN_006d89bc  size=92

void FUN_006d89bc(undefined8 param_1,FILE *param_2)

{
  char *__s;
  byte local_38 [16];
  char *local_28;
  
  FUN_006d8a18(local_38,param_1,0xffffffff);
  __s = (char *)((ulong)local_38 | 1);
  if ((local_38[0] & 1) != 0) {
    __s = local_28;
  }
  fputs(__s,param_2);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 006d9f18  FUN_006d9f18  size=356

void FUN_006d9f18(long param_1,long *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar2 = *(byte *)(param_1 + 0xb8);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0xc0);
  }
                    /* try { // try from 006d9f54 to 006d9f6b has its CatchHandler @ 006da07c */
  if ((uVar1 != 6) ||
     (iVar5 = FUN_01912414((byte *)(param_1 + 0xb8),0,0xffffffffffffffff,"nimble",6), iVar5 != 0)) {
    uVar6 = 0;
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return;
    }
    goto LAB_006da078;
  }
  if (2 < (*(uint *)(PTR_PTR_01997ed0 + 0x10) & 0xf)) {
    uVar1 = (ulong)(*(byte *)(param_1 + 0xd0) >> 1);
    lVar4 = param_1 + 0xd1;
    if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0xd8);
      lVar4 = *(long *)(param_1 + 0xe0);
    }
    FUN_0069cf20(PTR_PTR_01997ed0,3,"[Exposure] \"nimble\" algorithm with \"{}\" mode is enabled",
                 0x37,lVar4,uVar1);
  }
  plVar7 = (long *)param_2[4];
  if (plVar7 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar7) {
    local_40 = alStack_60;
    (**(code **)(*plVar7 + 0x18))(plVar7,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_006ea66c(alStack_60,param_1 + 0x1360);
  if (alStack_60 == local_40) {
    pcVar8 = *(code **)(*local_40 + 0x20);
LAB_006da060:
    (*pcVar8)();
  }
  else if (local_40 != (long *)0x0) {
    pcVar8 = *(code **)(*local_40 + 0x28);
    goto LAB_006da060;
  }
  uVar6 = 1;
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
LAB_006da078:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 006da080  FUN_006da080  size=116

void FUN_006da080(long param_1)

{
  long *plVar1;
  undefined1 auStack_d98 [2352];
  undefined1 auStack_468 [1096];
  undefined8 local_18;
  
  if (*(long *)(param_1 + 0x13b0) != 0) {
    FUN_00b4dba8(auStack_468,*(undefined4 *)(*(long *)(param_1 + 0xdc8) + 0xbd8));
    local_18 = 0;
    FUN_00b4dbf4(auStack_d98,*(undefined1 *)(param_1 + 0x1210),&local_18);
    plVar1 = *(long **)(param_1 + 0x13b0);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    (**(code **)(*plVar1 + 0x30))(plVar1,auStack_468,auStack_d98);
  }
  return;
}


// ==== 006da0f4  FUN_006da0f4  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006da0f4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411118;
  uVar6 = _DAT_00411110;
  uVar5 = s___program_data_runtime_common_de_0039594c._31_8_;
  uVar4 = s___program_data_runtime_common_de_0039594c._23_8_;
  uVar3 = s___program_data_runtime_common_de_0039594c._15_8_;
  uVar2 = CONCAT53(s___program_data_runtime_common_de_0039594c._47_5_,
                   s___program_data_runtime_common_de_0039594c._44_3_);
  uVar1 = CONCAT35(s___program_data_runtime_common_de_0039594c._44_3_,
                   s___program_data_runtime_common_de_0039594c._39_5_);
  param_1[2] = pcVar9;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  *(undefined8 *)(pcVar9 + 0x1d) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar4;
  *(undefined8 *)pcVar9 = uVar3;
  *(undefined8 *)(pcVar9 + 0x18) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = uVar5;
  pcVar9[0x25] = '\0';
                    /* try { // try from 006da138 to 006da13f has its CatchHandler @ 006da290 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00411928;
  uVar5 = _DAT_00411920;
  uVar4 = s_runtime_common_defaultfbx_L_msgp_003959a5._24_8_;
  uVar3 = s_runtime_common_defaultfbx_L_msgp_003959a5._16_8_;
  uVar2 = s_runtime_common_defaultfbx_L_msgp_003959a5._8_8_;
  uVar1 = s_runtime_common_defaultfbx_L_msgp_003959a5._0_8_;
  param_1[5] = pcVar9;
  param_1[4] = uVar6;
  param_1[3] = uVar5;
  pcVar9[0x1f] = 'p';
  pcVar9[0x20] = 'a';
  pcVar9[0x21] = 'c';
  pcVar9[0x22] = 'k';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x23] = '\0';
                    /* try { // try from 006da174 to 006da17b has its CatchHandler @ 006da270 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_runtime_common_defaultfbx_R_msgp_00395981._24_8_;
  uVar3 = s_runtime_common_defaultfbx_R_msgp_00395981._16_8_;
  uVar2 = s_runtime_common_defaultfbx_R_msgp_00395981._8_8_;
  uVar1 = s_runtime_common_defaultfbx_R_msgp_00395981._0_8_;
  param_1[8] = pcVar9;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  pcVar9[0x1f] = 'p';
  pcVar9[0x20] = 'a';
  pcVar9[0x21] = 'c';
  pcVar9[0x22] = 'k';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x23] = '\0';
                    /* try { // try from 006da1a0 to 006da1a7 has its CatchHandler @ 006da258 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_004144e8;
  uVar7 = _DAT_004144e0;
  uVar6 = s__vision_handtracking_Personaliza_0038e8b1._39_8_;
  uVar5 = s__vision_handtracking_Personaliza_0038e8b1._16_8_;
  uVar4 = s__vision_handtracking_Personaliza_0038e8b1._8_8_;
  uVar3 = s__vision_handtracking_Personaliza_0038e8b1._0_8_;
  uVar2 = CONCAT71(s__vision_handtracking_Personaliza_0038e8b1._32_7_,
                   s__vision_handtracking_Personaliza_0038e8b1[0x1f]);
  uVar1 = CONCAT17(s__vision_handtracking_Personaliza_0038e8b1[0x1f],
                   s__vision_handtracking_Personaliza_0038e8b1._24_7_);
  param_1[0xb] = pcVar9;
  param_1[10] = uVar8;
  param_1[9] = uVar7;
  *(undefined8 *)(pcVar9 + 0x27) = uVar6;
  *(undefined8 *)(pcVar9 + 0x1f) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar4;
  *(undefined8 *)pcVar9 = uVar3;
  *(undefined8 *)(pcVar9 + 0x18) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = uVar5;
  pcVar9[0x2f] = '\0';
                    /* try { // try from 006da1dc to 006da1e3 has its CatchHandler @ 006da228 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_runtime_common_defaultfbx_restSk_0039591c._16_8_;
  uVar4 = s_runtime_common_defaultfbx_restSk_0039591c._8_8_;
  uVar3 = s_runtime_common_defaultfbx_restSk_0039591c._0_8_;
  uVar1 = CONCAT17(s_runtime_common_defaultfbx_restSk_0039591c[0x1f],
                   s_runtime_common_defaultfbx_restSk_0039591c._24_7_);
  param_1[0xd] = uVar8;
  param_1[0xc] = uVar7;
  uVar6 = s_runtime_common_defaultfbx_restSk_0039591c._39_8_;
  uVar2 = CONCAT71(s_runtime_common_defaultfbx_restSk_0039591c._32_7_,
                   s_runtime_common_defaultfbx_restSk_0039591c[0x1f]);
  param_1[0xe] = pcVar9;
  pcVar9[0x2f] = '\0';
  *(undefined8 *)(pcVar9 + 0x27) = uVar6;
  *(undefined8 *)(pcVar9 + 0x1f) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar4;
  *(undefined8 *)pcVar9 = uVar3;
  *(undefined8 *)(pcVar9 + 0x18) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0xf) = 0x3f3d70a4;
  return;
}


// ==== 006da2ac  FUN_006da2ac  size=180

void FUN_006da2ac(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x90] & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x60];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x60];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 006da360  FUN_006da360  size=156

void FUN_006da360(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x80] & 1) == 0) {
    bVar1 = param_1[0x68];
  }
  else {
    free(*(void **)(param_1 + 0x90));
    bVar1 = param_1[0x68];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x50];
  }
  else {
    free(*(void **)(param_1 + 0x78));
    bVar1 = param_1[0x50];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x38];
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = param_1[0x38];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x20];
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = param_1[0x20];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 006da8e8  FUN_006da8e8  size=608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006da8e8(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  byte local_60;
  undefined6 uStack_5f;
  char cStack_59;
  char cStack_58;
  undefined6 uStack_57;
  char cStack_51;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  
  local_60 = 0x1c;
  uStack_5f = s_force_load_jlp_0038d355._0_6_;
  cStack_59 = (char)s_force_load_jlp_0038d355._6_2_;
  cStack_58 = SUB21(s_force_load_jlp_0038d355._6_2_,1);
  uStack_57 = s_force_load_jlp_0038d355._8_6_;
  cStack_51 = 0;
                    /* try { // try from 006da924 to 006da92b has its CatchHandler @ 006dac14 */
  FUN_01911874(param_1,&local_60);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  local_60 = 0x28;
  uStack_4c = 0x65;
  uStack_57 = (undefined6)s_enable_memory_bridge_003a3607._8_8_;
  cStack_51 = SUB81(s_enable_memory_bridge_003a3607._8_8_,6);
  uStack_50._0_1_ = SUB81(s_enable_memory_bridge_003a3607._8_8_,7);
  uStack_50 = CONCAT31(0x676469,(char)uStack_50);
  uStack_5f = (undefined6)s_enable_memory_bridge_003a3607._0_8_;
  cStack_59 = SUB81(s_enable_memory_bridge_003a3607._0_8_,6);
  cStack_58 = SUB81(s_enable_memory_bridge_003a3607._0_8_,7);
  uStack_4b = 0;
                    /* try { // try from 006da97c to 006da987 has its CatchHandler @ 006dac00 */
  FUN_01911874(param_1 + 0x28,&local_60);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x44) = 1;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  local_60 = 0x26;
  uStack_57 = (undefined6)s_mg_enable_left_hand_003a6b17._8_8_;
  cStack_51 = SUB81(s_mg_enable_left_hand_003a6b17._8_8_,6);
  uStack_50._0_1_ = SUB81(s_mg_enable_left_hand_003a6b17._8_8_,7);
  uStack_50 = CONCAT31(0x646e61,(char)uStack_50);
  uStack_5f = (undefined6)s_mg_enable_left_hand_003a6b17._0_8_;
  cStack_59 = SUB81(s_mg_enable_left_hand_003a6b17._0_8_,6);
  cStack_58 = SUB81(s_mg_enable_left_hand_003a6b17._0_8_,7);
  uStack_4c = 0;
                    /* try { // try from 006da9d8 to 006da9e3 has its CatchHandler @ 006dabec */
  FUN_01911874(param_1 + 0x50,&local_60);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x74) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  local_60 = 0x28;
  uStack_4c = 100;
  uStack_57 = (undefined6)s_mg_enable_right_hand_003a6a26._8_8_;
  cStack_51 = SUB81(s_mg_enable_right_hand_003a6a26._8_8_,6);
  uStack_50._0_1_ = SUB81(s_mg_enable_right_hand_003a6a26._8_8_,7);
  uStack_50 = CONCAT31(0x6e6168,(char)uStack_50);
  uStack_5f = (undefined6)s_mg_enable_right_hand_003a6a26._0_8_;
  cStack_59 = SUB81(s_mg_enable_right_hand_003a6a26._0_8_,6);
  cStack_58 = SUB81(s_mg_enable_right_hand_003a6a26._0_8_,7);
  uStack_4b = 0;
                    /* try { // try from 006daa34 to 006daa3f has its CatchHandler @ 006daba0 */
  FUN_01911874(param_1 + 0x78,&local_60);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
                    /* try { // try from 006daa64 to 006daa6b has its CatchHandler @ 006dab8c */
  pcVar7 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_mg_receptive_field_high_003966ef._0_8_;
  uVar1 = CONCAT17(s_mg_receptive_field_high_003966ef[0xf],s_mg_receptive_field_high_003966ef._8_7_)
  ;
  uStack_50 = SUB84(pcVar7,0);
  uStack_4c = (undefined1)((ulong)pcVar7 >> 0x20);
  uStack_4b = (undefined1)((ulong)pcVar7 >> 0x28);
  uStack_4a = (undefined2)((ulong)pcVar7 >> 0x30);
  cStack_58 = (char)_UNK_00413c88;
  uStack_57 = (undefined6)((ulong)_UNK_00413c88 >> 8);
  cStack_51 = (char)((ulong)_UNK_00413c88 >> 0x38);
  local_60 = (byte)_DAT_00413c80;
  uStack_5f = (undefined6)((ulong)_DAT_00413c80 >> 8);
  cStack_59 = (char)((ulong)_DAT_00413c80 >> 0x38);
  *(ulong *)(pcVar7 + 0xf) =
       CONCAT71(s_mg_receptive_field_high_003966ef._16_7_,s_mg_receptive_field_high_003966ef[0xf]);
  *(undefined8 *)(pcVar7 + 8) = uVar1;
  *(undefined8 *)pcVar7 = uVar2;
  pcVar7[0x17] = '\0';
                    /* try { // try from 006daa9c to 006daaa7 has its CatchHandler @ 006dab74 */
  FUN_01911874(param_1 + 0xa0,&local_60);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 1;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
                    /* try { // try from 006daacc to 006daad3 has its CatchHandler @ 006dab60 */
  pcVar7 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_0040ef28;
  uVar5 = _DAT_0040ef20;
  uVar4 = s_force_low_exposure_always_003780c1._17_8_;
  uVar3 = s_force_low_exposure_always_003780c1._0_8_;
  uVar2 = CONCAT17(s_force_low_exposure_always_003780c1[0x10],
                   s_force_low_exposure_always_003780c1._9_7_);
  uVar1 = CONCAT71(s_force_low_exposure_always_003780c1._9_7_,
                   s_force_low_exposure_always_003780c1[8]);
  uStack_50 = SUB84(pcVar7,0);
  uStack_4c = (undefined1)((ulong)pcVar7 >> 0x20);
  uStack_4b = (undefined1)((ulong)pcVar7 >> 0x28);
  uStack_4a = (undefined2)((ulong)pcVar7 >> 0x30);
  pcVar7[0x19] = '\0';
  *(undefined8 *)(pcVar7 + 0x11) = uVar4;
  *(undefined8 *)(pcVar7 + 9) = uVar2;
  *(undefined8 *)(pcVar7 + 8) = uVar1;
  *(undefined8 *)pcVar7 = uVar3;
  cStack_58 = (char)uVar6;
  uStack_57 = (undefined6)((ulong)uVar6 >> 8);
  cStack_51 = (char)((ulong)uVar6 >> 0x38);
  local_60 = (byte)uVar5;
  uStack_5f = (undefined6)((ulong)uVar5 >> 8);
  cStack_59 = (char)((ulong)uVar5 >> 0x38);
                    /* try { // try from 006dab04 to 006dab0b has its CatchHandler @ 006dab48 */
  FUN_01911874(param_1 + 200,&local_60);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe4) = 1;
  *(undefined1 *)(param_1 + 0xec) = 0;
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  return;
}


// ==== 006dafa8  FUN_006dafa8  size=156

void FUN_006dafa8(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[200] & 1) == 0) {
    bVar1 = param_1[0xa0];
  }
  else {
    free(*(void **)(param_1 + 0xd8));
    bVar1 = param_1[0xa0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xb0));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x50];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x50];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x28];
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = param_1[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 006db044  FUN_006db044  size=228

void FUN_006db044(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x140] & 1) == 0) {
    bVar1 = param_1[0x118];
  }
  else {
    free(*(void **)(param_1 + 0x150));
    bVar1 = param_1[0x118];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xf0];
  }
  else {
    free(*(void **)(param_1 + 0x128));
    bVar1 = param_1[0xf0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[200];
  }
  else {
    free(*(void **)(param_1 + 0x100));
    bVar1 = param_1[200];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xa0];
  }
  else {
    free(*(void **)(param_1 + 0xd8));
    bVar1 = param_1[0xa0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xb0));
    bVar1 = param_1[0x78];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x50];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x50];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x28];
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = param_1[0x28];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 006db128  FUN_006db128  size=24

void FUN_006db128(void *param_1)

{
  FUN_006cd02c();
  free(param_1);
  return;
}


// ==== 006dbd40  FUN_006dbd40  size=180

void FUN_006dbd40(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x1b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x18];
  if (pvVar1 != (void *)0x0) {
    param_1[0x19] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x15];
  if (pvVar1 != (void *)0x0) {
    param_1[0x16] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 006dc418  FUN_006dc418  size=316

void FUN_006dc418(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  FUN_01912ccc(local_78,"[json.exception.",param_2);
                    /* try { // try from 006dc440 to 006dc44f has its CatchHandler @ 006dc5d4 */
  puVar3 = (ulong *)FUN_01912694(local_78,".");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 006dc468 to 006dc477 has its CatchHandler @ 006dc5b4 */
  FUN_019131c0(local_90,param_3);
  uVar1 = (ulong)(local_90[0] >> 1);
  pvVar2 = (void *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
    pvVar2 = local_80;
  }
                    /* try { // try from 006dc494 to 006dc49b has its CatchHandler @ 006dc594 */
  puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 006dc4b4 to 006dc4c3 has its CatchHandler @ 006dc554 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,"] ");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78[0] & 1) == 0) {
    return;
  }
  free(local_68);
  return;
}


// ==== 006dcc48  FUN_006dcc48  size=360

void FUN_006dcc48(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 3;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x7fffffffffffffe < (ulong)(lVar2 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 4);
  }
  lVar7 = lVar2 + lVar7 * 0x10;
                    /* try { // try from 006dccc0 to 006dcccb has its CatchHandler @ 006dcdb0 */
  FUN_006dcdc8(lVar7,*param_2,0);
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x10;
  if (pvVar8 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0x10;
    param_1[2] = lVar2;
  }
  else {
    lVar4 = 0;
    do {
      lVar5 = lVar4 + -0x10;
      *(undefined8 *)(lVar7 + lVar4 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar4 + -0x10);
      *(undefined8 *)(lVar7 + lVar4 + -8) = *(undefined8 *)((long)pvVar8 + lVar4 + -8);
      *(undefined8 *)((long)pvVar8 + lVar4 + -0x10) = 0;
      *(undefined8 *)((long)pvVar8 + lVar4 + -8) = 0;
      lVar4 = lVar5;
    } while ((long)__ptr - (long)pvVar8 != lVar5);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = lVar7 + lVar5;
    param_1[1] = lVar7 + 0x10;
    param_1[2] = lVar2;
    while (pvVar8 != __ptr) {
      plVar6 = *(long **)((long)pvVar8 + -8);
      pvVar8 = (void *)((long)pvVar8 + -0x10);
      if ((plVar6 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 006dcdc8  FUN_006dcdc8  size=64

void FUN_006dcdc8(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  
  *param_1 = param_2;
                    /* try { // try from 006dcddc to 006dcde3 has its CatchHandler @ 006dce08 */
  plVar2 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_01997fc0;
  plVar2[2] = 0;
  plVar2[3] = param_2;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = 0;
  param_1[1] = (long)plVar2;
  return;
}


// ==== 006dce6c  FUN_006dce6c  size=120

void FUN_006dce6c(long param_1)

{
  long *__ptr;
  void *__ptr_00;
  
  __ptr = *(long **)(param_1 + 0x18);
  if (__ptr != (long *)0x0) {
    *__ptr = (long)(PTR_DAT_01997fc8 + 0x10);
    FUN_006dcf2c(__ptr + 0xd);
    FUN_01910d74(__ptr + 6);
    __ptr_00 = (void *)__ptr[5];
    __ptr[5] = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_006dd098(__ptr_00);
      free(__ptr_00);
    }
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 006dcee4  FUN_006dcee4  size=72

long FUN_006dcee4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN8coretec_01997fd0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN8coretec_01997fd0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 006dcf2c  FUN_006dcf2c  size=364

void FUN_006dcf2c(byte *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  
  puVar2 = (undefined8 *)*(void **)(param_1 + 0xb8);
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)puVar2[5];
    pvVar4 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      puVar2[6] = pvVar3;
      free(pvVar3);
    }
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar4;
  }
  pvVar3 = *(void **)(param_1 + 0xa8);
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)*(void **)(param_1 + 0x90);
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x80);
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)*(void **)(param_1 + 0x68);
  while (puVar2 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = (undefined8 *)pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x58);
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (undefined8 *)*(void **)(param_1 + 0x40);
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
  pvVar3 = *(void **)(param_1 + 0x30);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


// ==== 006dd098  FUN_006dd098  size=3148

void FUN_006dd098(long param_1)

{
  byte bVar1;
  void *pvVar2;
  long *plVar3;
  byte *pbVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined1 auStack_38 [8];
  
  pbVar6 = *(byte **)(param_1 + 0x1468);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1470);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1468);
    }
    *(byte **)(param_1 + 0x1470) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1450);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1458);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1450);
    }
    *(byte **)(param_1 + 0x1458) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1438);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1440);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1438);
    }
    *(byte **)(param_1 + 0x1440) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1420);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1428);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1420);
    }
    *(byte **)(param_1 + 0x1428) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1408);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1410);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1408);
    }
    *(byte **)(param_1 + 0x1410) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x13f0);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x13f8);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x13f0);
    }
    *(byte **)(param_1 + 0x13f8) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x13d8);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x13e0);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x13d8);
    }
    *(byte **)(param_1 + 0x13e0) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x13c0);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x13c8);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x13c0);
    }
    *(byte **)(param_1 + 0x13c8) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x13a8);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x13b0);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x13a8);
    }
    *(byte **)(param_1 + 0x13b0) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1390);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1398);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1390);
    }
    *(byte **)(param_1 + 0x1398) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1378);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1380);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1378);
    }
    *(byte **)(param_1 + 0x1380) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1360);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1368);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1360);
    }
    *(byte **)(param_1 + 0x1368) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1348);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1350);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1348);
    }
    *(byte **)(param_1 + 0x1350) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1330);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1338);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1330);
    }
    *(byte **)(param_1 + 0x1338) = pbVar6;
    free(pbVar8);
  }
  pbVar6 = *(byte **)(param_1 + 0x1318);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x1320);
    pbVar8 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar8 = pbVar4 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x1318);
    }
    *(byte **)(param_1 + 0x1320) = pbVar6;
    free(pbVar8);
  }
  puVar7 = (undefined8 *)*(void **)(param_1 + 0x1300);
  while (puVar7 != (undefined8 *)0x0) {
    plVar3 = (long *)puVar7[10];
    pvVar2 = (void *)*puVar7;
    if (puVar7 + 6 == plVar3) {
      pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_006dd5d4:
      (*pcVar5)();
    }
    else if (plVar3 != (long *)0x0) {
      pcVar5 = *(code **)(*plVar3 + 0x28);
      goto LAB_006dd5d4;
    }
    if ((*(byte *)(puVar7 + 2) & 1) != 0) {
      free((void *)puVar7[4]);
    }
    free(puVar7);
    puVar7 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x12f0);
  *(undefined8 *)(param_1 + 0x12f0) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x12d8) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x12c0);
  }
  else {
    free(*(void **)(param_1 + 0x12e8));
    bVar1 = *(byte *)(param_1 + 0x12c0);
  }
  if ((bVar1 & 1) == 0) {
    puVar7 = *(undefined8 **)(param_1 + 0x12a8);
  }
  else {
    free(*(void **)(param_1 + 0x12d0));
    puVar7 = *(undefined8 **)(param_1 + 0x12a8);
  }
  while (puVar7 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar7;
    if (*(uint *)(puVar7 + 0x83) != 0xffffffff) {
                    /* try { // try from 006dd644 to 006dd64b has its CatchHandler @ 006ddce4 */
      (*(code *)(&PTR_FUN_0192f1a0)[*(uint *)(puVar7 + 0x83)])(auStack_38,puVar7 + 5);
    }
    *(undefined4 *)(puVar7 + 0x83) = 0xffffffff;
    if ((*(byte *)(puVar7 + 2) & 1) != 0) {
      free((void *)puVar7[4]);
    }
    free(puVar7);
    puVar7 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x1298);
  *(undefined8 *)(param_1 + 0x1298) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar7 = (undefined8 *)*(void **)(param_1 + 0x1280);
  do {
    if (puVar7 == (undefined8 *)0x0) {
      pvVar2 = *(void **)(param_1 + 0x1270);
      *(undefined8 *)(param_1 + 0x1270) = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1258);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1260) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1228);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1230) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x11f8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1200) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x11c8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x11d0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1198);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x11a0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1168);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1170) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1138);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1140) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1108);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1110) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x10d8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x10e0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x10a8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x10b0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1078);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1080) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1048);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1050) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1018);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1020) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xfe8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xff0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xfb8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xfc0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xf88);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xf90) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xf58);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xf60) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xf28);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xf30) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xef8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xf00) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xec8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xed0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xe98);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xea0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xe68);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xe70) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xe38);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xe40) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xe08);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xe10) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xdd8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xde0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xda8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xdb0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xd78);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xd80) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xd48);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xd50) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xd18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xd20) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xce8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xcf0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xcb8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xcc0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xc88);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xc90) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xc58);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xc60) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xc28);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xc30) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xbf8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xc00) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xbc8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xbd0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xb98);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xba0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xb68);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xb70) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xb38);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xb40) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xb08);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xb10) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xad8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xae0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xaa8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xab0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xa78);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xa80) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xa48);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xa50) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xa18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xa20) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x9e8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x9f0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x9b8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x9c0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x988);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x990) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x958);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x960) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x928);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x930) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x8f8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x900) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x8c8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x8d0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x868);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x870) = pvVar2;
        free(pvVar2);
      }
      FUN_0068d540(param_1 + 0x838,*(undefined8 *)(param_1 + 0x840));
      FUN_0068d540(param_1 + 0x820,*(undefined8 *)(param_1 + 0x828));
      pvVar2 = *(void **)(param_1 + 0x800);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x808) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 2000);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x7d8) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x7a0);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x7a8) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x770);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x778) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x720);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x728) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x6f0);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x6f8) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x6c0);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x6c8) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x668);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x670) = pvVar2;
        free(pvVar2);
      }
      FUN_006ddce8(param_1 + 0x470);
      pvVar2 = *(void **)(param_1 + 0x458);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x460) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x428);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x430) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x3f8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x400) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x3c8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x3d0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x398);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x3a0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x368);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x370) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x338);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x340) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x308);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x310) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x2d8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x2e0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x2a8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x2b0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x278);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x280) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x248);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x250) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x218);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x220) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x200);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x208) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1e8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1f0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x1d0);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x1d8) = pvVar2;
        free(pvVar2);
      }
      puVar7 = (undefined8 *)*(void **)(param_1 + 0x1b8);
      while (puVar7 != (undefined8 *)0x0) {
        pvVar2 = (void *)*puVar7;
        if ((*(byte *)(puVar7 + 2) & 1) != 0) {
          free((void *)puVar7[4]);
        }
        free(puVar7);
        puVar7 = (undefined8 *)pvVar2;
      }
      pvVar2 = *(void **)(param_1 + 0x1a8);
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      puVar7 = (undefined8 *)*(void **)(param_1 + 400);
      while (puVar7 != (undefined8 *)0x0) {
        pvVar2 = (void *)*puVar7;
        if ((*(byte *)(puVar7 + 2) & 1) != 0) {
          free((void *)puVar7[4]);
        }
        free(puVar7);
        puVar7 = (undefined8 *)pvVar2;
      }
      pvVar2 = *(void **)(param_1 + 0x180);
      *(undefined8 *)(param_1 + 0x180) = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x168);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x170) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x138);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x140) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x108);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x110) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xd8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xe0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0xa8);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0xb0) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x78);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x80) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x48);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x50) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)(param_1 + 0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x20) = pvVar2;
        free(pvVar2);
      }
      return;
    }
    plVar3 = (long *)puVar7[10];
    pvVar2 = (void *)*puVar7;
    if (puVar7 + 6 == plVar3) {
      pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_006ddc7c:
      (*pcVar5)();
    }
    else if (plVar3 != (long *)0x0) {
      pcVar5 = *(code **)(*plVar3 + 0x28);
      goto LAB_006ddc7c;
    }
    if ((*(byte *)(puVar7 + 2) & 1) != 0) {
      free((void *)puVar7[4]);
    }
    free(puVar7);
    puVar7 = (undefined8 *)pvVar2;
  } while( true );
}


// ==== 006ddce8  FUN_006ddce8  size=180

void FUN_006ddce8(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x1c8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1d0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x198);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x138);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x140) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x108);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x110) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xd8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xe0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x78);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x80) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x48);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x50) = pvVar1;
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


// ==== 006de0d4  FUN_006de0d4  size=596

byte * FUN_006de0d4(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)((long)param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  if ((param_1[0x28] & 1) != 0) {
    free(*(void **)(param_1 + 0x38));
  }
  uVar2 = param_2[6];
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined2 *)(param_2 + 5) = 0;
  uVar1 = param_2[8];
  *(undefined8 *)(param_1 + 0x45) = *(undefined8 *)((long)param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  if ((param_1[0x50] & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined2 *)(param_2 + 10) = 0;
  uVar1 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x6d) = *(undefined8 *)((long)param_2 + 0x6d);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  if ((param_1[0x78] & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  uVar2 = param_2[0x10];
  uVar1 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x88) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  *(undefined2 *)(param_2 + 0xf) = 0;
  uVar1 = param_2[0x12];
  *(undefined8 *)(param_1 + 0x95) = *(undefined8 *)((long)param_2 + 0x95);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  if ((param_1[0xa0] & 1) != 0) {
    free(*(void **)(param_1 + 0xb0));
  }
  uVar2 = param_2[0x15];
  uVar1 = param_2[0x14];
  *(undefined8 *)(param_1 + 0xb0) = param_2[0x16];
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined2 *)(param_2 + 0x14) = 0;
  uVar1 = param_2[0x17];
  *(undefined8 *)(param_1 + 0xbd) = *(undefined8 *)((long)param_2 + 0xbd);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  if ((param_1[200] & 1) != 0) {
    free(*(void **)(param_1 + 0xd8));
  }
  uVar2 = param_2[0x1a];
  uVar1 = param_2[0x19];
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x1b];
  *(undefined8 *)(param_1 + 0xd0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar1;
  *(undefined2 *)(param_2 + 0x19) = 0;
  uVar1 = param_2[0x1c];
  *(undefined8 *)(param_1 + 0xe5) = *(undefined8 *)((long)param_2 + 0xe5);
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  if ((param_1[0xf0] & 1) != 0) {
    free(*(void **)(param_1 + 0x100));
  }
  uVar2 = param_2[0x1f];
  uVar1 = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x100) = param_2[0x20];
  *(undefined8 *)(param_1 + 0xf8) = uVar2;
  *(undefined8 *)(param_1 + 0xf0) = uVar1;
  *(undefined2 *)(param_2 + 0x1e) = 0;
  uVar1 = param_2[0x21];
  *(undefined8 *)(param_1 + 0x10d) = *(undefined8 *)((long)param_2 + 0x10d);
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  if ((param_1[0x118] & 1) != 0) {
    free(*(void **)(param_1 + 0x128));
  }
  uVar2 = param_2[0x24];
  uVar1 = param_2[0x23];
  *(undefined8 *)(param_1 + 0x128) = param_2[0x25];
  *(undefined8 *)(param_1 + 0x120) = uVar2;
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  *(undefined2 *)(param_2 + 0x23) = 0;
  uVar1 = param_2[0x26];
  *(undefined8 *)(param_1 + 0x135) = *(undefined8 *)((long)param_2 + 0x135);
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  if ((param_1[0x140] & 1) != 0) {
    free(*(void **)(param_1 + 0x150));
  }
  uVar2 = param_2[0x29];
  uVar1 = param_2[0x28];
  *(undefined8 *)(param_1 + 0x150) = param_2[0x2a];
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x140) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = 0;
  uVar1 = param_2[0x2b];
  *(undefined8 *)(param_1 + 0x15d) = *(undefined8 *)((long)param_2 + 0x15d);
  *(undefined8 *)(param_1 + 0x158) = uVar1;
  return param_1;
}


