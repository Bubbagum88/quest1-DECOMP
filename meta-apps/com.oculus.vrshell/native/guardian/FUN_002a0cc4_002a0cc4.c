// libshell.so  002a0cc4  depth=2
// calls FUN_002d8816
// calls FUN_002d94e4

undefined4 FUN_002a0cc4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  ushort local_dc [4];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_74;
  byte *local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined8 *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined8 *local_54;
  byte local_50;
  undefined *local_4f;
  undefined4 local_48;
  byte local_44 [8];
  undefined4 local_3c;
  undefined4 local_34;
  byte *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  byte *local_24;
  int local_20;
  
  pbVar5 = (byte *)FUN_00217498(param_2);
  uVar6 = *(uint *)(pbVar5 + 4);
  bVar4 = *pbVar5;
  uVar9 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar9 = (uint)(bVar4 >> 1);
  }
  if (uVar9 == 0xb) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a1090 + 0x2a0cee);
    if (iVar7 == 0) {
      FUN_002bea08(*(undefined4 *)(param_1 + 0x2c));
      FUN_002d5d40();
      return 0;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
  }
  uVar9 = (uint)(bVar4 >> 1);
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 8) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a1094 + 0x2a0d20);
    if (iVar7 == 0) {
      if (param_3 == 0x15) {
        FUN_002bea08(*(undefined4 *)(param_1 + 0x2c));
        FUN_002d94e4();
        return 1;
      }
      if (param_3 == 0x13) {
        uVar13 = FUN_002bea08(*(undefined4 *)(param_1 + 0x2c));
        FUN_002d8816(uVar13,0,0);
      }
      goto LAB_002a13b2;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0xc) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a1098 + 0x2a0d50);
    if (iVar7 == 0) goto LAB_002a13b2;
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0x17) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a109c + 0x2a0d80);
    if (iVar7 == 0) {
      FUN_00382154(*(undefined4 *)(param_1 + 0x24));
LAB_002a13b2:
      (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
      return 1;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0x15) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10a0 + 0x2a0db0);
    if (iVar7 == 0) {
      local_28 = (byte *)0x0;
      local_24 = (byte *)0x0;
      local_20 = 0;
      (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),&local_28);
      piVar11 = *(int **)(param_1 + 0x20);
      uVar13 = FUN_002a30f8(param_3);
      (**(code **)(*piVar11 + 0x14))(piVar11,uVar13);
      piVar11 = *(int **)(param_1 + 0x20);
      local_60 = (undefined8 *)__wrap__Znwj(0x10);
      *local_60 = *(undefined8 *)(DAT_002a10c0 + 0x2a0fdc);
      *(undefined4 *)((int)local_60 + 7) = 0x61746164;
      *(undefined1 *)((int)local_60 + 0xb) = 0;
      local_64 = 0xb;
      local_68 = 0x11;
      FUN_00393214(&local_5c,7);
      local_4f = &DAT_00697275;
      local_50 = 6;
      std::__ndk1::operator+((char *)local_44,(basic_string *)(DAT_002a10c4 + 0x2a1016));
      FUN_002178b0(&local_34,&local_68,4);
      local_74 = (byte *)((uint)local_74._2_2_ << 0x10);
      FUN_002663b6(&local_d0);
      (**(code **)(*piVar11 + 8))(piVar11,&local_34,1,&local_74,&local_d0);
      FUN_00265de8(&local_d0);
      if (((uint)local_74 & 1) != 0) {
        __wrap__ZdlPv(local_6c);
      }
      pbVar5 = local_34;
      if (local_34 != (byte *)0x0) {
        while (pbVar3 = local_30, pbVar3 != pbVar5) {
          local_30 = pbVar3 + -0xc;
          if ((*local_30 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
        }
        local_30 = pbVar5;
        __wrap__ZdlPv(local_34);
      }
      if ((local_44[0] & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      if (((uint)local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
      return 1;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0xe) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10a4 + 0x2a0de0);
    if (iVar7 == 0) {
      local_28 = (byte *)0x0;
      local_24 = (byte *)0x0;
      local_20 = 0;
      iVar7 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),&local_28);
      if (iVar7 == 0) {
        FUN_004fdb5c(DAT_002a146c + 0x2a10e4,DAT_002a1468 + 0x2a10e6);
      }
      FUN_002663b6(&local_d0);
      FUN_00266526(&local_d0,1);
      piVar11 = *(int **)(param_1 + 0x20);
      local_60 = (undefined8 *)__wrap__Znwj(0x10);
      *local_60 = *(undefined8 *)(DAT_002a14d0 + 0x2a110a);
      *(undefined4 *)((int)local_60 + 7) = 0x61746164;
      *(undefined1 *)((int)local_60 + 0xb) = 0;
      local_64 = 0xb;
      local_68 = 0x11;
      FUN_00393214(&local_5c,7);
      local_4f = &DAT_00697275;
      local_50 = 6;
      std::__ndk1::operator+((char *)local_44,(basic_string *)(DAT_002a14d4 + 0x2a1144));
      FUN_002178b0(&local_34,&local_68,4);
      local_74 = (byte *)((uint)local_74._2_2_ << 0x10);
      (**(code **)(*piVar11 + 8))(piVar11,&local_34,1,&local_74,&local_d0);
      if (((uint)local_74 & 1) != 0) {
        __wrap__ZdlPv(local_6c);
      }
      pbVar5 = local_34;
      if (local_34 != (byte *)0x0) {
        while (pbVar3 = local_30, pbVar3 != pbVar5) {
          local_30 = pbVar3 + -0xc;
          if ((*local_30 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
        }
        local_30 = pbVar5;
        __wrap__ZdlPv(local_34);
      }
      if ((local_44[0] & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      FUN_00265de8(&local_d0);
      if (((uint)local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
      return 1;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 8) {
    uVar13 = 8;
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10a8 + 0x2a0e10);
    if (iVar7 == 0) {
      local_28 = (byte *)0x0;
      local_24 = (byte *)0x0;
      local_20 = 0;
      bVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),&local_28);
      FUN_0026a746(&local_34,*(undefined4 *)(param_1 + 0x18),&local_28);
      if (((uint)local_34 & 1) == 0) {
        local_30 = (byte *)((uint)local_34 >> 1 & 0x7f);
      }
      if ((bVar4 & local_30 != (byte *)0x0) == 0) {
        iVar7 = local_20;
        if ((int)local_28 << 0x1f == 0) {
          iVar7 = (int)&local_28 + 1;
        }
        FUN_004fdb5c(DAT_002a14f4 + 0x2a1402,DAT_002a14f8 + 0x2a140a,iVar7,(int)local_28 << 0x1f,
                     uVar13);
      }
      else {
        piVar11 = *(int **)(param_1 + 0x20);
        local_60 = (undefined8 *)__wrap__Znwj(0x10);
        iVar7 = DAT_002a14e0;
        *(undefined1 *)((int)local_60 + 0xb) = 0;
        *local_60 = *(undefined8 *)(iVar7 + 0x2a120a);
        *(undefined4 *)((int)local_60 + 7) = 0x61746164;
        local_64 = 0xb;
        local_68 = 0x11;
        local_54 = (undefined8 *)__wrap__Znwj(0x20);
        iVar7 = DAT_002a14e8;
        uVar13 = *(undefined4 *)(DAT_002a14e4 + 0x2a123a);
        uVar1 = *(undefined4 *)(DAT_002a14e4 + 0x2a123e);
        uVar2 = *(undefined4 *)(DAT_002a14e4 + 0x2a1242);
        *(undefined4 *)local_54 = *(undefined4 *)(DAT_002a14e4 + 0x2a1236);
        *(undefined4 *)((int)local_54 + 4) = uVar13;
        *(undefined4 *)((int)local_54 + 8) = uVar1;
        *(undefined4 *)((int)local_54 + 0xc) = uVar2;
        *(undefined1 *)((int)local_54 + 0x10) = 0;
        local_4f = &DAT_00697275;
        local_58 = 0x10;
        local_50 = 6;
        local_5c = 0x21;
        std::__ndk1::operator+((char *)local_44,(basic_string *)(iVar7 + 0x2a1242));
        FUN_002178b0(&local_74,&local_68,4);
        local_dc[0] = 0;
        FUN_002663b6(&local_d0);
        (**(code **)(*piVar11 + 8))(piVar11,&local_74,1,local_dc,&local_d0);
        FUN_00265de8(&local_d0);
        if ((local_dc[0] & 1) != 0) {
          __wrap__ZdlPv(local_d4);
        }
        pbVar5 = local_74;
        if (local_74 != (byte *)0x0) {
          while (pbVar3 = local_70, pbVar3 != pbVar5) {
            local_70 = pbVar3 + -0xc;
            if ((*local_70 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
            }
          }
          local_70 = pbVar5;
          __wrap__ZdlPv(local_74);
        }
        if ((local_44[0] & 1) != 0) {
          __wrap__ZdlPv(local_3c);
        }
        if ((local_50 & 1) != 0) {
          __wrap__ZdlPv(local_48);
        }
        if ((local_5c & 1) != 0) {
          __wrap__ZdlPv(local_54);
        }
        if ((local_68 & 1) != 0) {
          __wrap__ZdlPv(local_60);
        }
      }
      if (((uint)local_34 & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      if (((uint)local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
      return 1;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0x12) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10ac + 0x2a0e40);
    if (iVar7 == 0) {
      piVar11 = *(int **)(param_1 + 0x20);
      local_60 = (undefined8 *)__wrap__Znwj(0x10);
      puVar8 = (undefined8 *)(DAT_002a14ec + 0x2a12e4);
      *(undefined1 *)((int)local_60 + 0xb) = 0;
      local_68 = 0x11;
      *local_60 = *puVar8;
      *(undefined4 *)((int)local_60 + 7) = 0x61746164;
      local_64 = 0xb;
      local_54 = (undefined8 *)__wrap__Znwj(0x10);
      iVar7 = DAT_002a14f0;
      *(undefined1 *)((int)local_54 + 0xf) = 0;
      uVar12 = *(undefined8 *)(iVar7 + 0x2a1315);
      *local_54 = *(undefined8 *)(iVar7 + 0x2a130e);
      *(undefined8 *)((int)local_54 + 7) = uVar12;
      local_5c = 0x11;
      local_58 = 0xf;
      FUN_002178b0(&local_28,&local_68,2);
      local_34 = (byte *)((uint)local_34._2_2_ << 0x10);
      FUN_002663b6(&local_d0);
      (**(code **)(*piVar11 + 8))(piVar11,&local_28,1,&local_34,&local_d0);
      FUN_00265de8(&local_d0);
      if (((uint)local_34 & 1) != 0) {
        __wrap__ZdlPv(local_2c);
      }
      pbVar5 = local_28;
      if (local_28 != (byte *)0x0) {
        while (pbVar3 = local_24, pbVar3 != pbVar5) {
          local_24 = pbVar3 + -0xc;
          if ((*local_24 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
        }
        local_24 = pbVar5;
        __wrap__ZdlPv(local_28);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      return 1;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  uVar10 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar10 = uVar9;
  }
  if (uVar10 == 0x28) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10b0 + 0x2a0e70);
    if (iVar7 == 0) {
      FUN_0038281c(*(undefined4 *)(param_1 + 0x24),0);
      uVar13 = *(undefined4 *)(param_1 + 0x24);
      goto LAB_002a13de;
    }
    bVar4 = *pbVar5;
    uVar6 = *(uint *)(pbVar5 + 4);
    uVar9 = (uint)(bVar4 >> 1);
  }
  if ((bVar4 & 1) != 0) {
    uVar9 = uVar6;
  }
  if ((uVar9 == 0x2c) &&
     (iVar7 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10b4 + 0x2a0e9e), iVar7 == 0)) {
    FUN_0038281c(*(undefined4 *)(param_1 + 0x24),1);
    uVar13 = *(undefined4 *)(param_1 + 0x24);
LAB_002a13de:
    FUN_00382878(uVar13,1);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
    return 1;
  }
  local_68 = 0;
  local_64 = 0;
  local_60 = (undefined8 *)0x0;
  iVar7 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))(*(int **)(param_1 + 0x20),&local_68);
  piVar11 = *(int **)(param_1 + 0x20);
  uVar13 = FUN_002a30f8(param_3);
  (**(code **)(*piVar11 + 0x14))(piVar11,uVar13);
  if (iVar7 == 0) {
    FUN_004fdb5c(DAT_002a14d8 + 0x2a11b8,DAT_002a14dc + 0x2a11ba);
    goto LAB_002a1542;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_d0 = 0;
  local_b0 = 0;
  local_c0 = 0;
  uVar6 = *(uint *)(pbVar5 + 4);
  bVar4 = *pbVar5;
  uVar9 = uVar6;
  if ((bVar4 & 1) == 0) {
    uVar9 = (uint)(bVar4 >> 1);
  }
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_ac = uStack_cc;
  uStack_a8 = uStack_c8;
  local_a4 = uStack_c4;
  uStack_a0 = uStack_cc;
  uStack_9c = uStack_c8;
  uStack_98 = uStack_c4;
  if (uVar9 == 9) {
    iVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10b8 + 0x2a0f18);
    if (iVar7 != 0) {
      bVar4 = *pbVar5;
      uVar6 = *(uint *)(pbVar5 + 4);
      goto LAB_002a0f34;
    }
    FUN_0026a468(*(undefined4 *)(param_1 + 0x18),&local_68);
  }
  else {
LAB_002a0f34:
    uVar9 = (uint)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar9 = uVar6;
    }
    if ((uVar9 == 6) &&
       (iVar7 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)pbVar5,0,(char *)0xffffffff,DAT_002a10bc + 0x2a0f46), iVar7 == 0)) {
      FUN_0026a512(*(undefined4 *)(param_1 + 0x18),&local_68);
    }
    else {
      iVar7 = FUN_0048306c(pbVar5,&local_d0);
      if (iVar7 != 0) {
        FUN_002a1b40(param_1,pbVar5,param_3);
      }
    }
  }
  FUN_0029f9f8(&local_d0);
LAB_002a1542:
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  return 1;
}

