// module-hand part 4 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006e3df4  FUN_006e3df4  [none]
//   006e3f04  FUN_006e3f04  [none]
//   006e4004  FUN_006e4004  [none]
//   006e412c  FUN_006e412c  [none]
//   006e4688  FUN_006e4688  [none]
//   006e4d08  FUN_006e4d08  [none]
//   006e4f38  FUN_006e4f38  [none]
//   006e51cc  FUN_006e51cc  [none]
//   006e56f4  FUN_006e56f4  [none]
//   006e8688  FUN_006e8688  [none]
//   006e8d24  FUN_006e8d24  [none]
//   006e8ef4  FUN_006e8ef4  [none]
//   006e8f68  FUN_006e8f68  [none]
//   006e914c  FUN_006e914c  [none]
//   006e9368  FUN_006e9368  [none]
//   006e9dd8  FUN_006e9dd8  [none]
//   006e9e20  FUN_006e9e20  [none]
//   006e9ed8  FUN_006e9ed8  [none]
//   006e9f00  FUN_006e9f00  [none]
//   006e9f48  FUN_006e9f48  [none]
//   006ea02c  FUN_006ea02c  [none]
//   006ea0c0  FUN_006ea0c0  [none]
//   006ea110  FUN_006ea110  [none]
//   006ea170  FUN_006ea170  [none]
//   006ea82c  FUN_006ea82c  [none]
//   006ead50  FUN_006ead50  [none]
//   006eb69c  FUN_006eb69c  [none]
//   006eb8c4  FUN_006eb8c4  [none]
//   006eba8c  FUN_006eba8c  [none]
//   006ebb94  FUN_006ebb94  [none]
//   006ebc94  FUN_006ebc94  [none]
//   006ebf2c  FUN_006ebf2c  [none]
//   006ec080  FUN_006ec080  [none]
//   006ec1d4  FUN_006ec1d4  [none]
//   006ec328  FUN_006ec328  [none]
//   006ec44c  FUN_006ec44c  [none]
//   006ec568  FUN_006ec568  [none]
//   006ec670  FUN_006ec670  [none]
//   006ec870  FUN_006ec870  [none]
//   006ec990  FUN_006ec990  [none]
//   006eca94  FUN_006eca94  [none]
//   006ecbf8  FUN_006ecbf8  [none]
//   006ecd08  FUN_006ecd08  [none]
//   006ecdac  FUN_006ecdac  [none]
//   006eced0  FUN_006eced0  [none]
//   006ecf70  FUN_006ecf70  [none]
//   006ed014  FUN_006ed014  [none]
//   006ed198  FUN_006ed198  [none]
//   006ee41c  FUN_006ee41c  [none]
//   0077ed38  FUN_0077ed38  [none]
//   007810b8  FUN_007810b8  [none]

// ==== 006e3df4  FUN_006e3df4  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e3df4(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  puStack_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006e3e74 to 006e3e9f has its CatchHandler @ 006e3ee4 */
  local_138 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xaf,&puStack_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 006e3f04  FUN_006e3f04  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e3f04(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  long lVar1;
  undefined *puVar2;
  ulong local_120 [2];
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
  local_120[0] = param_5 & 0xff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120[1] = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006e3f74 to 006e3f9f has its CatchHandler @ 006e3fe4 */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,2,local_120,0);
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


// ==== 006e4004  FUN_006e4004  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e4004(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  uStack_178 = 0;
  uStack_168 = 0;
  local_148 = 0;
  local_138 = 0;
  local_120 = param_12;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006e4098 to 006e40c7 has its CatchHandler @ 006e410c */
  local_180 = param_8;
  local_170 = param_9;
  local_160 = param_10;
  uStack_158 = param_11;
  local_150 = param_1;
  local_140 = param_2;
  local_130 = param_3;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_6,param_7,0x3aaad33,&local_180,0);
  thunk_FUN_01849690(param_5,*param_4,param_4[1],local_e0,local_d8);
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


// ==== 006e412c  FUN_006e412c  size=528

long * FUN_006e412c(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 006e415c to 006e4163 has its CatchHandler @ 006e433c */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 006e4688  FUN_006e4688  size=72

long FUN_006e4688(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech18HandTrackingEngine20getImageDataCallbackEvE5$_137")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN8coretech18HandTrackingEngine20getImageDataCallbackEvE5$_137"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 006e4d08  FUN_006e4d08  size=516

void FUN_006e4d08(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1);
                    /* try { // try from 006e4d38 to 006e4d47 has its CatchHandler @ 006e4f20 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isHandTrackingForceLoadJLP");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x28);
                    /* try { // try from 006e4d84 to 006e4d93 has its CatchHandler @ 006e4f1c */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isHandTrackingEnableMemoryBridge");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x50);
                    /* try { // try from 006e4dd8 to 006e4de7 has its CatchHandler @ 006e4f18 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isMicrogesturesLeftHandEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x78);
                    /* try { // try from 006e4e24 to 006e4e33 has its CatchHandler @ 006e4f14 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isMicrogesturesRightHandEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0xa0);
                    /* try { // try from 006e4e78 to 006e4e87 has its CatchHandler @ 006e4f10 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isMicrogesturesReceptiveFieldHigh");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 200);
                    /* try { // try from 006e4ec4 to 006e4ed3 has its CatchHandler @ 006e4f0c */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isForceLowExposureAlwaysEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  return;
}


// ==== 006e4f38  FUN_006e4f38  size=600

void FUN_006e4f38(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x28);
                    /* try { // try from 006e4f68 to 006e4f77 has its CatchHandler @ 006e51b4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"usePerceptionCameraModel");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x78);
                    /* try { // try from 006e4fb4 to 006e4fc3 has its CatchHandler @ 006e51b0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isMLPinchEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0xa0);
                    /* try { // try from 006e5008 to 006e5017 has its CatchHandler @ 006e51ac */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isCroppingDetectionEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1);
                    /* try { // try from 006e5054 to 006e5063 has its CatchHandler @ 006e51a8 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isUploadHandsTelemetryToUSL");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x50);
                    /* try { // try from 006e50a8 to 006e50b7 has its CatchHandler @ 006e51a4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isFastMotionModeEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 200);
                    /* try { // try from 006e50f4 to 006e5103 has its CatchHandler @ 006e51a0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isv49Enabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x140);
                    /* try { // try from 006e5148 to 006e5157 has its CatchHandler @ 006e5190 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isHandsV1Retired");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  return;
}


// ==== 006e51cc  FUN_006e51cc  size=516

void FUN_006e51cc(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1);
                    /* try { // try from 006e51fc to 006e520b has its CatchHandler @ 006e53e4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isReinitEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x28);
                    /* try { // try from 006e5248 to 006e5257 has its CatchHandler @ 006e53e0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isHandExistenceEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x50);
                    /* try { // try from 006e529c to 006e52ab has its CatchHandler @ 006e53dc */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isLocalConfidenceEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0x78);
                    /* try { // try from 006e52e8 to 006e52f7 has its CatchHandler @ 006e53d8 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isEmmEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 0xa0);
                    /* try { // try from 006e533c to 006e534b has its CatchHandler @ 006e53d4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isMinReqLandmarksEnabled");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  local_30[0] = 0;
  local_28 = 0;
  FUN_00e6ef64(local_30,param_1 + 200);
                    /* try { // try from 006e5388 to 006e5397 has its CatchHandler @ 006e53d0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"isBundleEnforced");
  uVar1 = *puVar2;
  *puVar2 = local_30[0];
  uVar3 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_28;
  local_30[0] = uVar1;
  local_28 = uVar3;
  FUN_006df418(&local_28);
  return;
}


// ==== 006e56f4  FUN_006e56f4  size=1660

void FUN_006e56f4(float *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  double dVar3;
  undefined8 local_38;
  undefined1 local_30;
  double local_28;
  
  local_28 = (double)param_1[3];
  local_30 = 7;
  local_38 = param_2;
                    /* try { // try from 006e5728 to 006e5737 has its CatchHandler @ 006e5dc0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(param_2,"handExistenceThreshold");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_30 = 7;
  local_28 = (double)*param_1;
                    /* try { // try from 006e5774 to 006e577f has its CatchHandler @ 006e5dbc */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"palmSigmaThreshold");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)param_1[1];
  local_30 = 7;
                    /* try { // try from 006e57c8 to 006e57d3 has its CatchHandler @ 006e5db8 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"fingertipSigmaThreshold");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_30 = 7;
  local_28 = (double)param_1[2];
                    /* try { // try from 006e5810 to 006e581b has its CatchHandler @ 006e5db4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"localSigmaThreshold");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)param_1[4];
  local_30 = 7;
                    /* try { // try from 006e5864 to 006e586f has its CatchHandler @ 006e5db0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"bboxScale");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = *(double *)(param_1 + 6);
  local_30 = 6;
                    /* try { // try from 006e58ac to 006e58b7 has its CatchHandler @ 006e5dac */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"nCalibrationSamples");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)(param_1 + 8);
  local_30 = 4;
                    /* try { // try from 006e58fc to 006e5907 has its CatchHandler @ 006e5da8 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"enableMemory");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x21);
  local_30 = 4;
                    /* try { // try from 006e5940 to 006e594b has its CatchHandler @ 006e5da4 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useOptimizedResampling");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x23);
  local_30 = 4;
                    /* try { // try from 006e5990 to 006e599b has its CatchHandler @ 006e5da0 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"usePerceptionResampling");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x22);
  local_30 = 4;
                    /* try { // try from 006e59d4 to 006e59df has its CatchHandler @ 006e5d9c */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useQuantizedResampling");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)(param_1 + 9);
  local_30 = 4;
                    /* try { // try from 006e5a24 to 006e5a2f has its CatchHandler @ 006e5d98 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useGTProfile");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x25);
  local_30 = 4;
                    /* try { // try from 006e5a68 to 006e5a73 has its CatchHandler @ 006e5d94 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useMockDetector");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x26);
  local_30 = 4;
                    /* try { // try from 006e5ab8 to 006e5ac3 has its CatchHandler @ 006e5d90 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"usePassThroughDetector");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)((long)param_1 + 0x27);
  local_30 = 4;
                    /* try { // try from 006e5afc to 006e5b07 has its CatchHandler @ 006e5d8c */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useHandExistenceForReinitialization");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)(param_1 + 10);
  local_30 = 4;
                    /* try { // try from 006e5b4c to 006e5b57 has its CatchHandler @ 006e5d88 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"useLocalConfidence");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  FUN_006dbf0c(&local_38,"standaloneGTBBoxPath",param_1 + 0xc,
               "Mock detector reads from a standalone bounding box annotation");
  local_28 = (double)(ulong)*(byte *)(param_1 + 0x12);
  local_30 = 4;
                    /* try { // try from 006e5bac to 006e5bb7 has its CatchHandler @ 006e5d84 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"extrapolateWithEMM");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = *(double *)(param_1 + 0x14);
  local_30 = 6;
                    /* try { // try from 006e5bfc to 006e5c07 has its CatchHandler @ 006e5d80 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"maxEmmCachedPoseAgeMs");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)(param_1 + 0x16);
  local_30 = 4;
                    /* try { // try from 006e5c44 to 006e5c4f has its CatchHandler @ 006e5d7c */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"rejectOverlappingHands");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = *(double *)(param_1 + 0x18);
  local_30 = 6;
                    /* try { // try from 006e5c94 to 006e5c9f has its CatchHandler @ 006e5d78 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"reinitDetWindowSize");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = (double)(ulong)*(byte *)(param_1 + 0x1a);
  local_30 = 4;
                    /* try { // try from 006e5cdc to 006e5ce7 has its CatchHandler @ 006e5d74 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"reinitDetByViewDist");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  local_28 = *(double *)(param_1 + 0x1c);
  local_30 = 6;
                    /* try { // try from 006e5d2c to 006e5d37 has its CatchHandler @ 006e5d70 */
  puVar2 = (undefined1 *)FUN_006dbfc4(local_38,"minReqLandmarks");
  uVar1 = *puVar2;
  *puVar2 = local_30;
  dVar3 = *(double *)(puVar2 + 8);
  *(double *)(puVar2 + 8) = local_28;
  local_30 = uVar1;
  local_28 = dVar3;
  FUN_006df418(&local_28);
  return;
}


// ==== 006e8688  FUN_006e8688  size=12

void FUN_006e8688(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x006e8690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x18) + 0x10))();
  return;
}


// ==== 006e8d24  FUN_006e8d24  size=464

void FUN_006e8d24(undefined8 *param_1,ulong param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  char cVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  char *pcVar11;
  ulong uVar12;
  
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x006e8d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
    return;
  }
  if ((long)param_2 < 0) {
    param_2 = -param_2;
    *(undefined1 *)(param_1 + 2) = 0x2d;
    if (param_2 < 10) {
      iVar8 = 1;
    }
    else {
      uVar5 = param_2;
      iVar3 = 4;
      do {
        iVar8 = iVar3;
        if (uVar5 < 100) {
          iVar8 = iVar8 + -2;
          goto LAB_006e8e44;
        }
        if (uVar5 < 1000) {
          iVar8 = iVar8 + -1;
          goto LAB_006e8e44;
        }
        if (uVar5 >> 4 < 0x271) goto LAB_006e8e44;
        bVar4 = 99999 < uVar5;
        uVar5 = uVar5 / 10000;
        iVar3 = iVar8 + 4;
      } while (bVar4);
      iVar8 = iVar8 + 1;
    }
LAB_006e8e44:
    uVar9 = iVar8 + 1;
LAB_006e8e48:
    puVar1 = PTR_DAT_01998040;
    uVar5 = (ulong)uVar9;
    puVar10 = (undefined2 *)((long)param_1 + uVar5 + 0x10);
    if (99 < param_2) {
      do {
        uVar12 = param_2 / 100;
        uVar7 = param_2 >> 4;
        puVar10 = puVar10 + -1;
        *puVar10 = *(undefined2 *)(puVar1 + (param_2 % 100) * 2);
        param_2 = uVar12;
      } while (0x270 < uVar7);
    }
    if (9 < param_2) {
      cVar6 = PTR_DAT_01998040[param_2 * 2];
      *(undefined *)((long)puVar10 + -1) = (PTR_DAT_01998040 + param_2 * 2)[1];
      pcVar11 = (char *)(puVar10 + -1);
      goto LAB_006e8ee0;
    }
  }
  else {
    if (9 < param_2) {
      uVar5 = param_2;
      uVar2 = 4;
      do {
        uVar9 = uVar2;
        if (uVar5 < 100) {
          uVar9 = uVar9 - 2;
          goto LAB_006e8e48;
        }
        if (uVar5 < 1000) {
          uVar9 = uVar9 - 1;
          goto LAB_006e8e48;
        }
        if (uVar5 >> 4 < 0x271) goto LAB_006e8e48;
        bVar4 = 99999 < uVar5;
        uVar5 = uVar5 / 10000;
        uVar2 = uVar9 + 4;
      } while (bVar4);
      uVar9 = uVar9 + 1;
      goto LAB_006e8e48;
    }
    puVar10 = (undefined2 *)((long)param_1 + 0x11);
    uVar5 = 1;
  }
  cVar6 = (char)param_2 + '0';
  pcVar11 = (char *)((long)puVar10 + -1);
LAB_006e8ee0:
  *pcVar11 = cVar6;
                    /* WARNING: Could not recover jumptable at 0x006e8ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 8))((long *)*param_1,param_1 + 2,uVar5);
  return;
}


// ==== 006e8ef4  FUN_006e8ef4  size=116

void FUN_006e8ef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 006e8f68  FUN_006e8f68  size=484

void FUN_006e8f68(ulong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  iVar3 = (uint)(param_1 >> 0x34) - 0x433;
  uVar4 = param_1 & 0xfffffffffffff | 0x10000000000000;
  if (param_1 >> 0x34 == 0) {
    iVar3 = -0x432;
    uVar4 = param_1 & 0xfffffffffffff;
  }
  iVar3 = iVar3 + -1;
  uVar5 = uVar4 << 1 | 1;
  do {
    iVar3 = iVar3 + -1;
    uVar5 = uVar5 << 1;
  } while (-1 < (long)uVar5);
  do {
    uVar4 = uVar4 << 1;
  } while (-1 < (long)uVar4);
  iVar2 = (-0x3d - iVar3) * 0x13441;
  iVar1 = iVar2 + 0x3ffff;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar1 = iVar1 >> 0x12;
  if (0 < -0x3d - iVar3) {
    iVar1 = iVar1 + 1;
  }
  *param_4 = -*(int *)(PTR_DAT_01998048 +
                      (long)((int)((iVar1 + 0x133U + (iVar1 + 0x133U >> 0x1c & 7)) * 0x10000) >>
                            0x13) * 0x10 + 0xc);
  FUN_006e9368();
  return;
}


// ==== 006e914c  FUN_006e914c  size=540

undefined1 * FUN_006e914c(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  undefined1 *puVar4;
  byte bVar5;
  long lVar6;
  undefined1 uVar7;
  int iVar8;
  
  lVar6 = (long)param_2;
  uVar1 = lVar6 + param_3;
  iVar8 = (int)uVar1;
  if ((-1 < param_3) && (iVar8 <= param_5)) {
    memset((void *)((long)param_1 + lVar6),0x30,uVar1 - lVar6);
    *(undefined1 *)((long)param_1 + uVar1) = 0x2e;
    *(undefined1 *)((long)param_1 + (long)iVar8 + 1) = 0x30;
    return (undefined1 *)((long)param_1 + uVar1) + 2;
  }
  if ((0 < iVar8) && (iVar8 <= param_5)) {
    puVar4 = (undefined1 *)((long)param_1 + (uVar1 & 0xffffffff));
    memmove(puVar4 + 1,puVar4,(long)param_2 - (uVar1 & 0xffffffff));
    *puVar4 = 0x2e;
    return (undefined1 *)((long)param_1 + (long)param_2 + 1);
  }
  if ((param_4 < iVar8) && (iVar8 < 1)) {
    lVar6 = (long)-iVar8 + 2;
    memmove((void *)((long)param_1 + lVar6),param_1,(long)param_2);
    *param_1 = 0x2e30;
    memset(param_1 + 1,0x30,(long)-iVar8);
    return (undefined1 *)((long)param_1 + lVar6 + param_2);
  }
  puVar4 = (undefined1 *)((long)param_1 + 1);
  if (param_2 != 1) {
    memmove(param_1 + 1,puVar4,(long)param_2 - 1);
    puVar4 = (undefined1 *)((long)param_1 + (long)param_2 + 1);
    *(undefined1 *)((long)param_1 + 1) = 0x2e;
  }
  *puVar4 = 0x65;
  uVar2 = 1 - iVar8;
  if (0 < iVar8) {
    uVar2 = iVar8 - 1;
  }
  uVar7 = 0x2d;
  if (0 < iVar8) {
    uVar7 = 0x2b;
  }
  puVar4[1] = uVar7;
  if (uVar2 < 10) {
    bVar5 = (char)uVar2 + 0x30;
    puVar4[2] = 0x30;
  }
  else {
    if (99 < uVar2) {
      puVar4[2] = (char)(uVar2 / 100) + '0';
      bVar5 = (byte)((uVar2 % 100) / 10);
      puVar4[4] = (char)(uVar2 % 100) + bVar5 * -10 | 0x30;
      lVar6 = 2;
      puVar4[3] = bVar5 | 0x30;
      goto LAB_006e9350;
    }
    cVar3 = (char)((uVar2 & 0xff) / 10);
    puVar4[2] = cVar3 + '0';
    bVar5 = (char)uVar2 + cVar3 * -10 | 0x30;
  }
  puVar4[3] = bVar5;
  lVar6 = 1;
LAB_006e9350:
  return puVar4 + lVar6 + 3;
}


// ==== 006e9368  FUN_006e9368  size=744

void FUN_006e9368(long param_1,int *param_2,int *param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,ulong param_9,int param_10)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  
  uVar8 = (ulong)(uint)-param_10;
  uVar5 = 1L << (uVar8 & 0x3f);
  uVar11 = param_9 >> (uVar8 & 0x3f);
  uVar9 = param_9 - param_4;
  uVar6 = param_9 - param_6;
  uVar10 = (uint)uVar11;
  uVar7 = uVar5 - 1 & param_9;
  if (uVar10 < 1000000000) {
    if (uVar10 < 100000000) {
      if (uVar10 < 10000000) {
        if (uVar10 < 1000000) {
          if (uVar10 >> 5 < 0xc35) {
            if (uVar10 >> 4 < 0x271) {
              if (uVar10 < 1000) {
                if (uVar10 < 100) {
                  uVar12 = 10;
                  if (uVar10 < 10) {
                    uVar12 = 1;
                  }
                  uVar13 = (ulong)uVar12;
                  iVar4 = 1;
                  if (9 < uVar10) {
                    iVar4 = 2;
                  }
                }
                else {
                  iVar4 = 3;
                  uVar13 = 100;
                }
              }
              else {
                iVar4 = 4;
                uVar13 = 1000;
              }
            }
            else {
              iVar4 = 5;
              uVar13 = 10000;
            }
          }
          else {
            uVar13 = 100000;
            iVar4 = 6;
          }
        }
        else {
          uVar13 = 1000000;
          iVar4 = 7;
        }
      }
      else {
        uVar13 = 10000000;
        iVar4 = 8;
      }
    }
    else {
      uVar13 = 100000000;
      iVar4 = 9;
    }
  }
  else {
    uVar13 = 1000000000;
    iVar4 = 10;
  }
  do {
    if (iVar4 < 1) {
      iVar4 = 0;
      do {
        uVar13 = uVar9;
        uVar11 = uVar6;
        iVar3 = *param_2;
        *param_2 = iVar3 + 1;
        *(char *)(param_1 + iVar3) = (char)(uVar7 * 10 >> (uVar8 & 0x3f)) + '0';
        uVar9 = uVar13 * 10;
        uVar7 = uVar7 * 10 & uVar5 - 1;
        uVar6 = uVar11 * 10;
        iVar4 = iVar4 + -1;
      } while (uVar9 < uVar7);
      *param_3 = *param_3 + iVar4;
      if ((uVar7 < uVar6) && (uVar5 <= uVar9 - uVar7)) {
        iVar4 = *param_2;
        lVar15 = -uVar7;
        while ((uVar7 = uVar5 + uVar7, uVar7 < uVar6 ||
               (uVar11 * -10 + uVar7 < uVar11 * 10 + lVar15))) {
          *(char *)(param_1 + (long)iVar4 + -1) = *(char *)(param_1 + (long)iVar4 + -1) + -1;
          if (uVar6 <= uVar7) {
            return;
          }
          uVar9 = (uVar13 * 10 - uVar5) + lVar15;
          lVar15 = lVar15 - uVar5;
          if (uVar9 < uVar5) {
            return;
          }
        }
      }
      return;
    }
    uVar10 = 0;
    uVar12 = (uint)uVar13;
    if (uVar12 != 0) {
      uVar10 = (uint)uVar11 / uVar12;
    }
    iVar3 = *param_2;
    uVar11 = (ulong)((uint)uVar11 - uVar10 * uVar12);
    lVar15 = uVar11 << (uVar8 & 0x3f);
    uVar1 = lVar15 + uVar7;
    iVar4 = iVar4 + -1;
    *param_2 = iVar3 + 1;
    *(char *)(param_1 + iVar3) = (char)uVar10 + '0';
    if (uVar9 < uVar1) {
      uVar13 = uVar13 / 10;
    }
    else {
      *param_3 = *param_3 + iVar4;
      if (uVar6 <= uVar1) {
        return;
      }
      uVar14 = uVar13 << (uVar8 & 0x3f);
      if (uVar9 - uVar1 < uVar14) {
        return;
      }
      iVar3 = *param_2;
      uVar16 = uVar7 + lVar15 + uVar14;
      lVar15 = -uVar16;
      uVar17 = param_9;
      do {
        if (((uVar6 <= uVar16) && ((-uVar1 - param_6) + uVar17 <= (param_6 - param_9) + uVar16)) ||
           (*(char *)(param_1 + (long)iVar3 + -1) = *(char *)(param_1 + (long)iVar3 + -1) + -1,
           uVar6 <= uVar16)) break;
        uVar2 = (lVar15 - param_4) + uVar17;
        uVar17 = uVar17 - uVar14;
        uVar16 = uVar16 + uVar14;
      } while (uVar14 <= uVar2);
    }
    if (uVar1 <= uVar9) {
      return;
    }
  } while( true );
}


// ==== 006e9dd8  FUN_006e9dd8  size=72

long FUN_006e9dd8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrI23HandTra_01998060) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrI23HandTra_01998060),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 006e9e20  FUN_006e9e20  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e9e20(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  undefined8 uStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 006e9e68 to 006e9eb7 has its CatchHandler @ 006e9eb8 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  uStack_78 = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80 = param_5;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,4,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 006e9e68 with catch @ 006e9eb8 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 006e9ed8  FUN_006e9ed8  size=40

void FUN_006e9ed8(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    FUN_006e9f48(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 006e9f00  FUN_006e9f00  size=72

long FUN_006e9f00(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN6nimble1_01998068) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN6nimble1_01998068),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 006e9f48  FUN_006e9f48  size=224

void FUN_006e9f48(long param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long *plVar2;
  void *pvVar3;
  undefined1 auStack_38 [8];
  
  __ptr = (undefined8 *)*(void **)(param_1 + 0x228);
  while (__ptr != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr;
    if (*(uint *)(__ptr + 0x85) != 0xffffffff) {
                    /* try { // try from 006e9f9c to 006e9fa3 has its CatchHandler @ 006ea028 */
      (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr + 0x85)])(auStack_38,__ptr + 5);
    }
    *(undefined4 *)(__ptr + 0x85) = 0xffffffff;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x218) = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x200);
  if (pvVar3 != (void *)0x0) {
    *(void **)(param_1 + 0x208) = pvVar3;
    free(pvVar3);
  }
  FUN_006ea02c(param_1 + 0x10);
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 006ea02c  FUN_006ea02c  size=148

void FUN_006ea02c(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = PTR_DAT_01998070;
  param_1[0x1f] = (long)(PTR_DAT_01998070 + 0x10);
  if (param_1[0x39] != 0) {
    free(*(void **)(param_1[0x39] + -8));
  }
  FUN_0068cfac(param_1 + 0x36,param_1[0x37]);
  pvVar2 = (void *)param_1[0x32];
  if (pvVar2 != (void *)0x0) {
    param_1[0x33] = (long)pvVar2;
    free(pvVar2);
  }
  FUN_006ea110(param_1 + 0x20);
  *param_1 = (long)(puVar1 + 0x10);
  if (param_1[0x1a] != 0) {
    free(*(void **)(param_1[0x1a] + -8));
  }
  FUN_0068cfac(param_1 + 0x17,param_1[0x18]);
  pvVar2 = (void *)param_1[0x13];
  if (pvVar2 != (void *)0x0) {
    param_1[0x14] = (long)pvVar2;
    free(pvVar2);
  }
  FUN_006ea110(param_1 + 1);
  return;
}


// ==== 006ea0c0  FUN_006ea0c0  size=80

void FUN_006ea0c0(long *param_1)

{
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_01998070 + 0x10);
  if (param_1[0x1a] != 0) {
    free(*(void **)(param_1[0x1a] + -8));
  }
  FUN_0068cfac(param_1 + 0x17,param_1[0x18]);
  __ptr = (void *)param_1[0x13];
  if (__ptr != (void *)0x0) {
    param_1[0x14] = (long)__ptr;
    free(__ptr);
  }
  FUN_006ea110(param_1 + 1);
  return;
}


// ==== 006ea110  FUN_006ea110  size=96

void FUN_006ea110(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998078 + 0x10);
  if (param_1[8] != 0) {
    free(*(void **)(param_1[8] + -8));
  }
  if ((void *)param_1[5] != (void *)0x0) {
    free((void *)param_1[5]);
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
    return;
  }
  return;
}


// ==== 006ea170  FUN_006ea170  size=96

void FUN_006ea170(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998078 + 0x10);
  if (param_1[8] != 0) {
    free(*(void **)(param_1[8] + -8));
  }
  if ((void *)param_1[5] != (void *)0x0) {
    free((void *)param_1[5]);
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
  }
  free(param_1);
  return;
}


// ==== 006ea82c  FUN_006ea82c  size=1284

/* WARNING: Removing unreachable block (ram,0x006ea8c0) */
/* WARNING: Removing unreachable block (ram,0x006ea9a0) */

void FUN_006ea82c(undefined1 param_1 [16],float *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  undefined1 auVar22 [16];
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  float local_7a0;
  undefined8 local_790;
  undefined1 auStack_780 [8];
  long local_778;
  undefined8 local_760;
  undefined8 uStack_758;
  float local_750;
  float fStack_74c;
  float local_748;
  undefined8 local_6e0;
  undefined8 uStack_6d8;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  float local_1d8;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  cVar2 = *(char *)(param_2 + 0xe);
  if (cVar2 == '\0') goto LAB_006eacf4;
  if (2 < (*(uint *)(PTR_PTR_01998098 + 0x10) & 0xf)) {
    FUN_006e05c4(param_1._0_4_,PTR_PTR_01998098,3,
                 "Recording current Hand Pose State at capture time {}",0x34);
  }
  if (*(char *)(param_2 + 8) == '\0') {
    if (*(char *)(param_4 + 4) != '\0') {
      fVar15 = (float)*param_4;
      fVar10 = fVar15 * fVar15;
      fVar12 = (float)((ulong)*param_4 >> 0x20);
      fVar12 = fVar12 * fVar12;
      fVar13 = (float)param_4[1];
      fVar13 = fVar13 * fVar13;
      fVar11 = (float)((ulong)param_4[1] >> 0x20);
      fVar11 = fVar11 * fVar11;
      auVar18._4_4_ = fVar12;
      auVar18._0_4_ = fVar10;
      auVar18._8_4_ = fVar13;
      auVar18._12_4_ = fVar11;
      auVar19._4_4_ = fVar12;
      auVar19._0_4_ = fVar10;
      auVar19._8_4_ = fVar13;
      auVar19._12_4_ = fVar11;
      auVar18 = NEON_ext(auVar18,auVar19,8,1);
      fVar10 = fVar10 + fVar12 + auVar18._0_4_ + auVar18._4_4_;
      fVar12 = 0.0;
      fVar13 = 0.0;
      fVar11 = 0.0;
      fVar14 = 0.0;
      if (0.0 < fVar10) {
        fVar12 = -fVar15 / fVar10;
        fVar13 = -(float)*(undefined8 *)((long)param_4 + 4) / fVar10;
        fVar11 = -(float)((ulong)*(undefined8 *)((long)param_4 + 4) >> 0x20) / fVar10;
        fVar14 = *(float *)((long)param_4 + 0xc) / fVar10;
      }
      fVar15 = *(float *)((long)param_4 + 0x14);
      fVar10 = *(float *)(param_4 + 3);
      fVar16 = *(float *)(param_4 + 2);
      *(ulong *)(param_2 + 2) = CONCAT44(fVar14,fVar11);
      *(ulong *)param_2 = CONCAT44(fVar13,fVar12);
      fVar23 = fVar10 * fVar13 - fVar15 * fVar11;
      fVar25 = fVar16 * fVar11 - fVar10 * fVar12;
      fVar26 = fVar15 * fVar12 - fVar16 * fVar13;
      fVar23 = fVar23 + fVar23;
      fVar25 = fVar25 + fVar25;
      fVar26 = fVar26 + fVar26;
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[4] = -(fVar16 + fVar23 * fVar14 + (fVar26 * fVar13 - fVar25 * fVar11));
      param_2[5] = -(fVar15 + fVar25 * fVar14 + (fVar23 * fVar11 - fVar26 * fVar12));
      param_2[6] = -((fVar25 * fVar12 - fVar23 * fVar13) + fVar10 + fVar26 * fVar14);
      uVar24 = (undefined4)param_4[1];
      fVar13 = (float)((ulong)param_4[1] >> 0x20);
      fVar10 = (float)*param_4;
      fVar12 = (float)((ulong)*param_4 >> 0x20);
      local_790 = param_4[2];
      local_7a0 = *(float *)(param_4 + 3);
      goto LAB_006ea9b8;
    }
    uVar24 = (undefined4)param_4[1];
    fVar13 = (float)((ulong)param_4[1] >> 0x20);
    fVar10 = (float)*param_4;
    fVar12 = (float)((ulong)*param_4 >> 0x20);
    local_790 = param_4[2];
    local_7a0 = *(float *)(param_4 + 3);
LAB_006eaac8:
    uStack_7a8 = CONCAT44(fVar13,uVar24);
    local_7b0 = CONCAT44(fVar12,fVar10);
  }
  else {
    uVar24 = (undefined4)param_4[1];
    fVar13 = (float)((ulong)param_4[1] >> 0x20);
    fVar10 = (float)*param_4;
    fVar12 = (float)((ulong)*param_4 >> 0x20);
    local_790 = param_4[2];
    local_7a0 = *(float *)(param_4 + 3);
LAB_006ea9b8:
    if (*(char *)(param_4 + 4) == '\0') goto LAB_006eaac8;
    fVar11 = (float)*(undefined8 *)(param_2 + 1);
    fVar14 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
    fVar15 = *param_2;
    fVar25 = param_2[3];
    auVar22._4_4_ = fVar12;
    auVar22._0_4_ = fVar10;
    auVar22._8_4_ = uVar24;
    auVar22._12_4_ = fVar13;
    auVar4._4_4_ = fVar12;
    auVar4._0_4_ = fVar10;
    auVar4._8_4_ = uVar24;
    auVar4._12_4_ = fVar13;
    auVar22 = NEON_ext(auVar22,auVar4,0xc,1);
    auVar5._4_4_ = fVar12;
    auVar5._0_4_ = fVar10;
    auVar5._8_4_ = uVar24;
    auVar5._12_4_ = fVar13;
    auVar6._4_4_ = fVar12;
    auVar6._0_4_ = fVar10;
    auVar6._8_4_ = uVar24;
    auVar6._12_4_ = fVar13;
    auVar18 = NEON_ext(auVar5,auVar6,4,1);
    auVar7._4_4_ = fVar12;
    auVar7._0_4_ = fVar10;
    auVar7._8_4_ = uVar24;
    auVar7._12_4_ = fVar13;
    auVar8._4_4_ = fVar12;
    auVar8._0_4_ = fVar10;
    auVar8._8_4_ = uVar24;
    auVar8._12_4_ = fVar13;
    auVar19 = NEON_ext(auVar7,auVar8,8,1);
    fVar28 = (float)((ulong)local_790 >> 0x20);
    dVar21 = (double)CONCAT44(fVar15 * fVar12 + fVar13 * fVar14 + auVar18._4_4_ * fVar25,
                              auVar22._4_4_ * fVar14 +
                              auVar22._0_4_ * fVar11 + auVar18._0_4_ * fVar25) -
             (double)CONCAT44(fVar10 * fVar11,auVar19._0_4_ * fVar15);
    fVar27 = (float)local_790;
    fVar26 = fVar15 * fVar28 - fVar27 * fVar11;
    dVar17 = (double)CONCAT44(fVar27 * fVar14,local_7a0 * fVar11) -
             (double)CONCAT44(local_7a0 * fVar15,fVar28 * fVar14);
    fVar26 = fVar26 + fVar26;
    fVar16 = SUB84(dVar17,0);
    fVar23 = (float)((ulong)dVar17 >> 0x20);
    fVar16 = fVar16 + fVar16;
    fVar23 = fVar23 + fVar23;
    dVar17 = (double)CONCAT44(fVar14 * fVar16,fVar11 * fVar26) -
             (double)CONCAT44(fVar15 * fVar26,fVar14 * fVar23);
    local_790 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20) +
                         fVar28 + fVar23 * fVar25 + (float)((ulong)dVar17 >> 0x20),
                         (float)*(undefined8 *)(param_2 + 4) +
                         fVar27 + fVar16 * fVar25 + SUB84(dVar17,0));
    local_7a0 = (float)((ulong)dVar21 >> 0x20);
    local_7b0 = CONCAT44(SUB84(dVar21,0),
                         (auVar19._0_4_ * fVar11 + fVar25 * fVar10 + fVar15 * fVar13) -
                         fVar12 * fVar14);
  }
  FUN_006ead50(auStack_780,param_3);
  fVar11 = *param_2;
  fVar15 = param_2[1];
  fVar14 = param_2[2];
  fVar16 = param_2[3];
  fVar10 = uStack_6d8._4_4_ * fVar16 * local_6e0._4_4_;
  fVar25 = fVar15 * local_748 - fVar14 * fStack_74c;
  fVar26 = fVar14 * local_750 - fVar11 * local_748;
  fVar29 = fVar11 * fStack_74c - fVar15 * local_750;
  fVar27 = fVar15 * local_6c8 - fVar14 * local_6cc;
  fVar28 = fVar14 * local_6d0 - fVar11 * local_6c8;
  fVar23 = fVar11 * local_6cc - fVar15 * local_6d0;
  fVar25 = fVar25 + fVar25;
  fVar26 = fVar26 + fVar26;
  fVar29 = fVar29 + fVar29;
  fVar27 = fVar27 + fVar27;
  fVar28 = fVar28 + fVar28;
  fVar23 = fVar23 + fVar23;
  fVar12 = (float)uStack_6d8 * (fVar11 + uStack_6d8._4_4_ * fVar16 * (float)local_6e0);
  fVar13 = (float)uStack_6d8 * fVar11;
  uStack_1e8 = uStack_7a8;
  local_1f0 = local_7b0;
  auVar20._0_8_ =
       CONCAT44((fVar14 + (float)local_760 * (fVar15 + uStack_758._4_4_ * fVar16 * local_760._4_4_))
                - (float)uStack_758 * fVar11,
                (fVar15 + (float)uStack_758 *
                          (fVar11 + uStack_758._4_4_ * fVar16 * (float)local_760)) -
                local_760._4_4_ * fVar14);
  local_1e0 = local_790;
  local_1d8 = local_7a0;
  auVar20._8_4_ =
       (fVar11 + local_760._4_4_ * (fVar14 + uStack_758._4_4_ * fVar16 * (float)uStack_758)) -
       (float)local_760 * fVar15;
  local_778 = (long)(param_1._0_8_ * 1000000000.0);
  local_750 = param_2[4] + fVar16 + fVar25 * local_750 + (fVar15 * fVar29 - fVar14 * fVar26);
  fStack_74c = param_2[5] + fVar16 + fVar26 * fStack_74c + (fVar14 * fVar25 - fVar11 * fVar29);
  local_748 = param_2[6] + (fVar11 * fVar26 - fVar15 * fVar25) + fVar16 + fVar29 * local_748;
  auVar20._12_4_ =
       ((fVar16 * uStack_758._4_4_ - fVar11 * (float)local_760) - local_760._4_4_ * fVar15) -
       (float)uStack_758 * fVar14;
  local_6d0 = param_2[4] + fVar16 + fVar27 * local_6d0 + (fVar15 * fVar23 - fVar14 * fVar28);
  local_6cc = param_2[5] + fVar16 + fVar28 * local_6cc + (fVar14 * fVar27 - fVar11 * fVar23);
  local_6c8 = param_2[6] + (fVar11 * fVar28 - fVar15 * fVar27) + fVar16 + fVar23 * local_6c8;
  uStack_6d8 = CONCAT44(((fVar16 * uStack_6d8._4_4_ - fVar11 * (float)local_6e0) -
                        local_6e0._4_4_ * fVar15) - (float)uStack_6d8 * fVar14,
                        (fVar11 + local_6e0._4_4_ *
                                  (fVar14 + uStack_6d8._4_4_ * fVar16 * (float)uStack_6d8)) -
                        (float)local_6e0 * fVar15);
  local_200 = 1;
  uStack_758 = auVar20._8_8_;
  local_6e0 = CONCAT44((fVar14 + (float)local_6e0 * (fVar15 + fVar10)) - fVar13,
                       (fVar15 + fVar12) - local_6e0._4_4_ * fVar14);
  lVar9 = *(long *)(param_2 + 0xc);
  local_760 = auVar20._0_8_;
  if (lVar9 != 0) {
    lVar1 = *(long *)(lVar9 + 0x60);
    if (lVar1 == *(long *)(lVar9 + 0x68)) {
                    /* try { // try from 006eace4 to 006eaceb has its CatchHandler @ 006ead30 */
      FUN_006ed014(lVar9 + 0x58,auStack_780);
    }
    else {
                    /* try { // try from 006eacc8 to 006eacd3 has its CatchHandler @ 006ead38 */
      FUN_006ead50(lVar1,auStack_780);
      *(long *)(lVar9 + 0x60) = lVar1 + 0x710;
    }
  }
  FUN_006db140(auStack_780);
LAB_006eacf4:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar2 != '\0');
  }
  return;
}


// ==== 006ead50  FUN_006ead50  size=1116

void FUN_006ead50(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar6 = param_2[1];
  uVar4 = *param_2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  param_1[1] = uVar6;
  *param_1 = uVar4;
  uVar4 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar4;
  uVar4 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar4;
  uVar10 = param_2[0xf];
  uVar9 = param_2[0xe];
  uVar6 = param_2[0x11];
  uVar4 = param_2[0x10];
  uVar8 = param_2[0xd];
  uVar7 = param_2[0xc];
  param_1[0x12] = param_2[0x12];
  param_1[0xf] = uVar10;
  param_1[0xe] = uVar9;
  param_1[0x11] = uVar6;
  param_1[0x10] = uVar4;
  param_1[0xd] = uVar8;
  param_1[0xc] = uVar7;
  uVar7 = param_2[8];
  uVar6 = param_2[0xb];
  uVar4 = param_2[10];
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  param_1[0xb] = uVar6;
  param_1[10] = uVar4;
  uVar4 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar4;
  uVar4 = param_2[0x16];
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  param_1[0x16] = uVar4;
  uVar7 = param_2[0x18];
  uVar6 = param_2[0x1b];
  uVar4 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar7;
  param_1[0x1b] = uVar6;
  param_1[0x1a] = uVar4;
  uVar8 = param_2[0x1f];
  uVar7 = param_2[0x1e];
  uVar6 = param_2[0x21];
  uVar4 = param_2[0x20];
  uVar10 = param_2[0x1d];
  uVar9 = param_2[0x1c];
  param_1[0x22] = param_2[0x22];
  param_1[0x1f] = uVar8;
  param_1[0x1e] = uVar7;
  param_1[0x21] = uVar6;
  param_1[0x20] = uVar4;
  param_1[0x1d] = uVar10;
  param_1[0x1c] = uVar9;
  param_1[0x24] = param_2[0x24];
  FUN_006eb69c(param_1 + 0x25,param_2 + 0x25);
                    /* try { // try from 006eae14 to 006eae1b has its CatchHandler @ 006eb67c */
  FUN_006ec670(param_1 + 0x3b,param_2 + 0x3b);
                    /* try { // try from 006eae24 to 006eae2b has its CatchHandler @ 006eb630 */
  FUN_006ec670(param_1 + 0x3e,param_2 + 0x3e);
  *(undefined2 *)(param_1 + 0x41) = *(undefined2 *)(param_2 + 0x41);
                    /* try { // try from 006eae3c to 006eae43 has its CatchHandler @ 006eb628 */
  FUN_006ec870(param_1 + 0x42,param_2 + 0x42);
                    /* try { // try from 006eae4c to 006eae4f has its CatchHandler @ 006eb5c8 */
  FUN_006ec870(param_1 + 0x48,param_2 + 0x48);
  param_1[0x4e] = param_2[0x4e];
  lVar2 = param_2[0x4f];
  param_1[0x4f] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  uVar4 = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x52] = uVar4;
  uVar4 = param_2[0x54];
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_2 + 0x55);
  param_1[0x54] = uVar4;
  uVar10 = param_2[0x5d];
  uVar9 = param_2[0x5c];
  uVar6 = param_2[0x5f];
  uVar4 = param_2[0x5e];
  uVar8 = param_2[0x5b];
  uVar7 = param_2[0x5a];
  param_1[0x60] = param_2[0x60];
  param_1[0x5d] = uVar10;
  param_1[0x5c] = uVar9;
  param_1[0x5f] = uVar6;
  param_1[0x5e] = uVar4;
  param_1[0x5b] = uVar8;
  param_1[0x5a] = uVar7;
  uVar7 = param_2[0x56];
  uVar6 = param_2[0x59];
  uVar4 = param_2[0x58];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar7;
  param_1[0x59] = uVar6;
  param_1[0x58] = uVar4;
                    /* try { // try from 006eaeb8 to 006eaebf has its CatchHandler @ 006eb5c0 */
  FUN_006ecbf8(param_1 + 0x62,param_2 + 0x62);
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  uVar4 = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x68] = uVar4;
  uVar4 = param_2[0x6a];
  *(undefined4 *)(param_1 + 0x6b) = *(undefined4 *)(param_2 + 0x6b);
  param_1[0x6a] = uVar4;
  uVar10 = param_2[0x73];
  uVar9 = param_2[0x72];
  uVar6 = param_2[0x75];
  uVar4 = param_2[0x74];
  uVar8 = param_2[0x71];
  uVar7 = param_2[0x70];
  param_1[0x76] = param_2[0x76];
  param_1[0x73] = uVar10;
  param_1[0x72] = uVar9;
  param_1[0x75] = uVar6;
  param_1[0x74] = uVar4;
  param_1[0x71] = uVar8;
  param_1[0x70] = uVar7;
  uVar7 = param_2[0x6c];
  uVar6 = param_2[0x6f];
  uVar4 = param_2[0x6e];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar7;
  param_1[0x6f] = uVar6;
  param_1[0x6e] = uVar4;
                    /* try { // try from 006eaf08 to 006eaf0b has its CatchHandler @ 006eb56c */
  FUN_006ecbf8(param_1 + 0x78,param_2 + 0x78);
  param_1[0x7c] = param_2[0x7c];
  lVar2 = param_2[0x7d];
  param_1[0x7d] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  uVar4 = param_2[0x82];
  uVar9 = param_2[0x7f];
  uVar8 = param_2[0x7e];
  uVar7 = param_2[0x81];
  uVar6 = param_2[0x80];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar4;
  param_1[0x7f] = uVar9;
  param_1[0x7e] = uVar8;
  param_1[0x81] = uVar7;
  param_1[0x80] = uVar6;
  uVar7 = param_2[0x85];
  uVar6 = param_2[0x84];
  uVar9 = param_2[0x87];
  uVar8 = param_2[0x86];
  uVar11 = param_2[0x89];
  uVar10 = param_2[0x88];
  uVar4 = param_2[0x8a];
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = uVar4;
  param_1[0x89] = uVar11;
  param_1[0x88] = uVar10;
  param_1[0x87] = uVar9;
  param_1[0x86] = uVar8;
  param_1[0x85] = uVar7;
  param_1[0x84] = uVar6;
  if (param_2[0x8c] - param_2[0x8b] != 0) {
    lVar2 = (long)(param_2[0x8c] - param_2[0x8b]) >> 3;
    if (0x492492492492492 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 006eb1a4 to 006eb1ab has its CatchHandler @ 006eb684 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x8b);
    }
                    /* try { // try from 006eafac to 006eafaf has its CatchHandler @ 006eb684 */
    puVar1 = (undefined8 *)FUN_0068b3fc();
    param_1[0x8c] = puVar1;
    param_1[0x8b] = puVar1;
    param_1[0x8d] = puVar1 + lVar2;
    puVar5 = (undefined8 *)param_2[0x8c];
    for (puVar3 = (undefined8 *)param_2[0x8b]; puVar3 != puVar5; puVar3 = puVar3 + 7) {
      uVar6 = puVar3[1];
      uVar4 = *puVar3;
      puVar1[2] = puVar3[2];
      puVar1[1] = uVar6;
      *puVar1 = uVar4;
      uVar6 = puVar3[4];
      uVar4 = puVar3[3];
      puVar1[5] = puVar3[5];
      puVar1[4] = uVar6;
      puVar1[3] = uVar4;
      puVar1[6] = puVar3[6];
      puVar1 = puVar1 + 7;
    }
    param_1[0x8c] = puVar1;
  }
  uVar4 = param_2[0x90];
  uVar7 = param_2[0x8f];
  uVar6 = param_2[0x8e];
  param_1[0x91] = param_2[0x91];
  param_1[0x90] = uVar4;
  param_1[0x8f] = uVar7;
  param_1[0x8e] = uVar6;
  uVar4 = param_2[0x98];
  uVar7 = param_2[0x97];
  uVar6 = param_2[0x96];
  uVar9 = param_2[0x95];
  uVar8 = param_2[0x94];
  uVar11 = param_2[0x93];
  uVar10 = param_2[0x92];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar4;
  param_1[0x97] = uVar7;
  param_1[0x96] = uVar6;
  param_1[0x95] = uVar9;
  param_1[0x94] = uVar8;
  param_1[0x93] = uVar11;
  param_1[0x92] = uVar10;
  uVar4 = param_2[0xa0];
  uVar7 = param_2[0x9f];
  uVar6 = param_2[0x9e];
  uVar9 = param_2[0x9d];
  uVar8 = param_2[0x9c];
  uVar11 = param_2[0x9b];
  uVar10 = param_2[0x9a];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa0] = uVar4;
  param_1[0x9f] = uVar7;
  param_1[0x9e] = uVar6;
  param_1[0x9d] = uVar9;
  param_1[0x9c] = uVar8;
  param_1[0x9b] = uVar11;
  param_1[0x9a] = uVar10;
  uVar4 = param_2[0xa8];
  uVar7 = param_2[0xa7];
  uVar6 = param_2[0xa6];
  uVar9 = param_2[0xa5];
  uVar8 = param_2[0xa4];
  uVar11 = param_2[0xa3];
  uVar10 = param_2[0xa2];
  param_1[0xa9] = param_2[0xa9];
  param_1[0xa8] = uVar4;
  param_1[0xa7] = uVar7;
  param_1[0xa6] = uVar6;
  param_1[0xa5] = uVar9;
  param_1[0xa4] = uVar8;
  param_1[0xa3] = uVar11;
  param_1[0xa2] = uVar10;
                    /* try { // try from 006eb088 to 006eb093 has its CatchHandler @ 006eb564 */
  FUN_006e1a08(param_1 + 0xaa,param_2 + 0xaa);
                    /* try { // try from 006eb09c to 006eb09f has its CatchHandler @ 006eb54c */
  FUN_006e1a08(param_1 + 0xad,param_2 + 0xad);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_2 + 0xb0);
  uVar4 = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb2] = uVar4;
  uVar4 = param_2[0xb4];
  *(undefined4 *)(param_1 + 0xb5) = *(undefined4 *)(param_2 + 0xb5);
  param_1[0xb4] = uVar4;
  uVar4 = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb6] = uVar4;
  uVar4 = param_2[0xb8];
  *(undefined4 *)(param_1 + 0xb9) = *(undefined4 *)(param_2 + 0xb9);
  param_1[0xb8] = uVar4;
  uVar4 = param_2[0xba];
  param_1[0xbb] = param_2[0xbb];
  param_1[0xba] = uVar4;
                    /* try { // try from 006eb0e8 to 006eb0ef has its CatchHandler @ 006eb544 */
  FUN_006ecdac(param_1 + 0xbc,param_2 + 0xbc);
                    /* try { // try from 006eb0f8 to 006eb0ff has its CatchHandler @ 006eb4f8 */
  FUN_006ecdac(param_1 + 0xbf,param_2 + 0xbf);
                    /* try { // try from 006eb108 to 006eb10f has its CatchHandler @ 006eb2f0 */
  FUN_006eb8c4(param_1 + 0xc2,param_2 + 0xc2);
                    /* try { // try from 006eb118 to 006eb11f has its CatchHandler @ 006eb2a4 */
  FUN_006e1f84(param_1 + 200,param_2 + 200);
                    /* try { // try from 006eb128 to 006eb12b has its CatchHandler @ 006eb28c */
  FUN_006e1f84(param_1 + 0xcb,param_2 + 0xcb);
  *(undefined4 *)(param_1 + 0xce) = *(undefined4 *)(param_2 + 0xce);
                    /* try { // try from 006eb13c to 006eb143 has its CatchHandler @ 006eb264 */
  FUN_006eced0(param_1 + 0xcf,param_2 + 0xcf);
                    /* try { // try from 006eb14c to 006eb14f has its CatchHandler @ 006eb248 */
  FUN_006eced0(param_1 + 0xd2,param_2 + 0xd2);
                    /* try { // try from 006eb158 to 006eb15f has its CatchHandler @ 006eb224 */
  FUN_006ecf70(param_1 + 0xd5,param_2 + 0xd5);
                    /* try { // try from 006eb168 to 006eb16b has its CatchHandler @ 006eb208 */
  FUN_006ecf70(param_1 + 0xd8,param_2 + 0xd8);
                    /* try { // try from 006eb174 to 006eb177 has its CatchHandler @ 006eb1e4 */
  FUN_006e1a08(param_1 + 0xdb,param_2 + 0xdb);
                    /* try { // try from 006eb180 to 006eb183 has its CatchHandler @ 006eb1ac */
  FUN_006e1a08(param_1 + 0xde,param_2 + 0xde);
  return;
}


// ==== 006eb69c  FUN_006eb69c  size=132

void FUN_006eb69c(long param_1,long param_2)

{
  FUN_006ebf2c();
                    /* try { // try from 006eb6c4 to 006eb6cb has its CatchHandler @ 006eb828 */
  FUN_006ec080(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 006eb6d4 to 006eb6d7 has its CatchHandler @ 006eb790 */
  FUN_006ec1d4(param_1 + 0x30,param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
                    /* try { // try from 006eb6e8 to 006eb6ef has its CatchHandler @ 006eb780 */
  FUN_006ebc94(param_1 + 0x50,param_2 + 0x50);
                    /* try { // try from 006eb6f8 to 006eb6fb has its CatchHandler @ 006eb758 */
  FUN_006e1a08(param_1 + 0x80,param_2 + 0x80);
                    /* try { // try from 006eb704 to 006eb707 has its CatchHandler @ 006eb720 */
  FUN_006e1a08(param_1 + 0x98,param_2 + 0x98);
  return;
}


// ==== 006eb8c4  FUN_006eb8c4  size=372

void FUN_006eb8c4(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = param_2[1] - *param_2;
  if (lVar3 != 0) {
    plVar6 = param_1;
    if (lVar3 < 0) goto LAB_006eba30;
                    /* try { // try from 006eb8f8 to 006eb99b has its CatchHandler @ 006eba38 */
    puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar4;
    param_1[2] = (long)(puVar4 + (lVar3 >> 7) * 0x10);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x10) {
      uVar5 = *puVar1;
      puVar4[1] = puVar1[1];
      *puVar4 = uVar5;
      uVar5 = puVar1[2];
      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar4[2] = uVar5;
      uVar11 = puVar1[0xb];
      uVar10 = puVar1[10];
      uVar7 = puVar1[0xd];
      uVar5 = puVar1[0xc];
      uVar9 = puVar1[9];
      uVar8 = puVar1[8];
      puVar4[0xe] = puVar1[0xe];
      puVar4[0xb] = uVar11;
      puVar4[10] = uVar10;
      puVar4[0xd] = uVar7;
      puVar4[0xc] = uVar5;
      puVar4[9] = uVar9;
      puVar4[8] = uVar8;
      uVar8 = puVar1[4];
      uVar7 = puVar1[7];
      uVar5 = puVar1[6];
      puVar4[5] = puVar1[5];
      puVar4[4] = uVar8;
      puVar4[7] = uVar7;
      puVar4[6] = uVar5;
      puVar4 = puVar4 + 0x10;
    }
    param_1[1] = (long)puVar4;
  }
  plVar6 = param_1 + 3;
  *plVar6 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar3 = param_2[4] - param_2[3];
  if (lVar3 != 0) {
    if (lVar3 < 0) {
LAB_006eba30:
                    /* try { // try from 006eba30 to 006eba37 has its CatchHandler @ 006eba3c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar6);
    }
    puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
    param_1[3] = (long)puVar4;
    param_1[4] = (long)puVar4;
    param_1[5] = (long)(puVar4 + (lVar3 >> 7) * 0x10);
    puVar2 = (undefined8 *)param_2[4];
    for (puVar1 = (undefined8 *)param_2[3]; puVar1 != puVar2; puVar1 = puVar1 + 0x10) {
      uVar5 = *puVar1;
      puVar4[1] = puVar1[1];
      *puVar4 = uVar5;
      uVar5 = puVar1[2];
      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar4[2] = uVar5;
      uVar11 = puVar1[0xb];
      uVar10 = puVar1[10];
      uVar7 = puVar1[0xd];
      uVar5 = puVar1[0xc];
      uVar9 = puVar1[9];
      uVar8 = puVar1[8];
      puVar4[0xe] = puVar1[0xe];
      puVar4[0xb] = uVar11;
      puVar4[10] = uVar10;
      puVar4[0xd] = uVar7;
      puVar4[0xc] = uVar5;
      puVar4[9] = uVar9;
      puVar4[8] = uVar8;
      uVar8 = puVar1[4];
      uVar7 = puVar1[7];
      uVar5 = puVar1[6];
      puVar4[5] = puVar1[5];
      puVar4[4] = uVar8;
      puVar4[7] = uVar7;
      puVar4[6] = uVar5;
      puVar4 = puVar4 + 0x10;
    }
    param_1[4] = (long)puVar4;
  }
  return;
}


// ==== 006eba8c  FUN_006eba8c  size=264

void FUN_006eba8c(long param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  plVar5 = *(long **)(param_1 + 0x168);
  if ((plVar5 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar1 != 0))
  {
    puVar6 = *(undefined8 **)(param_1 + 0x140);
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    puVar6 = *(undefined8 **)(param_1 + 0x140);
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x148);
    puVar4 = puVar6;
    if (puVar3 != puVar6) {
      do {
        puVar4 = puVar3 + -3;
        pvVar2 = (void *)*puVar4;
        if (pvVar2 != (void *)0x0) {
          puVar3[-2] = pvVar2;
          free(pvVar2);
        }
        puVar3 = puVar4;
      } while (puVar6 != puVar4);
      puVar4 = *(undefined8 **)(param_1 + 0x140);
    }
    *(undefined8 **)(param_1 + 0x148) = puVar6;
    free(puVar4);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x90);
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)(param_1 + 0x98);
    if (puVar4 != puVar6) {
      do {
        puVar3 = puVar4 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar4[-2] = pvVar2;
          free(pvVar2);
        }
        puVar4 = puVar3;
      } while (puVar6 != puVar3);
      *(undefined8 **)(param_1 + 0x98) = puVar6;
      free(*(void **)(param_1 + 0x90));
      return;
    }
    *(undefined8 **)(param_1 + 0x98) = puVar6;
    free(puVar6);
    return;
  }
  return;
}


// ==== 006ebb94  FUN_006ebb94  size=256

void FUN_006ebb94(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  
  plVar3 = (long *)param_1[0xd];
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    pvVar2 = (void *)param_1[9];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    pvVar2 = (void *)param_1[9];
  }
  if (pvVar2 != (void *)0x0) {
    param_1[10] = pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[6];
  if (pvVar2 != (void *)0x0) {
    pvVar4 = (void *)param_1[7];
    pvVar5 = pvVar2;
    if (pvVar4 != pvVar2) {
      do {
        pvVar4 = (void *)((long)pvVar4 + -0x348);
        FUN_006db554(pvVar4);
      } while (pvVar2 != pvVar4);
      pvVar5 = (void *)param_1[6];
    }
    param_1[7] = pvVar2;
    free(pvVar5);
  }
  pvVar2 = (void *)param_1[3];
  if (pvVar2 != (void *)0x0) {
    param_1[4] = pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar5 = (void *)param_1[1];
    if (pvVar5 != pvVar2) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x348);
        FUN_006db554(pvVar5);
      } while (pvVar2 != pvVar5);
      param_1[1] = pvVar2;
      free((void *)*param_1);
      return;
    }
    param_1[1] = pvVar2;
    free(pvVar2);
    return;
  }
  return;
}


// ==== 006ebc94  FUN_006ebc94  size=580

void FUN_006ebc94(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    puVar10 = param_1;
    if (lVar2 < 0) goto LAB_006ebed0;
                    /* try { // try from 006ebcc8 to 006ebdd3 has its CatchHandler @ 006ebed8 */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar2);
    *param_1 = (ulong)puVar3;
    param_1[1] = (ulong)puVar3;
    param_1[2] = (ulong)(puVar3 + (lVar2 >> 4) * 2);
    puVar5 = (undefined8 *)*param_2;
    puVar1 = (undefined8 *)param_2[1];
    if (puVar5 != puVar1) {
      uVar6 = ((long)puVar1 - (long)puVar5) - 0x10;
      if ((0x2f < uVar6) &&
         (((undefined8 *)((long)puVar5 + (uVar6 & 0xfffffffffffffff0) + 0x10) <= puVar3 ||
          ((undefined8 *)((long)puVar3 + ((long)puVar1 - (long)puVar5 & 0xfffffffffffffff0U)) <=
           puVar5)))) {
        uVar6 = (uVar6 >> 4) + 1;
        uVar7 = uVar6 & 0x1ffffffffffffffc;
        puVar8 = puVar3 + 4;
        puVar3 = puVar3 + uVar7 * 2;
        puVar4 = puVar5 + 4;
        uVar9 = uVar7;
        do {
          uVar13 = puVar4[-4];
          uVar12 = puVar4[-1];
          uVar11 = puVar4[-2];
          uVar17 = puVar4[1];
          uVar16 = *puVar4;
          uVar15 = puVar4[3];
          uVar14 = puVar4[2];
          uVar9 = uVar9 - 4;
          puVar8[-3] = puVar4[-3];
          puVar8[-4] = uVar13;
          puVar8[-1] = uVar12;
          puVar8[-2] = uVar11;
          puVar8[1] = uVar17;
          *puVar8 = uVar16;
          puVar8[3] = uVar15;
          puVar8[2] = uVar14;
          puVar4 = puVar4 + 8;
          puVar8 = puVar8 + 8;
        } while (uVar9 != 0);
        puVar5 = puVar5 + uVar7 * 2;
        if (uVar6 == uVar7) goto LAB_006ebda4;
      }
      do {
        *puVar3 = *puVar5;
        puVar8 = puVar5 + 2;
        puVar3[1] = puVar5[1];
        puVar3 = puVar3 + 2;
        puVar5 = puVar8;
      } while (puVar8 != puVar1);
    }
LAB_006ebda4:
    param_1[1] = (ulong)puVar3;
  }
  puVar10 = param_1 + 3;
  *puVar10 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  lVar2 = param_2[4] - param_2[3];
  if (lVar2 == 0) {
    return;
  }
  if (lVar2 < 0) {
LAB_006ebed0:
                    /* try { // try from 006ebed0 to 006ebed7 has its CatchHandler @ 006ebedc */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(puVar10);
  }
  puVar3 = (undefined8 *)FUN_0068b3fc(lVar2);
  param_1[3] = (ulong)puVar3;
  param_1[4] = (ulong)puVar3;
  param_1[5] = (ulong)(puVar3 + (lVar2 >> 4) * 2);
  puVar5 = (undefined8 *)param_2[3];
  puVar1 = (undefined8 *)param_2[4];
  if (puVar5 != puVar1) {
    uVar6 = ((long)puVar1 - (long)puVar5) - 0x10;
    if ((0x2f < uVar6) &&
       (((undefined8 *)((long)puVar5 + (uVar6 & 0xfffffffffffffff0) + 0x10) <= puVar3 ||
        ((undefined8 *)((long)puVar3 + ((long)puVar1 - (long)puVar5 & 0xfffffffffffffff0U)) <=
         puVar5)))) {
      uVar6 = (uVar6 >> 4) + 1;
      uVar7 = uVar6 & 0x1ffffffffffffffc;
      puVar8 = puVar3 + 4;
      puVar3 = puVar3 + uVar7 * 2;
      puVar4 = puVar5 + 4;
      uVar9 = uVar7;
      do {
        uVar13 = puVar4[-4];
        uVar12 = puVar4[-1];
        uVar11 = puVar4[-2];
        uVar17 = puVar4[1];
        uVar16 = *puVar4;
        uVar15 = puVar4[3];
        uVar14 = puVar4[2];
        uVar9 = uVar9 - 4;
        puVar8[-3] = puVar4[-3];
        puVar8[-4] = uVar13;
        puVar8[-1] = uVar12;
        puVar8[-2] = uVar11;
        puVar8[1] = uVar17;
        *puVar8 = uVar16;
        puVar8[3] = uVar15;
        puVar8[2] = uVar14;
        puVar4 = puVar4 + 8;
        puVar8 = puVar8 + 8;
      } while (uVar9 != 0);
      puVar5 = puVar5 + uVar7 * 2;
      if (uVar6 == uVar7) goto LAB_006ebea0;
    }
    do {
      *puVar3 = *puVar5;
      puVar8 = puVar5 + 2;
      puVar3[1] = puVar5[1];
      puVar3 = puVar3 + 2;
      puVar5 = puVar8;
    } while (puVar8 != puVar1);
  }
LAB_006ebea0:
  param_1[4] = (ulong)puVar3;
  return;
}


// ==== 006ebf2c  FUN_006ebf2c  size=176

void FUN_006ebf2c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 006ebfd4 to 006ebfdb has its CatchHandler @ 006ebfdc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ebf7c to 006ebf7f has its CatchHandler @ 006ebfdc */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 006ebfa0 to 006ebfab has its CatchHandler @ 006ebfe4 */
      FUN_006ec328(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ec080  FUN_006ec080  size=176

void FUN_006ec080(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 006ec128 to 006ec12f has its CatchHandler @ 006ec130 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec0d0 to 006ec0d3 has its CatchHandler @ 006ec130 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 006ec0f4 to 006ec0ff has its CatchHandler @ 006ec138 */
      FUN_006ec44c(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ec1d4  FUN_006ec1d4  size=176

void FUN_006ec1d4(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 006ec27c to 006ec283 has its CatchHandler @ 006ec284 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec224 to 006ec227 has its CatchHandler @ 006ec284 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 006ec248 to 006ec253 has its CatchHandler @ 006ec28c */
      FUN_006ec568(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ec328  FUN_006ec328  size=192

void FUN_006ec328(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x666666666666666 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 006ec3e0 to 006ec3e7 has its CatchHandler @ 006ec3e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec374 to 006ec377 has its CatchHandler @ 006ec3e8 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x28) {
                    /* try { // try from 006ec398 to 006ec3a3 has its CatchHandler @ 006ec3f0 */
      FUN_01911874(lVar2,lVar3);
      uVar4 = *(undefined8 *)(lVar3 + 0x18);
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = uVar4;
      *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(lVar3 + 0x24);
      lVar2 = lVar2 + 0x28;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ec44c  FUN_006ec44c  size=184

void FUN_006ec44c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x666666666666666 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 006ec4fc to 006ec503 has its CatchHandler @ 006ec504 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec498 to 006ec49b has its CatchHandler @ 006ec504 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x28) {
                    /* try { // try from 006ec4bc to 006ec4c7 has its CatchHandler @ 006ec50c */
      FUN_01911874(lVar2,lVar3);
      uVar4 = *(undefined8 *)(lVar3 + 0x18);
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = uVar4;
      lVar2 = lVar2 + 0x28;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ec568  FUN_006ec568  size=164

void FUN_006ec568(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 006ec604 to 006ec60b has its CatchHandler @ 006ec60c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec594 to 006ec59b has its CatchHandler @ 006ec60c */
    lVar3 = FUN_0068b3fc(lVar2);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + (lVar2 >> 6) * 0x40;
    lVar1 = param_2[1];
    for (lVar2 = *param_2; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
                    /* try { // try from 006ec5bc to 006ec5c7 has its CatchHandler @ 006ec614 */
      FUN_01911874(lVar3,lVar2);
      uVar5 = *(undefined8 *)(lVar2 + 0x20);
      uVar4 = *(undefined8 *)(lVar2 + 0x18);
      uVar7 = *(undefined8 *)(lVar2 + 0x30);
      uVar6 = *(undefined8 *)(lVar2 + 0x28);
      *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(lVar2 + 0x38);
      *(undefined8 *)(lVar3 + 0x30) = uVar7;
      *(undefined8 *)(lVar3 + 0x28) = uVar6;
      *(undefined8 *)(lVar3 + 0x20) = uVar5;
      *(undefined8 *)(lVar3 + 0x18) = uVar4;
      lVar3 = lVar3 + 0x40;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 006ec670  FUN_006ec670  size=384

void FUN_006ec670(undefined8 *param_1,long *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar7 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar7 * -0x5555555555555555)) {
                    /* try { // try from 006ec7e8 to 006ec7ef has its CatchHandler @ 006ec7f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec6bc to 006ec6bf has its CatchHandler @ 006ec7f0 */
    puVar5 = (ulong *)FUN_0068b3fc();
    *param_1 = puVar5;
    param_1[1] = puVar5;
    param_1[2] = puVar5 + lVar7;
    puVar2 = (ulong *)param_2[1];
    for (puVar1 = (ulong *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 3) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      lVar7 = puVar1[1] - *puVar1;
      if (lVar7 != 0) {
        if (lVar7 < 0) {
                    /* try { // try from 006ec7e0 to 006ec7e7 has its CatchHandler @ 006ec800 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar5);
        }
                    /* try { // try from 006ec724 to 006ec72b has its CatchHandler @ 006ec7f8 */
        puVar6 = (undefined8 *)FUN_0068b3fc(lVar7);
        *puVar5 = (ulong)puVar6;
        puVar5[1] = (ulong)puVar6;
        puVar5[2] = (ulong)(puVar6 + (lVar7 >> 3));
        puVar8 = (undefined8 *)*puVar1;
        puVar3 = (undefined8 *)puVar1[1];
        if (puVar8 != puVar3) {
          uVar10 = (long)puVar3 + (-8 - (long)puVar8);
          puVar9 = puVar6;
          if ((0x17 < uVar10) &&
             (((undefined8 *)((long)puVar8 + (uVar10 & 0xfffffffffffffff8) + 8) <= puVar6 ||
              ((undefined8 *)((long)puVar6 + (uVar10 & 0xfffffffffffffff8) + 8) <= puVar8)))) {
            uVar10 = (uVar10 >> 3) + 1;
            uVar11 = uVar10 & 0x3ffffffffffffffc;
            puVar12 = puVar8 + 2;
            puVar9 = puVar6 + uVar11;
            puVar8 = puVar8 + uVar11;
            puVar6 = puVar6 + 2;
            uVar13 = uVar11;
            do {
              puVar4 = puVar12 + -1;
              uVar14 = puVar12[-2];
              uVar16 = puVar12[1];
              uVar15 = *puVar12;
              puVar12 = puVar12 + 4;
              uVar13 = uVar13 - 4;
              puVar6[-1] = *puVar4;
              puVar6[-2] = uVar14;
              puVar6[1] = uVar16;
              *puVar6 = uVar15;
              puVar6 = puVar6 + 4;
            } while (uVar13 != 0);
            puVar6 = puVar9;
            if (uVar10 == uVar11) goto LAB_006ec6f8;
          }
          do {
            puVar12 = puVar8 + 1;
            puVar6 = puVar9 + 1;
            *puVar9 = *puVar8;
            puVar8 = puVar12;
            puVar9 = puVar6;
          } while (puVar3 != puVar12);
        }
LAB_006ec6f8:
        puVar5[1] = (ulong)puVar6;
      }
      puVar5 = puVar5 + 3;
    }
    param_1[1] = puVar5;
  }
  return;
}


// ==== 006ec870  FUN_006ec870  size=184

void FUN_006ec870(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  FUN_006ec990();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18);
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 2;
    if (0xccccccccccccccc < (ulong)(lVar4 * -0x3333333333333333)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
                    /* try { // try from 006ec8c4 to 006ec927 has its CatchHandler @ 006ec928 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined8 **)(param_1 + 0x20) = puVar3;
    *(long *)(param_1 + 0x28) = (long)puVar3 + lVar4 * 4;
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    for (puVar1 = *(undefined8 **)(param_2 + 0x18); puVar1 != puVar2;
        puVar1 = (undefined8 *)((long)puVar1 + 0x14)) {
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar1 + 2);
      puVar3 = (undefined8 *)((long)puVar3 + 0x14);
    }
    *(undefined8 **)(param_1 + 0x20) = puVar3;
  }
  return;
}


// ==== 006ec990  FUN_006ec990  size=180

void FUN_006ec990(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x4e04e04e04e04e < (ulong)(lVar3 * -0x7027027027027027)) {
                    /* try { // try from 006eca3c to 006eca43 has its CatchHandler @ 006eca44 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ec9e8 to 006ec9eb has its CatchHandler @ 006eca44 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x348) {
                    /* try { // try from 006eca0c to 006eca17 has its CatchHandler @ 006eca4c */
      FUN_006eca94(lVar2,lVar3);
      lVar2 = lVar2 + 0x348;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006eca94  FUN_006eca94  size=272

void FUN_006eca94(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar9 = 0;
  do {
    plVar1 = (long *)(param_1 + lVar9 * 0x28);
    plVar2 = (long *)(param_2 + lVar9 * 0x28);
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1[2] = 0;
    lVar4 = plVar2[1] - *plVar2;
    if (lVar4 != 0) {
      lVar4 = lVar4 >> 2;
      if (0x1555555555555555 < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 006ecb9c to 006ecba3 has its CatchHandler @ 006ecbac */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar1);
      }
                    /* try { // try from 006ecb34 to 006ecb37 has its CatchHandler @ 006ecba4 */
      puVar3 = (undefined8 *)FUN_0068b3fc();
      lVar5 = param_1 + lVar9 * 0x28;
      plVar6 = (long *)(lVar5 + 8);
      *plVar6 = (long)puVar3;
      *plVar1 = (long)puVar3;
      *(long *)(lVar5 + 0x10) = (long)puVar3 + lVar4 * 4;
      puVar8 = (undefined8 *)plVar2[1];
      for (puVar7 = (undefined8 *)*plVar2; puVar7 != puVar8;
          puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
        *puVar3 = *puVar7;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar7 + 1);
        puVar3 = (undefined8 *)((long)puVar3 + 0xc);
      }
      *plVar6 = (long)puVar3;
    }
    lVar4 = plVar2[3];
    lVar9 = lVar9 + 1;
    plVar1[4] = plVar2[4];
    plVar1[3] = lVar4;
  } while (lVar9 != 0x15);
  return;
}


// ==== 006ecbf8  FUN_006ecbf8  size=168

void FUN_006ecbf8(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 006ecc98 to 006ecc9f has its CatchHandler @ 006ecca0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ecc44 to 006ecc47 has its CatchHandler @ 006ecca0 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
                    /* try { // try from 006ecc68 to 006ecc73 has its CatchHandler @ 006ecca8 */
      FUN_006ecd08(lVar2,lVar3);
      lVar2 = lVar2 + 0x18;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 006ecd08  FUN_006ecd08  size=132

void FUN_006ecd08(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 006ecd84 to 006ecd8b has its CatchHandler @ 006ecd8c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ecd34 to 006ecd3b has its CatchHandler @ 006ecd8c */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 006ecdac  FUN_006ecdac  size=192

void FUN_006ecdac(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x666666666666666 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 006ece64 to 006ece6b has its CatchHandler @ 006ece6c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ecdf8 to 006ecdfb has its CatchHandler @ 006ece6c */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + lVar3);
    puVar5 = (undefined8 *)*param_2;
    puVar1 = (undefined8 *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar2;
        uVar6 = *puVar5;
        puVar4[1] = puVar5[1];
        *puVar4 = uVar6;
                    /* try { // try from 006ece30 to 006ece3b has its CatchHandler @ 006ece74 */
        FUN_006e726c(puVar4 + 2,puVar5 + 2);
        puVar5 = puVar5 + 5;
        puVar2 = puVar4 + 5;
      } while (puVar5 != puVar1);
      puVar2 = puVar4 + 5;
    }
    param_1[1] = (long)puVar2;
  }
  return;
}


// ==== 006eced0  FUN_006eced0  size=128

void FUN_006eced0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 006ecf48 to 006ecf4f has its CatchHandler @ 006ecf50 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ecefc to 006ecf03 has its CatchHandler @ 006ecf50 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + lVar1;
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 006ecf70  FUN_006ecf70  size=132

void FUN_006ecf70(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 006ecfec to 006ecff3 has its CatchHandler @ 006ecff4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 006ecf9c to 006ecfa3 has its CatchHandler @ 006ecff4 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 1) * 2);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 006ed014  FUN_006ed014  size=364

void FUN_006ed014(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x6f0243f6f0243f6f + 1;
  if (0x243f6f0243f6f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x21fb78121fb78122;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x121fb78121fb77 < (ulong)(lVar2 * -0x6f0243f6f0243f6f)) {
    uVar1 = 0x243f6f0243f6f0;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x243f6f0243f6f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x710);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 006ed0c8 to 006ed0d3 has its CatchHandler @ 006ed180 */
  FUN_006ead50(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x710;
  lVar4 = lVar5 + 0x710;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x710;
      pvVar6 = (void *)((long)pvVar6 + -0x710);
      FUN_006ed198(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x710);
      FUN_006db140(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 006ed198  FUN_006ed198  size=1920

void FUN_006ed198(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  param_1[1] = uVar4;
  *param_1 = uVar3;
  uVar3 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar3;
  uVar3 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar3;
  uVar8 = param_2[0xf];
  uVar7 = param_2[0xe];
  uVar4 = param_2[0x11];
  uVar3 = param_2[0x10];
  uVar6 = param_2[0xd];
  uVar5 = param_2[0xc];
  param_1[0x12] = param_2[0x12];
  param_1[0xf] = uVar8;
  param_1[0xe] = uVar7;
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar3;
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar5;
  uVar5 = param_2[8];
  uVar4 = param_2[0xb];
  uVar3 = param_2[10];
  param_1[9] = param_2[9];
  param_1[8] = uVar5;
  param_1[0xb] = uVar4;
  param_1[10] = uVar3;
  uVar3 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar3;
  uVar3 = param_2[0x16];
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  param_1[0x16] = uVar3;
  uVar5 = param_2[0x18];
  uVar4 = param_2[0x1b];
  uVar3 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar5;
  param_1[0x1b] = uVar4;
  param_1[0x1a] = uVar3;
  uVar6 = param_2[0x1f];
  uVar5 = param_2[0x1e];
  uVar4 = param_2[0x21];
  uVar3 = param_2[0x20];
  uVar8 = param_2[0x1d];
  uVar7 = param_2[0x1c];
  param_1[0x22] = param_2[0x22];
  param_1[0x1f] = uVar6;
  param_1[0x1e] = uVar5;
  param_1[0x21] = uVar4;
  param_1[0x20] = uVar3;
  param_1[0x1d] = uVar8;
  param_1[0x1c] = uVar7;
  uVar3 = param_2[0x24];
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x24] = uVar3;
  param_1[0x25] = 0;
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_2[0x27] = 0;
  param_2[0x26] = 0;
  param_2[0x25] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_2[0x2a] = 0;
  param_2[0x29] = 0;
  param_2[0x28] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_2[0x2c] = 0;
  param_2[0x2b] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x2e);
  param_2[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x2e) = uVar1;
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_2[0x31] = 0;
  param_2[0x30] = 0;
  param_2[0x2f] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_2[0x34] = 0;
  param_2[0x33] = 0;
  param_2[0x32] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_2[0x37] = 0;
  param_2[0x36] = 0;
  param_2[0x35] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_2[0x3a] = 0;
  param_2[0x39] = 0;
  param_2[0x38] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_2[0x3d] = 0;
  param_2[0x3c] = 0;
  param_2[0x3b] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  uVar2 = *(undefined2 *)(param_2 + 0x41);
  param_2[0x40] = 0;
  param_2[0x3f] = 0;
  param_2[0x3e] = 0;
  param_1[0x42] = 0;
  *(undefined2 *)(param_1 + 0x41) = uVar2;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_2[0x44] = 0;
  param_2[0x43] = 0;
  param_2[0x42] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_2[0x47] = 0;
  param_2[0x46] = 0;
  param_2[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_2[0x4a] = 0;
  param_2[0x49] = 0;
  param_2[0x48] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_2[0x4c] = 0;
  param_2[0x4b] = 0;
  param_2[0x4d] = 0;
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_2[0x4f] = 0;
  param_2[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  uVar3 = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x52] = uVar3;
  uVar3 = param_2[0x54];
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_2 + 0x55);
  param_1[0x54] = uVar3;
  uVar3 = param_2[0x56];
  uVar5 = param_2[0x59];
  uVar4 = param_2[0x58];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar3;
  param_1[0x59] = uVar5;
  param_1[0x58] = uVar4;
  uVar9 = param_2[0x5d];
  uVar8 = param_2[0x5c];
  uVar5 = param_2[0x5f];
  uVar4 = param_2[0x5e];
  uVar3 = param_2[0x60];
  uVar7 = param_2[0x5b];
  uVar6 = param_2[0x5a];
  param_1[0x62] = 0;
  param_1[0x5d] = uVar9;
  param_1[0x5c] = uVar8;
  param_1[0x5f] = uVar5;
  param_1[0x5e] = uVar4;
  param_1[0x60] = uVar3;
  param_1[0x5b] = uVar7;
  param_1[0x5a] = uVar6;
  param_1[100] = 0;
  param_1[99] = 0;
  param_1[0x62] = param_2[0x62];
  param_1[99] = param_2[99];
  param_1[100] = param_2[100];
  param_2[99] = 0;
  param_2[0x62] = 0;
  param_2[100] = 0;
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  uVar3 = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x68] = uVar3;
  uVar3 = param_2[0x6a];
  *(undefined4 *)(param_1 + 0x6b) = *(undefined4 *)(param_2 + 0x6b);
  param_1[0x6a] = uVar3;
  uVar3 = param_2[0x6c];
  uVar5 = param_2[0x6f];
  uVar4 = param_2[0x6e];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar3;
  param_1[0x6f] = uVar5;
  param_1[0x6e] = uVar4;
  uVar9 = param_2[0x73];
  uVar8 = param_2[0x72];
  uVar5 = param_2[0x75];
  uVar4 = param_2[0x74];
  uVar3 = param_2[0x76];
  uVar7 = param_2[0x71];
  uVar6 = param_2[0x70];
  param_1[0x78] = 0;
  param_1[0x73] = uVar9;
  param_1[0x72] = uVar8;
  param_1[0x75] = uVar5;
  param_1[0x74] = uVar4;
  param_1[0x76] = uVar3;
  param_1[0x71] = uVar7;
  param_1[0x70] = uVar6;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = param_2[0x78];
  param_1[0x79] = param_2[0x79];
  param_1[0x7a] = param_2[0x7a];
  param_2[0x79] = 0;
  param_2[0x78] = 0;
  param_2[0x7a] = 0;
  param_1[0x7c] = param_2[0x7c];
  param_1[0x7d] = param_2[0x7d];
  uVar3 = param_2[0x7e];
  uVar5 = param_2[0x81];
  uVar4 = param_2[0x80];
  uVar7 = param_2[0x83];
  uVar6 = param_2[0x82];
  param_2[0x7d] = 0;
  param_2[0x7c] = 0;
  param_1[0x7f] = param_2[0x7f];
  param_1[0x7e] = uVar3;
  param_1[0x81] = uVar5;
  param_1[0x80] = uVar4;
  param_1[0x83] = uVar7;
  param_1[0x82] = uVar6;
  uVar5 = param_2[0x85];
  uVar4 = param_2[0x84];
  uVar7 = param_2[0x87];
  uVar6 = param_2[0x86];
  uVar3 = param_2[0x8a];
  uVar9 = param_2[0x89];
  uVar8 = param_2[0x88];
  param_1[0x8b] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8a] = uVar3;
  param_1[0x89] = uVar9;
  param_1[0x88] = uVar8;
  param_1[0x87] = uVar7;
  param_1[0x86] = uVar6;
  param_1[0x85] = uVar5;
  param_1[0x84] = uVar4;
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8c] = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_2[0x8d] = 0;
  param_2[0x8c] = 0;
  param_2[0x8b] = 0;
  uVar3 = param_2[0x90];
  uVar5 = param_2[0x8f];
  uVar4 = param_2[0x8e];
  param_1[0x91] = param_2[0x91];
  param_1[0x90] = uVar3;
  param_1[0x8f] = uVar5;
  param_1[0x8e] = uVar4;
  uVar3 = param_2[0x98];
  uVar5 = param_2[0x97];
  uVar4 = param_2[0x96];
  uVar7 = param_2[0x95];
  uVar6 = param_2[0x94];
  uVar9 = param_2[0x93];
  uVar8 = param_2[0x92];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar3;
  param_1[0x97] = uVar5;
  param_1[0x96] = uVar4;
  param_1[0x95] = uVar7;
  param_1[0x94] = uVar6;
  param_1[0x93] = uVar9;
  param_1[0x92] = uVar8;
  uVar3 = param_2[0xa0];
  uVar5 = param_2[0x9f];
  uVar4 = param_2[0x9e];
  uVar7 = param_2[0x9d];
  uVar6 = param_2[0x9c];
  uVar9 = param_2[0x9b];
  uVar8 = param_2[0x9a];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa0] = uVar3;
  param_1[0x9f] = uVar5;
  param_1[0x9e] = uVar4;
  param_1[0x9d] = uVar7;
  param_1[0x9c] = uVar6;
  param_1[0x9b] = uVar9;
  param_1[0x9a] = uVar8;
  uVar4 = param_2[0xa3];
  uVar3 = param_2[0xa2];
  uVar6 = param_2[0xa5];
  uVar5 = param_2[0xa4];
  uVar8 = param_2[0xa9];
  uVar7 = param_2[0xa8];
  uVar10 = param_2[0xa7];
  uVar9 = param_2[0xa6];
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xaa] = 0;
  param_1[0xa9] = uVar8;
  param_1[0xa8] = uVar7;
  param_1[0xa7] = uVar10;
  param_1[0xa6] = uVar9;
  param_1[0xa5] = uVar6;
  param_1[0xa4] = uVar5;
  param_1[0xa3] = uVar4;
  param_1[0xa2] = uVar3;
  param_1[0xaa] = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xac] = param_2[0xac];
  param_2[0xac] = 0;
  param_2[0xab] = 0;
  param_2[0xaa] = 0;
  param_1[0xaf] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  param_1[0xad] = param_2[0xad];
  param_1[0xae] = param_2[0xae];
  param_1[0xaf] = param_2[0xaf];
  param_2[0xae] = 0;
  param_2[0xad] = 0;
  param_2[0xaf] = 0;
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(param_2 + 0xb0);
  uVar3 = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb2] = uVar3;
  uVar3 = param_2[0xb4];
  *(undefined4 *)(param_1 + 0xb5) = *(undefined4 *)(param_2 + 0xb5);
  param_1[0xb4] = uVar3;
  uVar3 = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb6] = uVar3;
  uVar3 = param_2[0xb8];
  *(undefined4 *)(param_1 + 0xb9) = *(undefined4 *)(param_2 + 0xb9);
  param_1[0xb8] = uVar3;
  uVar4 = param_2[0xbb];
  uVar3 = param_2[0xba];
  param_1[0xbc] = 0;
  param_1[0xbb] = uVar4;
  param_1[0xba] = uVar3;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbe] = param_2[0xbe];
  param_2[0xbe] = 0;
  param_2[0xbd] = 0;
  param_2[0xbc] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xbf] = param_2[0xbf];
  param_1[0xc0] = param_2[0xc0];
  param_1[0xc1] = param_2[0xc1];
  param_2[0xc1] = 0;
  param_2[0xc0] = 0;
  param_2[0xbf] = 0;
  param_1[0xc4] = 0;
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  param_1[0xc2] = param_2[0xc2];
  param_1[0xc3] = param_2[0xc3];
  param_1[0xc4] = param_2[0xc4];
  param_2[0xc4] = 0;
  param_2[0xc3] = 0;
  param_2[0xc2] = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xc5] = 0;
  param_1[0xc5] = param_2[0xc5];
  param_1[0xc6] = param_2[0xc6];
  param_1[199] = param_2[199];
  param_2[199] = 0;
  param_2[0xc6] = 0;
  param_2[0xc5] = 0;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
  param_1[200] = param_2[200];
  param_1[0xc9] = param_2[0xc9];
  param_1[0xca] = param_2[0xca];
  param_2[0xca] = 0;
  param_2[0xc9] = 0;
  param_2[200] = 0;
  param_1[0xcd] = 0;
  param_1[0xcc] = 0;
  param_1[0xcb] = 0;
  param_1[0xcb] = param_2[0xcb];
  param_1[0xcc] = param_2[0xcc];
  param_1[0xcd] = param_2[0xcd];
  param_2[0xcc] = 0;
  param_2[0xcb] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0xce);
  param_2[0xcd] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xcf] = 0;
  *(undefined4 *)(param_1 + 0xce) = uVar1;
  param_1[0xcf] = param_2[0xcf];
  param_1[0xd0] = param_2[0xd0];
  param_1[0xd1] = param_2[0xd1];
  param_2[0xd1] = 0;
  param_2[0xd0] = 0;
  param_2[0xcf] = 0;
  param_1[0xd4] = 0;
  param_1[0xd3] = 0;
  param_1[0xd2] = 0;
  param_1[0xd2] = param_2[0xd2];
  param_1[0xd3] = param_2[0xd3];
  param_1[0xd4] = param_2[0xd4];
  param_2[0xd4] = 0;
  param_2[0xd3] = 0;
  param_2[0xd2] = 0;
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
  param_1[0xd5] = 0;
  param_1[0xd5] = param_2[0xd5];
  param_1[0xd6] = param_2[0xd6];
  param_1[0xd7] = param_2[0xd7];
  param_2[0xd7] = 0;
  param_2[0xd6] = 0;
  param_2[0xd5] = 0;
  param_1[0xda] = 0;
  param_1[0xd9] = 0;
  param_1[0xd8] = 0;
  param_1[0xd8] = param_2[0xd8];
  param_1[0xd9] = param_2[0xd9];
  param_1[0xda] = param_2[0xda];
  param_2[0xda] = 0;
  param_2[0xd9] = 0;
  param_2[0xd8] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  param_1[0xdb] = 0;
  param_1[0xdb] = param_2[0xdb];
  param_1[0xdc] = param_2[0xdc];
  param_1[0xdd] = param_2[0xdd];
  param_2[0xdd] = 0;
  param_2[0xdc] = 0;
  param_2[0xdb] = 0;
  param_1[0xdf] = 0;
  param_1[0xde] = 0;
  param_1[0xe0] = 0;
  param_1[0xde] = param_2[0xde];
  param_1[0xdf] = param_2[0xdf];
  param_1[0xe0] = param_2[0xe0];
  param_2[0xdf] = 0;
  param_2[0xde] = 0;
  param_2[0xe0] = 0;
  return;
}


// ==== 006ee41c  FUN_006ee41c  size=528

void FUN_006ee41c(long param_1,void *param_2,long *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  char *local_420;
  long *local_418;
  char *local_410;
  long *local_408;
  undefined8 local_50;
  long *local_48;
  
  FUN_01910b30(param_1 + 8);
  memcpy((void *)(param_1 + 0x30),param_2,0x448);
  if (*(long *)(param_1 + 0x478) != 0) {
    uVar1 = *(uint *)(*(long *)(param_1 + 0x478) + 4);
    uVar2 = *(uint *)(*param_3 + 0xbd8);
    if (uVar2 == uVar1) goto LAB_006ee5d4;
    if (uVar2 <= uVar1) {
      local_420 = "userProfile->getProfileID()";
      local_410 = "handProfile_->handProfileID";
      local_418 = (long *)(ulong)uVar2;
      local_408 = (long *)(ulong)uVar1;
                    /* try { // try from 006ee610 to 006ee62b has its CatchHandler @ 006ee69c */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("userProfile->getProfileID() > handProfile_->handProfileID",&local_420,
                   "User profile ID number must be monotonically increasing.",0x38);
    }
  }
                    /* try { // try from 006ee484 to 006ee48f has its CatchHandler @ 006ee694 */
  FUN_00e2386c(&local_420,param_3);
                    /* try { // try from 006ee490 to 006ee4ab has its CatchHandler @ 006ee62c */
  thunk_FUN_00e23904(&local_50,0x3a83126f,param_3,&local_420);
  plVar4 = local_48;
  uVar3 = local_50;
  local_48 = (long *)0x0;
  local_50 = 0;
  plVar6 = *(long **)(param_1 + 0x480);
  *(undefined8 *)(param_1 + 0x478) = uVar3;
  *(long **)(param_1 + 0x480) = plVar4;
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar4 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if ((local_408 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_408 + 1), lVar5 == 0)) {
    (**(code **)(*local_408 + 0x10))(local_408);
    FUN_01910a4c(local_408);
  }
  if ((local_418 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_418 + 1), lVar5 == 0)) {
    (**(code **)(*local_418 + 0x10))(local_418);
    FUN_01910a4c(local_418);
  }
                    /* try { // try from 006ee584 to 006ee59b has its CatchHandler @ 006ee698 */
  uVar3 = DAT_004184e0;
  FUN_00e256a0(&local_420,DAT_004184e0,param_4);
  memcpy((void *)(*(long *)(param_1 + 0x478) + 0x10),&local_420,0x3d0);
                    /* try { // try from 006ee5b4 to 006ee5bf has its CatchHandler @ 006ee698 */
  FUN_00e256a0(&local_420,uVar3,param_4 + 0x3d0);
  memcpy((void *)(*(long *)(param_1 + 0x478) + 0x3e0),&local_420,0x3d0);
LAB_006ee5d4:
  FUN_01910b6c(param_1 + 8);
  return;
}


// ==== 0077ed38  FUN_0077ed38  size=8760

bool FUN_0077ed38(long param_1,long param_2,short *param_3,short *param_4,double *param_5,
                 double *param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  undefined8 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  undefined8 uVar107;
  undefined8 uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  undefined8 uVar114;
  undefined8 uVar115;
  undefined8 uVar116;
  undefined8 uVar117;
  undefined8 uVar118;
  undefined8 uVar119;
  undefined8 uVar120;
  undefined8 uVar121;
  undefined8 uVar122;
  undefined8 uVar123;
  undefined8 uVar124;
  undefined8 uVar125;
  undefined8 uVar126;
  undefined8 uVar127;
  undefined8 uVar128;
  undefined8 uVar129;
  undefined8 uVar130;
  undefined8 uVar131;
  undefined8 uVar132;
  undefined8 uVar133;
  undefined8 uVar134;
  undefined8 uVar135;
  undefined8 uVar136;
  undefined8 uVar137;
  undefined8 uVar138;
  undefined8 uVar139;
  undefined8 uVar140;
  undefined8 uVar141;
  undefined8 uVar142;
  undefined8 uVar143;
  undefined8 uVar144;
  undefined8 uVar145;
  long *plVar146;
  undefined8 uVar147;
  undefined8 uVar148;
  undefined8 uVar149;
  undefined8 uVar150;
  undefined8 uVar151;
  undefined8 uVar152;
  undefined8 uVar153;
  undefined8 uVar154;
  undefined8 uVar155;
  undefined8 uVar156;
  undefined8 uVar157;
  undefined8 uVar158;
  undefined8 uVar159;
  undefined8 uVar160;
  undefined8 uVar161;
  undefined8 uVar162;
  undefined8 uVar163;
  undefined8 uVar164;
  undefined8 uVar165;
  undefined8 uVar166;
  undefined8 uVar167;
  undefined8 uVar168;
  undefined8 uVar169;
  undefined8 uVar170;
  undefined8 uVar171;
  undefined8 uVar172;
  undefined8 uVar173;
  undefined8 uVar174;
  undefined8 uVar175;
  undefined8 uVar176;
  undefined8 uVar177;
  undefined8 uVar178;
  undefined8 uVar179;
  undefined8 uVar180;
  undefined8 uVar181;
  undefined8 uVar182;
  undefined8 uVar183;
  undefined8 uVar184;
  undefined8 uVar185;
  undefined8 uVar186;
  undefined8 uVar187;
  undefined8 uVar188;
  undefined8 uVar189;
  undefined8 uVar190;
  undefined8 uVar191;
  undefined8 uVar192;
  undefined8 uVar193;
  undefined8 uVar194;
  undefined8 uVar195;
  undefined8 uVar196;
  undefined8 uVar197;
  undefined8 uVar198;
  undefined8 uVar199;
  undefined8 uVar200;
  undefined8 uVar201;
  undefined8 uVar202;
  undefined8 uVar203;
  undefined8 uVar204;
  undefined8 uVar205;
  undefined8 uVar206;
  undefined8 uVar207;
  undefined8 uVar208;
  undefined8 uVar209;
  undefined8 uVar210;
  undefined8 uVar211;
  undefined8 uVar212;
  undefined8 uVar213;
  undefined8 uVar214;
  undefined8 uVar215;
  undefined8 uVar216;
  undefined8 uVar217;
  undefined8 uVar218;
  undefined8 uVar219;
  undefined8 uVar220;
  undefined8 uVar221;
  undefined8 uVar222;
  undefined8 uVar223;
  undefined8 uVar224;
  undefined8 uVar225;
  undefined8 uVar226;
  undefined8 uVar227;
  undefined8 uVar228;
  undefined8 uVar229;
  undefined8 uVar230;
  undefined8 uVar231;
  undefined8 uVar232;
  undefined8 uVar233;
  undefined8 uVar234;
  undefined8 uVar235;
  undefined8 uVar236;
  undefined8 uVar237;
  undefined8 uVar238;
  undefined8 uVar239;
  undefined8 uVar240;
  undefined8 uVar241;
  undefined8 uVar242;
  undefined8 uVar243;
  undefined8 uVar244;
  undefined8 uVar245;
  undefined8 uVar246;
  undefined8 uVar247;
  undefined8 uVar248;
  undefined8 uVar249;
  undefined8 uVar250;
  undefined8 uVar251;
  undefined8 uVar252;
  undefined8 uVar253;
  undefined8 uVar254;
  undefined8 uVar255;
  undefined8 uVar256;
  undefined8 uVar257;
  undefined8 uVar258;
  undefined8 uVar259;
  undefined8 uVar260;
  undefined8 uVar261;
  undefined8 uVar262;
  undefined8 uVar263;
  undefined8 uVar264;
  undefined8 uVar265;
  undefined8 uVar266;
  undefined8 uVar267;
  undefined8 uVar268;
  undefined8 uVar269;
  undefined8 uVar270;
  undefined8 uVar271;
  undefined8 uVar272;
  undefined8 uVar273;
  undefined8 uVar274;
  undefined8 uVar275;
  undefined8 uVar276;
  undefined8 uVar277;
  undefined8 uVar278;
  undefined8 uVar279;
  bool bVar280;
  byte bVar281;
  int iVar282;
  undefined4 uVar283;
  ulong uVar284;
  undefined8 uVar285;
  char *pcVar286;
  long lVar287;
  uint uVar288;
  undefined8 uVar289;
  double dVar290;
  double dVar291;
  double dVar292;
  double dVar293;
  double dVar294;
  double dVar295;
  double dVar296;
  double dVar297;
  double dVar298;
  double dVar299;
  double dVar300;
  double dVar301;
  double dVar302;
  double dVar303;
  double dVar304;
  double dVar305;
  double dVar306;
  double dVar307;
  double dVar308;
  double dVar309;
  double dVar310;
  double dVar311;
  double dVar312;
  double dVar313;
  float fVar314;
  float fVar315;
  double dVar316;
  double dVar317;
  double dVar318;
  double dVar319;
  double dVar320;
  double dVar321;
  double dVar322;
  double dVar323;
  double dVar324;
  double dVar325;
  double dVar326;
  double dVar327;
  double dVar328;
  double dVar329;
  double dVar330;
  double dVar331;
  double dVar332;
  double dVar333;
  double dVar334;
  float local_2990;
  float local_298c;
  float fStack_2988;
  undefined4 local_2984;
  float local_2980;
  float local_297c;
  float fStack_2978;
  undefined4 local_2974;
  float local_2970;
  float fStack_296c;
  float local_2968;
  undefined4 local_2964;
  undefined8 local_2960;
  float local_2958;
  undefined4 local_2954;
  char *local_2950;
  float local_2948 [3];
  float local_293c;
  undefined8 local_2908;
  void *local_2900;
  void *local_28f8;
  void *local_28e8;
  void *local_28e0;
  char *local_28d0;
  char *pcStack_28c8;
  char *local_28c0;
  char *pcStack_28b8;
  char *local_28b0;
  double local_28a8;
  char *local_28a0;
  char *pcStack_2898;
  char *pcStack_2890;
  char *local_2888;
  char *pcStack_2880;
  double local_2878;
  double local_2870;
  double dStack_2868;
  double local_2860;
  undefined8 local_2858;
  undefined8 uStack_2850;
  undefined8 local_2848;
  undefined8 local_2840;
  undefined8 uStack_2838;
  undefined8 local_2830;
  undefined8 local_2828;
  undefined8 uStack_2820;
  undefined8 local_2818;
  undefined8 local_2810;
  undefined8 uStack_2808;
  undefined8 local_2800;
  undefined8 local_27f8;
  undefined8 uStack_27f0;
  undefined8 local_27e8;
  undefined8 local_27e0;
  undefined8 uStack_27d8;
  undefined8 local_27d0;
  undefined8 local_27c8;
  undefined8 uStack_27c0;
  undefined8 local_27b8;
  undefined8 local_27b0;
  undefined8 uStack_27a8;
  undefined8 local_27a0;
  undefined8 local_2798;
  undefined8 uStack_2790;
  undefined8 local_2788;
  undefined8 local_2780;
  undefined8 uStack_2778;
  undefined8 local_2770;
  undefined8 local_2768;
  undefined8 uStack_2760;
  undefined8 local_2758;
  undefined8 local_2750;
  undefined8 uStack_2748;
  undefined8 local_2740;
  undefined8 local_2738;
  undefined8 uStack_2730;
  undefined8 local_2728;
  undefined8 local_2720;
  undefined8 uStack_2718;
  undefined8 local_2710;
  undefined8 local_2708;
  undefined8 uStack_2700;
  undefined8 local_26f8;
  undefined8 local_26f0;
  undefined8 uStack_26e8;
  undefined8 local_26e0;
  undefined8 local_26d8;
  undefined8 uStack_26d0;
  undefined8 local_26c8;
  undefined8 local_26c0;
  undefined8 uStack_26b8;
  undefined8 local_26b0;
  undefined8 local_26a8;
  undefined8 uStack_26a0;
  undefined8 uStack_2698;
  undefined8 uStack_2690;
  undefined8 local_2688;
  undefined8 uStack_2680;
  undefined8 uStack_2678;
  undefined8 uStack_2670;
  undefined8 local_2668;
  undefined8 uStack_2660;
  undefined8 uStack_2658;
  undefined8 uStack_2650;
  undefined8 local_2648;
  undefined8 uStack_2640;
  undefined8 uStack_2638;
  undefined8 uStack_2630;
  undefined8 local_2628;
  undefined8 uStack_2620;
  undefined8 uStack_2618;
  undefined8 uStack_2610;
  undefined8 local_2608;
  undefined8 uStack_2600;
  undefined4 local_25f8;
  undefined8 local_25f4;
  undefined8 uStack_25ec;
  undefined8 local_25e4;
  undefined8 uStack_25dc;
  undefined8 local_25d4;
  undefined8 uStack_25cc;
  undefined8 local_25c4;
  undefined8 uStack_25bc;
  undefined8 local_25b4;
  undefined8 uStack_25ac;
  undefined8 local_25a4;
  undefined8 uStack_259c;
  undefined8 local_2594;
  undefined8 uStack_258c;
  undefined8 local_2584;
  undefined8 uStack_257c;
  undefined8 local_2574;
  undefined8 uStack_256c;
  undefined8 local_2564;
  undefined8 uStack_255c;
  undefined8 local_2554;
  undefined8 uStack_254c;
  undefined4 local_2544;
  undefined8 local_2540;
  undefined8 uStack_2538;
  undefined8 local_2530;
  undefined8 uStack_2528;
  undefined8 local_2520;
  undefined8 uStack_2518;
  undefined8 local_2510;
  undefined8 uStack_2508;
  undefined8 local_2500;
  undefined8 uStack_24f8;
  undefined8 local_24f0;
  undefined8 uStack_24e8;
  undefined8 local_24e0;
  undefined8 uStack_24d8;
  undefined8 local_24d0;
  undefined8 uStack_24c8;
  undefined8 local_24c0;
  undefined8 uStack_24b8;
  undefined8 local_24b0;
  undefined8 uStack_24a8;
  undefined8 local_24a0;
  undefined8 uStack_2498;
  undefined4 local_2490;
  undefined8 local_248c;
  undefined8 uStack_2484;
  undefined8 local_247c;
  undefined8 uStack_2474;
  undefined8 local_246c;
  undefined8 uStack_2464;
  undefined8 local_245c;
  undefined8 uStack_2454;
  undefined8 local_244c;
  undefined8 uStack_2444;
  undefined8 local_243c;
  undefined8 uStack_2434;
  undefined8 local_242c;
  undefined8 uStack_2424;
  undefined8 local_241c;
  undefined8 uStack_2414;
  undefined8 local_240c;
  undefined8 uStack_2404;
  undefined8 local_23fc;
  undefined8 uStack_23f4;
  undefined8 local_23ec;
  undefined8 uStack_23e4;
  undefined4 local_23dc;
  undefined8 local_23d8;
  undefined8 uStack_23d0;
  undefined8 uStack_23c8;
  undefined8 local_23c0;
  undefined8 uStack_23b8;
  undefined8 local_23b0;
  undefined8 local_23a8;
  undefined8 uStack_23a0;
  undefined8 local_2398;
  undefined8 local_2390;
  undefined8 uStack_2388;
  undefined8 local_2380;
  undefined8 local_2378;
  undefined8 uStack_2370;
  undefined8 local_2368;
  undefined8 local_2360;
  undefined8 uStack_2358;
  undefined8 local_2350;
  undefined8 local_2348;
  undefined8 uStack_2340;
  undefined8 local_2338;
  undefined8 local_2330;
  undefined8 uStack_2328;
  undefined8 local_2320;
  undefined8 local_2318;
  undefined8 uStack_2310;
  undefined8 local_2308;
  undefined8 local_2300;
  undefined8 uStack_22f8;
  undefined8 local_22f0;
  undefined8 local_22e8;
  undefined8 uStack_22e0;
  undefined8 local_22d8;
  undefined8 local_22d0;
  undefined8 uStack_22c8;
  undefined8 local_22c0;
  undefined8 local_22b8;
  undefined8 uStack_22b0;
  undefined8 local_22a8;
  undefined8 local_22a0;
  undefined8 uStack_2298;
  undefined8 local_2290;
  undefined8 local_2288;
  undefined8 uStack_2280;
  undefined8 local_2278;
  undefined8 local_2270;
  undefined8 uStack_2268;
  undefined8 local_2260;
  undefined8 local_2258;
  undefined8 uStack_2250;
  undefined8 local_2248;
  undefined8 local_2240;
  undefined8 uStack_2238;
  undefined8 local_2230;
  undefined8 local_2228;
  undefined8 uStack_2220;
  undefined8 local_2218;
  undefined8 local_2210;
  undefined8 uStack_2208;
  undefined8 local_2200;
  undefined8 local_21f8;
  undefined8 uStack_21f0;
  undefined8 local_21e8;
  undefined8 local_21e0;
  undefined8 uStack_21d8;
  undefined8 local_21d0;
  undefined8 uStack_21c8;
  undefined8 local_21c0;
  undefined8 uStack_21b8;
  undefined8 local_21b0;
  undefined8 uStack_21a8;
  undefined8 local_21a0;
  undefined8 uStack_2198;
  undefined8 local_2190;
  undefined8 uStack_2188;
  undefined8 local_2180;
  undefined8 uStack_2178;
  undefined8 local_2170;
  undefined8 uStack_2168;
  undefined8 local_2160;
  undefined8 uStack_2158;
  undefined8 local_2150;
  undefined8 uStack_2148;
  undefined8 local_2140;
  undefined8 uStack_2138;
  undefined4 local_2130;
  undefined8 local_212c;
  undefined8 uStack_2124;
  undefined8 local_211c;
  undefined8 uStack_2114;
  undefined8 local_210c;
  undefined8 uStack_2104;
  undefined8 local_20fc;
  undefined8 uStack_20f4;
  undefined8 local_20ec;
  undefined8 uStack_20e4;
  undefined8 local_20dc;
  undefined8 uStack_20d4;
  undefined8 local_20cc;
  undefined8 uStack_20c4;
  undefined8 local_20bc;
  undefined8 uStack_20b4;
  undefined8 local_20ac;
  undefined8 uStack_20a4;
  undefined8 local_209c;
  undefined8 uStack_2094;
  undefined8 local_208c;
  undefined8 uStack_2084;
  undefined4 local_207c;
  undefined8 local_2078;
  undefined8 uStack_2070;
  undefined8 uStack_2068;
  undefined8 uStack_2060;
  undefined8 local_2058;
  undefined8 uStack_2050;
  undefined8 uStack_2048;
  undefined8 uStack_2040;
  undefined8 local_2038;
  undefined8 uStack_2030;
  undefined8 uStack_2028;
  undefined8 uStack_2020;
  undefined8 local_2018;
  undefined8 uStack_2010;
  undefined8 uStack_2008;
  undefined8 uStack_2000;
  undefined8 local_1ff8;
  undefined8 uStack_1ff0;
  undefined8 uStack_1fe8;
  undefined8 uStack_1fe0;
  undefined8 local_1fd8;
  undefined8 uStack_1fd0;
  undefined4 local_1fc8;
  undefined8 local_1fc4;
  undefined8 uStack_1fbc;
  undefined8 local_1fb4;
  undefined8 uStack_1fac;
  undefined8 local_1fa4;
  undefined8 uStack_1f9c;
  undefined8 local_1f94;
  undefined8 uStack_1f8c;
  undefined8 local_1f84;
  undefined8 uStack_1f7c;
  undefined8 local_1f74;
  undefined8 uStack_1f6c;
  undefined8 local_1f64;
  undefined8 uStack_1f5c;
  undefined8 local_1f54;
  undefined8 uStack_1f4c;
  undefined8 local_1f44;
  undefined8 uStack_1f3c;
  undefined8 local_1f34;
  undefined8 uStack_1f2c;
  undefined8 local_1f24;
  undefined8 uStack_1f1c;
  undefined4 local_1f14;
  undefined8 local_1f08;
  undefined1 auStack_1f00 [2944];
  undefined1 auStack_1380 [224];
  float local_12a0;
  float fStack_129c;
  float local_1298;
  float fStack_1294;
  float local_1290;
  float fStack_128c;
  float local_1288;
  float fStack_1284;
  float local_1280;
  undefined4 uStack_127c;
  double dStack_1278;
  double local_1270;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  double local_1230;
  float local_1228;
  float local_1224;
  double local_1220;
  long *plStack_1218;
  double local_1210;
  double dStack_1208;
  double local_1200;
  double dStack_11f8;
  double local_11f0;
  char *local_11e0;
  char *pcStack_11d8;
  char *local_11d0;
  char *pcStack_11c8;
  char *local_11c0;
  double dStack_11b8;
  double local_11b0;
  double dStack_11a8;
  double local_11a0;
  undefined8 local_1198;
  undefined8 uStack_1190;
  undefined8 local_1188;
  undefined8 local_1180;
  undefined8 uStack_1178;
  undefined8 local_1170;
  undefined8 local_1168;
  undefined8 uStack_1160;
  undefined8 local_1158;
  undefined8 local_1150;
  undefined8 uStack_1148;
  undefined8 local_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 local_1128;
  undefined8 local_1120;
  undefined8 uStack_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  undefined8 uStack_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 uStack_10e8;
  undefined8 local_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined8 local_10c0;
  undefined8 uStack_10b8;
  undefined8 local_10b0;
  undefined8 local_10a8;
  undefined8 uStack_10a0;
  undefined8 local_1098;
  undefined8 local_1090;
  undefined8 uStack_1088;
  undefined8 local_1080;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 local_1060;
  undefined8 uStack_1058;
  undefined8 local_1050;
  undefined8 local_1048;
  undefined8 uStack_1040;
  undefined8 local_1038;
  undefined8 local_1030;
  undefined8 uStack_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  undefined8 uStack_1010;
  undefined8 local_1008;
  undefined8 local_1000;
  undefined8 uStack_ff8;
  undefined8 local_ff0;
  undefined8 local_fe8;
  undefined8 uStack_fe0;
  undefined8 uStack_fd8;
  undefined8 uStack_fd0;
  undefined8 local_fc8;
  undefined8 uStack_fc0;
  undefined8 uStack_fb8;
  undefined8 uStack_fb0;
  undefined8 local_fa8;
  undefined8 uStack_fa0;
  undefined8 uStack_f98;
  undefined8 uStack_f90;
  undefined8 local_f88;
  undefined8 uStack_f80;
  undefined8 uStack_f78;
  undefined8 uStack_f70;
  undefined8 local_f68;
  undefined8 uStack_f60;
  undefined8 uStack_f58;
  undefined8 uStack_f50;
  undefined8 local_f48;
  undefined8 uStack_f40;
  undefined4 local_f38;
  undefined8 local_f34;
  undefined8 uStack_f2c;
  undefined8 local_f24;
  undefined8 uStack_f1c;
  undefined8 local_f14;
  undefined8 uStack_f0c;
  undefined8 local_f04;
  undefined8 uStack_efc;
  undefined8 local_ef4;
  undefined8 uStack_eec;
  undefined8 local_ee4;
  undefined8 uStack_edc;
  undefined8 local_ed4;
  undefined8 uStack_ecc;
  undefined8 local_ec4;
  undefined8 uStack_ebc;
  undefined8 local_eb4;
  undefined8 uStack_eac;
  undefined8 local_ea4;
  undefined8 uStack_e9c;
  undefined8 local_e94;
  undefined8 uStack_e8c;
  undefined4 local_e84;
  undefined8 local_e80;
  undefined8 uStack_e78;
  undefined8 local_e70;
  undefined8 uStack_e68;
  undefined8 local_e60;
  undefined8 uStack_e58;
  undefined8 local_e50;
  undefined8 uStack_e48;
  undefined8 local_e40;
  undefined8 uStack_e38;
  undefined8 local_e30;
  undefined8 uStack_e28;
  undefined8 local_e20;
  undefined8 uStack_e18;
  undefined8 local_e10;
  undefined8 uStack_e08;
  undefined8 local_e00;
  undefined8 uStack_df8;
  undefined8 local_df0;
  undefined8 uStack_de8;
  undefined8 local_de0;
  undefined8 uStack_dd8;
  undefined4 local_dd0;
  undefined8 local_dcc;
  undefined8 uStack_dc4;
  undefined8 local_dbc;
  undefined8 uStack_db4;
  undefined8 local_dac;
  undefined8 uStack_da4;
  undefined8 local_d9c;
  undefined8 uStack_d94;
  undefined8 local_d8c;
  undefined8 uStack_d84;
  undefined8 local_d7c;
  undefined8 uStack_d74;
  undefined8 local_d6c;
  undefined8 uStack_d64;
  undefined8 local_d5c;
  undefined8 uStack_d54;
  undefined8 local_d4c;
  undefined8 uStack_d44;
  undefined8 local_d3c;
  undefined8 uStack_d34;
  undefined8 local_d2c;
  undefined8 uStack_d24;
  undefined4 local_d1c;
  undefined8 local_d18;
  undefined8 uStack_d10;
  undefined8 local_d08;
  undefined8 local_d00;
  undefined8 uStack_cf8;
  undefined8 local_cf0;
  undefined8 local_ce8;
  undefined8 uStack_ce0;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined8 uStack_cc8;
  undefined8 local_cc0;
  undefined8 local_cb8;
  undefined8 uStack_cb0;
  undefined8 local_ca8;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  undefined8 local_c90;
  undefined8 local_c88;
  undefined8 uStack_c80;
  undefined8 local_c78;
  undefined8 local_c70;
  undefined8 uStack_c68;
  undefined8 local_c60;
  undefined8 local_c58;
  undefined8 uStack_c50;
  undefined8 local_c48;
  undefined8 local_c40;
  undefined8 uStack_c38;
  undefined8 local_c30;
  undefined8 local_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  undefined8 local_c10;
  undefined8 uStack_c08;
  undefined8 local_c00;
  undefined8 local_bf8;
  undefined8 uStack_bf0;
  undefined8 local_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined8 local_bd0;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined8 local_bb8;
  undefined8 local_bb0;
  undefined8 uStack_ba8;
  undefined8 local_ba0;
  undefined8 local_b98;
  undefined8 uStack_b90;
  undefined8 local_b88;
  undefined8 local_b80;
  undefined8 uStack_b78;
  undefined8 local_b70;
  undefined8 local_b68;
  undefined8 uStack_b60;
  undefined8 local_b58;
  undefined8 local_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined8 local_b38;
  undefined8 uStack_b30;
  undefined8 local_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 local_b10;
  undefined8 uStack_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 local_af0;
  undefined8 uStack_ae8;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined8 local_ad0;
  undefined8 uStack_ac8;
  undefined8 local_ac0;
  undefined8 uStack_ab8;
  undefined8 local_ab0;
  undefined8 uStack_aa8;
  undefined8 local_aa0;
  undefined8 uStack_a98;
  undefined8 local_a90;
  undefined8 uStack_a88;
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined4 local_a70;
  undefined8 local_a6c;
  undefined8 uStack_a64;
  undefined8 local_a5c;
  undefined8 uStack_a54;
  undefined8 local_a4c;
  undefined8 uStack_a44;
  undefined8 local_a3c;
  undefined8 uStack_a34;
  undefined8 local_a2c;
  undefined8 uStack_a24;
  undefined8 local_a1c;
  undefined8 uStack_a14;
  undefined8 local_a0c;
  undefined8 uStack_a04;
  undefined8 local_9fc;
  undefined8 uStack_9f4;
  undefined8 local_9ec;
  undefined8 uStack_9e4;
  undefined8 local_9dc;
  undefined8 uStack_9d4;
  undefined8 local_9cc;
  undefined8 uStack_9c4;
  undefined4 local_9bc;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined4 local_908;
  undefined8 local_904;
  undefined8 uStack_8fc;
  undefined8 local_8f4;
  undefined8 uStack_8ec;
  undefined8 local_8e4;
  undefined8 uStack_8dc;
  undefined8 local_8d4;
  undefined8 uStack_8cc;
  undefined8 local_8c4;
  undefined8 uStack_8bc;
  undefined8 local_8b4;
  undefined8 uStack_8ac;
  undefined8 local_8a4;
  undefined8 uStack_89c;
  undefined8 local_894;
  undefined8 uStack_88c;
  undefined8 local_884;
  undefined8 uStack_87c;
  undefined8 local_874;
  undefined8 uStack_86c;
  undefined8 local_864;
  undefined8 uStack_85c;
  undefined4 local_854;
  double local_850;
  double dStack_848;
  double local_840;
  double dStack_838;
  double local_830;
  double dStack_828;
  double local_820;
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [980];
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  local_1f08 = FUN_017653d8();
  if ((param_3[1] == 0) || (*param_3 == 0)) {
    if ((param_4[1] != 0) && (*param_4 != 0)) {
      if ((param_3[1] != 0) && (*param_3 != 0)) goto LAB_0077edac;
      goto LAB_0077f0f4;
    }
    if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
      pcVar286 = "Left and right images were received empty, timestamp={}";
      uVar285 = 0x37;
      goto LAB_0077f150;
    }
LAB_0077f158:
    bVar280 = false;
  }
  else {
LAB_0077edac:
    if ((param_4[1] == 0) || (*param_4 == 0)) {
LAB_0077f0f4:
      if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
        pcVar286 = "Right image was received empty, timestamp={}";
        uVar285 = 0x2c;
LAB_0077f150:
        FUN_00784ad4(PTR_PTR_019972e0,2,pcVar286,uVar285,param_7);
      }
      goto LAB_0077f158;
    }
    local_28a0 = (char *)((ulong)local_28a0 & 0xffffffffffffff00);
    pcStack_2890 = (char *)0x7ff8000000000000;
    pcStack_2898 = &DAT_7ff8000000000000;
    memset(&local_2888,0,0x4b1);
    uStack_23c8 = 0x7ff8000000000000;
    uStack_23d0 = 0x7ff8000000000000;
    memset(&local_23c0,0,0x4b0);
    pcStack_28b8 = (char *)0x0;
    local_28c0 = (char *)0x0;
    local_28a8 = 0.0;
    local_28b0 = (char *)0x0;
    pcStack_28c8 = (char *)0x0;
    local_28d0 = (char *)0x0;
    if (*(long *)(param_1 + 0xa40) == 0) {
      dVar308 = *param_6;
      if (dVar308 == 0.0) goto LAB_0077ee30;
      memset((void *)((ulong)&local_850 | 4),0,0x214);
      memset(auStack_47c,0,0x214);
      pdVar1 = param_6 + 2;
                    /* try { // try from 0077fdf0 to 0077fe07 has its CatchHandler @ 00781050 */
      iVar282 = FUN_016ef2c4(pdVar1,dVar308,&local_850,auStack_480);
      if (iVar282 == 0) {
        local_1220 = *param_6;
        plStack_1218 = (long *)param_6[1];
        if (plStack_1218 != (long *)0x0) {
          FUN_0192a820(1,plStack_1218 + 1);
        }
                    /* try { // try from 0077fe2c to 0077fe53 has its CatchHandler @ 00780f70 */
        FUN_00e1f324(&local_11e0,&local_1220,pdVar1,&local_850);
        uVar279 = uStack_86c;
        uVar278 = local_874;
        uVar277 = uStack_88c;
        uVar276 = local_894;
        uVar275 = uStack_8ac;
        uVar274 = local_8b4;
        uVar273 = uStack_8cc;
        uVar272 = local_8d4;
        uVar271 = uStack_8ec;
        uVar270 = local_8f4;
        uVar269 = uStack_920;
        uVar268 = uStack_928;
        uVar267 = uStack_930;
        uVar266 = local_938;
        uVar265 = uStack_940;
        uVar264 = uStack_948;
        uVar263 = uStack_950;
        uVar262 = local_958;
        uVar261 = uStack_9d4;
        uVar260 = local_9dc;
        uVar259 = uStack_9f4;
        uVar258 = local_9fc;
        uVar257 = uStack_a04;
        uVar256 = local_a0c;
        uVar255 = uStack_a24;
        uVar254 = local_a2c;
        uVar253 = uStack_a44;
        uVar252 = local_a4c;
        uVar251 = uStack_a64;
        uVar250 = local_a6c;
        uVar249 = local_b28;
        uVar248 = local_b40;
        uVar247 = uStack_b48;
        uVar246 = local_b50;
        uVar245 = uStack_b60;
        uVar244 = local_b68;
        uVar243 = local_b88;
        uVar242 = local_ba0;
        uVar241 = uStack_ba8;
        uVar240 = local_bb0;
        uVar239 = uStack_bc0;
        uVar238 = local_bc8;
        uVar237 = local_be8;
        uVar236 = local_c00;
        uVar235 = uStack_c08;
        uVar234 = local_c10;
        uVar233 = uStack_c20;
        uVar232 = local_c28;
        uVar231 = local_c48;
        uVar230 = local_c60;
        uVar229 = uStack_c68;
        uVar228 = local_c70;
        uVar227 = uStack_c80;
        uVar226 = local_c88;
        uVar225 = local_ca8;
        uVar224 = local_cc0;
        uVar223 = uStack_cc8;
        uVar222 = local_cd0;
        uVar221 = uStack_ce0;
        uVar220 = local_ce8;
        uVar219 = uStack_d34;
        uVar218 = local_d3c;
        uVar217 = uStack_d54;
        uVar216 = local_d5c;
        uVar215 = uStack_d74;
        uVar214 = local_d7c;
        uVar213 = uStack_d94;
        uVar212 = local_d9c;
        uVar211 = uStack_db4;
        uVar210 = local_dbc;
        uVar209 = uStack_de8;
        uVar208 = local_df0;
        uVar207 = uStack_df8;
        uVar206 = local_e00;
        uVar205 = uStack_e9c;
        uVar204 = local_ea4;
        uVar203 = uStack_ebc;
        uVar202 = local_ec4;
        uVar201 = uStack_edc;
        uVar200 = local_ee4;
        uVar199 = uStack_efc;
        uVar198 = local_f04;
        uVar197 = uStack_f1c;
        uVar196 = local_f24;
        uVar195 = uStack_f50;
        uVar194 = uStack_f58;
        uVar193 = uStack_f60;
        uVar192 = local_f68;
        uVar191 = uStack_f70;
        uVar190 = uStack_f78;
        uVar189 = uStack_f80;
        uVar188 = local_f88;
        uVar187 = uStack_f90;
        uVar186 = uStack_f98;
        uVar185 = uStack_fa0;
        uVar184 = local_fa8;
        uVar183 = uStack_fb0;
        uVar182 = uStack_fb8;
        uVar181 = uStack_fc0;
        uVar180 = local_fc8;
        uVar179 = uStack_fd0;
        uVar178 = uStack_fd8;
        uVar177 = uStack_fe0;
        uVar176 = local_fe8;
        uVar175 = local_1008;
        uVar174 = local_1020;
        uVar173 = uStack_1028;
        uVar172 = local_1030;
        uVar171 = uStack_1040;
        uVar170 = local_1048;
        uVar169 = local_1068;
        uVar168 = local_1080;
        uVar167 = uStack_1088;
        uVar166 = local_1090;
        uVar165 = uStack_10a0;
        uVar164 = local_10a8;
        uVar163 = local_10c8;
        uVar162 = local_10e0;
        uVar161 = uStack_10e8;
        uVar160 = local_10f0;
        uVar159 = local_10f8;
        uVar158 = local_1110;
        uVar157 = uStack_1118;
        uVar156 = local_1120;
        uVar155 = local_1128;
        uVar154 = local_1140;
        uVar153 = uStack_1148;
        uVar152 = local_1150;
        uVar151 = local_1158;
        uVar150 = local_1170;
        uVar149 = uStack_1178;
        uVar148 = local_1180;
        uVar147 = local_1188;
        dVar321 = local_11a0;
        dVar291 = dStack_11a8;
        dVar290 = local_11b0;
        dVar308 = dStack_11b8;
        plVar146 = plStack_1218;
        uVar145 = uStack_1f3c;
        uVar144 = local_1f44;
        uVar143 = uStack_1f5c;
        uVar142 = local_1f64;
        uVar141 = uStack_1f7c;
        uVar140 = local_1f84;
        uVar139 = uStack_1f9c;
        uVar138 = local_1fa4;
        uVar137 = uStack_1fbc;
        uVar136 = local_1fc4;
        uVar135 = uStack_2020;
        uVar134 = uStack_2028;
        uVar133 = uStack_2030;
        uVar132 = local_2038;
        uVar131 = uStack_2040;
        uVar130 = uStack_2048;
        uVar129 = uStack_2050;
        uVar128 = local_2058;
        uVar127 = uStack_2060;
        uVar126 = uStack_2068;
        uVar125 = uStack_2070;
        uVar124 = local_2078;
        uVar123 = uStack_20a4;
        uVar122 = local_20ac;
        uVar121 = uStack_20d4;
        uVar120 = local_20dc;
        uVar119 = uStack_20f4;
        uVar118 = local_20fc;
        uVar117 = uStack_2114;
        uVar116 = local_211c;
        uVar115 = uStack_2148;
        uVar114 = local_2150;
        uVar113 = uStack_2158;
        uVar112 = local_2160;
        uVar111 = uStack_2168;
        uVar110 = local_2170;
        uVar109 = uStack_2178;
        uVar108 = local_2180;
        uVar107 = uStack_2188;
        uVar106 = local_2190;
        uVar105 = uStack_2198;
        uVar104 = local_21a0;
        uVar103 = uStack_21a8;
        uVar102 = local_21b0;
        uVar101 = uStack_21b8;
        uVar100 = local_21c0;
        uVar99 = uStack_21c8;
        uVar98 = local_21d0;
        uVar97 = uStack_21d8;
        uVar96 = local_21e0;
        uVar95 = uStack_21f0;
        uVar94 = local_21f8;
        uVar93 = local_2218;
        uVar92 = local_2230;
        uVar91 = uStack_2238;
        uVar90 = local_2240;
        uVar89 = uStack_2250;
        uVar88 = local_2258;
        uVar87 = local_2278;
        uVar86 = local_2290;
        uVar85 = uStack_2298;
        uVar84 = local_22a0;
        uVar83 = uStack_22b0;
        uVar82 = local_22b8;
        uVar81 = local_22d8;
        uVar80 = local_22f0;
        uVar79 = uStack_22f8;
        uVar78 = local_2300;
        uVar77 = uStack_2310;
        uVar76 = local_2318;
        uVar75 = local_2338;
        uVar74 = local_2350;
        uVar73 = uStack_2358;
        uVar72 = local_2360;
        uVar71 = uStack_2370;
        uVar70 = local_2378;
        uVar69 = local_2398;
        uVar68 = local_23b0;
        uVar67 = uStack_23b8;
        uVar66 = local_23c0;
        uVar65 = uStack_2404;
        uVar64 = local_240c;
        uVar63 = uStack_2424;
        uVar62 = local_242c;
        uVar61 = uStack_2444;
        uVar60 = local_244c;
        uVar59 = uStack_2464;
        uVar58 = local_246c;
        uVar57 = uStack_2484;
        uVar56 = local_248c;
        uVar55 = uStack_24c8;
        uVar54 = local_24d0;
        uVar53 = uStack_24d8;
        uVar52 = local_24e0;
        uVar51 = uStack_24e8;
        uVar50 = local_24f0;
        uVar49 = uStack_24f8;
        uVar48 = local_2500;
        uVar47 = uStack_2508;
        uVar46 = local_2510;
        uVar45 = uStack_2518;
        uVar44 = local_2520;
        uVar43 = uStack_2528;
        uVar42 = local_2530;
        uVar41 = uStack_2538;
        uVar40 = local_2540;
        uVar39 = uStack_256c;
        uVar38 = local_2574;
        uVar37 = uStack_258c;
        uVar36 = local_2594;
        uVar35 = uStack_25ac;
        uVar34 = local_25b4;
        uVar33 = uStack_25cc;
        uVar32 = local_25d4;
        uVar31 = uStack_25ec;
        uVar30 = local_25f4;
        uVar29 = local_26b0;
        uVar28 = uStack_26b8;
        uVar27 = local_26c0;
        uVar26 = uStack_26d0;
        uVar25 = local_26d8;
        uVar24 = local_26f8;
        uVar23 = local_2710;
        uVar22 = uStack_2718;
        uVar21 = local_2720;
        uVar20 = uStack_2730;
        uVar19 = local_2738;
        uVar18 = local_2758;
        uVar17 = local_2770;
        uVar16 = uStack_2778;
        uVar15 = local_2780;
        uVar14 = uStack_2790;
        uVar13 = local_2798;
        uVar12 = uStack_27c0;
        uVar11 = local_27c8;
        uVar10 = uStack_27f0;
        uVar9 = local_27f8;
        uVar8 = uStack_2820;
        uVar7 = local_2828;
        uVar289 = uStack_2850;
        uVar285 = local_2858;
        pcVar6 = pcStack_2880;
        pcVar286 = local_2888;
        pcStack_2898 = pcStack_11d8;
        local_28a0 = local_11e0;
        pcStack_2890 = local_11d0;
        pcStack_2880 = local_11c0;
        local_2888 = pcStack_11c8;
        local_11c0 = pcVar6;
        pcStack_11c8 = pcVar286;
        dStack_11b8 = local_2878;
        dStack_11a8 = dStack_2868;
        local_11b0 = local_2870;
        local_11a0 = local_2860;
        local_2878 = dVar308;
        dStack_2868 = dVar291;
        local_2870 = dVar290;
        local_2860 = dVar321;
        uStack_2850 = uStack_1190;
        local_2858 = local_1198;
        uStack_1190 = uVar289;
        local_1198 = uVar285;
        local_1188 = local_2848;
        uStack_1178 = uStack_2838;
        local_1180 = local_2840;
        local_1170 = local_2830;
        local_2848 = uVar147;
        uStack_2838 = uVar149;
        local_2840 = uVar148;
        local_2830 = uVar150;
        uStack_2820 = uStack_1160;
        local_2828 = local_1168;
        uStack_1160 = uVar8;
        local_1168 = uVar7;
        local_1158 = local_2818;
        uStack_1148 = uStack_2808;
        local_1150 = local_2810;
        local_1140 = local_2800;
        local_2818 = uVar151;
        uStack_2808 = uVar153;
        local_2810 = uVar152;
        local_2800 = uVar154;
        uStack_27f0 = uStack_1130;
        local_27f8 = local_1138;
        uStack_1130 = uVar10;
        local_1138 = uVar9;
        local_1128 = local_27e8;
        uStack_1118 = uStack_27d8;
        local_1120 = local_27e0;
        local_1110 = local_27d0;
        local_27e8 = uVar155;
        uStack_27d8 = uVar157;
        local_27e0 = uVar156;
        local_27d0 = uVar158;
        uStack_27c0 = uStack_1100;
        local_27c8 = local_1108;
        uStack_1100 = uVar12;
        local_1108 = uVar11;
        local_10f8 = local_27b8;
        uStack_10e8 = uStack_27a8;
        local_10f0 = local_27b0;
        local_10e0 = local_27a0;
        local_27b8 = uVar159;
        uStack_27a8 = uVar161;
        local_27b0 = uVar160;
        local_27a0 = uVar162;
        uStack_2790 = uStack_10d0;
        local_2798 = local_10d8;
        uStack_10d0 = uVar14;
        local_10d8 = uVar13;
        local_10c8 = local_2788;
        local_2788 = uVar163;
        uStack_2778 = uStack_10b8;
        local_2780 = local_10c0;
        local_2770 = local_10b0;
        uStack_10b8 = uVar16;
        local_10c0 = uVar15;
        local_10b0 = uVar17;
        uStack_10a0 = uStack_2760;
        local_10a8 = local_2768;
        uStack_2760 = uVar165;
        local_2768 = uVar164;
        local_2758 = local_1098;
        local_1098 = uVar18;
        uStack_1088 = uStack_2748;
        local_1090 = local_2750;
        local_1080 = local_2740;
        uStack_2748 = uVar167;
        local_2750 = uVar166;
        local_2740 = uVar168;
        uStack_2730 = uStack_1070;
        local_2738 = local_1078;
        uStack_1070 = uVar20;
        local_1078 = uVar19;
        local_1068 = local_2728;
        local_2728 = uVar169;
        uStack_2718 = uStack_1058;
        local_2720 = local_1060;
        local_2710 = local_1050;
        uStack_1058 = uVar22;
        local_1060 = uVar21;
        local_1050 = uVar23;
        uStack_1040 = uStack_2700;
        local_1048 = local_2708;
        uStack_2700 = uVar171;
        local_2708 = uVar170;
        local_26f8 = local_1038;
        local_1038 = uVar24;
        uStack_1028 = uStack_26e8;
        local_1030 = local_26f0;
        local_1020 = local_26e0;
        uStack_26e8 = uVar173;
        local_26f0 = uVar172;
        local_26e0 = uVar174;
        uStack_26d0 = uStack_1010;
        local_26d8 = local_1018;
        uStack_1010 = uVar26;
        local_1018 = uVar25;
        local_1008 = local_26c8;
        local_26c8 = uVar175;
        uStack_26b8 = uStack_ff8;
        local_26c0 = local_1000;
        local_26b0 = local_ff0;
        uStack_ff8 = uVar28;
        local_1000 = uVar27;
        local_ff0 = uVar29;
        uStack_fe0 = uStack_26a0;
        local_fe8 = local_26a8;
        uStack_fd0 = uStack_2690;
        uStack_fd8 = uStack_2698;
        uStack_fc0 = uStack_2680;
        local_fc8 = local_2688;
        uStack_fb0 = uStack_2670;
        uStack_fb8 = uStack_2678;
        uStack_fa0 = uStack_2660;
        local_fa8 = local_2668;
        uStack_f90 = uStack_2650;
        uStack_f98 = uStack_2658;
        uStack_f80 = uStack_2640;
        local_f88 = local_2648;
        uStack_f70 = uStack_2630;
        uStack_f78 = uStack_2638;
        uStack_f60 = uStack_2620;
        local_f68 = local_2628;
        uStack_f50 = uStack_2610;
        uStack_f58 = uStack_2618;
        uStack_26a0 = uVar177;
        local_26a8 = uVar176;
        uStack_2690 = uVar179;
        uStack_2698 = uVar178;
        uStack_2680 = uVar181;
        local_2688 = uVar180;
        uStack_2670 = uVar183;
        uStack_2678 = uVar182;
        uStack_2660 = uVar185;
        local_2668 = uVar184;
        uStack_2650 = uVar187;
        uStack_2658 = uVar186;
        uStack_2640 = uVar189;
        local_2648 = uVar188;
        uStack_2630 = uVar191;
        uStack_2638 = uVar190;
        uStack_2620 = uVar193;
        local_2628 = uVar192;
        uStack_2610 = uVar195;
        uStack_2618 = uVar194;
        uStack_2600 = uStack_f40;
        local_2608 = local_f48;
        local_25f8 = local_f38;
        uStack_25ec = uStack_f2c;
        local_25f4 = local_f34;
        uStack_f2c = uVar31;
        local_f34 = uVar30;
        uStack_f1c = uStack_25dc;
        local_f24 = local_25e4;
        uStack_25dc = uVar197;
        local_25e4 = uVar196;
        uStack_25cc = uStack_f0c;
        local_25d4 = local_f14;
        uStack_f0c = uVar33;
        local_f14 = uVar32;
        uStack_efc = uStack_25bc;
        local_f04 = local_25c4;
        uStack_25bc = uVar199;
        local_25c4 = uVar198;
        uStack_25ac = uStack_eec;
        local_25b4 = local_ef4;
        uStack_eec = uVar35;
        local_ef4 = uVar34;
        uStack_edc = uStack_259c;
        local_ee4 = local_25a4;
        uStack_259c = uVar201;
        local_25a4 = uVar200;
        uStack_258c = uStack_ecc;
        local_2594 = local_ed4;
        uStack_ecc = uVar37;
        local_ed4 = uVar36;
        uStack_ebc = uStack_257c;
        local_ec4 = local_2584;
        uStack_257c = uVar203;
        local_2584 = uVar202;
        uStack_256c = uStack_eac;
        local_2574 = local_eb4;
        uStack_eac = uVar39;
        local_eb4 = uVar38;
        uStack_e9c = uStack_255c;
        local_ea4 = local_2564;
        uStack_255c = uVar205;
        local_2564 = uVar204;
        uStack_254c = uStack_e8c;
        local_2554 = local_e94;
        uStack_2498 = uStack_dd8;
        local_24a0 = local_de0;
        uStack_2538 = uStack_e78;
        local_2540 = local_e80;
        uStack_2528 = uStack_e68;
        local_2530 = local_e70;
        uStack_2518 = uStack_e58;
        local_2520 = local_e60;
        uStack_2508 = uStack_e48;
        local_2510 = local_e50;
        uStack_24f8 = uStack_e38;
        local_2500 = local_e40;
        uStack_24e8 = uStack_e28;
        local_24f0 = local_e30;
        uStack_24d8 = uStack_e18;
        local_24e0 = local_e20;
        uStack_24c8 = uStack_e08;
        local_24d0 = local_e10;
        uStack_e78 = uVar41;
        local_e80 = uVar40;
        uStack_e68 = uVar43;
        local_e70 = uVar42;
        uStack_e58 = uVar45;
        local_e60 = uVar44;
        uStack_e48 = uVar47;
        local_e50 = uVar46;
        uStack_e38 = uVar49;
        local_e40 = uVar48;
        uStack_e28 = uVar51;
        local_e30 = uVar50;
        uStack_e18 = uVar53;
        local_e20 = uVar52;
        uStack_e08 = uVar55;
        local_e10 = uVar54;
        uStack_df8 = uStack_24b8;
        local_e00 = local_24c0;
        uStack_de8 = uStack_24a8;
        local_df0 = local_24b0;
        local_2544 = local_e84;
        local_2490 = local_dd0;
        uStack_24b8 = uVar207;
        local_24c0 = uVar206;
        uStack_24a8 = uVar209;
        local_24b0 = uVar208;
        uStack_2484 = uStack_dc4;
        local_248c = local_dcc;
        uStack_dc4 = uVar57;
        local_dcc = uVar56;
        uStack_db4 = uStack_2474;
        local_dbc = local_247c;
        uStack_2474 = uVar211;
        local_247c = uVar210;
        uStack_2464 = uStack_da4;
        local_246c = local_dac;
        uStack_da4 = uVar59;
        local_dac = uVar58;
        uStack_d94 = uStack_2454;
        local_d9c = local_245c;
        uStack_2454 = uVar213;
        local_245c = uVar212;
        uStack_2444 = uStack_d84;
        local_244c = local_d8c;
        uStack_d84 = uVar61;
        local_d8c = uVar60;
        uStack_d74 = uStack_2434;
        local_d7c = local_243c;
        uStack_2434 = uVar215;
        local_243c = uVar214;
        uStack_2424 = uStack_d64;
        local_242c = local_d6c;
        uStack_d64 = uVar63;
        local_d6c = uVar62;
        uStack_d54 = uStack_2414;
        local_d5c = local_241c;
        uStack_2414 = uVar217;
        local_241c = uVar216;
        uStack_2404 = uStack_d44;
        local_240c = local_d4c;
        uStack_d44 = uVar65;
        local_d4c = uVar64;
        uStack_d34 = uStack_23f4;
        local_d3c = local_23fc;
        uStack_23f4 = uVar219;
        local_23fc = uVar218;
        uStack_23e4 = uStack_d24;
        local_23ec = local_d2c;
        local_23dc = local_d1c;
        uStack_23d0 = uStack_d10;
        local_23d8 = local_d18;
        uStack_23c8 = local_d08;
        uStack_23b8 = uStack_cf8;
        local_23c0 = local_d00;
        local_23b0 = local_cf0;
        uStack_cf8 = uVar67;
        local_d00 = uVar66;
        local_cf0 = uVar68;
        uStack_ce0 = uStack_23a0;
        local_ce8 = local_23a8;
        uStack_23a0 = uVar221;
        local_23a8 = uVar220;
        local_2398 = local_cd8;
        local_cd8 = uVar69;
        uStack_cc8 = uStack_2388;
        local_cd0 = local_2390;
        local_cc0 = local_2380;
        uStack_2388 = uVar223;
        local_2390 = uVar222;
        local_2380 = uVar224;
        uStack_2370 = uStack_cb0;
        local_2378 = local_cb8;
        uStack_cb0 = uVar71;
        local_cb8 = uVar70;
        local_ca8 = local_2368;
        local_2368 = uVar225;
        uStack_2358 = uStack_c98;
        local_2360 = local_ca0;
        local_2350 = local_c90;
        uStack_c98 = uVar73;
        local_ca0 = uVar72;
        local_c90 = uVar74;
        uStack_c80 = uStack_2340;
        local_c88 = local_2348;
        uStack_2340 = uVar227;
        local_2348 = uVar226;
        local_2338 = local_c78;
        local_c78 = uVar75;
        uStack_c68 = uStack_2328;
        local_c70 = local_2330;
        local_c60 = local_2320;
        uStack_2328 = uVar229;
        local_2330 = uVar228;
        local_2320 = uVar230;
        uStack_2310 = uStack_c50;
        local_2318 = local_c58;
        uStack_c50 = uVar77;
        local_c58 = uVar76;
        local_c48 = local_2308;
        local_2308 = uVar231;
        uStack_22f8 = uStack_c38;
        local_2300 = local_c40;
        local_22f0 = local_c30;
        uStack_c38 = uVar79;
        local_c40 = uVar78;
        local_c30 = uVar80;
        uStack_c20 = uStack_22e0;
        local_c28 = local_22e8;
        uStack_22e0 = uVar233;
        local_22e8 = uVar232;
        local_22d8 = local_c18;
        local_c18 = uVar81;
        uStack_c08 = uStack_22c8;
        local_c10 = local_22d0;
        local_c00 = local_22c0;
        uStack_22c8 = uVar235;
        local_22d0 = uVar234;
        local_22c0 = uVar236;
        uStack_22b0 = uStack_bf0;
        local_22b8 = local_bf8;
        uStack_bf0 = uVar83;
        local_bf8 = uVar82;
        local_be8 = local_22a8;
        local_22a8 = uVar237;
        uStack_2298 = uStack_bd8;
        local_22a0 = local_be0;
        local_2290 = local_bd0;
        uStack_bd8 = uVar85;
        local_be0 = uVar84;
        local_bd0 = uVar86;
        uStack_bc0 = uStack_2280;
        local_bc8 = local_2288;
        uStack_2280 = uVar239;
        local_2288 = uVar238;
        local_2278 = local_bb8;
        local_bb8 = uVar87;
        uStack_ba8 = uStack_2268;
        local_bb0 = local_2270;
        local_ba0 = local_2260;
        uStack_2268 = uVar241;
        local_2270 = uVar240;
        local_2260 = uVar242;
        uStack_2250 = uStack_b90;
        local_2258 = local_b98;
        uStack_b90 = uVar89;
        local_b98 = uVar88;
        local_b88 = local_2248;
        local_2248 = uVar243;
        uStack_2238 = uStack_b78;
        local_2240 = local_b80;
        local_2230 = local_b70;
        uStack_b78 = uVar91;
        local_b80 = uVar90;
        local_b70 = uVar92;
        uStack_b60 = uStack_2220;
        local_b68 = local_2228;
        uStack_2220 = uVar245;
        local_2228 = uVar244;
        local_2218 = local_b58;
        local_b58 = uVar93;
        uStack_b48 = uStack_2208;
        local_b50 = local_2210;
        local_b40 = local_2200;
        uStack_2208 = uVar247;
        local_2210 = uVar246;
        local_2200 = uVar248;
        uStack_21f0 = uStack_b30;
        local_21f8 = local_b38;
        uStack_b30 = uVar95;
        local_b38 = uVar94;
        local_b28 = local_21e8;
        local_21e8 = uVar249;
        uStack_21d8 = uStack_b18;
        local_21e0 = local_b20;
        uStack_21c8 = uStack_b08;
        local_21d0 = local_b10;
        uStack_21b8 = uStack_af8;
        local_21c0 = local_b00;
        uStack_21a8 = uStack_ae8;
        local_21b0 = local_af0;
        uStack_2198 = uStack_ad8;
        local_21a0 = local_ae0;
        uStack_2188 = uStack_ac8;
        local_2190 = local_ad0;
        uStack_2178 = uStack_ab8;
        local_2180 = local_ac0;
        uStack_2168 = uStack_aa8;
        local_2170 = local_ab0;
        uStack_2158 = uStack_a98;
        local_2160 = local_aa0;
        uStack_2148 = uStack_a88;
        local_2150 = local_a90;
        uStack_2138 = uStack_a78;
        local_2140 = local_a80;
        local_2130 = local_a70;
        uStack_b18 = uVar97;
        local_b20 = uVar96;
        uStack_b08 = uVar99;
        local_b10 = uVar98;
        uStack_af8 = uVar101;
        local_b00 = uVar100;
        uStack_ae8 = uVar103;
        local_af0 = uVar102;
        uStack_ad8 = uVar105;
        local_ae0 = uVar104;
        uStack_ac8 = uVar107;
        local_ad0 = uVar106;
        uStack_ab8 = uVar109;
        local_ac0 = uVar108;
        uStack_aa8 = uVar111;
        local_ab0 = uVar110;
        uStack_a98 = uVar113;
        local_aa0 = uVar112;
        uStack_a88 = uVar115;
        local_a90 = uVar114;
        uStack_a64 = uStack_2124;
        local_a6c = local_212c;
        uStack_2124 = uVar251;
        local_212c = uVar250;
        uStack_2114 = uStack_a54;
        local_211c = local_a5c;
        uStack_a54 = uVar117;
        local_a5c = uVar116;
        uStack_a44 = uStack_2104;
        local_a4c = local_210c;
        uStack_2104 = uVar253;
        local_210c = uVar252;
        uStack_20f4 = uStack_a34;
        local_20fc = local_a3c;
        uStack_a34 = uVar119;
        local_a3c = uVar118;
        uStack_a24 = uStack_20e4;
        local_a2c = local_20ec;
        uStack_20e4 = uVar255;
        local_20ec = uVar254;
        uStack_20d4 = uStack_a14;
        local_20dc = local_a1c;
        uStack_a14 = uVar121;
        local_a1c = uVar120;
        uStack_a04 = uStack_20c4;
        local_a0c = local_20cc;
        uStack_20c4 = uVar257;
        local_20cc = uVar256;
        uStack_9f4 = uStack_20b4;
        local_9fc = local_20bc;
        uStack_20b4 = uVar259;
        local_20bc = uVar258;
        uStack_20a4 = uStack_9e4;
        local_20ac = local_9ec;
        uStack_9e4 = uVar123;
        local_9ec = uVar122;
        uStack_9d4 = uStack_2094;
        local_9dc = local_209c;
        uStack_2094 = uVar261;
        local_209c = uVar260;
        uStack_2084 = uStack_9c4;
        local_208c = local_9cc;
        local_207c = local_9bc;
        uStack_2070 = uStack_9b0;
        local_2078 = local_9b8;
        uStack_2060 = uStack_9a0;
        uStack_2068 = uStack_9a8;
        uStack_2050 = uStack_990;
        local_2058 = local_998;
        uStack_2040 = uStack_980;
        uStack_2048 = uStack_988;
        uStack_2030 = uStack_970;
        local_2038 = local_978;
        uStack_2020 = uStack_960;
        uStack_2028 = uStack_968;
        uStack_9b0 = uVar125;
        local_9b8 = uVar124;
        uStack_9a0 = uVar127;
        uStack_9a8 = uVar126;
        uStack_990 = uVar129;
        local_998 = uVar128;
        uStack_980 = uVar131;
        uStack_988 = uVar130;
        uStack_970 = uVar133;
        local_978 = uVar132;
        uStack_960 = uVar135;
        uStack_968 = uVar134;
        uStack_950 = uStack_2010;
        local_958 = local_2018;
        uStack_940 = uStack_2000;
        uStack_948 = uStack_2008;
        uStack_930 = uStack_1ff0;
        local_938 = local_1ff8;
        uStack_920 = uStack_1fe0;
        uStack_928 = uStack_1fe8;
        uStack_2010 = uVar263;
        local_2018 = uVar262;
        uStack_2000 = uVar265;
        uStack_2008 = uVar264;
        uStack_1ff0 = uVar267;
        local_1ff8 = uVar266;
        uStack_1fe0 = uVar269;
        uStack_1fe8 = uVar268;
        local_1fc8 = local_908;
        uStack_1fd0 = uStack_910;
        local_1fd8 = local_918;
        uStack_1fbc = uStack_8fc;
        local_1fc4 = local_904;
        uStack_8fc = uVar137;
        local_904 = uVar136;
        uStack_8ec = uStack_1fac;
        local_8f4 = local_1fb4;
        uStack_1fac = uVar271;
        local_1fb4 = uVar270;
        uStack_1f9c = uStack_8dc;
        local_1fa4 = local_8e4;
        uStack_8dc = uVar139;
        local_8e4 = uVar138;
        uStack_8cc = uStack_1f8c;
        local_8d4 = local_1f94;
        uStack_1f8c = uVar273;
        local_1f94 = uVar272;
        uStack_1f7c = uStack_8bc;
        local_1f84 = local_8c4;
        uStack_8bc = uVar141;
        local_8c4 = uVar140;
        uStack_8ac = uStack_1f6c;
        local_8b4 = local_1f74;
        uStack_1f6c = uVar275;
        local_1f74 = uVar274;
        uStack_1f5c = uStack_89c;
        local_1f64 = local_8a4;
        uStack_89c = uVar143;
        local_8a4 = uVar142;
        uStack_88c = uStack_1f4c;
        local_894 = local_1f54;
        uStack_1f4c = uVar277;
        local_1f54 = uVar276;
        uStack_1f3c = uStack_87c;
        local_1f44 = local_884;
        uStack_87c = uVar145;
        local_884 = uVar144;
        uStack_86c = uStack_1f2c;
        local_874 = local_1f34;
        uStack_1f2c = uVar279;
        local_1f34 = uVar278;
        uStack_1f1c = uStack_85c;
        local_1f24 = local_864;
        local_1f14 = local_854;
        if ((plStack_1218 != (long *)0x0) &&
           (lVar287 = FUN_0192a880(0xffffffffffffffff,plStack_1218 + 1), lVar287 == 0)) {
          (**(code **)(*plVar146 + 0x10))(plVar146);
          FUN_01910a4c(plVar146);
        }
                    /* try { // try from 00780a44 to 00780a5b has its CatchHandler @ 00781050 */
        FUN_00e1f72c(&local_11e0,pdVar1,*param_6,&local_850);
        if (local_28d0 != (char *)0x0) {
          pcStack_28c8 = local_28d0;
          free(local_28d0);
        }
        local_28c0 = local_11d0;
        pcStack_28c8 = pcStack_11d8;
        local_28d0 = local_11e0;
        local_11d0 = (char *)0x0;
        pcStack_11d8 = (char *)0x0;
        local_11e0 = (char *)0x0;
        pcVar286 = pcStack_28b8;
        if (pcStack_28b8 != (char *)0x0) {
          local_28b0 = pcStack_28b8;
          free(pcStack_28b8);
          pcVar286 = local_11e0;
        }
        local_28a8 = dStack_11b8;
        local_28b0 = local_11c0;
        pcStack_28b8 = pcStack_11c8;
        pcStack_11c8 = (char *)0x0;
        local_11c0 = (char *)0x0;
        dStack_11b8 = 0.0;
        if (pcVar286 != (char *)0x0) {
          pcStack_11d8 = pcVar286;
          free(pcVar286);
        }
        goto LAB_0077ee30;
      }
      pcStack_11d8 = (char *)CONCAT44(pcStack_11d8._4_4_,iVar282);
      local_11e0 = "status";
      local_11d0 = "nimbleStatus_OKAY";
      pcStack_11c8 = (char *)((ulong)pcStack_11c8 & 0xffffffff00000000);
                    /* try { // try from 00780f1c to 00780f3b has its CatchHandler @ 00781050 */
      FUN_007837e4("status == nimbleStatus_OKAY",&local_11e0,&DAT_0040e0d9,0);
LAB_00780f3c:
                    /* try { // try from 00780f3c to 00780f4f has its CatchHandler @ 00780fc0 */
      FUN_0191138c(&local_11e0,"Attempted to access the value of an uninitialized optional object.")
      ;
      local_11e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00780f60 to 00780f6b has its CatchHandler @ 00780fac */
      FUN_006be334(&local_11e0);
      goto LAB_00780f6c;
    }
                    /* try { // try from 0077ee20 to 0077ee2f has its CatchHandler @ 00781050 */
    FUN_01728a90(*(long *)(param_1 + 0xa40),param_5,&local_28a0,&local_28d0);
LAB_0077ee30:
    lVar287 = *(long *)(param_1 + 0x200);
    if ((lVar287 == 0) || (*(char *)(param_1 + 0x950) == '\0')) {
      dStack_848 = 0.0;
      local_840 = 0.0;
      local_850 = 0.0;
      dStack_838 = 1.0;
      local_830 = 0.0;
      local_820 = 0.0;
      dStack_828 = 0.0;
      bVar280 = true;
    }
    else {
      dVar298 = *(double *)(param_1 + 0x970);
      dVar308 = *(double *)(param_1 + 0x960);
      dVar290 = *(double *)(param_1 + 0x968);
      dVar296 = (double)(float)*(undefined8 *)(lVar287 + 0x18);
      dVar297 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x18) >> 0x20);
      dVar291 = (double)(float)*(undefined8 *)(lVar287 + 0x10);
      dVar293 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x10) >> 0x20);
      dVar299 = (double)(float)*(undefined8 *)(lVar287 + 0x20);
      dVar303 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x20) >> 0x20);
      dVar305 = (double)*(float *)(lVar287 + 0x28);
      dVar294 = *(double *)(param_1 + 0x978);
      dVar310 = -dVar308;
      dVar316 = -dVar290;
      dVar324 = dVar290 * dVar305 - dVar298 * dVar303;
      dVar326 = dVar298 * dVar299 - dVar305 * dVar308;
      dVar321 = SQRT(dVar296 * dVar296 + dVar291 * dVar291 + dVar297 * dVar297 + dVar293 * dVar293);
      dVar317 = dVar308 * dVar303 - dVar290 * dVar299;
      dVar324 = dVar324 + dVar324;
      dVar326 = dVar326 + dVar326;
      dVar317 = dVar317 + dVar317;
      dVar291 = dVar291 / dVar321;
      dVar293 = dVar293 / dVar321;
      dVar318 = -dVar298;
      dVar296 = dVar296 / dVar321;
      dVar297 = dVar297 / dVar321;
      dVar321 = SQRT(dVar318 * dVar318 + dVar310 * dVar310 + dVar294 * dVar294 + dVar316 * dVar316);
      dVar310 = dVar310 / dVar321;
      dVar316 = dVar316 / dVar321;
      dVar318 = dVar318 / dVar321;
      dVar321 = dVar294 / dVar321;
      dVar292 = *(double *)(param_1 + 0x980);
      dVar325 = *(double *)(param_1 + 0x990);
      dVar311 = (dVar290 * dVar297 + dVar294 * dVar293 + dVar298 * dVar291) - dVar308 * dVar296;
      dVar295 = ((dVar294 * dVar297 - dVar308 * dVar291) - dVar290 * dVar293) - dVar298 * dVar296;
      dVar333 = (dVar308 * dVar297 + dVar294 * dVar291 + dVar290 * dVar296) - dVar298 * dVar293;
      dVar319 = (dVar298 * dVar297 + dVar294 * dVar296 + dVar308 * dVar293) - dVar290 * dVar291;
      dVar296 = dVar325 * dVar310 - dVar292 * dVar318;
      dVar291 = *(double *)(param_1 + 0x988) * dVar318 - dVar325 * dVar316;
      dVar300 = dVar292 * dVar316 - *(double *)(param_1 + 0x988) * dVar310;
      dVar291 = dVar291 + dVar291;
      dVar296 = dVar296 + dVar296;
      dVar300 = dVar300 + dVar300;
      dVar306 = SQRT(dVar319 * dVar319 + dVar333 * dVar333 + dVar295 * dVar295 + dVar311 * dVar311);
      dVar293 = -dVar292 + dVar291 * dVar321 + (dVar300 * dVar316 - dVar318 * dVar296);
      dVar297 = -*(double *)(param_1 + 0x988) + dVar296 * dVar321 +
                (dVar318 * dVar291 - dVar300 * dVar310);
      dVar333 = dVar333 / dVar306;
      dVar311 = dVar311 / dVar306;
      dVar319 = dVar319 / dVar306;
      dVar295 = dVar295 / dVar306;
      dVar296 = (dVar300 * dVar321 - dVar325) + (dVar310 * dVar296 - dVar316 * dVar291);
      dVar306 = dVar296 * dVar311 - dVar319 * dVar297;
      dVar327 = dVar319 * dVar293 - dVar296 * dVar333;
      dStack_838 = ((dVar295 * dVar321 - dVar333 * dVar310) - dVar311 * dVar316) - dVar319 * dVar318
      ;
      dStack_848 = (dVar319 * dVar310 + dVar295 * dVar316 + dVar311 * dVar321) - dVar333 * dVar318;
      dVar300 = dVar333 * dVar297 - dVar311 * dVar293;
      dVar300 = dVar300 + dVar300;
      dVar306 = dVar306 + dVar306;
      dVar327 = dVar327 + dVar327;
      local_850 = (dVar295 * dVar310 + dVar333 * dVar321 + dVar311 * dVar318) - dVar319 * dVar316;
      local_840 = (dVar295 * dVar318 + dVar319 * dVar321 + dVar333 * dVar316) - dVar311 * dVar310;
      local_830 = dVar292 + dVar299 + dVar324 * dVar294 + (dVar290 * dVar317 - dVar298 * dVar326) +
                  dVar293 + dVar306 * dVar295 + (dVar300 * dVar311 - dVar319 * dVar327);
      dStack_828 = *(double *)(param_1 + 0x988) +
                   dVar303 + dVar326 * dVar294 + (dVar298 * dVar324 - dVar317 * dVar308) +
                   dVar297 + dVar327 * dVar295 + (dVar319 * dVar306 - dVar300 * dVar333);
      dVar291 = SQRT(local_840 * local_840 + local_850 * local_850 +
                     dStack_838 * dStack_838 + dStack_848 * dStack_848);
      local_850 = local_850 / dVar291;
      dStack_848 = dStack_848 / dVar291;
      local_840 = local_840 / dVar291;
      dStack_838 = dStack_838 / dVar291;
      bVar280 = false;
      local_820 = dVar325 + dVar305 + dVar317 * dVar294 + (dVar308 * dVar326 - dVar290 * dVar324) +
                  dVar296 + dVar300 * dVar295 + (dVar333 * dVar327 - dVar311 * dVar306);
    }
    dVar316 = local_820;
    dVar293 = dStack_828;
    dVar310 = local_830;
    dVar321 = dStack_838;
    dVar291 = local_840;
    dVar290 = dStack_848;
    dVar308 = local_850;
    dVar294 = param_5[5];
    dVar300 = param_5[6];
    dVar318 = *param_5;
    dVar298 = param_5[1];
    dVar299 = param_5[2];
    dVar333 = param_5[3];
    dVar297 = param_5[4];
    dVar296 = param_5[5];
    dVar295 = param_5[4];
                    /* try { // try from 0077f208 to 0077f21f has its CatchHandler @ 00781040 */
    FUN_007810b8(&local_28e8,&local_850,&local_28d0);
                    /* try { // try from 0077f224 to 0077f233 has its CatchHandler @ 00781038 */
    FUN_007810b8(&local_2900,&local_850,&pcStack_28b8);
    if (bVar280) {
      plStack_1218 = (long *)0x0;
      local_1220 = 0.0;
      local_11f0 = 0.0;
      local_1210 = 0.0;
      dStack_1208 = 1.0;
      local_1200 = 0.0;
      dStack_11f8 = 0.0;
    }
    else {
      if (*(char *)(param_1 + 0x950) == '\0') goto LAB_00780f3c;
      lVar287 = *(long *)(param_1 + 0x200);
      dVar327 = *(double *)(param_1 + 0x970);
      dVar303 = *(double *)(param_1 + 0x978);
      dVar292 = *(double *)(param_1 + 0x960);
      dVar306 = *(double *)(param_1 + 0x968);
      dVar320 = -dVar327;
      dVar325 = -dVar292;
      dVar326 = -dVar306;
      dVar305 = (double)(float)*(undefined8 *)(lVar287 + 0x18);
      dVar319 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x18) >> 0x20);
      dVar322 = (double)(float)*(undefined8 *)(lVar287 + 0x10);
      dVar323 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x10) >> 0x20);
      dVar301 = (double)(float)*(undefined8 *)(lVar287 + 0x20);
      dVar304 = (double)(float)((ulong)*(undefined8 *)(lVar287 + 0x20) >> 0x20);
      dVar307 = (double)*(float *)(lVar287 + 0x28);
      dVar324 = SQRT(dVar320 * dVar320 + dVar325 * dVar325 + dVar303 * dVar303 + dVar326 * dVar326);
      dVar312 = dVar306 * dVar307 - dVar327 * dVar304;
      dVar328 = dVar327 * dVar301 - dVar307 * dVar292;
      dVar325 = dVar325 / dVar324;
      dVar326 = dVar326 / dVar324;
      dVar311 = SQRT(dVar305 * dVar305 + dVar322 * dVar322 + dVar319 * dVar319 + dVar323 * dVar323);
      dVar331 = dVar292 * dVar304 - dVar306 * dVar301;
      dVar312 = dVar312 + dVar312;
      dVar328 = dVar328 + dVar328;
      dVar331 = dVar331 + dVar331;
      dVar320 = dVar320 / dVar324;
      dVar324 = dVar303 / dVar324;
      dVar322 = dVar322 / dVar311;
      dVar323 = dVar323 / dVar311;
      dVar305 = dVar305 / dVar311;
      dVar319 = dVar319 / dVar311;
      dVar329 = (dVar306 * dVar319 + dVar303 * dVar323 + dVar327 * dVar322) - dVar292 * dVar305;
      dVar317 = *(double *)(param_1 + 0x980);
      dVar311 = *(double *)(param_1 + 0x990);
      dVar334 = ((dVar303 * dVar319 - dVar292 * dVar322) - dVar306 * dVar323) - dVar327 * dVar305;
      dVar313 = (dVar292 * dVar319 + dVar303 * dVar322 + dVar306 * dVar305) - dVar327 * dVar323;
      dVar332 = (dVar327 * dVar319 + dVar303 * dVar305 + dVar292 * dVar323) - dVar306 * dVar322;
      dVar319 = dVar311 * dVar325 - dVar317 * dVar320;
      dVar309 = dVar317 * dVar326 - *(double *)(param_1 + 0x988) * dVar325;
      dVar322 = *(double *)(param_1 + 0x988) * dVar320 - dVar311 * dVar326;
      dVar309 = dVar309 + dVar309;
      dVar322 = dVar322 + dVar322;
      dVar319 = dVar319 + dVar319;
      dVar305 = (dVar309 * dVar324 - dVar311) + (dVar325 * dVar319 - dVar326 * dVar322);
      dVar302 = SQRT(dVar332 * dVar332 + dVar313 * dVar313 + dVar334 * dVar334 + dVar329 * dVar329);
      dVar323 = -dVar317 + dVar322 * dVar324 + (dVar309 * dVar326 - dVar320 * dVar319);
      dVar319 = -*(double *)(param_1 + 0x988) + dVar319 * dVar324 +
                (dVar320 * dVar322 - dVar309 * dVar325);
      dVar313 = dVar313 / dVar302;
      dVar329 = dVar329 / dVar302;
      dVar332 = dVar332 / dVar302;
      dVar334 = dVar334 / dVar302;
      dVar309 = dVar305 * dVar329 - dVar332 * dVar319;
      dVar330 = dVar332 * dVar323 - dVar305 * dVar313;
      dStack_1208 = ((dVar334 * dVar324 - dVar313 * dVar325) - dVar329 * dVar326) -
                    dVar332 * dVar320;
      dVar322 = (dVar332 * dVar325 + dVar334 * dVar326 + dVar329 * dVar324) - dVar313 * dVar320;
      dVar302 = dVar313 * dVar319 - dVar329 * dVar323;
      dVar302 = dVar302 + dVar302;
      dVar309 = dVar309 + dVar309;
      dVar330 = dVar330 + dVar330;
      local_1220 = (dVar334 * dVar325 + dVar313 * dVar324 + dVar329 * dVar320) - dVar332 * dVar326;
      local_1210 = (dVar334 * dVar320 + dVar332 * dVar324 + dVar313 * dVar326) - dVar329 * dVar325;
      local_11f0 = dVar311 + dVar307 + dVar331 * dVar303 + (dVar292 * dVar328 - dVar306 * dVar312) +
                   dVar305 + dVar302 * dVar334 + (dVar313 * dVar330 - dVar329 * dVar309);
      local_1200 = dVar317 + dVar301 + dVar312 * dVar303 + (dVar306 * dVar331 - dVar327 * dVar328) +
                   dVar323 + dVar309 * dVar334 + (dVar302 * dVar329 - dVar332 * dVar330);
      dStack_11f8 = *(double *)(param_1 + 0x988) +
                    dVar304 + dVar328 * dVar303 + (dVar327 * dVar312 - dVar331 * dVar292) +
                    dVar319 + dVar330 * dVar334 + (dVar332 * dVar309 - dVar302 * dVar313);
      dVar303 = SQRT(local_1210 * local_1210 + local_1220 * local_1220 +
                     dStack_1208 * dStack_1208 + dVar322 * dVar322);
      local_1220 = local_1220 / dVar303;
      plStack_1218 = (long *)(dVar322 / dVar303);
      local_1210 = local_1210 / dVar303;
      dStack_1208 = dStack_1208 / dVar303;
    }
    uVar288 = *(uint *)(param_1 + 0xba0);
                    /* try { // try from 0077f514 to 0077f527 has its CatchHandler @ 00781034 */
    local_11e0 = (char *)((double)param_7 / 1000000000.0);
    bVar281 = FUN_007f50d8(*(undefined8 *)(param_1 + 0x208),&local_11e0,&local_28e8,&local_2900);
    if ((!bVar280) && (0.0 < 1.0 / *(double *)(param_1 + 0xd0))) {
                    /* try { // try from 0077f55c to 0077f567 has its CatchHandler @ 00780fa8 */
      (**(code **)(**(long **)(param_1 + 0x200) + 0x10))
                (*(long **)(param_1 + 0x200),param_7,0x13 < uVar288 | bVar281 & 1);
    }
    local_11e0 = (char *)((ulong)local_11e0 & 0xffffffffffffff00);
                    /* try { // try from 0077f580 to 0077f5cf has its CatchHandler @ 0078104c */
    if (((*(byte *)(DAT_019b8ad8 + 0x10) & 1) == 0) &&
       (iVar282 = FUN_007fc034(*(undefined8 *)(param_1 + 0x208)), iVar282 == 1)) {
      iVar282 = *(int *)(param_1 + 0xba8) + 1;
      *(int *)(param_1 + 0xba8) = iVar282;
      iVar3 = *(int *)(DAT_019b8b10 + 0x10);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar282 / iVar3;
      }
      if (iVar282 == iVar4 * iVar3) goto LAB_0077f5e0;
      local_2908 = 0;
    }
    else {
      iVar282 = FUN_007fc034(*(undefined8 *)(param_1 + 0x208));
      if ((iVar282 == 2) || (iVar282 = FUN_007fc034(*(undefined8 *)(param_1 + 0x208)), iVar282 == 3)
         ) {
        *(undefined4 *)(param_1 + 0xba8) = 0xffffffff;
      }
LAB_0077f5e0:
      uVar285 = *(undefined8 *)(param_1 + 0x208);
                    /* try { // try from 0077f5e4 to 0077f5f7 has its CatchHandler @ 00781030 */
      FUN_007813d4(&local_12a0,0xbff0000000000000,param_3);
                    /* try { // try from 0077f5f8 to 0077f607 has its CatchHandler @ 0078101c */
      FUN_007813d4(local_2948,0xbff0000000000000,param_4);
      dVar305 = dVar308 * dVar294 - dVar290 * dVar297;
      dVar297 = dVar291 * dVar297 - dVar308 * dVar300;
      dVar306 = dVar290 * dVar300 - dVar291 * dVar294;
      dVar311 = ((dVar321 * dVar333 - dVar308 * dVar318) - dVar298 * dVar290) - dVar299 * dVar291;
      dVar303 = (dVar321 * dVar318 + dVar308 * dVar333 + dVar299 * dVar290) - dVar291 * dVar298;
      dVar294 = (dVar321 * dVar298 + dVar290 * dVar333 + dVar291 * dVar318) - dVar299 * dVar308;
      dVar318 = (dVar321 * dVar299 + dVar291 * dVar333 + dVar298 * dVar308) - dVar290 * dVar318;
      dVar306 = dVar306 + dVar306;
      dVar297 = dVar297 + dVar297;
      dVar305 = dVar305 + dVar305;
      dVar298 = SQRT(dVar318 * dVar318 + dVar303 * dVar303 + dVar311 * dVar311 + dVar294 * dVar294);
      local_2958 = (float)(dVar316 +
                          dVar300 + dVar305 * dVar321 + (dVar308 * dVar297 - dVar290 * dVar306));
      dVar303 = dVar303 / dVar298;
      dVar294 = dVar294 / dVar298;
      dVar318 = dVar318 / dVar298;
      dVar311 = dVar311 / dVar298;
      local_2960 = CONCAT44((float)(dVar293 +
                                   dVar296 + dVar297 * dVar321 +
                                   (dVar291 * dVar306 - dVar305 * dVar308)),
                            (float)(dVar310 +
                                   dVar295 + dVar306 * dVar321 +
                                   (dVar290 * dVar305 - dVar291 * dVar297)));
      dVar291 = dVar318 + dVar318;
      dVar290 = dVar294 + dVar294;
      dVar321 = (dVar303 + dVar303) * dVar311;
      dVar308 = (dVar303 + dVar303) * dVar303;
      fStack_2978 = (float)(dVar291 * dVar294 + dVar321);
      local_297c = (float)(1.0 - (dVar308 + dVar291 * dVar318));
      fStack_296c = (float)(dVar291 * dVar294 - dVar321);
      local_298c = (float)(dVar290 * dVar303 + dVar291 * dVar311);
      fStack_2988 = (float)(dVar291 * dVar303 - dVar290 * dVar311);
      local_2980 = (float)(dVar290 * dVar303 - dVar291 * dVar311);
      local_2970 = (float)(dVar291 * dVar303 + dVar290 * dVar311);
      local_2990 = (float)(1.0 - (dVar290 * dVar294 + dVar291 * dVar318));
      local_2968 = (float)(1.0 - (dVar308 + dVar290 * dVar294));
      local_2984 = 0;
      local_2974 = 0;
      local_2964 = 0;
      local_2954 = 0x3f800000;
                    /* try { // try from 0077f7b4 to 0077f7f7 has its CatchHandler @ 0078100c */
      local_2950 = (char *)((double)param_7 / 1000000000.0);
      uVar284 = FUN_007f53dc(uVar285,param_2,param_2 + 0x10,&local_12a0,local_2948,&local_2950,
                             &local_2990,param_2 + 0x20,param_2 + 0x60,&local_1260,&local_28e8,
                             &local_2900,&local_2908,(long)&local_2908 + 4);
      FUN_0185c458(local_2948);
      FUN_0185c458(&local_12a0);
      if ((uVar284 & 1) != 0) {
        if ((((uStack_1258._4_4_ < -1e-06) || (1e-06 < uStack_1258._4_4_)) ||
            (uStack_1248._4_4_ < -1e-06)) ||
           (((1e-06 < uStack_1248._4_4_ || (uStack_1238._4_4_ < -1e-06)) ||
            ((1e-06 < uStack_1238._4_4_ || (1e-06 < ABS(local_1224 + -1.0))))))) {
                    /* try { // try from 00780ee0 to 00780efb has its CatchHandler @ 00781058 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(TOcean_PseudoWorld_Keyboard.isValid())",&DAT_0040e0d9,0);
        }
        local_1298 = 1.0 / SQRT((float)uStack_1258 +
                                (float)uStack_1258 *
                                ((float)local_1260 +
                                (float)local_1260 * local_1260._4_4_ * local_1260._4_4_));
        fStack_129c = local_1260._4_4_ * local_1298;
        local_12a0 = (float)local_1260 * local_1298;
        local_1298 = (float)uStack_1258 * local_1298;
        fVar314 = (float)uStack_1248 +
                  local_1298 * ((float)local_1250 + local_12a0 * local_1250._4_4_ * fStack_129c);
        fStack_1294 = (float)local_1250 - fVar314 * local_12a0;
        local_1290 = local_1250._4_4_ - fVar314 * fStack_129c;
        fStack_128c = (float)uStack_1248 - fVar314 * local_1298;
        fVar315 = local_1298 +
                  (float)uStack_1238 *
                  ((float)local_1240 + local_12a0 * fStack_129c * local_1240._4_4_);
        fStack_1284 = local_1240._4_4_ - fVar315 * fStack_129c;
        fVar314 = 1.0 / SQRT(fStack_128c +
                             fStack_128c * (fStack_1294 + fStack_1294 * local_1290 * local_1290));
        local_1290 = local_1290 * fVar314;
        local_1288 = (float)local_1240 - fVar315 * local_12a0;
        fStack_1294 = fStack_1294 * fVar314;
        fStack_128c = fStack_128c * fVar314;
        local_1280 = (float)uStack_1238 - fVar315 * local_1298;
        fVar314 = local_1280 + fStack_128c * (local_1288 + fStack_1294 * fStack_1284 * local_1290);
        fStack_1284 = fStack_1284 - fVar314 * local_1290;
        local_1288 = local_1288 - fVar314 * fStack_1294;
        local_1280 = local_1280 - fVar314 * fStack_128c;
        fVar314 = 1.0 / SQRT(local_1280 +
                             local_1280 * (local_1288 + local_1288 * fStack_1284 * fStack_1284));
        local_1288 = local_1288 * fVar314;
        fStack_1284 = fStack_1284 * fVar314;
        local_1280 = local_1280 * fVar314;
                    /* try { // try from 0077f9b0 to 0077f9bf has its CatchHandler @ 00780fd8 */
        FUN_007844a4(local_2948,&local_12a0);
        dVar298 = -local_840;
        dVar295 = (double)local_2948[0];
        dVar316 = (double)local_293c;
        dVar310 = (double)(float)local_2948._4_8_;
        dVar293 = (double)SUB84(local_2948._4_8_,4);
        dVar308 = (double)local_1228;
        dVar321 = SQRT(dVar316 * dVar316 + dVar310 * dVar310 + dVar295 * dVar295 + dVar293 * dVar293
                      );
        dVar296 = SQRT(dVar298 * dVar298 + local_850 * local_850 +
                       dStack_838 * dStack_838 + dStack_848 * dStack_848);
        dVar290 = (double)SUB84(local_1230,0);
        dVar291 = (double)(float)((ulong)local_1230 >> 0x20);
        dVar310 = dVar310 / dVar321;
        dVar293 = dVar293 / dVar321;
        dVar297 = -local_850 / dVar296;
        dVar318 = -dStack_848 / dVar296;
        dVar316 = dVar316 / dVar321;
        dVar295 = dVar295 / dVar321;
        dVar298 = dVar298 / dVar296;
        dVar296 = dStack_838 / dVar296;
        dVar299 = local_820 * dVar297 - local_830 * dVar298;
        dVar303 = local_830 * dVar318 - dStack_828 * dVar297;
        dVar300 = dStack_828 * dVar298 - local_820 * dVar318;
        dVar305 = dVar308 * dVar318 - dVar298 * dVar291;
        dVar311 = dVar298 * dVar290 - dVar308 * dVar297;
        dVar303 = dVar303 + dVar303;
        dStack_11b8 = ((dVar295 * dVar296 - dVar310 * dVar297) - dVar293 * dVar318) -
                      dVar316 * dVar298;
        dVar333 = (dVar316 * dVar296 + dVar295 * dVar298 + dVar293 * dVar297) - dVar310 * dVar318;
        dVar294 = (dVar310 * dVar298 + dVar293 * dVar296 + dVar295 * dVar318) - dVar316 * dVar297;
        dVar321 = dVar297 * dVar291 - dVar318 * dVar290;
        dVar300 = dVar300 + dVar300;
        dVar299 = dVar299 + dVar299;
        dVar310 = (dVar310 * dVar296 + dVar295 * dVar297 + dVar316 * dVar318) - dVar293 * dVar298;
        dVar321 = dVar321 + dVar321;
        dVar305 = dVar305 + dVar305;
        dVar311 = dVar311 + dVar311;
        local_11a0 = (dVar303 * dVar296 - local_820) + (dVar297 * dVar299 - dVar318 * dVar300) +
                     dVar308 + dVar321 * dVar296 + (dVar297 * dVar311 - dVar318 * dVar305);
        dVar308 = SQRT(dVar333 * dVar333 + dVar310 * dVar310 +
                       dStack_11b8 * dStack_11b8 + dVar294 * dVar294);
        local_11b0 = -local_830 + dVar300 * dVar296 + (dVar303 * dVar318 - dVar298 * dVar299) +
                     dVar290 + dVar305 * dVar296 + (dVar321 * dVar318 - dVar298 * dVar311);
        dStack_11a8 = -dStack_828 + dVar299 * dVar296 + (dVar298 * dVar300 - dVar303 * dVar297) +
                      dVar291 + dVar311 * dVar296 + (dVar298 * dVar305 - dVar321 * dVar297);
        local_11d0 = (char *)(dVar310 / dVar308);
        pcStack_11c8 = (char *)(dVar294 / dVar308);
        local_11c0 = (char *)(dVar333 / dVar308);
        dStack_11b8 = dStack_11b8 / dVar308;
        if ((char)local_11e0 == '\0') {
          local_11e0 = (char *)CONCAT71(local_11e0._1_7_,1);
        }
        if (*(char *)(param_1 + 0x950) == '\0') {
          *(double *)(param_1 + 0x978) = dStack_11b8;
          *(char **)(param_1 + 0x970) = local_11c0;
          *(char **)(param_1 + 0x968) = pcStack_11c8;
          *(char **)(param_1 + 0x960) = local_11d0;
          *(undefined1 *)(param_1 + 0x950) = 1;
          *(double *)(param_1 + 0x990) = local_11a0;
          *(double *)(param_1 + 0x988) = dStack_11a8;
          *(double *)(param_1 + 0x980) = local_11b0;
        }
      }
    }
    lVar287 = *(long *)(param_1 + 0x210);
    if (lVar287 != 0) {
      if (((*(byte *)(DAT_019b8ad0 + 0x10) & 1) == 0) || ((*(byte *)(DAT_019b8ac8 + 0x10) & 1) == 0)
         ) {
        if ((*(byte *)(DAT_019b8ad0 + 0x10) & 1) != 0) goto LAB_0077fc3c;
        dVar308 = -1.0;
        if ((*(int *)(*(long *)(param_1 + 0x208) + 0x164) == 2) &&
           ((*(byte *)(DAT_019b8ac8 + 0x10) & 1) == 0)) goto LAB_0077fc2c;
      }
      else {
LAB_0077fc2c:
        dVar308 = -1.0;
        if (*(int *)(param_1 + 0xb74) == 1) {
LAB_0077fc3c:
          dVar308 = -1.0;
          if ((((0.0 < *(double *)(param_1 + 0xa90)) && (0.0 < *(double *)(param_1 + 0xa98))) &&
              (0.0 < *(double *)(param_1 + 0xaa0))) &&
             (((0.0 < *(double *)(param_1 + 0xaa8) && (0.0 < *(double *)(param_1 + 0xb10))) &&
              (0.0 < *(double *)(param_1 + 0xb18))))) {
            dVar308 = pow((*(double *)(param_1 + 0xa90) * *(double *)(param_1 + 0xa98)) /
                          ((*(double *)(param_1 + 0xb10) * *(double *)(param_1 + 0xb18) +
                           *(double *)(param_1 + 0xaa8) * *(double *)(param_1 + 0xaa0)) * 0.5),
                          *(double *)(DAT_019b8ae0 + 0x10));
          }
        }
      }
                    /* try { // try from 0077fcb8 to 0077fccb has its CatchHandler @ 00781004 */
      FUN_007813d4(&local_1260,0xbff0000000000000,param_3);
                    /* try { // try from 0077fccc to 0077fcdf has its CatchHandler @ 00780ff0 */
      FUN_007813d4(&local_12a0,0xbff0000000000000,param_4);
                    /* try { // try from 0077fce0 to 0077fd13 has its CatchHandler @ 00780fdc */
      FUN_007a9ae0(dVar308,lVar287,&local_1260,&local_12a0,&local_11e0,param_5,param_7,param_9,
                   &local_28a0);
      FUN_0185c458(&local_12a0);
      FUN_0185c458(&local_1260);
      if (*(char *)(param_1 + 0x9a0) != '\0') {
                    /* try { // try from 0077fd34 to 0077fd3f has its CatchHandler @ 00781008 */
        FUN_0140ffe0();
        uVar285 = FUN_0140fef0();
        uVar289 = *(undefined8 *)PTR_DAT_01997310;
                    /* try { // try from 0077fd4c to 0077fd53 has its CatchHandler @ 00780fd4 */
        FUN_00781630(auStack_1f00,uVar285);
                    /* try { // try from 0077fd54 to 0077fd63 has its CatchHandler @ 00780fc4 */
        FUN_00cc52fc(uVar289,auStack_1f00);
        FUN_0078422c(auStack_1380);
      }
    }
    *(bool *)param_10 = (int)local_2908 - 1U < 2;
    if (*(char *)(param_10 + 0x10) == '\0') {
      if ((char)local_11e0 != '\0') {
        *(char **)(param_10 + 0x28) = pcStack_11c8;
        *(char **)(param_10 + 0x20) = local_11d0;
        *(double *)(param_10 + 0x38) = dStack_11b8;
        *(char **)(param_10 + 0x30) = local_11c0;
        *(undefined1 *)(param_10 + 0x10) = 1;
        *(double *)(param_10 + 0x50) = local_11a0;
        *(double *)(param_10 + 0x48) = dStack_11a8;
        *(double *)(param_10 + 0x40) = local_11b0;
      }
    }
    else if ((char)local_11e0 == '\0') {
      *(undefined1 *)(param_10 + 0x10) = 0;
    }
    else {
      *(char **)(param_10 + 0x28) = pcStack_11c8;
      *(char **)(param_10 + 0x20) = local_11d0;
      *(double *)(param_10 + 0x38) = dStack_11b8;
      *(char **)(param_10 + 0x30) = local_11c0;
      *(double *)(param_10 + 0x48) = dStack_11a8;
      *(double *)(param_10 + 0x40) = local_11b0;
      *(double *)(param_10 + 0x50) = local_11a0;
    }
    *(long *)(param_10 + 0x60) = param_7;
    *(undefined4 *)(param_10 + 4) = local_2908._4_4_;
    if (*(char *)(param_1 + 0x9a0) != '\0') {
      uVar288 = 2;
      if ((char)local_23d8 == '\0') {
        uVar288 = 1;
      }
      uVar2 = (uint)((char)local_23d8 != '\0');
      if ((char)local_28a0 != '\0') {
        uVar2 = uVar288;
      }
      *(uint *)(param_1 + 0xba4) = uVar2;
      if (((*(float *)(param_2 + 0x2c) < -1e-06) || (1e-06 < *(float *)(param_2 + 0x2c))) ||
         ((*(float *)(param_2 + 0x3c) < -1e-06 ||
          ((((1e-06 < *(float *)(param_2 + 0x3c) || (*(float *)(param_2 + 0x4c) < -1e-06)) ||
            (1e-06 < *(float *)(param_2 + 0x4c))) ||
           (1e-06 < ABS(*(float *)(param_2 + 0x5c) + -1.0))))))) {
                    /* try { // try from 00780ec4 to 00780edf has its CatchHandler @ 0078105c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
      }
                    /* try { // try from 00780bec to 00780bf7 has its CatchHandler @ 0078105c */
      FUN_007814d4(&local_12a0,param_2 + 0x20);
      dVar293 = *param_5;
      dVar316 = param_5[1];
      dVar290 = (double)CONCAT44(fStack_129c,local_12a0);
      dVar291 = (double)CONCAT44(fStack_1294,local_1298);
      dVar295 = param_5[2];
      dVar308 = param_5[3];
      dVar321 = (double)CONCAT44(fStack_128c,local_1290);
      dVar310 = (double)CONCAT44(fStack_1284,local_1288);
      dVar300 = dVar295 * (double)CONCAT44(uStack_127c,local_1280) - dVar293 * local_1270;
      dVar318 = dVar293 * dStack_1278 - dVar316 * (double)CONCAT44(uStack_127c,local_1280);
      dVar296 = (dVar308 * dVar290 + dVar293 * dVar310 + dVar321 * dVar316) - dVar295 * dVar291;
      dVar298 = dVar316 * local_1270 - dVar295 * dStack_1278;
      dVar318 = dVar318 + dVar318;
      dVar298 = dVar298 + dVar298;
      dVar300 = dVar300 + dVar300;
      dVar294 = ((dVar308 * dVar310 - dVar293 * dVar290) - dVar291 * dVar316) - dVar321 * dVar295;
      dVar297 = (dVar308 * dVar291 + dVar316 * dVar310 + dVar295 * dVar290) - dVar321 * dVar293;
      dVar291 = (dVar308 * dVar321 + dVar295 * dVar310 + dVar291 * dVar293) - dVar316 * dVar290;
      dVar290 = SQRT(dVar291 * dVar291 + dVar296 * dVar296 + dVar294 * dVar294 + dVar297 * dVar297);
      dVar296 = dVar296 / dVar290;
      dVar297 = dVar297 / dVar290;
      dVar291 = dVar291 / dVar290;
      dVar294 = dVar294 / dVar290;
      dVar290 = dVar296 * 0.0;
      dVar321 = dVar297 * 0.0;
      dVar310 = dVar291 * 0.0;
      uStack_1258 = ((dVar321 + dVar294 * -0.0) - dVar291) - dVar296 * -0.0;
      local_1260 = (dVar297 * -0.0 + (dVar290 - dVar294)) - dVar291 * -0.0;
      dVar299 = (dVar321 - dVar310) + (dVar321 - dVar310);
      dVar333 = (dVar310 - dVar290) + (dVar310 - dVar290);
      dVar321 = (dVar290 - dVar321) + (dVar290 - dVar321);
      local_1250 = dVar297 + dVar296 * -0.0 + dVar310 + dVar294 * -0.0;
      uStack_1248 = ((dVar296 + dVar294 * 0.0) - dVar297 * -0.0) - dVar291 * -0.0;
      dVar290 = SQRT(local_1250 * local_1250 + local_1260 * local_1260 +
                     uStack_1248 * uStack_1248 + uStack_1258 * uStack_1258);
      local_1240 = param_5[4] +
                   (double)CONCAT44(uStack_127c,local_1280) + dVar298 * dVar308 +
                   (dVar316 * dVar318 - dVar295 * dVar300) +
                   dVar299 * dVar294 + 0.0 + (dVar321 * dVar297 - dVar291 * dVar333);
      uStack_1238 = param_5[5] +
                    dStack_1278 + dVar300 * dVar308 + (dVar295 * dVar298 - dVar318 * dVar293) +
                    dVar333 * dVar294 + 0.0 + (dVar291 * dVar299 - dVar321 * dVar296);
      local_1230 = param_5[6] +
                   local_1270 + dVar318 * dVar308 + (dVar293 * dVar300 - dVar316 * dVar298) +
                   dVar321 * dVar294 + 0.0 + (dVar296 * dVar333 - dVar297 * dVar299);
      local_1260 = local_1260 / dVar290;
      uStack_1258 = uStack_1258 / dVar290;
      local_1250 = local_1250 / dVar290;
      uStack_1248 = uStack_1248 / dVar290;
      if ((char)local_11e0 == '\0') {
        uVar283 = 0xffffffff;
      }
      else {
                    /* try { // try from 00780de4 to 00780e5b has its CatchHandler @ 00781048 */
        uVar283 = FUN_00e0e188(*(long *)(param_1 + 0x208) + 0x148,&local_1260,&local_11d0,
                               &local_28d0);
      }
      *(undefined4 *)(param_1 + 0xba0) = uVar283;
      FUN_00782064(param_1,param_2,param_10,param_8,param_9,param_3);
    }
    uVar285 = local_1f08;
                    /* try { // try from 00780e60 to 00780e73 has its CatchHandler @ 0078104c */
    uVar289 = FUN_017653d8();
    FUN_01010a80(param_1 + 0xb0,uVar285,uVar289);
    bVar280 = (char)local_11e0 != '\0';
    if (local_2900 != (void *)0x0) {
      local_28f8 = local_2900;
      free(local_2900);
    }
    if (local_28e8 != (void *)0x0) {
      local_28e0 = local_28e8;
      free(local_28e8);
    }
    if (pcStack_28b8 != (char *)0x0) {
      local_28b0 = pcStack_28b8;
      free(pcStack_28b8);
    }
    if (local_28d0 != (char *)0x0) {
      pcStack_28c8 = local_28d0;
      free(local_28d0);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return bVar280;
  }
LAB_00780f6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007810b8  FUN_007810b8  size=760

void FUN_007810b8(ulong *param_1,double *param_2,long *param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *__ptr;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  
  dVar21 = *param_2;
  dVar22 = param_2[1];
  dVar23 = param_2[2];
  dVar24 = param_2[3];
  dVar15 = param_2[5];
  dVar13 = param_2[4];
  dVar25 = param_2[6];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pfVar10 = (float *)*param_3;
  pfVar2 = (float *)param_3[1];
  if ((long)pfVar2 - (long)pfVar10 == 0) {
    pfVar4 = (float *)0x0;
    __ptr = (float *)0x0;
  }
  else {
    lVar3 = (long)pfVar2 - (long)pfVar10 >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 007813a4 to 007813af has its CatchHandler @ 007813b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00781130 to 00781133 has its CatchHandler @ 007813b0 */
    __ptr = (float *)FUN_0068b3fc();
    pfVar4 = __ptr + lVar3;
    *param_1 = (ulong)__ptr;
    param_1[1] = (ulong)__ptr;
    param_1[2] = (ulong)pfVar4;
  }
  if (pfVar10 != pfVar2) {
    dVar17 = dVar22 + dVar22;
    dVar19 = dVar23 + dVar23;
    dVar20 = (dVar21 + dVar21) * dVar24;
    dVar14 = dVar21 * (dVar21 + dVar21);
    while( true ) {
      fVar16 = *pfVar10;
      fVar12 = pfVar10[1];
      fVar18 = pfVar10[2];
      fVar27 = fVar18 + (float)(dVar21 * dVar19 + dVar17 * dVar24) *
                        (fVar16 + (float)(1.0 - (dVar22 * dVar17 + dVar23 * dVar19)) *
                                  fVar12 * (float)(dVar21 * dVar17 - dVar19 * dVar24)) +
               (float)dVar13;
      fVar26 = fVar18 + (float)(dVar22 * dVar19 - dVar20) *
                        (fVar16 + (float)(dVar21 * dVar17 + dVar19 * dVar24) *
                                  fVar12 * (float)(1.0 - (dVar14 + dVar23 * dVar19))) +
               (float)dVar15;
      fVar12 = fVar18 + (float)(1.0 - (dVar14 + dVar22 * dVar17)) *
                        (fVar16 + (float)(dVar21 * dVar19 - dVar17 * dVar24) *
                                  fVar12 * (float)(dVar22 * dVar19 + dVar20)) + (float)dVar25;
      if (__ptr < pfVar4) {
        *__ptr = fVar27;
        __ptr[1] = fVar26;
        __ptr[2] = fVar12;
        param_1[1] = (ulong)(__ptr + 3);
      }
      else {
        pfVar11 = (float *)*param_1;
        lVar3 = (long)__ptr - (long)pfVar11 >> 2;
        uVar1 = lVar3 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar1) {
                    /* try { // try from 00781390 to 007813a3 has its CatchHandler @ 007813b8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar5 = (long)pfVar4 - (long)pfVar11 >> 2;
        uVar8 = lVar5 * 0x5555555555555556;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
          uVar1 = 0x1555555555555555;
        }
        if (uVar1 == 0) {
          lVar5 = 0;
        }
        else {
          if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 007812e4 to 007812e7 has its CatchHandler @ 007813b4 */
          lVar5 = FUN_0068b3fc(uVar1 * 0xc);
        }
        pfVar6 = (float *)(lVar5 + lVar3 * 4);
        *pfVar6 = fVar27;
        pfVar6[1] = fVar26;
        pfVar6[2] = fVar12;
        pfVar4 = pfVar6;
        pfVar7 = pfVar6;
        if (__ptr != pfVar11) {
          do {
            pfVar9 = __ptr + -3;
            pfVar7 = pfVar4 + -3;
            *pfVar7 = *pfVar9;
            pfVar4[-2] = __ptr[-2];
            pfVar4[-1] = __ptr[-1];
            pfVar4 = pfVar7;
            __ptr = pfVar9;
          } while (pfVar11 != pfVar9);
          __ptr = (float *)*param_1;
        }
        *param_1 = (ulong)pfVar7;
        param_1[1] = (ulong)(pfVar6 + 3);
        param_1[2] = lVar5 + uVar1 * 0xc;
        if (__ptr != (float *)0x0) {
          free(__ptr);
        }
      }
      pfVar10 = pfVar10 + 3;
      if (pfVar10 == pfVar2) break;
      __ptr = (float *)param_1[1];
      pfVar4 = (float *)param_1[2];
    }
  }
  return;
}


