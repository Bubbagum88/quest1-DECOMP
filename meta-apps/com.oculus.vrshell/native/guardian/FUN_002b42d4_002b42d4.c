// libshell.so  002b42d4  depth=0
// refs "SystemKeyboard::ParseShellUri: %s, %s"

bool FUN_002b42d4(int param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  byte local_60 [4];
  uint local_5c;
  undefined4 local_58;
  byte local_54 [4];
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  byte local_3c [4];
  uint local_38;
  undefined4 local_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  
  iVar3 = FUN_004c4c2a(param_3,DAT_002b4668 + 0x2b42e6);
  if (iVar3 == 0) {
    return false;
  }
  pbVar9 = *(byte **)(param_4 + 8);
  pbVar8 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar8 = param_3 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar9 = param_4 + 1;
  }
  FUN_004fdb38(DAT_002b466c + 0x2b4300,DAT_002b4670 + 0x2b430a,pbVar8,pbVar9);
  FUN_001a8286(&local_30,param_5);
  FUN_0053d2a4(local_3c,DAT_002b4674 + 0x2b4322,&local_30);
  if ((local_3c[0] & 1) == 0) {
    local_38 = (uint)(local_3c[0] >> 1);
  }
  if ((local_38 == 5) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_3c,0,(char *)0xffffffff,DAT_002b46c0 + 0x2b433e), iVar3 == 0)) {
    FUN_004fdb38(DAT_002b46c4 + 0x2b43c6,DAT_002b46c8 + 0x2b43c8);
    local_40 = 0;
    local_48 = 0;
    local_44 = 0;
    FUN_002b3318(param_1,&local_48);
    bVar11 = false;
    bVar1 = true;
    goto LAB_002b4512;
  }
  FUN_0053d2a4(&local_48,DAT_002b46cc + 0x2b4354,&local_30);
  uVar7 = local_44;
  if ((local_48 & 1) == 0) {
    uVar7 = local_48 >> 1 & 0x7f;
  }
  if (uVar7 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_48);
    if (local_2c < local_28) {
      pbVar8 = local_2c + 0xc;
      local_2c[1] = 0x43;
      local_2c[2] = 0x6f;
      local_2c[3] = 0x6f;
      local_2c[4] = 0x6b;
      *local_2c = 0xc;
      local_2c[5] = 0x69;
      local_2c[6] = 0x65;
      local_2c[7] = 0;
      local_2c = pbVar8;
      if (local_28 <= pbVar8) {
LAB_002b43f2:
        FUN_001a67b4(&local_30,&local_48);
        goto LAB_002b43fa;
      }
    }
    else {
      FUN_002b4a48(&local_30,DAT_002b46d4 + 0x2b43e6);
      if (local_28 <= local_2c) goto LAB_002b43f2;
    }
    pbVar8 = local_2c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_2c);
    local_2c = pbVar8 + 0xc;
  }
LAB_002b43fa:
  FUN_0053d2a4(local_54,DAT_002b46d8 + 0x2b4400,&local_30);
  uVar7 = local_50;
  if ((local_54[0] & 1) == 0) {
    uVar7 = (uint)(local_54[0] >> 1);
  }
  if ((uVar7 == 5) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,DAT_002b46dc + 0x2b4422), iVar3 == 0)) {
    FUN_002b3100(param_1,2,0,&local_48,&local_30);
LAB_002b44f2:
    bVar11 = true;
  }
  else {
    uVar7 = (uint)(local_54[0] >> 1);
    uVar10 = local_50;
    if ((local_54[0] & 1) == 0) {
      uVar10 = uVar7;
    }
    if (uVar10 == 6) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,DAT_002b46e0 + 0x2b4454);
      if (iVar3 == 0) {
        FUN_002b3100(param_1,3,0,&local_48,&local_30);
        goto LAB_002b44f2;
      }
      uVar7 = (uint)(local_54[0] >> 1);
    }
    uVar10 = local_50;
    if ((local_54[0] & 1) == 0) {
      uVar10 = uVar7;
    }
    if (uVar10 == 7) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_54,0,(char *)0xffffffff,DAT_002b46e4 + 0x2b4482);
      if (iVar3 == 0) {
        FUN_002b3100(param_1,5,0,&local_48,&local_30);
        goto LAB_002b44f2;
      }
      uVar7 = (uint)(local_54[0] >> 1);
    }
    if ((local_54[0] & 1) != 0) {
      uVar7 = local_50;
    }
    if ((uVar7 == 0x10) &&
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)local_54,0,(char *)0xffffffff,DAT_002b46e8 + 0x2b44ae), iVar3 == 0)) {
      FUN_0053d2a4(local_60,DAT_002b46ec + 0x2b4562,&local_30);
      uVar7 = local_5c;
      if ((local_60[0] & 1) == 0) {
        uVar7 = (uint)(local_60[0] >> 1);
      }
      if (uVar7 == 0) {
        FUN_004fdb5c(DAT_002b46f0 + 0x2b45d4,DAT_002b46f4 + 0x2b45d6);
      }
      else {
        piVar4 = (int *)FUN_002f25d8(*(undefined4 *)(param_1 + 0x1a8),local_60);
        if ((piVar4 == (int *)0x0) &&
           (piVar4 = (int *)FUN_002f20de(*(undefined4 *)(param_1 + 0x1a8)), piVar4 == (int *)0x0)) {
          uVar5 = 6;
          piVar4 = (int *)0x0;
        }
        else {
          uVar5 = (**(code **)(*piVar4 + 0x98))(piVar4);
          FUN_001a3f14(param_2);
          uVar6 = FUN_0020b1ae();
          iVar3 = FUN_003cd5bc(uVar5,uVar6);
          if (iVar3 == 0) {
            FUN_001a3f18(param_2);
            uVar6 = FUN_0020b1ae();
            iVar3 = FUN_003cd5bc(uVar5,uVar6);
            if (iVar3 == 0) {
              uVar5 = 1;
              goto LAB_002b45e2;
            }
          }
          uVar5 = 4;
        }
LAB_002b45e2:
        FUN_002b3100(param_1,uVar5,piVar4,&local_48,&local_30);
      }
      bVar11 = uVar7 != 0;
      if ((local_60[0] & 1) != 0) {
        __wrap__ZdlPv(local_58);
      }
    }
    else {
      bVar11 = false;
    }
  }
  if ((local_54[0] & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  bVar1 = false;
LAB_002b4512:
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  pbVar9 = local_30;
  pbVar8 = local_2c;
  if (local_30 != (byte *)0x0) {
    while (pbVar2 = pbVar8, pbVar2 != pbVar9) {
      pbVar8 = pbVar2 + -0xc;
      if ((*pbVar8 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_2c = pbVar9;
    __wrap__ZdlPv(local_30);
  }
  if (bVar1) {
    bVar11 = true;
  }
  return bVar11;
}

