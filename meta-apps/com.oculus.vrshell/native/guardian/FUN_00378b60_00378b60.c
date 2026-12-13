// libshell.so  00378b60  depth=1
// calls FUN_002d38d0
// calls FUN_00388d14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
        FUN_00192240(DAT_003793ec + 0x379374);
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
          FUN_00192240(_LAB_003793e8 + 0x379382);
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

