// libshell.so  001981e4  depth=0
// calls FUN_002d7fce
// refs "Guardian launches should not arrive here"

void FUN_001981e4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 local_a8 [4];
  byte bStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  undefined8 *local_a0;
  byte local_9c;
  undefined1 uStack_9b;
  undefined2 uStack_9a;
  undefined4 uStack_98;
  undefined8 *local_94;
  undefined4 local_90;
  byte local_4c [4];
  uint local_48;
  undefined8 *local_44;
  byte local_40;
  undefined1 auStack_3f [3];
  uint local_3c;
  undefined1 *local_38;
  byte local_34;
  undefined1 auStack_33 [11];
  byte local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  FUN_0053d2a4(&local_28,DAT_0019852c + 0x1981f6,param_2);
  uVar1 = FUN_00210ff8(&local_28);
  switch(uVar1) {
  case 0:
    puVar10 = local_20;
    if ((local_28 & 1) == 0) {
      puVar10 = auStack_27;
    }
    FUN_004fdb5c(DAT_0019856c + 0x1984a0,DAT_00198570 + 0x1984a8,puVar10);
    break;
  case 1:
  case 2:
  case 4:
  case 6:
  case 9:
  case 10:
  case 0xb:
    FUN_00345e98(*(undefined4 *)(param_1 + 0xb8),&local_28,param_2);
    switch(uVar1) {
    case 1:
      FUN_004fdb5c(DAT_00198530 + 0x198274,DAT_00198534 + 0x198276);
      iVar2 = *(int *)(param_1 + 0x63c);
      local_9c = 0;
      puVar6 = *(undefined8 **)(iVar2 + 0x24);
      uVar12 = *(undefined8 *)(DAT_00198538 + 0x198288);
      local_a8._1_3_ = (undefined3)uVar12;
      bStack_a4 = (byte)((ulonglong)uVar12 >> 0x18);
      uStack_a3 = (undefined2)((ulonglong)uVar12 >> 0x20);
      uStack_a1 = (undefined1)((ulonglong)uVar12 >> 0x30);
      local_a0 = (undefined8 *)CONCAT31(0x746f,(char)((ulonglong)uVar12 >> 0x38));
      local_a8[0] = 0x14;
      local_90 = 0;
      uStack_9b = 0;
      if (puVar6 < *(undefined8 **)(iVar2 + 0x28)) {
        *(undefined8 **)(puVar6 + 1) = local_a0;
        *puVar6 = CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT14(bStack_a4,local_a8)));
        *(undefined8 **)((int)puVar6 + 0x14) = local_94;
        *(ulonglong *)((int)puVar6 + 0xc) = (ulonglong)CONCAT42(uStack_98,uStack_9a) << 0x10;
        local_9c = 0;
        uStack_9b = 0;
        uStack_9a = 0;
        uStack_98 = 0;
        local_94 = (undefined8 *)0x0;
        *(undefined4 *)(puVar6 + 3) = 0;
        *(int *)(iVar2 + 0x24) = (int)puVar6 + 0x1c;
        local_a8 = (undefined1  [4])0x0;
        bStack_a4 = 0;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a0 = (undefined8 *)0x0;
        goto LAB_00198764;
      }
      FUN_001a49a4(iVar2 + 0x20,local_a8);
      auStack_33._7_4_ = local_94;
      local_34 = local_9c;
      goto joined_r0x00198694;
    case 2:
      FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      uVar1 = FUN_002f20fa();
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
      uVar4 = FUN_002b42c6();
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      uVar5 = FUN_002b7d94();
      FUN_00211c2c(param_2,uVar1,uVar4,uVar5,*(int *)(param_1 + 0x63c),
                   *(int *)(param_1 + 0x63c) + 0xc);
      break;
    case 3:
      goto switchD_0019820a_caseD_3;
    case 4:
      FUN_0053d2a4(&local_34,DAT_0019891c + 0x198586,param_2);
      FUN_0053d2a4(&local_40,DAT_00198920 + 0x198596,param_2);
      puVar6 = (undefined8 *)auStack_33._7_4_;
      if ((local_34 & 1) == 0) {
        puVar6 = (undefined8 *)auStack_33;
      }
      puVar10 = local_38;
      if ((local_40 & 1) == 0) {
        puVar10 = auStack_3f;
      }
      FUN_004fdb38(DAT_00198924 + 0x1985b2,DAT_00198928 + 0x1985b8,puVar6,puVar10);
      uVar1 = FUN_00393240(&local_34);
      switch(uVar1) {
      case 0:
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_002f18cc();
        break;
      case 1:
        FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
        FUN_002f197e();
        break;
      case 2:
        uVar1 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
        FUN_003eef14(uVar1,1);
        break;
      case 3:
        FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
        FUN_002b72c0();
        break;
      case 4:
        uVar1 = FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
        FUN_0029e53c(uVar1,DAT_00198b34 + 0x19880e);
        break;
      case 5:
        iVar2 = FUN_002a2d50(&local_40);
        if (iVar2 != 0) {
          FUN_0053d2a4(local_a8,DAT_00198b38 + 0x1988dc,param_2);
          FUN_0053d2a4(local_4c,DAT_00198b3c + 0x1988e8,param_2);
          FUN_002b9dd2(*(undefined4 *)(param_1 + 0xac),iVar2,local_a8);
joined_r0x001989c0:
          if ((local_4c[0] & 1) != 0) {
            __wrap__ZdlPv(local_44);
          }
          goto LAB_001989c8;
        }
        puVar10 = local_38;
        if ((local_40 & 1) == 0) {
          puVar10 = auStack_3f;
        }
        FUN_004fdb5c(DAT_00198b40 + 0x1989e6,DAT_00198b44 + 0x1989ec,puVar10);
        break;
      case 6:
        FUN_0026adc8(*(undefined4 *)(param_1 + 0x8c));
        break;
      case 7:
        iVar3 = *(int *)(param_1 + 0x63c);
        local_a0 = (undefined8 *)__wrap__Znwj(0x10);
        iVar2 = DAT_00198b48;
        *(undefined1 *)((int)local_a0 + 0xc) = 0;
        uVar12 = *(undefined8 *)(iVar2 + 0x198858);
        *(undefined4 *)(local_a0 + 1) = 0x6e6f6974;
        *local_a0 = uVar12;
        bStack_a4 = 0xc;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a8 = (undefined1  [4])0x11;
        puVar6 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 basic_string(&local_9c);
        puVar8 = *(undefined8 **)(iVar3 + 0x24);
        local_90 = 0;
        if (*(undefined8 **)(iVar3 + 0x28) <= puVar8) {
          FUN_001a49a4(iVar3 + 0x20,local_a8);
          local_44 = local_94;
          local_4c[0] = local_9c;
          goto joined_r0x001989c0;
        }
        *(undefined8 **)(puVar8 + 1) = local_a0;
        *puVar8 = CONCAT17(uStack_a1,CONCAT25(uStack_a3,CONCAT14(bStack_a4,local_a8)));
        uVar12 = *puVar6;
        *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)(puVar6 + 1);
        *(undefined8 *)((int)puVar8 + 0xc) = uVar12;
        *(undefined4 *)puVar6 = 0;
        *(undefined4 *)((int)puVar6 + 4) = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        *(undefined4 *)(puVar8 + 3) = 0;
        *(int *)(iVar3 + 0x24) = (int)puVar8 + 0x1c;
        local_a8 = (undefined1  [4])0x0;
        bStack_a4 = 0;
        uStack_a3 = 0;
        uStack_a1 = 0;
        local_a0 = (undefined8 *)0x0;
LAB_001989c8:
        local_44 = local_a0;
        if (((uint)local_a8 & 1) == 0) break;
        goto LAB_00198792;
      case 8:
        iVar3 = *(int *)(param_1 + 0x63c);
        local_a0 = (undefined8 *)__wrap__Znwj(0x10);
        iVar2 = DAT_00198b4c;
        *(undefined1 *)((int)local_a0 + 0xc) = 0;
        local_a8 = (undefined1  [4])0x11;
        local_9c = 0;
        uStack_9b = 0;
        uStack_9a = 0;
        uVar12 = *(undefined8 *)(iVar2 + 0x19895e);
        *(undefined4 *)(local_a0 + 1) = 0x6e6f6974;
        *local_a0 = uVar12;
        bStack_a4 = 0xc;
        uStack_a3 = 0;
        uStack_a1 = 0;
        puVar6 = *(undefined8 **)(iVar3 + 0x30);
        if (*(undefined8 **)(iVar3 + 0x34) <= puVar6) {
          FUN_001a4bec(iVar3 + 0x2c,local_a8);
          goto LAB_001989c8;
        }
        *(undefined8 **)(puVar6 + 1) = local_a0;
        *puVar6 = 0xc00000011;
        *(undefined4 *)((int)puVar6 + 0xc) = 0;
        *(undefined8 **)(iVar3 + 0x30) = puVar6 + 2;
        break;
      case 9:
        FUN_004fdb38(DAT_00198b50 + 0x19881a,DAT_00198b54 + 0x19881c);
        FUN_004fd6b8(*(undefined4 *)(param_1 + 0x40));
        break;
      case 10:
        FUN_0026b03c(*(undefined4 *)(param_1 + 0x8c),&local_40);
        break;
      case 0xb:
        uVar1 = FUN_002bea08(*(undefined4 *)(param_1 + 0xc0));
        if ((local_40 & 1) == 0) {
          local_3c = (uint)(local_40 >> 1);
        }
        if (local_3c == 2) {
          uVar4 = 0;
          iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_40,0,(char *)0xffffffff,DAT_00198b30 + 0x1987e8);
          if (iVar2 == 0) {
            uVar4 = 100;
          }
        }
        else {
          uVar4 = 0;
        }
        FUN_002d7fce(uVar1,uVar4);
      }
      goto switchD_001985d6_default;
    case 5:
      goto switchD_0019820a_caseD_5;
    case 6:
      FUN_0053d2a4(local_a8,DAT_0019892c + 0x198648,param_2);
      FUN_0053d2a4(&local_34,DAT_00198930 + 0x198656,param_2);
      uVar11 = CONCAT13(uStack_a1,CONCAT21(uStack_a3,bStack_a4));
      if (((uint)local_a8 & 1) == 0) {
        uVar11 = (uint)(local_a8[0] >> 1);
      }
      if (uVar11 != 0x11) {
LAB_00198a08:
        if ((local_a8[0] & 1) == 0) {
          local_a0 = (undefined8 *)(local_a8 + 1);
        }
        FUN_004fdb80(DAT_00198b58 + 0x198a14,DAT_00198b5c + 0x198a1a,local_a0);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)local_a8,0,(char *)0xffffffff,DAT_00198934 + 0x198676);
      if (iVar2 != 0) {
        goto LAB_00198a08;
      }
      FUN_00393290();
joined_r0x00198694:
      if ((local_34 & 1) != 0) {
        __wrap__ZdlPv(auStack_33._7_4_);
      }
      goto LAB_00198764;
    case 7:
      goto switchD_0019820a_caseD_7;
    case 8:
      goto switchD_0019820a_caseD_8;
    case 9:
      FUN_004fdb38(DAT_00198940 + 0x1986bc,DAT_00198944 + 0x1986be);
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7c66();
      break;
    case 10:
      std::__ndk1::chrono::steady_clock::now();
      iVar2 = DAT_00198574 + 0x198510;
      iVar3 = DAT_00198578 + 0x198516;
      iVar9 = DAT_0019857c + 0x198518;
      *(uint *)(param_1 + 0x10) = (int)local_a8 + 0x2a05f200;
      *(uint *)(param_1 + 0x14) =
           CONCAT13(uStack_a1,CONCAT21(uStack_a3,bStack_a4)) + 1 +
           (uint)(0xd5fa0dff < (uint)local_a8);
      *(undefined1 *)(param_1 + 0xc) = 1;
      FUN_004fdb38(iVar2,iVar3,iVar9);
      break;
    case 0xb:
      FUN_004fdb38(DAT_00198938 + 0x1986a2,DAT_0019893c + 0x1986a4);
      FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b7c74();
    }
    break;
  case 3:
switchD_0019820a_caseD_3:
    FUN_0053d2a4(&local_34,DAT_0019853c + 0x1982e6,param_2);
    FUN_0053d2a4(&local_40,DAT_00198540 + 0x1982f2,param_2);
    uVar11 = auStack_33._3_4_;
    if ((local_34 & 1) == 0) {
      uVar11 = (uint)(local_34 >> 1);
    }
    if (uVar11 == 7) {
      uVar1 = 7;
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_34,0,(char *)0xffffffff,DAT_00198544 + 0x198312);
      if (iVar2 != 0) goto LAB_00198330;
      uVar4 = 1;
LAB_001986d0:
      iVar2 = (uint)local_40 << 0x1f;
      if (iVar2 == 0) {
        local_3c = (uint)(local_40 >> 1);
      }
      FUN_00344bc4(*(undefined4 *)(param_1 + 0xb8),local_3c,(uint)local_40,iVar2,uVar1);
      uVar1 = FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
      FUN_002b3494(local_4c,uVar1,&local_40,uVar4);
      if ((local_4c[0] & 1) == 0) {
        local_48 = (uint)(local_4c[0] >> 1);
      }
      if (local_48 != 0) {
        iVar2 = *(int *)(param_1 + 0x63c);
        FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
        local_a8 = (undefined1  [4])FUN_002b42c6();
        puVar6 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 basic_string(&bStack_a4);
        puVar7 = *(uint **)(iVar2 + 4);
        if (puVar7 < *(uint **)(iVar2 + 8)) {
          *puVar7 = (uint)local_a8;
          uVar12 = *puVar6;
          puVar7[3] = *(uint *)(puVar6 + 1);
          *(undefined8 *)(puVar7 + 1) = uVar12;
          *(undefined4 *)puVar6 = 0;
          *(undefined4 *)((int)puVar6 + 4) = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
          *(uint **)(iVar2 + 4) = puVar7 + 4;
        }
        else {
          FUN_001a4b00(iVar2,local_a8);
        }
        if ((bStack_a4 & 1) != 0) {
          __wrap__ZdlPv(CONCAT22(uStack_9a,CONCAT11(uStack_9b,local_9c)));
        }
      }
      if ((local_4c[0] & 1) != 0) {
LAB_00198792:
        __wrap__ZdlPv(local_44);
      }
    }
    else {
LAB_00198330:
      uVar11 = (uint)(local_34 >> 1);
      if ((local_34 & 1) != 0) {
        uVar11 = auStack_33._3_4_;
      }
      if (uVar11 == 4) {
        uVar1 = 4;
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)&local_34,0,(char *)0xffffffff,DAT_00198548 + 0x198344);
        if (iVar2 == 0) {
          uVar4 = 0;
          goto LAB_001986d0;
        }
      }
    }
switchD_001985d6_default:
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    if ((local_34 & 1) == 0) break;
    goto LAB_001987ae;
  case 5:
switchD_0019820a_caseD_5:
    FUN_004fdb5c(DAT_00198554 + 0x198372,DAT_00198558 + 0x198374);
    break;
  case 7:
switchD_0019820a_caseD_7:
    FUN_004fdb5c(DAT_0019854c + 0x198364,DAT_00198550 + 0x198366);
    break;
  case 8:
switchD_0019820a_caseD_8:
    iVar2 = FUN_00388f64();
    if (iVar2 == 0) {
      FUN_002663b6(local_a8);
    }
    else {
      FUN_002663f4(local_a8,param_2);
    }
    FUN_002b9ad0(*(undefined4 *)(param_1 + 0xac),param_2,0,&local_28,local_a8);
    goto LAB_001984f0;
  case 0xc:
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_002663b6(local_a8);
    FUN_002b9ad0(uVar1,param_2,1,&local_28,local_a8);
    goto LAB_001984f0;
  case 0xd:
    uVar1 = FUN_002eb438(*(undefined4 *)(param_1 + 0xc0));
    FUN_002af708(uVar1,param_2);
    break;
  case 0xe:
    uVar1 = FUN_00230048(*(undefined4 *)(param_1 + 0xc0));
    FUN_002af708(uVar1,param_2);
    break;
  case 0xf:
    FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b42c0();
    break;
  case 0x10:
    FUN_002ffdd8(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b42c0();
    break;
  case 0x12:
    uVar4 = *(undefined4 *)(param_1 + 0x8c);
    uVar1 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    bStack_a4 = 0x6c;
    local_a8 = (undefined1  [4])0x6568730a;
    uStack_a3 = 0x6c;
    FUN_00211ef4(uVar4,uVar1,param_2,local_a8);
    goto LAB_00198764;
  case 0x13:
    FUN_0053d2a4(local_a8,DAT_00198568 + 0x19847c,param_2);
    uVar1 = FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b7d4c(uVar1,local_a8);
LAB_00198764:
    auStack_33._7_4_ = local_a0;
    if (((uint)local_a8 & 1) != 0) {
LAB_001987ae:
      __wrap__ZdlPv(auStack_33._7_4_);
    }
    break;
  case 0x14:
  case 0x16:
    FUN_004fdb80(DAT_00198b60 + 0x1989f8,DAT_00198b64 + 0x1989fa);
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x15:
    uVar1 = *(undefined4 *)(param_1 + 0xac);
    FUN_002663b6(local_a8);
    FUN_002b9ad0(uVar1,param_2,1,&local_28,local_a8);
LAB_001984f0:
    FUN_00265de8(local_a8);
    break;
  case 0x17:
    FUN_0053d2a4(local_a8,DAT_0019855c + 0x19840c,param_2);
    iVar2 = std::__ndk1::stoi(local_a8,(uint *)0x0,10);
    if (((uint)local_a8 & 1) != 0) {
      __wrap__ZdlPv(local_a0);
    }
    if (-1 < iVar2) {
      FUN_004fdb38(DAT_00198560 + 0x19843a,DAT_00198564 + 0x19843c);
      uVar1 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
      iVar2 = FUN_002f2658(uVar1,iVar2);
      if ((iVar2 != 0) && (iVar3 = FUN_0032af08(iVar2), iVar3 == 0)) {
        uVar4 = FUN_0032cfb0(iVar2);
        FUN_002f19a8(uVar1,uVar4,0xffffffff);
      }
    }
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return;
}

