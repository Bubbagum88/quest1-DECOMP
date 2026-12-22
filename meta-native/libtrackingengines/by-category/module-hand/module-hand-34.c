// module-hand part 34 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e7bc04  FUN_00e7bc04  [none]
//   00e7c03c  FUN_00e7c03c  [none]
//   00e7c140  FUN_00e7c140  [none]
//   00e7c57c  FUN_00e7c57c  [none]
//   00e7cf74  FUN_00e7cf74  [none]
//   00e7d0d0  FUN_00e7d0d0  [none]
//   00e85940  FUN_00e85940  [none]
//   00e859b4  FUN_00e859b4  [none]
//   00e859ec  FUN_00e859ec  [none]
//   00e85b8c  FUN_00e85b8c  [none]
//   00e85c8c  FUN_00e85c8c  [none]
//   00e860dc  FUN_00e860dc  [none]
//   00e86148  FUN_00e86148  [none]
//   00e86160  FUN_00e86160  [none]
//   00e861a4  FUN_00e861a4  [none]
//   00e861dc  FUN_00e861dc  [none]
//   00e862b0  FUN_00e862b0  [none]
//   00e862f0  FUN_00e862f0  [none]
//   00e86374  FUN_00e86374  [none]
//   00e86474  FUN_00e86474  [none]
//   00e86698  FUN_00e86698  [none]
//   00e8688c  FUN_00e8688c  [none]
//   00e86abc  FUN_00e86abc  [none]
//   00e86ae0  FUN_00e86ae0  [none]
//   00e86af4  FUN_00e86af4  [none]
//   00e86ea0  FUN_00e86ea0  [none]
//   00e872c0  FUN_00e872c0  [none]
//   00e8758c  FUN_00e8758c  [none]
//   00e875b8  FUN_00e875b8  [none]
//   00e87688  FUN_00e87688  [none]
//   00e87ac0  FUN_00e87ac0  [none]
//   00e87b70  FUN_00e87b70  [none]
//   00e87dbc  FUN_00e87dbc  [none]
//   00e87f14  FUN_00e87f14  [none]
//   00e880cc  FUN_00e880cc  [none]
//   00e880e0  FUN_00e880e0  [none]
//   00e880fc  FUN_00e880fc  [none]
//   00e8827c  FUN_00e8827c  [none]
//   00e8832c  FUN_00e8832c  [none]
//   00e8837c  FUN_00e8837c  [none]
//   00e89a44  FUN_00e89a44  [none]
//   00e89a8c  FUN_00e89a8c  [none]
//   00e8a740  FUN_00e8a740  [none]
//   00e8a74c  FUN_00e8a74c  [none]
//   00e8a82c  FUN_00e8a82c  [none]
//   00e8b718  FUN_00e8b718  [none]
//   00e8b9f4  FUN_00e8b9f4  [none]
//   00e8bf4c  FUN_00e8bf4c  [none]
//   00e8c068  FUN_00e8c068  [none]
//   00e8c170  FUN_00e8c170  [none]
//   00e8c1b8  FUN_00e8c1b8  [none]
//   00e8c2a8  FUN_00e8c2a8  [none]
//   00e8c374  FUN_00e8c374  [none]
//   00e923dc  FUN_00e923dc  [none]
//   00e924b8  FUN_00e924b8  [none]
//   00e92c9c  FUN_00e92c9c  [none]
//   00e92de0  FUN_00e92de0  [none]
//   00e92f48  FUN_00e92f48  [none]
//   00e932e0  FUN_00e932e0  [none]
//   00e93474  FUN_00e93474  [none]
//   00e9360c  FUN_00e9360c  [none]
//   00e9370c  FUN_00e9370c  [none]
//   00e937cc  FUN_00e937cc  [none]
//   00e9385c  FUN_00e9385c  [none]
//   00e93af4  FUN_00e93af4  [none]

// ==== 00e7bc04  FUN_00e7bc04  size=924

void FUN_00e7bc04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 int param_5,undefined8 param_6,ulong *param_7,undefined8 param_8)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 local_468;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined8 *local_450;
  undefined8 *puStack_448;
  undefined8 local_440;
  undefined1 auStack_430 [400];
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 local_70;
  
  FUN_0170c294(auStack_430);
                    /* try { // try from 00e7bc48 to 00e7bc53 has its CatchHandler @ 00e7bfa8 */
  FUN_00e7c03c(auStack_430,param_2);
  if (param_5 != 0) {
    do {
                    /* try { // try from 00e7bc58 to 00e7bc67 has its CatchHandler @ 00e7bfc0 */
      FUN_0170faa4(&local_2a0,auStack_430,1);
                    /* try { // try from 00e7bc68 to 00e7bc73 has its CatchHandler @ 00e7bfd4 */
      FUN_00e7c140(auStack_430,&local_2a0);
      FUN_00b4f97c(&local_2a0);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  local_450 = (undefined8 *)0x0;
  puStack_448 = (undefined8 *)0x0;
  local_440 = 0;
                    /* try { // try from 00e7bc8c to 00e7bcaf has its CatchHandler @ 00e7bfac */
  FUN_00e862f0(&local_2a0,param_1,param_3);
  FUN_0170b070(&local_80,auStack_430,0x11,&local_2a0);
  if (local_450 != (undefined8 *)0x0) {
    puStack_448 = local_450;
    free(local_450);
  }
  local_440 = local_70;
  local_468 = 0x3fe0000000000000;
  puStack_448 = puStack_78;
  local_450 = local_80;
  local_458 = 10;
  local_460 = (undefined4)DAT_004188d0;
  uStack_45c = (undefined4)((ulong)DAT_004188d0 >> 0x20);
  puStack_78 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0;
  local_280 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
                    /* try { // try from 00e7bd08 to 00e7bd33 has its CatchHandler @ 00e7bfa4 */
  FUN_00e7b5f8(&local_468,param_4,auStack_430,&local_450,param_6,&local_2a0,param_8,0,0,&local_80);
  puVar8 = puStack_78;
  puVar12 = local_80;
  puVar9 = (undefined8 *)*param_7;
  lVar5 = (long)puStack_78 - (long)local_80 >> 3;
  uVar13 = lVar5 * -0x5555555555555555;
  uVar1 = (long)(param_7[2] - (long)puVar9) >> 5;
  if (uVar1 <= uVar13 && uVar13 - uVar1 != 0) {
    if (uVar13 >> 0x3b != 0) {
                    /* try { // try from 00e7bf94 to 00e7bf9f has its CatchHandler @ 00e7bfa0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar10 = (undefined8 *)param_7[1];
                    /* try { // try from 00e7bd74 to 00e7bd77 has its CatchHandler @ 00e7bfa0 */
    lVar3 = FUN_0068b3fc(lVar5 * 0x5555555555555560);
    puVar14 = (undefined8 *)(lVar3 + ((long)puVar10 - (long)puVar9));
    puVar15 = puVar14;
    puVar6 = puVar14;
    if ((long)puVar10 - (long)puVar9 != 0) {
      do {
        puVar4 = puVar10 + -4;
        uVar2 = *(undefined4 *)(puVar10 + -3);
        puVar15 = puVar6 + -4;
        *puVar15 = *puVar4;
        *(undefined4 *)(puVar6 + -3) = uVar2;
        uVar7 = *(undefined8 *)((long)puVar10 - 0x14);
        *(undefined8 *)((long)puVar6 - 0xd) = *(undefined8 *)((long)puVar10 - 0xd);
        *(undefined8 *)((long)puVar6 - 0x14) = uVar7;
        puVar6 = puVar15;
        puVar10 = puVar4;
      } while (puVar9 != puVar4);
    }
    *param_7 = (ulong)puVar15;
    param_7[1] = (ulong)puVar14;
    param_7[2] = lVar3 + lVar5 * 0x5555555555555560;
    if (puVar9 != (undefined8 *)0x0) {
      free(puVar9);
      puVar8 = puStack_78;
      puVar12 = local_80;
    }
  }
  puVar9 = puVar8;
  if (puVar12 != puVar8) {
    puVar14 = (undefined8 *)((ulong)&local_2a0 | 0xc);
    do {
      local_460 = *(undefined4 *)(puVar12 + 1);
      local_468 = *puVar12;
      local_454 = *(undefined4 *)((long)puVar12 + 0x14);
      uStack_45c = (undefined4)*(undefined8 *)((long)puVar12 + 0xc);
      local_458 = (undefined4)((ulong)*(undefined8 *)((long)puVar12 + 0xc) >> 0x20);
                    /* try { // try from 00e7be4c to 00e7beaf has its CatchHandler @ 00e7bff0 */
      FUN_01712000(&local_2a0,auStack_430,&local_468,&uStack_45c);
      puVar9 = (undefined8 *)param_7[1];
      if (puVar9 < (undefined8 *)param_7[2]) {
        *(undefined4 *)(puVar9 + 1) = (undefined4)uStack_298;
        *puVar9 = local_2a0;
        uVar7 = *puVar14;
        *(undefined8 *)((long)puVar9 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
        *(undefined8 *)((long)puVar9 + 0xc) = uVar7;
        param_7[1] = (ulong)(puVar9 + 4);
      }
      else {
        puVar15 = (undefined8 *)*param_7;
        lVar5 = (long)puVar9 - (long)puVar15 >> 5;
        uVar1 = lVar5 + 1;
        if (uVar1 >> 0x3b != 0) {
                    /* try { // try from 00e7bf80 to 00e7bf93 has its CatchHandler @ 00e7bfbc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_7);
        }
        lVar3 = (long)param_7[2] - (long)puVar15;
        uVar13 = lVar3 >> 4;
        if (uVar1 <= uVar13) {
          uVar1 = uVar13;
        }
        if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
          uVar1 = 0x7ffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar3 = 0;
        }
        else {
          if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar3 = FUN_0068b3fc(uVar1 << 5);
        }
        puVar6 = (undefined8 *)(lVar3 + lVar5 * 0x20);
        *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_298;
        *puVar6 = local_2a0;
        uVar7 = *puVar14;
        *(undefined8 *)((long)puVar6 + 0x13) = *(undefined8 *)((long)puVar14 + 7);
        *(undefined8 *)((long)puVar6 + 0xc) = uVar7;
        puVar10 = puVar6;
        puVar4 = puVar6;
        if (puVar9 != puVar15) {
          do {
            puVar11 = puVar9 + -4;
            uVar2 = *(undefined4 *)(puVar9 + -3);
            puVar4 = puVar10 + -4;
            *puVar4 = *puVar11;
            *(undefined4 *)(puVar10 + -3) = uVar2;
            uVar7 = *(undefined8 *)((long)puVar9 - 0x14);
            *(undefined8 *)((long)puVar10 - 0xd) = *(undefined8 *)((long)puVar9 - 0xd);
            *(undefined8 *)((long)puVar10 - 0x14) = uVar7;
            puVar10 = puVar4;
            puVar9 = puVar11;
          } while (puVar15 != puVar11);
          puVar9 = (undefined8 *)*param_7;
        }
        *param_7 = (ulong)puVar4;
        param_7[1] = (ulong)(puVar6 + 4);
        param_7[2] = lVar3 + uVar1 * 0x20;
        if (puVar9 != (undefined8 *)0x0) {
          free(puVar9);
        }
      }
      puVar12 = puVar12 + 3;
      puVar9 = local_80;
    } while (puVar12 != puVar8);
  }
  if (puVar9 != (undefined8 *)0x0) {
    puStack_78 = puVar9;
    free(puVar9);
  }
  if (local_450 != (undefined8 *)0x0) {
    puStack_448 = local_450;
    free(local_450);
  }
  FUN_00b4f97c(auStack_430);
  return;
}


// ==== 00e7c03c  FUN_00e7c03c  size=260

undefined8 * FUN_00e7c03c(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 == param_2) {
    param_1[0x15] = param_2[0x15];
  }
  else {
    FUN_00df0204(param_1,*param_2,param_2[1]);
    FUN_00df0204(param_1 + 3,param_2[3],param_2[4]);
    FUN_007c5f10(param_1 + 6,param_2[6],param_2[7]);
    FUN_006e18bc(param_1 + 9,param_2[9],param_2[10]);
    FUN_00d13d60(param_1 + 0xc,param_2[0xc],param_2[0xd]);
    FUN_00d13d60(param_1 + 0xf,param_2[0xf],param_2[0x10]);
    FUN_006e1e38(param_1 + 0x12,param_2[0x12],param_2[0x13]);
    param_1[0x15] = param_2[0x15];
    FUN_006e18bc(param_1 + 0x16,param_2[0x16],param_2[0x17]);
    FUN_006e18bc(param_1 + 0x19,param_2[0x19],param_2[0x1a]);
    FUN_006e18bc(param_1 + 0x1c,param_2[0x1c],param_2[0x1d]);
    FUN_008a9050(param_1 + 0x1f,param_2[0x1f],param_2[0x20]);
    FUN_006e18bc(param_1 + 0x22,param_2[0x22],param_2[0x23]);
    FUN_00e7d0d0(param_1 + 0x25,param_2[0x25],param_2[0x26]);
    FUN_006e18bc(param_1 + 0x28,param_2[0x28],param_2[0x29]);
    FUN_00e7d0d0(param_1 + 0x2b,param_2[0x2b],param_2[0x2c]);
    FUN_00e7d0d0(param_1 + 0x2e,param_2[0x2e],param_2[0x2f]);
  }
  param_1[0x31] = param_2[0x31];
  return param_1;
}


// ==== 00e7c140  FUN_00e7c140  size=1084

undefined8 * FUN_00e7c140(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
  }
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = pvVar1;
    free(pvVar1);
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
  if (param_2 != param_1) {
    pvVar1 = (void *)param_1[0x12];
    if (pvVar1 != (void *)0x0) {
      param_1[0x13] = pvVar1;
      free(pvVar1);
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
    }
    param_1[0x12] = param_2[0x12];
    param_1[0x13] = param_2[0x13];
    param_1[0x14] = param_2[0x14];
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_1[0x15] = param_2[0x15];
    param_2[0x15] = 0;
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
  }
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = pvVar1;
    free(pvVar1);
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  pvVar1 = (void *)param_1[0x1c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d] = pvVar1;
    free(pvVar1);
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
  }
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  pvVar1 = (void *)param_1[0x1f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x20] = pvVar1;
    free(pvVar1);
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
  }
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
  }
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  pvVar1 = (void *)param_1[0x25];
  if (pvVar1 != (void *)0x0) {
    param_1[0x26] = pvVar1;
    free(pvVar1);
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
  }
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  pvVar1 = (void *)param_1[0x28];
  if (pvVar1 != (void *)0x0) {
    param_1[0x29] = pvVar1;
    free(pvVar1);
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
  }
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = pvVar1;
    free(pvVar1);
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
  }
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  pvVar1 = (void *)param_1[0x2e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2f] = pvVar1;
    free(pvVar1);
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
  }
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_1[0x31] = param_2[0x31];
  return param_1;
}


// ==== 00e7c57c  FUN_00e7c57c  size=2004

void FUN_00e7c57c(double *param_1,int param_2,int param_3,long param_4,long param_5,long *param_6,
                 long param_7)

{
  ulong *puVar1;
  long *plVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  float *__ptr;
  float *pfVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  float *pfVar14;
  char cVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  int *piVar21;
  float *pfVar22;
  int iVar23;
  size_t __n;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 in_stack_fffffffffffffe20;
  undefined4 uVar27;
  char *local_1c8;
  float *local_1b0;
  float *local_1a8;
  float *local_1a0;
  int *local_198;
  int *local_190;
  int *local_188;
  long *local_180;
  long *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  void *pvStack_148;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  long *local_110;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  char *local_e0;
  undefined1 auStack_d0 [64];
  long local_90;
  long lStack_88;
  char *local_80;
  char *local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar27 = (undefined4)((ulong)in_stack_fffffffffffffe20 >> 0x20);
  lVar11 = *(long *)(param_4 + 0x10);
  lVar10 = *(long *)(param_4 + 8);
  if (((*(long *)(param_4 + 0x18) == 1) && (lVar12 = lVar10, lVar11 == lVar10)) ||
     (lVar12 = lVar11, lVar10 < lVar11)) {
    local_64 = 0;
    local_170 = 0x101010101001e;
    uVar6 = FUN_0185d274(&local_170,param_2,lVar12,&local_64,0);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "The width and stride of grayImage are invalid - check if these values are correct."
                   ,0x52);
    }
    lVar11 = *(long *)(param_5 + 0x10);
    lVar10 = *(long *)(param_5 + 8);
    if (((*(long *)(param_5 + 0x18) == 1) && (lVar12 = lVar10, lVar11 == lVar10)) ||
       (lVar12 = lVar11, lVar10 < lVar11)) {
      local_68 = 0;
      local_170 = 0x101010101001e;
      uVar6 = FUN_0185d274(&local_170,param_2,lVar12,&local_68,0);
      if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error",
                     "The width and stride of fingerMask are invalid - check if these values are correct."
                     ,0x53);
      }
      lVar11 = (long)param_3;
      lVar10 = (long)param_2;
      __n = (long)param_3 * (long)param_2;
      local_78 = (char *)0x0;
      local_70 = (char *)0x0;
      local_80 = (char *)0x0;
      local_90 = lVar11;
      lStack_88 = lVar10;
      if (__n == 0) {
        pcVar7 = (char *)0x0;
      }
      else {
        if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e7cd1c to 00e7cd1f has its CatchHandler @ 00e7cda8 */
          FUN_01914ba8(&local_80);
        }
                    /* try { // try from 00e7c66c to 00e7c673 has its CatchHandler @ 00e7cda8 */
        pcVar7 = (char *)FUN_0068b3fc(__n);
        local_80 = pcVar7;
        local_70 = pcVar7 + __n;
        memset(pcVar7,0,__n);
        local_78 = pcVar7 + __n;
      }
                    /* try { // try from 00e7c6a4 to 00e7c6c3 has its CatchHandler @ 00e7cda0 */
      FUN_017b7110(*(undefined8 *)(param_5 + 0x20),pcVar7,param_2,param_3,0,local_68,0,0,
                   CONCAT44(uVar27,param_3));
      uVar27 = local_64;
      local_170 = CONCAT44(param_3,param_2);
      uStack_168 = 0x101010101001e;
      local_160 = (void *)CONCAT44(local_160._4_4_,1);
      uVar24 = *(undefined8 *)(param_4 + 0x20);
                    /* try { // try from 00e7c6dc to 00e7c6ef has its CatchHandler @ 00e7cdc0 */
      FUN_0185f060(&local_100,0);
      puVar8 = (undefined8 *)FUN_0068b3fc(0x18);
      *puVar8 = 0;
      puVar8[1] = uVar24;
      *(undefined4 *)(puVar8 + 2) = 1;
      *(undefined4 *)((long)puVar8 + 0x14) = uVar27;
                    /* try { // try from 00e7c700 to 00e7c717 has its CatchHandler @ 00e7cd90 */
      FUN_0185bf44(auStack_d0,&local_170,puVar8,1,&local_100);
      free(puVar8);
                    /* try { // try from 00e7c74c to 00e7c757 has its CatchHandler @ 00e7cd88 */
      FUN_017b8248(auStack_d0,(int)(DAT_004185c0 + DAT_00418360 * (*param_1 + DAT_004189c8)) | 1,0);
      if (__n == 0) {
        pcVar7 = (char *)0x0;
        local_1c8 = (char *)0x0;
        iVar23 = *(int *)(param_1 + 1);
      }
      else {
                    /* try { // try from 00e7c75c to 00e7c763 has its CatchHandler @ 00e7cd74 */
        local_1c8 = (char *)FUN_0068b3fc(__n);
        pcVar7 = local_1c8 + __n;
        memset(local_1c8,0,__n);
        iVar23 = *(int *)(param_1 + 1);
      }
      if (((iVar23 < 0) || (iVar19 = *(int *)((long)param_1 + 0xc), iVar19 <= iVar23)) ||
         (0xff0 < iVar19)) {
                    /* try { // try from 00e7cc7c to 00e7cc97 has its CatchHandler @ 00e7cf64 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,
                     "edgeArgs.lowerThres >= 0 && edgeArgs.lowerThres < edgeArgs.upperThres && edgeArgs.upperThres <= 4080"
                     ,&DAT_0040e0d9,0);
      }
                    /* try { // try from 00e7c7b0 to 00e7c7cb has its CatchHandler @ 00e7cd7c */
      FUN_017b5338(*(undefined8 *)(param_4 + 0x20),local_1c8,param_2,param_3,local_64,0,iVar23,
                   iVar19,0);
      if (param_6[1] * *param_6 == 0) {
        lVar12 = (long)pcVar7 - (long)local_1c8;
        lStack_e8 = 1;
        local_100 = lVar11;
        local_f0 = lVar10;
        lStack_f8 = lVar10;
        local_e0 = local_1c8;
        if (lVar11 * lVar10 - lVar12 != 0) {
          uVar24 = FUN_01920e78(0x10);
                    /* try { // try from 00e7cd2c to 00e7cd37 has its CatchHandler @ 00e7cd54 */
          FUN_0191138c(uVar24,"Dimensions do not match container size");
                    /* try { // try from 00e7cd38 to 00e7cd4f has its CatchHandler @ 00e7cd50 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar24,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
      }
      else {
        local_e0 = (char *)param_6[4];
        lStack_e8 = param_6[3];
        lVar12 = (long)pcVar7 - (long)local_1c8;
        local_100 = *param_6;
        local_f0 = param_6[2];
        lStack_f8 = param_6[1];
      }
      if (0 < lVar12) {
        cVar15 = *local_80;
        if (cVar15 != '\0') {
          cVar15 = *local_1c8;
        }
        *local_e0 = cVar15;
        if (lVar12 != 1) {
          lVar11 = 1;
          do {
            cVar15 = local_80[lVar11];
            if (cVar15 != '\0') {
              cVar15 = local_1c8[lVar11];
            }
            local_e0[lVar11] = cVar15;
            lVar11 = lVar11 + 1;
          } while (lVar12 != lVar11);
        }
      }
      if (param_7 != 0) {
        local_110 = (long *)0x0;
        uStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = 0;
        pvStack_148 = (void *)0x0;
        local_150 = 0;
        local_138 = (undefined8 *)0x0;
        local_140 = (undefined8 *)0x0;
        uStack_168 = 0;
        local_170 = 0;
        local_158 = (void *)0x0;
        local_160 = (void *)0x0;
                    /* try { // try from 00e7c868 to 00e7c877 has its CatchHandler @ 00e7cd6c */
        FUN_01732914(&local_180,&local_170,&local_100,*(undefined4 *)(param_1 + 2));
        puVar3 = (ulong *)local_180[1];
        plVar2 = local_178;
        for (puVar1 = (ulong *)*local_180; puVar1 != puVar3; puVar1 = puVar1 + 3) {
          local_198 = (int *)0x0;
          local_190 = (int *)0x0;
          local_188 = (int *)0x0;
          lVar11 = puVar1[1] - *puVar1;
          local_178 = plVar2;
          if (lVar11 == 0) {
LAB_00e7c904:
            local_1b0 = (float *)0x0;
            local_1a8 = (float *)0x0;
            local_1a0 = (float *)0x0;
            local_198 = local_190;
          }
          else {
            if (lVar11 < 0) {
                    /* try { // try from 00e7ccd4 to 00e7ccdb has its CatchHandler @ 00e7cdd4 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_198);
            }
                    /* try { // try from 00e7c8c0 to 00e7c8c7 has its CatchHandler @ 00e7cdcc */
            piVar9 = (int *)FUN_0068b3fc(lVar11);
            local_188 = piVar9 + (lVar11 >> 3) * 2;
            puVar8 = (undefined8 *)*puVar1;
            puVar20 = (undefined8 *)puVar1[1];
            local_190 = piVar9;
            if (puVar8 == puVar20) goto LAB_00e7c904;
            uVar6 = (long)puVar20 + (-8 - (long)puVar8);
            piVar13 = piVar9;
            if ((uVar6 < 0x18) ||
               ((piVar9 < (int *)((long)puVar8 + (uVar6 & 0xfffffffffffffff8) + 8) &&
                (puVar8 < (undefined8 *)((long)piVar9 + (uVar6 & 0xfffffffffffffff8) + 8))))) {
LAB_00e7c9ec:
              do {
                puVar18 = puVar8 + 1;
                local_190 = piVar13 + 2;
                *(undefined8 *)piVar13 = *puVar8;
                piVar13 = local_190;
                puVar8 = puVar18;
              } while (puVar20 != puVar18);
            }
            else {
              uVar6 = (uVar6 >> 3) + 1;
              uVar17 = uVar6 & 0x3ffffffffffffffc;
              puVar18 = puVar8 + 2;
              local_190 = piVar9 + uVar17 * 2;
              puVar8 = puVar8 + uVar17;
              piVar13 = piVar9 + 4;
              uVar16 = uVar17;
              do {
                puVar4 = puVar18 + -1;
                uVar24 = puVar18[-2];
                uVar26 = puVar18[1];
                uVar25 = *puVar18;
                puVar18 = puVar18 + 4;
                uVar16 = uVar16 - 4;
                *(undefined8 *)(piVar13 + -2) = *puVar4;
                *(undefined8 *)(piVar13 + -4) = uVar24;
                *(undefined8 *)(piVar13 + 2) = uVar26;
                *(undefined8 *)piVar13 = uVar25;
                piVar13 = piVar13 + 8;
              } while (uVar16 != 0);
              piVar13 = local_190;
              if (uVar6 != uVar17) goto LAB_00e7c9ec;
              piVar13 = piVar9 + uVar17 * 2;
            }
            local_1b0 = (float *)0x0;
            local_1a8 = (float *)0x0;
            local_1a0 = (float *)0x0;
            local_198 = piVar9;
            if (local_190 != piVar9) {
              iVar23 = *piVar9;
              iVar19 = piVar9[1];
              do {
                pfVar22 = local_1a8;
                pfVar5 = local_1b0;
                lVar11 = (long)local_1a8 - (long)local_1b0 >> 3;
                uVar6 = lVar11 + 1;
                if (uVar6 >> 0x3d != 0) {
                    /* try { // try from 00e7ccc0 to 00e7ccd3 has its CatchHandler @ 00e7cdf0 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_1b0);
                }
                uVar16 = (long)local_1a0 - (long)local_1b0 >> 2;
                if (uVar6 <= uVar16) {
                  uVar6 = uVar16;
                }
                if (0xffffffffffffffe < (ulong)((long)local_1a0 - (long)local_1b0 >> 3)) {
                  uVar6 = 0x1fffffffffffffff;
                }
                if (uVar6 == 0) {
                  lVar10 = 0;
                }
                else {
                  if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00e7ca80 to 00e7ca83 has its CatchHandler @ 00e7cdec */
                  lVar10 = FUN_0068b3fc(uVar6 << 3);
                }
                local_1a8 = (float *)(lVar10 + lVar11 * 8);
                *local_1a8 = (float)iVar23;
                local_1a8[1] = (float)iVar19;
                pfVar14 = local_1a8;
                __ptr = pfVar22;
                while (pfVar22 != pfVar5) {
                  pfVar22 = pfVar22 + -2;
                  pfVar14 = pfVar14 + -2;
                  *(undefined8 *)pfVar14 = *(undefined8 *)pfVar22;
                  __ptr = local_1b0;
                }
                local_1a0 = (float *)(lVar10 + uVar6 * 8);
                local_1a8 = local_1a8 + 2;
                piVar21 = piVar9;
                local_1b0 = pfVar14;
                if (__ptr != (float *)0x0) {
                  free(__ptr);
                }
                while( true ) {
                  if (piVar21 == piVar13 + -2) goto LAB_00e7c90c;
                  piVar9 = piVar21 + 2;
                  iVar23 = *piVar9;
                  iVar19 = piVar21[3];
                  if (local_1a0 <= local_1a8) break;
                  *local_1a8 = (float)iVar23;
                  local_1a8[1] = (float)iVar19;
                  piVar21 = piVar9;
                  local_1a8 = local_1a8 + 2;
                }
              } while( true );
            }
          }
LAB_00e7c90c:
          plVar2 = *(long **)(param_7 + 8);
          if (plVar2 < *(long **)(param_7 + 0x10)) {
            *plVar2 = 0;
            plVar2[1] = 0;
            plVar2[2] = 0;
            *plVar2 = (long)local_1b0;
            plVar2[1] = (long)local_1a8;
            plVar2[2] = (long)local_1a0;
            *(long **)(param_7 + 8) = plVar2 + 3;
          }
          else {
                    /* try { // try from 00e7c948 to 00e7c94f has its CatchHandler @ 00e7cdc8 */
            FUN_006c16f4(param_7,&local_1b0);
            if (local_1b0 != (float *)0x0) {
              local_1a8 = local_1b0;
              free(local_1b0);
            }
          }
          if (local_198 != (int *)0x0) {
            local_190 = local_198;
            free(local_198);
          }
          plVar2 = local_178;
        }
        if ((plVar2 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar11 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
        plVar2 = local_110;
        if ((local_110 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,local_110 + 1), lVar11 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
        local_120 = 0;
        lVar11 = (long)local_138 - (long)local_140;
        puVar8 = local_138;
        while (uVar6 = lVar11 >> 3, local_138 = puVar8, 2 < uVar6) {
          free((void *)*local_140);
          local_140 = local_140 + 1;
          puVar8 = local_138;
          lVar11 = (long)local_138 - (long)local_140;
        }
        if (uVar6 == 1) {
          uStack_128 = 0x100;
        }
        else if (uVar6 == 2) {
          uStack_128 = 0x200;
        }
        puVar20 = local_140;
        if (local_140 != puVar8) {
          do {
            puVar18 = puVar20 + 1;
            free((void *)*puVar20);
            puVar20 = puVar18;
          } while (puVar8 != puVar18);
          if ((long)local_138 - (long)local_140 != 0) {
            local_138 = local_138 +
                        (((long)local_138 - (long)local_140) - 8U >> 3 ^ 0xffffffffffffffff);
          }
        }
        if (pvStack_148 != (void *)0x0) {
          free(pvStack_148);
        }
        if (local_160 != (void *)0x0) {
          local_158 = local_160;
          free(local_160);
        }
      }
      if (local_1c8 != (char *)0x0) {
        free(local_1c8);
      }
      FUN_0185c458(auStack_d0);
      if (local_80 != (char *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
      return;
    }
    pcVar7 = "fingerMask.is_contiguous() || fingerMask.extent(1) < fingerMask.stride(0)";
  }
  else {
    pcVar7 = "grayImage.is_contiguous() || grayImage.extent(1) < grayImage.stride(0)";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar7,&DAT_0040e0d9,0);
}


// ==== 00e7cf74  FUN_00e7cf74  size=348

void FUN_00e7cf74(float param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  char *local_40;
  long lStack_38;
  char *local_30;
  long lStack_28;
  
  lStack_38 = param_2[1];
  lStack_28 = param_3[1];
  if (lStack_38 == lStack_28) {
    lVar7 = *param_2;
    lStack_28 = *param_3;
    if (lVar7 == lStack_28) {
      uVar12 = param_2[4];
      uVar11 = param_3[4];
      uVar13 = lVar7 * lStack_38;
      fVar14 = logf(1.0 / param_1 + -1.0);
      if ((int)uVar13 != 0) {
        uVar5 = uVar13 & 0xffffffff;
        fVar14 = -fVar14;
        if ((uVar5 < 8) || ((uVar11 < uVar12 + uVar5 * 4 && (uVar12 < uVar11 + uVar5)))) {
          lVar7 = 0;
        }
        else {
          lVar7 = uVar5 - (uVar13 & 7);
          puVar9 = (undefined8 *)(uVar12 + 0x10);
          lVar6 = uVar11 + 4;
          lVar10 = lVar7;
          do {
            puVar1 = puVar9 + -2;
            puVar2 = puVar9 + -1;
            puVar3 = puVar9 + 1;
            uVar15 = *puVar9;
            puVar9 = puVar9 + 4;
            lVar10 = lVar10 + -8;
            *(ulong *)(lVar6 + -4) =
                 CONCAT44(CONCAT13(-(fVar14 < (float)((ulong)*puVar3 >> 0x20)),
                                   CONCAT12(-(fVar14 < (float)*puVar3),
                                            CONCAT11(-(fVar14 < (float)((ulong)uVar15 >> 0x20)),
                                                     -(fVar14 < (float)uVar15)))),
                          CONCAT13(-(fVar14 < (float)((ulong)*puVar2 >> 0x20)),
                                   CONCAT12(-(fVar14 < (float)*puVar2),
                                            CONCAT11(-(fVar14 < (float)((ulong)*puVar1 >> 0x20)),
                                                     -(fVar14 < (float)*puVar1)))));
            lVar6 = lVar6 + 8;
          } while (lVar10 != 0);
          if ((uVar13 & 7) == 0) {
            return;
          }
        }
        lVar6 = uVar5 - lVar7;
        pfVar8 = (float *)(uVar12 + lVar7 * 4);
        pcVar4 = (char *)(uVar11 + lVar7);
        do {
          lVar6 = lVar6 + -1;
          *pcVar4 = -(fVar14 < *pfVar8);
          pfVar8 = pfVar8 + 1;
          pcVar4 = pcVar4 + 1;
        } while (lVar6 != 0);
      }
      return;
    }
    local_40 = "contNetOutput.height()";
    local_30 = "outContourImage.height()";
    pcVar4 = "contNetOutput.height() == outContourImage.height()";
    lStack_38 = lVar7;
  }
  else {
    pcVar4 = "contNetOutput.width() == outContourImage.width()";
    local_40 = "contNetOutput.width()";
    local_30 = "outContourImage.width()";
  }
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar4,&local_40,&DAT_0040e0d9,0);
}


// ==== 00e7d0d0  FUN_00e7d0d0  size=340

void FUN_00e7d0d0(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *__src;
  undefined4 *__ptr;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar3 = param_1[2];
  __ptr = (undefined4 *)*param_1;
  sVar5 = (long)param_3 - (long)param_2;
  uVar6 = (long)sVar5 >> 3;
  if (uVar6 <= (ulong)(lVar3 - (long)__ptr >> 3)) {
    uVar4 = param_1[1] - (long)__ptr >> 3;
    __src = (undefined4 *)((long)param_2 + (param_1[1] - (long)__ptr));
    if (uVar6 <= uVar4) {
      __src = param_3;
    }
    if (__src != param_2) {
      do {
        *__ptr = *param_2;
        puVar1 = param_2 + 1;
        param_2 = param_2 + 2;
        __ptr[1] = *puVar1;
        __ptr = __ptr + 2;
      } while (param_2 != __src);
    }
    if (uVar4 < uVar6) {
      pvVar2 = (void *)param_1[1];
      sVar5 = (long)param_3 - (long)__src;
      if (0 < (long)sVar5) {
        memcpy(pvVar2,__src,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined4 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar5) {
    if (uVar6 <= (ulong)(lVar3 >> 2)) {
      uVar6 = lVar3 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d == 0) {
      pvVar2 = (void *)FUN_0068b3fc(uVar6 * 8);
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((long)pvVar2 + uVar6 * 8);
      if (0 < (long)sVar5) {
        memcpy(pvVar2,param_2,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00e85940  FUN_00e85940  size=116

void FUN_00e85940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined8 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined8 *param_14,undefined8 *param_15,byte param_16,
                 undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined4 param_20,
                 undefined4 param_21)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_9 = param_1;
  param_9[1] = param_2;
  param_9[2] = param_3;
  param_9[3] = param_4;
  param_9[4] = param_5;
  *(undefined4 *)(param_9 + 5) = param_10;
  *(undefined4 *)((long)param_9 + 0x2c) = param_11;
  *(undefined4 *)(param_9 + 6) = param_6;
  *(undefined4 *)((long)param_9 + 0x34) = param_7;
  *(undefined4 *)(param_9 + 7) = param_8;
  *(undefined4 *)((long)param_9 + 0x3c) = param_12;
  *(undefined4 *)(param_9 + 8) = param_13;
  param_9[10] = param_18;
  param_9[9] = param_17;
  param_9[0xb] = param_19;
  uVar3 = *param_14;
  uVar2 = param_14[3];
  uVar1 = param_14[2];
  param_9[0xd] = param_14[1];
  param_9[0xc] = uVar3;
  param_9[0xf] = uVar2;
  param_9[0xe] = uVar1;
  uVar2 = param_14[5];
  uVar1 = param_14[4];
  param_9[0x12] = param_14[6];
  param_9[0x11] = uVar2;
  param_9[0x10] = uVar1;
  uVar3 = *param_15;
  uVar2 = param_15[3];
  uVar1 = param_15[2];
  param_9[0x15] = param_15[1];
  param_9[0x14] = uVar3;
  param_9[0x17] = uVar2;
  param_9[0x16] = uVar1;
  uVar1 = param_15[6];
  uVar3 = param_15[5];
  uVar2 = param_15[4];
  *(byte *)(param_9 + 0x1c) = param_16 & 1;
  *(undefined4 *)((long)param_9 + 0xe4) = param_20;
  *(undefined4 *)(param_9 + 0x1d) = param_21;
  param_9[0x1a] = uVar1;
  param_9[0x19] = uVar3;
  param_9[0x18] = uVar2;
  return;
}


// ==== 00e859b4  FUN_00e859b4  size=56

void FUN_00e859b4(undefined4 *param_1,undefined4 param_2,undefined8 *param_3,byte param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = param_2;
  uVar3 = *param_3;
  uVar2 = param_3[3];
  uVar1 = param_3[2];
  *(undefined8 *)(param_1 + 6) = param_3[1];
  *(undefined8 *)(param_1 + 4) = uVar3;
  *(undefined8 *)(param_1 + 10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar2 = param_3[5];
  uVar1 = param_3[4];
  *(undefined8 *)(param_1 + 0x10) = param_3[6];
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  uVar1 = param_3[10];
  uVar3 = param_3[9];
  uVar2 = param_3[8];
  *(byte *)(param_1 + 0x1c) = param_4 & 1;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x16) = uVar3;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  return;
}


// ==== 00e859ec  FUN_00e859ec  size=416

void FUN_00e859ec(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined4 param_8,
                 undefined8 *param_9,undefined2 *param_10,undefined8 *param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 4);
  uVar2 = *(undefined8 *)(param_2 + 10);
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 4) = uVar3;
  *(undefined8 *)(param_1 + 10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xe);
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x16);
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x16) = uVar2;
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
  uVar3 = *param_3;
  uVar2 = param_3[3];
  uVar1 = param_3[2];
  *(undefined8 *)(param_1 + 0x22) = param_3[1];
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  *(undefined8 *)(param_1 + 0x26) = uVar2;
  *(undefined8 *)(param_1 + 0x24) = uVar1;
  uVar3 = param_3[8];
  uVar2 = param_3[0xb];
  uVar1 = param_3[10];
  uVar7 = param_3[5];
  uVar6 = param_3[4];
  uVar5 = param_3[7];
  uVar4 = param_3[6];
  *(undefined8 *)(param_1 + 0x32) = param_3[9];
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x36) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar1;
  *(undefined8 *)(param_1 + 0x2a) = uVar7;
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  *(undefined8 *)(param_1 + 0x2e) = uVar5;
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  uVar3 = param_3[0xc];
  uVar2 = param_3[0xf];
  uVar1 = param_3[0xe];
  *(undefined8 *)(param_1 + 0x3a) = param_3[0xd];
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0x3e) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar1;
  uVar2 = param_3[0x11];
  uVar1 = param_3[0x10];
  *(undefined8 *)(param_1 + 0x44) = param_3[0x12];
  *(undefined8 *)(param_1 + 0x42) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  uVar3 = param_3[0x14];
  uVar2 = param_3[0x17];
  uVar1 = param_3[0x16];
  *(undefined8 *)(param_1 + 0x4a) = param_3[0x15];
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  *(undefined8 *)(param_1 + 0x4e) = uVar2;
  *(undefined8 *)(param_1 + 0x4c) = uVar1;
  uVar2 = param_3[0x19];
  uVar1 = param_3[0x18];
  *(undefined8 *)(param_1 + 0x54) = param_3[0x1a];
  *(undefined8 *)(param_1 + 0x52) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  uVar1 = param_3[0x1c];
  param_1[0x5a] = *(undefined4 *)(param_3 + 0x1d);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar3 = param_4[2];
  uVar2 = param_4[5];
  uVar1 = param_4[4];
  uVar5 = param_4[1];
  uVar4 = *param_4;
  *(undefined8 *)(param_1 + 0x62) = param_4[3];
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  *(undefined8 *)(param_1 + 0x66) = uVar2;
  *(undefined8 *)(param_1 + 100) = uVar1;
  *(undefined8 *)(param_1 + 0x5e) = uVar5;
  *(undefined8 *)(param_1 + 0x5c) = uVar4;
  uVar4 = param_4[9];
  uVar3 = param_4[8];
  uVar2 = param_4[0xb];
  uVar1 = param_4[10];
  uVar6 = param_4[7];
  uVar5 = param_4[6];
  *(undefined8 *)(param_1 + 0x74) = param_4[0xc];
  *(undefined8 *)(param_1 + 0x6e) = uVar4;
  *(undefined8 *)(param_1 + 0x6c) = uVar3;
  *(undefined8 *)(param_1 + 0x72) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined8 *)(param_1 + 0x6a) = uVar6;
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  uVar3 = *param_5;
  uVar2 = param_5[3];
  uVar1 = param_5[2];
  *(undefined8 *)(param_1 + 0x7a) = param_5[1];
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  *(undefined8 *)(param_1 + 0x7e) = uVar2;
  *(undefined8 *)(param_1 + 0x7c) = uVar1;
  uVar2 = param_5[5];
  uVar1 = param_5[4];
  *(undefined8 *)(param_1 + 0x84) = param_5[6];
  *(undefined8 *)(param_1 + 0x82) = uVar2;
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  FUN_01911874(param_1 + 0x88,param_6);
  uVar2 = param_7[1];
  uVar1 = *param_7;
  *(undefined8 *)(param_1 + 0x92) = param_7[2];
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  *(undefined8 *)(param_1 + 0x8e) = uVar1;
  param_1[0x94] = param_8;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xae) = 0;
  *(undefined8 *)(param_1 + 0xac) = *param_9;
  *(undefined8 *)(param_1 + 0xae) = param_9[1];
  *(undefined8 *)(param_1 + 0xb0) = param_9[2];
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)(param_1 + 0xb6) = 0;
  *(undefined8 *)(param_1 + 0xb2) = param_9[3];
  *(undefined8 *)(param_1 + 0xb4) = param_9[4];
  *(undefined8 *)(param_1 + 0xb6) = param_9[5];
  param_9[3] = 0;
  param_9[4] = 0;
  param_9[5] = 0;
  *(undefined2 *)(param_1 + 0xb8) = *param_10;
  *(undefined8 *)(param_1 + 0xb9) = *param_11;
  return;
}


// ==== 00e85b8c  FUN_00e85b8c  size=256

void FUN_00e85b8c(float *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_50;
  undefined8 uStack_48;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float fStack_18;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 2) = param_2[1];
  *(undefined8 *)param_1 = uVar1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[3];
  uVar1 = param_2[2];
  fVar8 = fVar3 + fVar3;
  fVar9 = fVar4 + fVar4;
  fStack_24 = (fVar2 + fVar2) * fVar5;
  fVar6 = fVar2 * (fVar2 + fVar2);
  param_1[6] = *(float *)(param_2 + 3);
  *(undefined8 *)(param_1 + 4) = uVar1;
  local_1c = fVar3 * fVar9 - fStack_24;
  fStack_24 = fVar3 * fVar9 + fStack_24;
  uVar11 = param_2[0xd];
  uVar10 = param_2[0xc];
  local_38 = 1.0 - (fVar3 * fVar8 + fVar4 * fVar9);
  local_28 = 1.0 - (fVar6 + fVar4 * fVar9);
  fStack_18 = 1.0 - (fVar6 + fVar3 * fVar8);
  uVar13 = param_2[9];
  uVar12 = param_2[8];
  uVar7 = param_2[0xb];
  uVar1 = param_2[10];
  *(undefined8 *)(param_1 + 0x1c) = param_2[0xe];
  fStack_34 = -(fVar2 * fVar8 + fVar9 * fVar5);
  local_30 = -(fVar2 * fVar9 - fVar8 * fVar5);
  *(undefined8 *)(param_1 + 0x16) = uVar7;
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(undefined8 *)(param_1 + 0x1a) = uVar11;
  *(undefined8 *)(param_1 + 0x18) = uVar10;
  uVar7 = param_2[5];
  uVar1 = param_2[4];
  uVar10 = param_2[6];
  fStack_2c = -(fVar2 * fVar8 - fVar9 * fVar5);
  local_20 = -(fVar2 * fVar9 + fVar8 * fVar5);
  *(undefined8 *)(param_1 + 0xe) = param_2[7];
  *(undefined8 *)(param_1 + 0xc) = uVar10;
  *(undefined8 *)(param_1 + 0x12) = uVar13;
  *(undefined8 *)(param_1 + 0x10) = uVar12;
  *(undefined8 *)(param_1 + 10) = uVar7;
  *(undefined8 *)(param_1 + 8) = uVar1;
  FUN_0088bdfc(&local_50,&local_38);
  *(undefined8 *)(param_1 + 2) = uStack_48;
  *(undefined8 *)param_1 = local_50;
  param_1[4] = -param_1[4];
  return;
}


// ==== 00e85c8c  FUN_00e85c8c  size=704

void FUN_00e85c8c(undefined1 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_1a0 [8];
  undefined8 local_198;
  undefined1 local_190 [8];
  undefined8 local_188;
  undefined1 *puStack_180;
  undefined1 local_178;
  undefined1 local_170 [8];
  undefined8 local_168;
  undefined1 *puStack_160;
  undefined1 local_158;
  undefined1 local_150 [8];
  undefined8 local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 *puStack_130;
  undefined1 local_128;
  undefined1 local_120 [8];
  undefined8 local_118;
  undefined1 *puStack_110;
  undefined1 local_108;
  undefined1 local_100 [8];
  undefined8 local_f8;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined1 *puStack_e0;
  undefined1 local_d8;
  undefined1 local_d0 [8];
  undefined8 local_c8;
  undefined1 *puStack_c0;
  undefined1 local_b8;
  undefined1 local_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 *local_a0;
  undefined1 local_98;
  undefined1 local_90 [8];
  undefined1 auStack_88 [8];
  undefined1 *local_80;
  undefined1 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  undefined1 local_58;
  undefined1 local_50 [8];
  undefined8 local_48;
  
  local_e8 = 0;
  local_f0[0] = 3;
                    /* try { // try from 00e85cb4 to 00e85cbf has its CatchHandler @ 00e860d8 */
  local_e8 = FUN_00e76ce4("WristTranslation");
  puStack_e0 = local_f0;
  local_100[0] = 0;
  local_d8 = 1;
  local_f8 = 0;
                    /* try { // try from 00e85cdc to 00e85ce7 has its CatchHandler @ 00e860b4 */
  FUN_01733604(local_100,param_2 + 0x10);
  local_c8 = local_f8;
  local_d0[0] = local_100[0];
  puStack_c0 = local_d0;
  local_100[0] = 0;
  local_f8 = 0;
  local_b8 = 1;
                    /* try { // try from 00e85d0c to 00e85d27 has its CatchHandler @ 00e860a4 */
  FUN_006e6328(local_b0,local_f0,2,1,2);
  local_138 = 0;
  local_98 = 1;
  local_140[0] = 3;
  local_a0 = local_b0;
                    /* try { // try from 00e85d40 to 00e85d4b has its CatchHandler @ 00e86094 */
  local_138 = FUN_00e87ac0("WristRotation");
  puStack_130 = local_140;
  local_128 = 1;
  local_150[0] = 0;
  local_148 = 0;
                    /* try { // try from 00e85d60 to 00e85d6f has its CatchHandler @ 00e8606c */
  FUN_01735498(local_150,param_2);
  local_118 = local_148;
  local_120[0] = local_150[0];
  puStack_110 = local_120;
  local_150[0] = 0;
  local_148 = 0;
  local_108 = 1;
                    /* try { // try from 00e85da0 to 00e85db7 has its CatchHandler @ 00e85fe0 */
  FUN_006e6328(local_90,local_140,2,1,2);
  local_78 = 1;
  local_188 = 0;
  local_190[0] = 3;
  local_80 = local_90;
                    /* try { // try from 00e85dcc to 00e85dd7 has its CatchHandler @ 00e85fd0 */
  local_188 = FUN_00831ed0("JointAngles");
  puStack_180 = local_190;
  local_1a0[0] = 0;
  local_178 = 1;
  local_198 = 0;
                    /* try { // try from 00e85df4 to 00e85dff has its CatchHandler @ 00e85fb0 */
  FUN_017336cc(local_1a0,param_2 + 0x20);
  local_168 = local_198;
  local_170[0] = local_1a0[0];
  puStack_160 = local_170;
  local_1a0[0] = 0;
  local_198 = 0;
  local_158 = 1;
                    /* try { // try from 00e85e2c to 00e85e43 has its CatchHandler @ 00e85f7c */
  FUN_006e6328(local_70,local_190,2,1,2);
  local_58 = 1;
                    /* try { // try from 00e85e50 to 00e85e6f has its CatchHandler @ 00e85f4c */
  local_60 = local_70;
  FUN_006e6328(local_50,local_b0,3,1,2);
  uVar1 = *param_1;
  *param_1 = local_50[0];
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_48;
  local_50[0] = uVar1;
  local_48 = uVar2;
  FUN_006df418(&local_48);
  FUN_006df418(auStack_68,local_70[0]);
  FUN_006df418(auStack_88,local_90[0]);
  FUN_006df418(auStack_a8,local_b0[0]);
  FUN_006df418(&local_168,local_170[0]);
  FUN_006df418(&local_188,local_190[0]);
  FUN_006df418(&local_198,local_1a0[0]);
  FUN_006df418(&local_118,local_120[0]);
  FUN_006df418(&local_138,local_140[0]);
  FUN_006df418(&local_148,local_150[0]);
  FUN_006df418(&local_c8,local_d0[0]);
  FUN_006df418(&local_e8,local_f0[0]);
  FUN_006df418(&local_f8,local_100[0]);
  return;
}


// ==== 00e860dc  FUN_00e860dc  size=108

void FUN_00e860dc(undefined8 *param_1,float param_2,long param_3)

{
  long lVar1;
  float *pfVar2;
  char *pcVar3;
  
  param_1[10] = 0;
  lVar1 = 0;
  pfVar2 = (float *)(param_3 + 0x7ac);
  pcVar3 = PTR_PTR_019a22f8 + 0x14;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  do {
    if (*pcVar3 != -1) {
      *(float *)((long)param_1 + lVar1) = pfVar2[-1] + param_2 * (1.0 - param_2) * *pfVar2;
    }
    lVar1 = lVar1 + 4;
    pcVar3 = pcVar3 + 0x18;
    pfVar2 = pfVar2 + 0xe;
  } while (lVar1 != 0x58);
  return;
}


// ==== 00e86148  FUN_00e86148  size=24

void FUN_00e86148(undefined8 *param_1)

{
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// ==== 00e86160  FUN_00e86160  size=68

void FUN_00e86160(undefined4 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_00418c40;
  *param_1 = 0x3f800000;
  *(char **)(param_1 + 8) = "UNKNOWN";
  *(char **)(param_1 + 10) = "Unknown";
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  param_1[0xc] = 0xffffffff;
  *(undefined8 *)(param_1 + 6) = uVar1;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return;
}


// ==== 00e861a4  FUN_00e861a4  size=56

void FUN_00e861a4(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *param_4;
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
  *param_3 = uVar2;
  uVar1 = *(undefined4 *)(param_5 + 1);
  uVar2 = *param_5;
  *(undefined4 *)(param_3 + 3) = param_1;
  *(undefined4 *)((long)param_3 + 0x1c) = param_2;
  *(undefined4 *)((long)param_3 + 0x14) = uVar1;
  *(undefined8 *)((long)param_3 + 0xc) = uVar2;
  uVar3 = param_6[1];
  uVar2 = *param_6;
  param_3[6] = param_6[2];
  param_3[5] = uVar3;
  param_3[4] = uVar2;
  return;
}


// ==== 00e861dc  FUN_00e861dc  size=212

void FUN_00e861dc(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float local_18;
  float fStack_14;
  
  fVar8 = *param_3;
  uVar9 = *(undefined8 *)(param_3 + 1);
  sincosf(param_2 * 0.5,&fStack_14,&local_18);
  fVar1 = param_3[5];
  fVar8 = fStack_14 * fVar8;
  fVar4 = (float)uVar9 * fStack_14;
  fStack_14 = (float)((ulong)uVar9 >> 0x20) * fStack_14;
  fVar3 = (float)((ulong)*(undefined8 *)(param_3 + 3) >> 0x20);
  fVar2 = (float)*(undefined8 *)(param_3 + 3);
  fVar10 = fVar8 * fVar3 - fVar4 * fVar2;
  dVar6 = (double)CONCAT44(fStack_14 * fVar2,fVar4 * fVar1) -
          (double)CONCAT44(fVar8 * fVar1,fStack_14 * fVar3);
  fVar10 = fVar10 + fVar10;
  fVar5 = SUB84(dVar6,0);
  fVar7 = (float)((ulong)dVar6 >> 0x20);
  fVar5 = fVar5 + fVar5;
  fVar7 = fVar7 + fVar7;
  param_1[3] = local_18;
  *param_1 = fVar8;
  *(ulong *)(param_1 + 1) = CONCAT44(fStack_14,fVar4);
  dVar6 = (double)CONCAT44(fStack_14 * fVar5,fVar4 * fVar10) -
          (double)CONCAT44(fVar8 * fVar10,fStack_14 * fVar7);
  *(ulong *)(param_1 + 4) =
       CONCAT44(fVar3 - (fVar3 + fVar7 * local_18 + (float)((ulong)dVar6 >> 0x20)),
                fVar2 - (fVar2 + fVar5 * local_18 + SUB84(dVar6,0)));
  param_1[6] = fVar1 - ((fVar8 * fVar7 - fVar4 * fVar5) + local_18 + fVar10 * fVar1);
  return;
}


// ==== 00e862b0  FUN_00e862b0  size=64

void FUN_00e862b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar1 = param_2[4];
  dVar4 = (double)param_2[2];
  dVar5 = (double)param_2[3];
  uVar2 = *param_2;
  dVar3 = (double)param_2[1];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  uVar9 = param_2[9];
  uVar8 = param_2[8];
  uVar1 = param_2[10];
  *param_1 = uVar2;
  param_1[1] = -dVar3;
  param_1[2] = -dVar4;
  param_1[3] = -dVar5;
  param_1[10] = uVar1;
  param_1[9] = uVar9;
  param_1[8] = uVar8;
  param_1[6] = uVar6;
  param_1[7] = uVar7;
  return;
}


// ==== 00e862f0  FUN_00e862f0  size=132

void FUN_00e862f0(long param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  
  FUN_00e86374(param_1);
  uVar2 = *param_3;
  *(undefined8 *)(param_1 + 0x28) = param_3[1];
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = param_3[2];
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 3);
  for (bVar1 = *(byte *)(param_2 + 0xc64); bVar1 != 0xff;
      bVar1 = *(byte *)(param_2 + (ulong)bVar1 * 0x58 + 0x53)) {
    FUN_00e86474(param_2,param_3,param_3,(ulong)bVar1,param_1);
  }
  return;
}


// ==== 00e86374  FUN_00e86374  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e86374(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[9] = uVar2;
  param_1[8] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xc] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x14] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x21] = uVar2;
  param_1[0x20] = uVar1;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x25] = uVar2;
  param_1[0x24] = uVar1;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  param_1[0x29] = uVar2;
  param_1[0x28] = uVar1;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  param_1[0x2d] = uVar2;
  param_1[0x2c] = uVar1;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  param_1[0x31] = uVar2;
  param_1[0x30] = uVar1;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x35] = uVar2;
  param_1[0x34] = uVar1;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  param_1[0x39] = uVar2;
  param_1[0x38] = uVar1;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = uVar2;
  param_1[0x3c] = uVar1;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x41] = uVar2;
  param_1[0x40] = uVar1;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  return;
}


// ==== 00e86474  FUN_00e86474  size=548

void FUN_00e86474(long param_1,long param_2,float *param_3,byte param_4,long param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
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
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  
  lVar3 = param_1 + (ulong)param_4 * 0x38;
  fVar10 = *(float *)(lVar3 + 0x790);
  fVar11 = *(float *)(lVar3 + 0x794);
  fVar12 = *(float *)(lVar3 + 0x798);
  sincosf(*(float *)(param_2 + (ulong)param_4 * 4 + 0x20) * 0.5,&fStack_74,&local_78);
  fVar4 = *(float *)(lVar3 + 0x7a4);
  fVar5 = *(float *)(lVar3 + 0x7a0);
  fVar6 = *(float *)(lVar3 + 0x79c);
  fVar9 = param_3[2];
  fVar13 = param_3[3];
  fVar8 = *param_3;
  fVar7 = param_3[1];
  fVar10 = fVar10 * fStack_74;
  fVar11 = fStack_74 * fVar11;
  fStack_74 = fStack_74 * fVar12;
  fVar14 = fStack_74 * fVar6 - fVar10 * fVar4;
  fVar12 = fVar11 * fVar4 - fStack_74 * fVar5;
  fVar15 = fVar10 * fVar5 - fVar11 * fVar6;
  fVar14 = fVar14 + fVar14;
  fVar12 = fVar12 + fVar12;
  fVar15 = fVar15 + fVar15;
  local_70 = (fStack_74 + fVar7 * (local_78 + fVar8 * fVar10 * fVar13)) - fVar9 * fVar11;
  fStack_64 = ((local_78 * fVar13 - fVar10 * fVar8) - fVar7 * fVar11) - fVar9 * fStack_74;
  fStack_6c = (fVar10 + fVar9 * (local_78 + fVar7 * fVar11 * fVar13)) - fVar8 * fStack_74;
  fStack_68 = (fVar11 + fVar8 * (local_78 + fVar9 * fStack_74 * fVar13)) - fVar7 * fVar10;
  fVar6 = fVar6 - (local_78 + fVar12 * fVar6 + (fVar11 * fVar15 - fStack_74 * fVar14));
  fVar5 = fVar5 - (local_78 + fVar14 * fVar5 + (fStack_74 * fVar12 - fVar10 * fVar15));
  fVar4 = fVar4 - ((fVar10 * fVar14 - fVar11 * fVar12) + local_78 + fVar15 * fVar4);
  fVar10 = fVar7 * fVar4 - fVar9 * fVar5;
  fVar11 = fVar9 * fVar6 - fVar8 * fVar4;
  fVar12 = fVar8 * fVar5 - fVar7 * fVar6;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  local_60 = param_3[4] + fVar13 + fVar10 * fVar6 + (fVar7 * fVar12 - fVar9 * fVar11);
  fStack_5c = param_3[5] + fVar13 + fVar11 * fVar5 + (fVar9 * fVar10 - fVar8 * fVar12);
  local_58 = param_3[6] + (fVar8 * fVar11 - fVar7 * fVar10) + fVar13 + fVar12 * fVar4;
  if ((ulong)*(byte *)(lVar3 + 0x7c0) != 0xff) {
    puVar1 = (undefined8 *)(param_5 + (ulong)*(byte *)(lVar3 + 0x7c0) * 0x20);
    *(float *)(puVar1 + 2) = local_60;
    *(float *)((long)puVar1 + 0x14) = fStack_5c;
    *(float *)(puVar1 + 3) = local_58;
    puVar1[1] = CONCAT44(fStack_64,fStack_68);
    *puVar1 = CONCAT44(fStack_6c,local_70);
  }
  for (bVar2 = *(byte *)(param_1 + (ulong)param_4 * 0x38 + 0x7c2); bVar2 != 0xff;
      bVar2 = *(byte *)(param_1 + (ulong)bVar2 * 0x58 + 0x53)) {
    FUN_00e86474(param_1,param_2,&local_70,(ulong)bVar2,param_5);
  }
  return;
}


// ==== 00e86698  FUN_00e86698  size=500

void FUN_00e86698(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  param_1[3] = 0x3ff0000000000000;
  param_1[4] = 0;
  param_1[0x10] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0x3ff0000000000000;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0x3ff0000000000000;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0x3ff0000000000000;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0x3ff0000000000000;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0x3ff0000000000000;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0x3ff0000000000000;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0x3ff0000000000000;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0x3ff0000000000000;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0x3ff0000000000000;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x5b] = 0x3ff0000000000000;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0x3ff0000000000000;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0x3ff0000000000000;
  param_1[0x6e] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0x3ff0000000000000;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x7b] = 0x3ff0000000000000;
  param_1[0x7e] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = 0x3ff0000000000000;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x86] = 0;
  uVar4 = *param_3;
  uVar3 = param_3[3];
  uVar2 = param_3[2];
  param_1[9] = param_3[1];
  param_1[8] = uVar4;
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  uVar2 = param_3[4];
  param_1[0xd] = param_3[5];
  param_1[0xc] = uVar2;
  param_1[0xe] = param_3[6];
  for (bVar1 = *(byte *)(param_2 + 0xc64); bVar1 != 0xff;
      bVar1 = *(byte *)(param_2 + (ulong)bVar1 * 0x58 + 0x53)) {
    FUN_00e8688c(param_2,param_3,param_3,(ulong)bVar1,param_1);
  }
  return;
}


// ==== 00e8688c  FUN_00e8688c  size=560

void FUN_00e8688c(long param_1,long param_2,double *param_3,byte param_4,long param_5)

{
  byte bVar1;
  long lVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pdVar3 = (double *)(param_1 + (ulong)param_4 * 0x58);
  dVar11 = pdVar3[1];
  dVar10 = *pdVar3;
  dVar8 = pdVar3[2];
  sincos(*(double *)(param_2 + (ulong)param_4 * 8 + 0x40) * 0.5,&dStack_a8,&local_b0);
  dVar4 = pdVar3[5];
  dVar6 = *param_3;
  dVar5 = param_3[1];
  dVar7 = param_3[2];
  dVar9 = param_3[3];
  dVar10 = dVar10 * dStack_a8;
  dVar11 = dVar11 * dStack_a8;
  dStack_a8 = dStack_a8 * dVar8;
  dVar8 = dVar4 * dVar11 - pdVar3[4] * dStack_a8;
  dVar12 = dStack_a8 * pdVar3[3] - dVar4 * dVar10;
  dVar13 = pdVar3[4] * dVar10 - pdVar3[3] * dVar11;
  dVar8 = dVar8 + dVar8;
  dVar12 = dVar12 + dVar12;
  dVar13 = dVar13 + dVar13;
  dStack_88 = ((local_b0 * dVar9 - dVar6 * dVar10) - dVar5 * dVar11) - dVar7 * dStack_a8;
  dStack_98 = (dVar9 * dVar11 + dVar5 * local_b0 + dVar7 * dVar10) - dVar6 * dStack_a8;
  local_a0 = (dVar9 * dVar10 + dVar6 * local_b0 + dVar5 * dStack_a8) - dVar7 * dVar11;
  local_90 = (dStack_a8 * dVar9 + dVar7 * local_b0 + dVar6 * dVar11) - dVar5 * dVar10;
  dVar4 = dVar4 - (dVar4 + dVar13 * local_b0 + (dVar10 * dVar12 - dVar11 * dVar8));
  dVar11 = pdVar3[3] - (pdVar3[3] + dVar8 * local_b0 + (dVar13 * dVar11 - dStack_a8 * dVar12));
  dVar10 = pdVar3[4] - (pdVar3[4] + dVar12 * local_b0 + (dStack_a8 * dVar8 - dVar13 * dVar10));
  dVar8 = dVar5 * dVar4 - dVar7 * dVar10;
  dVar12 = dVar7 * dVar11 - dVar4 * dVar6;
  dVar13 = dVar6 * dVar10 - dVar5 * dVar11;
  dVar8 = dVar8 + dVar8;
  dVar12 = dVar12 + dVar12;
  dVar13 = dVar13 + dVar13;
  local_70 = param_3[6] + dVar4 + dVar13 * dVar9 + (dVar6 * dVar12 - dVar5 * dVar8);
  local_80 = param_3[4] + dVar11 + dVar8 * dVar9 + (dVar5 * dVar13 - dVar7 * dVar12);
  dStack_78 = param_3[5] + dVar10 + dVar12 * dVar9 + (dVar7 * dVar8 - dVar13 * dVar6);
  if ((ulong)*(byte *)(pdVar3 + 10) != 0xff) {
    pdVar3 = (double *)(param_5 + (ulong)*(byte *)(pdVar3 + 10) * 0x40);
    pdVar3[5] = dStack_78;
    pdVar3[4] = local_80;
    pdVar3[6] = local_70;
    pdVar3[1] = dStack_98;
    *pdVar3 = local_a0;
    pdVar3[3] = dStack_88;
    pdVar3[2] = local_90;
  }
  for (bVar1 = *(byte *)(param_1 + (ulong)param_4 * 0x58 + 0x52); bVar1 != 0xff;
      bVar1 = *(byte *)(param_1 + (ulong)bVar1 * 0x58 + 0x53)) {
    FUN_00e8688c(param_1,param_2,&local_a0,(ulong)bVar1,param_5);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e86abc  FUN_00e86abc  size=36

char * FUN_00e86abc(ulong param_1)

{
  if (param_1 < 5) {
    return (&PTR_s_THUMB_01954618)[param_1];
  }
  return "UNKNOWN DIGIT";
}


// ==== 00e86ae0  FUN_00e86ae0  size=20

ulong FUN_00e86ae0(int param_1)

{
  return (ulong)(uint)(param_1 * 4) | (ulong)(param_1 * 4 + 4U >> 2) << 0x22;
}


// ==== 00e86af4  FUN_00e86af4  size=940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e86af4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00410d78;
  uVar1 = _DAT_00410d70;
  param_1[5] = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  *param_1 = 0x3ff0000000000000;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[8] = "UNKNOWN";
  param_1[9] = "Unknown";
  *(undefined4 *)(param_1 + 10) = 0xffffffff;
  param_1[0xb] = 0x3ff0000000000000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = "UNKNOWN";
  param_1[0x14] = "Unknown";
  *(undefined4 *)(param_1 + 0x15) = 0xffffffff;
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x11] = uVar1;
  param_1[0x16] = 0x3ff0000000000000;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1d] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x1e] = "UNKNOWN";
  param_1[0x1f] = "Unknown";
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x104) = 0;
  param_1[0x21] = 0x3ff0000000000000;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = uVar2;
  param_1[0x27] = uVar1;
  param_1[0x29] = "UNKNOWN";
  param_1[0x2a] = "Unknown";
  *(undefined4 *)(param_1 + 0x2b) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2c] = 0x3ff0000000000000;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = uVar2;
  param_1[0x32] = uVar1;
  param_1[0x34] = "UNKNOWN";
  param_1[0x35] = "Unknown";
  *(undefined4 *)(param_1 + 0x36) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x1b4) = 0;
  param_1[0x37] = 0x3ff0000000000000;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = uVar2;
  param_1[0x3d] = uVar1;
  param_1[0x3f] = "UNKNOWN";
  param_1[0x40] = "Unknown";
  *(undefined4 *)(param_1 + 0x41) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x20c) = 0;
  param_1[0x42] = 0x3ff0000000000000;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = uVar2;
  param_1[0x48] = uVar1;
  param_1[0x4a] = "UNKNOWN";
  param_1[0x4b] = "Unknown";
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x264) = 0;
  param_1[0x4d] = 0x3ff0000000000000;
  param_1[0x52] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x54] = uVar2;
  param_1[0x53] = uVar1;
  param_1[0x55] = "UNKNOWN";
  param_1[0x56] = "Unknown";
  *(undefined4 *)(param_1 + 0x57) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 700) = 0;
  param_1[0x58] = 0x3ff0000000000000;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = uVar2;
  param_1[0x5e] = uVar1;
  param_1[0x60] = "UNKNOWN";
  param_1[0x61] = "Unknown";
  *(undefined4 *)(param_1 + 0x62) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x314) = 0;
  param_1[99] = 0x3ff0000000000000;
  param_1[0x68] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x6a] = uVar2;
  param_1[0x69] = uVar1;
  param_1[0x6b] = "UNKNOWN";
  param_1[0x6c] = "Unknown";
  *(undefined4 *)(param_1 + 0x6d) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x36c) = 0;
  param_1[0x6e] = 0x3ff0000000000000;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = uVar2;
  param_1[0x74] = uVar1;
  param_1[0x76] = "UNKNOWN";
  param_1[0x77] = "Unknown";
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x3c4) = 0;
  param_1[0x79] = 0x3ff0000000000000;
  param_1[0x7e] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x80] = uVar2;
  param_1[0x7f] = uVar1;
  param_1[0x81] = "UNKNOWN";
  param_1[0x82] = "Unknown";
  *(undefined4 *)(param_1 + 0x83) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x41c) = 0;
  param_1[0x84] = 0x3ff0000000000000;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = uVar2;
  param_1[0x8a] = uVar1;
  param_1[0x8c] = "UNKNOWN";
  param_1[0x8d] = "Unknown";
  *(undefined4 *)(param_1 + 0x8e) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x474) = 0;
  param_1[0x8f] = 0x3ff0000000000000;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x90] = 0;
  param_1[0x96] = uVar2;
  param_1[0x95] = uVar1;
  param_1[0x97] = "UNKNOWN";
  param_1[0x98] = "Unknown";
  *(undefined4 *)(param_1 + 0x99) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x4cc) = 0;
  param_1[0x9a] = 0x3ff0000000000000;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9f] = 0;
  param_1[0xa1] = uVar2;
  param_1[0xa0] = uVar1;
  param_1[0xa2] = "UNKNOWN";
  param_1[0xa3] = "Unknown";
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x524) = 0;
  param_1[0xa5] = 0x3ff0000000000000;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xac] = uVar2;
  param_1[0xab] = uVar1;
  param_1[0xad] = "UNKNOWN";
  param_1[0xae] = "Unknown";
  *(undefined4 *)(param_1 + 0xaf) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x57c) = 0;
  param_1[0xb0] = 0x3ff0000000000000;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = uVar2;
  param_1[0xb6] = uVar1;
  param_1[0xb8] = "UNKNOWN";
  param_1[0xb9] = "Unknown";
  *(undefined4 *)(param_1 + 0xba) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x5d4) = 0;
  param_1[0xbb] = 0x3ff0000000000000;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xc2] = uVar2;
  param_1[0xc1] = uVar1;
  param_1[0xc3] = "UNKNOWN";
  param_1[0xc4] = "Unknown";
  *(undefined4 *)(param_1 + 0xc5) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x62c) = 0;
  param_1[0xc6] = 0x3ff0000000000000;
  param_1[0xca] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
  param_1[199] = 0;
  param_1[0xcb] = 0;
  param_1[0xcd] = uVar2;
  param_1[0xcc] = uVar1;
  param_1[0xce] = "UNKNOWN";
  param_1[0xcf] = "Unknown";
  *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x684) = 0;
  param_1[0xd1] = 0x3ff0000000000000;
  param_1[0xd6] = 0;
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  param_1[0xd3] = 0;
  param_1[0xd2] = 0;
  param_1[0xd8] = uVar2;
  param_1[0xd7] = uVar1;
  param_1[0xd9] = "UNKNOWN";
  param_1[0xda] = "Unknown";
  *(undefined4 *)(param_1 + 0xdb) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x6dc) = 0;
  param_1[0xdc] = 0x3ff0000000000000;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0xe1] = 0;
  param_1[0xde] = 0;
  param_1[0xdd] = 0;
  param_1[0xe3] = uVar2;
  param_1[0xe2] = uVar1;
  param_1[0xe4] = "UNKNOWN";
  param_1[0xe5] = "Unknown";
  *(undefined4 *)(param_1 + 0xe6) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x734) = 0;
  param_1[0xe7] = 0x3ff0000000000000;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xee] = uVar2;
  param_1[0xed] = uVar1;
  param_1[0xef] = "UNKNOWN";
  param_1[0xf0] = "Unknown";
  *(undefined4 *)(param_1 + 0xf1) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x78c) = 0;
  return;
}


// ==== 00e86ea0  FUN_00e86ea0  size=1056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e86ea0(double param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double local_7a0 [8];
  char *local_760 [2];
  undefined4 local_750;
  undefined1 uStack_74c;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 uStack_710;
  char *local_708;
  char *pcStack_700;
  undefined4 local_6f8;
  undefined1 local_6f4;
  undefined8 local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  char *local_6b0;
  char *pcStack_6a8;
  undefined4 local_6a0;
  undefined1 local_69c;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  char *local_658;
  char *pcStack_650;
  undefined4 local_648;
  undefined1 local_644;
  undefined8 local_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  char *local_600;
  char *pcStack_5f8;
  undefined4 local_5f0;
  undefined1 local_5ec;
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  char *local_5a8;
  char *pcStack_5a0;
  undefined4 local_598;
  undefined1 local_594;
  undefined8 local_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 uStack_558;
  char *local_550;
  char *local_548;
  undefined4 local_540;
  undefined1 local_53c;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  char *local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  undefined1 local_4e4;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  char *local_4a0;
  char *local_498;
  undefined4 local_490;
  undefined1 local_48c;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 uStack_450;
  char *local_448;
  char *local_440;
  undefined4 local_438;
  undefined1 local_434;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  char *local_3f0;
  char *local_3e8;
  undefined4 local_3e0;
  undefined1 local_3dc;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  char *local_398;
  char *local_390;
  undefined4 local_388;
  undefined1 local_384;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  char *local_340;
  char *local_338;
  undefined4 local_330;
  undefined1 local_32c;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  char *local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d4;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  char *local_290;
  char *local_288;
  undefined4 local_280;
  undefined1 local_27c;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  char *local_238;
  char *local_230;
  undefined4 local_228;
  undefined1 local_224;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  char *local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  char *local_188;
  char *local_180;
  undefined4 local_178;
  undefined1 local_174;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  char *local_130;
  char *local_128;
  undefined4 local_120;
  undefined1 local_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char *local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  char *local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  char *local_28;
  char *local_20;
  undefined4 local_18;
  undefined1 local_14;
  
  local_7a0[5] = 0.0;
  uStack_74c = 0;
  local_720 = 0;
  local_7a0[0] = 1.0;
  local_7a0[2] = 0.0;
  local_7a0[1] = 0.0;
  local_7a0[4] = 0.0;
  local_7a0[3] = 0.0;
  local_760[0] = "UNKNOWN";
  local_760[1] = "Unknown";
  local_750 = 0xffffffff;
  local_748 = 0x3ff0000000000000;
  uStack_738 = 0;
  local_740 = 0;
  uStack_728 = 0;
  uStack_730 = 0;
  local_7a0[7] = (double)_UNK_00410d78;
  local_7a0[6] = (double)_DAT_00410d70;
  uStack_710 = _UNK_00410d78;
  local_718 = _DAT_00410d70;
  local_708 = "UNKNOWN";
  pcStack_700 = "Unknown";
  local_6f8 = 0xffffffff;
  local_6f4 = 0;
  local_6f0 = 0x3ff0000000000000;
  local_6c8 = 0;
  uStack_6d0 = 0;
  local_6d8 = 0;
  uStack_6e0 = 0;
  local_6e8 = 0;
  uStack_6b8 = _UNK_00410d78;
  local_6c0 = _DAT_00410d70;
  local_6b0 = "UNKNOWN";
  pcStack_6a8 = "Unknown";
  local_6a0 = 0xffffffff;
  local_69c = 0;
  local_698 = 0x3ff0000000000000;
  uStack_688 = 0;
  local_690 = 0;
  uStack_678 = 0;
  uStack_680 = 0;
  local_670 = 0;
  uStack_660 = _UNK_00410d78;
  local_668 = _DAT_00410d70;
  local_658 = "UNKNOWN";
  pcStack_650 = "Unknown";
  local_648 = 0xffffffff;
  local_644 = 0;
  local_640 = 0x3ff0000000000000;
  uStack_620 = 0;
  local_628 = 0;
  uStack_630 = 0;
  local_638 = 0;
  local_618 = 0;
  uStack_608 = _UNK_00410d78;
  local_610 = _DAT_00410d70;
  local_600 = "UNKNOWN";
  pcStack_5f8 = "Unknown";
  local_5f0 = 0xffffffff;
  local_5ec = 0;
  local_5e8 = 0x3ff0000000000000;
  uStack_5d8 = 0;
  local_5e0 = 0;
  uStack_5c8 = 0;
  uStack_5d0 = 0;
  local_5c0 = 0;
  uStack_5b0 = _UNK_00410d78;
  local_5b8 = _DAT_00410d70;
  local_5a8 = "UNKNOWN";
  pcStack_5a0 = "Unknown";
  local_598 = 0xffffffff;
  local_594 = 0;
  local_590 = 0x3ff0000000000000;
  uStack_570 = 0;
  local_578 = 0;
  uStack_580 = 0;
  local_588 = 0;
  local_568 = 0;
  uStack_558 = _UNK_00410d78;
  local_560 = _DAT_00410d70;
  local_550 = "UNKNOWN";
  local_548 = "Unknown";
  local_540 = 0xffffffff;
  local_53c = 0;
  local_538 = 0x3ff0000000000000;
  local_510 = 0;
  uStack_528 = 0;
  local_530 = 0;
  uStack_518 = 0;
  uStack_520 = 0;
  uStack_500 = _UNK_00410d78;
  local_508 = _DAT_00410d70;
  local_4f8 = "UNKNOWN";
  local_4f0 = "Unknown";
  local_4e8 = 0xffffffff;
  local_4e4 = 0;
  local_4e0 = 0x3ff0000000000000;
  uStack_4c0 = 0;
  local_4c8 = 0;
  uStack_4d0 = 0;
  local_4d8 = 0;
  local_4b8 = 0;
  uStack_4a8 = _UNK_00410d78;
  local_4b0 = _DAT_00410d70;
  local_4a0 = "UNKNOWN";
  local_498 = "Unknown";
  local_490 = 0xffffffff;
  local_48c = 0;
  local_488 = 0x3ff0000000000000;
  local_460 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  uStack_470 = 0;
  uStack_450 = _UNK_00410d78;
  local_458 = _DAT_00410d70;
  local_448 = "UNKNOWN";
  local_440 = "Unknown";
  local_438 = 0xffffffff;
  local_434 = 0;
  local_430 = 0x3ff0000000000000;
  uStack_410 = 0;
  local_418 = 0;
  uStack_420 = 0;
  local_428 = 0;
  local_408 = 0;
  uStack_3f8 = _UNK_00410d78;
  local_400 = _DAT_00410d70;
  local_3f0 = "UNKNOWN";
  local_3e8 = "Unknown";
  local_3e0 = 0xffffffff;
  local_3dc = 0;
  local_3d8 = 0x3ff0000000000000;
  local_3b0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3a0 = _UNK_00410d78;
  local_3a8 = _DAT_00410d70;
  local_398 = "UNKNOWN";
  local_390 = "Unknown";
  local_388 = 0xffffffff;
  local_384 = 0;
  local_380 = 0x3ff0000000000000;
  uStack_360 = 0;
  local_368 = 0;
  uStack_370 = 0;
  local_378 = 0;
  local_358 = 0;
  uStack_348 = _UNK_00410d78;
  local_350 = _DAT_00410d70;
  local_340 = "UNKNOWN";
  local_338 = "Unknown";
  local_330 = 0xffffffff;
  local_32c = 0;
  local_328 = 0x3ff0000000000000;
  local_300 = 0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_2f0 = _UNK_00410d78;
  local_2f8 = _DAT_00410d70;
  local_2e8 = "UNKNOWN";
  local_2e0 = "Unknown";
  local_2d8 = 0xffffffff;
  local_2d4 = 0;
  local_2d0 = 0x3ff0000000000000;
  uStack_2b0 = 0;
  local_2b8 = 0;
  uStack_2c0 = 0;
  local_2c8 = 0;
  local_2a8 = 0;
  uStack_298 = _UNK_00410d78;
  local_2a0 = _DAT_00410d70;
  local_290 = "UNKNOWN";
  local_288 = "Unknown";
  local_280 = 0xffffffff;
  local_27c = 0;
  local_278 = 0x3ff0000000000000;
  local_250 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_240 = _UNK_00410d78;
  local_248 = _DAT_00410d70;
  local_238 = "UNKNOWN";
  local_230 = "Unknown";
  local_228 = 0xffffffff;
  local_224 = 0;
  local_220 = 0x3ff0000000000000;
  uStack_200 = 0;
  local_208 = 0;
  uStack_210 = 0;
  local_218 = 0;
  local_1f8 = 0;
  uStack_1e8 = _UNK_00410d78;
  local_1f0 = _DAT_00410d70;
  local_1e0 = "UNKNOWN";
  local_1d8 = "Unknown";
  local_1d0 = 0xffffffff;
  local_1cc = 0;
  local_1c8 = 0x3ff0000000000000;
  local_1a0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_190 = _UNK_00410d78;
  local_198 = _DAT_00410d70;
  local_188 = "UNKNOWN";
  local_180 = "Unknown";
  local_178 = 0xffffffff;
  local_174 = 0;
  local_170 = 0x3ff0000000000000;
  uStack_150 = 0;
  local_158 = 0;
  uStack_160 = 0;
  local_168 = 0;
  local_148 = 0;
  uStack_138 = _UNK_00410d78;
  local_140 = _DAT_00410d70;
  local_130 = "UNKNOWN";
  local_128 = "Unknown";
  local_120 = 0xffffffff;
  local_11c = 0;
  local_118 = 0x3ff0000000000000;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_e0 = _UNK_00410d78;
  local_e8 = _DAT_00410d70;
  local_d8 = "UNKNOWN";
  local_d0 = "Unknown";
  local_c8 = 0xffffffff;
  local_c4 = 0;
  local_c0 = 0x3ff0000000000000;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_98 = 0;
  uStack_88 = _UNK_00410d78;
  local_90 = _DAT_00410d70;
  local_80 = "UNKNOWN";
  local_78 = "Unknown";
  local_70 = 0xffffffff;
  local_6c = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_68 = 0x3ff0000000000000;
  local_40 = 0;
  uStack_30 = _UNK_00410d78;
  local_38 = _DAT_00410d70;
  local_28 = "UNKNOWN";
  local_20 = "Unknown";
  local_18 = 0xffffffff;
  local_14 = 0;
  lVar3 = 0;
  do {
    puVar2 = (undefined8 *)(param_3 + lVar3);
    dVar6 = (double)puVar2[4];
    dVar4 = (double)puVar2[3];
    dVar7 = (double)puVar2[5];
    uVar5 = *puVar2;
    uVar10 = puVar2[2];
    *(undefined8 *)((long)local_7a0 + lVar3 + 8) = puVar2[1];
    *(undefined8 *)((long)local_7a0 + lVar3) = uVar5;
    *(undefined8 *)((long)local_7a0 + lVar3 + 0x10) = uVar10;
    *(double *)((long)local_7a0 + lVar3 + 0x20) = param_1 * dVar6;
    *(double *)((long)local_7a0 + lVar3 + 0x18) = param_1 * dVar4;
    *(double *)((long)local_7a0 + lVar3 + 0x28) = dVar7 * param_1;
    uVar9 = puVar2[7];
    uVar8 = puVar2[6];
    uVar10 = puVar2[9];
    uVar5 = puVar2[8];
    lVar1 = lVar3 + 0x58;
    *(undefined8 *)((long)&local_750 + lVar3) = puVar2[10];
    *(undefined8 *)((long)local_7a0 + lVar3 + 0x38) = uVar9;
    *(undefined8 *)((long)local_7a0 + lVar3 + 0x30) = uVar8;
    *(undefined8 *)((long)local_7a0 + lVar3 + 0x48) = uVar10;
    *(undefined8 *)((long)local_7a0 + lVar3 + 0x40) = uVar5;
    lVar3 = lVar1;
  } while (lVar1 != 0x790);
  FUN_00e880fc(param_2,local_7a0,*(undefined4 *)(param_3 + 0xc60));
  return;
}


// ==== 00e872c0  FUN_00e872c0  size=716

int FUN_00e872c0(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_PTR_019a22f8;
  iVar2 = strcmp(*(char **)PTR_PTR_019a22f8,param_1);
  if (iVar2 != 0) {
    iVar2 = strcmp(*(char **)(puVar1 + 0x18),param_1);
    if (iVar2 != 0) {
      iVar2 = strcmp(*(char **)(puVar1 + 0x30),param_1);
      if (iVar2 == 0) {
        return 2;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x48),param_1);
      if (iVar2 == 0) {
        return 3;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x60),param_1);
      if (iVar2 == 0) {
        return 4;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x78),param_1);
      if (iVar2 == 0) {
        return 5;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x90),param_1);
      if (iVar2 == 0) {
        return 6;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0xa8),param_1);
      if (iVar2 == 0) {
        return 7;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0xc0),param_1);
      if (iVar2 == 0) {
        return 8;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0xd8),param_1);
      if (iVar2 == 0) {
        return 9;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0xf0),param_1);
      if (iVar2 == 0) {
        return 10;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x108),param_1);
      if (iVar2 == 0) {
        return 0xb;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x120),param_1);
      if (iVar2 == 0) {
        return 0xc;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x138),param_1);
      if (iVar2 == 0) {
        return 0xd;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x150),param_1);
      if (iVar2 == 0) {
        return 0xe;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x168),param_1);
      if (iVar2 == 0) {
        return 0xf;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x180),param_1);
      if (iVar2 == 0) {
        return 0x10;
      }
      iVar2 = strcmp(*(char **)(puVar1 + 0x198),param_1);
      if (iVar2 != 0) {
        iVar2 = strcmp(*(char **)(puVar1 + 0x1b0),param_1);
        if (iVar2 == 0) {
          return 0x12;
        }
        iVar2 = strcmp(*(char **)(puVar1 + 0x1c8),param_1);
        if (iVar2 != 0) {
          iVar2 = strcmp(*(char **)(puVar1 + 0x1e0),param_1);
          if (iVar2 != 0) {
            iVar3 = strcmp(*(char **)(puVar1 + 0x1f8),param_1);
            iVar2 = 0x15;
            if (iVar3 != 0) {
              iVar2 = -1;
            }
            return iVar2;
          }
          return 0x14;
        }
        return 0x13;
      }
      return 0x11;
    }
    iVar2 = 1;
  }
  return iVar2;
}


// ==== 00e8758c  FUN_00e8758c  size=44

void FUN_00e8758c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = 0x3ff0000000000000;
  if (param_2 != 0) {
    uVar1 = 0xbff0000000000000;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = 0x8000000000000000;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar2;
  return;
}


// ==== 00e875b8  FUN_00e875b8  size=208

void FUN_00e875b8(long param_1,long param_2,long param_3)

{
  double *pdVar1;
  undefined *puVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  double *pdVar6;
  undefined8 uVar7;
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
  
  uVar7 = *(undefined8 *)(param_3 + 0x60);
  pdVar3 = (double *)(param_2 + 0x28);
  lVar4 = 0x10;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_3 + 0x68);
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  puVar2 = PTR_PTR_019a22f8;
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_3 + 0x70);
  do {
    uVar5 = (ulong)(byte)puVar2[lVar4];
    if (uVar5 != 0xff) {
      pdVar1 = (double *)(param_3 + uVar5 * 0x40);
      dVar9 = pdVar3[-1];
      dVar8 = pdVar3[-2];
      dVar12 = pdVar1[1];
      dVar11 = pdVar1[2];
      dVar10 = *pdVar3;
      dVar13 = *pdVar1;
      dVar14 = pdVar1[3];
      dVar16 = dVar10 * dVar12 - dVar11 * dVar9;
      dVar17 = dVar11 * dVar8 - dVar13 * dVar10;
      dVar18 = dVar13 * dVar9 - dVar12 * dVar8;
      dVar18 = dVar18 + dVar18;
      dVar16 = dVar16 + dVar16;
      dVar17 = dVar17 + dVar17;
      dVar15 = pdVar1[4];
      dVar19 = pdVar1[6];
      pdVar6 = (double *)(param_1 + uVar5 * 0x18);
      pdVar6[1] = pdVar1[5] + dVar9 + dVar17 * dVar14 + (dVar11 * dVar16 - dVar18 * dVar13);
      *pdVar6 = dVar15 + dVar8 + dVar16 * dVar14 + (dVar12 * dVar18 - dVar11 * dVar17);
      pdVar6[2] = dVar19 + dVar10 + dVar18 * dVar14 + (dVar13 * dVar17 - dVar12 * dVar16);
    }
    lVar4 = lVar4 + 0x18;
    pdVar3 = pdVar3 + 0xb;
  } while (lVar4 != 0x220);
  return;
}


// ==== 00e87688  FUN_00e87688  size=1080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e87688(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  char *local_790;
  char *pcStack_788;
  undefined4 local_780;
  undefined1 local_77c;
  undefined8 local_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 local_748;
  undefined8 uStack_740;
  char *local_738;
  char *pcStack_730;
  undefined4 local_728;
  undefined1 local_724;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  char *local_6e0;
  char *pcStack_6d8;
  undefined4 local_6d0;
  undefined1 local_6cc;
  undefined8 local_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  char *local_688;
  char *pcStack_680;
  undefined4 local_678;
  undefined1 local_674;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  char *local_630;
  char *pcStack_628;
  undefined4 local_620;
  undefined1 local_61c;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  char *local_5d8;
  char *pcStack_5d0;
  undefined4 local_5c8;
  undefined1 local_5c4;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined8 uStack_588;
  char *local_580;
  char *local_578;
  undefined4 local_570;
  undefined1 local_56c;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 uStack_530;
  char *local_528;
  char *local_520;
  undefined4 local_518;
  undefined1 local_514;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  char *local_4d0;
  char *local_4c8;
  undefined4 local_4c0;
  undefined1 local_4bc;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  char *local_478;
  char *local_470;
  undefined4 local_468;
  undefined1 local_464;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  char *local_420;
  char *local_418;
  undefined4 local_410;
  undefined1 local_40c;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  char *local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  undefined1 local_3b4;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  char *local_370;
  char *local_368;
  undefined4 local_360;
  undefined1 local_35c;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  char *local_318;
  char *local_310;
  undefined4 local_308;
  undefined1 local_304;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  char *local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  undefined1 local_2ac;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  char *local_268;
  char *local_260;
  undefined4 local_258;
  undefined1 local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  char *local_210;
  char *local_208;
  undefined4 local_200;
  undefined1 local_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  char *local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  char *local_160;
  char *local_158;
  undefined4 local_150;
  undefined1 local_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  char *local_108;
  char *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  char *local_58;
  char *local_50;
  undefined4 local_48;
  undefined1 local_44;
  
  uVar2 = FUN_006de8b8(param_2,"hand");
  FUN_00d1764c(uVar2,&local_7d0);
  uVar1 = (undefined4)local_7d0;
  uVar2 = FUN_006de8b8(param_2,"firstChildJoint");
  FUN_00d1780c(uVar2,&local_7d0);
  uVar2 = FUN_006de8b8(param_2,"joints");
  local_7a8 = 0;
  local_77c = 0;
  local_750 = 0;
  local_7d0 = 0x3ff0000000000000;
  uStack_7c0 = 0;
  local_7c8 = 0;
  uStack_7b0 = 0;
  local_7b8 = 0;
  local_790 = "UNKNOWN";
  pcStack_788 = "Unknown";
  local_780 = 0xffffffff;
  local_778 = 0x3ff0000000000000;
  uStack_768 = 0;
  local_770 = 0;
  uStack_758 = 0;
  uStack_760 = 0;
  uStack_798 = _UNK_00410d78;
  local_7a0 = _DAT_00410d70;
  uStack_740 = _UNK_00410d78;
  local_748 = _DAT_00410d70;
  local_738 = "UNKNOWN";
  pcStack_730 = "Unknown";
  local_728 = 0xffffffff;
  local_724 = 0;
  local_720 = 0x3ff0000000000000;
  local_6f8 = 0;
  uStack_700 = 0;
  local_708 = 0;
  uStack_710 = 0;
  local_718 = 0;
  uStack_6e8 = _UNK_00410d78;
  local_6f0 = _DAT_00410d70;
  local_6e0 = "UNKNOWN";
  pcStack_6d8 = "Unknown";
  local_6d0 = 0xffffffff;
  local_6cc = 0;
  local_6c8 = 0x3ff0000000000000;
  uStack_6b8 = 0;
  local_6c0 = 0;
  uStack_6a8 = 0;
  uStack_6b0 = 0;
  local_6a0 = 0;
  uStack_690 = _UNK_00410d78;
  local_698 = _DAT_00410d70;
  local_688 = "UNKNOWN";
  pcStack_680 = "Unknown";
  local_678 = 0xffffffff;
  local_674 = 0;
  local_670 = 0x3ff0000000000000;
  uStack_650 = 0;
  local_658 = 0;
  uStack_660 = 0;
  local_668 = 0;
  local_648 = 0;
  uStack_638 = _UNK_00410d78;
  local_640 = _DAT_00410d70;
  local_630 = "UNKNOWN";
  pcStack_628 = "Unknown";
  local_620 = 0xffffffff;
  local_61c = 0;
  local_618 = 0x3ff0000000000000;
  uStack_608 = 0;
  local_610 = 0;
  uStack_5f8 = 0;
  uStack_600 = 0;
  local_5f0 = 0;
  uStack_5e0 = _UNK_00410d78;
  local_5e8 = _DAT_00410d70;
  local_5d8 = "UNKNOWN";
  pcStack_5d0 = "Unknown";
  local_5c8 = 0xffffffff;
  local_5c4 = 0;
  local_5c0 = 0x3ff0000000000000;
  uStack_5a0 = 0;
  local_5a8 = 0;
  uStack_5b0 = 0;
  local_5b8 = 0;
  local_598 = 0;
  uStack_588 = _UNK_00410d78;
  local_590 = _DAT_00410d70;
  local_580 = "UNKNOWN";
  local_578 = "Unknown";
  local_570 = 0xffffffff;
  local_56c = 0;
  local_568 = 0x3ff0000000000000;
  local_540 = 0;
  uStack_558 = 0;
  local_560 = 0;
  uStack_548 = 0;
  uStack_550 = 0;
  uStack_530 = _UNK_00410d78;
  local_538 = _DAT_00410d70;
  local_528 = "UNKNOWN";
  local_520 = "Unknown";
  local_518 = 0xffffffff;
  local_514 = 0;
  local_510 = 0x3ff0000000000000;
  uStack_4f0 = 0;
  local_4f8 = 0;
  uStack_500 = 0;
  local_508 = 0;
  local_4e8 = 0;
  uStack_4d8 = _UNK_00410d78;
  local_4e0 = _DAT_00410d70;
  local_4d0 = "UNKNOWN";
  local_4c8 = "Unknown";
  local_4c0 = 0xffffffff;
  local_4bc = 0;
  local_4b8 = 0x3ff0000000000000;
  local_490 = 0;
  uStack_4a8 = 0;
  local_4b0 = 0;
  uStack_498 = 0;
  uStack_4a0 = 0;
  uStack_480 = _UNK_00410d78;
  local_488 = _DAT_00410d70;
  local_478 = "UNKNOWN";
  local_470 = "Unknown";
  local_468 = 0xffffffff;
  local_464 = 0;
  local_460 = 0x3ff0000000000000;
  uStack_440 = 0;
  local_448 = 0;
  uStack_450 = 0;
  local_458 = 0;
  local_438 = 0;
  uStack_428 = _UNK_00410d78;
  local_430 = _DAT_00410d70;
  local_420 = "UNKNOWN";
  local_418 = "Unknown";
  local_410 = 0xffffffff;
  local_40c = 0;
  local_408 = 0x3ff0000000000000;
  local_3e0 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d0 = _UNK_00410d78;
  local_3d8 = _DAT_00410d70;
  local_3c8 = "UNKNOWN";
  local_3c0 = "Unknown";
  local_3b8 = 0xffffffff;
  local_3b4 = 0;
  local_3b0 = 0x3ff0000000000000;
  uStack_390 = 0;
  local_398 = 0;
  uStack_3a0 = 0;
  local_3a8 = 0;
  local_388 = 0;
  uStack_378 = _UNK_00410d78;
  local_380 = _DAT_00410d70;
  local_370 = "UNKNOWN";
  local_368 = "Unknown";
  local_360 = 0xffffffff;
  local_35c = 0;
  local_358 = 0x3ff0000000000000;
  local_330 = 0;
  uStack_338 = 0;
  local_340 = 0;
  uStack_348 = 0;
  local_350 = 0;
  uStack_320 = _UNK_00410d78;
  local_328 = _DAT_00410d70;
  local_318 = "UNKNOWN";
  local_310 = "Unknown";
  local_308 = 0xffffffff;
  local_304 = 0;
  local_300 = 0x3ff0000000000000;
  uStack_2e0 = 0;
  local_2e8 = 0;
  uStack_2f0 = 0;
  local_2f8 = 0;
  local_2d8 = 0;
  uStack_2c8 = _UNK_00410d78;
  local_2d0 = _DAT_00410d70;
  local_2c0 = "UNKNOWN";
  local_2b8 = "Unknown";
  local_2b0 = 0xffffffff;
  local_2ac = 0;
  local_2a8 = 0x3ff0000000000000;
  local_280 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_270 = _UNK_00410d78;
  local_278 = _DAT_00410d70;
  local_268 = "UNKNOWN";
  local_260 = "Unknown";
  local_258 = 0xffffffff;
  local_254 = 0;
  local_250 = 0x3ff0000000000000;
  uStack_230 = 0;
  local_238 = 0;
  uStack_240 = 0;
  local_248 = 0;
  local_228 = 0;
  uStack_218 = _UNK_00410d78;
  local_220 = _DAT_00410d70;
  local_210 = "UNKNOWN";
  local_208 = "Unknown";
  local_200 = 0xffffffff;
  local_1fc = 0;
  local_1f8 = 0x3ff0000000000000;
  local_1d0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1c0 = _UNK_00410d78;
  local_1c8 = _DAT_00410d70;
  local_1b8 = "UNKNOWN";
  local_1b0 = "Unknown";
  local_1a8 = 0xffffffff;
  local_1a4 = 0;
  local_1a0 = 0x3ff0000000000000;
  uStack_180 = 0;
  local_188 = 0;
  uStack_190 = 0;
  local_198 = 0;
  local_178 = 0;
  uStack_168 = _UNK_00410d78;
  local_170 = _DAT_00410d70;
  local_160 = "UNKNOWN";
  local_158 = "Unknown";
  local_150 = 0xffffffff;
  local_14c = 0;
  local_148 = 0x3ff0000000000000;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_110 = _UNK_00410d78;
  local_118 = _DAT_00410d70;
  local_108 = "UNKNOWN";
  local_100 = "Unknown";
  local_f8 = 0xffffffff;
  local_f4 = 0;
  local_f0 = 0x3ff0000000000000;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  local_c8 = 0;
  uStack_b8 = _UNK_00410d78;
  local_c0 = _DAT_00410d70;
  local_b0 = "UNKNOWN";
  local_a8 = "Unknown";
  local_a0 = 0xffffffff;
  local_9c = 0;
  local_98 = 0x3ff0000000000000;
  local_70 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_60 = _UNK_00410d78;
  local_68 = _DAT_00410d70;
  local_58 = "UNKNOWN";
  local_50 = "Unknown";
  local_48 = 0xffffffff;
  local_44 = 0;
  FUN_00e87b70(uVar2,&local_7d0);
  FUN_00e880fc(param_1,&local_7d0,uVar1);
  return;
}


// ==== 00e87ac0  FUN_00e87ac0  size=156

ulong * FUN_00e87ac0(char *param_1)

{
  ulong *puVar1;
  size_t __n;
  undefined1 *__dest;
  ulong uVar2;
  
  puVar1 = (ulong *)FUN_0068b3fc(0x18);
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e87b54 to 00e87b5b has its CatchHandler @ 00e87b5c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(puVar1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00e87b3c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e87b14 to 00e87b1b has its CatchHandler @ 00e87b5c */
    __dest = (undefined1 *)FUN_0068b3fc(uVar2);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar2 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00e87b3c:
  __dest[__n] = 0;
  return puVar1;
}


// ==== 00e87b70  FUN_00e87b70  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e87b70(char *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  undefined8 *puVar4;
  long lVar5;
  char *__s;
  ulong uVar6;
  undefined8 *puVar7;
  ulong local_c8;
  size_t local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  char *pcStack_68;
  undefined4 local_60;
  uint uStack_5c;
  
  uVar1 = _UNK_00410d78;
  uVar3 = _DAT_00410d70;
  if (*param_1 == '\x02') {
    lVar5 = 0;
    puVar4 = (undefined8 *)(param_2 + 0x18);
    puVar7 = (undefined8 *)((ulong)&local_b0 | 8);
    do {
      uVar2 = FUN_006e9958(param_1,lVar5);
      local_b0 = 0x3ff0000000000000;
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7[3] = 0;
      puVar7[2] = 0;
      puVar7[4] = 0;
      local_70 = "UNKNOWN";
      pcStack_68 = "Unknown";
      uStack_78 = uVar1;
      local_80 = uVar3;
      local_60 = 0xffffffff;
      uStack_5c = uStack_5c & 0xffffff00;
      FUN_00e87dbc(uVar2,&local_b0);
      lVar5 = lVar5 + 1;
      puVar4[-2] = uStack_a8;
      puVar4[-3] = local_b0;
      puVar4[-1] = local_a0;
      puVar4[1] = uStack_90;
      *puVar4 = local_98;
      puVar4[2] = local_88;
      puVar4[7] = CONCAT44(uStack_5c,local_60);
      puVar4[6] = pcStack_68;
      puVar4[5] = local_70;
      puVar4[4] = uStack_78;
      puVar4[3] = local_80;
      puVar4 = puVar4 + 0xb;
    } while (lVar5 != 0x16);
    return;
  }
  uVar3 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e87ca8 to 00e87ce3 has its CatchHandler @ 00e87da8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e87d04;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_c8 = uVar6 | 1;
    local_c0 = __n;
    pvStack_b8 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e87d04:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e87d08 to 00e87d1b has its CatchHandler @ 00e87d7c */
  puVar4 = (undefined8 *)FUN_019120fc(&local_c8,0,"type must be array, but is ");
  local_a0 = puVar4[2];
  uStack_a8 = puVar4[1];
  local_b0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00e87d38 to 00e87d63 has its CatchHandler @ 00e87d64 */
  FUN_006dc2c0(uVar3,0x12e,&local_b0);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e87dbc  FUN_00e87dbc  size=316

void FUN_00e87dbc(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *__ptr;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_90 [2];
  void *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  uVar3 = FUN_006de8b8(param_1,"axis");
  FUN_01734a38(uVar3,&local_50);
  uVar3 = FUN_006de8b8(param_1,"position");
  FUN_01734a38(uVar3,&local_70);
  uVar3 = FUN_006de8b8(param_1,"lowerLimit");
  FUN_00e87f14(uVar3,local_90);
  uVar1 = local_90[0];
  uVar3 = FUN_006de8b8(param_1,"upperLimit");
  FUN_00e87f14(uVar3,local_90);
  uVar2 = local_90[0];
  uVar3 = FUN_006de8b8(param_1,"name");
  local_90[1] = 0;
  local_80 = (void *)0x0;
  local_90[0] = 0;
                    /* try { // try from 00e87e50 to 00e87e57 has its CatchHandler @ 00e87ef8 */
  FUN_006decf8(uVar3,local_90);
  __ptr = local_80;
  if ((local_90[0] & 1) == 0) {
    uVar4 = FUN_00e872c0((ulong)local_90 | 1);
  }
  else {
    uVar4 = FUN_00e872c0(local_80);
    free(__ptr);
  }
  puVar5 = (undefined8 *)(PTR_PTR_019a22f8 + (uVar4 & 0xff) * 0x18);
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  uVar3 = puVar5[2];
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[2] = local_40;
  param_2[4] = uStack_68;
  param_2[3] = local_70;
  param_2[5] = local_60;
  param_2[6] = uVar1;
  param_2[7] = uVar2;
  param_2[10] = uVar3;
  param_2[9] = uVar7;
  param_2[8] = uVar6;
  return;
}


// ==== 00e87f14  FUN_00e87f14  size=352

void FUN_00e87f14(char *param_1,double *param_2)

{
  char cVar1;
  undefined8 uVar2;
  size_t __n;
  undefined8 *puVar3;
  char *__s;
  void *__dest;
  ulong uVar4;
  double dVar5;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar1 = *param_1;
  if (cVar1 == '\x05') {
    dVar5 = (double)*(long *)(param_1 + 8);
LAB_00e87f60:
    *param_2 = dVar5;
    return;
  }
  if (cVar1 == '\a') {
    dVar5 = *(double *)(param_1 + 8);
    goto LAB_00e87f60;
  }
  if (cVar1 == '\x06') {
    dVar5 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 8));
    goto LAB_00e87f60;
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
                    /* try { // try from 00e87fb8 to 00e87ff3 has its CatchHandler @ 00e880b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e88014;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_68 = uVar4 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e88014:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e88018 to 00e8802b has its CatchHandler @ 00e8808c */
  puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be number, but is ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e88048 to 00e88073 has its CatchHandler @ 00e88074 */
  FUN_006dc2c0(uVar2,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00e880cc  FUN_00e880cc  size=20

undefined4 FUN_00e880cc(ulong param_1)

{
  return *(undefined4 *)(&DAT_0047ffc4 + (param_1 & 0xff) * 4);
}


// ==== 00e880e0  FUN_00e880e0  size=28

undefined8 FUN_00e880e0(int param_1,int param_2)

{
  return *(undefined8 *)(PTR_PTR_019a22f8 + (ulong)(uint)(param_2 + param_1 * 4) * 0x18);
}


// ==== 00e880fc  FUN_00e880fc  size=384

void FUN_00e880fc(long param_1,double *param_2,undefined4 param_3)

{
  double *pdVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_590;
  undefined4 uStack_588;
  undefined8 uStack_584;
  undefined4 uStack_57c;
  undefined8 local_578 [151];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double local_80;
  double dStack_78;
  double local_70;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  float local_48;
  
  puVar9 = &local_590;
  lVar7 = 0;
  do {
    puVar3 = (undefined8 *)((long)param_2 + lVar7 + 0x30);
    uVar10 = puVar3[-5];
    uVar8 = puVar3[-6];
    puVar4 = (undefined8 *)(param_1 + lVar7);
    lVar7 = lVar7 + 0x58;
    puVar4[2] = puVar3[-4];
    puVar4[1] = uVar10;
    *puVar4 = uVar8;
    uVar10 = puVar3[-2];
    uVar8 = puVar3[-3];
    puVar4[5] = puVar3[-1];
    puVar4[4] = uVar10;
    puVar4[3] = uVar8;
    uVar10 = puVar3[1];
    uVar8 = *puVar3;
    uVar12 = puVar3[3];
    uVar11 = puVar3[2];
    puVar4[10] = puVar3[4];
    puVar4[7] = uVar10;
    puVar4[6] = uVar8;
    puVar4[9] = uVar12;
    puVar4[8] = uVar11;
  } while (lVar7 != 0x790);
  FUN_00e8837c(&local_590);
  pdVar1 = param_2 + 0xf2;
  do {
    local_50 = CONCAT44((float)param_2[1],(float)*param_2);
    local_48 = (float)param_2[2];
    local_60 = CONCAT44((float)param_2[4],(float)param_2[3]);
    local_58 = (float)param_2[5];
    local_70 = param_2[10];
    dStack_78 = param_2[9];
    local_80 = param_2[8];
    FUN_00e861a4((float)param_2[6],(float)param_2[7],&local_c0,&local_50,&local_60,&local_80);
    uVar6 = uStack_90;
    uVar5 = uStack_98;
    uVar12 = uStack_a0;
    uVar11 = local_a8;
    uVar10 = local_b0;
    uVar8 = local_c0;
    param_2 = param_2 + 0xb;
    puVar9[1] = uStack_b8;
    *puVar9 = uVar8;
    puVar9[2] = uVar10;
    puVar9[6] = uVar6;
    puVar9[5] = uVar5;
    puVar9[4] = uVar12;
    puVar9[3] = uVar11;
    puVar9 = puVar9 + 7;
  } while (param_2 != pdVar1);
  lVar7 = 0;
  do {
    uVar8 = *(undefined8 *)((long)&local_590 + lVar7);
    puVar9 = (undefined8 *)(param_1 + 0x790 + lVar7);
    lVar2 = lVar7 + 0x38;
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)((long)&uStack_588 + lVar7);
    *puVar9 = uVar8;
    uVar8 = *(undefined8 *)((long)&uStack_584 + lVar7);
    *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)((long)&uStack_57c + lVar7);
    *(undefined8 *)((long)puVar9 + 0xc) = uVar8;
    uVar11 = *(undefined8 *)((long)local_578 + lVar7 + 8);
    uVar10 = *(undefined8 *)((long)local_578 + lVar7);
    uVar8 = *(undefined8 *)((long)local_578 + lVar7 + 0x10);
    puVar9[6] = *(undefined8 *)((long)local_578 + lVar7 + 0x18);
    puVar9[5] = uVar8;
    puVar9[4] = uVar11;
    puVar9[3] = uVar10;
    lVar7 = lVar2;
  } while (lVar2 != 0x4d0);
  *(undefined4 *)(param_1 + 0xc60) = param_3;
  *(undefined1 *)(param_1 + 0xc64) = 0;
  return;
}


// ==== 00e8827c  FUN_00e8827c  size=176

void FUN_00e8827c(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_830;
  undefined8 uStack_828;
  undefined8 local_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined8 local_7d0 [242];
  
  FUN_00e86af4(local_7d0);
  lVar2 = 0;
  do {
    FUN_00e862b0(&local_830,param_2 + lVar2);
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x20) = uStack_810;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x18) = local_818;
    *(undefined8 *)((long)local_7d0 + lVar2 + 8) = uStack_828;
    *(undefined8 *)((long)local_7d0 + lVar2) = local_830;
    lVar1 = lVar2 + 0x58;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x28) = local_808;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x10) = local_820;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x50) = local_7e0;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x38) = uStack_7f8;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x30) = local_800;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x48) = uStack_7e8;
    *(undefined8 *)((long)local_7d0 + lVar2 + 0x40) = uStack_7f0;
    lVar2 = lVar1;
  } while (lVar1 != 0x790);
  FUN_00e880fc(param_1,local_7d0,1 - *(int *)(param_2 + 0xc60));
  return;
}


// ==== 00e8832c  FUN_00e8832c  size=80

float FUN_00e8832c(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)*(undefined8 *)(param_1 + 0x87c) - (float)*(undefined8 *)(param_1 + 0xb1c);
  fVar3 = (float)((ulong)*(undefined8 *)(param_1 + 0x87c) >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_1 + 0xb1c) >> 0x20);
  fVar1 = *(float *)(param_1 + 0x884) - *(float *)(param_1 + 0xb24);
  return (SQRT(fVar2 * fVar2 + fVar1 + fVar1 * fVar3 * fVar3) * 1.2) / 100.0;
}


// ==== 00e8837c  FUN_00e8837c  size=184

void FUN_00e8837c(long param_1)

{
  FUN_00e86160();
  FUN_00e86160(param_1 + 0x38);
  FUN_00e86160(param_1 + 0x70);
  FUN_00e86160(param_1 + 0xa8);
  FUN_00e86160(param_1 + 0xe0);
  FUN_00e86160(param_1 + 0x118);
  FUN_00e86160(param_1 + 0x150);
  FUN_00e86160(param_1 + 0x188);
  FUN_00e86160(param_1 + 0x1c0);
  FUN_00e86160(param_1 + 0x1f8);
  FUN_00e86160(param_1 + 0x230);
  FUN_00e86160(param_1 + 0x268);
  FUN_00e86160(param_1 + 0x2a0);
  FUN_00e86160(param_1 + 0x2d8);
  FUN_00e86160(param_1 + 0x310);
  FUN_00e86160(param_1 + 0x348);
  FUN_00e86160(param_1 + 0x380);
  FUN_00e86160(param_1 + 0x3b8);
  FUN_00e86160(param_1 + 0x3f0);
  FUN_00e86160(param_1 + 0x428);
  FUN_00e86160(param_1 + 0x460);
  FUN_00e86160(param_1 + 0x498);
  return;
}


// ==== 00e89a44  FUN_00e89a44  size=72

undefined1 FUN_00e89a44(long param_1,uint param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar2 = (long *)(param_1 + 8);
  plVar4 = (long *)*plVar2;
  plVar3 = plVar2;
  if (plVar4 != (long *)0x0) {
    do {
      bVar1 = *(uint *)((long)plVar4 + 0x1c) < param_2;
      if (!bVar1) {
        plVar3 = plVar4;
      }
      plVar4 = (long *)plVar4[bVar1];
    } while (plVar4 != (long *)0x0);
    if ((plVar3 != plVar2) && (*(uint *)((long)plVar3 + 0x1c) <= param_2)) {
      return (char)plVar3[4];
    }
  }
  return 0;
}


// ==== 00e89a8c  FUN_00e89a8c  size=1984

void FUN_00e89a8c(undefined4 *param_1,undefined4 param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined1 auStack_358 [8];
  undefined4 *local_350;
  undefined4 *local_348;
  undefined4 *puStack_340;
  undefined1 local_338 [8];
  void *local_330;
  void *local_328;
  long *local_318;
  long local_310 [2];
  undefined4 *local_300;
  undefined4 *local_2f8;
  undefined4 *puStack_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  undefined8 *puStack_2d8;
  undefined1 local_2d0 [8];
  void *local_2c8;
  void *local_2c0;
  undefined1 local_2b0 [8];
  void *local_2a8;
  void *local_2a0;
  long *local_290;
  long local_288 [2];
  undefined4 *local_278;
  undefined4 *local_270;
  undefined4 *puStack_268;
  undefined4 *local_260;
  undefined4 *local_258;
  undefined4 *puStack_250;
  undefined1 local_248 [8];
  void *local_240;
  void *local_238;
  undefined1 local_228 [8];
  void *local_220;
  void *local_218;
  long *local_208;
  long local_200 [2];
  undefined4 *local_1f0;
  undefined4 *local_1e8;
  undefined4 *puStack_1e0;
  undefined4 *local_1d8;
  undefined4 *local_1d0;
  undefined4 *puStack_1c8;
  undefined1 local_1c0 [8];
  void *local_1b8;
  void *local_1b0;
  undefined1 local_1a0 [8];
  void *local_198;
  void *local_190;
  long *local_180;
  long local_178 [2];
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined1 local_138 [8];
  void *local_130;
  void *local_128;
  undefined1 local_118 [8];
  void *local_110;
  void *local_108;
  long *local_f8;
  long local_f0 [2];
  undefined4 local_e0 [2];
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  *param_1 = param_2;
  local_150 = (undefined8 *)FUN_0068b3fc(8);
  local_148 = local_150 + 1;
  *local_150 = 0x400000001;
  local_138[0] = 2;
                    /* try { // try from 00e89adc to 00e89ae3 has its CatchHandler @ 00e8a3d8 */
  local_140 = local_148;
  FUN_00854be8(&local_130,&local_150);
                    /* try { // try from 00e89ae4 to 00e89aeb has its CatchHandler @ 00e8a3c4 */
  local_168 = (undefined4 *)FUN_0068b3fc(4);
  local_160 = local_168 + 1;
  *local_168 = 2;
  local_118[0] = 3;
                    /* try { // try from 00e89b10 to 00e89b17 has its CatchHandler @ 00e8a3b0 */
  local_158 = local_160;
  FUN_00854be8(&local_110,&local_168);
  local_f0[1] = 0;
  local_f0[0] = 0;
                    /* try { // try from 00e89b2c to 00e89b57 has its CatchHandler @ 00e8a414 */
  local_f8 = local_f0;
  FUN_00e8c2a8(&local_f8,local_f0,local_138,local_138);
  FUN_00e8c2a8(&local_f8,local_f0,local_118,local_118);
  local_c8 = 0;
  local_e0[0] = 4;
  local_d0 = 0;
  local_d8 = &local_d0;
  if (local_f8 != local_f0) {
    plVar4 = local_f8;
    do {
                    /* try { // try from 00e89b98 to 00e89ba7 has its CatchHandler @ 00e8a65c */
      FUN_00e8c2a8(&local_d8,&local_d0,plVar4 + 4,plVar4 + 4);
      plVar1 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar1 = plVar4 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != plVar4) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      plVar4 = plVar2;
    } while (plVar2 != local_f0);
  }
                    /* try { // try from 00e89bf0 to 00e89bf7 has its CatchHandler @ 00e8a3a0 */
  local_1d8 = (undefined4 *)FUN_0068b3fc(4);
  local_1d0 = local_1d8 + 1;
  *local_1d8 = 1;
  local_1c0[0] = 2;
                    /* try { // try from 00e89c1c to 00e89c23 has its CatchHandler @ 00e8a384 */
  puStack_1c8 = local_1d0;
  FUN_00854be8(&local_1b8,&local_1d8);
                    /* try { // try from 00e89c24 to 00e89c2b has its CatchHandler @ 00e8a370 */
  local_1f0 = (undefined4 *)FUN_0068b3fc(4);
  local_1e8 = local_1f0 + 1;
  *local_1f0 = 2;
  local_1a0[0] = 3;
                    /* try { // try from 00e89c50 to 00e89c57 has its CatchHandler @ 00e8a35c */
  puStack_1e0 = local_1e8;
  FUN_00854be8(&local_198,&local_1f0);
  local_178[0] = 0;
  local_178[1] = 0;
                    /* try { // try from 00e89c68 to 00e89c93 has its CatchHandler @ 00e8a404 */
  local_180 = local_178;
  FUN_00e8c2a8(&local_180,local_178,local_1c0,local_1c0);
  FUN_00e8c2a8(&local_180,local_178,local_1a0,local_1a0);
  local_a8 = 0;
  local_c0 = 1;
  local_b0 = 0;
  local_b8 = &local_b0;
  if (local_180 != local_178) {
    plVar4 = local_180;
    do {
                    /* try { // try from 00e89cd4 to 00e89ce3 has its CatchHandler @ 00e8a5b4 */
      FUN_00e8c2a8(&local_b8,&local_b0,plVar4 + 4,plVar4 + 4);
      plVar1 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar1 = plVar4 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != plVar4) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      plVar4 = plVar2;
    } while (plVar2 != local_178);
  }
                    /* try { // try from 00e89d2c to 00e89d33 has its CatchHandler @ 00e8a34c */
  local_260 = (undefined4 *)FUN_0068b3fc(4);
  local_258 = local_260 + 1;
  *local_260 = 1;
  local_248[0] = 2;
                    /* try { // try from 00e89d58 to 00e89d5f has its CatchHandler @ 00e8a330 */
  puStack_250 = local_258;
  FUN_00854be8(&local_240,&local_260);
                    /* try { // try from 00e89d60 to 00e89d67 has its CatchHandler @ 00e8a31c */
  local_278 = (undefined4 *)FUN_0068b3fc(4);
  local_270 = local_278 + 1;
  *local_278 = 2;
  local_228[0] = 3;
                    /* try { // try from 00e89d8c to 00e89d93 has its CatchHandler @ 00e8a308 */
  puStack_268 = local_270;
  FUN_00854be8(&local_220,&local_278);
  local_200[0] = 0;
  local_200[1] = 0;
                    /* try { // try from 00e89da4 to 00e89dcf has its CatchHandler @ 00e8a3fc */
  local_208 = local_200;
  FUN_00e8c2a8(&local_208,local_200,local_248,local_248);
  FUN_00e8c2a8(&local_208,local_200,local_228,local_228);
  local_88 = 0;
  local_a0 = 2;
  local_90 = 0;
  local_98 = &local_90;
  if (local_208 != local_200) {
    plVar4 = local_208;
    do {
                    /* try { // try from 00e89e10 to 00e89e1f has its CatchHandler @ 00e8a50c */
      FUN_00e8c2a8(&local_98,&local_90,plVar4 + 4,plVar4 + 4);
      plVar1 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar1 = plVar4 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != plVar4) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      plVar4 = plVar2;
    } while (plVar2 != local_200);
  }
                    /* try { // try from 00e89e68 to 00e89e6f has its CatchHandler @ 00e8a2f8 */
  local_2e8 = (undefined8 *)FUN_0068b3fc(8);
  local_2e0 = local_2e8 + 1;
  *local_2e8 = 0x400000001;
  local_2d0[0] = 2;
                    /* try { // try from 00e89e90 to 00e89e97 has its CatchHandler @ 00e8a2dc */
  puStack_2d8 = local_2e0;
  FUN_00854be8(&local_2c8,&local_2e8);
                    /* try { // try from 00e89e98 to 00e89e9f has its CatchHandler @ 00e8a2c8 */
  local_300 = (undefined4 *)FUN_0068b3fc(4);
  local_2f8 = local_300 + 1;
  *local_300 = 2;
  local_2b0[0] = 3;
                    /* try { // try from 00e89ec4 to 00e89ecb has its CatchHandler @ 00e8a2b4 */
  puStack_2f0 = local_2f8;
  FUN_00854be8(&local_2a8,&local_300);
  local_288[0] = 0;
  local_288[1] = 0;
                    /* try { // try from 00e89edc to 00e89f07 has its CatchHandler @ 00e8a3f4 */
  local_290 = local_288;
  FUN_00e8c2a8(&local_290,local_288,local_2d0,local_2d0);
  FUN_00e8c2a8(&local_290,local_288,local_2b0,local_2b0);
  local_68 = 0;
  local_80 = 3;
  local_70 = 0;
  local_78 = &local_70;
  if (local_290 != local_288) {
    plVar4 = local_290;
    do {
                    /* try { // try from 00e89f48 to 00e89f57 has its CatchHandler @ 00e8a464 */
      FUN_00e8c2a8(&local_78,&local_70,plVar4 + 4,plVar4 + 4);
      plVar1 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar1 = plVar4 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != plVar4) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      plVar4 = plVar2;
    } while (plVar2 != local_288);
  }
                    /* try { // try from 00e89fa0 to 00e89fa7 has its CatchHandler @ 00e8a2a8 */
  local_350 = (undefined4 *)FUN_0068b3fc(4);
  local_348 = local_350 + 1;
  *local_350 = 0;
  local_338[0] = 0;
                    /* try { // try from 00e89fc4 to 00e89fcb has its CatchHandler @ 00e8a29c */
  puStack_340 = local_348;
  FUN_00854be8(&local_330,&local_350);
  local_310[0] = 0;
  local_310[1] = 0;
                    /* try { // try from 00e89fdc to 00e89fef has its CatchHandler @ 00e8a290 */
  local_318 = local_310;
  FUN_00e8c2a8(&local_318,local_310,local_338,local_338);
  local_60 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = &local_50;
  if (local_318 != local_310) {
    plVar4 = local_318;
    do {
                    /* try { // try from 00e8a02c to 00e8a03b has its CatchHandler @ 00e8a41c */
      FUN_00e8c2a8(&local_58,&local_50,plVar4 + 4,plVar4 + 4);
      plVar1 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar1 = plVar4 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != plVar4) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      plVar4 = plVar2;
    } while (plVar2 != local_310);
  }
                    /* try { // try from 00e8a084 to 00e8a09b has its CatchHandler @ 00e8a24c */
  FUN_00e8a74c(param_1 + 2,local_e0,5,auStack_358);
  FUN_006c3928(&local_58,local_50);
  FUN_006c3928(&local_78,local_70);
  FUN_006c3928(&local_98,local_90);
  FUN_006c3928(&local_b8,local_b0);
  FUN_006c3928(&local_d8,local_d0);
  FUN_006c3928(&local_318,local_310[0]);
  if (local_330 != (void *)0x0) {
    local_328 = local_330;
    free(local_330);
  }
  if (local_350 != (undefined4 *)0x0) {
    local_348 = local_350;
    free(local_350);
  }
  FUN_006c3928(&local_290,local_288[0]);
  if (local_2a8 != (void *)0x0) {
    local_2a0 = local_2a8;
    free(local_2a8);
  }
  if (local_2c8 != (void *)0x0) {
    local_2c0 = local_2c8;
    free(local_2c8);
  }
  if (local_300 != (undefined4 *)0x0) {
    local_2f8 = local_300;
    free(local_300);
  }
  if (local_2e8 != (undefined8 *)0x0) {
    local_2e0 = local_2e8;
    free(local_2e8);
  }
  FUN_006c3928(&local_208,local_200[0]);
  if (local_220 != (void *)0x0) {
    local_218 = local_220;
    free(local_220);
  }
  if (local_240 != (void *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  if (local_278 != (undefined4 *)0x0) {
    local_270 = local_278;
    free(local_278);
  }
  if (local_260 != (undefined4 *)0x0) {
    local_258 = local_260;
    free(local_260);
  }
  FUN_006c3928(&local_180,local_178[0]);
  if (local_198 != (void *)0x0) {
    local_190 = local_198;
    free(local_198);
  }
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (local_1f0 != (undefined4 *)0x0) {
    local_1e8 = local_1f0;
    free(local_1f0);
  }
  if (local_1d8 != (undefined4 *)0x0) {
    local_1d0 = local_1d8;
    free(local_1d8);
  }
  FUN_006c3928(&local_f8,local_f0[0]);
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_168 != (undefined4 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (local_150 != (undefined8 *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  return;
}


// ==== 00e8a740  FUN_00e8a740  size=12

void FUN_00e8a740(long param_1)

{
  FUN_00e8c170(param_1 + 8,*(undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 00e8a74c  FUN_00e8a74c  size=200

void FUN_00e8a74c(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *local_58 [3];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  plVar3 = param_1 + 1;
  *plVar3 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar3;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
                    /* try { // try from 00e8a7a0 to 00e8a7d3 has its CatchHandler @ 00e8a814 */
      plVar1 = (long *)FUN_00c999f0(param_1,plVar3,&local_38,auStack_40,param_2);
      if (*plVar1 == 0) {
        FUN_00e8c068(local_58,param_1,param_2);
        *local_58[0] = 0;
        local_58[0][1] = 0;
        local_58[0][2] = local_38;
        *plVar1 = (long)local_58[0];
        puVar2 = local_58[0];
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
      }
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00e8a82c  FUN_00e8a82c  size=2512

void FUN_00e8a82c(undefined4 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 **ppuVar1;
  long *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auStack_378 [8];
  undefined4 *local_370;
  undefined4 *local_368;
  undefined4 *puStack_360;
  undefined1 local_358 [8];
  void *local_350;
  void *local_348;
  long *local_338;
  long local_330;
  undefined8 local_328;
  undefined4 *local_320;
  undefined4 *local_318;
  undefined4 *puStack_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined8 *puStack_2f8;
  undefined1 local_2f0 [8];
  void *local_2e8;
  void *local_2e0;
  undefined1 local_2d0 [8];
  void *local_2c8;
  void *local_2c0;
  long *local_2b0;
  long local_2a8;
  undefined8 local_2a0;
  undefined4 *local_298;
  undefined4 *local_290;
  undefined4 *puStack_288;
  undefined4 *local_280;
  undefined4 *local_278;
  undefined4 *puStack_270;
  undefined1 local_268 [8];
  void *local_260;
  void *local_258;
  undefined1 local_248 [8];
  void *local_240;
  void *local_238;
  long *local_228;
  long local_220;
  undefined8 local_218;
  undefined4 *local_210;
  undefined4 *local_208;
  undefined4 *puStack_200;
  undefined4 *local_1f8;
  undefined4 *local_1f0;
  undefined4 *puStack_1e8;
  undefined1 local_1e0 [8];
  void *local_1d8;
  void *local_1d0;
  undefined1 local_1c0 [8];
  void *local_1b8;
  void *local_1b0;
  long *local_1a0;
  long local_198;
  undefined8 local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined1 local_158 [8];
  void *local_150;
  void *local_148;
  undefined1 local_138 [8];
  void *local_130;
  void *local_128;
  long *local_118;
  long local_110;
  undefined8 local_108;
  int local_100 [2];
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
                    /* try { // try from 00e8a854 to 00e8a85b has its CatchHandler @ 00e8b3a4 */
  local_170 = (undefined8 *)FUN_0068b3fc(8);
  local_168 = local_170 + 1;
  *local_170 = 0x400000001;
  local_158[0] = 2;
                    /* try { // try from 00e8a888 to 00e8a88f has its CatchHandler @ 00e8b388 */
  local_160 = local_168;
  FUN_00854be8(&local_150,&local_170);
                    /* try { // try from 00e8a890 to 00e8a897 has its CatchHandler @ 00e8b374 */
  local_188 = (undefined4 *)FUN_0068b3fc(4);
  local_180 = local_188 + 1;
  *local_188 = 2;
  local_138[0] = 3;
                    /* try { // try from 00e8a8bc to 00e8a8c3 has its CatchHandler @ 00e8b360 */
  local_178 = local_180;
  FUN_00854be8(&local_130,&local_188);
  local_108 = 0;
  local_110 = 0;
                    /* try { // try from 00e8a8d8 to 00e8a903 has its CatchHandler @ 00e8b3c8 */
  local_118 = &local_110;
  FUN_00e8c2a8(&local_118,&local_110,local_158,local_158);
  FUN_00e8c2a8(&local_118,&local_110,local_138,local_138);
  local_e8 = 0;
  local_100[0] = 4;
  local_f0 = 0;
  local_f8 = &local_f0;
  if (local_118 != &local_110) {
    plVar10 = local_118;
    do {
                    /* try { // try from 00e8a944 to 00e8a953 has its CatchHandler @ 00e8b614 */
      FUN_00e8c2a8(&local_f8,&local_f0,plVar10 + 4,plVar10 + 4);
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar6;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar6;
          plVar6 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != &local_110);
  }
                    /* try { // try from 00e8a99c to 00e8a9a3 has its CatchHandler @ 00e8b350 */
  local_1f8 = (undefined4 *)FUN_0068b3fc(4);
  local_1f0 = local_1f8 + 1;
  *local_1f8 = 1;
  local_1e0[0] = 2;
                    /* try { // try from 00e8a9c8 to 00e8a9cf has its CatchHandler @ 00e8b334 */
  puStack_1e8 = local_1f0;
  FUN_00854be8(&local_1d8,&local_1f8);
                    /* try { // try from 00e8a9d0 to 00e8a9d7 has its CatchHandler @ 00e8b320 */
  local_210 = (undefined4 *)FUN_0068b3fc(4);
  local_208 = local_210 + 1;
  *local_210 = 2;
  local_1c0[0] = 3;
                    /* try { // try from 00e8a9fc to 00e8aa03 has its CatchHandler @ 00e8b30c */
  puStack_200 = local_208;
  FUN_00854be8(&local_1b8,&local_210);
  local_198 = 0;
  local_190 = 0;
                    /* try { // try from 00e8aa14 to 00e8aa3f has its CatchHandler @ 00e8b3b8 */
  local_1a0 = &local_198;
  FUN_00e8c2a8(&local_1a0,&local_198,local_1e0,local_1e0);
  FUN_00e8c2a8(&local_1a0,&local_198,local_1c0,local_1c0);
  local_c8 = 0;
  local_e0 = 1;
  local_d0 = 0;
  local_d8 = &local_d0;
  if (local_1a0 != &local_198) {
    plVar10 = local_1a0;
    do {
                    /* try { // try from 00e8aa80 to 00e8aa8f has its CatchHandler @ 00e8b56c */
      FUN_00e8c2a8(&local_d8,&local_d0,plVar10 + 4,plVar10 + 4);
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar6;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar6;
          plVar6 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != &local_198);
  }
                    /* try { // try from 00e8aad8 to 00e8aadf has its CatchHandler @ 00e8b2fc */
  local_280 = (undefined4 *)FUN_0068b3fc(4);
  local_278 = local_280 + 1;
  *local_280 = 1;
  local_268[0] = 2;
                    /* try { // try from 00e8ab04 to 00e8ab0b has its CatchHandler @ 00e8b2e0 */
  puStack_270 = local_278;
  FUN_00854be8(&local_260,&local_280);
                    /* try { // try from 00e8ab0c to 00e8ab13 has its CatchHandler @ 00e8b2cc */
  local_298 = (undefined4 *)FUN_0068b3fc(4);
  local_290 = local_298 + 1;
  *local_298 = 2;
  local_248[0] = 3;
                    /* try { // try from 00e8ab38 to 00e8ab3f has its CatchHandler @ 00e8b2b8 */
  puStack_288 = local_290;
  FUN_00854be8(&local_240,&local_298);
  local_220 = 0;
  local_218 = 0;
                    /* try { // try from 00e8ab50 to 00e8ab7b has its CatchHandler @ 00e8b3b0 */
  local_228 = &local_220;
  FUN_00e8c2a8(&local_228,&local_220,local_268,local_268);
  FUN_00e8c2a8(&local_228,&local_220,local_248,local_248);
  local_a8 = 0;
  local_c0 = 2;
  local_b0 = 0;
  local_b8 = &local_b0;
  if (local_228 != &local_220) {
    plVar10 = local_228;
    do {
                    /* try { // try from 00e8abbc to 00e8abcb has its CatchHandler @ 00e8b4c4 */
      FUN_00e8c2a8(&local_b8,&local_b0,plVar10 + 4,plVar10 + 4);
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar6;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar6;
          plVar6 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != &local_220);
  }
                    /* try { // try from 00e8ac14 to 00e8ac1b has its CatchHandler @ 00e8b2a8 */
  local_308 = (undefined8 *)FUN_0068b3fc(8);
  local_300 = local_308 + 1;
  *local_308 = 0x400000001;
  local_2f0[0] = 2;
                    /* try { // try from 00e8ac3c to 00e8ac43 has its CatchHandler @ 00e8b28c */
  puStack_2f8 = local_300;
  FUN_00854be8(&local_2e8,&local_308);
                    /* try { // try from 00e8ac44 to 00e8ac4b has its CatchHandler @ 00e8b278 */
  local_320 = (undefined4 *)FUN_0068b3fc(4);
  local_318 = local_320 + 1;
  *local_320 = 2;
  local_2d0[0] = 3;
                    /* try { // try from 00e8ac70 to 00e8ac77 has its CatchHandler @ 00e8b264 */
  puStack_310 = local_318;
  FUN_00854be8(&local_2c8,&local_320);
  local_2a8 = 0;
  local_2a0 = 0;
                    /* try { // try from 00e8ac88 to 00e8acb3 has its CatchHandler @ 00e8b3a8 */
  local_2b0 = &local_2a8;
  FUN_00e8c2a8(&local_2b0,&local_2a8,local_2f0,local_2f0);
  FUN_00e8c2a8(&local_2b0,&local_2a8,local_2d0,local_2d0);
  local_88 = 0;
  local_a0 = 3;
  local_90 = 0;
  local_98 = &local_90;
  if (local_2b0 != &local_2a8) {
    plVar10 = local_2b0;
    do {
                    /* try { // try from 00e8acf4 to 00e8ad03 has its CatchHandler @ 00e8b41c */
      FUN_00e8c2a8(&local_98,&local_90,plVar10 + 4,plVar10 + 4);
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar6;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar6;
          plVar6 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != &local_2a8);
  }
                    /* try { // try from 00e8ad4c to 00e8ad53 has its CatchHandler @ 00e8b258 */
  local_370 = (undefined4 *)FUN_0068b3fc(4);
  local_368 = local_370 + 1;
  *local_370 = 0;
  local_358[0] = 0;
                    /* try { // try from 00e8ad70 to 00e8ad77 has its CatchHandler @ 00e8b24c */
  puStack_360 = local_368;
  FUN_00854be8(&local_350,&local_370);
  local_330 = 0;
  local_328 = 0;
                    /* try { // try from 00e8ad88 to 00e8ad9b has its CatchHandler @ 00e8b240 */
  local_338 = &local_330;
  FUN_00e8c2a8(&local_338,&local_330,local_358,local_358);
  local_80 = 0;
  local_68 = 0;
  local_70 = 0;
  local_78 = &local_70;
  if (local_338 != &local_330) {
    plVar10 = local_338;
    do {
                    /* try { // try from 00e8add8 to 00e8ade7 has its CatchHandler @ 00e8b3d4 */
      FUN_00e8c2a8(&local_78,&local_70,plVar10 + 4,plVar10 + 4);
      plVar6 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar6 = plVar10 + 2;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar8 != plVar10) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar8 = (long *)*plVar6;
          } while (*plVar8 != lVar9);
        }
      }
      else {
        do {
          plVar8 = plVar6;
          plVar6 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar10 = plVar8;
    } while (plVar8 != &local_330);
  }
  plVar10 = (long *)(param_1 + 2);
                    /* try { // try from 00e8ae34 to 00e8ae4b has its CatchHandler @ 00e8b1fc */
  FUN_00e8a74c(plVar10,local_100,5,auStack_378);
  FUN_006c3928(&local_78,local_70);
  FUN_006c3928(&local_98,local_90);
  FUN_006c3928(&local_b8,local_b0);
  FUN_006c3928(&local_d8,local_d0);
  FUN_006c3928(&local_f8,local_f0);
  FUN_006c3928(&local_338,local_330);
  if (local_350 != (void *)0x0) {
    local_348 = local_350;
    free(local_350);
  }
  if (local_370 != (undefined4 *)0x0) {
    local_368 = local_370;
    free(local_370);
  }
  FUN_006c3928(&local_2b0,local_2a8);
  if (local_2c8 != (void *)0x0) {
    local_2c0 = local_2c8;
    free(local_2c8);
  }
  if (local_2e8 != (void *)0x0) {
    local_2e0 = local_2e8;
    free(local_2e8);
  }
  if (local_320 != (undefined4 *)0x0) {
    local_318 = local_320;
    free(local_320);
  }
  if (local_308 != (undefined8 *)0x0) {
    local_300 = local_308;
    free(local_308);
  }
  FUN_006c3928(&local_228,local_220);
  if (local_240 != (void *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  if (local_260 != (void *)0x0) {
    local_258 = local_260;
    free(local_260);
  }
  if (local_298 != (undefined4 *)0x0) {
    local_290 = local_298;
    free(local_298);
  }
  if (local_280 != (undefined4 *)0x0) {
    local_278 = local_280;
    free(local_280);
  }
  FUN_006c3928(&local_1a0,local_198);
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (local_1d8 != (void *)0x0) {
    local_1d0 = local_1d8;
    free(local_1d8);
  }
  if (local_210 != (undefined4 *)0x0) {
    local_208 = local_210;
    free(local_210);
  }
  if (local_1f8 != (undefined4 *)0x0) {
    local_1f0 = local_1f8;
    free(local_1f8);
  }
  FUN_006c3928(&local_118,local_110);
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    free(local_130);
  }
  if (local_150 != (void *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_188 != (undefined4 *)0x0) {
    local_180 = local_188;
    free(local_188);
  }
  if (local_170 != (undefined8 *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  *param_1 = param_2;
  if ((long *)*param_3 != param_3 + 1) {
    plVar6 = (long *)(param_1 + 4);
    plVar8 = (long *)*param_3;
    do {
      local_100[0] = (int)plVar8[4];
      local_f0 = 0;
      local_e8 = 0;
      plVar11 = (long *)plVar8[5];
      local_f8 = &local_f0;
      while (plVar11 != plVar8 + 6) {
                    /* try { // try from 00e8b040 to 00e8b04f has its CatchHandler @ 00e8b6f4 */
        FUN_00e8c2a8(&local_f8,&local_f0,plVar11 + 4,plVar11 + 4);
        plVar7 = (long *)plVar11[1];
        if ((long *)plVar11[1] == (long *)0x0) {
          plVar7 = plVar11 + 2;
          bVar3 = *(long **)*plVar7 != plVar11;
          plVar11 = (long *)*plVar7;
          if (bVar3) {
            do {
              lVar9 = *plVar7;
              plVar7 = (long *)(lVar9 + 0x10);
              plVar11 = (long *)*plVar7;
            } while (*plVar11 != lVar9);
          }
        }
        else {
          do {
            plVar11 = plVar7;
            plVar7 = (long *)*plVar11;
          } while ((long *)*plVar11 != (long *)0x0);
        }
      }
      plVar2 = (long *)*plVar6;
      plVar11 = plVar6;
      plVar7 = plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
LAB_00e8b0ec:
        lVar9 = *plVar7;
      }
      else {
        do {
          while (plVar11 = plVar2, (int)plVar11[4] <= local_100[0]) {
            if (local_100[0] <= (int)plVar11[4]) goto LAB_00e8b0ec;
            plVar7 = plVar11 + 1;
            plVar2 = (long *)*plVar7;
            if ((long *)*plVar7 == (long *)0x0) goto LAB_00e8b0ec;
          }
          plVar2 = (long *)*plVar11;
          plVar7 = plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
        lVar9 = *plVar11;
      }
      if (lVar9 == 0) {
                    /* try { // try from 00e8b110 to 00e8b187 has its CatchHandler @ 00e8b3d0 */
        puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
        puVar4[7] = 0;
        *(int *)(puVar4 + 4) = local_100[0];
        puVar4[6] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = plVar11;
        puVar4[5] = puVar4 + 6;
        *plVar7 = (long)puVar4;
        puVar5 = puVar4;
        if (*(long *)*plVar10 != 0) {
          *plVar10 = *(long *)*plVar10;
          puVar5 = (undefined8 *)*plVar7;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 4),puVar5);
        *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
        ppuVar1 = (undefined8 **)(puVar4 + 5);
      }
      else {
        ppuVar1 = (undefined8 **)(lVar9 + 0x28);
      }
      if (ppuVar1 != &local_f8) {
        FUN_00e8bb60(ppuVar1,local_f8,&local_f0);
      }
      FUN_006c3928(&local_f8,local_f0);
      plVar11 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar11 = plVar8 + 2;
        plVar7 = (long *)*plVar11;
        if ((long *)*plVar7 != plVar8) {
          do {
            lVar9 = *plVar11;
            plVar11 = (long *)(lVar9 + 0x10);
            plVar7 = (long *)*plVar11;
          } while (*plVar7 != lVar9);
        }
      }
      else {
        do {
          plVar7 = plVar11;
          plVar11 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      plVar8 = plVar7;
    } while (plVar7 != param_3 + 1);
  }
  return;
}


// ==== 00e8b718  FUN_00e8b718  size=668

void FUN_00e8b718(undefined8 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 ****ppppuVar3;
  bool bVar4;
  undefined8 ****ppppuVar5;
  undefined8 ***pppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  undefined8 ***local_60;
  undefined8 ***local_58;
  long local_50;
  undefined8 ***local_48;
  undefined8 ***local_40;
  long local_38;
  
  if (param_3 == 1) {
    local_60 = &local_58;
    local_58 = (undefined8 ****)0x0;
    local_50 = 0;
                    /* try { // try from 00e8b760 to 00e8b76b has its CatchHandler @ 00e8b9b8 */
    FUN_00e8bf4c(&local_60,*(undefined8 *)(PTR_DAT_019a2310 + 8),PTR_DAT_019a2310 + 0x10);
  }
  else {
    local_60 = &local_58;
    local_58 = (undefined8 ****)0x0;
    local_50 = 0;
                    /* try { // try from 00e8b798 to 00e8b7a3 has its CatchHandler @ 00e8b9b4 */
    FUN_00e8bf4c(&local_60,*(undefined8 *)(PTR_DAT_019a2300 + 8),PTR_DAT_019a2300 + 0x10);
  }
  local_48 = local_60;
  local_40 = local_58;
  local_38 = local_50;
  if (local_50 == 0) {
    local_48 = &local_40;
  }
  else {
    local_60 = &local_58;
    local_58[2] = &local_40;
    local_58 = (undefined8 ****)0x0;
    local_50 = 0;
  }
  FUN_00e8c170(&local_60,local_58);
  ppppuVar10 = &local_40;
  ppppuVar9 = (undefined8 ****)local_40;
  if ((undefined8 ****)local_40 == (undefined8 ****)0x0) {
LAB_00e8b90c:
    ppppuVar9 = &local_40;
  }
  else {
    do {
      ppppuVar7 = ppppuVar9;
      ppppuVar5 = ppppuVar10;
      iVar1 = *(int *)(ppppuVar7 + 4);
      ppppuVar10 = ppppuVar5;
      if (param_2 <= iVar1) {
        ppppuVar10 = ppppuVar7;
      }
      ppppuVar9 = (undefined8 ****)ppppuVar7[iVar1 < param_2];
    } while ((undefined8 ****)ppppuVar7[iVar1 < param_2] != (undefined8 ****)0x0);
    ppppuVar3 = (undefined8 ****)local_40;
    ppppuVar9 = &local_40;
    if (ppppuVar10 != &local_40) {
      if (param_2 <= iVar1) {
        ppppuVar5 = ppppuVar7;
      }
      if (*(int *)(ppppuVar5 + 4) <= param_2) {
        puVar8 = param_1 + 1;
        *puVar8 = 0;
        param_1[2] = 0;
        *param_1 = puVar8;
        ppppuVar9 = (undefined8 ****)ppppuVar10[5];
        while (ppppuVar9 != ppppuVar10 + 6) {
                    /* try { // try from 00e8b874 to 00e8b883 has its CatchHandler @ 00e8b9cc */
          FUN_00e8c2a8(param_1,puVar8,ppppuVar9 + 4,ppppuVar9 + 4);
          ppppuVar5 = (undefined8 ****)ppppuVar9[1];
          if ((undefined8 ****)ppppuVar9[1] == (undefined8 ****)0x0) {
            ppppuVar5 = ppppuVar9 + 2;
            bVar4 = (undefined8 ****)**ppppuVar5 != ppppuVar9;
            ppppuVar9 = (undefined8 ****)*ppppuVar5;
            if (bVar4) {
              do {
                pppuVar6 = *ppppuVar5;
                ppppuVar5 = (undefined8 ****)(pppuVar6 + 2);
                ppppuVar9 = (undefined8 ****)*ppppuVar5;
              } while (*ppppuVar9 != pppuVar6);
            }
          }
          else {
            do {
              ppppuVar9 = ppppuVar5;
              ppppuVar5 = (undefined8 ****)*ppppuVar9;
            } while ((undefined8 ****)*ppppuVar9 != (undefined8 ****)0x0);
          }
        }
        goto LAB_00e8b994;
      }
    }
    do {
      ppppuVar10 = ppppuVar9;
      ppppuVar5 = ppppuVar3;
      uVar2 = *(uint *)(ppppuVar5 + 4);
      ppppuVar9 = ppppuVar10;
      if (-1 < (int)uVar2) {
        ppppuVar9 = ppppuVar5;
      }
      ppppuVar3 = (undefined8 ****)ppppuVar5[uVar2 >> 0x1f];
    } while ((undefined8 ****)ppppuVar5[uVar2 >> 0x1f] != (undefined8 ****)0x0);
    if (ppppuVar9 == &local_40) goto LAB_00e8b90c;
    if (-1 < (int)uVar2) {
      ppppuVar10 = ppppuVar5;
    }
    if (0 < *(int *)(ppppuVar10 + 4)) goto LAB_00e8b90c;
  }
  puVar8 = param_1 + 1;
  *puVar8 = 0;
  param_1[2] = 0;
  *param_1 = puVar8;
  ppppuVar10 = (undefined8 ****)ppppuVar9[5];
  while (ppppuVar10 != ppppuVar9 + 6) {
                    /* try { // try from 00e8b93c to 00e8b94b has its CatchHandler @ 00e8b9d0 */
    FUN_00e8c2a8(param_1,puVar8,ppppuVar10 + 4,ppppuVar10 + 4);
    ppppuVar5 = (undefined8 ****)ppppuVar10[1];
    if ((undefined8 ****)ppppuVar10[1] == (undefined8 ****)0x0) {
      ppppuVar5 = ppppuVar10 + 2;
      bVar4 = (undefined8 ****)**ppppuVar5 != ppppuVar10;
      ppppuVar10 = (undefined8 ****)*ppppuVar5;
      if (bVar4) {
        do {
          pppuVar6 = *ppppuVar5;
          ppppuVar5 = (undefined8 ****)(pppuVar6 + 2);
          ppppuVar10 = (undefined8 ****)*ppppuVar5;
        } while (*ppppuVar10 != pppuVar6);
      }
    }
    else {
      do {
        ppppuVar10 = ppppuVar5;
        ppppuVar5 = (undefined8 ****)*ppppuVar10;
      } while ((undefined8 ****)*ppppuVar10 != (undefined8 ****)0x0);
    }
  }
LAB_00e8b994:
  FUN_00e8c170(&local_48,local_40);
  return;
}


// ==== 00e8b9f4  FUN_00e8b9f4  size=304

undefined1 FUN_00e8b9f4(undefined8 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  long *plVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  undefined1 uVar7;
  long *plVar8;
  long *local_68;
  long local_60 [2];
  undefined1 local_50;
  int *local_48;
  int *local_40;
  
  FUN_00e8b718(&local_68,param_1,param_3);
  plVar8 = local_68;
  if (local_68 == local_60) {
LAB_00e8baec:
    if (plVar8 != local_60) {
      uVar7 = (undefined1)plVar8[4];
      goto LAB_00e8bb00;
    }
  }
  else {
    do {
      local_50 = (undefined1)plVar8[4];
                    /* try { // try from 00e8ba4c to 00e8ba53 has its CatchHandler @ 00e8bb24 */
      FUN_00854be8(&local_48,plVar8 + 5);
      if (local_48 == local_40) {
        bVar1 = false;
      }
      else {
        piVar4 = local_48;
        do {
          bVar1 = *piVar4 == param_2;
          if (bVar1) break;
          bVar2 = local_40 + -1 != piVar4;
          piVar4 = piVar4 + 1;
        } while (bVar2);
      }
      if (local_48 != (int *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
      if (bVar1) goto LAB_00e8baec;
      plVar3 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar3 = plVar8 + 2;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar5 != plVar8) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      plVar8 = plVar5;
    } while (plVar5 != local_60);
  }
  uVar7 = 0;
LAB_00e8bb00:
  FUN_006c3928(&local_68,local_60[0]);
  return uVar7;
}


// ==== 00e8bf4c  FUN_00e8bf4c  size=284

void FUN_00e8bf4c(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 *local_60 [3];
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00c999f0(param_1,param_1 + 1,&local_38,auStack_48,param_2 + 4);
      if (*plVar1 == 0) {
        FUN_00e8c068(local_60,param_1,param_2 + 4);
        *local_60[0] = 0;
        local_60[0][1] = 0;
        local_60[0][2] = local_38;
        *plVar1 = (long)local_60[0];
        puVar2 = local_60[0];
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00e8c020;
LAB_00e8c010:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00e8c010;
LAB_00e8c020:
        plVar1 = param_2 + 2;
        plVar3 = (long *)*plVar1;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar4 = *plVar1;
            plVar1 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar1;
          } while (*plVar3 != lVar4);
        }
      }
      param_2 = plVar3;
    } while (plVar3 != param_3);
  }
  return;
}


// ==== 00e8c068  FUN_00e8c068  size=228

void FUN_00e8c068(long *param_1,long param_2,undefined4 *param_3)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  lVar2 = FUN_0068b3fc(0x40);
  *param_1 = lVar2;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)(lVar2 + 0x20) = *param_3;
  puVar5 = (undefined8 *)(lVar2 + 0x30);
  *puVar5 = 0;
  *(undefined8 *)(lVar2 + 0x28) = puVar5;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  plVar6 = *(long **)(param_3 + 2);
  while (plVar6 != (long *)(param_3 + 4)) {
                    /* try { // try from 00e8c0d8 to 00e8c0e7 has its CatchHandler @ 00e8c14c */
    FUN_00e8c2a8((undefined8 *)(lVar2 + 0x28),puVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00e8c170  FUN_00e8c170  size=72

void FUN_00e8c170(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00e8c170(param_1,*param_2);
    FUN_00e8c170(param_1,param_2[1]);
    FUN_006c3928(param_2 + 5,param_2[6]);
    free(param_2);
    return;
  }
  return;
}


// ==== 00e8c1b8  FUN_00e8c1b8  size=208

undefined1  [16]
FUN_00e8c1b8(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_00c999f0(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
    *(undefined4 *)(puVar4 + 4) = *param_4;
    puVar4[6] = 0;
    puVar4[5] = puVar4 + 6;
    puVar4[7] = 0;
                    /* try { // try from 00e8c224 to 00e8c22b has its CatchHandler @ 00e8c288 */
    FUN_00b00c38(puVar4 + 5,*(undefined8 *)(param_4 + 2),param_4 + 4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00e8c2a8  FUN_00e8c2a8  size=184

undefined1  [16]
FUN_00e8c2a8(long *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_00e8c374(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
    *(undefined1 *)(puVar4 + 4) = *param_4;
                    /* try { // try from 00e8c2fc to 00e8c303 has its CatchHandler @ 00e8c360 */
    FUN_00854be8(puVar4 + 5,param_4 + 8);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00e8c374  FUN_00e8c374  size=516

long * FUN_00e8c374(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = param_1 + 1;
  if (plVar2 != param_2) {
    bVar1 = *param_5;
    if (*(byte *)(param_2 + 4) <= bVar1) {
      if (bVar1 <= *(byte *)(param_2 + 4)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((plVar4 == plVar2) || (bVar1 < *(byte *)(plVar4 + 4))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar4;
          return plVar4;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar2 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar2 = (long *)*plVar2;
        do {
          while (plVar4 = plVar2, bVar1 < *(byte *)(plVar4 + 4)) {
            plVar5 = plVar4;
            plVar2 = (long *)*plVar4;
            if ((long *)*plVar4 == (long *)0x0) {
              *param_3 = (long)plVar4;
              return plVar4;
            }
          }
          if (bVar1 <= *(byte *)(plVar4 + 4)) break;
          plVar5 = plVar4 + 1;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar4;
        return plVar5;
      }
      goto LAB_00e8c548;
    }
  }
  plVar4 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar3 = plVar4;
    if (plVar4 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      bVar1 = *param_5;
      if (*(byte *)(plVar5 + 4) < bVar1) goto joined_r0x00e8c3f8;
    }
    else {
      do {
        plVar5 = plVar3;
        plVar3 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      bVar1 = *param_5;
      if (*(byte *)(plVar5 + 4) < bVar1) goto joined_r0x00e8c3f8;
    }
    if ((long *)*plVar2 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar2 = (long *)*plVar2;
      do {
        while (plVar4 = plVar2, bVar1 < *(byte *)(plVar4 + 4)) {
          plVar5 = plVar4;
          plVar2 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            *param_3 = (long)plVar4;
            return plVar4;
          }
        }
        if (bVar1 <= *(byte *)(plVar4 + 4)) break;
        plVar5 = plVar4 + 1;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar4;
      return plVar5;
    }
LAB_00e8c548:
    *param_3 = (long)plVar2;
    return plVar2;
  }
joined_r0x00e8c3f8:
  if (plVar4 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00e923dc  FUN_00e923dc  size=220

undefined8
FUN_00e923dc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,long param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00eac6fc(param_2,param_3,param_4,param_5,param_7 + 0x20,
                       (int)(*(float *)(param_1 + 0xa8) * (float)*(int *)(param_7 + 0x50)),
                       (int)(*(float *)(param_1 + 0xa8) * (float)*(int *)(param_7 + 0x54)),
                       param_1 + 0xc0,*(undefined4 *)(param_1 + 0xac),0,0);
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_00e924b8(param_1,param_1 + 0xc0,param_6,param_7);
    return uVar2;
  }
  if ((PTR_PTR_019972e0[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                       "This should never happen!",0x19);
  }
  return 0;
}


// ==== 00e924b8  FUN_00e924b8  size=1916

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00e924b8(long *param_1,ushort *param_2,long *param_3,long param_4)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 local_158;
  float local_150;
  float fStack_14c;
  ulong local_148 [2];
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long local_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  ulong local_a0;
  long lStack_98;
  ulong local_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if ((ulong)(param_3[1] - *param_3 >> 3) < (ulong)(long)*(int *)((long)param_1 + 0xbc)) {
    return false;
  }
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_150 = -(float)*(int *)((long)param_1 + 0xac);
  local_158 = 0;
  iVar3 = (int)param_1[0x12];
  lStack_98 = _UNK_004137b8;
  local_a0 = _DAT_004137b0;
  local_88 = _UNK_004137b8;
  local_90 = _DAT_004137b0;
  local_80 = CONCAT44(local_80._4_4_,0x3f800000);
  fVar5 = *(float *)(param_4 + 0x60);
  if (iVar3 + 1 < 0 == SCARRY4(iVar3,1)) {
    fVar5 = (float)(iVar3 + 1);
  }
                    /* try { // try from 00e92550 to 00e92577 has its CatchHandler @ 00e92c74 */
  fStack_14c = local_150;
  FUN_016e280c(fVar5,0x3eb2b8c2,param_4 + 0x128,param_4 + 0x170,param_3,&local_168,&local_150,
               &local_a0,0,0,0);
  iVar3 = *(int *)((long)param_1 + 0xbc);
  uVar15 = (long)local_160 - (long)local_168 >> 3;
  if (uVar15 < (ulong)(long)iVar3) goto LAB_00e92ba0;
  uVar10 = (*(long *)(param_4 + 0x130) - *(long *)(param_4 + 0x128)) * 0x20000000 >> 0x20;
  uVar12 = param_1[1] - *param_1 >> 6;
  if (uVar10 < uVar12 || uVar10 - uVar12 == 0) {
    if (uVar10 < uVar12) {
      param_1[1] = *param_1 + uVar10 * 0x40;
    }
  }
  else {
                    /* try { // try from 00e925b0 to 00e92617 has its CatchHandler @ 00e92c78 */
    FUN_0096570c(param_1,uVar10 - uVar12);
  }
  lVar11 = param_1[3];
  uVar12 = param_1[4] - lVar11 >> 3;
  if (uVar10 < uVar12 || uVar10 - uVar12 == 0) {
    if (uVar10 < uVar12) {
      param_1[4] = lVar11 + uVar10 * 8;
    }
  }
  else {
    FUN_00764a98(param_1 + 3,uVar10 - uVar12);
  }
  FUN_00865250(param_1 + 9,uVar10,0);
  FUN_00865250(param_1 + 6,uVar10,0);
  puVar6 = local_160;
  uVar10 = *(ulong *)(param_2 + 4);
  if ((long)uVar10 < 0x1010103010021) {
    if ((uVar10 != 0x101010101001e) && (uVar10 != 0x101010103000b)) {
      uVar12 = 0x1040010;
      goto LAB_00e926cc;
    }
  }
  else if ((long)uVar10 < 0x101010a01002d) {
    if (uVar10 != 0x1010103010021) {
      uVar12 = 0x3040025;
LAB_00e926cc:
      if (uVar10 != (uVar12 | 0x1010100000000)) {
                    /* try { // try from 00e92bdc to 00e92bf7 has its CatchHandler @ 00e92c7c */
        uVar14 = FUN_00e9370c(0,"Fatal error",
                              "Mapping to Ocean\'s pixel type {} not supported for given type.",0x3e
                             );
                    /* catch() { ... } // from try @ 00e92b5c with catch @ 00e92bf8 */
                    /* catch() { ... } // from try @ 00e92b78 with catch @ 00e92c44 */
        FUN_0185c458(&local_130);
        FUN_0185c458(&local_a0);
        FUN_0176bf28(&local_f0);
        if (local_168 != (undefined8 *)0x0) {
          local_160 = local_168;
          free(local_168);
        }
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar14);
      }
    }
  }
  else if (uVar10 != 0x101010a01002d) {
    uVar12 = 0xb01002e;
    goto LAB_00e926cc;
  }
  if (local_168 != local_160) {
    uVar2 = *param_2;
    iVar13 = *(int *)(param_2 + 2);
    uVar14 = *(undefined8 *)(*(long *)(param_2 + 0xc) + 8);
    puVar16 = local_168;
    do {
                    /* try { // try from 00e9270c to 00e9271f has its CatchHandler @ 00e92c80 */
      FUN_00e92c9c(param_1,(ulong)CONCAT24(uVar2,(uint)uVar2 | iVar13 << 0x10) | 0x101000000000000,
                   uVar14,*puVar16,param_3);
      puVar16 = puVar16 + 1;
    } while (puVar6 != puVar16);
  }
                    /* try { // try from 00e9272c to 00e92737 has its CatchHandler @ 00e92c7c */
  uVar14 = FUN_00820d18();
  uVar10 = FUN_0185a7ec(uVar14,0x14e);
  if ((uVar10 & 1) != 0) {
    local_a0 = 0;
    lStack_98 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_80 = 0;
    local_78 = 0;
    uStack_110._4_4_ = 0;
    uStack_108._0_4_ = 0;
    uStack_110._0_4_ = 0;
    uStack_128 = 0;
    local_130 = 0;
    local_118 = 0;
    uStack_114 = 0;
    local_120 = 0;
    local_88 = 0;
                    /* try { // try from 00e92758 to 00e9275f has its CatchHandler @ 00e92c30 */
    local_88 = FUN_0068b3fc(0x30);
    lVar11 = local_88 + 0x30;
    local_80 = local_88;
    local_78 = lVar11;
    FUN_0185b8b4(local_88,&local_130,5);
                    /* try { // try from 00e9277c to 00e92783 has its CatchHandler @ 00e92c2c */
    local_80 = lVar11;
    FUN_0185bb80(&local_130);
    uStack_68 = 0xffefffffffffffff;
    local_70 = 0xffefffffffffffff;
    local_d0 = *(undefined8 *)param_2;
    uStack_c8 = 0x101010103000b;
    local_120 = NEON_fmov(0x3f800000,4);
    local_130 = CONCAT35(local_130._5_3_,0xff00000000);
    local_c0 = CONCAT44(local_c0._4_4_,*(undefined4 *)(param_2 + 8));
    uStack_128 = CONCAT26(uStack_128._6_2_,0x3f800000);
    local_118 = 0x3f800000;
                    /* try { // try from 00e927d8 to 00e927f3 has its CatchHandler @ 00e92c28 */
    FUN_0179d4c0(param_2,&local_d0,&local_a0,1,0,&local_130);
    local_130 = CONCAT44((float)*(int *)((long)param_1 + 0xac),(float)*(int *)((long)param_1 + 0xac)
                        );
                    /* try { // try from 00e9280c to 00e92823 has its CatchHandler @ 00e92c24 */
    FUN_01751b54(0x40a00000,&local_a0,*param_3,param_3[1] - *param_3 >> 3,0,&local_130,0);
                    /* try { // try from 00e92824 to 00e92833 has its CatchHandler @ 00e92c64 */
    uVar14 = FUN_00820d18();
    FUN_0185a90c(uVar14,0x14e,&local_a0);
    FUN_0185c458(&local_a0);
  }
                    /* try { // try from 00e9283c to 00e92847 has its CatchHandler @ 00e92c7c */
  uVar14 = FUN_00820d18();
  uVar10 = FUN_0185a7ec(uVar14,0x14f);
  if ((uVar10 & 1) != 0) {
    local_f0 = 0x101000000000000;
    local_e8 = 0;
    local_e0 = PTR_FUN_01999138;
    puStack_d8 = PTR_free_01999140;
    iVar13 = (int)SQRT((float)(ulong)(param_1[1] - *param_1 >> 6) * 0.5);
                    /* try { // try from 00e92890 to 00e92897 has its CatchHandler @ 00e92c1c */
    FUN_0176bf5c(&local_f0,iVar13 << 4,iVar13 << 3);
    lVar11 = *param_1;
    if (param_1[1] != lVar11) {
      uVar10 = 0;
      iVar13 = iVar13 * 2;
      do {
        iVar4 = 0;
        if (iVar13 != 0) {
          iVar4 = (int)uVar10 / iVar13;
        }
        uVar12 = (ulong)(uint)(((int)uVar10 - iVar4 * iVar13) * 8);
        if ((*(ulong *)(param_1[9] + (uVar10 >> 3 & 0x1ffffffffffffff8)) >> (uVar10 & 0x3f) & 1) ==
            0) {
          iVar7 = 0;
          do {
            lVar11 = (long)(iVar4 * 8 + iVar7);
            *(undefined1 *)(local_e8 + uVar12 + lVar11 * local_f0._4_2_) = 0;
            iVar7 = iVar7 + 1;
            *(undefined1 *)(local_e8 + (uVar12 | 1) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 2) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 3) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 4) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 5) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 6) + lVar11 * local_f0._4_2_) = 0;
            *(undefined1 *)(local_e8 + (uVar12 | 7) + lVar11 * local_f0._4_2_) = 0;
          } while (iVar7 != 8);
        }
        else {
          lVar8 = 0;
          puVar9 = (undefined1 *)(lVar11 + uVar10 * 0x40 + 3);
          do {
            lVar11 = (long)(iVar4 * 8 + (int)lVar8);
            *(undefined1 *)(local_e8 + uVar12 + lVar11 * local_f0._4_2_) = puVar9[-3];
            lVar8 = lVar8 + 1;
            *(undefined1 *)(local_e8 + (uVar12 | 1) + lVar11 * local_f0._4_2_) = puVar9[-2];
            *(undefined1 *)(local_e8 + (uVar12 | 2) + lVar11 * local_f0._4_2_) = puVar9[-1];
            *(undefined1 *)(local_e8 + (uVar12 | 3) + lVar11 * local_f0._4_2_) = *puVar9;
            *(undefined1 *)(local_e8 + (uVar12 | 4) + lVar11 * local_f0._4_2_) = puVar9[1];
            *(undefined1 *)(local_e8 + (uVar12 | 5) + lVar11 * local_f0._4_2_) = puVar9[2];
            *(undefined1 *)(local_e8 + (uVar12 | 6) + lVar11 * local_f0._4_2_) = puVar9[3];
            puVar1 = puVar9 + 4;
            puVar9 = puVar9 + 8;
            *(undefined1 *)(local_e8 + (uVar12 | 7) + lVar11 * local_f0._4_2_) = *puVar1;
          } while (lVar8 != 8);
        }
        lVar11 = *param_1;
        uVar10 = uVar10 + 1;
      } while (uVar10 < (ulong)(param_1[1] - lVar11 >> 6));
    }
                    /* try { // try from 00e92ab0 to 00e92abf has its CatchHandler @ 00e92c14 */
    FUN_00e9360c(&local_a0,0xbff0000000000000,&local_f0);
    local_130 = 0;
    uStack_128 = 0;
    local_120 = local_120 & 0xffffffff00000000;
    uStack_110._0_4_ = 0;
    uStack_110._4_4_ = 0;
    uStack_108._0_4_ = 0;
    uStack_108._4_4_ = 0;
    uStack_ac = 0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_c0 = 0;
    local_118 = 0;
    uStack_114 = 0;
                    /* try { // try from 00e92adc to 00e92ae3 has its CatchHandler @ 00e92c00 */
    lVar11 = FUN_0068b3fc(0x30);
    local_118 = (undefined4)lVar11;
    uStack_114 = (undefined4)((ulong)lVar11 >> 0x20);
    uStack_110._0_4_ = local_118;
    uStack_110._4_4_ = uStack_114;
    uStack_108 = lVar11 + 0x30;
    FUN_0185b8b4(lVar11,&local_d0,5);
                    /* try { // try from 00e92b00 to 00e92b07 has its CatchHandler @ 00e92bfc */
    uStack_110 = lVar11 + 0x30;
    FUN_0185bb80(&local_d0);
    local_c0 = NEON_fmov(0x3f800000,4);
    local_148[1] = 0x101010103000b;
    local_d0 = CONCAT35(local_d0._5_3_,0xff00000000);
    uStack_f8 = 0xffefffffffffffff;
    local_100 = 0xffefffffffffffff;
    local_138 = (undefined4)local_90;
    uVar10 = (ulong)uStack_c8 >> 0x20;
    uStack_c8 = CONCAT44((uint)uVar10 & 0xffff0000,0x3f800000);
    local_148[0] = local_a0;
    local_b8 = 0x3f800000;
                    /* try { // try from 00e92b5c to 00e92b77 has its CatchHandler @ 00e92bf8 */
    FUN_0179d4c0(&local_a0,local_148,&local_130,1,0,&local_d0);
                    /* try { // try from 00e92b78 to 00e92b87 has its CatchHandler @ 00e92c44 */
    uVar14 = FUN_00820d18();
    FUN_0185a90c(uVar14,0x14f,&local_130);
    FUN_0185c458(&local_130);
    FUN_0185c458(&local_a0);
    FUN_0176bf28(&local_f0);
  }
LAB_00e92ba0:
  if (local_168 != (undefined8 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  return (ulong)(long)iVar3 <= uVar15;
}


// ==== 00e92c9c  FUN_00e92c9c  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00e92c9c(long *param_1,ulong param_2,undefined8 param_3,ulong param_4,long *param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  uVar5 = _UNK_00416a08;
  uVar4 = _DAT_00416a00;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar8 = *(undefined8 *)(*(long *)(*param_5 + (param_4 >> 0x1d & 0x7fffffff8)) + 0xc);
  local_a0 = (float)*(int *)((long)param_1 + 0xac) + (float)uVar8 * *(float *)(param_1 + 0x15);
  fStack_9c = (float)*(int *)((long)param_1 + 0xac) +
              (float)((ulong)uVar8 >> 0x20) * *(float *)(param_1 + 0x15);
  uStack_88 = _UNK_00416a08;
  local_90 = _DAT_00416a00;
  uVar6 = FUN_0173936c(&local_90,param_2 & 0xffffffff,&local_a0,4);
  if ((uVar6 & 1) != 0) {
    local_b0 = param_2 & 0xffffffffffff | 0x101000000000000;
    uStack_b8 = uVar5;
    local_c0 = uVar4;
    local_98 = NEON_fmov(0x40800000,4);
    uStack_a8 = param_3;
    FUN_01739440(&local_b0,&local_a0,0x101000800080008,&local_90,&local_98,&local_c0);
    puVar2 = (undefined8 *)(*param_1 + (param_4 & 0xffffffff) * 0x40);
    puVar2[5] = uStack_68;
    puVar2[4] = local_70;
    puVar2[7] = uStack_58;
    puVar2[6] = uStack_60;
    puVar2[1] = uStack_88;
    *puVar2 = local_90;
    puVar2[3] = uStack_78;
    puVar2[2] = uStack_80;
    uVar7 = param_4 >> 3 & 0x1ffffff8;
    *(ulong *)(param_1[9] + uVar7) = *(ulong *)(param_1[9] + uVar7) | 1L << (param_4 & 0x3f);
    pfVar1 = (float *)(param_1[3] + (param_4 & 0xffffffff) * 8);
    *pfVar1 = local_a0;
    pfVar1[1] = fStack_9c;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e92de0  FUN_00e92de0  size=312

uint FUN_00e92de0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_54 = 0;
  uStack_60 = 0;
  local_98 = 0;
                    /* try { // try from 00e92e28 to 00e92e2f has its CatchHandler @ 00e92f20 */
  local_98 = FUN_0068b3fc(0x30);
  lVar1 = local_98 + 0x30;
  local_90 = local_98;
  local_88 = lVar1;
  FUN_0185b8b4(local_98,&local_70,5);
                    /* try { // try from 00e92e4c to 00e92e53 has its CatchHandler @ 00e92f1c */
  local_90 = lVar1;
  FUN_0185bb80(&local_70);
  uStack_78 = 0xffefffffffffffff;
  local_80 = 0xffefffffffffffff;
                    /* try { // try from 00e92e88 to 00e92ebb has its CatchHandler @ 00e92f34 */
  uVar3 = FUN_00eac6fc(param_2,param_3,param_4,param_5,param_6 + 0x20,
                       (int)(*(float *)(param_1 + 0xa8) * (float)*(int *)(param_6 + 0x50)),
                       (int)(*(float *)(param_1 + 0xa8) * (float)*(int *)(param_6 + 0x54)),&local_b0
                       ,*(undefined4 *)(param_1 + 0xac),0,0);
  if ((uVar3 & 1) == 0) {
    if ((PTR_PTR_019972e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00e92edc to 00e92eef has its CatchHandler @ 00e92f18 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                         "This should never happen!",0x19);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00e92f48(param_1,&local_b0);
  }
  FUN_0185c458(&local_b0);
  return uVar2 & 1;
}


// ==== 00e92f48  FUN_00e92f48  size=920

bool FUN_00e92f48(long *param_1,ushort *param_2)

{
  float *pfVar1;
  int iVar2;
  ushort uVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  ulong local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  char *local_90;
  char *local_88;
  char *local_80;
  long lStack_78;
  int local_64;
  
  lVar7 = *param_1;
  lVar14 = param_1[1];
  lStack_78 = param_1[7];
  lVar9 = (lVar14 - lVar7) * 0x4000000 >> 0x20;
  if (lVar9 != lStack_78) {
    pcVar5 = "numShapesInModel == refPatchesMatchedLastCall_.size()";
    local_80 = "refPatchesMatchedLastCall_.size()";
    local_88 = (char *)lVar9;
LAB_00e93290:
    local_90 = "numShapesInModel";
                    /* WARNING: Subroutine does not return */
    FUN_007053f8(pcVar5,&local_90,&DAT_0040e0d9,0);
  }
  if (lStack_78 != param_1[10]) {
    local_80 = "shapeHasReferencePatch_.size()";
    pcVar5 = "numShapesInModel == shapeHasReferencePatch_.size()";
    local_88 = (char *)lStack_78;
    lStack_78 = param_1[10];
    goto LAB_00e93290;
  }
  lVar9 = param_1[4] - param_1[3] >> 3;
  if (lStack_78 != lVar9) {
    local_80 = "shapePixels_.size()";
    pcVar5 = "numShapesInModel == shapePixels_.size()";
    local_88 = (char *)lStack_78;
    lStack_78 = lVar9;
    goto LAB_00e93290;
  }
  uVar6 = *(ulong *)(param_2 + 4);
  if ((long)uVar6 < 0x1010103010021) {
    if ((uVar6 == 0x101010101001e) || (uVar6 == 0x101010103000b)) goto LAB_00e93064;
    uVar8 = 0x1040010;
  }
  else if ((long)uVar6 < 0x101010a01002d) {
    if (uVar6 == 0x1010103010021) goto LAB_00e93064;
    uVar8 = 0x3040025;
  }
  else {
    if (uVar6 == 0x101010a01002d) goto LAB_00e93064;
    uVar8 = 0xb01002e;
  }
  if (uVar6 != (uVar8 | 0x1010100000000)) {
    uVar12 = FUN_00e9370c(0,"Fatal error",
                          "Mapping to Ocean\'s pixel type {} not supported for given type.",0x3e);
                    /* catch() { ... } // from try @ 00e93130 with catch @ 00e932c0 */
    if (local_90 != (char *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar12);
  }
LAB_00e93064:
  uVar3 = *param_2;
  iVar2 = *(int *)(param_2 + 2);
  uVar12 = *(undefined8 *)(*(long *)(param_2 + 0xc) + 8);
  local_90 = (char *)0x0;
  local_88 = (char *)0x0;
  local_80 = (char *)0x0;
  if (lVar14 == lVar7) {
    iVar11 = 0;
    fVar18 = 0.0;
    local_64 = 0;
  }
  else {
    lVar13 = 0;
    lVar9 = 0;
    uVar6 = 0;
    iVar11 = 0;
    fVar18 = 0.0;
    local_64 = 0;
    do {
      uVar8 = 1L << (uVar6 & 0x3f);
      if ((*(ulong *)(param_1[9] + (uVar6 >> 6) * 8) & uVar8) != 0) {
        lVar14 = param_1[3];
        pfVar1 = (float *)(lVar14 + lVar9);
        fVar17 = (float)*(int *)((long)param_1 + 0xac);
                    /* try { // try from 00e93130 to 00e93147 has its CatchHandler @ 00e932c0 */
        local_b0 = (ulong)CONCAT24(uVar3,(uint)uVar3 | iVar2 << 0x10) | 0x101000000000000;
        uStack_a8 = uVar12;
        uVar4 = FUN_01675024(*pfVar1 + fVar17,pfVar1[1] + fVar17,param_1 + 0xc,
                             *(undefined4 *)((long)param_1 + 0xa4),(int)param_1[0x12],&local_b0,
                             lVar7 + lVar13,0,&local_90,local_a0,fVar17,0);
        lVar7 = (uVar6 >> 6) * 8;
        if ((uVar4 & 1) == 0) {
          lVar14 = param_1[6];
          uVar8 = *(ulong *)(lVar14 + lVar7) & (uVar8 ^ 0xffffffffffffffff);
        }
        else {
          uVar16 = *(undefined8 *)(lVar14 + lVar9);
          lVar14 = param_1[6];
          fVar15 = ((float)uVar16 + fVar17) - (float)local_a0._0_8_;
          fVar17 = ((float)((ulong)uVar16 >> 0x20) + fVar17) - SUB84(local_a0._0_8_,4);
          fVar17 = SQRT(fVar15 * fVar15 + fVar17 * fVar17);
          local_64 = local_64 + (uint)(*(float *)(param_1 + 0x17) < fVar17);
          iVar11 = iVar11 + 1;
          uVar8 = *(ulong *)(lVar14 + lVar7) | uVar8;
          fVar18 = fVar18 + fVar17;
        }
        *(ulong *)(lVar14 + lVar7) = uVar8;
        lVar7 = *param_1;
        lVar14 = param_1[1];
      }
      uVar6 = uVar6 + 1;
      lVar9 = lVar9 + 8;
      lVar13 = lVar13 + 0x40;
    } while (uVar6 < (ulong)(lVar14 - lVar7 >> 6));
  }
  if ((iVar11 < (int)param_1[0x16]) || (*(float *)(param_1 + 0x17) < fVar18 / (float)iVar11)) {
    bVar10 = false;
  }
  else {
    bVar10 = local_64 <= *(int *)((long)param_1 + 0xb4);
  }
  if (local_90 != (char *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  return bVar10;
}


// ==== 00e932e0  FUN_00e932e0  size=404

undefined8
FUN_00e932e0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,long param_7,long *param_8)

{
  uint *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  
  if (*param_1 == param_1[1]) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"isInitialized()",&DAT_0040e0d9,0);
  }
  puVar9 = (uint *)*param_8;
  puVar1 = (uint *)param_8[1];
  if (puVar9 == puVar1) {
    return 0;
  }
  lVar3 = param_1[9];
  uVar4 = (long)puVar1 + (-8 - (long)puVar9);
  if (uVar4 < 0x10) {
    iVar6 = 0;
    puVar5 = puVar9;
  }
  else {
    uVar4 = (uVar4 >> 3) + 1;
    uVar8 = uVar4 & 0x3ffffffffffffffe;
    iVar7 = 0;
    iVar6 = 0;
    puVar5 = puVar9 + uVar8 * 2;
    puVar9 = puVar9 + 2;
    uVar10 = uVar8;
    do {
      if ((*(ulong *)(lVar3 + ((ulong)(puVar9[-2] >> 3) & 0x1ffffff8)) >> ((ulong)puVar9[-2] & 0x3f)
          & 1) == 0) {
        iVar7 = iVar7 + 1;
      }
      if ((*(ulong *)(lVar3 + ((ulong)(*puVar9 >> 3) & 0x1ffffff8)) >> ((ulong)*puVar9 & 0x3f) & 1)
          == 0) {
        iVar6 = iVar6 + 1;
      }
      uVar10 = uVar10 - 2;
      puVar9 = puVar9 + 4;
    } while (uVar10 != 0);
    iVar6 = iVar6 + iVar7;
    if (uVar4 == uVar8) goto LAB_00e933c4;
  }
  do {
    puVar9 = puVar5 + 2;
    if ((*(ulong *)(lVar3 + ((ulong)(*puVar5 >> 3) & 0x1ffffff8)) >> ((ulong)*puVar5 & 0x3f) & 1) ==
        0) {
      iVar6 = iVar6 + 1;
    }
    puVar5 = puVar9;
  } while (puVar1 != puVar9);
LAB_00e933c4:
  if (iVar6 == 0) {
    return 0;
  }
  FUN_00eac6fc(param_2,param_3,param_4,param_5,param_7 + 0x20,
               (int)(*(float *)(param_1 + 0x15) * (float)*(int *)(param_7 + 0x50)),
               (int)(*(float *)(param_1 + 0x15) * (float)*(int *)(param_7 + 0x54)),param_1 + 0x18,
               *(undefined4 *)((long)param_1 + 0xac),0,0);
  uVar2 = FUN_00e93474(param_1,param_1 + 0x18,param_6,param_8);
  return uVar2;
}


// ==== 00e93474  FUN_00e93474  size=408

ulong FUN_00e93474(long param_1,ushort *param_2,undefined8 param_3,long *param_4)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  undefined8 *__ptr;
  ulong extraout_x0;
  ulong uVar7;
  ulong uVar8;
  undefined8 extraout_x8;
  undefined8 uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 uStack_a8;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_78;
  code *pcStack_70;
  
  uVar7 = *(ulong *)(param_2 + 4);
  if ((long)uVar7 < 0x1010103010021) {
    if ((uVar7 == 0x101010101001e) || (uVar7 == 0x101010103000b)) goto LAB_00e9354c;
    uVar8 = 0x1040010;
  }
  else if ((long)uVar7 < 0x101010a01002d) {
    if (uVar7 == 0x1010103010021) goto LAB_00e9354c;
    uVar8 = 0x3040025;
  }
  else {
    if (uVar7 == 0x101010a01002d) goto LAB_00e9354c;
    uVar8 = 0xb01002e;
  }
  if (uVar7 != (uVar8 | 0x1010100000000)) {
    psVar6 = (short *)FUN_00e9370c(0,"Fatal error",
                                   "Mapping to Ocean\'s pixel type {} not supported for given type."
                                   ,0x3e);
    pcStack_70 = FUN_00e9360c;
    uStack_78 = 0x101010101001e;
    uStack_90 = 0x101010101001e;
    uStack_88 = 1;
    uStack_9c = 0;
    uStack_98 = CONCAT44((int)psVar6[1],(int)*psVar6);
    uVar7 = FUN_0185d274(&uStack_78,(int)*psVar6,(uint)*(byte *)((long)psVar6 + 7) * (int)psVar6[2],
                         &uStack_9c,0);
    uVar4 = uStack_9c;
    if ((uVar7 & 1) != 0) {
      uVar9 = *(undefined8 *)(psVar6 + 4);
      uStack_a8 = CONCAT44(extraout_var,extraout_s0);
      __ptr = (undefined8 *)FUN_0068b3fc(0x18);
      *__ptr = 0;
      __ptr[1] = uVar9;
      *(undefined4 *)(__ptr + 2) = 1;
      *(undefined4 *)((long)__ptr + 0x14) = uVar4;
      FUN_0185bf44(extraout_x8,&uStack_98,__ptr,1,&uStack_a8);
      free(__ptr);
      return extraout_x0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid byte alignment in ImageSlice.",0x25);
  }
LAB_00e9354c:
  puVar10 = (uint *)*param_4;
  puVar1 = (uint *)param_4[1];
  if (puVar10 == puVar1) {
    iVar11 = 0;
  }
  else {
    uVar3 = *param_2;
    iVar2 = *(int *)(param_2 + 2);
    iVar11 = 0;
    uVar9 = *(undefined8 *)(*(long *)(param_2 + 0xc) + 8);
    do {
      if ((*(ulong *)(*(long *)(param_1 + 0x48) + ((ulong)(*puVar10 >> 3) & 0x1ffffff8)) >>
           ((ulong)*puVar10 & 0x3f) & 1) == 0) {
        uVar5 = FUN_00e92c9c(param_1,(ulong)CONCAT24(uVar3,(uint)uVar3 | iVar2 << 0x10) |
                                     0x101000000000000,uVar9,*(undefined8 *)puVar10,param_3);
        iVar11 = iVar11 + (uVar5 & 1);
      }
      puVar10 = puVar10 + 2;
    } while (puVar1 != puVar10);
  }
  return (ulong)(0 < iVar11);
}


// ==== 00e9360c  FUN_00e9360c  size=236

void FUN_00e9360c(undefined8 param_1,undefined8 param_2,short *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_38;
  
  local_38 = 0x101010101001e;
  local_50 = 0x101010101001e;
  local_48 = 1;
  local_5c = 0;
  local_58 = CONCAT44((int)param_3[1],(int)*param_3);
  uVar2 = FUN_0185d274(&local_38,(int)*param_3,(uint)*(byte *)((long)param_3 + 7) * (int)param_3[2],
                       &local_5c,0);
  uVar1 = local_5c;
  if ((uVar2 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_3 + 4);
    local_68 = param_2;
    __ptr = (undefined8 *)FUN_0068b3fc(0x18);
    *__ptr = 0;
    __ptr[1] = uVar3;
    *(undefined4 *)(__ptr + 2) = 1;
    *(undefined4 *)((long)__ptr + 0x14) = uVar1;
                    /* try { // try from 00e936a4 to 00e936bb has its CatchHandler @ 00e936f8 */
    FUN_0185bf44(param_1,&local_58,__ptr,1,&local_68);
    free(__ptr);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid byte alignment in ImageSlice.",0x25);
}


// ==== 00e9370c  FUN_00e9370c  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9370c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined8 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00e93750 to 00e937ab has its CatchHandler @ 00e937ac */
  local_120 = puVar1;
  local_118 = auStack_100;
  uStack_38 = param_5;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80 = &uStack_38;
  puStack_78 = PTR_FUN_019a23f0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00e93750 with catch @ 00e937ac */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00e937cc  FUN_00e937cc  size=144

void FUN_00e937cc(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00e9385c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00e9385c  FUN_00e9385c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00e9385c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00e938b0 to 00e938b7 has its CatchHandler @ 00e93acc */
  local_290 = auStack_278;
  FUN_00e93af4(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00e93a5c;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00e93934 to 00e93ac7 has its CatchHandler @ 00e93ad0 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00e9399c:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00e9399c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00e93a38:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00e93a38;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00e93a5c:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00e93af4  FUN_00e93af4  size=388

void FUN_00e93af4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00e93b4c to 00e93b57 has its CatchHandler @ 00e93c9c */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00e93b70 to 00e93b7b has its CatchHandler @ 00e93c80 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00e93b84 to 00e93b8f has its CatchHandler @ 00e93c78 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00e93b90 to 00e93bc3 has its CatchHandler @ 00e93c84 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00e93bfc to 00e93c43 has its CatchHandler @ 00e93cac */
  FUN_018f9328(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


