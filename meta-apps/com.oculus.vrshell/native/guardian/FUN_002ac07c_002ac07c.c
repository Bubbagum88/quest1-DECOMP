// libshell.so  002ac07c  depth=2
// calls FUN_002ab89c

undefined4
FUN_002ac07c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 uVar10;
  byte local_88 [4];
  uint local_84;
  undefined4 local_80;
  char local_7c;
  byte local_78 [4];
  uint local_74;
  undefined4 local_70;
  byte local_6c [8];
  undefined4 local_64;
  byte local_60 [8];
  undefined4 local_58;
  byte local_54 [8];
  undefined4 local_4c;
  byte local_48 [8];
  undefined4 local_40;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  
  FUN_0053d2a4(local_30,DAT_002ac424 + 0x2ac092);
  FUN_0053d2a4(local_3c,DAT_002ac428 + 0x2ac09a,param_3);
  FUN_0053d2a4(local_48,DAT_002ac42c + 0x2ac0a6,param_3);
  uVar6 = *(uint *)(param_5 + 4);
  if ((*param_5 & 1) == 0) {
    uVar6 = (uint)(*param_5 >> 1);
  }
  if (uVar6 == 0) {
    FUN_0053d2a4(local_54,DAT_002ac430 + 0x2ac0c8,param_3);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_54);
  }
  FUN_0053d2a4(local_60,DAT_002ac434 + 0x2ac0d4,param_3);
  FUN_0053d2a4(local_6c,DAT_002ac438 + 0x2ac0e0,param_3);
  FUN_0053d2a4(local_78,DAT_002ac43c + 0x2ac0ec,param_3);
  FUN_0053d2a4(local_88,DAT_002ac440 + 0x2ac0f8,param_3);
  uVar6 = local_84;
  if ((local_88[0] & 1) == 0) {
    uVar6 = (uint)(local_88[0] >> 1);
  }
  if (uVar6 == 4) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)local_88,0,(char *)0xffffffff,DAT_002ac444 + 0x2ac118);
    bVar9 = iVar2 == 0;
  }
  else {
    bVar9 = false;
  }
  if ((local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  iVar2 = FUN_0038f62e(param_7,local_30);
  cVar1 = *(char *)(param_1 + 0x10);
  if (iVar2 == 0) {
    pbVar3 = local_30;
  }
  else {
    pbVar3 = (byte *)FUN_00217498();
  }
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar4 = FUN_0037e39e(uVar7);
  uVar10 = *(undefined4 *)(param_1 + 8);
  uVar5 = FUN_00266522(param_6);
  uVar4 = FUN_002ac464(cVar1 != '\0',pbVar3,local_30,local_48,uVar7,local_54,bVar9,uVar4,uVar10,
                       uVar5);
  FUN_0026bf30(local_88,*(undefined4 *)(param_1 + 8));
  uVar6 = local_2c;
  if ((local_30[0] & 1) == 0) {
    uVar6 = (uint)(local_30[0] >> 1);
  }
  if (uVar6 == 0) {
LAB_002ac1ea:
    if (local_7c != '\0') {
      if ((local_88[0] & 1) == 0) {
        local_84 = (uint)(local_88[0] >> 1);
      }
      if ((local_84 == 0x13) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)local_88,0,(char *)0xffffffff,DAT_002ac450 + 0x2ac206), iVar2 == 0))
      {
        if ((local_30[0] & 1) == 0) {
          local_2c = (uint)(local_30[0] >> 1);
        }
        if ((local_2c == 0x16) &&
           (iVar2 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)local_30,0,(char *)0xffffffff,DAT_002ac454 + 0x2ac22c), iVar2 == 0
           )) {
          FUN_004fdb5c(DAT_002ac458 + 0x2ac368,DAT_002ac45c + 0x2ac36a);
          goto LAB_002ac27e;
        }
      }
    }
    uVar5 = param_6;
    iVar2 = FUN_002ab89c(param_1,param_2,local_30,local_48,local_3c,local_60,local_54,param_6,
                         param_3,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                         param_14,uVar4);
    if (iVar2 == 0) {
      if ((local_78[0] & 1) == 0) {
        local_74 = (uint)(local_78[0] >> 1);
      }
      if (local_74 == 4) {
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_78,0,(char *)0xffffffff,DAT_002ac460 + 0x2ac298);
        bVar9 = iVar2 == 0;
      }
      else {
        bVar9 = false;
      }
      uVar4 = FUN_002aae10(param_1,param_2,local_30,local_48,local_3c,local_54,param_5,uVar5,param_4
                           ,param_3,param_6,local_6c,param_8,bVar9,param_13,uVar4);
      goto LAB_002ac2e0;
    }
  }
  else {
    iVar8 = *param_2;
    iVar2 = FUN_0029f708(param_8);
    if (iVar2 == 0) {
      if (*param_2 == 3) {
        iVar2 = FUN_002a3228(param_2[0xd]);
      }
      else {
        iVar2 = 0;
      }
      if ((iVar8 != 4) && (iVar2 == 0)) goto LAB_002ac1ea;
    }
    FUN_004fdb5c(DAT_002ac448 + 0x2ac1c6,DAT_002ac44c + 0x2ac1c8);
  }
LAB_002ac27e:
  uVar4 = 1;
LAB_002ac2e0:
  if (local_7c != '\0' && (local_88[0] & 1) != 0) {
    __wrap__ZdlPv(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    __wrap__ZdlPv(local_70);
  }
  if ((local_6c[0] & 1) != 0) {
    __wrap__ZdlPv(local_64);
  }
  if ((local_60[0] & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return uVar4;
}

