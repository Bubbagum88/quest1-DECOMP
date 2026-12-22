// unsorted part 83 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0052ced0  FUN_0052ced0  [none]
//   0052d15c  FUN_0052d15c  [none]
//   0052d6b4  FUN_0052d6b4  [none]
//   0052d8f0  FUN_0052d8f0  [none]
//   0052d934  FUN_0052d934  [none]
//   0052da88  FUN_0052da88  [none]
//   0052dce4  FUN_0052dce4  [none]
//   0052e018  FUN_0052e018  [none]
//   0052e12c  FUN_0052e12c  [none]
//   005323e8  FUN_005323e8  [none]
//   00532420  FUN_00532420  [none]
//   005325d4  FUN_005325d4  [none]
//   005329a4  FUN_005329a4  [none]
//   00532e48  FUN_00532e48  [none]
//   00532fb2  FUN_00532fb2  [none]
//   00533078  FUN_00533078  [none]
//   005331c6  FUN_005331c6  [none]
//   005332b8  FUN_005332b8  [none]
//   005333be  FUN_005333be  [none]
//   00533448  FUN_00533448  [none]
//   00533506  FUN_00533506  [none]
//   0053353e  FUN_0053353e  [none]
//   005335a0  FUN_005335a0  [none]
//   0053364c  FUN_0053364c  [none]
//   005336e8  FUN_005336e8  [none]
//   005337bc  FUN_005337bc  [none]

// ==== 0052ced0  FUN_0052ced0  size=646

void FUN_0052ced0(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  bVar1 = *param_2;
  iVar8 = param_1[0x69];
  iVar11 = *(int *)(&DAT_0018c800 + (bVar1 & 0x7f) * 4);
  iVar3 = iVar11 >> 0x10;
  iVar9 = *(int *)(iVar8 + 0x10) - iVar3;
  *(int *)(iVar8 + 0x10) = iVar9;
  if (param_3 == bVar1 >> 7) {
    if (0x7fff < iVar9) {
      return;
    }
    bVar6 = (byte)((uint)iVar11 >> 8);
    if (iVar9 < iVar3) {
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar9;
      *(int *)(iVar8 + 0x10) = iVar3;
    }
  }
  else {
    if (iVar3 <= iVar9) {
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + iVar9;
      *(int *)(iVar8 + 0x10) = iVar3;
    }
    bVar6 = (byte)iVar11;
  }
  *param_2 = bVar1 & 0x80 ^ bVar6;
  uVar2 = *(uint *)(iVar8 + 0xc);
  iVar3 = *(int *)(iVar8 + 0x10);
  iVar9 = *(int *)(iVar8 + 0x1c);
  do {
    iVar9 = iVar9 + -1;
    uVar2 = uVar2 * 2;
    iVar3 = iVar3 << 1;
    *(int *)(iVar8 + 0x1c) = iVar9;
    *(uint *)(iVar8 + 0xc) = uVar2;
    *(int *)(iVar8 + 0x10) = iVar3;
    if (iVar9 == 0) {
      uVar10 = (int)uVar2 >> 0x13;
      if ((int)uVar2 < 0x8000000) {
        if (uVar10 == 0xff) {
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
        }
        else {
          iVar3 = *(int *)(iVar8 + 0x20);
          if (iVar3 == 0) {
            *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + 1;
          }
          else if (-1 < iVar3) {
            if (*(int *)(iVar8 + 0x18) != 0) {
              do {
                puVar4 = (undefined4 *)param_1[6];
                puVar5 = (undefined1 *)*puVar4;
                *puVar4 = puVar5 + 1;
                *puVar5 = 0;
                iVar3 = puVar4[1];
                puVar4[1] = iVar3 + -1;
                if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
                  *(undefined4 *)(*param_1 + 0x14) = 0x19;
                  (**(code **)*param_1)(param_1);
                }
                iVar3 = *(int *)(iVar8 + 0x18) + -1;
                *(int *)(iVar8 + 0x18) = iVar3;
              } while (iVar3 != 0);
              iVar3 = *(int *)(iVar8 + 0x20);
            }
            puVar4 = (undefined4 *)param_1[6];
            puVar5 = (undefined1 *)*puVar4;
            *puVar4 = puVar5 + 1;
            *puVar5 = (char)iVar3;
            iVar3 = puVar4[1];
            puVar4[1] = iVar3 + -1;
            if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
              *(undefined4 *)(*param_1 + 0x14) = 0x19;
              (**(code **)*param_1)(param_1);
            }
          }
          if (*(int *)(iVar8 + 0x14) != 0) {
            iVar3 = *(int *)(iVar8 + 0x18);
            while (iVar3 != 0) {
              puVar4 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar4;
              *puVar4 = puVar5 + 1;
              *puVar5 = 0;
              iVar3 = puVar4[1];
              puVar4[1] = iVar3 + -1;
              if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              iVar3 = *(int *)(iVar8 + 0x18) + -1;
              *(int *)(iVar8 + 0x18) = iVar3;
            }
            do {
              puVar4 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar4;
              *puVar4 = puVar5 + 1;
              *puVar5 = 0xff;
              iVar3 = puVar4[1];
              puVar4[1] = iVar3 + -1;
              if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              puVar4 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar4;
              *puVar4 = puVar5 + 1;
              *puVar5 = 0;
              iVar3 = puVar4[1];
              puVar4[1] = iVar3 + -1;
              if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              iVar3 = *(int *)(iVar8 + 0x14) + -1;
              *(int *)(iVar8 + 0x14) = iVar3;
            } while (iVar3 != 0);
          }
          *(uint *)(iVar8 + 0x20) = uVar10 & 0xff;
        }
      }
      else {
        iVar3 = *(int *)(iVar8 + 0x20);
        if (-1 < iVar3) {
          if (*(int *)(iVar8 + 0x18) != 0) {
            do {
              puVar4 = (undefined4 *)param_1[6];
              puVar5 = (undefined1 *)*puVar4;
              *puVar4 = puVar5 + 1;
              *puVar5 = 0;
              iVar3 = puVar4[1];
              puVar4[1] = iVar3 + -1;
              if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              iVar3 = *(int *)(iVar8 + 0x18) + -1;
              *(int *)(iVar8 + 0x18) = iVar3;
            } while (iVar3 != 0);
            iVar3 = *(int *)(iVar8 + 0x20);
          }
          puVar4 = (undefined4 *)param_1[6];
          pcVar7 = (char *)*puVar4;
          *puVar4 = pcVar7 + 1;
          *pcVar7 = (char)iVar3 + '\x01';
          iVar3 = puVar4[1];
          puVar4[1] = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x19;
            (**(code **)*param_1)(param_1);
            iVar3 = *(int *)(iVar8 + 0x20);
          }
          else {
            iVar3 = *(int *)(iVar8 + 0x20);
          }
          if (iVar3 == 0xfe) {
            puVar4 = (undefined4 *)param_1[6];
            puVar5 = (undefined1 *)*puVar4;
            *puVar4 = puVar5 + 1;
            *puVar5 = 0;
            iVar3 = puVar4[1];
            puVar4[1] = iVar3 + -1;
            if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
              *(undefined4 *)(*param_1 + 0x14) = 0x19;
              (**(code **)*param_1)(param_1);
            }
          }
        }
        iVar3 = *(int *)(iVar8 + 0x14);
        *(uint *)(iVar8 + 0x20) = uVar10 & 0xff;
        *(undefined4 *)(iVar8 + 0x14) = 0;
        *(int *)(iVar8 + 0x18) = iVar3 + *(int *)(iVar8 + 0x18);
      }
      iVar3 = *(int *)(iVar8 + 0x10);
      iVar9 = *(int *)(iVar8 + 0x1c) + 8;
      uVar2 = *(uint *)(iVar8 + 0xc) & 0x7ffff;
      *(int *)(iVar8 + 0x1c) = iVar9;
      *(uint *)(iVar8 + 0xc) = uVar2;
    }
  } while (iVar3 < 0x8000);
  return;
}


// ==== 0052d15c  FUN_0052d15c  size=1364

/* WARNING: Removing unreachable block (ram,0x0052d5e0) */

void FUN_0052d15c(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_534 [257];
  char local_130 [264];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar13 = param_3 + 0x1e;
  if (param_2 == 0) {
    iVar13 = param_3 + 0x22;
  }
  iVar13 = param_1[iVar13];
  if (iVar13 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = param_3;
    (**(code **)*param_1)(param_1);
    iVar4 = *param_4;
  }
  else {
    iVar4 = *param_4;
  }
  if (iVar4 == 0) {
    iVar4 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = iVar4;
    bVar1 = *(byte *)(iVar13 + 1);
  }
  else {
    bVar1 = *(byte *)(iVar13 + 1);
  }
  uVar10 = (uint)bVar1;
  if (uVar10 != 0) {
    FUN_0057a3e8(local_130,uVar10,1);
  }
  uVar8 = (uint)*(byte *)(iVar13 + 2);
  if (0x100 < uVar10 + uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar8 != 0) {
    FUN_0057a3e8(local_130 + uVar10,uVar8,2);
    uVar10 = uVar10 + uVar8;
  }
  uVar9 = (uint)*(byte *)(iVar13 + 3);
  uVar8 = uVar10 + uVar9;
  if (0x100 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar9 == 0) {
    uVar9 = (uint)*(byte *)(iVar13 + 4);
    uVar12 = uVar10 + uVar9;
    uVar8 = uVar10;
  }
  else {
    FUN_0057a3e8(local_130 + uVar10,uVar9,3);
    uVar9 = (uint)*(byte *)(iVar13 + 4);
    uVar12 = uVar8 + uVar9;
  }
  if (0x100 < uVar12) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar9 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 5);
    uVar9 = uVar8 + uVar10;
    uVar12 = uVar8;
  }
  else {
    FUN_0057a3e8(local_130 + uVar8,uVar9,4);
    uVar10 = (uint)*(byte *)(iVar13 + 5);
    uVar9 = uVar12 + uVar10;
  }
  if (0x100 < uVar9) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 6);
    uVar8 = uVar12 + uVar10;
    uVar9 = uVar12;
  }
  else {
    FUN_0057a3e8(local_130 + uVar12,uVar10,5);
    uVar10 = (uint)*(byte *)(iVar13 + 6);
    uVar8 = uVar9 + uVar10;
  }
  if (0x100 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 7);
    uVar12 = uVar9 + uVar10;
    uVar8 = uVar9;
  }
  else {
    FUN_0057a3e8(local_130 + uVar9,uVar10,6);
    uVar10 = (uint)*(byte *)(iVar13 + 7);
    uVar12 = uVar8 + uVar10;
  }
  if (0x100 < uVar12) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 8);
    uVar9 = uVar8 + uVar10;
    uVar12 = uVar8;
  }
  else {
    FUN_0057a3e8(local_130 + uVar8,uVar10,7);
    uVar10 = (uint)*(byte *)(iVar13 + 8);
    uVar9 = uVar12 + uVar10;
  }
  if (0x100 < uVar9) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 9);
    uVar8 = uVar12 + uVar10;
    uVar9 = uVar12;
  }
  else {
    FUN_0057a3e8(local_130 + uVar12,uVar10,8);
    uVar10 = (uint)*(byte *)(iVar13 + 9);
    uVar8 = uVar9 + uVar10;
  }
  if (0x100 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 10);
    uVar12 = uVar9 + uVar10;
    uVar8 = uVar9;
  }
  else {
    FUN_0057a3e8(local_130 + uVar9,uVar10,9);
    uVar10 = (uint)*(byte *)(iVar13 + 10);
    uVar12 = uVar8 + uVar10;
  }
  if (0x100 < uVar12) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0xb);
    uVar9 = uVar8 + uVar10;
    uVar12 = uVar8;
  }
  else {
    FUN_0057a3e8(local_130 + uVar8,uVar10,10);
    uVar10 = (uint)*(byte *)(iVar13 + 0xb);
    uVar9 = uVar12 + uVar10;
  }
  if (0x100 < uVar9) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0xc);
    uVar8 = uVar12 + uVar10;
    uVar9 = uVar12;
  }
  else {
    FUN_0057a3e8(local_130 + uVar12,uVar10,0xb);
    uVar10 = (uint)*(byte *)(iVar13 + 0xc);
    uVar8 = uVar9 + uVar10;
  }
  if (0x100 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0xd);
    uVar12 = uVar9 + uVar10;
    uVar8 = uVar9;
  }
  else {
    FUN_0057a3e8(local_130 + uVar9,uVar10,0xc);
    uVar10 = (uint)*(byte *)(iVar13 + 0xd);
    uVar12 = uVar8 + uVar10;
  }
  if (0x100 < uVar12) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0xe);
    uVar9 = uVar8 + uVar10;
    uVar12 = uVar8;
  }
  else {
    FUN_0057a3e8(local_130 + uVar8,uVar10,0xd);
    uVar10 = (uint)*(byte *)(iVar13 + 0xe);
    uVar9 = uVar12 + uVar10;
  }
  if (0x100 < uVar9) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0xf);
    uVar8 = uVar12 + uVar10;
    uVar9 = uVar12;
  }
  else {
    FUN_0057a3e8(local_130 + uVar12,uVar10,0xe);
    uVar10 = (uint)*(byte *)(iVar13 + 0xf);
    uVar8 = uVar9 + uVar10;
  }
  if (0x100 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 == 0) {
    uVar10 = (uint)*(byte *)(iVar13 + 0x10);
    uVar12 = uVar9 + uVar10;
    uVar8 = uVar9;
  }
  else {
    FUN_0057a3e8(local_130 + uVar9,uVar10,0xf);
    uVar10 = (uint)*(byte *)(iVar13 + 0x10);
    uVar12 = uVar8 + uVar10;
  }
  if (0x100 < uVar12) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (uVar10 != 0) {
    FUN_0057a3e8(local_130 + uVar8,uVar10,0x10);
    uVar8 = uVar12;
  }
  local_130[uVar8] = '\0';
  uVar10 = (uint)local_130[0];
  if (local_130[0] != '\0') {
    iVar14 = 0;
    iVar2 = 0;
    do {
      do {
        iVar6 = iVar2;
        cVar3 = local_130[iVar6 + 1];
        local_534[iVar6] = iVar14;
        iVar14 = iVar14 + 1;
        iVar2 = iVar6 + 1;
      } while (uVar10 == (int)cVar3);
      do {
        if (1 << (uVar10 & 0xff) <= iVar14) {
          *(undefined4 *)(*param_1 + 0x14) = 9;
          (**(code **)*param_1)(param_1);
          cVar3 = local_130[iVar6 + 1];
        }
        uVar10 = uVar10 + 1;
        iVar14 = iVar14 << 1;
        if (cVar3 == '\0') goto LAB_0052d624;
      } while (uVar10 != (int)cVar3);
    } while( true );
  }
LAB_0052d624:
  FUN_0057a3f4(iVar4 + 0x400,0x100);
  uVar10 = 0xf;
  if (param_2 == 0) {
    uVar10 = 0xff;
  }
  if (uVar8 != 0) {
    pbVar11 = (byte *)(iVar13 + 0x11);
    pcVar5 = local_130;
    piVar7 = local_534;
    do {
      uVar9 = (uint)*pbVar11;
      if ((uVar10 < uVar9) || (*(char *)(iVar4 + uVar9 + 0x400) != '\0')) {
        *(undefined4 *)(*param_1 + 0x14) = 9;
        (**(code **)*param_1)(param_1);
      }
      pbVar11 = pbVar11 + 1;
      uVar8 = uVar8 - 1;
      *(int *)(iVar4 + uVar9 * 4) = *piVar7;
      *(char *)(iVar4 + uVar9 + 0x400) = *pcVar5;
      pcVar5 = pcVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar8 != 0);
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0052d6b4  FUN_0052d6b4  size=566

void FUN_0052d6b4(int *param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  bool bVar13;
  uint local_860 [258];
  int local_458 [257];
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char local_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 local_30;
  int local_28;
  
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = (int)__stack_chk_guard;
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_50 = 0;
  local_30 = 0;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  FUN_0057a3f4(local_458,0x404);
  FUN_0057a3e8(local_860,0x404,0xff);
  iVar12 = 1000000000;
  *(undefined4 *)(param_3 + 0x400) = 1;
  uVar5 = 0xffffffff;
  uVar6 = 0;
  iVar8 = iVar12;
  while( true ) {
    do {
      iVar4 = *(int *)(param_3 + uVar6 * 4);
      if (iVar4 != 0 && iVar4 <= iVar8) {
        uVar5 = uVar6;
        iVar8 = iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x101);
    uVar6 = 0xffffffff;
    uVar3 = 0;
    iVar8 = iVar12;
    do {
      iVar9 = *(int *)(param_3 + uVar3 * 4);
      iVar4 = iVar8;
      if ((iVar9 <= iVar8 && iVar9 != 0) && uVar5 != uVar3) {
        iVar4 = iVar9;
      }
      if ((iVar9 <= iVar8 && iVar9 != 0) && uVar5 != uVar3) {
        uVar6 = uVar3;
      }
      uVar3 = uVar3 + 1;
      iVar8 = iVar4;
    } while (uVar3 != 0x101);
    if ((int)uVar6 < 0) break;
    iVar8 = local_458[uVar5];
    uVar3 = local_860[uVar5];
    *(int *)(param_3 + uVar5 * 4) = *(int *)(param_3 + uVar5 * 4) + *(int *)(param_3 + uVar6 * 4);
    *(undefined4 *)(param_3 + uVar6 * 4) = 0;
    local_458[uVar5] = iVar8 + 1;
    if (-1 < (int)uVar3) {
      do {
        uVar5 = uVar3;
        uVar3 = local_860[uVar5];
        local_458[uVar5] = local_458[uVar5] + 1;
      } while (uVar3 < 0x80000000);
    }
    local_860[uVar5] = uVar6;
    uVar5 = 0xffffffff;
    uVar3 = local_860[uVar6];
    local_458[uVar6] = local_458[uVar6] + 1;
    uVar6 = 0;
    iVar8 = iVar12;
    if (-1 < (int)uVar3) {
      do {
        uVar5 = local_860[uVar3];
        local_458[uVar3] = local_458[uVar3] + 1;
        uVar3 = uVar5;
      } while (uVar5 < 0x80000000);
      uVar5 = 0xffffffff;
      uVar6 = 0;
    }
  }
  iVar8 = -0x404;
  do {
    iVar12 = *(int *)((int)&uStack_54 + iVar8);
    if (iVar12 != 0) {
      if (0x20 < iVar12) {
        *(undefined4 *)(*param_1 + 0x14) = 0x28;
        (**(code **)*param_1)(param_1);
      }
      *(char *)((int)&local_50 + iVar12) = *(char *)((int)&local_50 + iVar12) + '\x01';
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 != 0);
  uVar5 = 0x20;
  do {
    cVar11 = *(char *)((int)&local_50 + uVar5);
    if (cVar11 != '\0') {
      pcVar10 = (char *)((int)&uStack_54 + uVar5 + 3);
      pcVar1 = pcVar10;
      do {
        do {
          pcVar7 = pcVar1;
          pcVar1 = pcVar7 + -1;
        } while (*pcVar1 == '\0');
        cVar2 = *(char *)((int)&uStack_54 + uVar5 + 3);
        *(char *)((int)&local_50 + uVar5) = cVar11 + -2;
        *(char *)((int)&uStack_54 + uVar5 + 3) = cVar2 + '\x01';
        *pcVar1 = *pcVar1 + -1;
        *pcVar7 = *pcVar7 + '\x02';
        cVar11 = *(char *)((int)&local_50 + uVar5);
        pcVar1 = pcVar10;
      } while (cVar11 != '\0');
    }
    bVar13 = 0x11 < uVar5;
    pcVar1 = local_40;
    uVar5 = uVar5 - 1;
  } while (bVar13);
  do {
    pcVar10 = pcVar1;
    pcVar1 = pcVar10 + -1;
  } while (*pcVar10 == '\0');
  *pcVar10 = *pcVar10 + -1;
  *param_2 = local_50;
  param_2[1] = uStack_4c;
  param_2[2] = uStack_48;
  param_2[3] = uStack_44;
  *(char *)(param_2 + 4) = local_40[0];
  iVar8 = 0;
  iVar12 = 1;
  do {
    iVar4 = 0;
    do {
      iVar9 = local_458[iVar4];
      bVar13 = iVar9 == iVar12;
      if (bVar13) {
        iVar9 = (int)param_2 + iVar8;
      }
      if (bVar13) {
        *(char *)(iVar9 + 0x11) = (char)iVar4;
        iVar8 = iVar8 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
    iVar12 = iVar12 + 1;
  } while (iVar12 != 0x21);
  param_2[0x45] = 0;
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0052d8f0  FUN_0052d8f0  size=64

void FUN_0052d8f0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x70);
  *(undefined4 **)(param_1 + 0x1a4) = puVar1;
  *puVar1 = 0x52d935;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 0052d934  FUN_0052d934  size=322

void FUN_0052d934(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = param_1[0x69];
  uVar3 = 0x52dce5;
  puVar2 = (undefined1 *)0x52e019;
  if (param_2 != 0) {
    uVar3 = 0x52da89;
    puVar2 = &LAB_0052dc30_1;
  }
  *(undefined4 *)(iVar9 + 4) = uVar3;
  *(undefined1 **)(iVar9 + 8) = puVar2;
  uVar3 = FUN_00521a4c();
  *(undefined4 *)(iVar9 + 0x6c) = uVar3;
  if (0 < param_1[0x48]) {
    if (param_2 == 0) {
      iVar5 = 0;
      do {
        iVar4 = *(int *)(param_1[iVar5 + 0x49] + 0x14);
        iVar6 = *(int *)(param_1[iVar5 + 0x49] + 0x18);
        FUN_0052d15c(param_1,1,iVar4,iVar9 + iVar4 * 4 + 0x2c);
        FUN_0052d15c(param_1,0,iVar6,iVar9 + iVar6 * 4 + 0x3c);
        *(undefined4 *)(iVar9 + 0x14 + iVar5 * 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x48]);
    }
    else {
      iVar5 = 0;
      do {
        uVar8 = *(uint *)(param_1[iVar5 + 0x49] + 0x14);
        uVar7 = *(uint *)(param_1[iVar5 + 0x49] + 0x18);
        if (uVar8 < 4) {
          if (uVar7 < 4) goto LAB_0052d9a8;
LAB_0052d9f0:
          *(undefined4 *)(*param_1 + 0x14) = 0x34;
          *(uint *)(*param_1 + 0x18) = uVar7;
          (**(code **)*param_1)(param_1);
          piVar1 = (int *)(iVar9 + uVar8 * 4 + 0x4c);
          iVar4 = *piVar1;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x34;
          *(uint *)(*param_1 + 0x18) = uVar8;
          (**(code **)*param_1)(param_1);
          if (3 < uVar7) goto LAB_0052d9f0;
LAB_0052d9a8:
          piVar1 = (int *)(iVar9 + uVar8 * 4 + 0x4c);
          iVar4 = *piVar1;
        }
        if (iVar4 == 0) {
          iVar4 = (**(code **)param_1[1])(param_1,1,0x404);
          *piVar1 = iVar4;
        }
        FUN_0057a3f4(iVar4,0x404);
        piVar1 = (int *)(iVar9 + uVar7 * 4 + 0x5c);
        iVar4 = *piVar1;
        if (iVar4 == 0) {
          iVar4 = (**(code **)param_1[1])(param_1,1,0x404);
          *piVar1 = iVar4;
        }
        FUN_0057a3f4(iVar4,0x404);
        *(undefined4 *)(iVar9 + 0x14 + iVar5 * 4) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x48]);
    }
  }
  *(undefined4 *)(iVar9 + 0xc) = 0;
  *(undefined4 *)(iVar9 + 0x10) = 0;
  *(int *)(iVar9 + 0x24) = param_1[0x3b];
  *(undefined4 *)(iVar9 + 0x28) = 0;
  return;
}


// ==== 0052da88  FUN_0052da88  size=420

undefined4 FUN_0052da88(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar8;
  short *psVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar7;
  
  iVar4 = param_1[0x3b];
  iVar8 = param_1[0x69];
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar8 + 0x24);
    if (*(int *)(iVar8 + 0x24) == 0) {
      if (0 < param_1[0x48]) {
        iVar4 = 0;
        do {
          *(undefined4 *)(iVar8 + 0x14 + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_1[0x48]);
        iVar4 = param_1[0x3b];
      }
      *(int *)(iVar8 + 0x24) = iVar4;
      iVar5 = iVar4;
    }
    *(int *)(iVar8 + 0x24) = iVar5 + -1;
  }
  if (0 < param_1[0x4f]) {
    iVar4 = 0;
    do {
      psVar9 = *(short **)(param_2 + iVar4 * 4);
      piVar1 = (int *)(iVar8 + param_1[iVar4 + 0x50] * 4 + 0x14);
      iVar5 = (int)*psVar9 - *piVar1;
      piVar10 = *(int **)(iVar8 + *(int *)(param_1[param_1[iVar4 + 0x50] + 0x49] + 0x18) * 4 + 0x5c)
      ;
      iVar11 = *(int *)(iVar8 + *(int *)(param_1[param_1[iVar4 + 0x50] + 0x49] + 0x14) * 4 + 0x4c);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        uVar6 = 0xffffffff;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        do {
          uVar7 = uVar6;
          uVar6 = uVar7 + 1;
          iVar5 = iVar5 >> 1;
        } while (iVar5 != 0);
        iVar5 = uVar7 + 2;
        if (10 < uVar6) {
          *(undefined4 *)(*param_1 + 0x14) = 6;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar12 = 1;
      *(int *)(iVar11 + iVar5 * 4) = *(int *)(iVar11 + iVar5 * 4) + 1;
      iVar5 = 0;
      do {
        while (iVar11 = iVar5, sVar2 = psVar9[(&DAT_0018ce00)[iVar12]], sVar2 != 0) {
          if (0xf < iVar11) {
            iVar5 = iVar11;
            if (0x1e < iVar11) {
              iVar5 = 0x1f;
            }
            uVar6 = (iVar11 - iVar5) + 0xf;
            iVar11 = (iVar11 - (uVar6 & 0xfffffff0)) + -0x10;
            piVar10[0xf0] = piVar10[0xf0] + (uVar6 >> 4) + 1;
          }
          uVar3 = sVar2 + (sVar2 >> 0xf) ^ sVar2 >> 0xf;
          if (0x3ff < uVar3) {
            *(undefined4 *)(*param_1 + 0x14) = 6;
            (**(code **)*param_1)(param_1);
          }
          iVar12 = iVar12 + 1;
          iVar5 = (0x21 - LZCOUNT((uint)(uVar3 >> 1))) + iVar11 * 0x10;
          piVar10[iVar5] = piVar10[iVar5] + 1;
          iVar5 = 0;
          if (iVar12 == 0x40) goto LAB_0052dae0;
        }
        iVar12 = iVar12 + 1;
        iVar5 = iVar11 + 1;
      } while (iVar12 != 0x40);
      if (-1 < iVar11) {
        *piVar10 = *piVar10 + 1;
      }
LAB_0052dae0:
      iVar5 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *piVar1 = (int)**(short **)(param_2 + iVar5);
    } while (iVar4 < param_1[0x4f]);
  }
  return 1;
}


// ==== 0052dce4  FUN_0052dce4  size=816

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0052dce4(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  char *local_150;
  char *local_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  int local_130;
  char acStack_128 [256];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar13 = *(int *)(param_1 + 0x1a4);
  uVar14 = *(undefined8 *)(iVar13 + 0xc);
  pcVar2 = (char *)**(undefined4 **)(param_1 + 0x18);
  local_14c = (char *)(*(undefined4 **)(param_1 + 0x18))[1];
  local_148 = uVar14;
  local_140 = *(undefined8 *)(iVar13 + 0x14);
  local_138 = *(undefined8 *)(iVar13 + 0x1c);
  local_130 = param_1;
  local_150 = pcVar2;
  if ((*(int *)(param_1 + 0xec) != 0) && (*(int *)(iVar13 + 0x24) == 0)) {
    local_148._4_4_ = (int)((ulonglong)uVar14 >> 0x20);
    uVar12 = *(undefined4 *)(iVar13 + 0x28);
    pcVar9 = pcVar2;
    if (local_14c < (char *)0x100) {
      pcVar9 = acStack_128;
    }
    if (0 < local_148._4_4_) {
      local_148._0_4_ = (int)uVar14;
      local_148._4_4_ = local_148._4_4_ + 0xf;
      pcVar10 = pcVar9;
      do {
        uVar8 = local_148._4_4_ - 0x10;
        local_148._4_4_ = local_148._4_4_ + -8;
        uVar8 = (int)local_148 * 0x80 + 0x7fU >> (uVar8 & 0xff);
        pcVar9 = pcVar10 + 1;
        *pcVar10 = (char)uVar8;
        if ((uVar8 & 0xff) == 0xff) {
          pcVar10[1] = '\0';
          pcVar9 = pcVar10 + 2;
        }
        pcVar10 = pcVar9;
      } while (0xf < local_148._4_4_);
    }
    local_148 = 0;
    if (local_14c < (char *)0x100) {
      pcVar9 = pcVar9 + -(int)acStack_128;
      if (pcVar9 != (char *)0x0) {
        pcVar10 = acStack_128;
        do {
          pcVar2 = local_14c;
          if (pcVar9 < local_14c) {
            pcVar2 = pcVar9;
          }
          memcpy(local_150,pcVar10,(size_t)pcVar2);
          local_14c = local_14c + -(int)pcVar2;
          local_150 = local_150 + (int)pcVar2;
          if (local_14c == (char *)0x0) {
            puVar7 = *(undefined4 **)(local_130 + 0x18);
            iVar3 = (*(code *)puVar7[3])();
            if (iVar3 == 0) goto LAB_0052e010;
            local_150 = (char *)*puVar7;
            local_14c = (char *)puVar7[1];
          }
          pcVar10 = pcVar10 + (int)pcVar2;
          pcVar9 = pcVar9 + -(int)pcVar2;
          pcVar2 = local_150;
        } while (pcVar9 != (char *)0x0);
      }
    }
    else {
      local_14c = pcVar2 + ((int)local_14c - (int)pcVar9);
      pcVar2 = pcVar9;
    }
    local_150 = pcVar2 + 1;
    *pcVar2 = -1;
    local_14c = local_14c + -1;
    if (local_14c == (char *)0x0) {
      puVar7 = *(undefined4 **)(local_130 + 0x18);
      iVar3 = (*(code *)puVar7[3])();
      if (iVar3 != 0) {
        local_150 = (char *)*puVar7;
        local_14c = (char *)puVar7[1];
        goto LAB_0052de0c;
      }
LAB_0052e010:
      uVar12 = 0;
      goto LAB_0052dffc;
    }
LAB_0052de0c:
    *local_150 = (char)uVar12 + -0x30;
    local_14c = local_14c + -1;
    if (local_14c == (char *)0x0) {
      puVar7 = *(undefined4 **)(local_130 + 0x18);
      local_150 = local_150 + 1;
      iVar3 = (*(code *)puVar7[3])();
      if (iVar3 == 0) goto LAB_0052e010;
      local_14c = (char *)puVar7[1];
      iVar3 = *(int *)(local_130 + 0x120);
      local_150 = (char *)*puVar7;
    }
    else {
      iVar3 = *(int *)(local_130 + 0x120);
      local_150 = local_150 + 1;
    }
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        *(undefined4 *)((int)&local_140 + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(local_130 + 0x120));
    }
  }
  if (*(int *)(iVar13 + 0x6c) == 0) {
    if (0 < *(int *)(param_1 + 0x13c)) {
      iVar3 = 0;
      do {
        iVar4 = *(int *)(param_1 + 0x140 + iVar3 * 4);
        iVar5 = *(int *)(param_1 + iVar4 * 4 + 0x124);
        piVar1 = (int *)((int)&local_140 + iVar4 * 4);
        iVar4 = FUN_0052e12c(&local_150,*(undefined4 *)(param_2 + iVar3 * 4),*piVar1,
                             *(undefined4 *)(iVar13 + *(int *)(iVar5 + 0x14) * 4 + 0x2c),
                             *(undefined4 *)(iVar13 + *(int *)(iVar5 + 0x18) * 4 + 0x3c));
        if (iVar4 == 0) goto LAB_0052dff2;
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        iVar5 = *(int *)(param_1 + 0x13c);
        *piVar1 = (int)**(short **)(param_2 + iVar4);
      } while (iVar3 < iVar5);
    }
  }
  else if (0 < *(int *)(param_1 + 0x13c)) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(param_1 + iVar3 * 4 + 0x140);
      iVar5 = *(int *)(param_1 + iVar4 * 4 + 0x124);
      piVar1 = (int *)((int)&local_140 + iVar4 * 4);
      iVar4 = *piVar1;
      uVar6 = *(undefined4 *)(param_2 + iVar3 * 4);
      uVar12 = *(undefined4 *)(iVar13 + *(int *)(iVar5 + 0x18) * 4 + 0x3c);
      uVar11 = *(undefined4 *)(iVar13 + *(int *)(iVar5 + 0x14) * 4 + 0x2c);
      if (local_14c < (char *)0x100) {
        iVar4 = thunk_FUN_00524e28(&local_150,acStack_128,uVar6,iVar4,uVar11,uVar12);
        pcVar2 = (char *)(iVar4 - (int)acStack_128);
        if (pcVar2 != (char *)0x0) {
          pcVar9 = acStack_128;
          do {
            pcVar10 = local_14c;
            if (pcVar2 < local_14c) {
              pcVar10 = pcVar2;
            }
            memcpy(local_150,pcVar9,(size_t)pcVar10);
            local_14c = local_14c + -(int)pcVar10;
            local_150 = local_150 + (int)pcVar10;
            if (local_14c == (char *)0x0) {
              puVar7 = *(undefined4 **)(local_130 + 0x18);
              iVar4 = (*(code *)puVar7[3])();
              if (iVar4 == 0) goto LAB_0052dff2;
              local_150 = (char *)*puVar7;
              local_14c = (char *)puVar7[1];
            }
            pcVar9 = pcVar9 + (int)pcVar10;
            pcVar2 = pcVar2 + -(int)pcVar10;
          } while (pcVar2 != (char *)0x0);
        }
      }
      else {
        pcVar2 = (char *)thunk_FUN_00524e28(&local_150,local_150,uVar6,iVar4,uVar11,uVar12);
        local_14c = local_150 + ((int)local_14c - (int)pcVar2);
        local_150 = pcVar2;
      }
      iVar4 = iVar3 * 4;
      iVar5 = *(int *)(param_1 + 0x13c);
      iVar3 = iVar3 + 1;
      *piVar1 = (int)**(short **)(param_2 + iVar4);
    } while (iVar3 < iVar5);
  }
  **(undefined4 **)(param_1 + 0x18) = local_150;
  *(char **)(*(int *)(param_1 + 0x18) + 4) = local_14c;
  *(undefined8 *)(iVar13 + 0xc) = local_148;
  *(undefined8 *)(iVar13 + 0x14) = local_140;
  *(undefined8 *)(iVar13 + 0x1c) = local_138;
  iVar3 = *(int *)(param_1 + 0xec);
  if (iVar3 == 0) {
    uVar12 = 1;
  }
  else {
    iVar4 = *(int *)(iVar13 + 0x24);
    if (*(int *)(iVar13 + 0x24) == 0) {
      *(int *)(iVar13 + 0x24) = iVar3;
      *(uint *)(iVar13 + 0x28) = *(int *)(iVar13 + 0x28) + 1U & 7;
      iVar4 = iVar3;
    }
    *(int *)(iVar13 + 0x24) = iVar4 + -1;
    uVar12 = 1;
  }
LAB_0052dffc:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
LAB_0052dff2:
  uVar12 = 0;
  goto LAB_0052dffc;
}


// ==== 0052e018  FUN_0052e018  size=270

void FUN_0052e018(int *param_1)

{
  uint uVar1;
  undefined1 *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *__src;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_128 [256];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar2 = param_1[0x69];
  puVar7 = *(undefined1 **)param_1[6];
  puVar8 = (undefined1 *)((undefined4 *)param_1[6])[1];
  uVar9 = *(undefined8 *)(iVar2 + 0x14);
  uVar10 = *(undefined8 *)(iVar2 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0xc);
  __dest = puVar7;
  if (puVar8 < (undefined1 *)0x100) {
    __dest = auStack_128;
  }
  if (0 < *(int *)(iVar2 + 0x10)) {
    iVar4 = *(int *)(iVar2 + 0x10) + 0xf;
    puVar6 = __dest;
    do {
      uVar1 = iVar4 - 0x10;
      iVar4 = iVar4 + -8;
      uVar1 = iVar3 * 0x80 + 0x7fU >> (uVar1 & 0xff);
      __dest = puVar6 + 1;
      *puVar6 = (char)uVar1;
      if ((uVar1 & 0xff) == 0xff) {
        puVar6[1] = 0;
        __dest = puVar6 + 2;
      }
      puVar6 = __dest;
    } while (0xf < iVar4);
  }
  if (puVar8 < (undefined1 *)0x100) {
    puVar6 = __dest + -(int)auStack_128;
    __dest = puVar7;
    if (puVar6 != (undefined1 *)0x0) {
      __src = auStack_128;
      do {
        puVar7 = puVar8;
        if (puVar6 < puVar8) {
          puVar7 = puVar6;
        }
        memcpy(__dest,__src,(size_t)puVar7);
        puVar8 = puVar8 + -(int)puVar7;
        __dest = __dest + (int)puVar7;
        if (puVar8 == (undefined1 *)0x0) {
          puVar5 = (undefined4 *)param_1[6];
          iVar3 = (*(code *)puVar5[3])(param_1);
          if (iVar3 == 0) {
            *(undefined4 *)(*param_1 + 0x14) = 0x19;
            (**(code **)*param_1)(param_1);
            puVar8 = (undefined1 *)0x0;
            break;
          }
          __dest = (undefined1 *)*puVar5;
          puVar8 = (undefined1 *)puVar5[1];
        }
        __src = __src + (int)puVar7;
        puVar6 = puVar6 + -(int)puVar7;
      } while (puVar6 != (undefined1 *)0x0);
    }
  }
  else {
    puVar8 = puVar7 + ((int)puVar8 - (int)__dest);
  }
  *(undefined1 **)param_1[6] = __dest;
  *(undefined1 **)(param_1[6] + 4) = puVar8;
  *(undefined8 *)(iVar2 + 0x14) = uVar9;
  *(undefined8 *)(iVar2 + 0x1c) = uVar10;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0052e12c  FUN_0052e12c  size=17078

/* WARNING: Type propagation algorithm not settling */

void FUN_0052e12c(int *param_1,short *param_2,int param_3,int param_4,uint *param_5)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  undefined1 auStack_128 [256];
  int local_28;
  
  puVar11 = auStack_128;
  local_28 = (int)__stack_chk_guard;
  uVar5 = param_1[1];
  if (0xff < uVar5) {
    puVar11 = (undefined1 *)*param_1;
  }
  bVar3 = (byte)param_5[0x13c];
  iVar6 = (int)(char)bVar3;
  uVar8 = *param_2 - param_3;
  uVar19 = param_5[0xf0];
  uVar9 = (int)uVar8 >> 0x1f;
  iVar13 = (uVar8 ^ uVar9) - uVar9;
  uVar14 = 0;
  if (iVar13 != 0) {
    uVar14 = 0x20 - LZCOUNT(iVar13);
  }
  bVar2 = *(byte *)(param_4 + uVar14 + 0x400);
  uVar10 = (int)(char)bVar2 + param_1[3];
  uVar17 = param_1[2] << (uint)bVar2 | *(uint *)(param_4 + uVar14 * 4);
  if (0xf < (int)uVar10) {
    uVar15 = uVar10 - 8;
    uVar10 = uVar10 - 0x10;
    uVar15 = uVar17 >> (uVar15 & 0xff);
    puVar16 = puVar11 + 1;
    *puVar11 = (char)uVar15;
    if ((uVar15 & 0xff) == 0xff) {
      puVar11[1] = 0;
      puVar16 = puVar11 + 2;
    }
    uVar15 = uVar17 >> (uVar10 & 0xff);
    puVar11 = puVar16 + 1;
    *puVar16 = (char)uVar15;
    if ((uVar15 & 0xff) == 0xff) {
      puVar16[1] = 0;
      puVar11 = puVar16 + 2;
    }
  }
  uVar10 = uVar10 + uVar14;
  uVar9 = uVar8 + uVar9 & ~(-1 << (uVar14 & 0xff)) | uVar17 << (uVar14 & 0xff);
  if ((int)uVar10 < 0x10) {
    sVar4 = param_2[1];
  }
  else {
    uVar14 = uVar10 - 8;
    uVar10 = uVar10 - 0x10;
    uVar14 = uVar9 >> (uVar14 & 0xff);
    puVar16 = puVar11 + 1;
    *puVar11 = (char)uVar14;
    if ((uVar14 & 0xff) == 0xff) {
      puVar11[1] = 0;
      puVar16 = puVar11 + 2;
    }
    uVar14 = uVar9 >> (uVar10 & 0xff);
    puVar11 = puVar16 + 1;
    *puVar16 = (char)uVar14;
    if ((uVar14 & 0xff) == 0xff) {
      puVar16[1] = 0;
      puVar11 = puVar16 + 2;
    }
    sVar4 = param_2[1];
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = 1;
    sVar4 = param_2[8];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    iVar13 = -LZCOUNT((uVar7 ^ uVar14) - uVar14);
    uVar8 = iVar13 + 0x20;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x420);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[uVar8];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[8];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[8];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x10];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x10];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x10];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[9];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[9];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[9];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[2];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[2];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[2];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[3];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[3];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[3];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[10];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[10];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[10];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x11];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x11];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x11];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x18];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x18];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x18];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x20];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x20];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x20];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x19];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x19];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x19];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x12];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x12];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x12];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0xb];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0xb];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0xb];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[4];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[4];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[4];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[5];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[5];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[5];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0xc];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0xc];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0xc];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = iVar13 + 1;
    sVar4 = param_2[0x13];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = (undefined1 *)((int)puVar11 + 1);
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        *(undefined1 *)((int)puVar11 + 1) = 0;
        puVar16 = (undefined1 *)((int)puVar11 + 2);
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x13];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x13];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x1a];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if ((int)uVar10 < 0x10) {
        uVar14 = 0;
      }
      else {
        uVar14 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar14 = uVar9 >> (uVar14 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar14;
        if ((uVar14 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        uVar14 = 0;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x1a];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1a];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x21];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x21];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x21];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x28];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x28];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x28];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x30];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x30];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x30];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x29];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x29];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x29];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x22];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x22];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x22];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x1b];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x1b];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1b];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x14];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x14];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x14];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0xd];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0xd];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0xd];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[6];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[6];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[6];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[7];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[7];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[7];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0xe];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0xe];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0xe];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x15];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x15];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x15];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x1c];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x1c];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1c];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    uVar14 = uVar14 + 1;
    sVar4 = param_2[0x23];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      uVar14 = 0;
      sVar4 = param_2[0x23];
    }
    else {
      uVar8 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = 0;
      uVar8 = uVar9 >> (uVar8 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar8 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar8;
      if ((uVar8 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x23];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = uVar14 + 1;
    sVar4 = param_2[0x2a];
  }
  else {
    uVar8 = (int)uVar7 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar7 ^ uVar8) - uVar8);
    if (0xf < uVar14) {
      uVar10 = uVar10 + iVar6;
      uVar9 = uVar9 << (uint)bVar3 | uVar19;
      if (0xf < (int)uVar10) {
        uVar15 = uVar10 - 8;
        uVar10 = uVar10 - 0x10;
        uVar15 = uVar9 >> (uVar15 & 0xff);
        puVar16 = (undefined1 *)((int)puVar11 + 1);
        *puVar11 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          *(undefined1 *)((int)puVar11 + 1) = 0;
          puVar16 = (undefined1 *)((int)puVar11 + 2);
        }
        uVar15 = uVar9 >> (uVar10 & 0xff);
        puVar11 = puVar16 + 1;
        *puVar16 = (char)uVar15;
        if ((uVar15 & 0xff) == 0xff) {
          puVar16[1] = 0;
          puVar11 = puVar16 + 2;
        }
      }
      uVar14 = uVar14 - 0x10;
    }
    iVar13 = uVar17 + uVar14 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar7 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2a];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2a];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x31];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x31];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x31];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x38];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x38];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x38];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x39];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x39];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x39];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x32];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x32];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x32];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x2b];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2b];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2b];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x24];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x24];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x24];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x1d];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x1d];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1d];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x16];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x16];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x16];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0xf];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0xf];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0xf];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x17];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x17];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x17];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x1e];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x1e];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1e];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x25];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x25];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x25];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x2c];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2c];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2c];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x33];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x33];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x33];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3a];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3a];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3a];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3b];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3b];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3b];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x34];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x34];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x34];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x2d];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2d];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2d];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x26];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x26];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x26];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x1f];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x1f];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x1f];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x27];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x27];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x27];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x2e];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2e];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2e];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x35];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x35];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x35];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3c];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3c];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3c];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3d];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3d];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3d];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x36];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x36];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x36];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x2f];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x2f];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x2f];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x37];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x37];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x37];
    }
  }
  uVar7 = SEXT24(sVar4);
  if (uVar7 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3e];
  }
  else {
    uVar14 = (int)uVar7 >> 0x1f;
    uVar8 = 0x20 - LZCOUNT((uVar7 ^ uVar14) - uVar14);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar17 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar17 = uVar9 >> (uVar17 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar17 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar17;
          if ((uVar17 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar8 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar17 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar17 = uVar9 >> (uVar17 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar17 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar17;
      if ((uVar17 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar8;
    uVar9 = uVar9 << (uVar8 & 0xff) | uVar7 + uVar14 & ~(-1 << (uVar8 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3e];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      iVar13 = 0;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3e];
    }
  }
  uVar14 = (uint)sVar4;
  if (uVar14 == 0) {
    iVar13 = iVar13 + 1;
    sVar4 = param_2[0x3f];
  }
  else {
    uVar8 = (int)uVar14 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar14 ^ uVar8) - uVar8);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar15 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar15 = uVar9 >> (uVar15 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar15;
          if ((uVar15 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar15 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar15;
          if ((uVar15 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar13 = uVar17 + iVar13 * 0x10;
    bVar2 = *(byte *)((int)param_5 + iVar13 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar2;
    uVar9 = uVar9 << (uint)bVar2 | param_5[iVar13];
    if (0xf < (int)uVar10) {
      uVar15 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar15 = uVar9 >> (uVar15 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar15 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar15;
      if ((uVar15 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar10 = uVar10 + uVar17;
    uVar9 = uVar9 << (uVar17 & 0xff) | uVar14 + uVar8 & ~(-1 << (uVar17 & 0xff));
    if ((int)uVar10 < 0x10) {
      iVar13 = 0;
      sVar4 = param_2[0x3f];
    }
    else {
      uVar14 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar14 = uVar9 >> (uVar14 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar14;
      if ((uVar14 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar14 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar14;
      iVar13 = 0;
      if ((uVar14 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
      sVar4 = param_2[0x3f];
    }
  }
  uVar14 = (uint)sVar4;
  if (uVar14 == 0) {
    uVar10 = uVar10 + (int)(char)(byte)param_5[0x100];
    uVar9 = uVar9 << (uint)(byte)param_5[0x100] | *param_5;
  }
  else {
    uVar8 = (int)uVar14 >> 0x1f;
    uVar17 = 0x20 - LZCOUNT((uVar14 ^ uVar8) - uVar8);
    iVar12 = iVar13;
    if (0xf < iVar13) {
      do {
        uVar10 = uVar10 + iVar6;
        uVar9 = uVar9 << (uint)bVar3 | uVar19;
        if (0xf < (int)uVar10) {
          uVar15 = uVar10 - 8;
          uVar10 = uVar10 - 0x10;
          uVar15 = uVar9 >> (uVar15 & 0xff);
          puVar16 = puVar11 + 1;
          *puVar11 = (char)uVar15;
          if ((uVar15 & 0xff) == 0xff) {
            puVar11[1] = 0;
            puVar16 = puVar11 + 2;
          }
          uVar15 = uVar9 >> (uVar10 & 0xff);
          puVar11 = puVar16 + 1;
          *puVar16 = (char)uVar15;
          if ((uVar15 & 0xff) == 0xff) {
            puVar16[1] = 0;
            puVar11 = puVar16 + 2;
          }
        }
        iVar13 = iVar12 + -0x10;
        bVar1 = 0x1f < iVar12;
        iVar12 = iVar13;
      } while (bVar1);
    }
    iVar6 = uVar17 + iVar13 * 0x10;
    bVar3 = *(byte *)((int)param_5 + iVar6 + 0x400);
    uVar10 = uVar10 + (int)(char)bVar3;
    uVar9 = param_5[iVar6] | uVar9 << (uint)bVar3;
    if (0xf < (int)uVar10) {
      uVar19 = uVar10 - 8;
      uVar10 = uVar10 - 0x10;
      uVar19 = uVar9 >> (uVar19 & 0xff);
      puVar16 = puVar11 + 1;
      *puVar11 = (char)uVar19;
      if ((uVar19 & 0xff) == 0xff) {
        puVar11[1] = 0;
        puVar16 = puVar11 + 2;
      }
      uVar19 = uVar9 >> (uVar10 & 0xff);
      puVar11 = puVar16 + 1;
      *puVar16 = (char)uVar19;
      if ((uVar19 & 0xff) == 0xff) {
        puVar16[1] = 0;
        puVar11 = puVar16 + 2;
      }
    }
    uVar9 = uVar14 + uVar8 & ~(-1 << (uVar17 & 0xff)) | uVar9 << (uVar17 & 0xff);
    uVar10 = uVar10 + uVar17;
  }
  if (0xf < (int)uVar10) {
    uVar14 = uVar10 - 8;
    uVar10 = uVar10 - 0x10;
    uVar14 = uVar9 >> (uVar14 & 0xff);
    puVar16 = puVar11 + 1;
    *puVar11 = (char)uVar14;
    if ((uVar14 & 0xff) == 0xff) {
      puVar11[1] = 0;
      puVar16 = puVar11 + 2;
    }
    uVar14 = uVar9 >> (uVar10 & 0xff);
    puVar11 = puVar16 + 1;
    *puVar16 = (char)uVar14;
    if ((uVar14 & 0xff) == 0xff) {
      puVar16[1] = 0;
      puVar11 = puVar16 + 2;
    }
  }
  param_1[2] = uVar9;
  param_1[3] = uVar10;
  if (uVar5 < 0x100) {
    uVar5 = (int)puVar11 - (int)auStack_128;
    if (uVar5 != 0) {
      puVar11 = auStack_128;
      do {
        uVar9 = param_1[1];
        if (uVar5 < (uint)param_1[1]) {
          uVar9 = uVar5;
        }
        memcpy((void *)*param_1,puVar11,uVar9);
        iVar6 = param_1[1];
        *param_1 = *param_1 + uVar9;
        param_1[1] = iVar6 - uVar9;
        if (iVar6 - uVar9 == 0) {
          piVar18 = *(int **)(param_1[8] + 0x18);
          iVar6 = (*(code *)piVar18[3])();
          if (iVar6 == 0) {
            uVar7 = 0;
            goto LAB_005323aa;
          }
          *param_1 = *piVar18;
          param_1[1] = piVar18[1];
        }
        puVar11 = puVar11 + uVar9;
        uVar5 = uVar5 - uVar9;
      } while (uVar5 != 0);
    }
  }
  else {
    iVar6 = *param_1;
    *param_1 = (int)puVar11;
    param_1[1] = (iVar6 - (int)puVar11) + param_1[1];
  }
  uVar7 = 1;
LAB_005323aa:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 005323e8  FUN_005323e8  size=50

void FUN_005323e8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x6c);
  *(undefined4 **)(param_1 + 0x1a4) = puVar1;
  *puVar1 = 0x532421;
  puVar1[0x10] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x1a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0x13] = 0;
  puVar1[0x14] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x15] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 00532420  FUN_00532420  size=412

void FUN_00532420(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar6 = param_1[0x69];
  *(int *)(iVar6 + 0xc) = param_2;
  *(int **)(iVar6 + 0x20) = param_1;
  iVar5 = param_1[0x5a];
  if (param_1[0x5c] == 0) {
    if (iVar5 == 0) {
      puVar3 = (undefined1 *)0x5325d5;
    }
    else {
      puVar3 = &LAB_0053270c_1;
    }
  }
  else {
    if (iVar5 != 0) {
      *(undefined1 **)(iVar6 + 4) = &LAB_00532a34_1;
      if (*(int *)(iVar6 + 0x40) == 0) {
        uVar2 = (**(code **)param_1[1])(param_1,1,1000);
        *(undefined4 *)(iVar6 + 0x40) = uVar2;
      }
      goto LAB_0053246e;
    }
    puVar3 = (undefined1 *)0x5329a5;
  }
  *(undefined1 **)(iVar6 + 4) = puVar3;
LAB_0053246e:
  uVar2 = 0x532fb3;
  if (param_2 != 0) {
    uVar2 = 0x532e49;
  }
  *(undefined4 *)(iVar6 + 8) = uVar2;
  if (0 < param_1[0x48]) {
    if (iVar5 == 0) {
      iVar5 = 0;
      do {
        iVar8 = param_1[iVar5 + 0x49];
        *(undefined4 *)(iVar6 + 0x24 + iVar5 * 4) = 0;
        if (param_1[0x5c] == 0) {
          uVar7 = *(uint *)(iVar8 + 0x14);
          if (param_2 == 0) {
            FUN_0052d15c(param_1,1,uVar7,iVar6 + uVar7 * 4 + 0x4c);
          }
          else {
            if (3 < uVar7) {
              *(undefined4 *)(*param_1 + 0x14) = 0x34;
              *(uint *)(*param_1 + 0x18) = uVar7;
              (**(code **)*param_1)(param_1);
            }
            piVar1 = (int *)(iVar6 + uVar7 * 4 + 0x5c);
            iVar8 = *piVar1;
            if (iVar8 == 0) {
              iVar8 = (**(code **)param_1[1])(param_1,1,0x404);
              *piVar1 = iVar8;
            }
            FUN_0057a3f4(iVar8,0x404);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x48]);
    }
    else {
      iVar8 = 0;
      do {
        while( true ) {
          iVar4 = param_1[iVar8 + 0x49];
          *(undefined4 *)(iVar6 + 0x24 + iVar8 * 4) = 0;
          uVar7 = *(uint *)(iVar4 + 0x18);
          *(uint *)(iVar6 + 0x34) = uVar7;
          if (param_2 == 0) break;
          if (3 < uVar7) {
            *(undefined4 *)(*param_1 + 0x14) = 0x34;
            *(uint *)(*param_1 + 0x18) = uVar7;
            (**(code **)*param_1)(param_1);
          }
          piVar1 = (int *)(iVar6 + uVar7 * 4 + 0x5c);
          iVar4 = *piVar1;
          if (iVar4 == 0) {
            iVar4 = (**(code **)param_1[1])(param_1,1,0x404);
            *piVar1 = iVar4;
          }
          FUN_0057a3f4(iVar4,0x404);
          iVar8 = iVar8 + 1;
          if (param_1[0x48] <= iVar8) goto LAB_005325a4;
        }
        FUN_0052d15c(param_1,iVar5 == 0,uVar7,iVar6 + uVar7 * 4 + 0x4c);
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[0x48]);
    }
  }
LAB_005325a4:
  *(undefined4 *)(iVar6 + 0x38) = 0;
  *(undefined4 *)(iVar6 + 0x3c) = 0;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(int *)(iVar6 + 0x44) = param_1[0x3b];
  *(undefined4 *)(iVar6 + 0x48) = 0;
  return;
}


// ==== 005325d4  FUN_005325d4  size=310

undefined4 FUN_005325d4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar5;
  
  iVar9 = param_1[0x69];
  uVar7 = param_1[0x5d];
  *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)param_1[6];
  *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(param_1[6] + 4);
  if ((param_1[0x3b] == 0) || (*(int *)(iVar9 + 0x44) != 0)) {
    iVar1 = param_1[0x4f];
  }
  else {
    FUN_00533078(iVar9,*(undefined4 *)(iVar9 + 0x48));
    iVar1 = param_1[0x4f];
  }
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      iVar3 = iVar9 + param_1[iVar1 + 0x50] * 4;
      iVar6 = param_1[param_1[iVar1 + 0x50] + 0x49];
      iVar2 = (int)**(short **)(param_2 + iVar1 * 4) >> (uVar7 & 0xff);
      iVar8 = iVar2 - *(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = iVar2;
      if (iVar8 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar8;
        uVar4 = 0xffffffff;
        if (iVar8 < 0) {
          iVar2 = -iVar8;
        }
        do {
          uVar5 = uVar4;
          uVar4 = uVar5 + 1;
          iVar2 = iVar2 >> 1;
        } while (iVar2 != 0);
        iVar2 = uVar5 + 2;
        if (10 < uVar4) {
          *(undefined4 *)(*param_1 + 0x14) = 6;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar3 = iVar9 + *(int *)(iVar6 + 0x14) * 4;
      if (*(int *)(iVar9 + 0xc) == 0) {
        iVar3 = *(int *)(iVar3 + 0x4c);
        FUN_005331c6(iVar9,*(undefined4 *)(iVar3 + iVar2 * 4),(int)*(char *)(iVar3 + iVar2 + 0x400))
        ;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x5c);
        *(int *)(iVar3 + iVar2 * 4) = *(int *)(iVar3 + iVar2 * 4) + 1;
      }
      if (iVar2 != 0) {
        FUN_005331c6(iVar9,iVar8 + (iVar8 >> 0x1f),iVar2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x4f]);
  }
  *(undefined4 *)param_1[6] = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(param_1[6] + 4) = *(undefined4 *)(iVar9 + 0x14);
  iVar1 = param_1[0x3b];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar9 + 0x44);
    if (*(int *)(iVar9 + 0x44) == 0) {
      *(int *)(iVar9 + 0x44) = iVar1;
      *(uint *)(iVar9 + 0x48) = *(int *)(iVar9 + 0x48) + 1U & 7;
      iVar2 = iVar1;
    }
    *(int *)(iVar9 + 0x44) = iVar2 + -1;
  }
  return 1;
}


// ==== 005329a4  FUN_005329a4  size=142

undefined4 FUN_005329a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x1a4);
  uVar4 = *(uint *)(param_1 + 0x174);
  *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
  if ((*(int *)(param_1 + 0xec) == 0) || (*(int *)(iVar3 + 0x44) != 0)) {
    iVar1 = *(int *)(param_1 + 0x13c);
  }
  else {
    FUN_00533078(iVar3,*(undefined4 *)(iVar3 + 0x48));
    iVar1 = *(int *)(param_1 + 0x13c);
  }
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      FUN_005331c6(iVar3,(int)**(short **)(param_2 + iVar1 * 4) >> (uVar4 & 0xff),1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x13c));
  }
  **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = *(undefined4 *)(iVar3 + 0x14);
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar3 + 0x44);
    if (*(int *)(iVar3 + 0x44) == 0) {
      *(int *)(iVar3 + 0x44) = iVar1;
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1U & 7;
      iVar2 = iVar1;
    }
    *(int *)(iVar3 + 0x44) = iVar2 + -1;
  }
  return 1;
}


// ==== 00532e48  FUN_00532e48  size=362

void FUN_00532e48(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30 [4];
  
  iVar7 = *(int *)(param_1 + 0x1a4);
  iVar2 = *(int *)(iVar7 + 0x38);
  if (iVar2 != 0) {
    uVar3 = 0xffffffff;
    iVar6 = -0x10;
    do {
      iVar6 = iVar6 + 0x10;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 >> 1;
    } while (iVar2 != 0);
    if (0xe < uVar3) {
      *(undefined4 *)(**(int **)(iVar7 + 0x20) + 0x14) = 0x29;
      (**(code **)**(undefined4 **)(iVar7 + 0x20))();
    }
    iVar2 = iVar7 + *(int *)(iVar7 + 0x34) * 4;
    if (*(int *)(iVar7 + 0xc) == 0) {
      iVar2 = *(int *)(iVar2 + 0x4c);
      FUN_005331c6(iVar7,*(undefined4 *)(iVar2 + iVar6 * 4),(int)*(char *)(iVar2 + iVar6 + 0x400));
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x5c);
      *(int *)(iVar2 + iVar6 * 4) = *(int *)(iVar2 + iVar6 * 4) + 1;
    }
    if (uVar3 != 0) {
      FUN_005331c6(iVar7,*(undefined4 *)(iVar7 + 0x38),uVar3);
    }
    iVar2 = *(int *)(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x38) = 0;
    if ((iVar2 != 0) && (*(int *)(iVar7 + 0xc) == 0)) {
      pcVar4 = *(char **)(iVar7 + 0x40);
      do {
        FUN_005331c6(iVar7,(int)*pcVar4,1);
        iVar2 = iVar2 + -1;
        pcVar4 = pcVar4 + 1;
      } while (iVar2 != 0);
    }
    *(undefined4 *)(iVar7 + 0x3c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x120);
  local_30[0] = 0;
  local_30[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (0 < iVar2) {
    iVar6 = 0;
    if (*(int *)(param_1 + 0x168) == 0) {
      do {
        if ((*(int *)(param_1 + 0x170) == 0) &&
           (iVar5 = *(int *)(*(int *)(param_1 + iVar6 * 4 + 0x124) + 0x14), local_30[iVar5] == 0)) {
          piVar1 = (int *)(param_1 + iVar5 * 4 + 0x78);
          iVar2 = *piVar1;
          if (iVar2 == 0) {
            iVar2 = FUN_0050caf2(param_1);
            *piVar1 = iVar2;
          }
          FUN_0052d6b4(param_1,iVar2,*(undefined4 *)(iVar7 + iVar5 * 4 + 0x5c));
          iVar2 = *(int *)(param_1 + 0x120);
          local_30[iVar5] = 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    else {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + iVar6 * 4 + 0x124) + 0x18);
        if (local_30[iVar5] == 0) {
          piVar1 = (int *)(param_1 + iVar5 * 4 + 0x88);
          iVar2 = *piVar1;
          if (iVar2 == 0) {
            iVar2 = FUN_0050caf2(param_1);
            *piVar1 = iVar2;
          }
          FUN_0052d6b4(param_1,iVar2,*(undefined4 *)(iVar7 + iVar5 * 4 + 0x5c));
          iVar2 = *(int *)(param_1 + 0x120);
          local_30[iVar5] = 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return;
}


// ==== 00532fb2  FUN_00532fb2  size=198

void FUN_00532fb2(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  *(undefined4 *)(iVar2 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  iVar1 = *(int *)(iVar2 + 0x38);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    iVar5 = -0x10;
    do {
      iVar5 = iVar5 + 0x10;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 >> 1;
    } while (iVar1 != 0);
    if (0xe < uVar3) {
      *(undefined4 *)(**(int **)(iVar2 + 0x20) + 0x14) = 0x29;
      (**(code **)**(undefined4 **)(iVar2 + 0x20))();
    }
    iVar1 = iVar2 + *(int *)(iVar2 + 0x34) * 4;
    if (*(int *)(iVar2 + 0xc) == 0) {
      iVar1 = *(int *)(iVar1 + 0x4c);
      FUN_005331c6(iVar2,*(undefined4 *)(iVar1 + iVar5 * 4),(int)*(char *)(iVar1 + iVar5 + 0x400));
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x5c);
      *(int *)(iVar1 + iVar5 * 4) = *(int *)(iVar1 + iVar5 * 4) + 1;
    }
    if (uVar3 != 0) {
      FUN_005331c6(iVar2,*(undefined4 *)(iVar2 + 0x38),uVar3);
    }
    iVar1 = *(int *)(iVar2 + 0x3c);
    *(undefined4 *)(iVar2 + 0x38) = 0;
    if ((iVar1 != 0) && (*(int *)(iVar2 + 0xc) == 0)) {
      pcVar4 = *(char **)(iVar2 + 0x40);
      do {
        FUN_005331c6(iVar2,(int)*pcVar4,1);
        iVar1 = iVar1 + -1;
        pcVar4 = pcVar4 + 1;
      } while (iVar1 != 0);
    }
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  FUN_005331c6(iVar2,0x7f,7);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = *(undefined4 *)(iVar2 + 0x14);
  return;
}


// ==== 00533078  FUN_00533078  size=334

void FUN_00533078(int param_1,char param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    uVar5 = 0xffffffff;
    iVar6 = -0x10;
    do {
      iVar6 = iVar6 + 0x10;
      uVar5 = uVar5 + 1;
      iVar1 = iVar1 >> 1;
    } while (iVar1 != 0);
    if (0xe < uVar5) {
      *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x29;
      (**(code **)**(undefined4 **)(param_1 + 0x20))();
    }
    iVar1 = param_1 + *(int *)(param_1 + 0x34) * 4;
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = *(int *)(iVar1 + 0x4c);
      FUN_005331c6(param_1,*(undefined4 *)(iVar1 + iVar6 * 4),(int)*(char *)(iVar1 + iVar6 + 0x400))
      ;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x5c);
      *(int *)(iVar1 + iVar6 * 4) = *(int *)(iVar1 + iVar6 * 4) + 1;
    }
    if (uVar5 != 0) {
      FUN_005331c6(param_1,*(undefined4 *)(param_1 + 0x38),uVar5);
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((iVar1 != 0) && (*(int *)(param_1 + 0xc) == 0)) {
      pcVar3 = *(char **)(param_1 + 0x40);
      do {
        FUN_005331c6(param_1,(int)*pcVar3,1);
        iVar1 = iVar1 + -1;
        pcVar3 = pcVar3 + 1;
      } while (iVar1 != 0);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_005331c6(param_1,0x7f,7);
    puVar2 = *(undefined1 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 **)(param_1 + 0x10) = puVar2 + 1;
    *puVar2 = 0xff;
    iVar1 = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
      iVar1 = (*(code *)puVar4[3])();
      if (iVar1 == 0) {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x19;
        (**(code **)**(undefined4 **)(param_1 + 0x20))();
      }
      pcVar3 = (char *)*puVar4;
      *(char **)(param_1 + 0x10) = pcVar3;
      *(undefined4 *)(param_1 + 0x14) = puVar4[1];
    }
    else {
      pcVar3 = *(char **)(param_1 + 0x10);
    }
    *(char **)(param_1 + 0x10) = pcVar3 + 1;
    *pcVar3 = param_2 + -0x30;
    iVar1 = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
      iVar1 = (*(code *)puVar4[3])();
      if (iVar1 == 0) {
        *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x19;
        (**(code **)**(undefined4 **)(param_1 + 0x20))();
      }
      *(undefined4 *)(param_1 + 0x10) = *puVar4;
      *(undefined4 *)(param_1 + 0x14) = puVar4[1];
      iVar1 = *(int *)(param_1 + 0x20);
      iVar6 = *(int *)(iVar1 + 0x168);
      goto joined_r0x005331a2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(iVar1 + 0x168);
joined_r0x005331a2:
  if (iVar6 == 0) {
    if (0 < *(int *)(iVar1 + 0x120)) {
      iVar6 = 0;
      do {
        *(undefined4 *)(param_1 + 0x24 + iVar6 * 4) = 0;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar1 + 0x120));
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}


// ==== 005331c6  FUN_005331c6  size=240

void FUN_005331c6(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  if (param_3 == 0) {
    *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x29;
    (**(code **)**(undefined4 **)(param_1 + 0x20))();
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (iVar2 != 0) {
    return;
  }
  iVar5 = iVar5 + param_3;
  uVar4 = *(uint *)(param_1 + 0x18) |
          (param_2 & ~(-1 << (param_3 & 0xff))) << (0x18U - iVar5 & 0xff);
  iVar2 = iVar5;
  if (7 < iVar5) {
    do {
      puVar3 = *(undefined1 **)(param_1 + 0x10);
      *(undefined1 **)(param_1 + 0x10) = puVar3 + 1;
      *puVar3 = (char)(uVar4 >> 0x10);
      iVar5 = *(int *)(param_1 + 0x14) + -1;
      *(int *)(param_1 + 0x14) = iVar5;
      if (iVar5 == 0) {
        puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
        iVar5 = (*(code *)puVar6[3])();
        if (iVar5 == 0) {
          *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x19;
          (**(code **)**(undefined4 **)(param_1 + 0x20))();
        }
        *(undefined4 *)(param_1 + 0x10) = *puVar6;
        *(undefined4 *)(param_1 + 0x14) = puVar6[1];
      }
      if ((uVar4 & 0xff0000) == 0xff0000) {
        puVar3 = *(undefined1 **)(param_1 + 0x10);
        *(undefined1 **)(param_1 + 0x10) = puVar3 + 1;
        *puVar3 = 0;
        iVar5 = *(int *)(param_1 + 0x14) + -1;
        *(int *)(param_1 + 0x14) = iVar5;
        if (iVar5 == 0) {
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
          iVar5 = (*(code *)puVar6[3])();
          if (iVar5 == 0) {
            *(undefined4 *)(**(int **)(param_1 + 0x20) + 0x14) = 0x19;
            (**(code **)**(undefined4 **)(param_1 + 0x20))();
          }
          *(undefined4 *)(param_1 + 0x10) = *puVar6;
          *(undefined4 *)(param_1 + 0x14) = puVar6[1];
        }
      }
      iVar5 = iVar2 + -8;
      uVar4 = uVar4 << 8;
      bVar1 = 0xf < iVar2;
      iVar2 = iVar5;
    } while (bVar1);
  }
  *(uint *)(param_1 + 0x18) = uVar4;
  *(int *)(param_1 + 0x1c) = iVar5;
  return;
}


// ==== 005332b8  FUN_005332b8  size=246

void FUN_005332b8(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  
  if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[6] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x2c);
    param_1[6] = iVar1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  else if (*(undefined **)(param_1[6] + 8) != &DAT_005333bd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  puVar6 = (uint *)param_1[6];
  puVar6[4] = (uint)&LAB_0053342e_1;
  puVar6[2] = (uint)&DAT_005333bd;
  puVar6[3] = 0x5333bf;
  uVar5 = *param_2;
  puVar6[10] = param_4;
  puVar6[5] = (uint)param_2;
  puVar6[6] = (uint)param_3;
  uVar2 = (uint)(puVar6[8] != uVar5);
  uVar3 = uVar2;
  if (*param_2 != 0) {
    uVar3 = *param_3;
  }
  if (*param_2 == 0 || uVar3 == 0) {
    if (param_4 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      (**(code **)*param_1)(param_1);
    }
    else {
      pvVar4 = malloc(0x1000);
      *param_2 = (uint)pvVar4;
      puVar6[7] = (uint)pvVar4;
      if (pvVar4 == (void *)0x0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x38;
        *(undefined4 *)(*param_1 + 0x18) = 10;
        (**(code **)*param_1)(param_1);
      }
      *param_3 = 0x1000;
    }
  }
  uVar3 = *param_2;
  *puVar6 = uVar3;
  puVar6[8] = uVar3;
  if (uVar2 == 0 && (uVar5 != 0 && param_4 != 0)) {
    uVar3 = puVar6[9];
  }
  if (uVar2 != 0 || (uVar5 == 0 || param_4 == 0)) {
    uVar3 = *param_3;
    puVar6[9] = uVar3;
  }
  puVar6[1] = uVar3;
  return;
}


// ==== 005333be  FUN_005333be  size=112

undefined4 FUN_005333be(int *param_1)

{
  void *pvVar1;
  void *__dest;
  int iVar2;
  void *__src;
  int *piVar3;
  size_t __n;
  size_t __size;
  
  piVar3 = (int *)param_1[6];
  if (piVar3[10] == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
  }
  __n = piVar3[9];
  __size = __n << 1;
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 10;
    (**(code **)*param_1)(param_1);
    __src = (void *)piVar3[8];
    __n = piVar3[9];
    __dest = (void *)0x0;
  }
  else {
    __src = (void *)piVar3[8];
    __dest = pvVar1;
  }
  memcpy(__dest,__src,__n);
  if ((void *)piVar3[7] != (void *)0x0) {
    free((void *)piVar3[7]);
  }
  iVar2 = piVar3[9];
  piVar3[7] = (int)pvVar1;
  piVar3[8] = (int)pvVar1;
  piVar3[9] = __size;
  *piVar3 = (int)pvVar1 + iVar2;
  piVar3[1] = iVar2;
  return 1;
}


// ==== 00533448  FUN_00533448  size=114

void FUN_00533448(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_2 == 0 || param_3 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2b;
    (**(code **)*param_1)(param_1);
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)param_1[1])(param_1,0,0x1c);
    param_1[6] = (int)piVar1;
  }
  else if ((undefined *)piVar1[2] != &DAT_005334d1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    (**(code **)*param_1)(param_1);
    piVar1 = (int *)param_1[6];
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = (int)&DAT_005334d1;
  piVar1[3] = (int)&LAB_005334d4_1;
  piVar1[4] = (int)&DAT_00533501;
  piVar1[5] = 0x50d3a5;
  piVar1[6] = (int)&DAT_0053353d;
  return;
}


// ==== 00533506  FUN_00533506  size=54

void FUN_00533506(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  iVar2 = piVar1[1];
  iVar3 = iVar2;
  if (iVar2 < param_2) {
    do {
      (*(code *)piVar1[3])(param_1);
      iVar2 = piVar1[1];
      param_2 = param_2 - iVar3;
      iVar3 = iVar2;
    } while (iVar2 < param_2);
  }
  *piVar1 = *piVar1 + param_2;
  piVar1[1] = iVar2 - param_2;
  return;
}


// ==== 0053353e  FUN_0053353e  size=98

void FUN_0053353e(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != 0) {
    FUN_00527220(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  FUN_0053364c(param_1);
  (**(code **)param_1[0x61])(param_1);
  param_1[0x41] = 0;
  iVar1 = 0x66;
  if (param_1[0x34] == 0) {
    iVar1 = 0x65;
  }
  param_1[5] = iVar1;
  return;
}


// ==== 005335a0  FUN_005335a0  size=172

void FUN_005335a0(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int local_18;
  
  if (param_1[5] == 0x65) {
    if ((uint)param_1[0x41] < (uint)param_1[8]) {
LAB_005335ba:
      iVar1 = param_1[2];
      goto joined_r0x00533648;
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
    if ((uint)param_1[0x41] < (uint)param_1[8]) goto LAB_005335ba;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x7e;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  iVar1 = param_1[2];
joined_r0x00533648:
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1[0x41];
    *(int *)(param_1[2] + 8) = param_1[8];
    (**(code **)param_1[2])(param_1);
  }
  if (*(int *)(param_1[0x61] + 0xc) != 0) {
    (**(code **)(param_1[0x61] + 4))(param_1);
  }
  local_18 = 0;
  if ((uint)(param_1[8] - param_1[0x41]) < param_3) {
    param_3 = param_1[8] - param_1[0x41];
  }
  (**(code **)(param_1[0x62] + 4))(param_1,param_2,&local_18,param_3);
  param_1[0x41] = param_1[0x41] + local_18;
  return;
}


// ==== 0053364c  FUN_0053364c  size=154

void FUN_0053364c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00528c08(param_1,0);
  if (*(int *)(param_1 + 0xd0) == 0) {
    FUN_00529680(param_1);
    FUN_0052b238(param_1);
    FUN_00533fa4(param_1,0);
  }
  FUN_00534634(param_1);
  if (*(int *)(param_1 + 0xd4) == 0) {
    if (*(int *)(param_1 + 0x108) == 0) {
      FUN_0052d8f0(param_1);
      iVar1 = *(int *)(param_1 + 200);
    }
    else {
      FUN_005323e8(param_1);
      iVar1 = *(int *)(param_1 + 200);
    }
  }
  else {
    FUN_0052bf34(param_1);
    iVar1 = *(int *)(param_1 + 200);
  }
  if (iVar1 < 2) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0xd8) != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  FUN_005336e8(param_1,uVar2);
  FUN_00533e50(param_1,0);
  FUN_00527378(param_1);
  (**(code **)(*(int *)(param_1 + 4) + 0x18))(param_1);
                    /* WARNING: Could not recover jumptable at 0x005336e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x194))(param_1);
  return;
}


// ==== 005336e8  FUN_005336e8  size=208

void FUN_005336e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x68);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = 0x5337bd;
  if (param_2 != 0) {
    if (0 < *(int *)(param_1 + 0x4c)) {
      iVar5 = 0;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x54) + 0x1c);
      do {
        pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        uVar2 = FUN_005255fc(*puVar6,puVar6[-5]);
        uVar3 = FUN_005255fc(puVar6[1],puVar6[-4]);
        uVar2 = (*pcVar4)(param_1,1,0,uVar2,uVar3,puVar6[-4]);
        puVar1[iVar5 + 0x10] = uVar2;
        puVar6 = puVar6 + 0x16;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x4c));
    }
    return;
  }
  iVar5 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
  puVar1[0xe] = iVar5 + 0x400;
  puVar1[0xf] = iVar5 + 0x480;
  puVar1[0x10] = 0;
  puVar1[6] = iVar5;
  puVar1[7] = iVar5 + 0x80;
  puVar1[8] = iVar5 + 0x100;
  puVar1[9] = iVar5 + 0x180;
  puVar1[10] = iVar5 + 0x200;
  puVar1[0xb] = iVar5 + 0x280;
  puVar1[0xc] = iVar5 + 0x300;
  puVar1[0xd] = iVar5 + 0x380;
  return;
}


// ==== 005337bc  FUN_005337bc  size=182

void FUN_005337bc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[100];
  *(undefined4 *)(iVar4 + 8) = 0;
  iVar1 = param_1[100];
  if (param_1[0x48] < 2) {
    iVar3 = 0x4c;
    if (*(uint *)(iVar1 + 8) < param_1[0x47] - 1U) {
      iVar3 = 0xc;
    }
    uVar2 = *(undefined4 *)(param_1[0x49] + iVar3);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 1;
  }
  if (param_2 == 3) {
    if (*(int *)(iVar4 + 0x40) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)();
    }
    *(undefined4 *)(iVar4 + 4) = 0x533b33;
    return;
  }
  if (param_2 == 2) {
    if (*(int *)(iVar4 + 0x40) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 3;
      (**(code **)*param_1)();
    }
    *(undefined4 *)(iVar4 + 4) = 0x533cf9;
    return;
  }
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
                    /* WARNING: Could not recover jumptable at 0x00533870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  if (*(int *)(iVar4 + 0x40) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(iVar4 + 4) = 0x533881;
  return;
}


