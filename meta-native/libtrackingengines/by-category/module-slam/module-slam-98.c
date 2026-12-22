// module-slam part 98 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b223dc  FUN_00b223dc  [none]
//   00b2259c  FUN_00b2259c  [none]
//   00b226e0  FUN_00b226e0  [none]
//   00b228c0  FUN_00b228c0  [none]
//   00b22a64  FUN_00b22a64  [none]
//   00b22b6c  FUN_00b22b6c  [none]
//   00b22bf4  FUN_00b22bf4  [none]
//   00b2300c  FUN_00b2300c  [none]
//   00b23158  FUN_00b23158  [none]
//   00b23248  FUN_00b23248  [none]
//   00b23514  FUN_00b23514  [none]
//   00b23780  FUN_00b23780  [none]
//   00b23870  FUN_00b23870  [none]
//   00b23ab4  FUN_00b23ab4  [none]
//   00b23ba4  FUN_00b23ba4  [none]
//   00b24184  FUN_00b24184  [none]
//   00b243bc  FUN_00b243bc  [none]
//   00b244ac  FUN_00b244ac  [none]
//   00b24f74  FUN_00b24f74  [none]
//   00b25154  FUN_00b25154  [none]
//   00b25660  FUN_00b25660  [none]
//   00b25740  FUN_00b25740  [none]
//   00b25a14  FUN_00b25a14  [none]
//   00b25b44  FUN_00b25b44  [none]
//   00b263a0  FUN_00b263a0  [none]
//   00b27d18  FUN_00b27d18  [none]
//   00b27ea4  FUN_00b27ea4  [none]
//   00b294c0  FUN_00b294c0  [none]
//   00b2a8d0  FUN_00b2a8d0  [none]
//   00b2aacc  FUN_00b2aacc  [none]
//   00b2abf0  FUN_00b2abf0  [none]
//   00b2ae30  FUN_00b2ae30  [none]
//   00b2ae8c  FUN_00b2ae8c  [none]
//   00b2b190  FUN_00b2b190  [none]
//   00b2b4e4  FUN_00b2b4e4  [none]
//   00b2b568  FUN_00b2b568  [none]
//   00b2b5e8  FUN_00b2b5e8  [none]
//   00b2b618  FUN_00b2b618  [none]
//   00b2b624  FUN_00b2b624  [none]
//   00b2b688  FUN_00b2b688  [none]
//   00b2b754  FUN_00b2b754  [none]
//   00b2b81c  FUN_00b2b81c  [none]
//   00b2b82c  FUN_00b2b82c  [none]
//   00b2b89c  FUN_00b2b89c  [none]
//   00b2bd64  FUN_00b2bd64  [none]
//   00b2d124  FUN_00b2d124  [none]
//   00b2d258  FUN_00b2d258  [none]
//   00b2d4f4  FUN_00b2d4f4  [none]
//   00b2d7f4  FUN_00b2d7f4  [none]
//   00b2dc1c  FUN_00b2dc1c  [none]
//   00b2eab0  FUN_00b2eab0  [none]
//   00b2eb48  FUN_00b2eb48  [none]
//   00b2eed8  FUN_00b2eed8  [none]
//   00b2f034  FUN_00b2f034  [none]

// ==== 00b223dc  FUN_00b223dc  size=448

void FUN_00b223dc(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  void *pvVar9;
  void *__ptr;
  long lVar10;
  void *__ptr_00;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    if (0x276276276276276 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = param_1[1];
    lVar8 = FUN_0068b3fc(param_2 * 0x68);
    lVar6 = lVar11 - (long)__ptr_00;
    lVar1 = lVar8 + lVar6;
    lVar2 = lVar8 + param_2 * 0x68;
    if (lVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = lVar11 + lVar10;
        uVar5 = *(undefined1 *)(lVar3 + -0x68);
        lVar4 = lVar8 + (lVar6 >> 3) * 8 + lVar10;
        *(undefined8 *)(lVar4 + -0x58) = 0;
        *(undefined8 *)(lVar4 + -0x50) = 0;
        *(undefined8 *)(lVar4 + -0x60) = 0;
        *(undefined1 *)(lVar4 + -0x68) = uVar5;
        lVar10 = lVar10 + -0x68;
        *(undefined8 *)(lVar4 + -0x60) = *(undefined8 *)(lVar3 + -0x60);
        *(undefined8 *)(lVar4 + -0x58) = *(undefined8 *)(lVar3 + -0x58);
        *(undefined8 *)(lVar4 + -0x50) = *(undefined8 *)(lVar3 + -0x50);
        uVar5 = *(undefined1 *)(lVar3 + -0x48);
        *(undefined8 *)(lVar3 + -0x58) = 0;
        *(undefined8 *)(lVar3 + -0x50) = 0;
        *(undefined8 *)(lVar3 + -0x60) = 0;
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x40) = 0;
        *(undefined1 *)(lVar4 + -0x48) = uVar5;
        *(undefined8 *)(lVar4 + -0x40) = *(undefined8 *)(lVar3 + -0x40);
        *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(lVar3 + -0x38);
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar3 + -0x30);
        uVar13 = *(undefined8 *)(lVar3 + -0x20);
        uVar12 = *(undefined8 *)(lVar3 + -0x28);
        uVar14 = *(undefined8 *)(lVar3 + -0x1c);
        *(undefined8 *)(lVar3 + -0x40) = 0;
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x14) = *(undefined8 *)(lVar3 + -0x14);
        *(undefined8 *)(lVar4 + -0x1c) = uVar14;
        *(undefined8 *)(lVar4 + -0x20) = uVar13;
        *(undefined8 *)(lVar4 + -0x28) = uVar12;
        *(undefined4 *)(lVar4 + -8) = *(undefined4 *)(lVar3 + -8);
      } while ((long)__ptr_00 - lVar11 != lVar10);
      __ptr_00 = (void *)*param_1;
      pvVar9 = (void *)param_1[1];
      *param_1 = lVar8 + (lVar6 >> 3) * 8 + lVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar7 = pvVar9, pvVar7 != __ptr_00) {
        pvVar9 = *(void **)((long)pvVar7 + -0x40);
        if (pvVar9 != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x38) = pvVar9;
          free(pvVar9);
        }
        __ptr = *(void **)((long)pvVar7 + -0x60);
        pvVar9 = (void *)((long)pvVar7 + -0x68);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar7 + -0x58) = __ptr;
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


// ==== 00b2259c  FUN_00b2259c  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2259c(undefined1 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined1 local_80 [8];
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x54) = uVar2;
  *(undefined8 *)(param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
                    /* try { // try from 00b225e0 to 00b225eb has its CatchHandler @ 00b226a0 */
  FUN_00b2712c(local_80);
  *param_1 = local_80[0];
  pvVar5 = *(void **)(param_1 + 8);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x10) = pvVar5;
    free(pvVar5);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  uVar1 = local_68;
  pvVar3 = pvStack_70;
  pvVar5 = local_78;
  local_78 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  local_68 = 0;
  *(void **)(param_1 + 0x10) = pvVar3;
  *(void **)(param_1 + 8) = pvVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  pvVar5 = *(void **)(param_1 + 0x28);
  param_1[0x20] = local_60;
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar5;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  uVar4 = local_48;
  uVar2 = uStack_50;
  uVar1 = local_58;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  *(undefined8 *)(param_1 + 0x54) = uStack_2c;
  *(ulong *)(param_1 + 0x4c) = CONCAT44(uStack_30,uStack_34);
  *(ulong *)(param_1 + 0x48) = CONCAT44(uStack_34,uStack_38);
  *(undefined8 *)(param_1 + 0x40) = local_40;
  if (local_78 != (void *)0x0) {
    pvStack_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00b226e0  FUN_00b226e0  size=172

undefined * FUN_00b226e0(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2140 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2140), iVar1 != 0)) {
                    /* try { // try from 00b2271c to 00b22723 has its CatchHandler @ 00b227b8 */
    FUN_00b227d0(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b2273c to 00b2275b has its CatchHandler @ 00b2278c */
    FUN_00b25a14(&DAT_019c29e0,"PostProcessingEventData",0x30,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2140);
  }
  return &DAT_019c29e0;
}


// ==== 00b228c0  FUN_00b228c0  size=224

void FUN_00b228c0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00b228e4 to 00b228eb has its CatchHandler @ 00b229b0 */
  FUN_017664a4(&local_50);
  param_1[1] = pvStack_48;
  *param_1 = local_50;
  param_1[2] = local_40;
                    /* try { // try from 00b2290c to 00b22913 has its CatchHandler @ 00b229a0 */
  FUN_00702770(param_1 + 3,*(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10) >> 4);
  lVar3 = *(long *)(param_2 + 0x18);
  for (lVar1 = *(long *)(param_2 + 0x10); lVar1 != lVar3; lVar1 = lVar1 + 0x10) {
                    /* try { // try from 00b22968 to 00b22973 has its CatchHandler @ 00b229fc */
    FUN_01766590(&local_50,lVar1);
    puVar2 = (undefined8 *)param_1[4];
    if (puVar2 < (undefined8 *)param_1[5]) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = local_50;
      puVar2[1] = pvStack_48;
      puVar2[2] = local_40;
      param_1[4] = puVar2 + 3;
    }
    else {
                    /* try { // try from 00b22980 to 00b2298b has its CatchHandler @ 00b229c0 */
      FUN_006c16f4(param_1 + 3,&local_50);
      if (local_50 != (void *)0x0) {
        pvStack_48 = local_50;
        free(local_50);
      }
    }
  }
  return;
}


// ==== 00b22a64  FUN_00b22a64  size=212

undefined * FUN_00b22a64(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if (((DAT_019c2148 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2148), iVar1 != 0)) {
                    /* try { // try from 00b22aa8 to 00b22abf has its CatchHandler @ 00b22b54 */
    uVar2 = FUN_017661a8();
    uVar3 = FUN_017663b4();
    local_38 = (undefined8 *)FUN_0068b3fc(0x40);
    local_30 = local_38 + 8;
    local_38[1] = 0;
    local_38[2] = uVar2;
    *(undefined4 *)(local_38 + 3) = 0;
    local_38[5] = 0x18;
    local_38[6] = uVar3;
    *(undefined4 *)(local_38 + 7) = 0;
    *local_38 = "eventUuid";
    local_38[4] = "anchorUuid";
                    /* try { // try from 00b22af8 to 00b22b17 has its CatchHandler @ 00b22b38 */
    local_28 = local_30;
    FUN_00b25a14(&DAT_019c2a40,"MapDownloadEventData",0x30,1,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    FUN_01921464(&DAT_019c2148);
  }
  return &DAT_019c2a40;
}


// ==== 00b22b6c  FUN_00b22b6c  size=104

void FUN_00b22b6c(undefined8 *param_1,long param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_017664a4(&local_40);
  param_1[1] = uStack_38;
  *param_1 = local_40;
  param_1[2] = local_30;
                    /* try { // try from 00b22bac to 00b22bb3 has its CatchHandler @ 00b22bd4 */
  FUN_01766590(&local_40,param_2 + 0x10);
  param_1[4] = uStack_38;
  param_1[3] = local_40;
  param_1[5] = local_30;
  return;
}


// ==== 00b22bf4  FUN_00b22bf4  size=172

undefined * FUN_00b22bf4(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2150 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2150), iVar1 != 0)) {
                    /* try { // try from 00b22c30 to 00b22c37 has its CatchHandler @ 00b22ccc */
    FUN_00b22ce4(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b22c50 to 00b22c6f has its CatchHandler @ 00b22ca0 */
    FUN_00b25a14(&DAT_019c2aa0,"MapChunk",0x8008,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2150);
  }
  return &DAT_019c2aa0;
}


// ==== 00b2300c  FUN_00b2300c  size=280

undefined * FUN_00b2300c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c2188 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c2188), iVar3 != 0)) {
    if (((*PTR_DAT_0199ce70 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce70), puVar2 = PTR_DAT_0199ce78, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce78 + 8) = "int64_t";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0x9f4b9e8d;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce70);
    }
                    /* try { // try from 00b23058 to 00b2305f has its CatchHandler @ 00b23140 */
    local_28 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_0199ce78;
    local_20 = local_28 + 4;
    *(undefined4 *)(local_28 + 3) = 0;
    *local_28 = "nanoseconds";
    local_28[1] = 0;
    local_28[2] = puVar1;
                    /* try { // try from 00b23088 to 00b230a7 has its CatchHandler @ 00b23124 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2d40,"ProcessingClockTimestamp",8,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c2188);
  }
  return &DAT_019c2d40;
}


// ==== 00b23158  FUN_00b23158  size=172

undefined * FUN_00b23158(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21a8), iVar1 != 0)) {
                    /* try { // try from 00b23194 to 00b2319b has its CatchHandler @ 00b23230 */
    FUN_00b23248(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b231b4 to 00b231d3 has its CatchHandler @ 00b23204 */
    FUN_00b25a14(&DAT_019c2ec0,"WifiApMeasurement",0x20,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21a8);
  }
  return &DAT_019c2ec0;
}


// ==== 00b23248  FUN_00b23248  size=716

void FUN_00b23248(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 *puVar8;
  
  puVar6 = PTR_DAT_0199cf28;
  if (((*PTR_DAT_0199cf20 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199cf20), puVar1 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(undefined **)(puVar6 + 8) = &DAT_00377ec3;
    *(undefined8 *)(puVar6 + 0x10) = 8;
    *(undefined4 *)(puVar6 + 0x18) = 0x11559602;
    puVar6[0x1c] = 1;
    *(undefined **)puVar6 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199cf20);
  }
  puVar1 = PTR_DAT_0199cf38;
  if (((*PTR_DAT_0199cf30 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199cf30), puVar2 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar1 + 8) = "int8_t";
    *(undefined8 *)(puVar1 + 0x10) = 1;
    puVar1[0x1c] = 1;
    *(undefined4 *)(puVar1 + 0x18) = 0x4d3cd1b;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_0199cf30);
  }
  puVar2 = PTR_DAT_0199cf48;
  if (((*PTR_DAT_0199cf40 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199cf40), puVar3 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar2 + 8) = "uint16_t";
    *(undefined8 *)(puVar2 + 0x10) = 2;
    *(undefined4 *)(puVar2 + 0x18) = 0x1152e09f;
    puVar2[0x1c] = 1;
    *(undefined **)puVar2 = puVar3 + 0x10;
    FUN_01921464(PTR_DAT_0199cf40);
  }
  puVar3 = PTR_DAT_0199ce78;
  if (((*PTR_DAT_0199ce70 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199ce70), puVar4 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar3 + 8) = "int64_t";
    *(undefined8 *)(puVar3 + 0x10) = 8;
    *(undefined4 *)(puVar3 + 0x18) = 0x9f4b9e8d;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_0199ce70);
  }
  puVar4 = PTR_DAT_01999098;
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_01999090), puVar5 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar4 + 8) = "bool";
    *(undefined8 *)(puVar4 + 0x10) = 1;
    puVar4[0x1c] = 1;
    *(undefined4 *)(puVar4 + 0x18) = 0x7c94b391;
    *(undefined **)puVar4 = puVar5 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar8 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar8[4] = "rssiDbm";
  puVar8[2] = puVar6;
  puVar8[5] = 8;
  puVar8[6] = puVar1;
  puVar8[9] = 10;
  puVar8[10] = puVar2;
  param_1[1] = puVar8 + 0x14;
  param_1[2] = puVar8 + 0x14;
  puVar8[0xd] = 0x10;
  puVar8[0xe] = puVar3;
  puVar8[0x11] = 0x18;
  puVar8[0x12] = puVar4;
  *param_1 = puVar8;
  *(undefined4 *)(puVar8 + 3) = 0;
  *(undefined4 *)(puVar8 + 7) = 0;
  *(undefined4 *)(puVar8 + 0xb) = 0;
  *(undefined4 *)(puVar8 + 0xf) = 0;
  *(undefined4 *)(puVar8 + 0x13) = 0;
  *puVar8 = "bssid";
  puVar8[1] = 0;
  puVar8[8] = "frequencyMHz";
  puVar8[0xc] = "timestampNs";
  puVar8[0x10] = "isValid";
  return;
}


// ==== 00b23514  FUN_00b23514  size=172

undefined * FUN_00b23514(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21b0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21b0), iVar1 != 0)) {
                    /* try { // try from 00b23550 to 00b23557 has its CatchHandler @ 00b235ec */
    FUN_00b23604(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b23570 to 00b2358f has its CatchHandler @ 00b235c0 */
    FUN_00b25a14(&DAT_019c2f20,"WifiScan",0x328,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21b0);
  }
  return &DAT_019c2f20;
}


// ==== 00b23780  FUN_00b23780  size=172

undefined * FUN_00b23780(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21b8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21b8), iVar1 != 0)) {
                    /* try { // try from 00b237bc to 00b237c3 has its CatchHandler @ 00b23858 */
    FUN_00b23870(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b237dc to 00b237fb has its CatchHandler @ 00b2382c */
    FUN_00b25a14(&DAT_019c2f80,"Keypoint",0x10,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21b8);
  }
  return &DAT_019c2f80;
}


// ==== 00b23870  FUN_00b23870  size=580

void FUN_00b23870(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  
  puVar3 = PTR_DAT_0199ceb0;
  pbVar6 = PTR_DAT_0199cea8;
  if (((*PTR_DAT_0199cea8 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199cea8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar3 + 8) = "float";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0xf71e19b;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199cea8);
  }
  if (((*pbVar6 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199cea8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar3 + 8) = "float";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0xf71e19b;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199cea8);
  }
  puVar1 = PTR_DAT_0199cf38;
  if ((*PTR_DAT_0199cf30 & 1) == 0) {
    iVar4 = FUN_0192134c(PTR_DAT_0199cf30);
    puVar2 = PTR_DAT_01998f48;
    pbVar6 = PTR_DAT_0199cea8;
    if (iVar4 != 0) {
      *(char **)(puVar1 + 8) = "int8_t";
      *(undefined8 *)(puVar1 + 0x10) = 1;
      puVar1[0x1c] = 1;
      *(undefined4 *)(puVar1 + 0x18) = 0x4d3cd1b;
      *(undefined **)puVar1 = puVar2 + 0x10;
      FUN_01921464(PTR_DAT_0199cf30);
      pbVar6 = PTR_DAT_0199cea8;
    }
  }
  if (((*pbVar6 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199cea8), puVar2 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar3 + 8) = "float";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0xf71e19b;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_0199cea8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x80);
  puVar5[4] = &DAT_00370910;
  puVar5[2] = puVar3;
  puVar5[5] = 4;
  puVar5[6] = puVar3;
  param_1[1] = puVar5 + 0x10;
  param_1[2] = puVar5 + 0x10;
  puVar5[0xd] = 0xc;
  puVar5[0xe] = puVar3;
  *param_1 = puVar5;
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *(undefined4 *)(puVar5 + 0xb) = 0;
  *(undefined4 *)(puVar5 + 0xf) = 0;
  *puVar5 = &DAT_00371fc9;
  puVar5[1] = 0;
  puVar5[8] = "level";
  puVar5[9] = 8;
  puVar5[10] = puVar1;
  puVar5[0xc] = "weight";
  return;
}


// ==== 00b23ab4  FUN_00b23ab4  size=172

undefined * FUN_00b23ab4(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21c0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21c0), iVar1 != 0)) {
                    /* try { // try from 00b23af0 to 00b23af7 has its CatchHandler @ 00b23b8c */
    FUN_00b23ba4(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b23b10 to 00b23b2f has its CatchHandler @ 00b23b60 */
    FUN_00b25a14(&DAT_019c2fe0,"ImageFeatures",0x120,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21c0);
  }
  return &DAT_019c2fe0;
}


// ==== 00b23ba4  FUN_00b23ba4  size=760

void FUN_00b23ba4(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if (((*PTR_DAT_0199cf68 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199cf68), iVar6 != 0)) {
                    /* try { // try from 00b23cac to 00b23cb7 has its CatchHandler @ 00b23eac */
    FUN_00b27ea4(PTR_DAT_0199cfa0);
    FUN_01921464(PTR_DAT_0199cf68);
  }
  puVar3 = PTR_DAT_0199cf78;
  if (((*PTR_DAT_0199cf70 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199cf70), iVar6 != 0)) {
    puVar3[0x1c] = 0;
    puVar2 = PTR_DAT_0199cfa8;
    *(char **)(puVar3 + 8) = "Sophus::SE3<>";
    *(undefined8 *)(puVar3 + 0x10) = 0x40;
    *(undefined4 *)(puVar3 + 0x18) = 0xbb9f1080;
    *(undefined **)puVar3 = puVar2 + 0x10;
    puVar2 = PTR_DAT_0199cef0;
    if (((*PTR_DAT_0199cee8 & 1) == 0) &&
       (iVar6 = FUN_0192134c(PTR_DAT_0199cee8), puVar1 = PTR_DAT_01998f48, iVar6 != 0)) {
      *(char **)(puVar2 + 8) = "double";
      *(undefined8 *)(puVar2 + 0x10) = 8;
      *(undefined4 *)(puVar2 + 0x18) = 0xf93d5b20;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199cee8);
    }
    *(undefined **)(puVar3 + 0x20) = puVar2;
    FUN_01921464(PTR_DAT_0199cf70);
  }
  puVar2 = PTR_DAT_0199cf88;
  if (((*PTR_DAT_0199cf80 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199cf80), iVar6 != 0)) {
    puVar2[0x1c] = 0;
    puVar1 = PTR_DAT_0199cfb0;
    *(char **)(puVar2 + 8) = "std::vector<>";
    *(undefined8 *)(puVar2 + 0x10) = 0x18;
    *(undefined4 *)(puVar2 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar2 = puVar1 + 0x10;
                    /* try { // try from 00b23d74 to 00b23d77 has its CatchHandler @ 00b23e9c */
    uVar8 = FUN_00b23780();
    *(undefined8 *)(puVar2 + 0x20) = uVar8;
    FUN_01921464(PTR_DAT_0199cf80);
  }
  puVar1 = PTR_DAT_0199cf98;
  if (((*PTR_DAT_0199cf90 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199cf90), iVar6 != 0)) {
    puVar1[0x1c] = 0;
    puVar4 = PTR_DAT_0199cfb8;
    *(char **)(puVar1 + 8) = "std::vector<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x18;
    *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar1 = puVar4 + 0x10;
    puVar4 = PTR_DAT_0199cfc8;
    if (((*PTR_DAT_0199cfc0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199cfc0), iVar6 != 0)) {
      puVar4[0x1c] = 0;
      puVar5 = PTR_DAT_0199cfd0;
      *(char **)(puVar4 + 8) = "perception::GenericAlignedDescriptor";
      *(undefined8 *)(puVar4 + 0x10) = 0x20;
      *(undefined4 *)(puVar4 + 0x18) = 0x6fc9002;
      *(undefined **)puVar4 = puVar5 + 0x10;
      FUN_01921464(PTR_DAT_0199cfc0);
    }
    *(undefined **)(puVar1 + 0x20) = puVar4;
    FUN_01921464(PTR_DAT_0199cf90);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar7 = (undefined8 *)FUN_0068b3fc(0x80);
  puVar4 = PTR_DAT_0199cfa0;
  puVar7[4] = "T_Cam_BodyImu";
  puVar7[5] = 0xb0;
  puVar7[6] = puVar3;
  param_1[1] = puVar7 + 0x10;
  param_1[2] = puVar7 + 0x10;
  puVar7[9] = 0xf0;
  puVar7[10] = puVar2;
  puVar7[0xd] = 0x108;
  puVar7[0xe] = puVar1;
  *param_1 = puVar7;
  puVar7[1] = 0;
  puVar7[2] = puVar4;
  *(undefined4 *)(puVar7 + 3) = 0;
  *(undefined4 *)(puVar7 + 7) = 0;
  *(undefined4 *)(puVar7 + 0xb) = 0;
  *(undefined4 *)(puVar7 + 0xf) = 0;
  *puVar7 = "cameraParameters";
  puVar7[8] = "keypoints";
  puVar7[0xc] = "descriptors";
  return;
}


// ==== 00b24184  FUN_00b24184  size=172

undefined * FUN_00b24184(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21c8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21c8), iVar1 != 0)) {
                    /* try { // try from 00b241c0 to 00b241c7 has its CatchHandler @ 00b2425c */
    FUN_00b24274(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b241e0 to 00b241ff has its CatchHandler @ 00b24230 */
    FUN_00b25a14(&DAT_019c3040,"FeaturesQueryPose",0x40,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21c8);
  }
  return &DAT_019c3040;
}


// ==== 00b243bc  FUN_00b243bc  size=172

undefined * FUN_00b243bc(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21d0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21d0), iVar1 != 0)) {
                    /* try { // try from 00b243f8 to 00b243ff has its CatchHandler @ 00b24494 */
    FUN_00b244ac(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b24418 to 00b24437 has its CatchHandler @ 00b24468 */
    FUN_00b25a14(&DAT_019c30a0,"FeaturesQuery",0x3c0,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21d0);
  }
  return &DAT_019c30a0;
}


// ==== 00b244ac  FUN_00b244ac  size=840

void FUN_00b244ac(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  puVar5 = PTR_DAT_0199cff8;
  if (((*PTR_DAT_0199cff0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199cff0), iVar7 != 0)) {
    puVar5[0x1c] = 0;
    puVar6 = PTR_DAT_0199d030;
    *(char **)(puVar5 + 8) = "std::vector<>";
    *(undefined8 *)(puVar5 + 0x10) = 0x18;
    *(undefined4 *)(puVar5 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar5 = puVar6 + 0x10;
                    /* try { // try from 00b24674 to 00b24677 has its CatchHandler @ 00b247f4 */
    uVar8 = FUN_00b23ab4();
    *(undefined8 *)(puVar5 + 0x20) = uVar8;
    FUN_01921464(PTR_DAT_0199cff0);
  }
  puVar6 = PTR_DAT_0199d008;
  if (((*PTR_DAT_0199d000 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199d000), puVar1 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar6 + 8) = "perception::features::RuntimeGenericDescriptorType";
    *(undefined8 *)(puVar6 + 0x10) = 2;
    *(undefined4 *)(puVar6 + 0x18) = 0x39d6bea7;
    puVar6[0x1c] = 1;
    *(undefined **)puVar6 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_0199d000);
  }
  puVar1 = PTR_DAT_0199d018;
  if (((*PTR_DAT_0199d010 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199d010), puVar2 = PTR_DAT_01998f48, iVar7 != 0)) {
    *(char **)(puVar1 + 8) = "perception::SubsampleMethod";
    *(undefined8 *)(puVar1 + 0x10) = 4;
    *(undefined4 *)(puVar1 + 0x18) = 0x22abcedf;
    puVar1[0x1c] = 1;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_0199d010);
  }
  uVar8 = FUN_00b20b30();
  uVar9 = FUN_00b2300c();
  puVar2 = PTR_DAT_0199d028;
  if (((*PTR_DAT_0199d020 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199d020), iVar7 != 0)) {
    puVar2[0x1c] = 0;
    puVar4 = PTR_DAT_0199d038;
    *(char **)(puVar2 + 8) = "Eigen::Matrix<>";
    *(undefined8 *)(puVar2 + 0x10) = 0x18;
    *(undefined4 *)(puVar2 + 0x18) = 0x15e96bb0;
    *(undefined **)puVar2 = puVar4 + 0x10;
    puVar4 = PTR_DAT_0199cef0;
    if (((*PTR_DAT_0199cee8 & 1) == 0) &&
       (iVar7 = FUN_0192134c(PTR_DAT_0199cee8), puVar3 = PTR_DAT_01998f48, iVar7 != 0)) {
      *(char **)(puVar4 + 8) = "double";
      *(undefined8 *)(puVar4 + 0x10) = 8;
      *(undefined4 *)(puVar4 + 0x18) = 0xf93d5b20;
      puVar4[0x1c] = 1;
      *(undefined **)puVar4 = puVar3 + 0x10;
      FUN_01921464(PTR_DAT_0199cee8);
    }
    *(undefined **)(puVar2 + 0x20) = puVar4;
    FUN_01921464(PTR_DAT_0199d020);
  }
  uVar10 = FUN_00b24184();
  uVar11 = FUN_00b23514();
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puVar12 = (undefined8 *)FUN_0068b3fc(0x100);
  puVar12[2] = puVar5;
  puVar12[6] = puVar6;
  puVar12[10] = puVar1;
  puVar12[0xe] = uVar8;
  puVar12[0x12] = uVar9;
  puVar12[0x1a] = uVar10;
  puVar12[0x1e] = uVar11;
  param_1[1] = puVar12 + 0x20;
  param_1[2] = puVar12 + 0x20;
  *param_1 = puVar12;
  puVar12[4] = "descriptorType";
  puVar12[5] = 0x18;
  *(undefined4 *)(puVar12 + 3) = 0;
  *(undefined4 *)(puVar12 + 7) = 0;
  *(undefined4 *)(puVar12 + 0xb) = 0;
  *(undefined4 *)(puVar12 + 0xf) = 0;
  *(undefined4 *)(puVar12 + 0x13) = 0;
  puVar12[0x16] = puVar2;
  *(undefined4 *)(puVar12 + 0x17) = 0;
  *(undefined4 *)(puVar12 + 0x1b) = 0;
  puVar12[8] = "subsampleMethod";
  puVar12[9] = 0x1c;
  *(undefined4 *)(puVar12 + 0x1f) = 0;
  *puVar12 = "imageFeatures";
  puVar12[1] = 0;
  puVar12[0xc] = "trackingTimestamp";
  puVar12[0xd] = 0x20;
  puVar12[0x10] = "processingTimestamp";
  puVar12[0x11] = 0x28;
  puVar12[0x14] = "gravityInImu";
  puVar12[0x15] = 0x30;
  puVar12[0x18] = "queryPose";
  puVar12[0x19] = 0x50;
  puVar12[0x1c] = "wifiScan";
  puVar12[0x1d] = 0x90;
  return;
}


// ==== 00b24f74  FUN_00b24f74  size=172

undefined * FUN_00b24f74(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c21d8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c21d8), iVar1 != 0)) {
                    /* try { // try from 00b24fb0 to 00b24fb7 has its CatchHandler @ 00b2504c */
    FUN_00b25064(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b24fd0 to 00b24fef has its CatchHandler @ 00b25020 */
    FUN_00b25a14(&DAT_019c3100,"MultiFrameFeaturesQuery",0x20,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c21d8);
  }
  return &DAT_019c3100;
}


// ==== 00b25154  FUN_00b25154  size=932

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b25154(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  void *__ptr;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_448;
  undefined8 *local_440;
  undefined8 *local_438;
  void *local_430;
  void *local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined1 auStack_3a0 [824];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar7 = *param_2;
  lVar1 = param_2[1];
  local_448 = (undefined8 *)0x0;
  local_440 = (undefined8 *)0x0;
  local_438 = (undefined8 *)0x0;
  if (lVar1 - lVar7 == 0) {
    puVar3 = (undefined8 *)0x0;
    puVar10 = local_440;
  }
  else {
    lVar6 = lVar1 - lVar7 >> 4;
    if (0x44444444444444 < (ulong)(lVar6 * -0x303030303030303)) {
                    /* try { // try from 00b254ec to 00b254f3 has its CatchHandler @ 00b254fc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_448);
    }
                    /* try { // try from 00b251c0 to 00b251c3 has its CatchHandler @ 00b254fc */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar6 * -0x4b4b4b4b4b4b4b40);
    uVar13 = _UNK_004137b8;
    uVar12 = _DAT_004137b0;
    puVar10 = puVar3 + lVar6 * -0x969696969696968;
    puVar8 = puVar3;
    local_448 = puVar3;
    local_438 = puVar10;
    do {
      memset(puVar8,0,0x3c0);
      *(undefined8 *)((long)puVar8 + 0x84) = uVar13;
      *(undefined8 *)((long)puVar8 + 0x7c) = uVar12;
      *(undefined2 *)((long)puVar8 + 0x39a) = 0;
      puVar8[0x74] = 0;
      *(undefined1 *)(puVar8 + 0x75) = 0;
      *(undefined4 *)(puVar8 + 0x76) = 0;
      memset(puVar8 + 0x12,0,0x309);
      puVar8 = puVar8 + 0x78;
    } while (puVar8 != puVar10);
  }
  local_440 = puVar10;
  if (lVar7 != lVar1) {
    do {
                    /* try { // try from 00b25278 to 00b25283 has its CatchHandler @ 00b255a4 */
      FUN_00b2480c(&local_430,lVar7);
      pvVar4 = (void *)*puVar3;
      if (pvVar4 != (void *)0x0) {
        pvVar5 = pvVar4;
        pvVar9 = (void *)puVar3[1];
        if ((void *)puVar3[1] != pvVar4) {
          do {
            pvVar5 = *(void **)((long)pvVar9 + -0x18);
            if (pvVar5 != (void *)0x0) {
              *(void **)((long)pvVar9 + -0x10) = pvVar5;
              free(pvVar5);
            }
            pvVar5 = *(void **)((long)pvVar9 + -0x30);
            pvVar11 = (void *)((long)pvVar9 + -0x120);
            if (pvVar5 != (void *)0x0) {
              *(void **)((long)pvVar9 + -0x28) = pvVar5;
              free(pvVar5);
            }
            pvVar9 = pvVar11;
          } while (pvVar4 != pvVar11);
          pvVar5 = (void *)*puVar3;
        }
        puVar3[1] = pvVar4;
        free(pvVar5);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      *puVar3 = local_430;
      puVar3[1] = local_428;
      puVar3[2] = local_420;
      local_430 = (void *)0x0;
      local_428 = (void *)0x0;
      local_420 = 0;
      uVar14 = puVar3[7];
      uVar13 = puVar3[6];
      puVar3[5] = local_408;
      puVar3[4] = uStack_410;
      puVar3[3] = local_418;
      puVar3[7] = uStack_3f8;
      puVar3[6] = local_400;
      uVar12 = puVar3[8];
      puVar3[8] = local_3f0;
      pvVar4 = (void *)puVar3[10];
      local_400 = uVar13;
      uStack_3f8 = uVar14;
      local_3f0 = uVar12;
      if (pvVar4 != (void *)0x0) {
        puVar3[0xb] = pvVar4;
        free(pvVar4);
        puVar3[10] = 0;
        puVar3[0xb] = 0;
        puVar3[0xc] = 0;
      }
      pvVar5 = local_430;
      puVar3[10] = local_3e0;
      puVar3[0xb] = local_3d8;
      puVar3[0xc] = local_3d0;
      local_3e0 = 0;
      local_3d8 = 0;
      local_3d0 = 0;
      puVar3[0xf] = uStack_3b8;
      puVar3[0xe] = local_3c0;
      *(undefined4 *)(puVar3 + 0x10) = local_3b0;
      *(undefined4 *)((long)puVar3 + 0x84) = local_3ac;
      *(undefined4 *)(puVar3 + 0x11) = local_3a8;
      memcpy(puVar3 + 0x12,auStack_3a0,0x324);
      pvVar4 = pvVar5;
      pvVar9 = local_428;
      if (pvVar5 != (void *)0x0) {
        while (pvVar11 = pvVar9, pvVar11 != pvVar5) {
          pvVar4 = *(void **)((long)pvVar11 + -0x18);
          if (pvVar4 != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x10) = pvVar4;
            free(pvVar4);
          }
          __ptr = *(void **)((long)pvVar11 + -0x30);
          pvVar4 = local_430;
          pvVar9 = (void *)((long)pvVar11 + -0x120);
          if (__ptr != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x28) = __ptr;
            free(__ptr);
            pvVar4 = local_430;
          }
        }
        local_428 = pvVar5;
        free(pvVar4);
      }
      lVar7 = lVar7 + 0x550;
      puVar3 = puVar3 + 0x78;
    } while (lVar7 != lVar1);
  }
                    /* try { // try from 00b253fc to 00b25407 has its CatchHandler @ 00b254f8 */
  FUN_00b25660(param_1,&local_448);
  puVar3 = local_448;
  *(undefined8 *)(param_1 + 0x18) = 0;
  puVar10 = local_440;
  if (local_448 != (undefined8 *)0x0) {
    while (puVar8 = puVar10, puVar8 != puVar3) {
      pvVar4 = (void *)puVar8[-0x6e];
      puVar10 = puVar8 + -0x78;
      if (pvVar4 != (void *)0x0) {
        puVar8[-0x6d] = pvVar4;
        free(pvVar4);
      }
      pvVar4 = (void *)*puVar10;
      if (pvVar4 != (void *)0x0) {
        pvVar9 = (void *)puVar8[-0x77];
        pvVar5 = pvVar4;
        if (pvVar9 != pvVar4) {
          do {
            pvVar5 = *(void **)((long)pvVar9 + -0x18);
            if (pvVar5 != (void *)0x0) {
              *(void **)((long)pvVar9 + -0x10) = pvVar5;
              free(pvVar5);
            }
            pvVar5 = *(void **)((long)pvVar9 + -0x30);
            pvVar11 = (void *)((long)pvVar9 + -0x120);
            if (pvVar5 != (void *)0x0) {
              *(void **)((long)pvVar9 + -0x28) = pvVar5;
              free(pvVar5);
            }
            pvVar9 = pvVar11;
          } while (pvVar4 != pvVar11);
          pvVar5 = (void *)*puVar10;
        }
        puVar8[-0x77] = pvVar4;
        free(pvVar5);
      }
    }
    local_440 = puVar3;
    free(local_448);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b25660  FUN_00b25660  size=176

void FUN_00b25660(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 6;
    if (0x44444444444444 < (ulong)(lVar3 * -0x1111111111111111)) {
                    /* try { // try from 00b25708 to 00b2570f has its CatchHandler @ 00b25710 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b256ac to 00b256af has its CatchHandler @ 00b25710 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x40;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x3c0) {
                    /* try { // try from 00b256d4 to 00b256e3 has its CatchHandler @ 00b25718 */
      FUN_00b2a7a8(param_1 + 2,lVar2,lVar3);
      lVar2 = lVar2 + 0x3c0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00b25740  FUN_00b25740  size=308

undefined * FUN_00b25740(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c21f0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c21f0), iVar3 != 0)) {
    if (((*PTR_DAT_01999090 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_01999098 + 8) = "bool";
      *(undefined8 *)(puVar2 + 0x10) = 1;
      puVar2[0x1c] = 1;
      *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
                    /* try { // try from 00b2578c to 00b2579b has its CatchHandler @ 00b25890 */
    uVar4 = FUN_00b24f74();
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar1 = PTR_DAT_01999098;
    local_20 = local_28 + 8;
    local_28[1] = 0;
    local_28[2] = puVar1;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "hasValue";
    local_28[4] = "value";
    local_28[5] = 8;
    local_28[6] = uVar4;
                    /* try { // try from 00b257dc to 00b257fb has its CatchHandler @ 00b25874 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c3220,"AnchorOpt<MultiFrameFeaturesQuery>",0x28,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c21f0);
  }
  return &DAT_019c3220;
}


// ==== 00b25a14  FUN_00b25a14  size=216

void FUN_00b25a14(long *param_1,char *param_2,long param_3,byte param_4,long *param_5)

{
  undefined *puVar1;
  size_t sVar2;
  int iVar3;
  
  *param_1 = (long)(PTR_DAT_0199d058 + 0x10);
  param_1[1] = (long)param_2;
  param_1[2] = param_3;
  if (param_2 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    iVar3 = 0x1505;
    for (; sVar2 != 0; sVar2 = sVar2 - 1) {
      iVar3 = iVar3 * 0x21 + (int)*param_2;
      param_2 = param_2 + 1;
    }
  }
  *(int *)(param_1 + 3) = iVar3;
  puVar1 = PTR_DAT_0199d060;
  *(byte *)((long)param_1 + 0x1c) = param_4 & 1;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[4] = 0;
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[6] = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
                    /* try { // try from 00b25ad4 to 00b25adb has its CatchHandler @ 00b25aec */
  FUN_00b25b44(param_1);
  return;
}


// ==== 00b25b44  FUN_00b25b44  size=840

void FUN_00b25b44(long *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  int *local_78 [2];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  undefined1 auStack_38 [8];
  
  puVar14 = (undefined8 *)param_1[4];
  puVar5 = (undefined8 *)param_1[5];
  if (puVar14 == puVar5) {
LAB_00b25d3c:
    (**(code **)(*param_1 + 0x10))(&local_60,param_1);
    pcVar13 = (char *)((ulong)&local_60 | 1);
    uVar9 = local_60 >> 1 & 0x7f;
    if ((local_60 & 1) != 0) {
      pcVar13 = local_50;
      uVar9 = uStack_58;
    }
    iVar2 = 0x1505;
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      iVar2 = iVar2 * 0x21 + (int)*pcVar13;
      pcVar13 = pcVar13 + 1;
    }
    *(int *)(param_1 + 3) = iVar2;
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    return;
  }
LAB_00b25b8c:
  (**(code **)(*(long *)puVar14[2] + 0x10))(local_78);
                    /* try { // try from 00b25ba4 to 00b25bab has its CatchHandler @ 00b25ec0 */
  puVar3 = (ulong *)FUN_01912694(local_78,*puVar14);
  local_50 = (char *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if (((ulong)local_78[0] & 1) != 0) {
    free(local_68);
  }
  pcVar13 = (char *)((ulong)&local_60 | 1);
  uVar9 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    pcVar13 = local_50;
    uVar9 = uStack_58;
  }
  uVar7 = 0x1505;
  for (; iVar2 = (int)uVar7, uVar9 != 0; uVar9 = uVar9 - 1) {
    uVar7 = (ulong)(uint)(iVar2 * 0x21 + (int)*pcVar13);
    pcVar13 = pcVar13 + 1;
  }
  piVar6 = (int *)(puVar14 + 3);
  *piVar6 = iVar2;
  uVar9 = param_1[8];
  if (uVar9 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar12 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      uVar10 = (int)uVar9 - 1 & uVar7;
    }
    else {
      uVar10 = uVar7;
      if (uVar9 <= uVar7) {
        uVar10 = 0;
        if (uVar9 != 0) {
          uVar10 = uVar7 / uVar9;
        }
        uVar10 = uVar7 - uVar10 * uVar9;
      }
    }
    plVar11 = *(long **)(param_1[7] + uVar10 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar7) {
            if ((int)plVar11[2] == iVar2) goto LAB_00b25ce4;
          }
          else if ((plVar11[1] & uVar9 - 1) != uVar10) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar7) {
            if ((int)plVar11[2] == iVar2) goto LAB_00b25ce4;
          }
          else {
            if (uVar9 <= uVar12) {
              uVar1 = 0;
              if (uVar9 != 0) {
                uVar1 = uVar12 / uVar9;
              }
              uVar12 = uVar12 - uVar1 * uVar9;
            }
            if (uVar12 != uVar10) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  goto LAB_00b25cec;
LAB_00b25ce4:
  puVar8 = (undefined8 *)plVar11[3];
  if (puVar8 != (undefined8 *)0x0) {
    pcVar13 = (char *)*puVar14;
    iVar2 = strcmp(pcVar13,(char *)*puVar8);
    if (iVar2 != 0) {
                    /* try { // try from 00b25e10 to 00b25e17 has its CatchHandler @ 00b25eb8 */
      (**(code **)(*(long *)puVar8[2] + 0x10))(local_78);
                    /* try { // try from 00b25e1c to 00b25e23 has its CatchHandler @ 00b25ea0 */
      puVar5 = (undefined8 *)FUN_01912694(local_78,*puVar8);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      if (((ulong)local_78[0] & 1) != 0) {
        free(local_68);
      }
                    /* try { // try from 00b25e58 to 00b25e8b has its CatchHandler @ 00b25e8c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "Hash collision in struct %s, members %s (hash = %x) and %s (hash = %x)",
                          param_1[1],*puVar14,*(undefined4 *)(puVar14 + 3),*puVar8,
                          *(undefined4 *)(puVar8 + 3));
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(689): \"Member already exists! Rename to avoid hash collision.\""
                         );
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 00b25dcc to 00b25e03 has its CatchHandler @ 00b25ebc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","Duplicate member names: struct = %s, member = %s",
                        param_1[1],pcVar13);
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(678): \"Member already exists! Verify structure reflection isn\'t using duplicate names!\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00b25cec:
                    /* try { // try from 00b25cf0 to 00b25d1f has its CatchHandler @ 00b25ed4 */
  local_78[0] = piVar6;
  lVar4 = FUN_00b263a0(param_1 + 7,piVar6,&DAT_0045244e,local_78,auStack_38);
  *(undefined8 **)(lVar4 + 0x18) = puVar14;
  if ((*(char *)((long)param_1 + 0x1c) != '\0') &&
     (uVar9 = (**(code **)(*(long *)puVar14[2] + 0x20))(), (uVar9 & 1) == 0)) {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  puVar14 = puVar14 + 4;
  if (puVar14 == puVar5) goto LAB_00b25d3c;
  goto LAB_00b25b8c;
}


// ==== 00b263a0  FUN_00b263a0  size=600

long * FUN_00b263a0(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00b26420:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(uint *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00b26420;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if (*(uint *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x20);
  uVar2 = *(undefined4 *)*param_4;
  plVar7[3] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00b26518 to 00b2651f has its CatchHandler @ 00b265f8 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x00b2658c;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00b2658c;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00b264a4;
LAB_00b26544:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00b265d0;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x00b2658c:
    if (plVar4 == (long *)0x0) goto LAB_00b26544;
LAB_00b264a4:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00b265d0:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00b27d18  FUN_00b27d18  size=396

void FUN_00b27d18(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  puVar5 = (undefined8 *)(lVar4 + lVar7 * 0x10);
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_2 + 2);
  puVar5[1] = uVar10;
  *puVar5 = uVar9;
  uVar10 = param_2[4];
  uVar9 = param_2[3];
  puVar5[5] = param_2[5];
  puVar5[4] = uVar10;
  puVar5[3] = uVar9;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x30;
  puVar2 = puVar5 + 6;
  if (pvVar8 == __ptr) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
  }
  else {
    do {
      uVar10 = *(undefined8 *)((long)pvVar8 + -0x28);
      uVar9 = *(undefined8 *)((long)pvVar8 + -0x30);
      *(undefined4 *)(puVar5 + -4) = *(undefined4 *)((long)pvVar8 + -0x20);
      puVar5[-5] = uVar10;
      puVar5[-6] = uVar9;
      uVar10 = *(undefined8 *)((long)pvVar8 + -0x10);
      uVar9 = *(undefined8 *)((long)pvVar8 + -0x18);
      puVar5[-1] = *(undefined8 *)((long)pvVar8 + -8);
      puVar5[-2] = uVar10;
      puVar5[-3] = uVar9;
      *(undefined8 *)((long)pvVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar8 + -8) = 0;
      *(undefined8 *)((long)pvVar8 + -0x18) = 0;
      pvVar8 = (void *)((long)pvVar8 + -0x30);
      puVar5 = puVar5 + -6;
    } while (__ptr != pvVar8);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
    while (pvVar3 = pvVar8, pvVar3 != __ptr) {
      pvVar8 = (void *)((long)pvVar3 + -0x30);
      if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
        free(*(void **)((long)pvVar3 + -8));
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b27ea4  FUN_00b27ea4  size=584

void FUN_00b27ea4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  puVar5 = PTR_DAT_0199d068;
  param_1[1] = (long)"perception::ProjectionModelParameters";
  param_1[2] = 0xb0;
  *(undefined4 *)(param_1 + 3) = 0x180e0834;
  *param_1 = (long)(puVar5 + 0x10);
  if ((*PTR_DAT_0199d070 & 1) == 0) {
    iVar3 = FUN_0192134c(PTR_DAT_0199d070);
    puVar1 = PTR_DAT_0199d078;
    puVar5 = PTR_DAT_01998f48;
    if (iVar3 != 0) {
      *(char **)(PTR_DAT_0199d078 + 8) = "perception::CameraModelType";
      *(undefined8 *)(puVar1 + 0x10) = 4;
      *(undefined4 *)(puVar1 + 0x18) = 0x76d100ee;
      puVar1[0x1c] = 1;
      *(undefined **)puVar1 = puVar5 + 0x10;
      FUN_01921464(PTR_DAT_0199d070);
    }
  }
  param_1[4] = (long)PTR_DAT_0199d078;
  if ((*PTR_DAT_0199cea8 & 1) == 0) {
    iVar3 = FUN_0192134c(PTR_DAT_0199cea8);
    puVar1 = PTR_DAT_0199ceb0;
    puVar5 = PTR_DAT_01998f48;
    if (iVar3 != 0) {
      *(char **)(PTR_DAT_0199ceb0 + 8) = "float";
      *(undefined8 *)(puVar1 + 0x10) = 4;
      *(undefined4 *)(puVar1 + 0x18) = 0xf71e19b;
      puVar1[0x1c] = 1;
      *(undefined **)puVar1 = puVar5 + 0x10;
      FUN_01921464(PTR_DAT_0199cea8);
    }
  }
  param_1[5] = (long)PTR_DAT_0199ceb0;
  puVar5 = PTR_DAT_0199d088;
  if ((*PTR_DAT_0199d080 & 1) == 0) {
    iVar3 = FUN_0192134c(PTR_DAT_0199d080);
    puVar5 = PTR_DAT_0199d088;
    puVar1 = PTR_DAT_0199cea8;
    if (iVar3 != 0) {
      PTR_DAT_0199d088[0x1c] = 0;
      puVar2 = PTR_DAT_0199d090;
      *(char **)(puVar5 + 8) = "Eigen::Matrix<>";
      *(undefined8 *)(puVar5 + 0x10) = 0x90;
      *(undefined4 *)(puVar5 + 0x18) = 0x15e96bb0;
      *(undefined **)puVar5 = puVar2 + 0x10;
      if (((*puVar1 & 1) == 0) &&
         (iVar3 = FUN_0192134c(PTR_DAT_0199cea8), puVar1 = PTR_DAT_0199ceb0,
         puVar5 = PTR_DAT_01998f48, iVar3 != 0)) {
        *(char **)(PTR_DAT_0199ceb0 + 8) = "float";
        *(undefined8 *)(puVar1 + 0x10) = 4;
        *(undefined4 *)(puVar1 + 0x18) = 0xf71e19b;
        puVar1[0x1c] = 1;
        *(undefined **)puVar1 = puVar5 + 0x10;
        FUN_01921464(PTR_DAT_0199cea8);
      }
      puVar5 = PTR_DAT_0199d088;
      *(undefined **)(PTR_DAT_0199d088 + 0x20) = PTR_DAT_0199ceb0;
      FUN_01921464(PTR_DAT_0199d080);
    }
  }
  param_1[6] = (long)puVar5;
  lVar4 = FUN_00b1f328();
  param_1[7] = lVar4;
  return;
}


// ==== 00b294c0  FUN_00b294c0  size=8

undefined8 FUN_00b294c0(void)

{
  return 0x10;
}


// ==== 00b2a8d0  FUN_00b2a8d0  size=304

void FUN_00b2a8d0(long *param_1,ulong param_2)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  char *__s;
  undefined8 local_38;
  
  *(short *)(param_1 + 1) = (short)param_2;
  *param_1 = (long)(PTR_DAT_0199d0f8 + 0x10);
  local_38 = 0;
  FUN_015a9ef0(param_1 + 2,param_2,*(undefined4 *)(DAT_019c33d8 + 0x10),&local_38);
                    /* try { // try from 00b2a920 to 00b2a92b has its CatchHandler @ 00b2aa04 */
  FUN_016de968(param_1 + 0xb,param_2 & 0xffffffff,*(undefined4 *)(DAT_019c33d8 + 0x10));
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  lVar3 = param_1[0xc] - param_1[0xb];
  if ((lVar3 != -4) && ((param_1[0xb] != 0 || (lVar3 == 0)))) {
                    /* try { // try from 00b2a954 to 00b2a957 has its CatchHandler @ 00b2aa00 */
    FUN_00b84e5c(lVar3 >> 2);
    if (2 < (*(uint *)(PTR_PTR_0199d0e8 + 0x10) & 0xf)) {
      uVar1 = (int)param_2 - 1;
      if ((8 < (uVar1 & 0xffff)) || ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_2 & 0xffffffff);
      }
      __s = (&PTR_s_freak32_019334c0)[(short)uVar1];
      sVar2 = strlen(__s);
                    /* try { // try from 00b2a9a8 to 00b2a9ff has its CatchHandler @ 00b2aa0c */
      FUN_0069cf20(PTR_PTR_0199d0e8,3,"Built PBR descriptor BoW extractor for {} descriptors.",0x36,
                   __s,sVar2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b2aacc  FUN_00b2aacc  size=292

undefined8
FUN_00b2aacc(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_58;
  long local_50;
  long lStack_48;
  
  lVar3 = *(long *)(param_1 + 0x70);
  lVar1 = *(long *)(param_1 + 0x78);
  uVar4 = lVar1 - lVar3 >> 1;
  if (param_2 < uVar4 || param_2 - uVar4 == 0) {
    lVar2 = lVar1;
    if (param_2 < uVar4) {
      lVar2 = lVar3 + param_2 * 2;
      uVar4 = lVar1 - lVar2;
      if (uVar4 != 0) {
        memset((void *)(lVar1 + (uVar4 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar4 & 0xfffffffffffffffe);
      }
      *(long *)(param_1 + 0x78) = lVar2;
    }
  }
  else {
    FUN_00797898((long *)(param_1 + 0x70),param_2 - uVar4);
    lVar2 = *(long *)(param_1 + 0x78);
  }
  lVar2 = lVar2 - *(long *)(param_1 + 0x70);
  if ((lVar2 != -2) && ((*(long *)(param_1 + 0x70) != 0 || (lVar2 == 0)))) {
    FUN_015aa1dc(param_1 + 0x10,param_2,param_3,lVar2 >> 1);
    lVar1 = *(long *)(param_1 + 0x70);
    lVar3 = *(long *)(param_1 + 0x78) - lVar1;
    if ((lVar3 != -2) && ((lVar1 != 0 || (lVar3 == 0)))) {
      local_50 = lVar3 >> 1;
      local_58 = &PTR_FUN_019412d0;
      lVar3 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58);
      lStack_48 = lVar1;
      if ((lVar3 != -4) && ((*(long *)(param_1 + 0x58) != 0 || (lVar3 == 0)))) {
        FUN_00b84d18(&local_58,param_4,param_5,lVar3 >> 2);
        return 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b2abf0  FUN_00b2abf0  size=576

undefined8
FUN_00b2abf0(long param_1,long param_2,ulong *param_3,undefined8 param_4,undefined8 param_5)

{
  bool bVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined **local_80;
  ulong local_78;
  char *local_70;
  ulong uStack_68;
  
  lVar13 = param_2 * 0x10;
  if (param_2 == 0) {
    uVar14 = 0;
  }
  else {
    if (lVar13 - 0x10U < 0x40) {
      uVar14 = 0;
      puVar6 = param_3;
    }
    else {
      uVar14 = (lVar13 - 0x10U >> 4) + 1;
      uVar10 = 4;
      if ((uVar14 & 3) != 0) {
        uVar10 = uVar14 & 3;
      }
      lVar7 = uVar14 - uVar10;
      puVar9 = param_3 + 4;
      lVar8 = 0;
      lVar16 = 0;
      puVar6 = param_3 + lVar7 * 2;
      lVar17 = 0;
      lVar18 = 0;
      do {
        puVar11 = puVar9 + -4;
        uVar14 = *puVar9;
        puVar2 = puVar9 + 2;
        puVar3 = puVar9 + -2;
        lVar7 = lVar7 + -4;
        puVar9 = puVar9 + 8;
        lVar17 = uVar14 + lVar17;
        lVar18 = *puVar2 + lVar18;
        lVar8 = *puVar11 + lVar8;
        lVar16 = *puVar3 + lVar16;
      } while (lVar7 != 0);
      uVar14 = lVar17 + lVar8 + lVar18 + lVar16;
    }
    do {
      puVar9 = puVar6 + 2;
      uVar14 = *puVar6 + uVar14;
      puVar6 = puVar9;
    } while (param_3 + param_2 * 2 != puVar9);
  }
  plVar12 = (long *)(param_1 + 0x70);
  lVar7 = *(long *)(param_1 + 0x78);
  uVar10 = lVar7 - *plVar12 >> 1;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    lVar8 = lVar7;
    if (uVar14 < uVar10) {
      lVar8 = *plVar12 + uVar14 * 2;
      uVar10 = lVar7 - lVar8;
      if (uVar10 != 0) {
        memset((void *)(lVar7 + (uVar10 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar10 & 0xfffffffffffffffe);
      }
      *(long *)(param_1 + 0x78) = lVar8;
    }
  }
  else {
    FUN_00797898(plVar12,uVar14 - uVar10);
    lVar8 = *(long *)(param_1 + 0x78);
  }
  lVar7 = *plVar12;
  lVar8 = lVar8 - lVar7;
  if ((lVar8 != -2) && ((lVar7 != 0 || (lVar8 == 0)))) {
    uVar15 = lVar8 >> 1;
    uVar10 = 0;
    if (param_2 != 0) {
      do {
        uVar4 = *param_3;
        if (uVar4 != 0) {
          uVar5 = uVar15 - uVar10;
          if (uVar15 < uVar10) goto LAB_00b2ad90;
          if (uVar4 == 0xffffffffffffffff) {
            if (uVar5 == 0xffffffffffffffff) goto LAB_00b2ad90;
          }
          else {
            bVar1 = uVar5 < uVar4;
            uVar5 = uVar4;
            if (bVar1) goto LAB_00b2ad90;
          }
          FUN_015aa1dc(param_1 + 0x10,uVar4,param_3[1],uVar5,lVar7 + uVar10 * 2);
          uVar10 = *param_3 + uVar10;
        }
        lVar13 = lVar13 + -0x10;
        param_3 = param_3 + 2;
      } while (lVar13 != 0);
    }
    if (uVar10 != uVar14) {
      local_80 = (undefined **)0x395e2f;
      local_70 = "totalDescriptors";
      local_78 = uVar10;
      uStack_68 = uVar14;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("i == totalDescriptors",&local_80,&DAT_0040e0d9,0);
    }
    local_80 = &PTR_FUN_019412d0;
    lVar13 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58);
    local_78 = uVar15;
    local_70 = (char *)lVar7;
    if ((lVar13 != -4) && ((*(long *)(param_1 + 0x58) != 0 || (lVar13 == 0)))) {
      FUN_00b84d18(&local_80,param_4,param_5,lVar13 >> 2);
      return 1;
    }
  }
LAB_00b2ad90:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b2ae30  FUN_00b2ae30  size=92

void FUN_00b2ae30(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = DAT_019c33e0;
  iVar1 = *(int *)(DAT_019c33e8 + 0x10);
  *param_1 = 0x100;
  param_1[1] = (long)iVar1;
  lVar4 = DAT_019c33f0;
  param_1[2] = (long)*(int *)(lVar3 + 0x10);
  lVar5 = DAT_019c3400;
  lVar3 = DAT_019c33f8;
  *(byte *)(param_1 + 3) = *(byte *)(lVar4 + 0x10) & 1;
  *(byte *)((long)param_1 + 0x19) = *(byte *)(lVar3 + 0x10) & 1;
  bVar2 = *(byte *)(lVar5 + 0x10);
  *(undefined1 *)((long)param_1 + 0x1a) = 0;
  *(byte *)((long)param_1 + 0x1b) = bVar2 & 1;
  return;
}


// ==== 00b2ae8c  FUN_00b2ae8c  size=620

void FUN_00b2ae8c(long *param_1,int param_2,long *param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  size_t sVar6;
  char *__s;
  void *__ptr;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  char local_a8 [16];
  undefined8 local_98;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar1 = PTR_DAT_0199d100 + 0x10;
  *(short *)(param_1 + 1) = (short)param_2;
  *param_1 = (long)puVar1;
  lVar11 = param_3[1];
  lVar10 = *param_3;
  lVar9 = param_3[3];
  lVar8 = param_3[2];
  plVar7 = param_1 + 6;
  param_1[7] = 0;
  *plVar7 = 0;
  param_1[3] = lVar11;
  param_1[2] = lVar10;
  param_1[5] = lVar9;
  param_1[4] = lVar8;
  param_1[9] = 0;
  param_1[8] = 0;
                    /* try { // try from 00b2aef0 to 00b2aefb has its CatchHandler @ 00b2b0fc */
  FUN_0173b3b0(local_a8,param_2,(int)param_1[3],(int)param_1[4]);
  if (local_a8[0] == '\0') {
                    /* try { // try from 00b2b0b8 to 00b2b0d3 has its CatchHandler @ 00b2b108 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"optionalData.has_value()","VLAD data not available.",0x18);
  }
                    /* try { // try from 00b2af04 to 00b2af0b has its CatchHandler @ 00b2b0f8 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
  puVar4[10] = 0;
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
  __ptr = (void *)*plVar7;
  *plVar7 = (long)puVar4;
  if (__ptr != (void *)0x0) {
    pvVar5 = *(void **)((long)__ptr + 0x40);
    if (pvVar5 != (void *)0x0) {
      *(void **)((long)__ptr + 0x48) = pvVar5;
      free(pvVar5);
    }
    pvVar5 = *(void **)((long)__ptr + 0x28);
    if (pvVar5 != (void *)0x0) {
      *(void **)((long)__ptr + 0x30) = pvVar5;
      free(pvVar5);
    }
    pvVar5 = *(void **)((long)__ptr + 0x10);
    if (pvVar5 != (void *)0x0) {
      *(void **)((long)__ptr + 0x18) = pvVar5;
      free(pvVar5);
    }
    free(__ptr);
    puVar4 = (undefined8 *)*plVar7;
  }
  *puVar4 = local_98;
  *(undefined8 *)(*plVar7 + 8) = 0x100;
  lStack_d0 = lStack_80 + local_88 * 4;
  lStack_b0 = lStack_80;
  lStack_c0 = lStack_80;
  local_d8 = lStack_80;
                    /* try { // try from 00b2af98 to 00b2afef has its CatchHandler @ 00b2b104 */
  local_c8 = lStack_d0;
  local_b8 = lStack_d0;
  FUN_00b2b190(*plVar7 + 0x10,&lStack_c0,&local_d8);
  lStack_100 = lStack_70 + local_78 * 4;
  lStack_e0 = lStack_70;
  lStack_f0 = lStack_70;
  local_108 = lStack_70;
  local_f8 = lStack_100;
  local_e8 = lStack_100;
  FUN_00b2b190(*plVar7 + 0x28,&lStack_f0,&local_108);
  lStack_130 = lStack_60 + local_68 * 4;
  lStack_110 = lStack_60;
  lStack_120 = lStack_60;
  local_138 = lStack_60;
  local_128 = lStack_130;
  local_118 = lStack_130;
  FUN_00b2b190(param_1 + 7,&lStack_120,&local_138);
  if (2 < (*(uint *)(PTR_PTR_0199d0e8 + 0x10) & 0xf)) {
    uVar2 = param_2 - 1;
    if ((8 < (uVar2 & 0xffff)) || ((0x19bU >> (ulong)(uVar2 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00b2b0d4 to 00b2b0f3 has its CatchHandler @ 00b2b100 */
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,param_2);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar2];
    lVar8 = param_1[3];
    lVar9 = param_1[4];
    sVar6 = strlen(__s);
                    /* try { // try from 00b2b054 to 00b2b08b has its CatchHandler @ 00b2b100 */
    FUN_00b2b89c(PTR_PTR_0199d0e8,3,
                 "Built PBR descriptor VLAD {}x{} extractor for {} descriptors. SSR: {}, RN: {}, L2: {}, IntraL2: {}"
                 ,0x62,lVar9,lVar8,__s,sVar6,(char)param_1[5],*(undefined1 *)((long)param_1 + 0x29),
                 *(undefined1 *)((long)param_1 + 0x2b),*(undefined1 *)((long)param_1 + 0x2a));
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b2b190  FUN_00b2b190  size=852

undefined4 * FUN_00b2b190(ulong *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar8 = *(undefined4 **)(param_2 + 0x10);
  uVar6 = param_1[2];
  puVar9 = (undefined4 *)*param_1;
  lVar18 = (long)*(undefined4 **)(param_3 + 0x10) - (long)puVar8;
  uVar17 = lVar18 >> 2;
  if ((ulong)((long)(uVar6 - (long)puVar9) >> 2) < uVar17) {
    if (puVar9 != (undefined4 *)0x0) {
      param_1[1] = (ulong)puVar9;
      free(puVar9);
      uVar6 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < lVar18) {
      if (uVar17 <= (ulong)((long)uVar6 >> 1)) {
        uVar17 = (long)uVar6 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)((long)uVar6 >> 2)) {
        uVar17 = 0x3fffffffffffffff;
      }
      if (uVar17 >> 0x3e == 0) {
        puVar2 = (undefined4 *)FUN_0068b3fc(uVar17 * 4);
        *param_1 = (ulong)puVar2;
        param_1[1] = (ulong)puVar2;
        param_1[2] = (ulong)(puVar2 + uVar17);
        puVar8 = *(undefined4 **)(param_2 + 0x10);
        puVar7 = *(undefined4 **)(param_3 + 0x10);
        puVar9 = puVar2;
        if (puVar8 != puVar7) {
          uVar17 = ((long)puVar7 - (long)puVar8) - 4;
          puVar3 = puVar2;
          if ((0x1b < uVar17) &&
             (((undefined4 *)((long)puVar8 + (uVar17 & 0xfffffffffffffffc) + 4) <= puVar2 ||
              ((undefined4 *)((long)puVar2 + ((long)puVar7 - (long)puVar8 & 0xfffffffffffffffcU)) <=
               puVar8)))) {
            uVar17 = (uVar17 >> 2) + 1;
            uVar11 = uVar17 & 0x7ffffffffffffff8;
            puVar4 = (undefined8 *)(puVar2 + 4);
            puVar5 = (undefined8 *)(puVar8 + 4);
            uVar6 = uVar11;
            do {
              puVar1 = puVar5 + -1;
              uVar19 = puVar5[-2];
              uVar21 = puVar5[1];
              uVar20 = *puVar5;
              uVar6 = uVar6 - 8;
              puVar5 = puVar5 + 4;
              puVar4[-1] = *puVar1;
              puVar4[-2] = uVar19;
              puVar4[1] = uVar21;
              *puVar4 = uVar20;
              puVar4 = puVar4 + 4;
            } while (uVar6 != 0);
            puVar8 = puVar8 + uVar11;
            puVar9 = puVar2 + uVar11;
            puVar3 = puVar2 + uVar11;
            if (uVar17 == uVar11) goto LAB_00b2b4b0;
          }
          do {
            puVar13 = puVar8 + 1;
            *puVar3 = *puVar8;
            puVar8 = puVar13;
            puVar9 = puVar3 + 1;
            puVar3 = puVar3 + 1;
          } while (puVar7 != puVar13);
        }
LAB_00b2b4b0:
        param_1[1] = (ulong)puVar9;
        return puVar2;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[1];
  uVar11 = uVar6 - (long)puVar9;
  puVar2 = (undefined4 *)((long)puVar8 + uVar11);
  puVar7 = puVar2;
  if (uVar17 <= (ulong)((long)uVar11 >> 2)) {
    puVar7 = *(undefined4 **)(param_3 + 0x10);
  }
  puVar3 = puVar9;
  if (puVar8 != puVar7) {
    uVar14 = (long)puVar7 + (-4 - (long)puVar8);
    puVar13 = puVar9;
    puVar10 = puVar8;
    if ((0x1b < uVar14) &&
       ((lVar18 = (uVar14 & 0xfffffffffffffffc) + 4, (undefined4 *)((long)puVar8 + lVar18) <= puVar9
        || ((undefined4 *)((long)puVar9 + lVar18) <= puVar8)))) {
      uVar14 = (uVar14 >> 2) + 1;
      uVar15 = uVar14 & 0x7ffffffffffffff8;
      puVar4 = (undefined8 *)(puVar9 + 4);
      puVar3 = puVar9 + uVar15;
      puVar5 = (undefined8 *)(puVar8 + 4);
      uVar16 = uVar15;
      do {
        puVar1 = puVar5 + -1;
        uVar19 = puVar5[-2];
        uVar21 = puVar5[1];
        uVar20 = *puVar5;
        uVar16 = uVar16 - 8;
        puVar5 = puVar5 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar19;
        puVar4[1] = uVar21;
        *puVar4 = uVar20;
        puVar4 = puVar4 + 4;
      } while (uVar16 != 0);
      puVar13 = puVar3;
      puVar10 = puVar8 + uVar15;
      if (uVar14 == uVar15) goto LAB_00b2b308;
    }
    do {
      puVar12 = puVar10 + 1;
      puVar3 = puVar13 + 1;
      *puVar13 = *puVar10;
      puVar13 = puVar3;
      puVar10 = puVar12;
    } while (puVar7 != puVar12);
  }
LAB_00b2b308:
  if ((ulong)((long)uVar11 >> 2) < uVar17) {
    puVar10 = *(undefined4 **)(param_3 + 0x10);
    puVar13 = (undefined4 *)param_1[1];
    if (puVar7 == puVar10) {
      param_1[1] = (ulong)puVar13;
      return puVar13;
    }
    uVar6 = (long)puVar9 - uVar6;
    uVar17 = uVar11;
    if ((long)uVar11 < 0) {
      uVar17 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar17) {
      uVar17 = 1;
    }
    uVar14 = uVar6;
    if ((long)uVar6 <= (long)uVar11) {
      uVar14 = uVar11;
    }
    uVar14 = (long)puVar10 + (~(uVar17 * (uVar14 >> 2)) * 4 - (long)puVar8);
    if (0x1b < uVar14) {
      uVar16 = uVar11;
      if ((long)uVar11 < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar16) {
        uVar16 = 1;
      }
      uVar15 = uVar6;
      if ((long)uVar6 <= (long)uVar11) {
        uVar15 = uVar11;
      }
      uVar16 = uVar16 * (uVar15 >> 2);
      uVar15 = (long)puVar10 + (~uVar16 * 4 - (long)puVar8) >> 2;
      if ((puVar8 + uVar15 + uVar16 + 1 <= puVar13) || (puVar13 + uVar15 + 1 <= puVar2)) {
        if ((long)uVar6 <= (long)uVar11) {
          uVar6 = uVar11;
        }
        uVar11 = (uVar14 >> 2) + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        puVar4 = (undefined8 *)(puVar13 + 4);
        puVar2 = puVar2 + uVar14;
        puVar3 = puVar13 + uVar14;
        puVar5 = (undefined8 *)(puVar8 + uVar17 * (uVar6 >> 2) + 4);
        uVar17 = uVar14;
        do {
          puVar1 = puVar5 + -1;
          uVar19 = puVar5[-2];
          uVar21 = puVar5[1];
          uVar20 = *puVar5;
          uVar17 = uVar17 - 8;
          puVar5 = puVar5 + 4;
          puVar4[-1] = *puVar1;
          puVar4[-2] = uVar19;
          puVar4[1] = uVar21;
          *puVar4 = uVar20;
          puVar4 = puVar4 + 4;
        } while (uVar17 != 0);
        puVar13 = puVar3;
        if (uVar11 == uVar14) goto LAB_00b2b41c;
      }
    }
    do {
      puVar8 = puVar2 + 1;
      puVar3 = puVar13 + 1;
      *puVar13 = *puVar2;
      puVar13 = puVar3;
      puVar2 = puVar8;
    } while (puVar10 != puVar8);
  }
LAB_00b2b41c:
  param_1[1] = (ulong)puVar3;
  return puVar3;
}


// ==== 00b2b4e4  FUN_00b2b4e4  size=132

void FUN_00b2b4e4(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_0199d100 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x40);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x48) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar1 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar1 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00b2b568  FUN_00b2b568  size=128

void FUN_00b2b568(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_0199d100 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[8] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x40);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x48) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar1 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar1 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 00b2b5e8  FUN_00b2b5e8  size=48

uint FUN_00b2b5e8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_3;
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,1,&local_20);
  return uVar1 & 1;
}


// ==== 00b2b618  FUN_00b2b618  size=12

long FUN_00b2b618(long param_1)

{
  return *(long *)(param_1 + 0x20) * *(long *)(param_1 + 0x18);
}


// ==== 00b2b624  FUN_00b2b624  size=100

undefined8
FUN_00b2b624(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 0x38);
  lVar2 = *(long *)(param_1 + 0x40) - lVar1;
  if ((lVar2 != -4) && ((lVar1 != 0 || (lVar2 == 0)))) {
    FUN_00b852f4(param_2,param_3,*(undefined8 *)(param_1 + 0x30),lVar2 >> 2,lVar1,
                 *(undefined1 *)(param_1 + 0x29),*(undefined1 *)(param_1 + 0x2b),
                 *(undefined1 *)(param_1 + 0x28),param_4,param_5);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b2b688  FUN_00b2b688  size=204

void FUN_00b2b688(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  
  pvVar3 = (void *)param_1[0xe];
  *param_1 = (long)(PTR_DAT_0199d0f8 + 0x10);
  if (pvVar3 != (void *)0x0) {
    uVar1 = param_1[0xf] - (long)pvVar3;
    __ptr = pvVar3;
    if (uVar1 != 0) {
      memset((void *)(param_1[0xf] + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar1 & 0xfffffffffffffffe);
      __ptr = (void *)param_1[0xe];
    }
    param_1[0xf] = (long)pvVar3;
    free(__ptr);
  }
  pvVar3 = (void *)param_1[0xb];
  if (pvVar3 != (void *)0x0) {
    param_1[0xc] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[8];
  param_1[2] = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar3 != (void *)0x0) {
    param_1[9] = (long)pvVar3;
    free(pvVar3);
  }
  plVar2 = (long *)param_1[7];
  param_1[7] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[4];
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[5] = (long)pvVar3;
  free(pvVar3);
  return;
}


// ==== 00b2b754  FUN_00b2b754  size=200

void FUN_00b2b754(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  
  pvVar3 = (void *)param_1[0xe];
  *param_1 = (long)(PTR_DAT_0199d0f8 + 0x10);
  if (pvVar3 != (void *)0x0) {
    uVar1 = param_1[0xf] - (long)pvVar3;
    __ptr = pvVar3;
    if (uVar1 != 0) {
      memset((void *)(param_1[0xf] + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar1 & 0xfffffffffffffffe);
      __ptr = (void *)param_1[0xe];
    }
    param_1[0xf] = (long)pvVar3;
    free(__ptr);
  }
  pvVar3 = (void *)param_1[0xb];
  if (pvVar3 != (void *)0x0) {
    param_1[0xc] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[8];
  param_1[2] = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar3 != (void *)0x0) {
    param_1[9] = (long)pvVar3;
    free(pvVar3);
  }
  plVar2 = (long *)param_1[7];
  param_1[7] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[4];
  if (pvVar3 != (void *)0x0) {
    param_1[5] = (long)pvVar3;
    free(pvVar3);
  }
  free(param_1);
  return;
}


// ==== 00b2b81c  FUN_00b2b81c  size=16

long FUN_00b2b81c(long param_1)

{
  return *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 2;
}


// ==== 00b2b82c  FUN_00b2b82c  size=112

void FUN_00b2b82c(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_28;
  
  if (*(long *)(param_1 + 8) != 0) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      local_28 = 0;
      plVar1 = *(long **)(param_2 + 0x20);
      if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f780();
      }
      (**(code **)(*plVar1 + 0x30))(plVar1,*(long *)(param_1 + 0x10) + lVar2,&local_28);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 2;
    } while (uVar3 < *(ulong *)(param_1 + 8));
  }
  return;
}


// ==== 00b2b89c  FUN_00b2b89c  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2b89c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte param_9,byte param_10,byte param_11,byte param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  ulong local_150;
  undefined8 uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_150 = (ulong)param_9 & 1;
  local_140 = (ulong)param_10 & 1;
  local_130 = (ulong)param_11 & 1;
  local_120 = (ulong)param_12 & 1;
  uStack_178 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_168 = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b2b940 to 00b2b96f has its CatchHandler @ 00b2b9b4 */
  local_180 = param_5;
  local_170 = param_6;
  local_160 = param_7;
  uStack_158 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x7777d44,&local_180,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b2bd64  FUN_00b2bd64  size=4796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2bd64(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  bool bVar1;
  long *plVar2;
  uint *puVar3;
  void *pvVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 *__ptr;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long ****pppplVar28;
  long *****ppppplVar29;
  long *****ppppplVar30;
  long *****ppppplVar31;
  ulong uVar32;
  long *****ppppplVar33;
  long ****pppplVar34;
  ulong uVar35;
  undefined8 uVar36;
  long lVar37;
  uint uVar38;
  int *piVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar55;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  undefined1 auVar62 [16];
  float fVar63;
  float fVar64;
  double dVar65;
  float fVar66;
  double dVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  float fVar73;
  undefined1 auVar74 [16];
  undefined8 *local_130;
  undefined1 local_110 [8];
  int local_108;
  int iStack_104;
  undefined8 local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined1 local_e0 [16];
  long ****local_d0;
  long ****local_c8;
  undefined8 local_c0;
  float fStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_88;
  
  uVar17 = _UNK_00415c78;
  uVar36 = _DAT_00415c70;
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[5] = uVar17;
  param_1[4] = uVar36;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  puVar40 = param_1 + 0xf;
  *puVar40 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 1;
  *(undefined8 *)((long)param_1 + 0x94) = 0xffffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x9c) = 0xffffffffffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)param_1 = *(undefined4 *)(param_2 + 0x20);
  param_1[1] = *(undefined8 *)(param_2 + 0x28);
  fVar50 = *(float *)(param_2 + 0x180);
  fVar44 = -(float)*(undefined8 *)(param_2 + 0x170);
  fVar46 = -(float)((ulong)*(undefined8 *)(param_2 + 0x170) >> 0x20);
  fVar48 = -*(float *)(param_2 + 0x178);
  fVar47 = *(float *)(param_2 + 0x17c);
  fVar52 = (float)((ulong)*(undefined8 *)(param_2 + 0x184) >> 0x20);
  fVar45 = (float)*(undefined8 *)(param_2 + 0x184);
  fVar56 = fVar44 * fVar44;
  fVar57 = fVar46 * fVar46;
  auVar15._4_4_ = fVar57;
  auVar15._0_4_ = fVar56;
  auVar15._8_4_ = fVar48 * fVar48;
  auVar15._12_4_ = fVar47 * fVar47;
  auVar16._4_4_ = fVar57;
  auVar16._0_4_ = fVar56;
  auVar16._8_4_ = fVar48 * fVar48;
  auVar16._12_4_ = fVar47 * fVar47;
  auVar58 = NEON_ext(auVar15,auVar16,8,1);
  fVar56 = SQRT(fVar56 + fVar57 + auVar58._0_4_ + auVar58._4_4_);
  fVar44 = fVar44 / fVar56;
  fVar46 = fVar46 / fVar56;
  fVar48 = fVar48 / fVar56;
  fVar47 = fVar47 / fVar56;
  auVar58._4_4_ = fVar46;
  auVar58._0_4_ = fVar44;
  auVar58._8_4_ = fVar48;
  auVar58._12_4_ = fVar47;
  auVar74._4_4_ = fVar46;
  auVar74._0_4_ = fVar44;
  auVar74._8_4_ = fVar48;
  auVar74._12_4_ = fVar47;
  auVar58 = NEON_ext(auVar58,auVar74,8,1);
  fVar69 = auVar58._0_4_;
  auVar9._4_4_ = fVar46;
  auVar9._0_4_ = fVar44;
  auVar9._8_4_ = fVar48;
  auVar9._12_4_ = fVar47;
  auVar10._4_4_ = fVar46;
  auVar10._0_4_ = fVar44;
  auVar10._8_4_ = fVar48;
  auVar10._12_4_ = fVar47;
  auVar58 = NEON_ext(auVar9,auVar10,4,1);
  fVar51 = fVar50 * fVar46 - fVar45 * fVar44;
  fVar51 = fVar51 + fVar51;
  fVar64 = auVar58._0_4_;
  fVar66 = auVar58._4_4_;
  dVar49 = (double)CONCAT44(fVar52 * fVar44,fVar45 * fVar69) -
           (double)CONCAT44(fVar50 * fVar66,fVar52 * fVar64);
  fVar56 = SUB84(dVar49,0);
  fVar57 = (float)((ulong)dVar49 >> 0x20);
  fVar56 = fVar56 + fVar56;
  fVar57 = fVar57 + fVar57;
  dVar49 = (double)CONCAT44(fVar66 * fVar56,fVar64 * fVar51) -
           (double)CONCAT44(fVar44 * fVar51,fVar69 * fVar57);
  param_1[9] = CONCAT44(fVar47,fVar48);
  param_1[8] = CONCAT44(fVar46,fVar44);
  *(float *)(param_1 + 0xb) = (fVar44 * fVar57 - fVar46 * fVar56) + (fVar51 * fVar47 - fVar52);
  param_1[10] = CONCAT44(-fVar45 + fVar57 * fVar47 + (float)((ulong)dVar49 >> 0x20),
                         -fVar50 + fVar56 * fVar47 + SUB84(dVar49,0));
  fVar48 = *(float *)(param_2 + 0x154);
  fVar45 = (float)*(undefined8 *)(param_2 + 0x14c);
  fVar56 = (float)((ulong)*(undefined8 *)(param_2 + 0x14c) >> 0x20);
  dVar49 = (double)CONCAT44(fVar45 * fVar66,fVar48 * fVar64) -
           (double)CONCAT44(fVar48 * fVar44,fVar56 * fVar69);
  fVar50 = fVar56 * fVar44 - fVar45 * fVar46;
  fVar52 = SUB84(dVar49,0);
  fVar57 = (float)((ulong)dVar49 >> 0x20);
  fVar52 = fVar52 + fVar52;
  fVar57 = fVar57 + fVar57;
  fVar50 = fVar50 + fVar50;
  dVar49 = (double)CONCAT44(fVar66 * fVar52,fVar64 * fVar50) -
           (double)CONCAT44(fVar44 * fVar50,fVar69 * fVar57);
  *(float *)(param_1 + 0xd) = (fVar44 * fVar57 - fVar46 * fVar52) + fVar48 + fVar50 * fVar47;
  param_1[0xc] = CONCAT44(fVar56 + fVar57 * fVar47 + (float)((ulong)dVar49 >> 0x20),
                          fVar45 + fVar52 * fVar47 + SUB84(dVar49,0));
  *(undefined8 *)((long)param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x158);
  local_c8 = (long ****)0x0;
  local_c0._0_4_ = 0.0;
  local_c0._4_4_ = 0.0;
  *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)(param_2 + 0x160);
  puVar42 = *(undefined8 **)(param_2 + 400);
  puVar41 = *(undefined8 **)(param_2 + 0x198);
  puVar43 = puVar41;
  local_d0 = (long ****)&local_c8;
  if (puVar41 != puVar42) {
    uVar35 = 0;
    if (param_4 == 0) {
      do {
        local_100 = (undefined8 *)puVar42[uVar35];
        if ((*(byte *)(DAT_019c3438 + 0x10) & 1) == 0) {
                    /* try { // try from 00b2c010 to 00b2c01b has its CatchHandler @ 00b2d0b4 */
          uVar25 = FUN_018b10ec();
        }
        else {
          uVar25 = FUN_018b10dc(*(undefined1 *)(*(long *)(param_2 + 0x1a8) + uVar35));
        }
        if ((uVar25 & 1) == 0) {
          puVar42 = *(undefined8 **)(param_2 + 400);
          puVar41 = *(undefined8 **)(param_2 + 0x198);
          uVar25 = *(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8);
          if (uVar25 != (long)puVar41 - (long)puVar42 >> 3) goto LAB_00b2c03c;
        }
        else {
LAB_00b2c03c:
          local_e0._0_8_ = local_e0._0_8_ & 0xffffffff00000000;
                    /* try { // try from 00b2c040 to 00b2c04f has its CatchHandler @ 00b2d0ac */
          FUN_00b2d124(&local_d0,&local_100,local_e0);
          puVar42 = *(undefined8 **)(param_2 + 400);
          puVar41 = *(undefined8 **)(param_2 + 0x198);
          uVar25 = (long)puVar41 - (long)puVar42 >> 3;
        }
        uVar35 = uVar35 + 1;
        puVar43 = puVar42;
      } while (uVar35 < uVar25);
    }
    else {
      do {
        local_100 = (undefined8 *)puVar42[uVar35];
        if (*(char *)(param_5 + uVar35) != '\0') {
          if ((*(byte *)(DAT_019c3438 + 0x10) & 1) == 0) {
                    /* try { // try from 00b2bfa0 to 00b2bfab has its CatchHandler @ 00b2d0b8 */
            uVar25 = FUN_018b10ec();
          }
          else {
            uVar25 = FUN_018b10dc(*(undefined1 *)(*(long *)(param_2 + 0x1a8) + uVar35));
          }
          if ((uVar25 & 1) == 0) {
            puVar42 = *(undefined8 **)(param_2 + 400);
            puVar41 = *(undefined8 **)(param_2 + 0x198);
            if (*(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8) ==
                (long)puVar41 - (long)puVar42 >> 3) goto LAB_00b2bf6c;
          }
          local_e0._0_8_ = local_e0._0_8_ & 0xffffffff00000000;
                    /* try { // try from 00b2bfd0 to 00b2bfdf has its CatchHandler @ 00b2d0b0 */
          FUN_00b2d124(&local_d0,&local_100,local_e0);
          puVar42 = *(undefined8 **)(param_2 + 400);
          puVar41 = *(undefined8 **)(param_2 + 0x198);
        }
LAB_00b2bf6c:
        uVar35 = uVar35 + 1;
        puVar43 = puVar42;
      } while (uVar35 < (ulong)((long)puVar41 - (long)puVar42 >> 3));
    }
  }
  puVar18 = PTR_DAT_0199aaf0;
  lVar37 = *(long *)(param_2 + 0x58);
  lVar27 = *(long *)(param_2 + 0x60);
  if (lVar37 != lVar27) {
    plVar2 = (long *)(param_7 + 0x1e0);
    if (puVar43 != puVar41) goto LAB_00b2c0ac;
LAB_00b2c354:
    lVar37 = lVar37 + 8;
    if (lVar37 != lVar27) {
      puVar43 = *(undefined8 **)(param_2 + 400);
      puVar41 = *(undefined8 **)(param_2 + 0x198);
      if (puVar43 != puVar41) {
LAB_00b2c0ac:
        iVar23 = *(int *)(lVar37 + 4);
        do {
                    /* try { // try from 00b2c0c0 to 00b2c15f has its CatchHandler @ 00b2d0dc */
          FUN_00b8c98c(&local_100,param_3,puVar43);
          uVar35 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
          uVar22 = (uint)uVar35;
          if (((-1 < (int)uVar22) && (uVar22 < *(uint *)(param_7 + 0x21c))) &&
             ((*(ulong *)(*(long *)(param_7 + 0x200) + (ulong)(uVar22 >> 6) * 8) >> (uVar35 & 0x3f)
              & 1) != 0)) {
            if (*(int *)(*(long *)(param_7 + 0x220) + (long)(int)local_100 * 4) == local_100._4_4_)
            {
              iVar20 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
              if (0 < *(int *)(*(long *)(param_7 + 0x290) + (long)iVar20 * 0x150 + 0xa8)) {
                iVar20 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
                lVar26 = *(long *)(param_7 + 0x290);
                if ((*PTR_DAT_0199aae8 & 1) == 0) {
                  iVar21 = FUN_0192134c(PTR_DAT_0199aae8);
                  if (iVar21 != 0) {
                    *(uint *)puVar18 = *(uint *)puVar18 | 0x7fffffff;
                    FUN_01921464(PTR_DAT_0199aae8);
                  }
                }
                puVar3 = (uint *)(lVar26 + (long)iVar20 * 0x150 + 0xa4);
                uVar38 = *puVar3;
                uVar22 = *(uint *)puVar18 ^ uVar38;
                while ((uVar22 & 0x7fffffff) != 0) {
                  local_e0._4_4_ = (undefined4)((ulong)local_e0._0_8_ >> 0x20);
                  local_e0._0_8_ = CONCAT44(local_e0._4_4_,uVar38) & 0xffffffff7fffffff;
                    /* try { // try from 00b2c1b4 to 00b2c1bf has its CatchHandler @ 00b2d0d8 */
                  iVar20 = (**(code **)(*(long *)(param_7 + 0x5f0) + 0x30))
                                     ((long *)(param_7 + 0x5f0),local_e0);
                  if (*(int *)(*(long *)(param_7 + 0x668) + (long)iVar20 * 0xb0 + 0x94) == iVar23) {
                    uVar36 = *puVar43;
                    uVar22 = (uint)((ulong)uVar36 >> 0x20);
                    uVar38 = (uint)uVar36;
                    if (((int)(uVar22 | uVar38) < 0) ||
                       (ppppplVar29 = (long *****)local_c8, (long *****)local_c8 == (long *****)0x0)
                       ) goto LAB_00b2c354;
                    goto LAB_00b2c258;
                  }
                  puVar3 = (uint *)(*(long *)(param_7 + 0x648) + ((ulong)*puVar3 & 0x1fffff) * 4);
                  uVar38 = *puVar3;
                  uVar22 = *(uint *)puVar18 ^ uVar38;
                }
              }
            }
          }
          puVar43 = puVar43 + 1;
        } while (puVar43 != puVar41);
      }
      goto LAB_00b2c354;
    }
  }
  if ((long *****)local_d0 == &local_c8) {
LAB_00b2c438:
    local_130 = (undefined8 *)0xffffffffffffffff;
    uVar36 = 0xffffffffffffffff;
  }
  else {
    ppppplVar29 = (long *****)local_d0;
    ppppplVar30 = (long *****)local_d0;
    ppppplVar31 = (long *****)local_d0[1];
    if ((long *****)local_d0[1] == (long *****)0x0) goto LAB_00b2c394;
LAB_00b2c384:
    do {
      ppppplVar33 = ppppplVar31;
      ppppplVar31 = (long *****)*ppppplVar33;
    } while ((long *****)*ppppplVar33 != (long *****)0x0);
    while (ppppplVar30 = ppppplVar29, ppppplVar33 != &local_c8) {
      while( true ) {
        ppppplVar29 = ppppplVar33;
        if (*(int *)((long)ppppplVar33 + 0x24) <= *(int *)((long)ppppplVar30 + 0x24)) {
          ppppplVar29 = ppppplVar30;
        }
        ppppplVar30 = ppppplVar33;
        ppppplVar31 = (long *****)ppppplVar33[1];
        if ((long *****)ppppplVar33[1] != (long *****)0x0) goto LAB_00b2c384;
LAB_00b2c394:
        ppppplVar31 = ppppplVar30 + 2;
        ppppplVar33 = (long *****)*ppppplVar31;
        if ((long *****)*ppppplVar33 != ppppplVar30) break;
        ppppplVar30 = ppppplVar29;
        if (ppppplVar33 == &local_c8) goto LAB_00b2c3f0;
      }
      do {
        pppplVar34 = *ppppplVar31;
        ppppplVar31 = (long *****)(pppplVar34 + 2);
        ppppplVar33 = (long *****)*ppppplVar31;
      } while (*ppppplVar33 != pppplVar34);
    }
LAB_00b2c3f0:
    if ((ppppplVar29 == &local_c8) ||
       ((piVar39 = (int *)((long)ppppplVar29 + 0x1c), *piVar39 == -1 &&
        (*(int *)(ppppplVar29 + 4) == -1)))) goto LAB_00b2c438;
                    /* try { // try from 00b2c414 to 00b2c423 has its CatchHandler @ 00b2d08c */
    FUN_00b8c98c(&local_100,param_3,piVar39);
    uVar36 = *(undefined8 *)piVar39;
    local_130 = local_100;
  }
  FUN_0068cfac(&local_d0,local_c8);
  *(undefined8 *)((long)param_1 + 0x94) = uVar36;
  *(undefined8 **)((long)param_1 + 0x9c) = local_130;
  lVar37 = *(long *)(param_2 + 0x1c0);
  lVar27 = *(long *)(param_2 + 0x1c8);
  lVar26 = lVar27 - lVar37;
  if (lVar26 != 0) {
    local_100 = (undefined8 *)0x0;
    local_f8 = (undefined8 *)0x0;
    local_e8 = 0xffffffffffffffff;
    local_f0 = (undefined8 *)0x0;
    if (lVar26 < 0) {
LAB_00b2cfa4:
                    /* try { // try from 00b2cfa4 to 00b2cfaf has its CatchHandler @ 00b2d0a4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b2c47c to 00b2c483 has its CatchHandler @ 00b2d0a4 */
    local_100 = (undefined8 *)FUN_0068b3fc(lVar26);
    local_f0 = local_100 + (lVar26 >> 5) * 4;
    if (lVar27 != lVar37) {
      uVar35 = 0;
      plVar2 = (long *)(param_7 + 0x1e0);
      fVar45 = 3.4028235e+38;
      local_130 = (undefined8 *)0xffffffffffffffff;
      local_f8 = local_100;
LAB_00b2c4e4:
      if ((*(byte *)(DAT_019c3438 + 0x10) & 1) == 0) {
                    /* try { // try from 00b2c4f8 to 00b2c503 has its CatchHandler @ 00b2d0c0 */
        uVar22 = FUN_018b10ec();
      }
      else {
        uVar22 = FUN_018b10dc(*(undefined1 *)(*(long *)(param_2 + 0x1a8) + uVar35));
      }
      if (((param_4 == 0) || (*(char *)(param_5 + uVar35) != '\0')) &&
         ((uVar22 & 1) != 0 ||
          *(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8) !=
          *(long *)(param_2 + 0x198) - *(long *)(param_2 + 400) >> 3)) {
        lVar37 = *(long *)(param_2 + 0x1c0);
        puVar43 = (undefined8 *)(*(long *)(param_2 + 400) + uVar35 * 8);
                    /* try { // try from 00b2c538 to 00b2c5e3 has its CatchHandler @ 00b2d0bc */
        FUN_00b8c98c(&local_108,param_3,puVar43);
        puVar42 = (undefined8 *)(lVar37 + uVar35 * 0x20);
        puVar41 = (undefined8 *)param_1[0x10];
        if (puVar41 < (undefined8 *)param_1[0x11]) {
          *puVar41 = *puVar43;
          lVar27 = lVar37 + uVar35 * 0x20;
          puVar41[1] = CONCAT44(iStack_104,local_108);
          uVar36 = *puVar42;
          puVar41[3] = puVar42[1];
          puVar41[2] = uVar36;
          uVar36 = *(undefined8 *)(lVar27 + 0x10);
          *(undefined4 *)(puVar41 + 5) = *(undefined4 *)(lVar27 + 0x18);
          puVar41[4] = uVar36;
          param_1[0x10] = puVar41 + 6;
        }
        else {
          FUN_00b2d4f4(puVar40,puVar43,&local_108,puVar42);
        }
        if (local_108 != -1) {
          uVar25 = FUN_00b8c5a8(param_3,puVar43);
          if ((uVar25 & 1) != 0) {
            uVar25 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_108);
            uVar22 = (uint)uVar25;
            if (((-1 < (int)uVar22) && (uVar22 < *(uint *)(param_7 + 0x21c))) &&
               (((*(ulong *)(*(long *)(param_7 + 0x200) + (ulong)(uVar22 >> 6) * 8) >>
                  (uVar25 & 0x3f) & 1) != 0 &&
                (*(int *)(*(long *)(param_7 + 0x220) + (long)local_108 * 4) == iStack_104)))) {
                    /* try { // try from 00b2c628 to 00b2c633 has its CatchHandler @ 00b2d07c */
              iVar23 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_108);
              puVar41 = local_f8;
              puVar19 = local_100;
              if (*(char *)(*(long *)(param_7 + 0x290) + (long)iVar23 * 0x150 + 0x10) != '\0') {
                lVar37 = lVar37 + uVar35 * 0x20;
                lVar27 = *(long *)(param_7 + 0x290) + (long)iVar23 * 0x150;
                fVar44 = *(float *)(lVar27 + 0x20);
                fVar46 = (float)*(undefined8 *)(lVar27 + 0x24);
                fVar48 = (float)((ulong)*(undefined8 *)(lVar27 + 0x24) >> 0x20);
                fVar47 = *(float *)(lVar27 + 0x2c);
                fVar56 = *(float *)(lVar37 + 0x10);
                fVar52 = -(float)*puVar42;
                fVar57 = -(float)((ulong)*puVar42 >> 0x20);
                fVar51 = -*(float *)(lVar37 + 8);
                fVar50 = *(float *)(lVar37 + 0xc);
                fVar69 = *(float *)(lVar37 + 0x18);
                fVar64 = *(float *)(lVar37 + 0x14);
                auVar70._0_4_ = fVar52 * fVar52;
                auVar70._4_4_ = fVar57 * fVar57;
                auVar70._8_4_ = fVar51 * fVar51;
                auVar70._12_4_ = fVar50 * fVar50;
                auVar58 = NEON_ext(auVar70,auVar70,8,1);
                fVar66 = SQRT(auVar70._0_4_ + auVar70._4_4_ + auVar58._0_4_ + auVar58._4_4_);
                auVar59._0_4_ = fVar52 / fVar66;
                auVar59._4_4_ = fVar57 / fVar66;
                auVar59._8_4_ = fVar51 / fVar66;
                auVar59._12_4_ = fVar50 / fVar66;
                auVar74 = NEON_ext(auVar59,auVar59,8,1);
                fVar52 = fVar64 * auVar59._8_4_ - fVar69 * auVar59._4_4_;
                fVar50 = fVar69 * auVar59._0_4_ - fVar56 * auVar59._8_4_;
                auVar58 = NEON_ext(auVar59,auVar59,4,1);
                fVar51 = fVar56 * auVar59._4_4_ - fVar64 * auVar59._0_4_;
                fVar52 = fVar52 + fVar52;
                fVar50 = fVar50 + fVar50;
                fVar51 = fVar51 + fVar51;
                dVar49 = (double)CONCAT44(auVar59._4_4_ * fVar47 + fVar46 * auVar59._12_4_ +
                                          fVar48 * auVar59._0_4_,
                                          auVar59._0_4_ * fVar47 + fVar44 * auVar59._12_4_ +
                                          fVar46 * auVar74._0_4_) -
                         (double)CONCAT44(fVar44 * auVar58._4_4_,fVar48 * auVar58._0_4_);
                fVar66 = ((fVar47 * auVar59._12_4_ - fVar44 * auVar59._0_4_) -
                         fVar46 * auVar59._4_4_) - fVar48 * auVar59._8_4_;
                fVar73 = (fVar47 * auVar59._8_4_ + fVar48 * auVar59._12_4_ + fVar44 * auVar59._4_4_)
                         - fVar46 * auVar59._0_4_;
                fVar56 = (fVar52 * auVar59._12_4_ - fVar56) +
                         (fVar51 * auVar59._4_4_ - fVar50 * auVar59._8_4_);
                fVar57 = (fVar50 * auVar59._0_4_ - fVar52 * auVar59._4_4_) +
                         (fVar51 * auVar59._12_4_ - fVar69);
                fVar52 = (fVar52 * auVar59._8_4_ - fVar51 * auVar59._0_4_) +
                         (fVar50 * auVar59._12_4_ - fVar64);
                fVar68 = SUB84(dVar49,0);
                auVar62._0_4_ = fVar68 * fVar68;
                fVar55 = (float)((ulong)dVar49 >> 0x20);
                auVar62._4_4_ = fVar55 * fVar55;
                auVar62._8_4_ = fVar73 * fVar73;
                auVar62._12_4_ = fVar66 * fVar66;
                auVar58 = NEON_ext(auVar62,auVar62,8,1);
                fVar51 = fVar57 * fVar46 - fVar52 * fVar48;
                fVar64 = fVar44 * fVar52 - fVar56 * fVar46;
                fVar69 = fVar56 * fVar48 - fVar57 * fVar44;
                fVar51 = fVar51 + fVar51;
                fVar64 = fVar64 + fVar64;
                fVar69 = fVar69 + fVar69;
                fVar50 = SQRT(auVar62._0_4_ + auVar62._4_4_ + auVar58._0_4_ + auVar58._4_4_);
                auVar53._0_8_ = CONCAT44(fVar55 / fVar50,fVar68 / fVar50);
                auVar53._8_4_ = fVar73 / fVar50;
                auVar53._12_4_ = fVar66 / fVar50;
                fVar56 = *(float *)(lVar27 + 0x30) +
                         fVar47 + fVar51 * fVar56 + (fVar64 * fVar46 - fVar69 * fVar48);
                fVar48 = *(float *)(lVar27 + 0x34) +
                         fVar47 + fVar69 * fVar52 + (fVar51 * fVar48 - fVar64 * fVar44);
                fVar44 = *(float *)(lVar27 + 0x38) +
                         (fVar44 * fVar69 - fVar51 * fVar46) + fVar47 + fVar64 * fVar57;
                if (local_f8 < local_f0) {
                  local_f8[1] = auVar53._8_8_;
                  *local_f8 = auVar53._0_8_;
                  *(float *)(local_f8 + 2) = fVar56;
                  *(float *)((long)local_f8 + 0x14) = fVar48;
                  *(float *)(local_f8 + 3) = fVar44;
                  local_f8 = local_f8 + 4;
                }
                else {
                  lVar27 = (long)local_f8 - (long)local_100 >> 5;
                  uVar25 = lVar27 + 1;
                  if (uVar25 >> 0x3b != 0) {
                    /* try { // try from 00b2d008 to 00b2d01b has its CatchHandler @ 00b2d074 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_100);
                  }
                  uVar32 = (long)local_f0 - (long)local_100 >> 4;
                  if (uVar25 <= uVar32) {
                    uVar25 = uVar32;
                  }
                  if (0x3fffffffffffffe < (ulong)((long)local_f0 - (long)local_100 >> 5)) {
                    uVar25 = 0x7ffffffffffffff;
                  }
                  if (uVar25 == 0) {
                    lVar26 = 0;
                  }
                  else {
                    if (uVar25 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00b2c8bc to 00b2c8bf has its CatchHandler @ 00b2d03c */
                    lVar26 = FUN_0068b3fc(uVar25 << 5);
                    auVar53._8_8_ = auVar53._8_8_;
                  }
                  local_f8 = (undefined8 *)(lVar26 + lVar27 * 0x20);
                  local_f8[1] = auVar53._8_8_;
                  *local_f8 = auVar53._0_8_;
                  *(float *)(local_f8 + 2) = fVar56;
                  *(float *)((long)local_f8 + 0x14) = fVar48;
                  *(float *)(local_f8 + 3) = fVar44;
                  puVar42 = local_f8;
                  __ptr = puVar41;
                  for (; puVar41 != puVar19; puVar41 = puVar41 + -4) {
                    uVar36 = puVar41[-4];
                    puVar42[-3] = puVar41[-3];
                    puVar42[-4] = uVar36;
                    uVar36 = puVar41[-2];
                    *(undefined4 *)(puVar42 + -1) = *(undefined4 *)(puVar41 + -1);
                    puVar42[-2] = uVar36;
                    puVar42 = puVar42 + -4;
                    __ptr = local_100;
                  }
                  local_f0 = (undefined8 *)(lVar26 + uVar25 * 0x20);
                  local_f8 = local_f8 + 4;
                  local_100 = puVar42;
                  if (__ptr != (undefined8 *)0x0) {
                    free(__ptr);
                  }
                }
                    /* try { // try from 00b2c944 to 00b2c953 has its CatchHandler @ 00b2d078 */
                FUN_00cb8418(&local_d0,param_7,&local_108);
                puVar18 = PTR_PTR_0199d170;
                if ((int)local_d0 == -1) {
                  if ((PTR_PTR_0199d170[0x10] & 0xe) != 0) {
                    /* try { // try from 00b2cae0 to 00b2caff has its CatchHandler @ 00b2d044 */
                    auVar58 = FUN_00cb7fb8(param_7,local_110);
                    local_e0 = auVar58;
                    FUN_0071614c(&local_d0,local_e0);
                    pvVar4 = (void *)((ulong)&local_d0 | 1);
                    ppppplVar29 = (long *****)((ulong)local_d0 >> 1 & 0x7f);
                    if (((ulong)local_d0 & 1) != 0) {
                      pvVar4 = local_c0;
                      ppppplVar29 = (long *****)local_c8;
                    }
                    /* try { // try from 00b2cb1c to 00b2cb33 has its CatchHandler @ 00b2d020 */
                    FUN_0069cf20(puVar18,2,
                                 "Submap keyrig {} is in PG area and thus is not fully loaded!",0x3c
                                 ,pvVar4,ppppplVar29);
                    if (((ulong)local_d0 & 1) != 0) {
                      free(local_c0);
                    }
                  }
                }
                else {
                  fVar47 = -(float)*(undefined8 *)(param_2 + 0x170);
                  fVar56 = -(float)((ulong)*(undefined8 *)(param_2 + 0x170) >> 0x20);
                  fVar52 = -*(float *)(param_2 + 0x178);
                  fVar64 = *(float *)(param_2 + 0x180);
                  fVar57 = *(float *)(param_2 + 0x17c);
                  fVar68 = *(float *)(lVar37 + 0x18);
                  fVar46 = (float)*(undefined8 *)(param_2 + 0x184);
                  auVar60._0_4_ = fVar47 * fVar47;
                  auVar60._4_4_ = fVar56 * fVar56;
                  auVar60._8_4_ = fVar52 * fVar52;
                  auVar60._12_4_ = fVar57 * fVar57;
                  auVar58 = NEON_ext(auVar60,auVar60,8,1);
                  uVar36 = *(undefined8 *)(lVar37 + 0x10);
                  fVar44 = SQRT(auVar60._0_4_ + auVar60._4_4_ + auVar58._0_4_ + auVar58._4_4_);
                  fVar47 = fVar47 / fVar44;
                  fVar56 = fVar56 / fVar44;
                  fVar52 = fVar52 / fVar44;
                  fVar57 = fVar57 / fVar44;
                  fVar51 = (float)((ulong)*(undefined8 *)(param_2 + 0x184) >> 0x20);
                  auVar11._4_4_ = fVar56;
                  auVar11._0_4_ = fVar47;
                  auVar11._8_4_ = fVar52;
                  auVar11._12_4_ = fVar57;
                  auVar12._4_4_ = fVar56;
                  auVar12._0_4_ = fVar47;
                  auVar12._8_4_ = fVar52;
                  auVar12._12_4_ = fVar57;
                  auVar58 = NEON_ext(auVar11,auVar12,8,1);
                  fVar48 = (float)uVar36;
                  fVar55 = (float)((ulong)uVar36 >> 0x20);
                  fVar72 = auVar58._0_4_;
                  fVar66 = fVar64 * fVar56 - fVar46 * fVar47;
                  fVar66 = fVar66 + fVar66;
                  dVar49 = (double)CONCAT44(fVar51 * fVar47,fVar46 * fVar72) -
                           (double)CONCAT44(fVar64 * fVar52,fVar51 * fVar56);
                  dVar65 = (double)CONCAT44(fVar52 * fVar48,fVar68 * fVar56) -
                           (double)CONCAT44(fVar68 * fVar47,fVar55 * fVar72);
                  fVar63 = fVar47 * fVar55;
                  fVar50 = SUB84(dVar49,0);
                  fVar69 = (float)((ulong)dVar49 >> 0x20);
                  fVar50 = fVar50 + fVar50;
                  fVar69 = fVar69 + fVar69;
                  fVar61 = SUB84(dVar65,0);
                  fVar44 = (float)((ulong)dVar65 >> 0x20);
                  fVar61 = fVar61 + fVar61;
                  fVar44 = fVar44 + fVar44;
                  fVar73 = fVar63 - fVar56 * fVar48;
                  fVar73 = fVar73 + fVar73;
                  uVar36 = NEON_ext(CONCAT44(fVar44,fVar61),
                                    CONCAT44((fVar63 - fVar63) + (fVar63 - fVar63),fVar73),4,1);
                  dVar65 = (double)CONCAT44(fVar52 * fVar50,fVar56 * fVar66) -
                           (double)CONCAT44(fVar47 * fVar66,fVar72 * fVar69);
                  dVar49 = (double)CONCAT44(fVar52 * fVar61,fVar56 * fVar73) -
                           (double)CONCAT44(fVar47 * (float)((ulong)uVar36 >> 0x20),
                                            fVar72 * (float)uVar36);
                  fVar48 = -fVar64 + fVar50 * fVar57 + SUB84(dVar65,0) +
                           fVar48 + fVar61 * fVar57 + SUB84(dVar49,0);
                  fVar46 = -fVar46 + fVar69 * fVar57 + (float)((ulong)dVar65 >> 0x20) +
                           fVar55 + fVar44 * fVar57 + (float)((ulong)dVar49 >> 0x20);
                  fVar44 = (fVar47 * fVar69 - fVar56 * fVar50) + (fVar66 * fVar57 - fVar51) +
                           (fVar47 * fVar44 - fVar56 * fVar61) + fVar68 + fVar57 * fVar73;
                  fVar44 = SQRT(fVar48 * fVar48 + fVar44 + fVar44 * fVar46 * fVar46);
                  if (fVar44 < fVar45) {
                    local_e8 = CONCAT44(iStack_104,local_108);
                    local_130 = (undefined8 *)*puVar43;
                    fVar45 = fVar44;
                  }
                }
                goto LAB_00b2c4d0;
              }
                    /* try { // try from 00b2cfb0 to 00b2cfbf has its CatchHandler @ 00b2d058 */
              FUN_0191138c(&local_d0,
                           "Attempted to access the value of an uninitialized optional object.");
              local_d0 = (long ****)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b2cfd0 to 00b2cfd7 has its CatchHandler @ 00b2d048 */
              FUN_006be334(&local_d0);
              goto LAB_00b2cfd8;
            }
            if ((PTR_PTR_0199d170[0x10] & 0xf) != 0) {
                    /* try { // try from 00b2c848 to 00b2c85b has its CatchHandler @ 00b2d098 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d170,
                                 *(undefined8 *)(PTR_PTR_0199d170 + 8),
                                 "Submap keyrig handle inValid, offloaded!",0x28);
            }
            goto LAB_00b2c4d0;
          }
        }
        if ((PTR_PTR_0199d170[0x10] & 0xe) != 0) {
                    /* try { // try from 00b2c818 to 00b2c82b has its CatchHandler @ 00b2d0a8 */
          FUN_00751564(PTR_PTR_0199d170,2,"Submap ({}) not found in history!",0x21,*puVar43);
        }
      }
LAB_00b2c4d0:
      uVar35 = uVar35 + 1;
      if ((ulong)(*(long *)(param_2 + 0x1c8) - *(long *)(param_2 + 0x1c0) >> 5) <= uVar35)
      goto LAB_00b2cb48;
      goto LAB_00b2c4e4;
    }
LAB_00b2cd48:
    local_f8 = local_100;
    free(local_100);
  }
LAB_00b2cd50:
                    /* try { // try from 00b2cd60 to 00b2cd63 has its CatchHandler @ 00b2d09c */
  uVar35 = (**(code **)(*(long *)(param_7 + 0x1e0) + 0x30))(param_7 + 0x1e0,param_1 + 2);
  puVar18 = PTR_PTR_0199d170;
  uVar22 = (uint)uVar35;
  puVar40 = param_1;
  if ((((int)uVar22 < 0) || (*(uint *)(param_7 + 0x21c) <= uVar22)) ||
     (((*(ulong *)(*(long *)(param_7 + 0x200) + (ulong)(uVar22 >> 6) * 8) >> (uVar35 & 0x3f) & 1) ==
       0 || (*(int *)(*(long *)(param_7 + 0x220) + (long)*(int *)(param_1 + 2) * 4) !=
             *(int *)((long)param_1 + 0x14))))) {
    if ((*(byte *)(DAT_019c3440 + 0x10) & 1) == 0) {
      if ((*(uint *)(PTR_PTR_0199d170 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00b2cdd0 to 00b2cdeb has its CatchHandler @ 00b2d088 */
        FUN_0069c7cc(PTR_PTR_0199d170,2,"Cannot find trackParent from VIO submaps: {}",0x2c,
                     *(long *)(param_2 + 0x198) - *(long *)(param_2 + 400) >> 3);
      }
                    /* try { // try from 00b2cdec to 00b2cdfb has its CatchHandler @ 00b2d094 */
      FUN_00b8b4a8(&local_d0,param_7,param_6);
      if ((char)local_d0 == '\0') {
        if ((puVar18[0x10] & 0xe) != 0) {
                    /* try { // try from 00b2cef4 to 00b2cf07 has its CatchHandler @ 00b2d040 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar18,*(undefined8 *)(puVar18 + 8),
                             "Cannot find new parent from recentCreatedKrs. All recent created keyrigs and parent are invalid or non-primary, need reset!"
                             ,0x7b);
        }
      }
      else {
        bVar7 = puVar18[0x10];
        param_1[2] = local_c0;
        param_1[5] = uStack_a8;
        param_1[4] = local_b0;
        param_1[6] = local_a0;
        *(undefined4 *)(param_1 + 7) = local_98;
        if ((bVar7 & 0xe) != 0) {
                    /* try { // try from 00b2ce34 to 00b2ce47 has its CatchHandler @ 00b2d070 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar18,*(undefined8 *)(puVar18 + 8),
                             "Find new parent from mapBuilder recent keyrig!",0x2e);
        }
      }
    }
    else if (2 < (*(uint *)(PTR_PTR_0199d170 + 0x10) & 0xf)) {
      if ((DAT_019c3430 & 1) == 0) {
LAB_00b2cfd8:
        iVar23 = FUN_0192134c(&DAT_019c3430);
        if (iVar23 != 0) {
          DAT_019c3460 = 0;
          DAT_019c3458 = _UNK_00416538;
          DAT_019c3450 = _DAT_00416530;
          FUN_01921464(&DAT_019c3430);
        }
      }
      lVar27 = FUN_018f5418();
      lVar37 = DAT_019c3450;
      if (DAT_019c3450 <= lVar27) {
        lVar27 = FUN_0192a4f0(DAT_019c3450,DAT_019c3458 + lVar27);
        if (lVar27 == lVar37) {
          uVar24 = FUN_0192a640(0,&DAT_019c3460);
                    /* try { // try from 00b2ceb0 to 00b2cecb has its CatchHandler @ 00b2d038 */
          FUN_006bebd8(PTR_PTR_0199d170,3,
                       "{}Cannot find trackParent while running in const map mode, this is likely due to no map being set yet."
                       ,0x66,uVar24);
          goto LAB_00b2cf08;
        }
      }
      FUN_0192a790(1,&DAT_019c3460);
    }
  }
LAB_00b2cf08:
  lVar37 = *(long *)(param_2 + 0x630);
  do {
    if (lVar37 == *(long *)(param_2 + 0x638)) {
      uVar24 = 1;
LAB_00b2cf38:
      *(undefined4 *)(puVar40 + 0x12) = uVar24;
      if (*(long *)(lVar8 + 0x28) == local_88) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (*(long *)(lVar37 + 8) != 0) {
      uVar24 = *(undefined4 *)(*(long *)(lVar37 + 8) + 0xa0);
      goto LAB_00b2cf38;
    }
    lVar37 = lVar37 + 0x20;
  } while( true );
LAB_00b2c258:
  do {
    uVar5 = *(uint *)((long)ppppplVar29 + 0x1c);
    bVar1 = (int)uVar22 < *(int *)(ppppplVar29 + 4);
    if (uVar5 != uVar38) {
      bVar1 = (int)uVar38 < (int)uVar5;
    }
    if (!bVar1) {
      bVar1 = *(int *)(ppppplVar29 + 4) < (int)uVar22;
      if (uVar5 != uVar38) {
        bVar1 = (int)uVar5 < (int)uVar38;
      }
      ppppplVar30 = (long *****)local_c8;
      ppppplVar31 = &local_c8;
      if (!bVar1) goto LAB_00b2c2a8;
      ppppplVar29 = ppppplVar29 + 1;
    }
    ppppplVar29 = (long *****)*ppppplVar29;
  } while (ppppplVar29 != (long *****)0x0);
  goto LAB_00b2c354;
LAB_00b2c2a8:
  do {
    ppppplVar29 = ppppplVar30;
    uVar5 = *(uint *)((long)ppppplVar29 + 0x1c);
    bVar1 = (int)uVar22 < *(int *)(ppppplVar29 + 4);
    if (uVar5 != uVar38) {
      bVar1 = (int)uVar38 < (int)uVar5;
    }
    if (bVar1) {
      ppppplVar30 = (long *****)*ppppplVar29;
      ppppplVar31 = ppppplVar29;
    }
    else {
      bVar1 = *(int *)(ppppplVar29 + 4) < (int)uVar22;
      if (uVar5 != uVar38) {
        bVar1 = (int)uVar5 < (int)uVar38;
      }
      if (!bVar1) break;
      ppppplVar31 = ppppplVar29 + 1;
      ppppplVar30 = (long *****)*ppppplVar31;
    }
  } while (ppppplVar30 != (long *****)0x0);
  pppplVar34 = *ppppplVar31;
  if (pppplVar34 == (long ****)0x0) {
                    /* try { // try from 00b2c2f8 to 00b2c2ff has its CatchHandler @ 00b2d090 */
    pppplVar34 = (long ****)FUN_0068b3fc(0x28);
    *(undefined8 *)((long)pppplVar34 + 0x1c) = uVar36;
    *(undefined4 *)((long)pppplVar34 + 0x24) = 0;
    *pppplVar34 = (long ***)0x0;
    pppplVar34[1] = (long ***)0x0;
    pppplVar34[2] = (long ***)ppppplVar29;
    *ppppplVar31 = pppplVar34;
    pppplVar28 = pppplVar34;
    if ((long *****)*local_d0 != (long *****)0x0) {
      pppplVar28 = *ppppplVar31;
      local_d0 = (long ****)*local_d0;
    }
    FUN_0068b434(local_c8,pppplVar28);
    local_c0 = (void *)((long)local_c0 + 1);
  }
  *(int *)((long)pppplVar34 + 0x24) = *(int *)((long)pppplVar34 + 0x24) + 1;
  goto LAB_00b2c354;
LAB_00b2cb48:
  if ((int)local_e8 != -1) {
    *(int *)(param_1 + 2) = (int)local_e8;
    *(undefined4 *)((long)param_1 + 0x14) = local_e8._4_4_;
    param_1[3] = local_130;
                    /* try { // try from 00b2cb68 to 00b2cb77 has its CatchHandler @ 00b2d084 */
    FUN_00750fa8(&local_d0,&local_100,0x14);
                    /* try { // try from 00b2cb84 to 00b2cb8f has its CatchHandler @ 00b2d080 */
    iVar23 = (**(code **)(*(long *)(param_7 + 0x1e0) + 0x30))(param_7 + 0x1e0,&local_e8);
    cVar6 = *(char *)(*(long *)(param_7 + 0x290) + (long)iVar23 * 0x150 + 0x10);
    if (cVar6 != '\0') {
      lVar37 = *(long *)(param_7 + 0x290) + (long)iVar23 * 0x150;
      fVar48 = *(float *)(lVar37 + 0x28);
      fVar47 = *(float *)(lVar37 + 0x2c);
      fVar45 = (float)*(undefined8 *)(lVar37 + 0x30);
      fVar44 = (float)((ulong)*(undefined8 *)(lVar37 + 0x30) >> 0x20);
      fVar46 = *(float *)(lVar37 + 0x38);
      if (cVar6 != '\0') {
        fVar56 = -SUB84(local_d0,0);
        fVar52 = -(float)((ulong)local_d0 >> 0x20);
        fVar51 = -local_c8._0_4_;
        fVar50 = *(float *)((ulong)&local_d0 | 0xc);
        fVar57 = (float)((ulong)*(undefined8 *)(lVar37 + 0x20) >> 0x20);
        auVar71._0_4_ = fVar56 * fVar56;
        auVar71._4_4_ = fVar52 * fVar52;
        auVar71._8_4_ = fVar51 * fVar51;
        auVar71._12_4_ = fVar50 * fVar50;
        auVar58 = NEON_ext(auVar71,auVar71,8,1);
        fVar69 = SQRT(auVar71._0_4_ + auVar71._4_4_ + auVar58._0_4_ + auVar58._4_4_);
        auVar54._0_4_ = fVar56 / fVar69;
        auVar54._4_4_ = fVar52 / fVar69;
        auVar54._8_4_ = fVar51 / fVar69;
        auVar54._12_4_ = fVar50 / fVar69;
        auVar58 = NEON_ext(auVar54,auVar54,4,1);
        fVar52 = (float)*(undefined8 *)(lVar37 + 0x20);
        fVar55 = auVar58._0_4_;
        fVar73 = auVar58._4_4_;
        auVar58 = NEON_ext(auVar54,auVar54,8,1);
        fVar61 = auVar58._0_4_;
        dVar65 = (double)CONCAT44(fVar45 * fVar73,fVar46 * fVar55) -
                 (double)CONCAT44(fVar46 * auVar54._0_4_,fVar44 * fVar61);
        dVar67 = (double)CONCAT44(fStack_b8 * auVar54._0_4_,local_c0._4_4_ * fVar61) -
                 (double)CONCAT44((float)local_c0 * fVar73,fStack_b8 * fVar55);
        fVar72 = ((fVar47 * auVar54._12_4_ - auVar54._0_4_ * fVar52) - auVar54._4_4_ * fVar57) -
                 auVar54._8_4_ * fVar48;
        dVar49 = (double)CONCAT44(fVar48 * auVar54._12_4_ + fVar73 * fVar47 + fVar57 * auVar54._0_4_
                                  ,fVar57 * auVar54._12_4_ + fVar55 * fVar47 + fVar52 * fVar61) -
                 (double)CONCAT44(fVar52 * auVar54._4_4_,fVar48 * auVar54._0_4_);
        fVar50 = (float)local_c0 * auVar54._4_4_ - local_c0._4_4_ * auVar54._0_4_;
        fVar69 = auVar54._0_4_ * fVar44 - auVar54._4_4_ * fVar45;
        fVar64 = SUB84(dVar65,0);
        fVar56 = (float)((ulong)dVar65 >> 0x20);
        fVar64 = fVar64 + fVar64;
        fVar56 = fVar56 + fVar56;
        fVar66 = SUB84(dVar67,0);
        fVar68 = (float)((ulong)dVar67 >> 0x20);
        fVar66 = fVar66 + fVar66;
        fVar68 = fVar68 + fVar68;
        fVar50 = fVar50 + fVar50;
        fVar69 = fVar69 + fVar69;
        fVar48 = (fVar48 + auVar54._4_4_ * (fVar47 + auVar54._0_4_ * auVar54._12_4_ * fVar52)) -
                 auVar54._8_4_ * fVar57;
        fVar57 = SUB84(dVar49,0);
        fVar51 = (float)((ulong)dVar49 >> 0x20);
        dVar49 = (double)CONCAT44(fVar73 * fVar64,fVar55 * fVar69) -
                 (double)CONCAT44(auVar54._0_4_ * fVar69,fVar61 * fVar56);
        dVar65 = (double)CONCAT44(fVar73 * fVar66,fVar55 * fVar50) -
                 (double)CONCAT44(auVar54._0_4_ * fVar50,fVar61 * fVar68);
        fVar47 = fVar48 * fVar48;
        fVar52 = fVar57 * fVar57;
        auVar13._4_4_ = fVar52;
        auVar13._0_4_ = fVar47;
        auVar13._8_4_ = fVar51 * fVar51;
        auVar13._12_4_ = fVar72 * fVar72;
        auVar14._4_4_ = fVar52;
        auVar14._0_4_ = fVar47;
        auVar14._8_4_ = fVar51 * fVar51;
        auVar14._12_4_ = fVar72 * fVar72;
        auVar58 = NEON_ext(auVar13,auVar14,8,1);
        param_1[6] = CONCAT44(-local_c0._4_4_ + fVar68 * auVar54._12_4_ +
                              (float)((ulong)dVar65 >> 0x20) +
                              fVar44 + fVar56 * auVar54._12_4_ + (float)((ulong)dVar49 >> 0x20),
                              -(float)local_c0 + fVar66 * auVar54._12_4_ + SUB84(dVar65,0) +
                              fVar45 + fVar64 * auVar54._12_4_ + SUB84(dVar49,0));
        fVar45 = SQRT(fVar47 + fVar52 + auVar58._0_4_ + auVar58._4_4_);
        param_1[5] = CONCAT44(fVar72 / fVar45,fVar51 / fVar45);
        param_1[4] = CONCAT44(fVar57 / fVar45,fVar48 / fVar45);
        *(float *)(param_1 + 7) =
             (auVar54._0_4_ * fVar68 - auVar54._4_4_ * fVar66) +
             (auVar54._12_4_ * fVar50 - fStack_b8) +
             (auVar54._0_4_ * fVar56 - auVar54._4_4_ * fVar64) + auVar54._12_4_ + fVar69 * fVar46;
        goto LAB_00b2cd40;
      }
    }
                    /* try { // try from 00b2cf7c to 00b2cf8b has its CatchHandler @ 00b2d06c */
    FUN_0191138c(local_e0,"Attempted to access the value of an uninitialized optional object.");
    local_e0._0_8_ = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b2cf9c to 00b2cfa3 has its CatchHandler @ 00b2d05c */
    FUN_006be334(local_e0);
    goto LAB_00b2cfa4;
  }
LAB_00b2cd40:
  if (local_100 != (undefined8 *)0x0) goto LAB_00b2cd48;
  goto LAB_00b2cd50;
}


// ==== 00b2d124  FUN_00b2d124  size=308

undefined1  [16] FUN_00b2d124(long *param_1,int *param_2,undefined4 *param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_40 [8];
  long local_38;
  
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  if (plVar8 != (long *)0x0) {
    iVar2 = *param_2;
    plVar9 = plVar7;
    do {
      bVar4 = (int)plVar8[4] < param_2[1];
      if (*(int *)((long)plVar8 + 0x1c) != iVar2) {
        bVar4 = *(int *)((long)plVar8 + 0x1c) < iVar2;
      }
      lVar1 = 8;
      if (!bVar4) {
        lVar1 = 0;
        plVar9 = plVar8;
      }
      plVar8 = *(long **)((long)plVar8 + lVar1);
    } while (plVar8 != (long *)0x0);
    bVar4 = plVar9 != plVar7;
    plVar7 = plVar9;
    if (bVar4) {
      bVar4 = param_2[1] < (int)plVar9[4];
      if (iVar2 != *(int *)((long)plVar9 + 0x1c)) {
        bVar4 = iVar2 < *(int *)((long)plVar9 + 0x1c);
      }
      if (!bVar4) {
        uVar6 = 0;
        *(undefined4 *)((long)plVar9 + 0x24) = *param_3;
        goto LAB_00b2d240;
      }
    }
  }
  puVar5 = (undefined8 *)FUN_00b2d258(param_1,plVar7,&local_38,auStack_40,param_2);
  plVar9 = (long *)*puVar5;
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)FUN_0068b3fc(0x28);
    *(undefined8 *)((long)plVar9 + 0x1c) = *(undefined8 *)param_2;
    uVar3 = *param_3;
    *plVar9 = 0;
    plVar9[1] = 0;
    plVar9[2] = local_38;
    *(undefined4 *)((long)plVar9 + 0x24) = uVar3;
    *puVar5 = plVar9;
    plVar7 = plVar9;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      plVar7 = (long *)*puVar5;
    }
    FUN_0068b434(param_1[1],plVar7);
    param_1[2] = param_1[2] + 1;
  }
  uVar6 = 1;
LAB_00b2d240:
  auVar10._8_8_ = uVar6;
  auVar10._0_8_ = plVar9;
  return auVar10;
}


// ==== 00b2d258  FUN_00b2d258  size=668

long * FUN_00b2d258(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  plVar6 = param_1 + 1;
  if (plVar6 != param_2) {
    iVar2 = *param_5;
    iVar4 = param_5[1];
    iVar3 = *(int *)((long)param_2 + 0x1c);
    bVar1 = iVar4 < (int)param_2[4];
    if (iVar2 != iVar3) {
      bVar1 = iVar2 < iVar3;
    }
    if (!bVar1) {
      bVar1 = (int)param_2[4] < iVar4;
      if (iVar2 != iVar3) {
        bVar1 = iVar3 < iVar2;
      }
      if (!bVar1) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar7 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar7 = param_2 + 2;
        plVar9 = (long *)*plVar7;
        if ((long *)*plVar9 != param_2) {
          do {
            lVar8 = *plVar7;
            plVar7 = (long *)(lVar8 + 0x10);
            plVar9 = (long *)*plVar7;
          } while (*plVar9 != lVar8);
        }
      }
      else {
        do {
          plVar9 = plVar7;
          plVar7 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      if (plVar9 == plVar6) {
LAB_00b2d440:
        if (param_2[1] == 0) {
          *param_3 = (long)param_2;
          return param_2 + 1;
        }
        *param_3 = (long)plVar9;
        return plVar9;
      }
      bVar1 = iVar4 < (int)plVar9[4];
      if (iVar2 != *(int *)((long)plVar9 + 0x1c)) {
        bVar1 = iVar2 < *(int *)((long)plVar9 + 0x1c);
      }
      if (bVar1) goto LAB_00b2d440;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = param_1 + 1;
        plVar6 = (long *)*plVar6;
        do {
          while( true ) {
            plVar9 = plVar6;
            iVar3 = *(int *)((long)plVar9 + 0x1c);
            bVar1 = iVar4 < (int)plVar9[4];
            if (iVar2 != iVar3) {
              bVar1 = iVar2 < iVar3;
            }
            if (!bVar1) break;
            plVar7 = plVar9;
            plVar6 = (long *)*plVar9;
            if ((long *)*plVar9 == (long *)0x0) goto LAB_00b2d4dc;
          }
          bVar1 = (int)plVar9[4] < iVar4;
          if (iVar2 != iVar3) {
            bVar1 = iVar3 < iVar2;
          }
          if (!bVar1) break;
          plVar7 = plVar9 + 1;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
        *param_3 = (long)plVar9;
        return plVar7;
      }
      goto LAB_00b2d4d0;
    }
  }
  plVar9 = (long *)*param_2;
  plVar7 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar5 = plVar9;
    if (plVar9 == (long *)0x0) {
      plVar7 = param_2 + 2;
      if (*(long **)*plVar7 == param_2) {
        do {
          lVar8 = *plVar7;
          plVar7 = (long *)(lVar8 + 0x10);
        } while (*(long *)*plVar7 == lVar8);
      }
      plVar7 = (long *)*plVar7;
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)plVar7[1];
      } while ((long *)plVar7[1] != (long *)0x0);
    }
    iVar2 = *param_5;
    iVar3 = param_5[1];
    bVar1 = (int)plVar7[4] < iVar3;
    if (*(int *)((long)plVar7 + 0x1c) != iVar2) {
      bVar1 = *(int *)((long)plVar7 + 0x1c) < iVar2;
    }
    if (!bVar1) {
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = param_1 + 1;
        plVar6 = (long *)*plVar6;
        do {
          while( true ) {
            plVar9 = plVar6;
            iVar4 = *(int *)((long)plVar9 + 0x1c);
            bVar1 = iVar3 < (int)plVar9[4];
            if (iVar2 != iVar4) {
              bVar1 = iVar2 < iVar4;
            }
            if (!bVar1) break;
            plVar7 = plVar9;
            plVar6 = (long *)*plVar9;
            if ((long *)*plVar9 == (long *)0x0) {
LAB_00b2d4dc:
              *param_3 = (long)plVar9;
              return plVar9;
            }
          }
          bVar1 = (int)plVar9[4] < iVar3;
          if (iVar2 != iVar4) {
            bVar1 = iVar4 < iVar2;
          }
          if (!bVar1) break;
          plVar7 = plVar9 + 1;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
        *param_3 = (long)plVar9;
        return plVar7;
      }
LAB_00b2d4d0:
      *param_3 = (long)plVar6;
      return plVar6;
    }
  }
  if (plVar9 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar7;
  return plVar7 + 1;
}


// ==== 00b2d4f4  FUN_00b2d4f4  size=384

void FUN_00b2d4f4(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * 0x5555555555555556;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x30);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  *puVar4 = *param_2;
  puVar2 = puVar4 + 6;
  puVar4[1] = *param_3;
  uVar9 = *param_4;
  puVar4[3] = param_4[1];
  puVar4[2] = uVar9;
  uVar9 = param_4[2];
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_4 + 3);
  puVar4[4] = uVar9;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar8 = lVar5 + -0x30;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      *(undefined4 *)((long)puVar4 + lVar5 + -8) = *(undefined4 *)((long)__ptr + lVar5 + -8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = uVar9;
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar8);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b2d7f4  FUN_00b2d7f4  size=1008

void FUN_00b2d7f4(undefined8 *param_1,long param_2,undefined8 param_3,uint param_4,int *param_5,
                 float *param_6)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 local_d0;
  undefined8 local_b0;
  int *local_a8;
  int *local_a0;
  int *local_98;
  undefined *local_90 [2];
  undefined8 local_78;
  
  plVar1 = (long *)(param_2 + 0x2b0);
  uVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_5);
  uVar5 = (uint)uVar8;
  if (((((int)uVar5 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar5)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*param_5 * 4) != param_5[1])) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    plVar2 = (long *)(param_2 + 0x1e0);
    iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar2,param_3);
    if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0x10) == '\0') {
LAB_00b2db94:
      FUN_0191138c(&local_a8,"Attempted to access the value of an uninitialized optional object.");
      local_a8 = (int *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b2dbb4 to 00b2dbbb has its CatchHandler @ 00b2dbc4 */
      uVar15 = FUN_006be334(&local_a8);
                    /* catch() { ... } // from try @ 00b2db30 with catch @ 00b2dbbc */
                    /* catch() { ... } // from try @ 00b2d968 with catch @ 00b2dbf8 */
      if (local_a8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar15);
      }
      local_a0 = local_a8;
      free(local_a8);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar15);
    }
    lVar9 = *(long *)(param_2 + 0x290) + (long)iVar6 * 0x150;
    uVar15 = *(undefined8 *)(lVar9 + 0x30);
    fVar16 = *(float *)(lVar9 + 0x38);
    local_a8 = (int *)0x0;
    local_a0 = (int *)0x0;
    local_98 = (int *)0x0;
                    /* try { // try from 00b2d8cc to 00b2d8fb has its CatchHandler @ 00b2dbd4 */
    local_a8 = (int *)FUN_0068b3fc(0x50);
    local_98 = local_a8 + 0x14;
    local_78 = *(undefined8 *)param_5;
    local_a0 = local_a8;
    FUN_00cb7244(param_2,&local_78,1,&local_a8);
    piVar4 = local_a0;
    if (local_a8 == local_a0) {
      iVar6 = 0;
      fVar17 = 3.4028235e+38;
      local_d0 = 0xffffffffffffffff;
    }
    else {
      iVar6 = 0;
      fVar17 = 3.4028235e+38;
      local_d0 = 0xffffffffffffffff;
      piVar10 = local_a8;
      do {
                    /* try { // try from 00b2d948 to 00b2d953 has its CatchHandler @ 00b2dbf4 */
        iVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),piVar10);
        local_b0 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar7 * 0xc0 + 0xa8);
                    /* try { // try from 00b2d968 to 00b2d977 has its CatchHandler @ 00b2dbf8 */
        FUN_00cb8418(local_90,param_2,&local_b0);
        if ((int)local_90[0] != -1) {
          if ((param_4 & 1) != 0) {
                    /* try { // try from 00b2d994 to 00b2d9c7 has its CatchHandler @ 00b2dbf0 */
            iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
            lVar9 = *(long *)(param_2 + 0x290);
            piVar3 = (int *)(lVar9 + (long)iVar7 * 0x150 + 0x70);
            uVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar3);
            uVar5 = (uint)uVar8;
            if (((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_2 + 0x2ec))) &&
               (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f)
                 & 1) != 0 &&
                (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar3 * 4) ==
                 *(int *)(lVar9 + (long)iVar7 * 0x150 + 0x74))))) {
                    /* try { // try from 00b2da14 to 00b2da1f has its CatchHandler @ 00b2dbc0 */
              iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
              if ((*piVar10 == *(int *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0x70)) &&
                 (piVar10[1] == *(int *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0x74)))
              goto LAB_00b2d934;
            }
          }
                    /* try { // try from 00b2da5c to 00b2da67 has its CatchHandler @ 00b2dbec */
          iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_b0);
          if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00b2db6c to 00b2db7b has its CatchHandler @ 00b2dbe8 */
            FUN_0191138c(local_90,
                         "Attempted to access the value of an uninitialized optional object.");
            local_90[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b2db8c to 00b2db93 has its CatchHandler @ 00b2dbd8 */
            FUN_006be334(local_90);
            goto LAB_00b2db94;
          }
          lVar9 = *(long *)(param_2 + 0x290) + (long)iVar7 * 0x150;
          uVar12 = *(undefined8 *)(lVar9 + 0x30);
          fVar11 = (float)uVar15 - (float)uVar12;
          fVar13 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar12 >> 0x20);
          fVar14 = fVar16 - *(float *)(lVar9 + 0x38);
          fVar11 = fVar11 * fVar11 + fVar14 + fVar14 * fVar13 * fVar13;
          if (fVar11 < fVar17) {
            local_d0 = *(undefined8 *)piVar10;
            fVar17 = fVar11;
          }
          iVar6 = iVar6 + 1;
        }
LAB_00b2d934:
        piVar10 = piVar10 + 2;
      } while (piVar4 != piVar10);
    }
    if ((*param_6 <= fVar17) && ((PTR_PTR_0199d188[0x10] & 0xf) != 0)) {
                    /* try { // try from 00b2db30 to 00b2db4b has its CatchHandler @ 00b2dbbc */
      FUN_00748854((double)SQRT(fVar17),PTR_PTR_0199d188,1,
                   "All L1 too far. total L1 {}  closest dist {}",0x2c,(long)iVar6);
    }
    *param_1 = local_d0;
    if (local_a8 != (int *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
  }
  return;
}


// ==== 00b2dc1c  FUN_00b2dc1c  size=3460

/* WARNING: Type propagation algorithm not settling */

void FUN_00b2dc1c(undefined8 *param_1,long param_2,ulong *param_3,uint param_4,int *param_5,
                 ulong *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined1 auVar9 [16];
  undefined *puVar10;
  undefined *puVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long ******pppppplVar17;
  undefined8 *puVar18;
  long lVar19;
  long *******ppppppplVar20;
  long *******ppppppplVar21;
  long *******ppppppplVar22;
  long ******pppppplVar23;
  int *piVar24;
  long *******ppppppplVar25;
  ulong *puVar26;
  long lVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined8 local_120;
  undefined8 local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  ulong local_d8;
  void *local_d0;
  ulong local_c8;
  undefined8 local_c0;
  ulong local_b8;
  void *local_b0;
  undefined8 local_a8;
  ulong local_a0;
  uint local_98 [2];
  int local_90 [2];
  long *******local_88;
  long *******local_80;
  long local_78;
  
  uVar16 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_5);
  uVar13 = (uint)uVar16;
  if (((((int)uVar13 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar13)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar13 >> 6) * 8) >> (uVar16 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*param_5 * 4) != param_5[1])) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_80 = (long *******)0x0;
  local_78 = 0;
  plVar1 = (long *)(param_2 + 0x2b0);
  local_88 = (long *******)&local_80;
                    /* try { // try from 00b2dcc0 to 00b2dccb has its CatchHandler @ 00b2e9d0 */
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_5);
  local_c0 = *param_3;
  plVar2 = (long *)(param_2 + 0x1e0);
  puVar18 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0);
  uVar29 = *puVar18;
  uVar7 = puVar18[1];
                    /* try { // try from 00b2dcf4 to 00b2dcff has its CatchHandler @ 00b2e9cc */
  iVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(plVar2,&local_c0);
  puVar10 = PTR_DAT_0199a4c0;
  piVar24 = (int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0xac);
  if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199a4b8), iVar14 != 0)) {
    *(undefined4 *)puVar10 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  iVar14 = *piVar24;
  if (iVar14 != *(int *)puVar10) {
    do {
                    /* try { // try from 00b2df54 to 00b2df5f has its CatchHandler @ 00b2ea8c */
      local_90[0] = iVar14;
      uVar16 = (**(code **)(*(long *)(param_2 + 0x680) + 0x38))((long *)(param_2 + 0x680),local_90);
      local_98[0] = local_98[0] & 0x80000000 |
                    *(uint *)(*(long *)(param_2 + 0x6d8) +
                             (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 |
                             (uVar16 & 0xffffffff) << 3)) & 0x7fffffff;
                    /* try { // try from 00b2df80 to 00b2df8b has its CatchHandler @ 00b2ea88 */
      iVar14 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))((long *)(param_2 + 0x5f0),local_98);
      local_a0 = *(ulong *)(*(long *)(param_2 + 0x668) + (long)iVar14 * 0xb0 + 0x84);
                    /* try { // try from 00b2dfa0 to 00b2dfaf has its CatchHandler @ 00b2ea84 */
      uVar16 = FUN_00cbb060(param_2,local_98,uVar29,uVar7);
      if ((uVar16 & 1) == 0) {
        local_a8 = 0xffffffffffffffff;
                    /* try { // try from 00b2e060 to 00b2e06f has its CatchHandler @ 00b2ea6c */
        FUN_00cba174(param_2,&local_a0,&local_a8);
        if ((PTR_PTR_0199d188[0x10] & 0xe) != 0) {
          local_c8 = *param_3;
                    /* try { // try from 00b2e090 to 00b2e09f has its CatchHandler @ 00b2ea64 */
          FUN_00cbee40(&local_c0,param_2,&local_c8);
                    /* try { // try from 00b2e0ac to 00b2e0b3 has its CatchHandler @ 00b2ea4c */
          iVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
          local_e8 = *(undefined8 *)param_5;
          lVar19 = *(long *)(param_2 + 0x360);
                    /* try { // try from 00b2e0c4 to 00b2e0d3 has its CatchHandler @ 00b2ea3c */
          FUN_00cbeed8(&local_e0,param_2,&local_e8);
                    /* try { // try from 00b2e0e0 to 00b2e0e7 has its CatchHandler @ 00b2ea1c */
          iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a8);
          lVar27 = *(long *)(param_2 + 0x360);
          local_108 = local_a8;
                    /* try { // try from 00b2e0f8 to 00b2e107 has its CatchHandler @ 00b2ea0c */
          FUN_00cbeed8(local_100,param_2,&local_108);
          pvVar3 = (void *)((ulong)&local_c0 | 1);
          uVar16 = local_c0 >> 1 & 0x7f;
          if ((local_c0 & 1) != 0) {
            pvVar3 = local_b0;
            uVar16 = local_b8;
          }
          bVar12 = (local_e0 & 1) != 0;
          pvVar4 = (void *)((ulong)&local_e0 | 1);
          if (bVar12) {
            pvVar4 = local_d0;
          }
          uVar5 = local_e0 >> 1 & 0x7f;
          if (bVar12) {
            uVar5 = local_d8;
          }
          uVar6 = (ulong)(local_100[0] >> 1);
          pvVar8 = (void *)((ulong)local_100 | 1);
          if ((local_100[0] & 1) != 0) {
            uVar6 = local_f8;
            pvVar8 = local_f0;
          }
                    /* try { // try from 00b2e178 to 00b2e19f has its CatchHandler @ 00b2e9d8 */
          FUN_00b2eed8(PTR_PTR_0199d188,2,
                       "Skip an observation! Kr {} in root L{}: {}, observing a point in another root L{}: {}"
                       ,0x55,pvVar3,uVar16,(long)*(int *)(lVar19 + (long)iVar14 * 0xc0 + 0x90),
                       param_9,pvVar4,uVar5,(long)*(int *)(lVar27 + (long)iVar15 * 0xc0 + 0x90),
                       pvVar8,uVar6);
          if ((local_100[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
          if ((local_c0 & 1) != 0) {
            free(local_b0);
          }
        }
      }
      else {
        local_c0 = local_a0;
                    /* try { // try from 00b2dfc4 to 00b2dfcf has its CatchHandler @ 00b2ea7c */
        iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c0);
        lVar19 = *(long *)(param_2 + 0x290) + (long)iVar14 * 0x150;
        iVar14 = *(int *)(lVar19 + 0x70);
        uVar13 = *(uint *)(lVar19 + 0x74);
        ppppppplVar25 = (long *******)&local_80;
        ppppppplVar20 = (long *******)&local_80;
        ppppppplVar21 = local_80;
        while (ppppppplVar21 != (long *******)0x0) {
          while( true ) {
            ppppppplVar20 = ppppppplVar21;
            iVar15 = *(int *)((long)ppppppplVar20 + 0x1c);
            bVar12 = uVar13 < *(uint *)(ppppppplVar20 + 4);
            if (iVar14 != iVar15) {
              bVar12 = iVar14 < iVar15;
            }
            if (!bVar12) break;
            ppppppplVar21 = (long *******)*ppppppplVar20;
            ppppppplVar25 = ppppppplVar20;
            if ((long *******)*ppppppplVar20 == (long *******)0x0) {
              pppppplVar23 = *ppppppplVar20;
              goto joined_r0x00b2e234;
            }
          }
          bVar12 = *(uint *)(ppppppplVar20 + 4) < uVar13;
          if (iVar14 != iVar15) {
            bVar12 = iVar15 < iVar14;
          }
          if (!bVar12) break;
          ppppppplVar25 = ppppppplVar20 + 1;
          ppppppplVar21 = (long *******)*ppppppplVar25;
        }
        pppppplVar23 = *ppppppplVar25;
joined_r0x00b2e234:
        if (pppppplVar23 == (long ******)0x0) {
                    /* try { // try from 00b2e1cc to 00b2e1d3 has its CatchHandler @ 00b2ea7c */
          pppppplVar23 = (long ******)FUN_0068b3fc(0x28);
          *(int *)((long)pppppplVar23 + 0x1c) = iVar14;
          *(uint *)(pppppplVar23 + 4) = uVar13;
          *(undefined4 *)((long)pppppplVar23 + 0x24) = 0;
          *pppppplVar23 = (long *****)0x0;
          pppppplVar23[1] = (long *****)0x0;
          pppppplVar23[2] = (long *****)ppppppplVar20;
          *ppppppplVar25 = pppppplVar23;
          pppppplVar17 = pppppplVar23;
          if ((long *******)*local_88 != (long *******)0x0) {
            pppppplVar17 = *ppppppplVar25;
            local_88 = (long *******)*local_88;
          }
          FUN_0068b434(local_80,pppppplVar17);
          local_78 = local_78 + 1;
        }
        *(int *)((long)pppppplVar23 + 0x24) = *(int *)((long)pppppplVar23 + 0x24) + 1;
      }
      piVar24 = (int *)(*(long *)(param_2 + 0x6c0) + (long)*piVar24 * 4);
      iVar14 = *piVar24;
    } while (iVar14 != *(int *)PTR_DAT_0199a4c0);
  }
                    /* try { // try from 00b2dd50 to 00b2dd5f has its CatchHandler @ 00b2e9c8 */
  iVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
  lVar19 = *(long *)(param_2 + 0x290) + (long)iVar14 * 0x150;
  if (*(int *)(lVar19 + 0x11c) != -1) {
                    /* try { // try from 00b2dd94 to 00b2dd9b has its CatchHandler @ 00b2e9c0 */
    iVar15 = (**(code **)(*(long *)(param_2 + 0x478) + 0x30))(param_2 + 0x478,lVar19 + 0x11c);
    iVar14 = *(int *)(*(long *)(param_2 + 0x4b8) + (long)iVar15 * 400 + 0x30);
    if (iVar14 != -1) {
      local_e0 = CONCAT44(*(undefined4 *)(*(long *)(param_2 + 0x4b8) + (long)iVar15 * 400 + 0x34),
                          iVar14);
                    /* try { // try from 00b2ddd0 to 00b2dddb has its CatchHandler @ 00b2e9b4 */
      iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_e0);
      local_c0 = *(ulong *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x70);
                    /* try { // try from 00b2ddf8 to 00b2de1f has its CatchHandler @ 00b2e9c4 */
      iVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c0);
      FUN_00cb8418(&local_e0,param_2,*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0xa8);
      if ((int)local_e0 != -1) {
        ppppppplVar25 = (long *******)&local_80;
        ppppppplVar20 = (long *******)&local_80;
        if (local_80 != (long *******)0x0) {
          ppppppplVar21 = local_80;
          do {
            while( true ) {
              ppppppplVar25 = ppppppplVar21;
              iVar14 = *(int *)((long)ppppppplVar25 + 0x1c);
              bVar12 = local_c0._4_4_ < *(uint *)(ppppppplVar25 + 4);
              if ((int)local_c0 != iVar14) {
                bVar12 = (int)local_c0 < iVar14;
              }
              if (bVar12) break;
              bVar12 = *(uint *)(ppppppplVar25 + 4) < local_c0._4_4_;
              if ((int)local_c0 != iVar14) {
                bVar12 = iVar14 < (int)local_c0;
              }
              if (!bVar12) goto LAB_00b2e24c;
              ppppppplVar20 = ppppppplVar25 + 1;
              ppppppplVar21 = (long *******)*ppppppplVar20;
              if ((long *******)*ppppppplVar20 == (long *******)0x0) goto LAB_00b2e24c;
            }
            ppppppplVar21 = (long *******)*ppppppplVar25;
            ppppppplVar20 = ppppppplVar25;
          } while ((long *******)*ppppppplVar25 != (long *******)0x0);
        }
LAB_00b2e24c:
        pppppplVar23 = *ppppppplVar20;
        if (pppppplVar23 == (long ******)0x0) {
                    /* try { // try from 00b2e254 to 00b2e25b has its CatchHandler @ 00b2e9a0 */
          pppppplVar23 = (long ******)FUN_0068b3fc(0x28);
          *(undefined4 *)((long)pppppplVar23 + 0x24) = 0;
          *pppppplVar23 = (long *****)0x0;
          pppppplVar23[1] = (long *****)0x0;
          pppppplVar23[2] = (long *****)ppppppplVar25;
          *(ulong *)((long)pppppplVar23 + 0x1c) = local_c0;
          *ppppppplVar20 = pppppplVar23;
          pppppplVar17 = pppppplVar23;
          if ((long *******)*local_88 != (long *******)0x0) {
            pppppplVar17 = *ppppppplVar20;
            local_88 = (long *******)*local_88;
          }
          FUN_0068b434(local_80,pppppplVar17);
          local_78 = local_78 + 1;
        }
        *(int *)((long)pppppplVar23 + 0x24) = *(int *)((long)pppppplVar23 + 0x24) + 5;
      }
    }
  }
                    /* try { // try from 00b2e2c8 to 00b2e2d3 has its CatchHandler @ 00b2e9bc */
  if (((int)*param_6 != -1) &&
     (iVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,param_6),
     *(int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x11c) != -1)) {
                    /* try { // try from 00b2e2ec to 00b2e2fb has its CatchHandler @ 00b2e9b0 */
    FUN_00cb8418(&local_c0,param_2,param_6);
    if ((int)local_c0 != -1) {
                    /* try { // try from 00b2e310 to 00b2e33f has its CatchHandler @ 00b2e9b8 */
      iVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,param_6);
      iVar14 = (**(code **)(*(long *)(param_2 + 0x478) + 0x30))
                         (param_2 + 0x478,*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x11c)
      ;
      local_c0 = *param_3;
      auVar9 = *(undefined1 (*) [16])(*(long *)(param_2 + 0x4b8) + (long)iVar14 * 400);
                    /* try { // try from 00b2e35c to 00b2e367 has its CatchHandler @ 00b2e9ac */
      auVar31 = FUN_00cb7fb8(param_2,&local_c0);
      if (auVar31 != auVar9) goto LAB_00b2e720;
      local_c0 = *param_6;
                    /* try { // try from 00b2e388 to 00b2e393 has its CatchHandler @ 00b2e9a4 */
      iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c0);
      lVar19 = *(long *)(param_2 + 0x290) + (long)iVar14 * 0x150;
      iVar14 = *(int *)(lVar19 + 0x70);
      uVar13 = *(uint *)(lVar19 + 0x74);
      ppppppplVar25 = (long *******)&local_80;
      ppppppplVar20 = local_80;
      while (ppppppplVar21 = ppppppplVar25, ppppppplVar20 != (long *******)0x0) {
        while( true ) {
          ppppppplVar25 = ppppppplVar20;
          iVar15 = *(int *)((long)ppppppplVar25 + 0x1c);
          bVar12 = uVar13 < *(uint *)(ppppppplVar25 + 4);
          if (iVar14 != iVar15) {
            bVar12 = iVar14 < iVar15;
          }
          if (bVar12) break;
          bVar12 = *(uint *)(ppppppplVar25 + 4) < uVar13;
          if (iVar14 != iVar15) {
            bVar12 = iVar15 < iVar14;
          }
          if (!bVar12) goto LAB_00b2e6bc;
          ppppppplVar21 = ppppppplVar25 + 1;
          ppppppplVar20 = (long *******)*ppppppplVar21;
          if ((long *******)*ppppppplVar21 == (long *******)0x0) goto LAB_00b2e6bc;
        }
        ppppppplVar20 = (long *******)*ppppppplVar25;
      }
LAB_00b2e6bc:
      pppppplVar23 = *ppppppplVar21;
      if (pppppplVar23 == (long ******)0x0) {
                    /* try { // try from 00b2e6c4 to 00b2e6cb has its CatchHandler @ 00b2e9a4 */
        pppppplVar23 = (long ******)FUN_0068b3fc(0x28);
        *(int *)((long)pppppplVar23 + 0x1c) = iVar14;
        *(uint *)(pppppplVar23 + 4) = uVar13;
        *(undefined4 *)((long)pppppplVar23 + 0x24) = 0;
        *pppppplVar23 = (long *****)0x0;
        pppppplVar23[1] = (long *****)0x0;
        pppppplVar23[2] = (long *****)ppppppplVar25;
        *ppppppplVar21 = pppppplVar23;
        pppppplVar17 = pppppplVar23;
        if ((long *******)*local_88 != (long *******)0x0) {
          pppppplVar17 = *ppppppplVar21;
          local_88 = (long *******)*local_88;
        }
        goto LAB_00b2e700;
      }
      goto LAB_00b2e714;
    }
  }
  puVar11 = PTR_DAT_0199a7f0;
  puVar10 = PTR_DAT_0199a7d8;
  if ((long ********)local_88 != &local_80) {
    ppppppplVar25 = local_88;
    do {
      while( true ) {
        local_c0 = *(ulong *)((long)ppppppplVar25 + 0x1c);
                    /* try { // try from 00b2e458 to 00b2e463 has its CatchHandler @ 00b2e9d4 */
        iVar14 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_c0);
        lVar19 = *(long *)(param_2 + 0x360);
        if (((*puVar11 & 1) == 0) && (iVar15 = FUN_0192134c(puVar11), iVar15 != 0)) {
          *(undefined8 *)puVar10 = 0xffffffffffffffff;
          FUN_01921464(puVar11);
        }
        puVar26 = (ulong *)(lVar19 + (long)iVar14 * 0xc0 + 0x9c);
        while( true ) {
          if (((int)*puVar26 == *(int *)puVar10) &&
             (*(int *)((long)puVar26 + 4) == *(int *)(puVar10 + 4))) break;
                    /* try { // try from 00b2e4b0 to 00b2e4bb has its CatchHandler @ 00b2ea98 */
          local_c0 = *puVar26;
          uVar16 = FUN_00cb84e0(param_2,&local_c0);
                    /* try { // try from 00b2e4c8 to 00b2e4d3 has its CatchHandler @ 00b2ea90 */
          if (((uVar16 & 1) != 0) &&
             (iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c0),
             *(int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x11c) != -1)) {
                    /* try { // try from 00b2e4f4 to 00b2e51f has its CatchHandler @ 00b2ea94 */
            iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c0);
            iVar14 = (**(code **)(*(long *)(param_2 + 0x478) + 0x30))
                               ((long *)(param_2 + 0x478),
                                *(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x11c);
            local_e0 = *param_3;
            auVar9 = *(undefined1 (*) [16])(*(long *)(param_2 + 0x4b8) + (long)iVar14 * 400);
                    /* try { // try from 00b2e53c to 00b2e547 has its CatchHandler @ 00b2ea80 */
            auVar31 = FUN_00cb7fb8(param_2,&local_e0);
            if (auVar31 == auVar9) {
              ppppppplVar21 = (long *******)&local_80;
              ppppppplVar20 = (long *******)&local_80;
              if (local_80 == (long *******)0x0) goto LAB_00b2e66c;
              iVar14 = *(int *)((long)ppppppplVar25 + 0x1c);
              ppppppplVar22 = local_80;
              goto LAB_00b2e5f4;
            }
          }
          puVar26 = (ulong *)(*(long *)(param_2 + 0x238) + (long)(int)*puVar26 * 8);
        }
        ppppppplVar20 = (long *******)ppppppplVar25[1];
        if ((long *******)ppppppplVar25[1] == (long *******)0x0) break;
        do {
          ppppppplVar25 = ppppppplVar20;
          ppppppplVar20 = (long *******)*ppppppplVar25;
        } while ((long *******)*ppppppplVar25 != (long *******)0x0);
LAB_00b2e5a0:
        if ((long ********)ppppppplVar25 == &local_80) goto LAB_00b2e720;
      }
      ppppppplVar20 = ppppppplVar25 + 2;
      ppppppplVar21 = (long *******)*ppppppplVar20;
      if ((long *******)*ppppppplVar21 != ppppppplVar25) {
        do {
          pppppplVar23 = *ppppppplVar20;
          ppppppplVar20 = (long *******)(pppppplVar23 + 2);
          ppppppplVar25 = (long *******)*ppppppplVar20;
        } while (*ppppppplVar25 != pppppplVar23);
        goto LAB_00b2e5a0;
      }
      ppppppplVar25 = ppppppplVar21;
    } while ((long ********)ppppppplVar21 != &local_80);
  }
  goto LAB_00b2e720;
LAB_00b2e5f4:
  do {
    ppppppplVar21 = ppppppplVar22;
    iVar15 = *(int *)((long)ppppppplVar21 + 0x1c);
    bVar12 = *(uint *)(ppppppplVar25 + 4) < *(uint *)(ppppppplVar21 + 4);
    if (iVar14 != iVar15) {
      bVar12 = iVar14 < iVar15;
    }
    if (bVar12) {
      ppppppplVar22 = (long *******)*ppppppplVar21;
      ppppppplVar20 = ppppppplVar21;
    }
    else {
      bVar12 = *(uint *)(ppppppplVar21 + 4) < *(uint *)(ppppppplVar25 + 4);
      if (iVar14 != iVar15) {
        bVar12 = iVar15 < iVar14;
      }
      if (!bVar12) break;
      ppppppplVar20 = ppppppplVar21 + 1;
      ppppppplVar22 = (long *******)*ppppppplVar20;
    }
  } while (ppppppplVar22 != (long *******)0x0);
LAB_00b2e66c:
  pppppplVar23 = *ppppppplVar20;
  if (pppppplVar23 == (long ******)0x0) {
                    /* try { // try from 00b2e674 to 00b2e67b has its CatchHandler @ 00b2e9a8 */
    pppppplVar23 = (long ******)FUN_0068b3fc(0x28);
    uVar29 = *(undefined8 *)((long)ppppppplVar25 + 0x1c);
    *(undefined4 *)((long)pppppplVar23 + 0x24) = 0;
    *pppppplVar23 = (long *****)0x0;
    pppppplVar23[1] = (long *****)0x0;
    pppppplVar23[2] = (long *****)ppppppplVar21;
    *(undefined8 *)((long)pppppplVar23 + 0x1c) = uVar29;
    *ppppppplVar20 = pppppplVar23;
    pppppplVar17 = pppppplVar23;
    if ((long *******)*local_88 != (long *******)0x0) {
      pppppplVar17 = *ppppppplVar20;
      local_88 = (long *******)*local_88;
    }
LAB_00b2e700:
    FUN_0068b434(local_80,pppppplVar17);
    local_78 = local_78 + 1;
  }
LAB_00b2e714:
  *(int *)((long)pppppplVar23 + 0x24) = *(int *)((long)pppppplVar23 + 0x24) + 5;
LAB_00b2e720:
  if ((long ********)local_88 == &local_80) {
    local_120 = 0xffffffffffffffff;
  }
  else if ((param_4 & 1) == 0) {
    fVar30 = -1.0;
    local_120 = 0xffffffffffffffff;
    ppppppplVar25 = local_88;
    do {
                    /* try { // try from 00b2e8b8 to 00b2e8c3 has its CatchHandler @ 00b2ea74 */
      (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
                    /* try { // try from 00b2e8d0 to 00b2e8db has its CatchHandler @ 00b2ea70 */
      iVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,(undefined8 *)((long)ppppppplVar25 + 0x1c));
      iVar14 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0xa4);
      if (iVar14 < 3) {
        fVar28 = (float)*(int *)((long)ppppppplVar25 + 0x24) * 0.5;
      }
      else {
        fVar28 = (float)*(int *)((long)ppppppplVar25 + 0x24) / (float)iVar14;
      }
      if (fVar30 < fVar28) {
        local_120 = *(undefined8 *)((long)ppppppplVar25 + 0x1c);
        fVar30 = fVar28;
      }
      ppppppplVar20 = (long *******)ppppppplVar25[1];
      if ((long *******)ppppppplVar25[1] == (long *******)0x0) {
        ppppppplVar20 = ppppppplVar25 + 2;
        ppppppplVar21 = (long *******)*ppppppplVar20;
        if ((long *******)*ppppppplVar21 != ppppppplVar25) {
          do {
            pppppplVar23 = *ppppppplVar20;
            ppppppplVar20 = (long *******)(pppppplVar23 + 2);
            ppppppplVar21 = (long *******)*ppppppplVar20;
          } while (*ppppppplVar21 != pppppplVar23);
        }
      }
      else {
        do {
          ppppppplVar21 = ppppppplVar20;
          ppppppplVar20 = (long *******)*ppppppplVar21;
        } while ((long *******)*ppppppplVar21 != (long *******)0x0);
      }
      ppppppplVar25 = ppppppplVar21;
    } while ((long ********)ppppppplVar21 != &local_80);
  }
  else {
    fVar30 = -1.0;
    local_120 = 0xffffffffffffffff;
    ppppppplVar25 = local_88;
    do {
                    /* try { // try from 00b2e770 to 00b2e77b has its CatchHandler @ 00b2ea78 */
      iVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
      piVar24 = (int *)((long)ppppppplVar25 + 0x1c);
      if ((*piVar24 != *(int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x70)) ||
         (*(int *)(ppppppplVar25 + 4) !=
          *(int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x74))) {
                    /* try { // try from 00b2e7bc to 00b2e7c7 has its CatchHandler @ 00b2ea68 */
        iVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar24);
        iVar14 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0xa4);
        if (iVar14 < 3) {
          fVar28 = (float)*(int *)((long)ppppppplVar25 + 0x24) * 0.5;
        }
        else {
          fVar28 = (float)*(int *)((long)ppppppplVar25 + 0x24) / (float)iVar14;
        }
        if (fVar30 < fVar28) {
          local_120 = *(undefined8 *)piVar24;
          fVar30 = fVar28;
        }
      }
      ppppppplVar20 = (long *******)ppppppplVar25[1];
      if ((long *******)ppppppplVar25[1] == (long *******)0x0) {
        ppppppplVar20 = ppppppplVar25 + 2;
        ppppppplVar21 = (long *******)*ppppppplVar20;
        if ((long *******)*ppppppplVar21 != ppppppplVar25) {
          do {
            pppppplVar23 = *ppppppplVar20;
            ppppppplVar20 = (long *******)(pppppplVar23 + 2);
            ppppppplVar21 = (long *******)*ppppppplVar20;
          } while (*ppppppplVar21 != pppppplVar23);
        }
      }
      else {
        do {
          ppppppplVar21 = ppppppplVar20;
          ppppppplVar20 = (long *******)*ppppppplVar21;
        } while ((long *******)*ppppppplVar21 != (long *******)0x0);
      }
      ppppppplVar25 = ppppppplVar21;
    } while ((long ********)ppppppplVar21 != &local_80);
  }
  *param_1 = local_120;
  FUN_0068cfac(&local_88,local_80);
  return;
}


// ==== 00b2eab0  FUN_00b2eab0  size=152

void FUN_00b2eab0(float param_1,undefined8 param_2,undefined8 *param_3,int param_4,uint param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  float local_4;
  
  if (param_4 == 1) {
    uStack_28 = *param_3;
    local_30 = *param_6;
    local_38 = *param_7;
    FUN_00b2dc1c(param_2,&uStack_28,param_5 & 1,&local_30,&local_38);
    return;
  }
  if (param_4 == 0) {
    local_4 = param_1 * param_1;
    uStack_18 = *param_3;
    local_20 = *param_6;
    FUN_00b2d7f4(param_2,&uStack_18,param_5 & 1,&local_20,&local_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Unknown clustering method provided to assignKeyrigToCluster",0x3b);
}


// ==== 00b2eb48  FUN_00b2eb48  size=872

void FUN_00b2eb48(undefined8 *param_1,long param_2,uint *param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long ******pppppplVar7;
  long *******ppppppplVar8;
  long lVar9;
  long *******ppppppplVar10;
  long ******pppppplVar11;
  long *******ppppppplVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 uStack_94;
  int local_90 [2];
  long ******local_88;
  long ******local_80;
  long local_78;
  
  local_80 = (long ******)0x0;
  local_78 = 0;
  local_98 = *param_3 & 0x7fffffff;
                    /* try { // try from 00b2eb98 to 00b2eba3 has its CatchHandler @ 00b2eeb0 */
  local_88 = (long ******)&local_80;
  iVar6 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(param_2 + 0x5f0,&local_98);
  puVar5 = PTR_DAT_0199ad30;
  piVar13 = (int *)(*(long *)(param_2 + 0x668) + (long)iVar6 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ad28), iVar6 != 0)) {
    *(undefined4 *)puVar5 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  if (*piVar13 != *(int *)puVar5) {
    iVar6 = *piVar13;
    do {
      local_90[0] = iVar6;
                    /* try { // try from 00b2ed74 to 00b2ed83 has its CatchHandler @ 00b2eeb8 */
      FUN_00cb8590(&local_98,param_2,local_90);
      if (local_98 != 0xffffffff) {
        local_a0 = local_98;
        uStack_9c = uStack_94;
                    /* try { // try from 00b2eda0 to 00b2ee4b has its CatchHandler @ 00b2eeb4 */
        iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))
                          ((long *)(param_2 + 0x1e0),&local_a0);
        lVar9 = *(long *)(param_2 + 0x290) + (long)iVar6 * 0x150;
        iVar6 = *(int *)(lVar9 + 0x70);
        uVar3 = *(uint *)(lVar9 + 0x74);
        ppppppplVar12 = &local_80;
        ppppppplVar8 = &local_80;
        ppppppplVar10 = (long *******)local_80;
        while (ppppppplVar10 != (long *******)0x0) {
          while( true ) {
            ppppppplVar8 = ppppppplVar10;
            iVar2 = *(int *)((long)ppppppplVar8 + 0x1c);
            bVar4 = uVar3 < *(uint *)(ppppppplVar8 + 4);
            if (iVar6 != iVar2) {
              bVar4 = iVar6 < iVar2;
            }
            if (!bVar4) break;
            ppppppplVar10 = (long *******)*ppppppplVar8;
            ppppppplVar12 = ppppppplVar8;
            if ((long *******)*ppppppplVar8 == (long *******)0x0) {
              pppppplVar11 = *ppppppplVar8;
              goto joined_r0x00b2ee80;
            }
          }
          bVar4 = *(uint *)(ppppppplVar8 + 4) < uVar3;
          if (iVar6 != iVar2) {
            bVar4 = iVar2 < iVar6;
          }
          if (!bVar4) break;
          ppppppplVar12 = ppppppplVar8 + 1;
          ppppppplVar10 = (long *******)*ppppppplVar12;
        }
        pppppplVar11 = *ppppppplVar12;
joined_r0x00b2ee80:
        if (pppppplVar11 == (long ******)0x0) {
          pppppplVar11 = (long ******)FUN_0068b3fc(0x28);
          *(int *)((long)pppppplVar11 + 0x1c) = iVar6;
          *(uint *)(pppppplVar11 + 4) = uVar3;
          *(undefined4 *)((long)pppppplVar11 + 0x24) = 0;
          *pppppplVar11 = (long *****)0x0;
          pppppplVar11[1] = (long *****)0x0;
          pppppplVar11[2] = (long *****)ppppppplVar8;
          *ppppppplVar12 = pppppplVar11;
          pppppplVar7 = pppppplVar11;
          if ((long *******)*local_88 != (long *******)0x0) {
            pppppplVar7 = *ppppppplVar12;
            local_88 = (long ******)*local_88;
          }
          FUN_0068b434(local_80,pppppplVar7);
          local_78 = local_78 + 1;
        }
        *(int *)((long)pppppplVar11 + 0x24) = *(int *)((long)pppppplVar11 + 0x24) + 1;
      }
      piVar13 = (int *)(*(long *)(param_2 + 0x730) + (long)*piVar13 * 4);
      iVar6 = *piVar13;
    } while (*piVar13 != *(int *)puVar5);
  }
  *param_1 = 0xffffffffffffffff;
  if ((long *******)local_88 != &local_80) {
    plVar1 = (long *)(param_2 + 0x2b0);
    fVar15 = -1.0;
    ppppppplVar12 = (long *******)local_88;
    do {
                    /* try { // try from 00b2ec1c to 00b2ec43 has its CatchHandler @ 00b2eec0 */
      iVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,(long)ppppppplVar12 + 0x1c);
      FUN_00cb8418(&local_98,param_2,*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0xa8);
                    /* try { // try from 00b2ec4c to 00b2ec57 has its CatchHandler @ 00b2eebc */
      iVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,(long)ppppppplVar12 + 0x1c);
      iVar6 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0 + 0xa4);
      if (iVar6 < 3) {
        fVar14 = (float)*(int *)((long)ppppppplVar12 + 0x24) * 0.5;
      }
      else {
        fVar14 = (float)*(int *)((long)ppppppplVar12 + 0x24) / (float)iVar6;
      }
      if (fVar15 < fVar14) {
        *param_1 = CONCAT44(uStack_94,local_98);
        fVar15 = fVar14;
      }
      ppppppplVar8 = (long *******)ppppppplVar12[1];
      if ((long *******)ppppppplVar12[1] == (long *******)0x0) {
        ppppppplVar8 = ppppppplVar12 + 2;
        ppppppplVar10 = (long *******)*ppppppplVar8;
        if ((long *******)*ppppppplVar10 != ppppppplVar12) {
          do {
            pppppplVar11 = *ppppppplVar8;
            ppppppplVar8 = (long *******)(pppppplVar11 + 2);
            ppppppplVar10 = (long *******)*ppppppplVar8;
          } while (*ppppppplVar10 != pppppplVar11);
        }
      }
      else {
        do {
          ppppppplVar10 = ppppppplVar8;
          ppppppplVar8 = (long *******)*ppppppplVar10;
        } while ((long *******)*ppppppplVar10 != (long *******)0x0);
      }
      ppppppplVar12 = ppppppplVar10;
    } while (ppppppplVar10 != &local_80);
  }
  FUN_0068cfac(&local_88,local_80);
  return;
}


// ==== 00b2eed8  FUN_00b2eed8  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2eed8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_148 = 0;
  uStack_138 = param_10;
  local_140 = param_9;
  local_130 = param_11;
  uStack_128 = 0;
  local_120 = param_12;
  uStack_118 = param_13;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b2ef60 to 00b2ef8f has its CatchHandler @ 00b2efd4 */
  local_160 = param_5;
  uStack_158 = param_6;
  local_150 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd3d3d,&local_160,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b2f034  FUN_00b2f034  size=1624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00b2f034(long param_1,uint *param_2,undefined8 *param_3,short *param_4,uint param_5,
            ulong param_6,short *param_7)

{
  long *plVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined2 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined2 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long lVar28;
  uint *puVar29;
  char cVar30;
  char cVar31;
  uint local_78 [2];
  uint local_70 [2];
  uint local_68 [2];
  
  puVar17 = PTR_DAT_0199d1b8;
  if (*(long *)(param_1 + 200) == *(long *)(param_1 + 0xd0)) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((*PTR_DAT_0199d1b0 & 1) == 0) &&
         (iVar19 = FUN_0192134c(PTR_DAT_0199d1b0), uVar5 = _UNK_0040ef08, uVar4 = _DAT_0040ef00,
         iVar19 != 0)) {
        *(undefined4 *)(puVar17 + 0x10) = 0;
        *(undefined8 *)(puVar17 + 8) = uVar5;
        *(undefined8 *)puVar17 = uVar4;
        FUN_01921464(PTR_DAT_0199d1b0);
      }
      lVar23 = FUN_018f5418();
      lVar28 = *(long *)puVar17;
      if ((lVar28 <= lVar23) &&
         (lVar23 = FUN_0192a4f0(lVar28,*(long *)(puVar17 + 8) + lVar23,puVar17), lVar23 == lVar28))
      {
        uVar21 = FUN_0192a640(0,puVar17 + 0x10);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}No slots in VegaMap for new descriptors.",0x2e,
                     "perception.map_builder_utils",0x1c,uVar21);
        return 0;
      }
      FUN_0192a790(1,puVar17 + 0x10);
    }
  }
  else {
    uVar22 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0);
    uVar18 = (uint)uVar22;
    if ((((-1 < (int)uVar18) && (uVar18 < *(uint *)(param_1 + 0x62c))) &&
        ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar18 >> 6) * 8) >> (uVar22 & 0x3f) & 1)
         != 0)) &&
       (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)*param_2 & 0x1fffff) * 4) ==
        (*param_2 >> 0x15 & 0x3ff))) {
      iVar19 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,param_2);
      puVar17 = PTR_DAT_0199b300;
      puVar29 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar19 * 0xb0 + 0x8c);
      if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar20 = FUN_0192134c(PTR_DAT_0199b308), iVar20 != 0))
      {
        *(uint *)puVar17 = *(uint *)puVar17 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199b308);
      }
      uVar18 = *puVar29;
      if (((*(uint *)puVar17 ^ uVar18) & 0x7fffffff) == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = 0;
        do {
          local_68[0] = uVar18 & 0x7fffffff;
          iVar20 = (**(code **)(*(long *)(param_1 + 0xc0) + 0x38))
                             ((long *)(param_1 + 0xc0),local_68);
          if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
            if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar20 * 8) == *param_4)
            goto LAB_00b2f130;
          }
          else {
            uVar25 = *(ulong *)(param_1 + 0x1c8);
            if (uVar25 != 0) {
              uVar25 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                 ((ulong)(long)iVar20 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar20 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(param_1 + 0x180) + uVar25 * 8) == *param_4) {
LAB_00b2f130:
              uVar22 = uVar22 + 1;
              if ((param_6 & 0xffffffff) <= uVar22) {
                return 0;
              }
            }
          }
          puVar29 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar29 & 0x1fffff) * 4);
          uVar18 = *puVar29;
        } while (((*(uint *)puVar17 ^ uVar18) & 0x7fffffff) != 0);
      }
      uVar25 = FUN_01676638(param_4);
      if (param_5 < 0x100) {
        puVar29 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar19 * 0xb0 + 0x8c);
        if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar20 = FUN_0192134c(PTR_DAT_0199b308), iVar20 != 0)
           ) {
          *(uint *)puVar17 = *(uint *)puVar17 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b308);
        }
        uVar18 = *puVar29;
        if (((*(uint *)puVar17 ^ uVar18) & 0x7fffffff) != 0) {
          plVar1 = (long *)(param_1 + 0xc0);
          do {
            local_70[0] = uVar18 & 0x7fffffff;
            iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
            if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
              if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar20 * 8) == *param_4)
              goto LAB_00b2f3ec;
            }
            else {
              uVar26 = *(ulong *)(param_1 + 0x1c8);
              if (uVar26 != 0) {
                uVar26 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                   ((ulong)(long)iVar20 >> 3 & 0x1ffffffffffffff8)) >>
                         ((long)iVar20 & 0x3fU) & 1;
              }
              if (*(short *)(*(long *)(param_1 + 0x180) + uVar26 * 8) == *param_4) {
LAB_00b2f3ec:
                iVar20 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
                if ((uVar25 & 1) == 0) {
                  bVar2 = *(byte *)(*(long *)(param_1 + 0x130) + (long)iVar20 * 0x28 + 0x20);
                  if (bVar2 == 0) {
                    uVar18 = 0xfe;
                  }
                  else {
                    uVar5 = param_3[1];
                    uVar4 = *param_3;
                    uVar8 = param_3[3];
                    uVar7 = param_3[2];
                    uVar18 = (uint)bVar2;
                    if (bVar2 < 2) {
                      uVar18 = 1;
                    }
                    uVar26 = (ulong)uVar18;
                    puVar27 = (undefined8 *)
                              (*(long *)(param_1 + 0x130) + (long)iVar20 * 0x28 + 0x10);
                    uVar24 = 0xfe;
                    do {
                      uVar12 = puVar27[-1];
                      uVar11 = puVar27[-2];
                      uVar16 = puVar27[1];
                      uVar15 = *puVar27;
                      puVar27 = puVar27 + 4;
                      cVar31 = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10)
                                       );
                      cVar30 = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10)
                                       );
                      auVar13[1] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ (byte)((ulong)uVar7 >> 8));
                      auVar13[0] = POPCOUNT((byte)uVar15 ^ (byte)uVar7);
                      auVar13[2] = cVar31;
                      auVar13[3] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^
                                            (byte)((ulong)uVar7 >> 0x18));
                      auVar13[4] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^
                                            (byte)((ulong)uVar7 >> 0x20));
                      auVar13[5] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^
                                            (byte)((ulong)uVar7 >> 0x28));
                      auVar13[6] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^
                                            (byte)((ulong)uVar7 >> 0x30));
                      auVar13[7] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^
                                            (byte)((ulong)uVar7 >> 0x38));
                      auVar13[8] = POPCOUNT((byte)uVar16 ^ (byte)uVar8);
                      auVar13[9] = POPCOUNT((byte)((ulong)uVar16 >> 8) ^ (byte)((ulong)uVar8 >> 8));
                      auVar13[10] = POPCOUNT((byte)((ulong)uVar16 >> 0x10) ^
                                             (byte)((ulong)uVar8 >> 0x10));
                      auVar13[0xb] = POPCOUNT((byte)((ulong)uVar16 >> 0x18) ^
                                              (byte)((ulong)uVar8 >> 0x18));
                      auVar13[0xc] = POPCOUNT((byte)((ulong)uVar16 >> 0x20) ^
                                              (byte)((ulong)uVar8 >> 0x20));
                      auVar13[0xd] = POPCOUNT((byte)((ulong)uVar16 >> 0x28) ^
                                              (byte)((ulong)uVar8 >> 0x28));
                      auVar13[0xe] = POPCOUNT((byte)((ulong)uVar16 >> 0x30) ^
                                              (byte)((ulong)uVar8 >> 0x30));
                      auVar13[0xf] = POPCOUNT((byte)((ulong)uVar16 >> 0x38) ^
                                              (byte)((ulong)uVar8 >> 0x38));
                      uVar14 = NEON_uaddlv(auVar13,1);
                      auVar9[1] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar4 >> 8));
                      auVar9[0] = POPCOUNT((byte)uVar11 ^ (byte)uVar4);
                      auVar9[2] = cVar30;
                      auVar9[3] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^
                                           (byte)((ulong)uVar4 >> 0x18));
                      auVar9[4] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^
                                           (byte)((ulong)uVar4 >> 0x20));
                      auVar9[5] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^
                                           (byte)((ulong)uVar4 >> 0x28));
                      auVar9[6] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^
                                           (byte)((ulong)uVar4 >> 0x30));
                      auVar9[7] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^
                                           (byte)((ulong)uVar4 >> 0x38));
                      auVar9[8] = POPCOUNT((byte)uVar12 ^ (byte)uVar5);
                      auVar9[9] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar5 >> 8));
                      auVar9[10] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^
                                            (byte)((ulong)uVar5 >> 0x10));
                      auVar9[0xb] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^
                                             (byte)((ulong)uVar5 >> 0x18));
                      auVar9[0xc] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^
                                             (byte)((ulong)uVar5 >> 0x20));
                      auVar9[0xd] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^
                                             (byte)((ulong)uVar5 >> 0x28));
                      auVar9[0xe] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^
                                             (byte)((ulong)uVar5 >> 0x30));
                      auVar9[0xf] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^
                                             (byte)((ulong)uVar5 >> 0x38));
                      uVar10 = NEON_uaddlv(auVar9,1);
                      uVar18 = (CONCAT12(cVar31,uVar14) & 0xffff) +
                               (CONCAT12(cVar30,uVar10) & 0xffff);
                      if (uVar24 <= uVar18) {
                        uVar18 = uVar24;
                      }
                      uVar26 = uVar26 - 1;
                      uVar24 = uVar18;
                    } while (uVar26 != 0);
                  }
                }
                else {
                  uVar5 = param_3[1];
                  uVar4 = *param_3;
                  uVar8 = param_3[3];
                  uVar7 = param_3[2];
                  puVar27 = (undefined8 *)(*(long *)(param_1 + 0x130) + (long)iVar20 * 0x20);
                  uVar12 = puVar27[1];
                  uVar11 = *puVar27;
                  uVar16 = puVar27[3];
                  uVar15 = puVar27[2];
                  cVar31 = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10));
                  cVar30 = POPCOUNT((byte)((ulong)uVar11 >> 0x10) ^ (byte)((ulong)uVar4 >> 0x10));
                  auVar6[1] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ (byte)((ulong)uVar7 >> 8));
                  auVar6[0] = POPCOUNT((byte)uVar15 ^ (byte)uVar7);
                  auVar6[2] = cVar31;
                  auVar6[3] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18))
                  ;
                  auVar6[4] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20))
                  ;
                  auVar6[5] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28))
                  ;
                  auVar6[6] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30))
                  ;
                  auVar6[7] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38))
                  ;
                  auVar6[8] = POPCOUNT((byte)uVar16 ^ (byte)uVar8);
                  auVar6[9] = POPCOUNT((byte)((ulong)uVar16 >> 8) ^ (byte)((ulong)uVar8 >> 8));
                  auVar6[10] = POPCOUNT((byte)((ulong)uVar16 >> 0x10) ^ (byte)((ulong)uVar8 >> 0x10)
                                       );
                  auVar6[0xb] = POPCOUNT((byte)((ulong)uVar16 >> 0x18) ^
                                         (byte)((ulong)uVar8 >> 0x18));
                  auVar6[0xc] = POPCOUNT((byte)((ulong)uVar16 >> 0x20) ^
                                         (byte)((ulong)uVar8 >> 0x20));
                  auVar6[0xd] = POPCOUNT((byte)((ulong)uVar16 >> 0x28) ^
                                         (byte)((ulong)uVar8 >> 0x28));
                  auVar6[0xe] = POPCOUNT((byte)((ulong)uVar16 >> 0x30) ^
                                         (byte)((ulong)uVar8 >> 0x30));
                  auVar6[0xf] = POPCOUNT((byte)((ulong)uVar16 >> 0x38) ^
                                         (byte)((ulong)uVar8 >> 0x38));
                  uVar14 = NEON_uaddlv(auVar6,1);
                  auVar3[1] = POPCOUNT((byte)((ulong)uVar11 >> 8) ^ (byte)((ulong)uVar4 >> 8));
                  auVar3[0] = POPCOUNT((byte)uVar11 ^ (byte)uVar4);
                  auVar3[2] = cVar30;
                  auVar3[3] = POPCOUNT((byte)((ulong)uVar11 >> 0x18) ^ (byte)((ulong)uVar4 >> 0x18))
                  ;
                  auVar3[4] = POPCOUNT((byte)((ulong)uVar11 >> 0x20) ^ (byte)((ulong)uVar4 >> 0x20))
                  ;
                  auVar3[5] = POPCOUNT((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar4 >> 0x28))
                  ;
                  auVar3[6] = POPCOUNT((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar4 >> 0x30))
                  ;
                  auVar3[7] = POPCOUNT((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar4 >> 0x38))
                  ;
                  auVar3[8] = POPCOUNT((byte)uVar12 ^ (byte)uVar5);
                  auVar3[9] = POPCOUNT((byte)((ulong)uVar12 >> 8) ^ (byte)((ulong)uVar5 >> 8));
                  auVar3[10] = POPCOUNT((byte)((ulong)uVar12 >> 0x10) ^ (byte)((ulong)uVar5 >> 0x10)
                                       );
                  auVar3[0xb] = POPCOUNT((byte)((ulong)uVar12 >> 0x18) ^
                                         (byte)((ulong)uVar5 >> 0x18));
                  auVar3[0xc] = POPCOUNT((byte)((ulong)uVar12 >> 0x20) ^
                                         (byte)((ulong)uVar5 >> 0x20));
                  auVar3[0xd] = POPCOUNT((byte)((ulong)uVar12 >> 0x28) ^
                                         (byte)((ulong)uVar5 >> 0x28));
                  auVar3[0xe] = POPCOUNT((byte)((ulong)uVar12 >> 0x30) ^
                                         (byte)((ulong)uVar5 >> 0x30));
                  auVar3[0xf] = POPCOUNT((byte)((ulong)uVar12 >> 0x38) ^
                                         (byte)((ulong)uVar5 >> 0x38));
                  uVar10 = NEON_uaddlv(auVar3,1);
                  uVar18 = (CONCAT12(cVar31,uVar14) & 0xffff) + (CONCAT12(cVar30,uVar10) & 0xffff);
                }
                if (uVar18 < param_5) {
                  return 0;
                }
              }
            }
            puVar29 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar29 & 0x1fffff) * 4);
            uVar18 = *puVar29;
          } while (((*(uint *)puVar17 ^ uVar18) & 0x7fffffff) != 0);
        }
        if ((*param_7 != -1) && ((param_6 & 0xffffffff) >> 1 < uVar22)) {
          puVar29 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar19 * 0xb0 + 0x8c);
          if (((*PTR_DAT_0199b308 & 1) == 0) &&
             (iVar19 = FUN_0192134c(PTR_DAT_0199b308), iVar19 != 0)) {
            *(uint *)puVar17 = *(uint *)puVar17 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199b308);
          }
          local_78[0] = *puVar29;
          if (((*(uint *)puVar17 ^ local_78[0]) & 0x7fffffff) != 0) {
            plVar1 = (long *)(param_1 + 0xc0);
            do {
              local_78[0] = local_78[0] & 0x7fffffff;
              iVar19 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78);
              if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
                if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar19 * 8) == *param_4)
                goto LAB_00b2f580;
              }
              else {
                uVar22 = *(ulong *)(param_1 + 0x1c8);
                if (uVar22 != 0) {
                  uVar22 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                     ((ulong)(long)iVar19 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar19 & 0x3fU) & 1;
                }
                if (*(short *)(*(long *)(param_1 + 0x180) + uVar22 * 8) == *param_4) {
LAB_00b2f580:
                  iVar19 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78);
                  if ((*(short *)(*(long *)(param_1 + 0x150) + (long)iVar19 * 2) != -1) &&
                     (iVar19 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78),
                     *(short *)(*(long *)(param_1 + 0x150) + (long)iVar19 * 2) == *param_7)) {
                    return 0;
                  }
                }
              }
              puVar29 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar29 & 0x1fffff) * 4);
              local_78[0] = *puVar29;
              if (((*(uint *)puVar17 ^ local_78[0]) & 0x7fffffff) == 0) {
                return 1;
              }
            } while( true );
          }
        }
      }
      return 1;
    }
  }
  return 0;
}


