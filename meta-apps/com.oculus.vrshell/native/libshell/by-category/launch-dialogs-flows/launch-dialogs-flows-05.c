// launch-dialogs-flows part 5 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00378b60  ShellOverlayApp::ConstructControllers  [checklist]
//   0037971c  ShellOverlayApp::NeedsFocusCycle  [checklist]
//   001b1158  ShellOverlayMain__FUN_001b1158  [source]
//   001b1534  ShellOverlayMain__FUN_001b1534  [neighbor]
//   001b1688  ShellOverlayMain__FUN_001b1688  [neighbor]
//   001b16a0  ShellOverlayMain__FUN_001b16a0  [source]
//   002ea50c  ShellState__FUN_002ea50c  [source]
//   002174a0  ShellTransitionState__FUN_002174a0  [source]
//   00388fdc  SystemUXRoute__FUN_00388fdc  [source]
//   002ab89c  SystemuxUriRouter::Route  [checklist]
//   002a7e00  UriUtils::ParseUri  [tag]
//   0048280c  UriUtils__FUN_0048280c  [source]
//   001b101c  _INIT_16  [symbol]
//   001b19f8  _INIT_17  [symbol]
//   003f1004  _INIT_213  [symbol]
//   001a8286  FUN_001a8286  [none]
//   001a832c  FUN_001a832c  [none]
//   001a8336  FUN_001a8336  [none]
//   001a8364  FUN_001a8364  [none]
//   001a8386  FUN_001a8386  [none]
//   001a83de  FUN_001a83de  [none]
//   001a8432  FUN_001a8432  [none]
//   001a8530  FUN_001a8530  [none]
//   001abd04  FUN_001abd04  [none]
//   001b0044  FUN_001b0044  [none]
//   001b00ce  FUN_001b00ce  [none]
//   001b00ea  FUN_001b00ea  [none]
//   001b0a58  FUN_001b0a58  [none]
//   001b0a98  FUN_001b0a98  [none]
//   001b0af4  FUN_001b0af4  [none]
//   001b0b44  FUN_001b0b44  [none]
//   001b0b7c  FUN_001b0b7c  [none]
//   001b0c14  FUN_001b0c14  [none]
//   001b0ca4  FUN_001b0ca4  [none]
//   001b0cc0  FUN_001b0cc0  [none]
//   001b0cf8  FUN_001b0cf8  [none]
//   001b0e94  FUN_001b0e94  [none]
//   001b1922  FUN_001b1922  [none]
//   001b1a14  FUN_001b1a14  [none]
//   002126c4  FUN_002126c4  [none]
//   0021285c  FUN_0021285c  [none]
//   002129f8  FUN_002129f8  [none]
//   00212b94  FUN_00212b94  [none]
//   002131ac  FUN_002131ac  [none]

// ==== 00378b60  FUN_00378b60  size=2084

void FUN_00378b60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 *param_13,undefined4 param_14,uint param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 undefined4 param_21,int param_22,undefined4 param_23)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *pvVar9;
  uint uVar10;
  size_t sVar11;
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [180];
  undefined1 local_d8;
  undefined1 auStack_d4 [16];
  undefined4 local_c4;
  undefined1 auStack_c0 [156];
  
  iVar2 = __wrap__Znwj(0xc);
  FUN_0037b588();
  iVar3 = param_1[0x10];
  param_1[0x10] = iVar2;
  if (iVar3 != 0) {
    FUN_0037b8a0();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_0037a968();
  iVar3 = param_1[0x11];
  param_1[0x11] = iVar2;
  if (iVar3 != 0) {
    FUN_0037aea4();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_002bb880(iVar2,param_2,param_1[0x12],param_21,param_6,param_20,param_7);
  iVar3 = param_1[0xf];
  param_1[0xf] = iVar2;
  if (iVar3 != 0) {
    FUN_002bb95c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x54);
  FUN_0029e264(iVar2,param_3,param_4,param_2,param_6,param_7,param_1,param_5);
  iVar3 = param_1[5];
  param_1[5] = iVar2;
  if (iVar3 != 0) {
    FUN_0029e412();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_002aeb64(iVar2,param_1[5],param_3);
  iVar3 = param_1[7];
  param_1[7] = iVar2;
  if (iVar3 != 0) {
    FUN_002aeb7a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x10);
  FUN_002afdcc();
  iVar3 = param_1[8];
  param_1[8] = iVar2;
  if (iVar3 != 0) {
    FUN_002aeb7a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c0);
  FUN_002b0130(iVar2,param_8,param_9,param_2,param_4,param_6,param_1[0x12]);
  iVar3 = param_1[9];
  param_1[9] = iVar2;
  if (iVar3 != 0) {
    FUN_002b0264();
    __wrap__ZdlPv();
    iVar2 = param_1[9];
  }
  piVar7 = (int *)param_10[1];
  if (piVar7 < (int *)param_10[2]) {
    *piVar7 = iVar2;
    param_10[1] = piVar7 + 1;
  }
  else {
    pvVar9 = (void *)*param_10;
    sVar11 = (int)piVar7 - (int)pvVar9;
    uVar10 = ((int)sVar11 >> 2) + 1;
    if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar3 = (int)param_10[2] - (int)pvVar9;
    uVar1 = iVar3 >> 1;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar3 >> 2)) {
      uVar10 = 0x3fffffff;
    }
    if (uVar10 == 0) {
      pvVar6 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar6 = (void *)__wrap__Znwj(uVar10 << 2);
    }
    piVar7 = (int *)((int)pvVar6 + ((int)sVar11 >> 2) * 4);
    *piVar7 = iVar2;
    if (0 < (int)sVar11) {
      memcpy(pvVar6,pvVar9,sVar11);
      pvVar9 = (void *)*param_10;
    }
    *param_10 = pvVar6;
    param_10[1] = piVar7 + 1;
    param_10[2] = (void *)((int)pvVar6 + uVar10 * 4);
    if (pvVar9 != (void *)0x0) {
      __wrap__ZdlPv(pvVar9);
    }
  }
  iVar2 = __wrap__Znwj(0x68);
  FUN_002b6e68(iVar2,param_1[9],param_1[0x13],param_1[5],param_1[6],param_9,param_3,param_11,
               param_12,param_4,param_2,param_7,param_14,param_8,param_13,param_6);
  iVar3 = param_1[10];
  param_1[10] = iVar2;
  if (iVar3 != 0) {
    FUN_002b709c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1390);
  iVar3 = param_1[5];
  uVar4 = FUN_00388d14();
  FUN_002d38d0(iVar2,iVar3,param_2,param_19,uVar4,param_17,param_12,param_14,param_15 ^ 1,
               param_15 ^ 1,param_6,param_8,param_18,param_7,param_16);
  iVar3 = param_1[0xb];
  param_1[0xb] = iVar2;
  if (iVar3 != 0) {
    FUN_002d534c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x58);
  FUN_0029d41c(iVar2,param_1[5],param_1[10],param_3,param_6,param_4);
  iVar3 = param_1[0xc];
  param_1[0xc] = iVar2;
  if (iVar3 != 0) {
    FUN_0029d580();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x24);
  FUN_0029c280(iVar2,param_8,param_9,param_1[0x12],param_1[10]);
  iVar3 = param_1[0xd];
  param_1[0xd] = iVar2;
  if (iVar3 != 0) {
    FUN_0029c29a();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_0030c5a0(iVar2,param_1[0x12],param_4);
  iVar3 = param_1[0xe];
  param_1[0xe] = iVar2;
  if (iVar3 != 0) {
    FUN_0030c678();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(8);
  FUN_00379c30(iVar2,param_1[0xb]);
  iVar3 = param_1[0x15];
  param_1[0x15] = iVar2;
  if (iVar3 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_002e7526(iVar2,param_1[5],param_1[0x15]);
  iVar3 = param_1[0x14];
  param_1[0x14] = iVar2;
  if (iVar3 != 0) {
    FUN_00241bb8();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x18);
  FUN_002e73c8(iVar2,param_1[0xb],param_1[0x14],param_20);
  iVar3 = param_1[0x16];
  param_1[0x16] = iVar2;
  if (iVar3 != 0) {
    FUN_002e7418();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e7bcc(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x17];
  param_1[0x17] = iVar2;
  if (iVar3 != 0) {
    FUN_002e7c34();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_00379a94(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x18];
  param_1[0x18] = iVar2;
  if (iVar3 != 0) {
    FUN_00379afc();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_00379890(iVar2,param_7,param_1[0x12],param_1[0xc],param_1[10],param_1[0xb]);
  iVar3 = param_1[0x19];
  param_1[0x19] = iVar2;
  if (iVar3 != 0) {
    FUN_003798f8();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_0037ba04(iVar2,param_2,param_1[0xb],param_1[0x14],param_1[0x12],param_21,param_6,param_20,
               param_7,param_1[0xf]);
  iVar3 = param_1[0x1a];
  param_1[0x1a] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x10);
  FUN_003799a0(iVar2,param_1[0x12]);
  iVar3 = param_1[0x1b];
  param_1[0x1b] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  if (param_22 != 0) {
    iVar2 = __wrap__Znwj(0x50);
    iVar3 = param_1[0x12];
    uVar4 = FUN_0037e3e0(param_8);
    FUN_00379df8(iVar2,param_22,param_2,param_6,iVar3,param_3,uVar4);
    iVar3 = param_1[0x1c];
    param_1[0x1c] = iVar2;
    if (iVar3 != 0) {
      FUN_00379e5c();
      __wrap__ZdlPv();
    }
  }
  iVar2 = __wrap__Znwj(0x24);
  FUN_00339a70(iVar2,param_11,param_12,param_9,param_7,param_3,param_4);
  iVar3 = param_1[0x1d];
  param_1[0x1d] = iVar2;
  if (iVar3 != 0) {
    FUN_00339b9c();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_002e92b4(iVar2,param_1[7],param_1[8],param_1[10],param_1[0x1d],param_20,param_1[0x12]);
  iVar3 = param_1[0x1e];
  param_1[0x1e] = iVar2;
  if (iVar3 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e935c(iVar2,param_7,param_1[0x1e],param_1[0x12]);
  piVar7 = (int *)param_1[0x1f];
  param_1[0x1f] = iVar2;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_00379ba0(iVar2,param_7,param_1[7],param_1[0x1e]);
  piVar7 = (int *)param_1[0x20];
  param_1[0x20] = iVar2;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))();
  }
  iVar2 = __wrap__Znwj(0x20);
  FUN_002e9070(iVar2,param_1[5],param_7,param_1[9],param_1[0x1e],param_4);
  iVar3 = param_1[0x21];
  param_1[0x21] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e77e8(iVar2,param_7,param_1[5],param_1[0xb],param_1[0x14],param_1[0x1e],param_4);
  iVar3 = param_1[0x22];
  param_1[0x22] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e8d3c(iVar2,param_7,param_1[0x1e],param_1[5],param_1[0xb],0);
  iVar3 = param_1[0x23];
  param_1[0x23] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x30);
  FUN_002e8d3c(iVar2,param_7,param_1[0x1e],param_1[5],param_1[0xb],1);
  iVar3 = param_1[0x24];
  param_1[0x24] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x14);
  FUN_002e94e8(iVar2,param_7,param_1[0x1e]);
  iVar3 = param_1[0x25];
  param_1[0x25] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x28);
  FUN_002e7f40(iVar2,param_2,param_1[0x12],param_7,param_1[9],param_1[5],param_1[0x1e],param_1[0xb],
               param_16,param_8);
  iVar3 = param_1[0x26];
  param_1[0x26] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_0037b3b8(iVar2,param_7,param_1[5],param_1[10],param_1[9],param_1[0x1e]);
  iVar3 = param_1[0x27];
  param_1[0x27] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_00379c54(iVar2,param_7,param_1[0x1e],param_1[0xb],param_1[0x12],0);
  iVar3 = param_1[0x28];
  param_1[0x28] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  iVar2 = __wrap__Znwj(0x1c);
  FUN_00379c54(iVar2,param_7,param_1[0x1e],param_1[0xb],param_1[0x12],1);
  iVar3 = param_1[0x29];
  param_1[0x29] = iVar2;
  if (iVar3 != 0) {
    thunk_FUN_002e7e48();
    __wrap__ZdlPv();
  }
  (**(code **)(*param_1 + 0x1c))(param_1);
  FUN_003793f8(param_1);
  FUN_002e9b80(auStack_190);
  piVar7 = (int *)param_1[4];
  if (piVar7 == (int *)0x0) {
    FUN_002ea0a0(auStack_190,param_2,param_7,param_1[9],param_1[5],param_22,param_6,param_8,
                 param_1[7],param_1[0x13],param_1[0xe],param_1[0x12],param_1[0xf],param_1[10],
                 param_1[0xb],param_1[6]);
  }
  else {
    (**(code **)(*piVar7 + 0x4c))
              (piVar7,param_2,param_7,param_1[9],param_1[5],param_22,param_6,param_8,param_1[7],
               param_1[0x13],param_1[0xe],param_1[0x12],param_1[0xf],param_1[10],param_1[0xb],
               param_1[6]);
    puVar5 = (undefined1 *)(**(code **)(*(int *)param_1[4] + 0x48))();
    memcpy(auStack_18c,puVar5 + 4,0xb4);
    local_d8 = puVar5[0xb8];
    if (auStack_190 != puVar5) {
      local_c4 = *(undefined4 *)(puVar5 + 0xcc);
      FUN_002e8c64(auStack_d4,*(undefined4 *)(puVar5 + 0xc4),0);
    }
    memcpy(auStack_c0,puVar5 + 0xd0,0x94);
  }
  uVar4 = FUN_00237dd4(auStack_190);
  FUN_0033cd70(param_23,uVar4);
  FUN_002ef6d4(param_1[0x12],param_2,param_1[10],auStack_190,param_1[0xe]);
  iVar2 = FUN_002ea394(auStack_190);
  if ((iVar2 != 0) && (iVar2 = FUN_002f2b96(param_1[0x12]), iVar2 != 0)) {
    uVar4 = FUN_002f2b96(param_1[0x12]);
    puVar8 = (undefined4 *)param_13[1];
    if ((undefined4 *)param_13[2] <= puVar8) {
      pvVar9 = (void *)*param_13;
      sVar11 = (int)puVar8 - (int)pvVar9;
      uVar10 = ((int)sVar11 >> 2) + 1;
      if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar2 = (int)param_13[2] - (int)pvVar9;
      uVar1 = iVar2 >> 1;
      if (uVar10 <= uVar1) {
        uVar10 = uVar1;
      }
      if (0x1ffffffe < (uint)(iVar2 >> 2)) {
        uVar10 = 0x3fffffff;
      }
      if (uVar10 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        pvVar6 = (void *)__wrap__Znwj(uVar10 << 2);
      }
      puVar8 = (undefined4 *)((int)pvVar6 + ((int)sVar11 >> 2) * 4);
      *puVar8 = uVar4;
      if (0 < (int)sVar11) {
        memcpy(pvVar6,pvVar9,sVar11);
        pvVar9 = (void *)*param_13;
      }
      *param_13 = pvVar6;
      param_13[1] = puVar8 + 1;
      param_13[2] = (void *)((int)pvVar6 + uVar10 * 4);
      if (pvVar9 != (void *)0x0) {
        __wrap__ZdlPv(pvVar9);
      }
      FUN_002ea024(auStack_190);
      return;
    }
    *puVar8 = uVar4;
    param_13[1] = puVar8 + 1;
  }
  FUN_002ea024(auStack_190);
  return;
}


// ==== 0037971c  FUN_0037971c  size=40

undefined4 FUN_0037971c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x8c));
  if ((iVar1 == 0) && (iVar1 = FUN_002e7b44(*(undefined4 *)(param_1 + 0x88)), iVar1 == 0)) {
    uVar2 = FUN_002e8fd4(*(undefined4 *)(param_1 + 0x90));
    return uVar2;
  }
  return 1;
}


// ==== 001b1158  FUN_001b1158  size=454

undefined4 *
FUN_001b1158(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  thread *this;
  undefined1 *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined4 *puStack_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  byte local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  
  *param_1 = &PTR_FUN_001a832c_1_0057e274;
  puVar1 = (undefined4 *)__wrap__Znwj(0x28);
  puVar1[2] = 0;
  *puVar1 = &PTR_LAB_001a8350_1_0057e0c8;
  puVar1[1] = 0;
  uVar2 = FUN_004fd502(puVar1 + 3,200);
  param_1[1] = uVar2;
  param_1[2] = puVar1;
  uVar2 = __wrap__Znwj(0x28);
  FUN_004c4764();
  param_1[3] = uVar2;
  uVar2 = __wrap__Znwj(0x30);
  FUN_0038fa78();
  param_1[4] = uVar2;
  uVar2 = __wrap__Znwj(0x48);
  FUN_0037babc(uVar2,param_7);
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[5] = uVar2;
  param_1[6] = 0;
  DAT_0059495c = "[OAO] ";
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[8] = 0;
  (**(code **)(*param_2 + 0x36c))(param_2,param_1 + 0xb);
  uVar2 = (**(code **)(*param_2 + 0x54))(param_2,param_3);
  param_1[0xd] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x54))(param_2,param_4);
  param_1[0xe] = uVar2;
  iVar3 = (**(code **)(*(int *)param_1[0xb] + 0x18))((int *)param_1[0xb],param_1 + 0xc,0x10006);
  if (iVar3 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",
                 "%s:%d: Invariant failure (%s).Main thread is not attached to Java VM. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",0x2c,
                 "javaVm->GetEnv(reinterpret_cast<void**>(&javaEnv), JNI_VERSION_1_6) == JNI_OK");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp",
               "Import java modules [%s, %s, %s, %s, %s]","com.oculus.common.navigation.RssdkHelper"
               ,"com.oculus.common.navigation.NavigationRouter",
               "com.oculus.vrshell.ShellOverlayService","com.oculus.vrshell.ShellApplication",
               "com.oculus.common.httpclient");
  local_64 = param_1[3];
  uStack_60 = param_1[4];
  local_50 = param_1[0xb];
  uStack_4c = param_1[0xc];
  local_48 = param_1[0xd];
  uStack_44 = param_1[0xe];
  local_40 = param_5;
  local_68 = param_1 + 1;
  local_5c = param_1 + 7;
  puStack_58 = param_1 + 8;
  local_54 = param_1 + 9;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  local_2c = param_1[5];
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp","StartVrThread");
  uVar2 = __wrap__Znwj(4);
  local_6c = &LAB_001b1464_1;
  FUN_001b1534(uVar2,&local_6c,&local_68);
  this = (thread *)param_1[6];
  param_1[6] = uVar2;
  if (this != (thread *)0x0) {
    std::__ndk1::thread::~thread(this);
    __wrap__ZdlPv();
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  return param_1;
}


// ==== 001b1534  FUN_001b1534  size=282

/* WARNING: Removing unreachable block (ram,0x001b1640) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001b1534(pthread_t *param_1,undefined4 *param_2,undefined8 *param_3)

{
  __thread_struct *p_Var1;
  undefined4 *__arg;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  
  p_Var1 = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(p_Var1);
  __arg = (undefined4 *)__wrap__Znwj(0x48);
  uVar3 = *param_2;
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = param_3[4];
  uVar9 = param_3[5];
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  *(undefined8 *)(__arg + 2) = uVar4;
  *(undefined8 *)(__arg + 4) = uVar5;
  *(undefined8 *)(__arg + 6) = uVar6;
  *(undefined8 *)(__arg + 8) = uVar7;
  *(undefined8 *)(__arg + 10) = uVar8;
  *(undefined8 *)(__arg + 0xc) = uVar9;
  local_2c = *(undefined4 *)((int)param_3 + 0x3c);
  *__arg = p_Var1;
  __arg[1] = uVar3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(__arg + 0xe));
  __arg[0x11] = local_2c;
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,(__start_routine *)0x1b1923,__arg);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = std::__ndk1::__throw_system_error(iVar2,"thread constructor failed");
  p_Var1 = (__thread_struct *)*__arg;
  *__arg = 0;
  if (p_Var1 != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(p_Var1);
    __wrap__ZdlPv();
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  __wrap__ZdlPv(__arg);
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar3);
}


// ==== 001b1688  FUN_001b1688  size=24

int * FUN_001b1688(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_003baf70();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001b16a0  FUN_001b16a0  size=212

undefined4 * FUN_001b16a0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  thread *this;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_001a832c_1_0057e274;
  if (*(int *)param_1[6] != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayMain.cpp","StopVrThread");
    FUN_004fd6b8(param_1[1]);
    std::__ndk1::thread::join();
  }
  (**(code **)(*(int *)param_1[0xc] + 0x58))((int *)param_1[0xc],param_1[0xd]);
  (**(code **)(*(int *)param_1[0xc] + 0x58))((int *)param_1[0xc],param_1[0xe]);
  iVar2 = param_1[10];
  param_1[10] = 0;
  if (iVar2 != 0) {
    FUN_003baf70();
    __wrap__ZdlPv();
  }
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 8));
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 7));
  this = (thread *)param_1[6];
  param_1[6] = 0;
  if (this != (thread *)0x0) {
    std::__ndk1::thread::~thread(this);
    __wrap__ZdlPv();
  }
  iVar2 = param_1[5];
  param_1[5] = 0;
  if (iVar2 != 0) {
    FUN_001a8386();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[4];
  param_1[4] = 0;
  if (iVar2 != 0) {
    FUN_0038fa94();
    __wrap__ZdlPv();
  }
  iVar2 = param_1[3];
  param_1[3] = 0;
  if (iVar2 != 0) {
    FUN_004c47b2();
    __wrap__ZdlPv();
  }
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 002ea50c  FUN_002ea50c  size=270

void FUN_002ea50c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (1 < param_3 - 1) {
    if (param_3 == 0) {
      iVar2 = param_2[0x2d];
      *param_1 = param_2[0x2c];
      param_1[1] = iVar2;
      return;
    }
    if (param_3 != 3) {
      return;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellState.cpp",
                 "Unknown AnchorType enum value.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = param_2[0x30];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & param_3;
    }
    else {
      uVar5 = param_3;
      if (uVar4 <= param_3) {
        FUN_0057a3fc(param_3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar3 = *(int **)(param_2[0x2f] + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      param_2 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_2 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_2[1] == param_3) {
            if (param_2[2] == param_3) {
LAB_002ea5f8:
              iVar2 = param_2[5];
              *param_1 = param_2[4];
              param_1[1] = iVar2;
              return;
            }
          }
          else if ((param_2[1] & uVar4 - 1) != uVar5) break;
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_2[1];
          if (uVar1 == param_3) {
            if (param_2[2] == param_3) goto LAB_002ea5f8;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/FlowControl/ShellState.cpp",
               "Unintialize anchor type");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002174a0  FUN_002174a0  size=172

void FUN_002174a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_4c [8];
  undefined4 local_44;
  undefined1 auStack_40 [24];
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  uVar1 = FUN_00502154(auStack_40,0);
  uVar1 = FUN_005051bc(uVar1,"state");
  FUN_00502240(&local_28,param_1);
  FUN_005028b4(uVar1,&local_28);
  FUN_005027f0(&local_28);
  FUN_00483620(local_4c);
  uVar1 = FUN_005051bc(auStack_40,"timeMillis");
  FUN_00502588(&local_28,local_4c);
  FUN_005028b4(uVar1,&local_28);
  FUN_005027f0(&local_28);
  if ((local_4c[0] & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  FUN_004c492c(param_2,"shellTransitionState",auStack_40);
  FUN_004fde70(&local_28,auStack_40);
  puVar2 = local_20;
  if ((local_28 & 1) == 0) {
    puVar2 = auStack_27;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppShared/ShellTransitionState.cpp",
               "Logging ShellTransitionState to dumpsys: %s",puVar2);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  FUN_005027f0(auStack_40);
  return;
}


// ==== 00388fdc  FUN_00388fdc  size=14118

undefined4 * FUN_00388fdc(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte local_180c [8];
  undefined4 local_1804;
  uint local_1800;
  undefined4 local_17fc;
  char *local_17f8;
  ushort local_17f4;
  undefined4 local_17ec;
  byte local_17e8 [8];
  undefined4 local_17e0;
  uint local_17dc;
  undefined4 local_17d8;
  char *local_17d4;
  ushort local_17d0;
  undefined4 local_17c8;
  byte local_17c4 [8];
  undefined4 local_17bc;
  uint local_17b8;
  undefined4 local_17b4;
  char *local_17b0;
  ushort local_17ac;
  undefined4 local_17a4;
  byte local_17a0 [8];
  undefined4 local_1798;
  uint local_1794;
  undefined4 local_1790;
  char *local_178c;
  ushort local_1788;
  undefined4 local_1780;
  byte local_177c [8];
  undefined4 local_1774;
  uint local_1770;
  undefined4 local_176c;
  char *local_1768;
  ushort local_1764;
  undefined4 local_175c;
  byte local_1758 [8];
  undefined4 local_1750;
  uint local_174c;
  undefined4 local_1748;
  char *local_1744;
  ushort local_1740;
  undefined4 local_1738;
  byte local_1734 [8];
  undefined4 local_172c;
  uint local_1728;
  undefined4 local_1724;
  char *local_1720;
  ushort local_171c;
  undefined4 local_1714;
  byte local_1710 [8];
  undefined4 local_1708;
  uint local_1704;
  undefined4 local_1700;
  char *local_16fc;
  ushort local_16f8;
  undefined4 local_16f0;
  byte local_16ec [8];
  undefined4 local_16e4;
  uint local_16e0;
  undefined4 local_16dc;
  char *local_16d8;
  ushort local_16d4;
  undefined4 local_16cc;
  byte local_16c8 [8];
  undefined4 local_16c0;
  uint local_16bc;
  undefined4 local_16b8;
  char *local_16b4;
  ushort local_16b0;
  undefined4 local_16a8;
  byte local_16a4 [8];
  undefined4 local_169c;
  uint local_1698;
  undefined4 local_1694;
  char *local_1690;
  ushort local_168c;
  undefined4 local_1684;
  byte local_1680 [8];
  undefined4 local_1678;
  uint local_1674;
  undefined4 local_1670;
  char *local_166c;
  ushort local_1668;
  undefined4 local_1660;
  byte local_165c [8];
  undefined4 local_1654;
  uint local_1650;
  undefined4 local_164c;
  char *local_1648;
  ushort local_1644;
  undefined4 local_163c;
  byte local_1638 [8];
  undefined4 local_1630;
  uint local_162c;
  undefined4 local_1628;
  char *local_1624;
  ushort local_1620;
  undefined4 local_1618;
  byte local_1614 [8];
  undefined4 local_160c;
  uint local_1608;
  undefined4 local_1604;
  char *local_1600;
  ushort local_15fc;
  undefined4 local_15f4;
  byte local_15f0 [8];
  undefined4 local_15e8;
  uint local_15e4;
  undefined4 local_15e0;
  char *local_15dc;
  ushort local_15d8;
  undefined4 local_15d0;
  byte local_15cc [8];
  undefined4 local_15c4;
  uint local_15c0;
  undefined4 local_15bc;
  char *local_15b8;
  ushort local_15b4;
  undefined4 local_15ac;
  byte local_15a8 [8];
  undefined4 local_15a0;
  uint local_159c;
  undefined4 local_1598;
  char *local_1594;
  ushort local_1590;
  undefined4 local_1588;
  byte local_1584 [8];
  undefined4 local_157c;
  uint local_1578;
  undefined4 local_1574;
  char *local_1570;
  ushort local_156c;
  undefined4 local_1564;
  byte local_1560 [8];
  undefined4 local_1558;
  uint local_1554;
  undefined4 local_1550;
  char *local_154c;
  ushort local_1548;
  undefined4 local_1540;
  byte local_153c [8];
  undefined4 local_1534;
  uint local_1530;
  undefined4 local_152c;
  char *local_1528;
  ushort local_1524;
  undefined4 local_151c;
  byte local_1518 [8];
  undefined4 local_1510;
  uint local_150c;
  undefined4 local_1508;
  char *local_1504;
  ushort local_1500;
  undefined4 local_14f8;
  byte local_14f4 [8];
  undefined4 local_14ec;
  uint local_14e8;
  undefined4 local_14e4;
  char *local_14e0;
  ushort local_14dc;
  undefined4 local_14d4;
  byte local_14d0 [8];
  undefined4 local_14c8;
  uint local_14c4;
  undefined4 local_14c0;
  char *local_14bc;
  ushort local_14b8;
  undefined4 local_14b0;
  byte local_14ac [8];
  undefined4 local_14a4;
  uint local_14a0;
  undefined4 local_149c;
  char *local_1498;
  ushort local_1494;
  undefined4 local_148c;
  byte local_1488 [8];
  undefined4 local_1480;
  uint local_147c;
  undefined4 local_1478;
  char *local_1474;
  byte local_1470;
  undefined4 local_146f;
  undefined4 local_146b;
  undefined1 local_1467;
  undefined2 uStack_1466;
  byte local_1464 [8];
  undefined4 local_145c;
  uint local_1458;
  undefined4 local_1454;
  char *local_1450;
  ushort local_144c;
  undefined4 local_1444;
  byte local_1440 [8];
  undefined4 local_1438;
  uint local_1434;
  undefined4 local_1430;
  char *local_142c;
  ushort local_1428;
  undefined4 local_1420;
  byte local_141c [8];
  undefined4 local_1414;
  uint local_1410;
  undefined4 local_140c;
  char *local_1408;
  ushort local_1404;
  undefined4 local_13fc;
  byte local_13f8 [8];
  undefined4 local_13f0;
  uint local_13ec;
  undefined4 local_13e8;
  char *local_13e4;
  ushort local_13e0;
  undefined4 local_13d8;
  byte local_13d4 [8];
  undefined4 local_13cc;
  uint local_13c8;
  undefined4 local_13c4;
  char *local_13c0;
  ushort local_13bc;
  undefined4 local_13b4;
  byte local_13b0 [8];
  undefined4 local_13a8;
  uint local_13a4;
  undefined4 local_13a0;
  char *local_139c;
  ushort local_1398;
  undefined4 local_1390;
  uint local_138c;
  undefined4 local_1388;
  void *local_1384;
  uint local_1380;
  undefined4 local_137c;
  char *local_1378;
  ushort local_1374;
  undefined4 local_136c;
  byte local_1368 [8];
  undefined4 local_1360;
  uint local_135c;
  undefined4 local_1358;
  char *local_1354;
  uint local_1350;
  undefined4 local_134c;
  char *local_1348;
  byte local_1344 [8];
  undefined4 local_133c;
  uint local_1338;
  undefined4 local_1334;
  char *local_1330;
  ushort local_132c;
  undefined4 local_1324;
  byte local_1320 [8];
  undefined4 local_1318;
  uint local_1314;
  undefined4 local_1310;
  char *local_130c;
  ushort local_1308;
  undefined4 local_1300;
  byte local_12fc [8];
  undefined4 local_12f4;
  uint local_12f0;
  undefined4 local_12ec;
  char *local_12e8;
  uint local_12e4;
  undefined4 local_12e0;
  void *local_12dc;
  byte local_12d8 [8];
  undefined4 local_12d0;
  uint local_12cc;
  undefined4 local_12c8;
  char *local_12c4;
  ushort local_12c0;
  undefined4 local_12b8;
  byte local_12b4 [8];
  undefined4 local_12ac;
  uint local_12a8;
  undefined4 local_12a4;
  char *local_12a0;
  ushort local_129c;
  undefined4 local_1294;
  byte local_1290 [8];
  undefined4 local_1288;
  uint local_1284;
  undefined4 local_1280;
  char *local_127c;
  ushort local_1278;
  undefined4 local_1270;
  byte local_126c [8];
  undefined4 local_1264;
  uint local_1260;
  undefined4 local_125c;
  char *local_1258;
  ushort local_1254;
  undefined4 local_124c;
  byte local_1248 [8];
  undefined4 local_1240;
  uint local_123c;
  undefined4 local_1238;
  char *local_1234;
  ushort local_1230;
  undefined4 local_1228;
  byte local_1224 [8];
  undefined4 local_121c;
  uint local_1218;
  undefined4 local_1214;
  char *local_1210;
  undefined4 local_120c;
  undefined4 local_1208;
  void *local_1204;
  byte local_1200 [8];
  undefined4 local_11f8;
  uint local_11f4;
  undefined4 local_11f0;
  char *local_11ec;
  ushort local_11e8;
  undefined4 local_11e0;
  byte local_11dc [8];
  undefined4 local_11d4;
  uint local_11d0;
  undefined4 local_11cc;
  char *local_11c8;
  byte local_11c4;
  undefined4 local_11c3;
  undefined2 local_11bf;
  undefined1 local_11bd;
  undefined4 local_11bc;
  byte local_11b8 [8];
  undefined4 local_11b0;
  uint local_11ac;
  undefined4 local_11a8;
  char *local_11a4;
  ushort local_11a0;
  undefined4 local_1198;
  byte local_1194 [8];
  undefined4 local_118c;
  uint local_1188;
  undefined4 local_1184;
  char *local_1180;
  ushort local_117c;
  undefined4 local_1174;
  byte local_1170 [8];
  undefined4 local_1168;
  uint local_1164;
  undefined4 local_1160;
  char *local_115c;
  ushort local_1158;
  undefined4 local_1150;
  byte local_114c [8];
  undefined4 local_1144;
  uint local_1140;
  undefined4 local_113c;
  char *local_1138;
  ushort local_1134;
  undefined4 local_112c;
  byte local_1128 [8];
  undefined4 local_1120;
  uint local_111c;
  undefined4 local_1118;
  char *local_1114;
  ushort local_1110;
  undefined4 local_1108;
  byte local_1104 [8];
  undefined4 local_10fc;
  uint local_10f8;
  undefined4 local_10f4;
  char *local_10f0;
  byte local_10ec;
  undefined4 local_10eb;
  undefined3 uStack_10e7;
  uint local_10e4;
  byte local_10e0 [8];
  undefined4 local_10d8;
  uint local_10d4;
  undefined4 local_10d0;
  char *local_10cc;
  ushort local_10c8;
  undefined4 local_10c0;
  uint local_10bc;
  undefined4 local_10b8;
  char *local_10b4;
  uint local_10b0;
  undefined4 local_10ac;
  char *local_10a8;
  uint local_10a4;
  undefined4 local_10a0;
  char *local_109c;
  byte local_1098 [8];
  undefined4 local_1090;
  uint local_108c;
  undefined4 local_1088;
  char *local_1084;
  uint local_1080;
  undefined4 local_107c;
  char *local_1078;
  byte local_1074 [8];
  undefined4 local_106c;
  uint local_1068;
  undefined4 local_1064;
  char *local_1060;
  ushort local_105c;
  undefined4 local_1054;
  byte local_1050 [8];
  undefined4 local_1048;
  uint local_1044;
  undefined4 local_1040;
  char *local_103c;
  ushort local_1038;
  undefined4 local_1030;
  byte local_102c [8];
  undefined4 local_1024;
  uint local_1020;
  undefined4 local_101c;
  char *local_1018;
  ushort local_1014;
  undefined4 local_100c;
  byte local_1008 [8];
  undefined4 local_1000;
  uint local_ffc;
  undefined4 local_ff8;
  char *local_ff4;
  undefined4 local_ff0;
  undefined4 local_fec;
  void *local_fe8;
  byte local_fe4 [8];
  undefined4 local_fdc;
  uint local_fd8;
  undefined4 local_fd4;
  char *local_fd0;
  byte local_fcc;
  undefined4 local_fcb;
  undefined2 local_fc7;
  undefined1 local_fc5;
  undefined4 local_fc4;
  byte local_fc0 [8];
  undefined4 local_fb8;
  uint local_fb4;
  undefined4 local_fb0;
  char *local_fac;
  ushort local_fa8;
  undefined4 local_fa0;
  byte local_f9c [8];
  undefined4 local_f94;
  uint local_f90;
  undefined4 local_f8c;
  char *local_f88;
  ushort local_f84;
  undefined4 local_f7c;
  uint local_f78;
  undefined4 local_f74;
  char *local_f70;
  uint local_f6c;
  undefined4 local_f68;
  char *local_f64;
  ushort local_f60;
  undefined4 local_f58;
  byte local_f54 [8];
  undefined4 local_f4c;
  uint local_f48;
  undefined4 local_f44;
  char *local_f40;
  ushort local_f3c;
  undefined4 local_f34;
  byte local_f30 [8];
  undefined4 local_f28;
  uint local_f24;
  undefined4 local_f20;
  char *local_f1c;
  uint local_f18;
  undefined4 local_f14;
  char *local_f10;
  byte local_f0c [8];
  undefined4 local_f04;
  uint local_f00;
  undefined4 local_efc;
  char *local_ef8;
  uint local_ef4;
  undefined4 local_ef0;
  char *local_eec;
  byte local_ee8 [8];
  undefined4 local_ee0;
  uint local_edc;
  undefined4 local_ed8;
  char *local_ed4;
  ushort local_ed0;
  undefined4 local_ec8;
  byte local_ec4 [8];
  undefined4 local_ebc;
  uint local_eb8;
  undefined4 local_eb4;
  char *local_eb0;
  ushort local_eac;
  undefined4 local_ea4;
  byte local_ea0 [8];
  undefined4 local_e98;
  uint local_e94;
  undefined4 local_e90;
  char *local_e8c;
  uint local_e88;
  undefined4 local_e84;
  char *local_e80;
  byte local_e7c [8];
  undefined4 local_e74;
  uint local_e70;
  undefined4 local_e6c;
  char *local_e68;
  uint local_e64;
  undefined4 local_e60;
  char *local_e5c;
  byte local_e58 [8];
  undefined4 local_e50;
  uint local_e4c;
  undefined4 local_e48;
  char *local_e44;
  uint local_e40;
  undefined4 local_e3c;
  char *local_e38;
  byte local_e34 [8];
  undefined4 local_e2c;
  uint local_e28;
  undefined4 local_e24;
  char *local_e20;
  ushort local_e1c;
  undefined4 local_e14;
  byte local_e10 [8];
  undefined4 local_e08;
  uint local_e04;
  undefined4 local_e00;
  char *local_dfc;
  uint local_df8;
  undefined4 local_df4;
  char *local_df0;
  byte local_dec [8];
  undefined4 local_de4;
  uint local_de0;
  undefined4 local_ddc;
  char *local_dd8;
  uint local_dd4;
  undefined4 local_dd0;
  void *local_dcc;
  byte local_dc8 [8];
  undefined4 local_dc0;
  uint local_dbc;
  undefined4 local_db8;
  char *local_db4;
  ushort local_db0;
  undefined4 local_da8;
  byte local_da4 [8];
  undefined4 local_d9c;
  uint local_d98;
  undefined4 local_d94;
  char *local_d90;
  uint local_d8c;
  undefined4 local_d88;
  void *local_d84;
  byte local_d80 [8];
  undefined4 local_d78;
  uint local_d74;
  undefined4 local_d70;
  char *local_d6c;
  ushort local_d68;
  undefined4 local_d60;
  byte local_d5c [8];
  undefined4 local_d54;
  uint local_d50;
  undefined4 local_d4c;
  char *local_d48;
  uint local_d44;
  undefined4 local_d40;
  char *local_d3c;
  byte local_d38 [8];
  undefined4 local_d30;
  uint local_d2c;
  undefined4 local_d28;
  char *local_d24;
  uint local_d20;
  undefined4 local_d1c;
  char *local_d18;
  byte local_d14 [8];
  undefined4 local_d0c;
  uint local_d08;
  undefined4 local_d04;
  char *local_d00;
  ushort local_cfc;
  undefined4 local_cf4;
  byte local_cf0 [8];
  undefined4 local_ce8;
  uint local_ce4;
  undefined4 local_ce0;
  char *local_cdc;
  ushort local_cd8;
  undefined4 local_cd0;
  byte local_ccc [8];
  undefined4 local_cc4;
  uint local_cc0;
  undefined4 local_cbc;
  char *local_cb8;
  ushort local_cb4;
  undefined4 local_cac;
  byte local_ca8 [8];
  undefined4 local_ca0;
  uint local_c9c;
  undefined4 local_c98;
  char *local_c94;
  ushort local_c90;
  undefined4 local_c88;
  byte local_c84 [8];
  undefined4 local_c7c;
  uint local_c78;
  undefined4 local_c74;
  char *local_c70;
  uint local_c6c;
  undefined4 local_c68;
  void *local_c64;
  byte local_c60 [8];
  undefined4 local_c58;
  uint local_c54;
  undefined4 local_c50;
  char *local_c4c;
  uint local_c48;
  undefined4 local_c44;
  char *local_c40;
  byte local_c3c [8];
  undefined4 local_c34;
  uint local_c30;
  undefined4 local_c2c;
  char *local_c28;
  basic_string abStack_c24 [12];
  basic_string abStack_c18 [12];
  basic_string abStack_c0c [12];
  basic_string abStack_c00 [12];
  basic_string abStack_bf4 [12];
  basic_string abStack_be8 [12];
  basic_string abStack_bdc [12];
  basic_string abStack_bd0 [12];
  basic_string abStack_bc4 [12];
  basic_string abStack_bb8 [12];
  basic_string abStack_bac [12];
  basic_string abStack_ba0 [12];
  basic_string abStack_b94 [12];
  basic_string abStack_b88 [12];
  basic_string abStack_b7c [12];
  basic_string abStack_b70 [12];
  basic_string abStack_b64 [12];
  basic_string abStack_b58 [12];
  basic_string abStack_b4c [12];
  basic_string abStack_b40 [12];
  basic_string abStack_b34 [12];
  basic_string abStack_b28 [12];
  basic_string abStack_b1c [12];
  basic_string abStack_b10 [12];
  basic_string abStack_b04 [12];
  basic_string abStack_af8 [12];
  basic_string abStack_aec [12];
  basic_string abStack_ae0 [12];
  basic_string abStack_ad4 [12];
  basic_string abStack_ac8 [12];
  basic_string abStack_abc [12];
  basic_string abStack_ab0 [12];
  basic_string abStack_aa4 [12];
  basic_string abStack_a98 [12];
  basic_string abStack_a8c [12];
  basic_string abStack_a80 [12];
  basic_string abStack_a74 [12];
  basic_string abStack_a68 [12];
  basic_string abStack_a5c [12];
  basic_string abStack_a50 [12];
  basic_string abStack_a44 [12];
  basic_string abStack_a38 [12];
  basic_string abStack_a2c [12];
  basic_string abStack_a20 [12];
  basic_string abStack_a14 [12];
  basic_string abStack_a08 [12];
  basic_string abStack_9fc [12];
  basic_string abStack_9f0 [12];
  basic_string abStack_9e4 [12];
  basic_string abStack_9d8 [12];
  basic_string abStack_9cc [12];
  basic_string abStack_9c0 [12];
  basic_string abStack_9b4 [12];
  basic_string abStack_9a8 [12];
  basic_string abStack_99c [12];
  basic_string abStack_990 [12];
  basic_string abStack_984 [12];
  basic_string abStack_978 [12];
  basic_string abStack_96c [12];
  basic_string abStack_960 [12];
  basic_string abStack_954 [12];
  basic_string abStack_948 [12];
  basic_string abStack_93c [12];
  basic_string abStack_930 [12];
  basic_string abStack_924 [12];
  basic_string abStack_918 [12];
  basic_string abStack_90c [12];
  basic_string abStack_900 [12];
  basic_string abStack_8f4 [12];
  basic_string abStack_8e8 [12];
  basic_string abStack_8dc [12];
  basic_string abStack_8d0 [12];
  basic_string abStack_8c4 [12];
  basic_string abStack_8b8 [12];
  basic_string abStack_8ac [12];
  basic_string abStack_8a0 [12];
  basic_string abStack_894 [12];
  basic_string abStack_888 [12];
  basic_string abStack_87c [12];
  basic_string abStack_870 [12];
  basic_string abStack_864 [12];
  basic_string abStack_858 [12];
  basic_string abStack_84c [12];
  basic_string abStack_840 [12];
  basic_string abStack_834 [12];
  basic_string abStack_828 [12];
  basic_string abStack_81c [12];
  basic_string abStack_810 [12];
  basic_string abStack_804 [12];
  basic_string abStack_7f8 [12];
  basic_string abStack_7ec [12];
  basic_string abStack_7e0 [12];
  basic_string abStack_7d4 [12];
  basic_string abStack_7c8 [12];
  basic_string abStack_7bc [12];
  basic_string abStack_7b0 [12];
  basic_string abStack_7a4 [12];
  basic_string abStack_798 [12];
  basic_string abStack_78c [12];
  basic_string abStack_780 [12];
  basic_string abStack_774 [12];
  basic_string abStack_768 [12];
  basic_string abStack_75c [12];
  basic_string abStack_750 [12];
  basic_string abStack_744 [12];
  basic_string abStack_738 [12];
  basic_string abStack_72c [12];
  basic_string abStack_720 [12];
  basic_string abStack_714 [12];
  basic_string abStack_708 [12];
  basic_string abStack_6fc [12];
  basic_string abStack_6f0 [12];
  basic_string abStack_6e4 [12];
  basic_string abStack_6d8 [12];
  basic_string abStack_6cc [12];
  basic_string abStack_6c0 [12];
  basic_string abStack_6b4 [12];
  basic_string abStack_6a8 [12];
  basic_string abStack_69c [12];
  basic_string abStack_690 [12];
  basic_string abStack_684 [12];
  basic_string abStack_678 [12];
  basic_string abStack_66c [12];
  basic_string abStack_660 [12];
  basic_string abStack_654 [12];
  basic_string abStack_648 [12];
  basic_string abStack_63c [12];
  basic_string abStack_630 [12];
  basic_string abStack_624 [12];
  basic_string abStack_618 [12];
  basic_string abStack_60c [12];
  basic_string abStack_600 [12];
  basic_string abStack_5f4 [12];
  basic_string abStack_5e8 [12];
  basic_string abStack_5dc [12];
  basic_string abStack_5d0 [12];
  basic_string abStack_5c4 [12];
  basic_string abStack_5b8 [12];
  basic_string abStack_5ac [12];
  basic_string abStack_5a0 [12];
  basic_string abStack_594 [12];
  basic_string abStack_588 [12];
  basic_string abStack_57c [12];
  basic_string abStack_570 [12];
  basic_string abStack_564 [12];
  basic_string abStack_558 [12];
  basic_string abStack_54c [12];
  basic_string abStack_540 [12];
  basic_string abStack_534 [12];
  basic_string abStack_528 [12];
  basic_string abStack_51c [12];
  basic_string abStack_510 [12];
  basic_string abStack_504 [12];
  basic_string abStack_4f8 [12];
  basic_string abStack_4ec [12];
  basic_string abStack_4e0 [12];
  basic_string abStack_4d4 [12];
  basic_string abStack_4c8 [12];
  basic_string abStack_4bc [12];
  basic_string abStack_4b0 [12];
  basic_string abStack_4a4 [12];
  basic_string abStack_498 [12];
  basic_string abStack_48c [12];
  basic_string abStack_480 [12];
  basic_string abStack_474 [12];
  basic_string abStack_468 [12];
  basic_string abStack_45c [12];
  basic_string abStack_450 [12];
  basic_string abStack_444 [12];
  basic_string abStack_438 [12];
  basic_string abStack_42c [12];
  basic_string abStack_420 [12];
  basic_string abStack_414 [12];
  basic_string abStack_408 [12];
  basic_string abStack_3fc [12];
  basic_string abStack_3f0 [12];
  basic_string abStack_3e4 [12];
  basic_string abStack_3d8 [12];
  basic_string abStack_3cc [12];
  basic_string abStack_3c0 [12];
  basic_string abStack_3b4 [12];
  basic_string abStack_3a8 [12];
  basic_string abStack_39c [12];
  basic_string abStack_390 [12];
  basic_string abStack_384 [12];
  basic_string abStack_378 [12];
  basic_string abStack_36c [12];
  basic_string abStack_360 [12];
  basic_string abStack_354 [12];
  basic_string abStack_348 [12];
  basic_string abStack_33c [12];
  basic_string abStack_330 [12];
  basic_string abStack_324 [12];
  basic_string abStack_318 [12];
  basic_string abStack_30c [12];
  basic_string abStack_300 [12];
  basic_string abStack_2f4 [12];
  basic_string abStack_2e8 [12];
  basic_string abStack_2dc [12];
  basic_string abStack_2d0 [12];
  basic_string abStack_2c4 [12];
  basic_string abStack_2b8 [12];
  basic_string abStack_2ac [12];
  basic_string abStack_2a0 [12];
  basic_string abStack_294 [12];
  basic_string abStack_288 [12];
  basic_string abStack_27c [12];
  basic_string abStack_270 [12];
  basic_string abStack_264 [12];
  basic_string abStack_258 [12];
  basic_string abStack_24c [12];
  basic_string abStack_240 [12];
  basic_string abStack_234 [12];
  basic_string abStack_228 [12];
  basic_string abStack_21c [12];
  basic_string abStack_210 [12];
  basic_string abStack_204 [12];
  basic_string abStack_1f8 [12];
  basic_string abStack_1ec [12];
  basic_string abStack_1e0 [12];
  basic_string abStack_1d4 [12];
  basic_string abStack_1c8 [12];
  basic_string abStack_1bc [12];
  basic_string abStack_1b0 [12];
  basic_string abStack_1a4 [12];
  basic_string abStack_198 [12];
  basic_string abStack_18c [12];
  basic_string abStack_180 [12];
  basic_string abStack_174 [12];
  basic_string abStack_168 [12];
  basic_string abStack_15c [12];
  basic_string abStack_150 [12];
  basic_string abStack_144 [12];
  basic_string abStack_138 [12];
  basic_string abStack_12c [12];
  basic_string abStack_120 [12];
  basic_string abStack_114 [12];
  basic_string abStack_108 [12];
  basic_string abStack_fc [12];
  basic_string abStack_f0 [12];
  basic_string abStack_e4 [12];
  basic_string abStack_d8 [12];
  basic_string abStack_cc [12];
  basic_string abStack_c0 [12];
  basic_string abStack_b4 [12];
  basic_string abStack_a8 [12];
  basic_string abStack_9c [12];
  basic_string abStack_90 [12];
  basic_string abStack_84 [12];
  basic_string abStack_78 [12];
  basic_string abStack_6c [12];
  basic_string abStack_60 [12];
  basic_string abStack_54 [12];
  basic_string abStack_48 [12];
  basic_string abStack_3c [12];
  byte *local_30;
  byte *local_2c;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0x3f800000;
  local_c28 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c28,"systemux://all_events",0x16);
  local_c2c = 0x15;
  local_c30 = 0x21;
  FUN_00393214(local_c3c,0x12);
  local_c40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c40,"/social/all_events",0x13);
  local_c44 = 0x12;
  local_c48 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c24);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c0c);
  local_c4c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c4c,"systemux://bluetooth",0x15);
  local_c50 = 0x14;
  local_c54 = 0x21;
  FUN_00393214(local_c60,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_c68 = 0x4c;
  local_c6c = 0x51;
  local_c64 = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$BluetoothSettingsActivity",0x4c)
  ;
  *(undefined1 *)((int)pvVar2 + 0x4c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c00);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bf4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_be8);
  local_c70 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c70,"systemux://bug_report",0x16);
  local_c74 = 0x15;
  local_c78 = 0x21;
  FUN_00393214(local_c84,6);
  local_c90 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bdc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bd0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bc4);
  local_c94 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_c94,"systemux://co-presence-nux",0x1b);
  local_c98 = 0x1a;
  local_c9c = 0x21;
  FUN_00393214(local_ca8,0xd);
  local_cb4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bb8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_bac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ba0);
  local_cb8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_cb8,"systemux://help-center",0x17);
  local_cbc = 0x16;
  local_cc0 = 0x21;
  FUN_00393214(local_ccc,0x1a);
  local_cd8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b94);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b88);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b7c);
  local_cdc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_cdc,"systemux://captive-wifi-portal",0x1f);
  local_ce0 = 0x1e;
  local_ce4 = 0x21;
  FUN_00393214(local_cf0,5);
  local_cfc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b70);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b64);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b58);
  local_d00 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d00,"systemux://controller-pairing",0x1e);
  local_d04 = 0x1d;
  local_d08 = 0x21;
  FUN_00393214(local_d14,0x16);
  local_d18 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d18,"/first_time_nux/CONTROLLER_PAIRING",0x23);
  local_d1c = 0x22;
  local_d20 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b4c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b40);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b34);
  local_d24 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d24,"systemux://controller-pairing-v3",0x21);
  local_d28 = 0x20;
  local_d2c = 0x31;
  FUN_00393214(local_d38,0x16);
  local_d3c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_d3c,"/first_time_nux/CONTROLLER_PAIRING_V3",0x26);
  local_d40 = 0x25;
  local_d44 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b1c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b10);
  local_d48 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d48,"systemux://controller-settings",0x1f);
  local_d4c = 0x1e;
  local_d50 = 0x21;
  FUN_00393214(local_d5c,0xc);
  local_d68 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b04);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_af8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_aec);
  local_d6c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d6c,"systemux://datetime",0x14);
  local_d70 = 0x13;
  local_d74 = 0x21;
  FUN_00393214(local_d80,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_d88 = 0x4b;
  local_d8c = 0x51;
  local_d84 = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$DateTimeSettingsActivity",0x4b);
  *(undefined1 *)((int)pvVar2 + 0x4b) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ae0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ad4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ac8);
  local_d90 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_d90,"systemux://browser",0x13);
  local_d94 = 0x12;
  local_d98 = 0x21;
  FUN_00393214(local_da4,5);
  local_db0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_abc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_ab0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_aa4);
  local_db4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_db4,"systemux://devicebattery",0x19);
  local_db8 = 0x18;
  local_dbc = 0x21;
  FUN_00393214(local_dc8,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_dd0 = 0x4c;
  local_dd4 = 0x51;
  local_dcc = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$PowerUsageSummaryActivity",0x4c)
  ;
  *(undefined1 *)((int)pvVar2 + 0x4c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a98);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a8c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a80);
  local_dd8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_dd8,"systemux://events",0x12);
  local_ddc = 0x11;
  local_de0 = 0x21;
  FUN_00393214(local_dec,0x12);
  local_df0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_df0,"/social/upcoming_events",0x18);
  local_df4 = 0x17;
  local_df8 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a74);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a68);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a5c);
  local_dfc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_dfc,"systemux://first-time-nux",0x1a);
  local_e00 = 0x19;
  local_e04 = 0x21;
  FUN_00393214(local_e10,0x16);
  local_e1c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a50);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a38);
  local_e20 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e20,"systemux://hand-tracking-nux",0x1d);
  local_e24 = 0x1c;
  local_e28 = 0x21;
  FUN_00393214(local_e34,0x19);
  local_e38 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e38,"/hand-tracking-nux",0x13);
  local_e3c = 0x12;
  local_e40 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a2c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a14);
  local_e44 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e44,"systemux://health_and_safety_video",0x23);
  local_e48 = 0x22;
  local_e4c = 0x31;
  FUN_00393214(local_e58,0x16);
  local_e5c = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e5c,"/first_time_nux/HEALTH_AND_SAFETY",0x22);
  local_e60 = 0x21;
  local_e64 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a08);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9f0);
  local_e68 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e68,"systemux://health_and_safety_video_v3",0x26);
  local_e6c = 0x25;
  local_e70 = 0x31;
  FUN_00393214(local_e7c,0x16);
  local_e80 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_e80,"/first_time_nux/V3_HEALTH_AND_SAFETY",0x25);
  local_e84 = 0x24;
  local_e88 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9cc);
  local_e8c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_e8c,"systemux://infinite-office-nux",0x1f);
  local_e90 = 0x1e;
  local_e94 = 0x21;
  FUN_00393214(local_ea0,0x1d);
  local_eac = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9a8);
  local_eb0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_eb0,"systemux://social-nux",0x16);
  local_eb4 = 0x15;
  local_eb8 = 0x21;
  FUN_00393214(local_ec4,0x31);
  local_ed0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_99c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_990);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_984);
  local_ed4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ed4,"systemux://ipd-adjust",0x16);
  local_ed8 = 0x15;
  local_edc = 0x21;
  FUN_00393214(local_ee8,0x16);
  local_eec = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_eec,"/first_time_nux/FIT_AND_FOCUS",0x1e);
  local_ef0 = 0x1d;
  local_ef4 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_978);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_96c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_960);
  local_ef8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ef8,"systemux://ipd-adjust-v3",0x19);
  local_efc = 0x18;
  local_f00 = 0x21;
  FUN_00393214(local_f0c,0x16);
  local_f10 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_f10,"/first_time_nux/V3_FIT_AND_FOCUS",0x21);
  local_f14 = 0x20;
  local_f18 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_954);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_948);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_93c);
  local_f1c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f1c,"systemux://file-manager",0x18);
  local_f20 = 0x17;
  local_f24 = 0x21;
  FUN_00393214(local_f30,0x14);
  local_f3c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_930);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_924);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_918);
  local_f40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f40,"systemux://fitness-tracker",0x1b);
  local_f44 = 0x1a;
  local_f48 = 0x21;
  FUN_00393214(local_f54,0x17);
  local_f60 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_90c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_900);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8f4);
  local_f64 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f64,"systemux://gallery",0x13);
  local_f68 = 0x12;
  local_f6c = 0x21;
  local_f70 = (char *)__wrap__Znwj(0x30);
  local_f84 = 0;
  builtin_strncpy(local_f70,"com.oculus.tv/com.oculus.tv.PanelService",0x29);
  local_f74 = 0x28;
  local_f78 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8e8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8dc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8d0);
  local_f88 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f88,"systemux://gaming-activity",0x1b);
  local_f8c = 0x1a;
  local_f90 = 0x21;
  FUN_00393214(local_f9c,0x18);
  local_fa8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8c4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8b8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8ac);
  local_fac = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_fac,"systemux://home",0x10);
  local_fb0 = 0xf;
  local_fb4 = 0x11;
  FUN_00393214(local_fc0,0x13);
  local_fc5 = 0;
  local_fcb = 0x6972702f;
  local_fcc = 0xc;
  local_fc7 = 0x656d;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_8a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_894);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_888);
  local_fd0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_fd0,"systemux://installer",0x15);
  local_fd4 = 0x14;
  local_fd8 = 0x21;
  FUN_00393214(local_fe4,0x11);
  if (param_2 == 0) {
    local_ff0 = local_ff0 & 0xffffff00;
    pvVar2 = (void *)((int)&local_ff0 + 1);
    iVar5 = 0;
  }
  else {
    iVar5 = 0x70;
    pvVar2 = (void *)__wrap__Znwj(0x80);
    local_ff0 = 0x81;
    local_fec = 0x70;
    local_fe8 = pvVar2;
    memcpy(pvVar2,
           "com.android.packageinstaller/.PackageInstallerActivity?action=android.intent.action.INSTALL_PACKAGE&intent_data="
           ,0x70);
  }
  *(undefined1 *)((int)pvVar2 + iVar5) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_87c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_870);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_864);
  local_ff4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_ff4,"systemux://invite_friends",0x1a);
  local_ff8 = 0x19;
  local_ffc = 0x21;
  FUN_00393214(local_1008,0x20);
  local_1014 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_858);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_84c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_840);
  local_1018 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1018,"systemux://launch_iap",0x16);
  local_101c = 0x15;
  local_1020 = 0x21;
  FUN_00393214(local_102c,0x41);
  local_1038 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_834);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_828);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_81c);
  local_103c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_103c,"systemux://login",0x11);
  local_1040 = 0x10;
  local_1044 = 0x21;
  FUN_00393214(local_1050,0x22);
  local_105c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_810);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_804);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7f8);
  local_1060 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1060,"systemux://unlockpattern",0x19);
  local_1064 = 0x18;
  local_1068 = 0x21;
  FUN_00393214(local_1074,0x11);
  local_1078 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1078,"com.oculus.os.vrlockscreen/.LockscreenActivity",0x2f);
  local_107c = 0x2e;
  local_1080 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7ec);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7e0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7d4);
  local_1084 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1084,"systemux://social_requests",0x1b);
  local_1088 = 0x1a;
  local_108c = 0x21;
  FUN_00393214(local_1098,0x20);
  local_109c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_109c,"/social/requests",0x11);
  local_10a0 = 0x10;
  local_10a4 = 0x21;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7c8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7bc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7b0);
  local_10a8 = (char *)__wrap__Znwj(0x20);
  local_10b0 = 0x21;
  builtin_strncpy(local_10a8,"systemux://retail_demo",0x17);
  local_10ac = 0x16;
  local_10b4 = (char *)__wrap__Znwj(0x20);
  local_10bc = 0x21;
  builtin_strncpy(local_10b4,"com.oculus.questretaildemo",0x1b);
  local_10b8 = 0x1a;
  local_10c8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_7a4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_798);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_78c);
  local_10cc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10cc,"systemux://search",0x12);
  local_10d0 = 0x11;
  local_10d4 = 0x21;
  FUN_00393214(local_10e0,0x37);
  local_10ec = 0xe;
  local_10eb = 0x6165732f;
  uStack_10e7 = 0x686372;
  local_10e4 = local_10e4 & 0xffffff00;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_780);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_774);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_768);
  local_10f0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_10f0,"systemux://system-resource",0x1b);
  local_10f4 = 0x1a;
  local_10f8 = 0x21;
  FUN_00393214(local_1104,0x3f);
  local_1110 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_75c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_750);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_744);
  local_1114 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1114,"systemux://share_media",0x17);
  local_1118 = 0x16;
  local_111c = 0x21;
  FUN_00393214(local_1128,0x20);
  local_1134 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_738);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_72c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_720);
  local_1138 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1138,"systemux://social",0x12);
  local_113c = 0x11;
  local_1140 = 0x21;
  FUN_00393214(local_114c,0x20);
  local_1158 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_714);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_708);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6fc);
  local_115c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_115c,"systemux://social_overlay_panel",0x20);
  local_1160 = 0x1f;
  local_1164 = 0x21;
  FUN_00393214(local_1170,0x3d);
  local_117c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6f0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6d8);
  local_1180 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1180,"systemux://media_preview",0x19);
  local_1184 = 0x18;
  local_1188 = 0x21;
  FUN_00393214(local_1194,0x15);
  local_11a0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6cc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6b4);
  local_11a4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_11a4,"systemux://store",0x11);
  local_11a8 = 0x10;
  local_11ac = 0x21;
  FUN_00393214(local_11b8,0x40);
  local_11c4 = 0xc;
  local_11c3 = 0x6f74732f;
  local_11bf = 0x6572;
  local_11bd = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6a8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_69c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_690);
  local_11c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_11c8,"systemux://tv",0xe);
  local_11cc = 0xd;
  local_11d0 = 0x11;
  FUN_00393214(local_11dc,0x43);
  local_11e8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_684);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_678);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_66c);
  local_11ec = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_11ec,"systemux://uninstaller",0x17);
  local_11f0 = 0x16;
  local_11f4 = 0x21;
  FUN_00393214(local_1200,0x11);
  if (param_2 == 0) {
    local_120c = local_120c & 0xffffff00;
    pvVar2 = (void *)((int)&local_120c + 1);
    iVar5 = 0;
  }
  else {
    iVar5 = 0x77;
    pvVar2 = (void *)__wrap__Znwj(0x80);
    local_120c = 0x81;
    local_1208 = 0x77;
    local_1204 = pvVar2;
    memcpy(pvVar2,
           "com.android.packageinstaller/.UninstallerActivity?action=android.intent.action.UNINSTALL_PACKAGE&intent_data=package%3a"
           ,0x77);
  }
  *(undefined1 *)((int)pvVar2 + iVar5) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_660);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_654);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_648);
  local_1210 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1210,"systemux://user_block",0x16);
  local_1214 = 0x15;
  local_1218 = 0x21;
  FUN_00393214(local_1224,0x20);
  local_1230 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_63c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_630);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_624);
  local_1234 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1234,"systemux://profile_photo_editor",0x20);
  local_1238 = 0x1f;
  local_123c = 0x21;
  FUN_00393214(local_1248,0x2d);
  local_1254 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_618);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_60c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_600);
  local_1258 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1258,"systemux://user_friend_request",0x1f);
  local_125c = 0x1e;
  local_1260 = 0x21;
  FUN_00393214(local_126c,0x20);
  local_1278 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5f4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5e8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5dc);
  local_127c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_127c,"systemux://user_unblock",0x18);
  local_1280 = 0x17;
  local_1284 = 0x21;
  FUN_00393214(local_1290,0x20);
  local_129c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5d0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5c4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5b8);
  local_12a0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_12a0,"systemux://fb-connect",0x16);
  local_12a4 = 0x15;
  local_12a8 = 0x21;
  FUN_00393214(local_12b4,0x20);
  local_12c0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5ac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_5a0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_594);
  local_12c4 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_12c4,"systemux://wifi",0x10);
  local_12c8 = 0xf;
  local_12cc = 0x11;
  FUN_00393214(local_12d8,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_12e0 = 0x47;
  local_12e4 = 0x51;
  local_12dc = pvVar2;
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$WifiSettingsActivity",0x47);
  *(undefined1 *)((int)pvVar2 + 0x47) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_588);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_57c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_570);
  local_12e8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_12e8,"systemux://avatareditor",0x18);
  local_12ec = 0x17;
  local_12f0 = 0x21;
  if (param_3 == 0) {
    FUN_00393214(local_12fc,0x1b);
  }
  else {
    FUN_00393214(local_12fc,4);
  }
  local_1308 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_564);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_558);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_54c);
  local_130c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_130c,"systemux://overlayavatareditor",0x1f);
  local_1310 = 0x1e;
  local_1314 = 0x21;
  FUN_00393214(local_1320,4);
  local_132c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_540);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_534);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_528);
  local_1330 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1330,"systemux://blockandreport",0x1a);
  local_1334 = 0x19;
  local_1338 = 0x21;
  if (param_4 == 0) {
    FUN_00393214(local_1344,1);
  }
  else {
    FUN_00393214(local_1344,0x1e);
  }
  local_1348 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1348,"/system_utilities/user_block_or_report/",0x28);
  local_134c = 0x27;
  local_1350 = 0x31;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_51c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_510);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_504);
  local_1354 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1354,"systemux://user_report",0x17);
  local_1358 = 0x16;
  local_135c = 0x21;
  if (param_4 == 0) {
    FUN_00393214(local_1368,1);
  }
  else {
    FUN_00393214(local_1368,0x1e);
  }
  local_1374 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4ec);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4e0);
  local_1378 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1378,"systemux://dogfood-hub",0x17);
  local_137c = 0x16;
  local_1380 = 0x21;
  pvVar2 = (void *)__wrap__Znwj(0x50);
  local_1388 = 0x42;
  local_138c = 0x51;
  local_1384 = pvVar2;
  memcpy(pvVar2,"com.oculus.vrshell/com.oculus.panelapp.dogfood.DogfoodPanelService",0x42);
  *(undefined1 *)((int)pvVar2 + 0x42) = 0;
  local_1398 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4d4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4c8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4bc);
  local_139c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_139c,"systemux://system-search",0x19);
  local_13a0 = 0x18;
  local_13a4 = 0x21;
  FUN_00393214(local_13b0,0x38);
  local_13bc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_4a4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_498);
  local_13c0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_13c0,"systemux://remote_desktop",0x1a);
  local_13c4 = 0x19;
  local_13c8 = 0x21;
  FUN_00393214(local_13d4,0x2f);
  local_13e0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_48c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_480);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_474);
  local_13e4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_13e4,"systemux://library",0x13);
  local_13e8 = 0x12;
  local_13ec = 0x21;
  FUN_00393214(local_13f8,0x21);
  local_1404 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_468);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_45c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_450);
  local_1408 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1408,"systemux://quick_settings",0x1a);
  local_140c = 0x19;
  local_1410 = 0x21;
  FUN_00393214(local_141c,0x2e);
  local_1428 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_444);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_438);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_42c);
  local_142c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_142c,"systemux://settings",0x14);
  local_1430 = 0x13;
  local_1434 = 0x21;
  FUN_00393214(local_1440,0x30);
  local_144c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_420);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_414);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_408);
  local_1450 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1450,"systemux://storage_manager",0x1b);
  local_1454 = 0x1a;
  local_1458 = 0x21;
  FUN_00393214(local_1464,0x30);
  local_146f = 0x6f74732f;
  local_1467 = 0;
  local_146b = 0x65676172;
  local_1470 = 0x10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3f0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3e4);
  local_1474 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1474,"systemux://sharing",0x13);
  local_1478 = 0x12;
  local_147c = 0x21;
  FUN_00393214(local_1488,0x33);
  local_1494 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3cc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3c0);
  local_1498 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1498,"systemux://notifications",0x19);
  local_149c = 0x18;
  local_14a0 = 0x21;
  FUN_00393214(local_14ac,0x27);
  local_14b8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3a8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_39c);
  local_14bc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14bc,"systemux://aui-profile",0x17);
  local_14c0 = 0x16;
  local_14c4 = 0x21;
  FUN_00393214(local_14d0,0x2c);
  local_14dc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_390);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_384);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_378);
  local_14e0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14e0,"systemux://profile",0x13);
  local_14e4 = 0x12;
  local_14e8 = 0x21;
  FUN_00393214(local_14f4,0x2c);
  local_1500 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_36c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_360);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_354);
  local_1504 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1504,"systemux://dialog/exit",0x17);
  local_1508 = 0x16;
  local_150c = 0x21;
  FUN_00393214(local_1518,0xe);
  local_1524 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_348);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_33c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_330);
  local_1528 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1528,"systemux://pause",0x11);
  local_152c = 0x10;
  local_1530 = 0x21;
  FUN_00393214(local_153c,0xe);
  local_1548 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_324);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_318);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_30c);
  local_154c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_154c,"systemux://destination_ui",0x1a);
  local_1550 = 0x19;
  local_1554 = 0x21;
  FUN_00393214(local_1560,0xe);
  local_156c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_300);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2f4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2e8);
  local_1570 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1570,"systemux://aui-chats",0x15);
  local_1574 = 0x14;
  local_1578 = 0x21;
  FUN_00393214(local_1584,0x23);
  local_1590 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2dc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2d0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2c4);
  local_1594 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1594,"systemux://messages",0x14);
  local_1598 = 0x13;
  local_159c = 0x21;
  FUN_00393214(local_15a8,0x23);
  local_15b4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2b8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2ac);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_2a0);
  local_15b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_15b8,"systemux://aui-messenger",0x19);
  local_15bc = 0x18;
  local_15c0 = 0x21;
  FUN_00393214(local_15cc,0x24);
  local_15d8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_294);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_288);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_27c);
  local_15dc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_15dc,"systemux://aui-messenger-call",0x1e);
  local_15e0 = 0x1d;
  local_15e4 = 0x21;
  FUN_00393214(local_15f0,0x25);
  local_15fc = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_270);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_264);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_258);
  local_1600 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1600,"systemux://aui-communicator",0x1c);
  local_1604 = 0x1b;
  local_1608 = 0x21;
  FUN_00393214(local_1614,9);
  local_1620 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_24c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_240);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_234);
  local_1624 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_1624,"systemux://aui-oculus-communicator-call",0x28);
  local_1628 = 0x27;
  local_162c = 0x31;
  FUN_00393214(local_1638,0x26);
  local_1644 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_228);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_21c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_210);
  local_1648 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1648,"systemux://aui-parties",0x17);
  local_164c = 0x16;
  local_1650 = 0x21;
  FUN_00393214(local_165c,0x28);
  local_1668 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_204);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1ec);
  local_166c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_166c,"systemux://parties",0x13);
  local_1670 = 0x12;
  local_1674 = 0x21;
  FUN_00393214(local_1680,0x28);
  local_168c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1e0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1d4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1c8);
  local_1690 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1690,"systemux://aui-people",0x16);
  local_1694 = 0x15;
  local_1698 = 0x21;
  FUN_00393214(local_16a4,0x2b);
  local_16b0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1bc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_1a4);
  local_16b4 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16b4,"systemux://friends",0x13);
  local_16b8 = 0x12;
  local_16bc = 0x21;
  FUN_00393214(local_16c8,0x2b);
  local_16d4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_198);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_18c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_180);
  local_16d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16d8,"systemux://aui-people-fb",0x19);
  local_16dc = 0x18;
  local_16e0 = 0x21;
  FUN_00393214(local_16ec,0x2b);
  local_16f8 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_174);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_168);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_15c);
  local_16fc = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_16fc,"systemux://aui-people-blended",0x1e);
  local_1700 = 0x1d;
  local_1704 = 0x21;
  FUN_00393214(local_1710,0x2b);
  local_171c = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_150);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_144);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_138);
  local_1720 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1720,"systemux://aui-social-parties",0x1e);
  local_1724 = 0x1d;
  local_1728 = 0x21;
  FUN_00393214(local_1734,0x34);
  local_1740 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_12c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_120);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_114);
  local_1744 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1744,"systemux://aui-social-reauth",0x1d);
  local_1748 = 0x1c;
  local_174c = 0x21;
  FUN_00393214(local_1758,0x35);
  local_1764 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_108);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_fc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_f0);
  local_1768 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1768,"systemux://aui-social-settings",0x1f);
  local_176c = 0x1e;
  local_1770 = 0x21;
  FUN_00393214(local_177c,0x36);
  local_1788 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_e4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_d8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_cc);
  local_178c = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_178c,"systemux://aui-social-v2",0x19);
  local_1790 = 0x18;
  local_1794 = 0x21;
  FUN_00393214(local_17a0,0x2b);
  local_17ac = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_c0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_b4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_a8);
  local_17b0 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_17b0,"systemux://aui-social",0x16);
  local_17b4 = 0x15;
  local_17b8 = 0x21;
  FUN_00393214(local_17c4,0x2b);
  local_17d0 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_9c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_90);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_84);
  local_17d4 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_17d4,"systemux://aui-internal-settings",0x21);
  local_17d8 = 0x20;
  local_17dc = 0x31;
  FUN_00393214(local_17e8,0x32);
  local_17f4 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_78);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_6c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_60);
  local_17f8 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_17f8,"systemux://physical-keyboard-settings",0x26);
  local_17fc = 0x25;
  local_1800 = 0x31;
  FUN_00393214(local_180c,0x11);
  pvVar2 = (void *)__wrap__Znwj(0x50);
  memcpy(pvVar2,"com.android.settings/com.android.settings.Settings$PhysicalKeyboardActivity",0x4b);
  *(undefined1 *)((int)pvVar2 + 0x4b) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_54);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_48);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(abStack_3c);
  FUN_0038f52c(&local_30,abStack_c24,0x55);
  iVar5 = 0xbf4;
  do {
    if ((*(byte *)((int)&local_c30 + iVar5) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(abStack_c24 + iVar5 + -4));
    }
    if ((local_c3c[iVar5] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)&local_c34 + iVar5));
    }
    if ((*(byte *)((int)&local_c48 + iVar5) & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(local_c3c + iVar5 + -4));
    }
    iVar5 = iVar5 + -0x24;
  } while (iVar5 != 0);
  __wrap__ZdlPv(pvVar2);
  if ((local_180c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1804);
  }
  if ((local_1800 & 1) != 0) {
    __wrap__ZdlPv(local_17f8);
  }
  if ((local_17f4 & 1) != 0) {
    __wrap__ZdlPv(local_17ec);
  }
  if ((local_17e8[0] & 1) != 0) {
    __wrap__ZdlPv(local_17e0);
  }
  if ((local_17dc & 1) != 0) {
    __wrap__ZdlPv(local_17d4);
  }
  if ((local_17d0 & 1) != 0) {
    __wrap__ZdlPv(local_17c8);
  }
  if ((local_17c4[0] & 1) != 0) {
    __wrap__ZdlPv(local_17bc);
  }
  if ((local_17b8 & 1) != 0) {
    __wrap__ZdlPv(local_17b0);
  }
  if ((local_17ac & 1) != 0) {
    __wrap__ZdlPv(local_17a4);
  }
  if ((local_17a0[0] & 1) != 0) {
    __wrap__ZdlPv(local_1798);
  }
  if ((local_1794 & 1) != 0) {
    __wrap__ZdlPv(local_178c);
  }
  if ((local_1788 & 1) != 0) {
    __wrap__ZdlPv(local_1780);
  }
  if ((local_177c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1774);
  }
  if ((local_1770 & 1) != 0) {
    __wrap__ZdlPv(local_1768);
  }
  if ((local_1764 & 1) != 0) {
    __wrap__ZdlPv(local_175c);
  }
  if ((local_1758[0] & 1) != 0) {
    __wrap__ZdlPv(local_1750);
  }
  if ((local_174c & 1) != 0) {
    __wrap__ZdlPv(local_1744);
  }
  if ((local_1740 & 1) != 0) {
    __wrap__ZdlPv(local_1738);
  }
  if ((local_1734[0] & 1) != 0) {
    __wrap__ZdlPv(local_172c);
  }
  if ((local_1728 & 1) != 0) {
    __wrap__ZdlPv(local_1720);
  }
  if ((local_171c & 1) != 0) {
    __wrap__ZdlPv(local_1714);
  }
  if ((local_1710[0] & 1) != 0) {
    __wrap__ZdlPv(local_1708);
  }
  if ((local_1704 & 1) != 0) {
    __wrap__ZdlPv(local_16fc);
  }
  if ((local_16f8 & 1) != 0) {
    __wrap__ZdlPv(local_16f0);
  }
  if ((local_16ec[0] & 1) != 0) {
    __wrap__ZdlPv(local_16e4);
  }
  if ((local_16e0 & 1) != 0) {
    __wrap__ZdlPv(local_16d8);
  }
  if ((local_16d4 & 1) != 0) {
    __wrap__ZdlPv(local_16cc);
  }
  if ((local_16c8[0] & 1) != 0) {
    __wrap__ZdlPv(local_16c0);
  }
  if ((local_16bc & 1) != 0) {
    __wrap__ZdlPv(local_16b4);
  }
  if ((local_16b0 & 1) != 0) {
    __wrap__ZdlPv(local_16a8);
  }
  if ((local_16a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_169c);
  }
  if ((local_1698 & 1) != 0) {
    __wrap__ZdlPv(local_1690);
  }
  if ((local_168c & 1) != 0) {
    __wrap__ZdlPv(local_1684);
  }
  if ((local_1680[0] & 1) != 0) {
    __wrap__ZdlPv(local_1678);
  }
  if ((local_1674 & 1) != 0) {
    __wrap__ZdlPv(local_166c);
  }
  if ((local_1668 & 1) != 0) {
    __wrap__ZdlPv(local_1660);
  }
  if ((local_165c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1654);
  }
  if ((local_1650 & 1) != 0) {
    __wrap__ZdlPv(local_1648);
  }
  if ((local_1644 & 1) != 0) {
    __wrap__ZdlPv(local_163c);
  }
  if ((local_1638[0] & 1) != 0) {
    __wrap__ZdlPv(local_1630);
  }
  if ((local_162c & 1) != 0) {
    __wrap__ZdlPv(local_1624);
  }
  if ((local_1620 & 1) != 0) {
    __wrap__ZdlPv(local_1618);
  }
  if ((local_1614[0] & 1) != 0) {
    __wrap__ZdlPv(local_160c);
  }
  if ((local_1608 & 1) != 0) {
    __wrap__ZdlPv(local_1600);
  }
  if ((local_15fc & 1) != 0) {
    __wrap__ZdlPv(local_15f4);
  }
  if ((local_15f0[0] & 1) != 0) {
    __wrap__ZdlPv(local_15e8);
  }
  if ((local_15e4 & 1) != 0) {
    __wrap__ZdlPv(local_15dc);
  }
  if ((local_15d8 & 1) != 0) {
    __wrap__ZdlPv(local_15d0);
  }
  if ((local_15cc[0] & 1) != 0) {
    __wrap__ZdlPv(local_15c4);
  }
  if ((local_15c0 & 1) != 0) {
    __wrap__ZdlPv(local_15b8);
  }
  if ((local_15b4 & 1) != 0) {
    __wrap__ZdlPv(local_15ac);
  }
  if ((local_15a8[0] & 1) != 0) {
    __wrap__ZdlPv(local_15a0);
  }
  if ((local_159c & 1) != 0) {
    __wrap__ZdlPv(local_1594);
  }
  if ((local_1590 & 1) != 0) {
    __wrap__ZdlPv(local_1588);
  }
  if ((local_1584[0] & 1) != 0) {
    __wrap__ZdlPv(local_157c);
  }
  if ((local_1578 & 1) != 0) {
    __wrap__ZdlPv(local_1570);
  }
  if ((local_156c & 1) != 0) {
    __wrap__ZdlPv(local_1564);
  }
  if ((local_1560[0] & 1) != 0) {
    __wrap__ZdlPv(local_1558);
  }
  if ((local_1554 & 1) != 0) {
    __wrap__ZdlPv(local_154c);
  }
  if ((local_1548 & 1) != 0) {
    __wrap__ZdlPv(local_1540);
  }
  if ((local_153c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1534);
  }
  if ((local_1530 & 1) != 0) {
    __wrap__ZdlPv(local_1528);
  }
  if ((local_1524 & 1) != 0) {
    __wrap__ZdlPv(local_151c);
  }
  if ((local_1518[0] & 1) != 0) {
    __wrap__ZdlPv(local_1510);
  }
  if ((local_150c & 1) != 0) {
    __wrap__ZdlPv(local_1504);
  }
  if ((local_1500 & 1) != 0) {
    __wrap__ZdlPv(local_14f8);
  }
  if ((local_14f4[0] & 1) != 0) {
    __wrap__ZdlPv(local_14ec);
  }
  if ((local_14e8 & 1) != 0) {
    __wrap__ZdlPv(local_14e0);
  }
  if ((local_14dc & 1) != 0) {
    __wrap__ZdlPv(local_14d4);
  }
  if ((local_14d0[0] & 1) != 0) {
    __wrap__ZdlPv(local_14c8);
  }
  if ((local_14c4 & 1) != 0) {
    __wrap__ZdlPv(local_14bc);
  }
  if ((local_14b8 & 1) != 0) {
    __wrap__ZdlPv(local_14b0);
  }
  if ((local_14ac[0] & 1) != 0) {
    __wrap__ZdlPv(local_14a4);
  }
  if ((local_14a0 & 1) != 0) {
    __wrap__ZdlPv(local_1498);
  }
  if ((local_1494 & 1) != 0) {
    __wrap__ZdlPv(local_148c);
  }
  if ((local_1488[0] & 1) != 0) {
    __wrap__ZdlPv(local_1480);
  }
  if ((local_147c & 1) != 0) {
    __wrap__ZdlPv(local_1474);
  }
  if ((local_1470 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_1466,CONCAT11(local_1467,local_146b._3_1_)));
  }
  if ((local_1464[0] & 1) != 0) {
    __wrap__ZdlPv(local_145c);
  }
  if ((local_1458 & 1) != 0) {
    __wrap__ZdlPv(local_1450);
  }
  if ((local_144c & 1) != 0) {
    __wrap__ZdlPv(local_1444);
  }
  if ((local_1440[0] & 1) != 0) {
    __wrap__ZdlPv(local_1438);
  }
  if ((local_1434 & 1) != 0) {
    __wrap__ZdlPv(local_142c);
  }
  if ((local_1428 & 1) != 0) {
    __wrap__ZdlPv(local_1420);
  }
  if ((local_141c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1414);
  }
  if ((local_1410 & 1) != 0) {
    __wrap__ZdlPv(local_1408);
  }
  if ((local_1404 & 1) != 0) {
    __wrap__ZdlPv(local_13fc);
  }
  if ((local_13f8[0] & 1) != 0) {
    __wrap__ZdlPv(local_13f0);
  }
  if ((local_13ec & 1) != 0) {
    __wrap__ZdlPv(local_13e4);
  }
  if ((local_13e0 & 1) != 0) {
    __wrap__ZdlPv(local_13d8);
  }
  if ((local_13d4[0] & 1) != 0) {
    __wrap__ZdlPv(local_13cc);
  }
  if ((local_13c8 & 1) != 0) {
    __wrap__ZdlPv(local_13c0);
  }
  if ((local_13bc & 1) != 0) {
    __wrap__ZdlPv(local_13b4);
  }
  if ((local_13b0[0] & 1) != 0) {
    __wrap__ZdlPv(local_13a8);
  }
  if ((local_13a4 & 1) != 0) {
    __wrap__ZdlPv(local_139c);
  }
  if ((local_1398 & 1) != 0) {
    __wrap__ZdlPv(local_1390);
  }
  if ((local_138c & 1) != 0) {
    __wrap__ZdlPv(local_1384);
  }
  if ((local_1380 & 1) != 0) {
    __wrap__ZdlPv(local_1378);
  }
  if ((local_1374 & 1) != 0) {
    __wrap__ZdlPv(local_136c);
  }
  if ((local_1368[0] & 1) != 0) {
    __wrap__ZdlPv(local_1360);
  }
  if ((local_135c & 1) != 0) {
    __wrap__ZdlPv(local_1354);
  }
  if ((local_1350 & 1) != 0) {
    __wrap__ZdlPv(local_1348);
  }
  if ((local_1344[0] & 1) != 0) {
    __wrap__ZdlPv(local_133c);
  }
  if ((local_1338 & 1) != 0) {
    __wrap__ZdlPv(local_1330);
  }
  if ((local_132c & 1) != 0) {
    __wrap__ZdlPv(local_1324);
  }
  if ((local_1320[0] & 1) != 0) {
    __wrap__ZdlPv(local_1318);
  }
  if ((local_1314 & 1) != 0) {
    __wrap__ZdlPv(local_130c);
  }
  if ((local_1308 & 1) != 0) {
    __wrap__ZdlPv(local_1300);
  }
  if ((local_12fc[0] & 1) != 0) {
    __wrap__ZdlPv(local_12f4);
  }
  if ((local_12f0 & 1) != 0) {
    __wrap__ZdlPv(local_12e8);
  }
  if ((local_12e4 & 1) != 0) {
    __wrap__ZdlPv(local_12dc);
  }
  if ((local_12d8[0] & 1) != 0) {
    __wrap__ZdlPv(local_12d0);
  }
  if ((local_12cc & 1) != 0) {
    __wrap__ZdlPv(local_12c4);
  }
  if ((local_12c0 & 1) != 0) {
    __wrap__ZdlPv(local_12b8);
  }
  if ((local_12b4[0] & 1) != 0) {
    __wrap__ZdlPv(local_12ac);
  }
  if ((local_12a8 & 1) != 0) {
    __wrap__ZdlPv(local_12a0);
  }
  if ((local_129c & 1) != 0) {
    __wrap__ZdlPv(local_1294);
  }
  if ((local_1290[0] & 1) != 0) {
    __wrap__ZdlPv(local_1288);
  }
  if ((local_1284 & 1) != 0) {
    __wrap__ZdlPv(local_127c);
  }
  if ((local_1278 & 1) != 0) {
    __wrap__ZdlPv(local_1270);
  }
  if ((local_126c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1264);
  }
  if ((local_1260 & 1) != 0) {
    __wrap__ZdlPv(local_1258);
  }
  if ((local_1254 & 1) != 0) {
    __wrap__ZdlPv(local_124c);
  }
  if ((local_1248[0] & 1) != 0) {
    __wrap__ZdlPv(local_1240);
  }
  if ((local_123c & 1) != 0) {
    __wrap__ZdlPv(local_1234);
  }
  if ((local_1230 & 1) != 0) {
    __wrap__ZdlPv(local_1228);
  }
  if ((local_1224[0] & 1) != 0) {
    __wrap__ZdlPv(local_121c);
  }
  if ((local_1218 & 1) != 0) {
    __wrap__ZdlPv(local_1210);
  }
  if ((local_120c & 1) != 0) {
    __wrap__ZdlPv(local_1204);
  }
  if ((local_1200[0] & 1) != 0) {
    __wrap__ZdlPv(local_11f8);
  }
  if ((local_11f4 & 1) != 0) {
    __wrap__ZdlPv(local_11ec);
  }
  if ((local_11e8 & 1) != 0) {
    __wrap__ZdlPv(local_11e0);
  }
  if ((local_11dc[0] & 1) != 0) {
    __wrap__ZdlPv(local_11d4);
  }
  if ((local_11d0 & 1) != 0) {
    __wrap__ZdlPv(local_11c8);
  }
  if ((local_11c4 & 1) != 0) {
    __wrap__ZdlPv(local_11bc);
  }
  if ((local_11b8[0] & 1) != 0) {
    __wrap__ZdlPv(local_11b0);
  }
  if ((local_11ac & 1) != 0) {
    __wrap__ZdlPv(local_11a4);
  }
  if ((local_11a0 & 1) != 0) {
    __wrap__ZdlPv(local_1198);
  }
  if ((local_1194[0] & 1) != 0) {
    __wrap__ZdlPv(local_118c);
  }
  if ((local_1188 & 1) != 0) {
    __wrap__ZdlPv(local_1180);
  }
  if ((local_117c & 1) != 0) {
    __wrap__ZdlPv(local_1174);
  }
  if ((local_1170[0] & 1) != 0) {
    __wrap__ZdlPv(local_1168);
  }
  if ((local_1164 & 1) != 0) {
    __wrap__ZdlPv(local_115c);
  }
  if ((local_1158 & 1) != 0) {
    __wrap__ZdlPv(local_1150);
  }
  if ((local_114c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1144);
  }
  if ((local_1140 & 1) != 0) {
    __wrap__ZdlPv(local_1138);
  }
  if ((local_1134 & 1) != 0) {
    __wrap__ZdlPv(local_112c);
  }
  if ((local_1128[0] & 1) != 0) {
    __wrap__ZdlPv(local_1120);
  }
  if ((local_111c & 1) != 0) {
    __wrap__ZdlPv(local_1114);
  }
  if ((local_1110 & 1) != 0) {
    __wrap__ZdlPv(local_1108);
  }
  if ((local_1104[0] & 1) != 0) {
    __wrap__ZdlPv(local_10fc);
  }
  if ((local_10f8 & 1) != 0) {
    __wrap__ZdlPv(local_10f0);
  }
  if ((local_10ec & 1) != 0) {
    __wrap__ZdlPv(local_10e4);
  }
  if ((local_10e0[0] & 1) != 0) {
    __wrap__ZdlPv(local_10d8);
  }
  if ((local_10d4 & 1) != 0) {
    __wrap__ZdlPv(local_10cc);
  }
  if ((local_10c8 & 1) != 0) {
    __wrap__ZdlPv(local_10c0);
  }
  if ((local_10bc & 1) != 0) {
    __wrap__ZdlPv(local_10b4);
  }
  if ((local_10b0 & 1) != 0) {
    __wrap__ZdlPv(local_10a8);
  }
  if ((local_10a4 & 1) != 0) {
    __wrap__ZdlPv(local_109c);
  }
  if ((local_1098[0] & 1) != 0) {
    __wrap__ZdlPv(local_1090);
  }
  if ((local_108c & 1) != 0) {
    __wrap__ZdlPv(local_1084);
  }
  if ((local_1080 & 1) != 0) {
    __wrap__ZdlPv(local_1078);
  }
  if ((local_1074[0] & 1) != 0) {
    __wrap__ZdlPv(local_106c);
  }
  if ((local_1068 & 1) != 0) {
    __wrap__ZdlPv(local_1060);
  }
  if ((local_105c & 1) != 0) {
    __wrap__ZdlPv(local_1054);
  }
  if ((local_1050[0] & 1) != 0) {
    __wrap__ZdlPv(local_1048);
  }
  if ((local_1044 & 1) != 0) {
    __wrap__ZdlPv(local_103c);
  }
  if ((local_1038 & 1) != 0) {
    __wrap__ZdlPv(local_1030);
  }
  if ((local_102c[0] & 1) != 0) {
    __wrap__ZdlPv(local_1024);
  }
  if ((local_1020 & 1) != 0) {
    __wrap__ZdlPv(local_1018);
  }
  if ((local_1014 & 1) != 0) {
    __wrap__ZdlPv(local_100c);
  }
  if ((local_1008[0] & 1) != 0) {
    __wrap__ZdlPv(local_1000);
  }
  if ((local_ffc & 1) != 0) {
    __wrap__ZdlPv(local_ff4);
  }
  if ((local_ff0 & 1) != 0) {
    __wrap__ZdlPv(local_fe8);
  }
  if ((local_fe4[0] & 1) != 0) {
    __wrap__ZdlPv(local_fdc);
  }
  if ((local_fd8 & 1) != 0) {
    __wrap__ZdlPv(local_fd0);
  }
  if ((local_fcc & 1) != 0) {
    __wrap__ZdlPv(local_fc4);
  }
  if ((local_fc0[0] & 1) != 0) {
    __wrap__ZdlPv(local_fb8);
  }
  if ((local_fb4 & 1) != 0) {
    __wrap__ZdlPv(local_fac);
  }
  if ((local_fa8 & 1) != 0) {
    __wrap__ZdlPv(local_fa0);
  }
  if ((local_f9c[0] & 1) != 0) {
    __wrap__ZdlPv(local_f94);
  }
  if ((local_f90 & 1) != 0) {
    __wrap__ZdlPv(local_f88);
  }
  if ((local_f84 & 1) != 0) {
    __wrap__ZdlPv(local_f7c);
  }
  if ((local_f78 & 1) != 0) {
    __wrap__ZdlPv(local_f70);
  }
  if ((local_f6c & 1) != 0) {
    __wrap__ZdlPv(local_f64);
  }
  if ((local_f60 & 1) != 0) {
    __wrap__ZdlPv(local_f58);
  }
  if ((local_f54[0] & 1) != 0) {
    __wrap__ZdlPv(local_f4c);
  }
  if ((local_f48 & 1) != 0) {
    __wrap__ZdlPv(local_f40);
  }
  if ((local_f3c & 1) != 0) {
    __wrap__ZdlPv(local_f34);
  }
  if ((local_f30[0] & 1) != 0) {
    __wrap__ZdlPv(local_f28);
  }
  if ((local_f24 & 1) != 0) {
    __wrap__ZdlPv(local_f1c);
  }
  if ((local_f18 & 1) != 0) {
    __wrap__ZdlPv(local_f10);
  }
  if ((local_f0c[0] & 1) != 0) {
    __wrap__ZdlPv(local_f04);
  }
  if ((local_f00 & 1) != 0) {
    __wrap__ZdlPv(local_ef8);
  }
  if ((local_ef4 & 1) != 0) {
    __wrap__ZdlPv(local_eec);
  }
  if ((local_ee8[0] & 1) != 0) {
    __wrap__ZdlPv(local_ee0);
  }
  if ((local_edc & 1) != 0) {
    __wrap__ZdlPv(local_ed4);
  }
  if ((local_ed0 & 1) != 0) {
    __wrap__ZdlPv(local_ec8);
  }
  if ((local_ec4[0] & 1) != 0) {
    __wrap__ZdlPv(local_ebc);
  }
  if ((local_eb8 & 1) != 0) {
    __wrap__ZdlPv(local_eb0);
  }
  if ((local_eac & 1) != 0) {
    __wrap__ZdlPv(local_ea4);
  }
  if ((local_ea0[0] & 1) != 0) {
    __wrap__ZdlPv(local_e98);
  }
  if ((local_e94 & 1) != 0) {
    __wrap__ZdlPv(local_e8c);
  }
  if ((local_e88 & 1) != 0) {
    __wrap__ZdlPv(local_e80);
  }
  if ((local_e7c[0] & 1) != 0) {
    __wrap__ZdlPv(local_e74);
  }
  if ((local_e70 & 1) != 0) {
    __wrap__ZdlPv(local_e68);
  }
  if ((local_e64 & 1) != 0) {
    __wrap__ZdlPv(local_e5c);
  }
  if ((local_e58[0] & 1) != 0) {
    __wrap__ZdlPv(local_e50);
  }
  if ((local_e4c & 1) != 0) {
    __wrap__ZdlPv(local_e44);
  }
  if ((local_e40 & 1) != 0) {
    __wrap__ZdlPv(local_e38);
  }
  if ((local_e34[0] & 1) != 0) {
    __wrap__ZdlPv(local_e2c);
  }
  if ((local_e28 & 1) != 0) {
    __wrap__ZdlPv(local_e20);
  }
  if ((local_e1c & 1) != 0) {
    __wrap__ZdlPv(local_e14);
  }
  if ((local_e10[0] & 1) != 0) {
    __wrap__ZdlPv(local_e08);
  }
  if ((local_e04 & 1) != 0) {
    __wrap__ZdlPv(local_dfc);
  }
  if ((local_df8 & 1) != 0) {
    __wrap__ZdlPv(local_df0);
  }
  if ((local_dec[0] & 1) != 0) {
    __wrap__ZdlPv(local_de4);
  }
  if ((local_de0 & 1) != 0) {
    __wrap__ZdlPv(local_dd8);
  }
  if ((local_dd4 & 1) != 0) {
    __wrap__ZdlPv(local_dcc);
  }
  if ((local_dc8[0] & 1) != 0) {
    __wrap__ZdlPv(local_dc0);
  }
  if ((local_dbc & 1) != 0) {
    __wrap__ZdlPv(local_db4);
  }
  if ((local_db0 & 1) != 0) {
    __wrap__ZdlPv(local_da8);
  }
  if ((local_da4[0] & 1) != 0) {
    __wrap__ZdlPv(local_d9c);
  }
  if ((local_d98 & 1) != 0) {
    __wrap__ZdlPv(local_d90);
  }
  if ((local_d8c & 1) != 0) {
    __wrap__ZdlPv(local_d84);
  }
  if ((local_d80[0] & 1) != 0) {
    __wrap__ZdlPv(local_d78);
  }
  if ((local_d74 & 1) != 0) {
    __wrap__ZdlPv(local_d6c);
  }
  if ((local_d68 & 1) != 0) {
    __wrap__ZdlPv(local_d60);
  }
  if ((local_d5c[0] & 1) != 0) {
    __wrap__ZdlPv(local_d54);
  }
  if ((local_d50 & 1) != 0) {
    __wrap__ZdlPv(local_d48);
  }
  if ((local_d44 & 1) != 0) {
    __wrap__ZdlPv(local_d3c);
  }
  if ((local_d38[0] & 1) != 0) {
    __wrap__ZdlPv(local_d30);
  }
  if ((local_d2c & 1) != 0) {
    __wrap__ZdlPv(local_d24);
  }
  if ((local_d20 & 1) != 0) {
    __wrap__ZdlPv(local_d18);
  }
  if ((local_d14[0] & 1) != 0) {
    __wrap__ZdlPv(local_d0c);
  }
  if ((local_d08 & 1) != 0) {
    __wrap__ZdlPv(local_d00);
  }
  if ((local_cfc & 1) != 0) {
    __wrap__ZdlPv(local_cf4);
  }
  if ((local_cf0[0] & 1) != 0) {
    __wrap__ZdlPv(local_ce8);
  }
  if ((local_ce4 & 1) != 0) {
    __wrap__ZdlPv(local_cdc);
  }
  if ((local_cd8 & 1) != 0) {
    __wrap__ZdlPv(local_cd0);
  }
  if ((local_ccc[0] & 1) != 0) {
    __wrap__ZdlPv(local_cc4);
  }
  if ((local_cc0 & 1) != 0) {
    __wrap__ZdlPv(local_cb8);
  }
  if ((local_cb4 & 1) != 0) {
    __wrap__ZdlPv(local_cac);
  }
  if ((local_ca8[0] & 1) != 0) {
    __wrap__ZdlPv(local_ca0);
  }
  if ((local_c9c & 1) != 0) {
    __wrap__ZdlPv(local_c94);
  }
  if ((local_c90 & 1) != 0) {
    __wrap__ZdlPv(local_c88);
  }
  if ((local_c84[0] & 1) != 0) {
    __wrap__ZdlPv(local_c7c);
  }
  if ((local_c78 & 1) != 0) {
    __wrap__ZdlPv(local_c70);
  }
  if ((local_c6c & 1) != 0) {
    __wrap__ZdlPv(local_c64);
  }
  if ((local_c60[0] & 1) != 0) {
    __wrap__ZdlPv(local_c58);
  }
  if ((local_c54 & 1) != 0) {
    __wrap__ZdlPv(local_c4c);
  }
  if ((local_c48 & 1) != 0) {
    __wrap__ZdlPv(local_c40);
  }
  if ((local_c3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_c34);
  }
  if ((local_c30 & 1) != 0) {
    __wrap__ZdlPv(local_c28);
  }
  pbVar1 = local_2c;
  if (local_30 != local_2c) {
    pbVar4 = local_30;
    do {
      FUN_0038f63c(abStack_c24,param_1,pbVar4,pbVar4,pbVar4);
      if ((pbVar4[0xc] & 1) == 0) {
        uVar3 = (uint)(pbVar4[0xc] >> 1);
      }
      else {
        uVar3 = *(uint *)(pbVar4 + 0x10);
      }
      if (uVar3 == 0) {
        if ((*pbVar4 & 1) == 0) {
          pbVar4 = pbVar4 + 1;
        }
        else {
          pbVar4 = *(byte **)(pbVar4 + 8);
        }
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Configuration/SystemUXRoute.cpp",
                     "%s:%d: Invariant failure (%s).Incorrect route registry: %s. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Configuration/SystemUXRoute.cpp",400,
                     "!routeData.GetComponent().empty()",pbVar4);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pbVar4 = pbVar4 + 0x24;
    } while (pbVar4 != pbVar1);
  }
  pbVar4 = local_30;
  pbVar1 = local_2c;
  if (local_30 != (byte *)0x0) {
    for (; pbVar1 != pbVar4; pbVar1 = pbVar1 + -0x24) {
      if ((pbVar1[-0xc] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
      if ((pbVar1[-0x18] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x10));
      }
      if ((pbVar1[-0x24] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x1c));
      }
    }
    local_2c = pbVar4;
    __wrap__ZdlPv(local_30);
  }
  return param_1;
}


// ==== 002ab89c  FUN_002ab89c  size=698

undefined4
FUN_002ab89c(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
            byte *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  bool bVar8;
  ushort local_3c [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  
  iVar1 = FUN_004c4c2a(param_3,"systemux://");
  if (iVar1 == 0) {
    return 0;
  }
  pbVar6 = *(byte **)(param_4 + 8);
  pbVar4 = *(byte **)(param_6 + 8);
  pbVar5 = *(byte **)(param_3 + 8);
  if ((*param_6 & 1) == 0) {
    pbVar4 = param_6 + 1;
  }
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar6 = param_4 + 1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "System UX, targetComponent = %s, uri = %s, returnComponent = %s",pbVar5,pbVar6,
               pbVar4);
  iVar1 = FUN_0038f62e(param_10,param_3);
  FUN_0053d2a4(&local_30,"skipLaunchChecks",param_9);
  if ((local_30 & 1) == 0) {
    local_2c = local_30 >> 1 & 0x7f;
  }
  if (local_2c == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_30,0,(char *)0xffffffff,0x9a41d);
    bVar8 = iVar2 == 0;
  }
  else {
    bVar8 = false;
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
  }
  if (iVar1 == 0) {
    iVar1 = FUN_002aec00(param_13,param_17,param_3,param_7,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0029f734(param_11,param_3,param_4,param_7);
      if (iVar1 == 0) {
        iVar1 = FUN_002d8ca8(param_12,param_3,param_7);
        if (iVar1 == 0) {
          iVar1 = FUN_002b42d4(param_14,param_15,param_3,param_7,param_9);
          if (iVar1 == 0) {
            iVar1 = FUN_002abbb4(param_1,param_2,param_10,param_3,param_4,param_5,param_6,param_7,
                                 param_16,param_11);
            if (iVar1 == 0) {
              FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                           "Unknown intent sent to System UX");
              return 0;
            }
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            pcVar3 = (char *)__wrap__Znwj(0x20);
            local_28 = SUB41(pcVar3,0);
            uStack_27 = (undefined1)((uint)pcVar3 >> 8);
            uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
            builtin_strncpy(pcVar3,"Custom URI Router",0x12);
            local_2c = 0x11;
            local_30 = 0x21;
            FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
          }
          else {
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            pcVar3 = (char *)__wrap__Znwj(0x10);
            local_28 = SUB41(pcVar3,0);
            uStack_27 = (undefined1)((uint)pcVar3 >> 8);
            uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
            builtin_strncpy(pcVar3,"SystemKeyboard",0xf);
            local_2c = 0xe;
            local_30 = 0x11;
            FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
          }
        }
        else {
          local_28 = 0x6e;
          local_2c = 0x61696472;
          uStack_27 = 0;
          local_30 = 0x61754710;
          FUN_00344470(*(undefined4 *)(param_1 + 0xc),&local_30,param_3,param_6,param_7);
        }
      }
      else {
        uVar7 = *(undefined4 *)(param_1 + 0xc);
        pcVar3 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(pcVar3,"Dialog Controller Manager",0x1a);
        local_2c = 0x19;
        local_28 = SUB41(pcVar3,0);
        uStack_27 = (undefined1)((uint)pcVar3 >> 8);
        uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
        local_30 = 0x21;
        FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
      }
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      pcVar3 = (char *)__wrap__Znwj(0x20);
      local_28 = SUB41(pcVar3,0);
      uStack_27 = (undefined1)((uint)pcVar3 >> 8);
      uStack_26 = (undefined2)((uint)pcVar3 >> 0x10);
      local_3c[0] = 0;
      builtin_strncpy(pcVar3,"System Assistant",0x11);
      local_2c = 0x10;
      local_30 = 0x21;
      FUN_00344470(uVar7,&local_30,param_3,local_3c,param_7);
      if ((local_3c[0] & 1) != 0) {
        __wrap__ZdlPv(local_34);
      }
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
    }
    return 1;
  }
  FUN_002aa864(param_1,param_2,iVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_16,
               param_11,bVar8,param_18);
  return 1;
}


// ==== 002a7e00  FUN_002a7e00  size=406

undefined4
FUN_002a7e00(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  basic_string *pbVar2;
  size_t __n;
  void *__dest;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 local_84;
  size_t local_80;
  void *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  uint local_38 [3];
  byte local_2c;
  undefined1 auStack_2b [3];
  uint local_28;
  undefined1 *local_24;
  
  FUN_002a2ef8(param_4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(&local_2c);
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  if ((local_2c & 1) == 0) {
    local_28 = (uint)(local_2c >> 1);
  }
  if (local_28 == 0) {
    pbVar2 = (basic_string *)FUN_002a2fe0(param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_38,pbVar2);
  }
  else {
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_70 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78 = 0;
    local_58 = 0;
    local_68 = 0;
    uStack_64 = uStack_74;
    pcStack_60 = local_70;
    uStack_5c = uStack_6c;
    uStack_54 = uStack_74;
    pcStack_50 = local_70;
    local_4c = uStack_6c;
    uStack_48 = uStack_74;
    pcStack_44 = local_70;
    uStack_40 = uStack_6c;
    iVar1 = FUN_0048306c(&local_2c,&local_78);
    if (iVar1 == 0) {
      if ((local_2c & 1) == 0) {
        local_24 = auStack_2b;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
                   "%s:%d: Invariant failure (%s).Invalid URI %s for dialog. Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",0x361,
                   "UriUtils::ParseUri(dialogUri, dialogParts)",local_24);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_38,(basic_string *)&pcStack_60);
    FUN_0029f9f8(&local_78);
  }
  FUN_002a7a44(&local_78,local_38,param_5,param_3 + 1,*param_3 == 1,param_3 + 0xf);
  pcVar4 = local_70;
  if ((local_78 & 1) == 0) {
    pcVar4 = (char *)((int)&local_78 + 1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/LaunchController.cpp",
               "SetLaunchCheckSystemDialogPendingLaunch uri = %s",pcVar4);
  pcVar4 = local_70;
  if ((local_78 & 1) == 0) {
    pcVar4 = (char *)((int)&local_78 + 1);
  }
  __n = strlen(pcVar4);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_84 = CONCAT31(local_84._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_84 + 1);
    if (__n == 0) goto LAB_002a7f10;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar5);
    local_84 = uVar5 | 1;
    local_80 = __n;
    local_7c = __dest;
  }
  memcpy(__dest,pcVar4,__n);
LAB_002a7f10:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar3 = FUN_002a78bc(param_1,param_2,param_4,&local_84,param_6);
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(local_7c);
  }
  if ((local_78 & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_38[2]);
  }
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return uVar3;
}


// ==== 0048280c  FUN_0048280c  size=322

void FUN_0048280c(int *param_1,byte *param_2)

{
  byte bVar1;
  char *__s;
  int iVar2;
  size_t __n;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  undefined1 *__dest;
  
  bVar6 = *param_2;
  uVar8 = *(uint *)(param_2 + 4);
  if ((bVar6 & 1) == 0) {
    uVar8 = (uint)(bVar6 >> 1);
  }
  __s = malloc(uVar8 + 1);
  if (__s == (char *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",
                 "%s:%d: Invariant failure (%s).Memory allocation failure. Check caller.",
                 "arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",0x43,&DAT_00099796);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)uVar8 < 1) {
    iVar7 = 0;
  }
  else {
    pbVar5 = *(byte **)(param_2 + 8);
    if ((bVar6 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    iVar7 = 0;
    iVar4 = 0;
    do {
      bVar6 = pbVar5[iVar4];
      if (bVar6 == 0x2b) {
        bVar6 = 0x20;
      }
      else if (bVar6 == 0x25) {
        iVar2 = iVar4 + 2;
        if ((int)uVar8 <= iVar2) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/Uri/cpp/UriUtils.cpp",
                       "UrlDecode: %% without hex digits: %s");
          break;
        }
        bVar6 = pbVar5[iVar4 + 1];
        bVar3 = bVar6 - 0x30;
        if (9 < bVar3) {
          if ((byte)(bVar6 + 0x9f) < 6) {
            bVar3 = bVar6 + 0xa9;
          }
          else {
            bVar3 = 0;
            if ((byte)(bVar6 + 0xbf) < 6) {
              bVar3 = bVar6 - 0x37;
            }
          }
        }
        bVar1 = pbVar5[iVar2];
        bVar6 = bVar1 - 0x30;
        if (9 < bVar6) {
          if ((byte)(bVar1 + 0x9f) < 6) {
            bVar6 = bVar1 + 0xa9;
          }
          else {
            bVar6 = 0;
            if ((byte)(bVar1 + 0xbf) < 6) {
              bVar6 = bVar1 - 0x37;
            }
          }
        }
        bVar6 = bVar6 + bVar3 * '\x10';
        iVar4 = iVar2;
      }
      __s[iVar7] = bVar6;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar4 < (int)uVar8);
  }
  __s[iVar7] = '\0';
  __n = strlen(__s);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n == 0) goto LAB_0048291c;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar8);
    *param_1 = uVar8 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,__s,__n);
LAB_0048291c:
  __dest[__n] = 0;
  free(__s);
  return;
}


// ==== 001b101c  _INIT_16  size=204

void _INIT_16(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006872dd = 0;
  DAT_006872d9 = 0x6c6c756e;
  DAT_006872d8 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006872d8,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006872e4,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006872e4,&DAT_00594938);
  return;
}


// ==== 001b19f8  _INIT_17  size=16

void _INIT_17(void)

{
  __cxa_atexit(0x19ba4d,0x6873c0,&DAT_00594938);
  return;
}


// ==== 003f1004  _INIT_213  size=8750

void _INIT_213(void)

{
  char *pcVar1;
  int iVar2;
  byte local_980 [8];
  undefined8 uStack_978;
  byte local_970 [8];
  undefined4 local_968;
  undefined4 local_964;
  uint local_960;
  undefined4 local_95c;
  char *local_958;
  undefined4 local_954;
  uint local_950;
  undefined4 uStack_94c;
  undefined1 uStack_948;
  undefined2 uStack_947;
  undefined1 uStack_945;
  undefined4 local_944;
  uint local_940;
  undefined4 local_93c;
  char *local_938;
  undefined4 local_934;
  byte local_930;
  undefined7 local_92f;
  undefined1 uStack_928;
  undefined2 uStack_927;
  undefined1 uStack_925;
  undefined4 local_924;
  uint local_920;
  undefined4 uStack_91c;
  undefined1 uStack_918;
  undefined2 uStack_917;
  undefined1 uStack_915;
  undefined4 local_914;
  uint local_910;
  undefined4 local_90c;
  char *local_908;
  undefined4 local_904;
  uint local_900;
  undefined4 uStack_8fc;
  char *local_8f8;
  undefined4 local_8f4;
  byte local_8f0;
  undefined4 local_8ef;
  undefined4 uStack_8eb;
  undefined1 uStack_8e7;
  undefined1 uStack_8e6;
  undefined1 uStack_8e5;
  undefined4 local_8e4;
  uint local_8e0;
  undefined4 local_8dc;
  char *local_8d8;
  undefined4 local_8d4;
  uint local_8d0;
  uint uStack_8cc;
  char *local_8c8;
  undefined4 local_8c4;
  uint local_8c0;
  undefined4 uStack_8bc;
  undefined1 uStack_8b8;
  undefined1 local_8b7;
  undefined2 uStack_8b6;
  undefined4 local_8b4;
  uint local_8b0;
  undefined4 local_8ac;
  char *local_8a8;
  undefined4 local_8a4;
  uint local_8a0;
  undefined1 uStack_89c;
  undefined2 local_89b;
  undefined1 local_899;
  char *local_898;
  undefined4 local_894;
  uint local_890;
  undefined4 uStack_88c;
  undefined1 uStack_888;
  undefined1 local_887;
  undefined2 uStack_886;
  undefined4 local_884;
  uint local_880;
  undefined1 local_87c;
  undefined2 uStack_87b;
  undefined1 uStack_879;
  char *local_878;
  undefined4 local_874;
  uint local_870;
  undefined4 local_86c;
  char *local_868;
  undefined4 local_864;
  uint local_860;
  undefined4 local_85c;
  char *local_858;
  undefined4 local_854;
  uint local_850;
  undefined4 uStack_84c;
  undefined1 uStack_848;
  undefined2 uStack_847;
  undefined1 uStack_845;
  undefined4 local_844;
  uint local_840;
  undefined4 uStack_83c;
  undefined1 uStack_838;
  undefined2 uStack_837;
  undefined1 uStack_835;
  undefined4 local_834;
  uint local_830;
  undefined4 local_82c;
  char *local_828;
  undefined4 local_824;
  byte local_820;
  undefined7 local_81f;
  undefined1 uStack_818;
  undefined2 uStack_817;
  undefined1 uStack_815;
  undefined4 local_814;
  uint local_810;
  undefined4 uStack_80c;
  undefined1 uStack_808;
  undefined2 uStack_807;
  undefined1 uStack_805;
  undefined4 local_804;
  uint local_800;
  undefined4 uStack_7fc;
  undefined1 uStack_7f8;
  undefined2 uStack_7f7;
  undefined1 uStack_7f5;
  undefined4 local_7f4;
  uint local_7f0;
  undefined4 local_7ec;
  char *local_7e8;
  undefined4 local_7e4;
  uint local_7e0;
  undefined4 local_7dc;
  char *local_7d8;
  undefined4 local_7d4;
  uint local_7d0;
  undefined4 uStack_7cc;
  undefined1 uStack_7c8;
  undefined2 uStack_7c7;
  undefined1 uStack_7c5;
  undefined4 local_7c4;
  byte local_7c0;
  undefined4 local_7bf;
  undefined4 uStack_7bb;
  undefined2 uStack_7b7;
  undefined1 uStack_7b5;
  undefined4 local_7b4;
  undefined4 local_7b0;
  undefined4 uStack_7ac;
  char *local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined4 local_79c;
  char *local_798;
  undefined4 local_794;
  undefined4 local_790;
  undefined4 uStack_78c;
  char *local_788;
  undefined4 local_784;
  undefined4 local_780;
  undefined4 local_77c;
  char *local_778;
  undefined4 local_774;
  undefined4 local_770;
  undefined4 local_76c;
  char *local_768;
  undefined4 local_764;
  undefined4 local_760;
  undefined4 uStack_75c;
  char *local_758;
  undefined4 local_754;
  undefined4 local_750;
  undefined4 local_74c;
  char *local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  char *local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  char *local_728;
  undefined4 local_724;
  undefined4 local_720;
  undefined4 local_71c;
  char *local_718;
  undefined4 local_714;
  undefined4 local_710;
  undefined4 uStack_70c;
  char *local_708;
  undefined4 local_704;
  undefined4 local_700;
  undefined4 local_6fc;
  char *local_6f8;
  undefined4 local_6f4;
  undefined1 local_6f0;
  char local_6ef [39];
  char *local_6c8;
  undefined4 local_6c4;
  undefined4 local_6c0;
  undefined4 local_6bc;
  char *local_6b8;
  undefined4 local_6b4;
  undefined4 local_6b0;
  undefined4 local_6ac;
  char *local_6a8;
  undefined4 local_6a4;
  undefined1 local_6a0;
  undefined4 local_69f;
  undefined4 local_69b;
  undefined1 local_697;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  char *local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 uStack_67c;
  char *local_678;
  undefined4 local_674;
  undefined4 local_670;
  undefined4 local_66c;
  char *local_668;
  undefined4 local_664;
  undefined4 local_660;
  undefined4 local_65c;
  char *local_658;
  undefined4 local_654;
  undefined1 local_650;
  undefined4 local_64f;
  undefined2 local_64b;
  undefined1 local_649;
  undefined4 local_644;
  undefined4 local_640;
  undefined4 local_63c;
  char *local_638;
  undefined4 local_634;
  undefined4 local_630;
  undefined4 uStack_62c;
  char *local_628;
  undefined4 local_624;
  undefined1 local_620;
  undefined4 local_61f;
  undefined3 uStack_61b;
  undefined1 local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined4 local_60c;
  char *local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 uStack_5fc;
  char *local_5f8;
  undefined4 local_5f4;
  undefined1 local_5f0;
  undefined *local_5ef;
  undefined4 local_5e4;
  undefined1 local_5e0;
  undefined4 local_5df;
  undefined4 local_5db;
  undefined1 local_5d7;
  undefined4 local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  char *local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 uStack_5bc;
  char *local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  char *local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  char *local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  char *local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  char *local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  char *local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  char *local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  char *local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined4 local_53c;
  char *local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  char *local_528;
  undefined4 local_524;
  undefined1 local_520;
  undefined4 local_51f;
  undefined4 local_514;
  undefined1 local_510;
  undefined4 local_50f;
  undefined1 local_50b;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  char *local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  char *local_4e8;
  undefined4 local_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  char *local_4d8;
  undefined4 local_4d4;
  undefined1 local_4d0;
  undefined4 local_4cf;
  undefined2 local_4cb;
  undefined1 local_4c9;
  undefined4 local_4c4;
  undefined1 local_4c0;
  char local_4bf [11];
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  char *local_4a8;
  undefined4 local_4a4;
  undefined1 local_4a0;
  char local_49f [11];
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  char *local_488;
  undefined4 local_484;
  undefined1 local_480;
  undefined4 local_47f;
  undefined2 local_47b;
  undefined4 local_474;
  undefined1 local_470;
  char local_46f [23];
  char *local_458;
  undefined4 local_454;
  undefined1 local_450;
  char local_44f [23];
  char *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  char *local_428;
  undefined4 local_424;
  undefined1 local_420;
  char local_41f [11];
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  char *local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  char *local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  char *local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  char *local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  char *local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  char *local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  char *local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  char *local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  char *local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  char *local_378;
  undefined4 local_374;
  undefined1 local_370;
  char local_36f [11];
  undefined4 local_364;
  undefined1 local_360;
  undefined4 local_35f;
  undefined1 local_35b;
  undefined4 local_354;
  undefined1 local_350;
  undefined4 local_34f;
  undefined1 local_34b;
  undefined4 local_344;
  undefined1 local_340;
  undefined4 local_33f;
  undefined2 local_33b;
  undefined1 local_339;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  char *local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  char *local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  char *local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  char *local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  char *local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  char *local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  char *local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  char *local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  char *local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  char *local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  char *local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  char *local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  char *local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  char *local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  char *local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  char *local_238;
  undefined4 local_234;
  undefined1 local_230;
  char local_22f [23];
  char *local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  char *local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  char *local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  char *local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  char *local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  char *local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0;
  undefined4 local_1bf;
  undefined4 local_1bb;
  undefined1 local_1b7;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  char *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  char *local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  char *local_188;
  undefined4 local_184;
  undefined1 local_180;
  char local_17f [23];
  char *local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  char *local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  char *local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  char *local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined4 local_12f;
  undefined1 local_12b;
  undefined4 local_124;
  undefined1 local_120;
  char local_11f [23];
  char *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  char *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined4 local_cf;
  undefined3 uStack_cb;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  char *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  char *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  char *local_78;
  undefined4 local_74;
  undefined1 local_70;
  char local_6f [11];
  undefined4 local_64;
  
  local_970[1] = 0x69;
  local_970[2] = 0x6e;
  local_970[3] = 0x70;
  local_970[4] = 0x75;
  local_970[0] = 10;
  local_964 = 2;
  local_970[5] = 0x74;
  local_970[6] = 0;
  local_958 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_958,"layeredInput",0xd);
  local_954 = 3;
  uStack_94c = 0x6f726765;
  uStack_948 = 0x75;
  uStack_947 = 0x646e;
  local_95c = 0xc;
  local_960 = 0x11;
  local_950 = 0x726f6614;
  local_944 = 5;
  uStack_945 = 0;
  local_938 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_938,"focusStateChanged",0x12);
  uStack_927 = 0x646e;
  local_934 = 6;
  local_92f = 0x6f72676b636162;
  uStack_928 = 0x75;
  local_93c = 0x11;
  local_940 = 0x21;
  local_930 = 0x14;
  local_924 = 7;
  uStack_925 = 0;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_918 = SUB41(pcVar1,0);
  uStack_917 = (undefined2)((uint)pcVar1 >> 8);
  uStack_915 = (undefined1)((uint)pcVar1 >> 0x18);
  builtin_strncpy(pcVar1,"backgroundReason",0x11);
  local_920 = 0x21;
  uStack_91c = 0x10;
  local_914 = 8;
  local_908 = (char *)__wrap__Znwj(0x20);
  local_90c = 0x12;
  builtin_strncpy(local_908,"mediaStatusChanged",0x13);
  local_910 = 0x21;
  local_904 = 9;
  local_8f8 = (char *)__wrap__Znwj(0x20);
  local_900 = 0x21;
  uStack_8fc = 0x12;
  builtin_strncpy(local_8f8,"environmentLoading",0x13);
  local_8e4 = 0xf;
  uStack_8eb = 0x6b6e694c;
  local_8ef = 0x70656564;
  uStack_8e7 = 0;
  local_8f0 = 0x10;
  local_8f4 = 10;
  local_8d8 = (char *)__wrap__Znwj(0x20);
  local_8dc = 0x10;
  builtin_strncpy(local_8d8,"tooltipConfigure",0x11);
  uStack_8b8 = 0x74;
  uStack_8bc = 0x78657420;
  local_8d4 = 0xe;
  local_8d0 = 0x6b736f06;
  uStack_8cc = uStack_8cc & 0xffffff00;
  local_8e0 = 0x21;
  local_8b4 = 0xb;
  local_8b7 = 0;
  local_8c0 = 0x6b736f10;
  local_8c4 = 1;
  local_8a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_8a8,"osk compose",0xc);
  local_8ac = 0xb;
  local_8b0 = 0x11;
  local_8a4 = 0xc;
  local_898 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_898,"osk command",0xc);
  local_887 = 0;
  uStack_888 = 100;
  uStack_88c = 0x72616f62;
  local_884 = 1;
  local_8a0 = 0x11;
  uStack_89c = 0xb;
  local_89b = 0;
  local_899 = 0;
  local_890 = 0x79656b10;
  local_894 = 0xd;
  local_878 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_878,"keyboard reset",0xf);
  local_880 = 0x11;
  local_87c = 0xe;
  uStack_87b = 0;
  uStack_879 = 0;
  local_874 = 0x17;
  local_868 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_868,"keyboard config",0x10);
  local_870 = 0x11;
  local_86c = 0xf;
  local_864 = 0x18;
  local_858 = (char *)__wrap__Znwj(0x20);
  local_860 = 0x21;
  builtin_strncpy(local_858,"keyboard command",0x11);
  local_85c = 0x10;
  local_854 = 0x19;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_848 = SUB41(pcVar1,0);
  uStack_847 = (undefined2)((uint)pcVar1 >> 8);
  uStack_845 = (undefined1)((uint)pcVar1 >> 0x18);
  uStack_835 = 0;
  builtin_strncpy(pcVar1,"externalPanelResize",0x14);
  uStack_837 = 0x6563;
  uStack_83c = 0x65736572;
  uStack_838 = 0x6e;
  local_850 = 0x21;
  uStack_84c = 0x13;
  local_840 = 0x706f6314;
  local_844 = 0x11;
  local_834 = 1;
  local_828 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_828,"copresence status",0x12);
  local_820 = 0x12;
  local_82c = 0x11;
  local_824 = 0x1e;
  local_81f = 0x74617453707061;
  uStack_818 = 0x75;
  uStack_817 = 0x73;
  local_980[0] = 'c';
  local_980[1] = 'o';
  local_980[2] = 'p';
  local_980[3] = 'r';
  local_980[4] = 'e';
  local_980[5] = 's';
  local_980[6] = 'e';
  local_980[7] = 'n';
  uStack_978._0_1_ = 'c';
  uStack_978._1_1_ = 'e';
  uStack_978._2_1_ = ' ';
  uStack_978._3_1_ = 's';
  uStack_978._4_1_ = 't';
  uStack_978._5_1_ = 'a';
  uStack_978._6_1_ = 't';
  uStack_978._7_1_ = 'u';
  local_830 = 0x21;
  local_814 = 0x1f;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_808 = SUB41(pcVar1,0);
  uStack_807 = (undefined2)((uint)pcVar1 >> 8);
  uStack_805 = (undefined1)((uint)pcVar1 >> 0x18);
  builtin_strncpy(pcVar1,"adaptabilityModeStatus",0x17);
  local_810 = 0x21;
  uStack_80c = 0x16;
  local_804 = 0x15;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_7fc = 0x12;
  uStack_7f8 = SUB41(pcVar1,0);
  uStack_7f7 = (undefined2)((uint)pcVar1 >> 8);
  uStack_7f5 = (undefined1)((uint)pcVar1 >> 0x18);
  builtin_strncpy(pcVar1,"systemDialogResult",0x13);
  local_800 = 0x21;
  local_7f4 = 0x10;
  local_7e8 = (char *)__wrap__Znwj(0x20);
  local_7f0 = 0x21;
  local_7ec = 0x10;
  local_7e4 = 0x12;
  builtin_strncpy(local_7e8,"controlBarAction",0x11);
  local_7d8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_7d8,"modalClosed",0xc);
  uStack_7c7 = 0x65;
  uStack_7cc = 0x6f506c65;
  uStack_7c8 = 0x73;
  local_7d0 = 0x6e617012;
  local_7d4 = 0x13;
  local_7bf = 0x4d707061;
  local_7c0 = 0xe;
  local_7dc = 0xb;
  local_7c4 = 0x16;
  local_7e0 = 0x11;
  uStack_7bb = 0x756e65;
  local_7b4 = 0x20;
  FUN_00192a1c(&DAT_006d16d4,local_970,0x1c);
  if ((local_7c0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_7b5,CONCAT21(uStack_7b7,uStack_7bb._3_1_)));
  }
  if ((local_7d0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_7c5,CONCAT21(uStack_7c7,uStack_7c8)));
  }
  if ((local_7e0 & 1) != 0) {
    __wrap__ZdlPv(local_7d8);
  }
  if ((local_7f0 & 1) != 0) {
    __wrap__ZdlPv(local_7e8);
  }
  if ((local_800 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_7f5,CONCAT21(uStack_7f7,uStack_7f8)));
  }
  if ((local_810 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_805,CONCAT21(uStack_807,uStack_808)));
  }
  if ((local_820 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_815,CONCAT21(uStack_817,uStack_818)));
  }
  if ((local_830 & 1) != 0) {
    __wrap__ZdlPv(local_828);
  }
  if ((local_840 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_835,CONCAT21(uStack_837,uStack_838)));
  }
  if ((local_850 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_845,CONCAT21(uStack_847,uStack_848)));
  }
  if ((local_860 & 1) != 0) {
    __wrap__ZdlPv(local_858);
  }
  if ((local_870 & 1) != 0) {
    __wrap__ZdlPv(local_868);
  }
  if ((local_880 & 1) != 0) {
    __wrap__ZdlPv(local_878);
  }
  if ((local_890 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_886,CONCAT11(local_887,uStack_888)));
  }
  if ((local_8a0 & 1) != 0) {
    __wrap__ZdlPv(local_898);
  }
  if ((local_8b0 & 1) != 0) {
    __wrap__ZdlPv(local_8a8);
  }
  if ((local_8c0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_8b6,CONCAT11(local_8b7,uStack_8b8)));
  }
  if ((local_8d0 & 1) != 0) {
    __wrap__ZdlPv(local_8c8);
  }
  if ((local_8e0 & 1) != 0) {
    __wrap__ZdlPv(local_8d8);
  }
  if ((local_8f0 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_8e5,CONCAT12(uStack_8e6,CONCAT11(uStack_8e7,uStack_8eb._3_1_))));
  }
  if ((local_900 & 1) != 0) {
    __wrap__ZdlPv(local_8f8);
  }
  if ((local_910 & 1) != 0) {
    __wrap__ZdlPv(local_908);
  }
  if ((local_920 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_915,CONCAT21(uStack_917,uStack_918)));
  }
  if ((local_930 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_925,CONCAT21(uStack_927,uStack_928)));
  }
  if ((local_940 & 1) != 0) {
    __wrap__ZdlPv(local_938);
  }
  if ((local_950 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_945,CONCAT21(uStack_947,uStack_948)));
  }
  if ((local_960 & 1) != 0) {
    __wrap__ZdlPv(local_958);
  }
  if ((local_970[0] & 1) != 0) {
    __wrap__ZdlPv(local_968);
  }
  __cxa_atexit(0x192a87,&DAT_006d16d4,&DAT_00594938);
  local_970[0] = 6;
  local_964 = 1;
  local_970[1] = 0x65;
  local_970[2] = 0x6e;
  local_970[3] = 0x76;
  local_970[4] = 0;
  local_958 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_958,"env background",0xf);
  local_960 = 0x11;
  local_954 = 0x11;
  local_95c = 0xe;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_948 = SUB41(pcVar1,0);
  uStack_947 = (undefined2)((uint)pcVar1 >> 8);
  uStack_945 = (undefined1)((uint)pcVar1 >> 0x18);
  local_944 = 0x11;
  builtin_strncpy(pcVar1,"env speculativeBackground",0x1a);
  uStack_94c = 0x19;
  local_950 = 0x21;
  local_938 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_938,"env resetBackground",0x14);
  uStack_927 = 0x6b;
  uStack_917 = 0x6f;
  uStack_91c = 0x64756120;
  uStack_918 = 0x69;
  local_930 = 0x12;
  local_920 = 0x766e6512;
  local_940 = 0x21;
  local_93c = 0x13;
  local_924 = 0x17;
  local_92f = 0x616c6220766e65;
  uStack_928 = 99;
  local_934 = 0x16;
  local_914 = 0x18;
  local_908 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_908,"env audioVolume",0x10);
  local_910 = 0x11;
  local_90c = 0xf;
  local_904 = 0x19;
  local_8f8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_8f8,"env modulate",0xd);
  local_8f0 = 0x12;
  local_8ef = 0x20766e65;
  uStack_8eb = 0x6e656373;
  uStack_8e7 = 0x65;
  uStack_8e6 = 0;
  local_8f4 = 0x1a;
  local_900 = 0x11;
  uStack_8fc = 0xc;
  local_8e4 = 0x13;
  local_8d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8d8,"env setSceneVisibility",0x17);
  local_8dc = 0x16;
  local_8e0 = 0x21;
  local_8d4 = 0x14;
  local_8c8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8c8,"env setSceneMaterialParams",0x1b);
  local_8d0 = 0x21;
  uStack_8cc = 0x1a;
  local_8c4 = 0x15;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  uStack_8b8 = SUB41(pcVar1,0);
  local_8b7 = (undefined1)((uint)pcVar1 >> 8);
  uStack_8b6 = (undefined2)((uint)pcVar1 >> 0x10);
  builtin_strncpy(pcVar1,"env enableMultiLayer",0x15);
  uStack_8bc = 0x14;
  local_8c0 = 0x21;
  local_8b4 = 0x1b;
  local_8a8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_8a8,"env disableMultiLayer",0x16);
  local_8a4 = 0x1c;
  local_8a0 = 0x746e650c;
  uStack_89c = 0x69;
  local_8b0 = 0x21;
  local_8ac = 0x15;
  local_89b = 0x7974;
  local_894 = 0x1d;
  local_899 = 0;
  pcVar1 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(pcVar1,"customizableEntity",0x13);
  uStack_888 = SUB41(pcVar1,0);
  local_887 = (undefined1)((uint)pcVar1 >> 8);
  uStack_886 = (undefined2)((uint)pcVar1 >> 0x10);
  local_884 = 0x1e;
  uStack_88c = 0x12;
  local_874 = 1;
  local_880 = 0x6469760a;
  local_87c = 0x65;
  local_890 = 0x21;
  uStack_87b = 0x6f;
  local_868 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_868,"video backStep",0xf);
  local_870 = 0x11;
  local_86c = 0xe;
  local_864 = 0x32;
  local_858 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_858,"video cropPanel",0x10);
  local_854 = 0x33;
  local_850 = 0x64697614;
  uStack_84c = 0x66206f65;
  uStack_848 = 0x61;
  uStack_847 = 0x6564;
  local_860 = 0x11;
  local_85c = 0xf;
  local_844 = 0x34;
  uStack_845 = 0;
  pcVar1 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar1,"video fitPanel",0xf);
  uStack_838 = SUB41(pcVar1,0);
  uStack_837 = (undefined2)((uint)pcVar1 >> 8);
  uStack_835 = (undefined1)((uint)pcVar1 >> 0x18);
  local_840 = 0x11;
  uStack_83c = 0xe;
  local_834 = 0x35;
  local_828 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_828,"video forceMono",0x10);
  uStack_817 = 0x67;
  uStack_80c = 0x6d206f65;
  uStack_808 = 0x75;
  uStack_807 = 0x6574;
  local_830 = 0x11;
  local_82c = 0xf;
  local_824 = 0x36;
  local_810 = 0x64697614;
  local_820 = 0x12;
  local_814 = 0x37;
  local_804 = 0x38;
  local_81f = 0x6a206f65646976;
  uStack_818 = 0x6f;
  local_800 = 0x64697612;
  uStack_7fc = 0x6e206f65;
  uStack_7f8 = 0x65;
  uStack_7f7 = 0x77;
  uStack_805 = 0;
  local_7f4 = 0x39;
  local_7e8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_7e8,"video pause",0xc);
  local_7ec = 0xb;
  local_7f0 = 0x11;
  local_7e4 = 0x3a;
  local_7d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_7d8,"video reportAnalytics",0x16);
  local_7dc = 0x15;
  local_7e0 = 0x21;
  local_7d4 = 0x3b;
  pcVar1 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(pcVar1,"video resume",0xd);
  uStack_7c8 = SUB41(pcVar1,0);
  uStack_7c7 = (undefined2)((uint)pcVar1 >> 8);
  uStack_7c5 = (undefined1)((uint)pcVar1 >> 0x18);
  local_7c0 = 0x14;
  local_7bf = 0x65646976;
  uStack_7bb = 0x6573206f;
  uStack_7b7 = 0x6b65;
  local_7c4 = 0x3c;
  uStack_7cc = 0xc;
  local_7d0 = 0x11;
  local_7b4 = 0x3d;
  uStack_7b5 = 0;
  local_7a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_7a8,"video seekDelta",0x10);
  local_7b0 = 0x11;
  uStack_7ac = 0xf;
  local_7a4 = 0x3e;
  local_798 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_798,"video selectSubtitle",0x15);
  local_79c = 0x14;
  local_7a0 = 0x21;
  local_794 = 0x3f;
  local_788 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_788,"video selectVideoTrack",0x17);
  local_790 = 0x21;
  uStack_78c = 0x16;
  local_784 = 0x40;
  local_778 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_778,"video setClientAnalyticsData",0x1d);
  local_77c = 0x1c;
  local_780 = 0x21;
  local_774 = 0x41;
  local_768 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_768,"video setCrop",0xe);
  local_770 = 0x11;
  local_76c = 0xd;
  local_764 = 0x42;
  local_758 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_758,"video setParam",0xf);
  local_760 = 0x11;
  uStack_75c = 0xe;
  local_754 = 0x43;
  local_748 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_748,"video setScreen",0x10);
  local_74c = 0xf;
  local_750 = 0x11;
  local_744 = 0x44;
  local_738 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_738,"video setScreenBounds",0x16);
  local_73c = 0x15;
  local_740 = 0x21;
  local_734 = 0x45;
  local_728 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_728,"video setVolume",0x10);
  local_72c = 0xf;
  local_730 = 0x11;
  local_724 = 0x46;
  local_718 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_718,"video setPlaybackSpeed",0x17);
  local_71c = 0x16;
  local_720 = 0x21;
  local_714 = 0x47;
  local_708 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_708,"video setLetterbox",0x13);
  local_710 = 0x21;
  uStack_70c = 0x12;
  local_704 = 0x48;
  local_6f8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_6f8,"video start",0xc);
  builtin_strncpy(local_6ef,"video step",0xb);
  local_6ef[0x18] = 'o';
  local_6ef[0x19] = 'p';
  local_6f0 = 0x14;
  local_6ef[0xf] = 0x14;
  local_6fc = 0xb;
  local_6ef[0xb] = 'J';
  local_6ef[0xc] = '\0';
  local_6ef[0xd] = '\0';
  local_6ef[0xe] = '\0';
  local_6ef[0x10] = 'v';
  local_6ef[0x11] = 'i';
  local_6ef[0x12] = 'd';
  local_6ef[0x13] = 'e';
  local_6ef[0x14] = 'o';
  local_6ef[0x15] = ' ';
  local_6ef[0x16] = 's';
  local_6ef[0x17] = 't';
  local_700 = 0x11;
  local_6f4 = 0x49;
  local_6ef[0x1b] = 'K';
  local_6ef[0x1c] = '\0';
  local_6ef[0x1d] = '\0';
  local_6ef[0x1e] = '\0';
  local_6ef[0x1a] = 0;
  local_6c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_6c8,"video unmute",0xd);
  local_6ef[0x1f] = '\x11';
  local_6ef[0x20] = '\0';
  local_6ef[0x21] = '\0';
  local_6ef[0x22] = '\0';
  local_6ef[0x23] = '\f';
  local_6ef[0x24] = '\0';
  local_6ef[0x25] = '\0';
  local_6ef[0x26] = '\0';
  local_6c4 = 0x4c;
  local_6b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_6b8,"video positionUpdateThreshold",0x1e);
  local_6bc = 0x1d;
  local_6c0 = 0x21;
  local_6b4 = 0x4d;
  local_6a8 = (char *)__wrap__Znwj(0x30);
  local_697 = 0;
  builtin_strncpy(local_6a8,"video updateMediaSessionCustomAction",0x25);
  local_694 = 1;
  local_6a0 = 0x10;
  local_6a4 = 0x4e;
  local_6ac = 0x24;
  local_69f = 0x6279656b;
  local_6b0 = 0x31;
  local_69b = 0x6472616f;
  local_688 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_688,"keyboard open",0xe);
  local_690 = 0x11;
  local_68c = 0xd;
  local_684 = 0x1f;
  local_678 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_678,"keyboard close",0xf);
  local_680 = 0x11;
  uStack_67c = 0xe;
  local_674 = 0x21;
  local_668 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_668,"keyboard reset",0xf);
  local_66c = 0xe;
  local_670 = 0x11;
  local_664 = 0x20;
  local_658 = (char *)__wrap__Znwj(0x20);
  local_649 = 0;
  builtin_strncpy(local_658,"keyboard keycode",0x11);
  local_650 = 0xc;
  local_64f = 0x6c616964;
  local_654 = 0x22;
  local_65c = 0x10;
  local_64b = 0x676f;
  local_660 = 0x21;
  local_644 = 1;
  local_638 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_638,"dialog show",0xc);
  local_63c = 0xb;
  local_640 = 0x11;
  local_634 = 0x25;
  local_628 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_628,"dialog hide",0xc);
  local_630 = 0x11;
  uStack_62c = 0xb;
  local_620 = 0xe;
  local_624 = 0x26;
  local_61f = 0x6c6f6f74;
  uStack_61b = 0x706974;
  local_614 = 1;
  local_618 = 0;
  local_608 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_608,"tooltip show",0xd);
  local_60c = 0xc;
  local_610 = 0x11;
  local_604 = 0x23;
  local_5f8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_5f8,"tooltip hide",0xd);
  local_600 = 0x11;
  uStack_5fc = 0xc;
  local_5f0 = 6;
  local_5f4 = 0x24;
  local_5d4 = 0x70;
  local_5ef = &DAT_006b736f;
  local_5e4 = 1;
  local_5df = 0x206b736f;
  local_5d7 = 0;
  local_5e0 = 0x10;
  local_5db = 0x74786574;
  local_5c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_5c8,"osk compose",0xc);
  local_5cc = 0xb;
  local_5d0 = 0x11;
  local_5c4 = 0x71;
  local_5b8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_5b8,"osk command",0xc);
  local_5c0 = 0x11;
  uStack_5bc = 0xb;
  local_5b4 = 0x72;
  local_5a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_5a8,"osk showPopup",0xe);
  local_5b0 = 0x11;
  local_5ac = 0xd;
  local_5a4 = 0x73;
  local_598 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_598,"avatarMirror",0xd);
  local_5a0 = 0x11;
  local_59c = 0xc;
  local_594 = 1;
  local_588 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_588,"avatarMirror create",0x14);
  local_58c = 0x13;
  local_590 = 0x21;
  local_584 = 0x27;
  local_578 = (char *)__wrap__Znwj(0x20);
  local_57c = 0x13;
  builtin_strncpy(local_578,"avatarMirror delete",0x14);
  local_580 = 0x21;
  local_574 = 0x28;
  local_568 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_568,"avatarMirror update",0x14);
  local_56c = 0x13;
  local_570 = 0x21;
  local_564 = 0x29;
  local_558 = (char *)__wrap__Znwj(0x20);
  local_560 = 0x21;
  builtin_strncpy(local_558,"avatarMirror setVisibility",0x1b);
  local_55c = 0x1a;
  local_554 = 0x2a;
  local_548 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_548,"avatarMirror scale",0x13);
  local_54c = 0x12;
  local_550 = 0x21;
  local_544 = 0x2b;
  local_538 = (char *)__wrap__Znwj(0x20);
  local_540 = 0x21;
  builtin_strncpy(local_538,"avatarMirror translate",0x17);
  local_53c = 0x16;
  local_534 = 0x2c;
  local_528 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_528,"userUpdated",0xc);
  local_50f = 0x70617773;
  local_520 = 6;
  local_524 = 0x7a;
  local_51f = 0x706f6e;
  local_504 = 3;
  local_52c = 0xb;
  local_510 = 8;
  local_530 = 0x11;
  local_50b = 0;
  local_514 = 2;
  local_4f8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_4f8,"inhibitScreenCapture",0x15);
  local_4fc = 0x14;
  local_500 = 0x21;
  local_4f4 = 0xc;
  local_4e8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_4e8,"allowScreenCapture",0x13);
  local_4ec = 0x12;
  local_4f0 = 0x21;
  local_4e4 = 0xd;
  local_4d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_4d8,"volumeLayerEnabled",0x13);
  builtin_strncpy(local_4bf,"launchNew",10);
  local_4d4 = 0xe;
  local_4cb = 0x6863;
  local_4cf = 0x6e75616c;
  local_4c4 = 0xf;
  local_4dc = 0x12;
  local_4e0 = 0x21;
  local_4d0 = 0xc;
  local_4c0 = 0x12;
  local_4c9 = 0;
  local_4b4 = 0x10;
  local_4a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_4a8,"audioPreload",0xd);
  local_4a0 = 0x12;
  local_4ac = 0xc;
  local_4a4 = 0x2d;
  builtin_strncpy(local_49f,"audioPlay",10);
  local_4b0 = 0x11;
  local_494 = 0x2e;
  local_488 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_46f,"audio play",10);
  builtin_strncpy(local_488,"suggestedMediaFPS",0x12);
  local_480 = 10;
  local_47f = 0x69647561;
  local_484 = 0x6f;
  local_490 = 0x21;
  local_47b = 0x6f;
  local_48c = 0x11;
  local_470 = 0x14;
  local_474 = 1;
  local_46f[10] = 0;
  local_46f[0xb] = '/';
  local_46f[0xc] = '\0';
  local_46f[0xd] = '\0';
  local_46f[0xe] = '\0';
  local_458 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_458,"audio param",0xc);
  builtin_strncpy(local_44f,"audio stop",0xb);
  local_46f[0x13] = '\v';
  local_46f[0x14] = '\0';
  local_46f[0x15] = '\0';
  local_46f[0x16] = '\0';
  local_454 = 0x30;
  local_46f[0xf] = '\x11';
  local_46f[0x10] = '\0';
  local_46f[0x11] = '\0';
  local_46f[0x12] = '\0';
  local_450 = 0x14;
  local_44f[0xb] = '1';
  local_44f[0xc] = '\0';
  local_44f[0xd] = '\0';
  local_44f[0xe] = '\0';
  local_438 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_438,"moveToBackground",0x11);
  local_44f[0x13] = '\x10';
  local_44f[0x14] = '\0';
  local_44f[0x15] = '\0';
  local_44f[0x16] = '\0';
  local_44f[0xf] = '!';
  local_44f[0x10] = '\0';
  local_44f[0x11] = '\0';
  local_44f[0x12] = '\0';
  local_434 = 0x4f;
  local_428 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_428,"quitAndHide",0xc);
  local_420 = 0x12;
  builtin_strncpy(local_41f,"telemetry",10);
  local_424 = 0x50;
  local_42c = 0xb;
  local_430 = 0x11;
  local_414 = 0x51;
  local_408 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_408,"showController",0xf);
  local_40c = 0xe;
  local_410 = 0x11;
  local_404 = 0x52;
  local_3f8 = (char *)__wrap__Znwj(0x10);
  local_3fc = 0xe;
  builtin_strncpy(local_3f8,"hideController",0xf);
  local_400 = 0x11;
  local_3f4 = 0x53;
  local_3e8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_3e8,"automationPort",0xf);
  local_3f0 = 0x11;
  local_3ec = 0xe;
  local_3e4 = 0x56;
  local_3d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_3d8,"automationResponse",0x13);
  local_3dc = 0x12;
  local_3e0 = 0x21;
  local_3d4 = 0x57;
  local_3c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_3c8,"navigationRoute",0x10);
  local_3cc = 0xf;
  local_3d0 = 0x11;
  local_3c4 = 0x54;
  local_3b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_3b8,"cooperativeState",0x11);
  local_3bc = 0x10;
  local_3c0 = 0x21;
  local_3b4 = 0x55;
  local_3a8 = (char *)__wrap__Znwj(0x20);
  local_3b0 = 0x21;
  builtin_strncpy(local_3a8,"adaptabilityModeRequest",0x18);
  local_3ac = 0x17;
  local_3a4 = 0x85;
  local_398 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_398,"showCentered",0xd);
  local_3a0 = 0x11;
  local_39c = 0xc;
  local_394 = 10;
  local_388 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_388,"resetCenter",0xc);
  local_390 = 0x11;
  local_38c = 0xb;
  local_384 = 0xb;
  local_378 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_36f,"configure",10);
  local_370 = 0x12;
  local_374 = 0x6d;
  local_340 = 0xc;
  local_344 = 9;
  local_350 = 8;
  local_354 = 8;
  local_360 = 8;
  builtin_strncpy(local_378,"resetShellCenter",0x11);
  local_364 = 6;
  local_33b = 0x726f;
  local_37c = 0x10;
  local_33f = 0x73727563;
  local_34f = 0x776f6873;
  local_35f = 0x65646968;
  local_380 = 0x21;
  local_34b = 0;
  local_35b = 0;
  local_334 = 4;
  local_339 = 0;
  local_328 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_328,"cursorShape",0xc);
  local_32c = 0xb;
  local_330 = 0x11;
  local_324 = 5;
  local_318 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_318,"layerSurfaceGeometryBorderRadius",0x21);
  local_31c = 0x20;
  local_320 = 0x31;
  local_314 = 0x59;
  local_308 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_308,"layerResize",0xc);
  local_30c = 0xb;
  local_310 = 0x11;
  local_304 = 0x5a;
  local_2f8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_2f8,"layerSupersample",0x11);
  local_2fc = 0x10;
  local_300 = 0x21;
  local_2f4 = 0x5b;
  local_2e8 = (char *)__wrap__Znwj(0x20);
  local_2f0 = 0x21;
  builtin_strncpy(local_2e8,"layerScaleDensity",0x12);
  local_2ec = 0x11;
  local_2e4 = 0x5c;
  local_2d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_2d8,"layerTranslateInPanelSpace",0x1b);
  local_2dc = 0x1a;
  local_2e0 = 0x21;
  local_2d4 = 0x5d;
  local_2c8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_2c8,"layerCursor",0xc);
  local_2d0 = 0x11;
  local_2cc = 0xb;
  local_2c4 = 0x5e;
  local_2b8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_2b8,"layerVisibility",0x10);
  local_2c0 = 0x11;
  local_2bc = 0xf;
  local_2b4 = 0x5f;
  local_2a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_2a8,"layerOptions",0xd);
  local_2b0 = 0x11;
  local_2ac = 0xc;
  local_2a4 = 0x58;
  local_298 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_298,"layerOrigin",0xc);
  local_29c = 0xb;
  local_2a0 = 0x11;
  local_294 = 0x60;
  local_288 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_288,"layerParent",0xc);
  local_28c = 0xb;
  local_290 = 0x11;
  local_284 = 0x61;
  local_278 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_278,"layerHittestable",0x11);
  local_27c = 0x10;
  local_280 = 0x21;
  local_274 = 0x62;
  local_268 = (char *)__wrap__Znwj(0x20);
  local_270 = 0x21;
  builtin_strncpy(local_268,"layerWaitForUpdate",0x13);
  local_26c = 0x12;
  local_264 = 100;
  local_258 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_258,"layerClipping",0xe);
  local_25c = 0xd;
  local_260 = 0x11;
  local_254 = 99;
  local_248 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_248,"recoverInstances",0x11);
  local_24c = 0x10;
  local_250 = 0x21;
  local_244 = 0x65;
  local_238 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_238,"systemDialogResult",0x13);
  local_240 = 0x21;
  builtin_strncpy(local_22f,"shellDebug",10);
  local_230 = 0x14;
  local_234 = 0x6e;
  local_23c = 0x12;
  local_22f[0xb] = '\x01';
  local_22f[0xc] = '\0';
  local_22f[0xd] = '\0';
  local_22f[0xe] = '\0';
  local_22f[10] = 0;
  local_218 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_218,"shellDebug shutdown",0x14);
  local_22f[0x13] = '\x13';
  local_22f[0x14] = '\0';
  local_22f[0x15] = '\0';
  local_22f[0x16] = '\0';
  local_22f[0xf] = '!';
  local_22f[0x10] = '\0';
  local_22f[0x11] = '\0';
  local_22f[0x12] = '\0';
  local_214 = 0x74;
  local_208 = (char *)__wrap__Znwj(0x20);
  local_210 = 0x21;
  builtin_strncpy(local_208,"shellDebug setupGuardian",0x19);
  local_20c = 0x18;
  local_204 = 0x75;
  local_1f8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1f8,"shellDebug unlockDemoMode",0x1a);
  local_1fc = 0x19;
  local_200 = 0x21;
  local_1f4 = 0x76;
  local_1e8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1e8,"shellDebug clearMaps",0x15);
  local_1ec = 0x14;
  local_1f0 = 0x21;
  local_1e4 = 0x77;
  local_1d8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1d8,"shellDebug crash",0x11);
  local_1dc = 0x10;
  local_1e0 = 0x21;
  local_1d4 = 0x78;
  local_1c8 = (char *)__wrap__Znwj(0x20);
  local_1d0 = 0x21;
  builtin_strncpy(local_1c8,"shellDebug showInMonitor",0x19);
  local_1b4 = 1;
  local_1bb = 0x78756d65;
  local_1bf = 0x74737973;
  local_1cc = 0x18;
  local_1b7 = 0;
  local_1c0 = 0x10;
  local_1c4 = 0x79;
  local_1a8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_1a8,"systemux pauseStateResult",0x1a);
  local_1ac = 0x19;
  local_1b0 = 0x21;
  local_1a4 = 0x81;
  local_198 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_198,"systemux abortDeferredLaunch",0x1d);
  local_19c = 0x1c;
  local_1a0 = 0x21;
  local_194 = 0x82;
  local_188 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_188,"systemux resumeDeferredLaunch",0x1e);
  builtin_strncpy(local_17f,"copresence",10);
  local_180 = 0x14;
  local_184 = 0x83;
  local_18c = 0x1d;
  local_190 = 0x21;
  local_17f[0xb] = '\x01';
  local_17f[0xc] = '\0';
  local_17f[0xd] = '\0';
  local_17f[0xe] = '\0';
  local_17f[10] = 0;
  local_168 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_168,"copresence connect",0x13);
  local_17f[0x13] = '\x12';
  local_17f[0x14] = '\0';
  local_17f[0x15] = '\0';
  local_17f[0x16] = '\0';
  local_17f[0xf] = '!';
  local_17f[0x10] = '\0';
  local_17f[0x11] = '\0';
  local_17f[0x12] = '\0';
  local_164 = 0x7b;
  local_158 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_158,"copresence disconnect",0x16);
  local_15c = 0x15;
  local_160 = 0x21;
  local_154 = 0x7c;
  local_148 = (char *)__wrap__Znwj(0x20);
  *(byte (*) [8])local_148 = local_980;
  *(undefined8 *)(local_148 + 8) = uStack_978;
  local_148[0x10] = 's';
  local_148[0x11] = '\0';
  local_14c = 0x11;
  local_150 = 0x21;
  local_144 = 0x7d;
  local_138 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_138,"copresence envdownload",0x17);
  builtin_strncpy(local_11f,"drag start",10);
  local_120 = 0x14;
  local_124 = 1;
  local_130 = 8;
  local_13c = 0x16;
  local_134 = 0x7e;
  local_12f = 0x67617264;
  local_140 = 0x21;
  local_12b = 0;
  local_11f[10] = 0;
  local_11f[0xb] = 'f';
  local_11f[0xc] = '\0';
  local_11f[0xd] = '\0';
  local_11f[0xe] = '\0';
  local_108 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_108,"controlBarState",0x10);
  local_11f[0x13] = '\x0f';
  local_11f[0x14] = '\0';
  local_11f[0x15] = '\0';
  local_11f[0x16] = '\0';
  local_11f[0xf] = '\x11';
  local_11f[0x10] = '\0';
  local_11f[0x11] = '\0';
  local_11f[0x12] = '\0';
  local_104 = 7;
  local_f8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_f8,"controlBarAction",0x11);
  local_fc = 0x10;
  local_100 = 0x21;
  local_f4 = 0x7f;
  local_e8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_e8,"systemAction",0xd);
  local_ec = 0xc;
  local_f0 = 0x11;
  local_e4 = 0x80;
  local_d8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_d8,"getPanelPose",0xd);
  local_d0 = 0xe;
  local_d4 = 0x67;
  local_cf = 0x64616f6c;
  uStack_cb = 0x676e69;
  local_dc = 0xc;
  local_e0 = 0x11;
  local_c4 = 1;
  local_c8 = 0;
  local_b8 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_b8,"loading complete",0x11);
  local_bc = 0x10;
  local_c0 = 0x21;
  local_b4 = 0x68;
  local_a8 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_a8,"theaterScreen",0xe);
  local_ac = 0xd;
  local_b0 = 0x11;
  local_a4 = 0x69;
  local_98 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_98,"contentDisplayName",0x13);
  local_9c = 0x12;
  local_a0 = 0x21;
  local_94 = 0x6a;
  local_88 = (char *)__wrap__Znwj(0x10);
  local_90 = 0x11;
  builtin_strncpy(local_88,"appMenuShow",0xc);
  local_8c = 0xb;
  local_84 = 0x84;
  local_78 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_6f,"displayId",10);
  builtin_strncpy(local_78,"accessibilityInfo",0x12);
  local_70 = 0x12;
  local_74 = 0x6b;
  local_7c = 0x11;
  local_80 = 0x21;
  local_64 = 0x6c;
  FUN_00192a1c(&DAT_006d16e8,local_970,0x91);
  iVar2 = 0x910;
  do {
    if ((local_980[iVar2] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)&uStack_978 + iVar2));
    }
    iVar2 = iVar2 + -0x10;
  } while (iVar2 != 0);
  __cxa_atexit(0x192a87,&DAT_006d16e8,&DAT_00594938);
  return;
}


// ==== 001a8286  FUN_001a8286  size=108

undefined4 * FUN_001a8286(undefined4 *param_1,int *param_2)

{
  basic_string *pbVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0x15555555 < (uint)(iVar2 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    pbVar1 = (basic_string *)__wrap__Znwj();
    *param_1 = pbVar1;
    param_1[1] = pbVar1;
    param_1[2] = pbVar1 + iVar2 * 4;
    iVar3 = param_2[1];
    for (iVar2 = *param_2; iVar2 != iVar3; iVar2 = iVar2 + 0xc) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar1);
      pbVar1 = pbVar1 + 0xc;
    }
    param_1[1] = pbVar1;
  }
  return param_1;
}


// ==== 001a832c  FUN_001a832c  size=4

undefined4 FUN_001a832c(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


// ==== 001a8336  FUN_001a8336  size=10

void FUN_001a8336(undefined4 param_1,int param_2)

{
  FUN_004c49b0(param_1,*(undefined4 *)(param_2 + 0x10));
  return;
}


// ==== 001a8364  FUN_001a8364  size=24

void FUN_001a8364(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001a8350_1_0057e0c8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001a8386  FUN_001a8386  size=88

int * FUN_001a8386(int *param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xf]);
  }
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xc]);
  }
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    __wrap__ZdlPv(param_1[9]);
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    __wrap__ZdlPv(param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    __wrap__ZdlPv(param_1[3]);
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001a83de  FUN_001a83de  size=58

undefined4 FUN_001a83de(undefined4 *param_1)

{
  undefined4 *puVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  undefined4 *local_c;
  
  local_c = param_1;
  ppVar2 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  __pointer = (void *)*local_c;
  *local_c = 0;
  pthread_setspecific(*ppVar2,__pointer);
  FUN_001a8432(local_c + 1,local_c + 2);
  puVar1 = local_c;
  local_c = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_001a8530(&local_c);
  }
  return 0;
}


// ==== 001a8432  FUN_001a8432  size=148

void FUN_001a8432(undefined4 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined8 local_50;
  undefined1 local_48;
  byte *local_44;
  byte *local_40;
  byte local_38 [8];
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  local_50 = *param_2;
  local_48 = *(undefined1 *)(param_2 + 1);
  pcVar3 = (code *)*param_1;
  FUN_001a8286(&local_44,(int)param_2 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_38);
  local_2c = *(undefined8 *)((int)param_2 + 0x24);
  uStack_18 = param_2[7];
  uStack_1c = (undefined4)((ulonglong)param_2[6] >> 0x20);
  uStack_24 = (undefined4)*(undefined8 *)((int)param_2 + 0x2c);
  local_20 = (undefined4)((ulonglong)*(undefined8 *)((int)param_2 + 0x2c) >> 0x20);
  (*pcVar3)(&local_50);
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  pbVar2 = local_44;
  if (local_44 != (byte *)0x0) {
    while (pbVar1 = local_40, pbVar1 != pbVar2) {
      local_40 = pbVar1 + -0xc;
      if ((*local_40 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_40 = pbVar2;
    __wrap__ZdlPv(local_44);
  }
  return;
}


// ==== 001a8530  FUN_001a8530  size=96

void FUN_001a8530(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  __thread_struct *this;
  byte *pbVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    __wrap__ZdlPv(param_2[10]);
  }
  pbVar3 = (byte *)param_2[5];
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[6];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0xc;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)param_2[5];
    }
    param_2[6] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  this = (__thread_struct *)*param_2;
  *param_2 = 0;
  if (this != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(this);
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 001abd04  FUN_001abd04  size=186

void FUN_001abd04(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int *piVar7;
  byte bStack_1c;
  undefined1 auStack_1b [7];
  undefined1 *puStack_14;
  
  bVar1 = *(byte *)(param_1 + 0x68c);
  uVar2 = FUN_003796fc(*(undefined4 *)(param_1 + 0x94));
  if (bVar1 != uVar2) {
    iVar3 = FUN_003796fc(*(undefined4 *)(param_1 + 0x94));
    *(char *)(param_1 + 0x68c) = (char)iVar3;
    pcVar5 = "ProcessForegroundBlockingState Requesting blocking foreground app";
    if (iVar3 == 0) {
      pcVar5 = "ProcessForegroundBlockingState Requesting allowing foreground app";
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Overlay/ShellOverlayApp.cpp",pcVar5);
    iVar4 = *(int *)(param_1 + 0x7c);
    piVar7 = *(int **)(*(int *)(iVar4 + 0x154) + 4);
    FUN_002691ea(piVar7,**(undefined4 **)(iVar4 + 0x158),*(undefined4 *)(iVar4 + 0xc4),iVar3);
    iVar3 = (**(code **)(*piVar7 + 0x3c))(piVar7);
    if (iVar3 != 0) {
      (**(code **)(*piVar7 + 0x40))(piVar7);
      (**(code **)(*piVar7 + 0x44))(piVar7);
      FUN_001a7814(&bStack_1c,piVar7,iVar3);
      puVar6 = puStack_14;
      if ((bStack_1c & 1) == 0) {
        puVar6 = auStack_1b;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","JVM exception occurred: %s",
                   puVar6);
      if ((bStack_1c & 1) != 0) {
        __wrap__ZdlPv(puStack_14);
      }
      (**(code **)(*piVar7 + 0x5c))(piVar7,iVar3);
    }
    return;
  }
  return;
}


// ==== 001b0044  FUN_001b0044  size=96

void FUN_001b0044(basic_string *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  
  iVar1 = param_2[9];
  if (iVar1 != 0) {
    uVar2 = *param_2;
    if (*(char *)(param_2 + 10) == '\0') {
      FUN_001b0cf8(uVar2,iVar1,param_2 + 2,0);
    }
    else {
      uVar3 = param_2[0xe];
      local_18 = param_2[0xc];
      iVar1 = FUN_0047d304(iVar1,uVar3,&local_18);
      if (iVar1 != 0) {
        FUN_001b0e94(uVar2,param_2 + 2,uVar3,local_18);
      }
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x18) = param_2[8];
  return;
}


// ==== 001b00ce  FUN_001b00ce  size=10

void FUN_001b00ce(undefined4 param_1,int param_2)

{
  FUN_00381c38(param_1,*(undefined4 *)(param_2 + 0x6c));
  return;
}


// ==== 001b00ea  FUN_001b00ea  size=18

undefined4 FUN_001b00ea(int param_1)

{
  FUN_003ed1d4(*(undefined4 *)(param_1 + 0xb4));
  return *(undefined4 *)(param_1 + 0xb4);
}


// ==== 001b0a58  FUN_001b0a58  size=56

void FUN_001b0a58(undefined4 param_1)

{
  undefined4 *local_1c;
  undefined4 ***local_18;
  undefined4 **local_14;
  
  local_1c = &DAT_006873b8;
  DataMemoryBarrier(0x1b);
  if (DAT_006873bc != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006873bc,&local_18,(_func_void_void_ptr *)0x1b0a99);
  }
  (*DAT_006873b8)(1,0,param_1);
  return;
}


// ==== 001b0a98  FUN_001b0a98  size=72

void FUN_001b0a98(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (DAT_006872b4 != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006872b4,&local_18,(_func_void_void_ptr *)0x1a4039);
  }
  uVar1 = DAT_006872b8;
  dlerror();
  uVar1 = dlsym(uVar1,"destroyVrDeviceManager");
  *puVar2 = uVar1;
  return;
}


// ==== 001b0af4  FUN_001b0af4  size=34

int FUN_001b0af4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "PFvPN5OSSDK8VrDevice2v116IVrDeviceManagerEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"PFvPN5OSSDK8VrDevice2v116IVrDeviceManagerEE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x10;
}


// ==== 001b0b44  FUN_001b0b44  size=34

int FUN_001b0b44(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN15ShellOverlayAppC1ENSt6__ndk110shared_ptrIN3OVR15ovrMessageQueueEEER7DumpsysRK12UserIdentityRNS0_5mutexERNS0_18condition_variableERbP7_JavaVMP8_jobjectSI_dRKNS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERK10BootConfigE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN15ShellOverlayAppC1ENSt6__ndk110shared_ptrIN3OVR15ovrMessageQueueEEER7DumpsysRK12UserIdentityRNS0_5mutexERNS0_18condition_variableERbP7_JavaVMP8_jobjectSI_dRKNS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERK10BootConfigE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001b0b7c  FUN_001b0b7c  size=84

undefined4 * FUN_001b0b7c(undefined4 *param_1,int *param_2)

{
  void *__dest;
  size_t __n;
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[1] - *param_2;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj(iVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + (iVar1 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 001b0c14  FUN_001b0c14  size=38

void FUN_001b0c14(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar1 = FUN_002ffdd8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x94));
  local_10 = *param_2;
  uStack_c = param_2[1];
  FUN_002b2f88(uVar1,param_2 + 2,&local_10);
  return;
}


// ==== 001b0ca4  FUN_001b0ca4  size=28

void FUN_001b0ca4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_002ffdd8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x94));
  FUN_002b2bf0(uVar1,param_2 + 0x1c,param_2);
  return;
}


// ==== 001b0cc0  FUN_001b0cc0  size=34

int FUN_001b0cc0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN15ShellOverlayApp11OneTimeInitEvE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN15ShellOverlayApp11OneTimeInitEvE3$_2"), iVar1 != 0)
     ) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001b0cf8  FUN_001b0cf8  size=330

undefined4 FUN_001b0cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_0026fcf0();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_001b0e0c;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_001b0e0c:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 001b0e94  FUN_001b0e94  size=292

undefined4 FUN_001b0e94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_0026fcf0();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_001b0f82;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_001b0f82:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 001b1922  FUN_001b1922  size=144

undefined4 FUN_001b1922(undefined4 *param_1)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  void *__pointer;
  code *pcVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  byte local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  local_30 = *(undefined8 *)(param_1 + 10);
  uStack_28 = *(undefined8 *)(param_1 + 0xc);
  local_50 = *(undefined8 *)(param_1 + 2);
  uStack_48 = *(undefined8 *)(param_1 + 4);
  local_40 = *(undefined8 *)(param_1 + 6);
  uStack_38 = *(undefined8 *)(param_1 + 8);
  pcVar2 = (code *)param_1[1];
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_20);
  local_14 = param_1[0x11];
  (*pcVar2)(&local_50);
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x10]);
  }
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(this);
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return 0;
}


// ==== 001b1a14  FUN_001b1a14  size=24

int * FUN_001b1a14(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_001b16a0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002126c4  FUN_002126c4  size=344

void FUN_002126c4(undefined8 *param_1,int param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte local_1c [8];
  undefined4 local_14;
  
  switch(param_2) {
  case 0:
    uVar3 = 0x64646968;
    break;
  case 1:
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined4 *)((int)param_1 + 1) = 0x74616c66;
    *(undefined1 *)param_1 = 8;
    return;
  case 2:
    pcVar1 = (char *)__wrap__Znwj(0x20);
    *(char **)(param_1 + 1) = pcVar1;
    *(undefined4 *)param_1 = 0x21;
    *(undefined4 *)((int)param_1 + 4) = 0x12;
    builtin_strncpy(pcVar1,"landscape_cylinder",0x13);
    return;
  case 3:
    pcVar1 = (char *)__wrap__Znwj(0x20);
    *(char **)(param_1 + 1) = pcVar1;
    builtin_strncpy(pcVar1,"portrait_cylinde",0x10);
    *(undefined4 *)param_1 = 0x21;
    *(undefined4 *)((int)param_1 + 4) = 0x11;
    pcVar1[0x10] = 'r';
    pcVar1[0x11] = '\0';
    return;
  case 0xc:
    puVar2 = (undefined8 *)__wrap__Znwj(0x10);
    *(undefined8 **)(param_1 + 1) = puVar2;
    *(undefined4 *)param_1 = 0x11;
    *(undefined4 *)((int)param_1 + 4) = 0xc;
    pcVar1 = "equirect_360";
    uVar3 = 0x3036335f;
    goto LAB_002127fa;
  case 0xd:
    puVar2 = (undefined8 *)__wrap__Znwj(0x10);
    *(undefined8 **)(param_1 + 1) = puVar2;
    *(undefined4 *)param_1 = 0x11;
    *(undefined4 *)((int)param_1 + 4) = 0xc;
    pcVar1 = "equirect_180";
    uVar3 = 0x3038315f;
LAB_002127fa:
    uVar4 = *(undefined8 *)pcVar1;
    *(undefined4 *)(puVar2 + 1) = uVar3;
    *(undefined1 *)((int)puVar2 + 0xc) = 0;
    *puVar2 = uVar4;
    return;
  case 0xe:
    uVar3 = 0x65726373;
    break;
  default:
    if (param_2 == 0xff) {
      pcVar1 = (char *)__wrap__Znwj(0x10);
      *(char **)(param_1 + 1) = pcVar1;
      *(undefined4 *)param_1 = 0x11;
      *(undefined4 *)((int)param_1 + 4) = 0xe;
      builtin_strncpy(pcVar1,"none_specified",0xf);
      return;
    }
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
    std::__ndk1::to_string((int)local_1c);
    puVar2 = (undefined8 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       ((uint)local_1c,(char *)0x0);
    uVar4 = *puVar2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param_1 = uVar4;
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((int)puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    if ((local_1c[0] & 1) == 0) {
      return;
    }
    __wrap__ZdlPv(local_14);
    return;
  }
  *(undefined4 *)((int)param_1 + 1) = uVar3;
  *(undefined1 *)param_1 = 0xc;
  *(undefined2 *)((int)param_1 + 5) = 0x6e65;
  *(undefined1 *)((int)param_1 + 7) = 0;
  return;
}


// ==== 0021285c  FUN_0021285c  size=40

void FUN_0021285c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00381e70();
  if (iVar1 - 1U < 4) {
    uVar2 = *(undefined4 *)(&DAT_000d2098 + (iVar1 - 1U) * 4);
  }
  else {
    uVar2 = 3;
  }
                    /* WARNING: Could not recover jumptable at 0x00212882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x90))(param_2,uVar2);
  return;
}


// ==== 002129f8  FUN_002129f8  size=400

void FUN_002129f8(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *extraout_r1;
  char *extraout_r1_00;
  int *unaff_r5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  
  pcVar9 = *(char **)(param_1 + 0x10);
  pcVar5 = param_2;
  if (pcVar9 != (char *)0x0) {
    uVar1 = (int)pcVar9 - ((uint)pcVar9 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    pcVar5 = (char *)0x5bd1e995;
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      pcVar5 = pcVar9 + -1;
      pcVar8 = (char *)((uint)pcVar5 & 0x4db37ebc);
    }
    else {
      pcVar8 = (char *)0x4db37ebc;
      if (pcVar9 < (char *)0x4db37ebd) {
        FUN_0057a3fc(0x4db37ebc,pcVar9);
        pcVar5 = extraout_r1;
        pcVar8 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + (int)pcVar8 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r5 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r5 != (int *)0x0) {
      if (uVar1 < 2) {
        pcVar5 = "IOriginAttachmentHost";
        do {
          if (unaff_r5[1] == 0x4db37ebc) {
            if ((char *)unaff_r5[2] == "IOriginAttachmentHost") goto LAB_00212b7a;
          }
          else if ((char *)(unaff_r5[1] & (uint)(pcVar9 + -1)) != pcVar8) break;
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
      else {
        do {
          pcVar4 = (char *)unaff_r5[1];
          pcVar5 = (char *)0x4db37ebc;
          if (pcVar4 == (char *)0x4db37ebc) {
            pcVar5 = "IOriginAttachmentHost";
            if ((char *)unaff_r5[2] == "IOriginAttachmentHost") goto LAB_00212b7a;
          }
          else {
            if (pcVar9 <= pcVar4) {
              FUN_0057a3fc(pcVar4,pcVar9);
              pcVar4 = extraout_r1_00;
              pcVar5 = extraout_r1_00;
            }
            if (pcVar4 != pcVar8) break;
          }
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_002149f8(param_1,pcVar5);
  puVar7 = (undefined4 *)puVar3[1];
  puVar6 = (undefined4 *)*puVar3;
  if ((undefined4 *)*puVar3 == puVar7) {
    return;
  }
LAB_00212aaa:
  do {
    puVar3 = puVar6 + 2;
    (**(code **)(*(int *)*puVar6 + 0x20))((int *)*puVar6,param_2);
    puVar6 = puVar3;
  } while (puVar7 != puVar3);
  return;
LAB_00212b7a:
  puVar6 = (undefined4 *)unaff_r5[3];
  puVar7 = (undefined4 *)unaff_r5[4];
  if (puVar6 == puVar7) {
    return;
  }
  goto LAB_00212aaa;
}


// ==== 00212b94  FUN_00212b94  size=210

uint FUN_00212b94(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  piVar1 = (int *)FUN_001a653a(param_1 + 0xf4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (**(code **)(*piVar1 + 0x2c))();
  uVar3 = FUN_00208e2c(param_5);
  uVar4 = FUN_0025e054(param_5);
  uVar5 = FUN_002eb438(param_5);
  uVar6 = FUN_002ffdd8(param_5);
  uVar7 = FUN_001a3f18(param_5);
  iVar8 = FUN_002afa12(uVar5);
  if (iVar8 == 0) {
    iVar8 = FUN_002b4202(uVar6);
    if (iVar8 == 0) {
      if (param_3 == 0) {
        iVar8 = FUN_0029c9a6(uVar7);
        if (iVar8 == 0) {
          iVar2 = FUN_001a6bb0(param_1 + 0xf4);
          if (param_2 == 0) {
            iVar8 = FUN_002b7d94(uVar3);
            uVar9 = 0;
            if ((iVar2 != 0) && (iVar8 == *(int *)(param_4 + 4))) {
              uVar9 = FUN_003c9556(iVar2);
              return uVar9;
            }
          }
          else {
            uVar9 = 1;
          }
          return uVar9;
        }
        iVar8 = FUN_0029c998(uVar7);
      }
      else {
        iVar8 = FUN_0029fa72(uVar4);
      }
    }
    else {
      iVar8 = FUN_002b42c6(uVar6);
    }
  }
  else {
    iVar8 = FUN_002afa04(uVar5);
  }
  return (uint)(iVar2 == iVar8);
}


// ==== 002131ac  FUN_002131ac  size=418

uint FUN_002131ac(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar5;
  undefined4 *puVar6;
  int *unaff_r7;
  uint uVar7;
  bool bVar8;
  
  iVar1 = FUN_0029a390(param_2);
  if (iVar1 != 0) {
    uVar5 = 1;
    goto LAB_002131be;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar5 != 0) {
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar7 = uVar5 - 1 & 0xf4d78ecd;
    }
    else {
      uVar7 = 0xf4d78ecd;
      if (uVar5 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar5);
        uVar7 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0xc) + uVar7 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r7 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213336;
          }
          else if ((unaff_r7[1] & uVar5 - 1) != uVar7) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r7[1];
          if (uVar2 == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213336;
          }
          else {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar7) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_1);
  puVar6 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar6 == puVar4) {
    return 0;
  }
  goto LAB_0021326a;
LAB_00213336:
  puVar6 = (undefined4 *)unaff_r7[3];
  puVar4 = (undefined4 *)unaff_r7[4];
  if (puVar6 == puVar4) {
    return 0;
  }
LAB_0021326a:
  uVar5 = 0;
  do {
    uVar2 = (**(code **)(*(int *)*puVar6 + 0xe4))();
    uVar5 = uVar5 | uVar2;
    if (uVar2 != 0) break;
    bVar8 = puVar4 + -2 != puVar6;
    puVar6 = puVar6 + 2;
  } while (bVar8);
LAB_002131be:
  return uVar5 & 1;
}


