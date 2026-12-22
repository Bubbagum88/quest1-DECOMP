// module-slam part 160 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ee295c  FUN_00ee295c  [none]
//   00ee2cf8  FUN_00ee2cf8  [none]
//   00ee2e2c  FUN_00ee2e2c  [none]
//   00ee3048  FUN_00ee3048  [none]
//   00ee31e0  FUN_00ee31e0  [none]
//   00ee347c  FUN_00ee347c  [none]
//   00ee3628  FUN_00ee3628  [none]
//   00ee38cc  FUN_00ee38cc  [none]
//   00ee3a8c  FUN_00ee3a8c  [none]
//   00ee3bfc  FUN_00ee3bfc  [none]
//   00ee3f0c  FUN_00ee3f0c  [none]
//   00ee4200  FUN_00ee4200  [none]
//   00ee444c  FUN_00ee444c  [none]
//   00ee47c4  FUN_00ee47c4  [none]
//   00ee4948  FUN_00ee4948  [none]
//   00ee4a3c  FUN_00ee4a3c  [none]
//   00ee4a98  FUN_00ee4a98  [none]
//   00ee4b24  FUN_00ee4b24  [none]
//   00ee4c5c  FUN_00ee4c5c  [none]
//   00ee4e30  FUN_00ee4e30  [none]
//   00ee4fd8  FUN_00ee4fd8  [none]
//   00ee51cc  FUN_00ee51cc  [none]
//   00ee5410  FUN_00ee5410  [none]
//   00ee5704  FUN_00ee5704  [none]
//   00ee59e0  FUN_00ee59e0  [none]
//   00ee59f4  FUN_00ee59f4  [none]
//   00ee5a20  FUN_00ee5a20  [none]
//   00ee5bc8  FUN_00ee5bc8  [none]
//   00ee5e08  FUN_00ee5e08  [none]
//   00ee5f40  FUN_00ee5f40  [none]
//   00ee6030  FUN_00ee6030  [none]
//   00ee607c  FUN_00ee607c  [none]
//   00ee6248  FUN_00ee6248  [none]
//   00ee6420  FUN_00ee6420  [none]
//   00ee6560  FUN_00ee6560  [none]
//   00ee668c  FUN_00ee668c  [none]
//   00ee66cc  FUN_00ee66cc  [none]
//   00ee67c4  FUN_00ee67c4  [none]
//   00ee6944  FUN_00ee6944  [none]
//   00ee6a84  FUN_00ee6a84  [none]
//   00ee6b90  FUN_00ee6b90  [none]
//   00ee6bcc  FUN_00ee6bcc  [none]
//   00ee6c18  FUN_00ee6c18  [none]
//   00ee6ce4  FUN_00ee6ce4  [none]
//   00ee6e60  FUN_00ee6e60  [none]
//   00ee6fcc  FUN_00ee6fcc  [none]
//   00ee7270  FUN_00ee7270  [none]
//   00ee74d8  FUN_00ee74d8  [none]
//   00ee75d8  FUN_00ee75d8  [none]
//   00ee77d0  FUN_00ee77d0  [none]
//   00ee7960  FUN_00ee7960  [none]
//   00ee7ad0  FUN_00ee7ad0  [none]
//   00ee7d84  FUN_00ee7d84  [none]
//   00ee7e48  FUN_00ee7e48  [none]
//   00ee7fc8  FUN_00ee7fc8  [none]
//   00ee81f0  FUN_00ee81f0  [none]
//   00ee83b8  FUN_00ee83b8  [none]
//   00ee8528  FUN_00ee8528  [none]
//   00ee8584  FUN_00ee8584  [none]
//   00ee86e0  FUN_00ee86e0  [none]
//   00ee8908  FUN_00ee8908  [none]
//   00ee8984  FUN_00ee8984  [none]
//   00ee89e4  FUN_00ee89e4  [none]
//   00ee8e58  FUN_00ee8e58  [none]
//   00ee8ea8  FUN_00ee8ea8  [none]
//   00ef3c3c  FUN_00ef3c3c  [none]
//   00ef3d34  FUN_00ef3d34  [none]
//   00ef3de4  FUN_00ef3de4  [none]
//   00ef3e18  FUN_00ef3e18  [none]
//   00ef3e34  FUN_00ef3e34  [none]
//   00ef3e64  FUN_00ef3e64  [none]
//   00ef3f28  FUN_00ef3f28  [none]
//   00ef3f8c  FUN_00ef3f8c  [none]
//   00ef3fa8  FUN_00ef3fa8  [none]
//   00ef3fbc  FUN_00ef3fbc  [none]
//   00ef405c  FUN_00ef405c  [none]
//   00ef40fc  FUN_00ef40fc  [none]
//   00ef41d8  FUN_00ef41d8  [none]
//   00ef4224  FUN_00ef4224  [none]
//   00ef47ec  FUN_00ef47ec  [none]
//   00ef485c  FUN_00ef485c  [none]
//   00ef4acc  FUN_00ef4acc  [none]
//   00ef4bc0  FUN_00ef4bc0  [none]
//   00ef4f70  FUN_00ef4f70  [none]

// ==== 00ee295c  FUN_00ee295c  size=924

void FUN_00ee295c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x79435e50d79435e5;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x79435e50d79435e5) || uVar9 + lVar7 * 0x79435e50d79435e5 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x79435e50d79435e5) || uVar9 + lVar5 * 0x79435e50d79435e5 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar6 = *(undefined8 *)((long)param_2 + 9);
        uVar11 = param_2[1];
        uVar10 = *param_2;
        *(undefined8 *)((long)puVar4 + 0x11) = *(undefined8 *)((long)param_2 + 0x11);
        *(undefined8 *)((long)puVar4 + 9) = uVar6;
        puVar4[1] = uVar11;
        *puVar4 = uVar10;
        uVar6 = param_2[4];
        puVar4[5] = param_2[5];
        puVar4[4] = uVar6;
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 6);
        *(undefined4 *)((long)puVar4 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
        *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)((long)puVar4 + 0x44) = *(undefined4 *)((long)param_2 + 0x44);
        *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(param_2 + 9);
        *(undefined1 *)((long)puVar4 + 0x4c) = *(undefined1 *)((long)param_2 + 0x4c);
        uVar6 = param_2[10];
        puVar4[0xb] = param_2[0xb];
        puVar4[10] = uVar6;
        uVar6 = param_2[0xc];
        puVar4[0xd] = param_2[0xd];
        puVar4[0xc] = uVar6;
        uVar6 = param_2[0xe];
        puVar4[0xf] = param_2[0xf];
        puVar4[0xe] = uVar6;
        uVar6 = param_2[0x10];
        puVar4[0x11] = param_2[0x11];
        puVar4[0x10] = uVar6;
        uVar6 = param_2[0x12];
        puVar4[0x13] = param_2[0x13];
        puVar4[0x12] = uVar6;
        uVar6 = param_2[0x14];
        puVar4[0x15] = param_2[0x15];
        puVar4[0x14] = uVar6;
        uVar6 = param_2[0x16];
        puVar4[0x17] = param_2[0x17];
        puVar4[0x16] = uVar6;
        uVar6 = param_2[0x18];
        puVar4[0x19] = param_2[0x19];
        puVar4[0x18] = uVar6;
        uVar6 = param_2[0x1a];
        puVar4[0x1b] = param_2[0x1b];
        puVar4[0x1a] = uVar6;
        *(undefined1 *)(puVar4 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
        uVar6 = param_2[0x1e];
        puVar4[0x1f] = param_2[0x1f];
        puVar4[0x1e] = uVar6;
        uVar6 = param_2[0x20];
        puVar4[0x21] = param_2[0x21];
        puVar4[0x20] = uVar6;
        *(undefined1 *)(puVar4 + 0x22) = *(undefined1 *)(param_2 + 0x22);
        puVar1 = (undefined4 *)((long)param_2 + 0x127);
        uVar6 = param_2[0x24];
        param_2 = param_2 + 0x26;
        *(undefined4 *)((long)puVar4 + 0x127) = *puVar1;
        puVar4[0x24] = uVar6;
        puVar4 = puVar4 + 0x26;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x79435e50d79435e5) <= uVar9 && uVar9 + lVar5 * 0x79435e50d79435e5 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar6 = *(undefined8 *)((long)puVar2 + 9);
        uVar11 = puVar2[1];
        uVar10 = *puVar2;
        *(undefined8 *)((long)puVar4 + 0x11) = *(undefined8 *)((long)puVar2 + 0x11);
        *(undefined8 *)((long)puVar4 + 9) = uVar6;
        puVar4[1] = uVar11;
        *puVar4 = uVar10;
        uVar6 = puVar2[4];
        puVar4[5] = puVar2[5];
        puVar4[4] = uVar6;
        uVar6 = puVar2[6];
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(puVar2 + 7);
        puVar4[6] = uVar6;
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)puVar2 + 0x3c);
        uVar6 = puVar2[8];
        *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(puVar2 + 9);
        puVar4[8] = uVar6;
        *(undefined1 *)((long)puVar4 + 0x4c) = *(undefined1 *)((long)puVar2 + 0x4c);
        uVar6 = puVar2[10];
        puVar4[0xb] = puVar2[0xb];
        puVar4[10] = uVar6;
        uVar11 = puVar2[0x10];
        uVar10 = puVar2[0x13];
        uVar6 = puVar2[0x12];
        uVar15 = puVar2[0xd];
        uVar14 = puVar2[0xc];
        uVar13 = puVar2[0xf];
        uVar12 = puVar2[0xe];
        puVar4[0x11] = puVar2[0x11];
        puVar4[0x10] = uVar11;
        puVar4[0x13] = uVar10;
        puVar4[0x12] = uVar6;
        puVar4[0xd] = uVar15;
        puVar4[0xc] = uVar14;
        puVar4[0xf] = uVar13;
        puVar4[0xe] = uVar12;
        uVar11 = puVar2[0x18];
        uVar10 = puVar2[0x1b];
        uVar6 = puVar2[0x1a];
        uVar15 = puVar2[0x15];
        uVar14 = puVar2[0x14];
        uVar13 = puVar2[0x17];
        uVar12 = puVar2[0x16];
        puVar4[0x19] = puVar2[0x19];
        puVar4[0x18] = uVar11;
        puVar4[0x1b] = uVar10;
        puVar4[0x1a] = uVar6;
        puVar4[0x15] = uVar15;
        puVar4[0x14] = uVar14;
        puVar4[0x17] = uVar13;
        puVar4[0x16] = uVar12;
        *(undefined1 *)(puVar4 + 0x1c) = *(undefined1 *)(puVar2 + 0x1c);
        uVar11 = puVar2[0x1e];
        uVar10 = puVar2[0x21];
        uVar6 = puVar2[0x20];
        puVar4[0x1f] = puVar2[0x1f];
        puVar4[0x1e] = uVar11;
        puVar4[0x21] = uVar10;
        puVar4[0x20] = uVar6;
        *(undefined1 *)(puVar4 + 0x22) = *(undefined1 *)(puVar2 + 0x22);
        uVar6 = puVar2[0x24];
        *(undefined4 *)((long)puVar4 + 0x127) = *(undefined4 *)((long)puVar2 + 0x127);
        puVar4[0x24] = uVar6;
        puVar4 = puVar4 + 0x26;
        puVar2 = puVar2 + 0x26;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00ee2cdc:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xd79435e50d7944) {
    uVar8 = (lVar5 >> 4) * 0xd79435e50d79436;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x6bca1af286bca0 < (ulong)((lVar5 >> 4) * -0x79435e50d79435e5)) {
      uVar9 = 0xd79435e50d7943;
    }
    if (uVar9 < 0xd79435e50d7944) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x130);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 0x26;
      if (param_2 != param_3) {
        do {
          uVar6 = *(undefined8 *)((long)param_2 + 9);
          uVar11 = param_2[1];
          uVar10 = *param_2;
          *(undefined8 *)((long)puVar4 + 0x11) = *(undefined8 *)((long)param_2 + 0x11);
          *(undefined8 *)((long)puVar4 + 9) = uVar6;
          puVar4[1] = uVar11;
          *puVar4 = uVar10;
          uVar6 = param_2[4];
          puVar4[5] = param_2[5];
          puVar4[4] = uVar6;
          uVar6 = param_2[6];
          *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
          puVar4[6] = uVar6;
          *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
          uVar6 = param_2[8];
          *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(param_2 + 9);
          puVar4[8] = uVar6;
          *(undefined1 *)((long)puVar4 + 0x4c) = *(undefined1 *)((long)param_2 + 0x4c);
          uVar6 = param_2[10];
          uVar11 = param_2[0xd];
          uVar10 = param_2[0xc];
          puVar4[0xb] = param_2[0xb];
          puVar4[10] = uVar6;
          puVar4[0xd] = uVar11;
          puVar4[0xc] = uVar10;
          uVar11 = param_2[0x10];
          uVar10 = param_2[0x13];
          uVar6 = param_2[0x12];
          uVar13 = param_2[0xf];
          uVar12 = param_2[0xe];
          puVar4[0x11] = param_2[0x11];
          puVar4[0x10] = uVar11;
          puVar4[0x13] = uVar10;
          puVar4[0x12] = uVar6;
          puVar4[0xf] = uVar13;
          puVar4[0xe] = uVar12;
          uVar11 = param_2[0x18];
          uVar10 = param_2[0x1b];
          uVar6 = param_2[0x1a];
          uVar15 = param_2[0x15];
          uVar14 = param_2[0x14];
          uVar13 = param_2[0x17];
          uVar12 = param_2[0x16];
          puVar4[0x19] = param_2[0x19];
          puVar4[0x18] = uVar11;
          puVar4[0x1b] = uVar10;
          puVar4[0x1a] = uVar6;
          puVar4[0x15] = uVar15;
          puVar4[0x14] = uVar14;
          puVar4[0x17] = uVar13;
          puVar4[0x16] = uVar12;
          *(undefined1 *)(puVar4 + 0x1c) = *(undefined1 *)(param_2 + 0x1c);
          uVar11 = param_2[0x1e];
          uVar10 = param_2[0x21];
          uVar6 = param_2[0x20];
          puVar4[0x1f] = param_2[0x1f];
          puVar4[0x1e] = uVar11;
          puVar4[0x21] = uVar10;
          puVar4[0x20] = uVar6;
          *(undefined1 *)(puVar4 + 0x22) = *(undefined1 *)(param_2 + 0x22);
          puVar1 = (undefined4 *)((long)param_2 + 0x127);
          uVar6 = param_2[0x24];
          param_2 = param_2 + 0x26;
          *(undefined4 *)((long)puVar4 + 0x127) = *puVar1;
          puVar4[0x24] = uVar6;
          puVar4 = puVar4 + 0x26;
        } while (param_2 != param_3);
      }
      goto LAB_00ee2cdc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee2cf8  FUN_00ee2cf8  size=276

undefined8 * FUN_00ee2cf8(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined2 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  uint7 uStack_57;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 local_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_88 = 0;
  local_74 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  pvStack_48 = (void *)0x0;
  local_50 = (void *)0x0;
  uStack_38 = 0;
  local_40 = 0;
  local_32 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = 0;
    puVar3 = puVar1 + 0xc;
    *(undefined4 *)(puVar1 + 2) = local_78;
    puVar1[1] = local_80;
    *(undefined1 *)((long)puVar1 + 0x14) = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[6] = (ulong)uStack_57 << 8;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
    puVar1[10] = 0;
    *(undefined2 *)((long)puVar1 + 0x5c) = 0;
    *(undefined4 *)(puVar1 + 0xb) = 0;
    *(undefined8 **)(param_1 + 8) = puVar3;
  }
  else {
                    /* try { // try from 00ee2dc4 to 00ee2dcf has its CatchHandler @ 00ee2e0c */
    FUN_00ee2e2c(param_1,&local_88);
    puVar3 = *(undefined8 **)(param_1 + 8);
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return puVar3 + -0xc;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ee2e2c  FUN_00ee2e2c  size=540

void FUN_00ee2e2c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__ptr_00;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar9 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar9 * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 5;
  uVar8 = lVar6 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x155555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x60);
  }
  uVar7 = param_2[1];
  puVar5 = (undefined8 *)(lVar6 + lVar9 * 0x20);
  *puVar5 = *param_2;
  puVar5[1] = uVar7;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined1 *)((long)puVar5 + 0x14) = *(undefined1 *)((long)param_2 + 0x14);
  *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(param_2 + 3);
  uVar7 = param_2[6];
  uVar12 = param_2[5];
  uVar11 = param_2[4];
  puVar5[8] = 0;
  puVar5[9] = 0;
  puVar5[6] = uVar7;
  puVar5[5] = uVar12;
  puVar5[4] = uVar11;
  uVar7 = param_2[7];
  puVar5[8] = param_2[8];
  puVar5[7] = uVar7;
  uVar7 = param_2[9];
  uVar11 = param_2[10];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  puVar5[9] = uVar7;
  puVar5[10] = uVar11;
  uVar3 = *(undefined4 *)(param_2 + 0xb);
  *(undefined2 *)((long)puVar5 + 0x5c) = *(undefined2 *)((long)param_2 + 0x5c);
  *(undefined4 *)(puVar5 + 0xb) = uVar3;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar6 = lVar6 + uVar1 * 0x60;
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)(puVar5 + 0xc);
    param_1[2] = lVar6;
  }
  else {
    lVar9 = 0;
    do {
      lVar10 = lVar9 + -0x60;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x60) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x60);
      uVar7 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x58);
      *(undefined4 *)((long)puVar5 + lVar9 + -0x50) = *(undefined4 *)((long)pvVar2 + lVar9 + -0x50);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x58) = uVar7;
      *(undefined1 *)((long)puVar5 + lVar9 + -0x4c) = *(undefined1 *)((long)pvVar2 + lVar9 + -0x4c);
      *(undefined2 *)((long)puVar5 + lVar9 + -0x48) = *(undefined2 *)((long)pvVar2 + lVar9 + -0x48);
      uVar12 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x38);
      uVar11 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x40);
      uVar7 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x38) = uVar12;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x40) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x30) = uVar7;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x18);
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x28) = 0;
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x10);
      uVar3 = *(undefined4 *)((long)pvVar2 + lVar9 + -8);
      *(undefined2 *)((long)puVar5 + lVar9 + -4) = *(undefined2 *)((long)pvVar2 + lVar9 + -4);
      *(undefined4 *)((long)puVar5 + lVar9 + -8) = uVar3;
      lVar9 = lVar10;
    } while ((long)__ptr - (long)pvVar2 != lVar10);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar10;
    param_1[1] = (long)(puVar5 + 0xc);
    param_1[2] = lVar6;
    while (pvVar4 = pvVar2, pvVar4 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar4 + -0x28);
      pvVar2 = (void *)((long)pvVar4 + -0x60);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x20) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ee3048  FUN_00ee3048  size=408

void FUN_00ee3048(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined4 uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  void *__ptr_00;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 5) * -0x5555555555555555) < param_2) {
    if (0x2aaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar12 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x60);
    lVar7 = lVar12 - (long)__ptr_00;
    lVar1 = lVar9 + lVar7;
    lVar2 = lVar9 + param_2 * 0x60;
    if (lVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = lVar12 + lVar10;
        lVar4 = lVar9 + (lVar7 >> 5) * 0x20 + lVar10;
        lVar10 = lVar10 + -0x60;
        *(undefined8 *)(lVar4 + -0x60) = *(undefined8 *)(lVar3 + -0x60);
        uVar11 = *(undefined8 *)(lVar3 + -0x58);
        *(undefined4 *)(lVar4 + -0x50) = *(undefined4 *)(lVar3 + -0x50);
        *(undefined8 *)(lVar4 + -0x58) = uVar11;
        *(undefined1 *)(lVar4 + -0x4c) = *(undefined1 *)(lVar3 + -0x4c);
        *(undefined2 *)(lVar4 + -0x48) = *(undefined2 *)(lVar3 + -0x48);
        uVar14 = *(undefined8 *)(lVar3 + -0x38);
        uVar13 = *(undefined8 *)(lVar3 + -0x40);
        uVar11 = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x38) = uVar14;
        *(undefined8 *)(lVar4 + -0x40) = uVar13;
        *(undefined8 *)(lVar4 + -0x30) = uVar11;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        uVar6 = *(undefined4 *)(lVar3 + -8);
        *(undefined2 *)(lVar4 + -4) = *(undefined2 *)(lVar3 + -4);
        *(undefined4 *)(lVar4 + -8) = uVar6;
      } while ((long)__ptr_00 - lVar12 != lVar10);
      __ptr_00 = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      *param_1 = lVar9 + (lVar7 >> 5) * 0x20 + lVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar8 = pvVar5, pvVar8 != __ptr_00) {
        __ptr = *(void **)((long)pvVar8 + -0x28);
        pvVar5 = (void *)((long)pvVar8 + -0x60);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar8 + -0x20) = __ptr;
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


// ==== 00ee31e0  FUN_00ee31e0  size=668

void FUN_00ee31e0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x1111111111111111 + 1;
  if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x2222222222222222;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x88888888888887 < (ulong)(lVar6 * -0x1111111111111111)) {
    uVar1 = 0x111111111111111;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x111111111111111 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0xf0);
  }
  uVar10 = param_2[1];
  uVar8 = *param_2;
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 0x10);
  puVar4[2] = param_2[2];
  puVar4[1] = uVar10;
  *puVar4 = uVar8;
  uVar8 = param_2[4];
  puVar4[5] = param_2[5];
  puVar4[4] = uVar8;
  uVar8 = param_2[6];
  *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
  puVar4[6] = uVar8;
  *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  uVar8 = param_2[8];
  puVar4[9] = param_2[9];
  puVar4[8] = uVar8;
  uVar8 = param_2[10];
  *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  puVar4[10] = uVar8;
  *(undefined1 *)((long)puVar4 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  uVar11 = param_2[0xc];
  uVar10 = param_2[0xf];
  uVar8 = param_2[0xe];
  puVar4[0xd] = param_2[0xd];
  puVar4[0xc] = uVar11;
  puVar4[0xf] = uVar10;
  puVar4[0xe] = uVar8;
  uVar12 = param_2[0x13];
  uVar11 = param_2[0x12];
  uVar10 = param_2[0x15];
  uVar8 = param_2[0x14];
  uVar14 = param_2[0x11];
  uVar13 = param_2[0x10];
  *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  puVar4[0x13] = uVar12;
  puVar4[0x12] = uVar11;
  puVar4[0x15] = uVar10;
  puVar4[0x14] = uVar8;
  puVar4[0x11] = uVar14;
  puVar4[0x10] = uVar13;
  *(undefined1 *)((long)puVar4 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
  uVar10 = param_2[0x18];
  uVar8 = param_2[0x17];
  puVar4[0x19] = param_2[0x19];
  puVar4[0x18] = uVar10;
  puVar4[0x17] = uVar8;
  *(undefined1 *)(puVar4 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)((long)puVar4 + 0xd4) = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined2 *)(puVar4 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)((long)puVar4 + 0xda) = *(undefined2 *)((long)param_2 + 0xda);
  *(undefined2 *)((long)puVar4 + 0xdc) = *(undefined2 *)((long)param_2 + 0xdc);
  uVar8 = *(undefined8 *)((long)param_2 + 0xde);
  puVar2 = puVar4 + 0x1e;
  *(undefined1 *)((long)puVar4 + 0xe6) = *(undefined1 *)((long)param_2 + 0xe6);
  *(undefined8 *)((long)puVar4 + 0xde) = uVar8;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0xe8);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xf0);
      lVar9 = lVar5 + -0xf0;
      *(undefined8 *)((long)puVar4 + lVar5 + -0xe0) = *(undefined8 *)((long)__ptr + lVar5 + -0xe0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xe8) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0xf0) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xd0);
      *(undefined8 *)((long)puVar4 + lVar5 + -200) = *(undefined8 *)((long)__ptr + lVar5 + -200);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xd0) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xc0);
      *(undefined4 *)((long)puVar4 + lVar5 + -0xb8) = *(undefined4 *)((long)__ptr + lVar5 + -0xb8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xc0) = uVar8;
      *(undefined1 *)((long)puVar4 + lVar5 + -0xb4) = *(undefined1 *)((long)__ptr + lVar5 + -0xb4);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xb0);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xa8) = *(undefined8 *)((long)__ptr + lVar5 + -0xa8);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xb0) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0xa0);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x98) = *(undefined4 *)((long)__ptr + lVar5 + -0x98);
      *(undefined8 *)((long)puVar4 + lVar5 + -0xa0) = uVar8;
      *(undefined1 *)((long)puVar4 + lVar5 + -0x94) = *(undefined1 *)((long)__ptr + lVar5 + -0x94);
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x90);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x78);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x80);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x88) = *(undefined8 *)((long)__ptr + lVar5 + -0x88);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x90) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x78) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x80) = uVar8;
      uVar12 = *(undefined8 *)((long)__ptr + lVar5 + -0x58);
      uVar11 = *(undefined8 *)((long)__ptr + lVar5 + -0x60);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
      uVar14 = *(undefined8 *)((long)__ptr + lVar5 + -0x68);
      uVar13 = *(undefined8 *)((long)__ptr + lVar5 + -0x70);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x40) = *(undefined4 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x58) = uVar12;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x60) = uVar11;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x48) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x50) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x68) = uVar14;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x70) = uVar13;
      *(undefined1 *)((long)puVar4 + lVar5 + -0x3c) = *(undefined1 *)((long)__ptr + lVar5 + -0x3c);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = uVar8;
      *(undefined1 *)((long)puVar4 + lVar5 + -0x20) = *(undefined1 *)((long)__ptr + lVar5 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x1c) = *(undefined4 *)((long)__ptr + lVar5 + -0x1c);
      *(undefined2 *)((long)puVar4 + lVar5 + -0x18) = *(undefined2 *)((long)__ptr + lVar5 + -0x18);
      *(undefined2 *)((long)puVar4 + lVar5 + -0x16) = *(undefined2 *)((long)__ptr + lVar5 + -0x16);
      *(undefined2 *)((long)puVar4 + lVar5 + -0x14) = *(undefined2 *)((long)__ptr + lVar5 + -0x14);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x12);
      *(undefined1 *)((long)puVar4 + lVar5 + -10) = *(undefined1 *)((long)__ptr + lVar5 + -10);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x12) = uVar8;
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0xf0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ee347c  FUN_00ee347c  size=428

void FUN_00ee347c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x1111111111111111) < param_2) {
    if (0x111111111111111 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = param_1[1];
    lVar4 = FUN_0068b3fc(param_2 * 0xf0);
    lVar3 = lVar7 - (long)__ptr;
    lVar5 = lVar4 + lVar3;
    if (lVar3 != 0) {
      lVar5 = 0;
      do {
        lVar1 = lVar7 + lVar5;
        uVar8 = *(undefined8 *)(lVar1 + -0xe8);
        uVar6 = *(undefined8 *)(lVar1 + -0xf0);
        lVar2 = lVar4 + (lVar3 >> 4) * 0x10 + lVar5;
        lVar5 = lVar5 + -0xf0;
        *(undefined8 *)(lVar2 + -0xe0) = *(undefined8 *)(lVar1 + -0xe0);
        *(undefined8 *)(lVar2 + -0xe8) = uVar8;
        *(undefined8 *)(lVar2 + -0xf0) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + -0xd0);
        *(undefined8 *)(lVar2 + -200) = *(undefined8 *)(lVar1 + -200);
        *(undefined8 *)(lVar2 + -0xd0) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + -0xc0);
        *(undefined4 *)(lVar2 + -0xb8) = *(undefined4 *)(lVar1 + -0xb8);
        *(undefined8 *)(lVar2 + -0xc0) = uVar6;
        *(undefined1 *)(lVar2 + -0xb4) = *(undefined1 *)(lVar1 + -0xb4);
        uVar6 = *(undefined8 *)(lVar1 + -0xb0);
        *(undefined8 *)(lVar2 + -0xa8) = *(undefined8 *)(lVar1 + -0xa8);
        *(undefined8 *)(lVar2 + -0xb0) = uVar6;
        uVar6 = *(undefined8 *)(lVar1 + -0xa0);
        *(undefined4 *)(lVar2 + -0x98) = *(undefined4 *)(lVar1 + -0x98);
        *(undefined8 *)(lVar2 + -0xa0) = uVar6;
        *(undefined1 *)(lVar2 + -0x94) = *(undefined1 *)(lVar1 + -0x94);
        uVar9 = *(undefined8 *)(lVar1 + -0x90);
        uVar8 = *(undefined8 *)(lVar1 + -0x78);
        uVar6 = *(undefined8 *)(lVar1 + -0x80);
        *(undefined8 *)(lVar2 + -0x88) = *(undefined8 *)(lVar1 + -0x88);
        *(undefined8 *)(lVar2 + -0x90) = uVar9;
        *(undefined8 *)(lVar2 + -0x78) = uVar8;
        *(undefined8 *)(lVar2 + -0x80) = uVar6;
        uVar10 = *(undefined8 *)(lVar1 + -0x58);
        uVar9 = *(undefined8 *)(lVar1 + -0x60);
        uVar8 = *(undefined8 *)(lVar1 + -0x48);
        uVar6 = *(undefined8 *)(lVar1 + -0x50);
        uVar12 = *(undefined8 *)(lVar1 + -0x68);
        uVar11 = *(undefined8 *)(lVar1 + -0x70);
        *(undefined4 *)(lVar2 + -0x40) = *(undefined4 *)(lVar1 + -0x40);
        *(undefined8 *)(lVar2 + -0x58) = uVar10;
        *(undefined8 *)(lVar2 + -0x60) = uVar9;
        *(undefined8 *)(lVar2 + -0x48) = uVar8;
        *(undefined8 *)(lVar2 + -0x50) = uVar6;
        *(undefined8 *)(lVar2 + -0x68) = uVar12;
        *(undefined8 *)(lVar2 + -0x70) = uVar11;
        *(undefined1 *)(lVar2 + -0x3c) = *(undefined1 *)(lVar1 + -0x3c);
        uVar8 = *(undefined8 *)(lVar1 + -0x30);
        uVar6 = *(undefined8 *)(lVar1 + -0x38);
        *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
        *(undefined8 *)(lVar2 + -0x30) = uVar8;
        *(undefined8 *)(lVar2 + -0x38) = uVar6;
        *(undefined1 *)(lVar2 + -0x20) = *(undefined1 *)(lVar1 + -0x20);
        *(undefined4 *)(lVar2 + -0x1c) = *(undefined4 *)(lVar1 + -0x1c);
        *(undefined2 *)(lVar2 + -0x18) = *(undefined2 *)(lVar1 + -0x18);
        *(undefined2 *)(lVar2 + -0x16) = *(undefined2 *)(lVar1 + -0x16);
        *(undefined2 *)(lVar2 + -0x14) = *(undefined2 *)(lVar1 + -0x14);
        uVar6 = *(undefined8 *)(lVar1 + -0x12);
        *(undefined1 *)(lVar2 + -10) = *(undefined1 *)(lVar1 + -10);
        *(undefined8 *)(lVar2 + -0x12) = uVar6;
      } while ((long)__ptr - lVar7 != lVar5);
      lVar5 = lVar4 + (lVar3 >> 4) * 0x10 + lVar5;
    }
    *param_1 = lVar5;
    param_1[1] = lVar4 + lVar3;
    param_1[2] = lVar4 + param_2 * 0xf0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ee3628  FUN_00ee3628  size=676

void FUN_00ee3628(long *param_1,undefined2 *param_2)

{
  ulong uVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  void *__ptr;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar6 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar6 * -0x79435e50d79435e5 + 1;
  if (0xd79435e50d7943 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 4;
  uVar8 = lVar7 * 0xd79435e50d79436;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x6bca1af286bca0 < (ulong)(lVar7 * -0x79435e50d79435e5)) {
    uVar1 = 0xd79435e50d7943;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xd79435e50d7943 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x130);
  }
  puVar5 = (undefined2 *)(lVar7 + lVar6 * 0x10);
  *puVar5 = *param_2;
  uVar11 = *(undefined8 *)(param_2 + 8);
  uVar9 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(puVar5 + 8) = uVar11;
  *(undefined8 *)(puVar5 + 4) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar5 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(puVar5 + 0x10) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(puVar5 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)(puVar5 + 0x18) = uVar9;
  *(undefined1 *)(puVar5 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(puVar5 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined8 *)(puVar5 + 0x20) = uVar9;
  *(undefined1 *)(puVar5 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  uVar12 = *(undefined8 *)(param_2 + 0x34);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar5 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(puVar5 + 0x28) = uVar9;
  *(undefined8 *)(puVar5 + 0x34) = uVar12;
  *(undefined8 *)(puVar5 + 0x30) = uVar11;
  uVar12 = *(undefined8 *)(param_2 + 0x40);
  uVar11 = *(undefined8 *)(param_2 + 0x4c);
  uVar9 = *(undefined8 *)(param_2 + 0x48);
  uVar14 = *(undefined8 *)(param_2 + 0x3c);
  uVar13 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(puVar5 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(puVar5 + 0x40) = uVar12;
  *(undefined8 *)(puVar5 + 0x4c) = uVar11;
  *(undefined8 *)(puVar5 + 0x48) = uVar9;
  *(undefined8 *)(puVar5 + 0x3c) = uVar14;
  *(undefined8 *)(puVar5 + 0x38) = uVar13;
  uVar12 = *(undefined8 *)(param_2 + 0x60);
  uVar11 = *(undefined8 *)(param_2 + 0x6c);
  uVar9 = *(undefined8 *)(param_2 + 0x68);
  uVar16 = *(undefined8 *)(param_2 + 0x54);
  uVar15 = *(undefined8 *)(param_2 + 0x50);
  uVar14 = *(undefined8 *)(param_2 + 0x5c);
  uVar13 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(puVar5 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(puVar5 + 0x60) = uVar12;
  *(undefined8 *)(puVar5 + 0x6c) = uVar11;
  *(undefined8 *)(puVar5 + 0x68) = uVar9;
  *(undefined8 *)(puVar5 + 0x54) = uVar16;
  *(undefined8 *)(puVar5 + 0x50) = uVar15;
  *(undefined8 *)(puVar5 + 0x5c) = uVar14;
  *(undefined8 *)(puVar5 + 0x58) = uVar13;
  *(undefined1 *)(puVar5 + 0x70) = *(undefined1 *)(param_2 + 0x70);
  uVar12 = *(undefined8 *)(param_2 + 0x78);
  uVar11 = *(undefined8 *)(param_2 + 0x84);
  uVar9 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(puVar5 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(puVar5 + 0x78) = uVar12;
  *(undefined8 *)(puVar5 + 0x84) = uVar11;
  *(undefined8 *)(puVar5 + 0x80) = uVar9;
  *(undefined1 *)(puVar5 + 0x88) = *(undefined1 *)(param_2 + 0x88);
  *(undefined4 *)(puVar5 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar4 = *(undefined4 *)(param_2 + 0x92);
  *(undefined4 *)((long)puVar5 + 0x127) = *(undefined4 *)((long)param_2 + 0x127);
  puVar2 = puVar5 + 0x98;
  *(undefined4 *)(puVar5 + 0x92) = uVar4;
  if (__ptr != pvVar3) {
    lVar6 = 0;
    do {
      lVar10 = lVar6 + -0x130;
      *(undefined2 *)((long)puVar5 + lVar6 + -0x130) = *(undefined2 *)((long)__ptr + lVar6 + -0x130)
      ;
      uVar11 = *(undefined8 *)((long)__ptr + lVar6 + -0x120);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x128);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x118) = *(undefined8 *)((long)__ptr + lVar6 + -0x118)
      ;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x120) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x128) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x110);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x108) = *(undefined8 *)((long)__ptr + lVar6 + -0x108)
      ;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x110) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x100);
      *(undefined4 *)((long)puVar5 + lVar6 + -0xf8) = *(undefined4 *)((long)__ptr + lVar6 + -0xf8);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x100) = uVar9;
      *(undefined1 *)((long)puVar5 + lVar6 + -0xf4) = *(undefined1 *)((long)__ptr + lVar6 + -0xf4);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0xf0);
      *(undefined4 *)((long)puVar5 + lVar6 + -0xe8) = *(undefined4 *)((long)__ptr + lVar6 + -0xe8);
      *(undefined8 *)((long)puVar5 + lVar6 + -0xf0) = uVar9;
      *(undefined1 *)((long)puVar5 + lVar6 + -0xe4) = *(undefined1 *)((long)__ptr + lVar6 + -0xe4);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0xe0);
      *(undefined8 *)((long)puVar5 + lVar6 + -0xd8) = *(undefined8 *)((long)__ptr + lVar6 + -0xd8);
      *(undefined8 *)((long)puVar5 + lVar6 + -0xe0) = uVar9;
      uVar12 = *(undefined8 *)((long)__ptr + lVar6 + -0xb0);
      uVar11 = *(undefined8 *)((long)__ptr + lVar6 + -0x98);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0xa0);
      uVar16 = *(undefined8 *)((long)__ptr + lVar6 + -200);
      uVar15 = *(undefined8 *)((long)__ptr + lVar6 + -0xd0);
      uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0xb8);
      uVar13 = *(undefined8 *)((long)__ptr + lVar6 + -0xc0);
      *(undefined8 *)((long)puVar5 + lVar6 + -0xa8) = *(undefined8 *)((long)__ptr + lVar6 + -0xa8);
      *(undefined8 *)((long)puVar5 + lVar6 + -0xb0) = uVar12;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x98) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar6 + -0xa0) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar6 + -200) = uVar16;
      *(undefined8 *)((long)puVar5 + lVar6 + -0xd0) = uVar15;
      *(undefined8 *)((long)puVar5 + lVar6 + -0xb8) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar6 + -0xc0) = uVar13;
      uVar12 = *(undefined8 *)((long)__ptr + lVar6 + -0x70);
      uVar11 = *(undefined8 *)((long)__ptr + lVar6 + -0x58);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x60);
      uVar16 = *(undefined8 *)((long)__ptr + lVar6 + -0x88);
      uVar15 = *(undefined8 *)((long)__ptr + lVar6 + -0x90);
      uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x78);
      uVar13 = *(undefined8 *)((long)__ptr + lVar6 + -0x80);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x68) = *(undefined8 *)((long)__ptr + lVar6 + -0x68);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x70) = uVar12;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x58) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x60) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x88) = uVar16;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x90) = uVar15;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x78) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x80) = uVar13;
      *(undefined1 *)((long)puVar5 + lVar6 + -0x50) = *(undefined1 *)((long)__ptr + lVar6 + -0x50);
      uVar12 = *(undefined8 *)((long)__ptr + lVar6 + -0x40);
      uVar11 = *(undefined8 *)((long)__ptr + lVar6 + -0x28);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x38) = *(undefined8 *)((long)__ptr + lVar6 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar6 + -0x40) = uVar12;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x28) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar6 + -0x30) = uVar9;
      *(undefined1 *)((long)puVar5 + lVar6 + -0x20) = *(undefined1 *)((long)__ptr + lVar6 + -0x20);
      *(undefined4 *)((long)puVar5 + lVar6 + -0x10) = *(undefined4 *)((long)__ptr + lVar6 + -0x10);
      uVar4 = *(undefined4 *)((long)__ptr + lVar6 + -0xc);
      *(undefined4 *)((long)puVar5 + lVar6 + -9) = *(undefined4 *)((long)__ptr + lVar6 + -9);
      *(undefined4 *)((long)puVar5 + lVar6 + -0xc) = uVar4;
      lVar6 = lVar10;
    } while ((long)pvVar3 - (long)__ptr != lVar10);
    __ptr = (void *)*param_1;
    puVar5 = (undefined2 *)((long)puVar5 + lVar10);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar7 + uVar1 * 0x130;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ee38cc  FUN_00ee38cc  size=448

void FUN_00ee38cc(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x79435e50d79435e5) < param_2) {
    if (0xd79435e50d7943 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = param_1[1];
    lVar5 = FUN_0068b3fc(param_2 * 0x130);
    lVar4 = lVar8 - (long)__ptr;
    lVar6 = lVar5 + lVar4;
    if (lVar4 != 0) {
      lVar6 = 0;
      do {
        lVar1 = lVar8 + lVar6;
        lVar2 = lVar5 + (lVar4 >> 4) * 0x10 + lVar6;
        lVar6 = lVar6 + -0x130;
        *(undefined2 *)(lVar2 + -0x130) = *(undefined2 *)(lVar1 + -0x130);
        uVar9 = *(undefined8 *)(lVar1 + -0x120);
        uVar7 = *(undefined8 *)(lVar1 + -0x128);
        *(undefined8 *)(lVar2 + -0x118) = *(undefined8 *)(lVar1 + -0x118);
        *(undefined8 *)(lVar2 + -0x120) = uVar9;
        *(undefined8 *)(lVar2 + -0x128) = uVar7;
        uVar7 = *(undefined8 *)(lVar1 + -0x110);
        *(undefined8 *)(lVar2 + -0x108) = *(undefined8 *)(lVar1 + -0x108);
        *(undefined8 *)(lVar2 + -0x110) = uVar7;
        uVar7 = *(undefined8 *)(lVar1 + -0x100);
        *(undefined4 *)(lVar2 + -0xf8) = *(undefined4 *)(lVar1 + -0xf8);
        *(undefined8 *)(lVar2 + -0x100) = uVar7;
        *(undefined1 *)(lVar2 + -0xf4) = *(undefined1 *)(lVar1 + -0xf4);
        uVar7 = *(undefined8 *)(lVar1 + -0xf0);
        *(undefined4 *)(lVar2 + -0xe8) = *(undefined4 *)(lVar1 + -0xe8);
        *(undefined8 *)(lVar2 + -0xf0) = uVar7;
        *(undefined1 *)(lVar2 + -0xe4) = *(undefined1 *)(lVar1 + -0xe4);
        uVar7 = *(undefined8 *)(lVar1 + -0xe0);
        *(undefined8 *)(lVar2 + -0xd8) = *(undefined8 *)(lVar1 + -0xd8);
        *(undefined8 *)(lVar2 + -0xe0) = uVar7;
        uVar10 = *(undefined8 *)(lVar1 + -0xb0);
        uVar9 = *(undefined8 *)(lVar1 + -0x98);
        uVar7 = *(undefined8 *)(lVar1 + -0xa0);
        uVar14 = *(undefined8 *)(lVar1 + -200);
        uVar13 = *(undefined8 *)(lVar1 + -0xd0);
        uVar12 = *(undefined8 *)(lVar1 + -0xb8);
        uVar11 = *(undefined8 *)(lVar1 + -0xc0);
        *(undefined8 *)(lVar2 + -0xa8) = *(undefined8 *)(lVar1 + -0xa8);
        *(undefined8 *)(lVar2 + -0xb0) = uVar10;
        *(undefined8 *)(lVar2 + -0x98) = uVar9;
        *(undefined8 *)(lVar2 + -0xa0) = uVar7;
        *(undefined8 *)(lVar2 + -200) = uVar14;
        *(undefined8 *)(lVar2 + -0xd0) = uVar13;
        *(undefined8 *)(lVar2 + -0xb8) = uVar12;
        *(undefined8 *)(lVar2 + -0xc0) = uVar11;
        uVar10 = *(undefined8 *)(lVar1 + -0x70);
        uVar9 = *(undefined8 *)(lVar1 + -0x58);
        uVar7 = *(undefined8 *)(lVar1 + -0x60);
        uVar14 = *(undefined8 *)(lVar1 + -0x88);
        uVar13 = *(undefined8 *)(lVar1 + -0x90);
        uVar12 = *(undefined8 *)(lVar1 + -0x78);
        uVar11 = *(undefined8 *)(lVar1 + -0x80);
        *(undefined8 *)(lVar2 + -0x68) = *(undefined8 *)(lVar1 + -0x68);
        *(undefined8 *)(lVar2 + -0x70) = uVar10;
        *(undefined8 *)(lVar2 + -0x58) = uVar9;
        *(undefined8 *)(lVar2 + -0x60) = uVar7;
        *(undefined8 *)(lVar2 + -0x88) = uVar14;
        *(undefined8 *)(lVar2 + -0x90) = uVar13;
        *(undefined8 *)(lVar2 + -0x78) = uVar12;
        *(undefined8 *)(lVar2 + -0x80) = uVar11;
        *(undefined1 *)(lVar2 + -0x50) = *(undefined1 *)(lVar1 + -0x50);
        uVar10 = *(undefined8 *)(lVar1 + -0x40);
        uVar9 = *(undefined8 *)(lVar1 + -0x28);
        uVar7 = *(undefined8 *)(lVar1 + -0x30);
        *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)(lVar1 + -0x38);
        *(undefined8 *)(lVar2 + -0x40) = uVar10;
        *(undefined8 *)(lVar2 + -0x28) = uVar9;
        *(undefined8 *)(lVar2 + -0x30) = uVar7;
        *(undefined1 *)(lVar2 + -0x20) = *(undefined1 *)(lVar1 + -0x20);
        *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
        uVar3 = *(undefined4 *)(lVar1 + -0xc);
        *(undefined4 *)(lVar2 + -9) = *(undefined4 *)(lVar1 + -9);
        *(undefined4 *)(lVar2 + -0xc) = uVar3;
      } while ((long)__ptr - lVar8 != lVar6);
      lVar6 = lVar5 + (lVar4 >> 4) * 0x10 + lVar6;
    }
    *param_1 = lVar6;
    param_1[1] = lVar5 + lVar4;
    param_1[2] = lVar5 + param_2 * 0x130;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ee3a8c  FUN_00ee3a8c  size=368

void FUN_00ee3a8c(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ee3048(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ee2cf8(param_2);
                FUN_00edcf08(uVar6,param_1);
              }
              goto LAB_00ee3ba8;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ee3ba8:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee3bfc  FUN_00ee3bfc  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee3bfc(long *param_1,long param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  uint7 uStack_14f;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined5 local_130;
  undefined3 uStack_12b;
  undefined4 local_128;
  undefined1 local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined5 uStack_110;
  undefined3 local_10b;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined8 local_8c;
  undefined2 local_84;
  undefined5 local_82;
  undefined1 uStack_7d;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar10 = *param_1;
  *param_1 = lVar10 + -1;
  if (lVar10 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar12 = FUN_00eb86d0(param_1 + 1);
      uVar14 = uVar12 & 0xffffffff;
      uVar5 = (uint)uVar12 >> 4;
      uVar13 = uVar5 & 0xf;
      local_160 = CONCAT44(local_160._4_4_,uVar5) & 0xffffffff0000000f;
    }
    else {
      bVar4 = *pbVar2;
      uVar14 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      uVar13 = (uint)(bVar4 >> 4);
      local_160 = CONCAT44(local_160._4_4_,uVar13);
    }
    if (uVar13 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_160);
      uVar13 = (uint)local_160;
      if ((int)(uint)local_160 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)uVar13)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar13,(long)iVar3);
    }
    uVar14 = uVar14 & 0xf;
    if ((uint)uVar14 < 0xe) {
      if ((uint)uVar14 == 0xc) {
        uVar14 = (ulong)uVar13;
        if ((param_1[7] == -1) || (uVar14 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar11 = (long *)param_1[1];
          uVar12 = param_1[4] - param_1[5];
          do {
            bVar9 = uVar14 < uVar12;
            uVar14 = uVar14 - uVar12;
            if (bVar9 || uVar14 == 0) {
              FUN_00ee347c(param_2);
              uVar8 = _UNK_00415c78;
              uVar7 = _DAT_00415c70;
              while (uVar13 != 0) {
                uStack_138 = uVar8;
                local_140 = uVar7;
                local_160 = 0;
                uStack_158 = 0;
                local_150 = 0;
                uVar13 = uVar13 - 1;
                local_130 = 0;
                uStack_12b = 0;
                local_128 = 0;
                local_124 = 0;
                uStack_118 = uVar8;
                local_120 = uVar7;
                uStack_108 = 0;
                uStack_104 = 0;
                uStack_110 = 0;
                local_10b = 0;
                local_ac = 0;
                local_90 = 0;
                local_8c = 0;
                local_84 = 0;
                local_82 = 0;
                uStack_7d = 0;
                uStack_7c = 0;
                uStack_7a = 0;
                puVar1 = *(undefined8 **)(param_2 + 8);
                if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
                  puVar1[2] = (ulong)uStack_14f << 8;
                  puVar1[1] = 0;
                  *puVar1 = 0;
                  puVar1[5] = uVar8;
                  puVar1[4] = uVar7;
                  *(undefined4 *)(puVar1 + 7) = 0;
                  puVar1[6] = 0;
                  *(undefined1 *)((long)puVar1 + 0x3c) = 0;
                  puVar1[9] = uVar8;
                  puVar1[8] = uVar7;
                  *(undefined4 *)(puVar1 + 0xb) = 0;
                  puVar1[10] = 0;
                  *(undefined1 *)((long)puVar1 + 0x5c) = 0;
                  puVar1[0xd] = uStack_f8;
                  puVar1[0xc] = local_100;
                  puVar1[0xf] = uStack_e8;
                  puVar1[0xe] = uStack_f0;
                  *(undefined4 *)(puVar1 + 0x16) = local_b0;
                  puVar1[0x13] = uStack_c8;
                  puVar1[0x12] = local_d0;
                  puVar1[0x15] = uStack_b8;
                  puVar1[0x14] = uStack_c0;
                  puVar1[0x11] = uStack_d8;
                  puVar1[0x10] = local_e0;
                  *(undefined1 *)((long)puVar1 + 0xb4) = 0;
                  puVar1[0x19] = local_98;
                  puVar1[0x18] = uStack_a0;
                  puVar1[0x17] = local_a8;
                  *(undefined1 *)(puVar1 + 0x1a) = 0;
                  *(undefined4 *)((long)puVar1 + 0xd4) = 0;
                  *(undefined2 *)(puVar1 + 0x1b) = 0;
                  *(undefined2 *)((long)puVar1 + 0xda) = 0;
                  *(undefined2 *)((long)puVar1 + 0xdc) = 0;
                  *(undefined1 *)((long)puVar1 + 0xe6) = 0;
                  *(undefined8 *)((long)puVar1 + 0xde) = 0;
                  *(undefined8 **)(param_2 + 8) = puVar1 + 0x1e;
                  FUN_00eddd04(puVar1,param_1);
                }
                else {
                  local_120 = local_140;
                  uStack_118 = uStack_138;
                  FUN_00ee31e0(param_2,&local_160);
                  FUN_00eddd04(*(long *)(param_2 + 8) + -0xf0,param_1);
                }
              }
              goto LAB_00ee3e90;
            }
            plVar11 = (long *)*plVar11;
            uVar12 = plVar11[4];
          } while (plVar11 != (long *)param_1[2]);
        }
        uVar14 = FUN_0141500c();
      }
      local_160 = CONCAT71(local_160._1_7_,(&DAT_00481114)[uVar14]);
      FUN_00eb90f8(param_1,uVar13,&local_160,1);
LAB_00ee3e90:
      *param_1 = *param_1 + 1;
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee3f0c  FUN_00ee3f0c  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee3f0c(long *param_1,long param_2)

{
  undefined2 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_1a0 [8];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined5 uStack_170;
  undefined3 local_16b;
  undefined4 uStack_168;
  undefined1 uStack_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined1 local_154;
  undefined8 local_150;
  undefined8 uStack_148;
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
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined3 uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar11 = FUN_00eb86d0(param_1 + 1);
      uVar13 = uVar11 & 0xffffffff;
      local_1a0[0] = (uint)uVar11 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar2;
      uVar13 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      local_1a0[0] = (uint)(bVar4 >> 4);
    }
    if ((local_1a0[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_1a0), (int)local_1a0[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar12 = local_1a0[0];
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_1a0[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_1a0[0],(long)iVar3);
    }
    uVar13 = uVar13 & 0xf;
    if ((uint)uVar13 < 0xe) {
      if ((uint)uVar13 == 0xc) {
        uVar13 = (ulong)local_1a0[0];
        if ((param_1[7] == -1) || (uVar13 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          do {
            bVar8 = uVar13 < uVar11;
            uVar13 = uVar13 - uVar11;
            if (bVar8 || uVar13 == 0) {
              FUN_00ee38cc(param_2);
              uVar7 = _UNK_00415c78;
              uVar6 = _DAT_00415c70;
              if (uVar12 != 0) {
                puVar14 = (undefined8 *)((ulong)local_1a0 | 8);
                do {
                  uStack_178 = uVar7;
                  local_180 = uVar6;
                  local_1a0[0] = local_1a0[0] & 0xffff0000;
                  *puVar14 = 0;
                  puVar14[1] = 0;
                  *(undefined1 *)(puVar14 + 2) = 0;
                  uStack_168 = 0;
                  uStack_164 = 0;
                  uStack_170 = 0;
                  local_16b = 0;
                  local_154 = 0;
                  local_c0 = 0;
                  local_90 = 0;
                  uStack_78 = 0;
                  local_80 = 0;
                  uStack_7c = 0;
                  puVar1 = *(undefined2 **)(param_2 + 8);
                  uVar12 = uVar12 - 1;
                  if (puVar1 < *(undefined2 **)(param_2 + 0x10)) {
                    *puVar1 = 0;
                    uVar16 = puVar14[1];
                    uVar15 = *puVar14;
                    *(undefined8 *)(puVar1 + 0xc) = puVar14[2];
                    *(undefined8 *)(puVar1 + 8) = uVar16;
                    *(undefined8 *)(puVar1 + 4) = uVar15;
                    *(undefined8 *)(puVar1 + 0x14) = uVar7;
                    *(undefined8 *)(puVar1 + 0x10) = uVar6;
                    *(undefined4 *)(puVar1 + 0x1c) = 0;
                    *(undefined8 *)(puVar1 + 0x18) = 0;
                    *(undefined1 *)(puVar1 + 0x1e) = 0;
                    *(undefined4 *)(puVar1 + 0x24) = local_158;
                    *(undefined8 *)(puVar1 + 0x20) = local_160;
                    *(undefined1 *)(puVar1 + 0x26) = 0;
                    *(undefined8 *)(puVar1 + 0x2c) = uStack_148;
                    *(undefined8 *)(puVar1 + 0x28) = local_150;
                    *(undefined8 *)(puVar1 + 0x44) = uStack_118;
                    *(undefined8 *)(puVar1 + 0x40) = local_120;
                    *(undefined8 *)(puVar1 + 0x4c) = uStack_108;
                    *(undefined8 *)(puVar1 + 0x48) = uStack_110;
                    *(undefined8 *)(puVar1 + 0x34) = uStack_138;
                    *(undefined8 *)(puVar1 + 0x30) = local_140;
                    *(undefined8 *)(puVar1 + 0x3c) = uStack_128;
                    *(undefined8 *)(puVar1 + 0x38) = uStack_130;
                    *(undefined8 *)(puVar1 + 100) = uStack_d8;
                    *(undefined8 *)(puVar1 + 0x60) = local_e0;
                    *(undefined8 *)(puVar1 + 0x6c) = uStack_c8;
                    *(undefined8 *)(puVar1 + 0x68) = uStack_d0;
                    *(undefined8 *)(puVar1 + 0x54) = uStack_f8;
                    *(undefined8 *)(puVar1 + 0x50) = local_100;
                    *(undefined8 *)(puVar1 + 0x5c) = uStack_e8;
                    *(undefined8 *)(puVar1 + 0x58) = uStack_f0;
                    *(undefined1 *)(puVar1 + 0x70) = 0;
                    *(undefined8 *)(puVar1 + 0x7c) = uStack_a8;
                    *(undefined8 *)(puVar1 + 0x78) = local_b0;
                    *(undefined8 *)(puVar1 + 0x84) = uStack_98;
                    *(undefined8 *)(puVar1 + 0x80) = uStack_a0;
                    *(undefined1 *)(puVar1 + 0x88) = 0;
                    *(undefined4 *)(puVar1 + 0x90) = 0;
                    *(undefined4 *)((long)puVar1 + 0x127) = 0;
                    *(undefined4 *)(puVar1 + 0x92) = 0;
                    *(undefined2 **)(param_2 + 8) = puVar1 + 0x98;
                    FUN_00edec0c(puVar1,param_1);
                  }
                  else {
                    FUN_00ee3628(param_2,local_1a0);
                    FUN_00edec0c(*(long *)(param_2 + 8) + -0x130,param_1);
                  }
                } while (uVar12 != 0);
              }
              goto LAB_00ee4184;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        uVar13 = FUN_0141500c();
      }
      local_1a0[0] = CONCAT31(local_1a0[0]._1_3_,(&DAT_00481114)[uVar13]);
      FUN_00eb90f8(param_1,uVar12,local_1a0,1);
LAB_00ee4184:
      *param_1 = *param_1 + 1;
      if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee4200  FUN_00ee4200  size=588

void FUN_00ee4200(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  short local_38;
  char local_36;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    goto LAB_00ee43e4;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_38,0);
    goto LAB_00ee43f0;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee4238:
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    free(pvVar2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ed40e8(param_2,param_1);
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 1;
    goto LAB_00ee43e4;
  }
  if (*pcVar1 != '\x19') {
    uVar4 = 1;
    goto LAB_00ee43d8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee4288:
  puVar6 = param_1 + 3;
  puVar7 = (undefined8 *)*puVar6;
  if (puVar7 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[4];
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -4;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-3] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = (undefined8 *)*puVar6;
    }
    param_1[4] = puVar7;
    free(puVar3);
  }
  *puVar6 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00ee4fd8(param_2,puVar6);
  *(byte *)((long)param_1 + 0x49) = *(byte *)((long)param_1 + 0x49) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 2;
    goto LAB_00ee43e4;
  }
  if (*pcVar1 != '\x19') {
    uVar4 = 2;
    goto LAB_00ee43d8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee431c:
  puVar6 = param_1 + 6;
  pvVar2 = (void *)*puVar6;
  if (pvVar2 != (void *)0x0) {
    param_1[7] = pvVar2;
    free(pvVar2);
  }
  *puVar6 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00ee51cc(param_2,puVar6);
  *(byte *)((long)param_1 + 0x4a) = *(byte *)((long)param_1 + 0x4a) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 3;
    goto LAB_00ee43e4;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar4 = 3;
LAB_00ee43d8:
  FUN_0100ddc8(param_2,&local_38,uVar4);
LAB_00ee43f0:
  do {
    if (local_36 == '\0') {
      return;
    }
    if (local_38 == 3) {
      if (local_36 == '\x0f') goto LAB_00ee431c;
    }
    else if (local_38 == 2) {
      if (local_36 == '\x0f') goto LAB_00ee4288;
    }
    else if ((local_38 == 1) && (local_36 == '\x0f')) goto LAB_00ee4238;
    FUN_00eb8bf8(param_2);
LAB_00ee43e4:
    FUN_00eb685c(&local_38,param_2);
  } while( true );
}


// ==== 00ee444c  FUN_00ee444c  size=888

int FUN_00ee444c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *local_48;
  
  lVar9 = *param_2;
  *param_2 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    uVar10 = param_2[9];
    if (uVar10 < 10) {
      *(short *)((long)param_2 + uVar10 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar8 = uVar10 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar10 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar8) {
        local_48 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar8 + 1,1,&local_48);
      }
      else {
        *(short *)(param_2[10] + uVar8 * 2) = (short)param_2[0xd];
      }
    }
    plVar12 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar12) {
      FUN_00eb8ab4(plVar12,0x19,1);
    }
    else {
      *(undefined1 *)*plVar12 = 0x19;
      *plVar12 = *plVar12 + 1;
    }
    lVar9 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar9;
    uVar10 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
    if (uVar10 >> 0x1f != 0) {
LAB_00ee47b0:
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar10,0x7fffffff);
    }
    lVar9 = *param_2;
    *param_2 = lVar9 + -1;
    if (lVar9 + -1 != 0) {
      iVar4 = FUN_00eba364(param_2,0xf);
      lVar2 = param_1[1];
      for (lVar9 = *param_1; lVar9 != lVar2; lVar9 = lVar9 + 0x18) {
        iVar5 = FUN_00ec6f1c(param_2,lVar9);
        iVar4 = iVar5 + iVar4;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar12,0x19,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x19;
        *plVar12 = *plVar12 + 1;
      }
      lVar9 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar9;
      lVar9 = param_1[3];
      lVar2 = param_1[4];
      uVar10 = lVar2 - lVar9 >> 5;
      if (uVar10 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414d08(uVar10,0x7fffffff);
      }
      lVar11 = *param_2;
      *param_2 = lVar11 + -1;
      if (lVar11 + -1 != 0) {
        iVar5 = FUN_00eba364(param_2,0xc,(ulong)(lVar2 - lVar9) >> 5);
        lVar2 = param_1[4];
        for (lVar9 = param_1[3]; lVar9 != lVar2; lVar9 = lVar9 + 0x20) {
          iVar6 = FUN_00ef81a8(lVar9,param_2);
          iVar5 = iVar5 + iVar6;
        }
        *param_2 = *param_2 + 1;
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
          FUN_00eb8ab4(plVar12,0x19,1);
        }
        else {
          *(undefined1 *)param_2[1] = 0x19;
          *plVar12 = *plVar12 + 1;
        }
        lVar9 = param_2[0xd];
        *(undefined2 *)(param_2 + 0xd) = 3;
        *(short *)((long)param_2 + 0x6a) = (short)lVar9;
        uVar10 = (param_1[7] - param_1[6] >> 3) * -0x5555555555555555;
        if (uVar10 >> 0x1f != 0) goto LAB_00ee47b0;
        lVar9 = *param_2;
        *param_2 = lVar9 + -1;
        if (lVar9 + -1 != 0) {
          iVar6 = FUN_00eba364(param_2,0xc);
          lVar2 = param_1[7];
          for (lVar9 = param_1[6]; lVar9 != lVar2; lVar9 = lVar9 + 0x18) {
            iVar7 = FUN_00f1f2c0(lVar9,param_2);
            iVar6 = iVar6 + iVar7;
          }
          *param_2 = *param_2 + 1;
          if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
            FUN_00eb8ab4(plVar12,0,1);
            uVar10 = param_2[9];
          }
          else {
            *(undefined1 *)param_2[1] = 0;
            *plVar12 = *plVar12 + 1;
            uVar10 = param_2[9];
          }
          if ((long)uVar10 < 0) {
            plVar12 = (long *)param_2[10];
          }
          else {
            plVar12 = param_2 + 10;
          }
          uVar3 = *(undefined2 *)((long)plVar12 + (uVar10 & 0x3fffffffffffffff) * 2 + -2);
          param_2[9] = (uVar10 & 0x3fffffffffffffff) - 1 | uVar10 & 0xc000000000000000;
          *(undefined2 *)(param_2 + 0xd) = uVar3;
          *param_2 = *param_2 + 1;
          return iVar4 + iVar5 + iVar6 + 4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee47c4  FUN_00ee47c4  size=216

void FUN_00ee47c4(long param_1,long param_2)

{
  long lVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  
  FUN_00ecf2bc();
                    /* try { // try from 00ee47e8 to 00ee47ef has its CatchHandler @ 00ee489c */
  FUN_00ee4948(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  lVar4 = *(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30);
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 00ee4894 to 00ee489b has its CatchHandler @ 00ee48ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x30));
    }
                    /* try { // try from 00ee482c to 00ee482f has its CatchHandler @ 00ee48ac */
    lVar3 = FUN_0068b3fc();
    *(long *)(param_1 + 0x30) = lVar3;
    *(long *)(param_1 + 0x38) = lVar3;
    *(long *)(param_1 + 0x40) = lVar3 + lVar4 * 8;
    lVar1 = *(long *)(param_2 + 0x38);
    for (lVar4 = *(long *)(param_2 + 0x30); lVar4 != lVar1; lVar4 = lVar4 + 0x18) {
                    /* try { // try from 00ee4850 to 00ee485b has its CatchHandler @ 00ee48b4 */
      FUN_00f1f5c8(lVar3,lVar4);
      lVar3 = lVar3 + 0x18;
    }
    *(long *)(param_1 + 0x38) = lVar3;
  }
  uVar2 = *(undefined2 *)(param_2 + 0x48);
  *(undefined1 *)(param_1 + 0x4a) = *(undefined1 *)(param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x48) = uVar2;
  return;
}


// ==== 00ee4948  FUN_00ee4948  size=140

void FUN_00ee4948(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 00ee49cc to 00ee49d3 has its CatchHandler @ 00ee49d4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee4974 to 00ee497b has its CatchHandler @ 00ee49d4 */
    lVar3 = FUN_0068b3fc(lVar2);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + (lVar2 >> 5) * 0x20;
    lVar1 = param_2[1];
    for (lVar2 = *param_2; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
                    /* try { // try from 00ee499c to 00ee49a7 has its CatchHandler @ 00ee49dc */
      FUN_00ef83a0(lVar3,lVar2);
      lVar3 = lVar3 + 0x20;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 00ee4a3c  FUN_00ee4a3c  size=92

undefined8 * FUN_00ee4a3c(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  
  if (param_1 != param_2) {
    FUN_009a8728(param_1,*param_2,param_2[1]);
    FUN_00ee4c5c(param_1 + 3,param_2[3],param_2[4]);
    FUN_00ee4e30(param_1 + 6,param_2[6],param_2[7]);
  }
  uVar1 = *(undefined2 *)(param_2 + 9);
  *(undefined1 *)((long)param_1 + 0x4a) = *(undefined1 *)((long)param_2 + 0x4a);
  *(undefined2 *)(param_1 + 9) = uVar1;
  return param_1;
}


// ==== 00ee4a98  FUN_00ee4a98  size=140

void FUN_00ee4a98(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = *(undefined1 *)((long)param_2 + 0x4a);
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  *(undefined1 *)((long)param_1 + 0x4a) = uVar1;
  return;
}


// ==== 00ee4b24  FUN_00ee4b24  size=312

undefined8 * FUN_00ee4b24(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    free(pvVar2);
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
  puVar5 = param_1 + 3;
  puVar6 = (undefined8 *)*puVar5;
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[4];
    puVar3 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar3 = puVar4 + -4;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar4[-3] = pvVar2;
          free(pvVar2);
        }
        puVar4 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = (undefined8 *)*puVar5;
    }
    param_1[4] = puVar6;
    free(puVar3);
    *puVar5 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  pvVar2 = (void *)param_1[6];
  if (pvVar2 != (void *)0x0) {
    param_1[7] = pvVar2;
    free(pvVar2);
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
  uVar1 = *(undefined2 *)(param_2 + 9);
  *(undefined1 *)((long)param_1 + 0x4a) = *(undefined1 *)((long)param_2 + 0x4a);
  *(undefined2 *)(param_1 + 9) = uVar1;
  return param_1;
}


// ==== 00ee4c5c  FUN_00ee4c5c  size=452

void FUN_00ee4c5c(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar3 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar7 = param_3 - param_2 >> 5;
  if (uVar7 <= (ulong)(lVar3 - (long)puVar6 >> 5)) {
    uVar8 = param_1[1] - (long)puVar6 >> 5;
    lVar3 = param_2 + (param_1[1] - (long)puVar6);
    lVar1 = lVar3;
    if (uVar7 <= uVar8) {
      lVar1 = param_3;
    }
    if (lVar1 != param_2) {
      do {
        FUN_00ef8460(puVar6,param_2);
        param_2 = param_2 + 0x20;
        puVar6 = puVar6 + 4;
      } while (lVar1 != param_2);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (uVar8 < uVar7) {
      while (lVar1 != param_3) {
                    /* try { // try from 00ee4d20 to 00ee4d2b has its CatchHandler @ 00ee4e20 */
        FUN_00ef83a0(puVar5,lVar3);
        puVar5 = puVar5 + 4;
        lVar3 = lVar3 + 0x20;
        lVar1 = lVar3;
      }
      param_1[1] = puVar5;
      return;
    }
    while (puVar4 = puVar5, puVar4 != puVar6) {
      puVar5 = puVar4 + -4;
      pvVar2 = (void *)*puVar5;
      if (pvVar2 != (void *)0x0) {
        puVar4[-3] = pvVar2;
        free(pvVar2);
      }
    }
LAB_00ee4dfc:
    param_1[1] = puVar6;
    return;
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[1];
    puVar5 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar5 = puVar4 + -4;
        pvVar2 = (void *)*puVar5;
        if (pvVar2 != (void *)0x0) {
          puVar4[-3] = pvVar2;
          free(pvVar2);
        }
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
      puVar5 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar6;
    free(puVar5);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < param_3 - param_2) {
    if (uVar7 <= (ulong)(lVar3 >> 4)) {
      uVar7 = lVar3 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
      uVar7 = 0x7ffffffffffffff;
    }
    if (uVar7 >> 0x3b == 0) {
      puVar6 = (undefined8 *)FUN_0068b3fc(uVar7 * 0x20);
      *param_1 = puVar6;
      param_1[1] = puVar6;
      param_1[2] = puVar6 + uVar7 * 4;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ee4de0 to 00ee4deb has its CatchHandler @ 00ee4e28 */
          FUN_00ef83a0(puVar6,param_2);
          param_2 = param_2 + 0x20;
          puVar6 = puVar6 + 4;
        } while (param_3 != param_2);
      }
      goto LAB_00ee4dfc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee4e30  FUN_00ee4e30  size=408

void FUN_00ee4e30(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *__ptr;
  ulong uVar5;
  
  lVar1 = param_1[2];
  __ptr = (void *)*param_1;
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  lVar2 = lVar1 - (long)__ptr >> 3;
  if (uVar5 < (ulong)(lVar2 * -0x5555555555555555) || uVar5 + lVar2 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)__ptr >> 3;
    lVar1 = param_2 + (param_1[1] - (long)__ptr);
    lVar2 = lVar1;
    if (uVar5 < (ulong)(lVar4 * -0x5555555555555555) || uVar5 + lVar4 * 0x5555555555555555 == 0) {
      lVar2 = param_3;
    }
    if (lVar2 != param_2) {
      do {
        FUN_00f1f5c8(__ptr,param_2);
        param_2 = param_2 + 0x18;
        __ptr = (void *)((long)__ptr + 0x18);
      } while (lVar2 != param_2);
    }
    if (uVar5 < (ulong)(lVar4 * -0x5555555555555555) || uVar5 + lVar4 * 0x5555555555555555 == 0) {
      param_1[1] = (long)__ptr;
    }
    else {
      lVar4 = param_1[1];
      while (lVar2 != param_3) {
                    /* try { // try from 00ee4f80 to 00ee4f8b has its CatchHandler @ 00ee4fc8 */
        FUN_00f1f5c8(lVar4,lVar1);
        lVar4 = lVar4 + 0x18;
        lVar1 = lVar1 + 0x18;
        lVar2 = lVar1;
      }
      param_1[1] = lVar4;
    }
    return;
  }
  if (__ptr != (void *)0x0) {
    param_1[1] = (long)__ptr;
    free(__ptr);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar5 < 0xaaaaaaaaaaaaaab) {
    uVar3 = (lVar1 >> 3) * 0x5555555555555556;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    if (0x555555555555554 < (ulong)((lVar1 >> 3) * -0x5555555555555555)) {
      uVar5 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar5 < 0xaaaaaaaaaaaaaab) {
      lVar1 = FUN_0068b3fc(uVar5 * 0x18);
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar1 + uVar5 * 0x18;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ee4f08 to 00ee4f13 has its CatchHandler @ 00ee4fd0 */
          FUN_00f1f5c8(lVar1,param_2);
          param_2 = param_2 + 0x18;
          lVar1 = lVar1 + 0x18;
        } while (param_3 != param_2);
      }
      param_1[1] = lVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee4fd8  FUN_00ee4fd8  size=468

void FUN_00ee4fd8(long *param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 local_50;
  void *local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  lVar6 = *param_1;
  *param_1 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar8 & 0xffffffff;
      uVar4 = (uint)uVar8 >> 4;
      uVar9 = uVar4 & 0xf;
      local_50 = (void *)(CONCAT44(local_50._4_4_,uVar4) & 0xffffffff0000000f);
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      uVar9 = (uint)(bVar3 >> 4);
      local_50 = (void *)CONCAT44(local_50._4_4_,uVar9);
    }
    if (uVar9 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_50);
      uVar9 = (uint)local_50;
      if ((int)(uint)local_50 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)uVar9)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar9,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)uVar9;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar7 = (long *)param_1[1];
          uVar8 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar8;
            uVar10 = uVar10 - uVar8;
            if (bVar5 || uVar10 == 0) {
              FUN_00bbf804(param_2);
              for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                local_50 = (void *)0x0;
                local_48 = (void *)0x0;
                local_38 = 0;
                local_40 = 0;
                uVar10 = *(ulong *)(param_2 + 8);
                if (uVar10 < *(ulong *)(param_2 + 0x10)) {
                  FUN_00ec9e54(uVar10,&local_50);
                  lVar6 = uVar10 + 0x20;
                  *(long *)(param_2 + 8) = lVar6;
                }
                else {
                    /* try { // try from 00ee514c to 00ee5157 has its CatchHandler @ 00ee51ac */
                  FUN_00b40f20(param_2,&local_50);
                  lVar6 = *(long *)(param_2 + 8);
                }
                if (local_50 != (void *)0x0) {
                  local_48 = local_50;
                  free(local_50);
                }
                FUN_00ef80a8(lVar6 + -0x20,param_1);
              }
              goto LAB_00ee50e0;
            }
            plVar7 = (long *)*plVar7;
            uVar8 = plVar7[4];
          } while (plVar7 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_50 = (void *)CONCAT71(local_50._1_7_,(&DAT_00481114)[uVar10]);
      FUN_00eb90f8(param_1,uVar9,&local_50,1);
LAB_00ee50e0:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee51cc  FUN_00ee51cc  size=580

void FUN_00ee51cc(long *param_1,long *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  void *__ptr;
  void *pvVar13;
  long lVar14;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar7 = FUN_00eb86d0(param_1 + 1);
      uVar12 = uVar7 & 0xffffffff;
      uVar4 = (uint)uVar7 >> 4;
      uVar11 = uVar4 & 0xf;
      local_68 = CONCAT44(local_68._4_4_,uVar4) & 0xffffffff0000000f;
    }
    else {
      bVar3 = *pbVar1;
      uVar12 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      uVar11 = (uint)(bVar3 >> 4);
      local_68 = CONCAT44(local_68._4_4_,uVar11);
    }
    if (uVar11 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_68);
      uVar11 = (uint)local_68;
      if ((int)(uint)local_68 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)uVar11)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar11,(long)iVar2);
    }
    uVar12 = uVar12 & 0xf;
    if ((uint)uVar12 < 0xe) {
      if ((uint)uVar12 == 0xc) {
        uVar12 = (ulong)uVar11;
        if ((param_1[7] == -1) || (uVar12 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar9 = (long *)param_1[1];
          uVar10 = param_1[4] - param_1[5];
          uVar7 = uVar12;
          do {
            bVar5 = uVar7 < uVar10;
            uVar7 = uVar7 - uVar10;
            if (bVar5 || uVar7 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)((param_2[2] - (long)__ptr >> 3) * -0x5555555555555555) < uVar12) {
                pvVar13 = (void *)param_2[1];
                lVar6 = FUN_0068b3fc(uVar12 * 0x18);
                lVar8 = lVar6 + ((long)pvVar13 - (long)__ptr);
                lVar14 = lVar8;
                if ((long)pvVar13 - (long)__ptr != 0) {
                  do {
                    lVar14 = lVar14 + -0x18;
                    pvVar13 = (void *)((long)pvVar13 + -0x18);
                    FUN_00f1f5dc(lVar14,pvVar13);
                  } while (__ptr != pvVar13);
                  __ptr = (void *)*param_2;
                }
                *param_2 = lVar14;
                param_2[1] = lVar8;
                param_2[2] = lVar6 + uVar12 * 0x18;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              while (uVar11 != 0) {
                while( true ) {
                  local_68 = 0;
                  uStack_60 = 0;
                  local_58 = 0;
                  uVar12 = param_2[1];
                  uVar11 = uVar11 - 1;
                  if (uVar12 < (ulong)param_2[2]) break;
                  FUN_00b41058(param_2,&local_68);
                  FUN_00f1f024(param_2[1] + -0x18,param_1);
                  if (uVar11 == 0) goto LAB_00ee53b0;
                }
                FUN_00f1f5dc(uVar12);
                param_2[1] = uVar12 + 0x18;
                FUN_00f1f024(uVar12,param_1);
              }
              goto LAB_00ee53b0;
            }
            plVar9 = (long *)*plVar9;
            uVar10 = plVar9[4];
          } while (plVar9 != (long *)param_1[2]);
        }
        uVar12 = FUN_0141500c();
      }
      local_68 = CONCAT71(local_68._1_7_,(&DAT_00481114)[uVar12]);
      FUN_00eb90f8(param_1,uVar11,&local_68,1);
LAB_00ee53b0:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee5410  FUN_00ee5410  size=756

void FUN_00ee5410(char *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  short local_30;
  char local_2e;
  uint local_28;
  undefined4 uStack_24;
  
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 0;
    goto LAB_00ee56c4;
  }
  if (*pcVar2 != '\x13') {
    uVar5 = 0;
    goto LAB_00ee56e0;
  }
  pcVar7 = pcVar2 + 1;
  *(char **)(param_2 + 0x28) = pcVar7;
  if (*(char **)(param_2 + 0x20) < pcVar2 + 2) goto LAB_00ee55bc;
LAB_00ee5450:
  cVar4 = *pcVar7;
  *(char **)(param_2 + 0x28) = pcVar7 + 1;
  do {
    *param_1 = cVar4;
    param_1[0x11] = param_1[0x11] | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 1;
      goto LAB_00ee56c4;
    }
    if (*pcVar2 != '\x14') {
      uVar5 = 1;
      goto LAB_00ee56e0;
    }
    *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ee5488:
    FUN_00eb921c(param_2 + 8,&local_28);
    param_1[0x12] = param_1[0x12] | 1;
    *(ushort *)(param_1 + 2) = -((ushort)local_28 & 1) ^ (ushort)(local_28 >> 1);
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 2;
      goto LAB_00ee56c4;
    }
    if (*pcVar2 != '\x16') {
      uVar5 = 2;
      goto LAB_00ee56e0;
    }
    pbVar1 = (byte *)(pcVar2 + 1);
    *(byte **)(param_2 + 0x28) = pbVar1;
    lVar3 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00ee54d4:
    if ((lVar3 == 0) || ((char)*pbVar1 < '\0')) {
      FUN_00eb945c(param_2 + 8,&local_28,pbVar1,lVar3);
      uVar6 = CONCAT44(uStack_24,local_28);
    }
    else {
      uVar6 = (ulong)*pbVar1;
      *(byte **)(param_2 + 0x28) = pbVar1 + 1;
    }
    *(ulong *)(param_1 + 8) = -(uVar6 & 1) ^ uVar6 >> 1;
    param_1[0x13] = param_1[0x13] | 1;
    pbVar1 = *(byte **)(param_2 + 0x28);
    if (*(byte **)(param_2 + 0x20) == pbVar1) {
      local_30 = 3;
      goto LAB_00ee56c4;
    }
    if (1 < *pbVar1 - 0x11) {
      uVar5 = 3;
      goto LAB_00ee56e0;
    }
    *(byte *)(param_2 + 0x73) = *pbVar1 & 1;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
LAB_00ee562c:
    param_1[0x10] = *(char *)(param_2 + 0x73);
    *(undefined1 *)(param_2 + 0x72) = 0;
LAB_00ee5638:
    param_1[0x14] = param_1[0x14] | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 4;
LAB_00ee56c4:
      FUN_00eb685c(&local_30,param_2);
    }
    else {
      if (*pcVar2 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar2 + 1;
        return;
      }
      uVar5 = 4;
LAB_00ee56e0:
      FUN_0100ddc8(param_2,&local_30,uVar5);
    }
    if (local_2e == '\0') {
      return;
    }
LAB_00ee5530:
    switch(local_30) {
    case 1:
      if (local_2e != '\x03') goto switchD_00ee554c_default;
      pcVar7 = *(char **)(param_2 + 0x28);
      if (pcVar7 + 1 <= *(char **)(param_2 + 0x20)) goto LAB_00ee5450;
LAB_00ee55bc:
      cVar4 = FUN_00eb86d0(param_2 + 8);
      break;
    case 2:
      goto switchD_00ee554c_caseD_2;
    case 3:
      goto switchD_00ee554c_caseD_3;
    case 4:
      if (local_2e == '\x02') goto LAB_00ee5670;
    default:
      goto switchD_00ee554c_default;
    }
  } while( true );
LAB_00ee5670:
  if (*(char *)(param_2 + 0x72) != '\0') goto LAB_00ee562c;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) < pcVar2 + 1) {
    cVar4 = FUN_00eb86d0(param_2 + 8);
  }
  else {
    cVar4 = *pcVar2;
    *(char **)(param_2 + 0x28) = pcVar2 + 1;
  }
  param_1[0x10] = cVar4 == '\x01';
  goto LAB_00ee5638;
switchD_00ee554c_caseD_3:
  if (local_2e == '\n') {
    pbVar1 = *(byte **)(param_2 + 0x28);
    lVar3 = *(long *)(param_2 + 0x20) - (long)pbVar1;
    goto joined_r0x00ee54d4;
  }
switchD_00ee554c_default:
  FUN_00eb8bf8(param_2);
  FUN_00eb685c(&local_30,param_2);
  if (local_2e == '\0') {
    return;
  }
  goto LAB_00ee5530;
switchD_00ee554c_caseD_2:
  if (local_2e == '\x06') goto LAB_00ee5488;
  goto switchD_00ee554c_default;
}


// ==== 00ee5704  FUN_00ee5704  size=732

int FUN_00ee5704(undefined1 *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long *plVar10;
  long *local_38;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar8 = param_2[9];
  if (uVar8 < 10) {
    *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar6 = uVar8 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar8 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar6) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
    }
  }
  plVar10 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
    FUN_00eb8ab4(plVar10,0x13,1);
    puVar9 = (undefined1 *)*plVar10;
  }
  else {
    *(undefined1 *)*plVar10 = 0x13;
    puVar9 = (undefined1 *)(*plVar10 + 1);
    *plVar10 = (long)puVar9;
  }
  lVar7 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar7;
  if ((undefined1 *)param_2[2] == puVar9) {
    FUN_00eb8ab4(plVar10,*param_1,1);
    puVar9 = (undefined1 *)*plVar10;
    if ((undefined1 *)param_2[2] != puVar9) goto LAB_00ee581c;
  }
  else {
    *puVar9 = *param_1;
    puVar9 = (undefined1 *)(*plVar10 + 1);
    *plVar10 = (long)puVar9;
    if ((undefined1 *)param_2[2] != puVar9) {
LAB_00ee581c:
      *puVar9 = 0x14;
      *plVar10 = *plVar10 + 1;
      goto LAB_00ee5860;
    }
  }
  FUN_00eb8ab4(plVar10,0x14,1);
LAB_00ee5860:
  lVar7 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar7;
  iVar3 = FUN_00edd8e8(param_2,param_1 + 2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar10,0x16,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x16;
    *plVar10 = *plVar10 + 1;
  }
  lVar7 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar7;
  uVar8 = *(long *)(param_1 + 8) << 1 ^ *(long *)(param_1 + 8) >> 0x3f;
  if (uVar8 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar5 = 1;
      FUN_00eb8ab4(plVar10,uVar8,1);
    }
    else {
      *(undefined1 *)param_2[1] = (char)uVar8;
      uVar5 = 1;
      *plVar10 = *plVar10 + 1;
    }
  }
  else {
    uVar5 = FUN_00eb9d04(plVar10);
    uVar5 = uVar5 & 0xff;
  }
  param_2[7] = (long)"connected";
  *(undefined1 *)(param_2 + 8) = 2;
  *(undefined2 *)((long)param_2 + 0x42) = 4;
  iVar4 = FUN_00ec7aac(param_2,param_1 + 0x10);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar10,0,1);
    uVar8 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar10 = *plVar10 + 1;
    uVar8 = param_2[9];
  }
  if ((long)uVar8 < 0) {
    plVar10 = (long *)param_2[10];
  }
  else {
    plVar10 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar10 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar3 + uVar5 + iVar4 + 5;
}


// ==== 00ee59e0  FUN_00ee59e0  size=20

void FUN_00ee59e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)param_2 + 0xd);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 00ee59f4  FUN_00ee59f4  size=44

void FUN_00ee59f4(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  param_1[0x10] = param_2[0x10];
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  return;
}


// ==== 00ee5a20  FUN_00ee5a20  size=424

void FUN_00ee5a20(long param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  short local_28;
  char local_26;
  int local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00ee5b78;
  }
  if (*pcVar1 != '\x18') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00ee5b84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee5a54:
  local_24 = 0;
  FUN_00eb921c(param_2 + 8,&local_24);
  if (local_24 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  if ((0 < *(int *)(param_2 + 0x40)) && (*(int *)(param_2 + 0x40) < local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(local_24);
  }
  FUN_00ec8ff0(param_2,param_1);
  *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00ee5b78;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ee5b6c;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee5af8:
  puVar3 = (undefined8 *)(param_1 + 0x18);
  __ptr = (void *)*puVar3;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
  }
  *puVar3 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  FUN_00ee6fcc(param_2,puVar3);
  *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00ee5b78;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ee5b6c:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00ee5b84:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\x0f') goto LAB_00ee5af8;
    }
    else if ((local_28 == 1) && (local_26 == '\v')) goto LAB_00ee5a54;
    FUN_00eb8bf8(param_2);
LAB_00ee5b78:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00ee5bc8  FUN_00ee5bc8  size=576

int FUN_00ee5bc8(byte *param_1,long *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  long *plVar9;
  long *local_38;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar7 = param_2[9];
  if (uVar7 < 10) {
    *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar5 = uVar7 & 0x3fffffffffffffff;
    uVar4 = 10;
    if ((long)uVar7 < 0) {
      uVar4 = param_2[0xb];
    }
    if (uVar4 == uVar5) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
    }
  }
  plVar9 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
    FUN_00eb8ab4(plVar9,0x18,1);
  }
  else {
    *(undefined1 *)*plVar9 = 0x18;
    *plVar9 = *plVar9 + 1;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  bVar1 = *param_1;
  uVar7 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar7 = *(ulong *)(param_1 + 8);
  }
  if (uVar7 >> 0x1f == 0) {
    pbVar8 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    uVar4 = FUN_00eb9b48(plVar9,uVar7 & 0xffffffff);
    uVar5 = FUN_00ec8f18(plVar9,pbVar8,uVar7);
    if (uVar5 != uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00eb8714("overflow");
    }
    uVar7 = uVar7 + (uVar4 & 0xff);
    if (-1 < (int)uVar7) {
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0x19,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x19;
        *plVar9 = *plVar9 + 1;
      }
      lVar6 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 2;
      *(short *)((long)param_2 + 0x6a) = (short)lVar6;
      iVar3 = FUN_00ee5e08(param_2,param_1 + 0x18);
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0,1);
        uVar4 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar9 = *plVar9 + 1;
        uVar4 = param_2[9];
      }
      if ((long)uVar4 < 0) {
        plVar9 = (long *)param_2[10];
      }
      else {
        plVar9 = param_2 + 10;
      }
      uVar2 = *(undefined2 *)((long)plVar9 + (uVar4 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar4 & 0x3fffffffffffffff) - 1 | uVar4 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar2;
      *param_2 = *param_2 + 1;
      return (int)uVar7 + iVar3 + 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414d08(uVar7,0x7fffffff);
}


// ==== 00ee5e08  FUN_00ee5e08  size=312

long FUN_00ee5e08(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar6 < 0xf) {
    plVar4 = param_1 + 1;
    uVar1 = (int)uVar6 << 4 | 0xc;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      lVar5 = 1;
      FUN_00eb8ab4(plVar4,uVar1,1);
    }
    else {
      *(undefined1 *)*plVar4 = (char)uVar1;
      lVar5 = 1;
      *plVar4 = *plVar4 + 1;
    }
  }
  else {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0xfc,1);
    }
    else {
      *(undefined1 *)*plVar4 = 0xfc;
      *plVar4 = *plVar4 + 1;
    }
    uVar6 = FUN_00eb9b48(plVar4,uVar6 & 0xffffffff);
    lVar5 = (uVar6 & 0xff) + 1;
  }
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0x18) {
    uVar6 = FUN_00ee5704(lVar2,param_1);
    lVar5 = lVar5 + (uVar6 & 0xffffffff);
  }
  *param_1 = *param_1 + 1;
  return lVar5;
}


// ==== 00ee5f40  FUN_00ee5f40  size=176

void FUN_00ee5f40(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_01911874();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar3 = *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18);
  if (lVar3 != 0) {
    lVar3 = lVar3 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
                    /* try { // try from 00ee5f94 to 00ee5fef has its CatchHandler @ 00ee5ff0 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar2 + lVar3;
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    for (puVar4 = *(undefined8 **)(param_2 + 0x18); puVar4 != puVar1; puVar4 = puVar4 + 3) {
      uVar6 = puVar4[1];
      uVar5 = *puVar4;
      *(undefined8 *)((long)puVar2 + 0xd) = *(undefined8 *)((long)puVar4 + 0xd);
      puVar2[1] = uVar6;
      *puVar2 = uVar5;
      puVar2 = puVar2 + 3;
    }
    *(undefined8 **)(param_1 + 0x20) = puVar2;
  }
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 0x30);
  return;
}


// ==== 00ee6030  FUN_00ee6030  size=76

void FUN_00ee6030(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  return;
}


// ==== 00ee607c  FUN_00ee607c  size=460

void FUN_00ee607c(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  short local_38;
  char local_36;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    goto LAB_00ee61f8;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_38,0);
    goto LAB_00ee6204;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee60b4:
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00ec8158(param_2,param_1);
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 1;
    goto LAB_00ee61f8;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 1;
    goto LAB_00ee61ec;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee6128:
  puVar4 = param_1 + 3;
  pvVar5 = (void *)*puVar4;
  if (pvVar5 != (void *)0x0) {
    pvVar2 = pvVar5;
    pvVar6 = (void *)param_1[4];
    if ((void *)param_1[4] != pvVar5) {
      do {
        pvVar2 = *(void **)((long)pvVar6 + -0x20);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = pvVar2;
          free(pvVar2);
        }
        pvVar2 = (void *)((long)pvVar6 + -0x38);
        if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x28));
        }
        pvVar6 = pvVar2;
      } while (pvVar5 != pvVar2);
      pvVar2 = (void *)*puVar4;
    }
    param_1[4] = pvVar5;
    free(pvVar2);
  }
  *puVar4 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00ee7960(param_2,puVar4);
  *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 2;
    goto LAB_00ee61f8;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar3 = 2;
LAB_00ee61ec:
  FUN_0100ddc8(param_2,&local_38,uVar3);
LAB_00ee6204:
  do {
    if (local_36 == '\0') {
      return;
    }
    if (local_38 == 2) {
      if (local_36 == '\x0f') goto LAB_00ee6128;
    }
    else if ((local_38 == 1) && (local_36 == '\x0f')) goto LAB_00ee60b4;
    FUN_00eb8bf8(param_2);
LAB_00ee61f8:
    FUN_00eb685c(&local_38,param_2);
  } while( true );
}


// ==== 00ee6248  FUN_00ee6248  size=472

int FUN_00ee6248(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    uVar7 = param_2[9];
    if (uVar7 < 10) {
      *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar5 = uVar7 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar7 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar5) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
      }
    }
    plVar8 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar3 = FUN_00ec6f1c(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    iVar4 = FUN_00ee6420(param_2,param_1 + 0x18);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
      uVar7 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
      uVar7 = param_2[9];
    }
    if ((long)uVar7 < 0) {
      plVar8 = (long *)param_2[10];
    }
    else {
      plVar8 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar8 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + iVar4 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee6420  FUN_00ee6420  size=320

long FUN_00ee6420(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (param_2[1] - *param_2 >> 3) * 0x6db6db6db6db6db7;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar6 < 0xf) {
    plVar4 = param_1 + 1;
    uVar1 = (int)uVar6 << 4 | 0xc;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      lVar5 = 1;
      FUN_00eb8ab4(plVar4,uVar1,1);
    }
    else {
      *(undefined1 *)*plVar4 = (char)uVar1;
      lVar5 = 1;
      *plVar4 = *plVar4 + 1;
    }
  }
  else {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0xfc,1);
    }
    else {
      *(undefined1 *)*plVar4 = 0xfc;
      *plVar4 = *plVar4 + 1;
    }
    uVar6 = FUN_00eb9b48(plVar4,uVar6 & 0xffffffff);
    lVar5 = (uVar6 & 0xff) + 1;
  }
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0x38) {
    uVar6 = FUN_00ee5bc8(lVar2,param_1);
    lVar5 = lVar5 + (uVar6 & 0xffffffff);
  }
  *param_1 = *param_1 + 1;
  return lVar5;
}


// ==== 00ee6560  FUN_00ee6560  size=180

void FUN_00ee6560(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00ee660c to 00ee6613 has its CatchHandler @ 00ee6614 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee65b8 to 00ee65bb has its CatchHandler @ 00ee6614 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x38) {
                    /* try { // try from 00ee65dc to 00ee65e7 has its CatchHandler @ 00ee661c */
      FUN_00ee5f40(lVar2,lVar3);
      lVar2 = lVar2 + 0x38;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00ee668c  FUN_00ee668c  size=64

void FUN_00ee668c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  uVar1 = param_2[2];
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  param_1[2] = uVar1;
  param_1[3] = 0;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  return;
}


// ==== 00ee66cc  FUN_00ee66cc  size=248

void FUN_00ee66cc(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ee678c;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      FUN_00ee7d84(param_1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00ee83b8(param_2,param_1);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_18 = 1;
        goto LAB_00ee678c;
      }
      if (*pcVar1 == '\0') break;
      FUN_0100ddc8(param_2,&local_18,1);
LAB_00ee6798:
      while( true ) {
        if (local_16 == '\0') {
          return;
        }
        if ((local_16 == '\x0f') && (local_18 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ee678c:
        FUN_00eb685c(&local_18,param_2);
      }
    }
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  FUN_0100ddc8(param_2,&local_18,0);
  goto LAB_00ee6798;
}


// ==== 00ee67c4  FUN_00ee67c4  size=384

int FUN_00ee67c4(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *local_28;
  
  lVar5 = *param_2;
  *param_2 = lVar5 + -1;
  if (lVar5 + -1 != 0) {
    uVar6 = param_2[9];
    if (uVar6 < 10) {
      *(short *)((long)param_2 + uVar6 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar4 = uVar6 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar6 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar4) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar4 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar4 * 2) = (short)param_2[0xd];
      }
    }
    plVar7 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar7) {
      FUN_00eb8ab4(plVar7,0x19,1);
    }
    else {
      *(undefined1 *)*plVar7 = 0x19;
      *plVar7 = *plVar7 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar3 = FUN_00ee6944(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar7,0,1);
      uVar6 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar7 = *plVar7 + 1;
      uVar6 = param_2[9];
    }
    if ((long)uVar6 < 0) {
      plVar7 = (long *)param_2[10];
    }
    else {
      plVar7 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar7 + (uVar6 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar6 & 0x3fffffffffffffff) - 1 | uVar6 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar3 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee6944  FUN_00ee6944  size=320

long FUN_00ee6944(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (param_2[1] - *param_2 >> 3) * 0x6db6db6db6db6db7;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -1;
  if (lVar5 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  if ((int)uVar6 < 0xf) {
    plVar4 = param_1 + 1;
    uVar1 = (int)uVar6 << 4 | 0xc;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      lVar5 = 1;
      FUN_00eb8ab4(plVar4,uVar1,1);
    }
    else {
      *(undefined1 *)*plVar4 = (char)uVar1;
      lVar5 = 1;
      *plVar4 = *plVar4 + 1;
    }
  }
  else {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0xfc,1);
    }
    else {
      *(undefined1 *)*plVar4 = 0xfc;
      *plVar4 = *plVar4 + 1;
    }
    uVar6 = FUN_00eb9b48(plVar4,uVar6 & 0xffffffff);
    lVar5 = (uVar6 & 0xff) + 1;
  }
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0x38) {
    uVar6 = FUN_00ee6248(lVar2,param_1);
    lVar5 = lVar5 + (uVar6 & 0xffffffff);
  }
  *param_1 = *param_1 + 1;
  return lVar5;
}


// ==== 00ee6a84  FUN_00ee6a84  size=236

void FUN_00ee6a84(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00ee6b68 to 00ee6b6f has its CatchHandler @ 00ee6b70 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee6ae0 to 00ee6ae3 has its CatchHandler @ 00ee6b70 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + lVar3);
    puVar5 = (undefined8 *)*param_2;
    puVar1 = (undefined8 *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar2;
        uVar7 = puVar5[1];
        uVar6 = *puVar5;
        puVar4[2] = puVar5[2];
        puVar4[1] = uVar7;
        *puVar4 = uVar6;
                    /* try { // try from 00ee6b20 to 00ee6b2b has its CatchHandler @ 00ee6b78 */
        FUN_00ee6560(puVar4 + 3,puVar5 + 3);
        puVar2 = puVar5 + 6;
        puVar5 = puVar5 + 7;
        *(undefined2 *)(puVar4 + 6) = *(undefined2 *)puVar2;
        puVar2 = puVar4 + 7;
      } while (puVar5 != puVar1);
      puVar2 = puVar4 + 7;
    }
    param_1[1] = (long)puVar2;
  }
  *(char *)(param_1 + 3) = (char)param_2[3];
  return;
}


// ==== 00ee6b90  FUN_00ee6b90  size=60

undefined8 * FUN_00ee6b90(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00ee7ad0(param_1,*param_2,param_2[1]);
  }
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}


// ==== 00ee6bcc  FUN_00ee6bcc  size=76

undefined8 * FUN_00ee6bcc(undefined8 *param_1,undefined8 *param_2)

{
  FUN_00ee7d84();
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}


// ==== 00ee6c18  FUN_00ee6c18  size=204

void FUN_00ee6c18(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar4 = pvVar2;
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar2) {
    do {
      pvVar5 = *(void **)((long)pvVar3 + -0x20);
      pvVar4 = (void *)((long)pvVar3 + -0x38);
      if (pvVar5 != (void *)0x0) {
        pvVar1 = pvVar5;
        pvVar6 = *(void **)((long)pvVar3 + -0x18);
        if (*(void **)((long)pvVar3 + -0x18) != pvVar5) {
          do {
            pvVar1 = *(void **)((long)pvVar6 + -0x20);
            if (pvVar1 != (void *)0x0) {
              *(void **)((long)pvVar6 + -0x18) = pvVar1;
              free(pvVar1);
            }
            pvVar1 = (void *)((long)pvVar6 + -0x38);
            if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar6 + -0x28));
            }
            pvVar6 = pvVar1;
          } while (pvVar5 != pvVar1);
          pvVar1 = *(void **)((long)pvVar3 + -0x20);
        }
        *(void **)((long)pvVar3 + -0x18) = pvVar5;
        free(pvVar1);
      }
      pvVar3 = pvVar4;
    } while (pvVar4 != pvVar2);
    pvVar4 = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(pvVar4);
  return;
}


// ==== 00ee6ce4  FUN_00ee6ce4  size=380

void FUN_00ee6ce4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar4 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  lVar5 = lVar4 - (long)puVar1 >> 3;
  if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)puVar1 >> 3;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar1));
    puVar7 = puVar2;
    if (uVar9 < (ulong)(lVar4 * -0x5555555555555555) || uVar9 + lVar4 * 0x5555555555555555 == 0) {
      puVar7 = param_3;
    }
    puVar3 = puVar1;
    if (puVar7 != param_2) {
      do {
        puVar8 = param_2 + 3;
        uVar11 = param_2[1];
        uVar10 = *param_2;
        *(undefined8 *)((long)puVar3 + 0xd) = *(undefined8 *)((long)param_2 + 0xd);
        puVar1 = puVar3 + 3;
        puVar3[1] = uVar11;
        *puVar3 = uVar10;
        puVar3 = puVar1;
        param_2 = puVar8;
      } while (puVar7 != puVar8);
    }
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar9 && uVar9 + lVar4 * 0x5555555555555555 != 0) {
      puVar1 = (undefined8 *)param_1[1];
      while (puVar7 != param_3) {
        uVar11 = puVar2[1];
        uVar10 = *puVar2;
        *(undefined8 *)((long)puVar1 + 0xd) = *(undefined8 *)((long)puVar2 + 0xd);
        puVar1[1] = uVar11;
        *puVar1 = uVar10;
        puVar2 = puVar2 + 3;
        puVar1 = puVar1 + 3;
        puVar7 = puVar2;
      }
      param_1[1] = puVar1;
      return;
    }
LAB_00ee6e44:
    param_1[1] = puVar1;
    return;
  }
  if (puVar1 != (undefined8 *)0x0) {
    param_1[1] = puVar1;
    free(puVar1);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar6 = (lVar4 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      puVar1 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = puVar1 + uVar9 * 3;
      puVar2 = puVar1;
      if (param_2 != param_3) {
        do {
          puVar7 = param_2 + 3;
          uVar11 = param_2[1];
          uVar10 = *param_2;
          *(undefined8 *)((long)puVar2 + 0xd) = *(undefined8 *)((long)param_2 + 0xd);
          puVar1 = puVar2 + 3;
          puVar2[1] = uVar11;
          *puVar2 = uVar10;
          puVar2 = puVar1;
          param_2 = puVar7;
        } while (param_3 != puVar7);
      }
      goto LAB_00ee6e44;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee6e60  FUN_00ee6e60  size=364

void FUN_00ee6e60(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 3;
  uVar7 = lVar6 * 0x5555555555555556;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar4 = (undefined1 *)(lVar6 + lVar5 * 8);
  *puVar4 = *param_2;
  *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_2 + 2);
  *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_2 + 8);
  puVar4[0x10] = param_2[0x10];
  puVar2 = puVar4 + 0x18;
  *(undefined4 *)(puVar4 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar8 = lVar5 + -0x18;
      puVar4[lVar5 + -0x18] = *(undefined1 *)((long)__ptr + lVar5 + -0x18);
      *(undefined2 *)(puVar4 + lVar5 + -0x16) = *(undefined2 *)((long)__ptr + lVar5 + -0x16);
      *(undefined8 *)(puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      puVar4[lVar5 + -8] = *(undefined1 *)((long)__ptr + lVar5 + -8);
      *(undefined4 *)(puVar4 + lVar5 + -7) = *(undefined4 *)((long)__ptr + lVar5 + -7);
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = puVar4 + lVar8;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x18;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00ee6fcc  FUN_00ee6fcc  size=676

void FUN_00ee6fcc(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  void *__ptr;
  long lVar16;
  uint local_58 [2];
  undefined8 local_50;
  undefined1 local_48;
  undefined4 local_47;
  
  lVar11 = *param_1;
  *param_1 = lVar11 + -1;
  if (lVar11 + -1 != 0) {
    pbVar4 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar4 + 1) {
      uVar10 = FUN_00eb86d0(param_1 + 1);
      uVar15 = uVar10 & 0xffffffff;
      local_58[0] = (uint)uVar10 >> 4 & 0xf;
    }
    else {
      bVar6 = *pbVar4;
      uVar15 = (ulong)bVar6;
      param_1[5] = (long)(pbVar4 + 1);
      local_58[0] = (uint)(bVar6 >> 4);
    }
    if ((local_58[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_58), (int)local_58[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar14 = local_58[0];
    iVar5 = *(int *)((long)param_1 + 0x44);
    if ((iVar5 != 0) && (iVar5 < (int)local_58[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_58[0],(long)iVar5);
    }
    uVar15 = uVar15 & 0xf;
    if ((uint)uVar15 < 0xe) {
      if ((uint)uVar15 == 0xc) {
        uVar15 = (ulong)local_58[0];
        if ((param_1[7] == -1) || (uVar15 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar12 = (long *)param_1[1];
          uVar13 = param_1[4] - param_1[5];
          uVar10 = uVar15;
          do {
            bVar8 = uVar10 < uVar13;
            uVar10 = uVar10 - uVar13;
            if (bVar8 || uVar10 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)((param_2[2] - (long)__ptr >> 3) * -0x5555555555555555) < uVar15) {
                lVar16 = param_2[1];
                lVar9 = FUN_0068b3fc(uVar15 * 0x18);
                lVar7 = lVar16 - (long)__ptr;
                lVar11 = lVar9 + lVar7;
                if (lVar7 != 0) {
                  lVar11 = 0;
                  do {
                    lVar1 = lVar16 + lVar11;
                    lVar2 = lVar9 + (lVar7 >> 3) * 8 + lVar11;
                    lVar11 = lVar11 + -0x18;
                    *(undefined1 *)(lVar2 + -0x18) = *(undefined1 *)(lVar1 + -0x18);
                    *(undefined2 *)(lVar2 + -0x16) = *(undefined2 *)(lVar1 + -0x16);
                    *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
                    *(undefined1 *)(lVar2 + -8) = *(undefined1 *)(lVar1 + -8);
                    *(undefined4 *)(lVar2 + -7) = *(undefined4 *)(lVar1 + -7);
                  } while ((long)__ptr - lVar16 != lVar11);
                  lVar11 = lVar9 + (lVar7 >> 3) * 8 + lVar11;
                }
                *param_2 = lVar11;
                param_2[1] = lVar9 + lVar7;
                param_2[2] = lVar9 + uVar15 * 0x18;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              while (uVar14 != 0) {
                while( true ) {
                  local_58[0] = (local_58[0] >> 8 & 0xff) << 8;
                  local_50 = 0;
                  local_48 = 0;
                  local_47 = 0;
                  puVar3 = (undefined1 *)param_2[1];
                  uVar14 = uVar14 - 1;
                  if (puVar3 < (undefined1 *)param_2[2]) break;
                  FUN_00ee6e60(param_2,local_58);
                  FUN_00ee5410(param_2[1] + -0x18,param_1);
                  if (uVar14 == 0) goto LAB_00ee7214;
                }
                *puVar3 = 0;
                *(undefined2 *)(puVar3 + 2) = 0;
                *(undefined8 *)(puVar3 + 8) = 0;
                puVar3[0x10] = 0;
                *(undefined4 *)(puVar3 + 0x11) = 0;
                param_2[1] = (long)(puVar3 + 0x18);
                FUN_00ee5410(puVar3,param_1);
              }
              goto LAB_00ee7214;
            }
            plVar12 = (long *)*plVar12;
            uVar13 = plVar12[4];
          } while (plVar12 != (long *)param_1[2]);
        }
        uVar15 = FUN_0141500c();
      }
      local_58[0] = CONCAT31(local_58[0]._1_3_,(&DAT_00481114)[uVar15]);
      FUN_00eb90f8(param_1,uVar14,local_58,1);
LAB_00ee7214:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee7270  FUN_00ee7270  size=600

void FUN_00ee7270(undefined8 *param_1,void *param_2,void *param_3)

{
  undefined2 *puVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  
  lVar4 = param_1[2];
  pvVar8 = (void *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 3) * 0x6db6db6db6db6db7;
  lVar5 = lVar4 - (long)pvVar8 >> 3;
  if (uVar9 < (ulong)(lVar5 * 0x6db6db6db6db6db7) || uVar9 + lVar5 * -0x6db6db6db6db6db7 == 0) {
    lVar4 = param_1[1] - (long)pvVar8 >> 3;
    pvVar2 = (void *)((long)param_2 + (param_1[1] - (long)pvVar8));
    pvVar3 = pvVar2;
    if (uVar9 < (ulong)(lVar4 * 0x6db6db6db6db6db7) || uVar9 + lVar4 * -0x6db6db6db6db6db7 == 0) {
      pvVar3 = param_3;
    }
    if (pvVar3 != param_2) {
      do {
        FUN_01912554(pvVar8,param_2);
        if (pvVar8 != param_2) {
          FUN_00ee6ce4((long)pvVar8 + 0x18,*(undefined8 *)((long)param_2 + 0x18),
                       *(undefined8 *)((long)param_2 + 0x20));
        }
        puVar1 = (undefined2 *)((long)param_2 + 0x30);
        param_2 = (void *)((long)param_2 + 0x38);
        *(undefined2 *)((long)pvVar8 + 0x30) = *puVar1;
        pvVar8 = (void *)((long)pvVar8 + 0x38);
      } while (param_2 != pvVar3);
    }
    pvVar7 = (void *)param_1[1];
    if ((ulong)(lVar4 * 0x6db6db6db6db6db7) <= uVar9 && uVar9 + lVar4 * -0x6db6db6db6db6db7 != 0) {
      while (pvVar3 != param_3) {
                    /* try { // try from 00ee734c to 00ee7357 has its CatchHandler @ 00ee74c8 */
        FUN_00ee5f40(pvVar7,pvVar2);
        pvVar7 = (void *)((long)pvVar7 + 0x38);
        pvVar2 = (void *)((long)pvVar2 + 0x38);
        pvVar3 = pvVar2;
      }
      param_1[1] = pvVar7;
      return;
    }
    while (pvVar2 = pvVar7, pvVar2 != pvVar8) {
      pvVar3 = *(void **)((long)pvVar2 + -0x20);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = pvVar3;
        free(pvVar3);
      }
      pvVar7 = (void *)((long)pvVar2 + -0x38);
      if ((*(byte *)((long)pvVar2 + -0x38) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
    }
LAB_00ee74a4:
    param_1[1] = pvVar8;
    return;
  }
  if (pvVar8 != (void *)0x0) {
    pvVar2 = pvVar8;
    pvVar3 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar8) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x20);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar2;
          free(pvVar2);
        }
        pvVar2 = (void *)((long)pvVar3 + -0x38);
        if ((*(byte *)((long)pvVar3 + -0x38) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
        pvVar3 = pvVar2;
      } while (pvVar8 != pvVar2);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = pvVar8;
    free(pvVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x492492492492493) {
    uVar6 = (lVar4 >> 3) * -0x2492492492492492;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x249249249249248 < (ulong)((lVar4 >> 3) * 0x6db6db6db6db6db7)) {
      uVar9 = 0x492492492492492;
    }
    if (uVar9 < 0x492492492492493) {
      pvVar8 = (void *)FUN_0068b3fc(uVar9 * 0x38);
      *param_1 = pvVar8;
      param_1[1] = pvVar8;
      param_1[2] = (void *)((long)pvVar8 + uVar9 * 0x38);
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ee7488 to 00ee7493 has its CatchHandler @ 00ee74d0 */
          FUN_00ee5f40(pvVar8,param_2);
          param_2 = (void *)((long)param_2 + 0x38);
          pvVar8 = (void *)((long)pvVar8 + 0x38);
        } while (param_3 != param_2);
      }
      goto LAB_00ee74a4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee74d8  FUN_00ee74d8  size=192

undefined8 * FUN_00ee74d8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong local_60 [2];
  void *local_50;
  void *pvStack_48;
  void *local_40;
  undefined8 local_38;
  undefined2 local_30;
  
  local_30 = 0;
  pvStack_48 = (void *)0x0;
  local_50 = (void *)0x0;
  local_38 = 0;
  local_40 = (void *)0x0;
  local_60[1] = 0;
  local_60[0] = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    puVar2 = puVar1 + 7;
    puVar1[2] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    local_60[1] = 0;
    local_50 = (void *)0x0;
    local_60[0] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    pvStack_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  else {
                    /* try { // try from 00ee7554 to 00ee755f has its CatchHandler @ 00ee7598 */
    FUN_00ee75d8(param_1,local_60);
    puVar2 = *(undefined8 **)(param_1 + 8);
    if (pvStack_48 != (void *)0x0) {
      local_40 = pvStack_48;
      free(pvStack_48);
    }
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return puVar2 + -7;
}


// ==== 00ee75d8  FUN_00ee75d8  size=504

void FUN_00ee75d8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * -0x2492492492492492;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x249249249249248 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x38);
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  puVar4 = (undefined8 *)(lVar5 + lVar7 * 8);
  puVar4[2] = param_2[2];
  puVar4[1] = uVar10;
  *puVar4 = uVar9;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  uVar9 = param_2[3];
  puVar4[4] = param_2[4];
  puVar4[3] = uVar9;
  puVar4[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(param_2 + 6);
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x38;
  if (pvVar3 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 7);
    param_1[2] = lVar5;
  }
  else {
    lVar7 = 0;
    do {
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar7 + -0x30);
      uVar9 = *(undefined8 *)((long)pvVar3 + lVar7 + -0x38);
      lVar8 = lVar7 + -0x38;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x30) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x38) = uVar9;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x30) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x28) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x38) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x10);
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x10) = 0;
      *(undefined2 *)((long)puVar4 + lVar7 + -8) = *(undefined2 *)((long)pvVar3 + lVar7 + -8);
      lVar7 = lVar8;
    } while ((long)__ptr - (long)pvVar3 != lVar8);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar8;
    param_1[1] = (long)(puVar4 + 7);
    param_1[2] = lVar5;
    while (pvVar2 = pvVar3, pvVar2 != __ptr) {
      pvVar3 = *(void **)((long)pvVar2 + -0x20);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x18) = pvVar3;
        free(pvVar3);
      }
      pvVar3 = (void *)((long)pvVar2 + -0x38);
      if ((*(byte *)((long)pvVar2 + -0x38) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ee77d0  FUN_00ee77d0  size=400

void FUN_00ee77d0(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  void *__ptr;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * 0x6db6db6db6db6db7) < param_2) {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar10 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x38);
    lVar5 = lVar10 - (long)__ptr;
    lVar1 = lVar7 + lVar5;
    lVar2 = lVar7 + param_2 * 0x38;
    if (lVar5 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar9 = 0;
      do {
        lVar3 = lVar10 + lVar9;
        uVar12 = *(undefined8 *)(lVar3 + -0x30);
        uVar11 = *(undefined8 *)(lVar3 + -0x38);
        lVar4 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
        lVar9 = lVar9 + -0x38;
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar4 + -0x30) = uVar12;
        *(undefined8 *)(lVar4 + -0x38) = uVar11;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined2 *)(lVar4 + -8) = *(undefined2 *)(lVar3 + -8);
      } while ((long)__ptr - lVar10 != lVar9);
      __ptr = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      *param_1 = lVar7 + (lVar5 >> 3) * 8 + lVar9;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar6 = pvVar8, pvVar6 != __ptr) {
        pvVar8 = *(void **)((long)pvVar6 + -0x20);
        if (pvVar8 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = pvVar8;
          free(pvVar8);
        }
        pvVar8 = (void *)((long)pvVar6 + -0x38);
        if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x28));
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ee7960  FUN_00ee7960  size=368

void FUN_00ee7960(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ee77d0(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ee74d8(param_2);
                FUN_00ee5a20(uVar6,param_1);
              }
              goto LAB_00ee7a7c;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ee7a7c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee7ad0  FUN_00ee7ad0  size=676

void FUN_00ee7ad0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar7 = (undefined8 *)*param_1;
  lVar3 = param_1[2] - (long)puVar7 >> 3;
  uVar8 = ((long)param_3 - (long)param_2 >> 3) * 0x6db6db6db6db6db7;
  if (uVar8 < (ulong)(lVar3 * 0x6db6db6db6db6db7) || uVar8 + lVar3 * -0x6db6db6db6db6db7 == 0) {
    lVar3 = param_1[1] - (long)puVar7 >> 3;
    puVar10 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar7));
    puVar6 = puVar10;
    if (uVar8 < (ulong)(lVar3 * 0x6db6db6db6db6db7) || uVar8 + lVar3 * -0x6db6db6db6db6db7 == 0) {
      puVar6 = param_3;
    }
    if (puVar6 != param_2) {
      param_2 = param_2 + 4;
      do {
        uVar13 = param_2[-3];
        uVar12 = param_2[-4];
        *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(param_2 + -2);
        puVar7[1] = uVar13;
        *puVar7 = uVar12;
        if (puVar7 != param_2 + -4) {
          FUN_00ee7270(puVar7 + 3,param_2[-1],*param_2);
        }
        puVar5 = param_2 + 2;
        puVar1 = param_2 + 3;
        param_2 = param_2 + 7;
        *(undefined2 *)(puVar7 + 6) = *(undefined2 *)puVar5;
        puVar7 = puVar7 + 7;
      } while (puVar1 != puVar6);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (uVar8 < (ulong)(lVar3 * 0x6db6db6db6db6db7) || uVar8 + lVar3 * -0x6db6db6db6db6db7 == 0) {
      while (puVar10 = puVar5, puVar10 != puVar7) {
        pvVar9 = (void *)puVar10[-4];
        puVar5 = puVar10 + -7;
        if (pvVar9 != (void *)0x0) {
          pvVar2 = pvVar9;
          pvVar11 = (void *)puVar10[-3];
          if ((void *)puVar10[-3] != pvVar9) {
            do {
              pvVar2 = *(void **)((long)pvVar11 + -0x20);
              if (pvVar2 != (void *)0x0) {
                *(void **)((long)pvVar11 + -0x18) = pvVar2;
                free(pvVar2);
              }
              pvVar2 = (void *)((long)pvVar11 + -0x38);
              if ((*(byte *)((long)pvVar11 + -0x38) & 1) != 0) {
                free(*(void **)((long)pvVar11 + -0x28));
              }
              pvVar11 = pvVar2;
            } while (pvVar9 != pvVar2);
            pvVar2 = (void *)puVar10[-4];
          }
          puVar10[-3] = pvVar9;
          free(pvVar2);
        }
      }
      param_1[1] = (long)puVar7;
    }
    else {
      if (puVar6 != param_3) {
        do {
          puVar6 = puVar5;
          uVar13 = puVar10[1];
          uVar12 = *puVar10;
          puVar6[2] = puVar10[2];
          puVar6[1] = uVar13;
          *puVar6 = uVar12;
                    /* try { // try from 00ee7cac to 00ee7cb7 has its CatchHandler @ 00ee7d74 */
          FUN_00ee6560(puVar6 + 3,puVar10 + 3);
          puVar7 = puVar10 + 6;
          puVar10 = puVar10 + 7;
          *(undefined2 *)(puVar6 + 6) = *(undefined2 *)puVar7;
          puVar5 = puVar6 + 7;
        } while (puVar10 != param_3);
        puVar5 = puVar6 + 7;
      }
      param_1[1] = (long)puVar5;
    }
    return;
  }
  FUN_00ee7d84(param_1);
  if (uVar8 < 0x492492492492493) {
    lVar3 = param_1[2] - *param_1 >> 3;
    uVar4 = lVar3 * -0x2492492492492492;
    if (uVar8 <= uVar4) {
      uVar8 = uVar4;
    }
    if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
      uVar8 = 0x492492492492492;
    }
    if (uVar8 < 0x492492492492493) {
      puVar7 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x38);
      *param_1 = (long)puVar7;
      param_1[1] = (long)puVar7;
      param_1[2] = (long)(puVar7 + uVar8 * 7);
      if (param_2 != param_3) {
        do {
          puVar10 = puVar7;
          uVar13 = param_2[1];
          uVar12 = *param_2;
          puVar10[2] = param_2[2];
          puVar10[1] = uVar13;
          *puVar10 = uVar12;
                    /* try { // try from 00ee7bd8 to 00ee7be3 has its CatchHandler @ 00ee7d7c */
          FUN_00ee6560(puVar10 + 3,param_2 + 3);
          puVar7 = param_2 + 6;
          param_2 = param_2 + 7;
          *(undefined2 *)(puVar10 + 6) = *(undefined2 *)puVar7;
          puVar7 = puVar10 + 7;
        } while (param_2 != param_3);
        puVar7 = puVar10 + 7;
      }
      param_1[1] = (long)puVar7;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee7d84  FUN_00ee7d84  size=196

void FUN_00ee7d84(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar4 = pvVar2;
    pvVar3 = (void *)param_1[1];
    if ((void *)param_1[1] != pvVar2) {
      do {
        pvVar5 = *(void **)((long)pvVar3 + -0x20);
        pvVar4 = (void *)((long)pvVar3 + -0x38);
        if (pvVar5 != (void *)0x0) {
          pvVar1 = pvVar5;
          pvVar6 = *(void **)((long)pvVar3 + -0x18);
          if (*(void **)((long)pvVar3 + -0x18) != pvVar5) {
            do {
              pvVar1 = *(void **)((long)pvVar6 + -0x20);
              if (pvVar1 != (void *)0x0) {
                *(void **)((long)pvVar6 + -0x18) = pvVar1;
                free(pvVar1);
              }
              pvVar1 = (void *)((long)pvVar6 + -0x38);
              if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) {
                free(*(void **)((long)pvVar6 + -0x28));
              }
              pvVar6 = pvVar1;
            } while (pvVar5 != pvVar1);
            pvVar1 = *(void **)((long)pvVar3 + -0x20);
          }
          *(void **)((long)pvVar3 + -0x18) = pvVar5;
          free(pvVar1);
        }
        pvVar3 = pvVar4;
      } while (pvVar4 != pvVar2);
      pvVar4 = (void *)*param_1;
    }
    param_1[1] = pvVar2;
    free(pvVar4);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00ee7e48  FUN_00ee7e48  size=280

undefined8 * FUN_00ee7e48(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  uint7 uStack_5f;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined2 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_58 = (void *)0x0;
  local_40 = 0;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar6 = puVar1 + 7;
    puVar1[2] = (ulong)uStack_5f << 8;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    *(undefined8 **)(param_1 + 8) = puVar6;
  }
  else {
                    /* try { // try from 00ee7ec8 to 00ee7ed3 has its CatchHandler @ 00ee7f60 */
    FUN_00ee7fc8(param_1,&local_70);
    pvVar4 = local_58;
    puVar6 = *(undefined8 **)(param_1 + 8);
    pvVar5 = local_50;
    if (local_58 != (void *)0x0) {
      while (pvVar3 = pvVar5, pvVar3 != pvVar4) {
        pvVar5 = *(void **)((long)pvVar3 + -0x20);
        if (pvVar5 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar5;
          free(pvVar5);
        }
        pvVar5 = (void *)((long)pvVar3 + -0x38);
        if ((*(byte *)((long)pvVar3 + -0x38) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
      }
      local_50 = pvVar4;
      free(local_58);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6 + -7;
}


// ==== 00ee7fc8  FUN_00ee7fc8  size=552

void FUN_00ee7fc8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar9 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 3;
  uVar7 = lVar6 * -0x2492492492492492;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x249249249249248 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x492492492492492;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x38);
  }
  uVar14 = param_2[1];
  uVar13 = *param_2;
  uVar8 = param_2[2];
  puVar5 = (undefined8 *)(lVar6 + lVar9 * 8);
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[2] = uVar8;
  puVar5[1] = uVar14;
  *puVar5 = uVar13;
  uVar8 = param_2[3];
  lVar6 = lVar6 + uVar1 * 0x38;
  puVar5[4] = param_2[4];
  puVar5[3] = uVar8;
  puVar5[5] = param_2[5];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(param_2 + 6);
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)(puVar5 + 7);
    param_1[2] = lVar6;
  }
  else {
    lVar9 = 0;
    do {
      uVar14 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x30);
      uVar13 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x38);
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar9 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x30) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x38) = uVar13;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = uVar8;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = 0;
      lVar10 = lVar9 + -0x38;
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = *(undefined8 *)((long)pvVar2 + lVar9 + -0x10);
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)pvVar2 + lVar9 + -0x10) = 0;
      *(undefined2 *)((long)puVar5 + lVar9 + -8) = *(undefined2 *)((long)pvVar2 + lVar9 + -8);
      lVar9 = lVar10;
    } while ((long)__ptr - (long)pvVar2 != lVar10);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar10;
    param_1[1] = (long)(puVar5 + 7);
    param_1[2] = lVar6;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      pvVar11 = *(void **)((long)pvVar3 + -0x20);
      pvVar2 = (void *)((long)pvVar3 + -0x38);
      if (pvVar11 != (void *)0x0) {
        pvVar4 = pvVar11;
        pvVar12 = *(void **)((long)pvVar3 + -0x18);
        if (*(void **)((long)pvVar3 + -0x18) != pvVar11) {
          do {
            pvVar4 = *(void **)((long)pvVar12 + -0x20);
            if (pvVar4 != (void *)0x0) {
              *(void **)((long)pvVar12 + -0x18) = pvVar4;
              free(pvVar4);
            }
            pvVar4 = (void *)((long)pvVar12 + -0x38);
            if ((*(byte *)((long)pvVar12 + -0x38) & 1) != 0) {
              free(*(void **)((long)pvVar12 + -0x28));
            }
            pvVar12 = pvVar4;
          } while (pvVar11 != pvVar4);
          pvVar4 = *(void **)((long)pvVar3 + -0x20);
        }
        *(void **)((long)pvVar3 + -0x18) = pvVar11;
        free(pvVar4);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00ee81f0  FUN_00ee81f0  size=456

void FUN_00ee81f0(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  undefined8 uVar11;
  void *__ptr;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * 0x6db6db6db6db6db7) < param_2) {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar12 = param_1[1];
    lVar8 = FUN_0068b3fc(param_2 * 0x38);
    lVar6 = lVar12 - (long)__ptr;
    lVar1 = lVar8 + lVar6;
    lVar2 = lVar8 + param_2 * 0x38;
    if (lVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar10 = 0;
      do {
        lVar3 = lVar12 + lVar10;
        uVar16 = *(undefined8 *)(lVar3 + -0x30);
        uVar15 = *(undefined8 *)(lVar3 + -0x38);
        uVar11 = *(undefined8 *)(lVar3 + -0x28);
        lVar4 = lVar8 + (lVar6 >> 3) * 8 + lVar10;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -0x30) = uVar16;
        *(undefined8 *)(lVar4 + -0x38) = uVar15;
        *(undefined8 *)(lVar4 + -0x28) = uVar11;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        lVar10 = lVar10 + -0x38;
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar3 + -0x20);
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar3 + -0x20) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined2 *)(lVar4 + -8) = *(undefined2 *)(lVar3 + -8);
      } while ((long)__ptr - lVar12 != lVar10);
      __ptr = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      *param_1 = lVar8 + (lVar6 >> 3) * 8 + lVar10;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar7 = pvVar5, pvVar7 != __ptr) {
        pvVar13 = *(void **)((long)pvVar7 + -0x20);
        pvVar5 = (void *)((long)pvVar7 + -0x38);
        if (pvVar13 != (void *)0x0) {
          pvVar9 = pvVar13;
          pvVar14 = *(void **)((long)pvVar7 + -0x18);
          if (*(void **)((long)pvVar7 + -0x18) != pvVar13) {
            do {
              pvVar9 = *(void **)((long)pvVar14 + -0x20);
              if (pvVar9 != (void *)0x0) {
                *(void **)((long)pvVar14 + -0x18) = pvVar9;
                free(pvVar9);
              }
              pvVar9 = (void *)((long)pvVar14 + -0x38);
              if ((*(byte *)((long)pvVar14 + -0x38) & 1) != 0) {
                free(*(void **)((long)pvVar14 + -0x28));
              }
              pvVar14 = pvVar9;
            } while (pvVar13 != pvVar9);
            pvVar9 = *(void **)((long)pvVar7 + -0x20);
          }
          *(void **)((long)pvVar7 + -0x18) = pvVar13;
          free(pvVar9);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00ee83b8  FUN_00ee83b8  size=368

void FUN_00ee83b8(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar10 = uVar9 & 0xffffffff;
      local_24 = (uint)uVar9 >> 4 & 0xf;
    }
    else {
      bVar3 = *pbVar1;
      uVar10 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      local_24 = (uint)(bVar3 >> 4);
    }
    if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar4 = local_24;
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_24,(long)iVar2);
    }
    uVar10 = uVar10 & 0xf;
    if ((uint)uVar10 < 0xe) {
      if ((uint)uVar10 == 0xc) {
        uVar10 = (ulong)local_24;
        if ((param_1[7] == -1) || (uVar10 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar5 = uVar10 < uVar9;
            uVar10 = uVar10 - uVar9;
            if (bVar5 || uVar10 == 0) {
              FUN_00ee81f0(param_2);
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                uVar6 = FUN_00ee7e48(param_2);
                FUN_00ee607c(uVar6,param_1);
              }
              goto LAB_00ee84d4;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar10 = FUN_0141500c();
      }
      local_28[0] = (&DAT_00481114)[uVar10];
      FUN_00eb90f8(param_1,uVar4,local_28,1);
LAB_00ee84d4:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee8528  FUN_00ee8528  size=92

void FUN_00ee8528(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  FUN_00ef9350(param_1,param_2,param_3);
  return;
}


// ==== 00ee8584  FUN_00ee8584  size=348

void FUN_00ee8584(long param_1,long param_2)

{
  bool bVar1;
  long extraout_x1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  FUN_00ee8984();
  *(byte *)(param_2 + 0xe8) = *(byte *)(param_2 + 0xe8) | 1;
  FUN_00ee8908(param_1 + 0x38,param_2 + 0x40);
  *(byte *)(param_2 + 0xe9) = *(byte *)(param_2 + 0xe9) | 1;
  FUN_00ee8e58(param_1 + 0x98,param_2 + 0xa8);
  plVar6 = (long *)(param_2 + 0xd0);
  lVar7 = *(long *)(param_2 + 0xd8);
  *(byte *)(param_2 + 0xea) = *(byte *)(param_2 + 0xea) | 1;
  lVar2 = *(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) >> 4;
  uVar3 = lVar2 * -0x2c8590b21642c859;
  lVar5 = lVar7 - *plVar6 >> 3;
  bVar1 = uVar3 < (ulong)(lVar5 * -0x5075075075075075);
  lVar5 = uVar3 + lVar5 * 0x5075075075075075;
  if (bVar1 || lVar5 == 0) {
    if (bVar1) {
      lVar2 = *plVar6 + lVar2 * 0x4de9bd37a6f4dea8;
      while (lVar7 != lVar2) {
        lVar7 = lVar7 + -0x118;
        FUN_00f19914(lVar7,lVar5);
        lVar5 = extraout_x1;
      }
      *(long *)(param_2 + 0xd8) = lVar2;
    }
  }
  else {
    FUN_00ee86e0(plVar6);
  }
  lVar5 = *(long *)(param_1 + 0xd0);
  if (*(long *)(param_1 + 0xd8) != lVar5) {
    lVar2 = 0;
    lVar7 = 0;
    uVar3 = 0;
    do {
      FUN_00ee89e4(lVar5 + lVar2,*plVar6 + lVar7);
      lVar5 = *(long *)(param_1 + 0xd0);
      uVar3 = uVar3 + 1;
      lVar7 = lVar7 + 0x118;
      lVar2 = lVar2 + 0x170;
      uVar4 = (*(long *)(param_1 + 0xd8) - lVar5 >> 4) * -0x2c8590b21642c859;
    } while (uVar3 <= uVar4 && uVar4 - uVar3 != 0);
  }
  *(byte *)(param_2 + 0xeb) = *(byte *)(param_2 + 0xeb) | 1;
  return;
}


// ==== 00ee86e0  FUN_00ee86e0  size=476

void FUN_00ee86e0(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  
  lVar4 = param_1[1];
  if ((ulong)((param_1[2] - lVar4 >> 3) * -0x5075075075075075) < param_2) {
    lVar4 = lVar4 - *param_1 >> 3;
    uVar1 = lVar4 * -0x5075075075075075 + param_2;
    if (0xea0ea0ea0ea0ea < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - *param_1 >> 3;
    uVar3 = lVar2 * 0x5f15f15f15f15f16;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x75075075075074 < (ulong)(lVar2 * -0x5075075075075075)) {
      uVar1 = 0xea0ea0ea0ea0ea;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0xea0ea0ea0ea0ea < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x118);
    }
    lVar7 = lVar2 + lVar4 * 8;
    lVar4 = 0;
    lVar2 = lVar2 + uVar1 * 0x118;
    lVar5 = lVar7 + param_2 * 0x118;
    do {
                    /* try { // try from 00ee8804 to 00ee8807 has its CatchHandler @ 00ee88c8 */
      FUN_00f198d4(lVar7 + lVar4);
      lVar4 = lVar4 + 0x118;
    } while (param_2 * 0x118 - lVar4 != 0);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    if (pvVar6 == __ptr) {
      *param_1 = lVar7;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
    }
    else {
      do {
        lVar7 = lVar7 + -0x118;
        pvVar6 = (void *)((long)pvVar6 + -0x118);
        FUN_00f199cc(lVar7,pvVar6);
      } while (__ptr != pvVar6);
      __ptr = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
      *param_1 = lVar7;
      param_1[1] = lVar5;
      param_1[2] = lVar2;
      while (pvVar6 != __ptr) {
        pvVar6 = (void *)((long)pvVar6 + -0x118);
        FUN_00f19914(pvVar6);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    lVar2 = lVar4;
    if (param_2 != 0) {
      lVar2 = lVar4 + param_2 * 0x118;
      lVar5 = param_2 * 0x118;
      do {
                    /* try { // try from 00ee87c4 to 00ee87cb has its CatchHandler @ 00ee88bc */
        FUN_00f198d4(lVar4);
        lVar5 = lVar5 + -0x118;
        lVar4 = lVar4 + 0x118;
      } while (lVar5 != 0);
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00ee8908  FUN_00ee8908  size=124

void FUN_00ee8908(long param_1,long param_2)

{
  FUN_01912554(param_2,param_1);
  *(byte *)(param_2 + 0x60) = *(byte *)(param_2 + 0x60) | 1;
  FUN_01912554(param_2 + 0x18,param_1 + 0x18);
  *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) | 1;
  FUN_01912554(param_2 + 0x30,param_1 + 0x30);
  *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 1;
  FUN_01912554(param_2 + 0x48,param_1 + 0x48);
  *(byte *)(param_2 + 99) = *(byte *)(param_2 + 99) | 1;
  return;
}


// ==== 00ee8984  FUN_00ee8984  size=96

void FUN_00ee8984(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01912554(param_2,param_1);
  *(byte *)(param_2 + 0x38) = *(byte *)(param_2 + 0x38) | 1;
  FUN_01912554(param_2 + 0x18,param_1 + 0x18);
  *(byte *)(param_2 + 0x39) = *(byte *)(param_2 + 0x39) | 1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  *(byte *)(param_2 + 0x3a) = *(byte *)(param_2 + 0x3a) | 1;
  *(undefined8 *)(param_2 + 0x30) = uVar1;
  return;
}


// ==== 00ee89e4  FUN_00ee89e4  size=1140

void FUN_00ee89e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  
  *param_2 = *param_1;
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) | 1;
  uVar1 = param_1[1];
  *(byte *)((long)param_2 + 0x109) = *(byte *)((long)param_2 + 0x109) | 1;
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  *(byte *)((long)param_2 + 0x10a) = *(byte *)((long)param_2 + 0x10a) | 1;
  param_2[2] = uVar1;
  plVar7 = (long *)(param_2 + 4);
  uVar4 = *(long *)(param_1 + 6) - *(long *)(param_1 + 4) >> 3;
  uVar5 = *(long *)(param_2 + 6) - *plVar7 >> 3;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 6) = *plVar7 + uVar4 * 8;
    }
  }
  else {
    FUN_0069f664(plVar7,uVar4 - uVar5);
  }
  lVar3 = *(long *)(param_1 + 4);
  if (*(long *)(param_1 + 6) != lVar3) {
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar7 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      lVar3 = *(long *)(param_1 + 4);
    } while (uVar4 < (ulong)(*(long *)(param_1 + 6) - lVar3 >> 3));
  }
  plVar7 = (long *)(param_2 + 0xc);
  *(byte *)((long)param_2 + 0x10b) = *(byte *)((long)param_2 + 0x10b) | 1;
  uVar1 = param_1[10];
  *(byte *)(param_2 + 0x43) = *(byte *)(param_2 + 0x43) | 1;
  param_2[10] = uVar1;
  uVar4 = *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc) >> 3;
  uVar5 = *(long *)(param_2 + 0xe) - *plVar7 >> 3;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 0xe) = *plVar7 + uVar4 * 8;
    }
  }
  else {
    FUN_0069f664(plVar7,uVar4 - uVar5);
  }
  lVar3 = *(long *)(param_1 + 0xc);
  if (*(long *)(param_1 + 0xe) != lVar3) {
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar7 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      lVar3 = *(long *)(param_1 + 0xc);
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0xe) - lVar3 >> 3));
  }
  plVar7 = (long *)(param_2 + 0x12);
  puVar2 = (undefined8 *)*plVar7;
  uVar4 = *(long *)(param_2 + 0x14) - (long)puVar2 >> 3;
  *(byte *)((long)param_2 + 0x10d) = *(byte *)((long)param_2 + 0x10d) | 1;
  if (uVar4 < 9) {
    FUN_0069f664(plVar7,9 - uVar4);
    puVar2 = (undefined8 *)*plVar7;
  }
  else if (*(long *)(param_2 + 0x14) - (long)puVar2 != 0x48) {
    *(undefined8 **)(param_2 + 0x14) = puVar2 + 9;
  }
  *puVar2 = *(undefined8 *)(param_1 + 0x12);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 8) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x10) = *(undefined8 *)(param_1 + 0x16);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x20) = *(undefined8 *)(param_1 + 0x1a);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x28) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x30) = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x38) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(*(long *)(param_2 + 0x12) + 0x40) = *(undefined8 *)(param_1 + 0x22);
  plVar7 = (long *)(param_2 + 0x18);
  puVar2 = (undefined8 *)*plVar7;
  uVar4 = *(long *)(param_2 + 0x1a) - (long)puVar2 >> 3;
  *(byte *)((long)param_2 + 0x10e) = *(byte *)((long)param_2 + 0x10e) | 1;
  if (uVar4 < 3) {
    FUN_0069f664(plVar7,3 - uVar4);
    puVar2 = (undefined8 *)*plVar7;
  }
  else if (*(long *)(param_2 + 0x1a) - (long)puVar2 != 0x18) {
    *(undefined8 **)(param_2 + 0x1a) = puVar2 + 3;
  }
  *puVar2 = *(undefined8 *)(param_1 + 0x24);
  *(undefined8 *)(*(long *)(param_2 + 0x18) + 8) = *(undefined8 *)(param_1 + 0x26);
  *(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10) = *(undefined8 *)(param_1 + 0x28);
  plVar7 = (long *)(param_2 + 0x20);
  *(byte *)((long)param_2 + 0x10f) = *(byte *)((long)param_2 + 0x10f) | 1;
  uVar1 = param_1[0x2a];
  *(byte *)(param_2 + 0x44) = *(byte *)(param_2 + 0x44) | 1;
  param_2[0x1e] = uVar1;
  uVar4 = *(long *)(param_1 + 0x2e) - *(long *)(param_1 + 0x2c) >> 3;
  uVar5 = *(long *)(param_2 + 0x22) - *plVar7 >> 3;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 0x22) = *plVar7 + uVar4 * 8;
    }
  }
  else {
    FUN_0069f664(plVar7,uVar4 - uVar5);
  }
  lVar3 = *(long *)(param_1 + 0x2c);
  if (*(long *)(param_1 + 0x2e) != lVar3) {
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar7 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      lVar3 = *(long *)(param_1 + 0x2c);
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x2e) - lVar3 >> 3));
  }
  *(byte *)((long)param_2 + 0x111) = *(byte *)((long)param_2 + 0x111) | 1;
  FUN_01912554(param_2 + 0x26,param_1 + 0x32);
  *(byte *)((long)param_2 + 0x112) = *(byte *)((long)param_2 + 0x112) | 1;
  FUN_01912554(param_2 + 0x2c,param_1 + 0x38);
  plVar7 = (long *)(param_2 + 0x32);
  *(byte *)((long)param_2 + 0x113) = *(byte *)((long)param_2 + 0x113) | 1;
  uVar5 = *(long *)(param_2 + 0x34) - *plVar7 >> 3;
  uVar4 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x3e) >> 3;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 0x34) = *plVar7 + uVar4 * 8;
    }
  }
  else {
    FUN_0069f664(plVar7,uVar4 - uVar5);
  }
  lVar3 = *(long *)(param_1 + 0x3e);
  if (*(long *)(param_1 + 0x40) != lVar3) {
    uVar4 = 0;
    do {
      lVar6 = uVar4 * 8;
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*plVar7 + lVar6) = *(undefined8 *)(lVar3 + lVar6);
      lVar3 = *(long *)(param_1 + 0x3e);
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x40) - lVar3 >> 3));
  }
  plVar7 = (long *)(param_2 + 0x3c);
  *(byte *)(param_2 + 0x45) = *(byte *)(param_2 + 0x45) | 1;
  uVar8 = *(undefined8 *)(param_1 + 0x44);
  *(byte *)((long)param_2 + 0x115) = *(byte *)((long)param_2 + 0x115) | 1;
  *(undefined8 *)(param_2 + 0x38) = uVar8;
  uVar8 = *(undefined8 *)(param_1 + 0x46);
  *(byte *)((long)param_2 + 0x116) = *(byte *)((long)param_2 + 0x116) | 1;
  *(undefined8 *)(param_2 + 0x3a) = uVar8;
  uVar4 = *(long *)(param_1 + 0x4a) - *(long *)(param_1 + 0x48);
  uVar5 = *(long *)(param_2 + 0x3e) - *plVar7;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      *(ulong *)(param_2 + 0x3e) = *plVar7 + uVar4;
    }
  }
  else {
    FUN_0075a96c(plVar7,uVar4 - uVar5);
  }
  lVar3 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 0x4a) != lVar3) {
    uVar4 = 0;
    do {
      *(undefined1 *)(*plVar7 + uVar4) = *(undefined1 *)(lVar3 + uVar4);
      lVar3 = *(long *)(param_1 + 0x48);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x4a) - lVar3));
  }
  *(byte *)((long)param_2 + 0x117) = *(byte *)((long)param_2 + 0x117) | 1;
  return;
}


// ==== 00ee8e58  FUN_00ee8e58  size=80

void FUN_00ee8e58(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *param_1;
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
  uVar1 = param_1[1];
  *(byte *)((long)param_2 + 0x21) = *(byte *)((long)param_2 + 0x21) | 1;
  param_2[1] = uVar1;
  FUN_00ee8ea8(param_1 + 2,param_2 + 2);
  *(byte *)((long)param_2 + 0x22) = *(byte *)((long)param_2 + 0x22) | 1;
  return;
}


// ==== 00ee8ea8  FUN_00ee8ea8  size=236

void FUN_00ee8ea8(long *param_1,long *param_2)

{
  byte *pbVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  lVar6 = param_2[1] - *param_2 >> 3;
  uVar5 = lVar4 * -0x5555555555555555;
  bVar2 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
  lVar6 = uVar5 + lVar6 * 0x5555555555555555;
  if (bVar2 || lVar6 == 0) {
    if (bVar2) {
      pbVar7 = (byte *)(*param_2 + lVar4 * 8);
      pbVar8 = (byte *)param_2[1];
      while (pbVar1 = pbVar8, pbVar1 != pbVar7) {
        pbVar8 = pbVar1 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
      }
      param_2[1] = (long)pbVar7;
    }
  }
  else {
    FUN_00ee8f94(param_2,lVar6);
  }
  lVar6 = *param_1;
  if (param_1[1] != lVar6) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      FUN_01912554(*param_2 + lVar4,lVar6 + lVar4);
      lVar6 = *param_1;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x18;
      uVar3 = (param_1[1] - lVar6 >> 3) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  return;
}


// ==== 00ef3c3c  FUN_00ef3c3c  size=248

void FUN_00ef3c3c(undefined8 *param_1,undefined4 param_2,long param_3,long param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  double dVar3;
  
  lVar1 = *(long *)(param_3 + 0x20);
  *(undefined4 *)(lVar1 + -0x28) = 1;
  *(undefined4 *)(lVar1 + -0x10) = *param_6;
  dVar3 = (double)param_4 / 1000000000.0;
  *(undefined4 *)(lVar1 + -0xc) = param_6[1];
  uVar2 = param_6[2];
  *(double *)(lVar1 + -0x20) = dVar3;
  *(double *)(lVar1 + -0x18) = dVar3;
  *(undefined4 *)(lVar1 + -8) = uVar2;
  *(undefined4 *)(lVar1 + -4) = param_2;
  (**(code **)(**(long **)(param_3 + 0x10) + 0x20))
            (*(long **)(param_3 + 0x10),param_3 + 0x18,param_3 + 0x30);
  lVar1 = *(long *)(param_3 + 0x20);
  *(undefined4 *)(lVar1 + -0x28) = 0;
  *(undefined4 *)(lVar1 + -0x10) = *param_5;
  *(undefined4 *)(lVar1 + -0xc) = param_5[1];
  uVar2 = param_5[2];
  *(double *)(lVar1 + -0x20) = dVar3;
  *(double *)(lVar1 + -0x18) = dVar3;
  *(undefined4 *)(lVar1 + -8) = uVar2;
  *(undefined4 *)(lVar1 + -4) = param_2;
  (**(code **)(**(long **)(param_3 + 0x10) + 0x20))
            (*(long **)(param_3 + 0x10),param_3 + 0x18,param_3 + 0x30);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


// ==== 00ef3d34  FUN_00ef3d34  size=144

void FUN_00ef3d34(undefined8 *param_1,long param_2,long param_3,float *param_4)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(lVar1 + -0x28) = 2;
  *(float *)(lVar1 + -0x10) = *param_4 * 10000.0;
  *(float *)(lVar1 + -0xc) = param_4[1] * 10000.0;
  fVar2 = param_4[2];
  *(double *)(lVar1 + -0x20) = (double)param_3 / 1000000000.0;
  *(double *)(lVar1 + -0x18) = (double)param_3 / 1000000000.0;
  *(float *)(lVar1 + -8) = fVar2 * 10000.0;
  *(undefined4 *)(lVar1 + -4) = 0x7fc00000;
  (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
            (*(long **)(param_2 + 0x10),param_2 + 0x18,param_2 + 0x30);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  return;
}


// ==== 00ef3de4  FUN_00ef3de4  size=52

bool FUN_00ef3de4(long param_1)

{
  if (*(long *)(param_1 + 0x10) != 0) {
    return 0 < (long)(*(double *)(param_1 + 0x38) * 1000000000.0);
  }
  return false;
}


// ==== 00ef3e18  FUN_00ef3e18  size=28

long FUN_00ef3e18(long param_1)

{
  return (long)(*(double *)(param_1 + 0x38) * 1000000000.0);
}


// ==== 00ef3e34  FUN_00ef3e34  size=48

bool FUN_00ef3e34(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,0xd);
  }
  return puVar1 != (undefined8 *)0x0;
}


// ==== 00ef3e64  FUN_00ef3e64  size=196

void FUN_00ef3e64(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar5 = (double)(float)*(undefined8 *)(param_2 + 0x48);
  dVar6 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
  dVar8 = (double)(float)*(undefined8 *)(param_2 + 0x40);
  dVar9 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
  dVar7 = dVar5 * dVar5 + dVar8 * dVar8 + dVar6 * dVar6 + dVar9 * dVar9;
  dVar1 = 0.0;
  dVar2 = 0.0;
  dVar3 = 0.0;
  dVar4 = 0.0;
  if (0.0 < dVar7) {
    dVar1 = -dVar8 / dVar7;
    dVar2 = -dVar9 / dVar7;
    dVar3 = -dVar5 / dVar7;
    dVar4 = dVar6 / dVar7;
  }
  dVar5 = SQRT(dVar3 * dVar3 + dVar1 * dVar1 + dVar4 * dVar4 + dVar2 * dVar2);
  dVar4 = dVar4 / dVar5;
  dVar1 = -dVar1 / dVar5;
  dVar2 = -dVar2 / dVar5;
  dVar3 = -(dVar3 / dVar5);
  dVar5 = SQRT(dVar1 * dVar1 + dVar3 * dVar3 + dVar2 * dVar2 + dVar4 * dVar4);
  dVar1 = dVar1 / dVar5;
  dVar2 = dVar2 / dVar5;
  dVar3 = dVar3 / dVar5;
  dVar6 = dVar3 + dVar3;
  param_1[1] = 1.0 - (dVar6 * dVar3 + (dVar1 + dVar1) * dVar1);
  *param_1 = (dVar2 + dVar2) * dVar1 - dVar6 * (dVar4 / dVar5);
  param_1[2] = (dVar1 + dVar1) * (dVar4 / dVar5) + dVar6 * dVar2;
  return;
}


// ==== 00ef3f28  FUN_00ef3f28  size=100

void FUN_00ef3f28(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar5 = 0.0;
  dVar6 = 0.0;
  dVar8 = (double)(float)*(undefined8 *)(param_2 + 0x40);
  dVar9 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
  dVar1 = (double)(float)*(undefined8 *)(param_2 + 0x48);
  dVar2 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
  dVar7 = dVar1 * dVar1 + dVar8 * dVar8 + dVar2 * dVar2 + dVar9 * dVar9;
  dVar3 = 0.0;
  dVar4 = 0.0;
  if (0.0 < dVar7) {
    dVar3 = -dVar8 / dVar7;
    dVar4 = -dVar9 / dVar7;
    dVar5 = -dVar1 / dVar7;
    dVar6 = dVar2 / dVar7;
  }
  dVar1 = SQRT(dVar5 * dVar5 + dVar3 * dVar3 + dVar6 * dVar6 + dVar4 * dVar4);
  param_1[1] = dVar4 / dVar1;
  *param_1 = dVar3 / dVar1;
  param_1[3] = dVar6 / dVar1;
  param_1[2] = dVar5 / dVar1;
  return;
}


// ==== 00ef3f8c  FUN_00ef3f8c  size=28

void FUN_00ef3f8c(double *param_1,long param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x74);
  fVar2 = *(float *)(param_2 + 0x7c);
  param_1[1] = (double)(float)((ulong)uVar1 >> 0x20);
  *param_1 = (double)(float)uVar1;
  param_1[2] = (double)fVar2;
  return;
}


// ==== 00ef3fa8  FUN_00ef3fa8  size=20

void FUN_00ef3fa8(undefined8 *param_1)

{
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00ef3fbc  FUN_00ef3fbc  size=128

void FUN_00ef3fbc(double *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
                    /* try { // try from 00ef3fdc to 00ef3fe7 has its CatchHandler @ 00ef403c */
  uVar1 = (**(code **)(**(long **)(param_2 + 0x10) + 0x10))(*(long **)(param_2 + 0x10),1,&local_28);
  if (((uVar1 & 1) == 0) || (local_28 == local_20)) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    if (local_28 == (void *)0x0) {
      return;
    }
  }
  else {
    uVar2 = *(undefined8 *)((long)local_28 + 0xc);
    fVar3 = *(float *)((long)local_28 + 0x14);
    param_1[1] = (double)(float)((ulong)uVar2 >> 0x20);
    *param_1 = (double)(float)uVar2;
    param_1[2] = (double)fVar3;
  }
  local_20 = local_28;
  free(local_28);
  return;
}


// ==== 00ef405c  FUN_00ef405c  size=128

void FUN_00ef405c(double *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
                    /* try { // try from 00ef407c to 00ef4087 has its CatchHandler @ 00ef40dc */
  uVar1 = (**(code **)(**(long **)(param_2 + 0x10) + 0x10))(*(long **)(param_2 + 0x10),0,&local_28);
  if (((uVar1 & 1) == 0) || (local_28 == local_20)) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    if (local_28 == (void *)0x0) {
      return;
    }
  }
  else {
    uVar2 = *(undefined8 *)((long)local_28 + 0xc);
    fVar3 = *(float *)((long)local_28 + 0x14);
    param_1[1] = (double)(float)((ulong)uVar2 >> 0x20);
    *param_1 = (double)(float)uVar2;
    param_1[2] = (double)fVar3;
  }
  local_20 = local_28;
  free(local_28);
  return;
}


// ==== 00ef40fc  FUN_00ef40fc  size=188

void FUN_00ef40fc(double *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  float fVar3;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  if (*(char *)(param_2 + 8) == '\0') {
    param_1[1] = NAN;
    *param_1 = NAN;
    param_1[2] = NAN;
    return;
  }
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
                    /* try { // try from 00ef4124 to 00ef412f has its CatchHandler @ 00ef41b8 */
  uVar1 = (**(code **)(**(long **)(param_2 + 0x10) + 0x10))(*(long **)(param_2 + 0x10),2,&local_28);
  if (((uVar1 & 1) == 0) || (local_28 == local_20)) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    if (local_28 == (void *)0x0) {
      return;
    }
  }
  else {
    uVar2 = *(undefined8 *)((long)local_28 + 0xc);
    fVar3 = *(float *)((long)local_28 + 0x14);
    param_1[1] = (double)(float)((ulong)uVar2 >> 0x20) / 10000.0;
    *param_1 = (double)(float)uVar2 / 10000.0;
    param_1[2] = (double)fVar3 / 10000.0;
  }
  local_20 = local_28;
  free(local_28);
  return;
}


// ==== 00ef41d8  FUN_00ef41d8  size=76

void FUN_00ef41d8(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[3];
  *param_1 = (long)(PTR_DAT_019a2638 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00ef4218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x40))();
    return;
  }
  return;
}


// ==== 00ef4224  FUN_00ef4224  size=76

void FUN_00ef4224(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[3];
  *param_1 = (long)(PTR_DAT_019a2638 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x40))();
  }
  free(param_1);
  return;
}


// ==== 00ef47ec  FUN_00ef47ec  size=112

uint FUN_00ef47ec(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_00f135b8(*(undefined8 *)(param_1 + 0x10));
  if ((uVar1 & 1) == 0) {
    if ((*(uint *)(PTR_PTR_019a26d8 + 0x10) & 0xe) == 0) goto LAB_00ef4850;
    uVar3 = *(undefined8 *)PTR_PTR_019a26d8;
    uVar4 = *(undefined8 *)(PTR_PTR_019a26d8 + 8);
    pcVar5 = "Unable to establish a mapping between IMU biases and temperature.";
    uVar2 = 2;
    uVar6 = 0x41;
  }
  else {
    if ((*(uint *)(PTR_PTR_019a26d8 + 0x10) & 0xf) < 3) goto LAB_00ef4850;
    uVar3 = *(undefined8 *)PTR_PTR_019a26d8;
    uVar4 = *(undefined8 *)(PTR_PTR_019a26d8 + 8);
    pcVar5 = "IMU Temperature<->Bias mapping successful.";
    uVar2 = 3;
    uVar6 = 0x2a;
  }
  thunk_FUN_01849690(uVar2,uVar3,uVar4,pcVar5,uVar6);
LAB_00ef4850:
  return uVar1 & 1;
}


// ==== 00ef485c  FUN_00ef485c  size=264

void FUN_00ef485c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  char local_200 [8];
  byte local_1f8 [16];
  void *local_1e8;
  byte local_1e0;
  void *local_1d0;
  void *local_98;
  void *local_90;
  void *local_60;
  short local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00f1e354(local_200,*param_2);
  if ((local_200[0] == '\0') || (local_38 < 0)) {
    param_1[0x38] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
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
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00ef48a4 to 00ef48a7 has its CatchHandler @ 00ef4964 */
    FUN_00ef4acc(param_1 + 1,local_1f8);
    *(undefined1 *)param_1 = 1;
  }
  if (local_200[0] != '\0') {
    if (local_60 != (void *)0x0) {
      free(local_60);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
    if ((local_1e0 & 1) != 0) {
      free(local_1d0);
    }
    if ((local_1f8[0] & 1) != 0) {
      free(local_1e8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ef4acc  FUN_00ef4acc  size=124

void FUN_00ef4acc(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_01911874();
                    /* try { // try from 00ef4aec to 00ef4af3 has its CatchHandler @ 00ef4ba4 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
  memcpy((void *)(param_1 + 0x30),(void *)(param_2 + 0x30),0x130);
                    /* try { // try from 00ef4b0c to 00ef4b13 has its CatchHandler @ 00ef4b84 */
  FUN_00ef4bc0(param_1 + 0x160,param_2 + 0x160);
  uVar3 = *(undefined8 *)(param_2 + 0x178);
  uVar2 = *(undefined8 *)(param_2 + 400);
  uVar1 = *(undefined8 *)(param_2 + 0x188);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_2 + 0x180);
  *(undefined8 *)(param_1 + 0x178) = uVar3;
  *(undefined8 *)(param_1 + 400) = uVar2;
  *(undefined8 *)(param_1 + 0x188) = uVar1;
                    /* try { // try from 00ef4b2c to 00ef4b2f has its CatchHandler @ 00ef4b48 */
  FUN_00ef4bc0(param_1 + 0x198,param_2 + 0x198);
  uVar1 = *(undefined8 *)(param_2 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x1b0) = uVar1;
  return;
}


// ==== 00ef4bc0  FUN_00ef4bc0  size=132

void FUN_00ef4bc0(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 00ef4c3c to 00ef4c43 has its CatchHandler @ 00ef4c44 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ef4bec to 00ef4bf3 has its CatchHandler @ 00ef4c44 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 5) * 0x20);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00ef4f70  FUN_00ef4f70  size=1400

void FUN_00ef4f70(ulong *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  uint *puVar8;
  short local_30;
  char local_2e;
  uint local_28;
  undefined4 uStack_24;
  
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 0;
    goto LAB_00ef54b4;
  }
  if (*pcVar2 != '\x16') {
    uVar5 = 0;
    goto LAB_00ef54d0;
  }
  pbVar1 = (byte *)(pcVar2 + 1);
  *(byte **)(param_2 + 0x28) = pbVar1;
  lVar3 = (long)*(char **)(param_2 + 0x20) - (long)pbVar1;
joined_r0x00ef4fa8:
  if ((lVar3 == 0) || ((char)*pbVar1 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_28,pbVar1,lVar3);
    uVar6 = CONCAT44(uStack_24,local_28);
  }
  else {
    uVar6 = (ulong)*pbVar1;
    *(byte **)(param_2 + 0x28) = pbVar1 + 1;
  }
  *param_1 = -(uVar6 & 1) ^ uVar6 >> 1;
  *(byte *)(param_1 + 6) = (byte)param_1[6] | 1;
  pcVar2 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_30 = 1;
    goto LAB_00ef54b4;
  }
  if (*pcVar2 != '\x17') {
    uVar5 = 1;
    goto LAB_00ef54d0;
  }
  puVar7 = (ulong *)(pcVar2 + 1);
  *(ulong **)(param_2 + 0x28) = puVar7;
  if (*(char **)(param_2 + 0x20) < pcVar2 + 9) goto LAB_00ef5358;
LAB_00ef5108:
  uVar6 = *puVar7;
  *(ulong **)(param_2 + 0x28) = puVar7 + 1;
  do {
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    param_1[1] = uVar6 >> 0x20 | uVar6 << 0x20;
    *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 2;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x17') {
      uVar5 = 2;
      goto LAB_00ef54d0;
    }
    puVar7 = (ulong *)(pcVar2 + 1);
    *(ulong **)(param_2 + 0x28) = puVar7;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 9) goto LAB_00ef5374;
LAB_00ef5150:
    uVar6 = *puVar7;
    *(ulong **)(param_2 + 0x28) = puVar7 + 1;
LAB_00ef5158:
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    param_1[2] = uVar6 >> 0x20 | uVar6 << 0x20;
    *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 3;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x1d') {
      uVar5 = 3;
      goto LAB_00ef54d0;
    }
    puVar8 = (uint *)(pcVar2 + 1);
    *(uint **)(param_2 + 0x28) = puVar8;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 5) goto LAB_00ef5390;
LAB_00ef5198:
    uVar4 = *puVar8;
    *(uint **)(param_2 + 0x28) = puVar8 + 1;
LAB_00ef51a0:
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)(param_1 + 3) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)((long)param_1 + 0x33) = *(byte *)((long)param_1 + 0x33) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 4;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x1d') {
      uVar5 = 4;
      goto LAB_00ef54d0;
    }
    puVar8 = (uint *)(pcVar2 + 1);
    *(uint **)(param_2 + 0x28) = puVar8;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 5) goto LAB_00ef53ac;
LAB_00ef51e0:
    uVar4 = *puVar8;
    *(uint **)(param_2 + 0x28) = puVar8 + 1;
LAB_00ef51e8:
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)((long)param_1 + 0x1c) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 5;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x1d') {
      uVar5 = 5;
      goto LAB_00ef54d0;
    }
    puVar8 = (uint *)(pcVar2 + 1);
    *(uint **)(param_2 + 0x28) = puVar8;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 5) goto LAB_00ef53c8;
LAB_00ef5228:
    uVar4 = *puVar8;
    *(uint **)(param_2 + 0x28) = puVar8 + 1;
LAB_00ef5230:
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)(param_1 + 4) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)((long)param_1 + 0x35) = *(byte *)((long)param_1 + 0x35) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 6;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x15') {
      uVar5 = 6;
      goto LAB_00ef54d0;
    }
    *(char **)(param_2 + 0x28) = pcVar2 + 1;
LAB_00ef5264:
    FUN_00eb921c(param_2 + 8,&local_28);
    *(byte *)((long)param_1 + 0x36) = *(byte *)((long)param_1 + 0x36) | 1;
    *(uint *)((long)param_1 + 0x24) = -(local_28 & 1) ^ local_28 >> 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 7;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x1d') {
      uVar5 = 7;
      goto LAB_00ef54d0;
    }
    puVar8 = (uint *)(pcVar2 + 1);
    *(uint **)(param_2 + 0x28) = puVar8;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 5) goto LAB_00ef53e4;
LAB_00ef52b8:
    uVar4 = *puVar8;
    *(uint **)(param_2 + 0x28) = puVar8 + 1;
LAB_00ef52c0:
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)(param_1 + 5) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)((long)param_1 + 0x37) = *(byte *)((long)param_1 + 0x37) | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 8;
      goto LAB_00ef54b4;
    }
    if (*pcVar2 != '\x1d') {
      uVar5 = 8;
      goto LAB_00ef54d0;
    }
    puVar8 = (uint *)(pcVar2 + 1);
    *(uint **)(param_2 + 0x28) = puVar8;
    if (*(char **)(param_2 + 0x20) < pcVar2 + 5) goto LAB_00ef5400;
LAB_00ef5300:
    uVar4 = *puVar8;
    *(uint **)(param_2 + 0x28) = puVar8 + 1;
LAB_00ef5308:
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    *(uint *)((long)param_1 + 0x2c) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(byte *)(param_1 + 7) = (byte)param_1[7] | 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar2) {
      local_30 = 9;
LAB_00ef54b4:
      FUN_00eb685c(&local_30,param_2);
    }
    else {
      if (*pcVar2 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar2 + 1;
        return;
      }
      uVar5 = 9;
LAB_00ef54d0:
      FUN_0100ddc8(param_2,&local_30,uVar5);
    }
    if (local_2e == '\0') {
      return;
    }
LAB_00ef4fdc:
    switch(local_30) {
    case 1:
      if (local_2e == '\n') {
        pbVar1 = *(byte **)(param_2 + 0x28);
        lVar3 = *(long *)(param_2 + 0x20) - (long)pbVar1;
        goto joined_r0x00ef4fa8;
      }
      goto switchD_00ef4ff8_default;
    case 2:
      if (local_2e != '\x04') goto switchD_00ef4ff8_default;
      puVar7 = *(ulong **)(param_2 + 0x28);
      if (puVar7 + 1 <= *(ulong **)(param_2 + 0x20)) goto LAB_00ef5108;
LAB_00ef5358:
      uVar6 = FUN_00eb87e8(param_2 + 8);
      break;
    case 3:
      goto switchD_00ef4ff8_caseD_3;
    case 4:
      goto switchD_00ef4ff8_caseD_4;
    case 5:
      if (local_2e == '\x13') goto LAB_00ef539c;
      goto switchD_00ef4ff8_default;
    case 6:
      if (local_2e == '\x13') goto LAB_00ef53b8;
      goto switchD_00ef4ff8_default;
    case 7:
      goto switchD_00ef4ff8_caseD_7;
    case 8:
      if (local_2e == '\x13') goto LAB_00ef53d4;
      goto switchD_00ef4ff8_default;
    case 9:
      if (local_2e == '\x13') goto LAB_00ef53f0;
    default:
      goto switchD_00ef4ff8_default;
    }
  } while( true );
LAB_00ef53f0:
  puVar8 = *(uint **)(param_2 + 0x28);
  if (puVar8 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef5300;
LAB_00ef5400:
  uVar4 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef5308;
LAB_00ef53d4:
  puVar8 = *(uint **)(param_2 + 0x28);
  if (puVar8 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef52b8;
LAB_00ef53e4:
  uVar4 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef52c0;
switchD_00ef4ff8_caseD_7:
  if (local_2e == '\b') goto LAB_00ef5264;
switchD_00ef4ff8_default:
  FUN_00eb8bf8(param_2);
  FUN_00eb685c(&local_30,param_2);
  if (local_2e == '\0') {
    return;
  }
  goto LAB_00ef4fdc;
LAB_00ef53b8:
  puVar8 = *(uint **)(param_2 + 0x28);
  if (puVar8 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef5228;
LAB_00ef53c8:
  uVar4 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef5230;
LAB_00ef539c:
  puVar8 = *(uint **)(param_2 + 0x28);
  if (puVar8 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef51e0;
LAB_00ef53ac:
  uVar4 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef51e8;
switchD_00ef4ff8_caseD_4:
  if (local_2e != '\x13') goto switchD_00ef4ff8_default;
  puVar8 = *(uint **)(param_2 + 0x28);
  if (puVar8 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef5198;
LAB_00ef5390:
  uVar4 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef51a0;
switchD_00ef4ff8_caseD_3:
  if (local_2e != '\x04') goto switchD_00ef4ff8_default;
  puVar7 = *(ulong **)(param_2 + 0x28);
  if (puVar7 + 1 <= *(ulong **)(param_2 + 0x20)) goto LAB_00ef5150;
LAB_00ef5374:
  uVar6 = FUN_00eb87e8(param_2 + 8);
  goto LAB_00ef5158;
}


