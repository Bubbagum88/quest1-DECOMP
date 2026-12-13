// libshell.so  0029fcfc  depth=0
// calls FUN_002d8024
// calls FUN_002d8816
// calls FUN_002d8ca8
// refs "Unexpected Guardian Adjust dialog result: %s"
// refs "systemux://guardian/stationary-setup"
// refs "systemux://guardian/switch-roomscale"

void FUN_0029fcfc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int *piVar17;
  byte *pbVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_38 [2];
  undefined8 *local_30;
  uint local_2c [2];
  undefined8 *local_24;
  
  if (*(int *)*param_1 != param_3) {
    pbVar15 = (byte *)FUN_00217498(param_2);
    pbVar16 = *(byte **)(pbVar15 + 8);
    bVar1 = *pbVar15;
    pbVar3 = (byte *)FUN_002a30f8(param_3);
    bVar2 = *pbVar3;
    pbVar14 = *(byte **)(pbVar3 + 8);
    pbVar4 = (byte *)FUN_002a30f8(*(undefined4 *)*param_1);
    pbVar18 = *(byte **)(pbVar4 + 8);
    if ((*pbVar4 & 1) == 0) {
      pbVar18 = pbVar4 + 1;
    }
    if ((bVar1 & 1) == 0) {
      pbVar16 = pbVar15 + 1;
    }
    if ((bVar2 & 1) == 0) {
      pbVar14 = pbVar3 + 1;
    }
    FUN_004fdb5c(DAT_002a00a0 + 0x29fe3c,DAT_002a00a4 + 0x29fe3e,pbVar16,pbVar14,pbVar18);
    return;
  }
  FUN_002a22ae(param_1[0x13],(int *)*param_1,param_2);
  pbVar3 = (byte *)FUN_00217498(param_2);
  bVar1 = *pbVar3;
  pbVar15 = *(byte **)(pbVar3 + 8);
  pbVar18 = pbVar3 + 1;
  pbVar4 = (byte *)FUN_002a30f8(param_3);
  if ((bVar1 & 1) == 0) {
    pbVar15 = pbVar18;
  }
  pbVar14 = *(byte **)(pbVar4 + 8);
  if ((*pbVar4 & 1) == 0) {
    pbVar14 = pbVar4 + 1;
  }
  FUN_004fdb38(DAT_002a0094 + 0x29fd46,DAT_002a0098 + 0x29fd4c,pbVar15,pbVar14);
  switch(param_3) {
  case 0:
    FUN_004fdb5c(DAT_002a00a8 + 0x29fe6e,DAT_002a00ac + 0x29fe70);
    break;
  case 4:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 == 0x10) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00b0 + 0x29fe90);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        goto LAB_0029feac;
      }
    }
    else {
LAB_0029feac:
      uVar13 = (uint)(bVar1 >> 1);
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 5) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00b4 + 0x29fec2);
        if (iVar5 == 0) goto LAB_0029ff06;
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if (uVar13 != 6) {
LAB_002a0676:
        pbVar15 = *(byte **)(pbVar3 + 8);
        if ((bVar1 & 1) == 0) {
          pbVar15 = pbVar18;
        }
        FUN_004fdb80(DAT_002a07bc + 0x2a0688,DAT_002a07b8 + 0x2a0686,DAT_002a07bc + 0x2a0688,0x354,
                     DAT_002a07c0 + 0x2a068e,pbVar15);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00b8 + 0x29fef2);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        goto LAB_002a0676;
      }
    }
LAB_0029ff06:
    uVar13 = *(uint *)(pbVar3 + 4);
    if ((*pbVar3 & 1) == 0) {
      uVar13 = (uint)(*pbVar3 >> 1);
    }
    if ((uVar13 != 0x10) ||
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00bc + 0x29ff20), iVar5 != 0))
    break;
    goto LAB_002a049e;
  case 5:
    uVar13 = *(uint *)(pbVar3 + 4);
    if ((*pbVar3 & 1) == 0) {
      uVar13 = (uint)(*pbVar3 >> 1);
    }
    if ((uVar13 == 0xb) &&
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00c0 + 0x29ff50), iVar5 == 0)) {
      FUN_002bea08(param_1[0xb]);
      FUN_002d5d40();
    }
    break;
  case 6:
    iVar5 = FUN_004c4c2a(pbVar3,DAT_002a00c4 + 0x29ff7a);
    if (iVar5 == 0) break;
    piVar17 = (int *)param_1[8];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)local_2c,(uint)pbVar3,5,(allocator *)0xffffffff);
    (**(code **)(*piVar17 + 0x20))(piVar17,local_2c);
    goto LAB_002a0646;
  case 8:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 != 10) {
LAB_0029ffe2:
      uVar13 = (uint)(bVar1 >> 1);
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 9) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00cc + 0x29fff8);
        if (iVar5 == 0) {
          uVar10 = FUN_002bea08(param_1[0xb]);
          local_24 = (undefined8 *)__wrap__Znwj(0x30);
          uVar19 = *(undefined8 *)(DAT_002a07dc + 0x2a05d8);
          uVar20 = *(undefined8 *)(DAT_002a07dc + 0x2a05e0);
          uVar21 = *(undefined8 *)(DAT_002a07dc + 0x2a05f0);
          local_24[2] = *(undefined8 *)(DAT_002a07dc + 0x2a05e8);
          local_24[3] = uVar21;
          *(undefined4 *)(local_24 + 4) = 0x656c6163;
          *local_24 = uVar19;
          local_24[1] = uVar20;
          local_2c[1] = 0x24;
          *(undefined1 *)((int)local_24 + 0x24) = 0;
          local_2c[0] = 0x31;
          local_30 = (undefined8 *)__wrap__Znwj(0x20);
          uVar19 = *(undefined8 *)(DAT_002a07e0 + 0x2a0610);
          uVar20 = *(undefined8 *)(DAT_002a07e0 + 0x2a0618);
          *(undefined8 *)((int)local_30 + 0xf) = *(undefined8 *)(DAT_002a07e0 + 0x2a061f);
          *local_30 = uVar19;
          local_30[1] = uVar20;
          local_38[1] = 0x17;
          *(undefined1 *)((int)local_30 + 0x17) = 0;
          local_38[0] = 0x21;
          FUN_002d8ca8(uVar10,local_2c,local_38);
          goto LAB_002a0638;
        }
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 6) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00d0 + 0x2a002c);
        if (iVar5 == 0) break;
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if (uVar13 == 5) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00d4 + 0x2a005e);
        if (iVar5 == 0) break;
        bVar1 = *pbVar3;
      }
      pbVar15 = *(byte **)(pbVar3 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar15 = pbVar18;
      }
      FUN_004fdb80(DAT_002a00d8 + 0x2a008c,DAT_002a00dc + 0x2a008e,pbVar15);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar3,0,(char *)0xffffffff,DAT_002a00c8 + 0x29ffc2);
    if (iVar5 != 0) {
      bVar1 = *pbVar3;
      uVar9 = *(uint *)(pbVar3 + 4);
      goto LAB_0029ffe2;
    }
    uVar10 = FUN_002bea08(param_1[0xb]);
    local_24 = (undefined8 *)__wrap__Znwj(0x30);
    uVar19 = *(undefined8 *)(DAT_002a07d4 + 0x2a0502);
    uVar20 = *(undefined8 *)(DAT_002a07d4 + 0x2a050a);
    uVar21 = *(undefined8 *)(DAT_002a07d4 + 0x2a051a);
    local_24[2] = *(undefined8 *)(DAT_002a07d4 + 0x2a0512);
    local_24[3] = uVar21;
    *(undefined4 *)(local_24 + 4) = 0x70757465;
    *local_24 = uVar19;
    local_24[1] = uVar20;
    local_2c[1] = 0x24;
    *(undefined1 *)((int)local_24 + 0x24) = 0;
    local_2c[0] = 0x31;
    local_30 = (undefined8 *)__wrap__Znwj(0x20);
    uVar19 = *(undefined8 *)(DAT_002a07d8 + 0x2a053a);
    uVar20 = *(undefined8 *)(DAT_002a07d8 + 0x2a0542);
    *(undefined8 *)((int)local_30 + 0xf) = *(undefined8 *)(DAT_002a07d8 + 0x2a0549);
    *local_30 = uVar19;
    local_30[1] = uVar20;
    local_38[1] = 0x17;
    *(undefined1 *)((int)local_30 + 0x17) = 0;
    local_38[0] = 0x21;
    FUN_002d8ca8(uVar10,local_2c,local_38);
LAB_002a0638:
    if ((local_38[0] & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    goto LAB_002a0646;
  case 9:
    uVar10 = FUN_002bea08(param_1[0xb]);
    uVar6 = FUN_00217498(param_2);
    uVar7 = FUN_0026e236(param_2);
    uVar8 = FUN_002a264e(param_2);
    iVar5 = FUN_002d8024(uVar10,uVar6,uVar7,uVar8);
    if (iVar5 != 0) {
      return;
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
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
  case 0x29:
    iVar5 = FUN_002a0cc4(param_1,param_2,param_3);
    if (iVar5 == 0) {
      return;
    }
    break;
  case 0x1e:
    pbVar15 = (byte *)FUN_00217498(param_2);
    uVar13 = *(uint *)(pbVar15 + 4);
    if ((*pbVar15 & 1) == 0) {
      uVar13 = (uint)(*pbVar15 >> 1);
    }
    if ((uVar13 == 2) &&
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar15,0,(char *)0xffffffff,DAT_002a04b0 + 0x2a0132), iVar5 == 0)) {
      puVar11 = (undefined4 *)FUN_002a264e(param_2);
      pbVar3 = (byte *)*puVar11;
      pbVar4 = (byte *)puVar11[1];
      pbVar15 = pbVar3;
      if (pbVar3 != pbVar4) {
        uVar13 = DAT_002a07f8 + 0x2a057e;
        do {
          uVar9 = *(uint *)(pbVar3 + 4);
          if ((*pbVar3 & 1) == 0) {
            uVar9 = (uint)(*pbVar3 >> 1);
          }
        } while (((uVar9 != 0x10) ||
                 (iVar5 = std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::compare((uint)pbVar3,0,(char *)0xffffffff,uVar13), pbVar15 = pbVar3,
                 iVar5 != 0)) && (pbVar3 = pbVar3 + 0xc, pbVar15 = pbVar4, pbVar3 != pbVar4));
        pbVar3 = (byte *)puVar11[1];
      }
      uVar10 = 2;
      if (pbVar15 == pbVar3) {
        uVar10 = 1;
      }
    }
    else {
      uVar10 = 0xffffffff;
    }
    FUN_0026babc(param_1[6],uVar10);
    break;
  case 0x2b:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 == 6) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04b4 + 0x2a016e);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        goto LAB_002a018a;
      }
    }
    else {
LAB_002a018a:
      uVar13 = (uint)(bVar1 >> 1);
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 5) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04b8 + 0x2a01a0);
        if (iVar5 == 0) goto LAB_002a01e4;
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if (uVar13 != 0xb) {
LAB_002a06a6:
        pbVar15 = *(byte **)(pbVar3 + 8);
        if ((bVar1 & 1) == 0) {
          pbVar15 = pbVar18;
        }
        FUN_004fdb80(DAT_002a0800 + 0x2a06b8,DAT_002a07fc + 0x2a06b6,DAT_002a0800 + 0x2a06b8,0x3c8,
                     DAT_002a0804 + 0x2a06be,pbVar15);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04bc + 0x2a01d0);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        goto LAB_002a06a6;
      }
    }
LAB_002a01e4:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 == 0xb) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04c0 + 0x2a0200);
      if (iVar5 == 0) {
        uVar10 = FUN_002bea08(param_1[0xb]);
        FUN_002d8c7e(uVar10,0x3f800000);
        break;
      }
      bVar1 = *pbVar3;
      uVar9 = *(uint *)(pbVar3 + 4);
    }
    uVar13 = (uint)(bVar1 >> 1);
    uVar12 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar12 = uVar13;
    }
    if (uVar12 == 6) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04c4 + 0x2a0236);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
        goto LAB_002a0254;
      }
    }
    else {
LAB_002a0254:
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if ((uVar13 != 5) ||
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04c8 + 0x2a0266), iVar5 != 0))
      break;
    }
    uVar10 = FUN_002bea08(param_1[0xb]);
    FUN_002d8c7e(uVar10,0);
    break;
  case 0x2c:
    iVar5 = FUN_004c4c2a(pbVar3,DAT_002a04cc + 0x2a0292);
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1[8] + 0x18))();
      break;
    }
    bVar1 = *pbVar3;
    uVar13 = *(uint *)(pbVar3 + 4);
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 != 6) {
LAB_002a0706:
      pbVar15 = *(byte **)(pbVar3 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar15 = pbVar18;
      }
      FUN_004fdb80(DAT_002a07c8 + 0x2a0718,DAT_002a07cc + 0x2a071a,pbVar15);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar3,0,(char *)0xffffffff,DAT_002a07c4 + 0x2a044e);
    if (iVar5 != 0) {
      bVar1 = *pbVar3;
      goto LAB_002a0706;
    }
    piVar17 = (int *)param_1[8];
    local_24 = (undefined8 *)__wrap__Znwj(0x10);
    *local_24 = *(undefined8 *)(DAT_002a07d0 + 0x2a0474);
    *(undefined4 *)((int)local_24 + 7) = 0x676f6c61;
    *(undefined1 *)((int)local_24 + 0xb) = 0;
    local_2c[1] = 0xb;
    local_2c[0] = 0x11;
    (**(code **)(*piVar17 + 0x14))(piVar17,local_2c);
LAB_002a0646:
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    break;
  case 0x2d:
  case 0x2e:
    (**(code **)(*(int *)param_1[0xb] + 0xc))();
    break;
  case 0x33:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 == 0x12) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04d0 + 0x2a02c2);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        goto LAB_002a02de;
      }
    }
    else {
LAB_002a02de:
      uVar13 = (uint)(bVar1 >> 1);
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 5) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04d4 + 0x2a02f4);
        if (iVar5 == 0) goto LAB_002a0338;
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if (uVar13 != 6) {
LAB_002a06d6:
        pbVar15 = *(byte **)(pbVar3 + 8);
        if ((bVar1 & 1) == 0) {
          pbVar15 = pbVar18;
        }
        FUN_004fdb80(DAT_002a07e8 + 0x2a06e8,DAT_002a07e4 + 0x2a06e6,DAT_002a07e8 + 0x2a06e8,0x388,
                     DAT_002a07ec + 0x2a06ee,pbVar15);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04d8 + 0x2a0324);
      if (iVar5 != 0) {
        bVar1 = *pbVar3;
        goto LAB_002a06d6;
      }
    }
LAB_002a0338:
    uVar13 = *(uint *)(pbVar3 + 4);
    if ((*pbVar3 & 1) == 0) {
      uVar13 = (uint)(*pbVar3 >> 1);
    }
    if ((uVar13 == 0x12) &&
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04dc + 0x2a0352), iVar5 == 0)) {
      uVar10 = FUN_002bea08(param_1[0xb]);
      FUN_002d8816(uVar10,0x40000000,1);
    }
    break;
  case 0x34:
    uVar9 = *(uint *)(pbVar3 + 4);
    bVar1 = *pbVar3;
    uVar13 = uVar9;
    if ((bVar1 & 1) == 0) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    if (uVar13 != 0x10) {
LAB_002a03b4:
      uVar13 = (uint)(bVar1 >> 1);
      uVar12 = uVar9;
      if ((bVar1 & 1) == 0) {
        uVar12 = uVar13;
      }
      if (uVar12 == 6) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04e4 + 0x2a03ca);
        if (iVar5 == 0) break;
        bVar1 = *pbVar3;
        uVar9 = *(uint *)(pbVar3 + 4);
        uVar13 = (uint)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar13 = uVar9;
      }
      if (uVar13 == 5) {
        iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar3,0,(char *)0xffffffff,DAT_002a07b4 + 0x2a03fc);
        if (iVar5 == 0) break;
        bVar1 = *pbVar3;
      }
      pbVar15 = *(byte **)(pbVar3 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar15 = pbVar18;
      }
      FUN_004fdb80(DAT_002a07f0 + 0x2a042a,DAT_002a07f4 + 0x2a042c,pbVar15);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar3,0,(char *)0xffffffff,DAT_002a04e0 + 0x2a0396);
    if (iVar5 != 0) {
      bVar1 = *pbVar3;
      uVar9 = *(uint *)(pbVar3 + 4);
      goto LAB_002a03b4;
    }
LAB_002a049e:
    uVar10 = FUN_002bea08(param_1[0xb]);
    FUN_002d8816(uVar10,0,0);
    break;
  case 0x35:
  case 0x36:
    FUN_002a189c(param_1,pbVar3,param_3);
  }
  iVar5 = FUN_002a23e8(*param_1,param_1[1]);
  if (iVar5 == 0) {
    return;
  }
  FUN_0029e53c(param_1,DAT_002a009c + 0x29fdee);
  return;
}

