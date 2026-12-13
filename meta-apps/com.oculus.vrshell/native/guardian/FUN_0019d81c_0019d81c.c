// libshell.so  0019d81c  depth=2
// calls FUN_002d762c
// calls FUN_002d8000

/* WARNING: Removing unreachable block (ram,0x0035df64) */

void FUN_0019d81c(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                 uint param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  void *__dest;
  bool bVar9;
  float fVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint local_6c;
  undefined1 uStack_68;
  undefined1 local_67;
  undefined2 uStack_66;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  byte local_54 [4];
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 uStack_2c;
  undefined2 local_2b;
  undefined1 uStack_29;
  undefined4 local_28;
  
  uVar2 = (**(code **)(*param_4 + 0x68))(param_4);
  switch(param_6) {
  case 0:
  case 1:
  case 0x86:
    FUN_003f0884(param_5);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x85:
    iVar3 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    local_6c = param_6;
    uStack_68 = (undefined1)param_3;
    local_67 = (undefined1)((uint)param_3 >> 8);
    uStack_66 = (undefined2)((uint)param_3 >> 0x10);
    FUN_002cdae0(param_4,param_5,param_2,*(undefined4 *)(param_1 + 0x664),iVar3 + 4,
                 *(undefined4 *)(param_1 + 0x648),*(undefined4 *)(param_1 + 0x650));
    return;
  case 10:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    FUN_004c53fc(param_5,&local_60,DAT_0019df1c + 0x19db6a);
    fVar10 = local_5c;
    if (((uint)local_60 & 1) == 0) {
      fVar10 = (float)(uint)(local_60._0_1_ >> 1);
    }
    if (fVar10 == 4.2039e-45) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_60,0,(char *)0xffffffff,DAT_0019df20 + 0x19db8c);
      if (iVar3 != 0) {
        goto LAB_0019dbaa;
      }
LAB_0019e0c6:
      bVar9 = true;
    }
    else {
LAB_0019dbaa:
      fVar10 = (float)(uint)(local_60._0_1_ >> 1);
      fVar12 = local_5c;
      if ((local_60._0_1_ & 1) == 0) {
        fVar12 = fVar10;
      }
      bVar1 = local_60._0_1_;
      if (fVar12 == 7.00649e-45) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_60,0,(char *)0xffffffff,DAT_0019df24 + 0x19dbc0);
        if (iVar3 == 0) goto LAB_0019e0c6;
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
        bVar1 = local_60._0_1_;
      }
      if ((bVar1 & 1) != 0) {
        fVar10 = local_5c;
      }
      bVar9 = fVar10 == 0.0;
    }
    iVar3 = FUN_004c59b4(param_5,bVar9,DAT_0019e244 + 0x19e0ce);
    if (iVar3 != 0) {
      uStack_2c = 0x69;
      local_30 = 0x616d230a;
      local_2b = 0x6e;
      (**(code **)(*param_4 + 0x108))(param_4,&local_30,0);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      fVar10 = local_5c;
      if (((uint)local_60 & 1) == 0) {
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
      }
      if (fVar10 == 4.2039e-45) {
        iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_60,0,(char *)0xffffffff,DAT_0019e248 + 0x19e124);
        if (iVar3 != 0) {
          goto LAB_0019e13e;
        }
        uVar2 = 4;
      }
      else {
LAB_0019e13e:
        fVar10 = (float)(uint)(local_60._0_1_ >> 1);
        if ((local_60._0_1_ & 1) != 0) {
          fVar10 = local_5c;
        }
        if (fVar10 == 7.00649e-45) {
          iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_60,0,(char *)0xffffffff,DAT_0019e24c + 0x19e150);
          uVar2 = 1;
          if (iVar3 == 0) {
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      uVar4 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
      uVar5 = (**(code **)(*param_4 + 0xa8))(param_4);
      FUN_003eef5c(uVar4,uVar5,uVar2);
    }
    goto LAB_0019e18c;
  case 0xb:
    local_60 = 0.0;
    FUN_004c522c(param_5,&local_60,DAT_0019df28 + 0x19dbfa,0);
    uVar2 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
    uVar4 = (**(code **)(*param_4 + 0x98))(param_4);
    FUN_003eef5c(uVar2,uVar4,local_60);
    break;
  case 0xc:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xe0);
    goto LAB_0019de0c;
  case 0xd:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xdc);
LAB_0019de0c:
                    /* WARNING: Could not recover jumptable at 0x0019de14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4);
    return;
  case 0xe:
    iVar3 = FUN_004c5184(param_5,&local_60,DAT_0019df50 + 0x19de20);
    if (iVar3 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0xec);
      fVar10 = (float)(uint)(local_60 == 1.4013e-45);
LAB_0019e09e:
      (*UNRECOVERED_JUMPTABLE)(param_4,fVar10);
      return;
    }
    break;
  case 0xf:
  case 0x10:
    uVar5 = *(undefined4 *)(param_1 + 0xac);
    uVar4 = (**(code **)(*param_4 + 0x2c))(param_4);
    FUN_002cd1c4(uVar2,param_5,param_6,uVar5,uVar4);
    return;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = (**(code **)(*piVar6 + 8))(piVar6);
    if (iVar3 == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0x58);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar6 + 0x10);
      param_4 = piVar6;
    }
    uVar4 = (*UNRECOVERED_JUMPTABLE)(param_4);
    piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    if (iVar3 == 0) {
      FUN_004fdb80(DAT_0019e250 + 0x19e1b0,DAT_0019e254 + 0x19e1b2,param_6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar5 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = FUN_001b9ecc(uVar2);
    FUN_00192abc(param_5,param_6,uVar4,uVar5,uVar2);
LAB_0019da30:
    FUN_001ede58(param_5);
    return;
  case 0x1e:
    uVar4 = FUN_0026e3fa(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar4);
    if ((iVar3 != 0) && (iVar3 = FUN_0037e35c(*(undefined4 *)(param_1 + 0xa0)), iVar3 != 0)) {
      uVar4 = FUN_001b249a(*(undefined4 *)(param_1 + 0xa8));
      piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar3 = (**(code **)(*piVar6 + 0xc))();
      if (iVar3 != 0) {
        uVar5 = *(undefined4 *)(param_1 + 0xa4);
        uVar2 = FUN_001b9ecc(uVar2);
        FUN_00192abc(param_5,0x1e,uVar4,uVar5,uVar2);
      }
      piVar6 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar3 = (**(code **)(*piVar6 + 0xc))();
      if (iVar3 == 0) {
        FUN_004fdb80(DAT_0019df30 + 0x19dc98,DAT_0019df2c + 0x19dc96,DAT_0019df30 + 0x19dc98,0x6e4,
                     DAT_0019df34 + 0x19dc9a);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0019da30;
    }
    break;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
    uVar4 = *(undefined4 *)(param_1 + 0xbc);
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    uVar2 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_0019e2b2(&local_60,param_1);
    local_6c = FUN_001cf0a8(*(undefined4 *)(param_1 + 200));
    FUN_002cccbc(uVar4,uVar5,param_4,param_5,param_6,uVar2,&local_60);
    if (local_60 != 0.0) {
      local_5c = local_60;
      __wrap__ZdlPv();
      return;
    }
    break;
  case 0x27:
    iVar3 = *param_4;
    uVar2 = 1;
    goto LAB_0019de3e;
  case 0x28:
    iVar3 = *param_4;
    uVar2 = 0;
LAB_0019de3e:
                    /* WARNING: Could not recover jumptable at 0x0019de4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x178))(param_4,uVar2);
    return;
  case 0x29:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uVar2 = FUN_0026e44e(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_004c5610(param_5,&local_60,DAT_0019df54 + 0x19de6e), iVar3 != 0)) {
      FUN_002bf724(*(undefined4 *)(param_1 + 0x634),&local_60);
    }
    goto LAB_0019e18c;
  case 0x2a:
    iVar3 = FUN_004c5268(param_5,&local_60,DAT_0019df38 + 0x19dcb4);
    if (iVar3 != 0) {
      FUN_002bf6b2(*(undefined4 *)(param_1 + 0x634),local_60 != 0.0);
      return;
    }
    break;
  case 0x2b:
    iVar3 = FUN_004c5268(param_5,&local_60,DAT_0019e23c + 0x19de90);
    if (iVar3 != 0) {
      FUN_002bf6e4(*(undefined4 *)(param_1 + 0x634),local_60);
      return;
    }
    break;
  case 0x2c:
    local_58 = 0;
    local_60 = 0.0;
    local_5c = 0.0;
    iVar3 = FUN_004c5268(param_5,&local_60,DAT_0019e25c + 0x19deb2);
    if (((iVar3 != 0) &&
        (iVar3 = FUN_004c5268(param_5,&local_5c,DAT_0019e260 + 0x19dece), iVar3 != 0)) &&
       (iVar3 = FUN_004c5268(param_5,&local_58,DAT_0019e264 + 0x19dee2), iVar3 != 0)) {
      FUN_002bf752(*(undefined4 *)(param_1 + 0x634),&local_60);
      return;
    }
    break;
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
    uVar2 = (**(code **)(*param_4 + 0x68))(param_4);
    uVar4 = (**(code **)(*param_4 + 0x2c))(param_4);
    FUN_002cbcec(uVar2,uVar4,param_5,param_6,*(undefined4 *)(param_1 + 0xa4));
    return;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
    uVar2 = (**(code **)(*param_4 + 0x74))(param_4);
    FUN_00295f74(uVar2,param_6,param_5);
    return;
  case 0x4f:
    iVar3 = FUN_0026e416(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f1ece(uVar2,param_4);
      return;
    }
    break;
  case 0x50:
    iVar3 = FUN_0026e416(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f1ece(uVar2,param_4);
      return;
    }
    break;
  case 0x56:
  case 0x57:
    uVar4 = *(undefined4 *)(param_1 + 0x63c);
    uVar2 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
    FUN_002cc754(param_4,param_5,param_6,uVar4,uVar2);
    return;
  case 0x6d:
  case 0x80:
  case 0x82:
  case 0x83:
  case 0x84:
    uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    uVar4 = (**(code **)(*param_4 + 0x68))(param_4);
    uVar13 = *(undefined4 *)(param_1 + 0xbc);
    uVar14 = *(undefined4 *)(param_1 + 0xac);
    uVar5 = FUN_001a3f18(*(undefined4 *)(param_1 + 0xc0));
    FUN_002d0818(uVar4,param_5,param_6,uVar14,uVar13,uVar2,uVar5);
    return;
  case 0x6e:
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uVar2 = FUN_0026e440(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_004c5610(param_5,&local_60,DAT_0019e258 + 0x19df7a), iVar3 != 0)) {
      uVar2 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
      FUN_0029fcac(uVar2,&local_60);
    }
LAB_0019e18c:
    if (((uint)local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
      return;
    }
    break;
  case 0x6f:
    local_60 = 0.0;
    iVar3 = FUN_0026e3b0(uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_0026e170(uVar2);
    }
    else {
      uVar2 = 1;
    }
    iVar3 = FUN_003f080c(param_5,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_004c5184(param_5,&local_60,DAT_0019e240 + 0x19e090), iVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_4 + 0x14c);
      fVar10 = local_60;
      goto LAB_0019e09e;
    }
    break;
  case 0x74:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_004fdb38(DAT_0019e268 + 0x19dfb2,DAT_0019e26c + 0x19dfb4);
      FUN_004fd6b8(*(undefined4 *)(param_1 + 0x40));
      return;
    }
    break;
  case 0x75:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      uVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
      FUN_002d8000(uVar2,2);
      return;
    }
    break;
  case 0x76:
    pbVar7 = (byte *)FUN_0026e20c(uVar2);
    uVar11 = *(uint *)(pbVar7 + 4);
    if ((*pbVar7 & 1) == 0) {
      uVar11 = (uint)(*pbVar7 >> 1);
    }
    if (uVar11 == 0x42) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar7,0,(char *)0xffffffff,DAT_0019e270 + 0x19dfde);
      bVar9 = iVar3 == 0;
    }
    else {
      bVar9 = false;
    }
    iVar3 = FUN_003f080c(param_5,bVar9);
    if (iVar3 != 0) {
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7308();
      return;
    }
    break;
  case 0x77:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
      FUN_002d762c();
      return;
    }
    break;
  case 0x78:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      FUN_004fdb80(DAT_0019df3c + 0x19dcf8,DAT_0019df40 + 0x19dcfa);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    break;
  case 0x79:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (((iVar3 != 0) &&
        (iVar3 = FUN_004c4ff8(param_5,&local_60,DAT_0019df44 + 0x19dd1e), iVar3 != 0)) &&
       (iVar3 = FUN_004c4ff8(param_5,&local_30,DAT_0019df48 + 0x19dd30), iVar3 != 0)) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f19a8(uVar2,local_60,local_30);
      return;
    }
    break;
  case 0x7b:
  case 0x7c:
  case 0x7e:
    iVar3 = FUN_0026e77c(uVar2);
    if ((iVar3 == 0) && (iVar3 = FUN_0026e416(uVar2), iVar3 == 0)) {
      uVar2 = FUN_0026e3d0(uVar2);
    }
    else {
      uVar2 = 1;
    }
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x638);
      uVar2 = (**(code **)(*param_4 + 100))(param_4);
LAB_0019e066:
      switch(param_6) {
      case 0x7b:
        FUN_004fdb38(DAT_0035e030 + 0x35dd62,DAT_0035e034 + 0x35dd64);
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        FUN_004c53fc(param_5,&local_38,DAT_0035e038 + 0x35dd72);
        *(undefined1 *)(iVar3 + 0x34) = 1;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(iVar3 + 0x38),(basic_string *)&local_38);
        FUN_004fdb38(DAT_0035e03c + 0x35dd92,DAT_0035e040 + 0x35dd94);
        *(undefined1 *)(iVar3 + 0x31) = 1;
        if ((local_38 & 1) != 0) {
          __wrap__ZdlPv(local_30);
          return;
        }
        break;
      case 0x7c:
        iVar8 = DAT_0035e098 + 0x35ddb8;
        FUN_004fdb38(iVar8,DAT_0035e09c + 0x35ddba);
        *(undefined1 *)(iVar3 + 0x34) = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(iVar3 + 0x38));
        FUN_004fdb38(iVar8,DAT_0035e0a4 + 0x35ddd8);
        *(undefined1 *)(iVar3 + 0x31) = 1;
        break;
      case 0x7d:
        if (*(char *)(iVar3 + 0x32) == '\0') {
          iVar8 = DAT_0035e044 + 0x35df74;
        }
        else {
          iVar8 = DAT_0035e04c + 0x35ddf8;
          if (*(int *)(iVar3 + 0x14) != 2) {
            iVar8 = DAT_0035e048 + 0x35ddf6;
          }
        }
        FUN_003ed0f8(uVar2,DAT_0035e050 + 0x35df7c,iVar8);
        return;
      case 0x7e:
        FUN_004fdb38(DAT_0035e054 + 0x35de06,DAT_0035e058 + 0x35de08);
        FUN_004c5610(param_5,&stack0xffffffe0,DAT_0035e05c + 0x35de16);
        FUN_00502154(&local_38,0);
        uStack_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        iVar8 = thunk_FUN_004fdba4(&stack0xffffffe0,&local_38,&uStack_48);
        if (iVar8 == 0) {
          iVar8 = local_40;
          if ((uStack_48 & 1) == 0) {
            iVar8 = (int)&uStack_48 + 1;
          }
          FUN_004fdb5c(DAT_0035e078 + 0x35df16,DAT_0035e07c + 0x35df1e,iVar8);
          *(undefined1 *)(iVar3 + 0x34) = 0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)(iVar3 + 0x38));
          FUN_004fdb38(DAT_0035e084 + 0x35df3a,DAT_0035e088 + 0x35df3c);
          *(undefined1 *)(iVar3 + 0x31) = 1;
        }
        else {
          uVar2 = FUN_005051bc(&local_38,DAT_0035e060 + 0x35de44);
          local_60 = (float)((uint)local_60 & 0xffff0000);
          FUN_004fde32(local_54,uVar2,&local_60);
          if (((uint)local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          uVar2 = FUN_005051bc(&local_38,DAT_0035e064 + 0x35de6c);
          local_67 = 0;
          uStack_68 = 0x65;
          local_6c = 0x6e6f6e08;
          FUN_004fde32(&local_60,uVar2,&local_6c);
          if ((local_6c & 1) != 0) {
            __wrap__ZdlPv(local_64);
          }
          if ((local_54[0] & 1) == 0) {
            local_50 = (uint)(local_54[0] >> 1);
          }
          if ((local_50 == 6) &&
             (iVar8 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare((uint)local_54,0,(char *)0xffffffff,DAT_0035e068 + 0x35deb6),
             iVar8 == 0)) {
            *(undefined1 *)(iVar3 + 0x34) = 0;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      ((char *)(iVar3 + 0x38));
            FUN_004fdb38(DAT_0035e070 + 0x35dee0,DAT_0035e074 + 0x35dee2);
            *(undefined1 *)(iVar3 + 0x31) = 1;
          }
          if (((uint)local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          if ((local_54[0] & 1) != 0) {
            __wrap__ZdlPv(uStack_4c);
          }
        }
        if ((uStack_48 & 1) != 0) {
          __wrap__ZdlPv(local_40);
        }
        FUN_005027f0(&local_38);
        break;
      default:
        FUN_004fdb80(DAT_0035e090 + 0x35df94,DAT_0035e08c + 0x35df92,DAT_0035e090 + 0x35df94,0x1b1,
                     DAT_0035e094 + 0x35df96);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      return;
    }
    break;
  case 0x7d:
    uVar2 = FUN_0026e77c(uVar2);
    iVar3 = FUN_003f080c(param_5,uVar2);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x638);
      uVar2 = (**(code **)(*param_4 + 100))(param_4);
      param_6 = 0x7d;
      goto LAB_0019e066;
    }
    break;
  case 0x7f:
    local_50 = 0;
    local_30 = 0;
    uStack_2c = 0;
    local_2b = 0;
    uStack_29 = 0;
    local_28 = 0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0;
    uStack_44 = uStack_44 & 0xffffff00;
    uStack_4c = 0;
    uStack_48 = 0;
    local_3c = 0;
    local_38 = 0;
    local_40 = 0xbf800000;
    local_34 = 0;
    iVar3 = FUN_0026e8c4(uVar2);
    iVar3 = FUN_003f080c(param_5,iVar3 == 0xb);
    if (((iVar3 != 0) &&
        (iVar3 = FUN_004c5610(param_5,&local_30,DAT_0019df4c + 0x19dd92), iVar3 != 0)) &&
       (iVar3 = FUN_00314790(&local_30,&local_60), iVar3 != 0)) {
      uVar2 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      FUN_002f2c88(uVar2,&local_60);
    }
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if ((local_50 & 1) != 0) {
      __wrap__ZdlPv(uStack_48);
    }
    if (((uint)local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
      return;
    }
    break;
  case 0x81:
    __dest = (void *)__wrap__Znwj(0x50);
    memcpy(__dest,(void *)(DAT_003f097c + 0x3f0934),0x44);
    iVar3 = *param_5;
    *(undefined1 *)((int)__dest + 0x44) = 0;
    (**(code **)(iVar3 + 8))(param_5,&stack0xffffffe4);
    __wrap__ZdlPv(__dest);
    param_5[0x27] = 7;
    return;
  }
  return;
}

