// unsorted part 17 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002fc290  FUN_002fc290  [none]
//   002fc568  FUN_002fc568  [none]
//   002fc5d8  FUN_002fc5d8  [none]
//   002fdd98  FUN_002fdd98  [none]
//   002fde54  FUN_002fde54  [none]
//   002fdf28  FUN_002fdf28  [none]
//   002fe1d0  FUN_002fe1d0  [none]
//   002fe2c4  FUN_002fe2c4  [none]
//   002feff8  _INIT_181  [symbol]
//   002ff68c  FUN_002ff68c  [none]
//   002ff750  FUN_002ff750  [none]
//   002ff7a8  FUN_002ff7a8  [none]
//   002ff97c  FUN_002ff97c  [none]
//   002ffa26  FUN_002ffa26  [none]
//   002ffc50  FUN_002ffc50  [none]
//   002ffd08  FUN_002ffd08  [none]
//   002ffd4c  FUN_002ffd4c  [none]
//   002ffda4  FUN_002ffda4  [none]
//   002ffdd4  FUN_002ffdd4  [none]
//   002ffdd8  FUN_002ffdd8  [none]
//   002ffddc  FUN_002ffddc  [none]
//   002ffecc  FUN_002ffecc  [none]
//   002fff12  FUN_002fff12  [none]
//   002fffbc  FUN_002fffbc  [none]
//   002fffe4  FUN_002fffe4  [none]
//   0030004c  FUN_0030004c  [none]
//   003004a8  FUN_003004a8  [none]
//   003004fc  FUN_003004fc  [none]
//   00300550  FUN_00300550  [none]
//   003005a8  FUN_003005a8  [none]
//   0030065c  FUN_0030065c  [none]
//   003009e4  FUN_003009e4  [none]
//   00300aa0  FUN_00300aa0  [none]
//   00300bee  FUN_00300bee  [none]
//   00301234  FUN_00301234  [none]
//   00301302  FUN_00301302  [none]
//   00301354  FUN_00301354  [none]
//   00301662  FUN_00301662  [none]
//   003016b8  FUN_003016b8  [none]
//   0030183c  FUN_0030183c  [none]
//   003019e4  FUN_003019e4  [none]
//   00301aea  FUN_00301aea  [none]
//   00301b00  MruAppList__FUN_00301b00  [source]
//   00301d94  FUN_00301d94  [none]
//   00301f3c  FUN_00301f3c  [none]
//   00302288  FUN_00302288  [none]
//   00302418  FUN_00302418  [none]
//   003025d0  FUN_003025d0  [none]
//   00302618  FUN_00302618  [none]
//   00302648  FUN_00302648  [none]
//   0030269c  FUN_0030269c  [none]
//   003027f4  FUN_003027f4  [none]
//   0030285c  FUN_0030285c  [none]
//   003028c0  FUN_003028c0  [none]
//   0030292c  FUN_0030292c  [none]
//   00304e00  FUN_00304e00  [none]
//   00304ee8  FUN_00304ee8  [none]
//   003050a8  FUN_003050a8  [none]
//   00305138  FUN_00305138  [none]
//   00305176  FUN_00305176  [none]
//   003051ba  FUN_003051ba  [none]
//   00305220  FUN_00305220  [none]
//   00305360  FUN_00305360  [none]
//   003053f0  FUN_003053f0  [none]
//   0030541c  FUN_0030541c  [none]
//   003054ec  FUN_003054ec  [none]
//   003055b2  FUN_003055b2  [none]
//   00305794  FUN_00305794  [none]
//   003058b2  FUN_003058b2  [none]
//   00305948  FUN_00305948  [none]
//   003059ee  FUN_003059ee  [none]
//   00305bfe  FUN_00305bfe  [none]
//   00305dd6  FUN_00305dd6  [none]
//   0030612c  FUN_0030612c  [none]
//   00306146  FUN_00306146  [none]
//   0030615e  FUN_0030615e  [none]
//   00306174  FUN_00306174  [none]
//   00306188  FUN_00306188  [none]
//   003065cc  FUN_003065cc  [none]
//   00306794  FUN_00306794  [none]
//   00306962  FUN_00306962  [none]
//   0030696c  FUN_0030696c  [none]
//   00306992  FUN_00306992  [none]
//   003069b4  FUN_003069b4  [none]
//   003069b8  FUN_003069b8  [none]
//   003069e4  FUN_003069e4  [none]
//   00306ac4  FUN_00306ac4  [none]
//   00306b74  FUN_00306b74  [none]
//   003087d8  FUN_003087d8  [none]
//   00308952  FUN_00308952  [none]
//   0030895c  FUN_0030895c  [none]
//   00308c48  FUN_00308c48  [none]
//   00308c98  FUN_00308c98  [none]
//   00308fde  FUN_00308fde  [none]
//   00309084  FUN_00309084  [none]
//   00309250  FUN_00309250  [none]
//   003095ae  FUN_003095ae  [none]
//   0030991e  FUN_0030991e  [none]
//   00309970  FUN_00309970  [none]
//   0030a078  FUN_0030a078  [none]
//   0030a1da  FUN_0030a1da  [none]

// ==== 002fc290  FUN_002fc290  size=238

undefined4 * FUN_002fc290(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = param_1[0x11];
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_002fbe78_1_00586df8;
  if (iVar1 != 0) {
    FUN_002f4fe6();
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[0xe];
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)param_1[0xf];
    piVar2 = piVar3;
    if (piVar4 != piVar3) {
      do {
        piVar4 = piVar4 + -1;
        piVar2 = (int *)*piVar4;
        *piVar4 = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      } while (piVar3 != piVar4);
      piVar2 = (int *)param_1[0xe];
    }
    param_1[0xf] = piVar3;
    __wrap__ZdlPv(piVar2);
  }
  piVar3 = (int *)param_1[0xd];
  param_1[0xd] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  piVar3 = (int *)param_1[0xc];
  param_1[0xc] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  iVar1 = param_1[0xb];
  param_1[0xb] = 0;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[10];
  param_1[10] = 0;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  if (param_1[9] != 0) {
    iVar1 = param_1[7];
    piVar3 = (int *)param_1[8];
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(iVar1 + 4);
    **(int **)(iVar1 + 4) = *piVar3;
    param_1[9] = 0;
    while (piVar3 != param_1 + 7) {
      piVar3 = (int *)piVar3[1];
      __wrap__ZdlPv();
    }
  }
  piVar3 = (int *)param_1[4];
  while (piVar3 != (int *)0x0) {
    piVar4 = (int *)piVar3[3];
    iVar1 = *piVar3;
    piVar3[3] = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x24))();
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar1;
  }
  iVar1 = param_1[2];
  param_1[2] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002fc568  FUN_002fc568  size=80

undefined1 *
FUN_002fc568(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *param_1 = 1;
  uVar1 = __wrap__Znwj(0x14);
  FUN_00298ecc(uVar1,param_2,1,0x40000000,param_6,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  FUN_002fc5d8(param_1);
  return param_1;
}


// ==== 002fc5d8  FUN_002fc5d8  size=322

void FUN_002fc5d8(undefined1 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *unaff_r4;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_30;
  uint local_2c;
  int local_28;
  
  FUN_002fc750(&local_30,param_1);
  if (local_2c != 0) {
    uVar9 = *(uint *)(param_1 + 4);
    uVar1 = local_2c - (local_2c >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar11 = local_2c - 1 & uVar9;
    }
    else {
      uVar11 = uVar9;
      if (local_2c <= uVar9) {
        FUN_0057a3fc(uVar9,local_2c);
        uVar11 = extraout_r1;
      }
    }
    piVar2 = *(int **)(local_30 + uVar11 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r4[1] == uVar9) {
            if (unaff_r4[2] == uVar9) goto LAB_002fc6d8;
          }
          else if ((unaff_r4[1] & local_2c - 1) != uVar11) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r4[1];
          if (uVar1 == uVar9) {
            if (unaff_r4[2] == uVar9) goto LAB_002fc6d8;
          }
          else {
            if (local_2c <= uVar1) {
              FUN_0057a3fc(uVar1,local_2c);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar11) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  FUN_002fcadc(param_1,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4]);
  iVar6 = local_30;
joined_r0x002fc716:
  while (local_28 != 0) {
    iVar4 = *(int *)(local_28 + 0xc);
    iVar10 = *(int *)local_28;
    *(undefined4 *)(local_28 + 0xc) = 0;
    local_30 = iVar6;
    if (iVar4 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(local_28);
    iVar6 = local_30;
    local_28 = iVar10;
  }
  local_30 = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  return;
LAB_002fc6d8:
  FUN_002fc8f8(param_1,2,*(undefined4 *)(param_1 + 8),unaff_r4[3]);
  puVar5 = (undefined8 *)__wrap__Znwj(0x14);
  puVar7 = (undefined8 *)unaff_r4[3];
  iVar6 = *(int *)(param_1 + 8);
  uVar12 = *puVar7;
  uVar13 = puVar7[1];
  uVar8 = *(undefined4 *)(puVar7 + 2);
  *(undefined8 **)(param_1 + 8) = puVar5;
  *puVar5 = uVar12;
  puVar5[1] = uVar13;
  *(undefined4 *)(puVar5 + 2) = uVar8;
  if (iVar6 != 0) {
    __wrap__ZdlPv(iVar6);
  }
  *param_1 = 1;
  iVar6 = local_30;
  goto joined_r0x002fc716;
}


// ==== 002fdd98  FUN_002fdd98  size=188

int FUN_002fdd98(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1[4];
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & 6;
    }
    else if (uVar4 < 7) {
      FUN_0057a3fc(6,uVar4 & 0xff);
      uVar5 = extraout_r1;
    }
    else {
      uVar5 = 6;
    }
    piVar2 = *(int **)(param_1[3] + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == 6) {
            if (param_1[2] == 6) {
LAB_002fde44:
              iVar3 = FUN_003c94ee(param_1[3]);
              if (iVar3 == 0) {
                return 0;
              }
              return param_1[3];
            }
          }
          else if ((param_1[1] & uVar4 - 1) != uVar5) {
            return 0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == 6) {
            if (param_1[2] == 6) goto LAB_002fde44;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) {
              return 0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 002fde54  FUN_002fde54  size=176

void FUN_002fde54(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 local_20;
  undefined4 local_18;
  
  bVar2 = *param_2;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar3 = *(uint *)(param_2 + 4);
  pbVar4 = *(byte **)(param_2 + 8);
  if ((bVar2 & 1) == 0) {
    uVar3 = (uint)(bVar2 >> 1);
    pbVar4 = param_2 + 1;
  }
  if (0 < (int)uVar3) {
    pbVar4 = pbVar4 + (uVar3 - 1);
    pbVar5 = (byte *)0x0;
    do {
      if (-(int)pbVar5 == uVar3) goto LAB_002fdea0;
      pbVar1 = pbVar4 + (int)pbVar5;
      pbVar5 = pbVar5 + -1;
    } while (*pbVar1 != 0x2f);
    if (pbVar5 != (byte *)0x0) {
      pbVar4 = (byte *)~uVar3;
    }
    if (pbVar5 != (byte *)0x0 && pbVar4 != pbVar5) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_20,(uint)param_2,0,(allocator *)(pbVar5 + uVar3));
      if (((byte)*param_1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
      }
      *(undefined4 *)(param_1 + 8) = local_18;
      *(undefined8 *)param_1 = local_20;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_20,(uint)param_2,(uint)((allocator *)(pbVar5 + uVar3) + 1)
                   ,(allocator *)0xffffffff);
      if (((byte)param_1[0xc] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
      }
      *(undefined4 *)(param_1 + 0x14) = local_18;
      *(undefined8 *)(param_1 + 0xc) = local_20;
      return;
    }
  }
LAB_002fdea0:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1,param_2);
  return;
}


// ==== 002fdf28  FUN_002fdf28  size=566

undefined4 FUN_002fdf28(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  bool bVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte local_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined5 uStack_45;
  undefined1 *local_40;
  undefined2 local_3c;
  undefined6 uStack_3a;
  undefined4 local_34;
  byte *local_30;
  byte *local_2c;
  undefined1 *local_24;
  undefined1 local_1d;
  
  uStack_46 = 0;
  local_48 = 2;
  uStack_47 = 0x20;
  FUN_004c4dc6(&local_30,param_2,&local_48);
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  iVar3 = FUN_004c4c2a(local_30,"systemux://");
  if (iVar3 == 0) {
    FUN_002fde54(&local_48,local_30);
    if ((*param_1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
    }
    *(undefined1 **)(param_1 + 8) = local_40;
    uVar2 = CONCAT11(uStack_47,local_48);
    local_48 = 0;
    uStack_47 = 0;
    *(ulonglong *)param_1 = CONCAT53(uStack_45,CONCAT12(uStack_46,uVar2));
    if ((param_1[0xc] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x14) = local_34;
    *(ulonglong *)(param_1 + 0xc) = CONCAT62(uStack_3a,local_3c);
    local_3c = 0;
    if ((local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x18),local_30);
  }
  if (((uint)(((int)local_2c - (int)local_30 >> 2) * -0x55555555) < 2) ||
     (iVar3 = FUN_004c4c2a(local_30 + 0xc,"_oc_launch_timestamp"), iVar3 == 0)) {
    uVar12 = FUN_004836dc();
    *(undefined8 *)(param_1 + 0x28) = uVar12;
    iVar3 = (int)local_2c - (int)local_30;
    if (iVar3 != 0x18) {
      std::__ndk1::operator+
                ((char *)&local_48,"Too many arguments passed to launch command.  Args: ");
      local_1d = (uint)((iVar3 >> 2) * -0x55555555) < 3;
      piVar6 = *(int **)(param_3 + 0x10);
      local_24 = local_40;
      if ((local_48 & 1) == 0) {
        local_24 = &uStack_47;
      }
      if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      uVar9 = (**(code **)(*piVar6 + 0x18))(piVar6,&local_1d,&local_24);
      goto LAB_002fe10c;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x30),local_30 + 0xc);
  }
  else {
    pbVar13 = local_30 + 0xc;
    bVar1 = *pbVar13;
    bVar11 = (bVar1 & 1) == 0;
    if (bVar11) {
      bVar1 = bVar1 >> 1;
    }
    uVar7 = (uint)bVar1;
    if (bVar11) {
      pbVar10 = local_30 + 0xd;
    }
    else {
      uVar7 = *(uint *)(local_30 + 0x10);
      pbVar10 = *(byte **)(local_30 + 0x14);
    }
    if (uVar7 == 0) {
      iVar3 = -1;
    }
    else {
      pbVar8 = pbVar10 + uVar7;
      pbVar4 = pbVar10;
      do {
        pbVar5 = pbVar4;
        if (*pbVar4 == 0x3d) break;
        uVar7 = uVar7 - 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar8;
      } while (uVar7 != 0);
      iVar3 = (int)pbVar5 - (int)pbVar10;
      if (pbVar5 == pbVar8) {
        iVar3 = -1;
      }
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_48,(uint)pbVar13,iVar3 + 1,(allocator *)0xffffffff);
    uVar12 = std::__ndk1::stoull(&local_48,(uint *)0x0,10);
    *(undefined8 *)(param_1 + 0x28) = uVar12;
    if ((local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    iVar3 = (int)local_2c - (int)local_30;
    if (iVar3 != 0x24) {
      std::__ndk1::operator+
                ((char *)&local_48,"Too many arguments passed to launch command.  Args: ");
      local_1d = (uint)((iVar3 >> 2) * -0x55555555) < 4;
      piVar6 = *(int **)(param_3 + 0x10);
      local_24 = local_40;
      if ((local_48 & 1) == 0) {
        local_24 = &uStack_47;
      }
      if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      uVar9 = (**(code **)(*piVar6 + 0x18))
                        (piVar6,&local_1d,&local_24,*(code **)(*piVar6 + 0x18),pbVar13);
LAB_002fe10c:
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      goto LAB_002fe11c;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x30),local_30 + 0x18);
  }
  uVar9 = 1;
LAB_002fe11c:
  pbVar13 = local_30;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (local_30 != (byte *)0x0) {
    while (pbVar10 = local_2c, pbVar10 != pbVar13) {
      local_2c = pbVar10 + -0xc;
      if ((*local_2c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar10 + -4));
      }
    }
    local_2c = pbVar13;
    __wrap__ZdlPv(local_30);
  }
  return uVar9;
}


// ==== 002fe1d0  FUN_002fe1d0  size=156

void FUN_002fe1d0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  code *pcVar6;
  int aiStack_38 [4];
  int *local_28;
  int local_20;
  
  local_28 = aiStack_38;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = (int)__stack_chk_guard;
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  piVar5 = (int *)param_3[4];
  param_1[0x10] = 0;
  param_1[8] = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  if (piVar5 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else if (param_3 == piVar5) {
    (**(code **)(*piVar5 + 0xc))();
  }
  else {
    local_28 = (int *)(**(code **)(*piVar5 + 8))();
  }
  uVar4 = FUN_002fdf28(param_1,param_2,aiStack_38);
  *param_4 = uVar4;
  if (aiStack_38 == local_28) {
    pcVar6 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_002fe254;
    pcVar6 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar6)();
LAB_002fe254:
  *(undefined1 *)(param_1 + 0xf) = 0;
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002fe2c4  FUN_002fe2c4  size=156

void FUN_002fe2c4(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  code *pcVar6;
  int aiStack_38 [4];
  int *local_28;
  int local_20;
  
  local_28 = aiStack_38;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = (int)__stack_chk_guard;
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  piVar5 = (int *)param_3[4];
  param_1[0x10] = 0;
  param_1[8] = 0;
  *(undefined4 *)((int)param_1 + 0x3a) = 0;
  *(undefined4 *)((int)param_1 + 0x36) = 0;
  if (piVar5 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else if (param_3 == piVar5) {
    (**(code **)(*piVar5 + 0xc))();
  }
  else {
    local_28 = (int *)(**(code **)(*piVar5 + 8))();
  }
  uVar4 = FUN_002fdf28(param_1,param_2,aiStack_38);
  *param_4 = uVar4;
  if (aiStack_38 == local_28) {
    pcVar6 = *(code **)(*local_28 + 0x10);
  }
  else {
    if (local_28 == (int *)0x0) goto LAB_002fe348;
    pcVar6 = *(code **)(*local_28 + 0x14);
  }
  (*pcVar6)();
LAB_002fe348:
  *(undefined1 *)(param_1 + 0xf) = 1;
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002feff8  _INIT_181  size=160

void _INIT_181(void)

{
  byte local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  byte local_28;
  undefined4 local_27;
  undefined2 local_23;
  undefined4 local_20;
  undefined4 local_1c;
  byte local_18;
  undefined4 local_17;
  undefined2 local_13;
  undefined4 local_10;
  undefined4 local_c;
  
  local_2c = 1;
  local_27 = 0x6568746f;
  local_38[5] = 0;
  local_28 = 10;
  local_18 = 10;
  local_38[1] = 0x73;
  local_38[2] = 0x65;
  local_38[3] = 0x6c;
  local_38[4] = 0x66;
  local_1c = 2;
  local_38[0] = 8;
  local_23 = 0x72;
  local_c = 3;
  local_17 = 0x61646f6d;
  local_13 = 0x6c;
  FUN_00192a1c(&DAT_006cdaa8,local_38,3);
  if ((local_18 & 1) != 0) {
    __wrap__ZdlPv(local_10);
  }
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if ((local_38[0] & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  __cxa_atexit(0x192a87,&DAT_006cdaa8,&DAT_00594938);
  return;
}


// ==== 002ff68c  FUN_002ff68c  size=166

void FUN_002ff68c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  uint local_20;
  undefined4 uStack_1c;
  char *local_18;
  
  FUN_002fbb20(param_3,param_1);
  FUN_00313570();
  local_18 = (char *)__wrap__Znwj(0x20);
  uStack_1c = 0x10;
  puVar1 = *(undefined8 **)(param_2 + 4);
  builtin_strncpy(local_18,"initialMonitorId",0x11);
  local_20 = 0x21;
  if (puVar1 < *(undefined8 **)(param_2 + 8)) {
    *(char **)(puVar1 + 1) = local_18;
    *puVar1 = 0x1000000021;
    *(int *)(param_2 + 4) = (int)puVar1 + 0xc;
  }
  else {
    FUN_001a48a0(param_2,&local_20);
    if ((local_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
  }
  std::__ndk1::to_string((int)&local_20);
  puVar1 = *(undefined8 **)(param_2 + 4);
  if (*(undefined8 **)(param_2 + 8) <= puVar1) {
    FUN_001a48a0(param_2,&local_20);
    if ((local_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    return;
  }
  *(char **)(puVar1 + 1) = local_18;
  *puVar1 = CONCAT44(uStack_1c,local_20);
  *(int *)(param_2 + 4) = (int)puVar1 + 0xc;
  return;
}


// ==== 002ff750  FUN_002ff750  size=86

undefined4 FUN_002ff750(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0026e3b0(param_3);
  if (((iVar1 == 0) || (param_4 != 0)) && (iVar1 = FUN_0026e170(param_3), iVar1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_00265e7c(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_001e8f18(param_1);
    iVar1 = FUN_002fbc80(param_2,uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_001e8f18(param_1);
      return uVar2;
    }
  }
  uVar2 = FUN_002fbd76(param_2);
  return uVar2;
}


// ==== 002ff7a8  FUN_002ff7a8  size=250

void FUN_002ff7a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined **local_60;
  undefined1 *local_5c;
  undefined4 uStack_58;
  undefined4 *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  *param_1 = &PTR_FUN_002ff97c_1_00586e60;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  uVar1 = __wrap__Znwj(0x118);
  FUN_003cc488(uVar1,param_3);
  param_1[4] = uVar1;
  uVar1 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[5] = uVar1;
  uVar1 = __wrap__Znwj(0x28);
  local_60 = &PTR_FUN_0019220e_1_00586eb8;
  local_5c = &LAB_002ff96c_1;
  uStack_58 = 0;
  local_54 = param_1;
  local_50 = (int *)&local_60;
  FUN_003025d0(uVar1,&local_60);
  param_1[6] = uVar1;
  if (&local_60 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x10);
  }
  else {
    if (local_50 == (int *)0x0) goto LAB_002ff834;
    pcVar2 = *(code **)(*local_50 + 0x14);
  }
  (*pcVar2)();
LAB_002ff834:
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_54 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_50 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[9] = 0;
  local_48 = 0;
  local_5c = (undefined1 *)0x0;
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  uStack_24 = 0x3f800000;
  param_1[7] = param_1 + 7;
  param_1[8] = param_1 + 7;
  local_38 = 0x3f800000;
  local_4c = 0x3f800000;
  local_60 = (undefined **)0x3f800000;
  local_34 = 0x3ba3d70a;
  uStack_44 = uStack_58;
  uStack_40 = local_54;
  uStack_3c = local_50;
  FUN_003ccb98(param_1[4],&local_60);
  FUN_003c9dc8(param_1[5],0xbba3d70a);
  FUN_003cd338(param_1[4],param_1[5]);
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 002ff97c  FUN_002ff97c  size=152

undefined4 * FUN_002ff97c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_002ff97c_1_00586e60;
  if (param_1[9] != 0) {
    iVar1 = param_1[7];
    piVar3 = (int *)param_1[8];
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(iVar1 + 4);
    **(int **)(iVar1 + 4) = *piVar3;
    param_1[9] = 0;
    while (piVar3 != param_1 + 7) {
      piVar2 = (int *)piVar3[1];
      iVar1 = piVar3[2];
      piVar3[2] = 0;
      if (iVar1 != 0) {
        FUN_0032a2a0();
        __wrap__ZdlPv();
      }
      __wrap__ZdlPv(piVar3);
      piVar3 = piVar2;
    }
  }
  iVar1 = param_1[6];
  param_1[6] = 0;
  if (iVar1 != 0) {
    FUN_00302618();
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[5];
  param_1[5] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  iVar1 = param_1[4];
  param_1[4] = 0;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002ffa26  FUN_002ffa26  size=30

void FUN_002ffa26(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x20); iVar1 != param_1 + 0x1c; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_00329ee4(*(undefined4 *)(iVar1 + 8),param_2);
  }
  return;
}


// ==== 002ffc50  FUN_002ffc50  size=168

void FUN_002ffc50(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
    FUN_0032ad80(uVar8,1);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    FUN_00283960(uVar8);
    uVar1 = FUN_0026e20c();
    uVar2 = FUN_0032cfb0(uVar8);
    FUN_00283960(*param_2);
    uVar3 = FUN_0026e20c();
    uVar4 = FUN_0032cfb0(*param_2);
    FUN_003483fc(uVar9,uVar1,uVar2,uVar3,uVar4,*(undefined4 *)(param_1 + 0x24));
    uVar1 = FUN_0032a0a0(uVar8);
    FUN_003cc766(uVar1,0);
  }
  uVar1 = FUN_0032a0a0(*param_2);
  FUN_003cc766(uVar1,*(undefined4 *)(param_1 + 0x10));
  uVar1 = FUN_002ea698(*param_2);
  FUN_003cd338(uVar1,*(undefined4 *)(param_1 + 0x18));
  FUN_00326b78(*param_2);
  piVar5 = (int *)__wrap__Znwj(0xc);
  iVar6 = *param_2;
  *param_2 = 0;
  piVar7 = *(int **)(param_1 + 0x20);
  piVar5[2] = iVar6;
  *piVar5 = param_1 + 0x1c;
  piVar5[1] = (int)piVar7;
  *piVar7 = (int)piVar5;
  *(int **)(param_1 + 0x20) = piVar5;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}


// ==== 002ffd08  FUN_002ffd08  size=34

void FUN_002ffd08(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = *(undefined8 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(puVar1 + 1) = uVar2;
  *puVar1 = &PTR_FUN_0019220e_1_00586eb8;
  return;
}


// ==== 002ffd4c  FUN_002ffd4c  size=32

int FUN_002ffd4c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk16__bindIM13ModalPanelAppFvvEJPS1_EEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"NSt6__ndk16__bindIM13ModalPanelAppFvvEJPS1_EEE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 002ffda4  FUN_002ffda4  size=48

void FUN_002ffda4(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0032ea5e(param_2);
  FUN_003c9d2a(uVar1,*param_1);
  FUN_003c9d98(uVar1,*(undefined4 *)(param_1 + 8));
  FUN_00329e74(param_2,*(undefined4 *)(param_1 + 4));
  FUN_0032dda4(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}


// ==== 002ffdd4  FUN_002ffdd4  size=4

void FUN_002ffdd4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}


// ==== 002ffdd8  FUN_002ffdd8  size=4

undefined4 FUN_002ffdd8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}


// ==== 002ffddc  FUN_002ffddc  size=42

void FUN_002ffddc(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_002fb6b4(param_2);
  if (*(int *)(param_1 + 0x20) == 1) {
                    /* WARNING: Could not recover jumptable at 0x002ffe04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x58))();
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002ffdfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))();
  return;
}


// ==== 002ffecc  FUN_002ffecc  size=70

void FUN_002ffecc(int param_1)

{
  int *piVar1;
  undefined1 local_a;
  undefined1 local_9;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    piVar1 = *(int **)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x30) = 0;
    if (piVar1 != (int *)0x0) {
      local_a = 0;
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_a);
    }
  }
  if (*(char *)(param_1 + 0x31) != '\0') {
    piVar1 = *(int **)(param_1 + 0x60);
    *(undefined1 *)(param_1 + 0x31) = 0;
    if (piVar1 != (int *)0x0) {
      local_9 = 0;
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_9);
    }
  }
  return;
}


// ==== 002fff12  FUN_002fff12  size=64

void FUN_002fff12(undefined4 param_1,int param_2)

{
  byte local_14 [8];
  uint local_c;
  
  local_14[0] = 0xe;
  local_14[1] = 0x4d;
  local_14[2] = 0x4f;
  local_14[3] = 0x4e;
  local_14[4] = 0x49;
  local_14[5] = 0x54;
  local_14[6] = 0x4f;
  local_14[7] = 0x52;
  local_c = local_c & 0xffffff00;
  FUN_00340dd0(param_1,local_14,*(undefined4 *)(param_2 + 0x2c));
  if ((local_14[0] & 1) != 0) {
    __wrap__ZdlPv(local_c);
  }
  return;
}


// ==== 002fffbc  FUN_002fffbc  size=40

void FUN_002fffbc(int param_1)

{
  int *piVar1;
  undefined1 local_9;
  
  if (*(char *)(param_1 + 0x31) != '\0') {
    piVar1 = *(int **)(param_1 + 0x60);
    *(undefined1 *)(param_1 + 0x31) = 0;
    if (piVar1 != (int *)0x0) {
      local_9 = 0;
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_9);
    }
  }
  return;
}


// ==== 002fffe4  FUN_002fffe4  size=104

undefined4 FUN_002fffe4(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_11;
  
  if (*(char *)(param_1 + 0x31) != '\0') {
    if (((*param_3 == 0) &&
        (iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))
                           (*(int **)(param_1 + 0x1c),param_3[1]), iVar3 != -1)) &&
       (iVar3 != *(int *)(param_1 + 0x28))) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
      uVar4 = 1;
      cVar1 = *(char *)(param_1 + 0x31);
    }
    else {
      uVar4 = 0;
      cVar1 = *(char *)(param_1 + 0x31);
    }
    if (cVar1 != '\0') {
      piVar2 = *(int **)(param_1 + 0x60);
      *(undefined1 *)(param_1 + 0x31) = 0;
      if (piVar2 != (int *)0x0) {
        local_11 = 0;
        (**(code **)(*piVar2 + 0x18))(piVar2,&local_11);
      }
    }
    return uVar4;
  }
  return 0;
}


// ==== 0030004c  FUN_0030004c  size=976

void FUN_0030004c(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined1 auStack_fc [64];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[9] = 0;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  param_1[0xc] = uVar5;
  param_1[0xd] = 0;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  param_1[0x10] = uVar5;
  param_1[0x11] = 0;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x14] = uVar5;
  *(undefined4 *)((int)param_1 + 0x4f) = 0;
  *(undefined4 *)((int)param_1 + 0x53) = uVar3;
  *(undefined4 *)((int)param_1 + 0x57) = uVar4;
  *(undefined4 *)((int)param_1 + 0x5b) = uVar5;
  param_1[0x18] = 0;
  param_1[0x19] = uVar3;
  param_1[0x1a] = uVar4;
  param_1[0x1b] = uVar5;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar3;
  param_1[0x1e] = uVar4;
  param_1[0x1f] = uVar5;
  param_1[6] = 0x746c7561;
  param_1[8] = 0x3f800000;
  param_1[4] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *param_1 = 0;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  cVar1 = *(char *)(param_2 + 0x30);
  *(undefined4 *)((int)param_1 + 0x15) = 0x61666564;
  *(undefined1 *)(param_1 + 5) = 0xe;
  if (cVar1 != '\0') {
    pfVar7 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x24));
    FUN_001b4790(&local_98,pfVar7);
    fVar10 = param_3[1];
    fVar9 = *param_3;
    fVar12 = param_3[2];
    local_b4 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_a4 = 1.0 / (local_5c + local_68 * fVar9 + local_64 * fVar10 + local_60 * fVar12);
    fVar13 = param_4[2];
    fVar11 = param_4[1];
    local_a0 = local_a4 * (local_7c + fVar9 * local_88 + fVar10 * local_84 + fVar12 * local_80);
    local_9c = local_a4 * (local_6c + fVar9 * local_78 + fVar10 * local_74 + fVar12 * local_70);
    local_a4 = local_a4 * (local_8c + fVar9 * local_98 + fVar10 * local_94 + fVar12 * local_90);
    fVar9 = *param_4;
    local_b0 = 1.0 / (local_5c + local_68 * fVar9 + local_64 * fVar11 + local_60 * fVar13);
    local_a8 = (local_6c + local_78 * fVar9 + local_74 * fVar11 + local_70 * fVar13) * local_b0;
    local_ac = (local_7c + local_88 * fVar9 + local_84 * fVar11 + local_80 * fVar13) * local_b0;
    local_b0 = (local_8c + local_98 * fVar9 + local_94 * fVar11 + local_90 * fVar13) * local_b0;
    iVar8 = FUN_00332f10(*(undefined4 *)(param_2 + 0x20),&local_a4,&local_b0,param_1 + 0x12,
                         &local_bc);
    *(char *)(param_1 + 0x17) = (char)iVar8;
    if (iVar8 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(param_1 + 2));
      iVar8 = *(int *)(param_2 + 0x20);
      param_1[0x14] =
           SQRT((local_bc - local_a4) * (local_bc - local_a4) +
                (local_b8 - local_a0) * (local_b8 - local_a0) +
                (local_b4 - local_9c) * (local_b4 - local_9c));
      fVar17 = pfVar7[4];
      fVar10 = *pfVar7;
      fVar13 = pfVar7[1];
      fVar14 = pfVar7[2];
      fVar11 = pfVar7[6];
      fVar15 = pfVar7[3];
      fVar12 = pfVar7[5];
      fVar9 = 1.0 / (pfVar7[0xf] +
                    local_bc * pfVar7[0xc] + local_b8 * pfVar7[0xd] + local_b4 * pfVar7[0xe]);
      fVar16 = pfVar7[7];
      param_1[0xb] = fVar9 * (pfVar7[0xb] +
                             local_bc * pfVar7[8] + local_b8 * pfVar7[9] + local_b4 * pfVar7[10]);
      param_1[10] = fVar9 * (fVar16 + local_bc * fVar17 + local_b8 * fVar12 + local_b4 * fVar11);
      param_1[9] = fVar9 * (fVar15 + local_bc * fVar10 + local_b8 * fVar13 + local_b4 * fVar14);
      FUN_001a6c6c(auStack_fc,pfVar7,iVar8 + 0x2c);
      FUN_00372c88(&local_108,auStack_fc,*(undefined4 *)(*(int *)(param_2 + 0x20) + 0xc),
                   *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x14),param_1[0x12],param_1[0x13]);
      param_1[0xe] = local_100;
      iVar8 = *(int *)(param_2 + 0x20);
      *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_104,local_108);
      FUN_00372e64(&local_108,auStack_fc,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14),
                   param_1[0x12],param_1[0x13]);
      cVar1 = *(char *)(param_2 + 0x32);
      uVar6 = CONCAT44(uStack_104,local_108);
      param_1[0x11] = local_100;
      cVar2 = *(char *)(param_2 + 0x33);
      *(undefined1 *)((int)param_1 + 0x5d) = 0;
      local_108 = param_1[0x12];
      uStack_104 = param_1[0x13];
      *(undefined8 *)(param_1 + 0xf) = uVar6;
      if (cVar1 != '\0') {
        local_108 = 0x3f000000;
      }
      if (cVar2 != '\0') {
        uStack_104 = 0x3f000000;
      }
      fVar9 = (float)FUN_003c9078(&local_108,**(undefined4 **)(param_2 + 0x20),
                                  (*(undefined4 **)(param_2 + 0x20))[1]);
      iVar8 = *(int *)(param_2 + 0x20);
      param_1[0x15] = fVar9;
      param_1[0x16] = fVar9 * *(float *)(iVar8 + 0x10);
    }
  }
  return;
}


// ==== 003004a8  FUN_003004a8  size=78

void FUN_003004a8(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x18];
  *param_1 = &PTR_LAB_0030045c_1_00586f10;
  param_1[3] = &PTR_FUN_003004fc_1_00586f58;
  if (param_1 + 0x14 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003004d2:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003004d2;
  }
  piVar1 = (int *)param_1[0x12];
  if (param_1 + 0xe == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 003004fc  FUN_003004fc  size=78

void FUN_003004fc(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x15];
  param_1[-3] = &PTR_LAB_0030045c_1_00586f10;
  *param_1 = &PTR_FUN_003004fc_1_00586f58;
  if (param_1 + 0x11 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0030052a;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0030052a:
  piVar1 = (int *)param_1[0xf];
  if (param_1 + 0xb == piVar1) {
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 00300550  FUN_00300550  size=82

void FUN_00300550(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x15];
  param_1[-3] = &PTR_LAB_0030045c_1_00586f10;
  *param_1 = &PTR_FUN_003004fc_1_00586f58;
  if (param_1 + 0x11 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_0030057e:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_0030057e;
  }
  piVar1 = (int *)param_1[0xf];
  if (param_1 + 0xb == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1 + -3);
  return;
}


// ==== 003005a8  FUN_003005a8  size=94

undefined4 * FUN_003005a8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_LAB_00300758_1_00586fa8;
  uVar3 = __wrap__Znwj(0x1c);
  FUN_00301aea(uVar3,7);
  param_1[1] = uVar3;
  puVar4 = (undefined4 *)__wrap__Znwj(0x18);
  *(undefined1 *)(param_1 + 0xe) = 1;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4[4] = 0;
  param_1[2] = puVar4;
  *puVar4 = 0;
  puVar4[1] = uVar3;
  puVar4[2] = uVar1;
  puVar4[3] = uVar2;
  puVar4[5] = 0;
  param_1[8] = 0;
  param_1[9] = uVar3;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xd] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[3] = 0;
  param_1[4] = uVar3;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = 0x3f800000;
  return param_1;
}


// ==== 0030065c  FUN_0030065c  size=232

undefined4 * FUN_0030065c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar5;
  
  *param_1 = &PTR_LAB_00300758_1_00586fa8;
  piVar3 = (int *)param_1[10];
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)piVar3[7];
    iVar6 = *piVar3;
    while (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      __wrap__ZdlPv();
    }
    iVar1 = piVar3[5];
    piVar3[5] = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    if ((*(byte *)(piVar3 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar3[4]);
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar6;
  }
  iVar6 = param_1[8];
  param_1[8] = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  piVar3 = (int *)param_1[5];
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    __wrap__ZdlPv();
  }
  iVar6 = param_1[3];
  param_1[3] = 0;
  if (iVar6 != 0) {
    __wrap__ZdlPv();
  }
  FUN_00301302(param_1 + 2,0);
  piVar3 = (int *)param_1[1];
  param_1[1] = 0;
  if (piVar3 != (int *)0x0) {
    FUN_00301234(piVar3);
    puVar7 = (undefined4 *)piVar3[2];
    puVar4 = (undefined4 *)piVar3[1];
    if ((undefined4 *)piVar3[1] != puVar7) {
      do {
        puVar5 = puVar4 + 1;
        __wrap__ZdlPv(*puVar4);
        puVar4 = puVar5;
      } while (puVar7 != puVar5);
      iVar6 = piVar3[2];
      if (iVar6 != piVar3[1]) {
        piVar3[2] = iVar6 + ~((iVar6 - piVar3[1]) - 4U >> 2) * 4;
      }
    }
    if (*piVar3 != 0) {
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(piVar3);
  }
  return param_1;
}


// ==== 003009e4  FUN_003009e4  size=110

undefined4 FUN_003009e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = FUN_0032e6fc(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0032f01c(param_2), iVar1 == 0)) {
    FUN_00283960(param_2);
    pbVar2 = (byte *)FUN_0026e20c();
    uVar4 = *(uint *)(pbVar2 + 4);
    if ((*pbVar2 & 1) == 0) {
      uVar4 = (uint)(*pbVar2 >> 1);
    }
    if ((uVar4 != 0x51) ||
       (iVar1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar2,0,(char *)0xffffffff,
                        (uint)
                        "com.facebook.arvr.quillplayer/com.facebook.arvr.demoquillplayer.QuillPanelService"
                       ), iVar1 != 0)) {
      FUN_00283960(param_2);
      uVar3 = FUN_0026e8c4();
      switch(uVar3) {
      case 2:
      case 3:
      case 4:
      case 10:
      case 0xb:
      case 0xf:
      case 0x16:
      case 0x1b:
      case 0x1c:
      case 0x1f:
      case 0x3b:
      case 0x42:
      case 0x44:
        return 0;
      default:
        return 1;
      }
    }
  }
  return 0;
}


// ==== 00300aa0  FUN_00300aa0  size=292

void FUN_00300aa0(int param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *extraout_r1;
  uint *extraout_r1_00;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  byte local_28 [8];
  undefined4 local_20;
  
  puVar5 = *(uint **)(param_1 + 0x34);
  puVar1 = (uint *)FUN_0032cfb0(param_2);
  if (param_3 == (uint *)0x0) {
    if (puVar5 == puVar1) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      if (puVar5 == (uint *)0x0) {
        return;
      }
      goto LAB_00300ace;
    }
    puVar1 = *(uint **)(param_1 + 0x34);
  }
  else {
    *(uint **)(param_1 + 0x34) = puVar1;
  }
  if (puVar5 == puVar1) {
    return;
  }
  if (puVar1 != (uint *)0x0) {
    param_3 = *(uint **)(param_1 + 0x10);
  }
  if (puVar1 != (uint *)0x0 && param_3 != (uint *)0x0) {
    uVar2 = (int)param_3 - ((uint)param_3 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      puVar6 = (uint *)((int)param_3 - 1U & (uint)puVar1);
    }
    else {
      puVar6 = puVar1;
      if (param_3 <= puVar1) {
        FUN_0057a3fc(puVar1,param_3);
        puVar6 = extraout_r1;
      }
    }
    puVar3 = *(uint **)(*(int *)(param_1 + 0xc) + (int)puVar6 * 4);
    if (puVar3 != (uint *)0x0) {
      puVar5 = (uint *)*puVar3;
    }
    if (puVar3 != (uint *)0x0 && puVar5 != (uint *)0x0) {
      if (uVar2 < 2) {
        do {
          if ((uint *)puVar5[1] == puVar1) {
            if ((uint *)puVar5[2] == puVar1) goto LAB_00300b8a;
          }
          else if ((uint *)(puVar5[1] & (int)param_3 - 1U) != puVar6) break;
          puVar5 = (uint *)*puVar5;
        } while (puVar5 != (uint *)0x0);
      }
      else {
        do {
          puVar3 = (uint *)puVar5[1];
          if (puVar3 == puVar1) {
            if ((uint *)puVar5[2] == puVar1) goto LAB_00300b8a;
          }
          else {
            if (param_3 <= puVar3) {
              FUN_0057a3fc(puVar3,param_3);
              puVar3 = extraout_r1_00;
            }
            if (puVar3 != puVar6) break;
          }
          puVar5 = (uint *)*puVar5;
        } while (puVar5 != (uint *)0x0);
      }
    }
  }
  goto LAB_00300ace;
LAB_00300b8a:
  uVar4 = *(undefined4 *)(param_1 + 4);
  FUN_00283960(puVar5[3]);
  FUN_0026e20c();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_28);
  FUN_00301b00(uVar4,local_28);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
    *(undefined1 *)(param_1 + 0x38) = 1;
    return;
  }
LAB_00300ace:
  *(undefined1 *)(param_1 + 0x38) = 1;
  return;
}


// ==== 00300bee  FUN_00300bee  size=26

void FUN_00300bee(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00283960(param_2);
  iVar1 = FUN_0026e3d0();
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}


// ==== 00301234  FUN_00301234  size=206

void FUN_00301234(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != puVar1) {
    uVar7 = *(int *)(param_1 + 0x14) + uVar5;
    pbVar8 = (byte *)(puVar1[uVar7 / 0x155] + (uVar7 % 0x155) * 0xc);
    pbVar9 = (byte *)(puVar1[uVar5 / 0x155] + (uVar5 % 0x155) * 0xc);
    if (pbVar9 != pbVar8) {
      piVar6 = puVar1 + uVar5 / 0x155;
      do {
        if ((*pbVar9 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar9 + 8));
        }
        pbVar9 = pbVar9 + 0xc;
        if ((int)pbVar9 - *piVar6 == 0xffc) {
          piVar6 = piVar6 + 1;
          pbVar9 = (byte *)*piVar6;
        }
      } while (pbVar9 != pbVar8);
      puVar1 = *(undefined4 **)(param_1 + 4);
      puVar3 = *(undefined4 **)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar4 = (int)puVar3 - (int)puVar1;
  while (uVar5 = iVar4 >> 2, 2 < uVar5) {
    __wrap__ZdlPv(*puVar1);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 **)(param_1 + 4) = puVar1;
    iVar4 = *(int *)(param_1 + 8) - (int)puVar1;
  }
  if (uVar5 == 1) {
    uVar2 = 0xaa;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x155;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


// ==== 00301302  FUN_00301302  size=82

void FUN_00301302(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  
  piVar3 = (int *)*param_1;
  *param_1 = param_2;
  if (piVar3 != (int *)0x0) {
    pbVar4 = (byte *)piVar3[3];
    if (pbVar4 != (byte *)0x0) {
      pbVar1 = (byte *)piVar3[4];
      pbVar2 = pbVar4;
      if (pbVar1 != pbVar4) {
        do {
          pbVar2 = pbVar1 + -0xc;
          if ((*pbVar2 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
          }
          pbVar1 = pbVar2;
        } while (pbVar4 != pbVar2);
        pbVar2 = (byte *)piVar3[3];
      }
      piVar3[4] = (int)pbVar4;
      __wrap__ZdlPv(pbVar2);
    }
    if (*piVar3 != 0) {
      FUN_002eefc0(piVar3);
      __wrap__ZdlPv(*piVar3);
    }
    __wrap__ZdlPv(piVar3);
    return;
  }
  return;
}


// ==== 00301354  FUN_00301354  size=720

void FUN_00301354(uint *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  float extraout_r0;
  int *piVar5;
  size_t sVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar8;
  uint uVar9;
  uint *unaff_r6;
  byte *pbVar10;
  byte *__s2;
  uint unaff_r11;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar9 = *(uint *)(param_3 + 4);
  pbVar10 = *(byte **)(param_3 + 8);
  uVar7 = uVar9;
  __n = uVar9;
  __s2 = pbVar10;
  if ((*param_3 & 1) == 0) {
    uVar9 = (uint)(*param_3 >> 1);
    pbVar10 = param_3 + 1;
    uVar7 = uVar9;
    __n = uVar9;
    __s2 = pbVar10;
  }
  for (; 3 < uVar9; uVar9 = uVar9 - 4) {
    unaff_r6 = (uint *)((*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
    pbVar10 = pbVar10 + 4;
    uVar7 = uVar7 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar9 == 1) {
LAB_003013ba:
    uVar7 = (uVar7 ^ *pbVar10) * 0x5bd1e995;
  }
  else {
    if (uVar9 == 2) {
LAB_003013b4:
      uVar7 = uVar7 ^ (uint)pbVar10[1] << 8;
      goto LAB_003013ba;
    }
    if (uVar9 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar10[2] << 0x10;
      goto LAB_003013b4;
    }
  }
  uVar8 = param_2[1];
  uVar9 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar9 = uVar9 ^ uVar9 >> 0xf;
  if (uVar8 != 0) {
    uVar7 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
    uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar7 < 2) {
      unaff_r11 = uVar9 & uVar8 - 1;
    }
    else {
      unaff_r11 = uVar9;
      if (uVar8 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar8);
        unaff_r11 = extraout_r1;
      }
    }
    puVar2 = *(uint **)(*param_2 + unaff_r11 * 4);
    if (puVar2 != (uint *)0x0) {
      unaff_r6 = (uint *)*puVar2;
    }
    if (puVar2 != (uint *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar7 < 2) {
        do {
          uVar7 = unaff_r6[1];
          bVar11 = uVar7 != uVar9;
          if (bVar11) {
            uVar7 = uVar7 & uVar8 - 1;
          }
          if (bVar11 && uVar7 != unaff_r11) break;
          bVar1 = (byte)unaff_r6[2];
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_003015ea:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = (uint)unaff_r6;
                return;
              }
              uVar7 = 0;
              while (*(byte *)((int)unaff_r6 + uVar7 + 9) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar1 >> 1 == uVar7) goto LAB_003015ea;
              }
            }
            else if ((__n == 0) || (iVar4 = memcmp((void *)unaff_r6[4],__s2,__n), iVar4 == 0))
            goto LAB_003015ea;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          uVar7 = unaff_r6[1];
          if (uVar7 != uVar9) {
            if (uVar8 <= uVar7) {
              FUN_0057a3fc(uVar7,uVar8);
              uVar7 = extraout_r1_01;
            }
            if (uVar7 != unaff_r11) break;
          }
          bVar1 = (byte)unaff_r6[2];
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_003015ea;
              uVar7 = 0;
              while (*(byte *)((int)unaff_r6 + uVar7 + 9) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar1 >> 1 == uVar7) goto LAB_003015ea;
              }
            }
            else if ((__n == 0) || (iVar4 = memcmp((void *)unaff_r6[4],__s2,__n), iVar4 == 0))
            goto LAB_003015ea;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  piVar3 = (int *)__wrap__Znwj(0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar3 + 2));
  iVar4 = param_2[3];
  fVar12 = (float)param_2[4];
  piVar3[9] = 0x3f800000;
  *piVar3 = 0;
  piVar3[1] = uVar9;
  fVar13 = (float)VectorUnsignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar3[5] = 0;
  piVar3[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar3[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar3[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((uVar8 == 0) ||
     (fVar14 = (float)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar14 < fVar13) << 0x1f) < 0)) {
    if (uVar8 < 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)((uVar8 & uVar8 - 1) != 0);
    }
    ceilf(fVar13 / fVar12);
    uVar7 = uVar7 | uVar8 << 1;
    uVar8 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar7 < uVar8) {
      uVar7 = uVar8;
    }
    FUN_00195820(param_2,uVar7);
    uVar8 = param_2[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_r11 = uVar9 & uVar8 - 1;
    }
    else {
      unaff_r11 = uVar9;
      if (uVar8 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar8);
        unaff_r11 = extraout_r1_00;
      }
    }
  }
  iVar4 = *param_2;
  piVar5 = *(int **)(iVar4 + unaff_r11 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *piVar3 = *piVar5;
    *piVar5 = (int)piVar3;
    *(int **)(iVar4 + unaff_r11 * 4) = piVar5;
    if (*piVar3 == 0) goto LAB_0030160e;
    uVar9 = *(uint *)(*piVar3 + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      FUN_0057a3fc(uVar9,uVar8);
      uVar9 = extraout_r1_02;
    }
    piVar5 = (int *)(*param_2 + uVar9 * 4);
  }
  else {
    *piVar3 = *piVar5;
  }
  *piVar5 = (int)piVar3;
LAB_0030160e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (uint)piVar3;
  return;
}


// ==== 00301662  FUN_00301662  size=84

undefined4 FUN_00301662(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1c [2];
  char local_14;
  
  uVar4 = *param_2;
  FUN_001b55a4(local_1c,param_1);
  iVar1 = local_1c[0];
  local_1c[0] = 0;
  if (iVar1 != 0) {
    if (local_14 != '\0') {
      piVar2 = *(int **)(iVar1 + 0x1c);
      while (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
        __wrap__ZdlPv();
      }
      iVar3 = *(int *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      if (iVar3 != 0) {
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar1 + 8) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    __wrap__ZdlPv(iVar1);
  }
  return uVar4;
}


// ==== 003016b8  FUN_003016b8  size=382

void FUN_003016b8(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar7 = iVar1 * -0x33333333 + 1;
  if (0x6666666 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar7 <= (uint)(iVar3 * -0x66666666)) {
    uVar7 = iVar3 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar3 * -0x33333333)) {
    uVar7 = 0x6666666;
  }
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x6666666 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar7 * 0x28);
  }
  uVar12 = *(undefined8 *)((int)param_2 + 0xc);
  puVar4 = (undefined8 *)(iVar3 + iVar1 * 8);
  uVar13 = param_2[3];
  uVar10 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  uVar5 = *(undefined4 *)((int)param_2 + 0x14);
  *(undefined1 *)((int)puVar4 + 0x24) = *(undefined1 *)((int)param_2 + 0x24);
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((int)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  uVar11 = *param_2;
  *(undefined4 *)((int)puVar4 + 0x14) = uVar5;
  iVar1 = *param_1;
  iVar6 = param_1[1];
  *(undefined4 *)(puVar4 + 4) = uVar10;
  iVar3 = iVar3 + uVar7 * 0x28;
  *puVar4 = uVar11;
  *(undefined8 *)((int)puVar4 + 0xc) = uVar12;
  puVar4[3] = uVar13;
  if (iVar6 == iVar1) {
    *param_1 = (int)puVar4;
    param_1[1] = (int)(puVar4 + 5);
    param_1[2] = iVar3;
  }
  else {
    iVar8 = 0;
    do {
      iVar2 = iVar6 + iVar8;
      iVar9 = iVar8 + -0x28;
      uVar11 = *(undefined8 *)(iVar2 + -0x28);
      *(undefined4 *)((int)puVar4 + iVar8 + -0x20) = *(undefined4 *)(iVar2 + -0x20);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x28) = uVar11;
      uVar11 = *(undefined8 *)(iVar2 + -0x1c);
      *(undefined4 *)((int)puVar4 + iVar8 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x1c) = uVar11;
      uVar11 = *(undefined8 *)(iVar2 + -0x10);
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined4 *)(iVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)((int)puVar4 + iVar8 + -8) = *(undefined4 *)(iVar2 + -8);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x10) = uVar11;
      *(undefined4 *)(iVar2 + -0x10) = 0;
      *(undefined4 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined1 *)((int)puVar4 + iVar8 + -4) = *(undefined1 *)(iVar2 + -4);
      iVar8 = iVar9;
    } while (iVar1 - iVar6 != iVar9);
    iVar1 = *param_1;
    iVar6 = param_1[1];
    *param_1 = (int)puVar4 + iVar9;
    param_1[1] = (int)(puVar4 + 5);
    param_1[2] = iVar3;
    for (; iVar6 != iVar1; iVar6 = iVar6 + -0x28) {
      if ((*(byte *)(iVar6 + -0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -8));
      }
      if ((*(byte *)(iVar6 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x14));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 0030183c  FUN_0030183c  size=388

void FUN_0030183c(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  basic_string *pbVar8;
  undefined8 uVar9;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  uVar6 = iVar2 * -0x55555555 + 1;
  if (0xaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar6 <= (uint)(iVar3 * 0x55555556)) {
    uVar6 = iVar3 * 0x55555556;
  }
  if (0x5555554 < (uint)(iVar3 * -0x55555555)) {
    uVar6 = 0xaaaaaaa;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 * 0x18);
  }
  pbVar8 = (basic_string *)(iVar3 + iVar2 * 8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar8);
  FUN_003019e4(pbVar8 + 0xc,param_2 + 0xc);
  pbVar7 = (byte *)*param_1;
  pbVar4 = (byte *)param_1[1];
  iVar3 = iVar3 + uVar6 * 0x18;
  if (pbVar4 == pbVar7) {
    *param_1 = (int)pbVar8;
    param_1[1] = (int)(pbVar8 + 0x18);
    param_1[2] = iVar3;
  }
  else {
    iVar2 = 0;
    do {
      iVar5 = iVar2 + -0x18;
      uVar9 = *(undefined8 *)(pbVar4 + iVar2 + -0x18);
      *(undefined4 *)(pbVar8 + iVar2 + -0x10) = *(undefined4 *)(pbVar4 + iVar2 + -0x10);
      *(undefined8 *)(pbVar8 + iVar2 + -0x18) = uVar9;
      pbVar1 = pbVar4 + iVar2 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar4 + iVar2 + -0x14;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar4 + iVar2 + -0x10;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(pbVar8 + iVar2 + -4) = 0;
      *(undefined4 *)(pbVar8 + iVar2 + -0xc) = 0;
      *(undefined4 *)(pbVar8 + iVar2 + -8) = 0;
      *(undefined4 *)(pbVar8 + iVar2 + -0xc) = *(undefined4 *)(pbVar4 + iVar2 + -0xc);
      *(undefined4 *)(pbVar8 + iVar2 + -8) = *(undefined4 *)(pbVar4 + iVar2 + -8);
      *(undefined4 *)(pbVar8 + iVar2 + -4) = *(undefined4 *)(pbVar4 + iVar2 + -4);
      pbVar1 = pbVar4 + iVar2 + -0xc;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar4 + iVar2 + -8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar4 + iVar2 + -4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      iVar2 = iVar5;
    } while ((int)pbVar7 - (int)pbVar4 != iVar5);
    pbVar7 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    *param_1 = (int)(pbVar8 + iVar5);
    param_1[1] = (int)(pbVar8 + 0x18);
    param_1[2] = iVar3;
    while (pbVar1 = pbVar4, pbVar1 != pbVar7) {
      iVar2 = *(int *)(pbVar1 + -0xc);
      if (iVar2 != 0) {
        iVar5 = *(int *)(pbVar1 + -8);
        iVar3 = iVar2;
        if (iVar5 != iVar2) {
          do {
            if ((*(byte *)(iVar5 + -0x10) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar5 + -8));
            }
            if ((*(byte *)(iVar5 + -0x1c) & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x14));
            }
            iVar5 = iVar5 + -0x28;
          } while (iVar2 != iVar5);
          iVar3 = *(int *)(pbVar1 + -0xc);
        }
        *(int *)(pbVar1 + -8) = iVar2;
        __wrap__ZdlPv(iVar3);
      }
      pbVar4 = pbVar1 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x10));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar7);
  return;
}


// ==== 003019e4  FUN_003019e4  size=164

int * FUN_003019e4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 3;
    if (0x6666666 < (uint)(iVar2 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar2 * 8;
    puVar6 = (undefined8 *)*param_2;
    puVar3 = (undefined8 *)param_2[1];
    if (puVar6 != puVar3) {
      iVar2 = 0;
      do {
        puVar5 = (undefined8 *)((int)puVar6 + iVar2);
        puVar4 = (undefined8 *)(iVar1 + iVar2);
        uVar7 = *puVar5;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
        *puVar4 = uVar7;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)((int)puVar4 + 0xc));
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar4 + 3));
        iVar2 = iVar2 + 0x28;
        *(undefined1 *)((int)puVar4 + 0x24) = *(undefined1 *)((int)puVar5 + 0x24);
      } while (puVar5 + 5 != puVar3);
      iVar1 = iVar1 + iVar2;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 00301aea  FUN_00301aea  size=22

void FUN_00301aea(undefined4 *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 6) = param_2;
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 00301b00  FUN_00301b00  size=606

void FUN_00301b00(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *__s2;
  size_t __n;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_30;
  byte local_2f [3];
  size_t local_2c;
  byte *local_28;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    iVar8 = 0;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_30);
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      __n = local_2c;
      if ((local_30 & 1) == 0) {
        __n = (size_t)(local_30 >> 1);
      }
      if ((bVar1 & 1) == 0) {
        uVar2 = (uint)(bVar1 >> 1);
      }
      if (__n == uVar2) {
        __s2 = *(byte **)(param_2 + 8);
        pbVar4 = local_28;
        if ((local_30 & 1) == 0) {
          pbVar4 = local_2f;
        }
        if ((bVar1 & 1) == 0) {
          __s2 = param_2 + 1;
        }
        if ((local_30 & 1) == 0) {
          if (__n != 0) {
            uVar2 = (uint)(local_30 >> 1);
            pbVar4 = local_2f;
            do {
              if (*pbVar4 != *__s2) goto LAB_00301bd0;
              __s2 = __s2 + 1;
              pbVar4 = pbVar4 + 1;
              uVar2 = uVar2 - 1;
            } while (uVar2 != 0);
          }
        }
        else if ((__n != 0) && (iVar3 = memcmp(pbVar4,__s2,__n), iVar3 != 0)) goto LAB_00301bd0;
      }
      else {
LAB_00301bd0:
        uVar2 = *(uint *)(param_1 + 0x10);
        if (uVar2 == 0) {
          FUN_00301f3c(param_1);
          uVar2 = *(uint *)(param_1 + 0x10);
        }
        iVar5 = *(int *)(param_1 + 4);
        iVar6 = *(int *)(iVar5 + (uVar2 / 0x155) * 4);
        iVar3 = 0;
        if (*(int *)(param_1 + 8) != iVar5) {
          iVar3 = iVar6 + (uVar2 % 0x155) * 0xc;
        }
        if (iVar3 == iVar6) {
          iVar3 = *(int *)(iVar5 + (uVar2 / 0x155) * 4 + -4) + 0xffc;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar3 + -0xc));
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      }
      iVar5 = *(int *)(param_1 + 0x14) + -1;
      iVar3 = *(int *)(param_1 + 4);
      uVar2 = *(int *)(param_1 + 0x10) + iVar5;
      iVar6 = *(int *)(iVar3 + (uVar2 / 0x155) * 4);
      if ((*(byte *)(iVar6 + (uVar2 % 0x155) * 0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + (uVar2 % 0x155) * 0xc + 8));
        iVar5 = *(int *)(param_1 + 0x14) + -1;
        iVar3 = *(int *)(param_1 + 4);
        uVar2 = *(int *)(param_1 + 0x10) + iVar5;
      }
      *(int *)(param_1 + 0x14) = iVar5;
      iVar3 = *(int *)(param_1 + 8) - iVar3;
      iVar5 = 0;
      if (iVar3 != 0) {
        iVar5 = (iVar3 >> 2) * 0x155 + -1;
      }
      if (0x2a9 < iVar5 - uVar2) {
        __wrap__ZdlPv(*(undefined4 *)(*(int *)(param_1 + 8) + -4));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar7);
    if (*(int *)(param_1 + 0x14) == -1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/MruAppList.cpp",
                   "%s:%d: Invariant failure (%s).MRU app list has reached maximum backing store size %zu. Check caller."
                   ,"arvr/apps/SystemShell/VrShell/Src/Desktop/MruAppList.cpp",0x18);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 == 0) {
    FUN_00301f3c(param_1);
    uVar2 = *(uint *)(param_1 + 0x10);
  }
  iVar8 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar8 + (uVar2 / 0x155) * 4);
  iVar7 = 0;
  if (*(int *)(param_1 + 8) != iVar8) {
    iVar7 = iVar3 + (uVar2 % 0x155) * 0xc;
  }
  if (iVar7 == iVar3) {
    iVar7 = *(int *)(iVar8 + (uVar2 / 0x155) * 4 + -4) + 0xffc;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar7 + -0xc));
  uVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  *(uint *)(param_1 + 0x14) = uVar2;
  if ((uVar2 * -0x3d70a3d7 >> 2 | uVar2 * 0x40000000) < 0x28f5c29) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Desktop/MruAppList.cpp",
                 "MRU app list now contains %zu apps (that\'s a lot).");
    uVar2 = *(uint *)(param_1 + 0x14);
  }
  if (uVar2 < 1000) {
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Desktop/MruAppList.cpp",
               "%s:%d: Invariant failure (%s).MRU app list has reached 1000 apps. Something has likely gone awry.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/Desktop/MruAppList.cpp",0x21);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00301d94  FUN_00301d94  size=402

void FUN_00301d94(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *__s2;
  size_t __n;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte local_30;
  byte local_2f [3];
  size_t local_2c;
  byte *local_28;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    iVar8 = 0;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_30);
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      __n = local_2c;
      if ((local_30 & 1) == 0) {
        __n = (size_t)(local_30 >> 1);
      }
      if ((bVar1 & 1) == 0) {
        uVar2 = (uint)(bVar1 >> 1);
      }
      if (__n == uVar2) {
        __s2 = *(byte **)(param_2 + 8);
        pbVar4 = local_28;
        if ((local_30 & 1) == 0) {
          pbVar4 = local_2f;
        }
        if ((bVar1 & 1) == 0) {
          __s2 = param_2 + 1;
        }
        if ((local_30 & 1) == 0) {
          if (__n != 0) {
            uVar2 = (uint)(local_30 >> 1);
            pbVar4 = local_2f;
            do {
              if (*pbVar4 != *__s2) goto LAB_00301e48;
              __s2 = __s2 + 1;
              pbVar4 = pbVar4 + 1;
              uVar2 = uVar2 - 1;
            } while (uVar2 != 0);
          }
        }
        else if ((__n != 0) && (iVar3 = memcmp(pbVar4,__s2,__n), iVar3 != 0)) goto LAB_00301e48;
      }
      else {
LAB_00301e48:
        uVar2 = *(uint *)(param_1 + 0x10);
        if (uVar2 == 0) {
          FUN_00301f3c(param_1);
          uVar2 = *(uint *)(param_1 + 0x10);
        }
        iVar5 = *(int *)(param_1 + 4);
        iVar6 = *(int *)(iVar5 + (uVar2 / 0x155) * 4);
        iVar3 = 0;
        if (*(int *)(param_1 + 8) != iVar5) {
          iVar3 = iVar6 + (uVar2 % 0x155) * 0xc;
        }
        if (iVar3 == iVar6) {
          iVar3 = *(int *)(iVar5 + (uVar2 / 0x155) * 4 + -4) + 0xffc;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar3 + -0xc));
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      }
      iVar5 = *(int *)(param_1 + 0x14) + -1;
      iVar3 = *(int *)(param_1 + 4);
      uVar2 = *(int *)(param_1 + 0x10) + iVar5;
      iVar6 = *(int *)(iVar3 + (uVar2 / 0x155) * 4);
      if ((*(byte *)(iVar6 + (uVar2 % 0x155) * 0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + (uVar2 % 0x155) * 0xc + 8));
        iVar5 = *(int *)(param_1 + 0x14) + -1;
        iVar3 = *(int *)(param_1 + 4);
        uVar2 = *(int *)(param_1 + 0x10) + iVar5;
      }
      *(int *)(param_1 + 0x14) = iVar5;
      iVar3 = *(int *)(param_1 + 8) - iVar3;
      iVar5 = 0;
      if (iVar3 != 0) {
        iVar5 = (iVar3 >> 2) * 0x155 + -1;
      }
      if (0x2a9 < iVar5 - uVar2) {
        __wrap__ZdlPv(*(undefined4 *)(*(int *)(param_1 + 8) + -4));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar7);
  }
  return;
}


// ==== 00301f3c  FUN_00301f3c  size=782

void FUN_00301f3c(int *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  size_t __n;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 local_3c;
  undefined8 *local_38;
  undefined8 *local_34;
  undefined8 *local_30;
  undefined8 *local_2c;
  int *local_28;
  
  uVar8 = param_1[2] - param_1[1];
  iVar4 = 0;
  if (uVar8 != 0) {
    iVar4 = ((int)uVar8 >> 2) * 0x155 + -1;
  }
  if (0x154 < (uint)(iVar4 - (param_1[5] + param_1[4]))) {
    param_1[4] = param_1[4] + 0x155;
    puVar9 = (undefined4 *)(param_1[2] + -4);
    local_38 = (undefined8 *)*puVar9;
    param_1[2] = (int)puVar9;
    FUN_00302288(param_1,&local_38);
    return;
  }
  uVar2 = param_1[3] - *param_1;
  if (uVar8 < uVar2) {
    if (param_1[1] == *param_1) {
      local_38 = (undefined8 *)__wrap__Znwj(0xffc);
      FUN_00302418(param_1,&local_38);
      local_38 = *(undefined8 **)(param_1[2] + -4);
      param_1[2] = (int)(param_1[2] + -4);
      FUN_00302288(param_1,&local_38);
    }
    else {
      local_38 = (undefined8 *)__wrap__Znwj(0xffc);
      FUN_00302288(param_1,&local_38);
    }
    if (param_1[2] - param_1[1] == 4) {
      iVar4 = 0xaa;
    }
    else {
      iVar4 = param_1[4] + 0x155;
    }
    param_1[4] = iVar4;
  }
  else {
    uVar8 = (int)uVar2 >> 1;
    local_28 = param_1 + 3;
    if (uVar2 == 0) {
      uVar8 = 1;
    }
    if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_38 = (undefined8 *)__wrap__Znwj(uVar8 << 2);
    local_2c = (undefined8 *)((int)local_38 + uVar8 * 4);
    local_34 = local_38;
    local_30 = local_38;
    local_3c = __wrap__Znwj(0xffc);
    FUN_00302418(&local_38,&local_3c);
    puVar9 = (undefined4 *)param_1[1];
    puVar10 = puVar9;
    if (puVar9 != (undefined4 *)param_1[2]) {
      do {
        puVar6 = local_30;
        puVar12 = local_34;
        puVar1 = local_38;
        if (local_30 == local_2c) {
          if (local_38 < local_34) {
            __n = (int)local_30 - (int)local_34;
            iVar4 = (((int)local_34 - (int)local_38 >> 2) + 1) / 2;
            puVar10 = (undefined4 *)((int)local_34 + iVar4 * -4);
            if (__n != 0) {
              memmove(puVar10,local_34,__n);
            }
            local_30 = (undefined8 *)((int)puVar10 + __n);
            local_34 = (undefined8 *)((int)local_34 + iVar4 * -4);
          }
          else {
            uVar8 = (int)local_30 - (int)local_38 >> 1;
            if ((int)local_30 - (int)local_38 == 0) {
              uVar8 = 1;
            }
            if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            local_38 = (undefined8 *)__wrap__Znwj(uVar8 << 2);
            uVar2 = (int)puVar6 - (int)puVar12;
            local_34 = (undefined8 *)((int)local_38 + (uVar8 >> 2) * 4);
            local_30 = local_34;
            if (uVar2 != 0) {
              uVar11 = uVar2 | (int)uVar2 >> 0x1f;
              local_30 = (undefined8 *)((int)local_34 + uVar2);
              uVar13 = (int)puVar12 - (int)puVar6;
              uVar15 = 1;
              if ((int)uVar11 < 1) {
                uVar15 = uVar11;
              }
              uVar5 = uVar2;
              if ((int)uVar2 < (int)uVar13) {
                uVar5 = uVar13;
              }
              uVar5 = uVar15 * (uVar5 >> 2) * 4 - 4;
              puVar6 = local_34;
              if (uVar5 != 0) {
                if (0 < (int)uVar11) {
                  uVar11 = 1;
                }
                uVar14 = uVar2;
                if ((int)uVar2 < (int)uVar13) {
                  uVar14 = uVar13;
                }
                iVar4 = uVar11 * (uVar14 >> 2) * 4;
                if (((undefined4 *)((int)puVar12 + iVar4) <=
                     (undefined4 *)((int)local_38 + (uVar8 & 0xfffffffc))) ||
                   ((undefined8 *)((int)local_38 + (uVar8 & 0xfffffffc) + iVar4) <= puVar12)) {
                  uVar5 = (uVar5 >> 2) + 1;
                  uVar14 = uVar5 & 0xfffffffe;
                  puVar7 = (undefined8 *)((int)puVar12 + uVar14 * 4);
                  uVar11 = uVar14;
                  do {
                    uVar16 = *puVar12;
                    puVar12 = puVar12 + 1;
                    uVar11 = uVar11 - 2;
                    *puVar6 = uVar16;
                    puVar6 = puVar6 + 1;
                  } while (uVar11 != 0);
                  puVar6 = (undefined8 *)((int)local_34 + uVar14 * 4);
                  puVar12 = puVar7;
                  if (uVar5 == uVar14) goto LAB_0030217e;
                }
              }
              if ((int)uVar2 < (int)uVar13) {
                uVar2 = uVar13;
              }
              do {
                puVar7 = (undefined8 *)((int)puVar6 + 4);
                *(undefined4 *)puVar6 = *(undefined4 *)puVar12;
                puVar6 = puVar7;
                puVar12 = (undefined8 *)((int)puVar12 + 4);
              } while ((undefined8 *)(uVar15 * (uVar2 >> 2) * 4 + (uVar8 >> 2) * 4 + (int)local_38)
                       != puVar7);
            }
LAB_0030217e:
            local_2c = (undefined8 *)((int)local_38 + uVar8 * 4);
            if (puVar1 != (undefined8 *)0x0) {
              __wrap__ZdlPv(puVar1);
            }
          }
        }
        puVar10 = puVar9 + 1;
        *(undefined4 *)local_30 = *puVar9;
        local_30 = (undefined8 *)((int)local_30 + 4);
        puVar9 = puVar10;
      } while (puVar10 != (undefined4 *)param_1[2]);
      puVar9 = (undefined4 *)param_1[1];
    }
    puVar1 = (undefined8 *)*param_1;
    *param_1 = (int)local_38;
    param_1[1] = (int)local_34;
    param_1[2] = (int)local_30;
    iVar4 = param_1[3];
    param_1[3] = (int)local_2c;
    if ((int)local_30 - (int)local_34 == 4) {
      iVar3 = 0xaa;
    }
    else {
      iVar3 = param_1[4] + 0x155;
    }
    param_1[4] = iVar3;
    local_30 = (undefined8 *)puVar10;
    if (puVar10 != puVar9) {
      local_30 = (undefined8 *)(puVar10 + ~((uint)((int)puVar10 + (-4 - (int)puVar9)) >> 2));
    }
    if (puVar1 != (undefined8 *)0x0) {
      local_38 = puVar1;
      local_34 = (undefined8 *)puVar9;
      local_2c = (undefined8 *)iVar4;
      __wrap__ZdlPv();
      return;
    }
  }
  return;
}


// ==== 00302288  FUN_00302288  size=396

void FUN_00302288(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  __src = (undefined8 *)param_1[1];
  __dest = __src;
  if (__src != (undefined8 *)*param_1) goto LAB_003023f8;
  uVar6 = param_1[2];
  uVar1 = param_1[3];
  if (uVar6 < uVar1) {
    __n = uVar6 - (int)__src;
    iVar2 = (((int)(uVar1 - uVar6) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar6 + iVar2 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar6 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar6 + iVar2 * 4;
    goto LAB_003023f8;
  }
  uVar9 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar1 = uVar6 - (int)__src;
  uVar5 = uVar9 + 3 >> 2;
  iVar2 = __wrap__Znwj(uVar9 << 2);
  __dest = (undefined8 *)(iVar2 + uVar5 * 4);
  puVar3 = __dest;
  if (uVar1 != 0) {
    puVar3 = (undefined8 *)((int)__dest + uVar1);
    uVar4 = uVar1 | (int)uVar1 >> 0x1f;
    uVar6 = (int)__src - uVar6;
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    uVar7 = uVar1;
    if ((int)uVar1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    uVar14 = (uVar7 >> 2) * uVar14 * 4 - 4;
    puVar8 = __src;
    puVar11 = __dest;
    if (uVar14 != 0) {
      uVar7 = 1;
      if ((int)uVar4 < 1) {
        uVar7 = uVar4;
      }
      uVar15 = uVar1;
      if ((int)uVar1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      iVar10 = uVar7 * (uVar15 >> 2);
      uVar7 = uVar9 + 3 & 0xfffffffc;
      if (((undefined4 *)((int)__src + iVar10 * 4) <= (undefined4 *)(iVar2 + uVar7)) ||
         ((undefined8 *)(uVar7 + iVar10 * 4 + iVar2) <= __src)) {
        uVar7 = (uVar14 >> 2) + 1;
        uVar15 = uVar7 & 0xfffffffe;
        puVar8 = (undefined8 *)((int)__src + uVar15 * 4);
        puVar11 = (undefined8 *)((int)__dest + uVar15 * 4);
        puVar12 = __src;
        uVar14 = uVar15;
        puVar13 = __dest;
        do {
          uVar16 = *puVar12;
          puVar12 = puVar12 + 1;
          uVar14 = uVar14 - 2;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 1;
        } while (uVar14 != 0);
        if (uVar7 == uVar15) goto LAB_003023e0;
      }
    }
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    if ((int)uVar1 < (int)uVar6) {
      uVar1 = uVar6;
    }
    do {
      puVar12 = (undefined8 *)((int)puVar11 + 4);
      *(undefined4 *)puVar11 = *(undefined4 *)puVar8;
      puVar8 = (undefined8 *)((int)puVar8 + 4);
      puVar11 = puVar12;
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar5 * 4 + iVar2) != puVar12);
  }
LAB_003023e0:
  *param_1 = iVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar3;
  param_1[3] = iVar2 + uVar9 * 4;
  if (__src != (undefined8 *)0x0) {
    __wrap__ZdlPv(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_003023f8:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  param_1[1] = param_1[1] + -4;
  return;
}


// ==== 00302418  FUN_00302418  size=436

void FUN_00302418(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *__dest;
  uint uVar8;
  size_t __n;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *__src;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  puVar11 = (undefined8 *)param_1[2];
  if (puVar11 != (undefined8 *)param_1[3]) goto LAB_00302568;
  puVar10 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar10 < __src) {
    __n = (int)puVar11 - (int)__src;
    iVar1 = (((int)__src - (int)puVar10 >> 2) + 1) / 2;
    __dest = (undefined4 *)((int)__src + iVar1 * -4);
    if (__n != 0) {
      memmove(__dest,__src,__n);
      __src = (undefined8 *)param_1[1];
    }
    puVar11 = (undefined8 *)((int)__dest + __n);
    param_1[1] = (int)((int)__src + iVar1 * -4);
    param_1[2] = (int)puVar11;
    goto LAB_00302568;
  }
  uVar9 = (int)puVar11 - (int)puVar10 >> 1;
  if ((int)puVar11 - (int)puVar10 == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar8 = (int)puVar11 - (int)__src;
  iVar1 = __wrap__Znwj(uVar9 << 2);
  puVar12 = (undefined8 *)(iVar1 + (uVar9 >> 2) * 4);
  iVar4 = iVar1 + uVar9 * 4;
  puVar3 = puVar12;
  if (uVar8 == 0) {
LAB_00302552:
    *param_1 = iVar1;
    param_1[1] = (int)puVar12;
    param_1[2] = (int)puVar3;
    param_1[3] = iVar4;
    puVar11 = puVar3;
  }
  else {
    uVar14 = uVar8 | (int)uVar8 >> 0x1f;
    uVar2 = (int)__src - (int)puVar11;
    uVar13 = 1;
    if ((int)uVar14 < 1) {
      uVar13 = uVar14;
    }
    uVar5 = uVar8;
    if ((int)uVar8 < (int)uVar2) {
      uVar5 = uVar2;
    }
    puVar3 = (undefined8 *)((int)puVar12 + uVar8);
    uVar13 = (uVar5 >> 2) * uVar13 * 4 - 4;
    puVar11 = puVar12;
    if (uVar13 == 0) {
LAB_00302524:
      uVar13 = 1;
      if ((int)uVar14 < 1) {
        uVar13 = uVar14;
      }
      if ((int)uVar8 < (int)uVar2) {
        uVar8 = uVar2;
      }
      do {
        puVar7 = (undefined8 *)((int)puVar11 + 4);
        *(undefined4 *)puVar11 = *(undefined4 *)__src;
        puVar11 = puVar7;
        __src = (undefined8 *)((int)__src + 4);
      } while ((undefined8 *)(uVar13 * (uVar8 >> 2) * 4 + (uVar9 >> 2) * 4 + iVar1) != puVar7);
      goto LAB_00302552;
    }
    uVar5 = 1;
    if ((int)uVar14 < 1) {
      uVar5 = uVar14;
    }
    uVar15 = uVar8;
    if ((int)uVar8 < (int)uVar2) {
      uVar15 = uVar2;
    }
    iVar6 = (uVar15 >> 2) * uVar5;
    if (((undefined4 *)(iVar1 + (uVar9 & 0xfffffffc)) < (undefined4 *)((int)__src + iVar6 * 4)) &&
       (__src < (undefined8 *)((uVar9 & 0xfffffffc) + iVar6 * 4 + iVar1))) goto LAB_00302524;
    uVar15 = (uVar13 >> 2) + 1;
    uVar5 = uVar15 & 0xfffffffe;
    puVar7 = (undefined8 *)((int)__src + uVar5 * 4);
    uVar13 = uVar5;
    do {
      uVar16 = *__src;
      __src = __src + 1;
      uVar13 = uVar13 - 2;
      *puVar11 = uVar16;
      puVar11 = puVar11 + 1;
    } while (uVar13 != 0);
    puVar11 = (undefined8 *)((int)puVar12 + uVar5 * 4);
    __src = puVar7;
    if (uVar15 != uVar5) goto LAB_00302524;
    *param_1 = iVar1;
    param_1[1] = (int)puVar12;
    param_1[2] = (int)puVar3;
    param_1[3] = iVar4;
    puVar11 = puVar3;
  }
  if (puVar10 != (undefined8 *)0x0) {
    __wrap__ZdlPv(puVar10);
    puVar11 = (undefined8 *)param_1[2];
  }
LAB_00302568:
  *(undefined4 *)puVar11 = *param_2;
  param_1[2] = param_1[2] + 4;
  return;
}


// ==== 003025d0  FUN_003025d0  size=66

undefined4 * FUN_003025d0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00302618_1_00586fdc;
  param_1[1] = 0;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    param_1[8] = 0;
    return param_1;
  }
  if (param_2 != piVar1) {
    uVar2 = (**(code **)(*piVar1 + 8))();
    param_1[8] = uVar2;
    return param_1;
  }
  param_1[8] = param_1 + 4;
  (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],param_1 + 4);
  return param_1;
}


// ==== 00302618  FUN_00302618  size=42

undefined4 * FUN_00302618(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_00302618_1_00586fdc;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) {
      return param_1;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
  return param_1;
}


// ==== 00302648  FUN_00302648  size=48

void FUN_00302648(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[8];
  *param_1 = &PTR_FUN_00302618_1_00586fdc;
  if (param_1 + 4 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0030269c  FUN_0030269c  size=250

undefined4 *
FUN_0030269c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte local_20 [8];
  undefined4 local_18;
  
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[3] = &PTR_FUN_0030285c_1_005870a0;
  *param_1 = &DAT_00587024;
  local_20[0] = 10;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[10] = param_6;
  local_20[1] = 0x23;
  local_20[2] = 0x6d;
  local_20[3] = 0x61;
  local_20[4] = 0x69;
  local_20[5] = 0x6e;
  local_20[6] = 0;
  uVar3 = FUN_0032b584(param_2,local_20);
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  param_1[0xb] = uVar3;
  param_1[0xc] = 0;
  param_1[0x1a] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x16] = 0;
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1b] = 0;
  piVar4 = (int *)param_7[4];
  if (piVar4 == (int *)0x0) {
    param_1[0x20] = 0;
  }
  else if (param_7 == piVar4) {
    param_1[0x20] = param_1 + 0x1c;
    (**(code **)(*(int *)param_7[4] + 0xc))((int *)param_7[4],param_1 + 0x1c);
  }
  else {
    uVar3 = (**(code **)(*piVar4 + 8))();
    param_1[0x20] = uVar3;
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x26] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x2a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x2b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_00283960(param_1[6]);
  puVar5 = (undefined4 *)FUN_0026e736();
  puVar6 = (undefined4 *)*puVar5;
  if (puVar5[1] - (int)puVar6 == 0x10) {
    uVar3 = puVar6[1];
    uVar1 = puVar6[2];
    uVar2 = puVar6[3];
    param_1[0xe] = *puVar6;
    param_1[0xf] = uVar3;
    param_1[0x10] = uVar1;
    param_1[0x11] = uVar2;
  }
  return param_1;
}


// ==== 003027f4  FUN_003027f4  size=98

undefined4 * FUN_003027f4(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x22];
  param_1[0x22] = 0;
  param_1[3] = &PTR_FUN_0030285c_1_005870a0;
  *param_1 = &DAT_00587024;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x20];
  if (param_1 + 0x1c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00302838;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00302838:
  iVar3 = param_1[0xc];
  param_1[0xc] = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  return param_1;
}


// ==== 0030285c  FUN_0030285c  size=94

void FUN_0030285c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_0030285c_1_005870a0;
  param_1[-3] = &DAT_00587024;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x1d];
  if (param_1 + 0x19 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0030289e;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0030289e:
  iVar3 = param_1[9];
  param_1[9] = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  return;
}


// ==== 003028c0  FUN_003028c0  size=104

void FUN_003028c0(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x22];
  param_1[0x22] = 0;
  param_1[3] = &PTR_FUN_0030285c_1_005870a0;
  *param_1 = &DAT_00587024;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x20];
  if (param_1 + 0x1c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00302904;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00302904:
  iVar3 = param_1[0xc];
  param_1[0xc] = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0030292c  FUN_0030292c  size=102

void FUN_0030292c(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x1f];
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_0030285c_1_005870a0;
  param_1[-3] = &DAT_00587024;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x1d];
  if (param_1 + 0x19 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_0030296e;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_0030296e:
  iVar3 = param_1[9];
  param_1[9] = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x14) != 0) {
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x14);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar3);
  }
  __wrap__ZdlPv(param_1 + -3);
  return;
}


// ==== 00304e00  FUN_00304e00  size=232

int FUN_00304e00(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r5;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar6 = uVar5 - 1 & param_2;
    }
    else {
      uVar6 = param_2;
      if (uVar5 <= param_2) {
        FUN_0057a3fc(param_2,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_1 + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r5 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r5 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r5[1] == param_2) {
            if (unaff_r5[2] == param_2) goto LAB_00304ee0;
          }
          else if ((unaff_r5[1] & uVar5 - 1) != uVar6) break;
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r5[1];
          if (uVar1 == param_2) {
            if (unaff_r5[2] == param_2) goto LAB_00304ee0;
          }
          else {
            if (uVar5 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar5);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar6) break;
          }
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
    }
  }
LAB_00304e68:
  piVar2 = (int *)param_1[2];
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar4 = piVar2[3];
    iVar3 = FUN_00326b3c(iVar4,param_2);
    if (iVar3 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  if (iVar4 == 0) {
    return 0;
  }
  iVar3 = FUN_00326b1c(iVar4);
  return iVar3;
LAB_00304ee0:
  if (unaff_r5[3] != 0) {
    return unaff_r5[3];
  }
  goto LAB_00304e68;
}


// ==== 00304ee8  FUN_00304ee8  size=370

void FUN_00304ee8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *local_4c;
  int *local_48;
  int local_44;
  int local_40;
  byte local_3c [8];
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 local_20 [2];
  
  piVar2 = (int *)FUN_0032cfb0(*param_2);
  FUN_00283960(*param_2);
  uVar3 = FUN_0026e20c();
  local_44 = *param_2;
  *param_2 = 0;
  local_48 = piVar2;
  FUN_00305bfe(local_3c,param_1,&local_48,&local_48);
  iVar4 = local_44;
  local_44 = 0;
  if (iVar4 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  iVar4 = FUN_00196278(param_1 + 0x14,uVar3);
  if (iVar4 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_4c = piVar2;
    local_48 = &local_44;
    piVar2 = (int *)FUN_002acf56(&local_48,&local_44,local_20,auStack_24,&local_4c);
    if (*piVar2 == 0) {
      puVar6 = (undefined4 *)__wrap__Znwj(0x14);
      puVar6[4] = local_4c;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = local_20[0];
      *piVar2 = (int)puVar6;
      if ((int *)*local_48 != (int *)0x0) {
        puVar6 = (undefined4 *)*piVar2;
        local_48 = (int *)*local_48;
      }
      FUN_001a706e(local_44,puVar6);
      local_40 = local_40 + 1;
    }
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_3c);
    local_2c = 0;
    uStack_28 = 0;
    local_30 = iVar4 + 0x10;
    FUN_00305948(iVar4 + 0xc,local_48,&local_44);
    FUN_00305dd6(local_20,param_1 + 0x14,local_3c,local_3c);
    FUN_001a4f26(&local_30,local_2c);
    if ((local_3c[0] & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_001a4f26(&local_48,local_44);
    return;
  }
  piVar7 = (int *)(iVar4 + 0x18);
  piVar8 = piVar7;
  if ((int *)*piVar7 == (int *)0x0) {
LAB_00305016:
    iVar5 = *piVar8;
  }
  else {
    piVar1 = (int *)*piVar7;
    piVar8 = (int *)(iVar4 + 0x18);
    do {
      while (piVar7 = piVar1, piVar7[4] <= (int)piVar2) {
        if ((int)piVar2 <= piVar7[4]) goto LAB_00305016;
        piVar8 = piVar7 + 1;
        piVar1 = (int *)*piVar8;
        if ((int *)*piVar8 == (int *)0x0) goto LAB_00305016;
      }
      piVar1 = (int *)*piVar7;
      piVar8 = piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
    iVar5 = *piVar7;
  }
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)__wrap__Znwj(0x14);
    puVar6[4] = piVar2;
    puVar6[2] = piVar7;
    *puVar6 = 0;
    puVar6[1] = 0;
    *piVar8 = (int)puVar6;
    if (**(int **)(iVar4 + 0x14) != 0) {
      *(int *)(iVar4 + 0x14) = **(int **)(iVar4 + 0x14);
      puVar6 = (undefined4 *)*piVar8;
    }
    FUN_001a706e(*(undefined4 *)(iVar4 + 0x18),puVar6);
    *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
    return;
  }
  return;
}


// ==== 003050a8  FUN_003050a8  size=144

void FUN_003050a8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[8] != 0) {
    piVar1 = (int *)param_1[7];
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      FUN_001a4f26(piVar1 + 5,piVar1[6]);
      if ((*(byte *)(piVar1 + 2) & 1) != 0) {
        __wrap__ZdlPv(piVar1[4]);
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar3;
    }
    iVar3 = param_1[6];
    param_1[7] = 0;
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(param_1[5] + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar3 != iVar2);
    }
    param_1[8] = 0;
  }
  if (param_1[3] != 0) {
    piVar1 = (int *)param_1[2];
    while (piVar1 != (int *)0x0) {
      iVar3 = piVar1[3];
      iVar2 = *piVar1;
      piVar1[3] = 0;
      if (iVar3 != 0) {
        FUN_0032a2a0();
        __wrap__ZdlPv();
      }
      __wrap__ZdlPv(piVar1);
      piVar1 = (int *)iVar2;
    }
    iVar3 = param_1[1];
    param_1[2] = 0;
    if (iVar3 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(*param_1 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar3 != iVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00305138  FUN_00305138  size=42

void FUN_00305138(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int local_14;
  
  piVar1 = *(int **)(param_2 + 8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (piVar1 != (int *)0x0) {
    do {
      local_14 = piVar1[3];
      FUN_001a2f7c(param_1,&local_14);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}


// ==== 00305176  FUN_00305176  size=52

void FUN_00305176(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  uVar3 = FUN_001b2770(param_2 + 0x14,param_3);
  puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(iVar1 + 0x14);
  }
  if (iVar1 != 0 && puVar2 != param_1) {
    FUN_003059ee(param_1,*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x18);
  }
  return;
}


// ==== 003051ba  FUN_003051ba  size=60

void FUN_003051ba(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_18 [8];
  
  uVar2 = *(undefined4 *)(param_2 + 0x2c);
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = uVar1;
  FUN_001a5dc6(param_1,uVar2);
  for (piVar3 = *(int **)(param_2 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    FUN_001a5fe8(auStack_18,param_1,piVar3 + 2,piVar3 + 2);
  }
  return;
}


// ==== 00305220  FUN_00305220  size=286

void FUN_00305220(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *unaff_r5;
  size_t __n;
  void *__src;
  uint uVar7;
  int *unaff_r11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = FUN_001b2770(param_2 + 0x14,param_3);
  if (iVar2 != 0) {
    unaff_r11 = *(int **)(iVar2 + 0x14);
    unaff_r5 = (int *)(iVar2 + 0x18);
  }
  if (iVar2 != 0 && unaff_r11 != unaff_r5) {
    do {
      uVar3 = FUN_00303758(param_2,unaff_r11[4]);
      puVar5 = (undefined4 *)param_1[1];
      if (puVar5 < (undefined4 *)param_1[2]) {
        *puVar5 = uVar3;
        param_1[1] = puVar5 + 1;
        piVar4 = (int *)unaff_r11[1];
        if ((int *)unaff_r11[1] == (int *)0x0) goto LAB_00305310;
LAB_00305306:
        do {
          piVar6 = piVar4;
          piVar4 = (int *)*piVar6;
        } while ((int *)*piVar6 != (int *)0x0);
      }
      else {
        __src = (void *)*param_1;
        __n = (int)puVar5 - (int)__src;
        uVar7 = ((int)__n >> 2) + 1;
        if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar2 = (int)param_1[2] - (int)__src;
        uVar1 = iVar2 >> 1;
        if (uVar7 <= uVar1) {
          uVar7 = uVar1;
        }
        if (0x1ffffffe < (uint)(iVar2 >> 2)) {
          uVar7 = 0x3fffffff;
        }
        if (uVar7 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar7 << 2);
        }
        puVar5 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
        *puVar5 = uVar3;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*param_1;
        }
        *param_1 = __dest;
        param_1[1] = puVar5 + 1;
        param_1[2] = (void *)((int)__dest + uVar7 * 4);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
        piVar4 = (int *)unaff_r11[1];
        if ((int *)unaff_r11[1] != (int *)0x0) goto LAB_00305306;
LAB_00305310:
        piVar4 = unaff_r11 + 2;
        piVar6 = (int *)*piVar4;
        if ((int *)*piVar6 != unaff_r11) {
          do {
            iVar2 = *piVar4;
            piVar4 = (int *)(iVar2 + 8);
            piVar6 = (int *)*piVar4;
          } while (*piVar6 != iVar2);
        }
      }
      unaff_r11 = piVar6;
    } while (piVar6 != unaff_r5);
  }
  return;
}


// ==== 00305360  FUN_00305360  size=144

int FUN_00305360(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *__s2;
  size_t __n;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 8);
  do {
    if (piVar7 == (int *)0x0) {
      return 0;
    }
    iVar3 = FUN_00326b1c(piVar7[3]);
    if (iVar3 != 0) {
      FUN_00283960();
      pbVar4 = (byte *)FUN_0026e20c();
      bVar1 = *pbVar4;
      bVar2 = *param_2;
      __n = *(size_t *)(pbVar4 + 4);
      uVar6 = *(uint *)(param_2 + 4);
      if ((bVar1 & 1) == 0) {
        __n = (size_t)(bVar1 >> 1);
      }
      if ((bVar2 & 1) == 0) {
        uVar6 = (uint)(bVar2 >> 1);
      }
      if (__n == uVar6) {
        __s2 = *(byte **)(param_2 + 8);
        if ((bVar2 & 1) == 0) {
          __s2 = param_2 + 1;
        }
        if ((bVar1 & 1) == 0) {
          if (__n == 0) {
            return iVar3;
          }
          uVar6 = (uint)(bVar1 >> 1);
          while (pbVar4 = pbVar4 + 1, *pbVar4 == *__s2) {
            __s2 = __s2 + 1;
            uVar6 = uVar6 - 1;
            if (uVar6 == 0) {
              return iVar3;
            }
          }
        }
        else {
          if (__n == 0) {
            return iVar3;
          }
          iVar5 = memcmp(*(void **)(pbVar4 + 8),__s2,__n);
          if (iVar5 == 0) {
            return iVar3;
          }
        }
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}


// ==== 003053f0  FUN_003053f0  size=44

int FUN_003053f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_00326b1c(piVar3[3]);
    if ((iVar1 != 0) && (iVar2 = FUN_0032f064(), iVar2 == param_2)) break;
    piVar3 = (int *)*piVar3;
  }
  return iVar1;
}


// ==== 0030541c  FUN_0030541c  size=186

void FUN_0030541c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_2 + 8);
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar1;
  do {
    if (piVar8 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)FUN_002fb6b4(piVar8[3]);
    iVar3 = (**(code **)(*piVar2 + 0x24))();
    if (iVar3 == param_3) {
      iVar3 = FUN_0032cfb0(piVar8[3]);
      piVar6 = (int *)*piVar1;
      piVar2 = piVar1;
      piVar7 = piVar1;
      while (piVar6 != (int *)0x0) {
        while (piVar7 = piVar6, iVar3 < piVar7[4]) {
          piVar2 = piVar7;
          piVar6 = (int *)*piVar7;
          if ((int *)*piVar7 == (int *)0x0) {
            iVar4 = *piVar7;
            goto joined_r0x003054cc;
          }
        }
        if (iVar3 <= piVar7[4]) break;
        piVar2 = piVar7 + 1;
        piVar6 = (int *)*piVar2;
      }
      iVar4 = *piVar2;
joined_r0x003054cc:
      if (iVar4 == 0) {
        puVar5 = (undefined4 *)__wrap__Znwj(0x14);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = piVar7;
        puVar5[4] = iVar3;
        *piVar2 = (int)puVar5;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar5 = (undefined4 *)*piVar2;
        }
        FUN_001a706e(param_1[1],puVar5);
        param_1[2] = param_1[2] + 1;
      }
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}


// ==== 003054ec  FUN_003054ec  size=174

void FUN_003054ec(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar6 = *(int **)(param_2 + 8);
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar1;
  do {
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_0032cfb0(piVar6[3]);
    piVar7 = piVar1;
    piVar2 = (int *)*piVar1;
    piVar8 = piVar1;
    if ((int *)*piVar1 == (int *)0x0) {
LAB_0030554e:
      iVar4 = *piVar7;
    }
    else {
      do {
        while (piVar8 = piVar2, piVar8[4] <= iVar3) {
          if (iVar3 <= piVar8[4]) goto LAB_0030554e;
          piVar7 = piVar8 + 1;
          piVar2 = (int *)*piVar7;
          if ((int *)*piVar7 == (int *)0x0) goto LAB_0030554e;
        }
        piVar7 = piVar8;
        piVar2 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
      iVar4 = *piVar8;
    }
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)__wrap__Znwj(0x14);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = piVar8;
      puVar5[4] = iVar3;
      *piVar7 = (int)puVar5;
      if (*(int *)*param_1 != 0) {
        *param_1 = *(int *)*param_1;
        puVar5 = (undefined4 *)*piVar7;
      }
      FUN_001a706e(param_1[1],puVar5);
      param_1[2] = param_1[2] + 1;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}


// ==== 003055b2  FUN_003055b2  size=276

void FUN_003055b2(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar1;
  iVar3 = FUN_001b2770(param_2 + 5,param_4);
  if (iVar3 != 0) {
    piVar12 = *(int **)(iVar3 + 0x14);
LAB_003055ee:
    if (piVar12 != (int *)(iVar3 + 0x18)) {
      uVar10 = param_2[1];
      uVar11 = piVar12[4];
      if (uVar10 == 0) {
LAB_003056bc:
        iVar6 = 0;
      }
      else {
        uVar4 = uVar10 - (uVar10 >> 1 & 0x55555555);
        uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
        uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar4 < 2) {
          uVar8 = uVar10 - 1 & uVar11;
        }
        else {
          uVar8 = uVar11;
          if (uVar10 <= uVar11) {
            FUN_0057a3fc(uVar11,uVar10);
            uVar8 = extraout_r1;
          }
        }
        piVar5 = *(int **)(*param_2 + uVar8 * 4);
        if (piVar5 == (int *)0x0) goto LAB_003056bc;
        piVar5 = (int *)*piVar5;
        if (piVar5 != (int *)0x0) {
          if (uVar4 < 2) {
            do {
              if (piVar5[1] == uVar11) {
                if (piVar5[2] == uVar11) goto LAB_00305774;
              }
              else if ((piVar5[1] & uVar10 - 1) != uVar8) break;
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              uVar4 = piVar5[1];
              if (uVar4 == uVar11) {
                if (piVar5[2] == uVar11) goto LAB_00305774;
              }
              else {
                if (uVar10 <= uVar4) {
                  FUN_0057a3fc(uVar4,uVar10);
                  uVar4 = extraout_r1_00;
                }
                if (uVar4 != uVar8) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
        iVar6 = 0;
      }
      goto LAB_003056bc_2;
    }
  }
  return;
LAB_00305774:
  iVar6 = piVar5[3];
LAB_003056bc_2:
  piVar5 = (int *)FUN_002fb6b4(iVar6);
  iVar6 = (**(code **)(*piVar5 + 0x24))();
  if (iVar6 == param_3) {
    piVar2 = (int *)*piVar1;
    piVar9 = piVar1;
    piVar5 = piVar1;
    if ((int *)*piVar1 == (int *)0x0) {
code_r0x003056f8:
      iVar6 = *piVar5;
    }
    else {
      do {
        while (piVar9 = piVar2, piVar9[4] <= (int)uVar11) {
          if ((int)uVar11 <= piVar9[4]) goto code_r0x003056f8;
          piVar5 = piVar9 + 1;
          piVar2 = (int *)*piVar5;
          if ((int *)*piVar5 == (int *)0x0) goto code_r0x003056f8;
        }
        piVar2 = (int *)*piVar9;
        piVar5 = piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      iVar6 = *piVar9;
    }
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)__wrap__Znwj(0x14);
      puVar7[2] = piVar9;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[4] = uVar11;
      *piVar5 = (int)puVar7;
      if (*(int *)*param_1 != 0) {
        *param_1 = *(int *)*param_1;
        puVar7 = (undefined4 *)*piVar5;
      }
      FUN_001a706e(param_1[1],puVar7);
      param_1[2] = param_1[2] + 1;
      piVar5 = (int *)piVar12[1];
      goto joined_r0x00305750;
    }
  }
  piVar5 = (int *)piVar12[1];
joined_r0x00305750:
  if (piVar5 == (int *)0x0) {
    piVar5 = piVar12 + 2;
    bVar13 = *(int **)*piVar5 != piVar12;
    piVar12 = (int *)*piVar5;
    if (bVar13) {
      do {
        iVar6 = *piVar5;
        piVar5 = (int *)(iVar6 + 8);
        piVar12 = (int *)*piVar5;
      } while (*piVar12 != iVar6);
    }
  }
  else {
    do {
      piVar12 = piVar5;
      piVar5 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
  }
  goto LAB_003055ee;
}


// ==== 00305794  FUN_00305794  size=180

void FUN_00305794(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_2 + 8);
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar1;
  do {
    if (piVar8 == (int *)0x0) {
      return;
    }
    iVar2 = FUN_0032f064(piVar8[3]);
    if (iVar2 == param_3) {
      iVar2 = FUN_0032cfb0(piVar8[3]);
      piVar6 = (int *)*piVar1;
      piVar5 = piVar1;
      piVar7 = piVar1;
      while (piVar6 != (int *)0x0) {
        while (piVar7 = piVar6, iVar2 < piVar7[4]) {
          piVar5 = piVar7;
          piVar6 = (int *)*piVar7;
          if ((int *)*piVar7 == (int *)0x0) {
            iVar3 = *piVar7;
            goto joined_r0x0030583e;
          }
        }
        if (iVar2 <= piVar7[4]) break;
        piVar5 = piVar7 + 1;
        piVar6 = (int *)*piVar5;
      }
      iVar3 = *piVar5;
joined_r0x0030583e:
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)__wrap__Znwj(0x14);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = piVar7;
        puVar4[4] = iVar2;
        *piVar5 = (int)puVar4;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar4 = (undefined4 *)*piVar5;
        }
        FUN_001a706e(param_1[1],puVar4);
        param_1[2] = param_1[2] + 1;
      }
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}


// ==== 003058b2  FUN_003058b2  size=122

void FUN_003058b2(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 local_20;
  
  piVar4 = *(int **)(param_2 + 0x1c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    iVar1 = FUN_0026e5f4(piVar4 + 2);
    if (iVar1 != 0) {
      piVar3 = (int *)piVar4[5];
      while (piVar3 != piVar4 + 6) {
        local_20 = FUN_00303758(param_2,piVar3[4]);
        FUN_001a2f7c(param_1,&local_20);
        piVar2 = (int *)piVar3[1];
        if ((int *)piVar3[1] == (int *)0x0) {
          piVar2 = piVar3 + 2;
          bVar5 = *(int **)*piVar2 != piVar3;
          piVar3 = (int *)*piVar2;
          if (bVar5) {
            do {
              iVar1 = *piVar2;
              piVar2 = (int *)(iVar1 + 8);
              piVar3 = (int *)*piVar2;
            } while (*piVar3 != iVar1);
          }
        }
        else {
          do {
            piVar3 = piVar2;
            piVar2 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 00305948  FUN_00305948  size=166

void FUN_00305948(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  
  if (param_2 != param_3) {
    do {
      piVar1 = (int *)FUN_002acf56(param_1,param_1 + 1,&local_28,auStack_2c,param_2 + 4);
      if (*piVar1 == 0) {
        puVar2 = (undefined4 *)__wrap__Znwj(0x14);
        puVar2[4] = param_2[4];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = local_28;
        *piVar1 = (int)puVar2;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar2 = (undefined4 *)*piVar1;
        }
        FUN_001a706e(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        piVar1 = (int *)param_2[1];
        if ((int *)param_2[1] != (int *)0x0) goto LAB_003059c0;
LAB_003059ca:
        piVar1 = param_2 + 2;
        piVar3 = (int *)*piVar1;
        if ((int *)*piVar3 != param_2) {
          do {
            iVar4 = *piVar1;
            piVar1 = (int *)(iVar4 + 8);
            piVar3 = (int *)*piVar1;
          } while (*piVar3 != iVar4);
        }
      }
      else {
        piVar1 = (int *)param_2[1];
        if ((int *)param_2[1] == (int *)0x0) goto LAB_003059ca;
LAB_003059c0:
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      param_2 = piVar3;
    } while (piVar3 != param_3);
  }
  return;
}


// ==== 003059ee  FUN_003059ee  size=528

void FUN_003059ee(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined4 *)*param_1;
    piVar5 = param_1 + 1;
    *param_1 = (int)piVar5;
    *(undefined4 *)(*piVar5 + 8) = 0;
    param_1[2] = 0;
    *piVar5 = 0;
    puVar9 = (undefined4 *)puVar6[1];
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = puVar6;
    }
    if (puVar9 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)puVar9[2];
      piVar4 = param_2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else if ((undefined4 *)*puVar6 == puVar9) {
        *puVar6 = 0;
        puVar6 = (undefined4 *)puVar9[2];
        while (puVar1 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
          do {
            puVar6 = puVar1;
            puVar1 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined4 *)puVar9[2];
        puVar1 = (undefined4 *)*puVar6;
        while (puVar1 != (undefined4 *)0x0) {
          do {
            puVar6 = puVar1;
            puVar1 = (undefined4 *)*puVar6;
          } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          puVar1 = (undefined4 *)puVar6[1];
        }
      }
      do {
        puVar1 = puVar6;
        param_2 = piVar4;
        puVar6 = puVar1;
        if (piVar4 == param_3) break;
        iVar7 = piVar4[4];
        puVar9[4] = iVar7;
        piVar2 = (int *)*piVar5;
        piVar3 = piVar5;
        while (piVar8 = piVar3, piVar2 != (int *)0x0) {
          while (piVar3 = piVar2, piVar3[4] <= iVar7) {
            piVar2 = (int *)piVar3[1];
            if ((int *)piVar3[1] == (int *)0x0) {
              piVar8 = piVar3 + 1;
              goto LAB_00305a92;
            }
          }
          piVar2 = (int *)*piVar3;
        }
LAB_00305a92:
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = piVar3;
        *piVar8 = (int)puVar9;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar9 = (undefined4 *)*piVar8;
        }
        FUN_001a706e(param_1[1],puVar9);
        param_1[2] = param_1[2] + 1;
        if ((puVar1 == (undefined4 *)0x0) ||
           (puVar9 = (undefined4 *)puVar1[2], puVar9 == (undefined4 *)0x0)) {
          puVar6 = (undefined4 *)0x0;
        }
        else if ((undefined4 *)*puVar9 == puVar1) {
          *puVar9 = 0;
          puVar6 = (undefined4 *)puVar1[2];
          while (puVar9 = (undefined4 *)puVar6[1], (undefined4 *)puVar6[1] != (undefined4 *)0x0) {
            do {
              puVar6 = puVar9;
              puVar9 = (undefined4 *)*puVar6;
            } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
          }
        }
        else {
          puVar9[1] = 0;
          puVar6 = (undefined4 *)puVar1[2];
          puVar9 = (undefined4 *)*puVar6;
          while (puVar9 != (undefined4 *)0x0) {
            do {
              puVar6 = puVar9;
              puVar9 = (undefined4 *)*puVar6;
            } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
            puVar9 = (undefined4 *)puVar6[1];
          }
        }
        piVar3 = (int *)piVar4[1];
        if ((int *)piVar4[1] == (int *)0x0) {
          piVar3 = piVar4 + 2;
          param_2 = (int *)*piVar3;
          if ((int *)*param_2 != piVar4) {
            do {
              iVar7 = *piVar3;
              piVar3 = (int *)(iVar7 + 8);
              param_2 = (int *)*piVar3;
            } while (*param_2 != iVar7);
          }
        }
        else {
          do {
            param_2 = piVar3;
            piVar3 = (int *)*param_2;
          } while ((int *)*param_2 != (int *)0x0);
        }
        puVar9 = puVar1;
        piVar4 = param_2;
      } while (puVar1 != (undefined4 *)0x0);
      FUN_001a4f26(param_1,puVar9);
      if (puVar6 == (undefined4 *)0x0) goto LAB_00305b56;
      puVar9 = (undefined4 *)puVar6[2];
      while (puVar1 = puVar9, puVar1 != (undefined4 *)0x0) {
        puVar6 = puVar1;
        puVar9 = (undefined4 *)puVar1[2];
      }
    }
    FUN_001a4f26(param_1,puVar6);
  }
LAB_00305b56:
  if (param_2 != param_3) {
    do {
      puVar9 = (undefined4 *)__wrap__Znwj(0x14);
      iVar7 = param_2[4];
      piVar4 = (int *)param_1[1];
      puVar9[4] = iVar7;
      piVar5 = param_1 + 1;
      while (piVar3 = piVar5, piVar4 != (int *)0x0) {
        while (piVar5 = piVar4, piVar5[4] <= iVar7) {
          piVar4 = (int *)piVar5[1];
          if ((int *)piVar5[1] == (int *)0x0) {
            piVar3 = piVar5 + 1;
            goto LAB_00305b92;
          }
        }
        piVar4 = (int *)*piVar5;
      }
LAB_00305b92:
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = piVar5;
      *piVar3 = (int)puVar9;
      if (*(int *)*param_1 != 0) {
        *param_1 = *(int *)*param_1;
        puVar9 = (undefined4 *)*piVar3;
      }
      FUN_001a706e(param_1[1],puVar9);
      param_1[2] = param_1[2] + 1;
      piVar5 = (int *)param_2[1];
      if ((int *)param_2[1] == (int *)0x0) {
        piVar5 = param_2 + 2;
        piVar4 = (int *)*piVar5;
        if ((int *)*piVar4 != param_2) {
          do {
            iVar7 = *piVar5;
            piVar5 = (int *)(iVar7 + 8);
            piVar4 = (int *)*piVar5;
          } while (*piVar4 != iVar7);
        }
      }
      else {
        do {
          piVar4 = piVar5;
          piVar5 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      param_2 = piVar4;
    } while (piVar4 != param_3);
  }
  return;
}


// ==== 00305bfe  FUN_00305bfe  size=442

void FUN_00305bfe(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_r10;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar6 = param_2[1];
  uVar8 = *param_3;
  if (uVar6 != 0) {
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar6 - 1 & uVar8;
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
LAB_00305c6e:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_00305cb8;
          uVar1 = piVar7[1];
          bVar9 = uVar1 != uVar8;
          if (bVar9) {
            uVar1 = uVar1 & uVar6 - 1;
          }
          if (bVar9 && uVar1 != unaff_r10) goto LAB_00305cb8;
        } while (piVar7[2] != uVar8);
LAB_00305c86:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r10 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r10 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_00305cb8;
            uVar1 = piVar7[1];
            if (uVar1 != uVar8) {
              if (uVar6 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar6);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r10) goto LAB_00305cb8;
            }
          } while (piVar7[2] != uVar8);
          goto LAB_00305c86;
        }
        goto LAB_00305c6e;
      }
    }
  }
LAB_00305cb8:
  piVar7 = (int *)__wrap__Znwj(0x10);
  iVar2 = *param_4;
  iVar4 = param_4[1];
  param_4[1] = 0;
  iVar5 = param_2[3];
  fVar10 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = uVar8;
  piVar7[2] = iVar2;
  piVar7[3] = iVar4;
  fVar11 = (float)VectorUnsignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar6 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar6 & uVar6 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar1 = uVar1 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar6) {
      uVar1 = uVar6;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_r10 = uVar8 & uVar6 - 1;
    }
    else {
      unaff_r10 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar7 = *piVar3;
    *piVar3 = (int)piVar7;
    *(int **)(iVar2 + unaff_r10 * 4) = piVar3;
    if (*piVar7 == 0) goto LAB_00305d9e;
    uVar8 = *(uint *)(*piVar7 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar8 = uVar8 & uVar6 - 1;
    }
    else if (uVar6 <= uVar8) {
      FUN_0057a3fc(uVar8,uVar6);
      uVar8 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar7 = *piVar3;
  }
  *piVar3 = (int)piVar7;
LAB_00305d9e:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 00305dd6  FUN_00305dd6  size=812

void FUN_00305dd6(undefined4 *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  int *piVar4;
  float extraout_r0;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar6;
  byte *pbVar7;
  byte *__s2;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  uint local_28;
  
  uVar9 = *(uint *)(param_3 + 4);
  pbVar7 = *(byte **)(param_3 + 8);
  uVar5 = uVar9;
  __n = uVar9;
  __s2 = pbVar7;
  if ((*param_3 & 1) == 0) {
    uVar9 = (uint)(*param_3 >> 1);
    pbVar7 = param_3 + 1;
    uVar5 = uVar9;
    __n = uVar9;
    __s2 = pbVar7;
  }
  for (; 3 < uVar9; uVar9 = uVar9 - 4) {
    iVar8 = *(int *)pbVar7;
    pbVar7 = pbVar7 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar9 == 1) {
LAB_00305e3e:
    uVar5 = (uVar5 ^ *pbVar7) * 0x5bd1e995;
  }
  else {
    if (uVar9 == 2) {
LAB_00305e38:
      uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
      goto LAB_00305e3e;
    }
    if (uVar9 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
      goto LAB_00305e38;
    }
  }
  uVar10 = param_2[1];
  uVar9 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar9 = uVar9 ^ uVar9 >> 0xf;
  if (uVar10 != 0) {
    uVar5 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar9 & uVar10 - 1;
    }
    else {
      local_28 = uVar9;
      if (uVar10 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar10);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar11 = uVar5 != uVar9;
          if (bVar11) {
            uVar5 = uVar5 & uVar10 - 1;
          }
          if (bVar11 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00305f22;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_00305f22;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0)) {
LAB_00305f22:
              *(undefined1 *)(param_1 + 1) = 0;
              *param_1 = piVar2;
              return;
            }
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar9) {
            if (uVar10 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar10);
              uVar5 = extraout_r1_00;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00305f9e;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_00305f9e;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0)) {
LAB_00305f9e:
              *(undefined1 *)(param_1 + 1) = 0;
              *param_1 = piVar2;
              return;
            }
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar4 = (int *)__wrap__Znwj(0x20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar4 + 2));
  iVar6 = *(int *)(param_4 + 0x10);
  piVar4[5] = *(int *)(param_4 + 0xc);
  iVar8 = *(int *)(param_4 + 0x14);
  piVar4[7] = iVar8;
  piVar2 = piVar4 + 6;
  *piVar2 = iVar6;
  if (iVar8 == 0) {
    piVar4[5] = (int)piVar2;
  }
  else {
    *(int **)(iVar6 + 8) = piVar2;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 **)(param_4 + 0xc) = (undefined4 *)(param_4 + 0x10);
  }
  iVar8 = param_2[3];
  fVar12 = (float)param_2[4];
  *piVar4 = 0;
  piVar4[1] = uVar9;
  fVar13 = (float)VectorUnsignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar10 == 0) ||
     (fVar14 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar12 * fVar14 < fVar13) << 0x1f) < 0)) {
    if (uVar10 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)((uVar10 & uVar10 - 1) != 0);
    }
    ceilf(fVar13 / fVar12);
    uVar5 = uVar5 | uVar10 << 1;
    uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar10) {
      uVar5 = uVar10;
    }
    FUN_00195820(param_2,uVar5);
    uVar10 = param_2[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      local_28 = uVar9 & uVar10 - 1;
    }
    else {
      local_28 = uVar9;
      if (uVar10 <= uVar9) {
        FUN_0057a3fc(uVar9,uVar10);
        local_28 = extraout_r1_01;
      }
    }
  }
  iVar8 = *param_2;
  piVar2 = *(int **)(iVar8 + local_28 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar4 = *piVar2;
    *piVar2 = (int)piVar4;
    *(int **)(iVar8 + local_28 * 4) = piVar2;
    if (*piVar4 == 0) goto LAB_003060ec;
    uVar9 = *(uint *)(*piVar4 + 4);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar9 = uVar9 & uVar10 - 1;
    }
    else if (uVar10 <= uVar9) {
      FUN_0057a3fc(uVar9,uVar10);
      uVar9 = extraout_r1_02;
    }
    piVar2 = (int *)(*param_2 + uVar9 * 4);
  }
  else {
    *piVar4 = *piVar2;
  }
  *piVar2 = (int)piVar4;
LAB_003060ec:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar4;
  return;
}


// ==== 0030612c  FUN_0030612c  size=26

bool FUN_0030612c(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] == param_2[1];
  }
  return false;
}


// ==== 00306146  FUN_00306146  size=24

bool FUN_00306146(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] != param_2[1];
  }
  return true;
}


// ==== 0030615e  FUN_0030615e  size=22

bool FUN_0030615e(int *param_1)

{
  if (*param_1 != 3) {
    return param_1[1] != -1;
  }
  return false;
}


// ==== 00306174  FUN_00306174  size=18

void FUN_00306174(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0x3f800000;
  return;
}


// ==== 00306188  FUN_00306188  size=952

void FUN_00306188(undefined4 *param_1,int *param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *extraout_r1;
  int *extraout_r1_00;
  int *extraout_r1_01;
  int *extraout_r1_02;
  int *extraout_r1_03;
  int *extraout_r1_04;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int **unaff_r7;
  int **local_74;
  int *local_68;
  int *piStack_64;
  int *local_60;
  int iStack_5c;
  int local_58;
  undefined1 local_54;
  int *local_50;
  int *piStack_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *piStack_3c;
  int *local_38;
  int local_34;
  int local_30;
  undefined1 auStack_2c [8];
  
  piStack_3c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = piStack_3c;
  param_1[2] = local_38;
  param_1[3] = local_34;
  param_1[4] = 0x3f800000;
  local_30 = param_2[4];
  local_40 = (int *)0x0;
  FUN_001a5dc6(&local_40,param_2[1]);
  piVar11 = (int *)param_2[2];
  if (piVar11 != (int *)0x0) {
    unaff_r7 = &local_40;
    do {
      FUN_003065cc(&local_68,unaff_r7,piVar11 + 2,piVar11 + 2);
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  if (param_2[3] != 0) {
    piVar11 = (int *)param_2[2];
    while (piVar11 != (int *)0x0) {
      piVar11 = (int *)*piVar11;
      __wrap__ZdlPv();
    }
    iVar9 = param_2[1];
    param_2[2] = 0;
    if (iVar9 != 0) {
      iVar10 = 0;
      do {
        *(undefined4 *)(*param_2 + iVar10 * 4) = 0;
        iVar10 = iVar10 + 1;
      } while (iVar9 != iVar10);
    }
    param_2[3] = 0;
  }
  iVar9 = *(int *)(param_3 + 4);
  if (iVar9 == param_3) {
LAB_0030646e:
    if (local_38 != (int *)0x0) {
      piVar11 = local_38;
      do {
        iStack_5c = 3;
        local_58 = -1;
        local_68 = (int *)piVar11[2];
        piStack_64 = (int *)piVar11[3];
        local_60 = (int *)piVar11[4];
        local_54 = 0;
        FUN_00306794(auStack_2c,param_1,&local_68,&local_68);
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
    piVar13 = (int *)param_1[2];
    piVar11 = local_40;
    piVar2 = local_38;
    if (piVar13 != (int *)0x0) {
      do {
        iVar10 = piVar13[2];
        local_68 = (int *)piVar13[3];
        piStack_64 = (int *)piVar13[4];
        local_60 = (int *)piVar13[5];
        iStack_5c = piVar13[6];
        local_58 = piVar13[7];
        iVar9 = FUN_0030615e(&local_68);
        piVar11 = (int *)param_1[2];
        if (iVar9 == 1 && piVar11 != (int *)0x0) {
          do {
            if (iVar10 != piVar11[2]) {
              iVar9 = FUN_0030615e(piVar11 + 5);
              if ((iVar9 != 0) && (iVar9 = FUN_0030612c(&local_68,piVar11 + 5), iVar9 != 0)) {
                *(undefined1 *)(piVar11 + 7) = 1;
                *(undefined1 *)(piVar13 + 7) = 1;
                break;
              }
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        piVar13 = (int *)*piVar13;
        piVar11 = local_40;
        piVar2 = local_38;
      } while (piVar13 != (int *)0x0);
    }
    while (piVar2 != (int *)0x0) {
      piVar2 = (int *)*piVar2;
      local_40 = piVar11;
      __wrap__ZdlPv();
      piVar11 = local_40;
    }
    local_40 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      __wrap__ZdlPv();
    }
    return;
  }
  local_74 = (int **)&DAT_000e37dc;
LAB_0030625c:
  uVar12 = *(undefined4 *)(iVar9 + 8);
  iVar10 = FUN_0031307c(uVar12);
  if (iVar10 == 0) {
    FUN_00230048(uVar12);
    piVar2 = (int *)FUN_0032cfb0();
    FUN_0031344c(uVar12);
    local_48 = FUN_002ffdd8();
    local_44 = FUN_002ffdd8(uVar12);
    piVar11 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      uVar3 = (int)piStack_3c - ((uint)piStack_3c >> 1 & 0x55555555);
      uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
      uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar3 < 2) {
        piVar13 = (int *)((int)piStack_3c - 1U & (uint)piVar2);
      }
      else {
        piVar13 = piVar2;
        if (piStack_3c <= piVar2) {
          FUN_0057a3fc(piVar2,piStack_3c);
          piVar13 = extraout_r1;
        }
      }
      puVar4 = (undefined4 *)local_40[(int)piVar13];
      if (puVar4 != (undefined4 *)0x0) {
        unaff_r7 = (int **)*puVar4;
      }
      if (puVar4 != (undefined4 *)0x0 && unaff_r7 != (int **)0x0) {
        if (uVar3 < 2) {
          do {
            if (unaff_r7[1] == piVar2) {
              if (unaff_r7[2] == piVar2) goto LAB_00306464;
            }
            else if ((int *)((uint)unaff_r7[1] & (int)piVar11 - 1U) != piVar13) break;
            unaff_r7 = (int **)*unaff_r7;
          } while (unaff_r7 != (int **)0x0);
        }
        else {
          do {
            piVar8 = unaff_r7[1];
            if (piVar8 == piVar2) {
              if (unaff_r7[2] == piVar2) goto LAB_00306464;
            }
            else {
              if (piVar11 <= piVar8) {
                FUN_0057a3fc(piVar8,piVar11);
                piVar8 = extraout_r1_01;
              }
              if (piVar8 != piVar13) break;
            }
            unaff_r7 = (int **)*unaff_r7;
          } while (unaff_r7 != (int **)0x0);
        }
      }
    }
    bVar1 = false;
    unaff_r7 = (int **)0x0;
    ppiVar5 = local_74;
    goto LAB_003062ec;
  }
  goto LAB_00306252;
LAB_00306464:
  ppiVar5 = unaff_r7 + 3;
  bVar1 = true;
LAB_003062ec:
  local_50 = *ppiVar5;
  piStack_4c = ppiVar5[1];
  iVar10 = FUN_00306146(&local_50,&local_48);
  if (iVar10 != 0) {
    piStack_64 = local_50;
    local_60 = piStack_4c;
    iStack_5c = local_48;
    local_58 = local_44;
    local_54 = 0;
    local_68 = piVar2;
    FUN_00306794(auStack_2c,param_1,&local_68,&local_68);
  }
  local_60 = (int *)local_44;
  piStack_64 = (int *)local_48;
  local_68 = piVar2;
  FUN_003065cc(auStack_2c,param_2,&local_68,&local_68);
  piVar11 = piStack_3c;
  if (!bVar1) goto LAB_00306252;
  piVar2 = *unaff_r7;
  piVar13 = unaff_r7[1];
  uVar3 = (int)piStack_3c - ((uint)piStack_3c >> 1 & 0x55555555);
  uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
  uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar3 < 2) {
    piVar13 = (int *)((uint)piVar13 & (int)piStack_3c - 1U);
  }
  else if (piStack_3c <= piVar13) {
    FUN_0057a3fc(piVar13,piStack_3c);
    piVar13 = extraout_r1_00;
  }
  piVar8 = local_40;
  ppiVar5 = (int **)local_40[(int)piVar13];
  do {
    ppiVar6 = ppiVar5;
    ppiVar5 = (int **)*ppiVar6;
  } while ((int **)*ppiVar6 != unaff_r7);
  if (ppiVar6 == &local_38) {
LAB_00306404:
    if (piVar2 == (int *)0x0) {
LAB_0030642e:
      piVar8[(int)piVar13] = 0;
      piVar2 = *unaff_r7;
      goto LAB_00306438;
    }
    piVar7 = (int *)piVar2[1];
    if (uVar3 < 2) {
      piVar7 = (int *)((uint)piVar7 & (int)piVar11 - 1U);
    }
    else if (piVar11 <= piVar7) {
      FUN_0057a3fc(piVar7,piVar11);
      piVar7 = extraout_r1_03;
    }
    if (piVar7 != piVar13) goto LAB_0030642e;
LAB_0030643e:
    piVar8 = (int *)piVar2[1];
    if (uVar3 < 2) {
      piVar8 = (int *)((uint)piVar8 & (int)piVar11 - 1U);
    }
    else if (piVar11 <= piVar8) {
      FUN_0057a3fc(piVar8,piVar11);
      piVar8 = extraout_r1_04;
    }
    if (piVar8 != piVar13) {
      local_40[(int)piVar8] = (int)ppiVar6;
      piVar2 = *unaff_r7;
    }
  }
  else {
    piVar7 = ppiVar6[1];
    if (uVar3 < 2) {
      piVar7 = (int *)((uint)piVar7 & (int)piVar11 - 1U);
    }
    else if (piVar11 <= piVar7) {
      FUN_0057a3fc(piVar7,piVar11);
      piVar7 = extraout_r1_02;
    }
    if (piVar7 != piVar13) goto LAB_00306404;
LAB_00306438:
    if (piVar2 != (int *)0x0) goto LAB_0030643e;
    piVar2 = (int *)0x0;
  }
  *ppiVar6 = piVar2;
  *unaff_r7 = (int *)0x0;
  local_34 = local_34 + -1;
  __wrap__ZdlPv(unaff_r7);
LAB_00306252:
  iVar9 = *(int *)(iVar9 + 4);
  if (iVar9 == param_3) goto LAB_0030646e;
  goto LAB_0030625c;
}


// ==== 003065cc  FUN_003065cc  size=442

void FUN_003065cc(int *param_1,int *param_2,uint *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
LAB_0030663c:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_00306686;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r10) goto LAB_00306686;
        } while (piVar5[2] != uVar6);
LAB_00306654:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_00306686;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r10) goto LAB_00306686;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_00306654;
        }
        goto LAB_0030663c;
      }
    }
  }
LAB_00306686:
  piVar5 = (int *)__wrap__Znwj(0x14);
  iVar2 = param_2[3];
  uVar11 = *param_4;
  fVar8 = (float)param_2[4];
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[4] = *(int *)(param_4 + 1);
  fVar9 = (float)VectorUnsignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(piVar5 + 2) = uVar11;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r10 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_0030676c;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_0030676c:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 00306794  FUN_00306794  size=448

void FUN_00306794(int *param_1,int *param_2,uint *param_3,undefined8 *param_4)

{
  uint uVar1;
  float extraout_r0;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  int iVar3;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
LAB_00306804:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_0030684e;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r10) goto LAB_0030684e;
        } while (piVar5[2] != uVar6);
LAB_0030681c:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0030684e;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r10) goto LAB_0030684e;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_0030681c;
        }
        goto LAB_00306804;
      }
    }
  }
LAB_0030684e:
  piVar5 = (int *)__wrap__Znwj(0x20);
  uVar11 = *param_4;
  uVar12 = param_4[1];
  uVar13 = param_4[2];
  fVar8 = (float)param_2[4];
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  *(undefined8 *)(piVar5 + 2) = uVar11;
  *(undefined8 *)(piVar5 + 4) = uVar12;
  *(undefined8 *)(piVar5 + 6) = uVar13;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar3 = *param_2;
  piVar2 = *(int **)(iVar3 + unaff_r10 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = param_2 + 2;
    *piVar5 = *piVar2;
    *piVar2 = (int)piVar5;
    *(int **)(iVar3 + unaff_r10 * 4) = piVar2;
    if (*piVar5 == 0) goto LAB_0030693a;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar2 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar2;
  }
  *piVar2 = (int)piVar5;
LAB_0030693a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 00306962  FUN_00306962  size=10

void FUN_00306962(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *param_1 = 1;
  return;
}


// ==== 0030696c  FUN_0030696c  size=38

void FUN_0030696c(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_1;
  bVar2 = bVar1 ^ 1;
  *param_1 = bVar2;
  if (bVar1 == 0) {
    FUN_003f0684(*(undefined4 *)(param_1 + 8));
    bVar2 = *param_1;
  }
  FUN_00345aec(*(undefined4 *)(param_1 + 4),bVar2 != 0);
  return;
}


// ==== 00306992  FUN_00306992  size=34

void FUN_00306992(byte *param_1)

{
  byte bVar1;
  
  if (*param_1 == 0) {
    return;
  }
  bVar1 = *param_1 ^ 1;
  *param_1 = bVar1;
  FUN_00345aec(*(undefined4 *)(param_1 + 4),bVar1 != 0);
  param_1[1] = 1;
  return;
}


// ==== 003069b4  FUN_003069b4  size=4

undefined1 FUN_003069b4(undefined1 *param_1)

{
  return *param_1;
}


// ==== 003069b8  FUN_003069b8  size=34

void FUN_003069b8(char *param_1)

{
  if (*param_1 != '\0') {
    return;
  }
  *param_1 = '\x01';
  FUN_003f0684(*(undefined4 *)(param_1 + 8));
  FUN_00345aec(*(undefined4 *)(param_1 + 4),*param_1);
  param_1[1] = '\x01';
  return;
}


// ==== 003069e4  FUN_003069e4  size=76

undefined4 *
FUN_003069e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[6] = param_2;
  param_1[7] = param_3;
  param_1[0xc] = 0;
  param_1[0xd] = param_4;
  param_1[0xe] = param_5;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0x3f800000;
  *param_1 = &PTR_FUN_00306b84_1_00587140;
  FUN_00502154(param_1 + 0x10,0);
  return param_1;
}


// ==== 00306ac4  FUN_00306ac4  size=154

undefined4 * FUN_00306ac4(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00306b84_1_00587140;
  FUN_005027f0(param_1 + 0x10);
  iVar3 = param_1[8];
  if (iVar3 != 0) {
    iVar4 = param_1[9];
    iVar2 = iVar3;
    if (iVar4 != iVar3) {
      do {
        if ((*(byte *)(iVar4 + -0x10) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -8));
        }
        if ((*(byte *)(iVar4 + -0x1c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x14));
        }
        if ((*(byte *)(iVar4 + -0x3c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x34));
        }
        iVar4 = iVar4 + -0x3c;
      } while (iVar3 != iVar4);
      iVar2 = param_1[8];
    }
    param_1[9] = iVar3;
    __wrap__ZdlPv(iVar2);
  }
  piVar1 = (int *)param_1[3];
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    FUN_00308c48(piVar1 + 5);
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar3;
  }
  iVar3 = param_1[1];
  param_1[1] = 0;
  if (iVar3 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00306b74  FUN_00306b74  size=10

undefined4 FUN_00306b74(int param_1)

{
  return *(undefined4 *)(&DAT_00587158 + param_1 * 4);
}


// ==== 003087d8  FUN_003087d8  size=320

undefined4 FUN_003087d8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  bool bVar6;
  uint local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  int local_44;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_28;
  
  iVar2 = FUN_00196278(param_1 + 4);
  if (iVar2 != 0) {
    piVar5 = *(int **)(iVar2 + 0x1c);
    if (piVar5 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        cVar1 = (char)piVar5[0x10];
        bVar6 = cVar1 == '\0';
        if (bVar6) {
          cVar1 = *(char *)((int)piVar5 + 0x41);
        }
        if (bVar6 && cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x2c) = 3;
          *(undefined1 *)((int)piVar5 + 0x41) = 1;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&local_60);
          local_54 = *(undefined8 *)(piVar5 + 5);
          uStack_4c = *(undefined8 *)(piVar5 + 7);
          local_44 = piVar5[9];
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&local_40);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)&local_34);
          puVar4 = *(undefined8 **)(param_1 + 0x24);
          local_28 = (undefined2)piVar5[0x10];
          if (puVar4 < *(undefined8 **)(param_1 + 0x28)) {
            *(undefined4 *)(puVar4 + 1) = local_58;
            *puVar4 = CONCAT44(uStack_5c,local_60);
            *(undefined8 *)((int)puVar4 + 0xc) = local_54;
            *(undefined8 *)((int)puVar4 + 0x14) = uStack_4c;
            *(int *)((int)puVar4 + 0x1c) = local_44;
            *(undefined4 *)(puVar4 + 5) = local_38;
            puVar4[4] = CONCAT44(uStack_3c,local_40);
            *(undefined4 *)((int)puVar4 + 0x34) = local_2c;
            *(ulonglong *)((int)puVar4 + 0x2c) = CONCAT44(uStack_30,local_34);
            *(undefined2 *)(puVar4 + 7) = local_28;
            local_40 = 0;
            uStack_3c = 0;
            local_38 = 0;
            local_60 = 0;
            uStack_5c = 0;
            local_58 = 0;
            local_34 = 0;
            uStack_30 = 0;
            local_2c = 0;
            *(int *)(param_1 + 0x24) = (int)puVar4 + 0x3c;
          }
          else {
            FUN_00309084(param_1 + 0x20,&local_60);
            if ((local_34 & 1) != 0) {
              __wrap__ZdlPv(local_2c);
            }
          }
          if ((local_40 & 1) != 0) {
            __wrap__ZdlPv(local_38);
          }
          if ((local_60 & 1) != 0) {
            __wrap__ZdlPv(local_58);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x24) + -0x20) = 0;
          uVar3 = 1;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    return uVar3;
  }
  return 0;
}


// ==== 00308952  FUN_00308952  size=8

uint FUN_00308952(int param_1)

{
  return *(uint *)(param_1 + 0x2c) & 1;
}


// ==== 0030895c  FUN_0030895c  size=568

void FUN_0030895c(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *__s2;
  size_t __n;
  byte *pbVar6;
  char *pcVar7;
  uint local_70;
  undefined1 local_6c;
  uint local_68;
  undefined1 local_64;
  ushort local_5c [4];
  undefined4 local_54;
  undefined4 local_50;
  size_t local_4c;
  byte *local_48;
  uint local_40;
  undefined1 local_3c;
  uint local_38;
  undefined1 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar7 = "";
  param_1[4] = 0x3f800000;
  while( true ) {
    FUN_0030acae(local_30,*(undefined4 *)pcVar7);
    uVar2 = FUN_00505148(param_2 + 0x40,local_30);
    uVar2 = FUN_005050d8(uVar2,"appState");
    if ((local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    iVar3 = FUN_0050444c(uVar2);
    if (iVar3 != 0) break;
LAB_0030899c:
    pcVar7 = pcVar7 + 4;
    if (pcVar7 == "21PersistenceController") {
      return;
    }
  }
  FUN_00505bfc(&local_50,uVar2);
  local_34 = (undefined1)local_4c;
  local_38 = local_50;
  FUN_00505c22(&local_50,uVar2);
  local_3c = (undefined1)local_4c;
  local_40 = local_50;
LAB_00308a36:
  iVar3 = FUN_00501cd2(&local_38,&local_40);
  if (iVar3 == 0) {
    uVar2 = FUN_00501ca4(&local_38);
    iVar3 = FUN_003c94ee();
    if (iVar3 != 0) goto LAB_00308a30;
    uVar4 = FUN_005050d8(uVar2,&DAT_000e37e4);
    local_5c[0] = 0;
    FUN_004fde32(&local_50,uVar4,local_5c);
    uVar5 = *(uint *)(param_3 + 4);
    bVar1 = *param_3;
    __n = local_4c;
    if ((local_50 & 1) == 0) {
      __n = (size_t)((byte)local_50 >> 1);
    }
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
    }
    if (__n == uVar5) {
      __s2 = *(byte **)(param_3 + 8);
      pbVar6 = local_48;
      if ((local_50 & 1) == 0) {
        pbVar6 = (byte *)((int)&local_50 + 1);
      }
      if ((bVar1 & 1) == 0) {
        __s2 = param_3 + 1;
      }
      if ((local_50 & 1) == 0) {
        if (__n != 0) {
          uVar5 = (uint)((byte)local_50 >> 1);
          pbVar6 = (byte *)((int)&local_50 + 1);
          do {
            if (*pbVar6 != *__s2) {
              iVar3 = 0;
              goto LAB_00308a1c;
            }
            __s2 = __s2 + 1;
            pbVar6 = pbVar6 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
LAB_00308aca:
        FUN_005050d8(uVar2,"panels");
        iVar3 = FUN_0050444c();
        goto LAB_00308ae2;
      }
      if ((__n == 0) || (iVar3 = memcmp(pbVar6,__s2,__n), iVar3 == 0)) goto LAB_00308aca;
      iVar3 = 0;
LAB_00308a16:
      __wrap__ZdlPv(local_48);
    }
    else {
      iVar3 = 0;
LAB_00308ae2:
      if (((byte)local_50 & 1) != 0) goto LAB_00308a16;
    }
LAB_00308a1c:
    if ((local_5c[0] & 1) != 0) {
      __wrap__ZdlPv(local_54);
    }
    if (iVar3 == 0) goto LAB_00308a30;
    uVar2 = FUN_005050d8(uVar2,"panels");
    FUN_00505bfc(&local_50,uVar2);
    local_64 = (undefined1)local_4c;
    local_68 = local_50;
    FUN_00505c22(&local_50,uVar2);
    local_6c = (undefined1)local_4c;
    local_70 = local_50;
    while (iVar3 = FUN_00501cd2(&local_68,&local_70), iVar3 == 0) {
      uVar2 = FUN_00501ca4(&local_68);
      FUN_005050d8(uVar2,"sessionId");
      iVar3 = FUN_005058f8();
      if (iVar3 != 0) {
        uVar2 = FUN_005050d8(uVar2,"sessionId");
        FUN_00502c3c(&local_50,uVar2);
        FUN_0030a990(local_5c,param_1,&local_50,&local_50);
        if ((local_50 & 1) != 0) {
          __wrap__ZdlPv(local_48);
        }
      }
      FUN_00501caa(&local_68);
    }
  }
  goto LAB_0030899c;
LAB_00308a30:
  FUN_00501caa(&local_38);
  goto LAB_00308a36;
}


// ==== 00308c48  FUN_00308c48  size=80

int * FUN_00308c48(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((*(byte *)(piVar1 + 0xd) & 1) != 0) {
      __wrap__ZdlPv(piVar1[0xf]);
    }
    if ((*(byte *)(piVar1 + 10) & 1) != 0) {
      __wrap__ZdlPv(piVar1[0xc]);
    }
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00308c98  FUN_00308c98  size=770

void FUN_00308c98(undefined4 *param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  byte *pbVar7;
  byte *__s2;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint local_34;
  int *local_30 [3];
  
  uVar6 = *(uint *)(param_3 + 4);
  pbVar7 = *(byte **)(param_3 + 8);
  uVar5 = uVar6;
  __n = uVar6;
  __s2 = pbVar7;
  if ((*param_3 & 1) == 0) {
    uVar6 = (uint)(*param_3 >> 1);
    pbVar7 = param_3 + 1;
    uVar5 = uVar6;
    __n = uVar6;
    __s2 = pbVar7;
  }
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    iVar8 = *(int *)pbVar7;
    pbVar7 = pbVar7 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      if (uVar6 != 3) goto LAB_00308d06;
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
    }
    uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
  }
  uVar5 = (uVar5 ^ *pbVar7) * 0x5bd1e995;
LAB_00308d06:
  uVar9 = param_2[1];
  uVar6 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar6 = uVar6 ^ uVar6 >> 0xf;
  if (uVar9 != 0) {
    uVar5 = uVar9 - (uVar9 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_34 = uVar6 & uVar9 - 1;
    }
    else {
      local_34 = uVar6;
      if (uVar9 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar9);
        local_34 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_34 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar10 = uVar5 != uVar6;
          if (bVar10) {
            uVar5 = uVar5 & uVar9 - 1;
          }
          if (bVar10 && uVar5 != local_34) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_00308e7e:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_00308e7e;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_00308e7e;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar6) {
            if (uVar9 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar9);
              uVar5 = extraout_r1_00;
            }
            if (uVar5 != local_34) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00308e7e;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_00308e7e;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_00308e7e;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  FUN_00308fde(local_30,param_2,uVar6,param_4);
  fVar11 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar9 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)((float)param_2[4] * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar9 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)((uVar9 & uVar9 - 1) != 0);
    }
    ceilf(fVar11 / (float)param_2[4]);
    uVar5 = uVar5 | uVar9 << 1;
    uVar9 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar9) {
      uVar5 = uVar9;
    }
    FUN_00195820(param_2,uVar5);
    uVar9 = param_2[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      local_34 = uVar6 & uVar9 - 1;
    }
    else {
      local_34 = uVar6;
      if (uVar9 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar9);
        local_34 = extraout_r1_01;
      }
    }
  }
  piVar2 = local_30[0];
  piVar4 = *(int **)(*param_2 + local_34 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *local_30[0] = *piVar4;
    *piVar4 = (int)local_30[0];
    *(int **)(*param_2 + local_34 * 4) = piVar4;
    if (*local_30[0] != 0) {
      uVar6 = *(uint *)(*local_30[0] + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar6 = uVar6 & uVar9 - 1;
      }
      else if (uVar9 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar9);
        uVar6 = extraout_r1_02;
      }
      *(int **)(*param_2 + uVar6 * 4) = piVar2;
    }
  }
  else {
    *local_30[0] = *piVar4;
    *piVar4 = (int)local_30[0];
  }
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = local_30[0];
  return;
}


// ==== 00308fde  FUN_00308fde  size=114

void FUN_00308fde(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined4 *)__wrap__Znwj(0x44);
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = puVar2;
  param_1[1] = param_2 + 8;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 2));
  uVar3 = *(undefined8 *)(param_4 + 0xc);
  uVar4 = *(undefined8 *)(param_4 + 0x14);
  puVar2[9] = *(undefined4 *)(param_4 + 0x1c);
  *(undefined8 *)(puVar2 + 5) = uVar3;
  *(undefined8 *)(puVar2 + 7) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 10));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar2 + 0xd));
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = *(undefined2 *)(param_4 + 0x38);
  *puVar2 = 0;
  puVar2[1] = param_3;
  *(undefined2 *)(puVar2 + 0x10) = uVar1;
  return;
}


// ==== 00309084  FUN_00309084  size=456

void FUN_00309084(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar1 * -0x11111111 + 1;
  if (0x4444444 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar3 * -0x22222222)) {
    uVar7 = iVar3 * -0x22222222;
  }
  if (0x2222221 < (uint)(iVar3 * -0x11111111)) {
    uVar7 = 0x4444444;
  }
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x4444444 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar7 * 0x3c);
  }
  uVar14 = *(undefined8 *)((int)param_2 + 0xc);
  uVar15 = *(undefined8 *)((int)param_2 + 0x14);
  puVar4 = (undefined8 *)(iVar3 + iVar1 * 4);
  uVar12 = *param_2;
  uVar13 = param_2[4];
  *(undefined4 *)((int)puVar4 + 0x1c) = *(undefined4 *)((int)param_2 + 0x1c);
  uVar5 = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)((int)puVar4 + 0xc) = uVar14;
  *(undefined8 *)((int)puVar4 + 0x14) = uVar15;
  uVar14 = *(undefined8 *)((int)param_2 + 0x2c);
  uVar10 = *(undefined4 *)((int)param_2 + 0x34);
  uVar11 = *(undefined4 *)(param_2 + 5);
  *(undefined2 *)(puVar4 + 7) = *(undefined2 *)(param_2 + 7);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)((int)param_2 + 0x34) = 0;
  *(undefined4 *)(puVar4 + 1) = uVar5;
  iVar1 = *param_1;
  iVar6 = param_1[1];
  *(undefined4 *)(puVar4 + 5) = uVar11;
  *(undefined4 *)((int)puVar4 + 0x34) = uVar10;
  iVar3 = iVar3 + uVar7 * 0x3c;
  *puVar4 = uVar12;
  puVar4[4] = uVar13;
  *(undefined8 *)((int)puVar4 + 0x2c) = uVar14;
  if (iVar6 == iVar1) {
    *param_1 = (int)puVar4;
    param_1[1] = (int)puVar4 + 0x3c;
    param_1[2] = iVar3;
  }
  else {
    iVar8 = 0;
    do {
      iVar2 = iVar6 + iVar8;
      iVar9 = iVar8 + -0x3c;
      uVar12 = *(undefined8 *)(iVar2 + -0x3c);
      *(undefined4 *)((int)puVar4 + iVar8 + -0x34) = *(undefined4 *)(iVar2 + -0x34);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x3c) = uVar12;
      uVar12 = *(undefined8 *)(iVar2 + -0x30);
      uVar13 = *(undefined8 *)(iVar2 + -0x28);
      *(undefined4 *)(iVar2 + -0x3c) = 0;
      *(undefined4 *)(iVar2 + -0x38) = 0;
      *(undefined4 *)(iVar2 + -0x34) = 0;
      *(undefined4 *)((int)puVar4 + iVar8 + -0x20) = *(undefined4 *)(iVar2 + -0x20);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x30) = uVar12;
      *(undefined8 *)((int)puVar4 + iVar8 + -0x28) = uVar13;
      uVar12 = *(undefined8 *)(iVar2 + -0x1c);
      *(undefined4 *)((int)puVar4 + iVar8 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x1c) = uVar12;
      uVar12 = *(undefined8 *)(iVar2 + -0x10);
      *(undefined4 *)(iVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined4 *)((int)puVar4 + iVar8 + -8) = *(undefined4 *)(iVar2 + -8);
      *(undefined8 *)((int)puVar4 + iVar8 + -0x10) = uVar12;
      *(undefined4 *)(iVar2 + -0x10) = 0;
      *(undefined4 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined2 *)((int)puVar4 + iVar8 + -4) = *(undefined2 *)(iVar2 + -4);
      iVar8 = iVar9;
    } while (iVar1 - iVar6 != iVar9);
    iVar1 = *param_1;
    iVar6 = param_1[1];
    *param_1 = (int)puVar4 + iVar9;
    param_1[1] = (int)puVar4 + 0x3c;
    param_1[2] = iVar3;
    for (; iVar6 != iVar1; iVar6 = iVar6 + -0x3c) {
      if ((*(byte *)(iVar6 + -0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -8));
      }
      if ((*(byte *)(iVar6 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x14));
      }
      if ((*(byte *)(iVar6 + -0x3c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x34));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 00309250  FUN_00309250  size=824

void FUN_00309250(uint *param_1,int *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float extraout_r0;
  int *piVar5;
  size_t sVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *__s2;
  int iVar11;
  uint *unaff_r6;
  uint uVar12;
  uint uVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_30;
  
  uVar12 = *(uint *)(param_3 + 4);
  pbVar10 = *(byte **)(param_3 + 8);
  uVar7 = uVar12;
  __n = uVar12;
  __s2 = pbVar10;
  if ((*param_3 & 1) == 0) {
    uVar12 = (uint)(*param_3 >> 1);
    pbVar10 = param_3 + 1;
    uVar7 = uVar12;
    __n = uVar12;
    __s2 = pbVar10;
  }
  for (; 3 < uVar12; uVar12 = uVar12 - 4) {
    unaff_r6 = (uint *)((*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
    pbVar10 = pbVar10 + 4;
    uVar7 = uVar7 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar12 == 1) {
LAB_003092b8:
    uVar7 = (uVar7 ^ *pbVar10) * 0x5bd1e995;
  }
  else {
    if (uVar12 == 2) {
LAB_003092b2:
      uVar7 = uVar7 ^ (uint)pbVar10[1] << 8;
      goto LAB_003092b8;
    }
    if (uVar12 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar10[2] << 0x10;
      goto LAB_003092b2;
    }
  }
  uVar13 = param_2[1];
  uVar12 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar12 = uVar12 ^ uVar12 >> 0xf;
  if (uVar13 != 0) {
    uVar7 = uVar13 - (uVar13 >> 1 & 0x55555555);
    uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
    uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar7 < 2) {
      local_30 = uVar12 & uVar13 - 1;
    }
    else {
      local_30 = uVar12;
      if (uVar13 <= uVar12) {
        FUN_0057a3fc(uVar12,uVar13);
        local_30 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_30 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r6 = (uint *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar7 < 2) {
        do {
          if ((unaff_r6[1] != uVar12) && ((unaff_r6[1] & uVar13 - 1) != local_30)) break;
          bVar1 = (byte)unaff_r6[2];
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_00309578:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = (uint)unaff_r6;
                return;
              }
              uVar7 = 0;
              while (*(byte *)((int)unaff_r6 + uVar7 + 9) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar1 >> 1 == uVar7) goto LAB_00309578;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00309578;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          uVar7 = unaff_r6[1];
          if (uVar7 != uVar12) {
            if (uVar13 <= uVar7) {
              FUN_0057a3fc(uVar7,uVar13);
              uVar7 = extraout_r1_03;
            }
            if (uVar7 != local_30) break;
          }
          bVar1 = (byte)unaff_r6[2];
          sVar6 = unaff_r6[3];
          if ((bVar1 & 1) == 0) {
            sVar6 = (size_t)(bVar1 >> 1);
          }
          if (sVar6 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00309578;
              uVar7 = 0;
              while (*(byte *)((int)unaff_r6 + uVar7 + 9) == __s2[uVar7]) {
                uVar7 = uVar7 + 1;
                if (bVar1 >> 1 == uVar7) goto LAB_00309578;
              }
            }
            else if ((__n == 0) || (iVar3 = memcmp((void *)unaff_r6[4],__s2,__n), iVar3 == 0))
            goto LAB_00309578;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar11 = *(int *)(param_4 + 0xc);
  uVar7 = *(uint *)(param_4 + 0x10);
  piVar2[5] = iVar11;
  iVar3 = *(int *)(param_4 + 0x14);
  iVar8 = *(int *)(param_4 + 0x18);
  iVar9 = *(int *)(param_4 + 0x1c);
  piVar2[8] = iVar8;
  piVar2[9] = iVar9;
  piVar2[7] = iVar3;
  *(undefined4 *)(param_4 + 0xc) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  piVar2[6] = uVar7;
  if (iVar8 != 0) {
    uVar4 = *(uint *)(iVar3 + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar4 = uVar4 & uVar7 - 1;
    }
    else if (uVar7 <= uVar4) {
      FUN_0057a3fc();
      uVar4 = extraout_r1_00;
    }
    *(int **)(iVar11 + uVar4 * 4) = piVar2 + 7;
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
  }
  iVar3 = param_2[3];
  fVar14 = (float)param_2[4];
  *piVar2 = 0;
  piVar2[1] = uVar12;
  fVar15 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar13 == 0) ||
     (fVar16 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar14 * fVar16 < fVar15) << 0x1f) < 0)) {
    if (uVar13 < 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)((uVar13 & uVar13 - 1) != 0);
    }
    ceilf(fVar15 / fVar14);
    uVar7 = uVar7 | uVar13 << 1;
    uVar13 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar7 < uVar13) {
      uVar7 = uVar13;
    }
    FUN_00195820(param_2,uVar7);
    uVar13 = param_2[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      local_30 = uVar12 & uVar13 - 1;
    }
    else {
      local_30 = uVar12;
      if (uVar13 <= uVar12) {
        FUN_0057a3fc(uVar12,uVar13);
        local_30 = extraout_r1_01;
      }
    }
  }
  iVar3 = *param_2;
  piVar5 = *(int **)(iVar3 + local_30 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
    *(int **)(iVar3 + local_30 * 4) = piVar5;
    if (*piVar2 == 0) goto LAB_003094f6;
    uVar12 = *(uint *)(*piVar2 + 4);
    if ((uVar13 & uVar13 - 1) == 0) {
      uVar12 = uVar12 & uVar13 - 1;
    }
    else if (uVar13 <= uVar12) {
      FUN_0057a3fc(uVar12,uVar13);
      uVar12 = extraout_r1_02;
    }
    piVar5 = (int *)(*param_2 + uVar12 * 4);
  }
  else {
    *piVar2 = *piVar5;
  }
  *piVar5 = (int)piVar2;
LAB_003094f6:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (uint)piVar2;
  return;
}


// ==== 003095ae  FUN_003095ae  size=822

void FUN_003095ae(uint *param_1,int *param_2,byte *param_3,int param_4)

{
  undefined2 uVar1;
  byte bVar2;
  size_t __n;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  float extraout_r0;
  int *piVar6;
  size_t sVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar9;
  byte *pbVar10;
  byte *__s2;
  uint *unaff_r6;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint local_2c;
  
  uVar11 = *(uint *)(param_3 + 4);
  pbVar10 = *(byte **)(param_3 + 8);
  uVar8 = uVar11;
  __n = uVar11;
  __s2 = pbVar10;
  if ((*param_3 & 1) == 0) {
    uVar11 = (uint)(*param_3 >> 1);
    pbVar10 = param_3 + 1;
    uVar8 = uVar11;
    __n = uVar11;
    __s2 = pbVar10;
  }
  for (; 3 < uVar11; uVar11 = uVar11 - 4) {
    unaff_r6 = (uint *)((*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
    pbVar10 = pbVar10 + 4;
    uVar8 = uVar8 * 0x5bd1e995 ^ (uint)unaff_r6;
  }
  if (uVar11 == 1) {
LAB_00309616:
    uVar8 = (uVar8 ^ *pbVar10) * 0x5bd1e995;
  }
  else {
    if (uVar11 == 2) {
LAB_00309610:
      uVar8 = uVar8 ^ (uint)pbVar10[1] << 8;
      goto LAB_00309616;
    }
    if (uVar11 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar10[2] << 0x10;
      goto LAB_00309610;
    }
  }
  uVar12 = param_2[1];
  uVar11 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
  uVar11 = uVar11 ^ uVar11 >> 0xf;
  if (uVar12 != 0) {
    uVar8 = uVar12 - (uVar12 >> 1 & 0x55555555);
    uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333);
    uVar8 = (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar8 < 2) {
      local_2c = uVar11 & uVar12 - 1;
    }
    else {
      local_2c = uVar11;
      if (uVar12 <= uVar11) {
        FUN_0057a3fc(uVar11,uVar12);
        local_2c = extraout_r1;
      }
    }
    puVar3 = *(uint **)(*param_2 + local_2c * 4);
    if (puVar3 != (uint *)0x0) {
      unaff_r6 = (uint *)*puVar3;
    }
    if (puVar3 != (uint *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar8 < 2) {
        do {
          uVar8 = unaff_r6[1];
          bVar13 = uVar8 != uVar11;
          if (bVar13) {
            uVar8 = uVar8 & uVar12 - 1;
          }
          if (bVar13 && uVar8 != local_2c) break;
          bVar2 = (byte)unaff_r6[2];
          sVar7 = unaff_r6[3];
          if ((bVar2 & 1) == 0) {
            sVar7 = (size_t)(bVar2 >> 1);
          }
          if (sVar7 == __n) {
            if ((bVar2 & 1) == 0) {
              if (__n == 0) {
LAB_003098aa:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = (uint)unaff_r6;
                return;
              }
              uVar8 = 0;
              while (*(byte *)((int)unaff_r6 + uVar8 + 9) == __s2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar2 >> 1 == uVar8) goto LAB_003098aa;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp((void *)unaff_r6[4],__s2,__n), iVar5 == 0))
            goto LAB_003098aa;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          uVar8 = unaff_r6[1];
          if (uVar8 != uVar11) {
            if (uVar12 <= uVar8) {
              FUN_0057a3fc(uVar8,uVar12);
              uVar8 = extraout_r1_01;
            }
            if (uVar8 != local_2c) break;
          }
          bVar2 = (byte)unaff_r6[2];
          sVar7 = unaff_r6[3];
          if ((bVar2 & 1) == 0) {
            sVar7 = (size_t)(bVar2 >> 1);
          }
          if (sVar7 == __n) {
            if ((bVar2 & 1) == 0) {
              if (__n == 0) goto LAB_003098aa;
              uVar8 = 0;
              while (*(byte *)((int)unaff_r6 + uVar8 + 9) == __s2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar2 >> 1 == uVar8) goto LAB_003098aa;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp((void *)unaff_r6[4],__s2,__n), iVar5 == 0))
            goto LAB_003098aa;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  piVar4 = (int *)__wrap__Znwj(0x44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar4 + 2));
  uVar17 = *(undefined8 *)(param_4 + 0x20);
  uVar18 = *(undefined8 *)(param_4 + 0x2c);
  iVar9 = *(int *)(param_4 + 0x28);
  uVar19 = *(undefined8 *)(param_4 + 0xc);
  uVar20 = *(undefined8 *)(param_4 + 0x14);
  iVar5 = *(int *)(param_4 + 0x34);
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0;
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  piVar4[0xf] = iVar5;
  iVar5 = param_2[3];
  piVar4[0xc] = iVar9;
  fVar14 = (float)param_2[4];
  iVar9 = *(int *)(param_4 + 0x1c);
  *(undefined8 *)(piVar4 + 5) = uVar19;
  *(undefined8 *)(piVar4 + 7) = uVar20;
  fVar15 = (float)VectorUnsignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = *(undefined2 *)(param_4 + 0x38);
  piVar4[9] = iVar9;
  *(undefined8 *)(piVar4 + 10) = uVar17;
  *(undefined8 *)(piVar4 + 0xd) = uVar18;
  *(undefined2 *)(piVar4 + 0x10) = uVar1;
  *piVar4 = 0;
  piVar4[1] = uVar11;
  if ((uVar12 == 0) ||
     (fVar16 = (float)VectorUnsignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar14 * fVar16 < fVar15) << 0x1f) < 0)) {
    if (uVar12 < 3) {
      uVar8 = 1;
    }
    else {
      uVar8 = (uint)((uVar12 & uVar12 - 1) != 0);
    }
    ceilf(fVar15 / fVar14);
    uVar8 = uVar8 | uVar12 << 1;
    uVar12 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar8 < uVar12) {
      uVar8 = uVar12;
    }
    FUN_00195820(param_2,uVar8);
    uVar12 = param_2[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      local_2c = uVar11 & uVar12 - 1;
    }
    else {
      local_2c = uVar11;
      if (uVar12 <= uVar11) {
        FUN_0057a3fc(uVar11,uVar12);
        local_2c = extraout_r1_00;
      }
    }
  }
  iVar5 = *param_2;
  piVar6 = *(int **)(iVar5 + local_2c * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar4 = *piVar6;
    *piVar6 = (int)piVar4;
    *(int **)(iVar5 + local_2c * 4) = piVar6;
    if (*piVar4 == 0) goto LAB_003098ce;
    uVar11 = *(uint *)(*piVar4 + 4);
    if ((uVar12 & uVar12 - 1) == 0) {
      uVar11 = uVar11 & uVar12 - 1;
    }
    else if (uVar12 <= uVar11) {
      FUN_0057a3fc(uVar11,uVar12);
      uVar11 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar11 * 4);
  }
  else {
    *piVar4 = *piVar6;
  }
  *piVar6 = (int)piVar4;
LAB_003098ce:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (uint)piVar4;
  return;
}


// ==== 0030991e  FUN_0030991e  size=82

undefined4 FUN_0030991e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];
  char local_14;
  
  uVar2 = *param_2;
  FUN_001b55a4(local_1c,param_1);
  iVar1 = local_1c[0];
  local_1c[0] = 0;
  if (iVar1 != 0) {
    if (local_14 != '\0') {
      if ((*(byte *)(iVar1 + 0x34) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x3c));
      }
      if ((*(byte *)(iVar1 + 0x28) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x30));
      }
      if ((*(byte *)(iVar1 + 8) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + 0x10));
      }
    }
    __wrap__ZdlPv(iVar1);
  }
  return uVar2;
}


// ==== 00309970  FUN_00309970  size=1744

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xffffffc0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00309970(ulonglong *param_1,ulonglong *param_2,int *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  ulonglong *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_68;
  ulonglong local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  ulonglong local_40;
  undefined4 local_38;
  ulonglong local_34;
  undefined4 local_2c;
  undefined2 local_28;
  
LAB_0030997c:
  puVar13 = (ulonglong *)((int)param_2 + -0x3c);
  puVar14 = param_1;
LAB_0030998c:
  param_1 = puVar14;
  uVar4 = (int)param_2 - (int)param_1;
  switch(((int)uVar4 >> 2) * -0x11111111) {
  case 0:
  case 1:
    goto switchD_00309d38_caseD_0;
  case 2:
    iVar5 = FUN_0022f278(*param_3,param_1);
    if (*param_3 + 4 != iVar5) {
      iVar5 = FUN_0022f278(*param_3,puVar13);
      if (*param_3 + 4 == iVar5) {
        return;
      }
      piVar7 = (int *)FUN_003084c4(*param_3,puVar13);
      iVar5 = *piVar7;
      piVar7 = (int *)FUN_003084c4(*param_3,param_1);
      if (*piVar7 <= iVar5) {
        return;
      }
    }
    FUN_0030a82c(param_1,puVar13);
    return;
  case 3:
    FUN_0030a078(param_1,(byte *)((int)param_1 + 0x3c),puVar13,param_3);
    return;
  case 4:
    FUN_0030a1da(param_1,(byte *)((int)param_1 + 0x3c),param_1 + 0xf,puVar13,param_3);
    return;
  case 5:
    FUN_0030a2ca(param_1,(byte *)((int)param_1 + 0x3c),param_1 + 0xf,(byte *)((int)param_1 + 0xb4),
                 puVar13,param_3);
    return;
  }
  if ((int)uVar4 < 0x1a4) {
    FUN_0030a078(param_1,(byte *)((int)param_1 + 0x3c),param_1 + 0xf,param_3);
    if ((ulonglong *)((int)param_1 + 0xb4) == param_2) {
      return;
    }
    local_68 = 0;
    puVar14 = (ulonglong *)((int)param_1 + 0xb4);
    puVar13 = param_1 + 0xf;
    goto LAB_00309e56;
  }
  if ((int)uVar4 < 0xea25) {
    puVar14 = (ulonglong *)
              ((int)param_1 + (((uVar4 & 0xffff) / 0x78) * 0x10 - (uVar4 & 0xffff) / 0x78) * 4);
    iVar5 = FUN_0030a078(param_1,puVar14,puVar13,param_3);
  }
  else {
    iVar5 = (uVar4 / 0xf0) * 0x10 - uVar4 / 0xf0;
    puVar14 = (ulonglong *)((int)param_1 + ((uVar4 / 0x78) * 0x10 - uVar4 / 0x78) * 4);
    iVar5 = FUN_0030a2ca(param_1,(byte *)((int)param_1 + iVar5 * 4),puVar14,
                         (byte *)((int)puVar14 + iVar5 * 4),puVar13,param_3);
  }
  iVar6 = FUN_0022f278(*param_3,puVar14);
  if (*param_3 + 4 != iVar6) {
    iVar6 = FUN_0022f278(*param_3,param_1);
    puVar11 = param_2 + -0xf;
    if (*param_3 + 4 != iVar6) {
      piVar7 = (int *)FUN_003084c4(*param_3,param_1);
      iVar6 = *piVar7;
      piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
      if (iVar6 < *piVar7) goto LAB_00309c7a;
    }
    for (; param_1 != puVar11; puVar11 = (ulonglong *)((int)puVar11 + -0x3c)) {
      iVar6 = FUN_0022f278(*param_3,puVar14);
      if (*param_3 + 4 == iVar6) {
LAB_00309bc4:
        FUN_0030a82c(param_1,puVar11);
        iVar5 = iVar5 + 1;
        puVar12 = (ulonglong *)((int)param_1 + 0x3c);
        if (puVar12 < puVar11) goto LAB_00309c88;
        goto LAB_00309bd8;
      }
      iVar6 = FUN_0022f278(*param_3,puVar11);
      if (*param_3 + 4 != iVar6) {
        piVar7 = (int *)FUN_003084c4(*param_3,puVar11);
        iVar6 = *piVar7;
        piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
        if (iVar6 < *piVar7) goto LAB_00309bc4;
      }
    }
    iVar5 = FUN_0022f278(*param_3,puVar13);
    puVar14 = (ulonglong *)((int)param_1 + 0x3c);
    if (*param_3 + 4 != iVar5) {
      iVar5 = FUN_0022f278(*param_3,param_1);
      if (*param_3 + 4 != iVar5) {
        piVar7 = (int *)FUN_003084c4(*param_3,param_1);
        iVar5 = *piVar7;
        piVar7 = (int *)FUN_003084c4(*param_3,puVar13);
        if (iVar5 < *piVar7) goto LAB_00309b30;
      }
      if (puVar14 == puVar13) {
        return;
      }
      puVar14 = param_1 + 0xf;
      while( true ) {
        pbVar10 = (byte *)((int)puVar14 + -0x3c);
        iVar5 = FUN_0022f278(*param_3,pbVar10);
        if (*param_3 + 4 == iVar5) break;
        iVar5 = FUN_0022f278(*param_3,param_1);
        if (*param_3 + 4 != iVar5) {
          piVar7 = (int *)FUN_003084c4(*param_3,param_1);
          iVar5 = *piVar7;
          piVar7 = (int *)FUN_003084c4(*param_3,pbVar10);
          if (iVar5 < *piVar7) break;
        }
        puVar14 = (ulonglong *)((int)puVar14 + 0x3c);
        if (param_2 == puVar14) {
          return;
        }
      }
      FUN_0030a82c(pbVar10,puVar13);
    }
LAB_00309b30:
    puVar11 = puVar13;
    if (puVar14 == puVar13) {
      return;
    }
    do {
      iVar5 = *param_3;
      while( true ) {
        iVar5 = FUN_0022f278(iVar5,puVar14);
        if (*param_3 + 4 == iVar5) break;
        iVar6 = FUN_0022f278(*param_3,param_1);
        iVar5 = *param_3;
        if (iVar5 + 4 != iVar6) {
          piVar7 = (int *)FUN_003084c4(iVar5,param_1);
          iVar5 = *piVar7;
          piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
          if (iVar5 < *piVar7) break;
          iVar5 = *param_3;
        }
        puVar14 = (ulonglong *)((int)puVar14 + 0x3c);
      }
      do {
        do {
          puVar11 = (ulonglong *)((int)puVar11 + -0x3c);
          iVar5 = FUN_0022f278(*param_3,puVar11);
        } while (*param_3 + 4 == iVar5);
        iVar5 = FUN_0022f278(*param_3,param_1);
        if (*param_3 + 4 == iVar5) break;
        piVar7 = (int *)FUN_003084c4(*param_3,param_1);
        iVar5 = *piVar7;
        piVar7 = (int *)FUN_003084c4(*param_3,puVar11);
      } while (iVar5 < *piVar7);
      if (puVar11 <= puVar14) goto LAB_0030998c;
      FUN_0030a82c(puVar14,puVar11);
      puVar14 = (ulonglong *)((int)puVar14 + 0x3c);
    } while( true );
  }
LAB_00309c7a:
  puVar12 = (ulonglong *)((int)param_1 + 0x3c);
  puVar11 = puVar13;
  if (puVar12 < puVar13) {
LAB_00309c88:
    do {
      iVar6 = FUN_0022f278(*param_3,puVar14);
      if (*param_3 + 4 == iVar6) {
LAB_00309c86:
        puVar12 = (ulonglong *)((int)puVar12 + 0x3c);
        goto LAB_00309c88;
      }
      iVar6 = FUN_0022f278(*param_3,puVar12);
      iVar8 = *param_3;
      if (iVar8 + 4 != iVar6) {
        piVar7 = (int *)FUN_003084c4(iVar8,puVar12);
        iVar6 = *piVar7;
        piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
        if (iVar6 < *piVar7) goto LAB_00309c86;
        iVar8 = *param_3;
      }
      while( true ) {
        iVar6 = FUN_0022f278(iVar8,puVar14);
        puVar11 = (ulonglong *)((int)puVar11 + -0x3c);
        if (*param_3 + 4 == iVar6) break;
        iVar6 = FUN_0022f278(*param_3,puVar11);
        iVar8 = *param_3;
        if (iVar8 + 4 != iVar6) {
          piVar7 = (int *)FUN_003084c4(iVar8,puVar11);
          iVar6 = *piVar7;
          piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
          if (iVar6 < *piVar7) break;
          iVar8 = *param_3;
        }
      }
      if (puVar11 < puVar12) break;
      FUN_0030a82c(puVar12,puVar11);
      if (puVar14 == puVar12) {
        puVar14 = puVar11;
      }
      puVar12 = (ulonglong *)((int)puVar12 + 0x3c);
      iVar5 = iVar5 + 1;
    } while( true );
  }
LAB_00309bd8:
  if (puVar12 != puVar14) {
    iVar6 = FUN_0022f278(*param_3,puVar12);
    if (*param_3 + 4 == iVar6) {
LAB_00309c14:
      FUN_0030a82c(puVar12,puVar14);
      iVar5 = iVar5 + 1;
    }
    else {
      iVar6 = FUN_0022f278(*param_3,puVar14);
      if (*param_3 + 4 != iVar6) {
        piVar7 = (int *)FUN_003084c4(*param_3,puVar14);
        iVar6 = *piVar7;
        piVar7 = (int *)FUN_003084c4(*param_3,puVar12);
        if (iVar6 < *piVar7) goto LAB_00309c14;
      }
    }
  }
  if (iVar5 == 0) {
    iVar5 = FUN_0030a448(param_1,puVar12,param_3);
    iVar6 = FUN_0030a448((ulonglong *)((int)puVar12 + 0x3c),param_2,param_3);
    if (iVar6 != 0) goto LAB_00309d2c;
    puVar14 = (ulonglong *)((int)puVar12 + 0x3c);
    if (iVar5 != 0) goto LAB_0030998c;
  }
  if (((int)param_2 - (int)puVar12 >> 2) * -0x11111111 <=
      ((int)puVar12 - (int)param_1 >> 2) * -0x11111111) {
    FUN_00309970((byte *)((int)puVar12 + 0x3c),param_2,param_3);
    param_2 = puVar12;
    goto LAB_0030997c;
  }
  FUN_00309970(param_1,puVar12,param_3);
  puVar14 = (ulonglong *)((int)puVar12 + 0x3c);
  goto LAB_0030998c;
LAB_00309e56:
  puVar11 = puVar14;
  iVar5 = FUN_0022f278(*param_3);
  if (*param_3 + 4 == iVar5) {
LAB_00309e92:
    local_60 = *puVar11;
    local_54 = *(undefined8 *)((int)puVar11 + 0xc);
    uStack_4c = *(undefined8 *)((int)puVar11 + 0x14);
    local_58 = (undefined4)puVar11[1];
    bVar3 = 0;
    local_38 = (undefined4)puVar11[5];
    local_40 = puVar11[4];
    local_44 = *(undefined4 *)((int)puVar11 + 0x1c);
    *(undefined4 *)puVar11 = 0;
    pbVar10 = (byte *)((int)puVar11 + 4);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    *(undefined4 *)(puVar11 + 1) = 0;
    local_34 = *(ulonglong *)((int)puVar11 + 0x2c);
    local_2c = *(undefined4 *)((int)puVar11 + 0x34);
    *(undefined4 *)(puVar11 + 5) = 0;
    *(undefined4 *)(puVar11 + 4) = 0;
    pbVar10 = (byte *)((int)puVar11 + 0x24);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar10 = (byte *)((int)puVar11 + 0x2c);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    *(undefined4 *)(puVar11 + 6) = 0;
    pbVar10 = (byte *)((int)puVar11 + 0x34);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    local_28 = (undefined2)puVar11[7];
    iVar5 = local_68;
LAB_00309efe:
    if ((bVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar5 + 0xbc));
    }
    pbVar1 = (byte *)((int)param_1 + iVar5 + 0xd4);
    bVar3 = *pbVar1;
    uVar15 = *(undefined8 *)((int)param_1 + iVar5 + 0x84);
    uVar16 = *(undefined8 *)((int)param_1 + iVar5 + 0x8c);
    *(undefined4 *)((int)param_1 + iVar5 + 0xbc) = *(undefined4 *)((int)param_1 + iVar5 + 0x80);
    uVar9 = *(undefined4 *)((int)param_1 + iVar5 + 0x94);
    *(undefined8 *)((int)param_1 + iVar5 + 0xb4) = *(undefined8 *)((int)param_1 + iVar5 + 0x78);
    pbVar10 = (byte *)((int)param_1 + iVar5 + 0x78);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    *(undefined8 *)((int)param_1 + iVar5 + 0xc0) = uVar15;
    *(undefined8 *)((int)param_1 + iVar5 + 200) = uVar16;
    *(undefined4 *)((int)param_1 + iVar5 + 0xd0) = uVar9;
    if ((bVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar5 + 0xdc));
    }
    pbVar2 = (byte *)((int)param_1 + iVar5 + 0xe0);
    bVar3 = *pbVar2;
    uVar15 = *(undefined8 *)((int)param_1 + iVar5 + 0x98);
    *(undefined4 *)((int)param_1 + iVar5 + 0xdc) = *(undefined4 *)((int)param_1 + iVar5 + 0xa0);
    pbVar10 = (byte *)((int)param_1 + iVar5 + 0x98);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    *(undefined8 *)pbVar1 = uVar15;
    if ((bVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)param_1 + iVar5 + 0xe8));
    }
    uVar15 = *(undefined8 *)((int)param_1 + iVar5 + 0xa4);
    *(undefined2 *)((int)param_1 + iVar5 + 0xec) = *(undefined2 *)((int)param_1 + iVar5 + 0xb0);
    *(undefined4 *)((int)param_1 + iVar5 + 0xe8) = *(undefined4 *)((int)param_1 + iVar5 + 0xac);
    pbVar10 = (byte *)((int)param_1 + iVar5 + 0xa4);
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    *(undefined8 *)pbVar2 = uVar15;
    puVar14 = param_1;
    if (iVar5 == -0x78) goto LAB_00309fdc;
    pbVar10 = (byte *)((int)param_1 + iVar5 + 0x3c);
    iVar6 = FUN_0022f278(*param_3,pbVar10);
    if (*param_3 + 4 == iVar6) {
LAB_00309ef0:
      iVar6 = iVar5 + 0x78;
      puVar13 = (ulonglong *)((int)puVar13 + -0x3c);
      iVar5 = iVar5 + -0x3c;
      bVar3 = *(byte *)((int)param_1 + iVar6);
      goto LAB_00309efe;
    }
    iVar6 = FUN_0022f278(*param_3,&local_60);
    if (*param_3 + 4 != iVar6) {
      piVar7 = (int *)FUN_003084c4(*param_3,&local_60);
      iVar6 = *piVar7;
      piVar7 = (int *)FUN_003084c4(*param_3,pbVar10);
      puVar14 = puVar13;
      if (*piVar7 <= iVar6) goto LAB_00309fdc;
      goto LAB_00309ef0;
    }
    puVar14 = (ulonglong *)((int)param_1 + iVar5 + 0x78);
LAB_00309fdc:
    if ((*puVar14 & 1) != 0) {
      __wrap__ZdlPv((int)puVar14[1]);
    }
    puVar13 = (ulonglong *)((int)param_1 + iVar5 + 0x98);
    *(undefined4 *)(puVar14 + 1) = local_58;
    *puVar14 = local_60;
    local_60 = local_60 & 0xffffffffffff0000;
    *(undefined8 *)((int)param_1 + iVar5 + 0x84) = local_54;
    *(undefined8 *)((int)param_1 + iVar5 + 0x8c) = uStack_4c;
    *(undefined4 *)((int)param_1 + iVar5 + 0x94) = local_44;
    if ((*puVar13 & 1) != 0) {
      __wrap__ZdlPv((int)puVar14[5]);
    }
    puVar12 = (ulonglong *)((int)param_1 + iVar5 + 0xa4);
    *(undefined4 *)((int)param_1 + iVar5 + 0xa0) = local_38;
    *puVar13 = local_40;
    local_40 = local_40 & 0xffffffffffff0000;
    bVar3 = 0;
    if ((*puVar12 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)((int)puVar14 + 0x34));
      bVar3 = (byte)local_40;
    }
    *(undefined4 *)((int)param_1 + iVar5 + 0xac) = local_2c;
    *puVar12 = local_34;
    local_34 = local_34 & 0xffffffffffff0000;
    *(undefined2 *)((int)param_1 + iVar5 + 0xb0) = local_28;
    if ((bVar3 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
  }
  else {
    iVar5 = FUN_0022f278(*param_3,puVar11);
    if (*param_3 + 4 != iVar5) {
      piVar7 = (int *)FUN_003084c4(*param_3,puVar11);
      iVar5 = *piVar7;
      piVar7 = (int *)FUN_003084c4(*param_3,puVar13);
      if (iVar5 < *piVar7) goto LAB_00309e92;
    }
  }
  local_68 = local_68 + 0x3c;
  puVar14 = (ulonglong *)((int)puVar11 + 0x3c);
  puVar13 = puVar11;
  if ((ulonglong *)((int)puVar11 + 0x3c) == param_2) {
switchD_00309d38_caseD_0:
    return;
  }
  goto LAB_00309e56;
LAB_00309d2c:
  param_2 = puVar12;
  if (iVar5 != 0) {
    return;
  }
  goto LAB_0030997c;
}


// ==== 0030a078  FUN_0030a078  size=354

undefined4 FUN_0030a078(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0022f278(*param_4,param_1);
  iVar2 = *param_4;
  if (iVar2 + 4 != iVar1) {
    iVar1 = FUN_0022f278(iVar2,param_2);
    iVar2 = *param_4;
    if (iVar2 + 4 == iVar1) {
LAB_0030a102:
      iVar1 = FUN_0022f278(iVar2,param_2);
      if (*param_4 + 4 != iVar1) {
        iVar1 = FUN_0022f278(*param_4,param_3);
        if (*param_4 + 4 == iVar1) {
          return 0;
        }
        piVar3 = (int *)FUN_003084c4(*param_4,param_3);
        iVar1 = *piVar3;
        piVar3 = (int *)FUN_003084c4(*param_4,param_2);
        if (*piVar3 <= iVar1) {
          return 0;
        }
      }
      FUN_0030a82c(param_2,param_3);
      iVar1 = FUN_0022f278(*param_4,param_1);
      if (*param_4 + 4 != iVar1) {
        iVar1 = FUN_0022f278(*param_4,param_2);
        if (*param_4 + 4 == iVar1) {
          return 1;
        }
        piVar3 = (int *)FUN_003084c4(*param_4,param_2);
        iVar1 = *piVar3;
        piVar3 = (int *)FUN_003084c4(*param_4,param_1);
        if (*piVar3 <= iVar1) {
          return 1;
        }
      }
      FUN_0030a82c(param_1,param_2);
      return 2;
    }
    piVar3 = (int *)FUN_003084c4(iVar2,param_2);
    iVar1 = *piVar3;
    piVar3 = (int *)FUN_003084c4(*param_4,param_1);
    iVar2 = *param_4;
    if (*piVar3 <= iVar1) goto LAB_0030a102;
  }
  iVar1 = FUN_0022f278(iVar2,param_2);
  if (*param_4 + 4 == iVar1) {
LAB_0030a0f4:
    FUN_0030a82c(param_1,param_3);
  }
  else {
    iVar1 = FUN_0022f278(*param_4,param_3);
    if (*param_4 + 4 != iVar1) {
      piVar3 = (int *)FUN_003084c4(*param_4,param_3);
      iVar1 = *piVar3;
      piVar3 = (int *)FUN_003084c4(*param_4,param_2);
      if (iVar1 < *piVar3) goto LAB_0030a0f4;
    }
    FUN_0030a82c(param_1,param_2);
    iVar1 = FUN_0022f278(*param_4,param_2);
    if (*param_4 + 4 == iVar1) {
LAB_0030a1c6:
      FUN_0030a82c(param_2,param_3);
      return 2;
    }
    iVar1 = FUN_0022f278(*param_4,param_3);
    if (*param_4 + 4 != iVar1) {
      piVar3 = (int *)FUN_003084c4(*param_4,param_3);
      iVar1 = *piVar3;
      piVar3 = (int *)FUN_003084c4(*param_4,param_2);
      if (iVar1 < *piVar3) goto LAB_0030a1c6;
    }
  }
  return 1;
}


// ==== 0030a1da  FUN_0030a1da  size=240

int FUN_0030a1da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0030a078();
  iVar2 = FUN_0022f278(*param_5,param_3);
  if (*param_5 + 4 != iVar2) {
    iVar2 = FUN_0022f278(*param_5,param_4);
    if (*param_5 + 4 == iVar2) {
      return iVar1;
    }
    piVar3 = (int *)FUN_003084c4(*param_5,param_4);
    iVar2 = *piVar3;
    piVar3 = (int *)FUN_003084c4(*param_5,param_3);
    if (*piVar3 <= iVar2) {
      return iVar1;
    }
  }
  FUN_0030a82c(param_3,param_4);
  iVar2 = FUN_0022f278(*param_5,param_2);
  if (*param_5 + 4 != iVar2) {
    iVar2 = FUN_0022f278(*param_5,param_3);
    if (*param_5 + 4 == iVar2) {
      return iVar1 + 1;
    }
    piVar3 = (int *)FUN_003084c4(*param_5,param_3);
    iVar2 = *piVar3;
    piVar3 = (int *)FUN_003084c4(*param_5,param_2);
    if (*piVar3 <= iVar2) {
      return iVar1 + 1;
    }
  }
  FUN_0030a82c(param_2,param_3);
  iVar2 = FUN_0022f278(*param_5,param_1);
  if (*param_5 + 4 != iVar2) {
    iVar2 = FUN_0022f278(*param_5,param_2);
    if (*param_5 + 4 == iVar2) {
      return iVar1 + 2;
    }
    piVar3 = (int *)FUN_003084c4(*param_5,param_2);
    iVar2 = *piVar3;
    piVar3 = (int *)FUN_003084c4(*param_5,param_1);
    if (*piVar3 <= iVar2) {
      return iVar1 + 2;
    }
  }
  FUN_0030a82c(param_1,param_2);
  return iVar1 + 3;
}


