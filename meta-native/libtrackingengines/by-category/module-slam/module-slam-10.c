// module-slam part 10 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0071a328  FUN_0071a328  [none]
//   0071a434  FUN_0071a434  [none]
//   0071aa30  FUN_0071aa30  [none]
//   0071ab30  FUN_0071ab30  [none]
//   0071aca4  FUN_0071aca4  [none]
//   0071ad98  FUN_0071ad98  [none]
//   0071ae48  FUN_0071ae48  [none]
//   0071ae74  FUN_0071ae74  [none]
//   0071af0c  FUN_0071af0c  [none]
//   0071af28  FUN_0071af28  [none]
//   0071afc4  FUN_0071afc4  [none]
//   0071b05c  FUN_0071b05c  [none]
//   0071b0b0  FUN_0071b0b0  [none]
//   0071b0e8  FUN_0071b0e8  [none]
//   0071b11c  FUN_0071b11c  [none]
//   0071c9b0  FUN_0071c9b0  [none]
//   0071cad4  FUN_0071cad4  [none]
//   0071d044  FUN_0071d044  [none]
//   0071d04c  FUN_0071d04c  [none]
//   0071d064  FUN_0071d064  [none]
//   0071d080  FUN_0071d080  [none]
//   0071d1b0  FUN_0071d1b0  [none]
//   0071d448  FUN_0071d448  [none]
//   0071dbe4  FUN_0071dbe4  [none]
//   0071de70  FUN_0071de70  [none]
//   0071e024  FUN_0071e024  [none]
//   0071e300  FUN_0071e300  [none]
//   0071e6b4  FUN_0071e6b4  [none]
//   0071e7ec  FUN_0071e7ec  [none]
//   0071eacc  FUN_0071eacc  [none]
//   0071ee6c  FUN_0071ee6c  [none]
//   0071ee78  FUN_0071ee78  [none]
//   0071ef8c  FUN_0071ef8c  [none]
//   0071f068  FUN_0071f068  [none]
//   0071f070  FUN_0071f070  [none]
//   0071f09c  FUN_0071f09c  [none]
//   0071f434  FUN_0071f434  [none]
//   0071f43c  FUN_0071f43c  [none]
//   0071f5c0  FUN_0071f5c0  [none]
//   0071f75c  FUN_0071f75c  [none]
//   00720d18  FUN_00720d18  [none]
//   007230ec  FUN_007230ec  [none]
//   00723384  FUN_00723384  [none]

// ==== 0071a328  FUN_0071a328  size=212

void FUN_0071a328(ulong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  byte local_38;
  char local_37 [8];
  undefined4 local_2f;
  undefined1 local_2b;
  void *local_28;
  undefined1 auStack_18 [8];
  
  uVar3 = 0x1571;
  lVar4 = 1;
  *param_1 = 0x1571;
  do {
    uVar3 = lVar4 + (uVar3 ^ uVar3 >> 0x3e) * 0x5851f42d4c957f2d;
    param_1[lVar4] = uVar3;
    uVar1 = s_Unable_to_read_from__dev_urandom_00392667._20_8_;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x138);
  param_1[0x138] = 0;
  uVar2 = s_Unable_to_read_from__dev_urandom_00392667._20_8_;
  local_38 = 0x18;
  local_2f = 0x6d6f646e;
  s_Unable_to_read_from__dev_urandom_00392667[0x14] = (char)uVar1;
  s_Unable_to_read_from__dev_urandom_00392667[0x15] = SUB81(uVar1,1);
  s_Unable_to_read_from__dev_urandom_00392667[0x16] = SUB81(uVar1,2);
  s_Unable_to_read_from__dev_urandom_00392667[0x17] = SUB81(uVar1,3);
  s_Unable_to_read_from__dev_urandom_00392667[0x18] = SUB81(uVar1,4);
  s_Unable_to_read_from__dev_urandom_00392667[0x19] = SUB81(uVar1,5);
  s_Unable_to_read_from__dev_urandom_00392667[0x1a] = SUB81(uVar1,6);
  s_Unable_to_read_from__dev_urandom_00392667[0x1b] = SUB81(uVar1,7);
  local_37[0] = s_Unable_to_read_from__dev_urandom_00392667[0x14];
  local_37[1] = s_Unable_to_read_from__dev_urandom_00392667[0x15];
  local_37[2] = s_Unable_to_read_from__dev_urandom_00392667[0x16];
  local_37[3] = s_Unable_to_read_from__dev_urandom_00392667[0x17];
  local_37[4] = s_Unable_to_read_from__dev_urandom_00392667[0x18];
  local_37[5] = s_Unable_to_read_from__dev_urandom_00392667[0x19];
  local_37[6] = s_Unable_to_read_from__dev_urandom_00392667[0x1a];
  local_37[7] = s_Unable_to_read_from__dev_urandom_00392667[0x1b];
  local_2b = 0;
                    /* try { // try from 0071a398 to 0071a3a3 has its CatchHandler @ 0071a40c */
  s_Unable_to_read_from__dev_urandom_00392667._20_8_ = uVar2;
  FUN_01910f98(auStack_18,&local_38);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 0071a3b4 to 0071a3bb has its CatchHandler @ 0071a3fc */
  uVar3 = FUN_0191104c(auStack_18);
  uVar3 = uVar3 & 0xffffffff;
  lVar4 = 1;
  *param_1 = uVar3;
  do {
    uVar3 = lVar4 + (uVar3 ^ uVar3 >> 0x3e) * 0x5851f42d4c957f2d;
    param_1[lVar4] = uVar3;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x138);
  param_1[0x138] = 0;
  FUN_01911034(auStack_18);
  return;
}


// ==== 0071a434  FUN_0071a434  size=240

void FUN_0071a434(undefined8 *param_1,ulong param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long *plVar3;
  byte local_38 [16];
  void *local_28;
  
  if ((param_2 & 1) == 0) {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      uVar1 = *(ulong *)(param_3 + 8);
      pbVar2 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar2 = param_3 + 1;
        uVar1 = (ulong)(*param_3 >> 1);
      }
      FUN_0069cf20(PTR_PTR_01998560,3,
                   "VegaMapper constructed with ViperThreadScheduler - Thread name: {}",0x42,pbVar2,
                   uVar1);
    }
    plVar3 = (long *)FUN_0068b3fc(0x20);
                    /* try { // try from 0071a4e4 to 0071a4ef has its CatchHandler @ 0071a53c */
    FUN_01911874(local_38,param_3);
                    /* try { // try from 0071a4f0 to 0071a4ff has its CatchHandler @ 0071a524 */
    FUN_00e63240(plVar3,2,local_38);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "VegaMapper constructed with InlineScheduler",0x2b);
    }
    plVar3 = (long *)FUN_0068b3fc(8);
    *plVar3 = (long)(PTR_DAT_01997918 + 0x10);
  }
  *param_1 = plVar3;
  return;
}


// ==== 0071aa30  FUN_0071aa30  size=188

void FUN_0071aa30(undefined8 *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = FUN_0068b3fc(0x18);
  local_40 = *param_2;
  local_38 = (long *)param_2[1];
  if (local_38 != (long *)0x0) {
    FUN_0192a820(1,local_38 + 1);
  }
  lVar4 = 0;
  if (*param_3 != 0) {
    lVar4 = *param_3 + 0x18;
  }
  lVar1 = 0;
  if (*param_4 != 0) {
    lVar1 = *param_4 + 0x10;
  }
                    /* try { // try from 0071aa94 to 0071aaa3 has its CatchHandler @ 0071aaec */
  FUN_00925100(uVar3,&local_40,lVar4,lVar1,1);
  plVar2 = local_38;
  *param_1 = uVar3;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 0071ab30  FUN_0071ab30  size=256

void FUN_0071ab30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined **local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0068b3fc(0x170);
  uVar4 = *param_4;
  local_98 = (long *)*param_5;
  *param_5 = 0;
  uStack_80 = param_6[1];
  local_88 = *param_6;
  local_78 = param_6[2];
  local_90 = PTR_DAT_01998760 + 0x10;
                    /* try { // try from 0071aba8 to 0071abbb has its CatchHandler @ 0071ac30 */
  local_70 = &local_90;
  FUN_00b07428(uVar3,param_2,param_3,uVar4,&local_98,&local_90);
  *param_1 = uVar3;
  if (&local_90 == local_70) {
    pcVar5 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (undefined **)0x0) goto LAB_0071abe8;
    pcVar5 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar5)();
LAB_0071abe8:
  plVar2 = local_98;
  local_98 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071aca4  FUN_0071aca4  size=236

void FUN_0071aca4(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  uVar7 = *(uint *)(param_1 + 6);
                    /* try { // try from 0071ad7c to 0071ad87 has its CatchHandler @ 0071ad90 */
  if ((0x7ff < uVar7) &&
     ((uVar4 = *(uint *)PTR_DAT_01997298, uVar4 != 0 ||
      (uVar4 = FUN_014371e4(PTR_DAT_01997298), uVar4 != 0)))) {
    puVar3 = PTR_DAT_019972a0;
    uVar5 = 0;
    uVar6 = (ulong)uVar4;
    do {
      if (*(ulong *)(puVar3 + (uVar5 & 0xfffffffc) * 8) == ((ulong)(param_1 + 6) | 1)) {
        *(undefined8 *)(puVar3 + (uVar5 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar7) break;
        uVar7 = uVar7 + 0x800;
      }
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 + 4;
    } while (uVar6 != 0);
  }
  FUN_0072f09c(param_1);
  puVar1 = (undefined8 *)param_1[2];
  puVar8 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != puVar1) {
    do {
      puVar9 = puVar8 + 1;
      free((void *)*puVar8);
      puVar8 = puVar9;
    } while (puVar1 != puVar9);
    lVar2 = param_1[2] - param_1[1];
    if (lVar2 != 0) {
      param_1[2] = param_1[2] + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 0071ad98  FUN_0071ad98  size=176

void FUN_0071ad98(undefined8 *param_1)

{
  byte bVar1;
  long *plVar2;
  void *pvVar3;
  void *__ptr;
  
  plVar2 = (long *)param_1[10];
  param_1[10] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 3);
  }
  else {
    free((void *)param_1[8]);
    bVar1 = *(byte *)(param_1 + 3);
  }
  if ((bVar1 & 1) == 0) {
    __ptr = (void *)*param_1;
  }
  else {
    free((void *)param_1[5]);
    __ptr = (void *)*param_1;
  }
  if (__ptr != (void *)0x0) {
    pvVar3 = (void *)param_1[1];
    if (pvVar3 == __ptr) {
      param_1[1] = __ptr;
      free(__ptr);
      return;
    }
    do {
      pvVar3 = (void *)((long)pvVar3 + -0x38);
      FUN_0068f824(pvVar3);
    } while (__ptr != pvVar3);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 0071ae48  FUN_0071ae48  size=44

void FUN_0071ae48(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00ce85b0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0071ae74  FUN_0071ae74  size=148

void FUN_0071ae74(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 8);
                    /* try { // try from 0071aef4 to 0071aeff has its CatchHandler @ 0071af08 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == (param_1 + 8U | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) {
          return;
        }
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  return;
}


// ==== 0071af0c  FUN_0071af0c  size=28

void FUN_0071af0c(long param_1)

{
  FUN_0072f76c(param_1 + 0x28);
  FUN_01910d74(param_1);
  return;
}


// ==== 0071af28  FUN_0071af28  size=152

void FUN_0071af28(long param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 200);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    cVar1 = *(char *)(param_1 + 0x90);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    cVar1 = *(char *)(param_1 + 0x90);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 0071afc4  FUN_0071afc4  size=152

void FUN_0071afc4(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = *(void **)(param_1 + 0x5d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x5e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x5b8);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = pvVar1;
    pvVar2 = *(void **)(param_1 + 0x5c0);
    if (*(void **)(param_1 + 0x5c0) != pvVar1) {
      do {
        if (*(char *)((long)pvVar2 + -0xd0) != '\0') {
          *(undefined1 *)((long)pvVar2 + -0xd0) = 0;
        }
        pvVar3 = (void *)((long)pvVar2 + -0x1e0);
        if (*(char *)((long)pvVar2 + -0x1d0) != '\0') {
          if (*(char *)((long)pvVar2 + -0x100) != '\0') {
            *(undefined1 *)((long)pvVar2 + -0x100) = 0;
          }
          *(char *)((long)pvVar2 + -0x1d0) = '\0';
        }
        pvVar2 = pvVar3;
      } while (pvVar1 != pvVar3);
      pvVar3 = *(void **)(param_1 + 0x5b8);
    }
    *(void **)(param_1 + 0x5c0) = pvVar1;
    free(pvVar3);
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x20) = pvVar1;
  free(pvVar1);
  return;
}


// ==== 0071b05c  FUN_0071b05c  size=84

void FUN_0071b05c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x55];
  *param_1 = (long)(PTR_DAT_01998750 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0x56] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x52];
  if (pvVar1 != (void *)0x0) {
    param_1[0x53] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x50] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0091ae64(param_1);
  return;
}


// ==== 0071b0b0  FUN_0071b0b0  size=52

void FUN_0071b0b0(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)*(void **)(param_1 + 0x10);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x10) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  return;
}


// ==== 0071b0e8  FUN_0071b0e8  size=52

void FUN_0071b0e8(long param_1)

{
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    free(*(void **)(param_1 + 0x78));
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


// ==== 0071b11c  FUN_0071b11c  size=3440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071b11c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *__ptr;
  void *pvVar14;
  long *plVar15;
  void *pvVar16;
  void *pvVar17;
  void *local_2b0;
  undefined8 uStack_2a8;
  void *local_2a0;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined *local_280;
  undefined1 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  puVar1 = PTR_DAT_01998588 + 0xb8;
  *param_1 = (long)(PTR_DAT_01998588 + 0x10);
  param_1[1] = (long)puVar1;
                    /* try { // try from 0071b164 to 0071b17b has its CatchHandler @ 0071bfd4 */
  FUN_0071c9b0();
  FUN_00715eac(param_1);
  plVar2 = param_1 + 0x1a;
  lVar8 = FUN_00cb5624(plVar2);
  puVar6 = PTR_PTR_01998560;
  puVar1 = PTR_DAT_01997380;
  if (*(char *)(lVar8 + 0x60) != '\0') {
    uStack_2a8 = 0;
    local_2b0 = (void *)0x0;
    uStack_298 = 0;
    local_2a0 = (void *)0x0;
    local_290 = 0x3f800000;
    lVar3 = ((long *)param_1[0x5e2])[1];
    for (lVar8 = *(long *)param_1[0x5e2]; lVar8 != lVar3; lVar8 = lVar8 + 0x138) {
                    /* try { // try from 0071b1b8 to 0071b1c3 has its CatchHandler @ 0071bfdc */
      FUN_00be7244(&local_2b0,lVar8);
    }
    local_280 = puVar1 + 0x10;
                    /* try { // try from 0071b1e8 to 0071b1f3 has its CatchHandler @ 0071bed0 */
    local_278 = auStack_260;
    local_270 = _DAT_00416120;
    uStack_268 = _UNK_00416128;
    FUN_00be72a4(&local_2b0,&local_280);
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 0071b208 to 0071b223 has its CatchHandler @ 0071be90 */
      FUN_0069cf20(PTR_PTR_01998560,3,"MapPointStatistics aggregated results:\n{}",0x29,local_278,
                   local_270);
    }
    local_280 = puVar1 + 0x10;
    if (local_278 != auStack_260) {
      free(local_278);
    }
    if (local_2a0 != (void *)0x0) {
      __ptr = (undefined8 *)local_2a0;
      do {
        pvVar17 = (void *)*__ptr;
        FUN_0072f924(&local_2a0,__ptr + 2);
        free(__ptr);
        __ptr = (undefined8 *)pvVar17;
      } while (pvVar17 != (void *)0x0);
    }
    pvVar17 = local_2b0;
    local_2b0 = (void *)0x0;
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  if (*(char *)((long)param_1 + 0x99) != '\0') {
    local_280 = puVar1 + 0x10;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
                    /* try { // try from 0071b29c to 0071b2a7 has its CatchHandler @ 0071bef0 */
    local_278 = auStack_260;
    FUN_00c3da68(plVar2,&local_280);
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 0071b2bc to 0071b2d7 has its CatchHandler @ 0071be94 */
      FUN_0069cf20(PTR_PTR_01998560,3,"{}",2,local_278,local_270);
    }
    local_280 = puVar1 + 0x10;
    if (local_278 != auStack_260) {
      free(local_278);
    }
  }
  *(undefined4 *)(param_1 + 0x519) = 0;
  if (*(char *)((long)param_1 + 0x12) == '\0') {
    if (*(char *)((long)param_1 + 0x54) == '\0') {
      if (*(char *)((long)param_1 + 0x59) != '\0') {
        FUN_0071cad4(param_1,2);
      }
    }
    else {
                    /* try { // try from 0071b308 to 0071b32b has its CatchHandler @ 0071bfd4 */
      FUN_0071cad4(param_1,0);
    }
  }
  plVar9 = (long *)param_1[0x5ea];
  param_1[0x5ea] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  FUN_0071aca4(param_1 + 0x5e3);
  pvVar17 = (void *)param_1[0x5e2];
  param_1[0x5e2] = 0;
  if (pvVar17 != (void *)0x0) {
    FUN_00729278(pvVar17);
    free(pvVar17);
  }
  plVar9 = (long *)param_1[0x5e1];
  param_1[0x5e1] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  pvVar17 = (void *)param_1[0x5e0];
  param_1[0x5e0] = 0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x5d8];
  if (pvVar17 != (void *)0x0) {
    param_1[0x5d9] = (long)pvVar17;
    free(pvVar17);
  }
  plVar9 = (long *)param_1[0x5d7];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if ((char)param_1[0x5b0] != '\0') {
    *(undefined1 *)(param_1 + 0x5b0) = 0;
  }
  pvVar17 = (void *)param_1[0x5ad];
  if (pvVar17 != (void *)0x0) {
    pvVar10 = pvVar17;
    pvVar14 = (void *)param_1[0x5ae];
    if ((void *)param_1[0x5ae] != pvVar17) {
      do {
        pvVar10 = *(void **)((long)pvVar14 + -0x18);
        pvVar16 = (void *)((long)pvVar14 + -0x28);
        if (pvVar10 != (void *)0x0) {
          *(void **)((long)pvVar14 + -0x10) = pvVar10;
          free(pvVar10);
        }
        pvVar14 = pvVar16;
      } while (pvVar17 != pvVar16);
      pvVar10 = (void *)param_1[0x5ad];
    }
    param_1[0x5ae] = (long)pvVar17;
    free(pvVar10);
  }
  pvVar17 = (void *)param_1[0x5a9];
  if (pvVar17 != (void *)0x0) {
    param_1[0x5aa] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x5a6];
  if (pvVar17 != (void *)0x0) {
    param_1[0x5a7] = (long)pvVar17;
    free(pvVar17);
  }
  FUN_01910d74(param_1 + 0x5a1);
  pvVar17 = (void *)param_1[0x59c];
  if (pvVar17 != (void *)0x0) {
    param_1[0x59d] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x599];
  if (pvVar17 != (void *)0x0) {
    param_1[0x59a] = (long)pvVar17;
    free(pvVar17);
  }
  plVar9 = (long *)param_1[0x58e];
  param_1[0x58e] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  plVar9 = (long *)param_1[0x58d];
  param_1[0x58d] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  pvVar17 = (void *)param_1[0x58c];
  param_1[0x58c] = 0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x58b];
  param_1[0x58b] = 0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  plVar9 = (long *)param_1[0x58a];
  param_1[0x58a] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  pvVar17 = (void *)param_1[0x589];
  param_1[0x589] = 0;
  if (pvVar17 != (void *)0x0) {
    FUN_00b0806c(pvVar17);
    free(pvVar17);
  }
  if ((char)param_1[0x56c] != '\0') {
    *(undefined1 *)(param_1 + 0x56c) = 0;
  }
  pvVar17 = (void *)param_1[0x563];
  if (pvVar17 != (void *)0x0) {
    param_1[0x564] = (long)pvVar17;
    free(pvVar17);
  }
  plVar9 = (long *)param_1[0x552];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
                    /* try { // try from 0071b55c to 0071b55f has its CatchHandler @ 0071bfd0 */
  FUN_017660a4(param_1 + 0x54f,(char)param_1[0x550]);
  pvVar17 = (void *)param_1[0x54e];
  param_1[0x54e] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b57c to 0071b57f has its CatchHandler @ 0071becc */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -0x10));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b5b8 to 0071b5bb has its CatchHandler @ 0071bfcc */
  FUN_017660a4(param_1 + 0x54c,(char)param_1[0x54d]);
  pvVar17 = (void *)param_1[0x54b];
  param_1[0x54b] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b5d8 to 0071b5db has its CatchHandler @ 0071bec8 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -0x10));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b614 to 0071b617 has its CatchHandler @ 0071bfc8 */
  FUN_017660a4(param_1 + 0x549,(char)param_1[0x54a]);
  pvVar17 = (void *)param_1[0x548];
  param_1[0x548] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b634 to 0071b637 has its CatchHandler @ 0071bec4 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -8));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b670 to 0071b673 has its CatchHandler @ 0071bfc4 */
  FUN_017660a4(param_1 + 0x546,(char)param_1[0x547]);
  pvVar17 = (void *)param_1[0x545];
  param_1[0x545] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b690 to 0071b693 has its CatchHandler @ 0071bec0 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    pvVar10 = *(void **)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b6c8 to 0071b6cb has its CatchHandler @ 0071bfc0 */
  FUN_017660a4(param_1 + 0x543,(char)param_1[0x544]);
  pvVar17 = (void *)param_1[0x542];
  param_1[0x542] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b6e8 to 0071b6eb has its CatchHandler @ 0071bebc */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -8));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b724 to 0071b727 has its CatchHandler @ 0071bfac */
  FUN_017660a4(param_1 + 0x540,(char)param_1[0x541]);
  pvVar17 = (void *)param_1[0x53f];
  param_1[0x53f] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x40) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x40) = 0;
                    /* try { // try from 0071b744 to 0071b747 has its CatchHandler @ 0071beb8 */
      (**(code **)((long)pvVar17 + 0x50))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
                    /* try { // try from 0071b76c to 0071b76f has its CatchHandler @ 0071bf98 */
  FUN_017660a4(param_1 + 0x53d,(char)param_1[0x53e]);
  pvVar17 = (void *)param_1[0x53c];
  param_1[0x53c] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b78c to 0071b78f has its CatchHandler @ 0071beb4 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -0x10));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b7c8 to 0071b7cb has its CatchHandler @ 0071bf84 */
  FUN_017660a4(param_1 + 0x53a,(char)param_1[0x53b]);
  pvVar17 = (void *)param_1[0x539];
  param_1[0x539] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x38) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x38) = 0;
                    /* try { // try from 0071b7e8 to 0071b7eb has its CatchHandler @ 0071beb0 */
      (**(code **)((long)pvVar17 + 0x48))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
                    /* try { // try from 0071b810 to 0071b813 has its CatchHandler @ 0071bf70 */
  FUN_017660a4(param_1 + 0x537,(char)param_1[0x538]);
  pvVar17 = (void *)param_1[0x536];
  param_1[0x536] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x38) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x38) = 0;
                    /* try { // try from 0071b830 to 0071b833 has its CatchHandler @ 0071beac */
      (**(code **)((long)pvVar17 + 0x48))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
                    /* try { // try from 0071b858 to 0071b85b has its CatchHandler @ 0071bf5c */
  FUN_017660a4(param_1 + 0x534,(char)param_1[0x535]);
  pvVar17 = (void *)param_1[0x533];
  param_1[0x533] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b878 to 0071b87b has its CatchHandler @ 0071bea8 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -8));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b8b4 to 0071b8b7 has its CatchHandler @ 0071bf48 */
  FUN_017660a4(param_1 + 0x531,(char)param_1[0x532]);
  pvVar17 = (void *)param_1[0x530];
  param_1[0x530] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x60) = 0;
                    /* try { // try from 0071b8d4 to 0071b8d7 has its CatchHandler @ 0071bea4 */
      (**(code **)((long)pvVar17 + 0x70))();
    }
    lVar8 = *(long *)((long)pvVar17 + 0x38);
    *(undefined8 *)((long)pvVar17 + 0x38) = 0;
    if (lVar8 != 0) {
      free((void *)(lVar8 + -0x10));
    }
    FUN_01910d74((long)pvVar17 + 0xc);
    free(pvVar17);
  }
                    /* try { // try from 0071b910 to 0071b913 has its CatchHandler @ 0071bf34 */
  FUN_017660a4(param_1 + 0x52e,(char)param_1[0x52f]);
  pvVar17 = (void *)param_1[0x52d];
  param_1[0x52d] = 0;
  if (pvVar17 != (void *)0x0) {
    if (*(long *)((long)pvVar17 + 0x48) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x48) = 0;
                    /* try { // try from 0071b930 to 0071b933 has its CatchHandler @ 0071bea0 */
      (**(code **)((long)pvVar17 + 0x58))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
                    /* try { // try from 0071b958 to 0071b95b has its CatchHandler @ 0071bf20 */
  FUN_017660a4(param_1 + 0x52b,(char)param_1[0x52c]);
  pvVar17 = (void *)param_1[0x52a];
  param_1[0x52a] = 0;
  if (pvVar17 != (void *)0x0) {
    pvVar10 = *(void **)((long)pvVar17 + 0x48);
    if (pvVar10 != (void *)0x0) {
      *(void **)((long)pvVar17 + 0x50) = pvVar10;
      free(pvVar10);
    }
    if (*(long *)((long)pvVar17 + 0x30) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x30) = 0;
                    /* try { // try from 0071b988 to 0071b98b has its CatchHandler @ 0071be9c */
      (**(code **)((long)pvVar17 + 0x40))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
                    /* try { // try from 0071b9b0 to 0071b9b3 has its CatchHandler @ 0071bf0c */
  FUN_017660a4(param_1 + 0x528,(char)param_1[0x529]);
  pvVar17 = (void *)param_1[0x527];
  param_1[0x527] = 0;
  if (pvVar17 != (void *)0x0) {
    pvVar10 = *(void **)((long)pvVar17 + 0x48);
    if (pvVar10 != (void *)0x0) {
      *(void **)((long)pvVar17 + 0x50) = pvVar10;
      free(pvVar10);
    }
    if (*(long *)((long)pvVar17 + 0x30) != 0) {
      *(undefined8 *)((long)pvVar17 + 0x30) = 0;
                    /* try { // try from 0071b9e0 to 0071b9e3 has its CatchHandler @ 0071be98 */
      (**(code **)((long)pvVar17 + 0x40))();
    }
    FUN_01910d74((long)pvVar17 + 8);
    free(pvVar17);
  }
  FUN_018f5564(param_1 + 0x520);
  FUN_01910d74(param_1 + 0x51b);
  plVar9 = (long *)param_1[0x518];
  param_1[0x518] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  plVar9 = (long *)param_1[0x517];
  param_1[0x517] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  pvVar17 = (void *)param_1[0x504];
  param_1[0x504] = 0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  if ((char)param_1[0x502] != '\0') {
    *(undefined1 *)(param_1 + 0x502) = 0;
  }
  FUN_01910d74(param_1 + 0x4fd);
  if ((char)param_1[0x4fb] != '\0') {
    *(undefined1 *)(param_1 + 0x4fb) = 0;
  }
  FUN_0072f630(param_1 + 0x4ec);
  plVar9 = (long *)param_1[0x4eb];
  param_1[0x4eb] = 0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
  if ((*(byte *)(param_1 + 0x4e7) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x4e4) & 1) != 0) goto LAB_0071bae4;
LAB_0071baa4:
    pvVar17 = (void *)param_1[0x4e1];
    if (pvVar17 == (void *)0x0) goto LAB_0071baf4;
LAB_0071baac:
    pvVar14 = (void *)param_1[0x4e2];
    pvVar10 = pvVar17;
    if (pvVar14 != pvVar17) {
      do {
        pvVar14 = (void *)((long)pvVar14 + -0x38);
        FUN_0068f824(pvVar14);
      } while (pvVar17 != pvVar14);
      pvVar10 = (void *)param_1[0x4e1];
    }
    param_1[0x4e2] = (long)pvVar17;
    free(pvVar10);
    pvVar17 = (void *)param_1[0x4de];
  }
  else {
    free((void *)param_1[0x4e9]);
    if ((*(byte *)(param_1 + 0x4e4) & 1) == 0) goto LAB_0071baa4;
LAB_0071bae4:
    free((void *)param_1[0x4e6]);
    pvVar17 = (void *)param_1[0x4e1];
    if (pvVar17 != (void *)0x0) goto LAB_0071baac;
LAB_0071baf4:
    pvVar17 = (void *)param_1[0x4de];
  }
  if (pvVar17 != (void *)0x0) {
    param_1[0x4df] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x4dd];
  param_1[0x4dd] = 0;
  if (pvVar17 != (void *)0x0) {
    FUN_00ce85b0(pvVar17);
    free(pvVar17);
  }
  uVar13 = *(uint *)(param_1 + 0x4db);
                    /* try { // try from 0071be78 to 0071be83 has its CatchHandler @ 0071be8c */
  if ((0x7ff < uVar13) &&
     ((uVar7 = *(uint *)PTR_DAT_01997298, uVar7 != 0 ||
      (uVar7 = FUN_014371e4(PTR_DAT_01997298), uVar7 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar11 = 0;
    uVar12 = (ulong)uVar7;
    do {
      if (*(ulong *)(puVar1 + (uVar11 & 0xfffffffc) * 8) == ((ulong)(param_1 + 0x4db) | 1)) {
        *(undefined8 *)(puVar1 + (uVar11 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar13) break;
        uVar13 = uVar13 + 0x800;
      }
      uVar12 = uVar12 - 1;
      uVar11 = uVar11 + 4;
    } while (uVar12 != 0);
  }
  FUN_0072f76c(param_1 + 0x4d1);
  FUN_01910d74(param_1 + 0x4cc);
  plVar9 = (long *)param_1[0x4c9];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if ((char)param_1[0x4c2] != '\0') {
    *(undefined1 *)(param_1 + 0x4c2) = 0;
  }
  plVar9 = (long *)param_1[0x4bd];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  FUN_0072f864(param_1 + 0x4a9);
  pvVar17 = (void *)param_1[0x4a0];
  if (pvVar17 != (void *)0x0) {
    param_1[0x4a1] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x49c];
  if (pvVar17 != (void *)0x0) {
    pvVar10 = pvVar17;
    pvVar14 = (void *)param_1[0x49d];
    if ((void *)param_1[0x49d] != pvVar17) {
      do {
        if (*(char *)((long)pvVar14 + -0xd0) != '\0') {
          *(undefined1 *)((long)pvVar14 + -0xd0) = 0;
        }
        pvVar10 = (void *)((long)pvVar14 + -0x1e0);
        if (*(char *)((long)pvVar14 + -0x1d0) != '\0') {
          if (*(char *)((long)pvVar14 + -0x100) != '\0') {
            *(undefined1 *)((long)pvVar14 + -0x100) = 0;
          }
          *(char *)((long)pvVar14 + -0x1d0) = '\0';
        }
        pvVar14 = pvVar10;
      } while (pvVar17 != pvVar10);
      pvVar10 = (void *)param_1[0x49c];
    }
    param_1[0x49d] = (long)pvVar17;
    free(pvVar10);
  }
  pvVar17 = (void *)param_1[1000];
  if (pvVar17 != (void *)0x0) {
    param_1[0x3e9] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x32f];
  param_1[0x2da] = (long)(PTR_DAT_01998750 + 0x10);
  if (pvVar17 != (void *)0x0) {
    param_1[0x330] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x32c];
  if (pvVar17 != (void *)0x0) {
    param_1[0x32d] = (long)pvVar17;
    free(pvVar17);
  }
  pvVar17 = (void *)param_1[0x329];
  if (pvVar17 != (void *)0x0) {
    param_1[0x32a] = (long)pvVar17;
    free(pvVar17);
  }
  FUN_0091ae64(param_1 + 0x2da);
  FUN_0070758c(param_1 + 0x2d4);
  plVar9 = (long *)param_1[0x186];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  plVar9 = (long *)param_1[0x180];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  plVar9 = (long *)param_1[0x17a];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  plVar9 = (long *)param_1[0x174];
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  plVar9 = (long *)param_1[0x16a];
  while (plVar9 != (long *)0x0) {
    plVar15 = (long *)*plVar9;
    free(plVar9);
    param_1[0x16a] = (long)plVar15;
    plVar9 = plVar15;
  }
  FUN_00cb4468(plVar2);
  FUN_00729278(param_1 + 0x15);
  if ((*(byte *)(param_1 + 0xf) & 1) == 0) {
    bVar4 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[0x11]);
    bVar4 = *(byte *)(param_1 + 4);
  }
  if ((bVar4 & 1) == 0) {
    if (*(long *)(lVar5 + 0x28) != local_68) {
LAB_0071bdfc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free((void *)param_1[6]);
    if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_0071bdfc;
  }
  return;
}


// ==== 0071c9b0  FUN_0071c9b0  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071c9b0(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  puVar3 = PTR_PTR_01998560;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "******** VegaMap stats ********",0x1f);
  }
  puVar2 = PTR_DAT_01997380;
  local_260 = PTR_DAT_01997380 + 0x10;
  uStack_248 = _UNK_00416128;
  local_250 = _DAT_00416120;
  local_258 = auStack_240;
                    /* try { // try from 0071ca2c to 0071ca37 has its CatchHandler @ 0071cab0 */
  FUN_00987f78(param_1 + 0xd0,&local_260,0);
  if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
                    /* try { // try from 0071ca4c to 0071ca67 has its CatchHandler @ 0071caac */
    FUN_0069cf20(PTR_PTR_01998560,3,"{}",2,local_258,local_250);
  }
  local_260 = puVar2 + 0x10;
  if (local_258 != auStack_240) {
    free(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071cad4  FUN_0071cad4  size=956

void FUN_0071cad4(long param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong local_148;
  long local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  long lStack_130;
  ulong local_128;
  undefined1 local_120;
  long *local_118;
  ulong local_110;
  undefined1 auStack_108 [16];
  long *local_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 local_e0;
  long lStack_d8;
  ulong local_d0;
  undefined1 local_c8;
  long *local_c0;
  undefined8 local_b0;
  long lStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00728708(&local_148,*(undefined8 *)(param_1 + 0x28b8));
  lVar2 = local_140;
  local_140 = 0;
  plVar11 = (long *)(local_148 & 0xfffffffffffffffc);
  if (plVar11 == (long *)0x0) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar12 = (ulong)plVar11 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 0071cb60 to 0071cb67 has its CatchHandler @ 0071cf38 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0071cb6c to 0071cb77 has its CatchHandler @ 0071cf28 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 0071ce80 to 0071ce83 has its CatchHandler @ 0071cf84 */
    FUN_006b48cc();
LAB_0071ce84:
                    /* try { // try from 0071ce84 to 0071ce87 has its CatchHandler @ 0071cee4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 0071cb8c to 0071cb97 has its CatchHandler @ 0071cf84 */
    FUN_00fd84d0(plVar6,lVar2);
    local_f8 = plVar6;
                    /* try { // try from 0071cb9c to 0071cba3 has its CatchHandler @ 0071cf1c */
    plVar7 = (long *)FUN_00fd8478(lVar2);
    local_110 = 0;
    if (plVar7 == (long *)0x0) {
      local_110 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_110 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_108,&local_110);
    if (local_f8 == (long *)0x0) goto LAB_0071ce84;
    FUN_00fd781c(local_f8 + 0xb,auStack_108);
    FUN_00fd77b8(auStack_108);
    plVar7 = (long *)(local_110 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_110 & 3, local_110 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_f8;
    local_f8 = (long *)0x0;
    local_120 = 1;
    local_138 = param_2;
    lStack_130 = param_1;
    local_128 = uVar12;
    local_118 = plVar6;
    if ((*(byte *)(lVar2 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 0071cc54 to 0071cc57 has its CatchHandler @ 0071cf40 */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_f0 = *puVar8;
      local_e8 = (long *)puVar8[1];
      if (local_e8 != (long *)0x0) {
        FUN_0192a820(1,local_e8 + 1);
      }
      plVar6 = local_118;
      local_c8 = 0;
      local_c0 = (long *)0x0;
      if (local_118 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_118);
        uVar3 = local_120;
        uVar12 = local_128;
        if ((uVar9 & 1) == 0) {
          local_e0 = CONCAT44(uStack_134,local_138);
          local_128 = 0;
          local_120 = 0;
          local_118 = (long *)0x0;
          lStack_d8 = lStack_130;
          local_d0 = uVar12;
          local_c8 = uVar3;
          local_c0 = plVar6;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            uVar3 = local_c8;
            local_118 = (long *)0x0;
            local_120 = 0;
            local_128 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar9 = FUN_00fd844c(plVar6);
            if ((uVar9 & 1) == 0) {
              local_d0 = 0;
              local_c8 = 0;
              local_c0 = (long *)0x0;
              lStack_a8 = lStack_d8;
              local_b0 = local_e0;
              local_90 = plVar6;
              local_a0 = uVar12;
              local_98 = uVar3;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_0073f588;
      local_78 = FUN_0073f96c;
      FUN_0073f4ec(&local_e0);
                    /* try { // try from 0071cd34 to 0071cd47 has its CatchHandler @ 0071ce94 */
      FUN_00fd8658(lVar2,&local_b0,&local_f0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar6 = local_e8;
      if ((local_e8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      FUN_0073f4ec(&local_138);
                    /* try { // try from 0071cd9c to 0071cd9f has its CatchHandler @ 0071ce90 */
      FUN_006b4a24(local_f8);
      if (local_f8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar11 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar11 + 0x30))(plVar11);
      }
      FUN_00fd90b4(lVar2);
      plVar11 = (long *)(local_148 & 0xfffffffffffffffc);
      if (plVar11 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
        plVar11 = (long *)((ulong)plVar11 | (ulong)~uVar4 & 1);
      }
      if (plVar7 != (long *)0x0) {
        FUN_00fd90b4(plVar7);
      }
      if (((long *)((ulong)plVar11 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar11 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_140 != 0) {
        FUN_00fd90b4();
        local_140 = 0;
      }
      plVar11 = (long *)(local_148 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_148 & 3, local_148 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071ce8c;
    }
  }
                    /* try { // try from 0071ce88 to 0071ce8b has its CatchHandler @ 0071cf40 */
  FUN_006b6680();
LAB_0071ce8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071d044  FUN_0071d044  size=8

void FUN_0071d044(long param_1)

{
  FUN_0071b11c(param_1 + -8);
  return;
}


// ==== 0071d04c  FUN_0071d04c  size=24

void FUN_0071d04c(void *param_1)

{
  FUN_0071b11c();
  free(param_1);
  return;
}


// ==== 0071d064  FUN_0071d064  size=28

void FUN_0071d064(long param_1)

{
  FUN_0071b11c((void *)(param_1 + -8));
  free((void *)(param_1 + -8));
  return;
}


// ==== 0071d080  FUN_0071d080  size=284

void FUN_0071d080(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  void *__ptr;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  iVar1 = (int)*(undefined8 *)(param_2 + 0x48);
  if (0 < iVar1) {
    *(int *)(param_1 + 0xb78) = iVar1;
    iVar1 = (**(code **)(*(long *)**(undefined8 **)(param_2 + 0x50) + 0x80))();
    *(int *)(param_1 + 0xb7c) = iVar1;
    if (*(char *)(param_1 + 0x16) != '\0') {
      uVar2 = FUN_0068b3fc(0x60);
                    /* try { // try from 0071d0e0 to 0071d0eb has its CatchHandler @ 0071d19c */
      FUN_00ce826c(uVar2,(int)(short)iVar1,iVar1 >> 0x10,*(undefined4 *)(param_1 + 0xb78),
                   *(undefined4 *)(param_1 + 0x50));
      __ptr = *(void **)(param_1 + 0x26e8);
      *(undefined8 *)(param_1 + 0x26e8) = uVar2;
      if (__ptr != (void *)0x0) {
        FUN_00ce85b0(__ptr);
        free(__ptr);
      }
      local_50 = (char *)0xffffffffffffffff;
      uVar3 = (ulong)*(int *)(param_1 + 0x50);
      uVar4 = *(long *)(param_1 + 0x26f8) - *(long *)(param_1 + 0x26f0) >> 3;
      if (uVar4 < uVar3) {
        FUN_00736328(param_1 + 0x26f0,uVar3 - uVar4,&local_50);
      }
      else if (uVar3 < uVar4) {
        *(ulong *)(param_1 + 0x26f8) = *(long *)(param_1 + 0x26f0) + uVar3 * 8;
      }
    }
    return;
  }
  lStack_48 = (long)iVar1;
  local_50 = "deviceRegistry.numCameras()";
  local_40 = "0";
  uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("deviceRegistry.numCameras() > 0",&local_50,&DAT_0040e0d9,0);
}


// ==== 0071d1b0  FUN_0071d1b0  size=592

void FUN_0071d1b0(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined7 local_c8;
  undefined4 uStack_c1;
  undefined5 uStack_bd;
  byte local_b8;
  undefined1 uStack_b7;
  undefined6 uStack_b6;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined8 uStack_6f;
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined6 uStack_40;
  undefined2 uStack_3a;
  undefined6 uStack_38;
  
  FUN_0172a900(&local_c8);
  *(undefined4 *)(param_1 + 0x17) = uStack_c1;
  *(ulong *)(param_1 + 0x10) = CONCAT17((undefined1)uStack_c1,local_c8);
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  *(void **)(param_1 + 0x30) = local_a8;
  *(undefined8 *)(param_1 + 0x28) = uStack_b0;
  *(ulong *)(param_1 + 0x20) = CONCAT62(uStack_b6,CONCAT11(uStack_b7,local_b8));
  local_b8 = 0;
  uStack_b7 = 0;
  *(undefined8 *)(param_1 + 0x69) = uStack_6f;
  *(ulong *)(param_1 + 0x61) = CONCAT17(uStack_70,uStack_77);
  *(undefined8 *)(param_1 + 0x50) = uStack_88;
  *(undefined8 *)(param_1 + 0x48) = uStack_90;
  *(ulong *)(param_1 + 0x60) = CONCAT71(uStack_77,uStack_78);
  *(undefined8 *)(param_1 + 0x58) = local_80;
  *(undefined8 *)(param_1 + 0x40) = uStack_98;
  *(undefined8 *)(param_1 + 0x38) = local_a0;
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  *(undefined8 *)(param_1 + 0x88) = local_50;
  *(undefined8 *)(param_1 + 0x80) = uStack_58;
  *(ulong *)(param_1 + 0x78) = CONCAT62(uStack_5e,local_60);
  local_60 = 0;
  *(ulong *)(param_1 + 0x9e) = CONCAT62(uStack_38,uStack_3a);
  *(ulong *)(param_1 + 0x98) = CONCAT26(uStack_3a,uStack_40);
  *(undefined8 *)(param_1 + 0x90) = local_48;
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if (*(long **)(param_1 + 0x2c50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x2c50) + 0x18))();
    *(undefined1 *)(*(long *)(param_1 + 0x2c58) + 8) = 0;
  }
  if (*(long *)(param_1 + 0x2c48) != 0) {
    FUN_00b08abc();
  }
  if (*(long *)(param_1 + 0x2eb0) != 0) {
    FUN_00956e98();
  }
  FUN_0097b85c(*(undefined8 *)(param_1 + 0x2c60));
  FUN_00953968(param_1 + 0x2cb0);
  *(undefined1 *)(param_1 + 0x2c40) = 0;
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,param_1 + 8);
  }
  FUN_0071d448(param_1);
  *(undefined4 *)(param_1 + 0x28c8) = 0;
  if (*(char *)(param_1 + 0x9a) != '\0') {
    FUN_00b949c0(&local_c8,param_1 + 0xb80);
    puVar1 = PTR_PTR_01998560;
    plVar2 = (long *)CONCAT17((undefined1)uStack_c1,local_c8);
    if ((plVar2 == (long *)0x0) || ((*plVar2 == 0 && (plVar2[1] == 0)))) {
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 0071d368 to 0071d37b has its CatchHandler @ 0071d400 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                           "Loading cached maps from disk on start.",0x27);
      }
                    /* try { // try from 0071d380 to 0071d387 has its CatchHandler @ 0071d40c */
      FUN_0071dbe4(param_1,*(undefined1 *)(param_1 + 0x70));
    }
    else if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 0071d33c to 0071d34f has its CatchHandler @ 0071d404 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Active map exists, skipping map loading on start.",0x31);
    }
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 0071d39c to 0071d3af has its CatchHandler @ 0071d408 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Deleting stored maps from disk after load.",0x2a);
    }
                    /* try { // try from 0071d3b8 to 0071d3bb has its CatchHandler @ 0071d40c */
    FUN_008fd6ec(param_1 + 0x2708);
    plVar2 = (long *)CONCAT53(uStack_bd,uStack_c1._1_3_);
    if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  return;
}


// ==== 0071d448  FUN_0071d448  size=1356

void FUN_0071d448(long param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  ulong local_198;
  long local_190;
  ulong local_188;
  long local_180;
  undefined *local_178;
  char local_170 [8];
  undefined8 local_168;
  undefined1 local_160;
  undefined1 local_158 [8];
  undefined8 local_150;
  undefined1 local_148;
  long local_140;
  char local_138 [8];
  undefined8 local_130;
  undefined1 local_128;
  undefined1 auStack_120 [8];
  ulong local_118;
  undefined1 local_110;
  long *local_108;
  ulong local_100;
  undefined1 auStack_f8 [16];
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined1 auStack_d0 [8];
  ulong local_c8;
  undefined1 local_c0;
  long *local_b8;
  undefined1 local_b0 [8];
  ulong local_a8;
  undefined1 local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_007289e8(&local_140);
  local_160 = local_128;
  local_168 = local_130;
  local_170[0] = local_138[0];
  local_138[0] = '\0';
  local_130 = 0;
  local_128 = 0;
  local_158[0] = 0;
  local_150 = 0;
  local_148 = 0;
  lVar13 = *(long *)(param_1 + 0x2968);
                    /* try { // try from 0071d4bc to 0071d4c3 has its CatchHandler @ 0071da5c */
  FUN_01910b30(lVar13 + 8);
  uVar3 = local_168;
  cVar2 = local_170[0];
  uVar5 = (uint)*(byte *)(lVar13 + 0x60);
  if ((*(byte *)(lVar13 + 0x60) & 1) == 0) {
    local_170[0] = '\0';
    *(char *)(lVar13 + 0x30) = cVar2;
    local_168 = 0;
    *(undefined8 *)(lVar13 + 0x38) = uVar3;
    *(undefined1 *)(lVar13 + 0x40) = local_160;
    local_160 = 0;
  }
  else if ((char *)(lVar13 + 0x30) != local_170) {
    local_b0[0] = *(undefined1 *)(lVar13 + 0x30);
    *(undefined1 *)(lVar13 + 0x30) = 0;
    local_a8 = *(ulong *)(lVar13 + 0x38);
    *(undefined8 *)(lVar13 + 0x38) = 0;
    local_a0 = *(undefined1 *)(lVar13 + 0x40);
    *(undefined1 *)(lVar13 + 0x40) = 0;
    FUN_0072b6f4(local_b0);
    lVar11 = *(long *)(lVar13 + 0x38);
    if (lVar11 != 0) {
      if (*(char *)(lVar13 + 0x30) == '\0') {
        FUN_00fd90b4();
        lVar11 = *(long *)(lVar13 + 0x38);
      }
                    /* try { // try from 0071d548 to 0071d54b has its CatchHandler @ 0071d994 */
      FUN_006b9a28(lVar11);
      *(undefined8 *)(lVar13 + 0x38) = 0;
    }
    uVar3 = local_168;
    cVar2 = local_170[0];
    local_170[0] = '\0';
    *(char *)(lVar13 + 0x30) = cVar2;
    local_168 = 0;
    *(undefined8 *)(lVar13 + 0x38) = uVar3;
    *(undefined1 *)(lVar13 + 0x40) = local_160;
    local_160 = 0;
    uVar5 = (uint)*(byte *)(lVar13 + 0x60);
  }
  *(byte *)(lVar13 + 0x60) = (byte)uVar5 | 3;
  FUN_01910b6c(lVar13 + 8);
  if ((uVar5 >> 1 & 1) == 0) {
                    /* try { // try from 0071d590 to 0071d593 has its CatchHandler @ 0071da5c */
    (**(code **)(lVar13 + 0x50))(*(undefined8 *)(lVar13 + 0x48));
  }
  FUN_0072b6f4(local_170);
  local_178 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 0071d5ac to 0071d5b7 has its CatchHandler @ 0071da54 */
  FUN_00728708(&local_198,&local_178);
                    /* try { // try from 0071d5b8 to 0071d5c7 has its CatchHandler @ 0071da4c */
  FUN_006b420c(&local_188,&local_198,&local_140);
  lVar13 = local_180;
  local_180 = 0;
  plVar12 = (long *)(local_188 & 0xfffffffffffffffc);
  if (plVar12 == (long *)0x0) {
    uVar5 = 0;
    uVar14 = 0;
  }
  else {
    uVar5 = (**(code **)(*plVar12 + 0x28))(plVar12);
    uVar5 = ~uVar5 & 1;
    uVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
    uVar14 = (ulong)plVar12 | (ulong)~uVar6 & 1;
  }
                    /* try { // try from 0071d618 to 0071d61f has its CatchHandler @ 0071da44 */
  plVar7 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0071d624 to 0071d62f has its CatchHandler @ 0071da34 */
  FUN_00fd852c(plVar7,1,2);
  *plVar7 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar13 == 0) {
                    /* try { // try from 0071d984 to 0071d987 has its CatchHandler @ 0071dab0 */
    FUN_006b48cc();
LAB_0071d988:
                    /* try { // try from 0071d988 to 0071d98b has its CatchHandler @ 0071d9f0 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 0071d644 to 0071d64f has its CatchHandler @ 0071dab0 */
    FUN_00fd84d0(plVar7,lVar13);
    local_e8 = plVar7;
                    /* try { // try from 0071d654 to 0071d65b has its CatchHandler @ 0071da28 */
    plVar8 = (long *)FUN_00fd8478(lVar13);
    local_100 = 0;
    if (plVar8 == (long *)0x0) {
      local_100 = 0;
    }
    else {
      uVar6 = (**(code **)(*plVar8 + 0x28))(plVar8);
      local_100 = (ulong)plVar8 | (ulong)~uVar6 & 1;
    }
    FUN_00fd7768(auStack_f8,&local_100);
    if (local_e8 == (long *)0x0) goto LAB_0071d988;
    FUN_00fd781c(local_e8 + 0xb,auStack_f8);
    FUN_00fd77b8(auStack_f8);
    plVar8 = (long *)(local_100 & 0xfffffffffffffffc);
    if ((plVar8 != (long *)0x0) && (uVar10 = local_100 & 3, local_100 = 0, uVar10 == 0)) {
      (**(code **)(*plVar8 + 0x30))();
    }
    plVar8 = local_e8;
    local_e8 = (long *)0x0;
    local_110 = 1;
    local_118 = uVar14;
    local_108 = plVar7;
    if ((*(byte *)(lVar13 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 0071d708 to 0071d70b has its CatchHandler @ 0071da6c */
      puVar9 = (undefined8 *)FUN_01002a1c();
      local_e0 = *puVar9;
      local_d8 = (long *)puVar9[1];
      if (local_d8 != (long *)0x0) {
        FUN_0192a820(1,local_d8 + 1);
      }
      plVar7 = local_108;
      local_c0 = 0;
      local_b8 = (long *)0x0;
      if (local_108 == (long *)0x0) {
        local_a0 = 0;
        local_98 = (long *)0x0;
      }
      else {
        uVar10 = FUN_00fd844c(local_108);
        uVar4 = local_110;
        uVar14 = local_118;
        if ((uVar10 & 1) == 0) {
          local_118 = 0;
          local_110 = 0;
          local_108 = (long *)0x0;
          local_c8 = uVar14;
          local_c0 = uVar4;
          local_b8 = plVar7;
          local_a0 = 0;
          local_98 = (long *)0x0;
          if (plVar7 != (long *)0x0) {
            uVar4 = local_c0;
            local_108 = (long *)0x0;
            local_110 = 0;
            local_118 = 0;
            local_98 = (long *)0x0;
            local_a0 = 0;
            uVar10 = FUN_00fd844c(plVar7);
            if ((uVar10 & 1) == 0) {
              local_c8 = 0;
              local_c0 = 0;
              local_b8 = (long *)0x0;
              local_98 = plVar7;
              local_a8 = uVar14;
              local_a0 = uVar4;
            }
          }
        }
        else {
          local_a0 = 0;
          local_98 = (long *)0x0;
        }
      }
      local_80 = FUN_0073ff54;
      local_78 = FUN_0074022c;
      FUN_0073feb8(auStack_d0);
                    /* try { // try from 0071d7d8 to 0071d7eb has its CatchHandler @ 0071d9a0 */
      FUN_00fd8658(lVar13,local_b0,&local_e0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,local_b0,0);
      }
      plVar7 = local_d8;
      if ((local_d8 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar11 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      FUN_0073feb8(auStack_120);
                    /* try { // try from 0071d840 to 0071d843 has its CatchHandler @ 0071d99c */
      FUN_006b4a24(local_e8);
      if (local_e8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar12 != (long *)0x0) && (uVar5 == 0)) {
        (**(code **)(*plVar12 + 0x30))(plVar12);
      }
      FUN_00fd90b4(lVar13);
      plVar12 = (long *)(local_188 & 0xfffffffffffffffc);
      if (plVar12 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar12 + 0x28))(plVar12);
        plVar12 = (long *)((ulong)plVar12 | (ulong)~uVar5 & 1);
      }
      if (plVar8 != (long *)0x0) {
        FUN_00fd90b4(plVar8);
      }
      if (((long *)((ulong)plVar12 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar12 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_180 != 0) {
        FUN_00fd90b4();
        local_180 = 0;
      }
      plVar12 = (long *)(local_188 & 0xfffffffffffffffc);
      if ((plVar12 != (long *)0x0) && (uVar14 = local_188 & 3, local_188 = 0, uVar14 == 0)) {
        (**(code **)(*plVar12 + 0x30))();
      }
      if (local_190 != 0) {
        FUN_00fd90b4();
        local_190 = 0;
      }
      plVar12 = (long *)(local_198 & 0xfffffffffffffffc);
      if ((plVar12 != (long *)0x0) && (uVar14 = local_198 & 3, local_198 = 0, uVar14 == 0)) {
        (**(code **)(*plVar12 + 0x30))();
      }
      FUN_0068f824(&local_178);
      FUN_0072b6f4(local_158);
      FUN_0072b6f4(local_138);
                    /* try { // try from 0071d944 to 0071d947 has its CatchHandler @ 0071d998 */
      FUN_006b91d4(local_140);
      if (local_140 != 0) {
        FUN_00fd90b4();
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071d990;
    }
  }
                    /* try { // try from 0071d98c to 0071d98f has its CatchHandler @ 0071da6c */
  FUN_006b6680();
LAB_0071d990:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071dbe4  FUN_0071dbe4  size=556

void FUN_0071dbe4(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *puStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  if ((param_2 & 1) == 0) {
                    /* try { // try from 0071dc44 to 0071dc4b has its CatchHandler @ 0071de18 */
    FUN_008fc070(&local_b0,param_1 + 0x2708);
    for (puVar7 = local_b0; puVar7 != local_a8; puVar7 = puVar7 + 2) {
                    /* try { // try from 0071dc9c to 0071dcc3 has its CatchHandler @ 0071de20 */
      puStack_70 = (undefined8 *)FUN_01766e58();
      puStack_78 = (undefined8 *)puVar7[1];
      local_80 = (undefined8 *)*puVar7;
      if (local_90 < puStack_88) {
        local_90[2] = puStack_70;
        local_90[1] = puStack_78;
        *local_90 = local_80;
        local_90 = local_90 + 3;
      }
      else {
        FUN_00707f48(&local_98,&local_80);
      }
    }
    if (local_b0 != (undefined8 *)0x0) {
      free(local_b0);
    }
    if (local_98 == local_90) goto LAB_0071ddc0;
  }
  else {
    if (*(char *)(param_1 + 0x70) == '\0') {
                    /* try { // try from 0071dcdc to 0071dce3 has its CatchHandler @ 0071de10 */
      FUN_008fca00(&local_80,param_1 + 0x2708);
    }
    else {
                    /* try { // try from 0071dc30 to 0071dc37 has its CatchHandler @ 0071de14 */
      FUN_008fd4f4(&local_80,param_1 + 0x2708);
    }
    if (local_98 != (undefined8 *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    local_98 = local_80;
    puStack_88 = puStack_70;
    local_90 = puStack_78;
    if (local_80 == puStack_78) goto LAB_0071ddc0;
  }
  puVar5 = local_90;
  puVar4 = PTR_PTR_01998560;
  puVar7 = local_98;
  do {
    puVar1 = (undefined8 *)*puVar7;
    puVar2 = (undefined8 *)puVar7[1];
                    /* try { // try from 0071dd38 to 0071ddb3 has its CatchHandler @ 0071de54 */
    uVar6 = FUN_009004cc(param_1 + 0x2708,puVar1,puVar2,puVar7[2],param_1 + 0xd0,param_1 + 0xb80);
    if (*(char *)(param_1 + 0x38) != '\0') {
      local_80 = puVar1;
      puStack_78 = puVar2;
      (**(code **)(**(long **)(param_1 + 0x2c50) + 0x58))(*(long **)(param_1 + 0x2c50),&local_80);
    }
    if ((uVar6 & 1) == 0 && (puVar4[0x10] & 0xe) != 0) {
      FUN_00731834(puVar4,2,"Failed to load map {}",0x15,puVar1,puVar2);
    }
    FUN_0098a584(param_1 + 0xb80,param_1 + 0xd0,1);
    puVar7 = puVar7 + 3;
  } while (puVar7 != puVar5);
LAB_0071ddc0:
                    /* try { // try from 0071ddc0 to 0071ddc7 has its CatchHandler @ 0071de1c */
  FUN_00715eac(param_1);
  if (local_98 != (undefined8 *)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071de70  FUN_0071de70  size=372

void FUN_0071de70(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *local_30;
  long *local_28;
  
  if (*(long *)(param_1 + 0x2c48) != 0) {
    FUN_00b08ad8();
  }
  if (*(long *)(param_1 + 0x2eb0) != 0) {
    FUN_00956eb0();
  }
  plVar2 = *(long **)(param_1 + 0x2c50);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,param_1 + 0x2aa0);
    *(undefined1 *)(*(long *)(param_1 + 0x2c58) + 8) = 0;
  }
  FUN_0097b85c(*(undefined8 *)(param_1 + 0x2c60));
  FUN_00953968(param_1 + 0x2cb0);
  *(undefined1 *)(param_1 + 0x2c40) = 0;
  FUN_0071d448(param_1);
  puVar1 = PTR_PTR_01998560;
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    FUN_0069cf20(PTR_PTR_01998560,3,"{}: Finish InterruptTask!",0x19,"stop",4);
  }
  if (*(char *)(param_1 + 0x9a) != '\0') {
    FUN_00b949c0(&local_30,param_1 + 0xb80);
    if ((local_30 != (long *)0x0) && ((*local_30 != 0 || (local_30[1] != 0)))) {
      if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 0071df60 to 0071df73 has its CatchHandler @ 0071dfe4 */
        thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Saving current active map context to disk on stop.",0x32);
      }
                    /* try { // try from 0071df78 to 0071df83 has its CatchHandler @ 0071dfe8 */
      FUN_0071e024(param_1,local_30,1);
    }
    if ((local_28 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
      (**(code **)(*local_28 + 0x10))(local_28);
      FUN_01910a4c(local_28);
    }
  }
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 8);
  }
  return;
}


// ==== 0071e024  FUN_0071e024  size=676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071e024(long param_1,long *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  code *pcVar9;
  undefined **local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar2 = *param_2;
  lVar8 = param_2[1];
  if (lVar2 == 0 && lVar8 == 0) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019b5528 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019b5528), iVar5 != 0)) {
        DAT_019b5610 = 0;
        DAT_019b5608 = _UNK_0040ef08;
        DAT_019b5600 = _DAT_0040ef00;
        FUN_01921464(&DAT_019b5528);
      }
      lVar8 = FUN_018f5418();
      lVar2 = DAT_019b5600;
      if ((lVar8 < DAT_019b5600) ||
         (lVar8 = FUN_0192a4f0(DAT_019b5600,DAT_019b5608 + lVar8), lVar8 != lVar2)) {
        FUN_0192a790(1,&DAT_019b5610);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_019b5610);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}top node uid to save is invalid!",0x26,
                     "vegamapper.schedule_save_map",0x1c,uVar4);
      }
    }
    uVar6 = FUN_018047fc();
    if ((uVar6 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","top node uid to save is invalid!",0x20);
    }
LAB_0071e1bc:
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
    goto LAB_0071e258;
  }
  lVar1 = param_1 + 0xb80;
  FUN_00b96b44(lVar1,lVar2,lVar8);
  if ((param_3 & 1) == 0) {
    local_80 = &PTR_FUN_01930f60;
    lStack_78 = lVar2;
    local_70 = lVar8;
    lStack_68 = param_1;
    local_60 = (long *)&local_80;
                    /* try { // try from 0071e17c to 0071e187 has its CatchHandler @ 0071e2c8 */
    FUN_0071a550(param_1,&local_80);
    if (&local_80 == (undefined ***)local_60) {
      pcVar9 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (long *)0x0) goto LAB_0071e1bc;
      pcVar9 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar9)();
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
    goto LAB_0071e258;
  }
  local_80 = (undefined **)
             ((ulong)CONCAT11(*(undefined1 *)(param_1 + 0x15),*(undefined1 *)(param_1 + 0x15)) <<
              0x30 ^ 0x101000000000000);
  uVar6 = FUN_00b47e1c(param_1 + 0xd0,&local_80,param_1 + 0x1638);
  if ((uVar6 & 1) == 0) {
    uVar6 = 0;
LAB_0071e1ec:
    if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0) {
      FUN_00731834(PTR_PTR_01998560,2,"Failed to save map {}",0x15,lVar2,lVar8);
    }
  }
  else {
    uVar7 = FUN_008ff5b4(param_1 + 0x2708,lVar2,lVar8,param_1 + 0xd0,lVar1,
                         *(undefined1 *)(param_1 + 0x56));
    uVar6 = uVar7 & 0xffffffff;
    if ((uVar7 & 1) == 0) goto LAB_0071e1ec;
  }
  if ((uVar6 & 1) != 0) {
    FUN_00b96d34(lVar1,lVar2,lVar8);
  }
  FUN_00b96bec(lVar1,lVar2,lVar8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0071e258:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0071e300  FUN_0071e300  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071e300(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  long *local_38;
  
  puVar7 = (undefined8 *)FUN_0068b3fc(0x78);
  puVar8 = puVar7 + 3;
  puVar7[4] = 0;
  *puVar8 = 0;
  puVar7[2] = 0;
  puVar7[1] = 0;
  puVar7[6] = 0;
  puVar7[5] = 0;
  puVar7[8] = 0;
  puVar7[7] = 0;
  puVar7[10] = 0;
  puVar7[9] = 0;
  puVar7[0xc] = 0;
  puVar7[0xb] = 0;
  *(undefined8 *)((long)puVar7 + 0x6c) = 0;
  *(undefined8 *)((long)puVar7 + 100) = 0;
  *puVar7 = &PTR_FUN_01930d90;
  *param_1 = puVar7;
  local_48 = puVar7;
                    /* try { // try from 0071e360 to 0071e367 has its CatchHandler @ 0071e660 */
  FUN_01910b30(puVar8);
  uVar1 = *(uint *)(puVar7 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 0071e5ec to 0071e5f3 has its CatchHandler @ 0071e650 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,puVar7 + 1);
  *(uint *)(puVar7 + 0xe) = uVar1 | 2;
  FUN_01910b6c(puVar8);
  bVar6 = 2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf);
  if (*(char *)(param_2 + 0x12) != '\0') {
    if (bVar6) {
                    /* try { // try from 0071e3b0 to 0071e3c3 has its CatchHandler @ 0071e62c */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "Skip post processing for const map mode",0x27);
    }
    puVar7 = local_48;
    if (local_48 == (undefined8 *)0x0) {
                    /* try { // try from 0071e5f4 to 0071e5fb has its CatchHandler @ 0071e678 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(3);
    }
    puVar8 = local_48 + 3;
                    /* try { // try from 0071e3d0 to 0071e3d7 has its CatchHandler @ 0071e678 */
    FUN_01910b30(puVar8);
    if ((*(byte *)(puVar7 + 0xe) & 1) == 0) {
      local_58 = 0;
      lVar10 = puVar7[2];
      FUN_018f5594(&local_58);
      if (lVar10 == 0) {
        *(undefined1 *)((long)puVar7 + 0x74) = 1;
        *(uint *)(puVar7 + 0xe) = *(uint *)(puVar7 + 0xe) | 5;
        FUN_018f547c(puVar7 + 8);
        FUN_01910b6c(puVar8);
        goto LAB_0071e5c4;
      }
    }
                    /* try { // try from 0071e5e4 to 0071e5eb has its CatchHandler @ 0071e668 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(2);
  }
  if (bVar6) {
                    /* try { // try from 0071e428 to 0071e43b has its CatchHandler @ 0071e5fc */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "queueing vega mapper postprocessing",0x23);
  }
  *(undefined4 *)(param_2 + 0x2828) = 0;
  *(undefined4 *)(param_2 + 0x28c8) = 0;
  if (*(char *)(param_2 + 0x59) != '\0') {
                    /* try { // try from 0071e458 to 0071e463 has its CatchHandler @ 0071e628 */
    FUN_0071cad4(param_2,2);
  }
  uVar2 = *(undefined1 *)(param_2 + 0x3b);
                    /* try { // try from 0071e468 to 0071e46f has its CatchHandler @ 0071e630 */
  local_38 = (long *)FUN_0068b3fc(0x78);
  puVar7 = local_48;
  *local_38 = (long)&PTR_FUN_01930d90;
  *(undefined8 *)((long)local_38 + 0x6c) = 0;
  *(undefined8 *)((long)local_38 + 100) = 0;
  local_38[0xc] = 0;
  local_38[0xb] = 0;
  local_38[10] = 0;
  local_38[9] = 0;
  local_38[8] = 0;
  local_38[7] = 0;
  local_38[6] = 0;
  local_38[5] = 0;
  local_38[4] = 0;
  local_38[3] = 0;
  local_38[2] = 0;
  local_38[1] = 0;
  local_58 = CONCAT71(local_58._1_7_,uVar2);
  local_50 = local_48;
  local_48 = (undefined8 *)0x0;
  FUN_0071e6b4(&local_38);
  local_60 = puVar7;
  local_50 = (undefined8 *)0x0;
  lVar10 = *(long *)(param_2 + 0x29f8);
                    /* try { // try from 0071e4c8 to 0071e533 has its CatchHandler @ 0071e634 */
  FUN_01910b30(lVar10 + 8);
  puVar7 = local_60;
  bVar3 = *(byte *)(lVar10 + 0x58);
  if ((bVar3 & 1) == 0) {
    *(undefined1 *)(lVar10 + 0x30) = uVar2;
    *(undefined8 **)(lVar10 + 0x38) = local_60;
    local_60 = (undefined8 *)0x0;
  }
  else {
    *(undefined1 *)(lVar10 + 0x30) = uVar2;
    local_60 = (undefined8 *)0x0;
    local_38 = *(long **)(lVar10 + 0x38);
    *(undefined8 **)(lVar10 + 0x38) = puVar7;
    FUN_0071e6b4(&local_38);
    bVar3 = *(byte *)(lVar10 + 0x58);
  }
  *(byte *)(lVar10 + 0x58) = bVar3 | 3;
  FUN_01910b6c(lVar10 + 8);
  if ((bVar3 >> 1 & 1) == 0) {
    (**(code **)(lVar10 + 0x48))(*(undefined8 *)(lVar10 + 0x40));
  }
  FUN_0071e6b4(&local_60);
  plVar9 = *(long **)PTR_DAT_01997910;
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 0071e550 to 0071e557 has its CatchHandler @ 0071e620 */
    local_38 = (long *)FUN_0068b3fc(0x30);
    puVar5 = PTR_DAT_01998768;
    lVar4 = _UNK_00411d58;
    lVar10 = _DAT_00411d50;
    *(undefined4 *)(local_38 + 1) = 1;
    *(undefined1 *)(local_38 + 5) = uVar2;
    local_38[2] = (long)"SaveVegaMap";
    *local_38 = (long)(puVar5 + 0x10);
    local_38[4] = lVar4;
    local_38[3] = lVar10;
                    /* try { // try from 0071e598 to 0071e5a3 has its CatchHandler @ 0071e600 */
    (**(code **)(*plVar9 + 0x120))(plVar9,&local_38);
    plVar9 = local_38;
    local_38 = (long *)0x0;
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 8))();
    }
  }
  FUN_0071e6b4(&local_50);
LAB_0071e5c4:
  FUN_0071e6b4(&local_48);
  return;
}


// ==== 0071e6b4  FUN_0071e6b4  size=228

void FUN_0071e6b4(long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_48 [16];
  long local_38;
  long lStack_30;
  undefined8 local_18;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    if ((*(byte *)(lVar3 + 0x70) & 1) == 0) {
      local_18 = 0;
      lVar3 = *(long *)(lVar3 + 0x10);
      FUN_018f5594(&local_18);
      if ((lVar3 == 0) && (0 < *(long *)(*param_1 + 8))) {
        uVar1 = FUN_018f5654();
                    /* try { // try from 0071e748 to 0071e753 has its CatchHandler @ 0071e7e8 */
        FUN_018f56cc(auStack_48,4,uVar1);
        plVar2 = (long *)FUN_01920e78(0x20);
        FUN_01911408(plVar2,auStack_48);
        *plVar2 = (long)(PTR_DAT_01998770 + 0x10);
        plVar2[3] = lStack_30;
        plVar2[2] = local_38;
                    /* try { // try from 0071e780 to 0071e797 has its CatchHandler @ 0071e798 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar2,PTR_DAT_01997cd8,PTR_thunk_FUN_01923760_01997ce0);
      }
    }
    param_1 = (long *)*param_1;
    lVar3 = FUN_0192a880(0xffffffffffffffff,param_1 + 1);
    if (lVar3 == 0) {
      (**(code **)(*param_1 + 0x10))(param_1);
      return;
    }
  }
  return;
}


// ==== 0071e7ec  FUN_0071e7ec  size=176

void FUN_0071e7ec(long param_1)

{
  byte bVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x29f8);
  FUN_01910b30(lVar2 + 8);
  bVar1 = *(byte *)(lVar2 + 0x58);
  *(byte *)(lVar2 + 0x58) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    FUN_0071e6b4(lVar2 + 0x38);
  }
  FUN_01910b6c(lVar2 + 8);
  FUN_00748214(*(undefined8 *)(param_1 + 0x2820));
  *(undefined4 *)(param_1 + 0x2828) = 1;
  FUN_0071d448(param_1);
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    FUN_0069cf20(PTR_PTR_01998560,3,"{}: Finish InterruptTask!",0x19,"doStopPostProcessing",0x14);
    return;
  }
  return;
}


// ==== 0071eacc  FUN_0071eacc  size=928

void FUN_0071eacc(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  undefined8 uVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined *local_40 [2];
  int local_28;
  int iStack_24;
  
  if (*(char *)(param_2 + 0x12) != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"vegaMapperSettings_.constantConstMapMode",
                 "getT_mapFromAnchor is only supported in const map mode!",0x37);
  }
  lVar8 = param_2 + 0xd0;
  local_50 = param_3;
  uStack_48 = param_4;
  FUN_00cb7eb8(&local_28,lVar8,&local_50);
  uVar6 = (**(code **)(*(long *)(param_2 + 0xd0) + 0x30))(lVar8,&local_28);
  uVar4 = (uint)uVar6;
  if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x10c))) &&
      ((*(ulong *)(*(long *)(param_2 + 0xf0) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0)
      ) && (*(int *)(*(long *)(param_2 + 0x110) + (long)local_28 * 4) == iStack_24)) {
    iVar5 = (**(code **)(*(long *)(param_2 + 0xd0) + 0x30))(lVar8,&local_28);
    uStack_58 = *(undefined8 *)(*(long *)(param_2 + 0x170) + (long)iVar5 * 0xd0 + 0x80);
    local_60 = 0xffffffffffffffff;
    FUN_00cba174(lVar8,&uStack_58,&local_60);
    iVar5 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))(param_2 + 0x380,&local_60);
    if (*(char *)(*(long *)(param_2 + 0x430) + (long)iVar5 * 0xc0 + 0x10) == '\0') {
      FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
      local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0071ee24 to 0071ee2b has its CatchHandler @ 0071ee58 */
      FUN_006be334(local_40);
    }
    else {
      lVar7 = *(long *)(param_2 + 0x430) + (long)iVar5 * 0xc0;
      uVar19 = *(undefined8 *)(lVar7 + 0x34);
      fVar12 = *(float *)(lVar7 + 0x30);
      fVar13 = -(float)*(undefined8 *)(lVar7 + 0x20);
      fVar16 = -(float)((ulong)*(undefined8 *)(lVar7 + 0x20) >> 0x20);
      fVar9 = -*(float *)(lVar7 + 0x28);
      fVar17 = *(float *)(lVar7 + 0x2c);
      iVar5 = (**(code **)(*(long *)(param_2 + 0xd0) + 0x30))(lVar8,&local_28);
      if (*(char *)(*(long *)(param_2 + 0x170) + (long)iVar5 * 0xd0 + 0x20) != '\0') {
        lVar8 = *(long *)(param_2 + 0x170) + (long)iVar5 * 0xd0;
        fVar10 = fVar13 * fVar13;
        fVar11 = fVar16 * fVar16;
        auVar14._4_4_ = fVar11;
        auVar14._0_4_ = fVar10;
        auVar14._8_4_ = fVar9 * fVar9;
        auVar14._12_4_ = fVar17 * fVar17;
        auVar1._4_4_ = fVar11;
        auVar1._0_4_ = fVar10;
        auVar1._8_4_ = fVar9 * fVar9;
        auVar1._12_4_ = fVar17 * fVar17;
        auVar14 = NEON_ext(auVar14,auVar1,8,1);
        fVar25 = (float)*(undefined8 *)(lVar8 + 0x30);
        fVar28 = (float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20);
        fVar21 = *(float *)(lVar8 + 0x38);
        fVar18 = *(float *)(lVar8 + 0x3c);
        fVar10 = SQRT(fVar10 + fVar11 + auVar14._0_4_ + auVar14._4_4_);
        auVar15._0_4_ = fVar13 / fVar10;
        auVar15._4_4_ = fVar16 / fVar10;
        auVar15._8_4_ = fVar9 / fVar10;
        auVar15._12_4_ = fVar17 / fVar10;
        fVar10 = *(float *)(lVar8 + 0x48);
        fVar30 = ((auVar15._12_4_ * fVar18 - auVar15._0_4_ * fVar25) - auVar15._4_4_ * fVar28) -
                 fVar21 * auVar15._8_4_;
        auVar14 = NEON_ext(auVar15,auVar15,4,1);
        fVar9 = (float)*(undefined8 *)(lVar8 + 0x40);
        fVar11 = (float)((ulong)*(undefined8 *)(lVar8 + 0x40) >> 0x20);
        fVar13 = auVar14._0_4_;
        fVar16 = auVar14._4_4_;
        auVar14 = NEON_ext(auVar15,auVar15,8,1);
        fVar22 = auVar14._0_4_;
        dVar26 = (double)CONCAT44(fVar16 * fVar9,fVar13 * fVar10) -
                 (double)CONCAT44(auVar15._0_4_ * fVar10,fVar22 * fVar11);
        dVar29 = (double)CONCAT44(fVar28 * auVar15._12_4_ + auVar15._4_4_ * fVar18 + fVar16 * fVar25
                                  ,fVar25 * auVar15._12_4_ + auVar15._0_4_ * fVar18 +
                                   fVar13 * fVar21) -
                 (double)CONCAT44(auVar15._0_4_ * fVar21,fVar22 * fVar28);
        fVar33 = (float)((ulong)uVar19 >> 0x20);
        fVar23 = auVar15._0_4_ * fVar11 - auVar15._4_4_ * fVar9;
        fVar24 = SUB84(dVar26,0);
        fVar27 = (float)((ulong)dVar26 >> 0x20);
        fVar24 = fVar24 + fVar24;
        fVar27 = fVar27 + fVar27;
        fVar17 = (auVar15._8_4_ + fVar18 * auVar15._12_4_ * fVar21 + auVar15._0_4_ * fVar28) -
                 auVar15._4_4_ * fVar25;
        fVar32 = (float)uVar19;
        fVar23 = fVar23 + fVar23;
        dVar26 = (double)CONCAT44(fVar33 * auVar15._0_4_,fVar32 * fVar22) -
                 (double)CONCAT44(fVar12 * fVar16,fVar33 * fVar13);
        fVar31 = fVar12 * auVar15._4_4_ - fVar32 * auVar15._0_4_;
        fVar25 = SUB84(dVar26,0);
        fVar25 = fVar25 + fVar25;
        fVar28 = (float)((ulong)dVar26 >> 0x20);
        fVar28 = fVar28 + fVar28;
        fVar31 = fVar31 + fVar31;
        dVar26 = (double)CONCAT44(fVar16 * fVar24,fVar13 * fVar23) -
                 (double)CONCAT44(auVar15._0_4_ * fVar23,fVar22 * fVar27);
        dVar20 = (double)CONCAT44(fVar16 * fVar25,fVar13 * fVar31) -
                 (double)CONCAT44(auVar15._0_4_ * fVar31,fVar22 * fVar28);
        fVar18 = SUB84(dVar29,0);
        fVar13 = fVar18 * fVar18;
        fVar21 = (float)((ulong)dVar29 >> 0x20);
        fVar16 = fVar21 * fVar21;
        auVar2._4_4_ = fVar16;
        auVar2._0_4_ = fVar13;
        auVar2._8_4_ = fVar17 * fVar17;
        auVar2._12_4_ = fVar30 * fVar30;
        auVar3._4_4_ = fVar16;
        auVar3._0_4_ = fVar13;
        auVar3._8_4_ = fVar17 * fVar17;
        auVar3._12_4_ = fVar30 * fVar30;
        auVar14 = NEON_ext(auVar2,auVar3,8,1);
        *(ulong *)(param_1 + 0x20) =
             CONCAT44(-fVar32 + fVar28 * auVar15._12_4_ + (float)((ulong)dVar20 >> 0x20) +
                      fVar11 + fVar27 * auVar15._12_4_ + (float)((ulong)dVar26 >> 0x20),
                      -fVar12 + fVar25 * auVar15._12_4_ + SUB84(dVar20,0) +
                      fVar9 + fVar24 * auVar15._12_4_ + SUB84(dVar26,0));
        fVar9 = SQRT(fVar13 + fVar16 + auVar14._0_4_ + auVar14._4_4_);
        *(float *)(param_1 + 0x28) =
             (auVar15._0_4_ * fVar28 - auVar15._4_4_ * fVar25) + (auVar15._12_4_ * fVar31 - fVar33)
             + (auVar15._0_4_ * fVar27 - auVar15._4_4_ * fVar24) + auVar15._12_4_ + fVar23 * fVar10;
        *(ulong *)(param_1 + 0x18) = CONCAT44(fVar30 / fVar9,fVar17 / fVar9);
        *(ulong *)(param_1 + 0x10) = CONCAT44(fVar21 / fVar9,fVar18 / fVar9);
        *param_1 = 1;
        return;
      }
    }
    FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
    local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0071ee4c to 0071ee53 has its CatchHandler @ 0071ee54 */
    uVar19 = FUN_006be334(local_40);
                    /* catch() { ... } // from try @ 0071ee4c with catch @ 0071ee54 */
                    /* catch() { ... } // from try @ 0071ee24 with catch @ 0071ee58 */
    FUN_01923760(local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar19);
  }
  if ((PTR_PTR_01998560[0x10] & 0xf) != 0) {
    FUN_007367c0(PTR_PTR_01998560,1,"Cannot find anchorUid {}",0x18,local_50,uStack_48);
  }
  *param_1 = 0;
  return;
}


// ==== 0071ee6c  FUN_0071ee6c  size=12

void FUN_0071ee6c(long param_1)

{
  FUN_00b0e354(param_1 + 0x2660);
  return;
}


// ==== 0071ee78  FUN_0071ee78  size=244

void FUN_0071ee78(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  long local_40;
  long lStack_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = 0;
  if (*(long *)(param_2 + 0xb98) == 0) {
    if (*(long *)(param_2 + 0xbc8) == 0) {
      if (*(long *)(param_2 + 0xbf8) == 0) {
        if (*(long *)(param_2 + 0xc28) == 0) {
          return;
        }
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  do {
    plVar2 = *(long **)(param_2 + (long)(int)uVar3 * 0x30 + 0xb98);
    local_40 = *plVar2;
    lStack_38 = plVar2[1];
    if (local_40 != 0 || lStack_38 != 0) {
      plVar2 = (long *)param_1[1];
      if (plVar2 < (long *)param_1[2]) {
        plVar2[1] = lStack_38;
        *plVar2 = local_40;
        param_1[1] = plVar2 + 2;
      }
      else {
                    /* try { // try from 0071ef20 to 0071ef2b has its CatchHandler @ 0071ef6c */
        FUN_00732258(param_1,&local_40);
      }
    }
    uVar4 = 4;
    if (4 < uVar3 + 1) {
      uVar4 = uVar3 + 1;
    }
    do {
      uVar3 = uVar3 + 1;
      uVar1 = uVar4;
      if (3 < uVar3) break;
      uVar1 = uVar3;
    } while (*(long *)(param_2 + (ulong)uVar3 * 0x30 + 0xb98) == 0);
    if (uVar1 == 4) {
      return;
    }
  } while( true );
}


// ==== 0071ef8c  FUN_0071ef8c  size=216

void FUN_0071ef8c(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 auStack_28 [4];
  uint local_24;
  
  puVar1 = (ulong *)(param_1 + 0x26d8);
  uVar5 = *puVar1;
  uVar4 = (uint)uVar5;
  uVar2 = uVar4;
  if (((uVar5 & 0xfffffae0) != 0) ||
     (local_24 = uVar4, uVar2 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar4 & 0xffffffdf | 0x80,puVar1),
     uVar2 != uVar4)) {
    local_24 = uVar2;
    FUN_006b83f0(puVar1,&local_24,0xe0,auStack_28);
  }
  *(undefined8 *)(param_1 + 0x26d0) = param_2;
  uVar2 = FUN_0192a8b0(400,param_1 + 0x26d8);
                    /* try { // try from 0071f024 to 0071f033 has its CatchHandler @ 0071f064 */
  if (((uVar2 & 0xf) != 0) &&
     ((((uVar2 & 0xf) != 0xc || (iVar3 = FUN_01609de8(puVar1,1,0xc), iVar3 < 1)) &&
      (uVar5 = FUN_0192a8b0(0xf,puVar1), (uVar5 & 0xf) != 0)))) {
                    /* try { // try from 0071f050 to 0071f05f has its CatchHandler @ 0071f064 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  return;
}


// ==== 0071f068  FUN_0071f068  size=8

void FUN_0071f068(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x26e0) = param_2;
  return;
}


// ==== 0071f070  FUN_0071f070  size=40

void FUN_0071f070(undefined1 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = s_Unsupported_descriptor_type____f_00385155._35_8_;
  *param_1 = 0x14;
  *(undefined2 *)(param_1 + 9) = 0x7265;
  *(undefined8 *)(param_1 + 1) = uVar1;
  param_1[0xb] = 0;
  return;
}


// ==== 0071f09c  FUN_0071f09c  size=892

void FUN_0071f09c(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined *puVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  void *local_d0;
  ulong uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  ulong local_88;
  void *local_80;
  undefined8 uStack_78;
  long local_70;
  
  puVar2 = PTR_DAT_01997928;
  local_b0 = *(undefined8 *)(param_2 + 0x10);
  puVar12 = PTR_DAT_01997928 + 0x10;
  local_c0 = puVar12;
  uStack_a8 = local_b0;
  local_a0 = param_2;
  FUN_0068fde8(&local_c0,"Map SoA ---\n",0xc,0,&local_90,0);
  lVar1 = param_1 + 0xd0;
  FUN_00987f78(lVar1,param_2,0);
  local_b0 = *(undefined8 *)(param_2 + 0x10);
  local_c0 = puVar12;
  uStack_a8 = local_b0;
  local_a0 = param_2;
  FUN_0068fde8(&local_c0,"Map Context ---\n",0x10,0,&local_90,0);
  uVar11 = 0;
  if (*(long *)(param_1 + 0xb98) == 0) {
    if (*(long *)(param_1 + 0xbc8) != 0) {
      uVar11 = 1;
      goto LAB_0071f190;
    }
    if (*(long *)(param_1 + 0xbf8) != 0) {
      uVar11 = 2;
      goto LAB_0071f190;
    }
    if (*(long *)(param_1 + 0xc28) != 0) {
      uVar11 = 3;
      goto LAB_0071f190;
    }
  }
  else {
LAB_0071f190:
    do {
      lVar3 = param_1 + (long)(int)uVar11 * 0x30;
      plVar6 = *(long **)(lVar3 + 0xb98);
      if ((*plVar6 != 0) || (plVar6[1] != 0)) {
        FUN_0098572c(lVar3 + 0xb88,lVar1,param_2);
      }
      uVar14 = 4;
      if (4 < uVar11 + 1) {
        uVar14 = uVar11 + 1;
      }
      do {
        uVar11 = uVar11 + 1;
        uVar5 = uVar14;
        if (3 < uVar11) break;
        uVar5 = uVar11;
      } while (*(long *)(param_1 + (ulong)uVar11 * 0x30 + 0xb98) == 0);
    } while (uVar5 != 4);
  }
  local_b0 = *(undefined8 *)(param_2 + 0x10);
  local_c0 = puVar2 + 0x10;
  uStack_a8 = local_b0;
  local_a0 = param_2;
  FUN_0068fde8(&local_c0,"Submap Records ---\n",0x13,0,&local_90,0);
  uVar11 = *(uint *)(param_1 + 0x1f2c);
  if (*(int *)(param_1 + 0x1f34) == 0) {
    uVar7 = (ulong)(uVar11 + 1);
LAB_0071f260:
    if (uVar11 + 1 == (int)uVar7) goto LAB_0071f26c;
  }
  else if ((int)uVar11 < 1) {
    uVar7 = 0;
    if (uVar11 == 0xffffffff) goto LAB_0071f26c;
  }
  else {
    uVar7 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_1 + 0x1f38) + uVar7 * 4)) goto LAB_0071f260;
      uVar7 = uVar7 + 1;
    } while (uVar11 != uVar7);
    uVar7 = (ulong)uVar11;
    if (uVar11 + 1 == uVar11) goto LAB_0071f26c;
  }
  do {
    uVar15 = uVar7 & 0xffffffff;
    FUN_00981c08(&local_90,
                 uVar15 | (ulong)*(uint *)(*(long *)(param_1 + 0x1f38) +
                                          (-(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2)) <<
                          0x20,lVar1,param_1 + 0x1f28);
    uStack_c8 = (ulong)local_90 >> 1 & 0x7f;
    local_d0 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      uStack_c8 = local_88;
      local_d0 = local_80;
    }
    local_b0 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 0071f3ac to 0071f3c7 has its CatchHandler @ 0071f418 */
    local_c0 = puVar2 + 0x10;
    uStack_a8 = local_b0;
    local_a0 = param_2;
    FUN_0068fde8(&local_c0,&DAT_0040c106,4,0xd,&local_d0,0);
    if (((ulong)local_90 & 1) != 0) {
      free(local_80);
    }
    uVar9 = (ulong)*(int *)(param_1 + 0x1f2c);
    uVar8 = (ulong)(int)uVar7;
    uVar15 = uVar9;
    if ((long)uVar9 <= (long)uVar8) {
      uVar15 = uVar8;
    }
    do {
      uVar7 = uVar8 + 1;
      uVar4 = uVar15 + 1;
      if ((long)uVar9 <= (long)uVar8) break;
      uVar4 = uVar7;
      uVar8 = uVar7;
    } while (*(int *)(*(long *)(param_1 + 0x1f38) + uVar7 * 4) < 0);
  } while (uVar11 + 1 != (int)uVar4);
LAB_0071f26c:
  lVar3 = *(long *)(param_1 + 0x2980);
  lVar1 = lVar3 + 0xc;
  FUN_01910b30(lVar1);
  puVar12 = *(undefined **)(lVar3 + 0x50);
  FUN_01910b6c(lVar1);
  lVar3 = *(long *)(param_1 + 0x2998);
  lVar1 = lVar3 + 0xc;
  FUN_01910b30(lVar1);
  uVar13 = *(undefined8 *)(lVar3 + 0x50);
  FUN_01910b6c(lVar1);
  lVar3 = *(long *)(param_1 + 0x29e0);
  lVar1 = lVar3 + 0xc;
  FUN_01910b30(lVar1);
  uVar10 = *(undefined8 *)(lVar3 + 0x50);
  FUN_01910b6c(lVar1);
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_80 = *(void **)(param_2 + 0x10);
  local_90 = puVar2 + 0x10;
  local_c0 = puVar12;
  local_b0 = uVar13;
  local_a0 = uVar10;
  uStack_78 = local_80;
  local_70 = param_2;
  FUN_0068fde8(&local_90,"Queue Lengths ---\n\t[Write] {} [TrackerToSlam] {} [Read] {}\n",0x3b,0x444
               ,&local_c0,0);
  return;
}


// ==== 0071f434  FUN_0071f434  size=8

void FUN_0071f434(long param_1)

{
  FUN_0071f09c(param_1 + -8);
  return;
}


// ==== 0071f43c  FUN_0071f43c  size=384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071f43c(undefined8 *param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  uint uVar7;
  ulong uVar8;
  undefined1 auStack_28 [4];
  uint local_24;
  
  puVar1 = (ulong *)(param_2 + 0x2f48);
  uVar8 = *puVar1;
  uVar7 = (uint)uVar8;
  uVar2 = uVar7;
  if (((uVar8 & 0xfffffae0) != 0) ||
     (local_24 = uVar7, uVar2 = FUN_0192a4c0(uVar8 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar1),
     uVar2 != uVar7)) {
    local_24 = uVar2;
    FUN_006b83f0(puVar1,&local_24,0xe0,auStack_28);
  }
  if (*(long *)(param_2 + 0x2f40) == 0) {
    *param_1 = 0;
  }
  else {
    lVar5 = *(long *)(*(long *)(param_2 + 0x2f20) +
                     (*(ulong *)(param_2 + 0x2f38) >> 6 & 0x3fffffffffffff8));
    lVar4 = (*(ulong *)(param_2 + 0x2f38) & 0x1ff) * 8;
    uVar6 = *(undefined8 *)(lVar5 + lVar4);
    *(undefined8 *)(lVar5 + lVar4) = 0;
    *param_1 = uVar6;
    lVar5 = *(long *)(*(long *)(param_2 + 0x2f20) +
                     (*(ulong *)(param_2 + 0x2f38) >> 6 & 0x3fffffffffffff8));
    lVar4 = (*(ulong *)(param_2 + 0x2f38) & 0x1ff) * 8;
    __ptr = *(void **)(lVar5 + lVar4);
    *(undefined8 *)(lVar5 + lVar4) = 0;
    if (__ptr != (void *)0x0) {
      FUN_00ed6cec((long)__ptr + 0x10);
      free(__ptr);
    }
    uVar8 = *(long *)(param_2 + 0x2f38) + _DAT_00410c60;
    *(long *)(param_2 + 0x2f40) = *(long *)(param_2 + 0x2f40) + _UNK_00410c68;
    *(ulong *)(param_2 + 0x2f38) = uVar8;
    if (0x3ff < uVar8) {
      free((void *)**(undefined8 **)(param_2 + 0x2f20));
      *(long *)(param_2 + 0x2f20) = *(long *)(param_2 + 0x2f20) + 8;
      *(long *)(param_2 + 0x2f38) = *(long *)(param_2 + 0x2f38) + -0x200;
    }
  }
  uVar2 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 0071f57c to 0071f58b has its CatchHandler @ 0071f5bc */
  if (((uVar2 & 0xf) != 0) &&
     ((((uVar2 & 0xf) != 0xc || (iVar3 = FUN_01609de8(puVar1,1,0xc), iVar3 < 1)) &&
      (uVar8 = FUN_0192a8b0(0xf,puVar1), (uVar8 & 0xf) != 0)))) {
                    /* try { // try from 0071f5a8 to 0071f5b7 has its CatchHandler @ 0071f5bc */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  return;
}


// ==== 0071f5c0  FUN_0071f5c0  size=344

void FUN_0071f5c0(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  uVar1 = *(uint *)(param_2 + 0x230);
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0xffffffff) {
    uVar3 = 0xffffffffffffffff;
  }
  if (uVar3 == 1) {
    plVar4 = *(long **)(param_1 + 0x2c68);
    if (plVar4 == (long *)0x0) goto LAB_0071f6dc;
    if (uVar1 != 1) goto LAB_0071f6f8;
    local_40 = *(undefined8 *)(param_1 + 0x2a88);
    local_38 = *(long **)(param_1 + 0x2a90);
    if (local_38 != (long *)0x0) {
      FUN_0192a820(1,local_38 + 1);
    }
                    /* try { // try from 0071f688 to 0071f69b has its CatchHandler @ 0071f720 */
    (**(code **)(*plVar4 + 0x40))(plVar4,param_2,param_1 + 0x2a40,&local_40);
    plVar4 = local_38;
  }
  else {
    if (uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Unknown type given via mapper::SecondaryWorkItem.",0x31);
    }
    plVar4 = *(long **)(param_1 + 0x2c68);
    if (plVar4 == (long *)0x0) {
LAB_0071f6dc:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(anchorTasks_) != nullptr",&DAT_0040e0d9,0);
    }
    if (uVar1 != 0) {
LAB_0071f6f8:
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    local_30 = *(undefined8 *)(param_1 + 0x2a88);
    local_28 = *(long **)(param_1 + 0x2a90);
    if (local_28 != (long *)0x0) {
      FUN_0192a820(1,local_28 + 1);
    }
                    /* try { // try from 0071f620 to 0071f633 has its CatchHandler @ 0071f718 */
    (**(code **)(*plVar4 + 0x20))(plVar4,param_2,param_1 + 0x2a10,&local_30);
    plVar4 = local_28;
  }
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    return;
  }
  return;
}


// ==== 0071f75c  FUN_0071f75c  size=4328

void FUN_0071f75c(long param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined *puVar6;
  long *plVar7;
  long *plVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  char *pcVar17;
  ulong uVar18;
  undefined8 uVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  undefined8 local_358;
  long *local_350;
  undefined8 local_348;
  long *local_340;
  undefined8 local_338;
  long local_330;
  undefined8 local_328;
  long *local_320;
  undefined8 local_318;
  undefined1 local_310;
  undefined7 uStack_30f;
  long local_308;
  undefined1 local_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined8 local_2f0;
  long *local_2e8;
  undefined8 local_2e0;
  long *local_2d8;
  undefined8 local_2d0;
  long *local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8 [16];
  uint local_2a8;
  long *local_2a0;
  long *plStack_298;
  code *local_270;
  code *local_268;
  ulong local_260;
  undefined8 uStack_258;
  long *local_250;
  long *local_248;
  char local_240 [8];
  void *local_238;
  void *local_230;
  char local_220;
  byte local_200;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0 [6];
  code *local_1b0;
  code *local_1a8;
  uint local_198;
  undefined4 uStack_194;
  void *local_190;
  void *local_188;
  char local_178;
  byte local_158;
  void *local_148;
  undefined8 local_140;
  long *local_138;
  char local_130 [8];
  long *local_128;
  long *local_120;
  undefined1 local_118;
  ulong local_110;
  void *local_108;
  void *pvStack_100;
  undefined8 local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  undefined1 local_d0;
  long *local_c0;
  long *local_90;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *(uint *)(param_1 + 0x94);
  if (0 < (int)uVar11) {
    if (*(char *)(param_1 + 0x98) == '\0') {
      uVar11 = FUN_00731d68(param_1 + 0x19a0,0,uVar11);
    }
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      uVar18 = (ulong)*(uint *)(param_2 + 0x28);
      if (*(uint *)(param_2 + 0x28) == 0xffffffff) {
        uVar18 = 0xffffffffffffffff;
      }
      FUN_006a044c(PTR_PTR_01998560,2,
                   "Delaying Mapper thread dispatch item.index[{}] by {} ms. Should only be used for debugging!"
                   ,0x5b,uVar18,(long)(int)uVar11);
    }
    if (0 < (int)uVar11) {
      local_140 = (long *)((ulong)uVar11 * 1000000);
      FUN_01914540(&local_140);
    }
  }
  uVar11 = *(uint *)(param_2 + 0x28);
  uVar18 = (ulong)uVar11;
  if (uVar11 == 0xffffffff) {
    uVar18 = 0xffffffffffffffff;
  }
  if (0x11 < uVar18) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Unknown type given via mapper::WorkItem.",0x28);
  }
  switch(uVar18) {
  case 0:
    if (uVar11 != 0) {
LAB_0072081c:
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    plVar21 = (long *)*param_2;
    local_138 = (long *)param_2[1];
    param_2[1] = 0;
    local_140 = plVar21;
    if (local_138 == (long *)0x0) {
                    /* try { // try from 00720800 to 0072081b has its CatchHandler @ 00720cf0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(message.second) != nullptr",&DAT_0040e0d9,0);
    }
                    /* try { // try from 0071f868 to 0071f887 has its CatchHandler @ 00720c74 */
    lVar15 = FUN_017653d8();
    FUN_0097b82c((double)(lVar15 - (long)plVar21) / 1000000000.0);
                    /* try { // try from 0071f888 to 0071f893 has its CatchHandler @ 00720b5c */
    FUN_00720d18(param_1,&local_140);
    plVar21 = local_138;
    local_138 = (long *)0x0;
    if (plVar21 != (long *)0x0) {
      FUN_0072f998(plVar21);
      goto LAB_0072005c;
    }
    break;
  case 1:
    if (uVar11 != 1) goto LAB_0072081c;
    FUN_007230ec(param_1,param_2);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_0071fc2c;
  case 2:
    if (uVar11 != 2) goto LAB_0072081c;
    puVar16 = (undefined8 *)FUN_008c132c(param_1 + 0x16d0);
    local_140 = (long *)*puVar16;
    uVar18 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_140);
    uVar11 = (uint)uVar18;
    if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_1 + 0x2ec))) &&
       ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar11 >> 6) * 8) >> (uVar18 & 0x3f) & 1)
        != 0)) {
      if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_140 * 4) == local_140._4_4_) {
        FUN_0092efcc(param_1 + 0x28a8,param_1 + 0xd0,param_1 + 0xb80,&local_140);
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_0071fc2c;
      }
    }
    break;
  case 3:
    if (uVar11 != 3) goto LAB_0072081c;
    goto LAB_0071fc04;
  case 4:
    if (uVar11 != 4) goto LAB_0072081c;
LAB_0071fc04:
    plVar21 = (long *)param_2[4];
    if (plVar21 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    (**(code **)(*plVar21 + 0x30))(plVar21,param_1 + 0xd0);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_0071fc2c;
  case 5:
    if (uVar11 != 5) goto LAB_0072081c;
    FUN_00723384(param_1,param_2);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_0071fc2c;
  case 6:
    plVar21 = *(long **)(param_1 + 0x2c50);
    if (plVar21 != (long *)0x0) {
      if (uVar11 != 6) goto LAB_0072081c;
      local_2b8[0] = 0;
      local_2a8 = 0xffffffff;
      if (*(uint *)(param_2 + 2) != 0xffffffff) {
                    /* try { // try from 0071ff7c to 0071ff8b has its CatchHandler @ 00720850 */
        (*(code *)(&PTR_FUN_01930658)[*(uint *)(param_2 + 2)])(&local_140,local_2b8,param_2);
        local_2a8 = *(uint *)(param_2 + 2);
      }
                    /* try { // try from 0071ff9c to 0071ffa7 has its CatchHandler @ 00720b60 */
      (**(code **)(*plVar21 + 0x98))(plVar21,local_2b8);
      if (local_2a8 != 0xffffffff) {
                    /* try { // try from 0071ffc0 to 0071ffcb has its CatchHandler @ 0072084c */
        (*(code *)(&PTR_FUN_01930620)[local_2a8])(&local_140,local_2b8);
      }
      local_2a8 = 0xffffffff;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071fc2c;
    }
    pcVar17 = "(vegaLocalizer_) != nullptr";
    goto LAB_007207dc;
  case 7:
    plVar21 = *(long **)(param_1 + 0x2c68);
    if (plVar21 == (long *)0x0) goto LAB_007207d4;
    if (uVar11 != 7) goto LAB_0072081c;
    local_2c0 = *(undefined8 *)(param_1 + 0x2b3c);
    local_2d0 = *(undefined8 *)(param_1 + 0x2a88);
    local_2c8 = *(long **)(param_1 + 0x2a90);
    if (local_2c8 != (long *)0x0) {
      FUN_0192a820(1,local_2c8 + 1);
    }
                    /* try { // try from 0071fc7c to 0071fc97 has its CatchHandler @ 00720c08 */
    (**(code **)(*plVar21 + 0x10))
              (plVar21,param_2,param_1 + 0xd0,&local_2c0,param_1 + 0x2a58,&local_2d0);
    plVar21 = local_2c8;
    if (local_2c8 == (long *)0x0) break;
LAB_00720284:
    lVar15 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1);
    if (lVar15 == 0) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
    }
    break;
  case 8:
    if (*(long *)(param_1 + 0x2c68) == 0) goto LAB_007207d4;
    if (uVar11 != 8) goto LAB_0072081c;
    local_140 = (long *)*param_2;
    local_138 = (long *)param_2[1];
    local_130[0] = *(char *)(param_2 + 2);
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    local_128 = (long *)param_2[3];
    param_2[3] = 0;
    local_120 = (long *)CONCAT71(local_120._1_7_,*(undefined1 *)(param_2 + 4));
    local_118 = *(undefined1 *)(param_2 + 5);
    *(undefined1 *)(param_2 + 4) = 0;
    local_110 = param_2[6];
    pvStack_100 = (void *)param_2[8];
    local_108 = (void *)param_2[7];
    local_f8 = param_2[9];
    uVar19 = param_2[0xb];
    local_f0 = (long *)param_2[10];
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    local_e0 = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
    local_d8 = param_2[0xd];
    param_2[0xd] = 0;
    local_d0 = *(undefined1 *)(param_2 + 0xe);
    *(undefined1 *)(param_2 + 0xe) = 0;
    puVar6 = PTR_PTR_01998560;
    uStack_e8._4_1_ = (char)((ulong)uVar19 >> 0x20);
    bVar9 = uStack_e8._4_1_ == '\0';
    bVar10 = *(char *)(param_1 + 0x57) == '\0';
    uStack_e8 = uVar19;
    if (!bVar9 && !bVar10) {
      while( true ) {
                    /* try { // try from 00720160 to 0072016b has its CatchHandler @ 00720c78 */
        FUN_0071f43c(&local_198,param_1);
        puVar16 = (undefined8 *)CONCAT44(uStack_194,local_198);
        if (puVar16 == (undefined8 *)0x0) break;
                    /* try { // try from 00720178 to 007201b3 has its CatchHandler @ 00720c80 */
        uVar11 = FUN_008ff7b4(param_1 + 0x2708,puVar16,puVar16 + 2);
        if ((uVar11 & 1) == 0 && (puVar6[0x10] & 0xe) != 0) {
          FUN_0073c878(puVar6,2,"Failed to save keypoints for keyrig {}",0x26,*puVar16,puVar16[1]);
        }
        FUN_00ed6cec(puVar16 + 2);
        free(puVar16);
      }
    }
    local_2e0 = *(undefined8 *)(param_1 + 0x2a88);
    plVar21 = *(long **)(param_1 + 0x2c68);
    local_2d8 = *(long **)(param_1 + 0x2a90);
    if (local_2d8 != (long *)0x0) {
      FUN_0192a820(1,local_2d8 + 1);
    }
    if ((bVar9 || bVar10) || (*(char *)(param_1 + 0x2750) == '\0')) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 0x2758);
    }
                    /* try { // try from 007201f8 to 00720227 has its CatchHandler @ 00720c3c */
    uVar19 = FUN_0091efd0(param_1 + 0x16d0);
    lVar14 = 0;
    if (lVar15 != 0) {
      lVar14 = lVar15 + 0x10;
    }
    (**(code **)(*plVar21 + 0x18))(plVar21,&local_140,param_1 + 0xd0,&local_2e0,lVar14,uVar19);
    plVar21 = local_2d8;
    if ((local_2d8 != (long *)0x0) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_2d8 + 1), lVar15 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
    }
    FUN_0072fe0c(&local_e0);
    if (local_108 != (void *)0x0) {
      pvStack_100 = local_108;
      free(local_108);
    }
    FUN_0072b6f4(local_130);
    plVar21 = local_138;
joined_r0x0071fd1c:
    if (plVar21 != (long *)0x0) goto LAB_00720284;
    break;
  case 9:
    plVar21 = *(long **)(param_1 + 0x2c68);
    if (plVar21 != (long *)0x0) {
      if (uVar11 != 9) goto LAB_0072081c;
      local_2f0 = *(undefined8 *)(param_1 + 0x2a88);
      local_2e8 = *(long **)(param_1 + 0x2a90);
      if (local_2e8 != (long *)0x0) {
        FUN_0192a820(1,local_2e8 + 1);
      }
                    /* try { // try from 0071fa3c to 0071fa4f has its CatchHandler @ 00720c10 */
      (**(code **)(*plVar21 + 0x28))(plVar21,param_2,param_1 + 0xd0,&local_2f0);
      plVar21 = local_2e8;
      goto joined_r0x0071fd1c;
    }
    goto LAB_007207d4;
  case 10:
    FUN_0071f43c(&local_140,param_1);
    plVar21 = local_140;
    if (local_140 != (long *)0x0) {
      plVar20 = local_140 + 2;
                    /* try { // try from 00720008 to 0072004f has its CatchHandler @ 00720b34 */
      uVar11 = FUN_008ff7b4(param_1 + 0x2708,local_140,plVar20);
      if ((uVar11 & 1) == 0 && (PTR_PTR_01998560[0x10] & 0xe) != 0) {
        FUN_0073c878(PTR_PTR_01998560,2,"Failed to save keypoints for keyrig {}",0x26,*plVar21,
                     plVar21[1]);
      }
      FUN_00ed6cec(plVar20);
LAB_0072005c:
      free(plVar21);
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071fc2c;
    }
    break;
  case 0xb:
    if (*(long *)(param_1 + 0x2c68) == 0) goto LAB_007207d4;
    local_198 = 0x133000a;
    local_190 = (void *)0x7ffffffe;
    local_188 = (void *)((ulong)local_188 & 0xffffffffffffff00);
    FUN_00f16a28(&local_198);
    if (*(int *)(param_1 + 0x2ab0) == -1) {
      uStack_2f4 = 0xffffffff;
      local_2f8 = 0xffffffff;
    }
    else {
      local_140 = (long *)CONCAT44(*(undefined4 *)(param_1 + 0x2ab4),*(int *)(param_1 + 0x2ab0));
                    /* try { // try from 0071f9b4 to 0071f9bf has its CatchHandler @ 00720864 */
      iVar12 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,&local_140);
      lVar15 = *(long *)(param_1 + 0x360) + (long)iVar12 * 0x150;
      local_2f8 = *(undefined4 *)(lVar15 + 0x70);
      uStack_2f4 = *(undefined4 *)(lVar15 + 0x74);
    }
    if (*(int *)(param_2 + 0x28) != 0xb) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00720824 to 00720827 has its CatchHandler @ 00720c28 */
      FUN_006db908();
    }
    local_140 = (long *)*param_2;
    local_138 = (long *)param_2[1];
    local_130[0] = *(char *)(param_2 + 2);
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    local_128 = (long *)param_2[3];
    param_2[3] = 0;
    local_120 = (long *)CONCAT71(local_120._1_7_,*(undefined1 *)(param_2 + 4));
    local_118 = *(undefined1 *)(param_2 + 5);
    *(undefined1 *)(param_2 + 4) = 0;
    local_110 = CONCAT62(local_110._2_6_,*(ushort *)(param_2 + 6));
    pvStack_100 = (void *)param_2[8];
    local_108 = (void *)param_2[7];
    local_f8 = param_2[9];
    uVar1 = *(undefined1 *)(param_2 + 10);
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined1 *)(param_2 + 10) = 0;
    local_f0 = (long *)CONCAT71(local_f0._1_7_,uVar1);
    uStack_e8 = param_2[0xb];
    param_2[0xb] = 0;
    local_e0 = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(param_2 + 0xc) = 0;
                    /* try { // try from 00720350 to 0072035f has its CatchHandler @ 00720b9c */
    uVar19 = FUN_00723b2c(&local_310,param_1,&local_2f8,(*(ushort *)(param_2 + 6) & 0xff) != 0);
    pvVar4 = (void *)CONCAT71(uStack_30f,local_310);
    lVar15 = local_308 - (long)pvVar4;
    if ((lVar15 == -8) ||
       ((uVar19 = *(undefined8 *)(param_1 + 0x2c68), pvVar4 == (void *)0x0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(uVar19);
    }
    local_318 = CONCAT44(uStack_2f4,local_2f8);
                    /* try { // try from 00720390 to 0072039f has its CatchHandler @ 00720b48 */
    FUN_007d473c(uVar19,&local_140,param_1 + 0xd0,param_1 + 0xb80,lVar15 >> 3,pvVar4,&local_318);
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    FUN_007303d0(&local_f0);
    if (local_108 != (void *)0x0) {
      pvStack_100 = local_108;
      free(local_108);
    }
    FUN_0072b6f4(local_130);
    plVar21 = local_138;
    if ((local_138 != (long *)0x0) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar15 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_01910a4c(plVar21);
    }
                    /* try { // try from 00720400 to 00720407 has its CatchHandler @ 00720b44 */
    FUN_00f16bdc(&local_198);
    break;
  case 0xc:
    FUN_00714f78(param_1,param_2);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_0071fc2c;
  case 0xd:
    plVar21 = *(long **)(param_1 + 0x2c68);
    if (plVar21 != (long *)0x0) {
      if (uVar11 != 0xd) goto LAB_0072081c;
      local_328 = *(undefined8 *)(param_1 + 0x2a88);
      local_320 = *(long **)(param_1 + 0x2a90);
      lVar15 = param_1 + 0xd0;
      if (local_320 != (long *)0x0) {
        FUN_0192a820(1,local_320 + 1);
      }
                    /* try { // try from 0071fd8c to 0071fd9f has its CatchHandler @ 00720bf8 */
      (**(code **)(*plVar21 + 0x38))(plVar21,param_2,lVar15,&local_328,param_1 + 0x2708);
      plVar21 = local_320;
      if ((local_320 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_320 + 1), lVar14 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      thunk_FUN_00cb5454(lVar15);
      FUN_00b9493c(&local_140);
      *(int *)(param_1 + 0xb80) = (int)local_140;
      FUN_00729060(param_1 + 0xb88,&local_138);
      *(undefined4 *)(param_1 + 0xc50) = local_70;
      *(undefined8 *)(param_1 + 0xc48) = local_78;
      if ((local_90 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar14 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        FUN_01910a4c(local_90);
      }
      if ((local_c0 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar14 == 0)) {
        (**(code **)(*local_c0 + 0x10))(local_c0);
        FUN_01910a4c(local_c0);
      }
      plVar21 = local_f0;
      if ((local_f0 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar14 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      plVar21 = local_120;
      if ((local_120 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar14 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      plVar21 = *(long **)(param_1 + 0x2c50);
      if (plVar21 != (long *)0x0) {
        (**(code **)(*plVar21 + 0x40))(plVar21,param_1 + 0x2aa0);
        (**(code **)(**(long **)(param_1 + 0x2c50) + 0x48))();
      }
      *(undefined4 *)(param_1 + 0x28c8) = 1;
      FUN_00724bdc(param_1);
      *(undefined4 *)(param_1 + 0x28c8) = 0;
      local_140 = (long *)((ulong)CONCAT11(*(undefined1 *)(param_1 + 0x15),
                                           *(undefined1 *)(param_1 + 0x15)) << 0x30 ^
                          0x101000000000000);
      FUN_00b47e1c(lVar15,&local_140,param_1 + 0x1638);
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071fc2c;
    }
    goto LAB_007207d4;
  case 0xe:
    if (uVar11 != 0xe) goto LAB_0072081c;
    *(undefined4 *)(param_1 + 0x28c8) = 1;
    FUN_00724bdc(param_1);
    local_140 = (long *)((ulong)local_140 & 0xffffffffffffff00);
    puVar13 = (undefined4 *)FUN_01765d64();
    local_140 = (long *)CONCAT71(local_140._1_7_,1);
    local_140 = (long *)CONCAT44(*puVar13,(int)local_140);
    FUN_0072864c(param_2,&local_140);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
    goto LAB_0071fc2c;
  case 0xf:
    if (*(long *)(param_1 + 0x2eb0) != 0) {
      if (uVar11 != 0xf) goto LAB_0072081c;
      uVar1 = *(undefined1 *)param_2;
      *(undefined1 *)param_2 = 0;
      lVar15 = param_2[1];
      param_2[1] = 0;
      uVar2 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      local_310 = uVar1;
      local_308 = lVar15;
      local_300 = uVar2;
                    /* try { // try from 0071fb28 to 0071fb2f has its CatchHandler @ 00720b20 */
      plVar21 = (long *)FUN_0068b3fc(0x30);
      plVar21[2] = 0;
      puVar6 = PTR_DAT_01998778;
      plVar20 = plVar21 + 1;
      *plVar20 = 0;
      *plVar21 = (long)(puVar6 + 0x10);
      plVar22 = plVar21 + 3;
      *(undefined1 *)plVar22 = uVar1;
      local_310 = 0;
      local_308 = 0;
      local_300 = 0;
      plVar21[4] = lVar15;
      *(undefined1 *)(plVar21 + 5) = uVar2;
      local_198 = local_198 & 0xffffff00;
      if (*(char *)(param_1 + 0x19) != '\0') {
                    /* try { // try from 0071fb80 to 0071fb8b has its CatchHandler @ 00720844 */
        FUN_0091f274(&local_140,param_1 + 0x16d0);
        FUN_00724e4c(&local_198,local_130);
        if (local_130[0] != '\0') {
          if ((char)local_110 != '\0') {
            if (((ulong)local_f0 & 1) != 0) {
              free((void *)CONCAT71(uStack_df,local_e0));
            }
            local_110 = local_110 & 0xffffffffffffff00;
          }
          plVar8 = local_128;
          if (local_128 != (long *)0x0) {
            while (plVar7 = local_120, plVar7 != plVar8) {
              local_120 = plVar7 + -6;
              if ((*(byte *)(plVar7 + -3) & 1) != 0) {
                free((void *)plVar7[-1]);
              }
            }
            local_120 = plVar8;
            free(local_128);
          }
        }
      }
      local_140 = plVar22;
      local_138 = plVar21;
      FUN_0192a820(1,plVar21 + 1);
      FUN_00724ef0(local_130,&local_198);
      local_d8 = CONCAT71(local_d8._1_7_,*(undefined1 *)(param_1 + 0x9c));
      local_d8 = CONCAT44(*(undefined4 *)(param_1 + 0xa0),(undefined4)local_d8);
      FUN_0192a820(1,plVar21 + 1);
      uVar19 = *(undefined8 *)(param_1 + 0x2eb0);
      local_250 = local_140;
      local_248 = local_138;
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
                    /* try { // try from 007204b4 to 007204bb has its CatchHandler @ 00720970 */
      FUN_0073075c(local_240,local_130);
      local_1e8 = local_d8;
      local_1b0 = (code *)PTR_FUN_01998780;
      local_1a8 = (code *)0x0;
                    /* try { // try from 007204d0 to 007204d7 has its CatchHandler @ 007208ec */
      puVar16 = (undefined8 *)FUN_0068b3fc(0x70);
      plVar7 = local_248;
      plVar8 = local_250;
      local_250 = (long *)0x0;
      local_248 = (long *)0x0;
      *puVar16 = plVar8;
      puVar16[1] = plVar7;
      FUN_00724ef0(puVar16 + 2,local_240);
      local_260 = 0;
      uStack_258 = 0;
      local_1b0 = FUN_00737274;
      local_1a8 = FUN_00738544;
      puVar16[0xd] = local_1e8;
      local_1e0[0] = puVar16;
      FUN_0192a820(1,plVar21 + 1);
      local_270 = FUN_0073bf18;
      local_268 = FUN_0073c304;
                    /* try { // try from 00720540 to 0072055b has its CatchHandler @ 0072087c */
      local_2a0 = plVar22;
      plStack_298 = plVar21;
      FUN_00958984(&local_330,uVar19,local_1e0,&local_260,3,&local_2a0);
                    /* try { // try from 00720560 to 00720563 has its CatchHandler @ 00720868 */
      FUN_006b4a24(local_330);
      if (local_330 != 0) {
        FUN_00fd90b4();
        local_330 = 0;
      }
      if (local_268 != (code *)0x0) {
        (*local_268)(1,&local_2a0,0);
      }
      if ((char)local_260 != '\0') {
        local_260 = local_260 & 0xffffffffffffff00;
      }
      if (local_1a8 != (code *)0x0) {
        (*local_1a8)(1,local_1e0,0);
      }
      if (local_240[0] != '\0') {
        if (local_220 != '\0') {
          if ((local_200 & 1) != 0) {
            free(local_1f0);
          }
          local_220 = '\0';
        }
        pvVar4 = local_238;
        if (local_238 != (void *)0x0) {
          while (pvVar5 = local_230, pvVar5 != pvVar4) {
            local_230 = (void *)((long)pvVar5 + -0x30);
            if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar5 + -8));
            }
          }
          local_230 = pvVar4;
          free(local_238);
        }
        local_240[0] = '\0';
      }
      plVar22 = local_248;
      if ((local_248 != (long *)0x0) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_248 + 1), lVar15 == 0)) {
        (**(code **)(*plVar22 + 0x10))(plVar22);
        FUN_01910a4c(plVar22);
      }
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar20);
      if (lVar15 == 0) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      if (local_130[0] != '\0') {
        if ((char)local_110 != '\0') {
          if (((ulong)local_f0 & 1) != 0) {
            free((void *)CONCAT71(uStack_df,local_e0));
          }
          local_110 = local_110 & 0xffffffffffffff00;
        }
        plVar22 = local_128;
        plVar8 = local_120;
        if (local_128 != (long *)0x0) {
          while (plVar7 = plVar8, plVar7 != plVar22) {
            plVar8 = plVar7 + -6;
            if ((*(byte *)(plVar7 + -3) & 1) != 0) {
              free((void *)plVar7[-1]);
            }
          }
          local_120 = plVar22;
          free(local_128);
        }
        local_130[0] = '\0';
      }
      plVar22 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar15 == 0)) {
        (**(code **)(*plVar22 + 0x10))(plVar22);
        FUN_01910a4c(plVar22);
      }
      if ((char)local_198 != '\0') {
        if (local_178 != '\0') {
          if ((local_158 & 1) != 0) {
            free(local_148);
          }
          local_178 = '\0';
        }
        pvVar4 = local_190;
        if (local_190 != (void *)0x0) {
          while (pvVar5 = local_188, pvVar5 != pvVar4) {
            local_188 = (void *)((long)pvVar5 + -0x30);
            if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar5 + -8));
            }
          }
          local_188 = pvVar4;
          free(local_190);
        }
      }
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar20);
      if (lVar15 == 0) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      FUN_00730958(&local_310);
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0071fc2c;
    }
    break;
  case 0x10:
    plVar21 = *(long **)(param_1 + 0x2c68);
    if (plVar21 != (long *)0x0) {
      if (uVar11 != 0x10) goto LAB_0072081c;
      local_338 = *(undefined8 *)(param_1 + 0x2b3c);
      local_348 = *(undefined8 *)(param_1 + 0x2a88);
      local_340 = *(long **)(param_1 + 0x2a90);
      if (local_340 != (long *)0x0) {
        FUN_0192a820(1,local_340 + 1);
      }
                    /* try { // try from 0071f8f4 to 0071f90b has its CatchHandler @ 00720c18 */
      (**(code **)(*plVar21 + 0x30))(plVar21,param_2,param_1 + 0xd0,&local_338,&local_348);
      plVar21 = local_340;
      goto joined_r0x0071fd1c;
    }
    goto LAB_007207d4;
  case 0x11:
    plVar21 = *(long **)(param_1 + 0x2c68);
    if (plVar21 != (long *)0x0) {
      if (uVar11 != 0x11) goto LAB_0072081c;
      local_358 = *(undefined8 *)(param_1 + 0x2a88);
      local_350 = *(long **)(param_1 + 0x2a90);
      if (local_350 != (long *)0x0) {
        FUN_0192a820(1,local_350 + 1);
      }
                    /* try { // try from 0071fd04 to 0071fd17 has its CatchHandler @ 00720c00 */
      (**(code **)(*plVar21 + 0x48))(plVar21,param_2,param_1 + 0xd0,&local_358);
      plVar21 = local_350;
      goto joined_r0x0071fd1c;
    }
LAB_007207d4:
    pcVar17 = "(anchorTasks_) != nullptr";
LAB_007207dc:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,pcVar17,&DAT_0040e0d9,0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0071fc2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00720d18  FUN_00720d18  size=7756

/* WARNING: Removing unreachable block (ram,0x00721ac8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00720d18(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  byte bVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  long *plVar28;
  void *pvVar29;
  long lVar30;
  long lVar31;
  void *pvVar32;
  long lVar33;
  int iVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  int iVar38;
  uint uVar39;
  long lVar40;
  char *pcVar41;
  char *pcVar42;
  uint *puVar43;
  undefined8 *puVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  uint *puVar48;
  int iVar49;
  int iVar50;
  ulong uVar51;
  uint *puVar52;
  long *plVar53;
  long *plVar54;
  long *plVar55;
  long lVar56;
  long lVar57;
  undefined *puVar58;
  undefined1 *puVar59;
  void *pvVar60;
  undefined8 *puVar61;
  void *pvVar62;
  undefined8 *puVar63;
  undefined8 *puVar64;
  uint uVar65;
  byte bVar66;
  byte bVar69;
  undefined2 uVar67;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  undefined8 uVar68;
  byte bVar76;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  undefined8 uVar77;
  byte bVar84;
  undefined2 uVar85;
  byte bVar86;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  undefined8 uVar87;
  byte bVar94;
  byte bVar95;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  undefined8 uVar96;
  byte bVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined1 auVar108 [16];
  long *local_4a0;
  undefined4 local_490 [2];
  char *local_488;
  undefined8 uStack_480;
  undefined4 local_478 [2];
  char *local_470;
  undefined8 uStack_468;
  long *local_460;
  long *local_458;
  long *local_450;
  long *local_448;
  long *local_440;
  undefined4 local_434;
  void *local_430;
  void *local_428;
  long *local_418;
  undefined1 auStack_410 [16];
  long local_400;
  undefined1 local_3f8 [16];
  undefined4 local_3e4;
  long *local_3e0;
  long *local_3d8;
  long *local_3d0;
  void *local_3c8;
  void *local_3c0;
  void *local_3b8;
  long *local_3b0;
  long *local_3a8;
  long *local_3a0;
  void *local_398;
  undefined8 local_390;
  long *plStack_388;
  long *local_380;
  undefined8 local_378;
  void *local_370;
  void *pvStack_368;
  void *local_360;
  undefined4 local_358;
  void *local_350;
  void *pvStack_348;
  long *local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  void *local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  void *local_318;
  void *pvStack_310;
  uint local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  long local_2e8;
  void *pvStack_2e0;
  void *local_2d8;
  char local_2d0 [16];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  long *local_200;
  long *plStack_1f8;
  undefined8 local_1f0;
  void *local_1e8;
  void *local_1e0;
  void *pvStack_1d8;
  void *local_1d0;
  undefined4 local_1c8;
  void *local_1c0;
  void *pvStack_1b8;
  long *local_1b0;
  undefined4 local_1a8;
  void *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  void *local_188;
  void *pvStack_180;
  undefined8 local_170;
  undefined4 local_168;
  long *local_164;
  long local_158;
  void *pvStack_150;
  char local_140 [16];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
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
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  plVar55 = *(long **)(param_2 + 8);
  if ((char)plVar55[7] != '\0') {
    uVar25 = 0;
    goto LAB_0072139c;
  }
  FUN_007251a8(param_1,plVar55);
  local_3e4 = FUN_007253bc(param_1,plVar55);
  lVar1 = param_1 + 0xb80;
  local_3f8 = FUN_00b94a00(lVar1);
  if (*(char *)(param_1 + 0x3d) == '\0') {
    bVar22 = 0;
  }
  else {
    bVar22 = FUN_00b0e3f8(param_1 + 0x2c78,plVar55,local_3f8,lVar1,&local_3e4);
  }
  puVar61 = (undefined8 *)plVar55[0x33];
  lVar4 = (long)puVar61 - plVar55[0x32];
  local_400 = lVar4 >> 3;
  if (lVar4 != 0) {
    puVar44 = (undefined8 *)plVar55[0x32];
    puVar59 = auStack_410;
    do {
      puVar63 = puVar44 + 1;
      auVar108 = FUN_00b0e354(param_1 + 0x2660,*puVar44);
      *puVar59 = auVar108 == local_3f8;
      puVar44 = puVar63;
      puVar59 = puVar59 + 1;
    } while (puVar61 != puVar63);
  }
  if (local_400 == -1) goto LAB_00722b60;
  lVar31 = param_1 + 0x1f28;
  lVar4 = param_1 + 0xd0;
  lVar57 = param_1 + 0x16a0;
  FUN_00b2bd64(&local_200,plVar55,lVar31,local_400,auStack_410,lVar57,lVar4);
  plVar18 = local_1f0;
  pvStack_150 = (void *)plVar55[3];
  local_158 = plVar55[2];
  iVar17 = (int)local_1f0;
  iVar19 = local_1f0._4_4_;
  local_418 = (long *)0xffffffffffffffff;
                    /* try { // try from 00720e68 to 00720e7b has its CatchHandler @ 00721380 */
  FUN_00982260(&local_430,lVar4,plVar55,lVar31);
                    /* try { // try from 00720e7c to 00720e9f has its CatchHandler @ 00721390 */
  bVar23 = FUN_009825b8(&local_430);
  plVar28 = *(long **)(param_1 + 0x2c50);
  if (plVar28 != (long *)0x0) {
    (**(code **)(*plVar28 + 0x68))(plVar28,&local_430);
  }
  if (((bVar22 | *(char *)(param_1 + 0x12) != '\0' | bVar23 ^ 0xff) & 1) == 0) {
    pcVar41 = (char *)plVar55[0x35];
    pcVar2 = (char *)plVar55[0x36];
    if (pcVar41 == pcVar2) {
LAB_00720f6c:
      lVar33 = plVar55[0xcd];
      lVar56 = plVar55[0xce] - lVar33;
      if ((lVar56 == -4) || ((lVar33 == 0 && (lVar56 != 0)))) goto LAB_00722b60;
                    /* try { // try from 00720f9c to 00720fa7 has its CatchHandler @ 00721340 */
      (**(code **)(**(long **)(param_1 + 0x2f50) + 0x10))
                (*(long **)(param_1 + 0x2f50),lVar56 >> 2,lVar33,lVar4,lVar31,
                 *(undefined8 *)(param_1 + 0x2f10));
    }
    else {
      uVar47 = (long)pcVar2 - (long)pcVar41;
      if (uVar47 < 0x20) {
        bVar66 = 0;
LAB_00720f50:
        do {
          pcVar42 = pcVar41 + 1;
          bVar66 = bVar66 | *pcVar41 == '\x01';
          pcVar41 = pcVar42;
        } while (pcVar2 != pcVar42);
      }
      else {
        uVar45 = uVar47 & 0xffffffffffffffe0;
        pcVar42 = pcVar41 + 0x10;
        uVar68 = 0;
        uVar77 = 0;
        pcVar41 = pcVar41 + uVar45;
        uVar87 = 0;
        uVar96 = 0;
        uVar46 = uVar45;
        do {
          uVar105 = *(undefined8 *)(pcVar42 + -8);
          uVar104 = *(undefined8 *)(pcVar42 + -0x10);
          uVar107 = *(undefined8 *)(pcVar42 + 8);
          uVar106 = *(undefined8 *)pcVar42;
          uVar46 = uVar46 - 0x20;
          pcVar42 = pcVar42 + 0x20;
          bVar66 = (byte)uVar68 | -((char)uVar104 == '\x01');
          bVar69 = (byte)((ulong)uVar68 >> 8) | -((char)((ulong)uVar104 >> 8) == '\x01');
          bVar70 = (byte)((ulong)uVar68 >> 0x10) | -((char)((ulong)uVar104 >> 0x10) == '\x01');
          bVar71 = (byte)((ulong)uVar68 >> 0x18) | -((char)((ulong)uVar104 >> 0x18) == '\x01');
          bVar72 = (byte)((ulong)uVar68 >> 0x20) | -((char)((ulong)uVar104 >> 0x20) == '\x01');
          bVar73 = (byte)((ulong)uVar68 >> 0x28) | -((char)((ulong)uVar104 >> 0x28) == '\x01');
          bVar74 = (byte)((ulong)uVar68 >> 0x30) | -((char)((ulong)uVar104 >> 0x30) == '\x01');
          bVar75 = (byte)((ulong)uVar68 >> 0x38) | -((char)((ulong)uVar104 >> 0x38) == '\x01');
          uVar68 = CONCAT17(bVar75,CONCAT16(bVar74,CONCAT15(bVar73,CONCAT14(bVar72,CONCAT13(bVar71,
                                                  CONCAT12(bVar70,CONCAT11(bVar69,bVar66)))))));
          bVar76 = (byte)uVar77 | -((char)uVar105 == '\x01');
          bVar78 = (byte)((ulong)uVar77 >> 8) | -((char)((ulong)uVar105 >> 8) == '\x01');
          bVar79 = (byte)((ulong)uVar77 >> 0x10) | -((char)((ulong)uVar105 >> 0x10) == '\x01');
          bVar80 = (byte)((ulong)uVar77 >> 0x18) | -((char)((ulong)uVar105 >> 0x18) == '\x01');
          bVar81 = (byte)((ulong)uVar77 >> 0x20) | -((char)((ulong)uVar105 >> 0x20) == '\x01');
          bVar82 = (byte)((ulong)uVar77 >> 0x28) | -((char)((ulong)uVar105 >> 0x28) == '\x01');
          bVar83 = (byte)((ulong)uVar77 >> 0x30) | -((char)((ulong)uVar105 >> 0x30) == '\x01');
          bVar84 = (byte)((ulong)uVar77 >> 0x38) | -((char)((ulong)uVar105 >> 0x38) == '\x01');
          uVar77 = CONCAT17(bVar84,CONCAT16(bVar83,CONCAT15(bVar82,CONCAT14(bVar81,CONCAT13(bVar80,
                                                  CONCAT12(bVar79,CONCAT11(bVar78,bVar76)))))));
          bVar86 = (byte)uVar87 | -((char)uVar106 == '\x01');
          bVar88 = (byte)((ulong)uVar87 >> 8) | -((char)((ulong)uVar106 >> 8) == '\x01');
          bVar89 = (byte)((ulong)uVar87 >> 0x10) | -((char)((ulong)uVar106 >> 0x10) == '\x01');
          bVar90 = (byte)((ulong)uVar87 >> 0x18) | -((char)((ulong)uVar106 >> 0x18) == '\x01');
          bVar91 = (byte)((ulong)uVar87 >> 0x20) | -((char)((ulong)uVar106 >> 0x20) == '\x01');
          bVar92 = (byte)((ulong)uVar87 >> 0x28) | -((char)((ulong)uVar106 >> 0x28) == '\x01');
          bVar93 = (byte)((ulong)uVar87 >> 0x30) | -((char)((ulong)uVar106 >> 0x30) == '\x01');
          bVar94 = (byte)((ulong)uVar87 >> 0x38) | -((char)((ulong)uVar106 >> 0x38) == '\x01');
          uVar87 = CONCAT17(bVar94,CONCAT16(bVar93,CONCAT15(bVar92,CONCAT14(bVar91,CONCAT13(bVar90,
                                                  CONCAT12(bVar89,CONCAT11(bVar88,bVar86)))))));
          bVar95 = (byte)uVar96 | -((char)uVar107 == '\x01');
          bVar97 = (byte)((ulong)uVar96 >> 8) | -((char)((ulong)uVar107 >> 8) == '\x01');
          bVar98 = (byte)((ulong)uVar96 >> 0x10) | -((char)((ulong)uVar107 >> 0x10) == '\x01');
          bVar99 = (byte)((ulong)uVar96 >> 0x18) | -((char)((ulong)uVar107 >> 0x18) == '\x01');
          bVar100 = (byte)((ulong)uVar96 >> 0x20) | -((char)((ulong)uVar107 >> 0x20) == '\x01');
          bVar101 = (byte)((ulong)uVar96 >> 0x28) | -((char)((ulong)uVar107 >> 0x28) == '\x01');
          bVar102 = (byte)((ulong)uVar96 >> 0x30) | -((char)((ulong)uVar107 >> 0x30) == '\x01');
          bVar103 = (byte)((ulong)uVar96 >> 0x38) | -((char)((ulong)uVar107 >> 0x38) == '\x01');
          uVar96 = CONCAT17(bVar103,CONCAT16(bVar102,CONCAT15(bVar101,CONCAT14(bVar100,CONCAT13(
                                                  bVar99,CONCAT12(bVar98,CONCAT11(bVar97,bVar95)))))
                                            ));
        } while (uVar46 != 0);
        bVar66 = bVar86 | bVar66 | bVar95 | bVar76 | bVar91 | bVar72 | bVar100 | bVar81 |
                 bVar89 | bVar70 | bVar98 | bVar79 | bVar93 | bVar74 | bVar102 | bVar83 |
                 bVar88 | bVar69 | bVar97 | bVar78 | bVar92 | bVar73 | bVar101 | bVar82 |
                 bVar90 | bVar71 | bVar99 | bVar80 | bVar94 | bVar75 | bVar103 | bVar84;
        if (uVar47 != uVar45) goto LAB_00720f50;
      }
      if ((bVar66 & 1) == 0) goto LAB_00720f6c;
    }
                    /* try { // try from 00720fa8 to 00720fbb has its CatchHandler @ 00721378 */
    FUN_00725cf0(&local_390,param_1,plVar55,&local_200);
    local_418 = local_390;
    local_4a0 = plStack_388;
    iVar38 = (int)local_390;
  }
  else {
    local_4a0 = (long *)0x0;
    iVar38 = (int)local_418;
  }
  lVar56 = *(long *)(param_1 + 0x2d68);
  lVar33 = *(long *)(param_1 + 0x2d70);
  while (lVar40 = lVar33, lVar40 != lVar56) {
    pvVar62 = *(void **)(lVar40 + -0x18);
    lVar33 = lVar40 + -0x28;
    if (pvVar62 != (void *)0x0) {
      *(void **)(lVar40 + -0x10) = pvVar62;
      free(pvVar62);
    }
  }
  lVar33 = param_1 + 0x16d0;
  *(long *)(param_1 + 0x2d70) = lVar56;
                    /* try { // try from 00720ff4 to 00721007 has its CatchHandler @ 0072137c */
  FUN_008c1cf4(&local_390,lVar33,plVar55,lVar31,*(undefined1 *)(param_1 + 0x12));
  puVar61 = (undefined8 *)(param_1 + 0x2d68);
  pvVar62 = (void *)*puVar61;
  if (pvVar62 != (void *)0x0) {
    pvVar29 = pvVar62;
    pvVar32 = *(void **)(param_1 + 0x2d70);
    if (*(void **)(param_1 + 0x2d70) != pvVar62) {
      do {
        pvVar29 = *(void **)((long)pvVar32 + -0x18);
        pvVar60 = (void *)((long)pvVar32 + -0x28);
        if (pvVar29 != (void *)0x0) {
          *(void **)((long)pvVar32 + -0x10) = pvVar29;
          free(pvVar29);
        }
        pvVar32 = pvVar60;
      } while (pvVar62 != pvVar60);
      pvVar29 = (void *)*puVar61;
    }
    *(void **)(param_1 + 0x2d70) = pvVar62;
    free(pvVar29);
    *puVar61 = 0;
    *(undefined8 *)(param_1 + 0x2d70) = 0;
    *(undefined8 *)(param_1 + 0x2d78) = 0;
  }
  *(long **)(param_1 + 0x2d70) = plStack_388;
  *puVar61 = local_390;
  *(long **)(param_1 + 0x2d78) = local_380;
  puVar61 = (undefined8 *)PTR_PTR_01998560;
  if (((bVar23 & 1) == 0) && ((PTR_PTR_01998560[0x10] & 0xe) != 0)) {
                    /* try { // try from 007210b8 to 007210cb has its CatchHandler @ 0072133c */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                       "Tracking more than one map context. This is OK in ViT mode. Skipping map building operations."
                       ,0x5d);
  }
  if (*(long *)(param_1 + 0x2c50) != 0) {
                    /* try { // try from 007210dc to 00721113 has its CatchHandler @ 00722e8c */
    local_434 = FUN_00953fbc(param_1 + 0x2cb0,lVar4,lVar1,&local_200,&local_430);
    local_440 = local_418;
    FUN_00725ecc(param_1,plVar55,&local_200,&local_440,param_2);
    if ((int)local_418 != -1) {
      local_448 = local_4a0;
      local_390 = local_418;
                    /* try { // try from 00721140 to 0072114f has its CatchHandler @ 00721344 */
      (**(code **)(**(long **)(param_1 + 0x2c50) + 0x28))
                (*(long **)(param_1 + 0x2c50),plVar55,&local_390,&local_448);
      plVar28 = local_448;
      local_448 = (long *)0x0;
      if (plVar28 != (long *)0x0) {
        pvVar62 = (void *)*plVar28;
        if (pvVar62 != (void *)0x0) {
          plVar28[1] = (long)pvVar62;
          free(pvVar62);
        }
        free(plVar28);
      }
      local_4a0 = (long *)0x0;
    }
  }
  if (((*(char *)(param_1 + 0x12) == '\0') &&
      ((bVar22 & 1) == 0 && *(char *)(param_1 + 0x14) == '\0')) && (iVar38 != -1)) {
    local_390 = (long *)CONCAT44(local_390._4_4_,0x130000a);
    plStack_388 = (long *)0x7ffffffe;
    local_380 = (long *)((ulong)local_380 & 0xffffffffffffff00);
                    /* try { // try from 007211b8 to 007211bf has its CatchHandler @ 00721338 */
    FUN_00f16a28(&local_390);
    local_3a8 = (long *)CONCAT44(local_3a8._4_4_,4);
                    /* try { // try from 007211c8 to 007211cb has its CatchHandler @ 00721330 */
    local_3a0 = (long *)FUN_017653d8();
    lVar56 = *(long *)(param_1 + 0x2d68);
    lVar40 = *(long *)(param_1 + 0x2d70) - lVar56;
    if (lVar40 == -0x28) goto LAB_00722b60;
    if ((lVar56 == 0) && (lVar40 != 0)) goto LAB_00722b60;
                    /* try { // try from 00721220 to 0072122f has its CatchHandler @ 00722bf4 */
    iVar24 = (**(code **)(**(long **)(param_1 + 0x2f50) + 0x18))
                       (*(long **)(param_1 + 0x2f50),&local_418,param_1 + 0x1638,
                        *(char *)(param_1 + 0x15) == '\0',(lVar40 >> 3) * -0x3333333333333333,lVar56
                        ,lVar4,*(undefined8 *)(param_1 + 0x2f10));
    if ((0 < iVar24) && (plVar28 = *(long **)(param_1 + 0x2c50), plVar28 != (long *)0x0)) {
      puVar52 = *(uint **)(param_1 + 0x6c8);
      puVar43 = *(uint **)(param_1 + 0x6d0);
      if (puVar52 == puVar43) {
        iVar49 = 0;
      }
      else {
        lVar56 = *(long *)(param_1 + 0x6e0);
        uVar47 = (ulong)((long)puVar43 + (-4 - (long)puVar52)) >> 2;
        uVar46 = *(long *)(param_1 + 0x6e8) - lVar56 >> 3;
        iVar49 = 0;
        if (uVar47 == 0) goto LAB_007230b0;
        uVar47 = uVar47 + 1;
        uVar51 = uVar47 & 0x7ffffffffffffffe;
        iVar50 = 0;
        puVar48 = puVar52 + uVar51;
        puVar52 = puVar52 + 1;
        uVar45 = uVar51;
        do {
          if (uVar46 == puVar52[-1] + 1) {
            iVar34 = *(int *)(param_1 + 0x6f8);
          }
          else {
            iVar34 = 0;
          }
          uVar36 = ~*(ulong *)(lVar56 + (ulong)puVar52[-1] * 8);
          uVar37 = ~*(ulong *)(lVar56 + (ulong)*puVar52 * 8);
          if (uVar46 == *puVar52 + 1) {
            iVar35 = *(int *)(param_1 + 0x6f8);
          }
          else {
            iVar35 = 0;
          }
          uVar68 = CONCAT17(POPCOUNT((char)(uVar36 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar36 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar36 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar36 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar36 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar36 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar36 >> 8)),POPCOUNT((char)uVar36))))))));
          uVar77 = CONCAT17(POPCOUNT((char)(uVar37 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar37 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar37 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar37 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar37 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar37 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar37 >> 8)),POPCOUNT((char)uVar37))))))));
          uVar67 = NEON_uaddlv(uVar68,1);
          uVar85 = NEON_uaddlv(uVar77,1);
          uVar45 = uVar45 - 2;
          iVar49 = ((int)CONCAT62((int6)((ulong)uVar68 >> 0x10),uVar67) - iVar34) + iVar49;
          iVar50 = ((int)CONCAT62((int6)((ulong)uVar77 >> 0x10),uVar85) - iVar35) + iVar50;
          puVar52 = puVar52 + 2;
        } while (uVar45 != 0);
        bVar20 = uVar47 == uVar51;
        while (iVar49 = iVar50 + iVar49, puVar52 = puVar48, !bVar20) {
LAB_007230b0:
          uVar47 = ~*(ulong *)(lVar56 + (ulong)*puVar52 * 8);
          uVar68 = CONCAT17(POPCOUNT((char)(uVar47 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar47 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar47 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar47 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar47 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar47 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar47 >> 8)),POPCOUNT((char)uVar47))))))));
          uVar67 = NEON_uaddlv(uVar68,1);
          iVar50 = (int)CONCAT62((int6)((ulong)uVar68 >> 0x10),uVar67);
          if (uVar46 == *puVar52 + 1) {
            iVar50 = iVar50 - *(int *)(param_1 + 0x6f8);
          }
          puVar48 = puVar52 + 1;
          bVar20 = puVar43 == puVar48;
        }
      }
                    /* try { // try from 007213e0 to 007213e3 has its CatchHandler @ 00722bf4 */
      (**(code **)(*plVar28 + 0x50))(plVar28,iVar24,*(int *)(param_1 + 0x6fc) - iVar49);
    }
    FUN_0097a058(&local_3a8);
                    /* try { // try from 007213ec to 007213f3 has its CatchHandler @ 00722bcc */
    FUN_00f16bdc(&local_390);
  }
  if (((*(char *)(param_1 + 0x15) != '\0') && (*(char *)(param_1 + 0x70) != '\0')) &&
     ((int)local_418 != -1)) {
    local_390 = local_1f0;
                    /* try { // try from 00721420 to 0072142b has its CatchHandler @ 00722c24 */
    uVar25 = FUN_00cb84e0(lVar4,&local_390);
    local_390 = local_164;
                    /* try { // try from 0072143c to 00721447 has its CatchHandler @ 00722c20 */
    uVar26 = FUN_00cb84e0(lVar4,&local_390);
    local_3a8 = (long *)0x0;
    local_3a0 = (long *)0x0;
    local_398 = (void *)0x0;
    local_3c8 = (void *)0x0;
    local_3c0 = (void *)0x0;
    local_3b8 = (void *)0x0;
    local_450 = local_418;
                    /* try { // try from 00721470 to 007214a7 has its CatchHandler @ 00722c6c */
    FUN_0094ea3c(lVar4,*(undefined8 *)(param_1 + 0x2c88),*(undefined8 *)(param_1 + 0x2c70),
                 &local_450,lVar1,*(undefined4 *)(param_1 + 0x1640),&local_3a8,&local_3c8);
    if (*(long **)(param_1 + 0x2c50) != (long *)0x0) {
      plVar28 = local_3a8;
      plVar53 = local_3a0;
      if (local_3c8 != local_3c0) {
        (**(code **)(**(long **)(param_1 + 0x2c50) + 0x48))();
        plVar28 = local_3a8;
        plVar53 = local_3a0;
      }
      for (; plVar54 = local_3a0, bVar20 = plVar28 != local_3a0, local_3a0 = plVar53, bVar20;
          plVar28 = plVar28 + 2) {
                    /* try { // try from 007214c0 to 007214c7 has its CatchHandler @ 00722f10 */
        (**(code **)(**(long **)(param_1 + 0x2c50) + 0x58))(*(long **)(param_1 + 0x2c50),plVar28);
        plVar53 = local_3a0;
        local_3a0 = plVar54;
      }
    }
    uVar47 = *(ulong *)(param_1 + 0x16c0);
    lVar56 = *(long *)(param_1 + 0x16a8);
    plVar28 = (long *)(lVar56 + (uVar47 / 0x55) * 8);
    plVar53 = plVar28;
    if (*(long *)(param_1 + 0x16b0) == lVar56) {
      puVar61 = (undefined8 *)0x0;
      puVar44 = (undefined8 *)0x0;
LAB_00721550:
      puVar63 = puVar44;
      puVar64 = puVar61;
      plVar28 = plVar53;
      if (puVar61 != puVar44) {
        while( true ) {
          puVar64 = puVar64 + 6;
          if ((long)puVar64 - *plVar53 == 0xff0) {
            plVar53 = plVar53 + 1;
            puVar64 = (undefined8 *)*plVar53;
          }
          puVar63 = puVar61;
          if (puVar64 == puVar44) break;
          local_390 = (long *)*puVar64;
                    /* try { // try from 00721588 to 00721593 has its CatchHandler @ 00722f20 */
          uVar47 = FUN_00cb84e0(lVar4,&local_390);
          if ((uVar47 & 1) != 0) {
            *(undefined4 *)puVar61 = *(undefined4 *)puVar64;
            *(undefined4 *)((long)puVar61 + 4) = *(undefined4 *)((long)puVar64 + 4);
            uVar68 = puVar64[2];
            *puVar64 = 0xffffffffffffffff;
            puVar61[3] = puVar64[3];
            puVar61[2] = uVar68;
            *(undefined4 *)(puVar61 + 4) = *(undefined4 *)(puVar64 + 4);
            *(undefined4 *)((long)puVar61 + 0x24) = *(undefined4 *)((long)puVar64 + 0x24);
            *(undefined4 *)(puVar61 + 5) = *(undefined4 *)(puVar64 + 5);
            puVar61 = puVar61 + 6;
            if ((long)puVar61 - *plVar28 == 0xff0) {
              puVar61 = (undefined8 *)plVar28[1];
              plVar28 = plVar28 + 1;
            }
          }
        }
      }
    }
    else {
      uVar46 = *(long *)(param_1 + 0x16c8) + uVar47;
      puVar61 = (undefined8 *)(*(long *)(lVar56 + (uVar47 / 0x55) * 8) + (uVar47 % 0x55) * 0x30);
      puVar63 = (undefined8 *)(*(long *)(lVar56 + (uVar46 / 0x55) * 8) + (uVar46 % 0x55) * 0x30);
      puVar44 = puVar63;
      if (puVar61 == puVar63) goto LAB_00721550;
      do {
        local_390 = (long *)*puVar61;
                    /* try { // try from 007215fc to 00721607 has its CatchHandler @ 00722f00 */
        uVar47 = FUN_00cb84e0(lVar4,&local_390);
        plVar53 = plVar28;
        if ((uVar47 & 1) == 0) goto LAB_00721550;
        puVar61 = puVar61 + 6;
        if ((long)puVar61 - *plVar28 == 0xff0) {
          plVar28 = plVar28 + 1;
          puVar61 = (undefined8 *)*plVar28;
        }
      } while (puVar61 != puVar63);
    }
    puVar61 = (undefined8 *)PTR_PTR_01998560;
    uVar47 = *(long *)(param_1 + 0x16c0) + *(long *)(param_1 + 0x16c8);
    plVar53 = (long *)(*(long *)(param_1 + 0x16a8) + (uVar47 / 0x55) * 8);
    if (*(long *)(param_1 + 0x16b0) == *(long *)(param_1 + 0x16a8)) {
      lVar56 = 0;
    }
    else {
      lVar56 = *plVar53 + (uVar47 % 0x55) * 0x30;
    }
                    /* try { // try from 00721688 to 00721697 has its CatchHandler @ 00722c10 */
    FUN_00726c20(lVar57,plVar28,puVar63,plVar53,lVar56);
    local_3e0 = (long *)0x0;
    local_3d8 = (long *)0x0;
    local_3d0 = (long *)0x0;
    iVar24 = *(int *)(param_1 + 0x1f34);
    if (iVar24 == 0) {
      uVar39 = *(uint *)(param_1 + 0x1f2c);
      uVar47 = (ulong)(uVar39 + 1);
LAB_00721704:
      uVar65 = uVar39 + 1;
      local_3e0 = local_3d8;
      if (uVar65 != (uint)uVar47) goto LAB_0072172c;
    }
    else {
      if (iVar24 < 0) {
                    /* try { // try from 00722b80 to 00722b8b has its CatchHandler @ 00722c68 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 007216b0 to 007216b3 has its CatchHandler @ 00722c68 */
      local_3e0 = (long *)FUN_0068b3fc((long)iVar24 << 3);
      local_3d0 = local_3e0 + iVar24;
      uVar39 = *(uint *)(param_1 + 0x1f2c);
      local_3d8 = local_3e0;
      if ((int)uVar39 < 1) {
        uVar47 = 0;
        uVar65 = uVar39 + 1;
        if (uVar65 != 0) goto LAB_0072172c;
      }
      else {
        uVar47 = 0;
        do {
          if (-1 < *(int *)(*(long *)(param_1 + 0x1f38) + uVar47 * 4)) goto LAB_00721704;
          uVar47 = uVar47 + 1;
        } while (uVar39 != uVar47);
        uVar47 = (ulong)uVar39;
        uVar65 = uVar39 + 1;
        if (uVar65 != uVar39) {
LAB_0072172c:
          do {
            uVar46 = uVar47 & 0xffffffff;
            iVar24 = (int)uVar47;
            puVar44 = (undefined8 *)(*(long *)(param_1 + 0x24e0) + (long)iVar24 * 0x1e0);
            local_390 = (long *)(uVar46 | (ulong)*(uint *)(*(long *)(param_1 + 0x1f38) +
                                                          (-(uVar46 >> 0x1f) & 0xfffffffc00000000 |
                                                          uVar46 << 2)) << 0x20);
            local_3b0 = (long *)*puVar44;
            plStack_388 = (long *)*puVar44;
                    /* try { // try from 00721760 to 0072176b has its CatchHandler @ 00722f38 */
            uVar47 = FUN_00cb84e0(lVar4,&local_3b0);
            if ((uVar47 & 1) == 0) {
              if (local_3d8 == local_3d0) {
                    /* try { // try from 0072178c to 00721797 has its CatchHandler @ 00722d24 */
                FUN_0069c6e4(&local_3e0,&local_390);
              }
              else {
                *local_3d8 = (long)local_390;
                local_3d8 = local_3d8 + 1;
              }
            }
            plVar28 = local_3d8;
            iVar50 = *(int *)(param_1 + 0x1f2c);
            iVar49 = iVar50;
            if ((long)iVar50 <= (long)iVar24) {
              iVar49 = iVar24;
            }
            uVar39 = iVar49 + 1;
            uVar46 = (long)iVar24 + 1;
            do {
              uVar47 = uVar46;
              if ((long)iVar50 <= (long)(uVar47 - 1)) goto LAB_00721720;
              uVar46 = uVar47 + 1;
            } while (*(int *)(*(long *)(param_1 + 0x1f38) + uVar47 * 4) < 0);
            uVar39 = (int)(uVar47 + 1) - 1;
LAB_00721720:
            plVar53 = local_3e0;
          } while (uVar65 != uVar39);
          for (; plVar53 != plVar28; plVar53 = plVar53 + 1) {
                    /* try { // try from 007217e0 to 007217eb has its CatchHandler @ 00722efc */
            FUN_00b8c868(lVar31,plVar53);
          }
        }
      }
    }
    if (((*(byte *)((long)puVar61 + 0x10) & 0xe) != 0) && ((long)local_3d8 - (long)local_3e0 != 0))
    {
                    /* try { // try from 00721828 to 00721843 has its CatchHandler @ 00722ba4 */
      FUN_0069c7cc(PTR_PTR_01998560,2,"After streaming, remove {} SubmapRecords in submapInVio",0x37
                   ,(long)local_3d8 - (long)local_3e0 >> 3);
    }
    if ((uVar25 & 1) == 0) {
      uVar25 = 0;
      plVar28 = local_390;
      local_390 = local_164;
    }
    else {
      local_390 = local_1f0;
                    /* try { // try from 00721854 to 0072185f has its CatchHandler @ 00722bc0 */
      uVar25 = FUN_00cb84e0(lVar4,&local_390);
      uVar25 = uVar25 ^ 1;
      plVar28 = local_390;
      local_390 = local_164;
    }
    local_164 = local_390;
    if ((uVar26 & 1) != 0) {
                    /* try { // try from 00721894 to 0072189f has its CatchHandler @ 00722bbc */
      uVar26 = FUN_00cb84e0(lVar4,&local_390);
      uVar25 = uVar25 | uVar26 ^ 1;
      plVar28 = local_390;
    }
    local_390 = plVar28;
    if (((uVar25 & 1) != 0) && (local_3e0 != local_3d8)) {
      if (local_400 == -1) goto LAB_00722b60;
                    /* try { // try from 007218c8 to 007218e7 has its CatchHandler @ 00722bb8 */
      FUN_00b2bd64(&local_390,plVar55,lVar31,local_400,auStack_410,lVar57,lVar4);
      uVar77 = local_320;
      uVar68 = uStack_328;
      pvVar62 = local_330;
      local_1f0 = local_380;
      local_380 = (long *)0xffffffffffffffff;
      plStack_1f8 = plStack_388;
      local_200 = local_390;
      local_1d0 = local_360;
      local_1c8 = local_358;
      pvStack_1d8 = pvStack_368;
      local_1e0 = local_370;
      local_1b0 = local_340;
      local_1a8 = local_338;
      uStack_328 = uStack_198;
      local_330 = local_1a0;
      uStack_198 = uVar68;
      local_1a0 = pvVar62;
      pvStack_1b8 = pvStack_348;
      local_1c0 = local_350;
      local_1e8 = local_378;
      local_320 = local_190;
      local_190 = uVar77;
      if (local_188 != (void *)0x0) {
        pvStack_180 = local_188;
        free(local_188);
      }
      uVar16 = uStack_208;
      uVar15 = local_210;
      uVar14 = uStack_218;
      uVar13 = uStack_220;
      uVar12 = uStack_228;
      uVar11 = local_230;
      uVar10 = uStack_238;
      uVar9 = uStack_240;
      uVar8 = uStack_248;
      uVar7 = local_250;
      uVar107 = uStack_258;
      uVar106 = uStack_260;
      uVar105 = uStack_268;
      uVar104 = local_270;
      uVar96 = uStack_278;
      uVar87 = uStack_280;
      uVar77 = uStack_288;
      uVar68 = local_290;
      local_170 = CONCAT44(local_2fc,uStack_300);
      local_164 = (long *)CONCAT44(local_2f0,uStack_2f4);
      pvStack_180 = pvStack_310;
      local_188 = local_318;
      local_168 = local_2f8;
      pvStack_150 = pvStack_2e0;
      local_158 = local_2e8;
      if (local_140[0] == '\0') {
        if (local_2d0[0] != '\0') {
          local_140[0] = '\x01';
          goto LAB_00721aac;
        }
      }
      else {
        if (local_2d0[0] == '\0') {
          pcVar41 = local_140;
        }
        else {
          uStack_288 = uStack_f8;
          local_290 = local_100;
          uStack_278 = uStack_e8;
          uStack_280 = local_f0;
          uStack_268 = uStack_d8;
          local_270 = local_e0;
          uStack_258 = uStack_c8;
          uStack_260 = local_d0;
          uStack_248 = uStack_b8;
          local_250 = local_c0;
          uStack_238 = uStack_a8;
          uStack_240 = local_b0;
          uStack_228 = uStack_98;
          local_230 = local_a0;
          uStack_218 = uStack_88;
          uStack_220 = local_90;
          uStack_208 = uStack_78;
          local_210 = local_80;
LAB_00721aac:
          uStack_78 = uVar16;
          local_80 = uVar15;
          uStack_88 = uVar14;
          local_90 = uVar13;
          uStack_98 = uVar12;
          local_a0 = uVar11;
          uStack_a8 = uVar10;
          local_b0 = uVar9;
          uStack_b8 = uVar8;
          local_c0 = uVar7;
          uStack_c8 = uVar107;
          local_d0 = uVar106;
          uStack_d8 = uVar105;
          local_e0 = uVar104;
          uStack_e8 = uVar96;
          local_f0 = uVar87;
          uStack_f8 = uVar77;
          local_100 = uVar68;
          local_108 = local_298;
          local_110 = local_2a0;
          uStack_118 = uStack_2a8;
          local_120 = uStack_2b0;
          uStack_128 = uStack_2b8;
          local_130 = local_2c0;
          pcVar41 = local_2d0;
        }
        *pcVar41 = '\0';
      }
      local_2f0 = 0xffffffff;
      uStack_2f4 = 0xffffffff;
      uStack_304 = 0;
      local_308 = 0;
      pvStack_310 = (void *)0x0;
      local_318 = (void *)0x0;
      if ((*(byte *)((long)puVar61 + 0x10) & 0xe) != 0) {
        local_458 = local_1f0;
                    /* try { // try from 00721ae4 to 00721aef has its CatchHandler @ 00722b9c */
        uVar25 = FUN_00cb84e0(lVar4,&local_458);
        local_460 = local_164;
                    /* try { // try from 00721afc to 00721b43 has its CatchHandler @ 00722be0 */
        uVar26 = FUN_00cb84e0(lVar4,&local_460);
        local_390 = local_1f0;
        local_3b0 = local_164;
        FUN_0073d2e0(PTR_PTR_01998560,2,
                     "Re-compute trackedPose.parent = {} baLoaded {}, anchorKeyrig = {} baLoaded {}"
                     ,0x4d,&local_390,uVar25 & 1,&local_3b0,uVar26 & 1);
      }
    }
    if (local_3e0 != (long *)0x0) {
      local_3d8 = local_3e0;
      free(local_3e0);
    }
    if (local_3c8 != (void *)0x0) {
      local_3c0 = local_3c8;
      free(local_3c8);
    }
    if (local_3a8 != (long *)0x0) {
      local_3a0 = local_3a8;
      free(local_3a8);
    }
  }
                    /* try { // try from 00721b74 to 00721b87 has its CatchHandler @ 00722e8c */
  uVar47 = FUN_00af2954(lVar4);
  if ((uVar47 & 1) != 0) {
    FUN_00715eac(param_1);
                    /* try { // try from 00721b88 to 00721b97 has its CatchHandler @ 00722c7c */
    FUN_0098a114(lVar4,lVar1,1);
  }
  if (local_3f8._0_8_ != 0 || local_3f8._8_8_ != 0) {
                    /* try { // try from 00721ba4 to 00721bd7 has its CatchHandler @ 00722d20 */
    uVar47 = FUN_00af9754(0x3f733333,lVar4);
    if ((uVar47 & 1) != 0) {
      FUN_00afa874(0x3f666666,lVar4,local_3f8,0x1e);
    }
  }
  if (((*(long *)(param_1 + 0x2f08) != 0) && (*(char *)(param_1 + 0xa4) != '\0')) &&
     (*(int *)(param_1 + 0x2ab0) != -1)) {
    local_390 = (long *)CONCAT44(*(undefined4 *)(param_1 + 0x2ab4),*(int *)(param_1 + 0x2ab0));
                    /* try { // try from 00721c10 to 00721c1b has its CatchHandler @ 00722be8 */
    iVar24 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(param_1 + 0x2b0,&local_390);
    local_3a8 = *(long **)(*(long *)(param_1 + 0x360) + (long)iVar24 * 0x150 + 0x70);
    if ((int)local_3a8 != -1) {
                    /* try { // try from 00721c48 to 00721c4f has its CatchHandler @ 00722bb4 */
      iVar24 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(param_1 + 0x380,&local_3a8);
      puVar44 = (undefined8 *)(*(long *)(param_1 + 0x430) + (long)iVar24 * 0xc0);
      plStack_388 = (long *)puVar44[1];
      local_390 = (long *)*puVar44;
                    /* try { // try from 00721c70 to 00721c7f has its CatchHandler @ 00722bb0 */
      (**(code **)(**(long **)(param_1 + 0x2f08) + 0x10))
                (*(long **)(param_1 + 0x2f08),plVar55,&local_390,&local_434);
    }
  }
  if ((iVar38 != -1) && (*(char *)(param_1 + 0x13) == '\0')) {
    if ((*(byte *)(param_1 + 0x28c8) & 1) == 0) {
      lVar57 = *(long *)(param_1 + 0x29b0);
                    /* try { // try from 00721d1c to 00721d4b has its CatchHandler @ 00722bc8 */
      FUN_01910b30(lVar57 + 8);
      bVar22 = *(byte *)(lVar57 + 0x50);
      *(undefined1 *)(lVar57 + 0x30) = 1;
      *(byte *)(lVar57 + 0x50) = bVar22 | 3;
      FUN_01910b6c(lVar57 + 8);
      if ((bVar22 >> 1 & 1) == 0) {
        (**(code **)(lVar57 + 0x40))(*(undefined8 *)(lVar57 + 0x38));
      }
    }
    else if ((*(byte *)(puVar61 + 2) & 0xe) != 0) {
                    /* try { // try from 00721d60 to 00721d73 has its CatchHandler @ 00722b94 */
      thunk_FUN_01849690(2,*puVar61,puVar61[1],
                         "Block task scheduling. OptimizationTask is not scheduled",0x38);
    }
  }
  if (((*(char *)(param_1 + 0x15) != '\0') && (*(char *)(param_1 + 0x70) != '\0')) &&
     ((iVar38 != -1 && (*(char *)(param_1 + 0xa5) != '\0')))) {
    if ((*(byte *)(param_1 + 0x28c8) & 1) == 0) {
      lVar57 = *(long *)(param_1 + 0x29c8);
                    /* try { // try from 00721cd4 to 00721d03 has its CatchHandler @ 00722bac */
      FUN_01910b30(lVar57 + 8);
      bVar22 = *(byte *)(lVar57 + 0x50);
      *(undefined1 *)(lVar57 + 0x30) = 1;
      *(byte *)(lVar57 + 0x50) = bVar22 | 3;
      FUN_01910b6c(lVar57 + 8);
      if ((bVar22 >> 1 & 1) == 0) {
        (**(code **)(lVar57 + 0x40))(*(undefined8 *)(lVar57 + 0x38));
      }
    }
    else if ((*(byte *)(puVar61 + 2) & 0xe) != 0) {
                    /* try { // try from 00721d88 to 00721d9b has its CatchHandler @ 00722b90 */
      thunk_FUN_01849690(2,*puVar61,puVar61[1],
                         "Block task scheduling. PGOptimizationTask is not scheduled",0x3a);
    }
  }
                    /* try { // try from 00721da8 to 00721daf has its CatchHandler @ 00722d30 */
  (**(code **)(**(long **)(param_1 + 0x2a88) + 0xe8))(*(long **)(param_1 + 0x2a88),&local_200);
  puVar6 = PTR_DAT_01997910;
  bVar20 = *(long *)(param_1 + 0x2c30) != *plVar55;
  bVar21 = *(long *)(param_1 + 0x2c38) != plVar55[1];
  if (*(char *)(param_1 + 0x11) == '\0') {
    if ((bVar20 || bVar21) && (*(long *)(param_1 + 0x2c30) != 0 || *(long *)(param_1 + 0x2c38) != 0)
       ) goto LAB_00721e0c;
LAB_00721e68:
    lVar57 = *plVar55;
    *(long *)(param_1 + 0x2c38) = plVar55[1];
    *(long *)(param_1 + 0x2c30) = lVar57;
    if (*(long *)(param_1 + 0x2c50) == 0) goto LAB_00721f1c;
    if (bVar20 || bVar21) {
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00721ea0 to 00721eb3 has its CatchHandler @ 00722ba0 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                           "Reset Foreground reloc timer for new frontend session and start relocalizing."
                           ,0x4d);
      }
      *(undefined1 *)(*(long *)(param_1 + 0x2c58) + 8) = 0;
      plVar28 = *(long **)(param_1 + 0x2c58);
      if ((char)plVar28[1] == '\0') {
        *(undefined1 *)(plVar28 + 1) = 1;
        *plVar28 = plVar55[5];
      }
    }
LAB_00721ed8:
    plVar28 = *(long **)(param_1 + 0x2c58);
    if ((char)plVar28[1] == '\0') {
      uVar27 = 0;
    }
    else {
      uVar27 = 2;
      if ((double)(plVar55[5] - *plVar28) / 1000000000.0 < (double)plVar28[2]) {
        uVar27 = 1;
      }
    }
                    /* try { // try from 00721f38 to 00721f5f has its CatchHandler @ 00722e04 */
    bVar23 = FUN_0071671c(lVar1,uVar27,&local_430);
    bVar22 = bVar23 & 1;
    (**(code **)(**(long **)(param_1 + 0x2a88) + 0xf0))(*(long **)(param_1 + 0x2a88),bVar22);
    if (*(byte *)(param_1 + 0x2c40) != bVar22) {
      plVar28 = *(long **)puVar6;
      if (plVar28 != (long *)0x0) {
        if ((bVar23 & 1) == 0) {
          local_490[0] = 1;
          local_488 = "AM:isReloc True->False";
          uStack_480 = 0xffffffffffffffff;
          (**(code **)(*plVar28 + 0x128))(plVar28,local_490);
        }
        else {
          local_478[0] = 1;
          local_470 = "AM:isReloc False->True";
          uStack_468 = 0xffffffffffffffff;
                    /* try { // try from 00721f98 to 00721fc7 has its CatchHandler @ 00722be4 */
          (**(code **)(*plVar28 + 0x128))(plVar28,local_478);
        }
      }
      *(byte *)(param_1 + 0x2c40) = bVar22;
    }
  }
  else {
    if (bVar20 || bVar21) {
LAB_00721e0c:
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 00721e3c to 00721e57 has its CatchHandler @ 00722bf0 */
        FUN_006e05c4((double)plVar55[5] / 1000000000.0,PTR_PTR_01998560,3,
                     "ts = {}. clear AnchorManager internal states due to mismatching or invalid frontend session uuid"
                     ,0x60);
      }
                    /* try { // try from 00721e64 to 00721e67 has its CatchHandler @ 00722e78 */
      (**(code **)(**(long **)(param_1 + 0x2a88) + 0xb0))();
      goto LAB_00721e68;
    }
    lVar57 = *plVar55;
    *(long *)(param_1 + 0x2c38) = plVar55[1];
    *(long *)(param_1 + 0x2c30) = lVar57;
    if (*(long *)(param_1 + 0x2c50) != 0) goto LAB_00721ed8;
LAB_00721f1c:
                    /* try { // try from 00721f28 to 00721f2f has its CatchHandler @ 00722e78 */
    (**(code **)(**(long **)(param_1 + 0x2a88) + 0xf0))(*(long **)(param_1 + 0x2a88),0);
  }
                    /* try { // try from 00721fd8 to 00721fdf has its CatchHandler @ 00722e78 */
  (**(code **)(**(long **)(param_1 + 0x2a88) + 0xf8))(*(long **)(param_1 + 0x2a88),lVar4);
                    /* try { // try from 00721fec to 00721ff3 has its CatchHandler @ 00722d2c */
  (**(code **)(**(long **)(param_1 + 0x2a88) + 0x100))(*(long **)(param_1 + 0x2a88),lVar4);
  puVar58 = PTR_PTR_01998560;
  plVar28 = *(long **)puVar6;
  if (plVar28 != (long *)0x0) {
                    /* try { // try from 00722010 to 00722017 has its CatchHandler @ 00722ce8 */
    (**(code **)(**(long **)(param_1 + 0x2a88) + 0x138))(&local_390);
                    /* try { // try from 00722020 to 0072202b has its CatchHandler @ 00722cc0 */
    (**(code **)(*plVar28 + 0xd8))(plVar28,&local_390);
    if (local_378 != (void *)0x0) {
      local_370 = local_378;
      free(local_378);
    }
    if (local_390 != (long *)0x0) {
      plStack_388 = local_390;
      free(local_390);
    }
  }
  if ((*(char *)(param_1 + 0x12) == '\0') && (*(char *)(param_1 + 0x60) == '\0')) {
                    /* try { // try from 0072205c to 0072206f has its CatchHandler @ 00722ba8 */
    FUN_00b95cbc(&local_390,lVar1,lVar4);
    plVar28 = plStack_388;
    lVar56 = _UNK_0040ef08;
    lVar57 = _DAT_0040ef00;
    if (local_390 != plStack_388) {
      plVar53 = local_390;
      do {
        puVar61 = (undefined8 *)*plVar53;
        if (puVar61 == (undefined8 *)0x0) {
          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
            if ((DAT_019b5520 & 1) == 0) {
              iVar24 = FUN_0192134c(&DAT_019b5520);
              if (iVar24 != 0) {
                DAT_019b55f0 = 0;
                DAT_019b55e8 = lVar56;
                DAT_019b55e0 = lVar57;
                FUN_01921464();
              }
            }
            lVar30 = FUN_018f5418();
            lVar40 = DAT_019b55e0;
            if (DAT_019b55e0 <= lVar30) {
              lVar30 = FUN_0192a4f0(DAT_019b55e0,DAT_019b55e8 + lVar30);
              if (lVar30 == lVar40) {
                uVar27 = FUN_0192a640(0,&DAT_019b55f0);
                    /* try { // try from 007221a8 to 007221cf has its CatchHandler @ 00722bc4 */
                FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}cannot return nullptr context",0x23,
                             "vegamapper.update_context_persistency",0x25,uVar27);
                puVar58 = PTR_PTR_01998560;
                goto LAB_007221f4;
              }
            }
            FUN_0192a790(1,&DAT_019b55f0);
            puVar58 = PTR_PTR_01998560;
          }
LAB_007221f4:
                    /* try { // try from 007221f4 to 007221f7 has its CatchHandler @ 00722e90 */
          uVar47 = FUN_018047fc();
          if ((uVar47 & 1) != 0) {
                    /* try { // try from 00722b64 to 00722b7f has its CatchHandler @ 00722d34 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","cannot return nullptr context",0x1d);
          }
        }
        else {
          if (2 < (*(uint *)(puVar58 + 0x10) & 0xf)) {
                    /* try { // try from 007220c8 to 007220cf has its CatchHandler @ 00722d1c */
            FUN_0071614c(&local_3a8);
                    /* try { // try from 007220d0 to 007220e7 has its CatchHandler @ 00722d04 */
            FUN_01911fec(&local_3c8,&local_3a8,0,8,&local_3a8);
            if (((ulong)local_3a8 & 1) != 0) {
              free(local_398);
            }
            pvVar62 = (void *)((ulong)local_3c8 >> 1 & 0x7f);
            pvVar29 = (void *)((ulong)&local_3c8 | 1);
            if (((ulong)local_3c8 & 1) != 0) {
              pvVar62 = local_3c0;
              pvVar29 = local_3b8;
            }
                    /* try { // try from 00722110 to 00722127 has its CatchHandler @ 00722cec */
            FUN_0069cf20(puVar58,3,"== Evicting Map Context {} ==",0x1d,pvVar29,pvVar62);
            if (((ulong)local_3c8 & 1) != 0) {
              free(local_3b8);
            }
            puVar61 = (undefined8 *)*plVar53;
          }
                    /* try { // try from 0072209c to 007220a3 has its CatchHandler @ 00722e90 */
          FUN_00984d28(lVar4,*puVar61,puVar61[1]);
        }
        plVar53 = plVar53 + 2;
      } while (plVar28 != plVar53);
    }
    if (*(char *)(param_1 + 0x59) != '\0') {
                    /* try { // try from 00722238 to 00722243 has its CatchHandler @ 00722b98 */
      FUN_00b96de0(&local_3a8,lVar1);
      plVar54 = local_3a0;
      plVar53 = local_3a8;
      for (plVar28 = local_3a8; local_3a8 = plVar53, plVar28 != plVar54; plVar28 = plVar28 + 2) {
                    /* try { // try from 00722254 to 0072225f has its CatchHandler @ 00722e08 */
        FUN_0071e024(param_1,*plVar28,0);
        plVar53 = local_3a8;
      }
      plVar28 = local_3a0;
      if (plVar53 != (long *)0x0) {
        while (plVar28 != plVar53) {
          plVar54 = (long *)plVar28[-1];
          plVar28 = plVar28 + -2;
          if (plVar54 != (long *)0x0) {
            lVar57 = FUN_0192a880(0xffffffffffffffff,plVar54 + 1);
            if (lVar57 == 0) {
              (**(code **)(*plVar54 + 0x10))(plVar54);
              FUN_01910a4c(plVar54);
            }
          }
        }
        local_3a0 = plVar53;
        free(local_3a8);
      }
    }
    if (((char)local_378 != '\0') &&
       (plVar28 = *(long **)(param_1 + 0x2c50), plVar28 != (long *)0x0)) {
      uVar27 = 2;
      if (local_378._1_1_ != '\0') {
        uVar27 = 3;
      }
                    /* try { // try from 007222fc to 00722303 has its CatchHandler @ 00722b8c */
      (**(code **)(*plVar28 + 0x80))(plVar28,plVar55,uVar27);
    }
    plVar53 = local_390;
    plVar28 = plStack_388;
    if (local_390 != (long *)0x0) {
      while (plVar28 != plVar53) {
        plVar54 = (long *)plVar28[-1];
        plVar28 = plVar28 + -2;
        if (plVar54 != (long *)0x0) {
          lVar57 = FUN_0192a880(0xffffffffffffffff,plVar54 + 1);
          if (lVar57 == 0) {
            (**(code **)(*plVar54 + 0x10))(plVar54);
            FUN_01910a4c(plVar54);
          }
        }
      }
      plStack_388 = plVar53;
      free(local_390);
    }
  }
  local_390 = (long *)CONCAT44(local_390._4_4_,2);
                    /* try { // try from 00722374 to 00722377 has its CatchHandler @ 00722d28 */
  plStack_388 = (long *)FUN_017653d8();
  lVar57 = plVar55[0x33] - plVar55[0x32];
  if ((lVar57 == -8) || ((plVar55[0x32] == 0 && (lVar57 != 0)))) {
LAB_00722b60:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if ((plVar55[0x36] - plVar55[0x35] == -1) || ((plVar55[0x35] == 0 && (plVar55[0x36] != 0))))
  goto LAB_00722b60;
                    /* try { // try from 007223b0 to 007223d3 has its CatchHandler @ 00722e7c */
  uVar25 = FUN_0072711c(param_1,&local_200,lVar57 >> 3);
  FUN_00b0e008(param_1 + 0x2660,lVar4,lVar31);
  FUN_0097a058(&local_390);
  uVar26 = *(uint *)(param_1 + 0x1f2c);
  if (*(int *)(param_1 + 0x1f34) == 0) {
    uVar47 = (ulong)(uVar26 + 1);
LAB_00722424:
    if (uVar26 + 1 != (int)uVar47) goto LAB_007224d8;
  }
  else if ((int)uVar26 < 1) {
    uVar47 = 0;
    if (uVar26 != 0xffffffff) goto LAB_007224d8;
  }
  else {
    uVar47 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_1 + 0x1f38) + uVar47 * 4)) goto LAB_00722424;
      uVar47 = uVar47 + 1;
    } while (uVar26 != uVar47);
    uVar47 = (ulong)uVar26;
    if (uVar26 + 1 != uVar26) {
LAB_007224d8:
      uVar46 = (ulong)(int)uVar26;
      do {
        uVar45 = (ulong)(int)uVar47;
        uVar51 = uVar46;
        if ((long)uVar46 <= (long)uVar45) {
          uVar51 = uVar45;
        }
        do {
          uVar47 = uVar51 + 1;
          if ((long)uVar46 <= (long)uVar45) break;
          lVar57 = uVar45 * 4;
          uVar45 = uVar45 + 1;
          uVar47 = uVar45;
        } while (*(int *)(*(long *)(param_1 + 0x1f38) + lVar57 + 4) < 0);
      } while (uVar26 + 1 != (int)uVar47);
    }
  }
  if (*(char *)(param_1 + 0x1a) != '\0') {
                    /* try { // try from 00722438 to 00722443 has its CatchHandler @ 00722cbc */
    FUN_00727f4c(param_1,&local_200);
  }
  if (*(char *)(param_1 + 0x55) != '\0') {
                    /* try { // try from 0072244c to 00722457 has its CatchHandler @ 00722cb8 */
    FUN_00b949c0(&local_3a8,lVar1);
                    /* try { // try from 0072245c to 0072246b has its CatchHandler @ 00722c80 */
    FUN_0097c56c(&local_390,lVar4,local_3a8,lVar31);
    plVar28 = local_3a0;
    if (local_3a0 != (long *)0x0) {
      lVar31 = FUN_0192a880(0xffffffffffffffff,local_3a0 + 1);
      if (lVar31 == 0) {
        (**(code **)(*plVar28 + 0x10))(plVar28);
        FUN_01910a4c(plVar28);
      }
    }
    if (*(char *)(param_1 + 0x27d8) != '\0') {
      if ((char)local_308 == '\0') {
        local_2fc = *(undefined4 *)(param_1 + 0x27e4);
        uVar68 = *(undefined8 *)(param_1 + 0x27dc);
        uStack_304 = (undefined4)uVar68;
        uStack_300 = (undefined4)((ulong)uVar68 >> 0x20);
        local_308 = CONCAT31(local_308._1_3_,1);
      }
      else {
        uVar68 = *(undefined8 *)(param_1 + 0x27dc);
        uStack_304 = (undefined4)uVar68;
        uStack_300 = (undefined4)((ulong)uVar68 >> 0x20);
        local_2fc = *(undefined4 *)(param_1 + 0x27e4);
      }
    }
                    /* try { // try from 00722544 to 0072255f has its CatchHandler @ 00722d38 */
    FUN_0167b410(PTR_DAT_01998788,&local_390);
    FUN_009894cc(plVar55,&local_390);
    if (pvStack_2e0 != (void *)0x0) {
      local_2d8 = pvStack_2e0;
      free(pvStack_2e0);
    }
    if ((void *)CONCAT44(uStack_2f4,local_2f8) != (void *)0x0) {
      local_2f0 = local_2f8;
      uStack_2ec = uStack_2f4;
      free((void *)CONCAT44(uStack_2f4,local_2f8));
    }
    if ((char)local_308 != '\0') {
      local_308 = local_308 & 0xffffff00;
    }
    pvVar62 = (void *)CONCAT44(uStack_334,local_338);
    if (pvVar62 != (void *)0x0) {
      local_330 = pvVar62;
      free(pvVar62);
    }
    if (local_350 != (void *)0x0) {
      pvStack_348 = local_350;
      free(local_350);
    }
    pvVar62 = pvStack_368;
    if (pvStack_368 != (void *)0x0) {
      while (pvVar29 = local_360, pvVar29 != pvVar62) {
        pvVar32 = *(void **)((long)pvVar29 + -0x40);
        local_360 = (void *)((long)pvVar29 + -0x90);
        if (pvVar32 != (void *)0x0) {
          *(void **)((long)pvVar29 + -0x38) = pvVar32;
          free(pvVar32);
        }
      }
      local_360 = pvVar62;
      free(pvStack_368);
    }
  }
  if (*(char *)(param_1 + 0x17) != '\0') {
                    /* try { // try from 00722600 to 00722673 has its CatchHandler @ 00722f30 */
    FUN_0091f180(lVar33);
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_0091f224(lVar33);
  }
  if (iVar38 != -1) {
    FUN_0098a584(lVar1,lVar4,1);
  }
  if (*(char *)(param_1 + 0x3e) != '\0') {
    FUN_00728468(param_1,&local_200);
  }
  if ((iVar38 != -1) && (*(char *)(param_1 + 0x61) != '\0')) {
    uVar26 = *(uint *)(plVar55 + 4);
    cVar3 = *(char *)(param_1 + 0x70);
    FUN_0098c118(&local_3e0,param_1 + 0x20);
    local_378 = (void *)0x0;
    plStack_388 = (long *)((ulong)local_3e0 >> 1 & 0x7f);
    local_390 = (long *)((ulong)&local_3e0 | 1);
    if (((ulong)local_3e0 & 1) != 0) {
      plStack_388 = local_3d8;
      local_390 = local_3d0;
    }
                    /* try { // try from 00722698 to 007226b3 has its CatchHandler @ 00722c54 */
    local_380 = (long *)(ulong)uVar26;
    FUN_018808a0(&local_3c8,"{}/{:05d}",9,0x2d,&local_390);
                    /* try { // try from 007226b4 to 007226bf has its CatchHandler @ 00722c3c */
    FUN_006f3ba8(&local_3a8,&local_3c8);
    if (((ulong)local_3c8 & 1) != 0) {
      free(local_3b8);
    }
    if (((ulong)local_3e0 & 1) != 0) {
      free(local_3d0);
    }
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
                    /* try { // try from 007226f8 to 0072271b has its CatchHandler @ 00722bd0 */
      FUN_00731000(PTR_PTR_01998560,3,"FORCE SAVING INTERMEDIATE MAP(S) at frame {} to {}",0x32,
                   (long *)(ulong)uVar26,&local_3a8);
    }
                    /* try { // try from 00722724 to 0072272b has its CatchHandler @ 00722c2c */
    FUN_008fbe6c(&local_390,cVar3 != '\0');
                    /* try { // try from 0072272c to 0072273b has its CatchHandler @ 00722c28 */
    FUN_008fbe90(&local_390,&local_3a8,0);
    if (*(long *)(param_1 + 0xb98) == 0) {
      if (*(long *)(param_1 + 0xbc8) != 0) {
        uVar47 = 1;
        goto LAB_007227a0;
      }
      if (*(long *)(param_1 + 0xbf8) != 0) {
        uVar47 = 2;
        goto LAB_007227a0;
      }
      if (*(long *)(param_1 + 0xc28) != 0) {
        uVar47 = 3;
        goto LAB_007227a0;
      }
    }
    else {
      uVar47 = 0;
LAB_007227a0:
      do {
        iVar24 = (int)uVar47;
        puVar61 = *(undefined8 **)(param_1 + (long)iVar24 * 0x30 + 0xb98);
        uVar68 = *puVar61;
        uVar77 = puVar61[1];
                    /* try { // try from 007227ac to 007227c7 has its CatchHandler @ 00722f84 */
        uVar26 = FUN_008ff5b4(&local_390,uVar68,uVar77,lVar4,lVar1,0);
        if ((uVar26 & 1) == 0 && (PTR_PTR_01998560[0x10] & 0xe) != 0) {
                    /* try { // try from 007227e4 to 00722803 has its CatchHandler @ 00722f80 */
          FUN_00731834(PTR_PTR_01998560,2,"Failed to save map {}",0x15,uVar68,uVar77);
        }
        uVar26 = 4;
        if (4 < iVar24 + 1U) {
          uVar26 = iVar24 + 1;
        }
        do {
          uVar39 = (int)uVar47 + 1;
          uVar47 = (ulong)uVar39;
          uVar65 = uVar26;
          if (3 < uVar39) break;
          uVar65 = uVar39;
        } while (*(long *)(param_1 + uVar47 * 0x30 + 0xb98) == 0);
        uVar47 = (ulong)uVar65;
      } while (uVar65 != 4);
    }
    plVar28 = local_340;
    local_340 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      (**(code **)(*plVar28 + 8))();
    }
    if (((ulong)local_360 & 1) != 0) {
      free(local_350);
    }
    plVar28 = local_390;
    if (((ulong)local_378 & 1) != 0) {
      free(pvStack_368);
      plVar28 = local_390;
    }
    local_390 = plVar28;
    plVar53 = plStack_388;
    if (plVar28 != (long *)0x0) {
      while (plVar53 != plVar28) {
        FUN_0068f824(plVar53 + -7);
        plVar53 = plVar53 + -7;
      }
      plStack_388 = plVar28;
      free(local_390);
    }
    if (((ulong)local_3a8 & 1) != 0) {
      free(local_398);
    }
  }
  if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
    if ((iVar17 != (int)local_1f0) || (iVar19 != local_1f0._4_4_)) {
      local_3a8 = local_1f0;
      local_390 = plVar18;
                    /* try { // try from 0072290c to 0072292f has its CatchHandler @ 00722bec */
      FUN_0073d970(PTR_PTR_01998560,3,"trackedPose parent keyrig re-assign {} -> {}",0x2c,&local_390
                   ,&local_3a8);
    }
  }
  *(long **)(param_1 + 0x2aa8) = plStack_1f8;
  *(long **)(param_1 + 0x2aa0) = local_200;
  *(long **)(param_1 + 0x2ab0) = local_1f0;
  *(void **)(param_1 + 0x2ab8) = local_1e8;
  *(void **)(param_1 + 0x2ac8) = pvStack_1d8;
  *(void **)(param_1 + 0x2ac0) = local_1e0;
  *(void **)(param_1 + 0x2ad0) = local_1d0;
  *(undefined4 *)(param_1 + 0x2ad8) = local_1c8;
  *(void **)(param_1 + 0x2ae8) = pvStack_1b8;
  *(void **)(param_1 + 0x2ae0) = local_1c0;
  *(long **)(param_1 + 0x2af0) = local_1b0;
  *(undefined4 *)(param_1 + 11000) = local_1a8;
  *(undefined8 *)(param_1 + 0x2b08) = uStack_198;
  *(void **)(param_1 + 0x2b00) = local_1a0;
  *(undefined8 *)(param_1 + 0x2b10) = local_190;
  if ((long **)(param_1 + 0x2aa0) != &local_200) {
                    /* try { // try from 007229ac to 00722af7 has its CatchHandler @ 00722f30 */
    FUN_00731940(param_1 + 0x2b18,local_188,pvStack_180);
  }
  *(undefined4 *)(param_1 + 0x2b38) = local_168;
  *(undefined8 *)(param_1 + 0x2b30) = local_170;
  *(long **)(param_1 + 0x2b3c) = local_164;
  *(void **)(param_1 + 0x2b50) = pvStack_150;
  *(long *)(param_1 + 0x2b48) = local_158;
  if (*(char *)(param_1 + 0x2b60) == '\0') {
    if (local_140[0] != '\0') {
      *(undefined8 *)(param_1 + 0x2b78) = uStack_128;
      *(undefined8 *)(param_1 + 0x2b70) = local_130;
      *(undefined8 *)(param_1 + 0x2b88) = uStack_118;
      *(undefined8 *)(param_1 + 0x2b80) = local_120;
      *(undefined4 *)(param_1 + 0x2b98) = local_108;
      *(undefined8 *)(param_1 + 0x2b90) = local_110;
      *(undefined8 *)(param_1 + 0x2bb8) = uStack_e8;
      *(undefined8 *)(param_1 + 0x2bb0) = local_f0;
      *(undefined8 *)(param_1 + 0x2be8) = uStack_b8;
      *(undefined8 *)(param_1 + 0x2be0) = local_c0;
      *(undefined8 *)(param_1 + 0x2bd8) = uStack_c8;
      *(undefined8 *)(param_1 + 0x2bd0) = local_d0;
      *(undefined8 *)(param_1 + 0x2bc8) = uStack_d8;
      *(undefined8 *)(param_1 + 0x2bc0) = local_e0;
      *(undefined8 *)(param_1 + 0x2bf8) = uStack_a8;
      *(undefined8 *)(param_1 + 0x2bf0) = local_b0;
      *(undefined8 *)(param_1 + 0x2c28) = uStack_78;
      *(undefined8 *)(param_1 + 0x2c20) = local_80;
      *(undefined8 *)(param_1 + 0x2c18) = uStack_88;
      *(undefined8 *)(param_1 + 0x2c10) = local_90;
      *(undefined8 *)(param_1 + 0x2c08) = uStack_98;
      *(undefined8 *)(param_1 + 0x2c00) = local_a0;
      *(undefined8 *)(param_1 + 0x2ba8) = uStack_f8;
      *(undefined8 *)(param_1 + 0x2ba0) = local_100;
      *(undefined1 *)(param_1 + 0x2b60) = 1;
    }
  }
  else if (local_140[0] == '\0') {
    *(undefined1 *)(param_1 + 0x2b60) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x2b78) = uStack_128;
    *(undefined8 *)(param_1 + 0x2b70) = local_130;
    *(undefined8 *)(param_1 + 0x2b88) = uStack_118;
    *(undefined8 *)(param_1 + 0x2b80) = local_120;
    *(undefined8 *)(param_1 + 0x2b90) = local_110;
    *(undefined4 *)(param_1 + 0x2b98) = local_108;
    *(undefined8 *)(param_1 + 0x2ba8) = uStack_f8;
    *(undefined8 *)(param_1 + 0x2ba0) = local_100;
    *(undefined8 *)(param_1 + 0x2bb8) = uStack_e8;
    *(undefined8 *)(param_1 + 0x2bb0) = local_f0;
    *(undefined8 *)(param_1 + 0x2bc8) = uStack_d8;
    *(undefined8 *)(param_1 + 0x2bc0) = local_e0;
    *(undefined8 *)(param_1 + 0x2bd8) = uStack_c8;
    *(undefined8 *)(param_1 + 0x2bd0) = local_d0;
    *(undefined8 *)(param_1 + 0x2be8) = uStack_b8;
    *(undefined8 *)(param_1 + 0x2be0) = local_c0;
    *(undefined8 *)(param_1 + 0x2bf8) = uStack_a8;
    *(undefined8 *)(param_1 + 0x2bf0) = local_b0;
    *(undefined8 *)(param_1 + 0x2c08) = uStack_98;
    *(undefined8 *)(param_1 + 0x2c00) = local_a0;
    *(undefined8 *)(param_1 + 0x2c18) = uStack_88;
    *(undefined8 *)(param_1 + 0x2c10) = local_90;
    *(undefined8 *)(param_1 + 0x2c28) = uStack_78;
    *(undefined8 *)(param_1 + 0x2c20) = local_80;
  }
  FUN_0097b868(*(undefined8 *)(param_1 + 0x2c60),lVar4,lVar1,iVar38 != -1,plVar55[5]);
  if (local_430 != (void *)0x0) {
    local_428 = local_430;
    free(local_430);
  }
  if (local_4a0 != (long *)0x0) {
    pvVar62 = (void *)*local_4a0;
    if (pvVar62 != (void *)0x0) {
      local_4a0[1] = (long)pvVar62;
      free(pvVar62);
    }
    free(local_4a0);
  }
  if (local_140[0] != '\0') {
    local_140[0] = '\0';
  }
  if (local_188 != (void *)0x0) {
    pvStack_180 = local_188;
    free(local_188);
  }
LAB_0072139c:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar25 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007230ec  FUN_007230ec  size=664

undefined8 FUN_007230ec(long param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  int iVar17;
  ulong uVar18;
  uint *puVar19;
  undefined2 uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined2 uVar24;
  undefined8 uVar25;
  undefined1 local_88;
  undefined2 local_87;
  undefined1 local_85;
  undefined2 local_84;
  undefined1 local_82;
  undefined2 uStack_81;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  char local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  
  cVar1 = *param_2;
  local_87 = 0x101;
  uStack_81 = 0;
  uStack_7f = 0;
  uStack_7e = 0;
  local_48 = 0xffffffff;
  local_85 = 1;
  local_7b = 1;
  local_68 = 1;
  local_84 = 1;
  local_82 = 1;
  local_7c = 1;
  auVar23 = NEON_fmov(0xbff0000000000000,8);
  local_30 = 0;
  uStack_28 = 0xbff0000000000000;
  local_88 = 0;
  local_60 = 0;
  local_44 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uStack_50 = auVar23._8_8_;
  local_58 = auVar23._0_8_;
  local_78 = 0x4022000000000000;
  uStack_70 = 0x100000002;
  local_7d = cVar1;
  puVar5 = (undefined8 *)FUN_008c132c(param_1 + 0x16d0);
  local_18 = *puVar5;
  uVar6 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_18);
  uVar3 = (uint)uVar6;
  if (((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_1 + 0x2ec))) &&
     ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0)
     ) {
    if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_18 * 4) == local_18._4_4_) {
      iVar4 = FUN_0092f170(param_1 + 0x2830,param_1 + 0xd0,param_1 + 0xb80,&local_18,&local_88,
                           cVar1 != '\0',*(undefined8 *)(param_1 + 0x2f10));
      if ((0 < iVar4) && (plVar7 = *(long **)(param_1 + 0x2c50), plVar7 != (long *)0x0)) {
        puVar19 = *(uint **)(param_1 + 0x6c8);
        puVar13 = *(uint **)(param_1 + 0x6d0);
        if (puVar19 == puVar13) {
          iVar17 = 0;
        }
        else {
          lVar14 = *(long *)(param_1 + 0x6e0);
          uVar6 = (ulong)((long)puVar13 + (-4 - (long)puVar19)) >> 2;
          uVar15 = *(long *)(param_1 + 0x6e8) - lVar14 >> 3;
          iVar17 = 0;
          if (uVar6 == 0) goto LAB_00723348;
          uVar6 = uVar6 + 1;
          uVar18 = uVar6 & 0x7ffffffffffffffe;
          iVar21 = 0;
          puVar16 = puVar19 + uVar18;
          puVar19 = puVar19 + 1;
          uVar8 = uVar18;
          do {
            if (uVar15 == puVar19[-1] + 1) {
              iVar9 = *(int *)(param_1 + 0x6f8);
            }
            else {
              iVar9 = 0;
            }
            uVar11 = ~*(ulong *)(lVar14 + (ulong)puVar19[-1] * 8);
            uVar12 = ~*(ulong *)(lVar14 + (ulong)*puVar19 * 8);
            if (uVar15 == *puVar19 + 1) {
              iVar10 = *(int *)(param_1 + 0x6f8);
            }
            else {
              iVar10 = 0;
            }
            uVar22 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar11 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11))))))));
            uVar25 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar12 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12))))))));
            uVar20 = NEON_uaddlv(uVar22,1);
            uVar24 = NEON_uaddlv(uVar25,1);
            uVar8 = uVar8 - 2;
            iVar17 = ((int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20) - iVar9) + iVar17;
            iVar21 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar24) - iVar10) + iVar21;
            puVar19 = puVar19 + 2;
          } while (uVar8 != 0);
          bVar2 = uVar6 == uVar18;
          while (iVar17 = iVar21 + iVar17, puVar19 = puVar16, !bVar2) {
LAB_00723348:
            uVar6 = ~*(ulong *)(lVar14 + (ulong)*puVar19 * 8);
            uVar22 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar6 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar6 >> 8)),
                                                                  POPCOUNT((char)uVar6))))))));
            uVar20 = NEON_uaddlv(uVar22,1);
            iVar21 = (int)CONCAT62((int6)((ulong)uVar22 >> 0x10),uVar20);
            if (uVar15 == *puVar19 + 1) {
              iVar21 = iVar21 - *(int *)(param_1 + 0x6f8);
            }
            puVar16 = puVar19 + 1;
            bVar2 = puVar13 == puVar16;
          }
        }
        (**(code **)(*plVar7 + 0x50))(plVar7,iVar4,*(int *)(param_1 + 0x6fc) - iVar17);
      }
      **(int **)(param_1 + 0x2f00) = **(int **)(param_1 + 0x2f00) + 1;
      return 1;
    }
  }
  return 0;
}


// ==== 00723384  FUN_00723384  size=1716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00723384(long param_1,char *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long *plVar12;
  long lVar13;
  undefined1 uVar14;
  double dVar15;
  undefined8 local_f8;
  long *local_f0;
  undefined8 local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  long lStack_98;
  undefined **local_90;
  char local_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = '\0';
  if (*param_2 != '\0') {
    local_e0 = (long *)0xffffffffffffffff;
                    /* try { // try from 007233d0 to 007233d3 has its CatchHandler @ 00723aa8 */
    FUN_00748268(*(undefined8 *)(param_1 + 0x2820));
    local_b0 = PTR_DAT_01998790 + 0x10;
    local_a0 = 0;
    puStack_a8 = PTR_FUN_01998798;
                    /* try { // try from 00723404 to 00723413 has its CatchHandler @ 00723a6c */
    lStack_98 = param_1;
    local_90 = &local_b0;
    FUN_00746dcc(*(undefined8 *)(param_1 + 0x2820),param_1 + 0xd0,param_1 + 0xb80,&local_e0,
                 &local_b0);
    if (&local_b0 == local_90) {
      pcVar11 = *(code **)(*local_90 + 0x20);
LAB_00723438:
      (*pcVar11)();
    }
    else if (local_90 != (undefined **)0x0) {
      pcVar11 = *(code **)(*local_90 + 0x28);
      goto LAB_00723438;
    }
    if ((int)local_e0 != -1) {
      local_c8 = (long *)((ulong)CONCAT11(*(undefined1 *)(param_1 + 0x15),
                                          *(undefined1 *)(param_1 + 0x15)) << 0x30 ^
                         0x101000000000000);
                    /* try { // try from 00723464 to 0072346f has its CatchHandler @ 00723aa8 */
      uVar9 = FUN_00b47e1c(param_1 + 0xd0,&local_c8,param_1 + 0x1638);
      if ((uVar9 & 1) == 0) {
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019b5518 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019b5518), iVar5 != 0)) {
            DAT_019b55d0 = 0;
            DAT_019b55c8 = _UNK_0040ef08;
            DAT_019b55c0 = _DAT_0040ef00;
            FUN_01921464(&DAT_019b5518);
          }
          lVar10 = FUN_018f5418();
          lVar13 = DAT_019b55c0;
          if ((lVar10 < DAT_019b55c0) ||
             (lVar10 = FUN_0192a4f0(DAT_019b55c0,DAT_019b55c8 + lVar10), lVar10 != lVar13)) {
            FUN_0192a790(1,&DAT_019b55d0);
          }
          else {
            uVar6 = FUN_0192a640(0,&DAT_019b55d0);
                    /* try { // try from 00723520 to 00723547 has its CatchHandler @ 00723a38 */
            FUN_0073cb3c(PTR_PTR_01997190,1,
                         "{}: {}Offline Map Merging Failed because of corrupt map",0x37,
                         "vegamapper.offline_map_merge",0x1c,uVar6);
          }
        }
                    /* try { // try from 0072355c to 0072355f has its CatchHandler @ 00723aa8 */
        uVar9 = FUN_018047fc();
        if ((uVar9 & 1) != 0) {
                    /* try { // try from 007239e0 to 007239fb has its CatchHandler @ 00723a44 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Offline Map Merging Failed because of corrupt map",0x31);
        }
        lVar13 = *(long *)(param_2 + 8);
        if (lVar13 == 0) {
                    /* try { // try from 007239fc to 00723a03 has its CatchHandler @ 00723a60 */
                    /* WARNING: Subroutine does not return */
          FUN_006c4d64(3);
        }
                    /* try { // try from 00723570 to 00723577 has its CatchHandler @ 00723a60 */
        FUN_01910b30(lVar13 + 0x18);
        if ((*(byte *)(lVar13 + 0x70) & 1) != 0) {
LAB_007239d8:
                    /* try { // try from 007239d8 to 007239df has its CatchHandler @ 00723a4c */
                    /* WARNING: Subroutine does not return */
          FUN_006c4d64(2);
        }
        local_c8 = (long *)0x0;
        lVar10 = *(long *)(lVar13 + 0x10);
        FUN_018f5594(&local_c8);
        if (lVar10 != 0) goto LAB_007239d8;
        *(undefined1 *)(lVar13 + 0x74) = 0;
        *(uint *)(lVar13 + 0x70) = *(uint *)(lVar13 + 0x70) | 5;
        FUN_018f547c(lVar13 + 0x40);
        FUN_01910b6c(lVar13 + 0x18);
        goto LAB_00723988;
      }
                    /* try { // try from 00723480 to 0072348b has its CatchHandler @ 00723a48 */
      iVar5 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))(param_1 + 0x380,&local_e0);
      plVar12 = (long *)(*(long *)(param_1 + 0x430) + (long)iVar5 * 0xc0);
      if (local_80 == '\0') {
        lStack_70 = plVar12[1];
        local_78 = *plVar12;
        local_80 = '\x01';
      }
      else {
        lStack_70 = plVar12[1];
        local_78 = *plVar12;
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0x40);
  lVar13 = param_1 + 0xb80;
                    /* try { // try from 007235d4 to 007235df has its CatchHandler @ 00723aa4 */
  FUN_00b94e2c(&local_c8,lVar13);
  plVar2 = local_c0;
  plVar12 = local_c8;
  local_e0 = (long *)0x0;
  local_d8 = (long *)0x0;
  local_d0 = (long *)0x0;
  lVar10 = (long)local_c0 - (long)local_c8;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 007235f8 to 007235ff has its CatchHandler @ 00723abc */
    local_d8 = (long *)FUN_0068b3fc(lVar10);
    local_d0 = local_d8 + (lVar10 >> 4) * 2;
  }
  puVar4 = PTR_PTR_01998560;
  local_e0 = local_d8;
  if (plVar12 != plVar2) {
    dVar15 = (double)iVar5 * DAT_00417e98;
    do {
      if ((*(byte *)(param_1 + 0x2828) & 1) != 0) {
        if ((puVar4[0x10] & 0xe) != 0) {
                    /* try { // try from 00723774 to 00723787 has its CatchHandler @ 00723a40 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                             "Abort post processing during descriptor reclustering!",0x35);
        }
        uVar14 = 0;
        plVar12 = *(long **)(param_1 + 0x2c50);
        goto joined_r0x00723790;
      }
                    /* try { // try from 0072367c to 007236e7 has its CatchHandler @ 00723b00 */
      FUN_00cb7e38(&local_f8,param_1 + 0xd0,plVar12);
      uVar9 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))((long *)(param_1 + 0x380),&local_f8);
      uVar7 = (uint)uVar9;
      if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(param_1 + 0x3bc))) &&
         ((*(ulong *)(*(long *)(param_1 + 0x3a0) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
          != 0)) {
        if ((*(int *)(*(long *)(param_1 + 0x3c0) + (long)(int)local_f8 * 4) == local_f8._4_4_) &&
           (uVar9 = FUN_00b94d70(lVar13,*plVar12,plVar12[1]), (uVar9 & 1) != 0)) {
          local_e8 = local_f8;
                    /* try { // try from 007236f4 to 00723707 has its CatchHandler @ 00723a68 */
          iVar8 = FUN_009e45e8(param_1 + 0xd0,&local_e8,(int)dVar15,iVar5);
          if (0 < iVar8) {
            if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 00723728 to 0072373f has its CatchHandler @ 00723a3c */
              FUN_0073cc48(puVar4,3,
                           "Descriptor clustering executed on context uid {} - deleted descriptors: {}"
                           ,0x4a,*plVar12,plVar12[1],iVar8);
            }
            if (local_d8 == local_d0) {
                    /* try { // try from 00723744 to 0072374f has its CatchHandler @ 00723a68 */
              FUN_00732258(&local_e0,plVar12);
            }
            else {
              lVar10 = *plVar12;
              local_d8[1] = plVar12[1];
              *local_d8 = lVar10;
              local_d8 = local_d8 + 2;
            }
          }
        }
      }
      plVar12 = plVar12 + 2;
    } while (plVar2 != plVar12);
  }
  uVar14 = 1;
  plVar12 = *(long **)(param_1 + 0x2c50);
joined_r0x00723790:
  if (plVar12 == (long *)0x0) {
LAB_007237a8:
    plVar2 = local_e0;
    plVar3 = local_d8;
    if (local_80 != '\0') {
      plVar12 = local_e0;
      if (local_e0 == local_d8) {
LAB_007237e8:
        if (plVar12 != local_d8) goto joined_r0x00723828;
      }
      else {
        do {
          if ((*plVar12 == local_78) && (plVar12[1] == lStack_70)) goto LAB_007237e8;
          plVar12 = plVar12 + 2;
        } while (plVar12 != local_d8);
      }
      if (local_d8 == local_d0) {
        FUN_00732258(&local_e0);
        plVar2 = local_e0;
        plVar3 = local_d8;
      }
      else {
        local_d8[1] = lStack_70;
        *local_d8 = local_78;
        plVar3 = local_d8 + 2;
        local_d8 = local_d8 + 2;
      }
    }
  }
  else {
    plVar2 = local_e0;
    plVar3 = local_d8;
    if (local_80 != '\0') {
                    /* try { // try from 007237a4 to 0072381f has its CatchHandler @ 00723abc */
      (**(code **)(*plVar12 + 0x48))();
      goto LAB_007237a8;
    }
  }
joined_r0x00723828:
  for (; plVar12 = local_d8, plVar2 != local_d8; plVar2 = plVar2 + 2) {
                    /* try { // try from 00723844 to 00723853 has its CatchHandler @ 00723ac4 */
    local_d8 = plVar3;
    FUN_00b94af0(&local_f8,lVar13,plVar2);
    if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 00723868 to 0072387b has its CatchHandler @ 00723ac0 */
      FUN_0073c878(puVar4,3,"PostProcessing: saving  root uid {}",0x23,*plVar2,plVar2[1]);
    }
                    /* try { // try from 00723880 to 0072388b has its CatchHandler @ 00723ac8 */
    FUN_0071e024(param_1,local_f8,1);
    plVar3 = local_f0;
    if ((local_f0 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar10 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    plVar3 = local_d8;
    local_d8 = plVar12;
  }
  local_d8 = plVar3;
  if (*(char *)(param_1 + 0x2750) != '\0') {
                    /* try { // try from 007238d8 to 007238db has its CatchHandler @ 00723abc */
    FUN_008fd76c(param_1 + 0x2708,param_1 + 0x2ec0);
  }
  if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 007238ec to 00723913 has its CatchHandler @ 00723a64 */
    FUN_0069cf20(PTR_PTR_01998560,3,"{} completes",0xc,"processPostProcessTask",0x16);
  }
  lVar13 = *(long *)(param_2 + 8);
  if (lVar13 == 0) {
                    /* try { // try from 007239c4 to 007239d7 has its CatchHandler @ 00723abc */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(3);
  }
                    /* try { // try from 00723920 to 00723927 has its CatchHandler @ 00723abc */
  FUN_01910b30(lVar13 + 0x18);
  if ((*(byte *)(lVar13 + 0x70) & 1) == 0) {
    local_f8 = 0;
    lVar10 = *(long *)(lVar13 + 0x10);
    FUN_018f5594(&local_f8);
    if (lVar10 == 0) {
      *(undefined1 *)(lVar13 + 0x74) = uVar14;
      *(uint *)(lVar13 + 0x70) = *(uint *)(lVar13 + 0x70) | 5;
      FUN_018f547c(lVar13 + 0x40);
      FUN_01910b6c(lVar13 + 0x18);
      if (local_e0 != (long *)0x0) {
        local_d8 = local_e0;
        free(local_e0);
      }
      if (local_c8 != (long *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
LAB_00723988:
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 007239bc to 007239c3 has its CatchHandler @ 00723aac */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


