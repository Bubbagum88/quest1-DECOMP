// libshell.so  002d8024  depth=0
// calls FUN_002d8398
// calls FUN_002d855c
// calls FUN_002d8816
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"
// refs "guardian_dialog_try_mixed_reality"

bool FUN_002d8024(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_c4 [92];
  uint local_68;
  undefined4 local_64;
  undefined8 *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined8 *local_54;
  uint local_50;
  undefined4 local_4c;
  undefined8 *local_48;
  byte local_44;
  undefined *local_43;
  undefined4 local_3c;
  byte local_38 [8];
  undefined4 local_30;
  byte *local_2c;
  byte *local_28;
  
  cVar2 = *(char *)(param_1 + 0x1291);
  if (cVar2 == '\0') goto LAB_002d809a;
  pbVar6 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002d8370 + 0x2d805a,DAT_002d8374 + 0x2d805c,pbVar6);
  uVar13 = FUN_004835f0();
  *(undefined8 *)(param_1 + 0x1298) = uVar13;
  iVar4 = FUN_002e328c(param_1 + 0x1350,param_2);
  if (iVar4 != 0) {
    FUN_002d8398(param_1,param_2,param_3,param_4);
    goto LAB_002d809a;
  }
  iVar4 = FUN_002e328c(param_1 + 0x135c,param_2);
  if (iVar4 != 0) {
    FUN_002d855c(param_1,param_2,param_3);
    goto LAB_002d809a;
  }
  FUN_002d86dc(param_1 + 0x28,param_2,param_3,param_4);
  uVar5 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar8 = uVar5;
  if ((bVar1 & 1) == 0) {
    uVar8 = (uint)(bVar1 >> 1);
  }
  if (uVar8 == 0xe) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,DAT_002d8378 + 0x2d80d2);
    if (iVar4 != 0) {
      bVar1 = *param_2;
      uVar5 = *(uint *)(param_2 + 4);
      goto LAB_002d80ee;
    }
    uVar7 = 0;
LAB_002d826c:
    FUN_002d8816(param_1,0x3f800000,uVar7);
  }
  else {
LAB_002d80ee:
    uVar8 = (uint)(bVar1 >> 1);
    uVar9 = uVar5;
    if ((bVar1 & 1) == 0) {
      uVar9 = uVar8;
    }
    if (uVar9 == 0xf) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,DAT_002d837c + 0x2d8104);
      if (iVar4 == 0) {
        uVar7 = 1;
        goto LAB_002d826c;
      }
      bVar1 = *param_2;
      uVar5 = *(uint *)(param_2 + 4);
      uVar8 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar8 = uVar5;
    }
    if ((uVar8 == 0x1a) &&
       (iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,DAT_002d8380 + 0x2d8132), iVar4 == 0)) {
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),DAT_002d8384 + 0x2d814e);
      piVar10 = *(int **)(param_1 + 0x20);
      local_54 = (undefined8 *)__wrap__Znwj(0x10);
      iVar4 = DAT_002d8388;
      *(undefined1 *)((int)local_54 + 0xb) = 0;
      *local_54 = *(undefined8 *)(iVar4 + 0x2d816a);
      *(undefined4 *)((int)local_54 + 7) = 0x61746164;
      local_58 = 0xb;
      local_5c = 0x11;
      local_48 = (undefined8 *)__wrap__Znwj(0x20);
      iVar4 = DAT_002d8390;
      uVar13 = *(undefined8 *)(DAT_002d838c + 0x2d819e);
      *local_48 = *(undefined8 *)(DAT_002d838c + 0x2d8196);
      local_48[1] = uVar13;
      *(undefined1 *)(local_48 + 2) = 0;
      local_43 = &DAT_00697275;
      local_44 = 6;
      local_50 = 0x21;
      local_4c = 0x10;
      std::__ndk1::operator+((char *)local_38,(basic_string *)(iVar4 + 0x2d81a2));
      FUN_002178b0(&local_2c,&local_5c,4);
      local_60 = (undefined8 *)__wrap__Znwj(0x30);
      uVar13 = *(undefined8 *)(DAT_002d8394 + 0x2d81e8);
      uVar11 = *(undefined8 *)(DAT_002d8394 + 0x2d81f0);
      uVar12 = *(undefined8 *)(DAT_002d8394 + 0x2d8200);
      local_60[2] = *(undefined8 *)(DAT_002d8394 + 0x2d81f8);
      local_60[3] = uVar12;
      *local_60 = uVar13;
      local_60[1] = uVar11;
      *(undefined2 *)(local_60 + 4) = 0x79;
      local_64 = 0x21;
      local_68 = 0x31;
      FUN_002663b6(auStack_c4);
      (**(code **)(*piVar10 + 8))(piVar10,&local_2c,1,&local_68,auStack_c4);
      FUN_00265de8(auStack_c4);
      if ((local_68 & 1) != 0) {
        __wrap__ZdlPv(local_60);
      }
      pbVar6 = local_2c;
      if (local_2c != (byte *)0x0) {
        while (pbVar3 = local_28, pbVar3 != pbVar6) {
          local_28 = pbVar3 + -0xc;
          if ((*local_28 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
        }
        local_28 = pbVar6;
        __wrap__ZdlPv(local_2c);
      }
      if ((local_38[0] & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      if ((local_44 & 1) != 0) {
        __wrap__ZdlPv(local_3c);
      }
      if ((local_50 & 1) != 0) {
        __wrap__ZdlPv(local_48);
      }
      if ((local_5c & 1) != 0) {
        __wrap__ZdlPv(local_54);
      }
    }
  }
LAB_002d809a:
  return cVar2 != '\0';
}

