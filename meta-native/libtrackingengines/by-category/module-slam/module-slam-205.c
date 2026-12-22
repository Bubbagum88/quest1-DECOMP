// module-slam part 205 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01057038  FUN_01057038  [none]
//   010577f0  FUN_010577f0  [none]
//   01057898  FUN_01057898  [none]
//   01057c8c  FUN_01057c8c  [none]
//   01057d3c  FUN_01057d3c  [none]
//   0105820c  FUN_0105820c  [none]
//   010597cc  FUN_010597cc  [none]
//   01059d38  FUN_01059d38  [none]
//   01059ee0  FUN_01059ee0  [none]
//   0105ba88  FUN_0105ba88  [none]
//   0105c3a4  FUN_0105c3a4  [none]
//   0105c4dc  FUN_0105c4dc  [none]
//   0105c61c  FUN_0105c61c  [none]
//   0105c758  FUN_0105c758  [none]
//   0105c884  FUN_0105c884  [none]
//   0105c9b0  FUN_0105c9b0  [none]
//   0105cae4  FUN_0105cae4  [none]
//   0105cc20  FUN_0105cc20  [none]
//   0105cd84  FUN_0105cd84  [none]
//   0105ceb0  FUN_0105ceb0  [none]
//   0105cfdc  FUN_0105cfdc  [none]
//   0105d108  FUN_0105d108  [none]
//   0105d22c  FUN_0105d22c  [none]
//   0105d370  FUN_0105d370  [none]
//   0105d49c  FUN_0105d49c  [none]
//   0105d5d0  FUN_0105d5d0  [none]
//   0105d724  FUN_0105d724  [none]
//   0105d878  FUN_0105d878  [none]
//   0105df28  FUN_0105df28  [none]
//   0105e0e0  FUN_0105e0e0  [none]
//   0105e294  FUN_0105e294  [none]
//   0105e3a4  FUN_0105e3a4  [none]
//   0105e488  FUN_0105e488  [none]
//   0105e664  FUN_0105e664  [none]
//   0105e684  FUN_0105e684  [none]
//   0105e7ac  FUN_0105e7ac  [none]
//   0105eb9c  FUN_0105eb9c  [none]
//   0105ec18  FUN_0105ec18  [none]
//   0105ed88  FUN_0105ed88  [none]
//   0105ef04  FUN_0105ef04  [none]
//   0105f038  FUN_0105f038  [none]

// ==== 01057038  FUN_01057038  size=1900

void FUN_01057038(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 uVar12;
  void **local_678;
  uint uStack_670;
  undefined4 uStack_66c;
  ulong local_668;
  byte local_660;
  undefined1 uStack_65f;
  undefined6 uStack_65e;
  ulong uStack_658;
  void *local_650;
  char local_648;
  byte local_640;
  undefined1 uStack_63f;
  undefined6 uStack_63e;
  ulong uStack_638;
  void *local_630;
  char local_628;
  byte local_620;
  undefined1 uStack_61f;
  undefined6 uStack_61e;
  ulong uStack_618;
  void *local_610;
  char local_608;
  uint local_600;
  undefined4 uStack_5fc;
  ulong uStack_5f8;
  void *local_5f0 [64];
  char local_3f0;
  byte local_3e0;
  undefined7 uStack_3df;
  ulong uStack_3d8;
  void *local_3d0;
  ulong uStack_3c8;
  ulong local_3c0;
  ulong uStack_3b8;
  ulong local_3b0;
  char local_3a0;
  byte local_390;
  undefined7 uStack_38f;
  ulong uStack_388;
  void *local_380;
  ulong uStack_378;
  ulong local_370;
  ulong uStack_368;
  ulong local_360;
  char local_350;
  ulong local_340;
  ulong uStack_338;
  void *local_330;
  ulong local_328;
  ulong uStack_320;
  void *pvStack_318;
  ulong local_310;
  ulong uStack_308;
  void *local_300;
  uint local_2f0 [4];
  undefined1 auStack_2e0 [512];
  ulong local_e0;
  ulong uStack_d8;
  void *pvStack_d0;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_2f0[0] = 0;
  uStack_338 = 0;
  local_340 = 0;
  local_328 = 0;
  local_330 = (void *)0x0;
  pvStack_318 = (void *)0x0;
  uStack_320 = 0;
  uStack_308 = 0;
  local_310 = 0;
  local_300 = (void *)0x0;
  memset(auStack_2e0,0,0x218);
  local_c8 = 0x3ff0000000000000;
  local_88 = 0x3ff0000000000000;
  local_c0 = 0;
  local_b0 = 0;
  uStack_b8 = 0;
  local_a0 = 0;
  local_90 = (void *)0x0;
  uStack_98 = 0;
  local_80 = 0;
  local_70 = 0;
  uStack_78 = 0;
  FUN_01435e40(&local_620,param_2,"Label","");
  if (local_608 == '\x02') {
                    /* try { // try from 010570e8 to 010570f3 has its CatchHandler @ 01057754 */
    FUN_01911874(&local_600,&local_620);
    *(undefined1 *)(param_1 + 0x5c) = 2;
    param_1[2] = (ulong)local_5f0[0];
    param_1[1] = uStack_5f8;
    *param_1 = CONCAT44(uStack_5fc,local_600);
  }
  else {
    if (local_608 != '\x01') {
                    /* try { // try from 01057618 to 0105761b has its CatchHandler @ 01057724 */
      FUN_00c5c824();
LAB_0105761c:
                    /* try { // try from 0105761c to 0105761f has its CatchHandler @ 010576f0 */
      FUN_00c5c824();
LAB_01057620:
                    /* try { // try from 01057620 to 01057623 has its CatchHandler @ 010576c4 */
      FUN_00c5c824();
LAB_01057624:
                    /* try { // try from 01057624 to 01057627 has its CatchHandler @ 01057698 */
      FUN_00c5c824();
LAB_01057628:
                    /* try { // try from 01057628 to 0105762b has its CatchHandler @ 01057634 */
      FUN_00c5c824();
LAB_0105762c:
                    /* try { // try from 0105762c to 0105762f has its CatchHandler @ 01057630 */
      uVar11 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0105762c with catch @ 01057630 */
                    /* catch() { ... } // from try @ 01057338 with catch @ 01057644 */
      if (local_3f0 == '\x02') {
        if ((local_600 & 1) != 0) {
          free(local_5f0[0]);
        }
      }
      else if (local_3f0 == '\x01') {
                    /* try { // try from 0105766c to 0105767b has its CatchHandler @ 01057694 */
        FUN_00f50ce0(local_600,local_600 ^ (int)local_600 >> 0x1f,&local_678,local_5f0,in_x4,in_x5,0
                     ,0);
      }
      if ((local_3a0 == '\x02') && ((local_3e0 & 1) != 0)) {
        free(local_3d0);
      }
      if ((local_350 == '\x02') && ((local_390 & 1) != 0)) {
        free(local_380);
      }
      if (((local_648 == '\x02') || (local_648 == '\x01')) && ((local_660 & 1) != 0)) {
        free(local_650);
      }
      if (((local_628 == '\x02') || (local_628 == '\x01')) && ((local_640 & 1) != 0)) {
        free(local_630);
      }
      if (((local_608 == '\x02') || (local_608 == '\x01')) && ((local_620 & 1) != 0)) {
        free(local_610);
      }
                    /* try { // try from 01057784 to 01057797 has its CatchHandler @ 010577e8 */
      FUN_00f50ce0(local_2f0[0],local_2f0[0] ^ (int)local_2f0[0] >> 0x1f,&local_600,auStack_2e0,
                   in_x4,in_x5,0,0);
      if ((local_310 & 1) != 0) {
        free(local_300);
      }
      if ((local_328 & 1) != 0) {
        free(pvStack_318);
      }
      if ((local_340 & 1) != 0) {
        free(local_330);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar11);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
    if ((local_340 & 1) != 0) {
      free(local_330);
    }
    local_340 = CONCAT62(uStack_61e,CONCAT11(uStack_61f,local_620));
    local_330 = local_610;
    uStack_338 = uStack_618;
    local_620 = 0;
    uStack_61f = 0;
    FUN_01435e40(&local_640,param_2,"SerialNumber","");
    if (local_628 == '\x02') {
                    /* try { // try from 01057160 to 0105716b has its CatchHandler @ 01057728 */
      FUN_01911874(&local_600,&local_640);
      *(undefined1 *)(param_1 + 0x5c) = 2;
      param_1[2] = (ulong)local_5f0[0];
      param_1[1] = uStack_5f8;
      *param_1 = CONCAT44(uStack_5fc,local_600);
    }
    else {
      if (local_628 != '\x01') goto LAB_0105761c;
      if ((local_328 & 1) != 0) {
        free(pvStack_318);
      }
      local_328 = CONCAT62(uStack_63e,CONCAT11(uStack_63f,local_640));
      pvStack_318 = local_630;
      uStack_320 = uStack_638;
      local_640 = 0;
      uStack_63f = 0;
      FUN_01435e40(&local_660,param_2,"RefcamSerialNumber","");
      if (local_648 == '\x02') {
                    /* try { // try from 010571e0 to 010571eb has its CatchHandler @ 010576f8 */
        FUN_01911874(&local_600,&local_660);
        *(undefined1 *)(param_1 + 0x5c) = 2;
        param_1[2] = (ulong)local_5f0[0];
        param_1[1] = uStack_5f8;
        *param_1 = CONCAT44(uStack_5fc,local_600);
      }
      else {
        if (local_648 != '\x01') goto LAB_01057620;
        if ((local_310 & 1) != 0) {
          free(local_300);
        }
        local_310 = CONCAT62(uStack_65e,CONCAT11(uStack_65f,local_660));
        local_660 = 0;
        uStack_65f = 0;
        local_300 = local_650;
        uStack_308 = uStack_658;
                    /* try { // try from 0105723c to 01057253 has its CatchHandler @ 010576f4 */
        FUN_013fd30c(&local_390,param_2,"T_Device_Lidar","");
        if (local_350 == '\x02') {
                    /* try { // try from 01057260 to 0105726b has its CatchHandler @ 010576cc */
          FUN_01911874(&local_600,&local_390);
          *(undefined1 *)(param_1 + 0x5c) = 2;
          param_1[2] = (ulong)local_5f0[0];
          param_1[1] = uStack_5f8;
          *param_1 = CONCAT44(uStack_5fc,local_600);
        }
        else {
          if (local_350 != '\x01') goto LAB_01057624;
          local_e0 = CONCAT71(uStack_38f,local_390);
          uStack_d8 = uStack_388;
          local_c8 = uStack_378;
          pvStack_d0 = local_380;
          uStack_b8 = uStack_368;
          local_c0 = local_370;
          local_b0 = local_360;
                    /* try { // try from 010572a8 to 010572bf has its CatchHandler @ 010576c8 */
          FUN_013fd30c(&local_3e0,param_2,"T_Refcam_Lidar","");
          if (local_3a0 == '\x02') {
                    /* try { // try from 010572cc to 010572d7 has its CatchHandler @ 010576a0 */
            FUN_01911874(&local_600,&local_3e0);
            *(undefined1 *)(param_1 + 0x5c) = 2;
            param_1[2] = (ulong)local_5f0[0];
            param_1[1] = uStack_5f8;
            *param_1 = CONCAT44(uStack_5fc,local_600);
          }
          else {
            if (local_3a0 != '\x01') goto LAB_01057628;
            local_a0 = CONCAT71(uStack_3df,local_3e0);
            uStack_98 = uStack_3d8;
            local_88 = uStack_3c8;
            local_90 = local_3d0;
            uStack_78 = uStack_3b8;
            local_80 = local_3c0;
            local_70 = local_3b0;
                    /* try { // try from 01057314 to 0105732b has its CatchHandler @ 0105769c */
            FUN_01056870(&local_600,param_2,"Model","");
            if (local_3f0 == '\x02') {
                    /* try { // try from 01057338 to 01057343 has its CatchHandler @ 01057644 */
              FUN_01911874(&local_678,&local_600);
              uVar12 = 2;
              param_1[2] = local_668;
              param_1[1] = CONCAT44(uStack_66c,uStack_670);
              *param_1 = (ulong)local_678;
            }
            else {
              if (local_3f0 != '\x01') goto LAB_0105762c;
              if (local_2f0[0] == local_600) {
                local_678 = local_5f0;
                    /* try { // try from 01057384 to 010573cb has its CatchHandler @ 01057640 */
                FUN_010577f0(local_2f0[0],local_2f0[0] ^ (int)local_2f0[0] >> 0x1f,&local_678,
                             auStack_2e0,in_x4,in_x5,0,0);
              }
              else {
                uStack_670 = local_600 ^ (int)local_600 >> 0x1f;
                local_678 = (void **)local_2f0;
                FUN_01057c8c(local_600,uStack_670,&local_678,local_5f0,in_x4,in_x5,0,0);
              }
              pvVar10 = local_300;
              uVar9 = uStack_308;
              uVar8 = local_310;
              pvVar7 = pvStack_318;
              uVar6 = uStack_320;
              uVar5 = local_328;
              pvVar4 = local_330;
              uVar3 = uStack_338;
              uVar2 = local_340;
              local_330 = (void *)0x0;
              uStack_338 = 0;
              local_340 = 0;
              param_1[1] = uVar3;
              *param_1 = uVar2;
              uStack_320 = 0;
              pvStack_318 = (void *)0x0;
              local_328 = 0;
              param_1[4] = uVar6;
              param_1[3] = uVar5;
              local_310 = 0;
              uStack_308 = 0;
              local_300 = (void *)0x0;
              local_678 = (void **)(param_1 + 0xc);
              param_1[2] = (ulong)pvVar4;
              param_1[5] = (ulong)pvVar7;
              param_1[8] = (ulong)pvVar10;
              param_1[7] = uVar9;
              param_1[6] = uVar8;
                    /* try { // try from 01057428 to 0105743b has its CatchHandler @ 0105763c */
              FUN_00f9b0d0(local_2f0[0],local_2f0[0] ^ (int)local_2f0[0] >> 0x1f,&local_678,
                           auStack_2e0,in_x4,in_x5,0,0);
              param_1[0x55] = uStack_98;
              param_1[0x54] = local_a0;
              param_1[0x57] = local_88;
              param_1[0x56] = (ulong)local_90;
              param_1[0x59] = uStack_78;
              param_1[0x58] = local_80;
              uVar12 = 1;
              *(uint *)(param_1 + 10) = local_2f0[0] ^ (int)local_2f0[0] >> 0x1f;
              param_1[0x52] = local_b0;
              param_1[0x5a] = local_70;
              param_1[0x4f] = local_c8;
              param_1[0x4e] = (ulong)pvStack_d0;
              param_1[0x51] = uStack_b8;
              param_1[0x50] = local_c0;
              param_1[0x4d] = uStack_d8;
              param_1[0x4c] = local_e0;
            }
            *(undefined1 *)(param_1 + 0x5c) = uVar12;
            if (local_3f0 == '\x02') {
              if ((local_600 & 1) != 0) {
                free(local_5f0[0]);
              }
            }
            else if (local_3f0 == '\x01') {
                    /* try { // try from 010574b4 to 010574c3 has its CatchHandler @ 01057638 */
              FUN_00f50ce0(local_600,local_600 ^ (int)local_600 >> 0x1f,&local_678,local_5f0,in_x4,
                           in_x5,0,0);
            }
          }
          if ((local_3a0 == '\x02') && ((local_3e0 & 1) != 0)) {
            free(local_3d0);
          }
        }
        if ((local_350 == '\x02') && ((local_390 & 1) != 0)) {
          free(local_380);
        }
      }
      if (((local_648 == '\x02') || (local_648 == '\x01')) && ((local_660 & 1) != 0)) {
        free(local_650);
      }
    }
    if (((local_628 == '\x02') || (local_628 == '\x01')) && ((local_640 & 1) != 0)) {
      free(local_630);
    }
  }
  if (((local_608 == '\x02') || (local_608 == '\x01')) && ((local_620 & 1) != 0)) {
    free(local_610);
  }
                    /* try { // try from 01057584 to 01057597 has its CatchHandler @ 010577ec */
  FUN_00f50ce0(local_2f0[0],local_2f0[0] ^ (int)local_2f0[0] >> 0x1f,&local_600,auStack_2e0,in_x4,
               in_x5,0,0);
  if ((local_310 & 1) != 0) {
    free(local_300);
  }
  if ((local_328 & 1) != 0) {
    free(pvStack_318);
  }
  if ((local_340 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_01057614:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_330);
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_01057614;
  }
  return;
}


// ==== 010577f0  FUN_010577f0  size=164

void FUN_010577f0(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_40 [8];
  undefined8 **local_38;
  undefined8 **ppuStack_30;
  undefined1 *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 *local_8;
  
  local_28 = auStack_40;
  switch(param_2) {
  case 0:
    local_20 = (undefined8 *)*param_3;
    local_38 = &puStack_18;
    ppuStack_30 = &local_8;
    uVar1 = *local_20;
    uVar3 = param_4[1];
    uVar2 = *param_4;
    param_4[1] = local_20[1];
    *param_4 = uVar1;
    local_20[1] = uVar3;
    *local_20 = uVar2;
    uVar1 = local_20[2];
    uVar3 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = local_20[3];
    param_4[2] = uVar1;
    local_20[3] = uVar3;
    local_20[2] = uVar2;
    uVar1 = local_20[4];
    uVar3 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = local_20[5];
    param_4[4] = uVar1;
    local_20[5] = uVar3;
    local_20[4] = uVar2;
    uVar1 = local_20[6];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = local_20[7];
    param_4[6] = uVar1;
    local_20[7] = uVar3;
    local_20[6] = uVar2;
                    /* try { // try from 0105787c to 01057883 has its CatchHandler @ 01057894 */
    puStack_18 = local_20;
    local_8 = param_4;
    FUN_01057898(&local_38);
switchD_01057818_caseD_1:
    return;
  case 1:
    goto switchD_01057818_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 01057898  FUN_01057898  size=1012

void FUN_01057898(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x40);
  uVar4 = *(undefined8 *)(lVar1 + 0x48);
  uVar3 = *(undefined8 *)(lVar1 + 0x40);
  *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(*(long *)*param_1 + 0x48);
  *(undefined8 *)(lVar1 + 0x40) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x48) = uVar4;
  *(undefined8 *)(lVar1 + 0x40) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x50);
  uVar4 = *(undefined8 *)(lVar1 + 0x58);
  uVar3 = *(undefined8 *)(lVar1 + 0x50);
  *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(*(long *)*param_1 + 0x58);
  *(undefined8 *)(lVar1 + 0x50) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x58) = uVar4;
  *(undefined8 *)(lVar1 + 0x50) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x60);
  uVar4 = *(undefined8 *)(lVar1 + 0x68);
  uVar3 = *(undefined8 *)(lVar1 + 0x60);
  *(undefined8 *)(lVar1 + 0x68) = *(undefined8 *)(*(long *)*param_1 + 0x68);
  *(undefined8 *)(lVar1 + 0x60) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x68) = uVar4;
  *(undefined8 *)(lVar1 + 0x60) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x70);
  uVar4 = *(undefined8 *)(lVar1 + 0x78);
  uVar3 = *(undefined8 *)(lVar1 + 0x70);
  *(undefined8 *)(lVar1 + 0x78) = *(undefined8 *)(*(long *)*param_1 + 0x78);
  *(undefined8 *)(lVar1 + 0x70) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x78) = uVar4;
  *(undefined8 *)(lVar1 + 0x70) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x80);
  uVar4 = *(undefined8 *)(lVar1 + 0x88);
  uVar3 = *(undefined8 *)(lVar1 + 0x80);
  *(undefined8 *)(lVar1 + 0x88) = *(undefined8 *)(*(long *)*param_1 + 0x88);
  *(undefined8 *)(lVar1 + 0x80) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x88) = uVar4;
  *(undefined8 *)(lVar1 + 0x80) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x90);
  uVar4 = *(undefined8 *)(lVar1 + 0x98);
  uVar3 = *(undefined8 *)(lVar1 + 0x90);
  *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(*(long *)*param_1 + 0x98);
  *(undefined8 *)(lVar1 + 0x90) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x98) = uVar4;
  *(undefined8 *)(lVar1 + 0x90) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xa0);
  uVar4 = *(undefined8 *)(lVar1 + 0xa8);
  uVar3 = *(undefined8 *)(lVar1 + 0xa0);
  *(undefined8 *)(lVar1 + 0xa8) = *(undefined8 *)(*(long *)*param_1 + 0xa8);
  *(undefined8 *)(lVar1 + 0xa0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0xa8) = uVar4;
  *(undefined8 *)(lVar1 + 0xa0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xb0);
  uVar4 = *(undefined8 *)(lVar1 + 0xb8);
  uVar3 = *(undefined8 *)(lVar1 + 0xb0);
  *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(*(long *)*param_1 + 0xb8);
  *(undefined8 *)(lVar1 + 0xb0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0xb8) = uVar4;
  *(undefined8 *)(lVar1 + 0xb0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xc0);
  uVar4 = *(undefined8 *)(lVar1 + 200);
  uVar3 = *(undefined8 *)(lVar1 + 0xc0);
  *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(*(long *)*param_1 + 200);
  *(undefined8 *)(lVar1 + 0xc0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 200) = uVar4;
  *(undefined8 *)(lVar1 + 0xc0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xd0);
  uVar4 = *(undefined8 *)(lVar1 + 0xd8);
  uVar3 = *(undefined8 *)(lVar1 + 0xd0);
  *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(*(long *)*param_1 + 0xd8);
  *(undefined8 *)(lVar1 + 0xd0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0xd8) = uVar4;
  *(undefined8 *)(lVar1 + 0xd0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xe0);
  uVar4 = *(undefined8 *)(lVar1 + 0xe8);
  uVar3 = *(undefined8 *)(lVar1 + 0xe0);
  *(undefined8 *)(lVar1 + 0xe8) = *(undefined8 *)(*(long *)*param_1 + 0xe8);
  *(undefined8 *)(lVar1 + 0xe0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0xe8) = uVar4;
  *(undefined8 *)(lVar1 + 0xe0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0xf0);
  uVar4 = *(undefined8 *)(lVar1 + 0xf8);
  uVar3 = *(undefined8 *)(lVar1 + 0xf0);
  *(undefined8 *)(lVar1 + 0xf8) = *(undefined8 *)(*(long *)*param_1 + 0xf8);
  *(undefined8 *)(lVar1 + 0xf0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0xf8) = uVar4;
  *(undefined8 *)(lVar1 + 0xf0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x100);
  uVar4 = *(undefined8 *)(lVar1 + 0x108);
  uVar3 = *(undefined8 *)(lVar1 + 0x100);
  *(undefined8 *)(lVar1 + 0x108) = *(undefined8 *)(*(long *)*param_1 + 0x108);
  *(undefined8 *)(lVar1 + 0x100) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x108) = uVar4;
  *(undefined8 *)(lVar1 + 0x100) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x110);
  uVar4 = *(undefined8 *)(lVar1 + 0x118);
  uVar3 = *(undefined8 *)(lVar1 + 0x110);
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(*(long *)*param_1 + 0x118);
  *(undefined8 *)(lVar1 + 0x110) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x118) = uVar4;
  *(undefined8 *)(lVar1 + 0x110) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x120);
  uVar4 = *(undefined8 *)(lVar1 + 0x128);
  uVar3 = *(undefined8 *)(lVar1 + 0x120);
  *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(*(long *)*param_1 + 0x128);
  *(undefined8 *)(lVar1 + 0x120) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x128) = uVar4;
  *(undefined8 *)(lVar1 + 0x120) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x130);
  uVar4 = *(undefined8 *)(lVar1 + 0x138);
  uVar3 = *(undefined8 *)(lVar1 + 0x130);
  *(undefined8 *)(lVar1 + 0x138) = *(undefined8 *)(*(long *)*param_1 + 0x138);
  *(undefined8 *)(lVar1 + 0x130) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x138) = uVar4;
  *(undefined8 *)(lVar1 + 0x130) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x140);
  uVar4 = *(undefined8 *)(lVar1 + 0x148);
  uVar3 = *(undefined8 *)(lVar1 + 0x140);
  *(undefined8 *)(lVar1 + 0x148) = *(undefined8 *)(*(long *)*param_1 + 0x148);
  *(undefined8 *)(lVar1 + 0x140) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x148) = uVar4;
  *(undefined8 *)(lVar1 + 0x140) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x150);
  uVar4 = *(undefined8 *)(lVar1 + 0x158);
  uVar3 = *(undefined8 *)(lVar1 + 0x150);
  *(undefined8 *)(lVar1 + 0x158) = *(undefined8 *)(*(long *)*param_1 + 0x158);
  *(undefined8 *)(lVar1 + 0x150) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x158) = uVar4;
  *(undefined8 *)(lVar1 + 0x150) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x160);
  uVar4 = *(undefined8 *)(lVar1 + 0x168);
  uVar3 = *(undefined8 *)(lVar1 + 0x160);
  *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(*(long *)*param_1 + 0x168);
  *(undefined8 *)(lVar1 + 0x160) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x168) = uVar4;
  *(undefined8 *)(lVar1 + 0x160) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x170);
  uVar4 = *(undefined8 *)(lVar1 + 0x178);
  uVar3 = *(undefined8 *)(lVar1 + 0x170);
  *(undefined8 *)(lVar1 + 0x178) = *(undefined8 *)(*(long *)*param_1 + 0x178);
  *(undefined8 *)(lVar1 + 0x170) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x178) = uVar4;
  *(undefined8 *)(lVar1 + 0x170) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x180);
  uVar4 = *(undefined8 *)(lVar1 + 0x188);
  uVar3 = *(undefined8 *)(lVar1 + 0x180);
  *(undefined8 *)(lVar1 + 0x188) = *(undefined8 *)(*(long *)*param_1 + 0x188);
  *(undefined8 *)(lVar1 + 0x180) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x188) = uVar4;
  *(undefined8 *)(lVar1 + 0x180) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 400);
  uVar4 = *(undefined8 *)(lVar1 + 0x198);
  uVar3 = *(undefined8 *)(lVar1 + 400);
  *(undefined8 *)(lVar1 + 0x198) = *(undefined8 *)(*(long *)*param_1 + 0x198);
  *(undefined8 *)(lVar1 + 400) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x198) = uVar4;
  *(undefined8 *)(lVar1 + 400) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1a0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1a8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1a0);
  *(undefined8 *)(lVar1 + 0x1a8) = *(undefined8 *)(*(long *)*param_1 + 0x1a8);
  *(undefined8 *)(lVar1 + 0x1a0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1a8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1a0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1b0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1b8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1b0);
  *(undefined8 *)(lVar1 + 0x1b8) = *(undefined8 *)(*(long *)*param_1 + 0x1b8);
  *(undefined8 *)(lVar1 + 0x1b0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1b8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1b0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1c0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1c8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1c0);
  *(undefined8 *)(lVar1 + 0x1c8) = *(undefined8 *)(*(long *)*param_1 + 0x1c8);
  *(undefined8 *)(lVar1 + 0x1c0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1c8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1c0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1d0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1d8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1d0);
  *(undefined8 *)(lVar1 + 0x1d8) = *(undefined8 *)(*(long *)*param_1 + 0x1d8);
  *(undefined8 *)(lVar1 + 0x1d0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1d8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1d0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1e0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1e8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1e0);
  *(undefined8 *)(lVar1 + 0x1e8) = *(undefined8 *)(*(long *)*param_1 + 0x1e8);
  *(undefined8 *)(lVar1 + 0x1e0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1e8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1e0) = uVar3;
  lVar1 = *(long *)param_1[1];
  uVar2 = *(undefined8 *)(*(long *)*param_1 + 0x1f0);
  uVar4 = *(undefined8 *)(lVar1 + 0x1f8);
  uVar3 = *(undefined8 *)(lVar1 + 0x1f0);
  *(undefined8 *)(lVar1 + 0x1f8) = *(undefined8 *)(*(long *)*param_1 + 0x1f8);
  *(undefined8 *)(lVar1 + 0x1f0) = uVar2;
  lVar1 = *(long *)*param_1;
  *(undefined8 *)(lVar1 + 0x1f8) = uVar4;
  *(undefined8 *)(lVar1 + 0x1f0) = uVar3;
  return;
}


// ==== 01057c8c  FUN_01057c8c  size=168

void FUN_01057c8c(undefined8 param_1,undefined4 param_2,long *param_3,void *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 01057cd0 to 01057cdf has its CatchHandler @ 01057d38 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    memcpy((void *)(*param_3 + 0x10),param_4,0x200);
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 01057d04 to 01057d13 has its CatchHandler @ 01057d34 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 01057d3c  FUN_01057d3c  size=1100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01057d3c(undefined8 param_1,uint *param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  undefined8 *local_140;
  undefined8 uStack_138;
  byte local_130 [8];
  ulong local_128;
  void *local_120;
  byte local_118 [16];
  void *local_108;
  byte local_100 [16];
  void *local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  byte local_b8 [16];
  void *local_a8;
  char *local_88;
  long lStack_80;
  char *local_78;
  undefined8 uStack_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_3 < 3) {
    local_88 = "version";
    local_78 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_70 = 3;
    lStack_80 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_88,
                 &DAT_0040e0d9,0);
  }
  switch(*param_2 ^ (int)*param_2 >> 0x1f) {
  case 0:
    break;
  case 1:
    FUN_014365f0(param_1);
    local_100[0] = 0xe;
    local_100[1] = 0x47;
    local_100[2] = 0x65;
    local_100[3] = 0x6e;
    local_100[4] = 0x65;
    local_100[5] = 0x72;
    local_100[6] = 0x69;
    local_100[7] = 99;
    local_100[8] = 0;
    FUN_0143673c(param_1,"Name","",local_100);
    if ((local_100[0] & 1) != 0) {
      free(local_f0);
    }
                    /* try { // try from 01057f24 to 01057f2f has its CatchHandler @ 0105819c */
    FUN_01911874(local_118,param_2 + 2);
    FUN_0143673c(param_1,"Label","",local_118);
    if ((local_118[0] & 1) != 0) {
      free(local_108);
    }
                    /* try { // try from 01057f58 to 01057f5f has its CatchHandler @ 01058194 */
    FUN_014365f0(&local_88);
                    /* try { // try from 01057f60 to 01057f67 has its CatchHandler @ 01058188 */
    FUN_0143510c(local_b8);
    if (*(uint **)(param_2 + 8) != param_2 + 10) {
      puVar10 = *(uint **)(param_2 + 8);
      do {
                    /* try { // try from 01057f98 to 01057f9f has its CatchHandler @ 010581bc */
        FUN_019131c0(local_130,puVar10[8]);
        local_140 = (undefined8 *)0x0;
        uStack_138 = 0;
        uVar2 = (ulong)(local_130[0] >> 1);
        pvVar4 = (void *)((ulong)local_130 | 1);
        if ((local_130[0] & 1) != 0) {
          uVar2 = local_128;
          pvVar4 = local_120;
        }
        pvVar5 = malloc(0x28);
        if (pvVar5 == (void *)0x0) {
LAB_0105812c:
          uVar6 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 0105813c to 01058153 has its CatchHandler @ 010581c8 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        puVar1 = (undefined8 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        puVar1[-1] = pvVar5;
        if (puVar1 == (undefined8 *)0x0) goto LAB_0105812c;
        uStack_138 = 3;
        uVar6 = *(undefined8 *)(puVar10 + 10);
        puVar1[1] = *(undefined8 *)(puVar10 + 0xc);
        *puVar1 = uVar6;
        puVar1[2] = *(undefined8 *)(puVar10 + 0xe);
                    /* try { // try from 01057fec to 01057ff7 has its CatchHandler @ 010581c4 */
        local_140 = puVar1;
        FUN_01410880(&local_e8,&local_140);
        FUN_01436614(&local_88,pvVar4,(long)pvVar4 + uVar2,&local_e8);
        FUN_0147da84(&local_e8);
        if (local_140 != (undefined8 *)0x0) {
          free((void *)local_140[-1]);
        }
        if ((local_130[0] & 1) != 0) {
          free(local_120);
        }
        FUN_014352e0(local_b8,(long)(int)puVar10[8]);
        puVar7 = *(uint **)(puVar10 + 2);
        if (*(uint **)(puVar10 + 2) == (uint *)0x0) {
          puVar7 = puVar10 + 4;
          puVar8 = *(uint **)puVar7;
          if (*(uint **)puVar8 != puVar10) {
            do {
              lVar9 = *(long *)puVar7;
              puVar7 = (uint *)(lVar9 + 0x10);
              puVar8 = *(uint **)puVar7;
            } while (*(long *)puVar8 != lVar9);
          }
        }
        else {
          do {
            puVar8 = puVar7;
            puVar7 = *(uint **)puVar8;
          } while (*(uint **)puVar8 != (uint *)0x0);
        }
        puVar10 = puVar8;
      } while (puVar8 != param_2 + 10);
    }
    FUN_01436614(param_1,"LedIds","",local_b8);
    FUN_014366a8(param_1,"LedPositions","",&local_88);
    FUN_0147da84(local_b8);
    FUN_0147da84(&local_88);
LAB_010580c8:
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  FUN_014365f0(param_1);
  local_b8[0] = 0x10;
  local_b8[1] = 0x53;
  local_b8[2] = 0x65;
  local_b8[3] = 0x61;
  local_b8[4] = 99;
  local_b8[5] = 0x6c;
  local_b8[6] = 0x69;
  local_b8[7] = 0x66;
  local_b8[8] = 0x66;
  local_b8[9] = 0;
  FUN_0143673c(param_1,"Name","",local_b8);
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  local_e8 = (undefined8 *)0x0;
  local_e0 = 0;
  uStack_d8 = 0;
  pvVar4 = malloc(0xe8);
  if (pvVar4 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar4;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_d8 = _UNK_004115b8;
      local_e0 = _DAT_004115b0;
      uVar6 = *(undefined8 *)(param_2 + 2);
      puVar1[1] = *(undefined8 *)(param_2 + 4);
      *puVar1 = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 6);
      puVar1[3] = *(undefined8 *)(param_2 + 8);
      puVar1[2] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 10);
      puVar1[5] = *(undefined8 *)(param_2 + 0xc);
      puVar1[4] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0xe);
      puVar1[7] = *(undefined8 *)(param_2 + 0x10);
      puVar1[6] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x12);
      puVar1[9] = *(undefined8 *)(param_2 + 0x14);
      puVar1[8] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x16);
      puVar1[0xb] = *(undefined8 *)(param_2 + 0x18);
      puVar1[10] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x1a);
      puVar1[0xd] = *(undefined8 *)(param_2 + 0x1c);
      puVar1[0xc] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x1e);
      puVar1[0xf] = *(undefined8 *)(param_2 + 0x20);
      puVar1[0xe] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x22);
      puVar1[0x11] = *(undefined8 *)(param_2 + 0x24);
      puVar1[0x10] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x26);
      puVar1[0x13] = *(undefined8 *)(param_2 + 0x28);
      puVar1[0x12] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x2a);
      puVar1[0x15] = *(undefined8 *)(param_2 + 0x2c);
      puVar1[0x14] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x2e);
      puVar1[0x17] = *(undefined8 *)(param_2 + 0x30);
      puVar1[0x16] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + 0x32);
      puVar1[0x19] = *(undefined8 *)(param_2 + 0x34);
      puVar1[0x18] = uVar6;
      puVar1[0x1a] = *(undefined8 *)(param_2 + 0x36);
                    /* try { // try from 01057e90 to 01057e9b has its CatchHandler @ 01058190 */
      local_e8 = puVar1;
      FUN_014108d0(&local_88,&local_e8);
      FUN_01436614(param_1,"LedPositions","",&local_88);
      FUN_0147da84(&local_88);
      if (local_e8 != (undefined8 *)0x0) {
        free((void *)local_e8[-1]);
      }
      goto LAB_010580c8;
    }
  }
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 01058168 to 0105817f has its CatchHandler @ 010581a4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0105820c  FUN_0105820c  size=296

void FUN_0105820c(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  long lStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    local_68 = "version";
    local_58 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_50 = 3;
    lStack_60 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_68,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 01058244 to 0105824f has its CatchHandler @ 0105833c */
  FUN_01911874(local_80,param_2);
  FUN_0143673c(param_1,"Label","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
                    /* try { // try from 0105827c to 01058283 has its CatchHandler @ 01058338 */
  FUN_013fcba4(&local_68,param_2 + 0x20);
  FUN_014366a8(param_1,"T_Device_Ring","",&local_68);
  FUN_0147da84(&local_68);
                    /* try { // try from 010582a8 to 010582b3 has its CatchHandler @ 01058334 */
  FUN_01057d3c(&local_68,param_2 + 0x60,param_3);
  FUN_014366a8(param_1,"RingModel","",&local_68);
  FUN_0147da84(&local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010597cc  FUN_010597cc  size=904

void FUN_010597cc(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong *local_300;
  uint uStack_2f8;
  undefined4 uStack_2f4;
  ulong local_2f0;
  byte local_2e8;
  undefined1 uStack_2e7;
  undefined6 uStack_2e6;
  ulong uStack_2e0;
  void *local_2d8;
  char local_2d0;
  uint local_2c8;
  undefined4 uStack_2c4;
  ulong uStack_2c0;
  void *local_2b8;
  char local_1e8;
  byte local_1e0;
  undefined7 uStack_1df;
  ulong uStack_1d8;
  void *local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  char local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong uStack_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  uint local_130 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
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
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_190 = 0;
  uStack_188 = 0;
  local_180 = (void *)0x0;
  local_170 = 0;
  uStack_168 = 0;
  local_160 = (void *)0x0;
  uStack_158 = 0x3ff0000000000000;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  local_58 = 0;
  local_130[0] = 0;
  FUN_01435e40(&local_2e8,param_2,"Label","");
  if (local_2d0 == '\x02') {
                    /* try { // try from 01059884 to 0105988f has its CatchHandler @ 01059bec */
    FUN_01911874(&local_2c8,&local_2e8);
    *(undefined1 *)(param_1 + 0x28) = 2;
    param_1[2] = (ulong)local_2b8;
    param_1[1] = uStack_2c0;
    *param_1 = CONCAT44(uStack_2c4,local_2c8);
  }
  else {
    if (local_2d0 != '\x01') {
                    /* try { // try from 01059b44 to 01059b47 has its CatchHandler @ 01059bbc */
      FUN_00c5c824();
LAB_01059b48:
                    /* try { // try from 01059b48 to 01059b4b has its CatchHandler @ 01059b58 */
      FUN_00c5c824();
LAB_01059b4c:
                    /* try { // try from 01059b4c to 01059b4f has its CatchHandler @ 01059b54 */
      FUN_00c5c824();
      goto LAB_01059b50;
    }
    local_190 = CONCAT62(uStack_2e6,CONCAT11(uStack_2e7,local_2e8));
    local_2e8 = 0;
    uStack_2e7 = 0;
    uStack_188 = uStack_2e0;
    local_180 = local_2d8;
                    /* try { // try from 010598c8 to 010598df has its CatchHandler @ 01059be8 */
    FUN_013fd30c(&local_1e0,param_2,"T_Device_Ring","");
    if (local_1a0 == '\x02') {
                    /* try { // try from 010598ec to 010598f7 has its CatchHandler @ 01059bc4 */
      FUN_01911874(&local_2c8,&local_1e0);
      *(undefined1 *)(param_1 + 0x28) = 2;
      param_1[2] = (ulong)local_2b8;
      param_1[1] = uStack_2c0;
      *param_1 = CONCAT44(uStack_2c4,local_2c8);
    }
    else {
      if (local_1a0 != '\x01') goto LAB_01059b48;
      local_170 = CONCAT71(uStack_1df,local_1e0);
      uStack_168 = uStack_1d8;
      uStack_158 = uStack_1c8;
      local_160 = local_1d0;
      uStack_148 = uStack_1b8;
      local_150 = local_1c0;
      local_140 = local_1b0;
                    /* try { // try from 01059934 to 0105994b has its CatchHandler @ 01059bc0 */
      FUN_010590a0(&local_2c8,param_2,"RingModel","");
      if (local_1e8 == '\x02') {
                    /* try { // try from 01059958 to 01059963 has its CatchHandler @ 01059b68 */
        FUN_01911874(&local_300,&local_2c8);
        param_1[2] = local_2f0;
        param_1[1] = CONCAT44(uStack_2f4,uStack_2f8);
        *param_1 = (ulong)local_300;
        *(undefined1 *)(param_1 + 0x28) = 2;
      }
      else {
        if (local_1e8 != '\x01') goto LAB_01059b4c;
        if (local_130[0] == local_2c8) {
          local_300 = &uStack_2c0;
                    /* try { // try from 010599dc to 01059a23 has its CatchHandler @ 01059b64 */
          FUN_01032d8c(local_130[0],local_130[0] ^ (int)local_130[0] >> 0x1f,&local_300,&local_128,
                       in_x4,in_x5,0,0);
        }
        else {
          uStack_2f8 = local_2c8 ^ (int)local_2c8 >> 0x1f;
          local_300 = (ulong *)local_130;
          FUN_01032f30(local_2c8,uStack_2f8,&local_300,&uStack_2c0,in_x4,in_x5,0,0);
        }
        pvVar4 = local_180;
        uVar3 = uStack_188;
        uVar2 = local_190;
        uStack_188 = 0;
        local_180 = (void *)0x0;
        local_190 = 0;
        local_300 = param_1 + 0xd;
        param_1[1] = uVar3;
        *param_1 = uVar2;
        param_1[2] = (ulong)pvVar4;
        param_1[5] = uStack_168;
        param_1[4] = local_170;
        param_1[7] = uStack_158;
        param_1[6] = (ulong)local_160;
        param_1[10] = local_140;
        param_1[9] = uStack_148;
        param_1[8] = local_150;
                    /* try { // try from 01059a6c to 01059a7f has its CatchHandler @ 01059b60 */
        FUN_01032cb0(local_130[0],local_130[0] ^ (int)local_130[0] >> 0x1f,&local_300,&local_128,
                     in_x4,in_x5,0,0);
        *(uint *)(param_1 + 0xc) = local_130[0] ^ (int)local_130[0] >> 0x1f;
        *(undefined1 *)(param_1 + 0x28) = 1;
      }
      if (local_1e8 == '\x02') {
        if ((local_2c8 & 1) != 0) {
          free(local_2b8);
        }
      }
      else if (local_1e8 == '\x01') {
                    /* try { // try from 010599a0 to 010599af has its CatchHandler @ 01059b5c */
        FUN_00f9b600(local_2c8,local_2c8 ^ (int)local_2c8 >> 0x1f,&local_300,&uStack_2c0,in_x4,in_x5
                     ,0,0);
      }
    }
    if ((local_1a0 == '\x02') && ((local_1e0 & 1) != 0)) {
      free(local_1d0);
    }
  }
  if (((local_2d0 == '\x02') || (local_2d0 == '\x01')) && ((local_2e8 & 1) != 0)) {
    free(local_2d8);
  }
                    /* try { // try from 01059af8 to 01059b0b has its CatchHandler @ 01059c4c */
  FUN_00f9b600(local_130[0],local_130[0] ^ (int)local_130[0] >> 0x1f,&local_2c8,&local_128,in_x4,
               in_x5,0,0);
  if ((local_190 & 1) != 0) {
    free(local_180);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_01059b50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01059d38  FUN_01059d38  size=396

void FUN_01059d38(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  char *local_58;
  long lStack_50;
  char *local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    local_58 = "version";
    local_48 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_40 = 3;
    lStack_50 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_58,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 01059d68 to 01059da7 has its CatchHandler @ 01059ecc */
  FUN_01911874(local_70,param_2);
  FUN_0143673c(param_1,"Label","",local_70);
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  FUN_01911874(local_88,param_2 + 0x18);
  FUN_0143673c(param_1,"SerialNumber","",local_88);
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
                    /* try { // try from 01059dd4 to 01059ddb has its CatchHandler @ 01059ec8 */
  FUN_013fcba4(&local_58,param_2 + 0x140);
  FUN_014366a8(param_1,"T_Device_Camera","",&local_58);
  FUN_0147da84(&local_58);
                    /* try { // try from 01059e08 to 01059e0f has its CatchHandler @ 01059ec4 */
  FUN_01059ee0(&local_58,*(uint *)(param_2 + 0x30) ^ (int)*(uint *)(param_2 + 0x30) >> 0x1f,
               param_2 + 0x40);
  FUN_014366a8(param_1,"Projection","",&local_58);
  FUN_0147da84(&local_58);
  FUN_01436a18(param_1,"Calibrated","",*(undefined1 *)(param_2 + 0x188));
  if (*(double *)(param_2 + 0x180) != 0.0) {
    FUN_01436940(param_1,"TimeOffsetSec_Device_Camera","");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01059ee0  FUN_01059ee0  size=6836

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01059ee0(undefined8 param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  size_t sVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  byte local_b0;
  undefined6 uStack_af;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined2 uStack_a7;
  undefined4 uStack_a5;
  undefined1 uStack_a1;
  undefined8 *local_a0;
  uint local_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined2 uStack_87;
  undefined2 uStack_85;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined5 uStack_7e;
  undefined1 uStack_79;
  undefined1 auStack_78 [48];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    FUN_014365f0(param_1);
    uVar3 = *(undefined8 *)PTR_s_Fisheye44_019a01e8;
    uStack_87 = 0x34;
    local_90._1_3_ = (undefined3)uVar3;
    local_90 = CONCAT31(local_90._1_3_,0x12);
    uStack_8c = (undefined4)((ulong)uVar3 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 01059f7c to 01059f83 has its CatchHandler @ 0105b9e0 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar7 = _UNK_00414dc8;
    uVar3 = _DAT_00414dc0;
    uVar8 = *(undefined8 *)(PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8 + 0x19);
    uVar10 = *(undefined8 *)(PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8 + 8);
    uVar9 = *(undefined8 *)PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8;
    uVar12 = *(undefined8 *)(PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8 + 0x18);
    uVar11 = *(undefined8 *)(PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8 + 0x10);
    *(undefined8 *)((long)local_a0 + 0x21) =
         *(undefined8 *)(PTR_s_f__cx__cy__k0__k1__k2__k3__k0__k_019a33f8 + 0x21);
    *(undefined8 *)((long)local_a0 + 0x19) = uVar8;
    local_a0[1] = uVar10;
    *local_a0 = uVar9;
    local_a0[3] = uVar12;
    local_a0[2] = uVar11;
    *(undefined1 *)((long)local_a0 + 0x29) = 0;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x68);
    if (pvVar4 == (void *)0x0) {
LAB_0105b72c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b73c to 0105b753 has its CatchHandler @ 0105ba1c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b72c;
    uStack_b8 = 0xb;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
    uVar3 = param_3[8];
    puVar5[9] = param_3[9];
    puVar5[8] = uVar3;
    puVar5[10] = param_3[10];
                    /* try { // try from 0105a030 to 0105a03b has its CatchHandler @ 0105b9c0 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 1:
    FUN_014365f0(param_1);
    uVar3 = *(undefined8 *)PTR_s_Fisheye62_019a1248;
    uStack_87 = 0x32;
    local_90._1_3_ = (undefined3)uVar3;
    local_90 = CONCAT31(local_90._1_3_,0x12);
    uStack_8c = (undefined4)((ulong)uVar3 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105a6e8 to 0105a6ef has its CatchHandler @ 0105b9dc */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar7 = _UNK_0040ebc8;
    uVar3 = _DAT_0040ebc0;
    uVar15 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x18);
    uVar14 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x10);
    uVar9 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x28);
    uVar8 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x20);
    uVar11 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x37);
    uVar10 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 0x2f);
    uVar13 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468 + 8);
    uVar12 = *(undefined8 *)PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3468;
    *(undefined1 *)((long)local_a0 + 0x3f) = 0;
    *(undefined8 *)((long)local_a0 + 0x37) = uVar11;
    *(undefined8 *)((long)local_a0 + 0x2f) = uVar10;
    local_a0[3] = uVar15;
    local_a0[2] = uVar14;
    local_a0[5] = uVar9;
    local_a0[4] = uVar8;
    local_a0[1] = uVar13;
    *local_a0 = uVar12;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x68);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 0xb;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
        uVar3 = param_3[4];
        puVar5[5] = param_3[5];
        puVar5[4] = uVar3;
        uVar3 = param_3[6];
        puVar5[7] = param_3[7];
        puVar5[6] = uVar3;
        uVar3 = param_3[8];
        puVar5[9] = param_3[9];
        puVar5[8] = uVar3;
        puVar5[10] = param_3[10];
                    /* try { // try from 0105a7a4 to 0105a7af has its CatchHandler @ 0105b9bc */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b764 to 0105b77b has its CatchHandler @ 0105ba18 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 2:
    FUN_014365f0(param_1);
    uVar8 = *(undefined8 *)(PTR_s_Fisheye62FastUnproject_019a3438 + 8);
    uVar7 = *(undefined8 *)PTR_s_Fisheye62FastUnproject_019a3438;
    uVar3 = *(undefined8 *)(PTR_s_Fisheye62FastUnproject_019a3438 + 0xe);
    uStack_87 = (undefined2)uVar8;
    uStack_85 = (undefined2)((ulong)uVar8 >> 0x10);
    uStack_83 = (undefined1)((ulong)uVar8 >> 0x20);
    uStack_82 = (undefined1)((ulong)uVar8 >> 0x28);
    local_90._1_3_ = (undefined3)uVar7;
    local_90 = CONCAT31(local_90._1_3_,0x2c);
    uStack_8c = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar7 >> 0x38);
    uStack_81 = (undefined1)uVar3;
    uStack_80 = (undefined1)((ulong)uVar3 >> 8);
    uStack_7f = (undefined1)((ulong)uVar3 >> 0x10);
    uStack_7e = (undefined5)((ulong)uVar3 >> 0x18);
    uStack_79 = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105a470 to 0105a477 has its CatchHandler @ 0105b9e4 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar7 = _UNK_0040ebc8;
    uVar3 = _DAT_0040ebc0;
    uVar15 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x18);
    uVar14 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x10);
    uVar9 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x28);
    uVar8 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x20);
    uVar11 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x37);
    uVar10 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 0x2f);
    uVar13 = *(undefined8 *)(PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440 + 8);
    uVar12 = *(undefined8 *)PTR_s_f__cx__cy___radial__k0__k1__k2__k_019a3440;
    *(undefined1 *)((long)local_a0 + 0x3f) = 0;
    *(undefined8 *)((long)local_a0 + 0x37) = uVar11;
    *(undefined8 *)((long)local_a0 + 0x2f) = uVar10;
    local_a0[3] = uVar15;
    local_a0[2] = uVar14;
    local_a0[5] = uVar9;
    local_a0[4] = uVar8;
    local_a0[1] = uVar13;
    *local_a0 = uVar12;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x68);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 0xb;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
        uVar3 = param_3[4];
        puVar5[5] = param_3[5];
        puVar5[4] = uVar3;
        uVar3 = param_3[6];
        puVar5[7] = param_3[7];
        puVar5[6] = uVar3;
        uVar3 = param_3[8];
        puVar5[9] = param_3[9];
        puVar5[8] = uVar3;
        puVar5[10] = param_3[10];
                    /* try { // try from 0105a52c to 0105a537 has its CatchHandler @ 0105b9c4 */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b714 to 0105b72b has its CatchHandler @ 0105ba20 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 3:
    break;
  case 4:
    FUN_014365f0(param_1);
    uVar3 = *(undefined8 *)(PTR_s_KannalaBrandtK3_019a1000 + 7);
    local_90._1_3_ = (undefined3)*(undefined8 *)PTR_s_KannalaBrandtK3_019a1000;
    local_90 = CONCAT31(local_90._1_3_,0x1e);
    uStack_8c = (undefined4)((ulong)*(undefined8 *)PTR_s_KannalaBrandtK3_019a1000 >> 0x18);
    uStack_88 = (undefined1)uVar3;
    uStack_87 = (undefined2)((ulong)uVar3 >> 8);
    uStack_85 = (undefined2)((ulong)uVar3 >> 0x18);
    uStack_83 = (undefined1)((ulong)uVar3 >> 0x28);
    uStack_82 = (undefined1)((ulong)uVar3 >> 0x30);
    uStack_81 = (undefined1)((ulong)uVar3 >> 0x38);
    uStack_80 = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105a1fc to 0105a203 has its CatchHandler @ 0105b9ec */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar7 = _UNK_00416ee8;
    uVar3 = _DAT_00416ee0;
    uVar11 = *(undefined8 *)(PTR_s_fx__fy__cx__cy__kb0__kb1__kb2__k_019a3418 + 8);
    uVar10 = *(undefined8 *)PTR_s_fx__fy__cx__cy__kb0__kb1__kb2__k_019a3418;
    uVar9 = *(undefined8 *)(PTR_s_fx__fy__cx__cy__kb0__kb1__kb2__k_019a3418 + 0x18);
    uVar8 = *(undefined8 *)(PTR_s_fx__fy__cx__cy__kb0__kb1__kb2__k_019a3418 + 0x10);
    *(undefined2 *)(local_a0 + 4) = 0x3362;
    local_a0[1] = uVar11;
    *local_a0 = uVar10;
    local_a0[3] = uVar9;
    local_a0[2] = uVar8;
    *(undefined1 *)((long)local_a0 + 0x22) = 0;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x50);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 8;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
        uVar3 = param_3[4];
        puVar5[5] = param_3[5];
        puVar5[4] = uVar3;
        uVar3 = param_3[6];
        puVar5[7] = param_3[7];
        puVar5[6] = uVar3;
                    /* try { // try from 0105a2a0 to 0105a2ab has its CatchHandler @ 0105b9cc */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b6c4 to 0105b6db has its CatchHandler @ 0105ba28 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 5:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_RadialTangentialK4_019a0da8);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b934 to 0105b93b has its CatchHandler @ 0105ba58 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105acec;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105acd4 to 0105acdb has its CatchHandler @ 0105ba58 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105acec:
      memcpy(pvVar4,PTR_s_RadialTangentialK4_019a0da8,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105ad2c to 0105ad33 has its CatchHandler @ 0105ba58 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar7 = _UNK_0040e7a8;
    uVar3 = _DAT_0040e7a0;
    uVar15 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x18);
    uVar14 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x10);
    uVar9 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x28);
    uVar8 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x20);
    uVar11 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x35);
    uVar10 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 0x2d);
    uVar13 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8 + 8);
    uVar12 = *(undefined8 *)PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34b8;
    *(undefined1 *)((long)local_a0 + 0x3d) = 0;
    *(undefined8 *)((long)local_a0 + 0x35) = uVar11;
    *(undefined8 *)((long)local_a0 + 0x2d) = uVar10;
    local_a0[3] = uVar15;
    local_a0[2] = uVar14;
    local_a0[5] = uVar9;
    local_a0[4] = uVar8;
    local_a0[1] = uVar13;
    *local_a0 = uVar12;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x50);
    if (pvVar4 == (void *)0x0) {
LAB_0105b7a4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b7b4 to 0105b7cb has its CatchHandler @ 0105ba10 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b7a4;
    uStack_b8 = 8;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
                    /* try { // try from 0105add8 to 0105ade3 has its CatchHandler @ 0105b9b4 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 6:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_RadialTangentialK5_019a3478);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b93c to 0105b943 has its CatchHandler @ 0105ba54 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105ae08;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105adf0 to 0105adf7 has its CatchHandler @ 0105ba54 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105ae08:
      memcpy(pvVar4,PTR_s_RadialTangentialK5_019a3478,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105ae48 to 0105ae4f has its CatchHandler @ 0105ba54 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar7 = _UNK_0040e7a8;
    uVar3 = _DAT_0040e7a0;
    uVar15 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x18);
    uVar14 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x10);
    uVar9 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x28);
    uVar8 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x20);
    uVar11 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x35);
    uVar10 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 0x2d);
    uVar13 = *(undefined8 *)(PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0 + 8);
    uVar12 = *(undefined8 *)PTR_s_fu__fv__cu__cv__k1__radial___k2__019a34c0;
    *(undefined1 *)((long)local_a0 + 0x3d) = 0;
    *(undefined8 *)((long)local_a0 + 0x35) = uVar11;
    *(undefined8 *)((long)local_a0 + 0x2d) = uVar10;
    local_a0[3] = uVar15;
    local_a0[2] = uVar14;
    local_a0[5] = uVar9;
    local_a0[4] = uVar8;
    local_a0[1] = uVar13;
    *local_a0 = uVar12;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x58);
    if (pvVar4 == (void *)0x0) {
LAB_0105b7cc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b7dc to 0105b7f3 has its CatchHandler @ 0105ba0c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b7cc;
    uStack_b8 = 9;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
    puVar5[8] = param_3[8];
                    /* try { // try from 0105aefc to 0105af07 has its CatchHandler @ 0105b9b0 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 7:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_Omnidirectional46_019a3460);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b92c to 0105b933 has its CatchHandler @ 0105ba64 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105ac54;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105ac3c to 0105ac43 has its CatchHandler @ 0105ba64 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105ac54:
      memcpy(pvVar4,PTR_s_Omnidirectional46_019a3460,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_cu__cv__4xunproj_coeffs__5xproj__019a34b0);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b974 to 0105b97b has its CatchHandler @ 0105ba64 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b3fc;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b3e4 to 0105b3eb has its CatchHandler @ 0105ba64 */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b3fc:
      memcpy(puVar5,PTR_s_cu__cv__4xunproj_coeffs__5xproj__019a34b0,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x78);
    if (pvVar4 == (void *)0x0) {
LAB_0105b894:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b8a4 to 0105b8bb has its CatchHandler @ 0105b9f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b894;
    uStack_b8 = 0xd;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
    uVar3 = param_3[8];
    puVar5[9] = param_3[9];
    puVar5[8] = uVar3;
    uVar3 = param_3[10];
    puVar5[0xb] = param_3[0xb];
    puVar5[10] = uVar3;
    puVar5[0xc] = param_3[0xc];
                    /* try { // try from 0105b49c to 0105b4a7 has its CatchHandler @ 0105b99c */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 8:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_Planar0_019a3488);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b94c to 0105b953 has its CatchHandler @ 0105ba5c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105afc4;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105afac to 0105afb3 has its CatchHandler @ 0105ba5c */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105afc4:
      memcpy(pvVar4,PTR_s_Planar0_019a3488,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_f__cu__cv__k1__k_____radial__019a34d0);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b984 to 0105b98b has its CatchHandler @ 0105ba5c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b584;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b56c to 0105b573 has its CatchHandler @ 0105ba5c */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b584:
      memcpy(puVar5,PTR_s_f__cu__cv__k1__k_____radial__019a34d0,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x28);
    if (pvVar4 == (void *)0x0) {
LAB_0105b8e4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b8f4 to 0105b90b has its CatchHandler @ 0105b9f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b8e4;
    uStack_b8 = 3;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    puVar5[2] = param_3[2];
                    /* try { // try from 0105b5fc to 0105b607 has its CatchHandler @ 0105b994 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 9:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_Planar2_019a3430);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b91c to 0105b923 has its CatchHandler @ 0105ba6c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105ab24;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105ab0c to 0105ab13 has its CatchHandler @ 0105ba6c */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105ab24:
      memcpy(pvVar4,PTR_s_Planar2_019a3430,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_f__cu__cv__k1__k_____radial__019a34a0);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b964 to 0105b96b has its CatchHandler @ 0105ba6c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b274;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b25c to 0105b263 has its CatchHandler @ 0105ba6c */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b274:
      memcpy(puVar5,PTR_s_f__cu__cv__k1__k_____radial__019a34a0,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x38);
    if (pvVar4 == (void *)0x0) {
LAB_0105b844:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b854 to 0105b86b has its CatchHandler @ 0105ba00 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b844;
    uStack_b8 = 5;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    puVar5[4] = param_3[4];
                    /* try { // try from 0105b2f4 to 0105b2ff has its CatchHandler @ 0105b9a4 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 10:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_Planar5_019a3480);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b944 to 0105b94b has its CatchHandler @ 0105ba60 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105af2c;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105af14 to 0105af1b has its CatchHandler @ 0105ba60 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105af2c:
      memcpy(pvVar4,PTR_s_Planar5_019a3480,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_f__cu__cv__k1__k_____radial__019a34c8);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b97c to 0105b983 has its CatchHandler @ 0105ba60 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b4cc;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b4b4 to 0105b4bb has its CatchHandler @ 0105ba60 */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b4cc:
      memcpy(puVar5,PTR_s_f__cu__cv__k1__k_____radial__019a34c8,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x50);
    if (pvVar4 == (void *)0x0) {
LAB_0105b8bc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b8cc to 0105b8e3 has its CatchHandler @ 0105b9f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b8bc;
    uStack_b8 = 8;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
                    /* try { // try from 0105b554 to 0105b55f has its CatchHandler @ 0105b998 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 0xb:
    FUN_014365f0(param_1);
    local_90 = 0x6e69500e;
    uStack_8c = 0x656c6f68;
    uStack_88 = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    uVar3 = *(undefined8 *)(PTR_s_fx__fy__cx__cy_019a3410 + 6);
    local_b0 = 0x1c;
    uStack_af = (undefined6)*(undefined8 *)PTR_s_fx__fy__cx__cy_019a3410;
    uStack_a9 = (undefined1)uVar3;
    uStack_a8 = (undefined1)((ulong)uVar3 >> 8);
    uStack_a7 = (undefined2)((ulong)uVar3 >> 0x10);
    uStack_a5 = (undefined4)((ulong)uVar3 >> 0x20);
    uStack_a1 = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x30);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 4;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
                    /* try { // try from 0105a198 to 0105a1a3 has its CatchHandler @ 0105b9d4 */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b674 to 0105b68b has its CatchHandler @ 0105ba30 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 0xc:
    FUN_014365f0(param_1);
    uVar7 = *(undefined8 *)(PTR_s_SplineProjection_019a3420 + 8);
    uVar3 = *(undefined8 *)PTR_s_SplineProjection_019a3420;
    uStack_87 = (undefined2)uVar7;
    uStack_85 = (undefined2)((ulong)uVar7 >> 0x10);
    uStack_83 = (undefined1)((ulong)uVar7 >> 0x20);
    uStack_82 = (undefined1)((ulong)uVar7 >> 0x28);
    uStack_81 = (undefined1)((ulong)uVar7 >> 0x30);
    uStack_80 = (undefined1)((ulong)uVar7 >> 0x38);
    local_90._1_3_ = (undefined3)uVar3;
    local_90 = CONCAT31(local_90._1_3_,0x20);
    uStack_8c = (undefined4)((ulong)uVar3 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar3 >> 0x38);
    uStack_7f = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105a2fc to 0105a303 has its CatchHandler @ 0105b9e8 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x60);
    uStack_a8 = (undefined1)_UNK_004141f8;
    uStack_a7 = (undefined2)((ulong)_UNK_004141f8 >> 8);
    uStack_a5 = (undefined4)((ulong)_UNK_004141f8 >> 0x18);
    uStack_a1 = (undefined1)((ulong)_UNK_004141f8 >> 0x38);
    local_b0 = (byte)_DAT_004141f0;
    uStack_af = (undefined6)((ulong)_DAT_004141f0 >> 8);
    uStack_a9 = (undefined1)((ulong)_DAT_004141f0 >> 0x38);
    uVar11 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x38);
    uVar10 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x30);
    uVar9 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x48);
    uVar8 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x40);
    uVar15 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x18);
    uVar14 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x10);
    uVar13 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x28);
    uVar12 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 0x20);
    uVar7 = *(undefined8 *)(PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428 + 8);
    uVar3 = *(undefined8 *)PTR_s_fov__fov_radius__cx__cy__cx_shif_019a3428;
    *(undefined4 *)(local_a0 + 10) = 0x376b202c;
    local_a0[1] = uVar7;
    *local_a0 = uVar3;
    local_a0[3] = uVar15;
    local_a0[2] = uVar14;
    local_a0[5] = uVar13;
    local_a0[4] = uVar12;
    local_a0[7] = uVar11;
    local_a0[6] = uVar10;
    local_a0[9] = uVar9;
    local_a0[8] = uVar8;
    *(undefined1 *)((long)local_a0 + 0x54) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x80);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 0xe;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
        uVar3 = param_3[4];
        puVar5[5] = param_3[5];
        puVar5[4] = uVar3;
        uVar3 = param_3[6];
        puVar5[7] = param_3[7];
        puVar5[6] = uVar3;
        uVar3 = param_3[8];
        puVar5[9] = param_3[9];
        puVar5[8] = uVar3;
        uVar3 = param_3[10];
        puVar5[0xb] = param_3[0xb];
        puVar5[10] = uVar3;
        uVar3 = param_3[0xc];
        puVar5[0xd] = param_3[0xd];
        puVar5[0xc] = uVar3;
                    /* try { // try from 0105a3cc to 0105a3d7 has its CatchHandler @ 0105b9c8 */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b6ec to 0105b703 has its CatchHandler @ 0105ba24 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 0xd:
    FUN_014365f0(param_1);
    uVar3 = *(undefined8 *)PTR_s_BrownConrady_019a24f0;
    uStack_87 = 0x6172;
    uStack_85 = 0x7964;
    local_90._1_3_ = (undefined3)uVar3;
    local_90 = CONCAT31(local_90._1_3_,0x18);
    uStack_8c = (undefined4)((ulong)uVar3 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar3 >> 0x38);
    uStack_83 = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
                    /* try { // try from 0105a84c to 0105a853 has its CatchHandler @ 0105b9d8 */
    local_a0 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar7 = _UNK_00411928;
    uVar3 = _DAT_00411920;
    uVar10 = *(undefined8 *)PTR_DAT_019a3470;
    uVar9 = *(undefined8 *)(PTR_DAT_019a3470 + 0x18);
    uVar8 = *(undefined8 *)(PTR_DAT_019a3470 + 0x10);
    local_a0[1] = *(undefined8 *)(PTR_DAT_019a3470 + 8);
    *local_a0 = uVar10;
    local_a0[3] = uVar9;
    local_a0[2] = uVar8;
    *(undefined4 *)((long)local_a0 + 0x1f) = 0x366b2c35;
    *(undefined1 *)((long)local_a0 + 0x23) = 0;
    uStack_a8 = (undefined1)uVar7;
    uStack_a7 = (undefined2)((ulong)uVar7 >> 8);
    uStack_a5 = (undefined4)((ulong)uVar7 >> 0x18);
    uStack_a1 = (undefined1)((ulong)uVar7 >> 0x38);
    local_b0 = (byte)uVar3;
    uStack_af = (undefined6)((ulong)uVar3 >> 8);
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x70);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 0xc;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        uVar3 = param_3[2];
        puVar5[3] = param_3[3];
        puVar5[2] = uVar3;
        uVar3 = param_3[4];
        puVar5[5] = param_3[5];
        puVar5[4] = uVar3;
        uVar3 = param_3[6];
        puVar5[7] = param_3[7];
        puVar5[6] = uVar3;
        uVar3 = param_3[8];
        puVar5[9] = param_3[9];
        puVar5[8] = uVar3;
        uVar3 = param_3[10];
        puVar5[0xb] = param_3[0xb];
        puVar5[10] = uVar3;
                    /* try { // try from 0105a904 to 0105a90f has its CatchHandler @ 0105b9b8 */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b78c to 0105b7a3 has its CatchHandler @ 0105ba14 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 0xe:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_FisheyeCubicPlusRd4_019a3408);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b914 to 0105b91b has its CatchHandler @ 0105ba70 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105aa8c;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105aa74 to 0105aa7b has its CatchHandler @ 0105ba70 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105aa8c:
      memcpy(pvVar4,PTR_s_FisheyeCubicPlusRd4_019a3408,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_see_FisheyeCubicPlusRd4_h_019a3498);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b95c to 0105b963 has its CatchHandler @ 0105ba70 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b174;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b15c to 0105b163 has its CatchHandler @ 0105ba70 */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b174:
      memcpy(puVar5,PTR_s_see_FisheyeCubicPlusRd4_h_019a3498,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0xe0);
    if (pvVar4 == (void *)0x0) {
LAB_0105b81c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b82c to 0105b843 has its CatchHandler @ 0105ba04 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b81c;
    uStack_b8 = 0x1a;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
    uVar3 = param_3[8];
    puVar5[9] = param_3[9];
    puVar5[8] = uVar3;
    uVar3 = param_3[10];
    puVar5[0xb] = param_3[0xb];
    puVar5[10] = uVar3;
    uVar3 = param_3[0xc];
    puVar5[0xd] = param_3[0xd];
    puVar5[0xc] = uVar3;
    uVar3 = param_3[0xe];
    puVar5[0xf] = param_3[0xf];
    puVar5[0xe] = uVar3;
    uVar3 = param_3[0x10];
    puVar5[0x11] = param_3[0x11];
    puVar5[0x10] = uVar3;
    uVar3 = param_3[0x12];
    puVar5[0x13] = param_3[0x13];
    puVar5[0x12] = uVar3;
    uVar3 = param_3[0x14];
    puVar5[0x15] = param_3[0x15];
    puVar5[0x14] = uVar3;
    uVar3 = param_3[0x16];
    puVar5[0x17] = param_3[0x17];
    puVar5[0x16] = uVar3;
    uVar3 = param_3[0x18];
    puVar5[0x19] = param_3[0x19];
    puVar5[0x18] = uVar3;
                    /* try { // try from 0105b244 to 0105b24f has its CatchHandler @ 0105b9a8 */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 0xf:
    FUN_014365f0(param_1);
    uVar3 = *(undefined8 *)PTR_s_Spherical_019a3448;
    uStack_87 = 0x6c;
    local_90._1_3_ = (undefined3)uVar3;
    local_90 = CONCAT31(local_90._1_3_,0x12);
    uStack_8c = (undefined4)((ulong)uVar3 >> 0x18);
    uStack_88 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    uVar3 = *(undefined8 *)PTR_s_cx__cy__r_019a3450;
    local_b0 = 0x12;
    uStack_a7 = 0x72;
    uStack_af = (undefined6)uVar3;
    uStack_a9 = (undefined1)((ulong)uVar3 >> 0x30);
    uStack_a8 = (undefined1)((ulong)uVar3 >> 0x38);
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x28);
    if (pvVar4 != (void *)0x0) {
      puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      puVar5[-1] = pvVar4;
      if (puVar5 != (undefined8 *)0x0) {
        uStack_b8 = 3;
        uVar3 = *param_3;
        puVar5[1] = param_3[1];
        *puVar5 = uVar3;
        puVar5[2] = param_3[2];
                    /* try { // try from 0105a608 to 0105a613 has its CatchHandler @ 0105b9d0 */
        local_c0 = puVar5;
        FUN_01410880(auStack_78,&local_c0);
        goto LAB_0105b608;
      }
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0105b69c to 0105b6b3 has its CatchHandler @ 0105ba2c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  case 0x10:
    FUN_014365f0(param_1);
    sVar2 = strlen(PTR_s_OmnidirectionalAsymZFlipped718_019a3400);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b90c to 0105b913 has its CatchHandler @ 0105ba74 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_90);
    }
    if (sVar2 < 0x17) {
      pvVar4 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_0105a9f4;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105a9dc to 0105a9e3 has its CatchHandler @ 0105ba74 */
      pvVar4 = (void *)FUN_0068b3fc(uVar6);
      local_90 = (uint)uVar6 | 1;
      uStack_88 = (undefined1)sVar2;
      uStack_87 = (undefined2)(sVar2 >> 8);
      uStack_85 = (undefined2)(sVar2 >> 0x18);
      uStack_83 = (undefined1)(sVar2 >> 0x28);
      uStack_82 = (undefined1)(sVar2 >> 0x30);
      uStack_81 = (undefined1)(sVar2 >> 0x38);
      uStack_80 = SUB81(pvVar4,0);
      uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
      uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
      uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
      uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105a9f4:
      memcpy(pvVar4,PTR_s_OmnidirectionalAsymZFlipped718_019a3400,sVar2);
    }
    *(undefined1 *)((long)pvVar4 + sVar2) = 0;
    FUN_0143673c(param_1,"Name","",&local_90);
    if ((local_90 & 1) != 0) {
      free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
    }
    sVar2 = strlen(PTR_s_cu__cv__2x2_matrix__c__d__e__f___019a3490);
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b954 to 0105b95b has its CatchHandler @ 0105ba74 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_b0);
    }
    if (sVar2 < 0x17) {
      puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
      local_b0 = (byte)((int)sVar2 << 1);
      if (sVar2 != 0) goto LAB_0105b05c;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b044 to 0105b04b has its CatchHandler @ 0105ba74 */
      puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
      local_b0 = (byte)uVar6 | 1;
      uStack_a8 = (undefined1)sVar2;
      uStack_a7 = (undefined2)(sVar2 >> 8);
      uStack_a5 = (undefined4)(sVar2 >> 0x18);
      uStack_a1 = (undefined1)(sVar2 >> 0x38);
      uStack_af = (undefined6)(uVar6 >> 8);
      uStack_a9 = (undefined1)(uVar6 >> 0x38);
      local_a0 = puVar5;
LAB_0105b05c:
      memcpy(puVar5,PTR_s_cu__cv__2x2_matrix__c__d__e__f___019a3490,sVar2);
    }
    *(undefined1 *)((long)puVar5 + sVar2) = 0;
    FUN_0143673c(param_1,"Description","",&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_c0 = (undefined8 *)0x0;
    uStack_b8 = 0;
    pvVar4 = malloc(0x108);
    if (pvVar4 == (void *)0x0) {
LAB_0105b7f4:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105b804 to 0105b81b has its CatchHandler @ 0105ba08 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_0105b7f4;
    uStack_b8 = 0x1f;
    uVar3 = *param_3;
    puVar5[1] = param_3[1];
    *puVar5 = uVar3;
    uVar3 = param_3[2];
    puVar5[3] = param_3[3];
    puVar5[2] = uVar3;
    uVar3 = param_3[4];
    puVar5[5] = param_3[5];
    puVar5[4] = uVar3;
    uVar3 = param_3[6];
    puVar5[7] = param_3[7];
    puVar5[6] = uVar3;
    uVar3 = param_3[8];
    puVar5[9] = param_3[9];
    puVar5[8] = uVar3;
    uVar3 = param_3[10];
    puVar5[0xb] = param_3[0xb];
    puVar5[10] = uVar3;
    uVar3 = param_3[0xc];
    puVar5[0xd] = param_3[0xd];
    puVar5[0xc] = uVar3;
    uVar3 = param_3[0xe];
    puVar5[0xf] = param_3[0xf];
    puVar5[0xe] = uVar3;
    uVar3 = param_3[0x10];
    puVar5[0x11] = param_3[0x11];
    puVar5[0x10] = uVar3;
    uVar3 = param_3[0x12];
    puVar5[0x13] = param_3[0x13];
    puVar5[0x12] = uVar3;
    uVar3 = param_3[0x14];
    puVar5[0x15] = param_3[0x15];
    puVar5[0x14] = uVar3;
    uVar3 = param_3[0x16];
    puVar5[0x17] = param_3[0x17];
    puVar5[0x16] = uVar3;
    uVar3 = param_3[0x18];
    puVar5[0x19] = param_3[0x19];
    puVar5[0x18] = uVar3;
    uVar3 = param_3[0x1a];
    puVar5[0x1b] = param_3[0x1b];
    puVar5[0x1a] = uVar3;
    uVar3 = param_3[0x1c];
    puVar5[0x1d] = param_3[0x1d];
    puVar5[0x1c] = uVar3;
    puVar5[0x1e] = param_3[0x1e];
                    /* try { // try from 0105b144 to 0105b14f has its CatchHandler @ 0105b9ac */
    local_c0 = puVar5;
    FUN_01410880(auStack_78,&local_c0);
    goto LAB_0105b608;
  case 0x11:
  case 0x12:
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  FUN_014365f0(param_1);
  sVar2 = strlen(PTR_s_FisheyeRadTanThinPrism_019a3458);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b924 to 0105b92b has its CatchHandler @ 0105ba68 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT31(local_90._1_3_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_0105abbc;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105aba4 to 0105abab has its CatchHandler @ 0105ba68 */
    pvVar4 = (void *)FUN_0068b3fc(uVar6);
    local_90 = (uint)uVar6 | 1;
    uStack_88 = (undefined1)sVar2;
    uStack_87 = (undefined2)(sVar2 >> 8);
    uStack_85 = (undefined2)(sVar2 >> 0x18);
    uStack_83 = (undefined1)(sVar2 >> 0x28);
    uStack_82 = (undefined1)(sVar2 >> 0x30);
    uStack_81 = (undefined1)(sVar2 >> 0x38);
    uStack_80 = SUB81(pvVar4,0);
    uStack_7f = (undefined1)((ulong)pvVar4 >> 8);
    uStack_7e = (undefined5)((ulong)pvVar4 >> 0x10);
    uStack_79 = (undefined1)((ulong)pvVar4 >> 0x38);
    uStack_8c = (undefined4)(uVar6 >> 0x20);
LAB_0105abbc:
    memcpy(pvVar4,PTR_s_FisheyeRadTanThinPrism_019a3458,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  FUN_0143673c(param_1,"Name","",&local_90);
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,CONCAT52(uStack_7e,CONCAT11(uStack_7f,uStack_80))));
  }
  sVar2 = strlen(PTR_s_see_FisheyeRadTanThinPrism_h_019a34a8);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0105b96c to 0105b973 has its CatchHandler @ 0105ba68 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_b0);
  }
  if (sVar2 < 0x17) {
    puVar5 = (undefined8 *)((ulong)&local_b0 | 1);
    local_b0 = (byte)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_0105b324;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0105b30c to 0105b313 has its CatchHandler @ 0105ba68 */
    puVar5 = (undefined8 *)FUN_0068b3fc(uVar6);
    local_b0 = (byte)uVar6 | 1;
    uStack_a8 = (undefined1)sVar2;
    uStack_a7 = (undefined2)(sVar2 >> 8);
    uStack_a5 = (undefined4)(sVar2 >> 0x18);
    uStack_a1 = (undefined1)(sVar2 >> 0x38);
    uStack_af = (undefined6)(uVar6 >> 8);
    uStack_a9 = (undefined1)(uVar6 >> 0x38);
    local_a0 = puVar5;
LAB_0105b324:
    memcpy(puVar5,PTR_s_see_FisheyeRadTanThinPrism_h_019a34a8,sVar2);
  }
  *(undefined1 *)((long)puVar5 + sVar2) = 0;
  FUN_0143673c(param_1,"Description","",&local_b0);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  local_c0 = (undefined8 *)0x0;
  uStack_b8 = 0;
  pvVar4 = malloc(0x88);
  if (pvVar4 != (void *)0x0) {
    puVar5 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar5[-1] = pvVar4;
    if (puVar5 != (undefined8 *)0x0) {
      uStack_b8 = 0xf;
      uVar3 = *param_3;
      puVar5[1] = param_3[1];
      *puVar5 = uVar3;
      uVar3 = param_3[2];
      puVar5[3] = param_3[3];
      puVar5[2] = uVar3;
      uVar3 = param_3[4];
      puVar5[5] = param_3[5];
      puVar5[4] = uVar3;
      uVar3 = param_3[6];
      puVar5[7] = param_3[7];
      puVar5[6] = uVar3;
      uVar3 = param_3[8];
      puVar5[9] = param_3[9];
      puVar5[8] = uVar3;
      uVar3 = param_3[10];
      puVar5[0xb] = param_3[0xb];
      puVar5[10] = uVar3;
      uVar3 = param_3[0xc];
      puVar5[0xd] = param_3[0xd];
      puVar5[0xc] = uVar3;
      puVar5[0xe] = param_3[0xe];
                    /* try { // try from 0105b3cc to 0105b3d7 has its CatchHandler @ 0105b9a0 */
      local_c0 = puVar5;
      FUN_01410880(auStack_78,&local_c0);
LAB_0105b608:
      FUN_01436614(param_1,"Params","",auStack_78);
      FUN_0147da84(auStack_78);
      if (local_c0 != (undefined8 *)0x0) {
        free((void *)local_c0[-1]);
      }
      if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  uVar3 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0105b87c to 0105b893 has its CatchHandler @ 0105b9fc */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0105ba88  FUN_0105ba88  size=2032

void FUN_0105ba88(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined7 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  int iVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  byte local_e0;
  char local_df [5];
  char acStack_da [3];
  char acStack_d7 [5];
  undefined1 local_d2;
  void *local_d0;
  long local_c8 [2];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  void *local_90;
  char local_88;
  byte local_80 [8];
  size_t local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  char local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_01435e40(local_68,param_2,"Name","");
  if (local_50 == '\x02') {
                    /* try { // try from 0105bacc to 0105bad7 has its CatchHandler @ 0105c370 */
    FUN_01911874(&local_a0,local_68);
    *(undefined1 *)(param_1 + 0x22) = 2;
    param_1[2] = local_90;
    param_1[1] = uStack_98;
    *param_1 = CONCAT71(uStack_9f,local_a0);
  }
  else {
    if (local_50 != '\x01') {
                    /* try { // try from 0105c26c to 0105c26f has its CatchHandler @ 0105c374 */
      FUN_00c5c824();
LAB_0105c270:
                    /* try { // try from 0105c270 to 0105c273 has its CatchHandler @ 0105c334 */
      FUN_00c5c824();
      goto LAB_0105c274;
    }
                    /* try { // try from 0105bafc to 0105bb07 has its CatchHandler @ 0105c374 */
    FUN_01911874(local_80,local_68);
                    /* try { // try from 0105bb08 to 0105bb23 has its CatchHandler @ 0105c358 */
    FUN_014111d0(&local_a0,param_2,"Params","",0xffffffff);
    if (local_88 == '\x02') {
                    /* try { // try from 0105bb30 to 0105bb3b has its CatchHandler @ 0105c330 */
      FUN_01911874(&local_b8,&local_a0);
      *(undefined1 *)(param_1 + 0x22) = 2;
      param_1[2] = local_a8;
      param_1[1] = CONCAT71(uStack_af,uStack_b0);
      *param_1 = CONCAT71(uStack_b7,local_b8);
    }
    else {
      if (local_88 != '\x01') goto LAB_0105c270;
                    /* try { // try from 0105bb60 to 0105bb6b has its CatchHandler @ 0105c334 */
      FUN_00ab305c(local_c8,&local_a0);
      sVar13 = (size_t)(local_80[0] >> 1);
      sVar11 = sVar13;
      if ((local_80[0] & 1) != 0) {
        sVar11 = local_78;
      }
      if (sVar11 == 9) {
                    /* try { // try from 0105bb88 to 0105bba3 has its CatchHandler @ 0105c308 */
        iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Fisheye44_019a01e8,9);
        if (iVar9 != 0) {
          sVar13 = (size_t)(local_80[0] >> 1);
          goto LAB_0105bbb8;
        }
                    /* try { // try from 0105c090 to 0105c1cb has its CatchHandler @ 0105c30c */
        FUN_0105c3a4(param_1,local_80,local_c8);
      }
      else {
LAB_0105bbb8:
        sVar11 = sVar13;
        if ((local_80[0] & 1) != 0) {
          sVar11 = local_78;
        }
        if (sVar11 == 9) {
                    /* try { // try from 0105bbc8 to 0105bbe3 has its CatchHandler @ 0105c304 */
          iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Fisheye62_019a1248,9);
          if (iVar9 == 0) {
            FUN_0105c4dc(param_1,local_80,local_c8);
            goto LAB_0105c1cc;
          }
          sVar13 = (size_t)(local_80[0] >> 1);
        }
        sVar11 = sVar13;
        if ((local_80[0] & 1) != 0) {
          sVar11 = local_78;
        }
        if (sVar11 == 0x16) {
                    /* try { // try from 0105bc08 to 0105bc23 has its CatchHandler @ 0105c300 */
          iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Fisheye62FastUnproject_019a3438,
                               0x16);
          if (iVar9 == 0) {
            FUN_0105c61c(param_1,local_80,local_c8);
            goto LAB_0105c1cc;
          }
          sVar13 = (size_t)(local_80[0] >> 1);
        }
        sVar11 = sVar13;
        if ((local_80[0] & 1) != 0) {
          sVar11 = local_78;
        }
        if (sVar11 == 0xf) {
                    /* try { // try from 0105bc48 to 0105bc63 has its CatchHandler @ 0105c2fc */
          iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_KannalaBrandtK3_019a1000,0xf);
          if (iVar9 == 0) {
            FUN_0105c758(param_1,local_80,local_c8);
            goto LAB_0105c1cc;
          }
          sVar13 = (size_t)(local_80[0] >> 1);
        }
        sVar12 = local_78;
        bVar1 = local_80[0];
        bVar3 = local_80[0] & 1;
        sVar10 = strlen(PTR_s_RadialTangentialK4_019a0da8);
        sVar11 = sVar13;
        if (bVar3 != 0) {
          sVar11 = sVar12;
        }
        if (sVar10 == sVar11) {
                    /* try { // try from 0105bc98 to 0105bcaf has its CatchHandler @ 0105c2f8 */
          iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_RadialTangentialK4_019a0da8,
                               sVar10);
          if (iVar9 != 0) {
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
            goto LAB_0105bcc4;
          }
LAB_0105c0b8:
          FUN_0105c884(param_1,local_80,local_c8);
        }
        else {
LAB_0105bcc4:
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar11 == 0xf) {
                    /* try { // try from 0105bcd4 to 0105bcef has its CatchHandler @ 0105c2f4 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,"RadialTangental",0xf);
            if (iVar9 == 0) goto LAB_0105c0b8;
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_RadialTangentialK5_019a3478);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105bd24 to 0105bd3b has its CatchHandler @ 0105c2f0 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_RadialTangentialK5_019a3478,
                                 sVar10);
            if (iVar9 == 0) {
              FUN_0105c9b0(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_Omnidirectional46_019a3460);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105bd70 to 0105bd87 has its CatchHandler @ 0105c2ec */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Omnidirectional46_019a3460,
                                 sVar10);
            if (iVar9 == 0) {
              FUN_0105cae4(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_OmnidirectionalAsymZFlipped718_019a3400);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105bdbc to 0105bdd3 has its CatchHandler @ 0105c2e8 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,
                                 PTR_s_OmnidirectionalAsymZFlipped718_019a3400,sVar10);
            if (iVar9 == 0) {
              FUN_0105cc20(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_Planar0_019a3488);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105be08 to 0105be1f has its CatchHandler @ 0105c2e4 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Planar0_019a3488,sVar10);
            if (iVar9 == 0) {
              FUN_0105cd84(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_Planar2_019a3430);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105be54 to 0105be6b has its CatchHandler @ 0105c2e0 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Planar2_019a3430,sVar10);
            if (iVar9 == 0) {
              FUN_0105ceb0(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_Planar5_019a3480);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105bea0 to 0105beb7 has its CatchHandler @ 0105c2dc */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Planar5_019a3480,sVar10);
            if (iVar9 == 0) {
              FUN_0105cfdc(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar11 == 7) {
                    /* try { // try from 0105bedc to 0105bef7 has its CatchHandler @ 0105c2d8 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Pinhole_019a34d8,7);
            if (iVar9 == 0) {
              FUN_0105d108(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar10 = strlen(PTR_s_FisheyeRadTanThinPrism_019a3458);
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar10 == sVar11) {
                    /* try { // try from 0105bf2c to 0105bf43 has its CatchHandler @ 0105c2d4 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_FisheyeRadTanThinPrism_019a3458
                                 ,sVar10);
            if (iVar9 == 0) {
              FUN_0105d22c(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar11 == 9) {
                    /* try { // try from 0105bf68 to 0105bf83 has its CatchHandler @ 0105c280 */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_Spherical_019a3448,9);
            if (iVar9 == 0) {
              FUN_0105d370(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar11 = sVar13;
          if ((bVar1 & 1) != 0) {
            sVar11 = sVar12;
          }
          if (sVar11 == 0xc) {
                    /* try { // try from 0105bfa8 to 0105bfc3 has its CatchHandler @ 0105c27c */
            iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_BrownConrady_019a24f0,0xc);
            if (iVar9 == 0) {
              FUN_0105d49c(param_1,local_80,local_c8);
              goto LAB_0105c1cc;
            }
            sVar13 = (size_t)(local_80[0] >> 1);
            sVar12 = local_78;
            bVar1 = local_80[0];
          }
          sVar11 = strlen(PTR_s_FisheyeCubicPlusRd4_019a3408);
          if ((bVar1 & 1) != 0) {
            sVar13 = sVar12;
          }
                    /* try { // try from 0105bff8 to 0105c00f has its CatchHandler @ 0105c278 */
          if ((sVar11 == sVar13) &&
             (iVar9 = FUN_01912414(local_80,0,0xffffffffffffffff,PTR_s_FisheyeCubicPlusRd4_019a3408,
                                   sVar11), iVar9 == 0)) {
            FUN_0105d5d0(param_1,local_80,local_c8);
          }
          else {
            local_e0 = 0x1a;
            local_df[0] = s_Unknown_model_00394883[0];
            local_df[1] = s_Unknown_model_00394883[1];
            local_df[2] = s_Unknown_model_00394883[2];
            local_df[3] = s_Unknown_model_00394883[3];
            local_df[4] = s_Unknown_model_00394883[4];
            acStack_da[0] = s_Unknown_model_00394883[5];
            acStack_da[1] = s_Unknown_model_00394883[6];
            acStack_da[2] = s_Unknown_model_00394883[7];
            acStack_d7[0] = s_Unknown_model_00394883[8];
            acStack_d7[1] = s_Unknown_model_00394883[9];
            acStack_d7[2] = s_Unknown_model_00394883[10];
            acStack_d7[3] = s_Unknown_model_00394883[0xb];
            acStack_d7[4] = s_Unknown_model_00394883[0xc];
            local_d2 = 0;
                    /* try { // try from 0105c038 to 0105c043 has its CatchHandler @ 0105c284 */
            FUN_014ca77c(&local_b8,&local_e0);
            uVar8 = local_a8;
            uVar7 = uStack_b0;
            uVar6 = uStack_b7;
            uVar5 = local_b8;
            local_b8 = 0;
            uStack_b7 = 0;
            uVar4 = CONCAT71(uStack_af,uStack_b0);
            *(undefined1 *)param_1 = uVar5;
            uStack_b0 = 0;
            uStack_af = 0;
            local_a8 = 0;
            param_1[1] = uVar4;
            param_1[2] = uVar8;
            *(undefined1 *)(param_1 + 0x22) = 2;
            *(ulong *)((long)param_1 + 1) = CONCAT17(uVar7,uVar6);
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
          }
        }
      }
LAB_0105c1cc:
      if (local_c8[0] != 0) {
        free(*(void **)(local_c8[0] + -8));
      }
    }
    if (local_88 == '\x02') {
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
    }
    else if ((local_88 == '\x01') && (CONCAT71(uStack_9f,local_a0) != 0)) {
      free(*(void **)(CONCAT71(uStack_9f,local_a0) + -8));
    }
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
  }
  if (((local_50 == '\x02') || (local_50 == '\x01')) && ((local_68[0] & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0105c274:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c3a4  FUN_0105c3a4  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c3a4(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xb) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    local_f0 = puVar6[10];
    local_150 = 0;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105c448 to 0105c453 has its CatchHandler @ 0105c4c0 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c4dc  FUN_0105c4dc  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c4dc(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_180;
  undefined8 uStack_178;
  char *local_170;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined7 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xb) {
    puVar6 = (undefined8 *)*param_3;
    uStack_148 = puVar6[1];
    local_150 = *puVar6;
    uStack_138 = puVar6[3];
    uStack_140 = puVar6[2];
    uStack_128 = puVar6[5];
    local_130 = puVar6[4];
    uStack_118 = puVar6[7];
    uStack_120 = puVar6[6];
    uStack_108 = puVar6[9];
    local_110 = puVar6[8];
    local_100 = puVar6[10];
    local_160 = 1;
    FUN_00fffa64(param_1,&local_160);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_160);
  }
  else {
    local_170 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_178 = _UNK_0040fb98;
    local_180 = _DAT_0040fb90;
    *(undefined8 *)(local_170 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_170 + 8) = uVar3;
    *(undefined8 *)local_170 = uVar2;
    local_170[0x18] = '\0';
                    /* try { // try from 0105c584 to 0105c58f has its CatchHandler @ 0105c600 */
    FUN_014ca77c(&local_160,&local_180);
    uVar3 = local_150;
    uVar5 = uStack_158;
    local_48 = CONCAT43(uStack_15c,local_160._1_3_);
    uVar4 = (undefined1)local_160;
    local_160 = 0;
    uStack_15c = 0;
    uVar2 = CONCAT71(uStack_157,uStack_158);
    *param_1 = uVar4;
    uStack_158 = 0;
    uStack_157 = 0;
    local_150 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_48);
    if ((local_180 & 1) != 0) {
      free(local_170);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c61c  FUN_0105c61c  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c61c(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xb) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    local_f0 = puVar6[10];
    local_150 = 2;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105c6c4 to 0105c6cf has its CatchHandler @ 0105c73c */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c758  FUN_0105c758  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c758(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 8) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    local_150 = 4;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105c7f0 to 0105c7fb has its CatchHandler @ 0105c868 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c884  FUN_0105c884  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c884(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 8) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    local_150 = 5;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105c91c to 0105c927 has its CatchHandler @ 0105c994 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105c9b0  FUN_0105c9b0  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105c9b0(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 9) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    local_100 = puVar6[8];
    local_150 = 6;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105ca50 to 0105ca5b has its CatchHandler @ 0105cac8 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105cae4  FUN_0105cae4  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105cae4(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xd) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    uStack_e8 = puVar6[0xb];
    uStack_f0 = puVar6[10];
    local_e0 = puVar6[0xc];
    local_150 = 7;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105cb8c to 0105cb97 has its CatchHandler @ 0105cc04 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105cc20  FUN_0105cc20  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105cc20(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0x1f) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    uStack_e8 = puVar6[0xb];
    uStack_f0 = puVar6[10];
    uStack_d8 = puVar6[0xd];
    local_e0 = puVar6[0xc];
    uStack_c8 = puVar6[0xf];
    uStack_d0 = puVar6[0xe];
    uStack_b8 = puVar6[0x11];
    local_c0 = puVar6[0x10];
    uStack_a8 = puVar6[0x13];
    uStack_b0 = puVar6[0x12];
    uStack_98 = puVar6[0x15];
    local_a0 = puVar6[0x14];
    uStack_88 = puVar6[0x17];
    uStack_90 = puVar6[0x16];
    uStack_78 = puVar6[0x19];
    local_80 = puVar6[0x18];
    uStack_68 = puVar6[0x1b];
    uStack_70 = puVar6[0x1a];
    uStack_58 = puVar6[0x1d];
    local_60 = puVar6[0x1c];
    local_50 = puVar6[0x1e];
    local_150 = 0x10;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105ccf0 to 0105ccfb has its CatchHandler @ 0105cd68 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105cd84  FUN_0105cd84  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105cd84(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 3) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    local_130 = puVar6[2];
    local_150 = 8;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105ce1c to 0105ce27 has its CatchHandler @ 0105ce94 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105ceb0  FUN_0105ceb0  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105ceb0(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 5) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    local_120 = puVar6[4];
    local_150 = 9;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105cf48 to 0105cf53 has its CatchHandler @ 0105cfc0 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105cfdc  FUN_0105cfdc  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105cfdc(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 8) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    local_150 = 10;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d074 to 0105d07f has its CatchHandler @ 0105d0ec */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d108  FUN_0105d108  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105d108(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 4) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    local_150 = 0xb;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d198 to 0105d1a3 has its CatchHandler @ 0105d210 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d22c  FUN_0105d22c  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105d22c(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xf) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    uStack_e8 = puVar6[0xb];
    uStack_f0 = puVar6[10];
    uStack_d8 = puVar6[0xd];
    local_e0 = puVar6[0xc];
    local_d0 = puVar6[0xe];
    local_150 = 3;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d2dc to 0105d2e7 has its CatchHandler @ 0105d354 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d370  FUN_0105d370  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105d370(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 3) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    local_130 = puVar6[2];
    local_150 = 0xf;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d408 to 0105d413 has its CatchHandler @ 0105d480 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d49c  FUN_0105d49c  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105d49c(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0xc) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    uStack_e8 = puVar6[0xb];
    uStack_f0 = puVar6[10];
    local_150 = 0xd;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d53c to 0105d547 has its CatchHandler @ 0105d5b4 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d5d0  FUN_0105d5d0  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0105d5d0(undefined1 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined7 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_3[1] == 0x1a) {
    puVar6 = (undefined8 *)*param_3;
    uStack_138 = puVar6[1];
    local_140 = *puVar6;
    uStack_128 = puVar6[3];
    uStack_130 = puVar6[2];
    uStack_118 = puVar6[5];
    local_120 = puVar6[4];
    uStack_108 = puVar6[7];
    uStack_110 = puVar6[6];
    uStack_f8 = puVar6[9];
    local_100 = puVar6[8];
    uStack_e8 = puVar6[0xb];
    uStack_f0 = puVar6[10];
    uStack_d8 = puVar6[0xd];
    local_e0 = puVar6[0xc];
    uStack_c8 = puVar6[0xf];
    uStack_d0 = puVar6[0xe];
    uStack_b8 = puVar6[0x11];
    local_c0 = puVar6[0x10];
    uStack_a8 = puVar6[0x13];
    uStack_b0 = puVar6[0x12];
    uStack_98 = puVar6[0x15];
    local_a0 = puVar6[0x14];
    uStack_88 = puVar6[0x17];
    uStack_90 = puVar6[0x16];
    uStack_78 = puVar6[0x19];
    local_80 = puVar6[0x18];
    local_150 = 0xe;
    FUN_00fffa64(param_1,&local_150);
    param_1[0x110] = 1;
    FUN_00f50a84(&local_150);
  }
  else {
    local_160 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_Parameter_count_mismatch_003967a5._8_8_;
    uVar2 = s_Parameter_count_mismatch_003967a5._0_8_;
    uStack_168 = _UNK_0040fb98;
    local_170 = _DAT_0040fb90;
    *(undefined8 *)(local_160 + 0x10) = s_Parameter_count_mismatch_003967a5._16_8_;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    local_160[0x18] = '\0';
                    /* try { // try from 0105d690 to 0105d69b has its CatchHandler @ 0105d708 */
    FUN_014ca77c(&local_150,&local_170);
    uVar3 = local_140;
    uVar5 = uStack_148;
    local_38 = CONCAT43(uStack_14c,local_150._1_3_);
    uVar4 = (undefined1)local_150;
    local_150 = 0;
    uStack_14c = 0;
    uVar2 = CONCAT71(uStack_147,uStack_148);
    *param_1 = uVar4;
    uStack_148 = 0;
    uStack_147 = 0;
    local_140 = 0;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_1[0x110] = 2;
    *(ulong *)(param_1 + 1) = CONCAT17(uVar5,local_38);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105d724  FUN_0105d724  size=340

void FUN_0105d724(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435a38(local_40);
  if (local_28 == '\x02') {
                    /* try { // try from 0105d748 to 0105d753 has its CatchHandler @ 0105d80c */
    FUN_01911874(&local_58,local_40);
    *(undefined1 *)(param_1 + 0x22) = 2;
    param_1[2] = local_48;
    param_1[1] = uStack_50;
    *param_1 = local_58;
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 0105d808 to 0105d80b has its CatchHandler @ 0105d810 */
      uVar2 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0105d748 with catch @ 0105d80c */
                    /* catch() { ... } // from try @ 0105d778 with catch @ 0105d810
                       catch() { ... } // from try @ 0105d808 with catch @ 0105d810 */
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar1 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar1 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar2);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar2);
    }
                    /* try { // try from 0105d778 to 0105d783 has its CatchHandler @ 0105d810 */
    FUN_0105ba88(param_1,local_40);
  }
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
          (lVar1 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar1 == 0)) {
    (**(code **)(*local_38 + 0x10))(local_38);
    FUN_01910a4c(local_38);
    return;
  }
  return;
}


// ==== 0105d878  FUN_0105d878  size=1660

void FUN_0105d878(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong local_3f8;
  ulong uStack_3f0;
  ulong local_3e8;
  void **local_3e0;
  uint uStack_3d8;
  undefined4 uStack_3d4;
  void *local_3d0;
  char local_3c8;
  byte local_3c0;
  undefined1 uStack_3bf;
  undefined6 uStack_3be;
  ulong uStack_3b8;
  void *local_3b0;
  char local_3a8;
  byte local_3a0;
  undefined1 uStack_39f;
  undefined6 uStack_39e;
  ulong uStack_398;
  void *local_390;
  char local_388;
  uint local_380;
  undefined4 uStack_37c;
  ulong uStack_378;
  void *local_370 [32];
  char local_270;
  byte local_260;
  undefined7 uStack_25f;
  ulong uStack_258;
  void *local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  char local_220;
  ulong local_210;
  ulong uStack_208;
  void *local_200;
  ulong local_1f8;
  ulong uStack_1f0;
  void *pvStack_1e8;
  uint local_1e0 [4];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  void **local_90;
  undefined1 local_88;
  uint local_84;
  char local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  local_180 = 0;
  local_d0 = 0;
  local_c0 = (void *)0x0;
  uStack_c8 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_1f8 = 0;
  local_200 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  uStack_1f0 = 0;
  local_88 = 1;
  local_1e0[0] = 0;
  local_b8 = 0x3ff0000000000000;
  local_b0 = 0;
  local_a0 = 0;
  uStack_a8 = 0;
  local_90 = (void **)0x0;
  local_84 = local_84 & 0xffffff00;
  local_80 = '\0';
  FUN_01435e40(&local_3a0,param_2,"Label","");
  if (local_388 == '\x02') {
                    /* try { // try from 0105d920 to 0105d92b has its CatchHandler @ 0105debc */
    FUN_01911874(&local_380,&local_3a0);
    *(undefined1 *)(param_1 + 0x34) = 2;
    param_1[2] = (ulong)local_370[0];
    param_1[1] = uStack_378;
    *param_1 = CONCAT44(uStack_37c,local_380);
  }
  else {
    if (local_388 != '\x01') {
                    /* try { // try from 0105ddd0 to 0105ddd3 has its CatchHandler @ 0105de88 */
      FUN_00c5c824();
LAB_0105ddd4:
                    /* try { // try from 0105ddd4 to 0105ddd7 has its CatchHandler @ 0105de5c */
      FUN_00c5c824();
LAB_0105ddd8:
                    /* try { // try from 0105ddd8 to 0105dddb has its CatchHandler @ 0105de1c */
      FUN_00c5c824();
LAB_0105dddc:
                    /* try { // try from 0105dddc to 0105dddf has its CatchHandler @ 0105de18 */
      FUN_00c5c824();
LAB_0105dde0:
                    /* try { // try from 0105dde0 to 0105dde3 has its CatchHandler @ 0105ddec */
      FUN_00c5c824();
LAB_0105dde4:
                    /* try { // try from 0105dde4 to 0105dde7 has its CatchHandler @ 0105dde8 */
      uVar8 = FUN_00c5c824();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0105dde4 with catch @ 0105dde8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0105db60 with catch @ 0105ddf4
                        */
      if ((local_3c8 == '\x02') && (((ulong)local_3e0 & 1) != 0)) {
        free(local_3d0);
      }
      if (local_270 == '\x02') {
        if (((byte)local_380 & 1) != 0) {
          free(local_370[0]);
        }
      }
      else if (local_270 == '\x01') {
        FUN_00f50a84(&local_380);
      }
      if ((local_220 == '\x02') && ((local_260 & 1) != 0)) {
        free(local_250);
      }
      if (((local_3a8 == '\x02') || (local_3a8 == '\x01')) && ((local_3c0 & 1) != 0)) {
        free(local_3b0);
      }
      if (((local_388 == '\x02') || (local_388 == '\x01')) && ((local_3a0 & 1) != 0)) {
        free(local_390);
      }
      FUN_00f50a84(local_1e0);
      if ((local_1f8 & 1) != 0) {
        free(pvStack_1e8);
      }
      if ((local_210 & 1) != 0) {
        free(local_200);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
    if ((local_210 & 1) != 0) {
      free(local_200);
    }
    local_210 = CONCAT62(uStack_39e,CONCAT11(uStack_39f,local_3a0));
    local_200 = local_390;
    uStack_208 = uStack_398;
    local_3a0 = 0;
    uStack_39f = 0;
    FUN_01435e40(&local_3c0,param_2,"SerialNumber","");
    if (local_3a8 == '\x02') {
                    /* try { // try from 0105d998 to 0105d9a3 has its CatchHandler @ 0105de90 */
      FUN_01911874(&local_380,&local_3c0);
      *(undefined1 *)(param_1 + 0x34) = 2;
      param_1[2] = (ulong)local_370[0];
      param_1[1] = uStack_378;
      *param_1 = CONCAT44(uStack_37c,local_380);
    }
    else {
      if (local_3a8 != '\x01') goto LAB_0105ddd4;
      if ((local_1f8 & 1) != 0) {
        free(pvStack_1e8);
      }
      local_1f8 = CONCAT62(uStack_3be,CONCAT11(uStack_3bf,local_3c0));
      local_3c0 = 0;
      uStack_3bf = 0;
      pvStack_1e8 = local_3b0;
      uStack_1f0 = uStack_3b8;
                    /* try { // try from 0105d9f4 to 0105da0b has its CatchHandler @ 0105de8c */
      FUN_013fd30c(&local_260,param_2,"T_Device_Camera","");
      if (local_220 == '\x02') {
                    /* try { // try from 0105da18 to 0105da23 has its CatchHandler @ 0105de64 */
        FUN_01911874(&local_380,&local_260);
        *(undefined1 *)(param_1 + 0x34) = 2;
        param_1[2] = (ulong)local_370[0];
        param_1[1] = uStack_378;
        *param_1 = CONCAT44(uStack_37c,local_380);
      }
      else {
        if (local_220 != '\x01') goto LAB_0105ddd8;
        local_d0 = CONCAT71(uStack_25f,local_260);
        uStack_c8 = uStack_258;
        local_b8 = uStack_248;
        local_c0 = local_250;
        uStack_a8 = uStack_238;
        local_b0 = local_240;
        local_a0 = local_230;
                    /* try { // try from 0105da60 to 0105da77 has its CatchHandler @ 0105de60 */
        FUN_0105d724(&local_380,param_2,"Projection","");
        if (local_270 == '\x02') {
                    /* try { // try from 0105da84 to 0105da8f has its CatchHandler @ 0105de24 */
          FUN_01911874(&local_3e0,&local_380);
          *(undefined1 *)(param_1 + 0x34) = 2;
          param_1[2] = (ulong)local_3d0;
          param_1[1] = CONCAT44(uStack_3d4,uStack_3d8);
          *param_1 = (ulong)local_3e0;
          goto LAB_0105dcc4;
        }
        if (local_270 != '\x01') goto LAB_0105dddc;
        if (local_1e0[0] == local_380) {
          local_3e0 = local_370;
                    /* try { // try from 0105dae4 to 0105db1f has its CatchHandler @ 0105de20 */
          FUN_00f50e5c(local_1e0[0],local_1e0[0] ^ (int)local_1e0[0] >> 0x1f,&local_3e0,&local_1d0,
                       in_x4,in_x5,0,0);
        }
        else {
          uStack_3d8 = local_380 ^ (int)local_380 >> 0x1f;
          local_3e0 = (void **)local_1e0;
          FUN_00f51408(local_380,uStack_3d8,&local_3e0,local_370,in_x4,in_x5,0,0);
        }
        uVar7 = FUN_014363fc(param_2,"TimeOffsetSec_Device_Camera","");
        if ((uVar7 & 1) == 0) {
          local_90 = (void **)0x0;
LAB_0105db88:
          uVar7 = FUN_014363fc(param_2,"Calibrated","");
          if ((uVar7 & 1) == 0) {
            local_88 = 1;
          }
          else {
            FUN_01436294(&local_3e0,param_2,"Calibrated","");
            if (local_3c8 == '\x02') {
                    /* try { // try from 0105dbc8 to 0105dbd3 has its CatchHandler @ 0105ddf0 */
              FUN_01911874(&local_3f8,&local_3e0);
              goto LAB_0105dbd4;
            }
            if (local_3c8 != '\x01') goto LAB_0105dde4;
            local_88 = local_3e0._0_1_;
          }
          pvVar6 = pvStack_1e8;
          uVar5 = uStack_1f0;
          uVar4 = local_1f8;
          pvVar3 = local_200;
          uVar2 = uStack_208;
          uVar7 = local_210;
          uStack_208 = 0;
          local_200 = (void *)0x0;
          local_210 = 0;
          param_1[1] = uVar2;
          *param_1 = uVar7;
          uStack_1f0 = 0;
          pvStack_1e8 = (void *)0x0;
          local_1f8 = 0;
          param_1[2] = (ulong)pvVar3;
          param_1[5] = (ulong)pvVar6;
          param_1[4] = uVar5;
          param_1[3] = uVar4;
          FUN_00fffa64(param_1 + 6,local_1e0);
          param_1[0x29] = uStack_c8;
          param_1[0x28] = local_d0;
          param_1[0x2b] = local_b8;
          param_1[0x2a] = (ulong)local_c0;
          param_1[0x2e] = local_a0;
          param_1[0x2d] = uStack_a8;
          param_1[0x2c] = local_b0;
          param_1[0x30] = (ulong)local_90;
          *(undefined1 *)(param_1 + 0x31) = local_88;
          *(undefined1 *)((long)param_1 + 0x18c) = 0;
          *(undefined1 *)(param_1 + 0x32) = 0;
          if (local_80 != '\0') {
            *(undefined1 *)(param_1 + 0x32) = 1;
            local_80 = '\0';
            *(uint *)((long)param_1 + 0x18c) = local_84;
          }
          *(undefined1 *)(param_1 + 0x34) = 1;
        }
        else {
          FUN_01436114(&local_3e0,param_2,"TimeOffsetSec_Device_Camera","");
          if (local_3c8 != '\x02') {
            if (local_3c8 == '\x01') {
              local_90 = local_3e0;
              goto LAB_0105db88;
            }
            goto LAB_0105dde0;
          }
                    /* try { // try from 0105db60 to 0105db6b has its CatchHandler @ 0105ddf4 */
          FUN_01911874(&local_3f8,&local_3e0);
LAB_0105dbd4:
          param_1[2] = local_3e8;
          param_1[1] = uStack_3f0;
          *param_1 = local_3f8;
          *(undefined1 *)(param_1 + 0x34) = 2;
          if ((local_3c8 == '\x02') && (((ulong)local_3e0 & 1) != 0)) {
            free(local_3d0);
          }
        }
LAB_0105dcc4:
        if (local_270 == '\x02') {
          if (((byte)local_380 & 1) != 0) {
            free(local_370[0]);
          }
        }
        else if (local_270 == '\x01') {
          FUN_00f50a84(&local_380);
        }
      }
      if ((local_220 == '\x02') && ((local_260 & 1) != 0)) {
        free(local_250);
      }
    }
    if (((local_3a8 == '\x02') || (local_3a8 == '\x01')) && ((local_3c0 & 1) != 0)) {
      free(local_3b0);
    }
  }
  if (((local_388 == '\x02') || (local_388 == '\x01')) && ((local_3a0 & 1) != 0)) {
    free(local_390);
  }
  FUN_00f50a84(local_1e0);
  if ((local_1f8 & 1) != 0) {
    free(pvStack_1e8);
  }
  if ((local_210 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_68) {
LAB_0105ddcc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_200);
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0105ddcc;
  }
  return;
}


// ==== 0105df28  FUN_0105df28  size=380

void FUN_0105df28(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *local_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [48];
  undefined1 auStack_78 [48];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_0143510c(auStack_78);
  puVar2 = (undefined8 *)*param_2;
  puVar3 = (undefined8 *)param_2[1];
  while( true ) {
    if (puVar2 == puVar3) {
                    /* try { // try from 0105e028 to 0105e02f has its CatchHandler @ 0105e0a4 */
      FUN_014365f0(param_1);
      FUN_01436614(param_1,"TemperatureOffsetPairs","",auStack_78);
      FUN_0147da84(auStack_78);
      if (*(long *)(lVar4 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* try { // try from 0105df9c to 0105dfa3 has its CatchHandler @ 0105e0a8 */
    FUN_014365f0(auStack_a8);
    FUN_01436940(*puVar2,auStack_a8,"Temperature","");
    local_e8 = (undefined8 *)0x0;
    uStack_e0 = 0;
    pvVar5 = malloc(0x28);
    if (pvVar5 == (void *)0x0) break;
    puVar1 = (undefined8 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar5;
    if (puVar1 == (undefined8 *)0x0) break;
    uStack_e0 = 3;
    uVar6 = puVar2[1];
    puVar1[1] = puVar2[2];
    *puVar1 = uVar6;
    puVar1[2] = puVar2[3];
                    /* try { // try from 0105dfec to 0105dff7 has its CatchHandler @ 0105e0b0 */
    local_e8 = puVar1;
    FUN_01410880(auStack_d8,&local_e8);
    FUN_01436614(auStack_a8,"Offset","",auStack_d8);
    FUN_0147da84(auStack_d8);
    if (local_e8 != (undefined8 *)0x0) {
      free((void *)local_e8[-1]);
    }
    FUN_01435184(auStack_78,auStack_a8);
    FUN_0147da84(auStack_a8);
    puVar2 = puVar2 + 4;
  }
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0105e088 to 0105e09f has its CatchHandler @ 0105e0b4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0105e0e0  FUN_0105e0e0  size=388

void FUN_0105e0e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  pvVar3 = malloc(0x28);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      puVar1[2] = param_2[2];
                    /* try { // try from 0105e140 to 0105e14b has its CatchHandler @ 0105e268 */
      local_68 = puVar1;
      FUN_01410880(auStack_58,&local_68);
      FUN_01436614(param_1,"OffsetAtZeroDegC","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_68 != (undefined8 *)0x0) {
        free((void *)local_68[-1]);
      }
      local_68 = (undefined8 *)0x0;
      uStack_60 = 0;
      pvVar3 = malloc(0x28);
      if (pvVar3 != (void *)0x0) {
        puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        puVar1[-1] = pvVar3;
        if (puVar1 != (undefined8 *)0x0) {
          uStack_60 = 3;
          uVar4 = param_2[3];
          puVar1[1] = param_2[4];
          *puVar1 = uVar4;
          puVar1[2] = param_2[5];
                    /* try { // try from 0105e1b4 to 0105e1bf has its CatchHandler @ 0105e264 */
          local_68 = puVar1;
          FUN_01410880(auStack_58,&local_68);
          FUN_01436614(param_1,"OffsetTemperatureCoefficient","",auStack_58);
          FUN_0147da84(auStack_58);
          if (local_68 != (undefined8 *)0x0) {
            free((void *)local_68[-1]);
          }
          if (*(long *)(lVar2 + 0x28) == local_28) {
            return;
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0105e248 to 0105e25f has its CatchHandler @ 0105e26c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0105e220 to 0105e237 has its CatchHandler @ 0105e270 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0105e294  FUN_0105e294  size=232

void FUN_0105e294(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  pvVar3 = malloc(0x28);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      puVar1[2] = param_2[2];
                    /* try { // try from 0105e2f4 to 0105e2ff has its CatchHandler @ 0105e37c */
      local_68 = puVar1;
      FUN_01410880(auStack_58,&local_68);
      FUN_01436614(param_1,"Offset","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_68 != (undefined8 *)0x0) {
        free((void *)local_68[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0105e360 to 0105e377 has its CatchHandler @ 0105e380 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0105e3a4  FUN_0105e3a4  size=228

void FUN_0105e3a4(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  byte local_30 [10];
  undefined6 uStack_26;
  char *local_20;
  undefined8 uStack_18;
  
  if (param_3 < 3) {
    local_30[0] = 0x77;
    local_30[1] = 0xc;
    local_30[2] = 0x39;
    local_30[3] = 0;
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[8] = (byte)param_3;
    local_30[9] = (byte)((ulong)param_3 >> 8);
    uStack_26 = (undefined6)((ulong)param_3 >> 0x10);
    local_20 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",local_30,&DAT_0040e0d9
                 ,0);
  }
  uVar1 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (uVar1 != 0) {
    switch(uVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    }
  }
  FUN_0105e294(param_1,param_2 + 2);
  local_30[0] = 0x10;
  local_30[1] = 0x43;
  local_30[2] = 0x6f;
  local_30[3] = 0x6e;
  local_30[4] = 0x73;
  local_30[5] = 0x74;
  local_30[6] = 0x61;
  local_30[7] = 0x6e;
  local_30[8] = 0x74;
  local_30[9] = 0;
  FUN_0143673c(param_1,"Name","",local_30);
  if ((local_30[0] & 1) != 0) {
    free(local_20);
  }
  return;
}


// ==== 0105e488  FUN_0105e488  size=464

void FUN_0105e488(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  void *local_50;
  char local_48;
  byte local_40;
  undefined7 uStack_3f;
  void *local_30;
  char local_28;
  
  FUN_014111d0(&local_40,param_2,"OffsetAtZeroDegC","",0xffffffff);
  if (local_28 == '\x02') {
                    /* try { // try from 0105e4c4 to 0105e4cf has its CatchHandler @ 0105e61c */
    FUN_01911874(&local_60,&local_40);
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 0105e604 to 0105e60b has its CatchHandler @ 0105e60c */
      FUN_00c5c824();
LAB_0105e608:
      uVar2 = FUN_00c5c824();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0105e604 with catch @ 0105e60c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0105e4c4 with catch @ 0105e61c
                        */
      if (local_28 == '\x02') {
        if ((local_40 & 1) != 0) {
          free(local_30);
        }
      }
      else if ((local_28 == '\x01') && (CONCAT71(uStack_3f,local_40) != 0)) {
        free(*(void **)(CONCAT71(uStack_3f,local_40) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar2);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar2);
    }
    puVar1 = (undefined8 *)CONCAT71(uStack_3f,local_40);
    uVar4 = puVar1[1];
    uVar2 = *puVar1;
    uVar7 = puVar1[2];
                    /* try { // try from 0105e4ec to 0105e507 has its CatchHandler @ 0105e618 */
    FUN_014111d0(&local_60,param_2,"OffsetTemperatureCoefficient","",0xffffffff);
                    /* try { // try from 0105e508 to 0105e513 has its CatchHandler @ 0105e614 */
    FUN_0105ec18(&local_40,&local_60);
    if (local_48 == '\x02') {
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
    else if ((local_48 == '\x01') && (CONCAT71(uStack_5f,local_60) != 0)) {
      free(*(void **)(CONCAT71(uStack_5f,local_60) + -8));
    }
    if (local_28 != '\x02') {
      if (local_28 != '\x01') goto LAB_0105e608;
      puVar1 = (undefined8 *)CONCAT71(uStack_3f,local_40);
      uVar5 = puVar1[1];
      uVar3 = *puVar1;
      uVar6 = puVar1[2];
      param_1[1] = uVar4;
      *param_1 = uVar2;
      param_1[2] = uVar7;
      param_1[4] = uVar5;
      param_1[3] = uVar3;
      param_1[5] = uVar6;
      *(undefined1 *)(param_1 + 6) = 1;
      local_28 = '\x01';
      goto LAB_0105e588;
    }
                    /* try { // try from 0105e558 to 0105e563 has its CatchHandler @ 0105e610 */
    FUN_01911874(&local_60,&local_40);
  }
  param_1[2] = local_50;
  param_1[1] = uStack_58;
  *param_1 = CONCAT71(uStack_5f,local_60);
  *(undefined1 *)(param_1 + 6) = 2;
  if (local_28 == '\x02') {
    if ((local_40 & 1) == 0) {
      return;
    }
    free(local_30);
    return;
  }
LAB_0105e588:
  if ((local_28 == '\x01') && (CONCAT71(uStack_3f,local_40) != 0)) {
    free(*(void **)(CONCAT71(uStack_3f,local_40) + -8));
  }
  return;
}


// ==== 0105e664  FUN_0105e664  size=32

void FUN_0105e664(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented yet!",0x14);
}


// ==== 0105e684  FUN_0105e684  size=296

void FUN_0105e684(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  void *local_20;
  char local_18;
  
  FUN_014111d0(&local_30,param_2,"Offset","",0xffffffff);
  if (local_18 == '\x02') {
                    /* try { // try from 0105e6b4 to 0105e6bf has its CatchHandler @ 0105e764 */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 3) = 2;
    if (local_18 == '\x02') {
      if ((local_30 & 1) == 0) {
        return;
      }
      free(local_20);
      return;
    }
    if (local_18 != '\x01') {
      return;
    }
    lVar1 = CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x01') {
                    /* try { // try from 0105e75c to 0105e75f has its CatchHandler @ 0105e760 */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0105e75c with catch @ 0105e760 */
                    /* catch() { ... } // from try @ 0105e6b4 with catch @ 0105e764 */
      if (local_18 == '\x02') {
        if ((local_30 & 1) != 0) {
          free(local_20);
        }
      }
      else if ((local_18 == '\x01') && (CONCAT71(uStack_2f,local_30) != 0)) {
        free(*(void **)(CONCAT71(uStack_2f,local_30) + -8));
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
    puVar2 = (undefined8 *)CONCAT71(uStack_2f,local_30);
    uVar4 = puVar2[1];
    uVar3 = *puVar2;
    uVar5 = puVar2[2];
    *(undefined1 *)(param_1 + 3) = 1;
    param_1[1] = uVar4;
    *param_1 = uVar3;
    param_1[2] = uVar5;
    lVar1 = CONCAT71(uStack_2f,local_30);
  }
  if (lVar1 == 0) {
    return;
  }
  free(*(void **)(lVar1 + -8));
  return;
}


// ==== 0105e7ac  FUN_0105e7ac  size=708

void FUN_0105e7ac(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined7 uVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 in_x4;
  undefined8 in_x5;
  byte local_110;
  char local_10f [8];
  undefined2 local_107;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  char local_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  void *local_b0;
  char local_a8;
  undefined1 local_a0 [8];
  long *local_98;
  void *local_90;
  byte local_88 [8];
  long *local_80;
  void *local_78;
  char local_70;
  uint local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_58 = 0;
  FUN_01435a38(local_88);
  if (local_70 == '\x02') {
                    /* try { // try from 0105e7f4 to 0105e7ff has its CatchHandler @ 0105eb14 */
    FUN_01911874(&local_c0,local_88);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_b0;
    param_1[1] = uStack_b8;
    *param_1 = CONCAT44(uStack_bc,local_c0);
joined_r0x0105e820:
    if (local_70 != '\x02') goto LAB_0105e9b4;
LAB_0105ea14:
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_70 != '\x01') {
                    /* try { // try from 0105ea64 to 0105ea67 has its CatchHandler @ 0105ea98 */
      FUN_00c5c824();
LAB_0105ea68:
                    /* try { // try from 0105ea68 to 0105ea6b has its CatchHandler @ 0105eab4 */
      FUN_00c5c824();
      goto LAB_0105ea6c;
    }
    local_98 = local_80;
    if (local_80 != (long *)0x0) {
      FUN_0192a820(1,local_80 + 1);
    }
    local_90 = local_78;
                    /* try { // try from 0105e850 to 0105e867 has its CatchHandler @ 0105eadc */
    FUN_0102ec44(&local_c0,local_a0,"Name","");
    if (local_a8 == '\x02') {
                    /* try { // try from 0105e874 to 0105e87f has its CatchHandler @ 0105eab8 */
      FUN_01911874(&local_d8,&local_c0);
      *(undefined1 *)(param_1 + 4) = 2;
      param_1[2] = local_c8;
      param_1[1] = CONCAT71(uStack_cf,uStack_d0);
      *param_1 = CONCAT71(uStack_d7,local_d8);
    }
    else {
      if (local_a8 != '\x01') goto LAB_0105ea68;
      if (local_c0 == 0) {
                    /* try { // try from 0105e94c to 0105e957 has its CatchHandler @ 0105eab4 */
        FUN_0105e684(local_f8,local_a0);
                    /* try { // try from 0105e958 to 0105e963 has its CatchHandler @ 0105ea70 */
        FUN_0105eb9c(param_1,local_f8);
        if ((local_e0 == '\x02') && ((local_f8[0] & 1) != 0)) {
          free(local_e8);
        }
        local_e0 = '\0';
      }
      else {
        local_110 = 0x12;
        local_107 = 0x73;
        local_10f[0] = s_Gyro_bias_0037e6a4[0];
        local_10f[1] = s_Gyro_bias_0037e6a4[1];
        local_10f[2] = s_Gyro_bias_0037e6a4[2];
        local_10f[3] = s_Gyro_bias_0037e6a4[3];
        local_10f[4] = s_Gyro_bias_0037e6a4[4];
        local_10f[5] = s_Gyro_bias_0037e6a4[5];
        local_10f[6] = s_Gyro_bias_0037e6a4[6];
        local_10f[7] = s_Gyro_bias_0037e6a4[7];
                    /* try { // try from 0105e8d8 to 0105e8e3 has its CatchHandler @ 0105ea9c */
        FUN_014ca77c(&local_d8,&local_110);
        uVar6 = local_c8;
        uVar5 = uStack_d0;
        uVar4 = uStack_d7;
        uVar3 = local_d8;
        local_d8 = 0;
        uStack_d7 = 0;
        uVar2 = CONCAT71(uStack_cf,uStack_d0);
        *(undefined1 *)param_1 = uVar3;
        uStack_d0 = 0;
        uStack_cf = 0;
        local_c8 = 0;
        param_1[1] = uVar2;
        param_1[2] = uVar6;
        *(undefined1 *)(param_1 + 4) = 2;
        *(ulong *)((long)param_1 + 1) = CONCAT17(uVar5,uVar4);
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
      }
    }
    if ((local_a8 == '\x02') && (((byte)local_c0 & 1) != 0)) {
      free(local_b0);
    }
    plVar7 = local_98;
    if ((local_98 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar8 != 0)) goto joined_r0x0105e820;
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
    if (local_70 == '\x02') goto LAB_0105ea14;
LAB_0105e9b4:
    if (((local_70 == '\x01') && (local_80 != (long *)0x0)) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar8 == 0)) {
      (**(code **)(*local_80 + 0x10))(local_80);
      FUN_01910a4c(local_80);
    }
  }
                    /* try { // try from 0105ea2c to 0105ea3f has its CatchHandler @ 0105eb98 */
  FUN_00f9aab4(local_58,local_58 ^ (int)local_58 >> 0x1f,local_88,&local_50,in_x4,in_x5,0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0105ea6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105eb9c  FUN_0105eb9c  size=36

void FUN_0105eb9c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x20] = 0;
                    /* try { // try from 0105ebb0 to 0105ebb3 has its CatchHandler @ 0105ebc0 */
  FUN_0105ed88();
  return;
}


// ==== 0105ec18  FUN_0105ec18  size=368

void FUN_0105ec18(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_2[0x18] == 2) {
    if (param_1[0x18] == 1) {
      if (*(long *)param_1 != 0) {
        free(*(void **)(*(long *)param_1 + -8));
      }
    }
    else if (param_1[0x18] == 2) {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      param_2[0] = 0;
      param_2[1] = 0;
      return;
    }
    param_1[0x18] = 0;
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    bVar1 = 2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
  }
  else {
    if (param_2[0x18] != 1) {
      if (param_1[0x18] == 2) {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
          param_1[0x18] = 0;
          return;
        }
      }
      else if ((param_1[0x18] == 1) && (*(long *)param_1 != 0)) {
        free(*(void **)(*(long *)param_1 + -8));
      }
      param_1[0x18] = 0;
      return;
    }
    if (param_1[0x18] == 2) {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
    }
    else if (param_1[0x18] == 1) {
      uVar2 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = uVar2;
      return;
    }
    param_1[0x18] = 0;
    bVar1 = 1;
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[0x18] = bVar1;
  return;
}


// ==== 0105ed88  FUN_0105ed88  size=372

void FUN_0105ed88(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[8] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 0105ee94 to 0105eea3 has its CatchHandler @ 0105eefc */
      FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[8] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar4 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 8) = 0;
    uVar4 = param_2[1];
    uVar2 = *param_2;
    uVar3 = 2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar4;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
  }
  else {
    if (*(char *)(param_2 + 3) != '\x01') {
      if ((char)param_1[8] == '\x02') {
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 4));
        }
      }
      else if ((char)param_1[8] == '\x01') {
        uVar1 = *param_1;
                    /* try { // try from 0105ee44 to 0105ee53 has its CatchHandler @ 0105ef00 */
        FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
      }
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    if ((char)param_1[8] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[8] == '\x01') {
      FUN_0105ef04(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 8) = 0;
    uVar2 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar3 = 1;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(undefined8 *)(param_1 + 4) = uVar5;
    *(undefined8 *)(param_1 + 2) = uVar4;
  }
  *(undefined1 *)(param_1 + 8) = uVar3;
  return;
}


// ==== 0105ef04  FUN_0105ef04  size=260

void FUN_0105ef04(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_78 [2];
  uint *local_68;
  undefined4 local_60;
  undefined8 **local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = local_78;
  uVar1 = *param_1;
  local_78[0] = param_2;
  uVar3 = FUN_0105f038(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_58,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_40 = param_2[2];
    uStack_48 = param_2[1];
    local_50 = *param_2;
    local_58 = (undefined8 **)((ulong)local_58 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_68 = (uint *)&local_50;
      FUN_00fcb880(0,0,&local_68,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_60 = 0;
                    /* try { // try from 0105ef84 to 0105efc3 has its CatchHandler @ 0105f00c */
      local_68 = param_1;
      FUN_00fcb8dc(0,0,&local_68,&local_50,param_5,param_6,0,0);
    }
                    /* try { // try from 0105efcc to 0105efdf has its CatchHandler @ 0105f008 */
    FUN_00f9aab4((ulong)local_58 & 0xffffffff,(uint)local_58 ^ (int)(uint)local_58 >> 0x1f,&local_68
                 ,&local_50,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105f038  FUN_0105f038  size=100

/* WARNING: Switch with 1 destination removed at 0x0105f094 : 19 cases all go to same destination */

undefined8 FUN_0105f038(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    uVar4 = param_4[1];
    uVar2 = *param_4;
    puVar1 = *(undefined8 **)*param_3;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


