// libshell.so  002ab89c  depth=1
// calls FUN_002b42d4
// calls FUN_002d8ca8

undefined4
FUN_002ab89c(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
            byte *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort local_3c [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  
  iVar1 = FUN_004c4c2a(param_3,DAT_002abb88 + 0x2ab8ae);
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
  FUN_004fdb38(DAT_002abb8c + 0x2ab8e4,DAT_002abb90 + 0x2ab8ee,pbVar5,pbVar6,pbVar4);
  iVar1 = FUN_0038f62e(param_10,param_3);
  FUN_0053d2a4(&local_30,DAT_002abb94 + 0x2ab90e,param_9);
  if ((local_30 & 1) == 0) {
    local_2c = local_30 >> 1 & 0x7f;
  }
  if (local_2c == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_30,0,(char *)0xffffffff,DAT_002abb98 + 0x2ab92a);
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
              FUN_004fdb5c(DAT_002abbac + 0x2abb4a,DAT_002abbb0 + 0x2abb4c);
              return 0;
            }
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            puVar3 = (undefined8 *)__wrap__Znwj(0x20);
            local_28 = SUB41(puVar3,0);
            uStack_27 = (undefined1)((uint)puVar3 >> 8);
            uStack_26 = (undefined2)((uint)puVar3 >> 0x10);
            uVar9 = *(undefined8 *)(DAT_002abba8 + 0x2abb12);
            *puVar3 = *(undefined8 *)(DAT_002abba8 + 0x2abb0a);
            puVar3[1] = uVar9;
            local_2c = 0x11;
            *(undefined2 *)(puVar3 + 2) = 0x72;
            local_30 = 0x21;
            FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
          }
          else {
            uVar7 = *(undefined4 *)(param_1 + 0xc);
            puVar3 = (undefined8 *)__wrap__Znwj(0x10);
            local_28 = SUB41(puVar3,0);
            uStack_27 = (undefined1)((uint)puVar3 >> 8);
            uStack_26 = (undefined2)((uint)puVar3 >> 0x10);
            uVar9 = *(undefined8 *)(DAT_002abba4 + 0x2abab0);
            *puVar3 = *(undefined8 *)(DAT_002abba4 + 0x2abaaa);
            *(undefined8 *)((int)puVar3 + 6) = uVar9;
            *(undefined1 *)((int)puVar3 + 0xe) = 0;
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
        puVar3 = (undefined8 *)__wrap__Znwj(0x20);
        uVar9 = *(undefined8 *)(DAT_002abba0 + 0x2aba12);
        uVar10 = *(undefined8 *)(DAT_002abba0 + 0x2aba1a);
        uVar11 = *(undefined8 *)(DAT_002abba0 + 0x2aba23);
        *(undefined8 *)((int)puVar3 + 9) = *(undefined8 *)(DAT_002abba0 + 0x2aba1b);
        *(undefined8 *)((int)puVar3 + 0x11) = uVar11;
        *puVar3 = uVar9;
        puVar3[1] = uVar10;
        local_2c = 0x19;
        local_28 = SUB41(puVar3,0);
        uStack_27 = (undefined1)((uint)puVar3 >> 8);
        uStack_26 = (undefined2)((uint)puVar3 >> 0x10);
        *(undefined1 *)((int)puVar3 + 0x19) = 0;
        local_30 = 0x21;
        FUN_00344470(uVar7,&local_30,param_3,param_6,param_7);
      }
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      local_28 = SUB41(puVar3,0);
      uStack_27 = (undefined1)((uint)puVar3 >> 8);
      uStack_26 = (undefined2)((uint)puVar3 >> 0x10);
      local_3c[0] = 0;
      uVar9 = *(undefined8 *)(DAT_002abb9c + 0x2ab9c2);
      *puVar3 = *(undefined8 *)(DAT_002abb9c + 0x2ab9ba);
      puVar3[1] = uVar9;
      local_2c = 0x10;
      *(undefined1 *)(puVar3 + 2) = 0;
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

