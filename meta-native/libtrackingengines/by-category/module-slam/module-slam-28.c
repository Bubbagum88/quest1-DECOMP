// module-slam part 28 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007efba4  FUN_007efba4  [none]
//   007efc2c  FUN_007efc2c  [none]
//   007efce4  FUN_007efce4  [none]
//   007efd94  FUN_007efd94  [none]
//   007efe38  FUN_007efe38  [none]
//   007efe5c  FUN_007efe5c  [none]
//   007efea4  FUN_007efea4  [none]
//   007efeb0  FUN_007efeb0  [none]
//   007eff9c  FUN_007eff9c  [none]
//   007f0050  FUN_007f0050  [none]
//   007f0208  FUN_007f0208  [none]
//   007f03c8  FUN_007f03c8  [none]
//   007f03dc  FUN_007f03dc  [none]
//   007f0404  FUN_007f0404  [none]
//   007f0430  FUN_007f0430  [none]
//   007f0584  FUN_007f0584  [none]
//   007f0648  FUN_007f0648  [none]
//   007f0c00  FUN_007f0c00  [none]
//   007f0cf4  FUN_007f0cf4  [none]
//   007f0f44  FUN_007f0f44  [none]
//   007f10f0  FUN_007f10f0  [none]
//   007f129c  FUN_007f129c  [none]
//   007f180c  FUN_007f180c  [none]
//   007f1d70  FUN_007f1d70  [none]
//   007f1eec  FUN_007f1eec  [none]
//   007f29ac  FUN_007f29ac  [none]
//   007f2c14  FUN_007f2c14  [none]
//   007f2e38  FUN_007f2e38  [none]
//   007f3474  FUN_007f3474  [none]
//   007f3488  FUN_007f3488  [none]
//   007f34b0  FUN_007f34b0  [none]
//   0081aac0  FUN_0081aac0  [none]
//   00825f38  FUN_00825f38  [none]
//   0082db98  FUN_0082db98  [none]
//   0083a6d4  FUN_0083a6d4  [none]
//   0083a904  FUN_0083a904  [none]
//   0083aa38  FUN_0083aa38  [none]
//   0083ac38  FUN_0083ac38  [none]
//   0083ac8c  FUN_0083ac8c  [none]
//   0083ace0  FUN_0083ace0  [none]
//   0083ad7c  FUN_0083ad7c  [none]
//   0083aec8  FUN_0083aec8  [none]
//   0083afac  FUN_0083afac  [none]
//   0083b124  FUN_0083b124  [none]
//   0083b5fc  FUN_0083b5fc  [none]
//   0083b70c  FUN_0083b70c  [none]
//   0083b8f4  FUN_0083b8f4  [none]
//   0083b9f0  FUN_0083b9f0  [none]
//   0083bb0c  FUN_0083bb0c  [none]
//   0083c104  FUN_0083c104  [none]
//   0083c830  FUN_0083c830  [none]
//   0083cad4  FUN_0083cad4  [none]
//   0083cb20  FUN_0083cb20  [none]
//   0083cd04  FUN_0083cd04  [none]
//   0083cdc8  FUN_0083cdc8  [none]
//   0083de94  FUN_0083de94  [none]
//   0083e0cc  FUN_0083e0cc  [none]
//   0083e2bc  FUN_0083e2bc  [none]

// ==== 007efba4  FUN_007efba4  size=136

void FUN_007efba4(void *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)((long)param_1 + 0x4b0);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = uVar1 & 0xfffffffffffffffe;
      puVar2 = (undefined8 *)((long)param_1 + uVar1 * 0x38 + 0x3c8);
      do {
        uVar6 = uVar4 ^ 0xfffffffffffffffe;
        uVar4 = uVar4 + 2;
        *puVar2 = 0;
        *(undefined8 *)((long)param_1 + (uVar1 + uVar6) * 0x38 + 0x400) = 0;
        puVar2 = puVar2 + -0xe;
      } while (uVar3 != uVar4);
      if (uVar1 == uVar3) goto LAB_007efc28;
    }
    lVar5 = uVar1 - uVar3;
    puVar2 = (undefined8 *)((long)param_1 + uVar3 * -0x38 + uVar1 * 0x38 + 0x3c8);
    do {
      lVar5 = lVar5 + -1;
      *puVar2 = 0;
      puVar2 = puVar2 + -7;
    } while (lVar5 != 0);
  }
LAB_007efc28:
  free(param_1);
  return;
}


// ==== 007efc2c  FUN_007efc2c  size=184

long * FUN_007efc2c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *__dest;
  void *__src;
  ulong uVar3;
  ulong uVar4;
  
  plVar1 = (long *)FUN_0068b3fc(0x4c0);
  *plVar1 = (long)(PTR_DAT_01999970 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  plVar1[3] = *(long *)(param_1 + 0x18);
  *(undefined4 *)(plVar1 + 4) = *(undefined4 *)(param_1 + 0x20);
  FUN_007eb94c(plVar1 + 5,param_1 + 0x28);
  uVar3 = *(ulong *)(param_1 + 0x4b0);
  plVar1[0x96] = uVar3;
  if (uVar3 != 0) {
    uVar4 = 0;
    __dest = plVar1 + 0x7a;
    __src = (void *)(param_1 + 0x3d0);
    do {
      lVar2 = *(long *)((long)__src + 0x30);
      __dest[6] = lVar2;
      memcpy(__dest,__src,lVar2 << 3);
      uVar4 = uVar4 + 1;
      __src = (void *)((long)__src + 0x38);
      __dest = __dest + 7;
    } while (uVar4 < uVar3);
  }
  *(undefined4 *)(plVar1 + 0x97) = *(undefined4 *)(param_1 + 0x4b8);
  return plVar1;
}


// ==== 007efce4  FUN_007efce4  size=176

void FUN_007efce4(long param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  *param_2 = (long)(PTR_DAT_01999970 + 0x10);
  lVar4 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar4;
  param_2[3] = *(long *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x20);
  FUN_007eb94c(param_2 + 5,param_1 + 0x28);
  param_2[0x96] = 0;
  param_2[0x96] = *(long *)(param_1 + 0x4b0);
  if (*(long *)(param_1 + 0x4b0) != 0) {
    uVar1 = 0;
    plVar2 = (long *)(param_1 + 0x400);
    plVar3 = param_2 + 0x80;
    do {
      *plVar3 = 0;
      *plVar3 = *plVar2;
      memcpy(plVar3 + -6,plVar2 + -6,*plVar2 << 3);
      uVar1 = uVar1 + 1;
      plVar2 = plVar2 + 7;
      plVar3 = plVar3 + 7;
    } while (uVar1 < *(ulong *)(param_1 + 0x4b0));
  }
  *(undefined4 *)(param_2 + 0x97) = *(undefined4 *)(param_1 + 0x4b8);
  return;
}


// ==== 007efd94  FUN_007efd94  size=164

void FUN_007efd94(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)(param_1 + 0x4b0);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = uVar1 & 0xfffffffffffffffe;
      puVar2 = (undefined8 *)(param_1 + uVar1 * 0x38 + 0x3c8);
      do {
        uVar6 = uVar4 ^ 0xfffffffffffffffe;
        uVar4 = uVar4 + 2;
        *puVar2 = 0;
        *(undefined8 *)(param_1 + (uVar1 + uVar6) * 0x38 + 0x400) = 0;
        puVar2 = puVar2 + -0xe;
      } while (uVar3 != uVar4);
      if (uVar1 == uVar3) goto LAB_007efe18;
    }
    lVar5 = uVar1 - uVar3;
    puVar2 = (undefined8 *)(uVar3 * -0x38 + uVar1 * 0x38 + param_1 + 0x3c8);
    do {
      lVar5 = lVar5 + -1;
      *puVar2 = 0;
      puVar2 = puVar2 + -7;
    } while (lVar5 != 0);
  }
LAB_007efe18:
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 007efe38  FUN_007efe38  size=36

void FUN_007efe38(long param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x007efe58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_1 + 0x20);
  return;
}


// ==== 007efe5c  FUN_007efe5c  size=72

long FUN_007efe5c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN10perception_01999978) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN10perception_01999978),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007efea4  FUN_007efea4  size=12

undefined * FUN_007efea4(void)

{
  return PTR_DAT_01999980;
}


// ==== 007efeb0  FUN_007efeb0  size=236

void FUN_007efeb0(void *param_1,void *param_2)

{
  *(undefined8 *)((long)param_1 + 8) = 0;
  *(undefined8 *)((long)param_1 + 8) = *(undefined8 *)((long)param_2 + 8);
  memcpy(param_1,param_2,*(size_t *)((long)param_2 + 8));
  *(undefined8 *)((long)param_2 + 8) = 0;
  *(undefined8 *)((long)param_1 + 0x1b0) = 0;
  *(undefined8 *)((long)param_1 + 0x1b0) = *(undefined8 *)((long)param_2 + 0x1b0);
  memcpy((void *)((long)param_1 + 0x10),(void *)((long)param_2 + 0x10),
         *(long *)((long)param_2 + 0x1b0) * 0x68);
  *(undefined8 *)((long)param_2 + 0x1b0) = 0;
  *(undefined8 *)((long)param_1 + 0x358) = 0;
  *(undefined8 *)((long)param_1 + 0x358) = *(undefined8 *)((long)param_2 + 0x358);
  memcpy((void *)((long)param_1 + 0x1b8),(void *)((long)param_2 + 0x1b8),
         *(long *)((long)param_2 + 0x358) * 0x68);
  *(undefined8 *)((long)param_2 + 0x358) = 0;
  *(undefined8 *)((long)param_1 + 0x370) = 0;
  *(undefined8 *)((long)param_1 + 0x370) = *(undefined8 *)((long)param_2 + 0x370);
  memcpy((void *)((long)param_1 + 0x360),(void *)((long)param_2 + 0x360),
         *(long *)((long)param_2 + 0x370) << 2);
  *(undefined8 *)((long)param_2 + 0x370) = 0;
  *(undefined8 *)((long)param_1 + 0x388) = 0;
  *(undefined8 *)((long)param_1 + 0x388) = *(undefined8 *)((long)param_2 + 0x388);
  memcpy((void *)((long)param_1 + 0x378),(void *)((long)param_2 + 0x378),
         *(long *)((long)param_2 + 0x388) << 2);
  *(undefined8 *)((long)param_2 + 0x388) = 0;
  *(undefined8 *)((long)param_1 + 0x3a0) = 0;
  *(undefined8 *)((long)param_1 + 0x3a0) = *(undefined8 *)((long)param_2 + 0x3a0);
  memcpy((void *)((long)param_1 + 0x390),(void *)((long)param_2 + 0x390),
         *(long *)((long)param_2 + 0x3a0) << 2);
  *(undefined8 *)((long)param_2 + 0x3a0) = 0;
  return;
}


// ==== 007eff9c  FUN_007eff9c  size=176

bool FUN_007eff9c(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  long local_30;
  char local_28;
  
  local_30 = param_1 + 0x18;
  local_28 = '\x01';
  FUN_01910b30();
                    /* try { // try from 007effc0 to 007effcb has its CatchHandler @ 007f0034 */
  FUN_018f5960(param_1,&local_30);
  local_38 = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  FUN_018f5594(&local_38);
  if (lVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0x74);
    if (local_28 != '\0') {
      FUN_01910b6c(local_30);
    }
    return cVar1 != '\0';
  }
  FUN_018f559c(auStack_40,(long *)(param_1 + 0x10));
                    /* try { // try from 007f001c to 007f0023 has its CatchHandler @ 007f0024 */
  uVar2 = FUN_018f560c(auStack_40);
                    /* catch() { ... } // from try @ 007f001c with catch @ 007f0024 */
  FUN_018f5594(auStack_40);
  if (local_28 != '\0') {
    FUN_01910b6c(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 007f0050  FUN_007f0050  size=440

undefined8 FUN_007f0050(ulong *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  
  pbVar1 = (byte *)FUN_0192a04c(PTR_DAT_01998128);
  if ((*pbVar1 & 1) == 0) {
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998130);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    FUN_01921ffc(FUN_006f0b14,puVar4,&PTR_LOOP_0192cc20);
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998128);
    *puVar4 = 1;
  }
  lVar2 = FUN_0192a04c(PTR_DAT_01998130);
  plVar6 = (long *)(lVar2 + 8);
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    lVar2 = *plVar6;
    plVar8 = plVar6;
  }
  else {
    uVar7 = *param_1;
    lVar2 = FUN_0192a04c(PTR_DAT_01998130);
    plVar8 = (long *)(lVar2 + 8);
    do {
      while (plVar6 = plVar5, uVar7 < (ulong)plVar6[4]) {
        plVar5 = (long *)*plVar6;
        plVar8 = plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar2 = *plVar6;
          goto joined_r0x007f00e0;
        }
      }
      if (uVar7 <= (ulong)plVar6[4]) break;
      plVar8 = plVar6 + 1;
      plVar5 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    lVar2 = *plVar8;
  }
joined_r0x007f00e0:
  if (lVar2 == 0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x38);
    uVar7 = *param_1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar6;
    puVar3[4] = uVar7;
    *plVar8 = (long)puVar3;
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998130);
    lVar2 = *(long *)*puVar4;
    puVar4 = puVar3;
    if (lVar2 != 0) {
      plVar6 = (long *)FUN_0192a04c(PTR_DAT_01998130);
      *plVar6 = lVar2;
      puVar4 = (undefined8 *)*plVar8;
    }
    lVar2 = FUN_0192a04c(PTR_DAT_01998130);
    FUN_0068b434(*(undefined8 *)(lVar2 + 8),puVar4);
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
    plVar6 = puVar3 + 5;
    puVar4 = (undefined8 *)*plVar6;
  }
  else {
    plVar6 = (long *)(lVar2 + 0x28);
    puVar4 = (undefined8 *)*plVar6;
  }
  if (puVar4 == (undefined8 *)0x0) {
    FUN_007f0208(param_1,plVar6);
    puVar4 = (undefined8 *)*plVar6;
  }
  return *puVar4;
}


// ==== 007f0208  FUN_007f0208  size=400

void FUN_007f0208(long param_1,ulong *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  plVar3 = (long *)FUN_0068b3fc(0x28);
  plVar3[2] = 0;
  puVar2 = PTR_DAT_01999988;
  plVar3[4] = 0;
  *plVar3 = (long)(puVar2 + 0x10);
  plVar3[1] = 0;
  plVar3[3] = 0;
                    /* try { // try from 007f024c to 007f0253 has its CatchHandler @ 007f03ac */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar4 = 0x80;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 1) = 0;
  puVar4[6] = 0;
  plVar3[3] = (long)puVar4;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  *(undefined1 *)(plVar3 + 4) = 0;
  plVar6 = (long *)param_2[1];
  *param_2 = (ulong)(plVar3 + 3);
  param_2[1] = (ulong)plVar3;
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  FUN_01910b30(param_1 + 8);
  plVar3 = (long *)(param_1 + 0x38);
  plVar7 = (long *)*plVar3;
  plVar6 = plVar3;
  if (plVar7 != (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x38);
    do {
      while (plVar6 = plVar7, *param_2 < (ulong)plVar6[4]) {
        plVar3 = plVar6;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar5 = *plVar6;
          goto joined_r0x007f0378;
        }
      }
      if (*param_2 <= (ulong)plVar6[4]) break;
      plVar3 = plVar6 + 1;
      plVar7 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  lVar5 = *plVar3;
joined_r0x007f0378:
  if (lVar5 == 0) {
                    /* try { // try from 007f0310 to 007f0317 has its CatchHandler @ 007f0398 */
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar1 = param_2[1];
    puVar4[4] = *param_2;
    puVar4[5] = uVar1;
    if (uVar1 != 0) {
      FUN_0192a820(1,uVar1 + 8);
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar6;
    *plVar3 = (long)puVar4;
    if (**(long **)(param_1 + 0x30) != 0) {
      *(long *)(param_1 + 0x30) = **(long **)(param_1 + 0x30);
      puVar4 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x38),puVar4);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  FUN_01910b6c(param_1 + 8);
  FUN_006f0948();
  return;
}


// ==== 007f03c8  FUN_007f03c8  size=20

void FUN_007f03c8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999988 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007f03dc  FUN_007f03dc  size=40

void FUN_007f03dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999988 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007f0404  FUN_007f0404  size=44

void FUN_007f0404(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (__ptr != (void *)0x0) {
    FUN_016f1684(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 007f0430  FUN_007f0430  size=340

void FUN_007f0430(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  ulong uVar1;
  void *__src;
  undefined4 uVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  size_t __n;
  undefined4 uVar7;
  undefined4 uVar8;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x3333333333333333 + 1;
  if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * -0x6666666666666666;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x666666666666665 < (ulong)(lVar4 * -0x3333333333333333)) {
    uVar1 = 0xccccccccccccccc;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x14);
  }
  uVar7 = *param_3;
  uVar3 = *param_4;
  uVar8 = *param_5;
  uVar2 = *param_6;
  puVar6 = (undefined4 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar6 = *param_2;
  puVar6[1] = uVar7;
  *(undefined1 *)(puVar6 + 2) = uVar3;
  puVar6[3] = uVar8;
  puVar6[4] = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar6 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar6 - __n);
  param_1[1] = puVar6 + 5;
  param_1[2] = lVar4 + uVar1 * 0x14;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 007f0584  FUN_007f0584  size=132

void FUN_007f0584(undefined8 *param_1,undefined8 *param_2)

{
  void *local_80;
  void *local_78;
  undefined8 local_70;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  uStack_48 = param_2[1];
  local_50 = *param_2;
  local_40 = param_2[2];
                    /* try { // try from 007f05c4 to 007f05db has its CatchHandler @ 007f0608 */
  FUN_007f0648(&local_68,&local_80,&local_30,&local_50,0);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 007f0648  FUN_007f0648  size=1464

void FUN_007f0648(undefined8 param_1,long *param_2,undefined8 *param_3,ulong param_4,ulong param_5)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x20;
  float *pfVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float *local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  float local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pfVar5 = *(float **)(param_4 + 0x10);
  pfVar16 = (float *)param_3[2];
  lVar10 = (long)pfVar5 - (long)pfVar16;
  if (0x27 < lVar10) {
    if (0x27f < lVar10) {
      uVar15 = (lVar10 >> 2) * -0x3333333333333333;
      uVar7 = 0;
      local_e0 = CONCAT44(local_e0._4_4_,7);
      uVar17 = uVar15;
      do {
        uVar12 = uVar17 >> 1;
        uVar7 = uVar17 & 1 | uVar7;
        bVar3 = 0x3f < uVar17;
        uVar17 = uVar12;
      } while (bVar3);
      uVar22 = param_3[1];
      uVar19 = *param_3;
      uVar7 = uVar7 + uVar12;
      uStack_d8 = param_1;
      local_d0 = param_2;
      if (pfVar16 + 5 == pfVar5) goto LAB_007f0874;
LAB_007f07d0:
      if (pfVar16[8] <= pfVar16[3]) {
        pfVar9 = pfVar16 + 8;
        do {
          pfVar6 = pfVar9 + 2;
          if (pfVar5 <= pfVar6) break;
          pfVar8 = pfVar9 + 5;
          fVar25 = *pfVar9;
          pfVar9 = pfVar8;
        } while (*pfVar8 <= fVar25);
      }
      else {
        lVar10 = 0;
        pfVar9 = pfVar16;
        do {
          pfVar8 = pfVar9;
          lVar11 = lVar10;
          pfVar6 = (float *)((long)pfVar16 + lVar11 + 0x28);
          if (pfVar5 <= pfVar6) break;
          lVar10 = lVar11 + 0x14;
          pfVar9 = pfVar8 + 5;
        } while (*(float *)((long)pfVar16 + lVar11 + 0x20) <
                 *(float *)((long)pfVar16 + lVar11 + 0x34));
        if ((pfVar16 < (float *)((long)pfVar16 + lVar11 + 0x14)) &&
           (pfVar5 = pfVar16, lVar11 != -0x28)) {
          do {
            fVar25 = pfVar5[4];
            uVar23 = *(undefined8 *)(pfVar5 + 2);
            uVar20 = *(undefined8 *)pfVar5;
            uVar24 = *(undefined8 *)(pfVar8 + 7);
            uVar21 = *(undefined8 *)(pfVar8 + 5);
            pfVar5[4] = pfVar8[9];
            *(undefined8 *)(pfVar5 + 2) = uVar24;
            *(undefined8 *)pfVar5 = uVar21;
            bVar3 = pfVar5 + 5 < pfVar8;
            pfVar8[9] = fVar25;
            *(undefined8 *)(pfVar8 + 7) = uVar23;
            *(undefined8 *)(pfVar8 + 5) = uVar20;
            pfVar5 = pfVar5 + 5;
            pfVar8 = pfVar8 + -5;
          } while (bVar3);
        }
      }
      uVar17 = ((long)pfVar6 - (long)pfVar16 >> 2) * -0x3333333333333333;
      uVar12 = uVar17;
      if ((long)uVar7 <= (long)uVar17) goto LAB_007f08f4;
      do {
        uVar17 = uVar7;
        if ((long)uVar15 <= (long)uVar7) {
          uVar17 = uVar15;
        }
        pfVar5 = pfVar16 + uVar12 * 5 + 5;
        if (uVar12 != 0) {
          pfVar5 = pfVar16 + uVar12 * 5;
        }
        for (; pfVar5 < pfVar16 + uVar17 * 5; pfVar5 = pfVar5 + 5) {
          local_70 = pfVar5[2];
          local_78 = *(undefined8 *)pfVar5;
          fVar18 = pfVar5[3];
          fVar25 = pfVar5[4];
          pfVar6 = pfVar5;
          pfVar9 = pfVar16;
          if ((long)pfVar5 - (long)pfVar16 != 0) {
            uVar12 = ((long)pfVar5 - (long)pfVar16 >> 2) * -0x3333333333333333;
            do {
              uVar14 = uVar12 >> 1;
              if (fVar18 <= pfVar9[uVar14 * 5 + 3]) {
                pfVar9 = pfVar9 + uVar14 * 5 + 5;
                uVar14 = uVar12 + ~uVar14;
              }
              uVar12 = uVar14;
            } while (uVar14 != 0);
          }
          for (; pfVar9 < pfVar6; pfVar6 = pfVar6 + -5) {
            *(undefined8 *)(pfVar6 + 2) = *(undefined8 *)(pfVar6 + -3);
            *(undefined8 *)pfVar6 = *(undefined8 *)(pfVar6 + -5);
            pfVar6[4] = pfVar6[-1];
          }
          pfVar9[3] = fVar18;
          pfVar9[2] = local_70;
          *(undefined8 *)pfVar9 = local_78;
          pfVar9[4] = fVar25;
          local_90 = uVar19;
          uStack_88 = uVar22;
        }
LAB_007f08f4:
        do {
          puVar1 = (undefined8 *)local_d0[1];
          local_b0 = uVar19;
          uStack_a8 = uVar22;
          local_a0 = pfVar16;
          uStack_98 = uVar17;
          if (puVar1 < (undefined8 *)local_d0[2]) {
            puVar1[1] = uVar22;
            *puVar1 = uVar19;
            puVar1[3] = uVar17;
            puVar1[2] = pfVar16;
            local_d0[1] = (long)(puVar1 + 4);
          }
          else {
            FUN_007a4828(local_d0,&local_b0);
          }
          unaff_x20 = unaff_x20 & 0xffffffffffff0000 | param_5 & 0xffff;
          FUN_007f0c00(&local_e0,unaff_x20);
          uVar15 = uVar15 - uVar17;
          if (uVar15 == 0) {
            lVar10 = *local_d0;
            lVar11 = local_d0[1] - lVar10;
            while (uVar7 = lVar11 >> 5, 1 < uVar7) {
              lVar4 = uVar7 - 2;
              if ((0x40 < lVar11) &&
                 (lVar4 = uVar7 - 3,
                 *(long *)(lVar10 + uVar7 * 0x20 + -8) <=
                 *(long *)(lVar10 + (uVar7 - 3) * 0x20 + 0x18))) {
                lVar4 = uVar7 - 2;
              }
              param_4 = param_4 & 0xffffffffffff0000 | param_5 & 0xffff;
              FUN_007f0cf4(&local_e0,lVar4,param_4);
              lVar10 = *local_d0;
              lVar11 = local_d0[1] - lVar10;
            }
            goto LAB_007f0684;
          }
          pfVar5 = *(float **)(param_4 + 0x10);
          pfVar16 = pfVar16 + uVar17 * 5;
          if (pfVar16 + 5 != pfVar5) goto LAB_007f07d0;
LAB_007f0874:
          uVar17 = 1;
          uVar12 = uVar17;
        } while ((long)uVar7 < 2);
      } while( true );
    }
    pfVar9 = pfVar16 + 5;
    if (pfVar9 == pfVar5) {
      uStack_b8 = param_3[1];
      local_c0 = *param_3;
      if (pfVar5 <= pfVar9) goto LAB_007f0684;
    }
    else {
      pfVar6 = pfVar16;
      if (pfVar16[8] <= pfVar16[3]) {
        pfVar9 = pfVar16 + 8;
        do {
          pfVar8 = pfVar9 + 2;
          if (pfVar5 <= pfVar8) break;
          pfVar13 = pfVar9 + 5;
          fVar25 = *pfVar9;
          pfVar9 = pfVar13;
        } while (*pfVar13 <= fVar25);
      }
      else {
        lVar10 = 0;
        do {
          lVar11 = lVar10;
          pfVar9 = (float *)((long)pfVar16 + lVar11);
          pfVar8 = pfVar9 + 10;
          if (pfVar5 <= pfVar8) break;
          lVar10 = lVar11 + 0x14;
        } while (pfVar9[8] < pfVar9[0xd]);
        if ((pfVar16 < pfVar9 + 5) && (lVar11 != -0x28)) {
          do {
            fVar25 = pfVar6[4];
            uStack_a8 = *(undefined8 *)(pfVar6 + 2);
            local_b0 = *(undefined8 *)pfVar6;
            local_a0 = (float *)CONCAT44(local_a0._4_4_,fVar25);
            uVar22 = *(undefined8 *)(pfVar9 + 7);
            uVar19 = *(undefined8 *)(pfVar9 + 5);
            pfVar6[4] = pfVar9[9];
            *(undefined8 *)(pfVar6 + 2) = uVar22;
            *(undefined8 *)pfVar6 = uVar19;
            bVar3 = pfVar6 + 5 < pfVar9;
            pfVar9[9] = fVar25;
            *(undefined8 *)(pfVar9 + 7) = uStack_a8;
            *(undefined8 *)(pfVar9 + 5) = local_b0;
            pfVar6 = pfVar6 + 5;
            pfVar9 = pfVar9 + -5;
          } while (bVar3);
          pfVar5 = *(float **)(param_4 + 0x10);
          pfVar6 = (float *)param_3[2];
        }
      }
      uStack_b8 = param_3[1];
      local_c0 = *param_3;
      pfVar13 = (float *)((long)pfVar6 + ((long)pfVar8 - (long)pfVar16));
      pfVar9 = pfVar13 + 5;
      if ((long)pfVar8 - (long)pfVar16 != 0) {
        pfVar9 = pfVar13;
      }
      pfVar16 = pfVar6;
      if (pfVar5 <= pfVar9) goto LAB_007f0684;
    }
    do {
      local_70 = pfVar9[2];
      local_78 = *(undefined8 *)pfVar9;
      fVar18 = pfVar9[3];
      fVar25 = pfVar9[4];
      uStack_d8 = uStack_b8;
      local_e0 = local_c0;
      pfVar8 = pfVar9;
      pfVar6 = pfVar16;
      if ((long)pfVar9 - (long)pfVar16 != 0) {
        uVar7 = ((long)pfVar9 - (long)pfVar16 >> 2) * -0x3333333333333333;
        do {
          uVar15 = uVar7 >> 1;
          uStack_a8 = uStack_b8;
          local_b0 = local_c0;
          if (fVar18 <= pfVar6[uVar15 * 5 + 3]) {
            pfVar6 = pfVar6 + uVar15 * 5 + 5;
            uVar15 = uVar7 + ~uVar15;
          }
          uVar7 = uVar15;
        } while (uVar15 != 0);
      }
      for (; pfVar6 < pfVar8; pfVar8 = pfVar8 + -5) {
        *(undefined8 *)(pfVar8 + 2) = *(undefined8 *)(pfVar8 + -3);
        *(undefined8 *)pfVar8 = *(undefined8 *)(pfVar8 + -5);
        pfVar8[4] = pfVar8[-1];
      }
      pfVar9 = pfVar9 + 5;
      pfVar6[3] = fVar18;
      pfVar6[2] = local_70;
      *(undefined8 *)pfVar6 = local_78;
      pfVar6[4] = fVar25;
    } while (pfVar9 < pfVar5);
  }
LAB_007f0684:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007f0c00  FUN_007f0c00  size=244

void FUN_007f0c00(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 5;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x41) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
LAB_007f0cc8:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x20 + 0x18);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x20 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x20 + 0x18);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x61 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x20 + -0x68)))))
        goto LAB_007f0cc8;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_007f0cf4(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 5;
    } while (1 < uVar3);
  }
  return;
}


// ==== 007f0cf4  FUN_007f0cf4  size=592

void FUN_007f0cf4(long param_1,long param_2,undefined2 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar11 = **(long **)(param_1 + 0x10);
  lVar6 = (*(long **)(param_1 + 0x10))[1];
  puVar1 = (undefined8 *)(lVar11 + param_2 * 0x20);
  puVar2 = (undefined8 *)(lVar11 + (param_2 + 1) * 0x20);
  uStack_88 = puVar1[1];
  local_90 = *puVar1;
  uStack_a8 = puVar2[1];
  local_b0 = *puVar2;
  lVar10 = puVar1[2];
  uVar4 = puVar1[3];
  lVar3 = puVar2[2];
  lVar5 = puVar2[3];
  puVar1[3] = lVar5 + uVar4;
  if ((lVar6 - lVar11 >> 5) + -3 == param_2) {
    lVar11 = **(long **)(param_1 + 0x10) + param_2 * 0x20;
    uVar15 = *(undefined8 *)(lVar11 + 0x40);
    uVar14 = *(undefined8 *)(lVar11 + 0x58);
    uVar13 = *(undefined8 *)(lVar11 + 0x50);
    puVar1 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x20);
    puVar1[1] = *(undefined8 *)(lVar11 + 0x48);
    *puVar1 = uVar15;
    puVar1[3] = uVar14;
    puVar1[2] = uVar13;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x20;
  fVar12 = *(float *)(lVar3 + 0xc);
  if (*(float *)(lVar10 + 0xc) < fVar12) {
    uVar7 = 0xffffffffffffffff;
    uVar9 = 0;
  }
  else {
    if (((long)uVar4 < 2) || (*(float *)(lVar10 + 0x20) < fVar12)) {
      uVar7 = 0;
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
      do {
        uVar7 = uVar8;
        uVar9 = uVar7 << 1 | 1;
        uVar8 = uVar4;
        if (0 < (long)uVar9) {
          uVar8 = uVar9;
        }
      } while (((long)uVar8 < (long)uVar4) && (fVar12 <= *(float *)(lVar10 + uVar8 * 0x14 + 0xc)));
    }
    uVar9 = uVar4;
    if ((long)uVar8 <= (long)uVar4) {
      uVar9 = uVar8;
    }
  }
  lVar11 = lVar10 + uVar7 * 0x14 + 0x14;
  lVar6 = (lVar10 + uVar9 * 0x14) - lVar11;
  if (lVar6 != 0) {
    uVar9 = (lVar6 >> 2) * -0x3333333333333333;
    do {
      uVar7 = uVar9 >> 1;
      if (fVar12 <= *(float *)(lVar11 + uVar7 * 0x14 + 0xc)) {
        lVar11 = lVar11 + uVar7 * 0x14 + 0x14;
        uVar7 = uVar9 + ~uVar7;
      }
      uVar9 = uVar7;
      local_50 = local_90;
      uStack_48 = uStack_88;
    } while (uVar9 != 0);
  }
  lVar10 = uVar4 + (lVar11 - lVar10 >> 2) * 0x3333333333333333;
  if ((lVar10 != 0) &&
     (local_a0 = lVar3, local_80 = local_b0, uStack_78 = uStack_a8, local_70 = local_90,
     uStack_68 = uStack_88, local_60 = local_90, uStack_58 = uStack_88,
     lVar6 = FUN_007f10f0(param_1,lVar11 + lVar10 * 0x14 + -0x14,&local_b0,lVar5,lVar5 + -1,param_3)
     , lVar6 != 0)) {
    if (lVar6 < lVar10) {
      uStack_108 = uStack_68;
      local_110 = local_70;
      uStack_128 = uStack_78;
      local_130 = local_80;
      local_120 = lVar3;
      local_100 = lVar11;
      FUN_007f180c(param_1,&local_110,lVar10,&local_130,lVar6,param_3);
    }
    else {
      uStack_c8 = uStack_68;
      local_d0 = local_70;
      uStack_e8 = uStack_78;
      local_f0 = local_80;
      local_e0 = lVar3;
      local_c0 = lVar11;
      FUN_007f129c(param_1,&local_d0,lVar10,&local_f0,lVar6,param_3);
    }
  }
  return;
}


// ==== 007f0f44  FUN_007f0f44  size=428

long FUN_007f0f44(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  
  lVar3 = *(long *)(param_3 + 0x10);
  fVar8 = *(float *)(param_2 + 0xc);
  if (fVar8 <= *(float *)(lVar3 + param_5 * 0x14 + 0xc)) {
    uVar6 = param_4 - param_5;
    if (((long)uVar6 < 2) || (*(float *)(lVar3 + param_5 * 0x14 + 0x20) < fVar8)) {
      uVar7 = 0;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
      do {
        uVar7 = uVar5;
        uVar1 = uVar7 << 1 | 1;
        uVar5 = uVar6;
        if (0 < (long)uVar1) {
          uVar5 = uVar1;
        }
      } while (((long)uVar5 < (long)uVar6) &&
              (fVar8 <= *(float *)(lVar3 + (uVar5 + param_5) * 0x14 + 0xc)));
    }
    if ((long)uVar5 <= (long)uVar6) {
      uVar6 = uVar5;
    }
  }
  else {
    uVar7 = param_5 + 1;
    if ((param_5 < 1) || (fVar8 <= *(float *)(lVar3 + param_5 * 0x14 + -8))) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar5 = uVar6;
        uVar1 = uVar5 << 1 | 1;
        uVar6 = uVar7;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
      } while (((long)uVar6 <= param_5) &&
              (*(float *)(lVar3 + (param_5 - uVar6) * 0x14 + 0xc) < fVar8));
    }
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    uVar7 = -uVar7;
    uVar6 = -uVar5;
  }
  lVar4 = lVar3 + (param_5 + uVar7) * 0x14 + 0x14;
  lVar2 = (lVar3 + (param_5 + uVar6) * 0x14) - lVar4;
  if (lVar2 != 0) {
    uVar6 = (lVar2 >> 2) * -0x3333333333333333;
    do {
      uVar7 = uVar6 >> 1;
      if (fVar8 <= *(float *)(lVar4 + uVar7 * 0x14 + 0xc)) {
        lVar4 = lVar4 + uVar7 * 0x14 + 0x14;
        uVar7 = uVar6 + ~uVar7;
      }
      uVar6 = uVar7;
    } while (uVar6 != 0);
  }
  return (lVar4 - lVar3 >> 2) * -0x3333333333333333;
}


// ==== 007f10f0  FUN_007f10f0  size=428

long FUN_007f10f0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  
  lVar3 = *(long *)(param_3 + 0x10);
  fVar8 = *(float *)(param_2 + 0xc);
  if (*(float *)(lVar3 + param_5 * 0x14 + 0xc) <= fVar8) {
    uVar7 = param_5 + 1;
    if ((param_5 < 1) || (fVar8 < *(float *)(lVar3 + param_5 * 0x14 + -8))) {
      uVar6 = 0;
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      do {
        uVar6 = uVar4;
        uVar1 = uVar6 << 1 | 1;
        uVar4 = uVar7;
        if (0 < (long)uVar1) {
          uVar4 = uVar1;
        }
      } while (((long)uVar4 <= param_5) &&
              (*(float *)(lVar3 + (param_5 - uVar4) * 0x14 + 0xc) <= fVar8));
    }
    if ((long)uVar4 <= (long)uVar7) {
      uVar7 = uVar4;
    }
    uVar7 = -uVar7;
    uVar4 = -uVar6;
  }
  else {
    uVar4 = param_4 - param_5;
    if (((long)uVar4 < 2) || (*(float *)(lVar3 + param_5 * 0x14 + 0x20) <= fVar8)) {
      uVar7 = 0;
      uVar6 = 1;
    }
    else {
      uVar6 = 1;
      do {
        uVar7 = uVar6;
        uVar1 = uVar7 << 1 | 1;
        uVar6 = uVar4;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
      } while (((long)uVar6 < (long)uVar4) &&
              (fVar8 < *(float *)(lVar3 + (uVar6 + param_5) * 0x14 + 0xc)));
    }
    if ((long)uVar6 <= (long)uVar4) {
      uVar4 = uVar6;
    }
  }
  lVar5 = lVar3 + (uVar7 + param_5) * 0x14 + 0x14;
  lVar2 = (lVar3 + (uVar4 + param_5) * 0x14) - lVar5;
  if (lVar2 != 0) {
    uVar7 = (lVar2 >> 2) * -0x3333333333333333;
    do {
      uVar4 = uVar7 >> 1;
      if (fVar8 < *(float *)(lVar5 + uVar4 * 0x14 + 0xc)) {
        lVar5 = lVar5 + uVar4 * 0x14 + 0x14;
        uVar4 = uVar7 + ~uVar4;
      }
      uVar7 = uVar4;
    } while (uVar7 != 0);
  }
  return (lVar5 - lVar3 >> 2) * -0x3333333333333333;
}


// ==== 007f129c  FUN_007f129c  size=1392

void FUN_007f129c(int *param_1,undefined8 *param_2,ulong param_3,long param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  
  if (param_3 == 1) {
    puVar5 = (undefined8 *)param_2[2];
    lVar9 = *(long *)(param_4 + 0x10);
    uVar8 = *(undefined4 *)(puVar5 + 2);
    uVar22 = puVar5[1];
    uVar21 = *puVar5;
    if ((long)puVar5 + 0x14 != lVar9 + param_5 * 0x14) {
      puVar10 = puVar5;
      do {
        puVar5 = (undefined8 *)((long)puVar10 + 0x14);
        puVar10[1] = *(undefined8 *)((long)puVar10 + 0x1c);
        *puVar10 = *(undefined8 *)((long)puVar10 + 0x14);
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)((long)puVar10 + 0x24);
        puVar10 = puVar5;
      } while ((undefined8 *)(lVar9 + param_5 * 0x14 + -0x14) != puVar5);
    }
    goto LAB_007f1374;
  }
  uVar17 = param_5 - 1;
  if (uVar17 == 0) {
    puVar10 = *(undefined8 **)(param_4 + 0x10);
    puVar5 = (undefined8 *)param_2[2];
    uVar8 = *(undefined4 *)(puVar10 + 2);
    uVar22 = puVar10[1];
    uVar21 = *puVar10;
    for (; puVar5 != puVar10; puVar10 = (undefined8 *)((long)puVar10 + -0x14)) {
      puVar10[1] = *(undefined8 *)((long)puVar10 + -0xc);
      *puVar10 = *(undefined8 *)((long)puVar10 + -0x14);
      *(undefined4 *)(puVar10 + 2) = *(undefined4 *)((long)puVar10 + -4);
    }
    goto LAB_007f1374;
  }
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_50 = param_2[2];
  local_70 = local_50 + param_3 * 0x14;
  local_60 = local_80;
  uStack_58 = uStack_78;
  FUN_007f1d70(*(undefined8 *)(param_1 + 2),&local_60,&local_80);
  puVar15 = (undefined8 *)**(long **)(param_1 + 2);
  puVar10 = *(undefined8 **)(param_4 + 0x10);
  puVar5 = (undefined8 *)param_2[2];
  uVar22 = puVar10[1];
  uVar21 = *puVar10;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
  puVar5[1] = uVar22;
  *puVar5 = uVar21;
  puVar10 = (undefined8 *)((long)puVar10 + 0x14);
  puVar5 = (undefined8 *)((long)puVar5 + 0x14);
  iVar2 = *param_1;
LAB_007f1410:
  iVar12 = iVar2;
  lVar9 = 0;
  uVar16 = 0;
  puVar6 = puVar5;
  puVar11 = puVar10;
  puVar14 = puVar15;
  do {
    while (iVar2 = iVar12, *(float *)((long)puVar11 + 0xc) <= *(float *)((long)puVar14 + 0xc)) {
      uVar22 = puVar14[1];
      uVar21 = *puVar14;
      param_3 = param_3 - 1;
      puVar15 = (undefined8 *)((long)puVar14 + 0x14);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar14 + 2);
      puVar5 = (undefined8 *)((long)puVar6 + 0x14);
      puVar6[1] = uVar22;
      *puVar6 = uVar21;
      puVar10 = puVar11;
      puVar14 = puVar15;
      if (param_3 == 1) goto LAB_007f1764;
      lVar9 = 0;
      uVar16 = uVar16 + 1;
      puVar6 = puVar5;
      if ((long)iVar12 <= (long)uVar16) goto LAB_007f1490;
    }
    puVar5 = (undefined8 *)((long)puVar11 + 0x14);
    uVar22 = puVar11[1];
    uVar21 = *puVar11;
    uVar16 = 0;
    uVar17 = uVar17 - 1;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar11 + 2);
    puVar7 = (undefined8 *)((long)puVar6 + 0x14);
    puVar6[1] = uVar22;
    *puVar6 = uVar21;
    puVar11 = puVar5;
    if (uVar17 == 0) goto LAB_007f1794;
    lVar9 = lVar9 + 1;
    puVar5 = puVar7;
    puVar6 = puVar7;
    puVar15 = puVar14;
  } while (lVar9 < iVar12);
LAB_007f1490:
  iVar12 = iVar2;
  uVar16 = uVar17;
  fVar20 = *(float *)((long)puVar11 + 0xc);
  if (fVar20 <= *(float *)((long)puVar15 + 0xc)) {
    if (((long)param_3 < 2) || (*(float *)(puVar15 + 4) < fVar20)) {
      uVar13 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar13 = uVar17;
        uVar18 = uVar13 << 1 | 1;
        uVar17 = param_3;
        if (0 < (long)uVar18) {
          uVar17 = uVar18;
        }
      } while (((long)uVar17 < (long)param_3) &&
              (fVar20 <= *(float *)((long)puVar15 + uVar17 * 0x14 + 0xc)));
    }
    uVar18 = param_3;
    if ((long)uVar17 <= (long)param_3) {
      uVar18 = uVar17;
    }
  }
  else {
    uVar13 = 0xffffffffffffffff;
    uVar18 = 0;
  }
  lVar9 = (long)puVar15 + uVar13 * 0x14 + 0x14;
  lVar19 = (long)puVar15 + (uVar18 * 0x14 - lVar9);
  if (lVar19 != 0) {
    uVar17 = (lVar19 >> 2) * -0x3333333333333333;
    do {
      uVar18 = uVar17 >> 1;
      lVar19 = lVar9 + uVar18 * 0x14;
      uVar13 = uVar17 + ~uVar18;
      uVar17 = uVar18;
      if (fVar20 <= *(float *)(lVar19 + 0xc)) {
        lVar9 = lVar19 + 0x14;
        uVar17 = uVar13;
      }
    } while (uVar17 != 0);
  }
  lVar9 = lVar9 - (long)puVar15;
  if (lVar9 != 0) {
    lVar19 = (lVar9 >> 2) * 4;
    puVar14 = (undefined8 *)((long)puVar15 + lVar19);
    puVar7 = (undefined8 *)((long)puVar5 + lVar19);
    do {
      puVar10 = (undefined8 *)((long)puVar15 + lVar19 + -0x14);
      uVar22 = puVar10[1];
      uVar21 = *puVar10;
      puVar6 = (undefined8 *)((long)puVar5 + lVar19 + -0x14);
      lVar19 = lVar19 + -0x14;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar10 + 2);
      puVar6[1] = uVar22;
      *puVar6 = uVar21;
    } while (lVar19 != 0);
    param_3 = param_3 + (lVar9 >> 2) * 0x3333333333333333;
    puVar5 = puVar7;
    puVar15 = puVar14;
    if ((long)param_3 < 2) goto LAB_007f1794;
  }
  uVar22 = puVar11[1];
  uVar21 = *puVar11;
  puVar10 = (undefined8 *)((long)puVar11 + 0x14);
  uVar17 = uVar16 - 1;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar11 + 2);
  puVar7 = (undefined8 *)((long)puVar5 + 0x14);
  puVar5[1] = uVar22;
  *puVar5 = uVar21;
  puVar14 = puVar15;
  if (uVar17 != 0) {
    fVar20 = *(float *)((long)puVar15 + 0xc);
    if (*(float *)(puVar11 + 4) <= fVar20) {
      uVar18 = 0xffffffffffffffff;
      uVar13 = 0;
    }
    else {
      if (((long)uVar16 < 3) || (*(float *)((long)puVar11 + 0x34) <= fVar20)) {
        uVar18 = 0;
        uVar13 = 1;
      }
      else {
        uVar13 = 1;
        do {
          uVar18 = uVar13;
          uVar1 = uVar18 << 1 | 1;
          uVar13 = uVar17;
          if (0 < (long)uVar1) {
            uVar13 = uVar1;
          }
        } while (((long)uVar13 < (long)uVar17) &&
                (fVar20 < *(float *)((long)puVar10 + uVar13 * 0x14 + 0xc)));
      }
      if ((long)uVar16 <= (long)uVar13) {
        uVar13 = uVar17;
      }
    }
    lVar19 = (long)puVar10 + uVar18 * 0x14 + 0x14;
    lVar4 = (long)puVar10 + (uVar13 * 0x14 - lVar19);
    if (lVar4 != 0) {
      uVar16 = (lVar4 >> 2) * -0x3333333333333333;
      do {
        uVar13 = uVar16 >> 1;
        if (fVar20 < *(float *)(lVar19 + uVar13 * 0x14 + 0xc)) {
          lVar19 = lVar19 + uVar13 * 0x14 + 0x14;
          uVar13 = uVar16 + ~uVar13;
        }
        uVar16 = uVar13;
      } while (uVar13 != 0);
    }
    lVar19 = lVar19 - (long)puVar10;
    if (lVar19 != 0) {
      lVar3 = lVar19 >> 2;
      lVar4 = lVar3 * 4;
      puVar11 = (undefined8 *)((long)puVar11 + lVar4 + 0x14);
      puVar5 = puVar7;
      do {
        uVar22 = puVar10[1];
        uVar21 = *puVar10;
        lVar4 = lVar4 + -0x14;
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
        puVar5[1] = uVar22;
        *puVar5 = uVar21;
        puVar5 = (undefined8 *)((long)puVar5 + 0x14);
        puVar10 = (undefined8 *)((long)puVar10 + 0x14);
      } while (lVar4 != 0);
      uVar17 = uVar17 + lVar3 * 0x3333333333333333;
      puVar7 = (undefined8 *)((long)puVar7 + lVar3 * 4);
      puVar10 = puVar11;
      if (uVar17 == 0) {
        uVar16 = 0;
        goto LAB_007f1794;
      }
    }
    uVar22 = puVar15[1];
    uVar21 = *puVar15;
    puVar5 = puVar15 + 2;
    param_3 = param_3 - 1;
    puVar15 = (undefined8 *)((long)puVar15 + 0x14);
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)puVar5;
    puVar5 = (undefined8 *)((long)puVar7 + 0x14);
    puVar7[1] = uVar22;
    *puVar7 = uVar21;
    puVar14 = puVar15;
    if (param_3 == 1) goto LAB_007f1764;
    puVar11 = puVar10;
    iVar2 = iVar12 + -1;
    if ((0x78 < lVar9) || (0x78 < lVar19)) goto LAB_007f1490;
    iVar2 = 2;
    if (0 < iVar12) {
      iVar2 = iVar12 + 1;
    }
    goto LAB_007f1410;
  }
  uVar16 = 0;
  puVar11 = puVar10;
LAB_007f1794:
  if (0 < iVar12) {
    iVar12 = 1;
  }
  *param_1 = iVar12;
  puVar5 = puVar7;
  puVar10 = puVar11;
  if (param_3 != 1) {
    if (param_3 == 0) {
      return;
    }
    lVar9 = param_3 * 0x14;
    do {
      uVar22 = puVar14[1];
      uVar21 = *puVar14;
      lVar9 = lVar9 + -0x14;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar14 + 2);
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      puVar7 = (undefined8 *)((long)puVar7 + 0x14);
      puVar14 = (undefined8 *)((long)puVar14 + 0x14);
    } while (lVar9 != 0);
    return;
  }
  goto LAB_007f17a8;
LAB_007f1764:
  uVar16 = uVar17;
  if (0 < iVar12) {
    iVar12 = 1;
  }
  *param_1 = iVar12;
LAB_007f17a8:
  if (uVar16 != 0) {
    lVar9 = uVar16 * 0x14;
    puVar15 = puVar5;
    do {
      uVar22 = puVar10[1];
      uVar21 = *puVar10;
      lVar9 = lVar9 + -0x14;
      *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar10 + 2);
      puVar15[1] = uVar22;
      *puVar15 = uVar21;
      puVar15 = (undefined8 *)((long)puVar15 + 0x14);
      puVar10 = (undefined8 *)((long)puVar10 + 0x14);
    } while (lVar9 != 0);
  }
  uVar8 = *(undefined4 *)(puVar14 + 2);
  uVar22 = puVar14[1];
  uVar21 = *puVar14;
  puVar5 = (undefined8 *)((long)puVar5 + uVar16 * 0x14);
LAB_007f1374:
  *(undefined4 *)(puVar5 + 2) = uVar8;
  puVar5[1] = uVar22;
  *puVar5 = uVar21;
  return;
}


// ==== 007f180c  FUN_007f180c  size=1380

void FUN_007f180c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5,
                 ulong param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar7 = param_3 + -1;
  if (lVar7 == 0) {
    puVar5 = (undefined8 *)param_2[2];
    lVar7 = param_4[2];
    uVar3 = *(undefined4 *)(puVar5 + 2);
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    if ((long)puVar5 + 0x14 != lVar7 + param_5 * 0x14) {
      puVar8 = puVar5;
      do {
        puVar5 = (undefined8 *)((long)puVar8 + 0x14);
        puVar8[1] = *(undefined8 *)((long)puVar8 + 0x1c);
        *puVar8 = *(undefined8 *)((long)puVar8 + 0x14);
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((long)puVar8 + 0x24);
        puVar8 = puVar5;
      } while ((undefined8 *)(lVar7 + param_5 * 0x14 + -0x14) != puVar5);
    }
  }
  else {
    if (param_5 != 1) {
      uStack_a8 = param_4[1];
      local_b0 = *param_4;
      local_70 = param_4[2];
      local_90 = local_70 + param_5 * 0x14;
      uStack_a0 = local_b0;
      uStack_98 = uStack_a8;
      local_80 = local_b0;
      uStack_78 = uStack_a8;
      FUN_007f1d70(*(undefined8 *)(param_1 + 2),&local_80,&uStack_a0);
      puVar5 = (undefined8 *)(param_2[2] + param_3 * 0x14);
      uVar23 = *(undefined8 *)((long)puVar5 + -0xc);
      uVar22 = *(undefined8 *)((long)puVar5 + -0x14);
      lVar9 = **(long **)(param_1 + 2);
      lVar12 = param_5 * 0x14 + -0x14;
      puVar8 = (undefined8 *)(param_4[2] + lVar12);
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((long)puVar5 + -4);
      puVar8[1] = uVar23;
      *puVar8 = uVar22;
      puVar10 = (undefined8 *)(lVar9 + lVar12);
      puVar8 = (undefined8 *)((long)puVar8 + -0x14);
      iVar4 = *param_1;
LAB_007f19a0:
      iVar11 = iVar4;
      lVar12 = 0;
      lVar9 = 0;
      puVar6 = puVar5 + -5;
      do {
        while (puVar5 = puVar8, *(float *)((long)puVar10 + 0xc) <= *(float *)((long)puVar6 + 0xc)) {
          uVar23 = puVar10[1];
          uVar22 = *puVar10;
          puVar8 = puVar10 + 2;
          param_5 = param_5 - 1;
          puVar10 = (undefined8 *)((long)puVar10 + -0x14);
          *(undefined4 *)(puVar5 + 2) = *(undefined4 *)puVar8;
          puVar13 = (undefined8 *)((long)puVar5 + -0x14);
          puVar5[1] = uVar23;
          *puVar5 = uVar22;
          if (param_5 == 1) {
            puVar5 = (undefined8 *)((long)puVar6 + 0x14);
            goto LAB_007f1ca0;
          }
          lVar9 = 0;
          lVar12 = lVar12 + 1;
          puVar8 = puVar13;
          if (iVar11 <= lVar12) goto LAB_007f1a30;
        }
        uVar23 = puVar6[1];
        uVar22 = *puVar6;
        lVar7 = lVar7 + -1;
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
        puVar5[1] = uVar23;
        *puVar5 = uVar22;
        uVar16 = param_5;
        puVar13 = (undefined8 *)((long)puVar5 + -0x14);
        if (lVar7 == 0) goto LAB_007f1cdc;
        lVar12 = 0;
        lVar9 = lVar9 + 1;
        puVar6 = (undefined8 *)((long)puVar6 + -0x14);
        puVar8 = (undefined8 *)((long)puVar5 + -0x14);
      } while (lVar9 < iVar11);
LAB_007f1a30:
      puVar8 = (undefined8 *)((long)puVar5 + -0x14);
      puVar6 = (undefined8 *)((long)puVar6 + 0x14);
      puVar19 = puVar10;
      iVar4 = iVar11;
LAB_007f1a34:
      iVar11 = iVar4;
      local_c0 = param_2[2];
      uStack_c8 = param_2[1];
      local_d0 = *param_2;
      param_4 = (undefined8 *)((ulong)param_4 & 0xffffffffffff0000 | param_6 & 0xffff);
      lVar12 = FUN_007f0f44(param_1,puVar19,&local_d0,lVar7,lVar7 + -1,param_4);
      lVar9 = lVar7 - lVar12;
      puVar5 = puVar6;
      if (lVar9 != 0) {
        puVar5 = (undefined8 *)((long)puVar6 + lVar9 * -0x14);
        lVar7 = lVar7 * -0x14 + lVar12 * 0x14;
        puVar10 = puVar8;
        do {
          uVar23 = *(undefined8 *)((long)puVar6 + -0xc);
          uVar22 = *(undefined8 *)((long)puVar6 + -0x14);
          lVar7 = lVar7 + 0x14;
          *(undefined4 *)(puVar10 + 2) = *(undefined4 *)((long)puVar6 + -4);
          puVar10[1] = uVar23;
          *puVar10 = uVar22;
          puVar10 = (undefined8 *)((long)puVar10 + -0x14);
          puVar6 = (undefined8 *)((long)puVar6 + -0x14);
        } while (lVar7 != 0);
        puVar8 = (undefined8 *)((long)puVar8 + lVar9 * -0x14);
        lVar7 = lVar12;
        if (lVar12 == 0) {
          lVar7 = 0;
          puVar6 = puVar5;
          puVar10 = puVar19;
          uVar16 = param_5;
          puVar13 = puVar8;
LAB_007f1cdc:
          if (0 < iVar11) {
            iVar11 = 1;
          }
          *param_1 = iVar11;
          puVar5 = puVar6;
          if (uVar16 != 1) {
            if (uVar16 == 0) {
              return;
            }
            lVar7 = uVar16 * -0x14;
            puVar5 = (undefined8 *)**(long **)(param_1 + 2);
            do {
              uVar23 = puVar5[1];
              uVar22 = *puVar5;
              puVar8 = (undefined8 *)((long)puVar13 + lVar7 + 0x14);
              lVar7 = lVar7 + 0x14;
              *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar5 + 2);
              puVar8[1] = uVar23;
              *puVar8 = uVar22;
              puVar5 = (undefined8 *)((long)puVar5 + 0x14);
            } while (lVar7 != 0);
            return;
          }
LAB_007f1cf0:
          puVar8 = (undefined8 *)((long)puVar13 + lVar7 * -0x14);
          if (lVar7 != 0) {
            lVar7 = lVar7 * -0x14;
            do {
              uVar23 = *(undefined8 *)((long)puVar5 + -0xc);
              uVar22 = *(undefined8 *)((long)puVar5 + -0x14);
              lVar7 = lVar7 + 0x14;
              *(undefined4 *)(puVar13 + 2) = *(undefined4 *)((long)puVar5 + -4);
              puVar13[1] = uVar23;
              *puVar13 = uVar22;
              puVar13 = (undefined8 *)((long)puVar13 + -0x14);
              puVar5 = (undefined8 *)((long)puVar5 + -0x14);
            } while (lVar7 != 0);
          }
          uVar23 = puVar10[1];
          uVar22 = *puVar10;
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar10 + 2);
          puVar8[1] = uVar23;
          *puVar8 = uVar22;
          return;
        }
      }
      uVar23 = puVar19[1];
      uVar22 = *puVar19;
      uVar20 = param_5 - 1;
      puVar10 = (undefined8 *)((long)puVar19 + -0x14);
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar19 + 2);
      puVar13 = (undefined8 *)((long)puVar8 + -0x14);
      puVar8[1] = uVar23;
      *puVar8 = uVar22;
      if (uVar20 == 1) goto LAB_007f1ca0;
      lVar15 = param_5 - 2;
      fVar21 = *(float *)(puVar5 + -1);
      lVar14 = **(long **)(param_1 + 2);
      uVar16 = uVar20;
      lVar12 = lVar15;
      if (*(float *)(lVar14 + lVar15 * 0x14 + 0xc) <= fVar21) {
        if (((long)param_5 < 3) || (fVar21 < *(float *)(lVar14 + param_5 * 0x14 + -0x30))) {
          uVar16 = 0;
          uVar17 = 1;
        }
        else {
          uVar17 = 1;
          do {
            uVar16 = uVar17;
            uVar2 = uVar16 << 1 | 1;
            uVar17 = uVar20;
            if (0 < (long)uVar2) {
              uVar17 = uVar2;
            }
          } while (((long)uVar17 <= lVar15) &&
                  (*(float *)(lVar14 + (lVar15 - uVar17) * 0x14 + 0xc) <= fVar21));
        }
        if ((long)param_5 <= (long)uVar17) {
          uVar17 = uVar20;
        }
        lVar12 = lVar15 - uVar17;
        uVar16 = lVar15 - uVar16;
      }
      lVar12 = lVar14 + lVar12 * 0x14 + 0x14;
      lVar15 = (lVar14 + uVar16 * 0x14) - lVar12;
      if (lVar15 != 0) {
        uVar16 = (lVar15 >> 2) * -0x3333333333333333;
        lVar15 = lVar12;
        do {
          uVar17 = uVar16 >> 1;
          lVar18 = lVar15 + uVar17 * 0x14;
          lVar12 = lVar18 + 0x14;
          uVar16 = uVar16 + ~uVar17;
          if (*(float *)(lVar18 + 0xc) <= fVar21) {
            lVar12 = lVar15;
            uVar16 = uVar17;
          }
          lVar15 = lVar12;
        } while (uVar16 != 0);
      }
      lVar18 = lVar12 - lVar14 >> 2;
      uVar16 = lVar18 * -0x3333333333333333;
      lVar15 = uVar20 + lVar18 * 0x3333333333333333;
      if (lVar15 != 0) {
        puVar13 = (undefined8 *)((long)puVar13 + lVar15 * -0x14);
        puVar10 = (undefined8 *)((long)puVar10 + lVar15 * -0x14);
        lVar18 = param_5 * -0x14 + lVar18 * 4 + 0x14;
        do {
          puVar6 = (undefined8 *)((long)puVar19 + lVar18);
          uVar23 = puVar6[1];
          uVar22 = *puVar6;
          puVar1 = (undefined8 *)((long)puVar8 + lVar18);
          lVar18 = lVar18 + 0x14;
          *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar6 + 2);
          puVar1[1] = uVar23;
          *puVar1 = uVar22;
        } while (lVar18 != 0);
        puVar6 = puVar5;
        uVar20 = uVar16;
        if (lVar12 - lVar14 < 0x28) goto LAB_007f1cdc;
      }
      param_5 = uVar20;
      puVar6 = (undefined8 *)((long)puVar5 + -0x14);
      uVar23 = *(undefined8 *)((long)puVar5 + -0xc);
      uVar22 = *puVar6;
      lVar7 = lVar7 + -1;
      puVar8 = (undefined8 *)((long)puVar13 + -0x14);
      *(undefined4 *)(puVar13 + 2) = *(undefined4 *)((long)puVar5 + -4);
      puVar13[1] = uVar23;
      *puVar13 = uVar22;
      uVar16 = param_5;
      puVar13 = puVar8;
      if (lVar7 == 0) goto LAB_007f1cdc;
      puVar19 = puVar10;
      iVar4 = iVar11 + -1;
      if ((6 < lVar9) || (6 < lVar15)) goto LAB_007f1a34;
      iVar4 = 2;
      if (0 < iVar11) {
        iVar4 = iVar11 + 1;
      }
      goto LAB_007f19a0;
    }
    puVar8 = (undefined8 *)param_4[2];
    puVar5 = (undefined8 *)param_2[2];
    uVar3 = *(undefined4 *)(puVar8 + 2);
    uStack_78 = puVar8[1];
    local_80 = *puVar8;
    for (; puVar5 != puVar8; puVar8 = (undefined8 *)((long)puVar8 + -0x14)) {
      puVar8[1] = *(undefined8 *)((long)puVar8 + -0xc);
      *puVar8 = *(undefined8 *)((long)puVar8 + -0x14);
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((long)puVar8 + -4);
    }
  }
  *(undefined4 *)(puVar5 + 2) = uVar3;
  puVar5[1] = uStack_78;
  *puVar5 = local_80;
  return;
LAB_007f1ca0:
  if (0 < iVar11) {
    iVar11 = 1;
  }
  *param_1 = iVar11;
  goto LAB_007f1cf0;
}


// ==== 007f1d70  FUN_007f1d70  size=380

void FUN_007f1d70(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar3 = *(undefined8 **)(param_2 + 0x10);
  lVar2 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  lVar6 = lVar2 - (long)__ptr >> 2;
  uVar7 = ((long)*(undefined8 **)(param_3 + 0x10) - (long)puVar3 >> 2) * -0x3333333333333333;
  if (uVar7 < (ulong)(lVar6 * -0x3333333333333333) || uVar7 + lVar6 * 0x3333333333333333 == 0) {
    lVar2 = param_1[1] - (long)__ptr >> 2;
    puVar4 = (undefined8 *)((long)puVar3 + (param_1[1] - (long)__ptr));
    puVar1 = puVar4;
    if (uVar7 < (ulong)(lVar2 * -0x3333333333333333) || uVar7 + lVar2 * 0x3333333333333333 == 0) {
      puVar1 = *(undefined8 **)(param_3 + 0x10);
    }
    for (; puVar3 != puVar1; puVar3 = (undefined8 *)((long)puVar3 + 0x14)) {
      uVar9 = puVar3[1];
      uVar8 = *puVar3;
      *(undefined4 *)(__ptr + 2) = *(undefined4 *)(puVar3 + 2);
      __ptr[1] = uVar9;
      *__ptr = uVar8;
      __ptr = (undefined8 *)((long)__ptr + 0x14);
    }
    if ((ulong)(lVar2 * -0x3333333333333333) <= uVar7 && uVar7 + lVar2 * 0x3333333333333333 != 0) {
      puVar3 = *(undefined8 **)(param_3 + 0x10);
      __ptr = (undefined8 *)param_1[1];
      while (puVar1 != puVar3) {
        uVar9 = puVar4[1];
        uVar8 = *puVar4;
        *(undefined4 *)(__ptr + 2) = *(undefined4 *)(puVar4 + 2);
        __ptr[1] = uVar9;
        *__ptr = uVar8;
        puVar4 = (undefined8 *)((long)puVar4 + 0x14);
        __ptr = (undefined8 *)((long)__ptr + 0x14);
        puVar1 = puVar4;
      }
    }
LAB_007f1ed0:
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar7 < 0xccccccccccccccd) {
    uVar5 = (lVar2 >> 2) * -0x6666666666666666;
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x666666666666665 < (ulong)((lVar2 >> 2) * -0x3333333333333333)) {
      uVar7 = 0xccccccccccccccc;
    }
    if (uVar7 < 0xccccccccccccccd) {
      __ptr = (undefined8 *)FUN_0068b3fc(uVar7 * 0x14);
      *param_1 = __ptr;
      param_1[1] = __ptr;
      param_1[2] = (void *)((long)__ptr + uVar7 * 0x14);
      puVar4 = *(undefined8 **)(param_3 + 0x10);
      for (puVar3 = *(undefined8 **)(param_2 + 0x10); puVar3 != puVar4;
          puVar3 = (undefined8 *)((long)puVar3 + 0x14)) {
        uVar9 = puVar3[1];
        uVar8 = *puVar3;
        *(undefined4 *)(__ptr + 2) = *(undefined4 *)(puVar3 + 2);
        __ptr[1] = uVar9;
        *__ptr = uVar8;
        __ptr = (undefined8 *)((long)__ptr + 0x14);
      }
      goto LAB_007f1ed0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 007f1eec  FUN_007f1eec  size=2752

void FUN_007f1eec(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_320;
  undefined8 uStack_318;
  long local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  long local_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 *local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  long local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
LAB_007f1f24:
  lVar11 = param_2[2];
  puVar12 = (undefined8 *)param_1[2];
  lVar6 = lVar11 - (long)puVar12;
  uVar4 = (lVar6 >> 2) * -0x3333333333333333;
  switch(uVar4) {
  case 0:
  case 1:
    return;
  case 2:
    param_2[2] = lVar11 + -0x14;
    puVar13 = (undefined8 *)param_1[2];
    if (*(float *)(lVar11 + -8) <= *(float *)((long)puVar13 + 0xc)) {
      return;
    }
    break;
  case 3:
    puVar9 = (undefined8 *)(lVar11 + -0x14);
    param_2[2] = puVar9;
    fVar15 = *(float *)(puVar12 + 4);
    puVar13 = (undefined8 *)((long)puVar12 + 0x14);
    if (fVar15 <= *(float *)((long)puVar12 + 0xc)) {
      if (*(float *)(lVar11 + -8) <= fVar15) {
        return;
      }
      uVar1 = *(undefined4 *)((long)puVar12 + 0x24);
      uVar18 = *(undefined8 *)((long)puVar12 + 0x1c);
      uVar16 = *puVar13;
      uVar19 = *(undefined8 *)(lVar11 + -0xc);
      uVar17 = *puVar9;
      *(undefined4 *)((long)puVar12 + 0x24) = *(undefined4 *)(lVar11 + -4);
      *(undefined8 *)((long)puVar12 + 0x1c) = uVar19;
      *puVar13 = uVar17;
      *(undefined4 *)(lVar11 + -4) = uVar1;
      *(undefined8 *)(lVar11 + -0xc) = uVar18;
      *puVar9 = uVar16;
      if (*(float *)(puVar12 + 4) <= *(float *)((long)puVar12 + 0xc)) {
        return;
      }
      uVar1 = *(undefined4 *)(puVar12 + 2);
      uVar17 = puVar12[1];
      uVar16 = *puVar12;
      *(undefined4 *)(puVar12 + 2) = *(undefined4 *)((long)puVar12 + 0x24);
      puVar12[1] = *(undefined8 *)((long)puVar12 + 0x1c);
      *puVar12 = *puVar13;
      *(undefined4 *)((long)puVar12 + 0x24) = uVar1;
      *(undefined8 *)((long)puVar12 + 0x1c) = uVar17;
      *puVar13 = uVar16;
      return;
    }
    if (fVar15 < *(float *)(lVar11 + -8)) {
      uVar1 = *(undefined4 *)(puVar12 + 2);
      uStack_98 = puVar12[1];
      local_a0 = *puVar12;
      uVar17 = *(undefined8 *)(lVar11 + -0xc);
      uVar16 = *puVar9;
      *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(lVar11 + -4);
      puVar12[1] = uVar17;
      *puVar12 = uVar16;
      goto LAB_007f297c;
    }
    uVar1 = *(undefined4 *)(puVar12 + 2);
    uVar17 = puVar12[1];
    uVar16 = *puVar12;
    *(undefined4 *)(puVar12 + 2) = *(undefined4 *)((long)puVar12 + 0x24);
    puVar12[1] = *(undefined8 *)((long)puVar12 + 0x1c);
    *puVar12 = *puVar13;
    *(undefined4 *)((long)puVar12 + 0x24) = uVar1;
    *(undefined8 *)((long)puVar12 + 0x1c) = uVar17;
    *puVar13 = uVar16;
    if (*(float *)(lVar11 + -8) <= *(float *)(puVar12 + 4)) {
      return;
    }
    break;
  case 4:
    local_110 = param_1[2];
    uStack_118 = param_1[1];
    local_120 = *param_1;
    uStack_138 = param_1[1];
    local_140 = *param_1;
    local_130 = param_1[2] + 0x14;
    uStack_158 = param_1[1];
    local_160 = *param_1;
    local_150 = param_1[2] + 0x28;
    uStack_178 = param_2[1];
    local_180 = *param_2;
    local_170 = lVar11 + -0x14;
    param_2[2] = local_170;
    FUN_007f29ac(&local_120,&local_140,&local_160,&local_180,param_3);
    return;
  case 5:
    uStack_188 = param_1[1];
    uStack_190 = *param_1;
    uStack_198 = param_1[1];
    local_1a0 = *param_1;
    puVar10 = (undefined8 *)(lVar11 + -0x14);
    puVar13 = (undefined8 *)((long)puVar12 + 0x3c);
    uStack_1a8 = param_1[1];
    local_1b0 = *param_1;
    uStack_1b8 = param_1[1];
    local_1c0 = *param_1;
    puVar9 = puVar12 + 5;
    param_2[2] = puVar10;
    puVar8 = (undefined8 *)((long)puVar12 + 0x14);
    local_100 = local_1c0;
    uStack_f8 = uStack_1b8;
    local_f0 = puVar13;
    local_e0 = local_1b0;
    uStack_d8 = uStack_1a8;
    local_d0 = puVar9;
    local_c0 = local_1a0;
    uStack_b8 = uStack_198;
    local_b0 = puVar8;
    local_a0 = uStack_190;
    uStack_98 = uStack_188;
    local_90 = puVar12;
    FUN_007f29ac(&local_a0,&local_c0,&local_e0,&local_100,param_3);
    if (*(float *)(lVar11 + -8) <= *(float *)(puVar12 + 9)) {
      return;
    }
    uVar1 = *(undefined4 *)((long)puVar12 + 0x4c);
    uVar18 = *(undefined8 *)((long)puVar12 + 0x44);
    uVar16 = *puVar13;
    uVar19 = *(undefined8 *)(lVar11 + -0xc);
    uVar17 = *puVar10;
    *(undefined4 *)((long)puVar12 + 0x4c) = *(undefined4 *)(lVar11 + -4);
    *(undefined8 *)((long)puVar12 + 0x44) = uVar19;
    *puVar13 = uVar17;
    *(undefined4 *)(lVar11 + -4) = uVar1;
    *(undefined8 *)(lVar11 + -0xc) = uVar18;
    *puVar10 = uVar16;
    if (*(float *)(puVar12 + 9) <= *(float *)((long)puVar12 + 0x34)) {
      return;
    }
    uVar1 = *(undefined4 *)(puVar12 + 7);
    uVar17 = puVar12[6];
    uVar16 = *puVar9;
    *(undefined4 *)(puVar12 + 7) = *(undefined4 *)((long)puVar12 + 0x4c);
    puVar12[6] = *(undefined8 *)((long)puVar12 + 0x44);
    *puVar9 = *puVar13;
    *(undefined4 *)((long)puVar12 + 0x4c) = uVar1;
    *(undefined8 *)((long)puVar12 + 0x44) = uVar17;
    *puVar13 = uVar16;
    if (*(float *)((long)puVar12 + 0x34) <= *(float *)(puVar12 + 4)) {
      return;
    }
    uVar1 = *(undefined4 *)((long)puVar12 + 0x24);
    uVar17 = *(undefined8 *)((long)puVar12 + 0x1c);
    uVar16 = *puVar8;
    *(undefined4 *)((long)puVar12 + 0x24) = *(undefined4 *)(puVar12 + 7);
    *(undefined8 *)((long)puVar12 + 0x1c) = puVar12[6];
    *puVar8 = *puVar9;
    *(undefined4 *)(puVar12 + 7) = uVar1;
    puVar12[6] = uVar17;
    *puVar9 = uVar16;
    if (*(float *)(puVar12 + 4) <= *(float *)((long)puVar12 + 0xc)) {
      return;
    }
    uVar1 = *(undefined4 *)(puVar12 + 2);
    uVar17 = puVar12[1];
    uVar16 = *puVar12;
    *(undefined4 *)(puVar12 + 2) = *(undefined4 *)((long)puVar12 + 0x24);
    puVar12[1] = *(undefined8 *)((long)puVar12 + 0x1c);
    *puVar12 = *puVar8;
    *(undefined4 *)((long)puVar12 + 0x24) = uVar1;
    *(undefined8 *)((long)puVar12 + 0x1c) = uVar17;
    *puVar8 = uVar16;
    return;
  default:
    if (lVar6 < 0x26c) {
      local_1d0 = param_1[2];
      uStack_1d8 = param_1[1];
      local_1e0 = *param_1;
      local_1f0 = param_2[2];
      uStack_1f8 = param_2[1];
      local_200 = *param_2;
      FUN_007f2c14(&local_1e0,&local_200,param_3);
      return;
    }
    uStack_208 = param_1[1];
    local_210 = *param_1;
    uStack_218 = param_2[1];
    local_220 = *param_2;
    puVar13 = (undefined8 *)(lVar11 - 0x14);
    if (lVar6 < 0x4e0d) {
      puVar9 = (undefined8 *)((long)puVar12 + (uVar4 >> 1 & 0x7fff) * 0x14);
      pfVar5 = (float *)((long)puVar9 + 0xc);
      fVar15 = *pfVar5;
      if (fVar15 <= *(float *)((long)puVar12 + 0xc)) {
        if (*(float *)(lVar11 + -8) <= fVar15) {
          iVar2 = 0;
        }
        else {
          uVar1 = *(undefined4 *)(puVar9 + 2);
          uStack_98 = puVar9[1];
          local_a0 = *puVar9;
          uVar17 = *(undefined8 *)(lVar11 + -0xc);
          uVar16 = *puVar13;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar11 + -4);
          puVar9[1] = uVar17;
          *puVar9 = uVar16;
          *(undefined4 *)(lVar11 + -4) = uVar1;
          *(undefined8 *)(lVar11 + -0xc) = uStack_98;
          *puVar13 = local_a0;
          if (*(float *)((long)puVar12 + 0xc) < *pfVar5) {
            uVar1 = *(undefined4 *)(puVar12 + 2);
            uStack_98 = puVar12[1];
            local_a0 = *puVar12;
            uVar17 = puVar9[1];
            uVar16 = *puVar9;
            *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 2);
            puVar12[1] = uVar17;
            *puVar12 = uVar16;
            *(undefined4 *)(puVar9 + 2) = uVar1;
            puVar9[1] = uStack_98;
            *puVar9 = local_a0;
            goto LAB_007f2234;
          }
LAB_007f2244:
          local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
          iVar2 = 1;
        }
      }
      else if (*(float *)(lVar11 + -8) <= fVar15) {
        uVar1 = *(undefined4 *)(puVar12 + 2);
        uStack_98 = puVar12[1];
        local_a0 = *puVar12;
        uVar17 = puVar9[1];
        uVar16 = *puVar9;
        *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 2);
        puVar12[1] = uVar17;
        *puVar12 = uVar16;
        *(undefined4 *)(puVar9 + 2) = uVar1;
        puVar9[1] = uStack_98;
        *puVar9 = local_a0;
        if (*(float *)(lVar11 + -8) <= *pfVar5) goto LAB_007f2244;
        uVar1 = *(undefined4 *)(puVar9 + 2);
        uStack_98 = puVar9[1];
        local_a0 = *puVar9;
        uVar17 = *(undefined8 *)(lVar11 + -0xc);
        uVar16 = *puVar13;
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar11 + -4);
        puVar9[1] = uVar17;
        *puVar9 = uVar16;
        *(undefined4 *)(lVar11 + -4) = uVar1;
        *(undefined8 *)(lVar11 + -0xc) = uStack_98;
        *puVar13 = local_a0;
LAB_007f2234:
        local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
        iVar2 = 2;
      }
      else {
        uVar1 = *(undefined4 *)(puVar12 + 2);
        uStack_98 = puVar12[1];
        local_a0 = *puVar12;
        iVar2 = 1;
        local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
        uVar17 = *(undefined8 *)(lVar11 + -0xc);
        uVar16 = *puVar13;
        *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(lVar11 + -4);
        puVar12[1] = uVar17;
        *puVar12 = uVar16;
        *(undefined4 *)(lVar11 + -4) = uVar1;
        *(undefined8 *)(lVar11 + -0xc) = uStack_98;
        *puVar13 = local_a0;
      }
    }
    else {
      uStack_228 = param_1[1];
      uStack_230 = *param_1;
      uStack_b8 = param_1[1];
      local_c0 = *param_1;
      puVar9 = (undefined8 *)((long)puVar12 + (uVar4 >> 1) * 0x14);
      lVar6 = (uVar4 >> 2) * 0x14;
      puVar8 = (undefined8 *)((long)puVar12 + lVar6);
      puVar10 = (undefined8 *)((long)puVar9 + lVar6);
      local_240 = local_210;
      uStack_238 = uStack_208;
      local_100 = local_210;
      uStack_f8 = uStack_208;
      local_f0 = puVar10;
      local_e0 = local_210;
      uStack_d8 = uStack_208;
      local_d0 = puVar9;
      local_b0 = puVar8;
      local_a0 = uStack_230;
      uStack_98 = uStack_228;
      local_90 = puVar12;
      iVar2 = FUN_007f29ac(&local_a0,&local_c0,&local_e0,&local_100,param_3);
      if (*(float *)((long)puVar10 + 0xc) < *(float *)(lVar11 + -8)) {
        local_70 = *(undefined4 *)(puVar10 + 2);
        uStack_78 = puVar10[1];
        local_80 = *puVar10;
        uVar17 = *(undefined8 *)(lVar11 + -0xc);
        uVar16 = *puVar13;
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(lVar11 + -4);
        puVar10[1] = uVar17;
        *puVar10 = uVar16;
        *(undefined4 *)(lVar11 + -4) = local_70;
        *(undefined8 *)(lVar11 + -0xc) = uStack_78;
        *puVar13 = local_80;
        pfVar5 = (float *)((long)puVar12 + (uVar4 >> 1) * 0x14 + 0xc);
        if (*(float *)((long)puVar10 + 0xc) <= *pfVar5) {
          iVar2 = iVar2 + 1;
        }
        else {
          local_70 = *(undefined4 *)(puVar9 + 2);
          uStack_78 = puVar9[1];
          local_80 = *puVar9;
          uVar17 = puVar10[1];
          uVar16 = *puVar10;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar10 + 2);
          puVar9[1] = uVar17;
          *puVar9 = uVar16;
          *(undefined4 *)(puVar10 + 2) = local_70;
          puVar10[1] = uStack_78;
          *puVar10 = local_80;
          pfVar7 = (float *)((long)puVar12 + (uVar4 >> 2) * 0x14 + 0xc);
          if (*pfVar5 <= *pfVar7) {
            iVar2 = iVar2 + 2;
          }
          else {
            local_70 = *(undefined4 *)(puVar8 + 2);
            uStack_78 = puVar8[1];
            local_80 = *puVar8;
            uVar17 = puVar9[1];
            uVar16 = *puVar9;
            *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar9 + 2);
            puVar8[1] = uVar17;
            *puVar8 = uVar16;
            *(undefined4 *)(puVar9 + 2) = local_70;
            puVar9[1] = uStack_78;
            *puVar9 = local_80;
            if (*pfVar7 <= *(float *)((long)puVar12 + 0xc)) {
              iVar2 = iVar2 + 3;
            }
            else {
              local_70 = *(undefined4 *)(puVar12 + 2);
              uStack_78 = puVar12[1];
              local_80 = *puVar12;
              iVar2 = iVar2 + 4;
              uVar17 = puVar8[1];
              uVar16 = *puVar8;
              *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar8 + 2);
              puVar12[1] = uVar17;
              *puVar12 = uVar16;
              *(undefined4 *)(puVar8 + 2) = local_70;
              puVar8[1] = uStack_78;
              *puVar8 = local_80;
            }
          }
        }
      }
    }
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    puVar12 = (undefined8 *)param_1[2];
    uStack_d8 = uStack_218;
    local_e0 = local_220;
    fVar15 = *(float *)((long)puVar12 + 0xc);
    if (fVar15 <= *(float *)((long)puVar9 + 0xc)) goto code_r0x007f2284;
    goto LAB_007f22d8;
  }
  uVar1 = *(undefined4 *)(puVar13 + 2);
  uStack_98 = puVar13[1];
  local_a0 = *puVar13;
  uVar17 = *(undefined8 *)(lVar11 + -0xc);
  uVar16 = *(undefined8 *)(lVar11 + -0x14);
  *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(lVar11 + -4);
  puVar13[1] = uVar17;
  *puVar13 = uVar16;
LAB_007f297c:
  *(undefined4 *)(lVar11 + -4) = uVar1;
  *(undefined8 *)(lVar11 + -0xc) = uStack_98;
  *(undefined8 *)(lVar11 + -0x14) = local_a0;
  return;
code_r0x007f2284:
  puVar8 = (undefined8 *)(lVar11 - 0x28);
  while (puVar13 = puVar8, puVar12 != puVar13) {
    puVar8 = (undefined8 *)((long)puVar13 - 0x14);
    if (*(float *)((long)puVar9 + 0xc) < *(float *)((long)puVar13 + 0xc)) goto code_r0x007f22a0;
  }
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  puVar13 = (undefined8 *)((long)puVar12 + 0x14);
  puVar8 = (undefined8 *)param_2[2];
  puVar9 = (undefined8 *)((long)puVar8 - 0x14);
  if (fVar15 <= *(float *)(puVar8 + -1)) {
    if (puVar13 == puVar9) {
      return;
    }
    puVar13 = puVar12 + 5;
    while (fVar15 <= *(float *)(puVar13 + -1)) {
      puVar13 = (undefined8 *)((long)puVar13 + 0x14);
      if (puVar8 == puVar13) {
        return;
      }
    }
    uVar1 = *(undefined4 *)((long)puVar13 - 4);
    uStack_98 = *(undefined8 *)((long)puVar13 - 0xc);
    local_a0 = *(undefined8 *)((long)puVar13 - 0x14);
    local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
    uVar17 = *(undefined8 *)((long)puVar8 - 0xc);
    uVar16 = *puVar9;
    *(undefined4 *)((long)puVar13 - 4) = *(undefined4 *)((long)puVar8 - 4);
    *(undefined8 *)((long)puVar13 - 0xc) = uVar17;
    *(undefined8 *)((long)puVar13 - 0x14) = uVar16;
    *(undefined4 *)((long)puVar8 - 4) = uVar1;
    *(undefined8 *)((long)puVar8 - 0xc) = uStack_98;
    *puVar9 = local_a0;
  }
  if (puVar13 == puVar9) {
    return;
  }
  while( true ) {
    puVar12 = (undefined8 *)((long)puVar13 - 0x14);
    do {
      puVar8 = puVar12;
      puVar12 = (undefined8 *)((long)puVar8 + 0x14);
    } while (*(float *)(param_1[2] + 0xc) <= *(float *)(puVar8 + 4));
    puVar13 = puVar8 + 5;
    do {
      puVar10 = puVar9;
      puVar9 = (undefined8 *)((long)puVar10 - 0x14);
    } while (*(float *)(puVar10 + -1) < *(float *)(param_1[2] + 0xc));
    if (puVar9 <= puVar12) break;
    uVar1 = *(undefined4 *)((long)puVar8 + 0x24);
    uStack_98 = *(undefined8 *)((long)puVar8 + 0x1c);
    local_a0 = *puVar12;
    local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
    uVar17 = *(undefined8 *)((long)puVar10 - 0xc);
    uVar16 = *puVar9;
    *(undefined4 *)((long)puVar8 + 0x24) = *(undefined4 *)((long)puVar10 - 4);
    *(undefined8 *)((long)puVar8 + 0x1c) = uVar17;
    *puVar12 = uVar16;
    *(undefined4 *)((long)puVar10 - 4) = uVar1;
    *(undefined8 *)((long)puVar10 - 0xc) = uStack_98;
    *puVar9 = local_a0;
  }
  param_1[2] = puVar12;
  param_1[1] = uStack_b8;
  *param_1 = local_c0;
  goto LAB_007f1f24;
code_r0x007f22a0:
  uVar1 = *(undefined4 *)(puVar12 + 2);
  uStack_98 = puVar12[1];
  local_a0 = *puVar12;
  iVar2 = iVar2 + 1;
  local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
  uVar17 = puVar13[1];
  uVar16 = *puVar13;
  *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar13 + 2);
  puVar12[1] = uVar17;
  *puVar12 = uVar16;
  *(undefined4 *)(puVar13 + 2) = uVar1;
  puVar13[1] = uStack_98;
  *puVar13 = local_a0;
LAB_007f22d8:
  puVar12 = (undefined8 *)((long)puVar12 + 0x14);
  puVar8 = puVar12;
  if (puVar12 < puVar13) {
    while( true ) {
      puVar8 = (undefined8 *)((long)puVar12 - 0x14);
      do {
        puVar10 = puVar8;
        puVar8 = (undefined8 *)((long)puVar10 + 0x14);
      } while (*(float *)((long)puVar9 + 0xc) < *(float *)(puVar10 + 4));
      puVar12 = puVar10 + 5;
      do {
        puVar14 = puVar13;
        puVar13 = (undefined8 *)((long)puVar14 - 0x14);
      } while (*(float *)(puVar14 + -1) <= *(float *)((long)puVar9 + 0xc));
      if (puVar13 < puVar8) break;
      uVar1 = *(undefined4 *)((long)puVar10 + 0x24);
      uStack_98 = *(undefined8 *)((long)puVar10 + 0x1c);
      local_a0 = *puVar8;
      iVar2 = iVar2 + 1;
      local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
      uVar17 = *(undefined8 *)((long)puVar14 - 0xc);
      uVar16 = *puVar13;
      *(undefined4 *)((long)puVar10 + 0x24) = *(undefined4 *)((long)puVar14 - 4);
      *(undefined8 *)((long)puVar10 + 0x1c) = uVar17;
      *puVar8 = uVar16;
      *(undefined4 *)((long)puVar14 - 4) = uVar1;
      *(undefined8 *)((long)puVar14 - 0xc) = uStack_98;
      *puVar13 = local_a0;
      if (puVar9 == puVar8) {
        uStack_208 = uStack_218;
        local_210 = local_220;
        puVar12 = puVar10 + 5;
        puVar9 = puVar13;
      }
    }
  }
  if ((puVar8 != puVar9) && (*(float *)((long)puVar8 + 0xc) < *(float *)((long)puVar9 + 0xc))) {
    uVar1 = *(undefined4 *)(puVar8 + 2);
    uStack_98 = puVar8[1];
    local_a0 = *puVar8;
    iVar2 = iVar2 + 1;
    local_90 = (undefined8 *)CONCAT44(local_90._4_4_,uVar1);
    uVar17 = puVar9[1];
    uVar16 = *puVar9;
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar9 + 2);
    puVar8[1] = uVar17;
    *puVar8 = uVar16;
    *(undefined4 *)(puVar9 + 2) = uVar1;
    puVar9[1] = uStack_98;
    *puVar9 = local_a0;
  }
  if (iVar2 == 0) {
    local_250 = param_1[2];
    uStack_258 = param_1[1];
    local_260 = *param_1;
    local_280 = local_c0;
    uStack_278 = uStack_b8;
    local_270 = puVar8;
    uVar4 = FUN_007f2e38(&local_260,&local_280,param_3);
    uStack_298 = uStack_b8;
    local_2a0 = local_c0;
    uStack_2b8 = param_2[1];
    local_2c0 = *param_2;
    local_2b0 = param_2[2];
    local_290 = (long)puVar8 + 0x14U;
    uVar3 = FUN_007f2e38(&local_2a0,&local_2c0,param_3);
    if ((uVar3 & 1) != 0) {
      if ((uVar4 & 1) != 0) {
        return;
      }
      param_2[2] = puVar8;
      param_2[1] = uStack_b8;
      *param_2 = local_c0;
      goto LAB_007f1f24;
    }
    if ((uVar4 & 1) != 0) {
      param_1[2] = (long)puVar8 + 0x14U;
      param_1[1] = uStack_b8;
      *param_1 = local_c0;
      goto LAB_007f1f24;
    }
  }
  if (((long)puVar8 - param_1[2] >> 2) * -0x3333333333333333 <
      (param_2[2] - (long)puVar8 >> 2) * -0x3333333333333333) {
    local_2d0 = param_1[2];
    uStack_2d8 = param_1[1];
    local_2e0 = *param_1;
    uStack_2f8 = uStack_b8;
    local_300 = local_c0;
    local_2f0 = puVar8;
    FUN_007f1eec(&local_2e0,&local_300,param_3);
    param_1[2] = (long)puVar8 + 0x14;
    param_1[1] = uStack_b8;
    *param_1 = local_c0;
  }
  else {
    local_310 = (long)puVar8 + 0x14;
    uStack_318 = uStack_b8;
    local_320 = local_c0;
    uStack_338 = param_2[1];
    local_340 = *param_2;
    local_330 = param_2[2];
    FUN_007f1eec(&local_320,&local_340,param_3);
    param_2[2] = puVar8;
    param_2[1] = uStack_b8;
    *param_2 = local_c0;
  }
  goto LAB_007f1f24;
}


// ==== 007f29ac  FUN_007f29ac  size=616

int FUN_007f29ac(long param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar3 = *(undefined8 **)(param_2 + 0x10);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = *(undefined8 **)(param_3 + 0x10);
  fVar6 = *(float *)((long)puVar3 + 0xc);
  if (fVar6 <= *(float *)((long)puVar5 + 0xc)) {
    if (*(float *)((long)puVar4 + 0xc) <= fVar6) {
      iVar2 = 0;
      goto LAB_007f2b0c;
    }
    uVar1 = *(undefined4 *)(puVar3 + 2);
    uVar9 = puVar3[1];
    uVar7 = *puVar3;
    uVar10 = puVar4[1];
    uVar8 = *puVar4;
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar4 + 2);
    puVar3[1] = uVar10;
    *puVar3 = uVar8;
    *(undefined4 *)(puVar4 + 2) = uVar1;
    puVar4[1] = uVar9;
    *puVar4 = uVar7;
    if (*(float *)((long)puVar5 + 0xc) < *(float *)((long)puVar3 + 0xc)) {
      uVar1 = *(undefined4 *)(puVar5 + 2);
      uVar9 = puVar5[1];
      uVar7 = *puVar5;
      uVar10 = puVar3[1];
      uVar8 = *puVar3;
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar3 + 2);
      puVar5[1] = uVar10;
      *puVar5 = uVar8;
      *(undefined4 *)(puVar3 + 2) = uVar1;
      puVar3[1] = uVar9;
      *puVar3 = uVar7;
      goto LAB_007f2af8;
    }
  }
  else if (*(float *)((long)puVar4 + 0xc) <= fVar6) {
    uVar1 = *(undefined4 *)(puVar5 + 2);
    uVar9 = puVar5[1];
    uVar7 = *puVar5;
    uVar10 = puVar3[1];
    uVar8 = *puVar3;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar3 + 2);
    puVar5[1] = uVar10;
    *puVar5 = uVar8;
    *(undefined4 *)(puVar3 + 2) = uVar1;
    puVar3[1] = uVar9;
    *puVar3 = uVar7;
    if (*(float *)((long)puVar3 + 0xc) < *(float *)((long)puVar4 + 0xc)) {
      uVar1 = *(undefined4 *)(puVar3 + 2);
      uVar9 = puVar3[1];
      uVar7 = *puVar3;
      uVar10 = puVar4[1];
      uVar8 = *puVar4;
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar4 + 2);
      puVar3[1] = uVar10;
      *puVar3 = uVar8;
      *(undefined4 *)(puVar4 + 2) = uVar1;
      puVar4[1] = uVar9;
      *puVar4 = uVar7;
LAB_007f2af8:
      iVar2 = 2;
      goto LAB_007f2b0c;
    }
  }
  else {
    uVar1 = *(undefined4 *)(puVar5 + 2);
    uVar9 = puVar5[1];
    uVar7 = *puVar5;
    uVar10 = puVar4[1];
    uVar8 = *puVar4;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar4 + 2);
    puVar5[1] = uVar10;
    *puVar5 = uVar8;
    *(undefined4 *)(puVar4 + 2) = uVar1;
    puVar4[1] = uVar9;
    *puVar4 = uVar7;
  }
  iVar2 = 1;
LAB_007f2b0c:
  puVar3 = *(undefined8 **)(param_4 + 0x10);
  puVar4 = *(undefined8 **)(param_3 + 0x10);
  if (*(float *)((long)puVar4 + 0xc) < *(float *)((long)puVar3 + 0xc)) {
    uVar1 = *(undefined4 *)(puVar4 + 2);
    uVar9 = puVar4[1];
    uVar7 = *puVar4;
    uVar10 = puVar3[1];
    uVar8 = *puVar3;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar3 + 2);
    puVar4[1] = uVar10;
    *puVar4 = uVar8;
    *(undefined4 *)(puVar3 + 2) = uVar1;
    puVar3[1] = uVar9;
    *puVar3 = uVar7;
    puVar3 = *(undefined8 **)(param_3 + 0x10);
    puVar4 = *(undefined8 **)(param_2 + 0x10);
    if (*(float *)((long)puVar3 + 0xc) <= *(float *)((long)puVar4 + 0xc)) {
      return iVar2 + 1;
    }
    uVar1 = *(undefined4 *)(puVar4 + 2);
    uVar9 = puVar4[1];
    uVar7 = *puVar4;
    uVar10 = puVar3[1];
    uVar8 = *puVar3;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar3 + 2);
    puVar4[1] = uVar10;
    *puVar4 = uVar8;
    *(undefined4 *)(puVar3 + 2) = uVar1;
    puVar3[1] = uVar9;
    *puVar3 = uVar7;
    puVar3 = *(undefined8 **)(param_2 + 0x10);
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    if (*(float *)((long)puVar3 + 0xc) <= *(float *)((long)puVar4 + 0xc)) {
      return iVar2 + 2;
    }
    uVar1 = *(undefined4 *)(puVar4 + 2);
    uVar9 = puVar4[1];
    uVar7 = *puVar4;
    iVar2 = iVar2 + 3;
    uVar10 = puVar3[1];
    uVar8 = *puVar3;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar3 + 2);
    puVar4[1] = uVar10;
    *puVar4 = uVar8;
    *(undefined4 *)(puVar3 + 2) = uVar1;
    puVar3[1] = uVar9;
    *puVar3 = uVar7;
  }
  return iVar2;
}


// ==== 007f2c14  FUN_007f2c14  size=548

void FUN_007f2c14(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  fVar12 = *(float *)(puVar6 + 4);
  fVar10 = *(float *)((long)puVar6 + 0x34);
  puVar5 = puVar6 + 5;
  puVar7 = (undefined8 *)((long)puVar6 + 0x14);
  if (fVar12 <= *(float *)((long)puVar6 + 0xc)) {
    if (fVar12 < fVar10) {
      uVar1 = *(undefined4 *)((long)puVar6 + 0x24);
      uVar11 = *(undefined8 *)((long)puVar6 + 0x1c);
      uVar9 = *puVar7;
      *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)(puVar6 + 7);
      *(undefined8 *)((long)puVar6 + 0x1c) = puVar6[6];
      *puVar7 = *puVar5;
      *(undefined4 *)(puVar6 + 7) = uVar1;
      puVar6[6] = uVar11;
      *puVar5 = uVar9;
      if (*(float *)((long)puVar6 + 0xc) < *(float *)(puVar6 + 4)) {
        uVar1 = *(undefined4 *)(puVar6 + 2);
        uVar11 = puVar6[1];
        uVar9 = *puVar6;
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((long)puVar6 + 0x24);
        puVar6[1] = *(undefined8 *)((long)puVar6 + 0x1c);
        *puVar6 = *puVar7;
        *(undefined4 *)((long)puVar6 + 0x24) = uVar1;
        *(undefined8 *)((long)puVar6 + 0x1c) = uVar11;
        *puVar7 = uVar9;
      }
    }
  }
  else {
    if (fVar10 <= fVar12) {
      uVar1 = *(undefined4 *)(puVar6 + 2);
      uVar11 = puVar6[1];
      uVar9 = *puVar6;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((long)puVar6 + 0x24);
      puVar6[1] = *(undefined8 *)((long)puVar6 + 0x1c);
      *puVar6 = *puVar7;
      *(undefined4 *)((long)puVar6 + 0x24) = uVar1;
      *(undefined8 *)((long)puVar6 + 0x1c) = uVar11;
      *puVar7 = uVar9;
      if (fVar10 <= *(float *)(puVar6 + 4)) goto LAB_007f2d60;
      local_30 = *(undefined4 *)((long)puVar6 + 0x24);
      uStack_38 = *(undefined8 *)((long)puVar6 + 0x1c);
      local_40 = *puVar7;
      *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)(puVar6 + 7);
      *(undefined8 *)((long)puVar6 + 0x1c) = puVar6[6];
      *puVar7 = *puVar5;
    }
    else {
      local_30 = *(undefined4 *)(puVar6 + 2);
      uStack_38 = puVar6[1];
      local_40 = *puVar6;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar6 + 7);
      puVar6[1] = puVar6[6];
      *puVar6 = *puVar5;
    }
    *(undefined4 *)(puVar6 + 7) = local_30;
    puVar6[6] = uStack_38;
    *puVar5 = local_40;
  }
LAB_007f2d60:
  puVar8 = *(undefined8 **)(param_2 + 0x10);
  puVar7 = (undefined8 *)((long)puVar6 + 0x3c);
  if ((undefined8 *)((long)puVar6 + 0x3c) != puVar8) {
    do {
      fVar10 = *(float *)((long)puVar7 + 0xc);
      if (*(float *)((long)puVar5 + 0xc) < fVar10) {
        uVar1 = *(undefined4 *)(puVar7 + 1);
        uVar9 = *puVar7;
        uVar2 = *(undefined4 *)(puVar7 + 2);
        puVar5 = puVar7;
        do {
          puVar6 = puVar5;
          puVar6[1] = *(undefined8 *)((long)puVar6 + -0xc);
          *puVar6 = *(undefined8 *)((long)puVar6 + -0x14);
          *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((long)puVar6 + -4);
          if ((undefined8 *)((long)puVar6 + -0x14) == *(undefined8 **)(param_1 + 0x10)) break;
          puVar5 = (undefined8 *)((long)puVar6 + -0x14);
        } while (*(float *)((long)puVar6 + -0x1c) < fVar10);
        *(float *)(puVar6 + -1) = fVar10;
        *(undefined4 *)((long)puVar6 + -4) = uVar2;
        *(undefined4 *)((long)puVar6 + -0xc) = uVar1;
        *(undefined8 *)((long)puVar6 + -0x14) = uVar9;
        puVar8 = *(undefined8 **)(param_2 + 0x10);
      }
      puVar6 = (undefined8 *)((long)puVar7 + 0x14);
      puVar5 = puVar7;
      puVar7 = puVar6;
    } while (puVar6 != puVar8);
  }
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007f2e38  FUN_007f2e38  size=700

ulong FUN_007f2e38(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 *puVar9;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  puVar14 = *(undefined8 **)(param_1 + 0x10);
  lVar7 = *(long *)(param_2 + 0x10) - (long)puVar14 >> 2;
  if ((ulong)(lVar7 * -0x3333333333333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x007f2e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&UNK_007f2ea0 +
                      (ulong)*(ushort *)(&DAT_0042784c + lVar7 * -0x6666666666666666) * 4))(1);
    return uVar4;
  }
  puVar9 = puVar14 + 5;
  puVar12 = (undefined8 *)((long)puVar14 + 0x14);
  fVar17 = *(float *)(puVar14 + 4);
  fVar15 = *(float *)((long)puVar14 + 0x34);
  if (fVar17 <= *(float *)((long)puVar14 + 0xc)) {
    if (fVar17 < fVar15) {
      uVar1 = *(undefined4 *)((long)puVar14 + 0x24);
      uVar16 = *(undefined8 *)((long)puVar14 + 0x1c);
      uVar13 = *puVar12;
      *(undefined4 *)((long)puVar14 + 0x24) = *(undefined4 *)(puVar14 + 7);
      *(undefined8 *)((long)puVar14 + 0x1c) = puVar14[6];
      *puVar12 = *puVar9;
      *(undefined4 *)(puVar14 + 7) = uVar1;
      puVar14[6] = uVar16;
      *puVar9 = uVar13;
      if (*(float *)((long)puVar14 + 0xc) < *(float *)(puVar14 + 4)) {
        uVar1 = *(undefined4 *)(puVar14 + 2);
        uVar16 = puVar14[1];
        uVar13 = *puVar14;
        *(undefined4 *)(puVar14 + 2) = *(undefined4 *)((long)puVar14 + 0x24);
        puVar14[1] = *(undefined8 *)((long)puVar14 + 0x1c);
        *puVar14 = *puVar12;
        *(undefined4 *)((long)puVar14 + 0x24) = uVar1;
        *(undefined8 *)((long)puVar14 + 0x1c) = uVar16;
        *puVar12 = uVar13;
      }
    }
  }
  else {
    if (fVar15 <= fVar17) {
      uVar1 = *(undefined4 *)(puVar14 + 2);
      uVar16 = puVar14[1];
      uVar13 = *puVar14;
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)((long)puVar14 + 0x24);
      puVar14[1] = *(undefined8 *)((long)puVar14 + 0x1c);
      *puVar14 = *puVar12;
      *(undefined4 *)((long)puVar14 + 0x24) = uVar1;
      *(undefined8 *)((long)puVar14 + 0x1c) = uVar16;
      *puVar12 = uVar13;
      if (fVar15 <= *(float *)(puVar14 + 4)) goto LAB_007f3374;
      local_a0 = *(undefined4 *)((long)puVar14 + 0x24);
      uStack_a8 = *(undefined8 *)((long)puVar14 + 0x1c);
      local_b0 = *puVar12;
      *(undefined4 *)((long)puVar14 + 0x24) = *(undefined4 *)(puVar14 + 7);
      *(undefined8 *)((long)puVar14 + 0x1c) = puVar14[6];
      *puVar12 = *puVar9;
    }
    else {
      local_a0 = *(undefined4 *)(puVar14 + 2);
      uStack_a8 = puVar14[1];
      local_b0 = *puVar14;
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar14 + 7);
      puVar14[1] = puVar14[6];
      *puVar14 = *puVar9;
    }
    *(undefined4 *)(puVar14 + 7) = local_a0;
    puVar14[6] = uStack_a8;
    *puVar9 = local_b0;
  }
LAB_007f3374:
  puVar12 = *(undefined8 **)(param_2 + 0x10);
  if ((undefined8 *)((long)puVar14 + 0x3c) != puVar12) {
    iVar10 = 0;
    puVar8 = puVar9;
    puVar14 = (undefined8 *)((long)puVar14 + 0x3c);
    do {
      puVar9 = puVar14;
      fVar15 = *(float *)((long)puVar9 + 0xc);
      if (*(float *)((long)puVar8 + 0xc) < fVar15) {
        uVar1 = *(undefined4 *)(puVar9 + 1);
        uVar13 = *puVar9;
        uVar2 = *(undefined4 *)(puVar9 + 2);
        puVar14 = puVar9;
        do {
          puVar12 = puVar14;
          puVar12[1] = *(undefined8 *)((long)puVar12 + -0xc);
          *puVar12 = *(undefined8 *)((long)puVar12 + -0x14);
          *(undefined4 *)(puVar12 + 2) = *(undefined4 *)((long)puVar12 + -4);
          if ((undefined8 *)((long)puVar12 + -0x14) == *(undefined8 **)(param_1 + 0x10)) break;
          puVar14 = (undefined8 *)((long)puVar12 + -0x14);
        } while (*(float *)((long)puVar12 + -0x1c) < fVar15);
        iVar10 = iVar10 + 1;
        *(float *)(puVar12 + -1) = fVar15;
        *(undefined4 *)((long)puVar12 + -0xc) = uVar1;
        *(undefined8 *)((long)puVar12 + -0x14) = uVar13;
        *(undefined4 *)((long)puVar12 + -4) = uVar2;
        if (iVar10 == 8) {
          uVar11 = 0;
          uVar5 = (uint)((long)puVar9 + 0x14 == *(long *)(param_2 + 0x10));
          goto LAB_007f345c;
        }
        puVar12 = *(undefined8 **)(param_2 + 0x10);
      }
      puVar8 = puVar9;
      puVar14 = (undefined8 *)((long)puVar9 + 0x14);
    } while ((undefined8 *)((long)puVar9 + 0x14) != puVar12);
  }
  uVar5 = (uint)puVar9;
  uVar11 = 1;
LAB_007f345c:
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uVar11 | uVar5 & 1);
}


// ==== 007f3474  FUN_007f3474  size=20

void FUN_007f3474(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999948 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007f3488  FUN_007f3488  size=40

void FUN_007f3488(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999948 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007f34b0  FUN_007f34b0  size=164

void FUN_007f34b0(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)(param_1 + 0x4a8);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = uVar1 & 0xfffffffffffffffe;
      puVar2 = (undefined8 *)(param_1 + uVar1 * 0x38 + 0x3c0);
      do {
        uVar6 = uVar4 ^ 0xfffffffffffffffe;
        uVar4 = uVar4 + 2;
        *puVar2 = 0;
        *(undefined8 *)(param_1 + (uVar1 + uVar6) * 0x38 + 0x3f8) = 0;
        puVar2 = puVar2 + -0xe;
      } while (uVar3 != uVar4);
      if (uVar1 == uVar3) goto LAB_007f3534;
    }
    lVar5 = uVar1 - uVar3;
    puVar2 = (undefined8 *)(uVar3 * -0x38 + uVar1 * 0x38 + param_1 + 0x3c0);
    do {
      lVar5 = lVar5 + -1;
      *puVar2 = 0;
      puVar2 = puVar2 + -7;
    } while (lVar5 != 0);
  }
LAB_007f3534:
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}


// ==== 0081aac0  FUN_0081aac0  size=8

undefined8 FUN_0081aac0(void)

{
  return 8;
}


// ==== 00825f38  FUN_00825f38  size=8

undefined8 FUN_00825f38(void)

{
  return 0xb;
}


// ==== 0082db98  FUN_0082db98  size=452

void FUN_0082db98(long *param_1,byte *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  byte *local_78;
  long lStack_70;
  void *local_68;
  char *local_60;
  char *local_58;
  char *local_48;
  char *local_40;
  byte local_38 [16];
  void *local_28;
  
  uVar3 = FUN_006bc7fc();
  if ((uVar3 & 1) != 0) {
    if ((*param_2 & 1) == 0) {
      local_78 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    else {
      uVar3 = *(ulong *)(param_2 + 8);
      local_78 = *(byte **)(param_2 + 0x10);
    }
    local_78 = local_78 + uVar3;
    FUN_006bcde4(&local_60,param_2,&local_78);
    pcVar5 = local_40;
    if (((local_60 != local_40) && (pcVar5 = local_40 + -1, pcVar5 != local_48)) &&
       ((local_58 != local_40 || (*pcVar5 != '/')))) {
      do {
        pcVar6 = pcVar5;
        pcVar5 = local_60;
        if (local_60 == pcVar6) goto LAB_0082dc4c;
        local_40 = local_40 + -1;
        pcVar5 = pcVar6 + -1;
      } while (pcVar6[-1] != '/');
      pcVar5 = pcVar6;
      if ((((long)local_40 - (long)local_60 == 2) && (*local_60 == '/')) &&
         (pcVar5 = pcVar6 + -2, local_60[1] != '/')) {
        pcVar5 = pcVar6;
      }
    }
LAB_0082dc4c:
                    /* try { // try from 0082dc50 to 0082dc5b has its CatchHandler @ 0082dda8 */
    local_40 = pcVar5;
    FUN_006bcb24(&local_60);
    lVar4 = FUN_019122a0(local_38,0x2e,0xffffffffffffffff);
    if (1 < lVar4 + 1U) {
                    /* try { // try from 0082dc80 to 0082dc93 has its CatchHandler @ 0082dda4 */
      FUN_01911fec(&local_78,local_38,lVar4,0xffffffffffffffff,local_38);
      pvVar2 = local_68;
      lVar4 = lStack_70;
      pbVar1 = local_78;
      lStack_70 = 0;
      local_68 = (void *)0x0;
      local_78 = (byte *)0x0;
      param_1[2] = (long)pvVar2;
      param_1[1] = lVar4;
      *param_1 = (long)pbVar1;
                    /* try { // try from 0082dcac to 0082dcb7 has its CatchHandler @ 0082dd5c */
      FUN_006bc0d4(param_1,1);
      if (((ulong)local_78 & 1) != 0) {
        free(local_68);
      }
      if ((local_38[0] & 1) != 0) {
        free(local_28);
        return;
      }
      return;
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0083a6d4  FUN_0083a6d4  size=316

void FUN_0083a6d4(long *param_1,undefined4 *param_2,undefined8 param_3,long param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *local_58;
  long *local_50;
  
  *param_1 = (long)(PTR_DAT_01999b40 + 0x10);
  uVar1 = *param_2;
  plVar4 = param_1 + 2;
  *plVar4 = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  if (param_4 == 0) {
                    /* try { // try from 0083a7f8 to 0083a80f has its CatchHandler @ 0083a8c8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(mapDb) != nullptr",&DAT_0040e0d9);
  }
                    /* try { // try from 0083a724 to 0083a733 has its CatchHandler @ 0083a8b4 */
  FUN_0083a904(&local_58,param_1,param_3,param_4 + 0x10);
                    /* try { // try from 0083a734 to 0083a73b has its CatchHandler @ 0083a834 */
  lVar2 = FUN_0068b3fc(0xe0);
                    /* try { // try from 0083a740 to 0083a74f has its CatchHandler @ 0083a824 */
  FUN_008fb498(lVar2,&local_58,param_3,param_4);
  plVar3 = (long *)*plVar4;
  *plVar4 = lVar2;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
                    /* try { // try from 0083a768 to 0083a76f has its CatchHandler @ 0083a820 */
  lVar2 = FUN_0068b3fc(0x70);
                    /* try { // try from 0083a774 to 0083a77b has its CatchHandler @ 0083a810 */
  FUN_0087196c(lVar2,param_5);
  plVar4 = (long *)param_1[3];
  param_1[3] = lVar2;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar3 = local_58;
  plVar4 = local_50;
  if (local_58 != (long *)0x0) {
    while (plVar4 != plVar3) {
      plVar4 = plVar4 + -1;
      plVar5 = (long *)*plVar4;
      *plVar4 = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    local_50 = plVar3;
    free(local_58);
  }
  return;
}


// ==== 0083a904  FUN_0083a904  size=140

void FUN_0083a904(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *local_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (*(char *)(param_2 + 9) != '\0') {
    local_28 = (long *)0x10141a00000;
                    /* try { // try from 0083a93c to 0083a943 has its CatchHandler @ 0083a9e0 */
    plVar1 = (long *)FUN_0068b3fc(0x20);
                    /* try { // try from 0083a948 to 0083a957 has its CatchHandler @ 0083a9c8 */
    FUN_00b04a34(plVar1,param_3,&local_28,param_4);
                    /* try { // try from 0083a95c to 0083a967 has its CatchHandler @ 0083a990 */
    local_28 = plVar1;
    FUN_006c2ae8(param_1,&local_28);
    plVar1 = local_28;
    local_28 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
  return;
}


// ==== 0083aa38  FUN_0083aa38  size=492

void FUN_0083aa38(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined *local_d0 [2];
  undefined8 local_c0 [2];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  float local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  float fStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  float local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x10) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(&local_80);
  if ((char)local_80 == '\0') {
    if ((PTR_PTR_01999b30[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999b30,*(undefined8 *)(PTR_PTR_01999b30 + 8),
                         "Did not successfully generate a loop candidate!",0x2f);
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x20))(&local_80);
    if ((char)local_80 == '\0') {
      FUN_0191138c(local_d0,"Attempted to access the value of an uninitialized optional object.");
      local_d0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0083ac18 to 0083ac1f has its CatchHandler @ 0083ac24 */
      FUN_006be334(local_d0);
      goto LAB_0083ac20;
    }
    uStack_98 = uStack_48;
    uVar6 = uStack_98;
    local_a0 = local_50;
    local_c0[0] = local_70;
    uStack_a8 = uStack_58;
    uStack_b0 = uStack_60;
    uStack_98._0_4_ = (float)uStack_48;
    local_90 = (float)local_40;
    fStack_8c = (float)((ulong)local_40 >> 0x20);
    fVar7 = -(float)local_50;
    fVar8 = -(float)((ulong)local_50 >> 0x20);
    uStack_98._0_4_ = -(float)uStack_98;
    local_88 = local_38;
    uStack_98._4_4_ = (float)((ulong)uStack_48 >> 0x20);
    fVar11 = fVar7 * fVar7;
    fVar12 = fVar8 * fVar8;
    auVar4._4_4_ = fVar12;
    auVar4._0_4_ = fVar11;
    auVar4._8_4_ = (float)uStack_98 * (float)uStack_98;
    auVar4._12_4_ = uStack_98._4_4_ * uStack_98._4_4_;
    auVar5._4_4_ = fVar12;
    auVar5._0_4_ = fVar11;
    auVar5._8_4_ = (float)uStack_98 * (float)uStack_98;
    auVar5._12_4_ = uStack_98._4_4_ * uStack_98._4_4_;
    auVar13 = NEON_ext(auVar4,auVar5,8,1);
    fVar11 = SQRT(fVar11 + fVar12 + auVar13._0_4_ + auVar13._4_4_);
    fVar7 = fVar7 / fVar11;
    fVar8 = fVar8 / fVar11;
    uStack_98._0_4_ = (float)uStack_98 / fVar11;
    uStack_98._4_4_ = uStack_98._4_4_ / fVar11;
    auVar13._4_4_ = fVar8;
    auVar13._0_4_ = fVar7;
    auVar13._8_4_ = (float)uStack_98;
    auVar13._12_4_ = uStack_98._4_4_;
    auVar14._4_4_ = fVar8;
    auVar14._0_4_ = fVar7;
    auVar14._8_4_ = (float)uStack_98;
    auVar14._12_4_ = uStack_98._4_4_;
    auVar13 = NEON_ext(auVar13,auVar14,8,1);
    auVar2._4_4_ = fVar8;
    auVar2._0_4_ = fVar7;
    auVar2._8_4_ = (float)uStack_98;
    auVar2._12_4_ = uStack_98._4_4_;
    auVar3._4_4_ = fVar8;
    auVar3._0_4_ = fVar7;
    auVar3._8_4_ = (float)uStack_98;
    auVar3._12_4_ = uStack_98._4_4_;
    auVar14 = NEON_ext(auVar2,auVar3,4,1);
    fVar10 = local_90 * fVar8 - fStack_8c * fVar7;
    fVar10 = fVar10 + fVar10;
    dVar9 = (double)CONCAT44(local_38 * fVar7,fStack_8c * auVar13._0_4_) -
            (double)CONCAT44(local_90 * auVar14._4_4_,local_38 * auVar14._0_4_);
    fVar11 = SUB84(dVar9,0);
    fVar12 = (float)((ulong)dVar9 >> 0x20);
    fVar11 = fVar11 + fVar11;
    fVar12 = fVar12 + fVar12;
    uStack_78 = CONCAT44(uStack_98._4_4_,(float)uStack_98);
    local_80 = CONCAT44(fVar8,fVar7);
    dVar9 = (double)CONCAT44(auVar14._4_4_ * fVar11,auVar14._0_4_ * fVar10) -
            (double)CONCAT44(fVar7 * fVar10,auVar13._0_4_ * fVar12);
    fStack_68 = (fVar7 * fVar12 - fVar8 * fVar11) + (fVar10 * uStack_98._4_4_ - local_38);
    local_70 = CONCAT44(-fStack_8c + fVar12 * uStack_98._4_4_ + (float)((ulong)dVar9 >> 0x20),
                        -local_90 + fVar11 * uStack_98._4_4_ + SUB84(dVar9,0));
    uStack_98 = uVar6;
    (**(code **)(**(long **)(param_1 + 0x18) + 0x10))
              (*(long **)(param_1 + 0x18),local_c0,&uStack_b0,&local_80);
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0083ac20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0083ac38  FUN_0083ac38  size=84

void FUN_0083ac38(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_01999b40;
  plVar2 = (long *)param_1[3];
  param_1[3] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0083ac80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 0083ac8c  FUN_0083ac8c  size=84

void FUN_0083ac8c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_01999b40;
  plVar2 = (long *)param_1[3];
  param_1[3] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  free(param_1);
  return;
}


// ==== 0083ace0  FUN_0083ace0  size=136

bool FUN_0083ace0(long param_1)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  
  FUN_01910b30(param_1 + 0xd88);
                    /* try { // try from 0083ad08 to 0083ad0b has its CatchHandler @ 0083ad68 */
  uVar3 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(param_1 + 0x100,param_1 + 0x1c0);
  uVar2 = (uint)uVar3;
  if ((((int)uVar2 < 0) || (*(uint *)(param_1 + 0x13c) <= uVar2)) ||
     ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar2 >> 6) * 8) >> (uVar3 & 0x3f) & 1) == 0)
     ) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(*(long *)(param_1 + 0x140) + (long)*(int *)(param_1 + 0x1c0) * 4) ==
            *(int *)(param_1 + 0x1c4);
  }
  FUN_01910b6c(param_1 + 0xd88);
  return bVar1;
}


// ==== 0083ad7c  FUN_0083ad7c  size=304

void FUN_0083ad7c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_01910b30(param_2 + 0xd88);
  plVar1 = (long *)(param_2 + 0x100);
  lVar5 = param_2 + 0x1c0;
                    /* try { // try from 0083adb0 to 0083adbb has its CatchHandler @ 0083aeb4 */
  uVar4 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar1,lVar5);
  uVar2 = (uint)uVar4;
  if (((((int)uVar2 < 0) || (*(uint *)(param_2 + 0x13c) <= uVar2)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x140) + (long)*(int *)(param_2 + 0x1c0) * 4) !=
             *(int *)(param_2 + 0x1c4))) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *param_1 = 0xffffffffffffffff;
    param_1[2] = 0xffffffffffffffff;
    param_1[6] = 0;
    param_1[7] = 0x3ff0000000000000;
    param_1[8] = 0;
  }
  else {
                    /* try { // try from 0083ae00 to 0083ae0b has its CatchHandler @ 0083aeb0 */
    iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar5);
    *(undefined1 *)(*(long *)(param_2 + 0x1a0) + (long)iVar3 * 0x80 + 0x70) = 1;
    uVar6 = *(undefined8 *)(param_2 + 0x1c0);
                    /* try { // try from 0083ae30 to 0083ae3b has its CatchHandler @ 0083aeac */
    iVar3 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar1,lVar5);
    lVar5 = *(long *)(param_2 + 0x1a0);
    *param_1 = uVar6;
    lVar5 = lVar5 + (long)iVar3 * 0x80;
    param_1[2] = *(undefined8 *)(lVar5 + 0x20);
    uVar8 = *(undefined8 *)(lVar5 + 0x30);
    uVar7 = *(undefined8 *)(lVar5 + 0x48);
    uVar6 = *(undefined8 *)(lVar5 + 0x40);
    param_1[5] = *(undefined8 *)(lVar5 + 0x38);
    param_1[4] = uVar8;
    param_1[7] = uVar7;
    param_1[6] = uVar6;
    uVar7 = *(undefined8 *)(lVar5 + 0x58);
    uVar6 = *(undefined8 *)(lVar5 + 0x50);
    param_1[10] = *(undefined8 *)(lVar5 + 0x60);
    param_1[9] = uVar7;
    param_1[8] = uVar6;
  }
  FUN_01910b6c(param_2 + 0xd88);
  return;
}


// ==== 0083aec8  FUN_0083aec8  size=204

undefined1  [16] FUN_0083aec8(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0xd88);
  local_28 = *param_2;
  plVar1 = (long *)(param_1 + 0x100);
                    /* try { // try from 0083aefc to 0083af07 has its CatchHandler @ 0083af98 */
  uVar5 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar1,&local_28);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(param_1 + 0x13c) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x140) + (long)(int)local_28 * 4) != local_28._4_4_)) {
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
                    /* try { // try from 0083af4c to 0083af57 has its CatchHandler @ 0083af94 */
    iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_28);
    lVar2 = *(long *)(param_1 + 0x1a0) + (long)iVar4 * 0x80;
    uVar7 = *(undefined8 *)(lVar2 + 8);
    uVar6 = *(undefined8 *)(lVar2 + 0x10);
  }
  FUN_01910b6c(param_1 + 0xd88);
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = uVar7;
  return auVar8;
}


// ==== 0083afac  FUN_0083afac  size=356

bool FUN_0083afac(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  FUN_01910b30(param_1 + 0xd88);
  uVar6 = *(ulong *)(param_1 + 0xb8);
  if (uVar6 != 0) {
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
    uVar4 = param_3 ^ param_2;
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
    plVar7 = *(long **)(*(long *)(param_1 + 0xb0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (uVar4 == plVar7[1]) {
            if ((plVar7[2] == param_2) && (plVar7[3] == param_3)) goto LAB_0083b0bc;
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar4 == uVar8) {
            if ((plVar7[2] == param_2) && (plVar7[3] == param_3)) goto LAB_0083b0bc;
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
  bVar2 = false;
LAB_0083b0f4:
  FUN_01910b6c(param_1 + 0xd88);
  return bVar2;
LAB_0083b0bc:
                    /* try { // try from 0083b0cc to 0083b0d3 has its CatchHandler @ 0083b110 */
  iVar3 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(param_1 + 0x100,plVar7 + 4);
  bVar2 = *(char *)(*(long *)(param_1 + 0x1a0) + (long)iVar3 * 0x80 + 0x71) != '\0';
  goto LAB_0083b0f4;
}


// ==== 0083b124  FUN_0083b124  size=996

void FUN_0083b124(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint local_184;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined8 local_90;
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_01910b30(param_2 + 0xd88);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 0083b168 to 0083b1bb has its CatchHandler @ 0083b518 */
  uVar4 = FUN_016deb68(*(undefined8 *)(param_2 + 0x160));
  plVar7 = *(long **)(param_2 + 400);
  uVar10 = *(undefined8 *)(param_2 + 0x160);
  if (plVar7 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x170) == plVar7) {
    local_110[0] = &local_130;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_0084534c(local_e0,uVar4,uVar10,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar9 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_0083b1fc:
    (*pcVar9)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar9 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_0083b1fc;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 0083b238 to 0083b263 has its CatchHandler @ 0083b50c */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar4 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 0083b28c to 0083b2b7 has its CatchHandler @ 0083b508 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_0084534c(local_180,uVar4,local_d0,&local_90);
  if (&local_90 == local_70) {
    pcVar9 = *(code **)(*local_70 + 0x20);
LAB_0083b2f4:
    (*pcVar9)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar9 = *(code **)(*local_70 + 0x28);
    goto LAB_0083b2f4;
  }
  if (local_130 != local_180[0]) {
    plVar7 = (long *)(param_2 + 0x100);
    do {
      local_90 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 0083b350 to 0083b35b has its CatchHandler @ 0083b52c */
      uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_90);
      uVar5 = (uint)uVar8;
                    /* try { // try from 0083b3a0 to 0083b3ab has its CatchHandler @ 0083b514 */
      if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_2 + 0x13c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
           != 0)) &&
         ((*(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_90 * 4) == local_90._4_4_ &&
          (iVar6 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_90),
          *(char *)(*(long *)(param_2 + 0x1a0) + (long)iVar6 * 0x80 + 0x71) != '\0')))) {
                    /* try { // try from 0083b3c8 to 0083b40b has its CatchHandler @ 0083b510 */
        iVar6 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_90);
        puVar2 = (undefined8 *)param_1[1];
        lVar1 = *(long *)(param_2 + 0x1a0) + (long)iVar6 * 0x80;
        if (puVar2 < (undefined8 *)param_1[2]) {
          uVar10 = *(undefined8 *)(lVar1 + 8);
          puVar2[1] = *(undefined8 *)(lVar1 + 0x10);
          *puVar2 = uVar10;
          param_1[1] = puVar2 + 2;
        }
        else {
          FUN_00732258(param_1);
        }
      }
                    /* try { // try from 0083b414 to 0083b44f has its CatchHandler @ 0083b530 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_184 = local_130;
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083b500 to 0083b503 has its CatchHandler @ 0083b528 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_184);
        uStack_12c = (undefined4)local_90;
        local_128 = (undefined4)((ulong)local_90 >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar9 = *(code **)(*local_140 + 0x20);
LAB_0083b468:
    (*pcVar9)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar9 = *(code **)(*local_140 + 0x28);
    goto LAB_0083b468;
  }
  if (local_110 == local_f0) {
    pcVar9 = *(code **)(*local_f0 + 8);
LAB_0083b498:
    (*pcVar9)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar9 = *(code **)(*local_f0 + 10);
    goto LAB_0083b498;
  }
  if (alStack_c0 == local_a0) {
    pcVar9 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_0083b4cc;
    pcVar9 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar9)();
LAB_0083b4cc:
  FUN_01910b6c(param_2 + 0xd88);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0083b5fc  FUN_0083b5fc  size=184

void FUN_0083b5fc(long param_1,undefined8 *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0xd88);
  local_28 = *param_2;
  plVar1 = (long *)(param_1 + 0x100);
                    /* try { // try from 0083b630 to 0083b63b has its CatchHandler @ 0083b6b8 */
  uVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar1,&local_28);
  uVar2 = (uint)uVar4;
  if ((((-1 < (int)uVar2) && (uVar2 < *(uint *)(param_1 + 0x13c))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) != 0
      )) && (*(int *)(*(long *)(param_1 + 0x140) + (long)(int)local_28 * 4) == local_28._4_4_)) {
                    /* try { // try from 0083b680 to 0083b68b has its CatchHandler @ 0083b6b4 */
    iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_28);
    *(undefined1 *)(*(long *)(param_1 + 0x1a0) + (long)iVar3 * 0x80 + 0x70) = 0;
  }
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


// ==== 0083b70c  FUN_0083b70c  size=464

void FUN_0083b70c(long *param_1,long param_2,ulong param_3,ulong param_4)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  FUN_01910b30(param_2 + 0xd88);
  uVar7 = *(ulong *)(param_2 + 0xb8);
  if (uVar7 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar9 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    uVar4 = param_4 ^ param_3;
    if (uVar9 < 2) {
      uVar6 = uVar7 - 1 & uVar4;
    }
    else {
      uVar6 = uVar4;
      if (uVar7 <= uVar4) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar4 / uVar7;
        }
        uVar6 = uVar4 - uVar6 * uVar7;
      }
    }
    plVar8 = *(long **)(*(long *)(param_2 + 0xb0) + uVar6 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (plVar8[1] == uVar4) {
            if ((plVar8[2] == param_3) && (plVar8[3] == param_4)) goto LAB_0083b824;
          }
          else if ((plVar8[1] & uVar7 - 1) != uVar6) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar8[1];
          if (uVar9 == uVar4) {
            if ((plVar8[2] == param_3) && (plVar8[3] == param_4)) goto LAB_0083b824;
          }
          else {
            if (uVar7 <= uVar9) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar9 / uVar7;
              }
              uVar9 = uVar9 - uVar2 * uVar7;
            }
            if (uVar9 != uVar6) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = -1;
  param_1[2] = -1;
  param_1[6] = 0;
  param_1[7] = 0x3ff0000000000000;
  param_1[8] = 0;
LAB_0083b8c4:
  FUN_01910b6c(param_2 + 0xd88);
  return;
LAB_0083b824:
  plVar1 = (long *)(param_2 + 0x100);
  plVar8 = plVar8 + 4;
                    /* try { // try from 0083b834 to 0083b83f has its CatchHandler @ 0083b8e0 */
  iVar3 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar1,plVar8);
  *(undefined1 *)(*(long *)(param_2 + 0x1a0) + (long)iVar3 * 0x80 + 0x70) = 1;
  lVar12 = *plVar8;
                    /* try { // try from 0083b860 to 0083b86b has its CatchHandler @ 0083b8dc */
  iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,plVar8);
  lVar5 = *(long *)(param_2 + 0x1a0);
  *param_1 = lVar12;
  lVar5 = lVar5 + (long)iVar3 * 0x80;
  param_1[2] = *(long *)(lVar5 + 0x20);
  lVar14 = *(long *)(lVar5 + 0x30);
  lVar13 = *(long *)(lVar5 + 0x48);
  lVar12 = *(long *)(lVar5 + 0x40);
  param_1[5] = *(long *)(lVar5 + 0x38);
  param_1[4] = lVar14;
  param_1[7] = lVar13;
  param_1[6] = lVar12;
  lVar13 = *(long *)(lVar5 + 0x58);
  lVar12 = *(long *)(lVar5 + 0x50);
  param_1[10] = *(long *)(lVar5 + 0x60);
  param_1[9] = lVar13;
  param_1[8] = lVar12;
  goto LAB_0083b8c4;
}


// ==== 0083b8f4  FUN_0083b8f4  size=228

undefined1  [16] FUN_0083b8f4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0xd88);
  local_28 = *param_2;
  plVar1 = (long *)(param_1 + 0x100);
                    /* try { // try from 0083b928 to 0083b933 has its CatchHandler @ 0083b9dc */
  uVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar1,&local_28);
  uVar3 = (uint)uVar4;
  if (((((int)uVar3 < 0) || (*(uint *)(param_1 + 0x13c) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar3 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x140) + (long)(int)local_28 * 4) != local_28._4_4_)) {
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    local_28 = *param_2;
                    /* try { // try from 0083b980 to 0083b98b has its CatchHandler @ 0083b9d8 */
    uVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_28);
    uVar4 = -(uVar4 >> 0x1f & 1) & 0xffffff8000000000 | (uVar4 & 0xffffffff) << 7;
    *(undefined1 *)(*(long *)(param_1 + 0x1a0) + uVar4 + 0x71) = 1;
    lVar2 = *(long *)(param_1 + 0x1a0) + uVar4;
    uVar5 = *(undefined8 *)(lVar2 + 8);
    uVar6 = *(undefined8 *)(lVar2 + 0x10);
  }
  FUN_01910b6c(param_1 + 0xd88);
  auVar7._8_8_ = uVar6;
  auVar7._0_8_ = uVar5;
  return auVar7;
}


// ==== 0083b9f0  FUN_0083b9f0  size=260

void FUN_0083b9f0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_38;
  
  FUN_01910b30(param_2 + 0xd88);
  local_38 = *param_3;
  plVar1 = (long *)(param_2 + 0x100);
                    /* try { // try from 0083ba2c to 0083ba37 has its CatchHandler @ 0083baf8 */
  uVar5 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar1,&local_38);
  uVar3 = (uint)uVar5;
  if (((((int)uVar3 < 0) || (*(uint *)(param_2 + 0x13c) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_38 * 4) != local_38._4_4_)) {
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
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
    local_38 = *param_3;
                    /* try { // try from 0083ba84 to 0083ba8f has its CatchHandler @ 0083baf4 */
    iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_38);
    lVar2 = *(long *)(param_2 + 0x1a0) + (long)iVar4 * 0x80;
    param_1[2] = *(undefined8 *)(lVar2 + 0x20);
    uVar8 = *(undefined8 *)(lVar2 + 0x30);
    uVar7 = *(undefined8 *)(lVar2 + 0x48);
    uVar6 = *(undefined8 *)(lVar2 + 0x40);
    param_1[5] = *(undefined8 *)(lVar2 + 0x38);
    param_1[4] = uVar8;
    param_1[7] = uVar7;
    param_1[6] = uVar6;
    uVar6 = *(undefined8 *)(lVar2 + 0x60);
    uVar8 = *(undefined8 *)(lVar2 + 0x58);
    uVar7 = *(undefined8 *)(lVar2 + 0x50);
    *(undefined1 *)param_1 = 1;
    param_1[10] = uVar6;
    param_1[9] = uVar8;
    param_1[8] = uVar7;
  }
  FUN_01910b6c(param_2 + 0xd88);
  return;
}


// ==== 0083bb0c  FUN_0083bb0c  size=1256

void FUN_0083bb0c(undefined2 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_1a4;
  uint local_1a0 [8];
  long alStack_180 [4];
  long *local_160;
  uint local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  long local_140;
  uint *local_130 [4];
  uint **local_110;
  undefined8 local_100;
  undefined4 local_f8;
  long local_f0;
  undefined8 uStack_e8;
  long local_e0 [4];
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_01910b30(param_2 + 0xd88);
  bVar3 = true;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  plVar9 = (long *)(param_1 + 4);
  *plVar9 = 0;
  *param_1 = 1;
  if (-1 < *(int *)(param_2 + 0x264)) {
    if (*(int *)(param_2 + 0x268) < 0) {
      bVar3 = true;
    }
    else {
      bVar3 = *(char *)(param_2 + 0x360) != '\0';
    }
  }
  *(bool *)((long)param_1 + 1) = bVar3;
  uStack_e8 = 0;
  uStack_a8 = 0;
  local_100 = 0xffffffffffffffff;
  local_f0 = -1;
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0x3ff0000000000000;
  local_c0 = (long *)0x0;
  uStack_b8 = 0;
  local_b0 = 0;
                    /* try { // try from 0083bbc8 to 0083bbd3 has its CatchHandler @ 0083bffc */
  if ((*(int *)(param_2 + 0x13c) == 0) ||
     (FUN_00845774(plVar9,*(int *)(param_2 + 0x13c),&local_100), *(char *)(param_1 + 0x10) == '\0'))
  {
    if (*(char *)(param_2 + 0x290) != '\0') {
      uVar12 = *(undefined8 *)(param_2 + 0x2a0);
      uVar11 = *(undefined8 *)(param_2 + 0x2b8);
      uVar10 = *(undefined8 *)(param_2 + 0x2b0);
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x2a8);
      *(undefined8 *)(param_1 + 0x18) = uVar12;
      *(undefined8 *)(param_1 + 0x24) = uVar11;
      *(undefined8 *)(param_1 + 0x20) = uVar10;
      uVar10 = *(undefined8 *)(param_2 + 0x2c0);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c8);
      *(undefined8 *)(param_1 + 0x28) = uVar10;
      uVar12 = *(undefined8 *)(param_2 + 0x300);
      uVar11 = *(undefined8 *)(param_2 + 0x318);
      uVar10 = *(undefined8 *)(param_2 + 0x310);
      uVar16 = *(undefined8 *)(param_2 + 0x2e8);
      uVar15 = *(undefined8 *)(param_2 + 0x2e0);
      uVar14 = *(undefined8 *)(param_2 + 0x2f8);
      uVar13 = *(undefined8 *)(param_2 + 0x2f0);
      *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x308);
      *(undefined8 *)(param_1 + 0x48) = uVar12;
      *(undefined8 *)(param_1 + 0x54) = uVar11;
      *(undefined8 *)(param_1 + 0x50) = uVar10;
      *(undefined8 *)(param_1 + 0x3c) = uVar16;
      *(undefined8 *)(param_1 + 0x38) = uVar15;
      *(undefined8 *)(param_1 + 0x44) = uVar14;
      *(undefined8 *)(param_1 + 0x40) = uVar13;
      uVar12 = *(undefined8 *)(param_2 + 0x340);
      uVar11 = *(undefined8 *)(param_2 + 0x358);
      uVar10 = *(undefined8 *)(param_2 + 0x350);
      uVar16 = *(undefined8 *)(param_2 + 0x328);
      uVar15 = *(undefined8 *)(param_2 + 800);
      uVar14 = *(undefined8 *)(param_2 + 0x338);
      uVar13 = *(undefined8 *)(param_2 + 0x330);
      *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x348);
      *(undefined8 *)(param_1 + 0x68) = uVar12;
      *(undefined8 *)(param_1 + 0x74) = uVar11;
      *(undefined8 *)(param_1 + 0x70) = uVar10;
      *(undefined8 *)(param_1 + 0x5c) = uVar16;
      *(undefined8 *)(param_1 + 0x58) = uVar15;
      *(undefined8 *)(param_1 + 100) = uVar14;
      *(undefined8 *)(param_1 + 0x60) = uVar13;
      uVar11 = *(undefined8 *)(param_2 + 0x2d8);
      uVar10 = *(undefined8 *)(param_2 + 0x2d0);
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined8 *)(param_1 + 0x34) = uVar11;
      *(undefined8 *)(param_1 + 0x30) = uVar10;
    }
  }
  else if (*(char *)(param_2 + 0x290) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  else {
    uVar12 = *(undefined8 *)(param_2 + 0x2a0);
    uVar11 = *(undefined8 *)(param_2 + 0x2b8);
    uVar10 = *(undefined8 *)(param_2 + 0x2b0);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x2a8);
    *(undefined8 *)(param_1 + 0x18) = uVar12;
    *(undefined8 *)(param_1 + 0x24) = uVar11;
    *(undefined8 *)(param_1 + 0x20) = uVar10;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x2c0);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c8);
    uVar12 = *(undefined8 *)(param_2 + 0x2d0);
    uVar11 = *(undefined8 *)(param_2 + 0x2e8);
    uVar10 = *(undefined8 *)(param_2 + 0x2e0);
    *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x2d8);
    *(undefined8 *)(param_1 + 0x30) = uVar12;
    *(undefined8 *)(param_1 + 0x3c) = uVar11;
    *(undefined8 *)(param_1 + 0x38) = uVar10;
    uVar12 = *(undefined8 *)(param_2 + 0x2f0);
    uVar11 = *(undefined8 *)(param_2 + 0x308);
    uVar10 = *(undefined8 *)(param_2 + 0x300);
    *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x2f8);
    *(undefined8 *)(param_1 + 0x40) = uVar12;
    *(undefined8 *)(param_1 + 0x4c) = uVar11;
    *(undefined8 *)(param_1 + 0x48) = uVar10;
    uVar12 = *(undefined8 *)(param_2 + 0x310);
    uVar11 = *(undefined8 *)(param_2 + 0x328);
    uVar10 = *(undefined8 *)(param_2 + 800);
    *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x318);
    *(undefined8 *)(param_1 + 0x50) = uVar12;
    *(undefined8 *)(param_1 + 0x5c) = uVar11;
    *(undefined8 *)(param_1 + 0x58) = uVar10;
    uVar12 = *(undefined8 *)(param_2 + 0x330);
    uVar11 = *(undefined8 *)(param_2 + 0x348);
    uVar10 = *(undefined8 *)(param_2 + 0x340);
    *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 0x338);
    *(undefined8 *)(param_1 + 0x60) = uVar12;
    *(undefined8 *)(param_1 + 0x6c) = uVar11;
    *(undefined8 *)(param_1 + 0x68) = uVar10;
    uVar10 = *(undefined8 *)(param_2 + 0x350);
    *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_2 + 0x358);
    *(undefined8 *)(param_1 + 0x70) = uVar10;
  }
                    /* try { // try from 0083bc84 to 0083bcd7 has its CatchHandler @ 0083c00c */
  uVar4 = FUN_016deb68(*(undefined8 *)(param_2 + 0x160));
  plVar6 = *(long **)(param_2 + 400);
  uVar10 = *(undefined8 *)(param_2 + 0x160);
  if (plVar6 == (long *)0x0) {
    local_130[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x170) == plVar6) {
    local_130[0] = &local_150;
    (**(code **)(*plVar6 + 0x18))(plVar6,&local_150);
  }
  else {
    local_130[0] = (uint *)(**(code **)(*plVar6 + 0x10))();
  }
  FUN_0084534c(&local_100,uVar4,uVar10,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar7 = *(code **)(*(long *)local_130[0] + 0x20);
LAB_0083bd14:
    (*pcVar7)();
  }
  else if (local_130[0] != (uint *)0x0) {
    pcVar7 = *(code **)(*(long *)local_130[0] + 0x28);
    goto LAB_0083bd14;
  }
  local_150 = (uint)local_100;
  uStack_14c = (undefined4)((ulong)local_100 >> 0x20);
  local_148 = local_f8;
  local_140 = local_f0;
  if (local_c0 == (long *)0x0) {
    local_110 = (uint **)0x0;
  }
  else if (local_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)(*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 0083bd50 to 0083bd7b has its CatchHandler @ 0083bff8 */
    local_110 = (uint **)(**(code **)(*local_c0 + 0x10))();
  }
  lVar1 = local_f0;
  uVar4 = *(undefined4 *)(local_f0 + 0x34);
  if (local_c0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (local_e0 == local_c0) {
    local_80 = local_a0;
    (**(code **)(*local_c0 + 0x18))(local_c0,local_a0);
  }
  else {
                    /* try { // try from 0083bda4 to 0083bdcf has its CatchHandler @ 0083bff4 */
    local_80 = (long *)(**(code **)(*local_c0 + 0x10))();
  }
  FUN_0084534c(local_1a0,uVar4,lVar1,local_a0);
  if (local_a0 == local_80) {
    pcVar7 = *(code **)(*local_80 + 0x20);
LAB_0083be0c:
    (*pcVar7)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar7 = *(code **)(*local_80 + 0x28);
    goto LAB_0083be0c;
  }
  if (local_150 != local_1a0[0]) {
    do {
      local_a0[0] = CONCAT44(local_148,uStack_14c);
                    /* try { // try from 0083be78 to 0083be83 has its CatchHandler @ 0083c020 */
      iVar5 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))((long *)(param_2 + 0x100),local_a0);
      lVar1 = *(long *)(param_2 + 0x1a0) + (long)iVar5 * 0x80;
      lVar8 = *plVar9 + (long)(int)local_a0[0] * 0x60;
      *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar1 + 0x20);
      uVar10 = *(undefined8 *)(lVar1 + 0x30);
      *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar1 + 0x38);
      *(undefined8 *)(lVar8 + 0x20) = uVar10;
      uVar10 = *(undefined8 *)(lVar1 + 0x40);
      *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar1 + 0x48);
      *(undefined8 *)(lVar8 + 0x30) = uVar10;
      uVar10 = *(undefined8 *)(lVar1 + 0x50);
      *(undefined8 *)(lVar8 + 0x48) = *(undefined8 *)(lVar1 + 0x58);
      *(undefined8 *)(lVar8 + 0x40) = uVar10;
      *(undefined8 *)(lVar8 + 0x50) = *(undefined8 *)(lVar1 + 0x60);
      plVar6 = (long *)(*plVar9 + (long)(int)local_a0[0] * 0x60);
      if (((int)plVar6[2] != -1) && (*(int *)(*plVar9 + (long)(int)local_a0[0] * 0x60 + 0x14) != -1)
         ) {
        *plVar6 = local_a0[0];
      }
                    /* try { // try from 0083bf08 to 0083bf43 has its CatchHandler @ 0083c024 */
      local_150 = FUN_016debec(local_140,local_150);
      if (local_150 < *(uint *)(local_140 + 0x34)) {
        local_1a4 = local_150;
        if (local_110 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083bfec to 0083bfef has its CatchHandler @ 0083c01c */
          FUN_0069f780();
        }
        (**(code **)(*local_110 + 0xc))(local_a0,local_110,&local_1a4);
        uStack_14c = (undefined4)local_a0[0];
        local_148 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_150 != local_1a0[0]);
  }
  if (alStack_180 == local_160) {
    pcVar7 = *(code **)(*local_160 + 0x20);
LAB_0083bf50:
    (*pcVar7)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar7 = *(code **)(*local_160 + 0x28);
    goto LAB_0083bf50;
  }
  if (local_130 == local_110) {
    pcVar7 = *(code **)(*local_110 + 8);
LAB_0083bf80:
    (*pcVar7)();
  }
  else if (local_110 != (uint **)0x0) {
    pcVar7 = *(code **)(*local_110 + 10);
    goto LAB_0083bf80;
  }
  if (local_e0 == local_c0) {
    pcVar7 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_0083bfb4;
    pcVar7 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar7)();
LAB_0083bfb4:
  FUN_01910b6c(param_2 + 0xd88);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0083c104  FUN_0083c104  size=1580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083c104(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int *__ptr;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  ulong uVar11;
  long ***ppplVar12;
  long lVar13;
  int *piVar14;
  void *pvVar15;
  int *piVar16;
  int *piVar17;
  undefined8 uVar18;
  void *pvVar19;
  ulong uVar20;
  int *local_2f0;
  int *local_2e8;
  int *local_2e0;
  uint local_2d4;
  uint local_2d0 [8];
  long alStack_2b0 [4];
  long *local_290;
  uint local_280;
  int iStack_27c;
  int local_278;
  long local_270;
  uint *local_260 [4];
  uint **local_240;
  uint local_230;
  int iStack_22c;
  undefined8 local_228;
  long local_220;
  undefined8 uStack_218;
  long ****local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined4 local_1f8;
  long ****local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  void *local_1b8;
  void *local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined8 local_19c;
  undefined8 local_194;
  undefined8 local_188;
  undefined8 uStack_180;
  char local_170;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_01910b30(param_1 + 0xd88);
  if (2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) {
                    /* try { // try from 0083c158 to 0083c16b has its CatchHandler @ 0083c730 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999b50,*(undefined8 *)(PTR_PTR_01999b50 + 8),
                       "Clearing state of vega anchor manager.",0x26);
  }
  if (*(long *)(param_1 + 200) != 0) {
    puVar2 = (undefined8 *)*(void **)(param_1 + 0xc0);
    while (puVar2 != (undefined8 *)0x0) {
      pvVar15 = (void *)*puVar2;
      free(puVar2);
      puVar2 = (undefined8 *)pvVar15;
    }
    lVar9 = *(long *)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    if (lVar9 != 0) {
      lVar13 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xb0) + lVar13 * 8) = 0;
        lVar13 = lVar13 + 1;
      } while (lVar9 != lVar13);
    }
    *(undefined8 *)(param_1 + 200) = 0;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    puVar2 = (undefined8 *)*(void **)(param_1 + 0xe8);
    while (puVar2 != (undefined8 *)0x0) {
      pvVar15 = (void *)puVar2[3];
      pvVar19 = (void *)*puVar2;
      if (pvVar15 != (void *)0x0) {
        puVar2[4] = pvVar15;
        free(pvVar15);
      }
      free(puVar2);
      puVar2 = (undefined8 *)pvVar19;
    }
    lVar9 = *(long *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe8) = 0;
    if (lVar9 != 0) {
      lVar13 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xd8) + lVar13 * 8) = 0;
        lVar13 = lVar13 + 1;
      } while (lVar9 != lVar13);
    }
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
  *(undefined8 *)(param_1 + 0x1c0) = 0xffffffffffffffff;
  local_220 = -1;
  uStack_218 = 0xffffffffffffffff;
  local_228 = 0xffffffffffffffff;
  local_200 = 0;
  local_1f8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  local_1b0 = (void *)0x0;
  uStack_1a8 = 0;
  local_1b8 = (void *)0x0;
  local_1a0 = 1;
  uStack_208 = _UNK_00415c78;
  local_210 = (long ****)_DAT_00415c70;
  uStack_1e8 = _UNK_00415c78;
  local_1f0 = (long ****)_DAT_00415c70;
  local_19c = 0xffffffffffffffff;
  local_194 = 0xffffffffffffffff;
  local_188 = 0;
  uStack_180 = 0;
  local_170 = '\0';
  local_230 = 0;
                    /* try { // try from 0083c250 to 0083c257 has its CatchHandler @ 0083c744 */
  FUN_0083c830(param_1 + 0x1d0,&local_230);
  if (local_170 != '\0') {
    local_170 = '\0';
  }
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  *(undefined8 *)(param_1 + 0xd80) = 0;
  *(undefined8 *)(param_1 + 0xd78) = 0;
  *(undefined1 *)(param_1 + 0x360) = 0;
  local_2f0 = (int *)0x0;
  local_2e8 = (int *)0x0;
  local_2e0 = (int *)0x0;
  uVar6 = *(uint *)(param_1 + 0x13c);
  if (uVar6 != 0) {
                    /* try { // try from 0083c298 to 0083c29b has its CatchHandler @ 0083c740 */
    local_2e8 = (int *)FUN_0068b3fc((ulong)uVar6 << 3);
    local_2e0 = local_2e8 + (ulong)uVar6 * 2;
  }
  local_2f0 = local_2e8;
                    /* try { // try from 0083c2ac to 0083c327 has its CatchHandler @ 0083c764 */
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
  plVar7 = *(long **)(param_1 + 400);
  uVar18 = *(undefined8 *)(param_1 + 0x160);
  if (plVar7 == (long *)0x0) {
    local_260[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar7) {
    local_260[0] = &local_280;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_280);
  }
  else {
    local_260[0] = (uint *)(**(code **)(*plVar7 + 0x10))();
  }
  FUN_0084534c(&local_230,uVar5,uVar18,&local_280);
  if (&local_280 == local_260[0]) {
    pcVar10 = *(code **)(*(long *)local_260[0] + 0x20);
LAB_0083c364:
    (*pcVar10)();
  }
  else if (local_260[0] != (uint *)0x0) {
    pcVar10 = *(code **)(*(long *)local_260[0] + 0x28);
    goto LAB_0083c364;
  }
  local_280 = local_230;
  iStack_27c = iStack_22c;
  local_278 = (int)local_228;
  local_270 = local_220;
  if ((long *****)local_1f0 == (long *****)0x0) {
    local_240 = (uint **)0x0;
  }
  else if (&local_210 == (long *****)local_1f0) {
    local_240 = local_260;
    (*(code *)(*local_1f0)[3])();
  }
  else {
                    /* try { // try from 0083c3a0 to 0083c3cb has its CatchHandler @ 0083c73c */
    local_240 = (uint **)(*(code *)(*local_1f0)[2])();
  }
  lVar9 = local_220;
  uVar5 = *(undefined4 *)(local_220 + 0x34);
  if ((long *****)local_1f0 == (long *****)0x0) {
    local_80 = (long *)0x0;
  }
  else if (&local_210 == (long *****)local_1f0) {
    local_80 = local_a0;
    (*(code *)(*local_1f0)[3])(local_1f0,local_a0);
  }
  else {
                    /* try { // try from 0083c3f4 to 0083c41f has its CatchHandler @ 0083c738 */
    local_80 = (long *)(*(code *)(*local_1f0)[2])();
  }
  FUN_0084534c(local_2d0,uVar5,lVar9,local_a0);
  if (local_a0 == local_80) {
    pcVar10 = *(code **)(*local_80 + 0x20);
LAB_0083c45c:
    (*pcVar10)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar10 = *(code **)(*local_80 + 0x28);
    goto LAB_0083c45c;
  }
  if (local_280 != local_2d0[0]) {
    do {
      iVar4 = local_278;
      iVar3 = iStack_27c;
      piVar16 = local_2e8;
      piVar17 = local_2f0;
      if (local_2e8 == local_2e0) {
        uVar20 = (long)local_2e8 - (long)local_2f0 >> 3;
        uVar8 = uVar20 + 1;
        if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 0083c718 to 0083c72b has its CatchHandler @ 0083c770 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_2f0);
        }
        uVar11 = (long)local_2e8 - (long)local_2f0 >> 2;
        if (uVar8 <= uVar11) {
          uVar8 = uVar11;
        }
        if (0xffffffffffffffe < uVar20) {
          uVar8 = 0x1fffffffffffffff;
        }
        if (uVar8 == 0) {
          lVar9 = 0;
        }
        else {
          if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0083c51c to 0083c51f has its CatchHandler @ 0083c768 */
          lVar9 = FUN_0068b3fc(uVar8 << 3);
        }
        local_2e8 = (int *)(lVar9 + uVar20 * 8);
        *local_2e8 = iVar3;
        local_2e8[1] = iVar4;
        piVar14 = local_2e8;
        __ptr = piVar16;
        while (piVar16 != piVar17) {
          piVar16 = piVar16 + -2;
          piVar14 = piVar14 + -2;
          *(undefined8 *)piVar14 = *(undefined8 *)piVar16;
          piVar16[0] = -1;
          piVar16[1] = -1;
          __ptr = local_2f0;
        }
        local_2e0 = (int *)(lVar9 + uVar8 * 8);
        local_2e8 = local_2e8 + 2;
        local_2f0 = piVar14;
        if (__ptr != (int *)0x0) {
          free(__ptr);
        }
      }
      else {
        *local_2e8 = iStack_27c;
        local_2e8[1] = local_278;
        local_2e8 = local_2e8 + 2;
      }
                    /* try { // try from 0083c57c to 0083c5bb has its CatchHandler @ 0083c77c */
      local_280 = FUN_016debec(local_270,local_280);
      if (local_280 < *(uint *)(local_270 + 0x34)) {
        local_2d4 = local_280;
        if (local_240 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083c714 to 0083c717 has its CatchHandler @ 0083c76c */
          FUN_0069f780();
        }
        (**(code **)(*local_240 + 0xc))(local_a0,local_240,&local_2d4);
        iStack_27c = (int)local_a0[0];
        local_278 = (int)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_280 != local_2d0[0]);
  }
  if (alStack_2b0 == local_290) {
    pcVar10 = *(code **)(*local_290 + 0x20);
LAB_0083c5c8:
    (*pcVar10)();
  }
  else if (local_290 != (long *)0x0) {
    pcVar10 = *(code **)(*local_290 + 0x28);
    goto LAB_0083c5c8;
  }
  if (local_260 == local_240) {
    pcVar10 = *(code **)(*local_240 + 8);
LAB_0083c5f8:
    (*pcVar10)();
  }
  else if (local_240 != (uint **)0x0) {
    pcVar10 = *(code **)(*local_240 + 10);
    goto LAB_0083c5f8;
  }
  if (&local_210 == (long *****)local_1f0) {
    ppplVar12 = (long ***)(*local_1f0)[4];
  }
  else {
    if ((long *****)local_1f0 == (long *****)0x0) goto LAB_0083c62c;
    ppplVar12 = (long ***)(*local_1f0)[5];
  }
  (*(code *)ppplVar12)();
LAB_0083c62c:
  piVar16 = local_2e8;
  if (local_2f0 != local_2e8) {
    plVar7 = (long *)(param_1 + 0x100);
    piVar17 = local_2f0;
    do {
                    /* try { // try from 0083c654 to 0083c6c3 has its CatchHandler @ 0083c774 */
      uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,piVar17);
      uVar6 = (uint)uVar8;
      if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_1 + 0x13c))) &&
          ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
           != 0)) && (*(int *)(*(long *)(param_1 + 0x140) + (long)*piVar17 * 4) == piVar17[1])) {
        uVar5 = (**(code **)(*plVar7 + 0x30))(plVar7,piVar17);
        (**(code **)(*plVar7 + 0x18))(plVar7,uVar5);
      }
      piVar17 = piVar17 + 2;
    } while (piVar16 != piVar17);
  }
  if (local_2f0 != (int *)0x0) {
    local_2e8 = local_2f0;
    free(local_2f0);
  }
  FUN_01910b6c(param_1 + 0xd88);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0083c830  FUN_0083c830  size=676

undefined8 * FUN_0083c830(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  param_2[2] = 0xffffffffffffffff;
  param_1[3] = param_2[3];
  uVar2 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar2;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  uVar2 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = *(undefined4 *)((long)param_2 + 100);
  *(undefined4 *)((long)param_2 + 100) = *(undefined4 *)((long)param_1 + 100);
  *(undefined4 *)((long)param_1 + 100) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(param_1 + 0xd);
  *(undefined4 *)(param_1 + 0xd) = uVar3;
  uVar3 = *(undefined4 *)((long)param_2 + 0x6c);
  *(undefined4 *)((long)param_2 + 0x6c) = *(undefined4 *)((long)param_1 + 0x6c);
  *(undefined4 *)((long)param_1 + 0x6c) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0xe) = uVar3;
  uVar3 = *(undefined4 *)((long)param_2 + 0x74);
  *(undefined4 *)((long)param_2 + 0x74) = *(undefined4 *)((long)param_1 + 0x74);
  *(undefined4 *)((long)param_1 + 0x74) = uVar3;
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = __ptr;
    free(__ptr);
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  uVar2 = param_2[0x12];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  param_1[0x12] = uVar2;
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  uVar2 = param_2[0x15];
  *(undefined8 *)((long)param_2 + 0x9c) = 0xffffffffffffffff;
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar2;
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(char *)(param_2 + 0x18) != '\0') {
      uVar2 = param_2[0x1a];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar2;
      uVar2 = param_2[0x1c];
      param_1[0x1d] = param_2[0x1d];
      param_1[0x1c] = uVar2;
      uVar2 = param_2[0x1e];
      *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
      param_1[0x1e] = uVar2;
      uVar5 = param_2[0x26];
      uVar4 = param_2[0x29];
      uVar2 = param_2[0x28];
      uVar9 = param_2[0x23];
      uVar8 = param_2[0x22];
      uVar7 = param_2[0x25];
      uVar6 = param_2[0x24];
      param_1[0x27] = param_2[0x27];
      param_1[0x26] = uVar5;
      param_1[0x29] = uVar4;
      param_1[0x28] = uVar2;
      param_1[0x23] = uVar9;
      param_1[0x22] = uVar8;
      param_1[0x25] = uVar7;
      param_1[0x24] = uVar6;
      uVar5 = param_2[0x2e];
      uVar4 = param_2[0x31];
      uVar2 = param_2[0x30];
      uVar9 = param_2[0x2b];
      uVar8 = param_2[0x2a];
      uVar7 = param_2[0x2d];
      uVar6 = param_2[0x2c];
      param_1[0x2f] = param_2[0x2f];
      param_1[0x2e] = uVar5;
      param_1[0x31] = uVar4;
      param_1[0x30] = uVar2;
      param_1[0x2b] = uVar9;
      param_1[0x2a] = uVar8;
      param_1[0x2d] = uVar7;
      param_1[0x2c] = uVar6;
      uVar4 = param_2[0x21];
      uVar2 = param_2[0x20];
      *(undefined1 *)(param_1 + 0x18) = 1;
      param_1[0x21] = uVar4;
      param_1[0x20] = uVar2;
    }
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else if (*(char *)(param_2 + 0x18) == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else {
    uVar2 = param_2[0x1a];
    uVar5 = param_1[0x21];
    uVar4 = param_1[0x20];
    param_1[0x1b] = param_2[0x1b];
    param_1[0x1a] = uVar2;
    uVar2 = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar2;
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)((long)param_1 + 0xf4) = *(undefined4 *)((long)param_2 + 0xf4);
    *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
    uVar2 = param_2[0x20];
    param_1[0x21] = param_2[0x21];
    param_1[0x20] = uVar2;
    param_2[0x21] = uVar5;
    param_2[0x20] = uVar4;
    uVar2 = param_2[0x22];
    uVar5 = param_1[0x23];
    uVar4 = param_1[0x22];
    param_1[0x23] = param_2[0x23];
    param_1[0x22] = uVar2;
    param_2[0x23] = uVar5;
    param_2[0x22] = uVar4;
    uVar2 = param_2[0x24];
    uVar5 = param_1[0x25];
    uVar4 = param_1[0x24];
    param_1[0x25] = param_2[0x25];
    param_1[0x24] = uVar2;
    param_2[0x25] = uVar5;
    param_2[0x24] = uVar4;
    uVar2 = param_2[0x26];
    uVar5 = param_1[0x27];
    uVar4 = param_1[0x26];
    param_1[0x27] = param_2[0x27];
    param_1[0x26] = uVar2;
    param_2[0x27] = uVar5;
    param_2[0x26] = uVar4;
    uVar2 = param_2[0x28];
    uVar5 = param_1[0x29];
    uVar4 = param_1[0x28];
    param_1[0x29] = param_2[0x29];
    param_1[0x28] = uVar2;
    param_2[0x29] = uVar5;
    param_2[0x28] = uVar4;
    uVar2 = param_2[0x2a];
    uVar5 = param_1[0x2b];
    uVar4 = param_1[0x2a];
    param_1[0x2b] = param_2[0x2b];
    param_1[0x2a] = uVar2;
    param_2[0x2b] = uVar5;
    param_2[0x2a] = uVar4;
    uVar2 = param_2[0x2c];
    uVar5 = param_1[0x2d];
    uVar4 = param_1[0x2c];
    param_1[0x2d] = param_2[0x2d];
    param_1[0x2c] = uVar2;
    param_2[0x2d] = uVar5;
    param_2[0x2c] = uVar4;
    uVar2 = param_2[0x2e];
    uVar5 = param_1[0x2f];
    uVar4 = param_1[0x2e];
    param_1[0x2f] = param_2[0x2f];
    param_1[0x2e] = uVar2;
    param_2[0x2f] = uVar5;
    param_2[0x2e] = uVar4;
    uVar2 = param_2[0x30];
    uVar5 = param_1[0x31];
    uVar4 = param_1[0x30];
    param_1[0x31] = param_2[0x31];
    param_1[0x30] = uVar2;
    param_2[0x31] = uVar5;
    param_2[0x30] = uVar4;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 0x18) = 0;
  }
  return param_1;
}


// ==== 0083cad4  FUN_0083cad4  size=56

void FUN_0083cad4(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0xd88);
                    /* try { // try from 0083caf4 to 0083cafb has its CatchHandler @ 0083cb0c */
  FUN_0083cb20(param_1 + 0x1d0,param_2);
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


// ==== 0083cb20  FUN_0083cb20  size=484

undefined8 * FUN_0083cb20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
  param_1[3] = param_2[3];
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  uVar1 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar1;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((long)param_1 + 100) = *(undefined4 *)((long)param_2 + 100);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)((long)param_1 + 0x6c) = *(undefined4 *)((long)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)((long)param_2 + 0x74);
  if (param_1 != param_2) {
    FUN_00731940(param_1 + 0xf,param_2[0xf],param_2[0x10]);
  }
  uVar1 = param_2[0x12];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  param_1[0x12] = uVar1;
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  uVar1 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar1;
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(char *)(param_2 + 0x18) != '\0') {
      uVar1 = param_2[0x1a];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar1;
      uVar1 = param_2[0x1c];
      param_1[0x1d] = param_2[0x1d];
      param_1[0x1c] = uVar1;
      uVar1 = param_2[0x1e];
      *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
      param_1[0x1e] = uVar1;
      uVar3 = param_2[0x26];
      uVar2 = param_2[0x29];
      uVar1 = param_2[0x28];
      uVar7 = param_2[0x23];
      uVar6 = param_2[0x22];
      uVar5 = param_2[0x25];
      uVar4 = param_2[0x24];
      param_1[0x27] = param_2[0x27];
      param_1[0x26] = uVar3;
      param_1[0x29] = uVar2;
      param_1[0x28] = uVar1;
      param_1[0x23] = uVar7;
      param_1[0x22] = uVar6;
      param_1[0x25] = uVar5;
      param_1[0x24] = uVar4;
      uVar3 = param_2[0x2e];
      uVar2 = param_2[0x31];
      uVar1 = param_2[0x30];
      uVar7 = param_2[0x2b];
      uVar6 = param_2[0x2a];
      uVar5 = param_2[0x2d];
      uVar4 = param_2[0x2c];
      param_1[0x2f] = param_2[0x2f];
      param_1[0x2e] = uVar3;
      param_1[0x31] = uVar2;
      param_1[0x30] = uVar1;
      param_1[0x2b] = uVar7;
      param_1[0x2a] = uVar6;
      param_1[0x2d] = uVar5;
      param_1[0x2c] = uVar4;
      uVar2 = param_2[0x21];
      uVar1 = param_2[0x20];
      *(undefined1 *)(param_1 + 0x18) = 1;
      param_1[0x21] = uVar2;
      param_1[0x20] = uVar1;
      return param_1;
    }
  }
  else {
    if (*(char *)(param_2 + 0x18) == '\0') {
      *(undefined1 *)(param_1 + 0x18) = 0;
      return param_1;
    }
    uVar1 = param_2[0x1a];
    param_1[0x1b] = param_2[0x1b];
    param_1[0x1a] = uVar1;
    uVar1 = param_2[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar1;
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)((long)param_1 + 0xf4) = *(undefined4 *)((long)param_2 + 0xf4);
    *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
    uVar1 = param_2[0x20];
    param_1[0x21] = param_2[0x21];
    param_1[0x20] = uVar1;
    uVar1 = param_2[0x22];
    param_1[0x23] = param_2[0x23];
    param_1[0x22] = uVar1;
    uVar1 = param_2[0x24];
    param_1[0x25] = param_2[0x25];
    param_1[0x24] = uVar1;
    uVar1 = param_2[0x26];
    param_1[0x27] = param_2[0x27];
    param_1[0x26] = uVar1;
    uVar1 = param_2[0x28];
    param_1[0x29] = param_2[0x29];
    param_1[0x28] = uVar1;
    uVar1 = param_2[0x2a];
    param_1[0x2b] = param_2[0x2b];
    param_1[0x2a] = uVar1;
    uVar1 = param_2[0x2c];
    param_1[0x2d] = param_2[0x2d];
    param_1[0x2c] = uVar1;
    uVar1 = param_2[0x2e];
    param_1[0x2f] = param_2[0x2f];
    param_1[0x2e] = uVar1;
    uVar1 = param_2[0x30];
    param_1[0x31] = param_2[0x31];
    param_1[0x30] = uVar1;
  }
  return param_1;
}


// ==== 0083cd04  FUN_0083cd04  size=172

void FUN_0083cd04(long param_1,byte param_2)

{
  undefined *puVar1;
  
  FUN_01910b30(param_1 + 0xd88);
  puVar1 = PTR_PTR_01999b50;
                    /* try { // try from 0083cd4c to 0083cd5f has its CatchHandler @ 0083cdb4 */
  if (((2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) &&
      (((*(char *)(param_1 + 0x360) == '\0' || ((param_2 & 1) != 0)) ||
       (thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999b50,*(undefined8 *)(PTR_PTR_01999b50 + 8),
                           "isRelocalizing transitions true -> false",0x28),
       2 < (*(uint *)(puVar1 + 0x10) & 0xf))))) &&
     ((*(char *)(param_1 + 0x360) == '\0' && ((param_2 & 1) != 0)))) {
                    /* try { // try from 0083cd80 to 0083cd93 has its CatchHandler @ 0083cdb0 */
    thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                       "isRelocalizing transitions false -> true",0x28);
  }
  *(byte *)(param_1 + 0x360) = param_2 & 1;
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


// ==== 0083cdc8  FUN_0083cdc8  size=3640

void FUN_0083cdc8(long param_1,long *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  ulong *__ptr;
  undefined *puVar7;
  undefined8 uVar8;
  ulong *puVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  char **ppcVar16;
  code *pcVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 uVar26;
  long lVar27;
  ulong uVar28;
  undefined2 uVar29;
  undefined8 uVar30;
  undefined8 local_210;
  ulong *local_208;
  ulong *local_200;
  ulong *local_1f8;
  char *local_1f0;
  ulong local_1e8;
  char *local_1e0;
  ulong uStack_1d8;
  char **local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  char ***local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulong local_190;
  ulong uStack_188;
  uint local_180;
  undefined4 uStack_17c;
  ulong *local_170 [4];
  ulong **local_150;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  uint local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  long local_110;
  long alStack_100 [4];
  long *local_e0;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  long local_c0;
  uint *local_b0 [4];
  uint **local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  FUN_01910b30(param_1 + 0xd88);
  uVar13 = *(uint *)(param_1 + 0x13c);
  uVar25 = (ulong)uVar13;
  if (*(uint *)((long)param_2 + 0x3c) != uVar13) {
    local_1f0 = "map.getAnchorCapacity()";
    local_1e0 = "anchorSharedMemoryState_.capacity()";
                    /* try { // try from 0083dbbc to 0083dbd7 has its CatchHandler @ 0083dda4 */
    local_1e8 = (ulong)*(uint *)((long)param_2 + 0x3c);
    uStack_1d8 = uVar25;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("map.getAnchorCapacity() == anchorSharedMemoryState_.capacity()",&local_1f0,
                 "Anchor SoA and Anchor Cache SoA must be the same size.",0x36);
  }
  if (*(char *)(param_1 + 0x360) != '\0') goto LAB_0083db44;
  local_208 = (ulong *)0x0;
  local_200 = (ulong *)0x0;
  local_1f8 = (ulong *)0x0;
  if (uVar13 != 0) {
                    /* try { // try from 0083ce34 to 0083ce37 has its CatchHandler @ 0083dc2c */
    local_200 = (ulong *)FUN_0068b3fc(uVar25 << 3);
    local_1f8 = local_200 + uVar25;
  }
  local_208 = local_200;
                    /* try { // try from 0083ce48 to 0083ce9b has its CatchHandler @ 0083dc3c */
  uVar11 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
  plVar14 = *(long **)(param_1 + 400);
  uVar26 = *(undefined8 *)(param_1 + 0x160);
  if (plVar14 == (long *)0x0) {
    local_b0[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar14) {
    local_b0[0] = &local_d0;
    (**(code **)(*plVar14 + 0x18))(plVar14,&local_d0);
  }
  else {
    local_b0[0] = (uint *)(**(code **)(*plVar14 + 0x10))();
  }
  FUN_0084534c(&local_1f0,uVar11,uVar26,&local_d0);
  if (&local_d0 == local_b0[0]) {
    pcVar17 = *(code **)(*(long *)local_b0[0] + 0x20);
LAB_0083ced8:
    (*pcVar17)();
  }
  else if (local_b0[0] != (uint *)0x0) {
    pcVar17 = *(code **)(*(long *)local_b0[0] + 0x28);
    goto LAB_0083ced8;
  }
  local_d0 = (uint)local_1f0;
  uStack_cc = (undefined4)((ulong)local_1f0 >> 0x20);
  local_c8 = (undefined4)local_1e8;
  local_c0 = (long)local_1e0;
  if (local_1b0 == (char ***)0x0) {
    local_90 = (uint **)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_90 = local_b0;
    (*(code *)(*local_1b0)[3])();
  }
  else {
                    /* try { // try from 0083cf14 to 0083cf3f has its CatchHandler @ 0083dc1c */
    local_90 = (uint **)(*(code *)(*local_1b0)[2])();
  }
  pcVar10 = local_1e0;
  uVar11 = *(undefined4 *)((long)local_1e0 + 0x34);
  if (local_1b0 == (char ***)0x0) {
    local_170[0] = (ulong *)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_170[0] = &local_190;
    (*(code *)(*local_1b0)[3])(local_1b0,&local_190);
  }
  else {
                    /* try { // try from 0083cf68 to 0083cf93 has its CatchHandler @ 0083dc18 */
    local_170[0] = (ulong *)(*(code *)(*local_1b0)[2])();
  }
  FUN_0084534c(&local_120,uVar11,pcVar10,&local_190);
  if (&local_190 == local_170[0]) {
    pcVar17 = *(code **)(*local_170[0] + 0x20);
LAB_0083cfd4:
    (*pcVar17)();
  }
  else if (local_170[0] != (ulong *)0x0) {
    pcVar17 = *(code **)(*local_170[0] + 0x28);
    goto LAB_0083cfd4;
  }
  puVar7 = PTR_PTR_01999b50;
  plVar14 = (long *)(param_1 + 0x100);
  if (local_d0 != local_120) {
    do {
      local_190 = CONCAT44(local_c8,uStack_cc);
                    /* try { // try from 0083d05c to 0083d087 has its CatchHandler @ 0083dd10 */
      iVar12 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_190);
      lVar27 = *(long *)(param_1 + 0x1a0);
      piVar1 = (int *)(lVar27 + (long)iVar12 * 0x80);
      uVar25 = (**(code **)(*param_2 + 0x30))(param_2,piVar1);
      uVar13 = (uint)uVar25;
      if (((((int)uVar13 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar13)) ||
          ((*(ulong *)(param_2[4] + (ulong)(uVar13 >> 6) * 8) >> (uVar25 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_2[8] + (long)*piVar1 * 4) != *(int *)(lVar27 + (long)iVar12 * 0x80 + 4))) {
        if ((puVar7[0x10] & 0xe) != 0) {
                    /* try { // try from 0083d0dc to 0083d10b has its CatchHandler @ 0083dcf4 */
          iVar12 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_190);
          lVar27 = *(long *)(param_1 + 0x1a0) + (long)iVar12 * 0x80;
          FUN_0077ab20(puVar7,2,"Anchor {} is no longer in the map! Removing from anchor manager.",
                       0x40,*(undefined8 *)(lVar27 + 8),*(undefined8 *)(lVar27 + 0x10));
        }
        puVar18 = local_200;
        puVar9 = local_208;
        if (local_200 == local_1f8) {
          uVar28 = (long)local_200 - (long)local_208 >> 3;
          uVar25 = uVar28 + 1;
          if (uVar25 >> 0x3d != 0) {
                    /* try { // try from 0083dbe4 to 0083dbf7 has its CatchHandler @ 0083dcd8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_208);
          }
          uVar23 = (long)local_200 - (long)local_208 >> 2;
          if (uVar25 <= uVar23) {
            uVar25 = uVar23;
          }
          if (0xffffffffffffffe < uVar28) {
            uVar25 = 0x1fffffffffffffff;
          }
          if (uVar25 == 0) {
            lVar27 = 0;
          }
          else {
            if (uVar25 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 0083d168 to 0083d16b has its CatchHandler @ 0083dccc */
            lVar27 = FUN_0068b3fc(uVar25 << 3);
          }
          puVar20 = (ulong *)(lVar27 + uVar28 * 8);
          local_200 = puVar20 + 1;
          *puVar20 = local_190;
          __ptr = puVar18;
          while (puVar18 != puVar9) {
            puVar18 = puVar18 + -1;
            puVar20 = puVar20 + -1;
            *puVar20 = *puVar18;
            *puVar18 = 0xffffffffffffffff;
            __ptr = local_208;
          }
          local_1f8 = (ulong *)(lVar27 + uVar25 * 8);
          local_208 = puVar20;
          if (__ptr != (ulong *)0x0) {
            free(__ptr);
          }
        }
        else {
          *local_200 = local_190;
          local_200 = local_200 + 1;
        }
      }
                    /* try { // try from 0083d1c8 to 0083d203 has its CatchHandler @ 0083dd0c */
      local_d0 = FUN_016debec(local_c0,local_d0);
      if (local_d0 < *(uint *)(local_c0 + 0x34)) {
        local_210 = CONCAT44(local_210._4_4_,local_d0);
        if (local_90 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083dbd8 to 0083dbdb has its CatchHandler @ 0083dcd4 */
          FUN_0069f780();
        }
        (**(code **)(*local_90 + 0xc))(&local_190,local_90,&local_210);
        uStack_cc = (undefined4)local_190;
        local_c8 = (undefined4)(local_190 >> 0x20);
      }
    } while (local_d0 != local_120);
  }
  if (alStack_100 == local_e0) {
    pcVar17 = *(code **)(*local_e0 + 0x20);
LAB_0083d210:
    (*pcVar17)();
  }
  else if (local_e0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_e0 + 0x28);
    goto LAB_0083d210;
  }
  if (local_b0 == local_90) {
    pcVar17 = *(code **)(*local_90 + 8);
LAB_0083d240:
    (*pcVar17)();
  }
  else if (local_90 != (uint **)0x0) {
    pcVar17 = *(code **)(*local_90 + 10);
    goto LAB_0083d240;
  }
  if (&local_1d0 == local_1b0) {
    pcVar17 = (code *)(*local_1b0)[4];
LAB_0083d270:
    (*pcVar17)();
  }
  else if (local_1b0 != (char ***)0x0) {
    pcVar17 = (code *)(*local_1b0)[5];
    goto LAB_0083d270;
  }
  puVar9 = local_200;
  for (puVar18 = local_208; puVar18 != puVar9; puVar18 = puVar18 + 1) {
                    /* try { // try from 0083d280 to 0083d28b has its CatchHandler @ 0083dcf8 */
    FUN_0083de94(param_1,puVar18);
  }
                    /* try { // try from 0083d29c to 0083d2ef has its CatchHandler @ 0083dc34 */
  uVar11 = FUN_016deb68(param_2[0xc]);
  plVar15 = (long *)param_2[0x12];
  lVar27 = param_2[0xc];
  if (plVar15 == (long *)0x0) {
    local_b0[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar15) {
    local_b0[0] = &local_d0;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_d0);
  }
  else {
    local_b0[0] = (uint *)(**(code **)(*plVar15 + 0x10))();
  }
  FUN_007da144(&local_1f0,uVar11,lVar27,&local_d0);
  if (&local_d0 == local_b0[0]) {
    pcVar17 = *(code **)(*(long *)local_b0[0] + 0x20);
LAB_0083d32c:
    (*pcVar17)();
  }
  else if (local_b0[0] != (uint *)0x0) {
    pcVar17 = *(code **)(*(long *)local_b0[0] + 0x28);
    goto LAB_0083d32c;
  }
  local_d0 = (uint)local_1f0;
  uStack_cc = (undefined4)((ulong)local_1f0 >> 0x20);
  local_c8 = (undefined4)local_1e8;
  local_c0 = (long)local_1e0;
  if (local_1b0 == (char ***)0x0) {
    local_90 = (uint **)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_90 = local_b0;
    (*(code *)(*local_1b0)[3])();
  }
  else {
                    /* try { // try from 0083d368 to 0083d393 has its CatchHandler @ 0083dc14 */
    local_90 = (uint **)(*(code *)(*local_1b0)[2])();
  }
  pcVar10 = local_1e0;
  uVar11 = *(undefined4 *)((long)local_1e0 + 0x34);
  if (local_1b0 == (char ***)0x0) {
    local_170[0] = (ulong *)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_170[0] = &local_190;
    (*(code *)(*local_1b0)[3])(local_1b0,&local_190);
  }
  else {
                    /* try { // try from 0083d3bc to 0083d3e7 has its CatchHandler @ 0083dc10 */
    local_170[0] = (ulong *)(*(code *)(*local_1b0)[2])();
  }
  FUN_007da144(&local_120,uVar11,pcVar10,&local_190);
  if (&local_190 == local_170[0]) {
    pcVar17 = *(code **)(*local_170[0] + 0x20);
LAB_0083d424:
    (*pcVar17)();
  }
  else if (local_170[0] != (ulong *)0x0) {
    pcVar17 = *(code **)(*local_170[0] + 0x28);
    goto LAB_0083d424;
  }
  if (local_d0 != local_120) {
    uVar26 = local_140;
    do {
      local_210 = CONCAT44(local_c8,uStack_cc);
                    /* try { // try from 0083d488 to 0083d493 has its CatchHandler @ 0083dcf0 */
      iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_210);
      uVar8 = local_210;
      uVar23 = *(ulong *)(param_1 + 0xb8);
      puVar18 = (ulong *)(param_2[0x14] + (long)iVar12 * 0xd0);
      uVar25 = *puVar18;
      uVar28 = puVar18[1];
      if (uVar23 != 0) {
        uVar30 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar23 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar23 >> 8)),POPCOUNT((char)uVar23))))))));
        uVar29 = NEON_uaddlv(uVar30,1);
        uVar24 = CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar29) & 0xffffffff;
        uVar19 = uVar28 ^ uVar25;
        if (uVar24 < 2) {
          uVar21 = uVar23 - 1 & uVar19;
        }
        else {
          uVar21 = uVar19;
          if (uVar23 <= uVar19) {
            uVar21 = 0;
            if (uVar23 != 0) {
              uVar21 = uVar19 / uVar23;
            }
            uVar21 = uVar19 - uVar21 * uVar23;
          }
        }
        plVar15 = *(long **)(*(long *)(param_1 + 0xb0) + uVar21 * 8);
        if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
          if (uVar24 < 2) {
            do {
              if (plVar15[1] == uVar19) {
                if ((plVar15[2] == uVar25) && (plVar15[3] == uVar28)) goto LAB_0083d6e0;
              }
              else if ((plVar15[1] & uVar23 - 1) != uVar21) break;
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
          else {
            do {
              uVar24 = plVar15[1];
              if (uVar24 == uVar19) {
                if ((plVar15[2] == uVar25) && (plVar15[3] == uVar28)) goto LAB_0083d6e0;
              }
              else {
                if (uVar23 <= uVar24) {
                  uVar5 = 0;
                  if (uVar23 != 0) {
                    uVar5 = uVar24 / uVar23;
                  }
                  uVar24 = uVar24 - uVar5 * uVar23;
                }
                if (uVar24 != uVar21) break;
              }
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
        }
      }
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
                    /* try { // try from 0083d5b0 to 0083d5bb has its CatchHandler @ 0083dce4 */
      iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_210);
      uVar3 = *(undefined1 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0xc0);
                    /* try { // try from 0083d5d4 to 0083d5df has its CatchHandler @ 0083dce0 */
      iVar12 = (**(code **)(*param_2 + 0x30))(param_2,&local_210);
      if (*(long *)(param_1 + 0x108) == *(long *)(param_1 + 0x110)) {
        local_140 = 0;
                    /* try { // try from 0083db88 to 0083dba3 has its CatchHandler @ 0083ddb8 */
                    /* WARNING: Subroutine does not return */
        FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
                     *(undefined4 *)(param_1 + 0x13c));
      }
      uVar13 = *(uint *)(*(long *)(param_1 + 0x110) + -4);
      if ((ulong)(uVar13 + 1) == *(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x108) >> 2) {
        iVar22 = 0x40 - *(int *)(param_1 + 0x138);
      }
      else {
        iVar22 = 0x40;
      }
      uVar19 = *(ulong *)(*(long *)(param_1 + 0x120) + (ulong)uVar13 * 8);
      uVar4 = *(undefined1 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0xc1);
      uVar23 = ~uVar19;
      uVar23 = (uVar23 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar23 & 0x5555555555555555) << 1;
      uVar23 = (uVar23 & 0xcccccccccccccccc) >> 2 | (uVar23 & 0x3333333333333333) << 2;
      uVar23 = (uVar23 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar23 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar23 = (uVar23 & 0xff00ff00ff00ff00) >> 8 | (uVar23 & 0xff00ff00ff00ff) << 8;
      uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
      uVar23 = LZCOUNT(uVar23 >> 0x20 | uVar23 << 0x20);
      uVar19 = 1L << (uVar23 & 0x3f) | uVar19;
      uVar26 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar29 = NEON_uaddlv(uVar26,1);
      *(ulong *)(*(long *)(param_1 + 0x120) + (ulong)uVar13 * 8) = uVar19;
      if (iVar22 == (int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar29)) {
        *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x110) + -4;
      }
      uVar13 = (int)uVar23 + uVar13 * 0x40;
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x1a0) + (ulong)uVar13 * 0x80);
      *puVar2 = uVar8;
      puVar2[1] = uVar25;
      puVar2[2] = uVar28;
      puVar2[4] = 0xffffffffffffffff;
      puVar2[7] = uStack_130;
      puVar2[6] = local_138;
      puVar2[8] = local_128;
      puVar2[9] = 0x3ff0000000000000;
      *(undefined1 *)(puVar2 + 0xe) = uVar3;
      *(undefined1 *)((long)puVar2 + 0x71) = uVar4;
      puVar2[0xc] = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      if (uVar13 != 0xffffffff) {
        uStack_17c = *(undefined4 *)(*(long *)(param_1 + 0x140) + (long)(int)uVar13 * 4);
                    /* try { // try from 0083d6cc to 0083d6db has its CatchHandler @ 0083dcdc */
        local_190 = uVar25;
        uStack_188 = uVar28;
        local_180 = uVar13;
        FUN_00845b98(param_1 + 0xb0,&local_190,&local_190);
      }
      uVar26 = 0;
LAB_0083d6e0:
                    /* try { // try from 0083d6e8 to 0083d723 has its CatchHandler @ 0083dd00 */
      local_d0 = FUN_016debec(local_c0,local_d0);
      local_140 = uVar26;
      if (local_d0 < *(uint *)(local_c0 + 0x34)) {
        local_210 = CONCAT44(local_210._4_4_,local_d0);
        if (local_90 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083dbe0 to 0083dbe3 has its CatchHandler @ 0083dcd0 */
          FUN_0069f780();
        }
        (**(code **)(*local_90 + 0xc))(&local_190,local_90,&local_210);
        uStack_cc = (undefined4)local_190;
        local_c8 = (undefined4)(local_190 >> 0x20);
      }
    } while (local_d0 != local_120);
  }
  if (alStack_100 == local_e0) {
    pcVar17 = *(code **)(*local_e0 + 0x20);
LAB_0083d75c:
    (*pcVar17)();
  }
  else if (local_e0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_e0 + 0x28);
    goto LAB_0083d75c;
  }
  if (local_b0 == local_90) {
    pcVar17 = *(code **)(*local_90 + 8);
LAB_0083d78c:
    (*pcVar17)();
  }
  else if (local_90 != (uint **)0x0) {
    pcVar17 = *(code **)(*local_90 + 10);
    goto LAB_0083d78c;
  }
  if (&local_1d0 == local_1b0) {
    pcVar17 = (code *)(*local_1b0)[4];
LAB_0083d7bc:
    (*pcVar17)();
  }
  else if (local_1b0 != (char ***)0x0) {
    pcVar17 = (code *)(*local_1b0)[5];
    goto LAB_0083d7bc;
  }
                    /* try { // try from 0083d7d0 to 0083d7d3 has its CatchHandler @ 0083dc2c */
  uVar25 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,param_1 + 0x26c);
  uVar13 = (uint)uVar25;
  if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)((long)param_2 + 0x21c))) &&
      ((*(ulong *)(param_2[0x40] + (ulong)(uVar13 >> 6) * 8) >> (uVar25 & 0x3f) & 1) != 0)) &&
     (*(int *)(param_2[0x44] + (long)*(int *)(param_1 + 0x26c) * 4) == *(int *)(param_1 + 0x270))) {
                    /* try { // try from 0083d818 to 0083d86b has its CatchHandler @ 0083dc08 */
    uVar11 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
    plVar15 = *(long **)(param_1 + 400);
    uVar26 = *(undefined8 *)(param_1 + 0x160);
    if (plVar15 == (long *)0x0) {
      local_1d0 = (char **)0x0;
    }
    else if ((long *)(param_1 + 0x170) == plVar15) {
      local_1d0 = &local_1f0;
      (**(code **)(*plVar15 + 0x18))(plVar15,&local_1f0);
    }
    else {
      local_1d0 = (char **)(**(code **)(*plVar15 + 0x10))();
    }
    FUN_0084534c(&local_d0,uVar11,uVar26,&local_1f0);
    if (&local_1f0 == local_1d0) {
      pcVar17 = *(code **)(*local_1d0 + 0x20);
LAB_0083d8a8:
      (*pcVar17)();
    }
    else if (local_1d0 != (char **)0x0) {
      pcVar17 = *(code **)(*local_1d0 + 0x28);
      goto LAB_0083d8a8;
    }
    local_120 = local_d0;
    uStack_11c = uStack_cc;
    local_118 = local_c8;
    local_110 = local_c0;
    if (local_90 == (uint **)0x0) {
      local_e0 = (long *)0x0;
    }
    else if (local_b0 == local_90) {
      local_e0 = alStack_100;
      (**(code **)(*local_90 + 6))();
    }
    else {
                    /* try { // try from 0083d8e4 to 0083d90f has its CatchHandler @ 0083dc04 */
      local_e0 = (long *)(**(code **)(*local_90 + 4))();
    }
    lVar27 = local_c0;
    uVar11 = *(undefined4 *)(local_c0 + 0x34);
    if (local_90 == (uint **)0x0) {
      local_1d0 = (char **)0x0;
    }
    else if (local_b0 == local_90) {
      local_1d0 = &local_1f0;
      (**(code **)(*local_90 + 6))(local_90,&local_1f0);
    }
    else {
                    /* try { // try from 0083d938 to 0083d963 has its CatchHandler @ 0083dc00 */
      local_1d0 = (char **)(**(code **)(*local_90 + 4))();
    }
    FUN_0084534c(&local_190,uVar11,lVar27,&local_1f0);
    if (&local_1f0 == local_1d0) {
      ppcVar16 = (char **)(**(code **)(*local_1d0 + 0x20))();
    }
    else {
      ppcVar16 = local_1d0;
      if (local_1d0 != (char **)0x0) {
        ppcVar16 = (char **)(**(code **)(*local_1d0 + 0x28))();
      }
    }
    if (local_120 != (uint)local_190) {
      do {
        local_210 = CONCAT44(local_118,uStack_11c);
                    /* try { // try from 0083da14 to 0083da2b has its CatchHandler @ 0083dc28 */
        FUN_0083e0cc(&local_1f0,ppcVar16,&local_210,plVar14,param_2,param_1 + 0x1d0);
        if ((char)local_1f0 != '\0') {
                    /* try { // try from 0083da3c to 0083da47 has its CatchHandler @ 0083dc24 */
          iVar12 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_210);
          lVar27 = *(long *)(param_1 + 0x1a0) + (long)iVar12 * 0x80;
          *(char **)(lVar27 + 0x20) = local_1e0;
          *(undefined8 *)(lVar27 + 0x38) = uStack_1c8;
          *(char ***)(lVar27 + 0x30) = local_1d0;
          *(undefined8 *)(lVar27 + 0x48) = uStack_1b8;
          *(undefined8 *)(lVar27 + 0x40) = local_1c0;
          *(undefined8 *)(lVar27 + 0x58) = uStack_1a8;
          *(char ****)(lVar27 + 0x50) = local_1b0;
          *(undefined8 *)(lVar27 + 0x60) = local_1a0;
        }
                    /* try { // try from 0083da84 to 0083dabf has its CatchHandler @ 0083dc44 */
        ppcVar16 = (char **)FUN_016debec(local_110,local_120);
        local_120 = (uint)ppcVar16;
        if (local_120 < *(uint *)(local_110 + 0x34)) {
          local_210 = CONCAT44(local_210._4_4_,local_120);
          if (local_e0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083dbf8 to 0083dbfb has its CatchHandler @ 0083dc20 */
            FUN_0069f780();
          }
          (**(code **)(*local_e0 + 0x30))(&local_1f0,local_e0,&local_210);
          uStack_11c = SUB84(local_1f0,0);
          local_118 = (undefined4)((ulong)local_1f0 >> 0x20);
          ppcVar16 = (char **)(ulong)local_120;
        }
      } while ((int)ppcVar16 != (uint)local_190);
    }
    if (local_170 == local_150) {
      pcVar17 = (code *)(*local_150)[4];
LAB_0083dacc:
      (*pcVar17)();
    }
    else if (local_150 != (ulong **)0x0) {
      pcVar17 = (code *)(*local_150)[5];
      goto LAB_0083dacc;
    }
    if (alStack_100 == local_e0) {
      pcVar17 = *(code **)(*local_e0 + 0x20);
LAB_0083dafc:
      (*pcVar17)();
    }
    else if (local_e0 != (long *)0x0) {
      pcVar17 = *(code **)(*local_e0 + 0x28);
      goto LAB_0083dafc;
    }
    if (local_b0 == local_90) {
      pcVar17 = *(code **)(*local_90 + 8);
    }
    else {
      if (local_90 == (uint **)0x0) goto LAB_0083db30;
      pcVar17 = *(code **)(*local_90 + 10);
    }
    (*pcVar17)();
  }
LAB_0083db30:
  if (local_208 != (ulong *)0x0) {
    local_200 = local_208;
    free(local_208);
  }
LAB_0083db44:
  FUN_01910b6c(param_1 + 0xd88);
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0083de94  FUN_0083de94  size=568

undefined4 FUN_0083de94(long param_1,int *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *__ptr;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  void *local_48 [3];
  
  plVar12 = (long *)(param_1 + 0x100);
  uVar7 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar12);
  uVar4 = (uint)uVar7;
  if (((((int)uVar4 < 0) || (*(uint *)(param_1 + 0x13c) <= uVar4)) ||
      ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_1 + 0x140) + (long)*param_2 * 4) != param_2[1])) {
    return 0;
  }
  iVar5 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar12,param_2);
  lVar1 = *(long *)(param_1 + 0x1a0) + (long)iVar5 * 0x80;
  uVar7 = *(ulong *)(lVar1 + 8);
  uVar2 = *(ulong *)(lVar1 + 0x10);
  uVar8 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar12,param_2);
  uVar4 = (uint)uVar8;
  if (((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_1 + 0x13c))) &&
     (((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar4 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0
      && (*(int *)(*(long *)(param_1 + 0x140) + (long)*param_2 * 4) == param_2[1])))) {
    uVar6 = (**(code **)(*plVar12 + 0x30))(plVar12,param_2);
    (**(code **)(*plVar12 + 0x18))(plVar12,uVar6);
  }
  uVar8 = *(ulong *)(param_1 + 0xb8);
  if (uVar8 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    uVar10 = uVar2 ^ uVar7;
    if (uVar9 < 2) {
      uVar11 = uVar8 - 1 & uVar10;
    }
    else {
      uVar11 = uVar10;
      if (uVar8 <= uVar10) {
        uVar11 = 0;
        if (uVar8 != 0) {
          uVar11 = uVar10 / uVar8;
        }
        uVar11 = uVar10 - uVar11 * uVar8;
      }
    }
    plVar12 = *(long **)(*(long *)(param_1 + 0xb0) + uVar11 * 8);
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if (1 < uVar9) {
        do {
          uVar9 = plVar12[1];
          if (uVar9 == uVar10) {
            if ((plVar12[2] == uVar7) && (plVar12[3] == uVar2)) goto LAB_0083e0ac;
          }
          else {
            if (uVar8 <= uVar9) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar9 / uVar8;
              }
              uVar9 = uVar9 - uVar3 * uVar8;
            }
            if (uVar9 != uVar11) {
              return 1;
            }
          }
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) {
            return 1;
          }
        } while( true );
      }
      do {
        if (plVar12[1] == uVar10) {
          if ((plVar12[2] == uVar7) && (plVar12[3] == uVar2)) {
LAB_0083e0ac:
            FUN_00752240(local_48);
            __ptr = local_48[0];
            local_48[0] = (void *)0x0;
            if (__ptr == (void *)0x0) {
              return 1;
            }
            free(__ptr);
            return 1;
          }
        }
        else if ((plVar12[1] & uVar8 - 1) != uVar11) {
          return 1;
        }
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) {
          return 1;
        }
      } while( true );
    }
  }
  return 1;
}


// ==== 0083e0cc  FUN_0083e0cc  size=496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083e0cc(undefined1 *param_1,undefined8 param_2,int *param_3,long *param_4,long *param_5,
                 long param_6)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int local_70;
  int iStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  float local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = (**(code **)(*param_4 + 0x30))(param_4);
  uVar1 = (uint)uVar2;
  if (((((-1 < (int)uVar1) && (uVar1 < *(uint *)((long)param_4 + 0x3c))) &&
       ((*(ulong *)(param_4[4] + (ulong)(uVar1 >> 6) * 8) >> (uVar2 & 0x3f) & 1) != 0)) &&
      ((*(int *)(param_4[8] + (long)*param_3 * 4) == param_3[1] && (-1 < *(int *)(param_6 + 0x94))))
      ) && (-1 < *(int *)(param_6 + 0x98))) {
    uVar2 = (**(code **)(*param_4 + 0x30))(param_4,param_3);
    local_38 = *(undefined8 *)
                (param_4[0x14] +
                (-(uVar2 >> 0x1f & 1) & 0xffffff8000000000 | (uVar2 & 0xffffffff) << 7));
    uVar2 = (**(code **)(*param_5 + 0x30))(param_5,&local_38);
    uVar1 = (uint)uVar2;
    if (((-1 < (int)uVar1) && (uVar1 < *(uint *)((long)param_5 + 0x3c))) &&
       ((*(ulong *)(param_5[4] + (ulong)(uVar1 >> 6) * 8) >> (uVar2 & 0x3f) & 1) != 0)) {
      iStack_6c = *(int *)(param_5[8] + (long)(int)local_38 * 4);
      if (iStack_6c == local_38._4_4_) {
        local_50 = 0;
        local_48 = 0.0;
        local_40 = 0xffffffffffffffff;
        uStack_58 = _UNK_00415c78;
        local_60 = _DAT_00415c70;
        local_68 = *(undefined8 *)(param_6 + 0x9c);
        local_70 = (int)local_38;
        uVar2 = FUN_007d26a8(&local_68,&local_70,param_5,&local_40,&local_60);
        if ((uVar2 & 1) != 0) {
          uVar3 = *(undefined8 *)(param_6 + 0x94);
          dVar6 = (double)(float)uStack_58;
          dVar7 = (double)(float)((ulong)uStack_58 >> 0x20);
          dVar4 = (double)(float)local_60;
          dVar5 = (double)(float)((ulong)local_60 >> 0x20);
          dVar8 = SQRT(dVar6 * dVar6 + dVar4 * dVar4 + dVar7 * dVar7 + dVar5 * dVar5);
          *param_1 = 1;
          *(undefined8 *)(param_1 + 0x10) = uVar3;
          *(double *)(param_1 + 0x28) = dVar5 / dVar8;
          *(double *)(param_1 + 0x20) = dVar4 / dVar8;
          *(double *)(param_1 + 0x38) = dVar7 / dVar8;
          *(double *)(param_1 + 0x30) = dVar6 / dVar8;
          *(double *)(param_1 + 0x48) = (double)(float)((ulong)local_50 >> 0x20);
          *(double *)(param_1 + 0x40) = (double)(float)local_50;
          *(double *)(param_1 + 0x50) = (double)local_48;
          return;
        }
        goto LAB_0083e288;
      }
    }
    if ((PTR_PTR_01999b50[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999b50,*(undefined8 *)(PTR_PTR_01999b50 + 8),
                         "Anchor cache contained invalid anchor handle",0x2c);
    }
  }
LAB_0083e288:
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 0083e2bc  FUN_0083e2bc  size=648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083e2bc(long param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 in_x7;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  void *local_38;
  
  FUN_01910b30(param_1 + 0xd88);
  if (*(uint *)(param_2 + 0x3c) != *(uint *)(param_1 + 0x13c)) {
    local_50 = "map.getAnchorCapacity()";
    local_40 = "anchorSharedMemoryState_.capacity()";
                    /* try { // try from 0083e4c4 to 0083e4df has its CatchHandler @ 0083e56c */
    local_48 = (ulong)*(uint *)(param_2 + 0x3c);
    local_38 = (void *)(ulong)*(uint *)(param_1 + 0x13c);
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("map.getAnchorCapacity() == anchorSharedMemoryState_.capacity()",&local_50,
                 "Anchor SoA and Anchor Cache SoA must be the same size.",0x36);
  }
  if (*(char *)(param_1 + 0x360) == '\0') {
                    /* try { // try from 0083e324 to 0083e37b has its CatchHandler @ 0083e568 */
    uVar7 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_1 + 0x26c);
    uVar4 = (uint)uVar7;
    if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x21c))) &&
        ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) !=
         0)) && (*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(param_1 + 0x26c) * 4) ==
                 *(int *)(param_1 + 0x270))) {
      FUN_0083e580(param_1,param_2);
      FUN_0083eea0(param_1,param_2);
                    /* try { // try from 0083e37c to 0083e38f has its CatchHandler @ 0083e54c */
      FUN_0083fa40(&local_50,param_1,param_2);
      if ((char)local_50 == '\0') {
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019b9720 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019b9720), iVar6 != 0)) {
            DAT_019b9780 = 0;
            DAT_019b9778 = _UNK_0040ef08;
            DAT_019b9770 = _DAT_0040ef00;
            FUN_01921464(&DAT_019b9720);
          }
          lVar8 = FUN_018f5418();
          lVar3 = DAT_019b9770;
          if ((lVar8 < DAT_019b9770) ||
             (lVar8 = FUN_0192a4f0(DAT_019b9770,DAT_019b9778 + lVar8), lVar8 != lVar3)) {
            FUN_0192a790(1,&DAT_019b9780);
          }
          else {
            uVar5 = FUN_0192a640(0,&DAT_019b9780);
            pcVar1 = local_40;
            pvVar2 = local_38;
            if ((local_48 & 1) == 0) {
              pcVar1 = (char *)(local_48 >> 1 & 0x7f);
              pvVar2 = (void *)((long)&local_48 + 1);
            }
                    /* try { // try from 0083e420 to 0083e44b has its CatchHandler @ 0083e544 */
            FUN_00845964(PTR_PTR_01997190,1,&DAT_003664d3,8,"vegaanchormanager.write_updates_to_map"
                         ,0x26,uVar5,in_x7,pvVar2,pcVar1);
          }
        }
                    /* try { // try from 0083e460 to 0083e497 has its CatchHandler @ 0083e550 */
        uVar7 = FUN_018047fc();
        if ((uVar7 & 1) != 0) {
          if ((local_48 & 1) == 0) {
            local_38 = (void *)((long)&local_48 + 1);
            local_40 = (char *)(local_48 >> 1 & 0x7f);
          }
                    /* try { // try from 0083e4f8 to 0083e513 has its CatchHandler @ 0083e548 */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","{}",2,local_38,local_40);
        }
      }
      FUN_00b19d50(param_1 + 0xd30,param_2,param_1 + 0x1d0,*(undefined8 *)(param_1 + 0x1d8));
      FUN_00b5d38c(param_1 + 0xd30,*(undefined8 *)(param_1 + 0x1d8),15000000000);
      if (((byte)local_48 & 1) != 0) {
        free(local_38);
      }
    }
  }
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


