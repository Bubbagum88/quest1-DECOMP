// module-slam part 35 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008fd04c  FUN_008fd04c  [none]
//   008fd3b8  FUN_008fd3b8  [none]
//   008fd4f4  FUN_008fd4f4  [none]
//   008fd6ec  FUN_008fd6ec  [none]
//   008fd76c  FUN_008fd76c  [none]
//   008fd79c  FUN_008fd79c  [none]
//   008fde14  FUN_008fde14  [none]
//   008fe414  FUN_008fe414  [none]
//   008fe6e4  FUN_008fe6e4  [none]
//   008ff5b4  FUN_008ff5b4  [none]
//   008ff938  FUN_008ff938  [none]
//   0090016c  FUN_0090016c  [none]
//   009004cc  FUN_009004cc  [none]
//   009006e4  FUN_009006e4  [none]
//   0090079c  FUN_0090079c  [none]
//   00900930  FUN_00900930  [none]
//   00900b1c  FUN_00900b1c  [none]
//   00900ca8  FUN_00900ca8  [none]
//   00900d58  FUN_00900d58  [none]
//   00900f94  FUN_00900f94  [none]
//   0090107c  FUN_0090107c  [none]
//   009010f4  FUN_009010f4  [none]
//   0090113c  FUN_0090113c  [none]
//   009011dc  FUN_009011dc  [none]
//   009012bc  FUN_009012bc  [none]
//   00901380  FUN_00901380  [none]
//   00901448  FUN_00901448  [none]
//   00901510  FUN_00901510  [none]
//   00901614  FUN_00901614  [none]
//   00901734  FUN_00901734  [none]
//   009017e8  FUN_009017e8  [none]
//   009018b8  FUN_009018b8  [none]
//   009019e0  FUN_009019e0  [none]
//   00901a94  FUN_00901a94  [none]
//   00901ba4  FUN_00901ba4  [none]
//   00901c64  FUN_00901c64  [none]
//   00901d38  FUN_00901d38  [none]
//   00901ebc  FUN_00901ebc  [none]
//   00902e38  FUN_00902e38  [none]
//   00902f7c  FUN_00902f7c  [none]
//   00902f84  FUN_00902f84  [none]
//   009030fc  FUN_009030fc  [none]
//   00903138  FUN_00903138  [none]
//   009031b4  FUN_009031b4  [none]
//   00908d0c  FUN_00908d0c  [none]
//   009127b0  FUN_009127b0  [none]
//   00912cdc  FUN_00912cdc  [none]
//   00912e50  FUN_00912e50  [none]
//   00913520  FUN_00913520  [none]
//   00913724  FUN_00913724  [none]
//   00913fd8  FUN_00913fd8  [none]
//   00914848  FUN_00914848  [none]
//   00914ca0  FUN_00914ca0  [none]
//   00915cf4  FUN_00915cf4  [none]
//   009161a0  FUN_009161a0  [none]
//   00916ad0  FUN_00916ad0  [none]

// ==== 008fd04c  FUN_008fd04c  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_008fd04c(long *param_1,byte *param_2)

{
  int __fd;
  int iVar1;
  FILE *__stream;
  void *pvVar2;
  byte *__filename;
  long lVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  void *local_180;
  void *pvStack_178;
  long local_170;
  undefined1 local_168;
  undefined1 auStack_158 [8];
  long local_150;
  long local_148;
  long local_140;
  long *local_138;
  stat sStack_110;
  undefined4 uStack_80;
  undefined1 local_7c;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  __filename = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __filename = param_2 + 1;
  }
  __stream = fopen((char *)__filename,"rb");
  if ((__stream == (FILE *)0x0) || (__fd = fileno(__stream), __fd == -1)) {
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
      FUN_00901510(PTR_PTR_0199a898,1,"Unable to open stateFilePath: {}",0x20,param_2);
    }
    return false;
  }
  iVar1 = fstat(__fd,&sStack_110);
  if (iVar1 == -1) {
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "The map_cache.vega.state cannot be opened!",0x2a);
    }
    goto LAB_008fd30c;
  }
  lVar3 = *param_1;
  lVar5 = param_1[1];
  while (lVar5 != lVar3) {
    lVar5 = lVar5 + -0x38;
    FUN_0068f824(lVar5);
  }
  param_1[1] = lVar3;
  if (sStack_110.st_size == 0) {
    if ((PTR_PTR_0199a898[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "The map_cache.vega.state is empty!",0x22);
    }
    goto LAB_008fd30c;
  }
  sStack_110.__unused[1]._0_1_ = 0;
  FUN_014cc034(auStack_158,sStack_110.__unused + 1);
  lVar3 = *local_138;
  if ((lVar3 == 0) || (lVar5 = lVar3, (ulong)(local_138[1] - lVar3) < (ulong)sStack_110.st_size)) {
                    /* try { // try from 008fd338 to 008fd34f has its CatchHandler @ 008fd35c */
    lVar3 = FUN_014cc7ac(auStack_158,sStack_110.st_size,sStack_110.st_size,0xffffffffffffffff);
    lVar5 = *local_138;
  }
  *local_138 = lVar5 + sStack_110.st_size;
                    /* try { // try from 008fd110 to 008fd11b has its CatchHandler @ 008fd364 */
  FUN_015c7814(__fd,lVar3,sStack_110.st_size);
  local_180 = (void *)0x0;
  pvStack_178 = (void *)0x0;
  local_168 = 0;
  local_170 = 0;
  lVar3 = *local_138;
  if (local_140 == lVar3) {
    if (local_148 != 0) goto LAB_008fd204;
    lVar5 = 0;
    lVar3 = 0;
  }
  else {
    *(long *)(*(long *)(local_148 + 8) + 0x20) =
         *(long *)(*(long *)(local_148 + 8) + 0x20) + (lVar3 - local_140);
    local_150 = local_150 + (lVar3 - local_140);
    local_140 = lVar3;
LAB_008fd204:
    lVar5 = *(long *)(local_148 + 0x10);
    lVar3 = lVar5 + *(long *)(local_148 + 0x20);
  }
                    /* try { // try from 008fd210 to 008fd2c7 has its CatchHandler @ 008fd36c */
  FUN_013fd468(sStack_110.__unused + 1);
  local_78 = local_148;
  lStack_70 = local_148;
  sStack_110.__unused[2]._0_4_ = *(undefined4 *)PTR_DAT_0199a818;
  sStack_110.__unused[2]._4_4_ = *(undefined4 *)PTR_DAT_0199a820;
  local_7c = 1;
  uStack_80 = 0;
  uStack_48 = _UNK_00411e18;
  local_50 = _DAT_00411e10;
  local_68 = lVar5;
  lStack_60 = lVar3;
  local_58 = lVar5;
  FUN_00eda7b8(&local_180,sStack_110.__unused + 1);
  pvVar6 = (void *)*param_1;
  if (pvVar6 != (void *)0x0) {
    pvVar4 = (void *)param_1[1];
    pvVar2 = pvVar6;
    if (pvVar4 != pvVar6) {
      do {
        pvVar4 = (void *)((long)pvVar4 + -0x38);
        FUN_0068f824(pvVar4);
      } while (pvVar6 != pvVar4);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar6;
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = (long)pvStack_178;
  *param_1 = (long)local_180;
  param_1[2] = local_170;
  local_180 = (void *)0x0;
  pvStack_178 = (void *)0x0;
  local_170 = 0;
  close(__fd);
  pvVar2 = local_180;
  pvVar6 = pvStack_178;
  if (local_180 != (void *)0x0) {
    while (pvVar6 != pvVar2) {
      FUN_0068f824((void *)((long)pvVar6 + -0x38));
      pvVar6 = (void *)((long)pvVar6 + -0x38);
    }
    pvStack_178 = pvVar2;
    free(local_180);
  }
  FUN_014cc064(auStack_158);
LAB_008fd30c:
  return iVar1 != -1;
}


// ==== 008fd3b8  FUN_008fd3b8  size=200

void FUN_008fd3b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong *puVar1;
  undefined8 uVar2;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = param_2;
  local_28 = param_3;
  FUN_01911874(param_1,param_4);
                    /* try { // try from 008fd3d4 to 008fd3df has its CatchHandler @ 008fd490 */
  FUN_006bdd64(local_78,&local_30);
                    /* try { // try from 008fd3e0 to 008fd3ef has its CatchHandler @ 008fd480 */
  puVar1 = (ulong *)FUN_01912694(local_78,".vega.map");
  local_50 = (void *)puVar1[2];
  uStack_58 = puVar1[1];
  local_60 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 008fd408 to 008fd41f has its CatchHandler @ 008fd4a0 */
  uVar2 = FUN_008a5e40(param_1,&local_60);
  FUN_01911874(local_48,uVar2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78[0] & 1) != 0) {
    free(local_68);
    return;
  }
  return;
}


// ==== 008fd4f4  FUN_008fd4f4  size=384

void FUN_008fd4f4(long *param_1,long param_2)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  long lVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  undefined1 auVar7 [16];
  void *local_78;
  void *local_70;
  undefined1 local_60 [16];
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf)) {
    FUN_00901510(PTR_PTR_0199a898,3,"VegaMapIO: mapDir_ = {}",0x17,param_2 + 0x30);
  }
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = 0;
  if (lVar5 != 0) {
    lVar4 = lVar5 + 0x18;
  }
  lVar1 = 0;
  if (lVar5 != 0) {
    lVar1 = lVar5 + 0x10;
  }
  FUN_00bd0768(&local_78,lVar4,lVar1,3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 008fd580 to 008fd587 has its CatchHandler @ 008fd674 */
  lVar4 = FUN_0068b3fc(0x48);
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar4 + 0x48;
  pvVar6 = local_70;
  if (local_70 == local_78) {
    __ptr = local_70;
    if (local_70 == (void *)0x0) goto LAB_008fd648;
  }
  else {
    do {
      __ptr = (void *)((long)pvVar6 + -0x38);
                    /* try { // try from 008fd5d4 to 008fd5db has its CatchHandler @ 008fd684 */
      auVar7 = FUN_00c3a5f0(__ptr);
                    /* try { // try from 008fd5e8 to 008fd60b has its CatchHandler @ 008fd688 */
      local_50 = FUN_0068f824(*(undefined8 *)((long)pvVar6 + -0x18));
      pauVar2 = (undefined1 (*) [16])param_1[1];
      if (pauVar2 < (undefined1 (*) [16])param_1[2]) {
        *(undefined8 *)pauVar2[1] = local_50;
        *pauVar2 = auVar7;
        param_1[1] = (long)(pauVar2[1] + 8);
      }
      else {
        local_60 = auVar7;
        FUN_00707f48(param_1,local_60);
        auVar7 = local_60;
      }
      pvVar6 = __ptr;
      local_60 = auVar7;
    } while (__ptr != local_78);
  }
  while (local_70 != pvVar6) {
    FUN_0068f824((void *)((long)local_70 + -0x38));
    __ptr = local_78;
    local_70 = (void *)((long)local_70 + -0x38);
  }
  local_70 = pvVar6;
  free(__ptr);
LAB_008fd648:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008fd6ec  FUN_008fd6ec  size=108

void FUN_008fd6ec(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x50) + 0x128))();
    uVar1 = FUN_0068b3fc(0x50);
                    /* try { // try from 008fd720 to 008fd72b has its CatchHandler @ 008fd758 */
    FUN_00b994e0(uVar1,param_1 + 0x30,7,*(undefined1 *)(param_1 + 0x49));
    plVar2 = *(long **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar1;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008fd748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// ==== 008fd76c  FUN_008fd76c  size=48

void FUN_008fd76c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x50);
  bVar4 = lVar5 != 0;
  lVar1 = 0;
  if (bVar4) {
    lVar1 = lVar5 + 0x10;
  }
  lVar2 = 0;
  if (bVar4) {
    lVar2 = lVar5 + 0x18;
  }
  lVar3 = 0;
  if (bVar4) {
    lVar3 = lVar5 + 8;
  }
  FUN_00bd0d34(lVar2,lVar1,lVar3,0,param_2);
  return;
}


// ==== 008fd79c  FUN_008fd79c  size=1196

uint FUN_008fd79c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  long *plVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  char *__ptr;
  void *local_390;
  void *local_388;
  void *local_380;
  undefined8 *local_378;
  undefined8 *local_370;
  undefined8 *puStack_368;
  long *local_360;
  byte local_358 [16];
  void *local_348;
  byte local_2d8;
  undefined7 uStack_2d7;
  char *local_2d0;
  void *local_2c8;
  undefined *local_258 [2];
  void *local_248;
  long *local_1b8;
  long local_1b0;
  undefined1 auStack_1a8 [168];
  undefined1 auStack_100 [152];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar1 = param_1 + 6;
  FUN_008fd3b8(local_258,param_2,param_3,plVar1);
                    /* try { // try from 008fd7f0 to 008fd7ff has its CatchHandler @ 008fdd78 */
  FUN_008f5b40(&local_1b0,local_258,4);
  if (((byte)local_258[0] & 1) != 0) {
    free(local_248);
  }
                    /* try { // try from 008fd810 to 008fd817 has its CatchHandler @ 008fdd70 */
  FUN_00a71a9c(local_258);
  local_1b8 = &local_1b0;
  local_258[0] = PTR_DAT_0199a8a8 + 0x10;
  if ((param_7 & 1) != 0) {
                    /* try { // try from 008fd834 to 008fd83b has its CatchHandler @ 008fdd5c */
    FUN_00edca04(&local_2d8);
                    /* try { // try from 008fd83c to 008fd84b has its CatchHandler @ 008fdd60 */
    FUN_00cb5624(param_4);
    FUN_00b38d64(local_358);
    FUN_00edcb0c(&local_2d8,local_358);
    FUN_00edca20(local_358);
                    /* try { // try from 008fd860 to 008fd867 has its CatchHandler @ 008fdd58 */
    local_378 = (undefined8 *)FUN_0068b3fc(0x10);
    local_370 = local_378 + 2;
    *local_378 = param_2;
    local_378[1] = param_3;
    puStack_368 = local_370;
    FUN_00edca38(local_358,&local_2d8);
    local_390 = (void *)0x0;
    local_388 = (void *)0x0;
    local_380 = (void *)0x0;
                    /* try { // try from 008fd88c to 008fd893 has its CatchHandler @ 008fdd38 */
    local_390 = (void *)FUN_0068b3fc(0x80);
    pvVar2 = (void *)((long)local_390 + 0x80);
                    /* try { // try from 008fd8a4 to 008fd8ab has its CatchHandler @ 008fdcf8 */
    local_388 = local_390;
    local_380 = pvVar2;
    FUN_00edc8e0(local_390,local_358);
                    /* try { // try from 008fd8b0 to 008fd8c3 has its CatchHandler @ 008fdcbc */
    local_388 = pvVar2;
    FUN_00a7328c(&local_360,local_258,&local_378,&local_390);
    plVar10 = local_360;
    local_360 = (long *)0x0;
                    /* try { // try from 008fd8cc to 008fd8d3 has its CatchHandler @ 008fdc68 */
    FUN_00901734(plVar10);
    if ((plVar10 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar8 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
    }
    plVar10 = local_360;
    if ((local_360 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_360 + 1), lVar8 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
    }
    pvVar6 = local_390;
    pvVar2 = local_388;
    if (local_390 != (void *)0x0) {
      while (pvVar2 != pvVar6) {
        FUN_00edca20((void *)((long)pvVar2 + -0x80));
        pvVar2 = (void *)((long)pvVar2 + -0x80);
      }
      local_388 = pvVar6;
      free(local_390);
    }
    FUN_00edca20(local_358);
    if (local_378 != (undefined8 *)0x0) {
      local_370 = local_378;
      free(local_378);
    }
    FUN_00edca20(&local_2d8);
  }
                    /* try { // try from 008fd990 to 008fd9c3 has its CatchHandler @ 008fdd94 */
  uVar9 = FUN_00b3ce14(0,local_258,param_4,param_6,(PTR_DAT_0199a470[0x10] & 1) == 0,1,0);
  if ((uVar9 & 1) == 0) {
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
                    /* try { // try from 008fdba8 to 008fdbbb has its CatchHandler @ 008fdc48 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "Failed to save tree context",0x1b);
    }
    uVar7 = 0;
  }
  else {
    FUN_008fde14(param_1,param_5,param_2,param_3);
                    /* try { // try from 008fd9c4 to 008fd9cf has its CatchHandler @ 008fdc64 */
    FUN_008fc070(&local_2d8,param_1);
    __ptr = (char *)CONCAT71(uStack_2d7,local_2d8);
    if (__ptr != local_2d0) {
      do {
        plVar10 = (long *)*param_1;
        plVar3 = (long *)param_1[1];
        if (plVar10 == plVar3) {
LAB_008fda24:
          if (plVar10 == plVar3) goto LAB_008fdb64;
        }
        else {
          do {
            if (((((((*plVar10 == 0x10) && ((char)plVar10[1] == *__ptr)) &&
                   (*(char *)((long)plVar10 + 9) == __ptr[1])) &&
                  ((*(char *)((long)plVar10 + 10) == __ptr[2] &&
                   (*(char *)((long)plVar10 + 0xb) == __ptr[3])))) &&
                 ((*(char *)((long)plVar10 + 0xc) == __ptr[4] &&
                  ((*(char *)((long)plVar10 + 0xd) == __ptr[5] &&
                   (*(char *)((long)plVar10 + 0xe) == __ptr[6])))))) &&
                (*(char *)((long)plVar10 + 0xf) == __ptr[7])) &&
               (((((char)plVar10[2] == __ptr[8] && (*(char *)((long)plVar10 + 0x11) == __ptr[9])) &&
                 (*(char *)((long)plVar10 + 0x12) == __ptr[10])) &&
                (((*(char *)((long)plVar10 + 0x13) == __ptr[0xb] &&
                  (*(char *)((long)plVar10 + 0x14) == __ptr[0xc])) &&
                 ((*(char *)((long)plVar10 + 0x15) == __ptr[0xd] &&
                  ((*(char *)((long)plVar10 + 0x16) == __ptr[0xe] &&
                   (*(char *)((long)plVar10 + 0x17) == __ptr[0xf])))))))))) goto LAB_008fda24;
            plVar10 = plVar10 + 7;
          } while (plVar3 != plVar10);
LAB_008fdb64:
                    /* try { // try from 008fdb68 to 008fdb73 has its CatchHandler @ 008fddb4 */
          FUN_008fd3b8(local_358,*(undefined8 *)__ptr,*(undefined8 *)(__ptr + 8),plVar1);
                    /* try { // try from 008fdb74 to 008fdb7b has its CatchHandler @ 008fdd9c */
          FUN_008f6c8c(local_358);
          if ((local_358[0] & 1) != 0) {
            free(local_348);
          }
        }
        __ptr = __ptr + 0x10;
      } while (__ptr != local_2d0);
      __ptr = (char *)CONCAT71(uStack_2d7,local_2d8);
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
                    /* try { // try from 008fd9ec to 008fd9ff has its CatchHandler @ 008fdc60 */
    FUN_009011dc(&local_2d8,plVar1,"map_cache.vega.state");
                    /* try { // try from 008fda00 to 008fda0b has its CatchHandler @ 008fdc4c */
    uVar7 = FUN_008fe414(param_1,&local_2d8);
    if ((local_2d8 & 1) != 0) {
      free(local_2c8);
    }
  }
  FUN_00a71c34(local_258);
  puVar5 = PTR_PTR_01998ff8;
  local_1b0 = *(long *)PTR_PTR_01998ff8;
  *(undefined8 *)(auStack_1a8 + *(long *)(local_1b0 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
  FUN_018fa9bc(auStack_1a8);
  FUN_0068f824(&local_1b0,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_100);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar7 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008fde14  FUN_008fde14  size=1400

void FUN_008fde14(ulong *param_1,long param_2,long param_3,long param_4)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  bool bVar5;
  void *__ptr;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  void *pvVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  long *local_d0;
  long *plStack_c8;
  long *local_c0;
  char *local_b0;
  char *local_a8;
  long local_98;
  long local_90;
  long lStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00b94e2c(&local_b0,param_2);
  pcVar4 = local_a8;
  pcVar1 = local_b0;
  local_d0 = (long *)0x0;
  plStack_c8 = (long *)0x0;
  local_c0 = (long *)0x0;
  if ((long)local_a8 - (long)local_b0 != 0) {
    uVar15 = (long)local_a8 - (long)local_b0 >> 4;
    if (0x492492492492492 < uVar15) {
                    /* try { // try from 008fe37c to 008fe387 has its CatchHandler @ 008fe394 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 008fde90 to 008fde93 has its CatchHandler @ 008fe394 */
    plStack_c8 = (long *)FUN_0068b3fc(uVar15 * 0x38);
    local_c0 = plStack_c8 + uVar15 * 7;
  }
  bVar3 = false;
  local_80 = 0x10;
  local_78 = param_3;
  uStack_70 = param_4;
  local_98 = local_80;
  local_90 = local_78;
  lStack_88 = uStack_70;
  local_d0 = plStack_c8;
  plVar10 = plStack_c8;
  for (; plStack_c8 = plVar10, local_80 = local_98, local_78 = local_90, uStack_70 = lStack_88,
      pcVar1 != pcVar4; pcVar1 = pcVar1 + 0x10) {
    plVar6 = (long *)*param_1;
    plVar14 = (long *)param_1[1];
    if (plVar6 == plVar14) {
LAB_008fdf3c:
      if (plVar6 == plVar14) goto LAB_008fe040;
      if (plVar10 == local_c0) {
                    /* try { // try from 008fdedc to 008fdee3 has its CatchHandler @ 008fe398 */
        FUN_00901d38(&local_d0);
      }
      else {
                    /* try { // try from 008fdf50 to 008fdf57 has its CatchHandler @ 008fe3a0 */
        FUN_00eda5b4(plVar10);
        plStack_c8 = plVar10 + 7;
      }
    }
    else {
      do {
        if (((((((*plVar6 == 0x10) && ((char)plVar6[1] == *pcVar1)) &&
               (*(char *)((long)plVar6 + 9) == pcVar1[1])) &&
              ((*(char *)((long)plVar6 + 10) == pcVar1[2] &&
               (*(char *)((long)plVar6 + 0xb) == pcVar1[3])))) &&
             ((*(char *)((long)plVar6 + 0xc) == pcVar1[4] &&
              ((*(char *)((long)plVar6 + 0xd) == pcVar1[5] &&
               (*(char *)((long)plVar6 + 0xe) == pcVar1[6])))))) &&
            (*(char *)((long)plVar6 + 0xf) == pcVar1[7])) &&
           (((((char)plVar6[2] == pcVar1[8] && (*(char *)((long)plVar6 + 0x11) == pcVar1[9])) &&
             (*(char *)((long)plVar6 + 0x12) == pcVar1[10])) &&
            (((*(char *)((long)plVar6 + 0x13) == pcVar1[0xb] &&
              (*(char *)((long)plVar6 + 0x14) == pcVar1[0xc])) &&
             ((*(char *)((long)plVar6 + 0x15) == pcVar1[0xd] &&
              ((*(char *)((long)plVar6 + 0x16) == pcVar1[0xe] &&
               (*(char *)((long)plVar6 + 0x17) == pcVar1[0xf])))))))))) goto LAB_008fdf3c;
        plVar6 = plVar6 + 7;
      } while (plVar14 != plVar6);
LAB_008fe040:
      if (((((local_98 == 0x10) &&
            (local_78._0_1_ = (char)local_90, bVar5 = *pcVar1 == (char)local_78, bVar5)) &&
           (local_78._1_1_ = (char)((ulong)local_90 >> 8), bVar5 = pcVar1[1] == local_78._1_1_,
           bVar5)) &&
          (((local_78._2_1_ = (char)((ulong)local_90 >> 0x10), bVar5 = pcVar1[2] == local_78._2_1_,
            bVar5 && (local_78._3_1_ = (char)((ulong)local_90 >> 0x18),
                     bVar5 = pcVar1[3] == local_78._3_1_, bVar5)) &&
           (((local_78._4_1_ = (char)((ulong)local_90 >> 0x20), bVar5 = pcVar1[4] == local_78._4_1_,
             bVar5 && ((local_78._5_1_ = (char)((ulong)local_90 >> 0x28),
                       bVar5 = pcVar1[5] == local_78._5_1_, bVar5 &&
                       (local_78._6_1_ = (char)((ulong)local_90 >> 0x30),
                       bVar5 = pcVar1[6] == local_78._6_1_, bVar5)))) &&
            (local_78._7_1_ = (char)((ulong)local_90 >> 0x38), bVar5 = pcVar1[7] == local_78._7_1_,
            bVar5)))))) &&
         (((((uStack_70._0_1_ = (char)lStack_88, bVar5 = pcVar1[8] == (char)uStack_70, bVar5 &&
             (uStack_70._1_1_ = (char)((ulong)lStack_88 >> 8), bVar5 = pcVar1[9] == uStack_70._1_1_,
             bVar5)) &&
            (uStack_70._2_1_ = (char)((ulong)lStack_88 >> 0x10),
            bVar5 = pcVar1[10] == uStack_70._2_1_, bVar5)) &&
           ((uStack_70._3_1_ = (char)((ulong)lStack_88 >> 0x18),
            bVar5 = pcVar1[0xb] == uStack_70._3_1_, bVar5 &&
            (uStack_70._4_1_ = (char)((ulong)lStack_88 >> 0x20),
            bVar5 = pcVar1[0xc] == uStack_70._4_1_, bVar5)))) &&
          ((uStack_70._5_1_ = (char)((ulong)lStack_88 >> 0x28),
           bVar5 = pcVar1[0xd] == uStack_70._5_1_, bVar5 &&
           ((uStack_70._6_1_ = (char)((ulong)lStack_88 >> 0x30),
            bVar5 = pcVar1[0xe] == uStack_70._6_1_, bVar5 &&
            (uStack_70._7_1_ = (char)((ulong)lStack_88 >> 0x38),
            bVar5 = pcVar1[0xf] == uStack_70._7_1_, bVar5)))))))) {
        if (plVar10 < local_c0) {
                    /* try { // try from 008fe118 to 008fe11f has its CatchHandler @ 008fe3a4 */
          FUN_00eda608(plVar10);
          plStack_c8 = plVar10 + 7;
        }
        else {
                    /* try { // try from 008fe12c to 008fe133 has its CatchHandler @ 008fe3b0 */
          FUN_00901ebc(&local_d0);
        }
        if (plStack_c8 + -7 == &local_80) {
          bVar3 = true;
        }
        else {
          bVar3 = true;
          plStack_c8[-5] = uStack_70;
          plStack_c8[-6] = local_78;
          plStack_c8[-7] = local_80;
        }
      }
    }
    local_98 = local_80;
    local_90 = local_78;
    lStack_88 = uStack_70;
    plVar10 = plStack_c8;
  }
  for (plVar6 = local_d0; plVar14 = plVar10, plVar6 != plVar10; plVar6 = plVar6 + 7) {
    if (*plVar6 == local_98) {
      plVar14 = plVar6;
      if (local_98 == 0) break;
      lVar9 = 0;
      while (*(char *)((long)plVar6 + lVar9 + 8) == *(char *)((long)&local_90 + lVar9)) {
        lVar9 = lVar9 + 1;
        if (local_98 == lVar9) goto LAB_008fe1d0;
      }
    }
  }
LAB_008fe1d0:
                    /* try { // try from 008fe1d0 to 008fe1d7 has its CatchHandler @ 008fe39c */
  FUN_01766e58();
  lVar9 = FUN_0068f824();
  plVar14[3] = lVar9;
  if (bVar3) {
                    /* try { // try from 008fe1e0 to 008fe1ef has its CatchHandler @ 008fe390 */
    auVar16 = FUN_00b94c98(param_2,param_3,param_4);
    *(int *)(plVar14 + 5) = auVar16._0_4_;
    *(int *)((long)plVar14 + 0x2c) = auVar16._4_4_;
    *(byte *)((long)plVar14 + 0x34) = *(byte *)((long)plVar14 + 0x34) | 1;
    *(byte *)((long)plVar14 + 0x33) = *(byte *)((long)plVar14 + 0x33) | 1;
                    /* try { // try from 008fe210 to 008fe217 has its CatchHandler @ 008fe38c */
    lVar9 = FUN_0068f824(auVar16._8_8_);
    plVar14[4] = lVar9;
    *(byte *)((long)plVar14 + 0x32) = *(byte *)((long)plVar14 + 0x32) | 1;
  }
  if (*(long *)(param_2 + 0x18) == 0) {
    if (*(long *)(param_2 + 0x48) == 0) {
      if (*(long *)(param_2 + 0x78) == 0) {
        if (*(long *)(param_2 + 0xa8) == 0) goto LAB_008fe2e8;
        uVar7 = 3;
      }
      else {
        uVar7 = 2;
      }
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  do {
    plVar10 = *(long **)(param_2 + (long)(int)uVar7 * 0x30 + 0x18);
    if ((*plVar10 == param_3) && (plVar10[1] == param_4)) {
      param_2 = param_2 + (long)(int)uVar7 * 0x30;
      *(int *)((long)plVar14 + 0x2c) = *(int *)(param_2 + 0xc) + 1;
      *(undefined4 *)(plVar14 + 5) = *(undefined4 *)(param_2 + 8);
      break;
    }
    uVar8 = 4;
    if (4 < uVar7 + 1) {
      uVar8 = uVar7 + 1;
    }
    do {
      uVar7 = uVar7 + 1;
      uVar11 = uVar8;
      if (3 < uVar7) break;
      uVar11 = uVar7;
    } while (*(long *)(param_2 + (ulong)uVar7 * 0x30 + 0x18) == 0);
  } while (uVar11 != 4);
LAB_008fe2e8:
  pvVar13 = (void *)*param_1;
  if (pvVar13 != (void *)0x0) {
    pvVar12 = (void *)param_1[1];
    __ptr = pvVar13;
    if (pvVar12 != pvVar13) {
      do {
        pvVar12 = (void *)((long)pvVar12 - 0x38);
        FUN_0068f824(pvVar12);
      } while (pvVar13 != pvVar12);
      __ptr = (void *)*param_1;
    }
    param_1[1] = (ulong)pvVar13;
    free(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  param_1[1] = (ulong)plStack_c8;
  *param_1 = (ulong)local_d0;
  param_1[2] = (ulong)local_c0;
  if (local_b0 != (char *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008fe414  FUN_008fe414  size=584

bool FUN_008fe414(long *param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  void *pvVar7;
  bool bVar8;
  int __fd;
  undefined8 uVar9;
  FILE *__stream;
  long lVar10;
  byte *__filename;
  long lVar11;
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  long *local_a8;
  long local_a0;
  long *local_98;
  undefined8 local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  undefined1 local_58;
  undefined1 local_48 [8];
  
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_58 = 0;
  local_60 = (void *)0x0;
  lVar10 = *param_1;
  lVar2 = param_1[1];
  if (lVar10 != lVar2) {
    do {
                    /* try { // try from 008fe488 to 008fe493 has its CatchHandler @ 008fe694 */
      FUN_00901d38(&local_70,lVar10);
      while( true ) {
        pvVar5 = local_68;
        if (lVar2 + -0x38 == lVar10) goto LAB_008fe49c;
        lVar10 = lVar10 + 0x38;
        if (local_68 == local_60) break;
                    /* try { // try from 008fe470 to 008fe47b has its CatchHandler @ 008fe69c */
        FUN_00eda5b4(local_68,lVar10);
        local_68 = (void *)((long)pvVar5 + 0x38);
      }
    } while( true );
  }
LAB_008fe49c:
  local_48[0] = 0;
                    /* try { // try from 008fe4a0 to 008fe4ab has its CatchHandler @ 008fe66c */
  FUN_014cc034(auStack_b8,local_48);
                    /* try { // try from 008fe4ac to 008fe4bb has its CatchHandler @ 008fe664 */
  FUN_0090079c(&local_70,auStack_b8,0);
  plVar6 = local_a8;
  if (local_a0 != *local_98) {
    *(long *)(local_a8[1] + 0x20) = (*local_98 - local_a0) + *(long *)(local_a8[1] + 0x20);
  }
  local_78 = 0;
  local_a8 = (long *)0x0;
  local_a0 = 0;
  local_b0 = 0;
  *local_98 = 0;
  local_98[1] = 0;
                    /* try { // try from 008fe50c to 008fe557 has its CatchHandler @ 008fe674 */
  if (((long *)*plVar6 != plVar6) && (FUN_014cba74(plVar6), (long *)*plVar6 != plVar6)) {
    lVar10 = plVar6[1];
    lVar3 = plVar6[2];
    lVar11 = plVar6[3];
    lVar2 = *(long *)(lVar10 + 0x10);
    lVar4 = *(long *)(lVar10 + 0x18);
    lVar1 = *(long *)(lVar10 + 0x20);
    lVar10 = *(long *)(lVar10 + 0x28);
    uVar9 = FUN_014cb8d8(plVar6);
    FUN_014cbaf0(plVar6,lVar3 - lVar11,uVar9,plVar6,(lVar4 + lVar10) - (lVar2 + lVar1));
  }
  __filename = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __filename = param_2 + 1;
  }
  __stream = fopen((char *)__filename,"wb");
  if ((__stream == (FILE *)0x0) || (__fd = fileno(__stream), __fd == -1)) {
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
                    /* try { // try from 008fe5c4 to 008fe5e3 has its CatchHandler @ 008fe65c */
      FUN_00901510(PTR_PTR_0199a898,1,"Unable to open stateFilePath: {}",0x20,param_2);
    }
    bVar8 = false;
  }
  else {
                    /* try { // try from 008fe590 to 008fe59f has its CatchHandler @ 008fe660 */
    lVar10 = FUN_015c7920(__fd,plVar6[2],plVar6[4]);
    close(__fd);
    bVar8 = lVar10 == plVar6[4];
  }
  FUN_014cb7d8(plVar6);
  FUN_014cb2e8(plVar6);
  FUN_014cc064(auStack_b8);
  pvVar7 = local_70;
  pvVar5 = local_68;
  if (local_70 != (void *)0x0) {
    while (pvVar5 != pvVar7) {
      FUN_0068f824((void *)((long)pvVar5 + -0x38));
      pvVar5 = (void *)((long)pvVar5 + -0x38);
    }
    local_68 = pvVar7;
    free(local_70);
  }
  return bVar8;
}


// ==== 008fe6e4  FUN_008fe6e4  size=3000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fe6e4(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  long *plVar14;
  bool bVar15;
  undefined4 uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  uint *puVar22;
  undefined8 uVar23;
  undefined8 *__dest;
  long *plVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  size_t __n;
  ulong uVar28;
  long lVar29;
  code *pcVar30;
  ulong uVar31;
  uint *puVar32;
  int iVar33;
  ulong uVar34;
  long *plVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined1 (*local_1e0) [16];
  undefined1 (*local_1d8) [16];
  undefined1 (*pauStack_1d0) [16];
  long alStack_1c0 [4];
  long *local_1a0;
  uint local_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  long *local_180;
  uint *local_170 [4];
  uint **local_150;
  long *local_140;
  long *local_138;
  long *local_130;
  long alStack_120 [4];
  long *local_100;
  long *local_e8;
  int local_e0;
  undefined1 auStack_d8 [56];
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  local_1f0 = param_2;
  uStack_1e8 = param_3;
  if ((PTR_DAT_01998240[0x10] & 1) == 0) {
    plVar24 = (long *)0x0;
    if (*(long *)(param_1 + 0x50) != 0) {
      plVar24 = (long *)(*(long *)(param_1 + 0x50) + 0x10);
    }
    (**(code **)(*plVar24 + 0xa0))(&local_140,plVar24,&local_1f0);
    plVar24 = local_140;
    local_140 = (long *)0x0;
                    /* try { // try from 008fe75c to 008fe767 has its CatchHandler @ 008fed84 */
    FUN_009017e8(&local_e8,plVar24);
    if ((plVar24 != (long *)0x0) &&
       (lVar18 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar18 == 0)) {
      (**(code **)(*plVar24 + 0x10))(plVar24);
    }
    plVar24 = local_140;
    if ((local_140 != (long *)0x0) &&
       (lVar18 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar18 == 0)) {
      (**(code **)(*plVar24 + 0x10))(plVar24);
      if (local_e0 == 0) goto LAB_008feb08;
LAB_008fe7ac:
      FUN_0068f824(auStack_d8);
      goto LAB_008fe7b8;
    }
    if (local_e0 != 0) goto LAB_008fe7ac;
LAB_008feb08:
    lVar25 = *(long *)(param_1 + 0x50);
    bVar15 = lVar25 != 0;
    lVar18 = 0;
    if (bVar15) {
      lVar18 = lVar25 + 0x18;
    }
    lVar21 = 0;
    if (bVar15) {
      lVar21 = lVar25 + 0x10;
    }
    lVar29 = 0;
    if (bVar15) {
      lVar29 = lVar25 + 8;
    }
                    /* try { // try from 008feb2c to 008feb2f has its CatchHandler @ 008fed6c */
    uVar19 = FUN_00b42b08(lVar18,lVar21,lVar29,local_1f0,uStack_1e8);
    if ((uVar19 & 1) != 0) {
      if ((PTR_DAT_01997820[0x10] & 1) != 0) {
        local_208 = (undefined8 *)0x0;
        local_200 = (undefined8 *)0x0;
        local_1f8 = (undefined8 *)0x0;
                    /* try { // try from 008feb50 to 008feb5f has its CatchHandler @ 008ff4e0 */
        FUN_00cb7e38(&local_210,param_4,&local_1f0);
        puVar12 = local_200;
        puVar27 = local_208;
        puVar22 = (uint *)param_4[1];
        puVar7 = (uint *)param_4[2];
        if (puVar22 == puVar7) {
          iVar17 = 0;
        }
        else {
          lVar18 = param_4[4];
          iVar8 = (int)param_4[7];
          uVar19 = (ulong)((long)puVar7 + (-4 - (long)puVar22)) >> 2;
          uVar31 = param_4[5] - lVar18 >> 3;
          iVar17 = 0;
          if (uVar19 == 0) goto LAB_008feed0;
          uVar19 = uVar19 + 1;
          uVar34 = uVar19 & 0x7ffffffffffffffe;
          iVar33 = 0;
          puVar32 = puVar22 + uVar34;
          puVar22 = puVar22 + 1;
          uVar26 = uVar34;
          do {
            puVar1 = puVar22 + -1;
            uVar6 = *puVar22;
            puVar22 = puVar22 + 2;
            iVar2 = iVar8;
            if (uVar31 != *puVar1 + 1) {
              iVar2 = 0;
            }
            uVar28 = ~*(ulong *)(lVar18 + (ulong)*puVar1 * 8);
            uVar23 = CONCAT17(POPCOUNT((char)(uVar28 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar28 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar28 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar28 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar28 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar28 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar28 >> 8)),POPCOUNT((char)uVar28))))))));
            uVar28 = ~*(ulong *)(lVar18 + (ulong)uVar6 * 8);
            uVar36 = NEON_uaddlv(uVar23,1);
            uVar38 = CONCAT17(POPCOUNT((char)(uVar28 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar28 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar28 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar28 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar28 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar28 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar28 >> 8)),POPCOUNT((char)uVar28))))))));
            uVar37 = NEON_uaddlv(uVar38,1);
            iVar3 = iVar8;
            if (uVar31 != uVar6 + 1) {
              iVar3 = 0;
            }
            uVar26 = uVar26 - 2;
            iVar17 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar36) - iVar2) + iVar17;
            iVar33 = ((int)CONCAT62((int6)((ulong)uVar38 >> 0x10),uVar37) - iVar3) + iVar33;
          } while (uVar26 != 0);
          bVar15 = uVar19 == uVar34;
          while (iVar17 = iVar33 + iVar17, puVar22 = puVar32, !bVar15) {
LAB_008feed0:
            puVar32 = puVar22 + 1;
            iVar33 = iVar8;
            if (uVar31 != *puVar22 + 1) {
              iVar33 = 0;
            }
            uVar19 = ~*(ulong *)(lVar18 + (ulong)*puVar22 * 8);
            uVar23 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar19 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
            uVar36 = NEON_uaddlv(uVar23,1);
            iVar33 = (int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar36) - iVar33;
            bVar15 = puVar7 == puVar32;
          }
        }
        iVar17 = *(int *)((long)param_4 + 0x3c) - iVar17;
        uVar19 = (ulong)iVar17;
        if ((ulong)((long)local_1f8 - (long)local_208 >> 4) < uVar19) {
          if (iVar17 < 0) {
                    /* try { // try from 008ff3fc to 008ff407 has its CatchHandler @ 008ff4e0 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 008fef30 to 008fef33 has its CatchHandler @ 008ff4e0 */
          __dest = (undefined8 *)FUN_0068b3fc(uVar19 << 4);
          __n = (long)puVar12 - (long)puVar27;
          if (0 < (long)__n) {
            memcpy(__dest,puVar27,__n);
          }
          local_208 = __dest;
          local_200 = (undefined8 *)((long)__dest + __n);
          local_1f8 = __dest + uVar19 * 2;
          if (puVar27 != (undefined8 *)0x0) {
            free(puVar27);
          }
        }
                    /* try { // try from 008fef70 to 008fefc3 has its CatchHandler @ 008ff468 */
        uVar16 = FUN_016deb68(param_4[0xc]);
        plVar24 = (long *)param_4[0x12];
        lVar18 = param_4[0xc];
        if (plVar24 == (long *)0x0) {
          local_170[0] = (uint *)0x0;
        }
        else if (param_4 + 0xe == plVar24) {
          local_170[0] = &local_190;
          (**(code **)(*plVar24 + 0x18))(plVar24,&local_190);
        }
        else {
          local_170[0] = (uint *)(**(code **)(*plVar24 + 0x10))();
        }
        FUN_00901380(&local_140,uVar16,lVar18,&local_190);
        if (&local_190 == local_170[0]) {
          pcVar30 = *(code **)(*(long *)local_170[0] + 0x20);
LAB_008ff000:
          (*pcVar30)();
        }
        else if (local_170[0] != (uint *)0x0) {
          pcVar30 = *(code **)(*(long *)local_170[0] + 0x28);
          goto LAB_008ff000;
        }
        local_190 = (uint)local_140;
        uStack_18c = (undefined4)((ulong)local_140 >> 0x20);
        uStack_188 = local_138._0_4_;
        local_180 = local_130;
        if (local_100 == (long *)0x0) {
          local_150 = (uint **)0x0;
        }
        else if (alStack_120 == local_100) {
          local_150 = local_170;
          (**(code **)(*local_100 + 0x18))();
        }
        else {
                    /* try { // try from 008ff03c to 008ff067 has its CatchHandler @ 008ff40c */
          local_150 = (uint **)(**(code **)(*local_100 + 0x10))();
        }
        uVar16 = *(undefined4 *)((long)local_130 + 0x34);
        if (local_100 == (long *)0x0) {
          local_80 = (long *)0x0;
        }
        else if (alStack_120 == local_100) {
          local_80 = local_a0;
          (**(code **)(*local_100 + 0x18))(local_100,local_a0);
        }
        else {
                    /* try { // try from 008ff090 to 008ff0bb has its CatchHandler @ 008ff408 */
          local_80 = (long *)(**(code **)(*local_100 + 0x10))();
        }
        FUN_00901380(&local_1e0,uVar16,local_130,local_a0);
        if (local_a0 == local_80) {
          pcVar30 = *(code **)(*local_80 + 0x20);
LAB_008ff0f8:
          (*pcVar30)();
        }
        else if (local_80 != (long *)0x0) {
          pcVar30 = *(code **)(*local_80 + 0x28);
          goto LAB_008ff0f8;
        }
        if (local_190 != (uint)local_1e0) {
          do {
            local_a0[0] = CONCAT44(uStack_188,uStack_18c);
                    /* try { // try from 008ff168 to 008ff173 has its CatchHandler @ 008ff4f0 */
            iVar17 = (**(code **)(*param_4 + 0x38))(param_4,local_a0);
            local_220 = *(undefined8 *)(param_4[0x14] + (long)iVar17 * 0xd0 + 0x80);
                    /* try { // try from 008ff190 to 008ff19b has its CatchHandler @ 008ff4f4 */
            iVar17 = (**(code **)(param_4[0x3c] + 0x38))(param_4 + 0x3c,&local_220);
            local_218 = *(undefined8 *)(param_4[0x52] + (long)iVar17 * 0x150 + 0x70);
            local_228 = local_210;
                    /* try { // try from 008ff1b8 to 008ff1c7 has its CatchHandler @ 008ff4f8 */
            uVar19 = FUN_00cbad20(param_4,&local_218,&local_228);
            if ((uVar19 & 1) != 0) {
                    /* try { // try from 008ff1d4 to 008ff20f has its CatchHandler @ 008ff4ec */
              iVar17 = (**(code **)(*param_4 + 0x38))(param_4,local_a0);
              puVar27 = (undefined8 *)(param_4[0x14] + (long)iVar17 * 0xd0);
              if (local_200 == local_1f8) {
                FUN_00732258(&local_208);
              }
              else {
                uVar23 = *puVar27;
                local_200[1] = puVar27[1];
                *local_200 = uVar23;
                local_200 = local_200 + 2;
              }
            }
                    /* try { // try from 008ff218 to 008ff253 has its CatchHandler @ 008ff4fc */
            local_190 = FUN_016debec(local_180,local_190);
            if (local_190 < *(uint *)((long)local_180 + 0x34)) {
              local_218 = CONCAT44(local_218._4_4_,local_190);
              if (local_150 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008ff3f8 to 008ff3fb has its CatchHandler @ 008ff4e8 */
                FUN_0069f780();
              }
              (**(code **)(*local_150 + 0xc))(local_a0,local_150,&local_218);
              uStack_18c = (undefined4)local_a0[0];
              uStack_188 = (uint)((ulong)local_a0[0] >> 0x20);
            }
          } while (local_190 != (uint)local_1e0);
        }
        if (alStack_1c0 == local_1a0) {
          pcVar30 = *(code **)(*local_1a0 + 0x20);
LAB_008ff260:
          (*pcVar30)();
        }
        else if (local_1a0 != (long *)0x0) {
          pcVar30 = *(code **)(*local_1a0 + 0x28);
          goto LAB_008ff260;
        }
        if (local_170 == local_150) {
          pcVar30 = *(code **)(*local_150 + 8);
LAB_008ff290:
          (*pcVar30)();
        }
        else if (local_150 != (uint **)0x0) {
          pcVar30 = *(code **)(*local_150 + 10);
          goto LAB_008ff290;
        }
        if (alStack_120 == local_100) {
          pcVar30 = *(code **)(*local_100 + 0x20);
LAB_008ff2c0:
          (*pcVar30)();
        }
        else if (local_100 != (long *)0x0) {
          pcVar30 = *(code **)(*local_100 + 0x28);
          goto LAB_008ff2c0;
        }
                    /* try { // try from 008ff2d0 to 008ff2db has its CatchHandler @ 008ff460 */
        (**(code **)(**(long **)(param_1 + 0x50) + 0x118))
                  (&local_140,*(long **)(param_1 + 0x50),&local_208);
        plVar24 = local_140;
        local_140 = (long *)0x0;
                    /* try { // try from 008ff2e4 to 008ff2eb has its CatchHandler @ 008ff410 */
        FUN_009019e0(plVar24);
        if ((plVar24 != (long *)0x0) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar18 == 0)) {
          (**(code **)(*plVar24 + 0x10))(plVar24);
        }
        plVar24 = local_140;
        if ((local_140 != (long *)0x0) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,local_140 + 1), lVar18 == 0)) {
          (**(code **)(*plVar24 + 0x10))(plVar24);
        }
        if (local_208 != (undefined8 *)0x0) {
          local_200 = local_208;
          free(local_208);
        }
      }
      plVar24 = *(long **)(param_1 + 0x50);
      uStack_188 = (uint)uStack_1e8;
      uStack_184 = (undefined4)((ulong)uStack_1e8 >> 0x20);
      local_190 = (uint)local_1f0;
      uStack_18c = (undefined4)((ulong)local_1f0 >> 0x20);
                    /* try { // try from 008ff354 to 008ff35b has its CatchHandler @ 008ff4d8 */
      local_140 = (long *)FUN_0068b3fc(0x10);
      local_138 = local_140 + 2;
      local_140[1] = CONCAT44(uStack_184,uStack_188);
      *local_140 = CONCAT44(uStack_18c,local_190);
                    /* try { // try from 008ff378 to 008ff387 has its CatchHandler @ 008ff4c4 */
      local_130 = local_138;
      (**(code **)(*plVar24 + 0x110))(&local_1e0,plVar24,&local_140);
      pauVar13 = local_1e0;
      local_1e0 = (undefined1 (*) [16])0x0;
                    /* try { // try from 008ff390 to 008ff397 has its CatchHandler @ 008ff470 */
      FUN_009019e0(pauVar13);
      if ((pauVar13 != (undefined1 (*) [16])0x0) &&
         (lVar18 = FUN_0192a880(0xffffffffffffffff,*pauVar13 + 8), lVar18 == 0)) {
        (**(code **)(*(long *)*pauVar13 + 0x10))(pauVar13);
      }
      pauVar13 = local_1e0;
      if ((local_1e0 != (undefined1 (*) [16])0x0) &&
         (lVar18 = FUN_0192a880(0xffffffffffffffff,*local_1e0 + 8), lVar18 == 0)) {
        (**(code **)(*(long *)*pauVar13 + 0x10))(pauVar13);
      }
      if (local_140 != (long *)0x0) {
        local_138 = local_140;
        free(local_140);
      }
      goto LAB_008fe7ac;
    }
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bd490 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019bd490), iVar17 != 0)) {
        DAT_019bd4b0 = 0;
        DAT_019bd4a8 = _UNK_0040ef08;
        DAT_019bd4a0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bd490);
      }
      lVar25 = FUN_018f5418();
      lVar18 = DAT_019bd4a0;
      if ((lVar25 < DAT_019bd4a0) ||
         (lVar25 = FUN_0192a4f0(DAT_019bd4a0,DAT_019bd4a8 + lVar25), lVar25 != lVar18)) {
        FUN_0192a790(1,&DAT_019bd4b0);
      }
      else {
        uVar16 = FUN_0192a640(0,&DAT_019bd4b0);
                    /* try { // try from 008feca0 to 008feccb has its CatchHandler @ 008fed64 */
        FUN_009018b8(PTR_PTR_01997190,1,"{}: {}Failed to delete mapUuid {} from MapDb!",0x2d,
                     "vega_map_deleter.batchDeleteTreeContext.fail",0x2c,uVar16,param_8,local_1f0,
                     uStack_1e8);
      }
    }
    FUN_0068f824(auStack_d8);
  }
  else {
LAB_008fe7b8:
    lVar25 = *(long *)(param_1 + 0x50);
    lVar18 = 0;
    if (lVar25 != 0) {
      lVar18 = lVar25 + 0x10;
    }
    uVar19 = FUN_00b3ce14(lVar18,lVar25,param_4,param_6,(PTR_DAT_0199a470[0x10] & 1) == 0,1,0);
    if ((uVar19 & 1) != 0) {
      auVar39 = FUN_00b94c98(param_5,local_1f0,uStack_1e8);
      uVar38 = uStack_1e8;
      uVar23 = local_1f0;
      uVar20 = FUN_01766e58();
      FUN_00bd0b8c(uVar23,uVar38,auVar39._8_8_,uVar20,auVar39._0_8_ & 0xffffffff,
                   auVar39._0_8_ >> 0x20,*(undefined8 *)(param_1 + 0x50));
      lVar25 = *(long *)(param_1 + 0x50);
      lVar18 = 0;
      if (lVar25 != 0) {
        lVar18 = lVar25 + 0x18;
      }
      lVar21 = 0;
      if (lVar25 != 0) {
        lVar21 = lVar25 + 0x10;
      }
      FUN_00bd0768(&local_140,lVar18,lVar21,0);
                    /* try { // try from 008fe858 to 008fe863 has its CatchHandler @ 008fed74 */
      FUN_00b94e2c(&local_190,param_5);
      plVar14 = local_138;
      puVar11 = PTR_PTR_0199a898;
      for (plVar24 = local_140; plVar24 != plVar14; plVar24 = plVar24 + 7) {
                    /* try { // try from 008fe8a0 to 008fe8ab has its CatchHandler @ 008fee7c */
        FUN_0068f824(plVar24);
        auVar39 = FUN_00c3a5f0();
        lVar25 = auVar39._8_8_;
        lVar18 = auVar39._0_8_;
        plVar35 = (long *)CONCAT44(uStack_18c,local_190);
        plVar10 = (long *)CONCAT44(uStack_184,uStack_188);
        if (plVar35 == plVar10) {
LAB_008fe8e8:
          if (plVar35 == plVar10) goto LAB_008fe8f0;
        }
        else {
          do {
            if ((*plVar35 == lVar18) && (plVar35[1] == lVar25)) goto LAB_008fe8e8;
            plVar35 = plVar35 + 2;
          } while (plVar35 != plVar10);
LAB_008fe8f0:
          lVar29 = *(long *)(param_1 + 0x50);
          bVar15 = lVar29 != 0;
          lVar21 = 0;
          if (bVar15) {
            lVar21 = lVar29 + 0x18;
          }
          lVar4 = 0;
          if (bVar15) {
            lVar4 = lVar29 + 0x10;
          }
          lVar5 = 0;
          if (bVar15) {
            lVar5 = lVar29 + 8;
          }
                    /* try { // try from 008fe910 to 008fe91b has its CatchHandler @ 008fee74 */
          uVar19 = FUN_00bd4548(lVar18,lVar25,lVar21,lVar4,lVar5);
          if (((uVar19 & 1) == 0) && ((puVar11[0x10] & 0xf) != 0)) {
                    /* try { // try from 008fe92c to 008fe947 has its CatchHandler @ 008fede0 */
            FUN_0073c878(puVar11,1,"Failed to delete Extra Keypoints of mapUuid {} from MapDb!",0x3a
                         ,lVar18,lVar25);
          }
          lVar29 = *(long *)(param_1 + 0x50);
          bVar15 = lVar29 != 0;
          lVar21 = 0;
          if (bVar15) {
            lVar21 = lVar29 + 0x18;
          }
          lVar4 = 0;
          if (bVar15) {
            lVar4 = lVar29 + 0x10;
          }
          lVar5 = 0;
          if (bVar15) {
            lVar5 = lVar29 + 8;
          }
                    /* try { // try from 008fe968 to 008fe973 has its CatchHandler @ 008fee78 */
          uVar19 = FUN_00b42b08(lVar21,lVar4,lVar5,lVar18,lVar25);
          if ((uVar19 & 1) == 0) {
            if ((puVar11[0x10] & 0xf) != 0) {
                    /* try { // try from 008fea08 to 008fea23 has its CatchHandler @ 008fede4 */
              FUN_0073c878(puVar11,1,"Failed to delete mapUuid {} from MapDb!",0x27,lVar18,lVar25);
            }
          }
          else {
            plVar35 = *(long **)(param_1 + 0x50);
                    /* try { // try from 008fe97c to 008fe983 has its CatchHandler @ 008fee70 */
            local_1e0 = (undefined1 (*) [16])FUN_0068b3fc(0x10);
            local_1d8 = local_1e0 + 1;
            *local_1e0 = auVar39;
                    /* try { // try from 008fe99c to 008fe9ab has its CatchHandler @ 008fee3c */
            pauStack_1d0 = local_1d8;
            (**(code **)(*plVar35 + 0x110))(&local_e8,plVar35,&local_1e0);
            plVar10 = local_e8;
            local_e8 = (long *)0x0;
                    /* try { // try from 008fe9b4 to 008fe9bb has its CatchHandler @ 008fede8 */
            FUN_009019e0(plVar10);
            plVar35 = local_e8;
            if ((plVar10 != (long *)0x0) &&
               (lVar21 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), plVar35 = local_e8,
               lVar21 == 0)) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
              plVar35 = local_e8;
            }
            local_e8 = plVar35;
            if ((plVar35 != (long *)0x0) &&
               (lVar21 = FUN_0192a880(0xffffffffffffffff,plVar35 + 1), lVar21 == 0)) {
              (**(code **)(*plVar35 + 0x10))(plVar35);
            }
            if (local_1e0 != (undefined1 (*) [16])0x0) {
              local_1d8 = local_1e0;
              free(local_1e0);
            }
            if (2 < (*(uint *)(puVar11 + 0x10) & 0xf)) {
                    /* try { // try from 008fea60 to 008fea7b has its CatchHandler @ 008feddc */
              FUN_0073c878(puVar11,3,"Delete mapUuid {} from MapDb!",0x1d,lVar18,lVar25);
            }
          }
        }
      }
      if ((void *)CONCAT44(uStack_18c,local_190) != (void *)0x0) {
        uStack_188 = local_190;
        uStack_184 = uStack_18c;
        free((void *)CONCAT44(uStack_18c,local_190));
      }
      plVar14 = local_140;
      plVar24 = local_138;
      if (local_140 != (long *)0x0) {
        while (plVar24 != plVar14) {
          FUN_0068f824(plVar24 + -7);
          plVar24 = plVar24 + -7;
        }
        local_138 = plVar14;
        free(local_140);
      }
      uVar23 = 1;
      goto LAB_008fecf0;
    }
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "Failed to save tree context",0x1b);
    }
  }
  uVar23 = 0;
LAB_008fecf0:
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar23);
  }
  return;
}


// ==== 008ff5b4  FUN_008ff5b4  size=468

uint FUN_008ff5b4(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 uint param_6)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  undefined4 local_50 [2];
  undefined8 local_48;
  
  if (*(long *)(param_5 + 0x18) == 0) {
    if (*(long *)(param_5 + 0x48) == 0) {
      if (*(long *)(param_5 + 0x78) == 0) {
        if (*(long *)(param_5 + 0xa8) == 0) goto LAB_008ff684;
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  do {
    iVar3 = (int)uVar4;
    plVar6 = (long *)(param_5 + (long)iVar3 * 0x30 + 0x18);
    plVar5 = (long *)*plVar6;
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(context.metadata) != nullptr",&DAT_0040e0d9,0);
    }
    if ((*plVar5 == param_2) && (plVar5[1] == param_3)) {
      local_50[0] = 1;
      local_48 = FUN_017653d8();
      local_80[0] = 0x12d000a;
      local_78 = 0x7ffffffe;
      local_70 = 0;
                    /* try { // try from 008ff6ec to 008ff6f3 has its CatchHandler @ 008ff7a0 */
      FUN_00f16a28(local_80);
      lVar2 = *plVar6;
      if (*(char *)(param_1 + 0x48) == '\0') {
        uVar1 = FUN_008fd79c(param_1,param_2,param_3,param_4,param_5,lVar2,param_6 & 1);
      }
      else {
                    /* try { // try from 008ff700 to 008ff73b has its CatchHandler @ 008ff78c */
        uVar1 = FUN_008fe6e4(param_1,param_2,param_3,param_4,param_5,lVar2,0);
      }
                    /* try { // try from 008ff740 to 008ff747 has its CatchHandler @ 008ff788 */
      FUN_00f16bdc(local_80);
      FUN_0097a058(local_50);
      goto LAB_008ff750;
    }
    uVar1 = 4;
    if (4 < iVar3 + 1U) {
      uVar1 = iVar3 + 1;
    }
    do {
      iVar3 = (int)uVar4;
      uVar4 = (ulong)uVar1;
      if (uVar1 - 1 == iVar3) break;
      uVar4 = (ulong)(iVar3 + 1);
    } while (*(long *)(param_5 + uVar4 * 0x30 + 0x18) == 0);
  } while ((int)uVar4 != 4);
LAB_008ff684:
  if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
    FUN_00731834(PTR_PTR_0199a898,1,"mapUuid {} doesn\'t exist in contextStorage. Abort saveMap!",
                 0x3a,param_2,param_3);
  }
  uVar1 = 0;
LAB_008ff750:
  return uVar1 & 1;
}


// ==== 008ff938  FUN_008ff938  size=1724

uint FUN_008ff938(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,long param_6)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  undefined *puVar15;
  undefined8 uVar16;
  long local_300;
  long local_2f0;
  uint local_2e4;
  long local_2e0 [2];
  undefined1 auStack_2d0 [168];
  undefined1 auStack_228 [152];
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  void *local_130;
  long *local_120 [4];
  long **local_100;
  byte local_f0;
  undefined7 uStack_ef;
  undefined4 local_e8;
  undefined4 uStack_e4;
  void *local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_008fd3b8(&local_f0,param_2,param_3,param_1 + 0x30);
                    /* try { // try from 008ff980 to 008ff98f has its CatchHandler @ 00900060 */
  FUN_00830e34(local_2e0,&local_f0,4);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  iVar7 = *(int *)(param_6 + 0xcc);
                    /* try { // try from 008ff9b8 to 008ff9cb has its CatchHandler @ 0090007c */
  uVar5 = FUN_00a769a4(local_2e0,param_5,(PTR_DAT_0199a470[0x10] & 1) == 0,param_6,0);
  puVar15 = PTR_PTR_0199a898;
  if ((uVar5 & 1) != 0) {
    if (*(int *)(param_6 + 0xcc) == iVar7) {
      if ((PTR_PTR_0199a898[0x10] & 0xe) != 0) {
                    /* try { // try from 008ff9f4 to 008ffa17 has its CatchHandler @ 008ffffc */
        FUN_00731834(PTR_PTR_0199a898,2,
                     "The loaded map {} does NOT contain MapMetadata data contract. Rebuilding...",
                     0x4b,param_2,param_3);
      }
                    /* try { // try from 008ffa1c to 008ffa47 has its CatchHandler @ 00900020 */
      uVar6 = FUN_016deb68(*(undefined8 *)(param_5 + 800));
      plVar8 = *(long **)(param_5 + 0x350);
      uVar16 = *(undefined8 *)(param_5 + 800);
      if (plVar8 == (long *)0x0) {
        local_120[0] = (long *)0x0;
      }
      else if ((long *)(param_5 + 0x330) == plVar8) {
        local_120[0] = &local_140;
                    /* try { // try from 008ffa80 to 008ffa87 has its CatchHandler @ 00900020 */
        (**(code **)(*plVar8 + 0x18))(plVar8,&local_140);
      }
      else {
        local_120[0] = (long *)(**(code **)(*plVar8 + 0x10))();
      }
      FUN_00901448(&local_f0,uVar6,uVar16,&local_140);
      if (&local_140 == local_120[0]) {
        pcVar11 = *(code **)(*local_120[0] + 0x20);
LAB_008ffac4:
        (*pcVar11)();
      }
      else if (local_120[0] != (long *)0x0) {
        pcVar11 = *(code **)(*local_120[0] + 0x28);
        goto LAB_008ffac4;
      }
      local_140._0_4_ = (uint)CONCAT71(uStack_ef,local_f0);
      local_140._4_4_ = (undefined4)((uint7)uStack_ef >> 0x18);
      local_138 = local_e8;
      local_130 = local_e0;
      if (local_b0 == (long *)0x0) {
        local_100 = (long **)0x0;
      }
      else if (alStack_d0 == local_b0) {
        local_100 = local_120;
        (**(code **)(*local_b0 + 0x18))();
      }
      else {
                    /* try { // try from 008ffb00 to 008ffb2b has its CatchHandler @ 008ffff8 */
        local_100 = (long **)(**(code **)(*local_b0 + 0x10))();
      }
      pvVar3 = local_e0;
      uVar6 = *(undefined4 *)((long)local_e0 + 0x34);
      if (local_b0 == (long *)0x0) {
        local_80 = (long *)0x0;
      }
      else if (alStack_d0 == local_b0) {
        local_80 = local_a0;
        (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
      }
      else {
                    /* try { // try from 008ffb54 to 008ffb7f has its CatchHandler @ 008ffff4 */
        local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
      }
      FUN_00901448(local_190,uVar6,pvVar3,local_a0);
      if (local_a0 == local_80) {
        pcVar11 = *(code **)(*local_80 + 0x20);
LAB_008ffbbc:
        (*pcVar11)();
      }
      else if (local_80 != (long *)0x0) {
        pcVar11 = *(code **)(*local_80 + 0x28);
        goto LAB_008ffbbc;
      }
      if ((uint)local_140 == local_190[0]) {
        local_300 = -1;
      }
      else {
        plVar8 = (long *)(param_5 + 0x2b0);
        local_300 = -1;
        do {
          local_a0[0] = CONCAT44(local_138,local_140._4_4_);
                    /* try { // try from 008ffc3c to 008ffc47 has its CatchHandler @ 0090008c */
          iVar7 = (**(code **)(*plVar8 + 0x30))(plVar8,local_a0);
          if (*(int *)(*(long *)(param_5 + 0x360) + (long)iVar7 * 0xc0 + 0x80) == -1) {
                    /* try { // try from 008ffc68 to 008ffc73 has its CatchHandler @ 00900084 */
            iVar7 = (**(code **)(*plVar8 + 0x30))(plVar8,local_a0);
            plVar9 = (long *)(*(long *)(param_5 + 0x360) + (long)iVar7 * 0xc0);
            if (*(long *)(param_6 + 0x18) == 0) {
              if (*(long *)(param_6 + 0x48) != 0) {
                uVar12 = 1;
                goto LAB_008ffcd0;
              }
              if (*(long *)(param_6 + 0x78) != 0) {
                uVar12 = 2;
                goto LAB_008ffcd0;
              }
              if (*(long *)(param_6 + 0xa8) != 0) {
                uVar12 = 3;
                goto LAB_008ffcd0;
              }
            }
            else {
              uVar12 = 0;
LAB_008ffcd0:
              do {
                plVar13 = *(long **)(param_6 + (long)(int)uVar12 * 0x30 + 0x18);
                if (plVar13 == (long *)0x0) {
                    /* try { // try from 008fffb0 to 008fffcb has its CatchHandler @ 00900094 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"(context.metadata) != nullptr",&DAT_0040e0d9,0);
                }
                if ((*plVar13 == *plVar9) && (plVar13[1] == plVar9[1])) goto LAB_008ffd28;
                uVar14 = 4;
                if (4 < uVar12 + 1) {
                  uVar14 = uVar12 + 1;
                }
                do {
                  uVar4 = uVar14;
                  if (uVar14 - 1 == uVar12) break;
                  uVar12 = uVar12 + 1;
                  uVar4 = uVar12;
                } while (*(long *)(param_6 + (ulong)uVar12 * 0x30 + 0x18) == 0);
                uVar12 = uVar4;
              } while (uVar12 != 4);
            }
            local_300 = local_a0[0];
          }
LAB_008ffd28:
                    /* try { // try from 008ffd30 to 008ffd6b has its CatchHandler @ 00900090 */
          local_140._0_4_ = FUN_016debec(local_130,(uint)local_140);
          if ((uint)local_140 < *(uint *)((long)local_130 + 0x34)) {
            local_2e4 = (uint)local_140;
            if (local_100 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008fffcc to 008fffcf has its CatchHandler @ 00900088 */
              FUN_0069f780();
            }
            (*(code *)(*local_100)[6])(local_a0,local_100,&local_2e4);
            local_140._4_4_ = (undefined4)local_a0[0];
            local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
          }
        } while ((uint)local_140 != local_190[0]);
      }
      if (alStack_170 == local_150) {
        pcVar11 = *(code **)(*local_150 + 0x20);
LAB_008ffd84:
        (*pcVar11)();
      }
      else if (local_150 != (long *)0x0) {
        pcVar11 = *(code **)(*local_150 + 0x28);
        goto LAB_008ffd84;
      }
      if (local_120 == local_100) {
        pcVar11 = (code *)(*local_100)[4];
LAB_008ffdb4:
        (*pcVar11)();
      }
      else if (local_100 != (long **)0x0) {
        pcVar11 = (code *)(*local_100)[5];
        goto LAB_008ffdb4;
      }
      if (alStack_d0 == local_b0) {
        pcVar11 = *(code **)(*local_b0 + 0x20);
LAB_008ffde4:
        (*pcVar11)();
      }
      else if (local_b0 != (long *)0x0) {
        pcVar11 = *(code **)(*local_b0 + 0x28);
        goto LAB_008ffde4;
      }
      local_2f0 = local_300;
                    /* try { // try from 008ffdf0 to 008ffdf7 has its CatchHandler @ 0090001c */
      plVar9 = (long *)FUN_0068b3fc(0x58);
      plVar9[2] = 0;
      puVar15 = PTR_DAT_019987b0 + 0x10;
      plVar9[1] = 0;
      *plVar9 = (long)puVar15;
      plVar13 = plVar9 + 3;
      plVar9[4] = 0;
      *plVar13 = 0;
      plVar9[10] = 0;
      plVar9[9] = 0;
      plVar9[6] = 0;
      plVar9[5] = 0;
      plVar9[8] = 0;
      plVar9[7] = 0;
      *(undefined4 *)(plVar9 + 10) = 0x3f800000;
      local_138 = SUB84(plVar9,0);
      uStack_134 = (undefined4)((ulong)plVar9 >> 0x20);
                    /* try { // try from 008ffe48 to 008ffe4f has its CatchHandler @ 0090000c */
      local_140 = plVar13;
      iVar7 = (**(code **)(*(long *)(param_5 + 0x2b0) + 0x30))(param_5 + 0x2b0,&local_2f0);
      plVar8 = (long *)(*(long *)(param_5 + 0x360) + (long)iVar7 * 0xc0);
      lVar10 = *plVar8;
      plVar9[4] = plVar8[1];
      *plVar13 = lVar10;
                    /* try { // try from 008ffe64 to 008ffe73 has its CatchHandler @ 00900004 */
      FUN_00ac8864(param_5,plVar13,param_6);
                    /* try { // try from 008ffe74 to 008ffe8b has its CatchHandler @ 00900000 */
      FUN_00b95878(&local_f0,param_6,&local_140,1,param_4);
      puVar15 = PTR_PTR_0199a898;
      if ((CONCAT44(uStack_e4,local_e8) != 0) || (local_e0 != (void *)0x0)) {
                    /* try { // try from 008fffd0 to 008fffef has its CatchHandler @ 00900024 */
                    /* WARNING: Subroutine does not return */
        FUN_006bb370(0,"Fatal error",
                     "Try to load more mapMetaData than the ContextStorage can hold (capacity = {})"
                     ,0x4d,3);
      }
      plVar8 = (long *)CONCAT44(uStack_134,local_138);
      if (plVar8 != (long *)0x0) {
        lVar10 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar10 == 0) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
          uVar12 = *(uint *)(puVar15 + 0x10);
          goto joined_r0x008ffec8;
        }
      }
    }
    else {
                    /* try { // try from 008ffa50 to 008ffa63 has its CatchHandler @ 0090007c */
      FUN_00b94bf4(param_6,param_2,param_3,param_4);
    }
  }
  uVar12 = *(uint *)(puVar15 + 0x10);
joined_r0x008ffec8:
  if (2 < (uVar12 & 0xf)) {
    uVar16 = 2;
    pcVar1 = "ok";
    if ((uVar5 & 1) == 0) {
      uVar16 = 6;
      pcVar1 = "failed";
    }
                    /* try { // try from 008ffef0 to 008fff13 has its CatchHandler @ 0090005c */
    FUN_00901a94(PTR_PTR_0199a898,3,"loadMapFromFlatfile mapUuid {}: VegaMap {}",0x2a,param_2,
                 param_3,pcVar1,uVar16);
  }
  puVar15 = PTR_PTR_01998fe8;
  local_2e0[0] = *(long *)PTR_PTR_01998fe8;
  *(undefined8 *)((long)local_2e0 + *(long *)(local_2e0[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
  FUN_018fa9bc(auStack_2d0);
  FUN_0068f824(local_2e0,puVar15 + 8);
  thunk_FUN_018f67a0(auStack_228);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


// ==== 0090016c  FUN_0090016c  size=748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090016c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  int local_88;
  undefined1 auStack_80 [40];
  undefined4 local_58;
  undefined4 uStack_54;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar9 = *(long *)(param_1 + 0x50);
  iVar5 = *(int *)(param_6 + 0xcc);
  lVar7 = 0;
  if (lVar9 != 0) {
    lVar7 = lVar9 + 0x18;
  }
  lVar1 = 0;
  if (lVar9 != 0) {
    lVar1 = lVar9 + 0x10;
  }
  local_a0 = param_2;
  uStack_98 = param_3;
  uVar6 = FUN_00aca058(lVar7,lVar1,param_5,param_2,param_3,(PTR_DAT_0199a470[0x10] & 1) == 0,param_6
                      );
  if ((uVar6 & 1) == 0) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bd498 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019bd498), iVar5 != 0)) {
        DAT_019bd4d0 = 0;
        DAT_019bd4c8 = _UNK_0040ef08;
        DAT_019bd4c0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bd498);
      }
      lVar9 = FUN_018f5418();
      lVar7 = DAT_019bd4c0;
      if ((lVar9 < DAT_019bd4c0) ||
         (lVar9 = FUN_0192a4f0(DAT_019bd4c0,DAT_019bd4c8 + lVar9), lVar9 != lVar7)) {
        FUN_0192a790(1,&DAT_019bd4d0);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_019bd4d0);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}batchLoadTreeContext failed.",0x22,
                     "vega_map_loader.batchLoadTreeContext.fail",0x29,uVar4);
      }
    }
  }
  else {
    if (*(int *)(param_6 + 0xcc) == iVar5 + 1) {
      plVar2 = (long *)0x0;
      if (*(long *)(param_1 + 0x50) != 0) {
        plVar2 = (long *)(*(long *)(param_1 + 0x50) + 0x10);
      }
      (**(code **)(*plVar2 + 0xa0))(&local_a8,plVar2,&local_a0);
      plVar2 = local_a8;
      local_a8 = (long *)0x0;
                    /* try { // try from 00900228 to 00900233 has its CatchHandler @ 0090045c */
      FUN_009017e8(auStack_90,plVar2);
      if ((plVar2 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar7 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
      }
      plVar2 = local_a8;
      if ((local_a8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar7 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
      }
      if (local_88 == 0) {
                    /* try { // try from 00900280 to 00900287 has its CatchHandler @ 009004b4 */
        FUN_00b96c90(param_6,local_a0,uStack_98,local_58,uStack_54);
      }
                    /* try { // try from 009003b0 to 009003bb has its CatchHandler @ 009004b4 */
      FUN_00b94bf4(param_6,local_a0,uStack_98,param_4);
      if (2 < (*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf)) {
                    /* try { // try from 009003d4 to 00900403 has its CatchHandler @ 00900458 */
        FUN_00901a94(PTR_PTR_0199a898,3,"loadMapFromDb mapUuid {}: VegaMap {}",0x24,param_2,param_3,
                     "ok",2);
      }
      FUN_0068f824(auStack_80);
      uVar8 = 1;
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
      goto LAB_00900424;
    }
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
      FUN_006e0b30(PTR_PTR_0199a898,1,
                   "Map context did not load properly. contextStorage != numContextBefore + 1. {} : {}"
                   ,0x52);
    }
  }
  uVar8 = 0;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_00900424:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 009004cc  FUN_009004cc  size=496

uint FUN_009004cc(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  int local_80 [2];
  undefined8 local_78;
  undefined1 local_70;
  undefined4 local_50 [2];
  undefined8 local_48;
  
  if (*(long *)(param_6 + 0x18) == 0) {
    if (*(long *)(param_6 + 0x48) == 0) {
      if (*(long *)(param_6 + 0x78) == 0) {
        if (*(long *)(param_6 + 0xa8) == 0) goto LAB_0090059c;
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  do {
    plVar4 = *(long **)(param_6 + (long)(int)uVar2 * 0x30 + 0x18);
    if (((plVar4 != (long *)0x0) && (*plVar4 == param_2)) && (plVar4[1] == param_3)) {
      if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
        FUN_00731834(PTR_PTR_0199a898,1,
                     "mapUuid {} already exists in contextStorage. Abort loadMap!",0x3b,param_2,
                     param_3);
      }
      uVar2 = 0;
      goto LAB_0090067c;
    }
    uVar3 = 4;
    if (4 < uVar2 + 1) {
      uVar3 = uVar2 + 1;
    }
    do {
      uVar1 = uVar3;
      if (uVar3 - 1 == uVar2) break;
      uVar2 = uVar2 + 1;
      uVar1 = uVar2;
    } while (*(long *)(param_6 + (ulong)uVar2 * 0x30 + 0x18) == 0);
    uVar2 = uVar1;
  } while (uVar2 != 4);
LAB_0090059c:
  FUN_006bd044(local_80,param_1 + 0x30);
  if (local_80[0] != 3) {
    FUN_00901ba4(1,"mapDir_.isDirectory()","mapDir_ {} is not a directory",0x1d,param_1 + 0x30);
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0090066c with catch @ 009006b8
                        */
    FUN_0068b1e8();
  }
  local_50[0] = 0;
  local_48 = FUN_017653d8();
  local_80[0] = 0x12c000a;
  local_78 = 0x7ffffffe;
  local_70 = 0;
                    /* try { // try from 009005dc to 009005e3 has its CatchHandler @ 009006d0 */
  FUN_00f16a28(local_80);
  if (*(char *)(param_1 + 0x48) == '\0') {
                    /* try { // try from 0090064c to 00900667 has its CatchHandler @ 009006bc */
    uVar2 = FUN_008ff938(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
                    /* try { // try from 009005ec to 00900607 has its CatchHandler @ 009006bc */
    uVar2 = FUN_0090016c(param_1,param_2,param_3,param_4,param_5,param_6);
  }
                    /* try { // try from 0090066c to 00900673 has its CatchHandler @ 009006b8 */
  FUN_00f16bdc(local_80);
  FUN_0097a058(local_50);
LAB_0090067c:
  return uVar2 & 1;
}


// ==== 009006e4  FUN_009006e4  size=184

uint FUN_009006e4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  FUN_0098a114(param_4,param_5,4);
  lVar4 = *(long *)(param_1 + 0x50);
  lVar1 = 0;
  if (lVar4 != 0) {
    lVar1 = lVar4 + 0x18;
  }
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 + 0x10;
  }
  uVar3 = FUN_00aca850(lVar1,lVar2,param_4,param_2,param_3,(PTR_DAT_0199a470[0x10] & 1) == 0,param_5
                      );
  if (((uVar3 & 1) == 0) && ((PTR_PTR_0199a898[0x10] & 0xf) != 0)) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                       "batchLoadSubmapList failed!",0x1b);
  }
  return uVar3 & 1;
}


// ==== 0090079c  FUN_0090079c  size=276

void FUN_0090079c(undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  char local_50;
  long local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_013fd468(auStack_68);
  local_60 = 0;
  local_58 = 0;
  local_50 = '\0';
  if (param_2 != 0) {
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    if (puVar1 != &local_60) {
      local_60 = *puVar1;
      local_58 = puVar1[1];
      local_50 = *(char *)(puVar1 + 2);
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined8 **)(param_2 + 0x20) = &local_60;
    }
  }
  local_40 = 0x3fc0;
                    /* try { // try from 00900814 to 0090081f has its CatchHandler @ 009008b0 */
  local_48 = param_2;
  local_38 = param_3;
  FUN_00eda8c8(param_1,auStack_68);
  if (local_50 != '\0') {
    plVar3 = *(long **)(local_48 + 0x20);
    if (*(long *)(local_48 + 0x18) != *plVar3) {
      lVar4 = *plVar3 - *(long *)(local_48 + 0x18);
      lVar2 = *(long *)(*(long *)(local_48 + 0x10) + 8);
      *(long *)(lVar2 + 0x20) = *(long *)(lVar2 + 0x20) + lVar4;
      plVar3 = *(long **)(local_48 + 0x20);
      *(long *)(local_48 + 8) = *(long *)(local_48 + 8) + lVar4;
      *(long *)(local_48 + 0x18) = *(long *)(local_48 + 0x18) + lVar4;
    }
    if (plVar3 != (long *)(local_48 + 0x28)) {
      *(long *)(local_48 + 0x28) = *plVar3;
      *(long *)(local_48 + 0x30) = plVar3[1];
      *(char *)(local_48 + 0x38) = (char)plVar3[2];
      *plVar3 = 0;
      plVar3[1] = 0;
      *(undefined1 *)(plVar3 + 2) = 0;
      *(long **)(local_48 + 0x20) = (long *)(local_48 + 0x28);
    }
  }
  return;
}


// ==== 00900930  FUN_00900930  size=368

void FUN_00900930(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  int *piVar3;
  char *__s;
  size_t __n;
  int iVar4;
  long lVar5;
  void *__dest;
  ulong uVar6;
  ulong local_260;
  size_t local_258;
  void *pvStack_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0068b3fc(0x98);
                    /* try { // try from 00900964 to 0090096f has its CatchHandler @ 00900b08 */
  FUN_00900b1c(uVar2,param_2,0);
  FUN_00900ca8(param_1,uVar2,0);
  lVar5 = *param_1;
  if (*(int *)(lVar5 + 0x88) == 0) {
    *(undefined4 *)(lVar5 + 0x88) = 0;
    uVar2 = FUN_01913fac();
    *(undefined8 *)(lVar5 + 0x90) = uVar2;
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar2 = FUN_01920e78(0x78);
  iVar4 = *(int *)(*param_1 + 0x88);
  if (iVar4 == 0) {
    piVar3 = (int *)__errno();
    iVar4 = *piVar3;
  }
                    /* try { // try from 009009e4 to 00900a3f has its CatchHandler @ 00900ac4 */
  __s = (char *)__gnu_strerror_r(iVar4,auStack_248,0x200);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_260);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_260 | 1);
    local_260 = CONCAT71(local_260._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00900a60;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_260 = uVar6 | 1;
    local_258 = __n;
    pvStack_250 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00900a60:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00900a70 to 00900a9b has its CatchHandler @ 00900aa0 */
  FUN_006bd1dc(uVar2,&local_260,param_2,*(undefined8 *)(*param_1 + 0x88),
               *(undefined8 *)(*param_1 + 0x90));
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01997980,PTR_FUN_01997988);
}


// ==== 00900b1c  FUN_00900b1c  size=312

void FUN_00900b1c(byte *param_1,byte *param_2,uint param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  DIR *pDVar6;
  uint *puVar7;
  long lVar8;
  byte *__name;
  byte *pbVar9;
  
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  FUN_01911874();
  pbVar9 = param_1 + 0x88;
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  pbVar9[2] = 0;
  pbVar9[3] = 0;
  *(short *)(param_1 + 0x18) = (short)param_3;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[100] = 0xff;
  param_1[0x65] = 0xff;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0xff;
  param_1[0x6d] = 0xff;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  uVar5 = FUN_01913fac();
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  bVar4 = (*param_2 & 1) != 0;
  uVar1 = (ulong)(*param_2 >> 1);
  if (bVar4) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    __name = *(byte **)(param_2 + 0x10);
    if (!bVar4) {
      __name = param_2 + 1;
    }
    pDVar6 = opendir((char *)__name);
    *(DIR **)(param_1 + 0x38) = pDVar6;
    if (pDVar6 == (DIR *)0x0) {
      puVar7 = (uint *)__errno();
      uVar2 = *puVar7;
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      if (((uVar2 != 0xd) && (uVar2 != 1)) || ((param_3 >> 1 & 1) == 0)) {
        uVar2 = *puVar7;
        uVar5 = FUN_01913fac();
        *(ulong *)(param_1 + 0x88) = (ulong)uVar2;
        *(undefined8 *)(param_1 + 0x90) = uVar5;
      }
    }
    else {
                    /* try { // try from 00900bc0 to 00900bcb has its CatchHandler @ 00900c54 */
      FUN_00900d58(param_1,pbVar9);
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00900ca8  FUN_00900ca8  size=64

void FUN_00900ca8(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  
  *param_1 = param_2;
                    /* try { // try from 00900cbc to 00900cc3 has its CatchHandler @ 00900ce8 */
  plVar2 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_0199a8b0;
  plVar2[2] = 0;
  plVar2[3] = param_2;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = 0;
  param_1[1] = (long)plVar2;
  return;
}


// ==== 00900d58  FUN_00900d58  size=572

void FUN_00900d58(long param_1,ulong *param_2)

{
  long lVar1;
  char *__s1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  dirent *pdVar6;
  ulong uVar7;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined6 local_a8;
  undefined2 uStack_a2;
  undefined6 uStack_a0;
  undefined2 uStack_9a;
  undefined8 local_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_88;
  undefined2 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_1 + 0x38) != 0) {
    puVar5 = (uint *)__errno();
    *puVar5 = 0;
    pdVar6 = readdir(*(DIR **)(param_1 + 0x38));
    *(dirent **)(param_1 + 0x40) = pdVar6;
    if (pdVar6 != (dirent *)0x0) {
      lVar1 = param_1 + 0x20;
      do {
        FUN_01912554(lVar1,param_1);
        FUN_00900f94(lVar1,*(long *)(param_1 + 0x40) + 0x13);
        FUN_01911874(&local_a8,lVar1);
        local_90 = 0;
        local_8c = 0xffff;
        local_88 = 0;
        local_84 = 0xffff;
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        FUN_006bd454(&local_b0,&local_a8,param_2,&local_88,&local_80,&uStack_78,&local_70,0);
        local_90 = local_b0;
        local_8c = local_ac;
        if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
          free(*(void **)(param_1 + 0x58));
        }
        *(undefined8 *)(param_1 + 0x58) = local_98;
        *(ulong *)(param_1 + 0x50) = CONCAT26(uStack_9a,uStack_a0);
        *(ulong *)(param_1 + 0x48) = CONCAT26(uStack_a2,local_a8);
        *(undefined4 *)(param_1 + 0x60) = local_90;
        *(undefined2 *)(param_1 + 100) = local_8c;
        *(undefined4 *)(param_1 + 0x68) = local_88;
        *(undefined2 *)(param_1 + 0x6c) = local_84;
        *(undefined8 *)(param_1 + 0x80) = local_70;
        *(undefined8 *)(param_1 + 0x78) = uStack_78;
        *(undefined8 *)(param_1 + 0x70) = local_80;
        if ((((int)*param_2 == 0xd) || ((int)*param_2 == 1)) &&
           ((*(byte *)(param_1 + 0x18) >> 1 & 1) != 0)) {
          *(int *)param_2 = 0;
          uVar7 = FUN_01913fac();
          param_2[1] = uVar7;
        }
        else {
          __s1 = (char *)(*(long *)(param_1 + 0x40) + 0x13);
          iVar4 = strcmp(__s1,".");
          if ((iVar4 != 0) && (iVar4 = strcmp(__s1,".."), iVar4 != 0)) goto LAB_00900f5c;
        }
        *puVar5 = 0;
        pdVar6 = readdir(*(DIR **)(param_1 + 0x38));
        *(dirent **)(param_1 + 0x40) = pdVar6;
      } while (pdVar6 != (dirent *)0x0);
    }
    closedir(*(DIR **)(param_1 + 0x38));
    *(undefined8 *)(param_1 + 0x38) = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_a2 = 0;
    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
      free(*(void **)(param_1 + 0x30));
    }
    *(undefined2 *)(param_1 + 0x20) = 0;
    *(ulong *)(param_1 + 0x28) = CONCAT62(uStack_a0,uStack_a2);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(ulong *)(param_1 + 0x22) = CONCAT26(uStack_a2,local_a8);
    uVar2 = *puVar5;
    if (uVar2 != 0) {
      uVar7 = FUN_01913fac();
      *param_2 = (ulong)uVar2;
      param_2[1] = uVar7;
    }
  }
LAB_00900f5c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00900f94  FUN_00900f94  size=200

void FUN_00900f94(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  byte local_38 [16];
  void *local_28;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 < 2) {
LAB_00901018:
      FUN_006c5680(local_38,param_2);
                    /* try { // try from 00901024 to 0090102f has its CatchHandler @ 00901060 */
      FUN_006bc0d4(local_38,2);
                    /* try { // try from 00901030 to 0090103b has its CatchHandler @ 0090105c */
      FUN_006bb43c(param_1,local_38);
      if ((local_38[0] & 1) == 0) {
        return;
      }
      free(local_28);
      return;
    }
    bVar1 = param_1[bVar1 >> 1];
  }
  else {
    if (*(long *)(param_1 + 8) == 0) goto LAB_00901018;
    bVar1 = *(byte *)(*(long *)(param_1 + 0x10) + *(long *)(param_1 + 8) + -1);
  }
  if (bVar1 != 0x2f) {
    FUN_01912134(param_1,0x2f);
  }
  FUN_01912694(param_1,param_2);
  return;
}


// ==== 0090107c  FUN_0090107c  size=120

void FUN_0090107c(long param_1)

{
  byte bVar1;
  byte *__ptr;
  
  __ptr = *(byte **)(param_1 + 0x18);
  if (__ptr == (byte *)0x0) {
    return;
  }
  if (*(DIR **)(__ptr + 0x38) != (DIR *)0x0) {
    closedir(*(DIR **)(__ptr + 0x38));
  }
  if ((__ptr[0x48] & 1) == 0) {
    bVar1 = __ptr[0x20];
  }
  else {
    free(*(void **)(__ptr + 0x58));
    bVar1 = __ptr[0x20];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *__ptr;
  }
  else {
    free(*(void **)(__ptr + 0x30));
    bVar1 = *__ptr;
  }
  if ((bVar1 & 1) == 0) {
    free(__ptr);
    return;
  }
  free(*(void **)(__ptr + 0x10));
  free(__ptr);
  return;
}


// ==== 009010f4  FUN_009010f4  size=72

long FUN_009010f4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN3ghc10fi_0199a8b8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN3ghc10fi_0199a8b8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 0090113c  FUN_0090113c  size=104

void FUN_0090113c(undefined8 param_1)

{
  undefined8 uVar1;
  ulong local_38 [2];
  void *local_28;
  
                    /* try { // try from 0090114c to 00901153 has its CatchHandler @ 009011a4 */
  uVar1 = FUN_0068b3fc(0x98);
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = (void *)0x0;
                    /* try { // try from 00901164 to 00901183 has its CatchHandler @ 009011a8 */
  FUN_00900b1c(uVar1,local_38,0);
  FUN_00900ca8(param_1,uVar1,0);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 009011dc  FUN_009011dc  size=152

void FUN_009011dc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  FUN_006c5680(local_50,param_3);
                    /* try { // try from 009011fc to 00901207 has its CatchHandler @ 009012ac */
  FUN_006bc0d4(local_50,2);
                    /* try { // try from 00901208 to 00901213 has its CatchHandler @ 00901290 */
  FUN_01911874(local_38,param_2);
                    /* try { // try from 00901214 to 0090121f has its CatchHandler @ 00901278 */
  FUN_006bb43c(local_38,local_50);
                    /* try { // try from 00901220 to 0090122b has its CatchHandler @ 00901274 */
  FUN_01911874(param_1,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
    return;
  }
  return;
}


// ==== 009012bc  FUN_009012bc  size=196

int FUN_009012bc(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  int extraout_w1;
  int iVar2;
  int extraout_w1_00;
  int iVar3;
  
  plVar1 = *(long **)(param_1 + 0xa0);
  if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) == 0) {
    plVar1 = *(long **)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x28);
    (**(code **)(*plVar1 + 0x20))(plVar1,0,1,0x10);
    plVar1 = *(long **)(param_1 + 0xa0);
    iVar3 = extraout_w1;
  }
  else {
    iVar3 = -1;
  }
  FUN_018f9d38(plVar1,param_2,param_3);
  plVar1 = *(long **)(param_1 + 0xa0);
  if ((*(byte *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x20) & 5) == 0) {
    plVar1 = *(long **)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x28);
    (**(code **)(*plVar1 + 0x20))(plVar1,0,1,0x10);
    iVar2 = extraout_w1_00;
  }
  else {
    iVar2 = -1;
  }
  return iVar2 - iVar3;
}


// ==== 00901380  FUN_00901380  size=176

void FUN_00901380(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 009013dc to 009013e3 has its CatchHandler @ 00901430 */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00901408 to 0090142f has its CatchHandler @ 00901434 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 00901448  FUN_00901448  size=176

void FUN_00901448(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 009014a4 to 009014ab has its CatchHandler @ 009014f8 */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 009014d0 to 009014f7 has its CatchHandler @ 009014fc */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 00901510  FUN_00901510  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00901510(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined *puStack_118;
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
  puStack_118 = PTR_FUN_01998810;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00901584 to 009015af has its CatchHandler @ 009015f4 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00901614  FUN_00901614  size=288

void FUN_00901614(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 3;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x18);
  }
  uVar5 = *param_2;
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 3) * 8);
  puVar2[1] = param_2[1];
  *puVar2 = uVar5;
  puVar2[2] = *param_3;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = puVar2 + 3;
  param_1[2] = lVar3 + uVar1 * 0x18;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00901734  FUN_00901734  size=176

undefined1  [16] FUN_00901734(long param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  long local_30;
  char local_28;
  
  local_30 = param_1 + 0x18;
  local_28 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00901758 to 00901763 has its CatchHandler @ 009017cc */
  FUN_018f5960(param_1,&local_30);
  local_38 = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  FUN_018f5594(&local_38);
  if (lVar3 == 0) {
    auVar1 = *(undefined1 (*) [16])(param_1 + 0x78);
    if (local_28 != '\0') {
      FUN_01910b6c(local_30);
    }
    return auVar1;
  }
  FUN_018f559c(auStack_40,(long *)(param_1 + 0x10));
                    /* try { // try from 009017b4 to 009017bb has its CatchHandler @ 009017bc */
  uVar2 = FUN_018f560c(auStack_40);
                    /* catch() { ... } // from try @ 009017b4 with catch @ 009017bc */
  FUN_018f5594(auStack_40);
  if (local_28 != '\0') {
    FUN_01910b6c(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 009017e8  FUN_009017e8  size=204

void FUN_009017e8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00901814 to 0090181f has its CatchHandler @ 0090189c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00eda61c(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00901884 to 0090188b has its CatchHandler @ 0090188c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00901884 with catch @ 0090188c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 009018b8  FUN_009018b8  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009018b8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
  undefined *puStack_118;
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
  local_130 = &local_148;
  local_120 = &local_158;
  local_158 = param_9;
  uStack_150 = param_10;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01997438;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00901950 to 0090197b has its CatchHandler @ 009019c0 */
  local_148 = param_7;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffd,&local_140,0);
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


// ==== 009019e0  FUN_009019e0  size=176

undefined1  [16] FUN_009019e0(long param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  long local_30;
  char local_28;
  
  local_30 = param_1 + 0x18;
  local_28 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00901a04 to 00901a0f has its CatchHandler @ 00901a78 */
  FUN_018f5960(param_1,&local_30);
  local_38 = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  FUN_018f5594(&local_38);
  if (lVar3 == 0) {
    auVar1 = *(undefined1 (*) [16])(param_1 + 0x78);
    if (local_28 != '\0') {
      FUN_01910b6c(local_30);
    }
    return auVar1;
  }
  FUN_018f559c(auStack_40,(long *)(param_1 + 0x10));
                    /* try { // try from 00901a60 to 00901a67 has its CatchHandler @ 00901a68 */
  uVar2 = FUN_018f560c(auStack_40);
                    /* catch() { ... } // from try @ 00901a60 with catch @ 00901a68 */
  FUN_018f5594(auStack_40);
  if (local_28 != '\0') {
    FUN_01910b6c(local_30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00901a94  FUN_00901a94  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00901a94(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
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
  local_130 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00901b14 to 00901b3f has its CatchHandler @ 00901b84 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdf,&local_130,0);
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


// ==== 00901ba4  FUN_00901ba4  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00901ba4(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined8 local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00901bec to 00901c43 has its CatchHandler @ 00901c44 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  puStack_78 = PTR_FUN_01998810;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80 = param_5;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00901bec with catch @ 00901c44 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00901c64  FUN_00901c64  size=148

undefined8 FUN_00901c64(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulong local_48;
  undefined8 uStack_40;
  void *local_38;
  ulong local_30;
  undefined8 uStack_28;
  void *local_20;
  
  FUN_006c5680(&local_48,param_2);
  local_20 = local_38;
  uStack_28 = uStack_40;
  local_30 = local_48;
  uStack_40 = 0;
  local_38 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 00901c94 to 00901c9f has its CatchHandler @ 00901cfc */
  FUN_006bc0d4(&local_30,2);
                    /* try { // try from 00901ca0 to 00901cab has its CatchHandler @ 00901cf8 */
  uVar1 = FUN_006bb43c(param_1,&local_30);
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
    return uVar1;
  }
  return uVar1;
}


// ==== 00901d38  FUN_00901d38  size=364

void FUN_00901d38(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar5 = lVar2 + lVar4 * 8;
                    /* try { // try from 00901dec to 00901df7 has its CatchHandler @ 00901ea4 */
  FUN_00eda5b4(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x38;
  lVar4 = lVar5 + 0x38;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x38;
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_00eda61c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00901ebc  FUN_00901ebc  size=356

void FUN_00901ebc(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x249249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x38);
  }
  lVar5 = lVar2 + lVar4 * 8;
                    /* try { // try from 00901f6c to 00901f73 has its CatchHandler @ 00902020 */
  FUN_00eda608(lVar5);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x38;
  lVar4 = lVar5 + 0x38;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x38;
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_00eda61c(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x38);
      FUN_0068f824(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00902e38  FUN_00902e38  size=264

void FUN_00902e38(long param_1)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  undefined **local_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  do {
    local_70[0] = &PTR_FUN_01939320;
    local_50 = (long *)local_70;
    if (*(char *)(param_1 + 0x34) == '\0') {
      do {
        plVar3 = *(long **)(param_1 + 0x20);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00902f34 to 00902f3b has its CatchHandler @ 00902f44 */
          FUN_0069f780();
        }
                    /* try { // try from 00902eac to 00902ecb has its CatchHandler @ 00902f40 */
        uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,local_70);
        if ((uVar4 & 1) == 0) {
          bVar2 = true;
          *(undefined1 *)(param_1 + 0x34) = 1;
          if (local_70 != (undefined ***)local_50) goto LAB_00902f00;
          goto LAB_00902e68;
        }
        if (local_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        uVar4 = (**(code **)(*local_50 + 0x30))();
      } while ((uVar4 & 1) != 0);
      bVar2 = *(char *)(param_1 + 0x34) != '\0';
      if (local_70 == (undefined ***)local_50) goto LAB_00902e68;
LAB_00902f00:
      if (local_50 != (long *)0x0) {
        pcVar5 = *(code **)(*local_50 + 0x28);
        goto LAB_00902e70;
      }
    }
    else {
      bVar2 = true;
LAB_00902e68:
      pcVar5 = *(code **)(*local_50 + 0x20);
LAB_00902e70:
      (*pcVar5)();
    }
    if (bVar2) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 00902f7c  FUN_00902f7c  size=8

void FUN_00902f7c(long param_1)

{
  FUN_00903138(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 00902f84  FUN_00902f84  size=376

void FUN_00902f84(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  lVar3 = DAT_019bd678;
  puVar4 = &DAT_019bd668;
  iVar2 = *(int *)(*param_1 + 0x30);
  *(long *)(*param_1 + 0x38) = DAT_019bd678;
  puVar8 = puVar4;
  if (DAT_019bd668 == (undefined8 *)0x0) {
LAB_00903018:
    puVar6 = (undefined8 *)*puVar4;
    puVar7 = puVar4;
  }
  else {
    puVar4 = &DAT_019bd668;
    puVar6 = DAT_019bd668;
    do {
      while (puVar7 = puVar6, puVar8 = puVar7, *(int *)(puVar7 + 4) <= iVar2) {
        if (iVar2 <= *(int *)(puVar7 + 4)) {
          if (lVar3 < (long)puVar7[5]) break;
          if (lVar3 <= (long)puVar7[5]) goto LAB_00903018;
        }
        puVar4 = puVar7 + 1;
        puVar6 = (undefined8 *)*puVar4;
        if ((undefined8 *)*puVar4 == (undefined8 *)0x0) goto LAB_00903018;
      }
      puVar4 = puVar7;
      puVar6 = (undefined8 *)*puVar7;
    } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
    puVar6 = (undefined8 *)*puVar7;
  }
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    *(int *)(puVar6 + 4) = iVar2;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[5] = lVar3;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = puVar8;
    *puVar7 = puVar6;
    puVar4 = puVar6;
    if ((long *)*DAT_019bd660 != (long *)0x0) {
      puVar4 = (undefined8 *)*puVar7;
      DAT_019bd660 = (long *)*DAT_019bd660;
    }
    FUN_0068b434(DAT_019bd668,puVar4);
    DAT_019bd670 = DAT_019bd670 + 1;
    lVar3 = *param_1;
    lVar1 = param_1[1];
  }
  else {
    lVar3 = *param_1;
    lVar1 = param_1[1];
  }
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  plVar5 = (long *)puVar6[7];
  puVar6[6] = lVar3;
  puVar6[7] = lVar1;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  DAT_019bd678 = DAT_019bd678 + 1;
  return;
}


// ==== 009030fc  FUN_009030fc  size=60

void FUN_009030fc(long *param_1)

{
  undefined4 local_20 [2];
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(*param_1 + 0x38);
  *(undefined8 *)(*param_1 + 0x38) = 0xffffffffffffffff;
  local_20[0] = *(undefined4 *)(*param_1 + 0x30);
  FUN_009031b4(&DAT_019bd660,local_20);
  return;
}


// ==== 00903138  FUN_00903138  size=124

void FUN_00903138(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00903138(param_1,*param_2);
  FUN_00903138(param_1,param_2[1]);
  plVar2 = (long *)param_2[7];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


// ==== 009031b4  FUN_009031b4  size=348

undefined8 FUN_009031b4(undefined8 *param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *__ptr;
  
  plVar5 = param_1 + 1;
  plVar2 = (long *)*plVar5;
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  iVar1 = *param_2;
  plVar4 = plVar2;
  __ptr = plVar5;
  do {
    while ((plVar6 = plVar4, iVar1 <= (int)plVar6[4] &&
           ((iVar1 < (int)plVar6[4] || (*(long *)(param_2 + 2) <= plVar6[5]))))) {
      plVar4 = (long *)*plVar6;
      __ptr = plVar6;
      if ((long *)*plVar6 == (long *)0x0) goto LAB_00903218;
    }
    plVar4 = (long *)plVar6[1];
  } while ((long *)plVar6[1] != (long *)0x0);
LAB_00903218:
  if (__ptr != plVar5) {
    if (iVar1 < (int)__ptr[4]) {
      return 0;
    }
    if (((int)__ptr[4] < iVar1) || (__ptr[5] <= *(long *)(param_2 + 2))) {
      plVar5 = (long *)__ptr[1];
      if ((long *)__ptr[1] == (long *)0x0) {
        plVar5 = __ptr + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != __ptr) {
          do {
            lVar3 = *plVar5;
            plVar5 = (long *)(lVar3 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar3);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((long *)*param_1 == __ptr) {
        *param_1 = plVar4;
      }
      param_1[2] = param_1[2] + -1;
      FUN_006e6b1c(plVar2,__ptr);
      plVar2 = (long *)__ptr[7];
      if ((plVar2 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      free(__ptr);
      return 1;
    }
  }
  return 0;
}


// ==== 00908d0c  FUN_00908d0c  size=308

undefined8
FUN_00908d0c(long param_1,long param_2,int param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,undefined8 param_9,int param_10,undefined8 param_11,
            undefined8 param_12)

{
  long lVar1;
  
  if (param_10 == 0) {
    if ((PTR_PTR_0199a958[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a958,*(undefined8 *)(PTR_PTR_0199a958 + 8),
                         "Called PatchMatcher without any queries.",0x28);
    }
    return 0;
  }
  if (4000 < param_10) {
    if ((PTR_PTR_0199a958[0x10] & 0xe) != 0) {
      FUN_006e48d0(PTR_PTR_0199a958,2,"Called PatchMatcher without more than {} queries.",0x31,4000)
      ;
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if ((((param_3 != -1) &&
       ((((param_2 != 0 || (param_3 == 0)) && (param_10 != -1)) &&
        ((param_4 != 0 && (param_5 != 0)))))) && (param_7 != 0)) &&
     ((param_8 != 0 && (param_6 != 0)))) {
    lVar1 = (long)param_10;
    (**(code **)(**(long **)(param_1 + 0x40) + 0x10))
              (*(long **)(param_1 + 0x40),(long)param_3,param_2,lVar1,param_4,lVar1,param_5,param_8,
               lVar1,param_7,lVar1,param_8,lVar1,param_6,param_9,param_11,param_12);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 009127b0  FUN_009127b0  size=508

void FUN_009127b0(undefined8 *param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  lVar3 = DAT_019be668;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 009127d8 to 009127e3 has its CatchHandler @ 009129e8 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 009127e8 to 009127ef has its CatchHandler @ 009129d0 */
  FUN_01911874(local_38,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if (2 < (*(uint *)(PTR_PTR_0199aa60 + 0x10) & 0xf)) {
    uVar1 = (ulong)(local_38[0] >> 1);
    pvVar2 = (void *)((ulong)local_38 | 1);
    if ((local_38[0] & 1) != 0) {
      uVar1 = local_30;
      pvVar2 = local_28;
    }
                    /* try { // try from 00912834 to 0091284f has its CatchHandler @ 009129b4 */
    FUN_0069cf20(PTR_PTR_0199aa60,3,"Creating MapCuller of type {}",0x1d,pvVar2,uVar1);
  }
  uVar7 = (ulong)(local_38[0] >> 1);
  uVar1 = uVar7;
  if ((local_38[0] & 1) != 0) {
    uVar1 = local_30;
  }
  if (uVar1 == 10) {
                    /* try { // try from 0091286c to 00912887 has its CatchHandler @ 009129b0 */
    iVar4 = FUN_01912414(local_38,0,0xffffffffffffffff,"aggressive",10);
    if (iVar4 == 0) {
                    /* try { // try from 00912900 to 00912907 has its CatchHandler @ 009129ac */
      plVar6 = (long *)FUN_0068b3fc(8);
      *plVar6 = (long)(PTR_DAT_0199aa70 + 0x10);
      *param_1 = plVar6;
      goto joined_r0x009128e4;
    }
    uVar7 = (ulong)(local_38[0] >> 1);
  }
  uVar1 = uVar7;
  if ((local_38[0] & 1) != 0) {
    uVar1 = local_30;
  }
  if (uVar1 == 0x1e) {
                    /* try { // try from 009128ac to 009128c7 has its CatchHandler @ 009129cc */
    iVar4 = FUN_01912414(local_38,0,0xffffffffffffffff,"keep_n_most_observed_vs_frames",0x1e);
    if (iVar4 == 0) {
                    /* try { // try from 009128cc to 009128d3 has its CatchHandler @ 009129c8 */
      uVar5 = FUN_0068b3fc(0x10);
                    /* try { // try from 009128d8 to 009128db has its CatchHandler @ 009129b8 */
      FUN_0092c42c();
      *param_1 = uVar5;
joined_r0x009128e4:
      if ((local_38[0] & 1) != 0) {
        free(local_28);
      }
      return;
    }
    uVar7 = (ulong)(local_38[0] >> 1);
  }
  pvVar2 = (void *)((ulong)local_38 | 1);
  if ((local_38[0] & 1) != 0) {
    uVar7 = local_30;
    pvVar2 = local_28;
  }
                    /* try { // try from 00912990 to 009129ab has its CatchHandler @ 009129ec */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Unsupported map culler type {} for Vega Mapper.",0x2f,pvVar2,uVar7);
}


// ==== 00912cdc  FUN_00912cdc  size=372

void FUN_00912cdc(long *param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  ulong uVar10;
  
  puVar6 = (uint *)param_1[1];
  uVar10 = (ulong)((long)puVar6 - *param_1) >> 3;
  uVar9 = (int)uVar10 - 1;
  if ((int)uVar9 < 0) {
    iVar4 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar4 = 0;
    do {
      uVar2 = (int)uVar10 - 2;
      if (-1 < (int)uVar2) {
        bVar3 = false;
        uVar10 = (ulong)uVar2;
        do {
          puVar8 = (uint *)(*param_1 + uVar10 * 8);
          puVar7 = puVar6;
          if (((*(uint *)(*param_1 + (long)(int)uVar9 * 8 + 4) ^ puVar8[1]) & 0x7fffffff) == 0) {
            while (puVar7 = puVar8, puVar8 = puVar7 + 2, puVar8 != puVar6) {
              puVar8[-2] = puVar8[-2] & 0x80000000 | *puVar8 & 0x7fffffff;
              puVar8[-1] = puVar8[-1] & 0x80000000 | puVar8[1] & 0x7fffffff;
              *puVar8 = *puVar8 | 0x7fffffff;
              puVar8[1] = puVar8[1] | 0x7fffffff;
            }
            iVar5 = iVar5 + 1;
            uVar9 = uVar9 - 1;
            bVar3 = true;
            param_1[1] = (long)puVar7;
          }
          bVar1 = 0 < (long)uVar10;
          puVar6 = puVar7;
          uVar10 = uVar10 - 1;
        } while (bVar1);
        if (bVar3) {
          puVar6 = (uint *)(*param_1 + (long)(int)uVar9 * 8);
          if (puVar6 + 2 != puVar7) {
            puVar8 = puVar6;
            do {
              puVar6 = puVar8 + 2;
              *puVar8 = *puVar8 & 0x80000000 | *puVar6 & 0x7fffffff;
              *puVar6 = *puVar6 | 0x7fffffff;
              puVar8[1] = puVar8[1] & 0x80000000 | puVar8[3] & 0x7fffffff;
              puVar8[3] = puVar8[3] | 0x7fffffff;
              puVar8 = puVar6;
            } while (puVar7 + -2 != puVar6);
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 1;
          param_1[1] = (long)puVar6;
        }
      }
      uVar10 = (ulong)uVar9;
      uVar9 = uVar9 - 1;
    } while (-1 < (int)uVar9);
  }
  if ((*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf) < 3) {
    return;
  }
  FUN_006e0b30(PTR_PTR_0199aac0,3,"Ignoring {} 1-to-many adjacent point pairs of {} shared points",
               0x3e,(long)iVar5,(long)iVar4);
  return;
}


// ==== 00912e50  FUN_00912e50  size=1708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00912e50(long param_1,long param_2,undefined8 param_3,long *param_4,undefined8 *param_5,
            undefined8 *param_6,long param_7)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined4 uVar13;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  long local_1c8;
  char *local_1c0;
  long lStack_1b8;
  long local_1b0;
  char *pcStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar1 = (long *)(param_2 + 0x2b0);
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,param_5);
  FUN_0071614c(&local_1c0,*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0);
  if ((*(byte *)(param_7 + 0x30) & 1) != 0) {
    free(*(void **)(param_7 + 0x40));
  }
  *(long *)(param_7 + 0x40) = local_1b0;
  *(long *)(param_7 + 0x38) = lStack_1b8;
  *(char **)(param_7 + 0x30) = local_1c0;
  iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
  FUN_0071614c(&local_1c0,*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0);
  if ((*(byte *)(param_7 + 0x48) & 1) != 0) {
    free(*(void **)(param_7 + 0x58));
  }
  *(long *)(param_7 + 0x58) = local_1b0;
  *(long *)(param_7 + 0x50) = lStack_1b8;
  *(char **)(param_7 + 0x48) = local_1c0;
  if ((**(byte **)(param_1 + 0x28) & 1) != 0) {
    uVar10 = 200;
    goto LAB_00913378;
  }
  local_1c8 = FUN_017653d8();
  iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
  if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 2) {
LAB_00912f9c:
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) != 2) {
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) != 3) {
        pcVar9 = 
        "map[incomingMapNodeHandle].level() == 2 || map[incomingMapNodeHandle].level() == 3";
        goto LAB_009134bc;
      }
    }
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 3) {
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa4) != 1) {
        pcVar9 = "map[baseMapNodeHandle].childrenCount() == 1";
        goto LAB_009134e4;
      }
    }
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 3) {
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa4) != 1) {
        pcVar9 = "map[incomingMapNodeHandle].childrenCount() == 1";
LAB_009134e4:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,pcVar9,
                     "mergeMaps() currently supports L3 tree maps with a single L2 child node",0x47)
        ;
      }
    }
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
    lStack_1b8 = *param_4;
    local_1b0 = param_4[1];
    plVar12 = (long *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0);
    local_1a0 = *plVar12;
    lStack_198 = plVar12[1];
    if ((lStack_1b8 == local_1a0) && (local_1b0 == lStack_198)) {
      iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
      puVar11 = param_5;
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 3) {
        iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
        puVar11 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x94);
      }
      uVar10 = *(undefined4 *)puVar11;
      uVar13 = *(undefined4 *)((long)puVar11 + 4);
      uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
      puVar11 = param_6;
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)(int)uVar6 * 0xc0 + 0x90) == 3) {
        uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,param_6);
        puVar11 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)(int)uVar6 * 0xc0 + 0x94);
      }
      uVar2 = *(undefined4 *)puVar11;
      uVar3 = *(undefined4 *)((long)puVar11 + 4);
      if ((**(byte **)(param_1 + 0x28) & 1) == 0) {
        uVar6 = FUN_00913520(uVar6,param_2,param_5);
        uVar6 = FUN_00913520(uVar6,param_2,param_6);
        local_1d0 = *param_5;
        uVar6 = FUN_00913724(uVar6,param_2,&local_1d0,param_7 + 0xf8);
        local_1d8 = *param_6;
        FUN_00913724(uVar6,param_2,&local_1d8,param_7 + 300);
        if ((PTR_DAT_0199aad0[0x10] & 1) != 0) {
          uVar7 = FUN_00913fd8(param_1,param_2,param_7);
          if ((uVar7 & 1) == 0) {
            if ((*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xe) == 0) {
              uVar13 = 0;
            }
            else {
              thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199aac0,
                                 *(undefined8 *)(PTR_PTR_0199aac0 + 8),
                                 "Aborting map merge attempt - Capacity check failed",0x32);
              uVar13 = 0;
            }
            goto LAB_0091337c;
          }
          if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199aac0,
                               *(undefined8 *)(PTR_PTR_0199aac0 + 8),
                               "Potential merged map context occupancy check - passed!",0x36);
          }
        }
        *(undefined1 *)(param_7 + 0xe0) = 1;
        if ((**(byte **)(param_1 + 0x28) & 1) == 0) {
          local_1e8 = uVar2;
          uStack_1e4 = uVar3;
          local_1e0 = uVar10;
          uStack_1dc = uVar13;
          FUN_009374ac(&local_1c0,param_2,param_3,&local_1e0,&local_1e8,
                       *(undefined8 *)(param_1 + 0x28));
          if ((**(byte **)(param_1 + 0x28) & 1) == 0) {
            local_200 = 0;
            local_1f8 = 0;
            uStack_208 = _UNK_00415c78;
            local_210 = _DAT_00415c70;
                    /* try { // try from 00913254 to 0091326b has its CatchHandler @ 0091350c */
            uVar7 = FUN_009375d0(&local_1c0,&local_210,param_7);
            lVar8 = FUN_017653d8();
            *(double *)(param_7 + 0x1d8) = (double)(lVar8 - local_1c8) / 1000000000.0;
            if ((uVar7 & 1) == 0) {
              if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00913408 to 0091341b has its CatchHandler @ 00913508 */
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199aac0,
                                   *(undefined8 *)(PTR_PTR_0199aac0 + 8),
                                   "Aborting map merge attempt - Map alignment failed",0x31);
              }
              uVar13 = 0;
            }
            else {
              if ((**(byte **)(param_1 + 0x28) & 1) != 0) {
                uVar10 = 900;
                goto LAB_009133e0;
              }
              if (((PTR_DAT_019989b8[0x10] & 1) != 0) && ((PTR_DAT_0199aad8[0x10] & 1) == 0)) {
                    /* try { // try from 009132c0 to 009132cf has its CatchHandler @ 00913500 */
                local_218 = uVar2;
                uStack_214 = uVar3;
                uVar7 = FUN_00914238(lVar8,param_2,&local_218,&local_1c0);
                if ((uVar7 & 1) == 0) {
                  if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00913450 to 00913463 has its CatchHandler @ 009134fc */
                    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199aac0,
                                       *(undefined8 *)(PTR_PTR_0199aac0 + 8),
                                       "Aborting map merge attempt - Map enrichment mode: There are not enough matched map points hosted by incoming anchors nodes"
                                       ,0x7a);
                  }
                  uVar10 = 0x70;
                  goto LAB_009133e0;
                }
              }
                    /* try { // try from 009132e0 to 00913307 has its CatchHandler @ 00913504 */
              local_228 = uVar2;
              uStack_224 = uVar3;
              local_220 = uVar10;
              uStack_21c = uVar13;
              FUN_00914848(param_1,param_2,param_4,&local_220,&local_228,&local_1c0,&local_210,
                           &local_1c8,param_7);
              uVar13 = 1;
            }
          }
          else {
            uVar10 = 700;
LAB_009133e0:
            uVar13 = 0;
            *(undefined4 *)(param_7 + 0x1e8) = uVar10;
          }
          FUN_00937560(&local_1c0);
          goto LAB_0091337c;
        }
        uVar10 = 600;
      }
      else {
        uVar10 = 300;
      }
LAB_00913378:
      uVar13 = 0;
      *(undefined4 *)(param_7 + 0x1e8) = uVar10;
LAB_0091337c:
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return uVar13;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_1c0 = "baseMapMetaData.topNodeUid";
    pcStack_1a8 = "map[baseMapNodeHandle].uid()";
    FUN_00918dcc("baseMapMetaData.topNodeUid == map[baseMapNodeHandle].uid()",&local_1c0,
                 &DAT_0040e0d9,0);
  }
  else {
    iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,param_5);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 3) goto LAB_00912f9c;
  }
  pcVar9 = "map[baseMapNodeHandle].level() == 2 || map[baseMapNodeHandle].level() == 3";
LAB_009134bc:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar9,"mergeMaps() currently supports L2/L3-only tree maps",0x33);
}


// ==== 00913520  FUN_00913520  size=428

void FUN_00913520(undefined8 param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  byte local_58 [16];
  void *local_48;
  
  FUN_00988cc8(&local_70,param_2,param_3,0);
  pvVar1 = local_68;
  if (local_70 == local_68) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    pvVar6 = local_70;
    do {
                    /* try { // try from 0091357c to 00913587 has its CatchHandler @ 00913708 */
      iVar4 = (**(code **)(*param_2 + 0x30))(param_2,pvVar6);
      if (*(char *)(param_2[0x14] + (long)iVar4 * 0xd0 + 0xc1) == '\0') {
                    /* try { // try from 009135a4 to 009135af has its CatchHandler @ 00913704 */
        iVar4 = (**(code **)(*param_2 + 0x30))(param_2,pvVar6);
        if (*(char *)(param_2[0x14] + (long)iVar4 * 0xd0 + 0xc2) == '\0') {
                    /* try { // try from 009135c4 to 009135cf has its CatchHandler @ 00913700 */
          FUN_00af8fbc(param_2,pvVar6);
          iVar7 = iVar7 + 1;
        }
      }
      pvVar6 = (void *)((long)pvVar6 + 8);
    } while (pvVar1 != pvVar6);
  }
  if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00913600 to 0091361f has its CatchHandler @ 009136fc */
    iVar4 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,param_3);
    FUN_0071614c(local_58,param_2[0x6c] + (long)iVar4 * 0xc0);
                    /* try { // try from 00913620 to 00913637 has its CatchHandler @ 009136e4 */
    FUN_01911fec(local_88,local_58,0,8,local_58);
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    bVar3 = (local_88[0] & 1) != 0;
    lVar5 = (long)local_68 - (long)local_70 >> 3;
    pvVar1 = (void *)((ulong)local_88 | 1);
    if (bVar3) {
      pvVar1 = local_78;
    }
    uVar2 = (ulong)(local_88[0] >> 1);
    if (bVar3) {
      uVar2 = local_80;
    }
                    /* try { // try from 00913678 to 00913693 has its CatchHandler @ 009136cc */
    FUN_00919420(PTR_PTR_0199aac0,3,
                 "Total # of anchors under root node {} before anchor cleaning: {}   after cleaning: {}"
                 ,0x55,pvVar1,uVar2,lVar5,lVar5 - iVar7);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 00913724  FUN_00913724  size=2064

void FUN_00913724(undefined8 param_1,long param_2,undefined8 *param_3,int *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined **__ptr;
  undefined *puVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  undefined **ppuVar20;
  uint uVar21;
  code *pcVar22;
  ulong uVar23;
  uint uVar24;
  void *pvVar25;
  undefined **ppuVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  long lVar30;
  void *pvVar31;
  ulong uVar32;
  int iVar33;
  undefined **ppuVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  int local_114;
  int local_d4;
  uint local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined ***local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_00988cc8(&local_a0,param_2,param_3,0);
  ppuVar10 = local_98;
  ppuVar9 = local_a0;
  if (local_a0 != (undefined **)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_c0 = *param_3;
  local_a8 = 0;
  local_a0 = &PTR_FUN_01939be0;
                    /* try { // try from 009137a0 to 009137b7 has its CatchHandler @ 00913f34 */
  local_80 = &local_a0;
  FUN_00cbfe48(param_2,&local_c0,&local_a0,1,&local_b8);
  if (&local_a0 == local_80) {
    pcVar22 = (code *)(*local_80)[4];
LAB_009137e0:
    (*pcVar22)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar22 = (code *)(*local_80)[5];
    goto LAB_009137e0;
  }
  pvVar25 = local_b0;
  uVar4 = (long)local_b0 - (long)local_b8;
  if (uVar4 == 0) {
    local_114 = 0;
LAB_00913e5c:
    local_90 = (undefined **)0x0;
    local_98 = (undefined **)0x0;
    local_a0 = (undefined **)0x0;
    iVar27 = 0;
    iVar11 = 0;
    iVar35 = 0;
    local_d4 = 0;
    iVar37 = 0;
    iVar33 = 0;
    iVar29 = 0;
  }
  else {
    local_114 = 0;
    pvVar31 = local_b8;
    do {
                    /* try { // try from 0091380c to 00913817 has its CatchHandler @ 00913f84 */
      iVar11 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),pvVar31);
      pvVar8 = local_b0;
      puVar6 = PTR_DAT_0199a7d8;
      pvVar31 = (void *)((long)pvVar31 + 8);
      local_114 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar11 * 0xc0 + 0x44) + local_114;
    } while (pvVar25 != pvVar31);
    local_a0 = (undefined **)0x0;
    local_98 = (undefined **)0x0;
    local_90 = (undefined **)0x0;
    if (local_b8 == local_b0) goto LAB_00913e5c;
    local_d4 = 0;
    plVar1 = (long *)(param_2 + 0x2b0);
    iVar27 = 0;
    iVar11 = 0;
    iVar35 = 0;
    iVar37 = 0;
    iVar33 = 0;
    iVar29 = 0;
    plVar2 = (long *)(param_2 + 0x1e0);
    pvVar25 = local_b8;
    do {
                    /* try { // try from 009138b4 to 009138c3 has its CatchHandler @ 00913f80 */
      iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,pvVar25);
      if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 009138f8 to 00913983 has its CatchHandler @ 00913f74 */
        iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,pvVar25);
        ppuVar34 = local_98;
        ppuVar20 = local_a0;
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0xa8);
        if (local_98 == local_90) {
          uVar32 = (long)local_98 - (long)local_a0 >> 3;
          uVar19 = uVar32 + 1;
          if (uVar19 >> 0x3d != 0) {
                    /* try { // try from 00913f1c to 00913f2f has its CatchHandler @ 00913f6c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_a0);
          }
          uVar23 = (long)local_98 - (long)local_a0 >> 2;
          if (uVar19 <= uVar23) {
            uVar19 = uVar23;
          }
          if (0xffffffffffffffe < uVar32) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 == 0) {
            lVar30 = 0;
          }
          else {
            if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar30 = FUN_0068b3fc(uVar19 << 3);
          }
          ppuVar26 = (undefined **)(lVar30 + uVar32 * 8);
          local_98 = ppuVar26 + 1;
          *ppuVar26 = (undefined *)*puVar3;
          __ptr = ppuVar34;
          while (ppuVar34 != ppuVar20) {
            ppuVar34 = ppuVar34 + -1;
            ppuVar26 = ppuVar26 + -1;
            *ppuVar26 = *ppuVar34;
            *ppuVar34 = (undefined *)0xffffffffffffffff;
            __ptr = local_a0;
          }
          local_90 = (undefined **)(lVar30 + uVar19 * 8);
          local_a0 = ppuVar26;
          if (__ptr != (undefined **)0x0) {
            free(__ptr);
          }
        }
        else {
          *local_98 = (undefined *)*puVar3;
          local_98 = local_98 + 1;
        }
                    /* try { // try from 009139e8 to 00913a17 has its CatchHandler @ 00913f7c */
        iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,pvVar25);
        iVar12 = (**(code **)(*plVar2 + 0x30))
                           (plVar2,*(long *)(param_2 + 0x360) + (long)iVar12 * 0xc0 + 0xa8);
        iVar12 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0xa8);
                    /* try { // try from 00913a30 to 00913a3b has its CatchHandler @ 00913f70 */
        iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,pvVar25);
        lVar30 = *(long *)(param_2 + 0x360);
        if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199a7f0), iVar14 != 0)
           ) {
          *(undefined8 *)puVar6 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
        iVar27 = iVar12 + iVar27;
        lVar30 = lVar30 + (long)iVar13 * 0xc0;
        puVar28 = (uint *)(lVar30 + 0x9c);
        uVar24 = *puVar28;
        uVar21 = *(uint *)(lVar30 + 0xa0);
        if (uVar24 == *(uint *)puVar6) goto LAB_00913b80;
        do {
          do {
                    /* try { // try from 00913a98 to 00913aa3 has its CatchHandler @ 00913fa8 */
            local_c8 = uVar24;
            uStack_c4 = uVar21;
            iVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c8);
            iVar12 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar12 * 0x150 + 0x118);
                    /* try { // try from 00913abc to 00913ac7 has its CatchHandler @ 00913f98 */
            iVar13 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c8);
            iVar13 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar13 * 0x150 + 0xb0);
                    /* try { // try from 00913ae0 to 00913aeb has its CatchHandler @ 00913f9c */
            iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c8);
            iVar14 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x104);
                    /* try { // try from 00913b04 to 00913b0f has its CatchHandler @ 00913fa0 */
            (**(code **)(*plVar2 + 0x38))(plVar2,&local_c8);
                    /* try { // try from 00913b18 to 00913b23 has its CatchHandler @ 00913fa4 */
            iVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_c8);
            iVar37 = iVar14 + iVar37;
            local_d4 = iVar13 + local_d4;
            iVar35 = iVar12 + iVar35;
            iVar11 = iVar11 + 1;
            iVar29 = iVar29 + 8;
            if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar15 * 0x150 + 0x11c) != -1) {
              iVar33 = iVar33 + 1;
            }
            puVar28 = (uint *)(*(long *)(param_2 + 0x238) + (long)(int)*puVar28 * 8);
            uVar24 = *puVar28;
            uVar21 = puVar28[1];
          } while (uVar24 != *(uint *)puVar6);
LAB_00913b80:
        } while (uVar21 != *(uint *)(puVar6 + 4));
      }
      ppuVar34 = local_98;
      puVar7 = PTR_DAT_0199aae0;
      pvVar25 = (void *)((long)pvVar25 + 8);
    } while (pvVar25 != pvVar8);
    if (local_a0 != local_98) {
      iVar14 = 0;
      iVar13 = 0;
      iVar12 = 0;
      plVar1 = (long *)(param_2 + 0x5f0);
      ppuVar20 = local_a0;
      do {
                    /* try { // try from 00913c30 to 00913c3b has its CatchHandler @ 00913f78 */
        iVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))((long *)(param_2 + 0x1e0));
        lVar30 = *(long *)(param_2 + 0x290);
        if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar16 = FUN_0192134c(PTR_DAT_0199aae8), iVar16 != 0)
           ) {
          *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199aae8);
        }
        puVar28 = (uint *)(lVar30 + (long)iVar15 * 0x150 + 0xa4);
        uVar21 = *puVar28;
        uVar24 = *(uint *)PTR_DAT_0199aaf0 ^ uVar21;
        while ((uVar24 & 0x7fffffff) != 0) {
          local_c8 = uVar21 & 0x7fffffff;
                    /* try { // try from 00913cdc to 00913ce7 has its CatchHandler @ 00913f94 */
          iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
          iVar15 = *(int *)(*(long *)(param_2 + 0x668) + (long)iVar15 * 0xb0 + 0x98);
                    /* try { // try from 00913d00 to 00913d0b has its CatchHandler @ 00913f8c */
          iVar16 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
          iVar16 = *(int *)(*(long *)(param_2 + 0x668) + (long)iVar16 * 0xb0 + 0x9c);
                    /* try { // try from 00913d24 to 00913d2f has its CatchHandler @ 00913f90 */
          iVar17 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
          piVar36 = (int *)(*(long *)(param_2 + 0x668) + (long)iVar17 * 0xb0 + 0x90);
          iVar17 = *piVar36;
          if (((*PTR_DAT_0199aaf8 & 1) == 0) &&
             (iVar18 = FUN_0192134c(PTR_DAT_0199aaf8), iVar18 != 0)) {
            *(undefined4 *)puVar7 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199aaf8);
          }
          if (*piVar36 != *(int *)puVar7) {
            do {
                    /* try { // try from 00913d84 to 00913d8f has its CatchHandler @ 00913fac */
              uVar19 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))
                                 ((long *)(param_2 + 0x6f0),piVar36);
              if (*(int *)(*(long *)(param_2 + 0x7a8) +
                          (-(uVar19 >> 0x1f & 1) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3))
                  != -1) {
                iVar14 = iVar14 + 1;
              }
              iVar18 = *piVar36;
              if (*piVar36 == iVar17) {
                piVar36 = (int *)(*(long *)(param_2 + 0x730) + (long)iVar17 * 4);
                iVar18 = *piVar36;
              }
              iVar17 = iVar18;
            } while (*piVar36 != *(int *)puVar7);
          }
          iVar12 = iVar16 + iVar12;
          puVar28 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar28 & 0x1fffff) * 4);
          uVar21 = *puVar28;
          iVar13 = iVar15 + iVar13;
          uVar24 = *(uint *)PTR_DAT_0199aaf0 ^ uVar21;
        }
        ppuVar20 = ppuVar20 + 1;
      } while (ppuVar20 != ppuVar34);
      goto LAB_00913e84;
    }
  }
  iVar12 = 0;
  iVar13 = 0;
  iVar14 = 0;
LAB_00913e84:
  param_4[8] = iVar11;
  param_4[9] = (int)(uVar4 >> 3);
  *param_4 = iVar27;
  param_4[1] = iVar12;
  param_4[2] = iVar13;
  param_4[3] = local_d4;
  param_4[4] = iVar14;
  param_4[5] = iVar35;
  param_4[6] = iVar33;
  param_4[7] = iVar29;
  param_4[10] = local_114;
  param_4[0xb] = iVar37;
  param_4[0xc] = (int)((ulong)((long)ppuVar10 - (long)ppuVar9) >> 3);
  if (local_a0 != (undefined **)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00913fd8  FUN_00913fd8  size=576

undefined8 FUN_00913fd8(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte local_38 [16];
  void *local_28;
  
  puVar2 = PTR_PTR_0199aac0;
  local_38[8] = 0;
  local_38[0] = 0xe;
  local_38[1] = 0x41;
  local_38[2] = 0x6e;
  local_38[3] = 99;
  local_38[4] = 0x68;
  local_38[5] = 0x6f;
  local_38[6] = 0x72;
  local_38[7] = 0x73;
  iVar9 = (int)((double)(long)*(int *)(param_2 + 0x3c) * *(double *)(PTR_DAT_0199ab00 + 0x10));
  lVar1 = (long)*(int *)(param_3 + 0x15c) + (long)*(int *)(param_3 + 0x128);
  if (iVar9 < (int)lVar1) {
                    /* try { // try from 00914064 to 00914087 has its CatchHandler @ 0091421c */
    if (((PTR_PTR_0199aac0[0x10] & 0xe) != 0) &&
       (FUN_00919eec(PTR_PTR_0199aac0,2,
                     "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                     ,0x54,(ulong)local_38 | 1,7,(long)*(int *)(param_3 + 0x128),
                     (long)*(int *)(param_3 + 0x15c),lVar1,(long)iVar9), (local_38[0] & 1) != 0)) {
      free(local_28);
    }
    if ((puVar2[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                         "Capacity check failed: Total incoming + base anchors exceeds allowed capacity"
                         ,0x4d);
    }
    uVar8 = 0x6e;
    goto LAB_009141f0;
  }
  if ((PTR_DAT_019989b8[0x10] & 1) != 0) {
    return 1;
  }
  if ((PTR_DAT_0199ab08[0x10] & 1) == 0) {
    uVar3 = FUN_00914ca0(param_1,param_2,param_3 + 0xf8,param_3 + 300);
    if ((uVar3 & 1) != 0) {
      return 1;
    }
    if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
      uVar4 = *(undefined8 *)PTR_PTR_0199aac0;
      uVar5 = *(undefined8 *)(PTR_PTR_0199aac0 + 8);
      pcVar6 = 
      "Capacity check failed: Total base + incoming element/s count exceeds allowed capacity";
      uVar7 = 0x55;
LAB_009141e4:
      thunk_FUN_01849690(2,uVar4,uVar5,pcVar6,uVar7);
    }
  }
  else {
    local_38[0] = 10;
    local_38[1] = 0x4e;
    local_38[2] = 0x6f;
    local_38[3] = 100;
    local_38[4] = 0x65;
    local_38[5] = 0x73;
    local_38[6] = 0;
    iVar9 = (int)((double)(long)*(int *)(param_2 + 0x2ec) * *(double *)(PTR_DAT_0199ab00 + 0x10));
    lVar1 = (long)*(int *)(param_3 + 0x150) + (long)*(int *)(param_3 + 0x11c);
    if ((int)lVar1 <= iVar9) {
      return 1;
    }
                    /* try { // try from 00914190 to 009141b3 has its CatchHandler @ 00914218 */
    if (((PTR_PTR_0199aac0[0x10] & 0xe) != 0) &&
       (FUN_00919eec(PTR_PTR_0199aac0,2,
                     "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                     ,0x54,(ulong)local_38 | 1,5,(long)*(int *)(param_3 + 0x11c),
                     (long)*(int *)(param_3 + 0x150),lVar1,(long)iVar9), (local_38[0] & 1) != 0)) {
      free(local_28);
    }
    if ((puVar2[0x10] & 0xe) != 0) {
      uVar4 = *(undefined8 *)puVar2;
      uVar5 = *(undefined8 *)(puVar2 + 8);
      pcVar6 = "Capacity check failed: Total base + incoming node count exceeds allowed capacity";
      uVar7 = 0x50;
      goto LAB_009141e4;
    }
  }
  uVar8 = 0x6f;
LAB_009141f0:
  *(undefined4 *)(param_3 + 0x1e8) = uVar8;
  return 0;
}


// ==== 00914848  FUN_00914848  size=960

void FUN_00914848(long param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,long *param_8,
                 long param_9)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  double dVar9;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  undefined8 local_58;
  
  if ((PTR_DAT_0199ab10[0x10] & 1) != 0) {
    dVar9 = *(double *)(PTR_DAT_0199ab00 + 0x10);
    uVar1 = *(uint *)(param_2 + 0x3c);
    FUN_00988cc8(&local_78,param_2,param_4,0);
                    /* try { // try from 009148b4 to 009148c7 has its CatchHandler @ 00914c2c */
    uVar7 = FUN_00988cc8(&local_90,param_2,param_5,0);
                    /* try { // try from 009148d8 to 009148e7 has its CatchHandler @ 00914c14 */
    FUN_00915cf4(uVar7,&local_78,&local_90,(int)(dVar9 * (double)uVar1),param_2);
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  FUN_00988cc8(&local_78,param_2,param_4,1);
                    /* try { // try from 0091491c to 0091492f has its CatchHandler @ 00914c38 */
  FUN_00988cc8(&local_90,param_2,param_5,1);
  puVar2 = PTR_DAT_019989b8;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_b0 = 0;
  if ((PTR_DAT_019989b8[0x10] & 1) != 0) {
    local_58 = *param_4;
                    /* try { // try from 00914958 to 009149bf has its CatchHandler @ 00914c40 */
    FUN_00cb7244(param_2,&local_58,1,&local_a8);
    local_c8 = *param_5;
    FUN_00cb7244(param_2,&local_c8,1,&local_c0);
  }
  uStack_d0 = *param_4;
  local_d8 = *param_5;
  FUN_009161a0(param_1,param_2);
  uVar7 = FUN_00916ad0(param_1,param_2,param_6);
  *(undefined4 *)(param_9 + 0x60) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_9 + 100) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(param_9 + 0x68) = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
  puVar3 = PTR_PTR_0199aac0;
  if ((puVar2[0x10] & 1) != 0) {
    if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
                    /* try { // try from 00914a04 to 00914a17 has its CatchHandler @ 00914c0c */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199aac0,*(undefined8 *)(PTR_PTR_0199aac0 + 8),
                         "optimizing base map...",0x16);
    }
    local_e0 = *param_4;
                    /* try { // try from 00914a20 to 00914a2f has its CatchHandler @ 00914c40 */
    uVar7 = FUN_00916bec(param_1,param_2,&local_e0);
    if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
                    /* try { // try from 00914a44 to 00914a57 has its CatchHandler @ 00914c08 */
      uVar7 = thunk_FUN_01849690(3,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                                 "rebasing anchors from incoming map to base map and delete incoming L1s..."
                                 ,0x49);
    }
    if ((PTR_DAT_0199ab18[0x10] & 1) == 0) {
                    /* try { // try from 00914a68 to 00914ab3 has its CatchHandler @ 00914c40 */
      uVar7 = FUN_009170f4(uVar7,param_2,&local_a8,&local_78,&local_90,&local_c0);
    }
    else {
      uVar7 = FUN_009170f4(uVar7,param_2,&local_c0,&local_90,&local_78,&local_a8);
    }
  }
  local_e8 = *param_4;
  FUN_00913724(uVar7,param_2,&local_e8,param_9 + 0x160);
                    /* try { // try from 00914ac0 to 00914acb has its CatchHandler @ 00914c34 */
  iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,param_4);
  if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x80) != -1) {
    *(int *)(param_9 + 0x184) = *(int *)(param_9 + 0x184) + 1;
  }
  if ((PTR_DAT_0199ab08[0x10] & 1) != 0) {
    local_f0 = *param_4;
                    /* try { // try from 00914b08 to 00914b2f has its CatchHandler @ 00914c40 */
    uVar7 = FUN_009171f8(param_1,param_2,&local_f0);
    local_f8 = *param_4;
    FUN_00913724(uVar7,param_2,&local_f8,param_9 + 0x194);
  }
  if ((PTR_DAT_0199ab20[0x10] & 1) != 0) {
    local_100 = *param_4;
                    /* try { // try from 00914b48 to 00914b57 has its CatchHandler @ 00914c10 */
    bVar4 = FUN_00916bec(param_1,param_2,&local_100);
    *(byte *)(param_9 + 0x71) = bVar4 & 1;
  }
  *(undefined1 *)(param_9 + 0x70) = 1;
  *(undefined4 *)(param_9 + 0x1e8) = 1;
  local_108 = *param_4;
                    /* try { // try from 00914b74 to 00914b87 has its CatchHandler @ 00914c40 */
  uVar6 = FUN_00cbfe6c(param_2,&local_108);
  *(undefined4 *)(param_9 + 0x6c) = uVar6;
  lVar8 = FUN_017653d8();
  *(double *)(param_9 + 0x1d0) = (double)(lVar8 - *param_8) / 1000000000.0;
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00914ca0  FUN_00914ca0  size=2236

/* WARNING: Type propagation algorithm not settling */

bool FUN_00914ca0(undefined8 param_1,long param_2,int *param_3,int *param_4)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  byte local_f8;
  char local_f7 [8];
  undefined7 uStack_ef;
  char cStack_e8;
  undefined1 uStack_e7;
  undefined6 uStack_e6;
  byte local_e0;
  char local_df [8];
  undefined2 local_d7;
  undefined1 local_d5;
  void *local_d0;
  byte local_c8;
  undefined8 local_c7;
  undefined1 local_bf;
  void *local_b8;
  byte local_b0;
  char local_af [8];
  undefined7 uStack_a7;
  char cStack_a0;
  undefined2 uStack_9f;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  byte local_98;
  char local_97 [5];
  char acStack_92 [3];
  char acStack_8f [5];
  undefined1 local_8a;
  void *local_88;
  byte local_80;
  char local_7f [8];
  undefined2 local_77;
  undefined1 local_75;
  void *local_70;
  byte local_68;
  undefined4 local_67;
  undefined2 uStack_63;
  char cStack_61;
  uint uStack_60;
  undefined1 local_5c;
  void *local_58;
  
  puVar2 = PTR_DAT_0199ab00;
  local_68 = 10;
  local_67 = 0x65646f4e;
  uStack_63 = 0x73;
  iVar3 = (int)((double)(long)*(int *)(param_2 + 0x2ec) * *(double *)(PTR_DAT_0199ab00 + 0x10));
  lVar1 = (long)param_4[9] + (long)param_3[9];
  if (iVar3 < (int)lVar1) {
    if ((PTR_PTR_0199aac0[0x10] & 0xe) == 0) {
      return false;
    }
                    /* try { // try from 00914d30 to 00914d53 has its CatchHandler @ 0091565c */
    FUN_00919eec(PTR_PTR_0199aac0,2,
                 "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                 ,0x54,(ulong)&local_68 | 1,5,(long)param_3[9],(long)param_4[9],lVar1,(long)iVar3);
  }
  else {
    local_68 = 10;
    uStack_63 = 0x73;
    local_67 = 0x65676445;
    iVar3 = (int)((double)(long)*(int *)(param_2 + 0x3bc) * *(double *)(PTR_DAT_0199ab00 + 0x10));
    lVar1 = (long)param_4[10] + (long)param_3[10];
    if ((int)lVar1 <= iVar3) {
      local_68 = 0xe;
      local_67 = 0x7279654b;
      uStack_63 = 0x6769;
      cStack_61 = 0x73;
      uStack_60 = uStack_60 & 0xffffff00;
      iVar3 = (int)((double)(long)*(int *)(param_2 + 0x21c) * *(double *)(PTR_DAT_0199ab00 + 0x10));
      lVar1 = (long)param_4[8] + (long)param_3[8];
      if (iVar3 < (int)lVar1) {
        if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00914e74 to 00914e97 has its CatchHandler @ 00915648 */
          FUN_00919eec(PTR_PTR_0199aac0,2,
                       "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                       ,0x54,(ulong)&local_68 | 1,7,(long)param_3[8],(long)param_4[8],lVar1,
                       (long)iVar3);
        }
        bVar4 = false;
      }
      else {
        local_80 = 0x14;
        local_77 = 0x7374;
        local_75 = 0;
        local_7f = (char  [8])s_Map_points_003787d2._0_8_;
        iVar3 = (int)((double)(long)*(int *)(param_2 + 0x62c) * *(double *)(PTR_DAT_0199ab00 + 0x10)
                     );
        lVar1 = (long)*param_4 + (long)*param_3;
        if (iVar3 < (int)lVar1) {
          if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00914f48 to 00914f6b has its CatchHandler @ 00915630 */
            FUN_00919eec(PTR_PTR_0199aac0,2,
                         "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                         ,0x54,(ulong)&local_80 | 1,10,(long)*param_3,(long)*param_4,lVar1,
                         (long)iVar3);
          }
          bVar4 = false;
        }
        else {
          local_98 = 0x1a;
          local_8a = 0;
          local_97 = (char  [5])s_Edge_energies_0037cfbc._0_5_;
          acStack_92 = (char  [3])s_Edge_energies_0037cfbc._5_3_;
          acStack_8f = (char  [5])s_Edge_energies_0037cfbc._8_5_;
          iVar3 = (int)((double)(long)*(int *)(param_2 + 0x42c) *
                       *(double *)(PTR_DAT_0199ab00 + 0x10));
          lVar1 = (long)param_4[5] + (long)param_3[5];
          if (iVar3 < (int)lVar1) {
            if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00915000 to 00915023 has its CatchHandler @ 00915614 */
              FUN_00919eec(PTR_PTR_0199aac0,2,
                           "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                           ,0x54,(ulong)&local_98 | 1,0xd,(long)param_3[5],(long)param_4[5],lVar1,
                           (long)iVar3);
            }
            bVar4 = false;
          }
          else {
            uStack_9d = 0;
            local_b0 = 0x24;
            uStack_9f = 0x736e;
            uStack_a7 = (undefined7)s_Point_observations_0037ac49._8_8_;
            cStack_a0 = SUB81(s_Point_observations_0037ac49._8_8_,7);
            local_af = (char  [8])s_Point_observations_0037ac49._0_8_;
            iVar3 = (int)((double)(long)*(int *)(param_2 + 0x6bc) *
                         *(double *)(PTR_DAT_0199ab00 + 0x10));
            lVar1 = (long)param_4[3] + (long)param_3[3];
            if (iVar3 < (int)lVar1) {
              if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 009150b8 to 009150db has its CatchHandler @ 009155f0 */
                FUN_00919eec(PTR_PTR_0199aac0,2,
                             "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                             ,0x54,(ulong)&local_b0 | 1,0x12,(long)param_3[3],(long)param_4[3],lVar1
                             ,(long)iVar3);
              }
              bVar4 = false;
            }
            else {
              local_bf = 0;
              local_c8 = 0x10;
              local_c7 = 0x6f666e69206f6547;
              iVar3 = (int)((double)(long)*(int *)(param_2 + 0x854) *
                           *(double *)(PTR_DAT_0199ab00 + 0x10));
              lVar1 = (long)param_4[0xb] + (long)param_3[0xb];
              if (iVar3 < (int)lVar1) {
                if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 0091516c to 0091518f has its CatchHandler @ 009155c0 */
                  FUN_00919eec(PTR_PTR_0199aac0,2,
                               "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                               ,0x54,(ulong)&local_c8 | 1,8,(long)param_3[0xb],(long)param_4[0xb],
                               lVar1,(long)iVar3);
                }
                bVar4 = false;
              }
              else {
                local_e0 = 0x14;
                local_d5 = 0;
                local_d7 = 0x7365;
                local_df = (char  [8])s_Key_images_0037d312._0_8_;
                iVar3 = (int)((double)(long)*(int *)(param_2 + 0x7fc) *
                             *(double *)(PTR_DAT_0199ab00 + 0x10));
                lVar1 = (long)param_4[7] + (long)param_3[7];
                if (iVar3 < (int)lVar1) {
                  if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00915224 to 00915247 has its CatchHandler @ 009155a0 */
                    FUN_00919eec(PTR_PTR_0199aac0,2,
                                 "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                                 ,0x54,(ulong)&local_e0 | 1,10,(long)param_3[7],(long)param_4[7],
                                 lVar1,(long)iVar3);
                  }
                  bVar4 = false;
                }
                else {
                  uStack_e7 = 0;
                  local_f8 = 0x20;
                  uStack_ef = (undefined7)s_IMU_energy_edges_0037d256._8_8_;
                  cStack_e8 = SUB81(s_IMU_energy_edges_0037d256._8_8_,7);
                  local_f7 = (char  [8])s_IMU_energy_edges_0037d256._0_8_;
                  lVar1 = (long)param_4[6] + (long)param_3[6];
                  iVar3 = (int)((double)(long)*(int *)(param_2 + 0x4b4) *
                               *(double *)(PTR_DAT_0199ab00 + 0x10));
                  iVar5 = (int)lVar1;
                    /* try { // try from 009152bc to 009152df has its CatchHandler @ 0091555c */
                  if (((iVar3 < iVar5) && ((PTR_PTR_0199aac0[0x10] & 0xe) != 0)) &&
                     (FUN_00919eec(PTR_PTR_0199aac0,2,
                                   "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                                   ,0x54,(ulong)&local_f8 | 1,0x10,(long)param_3[6],(long)param_4[6]
                                   ,lVar1,(long)iVar3), (local_f8 & 1) != 0)) {
                    free((void *)CONCAT62(uStack_e6,CONCAT11(uStack_e7,cStack_e8)));
                  }
                  bVar4 = iVar5 <= iVar3;
                }
                if ((local_e0 & 1) != 0) {
                  free(local_d0);
                }
              }
              if ((local_c8 & 1) != 0) {
                free(local_b8);
              }
            }
            if ((local_b0 & 1) != 0) {
              free((void *)CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT21(uStack_9f,cStack_a0))));
            }
          }
          if ((local_98 & 1) != 0) {
            free(local_88);
          }
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
      }
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      if (!bVar4) {
        s_Map_points_003787d2[0] = (char)s_Map_points_003787d2._0_8_;
        s_Map_points_003787d2[1] = SUB81(s_Map_points_003787d2._0_8_,1);
        s_Map_points_003787d2[2] = SUB81(s_Map_points_003787d2._0_8_,2);
        s_Map_points_003787d2[3] = SUB81(s_Map_points_003787d2._0_8_,3);
        s_Map_points_003787d2[4] = SUB81(s_Map_points_003787d2._0_8_,4);
        s_Map_points_003787d2[5] = SUB81(s_Map_points_003787d2._0_8_,5);
        s_Map_points_003787d2[6] = SUB81(s_Map_points_003787d2._0_8_,6);
        s_Map_points_003787d2[7] = SUB81(s_Map_points_003787d2._0_8_,7);
        s_i____totalDescriptors_003799da[10] = (char)s_i____totalDescriptors_003799da._10_8_;
        s_i____totalDescriptors_003799da[0xb] = SUB81(s_i____totalDescriptors_003799da._10_8_,1);
        s_i____totalDescriptors_003799da[0xc] = SUB81(s_i____totalDescriptors_003799da._10_8_,2);
        s_i____totalDescriptors_003799da[0xd] = SUB81(s_i____totalDescriptors_003799da._10_8_,3);
        s_i____totalDescriptors_003799da[0xe] = SUB81(s_i____totalDescriptors_003799da._10_8_,4);
        s_i____totalDescriptors_003799da[0xf] = SUB81(s_i____totalDescriptors_003799da._10_8_,5);
        s_i____totalDescriptors_003799da[0x10] = SUB81(s_i____totalDescriptors_003799da._10_8_,6);
        s_i____totalDescriptors_003799da[0x11] = SUB81(s_i____totalDescriptors_003799da._10_8_,7);
        s_Point_observations_0037ac49[0] = (char)s_Point_observations_0037ac49._0_8_;
        s_Point_observations_0037ac49[1] = SUB81(s_Point_observations_0037ac49._0_8_,1);
        s_Point_observations_0037ac49[2] = SUB81(s_Point_observations_0037ac49._0_8_,2);
        s_Point_observations_0037ac49[3] = SUB81(s_Point_observations_0037ac49._0_8_,3);
        s_Point_observations_0037ac49[4] = SUB81(s_Point_observations_0037ac49._0_8_,4);
        s_Point_observations_0037ac49[5] = SUB81(s_Point_observations_0037ac49._0_8_,5);
        s_Point_observations_0037ac49[6] = SUB81(s_Point_observations_0037ac49._0_8_,6);
        s_Point_observations_0037ac49[7] = SUB81(s_Point_observations_0037ac49._0_8_,7);
        s_Point_observations_0037ac49[8] = (char)s_Point_observations_0037ac49._8_8_;
        s_Point_observations_0037ac49[9] = SUB81(s_Point_observations_0037ac49._8_8_,1);
        s_Point_observations_0037ac49[10] = SUB81(s_Point_observations_0037ac49._8_8_,2);
        s_Point_observations_0037ac49[0xb] = SUB81(s_Point_observations_0037ac49._8_8_,3);
        s_Point_observations_0037ac49[0xc] = SUB81(s_Point_observations_0037ac49._8_8_,4);
        s_Point_observations_0037ac49[0xd] = SUB81(s_Point_observations_0037ac49._8_8_,5);
        s_Point_observations_0037ac49[0xe] = SUB81(s_Point_observations_0037ac49._8_8_,6);
        s_Point_observations_0037ac49[0xf] = SUB81(s_Point_observations_0037ac49._8_8_,7);
        s_non_matching_size_of_allIndirect_0037b8b4[0x31] =
             (char)s_non_matching_size_of_allIndirect_0037b8b4._49_8_;
        s_non_matching_size_of_allIndirect_0037b8b4[0x32] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,1);
        s_non_matching_size_of_allIndirect_0037b8b4[0x33] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,2);
        s_non_matching_size_of_allIndirect_0037b8b4[0x34] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,3);
        s_non_matching_size_of_allIndirect_0037b8b4[0x35] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,4);
        s_non_matching_size_of_allIndirect_0037b8b4[0x36] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,5);
        s_non_matching_size_of_allIndirect_0037b8b4[0x37] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,6);
        s_non_matching_size_of_allIndirect_0037b8b4[0x38] =
             SUB81(s_non_matching_size_of_allIndirect_0037b8b4._49_8_,7);
        s_Edge_energies_0037cfbc[0] = (char)s_Edge_energies_0037cfbc._0_5_;
        s_Edge_energies_0037cfbc[1] = SUB51(s_Edge_energies_0037cfbc._0_5_,1);
        s_Edge_energies_0037cfbc[2] = SUB51(s_Edge_energies_0037cfbc._0_5_,2);
        s_Edge_energies_0037cfbc[3] = SUB51(s_Edge_energies_0037cfbc._0_5_,3);
        s_Edge_energies_0037cfbc[4] = SUB51(s_Edge_energies_0037cfbc._0_5_,4);
        s_Edge_energies_0037cfbc[5] = (char)s_Edge_energies_0037cfbc._5_3_;
        s_Edge_energies_0037cfbc[6] = SUB31(s_Edge_energies_0037cfbc._5_3_,1);
        s_Edge_energies_0037cfbc[7] = SUB31(s_Edge_energies_0037cfbc._5_3_,2);
        s_Edge_energies_0037cfbc[8] = (char)s_Edge_energies_0037cfbc._8_5_;
        s_Edge_energies_0037cfbc[9] = SUB51(s_Edge_energies_0037cfbc._8_5_,1);
        s_Edge_energies_0037cfbc[10] = SUB51(s_Edge_energies_0037cfbc._8_5_,2);
        s_Edge_energies_0037cfbc[0xb] = SUB51(s_Edge_energies_0037cfbc._8_5_,3);
        s_Edge_energies_0037cfbc[0xc] = SUB51(s_Edge_energies_0037cfbc._8_5_,4);
        s_Image_patches_0037cff0[0] = (char)s_Image_patches_0037cff0._0_5_;
        s_Image_patches_0037cff0[1] = SUB51(s_Image_patches_0037cff0._0_5_,1);
        s_Image_patches_0037cff0[2] = SUB51(s_Image_patches_0037cff0._0_5_,2);
        s_Image_patches_0037cff0[3] = SUB51(s_Image_patches_0037cff0._0_5_,3);
        s_Image_patches_0037cff0[4] = SUB51(s_Image_patches_0037cff0._0_5_,4);
        s_Image_patches_0037cff0[5] = (char)s_Image_patches_0037cff0._5_3_;
        s_Image_patches_0037cff0[6] = SUB31(s_Image_patches_0037cff0._5_3_,1);
        s_Image_patches_0037cff0[7] = SUB31(s_Image_patches_0037cff0._5_3_,2);
        s_Image_patches_0037cff0[8] = (char)s_Image_patches_0037cff0._8_5_;
        s_Image_patches_0037cff0[9] = SUB51(s_Image_patches_0037cff0._8_5_,1);
        s_Image_patches_0037cff0[10] = SUB51(s_Image_patches_0037cff0._8_5_,2);
        s_Image_patches_0037cff0[0xb] = SUB51(s_Image_patches_0037cff0._8_5_,3);
        s_Image_patches_0037cff0[0xc] = SUB51(s_Image_patches_0037cff0._8_5_,4);
        s_IMU_energy_edges_0037d256[0] = (char)s_IMU_energy_edges_0037d256._0_8_;
        s_IMU_energy_edges_0037d256[1] = SUB81(s_IMU_energy_edges_0037d256._0_8_,1);
        s_IMU_energy_edges_0037d256[2] = SUB81(s_IMU_energy_edges_0037d256._0_8_,2);
        s_IMU_energy_edges_0037d256[3] = SUB81(s_IMU_energy_edges_0037d256._0_8_,3);
        s_IMU_energy_edges_0037d256[4] = SUB81(s_IMU_energy_edges_0037d256._0_8_,4);
        s_IMU_energy_edges_0037d256[5] = SUB81(s_IMU_energy_edges_0037d256._0_8_,5);
        s_IMU_energy_edges_0037d256[6] = SUB81(s_IMU_energy_edges_0037d256._0_8_,6);
        s_IMU_energy_edges_0037d256[7] = SUB81(s_IMU_energy_edges_0037d256._0_8_,7);
        s_IMU_energy_edges_0037d256[8] = (char)s_IMU_energy_edges_0037d256._8_8_;
        s_IMU_energy_edges_0037d256[9] = SUB81(s_IMU_energy_edges_0037d256._8_8_,1);
        s_IMU_energy_edges_0037d256[10] = SUB81(s_IMU_energy_edges_0037d256._8_8_,2);
        s_IMU_energy_edges_0037d256[0xb] = SUB81(s_IMU_energy_edges_0037d256._8_8_,3);
        s_IMU_energy_edges_0037d256[0xc] = SUB81(s_IMU_energy_edges_0037d256._8_8_,4);
        s_IMU_energy_edges_0037d256[0xd] = SUB81(s_IMU_energy_edges_0037d256._8_8_,5);
        s_IMU_energy_edges_0037d256[0xe] = SUB81(s_IMU_energy_edges_0037d256._8_8_,6);
        s_IMU_energy_edges_0037d256[0xf] = SUB81(s_IMU_energy_edges_0037d256._8_8_,7);
        s_Key_images_0037d312[0] = (char)s_Key_images_0037d312._0_8_;
        s_Key_images_0037d312[1] = SUB81(s_Key_images_0037d312._0_8_,1);
        s_Key_images_0037d312[2] = SUB81(s_Key_images_0037d312._0_8_,2);
        s_Key_images_0037d312[3] = SUB81(s_Key_images_0037d312._0_8_,3);
        s_Key_images_0037d312[4] = SUB81(s_Key_images_0037d312._0_8_,4);
        s_Key_images_0037d312[5] = SUB81(s_Key_images_0037d312._0_8_,5);
        s_Key_images_0037d312[6] = SUB81(s_Key_images_0037d312._0_8_,6);
        s_Key_images_0037d312[7] = SUB81(s_Key_images_0037d312._0_8_,7);
        return false;
      }
      local_68 = 0x16;
      local_67 = (undefined4)s_i____totalDescriptors_003799da._10_8_;
      uStack_63 = SUB82(s_i____totalDescriptors_003799da._10_8_,4);
      cStack_61 = SUB81(s_i____totalDescriptors_003799da._10_8_,6);
      uStack_60 = CONCAT31(0x73726f,SUB81(s_i____totalDescriptors_003799da._10_8_,7));
      local_5c = 0;
      iVar3 = (int)((double)(long)*(int *)(param_2 + 0xfc) * *(double *)(puVar2 + 0x10));
      lVar1 = (long)param_4[2] + (long)param_3[2];
      if (iVar3 < (int)lVar1) {
        if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 009153a4 to 009153c7 has its CatchHandler @ 0091562c */
          FUN_00919eec(PTR_PTR_0199aac0,2,
                       "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                       ,0x54,(ulong)&local_68 | 1,0xb,(long)param_3[2],(long)param_4[2],lVar1,
                       (long)iVar3);
        }
        bVar4 = false;
      }
      else {
        local_80 = 0x12;
        local_77 = 0x73;
        iVar3 = (int)((double)(long)*(int *)(param_2 + 0x72c) * *(double *)(puVar2 + 0x10));
        lVar1 = (long)param_4[1] + (long)param_3[1];
        local_7f = (char  [8])s_non_matching_size_of_allIndirect_0037b8b4._49_8_;
        if (iVar3 < (int)lVar1) {
          if ((PTR_PTR_0199aac0[0x10] & 0xe) != 0) {
                    /* try { // try from 00915440 to 00915463 has its CatchHandler @ 00915610 */
            FUN_00919eec(PTR_PTR_0199aac0,2,
                         "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                         ,0x54,(ulong)&local_80 | 1,9,(long)param_3[1],(long)param_4[1],lVar1,
                         (long)iVar3);
          }
          bVar4 = false;
        }
        else {
          local_98 = 0x1a;
          local_8a = 0;
          lVar1 = (long)param_4[4] + (long)param_3[4];
          iVar3 = (int)((double)(long)*(int *)(param_2 + 0x57c) * *(double *)(puVar2 + 0x10));
          iVar5 = (int)lVar1;
          local_97 = (char  [5])s_Image_patches_0037cff0._0_5_;
          acStack_92 = (char  [3])s_Image_patches_0037cff0._5_3_;
          acStack_8f = (char  [5])s_Image_patches_0037cff0._8_5_;
                    /* try { // try from 009154e8 to 0091550b has its CatchHandler @ 009155e0 */
          if (((iVar3 < iVar5) && ((PTR_PTR_0199aac0[0x10] & 0xe) != 0)) &&
             (FUN_00919eec(PTR_PTR_0199aac0,2,
                           "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                           ,0x54,(ulong)&local_98 | 1,0xd,(long)param_3[4],(long)param_4[4],lVar1,
                           (long)iVar3), (local_98 & 1) != 0)) {
            free(local_88);
          }
          bVar4 = iVar5 <= iVar3;
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
      }
      if ((local_68 & 1) != 0) {
        free(local_58);
        return bVar4;
      }
      return bVar4;
    }
    if ((PTR_PTR_0199aac0[0x10] & 0xe) == 0) {
      return false;
    }
                    /* try { // try from 00914dc8 to 00914deb has its CatchHandler @ 00915658 */
    FUN_00919eec(PTR_PTR_0199aac0,2,
                 "{}   -   Base map: {}    Incoming map: {}    Total: {}    Context capacity limit: {}"
                 ,0x54,(ulong)&local_68 | 1,5,(long)param_3[10],(long)param_4[10],lVar1,(long)iVar3)
    ;
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return false;
}


// ==== 00915cf4  FUN_00915cf4  size=1084

void FUN_00915cf4(undefined8 param_1,long *param_2,long *param_3,int param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char local_108 [4];
  float local_104;
  undefined **local_100 [4];
  undefined ***local_e0;
  undefined **local_d0 [4];
  undefined ***local_b0;
  undefined **local_a0 [4];
  undefined ***local_80;
  long local_68;
  
  puVar3 = PTR_DAT_0199ab38;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar9 = *param_2;
  lVar10 = param_2[1];
  lVar8 = *param_3;
  lVar1 = param_3[1];
  param_4 = ((int)((ulong)(lVar1 - lVar8) >> 3) + (int)((ulong)(lVar10 - lVar9) >> 3)) - param_4;
  if (param_4 < 1) goto LAB_009160f0;
  if ((lVar8 == lVar1) || (lVar9 == lVar10)) {
    local_a0[0] = &PTR_FUN_01939a50;
    local_80 = local_a0;
LAB_00915e2c:
    local_a0[0] = &PTR_FUN_01939a50;
    piVar7 = (int *)*param_3;
    do {
      if (piVar7 == (int *)param_3[1]) break;
                    /* try { // try from 00915e58 to 00915ecb has its CatchHandler @ 00916178 */
      uVar5 = (**(code **)(*param_5 + 0x30))(param_5,piVar7);
      uVar4 = (uint)uVar5;
      if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_5 + 0x3c))) &&
          ((*(ulong *)(param_5[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0)) &&
         (*(int *)(param_5[8] + (long)*piVar7 * 4) == piVar7[1])) {
        if (local_80 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00916120 to 00916123 has its CatchHandler @ 00916138 */
          FUN_0069f780();
        }
        uVar5 = (*(code *)(*local_80)[6])(local_80,param_5,piVar7);
        if ((uVar5 & 1) != 0) {
          FUN_00af8fbc(param_5,piVar7);
          param_4 = param_4 + -1;
        }
      }
      piVar7 = piVar7 + 2;
    } while (0 < param_4);
    if (local_a0 == local_80) goto LAB_00915efc;
    if (local_80 != (undefined ***)0x0) {
      pcVar6 = (code *)(*local_80)[5];
      goto LAB_00915f04;
    }
  }
  else {
    if (lVar9 != lVar10) goto LAB_00915d80;
LAB_00915ddc:
    lVar8 = lVar8 + 8;
    if (lVar8 != lVar1) {
      while( true ) {
        lVar9 = *param_2;
        lVar10 = param_2[1];
        if (lVar9 == lVar10) break;
LAB_00915d80:
        while ((FUN_00cc1528(local_108,param_5,lVar8,lVar9), local_108[0] == '\0' ||
               (*(double *)(puVar3 + 0x10) <= (double)local_104))) {
          lVar9 = lVar9 + 8;
          if (lVar10 == lVar9) goto LAB_00915ddc;
        }
        FUN_00af8fbc(param_5,lVar8);
        if (param_4 < 2) goto LAB_009160f0;
        param_4 = param_4 + -1;
        lVar8 = lVar8 + 8;
        if (lVar8 == lVar1) goto LAB_00915e10;
      }
      goto LAB_00915ddc;
    }
LAB_00915e10:
    local_a0[0] = &PTR_FUN_01939a50;
    local_80 = local_a0;
    if (0 < param_4) goto LAB_00915e2c;
LAB_00915efc:
    pcVar6 = (code *)(*local_80)[4];
LAB_00915f04:
    (*pcVar6)();
  }
  local_d0[0] = &PTR_FUN_01939ae0;
  local_b0 = local_d0;
  if (param_4 < 1) {
LAB_00915ff0:
    pcVar6 = (code *)(*local_b0)[4];
LAB_00915ff8:
    (*pcVar6)();
  }
  else {
    piVar7 = (int *)*param_3;
    do {
      if (piVar7 == (int *)param_3[1]) break;
                    /* try { // try from 00915f4c to 00915fbf has its CatchHandler @ 00916154 */
      uVar5 = (**(code **)(*param_5 + 0x30))(param_5,piVar7);
      uVar4 = (uint)uVar5;
      if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_5 + 0x3c))) &&
         (((*(ulong *)(param_5[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0 &&
          (*(int *)(param_5[8] + (long)*piVar7 * 4) == piVar7[1])))) {
        if (local_b0 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00916124 to 00916127 has its CatchHandler @ 00916134 */
          FUN_0069f780();
        }
        uVar5 = (*(code *)(*local_b0)[6])(local_b0,param_5,piVar7);
        if ((uVar5 & 1) != 0) {
          FUN_00af8fbc(param_5,piVar7);
          param_4 = param_4 + -1;
        }
      }
      piVar7 = piVar7 + 2;
    } while (0 < param_4);
    if (local_d0 == local_b0) goto LAB_00915ff0;
    if (local_b0 != (undefined ***)0x0) {
      pcVar6 = (code *)(*local_b0)[5];
      goto LAB_00915ff8;
    }
  }
  local_100[0] = &PTR_FUN_01939b60;
  local_e0 = local_100;
  if (param_4 < 1) {
LAB_009160e4:
    pcVar6 = (code *)(*local_e0)[4];
  }
  else {
    piVar7 = (int *)*param_3;
    do {
      if (piVar7 == (int *)param_3[1]) break;
                    /* try { // try from 00916040 to 009160b3 has its CatchHandler @ 0091613c */
      uVar5 = (**(code **)(*param_5 + 0x30))(param_5,piVar7);
      uVar4 = (uint)uVar5;
      if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_5 + 0x3c))) &&
         (((*(ulong *)(param_5[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0 &&
          (*(int *)(param_5[8] + (long)*piVar7 * 4) == piVar7[1])))) {
        if (local_e0 == (undefined ***)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00916128 to 0091612b has its CatchHandler @ 00916130 */
          FUN_0069f780();
        }
        uVar5 = (*(code *)(*local_e0)[6])(local_e0,param_5,piVar7);
        if ((uVar5 & 1) != 0) {
          FUN_00af8fbc(param_5,piVar7);
          param_4 = param_4 + -1;
        }
      }
      piVar7 = piVar7 + 2;
    } while (0 < param_4);
    if (local_100 == local_e0) goto LAB_009160e4;
    if (local_e0 == (undefined ***)0x0) goto LAB_009160f0;
    pcVar6 = (code *)(*local_e0)[5];
  }
  (*pcVar6)();
LAB_009160f0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009161a0  FUN_009161a0  size=2340

void FUN_009161a0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,long param_6,undefined8 *param_7)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined *puVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar35;
  float fVar37;
  undefined1 auVar33 [16];
  float fVar36;
  undefined1 auVar34 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  undefined1 auVar41 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  double dVar63;
  float fVar64;
  double dVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float local_130;
  float fStack_12c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  uint local_d8 [2];
  undefined *local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  float local_b8;
  uint local_a8;
  uint uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  
  local_d0 = *(undefined **)(param_6 + 0xa0);
  plVar1 = (long *)(param_2 + 0x1e0);
  iVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(plVar1,&local_d0);
  local_98 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x70);
  local_d0 = *(undefined **)(param_6 + 0xa8);
  iVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(plVar1,&local_d0);
  plVar2 = (long *)(param_2 + 0x2b0);
  local_a0 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x70);
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_98);
  lVar19 = *(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0;
  fVar38 = *(float *)(lVar19 + 0x70);
  uVar32 = *(undefined8 *)(lVar19 + 0x74);
  fVar29 = -(float)*(undefined8 *)(lVar19 + 0x60);
  fVar35 = -(float)((ulong)*(undefined8 *)(lVar19 + 0x60) >> 0x20);
  fVar22 = -*(float *)(lVar19 + 0x68);
  fVar37 = *(float *)(lVar19 + 0x6c);
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_a0);
  local_130 = (float)uVar32;
  fStack_12c = (float)((ulong)uVar32 >> 0x20);
  auVar41._0_4_ = fVar29 * fVar29;
  auVar41._4_4_ = fVar35 * fVar35;
  auVar41._8_4_ = fVar22 * fVar22;
  auVar41._12_4_ = fVar37 * fVar37;
  auVar50 = NEON_ext(auVar41,auVar41,8,1);
  fVar57 = -(float)*param_7;
  fVar58 = -(float)((ulong)*param_7 >> 0x20);
  fVar30 = -*(float *)(param_7 + 1);
  fVar39 = SQRT(auVar41._0_4_ + auVar41._4_4_ + auVar50._0_4_ + auVar50._4_4_);
  fVar59 = *(float *)((long)param_7 + 0xc);
  auVar33._0_4_ = fVar29 / fVar39;
  auVar33._4_4_ = fVar35 / fVar39;
  auVar33._8_4_ = fVar22 / fVar39;
  auVar33._12_4_ = fVar37 / fVar39;
  auVar50 = NEON_ext(auVar33,auVar33,8,1);
  fVar60 = auVar50._0_4_;
  auVar50 = NEON_ext(auVar33,auVar33,4,1);
  fVar29 = fVar38 * auVar33._4_4_ - local_130 * auVar33._0_4_;
  fVar29 = fVar29 + fVar29;
  auVar68._0_4_ = fVar57 * fVar57;
  auVar68._4_4_ = fVar58 * fVar58;
  auVar68._8_4_ = fVar30 * fVar30;
  auVar68._12_4_ = fVar59 * fVar59;
  fVar36 = auVar50._0_4_;
  fVar52 = auVar50._4_4_;
  dVar63 = (double)CONCAT44(fStack_12c * auVar33._0_4_,local_130 * fVar60) -
           (double)CONCAT44(fVar38 * fVar52,fStack_12c * fVar36);
  auVar50 = NEON_ext(auVar68,auVar68,8,1);
  fVar62 = SUB84(dVar63,0);
  fVar22 = (float)((ulong)dVar63 >> 0x20);
  fVar62 = fVar62 + fVar62;
  fVar22 = fVar22 + fVar22;
  fVar39 = *(float *)(param_7 + 3);
  dVar63 = (double)CONCAT44(fVar52 * fVar62,fVar36 * fVar29) -
           (double)CONCAT44(auVar33._0_4_ * fVar29,fVar60 * fVar22);
  fVar35 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar50._0_4_ + auVar50._4_4_);
  lVar19 = *(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0;
  fVar46 = (auVar33._0_4_ * fVar22 - auVar33._4_4_ * fVar62) +
           (fVar29 * auVar33._12_4_ - fStack_12c);
  fVar51 = *(float *)(lVar19 + 0x60);
  fVar53 = *(float *)(lVar19 + 0x6c);
  fVar57 = fVar57 / fVar35;
  fVar58 = fVar58 / fVar35;
  fVar30 = fVar30 / fVar35;
  fVar59 = fVar59 / fVar35;
  fVar37 = (float)((ulong)param_7[2] >> 0x20);
  auVar50._4_4_ = fVar58;
  auVar50._0_4_ = fVar57;
  auVar50._8_4_ = fVar30;
  auVar50._12_4_ = fVar59;
  auVar27._4_4_ = fVar58;
  auVar27._0_4_ = fVar57;
  auVar27._8_4_ = fVar30;
  auVar27._12_4_ = fVar59;
  auVar50 = NEON_ext(auVar50,auVar27,8,1);
  fVar35 = (float)param_7[2];
  fVar70 = fVar35 * fVar58 - fVar37 * fVar57;
  fVar67 = auVar50._0_4_;
  fVar62 = -fVar38 + fVar62 * auVar33._12_4_ + SUB84(dVar63,0);
  fVar43 = -local_130 + fVar22 * auVar33._12_4_ + (float)((ulong)dVar63 >> 0x20);
  auVar9._4_4_ = fVar58;
  auVar9._0_4_ = fVar57;
  auVar9._8_4_ = fVar30;
  auVar9._12_4_ = fVar59;
  auVar10._4_4_ = fVar58;
  auVar10._0_4_ = fVar57;
  auVar10._8_4_ = fVar30;
  auVar10._12_4_ = fVar59;
  auVar50 = NEON_ext(auVar9,auVar10,4,1);
  fVar70 = fVar70 + fVar70;
  fVar38 = (float)((ulong)*(undefined8 *)(lVar19 + 100) >> 0x20);
  fVar29 = (float)*(undefined8 *)(lVar19 + 100);
  fVar61 = auVar50._0_4_;
  fVar64 = auVar50._4_4_;
  dVar63 = (double)CONCAT44(fVar39 * fVar57,fVar37 * fVar67) -
           (double)CONCAT44(fVar35 * fVar64,fVar39 * fVar61);
  dVar55 = (double)CONCAT44(fVar58 * fVar53 + fVar29 * fVar59 + fVar38 * fVar57,
                            fVar57 * fVar53 + fVar51 * fVar59 + fVar29 * fVar67) -
           (double)CONCAT44(fVar51 * fVar64,fVar38 * fVar61);
  fVar69 = (fVar53 * fVar30 + fVar38 * fVar59 + fVar51 * fVar58) - fVar29 * fVar57;
  fVar66 = ((fVar53 * fVar59 - fVar51 * fVar57) - fVar29 * fVar58) - fVar38 * fVar30;
  fVar30 = SUB84(dVar63,0);
  fVar22 = (float)((ulong)dVar63 >> 0x20);
  fVar30 = fVar30 + fVar30;
  fVar22 = fVar22 + fVar22;
  dVar63 = (double)CONCAT44(fVar64 * fVar30,fVar61 * fVar70) -
           (double)CONCAT44(fVar57 * fVar70,fVar67 * fVar22);
  fVar57 = (fVar57 * fVar22 - fVar58 * fVar30) + (fVar70 * fVar59 - fVar39);
  fVar35 = -fVar35 + fVar30 * fVar59 + SUB84(dVar63,0);
  fVar39 = -fVar37 + fVar22 * fVar59 + (float)((ulong)dVar63 >> 0x20);
  fVar64 = fVar51 * fVar39 - fVar29 * fVar35;
  dVar63 = (double)CONCAT44(fVar38 * fVar35,fVar29 * fVar57) -
           (double)CONCAT44(fVar51 * fVar57,fVar38 * fVar39);
  fVar59 = SUB84(dVar63,0);
  fVar61 = (float)((ulong)dVar63 >> 0x20);
  fVar64 = fVar64 + fVar64;
  fVar59 = fVar59 + fVar59;
  fVar61 = fVar61 + fVar61;
  dVar65 = (double)CONCAT44(fVar38 * fVar59,fVar29 * fVar64) -
           (double)CONCAT44(fVar51 * fVar64,fVar38 * fVar61);
  fVar37 = SUB84(dVar55,0);
  auVar25._0_4_ = fVar37 * fVar37;
  fVar30 = (float)((ulong)dVar55 >> 0x20);
  auVar25._4_4_ = fVar30 * fVar30;
  auVar25._8_4_ = fVar69 * fVar69;
  auVar25._12_4_ = fVar66 * fVar66;
  auVar50 = NEON_ext(auVar25,auVar25,8,1);
  fVar22 = SQRT(auVar25._0_4_ + auVar25._4_4_ + auVar50._0_4_ + auVar50._4_4_);
  auVar26._0_4_ = fVar37 / fVar22;
  auVar26._4_4_ = fVar30 / fVar22;
  auVar26._8_4_ = fVar69 / fVar22;
  auVar26._12_4_ = fVar66 / fVar22;
  auVar50 = NEON_ext(auVar26,auVar26,4,1);
  fVar67 = auVar50._0_4_;
  fVar58 = auVar50._4_4_;
  auVar50 = NEON_ext(auVar26,auVar26,8,1);
  fVar22 = auVar50._0_4_;
  dVar63 = (double)CONCAT44(fVar58 * fVar62,fVar67 * fVar46) -
           (double)CONCAT44(auVar26._0_4_ * fVar46,fVar22 * fVar43);
  fVar70 = auVar26._0_4_ * fVar43 - auVar26._4_4_ * fVar62;
  dVar55 = (double)CONCAT44(auVar33._4_4_ * auVar26._12_4_ + auVar26._4_4_ * auVar33._12_4_ +
                            auVar33._0_4_ * fVar58,
                            auVar33._0_4_ * auVar26._12_4_ + auVar26._0_4_ * auVar33._12_4_ +
                            fVar60 * fVar67) -
           (double)CONCAT44(fVar52 * auVar26._0_4_,fVar36 * fVar22);
  fVar60 = (auVar33._8_4_ * auVar26._12_4_ + auVar33._12_4_ * auVar26._8_4_ +
           auVar33._4_4_ * auVar26._0_4_) - auVar33._0_4_ * auVar26._4_4_;
  uVar32 = *(undefined8 *)(lVar19 + 0x70);
  fVar70 = fVar70 + fVar70;
  fVar52 = ((auVar33._12_4_ * auVar26._12_4_ - auVar33._0_4_ * auVar26._0_4_) -
           auVar33._4_4_ * auVar26._4_4_) - auVar33._8_4_ * auVar26._8_4_;
  fVar38 = SUB84(dVar63,0);
  fVar38 = fVar38 + fVar38;
  fVar36 = (float)((ulong)dVar63 >> 0x20);
  fVar36 = fVar36 + fVar36;
  fVar37 = SUB84(dVar55,0);
  auVar34._0_4_ = fVar37 * fVar37;
  fVar30 = (float)((ulong)dVar55 >> 0x20);
  auVar34._4_4_ = fVar30 * fVar30;
  auVar34._8_4_ = fVar60 * fVar60;
  auVar34._12_4_ = fVar52 * fVar52;
  dVar63 = (double)CONCAT44(fVar58 * fVar38,fVar67 * fVar70) -
           (double)CONCAT44(auVar26._0_4_ * fVar70,fVar22 * fVar36);
  auVar50 = NEON_ext(auVar34,auVar34,8,1);
  fVar67 = *(float *)(lVar19 + 0x78);
  fVar22 = SQRT(auVar34._0_4_ + auVar34._4_4_ + auVar50._0_4_ + auVar50._4_4_);
  fVar37 = fVar37 / fVar22;
  fVar30 = fVar30 / fVar22;
  auVar23._0_8_ = CONCAT44(fVar30,fVar37);
  auVar23._8_4_ = fVar60 / fVar22;
  auVar23._12_4_ = fVar52 / fVar22;
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,param_5);
  puVar13 = PTR_DAT_0199aaf0;
  puVar12 = PTR_DAT_0199aae8;
  auVar11._8_8_ = auVar23._8_8_;
  auVar11._0_8_ = auVar23._0_8_;
  auVar27 = NEON_ext(auVar11,auVar11,4,1);
  auVar50 = NEON_ext(auVar11,auVar11,8,1);
  lVar19 = *(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0;
  plVar3 = (long *)(param_2 + 0x5f0);
  fVar22 = auVar50._0_4_;
  puVar4 = (uint *)(lVar19 + 0x94);
  while( true ) {
    uVar15 = *(uint *)(lVar19 + 0x98);
    if ((*puVar4 & uVar15) == 0xffffffff) break;
    local_a8 = *puVar4;
    uStack_a4 = uVar15;
    iVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_a8);
    local_d0 = *(undefined **)(*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0xa8);
    iVar14 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_d0);
    lVar20 = *(long *)(param_2 + 0x290);
    if (((*puVar12 & 1) == 0) && (iVar17 = FUN_0192134c(puVar12), iVar17 != 0)) {
      *(uint *)puVar13 = *(uint *)puVar13 | 0x7fffffff;
      FUN_01921464(puVar12);
    }
    for (puVar21 = (uint *)(lVar20 + (long)iVar14 * 0x150 + 0xa4);
        ((*(uint *)puVar13 ^ *puVar21) & 0x7fffffff) != 0;
        puVar21 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar21 & 0x1fffff) * 4)) {
      local_d8[0] = *puVar21 & 0x7fffffff;
      uVar18 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(plVar3,local_d8);
      uVar15 = (uint)uVar18;
      if (((-1 < (int)uVar15) && (uVar15 < *(uint *)(param_2 + 0x62c))) &&
         ((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar15 >> 6) * 8) >> (uVar18 & 0x3f) & 1)
          != 0)) {
        if (*(uint *)(*(long *)(param_2 + 0x630) + ((ulong)local_d8[0] & 0x1fffff) * 4) ==
            (local_d8[0] >> 0x15 & 0x3ff)) {
          uVar16 = FUN_00cb0a8c(local_d8);
          iVar14 = (**(code **)(*plVar3 + 0x30))(plVar3,local_d8);
          *(undefined4 *)(*(long *)(param_2 + 0x668) + (long)iVar14 * 0xb0 + 0x94) = uVar16;
        }
      }
    }
    iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,puVar4);
    lVar20 = *(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0;
    fVar31 = *(float *)(lVar20 + 0x68);
    fVar66 = *(float *)(lVar20 + 0x6c);
    fVar40 = *(float *)(lVar20 + 0x78);
    fVar60 = (float)*(undefined8 *)(lVar20 + 0x60);
    fVar58 = (float)((ulong)*(undefined8 *)(lVar20 + 0x60) >> 0x20);
    fVar52 = (float)*(undefined8 *)(lVar20 + 0x70);
    fVar54 = auVar27._0_4_;
    fVar56 = auVar27._4_4_;
    fVar42 = (float)((ulong)*(undefined8 *)(lVar20 + 0x70) >> 0x20);
    dVar49 = (double)CONCAT44(fVar56 * fVar52,fVar54 * fVar40) -
             (double)CONCAT44(fVar37 * fVar40,fVar22 * fVar42);
    dVar55 = (double)CONCAT44(auVar23._12_4_ * fVar58 + fVar30 * fVar66 + fVar56 * fVar60,
                              auVar23._12_4_ * fVar60 + fVar37 * fVar66 + fVar54 * fVar31) -
             (double)CONCAT44(fVar37 * fVar31,fVar22 * fVar58);
    fVar47 = SUB84(dVar55,0);
    fVar48 = (float)((ulong)dVar55 >> 0x20);
    fVar69 = (auVar23._8_4_ + fVar66 * auVar23._12_4_ * fVar31 + fVar37 * fVar58) - fVar30 * fVar60;
    fVar58 = ((auVar23._12_4_ * fVar66 - fVar37 * fVar60) - fVar30 * fVar58) -
             fVar31 * auVar23._8_4_;
    fVar60 = fVar37 * fVar42 - fVar30 * fVar52;
    fVar66 = SUB84(dVar49,0);
    fVar66 = fVar66 + fVar66;
    fVar44 = (float)((ulong)dVar49 >> 0x20);
    fVar44 = fVar44 + fVar44;
    fVar60 = fVar60 + fVar60;
    fVar31 = fVar47 * fVar47;
    fVar45 = fVar48 * fVar48;
    dVar55 = (double)CONCAT44(fVar56 * fVar66,fVar54 * fVar60) -
             (double)CONCAT44(fVar37 * fVar60,fVar22 * fVar44);
    auVar5._4_4_ = fVar45;
    auVar5._0_4_ = fVar31;
    auVar5._8_4_ = fVar69 * fVar69;
    auVar5._12_4_ = fVar58 * fVar58;
    auVar6._4_4_ = fVar45;
    auVar6._0_4_ = fVar31;
    auVar6._8_4_ = fVar69 * fVar69;
    auVar6._12_4_ = fVar58 * fVar58;
    auVar50 = NEON_ext(auVar5,auVar6,8,1);
    local_c0 = CONCAT44((float)((ulong)uVar32 >> 0x20) +
                        fVar39 + fVar61 * fVar53 + (float)((ulong)dVar65 >> 0x20) +
                        fVar43 + fVar36 * auVar26._12_4_ + (float)((ulong)dVar63 >> 0x20) +
                        fVar42 + auVar23._12_4_ * fVar44 + (float)((ulong)dVar55 >> 0x20),
                        (float)uVar32 + fVar35 + fVar59 * fVar53 + SUB84(dVar65,0) +
                        fVar62 + fVar38 * auVar26._12_4_ + SUB84(dVar63,0) +
                        fVar52 + auVar23._12_4_ * fVar66 + SUB84(dVar55,0));
    fVar52 = SQRT(fVar31 + fVar45 + auVar50._0_4_ + auVar50._4_4_);
    local_b8 = fVar67 + (fVar51 * fVar61 - fVar29 * fVar59) + fVar53 + fVar64 * fVar57 +
               (auVar26._0_4_ * fVar36 - auVar26._4_4_ * fVar38) + fVar46 + fVar70 * auVar26._12_4_
               + (fVar37 * fVar44 - fVar30 * fVar66) + auVar23._12_4_ + fVar60 * fVar40;
    auVar28._0_8_ = (undefined *)CONCAT44(fVar48 / fVar52,fVar47 / fVar52);
    auVar28._8_4_ = fVar69 / fVar52;
    auVar28._12_4_ = fVar58 / fVar52;
    puStack_c8 = auVar28._8_8_;
    local_d0 = auVar28._0_8_;
    FUN_00cb9508(local_d8,param_2,puVar4,param_4,&local_d0);
  }
  if ((PTR_DAT_0199ab40[0x10] & 1) != 0) {
    FUN_0093845c(&local_d0,param_6,1);
                    /* try { // try from 00916894 to 009168a3 has its CatchHandler @ 00916a9c */
    FUN_0091885c(param_1,param_2,&local_d0);
    if (local_d0 != (undefined *)0x0) {
      puStack_c8 = local_d0;
      free(local_d0);
    }
  }
  local_e8 = local_98;
  uStack_e0 = local_a0;
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_e8);
  FUN_00918b28(&uStack_e0,param_2,*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0,param_7,&local_e8
              );
  local_f8 = local_a0;
  uStack_f0 = local_98;
  fVar38 = *(float *)(param_7 + 2);
  fVar35 = -(float)*param_7;
  fVar37 = -(float)((ulong)*param_7 >> 0x20);
  fVar39 = -*(float *)(param_7 + 1);
  fVar22 = *(float *)((long)param_7 + 0xc);
  fVar30 = (float)((ulong)*(undefined8 *)((long)param_7 + 0x14) >> 0x20);
  fVar29 = (float)*(undefined8 *)((long)param_7 + 0x14);
  fVar36 = fVar35 * fVar35;
  fVar52 = fVar37 * fVar37;
  auVar7._4_4_ = fVar52;
  auVar7._0_4_ = fVar36;
  auVar7._8_4_ = fVar39 * fVar39;
  auVar7._12_4_ = fVar22 * fVar22;
  auVar8._4_4_ = fVar52;
  auVar8._0_4_ = fVar36;
  auVar8._8_4_ = fVar39 * fVar39;
  auVar8._12_4_ = fVar22 * fVar22;
  auVar50 = NEON_ext(auVar7,auVar8,8,1);
  fVar36 = SQRT(fVar36 + fVar52 + auVar50._0_4_ + auVar50._4_4_);
  fVar35 = fVar35 / fVar36;
  fVar37 = fVar37 / fVar36;
  auVar24._0_8_ = (undefined *)CONCAT44(fVar37,fVar35);
  auVar24._8_4_ = fVar39 / fVar36;
  auVar24._12_4_ = fVar22 / fVar36;
  auVar50 = NEON_ext(auVar24,auVar24,8,1);
  auVar27 = NEON_ext(auVar24,auVar24,4,1);
  fVar36 = fVar38 * fVar37 - fVar29 * fVar35;
  fVar36 = fVar36 + fVar36;
  dVar63 = (double)CONCAT44(fVar30 * fVar35,fVar29 * auVar50._0_4_) -
           (double)CONCAT44(fVar38 * auVar27._4_4_,fVar30 * auVar27._0_4_);
  fVar39 = SUB84(dVar63,0);
  fVar22 = (float)((ulong)dVar63 >> 0x20);
  fVar39 = fVar39 + fVar39;
  fVar22 = fVar22 + fVar22;
  puStack_c8 = auVar24._8_8_;
  dVar63 = (double)CONCAT44(auVar27._4_4_ * fVar39,auVar27._0_4_ * fVar36) -
           (double)CONCAT44(fVar35 * fVar36,auVar50._0_4_ * fVar22);
  local_b8 = (fVar35 * fVar22 - fVar37 * fVar39) + (fVar36 * auVar24._12_4_ - fVar30);
  local_c0 = CONCAT44(-fVar29 + fVar22 * auVar24._12_4_ + (float)((ulong)dVar63 >> 0x20),
                      -fVar38 + fVar39 * auVar24._12_4_ + SUB84(dVar63,0));
  local_d0 = auVar24._0_8_;
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_f8);
  uVar32 = FUN_00918b28(&uStack_f0,param_2,*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0,
                        &local_d0,&local_f8);
  FUN_00917654(uVar32,param_2);
  local_100 = local_a0;
  iVar14 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,&local_a0);
  if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0x10) != '\0') {
    local_108 = *param_4;
    FUN_00b89434(param_2,&local_100,*(long *)(param_2 + 0x360) + (long)iVar14 * 0xc0 + 0x20,
                 &local_108);
    return;
  }
  FUN_0191138c(&local_d0,"Attempted to access the value of an uninitialized optional object.");
  local_d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00916a94 to 00916a9b has its CatchHandler @ 00916abc */
  uVar32 = FUN_006be334(&local_d0);
                    /* catch() { ... } // from try @ 00916894 with catch @ 00916a9c */
  if (local_d0 != (undefined *)0x0) {
    puStack_c8 = local_d0;
    free(local_d0);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar32);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar32);
}


// ==== 00916ad0  FUN_00916ad0  size=284

void FUN_00916ad0(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_PTR_0199aac0;
  if (0.0 <= *(double *)(PTR_DAT_0199ab48 + 0x10)) {
    FUN_00917d64(param_1,param_2,param_3);
  }
  else if (2 < (*(uint *)(PTR_PTR_0199aac0 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199aac0,*(undefined8 *)(PTR_PTR_0199aac0 + 8),
                       "Skip matched + inlier pair merging",0x22);
  }
  if (*(double *)(PTR_DAT_0199ab50 + 0x10) < 0.0) {
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Skip adjacent points merging",0x1c);
      return;
    }
    return;
  }
  if (((PTR_DAT_019989b8[0x10] & 1) == 0) || ((PTR_DAT_0199ab18[0x10] & 1) == 0)) {
    lVar2 = param_3 + 0x110;
    param_3 = param_3 + 0x128;
  }
  else {
    lVar2 = param_3 + 0x128;
    param_3 = param_3 + 0x110;
  }
  FUN_0091816c(param_1,param_2,lVar2,param_3);
  return;
}


