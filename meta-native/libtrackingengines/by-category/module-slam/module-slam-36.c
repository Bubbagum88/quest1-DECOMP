// module-slam part 36 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00916bec  FUN_00916bec  [none]
//   009170f4  FUN_009170f4  [none]
//   009171f8  FUN_009171f8  [none]
//   00917450  FUN_00917450  [none]
//   00917654  FUN_00917654  [none]
//   00917ab0  FUN_00917ab0  [none]
//   00917bf8  FUN_00917bf8  [none]
//   00917d64  FUN_00917d64  [none]
//   00917f88  FUN_00917f88  [none]
//   0091816c  FUN_0091816c  [none]
//   0091885c  FUN_0091885c  [none]
//   00918b28  FUN_00918b28  [none]
//   00918c8c  FUN_00918c8c  [none]
//   00918dbc  FUN_00918dbc  [none]
//   00918dcc  FUN_00918dcc  [none]
//   00919088  FUN_00919088  [none]
//   00919198  FUN_00919198  [none]
//   0091939c  FUN_0091939c  [none]
//   00919420  FUN_00919420  [none]
//   00919524  FUN_00919524  [none]
//   009197a4  FUN_009197a4  [none]
//   009198c8  FUN_009198c8  [none]
//   00919c24  FUN_00919c24  [none]
//   00919c44  FUN_00919c44  [none]
//   00919c54  FUN_00919c54  [none]
//   00919c90  FUN_00919c90  [none]
//   00919cd8  FUN_00919cd8  [none]
//   00919ce4  FUN_00919ce4  [none]
//   00919d04  FUN_00919d04  [none]
//   00919d14  FUN_00919d14  [none]
//   00919d94  FUN_00919d94  [none]
//   00919ddc  FUN_00919ddc  [none]
//   00919de8  FUN_00919de8  [none]
//   00919e08  FUN_00919e08  [none]
//   00919e18  FUN_00919e18  [none]
//   00919e98  FUN_00919e98  [none]
//   00919ee0  FUN_00919ee0  [none]
//   00919eec  FUN_00919eec  [none]
//   0091a000  FUN_0091a000  [none]
//   0091a020  FUN_0091a020  [none]
//   0091a030  FUN_0091a030  [none]
//   0091a040  FUN_0091a040  [none]
//   0091a088  FUN_0091a088  [none]
//   0091a694  FUN_0091a694  [none]
//   0091aa90  FUN_0091aa90  [none]
//   0091ab84  FUN_0091ab84  [none]
//   0091ac78  FUN_0091ac78  [none]
//   0091ad90  FUN_0091ad90  [none]
//   0091ae64  FUN_0091ae64  [none]
//   0091b058  FUN_0091b058  [none]
//   0091b11c  FUN_0091b11c  [none]
//   0091bd2c  FUN_0091bd2c  [none]
//   0091befc  FUN_0091befc  [none]
//   0091c138  FUN_0091c138  [none]
//   0091c240  FUN_0091c240  [none]
//   0091ce24  FUN_0091ce24  [none]
//   0091d0a4  FUN_0091d0a4  [none]
//   0091d76c  FUN_0091d76c  [none]
//   0091dfd4  FUN_0091dfd4  [none]
//   0091e1ac  FUN_0091e1ac  [none]
//   0091e784  FUN_0091e784  [none]
//   0091e8fc  FUN_0091e8fc  [none]
//   0091e994  FUN_0091e994  [none]
//   0091efd0  FUN_0091efd0  [none]
//   0091efe4  FUN_0091efe4  [none]
//   0091f0c0  FUN_0091f0c0  [none]
//   0091f12c  FUN_0091f12c  [none]
//   0091f180  FUN_0091f180  [none]
//   0091f1d0  FUN_0091f1d0  [none]

// ==== 00916bec  FUN_00916bec  size=1080

bool FUN_00916bec(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *__ptr;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  undefined8 local_530;
  undefined8 local_528;
  void *local_520;
  undefined4 local_518;
  undefined8 local_508;
  void *local_500;
  ulong local_4f8;
  long local_4f0;
  undefined8 local_4e8;
  undefined8 *local_4e0;
  undefined8 *local_4d8;
  undefined8 *local_4d0;
  undefined8 local_4c8;
  undefined8 *local_4c0;
  undefined8 *local_4b8;
  undefined8 local_4b0;
  undefined1 local_4a8;
  undefined2 local_4a7;
  undefined1 local_4a5;
  undefined2 local_4a4;
  undefined1 local_4a2;
  undefined2 uStack_4a1;
  undefined1 uStack_49f;
  undefined1 uStack_49e;
  undefined2 local_49d;
  undefined1 local_49b;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined1 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined4 local_468;
  undefined2 local_464;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined *local_440 [2];
  undefined1 auStack_430 [104];
  undefined1 local_3c8;
  undefined1 auStack_3c0 [224];
  undefined1 local_2e0;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  auVar14 = NEON_fmov(0xbff0000000000000,8);
  local_4a8 = 0;
  local_4a7 = 0x101;
  local_4a5 = 1;
  uStack_4a1 = 0;
  uStack_49f = 0;
  uStack_49e = 0;
  local_498 = 0x4008000000000000;
  uStack_490 = 0x100000002;
  local_49b = 1;
  local_488 = 1;
  local_480 = 0;
  uStack_470 = auVar14._8_8_;
  local_478 = auVar14._0_8_;
  local_468 = 0xffffffff;
  local_450 = 0;
  uStack_448 = 0xbff0000000000000;
  local_464 = 0;
  local_460 = 0;
  uStack_458 = 0;
  local_4a4 = 1;
  local_4a2 = 1;
  local_49d = 0x101;
  FUN_009198c8(auStack_430,&local_4a8,auStack_3c0);
  local_3c8 = 1;
  local_4c0 = (undefined8 *)0x0;
  local_4b8 = (undefined8 *)0x0;
  local_4b0 = 0;
  local_4c8 = *param_3;
                    /* try { // try from 00916cb0 to 00916cc3 has its CatchHandler @ 00917040 */
  FUN_00cb7244(param_2,&local_4c8,1,&local_4c0);
  puVar4 = local_4b8;
  local_4e0 = (undefined8 *)0x0;
  local_4d8 = (undefined8 *)0x0;
  local_4d0 = (undefined8 *)0x0;
  if (local_4c0 != local_4b8) {
    puVar11 = local_4c0;
    do {
                    /* try { // try from 00916d14 to 00916d3f has its CatchHandler @ 009170c0 */
      iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),puVar11);
      local_500 = *(void **)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
      uVar6 = FUN_00cb84e0(param_2,&local_500);
      puVar13 = local_4d8;
      puVar3 = local_4e0;
      if ((uVar6 & 1) != 0) {
        if (local_4d8 < local_4d0) {
          *local_4d8 = *puVar11;
          local_4d8 = local_4d8 + 1;
        }
        else {
          lVar10 = (long)local_4d8 - (long)local_4e0 >> 3;
          uVar6 = lVar10 + 1;
          if (uVar6 >> 0x3d != 0) {
                    /* try { // try from 00916fdc to 00916fef has its CatchHandler @ 009170b0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_4e0);
          }
          uVar9 = (long)local_4d0 - (long)local_4e0 >> 2;
          if (uVar6 <= uVar9) {
            uVar6 = uVar9;
          }
          if (0xffffffffffffffe < (ulong)((long)local_4d0 - (long)local_4e0 >> 3)) {
            uVar6 = 0x1fffffffffffffff;
          }
          if (uVar6 == 0) {
            lVar7 = 0;
          }
          else {
            if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00916d94 to 00916d97 has its CatchHandler @ 009170a0 */
            lVar7 = FUN_0068b3fc(uVar6 << 3);
          }
          puVar8 = (undefined8 *)(lVar7 + lVar10 * 8);
          local_4d8 = puVar8 + 1;
          *puVar8 = *puVar11;
          __ptr = puVar13;
          while (puVar13 != puVar3) {
            puVar13 = puVar13 + -1;
            puVar8 = puVar8 + -1;
            *puVar8 = *puVar13;
            *puVar13 = 0xffffffffffffffff;
            __ptr = local_4e0;
          }
          local_4d0 = (undefined8 *)(lVar7 + uVar6 * 8);
          local_4e0 = puVar8;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar4);
  }
  local_4e8 = *local_4e0;
  lVar10 = (long)local_4d8 - (long)local_4e0;
  local_500 = (void *)0x0;
  local_4f8 = 0;
  local_4f0 = 0;
  if (lVar10 != 0) {
    if (lVar10 < 0) {
                    /* try { // try from 00916ff0 to 00916ff7 has its CatchHandler @ 00917090 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_500);
    }
    uVar12 = lVar10 >> 3;
    uVar9 = uVar12 - 1 >> 6;
    lVar10 = uVar9 + 1;
                    /* try { // try from 00916e38 to 00916e67 has its CatchHandler @ 00917090 */
    local_520 = (void *)FUN_0068b3fc(lVar10 * 8);
    uVar6 = 0;
    if (0x40 < uVar12) {
      uVar6 = uVar9;
    }
    *(undefined8 *)((long)local_520 + uVar6 * 8) = 0;
    local_518 = 0;
    local_500 = local_520;
    local_4f8 = uVar12;
    local_4f0 = lVar10;
    FUN_007a0610(&local_520,uVar12,1);
  }
                    /* try { // try from 00916e68 to 00916e7b has its CatchHandler @ 0091703c */
  FUN_009e5a58(auStack_430,param_2,&local_4e0,&local_500);
  local_2e0 = 1;
  local_508 = 0xbff0000000000000;
                    /* try { // try from 00916e8c to 00916ebf has its CatchHandler @ 00917054 */
  FUN_009f8bdc(&local_520,auStack_430,&local_508,0,0);
  cVar2 = (char)local_520;
  if ((char)local_520 == '\0') {
    if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00916f58 to 00916f6b has its CatchHandler @ 00917024 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199aac0,*(undefined8 *)(PTR_PTR_0199aac0 + 8),
                         "optimizeBundleProblem failed to converge!",0x29);
    }
  }
  else {
    FUN_009eb0fc(auStack_430,param_2,1,1);
    local_528 = local_4e8;
                    /* try { // try from 00916ed4 to 00916f1b has its CatchHandler @ 00917050 */
    iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_4e8);
    if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00916ff8 to 00917007 has its CatchHandler @ 00917050 */
      FUN_0191138c(local_440,"Attempted to access the value of an uninitialized optional object.");
      local_440[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00917018 to 0091701f has its CatchHandler @ 00917028 */
      FUN_006be334(local_440);
      goto LAB_00917020;
    }
    local_530 = *param_3;
    FUN_00b89434(param_2,&local_528,*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x20,
                 &local_530);
                    /* try { // try from 00916f24 to 00916f3b has its CatchHandler @ 00917038 */
    FUN_009e9b4c(ZEXT816(0x4022000000000000),local_508,auStack_430,param_2,2,param_1 + 0x24,0);
  }
  if (local_500 != (void *)0x0) {
    free(local_500);
  }
  if (local_4e0 != (undefined8 *)0x0) {
    local_4d8 = local_4e0;
    free(local_4e0);
  }
  if (local_4c0 != (undefined8 *)0x0) {
    local_4b8 = local_4c0;
    free(local_4c0);
  }
  FUN_00918c8c(auStack_430);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return cVar2 != '\0';
  }
LAB_00917020:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009170f4  FUN_009170f4  size=260

void FUN_009170f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,long *param_6)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  
  puVar3 = PTR_PTR_0199aac0;
  local_38 = param_2;
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199aac0,*(undefined8 *)(PTR_PTR_0199aac0 + 8),
                       "anchors in base map:",0x14);
  }
  FUN_00917450(&local_38,*param_4,param_4[1]);
  if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                       "anchors in incoming map to rebase:",0x22);
  }
  uVar4 = FUN_00917450(&local_38,*param_5,param_5[1]);
  FUN_00915678(uVar4,param_2,param_3,param_5);
  lVar2 = param_6[1];
  for (lVar1 = *param_6; lVar1 != lVar2; lVar1 = lVar1 + 8) {
    FUN_00af2808(param_2,lVar1,0,0,0,0);
    FUN_00cbf2d4(param_2,lVar1,1,0);
  }
  return;
}


// ==== 009171f8  FUN_009171f8  size=516

void FUN_009171f8(long param_1,undefined8 param_2,undefined8 *param_3)

{
  void *__ptr;
  double dVar1;
  undefined8 local_1600;
  undefined4 local_15f4;
  undefined4 local_15f0;
  undefined4 uStack_15ec;
  void *local_15e8;
  undefined4 local_15c8;
  undefined4 *local_15b0;
  undefined4 *local_15a8;
  undefined4 *local_15a0;
  undefined8 local_1598;
  undefined8 local_1590;
  undefined8 uStack_1588;
  undefined1 auStack_1580 [5456];
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_1590 = 0;
  uStack_1588 = 0;
  local_1598 = 0;
  FUN_00917ab0(&local_1598);
                    /* try { // try from 00917230 to 00917247 has its CatchHandler @ 00917438 */
  FUN_00967cf8(auStack_1580,param_2,100,100,&local_1598);
  FUN_0068cfac(&local_1598,local_1590);
  local_15b0 = (undefined4 *)0x0;
  local_15a8 = (undefined4 *)0x0;
  local_15a0 = (undefined4 *)0x0;
  local_15f0 = 0;
                    /* try { // try from 00917260 to 0091726b has its CatchHandler @ 00917414 */
  FUN_006c160c(&local_15b0,&local_15f0);
  local_15f0 = 1;
  if (local_15a8 < local_15a0) {
    *local_15a8 = 1;
    local_15a8 = local_15a8 + 1;
  }
  else {
                    /* try { // try from 0091728c to 00917297 has its CatchHandler @ 0091740c */
    FUN_006c160c(&local_15b0,&local_15f0);
  }
  local_15f0 = 2;
  if (local_15a8 < local_15a0) {
    *local_15a8 = 2;
    local_15a8 = local_15a8 + 1;
  }
  else {
                    /* try { // try from 009172bc to 009172c7 has its CatchHandler @ 00917408 */
    FUN_006c160c(&local_15b0,&local_15f0);
  }
  local_15f0 = 3;
  if (local_15a8 < local_15a0) {
    *local_15a8 = 3;
    local_15a8 = local_15a8 + 1;
  }
  else {
                    /* try { // try from 009172ec to 009172f7 has its CatchHandler @ 00917404 */
    FUN_006c160c(&local_15b0,&local_15f0);
  }
  local_15f0 = 6;
  if (local_15a8 < local_15a0) {
    *local_15a8 = 6;
    local_15a8 = local_15a8 + 1;
  }
  else {
                    /* try { // try from 0091731c to 00917327 has its CatchHandler @ 00917400 */
    FUN_006c160c(&local_15b0,&local_15f0);
  }
  dVar1 = *(double *)(PTR_DAT_0199ab00 + 0x10);
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00917358 to 00917373 has its CatchHandler @ 009173fc */
    FUN_006e05c4((double)(float)dVar1,PTR_PTR_0199aac0,3,
                 "Sparsifying tree to: {} of total Vega map allocation",0x34);
  }
  local_15f4 = 2;
  local_1600 = *param_3;
                    /* try { // try from 00917384 to 009173af has its CatchHandler @ 00917410 */
  FUN_0096b93c(&local_15f0,(float)dVar1,0x3f800000,auStack_1580,&local_15f4,&local_15b0,&local_1600,
               10,0x32,3);
  *(undefined4 *)(param_1 + 0x20) = local_15c8;
  __ptr = (void *)CONCAT44(uStack_15ec,local_15f0);
  if (__ptr != (void *)0x0) {
    local_15e8 = __ptr;
    free(__ptr);
  }
  if (local_15b0 != (undefined4 *)0x0) {
    local_15a8 = local_15b0;
    free(local_15b0);
  }
  FUN_00917bf8(auStack_1580);
  return;
}


// ==== 00917450  FUN_00917450  size=460

void FUN_00917450(undefined8 *param_1,long param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  void *pvVar9;
  undefined *puVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  
  puVar10 = PTR_PTR_0199aac0;
  if (param_2 != param_3) {
    pcVar1 = "Y";
    pcVar2 = "N";
    do {
      if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
        plVar12 = (long *)*param_1;
        iVar11 = (**(code **)(*plVar12 + 0x30))(plVar12,param_2);
        FUN_007369a0(local_78,plVar12[0x14] + (long)iVar11 * 0xd0);
                    /* try { // try from 009174f0 to 00917507 has its CatchHandler @ 00917624 */
        FUN_01911fec(local_90,local_78,0,8,local_78);
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        plVar12 = (long *)*param_1;
                    /* try { // try from 00917524 to 0091752f has its CatchHandler @ 0091761c */
        iVar11 = (**(code **)(*plVar12 + 0x30))(plVar12,param_2);
        plVar13 = (long *)*param_1;
        cVar7 = *(char *)(plVar12[0x14] + (long)iVar11 * 0xd0 + 0xc0);
                    /* try { // try from 0091754c to 00917557 has its CatchHandler @ 00917620 */
        iVar11 = (**(code **)(*plVar13 + 0x30))(plVar13,param_2);
        plVar12 = (long *)*param_1;
        cVar8 = *(char *)(plVar13[0x14] + (long)iVar11 * 0xd0 + 0xc1);
                    /* try { // try from 00917574 to 009175e7 has its CatchHandler @ 00917638 */
        iVar11 = (**(code **)(*plVar12 + 0x30))(plVar12,param_2);
        uVar3 = (ulong)(local_90[0] >> 1);
        pvVar9 = (void *)((ulong)local_90 | 1);
        if ((local_90[0] & 1) != 0) {
          uVar3 = local_88;
          pvVar9 = local_80;
        }
        pcVar4 = pcVar2;
        if (cVar7 != '\0') {
          pcVar4 = pcVar1;
        }
        pcVar5 = pcVar2;
        if (cVar8 != '\0') {
          pcVar5 = pcVar1;
        }
        pcVar6 = pcVar2;
        if (*(char *)(plVar12[0x14] + (long)iVar11 * 0xd0 + 0xc2) != '\0') {
          pcVar6 = pcVar1;
        }
        FUN_00919088(puVar10,3,"    anchor {}: registerd {}, persistent {}, worldOrigin {}",0x3a,
                     pvVar9,uVar3,pcVar4,1,pcVar5,1,pcVar6,1);
        if ((local_90[0] & 1) != 0) {
          free(local_80);
        }
      }
      param_2 = param_2 + 8;
    } while (param_3 != param_2);
  }
  return;
}


// ==== 00917654  FUN_00917654  size=936

void FUN_00917654(undefined8 param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  code *pcVar8;
  byte bVar9;
  long lVar10;
  uint local_174;
  uint local_170 [8];
  long alStack_150 [4];
  long *local_130;
  uint local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  long local_110;
  uint *local_100 [4];
  uint **local_e0;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  long local_c0;
  long alStack_b0 [4];
  long *local_90;
  undefined8 local_80;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_016deb68(param_2[0xc]);
  plVar7 = (long *)param_2[0x12];
  lVar10 = param_2[0xc];
  if (plVar7 == (long *)0x0) {
    local_100[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar7) {
    local_100[0] = &local_120;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_120);
  }
  else {
    local_100[0] = (uint *)(**(code **)(*plVar7 + 0x10))(plVar7);
  }
  FUN_007da144(local_d0,uVar3,lVar10,&local_120);
  if (&local_120 == local_100[0]) {
    pcVar8 = *(code **)(*(long *)local_100[0] + 0x20);
LAB_00917718:
    (*pcVar8)();
  }
  else if (local_100[0] != (uint *)0x0) {
    pcVar8 = *(code **)(*(long *)local_100[0] + 0x28);
    goto LAB_00917718;
  }
  local_120 = local_d0._0_4_;
  uStack_11c = local_d0._4_4_;
  local_118 = local_c8;
  local_110 = local_c0;
  if (local_90 == (long *)0x0) {
    local_e0 = (uint **)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_e0 = local_100;
    (**(code **)(*local_90 + 0x18))();
  }
  else {
                    /* try { // try from 00917754 to 0091777f has its CatchHandler @ 00917a00 */
    local_e0 = (uint **)(**(code **)(*local_90 + 0x10))();
  }
  uVar3 = *(undefined4 *)(local_c0 + 0x34);
  if (local_90 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_60 = &local_80;
    (**(code **)(*local_90 + 0x18))(local_90,&local_80);
  }
  else {
                    /* try { // try from 009177a8 to 009177d3 has its CatchHandler @ 009179fc */
    local_60 = (long *)(**(code **)(*local_90 + 0x10))();
  }
  FUN_007da144(local_170,uVar3,local_c0,&local_80);
  if (&local_80 == local_60) {
    pcVar8 = *(code **)(*local_60 + 0x20);
LAB_00917810:
    (*pcVar8)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar8 = *(code **)(*local_60 + 0x28);
    goto LAB_00917810;
  }
  if (local_120 != local_170[0]) {
    bVar9 = 0;
    do {
      local_80 = CONCAT44(local_118,uStack_11c);
                    /* try { // try from 00917870 to 0091787b has its CatchHandler @ 00917a10 */
      uVar6 = (**(code **)(*param_2 + 0x30))(param_2,&local_80);
      uVar4 = (uint)uVar6;
                    /* try { // try from 009178c0 to 009178cb has its CatchHandler @ 00917a08 */
      if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_2 + 0x3c))) &&
          ((*(ulong *)(param_2[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0)) &&
         ((*(int *)(param_2[8] + (long)(int)local_80 * 4) == local_80._4_4_ &&
          (iVar5 = (**(code **)(*param_2 + 0x30))(param_2,&local_80),
          *(char *)(param_2[0x14] + (long)iVar5 * 0xd0 + 0xc2) != '\0')))) {
                    /* try { // try from 009178e8 to 009178f3 has its CatchHandler @ 00917a04 */
        iVar5 = (**(code **)(*param_2 + 0x30))(param_2,&local_80);
        bVar2 = ~bVar9;
        bVar9 = 1;
        *(byte *)(param_2[0x14] + (long)iVar5 * 0xd0 + 0xc2) = bVar2 & 1;
      }
                    /* try { // try from 00917914 to 0091794f has its CatchHandler @ 00917a14 */
      local_120 = FUN_016debec(local_110,local_120);
      if (local_120 < *(uint *)(local_110 + 0x34)) {
        local_174 = local_120;
        if (local_e0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009179f4 to 009179f7 has its CatchHandler @ 00917a0c */
          FUN_0069f780();
        }
        (**(code **)(*local_e0 + 0xc))(&local_80,local_e0,&local_174);
        uStack_11c = (undefined4)local_80;
        local_118 = (undefined4)((ulong)local_80 >> 0x20);
      }
    } while (local_120 != local_170[0]);
  }
  if (alStack_150 == local_130) {
    pcVar8 = *(code **)(*local_130 + 0x20);
LAB_00917968:
    (*pcVar8)();
  }
  else if (local_130 != (long *)0x0) {
    pcVar8 = *(code **)(*local_130 + 0x28);
    goto LAB_00917968;
  }
  if (local_100 == local_e0) {
    pcVar8 = *(code **)(*local_e0 + 8);
LAB_00917998:
    (*pcVar8)();
  }
  else if (local_e0 != (uint **)0x0) {
    pcVar8 = *(code **)(*local_e0 + 10);
    goto LAB_00917998;
  }
  if (alStack_b0 == local_90) {
    pcVar8 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_009179cc;
    pcVar8 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar8)();
LAB_009179cc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00917ab0  FUN_00917ab0  size=304

void FUN_00917ab0(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  
  local_40 = 0x3f80000000000000;
  local_38 = 0x3f80000000000001;
  plVar3 = param_1 + 1;
  *plVar3 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar3;
                    /* try { // try from 00917ae0 to 00917b8f has its CatchHandler @ 00917be0 */
  plVar1 = (long *)FUN_00919198(param_1,plVar3,&local_28,auStack_30,&local_40);
  if (*plVar1 == 0) {
    puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0x1c) = local_40;
    puVar2[2] = local_28;
    *plVar1 = (long)puVar2;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar2 = (undefined8 *)*plVar1;
    }
    FUN_0068b434(param_1[1],puVar2);
    param_1[2] = param_1[2] + 1;
  }
  plVar1 = (long *)FUN_00919198(param_1,plVar3,&local_28,auStack_30,&local_38);
  if (*plVar1 != 0) {
    return;
  }
  puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined8 *)((long)puVar2 + 0x1c) = local_38;
  puVar2[2] = local_28;
  *plVar1 = (long)puVar2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar2 = (undefined8 *)*plVar1;
  }
  FUN_0068b434(param_1[1],puVar2);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 00917bf8  FUN_00917bf8  size=364

void FUN_00917bf8(long param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_0068cfac(param_1 + 0x1538,*(undefined8 *)(param_1 + 0x1540));
  pvVar3 = *(void **)(param_1 + 0x198);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = pvVar3;
    pvVar2 = *(void **)(param_1 + 0x1a0);
    if (*(void **)(param_1 + 0x1a0) != pvVar3) {
      do {
        pvVar4 = (void *)((long)pvVar2 + -0x30);
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
        pvVar2 = pvVar4;
      } while (pvVar3 != pvVar4);
      pvVar4 = *(void **)(param_1 + 0x198);
    }
    *(void **)(param_1 + 0x1a0) = pvVar3;
    free(pvVar4);
  }
  FUN_0068cfac(param_1 + 0x178,*(undefined8 *)(param_1 + 0x180));
  FUN_0068cfac(param_1 + 0x160,*(undefined8 *)(param_1 + 0x168));
  FUN_0068cfac(param_1 + 0x140,*(undefined8 *)(param_1 + 0x148));
  FUN_0068cfac(param_1 + 0x128,*(undefined8 *)(param_1 + 0x130));
  FUN_0068cfac(param_1 + 0x108,*(undefined8 *)(param_1 + 0x110));
  FUN_0068cfac(param_1 + 0xf0,*(undefined8 *)(param_1 + 0xf8));
  FUN_006c3928(param_1 + 0xd8,*(undefined8 *)(param_1 + 0xe0));
  FUN_006c3928(param_1 + 0xc0,*(undefined8 *)(param_1 + 200));
  pvVar3 = *(void **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (pvVar3 != (void *)0x0) {
    plVar5 = *(long **)((long)pvVar3 + 0x30);
    if (plVar5 != (long *)0x0) {
      plVar6 = *(long **)((long)pvVar3 + 0x38);
      plVar1 = plVar5;
      if (plVar6 != plVar5) {
        do {
          plVar6 = plVar6 + -2;
          plVar1 = (long *)*plVar6;
          *plVar6 = 0;
          if (plVar1 != (long *)0x0) {
            (**(code **)(*plVar1 + 8))();
          }
        } while (plVar5 != plVar6);
        plVar1 = *(long **)((long)pvVar3 + 0x30);
      }
      *(long **)((long)pvVar3 + 0x38) = plVar5;
      free(plVar1);
    }
    FUN_0068cfac((long)pvVar3 + 0x18,*(undefined8 *)((long)pvVar3 + 0x20));
    free(pvVar3);
  }
  FUN_0091939c(param_1 + 0x20);
  pvVar3 = *(void **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  free(pvVar3);
  return;
}


// ==== 00917d64  FUN_00917d64  size=508

void FUN_00917d64(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  uint local_88 [2];
  long local_80;
  float *pfStack_78;
  long local_70;
  void *local_68;
  void *local_60;
  uint local_48;
  float local_44;
  
  FUN_0093845c(&local_68,param_3,1);
  local_44 = (float)(*(double *)(PTR_DAT_0199ab48 + 0x10) * *(double *)(PTR_DAT_0199ab48 + 0x10));
  *(undefined4 *)(param_1 + 0x18) = 0;
  puVar3 = PTR_DAT_0199ab18;
  puVar2 = PTR_DAT_019989b8;
  if (local_68 != local_60) {
    plVar1 = (long *)(param_2 + 0x5f0);
    pvVar6 = local_68;
    do {
                    /* try { // try from 00917e20 to 00917e7b has its CatchHandler @ 00917f6c */
      uVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,(long)pvVar6 + 0x68);
      uVar4 = (uint)uVar5;
      if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1)
           != 0)) &&
         (*(uint *)(*(long *)(param_2 + 0x630) +
                   ((ulong)*(uint *)((long)pvVar6 + 0x68) & 0x1fffff) * 4) ==
          (*(uint *)((long)pvVar6 + 0x68) >> 0x15 & 0x3ff))) {
        uVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,(long)pvVar6 + 0x6c);
        uVar4 = (uint)uVar5;
        if (((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x62c))) &&
           (((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1
             ) != 0 &&
            (uVar4 = *(uint *)((long)pvVar6 + 0x6c),
            *(uint *)(*(long *)(param_2 + 0x630) + ((ulong)uVar4 & 0x1fffff) * 4) ==
            (uVar4 >> 0x15 & 0x3ff))))) {
          local_80 = param_2;
          pfStack_78 = &local_44;
          local_70 = param_1;
          if (((puVar2[0x10] & 1) == 0) || ((puVar3[0x10] & 1) == 0)) {
            local_88[0] = uVar4 & 0x7fffffff;
            local_48 = *(uint *)((long)pvVar6 + 0x68) & 0x7fffffff;
                    /* try { // try from 00917df8 to 00917e07 has its CatchHandler @ 00917f64 */
            FUN_00917f88(&local_80,&local_48,local_88);
          }
          else {
            local_48 = uVar4 & 0x7fffffff;
            local_88[0] = *(uint *)((long)pvVar6 + 0x68) & 0x7fffffff;
                    /* try { // try from 00917ee8 to 00917ef7 has its CatchHandler @ 00917f60 */
            FUN_00917f88(&local_80,&local_48,local_88);
          }
        }
      }
      pvVar6 = (void *)((long)pvVar6 + 0x70);
    } while (local_60 != pvVar6);
  }
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00917f18 to 00917f33 has its CatchHandler @ 00917f68 */
    FUN_006e48d0(PTR_PTR_0199aac0,3,"Merged {} matched + inlier point pairs",0x26,
                 (long)*(int *)(param_1 + 0x18));
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00917f88  FUN_00917f88  size=484

void FUN_00917f88(long *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  uint local_60 [2];
  uint local_58 [2];
  uint local_50 [2];
  char local_48 [4];
  float local_44;
  undefined8 local_38;
  
  lVar8 = *param_1;
  lVar7 = param_1[2];
  iVar3 = (**(code **)(*(long *)(lVar8 + 0x5f0) + 0x38))(lVar8 + 0x5f0);
  local_38 = *(undefined8 *)(*(long *)(lVar8 + 0x668) + (long)iVar3 * 0xb0 + 0x84);
  lVar8 = *param_1;
  uVar1 = *param_3;
  iVar3 = (**(code **)(*(long *)(lVar8 + 0x1e0) + 0x30))(lVar8 + 0x1e0,&local_38);
  puVar6 = (uint *)(*(long *)(lVar8 + 0x290) + (long)iVar3 * 0x150 + 0xa4);
  uVar5 = *puVar6;
  if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199ab58), iVar3 != 0)) {
    *(uint *)PTR_DAT_0199ab60 = *(uint *)PTR_DAT_0199ab60 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199ab58);
  }
  uVar4 = *puVar6;
  if (((*(uint *)PTR_DAT_0199ab60 ^ uVar4) & 0x7fffffff) != 0) {
    uVar5 = uVar5 & 0x1fffff;
    do {
      if (((*param_2 ^ uVar4) & 0x7fffffff) == 0) {
        local_50[0] = local_50[0] & 0x80000000 | uVar4 & 0x7fffffff;
        local_58[0] = local_58[0] & 0x80000000 | uVar1 & 0x7fffffff;
        FUN_00cc113c(local_48,*param_1,local_50,local_58);
        if (local_48[0] == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"distSquared.has_value()",&DAT_0040e0d9,0);
        }
        if (*(float *)param_1[1] < local_44) {
          return;
        }
        local_60[0] = local_60[0] & 0x80000000 | uVar1 & 0x7fffffff;
        FUN_009e411c(*param_1,puVar6,local_60);
        *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
        return;
      }
      uVar2 = uVar4 & 0x1fffff;
      if ((uVar4 & 0x1fffff) == uVar5) {
        puVar6 = (uint *)(*(long *)(lVar8 + 0x648) + (ulong)uVar5 * 4);
        uVar4 = *puVar6;
        uVar2 = uVar4 & 0x1fffff;
      }
      uVar5 = uVar2;
    } while (((*(uint *)PTR_DAT_0199ab60 ^ uVar4) & 0x7fffffff) != 0);
  }
  return;
}


// ==== 0091816c  FUN_0091816c  size=1672

void FUN_0091816c(long param_1,long param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  double dVar16;
  long lVar17;
  double dVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar30;
  undefined8 uVar29;
  float fVar31;
  float unaff_s9;
  undefined8 unaff_d10;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_140;
  float fStack_138;
  float fStack_134;
  uint local_128 [2];
  uint local_120 [2];
  uint local_118 [2];
  int local_110;
  int iStack_10c;
  undefined8 local_108;
  uint local_100;
  uint local_fc;
  uint *local_f8;
  uint *local_f0;
  uint *local_e8;
  undefined *local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  float local_b8;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  local_f8 = (uint *)0x0;
  local_f0 = (uint *)0x0;
  local_e8 = (uint *)0x0;
  dVar18 = *(double *)(PTR_DAT_0199ab50 + 0x10);
  dVar16 = *(double *)(PTR_DAT_0199ab50 + 0x10);
  puVar20 = (uint *)*param_3;
  puVar3 = (uint *)param_3[1];
  if (puVar20 != puVar3) {
    plVar1 = (long *)(param_2 + 0x5f0);
    do {
                    /* try { // try from 0091822c to 00918237 has its CatchHandler @ 00918838 */
      uVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar20);
      uVar11 = (uint)uVar14;
      if ((((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_2 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar11 >> 6) * 8) >> (uVar14 & 0x3f) & 1
           ) != 0)) &&
         (uVar11 = *puVar20,
         *(uint *)(*(long *)(param_2 + 0x630) + ((ulong)uVar11 & 0x1fffff) * 4) ==
         (uVar11 >> 0x15 & 0x3ff))) {
        local_100 = uVar11 & 0x7fffffff;
        local_fc = local_fc | 0x7fffffff;
                    /* try { // try from 00918290 to 0091829b has its CatchHandler @ 00918808 */
        iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar20);
        lVar17 = *(long *)(param_2 + 0x668) + (long)iVar12 * 0xb0;
        fVar22 = *(float *)(lVar17 + 0x68);
        uVar32 = *(undefined8 *)(lVar17 + 0x54);
        fVar34 = *(float *)(lVar17 + 0x5c);
                    /* try { // try from 009182c0 to 009182cb has its CatchHandler @ 00918804 */
        iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar20);
        puVar19 = (uint *)*param_4;
        puVar4 = (uint *)param_4[1];
        if (puVar19 != puVar4) {
          bVar7 = false;
          uVar33 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar12 * 0xb0 + 0x84);
          iVar21 = -1;
          iVar12 = -1;
          fVar35 = (float)(dVar18 * dVar16);
          do {
                    /* try { // try from 00918314 to 0091831f has its CatchHandler @ 0091883c */
            uVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar19);
            uVar11 = (uint)uVar14;
            if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_2 + 0x62c))) &&
               (((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar11 >> 6) * 8) >>
                  (uVar14 & 0x3f) & 1) != 0 &&
                (*(uint *)(*(long *)(param_2 + 0x630) + ((ulong)*puVar19 & 0x1fffff) * 4) ==
                 (*puVar19 >> 0x15 & 0x3ff))))) {
                    /* try { // try from 00918368 to 00918373 has its CatchHandler @ 00918828 */
              iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar19);
              lVar17 = *(long *)(param_2 + 0x668) + (long)iVar13 * 0xb0;
              iVar13 = *(int *)(lVar17 + 0x84);
              iVar2 = *(int *)(lVar17 + 0x88);
              if ((iVar13 != iVar12) || (iVar2 != iVar21)) {
                    /* try { // try from 009183d0 to 009183e3 has its CatchHandler @ 00918820 */
                local_110 = iVar13;
                iStack_10c = iVar2;
                local_108 = uVar33;
                FUN_00cbb388(local_e0,param_2,&local_108,&local_110);
                iVar12 = iVar13;
                iVar21 = iVar2;
                if ((char)local_e0[0] == '\0') {
                  bVar7 = false;
                }
                else {
                  fStack_138 = (float)uStack_c8;
                  fStack_134 = (float)((ulong)uStack_c8 >> 0x20);
                  local_140 = local_d0;
                  unaff_d10 = local_c0;
                  unaff_s9 = local_b8;
                  if (!bVar7) {
                    bVar7 = true;
                  }
                }
              }
                    /* try { // try from 00918414 to 0091841f has its CatchHandler @ 0091882c */
              iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar19);
              if (!bVar7) {
                    /* try { // try from 009187c8 to 009187d7 has its CatchHandler @ 0091881c */
                FUN_0191138c(local_e0,
                             "Attempted to access the value of an uninitialized optional object.");
                local_e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009187e8 to 009187ef has its CatchHandler @ 0091880c */
                FUN_006be334(local_e0);
                goto LAB_009187f0;
              }
              auVar6._8_4_ = fStack_138;
              auVar6._0_8_ = local_140;
              auVar23._8_4_ = fStack_138;
              auVar23._0_8_ = local_140;
              fVar37 = (float)local_140;
              fVar38 = (float)((ulong)local_140 >> 0x20);
              lVar17 = *(long *)(param_2 + 0x668) + (long)iVar13 * 0xb0;
              fVar24 = *(float *)(lVar17 + 0x68);
              fVar25 = *(float *)(lVar17 + 0x5c) / fVar24;
              fVar26 = (float)*(undefined8 *)(lVar17 + 0x54) / fVar24;
              fVar24 = (float)((ulong)*(undefined8 *)(lVar17 + 0x54) >> 0x20) / fVar24;
              auVar23._12_4_ = fStack_134;
              auVar6._12_4_ = fStack_134;
              auVar23 = NEON_ext(auVar23,auVar6,8,1);
              fVar36 = fVar37 * fVar24;
              dVar28 = (double)CONCAT44(fStack_138 * fVar26,fVar38 * fVar25) -
                       (double)CONCAT44(fVar37 * fVar25,auVar23._0_4_ * fVar24);
              fVar31 = fVar36 - fVar38 * fVar26;
              fVar27 = SUB84(dVar28,0);
              fVar30 = (float)((ulong)dVar28 >> 0x20);
              fVar27 = fVar27 + fVar27;
              fVar30 = fVar30 + fVar30;
              fVar31 = fVar31 + fVar31;
              uVar29 = NEON_ext(CONCAT44(fVar30,fVar27),
                                CONCAT44((fVar36 - fVar36) + (fVar36 - fVar36),fVar31),4,1);
              dVar28 = (double)CONCAT44(fStack_138 * fVar27,fVar38 * fVar31) -
                       (double)CONCAT44(fVar37 * (float)((ulong)uVar29 >> 0x20),
                                        auVar23._0_4_ * (float)uVar29);
              fVar26 = (float)uVar32 / fVar22 -
                       ((float)unaff_d10 + fVar26 + fVar27 * fStack_134 + SUB84(dVar28,0));
              fVar36 = (float)((ulong)uVar32 >> 0x20) / fVar22 -
                       ((float)((ulong)unaff_d10 >> 0x20) +
                       fVar24 + fVar30 * fStack_134 + (float)((ulong)dVar28 >> 0x20));
              fVar24 = fVar34 / fVar22 -
                       (unaff_s9 +
                       fVar25 + fStack_134 * fVar31 + (fVar37 * fVar30 - fVar38 * fVar27));
              fVar24 = fVar26 * fVar26 + fVar24 + fVar24 * fVar36 * fVar36;
              if (fVar24 <= fVar35) {
                local_118[0] = local_118[0] & 0x80000000 | *puVar20 & 0x7fffffff;
                local_120[0] = local_120[0] & 0x80000000 | *puVar19 & 0x7fffffff;
                    /* try { // try from 0091850c to 0091851b has its CatchHandler @ 00918824 */
                uVar14 = FUN_009e41ac(param_2,local_118,local_120);
                if ((uVar14 & 1) == 0) {
                  local_fc = local_fc & 0x80000000 |
                             *puVar19 & 0x1fffff | (*puVar19 >> 0x15 & 0x3ff) << 0x15;
                  fVar35 = fVar24;
                }
              }
            }
            puVar19 = puVar19 + 1;
          } while (puVar4 != puVar19);
        }
        if ((~local_fc & 0x1fffff) != 0) {
          if (local_f0 == local_e8) {
                    /* try { // try from 00918564 to 0091856f has its CatchHandler @ 009187fc */
            FUN_009197a4(&local_f8,&local_100);
          }
          else {
            *local_f0 = *local_f0 & 0x80000000 | local_100 & 0x7fffffff;
            local_f0[1] = local_f0[1] & 0x80000000 | local_fc & 0x7fffffff;
            local_f0 = local_f0 + 2;
          }
        }
      }
      puVar20 = puVar20 + 1;
    } while (puVar20 != puVar3);
  }
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00918598 to 009185b3 has its CatchHandler @ 009187f8 */
    FUN_0069c7cc(PTR_PTR_0199aac0,3,"Found {} adjacent point pairs candidates to merge",0x31,
                 (long)local_f0 - (long)local_f8 >> 3);
  }
                    /* try { // try from 009185b4 to 009185bb has its CatchHandler @ 00918800 */
  FUN_00912cdc(&local_f8);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar9 = PTR_DAT_0199ab60;
  puVar8 = PTR_DAT_0199ab58;
  puVar20 = local_f0;
  if (local_f0 != local_f8) {
    uVar14 = 0;
    do {
                    /* try { // try from 0091861c to 00918623 has its CatchHandler @ 00918830 */
      iVar12 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))
                         ((long *)(param_2 + 0x5f0),local_f8 + uVar14 * 2 + 1);
      local_e0[0] = *(undefined **)(*(long *)(param_2 + 0x668) + (long)iVar12 * 0xb0 + 0x84);
                    /* try { // try from 00918640 to 0091864b has its CatchHandler @ 00918834 */
      iVar12 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))((long *)(param_2 + 0x1e0),local_e0);
      puVar20 = (uint *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0xa4);
      uVar11 = *puVar20;
      if (((*puVar8 & 1) == 0) && (iVar12 = FUN_0192134c(puVar8), iVar12 != 0)) {
        *(uint *)puVar9 = *(uint *)puVar9 | 0x7fffffff;
        FUN_01921464(puVar8);
      }
      uVar15 = *puVar20;
      if (((*(uint *)puVar9 ^ uVar15) & 0x7fffffff) != 0) {
        uVar11 = uVar11 & 0x1fffff;
        do {
          if (((local_f8[uVar14 * 2 + 1] ^ uVar15) & 0x7fffffff) == 0) {
            local_128[0] = local_128[0] & 0x80000000 | local_f8[uVar14 * 2] & 0x7fffffff;
                    /* try { // try from 009186d4 to 009186e3 has its CatchHandler @ 00918840 */
            FUN_009e411c(param_2,puVar20,local_128);
            *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
            uVar15 = *puVar20;
          }
          uVar10 = uVar15 & 0x1fffff;
          if ((uVar15 & 0x1fffff) == uVar11) {
            puVar20 = (uint *)(*(long *)(param_2 + 0x648) + (ulong)uVar11 * 4);
            uVar10 = *puVar20 & 0x1fffff;
          }
          uVar11 = uVar10;
          uVar15 = *puVar20;
        } while (((*(uint *)puVar9 ^ uVar15) & 0x7fffffff) != 0);
      }
      uVar14 = uVar14 + 1;
      puVar20 = local_f8;
    } while (uVar14 < (ulong)((long)local_f0 - (long)local_f8 >> 3));
  }
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00918754 to 0091876f has its CatchHandler @ 009187f4 */
    FUN_006e48d0(PTR_PTR_0199aac0,3,"Merged {} adjacent pairs (base <--> incoming)",0x2d,
                 (long)*(int *)(param_1 + 0x1c));
    puVar20 = local_f8;
  }
  if (puVar20 != (uint *)0x0) {
    local_f0 = puVar20;
    free(puVar20);
  }
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return;
  }
LAB_009187f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091885c  FUN_0091885c  size=716

void FUN_0091885c(long *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  void *__ptr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_e0;
  undefined8 local_d8;
  uint local_d0 [2];
  uint local_c8 [2];
  char local_c0 [16];
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  __ptr = (void *)*param_1;
  param_1[1] = (long)__ptr;
  lVar7 = param_3[1] - *param_3 >> 4;
  uVar8 = lVar7 * 0x6db6db6db6db6db7;
  uVar1 = param_1[2] - (long)__ptr >> 2;
  if (uVar1 <= uVar8 && uVar8 - uVar1 != 0) {
    if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = lVar7 * -0x4924924924924924;
    lVar6 = FUN_0068b3fc(lVar7);
    *param_1 = lVar6;
    param_1[1] = lVar6;
    param_1[2] = lVar6 + lVar7;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  lVar7 = *param_3;
  lVar6 = param_3[1];
  if (lVar7 != lVar6) {
    lVar2 = param_2 + 0x5f0;
    do {
      while( true ) {
        local_c8[0] = *(uint *)(lVar7 + 0x68) & 0x7fffffff;
        local_d0[0] = *(uint *)(lVar7 + 0x6c) & 0x7fffffff;
        iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(lVar2,local_c8);
        lVar9 = *(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0;
        fVar10 = *(float *)(lVar9 + 0x68);
        fVar11 = *(float *)(lVar9 + 0x54);
        fVar12 = *(float *)(lVar9 + 0x58);
        fVar13 = *(float *)(lVar9 + 0x5c);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(lVar2,local_d0);
        lVar9 = *(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0;
        fVar14 = *(float *)(lVar9 + 0x68);
        fVar17 = *(float *)(lVar9 + 0x54);
        fVar16 = *(float *)(lVar9 + 0x58);
        fVar15 = *(float *)(lVar9 + 0x5c);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(lVar2,local_c8);
        local_d8 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0 + 0x84);
        iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(lVar2,local_d0);
        local_e0 = *(undefined8 *)(*(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0 + 0x84);
        FUN_00cbb388(local_c0,param_2,&local_d8,&local_e0);
        if (local_c0[0] == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"optionalT_node1_node2.has_value()",&DAT_0040e0d9,0);
        }
        fVar15 = fVar15 / fVar14;
        fVar17 = fVar17 / fVar14;
        fVar16 = fVar16 / fVar14;
        fVar18 = fVar17 * fStack_a8 - fVar15 * local_b0;
        fVar19 = fVar16 * local_b0 - fVar17 * local_ac;
        fVar18 = fVar18 + fVar18;
        fVar14 = fVar15 * local_ac - fVar16 * fStack_a8;
        fVar19 = fVar19 + fVar19;
        fVar14 = fVar14 + fVar14;
        fVar15 = (local_98 + (local_b0 * fVar18 - local_ac * fVar14) + local_a4 + fVar19 * fVar15) -
                 fVar13 / fVar10;
        fVar16 = (fStack_9c + local_a4 + fVar18 * fVar16 + (fStack_a8 * fVar14 - local_b0 * fVar19))
                 - fVar12 / fVar10;
        fVar17 = (local_a0 + local_a4 + fVar14 * fVar17 + (local_ac * fVar19 - fStack_a8 * fVar18))
                 - fVar11 / fVar10;
        fVar17 = SQRT(fVar17 + fVar17 * (fVar16 + fVar16 * fVar15 * fVar15));
        local_d8 = CONCAT44(local_d8._4_4_,fVar17);
        pfVar3 = (float *)param_1[1];
        if ((float *)param_1[2] <= pfVar3) break;
        *pfVar3 = fVar17;
        param_1[1] = (long)(pfVar3 + 1);
        lVar7 = lVar7 + 0x70;
        if (lVar6 == lVar7) goto LAB_00918ac4;
      }
      FUN_00705744(param_1,&local_d8);
      lVar7 = lVar7 + 0x70;
    } while (lVar6 != lVar7);
  }
LAB_00918ac4:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00918b28  FUN_00918b28  size=356

undefined4
FUN_00918b28(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_1);
  lVar7 = *(long *)(param_2 + 0x388);
  if (lVar7 != *(long *)(param_2 + 0x390)) {
    uVar3 = *(uint *)(*(long *)(param_2 + 0x390) + -4);
    lVar9 = *(long *)(param_2 + 0x398);
    uVar10 = *(ulong *)(*(long *)(param_2 + 0x3a0) + (ulong)uVar3 * 8);
    uVar8 = ~uVar10;
    uVar8 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar10 = 1L << (uVar8 & 0x3f) | uVar10;
    lVar6 = *(long *)(param_2 + 0x360);
    uVar11 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    iVar4 = 0x40 - *(int *)(param_2 + 0x3b8);
    uVar12 = NEON_uaddlv(uVar11,1);
    *(ulong *)(*(long *)(param_2 + 0x3a0) + (ulong)uVar3 * 8) = uVar10;
    if ((ulong)(uVar3 + 1) != lVar9 - lVar7 >> 2) {
      iVar4 = 0x40;
    }
    if (iVar4 == (int)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar12)) {
      *(long *)(param_2 + 0x390) = *(long *)(param_2 + 0x390) + -4;
    }
    uVar11 = *param_3;
    uVar3 = (int)uVar8 + uVar3 * 0x40;
    uVar13 = *param_5;
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x3d8) + (ulong)uVar3 * 0x40);
    puVar1[1] = param_3[1];
    *puVar1 = uVar11;
    uVar11 = *param_4;
    lVar9 = (long)iVar5 * 0xc0;
    lVar6 = lVar6 + lVar9;
    puVar1[3] = param_4[1];
    puVar1[2] = uVar11;
    uVar2 = *(undefined4 *)(param_4 + 3);
    uVar11 = param_4[2];
    puVar1[6] = uVar13;
    *(undefined4 *)(puVar1 + 5) = uVar2;
    puVar1[4] = uVar11;
    *(undefined4 *)(*(long *)(param_2 + 0x3c0) + (ulong)uVar3 * 4) = 0xffffffff;
    *(undefined4 *)(*(long *)(param_2 + 0x3c0) + (long)(int)uVar3 * 4) =
         *(undefined4 *)(lVar6 + 0x40);
    *(uint *)(lVar6 + 0x40) = uVar3;
    lVar7 = *(long *)(param_2 + 0x360) + lVar9;
    *(int *)(lVar7 + 0x44) = *(int *)(lVar7 + 0x44) + 1;
    return *(undefined4 *)(*(long *)(param_2 + 0x360) + lVar9 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
               *(undefined4 *)(param_2 + 0x3bc));
}


// ==== 00918c8c  FUN_00918c8c  size=304

void FUN_00918c8c(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(char *)(param_1 + 0x350) != '\0') {
    *(undefined1 *)(param_1 + 0x350) = 0;
  }
  if (*(long *)(param_1 + 0x328) != 0) {
    *(long *)(param_1 + 0x330) = *(long *)(param_1 + 0x328);
  }
  if (*(long *)(param_1 + 0x308) != 0) {
    *(long *)(param_1 + 0x310) = *(long *)(param_1 + 0x308);
  }
  FUN_0068cfac(param_1 + 0x2f0,*(undefined8 *)(param_1 + 0x2f8));
  FUN_0068cfac(param_1 + 0x2d8,*(undefined8 *)(param_1 + 0x2e0));
  if (*(long *)(param_1 + 0x2b0) != 0) {
    *(long *)(param_1 + 0x2b8) = *(long *)(param_1 + 0x2b0);
  }
  FUN_0068cfac(param_1 + 0x298,*(undefined8 *)(param_1 + 0x2a0));
  if (*(long *)(param_1 + 0x278) != 0) {
    *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x278);
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  if (*(long *)(param_1 + 0x238) != 0) {
    *(long *)(param_1 + 0x240) = *(long *)(param_1 + 0x238);
  }
  if (*(long *)(param_1 + 0x218) != 0) {
    *(long *)(param_1 + 0x220) = *(long *)(param_1 + 0x218);
  }
  if (*(long *)(param_1 + 0x1f8) != 0) {
    *(long *)(param_1 + 0x200) = *(long *)(param_1 + 0x1f8);
  }
  if (*(long *)(param_1 + 0x1d8) != 0) {
    *(long *)(param_1 + 0x1e0) = *(long *)(param_1 + 0x1d8);
  }
  if (*(long *)(param_1 + 0x1b8) != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  if (*(long *)(param_1 + 0x198) != 0) {
    *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198);
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x178);
  }
  if (*(long *)(param_1 + 0x130) != 0) {
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x130);
  }
  if (*(long *)(param_1 + 0x110) != 0) {
    *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x110);
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf0);
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd0);
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb0);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x80);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x80) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  return;
}


// ==== 00918dbc  FUN_00918dbc  size=16

void FUN_00918dbc(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = param_2;
  return;
}


// ==== 00918dcc  FUN_00918dcc  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00918dcc(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  long local_68;
  long lStack_60;
  undefined8 **local_58;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  uVar25 = param_2[5];
  uVar24 = param_2[4];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 00918e24 to 00918e27 has its CatchHandler @ 00919064 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 00918e6c to 00918e73 has its CatchHandler @ 00919060 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_00918e3c;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_00918f64;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_00918e3c;
      }
LAB_00918f64:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_00918e3c:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_188 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00918f98 to 0091905f has its CatchHandler @ 00919064 */
      local_190 = param_1;
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_190,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_190,0);
      local_90 = &local_170;
      local_b0 = (ulong)&local_190 | 8;
      local_78[0] = puVar6 + 0x10;
      local_58 = &local_160;
      puStack_a8 = PTR_FUN_01998920;
      puStack_88 = PTR_FUN_01998920;
      local_68 = local_150;
      lStack_60 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_190 = puVar18;
      uStack_188 = uVar8;
      uStack_180 = uVar20;
      local_178 = uVar22;
      local_170 = uVar24;
      uStack_168 = uVar25;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar22;
      FUN_0068fde8(local_78,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 00918e6c with catch @ 00919060 */
                    /* catch() { ... } // from try @ 00918e24 with catch @ 00919064
                       catch() { ... } // from try @ 00918f98 with catch @ 00919064 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 00919088  FUN_00919088  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00919088(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_128 = param_10;
  local_130 = param_9;
  local_120 = param_11;
  uStack_118 = param_12;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00919108 to 00919133 has its CatchHandler @ 00919178 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  uStack_138 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdddd,&local_150,0);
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


// ==== 00919198  FUN_00919198  size=516

long * FUN_00919198(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  plVar1 = param_1 + 1;
  if (plVar1 != param_2) {
    iVar4 = *param_5;
    if (*(int *)((long)param_2 + 0x1c) <= iVar4) {
      if (iVar4 <= *(int *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar3 = (long *)*plVar5;
          } while (*plVar3 != lVar6);
        }
      }
      else {
        do {
          plVar3 = plVar5;
          plVar5 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if ((plVar3 == plVar1) || (iVar4 < *(int *)((long)plVar3 + 0x1c))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar3;
          return plVar3;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar1 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar1 = (long *)*plVar1;
        do {
          while (plVar3 = plVar1, iVar4 < *(int *)((long)plVar3 + 0x1c)) {
            plVar5 = plVar3;
            plVar1 = (long *)*plVar3;
            if ((long *)*plVar3 == (long *)0x0) {
              *param_3 = (long)plVar3;
              return plVar3;
            }
          }
          if (iVar4 <= *(int *)((long)plVar3 + 0x1c)) break;
          plVar5 = plVar3 + 1;
          plVar1 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar3;
        return plVar5;
      }
      goto LAB_0091936c;
    }
  }
  plVar3 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar2 = plVar3;
    if (plVar3 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      iVar4 = *param_5;
      if (*(int *)((long)plVar5 + 0x1c) < iVar4) goto joined_r0x0091921c;
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      iVar4 = *param_5;
      if (*(int *)((long)plVar5 + 0x1c) < iVar4) goto joined_r0x0091921c;
    }
    if ((long *)*plVar1 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar1 = (long *)*plVar1;
      do {
        while (plVar3 = plVar1, iVar4 < *(int *)((long)plVar3 + 0x1c)) {
          plVar5 = plVar3;
          plVar1 = (long *)*plVar3;
          if ((long *)*plVar3 == (long *)0x0) {
            *param_3 = (long)plVar3;
            return plVar3;
          }
        }
        if (iVar4 <= *(int *)((long)plVar3 + 0x1c)) break;
        plVar5 = plVar3 + 1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar3;
      return plVar5;
    }
LAB_0091936c:
    *param_3 = (long)plVar1;
    return plVar1;
  }
joined_r0x0091921c:
  if (plVar3 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 0091939c  FUN_0091939c  size=132

void FUN_0091939c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0xe];
  if (__ptr != (void *)0x0) {
    param_1[0xf] = (long)__ptr;
    free(__ptr);
  }
  if (param_1[0xc] != 0) {
    free(*(void **)(param_1[0xc] + -8));
  }
  if (param_1[10] != 0) {
    free(*(void **)(param_1[10] + -8));
  }
  if (param_1[8] != 0) {
    free(*(void **)(param_1[8] + -8));
  }
  if (param_1[6] != 0) {
    free(*(void **)(param_1[6] + -8));
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (*param_1 != 0) {
    free(*(void **)(*param_1 + -8));
    return;
  }
  return;
}


// ==== 00919420  FUN_00919420  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00919420(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00919494 to 009194bf has its CatchHandler @ 00919504 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x44d,&local_140,0);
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


// ==== 00919524  FUN_00919524  size=620

long * FUN_00919524(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_009195a8:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_009195a8;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  *(undefined4 *)(plVar7 + 4) = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 009196bc to 009196c3 has its CatchHandler @ 00919790 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x0091972c;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x0091972c;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00919684;
LAB_009196e4:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00919768;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x0091972c:
    if (plVar2 == (long *)0x0) goto LAB_009196e4;
LAB_00919684:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00919768:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 009197a4  FUN_009197a4  size=292

void FUN_009197a4(long *param_1,ulong *param_2)

{
  ulong uVar1;
  uint *puVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *__ptr;
  long lVar9;
  
  puVar2 = (uint *)*param_1;
  __ptr = (uint *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar2 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar2 >> 2;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)puVar2 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 3);
  }
  puVar5 = (ulong *)(lVar3 + lVar9 * 8);
  puVar6 = puVar5 + 1;
  *puVar5 = *param_2 ^ (*param_2 ^ *puVar5) & 0x8000000080000000;
  puVar4 = puVar5;
  if (__ptr != puVar2) {
    do {
      puVar8 = __ptr + -2;
      puVar5 = puVar4 + -1;
      *(uint *)puVar5 = (uint)*puVar5 & 0x80000000 | *puVar8 & 0x7fffffff;
      *puVar8 = *puVar8 | 0x7fffffff;
      *(uint *)((long)puVar4 + -4) =
           *(uint *)((long)puVar4 + -4) & 0x80000000 | __ptr[-1] & 0x7fffffff;
      __ptr[-1] = __ptr[-1] | 0x7fffffff;
      puVar4 = puVar5;
      __ptr = puVar8;
    } while (puVar2 != puVar8);
    __ptr = (uint *)*param_1;
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar6;
  param_1[2] = lVar3 + uVar1 * 8;
  if (__ptr != (uint *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 009198c8  FUN_009198c8  size=452

void FUN_009198c8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_2[2];
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  uVar5 = param_2[1];
  uVar4 = *param_2;
  param_1[3] = param_2[3];
  param_1[2] = uVar3;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[1] = uVar5;
  *param_1 = uVar4;
  uVar6 = param_2[8];
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  uVar5 = param_2[7];
  uVar4 = param_2[6];
  uVar1 = param_2[0xc];
  param_1[9] = param_2[9];
  param_1[8] = uVar6;
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = &LAB_01388000;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xc] = uVar1;
  param_1[7] = uVar5;
  param_1[6] = uVar4;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = param_3;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = param_3;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_3;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = param_3;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = param_3;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_3;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = param_3;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = param_3;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = param_3;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = param_3;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = param_3;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = param_3;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = param_3;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = param_3;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = param_3;
  param_1[0x53] = param_1 + 0x54;
  param_1[0x58] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x59] = param_3;
                    /* try { // try from 00919a20 to 00919a23 has its CatchHandler @ 00919a8c */
  uVar1 = FUN_017653d8();
  param_1[0x5b] = param_1 + 0x5c;
  param_1[0x5e] = param_1 + 0x5f;
  param_1[0x5a] = uVar1;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[100] = param_1[0x15];
  param_1[0x68] = param_1[0x15];
  param_1[0x76] = 0;
  return;
}


// ==== 00919c24  FUN_00919c24  size=32

void FUN_00919c24(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01939a50;
  return;
}


// ==== 00919c44  FUN_00919c44  size=16

void FUN_00919c44(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01939a50;
  return;
}


// ==== 00919c54  FUN_00919c54  size=60

bool FUN_00919c54(undefined8 param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  return *(char *)(param_2[0x14] + (long)iVar1 * 0xd0 + 0xc0) == '\0';
}


// ==== 00919c90  FUN_00919c90  size=72

long FUN_00919c90(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_62"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_62"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00919cd8  FUN_00919cd8  size=12

undefined ** FUN_00919cd8(void)

{
  return &PTR_PTR_01939ac0;
}


// ==== 00919ce4  FUN_00919ce4  size=32

void FUN_00919ce4(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01939ae0;
  return;
}


// ==== 00919d04  FUN_00919d04  size=16

void FUN_00919d04(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01939ae0;
  return;
}


// ==== 00919d14  FUN_00919d14  size=128

bool FUN_00919d14(undefined8 param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  if (*(char *)(param_2[0x14] + (long)iVar1 * 0xd0 + 0xc0) != '\0') {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
    return *(char *)(param_2[0x14] + (long)iVar1 * 0xd0 + 0xc1) == '\0';
  }
  return false;
}


// ==== 00919d94  FUN_00919d94  size=72

long FUN_00919d94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_63"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_63"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00919ddc  FUN_00919ddc  size=12

undefined ** FUN_00919ddc(void)

{
  return &PTR_PTR_01939b40;
}


// ==== 00919de8  FUN_00919de8  size=32

void FUN_00919de8(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01939b60;
  return;
}


// ==== 00919e08  FUN_00919e08  size=16

void FUN_00919e08(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01939b60;
  return;
}


// ==== 00919e18  FUN_00919e18  size=128

bool FUN_00919e18(undefined8 param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
  if (*(char *)(param_2[0x14] + (long)iVar1 * 0xd0 + 0xc0) != '\0') {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2,param_3);
    return *(char *)(param_2[0x14] + (long)iVar1 * 0xd0 + 0xc1) != '\0';
  }
  return false;
}


// ==== 00919e98  FUN_00919e98  size=72

long FUN_00919e98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_64"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper9MapMerger34removeIncomingAnchorsAboveCapacityERKNSt6__ndk16vectorINS_19VersionedHandleImplINS0_9AnchorSoAELb0EEENS2_9allocatorIS6_EEEESB_iRNS0_7VegaMapEE4$_64"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00919ee0  FUN_00919ee0  size=12

undefined ** FUN_00919ee0(void)

{
  return &PTR_PTR_01939bc0;
}


// ==== 00919eec  FUN_00919eec  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00919eec(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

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
  uStack_138 = 0;
  local_130 = param_9;
  uStack_128 = 0;
  local_120 = param_10;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00919f6c to 00919f9b has its CatchHandler @ 00919fe0 */
  local_160 = param_5;
  uStack_158 = param_6;
  local_150 = param_7;
  local_140 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3333d,&local_160,0);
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


// ==== 0091a000  FUN_0091a000  size=32

void FUN_0091a000(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01939be0;
  return;
}


// ==== 0091a020  FUN_0091a020  size=16

void FUN_0091a020(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01939be0;
  return;
}


// ==== 0091a030  FUN_0091a030  size=16

undefined8 FUN_0091a030(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0xffffffffffffffff;
  return 1;
}


// ==== 0091a040  FUN_0091a040  size=72

long FUN_0091a040(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper9MapMerger23calcMapContextOccupancyERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEERNS0_20MapMergeElementCountEE4$_59"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper9MapMerger23calcMapContextOccupancyERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEERNS0_20MapMergeElementCountEE4$_59"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0091a088  FUN_0091a088  size=12

undefined ** FUN_0091a088(void)

{
  return &PTR_PTR_01939c50;
}


// ==== 0091a694  FUN_0091a694  size=420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091a694(long *param_1,long param_2,long *param_3,long *param_4,long *param_5,long param_6,
                 undefined8 *param_7)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  long *local_58;
  
  *param_1 = (long)(PTR_DAT_0199abd8 + 0x10);
  param_1[1] = param_2;
  param_1[2] = *param_3;
  param_1[3] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
                    /* try { // try from 0091a6ec to 0091a6f3 has its CatchHandler @ 0091a8f4 */
  FUN_0091aa90(param_1 + 4,(int)param_4[5]);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
                    /* try { // try from 0091a708 to 0091a70f has its CatchHandler @ 0091a8ec */
  FUN_0091ab84(param_1 + 0x10,(int)param_4[5]);
  uVar1 = (undefined4)param_4[5];
  if ((char)param_4[0xb] == '\0') {
    uVar1 = 1;
  }
                    /* try { // try from 0091a724 to 0091a72b has its CatchHandler @ 0091a8e4 */
  FUN_0091ab84(param_1 + 0x19,uVar1);
  lVar5 = param_4[2];
  lVar4 = param_4[5];
  lVar3 = param_4[4];
  lVar7 = param_4[1];
  lVar6 = *param_4;
  param_1[0x25] = param_4[3];
  param_1[0x24] = lVar5;
  param_1[0x27] = lVar4;
  param_1[0x26] = lVar3;
  param_1[0x23] = lVar7;
  param_1[0x22] = lVar6;
  lVar8 = param_4[9];
  lVar7 = param_4[8];
  lVar4 = param_4[0xb];
  lVar3 = param_4[10];
  lVar6 = param_4[7];
  lVar5 = param_4[6];
  param_1[0x2e] = param_4[0xc];
  param_1[0x2b] = lVar8;
  param_1[0x2a] = lVar7;
  param_1[0x2d] = lVar4;
  param_1[0x2c] = lVar3;
  param_1[0x29] = lVar6;
  param_1[0x28] = lVar5;
  lVar4 = _UNK_00415c78;
  lVar3 = _DAT_00415c70;
  lVar5 = *param_5;
  param_1[0x30] = param_5[1];
  param_1[0x2f] = lVar5;
  param_1[0x31] = -1;
  param_1[0x33] = lVar4;
  param_1[0x32] = lVar3;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)((long)param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = param_6;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
                    /* try { // try from 0091a7b0 to 0091a7bf has its CatchHandler @ 0091a8fc */
  FUN_00be4754(auStack_78);
  lVar3 = FUN_0068b3fc(0x110);
  local_60 = *param_7;
  local_58 = (long *)param_7[1];
  *param_7 = 0;
  param_7[1] = 0;
                    /* try { // try from 0091a7d0 to 0091a7db has its CatchHandler @ 0091a89c */
  FUN_00be168c(lVar3,auStack_78,&local_60);
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  param_1[0x4d] = lVar3;
                    /* try { // try from 0091a814 to 0091a81b has its CatchHandler @ 0091a838 */
  FUN_0091ac78(param_1 + 0xd,(long)(int)param_4[5]);
  return;
}


// ==== 0091aa90  FUN_0091aa90  size=196

void FUN_0091aa90(long *param_1,int param_2)

{
  void *pvVar1;
  void *__s;
  size_t __n;
  long lVar2;
  
  lVar2 = (long)param_2;
  *param_1 = lVar2;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  if (param_2 == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    return;
  }
  if (-1 < param_2) {
    __n = lVar2 * 0x10;
                    /* try { // try from 0091aac8 to 0091aacf has its CatchHandler @ 0091ab64 */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)pvVar1;
    param_1[5] = (long)((long)pvVar1 + lVar2 * 0x10);
    memset(pvVar1,0,__n);
    param_1[4] = (long)(__n + (long)pvVar1);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[6] = 0;
                    /* try { // try from 0091ab00 to 0091ab07 has its CatchHandler @ 0091ab54 */
    __s = (void *)FUN_0068b3fc(lVar2 << 1);
    pvVar1 = (void *)((long)__s + lVar2 * 2);
    param_1[6] = (long)__s;
    param_1[8] = (long)pvVar1;
    memset(__s,0xff,lVar2 << 1);
    param_1[7] = (long)pvVar1;
    return;
  }
                    /* try { // try from 0091ab4c to 0091ab53 has its CatchHandler @ 0091ab64 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1 + 3);
}


// ==== 0091ab84  FUN_0091ab84  size=196

void FUN_0091ab84(long *param_1,int param_2)

{
  void *pvVar1;
  void *__s;
  size_t __n;
  long lVar2;
  
  lVar2 = (long)param_2;
  *param_1 = lVar2;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  if (param_2 == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    return;
  }
  if (-1 < param_2) {
    __n = lVar2 * 8;
                    /* try { // try from 0091abbc to 0091abc3 has its CatchHandler @ 0091ac58 */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)pvVar1;
    param_1[5] = (long)((long)pvVar1 + lVar2 * 8);
    memset(pvVar1,0,__n);
    param_1[4] = (long)(__n + (long)pvVar1);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[6] = 0;
                    /* try { // try from 0091abf4 to 0091abfb has its CatchHandler @ 0091ac48 */
    __s = (void *)FUN_0068b3fc(lVar2 << 1);
    pvVar1 = (void *)((long)__s + lVar2 * 2);
    param_1[6] = (long)__s;
    param_1[8] = (long)pvVar1;
    memset(__s,0xff,lVar2 << 1);
    param_1[7] = (long)pvVar1;
    return;
  }
                    /* try { // try from 0091ac40 to 0091ac47 has its CatchHandler @ 0091ac58 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1 + 3);
}


// ==== 0091ac78  FUN_0091ac78  size=280

void FUN_0091ac78(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 uVar3;
  undefined8 *__ptr_00;
  void *__ptr_01;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr_00 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar4 = (undefined8 *)param_1[1];
    lVar1 = FUN_0068b3fc(param_2 * 8);
    puVar5 = (undefined8 *)(lVar1 + ((long)puVar4 - (long)__ptr_00));
    lVar1 = lVar1 + param_2 * 8;
    puVar2 = puVar5;
    if ((long)puVar4 - (long)__ptr_00 == 0) {
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar5;
      param_1[2] = lVar1;
    }
    else {
      do {
        puVar4 = puVar4 + -1;
        uVar3 = *puVar4;
        *puVar4 = 0;
        puVar2 = puVar2 + -1;
        *puVar2 = uVar3;
      } while (__ptr_00 != puVar4);
      __ptr_00 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      *param_1 = (long)puVar2;
      param_1[1] = (long)puVar5;
      param_1[2] = lVar1;
      while (puVar4 != __ptr_00) {
        puVar4 = puVar4 + -1;
        __ptr_01 = (void *)*puVar4;
        *puVar4 = 0;
        if (__ptr_01 != (void *)0x0) {
          puVar5 = *(undefined8 **)((long)__ptr_01 + 8);
          if (puVar5 != (undefined8 *)0x0) {
            puVar6 = *(undefined8 **)((long)__ptr_01 + 0x10);
            puVar2 = puVar5;
            if (puVar6 != puVar5) {
              do {
                puVar6 = puVar6 + -1;
                __ptr = (void *)*puVar6;
                *puVar6 = 0;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              } while (puVar5 != puVar6);
              puVar2 = *(undefined8 **)((long)__ptr_01 + 8);
            }
            *(undefined8 **)((long)__ptr_01 + 0x10) = puVar5;
            free(puVar2);
          }
          free(__ptr_01);
        }
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 0091ad90  FUN_0091ad90  size=212

void FUN_0091ad90(long *param_1)

{
  void *pvVar1;
  ulong uVar2;
  
  if (*param_1 != 0) {
    pvVar1 = (void *)param_1[6];
    uVar2 = 0;
    do {
      if (-1 < *(short *)((long)pvVar1 + uVar2 * 2)) {
        if ((ulong)param_1[2] < uVar2) goto LAB_0091adfc;
        goto LAB_0091addc;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= (ulong)param_1[2]);
    if (uVar2 <= (ulong)param_1[2]) {
LAB_0091addc:
      do {
        FUN_0091fddc(param_1,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 <= (ulong)param_1[2]);
      pvVar1 = (void *)param_1[6];
    }
LAB_0091adfc:
    param_1[1] = 0;
    param_1[2] = 0;
    if (0 < param_1[7] - (long)pvVar1) {
      uVar2 = (ulong)(param_1[7] - (long)pvVar1) >> 1;
      memset(pvVar1,0xff,(uVar2 - (uVar2 != 0)) * 2 + 2);
    }
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[4] = (long)pvVar1;
  free(pvVar1);
  return;
}


// ==== 0091ae64  FUN_0091ae64  size=500

void FUN_0091ae64(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *__ptr;
  long lVar4;
  code *pcVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  *param_1 = (long)(PTR_DAT_0199abd8 + 0x10);
  FUN_0091f284();
  plVar1 = (long *)param_1[0x4d];
  param_1[0x4d] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((char)param_1[0x48] != '\0') {
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  pvVar6 = (void *)param_1[0x45];
  param_1[0x45] = 0;
  if (pvVar6 != (void *)0x0) {
    FUN_0176bf28((long)pvVar6 + 0x48);
    pvVar2 = *(void **)((long)pvVar6 + 0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar6 + 0x38) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar6 + 0x18);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar6 + 0x20) = pvVar2;
      free(pvVar2);
    }
    free(pvVar6);
  }
  plVar1 = (long *)param_1[0x42];
  if (plVar1 != (long *)0x0) {
    plVar7 = (long *)param_1[0x43];
    plVar3 = plVar1;
    if (plVar7 != plVar1) {
      do {
        plVar7 = plVar7 + -1;
        plVar3 = (long *)*plVar7;
        *plVar7 = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      } while (plVar1 != plVar7);
      plVar3 = (long *)param_1[0x42];
    }
    param_1[0x43] = (long)plVar1;
    free(plVar3);
  }
  plVar1 = (long *)param_1[0x40];
  if (param_1 + 0x3c == plVar1) {
    pcVar5 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0091af64;
    pcVar5 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar5)();
LAB_0091af64:
  FUN_006f6558(param_1 + 0x19);
  FUN_006f6558(param_1 + 0x10);
  puVar8 = (undefined8 *)param_1[0xd];
  if (puVar8 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)param_1[0xe];
    puVar10 = puVar8;
    if (puVar9 != puVar8) {
      do {
        puVar9 = puVar9 + -1;
        pvVar6 = (void *)*puVar9;
        *puVar9 = 0;
        if (pvVar6 != (void *)0x0) {
          puVar10 = *(undefined8 **)((long)pvVar6 + 8);
          if (puVar10 != (undefined8 *)0x0) {
            puVar11 = *(undefined8 **)((long)pvVar6 + 0x10);
            __ptr = puVar10;
            if (puVar11 != puVar10) {
              do {
                puVar11 = puVar11 + -1;
                pvVar2 = (void *)*puVar11;
                *puVar11 = 0;
                if (pvVar2 != (void *)0x0) {
                  free(pvVar2);
                }
              } while (puVar10 != puVar11);
              __ptr = *(undefined8 **)((long)pvVar6 + 8);
            }
            *(undefined8 **)((long)pvVar6 + 0x10) = puVar10;
            free(__ptr);
          }
          free(pvVar6);
        }
      } while (puVar9 != puVar8);
      puVar10 = (undefined8 *)param_1[0xd];
    }
    param_1[0xe] = (long)puVar8;
    free(puVar10);
  }
  FUN_0091ad90(param_1 + 4);
  plVar1 = (long *)param_1[3];
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0091b058  FUN_0091b058  size=196

void FUN_0091b058(long param_1,long *param_2)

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
  FUN_0091f808(alStack_60,param_1 + 0x1e0);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0091b0f8;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_0091b0f8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091b11c  FUN_0091b11c  size=2836

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091b11c(undefined8 param_1,long param_2,long param_3,float *param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  code *pcVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  undefined2 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined2 uVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  double dVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  undefined8 local_208;
  int local_200 [3];
  uint local_1f4;
  uint local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  void *local_1e0;
  undefined8 uStack_1d8;
  long local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140 [2] [16];
  long alStack_120 [4];
  long *local_100;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  void *local_e0;
  uint *local_d0 [4];
  uint **local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar4 = *(uint *)(param_3 + 0x20);
  FUN_00cb7e38(local_200,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  lVar28 = *(long *)(param_2 + 8);
  puVar2 = *(uint **)(lVar28 + 0x1e8);
  puVar3 = *(uint **)(lVar28 + 0x1f0);
  if (puVar2 == puVar3) {
    bVar7 = *(int *)(lVar28 + 0x21c) == 0 || local_200[0] == -1;
  }
  else {
    lVar21 = *(long *)(lVar28 + 0x200);
    uVar23 = (ulong)((long)puVar3 + (-4 - (long)puVar2)) >> 2;
    uVar22 = *(long *)(lVar28 + 0x208) - lVar21 >> 3;
    iVar10 = 0;
    puVar13 = puVar2;
    if (uVar23 == 0) {
LAB_0091b270:
      do {
        uVar23 = ~*(ulong *)(lVar21 + (ulong)*puVar13 * 8);
        uVar26 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar23 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar23 >> 8)),POPCOUNT((char)uVar23))))))));
        uVar29 = NEON_uaddlv(uVar26,1);
        iVar11 = (int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar29);
        if (uVar22 == *puVar13 + 1) {
          iVar11 = iVar11 - *(int *)(lVar28 + 0x218);
        }
        puVar13 = puVar13 + 1;
        iVar10 = iVar11 + iVar10;
      } while (puVar3 != puVar13);
    }
    else {
      uVar23 = uVar23 + 1;
      uVar24 = uVar23 & 0x7ffffffffffffffe;
      iVar11 = 0;
      puVar13 = puVar2 + 1;
      uVar14 = uVar24;
      do {
        if (uVar22 == puVar13[-1] + 1) {
          iVar12 = *(int *)(lVar28 + 0x218);
        }
        else {
          iVar12 = 0;
        }
        uVar16 = ~*(ulong *)(lVar21 + (ulong)puVar13[-1] * 8);
        uVar17 = ~*(ulong *)(lVar21 + (ulong)*puVar13 * 8);
        if (uVar22 == *puVar13 + 1) {
          iVar15 = *(int *)(lVar28 + 0x218);
        }
        else {
          iVar15 = 0;
        }
        uVar26 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16))))))));
        uVar35 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar17 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar17 >> 8)),POPCOUNT((char)uVar17))))))));
        uVar29 = NEON_uaddlv(uVar26,1);
        uVar33 = NEON_uaddlv(uVar35,1);
        uVar14 = uVar14 - 2;
        iVar10 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar29) - iVar12) + iVar10;
        iVar11 = ((int)CONCAT62((int6)((ulong)uVar35 >> 0x10),uVar33) - iVar15) + iVar11;
        puVar13 = puVar13 + 2;
      } while (uVar14 != 0);
      iVar10 = iVar11 + iVar10;
      puVar13 = puVar2 + uVar24;
      if (uVar23 != uVar24) goto LAB_0091b270;
    }
    if (puVar2 != puVar3) goto LAB_0091b6ac;
    bVar7 = *(int *)(lVar28 + 0x21c) == iVar10 || local_200[0] == -1;
  }
  uVar9 = FUN_016deb68(*(undefined8 *)(lVar28 + 800));
  plVar18 = *(long **)(lVar28 + 0x350);
  uVar26 = *(undefined8 *)(lVar28 + 800);
  if (plVar18 == (long *)0x0) {
    local_d0[0] = (uint *)0x0;
  }
  else if ((long *)(lVar28 + 0x330) == plVar18) {
    local_d0[0] = &local_f0;
    (**(code **)(*plVar18 + 0x18))(plVar18,&local_f0);
  }
  else {
    local_d0[0] = (uint *)(**(code **)(*plVar18 + 0x10))(plVar18);
  }
  FUN_0091f62c(&local_1f0,uVar9,uVar26,&local_f0);
  if (&local_f0 == local_d0[0]) {
    pcVar19 = *(code **)(*(long *)local_d0[0] + 0x20);
LAB_0091b36c:
    (*pcVar19)();
  }
  else if (local_d0[0] != (uint *)0x0) {
    pcVar19 = *(code **)(*(long *)local_d0[0] + 0x28);
    goto LAB_0091b36c;
  }
  local_f0 = local_1f0;
  uStack_ec = uStack_1ec;
  local_e8 = local_1e8;
  local_e0 = local_1e0;
  if (local_1b0 == (long *)0x0) {
    local_b0 = (uint **)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_b0 = local_d0;
    (**(code **)(*local_1b0 + 0x18))();
  }
  else {
                    /* try { // try from 0091b3a8 to 0091b3d3 has its CatchHandler @ 0091bc34 */
    local_b0 = (uint **)(**(code **)(*local_1b0 + 0x10))();
  }
  uVar9 = *(undefined4 *)((long)local_1e0 + 0x34);
  if (local_1b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (&local_1d0 == local_1b0) {
    local_80 = local_a0;
    (**(code **)(*local_1b0 + 0x18))(local_1b0,local_a0);
  }
  else {
                    /* try { // try from 0091b3fc to 0091b427 has its CatchHandler @ 0091bc30 */
    local_80 = (long *)(**(code **)(*local_1b0 + 0x10))();
  }
  FUN_0091f62c(local_140,uVar9,local_1e0,local_a0);
  if (local_a0 == local_80) {
    pcVar19 = *(code **)(*local_80 + 0x20);
LAB_0091b464:
    (*pcVar19)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar19 = *(code **)(*local_80 + 0x28);
    goto LAB_0091b464;
  }
  if (local_f0 == local_140[0]._0_4_) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    do {
      local_a0[0] = CONCAT44(local_e8,uStack_ec);
      lVar28 = *(long *)(param_2 + 8);
                    /* try { // try from 0091b4b4 to 0091b4bf has its CatchHandler @ 0091bc7c */
      iVar11 = (**(code **)(*(long *)(lVar28 + 0x2b0) + 0x38))(lVar28 + 0x2b0,local_a0);
      if (*(int *)(*(long *)(lVar28 + 0x360) + (long)iVar11 * 0xc0 + 0x80) == -1) {
        iVar10 = iVar10 + 1;
      }
                    /* try { // try from 0091b4e0 to 0091b51b has its CatchHandler @ 0091bc80 */
      local_f0 = FUN_016debec(local_e0,local_f0);
      if (local_f0 < *(uint *)((long)local_e0 + 0x34)) {
        local_1f4 = local_f0;
        if (local_b0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0091bbd0 to 0091bbd3 has its CatchHandler @ 0091bc78 */
          FUN_0069f780();
        }
        (**(code **)(*local_b0 + 0xc))(local_a0,local_b0,&local_1f4);
        uStack_ec = (undefined4)local_a0[0];
        local_e8 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while (local_f0 != local_140[0]._0_4_);
  }
  if (alStack_120 == local_100) {
    pcVar19 = *(code **)(*local_100 + 0x20);
LAB_0091b55c:
    (*pcVar19)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar19 = *(code **)(*local_100 + 0x28);
    goto LAB_0091b55c;
  }
  if (local_d0 == local_b0) {
    pcVar19 = *(code **)(*local_b0 + 8);
LAB_0091b58c:
    (*pcVar19)();
  }
  else if (local_b0 != (uint **)0x0) {
    pcVar19 = *(code **)(*local_b0 + 10);
    goto LAB_0091b58c;
  }
  if (&local_1d0 == local_1b0) {
    pcVar19 = *(code **)(*local_1b0 + 0x20);
LAB_0091b5bc:
    (*pcVar19)();
  }
  else if (local_1b0 != (long *)0x0) {
    pcVar19 = *(code **)(*local_1b0 + 0x28);
    goto LAB_0091b5bc;
  }
  if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_0091b670;
  if ((DAT_019be930 & 1) == 0) goto LAB_0091bbfc;
  while( true ) {
    lVar21 = FUN_018f5418();
    lVar28 = DAT_019be940;
    if ((lVar21 < DAT_019be940) ||
       (lVar21 = FUN_0192a4f0(DAT_019be940,DAT_019be948 + lVar21), lVar21 != lVar28)) {
      FUN_0192a790(1,&DAT_019be950);
    }
    else {
      uVar9 = FUN_0192a640(0,&DAT_019be950);
      FUN_0091f980(PTR_PTR_01997190,1,
                   "{}: {}KeyRigSoA is full with {} root nodes. isNewMapContext = {}",0x40,
                   "perception.mapper.map_builder_base",0x22,uVar9,iVar10,bVar7);
    }
LAB_0091b670:
    uVar23 = FUN_018047fc();
    if ((uVar23 & 1) == 0) break;
    FUN_0091fa9c(0,"Fatal error","KeyRigSoA is full with {} root nodes. isNewMapContext = {}",0x3a,
                 iVar10,bVar7);
LAB_0091bbfc:
    iVar11 = FUN_0192134c(&DAT_019be930);
    if (iVar11 != 0) {
      DAT_019be950 = 0;
      DAT_019be948 = _UNK_0040ef08;
      DAT_019be940 = _DAT_0040ef00;
      FUN_01921464(&DAT_019be930);
    }
  }
  if (bVar7 == false) {
    local_208 = *(undefined8 *)(param_2 + 0x188);
  }
  else {
    local_208 = 0xffffffffffffffff;
  }
  uVar23 = FUN_00af445c(*(undefined8 *)(param_2 + 8),&local_208);
  if (((uVar23 & 1) == 0) ||
     (*(long *)(*(long *)(param_2 + 8) + 0x1e8) == *(long *)(*(long *)(param_2 + 8) + 0x1f0))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"success && !map_.isKeyRigSoAFull()",
                 "emergencyDeleteOneKeyrig fails to free up one slot at createNewKeyRig!",0x46);
  }
LAB_0091b6ac:
  if (*(long **)(param_2 + 0x200) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  local_140[0] = (**(code **)(**(long **)(param_2 + 0x200) + 0x30))();
  fVar34 = param_4[3];
  fVar30 = *param_4;
  fVar31 = (float)*(undefined8 *)(param_4 + 1);
  fVar32 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
  fVar39 = *(float *)(param_3 + 0x17c);
  fVar43 = *(float *)(param_3 + 0x178);
  fVar36 = (float)*(undefined8 *)(param_3 + 0x170);
  fVar37 = (float)((ulong)*(undefined8 *)(param_3 + 0x170) >> 0x20);
  fVar47 = *(float *)(param_3 + 0x188);
  dVar45 = (double)CONCAT44(fVar37 * fVar34 + fVar31 * fVar39 + fVar32 * fVar36,
                            fVar36 * fVar34 + fVar30 * fVar39 + fVar31 * fVar43) -
           (double)CONCAT44(fVar30 * fVar43,fVar37 * fVar32);
  fVar49 = (float)((ulong)*(undefined8 *)(param_3 + 0x180) >> 0x20);
  fVar48 = (float)*(undefined8 *)(param_3 + 0x180);
  fVar40 = fVar30 * fVar49 - fVar31 * fVar48;
  dVar51 = (double)CONCAT44(fVar32 * fVar48,fVar31 * fVar47) -
           (double)CONCAT44(fVar30 * fVar47,fVar32 * fVar49);
  fVar38 = (fVar34 * fVar43 + fVar39 * fVar32 + fVar30 * fVar37) - fVar36 * fVar31;
  fVar50 = ((fVar34 * fVar39 - fVar30 * fVar36) - fVar31 * fVar37) - fVar43 * fVar32;
  fVar40 = fVar40 + fVar40;
  fVar39 = SUB84(dVar51,0);
  fVar39 = fVar39 + fVar39;
  fVar43 = (float)((ulong)dVar51 >> 0x20);
  fVar43 = fVar43 + fVar43;
  fVar44 = SUB84(dVar45,0);
  fVar36 = fVar44 * fVar44;
  fVar46 = (float)((ulong)dVar45 >> 0x20);
  fVar37 = fVar46 * fVar46;
  auVar41._4_4_ = fVar37;
  auVar41._0_4_ = fVar36;
  auVar41._8_4_ = fVar38 * fVar38;
  auVar41._12_4_ = fVar50 * fVar50;
  auVar6._4_4_ = fVar37;
  auVar6._0_4_ = fVar36;
  auVar6._8_4_ = fVar38 * fVar38;
  auVar6._12_4_ = fVar50 * fVar50;
  auVar41 = NEON_ext(auVar41,auVar6,8,1);
  local_1c8 = CONCAT44(local_1c8._4_4_,
                       param_4[6] + (fVar30 * fVar43 - fVar31 * fVar39) + fVar34 + fVar40 * fVar47);
  dVar45 = (double)CONCAT44(fVar32 * fVar39,fVar31 * fVar40) -
           (double)CONCAT44(fVar30 * fVar40,fVar32 * fVar43);
  fVar30 = SQRT(fVar36 + fVar37 + auVar41._0_4_ + auVar41._4_4_);
  local_1e0 = (void *)CONCAT44(fVar46 / fVar30,fVar44 / fVar30);
  uStack_1d8 = CONCAT44(fVar50 / fVar30,fVar38 / fVar30);
  local_1d0 = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20) +
                       fVar49 + fVar43 * fVar34 + (float)((ulong)dVar45 >> 0x20),
                       (float)*(undefined8 *)(param_4 + 4) +
                       fVar48 + fVar39 * fVar34 + SUB84(dVar45,0));
  local_1f0 = CONCAT31(local_1f0._1_3_,1);
                    /* try { // try from 0091b7e4 to 0091b7f3 has its CatchHandler @ 0091bc70 */
  thunk_FUN_00cb7410(param_1,*(undefined8 *)(param_2 + 8),local_140,&local_1f0);
  lVar28 = *(long *)(param_2 + 8);
  iVar10 = (**(code **)(*(long *)(lVar28 + 0x1e0) + 0x30))(lVar28 + 0x1e0,param_1);
  *(ulong *)(*(long *)(lVar28 + 0x290) + (long)iVar10 * 0x150 + 0x120) = (ulong)uVar4;
  if (2 < (*(uint *)(PTR_PTR_0199abc8 + 0x10) & 0xf)) {
    lVar21 = *(long *)(param_2 + 8);
    iVar11 = (**(code **)(*(long *)(lVar21 + 0x1e0) + 0x30))(lVar21 + 0x1e0,param_1);
    lVar27 = *(long *)(param_2 + 8);
    lVar21 = *(long *)(lVar21 + 0x290);
    iVar12 = (**(code **)(*(long *)(lVar27 + 0x1e0) + 0x30))(lVar27 + 0x1e0,param_1);
    FUN_0071614c(&local_1f0,*(long *)(lVar27 + 0x290) + (long)iVar12 * 0x150);
                    /* try { // try from 0091b888 to 0091b89f has its CatchHandler @ 0091bc54 */
    FUN_01911fec(&local_f0,&local_1f0,0,8,&local_1f0);
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    uVar23 = (ulong)((byte)local_f0 >> 1);
    pvVar8 = (void *)((ulong)&local_f0 | 1);
    if ((local_f0 & 1) != 0) {
      uVar23 = CONCAT44(uStack_e4,local_e8);
      pvVar8 = local_e0;
    }
                    /* try { // try from 0091b8e0 to 0091b8fb has its CatchHandler @ 0091bc38 */
    FUN_006a054c(PTR_PTR_0199abc8,3,"Created keyRig with frameID {} and uid {}",0x29,
                 *(undefined8 *)(lVar21 + (long)iVar11 * 0x150 + 0x120),pvVar8,uVar23);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  if (*(long *)(param_3 + 0xc0) != *(long *)(param_3 + 0xb8)) {
    lVar27 = 0;
    lVar21 = 0;
    uVar23 = 0;
    do {
      uVar9 = FUN_00cb7734(param_1,*(undefined8 *)(param_2 + 8));
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,uVar9);
      lVar25 = *(long *)(param_2 + 8);
      iVar11 = (**(code **)(*(long *)(lVar25 + 0x7c0) + 0x30))(lVar25 + 0x7c0,local_a0);
      puVar2 = (uint *)(*(long *)(param_3 + 0xa0) + lVar27);
      local_1f0 = *puVar2;
      uStack_1b8 = *(undefined8 *)(puVar2 + 0xe);
      local_1c0 = *(undefined8 *)(puVar2 + 0xc);
      uStack_1a8 = *(undefined8 *)(puVar2 + 0x12);
      local_1b0 = *(long **)(puVar2 + 0x10);
      uStack_1d8 = *(undefined8 *)(puVar2 + 6);
      local_1e0 = *(void **)(puVar2 + 4);
      local_1c8 = *(undefined8 *)(puVar2 + 10);
      local_1d0 = *(long *)(puVar2 + 8);
      uStack_178 = *(undefined8 *)(puVar2 + 0x1e);
      local_180 = *(undefined8 *)(puVar2 + 0x1c);
      uStack_168 = *(undefined8 *)(puVar2 + 0x22);
      uStack_170 = *(undefined8 *)(puVar2 + 0x20);
      uStack_198 = *(undefined8 *)(puVar2 + 0x16);
      local_1a0 = *(undefined8 *)(puVar2 + 0x14);
      uStack_188 = *(undefined8 *)(puVar2 + 0x1a);
      uStack_190 = *(undefined8 *)(puVar2 + 0x18);
      local_160 = *(undefined8 *)(puVar2 + 0x24);
      uStack_148 = *(undefined8 *)(puVar2 + 0x2a);
      local_150 = *(undefined8 *)(puVar2 + 0x28);
      puVar1 = (undefined8 *)(*(long *)(param_3 + 0xb8) + lVar21);
      uVar26 = *puVar1;
      puVar20 = (undefined8 *)(*(long *)(lVar25 + 0x800) + (long)iVar11 * 0x30);
      puVar20[1] = puVar1[1];
      *puVar20 = uVar26;
      *(undefined4 *)(puVar20 + 2) = *(undefined4 *)(puVar1 + 2);
      *(undefined4 *)((long)puVar20 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
      *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(puVar1 + 3);
      if (*(int *)(param_2 + 0x170) != 0) {
        local_1f0 = 4;
      }
      FUN_0091bd2c(&local_f0,&local_1f0,1);
      uVar26 = CONCAT44(uStack_ec,local_f0);
      local_f0 = 0;
      uStack_ec = 0;
      lVar25 = *(long *)(lVar25 + 0x800) + (long)iVar11 * 0x30;
      plVar18 = *(long **)(lVar25 + 0x20);
      *(undefined8 *)(lVar25 + 0x20) = uVar26;
      if (plVar18 != (long *)0x0) {
        (**(code **)(*plVar18 + 8))();
      }
      plVar18 = (long *)CONCAT44(uStack_ec,local_f0);
      local_f0 = 0;
      uStack_ec = 0;
      if (plVar18 != (long *)0x0) {
        (**(code **)(*plVar18 + 8))();
      }
      uVar23 = uVar23 + 1;
      lVar21 = lVar21 + 0x20;
      lVar27 = lVar27 + 0xb0;
    } while (uVar23 < (ulong)(*(long *)(param_3 + 0xc0) - *(long *)(param_3 + 0xb8) >> 5));
  }
  fVar38 = *(float *)(param_3 + 0x100);
  fVar30 = -(float)*(undefined8 *)(param_3 + 0x170);
  fVar31 = -(float)((ulong)*(undefined8 *)(param_3 + 0x170) >> 0x20);
  fVar36 = -*(float *)(param_3 + 0x178);
  fVar32 = *(float *)(param_3 + 0x17c);
  fVar34 = *(float *)(param_3 + 0x108);
  fVar37 = *(float *)(param_3 + 0x104);
  auVar42._0_4_ = fVar30 * fVar30;
  auVar42._4_4_ = fVar31 * fVar31;
  auVar42._8_4_ = fVar36 * fVar36;
  auVar42._12_4_ = fVar32 * fVar32;
  auVar41 = NEON_ext(auVar42,auVar42,8,1);
  fVar39 = SQRT(auVar42._0_4_ + auVar42._4_4_ + auVar41._0_4_ + auVar41._4_4_);
  fVar30 = fVar30 / fVar39;
  fVar31 = fVar31 / fVar39;
  fVar36 = fVar36 / fVar39;
  fVar32 = fVar32 / fVar39;
  fVar40 = fVar38 * fVar36 - fVar34 * fVar30;
  fVar39 = fVar34 * fVar31 - fVar37 * fVar36;
  fVar43 = fVar37 * fVar30 - fVar38 * fVar31;
  fVar40 = fVar40 + fVar40;
  fVar39 = fVar39 + fVar39;
  fVar43 = fVar43 + fVar43;
  fVar34 = (fVar40 * fVar30 - fVar39 * fVar31) + fVar34 + fVar43 * fVar32;
  fVar30 = fVar37 + fVar40 * fVar32 + (fVar39 * fVar36 - fVar43 * fVar30);
  fVar31 = fVar38 + fVar39 * fVar32 + (fVar43 * fVar31 - fVar40 * fVar36);
  fVar36 = fVar31 + fVar31 * (fVar30 + fVar30 * fVar34 * fVar34);
  if (0.0 < fVar36) {
    fVar36 = SQRT(fVar36);
    fVar31 = fVar31 / fVar36;
    fVar30 = fVar30 / fVar36;
    fVar34 = fVar34 / fVar36;
  }
  lVar27 = (long)iVar10 * 0x150;
  lVar21 = *(long *)(lVar28 + 0x290) + lVar27;
  *(float *)(lVar21 + 0xd8) = fVar31;
  *(float *)(lVar21 + 0xdc) = fVar30;
  *(float *)(lVar21 + 0xe0) = fVar34;
  *(long *)(*(long *)(lVar28 + 0x290) + lVar27 + 0x138) = *(long *)(param_3 + 0x28) / 1000;
  *(undefined8 *)(*(long *)(lVar28 + 0x290) + lVar27 + 0x130) = *(undefined8 *)(param_3 + 0x30);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0091bd2c  FUN_0091bd2c  size=292

void FUN_0091bd2c(undefined8 *param_1,undefined4 *param_2,uint param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_50;
  long *local_48;
  
  uVar2 = *param_2;
  lVar6 = *(long *)(param_2 + 0x24);
  uVar3 = param_2[0x29];
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* try { // try from 0091be48 to 0091be4f has its CatchHandler @ 0091bed4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_60);
    }
                    /* try { // try from 0091bd6c to 0091bd73 has its CatchHandler @ 0091bed4 */
    local_60 = (void *)FUN_0068b3fc(lVar6 << 2);
    pvVar1 = (void *)((long)local_60 + lVar6 * 4);
    local_50 = pvVar1;
    memcpy(local_60,param_2 + 4,lVar6 << 2);
    local_58 = pvVar1;
  }
  lVar6 = *(long *)(param_2 + 0x2a);
  local_70 = lVar6;
                    /* try { // try from 0091bd98 to 0091bd9f has its CatchHandler @ 0091bea8 */
  local_68 = (long *)FUN_0068b3fc(0x20);
  puVar4 = PTR_DAT_0199abe0;
  local_68[2] = 0;
  local_68[3] = lVar6;
  *local_68 = (long)(puVar4 + 0x10);
  local_68[1] = 0;
                    /* try { // try from 0091bdb8 to 0091bdd3 has its CatchHandler @ 0091be70 */
  FUN_016be3b0(&local_48,uVar2,uVar3,&local_60,param_3 & 1,&local_70);
  plVar5 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
                    /* try { // try from 0091be24 to 0091be27 has its CatchHandler @ 0091be50 */
  (**(code **)(*local_48 + 0xb8))(param_2[0x28]);
  *param_1 = local_48;
  return;
}


// ==== 0091befc  FUN_0091befc  size=392

undefined4 * FUN_0091befc(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;
  void *pvVar3;
  void *__ptr_00;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 *local_60;
  char local_58 [8];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined4 *)FUN_0068b3fc(0x98);
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  *(undefined8 *)(puVar2 + 2) = 0;
  *(undefined2 *)(puVar2 + 10) = 0;
  puVar2[0xb] = 0;
  *(undefined2 *)(puVar2 + 8) = 0;
  *puVar2 = *param_2;
                    /* try { // try from 0091bf54 to 0091bf63 has its CatchHandler @ 0091c0d4 */
  local_60 = puVar2;
  FUN_0091c138(local_58,param_1 + 0x20,param_2,&local_60);
  __ptr = local_60;
  local_60 = (undefined4 *)0x0;
  if (__ptr != (undefined4 *)0x0) {
    puVar5 = *(undefined8 **)(__ptr + 2);
    if (puVar5 != (undefined8 *)0x0) {
      puVar6 = *(undefined8 **)(__ptr + 4);
      puVar4 = puVar5;
      if (puVar6 != puVar5) {
        do {
          puVar6 = puVar6 + -1;
          pvVar3 = (void *)*puVar6;
          *puVar6 = 0;
          if (pvVar3 != (void *)0x0) {
            free(pvVar3);
          }
        } while (puVar5 != puVar6);
        puVar4 = *(undefined8 **)(__ptr + 2);
      }
      *(undefined8 **)(__ptr + 4) = puVar5;
      free(puVar4);
    }
    free(__ptr);
  }
  pvVar3 = local_50;
  if (local_58[0] != '\0') {
    puVar5 = *(undefined8 **)(param_1 + 0x70);
    if (puVar5 < *(undefined8 **)(param_1 + 0x78)) {
      local_50 = (void *)0x0;
      *puVar5 = pvVar3;
      *(undefined8 **)(param_1 + 0x70) = puVar5 + 1;
    }
    else {
                    /* try { // try from 0091bff0 to 0091bff3 has its CatchHandler @ 0091c084 */
      FUN_008c39f8(param_1 + 0x68,&local_50);
    }
    pvVar3 = local_50;
    if ((local_58[0] != '\0') && (local_50 = (void *)0x0, pvVar3 != (void *)0x0)) {
      puVar5 = *(undefined8 **)((long)pvVar3 + 8);
      if (puVar5 != (undefined8 *)0x0) {
        puVar6 = *(undefined8 **)((long)pvVar3 + 0x10);
        puVar4 = puVar5;
        if (puVar6 != puVar5) {
          do {
            puVar6 = puVar6 + -1;
            __ptr_00 = (void *)*puVar6;
            *puVar6 = 0;
            if (__ptr_00 != (void *)0x0) {
              free(__ptr_00);
            }
          } while (puVar5 != puVar6);
          puVar4 = *(undefined8 **)((long)pvVar3 + 8);
        }
        *(undefined8 **)((long)pvVar3 + 0x10) = puVar5;
        free(puVar4);
      }
      free(pvVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}


// ==== 0091c138  FUN_0091c138  size=264

void FUN_0091c138(undefined1 *param_1,long param_2,short *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  ulong uVar3;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined8 uVar4;
  void *__ptr_01;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  *param_1 = 0;
  uVar5 = (ulong)*param_3;
  if (*(short *)(*(long *)(param_2 + 0x30) + uVar5 * 2) < 1) {
    uVar3 = uVar5;
    if (uVar5 <= *(ulong *)(param_2 + 0x10)) {
      uVar3 = *(ulong *)(param_2 + 0x10);
    }
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 1;
    *(ulong *)(param_2 + 0x10) = uVar3;
  }
  else {
    lVar1 = *(long *)(param_2 + 0x18) + uVar5 * 0x10;
    uVar4 = *(undefined8 *)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 8) = 0;
    *param_1 = 1;
    *(undefined8 *)(param_1 + 8) = uVar4;
    lVar1 = *(long *)(param_2 + 0x18) + uVar5 * 0x10;
    __ptr_01 = *(void **)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 8) = 0;
    if (__ptr_01 != (void *)0x0) {
      puVar6 = *(undefined8 **)((long)__ptr_01 + 8);
      if (puVar6 != (undefined8 *)0x0) {
        puVar7 = *(undefined8 **)((long)__ptr_01 + 0x10);
        __ptr_00 = puVar6;
        if (puVar7 != puVar6) {
          do {
            puVar7 = puVar7 + -1;
            __ptr = (void *)*puVar7;
            *puVar7 = 0;
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          } while (puVar6 != puVar7);
          __ptr_00 = *(undefined8 **)((long)__ptr_01 + 8);
        }
        *(undefined8 **)((long)__ptr_01 + 0x10) = puVar6;
        free(__ptr_00);
      }
      free(__ptr_01);
    }
  }
  puVar2 = (undefined4 *)(*(long *)(param_2 + 0x18) + uVar5 * 0x10);
  *puVar2 = *(undefined4 *)param_3;
  uVar4 = *param_4;
  *param_4 = 0;
  *(undefined8 *)(puVar2 + 2) = uVar4;
  *(short *)(*(long *)(param_2 + 0x30) + uVar5 * 2) = param_3[1];
  return;
}


// ==== 0091c240  FUN_0091c240  size=3024

/* WARNING: Type propagation algorithm not settling */

void FUN_0091c240(uint *param_1,long param_2,short *param_3,long *param_4,char param_5)

{
  undefined4 *puVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  short sVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  char *pcVar19;
  long lVar20;
  short *psVar21;
  uint *puVar22;
  long lVar23;
  long *plVar24;
  uint *puVar25;
  ulong uVar26;
  uint *__ptr;
  long lVar27;
  long *plVar28;
  uint *puVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  float fVar38;
  undefined1 auVar36 [16];
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float afStack_fc [3];
  void *local_f0 [3];
  undefined8 local_d8;
  undefined8 local_d0;
  uint local_c8 [2];
  float local_c0 [4];
  undefined8 local_b0;
  ulong uStack_a8;
  int local_98;
  undefined4 uStack_94;
  
  uVar16 = FUN_0093dd48(*(undefined8 *)(param_2 + 8),param_3,
                        param_5 == '\x02' || *(char *)(param_2 + 0x135) != '\0',local_c0);
  if ((param_5 != '\x02') && ((uVar16 & 1) == 0)) {
LAB_0091c2b8:
    *param_1 = *param_1 | 0x7fffffff;
    return;
  }
  FUN_0093d050(&local_98,*(undefined8 *)(param_2 + 8),param_3);
  if (local_98 == -1) {
    if ((PTR_PTR_0199abc8[0x10] & 0xe) != 0) {
      FUN_007b0448(PTR_PTR_0199abc8,2,
                   "Cannot move immaturePoint, all observed map keyrigs are in PG or offloaded: numResidual {}, closedPoint {}"
                   ,0x6a,*(long *)(param_3 + 8) - *(long *)(param_3 + 4) >> 3,(char)param_3[0x10]);
    }
    goto LAB_0091c2b8;
  }
  lVar27 = *(long *)(param_2 + 8);
  iVar12 = (**(code **)(*(long *)(lVar27 + 0x1e0) + 0x30))(lVar27 + 0x1e0,&local_98);
  lVar30 = *(long *)(lVar27 + 0x290) + (long)iVar12 * 0x150;
  FUN_0091fbac(&local_b0,lVar27 + 0x5f0,&local_98);
  lVar23 = *(long *)(lVar27 + 0x648);
  lVar20 = ((ulong)local_b0 & 0x1fffff) * 4;
  uVar3 = *(uint *)(lVar23 + lVar20);
  uVar5 = uVar3 | 0x7fffffff;
  *(uint *)(lVar23 + lVar20) = uVar5;
  uVar15 = *(uint *)(lVar30 + 0xa4) & 0x1fffff;
  *(uint *)(lVar23 + lVar20) = uVar5 & 0xffe00000 | uVar15;
  *(uint *)(lVar23 + lVar20) =
       uVar3 & 0x80000000 | uVar15 | (*(uint *)(lVar30 + 0xa4) >> 0x15 & 0x3ff) << 0x15;
  uVar15 = *(uint *)(lVar30 + 0xa4);
  *(uint *)(lVar30 + 0xa4) = uVar15 | 0x7fffffff;
  *(uint *)(lVar30 + 0xa4) =
       uVar15 & 0x80000000 | (uint)local_b0 & 0x1fffff | (uint)local_b0 & 0x7fe00000;
  lVar20 = *(long *)(lVar27 + 0x290) + (long)iVar12 * 0x150;
  *(int *)(lVar20 + 0xa8) = *(int *)(lVar20 + 0xa8) + 1;
  local_c8[0] = *(uint *)(*(long *)(lVar27 + 0x290) + (long)iVar12 * 0x150 + 0xa4) & 0x7fffffff;
  lVar23 = *(long *)(param_2 + 8);
  iVar12 = (**(code **)(*(long *)(lVar23 + 0x5f0) + 0x30))(lVar23 + 0x5f0,local_c8);
  lVar20 = *(long *)(param_2 + 8);
  iVar13 = (**(code **)(*(long *)(lVar20 + 0x1e0) + 0x30))(lVar20 + 0x1e0,&local_98);
  local_d0 = *(undefined8 *)(*(long *)(lVar20 + 0x290) + (long)iVar13 * 0x150 + 0x130);
  lVar20 = FUN_00cb5624(*(undefined8 *)(param_2 + 8));
  if (*(char *)(lVar20 + 0x60) != '\0') {
    puVar17 = *(undefined8 **)(lVar23 + 0x660);
    if (puVar17 == (undefined8 *)0x0) {
      uVar18 = 0;
    }
    else {
      uVar18 = (**(code **)*puVar17)(puVar17,iVar12);
    }
    FUN_00d1e05c(uVar18,*(undefined8 *)(param_2 + 0x1c8),*(undefined8 *)(param_2 + 0x1d0));
    FUN_00d1e0a0(uVar18,&local_d0);
    FUN_00d1e094(uVar18,&local_d0);
    FUN_00d1dee8(uVar18);
    if (*(long *)(param_3 + 8) != *(long *)(param_3 + 4)) {
      uVar26 = 1;
      do {
        FUN_00d1def8(uVar18);
        bVar11 = uVar26 < (ulong)(*(long *)(param_3 + 8) - *(long *)(param_3 + 4) >> 3);
        uVar26 = (ulong)((int)uVar26 + 1);
      } while (bVar11);
    }
  }
  if ((uVar16 & 1) == 0) {
    fVar33 = *(float *)(param_2 + 0x16c);
    uVar16 = 0;
    *(undefined1 *)(*(long *)(lVar23 + 0x668) + (long)iVar12 * 0xb0 + 0xad) = 2;
    lVar20 = 0;
    plVar24 = *(long **)(param_3 + 4);
    do {
      plVar28 = plVar24 + 1;
      uVar26 = *(ulong *)(*plVar24 + 0x60);
      lVar27 = *plVar24;
      if (uVar26 <= uVar16) {
        lVar27 = lVar20;
        uVar26 = uVar16;
      }
      uVar16 = uVar26;
      lVar20 = lVar27;
      plVar24 = plVar28;
    } while (*(long **)(param_3 + 8) != plVar28);
    fVar38 = *(float *)(lVar27 + 0x54);
    fVar39 = *(float *)(lVar27 + 0x58);
    fVar40 = *(float *)(lVar27 + 0x5c);
    fVar35 = asinf(fVar39);
    fVar31 = atan2f(fVar38,fVar40);
    sincosf(fVar31,&fStack_104,&local_108);
    sincosf(fVar35,afStack_fc,&local_100);
    fVar32 = local_100 * local_108;
    lVar20 = *(long *)(lVar23 + 0x668) + (long)iVar12 * 0xb0;
    fVar37 = fStack_104 * -local_100;
    fStack_114 = fStack_104 * -afStack_fc[0];
    local_118 = local_108 * -afStack_fc[0];
    *(float *)(lVar20 + 0x54) = fVar38;
    *(float *)(lVar20 + 0x58) = fVar39;
    *(float *)(lVar20 + 0x5c) = fVar40;
    *(float *)(lVar20 + 0x60) = fVar31;
    *(float *)(lVar20 + 100) = fVar35;
    local_110 = local_100;
  }
  else {
    local_d8 = CONCAT44(uStack_94,local_98);
    pcVar19 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_2 + 8),&local_d8);
    if (*pcVar19 == '\0') {
      FUN_0191138c(&local_b0,"Attempted to access the value of an uninitialized optional object.");
      local_b0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0091cdd8 to 0091cddf has its CatchHandler @ 0091ce10 */
      FUN_006be334(&local_b0);
      goto LAB_0091cde0;
    }
    fVar35 = -(float)*(undefined8 *)(pcVar19 + 0x10);
    fVar37 = -(float)((ulong)*(undefined8 *)(pcVar19 + 0x10) >> 0x20);
    fVar33 = -*(float *)(pcVar19 + 0x18);
    fVar38 = *(float *)(pcVar19 + 0x1c);
    fVar32 = *(float *)(pcVar19 + 0x20);
    fVar31 = (float)((ulong)*(undefined8 *)(pcVar19 + 0x24) >> 0x20);
    fVar39 = fVar35 * fVar35;
    fVar40 = fVar37 * fVar37;
    auVar8._4_4_ = fVar40;
    auVar8._0_4_ = fVar39;
    auVar8._8_4_ = fVar33 * fVar33;
    auVar8._12_4_ = fVar38 * fVar38;
    auVar9._4_4_ = fVar40;
    auVar9._0_4_ = fVar39;
    auVar9._8_4_ = fVar33 * fVar33;
    auVar9._12_4_ = fVar38 * fVar38;
    auVar41 = NEON_ext(auVar8,auVar9,8,1);
    fVar39 = SQRT(fVar39 + fVar40 + auVar41._0_4_ + auVar41._4_4_);
    auVar36._0_4_ = fVar35 / fVar39;
    auVar36._4_4_ = fVar37 / fVar39;
    auVar36._8_4_ = fVar33 / fVar39;
    auVar36._12_4_ = fVar38 / fVar39;
    auVar42 = NEON_ext(auVar36,auVar36,8,1);
    auVar41 = NEON_ext(auVar36,auVar36,4,1);
    fVar35 = (float)*(undefined8 *)(pcVar19 + 0x24);
    dVar49 = (double)CONCAT44(fVar31 * auVar36._0_4_,fVar35 * auVar42._0_4_) -
             (double)CONCAT44(fVar32 * auVar41._4_4_,fVar31 * auVar41._0_4_);
    fVar33 = auVar36._0_4_ * auVar36._0_4_;
    fVar37 = auVar36._4_4_ * auVar36._4_4_;
    fVar44 = fVar32 * auVar36._4_4_ - fVar35 * auVar36._0_4_;
    auVar41._4_4_ = fVar37;
    auVar41._0_4_ = fVar33;
    auVar41._8_4_ = auVar36._8_4_ * auVar36._8_4_;
    auVar41._12_4_ = auVar36._12_4_ * auVar36._12_4_;
    auVar6._4_4_ = fVar37;
    auVar6._0_4_ = fVar33;
    auVar6._8_4_ = auVar36._8_4_ * auVar36._8_4_;
    auVar6._12_4_ = auVar36._12_4_ * auVar36._12_4_;
    auVar41 = NEON_ext(auVar41,auVar6,8,1);
    fVar44 = fVar44 + fVar44;
    fVar48 = SUB84(dVar49,0);
    fVar50 = (float)((ulong)dVar49 >> 0x20);
    fVar48 = fVar48 + fVar48;
    fVar50 = fVar50 + fVar50;
    dVar49 = (double)CONCAT44(auVar36._0_4_ * fVar50,auVar42._0_4_ * fVar48) -
             (double)CONCAT44(auVar36._4_4_ * fVar48,auVar36._0_4_ * fVar44);
    fVar33 = SQRT(fVar33 + fVar37 + auVar41._0_4_ + auVar41._4_4_);
    fVar37 = auVar36._0_4_ / fVar33;
    fVar38 = auVar36._4_4_ / fVar33;
    fVar39 = auVar36._12_4_ / fVar33;
    auVar42._4_4_ = fVar38;
    auVar42._0_4_ = fVar37;
    auVar42._8_4_ = auVar36._8_4_ / fVar33;
    auVar42._12_4_ = fVar39;
    auVar7._4_4_ = fVar38;
    auVar7._0_4_ = fVar37;
    auVar7._8_4_ = auVar36._8_4_ / fVar33;
    auVar7._12_4_ = fVar39;
    auVar41 = NEON_ext(auVar42,auVar7,8,1);
    fVar33 = (float)local_c0._4_8_;
    fVar34 = SUB84(local_c0._4_8_,4);
    fVar40 = auVar41._0_4_;
    dVar46 = (double)CONCAT44(fVar33 * fVar37,local_c0[0] * fVar40) -
             (double)CONCAT44(local_c0[0] * fVar38,fVar34 * fVar37);
    fVar51 = fVar34 * fVar38;
    fVar45 = SUB84(dVar46,0);
    fVar47 = (float)((ulong)dVar46 >> 0x20);
    fVar45 = fVar45 + fVar45;
    fVar47 = fVar47 + fVar47;
    fVar43 = fVar51 - fVar33 * fVar40;
    fVar43 = fVar43 + fVar43;
    uVar18 = NEON_ext(CONCAT44(fVar47,fVar45),CONCAT44((fVar51 - fVar51) + (fVar51 - fVar51),fVar43)
                      ,4,1);
    dVar46 = (double)CONCAT44(fVar37 * fVar45,fVar40 * fVar43) -
             (double)CONCAT44(fVar38 * (float)((ulong)uVar18 >> 0x20),fVar37 * (float)uVar18);
    fVar40 = (auVar36._12_4_ * fVar48 - fVar32) + (fVar44 * auVar36._4_4_ - auVar36._8_4_ * fVar50)
             + local_c0[0] + fVar39 * fVar43 + (fVar38 * fVar47 - fVar40 * fVar45);
    fVar35 = SUB84(dVar49,0) + -fVar35 + fVar50 * auVar36._12_4_ +
             fVar33 + fVar45 * fVar39 + SUB84(dVar46,0);
    fVar39 = (float)((ulong)dVar49 >> 0x20) + -fVar31 + fVar44 * auVar36._12_4_ +
             fVar34 + fVar47 * fVar39 + (float)((ulong)dVar46 >> 0x20);
    fVar33 = 1.0 / SQRT(fVar40 + fVar40 * (fVar35 * fVar35 + fVar39 * fVar39));
    *(char *)(*(long *)(lVar23 + 0x668) + (long)iVar12 * 0xb0 + 0xad) = param_5;
    fVar31 = asinf(fVar35 * fVar33);
    fVar38 = atan2f(fVar40 * fVar33,fVar39 * fVar33);
    sincosf(fVar38,&fStack_114,&local_118);
    sincosf(fVar31,&fStack_10c,&local_110);
    lVar20 = *(long *)(lVar23 + 0x668) + (long)iVar12 * 0xb0;
    fVar32 = local_110 * local_118;
    fVar37 = fStack_114 * -local_110;
    fStack_114 = fStack_114 * -fStack_10c;
    local_118 = local_118 * -fStack_10c;
    *(float *)(lVar20 + 0x54) = fVar40 * fVar33;
    *(ulong *)(lVar20 + 0x58) = CONCAT44(fVar39 * fVar33,fVar35 * fVar33);
    *(float *)(lVar20 + 0x60) = fVar38;
    *(float *)(lVar20 + 100) = fVar31;
  }
  lVar27 = (long)iVar12;
  plVar24 = (long *)(lVar23 + 0x668);
  *(undefined4 *)(lVar20 + 0x70) = 0;
  *(float *)(lVar20 + 0x78) = fStack_114;
  *(float *)(lVar20 + 0x7c) = local_110;
  *(float *)(lVar20 + 0x74) = fVar37;
  *(float *)(lVar20 + 0x68) = fVar33;
  *(float *)(lVar20 + 0x6c) = fVar32;
  *(float *)(lVar20 + 0x80) = local_118;
  lVar20 = *(long *)(param_2 + 8);
  iVar12 = (**(code **)(*(long *)(lVar20 + 0x1e0) + 0x30))(lVar20 + 0x1e0,&local_98);
  iVar12 = (**(code **)(*(long *)(lVar20 + 0x7c0) + 0x30))
                     (lVar20 + 0x7c0,*(long *)(lVar20 + 0x290) + (long)iVar12 * 0x150 + 0x80);
  fVar35 = (float)(**(code **)(**(long **)(*(long *)(lVar20 + 0x800) + (long)iVar12 * 0x30 + 0x20) +
                              0x90))();
  *(float *)(*plVar24 + lVar27 * 0xb0 + 0xa0) =
       ((1.0 / fVar35) / (float)(1 << (ulong)(*(byte *)((long)param_3 + 0x21) & 0x1f))) * fVar33;
  if (*(char *)(param_2 + 0x137) != '\0') {
    uVar14 = FUN_00c376fc(*(long *)(param_2 + 0x10) + 0x10,local_c8);
    *(undefined4 *)(*plVar24 + lVar27 * 0xb0 + 0x94) = uVar14;
  }
  if ((*(char *)(param_2 + 0x15a) != '\0') &&
     ((sVar10 = param_3[0x10], (char)sVar10 != '\0' || (*(char *)(param_2 + 0x159) != '\0')))) {
    switch(param_3[0x14]) {
    case 0:
      goto switchD_0091c8a4_caseD_0;
    case 1:
      psVar21 = param_3 + 0x28;
      break;
    case 2:
      psVar21 = param_3 + 0x38;
      break;
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
      goto switchD_0091c8a4_caseD_3;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Undefined RuntimeGenericDescriptorType",0x26);
    }
    if ((char)*psVar21 == '\0') {
switchD_0091c8a4_caseD_0:
      if (((((PTR_PTR_0199abc8[0x10] & 0xf) != 0) &&
           (lVar20 = FUN_0192a820(1,&DAT_019ac900), uVar16 = DAT_019ac908, (char)sVar10 == '\0')) &&
          (DAT_019ac908 <= lVar20 + 1U)) &&
         (uVar26 = FUN_0192a6a0(0,&DAT_019ac900), uVar16 <= uVar26)) {
        FUN_0091fcd0(PTR_PTR_0199abc8,1,
                     "Received empty descriptor for immature point with track id: {}! [Log only reports once for every 30 of these errors]"
                     ,0x74,*(undefined4 *)param_3);
      }
    }
    else {
switchD_0091c8a4_caseD_3:
      local_b0 = (long *)CONCAT44(local_b0._4_4_,0xffffffff);
      FUN_0091f6f4(&local_d8,*(long *)(param_2 + 8) + 0xc0,&local_b0);
      plVar28 = (long *)(*(long *)(param_2 + 8) + 0xc0);
      uStack_a8 = (**(code **)(*plVar28 + 0x30))(plVar28,&local_d8);
      uStack_a8 = uStack_a8 & 0xffffffff;
      local_b0 = plVar28;
      FUN_0091ce24(&local_b0,param_3 + 0x14);
      FUN_00cbcd04(*(undefined8 *)(param_2 + 8),local_c8,&local_d8);
      if (param_4 != (long *)0x0) {
        __ptr = (uint *)param_4[1];
        if (__ptr < (uint *)param_4[2]) {
          *__ptr = *__ptr & 0x80000000 | (uint)local_d8 & 0x7fffffff;
          param_4[1] = (long)(__ptr + 1);
        }
        else {
          puVar29 = (uint *)*param_4;
          lVar20 = (long)__ptr - (long)puVar29 >> 2;
          uVar16 = lVar20 + 1;
          if (uVar16 >> 0x3e != 0) {
LAB_0091cde0:
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_4);
          }
          lVar23 = param_4[2] - (long)puVar29;
          uVar26 = lVar23 >> 1;
          if (uVar16 <= uVar26) {
            uVar16 = uVar26;
          }
          if (0x1ffffffffffffffe < (ulong)(lVar23 >> 2)) {
            uVar16 = 0x3fffffffffffffff;
          }
          if (uVar16 == 0) {
            lVar23 = 0;
          }
          else {
            if (uVar16 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar23 = FUN_0068b3fc(uVar16 << 2);
          }
          puVar22 = (uint *)(lVar23 + lVar20 * 4);
          puVar25 = puVar22 + 1;
          *puVar22 = *puVar22 & 0x80000000 | (uint)local_d8 & 0x7fffffff;
          if (__ptr != puVar29) {
            do {
              __ptr = __ptr + -1;
              puVar22 = puVar22 + -1;
              *puVar22 = *puVar22 & 0x80000000 | *__ptr & 0x7fffffff;
              *__ptr = *__ptr | 0x7fffffff;
            } while (puVar29 != __ptr);
            __ptr = (uint *)*param_4;
          }
          *param_4 = (long)puVar22;
          param_4[1] = (long)puVar25;
          param_4[2] = lVar23 + uVar16 * 4;
          if (__ptr != (uint *)0x0) {
            free(__ptr);
          }
        }
      }
    }
  }
  plVar28 = local_b0;
  if ((char)param_3[0x10] == '\0') {
    local_b0 = (long *)((ulong)local_b0 & 0xffffffffffffff00);
    plVar2 = local_b0;
    uVar16 = (ulong)*param_3;
    if (*(short *)(*(long *)(param_2 + 0xb0) + uVar16 * 2) < 1) {
      uVar26 = uVar16;
      if (uVar16 <= *(ulong *)(param_2 + 0x90)) {
        uVar26 = *(ulong *)(param_2 + 0x90);
      }
      *(long *)(param_2 + 0x88) = *(long *)(param_2 + 0x88) + 1;
      *(ulong *)(param_2 + 0x90) = uVar26;
    }
    else {
      local_b0._4_4_ = SUB84(plVar28,4);
      lVar20 = *(long *)(param_2 + 0x98) + uVar16 * 8;
      uVar15 = *(uint *)(lVar20 + 4);
      local_b0._0_4_ = (uint)plVar2;
      local_b0 = (long *)CONCAT44(local_b0._4_4_ & 0x80000000 | uVar15 & 0x7fffffff,(uint)local_b0);
      *(uint *)(lVar20 + 4) = uVar15 | 0x7fffffff;
      local_b0 = (long *)CONCAT71(local_b0._1_7_,1);
    }
    puVar1 = (undefined4 *)(*(long *)(param_2 + 0x98) + uVar16 * 8);
    *puVar1 = *(undefined4 *)param_3;
    puVar1[1] = puVar1[1] & 0x80000000 | local_c8[0] & 0x7fffffff;
    *(short *)(*(long *)(param_2 + 0xb0) + uVar16 * 2) = param_3[1];
    if ((char)local_b0 != '\0') {
      (**(code **)(*(long *)(*(long *)(param_2 + 8) + 0x5f0) + 0x30))
                (*(long *)(param_2 + 8) + 0x5f0,(ulong)&local_b0 | 4);
    }
  }
  else if (*(char *)(*plVar24 + lVar27 * 0xb0 + 0xad) == '\x02') {
    uVar16 = (ulong)*param_3;
    if (*(short *)(*(long *)(param_2 + 0xf8) + uVar16 * 2) < 1) {
      uVar26 = uVar16;
      if (uVar16 <= *(ulong *)(param_2 + 0xd8)) {
        uVar26 = *(ulong *)(param_2 + 0xd8);
      }
      *(long *)(param_2 + 0xd0) = *(long *)(param_2 + 0xd0) + 1;
      *(ulong *)(param_2 + 0xd8) = uVar26;
    }
    else {
      lVar20 = *(long *)(param_2 + 0xe0) + uVar16 * 8;
      *(uint *)(lVar20 + 4) = *(uint *)(lVar20 + 4) | 0x7fffffff;
    }
    puVar1 = (undefined4 *)(*(long *)(param_2 + 0xe0) + uVar16 * 8);
    *puVar1 = *(undefined4 *)param_3;
    puVar1[1] = puVar1[1] & 0x80000000 | local_c8[0] & 0x7fffffff;
    *(short *)(*(long *)(param_2 + 0xf8) + uVar16 * 2) = param_3[1];
    cVar4 = *(char *)(param_2 + 0x136);
    goto joined_r0x0091cb60;
  }
  cVar4 = *(char *)(param_2 + 0x136);
joined_r0x0091cb60:
  if ((cVar4 != '\0') && (*(long *)(param_2 + 0x228) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(immPatchStorage_) != nullptr",&DAT_0040e0d9,0);
  }
  plVar2 = *(long **)(param_3 + 8);
  for (plVar28 = *(long **)(param_3 + 4); plVar28 != plVar2; plVar28 = plVar28 + 1) {
    lVar20 = *(long *)(param_2 + 8);
    lVar23 = *plVar28;
    uVar16 = (**(code **)(*(long *)(lVar20 + 0x1e0) + 0x30))(lVar20 + 0x1e0,lVar23 + 8);
    uVar15 = (uint)uVar16;
    if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(lVar20 + 0x21c))) &&
       (((*(ulong *)(*(long *)(lVar20 + 0x200) + (ulong)(uVar15 >> 6) * 8) >> (uVar16 & 0x3f) & 1)
         != 0 && (*(int *)(*(long *)(lVar20 + 0x220) + (long)*(int *)(lVar23 + 8) * 4) ==
                  *(int *)(lVar23 + 0xc))))) {
      lVar20 = *plVar28;
      uVar14 = FUN_00b88dec(*(undefined8 *)(param_2 + 8),local_c8,lVar20 + 8,
                            *(undefined1 *)(lVar20 + 0x10),*(undefined1 *)(lVar20 + 0x11));
      local_d8 = CONCAT44(local_d8._4_4_,uVar14);
      FUN_00cb8804(*(undefined8 *)(param_2 + 8),&local_d8);
      lVar30 = *(long *)(param_2 + 8);
      uVar16 = (**(code **)(*(long *)(lVar30 + 0x6f0) + 0x30))(lVar30 + 0x6f0,&local_d8);
      uVar18 = *(undefined8 *)(*plVar28 + 0x20);
      uVar16 = -(uVar16 >> 0x1f & 1) & 0xffffffc000000000 | (uVar16 & 0xffffffff) << 6;
      puVar17 = (undefined8 *)(*(long *)(lVar30 + 0x790) + uVar16);
      puVar17[1] = *(undefined8 *)(*plVar28 + 0x28);
      *puVar17 = uVar18;
      lVar23 = *plVar28;
      lVar20 = *(long *)(lVar30 + 0x790) + uVar16;
      *(undefined4 *)(lVar20 + 0x10) = *(undefined4 *)(lVar23 + 0x30);
      *(undefined4 *)(lVar20 + 0x14) = *(undefined4 *)(lVar23 + 0x34);
      lVar23 = *plVar28;
      lVar20 = *(long *)(lVar30 + 0x790) + uVar16;
      *(undefined4 *)(lVar20 + 0x18) = *(undefined4 *)(lVar23 + 0x38);
      *(undefined4 *)(lVar20 + 0x1c) = *(undefined4 *)(lVar23 + 0x3c);
      uVar18 = *(undefined8 *)(*plVar28 + 0x40);
      lVar20 = *(long *)(lVar30 + 0x790) + uVar16;
      *(undefined8 *)(lVar20 + 0x28) = *(undefined8 *)(*plVar28 + 0x48);
      *(undefined8 *)(lVar20 + 0x20) = uVar18;
      if (*(char *)(param_2 + 0x136) != '\0') {
        FUN_00b3008c(&local_b0,&local_d8,*plVar28 + 0x68,*(undefined8 *)(param_2 + 8),
                     *(undefined8 *)(param_2 + 0x228));
        FUN_00c382bc(*(undefined8 *)(param_2 + 0x228),*plVar28 + 0x68);
      }
    }
  }
  if (*(char *)(*plVar24 + lVar27 * 0xb0 + 0xad) != '\x02') {
    afStack_fc[1] = -NAN;
    FUN_00a6dcc4(local_f0,*(undefined8 *)(param_2 + 8),local_c8,*plVar24 + lVar27 * 0xb0,&local_b0,
                 &local_d8,afStack_fc + 1,param_2 + 0x178,0);
    if (local_f0[0] != (void *)0x0) {
      free(local_f0[0]);
    }
  }
  *param_1 = *param_1 & 0x80000000 | local_c8[0] & 0x7fffffff;
  return;
}


// ==== 0091ce24  FUN_0091ce24  size=608

void FUN_0091ce24(long *param_1,short *param_2)

{
  ulong uVar1;
  undefined2 *puVar2;
  undefined2 *__s;
  undefined8 uVar4;
  undefined2 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined2 uVar16;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined8 uVar17;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 uVar22;
  undefined2 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined2 *local_58;
  long local_50;
  undefined2 *local_48;
  undefined2 *puVar3;
  
  lVar15 = *param_1;
  puVar8 = *(undefined2 **)(lVar15 + 0xc0);
  puVar5 = *(undefined2 **)(lVar15 + 200);
  if (puVar8 == puVar5) {
    uVar22 = *(undefined8 *)(param_2 + 0x30);
    uVar17 = *(undefined8 *)(param_2 + 0x2c);
    uVar26 = *(undefined8 *)(param_2 + 0x1c);
    puVar7 = (undefined8 *)(*(long *)(lVar15 + 0x70) + (long)(int)param_1[1] * 0x68);
    uVar11 = *(undefined8 *)(param_2 + 0x34);
    uVar28 = *(undefined8 *)(param_2 + 0x28);
    uVar27 = *(undefined8 *)(param_2 + 0x24);
    uVar4 = *(undefined8 *)param_2;
    puVar7[7] = *(undefined8 *)(param_2 + 0x20);
    puVar7[6] = uVar26;
    puVar7[0xc] = uVar11;
    puVar7[9] = uVar28;
    puVar7[8] = uVar27;
    puVar7[0xb] = uVar22;
    puVar7[10] = uVar17;
    uVar17 = *(undefined8 *)(param_2 + 0x18);
    uVar11 = *(undefined8 *)(param_2 + 0x14);
    uVar22 = *(undefined8 *)(param_2 + 0xc);
    uVar27 = *(undefined8 *)(param_2 + 8);
    uVar26 = *(undefined8 *)(param_2 + 4);
    puVar7[3] = *(undefined8 *)(param_2 + 0x10);
    puVar7[2] = uVar22;
    puVar7[5] = uVar17;
    puVar7[4] = uVar11;
    puVar7[1] = uVar27;
    *puVar7 = uVar26;
    lVar15 = *param_1;
    if (*(long *)(lVar15 + 0x108) != 0) {
      lVar10 = *(long *)(lVar15 + 0xf0);
      uVar6 = (ulong)(long)(int)param_1[1] >> 6;
      uVar14 = 1L << ((long)(int)param_1[1] & 0x3fU);
      if (**(short **)(lVar15 + 0xc0) == (short)uVar4) {
        uVar14 = *(ulong *)(lVar10 + uVar6 * 8) & (uVar14 ^ 0xffffffffffffffff);
      }
      else {
        uVar14 = *(ulong *)(lVar10 + uVar6 * 8) | uVar14;
      }
      *(ulong *)(lVar10 + uVar6 * 8) = uVar14;
    }
    *(undefined8 *)(*(long *)(*param_1 + 0xa8) + (long)(int)param_1[1] * 8) = uVar4;
    return;
  }
  uVar6 = (long)puVar5 - (long)puVar8;
  local_58 = (undefined2 *)0x0;
  local_50 = 0;
  local_48 = (undefined2 *)0x0;
  if (uVar6 == 0) {
    __s = (undefined2 *)0x0;
    if (puVar8 == puVar5) goto LAB_0091cfd0;
  }
  else {
    if ((long)uVar6 < 0) {
                    /* try { // try from 0091d07c to 0091d083 has its CatchHandler @ 0091d084 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
    uVar14 = uVar6 >> 2;
                    /* try { // try from 0091ce68 to 0091ce6f has its CatchHandler @ 0091d084 */
    __s = (undefined2 *)FUN_0068b3fc(uVar14);
    local_48 = __s + ((long)uVar6 >> 3);
    local_58 = __s;
    memset(__s,0,uVar14);
    puVar8 = *(undefined2 **)(lVar15 + 0xc0);
    puVar5 = *(undefined2 **)(lVar15 + 200);
    local_50 = uVar14 + (long)__s;
    if (puVar8 == puVar5) goto LAB_0091cfd0;
  }
  uVar6 = (long)puVar5 + (-8 - (long)puVar8);
  puVar9 = puVar8;
  puVar13 = __s;
  if ((0x7f < uVar6) &&
     ((uVar6 = uVar6 >> 3, puVar8 + uVar6 * 4 + 1 <= __s || (__s + uVar6 + 1 <= puVar8)))) {
    uVar14 = uVar6 + 1;
    uVar1 = 0x10;
    if ((uVar14 & 0xf) != 0) {
      uVar1 = uVar14 & 0xf;
    }
    puVar12 = puVar8 + 0x20;
    puVar7 = (undefined8 *)(__s + 8);
    lVar15 = (uVar6 - uVar1) + 1;
    do {
      uVar16 = *puVar12;
      uVar18 = puVar12[4];
      uVar19 = puVar12[8];
      uVar20 = puVar12[0xc];
      uVar21 = puVar12[0x10];
      uVar23 = puVar12[0x14];
      uVar24 = puVar12[0x18];
      uVar25 = puVar12[0x1c];
      uVar29 = puVar12[-0x20];
      uVar30 = puVar12[-0x1c];
      uVar31 = puVar12[-0x18];
      uVar32 = puVar12[-0x14];
      puVar9 = puVar12 + -0x10;
      puVar13 = puVar12 + -0xc;
      puVar2 = puVar12 + -8;
      puVar3 = puVar12 + -4;
      puVar12 = puVar12 + 0x40;
      lVar15 = lVar15 + -0x10;
      puVar7[-1] = CONCAT26(*puVar3,CONCAT24(*puVar2,CONCAT22(*puVar13,*puVar9)));
      puVar7[-2] = CONCAT26(uVar32,CONCAT24(uVar31,CONCAT22(uVar30,uVar29)));
      puVar7[1] = CONCAT26(uVar25,CONCAT24(uVar24,CONCAT22(uVar23,uVar21)));
      *puVar7 = CONCAT26(uVar20,CONCAT24(uVar19,CONCAT22(uVar18,uVar16)));
      puVar7 = puVar7 + 4;
      puVar9 = puVar8 + (uVar14 - uVar1) * 4;
      puVar13 = __s + (uVar14 - uVar1);
    } while (lVar15 != 0);
  }
  do {
    puVar8 = puVar9 + 4;
    *puVar13 = *puVar9;
    puVar9 = puVar8;
    puVar13 = puVar13 + 1;
  } while (puVar5 != puVar8);
  lVar15 = *param_1;
LAB_0091cfd0:
  memcpy((void *)(*(long *)(lVar15 + 0x70) + *(long *)(lVar15 + 0x110) * (long)(int)param_1[1]),
         param_2 + 4,(long)*(int *)(param_2 + 2));
  lVar15 = *param_1;
  if (*(long *)(lVar15 + 0x108) != 0) {
    lVar10 = *(long *)(lVar15 + 0xf0);
    uVar6 = (ulong)(long)(int)param_1[1] >> 6;
    uVar14 = 1L << ((long)(int)param_1[1] & 0x3fU);
    if (**(short **)(lVar15 + 0xc0) == *param_2) {
      uVar14 = *(ulong *)(lVar10 + uVar6 * 8) & (uVar14 ^ 0xffffffffffffffff);
    }
    else {
      uVar14 = *(ulong *)(lVar10 + uVar6 * 8) | uVar14;
    }
    *(ulong *)(lVar10 + uVar6 * 8) = uVar14;
  }
  if (local_58 != (undefined2 *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 0091d0a4  FUN_0091d0a4  size=1688

int FUN_0091d0a4(long *param_1,undefined8 param_2)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *__ptr;
  undefined8 *__ptr_00;
  void *__ptr_01;
  ulong uVar9;
  char cVar10;
  ulong uVar11;
  void *__ptr_02;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  uint local_70 [2];
  uint local_68 [2];
  
  if (param_1[0x11] == 0) {
    iVar6 = (int)param_1[0x24];
    cVar10 = *(char *)((long)param_1 + 0x136);
    iVar5 = (int)param_1[0x23];
  }
  else if (((char)param_1[0x46] == '\0') || ((double)param_1[0x47] <= (double)param_1[0x25])) {
    iVar6 = *(int *)((long)param_1 + 0x11c);
    cVar10 = *(char *)((long)param_1 + 0x136);
    iVar5 = (int)param_1[0x23];
  }
  else {
    iVar6 = (int)param_1[0x23];
    cVar10 = *(char *)((long)param_1 + 0x136);
    iVar5 = (int)param_1[0x23];
  }
  if ((cVar10 != '\0') && (param_1[0x45] == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(immPatchStorage_) != nullptr",&DAT_0040e0d9,0);
  }
  uVar16 = 0;
  do {
    if (-1 < *(short *)(param_1[0x1f] + uVar16 * 2)) {
      if (uVar16 != param_1[0x1b] + 1U) goto LAB_0091d3c8;
      goto LAB_0091d174;
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 <= (ulong)param_1[0x1b]);
  if (uVar16 != param_1[0x1b] + 1U) {
LAB_0091d3c8:
    do {
      lVar17 = param_1[1];
      puVar1 = (uint *)(param_1[0x1c] + uVar16 * 8 + 4);
      uVar9 = (**(code **)(*(long *)(lVar17 + 0x5f0) + 0x30))(lVar17 + 0x5f0,puVar1);
      uVar7 = (uint)uVar9;
      if (((((int)uVar7 < 0) || (*(uint *)(lVar17 + 0x62c) <= uVar7)) ||
          ((*(ulong *)(*(long *)(lVar17 + 0x610) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
           == 0)) ||
         (*(uint *)(*(long *)(lVar17 + 0x630) + ((ulong)*puVar1 & 0x1fffff) * 4) !=
          (*puVar1 >> 0x15 & 0x3ff))) {
LAB_0091d45c:
        uVar11 = param_1[0x1b];
        uVar9 = uVar11 + 1;
        if (uVar16 != uVar9) {
          lVar17 = (long)*(short *)(param_1[0x1c] + uVar16 * 8);
          if (-1 < *(short *)(param_1[0x1f] + lVar17 * 2)) {
            *(undefined2 *)(param_1[0x1f] + lVar17 * 2) = 0xffff;
            uVar11 = param_1[0x1b];
            param_1[0x1a] = param_1[0x1a] + -1;
            if (uVar11 != 0) {
              do {
                if (-1 < *(short *)(param_1[0x1f] + uVar11 * 2)) break;
                uVar11 = uVar11 - 1;
                param_1[0x1b] = uVar11;
              } while (uVar11 != 0);
            }
          }
          do {
            uVar16 = uVar16 + 1;
            if (uVar11 < uVar16) break;
          } while (*(short *)(param_1[0x1f] + uVar16 * 2) < 0);
          goto LAB_0091d3b4;
        }
      }
      else {
        lVar17 = param_1[1];
        iVar8 = (**(code **)(*(long *)(lVar17 + 0x5f0) + 0x30))(lVar17 + 0x5f0,puVar1);
        if (0 < *(int *)(*(long *)(lVar17 + 0x668) + (long)iVar8 * 0xb0 + 0x98)) goto LAB_0091d45c;
        uVar11 = param_1[0x1b];
        do {
          uVar16 = uVar16 + 1;
          if (uVar11 < uVar16) break;
        } while (*(short *)(param_1[0x1f] + uVar16 * 2) < 0);
LAB_0091d3b4:
        uVar9 = uVar11 + 1;
        if (uVar9 < uVar16) {
          uVar16 = uVar11 + 1;
        }
      }
    } while (uVar16 != uVar9);
  }
LAB_0091d174:
  __ptr = (int *)FUN_0068b3fc(0x18);
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[0] = 0;
  __ptr[1] = 0;
  uVar16 = 0;
  do {
    if (-1 < *(short *)(param_1[10] + uVar16 * 2)) {
      if (uVar16 != param_1[6] + 1U) goto LAB_0091d524;
      goto LAB_0091d1cc;
    }
    uVar16 = uVar16 + 1;
  } while (uVar16 <= (ulong)param_1[6]);
  if (uVar16 != param_1[6] + 1U) {
LAB_0091d524:
    do {
      lVar17 = *(long *)(param_1[7] + uVar16 * 0x10 + 8);
      cVar10 = *(char *)(lVar17 + 0x20);
      iVar8 = (int)((ulong)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8)) >> 3);
      if ((cVar10 == '\0' || iVar8 < iVar5) && ((bVar4 = 0, cVar10 != '\0' || (iVar8 < iVar6)))) {
LAB_0091d5a0:
        if (((bool)(iVar5 <= iVar8 & (bVar4 ^ 1))) || (cVar10 == '\0')) {
          uVar11 = param_1[6];
          do {
            uVar16 = uVar16 + 1;
            if (uVar11 < uVar16) break;
          } while (*(short *)(param_1[10] + uVar16 * 2) < 0);
          uVar9 = uVar11 + 1;
          if (uVar9 < uVar16) {
            uVar16 = uVar11 + 1;
          }
          __ptr[5] = __ptr[5] + 1;
        }
        else {
          if ((0 < iVar8) && ((char)param_1[0x2d] != '\0')) {
                    /* try { // try from 0091d5d0 to 0091d5e7 has its CatchHandler @ 0091d73c */
            (**(code **)(*param_1 + 0x20))(local_68,param_1,lVar17,param_2,2);
            iVar8 = __ptr[2];
            if (((local_68[0] ^ 0xffffffff) & 0x1fffff) != 0) {
              iVar8 = iVar8 + 1;
            }
            __ptr[2] = iVar8;
          }
          if (*(char *)((long)param_1 + 0x136) != '\0') {
            plVar13 = *(long **)(lVar17 + 0x10);
            for (plVar12 = *(long **)(lVar17 + 8); plVar12 != plVar13; plVar12 = plVar12 + 1) {
                    /* try { // try from 0091d61c to 0091d61f has its CatchHandler @ 0091d754 */
              FUN_00c382bc(param_1[0x45],*plVar12 + 0x68);
            }
          }
          uVar9 = param_1[6] + 1;
          if (uVar16 != uVar9) {
            FUN_0091fddc(param_1 + 4,(long)*(short *)(param_1[7] + uVar16 * 0x10));
            uVar11 = param_1[6];
            do {
              uVar16 = uVar16 + 1;
              if (uVar11 < uVar16) break;
            } while (*(short *)(param_1[10] + uVar16 * 2) < 0);
            uVar9 = uVar11 + 1;
            if (uVar9 < uVar16) {
              uVar16 = uVar11 + 1;
            }
          }
          __ptr[4] = __ptr[4] + 1;
        }
      }
      else {
                    /* try { // try from 0091d564 to 0091d57b has its CatchHandler @ 0091d750 */
        (**(code **)(*param_1 + 0x20))(local_68,param_1,lVar17,param_2,0);
        if ((~local_68[0] & 0x1fffff) == 0) {
          bVar4 = 1;
          __ptr[3] = __ptr[3] + 1;
          cVar10 = *(char *)(lVar17 + 0x20);
          goto LAB_0091d5a0;
        }
        *__ptr = *__ptr + 1;
        uVar9 = param_1[6] + 1;
        if (uVar16 != uVar9) {
          FUN_0091fddc(param_1 + 4,(long)*(short *)(param_1[7] + uVar16 * 0x10));
          uVar11 = param_1[6];
          do {
            uVar16 = uVar16 + 1;
            if (uVar11 < uVar16) break;
          } while (*(short *)(param_1[10] + uVar16 * 2) < 0);
          uVar9 = uVar11 + 1;
          if (uVar9 < uVar16) {
            uVar16 = uVar11 + 1;
          }
        }
      }
    } while (uVar16 != uVar9);
  }
LAB_0091d1cc:
  plVar12 = (long *)param_1[0xd];
  plVar13 = (long *)param_1[0xe];
  if (plVar12 != plVar13) {
    do {
      lVar17 = *plVar12;
      *(undefined1 *)(lVar17 + 0x20) = 1;
      local_68[0] = 0xffffffff;
      iVar6 = (int)((ulong)(*(long *)(lVar17 + 0x10) - *(long *)(lVar17 + 8)) >> 3);
      if (iVar6 < iVar5) {
        if ((0 < iVar6) && ((char)param_1[0x2d] != '\0')) {
                    /* try { // try from 0091d22c to 0091d243 has its CatchHandler @ 0091d740 */
          (**(code **)(*param_1 + 0x20))(local_70,param_1,lVar17,param_2,2);
          goto LAB_0091d268;
        }
LAB_0091d284:
        __ptr[3] = __ptr[3] + 1;
        if (*(char *)((long)param_1 + 0x136) != '\0') {
          plVar3 = *(long **)(lVar17 + 0x10);
          for (plVar2 = *(long **)(lVar17 + 8); plVar2 != plVar3; plVar2 = plVar2 + 1) {
                    /* try { // try from 0091d2b0 to 0091d2b3 has its CatchHandler @ 0091d758 */
            FUN_00c382bc(param_1[0x45],*plVar2 + 0x68);
          }
        }
      }
      else {
                    /* try { // try from 0091d250 to 0091d267 has its CatchHandler @ 0091d74c */
        (**(code **)(*param_1 + 0x20))(local_70,param_1,lVar17,param_2,0);
LAB_0091d268:
        local_68[0] = local_68[0] & 0x80000000 | local_70[0] & 0x7fffffff;
        if ((~local_68[0] & 0x1fffff) == 0) goto LAB_0091d284;
        lVar17 = param_1[1];
                    /* try { // try from 0091d2d4 to 0091d2df has its CatchHandler @ 0091d748 */
        iVar6 = (**(code **)(*(long *)(lVar17 + 0x5f0) + 0x30))(lVar17 + 0x5f0,local_68);
        uVar16 = (ulong)*(byte *)(*(long *)(lVar17 + 0x668) + (long)iVar6 * 0xb0 + 0xad);
        if (2 < uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0091d738 to 0091d73b has its CatchHandler @ 0091d744 */
          abort();
        }
        __ptr[uVar16] = __ptr[uVar16] + 1;
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar13);
    plVar13 = (long *)param_1[0xd];
    plVar12 = (long *)param_1[0xe];
    while (plVar12 != plVar13) {
      plVar12 = plVar12 + -1;
      __ptr_02 = (void *)*plVar12;
      *plVar12 = 0;
      if (__ptr_02 != (void *)0x0) {
        puVar14 = *(undefined8 **)((long)__ptr_02 + 8);
        if (puVar14 != (undefined8 *)0x0) {
          puVar15 = *(undefined8 **)((long)__ptr_02 + 0x10);
          __ptr_00 = puVar14;
          if (puVar15 != puVar14) {
            do {
              puVar15 = puVar15 + -1;
              __ptr_01 = (void *)*puVar15;
              *puVar15 = 0;
              if (__ptr_01 != (void *)0x0) {
                free(__ptr_01);
              }
            } while (puVar14 != puVar15);
            __ptr_00 = *(undefined8 **)((long)__ptr_02 + 8);
          }
          *(undefined8 **)((long)__ptr_02 + 0x10) = puVar14;
          free(__ptr_00);
        }
        free(__ptr_02);
      }
    }
  }
  param_1[0xe] = (long)plVar13;
  iVar6 = *__ptr;
  free(__ptr);
  return iVar6;
}


// ==== 0091d76c  FUN_0091d76c  size=1972

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091d76c(long *param_1,long *param_2,undefined8 param_3,long param_4,ulong param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  code *pcVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_2c0;
  long lStack_2b8;
  long lStack_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long lStack_290;
  long lStack_288;
  long local_280;
  long lStack_278;
  long lStack_270;
  long lStack_268;
  long local_260;
  long local_258;
  long local_250;
  undefined1 local_248 [16];
  undefined4 local_234;
  undefined1 auStack_230 [16];
  long local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  long *local_200;
  undefined4 local_1f8;
  undefined8 *local_1d8;
  undefined8 uStack_1d0;
  long local_1c0;
  undefined8 uStack_1b8;
  long alStack_1b0 [4];
  long *local_190;
  long local_180;
  long local_178;
  long alStack_170 [31];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[0x48] == '\0') {
    uVar5 = *(undefined4 *)(param_4 + 0x20);
    *(undefined1 *)(param_2 + 0x48) = 1;
  }
  else {
    uVar5 = *(undefined4 *)(param_4 + 0x20);
  }
  *(undefined4 *)((long)param_2 + 0x244) = uVar5;
  if (((DAT_019be918 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019be918), iVar4 != 0)) {
                    /* try { // try from 0091dec4 to 0091dedb has its CatchHandler @ 0091df20 */
    uVar9 = FUN_015967c8();
    DAT_019be910 = (long *)FUN_01596830(uVar9,0x1f,"MapBuilderBase: recordMeasures",1);
    FUN_01921464(&DAT_019be918);
  }
  (**(code **)(*DAT_019be910 + 0x10))();
  *param_1 = -1;
  if ((param_5 & 1) != 0) {
    if ((int)param_2[0x31] != -1) {
      lVar14 = param_2[1];
      uVar6 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,param_2 + 0x31);
      uVar3 = (uint)uVar6;
      if ((((((int)uVar3 < 0) || (*(uint *)(lVar14 + 0x21c) <= uVar3)) ||
           ((*(ulong *)(*(long *)(lVar14 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
            == 0)) ||
          (*(int *)(*(long *)(lVar14 + 0x220) + (long)(int)param_2[0x31] * 4) !=
           *(int *)((long)param_2 + 0x18c))) &&
         (param_2[0x31] = -1, 2 < (*(uint *)(PTR_PTR_0199abc8 + 0x10) & 0xf))) {
        FUN_0069c7cc(PTR_PTR_0199abc8,3,"Last keyRig with frame ID {} has been offloaded",0x2f,
                     param_2[0x38]);
      }
    }
    FUN_0091dfd4(&local_180,param_2,param_3);
    if ((char)local_180 == '\0') {
                    /* try { // try from 0091def4 to 0091df03 has its CatchHandler @ 0091df84 */
      FUN_0191138c(&local_200,"Attempted to access the value of an uninitialized optional object.");
      local_200 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0091df14 to 0091df1b has its CatchHandler @ 0091df38 */
      FUN_006be334(&local_200);
      goto LAB_0091df1c;
    }
                    /* try { // try from 0091d8c0 to 0091d8cf has its CatchHandler @ 0091df84 */
    FUN_0091b11c(&local_220,param_2,param_4,alStack_170);
    plVar8 = param_2 + 0x42;
    *param_1 = local_220;
    lVar12 = param_2[0x42];
    lVar14 = *(long *)(param_4 + 0xa0);
    if (lVar12 == param_2[0x43]) {
                    /* try { // try from 0091d994 to 0091d99b has its CatchHandler @ 0091df34 */
      FUN_008fb674(plVar8,(*(long *)(param_4 + 0xa8) - lVar14 >> 4) * 0x2e8ba2e8ba2e8ba3);
      lVar12 = *(long *)(param_4 + 0xa8);
      for (lVar14 = *(long *)(param_4 + 0xa0); lVar14 != lVar12; lVar14 = lVar14 + 0xb0) {
                    /* try { // try from 0091db08 to 0091db17 has its CatchHandler @ 0091dfac */
        FUN_0091bd2c(&local_200,lVar14,0);
        plVar7 = local_200;
        plVar10 = (long *)param_2[0x43];
        if (plVar10 < (long *)param_2[0x44]) {
          local_200 = (long *)0x0;
          *plVar10 = (long)plVar7;
          param_2[0x43] = (long)(plVar10 + 1);
        }
        else {
                    /* try { // try from 0091db3c to 0091db47 has its CatchHandler @ 0091df88 */
          FUN_006c2ae8(plVar8,&local_200);
        }
        plVar7 = local_200;
        local_200 = (long *)0x0;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))();
        }
      }
    }
    else if (*(long *)(param_4 + 0xa8) != lVar14) {
      uVar6 = 0;
      lVar15 = 0x90;
      while( true ) {
        plVar7 = *(long **)(lVar12 + uVar6 * 8);
        local_1c0 = 0;
        uStack_1b8 = 0;
        local_1d8 = (undefined8 *)(lVar14 + lVar15) + -0x10;
        uStack_1d0 = *(undefined8 *)(lVar14 + lVar15);
                    /* try { // try from 0091d938 to 0091d93f has its CatchHandler @ 0091dfb0 */
        (**(code **)(*plVar7 + 0x50))(plVar7,&local_1d8);
        if (local_1c0 != 0) {
          free(*(void **)(local_1c0 + -8));
        }
        lVar14 = *(long *)(param_4 + 0xa0);
        uVar6 = uVar6 + 1;
        uVar13 = (*(long *)(param_4 + 0xa8) - lVar14 >> 4) * 0x2e8ba2e8ba2e8ba3;
        if (uVar13 < uVar6 || uVar13 - uVar6 == 0) break;
        lVar12 = *plVar8;
        lVar15 = lVar15 + 0xb0;
      }
    }
  }
  auVar2._8_8_ = local_248._8_8_;
  auVar2._0_8_ = local_248._0_8_;
  lVar14 = *(long *)(param_4 + 0x58);
  lVar12 = *(long *)(param_4 + 0x60) - lVar14;
  local_180 = lVar12 >> 3;
  if ((lVar12 == -8) || ((local_178 = lVar14, lVar14 == 0 && (local_248 = auVar2, lVar12 != 0)))) {
LAB_0091deb0:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  (**(code **)(*param_2 + 0x18))(param_2,&local_180);
  if ((int)*param_1 != -1) {
    if ((char)param_2[0x26] != '\0') {
      lVar14 = param_2[1];
      uVar6 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,param_2 + 0x31);
      uVar3 = (uint)uVar6;
      if ((((int)uVar3 < 0) || (*(uint *)(lVar14 + 0x21c) <= uVar3)) ||
         (((*(ulong *)(*(long *)(lVar14 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
           == 0 || (*(int *)(*(long *)(lVar14 + 0x220) + (long)(int)param_2[0x31] * 4) !=
                    *(int *)((long)param_2 + 0x18c))))) {
        if ((PTR_PTR_0199abc8[0x10] & 0xe) != 0) {
          FUN_006a044c(PTR_PTR_0199abc8,2,
                       "Cannot run Cklam due to last KR invalid. last frameID {},  this frameID {}",
                       0x4a,param_2[0x38],*(undefined4 *)(param_4 + 0x20));
        }
      }
      else {
        local_210 = 0;
        local_208 = 0;
        local_234 = 0x3dcccccd;
        uStack_218 = _UNK_00415c78;
        local_220 = _DAT_00415c70;
        FUN_0093cd24(param_4 + 0x170,param_4 + 0x100,param_2 + 0x32,&local_180,&local_200,&local_220
                     ,auStack_230,&local_234);
        lVar14 = param_2[1];
        local_250 = *param_1;
        local_248 = FUN_00cb7fb8(lVar14,&local_250);
        iVar4 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,param_2 + 0x31);
        uVar5 = FUN_0091fea0(lVar14 + 0x478,local_248,&local_220,param_1,auStack_230,&local_180,
                             &local_200,&local_234);
        *(undefined4 *)(*(long *)(lVar14 + 0x290) + (long)iVar4 * 0x150 + 0x11c) = uVar5;
      }
    }
    lVar14 = *(long *)(param_4 + 0x40);
    lVar12 = *(long *)(param_4 + 0x48) - lVar14;
    if ((lVar12 == -0x40) || ((lVar14 == 0 && (lVar12 != 0)))) goto LAB_0091deb0;
    FUN_0091e1ac(param_2,lVar12 >> 6,lVar14,param_1);
    FUN_00b90880(param_2[1],param_2[2]);
    plVar8 = (long *)param_2[0x40];
    lVar14 = param_2[1];
    if (plVar8 == (long *)0x0) {
      local_190 = (long *)0x0;
    }
    else if (param_2 + 0x3c == plVar8) {
      local_190 = alStack_1b0;
      (**(code **)(*plVar8 + 0x18))(plVar8,alStack_1b0);
    }
    else {
      local_190 = (long *)(**(code **)(*plVar8 + 0x10))();
    }
    local_258 = param_2[0x31];
    lStack_278 = param_2[0x2b];
    local_280 = param_2[0x2a];
    lStack_268 = param_2[0x2d];
    lStack_270 = param_2[0x2c];
    local_260 = param_2[0x2e];
    lStack_288 = param_2[0x29];
    lStack_290 = param_2[0x28];
    lStack_2a8 = param_2[0x25];
    lStack_2b0 = param_2[0x24];
    lStack_298 = param_2[0x27];
    local_2a0 = param_2[0x26];
    lStack_2b8 = param_2[0x23];
    local_2c0 = param_2[0x22];
                    /* try { // try from 0091dc54 to 0091dc6f has its CatchHandler @ 0091df4c */
    FUN_0093a0bc(param_1,lVar14,alStack_1b0,&local_258,*(undefined8 *)param_2[2],
                 ((undefined8 *)param_2[2])[1],&local_2c0,param_2[0x38]);
    if (alStack_1b0 == local_190) {
      pcVar11 = *(code **)(*local_190 + 0x20);
LAB_0091dc94:
      (*pcVar11)();
    }
    else if (local_190 != (long *)0x0) {
      pcVar11 = *(code **)(*local_190 + 0x28);
      goto LAB_0091dc94;
    }
    FUN_00b90514(param_2[1],param_1,param_2[2]);
    alStack_170[0] = *(long *)(param_4 + 0x178);
    local_178 = *(long *)(param_4 + 0x170);
    lVar15 = param_2[0x37];
    local_1f8 = *(undefined4 *)(param_4 + 0x188);
    local_200 = *(long **)(param_4 + 0x180);
    lVar16 = *param_1;
    lVar14 = *(long *)(lVar15 + 8);
    lVar12 = *(long *)(lVar15 + 0x10) - lVar14;
    uVar6 = 0;
    if (lVar12 != 0) {
      uVar6 = (lVar12 >> 3) * 0x55 - 1;
    }
    uVar13 = *(long *)(lVar15 + 0x28) + *(long *)(lVar15 + 0x20);
    if (uVar6 == uVar13) {
      FUN_0091fff8(lVar15);
      lVar14 = *(long *)(lVar15 + 8);
      uVar13 = *(long *)(lVar15 + 0x20) + *(long *)(lVar15 + 0x28);
    }
    plVar8 = (long *)(*(long *)(lVar14 + (uVar13 / 0x55) * 8) + (uVar13 % 0x55) * 0x30);
    *plVar8 = lVar16;
    plVar8[3] = alStack_170[0];
    plVar8[2] = local_178;
    *(undefined4 *)(plVar8 + 5) = local_1f8;
    plVar8[4] = (long)local_200;
    *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + 1;
    while( true ) {
      lVar14 = param_2[0x37];
      if (*(ulong *)(lVar14 + 0x28) <= (ulong)(long)*(int *)((long)param_2 + 0x154)) break;
      uVar6 = *(long *)(lVar14 + 0x20) + 1;
      *(ulong *)(lVar14 + 0x20) = uVar6;
      *(ulong *)(lVar14 + 0x28) = *(ulong *)(lVar14 + 0x28) - 1;
      if (0xa9 < uVar6) {
        free((void *)**(undefined8 **)(lVar14 + 8));
        *(long *)(lVar14 + 8) = *(long *)(lVar14 + 8) + 8;
        *(long *)(lVar14 + 0x20) = *(long *)(lVar14 + 0x20) + -0x55;
      }
    }
    lVar14 = param_2[1];
    param_2[0x31] = *param_1;
    iVar4 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,param_1);
    lVar12 = param_2[1];
    param_2[0x38] = *(long *)(*(long *)(lVar14 + 0x290) + (long)iVar4 * 0x150 + 0x120);
    iVar4 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x30))(lVar12 + 0x1e0,param_1);
    plVar8 = (long *)(*(long *)(lVar12 + 0x290) + (long)iVar4 * 0x150);
    lVar14 = *plVar8;
    param_2[0x4a] = plVar8[1];
    param_2[0x49] = lVar14;
    lVar14 = *(long *)(param_4 + 0x170);
    param_2[0x33] = *(long *)(param_4 + 0x178);
    param_2[0x32] = lVar14;
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)((long)param_2 + 0x1a4) = *(undefined4 *)(param_4 + 0x184);
    *(undefined4 *)(param_2 + 0x35) = *(undefined4 *)(param_4 + 0x188);
    lVar14 = *(long *)(param_4 + 0x28);
    *(undefined1 *)(param_2 + 0x4b) = 1;
    param_2[0x4c] = (long)((double)lVar14 / 1000000000.0);
    param_2[0x36] = param_2[0x36] + 1;
  }
  (**(code **)(*DAT_019be910 + 0x18))();
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
LAB_0091df1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091dfd4  FUN_0091dfd4  size=472

void FUN_0091dfd4(undefined1 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  char local_60 [24];
  float local_48;
  float fStack_44;
  float local_40;
  undefined8 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00b8af48(local_60,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x1b8),param_3);
  if (local_60[0] == '\0') {
    fVar20 = *(float *)(param_3 + 0x50);
    fVar13 = -(float)*(undefined8 *)(param_3 + 0x40);
    fVar14 = -(float)((ulong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
    local_48 = -*(float *)(param_3 + 0x48);
    fStack_44 = *(float *)(param_3 + 0x4c);
    fVar10 = fVar13 * fVar13;
    fVar11 = fVar14 * fVar14;
    auVar15._4_4_ = fVar11;
    auVar15._0_4_ = fVar10;
    auVar15._8_4_ = local_48 * local_48;
    auVar15._12_4_ = fStack_44 * fStack_44;
    auVar16._4_4_ = fVar11;
    auVar16._0_4_ = fVar10;
    auVar16._8_4_ = local_48 * local_48;
    auVar16._12_4_ = fStack_44 * fStack_44;
    auVar15 = NEON_ext(auVar15,auVar16,8,1);
    fVar10 = SQRT(fVar10 + fVar11 + auVar15._0_4_ + auVar15._4_4_);
    fVar13 = fVar13 / fVar10;
    fVar14 = fVar14 / fVar10;
    local_48 = local_48 / fVar10;
    fStack_44 = fStack_44 / fVar10;
    auVar8._4_4_ = fVar14;
    auVar8._0_4_ = fVar13;
    auVar8._8_4_ = local_48;
    auVar8._12_4_ = fStack_44;
    auVar9._4_4_ = fVar14;
    auVar9._0_4_ = fVar13;
    auVar9._8_4_ = local_48;
    auVar9._12_4_ = fStack_44;
    auVar15 = NEON_ext(auVar8,auVar9,8,1);
    fVar12 = (float)((ulong)*(undefined8 *)(param_3 + 0x54) >> 0x20);
    fVar10 = (float)*(undefined8 *)(param_3 + 0x54);
    fVar17 = fVar20 * fVar14 - fVar10 * fVar13;
    fVar18 = fVar12 * fVar13 - fVar20 * local_48;
    fVar11 = fVar10 * auVar15._0_4_ - fVar12 * fVar14;
    fVar17 = fVar17 + fVar17;
    fVar11 = fVar11 + fVar11;
    fVar18 = fVar18 + fVar18;
    dVar19 = (double)CONCAT44(fVar13 * fVar18,auVar15._0_4_ * fVar11) -
             (double)CONCAT44(fVar14 * fVar11,fVar13 * fVar17);
    local_40 = (fStack_44 * fVar11 - fVar20) + (fVar17 * fVar14 - local_48 * fVar18);
    local_3c = CONCAT44((float)((ulong)dVar19 >> 0x20) + -fVar12 + fVar17 * fStack_44,
                        SUB84(dVar19,0) + -fVar10 + fVar18 * fStack_44);
  }
  else {
    fVar13 = (float)local_60._16_8_;
    fVar14 = SUB84(local_60._16_8_,4);
  }
  fVar13 = -fVar13;
  fVar14 = -fVar14;
  local_48 = -local_48;
  fVar10 = fVar13 * fVar13;
  fVar11 = fVar14 * fVar14;
  auVar2._4_4_ = fVar11;
  auVar2._0_4_ = fVar10;
  auVar2._8_4_ = local_48 * local_48;
  auVar2._12_4_ = fStack_44 * fStack_44;
  auVar3._4_4_ = fVar11;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = local_48 * local_48;
  auVar3._12_4_ = fStack_44 * fStack_44;
  auVar15 = NEON_ext(auVar2,auVar3,8,1);
  fVar10 = SQRT(fVar10 + fVar11 + auVar15._0_4_ + auVar15._4_4_);
  fVar13 = fVar13 / fVar10;
  fVar14 = fVar14 / fVar10;
  local_48 = local_48 / fVar10;
  fStack_44 = fStack_44 / fVar10;
  auVar4._4_4_ = fVar14;
  auVar4._0_4_ = fVar13;
  auVar4._8_4_ = local_48;
  auVar4._12_4_ = fStack_44;
  auVar5._4_4_ = fVar14;
  auVar5._0_4_ = fVar13;
  auVar5._8_4_ = local_48;
  auVar5._12_4_ = fStack_44;
  auVar15 = NEON_ext(auVar4,auVar5,8,1);
  fVar12 = (float)((ulong)local_3c >> 0x20);
  auVar6._4_4_ = fVar14;
  auVar6._0_4_ = fVar13;
  auVar6._8_4_ = local_48;
  auVar6._12_4_ = fStack_44;
  auVar7._4_4_ = fVar14;
  auVar7._0_4_ = fVar13;
  auVar7._8_4_ = local_48;
  auVar7._12_4_ = fStack_44;
  auVar16 = NEON_ext(auVar6,auVar7,4,1);
  fVar10 = (float)local_3c;
  dVar19 = (double)CONCAT44(fVar12 * fVar13,fVar10 * auVar15._0_4_) -
           (double)CONCAT44(local_40 * auVar16._4_4_,fVar12 * auVar16._0_4_);
  fVar11 = local_40 * fVar14 - fVar10 * fVar13;
  fVar11 = fVar11 + fVar11;
  fVar18 = SUB84(dVar19,0);
  fVar20 = (float)((ulong)dVar19 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar20 = fVar20 + fVar20;
  dVar19 = (double)CONCAT44(fVar13 * fVar20,auVar15._0_4_ * fVar18) -
           (double)CONCAT44(fVar14 * fVar18,fVar13 * fVar11);
  *(ulong *)(param_1 + 0x18) = CONCAT44(fStack_44,local_48);
  *(ulong *)(param_1 + 0x10) = CONCAT44(fVar14,fVar13);
  *param_1 = 1;
  *(float *)(param_1 + 0x20) =
       (fStack_44 * fVar18 - local_40) + (fVar11 * fVar14 - local_48 * fVar20);
  *(ulong *)(param_1 + 0x24) =
       CONCAT44((float)((ulong)dVar19 >> 0x20) + -fVar12 + fVar11 * fStack_44,
                SUB84(dVar19,0) + -fVar10 + fVar20 * fStack_44);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0091e1ac  FUN_0091e1ac  size=1456

/* WARNING: Removing unreachable block (ram,0x0091e358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0091e1ac(long param_1,long param_2,long param_3,undefined8 param_4)

{
  short *psVar1;
  undefined8 *puVar2;
  short sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 *local_150 [2];
  undefined8 local_140;
  undefined8 *local_130;
  undefined8 local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined4 local_f8 [2];
  float *local_f0 [2];
  undefined8 local_e0;
  undefined8 *local_d0 [2];
  short *local_c0 [3];
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  uint local_88 [2];
  
  uVar5 = _UNK_00412ae8;
  uVar4 = _DAT_00412ae0;
  if ((*(char *)(param_1 + 0x136) != '\0') && (*(long *)(param_1 + 0x228) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(immPatchStorage_) != nullptr","immPatchStorage_ must be instantiated first",
                 0x2b);
  }
  if (param_2 != 0) {
    lVar14 = 0;
    do {
      psVar1 = (short *)(param_3 + lVar14);
      local_88[0] = 0xffffffff;
      if (*(short *)(*(long *)(param_1 + 0xb0) + (long)*psVar1 * 2) == psVar1[1]) {
        local_110 = (void *)(CONCAT44(local_110._4_4_,
                                      *(undefined4 *)
                                       (*(long *)(param_1 + 0x98) + (long)*psVar1 * 8 + 4)) &
                            0xffffffff7fffffff);
        lVar12 = *(long *)(param_1 + 8);
        uVar9 = (**(code **)(*(long *)(lVar12 + 0x5f0) + 0x30))(lVar12 + 0x5f0,&local_110);
        uVar6 = (uint)uVar9;
        if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(lVar12 + 0x62c))) &&
            ((*(ulong *)(*(long *)(lVar12 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
             != 0)) &&
           (*(uint *)(*(long *)(lVar12 + 0x630) + ((ulong)local_110 & 0x1fffff) * 4) ==
            ((uint)(float)local_110 >> 0x15 & 0x3ff))) {
          local_88[0] = local_88[0] & 0x80000000 | (uint)(float)local_110 & 0x7fffffff;
          goto LAB_0091e2c8;
        }
      }
      else {
LAB_0091e2c8:
        local_c0[0] = psVar1 + 6;
        uVar25 = *(undefined4 *)local_c0[0];
        uVar26 = *(undefined4 *)(psVar1 + 8);
        plVar10 = *(long **)(*(long *)(param_1 + 0x210) + (ulong)*(byte *)(psVar1 + 4) * 8);
        local_e0 = 2;
        local_f0[0] = &local_a0;
        local_d0[0] = &local_a8;
        uVar9 = (**(code **)(*plVar10 + 0x110))(plVar10,local_c0,local_d0,local_f0);
        if ((uVar9 & 1) == 0) {
          if ((PTR_PTR_0199abc8[0x10] & 0xf) != 0) {
            local_110 = *(void **)((undefined4 *)(param_3 + lVar14) + 3);
            FUN_009201f4(PTR_PTR_0199abc8,1,"Track id {}, measurement: {} outside of image",0x2d,
                         *(undefined4 *)(param_3 + lVar14),&local_110);
          }
        }
        else {
          if ((local_88[0] & 0x1fffff) == 0x1fffff) {
            if (*(short *)(*(long *)(param_1 + 0x50) + (long)*psVar1 * 2) == psVar1[1]) {
              lVar12 = *(long *)(*(long *)(param_1 + 0x38) + (long)*psVar1 * 0x10 + 8);
              if (lVar12 == 0) goto LAB_0091e224;
              goto LAB_0091e3a8;
            }
            lVar12 = FUN_0091befc(param_1,psVar1);
            *(undefined1 *)(lVar12 + 0x21) = *(undefined1 *)(param_3 + lVar14 + 9);
            if (*(int *)(param_1 + 0x170) == 0) goto LAB_0091e5d4;
LAB_0091e3b0:
            lVar13 = *(long *)(param_1 + 8);
            iVar7 = (**(code **)(*(long *)(lVar13 + 0x1e0) + 0x30))(lVar13 + 0x1e0,param_4);
            local_f8[0] = *(undefined4 *)
                           (*(long *)(lVar13 + 0x290) + (long)iVar7 * 0x150 +
                            (ulong)*(byte *)(psVar1 + 4) * 4 + 0x80);
            lVar13 = *(long *)(param_1 + 8);
            iVar7 = (**(code **)(*(long *)(lVar13 + 0x7c0) + 0x30))(lVar13 + 0x7c0,local_f8);
            plVar10 = *(long **)(*(long *)(lVar13 + 0x800) + (long)iVar7 * 0x30 + 0x20);
            local_11c = 0x3f800000;
            local_124 = local_a8;
            local_178[0] = 0;
            local_150[0] = &local_110;
            local_140 = 2;
            uStack_160 = uVar5;
            local_168 = uVar4;
            local_130 = &local_124;
            (**(code **)(*plVar10 + 0xe8))(&local_118,plVar10,&local_130,local_150,local_178);
            fVar24 = (float)local_110 + local_a0 * local_108 * fStack_9c;
            fVar15 = local_a0 + local_110._4_4_ * fStack_9c * fStack_104;
            fVar18 = (float)local_110 + fStack_98 * local_108 * fStack_94;
            fVar22 = local_110._4_4_ + fStack_98 * fStack_104 * fStack_94;
            fVar23 = 1.0 / (fVar24 * fVar22 - fVar15 * fVar18);
            fVar22 = fVar22 * fVar23;
            fVar16 = fVar23 * -fVar15;
            fVar15 = fVar23 * -fVar18;
            fVar24 = fVar24 * fVar23;
            uVar25 = local_118;
            uVar26 = uStack_114;
          }
          else {
            lVar12 = 0;
LAB_0091e3a8:
            if (*(int *)(param_1 + 0x170) != 0) goto LAB_0091e3b0;
LAB_0091e5d4:
            fVar15 = 0.0;
            fVar16 = 0.0;
            fVar22 = 1.0;
            fVar24 = 1.0;
          }
          if ((~local_88[0] & 0x1fffff) == 0) {
            sVar3 = psVar1[4];
            lVar13 = param_3 + lVar14;
            pvVar11 = (void *)FUN_0068b3fc(0x70);
                    /* try { // try from 0091e4ec to 0091e4fb has its CatchHandler @ 0091e770 */
            FUN_00c38134(pvVar11,lVar12,param_4,(char)sVar3,*(undefined1 *)(lVar13 + 9));
            uVar20 = *(undefined8 *)(lVar13 + 0x20);
            uVar17 = *(undefined8 *)(lVar13 + 0x28);
            *(undefined4 *)((long)pvVar11 + 0x30) = uVar25;
            *(undefined4 *)((long)pvVar11 + 0x34) = uVar26;
            fVar18 = (float)uVar17;
            fVar23 = (float)((ulong)uVar17 >> 0x20);
            fVar19 = (float)uVar20;
            fVar21 = (float)((ulong)uVar20 >> 0x20);
            *(ulong *)((long)pvVar11 + 0x28) =
                 CONCAT44(fVar23 * fVar24 + fVar21 * fVar15,fVar18 * fVar24 + fVar19 * fVar15);
            *(ulong *)((long)pvVar11 + 0x20) =
                 CONCAT44(fVar23 * fVar16 + fVar21 * fVar22,fVar18 * fVar16 + fVar19 * fVar22);
            *(undefined4 *)((long)pvVar11 + 0x38) = *(undefined4 *)(psVar1 + 6);
            uVar25 = *(undefined4 *)(psVar1 + 8);
            *(ulong *)((long)pvVar11 + 0x48) = CONCAT44(fStack_94,fStack_98);
            *(ulong *)((long)pvVar11 + 0x40) = CONCAT44(fStack_9c,local_a0);
            *(undefined4 *)((long)pvVar11 + 0x3c) = uVar25;
            *(undefined4 *)((long)pvVar11 + 0x50) = *(undefined4 *)(lVar13 + 0x30);
            *(undefined4 *)((long)pvVar11 + 0x54) = *(undefined4 *)(lVar13 + 0x14);
            *(undefined4 *)((long)pvVar11 + 0x58) = *(undefined4 *)(lVar13 + 0x18);
            *(undefined4 *)((long)pvVar11 + 0x5c) = *(undefined4 *)(lVar13 + 0x1c);
            *(ulong *)((long)pvVar11 + 0x60) = (ulong)*(uint *)(lVar13 + 4);
            *(int *)((long)pvVar11 + 0x14) =
                 (int)((ulong)(*(long *)(lVar12 + 0x10) - *(long *)(lVar12 + 8)) >> 3);
            plVar10 = *(long **)(lVar12 + 0x10);
            if (plVar10 < *(long **)(lVar12 + 0x18)) {
              local_110 = (void *)0x0;
              *plVar10 = (long)pvVar11;
              *(long **)(lVar12 + 0x10) = plVar10 + 1;
            }
            else {
                    /* try { // try from 0091e6f4 to 0091e6fb has its CatchHandler @ 0091e75c */
              local_110 = pvVar11;
              FUN_009212bc((long *)(lVar12 + 8),&local_110);
            }
            pvVar11 = local_110;
            local_110 = (void *)0x0;
            if (pvVar11 != (void *)0x0) {
              free(pvVar11);
            }
          }
          else {
            uVar8 = FUN_00b88dec(*(undefined8 *)(param_1 + 8),local_88,param_4,(char)psVar1[4],
                                 *(undefined1 *)(param_3 + lVar14 + 9));
            local_110 = (void *)CONCAT44(local_110._4_4_,uVar8);
            lVar12 = *(long *)(param_1 + 8);
            uVar9 = (**(code **)(*(long *)(lVar12 + 0x6f0) + 0x30))(lVar12 + 0x6f0,&local_110);
            uVar6 = (uint)uVar9;
            if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(lVar12 + 0x72c))) &&
               ((*(ulong *)(*(long *)(lVar12 + 0x710) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) &
                1) != 0)) {
              FUN_00cb8804(*(undefined8 *)(param_1 + 8),&local_110);
              lVar13 = *(long *)(param_1 + 8);
              uVar9 = (**(code **)(*(long *)(lVar13 + 0x6f0) + 0x30))(lVar13 + 0x6f0,&local_110);
              uVar20 = *(undefined8 *)(param_3 + lVar14 + 0x20);
              uVar17 = *(undefined8 *)(param_3 + lVar14 + 0x28);
              uVar9 = -(uVar9 >> 0x1f & 1) & 0xffffffc000000000 | (uVar9 & 0xffffffff) << 6;
              fVar18 = (float)uVar17;
              fVar23 = (float)((ulong)uVar17 >> 0x20);
              fVar19 = (float)uVar20;
              fVar21 = (float)((ulong)uVar20 >> 0x20);
              puVar2 = (undefined8 *)(*(long *)(lVar13 + 0x790) + uVar9);
              puVar2[1] = CONCAT44(fVar23 * fVar24 + fVar21 * fVar15,
                                   fVar18 * fVar24 + fVar19 * fVar15);
              *puVar2 = CONCAT44(fVar23 * fVar16 + fVar21 * fVar22,fVar18 * fVar16 + fVar19 * fVar22
                                );
              lVar12 = *(long *)(lVar13 + 0x790) + uVar9;
              *(undefined4 *)(lVar12 + 0x10) = uVar25;
              *(undefined4 *)(lVar12 + 0x14) = uVar26;
              lVar12 = *(long *)(lVar13 + 0x790) + uVar9;
              *(undefined4 *)(lVar12 + 0x18) = *(undefined4 *)(psVar1 + 6);
              *(undefined4 *)(lVar12 + 0x1c) = *(undefined4 *)(psVar1 + 8);
              lVar12 = *(long *)(lVar13 + 0x790) + uVar9;
              *(ulong *)(lVar12 + 0x28) = CONCAT44(fStack_94,fStack_98);
              *(ulong *)(lVar12 + 0x20) = CONCAT44(fStack_9c,local_a0);
            }
          }
        }
      }
LAB_0091e224:
      lVar14 = lVar14 + 0x40;
    } while (param_2 * 0x40 - lVar14 != 0);
  }
  return;
}


// ==== 0091e784  FUN_0091e784  size=352

undefined4 FUN_0091e784(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  if (((DAT_019be928 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019be928), iVar3 != 0)) {
                    /* try { // try from 0091e8b4 to 0091e8cb has its CatchHandler @ 0091e8e4 */
    uVar5 = FUN_015967c8();
    DAT_019be920 = (long *)FUN_01596830(uVar5,0x21,"MapBuilderBase: moveImmature Map",1);
    FUN_01921464(&DAT_019be928);
  }
  (**(code **)(*DAT_019be920 + 0x10))();
  if (*(int *)(param_1 + 0x188) != -1) {
    lVar6 = *(long *)(param_1 + 8);
    uVar4 = (**(code **)(*(long *)(lVar6 + 0x1e0) + 0x30))
                      (lVar6 + 0x1e0,(undefined8 *)(param_1 + 0x188));
    uVar1 = (uint)uVar4;
    if (((((int)uVar1 < 0) || (*(uint *)(lVar6 + 0x21c) <= uVar1)) ||
        ((*(ulong *)(*(long *)(lVar6 + 0x200) + (ulong)(uVar1 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0
        )) || (*(int *)(*(long *)(lVar6 + 0x220) + (long)*(int *)(param_1 + 0x188) * 4) !=
               *(int *)(param_1 + 0x18c))) {
      *(undefined8 *)(param_1 + 0x188) = 0xffffffffffffffff;
    }
  }
  FUN_0093e044(*(undefined8 *)(param_1 + 8),param_1 + 0x20,param_1 + 0x68,param_1 + 0x228,0);
  uVar2 = FUN_0091d0a4(param_1,param_2);
  FUN_0093e044(*(undefined8 *)(param_1 + 8),param_1 + 0x20,param_1 + 0x68,param_1 + 0x228,1);
  (**(code **)(*DAT_019be920 + 0x18))();
  return uVar2;
}


// ==== 0091e8fc  FUN_0091e8fc  size=152

void FUN_0091e8fc(long param_1,long param_2,long param_3)

{
  short *psVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  
  if (param_2 != 0) {
    lVar3 = 0;
    do {
      psVar1 = (short *)(param_3 + lVar3 * 4);
      lVar4 = (long)*psVar1;
      sVar2 = psVar1[1];
      if (*(short *)(*(long *)(param_1 + 0x50) + lVar4 * 2) == sVar2) {
        *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x38) + lVar4 * 0x10 + 8) + 0x20) = 1;
      }
      else if ((*(short *)(*(long *)(param_1 + 0xb0) + lVar4 * 2) == sVar2) && (-1 < sVar2)) {
        *(undefined2 *)(*(long *)(param_1 + 0xb0) + lVar4 * 2) = 0xffff;
        lVar4 = *(long *)(param_1 + 0x90);
        *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + -1;
        if (lVar4 != 0) {
          do {
            if (-1 < *(short *)(*(long *)(param_1 + 0xb0) + lVar4 * 2)) break;
            lVar4 = lVar4 + -1;
            *(long *)(param_1 + 0x90) = lVar4;
          } while (lVar4 != 0);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != param_2);
  }
  return;
}


// ==== 0091e994  FUN_0091e994  size=1596

void FUN_0091e994(long *param_1,long param_2,short *param_3,ulong *param_4)

{
  long lVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  uint *puVar9;
  short *psVar10;
  long lVar11;
  undefined8 *puVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  short *psVar19;
  double dVar20;
  uint *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined7 uStack_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_188 = (**(code **)(*param_1 + 0x30))();
  if (param_2 != 0) {
    psVar19 = param_3 + param_2 * 0x18;
    puVar17 = (undefined8 *)((ulong)&local_140 | 1);
    do {
      lVar8 = (long)*param_3;
      if (*(short *)(param_1[10] + lVar8 * 2) == param_3[1]) {
        uStack_78 = *(undefined8 *)(param_3 + 0x10);
        uStack_80 = *(undefined8 *)(param_3 + 0xc);
        uStack_88 = *(undefined8 *)(param_3 + 8);
        local_90 = *(undefined8 *)(param_3 + 4);
        sVar2 = param_3[0x14];
        local_b0 = *(undefined4 *)((long)param_3 + 0x29);
        uStack_ac._0_3_ = (undefined3)((uint)*(undefined4 *)(param_3 + 0x16) >> 8);
        if ((char)sVar2 != '\0') {
          local_180 = CONCAT44(uStack_ac,local_b0);
          *(ulong *)((long)puVar17 + 0x1f) = CONCAT71(uStack_b8,uStack_b9);
          puVar17[1] = uStack_d0;
          *puVar17 = CONCAT44(uStack_d4,local_d8);
          puVar17[3] = CONCAT17(uStack_b9,uStack_c0);
          puVar17[2] = local_c8;
          lVar8 = param_1[7] + (long)*param_3 * 0x10;
          lVar14 = *(long *)(lVar8 + 8);
          *(undefined2 *)(lVar14 + 0x28) = 1;
          *(undefined4 *)(lVar14 + 0x2c) = 0x28;
          *(char *)(lVar14 + 0x50) = (char)sVar2;
          *(undefined8 *)(lVar14 + 0x38) = uStack_88;
          *(undefined8 *)(lVar14 + 0x30) = local_90;
          *(undefined8 *)(lVar14 + 0x48) = uStack_78;
          *(undefined8 *)(lVar14 + 0x40) = uStack_80;
          *(undefined8 *)(lVar14 + 0x68) = uStack_99;
          *(ulong *)(lVar14 + 0x60) = CONCAT71(uStack_a0,uStack_a1);
          *(ulong *)(lVar14 + 0x59) = CONCAT17(uStack_a1,uStack_a8);
          *(undefined8 *)(lVar14 + 0x51) = local_180;
          *(undefined8 *)(lVar14 + 0x90) = local_120;
          *(undefined8 *)(lVar14 + 0x78) = uStack_138;
          *(undefined8 *)(lVar14 + 0x70) = local_140;
          *(undefined8 *)(lVar14 + 0x88) = uStack_128;
          *(undefined8 *)(lVar14 + 0x80) = uStack_130;
          lVar8 = *(long *)(lVar8 + 8);
          *(short *)(lVar8 + 0x28) = (short)local_188;
          *(undefined4 *)(lVar8 + 0x2c) = local_188._4_4_;
          local_160 = local_90;
          uStack_158 = uStack_88;
          uStack_150 = uStack_80;
          uStack_148 = uStack_78;
        }
      }
      else if (*(short *)(param_1[0x16] + lVar8 * 2) == param_3[1]) {
        lVar14 = param_1[1];
        puVar18 = (uint *)(param_1[0x13] + lVar8 * 8 + 4);
        uVar6 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x30))(lVar14 + 0x5f0,puVar18);
        uVar4 = (uint)uVar6;
        if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(lVar14 + 0x62c))) &&
            ((*(ulong *)(*(long *)(lVar14 + 0x610) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
             != 0)) &&
           (*(uint *)(*(long *)(lVar14 + 0x630) + ((ulong)*puVar18 & 0x1fffff) * 4) ==
            (*puVar18 >> 0x15 & 0x3ff))) {
          if ((char)param_3[0x14] == '\0') {
            uVar4 = 0x7fffffff;
          }
          else {
            lVar8 = param_1[1];
            psVar10 = param_3 + 4;
            dVar20 = *(double *)(PTR_DAT_0199abe8 + 0x10);
            uVar6 = FUN_01676638(&local_188);
            if ((PTR_DAT_01997720[0x10] & 1) != 0) {
              local_d8 = *puVar18 & 0x7fffffff;
              dVar24 = 32.0;
              if ((uVar6 & 1) == 0) {
                dVar24 = 40.0;
              }
              local_160._0_2_ = 0xffff;
              uVar6 = FUN_00b2f68c(lVar8,&local_d8,psVar10,&local_188,(int)(dVar24 * dVar20 * 8.0),
                                   *(undefined4 *)(PTR_DAT_0199abf0 + 0x10),&local_160);
              local_160 = CONCAT62(local_160._2_6_,0xffff);
              if ((uVar6 & 1) == 0) {
                uVar4 = 0x7fffffff;
                goto LAB_0091ee44;
              }
            }
            local_140 = CONCAT44(local_140._4_4_,0xffffffff);
            FUN_0091f6f4(&local_90,lVar8 + 0xc0,&local_140);
            uVar6 = FUN_01676638(&local_188);
            iVar5 = (**(code **)(*(long *)(lVar8 + 0xc0) + 0x30))(lVar8 + 0xc0,&local_90);
            bVar3 = *(long *)(lVar8 + 0x180) == *(long *)(lVar8 + 0x188);
            if ((uVar6 & 1) == 0) {
              if (bVar3) {
                local_120 = *(undefined8 *)(param_3 + 0x14);
                uStack_138 = *(undefined8 *)(param_3 + 8);
                local_140 = *(undefined8 *)psVar10;
                uStack_128 = *(undefined8 *)(param_3 + 0x10);
                uStack_130 = *(undefined8 *)(param_3 + 0xc);
                puVar12 = (undefined8 *)(*(long *)(lVar8 + 0x130) + (long)iVar5 * 0x68);
                puVar12[3] = uStack_128;
                puVar12[2] = uStack_130;
                puVar12[5] = uStack_118;
                puVar12[4] = local_120;
                puVar12[1] = uStack_138;
                *puVar12 = local_140;
                puVar12[0xc] = local_e0;
                puVar12[9] = uStack_f8;
                puVar12[8] = local_100;
                puVar12[0xb] = uStack_e8;
                puVar12[10] = uStack_f0;
                puVar12[7] = uStack_108;
                puVar12[6] = local_110;
                uVar6 = (ulong)iVar5;
                if (*(long *)(lVar8 + 0x1c8) != 0) {
                  uVar15 = uVar6 >> 6;
                  lVar14 = *(long *)(lVar8 + 0x1b0);
                  uVar16 = 1L << (uVar6 & 0x3f);
                  if (**(short **)(lVar8 + 0x180) == (short)local_188) {
                    uVar16 = *(ulong *)(lVar14 + uVar15 * 8) & (uVar16 ^ 0xffffffffffffffff);
                  }
                  else {
                    uVar16 = *(ulong *)(lVar14 + uVar15 * 8) | uVar16;
                  }
                  *(ulong *)(lVar14 + uVar15 * 8) = uVar16;
                }
                psVar10 = (short *)(*(long *)(lVar8 + 0x168) + uVar6 * 8);
                *psVar10 = (short)local_188;
                uVar7 = 0x28;
                goto LAB_0091ee28;
              }
              uVar26 = *(undefined8 *)(param_3 + 8);
              uVar25 = *(undefined8 *)psVar10;
              uVar23 = *(undefined8 *)(param_3 + 0x10);
              uVar22 = *(undefined8 *)(param_3 + 0xc);
              puVar12 = (undefined8 *)(*(long *)(lVar8 + 0x130) + (long)iVar5 * 0x28);
              puVar12[4] = *(undefined8 *)(param_3 + 0x14);
              puVar12[1] = uVar26;
              *puVar12 = uVar25;
              puVar12[3] = uVar23;
              puVar12[2] = uVar22;
              if (*(long *)(lVar8 + 0x1c8) != 0) {
                psVar10 = *(short **)(lVar8 + 0x180);
                goto LAB_0091ecb4;
              }
            }
            else if (bVar3) {
              uStack_138 = *(undefined8 *)(param_3 + 8);
              local_140 = *(undefined8 *)psVar10;
              uStack_128 = *(undefined8 *)(param_3 + 0x10);
              uStack_130 = *(undefined8 *)(param_3 + 0xc);
              puVar12 = (undefined8 *)(*(long *)(lVar8 + 0x130) + (long)iVar5 * 0x68);
              puVar12[3] = uStack_128;
              puVar12[2] = uStack_130;
              puVar12[5] = uStack_118;
              puVar12[4] = local_120;
              puVar12[1] = uStack_138;
              *puVar12 = local_140;
              puVar12[0xc] = local_e0;
              puVar12[9] = uStack_f8;
              puVar12[8] = local_100;
              puVar12[0xb] = uStack_e8;
              puVar12[10] = uStack_f0;
              puVar12[7] = uStack_108;
              puVar12[6] = local_110;
              uVar6 = (ulong)iVar5;
              if (*(long *)(lVar8 + 0x1c8) != 0) {
                uVar15 = uVar6 >> 6;
                lVar14 = *(long *)(lVar8 + 0x1b0);
                uVar16 = 1L << (uVar6 & 0x3f);
                if (**(short **)(lVar8 + 0x180) == (short)local_188) {
                  uVar16 = *(ulong *)(lVar14 + uVar15 * 8) & (uVar16 ^ 0xffffffffffffffff);
                }
                else {
                  uVar16 = *(ulong *)(lVar14 + uVar15 * 8) | uVar16;
                }
                *(ulong *)(lVar14 + uVar15 * 8) = uVar16;
              }
              psVar10 = (short *)(*(long *)(lVar8 + 0x168) + uVar6 * 8);
              *psVar10 = (short)local_188;
              uVar7 = 0x20;
LAB_0091ee28:
              *(undefined4 *)(psVar10 + 2) = uVar7;
            }
            else {
              uVar25 = *(undefined8 *)psVar10;
              uVar23 = *(undefined8 *)(param_3 + 0x10);
              uVar22 = *(undefined8 *)(param_3 + 0xc);
              puVar12 = (undefined8 *)(*(long *)(lVar8 + 0x130) + (long)iVar5 * 0x20);
              puVar12[1] = *(undefined8 *)(param_3 + 8);
              *puVar12 = uVar25;
              puVar12[3] = uVar23;
              puVar12[2] = uVar22;
              if (*(long *)(lVar8 + 0x1c8) != 0) {
                psVar10 = *(short **)(lVar8 + 0x180);
LAB_0091ecb4:
                lVar11 = *(long *)(lVar8 + 0x1b0);
                uVar6 = 1L << ((long)iVar5 & 0x3fU);
                lVar14 = ((ulong)(long)iVar5 >> 6) * 8;
                if (*psVar10 == (short)local_188) {
                  uVar6 = *(ulong *)(lVar11 + lVar14) & (uVar6 ^ 0xffffffffffffffff);
                }
                else {
                  uVar6 = *(ulong *)(lVar11 + lVar14) | uVar6;
                }
                *(ulong *)(lVar11 + lVar14) = uVar6;
              }
            }
            FUN_00cbcd04(lVar8,puVar18,&local_90);
            uVar4 = (uint)local_90 & 0x7fffffff;
          }
LAB_0091ee44:
          if ((param_4 != (ulong *)0x0) && ((uVar4 & 0x1fffff) != 0x1fffff)) {
            puVar18 = (uint *)param_4[1];
            if (puVar18 < (uint *)param_4[2]) {
              *puVar18 = *puVar18 & 0x80000000 | uVar4;
              param_4[1] = (ulong)(puVar18 + 1);
            }
            else {
              puVar21 = (uint *)*param_4;
              lVar8 = (long)puVar18 - (long)puVar21 >> 2;
              uVar6 = lVar8 + 1;
              if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(param_4);
              }
              lVar14 = (long)param_4[2] - (long)puVar21;
              uVar15 = lVar14 >> 1;
              if (uVar6 <= uVar15) {
                uVar6 = uVar15;
              }
              if (0x1ffffffffffffffe < (ulong)(lVar14 >> 2)) {
                uVar6 = 0x3fffffffffffffff;
              }
              if (uVar6 == 0) {
                lVar14 = 0;
              }
              else {
                if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                lVar14 = FUN_0068b3fc(uVar6 << 2);
              }
              puVar9 = (uint *)(lVar14 + lVar8 * 4);
              puVar13 = puVar9 + 1;
              *puVar9 = *puVar9 & 0x80000000 | uVar4;
              if (puVar18 != puVar21) {
                do {
                  puVar18 = puVar18 + -1;
                  puVar9 = puVar9 + -1;
                  *puVar9 = *puVar9 & 0x80000000 | *puVar18 & 0x7fffffff;
                  *puVar18 = *puVar18 | 0x7fffffff;
                } while (puVar21 != puVar18);
                puVar18 = (uint *)*param_4;
              }
              *param_4 = (ulong)puVar9;
              param_4[1] = (ulong)puVar13;
              param_4[2] = lVar14 + uVar6 * 4;
              if (puVar18 != (uint *)0x0) {
                free(puVar18);
              }
            }
          }
        }
      }
      param_3 = param_3 + 0x18;
    } while (param_3 != psVar19);
    if (((param_2 != 0) && (param_4 != (ulong *)0x0)) &&
       (((*(uint *)(PTR_PTR_0199abc8 + 0x10) & 0xe) != 0 && (*param_4 == param_4[1])))) {
      FUN_0069c7cc(PTR_PTR_0199abc8,2,
                   "No descriptors (out of: {}) have been added to handles for Localization training!"
                   ,0x51,param_2);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0091efd0  FUN_0091efd0  size=20

long FUN_0091efd0(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(long *)(param_1 + 0x268) != 0) {
    lVar1 = *(long *)(param_1 + 0x268) + 8;
  }
  return lVar1;
}


// ==== 0091efe4  FUN_0091efe4  size=200

void FUN_0091efe4(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  void *pvVar2;
  void *__ptr;
  
  if (*(char *)(param_1 + 0x136) != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"settings_.enablePatch","MapBuilderSettings.enablePatch must be true",0x2b);
  }
  uVar1 = FUN_0068b3fc(0x68);
                    /* try { // try from 0091f014 to 0091f01f has its CatchHandler @ 0091f0ac */
  FUN_009213d8(uVar1,param_2,param_3);
  __ptr = *(void **)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x228) = uVar1;
  if (__ptr != (void *)0x0) {
    FUN_0176bf28((long)__ptr + 0x48);
    pvVar2 = *(void **)((long)__ptr + 0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)__ptr + 0x38) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)__ptr + 0x18);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)__ptr + 0x20) = pvVar2;
      free(pvVar2);
    }
    free(__ptr);
    if (*(long *)(param_1 + 0x228) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(immPatchStorage_) != nullptr",&DAT_0040e0d9,0);
    }
  }
  return;
}


// ==== 0091f0c0  FUN_0091f0c0  size=108

void FUN_0091f0c0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  (**(code **)(*param_1 + 0x28))();
  lVar2 = *param_2;
  lVar1 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plVar3 = (long *)param_1[3];
  param_1[2] = lVar2;
  param_1[3] = lVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 0091f12c  FUN_0091f12c  size=84

uint FUN_0091f12c(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 local_8;
  
  plVar2 = *(long **)(param_1 + 0x268);
  if (plVar2 != (long *)0x0) {
    local_8 = *(undefined8 *)(param_1 + 0x188);
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(param_1 + 8),&local_8);
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(geoInfoCollectionManager_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0091f180  FUN_0091f180  size=80

void FUN_0091f180(long param_1)

{
  long *plVar1;
  undefined8 local_8;
  
  plVar1 = *(long **)(param_1 + 0x268);
  if (plVar1 != (long *)0x0) {
    local_8 = *(undefined8 *)(param_1 + 0x188);
    (**(code **)(*plVar1 + 0x38))(plVar1,*(undefined8 *)(param_1 + 8),&local_8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(geoInfoCollectionManager_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0091f1d0  FUN_0091f1d0  size=84

uint FUN_0091f1d0(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 local_8;
  
  plVar2 = *(long **)(param_1 + 0x268);
  if (plVar2 != (long *)0x0) {
    local_8 = *(undefined8 *)(param_1 + 0x188);
    uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,*(undefined8 *)(param_1 + 8),&local_8);
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(geoInfoCollectionManager_) != nullptr",&DAT_0040e0d9,0);
}


