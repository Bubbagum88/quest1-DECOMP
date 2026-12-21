// launch-dialogs-flows part 6 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0021335c  FUN_0021335c  [none]
//   00213640  FUN_00213640  [none]
//   002138ac  FUN_002138ac  [none]
//   00213aec  FUN_00213aec  [none]
//   00213bbc  FUN_00213bbc  [none]
//   00213d6c  FUN_00213d6c  [none]
//   00213efc  FUN_00213efc  [none]
//   00214084  FUN_00214084  [none]
//   00214248  FUN_00214248  [none]
//   00214400  FUN_00214400  [none]
//   00215744  FUN_00215744  [none]
//   002158ec  FUN_002158ec  [none]
//   00217492  FUN_00217492  [none]
//   00217498  FUN_00217498  [none]
//   0021749c  FUN_0021749c  [none]
//   002a2b58  FUN_002a2b58  [none]
//   002a2d50  FUN_002a2d50  [none]
//   002e7d8c  FUN_002e7d8c  [none]
//   002e7dc4  FUN_002e7dc4  [none]
//   002e7df8  FUN_002e7df8  [none]
//   002e7e48  FUN_002e7e48  [none]
//   00379a5c  FUN_00379a5c  [none]
//   00379a94  FUN_00379a94  [none]
//   00379afc  FUN_00379afc  [none]
//   00379b28  FUN_00379b28  [none]
//   00379b58  FUN_00379b58  [none]
//   00379b6c  FUN_00379b6c  [none]
//   00379ba0  FUN_00379ba0  [none]
//   00379bfc  FUN_00379bfc  [none]
//   00379c30  FUN_00379c30  [none]
//   00379c4a  FUN_00379c4a  [none]
//   00379c54  FUN_00379c54  [none]
//   00379c8c  FUN_00379c8c  [none]
//   00379d1c  FUN_00379d1c  [none]
//   00379d54  FUN_00379d54  [none]
//   00379dc6  FUN_00379dc6  [none]
//   00379df8  FUN_00379df8  [none]
//   00379e5c  FUN_00379e5c  [none]
//   00379e88  FUN_00379e88  [none]
//   0037b4b8  FUN_0037b4b8  [none]
//   0037b4f0  FUN_0037b4f0  [none]
//   0037b546  FUN_0037b546  [none]
//   0037b588  FUN_0037b588  [none]
//   0037b800  FUN_0037b800  [none]
//   0037b8a0  FUN_0037b8a0  [none]
//   0037b914  FUN_0037b914  [none]
//   0037b9d4  FUN_0037b9d4  [none]
//   0037ba04  FUN_0037ba04  [none]
//   0037ba34  FUN_0037ba34  [none]
//   0037ba42  FUN_0037ba42  [none]
//   0037ba5c  FUN_0037ba5c  [none]
//   0037ba80  FUN_0037ba80  [none]
//   0037d248  FUN_0037d248  [none]
//   0037d39c  FUN_0037d39c  [none]
//   003f3814  FUN_003f3814  [none]
//   003f3930  FUN_003f3930  [none]
//   003f39ec  FUN_003f39ec  [none]
//   003f3a48  FUN_003f3a48  [none]
//   003f3a88  FUN_003f3a88  [none]
//   003f3ae4  FUN_003f3ae4  [none]
//   003f3bb8  FUN_003f3bb8  [none]

// ==== 0021335c  FUN_0021335c  size=614

void FUN_0021335c(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_r11;
  byte *local_3c;
  byte *local_38;
  byte *local_30;
  byte *local_2c;
  undefined4 local_28;
  
  iVar12 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar12 == iVar4) {
    return;
  }
LAB_00213396:
  uVar10 = *(uint *)(param_2 + 0x10);
  local_28 = 0;
  local_30 = (byte *)0x0;
  local_2c = (byte *)0x0;
  if (uVar10 != 0) {
    uVar5 = uVar10 - (uVar10 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      uVar9 = uVar10 - 1 & 0xf4d78ecd;
    }
    else {
      uVar9 = 0xf4d78ecd;
      if (uVar10 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar10);
        uVar9 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*(int *)(param_2 + 0xc) + uVar9 * 4);
    if (piVar6 != (int *)0x0) {
      unaff_r11 = (int *)*piVar6;
    }
    if (piVar6 != (int *)0x0 && unaff_r11 != (int *)0x0) {
      if (uVar5 < 2) {
        do {
          if (unaff_r11[1] == 0xf4d78ecd) {
            if ((char *)unaff_r11[2] == "IPanelApp") goto LAB_00213506;
          }
          else if ((unaff_r11[1] & uVar10 - 1) != uVar9) break;
          unaff_r11 = (int *)*unaff_r11;
        } while (unaff_r11 != (int *)0x0);
      }
      else {
        do {
          uVar5 = unaff_r11[1];
          if (uVar5 == 0xf4d78ecd) {
            if ((char *)unaff_r11[2] == "IPanelApp") goto LAB_00213506;
          }
          else {
            if (uVar10 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar10);
              uVar5 = extraout_r1_00;
            }
            if (uVar5 != uVar9) break;
          }
          unaff_r11 = (int *)*unaff_r11;
        } while (unaff_r11 != (int *)0x0);
      }
    }
  }
  puVar7 = (undefined4 *)FUN_001a61ac(param_2);
  puVar11 = (undefined4 *)*puVar7;
  puVar7 = (undefined4 *)puVar7[1];
  if (puVar11 != puVar7) goto LAB_00213440;
  goto LAB_00213514;
LAB_00213506:
  puVar11 = (undefined4 *)unaff_r11[3];
  puVar7 = (undefined4 *)unaff_r11[4];
  if (puVar11 != puVar7) {
LAB_00213440:
    do {
      piVar6 = (int *)*puVar11;
      iVar8 = (**(code **)(*piVar6 + 0x50))(piVar6);
      if (iVar8 == 0) {
        (**(code **)(*piVar6 + 0x174))(piVar6,iVar12 + 0xc,&local_30);
      }
      puVar11 = puVar11 + 2;
    } while (puVar7 != puVar11);
  }
LAB_00213514:
  iVar8 = *(int *)(iVar12 + 0x18);
  if (iVar8 != 0) {
    FUN_001a8286(&local_3c,&local_30);
    FUN_003950a8(param_1,iVar8,&local_3c);
    pbVar3 = local_3c;
    pbVar1 = local_38;
    if (local_3c != (byte *)0x0) {
      while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
        pbVar1 = pbVar2 + -0xc;
        if ((*pbVar1 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
        }
      }
      local_38 = pbVar3;
      __wrap__ZdlPv(local_3c);
    }
  }
  pbVar3 = local_30;
  pbVar1 = local_2c;
  if (local_30 != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_2c = pbVar3;
    __wrap__ZdlPv(local_30);
  }
  iVar12 = iVar12 + 0x1c;
  if (iVar12 == iVar4) {
    iVar12 = *(int *)(param_1 + 0x20);
    for (iVar4 = *(int *)(param_1 + 0x24); iVar4 != iVar12; iVar4 = iVar4 + -0x1c) {
      if ((*(byte *)(iVar4 + -0x10) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -8));
      }
      if ((*(byte *)(iVar4 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x14));
      }
    }
    *(int *)(param_1 + 0x24) = iVar12;
    return;
  }
  goto LAB_00213396;
}


// ==== 00213640  FUN_00213640  size=68

void FUN_00213640(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **local_30 [4];
  int *local_20;
  int local_14;
  
  local_20 = (int *)local_30;
  local_14 = (int)__stack_chk_guard;
  local_30[0] = &PTR_FUN_0019220e_1_00580454;
  FUN_003cb424(param_1,param_2,local_30);
  if (local_30 == (undefined ***)local_20) {
    pcVar1 = *(code **)(*local_20 + 0x10);
  }
  else {
    if (local_20 == (int *)0x0) goto LAB_00213674;
    pcVar1 = *(code **)(*local_20 + 0x14);
  }
  (*pcVar1)();
LAB_00213674:
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002138ac  FUN_002138ac  size=540

void FUN_002138ac(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  undefined4 *puVar9;
  int *unaff_r7;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  
  uVar8 = *(uint *)(param_2 + 0x10);
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  param_1[2] = 0;
  *param_1 = (int)piVar1;
  if (uVar8 != 0) {
    uVar2 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar12 = uVar8 - 1 & 0xf4d78ecd;
    }
    else {
      uVar12 = 0xf4d78ecd;
      if (uVar8 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar8);
        uVar12 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_2 + 0xc) + uVar12 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r7 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213ab4;
          }
          else if ((unaff_r7[1] & uVar8 - 1) != uVar12) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r7[1];
          if (uVar2 == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213ab4;
          }
          else {
            if (uVar8 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar8);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar12) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_2);
  puVar9 = (undefined4 *)*puVar4;
  puVar4 = (undefined4 *)puVar4[1];
  if (puVar9 == puVar4) {
    return;
  }
LAB_00213972:
  do {
    piVar3 = (int *)*puVar9;
    iVar5 = (**(code **)(*piVar3 + 0x50))(piVar3);
    if (iVar5 == 0) {
      iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      piVar10 = (int *)*piVar1;
      piVar3 = piVar1;
      piVar11 = piVar1;
      while (piVar10 != (int *)0x0) {
        while (piVar11 = piVar10, iVar5 < piVar11[4]) {
          piVar3 = piVar11;
          piVar10 = (int *)*piVar11;
          if ((int *)*piVar11 == (int *)0x0) {
            iVar6 = *piVar11;
            goto joined_r0x002139f8;
          }
        }
        if (iVar5 <= piVar11[4]) break;
        piVar3 = piVar11 + 1;
        piVar10 = (int *)*piVar3;
      }
      iVar6 = *piVar3;
joined_r0x002139f8:
      if (iVar6 == 0) {
        puVar7 = (undefined4 *)__wrap__Znwj(0x14);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = piVar11;
        puVar7[4] = iVar5;
        *piVar3 = (int)puVar7;
        if (*(int *)*param_1 != 0) {
          *param_1 = *(int *)*param_1;
          puVar7 = (undefined4 *)*piVar3;
        }
        FUN_001a706e(param_1[1],puVar7);
        param_1[2] = param_1[2] + 1;
      }
    }
    puVar9 = puVar9 + 2;
    if (puVar9 == puVar4) {
      return;
    }
  } while( true );
LAB_00213ab4:
  puVar9 = (undefined4 *)unaff_r7[3];
  puVar4 = (undefined4 *)unaff_r7[4];
  if (puVar9 == puVar4) {
    return;
  }
  goto LAB_00213972;
}


// ==== 00213aec  FUN_00213aec  size=186

void FUN_00213aec(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = (undefined4 *)*param_2;
  puVar9 = (undefined4 *)param_2[1];
  param_1[2] = 0;
  piVar1 = param_1 + 1;
  *piVar1 = 0;
  *param_1 = (int)piVar1;
  do {
    if (puVar8 == puVar9) {
      return;
    }
    piVar5 = (int *)*puVar8;
    iVar2 = (**(code **)(*piVar5 + 0x50))(piVar5);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*piVar5 + 0x2c))(piVar5);
      piVar6 = (int *)*piVar1;
      piVar5 = piVar1;
      piVar7 = piVar1;
      while (piVar6 != (int *)0x0) {
        while (piVar7 = piVar6, iVar2 < piVar7[4]) {
          piVar5 = piVar7;
          piVar6 = (int *)*piVar7;
          if ((int *)*piVar7 == (int *)0x0) {
            iVar3 = *piVar7;
            goto joined_r0x00213b9c;
          }
        }
        if (iVar2 <= piVar7[4]) break;
        piVar5 = piVar7 + 1;
        piVar6 = (int *)*piVar5;
      }
      iVar3 = *piVar5;
joined_r0x00213b9c:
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
    puVar8 = puVar8 + 1;
  } while( true );
}


// ==== 00213bbc  FUN_00213bbc  size=418

int * FUN_00213bbc(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *extraout_r1;
  char *extraout_r1_00;
  int *unaff_r5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  pcVar9 = *(char **)(param_1 + 0x10);
  pcVar5 = param_2;
  if (pcVar9 != (char *)0x0) {
    uVar1 = (int)pcVar9 - ((uint)pcVar9 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    pcVar5 = (char *)0x5bd1e995;
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      pcVar5 = pcVar9 + -1;
      pcVar7 = (char *)((uint)pcVar5 & 0xf4d78ecd);
    }
    else {
      pcVar7 = (char *)0xf4d78ecd;
      if (pcVar9 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar9);
        pcVar5 = extraout_r1;
        pcVar7 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + (int)pcVar7 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r5 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r5 != (int *)0x0) {
      if (uVar1 < 2) {
        pcVar5 = "IPanelApp";
        do {
          if (unaff_r5[1] == 0xf4d78ecd) {
            if ((char *)unaff_r5[2] == "IPanelApp") goto LAB_00213d46;
          }
          else if ((char *)(unaff_r5[1] & (uint)(pcVar9 + -1)) != pcVar7) break;
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
      else {
        do {
          pcVar4 = (char *)unaff_r5[1];
          pcVar5 = (char *)0xf4d78ecd;
          if (pcVar4 == (char *)0xf4d78ecd) {
            pcVar5 = "IPanelApp";
            if ((char *)unaff_r5[2] == "IPanelApp") goto LAB_00213d46;
          }
          else {
            if (pcVar9 <= pcVar4) {
              FUN_0057a3fc(pcVar4,pcVar9);
              pcVar4 = extraout_r1_00;
              pcVar5 = extraout_r1_00;
            }
            if (pcVar4 != pcVar7) break;
          }
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_001a61ac(param_1,pcVar5);
  puVar8 = (undefined4 *)puVar3[1];
  puVar6 = (undefined4 *)*puVar3;
  if ((undefined4 *)*puVar3 == puVar8) {
    return (int *)0x0;
  }
LAB_00213c6e:
  do {
    puVar3 = puVar6 + 2;
    piVar2 = (int *)*puVar6;
    pcVar5 = (char *)(**(code **)(*piVar2 + 0x2c))(piVar2);
    if (pcVar5 == param_2) {
      return piVar2;
    }
    puVar6 = puVar3;
  } while (puVar8 != puVar3);
  return (int *)0x0;
LAB_00213d46:
  puVar6 = (undefined4 *)unaff_r5[3];
  puVar8 = (undefined4 *)unaff_r5[4];
  if (puVar6 == puVar8) {
    return (int *)0x0;
  }
  goto LAB_00213c6e;
}


// ==== 00213d6c  FUN_00213d6c  size=388

undefined4 FUN_00213d6c(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *unaff_r7;
  uint uVar8;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar8 = uVar5 - 1 & 0xf4d78ecd;
    }
    else {
      uVar8 = 0xf4d78ecd;
      if (uVar5 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar5);
        uVar8 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + uVar8 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213eea;
          }
          else if ((unaff_r7[1] & uVar5 - 1) != uVar8) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_00213eea;
          }
          else {
            if (uVar5 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar5);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar8) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)FUN_001a61ac(param_1);
LAB_00213e0c:
  puVar6 = (undefined4 *)*piVar2;
  puVar7 = (undefined4 *)piVar2[1];
  while( true ) {
    if (puVar6 == puVar7) {
      return 0;
    }
    uVar4 = *puVar6;
    iVar3 = FUN_001a6bb0(puVar6[1] + 0xf4);
    if ((iVar3 != 0) && (iVar3 = FUN_003c9556(), iVar3 != 0)) break;
    puVar6 = puVar6 + 2;
  }
  return uVar4;
LAB_00213eea:
  piVar2 = unaff_r7 + 3;
  goto LAB_00213e0c;
}


// ==== 00213efc  FUN_00213efc  size=380

void FUN_00213efc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *unaff_r7;
  uint uVar7;
  
  FUN_002f2712();
  uVar5 = *(uint *)(param_2 + 0x10);
  if (uVar5 != 0) {
    uVar1 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar7 = uVar5 - 1 & 0xf4d78ecd;
    }
    else {
      uVar7 = 0xf4d78ecd;
      if (uVar5 < 0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,uVar5);
        uVar7 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_2 + 0xc) + uVar7 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r7 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_0021406a;
          }
          else if ((unaff_r7[1] & uVar5 - 1) != uVar7) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r7[1];
          if (uVar1 == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_0021406a;
          }
          else {
            if (uVar5 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar5);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar7) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_001a61ac(param_2);
  puVar6 = (undefined4 *)puVar3[1];
  puVar4 = (undefined4 *)*puVar3;
  if ((undefined4 *)*puVar3 == puVar6) {
    return;
  }
LAB_00213faa:
  do {
    puVar3 = puVar4 + 2;
    (**(code **)(*(int *)*puVar4 + 0x18c))();
    puVar4 = puVar3;
  } while (puVar6 != puVar3);
  return;
LAB_0021406a:
  puVar4 = (undefined4 *)unaff_r7[3];
  puVar6 = (undefined4 *)unaff_r7[4];
  if (puVar4 == puVar6) {
    return;
  }
  goto LAB_00213faa;
}


// ==== 00214084  FUN_00214084  size=650

void FUN_00214084(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  char *extraout_r1;
  char *pcVar7;
  char *extraout_r1_00;
  char *extraout_r1_01;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *unaff_r7;
  char *pcVar11;
  float fVar12;
  undefined4 local_78;
  float local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  uVar1 = FUN_002d5db8(param_4);
  FUN_002f270c(param_1,uVar1);
  pcVar11 = (char *)param_3[4];
  local_2c = param_5;
  pcVar7 = extraout_r1;
  if (pcVar11 != (char *)0x0) {
    uVar2 = (int)pcVar11 - ((uint)pcVar11 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    pcVar7 = (char *)0x5bd1e995;
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      pcVar7 = pcVar11 + -1;
      pcVar9 = (char *)((uint)pcVar7 & 0xf4d78ecd);
    }
    else {
      pcVar9 = (char *)0xf4d78ecd;
      if (pcVar11 < (char *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,pcVar11);
        pcVar7 = extraout_r1_00;
        pcVar9 = extraout_r1_00;
      }
    }
    piVar3 = *(int **)(param_3[3] + (int)pcVar9 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r7 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r7 != (int *)0x0) {
      if (uVar2 < 2) {
        pcVar7 = "IPanelApp";
        do {
          if (unaff_r7[1] == 0xf4d78ecd) {
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_0021422a;
          }
          else if ((char *)(unaff_r7[1] & (uint)(pcVar11 + -1)) != pcVar9) break;
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
      else {
        local_30 = param_3;
        do {
          pcVar5 = (char *)unaff_r7[1];
          pcVar7 = (char *)0xf4d78ecd;
          if (pcVar5 == (char *)0xf4d78ecd) {
            pcVar7 = "IPanelApp";
            if ((char *)unaff_r7[2] == "IPanelApp") goto LAB_0021422a;
          }
          else {
            if (pcVar11 <= pcVar5) {
              FUN_0057a3fc(pcVar5,pcVar11);
              pcVar5 = extraout_r1_01;
              pcVar7 = extraout_r1_01;
              param_3 = local_30;
            }
            if (pcVar5 != pcVar9) break;
          }
          unaff_r7 = (int *)*unaff_r7;
        } while (unaff_r7 != (int *)0x0);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_001a61ac(param_3,pcVar7);
  puVar10 = (undefined4 *)puVar4[1];
  puVar8 = (undefined4 *)*puVar4;
  if ((undefined4 *)*puVar4 == puVar10) goto LAB_0021415e;
LAB_0021414c:
  do {
    puVar4 = puVar8 + 2;
    (**(code **)(*(int *)*puVar8 + 0x188))((int *)*puVar8,uVar1);
    puVar8 = puVar4;
  } while (puVar10 != puVar4);
LAB_0021415e:
  FUN_003c9f74(&local_34,local_2c,3);
  FUN_003ccb98(*(undefined4 *)(param_2 + 0x1c),&DAT_00687148);
  puVar10 = local_30;
  fVar12 = 3.4028235e+38;
  for (puVar8 = local_34; puVar8 != puVar10; puVar8 = puVar8 + 1) {
    piVar3 = (int *)*puVar8;
    iVar6 = (**(code **)(*piVar3 + 0x18))(piVar3);
    if ((iVar6 == 0) &&
       ((**(code **)(*piVar3 + 0x1c))(&local_78,piVar3),
       (int)((uint)(local_74 < fVar12) << 0x1f) < 0)) {
      fVar12 = local_74;
    }
  }
  fVar12 = (float)FUN_00325980(fVar12,uVar1);
  if (fVar12 != 0.0) {
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0;
    local_74 = 0.0;
    local_50 = 0x3f800000;
    local_3c = 0x3f800000;
    local_64 = 0x3f800000;
    local_78 = 0x3f800000;
    local_44 = 0;
    uStack_40 = 0;
    local_4c = 0;
    uStack_48 = 0;
    fStack_5c = fVar12;
    uStack_58 = uStack_6c;
    uStack_54 = uStack_68;
    FUN_003ccb98(*(undefined4 *)(param_2 + 0x1c));
  }
  if (local_34 != (undefined4 *)0x0) {
    local_30 = local_34;
    __wrap__ZdlPv();
  }
  return;
LAB_0021422a:
  puVar8 = (undefined4 *)unaff_r7[3];
  puVar10 = (undefined4 *)unaff_r7[4];
  if (puVar8 == puVar10) goto LAB_0021415e;
  goto LAB_0021414c;
}


// ==== 00214248  FUN_00214248  size=426

void FUN_00214248(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int *extraout_r1;
  int *extraout_r1_00;
  int *unaff_r4;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  piVar7 = *(int **)(param_1 + 0x10);
  pcVar5 = (char *)param_2;
  if (piVar7 != (int *)0x0) {
    uVar1 = (int)piVar7 - ((uint)piVar7 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    pcVar5 = (char *)0x5bd1e995;
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      pcVar5 = (char *)((int)piVar7 + -1);
      piVar8 = (int *)((uint)pcVar5 & 0xf4d78ecd);
    }
    else {
      piVar8 = (int *)0xf4d78ecd;
      if (piVar7 < (int *)0xf4d78ece) {
        FUN_0057a3fc(0xf4d78ecd,piVar7);
        pcVar5 = (char *)extraout_r1;
        piVar8 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xc) + (int)piVar8 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        pcVar5 = "IPanelApp";
        do {
          if (unaff_r4[1] == 0xf4d78ecd) {
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_002143d0;
          }
          else if ((int *)(unaff_r4[1] & (uint)((int)piVar7 + -1)) != piVar8) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          piVar2 = (int *)unaff_r4[1];
          pcVar5 = (char *)0xf4d78ecd;
          if (piVar2 == (int *)0xf4d78ecd) {
            pcVar5 = "IPanelApp";
            if ((char *)unaff_r4[2] == "IPanelApp") goto LAB_002143d0;
          }
          else {
            if (piVar7 <= piVar2) {
              FUN_0057a3fc(piVar2,piVar7);
              piVar2 = extraout_r1_00;
              pcVar5 = (char *)extraout_r1_00;
            }
            if (piVar2 != piVar8) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_001a61ac(param_1,pcVar5);
  puVar6 = (undefined4 *)*puVar3;
  puVar3 = (undefined4 *)puVar3[1];
  if (puVar6 == puVar3) goto LAB_002143de;
LAB_002142f2:
  do {
    iVar4 = (**(code **)(*(int *)*puVar6 + 0xe8))();
    if (iVar4 == 0) break;
    bVar9 = puVar3 + -2 != puVar6;
    puVar6 = puVar6 + 2;
  } while (bVar9);
LAB_002143e0:
                    /* WARNING: Could not recover jumptable at 0x002143f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0xb0))(param_2,iVar4);
  return;
LAB_002143d0:
  puVar6 = (undefined4 *)unaff_r4[3];
  puVar3 = (undefined4 *)unaff_r4[4];
  if (puVar6 == puVar3) {
LAB_002143de:
    iVar4 = 1;
    goto LAB_002143e0;
  }
  goto LAB_002142f2;
}


// ==== 00214400  FUN_00214400  size=58

bool FUN_00214400(undefined4 param_1)

{
  bool bVar1;
  byte local_18 [8];
  undefined4 local_10;
  char local_c;
  char local_b;
  char local_9;
  
  FUN_0026ec5c(local_18,param_1);
  if ((local_c == '\0') && (local_b == '\0')) {
    bVar1 = local_9 == '\0';
  }
  else {
    bVar1 = false;
  }
  if ((local_18[0] & 1) != 0) {
    __wrap__ZdlPv(local_10);
  }
  return bVar1;
}


// ==== 00215744  FUN_00215744  size=196

undefined4 FUN_00215744(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar1 = (float)FUN_0037c2c4();
  fVar2 = (float)FUN_0037c2ca(param_1);
  iVar3 = FUN_00381dac(param_2);
  if (iVar3 != 0) {
    iVar3 = FUN_00381dba(param_2);
    if (iVar3 != 0) {
      local_1c = (float)FUN_00381dba(param_2);
      local_20 = 1.82169e-44;
      local_24 = 3.64338e-44;
      pfVar7 = &local_24;
      if ((int)local_1c < 0x1b) {
        pfVar7 = &local_1c;
      }
      pfVar5 = &local_20;
      if (0xc < (int)local_1c) {
        pfVar5 = pfVar7;
      }
      fVar1 = *pfVar5;
    }
    fVar4 = (float)FUN_00381dc2(param_2);
    if (fVar4 != 0.0) {
      local_1c = (float)FUN_00381dc2(param_2);
      local_24 = 2.0;
      local_20 = 1.0;
      pfVar7 = &local_24;
      if (local_1c <= 2.0) {
        pfVar7 = &local_1c;
      }
      pfVar5 = &local_20;
      if (-1 < (int)((uint)(local_1c < 1.0) << 0x1f)) {
        pfVar5 = pfVar7;
      }
      fVar2 = *pfVar5;
    }
  }
  uVar6 = __wrap__Znwj(0x18);
  FUN_002665e0(uVar6,fVar1,fVar2);
  return uVar6;
}


// ==== 002158ec  FUN_002158ec  size=54

basic_string * FUN_002158ec(basic_string *param_1)

{
  int iVar1;
  undefined1 in_stack_00000000;
  undefined1 in_stack_00000004;
  
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(param_1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(iVar1 + 0xc));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18);
  param_1[0x24] = in_stack_00000000;
  param_1[0x25] = in_stack_00000004;
  return param_1;
}


// ==== 00217492  FUN_00217492  size=6

undefined1 FUN_00217492(int param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}


// ==== 00217498  FUN_00217498  size=4

int FUN_00217498(int param_1)

{
  return param_1 + 0xc;
}


// ==== 0021749c  FUN_0021749c  size=4

int FUN_0021749c(int param_1)

{
  return param_1 + 0x18;
}


// ==== 002a2b58  FUN_002a2b58  size=498

undefined4 FUN_002a2b58(byte *param_1)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  size_t sVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *__s2;
  
  uVar2 = DAT_006ccd74;
  uVar6 = *(uint *)(param_1 + 4);
  pbVar10 = *(byte **)(param_1 + 8);
  uVar4 = uVar6;
  __n = uVar6;
  __s2 = pbVar10;
  if ((*param_1 & 1) == 0) {
    uVar6 = (uint)(*param_1 >> 1);
    pbVar10 = param_1 + 1;
    uVar4 = uVar6;
    __n = uVar6;
    __s2 = pbVar10;
  }
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    iVar8 = *(int *)pbVar10;
    pbVar10 = pbVar10 + 4;
    uVar4 = uVar4 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      if (uVar6 != 3) goto LAB_002a2bc0;
      uVar4 = uVar4 ^ (uint)pbVar10[2] << 0x10;
    }
    uVar4 = uVar4 ^ (uint)pbVar10[1] << 8;
  }
  uVar4 = (uVar4 ^ *pbVar10) * 0x5bd1e995;
LAB_002a2bc0:
  puVar7 = &DAT_006ccd58;
  if (DAT_006ccd74 != 0) {
    uVar6 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar6 = uVar6 ^ uVar6 >> 0xf;
    uVar4 = DAT_006ccd74 - (DAT_006ccd74 >> 1 & 0x55555555);
    uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333);
    uVar4 = (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 < 2) {
      uVar9 = uVar6 & DAT_006ccd74 - 1;
    }
    else {
      uVar9 = uVar6;
      if (DAT_006ccd74 <= uVar6) {
        FUN_0057a3fc(uVar6,DAT_006ccd74);
        uVar9 = extraout_r1;
      }
    }
    puVar3 = *(undefined4 **)(DAT_006ccd70 + uVar9 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar3;
    }
    if (puVar3 != (undefined4 *)0x0 && puVar7 != (undefined4 *)0x0) {
      if (uVar4 < 2) {
        if (__n == 0) {
          do {
            if (puVar7[1] == uVar6) {
              uVar4 = puVar7[3];
              if ((*(byte *)(puVar7 + 2) & 1) == 0) {
                uVar4 = (uint)(*(byte *)(puVar7 + 2) >> 1);
              }
              if (uVar4 == 0) goto LAB_002a2d42;
            }
            else if ((puVar7[1] & uVar2 - 1) != uVar9) {
              return 0;
            }
            puVar7 = (undefined4 *)*puVar7;
          } while (puVar7 != (undefined4 *)0x0);
        }
        else {
          do {
            if (puVar7[1] == uVar6) {
              bVar1 = *(byte *)(puVar7 + 2);
              sVar5 = puVar7[3];
              if ((bVar1 & 1) == 0) {
                sVar5 = (size_t)(bVar1 >> 1);
              }
              if (sVar5 == __n) {
                if ((bVar1 & 1) == 0) {
                  uVar4 = 0;
                  while (*(byte *)((int)puVar7 + uVar4 + 9) == __s2[uVar4]) {
                    uVar4 = uVar4 + 1;
                    if (bVar1 >> 1 == uVar4) goto LAB_002a2d3c;
                  }
                }
                else {
                  iVar8 = memcmp((void *)puVar7[4],__s2,__n);
                  if (iVar8 == 0) goto LAB_002a2d42;
                }
              }
            }
            else if ((puVar7[1] & uVar2 - 1) != uVar9) {
              return 0;
            }
            puVar7 = (undefined4 *)*puVar7;
          } while (puVar7 != (undefined4 *)0x0);
        }
      }
      else if (__n == 0) {
        do {
          uVar4 = puVar7[1];
          if (uVar4 == uVar6) {
            uVar4 = puVar7[3];
            if ((*(byte *)(puVar7 + 2) & 1) == 0) {
              uVar4 = (uint)(*(byte *)(puVar7 + 2) >> 1);
            }
            if (uVar4 == 0) goto LAB_002a2d42;
          }
          else {
            if (uVar2 <= uVar4) {
              FUN_0057a3fc(uVar4,uVar2);
              uVar4 = extraout_r1_00;
            }
            if (uVar4 != uVar9) {
              return 0;
            }
          }
          puVar7 = (undefined4 *)*puVar7;
        } while (puVar7 != (undefined4 *)0x0);
      }
      else {
        do {
          uVar4 = puVar7[1];
          if (uVar4 == uVar6) {
            bVar1 = *(byte *)(puVar7 + 2);
            sVar5 = puVar7[3];
            if ((bVar1 & 1) == 0) {
              sVar5 = (size_t)(bVar1 >> 1);
            }
            if (sVar5 == __n) {
              if ((bVar1 & 1) == 0) {
                uVar4 = 0;
                while (*(byte *)((int)puVar7 + uVar4 + 9) == __s2[uVar4]) {
                  uVar4 = uVar4 + 1;
                  if (bVar1 >> 1 == uVar4) goto LAB_002a2d3c;
                }
              }
              else {
                iVar8 = memcmp((void *)puVar7[4],__s2,__n);
                if (iVar8 == 0) goto LAB_002a2d42;
              }
            }
          }
          else {
            if (uVar2 <= uVar4) {
              FUN_0057a3fc(uVar4,uVar2);
              uVar4 = extraout_r1_01;
            }
            if (uVar4 != uVar9) {
              return 0;
            }
          }
          puVar7 = (undefined4 *)*puVar7;
        } while (puVar7 != (undefined4 *)0x0);
      }
      return 0;
    }
  }
  return 0;
LAB_002a2d3c:
  if (puVar7 == (undefined4 *)0x0) {
    return 0;
  }
LAB_002a2d42:
  return *(undefined4 *)(puVar7[5] + 8);
}


// ==== 002a2d50  FUN_002a2d50  size=186

undefined4 FUN_002a2d50(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  size_t __n;
  byte *__s2;
  undefined4 *puVar6;
  
  __n = *(size_t *)(param_1 + 4);
  __s2 = *(byte **)(param_1 + 8);
  if ((*param_1 & 1) == 0) {
    __s2 = param_1 + 1;
    __n = (size_t)(*param_1 >> 1);
  }
  puVar6 = &DAT_006cc54c;
  do {
    pbVar4 = (byte *)*puVar6;
    bVar1 = *pbVar4;
    uVar2 = *(uint *)(pbVar4 + 4);
    if ((bVar1 & 1) == 0) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    if (uVar2 == __n) {
      if ((bVar1 & 1) == 0) {
        if (__n == 0) goto LAB_002a2dfe;
        uVar2 = (uint)(bVar1 >> 1);
        pbVar5 = __s2;
        while (pbVar4 = pbVar4 + 1, *pbVar4 == *pbVar5) {
          pbVar5 = pbVar5 + 1;
          uVar2 = uVar2 - 1;
          if (uVar2 == 0) goto LAB_002a2dfe;
        }
      }
      else if ((__n == 0) || (iVar3 = memcmp(*(void **)(pbVar4 + 8),__s2,__n), iVar3 == 0))
      goto LAB_002a2dfe;
    }
    pbVar4 = (byte *)puVar6[1];
    bVar1 = *pbVar4;
    uVar2 = *(uint *)(pbVar4 + 4);
    if ((bVar1 & 1) == 0) {
      uVar2 = (uint)(bVar1 >> 1);
    }
    if (uVar2 == __n) {
      if ((bVar1 & 1) == 0) {
        if (__n == 0) goto LAB_002a2dfe;
        uVar2 = (uint)(bVar1 >> 1);
        pbVar5 = __s2;
        while (pbVar4 = pbVar4 + 1, *pbVar4 == *pbVar5) {
          pbVar5 = pbVar5 + 1;
          uVar2 = uVar2 - 1;
          if (uVar2 == 0) goto LAB_002a2dfe;
        }
      }
      else if ((__n == 0) || (iVar3 = memcmp(*(void **)(pbVar4 + 8),__s2,__n), iVar3 == 0)) {
LAB_002a2dfe:
        return puVar6[2];
      }
    }
    puVar6 = puVar6 + 5;
    if (puVar6 == &DAT_006cc998) {
      return 0;
    }
  } while( true );
}


// ==== 002e7d8c  FUN_002e7d8c  size=50

void FUN_002e7d8c(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x10);
  param_1[2] = pcVar1;
  *param_1 = 0x11;
  param_1[1] = 0xb;
  builtin_strncpy(pcVar1,"DesktopFlow",0xc);
  return;
}


// ==== 002e7dc4  FUN_002e7dc4  size=34

undefined4 * FUN_002e7dc4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_00586030;
  uVar1 = __wrap__Znwj(0x168);
  FUN_002e9b80();
  param_1[1] = uVar1;
  return param_1;
}


// ==== 002e7df8  FUN_002e7df8  size=60

undefined4 *
FUN_002e7df8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_00586030;
  uVar1 = __wrap__Znwj(0x168);
  FUN_002e9dd0(uVar1,param_2,param_3,param_4,param_5);
  param_1[1] = uVar1;
  return param_1;
}


// ==== 002e7e48  FUN_002e7e48  size=36

undefined4 * FUN_002e7e48(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &DAT_00586030;
  param_1[1] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}


// ==== 00379a5c  FUN_00379a5c  size=50

void FUN_00379a5c(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x10);
  param_1[2] = pcVar1;
  pcVar1[0xd] = '\0';
  builtin_strncpy(pcVar1,"Guideboo",8);
  *param_1 = 0x11;
  param_1[1] = 0xd;
  builtin_strncpy(pcVar1 + 5,"bookFlow",8);
  return;
}


// ==== 00379a94  FUN_00379a94  size=74

undefined4 *
FUN_00379a94(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  FUN_002e95bc(param_1,1,0,0,0);
  param_1[6] = param_6;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[5] = param_5;
  *param_1 = &PTR_FUN_00379afc_1_0058a5d8;
  uVar1 = __wrap__Znwj(0x28);
  FUN_002e7eb0();
  param_1[7] = uVar1;
  return param_1;
}


// ==== 00379afc  FUN_00379afc  size=40

void FUN_00379afc(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00379afc_1_0058a5d8;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  thunk_FUN_002e7e48(param_1);
  return;
}


// ==== 00379b28  FUN_00379b28  size=44

void FUN_00379b28(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00379afc_1_0058a5d8;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  thunk_FUN_002e7e48(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 00379b58  FUN_00379b58  size=20

bool FUN_00379b58(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_001c3e7c(*(undefined4 *)(param_1 + 0xc));
  return *piVar1 == 2;
}


// ==== 00379b6c  FUN_00379b6c  size=48

void FUN_00379b6c(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  *param_1 = 0x21;
  param_1[1] = 0x14;
  builtin_strncpy(pcVar1,"ImmersiveDesktopFlow",0x15);
  return;
}


// ==== 00379ba0  FUN_00379ba0  size=38

void FUN_00379ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_002e8160(param_1,param_4,param_2,0,0,0);
  puVar1[4] = param_3;
  *puVar1 = &PTR_thunk_FUN_002e7e48_1_0058a63c;
  return;
}


// ==== 00379bfc  FUN_00379bfc  size=48

void FUN_00379bfc(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  *param_1 = 0x21;
  param_1[1] = 0x14;
  builtin_strncpy(pcVar1,"OverlayAssistantFlow",0x15);
  return;
}


// ==== 00379c30  FUN_00379c30  size=14

void FUN_00379c30(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0019220e_1_0058a6a0;
  param_1[1] = param_2;
  return;
}


// ==== 00379c4a  FUN_00379c4a  size=10

void FUN_00379c4a(undefined4 param_1,int param_2)

{
  FUN_002d5c68(param_1,*(undefined4 *)(param_2 + 4));
  return;
}


// ==== 00379c54  FUN_00379c54  size=52

void FUN_00379c54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_002e7df8(param_1,0,0,0,0);
  *(undefined1 *)(puVar1 + 6) = param_6;
  puVar1[2] = param_3;
  puVar1[3] = param_2;
  puVar1[4] = param_4;
  puVar1[5] = param_5;
  *puVar1 = &PTR_thunk_FUN_002e7e48_1_0058a6d8;
  return;
}


// ==== 00379c8c  FUN_00379c8c  size=26

undefined4 FUN_00379c8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002f20ec(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_00283960();
    uVar2 = FUN_0026e018();
    return uVar2;
  }
  return 0;
}


// ==== 00379d1c  FUN_00379d1c  size=52

void FUN_00379d1c(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1,"ReprojectedOSDialogFlow",0x17);
  *param_1 = 0x21;
  param_1[1] = 0x17;
  pcVar1[0x17] = '\0';
  return;
}


// ==== 00379d54  FUN_00379d54  size=100

void FUN_00379d54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 local_24;
  undefined4 local_22;
  
  piVar2 = (int *)FUN_001a832c();
  if (*(char *)(param_1 + 0x18) != '\0') {
    local_22 = 0x100;
    local_24 = 1;
    uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2);
    local_22._0_3_ = CONCAT12(uVar1,(undefined2)local_22);
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = (**(code **)(*piVar2 + 0x80))(piVar2);
    uVar4 = (**(code **)(*piVar2 + 0x88))(piVar2);
    FUN_002e92c8(uVar5,uVar6,param_2,&local_24,uVar3,uVar4,param_4);
  }
  return;
}


// ==== 00379dc6  FUN_00379dc6  size=26

undefined4 FUN_00379dc6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002f20ec(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    FUN_00283960();
    uVar2 = FUN_0026e7ec();
    return uVar2;
  }
  return 0;
}


// ==== 00379df8  FUN_00379df8  size=94

void FUN_00379df8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_002e95bc(param_1,0,0,0,0);
  *(undefined1 *)(puVar1 + 7) = param_7;
  puVar1[0xc] = 0;
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = param_4;
  puVar1[5] = param_5;
  puVar1[6] = param_6;
  puVar1[0x12] = 60000;
  puVar1[0x13] = 0;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)((int)puVar1 + 0x41) = 1;
  *puVar1 = &PTR_FUN_00379e5c_1_0058a73c;
  return;
}


// ==== 00379e5c  FUN_00379e5c  size=38

void FUN_00379e5c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00379e5c_1_0058a73c;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    __wrap__ZdlPv(param_1[10]);
  }
  thunk_FUN_002e7e48(param_1);
  return;
}


// ==== 00379e88  FUN_00379e88  size=42

void FUN_00379e88(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00379e5c_1_0058a73c;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    __wrap__ZdlPv(param_1[10]);
  }
  thunk_FUN_002e7e48(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 0037b4b8  FUN_0037b4b8  size=52

void FUN_0037b4b8(undefined4 *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)__wrap__Znwj(0x20);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1,"OverlayExclusiveDialogFlow",0x1a);
  *param_1 = 0x21;
  param_1[1] = 0x1a;
  pcVar1[0x1a] = '\0';
  return;
}


// ==== 0037b4f0  FUN_0037b4f0  size=86

void FUN_0037b4f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 local_28;
  undefined4 local_26;
  
  piVar1 = (int *)FUN_001a832c();
  FUN_0029e6f4(*(undefined4 *)(param_1 + 0x10),param_3,0,piVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = (**(code **)(*piVar1 + 0x7c))(piVar1);
  FUN_002b03d6(uVar3,uVar4,uVar2);
  local_28 = 1;
  local_26 = 0;
  FUN_002e8194(param_1,param_2,&local_28,param_4);
  return;
}


// ==== 0037b546  FUN_0037b546  size=66

void FUN_0037b546(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_001a832c();
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = (**(code **)(*piVar1 + 0x7c))();
  FUN_002b08a8(uVar4,param_3,param_2,uVar3,param_4,param_6,uVar2);
  FUN_002e9336(*(undefined4 *)(param_1 + 8));
  FUN_0029f4b4(*(undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 0037b588  FUN_0037b588  size=278

void FUN_0037b588(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined **local_50;
  code *pcStack_4c;
  undefined4 local_48;
  undefined4 *puStack_44;
  int *local_40;
  undefined **local_38;
  undefined1 *local_34;
  char *local_30;
  undefined4 *local_2c;
  undefined ***local_28;
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  uVar1 = __wrap__Znwj(0x118);
  local_30 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_30,"TheaterScreen",0xe);
  local_34 = (undefined1 *)0xd;
  local_38 = (undefined **)0x11;
  FUN_003cc488(uVar1,&local_38);
  *param_1 = uVar1;
  if (((uint)local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  uVar1 = __wrap__Znwj(0x20);
  FUN_003c9b44();
  param_1[1] = uVar1;
  uVar1 = __wrap__Znwj(0x40);
  local_50 = &PTR_FUN_0019220e_1_0058a850;
  local_34 = &LAB_0037b784_1;
  local_30 = (char *)0x0;
  local_48 = 0;
  pcStack_4c = (code *)0x37b801;
  puStack_44 = param_1;
  local_40 = (int *)&local_50;
  local_38 = local_50;
  local_2c = param_1;
  local_28 = &local_38;
  FUN_003c9854(uVar1,&local_38,&local_50);
  param_1[2] = uVar1;
  if (&local_50 == (undefined ***)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x10);
LAB_0037b64c:
    (*pcVar2)();
  }
  else if (local_40 != (int *)0x0) {
    pcVar2 = *(code **)(*local_40 + 0x14);
    goto LAB_0037b64c;
  }
  if (&local_38 == local_28) {
    pcVar2 = (code *)(*local_28)[4];
  }
  else {
    if (local_28 == (undefined ***)0x0) goto LAB_0037b662;
    pcVar2 = (code *)(*local_28)[5];
  }
  (*pcVar2)();
LAB_0037b662:
  FUN_003c9d2a(param_1[1],1);
  FUN_003c9d98(param_1[1],0x406ccccd);
  FUN_003cd338(*param_1,param_1[1]);
  FUN_003cd338(*param_1,param_1[2]);
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0037b800  FUN_0037b800  size=156

void FUN_0037b800(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  float extraout_s10;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_0037b120(&local_18,param_2,4,0);
  bVar1 = 1.1754944e-38 <= local_10 - local_18;
  fVar2 = extraout_s10;
  if (bVar1) {
    fVar2 = local_c - local_14;
  }
  if (bVar1 && (bVar1 && 1.1754944e-38 <= fVar2)) {
    FUN_003ccb98(*param_1);
    return;
  }
  return;
}


// ==== 0037b8a0  FUN_0037b8a0  size=110

int * FUN_0037b8a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1[2];
  param_1[2] = 0;
  if (puVar4 == (undefined4 *)0x0) goto LAB_0037b8ec;
  piVar1 = (int *)puVar4[0xe];
  *puVar4 = &PTR_LAB_003c990c_1_0058d380;
  if (puVar4 + 10 == piVar1) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
LAB_0037b8cc:
    (*pcVar3)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x14);
    goto LAB_0037b8cc;
  }
  piVar1 = (int *)puVar4[8];
  if (puVar4 + 4 == piVar1) {
    pcVar3 = *(code **)(*piVar1 + 0x10);
LAB_0037b8e4:
    (*pcVar3)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x14);
    goto LAB_0037b8e4;
  }
  __wrap__ZdlPv(puVar4);
LAB_0037b8ec:
  piVar1 = (int *)param_1[1];
  param_1[1] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  iVar2 = *param_1;
  *param_1 = 0;
  if (iVar2 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0037b914  FUN_0037b914  size=102

void FUN_0037b914(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_24;
  undefined4 *local_20;
  
  uVar1 = (**(code **)(*param_3 + 0x58))(param_3,0);
  FUN_003cc766(*param_1,uVar1);
  FUN_003c9f74(&local_24,param_2,4);
  for (puVar3 = local_24; puVar3 != local_20; puVar3 = puVar3 + 1) {
    uVar1 = (*(code *)**(undefined4 **)*puVar3)();
    uVar4 = *param_1;
    uVar2 = FUN_003cd080();
    FUN_003cc7fc(uVar1,uVar4,uVar2);
  }
  if (local_24 != (undefined4 *)0x0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}


// ==== 0037b9d4  FUN_0037b9d4  size=32

int FUN_0037b9d4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM29TheaterScreenOriginControllerFvRK13OriginManagerRK10ShellStateEJPS1_RKNS_12placeholders4__phILi1EEERKNSC_ILi2EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk16__bindIM29TheaterScreenOriginControllerFvRK13OriginManagerRK10ShellStateEJPS1_RKNS_12placeholders4__phILi1EEERKNSC_ILi2EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0037ba04  FUN_0037ba04  size=44

void FUN_0037ba04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000014;
  
  puVar1 = (undefined4 *)FUN_002e95bc(param_1,0,0,0,0);
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[4] = in_stack_00000014;
  *puVar1 = &PTR_thunk_FUN_002e7e48_1_0058a89c;
  return;
}


// ==== 0037ba34  FUN_0037ba34  size=14

uint FUN_0037ba34(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_002bb9c4(*(undefined4 *)(param_1 + 0x10));
  return uVar1 ^ 1;
}


// ==== 0037ba42  FUN_0037ba42  size=34

void FUN_0037ba42(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_002bb9c4(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002bb988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 4) + 8))();
  return;
}


// ==== 0037ba5c  FUN_0037ba5c  size=36

undefined4 FUN_0037ba5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002bb9ca(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    iVar1 = FUN_002d5ba4(*(undefined4 *)(param_1 + 8));
    uVar2 = 2;
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


// ==== 0037ba80  FUN_0037ba80  size=28

undefined4 FUN_0037ba80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_002d627a(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    uVar2 = FUN_002d897c(*(undefined4 *)(param_1 + 8));
    return uVar2;
  }
  return 1;
}


// ==== 0037d248  FUN_0037d248  size=302

void FUN_0037d248(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint local_1c [2];
  char *local_14;
  
  local_14 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_14,"oculus_systemshell:oculus_video_allow_screen_capture",0x35);
  local_1c[1] = 0x34;
  local_1c[0] = 0x41;
  uVar1 = FUN_0037bf58(param_2,local_1c);
  *(undefined1 *)(param_1 + 0x39) = uVar1;
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  local_14 = (char *)__wrap__Znwj(0x30);
  builtin_strncpy(local_14,"oculus_systemshell:oculus_video_enable_avr4vbr",0x2f);
  local_1c[1] = 0x2e;
  local_1c[0] = 0x31;
  uVar1 = FUN_0037bf58(param_2,local_1c);
  *(undefined1 *)(param_1 + 0x3a) = uVar1;
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  local_14 = (char *)__wrap__Znwj(0x40);
  builtin_strncpy(local_14,"oculus_systemshell:oculus_video_use_experimental_abr",0x35);
  local_1c[1] = 0x34;
  local_1c[0] = 0x41;
  uVar1 = FUN_0037bf58(param_2,local_1c);
  *(undefined1 *)(param_1 + 0x3b) = uVar1;
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 0037d39c  FUN_0037d39c  size=58

int * FUN_0037d39c(int *param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    __wrap__ZdlPv(param_1[7]);
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    __wrap__ZdlPv(param_1[4]);
  }
  iVar1 = param_1[1];
  param_1[1] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 003f3814  FUN_003f3814  size=204

void FUN_003f3814(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_20;
  int *local_1c;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d170c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006d170c), iVar3 != 0))
  {
    DAT_006d1710 = 0;
    DAT_006d1714 = (int *)0x0;
    FUN_003f3930(&local_20);
    piVar2 = DAT_006d1714;
    DAT_006d1710 = local_20;
    DAT_006d1714 = local_1c;
    local_20 = 0;
    local_1c = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
      if (local_1c != (int *)0x0) {
        piVar2 = local_1c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*local_1c + 8))(local_1c);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    __cxa_atexit(0x19bba7,&DAT_006d1710,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006d170c);
  }
  iVar3 = (int)DAT_006d1714;
  *param_1 = DAT_006d1710;
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}


// ==== 003f3930  FUN_003f3930  size=138

undefined4 * FUN_003f3930(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  undefined4 ***local_18;
  undefined4 **local_14;
  
  local_1c = &DAT_006d16fc;
  DataMemoryBarrier(0x1b);
  if (DAT_006d1700 != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006d1700,&local_18,(_func_void_void_ptr *)0x3f39ed);
  }
  if (DAT_006d16fc != (code *)0x0) {
    local_1c = &DAT_006d16fc;
    DataMemoryBarrier(0x1b);
    if (DAT_006d1700 != -1) {
      local_14 = &local_1c;
      local_18 = &local_14;
      std::__ndk1::__call_once((ulong *)&DAT_006d1700,&local_18,(_func_void_void_ptr *)0x3f39ed);
    }
    iVar1 = (*DAT_006d16fc)(2,0);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      puVar2 = (undefined4 *)__wrap__Znwj(0x14);
      param_1[1] = (int)puVar2;
      *puVar2 = &PTR____shared_weak_count_0058f1d0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = iVar1;
      puVar2[4] = 0x3f3a49;
      return puVar2 + 5;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return (undefined4 *)0x0;
}


// ==== 003f39ec  FUN_003f39ec  size=72

void FUN_003f39ec(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (DAT_006872b4 != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006872b4,&local_18,(_func_void_void_ptr *)0x1a4039);
  }
  uVar1 = DAT_006872b8;
  dlerror();
  uVar1 = dlsym(uVar1,"createXrspBroker");
  *puVar2 = uVar1;
  return;
}


// ==== 003f3a48  FUN_003f3a48  size=56

void FUN_003f3a48(undefined4 param_1)

{
  undefined4 *local_1c;
  undefined4 ***local_18;
  undefined4 **local_14;
  
  local_1c = &DAT_006d1704;
  DataMemoryBarrier(0x1b);
  if (DAT_006d1708 != -1) {
    local_14 = &local_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006d1708,&local_18,(_func_void_void_ptr *)0x3f3a89);
  }
  (*DAT_006d1704)(2,0,param_1);
  return;
}


// ==== 003f3a88  FUN_003f3a88  size=72

void FUN_003f3a88(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined1 **local_18;
  undefined1 *local_14;
  
  puVar2 = (undefined4 *)**(undefined4 **)*param_1;
  DataMemoryBarrier(0x1b);
  if (DAT_006872b4 != -1) {
    local_14 = auStack_1c;
    local_18 = &local_14;
    std::__ndk1::__call_once((ulong *)&DAT_006872b4,&local_18,(_func_void_void_ptr *)0x1a4039);
  }
  uVar1 = DAT_006872b8;
  dlerror();
  uVar1 = dlsym(uVar1,"destroyXrspBroker");
  *puVar2 = uVar1;
  return;
}


// ==== 003f3ae4  FUN_003f3ae4  size=34

int FUN_003f3ae4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "PFvPN5OSSDK10XrspBroker2v211IXrspBrokerEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"PFvPN5OSSDK10XrspBroker2v211IXrspBrokerEE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x10;
}


// ==== 003f3bb8  FUN_003f3bb8  size=88

bool FUN_003f3bb8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_0047d0dc(param_2,*param_1,param_1[1]);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    pcVar3 = "ipc_GetServerState FAILED: %s";
  }
  else {
    iVar1 = FUN_0047d374();
    param_1[7] = iVar1;
    if (0 < iVar1) {
      uVar2 = __wrap__Znaj();
      iVar1 = param_1[9];
      param_1[9] = uVar2;
      if (iVar1 != 0) {
        __wrap__ZdaPv();
      }
      goto LAB_003f3c02;
    }
    pcVar3 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar3,*param_1);
LAB_003f3c02:
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1[4] != 0;
}


