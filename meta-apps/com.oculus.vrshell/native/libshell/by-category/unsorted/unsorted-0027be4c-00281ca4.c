// unsorted part 12 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0027be4c  FUN_0027be4c  [none]
//   0027c514  FUN_0027c514  [none]
//   0027c59c  FUN_0027c59c  [none]
//   0027c734  FUN_0027c734  [none]
//   0027c7b0  FUN_0027c7b0  [none]
//   0027c8a4  FUN_0027c8a4  [none]
//   0027ca04  FUN_0027ca04  [none]
//   0027cac8  FUN_0027cac8  [none]
//   0027cbc4  FUN_0027cbc4  [none]
//   0027cce8  FUN_0027cce8  [none]
//   0027cddc  FUN_0027cddc  [none]
//   0027ced0  FUN_0027ced0  [none]
//   0027cfc8  FUN_0027cfc8  [none]
//   0027d0f0  FUN_0027d0f0  [none]
//   0027d650  FUN_0027d650  [none]
//   0027d714  FUN_0027d714  [none]
//   0027d814  FUN_0027d814  [none]
//   0027d948  FUN_0027d948  [none]
//   0027d9f0  FUN_0027d9f0  [none]
//   0027dbc8  FUN_0027dbc8  [none]
//   0027dc98  FUN_0027dc98  [none]
//   0027dde0  FUN_0027dde0  [none]
//   0027e340  FUN_0027e340  [none]
//   0027e408  FUN_0027e408  [none]
//   0027e59c  FUN_0027e59c  [none]
//   0027e64c  FUN_0027e64c  [none]
//   0027e85c  FUN_0027e85c  [none]
//   0027e92c  FUN_0027e92c  [none]
//   0027ea94  FUN_0027ea94  [none]
//   0027ec90  FUN_0027ec90  [none]
//   0027f1ec  FUN_0027f1ec  [none]
//   0027f24c  FUN_0027f24c  [none]
//   0027f778  FUN_0027f778  [none]
//   0027f8ac  FUN_0027f8ac  [none]
//   0027f930  FUN_0027f930  [none]
//   0027f9bc  FUN_0027f9bc  [none]
//   0027fa9c  FUN_0027fa9c  [none]
//   0027fbac  FUN_0027fbac  [none]
//   0027fcf0  FUN_0027fcf0  [none]
//   0027fd7c  FUN_0027fd7c  [none]
//   0027fde4  FUN_0027fde4  [none]
//   0027fee0  FUN_0027fee0  [none]
//   0027ff6c  FUN_0027ff6c  [none]
//   002800b0  FUN_002800b0  [none]
//   0028013c  FUN_0028013c  [none]
//   002801a4  FUN_002801a4  [none]
//   00280230  FUN_00280230  [none]
//   00280978  FUN_00280978  [none]
//   00280a94  FUN_00280a94  [none]
//   00280bbc  FUN_00280bbc  [none]
//   00280cb4  FUN_00280cb4  [none]
//   00280dac  FUN_00280dac  [none]
//   00280e88  FUN_00280e88  [none]
//   0028119c  FUN_0028119c  [none]
//   00281294  FUN_00281294  [none]
//   002817b4  FUN_002817b4  [none]
//   00281880  FUN_00281880  [none]
//   00281928  FUN_00281928  [none]
//   00281b7c  FUN_00281b7c  [none]
//   00281ca4  FUN_00281ca4  [none]

// ==== 0027be4c  FUN_0027be4c  size=1644

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_0027be4c(undefined4 *param_1,uint param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 extraout_r1;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint uStack_40;
  int local_3c;
  undefined1 local_38;
  byte abStack_2d [5];
  undefined8 *local_28;
  
  local_28 = (undefined8 *)(int)__stack_chk_guard;
  cVar1 = (char)param_4[2];
  switch(cVar1) {
  case '\0':
  case '\x01':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x17) < 0) {
      FUN_0027c514(&local_4c,param_5,1);
      param_1 = (undefined4 *)FUN_0027c59c(param_1,extraout_r1,param_2,0);
      if ((local_4c & 1) != 0) {
        __wrap__ZdlPv(local_44);
      }
    }
    else {
      uVar18 = *param_4;
      uVar20 = param_4[1];
      uVar16 = LZCOUNT(param_2 | 1) ^ 0x1f;
      iVar3 = *(int *)(&DAT_000df144 + uVar16 * 8) +
              (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar16 * 8),param_2);
      if (uVar20 == 0xffffffff && uVar18 == 0) {
        for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
          iVar17 = param_1[2];
          uVar16 = iVar17 + 1;
          if ((uint)param_1[3] < uVar16) {
            (**(code **)*param_1)(param_1);
            iVar17 = param_1[2];
            uVar16 = iVar17 + 1;
          }
          param_1[2] = uVar16;
          *(char *)(param_1[1] + iVar17) = (char)param_3;
        }
        pbVar11 = (byte *)((int)&local_4c + iVar3);
        pbVar7 = pbVar11;
        uVar16 = param_2;
        if (99 < param_2) {
          do {
            uVar16 = param_2 / 100;
            pbVar7 = pbVar7 + -2;
            *(undefined2 *)pbVar7 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
            bVar22 = 9999 < param_2;
            param_2 = uVar16;
          } while (bVar22);
        }
        if (uVar16 < 10) {
          pbVar7[-1] = (char)uVar16 + 0x30;
        }
        else {
          *(undefined2 *)(pbVar7 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar16 * 2);
        }
        goto LAB_0027c422;
      }
      uVar16 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar16 == 4) {
        local_44 = uVar18 - local_48;
        bVar22 = local_44 != 0;
        if (uVar18 < local_48) {
          local_44 = 0;
        }
        if (uVar18 >= local_48 && bVar22) {
          local_48 = uVar18;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = uVar20 + (param_3 >> 0x18);
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar18 - local_48;
      if (uVar18 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (&DAT_000df328)[uVar16];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cac8(&local_4c,param_1);
joined_r0x0027c3d8:
      if (iVar17 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,iVar17,(int)param_4 + 0xb);
      }
    }
    break;
  case '\x02':
    uVar20 = LZCOUNT(param_2 | 1) ^ 0x1f;
    uVar18 = param_4[1];
    uVar16 = uVar20 / 3;
    iVar3 = uVar16 + 1;
    if ((((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) && (param_2 != 0)) &&
       ((int)uVar18 <= iVar3)) {
      uVar21 = 0x3000;
      if (param_3 == 0) {
        uVar21 = 0x30;
      }
      param_3 = (uVar21 | param_3) + 0x1000000;
    }
    uVar21 = *param_4;
    if (uVar18 == 0xffffffff && uVar21 == 0) {
      for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
        iVar17 = param_1[2];
        uVar18 = iVar17 + 1;
        if ((uint)param_1[3] < uVar18) {
          (**(code **)*param_1)(param_1);
          iVar17 = param_1[2];
          uVar18 = iVar17 + 1;
        }
        param_1[2] = uVar18;
        *(char *)(param_1[1] + iVar17) = (char)param_3;
      }
      iVar17 = param_1[2];
      uVar20 = uVar20 / 3;
      uVar18 = iVar17 + iVar3;
      if (uVar18 <= (uint)param_1[3]) {
        param_1[2] = uVar18;
        if (param_1[1] != 0) {
          pbVar7 = (byte *)(uVar20 + iVar17 + param_1[1]);
          do {
            uVar16 = param_2 >> 3;
            *pbVar7 = (byte)param_2 & 7 | 0x30;
            param_2 = param_2 >> 3;
            pbVar7 = pbVar7 + -1;
          } while (uVar16 != 0);
          break;
        }
      }
      pbVar11 = (byte *)((int)&local_4c + uVar16 + 1);
      pbVar7 = (byte *)((int)&local_4c + uVar20);
      do {
        uVar16 = param_2 >> 3;
        *pbVar7 = (byte)param_2 & 7 | 0x30;
        param_2 = param_2 >> 3;
        pbVar7 = pbVar7 + -1;
      } while (uVar16 != 0);
      goto LAB_0027c422;
    }
    uVar16 = *(ushort *)((int)param_4 + 9) & 0xf;
    local_48 = iVar3 + (param_3 >> 0x18);
    if (uVar16 == 4) {
      local_44 = uVar21 - local_48;
      bVar22 = local_44 != 0;
      if (uVar21 < local_48) {
        local_44 = 0;
      }
      if (uVar21 >= local_48 && bVar22) {
        local_48 = uVar21;
      }
    }
    else if (iVar3 < (int)uVar18) {
      local_44 = uVar18 - iVar3;
      local_48 = (param_3 >> 0x18) + uVar18;
    }
    else {
      local_44 = 0;
    }
    uVar20 = uVar21 - local_48;
    if (uVar21 < local_48) {
      uVar20 = 0;
    }
    uVar16 = uVar20 >> (&DAT_000df328)[uVar16];
    iVar17 = uVar20 - uVar16;
    local_4c = param_3;
    uStack_40 = param_2;
    local_3c = iVar3;
    if (uVar16 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
    }
    param_1 = (undefined4 *)FUN_0027cddc(&local_4c,param_1);
joined_r0x0027c368:
    if (iVar17 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,iVar17,(int)param_4 + 0xb);
    }
    break;
  case '\x03':
  case '\x04':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) {
      uVar16 = 0x7830;
      if (cVar1 == '\x04') {
        uVar16 = 0x5830;
      }
      if (param_3 != 0) {
        uVar16 = uVar16 << 8;
      }
      param_3 = (uVar16 | param_3) + 0x2000000;
    }
    uVar16 = *param_4;
    uVar20 = param_4[1];
    iVar17 = -((uint)LZCOUNT(param_2 | 1) >> 2);
    iVar3 = iVar17 + 8;
    if (uVar20 != 0xffffffff || uVar16 != 0) {
      uVar18 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar18 == 4) {
        local_44 = uVar16 - local_48;
        bVar22 = local_44 != 0;
        if (uVar16 < local_48) {
          local_44 = 0;
        }
        if (uVar16 >= local_48 && bVar22) {
          local_48 = uVar16;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = (param_3 >> 0x18) + uVar20;
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar16 - local_48;
      local_38 = cVar1 == '\x04';
      if (uVar16 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (uint)(byte)(&DAT_000df328)[uVar18];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cbc4(&local_4c,param_1);
      goto joined_r0x0027c3d8;
    }
    for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
      iVar4 = param_1[2];
      uVar16 = iVar4 + 1;
      if ((uint)param_1[3] < uVar16) {
        (**(code **)*param_1)(param_1);
        iVar4 = param_1[2];
        uVar16 = iVar4 + 1;
      }
      param_1[2] = uVar16;
      *(char *)(param_1[1] + iVar4) = (char)param_3;
    }
    iVar4 = param_1[2];
    uVar16 = (uint)LZCOUNT(param_2 | 1) >> 2;
    uVar20 = iVar4 + iVar3;
    if (uVar20 <= (uint)param_1[3]) {
      param_1[2] = uVar20;
      if (param_1[1] != 0) {
        pcVar5 = (char *)((iVar4 - uVar16) + param_1[1] + 7);
        pcVar6 = "0123456789ABCDEF";
        if (cVar1 != '\x04') {
          pcVar6 = "0123456789abcdef";
        }
        do {
          uVar16 = param_2 >> 4;
          *pcVar5 = pcVar6[param_2 & 0xf];
          param_2 = param_2 >> 4;
          pcVar5 = pcVar5 + -1;
        } while (uVar16 != 0);
        break;
      }
    }
    pcVar5 = "0123456789ABCDEF";
    if (cVar1 != '\x04') {
      pcVar5 = "0123456789abcdef";
    }
    pcVar6 = (char *)((int)&local_48 + (3 - uVar16));
    do {
      uVar16 = param_2 >> 4;
      *pcVar6 = pcVar5[param_2 & 0xf];
      pcVar6 = pcVar6 + -1;
      param_2 = param_2 >> 4;
    } while (uVar16 != 0);
    param_1 = (undefined4 *)FUN_0027b884(&local_4c,(int)&local_44 + iVar17,param_1);
    break;
  case '\x05':
  case '\x06':
    if ((int)((uint)*(ushort *)((int)param_4 + 9) << 0x18) < 0) {
      uVar16 = 0x6230;
      if (cVar1 == '\x06') {
        uVar16 = 0x4230;
      }
      if (param_3 != 0) {
        uVar16 = uVar16 << 8;
      }
      param_3 = (uVar16 | param_3) + 0x2000000;
    }
    uVar16 = *param_4;
    uVar20 = param_4[1];
    iVar17 = LZCOUNT(param_2 | 1);
    iVar3 = -iVar17 + 0x20;
    if (uVar20 != 0xffffffff || uVar16 != 0) {
      uVar18 = *(ushort *)((int)param_4 + 9) & 0xf;
      local_48 = iVar3 + (param_3 >> 0x18);
      if (uVar18 == 4) {
        local_44 = uVar16 - local_48;
        bVar22 = local_44 != 0;
        if (uVar16 < local_48) {
          local_44 = 0;
        }
        if (uVar16 >= local_48 && bVar22) {
          local_48 = uVar16;
        }
      }
      else if (iVar3 < (int)uVar20) {
        local_44 = uVar20 - iVar3;
        local_48 = (param_3 >> 0x18) + uVar20;
      }
      else {
        local_44 = 0;
      }
      uVar20 = uVar16 - local_48;
      if (uVar16 < local_48) {
        uVar20 = 0;
      }
      uVar16 = uVar20 >> (&DAT_000df328)[uVar18];
      iVar17 = uVar20 - uVar16;
      local_4c = param_3;
      uStack_40 = param_2;
      local_3c = iVar3;
      if (uVar16 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,(int)param_4 + 0xb);
      }
      param_1 = (undefined4 *)FUN_0027cce8(&local_4c,param_1);
      goto joined_r0x0027c368;
    }
    for (param_3 = param_3 & 0xffffff; param_3 != 0; param_3 = param_3 >> 8) {
      iVar4 = param_1[2];
      uVar16 = iVar4 + 1;
      if ((uint)param_1[3] < uVar16) {
        (**(code **)*param_1)(param_1);
        iVar4 = param_1[2];
        uVar16 = iVar4 + 1;
      }
      param_1[2] = uVar16;
      *(char *)(param_1[1] + iVar4) = (char)param_3;
    }
    iVar4 = param_1[2];
    uVar16 = iVar4 + iVar3;
    if (uVar16 <= (uint)param_1[3]) {
      param_1[2] = uVar16;
      if (param_1[1] != 0) {
        pbVar7 = (byte *)((iVar4 - iVar17) + param_1[1] + 0x1f);
        do {
          uVar16 = param_2 >> 1;
          *pbVar7 = (byte)param_2 & 1 | 0x30;
          param_2 = param_2 >> 1;
          pbVar7 = pbVar7 + -1;
        } while (uVar16 != 0);
        break;
      }
    }
    pbVar11 = abStack_2d + -iVar17 + 1;
    pbVar7 = abStack_2d + -iVar17;
    do {
      uVar16 = param_2 >> 1;
      *pbVar7 = (byte)param_2 & 1 | 0x30;
      param_2 = param_2 >> 1;
      pbVar7 = pbVar7 + -1;
    } while (uVar16 != 0);
LAB_0027c422:
    param_1 = (undefined4 *)FUN_0027b884(&local_4c,pbVar11,param_1);
    break;
  default:
    uVar8 = FUN_00508a08("invalid type specifier",param_5);
    if ((local_4c & 1) != 0) {
      __wrap__ZdlPv(local_44);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  case '\x0f':
    puVar15 = (undefined8 *)((int)param_4 + 0xb);
    uVar16 = *param_4 - 1;
    if (*param_4 == 0) {
      uVar16 = 0;
    }
    uVar20 = uVar16 >> (&DAT_000df388)[*(ushort *)((int)param_4 + 9) & 0xf];
    if (uVar20 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar20,puVar15);
    }
    iVar3 = param_1[2];
    iVar17 = uVar16 - uVar20;
    uVar16 = iVar3 + 1;
    if ((uint)param_1[3] < uVar16) {
      (**(code **)*param_1)(param_1);
      iVar3 = param_1[2];
      uVar16 = iVar3 + 1;
    }
    param_1[2] = uVar16;
    *(char *)(param_1[1] + iVar3) = (char)param_2;
    if (iVar17 != 0) {
      if ((undefined8 *)(int)__stack_chk_guard == local_28) {
        uVar16 = (uint)*(byte *)((int)param_4 + 0xf);
        if (uVar16 == 1) {
          for (; iVar17 != 0; iVar17 = iVar17 + -1) {
            iVar3 = param_1[2];
            uVar16 = iVar3 + 1;
            if ((uint)param_1[3] < uVar16) {
              (**(code **)*param_1)(param_1);
              iVar3 = param_1[2];
              uVar16 = iVar3 + 1;
            }
            uVar2 = *(undefined1 *)puVar15;
            param_1[2] = uVar16;
            *(undefined1 *)(param_1[1] + iVar3) = uVar2;
          }
        }
        else if (iVar17 != 0 && uVar16 != 0) {
          puVar9 = (undefined8 *)param_1[2];
          iVar3 = 0;
          puVar19 = puVar15;
          local_28 = puVar15;
          do {
            uVar20 = (int)((int)puVar15 + uVar16) - (int)puVar19;
            puVar13 = (undefined1 *)param_1[3];
            if (puVar13 < (undefined1 *)(uVar20 + (int)puVar9)) {
              (**(code **)*param_1)(param_1);
              puVar9 = (undefined8 *)param_1[2];
              puVar13 = (undefined1 *)param_1[3];
            }
            if ((uint)((int)puVar13 - (int)puVar9) < uVar20) {
              uVar20 = (int)puVar13 - (int)puVar9;
            }
            if (uVar20 != 0) {
              puVar14 = (undefined8 *)(param_1[1] + (int)puVar9);
              puVar10 = puVar19;
              uVar18 = uVar20;
              if (uVar20 < 0x10) {
LAB_0027c882:
                do {
                  uVar18 = uVar18 - 1;
                  *(undefined1 *)puVar14 = *(undefined1 *)puVar10;
                  puVar10 = (undefined8 *)((int)puVar10 + 1);
                  puVar14 = (undefined8 *)((int)puVar14 + 1);
                } while (uVar18 != 0);
              }
              else {
                bVar22 = puVar14 < (undefined8 *)((int)puVar19 + uVar20);
                if (bVar22) {
                  puVar9 = (undefined8 *)((int)puVar9 + param_1[1] + uVar20);
                }
                if (bVar22 && puVar19 < puVar9) goto LAB_0027c882;
                uVar21 = uVar20 & 0xfffffff0;
                puVar12 = (undefined8 *)((int)puVar14 + uVar21);
                puVar9 = puVar19;
                uVar18 = uVar21;
                do {
                  uVar23 = *puVar9;
                  uVar24 = puVar9[1];
                  puVar9 = puVar9 + 2;
                  uVar18 = uVar18 - 0x10;
                  *puVar14 = uVar23;
                  puVar14[1] = uVar24;
                  puVar14 = puVar14 + 2;
                } while (uVar18 != 0);
                puVar10 = (undefined8 *)((int)puVar19 + uVar21);
                puVar14 = puVar12;
                uVar18 = uVar20 & 0xf;
                if (uVar20 != uVar21) goto LAB_0027c882;
              }
              puVar9 = (undefined8 *)param_1[2];
            }
            puVar9 = (undefined8 *)((int)puVar9 + uVar20);
            puVar19 = (undefined8 *)((int)puVar19 + uVar20);
            param_1[2] = puVar9;
          } while ((puVar19 != (undefined8 *)((int)puVar15 + uVar16)) ||
                  (iVar3 = iVar3 + 1, puVar19 = local_28, iVar3 != iVar17));
        }
        return param_1;
      }
      goto LAB_0027c43c;
    }
  }
  if ((undefined8 *)(int)__stack_chk_guard == local_28) {
    return param_1;
  }
LAB_0027c43c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027c514  FUN_0027c514  size=96

byte * FUN_0027c514(byte *param_1,undefined4 param_2,int param_3)

{
  undefined8 local_30;
  undefined4 local_28;
  byte local_24;
  byte local_20 [8];
  undefined4 local_18;
  byte local_14;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_3 == 0) {
    param_1[0xc] = 0;
    return param_1;
  }
  FUN_00509c50(local_20);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_30);
  local_24 = local_14;
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = local_28;
  param_1[0xc] = local_24;
  *(undefined8 *)param_1 = local_30;
  return param_1;
}


// ==== 0027c59c  FUN_0027c59c  size=392

void FUN_0027c59c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 undefined4 param_6,byte *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined2 auStack_50 [20];
  int local_28;
  
  uVar9 = CONCAT44(param_4,param_3);
  uVar3 = LZCOUNT(param_3 | 1) + 0x20;
  if (param_4 != 0) {
    uVar3 = LZCOUNT(param_4);
  }
  uVar3 = (uint)(byte)(&DAT_000df240)[uVar3 ^ 0x3f];
  local_28 = (int)__stack_chk_guard;
  if (param_4 <= *(uint *)(&DAT_000df284 + uVar3 * 8) &&
      (uint)(*(uint *)(&DAT_000df280 + uVar3 * 8) <= param_3) <=
      param_4 - *(uint *)(&DAT_000df284 + uVar3 * 8)) {
    uVar3 = uVar3 - 1;
  }
  puVar5 = (undefined2 *)((int)auStack_50 + uVar3);
  if (param_4 != 0 || param_4 < (99 < param_3)) {
    do {
      iVar7 = (int)((ulonglong)uVar9 >> 0x20);
      uVar6 = (uint)uVar9;
      uVar9 = FUN_0057a40c(uVar6,iVar7,100,0);
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar6 + (int)uVar9 * -100) * 2);
    } while ((uint)(uVar6 < 10000) <= (uint)-iVar7);
  }
  if ((uint)-(int)((ulonglong)uVar9 >> 0x20) < (uint)((uint)uVar9 < 10)) {
    *(char *)((int)puVar5 + -1) = (char)uVar9 + '0';
  }
  else {
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + (uint)uVar9 * 2);
  }
  bVar1 = *param_7;
  if ((bVar1 & 1) == 0) {
    if (param_7[0xc] != 0) {
      pbVar4 = param_7 + 1;
      pbVar8 = pbVar4 + (bVar1 >> 1);
      iVar7 = 0;
      iVar2 = 0;
      do {
        if (pbVar4 == pbVar8) {
          uVar6 = (uint)(char)param_7[bVar1 >> 1];
          pbVar4 = pbVar8;
        }
        else {
          uVar6 = (uint)*pbVar4;
          if (0x7d < uVar6 - 1) goto LAB_0027c6ec;
          pbVar4 = pbVar4 + 1;
        }
        iVar2 = iVar2 + uVar6;
        if ((int)uVar3 <= iVar2) goto LAB_0027c6ec;
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
  else if (param_7[0xc] != 0) {
    pbVar8 = *(byte **)(param_7 + 8);
    iVar7 = 0;
    iVar2 = 0;
    pbVar4 = pbVar8;
    do {
      if (pbVar4 == pbVar8 + *(int *)(param_7 + 4)) {
        uVar6 = (uint)(char)pbVar8[*(int *)(param_7 + 4) + -1];
        pbVar4 = pbVar8 + *(int *)(param_7 + 4);
      }
      else {
        uVar6 = (uint)*pbVar4;
        if (0x7d < uVar6 - 1) goto LAB_0027c6ec;
        pbVar4 = pbVar4 + 1;
      }
      iVar2 = iVar2 + uVar6;
      if ((int)uVar3 <= iVar2) goto LAB_0027c6ec;
      iVar7 = iVar7 + 1;
    } while( true );
  }
  iVar7 = 0;
LAB_0027c6ec:
  if (param_5 != 0) {
    uVar3 = uVar3 + 1;
  }
  FUN_0027c734(param_1,param_6,uVar3 + iVar7,uVar3 + iVar7,&stack0xffffff9c);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027c734  FUN_0027c734  size=120

void FUN_0027c734(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar4 = 0;
  }
  uVar6 = uVar4 >> (&DAT_000df328)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar6 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar6,(int)param_2 + 0xb);
  }
  iVar5 = *(int *)*param_5;
  if (iVar5 != 0) {
    iVar1 = param_1[2];
    uVar3 = iVar1 + 1;
    if ((uint)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      iVar1 = param_1[2];
      uVar3 = iVar1 + 1;
    }
    param_1[2] = uVar3;
    *(char *)(param_1[1] + iVar1) = (char)iVar5;
  }
  uVar2 = FUN_0027c8a4(param_5[1],param_1,param_5[2],*(undefined4 *)param_5[3]);
  if (uVar4 - uVar6 != 0) {
    FUN_0027c7b0(uVar2,uVar4 - uVar6,(int)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 0027c7b0  FUN_0027c7b0  size=244

undefined4 * FUN_0027c7b0(undefined4 *param_1,int param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar2 = (uint)*(byte *)((int)param_3 + 4);
  if (uVar2 == 1) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      iVar3 = param_1[2];
      uVar2 = iVar3 + 1;
      if ((uint)param_1[3] < uVar2) {
        (**(code **)*param_1)(param_1);
        iVar3 = param_1[2];
        uVar2 = iVar3 + 1;
      }
      uVar1 = *(undefined1 *)param_3;
      param_1[2] = uVar2;
      *(undefined1 *)(param_1[1] + iVar3) = uVar1;
    }
  }
  else if (param_2 != 0 && uVar2 != 0) {
    puVar4 = (undefined8 *)param_1[2];
    iVar3 = 0;
    puVar11 = param_3;
    do {
      uVar9 = (int)((int)param_3 + uVar2) - (int)puVar11;
      puVar7 = (undefined1 *)param_1[3];
      if (puVar7 < (undefined1 *)(uVar9 + (int)puVar4)) {
        (**(code **)*param_1)(param_1);
        puVar4 = (undefined8 *)param_1[2];
        puVar7 = (undefined1 *)param_1[3];
      }
      if ((uint)((int)puVar7 - (int)puVar4) < uVar9) {
        uVar9 = (int)puVar7 - (int)puVar4;
      }
      if (uVar9 != 0) {
        puVar8 = (undefined8 *)(param_1[1] + (int)puVar4);
        puVar5 = puVar11;
        uVar10 = uVar9;
        if (uVar9 < 0x10) {
LAB_0027c882:
          do {
            uVar10 = uVar10 - 1;
            *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
            puVar5 = (undefined8 *)((int)puVar5 + 1);
            puVar8 = (undefined8 *)((int)puVar8 + 1);
          } while (uVar10 != 0);
        }
        else {
          bVar13 = puVar8 < (undefined8 *)((int)puVar11 + uVar9);
          if (bVar13) {
            puVar4 = (undefined8 *)((int)puVar4 + param_1[1] + uVar9);
          }
          if (bVar13 && puVar11 < puVar4) goto LAB_0027c882;
          uVar12 = uVar9 & 0xfffffff0;
          puVar6 = (undefined8 *)((int)puVar8 + uVar12);
          puVar4 = puVar11;
          uVar10 = uVar12;
          do {
            uVar14 = *puVar4;
            uVar15 = puVar4[1];
            puVar4 = puVar4 + 2;
            uVar10 = uVar10 - 0x10;
            *puVar8 = uVar14;
            puVar8[1] = uVar15;
            puVar8 = puVar8 + 2;
          } while (uVar10 != 0);
          puVar5 = (undefined8 *)((int)puVar11 + uVar12);
          puVar8 = puVar6;
          uVar10 = uVar9 & 0xf;
          if (uVar9 != uVar12) goto LAB_0027c882;
        }
        puVar4 = (undefined8 *)param_1[2];
      }
      puVar4 = (undefined8 *)((int)puVar4 + uVar9);
      puVar11 = (undefined8 *)((int)puVar11 + uVar9);
      param_1[2] = puVar4;
    } while ((puVar11 != (undefined8 *)((int)param_3 + uVar2)) ||
            (iVar3 = iVar3 + 1, puVar11 = param_3, iVar3 != param_2));
  }
  return param_1;
}


// ==== 0027c8a4  FUN_0027c8a4  size=320

undefined4 * FUN_0027c8a4(byte *param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined **local_808;
  undefined4 *local_804;
  uint local_800;
  uint local_7fc;
  undefined4 local_7f8 [501];
  
  local_7fc = 500;
  bVar2 = *param_1;
  local_7f8[0] = 0;
  local_800 = 1;
  local_808 = &PTR_FUN_0027ca04_1_00584ab8;
  if ((bVar2 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_1 + 8);
  }
  local_804 = local_7f8;
  if (param_1[0xc] != 0) {
    iVar7 = 0;
    if ((bVar2 & 1) != 0) goto LAB_0027c910;
LAB_0027c900:
    if (pbVar6 != param_1 + (bVar2 >> 1) + 1) goto LAB_0027c91a;
    uVar3 = (uint)(bVar2 >> 1);
    pbVar5 = param_1 + 1;
    while (iVar7 = iVar7 + (char)pbVar5[uVar3 - 1], iVar7 != 0) {
      while( true ) {
        if (param_4 <= iVar7) goto LAB_0027c96a;
        uVar3 = local_800 + 1;
        if (local_7fc < uVar3) {
          (*(code *)*local_808)(&local_808);
          uVar3 = local_800 + 1;
        }
        local_804[local_800] = iVar7;
        local_800 = uVar3;
        if (param_1[0xc] == 0) goto LAB_0027c96a;
        bVar2 = *param_1;
        if ((bVar2 & 1) == 0) goto LAB_0027c900;
LAB_0027c910:
        uVar3 = *(uint *)(param_1 + 4);
        pbVar5 = *(byte **)(param_1 + 8);
        if (pbVar6 == pbVar5 + uVar3) break;
LAB_0027c91a:
        bVar2 = *pbVar6;
        if (0x7d < bVar2 - 1) goto LAB_0027c96a;
        pbVar6 = pbVar6 + 1;
        iVar7 = iVar7 + (uint)bVar2;
        if (iVar7 == 0) goto LAB_0027c96a;
      }
    }
  }
LAB_0027c96a:
  if (0 < param_4) {
    iVar7 = local_800 - 1;
    do {
      if (param_4 == local_804[iVar7]) {
        iVar4 = param_2[2];
        bVar2 = param_1[0xc];
        uVar3 = iVar4 + 1;
        if ((uint)param_2[3] < uVar3) {
          (**(code **)*param_2)(param_2);
          iVar4 = param_2[2];
          uVar3 = iVar4 + 1;
        }
        iVar7 = iVar7 + -1;
        param_2[2] = uVar3;
        *(byte *)(param_2[1] + iVar4) = bVar2;
      }
      iVar4 = param_2[2];
      uVar1 = *param_3;
      uVar3 = iVar4 + 1;
      if ((uint)param_2[3] < uVar3) {
        (**(code **)*param_2)(param_2);
        iVar4 = param_2[2];
        uVar3 = iVar4 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      param_2[2] = uVar3;
      *(undefined1 *)(param_2[1] + iVar4) = uVar1;
    } while (param_4 != 0);
  }
  local_808 = &PTR_FUN_0027ca04_1_00584ab8;
  if (local_804 != local_7f8) {
    __wrap__ZdlPv();
  }
  return param_2;
}


// ==== 0027ca04  FUN_0027ca04  size=192

void FUN_0027ca04(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar4;
  
  uVar8 = *(uint *)(param_1 + 0xc) + (*(uint *)(param_1 + 0xc) >> 1);
  if (uVar8 < param_2) {
    uVar8 = param_2;
    if (0x3fffffff < param_2) {
LAB_0027cabc:
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else if (0x3fffffff < uVar8) {
    if (param_2 >> 0x1e != 0) goto LAB_0027cabc;
    uVar8 = 0x3fffffff;
  }
  puVar7 = *(undefined8 **)(param_1 + 4);
  puVar1 = (undefined8 *)__wrap__Znwj(uVar8 << 2);
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    uVar9 = iVar6 * 4 - 4;
    puVar2 = (undefined8 *)((int)puVar7 + iVar6 * 4);
    puVar4 = puVar7;
    puVar5 = puVar1;
    if ((0xb < uVar9) && ((puVar2 <= puVar1 || ((undefined8 *)((int)puVar1 + iVar6 * 4) <= puVar7)))
       ) {
      uVar10 = (uVar9 >> 2) + 1;
      uVar11 = uVar10 & 0xfffffffc;
      uVar9 = uVar11;
      puVar4 = puVar1;
      puVar5 = puVar7;
      do {
        uVar12 = *puVar5;
        uVar13 = puVar5[1];
        puVar5 = puVar5 + 2;
        uVar9 = uVar9 - 4;
        *puVar4 = uVar12;
        puVar4[1] = uVar13;
        puVar4 = puVar4 + 2;
      } while (uVar9 != 0);
      puVar4 = (undefined8 *)((int)puVar7 + uVar11 * 4);
      puVar5 = (undefined8 *)((int)puVar1 + uVar11 * 4);
      if (uVar10 == uVar11) goto LAB_0027ca9c;
    }
    do {
      puVar3 = (undefined8 *)((int)puVar4 + 4);
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
      puVar4 = puVar3;
      puVar5 = (undefined8 *)((int)puVar5 + 4);
    } while (puVar2 != puVar3);
  }
LAB_0027ca9c:
  *(undefined8 **)(param_1 + 4) = puVar1;
  *(uint *)(param_1 + 0xc) = uVar8;
  if (puVar7 == (undefined8 *)(param_1 + 0x10)) {
    return;
  }
  __wrap__ZdlPv(puVar7);
  return;
}


// ==== 0027cac8  FUN_0027cac8  size=242

void FUN_0027cac8(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 auStack_26 [5];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar6 = *param_1 & 0xffffff; uVar6 != 0; uVar6 = uVar6 >> 8) {
    iVar2 = param_2[2];
    uVar3 = iVar2 + 1;
    if ((uint)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar3 = iVar2 + 1;
    }
    param_2[2] = uVar3;
    *(char *)(param_2[1] + iVar2) = (char)uVar6;
  }
  for (uVar6 = param_1[2]; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar2 = param_2[2];
    uVar3 = iVar2 + 1;
    if ((uint)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar3 = iVar2 + 1;
    }
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + iVar2) = 0x30;
  }
  uVar3 = param_1[3];
  puVar4 = (undefined2 *)((int)auStack_26 + param_1[4]);
  puVar5 = puVar4;
  uVar6 = uVar3;
  if (99 < uVar3) {
    do {
      uVar6 = uVar3 / 100;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      bVar1 = 9999 < uVar3;
      uVar3 = uVar6;
    } while (bVar1);
  }
  if (uVar6 < 10) {
    *(char *)((int)puVar5 + -1) = (char)uVar6 + '0';
  }
  else {
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar6 * 2);
  }
  FUN_0027b884(auStack_26,puVar4,param_2);
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0027cbc4  FUN_0027cbc4  size=272

void FUN_0027cbc4(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char acStack_26 [10];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar7 = *param_1 & 0xffffff; uVar7 != 0; uVar7 = uVar7 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar7;
  }
  for (uVar7 = param_1[2]; uVar7 != 0; uVar7 = uVar7 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar2 = param_1[3];
  uVar3 = param_1[4];
  uVar7 = param_1[5];
  uVar5 = param_2[2] + uVar3;
  if (uVar5 <= (uint)param_2[3]) {
    param_2[2] = uVar5;
    if (param_2[1] != 0) {
      pcVar6 = (char *)(uVar5 + param_2[1] + -1);
      pcVar4 = "0123456789abcdef";
      if ((char)uVar7 != '\0') {
        pcVar4 = "0123456789ABCDEF";
      }
      do {
        uVar7 = uVar2 >> 4;
        *pcVar6 = pcVar4[uVar2 & 0xf];
        uVar2 = uVar2 >> 4;
        pcVar6 = pcVar6 + -1;
      } while (uVar7 != 0);
      goto LAB_0027ccbe;
    }
  }
  pcVar4 = "0123456789abcdef";
  pcVar6 = acStack_26 + uVar3;
  if ((char)uVar7 != '\0') {
    pcVar4 = "0123456789ABCDEF";
  }
  do {
    uVar7 = uVar2 >> 4;
    *pcVar6 = pcVar4[uVar2 & 0xf];
    uVar2 = uVar2 >> 4;
    pcVar6 = pcVar6 + -1;
  } while (uVar7 != 0);
  FUN_0027b884(acStack_26 + 1,acStack_26 + uVar3 + 1,param_2);
LAB_0027ccbe:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027cce8  FUN_0027cce8  size=240

void FUN_0027cce8(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte abStack_3d [33];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar5 = *param_1 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar5;
  }
  for (uVar5 = param_1[2]; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar5 = param_1[3];
  uVar2 = param_1[4];
  uVar4 = param_2[2] + uVar2;
  if (uVar4 <= (uint)param_2[3]) {
    param_2[2] = uVar4;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar4 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        uVar2 = uVar5 >> 1;
        *pbVar3 = (byte)uVar5 & 1 | 0x30;
        uVar5 = uVar5 >> 1;
      } while (uVar2 != 0);
      goto LAB_0027cdc2;
    }
  }
  pbVar3 = abStack_3d + uVar2;
  do {
    pbVar3 = pbVar3 + -1;
    uVar4 = uVar5 >> 1;
    *pbVar3 = (byte)uVar5 & 1 | 0x30;
    uVar5 = uVar5 >> 1;
  } while (uVar4 != 0);
  FUN_0027b884(abStack_3d,abStack_3d + uVar2,param_2);
LAB_0027cdc2:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027cddc  FUN_0027cddc  size=240

void FUN_0027cddc(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte abStack_27 [11];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar5 = *param_1 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar5;
  }
  for (uVar5 = param_1[2]; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar5 = param_1[3];
  uVar2 = param_1[4];
  uVar4 = param_2[2] + uVar2;
  if (uVar4 <= (uint)param_2[3]) {
    param_2[2] = uVar4;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar4 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        uVar2 = uVar5 >> 3;
        *pbVar3 = (byte)uVar5 & 7 | 0x30;
        uVar5 = uVar5 >> 3;
      } while (uVar2 != 0);
      goto LAB_0027ceb6;
    }
  }
  pbVar3 = abStack_27 + uVar2;
  do {
    pbVar3 = pbVar3 + -1;
    uVar4 = uVar5 >> 3;
    *pbVar3 = (byte)uVar5 & 7 | 0x30;
    uVar5 = uVar5 >> 3;
  } while (uVar4 != 0);
  FUN_0027b884(abStack_27,abStack_27 + uVar2,param_2);
LAB_0027ceb6:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 0027ced0  FUN_0027ced0  size=244

void FUN_0027ced0(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar10 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar10 = 0;
  }
  uVar8 = uVar10 >> (&DAT_000df388)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar8 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar8,(int)param_2 + 0xb);
  }
  if (param_5[1] != 0) {
    puVar6 = (undefined8 *)*param_5;
    puVar11 = (undefined8 *)((int)puVar6 + param_5[1]);
    puVar1 = (undefined8 *)param_1[2];
    do {
      uVar9 = (int)puVar11 - (int)puVar6;
      puVar4 = (undefined1 *)param_1[3];
      if (puVar4 < (undefined1 *)(uVar9 + (int)puVar1)) {
        (**(code **)*param_1)(param_1);
        puVar1 = (undefined8 *)param_1[2];
        puVar4 = (undefined1 *)param_1[3];
      }
      if ((uint)((int)puVar4 - (int)puVar1) < uVar9) {
        uVar9 = (int)puVar4 - (int)puVar1;
      }
      if (uVar9 != 0) {
        puVar5 = (undefined8 *)(param_1[1] + (int)puVar1);
        puVar2 = puVar6;
        uVar7 = uVar9;
        if (uVar9 < 0x10) {
LAB_0027cf9a:
          do {
            uVar7 = uVar7 - 1;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
            puVar2 = (undefined8 *)((int)puVar2 + 1);
            puVar5 = (undefined8 *)((int)puVar5 + 1);
          } while (uVar7 != 0);
        }
        else {
          bVar13 = puVar5 < (undefined8 *)((int)puVar6 + uVar9);
          if (bVar13) {
            puVar1 = (undefined8 *)((int)puVar1 + param_1[1] + uVar9);
          }
          if (bVar13 && puVar6 < puVar1) goto LAB_0027cf9a;
          uVar12 = uVar9 & 0xfffffff0;
          puVar3 = (undefined8 *)((int)puVar5 + uVar12);
          uVar7 = uVar12;
          puVar1 = puVar6;
          do {
            uVar14 = *puVar1;
            uVar15 = puVar1[1];
            puVar1 = puVar1 + 2;
            uVar7 = uVar7 - 0x10;
            *puVar5 = uVar14;
            puVar5[1] = uVar15;
            puVar5 = puVar5 + 2;
          } while (uVar7 != 0);
          puVar2 = (undefined8 *)((int)puVar6 + uVar12);
          puVar5 = puVar3;
          uVar7 = uVar9 & 0xf;
          if (uVar9 != uVar12) goto LAB_0027cf9a;
        }
        puVar1 = (undefined8 *)param_1[2];
      }
      puVar1 = (undefined8 *)((int)puVar1 + uVar9);
      puVar6 = (undefined8 *)((int)puVar6 + uVar9);
      param_1[2] = puVar1;
    } while (puVar6 != puVar11);
  }
  if (uVar10 - uVar8 != 0) {
    FUN_0027c7b0(param_1,uVar10 - uVar8,(int)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 0027cfc8  FUN_0027cfc8  size=288

void FUN_0027cfc8(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar10 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar10 = 0;
  }
  uVar9 = uVar10 >> (&DAT_000df388)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar9 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar9,(int)param_2 + 0xb);
  }
  if (*param_5 != 0) {
    iVar2 = param_1[2];
    uVar1 = (&DAT_000df38d)[*param_5];
    uVar4 = iVar2 + 1;
    if ((uint)param_1[3] < uVar4) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar4 = iVar2 + 1;
    }
    param_1[2] = uVar4;
    *(undefined1 *)(param_1[1] + iVar2) = uVar1;
  }
  iVar12 = param_5[1];
  iVar2 = 0;
  puVar3 = (undefined8 *)param_1[2];
  do {
    uVar4 = 3 - iVar2;
    puVar6 = (undefined1 *)param_1[3];
    if (puVar6 < (undefined1 *)(uVar4 + (int)puVar3)) {
      (**(code **)*param_1)(param_1);
      puVar3 = (undefined8 *)param_1[2];
      puVar6 = (undefined1 *)param_1[3];
    }
    if ((uint)((int)puVar6 - (int)puVar3) < uVar4) {
      uVar4 = (int)puVar6 - (int)puVar3;
    }
    if (uVar4 != 0) {
      puVar7 = (undefined8 *)(iVar12 + iVar2);
      puVar11 = (undefined8 *)(param_1[1] + (int)puVar3);
      uVar8 = uVar4;
      if (uVar4 < 0x10) {
LAB_0027d0be:
        do {
          uVar8 = uVar8 - 1;
          *(undefined1 *)puVar11 = *(undefined1 *)puVar7;
          puVar7 = (undefined8 *)((int)puVar7 + 1);
          puVar11 = (undefined8 *)((int)puVar11 + 1);
        } while (uVar8 != 0);
      }
      else {
        bVar14 = puVar11 < (undefined8 *)(iVar2 + uVar4 + iVar12);
        if (bVar14) {
          puVar3 = (undefined8 *)((int)puVar3 + param_1[1] + uVar4);
        }
        if (bVar14 && puVar7 < puVar3) goto LAB_0027d0be;
        uVar13 = uVar4 & 0xfffffff0;
        puVar5 = (undefined8 *)((int)puVar11 + uVar13);
        puVar3 = (undefined8 *)((int)puVar7 + uVar13);
        uVar8 = uVar13;
        do {
          uVar15 = *puVar7;
          uVar16 = puVar7[1];
          puVar7 = puVar7 + 2;
          uVar8 = uVar8 - 0x10;
          *puVar11 = uVar15;
          puVar11[1] = uVar16;
          puVar11 = puVar11 + 2;
        } while (uVar8 != 0);
        puVar7 = puVar3;
        puVar11 = puVar5;
        uVar8 = uVar4 & 0xf;
        if (uVar4 != uVar13) goto LAB_0027d0be;
      }
      puVar3 = (undefined8 *)param_1[2];
    }
    puVar3 = (undefined8 *)((int)puVar3 + uVar4);
    iVar2 = iVar2 + uVar4;
    param_1[2] = puVar3;
    if (iVar2 == 3) {
      if (uVar10 - uVar9 != 0) {
        FUN_0027c7b0(param_1,uVar10 - uVar9,(int)param_2 + 0xb);
        return;
      }
      return;
    }
  } while( true );
}


// ==== 0027d0f0  FUN_0027d0f0  size=1312

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0027d0f0(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  undefined1 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *******pppppppuVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 local_7c;
  undefined1 **local_78;
  int **local_74;
  uint *local_70;
  uint *local_6c;
  undefined4 local_68;
  int **local_64;
  int *local_60;
  undefined1 *local_5c;
  uint local_58;
  int local_54;
  byte *local_50;
  char local_4c;
  int local_48;
  char local_41;
  undefined4 *******local_40;
  undefined1 local_39;
  int *local_38;
  undefined1 *puStack_34;
  uint local_30;
  uint local_2c;
  
  puVar17 = (undefined1 *)*param_2;
  local_2c = param_5;
  uVar13 = LZCOUNT((uint)puVar17 | 1) ^ 0x1f;
  pppppppuVar9 = (undefined4 *******)((param_5 & 0xffff) >> 8);
  piVar16 = (int *)(*(int *)(&DAT_000df144 + uVar13 * 8) +
                   (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar13 * 8),(uint)puVar17));
  local_39 = 0x30;
  piVar15 = (int *)(*(int *)(&DAT_000df144 + uVar13 * 8) + 1 +
                   (uint)CARRY4(*(uint *)(&DAT_000df140 + uVar13 * 8),(uint)puVar17));
  if (pppppppuVar9 == (undefined4 *******)0x0) {
    piVar15 = piVar16;
  }
  uVar13 = param_5 & 0x20000;
  local_40 = pppppppuVar9;
  local_38 = piVar16;
  puStack_34 = puVar17;
  local_30 = param_4;
  if (uVar13 == 0) {
    iVar1 = 0x2e;
  }
  else {
    iVar1 = FUN_00509cd8(param_6);
  }
  uVar2 = local_30;
  uVar11 = param_2[1];
  iVar14 = uVar11 + (int)piVar16;
  local_41 = (char)iVar1;
  if ((local_2c & 0xff) != 1) {
    if ((local_2c & 0xff) != 0) {
LAB_0027d1b0:
      if (-1 < (int)uVar11) {
        local_48 = local_30 - iVar14;
        iVar1 = uVar11 + (int)piVar15;
        if ((int)(param_5 << 0xb) < 0) {
          if ((local_48 < 1) && ((param_5 & 0xff) != 2)) {
            local_48 = 1;
          }
          else if (local_48 < 1) goto LAB_0027d336;
          iVar1 = local_48 + iVar1 + 1;
        }
LAB_0027d336:
        local_6c = (uint *)FUN_0027c514(&local_58,param_6,uVar13 != 0);
        if ((local_58 & 1) == 0) {
          if (local_4c != '\0') {
            pbVar8 = (byte *)((int)local_6c + 1);
            pbVar12 = pbVar8 + ((byte)local_58 >> 1);
            iVar14 = 0;
            iVar10 = 0;
            do {
              if (pbVar8 == pbVar12) {
                uVar13 = (uint)*(char *)((int)local_6c + (uint)((byte)local_58 >> 1));
                pbVar8 = pbVar12;
              }
              else {
                uVar13 = (uint)*pbVar8;
                if (0x7d < uVar13 - 1) goto LAB_0027d4cc;
                pbVar8 = pbVar8 + 1;
              }
              iVar10 = iVar10 + uVar13;
              if ((int)local_38 <= iVar10) goto LAB_0027d4cc;
              iVar14 = iVar14 + 1;
            } while( true );
          }
          iVar14 = 0;
        }
        else {
          if (local_4c != '\0') {
            iVar14 = 0;
            iVar10 = 0;
            pbVar8 = local_50;
            do {
              if (pbVar8 == local_50 + local_54) {
                uVar13 = (uint)(char)local_50[local_54 + -1];
                pbVar8 = local_50 + local_54;
              }
              else {
                uVar13 = (uint)*pbVar8;
                if (0x7d < uVar13 - 1) goto LAB_0027d4cc;
                pbVar8 = pbVar8 + 1;
              }
              iVar10 = iVar10 + uVar13;
              if ((int)local_38 <= iVar10) goto LAB_0027d4cc;
              iVar14 = iVar14 + 1;
            } while( true );
          }
          iVar14 = 0;
        }
LAB_0027d4cc:
        local_5c = &local_39;
        local_74 = &local_38;
        local_78 = &puStack_34;
        local_60 = &local_48;
        local_64 = (int **)&local_41;
        local_68 = (undefined1 **)&local_30;
        local_7c = &local_40;
        uVar13 = *param_3 - (iVar14 + iVar1);
        if (*param_3 < (uint)(iVar14 + iVar1)) {
          uVar13 = 0;
        }
        uVar2 = uVar13 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        local_70 = param_2;
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        puVar3 = (undefined4 *)FUN_0027d948(&local_7c,param_1);
        if (uVar13 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar13 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_58 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_50);
        return puVar3;
      }
      if (0 < iVar14) {
        FUN_0027c514(&local_7c,param_6,uVar13 != 0);
        iVar1 = 1;
        uVar13 = uVar2 - (int)piVar16 & (int)(param_5 << 0xb) >> 0x1f;
        if (0 < (int)uVar13) {
          iVar1 = uVar13 + 1;
        }
        if (((uint)local_7c & 1) == 0) {
          if (((uint)local_70 & 0xff) != 0) {
            pbVar8 = (byte *)((int)&local_7c + 1);
            iVar10 = 0;
            pbVar12 = pbVar8 + ((byte)local_7c >> 1);
            iVar4 = 0;
            do {
              if (pbVar8 == pbVar12) {
                uVar2 = (uint)*(char *)((int)&local_7c + (uint)((byte)local_7c >> 1));
                pbVar8 = pbVar12;
              }
              else {
                uVar2 = (uint)*pbVar8;
                if (0x7d < uVar2 - 1) goto LAB_0027d55c;
                pbVar8 = pbVar8 + 1;
              }
              iVar4 = iVar4 + uVar2;
              if ((int)local_38 <= iVar4) goto LAB_0027d55c;
              iVar10 = iVar10 + 1;
            } while( true );
          }
        }
        else if (((uint)local_70 & 0xff) != 0) {
          iVar10 = 0;
          iVar4 = 0;
          ppiVar5 = local_74;
          do {
            if (ppiVar5 == (int **)((int)local_74 + (int)local_78)) {
              uVar2 = (uint)(char)*(byte *)((int)local_74 + (int)local_78 + -1);
              ppiVar5 = (int **)((int)local_74 + (int)local_78);
            }
            else {
              uVar2 = (uint)*(byte *)ppiVar5;
              if (0x7d < uVar2 - 1) goto LAB_0027d55c;
              ppiVar5 = (int **)((int)ppiVar5 + 1);
            }
            iVar4 = iVar4 + uVar2;
            if ((int)local_38 <= iVar4) goto LAB_0027d55c;
            iVar10 = iVar10 + 1;
          } while( true );
        }
        iVar10 = 0;
LAB_0027d55c:
        uVar2 = (int)piVar15 + iVar10 + iVar1;
        uVar11 = *param_3 - uVar2;
        if (*param_3 < uVar2) {
          uVar11 = 0;
        }
        uVar2 = uVar11 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        pppppppuVar9 = local_40;
        if (local_40 != (undefined4 *******)0x0) {
          iVar1 = param_1[2];
          uVar7 = iVar1 + 1;
          if ((uint)param_1[3] < uVar7) {
            (**(code **)*param_1)();
            iVar1 = param_1[2];
            uVar7 = iVar1 + 1;
          }
          param_1[2] = uVar7;
          *(undefined1 *)(param_1[1] + iVar1) = *(undefined1 *)((int)pppppppuVar9 + 0xdf38d);
        }
        puVar3 = (undefined4 *)
                 FUN_0027dbc8(param_1,puStack_34,local_38,iVar14,(int)local_41,&local_7c);
        if (0 < (int)uVar13) {
          do {
            iVar1 = puVar3[2];
            uVar7 = iVar1 + 1;
            if ((uint)puVar3[3] < uVar7) {
              (**(code **)*puVar3)(puVar3);
              iVar1 = puVar3[2];
              uVar7 = iVar1 + 1;
            }
            uVar13 = uVar13 - 1;
            puVar3[2] = uVar7;
            *(undefined1 *)(puVar3[1] + iVar1) = local_39;
          } while (uVar13 != 0);
        }
        if (uVar11 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar11 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_7c & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_74);
        return puVar3;
      }
      local_58 = -iVar14;
      if (((piVar16 == (int *)0x0) && (-1 < (int)local_30)) && ((int)local_30 < (int)local_58)) {
        local_58 = local_30;
      }
      uVar13 = local_58 | (uint)piVar16;
      iVar1 = 1;
      uVar6 = (undefined1)uVar13;
      if (uVar13 != 0 || (param_5 & 0x100000) != 0) {
        uVar6 = 1;
      }
      local_48 = CONCAT31(local_48._1_3_,uVar6);
      local_64 = &local_38;
      local_68 = &puStack_34;
      local_6c = &local_58;
      local_70 = (uint *)&local_41;
      local_74 = (int **)&local_48;
      local_78 = (undefined1 **)&local_39;
      local_7c = &local_40;
      if (uVar13 != 0 || (param_5 & 0x100000) != 0) {
        iVar1 = 2;
      }
      uVar13 = (int)piVar15 + iVar1 + local_58;
      uVar2 = *param_3 - uVar13;
      if (*param_3 < uVar13) {
        uVar2 = 0;
      }
      uVar13 = uVar2 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
      iVar1 = uVar2 - uVar13;
      if (uVar13 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar13,(int)param_3 + 0xb);
      }
      puVar3 = (undefined4 *)FUN_0027dc98(&local_7c,param_1);
      goto joined_r0x0027d260;
    }
    if (-4 < iVar14) {
      uVar7 = local_30;
      if ((int)local_30 < 1) {
        uVar7 = 0x10;
      }
      if (iVar14 <= (int)uVar7) goto LAB_0027d1b0;
    }
  }
  local_64 = (int **)(iVar14 + -1);
  if ((int)(param_5 << 0xb) < 0) {
    local_6c = (uint *)(local_30 - (int)piVar16 & ~((int)(local_30 - (int)piVar16) >> 0x1f));
    piVar15 = (int *)((int)piVar15 + (int)local_6c);
  }
  else {
    local_6c = (uint *)0x0;
    if (piVar16 == (int *)0x1) {
      local_41 = '\0';
      iVar1 = 0;
    }
  }
  uVar6 = 0x45;
  if (-1 < (int)(param_5 << 0xf)) {
    uVar6 = 0x65;
  }
  uVar13 = *param_3;
  local_68 = (undefined1 **)CONCAT31(CONCAT21(local_68._2_2_,uVar6),0x30);
  local_70 = (uint *)CONCAT31(local_70._1_3_,(char)iVar1);
  ppiVar5 = local_64;
  if (iVar14 < 1) {
    ppiVar5 = (int **)(1 - iVar14);
  }
  local_7c = pppppppuVar9;
  local_78 = (undefined1 **)puVar17;
  local_74 = (int **)piVar16;
  if ((int)uVar13 < 1) {
    puVar3 = (undefined4 *)FUN_0027d650(&local_7c,param_1);
    return puVar3;
  }
  iVar14 = 3;
  if (iVar1 == 0) {
    iVar14 = 2;
  }
  iVar1 = 3;
  if (999 < (int)ppiVar5) {
    iVar1 = 4;
  }
  if ((int)ppiVar5 < 100) {
    iVar1 = 2;
  }
  uVar2 = (int)piVar15 + iVar14 + iVar1;
  uVar11 = uVar13 - uVar2;
  if (uVar13 < uVar2) {
    uVar11 = 0;
  }
  uVar13 = uVar11 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  iVar1 = uVar11 - uVar13;
  if (uVar13 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar13,(int)param_3 + 0xb);
  }
  puVar3 = (undefined4 *)FUN_0027d650(&local_7c,param_1);
joined_r0x0027d260:
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,iVar1,(int)param_3 + 0xb);
  }
  return puVar3;
}


// ==== 0027d650  FUN_0027d650  size=186

void FUN_0027d650(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_23 [11];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (*param_1 != 0) {
    iVar3 = param_2[2];
    uVar1 = (&DAT_000df38d)[*param_1];
    uVar7 = iVar3 + 1;
    if ((uint)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar7 = iVar3 + 1;
    }
    param_2[2] = uVar7;
    *(undefined1 *)(param_2[1] + iVar3) = uVar1;
  }
  uVar4 = FUN_0027d814(auStack_23,param_1[1],param_1[2],1,(int)(char)param_1[3]);
  puVar5 = (undefined4 *)FUN_0027b884(auStack_23,uVar4,param_2);
  iVar3 = param_1[4];
  if (0 < iVar3) {
    do {
      iVar6 = puVar5[2];
      uVar7 = iVar6 + 1;
      if ((uint)puVar5[3] < uVar7) {
        (**(code **)*puVar5)(puVar5);
        iVar6 = puVar5[2];
        uVar7 = iVar6 + 1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = param_1[5];
      puVar5[2] = uVar7;
      *(char *)(puVar5[1] + iVar6) = (char)iVar2;
    } while (iVar3 != 0);
  }
  iVar3 = puVar5[2];
  uVar1 = *(undefined1 *)((int)param_1 + 0x15);
  uVar7 = iVar3 + 1;
  if ((uint)puVar5[3] < uVar7) {
    (**(code **)*puVar5)(puVar5);
    iVar3 = puVar5[2];
    uVar7 = iVar3 + 1;
  }
  puVar5[2] = uVar7;
  *(undefined1 *)(puVar5[1] + iVar3) = uVar1;
  FUN_0027d714(param_1[6],puVar5);
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027d714  FUN_0027d714  size=252

undefined4 * FUN_0027d714(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = param_2[2];
  uVar4 = iVar2 + 1;
  if ((int)param_1 < 0) {
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar4 = iVar2 + 1;
    }
    iVar5 = param_2[1];
    param_1 = -param_1;
    param_2[2] = uVar4;
    uVar3 = 0x2d;
  }
  else {
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar4 = iVar2 + 1;
    }
    iVar5 = param_2[1];
    param_2[2] = uVar4;
    uVar3 = 0x2b;
  }
  *(undefined1 *)(iVar5 + iVar2) = uVar3;
  if (99 < (int)param_1) {
    iVar2 = (param_1 / 100) * 2;
    if (999 < (int)param_1) {
      iVar5 = param_2[2];
      uVar3 = (&DAT_000a6aa9)[iVar2];
      uVar4 = iVar5 + 1;
      if ((uint)param_2[3] < uVar4) {
        (**(code **)*param_2)(param_2);
        iVar5 = param_2[2];
        uVar4 = iVar5 + 1;
      }
      param_2[2] = uVar4;
      *(undefined1 *)(param_2[1] + iVar5) = uVar3;
    }
    iVar5 = param_2[2];
    cVar1 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            [iVar2];
    uVar4 = iVar5 + 1;
    if ((uint)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      iVar5 = param_2[2];
      uVar4 = iVar5 + 1;
    }
    param_1 = param_1 % 100;
    param_2[2] = uVar4;
    *(char *)(param_2[1] + iVar5) = cVar1;
  }
  iVar2 = param_2[2];
  uVar3 = (&DAT_000a6aa9)[param_1 * 2];
  uVar4 = iVar2 + 1;
  if ((uint)param_2[3] < uVar4) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar4 = iVar2 + 1;
  }
  param_2[2] = uVar4;
  *(undefined1 *)(param_2[1] + iVar2) = uVar3;
  iVar2 = param_2[2];
  cVar1 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          [param_1 * 2];
  uVar4 = iVar2 + 1;
  if ((uint)param_2[3] < uVar4) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar4 = iVar2 + 1;
  }
  param_2[2] = uVar4;
  *(char *)(param_2[1] + iVar2) = cVar1;
  return param_2;
}


// ==== 0027d814  FUN_0027d814  size=296

void FUN_0027d814(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_5 == 0) {
    puVar2 = (undefined2 *)(param_1 + param_3);
    uVar5 = param_2;
    if (99 < param_2) {
      do {
        uVar5 = param_2 / 100;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
        bVar1 = 9999 < param_2;
        param_2 = uVar5;
      } while (bVar1);
    }
    if (uVar5 < 10) {
      *(char *)((int)puVar2 + -1) = (char)uVar5 + '0';
      return;
    }
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
    return;
  }
  uVar5 = param_3 - param_4;
  puVar2 = (undefined2 *)(param_1 + param_3 + 1);
  if (1 < (int)uVar5) {
    iVar4 = (uVar5 >> 1) + 1;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + -1;
      param_2 = uVar3 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      uVar3 = param_2;
    } while (1 < iVar4);
  }
  if ((uVar5 & 1) == 0) {
    puVar2 = (undefined2 *)((int)puVar2 + -1);
    *(char *)puVar2 = (char)param_5;
    uVar5 = param_2;
  }
  else {
    uVar5 = param_2 / 10;
    *(byte *)((int)puVar2 + -1) = (char)param_2 + (char)uVar5 * -10 | 0x30;
    puVar2 = puVar2 + -1;
    *(char *)puVar2 = (char)param_5;
  }
  uVar3 = uVar5;
  if (99 < uVar5) {
    do {
      uVar5 = uVar3 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 % 100) * 2);
      bVar1 = 9999 < uVar3;
      uVar3 = uVar5;
    } while (bVar1);
  }
  if (9 < uVar5) {
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
    return;
  }
  *(char *)((int)puVar2 + -1) = (char)uVar5 + '0';
  return;
}


// ==== 0027d948  FUN_0027d948  size=162

undefined4 * FUN_0027d948(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  puVar3 = (undefined4 *)
           FUN_0027d9f0(param_2,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 4),param_1[4]);
  if ((int)((uint)*(byte *)(param_1[5] + 6) << 0x1b) < 0) {
    iVar2 = puVar3[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar5 = iVar2 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar2 = puVar3[2];
      uVar5 = iVar2 + 1;
    }
    uVar1 = *puVar6;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[7];
    if (0 < iVar2) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar6;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = uVar1;
      } while (iVar2 != 0);
    }
  }
  return puVar3;
}


// ==== 0027d9f0  FUN_0027d9f0  size=424

void FUN_0027d9f0(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined **local_23c;
  undefined1 *local_238;
  uint local_234;
  uint local_230;
  undefined1 auStack_22c [506];
  undefined2 auStack_32 [5];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_5 + 0xc) == '\0') {
    puVar6 = (undefined2 *)((int)auStack_32 + param_3);
    puVar2 = puVar6;
    if (param_2 < 100) {
      if (9 < param_2) goto LAB_0027db54;
LAB_0027dac0:
      *(char *)((int)puVar2 + -1) = (char)param_2 + '0';
    }
    else {
      do {
        uVar5 = param_2 / 100;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
        bVar1 = 9999 < param_2;
        param_2 = uVar5;
      } while (bVar1);
      if (uVar5 < 10) goto LAB_0027dac0;
LAB_0027db54:
      puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
    }
    puVar3 = (undefined4 *)FUN_0027b884(auStack_32,puVar6,param_1);
    if (0 < param_4) {
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        param_4 = param_4 + -1;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = 0x30;
      } while (param_4 != 0);
    }
    goto LAB_0027db34;
  }
  local_230 = 500;
  local_234 = 0;
  puVar6 = (undefined2 *)((int)auStack_32 + param_3);
  puVar2 = puVar6;
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_0027dad2;
LAB_0027da78:
    *(char *)((int)puVar2 + -1) = (char)param_2 + '0';
  }
  else {
    do {
      uVar5 = param_2 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_000a6aa9 + (param_2 % 100) * 2);
      bVar1 = 9999 < param_2;
      param_2 = uVar5;
    } while (bVar1);
    if (uVar5 < 10) goto LAB_0027da78;
LAB_0027dad2:
    puVar2[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_2 * 2);
  }
  local_23c = &PTR_FUN_0027b20c_1_00584ad8;
  local_238 = auStack_22c;
  FUN_0027b884(auStack_32,puVar6);
  if (0 < param_4) {
    do {
      uVar5 = local_234 + 1;
      if (local_230 < uVar5) {
        (*(code *)*local_23c)(&local_23c);
        uVar5 = local_234 + 1;
      }
      param_4 = param_4 + -1;
      local_238[local_234] = 0x30;
      local_234 = uVar5;
    } while (param_4 != 0);
  }
  FUN_0027c8a4(param_5,param_1,local_238,local_234);
  local_23c = &PTR_FUN_0027b20c_1_00584ad8;
  if (local_238 != auStack_22c) {
    __wrap__ZdlPv();
  }
LAB_0027db34:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027dbc8  FUN_0027dbc8  size=180

void FUN_0027dbc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined **local_234;
  undefined1 *local_230;
  int local_22c;
  undefined4 local_228;
  undefined1 auStack_224 [505];
  undefined1 auStack_2b [11];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  if (*(char *)(param_6 + 0xc) == '\0') {
    uVar1 = FUN_0027d814(auStack_2b,param_2,param_3,param_4,param_5);
    FUN_0027b884(auStack_2b,uVar1,param_1);
  }
  else {
    local_228 = 500;
    local_22c = 0;
    local_234 = &PTR_FUN_0027b20c_1_00584ad8;
    local_230 = auStack_224;
    uVar1 = FUN_0027d814(auStack_2b,param_2,param_3,param_4,param_5);
    FUN_0027b884(auStack_2b,uVar1,&local_234);
    FUN_0027c8a4(param_6,param_1,local_230,param_4);
    FUN_0027b884(local_230 + param_4,local_230 + local_22c,param_1);
    local_234 = &PTR_FUN_0027b20c_1_00584ad8;
    if (local_230 != auStack_224) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 0027dc98  FUN_0027dc98  size=314

void FUN_0027dc98(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined2 auStack_26 [5];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  if (*(int *)*param_1 != 0) {
    iVar3 = param_2[2];
    uVar2 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar3 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar5 = iVar3 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  }
  iVar3 = param_2[2];
  puVar8 = (undefined1 *)param_1[1];
  uVar5 = iVar3 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar3 = param_2[2];
    uVar5 = iVar3 + 1;
  }
  uVar2 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  if (*(char *)param_1[2] == '\0') goto LAB_0027ddbc;
  iVar3 = param_2[2];
  puVar8 = (undefined1 *)param_1[3];
  uVar5 = iVar3 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar3 = param_2[2];
    uVar5 = iVar3 + 1;
  }
  uVar2 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar3) = uVar2;
  iVar3 = *(int *)param_1[4];
  if (0 < iVar3) {
    puVar8 = (undefined1 *)param_1[1];
    do {
      iVar4 = param_2[2];
      uVar5 = iVar4 + 1;
      if ((uint)param_2[3] < uVar5) {
        (**(code **)*param_2)(param_2);
        iVar4 = param_2[2];
        uVar5 = iVar4 + 1;
      }
      iVar3 = iVar3 + -1;
      uVar2 = *puVar8;
      param_2[2] = uVar5;
      *(undefined1 *)(param_2[1] + iVar4) = uVar2;
    } while (iVar3 != 0);
  }
  uVar5 = *(uint *)param_1[5];
  puVar6 = (undefined2 *)((int)auStack_26 + *(int *)param_1[6]);
  puVar7 = puVar6;
  if (uVar5 < 100) {
    if (9 < uVar5) goto LAB_0027dda8;
LAB_0027dd96:
    *(char *)((int)puVar7 + -1) = (char)uVar5 + '0';
  }
  else {
    do {
      uVar9 = uVar5 / 100;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_000a6aa9 + (uVar5 % 100) * 2);
      bVar1 = 9999 < uVar5;
      uVar5 = uVar9;
    } while (bVar1);
    if (uVar9 < 10) goto LAB_0027dd96;
LAB_0027dda8:
    puVar7[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
  }
  FUN_0027b884(auStack_26,puVar6,param_2);
LAB_0027ddbc:
  if ((int)__stack_chk_guard == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1c);
}


// ==== 0027dde0  FUN_0027dde0  size=1308

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0027dde0(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  byte *pbVar10;
  uint **ppuVar11;
  undefined4 *******pppppppuVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  uint local_84;
  int local_80;
  byte *local_7c;
  char local_78;
  int local_74;
  undefined4 local_70;
  int **local_6c;
  uint **local_68;
  uint *local_64;
  uint *local_60;
  int **local_5c;
  uint **local_58;
  undefined4 local_54;
  undefined1 *local_50;
  char local_45;
  undefined4 *******local_44;
  undefined1 local_3d;
  uint *local_3c;
  int *local_38;
  char *local_34;
  uint local_30;
  uint local_2c;
  
  piVar18 = (int *)*param_2;
  pcVar16 = (char *)param_2[1];
  local_2c = param_5;
  uVar7 = LZCOUNT((uint)piVar18 | 1) + 0x20;
  if (pcVar16 != (char *)0x0) {
    uVar7 = LZCOUNT(pcVar16);
  }
  pppppppuVar12 = (undefined4 *******)((param_5 & 0xffff) >> 8);
  puVar14 = (uint *)(uint)(byte)(&DAT_000df240)[uVar7 ^ 0x3f];
  iVar1 = (int)puVar14 * 8;
  if (pcVar16 <= *(char **)(&DAT_000df284 + (int)puVar14 * 8) &&
      (uint)(*(int **)(&DAT_000df280 + iVar1) <= piVar18) <=
      (uint)((int)pcVar16 - (int)*(char **)(&DAT_000df284 + (int)puVar14 * 8))) {
    puVar14 = (uint *)((int)puVar14 - 1);
  }
  local_3d = 0x30;
  puVar15 = puVar14;
  if (pppppppuVar12 != (undefined4 *******)0x0) {
    puVar15 = (uint *)((int)puVar14 + 1);
  }
  uVar7 = param_5 & 0x20000;
  local_44 = pppppppuVar12;
  local_3c = puVar14;
  local_38 = piVar18;
  local_34 = pcVar16;
  local_30 = param_4;
  if (uVar7 == 0) {
    iVar1 = 0x2e;
  }
  else {
    iVar1 = FUN_00509cd8(param_6,param_2,(int)piVar18 - (int)*(int **)(&DAT_000df280 + iVar1));
  }
  uVar2 = local_30;
  uVar5 = param_2[2];
  iVar17 = (int)puVar14 + uVar5;
  local_45 = (char)iVar1;
  if ((local_2c & 0xff) != 1) {
    if ((local_2c & 0xff) != 0) {
LAB_0027deb2:
      if (-1 < (int)uVar5) {
        local_74 = local_30 - iVar17;
        iVar1 = (int)puVar15 + uVar5;
        if ((int)(param_5 << 0xb) < 0) {
          if ((local_74 < 1) && ((param_5 & 0xff) != 2)) {
            local_74 = 1;
          }
          else if (local_74 < 1) goto LAB_0027e032;
          iVar1 = local_74 + iVar1 + 1;
        }
LAB_0027e032:
        local_60 = (uint *)FUN_0027c514(&local_84,param_6,uVar7 != 0);
        if ((local_84 & 1) == 0) {
          if (local_78 != '\0') {
            pbVar10 = (byte *)((int)local_60 + 1);
            pbVar13 = pbVar10 + ((byte)local_84 >> 1);
            iVar17 = 0;
            iVar6 = 0;
            do {
              if (pbVar10 == pbVar13) {
                uVar7 = (uint)*(char *)((int)local_60 + (uint)((byte)local_84 >> 1));
                pbVar10 = pbVar13;
              }
              else {
                uVar7 = (uint)*pbVar10;
                if (0x7d < uVar7 - 1) goto LAB_0027e1be;
                pbVar10 = pbVar10 + 1;
              }
              iVar6 = iVar6 + uVar7;
              if ((int)local_3c <= iVar6) goto LAB_0027e1be;
              iVar17 = iVar17 + 1;
            } while( true );
          }
          iVar17 = 0;
        }
        else {
          if (local_78 != '\0') {
            iVar17 = 0;
            iVar6 = 0;
            pbVar10 = local_7c;
            do {
              if (pbVar10 == local_7c + local_80) {
                uVar7 = (uint)(char)local_7c[local_80 + -1];
                pbVar10 = local_7c + local_80;
              }
              else {
                uVar7 = (uint)*pbVar10;
                if (0x7d < uVar7 - 1) goto LAB_0027e1be;
                pbVar10 = pbVar10 + 1;
              }
              iVar6 = iVar6 + uVar7;
              if ((int)local_3c <= iVar6) goto LAB_0027e1be;
              iVar17 = iVar17 + 1;
            } while( true );
          }
          iVar17 = 0;
        }
LAB_0027e1be:
        local_50 = &local_3d;
        local_54 = &local_74;
        local_58 = (uint **)&local_45;
        local_5c = (int **)&local_30;
        local_70 = &local_44;
        local_68 = &local_3c;
        local_6c = &local_38;
        uVar7 = *param_3 - (iVar17 + iVar1);
        if (*param_3 < (uint)(iVar17 + iVar1)) {
          uVar7 = 0;
        }
        uVar2 = uVar7 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        local_64 = param_2;
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        puVar3 = (undefined4 *)FUN_0027e59c(&local_70,param_1);
        if (uVar7 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar7 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_84 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_7c);
        return puVar3;
      }
      if (0 < iVar17) {
        FUN_0027c514(&local_70,param_6,uVar7 != 0);
        uVar7 = uVar2 - (int)puVar14 & (int)(param_5 << 0xb) >> 0x1f;
        iVar1 = 1;
        if (0 < (int)uVar7) {
          iVar1 = uVar7 + 1;
        }
        if (((uint)local_70 & 1) == 0) {
          if (((uint)local_64 & 0xff) != 0) {
            pbVar10 = (byte *)((int)&local_70 + 1);
            iVar6 = 0;
            pbVar13 = pbVar10 + ((byte)local_70 >> 1);
            iVar4 = 0;
            do {
              if (pbVar10 == pbVar13) {
                uVar2 = (uint)*(char *)((int)&local_70 + (uint)((byte)local_70 >> 1));
                pbVar10 = pbVar13;
              }
              else {
                uVar2 = (uint)*pbVar10;
                if (0x7d < uVar2 - 1) goto LAB_0027e246;
                pbVar10 = pbVar10 + 1;
              }
              iVar4 = iVar4 + uVar2;
              if ((int)local_3c <= iVar4) goto LAB_0027e246;
              iVar6 = iVar6 + 1;
            } while( true );
          }
        }
        else if (((uint)local_64 & 0xff) != 0) {
          iVar6 = 0;
          iVar4 = 0;
          ppuVar11 = local_68;
          do {
            if (ppuVar11 == (uint **)((int)local_68 + (int)local_6c)) {
              uVar2 = (uint)(char)((byte *)((int)local_68 + -1))[(int)local_6c];
              ppuVar11 = (uint **)((int)local_68 + (int)local_6c);
            }
            else {
              uVar2 = (uint)*(byte *)ppuVar11;
              if (0x7d < uVar2 - 1) goto LAB_0027e246;
              ppuVar11 = (uint **)((int)ppuVar11 + 1);
            }
            iVar4 = iVar4 + uVar2;
            if ((int)local_3c <= iVar4) goto LAB_0027e246;
            iVar6 = iVar6 + 1;
          } while( true );
        }
        iVar6 = 0;
LAB_0027e246:
        uVar2 = (int)puVar15 + iVar6 + iVar1;
        uVar5 = *param_3 - uVar2;
        if (*param_3 < uVar2) {
          uVar5 = 0;
        }
        uVar2 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        pppppppuVar12 = local_44;
        if (local_44 != (undefined4 *******)0x0) {
          iVar1 = param_1[2];
          uVar8 = iVar1 + 1;
          if ((uint)param_1[3] < uVar8) {
            (**(code **)*param_1)();
            iVar1 = param_1[2];
            uVar8 = iVar1 + 1;
          }
          param_1[2] = uVar8;
          *(undefined1 *)(param_1[1] + iVar1) = *(undefined1 *)((int)pppppppuVar12 + 0xdf38d);
        }
        puVar3 = (undefined4 *)
                 FUN_0027e85c(param_1,&local_70,local_38,local_34,local_3c,iVar17,(int)local_45,
                              &local_70);
        if (0 < (int)uVar7) {
          do {
            iVar1 = puVar3[2];
            uVar8 = iVar1 + 1;
            if ((uint)puVar3[3] < uVar8) {
              (**(code **)*puVar3)(puVar3);
              iVar1 = puVar3[2];
              uVar8 = iVar1 + 1;
            }
            uVar7 = uVar7 - 1;
            puVar3[2] = uVar8;
            *(undefined1 *)(puVar3[1] + iVar1) = local_3d;
          } while (uVar7 != 0);
        }
        if (uVar5 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar5 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_70 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_68);
        return puVar3;
      }
      local_84 = -iVar17;
      if (((puVar14 == (uint *)0x0) && (-1 < (int)local_30)) && ((int)local_30 < (int)local_84)) {
        local_84 = local_30;
      }
      uVar7 = local_84 | (uint)puVar14;
      iVar1 = 1;
      uVar9 = (undefined1)uVar7;
      if (uVar7 != 0 || (param_5 & 0x100000) != 0) {
        uVar9 = 1;
      }
      local_74 = CONCAT31(local_74._1_3_,uVar9);
      local_58 = &local_3c;
      local_5c = &local_38;
      local_60 = &local_84;
      local_64 = (uint *)&local_45;
      local_68 = (uint **)&local_74;
      local_6c = (int **)&local_3d;
      local_70 = &local_44;
      if (uVar7 != 0 || (param_5 & 0x100000) != 0) {
        iVar1 = 2;
      }
      uVar7 = (int)puVar15 + iVar1 + local_84;
      uVar2 = *param_3 - uVar7;
      if (*param_3 < uVar7) {
        uVar2 = 0;
      }
      uVar7 = uVar2 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
      iVar1 = uVar2 - uVar7;
      if (uVar7 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar7,(int)param_3 + 0xb);
      }
      puVar3 = (undefined4 *)FUN_0027e92c(&local_70,param_1);
      goto joined_r0x0027df66;
    }
    if (-4 < iVar17) {
      uVar8 = local_30;
      if ((int)local_30 < 1) {
        uVar8 = 0x10;
      }
      if (iVar17 <= (int)uVar8) goto LAB_0027deb2;
    }
  }
  local_50 = (undefined1 *)(iVar17 + -1);
  if ((int)(param_5 << 0xb) < 0) {
    local_58 = (uint **)(local_30 - (int)puVar14 & ~((int)(local_30 - (int)puVar14) >> 0x1f));
    puVar15 = (uint *)((int)puVar15 + (int)local_58);
  }
  else {
    local_58 = (uint **)0x0;
    if (puVar14 == (uint *)0x1) {
      local_45 = '\0';
      iVar1 = 0;
    }
  }
  uVar9 = 0x45;
  if (-1 < (int)(param_5 << 0xf)) {
    uVar9 = 0x65;
  }
  uVar7 = *param_3;
  local_54 = (int *)CONCAT31(CONCAT21(local_54._2_2_,uVar9),0x30);
  local_5c = (int **)CONCAT31(local_5c._1_3_,(char)iVar1);
  iVar6 = (int)local_50;
  if (iVar17 < 1) {
    iVar6 = 1 - iVar17;
  }
  local_70 = pppppppuVar12;
  local_68 = (uint **)piVar18;
  local_64 = (uint *)pcVar16;
  local_60 = puVar14;
  if ((int)uVar7 < 1) {
    puVar3 = (undefined4 *)FUN_0027e340(&local_70,param_1);
    return puVar3;
  }
  iVar17 = 3;
  if (iVar1 == 0) {
    iVar17 = 2;
  }
  iVar1 = 3;
  if (999 < iVar6) {
    iVar1 = 4;
  }
  if (iVar6 < 100) {
    iVar1 = 2;
  }
  uVar2 = (int)puVar15 + iVar17 + iVar1;
  uVar5 = uVar7 - uVar2;
  if (uVar7 < uVar2) {
    uVar5 = 0;
  }
  uVar7 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  iVar1 = uVar5 - uVar7;
  if (uVar7 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar7,(int)param_3 + 0xb);
  }
  puVar3 = (undefined4 *)FUN_0027e340(&local_70,param_1);
joined_r0x0027df66:
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,iVar1,(int)param_3 + 0xb);
  }
  return puVar3;
}


// ==== 0027e340  FUN_0027e340  size=192

void FUN_0027e340(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_2d [21];
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  if (*param_1 != 0) {
    iVar3 = param_2[2];
    uVar1 = (&DAT_000df38d)[*param_1];
    uVar7 = iVar3 + 1;
    if ((uint)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      iVar3 = param_2[2];
      uVar7 = iVar3 + 1;
    }
    param_2[2] = uVar7;
    *(undefined1 *)(param_2[1] + iVar3) = uVar1;
  }
  uVar4 = FUN_0027e408(auStack_2d,(int)(char)param_1[5],param_1[2],param_1[3],param_1[4],1,
                       (int)(char)param_1[5]);
  puVar5 = (undefined4 *)FUN_0027b884(auStack_2d,uVar4,param_2);
  iVar3 = param_1[6];
  if (0 < iVar3) {
    do {
      iVar6 = puVar5[2];
      uVar7 = iVar6 + 1;
      if ((uint)puVar5[3] < uVar7) {
        (**(code **)*puVar5)(puVar5);
        iVar6 = puVar5[2];
        uVar7 = iVar6 + 1;
      }
      iVar3 = iVar3 + -1;
      iVar2 = param_1[7];
      puVar5[2] = uVar7;
      *(char *)(puVar5[1] + iVar6) = (char)iVar2;
    } while (iVar3 != 0);
  }
  iVar3 = puVar5[2];
  uVar1 = *(undefined1 *)((int)param_1 + 0x1d);
  uVar7 = iVar3 + 1;
  if ((uint)puVar5[3] < uVar7) {
    (**(code **)*puVar5)(puVar5);
    iVar3 = puVar5[2];
    uVar7 = iVar3 + 1;
  }
  puVar5[2] = uVar7;
  *(undefined1 *)(puVar5[1] + iVar3) = uVar1;
  FUN_0027d714(param_1[8],puVar5);
  if ((int)__stack_chk_guard != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0027e408  FUN_0027e408  size=392

undefined8
FUN_0027e408(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(param_4,param_3);
  if (param_7 == 0) {
    puVar2 = (undefined2 *)(param_1 + param_5);
    puVar3 = puVar2;
    if (param_4 != 0 || param_4 < (99 < param_3)) {
      do {
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        uVar8 = (uint)uVar9;
        uVar9 = FUN_0057a40c(uVar8,iVar5,100,0);
        puVar3 = puVar3 + -1;
        *puVar3 = *(undefined2 *)(&DAT_000a6aa9 + (uVar8 + (int)uVar9 * -100) * 2);
      } while ((uint)(uVar8 < 10000) <= (uint)-iVar5);
    }
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    uVar8 = (uint)uVar9;
    if ((uint)(uVar8 < 10) <= (uint)-iVar5) {
      puVar3[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar8 * 2);
      return CONCAT44(&DAT_000a6aa9,puVar2);
    }
    *(char *)((int)puVar3 + -1) = (char)uVar9 + '0';
    return CONCAT44(-(uint)(uVar8 >= 10) - iVar5,puVar2);
  }
  pbVar1 = (byte *)(param_1 + param_5 + 1);
  uVar8 = param_5 - param_6;
  pbVar4 = pbVar1;
  if (1 < (int)uVar8) {
    iVar5 = (uVar8 >> 1) + 1;
    do {
      iVar6 = (int)uVar9;
      uVar9 = FUN_0057a40c(iVar6,(int)((ulonglong)uVar9 >> 0x20),100,0);
      iVar5 = iVar5 + -1;
      pbVar4 = pbVar4 + -2;
      *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_000a6aa9 + (iVar6 + (int)uVar9 * -100) * 2);
    } while (1 < iVar5);
  }
  if ((uVar8 & 1) != 0) {
    uVar10 = FUN_0057a40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),10,0);
    pbVar4 = pbVar4 + -1;
    *pbVar4 = (char)uVar9 + (char)uVar10 * -10 | 0x30;
    uVar9 = uVar10;
  }
  uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  pbVar4 = pbVar4 + -1;
  *pbVar4 = (byte)param_7;
  if (uVar7 == 0 && (99 < uVar8) <= uVar7) {
    iVar5 = -(uint)(uVar8 >= 10) - uVar7;
    if ((uint)(uVar8 < 10) <= -uVar7) goto LAB_0027e548;
  }
  else {
    do {
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      uVar7 = (uint)uVar9;
      uVar9 = FUN_0057a40c(uVar7,iVar5,100,0);
      iVar6 = (int)((ulonglong)uVar9 >> 0x20);
      uVar8 = (uint)uVar9;
      pbVar4 = pbVar4 + -2;
      *(undefined2 *)pbVar4 = *(undefined2 *)(&DAT_000a6aa9 + (uVar7 + uVar8 * -100) * 2);
    } while ((uint)(uVar7 < 10000) <= (uint)-iVar5);
    iVar5 = -(uint)(uVar8 >= 10) - iVar6;
    if ((uint)(uVar8 < 10) <= (uint)-iVar6) {
LAB_0027e548:
      *(undefined2 *)(pbVar4 + -2) = *(undefined2 *)(&DAT_000a6aa9 + uVar8 * 2);
      return CONCAT44(iVar5,pbVar1);
    }
  }
  pbVar4[-1] = (char)uVar8 + 0x30;
  return CONCAT44(iVar5,pbVar1);
}


// ==== 0027e59c  FUN_0027e59c  size=170

undefined4 * FUN_0027e59c(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  puVar3 = (undefined4 *)
           FUN_0027e64c(param_2,*(undefined4 *)(param_1[3] + 8),*(undefined4 *)param_1[1],
                        ((undefined4 *)param_1[1])[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 8),param_1[4]);
  if ((int)((uint)*(byte *)(param_1[5] + 6) << 0x1b) < 0) {
    iVar2 = puVar3[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar5 = iVar2 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar2 = puVar3[2];
      uVar5 = iVar2 + 1;
    }
    uVar1 = *puVar6;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[7];
    if (0 < iVar2) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar6;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = uVar1;
      } while (iVar2 != 0);
    }
  }
  return puVar3;
}


// ==== 0027e64c  FUN_0027e64c  size=476

void FUN_0027e64c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined *param_5
                 ,int param_6,int param_7)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  undefined **local_244;
  undefined1 *local_240;
  uint local_23c;
  uint local_238;
  undefined1 auStack_234 [504];
  undefined2 auStack_3c [10];
  int local_28;
  
  uVar6 = CONCAT44(param_4,param_3);
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_7 + 0xc) == '\0') {
    puVar7 = (undefined2 *)((int)auStack_3c + (int)param_5);
    puVar5 = puVar7;
    if (param_4 == 0 && (99 < param_3) <= param_4) {
      iVar4 = 9 - param_3;
      if ((uint)(param_3 < 10) <= -param_4) goto LAB_0027e7ce;
LAB_0027e744:
      *(char *)((int)puVar5 + -1) = (char)param_3 + '0';
    }
    else {
      do {
        iVar4 = (int)((ulonglong)uVar6 >> 0x20);
        uVar3 = (uint)uVar6;
        uVar6 = FUN_0057a40c(uVar3,iVar4,100,0);
        param_3 = (uint)uVar6;
        puVar5 = puVar5 + -1;
        *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 + param_3 * -100) * 2);
      } while ((uint)(uVar3 < 10000) <= (uint)-iVar4);
      iVar4 = 9 - param_3;
      if ((uint)-(int)((ulonglong)uVar6 >> 0x20) < (uint)(param_3 < 10)) goto LAB_0027e744;
LAB_0027e7ce:
      puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
    }
    puVar2 = (undefined4 *)FUN_0027b884(auStack_3c,puVar7,param_1,iVar4);
    if (0 < param_6) {
      do {
        iVar4 = puVar2[2];
        uVar3 = iVar4 + 1;
        if ((uint)puVar2[3] < uVar3) {
          (**(code **)*puVar2)(puVar2);
          iVar4 = puVar2[2];
          uVar3 = iVar4 + 1;
        }
        param_6 = param_6 + -1;
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2[1] + iVar4) = 0x30;
      } while (param_6 != 0);
    }
    goto LAB_0027e810;
  }
  local_238 = 500;
  ppuVar1 = &PTR_FUN_0027b20c_1_00584ad8;
  puVar5 = (undefined2 *)((int)auStack_3c + (int)param_5);
  local_23c = 0;
  puVar7 = puVar5;
  local_244 = ppuVar1;
  local_240 = auStack_234;
  if (param_4 == 0 && (99 < param_3) <= param_4) {
    if ((uint)(param_3 < 10) <= -param_4) goto LAB_0027e75a;
LAB_0027e6e4:
    *(char *)((int)puVar5 + -1) = (char)param_3 + '0';
  }
  else {
    param_5 = &DAT_000a6aa9;
    do {
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      uVar3 = (uint)uVar6;
      uVar6 = FUN_0057a40c(uVar3,iVar4,100,0,puVar7,ppuVar1);
      param_3 = (uint)uVar6;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_000a6aa9 + (uVar3 + param_3 * -100) * 2);
    } while ((uint)(uVar3 < 10000) <= (uint)-iVar4);
    if ((uint)-(int)((ulonglong)uVar6 >> 0x20) < (uint)(param_3 < 10)) goto LAB_0027e6e4;
LAB_0027e75a:
    puVar5[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
  }
  FUN_0027b884(auStack_3c,puVar7,&local_244,param_5);
  if (0 < param_6) {
    do {
      uVar3 = local_23c + 1;
      if (local_238 < uVar3) {
        (*(code *)*local_244)(&local_244);
        uVar3 = local_23c + 1;
      }
      param_6 = param_6 + -1;
      local_240[local_23c] = 0x30;
      local_23c = uVar3;
    } while (param_6 != 0);
  }
  FUN_0027c8a4(param_7,param_1,local_240,local_23c);
  local_244 = ppuVar1;
  if (local_240 != auStack_234) {
    __wrap__ZdlPv();
  }
LAB_0027e810:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027e85c  FUN_0027e85c  size=180

void FUN_0027e85c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  int iVar2;
  undefined **local_240;
  undefined1 *local_23c;
  int local_238;
  undefined4 local_234;
  undefined1 auStack_230 [507];
  undefined1 auStack_35 [21];
  int local_20;
  
  local_20 = (int)__stack_chk_guard;
  if (*(char *)(in_stack_0000000c + 0xc) == '\0') {
    uVar1 = FUN_0027e408(auStack_35);
    FUN_0027b884(auStack_35,uVar1,param_1);
  }
  else {
    local_234 = 500;
    local_238 = 0;
    iVar2 = in_stack_00000004;
    local_240 = &PTR_FUN_0027b20c_1_00584ad8;
    local_23c = auStack_230;
    uVar1 = FUN_0027e408(auStack_35);
    FUN_0027b884(auStack_35,uVar1,&local_240);
    FUN_0027c8a4(in_stack_0000000c,param_1,local_23c,in_stack_00000004,in_stack_00000000,iVar2,
                 in_stack_00000008);
    FUN_0027b884(local_23c + in_stack_00000004,local_23c + local_238,param_1);
    local_240 = &PTR_FUN_0027b20c_1_00584ad8;
    if (local_23c != auStack_230) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}


// ==== 0027e92c  FUN_0027e92c  size=348

void FUN_0027e92c(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined2 auStack_3c [10];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  iVar2 = param_2[2];
  puVar8 = (undefined1 *)param_1[1];
  uVar5 = iVar2 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar5 = iVar2 + 1;
  }
  uVar1 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  if (*(char *)param_1[2] == '\0') goto LAB_0027ea74;
  iVar2 = param_2[2];
  puVar8 = (undefined1 *)param_1[3];
  uVar5 = iVar2 + 1;
  if ((uint)param_2[3] < uVar5) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar5 = iVar2 + 1;
  }
  uVar1 = *puVar8;
  param_2[2] = uVar5;
  *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  iVar2 = *(int *)param_1[4];
  if (0 < iVar2) {
    puVar8 = (undefined1 *)param_1[1];
    do {
      iVar3 = param_2[2];
      uVar5 = iVar3 + 1;
      if ((uint)param_2[3] < uVar5) {
        (**(code **)*param_2)(param_2);
        iVar3 = param_2[2];
        uVar5 = iVar3 + 1;
      }
      iVar2 = iVar2 + -1;
      uVar1 = *puVar8;
      param_2[2] = uVar5;
      *(undefined1 *)(param_2[1] + iVar3) = uVar1;
    } while (iVar2 != 0);
  }
  puVar4 = (uint *)param_1[5];
  uVar5 = *puVar4;
  uVar9 = puVar4[1];
  uVar10 = *(undefined8 *)puVar4;
  puVar6 = (undefined2 *)((int)auStack_3c + *(int *)param_1[6]);
  puVar7 = puVar6;
  if (uVar9 == 0 && (99 < uVar5) <= uVar9) {
    iVar2 = 9 - uVar5;
    if ((uint)(uVar5 < 10) <= -uVar9) goto LAB_0027ea5e;
LAB_0027ea42:
    *(char *)((int)puVar7 + -1) = (char)uVar5 + '0';
  }
  else {
    do {
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      uVar9 = (uint)uVar10;
      uVar10 = FUN_0057a40c(uVar9,iVar2,100,0);
      uVar5 = (uint)uVar10;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_000a6aa9 + (uVar9 + uVar5 * -100) * 2);
    } while ((uint)(uVar9 < 10000) <= (uint)-iVar2);
    iVar2 = 9 - uVar5;
    if ((uint)-(int)((ulonglong)uVar10 >> 0x20) < (uint)(uVar5 < 10)) goto LAB_0027ea42;
LAB_0027ea5e:
    puVar7[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
  }
  FUN_0027b884(auStack_3c,puVar6,param_2,iVar2);
LAB_0027ea74:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027ea94  FUN_0027ea94  size=478

void FUN_0027ea94(undefined4 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_31 [7];
  char acStack_2a [2];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = -((uint)LZCOUNT(param_2 | 1) >> 2);
  uVar7 = (uint)LZCOUNT(param_2 | 1) >> 2;
  if (param_3 == (uint *)0x0) {
    iVar2 = param_1[2];
    uVar5 = iVar2 + 1;
    if ((uint)param_1[3] < uVar5) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar5 = iVar2 + 1;
    }
    param_1[2] = uVar5;
    *(undefined1 *)(param_1[1] + iVar2) = 0x30;
    iVar2 = param_1[2];
    uVar5 = iVar2 + 1;
    if ((uint)param_1[3] < uVar5) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar5 = iVar2 + 1;
    }
    param_1[2] = uVar5;
    *(undefined1 *)(param_1[1] + iVar2) = 0x78;
    iVar2 = param_1[2];
    uVar5 = iVar2 + iVar1 + 8;
    if (uVar5 <= (uint)param_1[3]) {
      param_1[2] = uVar5;
      if (param_1[1] != 0) {
        pcVar3 = (char *)((iVar2 - uVar7) + param_1[1] + 7);
        do {
          uVar7 = param_2 >> 4;
          *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
          param_2 = param_2 >> 4;
          pcVar3 = pcVar3 + -1;
        } while (uVar7 != 0);
        goto LAB_0027ec5e;
      }
    }
    pcVar3 = acStack_2a + -uVar7;
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      param_2 = param_2 >> 4;
      pcVar3 = pcVar3 + -1;
    } while (uVar7 != 0);
    FUN_0027b884(auStack_31,acStack_2a + iVar1 + 1,param_1);
    goto LAB_0027ec5e;
  }
  uVar5 = *param_3 - (10 - uVar7);
  if (*param_3 < 10 - uVar7) {
    uVar5 = 0;
  }
  uVar6 = uVar5 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  if (uVar6 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar6,(int)param_3 + 0xb);
  }
  iVar2 = param_1[2];
  uVar4 = iVar2 + 1;
  if ((uint)param_1[3] < uVar4) {
    (**(code **)*param_1)(param_1);
    iVar2 = param_1[2];
    uVar4 = iVar2 + 1;
  }
  param_1[2] = uVar4;
  *(undefined1 *)(param_1[1] + iVar2) = 0x30;
  iVar2 = param_1[2];
  uVar4 = iVar2 + 1;
  if ((uint)param_1[3] < uVar4) {
    (**(code **)*param_1)(param_1);
    iVar2 = param_1[2];
    uVar4 = iVar2 + 1;
  }
  param_1[2] = uVar4;
  *(undefined1 *)(param_1[1] + iVar2) = 0x78;
  iVar2 = param_1[2];
  uVar4 = iVar2 + iVar1 + 8;
  if ((uint)param_1[3] < uVar4) {
LAB_0027eb6c:
    pcVar3 = acStack_2a + -uVar7;
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      pcVar3 = pcVar3 + -1;
      param_2 = param_2 >> 4;
    } while (uVar7 != 0);
    param_1 = (undefined4 *)FUN_0027b884(auStack_31,acStack_2a + iVar1 + 1,param_1);
  }
  else {
    param_1[2] = uVar4;
    if (param_1[1] == 0) goto LAB_0027eb6c;
    pcVar3 = (char *)((iVar2 - uVar7) + param_1[1] + 7);
    do {
      uVar7 = param_2 >> 4;
      *pcVar3 = "0123456789abcdef"[param_2 & 0xf];
      param_2 = param_2 >> 4;
      pcVar3 = pcVar3 + -1;
    } while (uVar7 != 0);
  }
  if (uVar5 - uVar6 != 0) {
    FUN_0027c7b0(param_1,uVar5 - uVar6,(int)param_3 + 0xb);
  }
LAB_0027ec5e:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0027ec90  FUN_0027ec90  size=1196

char * FUN_0027ec90(int param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  double *pdVar9;
  char *pcVar10;
  uint uVar11;
  float fVar12;
  code *pcVar13;
  char *__s;
  undefined4 *puVar14;
  double dVar15;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_24;
  undefined *local_20;
  
  pcVar10 = (char *)(param_1 + 1);
  if (pcVar10 == param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_3,"invalid format string");
  }
  cVar1 = *pcVar10;
  if (cVar1 == '{') {
    uVar3 = FUN_0027b884(pcVar10,param_1 + 2,*(undefined4 *)(param_3 + 0x10));
    goto LAB_0027f10c;
  }
  if (cVar1 != '}') {
    local_5c = 0;
    local_60 = param_3;
    if (cVar1 == ':') {
      uVar6 = *(uint *)(param_3 + 0xc);
      if ((int)uVar6 < 0) goto LAB_0027f15a;
      *(uint *)(param_3 + 0xc) = uVar6 + 1;
      local_5c = uVar6;
    }
    else {
      pcVar10 = (char *)FUN_0027f778(pcVar10,param_2,&local_60);
    }
    if (pcVar10 == param_2) {
LAB_0027f164:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(param_3,"missing \'}\' in format string");
    }
    if (*pcVar10 == ':') {
      pcVar10 = (char *)FUN_0027f24c(param_3,local_5c,pcVar10 + 1,param_2);
      if ((pcVar10 != param_2) && (*pcVar10 == '}')) {
        return pcVar10 + 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(param_3,"unknown format specifier");
    }
    if (*pcVar10 != '}') goto LAB_0027f164;
    uVar6 = *(uint *)(param_3 + 0x18);
    uVar8 = *(uint *)(param_3 + 0x1c);
    local_50 = *(undefined8 *)(param_3 + 0x18);
    if ((int)uVar8 < 0) {
      if ((int)uVar6 <= (int)local_5c) goto LAB_0027f150;
      iStack_48 = *(int *)(param_3 + 0x20);
      pdVar9 = (double *)(iStack_48 + local_5c * 0x10);
      fVar12 = *(float *)(pdVar9 + 1);
      if (fVar12 == 0.0) goto LAB_0027f150;
    }
    else {
      if (0xe < (int)local_5c) goto LAB_0027f150;
      uVar2 = uVar8 << (local_5c * -4 + 0x20 & 0xff) | uVar6 >> ((local_5c & 0x3f) << 2);
      uVar11 = local_5c * 4 - 0x20;
      if (-1 < (int)uVar11) {
        uVar2 = uVar8 >> (uVar11 & 0xff);
      }
      fVar12 = (float)(uVar2 & 0xf);
      if (fVar12 == 0.0) goto LAB_0027f150;
      iStack_48 = *(int *)(param_3 + 0x20);
      pdVar9 = (double *)(iStack_48 + local_5c * 8);
    }
    puVar14 = *(undefined4 **)(param_3 + 0x10);
    if (0xe < (int)fVar12 - 1U) goto switchD_0027ee4a_caseD_5;
    __s = *(char **)pdVar9;
    pcVar13 = *(code **)((int)pdVar9 + 4);
    dVar15 = *pdVar9;
    switch(fVar12) {
    case 1.4013e-45:
      goto switchD_0027edd6_caseD_1;
    case 2.8026e-45:
      goto switchD_0027edd6_caseD_2;
    case 4.2039e-45:
      goto switchD_0027edd6_caseD_3;
    case 5.60519e-45:
      goto switchD_0027edd6_caseD_4;
    case 9.80909e-45:
      goto LAB_0027f02e;
    case 1.12104e-44:
      goto switchD_0027edd6_caseD_8;
    case 1.26117e-44:
      goto joined_r0x0027f08c;
    case 1.4013e-44:
    case 1.54143e-44:
      goto joined_r0x0027ee88;
    case 1.68156e-44:
      goto switchD_0027edd6_caseD_c;
    case 1.82169e-44:
      goto switchD_0027edd6_caseD_d;
    case 1.96182e-44:
      goto switchD_0027edd6_caseD_e;
    case 2.10195e-44:
      uStack_44 = 0;
      local_40 = *(undefined4 *)(param_3 + 0x28);
      local_30 = (ulonglong)local_30._4_4_ << 0x20;
      local_38 = 0;
      local_58 = CONCAT44(local_58._4_4_,puVar14);
      (*pcVar13)(__s,&local_38,&local_58);
      puVar14 = (undefined4 *)local_58;
    default:
switchD_0027ee4a_caseD_5:
      *(undefined4 **)(param_3 + 0x10) = puVar14;
      return pcVar10 + 1;
    }
  }
  uVar8 = *(uint *)(param_3 + 0xc);
  if ((int)uVar8 < 0) {
LAB_0027f15a:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_3 + 4,"cannot switch from manual to automatic argument indexing");
  }
  uVar2 = *(uint *)(param_3 + 0x18);
  uVar6 = *(uint *)(param_3 + 0x1c);
  local_50 = *(undefined8 *)(param_3 + 0x18);
  *(uint *)(param_3 + 0xc) = uVar8 + 1;
  if ((int)uVar6 < 0) {
    if ((int)uVar2 <= (int)uVar8) goto LAB_0027f150;
    iStack_48 = *(int *)(param_3 + 0x20);
    pdVar9 = (double *)(iStack_48 + uVar8 * 0x10);
    fVar12 = *(float *)(pdVar9 + 1);
    if (fVar12 == 0.0) goto LAB_0027f150;
  }
  else {
    if (0xe < (int)uVar8) {
LAB_0027f150:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_58,"argument not found");
    }
    uVar2 = uVar6 << (uVar8 * -4 + 0x20 & 0xff) | uVar2 >> ((uVar8 & 0x3f) << 2);
    uVar11 = uVar8 * 4 - 0x20;
    if (-1 < (int)uVar11) {
      uVar2 = uVar6 >> (uVar11 & 0xff);
    }
    fVar12 = (float)(uVar2 & 0xf);
    if (fVar12 == 0.0) goto LAB_0027f150;
    iStack_48 = *(int *)(param_3 + 0x20);
    pdVar9 = (double *)(iStack_48 + uVar8 * 8);
  }
  puVar14 = *(undefined4 **)(param_3 + 0x10);
  if (0xe < (int)fVar12 - 1U) goto switchD_0027edd6_caseD_5;
  __s = *(char **)pdVar9;
  pcVar13 = *(code **)((int)pdVar9 + 4);
  dVar15 = *pdVar9;
  switch(fVar12) {
  case 1.4013e-45:
switchD_0027edd6_caseD_1:
    uVar3 = FUN_0027b6f0(puVar14,__s);
    goto LAB_0027f10c;
  case 2.8026e-45:
switchD_0027edd6_caseD_2:
    uVar3 = FUN_0027b930(puVar14,__s);
    goto LAB_0027f10c;
  case 4.2039e-45:
switchD_0027edd6_caseD_3:
    uVar3 = FUN_0027ba7c(puVar14,uVar6,__s,pcVar13);
    goto LAB_0027f10c;
  case 5.60519e-45:
switchD_0027edd6_caseD_4:
    uVar3 = FUN_0027bc84(puVar14,uVar6,__s,pcVar13);
    goto LAB_0027f10c;
  default:
    goto switchD_0027edd6_caseD_5;
  case 9.80909e-45:
LAB_0027f02e:
    pcVar7 = "true";
    local_58 = 0xffffffff00000000;
    local_50 = 0x100000020000000;
    uVar3 = 4;
    if (((uint)__s & 0xff) == 0) {
      uVar3 = 5;
      pcVar7 = "false";
    }
    local_38 = CONCAT44(uVar3,pcVar7);
    uVar3 = FUN_0027ced0(puVar14,&local_58,uVar3,uVar3,&local_38);
    goto LAB_0027f10c;
  case 1.12104e-44:
switchD_0027edd6_caseD_8:
    iVar4 = puVar14[2];
    uVar6 = iVar4 + 1;
    if ((uint)puVar14[3] < uVar6) {
      (**(code **)*puVar14)(puVar14);
      iVar4 = puVar14[2];
      uVar6 = iVar4 + 1;
    }
    puVar14[2] = uVar6;
    *(char *)(puVar14[1] + iVar4) = (char)__s;
    *(undefined4 **)(param_3 + 0x10) = puVar14;
    return pcVar10 + 1;
  case 1.26117e-44:
joined_r0x0027f08c:
    if (((uint)__s & 0x7f800000) != 0x7f800000) {
      local_50 = 0x100000020000000;
      local_58 = 0xffffffff00000000;
      pcVar7 = __s;
      if ((int)__s < 0) {
        pcVar7 = (char *)-(float)__s;
      }
      FUN_00508c34(&local_38,pcVar7);
      uVar3 = FUN_0027d0f0(puVar14,&local_38,&local_58,0,(uint)__s >> 0x17 & 0xffffff00,0);
      goto LAB_0027f10c;
    }
    local_24 = (uint)__s >> 0x1f;
    local_20 = &DAT_0009981f;
    if (ABS((float)__s) != INFINITY) {
      local_20 = &DAT_000960eb;
    }
    uVar3 = 4;
    if (-1 < (int)__s) {
      uVar3 = 3;
    }
    break;
  case 1.4013e-44:
  case 1.54143e-44:
joined_r0x0027ee88:
    if ((~(uint)pcVar13 & 0x7ff00000) != 0) {
      local_50 = 0x100000020000000;
      local_58 = 0xffffffff00000000;
      if ((int)pcVar13 < 0) {
        dVar15 = -dVar15;
      }
      FUN_00509090(&local_38,0x7ff00000,SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
      uVar3 = FUN_0027dde0(puVar14,&local_38,&local_58,0,(uint)pcVar13 >> 0x17 & 0xffffff00,0);
      goto LAB_0027f10c;
    }
    local_20 = &DAT_000960eb;
    if (ABS(dVar15) == INFINITY) {
      local_20 = &DAT_0009981f;
    }
    local_24 = (uint)pcVar13 >> 0x1f;
    uVar3 = 4;
    if (-1 < (int)pcVar13) {
      uVar3 = 3;
    }
    break;
  case 1.68156e-44:
switchD_0027edd6_caseD_c:
    if (__s == (char *)0x0) {
      local_58 = CONCAT26(local_58._6_2_,0x296c00000000);
      local_58 = CONCAT44(local_58._4_4_,0x6c756e28);
      __s = (char *)&local_58;
      pcVar7 = (char *)((int)&local_58 + 6);
    }
    else {
      sVar5 = strlen(__s);
      pcVar7 = __s + sVar5;
    }
    goto LAB_0027ef44;
  case 1.82169e-44:
switchD_0027edd6_caseD_d:
    pcVar7 = __s + (int)pcVar13;
LAB_0027ef44:
    uVar3 = FUN_0027b884(__s,pcVar7,puVar14);
    goto LAB_0027f10c;
  case 1.96182e-44:
switchD_0027edd6_caseD_e:
    local_58 = 0xffffffff00000000;
    local_50 = 0x100000020000000;
    uVar3 = FUN_0027ea94(puVar14,__s,&local_58);
    goto LAB_0027f10c;
  case 2.10195e-44:
    uStack_44 = 0;
    local_40 = *(undefined4 *)(param_3 + 0x28);
    local_30 = local_30 & 0xffffffff00000000;
    local_38 = 0;
    local_58 = CONCAT44(local_58._4_4_,puVar14);
    (*pcVar13)(__s,&local_38,&local_58);
    puVar14 = (undefined4 *)local_58;
    goto switchD_0027edd6_caseD_5;
  }
  local_30 = 0x100000020000000;
  local_38 = 0xffffffff00000000;
  local_50 = 0x100000020000000;
  local_58 = 0xffffffff00000000;
  uVar3 = FUN_0027cfc8(puVar14,&local_38,uVar3,uVar3,&local_24);
LAB_0027f10c:
  *(undefined4 *)(param_3 + 0x10) = uVar3;
  return pcVar10 + 1;
switchD_0027edd6_caseD_5:
  *(undefined4 **)(param_3 + 0x10) = puVar14;
  return (char *)(param_1 + 2);
}


// ==== 0027f1ec  FUN_0027f1ec  size=90

void FUN_0027f1ec(int *param_1,char *param_2,char *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 != param_3) {
    while (pvVar1 = memchr(param_2,0x7d,(int)param_3 - (int)param_2), pvVar1 != (void *)0x0) {
      pcVar3 = (char *)((int)pvVar1 + 1);
      if ((pcVar3 == param_3) || (*pcVar3 != '}')) {
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(*param_1,"unmatched \'}\' in format string");
      }
      iVar4 = *param_1;
      uVar2 = FUN_0027b884(param_2,pcVar3,*(undefined4 *)(iVar4 + 0x10));
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      param_2 = (char *)((int)pvVar1 + 2);
    }
    iVar4 = *param_1;
    uVar2 = FUN_0027b884(param_2,param_3,*(undefined4 *)(iVar4 + 0x10));
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
  }
  return;
}


// ==== 0027f24c  FUN_0027f24c  size=1252

byte * FUN_0027f24c(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  char *__s;
  bool bVar15;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  byte local_38;
  ushort uStack_37;
  undefined4 uStack_35;
  undefined1 local_31;
  char *local_30;
  undefined4 local_2c;
  
  uVar4 = *(uint *)(param_1 + 0x1c);
  if ((int)uVar4 < 0) {
    if ((int)*(uint *)(param_1 + 0x18) <= (int)param_2) goto LAB_0027f708;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 0x10);
    uVar10 = puVar5[2];
    if (uVar10 == 0) goto LAB_0027f708;
  }
  else {
    if (0xe < (int)param_2) {
LAB_0027f708:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_40,"argument not found");
    }
    uVar10 = *(uint *)(param_1 + 0x18) >> ((param_2 & 0x3f) << 2) |
             uVar4 << (param_2 * -4 + 0x20 & 0xff);
    uVar14 = param_2 * 4 - 0x20;
    if (-1 < (int)uVar14) {
      uVar10 = uVar4 >> (uVar14 & 0xff);
    }
    uVar10 = uVar10 & 0xf;
    if (uVar10 == 0) goto LAB_0027f708;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 8);
  }
  __s = (char *)*puVar5;
  pcVar11 = (code *)puVar5[1];
  puVar5 = (undefined4 *)(param_1 + 0x10);
  if (uVar10 == 0xf) {
    piVar1 = (int *)(param_1 + 4);
    iVar6 = *piVar1;
    *piVar1 = (int)param_3;
    *(int *)(param_1 + 8) = (iVar6 - (int)param_3) + *(int *)(param_1 + 8);
    (*pcVar11)(__s,piVar1,puVar5);
    return (byte *)*piVar1;
  }
  local_31 = 1;
  uStack_35 = 0x20;
  uStack_37 = 0;
  local_50 = &local_40;
  local_38 = 0;
  local_40 = 0;
  uStack_3c = 0xffffffff;
  local_4c = param_1 + 4;
  local_48 = puVar5;
  local_44 = uVar10;
  if (((int)param_4 - (int)param_3 < 2) || (pbVar7 = param_3 + 1, *pbVar7 != 0x7d)) {
LAB_0027f338:
    if (param_3 == param_4) goto LAB_0027f6fe;
    uVar4 = (uint)(*param_3 >> 3);
    pbVar7 = param_3 + (int)(char)(&DAT_000d53a8)[uVar4] + (0x80ff0000U >> uVar4 & 1);
    if (param_4 <= param_3 + (int)(char)(&DAT_000d53a8)[uVar4] + (0x80ff0000U >> uVar4 & 1)) {
      pbVar7 = param_3;
    }
    do {
      bVar2 = *pbVar7;
      if (bVar2 == 0x5e) {
        uVar3 = 3;
joined_r0x0027f396:
        if (pbVar7 != param_3) {
          if (*param_3 == 0x7b) {
                    /* WARNING: Subroutine does not return */
            FUN_00508b38(&local_30,"invalid fill character \'{\'");
          }
          uVar4 = (int)pbVar7 - (int)param_3;
          if (4 < uVar4) {
            FUN_00508a08("invalid fill");
            goto LAB_0027f738;
          }
          if (uVar4 != 0) {
            memcpy(&uStack_35,param_3,uVar4);
          }
          local_31 = (undefined1)uVar4;
          param_3 = pbVar7;
        }
        param_3 = param_3 + 1;
        uStack_37 = uVar3;
        break;
      }
      if (bVar2 == 0x3e) {
        uVar3 = 2;
        goto joined_r0x0027f396;
      }
      if (bVar2 == 0x3c) {
        uVar3 = 1;
        goto joined_r0x0027f396;
      }
      bVar15 = pbVar7 != param_3;
      pbVar7 = param_3;
    } while (bVar15);
    if (param_3 == param_4) goto LAB_0027f6fe;
    bVar2 = *param_3;
    if (bVar2 == 0x20) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0)))) {
LAB_0027f738:
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(&local_30,"format specifier requires signed argument");
      }
      uVar3 = 0x30;
LAB_0027f45c:
      uStack_37 = uStack_37 | uVar3;
      param_3 = param_3 + 1;
    }
    else {
      if (bVar2 == 0x2d) {
        if (10 < uVar10 - 1) goto LAB_0027f712;
        if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0))))
        goto LAB_0027f738;
        uVar3 = 0x10;
        goto LAB_0027f45c;
      }
      if (bVar2 == 0x2b) {
        if (10 < uVar10 - 1) goto LAB_0027f712;
        if ((uVar10 - 1 < 8) && ((8 < uVar10 || ((1 << (uVar10 & 0xff) & 0x10aU) == 0))))
        goto LAB_0027f738;
        uVar3 = 0x20;
        goto LAB_0027f45c;
      }
    }
    if (param_3 == param_4) goto LAB_0027f6fe;
    bVar2 = *param_3;
    if (bVar2 == 0x23) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      uStack_37 = uStack_37 + 0x80;
      param_3 = param_3 + 1;
      if (param_3 == param_4) goto LAB_0027f6fe;
      bVar2 = *param_3;
    }
    if (bVar2 == 0x30) {
      if (10 < uVar10 - 1) goto LAB_0027f712;
      if ((uStack_37 & 0xf) == 0) {
        uStack_37 = (uStack_37 & 0xf0) + 4;
      }
      param_3 = param_3 + 1;
      uStack_35 = CONCAT31(uStack_35._1_3_,0x30);
      if (param_3 == param_4) goto LAB_0027f6fe;
    }
    pbVar7 = (byte *)FUN_0027f9bc(param_3,param_4,&local_50);
    if (pbVar7 == param_4) goto LAB_0027f6fe;
    bVar2 = *pbVar7;
    if (bVar2 == 0x2e) {
      pbVar7 = (byte *)FUN_0027fa9c(pbVar7,param_4,&local_50);
      if (pbVar7 == param_4) goto LAB_0027f6fe;
      bVar2 = *pbVar7;
    }
    if (bVar2 == 0x4c) {
      if (10 < local_44 - 1) {
LAB_0027f712:
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(&local_30,"format specifier requires numeric argument");
      }
      pbVar7 = pbVar7 + 1;
      *(ushort *)((int)local_50 + 9) = *(ushort *)((int)local_50 + 9) | 0x100;
    }
    if (pbVar7 == param_4) goto LAB_0027f6fe;
    if (*pbVar7 != 0x7d) {
      iVar6 = FUN_0027f930((int)(char)*pbVar7);
      if (iVar6 == 0) goto LAB_0027f71c;
      pbVar7 = pbVar7 + 1;
      goto LAB_0027f522;
    }
  }
  else {
    bVar2 = *param_3;
    if ((bVar2 == 0x4c) || (0x19 < (bVar2 & 0xdf) - 0x41)) goto LAB_0027f338;
    iVar6 = FUN_0027f930((int)(char)bVar2);
    if (iVar6 == 0) goto LAB_0027f71c;
LAB_0027f522:
    *(char *)(local_50 + 2) = (char)iVar6;
  }
  if ((pbVar7 == param_4) || (*pbVar7 != 0x7d)) {
LAB_0027f6fe:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(param_1,"missing \'}\' in format string");
  }
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  if (0xd < uVar10 - 1) goto switchD_0027f540_caseD_5;
  uVar12 = *(undefined4 *)(param_1 + 0x28);
  switch(uVar10) {
  case 1:
    if (-1 < (int)__s) goto switchD_0027f540_caseD_2;
    __s = (char *)-(int)__s;
    uVar9 = 0x100002d;
    goto LAB_0027f572;
  case 2:
switchD_0027f540_caseD_2:
    uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    goto LAB_0027f572;
  case 3:
    if ((int)pcVar11 < 0) {
      bVar15 = __s != (char *)0x0;
      __s = (char *)-(int)__s;
      pcVar11 = (code *)(-(uint)bVar15 - (int)pcVar11);
      uVar9 = 0x100002d;
    }
    else {
      uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    }
    uVar13 = FUN_00280230(uVar13,0,__s,pcVar11,uVar9,0,&local_40,uVar12);
    break;
  case 4:
    uVar13 = FUN_00280230(uVar13,0,__s,pcVar11,
                          *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c)),0,&local_40,
                          uVar12);
    break;
  case 7:
    if ((local_38 | 0x10) == 0x10) {
      local_2c = 4;
      bVar15 = ((uint)__s & 0xff) == 0;
      if (bVar15) {
        local_2c = 5;
      }
      local_30 = "false";
      if (!bVar15) {
        local_30 = "true";
      }
      uVar13 = FUN_0027ced0(uVar13,&local_40,local_2c,local_2c,&local_30);
      break;
    }
    uVar12 = 0;
    uVar9 = *(undefined4 *)(&DAT_000d1fa8 + (uStack_37 >> 2 & 0x1c));
    __s = (char *)((uint)__s & 0xff);
LAB_0027f572:
    uVar13 = FUN_0027be4c(uVar13,__s,uVar9,&local_40,uVar12);
    break;
  case 8:
    uVar13 = FUN_00280dac(uVar13,(int)(char)__s,&local_40);
    break;
  case 9:
    uVar13 = FUN_00280e88(uVar13,__s,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 10:
    uVar13 = FUN_00281e20(uVar13,uStack_3c,__s,pcVar11,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 0xb:
    uVar13 = FUN_00282138(uVar13,uStack_3c,__s,pcVar11,local_40,uStack_3c,
                          CONCAT13((undefined1)uStack_35,CONCAT21(uStack_37,local_38)),
                          CONCAT13(local_31,uStack_35._1_3_),uVar12);
    break;
  case 0xc:
    if ((1 < local_38 - 0x10) && (local_38 != 0)) {
LAB_0027f71c:
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_30,"invalid type specifier");
    }
    if ((local_38 & 0xef) == 0) {
      sVar8 = strlen(__s);
      uVar13 = FUN_00282450(uVar13,__s,sVar8,&local_40);
      break;
    }
    goto LAB_0027f694;
  case 0xd:
    if ((local_38 & 0xef) != 0) goto LAB_0027f71c;
    uVar13 = FUN_00282450(uVar13,__s,pcVar11,&local_40);
    break;
  case 0xe:
    if (local_38 != 0 && local_38 != 0x11) goto LAB_0027f71c;
LAB_0027f694:
    uVar13 = FUN_0027ea94(uVar13,__s,&local_40);
  }
switchD_0027f540_caseD_5:
  *puVar5 = uVar13;
  return pbVar7;
}


// ==== 0027f778  FUN_0027f778  size=300

byte * FUN_0027f778(byte *param_1,byte *param_2,int *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = (uint)*param_1;
  if (9 < uVar4 - 0x30) {
    uVar7 = uVar4 - 0x61;
    if (0x19 < uVar7) {
      bVar9 = 0x5e < uVar4;
      if (uVar4 != 0x5f) {
        uVar7 = uVar4 - 0x41;
        bVar9 = 0x18 < uVar7;
      }
      if (bVar9 && (uVar4 != 0x5f && uVar7 != 0x19)) goto LAB_0027f89a;
    }
    pbVar6 = param_1 + 1;
    do {
      pbVar2 = pbVar6;
      pbVar5 = param_2;
      if (param_2 == pbVar2) break;
      uVar4 = (uint)*pbVar2;
      pbVar6 = pbVar2 + 1;
    } while ((uVar4 - 0x30 < 10) ||
            (pbVar6 = pbVar2 + 1, pbVar5 = pbVar2,
            uVar4 - 0x61 < 0x1a || (uVar4 == 0x5f || uVar4 - 0x41 < 0x1a)));
    FUN_0027f8ac(param_3,param_1,(int)pbVar5 - (int)param_1);
    return pbVar5;
  }
  if (uVar4 == 0x30) {
    uVar7 = 0;
    pbVar6 = param_1 + 1;
  }
  else {
    uVar7 = 0;
    pbVar6 = param_1;
    do {
      pbVar5 = pbVar6;
      uVar8 = uVar7;
      pbVar6 = pbVar5 + 1;
      uVar7 = (uVar4 + uVar8 * 10) - 0x30;
      if (param_2 == pbVar6) {
        iVar3 = (int)param_2 - (int)param_1;
        pbVar6 = param_2;
        if (iVar3 < 10) goto LAB_0027f86a;
        goto LAB_0027f846;
      }
      uVar4 = (uint)*pbVar6;
    } while (uVar4 - 0x30 < 10);
    iVar3 = (int)pbVar6 - (int)param_1;
    if (9 < iVar3) {
LAB_0027f846:
      if (iVar3 == 10) {
        lVar1 = (ulonglong)uVar8 * 10 + (ulonglong)((int)(char)*pbVar5 - 0x30);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        if (uVar4 != 0 || uVar4 < (0x7fffffff < (uint)lVar1)) {
          uVar7 = 0x7fffffff;
        }
      }
      else {
        uVar7 = 0x7fffffff;
      }
    }
  }
LAB_0027f86a:
  if ((pbVar6 != param_2) && (*pbVar6 == 0x3a || *pbVar6 == 0x7d)) {
    iVar3 = *param_3;
    if (0 < *(int *)(iVar3 + 0xc)) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(iVar3 + 4,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    param_3[1] = uVar7;
    return pbVar6;
  }
LAB_0027f89a:
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(*param_3,"invalid format string");
}


// ==== 0027f8ac  FUN_0027f8ac  size=126

void FUN_0027f8ac(int *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  uint __n;
  char *__s;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0x1c) << 1 < 0) {
    if (*(int *)(iVar5 + 0x1c) < 0) {
      piVar1 = (int *)(*(int *)(iVar5 + 0x20) + -0x10);
    }
    else {
      piVar1 = (int *)(*(int *)(iVar5 + 0x20) + -8);
    }
    iVar4 = piVar1[1];
    if (iVar4 != 0) {
      piVar1 = (int *)(*piVar1 + 4);
      do {
        __s = (char *)piVar1[-1];
        sVar3 = strlen(__s);
        __n = param_3;
        if (sVar3 < param_3) {
          __n = sVar3;
        }
        if (__n == 0) {
          if (sVar3 == param_3) {
LAB_0027f90e:
            if (-1 < *piVar1) {
              param_1[1] = *piVar1;
              return;
            }
            break;
          }
        }
        else {
          iVar2 = memcmp(__s,param_2,__n);
          if (sVar3 == param_3 && iVar2 == 0) goto LAB_0027f90e;
        }
        iVar4 = iVar4 + -1;
        piVar1 = piVar1 + 2;
      } while (iVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(iVar5,"argument not found");
}


// ==== 0027f930  FUN_0027f930  size=82

undefined4 FUN_0027f930(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_1) {
  case 0x41:
    return 8;
  case 0x42:
    return 6;
  default:
    uVar1 = 0;
switchD_0027f93a_caseD_64:
    return uVar1;
  case 0x45:
    return 10;
  case 0x46:
    return 0xc;
  case 0x47:
    return 0xe;
  case 0x58:
    return 4;
  case 0x61:
    return 7;
  case 0x62:
    return 5;
  case 99:
    return 0xf;
  case 100:
    goto switchD_0027f93a_caseD_64;
  case 0x65:
    return 9;
  case 0x66:
    return 0xb;
  case 0x67:
    return 0xd;
  case 0x6f:
    return 2;
  case 0x70:
    return 0x11;
  case 0x73:
    return 0x10;
  case 0x78:
    return 3;
  }
}


// ==== 0027f9bc  FUN_0027f9bc  size=216

byte * FUN_0027f9bc(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  uVar4 = (uint)*param_1;
  if (9 < uVar4 - 0x30) {
    if (uVar4 != 0x7b) {
      return param_1;
    }
    param_1 = param_1 + 1;
    if (param_1 != param_2) {
      local_24 = param_3;
      if (*param_1 == 0x3a || *param_1 == 0x7d) {
        FUN_0027fee0(param_3);
      }
      else {
        param_1 = (byte *)FUN_0027fbac(param_1,param_2,&local_24);
      }
      if ((param_1 != param_2) && (*param_1 == 0x7d)) {
        return param_1 + 1;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(auStack_20,"invalid format string");
  }
  uVar3 = 0;
  pbVar5 = param_1;
  do {
    pbVar1 = pbVar5;
    uVar2 = uVar3;
    pbVar5 = pbVar1 + 1;
    uVar3 = (uVar4 + uVar2 * 10) - 0x30;
    pbVar6 = param_2;
    if (param_2 == pbVar5) break;
    uVar4 = (uint)*pbVar5;
    pbVar6 = pbVar5;
  } while (uVar4 - 0x30 < 10);
  if ((int)pbVar6 - (int)param_1 < 10) {
    if (uVar3 != 0xffffffff) {
LAB_0027fa48:
      *(uint *)*param_3 = uVar3;
      return pbVar6;
    }
  }
  else if ((((int)pbVar6 - (int)param_1 == 10) && (uVar3 != 0xffffffff)) &&
          ((int)((ulonglong)uVar2 * 10 + (ulonglong)((int)(char)*pbVar1 - 0x30) >> 0x1f) == 0))
  goto LAB_0027fa48;
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_1c,"number is too big");
}


// ==== 0027fa9c  FUN_0027fa9c  size=254

byte * FUN_0027fa9c(int param_1,byte *param_2,int *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int *local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  pbVar4 = (byte *)(param_1 + 1);
  if (pbVar4 != param_2) {
    uVar7 = (uint)*pbVar4;
    if (uVar7 - 0x30 < 10) {
      uVar3 = 0;
      pbVar1 = (byte *)(param_1 + 2);
      do {
        pbVar6 = pbVar1;
        uVar2 = uVar3;
        uVar3 = (uVar7 + uVar2 * 10) - 0x30;
        if (param_2 == pbVar6) {
          iVar5 = (int)param_2 - (int)pbVar4;
          goto joined_r0x0027fb38;
        }
        uVar7 = (uint)*pbVar6;
        pbVar1 = pbVar6 + 1;
      } while (uVar7 - 0x30 < 10);
      iVar5 = (int)pbVar6 - (int)pbVar4;
      param_2 = pbVar6;
joined_r0x0027fb38:
      if (iVar5 < 10) {
        if (uVar3 == 0xffffffff) goto LAB_0027fb04;
      }
      else if (((iVar5 != 10) || (uVar3 == 0xffffffff)) ||
              ((int)((ulonglong)uVar2 * 10 + (ulonglong)((int)(char)pbVar6[-1] - 0x30) >> 0x1f) != 0
              )) {
LAB_0027fb04:
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(auStack_20,"number is too big");
      }
      *(uint *)(*param_3 + 4) = uVar3;
LAB_0027fb5e:
      if (((uint)param_3[3] < 0xf) && ((1 << (param_3[3] & 0xffU) & 0x41feU) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00508b38(auStack_28,"precision not allowed for this argument type");
      }
      return param_2;
    }
    if (uVar7 == 0x7b) {
      pbVar4 = (byte *)(param_1 + 2);
      if (pbVar4 != param_2) {
        local_2c = param_3;
        if (*pbVar4 == 0x3a || *pbVar4 == 0x7d) {
          FUN_002801a4(param_3);
        }
        else {
          pbVar4 = (byte *)FUN_0027ff6c(pbVar4,param_2,&local_2c);
        }
        if ((pbVar4 != param_2) && (param_2 = pbVar4 + 1, *pbVar4 == 0x7d)) goto LAB_0027fb5e;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_1c,"invalid format string");
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_24,"missing precision specifier");
}


// ==== 0027fbac  FUN_0027fbac  size=314

byte * FUN_0027fbac(byte *param_1,byte *param_2,undefined4 *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;
  undefined1 auStack_14 [4];
  
  uVar4 = (uint)*param_1;
  if (9 < uVar4 - 0x30) {
    uVar8 = uVar4 - 0x61;
    if (0x19 < uVar8) {
      bVar10 = 0x5e < uVar4;
      if (uVar4 != 0x5f) {
        uVar8 = uVar4 - 0x41;
        bVar10 = 0x18 < uVar8;
      }
      if (bVar10 && (uVar4 != 0x5f && uVar8 != 0x19)) goto LAB_0027fcd2;
    }
    pbVar6 = param_1 + 1;
    do {
      pbVar2 = pbVar6;
      pbVar5 = param_2;
      if (param_2 == pbVar2) break;
      uVar4 = (uint)*pbVar2;
      pbVar6 = pbVar2 + 1;
    } while ((uVar4 - 0x30 < 10) ||
            (pbVar6 = pbVar2 + 1, pbVar5 = pbVar2,
            uVar4 - 0x61 < 0x1a || (uVar4 == 0x5f || uVar4 - 0x41 < 0x1a)));
    param_3 = (undefined4 *)*param_3;
    FUN_0027fde4(&local_28,param_3[2],param_1,(int)pbVar5 - (int)param_1);
    if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_14,"argument not found");
    }
    uVar3 = FUN_0027fd7c(local_28,uStack_24,local_20,uStack_1c);
    *(undefined4 *)*param_3 = uVar3;
    return pbVar5;
  }
  if (uVar4 == 0x30) {
    uVar8 = 0;
    pbVar6 = param_1 + 1;
  }
  else {
    uVar8 = 0;
    pbVar6 = param_1;
    do {
      pbVar5 = pbVar6;
      uVar9 = uVar8;
      pbVar6 = pbVar5 + 1;
      uVar8 = (uVar4 + uVar9 * 10) - 0x30;
      if (param_2 == pbVar6) {
        iVar7 = (int)param_2 - (int)param_1;
        pbVar6 = param_2;
        if (iVar7 < 10) goto LAB_0027fcb6;
        goto LAB_0027fc92;
      }
      uVar4 = (uint)*pbVar6;
    } while (uVar4 - 0x30 < 10);
    iVar7 = (int)pbVar6 - (int)param_1;
    if (9 < iVar7) {
LAB_0027fc92:
      if (iVar7 == 10) {
        lVar1 = (ulonglong)uVar9 * 10 + (ulonglong)((int)(char)*pbVar5 - 0x30);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        if (uVar4 != 0 || uVar4 < (0x7fffffff < (uint)lVar1)) {
          uVar8 = 0x7fffffff;
        }
      }
      else {
        uVar8 = 0x7fffffff;
      }
    }
  }
LAB_0027fcb6:
  if ((pbVar6 != param_2) && (*pbVar6 == 0x3a || *pbVar6 == 0x7d)) {
    FUN_0027fcf0(param_3,uVar8);
    return pbVar6;
  }
LAB_0027fcd2:
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(&local_28,"invalid format string");
}


// ==== 0027fcf0  FUN_0027fcf0  size=132

void FUN_0027fcf0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_14 [4];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = param_1[1];
  if (0 < *(int *)(iVar1 + 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(iVar1,"cannot switch from automatic to manual argument indexing");
  }
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  iVar1 = param_1[2];
  uVar4 = *(uint *)(iVar1 + 0xc);
  if ((int)uVar4 < 0) {
    if ((int)param_2 < (int)*(uint *)(iVar1 + 8)) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x10) + param_2 * 0x10);
      uVar5 = puVar2[2];
      if (uVar5 != 0) goto LAB_0027fd50;
    }
  }
  else if ((int)param_2 < 0xf) {
    uVar5 = *(uint *)(iVar1 + 8) >> ((param_2 & 0x3f) << 2) | uVar4 << (param_2 * -4 + 0x20 & 0xff);
    uVar6 = param_2 * 4 - 0x20;
    if (-1 < (int)uVar6) {
      uVar5 = uVar4 >> (uVar6 & 0xff);
    }
    uVar5 = uVar5 & 0xf;
    if (uVar5 != 0) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x10) + param_2 * 8);
LAB_0027fd50:
      uVar3 = FUN_0027fd7c(*puVar2,puVar2[1],uVar5,0);
      *(undefined4 *)*param_1 = uVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_14,"argument not found");
}


// ==== 0027fd7c  FUN_0027fd7c  size=76

void FUN_0027fd7c(uint param_1,uint param_2,undefined4 param_3)

{
  undefined1 auStack_c [4];
  
  switch(param_3) {
  case 1:
    if (param_1 < 0x80000000) {
      return;
    }
    break;
  case 2:
    param_2 = 0;
  case 4:
switchD_0027fd86_caseD_4:
    if (param_2 == 0 && (0x7fffffff < param_1) <= param_2) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(auStack_c,"number is too big",param_1 + 0x80000000);
  case 3:
    if (-1 < (int)param_2) goto switchD_0027fd86_caseD_4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(auStack_c,"width is not integer");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_c,"negative width");
}


// ==== 0027fde4  FUN_0027fde4  size=250

void FUN_0027fde4(undefined8 *param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  char *__s;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar11 = *(uint *)(param_2 + 0xc);
  if ((int)(uVar11 << 1) < 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((int)uVar11 < 0) {
      piVar2 = (int *)(iVar1 + -0x10);
    }
    else {
      piVar2 = (int *)(iVar1 + -8);
    }
    iVar12 = piVar2[1];
    if (iVar12 != 0) {
      uVar8 = *(uint *)(param_2 + 8);
      puVar10 = (uint *)(*piVar2 + 4);
      do {
        __s = (char *)puVar10[-1];
        sVar4 = strlen(__s);
        uVar5 = param_4;
        if (sVar4 < param_4) {
          uVar5 = sVar4;
        }
        if (uVar5 == 0) {
          if (sVar4 == param_4) {
LAB_0027fe54:
            uVar5 = *puVar10;
            if (-1 < (int)uVar5) {
              *(undefined4 *)(param_1 + 1) = 0;
              if ((int)uVar11 < 0) {
                if ((int)uVar5 < (int)uVar8) {
                  puVar7 = (undefined8 *)(iVar1 + uVar5 * 0x10);
                  uVar13 = *puVar7;
                  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar7 + 1);
                  *param_1 = uVar13;
                  return;
                }
              }
              else if ((int)uVar5 < 0xf) {
                uVar8 = uVar11 << (uVar5 * -4 + 0x20 & 0xff) | uVar8 >> ((uVar5 & 0x3f) << 2);
                uVar9 = uVar5 * 4 - 0x20;
                if (-1 < (int)uVar9) {
                  uVar8 = uVar11 >> (uVar9 & 0xff);
                }
                *(uint *)(param_1 + 1) = uVar8 & 0xf;
                if ((uVar8 & 0xf) != 0) {
                  uVar6 = *(undefined4 *)(iVar1 + uVar5 * 8 + 4);
                  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + uVar5 * 8);
                  *(undefined4 *)((int)param_1 + 4) = uVar6;
                }
              }
              return;
            }
            break;
          }
        }
        else {
          iVar3 = memcmp(__s,param_3,uVar5);
          if (sVar4 == param_4 && iVar3 == 0) goto LAB_0027fe54;
        }
        iVar12 = iVar12 + -1;
        puVar10 = puVar10 + 2;
      } while (iVar12 != 0);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}


// ==== 0027fee0  FUN_0027fee0  size=132

void FUN_0027fee0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_14 [4];
  
  iVar1 = param_1[1];
  uVar5 = *(uint *)(iVar1 + 8);
  if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(iVar1,"cannot switch from manual to automatic argument indexing");
  }
  iVar7 = param_1[2];
  *(uint *)(iVar1 + 8) = uVar5 + 1;
  uVar2 = *(uint *)(iVar7 + 0xc);
  if ((int)uVar2 < 0) {
    if ((int)uVar5 < (int)*(uint *)(iVar7 + 8)) {
      puVar3 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar5 * 0x10);
      uVar6 = puVar3[2];
      if (uVar6 != 0) goto LAB_0027ff40;
    }
  }
  else if ((int)uVar5 < 0xf) {
    uVar6 = *(uint *)(iVar7 + 8) >> ((uVar5 & 0x3f) << 2) | uVar2 << (uVar5 * -4 + 0x20 & 0xff);
    uVar8 = uVar5 * 4 - 0x20;
    if (-1 < (int)uVar8) {
      uVar6 = uVar2 >> (uVar8 & 0xff);
    }
    uVar6 = uVar6 & 0xf;
    if (uVar6 != 0) {
      puVar3 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar5 * 8);
LAB_0027ff40:
      uVar4 = FUN_0027fd7c(*puVar3,puVar3[1],uVar6,0);
      *(undefined4 *)*param_1 = uVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_14,"argument not found");
}


// ==== 0027ff6c  FUN_0027ff6c  size=314

byte * FUN_0027ff6c(byte *param_1,byte *param_2,undefined4 *param_3)

{
  longlong lVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 uStack_1c;
  undefined1 auStack_14 [4];
  
  uVar4 = (uint)*param_1;
  if (9 < uVar4 - 0x30) {
    uVar9 = uVar4 - 0x61;
    if (0x19 < uVar9) {
      bVar11 = 0x5e < uVar4;
      if (uVar4 != 0x5f) {
        uVar9 = uVar4 - 0x41;
        bVar11 = 0x18 < uVar9;
      }
      if (bVar11 && (uVar4 != 0x5f && uVar9 != 0x19)) goto LAB_00280092;
    }
    pbVar7 = param_1 + 1;
    do {
      pbVar2 = pbVar7;
      pbVar5 = param_2;
      if (param_2 == pbVar2) break;
      uVar4 = (uint)*pbVar2;
      pbVar7 = pbVar2 + 1;
    } while ((uVar4 - 0x30 < 10) ||
            (pbVar7 = pbVar2 + 1, pbVar5 = pbVar2,
            uVar4 - 0x61 < 0x1a || (uVar4 == 0x5f || uVar4 - 0x41 < 0x1a)));
    piVar6 = (int *)*param_3;
    FUN_0027fde4(&local_28,piVar6[2],param_1,(int)pbVar5 - (int)param_1);
    if (local_20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_14,"argument not found");
    }
    uVar3 = FUN_0028013c(local_28,uStack_24,local_20,uStack_1c);
    *(undefined4 *)(*piVar6 + 4) = uVar3;
    return pbVar5;
  }
  if (uVar4 == 0x30) {
    uVar9 = 0;
    pbVar7 = param_1 + 1;
  }
  else {
    uVar9 = 0;
    pbVar7 = param_1;
    do {
      pbVar5 = pbVar7;
      uVar10 = uVar9;
      pbVar7 = pbVar5 + 1;
      uVar9 = (uVar4 + uVar10 * 10) - 0x30;
      if (param_2 == pbVar7) {
        iVar8 = (int)param_2 - (int)param_1;
        pbVar7 = param_2;
        if (iVar8 < 10) goto LAB_00280076;
        goto LAB_00280052;
      }
      uVar4 = (uint)*pbVar7;
    } while (uVar4 - 0x30 < 10);
    iVar8 = (int)pbVar7 - (int)param_1;
    if (9 < iVar8) {
LAB_00280052:
      if (iVar8 == 10) {
        lVar1 = (ulonglong)uVar10 * 10 + (ulonglong)((int)(char)*pbVar5 - 0x30);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        if (uVar4 != 0 || uVar4 < (0x7fffffff < (uint)lVar1)) {
          uVar9 = 0x7fffffff;
        }
      }
      else {
        uVar9 = 0x7fffffff;
      }
    }
  }
LAB_00280076:
  if ((pbVar7 != param_2) && (*pbVar7 == 0x3a || *pbVar7 == 0x7d)) {
    FUN_002800b0(param_3,uVar9);
    return pbVar7;
  }
LAB_00280092:
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(&local_28,"invalid format string");
}


// ==== 002800b0  FUN_002800b0  size=132

void FUN_002800b0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined1 auStack_14 [4];
  
  piVar7 = (int *)*param_1;
  iVar1 = piVar7[1];
  if (0 < *(int *)(iVar1 + 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(iVar1,"cannot switch from automatic to manual argument indexing");
  }
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  iVar1 = piVar7[2];
  uVar4 = *(uint *)(iVar1 + 0xc);
  if ((int)uVar4 < 0) {
    if ((int)param_2 < (int)*(uint *)(iVar1 + 8)) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x10) + param_2 * 0x10);
      uVar5 = puVar2[2];
      if (uVar5 != 0) goto LAB_00280110;
    }
  }
  else if ((int)param_2 < 0xf) {
    uVar5 = *(uint *)(iVar1 + 8) >> ((param_2 & 0x3f) << 2) | uVar4 << (param_2 * -4 + 0x20 & 0xff);
    uVar6 = param_2 * 4 - 0x20;
    if (-1 < (int)uVar6) {
      uVar5 = uVar4 >> (uVar6 & 0xff);
    }
    uVar5 = uVar5 & 0xf;
    if (uVar5 != 0) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x10) + param_2 * 8);
LAB_00280110:
      uVar3 = FUN_0028013c(*puVar2,puVar2[1],uVar5,0);
      *(undefined4 *)(*piVar7 + 4) = uVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_14,"argument not found");
}


// ==== 0028013c  FUN_0028013c  size=76

void FUN_0028013c(uint param_1,uint param_2,undefined4 param_3)

{
  undefined1 auStack_c [4];
  
  switch(param_3) {
  case 1:
    if (param_1 < 0x80000000) {
      return;
    }
    break;
  case 2:
    param_2 = 0;
  case 4:
switchD_00280146_caseD_4:
    if (param_2 == 0 && (0x7fffffff < param_1) <= param_2) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(auStack_c,"number is too big",param_1 + 0x80000000);
  case 3:
    if (-1 < (int)param_2) goto switchD_00280146_caseD_4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(auStack_c,"precision is not integer");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_c,"negative precision");
}


// ==== 002801a4  FUN_002801a4  size=132

void FUN_002801a4(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_14 [4];
  
  iVar1 = param_1[1];
  uVar5 = *(uint *)(iVar1 + 8);
  if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(iVar1,"cannot switch from manual to automatic argument indexing");
  }
  iVar7 = param_1[2];
  *(uint *)(iVar1 + 8) = uVar5 + 1;
  uVar2 = *(uint *)(iVar7 + 0xc);
  if ((int)uVar2 < 0) {
    if ((int)uVar5 < (int)*(uint *)(iVar7 + 8)) {
      puVar3 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar5 * 0x10);
      uVar6 = puVar3[2];
      if (uVar6 != 0) goto LAB_00280204;
    }
  }
  else if ((int)uVar5 < 0xf) {
    uVar6 = *(uint *)(iVar7 + 8) >> ((uVar5 & 0x3f) << 2) | uVar2 << (uVar5 * -4 + 0x20 & 0xff);
    uVar8 = uVar5 * 4 - 0x20;
    if (-1 < (int)uVar8) {
      uVar6 = uVar2 >> (uVar8 & 0xff);
    }
    uVar6 = uVar6 & 0xf;
    if (uVar6 != 0) {
      puVar3 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar5 * 8);
LAB_00280204:
      uVar4 = FUN_0028013c(*puVar3,puVar3[1],uVar6,0);
      *(undefined4 *)(*param_1 + 4) = uVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00508b38(auStack_14,"argument not found");
}


// ==== 00280230  FUN_00280230  size=1768

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
FUN_00280230(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            undefined4 param_6,uint *param_7,undefined4 param_8)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined4 extraout_r1;
  char *pcVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined2 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint local_70;
  uint uStack_6c;
  int local_68;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined1 local_54;
  undefined8 *local_28;
  
  uVar24 = CONCAT44(param_4,param_3);
  local_28 = (undefined8 *)(int)__stack_chk_guard;
  cVar2 = (char)param_7[2];
  switch(cVar2) {
  case '\0':
  case '\x01':
    if ((int)((uint)*(ushort *)((int)param_7 + 9) << 0x17) < 0) {
      FUN_0027c514(&local_70,param_8,1);
      param_1 = (undefined4 *)FUN_0027c59c(param_1,extraout_r1,param_3,param_4);
      if ((local_70 & 1) != 0) {
        __wrap__ZdlPv(local_68);
      }
    }
    else {
      uVar15 = LZCOUNT(param_3 | 1) + 0x20;
      if (param_4 != 0) {
        uVar15 = LZCOUNT(param_4);
      }
      uVar17 = (uint)(byte)(&DAT_000df240)[uVar15 ^ 0x3f];
      uVar15 = *param_7;
      uVar16 = param_7[1];
      if (param_4 <= *(uint *)(&DAT_000df284 + uVar17 * 8) &&
          (uint)(*(uint *)(&DAT_000df280 + uVar17 * 8) <= param_3) <=
          param_4 - *(uint *)(&DAT_000df284 + uVar17 * 8)) {
        uVar17 = uVar17 - 1;
      }
      if (uVar16 != 0xffffffff || uVar15 != 0) {
        uVar22 = *(ushort *)((int)param_7 + 9) & 0xf;
        uStack_6c = uVar17 + (param_5 >> 0x18);
        if (uVar22 == 4) {
          local_68 = uVar15 - uStack_6c;
          bVar23 = local_68 != 0;
          if (uVar15 < uStack_6c) {
            local_68 = 0;
          }
          if (uVar15 >= uStack_6c && bVar23) {
            uStack_6c = uVar15;
          }
        }
        else if ((int)uVar17 < (int)uVar16) {
          local_68 = uVar16 - uVar17;
          uStack_6c = (param_5 >> 0x18) + uVar16;
        }
        else {
          local_68 = 0;
        }
        uVar16 = uVar15 - uStack_6c;
        local_70 = param_5;
        if (uVar15 < uStack_6c) {
          uVar16 = 0;
        }
        uVar15 = uVar16 >> (&DAT_000df328)[uVar22];
        iVar18 = uVar16 - uVar15;
        local_60 = param_3;
        local_5c = param_4;
        local_58 = uVar17;
        if (uVar15 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar15,(int)param_7 + 0xb);
        }
        param_1 = (undefined4 *)FUN_00280978(&local_70,param_1);
        goto joined_r0x002807d8;
      }
      for (param_5 = param_5 & 0xffffff; param_5 != 0; param_5 = param_5 >> 8) {
        iVar18 = param_1[2];
        uVar15 = iVar18 + 1;
        if ((uint)param_1[3] < uVar15) {
          (**(code **)*param_1)(param_1);
          iVar18 = param_1[2];
          uVar15 = iVar18 + 1;
        }
        param_1[2] = uVar15;
        *(char *)(param_1[1] + iVar18) = (char)param_5;
      }
      puVar11 = (undefined2 *)((int)&local_70 + uVar17);
      puVar19 = puVar11;
      if (param_4 == 0 && (99 < param_3) <= param_4) {
        iVar18 = 9 - param_3;
        if ((uint)(param_3 < 10) <= -param_4) goto LAB_0028086e;
      }
      else {
        do {
          iVar18 = (int)((ulonglong)uVar24 >> 0x20);
          uVar15 = (uint)uVar24;
          uVar24 = FUN_0057a40c(uVar15,iVar18,100,0);
          param_3 = (uint)uVar24;
          puVar19 = puVar19 + -1;
          *puVar19 = *(undefined2 *)(&DAT_000a6aa9 + (uVar15 + param_3 * -100) * 2);
        } while ((uint)(uVar15 < 10000) <= (uint)-iVar18);
        iVar18 = 9 - param_3;
        if ((uint)(param_3 < 10) <= (uint)-(int)((ulonglong)uVar24 >> 0x20)) {
LAB_0028086e:
          puVar19[-1] = *(undefined2 *)(&DAT_000a6aa9 + param_3 * 2);
          goto LAB_0028087e;
        }
      }
      *(char *)((int)puVar19 + -1) = (char)param_3 + '0';
LAB_0028087e:
      param_1 = (undefined4 *)FUN_0027b884(&local_70,puVar11,param_1,iVar18);
    }
    break;
  case '\x02':
    uVar17 = 0;
    uVar15 = param_3;
    uVar16 = param_4;
    do {
      uVar17 = uVar17 - 1;
      uVar15 = uVar15 >> 3 | uVar16 << 0x1d;
      uVar22 = uVar16 >> 3;
      uVar16 = uVar16 >> 3;
    } while (uVar15 != 0 || uVar22 != 0);
    uVar15 = -uVar17;
    uVar16 = param_7[1];
    if ((((int)((uint)*(ushort *)((int)param_7 + 9) << 0x18) < 0) && (param_3 != 0 || param_4 != 0))
       && ((int)uVar16 <= (int)uVar15)) {
      uVar22 = 0x3000;
      if (param_5 == 0) {
        uVar22 = 0x30;
      }
      param_5 = (uVar22 | param_5) + 0x1000000;
    }
    uVar22 = *param_7;
    if (uVar16 == 0xffffffff && uVar22 == 0) {
      for (param_5 = param_5 & 0xffffff; param_5 != 0; param_5 = param_5 >> 8) {
        iVar18 = param_1[2];
        uVar15 = iVar18 + 1;
        if ((uint)param_1[3] < uVar15) {
          (**(code **)*param_1)(param_1);
          iVar18 = param_1[2];
          uVar15 = iVar18 + 1;
        }
        param_1[2] = uVar15;
        *(char *)(param_1[1] + iVar18) = (char)param_5;
      }
      iVar18 = param_1[2];
      uVar15 = iVar18 - uVar17;
      if (uVar15 <= (uint)param_1[3]) {
        param_1[2] = uVar15;
        if (param_1[1] != 0) {
          pbVar7 = (byte *)(~uVar17 + iVar18 + param_1[1]);
          do {
            *pbVar7 = (byte)param_3 & 7 | 0x30;
            param_3 = param_3 >> 3 | param_4 << 0x1d;
            uVar15 = param_4 >> 3;
            param_4 = param_4 >> 3;
            pbVar7 = pbVar7 + -1;
          } while (param_3 != 0 || uVar15 != 0);
          break;
        }
      }
      puVar11 = (undefined2 *)((int)&local_70 - uVar17);
      pbVar7 = (byte *)((int)&local_70 + ~uVar17);
      do {
        *pbVar7 = (byte)param_3 & 7 | 0x30;
        param_3 = param_3 >> 3 | param_4 << 0x1d;
        uVar15 = param_4 >> 3;
        param_4 = param_4 >> 3;
        pbVar7 = pbVar7 + -1;
      } while (param_3 != 0 || uVar15 != 0);
      iVar18 = 0;
      goto LAB_0028087e;
    }
    uVar14 = *(ushort *)((int)param_7 + 9) & 0xf;
    uStack_6c = (param_5 >> 0x18) - uVar17;
    if (uVar14 == 4) {
      local_68 = uVar22 - uStack_6c;
      bVar23 = uVar22 < uStack_6c;
      if (!bVar23 && uVar22 != uStack_6c) {
        uStack_6c = uVar22;
      }
      if (bVar23) {
        local_68 = 0;
      }
    }
    else if ((int)uVar15 < (int)uVar16) {
      local_68 = uVar17 + uVar16;
      uStack_6c = (param_5 >> 0x18) + uVar16;
    }
    else {
      local_68 = 0;
    }
    uVar16 = uVar22 - uStack_6c;
    if (uVar22 < uStack_6c) {
      uVar16 = 0;
    }
    uVar17 = uVar16 >> (&DAT_000df328)[uVar14];
    iVar18 = uVar16 - uVar17;
    local_70 = param_5;
    local_60 = param_3;
    local_5c = param_4;
    local_58 = uVar15;
    if (uVar17 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar17,(int)param_7 + 0xb);
    }
    param_1 = (undefined4 *)FUN_00280cb4(&local_70,param_1);
    if (iVar18 == 0) break;
LAB_0028090c:
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,iVar18,(int)param_7 + 0xb);
    break;
  case '\x03':
  case '\x04':
    if ((int)((uint)*(ushort *)((int)param_7 + 9) << 0x18) < 0) {
      uVar15 = 0x7830;
      if (cVar2 == '\x04') {
        uVar15 = 0x5830;
      }
      if (param_5 != 0) {
        uVar15 = uVar15 << 8;
      }
      param_5 = (uVar15 | param_5) + 0x2000000;
    }
    uVar17 = 0;
    uVar15 = param_3;
    uVar16 = param_4;
    do {
      uVar17 = uVar17 - 1;
      uVar15 = uVar15 >> 4 | uVar16 << 0x1c;
      uVar22 = uVar16 >> 4;
      uVar16 = uVar16 >> 4;
    } while (uVar15 != 0 || uVar22 != 0);
    uVar15 = *param_7;
    uVar16 = param_7[1];
    if (uVar16 != 0xffffffff || uVar15 != 0) {
      uVar22 = *(ushort *)((int)param_7 + 9) & 0xf;
      local_58 = -uVar17;
      local_54 = cVar2 == '\x04';
      uStack_6c = (param_5 >> 0x18) - uVar17;
      if (uVar22 == 4) {
        local_68 = uVar15 - uStack_6c;
        bVar23 = uVar15 < uStack_6c;
        if (!bVar23 && uVar15 != uStack_6c) {
          uStack_6c = uVar15;
        }
        if (bVar23) {
          local_68 = 0;
        }
      }
      else if ((int)local_58 < (int)uVar16) {
        local_68 = uVar17 + uVar16;
        uStack_6c = (param_5 >> 0x18) + uVar16;
      }
      else {
        local_68 = 0;
      }
      uVar16 = uVar15 - uStack_6c;
      if (uVar15 < uStack_6c) {
        uVar16 = 0;
      }
      uVar15 = uVar16 >> (&DAT_000df328)[uVar22];
      iVar18 = uVar16 - uVar15;
      local_70 = param_5;
      local_60 = param_3;
      local_5c = param_4;
      if (uVar15 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar15,(int)param_7 + 0xb);
      }
      param_1 = (undefined4 *)FUN_00280a94(&local_70,param_1);
      goto joined_r0x002807d8;
    }
    for (param_5 = param_5 & 0xffffff; param_5 != 0; param_5 = param_5 >> 8) {
      iVar18 = param_1[2];
      uVar15 = iVar18 + 1;
      if ((uint)param_1[3] < uVar15) {
        (**(code **)*param_1)(param_1);
        iVar18 = param_1[2];
        uVar15 = iVar18 + 1;
      }
      param_1[2] = uVar15;
      *(char *)(param_1[1] + iVar18) = (char)param_5;
    }
    iVar18 = param_1[2];
    uVar15 = iVar18 - uVar17;
    if (uVar15 <= (uint)param_1[3]) {
      param_1[2] = uVar15;
      if (param_1[1] != 0) {
        pcVar10 = (char *)(~uVar17 + iVar18 + param_1[1]);
        pcVar6 = "0123456789ABCDEF";
        if (cVar2 != '\x04') {
          pcVar6 = "0123456789abcdef";
        }
        do {
          uVar16 = param_3 & 0xf;
          param_3 = param_3 >> 4 | param_4 << 0x1c;
          uVar15 = param_4 >> 4;
          param_4 = param_4 >> 4;
          *pcVar10 = pcVar6[uVar16];
          pcVar10 = pcVar10 + -1;
        } while (param_3 != 0 || uVar15 != 0);
        break;
      }
    }
    pcVar6 = "0123456789ABCDEF";
    if (cVar2 != '\x04') {
      pcVar6 = "0123456789abcdef";
    }
    pcVar10 = (char *)((int)&local_70 + ~uVar17);
    do {
      uVar16 = param_3 & 0xf;
      param_3 = param_3 >> 4 | param_4 << 0x1c;
      uVar15 = param_4 >> 4;
      param_4 = param_4 >> 4;
      *pcVar10 = pcVar6[uVar16];
      pcVar10 = pcVar10 + -1;
    } while (param_3 != 0 || uVar15 != 0);
    param_1 = (undefined4 *)FUN_0027b884(&local_70,(int)&local_70 - uVar17,param_1);
    break;
  case '\x05':
  case '\x06':
    if ((int)((uint)*(ushort *)((int)param_7 + 9) << 0x18) < 0) {
      uVar15 = 0x6230;
      if (cVar2 == '\x06') {
        uVar15 = 0x4230;
      }
      if (param_5 != 0) {
        uVar15 = uVar15 << 8;
      }
      param_5 = (uVar15 | param_5) + 0x2000000;
    }
    uVar17 = 0;
    uVar15 = param_3;
    uVar16 = param_4;
    do {
      uVar22 = uVar16 & 1;
      uVar16 = uVar16 >> 1;
      uVar17 = uVar17 - 1;
      uVar15 = (uint)(uVar22 != 0) << 0x1f | uVar15 >> 1;
    } while (uVar15 != 0 || uVar16 != 0);
    uVar15 = *param_7;
    uVar16 = param_7[1];
    if (uVar16 == 0xffffffff && uVar15 == 0) {
      for (param_5 = param_5 & 0xffffff; param_5 != 0; param_5 = param_5 >> 8) {
        iVar18 = param_1[2];
        uVar15 = iVar18 + 1;
        if ((uint)param_1[3] < uVar15) {
          (**(code **)*param_1)(param_1);
          iVar18 = param_1[2];
          uVar15 = iVar18 + 1;
        }
        param_1[2] = uVar15;
        *(char *)(param_1[1] + iVar18) = (char)param_5;
      }
      iVar18 = param_1[2];
      uVar15 = iVar18 - uVar17;
      if (uVar15 <= (uint)param_1[3]) {
        param_1[2] = uVar15;
        if (param_1[1] != 0) {
          pbVar7 = (byte *)(~uVar17 + iVar18 + param_1[1]);
          do {
            uVar15 = param_4 & 1;
            param_4 = param_4 >> 1;
            *pbVar7 = (byte)param_3 & 1 | 0x30;
            param_3 = (uint)(uVar15 != 0) << 0x1f | param_3 >> 1;
            pbVar7 = pbVar7 + -1;
          } while (param_3 != 0 || param_4 != 0);
          break;
        }
      }
      puVar11 = (undefined2 *)((int)&local_70 - uVar17);
      pbVar7 = (byte *)((int)&local_70 + ~uVar17);
      do {
        uVar15 = param_4 & 1;
        param_4 = param_4 >> 1;
        *pbVar7 = (byte)param_3 & 1 | 0x30;
        param_3 = (uint)(uVar15 != 0) << 0x1f | param_3 >> 1;
        pbVar7 = pbVar7 + -1;
      } while (param_3 != 0 || param_4 != 0);
      iVar18 = 0;
      goto LAB_0028087e;
    }
    uVar22 = *(ushort *)((int)param_7 + 9) & 0xf;
    local_58 = -uVar17;
    uStack_6c = (param_5 >> 0x18) - uVar17;
    if (uVar22 == 4) {
      local_68 = uVar15 - uStack_6c;
      bVar23 = uVar15 < uStack_6c;
      if (!bVar23 && uVar15 != uStack_6c) {
        uStack_6c = uVar15;
      }
      if (bVar23) {
        local_68 = 0;
      }
    }
    else if ((int)local_58 < (int)uVar16) {
      local_68 = uVar17 + uVar16;
      uStack_6c = (param_5 >> 0x18) + uVar16;
    }
    else {
      local_68 = 0;
    }
    uVar16 = uVar15 - uStack_6c;
    if (uVar15 < uStack_6c) {
      uVar16 = 0;
    }
    uVar15 = uVar16 >> (&DAT_000df328)[uVar22];
    iVar18 = uVar16 - uVar15;
    local_70 = param_5;
    local_60 = param_3;
    local_5c = param_4;
    if (uVar15 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar15,(int)param_7 + 0xb);
    }
    param_1 = (undefined4 *)FUN_00280bbc(&local_70,param_1);
joined_r0x002807d8:
    if (iVar18 != 0) goto LAB_0028090c;
    break;
  default:
    uVar8 = FUN_00508a08("invalid type specifier",param_8);
    if ((local_70 & 1) != 0) {
      __wrap__ZdlPv(local_68);
    }
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar8);
  case '\x0f':
    puVar21 = (undefined8 *)((int)param_7 + 0xb);
    uVar15 = *param_7 - 1;
    if (*param_7 == 0) {
      uVar15 = 0;
    }
    uVar16 = uVar15 >> (&DAT_000df388)[*(ushort *)((int)param_7 + 9) & 0xf];
    if (uVar16 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar16,puVar21);
    }
    iVar5 = param_1[2];
    iVar18 = uVar15 - uVar16;
    uVar15 = iVar5 + 1;
    if ((uint)param_1[3] < uVar15) {
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[2];
      uVar15 = iVar5 + 1;
    }
    param_1[2] = uVar15;
    *(char *)(param_1[1] + iVar5) = (char)param_3;
    if (iVar18 != 0) {
      if ((undefined8 *)(int)__stack_chk_guard == local_28) {
        uVar15 = (uint)*(byte *)((int)param_7 + 0xf);
        if (uVar15 == 1) {
          for (; iVar18 != 0; iVar18 = iVar18 + -1) {
            iVar5 = param_1[2];
            uVar15 = iVar5 + 1;
            if ((uint)param_1[3] < uVar15) {
              (**(code **)*param_1)(param_1);
              iVar5 = param_1[2];
              uVar15 = iVar5 + 1;
            }
            uVar1 = *(undefined1 *)puVar21;
            param_1[2] = uVar15;
            *(undefined1 *)(param_1[1] + iVar5) = uVar1;
          }
        }
        else if (iVar18 != 0 && uVar15 != 0) {
          puVar3 = (undefined8 *)param_1[2];
          iVar5 = 0;
          puVar20 = puVar21;
          local_28 = puVar21;
          do {
            uVar16 = (int)((int)puVar21 + uVar15) - (int)puVar20;
            puVar12 = (undefined1 *)param_1[3];
            if (puVar12 < (undefined1 *)(uVar16 + (int)puVar3)) {
              (**(code **)*param_1)(param_1);
              puVar3 = (undefined8 *)param_1[2];
              puVar12 = (undefined1 *)param_1[3];
            }
            if ((uint)((int)puVar12 - (int)puVar3) < uVar16) {
              uVar16 = (int)puVar12 - (int)puVar3;
            }
            if (uVar16 != 0) {
              puVar13 = (undefined8 *)(param_1[1] + (int)puVar3);
              puVar4 = puVar20;
              uVar17 = uVar16;
              if (uVar16 < 0x10) {
LAB_0027c882:
                do {
                  uVar17 = uVar17 - 1;
                  *(undefined1 *)puVar13 = *(undefined1 *)puVar4;
                  puVar4 = (undefined8 *)((int)puVar4 + 1);
                  puVar13 = (undefined8 *)((int)puVar13 + 1);
                } while (uVar17 != 0);
              }
              else {
                bVar23 = puVar13 < (undefined8 *)((int)puVar20 + uVar16);
                if (bVar23) {
                  puVar3 = (undefined8 *)((int)puVar3 + param_1[1] + uVar16);
                }
                if (bVar23 && puVar20 < puVar3) goto LAB_0027c882;
                uVar22 = uVar16 & 0xfffffff0;
                puVar9 = (undefined8 *)((int)puVar13 + uVar22);
                puVar3 = puVar20;
                uVar17 = uVar22;
                do {
                  uVar24 = *puVar3;
                  uVar25 = puVar3[1];
                  puVar3 = puVar3 + 2;
                  uVar17 = uVar17 - 0x10;
                  *puVar13 = uVar24;
                  puVar13[1] = uVar25;
                  puVar13 = puVar13 + 2;
                } while (uVar17 != 0);
                puVar4 = (undefined8 *)((int)puVar20 + uVar22);
                puVar13 = puVar9;
                uVar17 = uVar16 & 0xf;
                if (uVar16 != uVar22) goto LAB_0027c882;
              }
              puVar3 = (undefined8 *)param_1[2];
            }
            puVar3 = (undefined8 *)((int)puVar3 + uVar16);
            puVar20 = (undefined8 *)((int)puVar20 + uVar16);
            param_1[2] = puVar3;
          } while ((puVar20 != (undefined8 *)((int)puVar21 + uVar15)) ||
                  (iVar5 = iVar5 + 1, puVar20 = local_28, iVar5 != iVar18));
        }
        return param_1;
      }
      goto LAB_00280928;
    }
  }
  if ((undefined8 *)(int)__stack_chk_guard == local_28) {
    return param_1;
  }
LAB_00280928:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00280978  FUN_00280978  size=276

void FUN_00280978(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 auStack_3c [10];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  for (uVar5 = *param_1 & 0xffffff; uVar5 != 0; uVar5 = uVar5 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar5;
  }
  for (uVar5 = param_1[2]; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar5 = param_1[4];
  uVar2 = param_1[5];
  uVar6 = *(undefined8 *)(param_1 + 4);
  puVar3 = (undefined2 *)((int)auStack_3c + param_1[6]);
  puVar4 = puVar3;
  if (uVar2 == 0 && (99 < uVar5) <= uVar2) {
    iVar1 = 9 - uVar5;
    if ((uint)(uVar5 < 10) <= -uVar2) goto LAB_00280a66;
  }
  else {
    do {
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)uVar6;
      uVar6 = FUN_0057a40c(uVar2,iVar1,100,0);
      uVar5 = (uint)uVar6;
      puVar4 = puVar4 + -1;
      *puVar4 = *(undefined2 *)(&DAT_000a6aa9 + (uVar2 + uVar5 * -100) * 2);
    } while ((uint)(uVar2 < 10000) <= (uint)-iVar1);
    iVar1 = 9 - uVar5;
    if ((uint)(uVar5 < 10) <= (uint)-(int)((ulonglong)uVar6 >> 0x20)) {
LAB_00280a66:
      puVar4[-1] = *(undefined2 *)(&DAT_000a6aa9 + uVar5 * 2);
      goto LAB_00280a6e;
    }
  }
  *(char *)((int)puVar4 + -1) = (char)uVar5 + '0';
LAB_00280a6e:
  FUN_0027b884(auStack_3c,puVar3,param_2,iVar1);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00280a94  FUN_00280a94  size=274

void FUN_00280a94(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char acStack_2e [18];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar8 = *param_1 & 0xffffff; uVar8 != 0; uVar8 = uVar8 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar8;
  }
  for (uVar8 = param_1[2]; uVar8 != 0; uVar8 = uVar8 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar3 = param_1[6];
  uVar5 = param_1[4];
  uVar2 = param_1[5];
  uVar8 = param_1[7];
  uVar6 = param_2[2] + uVar3;
  if (uVar6 <= (uint)param_2[3]) {
    param_2[2] = uVar6;
    if (param_2[1] != 0) {
      pcVar7 = (char *)(uVar6 + param_2[1] + -1);
      pcVar4 = "0123456789abcdef";
      if ((char)uVar8 != '\0') {
        pcVar4 = "0123456789ABCDEF";
      }
      do {
        uVar3 = uVar5 & 0xf;
        uVar5 = uVar5 >> 4 | uVar2 << 0x1c;
        uVar8 = uVar2 >> 4;
        uVar2 = uVar2 >> 4;
        *pcVar7 = pcVar4[uVar3];
        pcVar7 = pcVar7 + -1;
      } while (uVar5 != 0 || uVar8 != 0);
      goto LAB_00280b90;
    }
  }
  pcVar4 = "0123456789abcdef";
  pcVar7 = acStack_2e + uVar3;
  if ((char)uVar8 != '\0') {
    pcVar4 = "0123456789ABCDEF";
  }
  do {
    uVar6 = uVar5 & 0xf;
    uVar5 = uVar5 >> 4 | uVar2 << 0x1c;
    uVar8 = uVar2 >> 4;
    uVar2 = uVar2 >> 4;
    *pcVar7 = pcVar4[uVar6];
    pcVar7 = pcVar7 + -1;
  } while (uVar5 != 0 || uVar8 != 0);
  FUN_0027b884(acStack_2e + 1,acStack_2e + uVar3 + 1,param_2);
LAB_00280b90:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 00280bbc  FUN_00280bbc  size=242

void FUN_00280bbc(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_5e [66];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar6 = *param_1 & 0xffffff; uVar6 != 0; uVar6 = uVar6 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar6;
  }
  for (uVar6 = param_1[2]; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar6 = param_1[6];
  uVar5 = param_1[4];
  uVar2 = param_1[5];
  uVar4 = param_2[2] + uVar6;
  if (uVar4 <= (uint)param_2[3]) {
    param_2[2] = uVar4;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar4 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        uVar6 = uVar2 & 1;
        uVar2 = uVar2 >> 1;
        *pbVar3 = (byte)uVar5 & 1 | 0x30;
        uVar5 = (uint)(uVar6 != 0) << 0x1f | uVar5 >> 1;
      } while (uVar5 != 0 || uVar2 != 0);
      goto LAB_00280c98;
    }
  }
  pbVar3 = abStack_5e + uVar6;
  do {
    uVar4 = uVar2 & 1;
    uVar2 = uVar2 >> 1;
    *pbVar3 = (byte)uVar5 & 1 | 0x30;
    uVar5 = (uint)(uVar4 != 0) << 0x1f | uVar5 >> 1;
    pbVar3 = pbVar3 + -1;
  } while (uVar5 != 0 || uVar2 != 0);
  FUN_0027b884(abStack_5e + 1,abStack_5e + uVar6 + 1,param_2);
LAB_00280c98:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 00280cb4  FUN_00280cb4  size=242

void FUN_00280cb4(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_33 [23];
  int local_1c;
  
  local_1c = (int)__stack_chk_guard;
  for (uVar6 = *param_1 & 0xffffff; uVar6 != 0; uVar6 = uVar6 >> 8) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_2[1] + iVar1) = (char)uVar6;
  }
  for (uVar6 = param_1[2]; uVar6 != 0; uVar6 = uVar6 - 1) {
    iVar1 = param_2[2];
    uVar2 = iVar1 + 1;
    if ((uint)param_2[3] < uVar2) {
      (**(code **)*param_2)(param_2);
      iVar1 = param_2[2];
      uVar2 = iVar1 + 1;
    }
    param_2[2] = uVar2;
    *(undefined1 *)(param_2[1] + iVar1) = 0x30;
  }
  uVar2 = param_1[6];
  uVar4 = param_1[4];
  uVar6 = param_1[5];
  uVar5 = param_2[2] + uVar2;
  if (uVar5 <= (uint)param_2[3]) {
    param_2[2] = uVar5;
    if (param_2[1] != 0) {
      pbVar3 = (byte *)(uVar5 + param_2[1]);
      do {
        pbVar3 = pbVar3 + -1;
        *pbVar3 = (byte)uVar4 & 7 | 0x30;
        uVar4 = uVar4 >> 3 | uVar6 << 0x1d;
        uVar2 = uVar6 >> 3;
        uVar6 = uVar6 >> 3;
      } while (uVar4 != 0 || uVar2 != 0);
      goto LAB_00280d90;
    }
  }
  pbVar3 = abStack_33 + uVar2;
  do {
    *pbVar3 = (byte)uVar4 & 7 | 0x30;
    uVar4 = uVar4 >> 3 | uVar6 << 0x1d;
    uVar5 = uVar6 >> 3;
    uVar6 = uVar6 >> 3;
    pbVar3 = pbVar3 + -1;
  } while (uVar4 != 0 || uVar5 != 0);
  FUN_0027b884(abStack_33 + 1,abStack_33 + uVar2 + 1,param_2);
LAB_00280d90:
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c);
  }
  return;
}


// ==== 00280dac  FUN_00280dac  size=202

undefined4 * FUN_00280dac(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_1c [4];
  
  uVar1 = (uint)*(byte *)(param_3 + 2);
  if (uVar1 - 1 < 6) {
    if (param_2 < 0) {
      param_2 = -param_2;
      uVar4 = 0x100002d;
    }
    else {
      uVar4 = *(undefined4 *)(&DAT_000d1fa8 + (*(ushort *)((int)param_3 + 9) >> 2 & 0x1c));
    }
    param_1 = (undefined4 *)FUN_0027be4c(param_1,param_2,uVar4,param_3,param_4);
  }
  else {
    if (uVar1 != 0 && uVar1 != 0xf) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_1c,"invalid type specifier");
    }
    if (((*(ushort *)((int)param_3 + 9) & 0xf0) != 0) ||
       (uVar1 = *(ushort *)((int)param_3 + 9) & 0xf, uVar1 == 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_1c,"invalid format specifier for char");
    }
    uVar5 = *param_3 - 1;
    if (*param_3 == 0) {
      uVar5 = 0;
    }
    uVar1 = uVar5 >> (&DAT_000df388)[uVar1];
    if (uVar1 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar1,(int)param_3 + 0xb);
    }
    iVar2 = param_1[2];
    uVar3 = iVar2 + 1;
    if ((uint)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      iVar2 = param_1[2];
      uVar3 = iVar2 + 1;
    }
    param_1[2] = uVar3;
    *(char *)(param_1[1] + iVar2) = (char)param_2;
    if (uVar5 - uVar1 != 0) {
      param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar5 - uVar1,(int)param_3 + 0xb);
    }
  }
  return param_1;
}


// ==== 00280e88  FUN_00280e88  size=710

void FUN_00280e88(undefined4 *param_1,float param_2,undefined **param_3,undefined1 *param_4,
                 undefined *param_5,uint param_6,undefined4 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  undefined1 *local_250;
  undefined *puStack_24c;
  undefined4 local_248;
  undefined **local_244;
  undefined1 *local_240;
  undefined *local_23c;
  uint uStack_238;
  undefined **local_234;
  undefined1 *local_230;
  undefined4 local_22c;
  uint local_228;
  undefined1 local_224 [504];
  int local_2c;
  
  local_23c = param_5;
  uStack_238 = param_6;
  local_2c = (int)__stack_chk_guard;
  local_244 = param_3;
  local_240 = param_4;
  if (0xe < ((uint)param_5 & 0xff)) {
switchD_00280ec8_caseD_1:
                    /* WARNING: Subroutine does not return */
    FUN_00508b38(&local_234,"invalid type specifier");
  }
  uVar5 = ((uint)param_5 & 0x8000) << 5;
  uVar7 = uVar5 | ((uint)param_5 & 0x10000) << 1;
  switch((uint)param_5 & 0xff) {
  case 0:
    goto switchD_00280ec8_caseD_0;
  default:
    goto switchD_00280ec8_caseD_1;
  case 7:
    goto switchD_00280ec8_caseD_7;
  case 8:
    uVar7 = uVar7 | 0x10000;
switchD_00280ec8_caseD_7:
    uVar7 = uVar7 | 3;
    if ((uint)param_2 < 0x80000000) {
LAB_00280f48:
      uVar5 = (uint)param_5 >> 4 & 0x700;
      if (uVar5 != 0x100) {
        uVar7 = uVar7 | uVar5;
      }
    }
    else {
LAB_00280f84:
      param_2 = -param_2;
      uVar7 = uVar7 | 0x100;
    }
    fVar9 = ABS(param_2);
    if ((fVar9 < INFINITY) || (fVar9 != INFINITY)) {
      if ((((uint)param_5 & 0xf00) == 0x400) && ((uVar7 & 0xff00) != 0)) {
        iVar2 = param_1[2];
        uVar1 = (&DAT_000df38d)[(uVar7 & 0xffff) >> 8];
        uVar5 = iVar2 + 1;
        if ((uint)param_1[3] < uVar5) {
          (**(code **)*param_1)(param_1);
          iVar2 = param_1[2];
          uVar5 = iVar2 + 1;
        }
        uVar7 = uVar7 & 0xff00ff;
        param_1[2] = uVar5;
        *(undefined1 *)(param_1[1] + iVar2) = uVar1;
        if (local_244 != (undefined **)0x0) {
          local_244 = (undefined **)((int)local_244 + -1);
        }
      }
      local_228 = 500;
      local_22c = (undefined *)0x0;
      uVar5 = uVar7 & 0xff;
      local_234 = &PTR_FUN_0027b20c_1_00584ad8;
      local_230 = local_224;
      if (uVar5 == 3) {
        bVar8 = (uVar7 & 0xff00) != 0;
        if (bVar8) {
          local_224[0] = (&DAT_000df38d)[(uVar7 & 0xffff) >> 8];
        }
        local_22c = (undefined *)(uint)bVar8;
        FUN_00509d20(SUB84((double)param_2,0),(int)((ulonglong)(double)param_2 >> 0x20),local_240,0,
                     uVar7,&local_234);
        local_250 = local_230;
        puStack_24c = local_22c;
        FUN_0028119c(param_1,&local_244,local_22c,local_22c,&local_250);
      }
      else {
        if ((local_240 < (undefined1 *)0x80000000) || (((uint)local_23c & 0xff) == 0)) {
          puVar6 = local_240;
          if (uVar5 == 1) {
            if (local_240 == (undefined1 *)0x7fffffff) {
              uVar4 = FUN_00508a08("number is too big");
              local_234 = &PTR_FUN_0027b20c_1_00584ad8;
              if (local_230 != local_224) {
                __wrap__ZdlPv();
              }
                    /* WARNING: Subroutine does not return */
              __wrap__Unwind_Resume(uVar4);
            }
            puVar6 = local_240 + 1;
          }
        }
        else {
          puVar6 = (undefined1 *)0x6;
          if (uVar5 == 1) {
            puVar6 = (undefined1 *)0x7;
          }
        }
        local_248 = FUN_0050a18c(SUB84((double)param_2,0),(int)((ulonglong)(double)param_2 >> 0x20),
                                 puVar6,0,uVar7 | 0x40000,&local_234);
        local_250 = local_230;
        puStack_24c = local_22c;
        FUN_00281294(param_1,&local_250,&local_244,puVar6,uVar7 | 0x40000,param_7);
      }
      local_234 = &PTR_FUN_0027b20c_1_00584ad8;
      if (local_230 != local_224) {
        __wrap__ZdlPv();
      }
    }
    else {
      local_22c = param_5;
      local_228 = param_6;
      puStack_24c = &DAT_000960eb;
      puVar3 = &DAT_0009981f;
      if ((uVar7 & 0x10000) != 0) {
        puStack_24c = &DAT_000a4ed5;
        puVar3 = &DAT_000a5788;
      }
      if (fVar9 == INFINITY) {
        puStack_24c = puVar3;
      }
      bVar8 = (param_6 & 0xff000000) == 0x1000000;
      puVar3 = param_5;
      if (bVar8) {
        puVar3 = (undefined *)((uint)param_5 & 0xff000000);
      }
      if (bVar8 && puVar3 == (undefined *)0x30000000) {
        local_22c = (undefined *)CONCAT13(0x20,(int3)param_5);
      }
      local_250 = (undefined1 *)((uVar7 & 0xffff) >> 8);
      uVar4 = 4;
      if (local_250 == (undefined1 *)0x0) {
        uVar4 = 3;
      }
      local_234 = param_3;
      local_230 = param_4;
      FUN_0027cfc8(param_1,&local_234,uVar4,uVar4,&local_250);
    }
    if ((int)__stack_chk_guard != local_2c) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(local_2c);
    }
    return;
  case 9:
    goto switchD_00280ec8_caseD_9;
  case 10:
    uVar7 = uVar7 | 0x10000;
switchD_00280ec8_caseD_9:
    if (param_4 != (undefined1 *)0x0) {
      uVar5 = 0x100000;
    }
    uVar7 = uVar7 & 0xf0000 | uVar5 | 1;
switchD_00280ec8_caseD_0:
    if ((int)param_2 < 0) goto LAB_00280f84;
    goto LAB_00280f48;
  case 0xb:
    goto switchD_00280ec8_caseD_b;
  case 0xc:
    uVar7 = uVar7 | 0x10000;
switchD_00280ec8_caseD_b:
    if (param_4 != (undefined1 *)0x0) {
      uVar5 = 0x100000;
    }
    uVar7 = uVar7 & 0xf0000 | uVar5 | 2;
joined_r0x00280f1a:
    if (0x7fffffff < (uint)param_2) goto LAB_00280f84;
    goto LAB_00280f48;
  case 0xd:
    goto switchD_00280ec8_caseD_d;
  case 0xe:
    uVar7 = uVar7 | 0x10000;
switchD_00280ec8_caseD_d:
    goto joined_r0x00280f1a;
  }
}


// ==== 0028119c  FUN_0028119c  size=244

void FUN_0028119c(undefined4 *param_1,uint *param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar10 = *param_2 - param_4;
  if (*param_2 < param_4) {
    uVar10 = 0;
  }
  uVar8 = uVar10 >> (&DAT_000df328)[*(ushort *)((int)param_2 + 9) & 0xf];
  if (uVar8 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar8,(int)param_2 + 0xb);
  }
  if (param_5[1] != 0) {
    puVar6 = (undefined8 *)*param_5;
    puVar11 = (undefined8 *)((int)puVar6 + param_5[1]);
    puVar1 = (undefined8 *)param_1[2];
    do {
      uVar9 = (int)puVar11 - (int)puVar6;
      puVar4 = (undefined1 *)param_1[3];
      if (puVar4 < (undefined1 *)(uVar9 + (int)puVar1)) {
        (**(code **)*param_1)(param_1);
        puVar1 = (undefined8 *)param_1[2];
        puVar4 = (undefined1 *)param_1[3];
      }
      if ((uint)((int)puVar4 - (int)puVar1) < uVar9) {
        uVar9 = (int)puVar4 - (int)puVar1;
      }
      if (uVar9 != 0) {
        puVar5 = (undefined8 *)(param_1[1] + (int)puVar1);
        puVar2 = puVar6;
        uVar7 = uVar9;
        if (uVar9 < 0x10) {
LAB_00281266:
          do {
            uVar7 = uVar7 - 1;
            *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
            puVar2 = (undefined8 *)((int)puVar2 + 1);
            puVar5 = (undefined8 *)((int)puVar5 + 1);
          } while (uVar7 != 0);
        }
        else {
          bVar13 = puVar5 < (undefined8 *)((int)puVar6 + uVar9);
          if (bVar13) {
            puVar1 = (undefined8 *)((int)puVar1 + param_1[1] + uVar9);
          }
          if (bVar13 && puVar6 < puVar1) goto LAB_00281266;
          uVar12 = uVar9 & 0xfffffff0;
          puVar3 = (undefined8 *)((int)puVar5 + uVar12);
          uVar7 = uVar12;
          puVar1 = puVar6;
          do {
            uVar14 = *puVar1;
            uVar15 = puVar1[1];
            puVar1 = puVar1 + 2;
            uVar7 = uVar7 - 0x10;
            *puVar5 = uVar14;
            puVar5[1] = uVar15;
            puVar5 = puVar5 + 2;
          } while (uVar7 != 0);
          puVar2 = (undefined8 *)((int)puVar6 + uVar12);
          puVar5 = puVar3;
          uVar7 = uVar9 & 0xf;
          if (uVar9 != uVar12) goto LAB_00281266;
        }
        puVar1 = (undefined8 *)param_1[2];
      }
      puVar1 = (undefined8 *)((int)puVar1 + uVar9);
      puVar6 = (undefined8 *)((int)puVar6 + uVar9);
      param_1[2] = puVar1;
    } while (puVar6 != puVar11);
  }
  if (uVar10 - uVar8 != 0) {
    FUN_0027c7b0(param_1,uVar10 - uVar8,(int)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 00281294  FUN_00281294  size=1252

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_00281294(undefined4 *param_1,int *param_2,uint *param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int **ppiVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined4 *******pppppppuVar17;
  undefined4 local_7c;
  undefined1 **local_78;
  int **local_74;
  int *local_70;
  uint *local_6c;
  undefined4 local_68;
  int **local_64;
  int *local_60;
  undefined1 *local_5c;
  uint local_58;
  int local_54;
  byte *local_50;
  char local_4c;
  int local_48;
  char local_41;
  undefined4 *******local_40;
  undefined1 local_39;
  int *local_38;
  undefined1 *local_34;
  uint local_30;
  uint local_2c;
  
  puVar16 = (undefined1 *)*param_2;
  piVar10 = (int *)param_2[1];
  pppppppuVar17 = (undefined4 *******)((param_5 & 0xffff) >> 8);
  local_2c = param_5;
  local_39 = 0x30;
  piVar15 = piVar10;
  if (pppppppuVar17 != (undefined4 *******)0x0) {
    piVar15 = (int *)((int)piVar10 + 1);
  }
  uVar14 = param_5 & 0x20000;
  local_40 = pppppppuVar17;
  local_38 = piVar10;
  local_34 = puVar16;
  local_30 = param_4;
  if (uVar14 == 0) {
    iVar1 = 0x2e;
  }
  else {
    iVar1 = FUN_00509cd8(param_6);
  }
  uVar2 = local_30;
  iVar11 = param_2[2];
  iVar13 = (int)piVar10 + iVar11;
  local_41 = (char)iVar1;
  if ((local_2c & 0xff) != 1) {
    if ((local_2c & 0xff) != 0) {
LAB_00281328:
      if (-1 < iVar11) {
        local_48 = local_30 - iVar13;
        iVar11 = (int)piVar15 + iVar11;
        if ((int)(param_5 << 0xb) < 0) {
          if ((local_48 < 1) && ((param_5 & 0xff) != 2)) {
            local_48 = 1;
          }
          else if (local_48 < 1) goto LAB_002814a4;
          iVar11 = local_48 + iVar11 + 1;
        }
LAB_002814a4:
        local_6c = (uint *)FUN_0027c514(&local_58,param_6,uVar14 != 0);
        if ((local_58 & 1) == 0) {
          if (local_4c != '\0') {
            pbVar9 = (byte *)((int)local_6c + 1);
            pbVar12 = pbVar9 + ((byte)local_58 >> 1);
            iVar1 = 0;
            iVar13 = 0;
            do {
              if (pbVar9 == pbVar12) {
                uVar14 = (uint)*(char *)((int)local_6c + (uint)((byte)local_58 >> 1));
                pbVar9 = pbVar12;
              }
              else {
                uVar14 = (uint)*pbVar9;
                if (0x7d < uVar14 - 1) goto LAB_0028162a;
                pbVar9 = pbVar9 + 1;
              }
              iVar13 = iVar13 + uVar14;
              if ((int)local_38 <= iVar13) goto LAB_0028162a;
              iVar1 = iVar1 + 1;
            } while( true );
          }
          iVar1 = 0;
        }
        else {
          if (local_4c != '\0') {
            iVar1 = 0;
            iVar13 = 0;
            pbVar9 = local_50;
            do {
              if (pbVar9 == local_50 + local_54) {
                uVar14 = (uint)(char)local_50[local_54 + -1];
                pbVar9 = local_50 + local_54;
              }
              else {
                uVar14 = (uint)*pbVar9;
                if (0x7d < uVar14 - 1) goto LAB_0028162a;
                pbVar9 = pbVar9 + 1;
              }
              iVar13 = iVar13 + uVar14;
              if ((int)local_38 <= iVar13) goto LAB_0028162a;
              iVar1 = iVar1 + 1;
            } while( true );
          }
          iVar1 = 0;
        }
LAB_0028162a:
        local_5c = &local_39;
        local_74 = &local_38;
        local_78 = &local_34;
        local_60 = &local_48;
        local_64 = (int **)&local_41;
        local_68 = (undefined1 **)&local_30;
        local_7c = &local_40;
        uVar14 = *param_3 - (iVar1 + iVar11);
        if (*param_3 < (uint)(iVar1 + iVar11)) {
          uVar14 = 0;
        }
        uVar2 = uVar14 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        local_70 = param_2;
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        puVar3 = (undefined4 *)FUN_00281880(&local_7c,param_1);
        if (uVar14 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar14 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_58 & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_50);
        return puVar3;
      }
      if (0 < iVar13) {
        FUN_0027c514(&local_7c,param_6,uVar14 != 0);
        iVar1 = 1;
        uVar14 = uVar2 - (int)piVar10 & (int)(param_5 << 0xb) >> 0x1f;
        if (0 < (int)uVar14) {
          iVar1 = uVar14 + 1;
        }
        if (((uint)local_7c & 1) == 0) {
          if (((uint)local_70 & 0xff) != 0) {
            pbVar9 = (byte *)((int)&local_7c + 1);
            iVar11 = 0;
            pbVar12 = pbVar9 + ((byte)local_7c >> 1);
            iVar4 = 0;
            do {
              if (pbVar9 == pbVar12) {
                uVar2 = (uint)*(char *)((int)&local_7c + (uint)((byte)local_7c >> 1));
                pbVar9 = pbVar12;
              }
              else {
                uVar2 = (uint)*pbVar9;
                if (0x7d < uVar2 - 1) goto LAB_002816c0;
                pbVar9 = pbVar9 + 1;
              }
              iVar4 = iVar4 + uVar2;
              if ((int)local_38 <= iVar4) goto LAB_002816c0;
              iVar11 = iVar11 + 1;
            } while( true );
          }
        }
        else if (((uint)local_70 & 0xff) != 0) {
          iVar11 = 0;
          iVar4 = 0;
          ppiVar5 = local_74;
          do {
            if (ppiVar5 == (int **)((int)local_74 + (int)local_78)) {
              uVar2 = (uint)(char)*(byte *)((int)local_74 + (int)local_78 + -1);
              ppiVar5 = (int **)((int)local_74 + (int)local_78);
            }
            else {
              uVar2 = (uint)*(byte *)ppiVar5;
              if (0x7d < uVar2 - 1) goto LAB_002816c0;
              ppiVar5 = (int **)((int)ppiVar5 + 1);
            }
            iVar4 = iVar4 + uVar2;
            if ((int)local_38 <= iVar4) goto LAB_002816c0;
            iVar11 = iVar11 + 1;
          } while( true );
        }
        iVar11 = 0;
LAB_002816c0:
        uVar2 = (int)piVar15 + iVar11 + iVar1;
        uVar8 = *param_3 - uVar2;
        if (*param_3 < uVar2) {
          uVar8 = 0;
        }
        uVar2 = uVar8 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
        if (uVar2 != 0) {
          param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar2,(int)param_3 + 0xb);
        }
        pppppppuVar17 = local_40;
        if (local_40 != (undefined4 *******)0x0) {
          iVar1 = param_1[2];
          uVar6 = iVar1 + 1;
          if ((uint)param_1[3] < uVar6) {
            (**(code **)*param_1)();
            iVar1 = param_1[2];
            uVar6 = iVar1 + 1;
          }
          param_1[2] = uVar6;
          *(undefined1 *)(param_1[1] + iVar1) = *(undefined1 *)((int)pppppppuVar17 + 0xdf38d);
        }
        puVar3 = (undefined4 *)
                 FUN_00281b7c(param_1,local_34,local_38,iVar13,(int)local_41,&local_7c);
        if (0 < (int)uVar14) {
          do {
            iVar1 = puVar3[2];
            uVar6 = iVar1 + 1;
            if ((uint)puVar3[3] < uVar6) {
              (**(code **)*puVar3)(puVar3);
              iVar1 = puVar3[2];
              uVar6 = iVar1 + 1;
            }
            uVar14 = uVar14 - 1;
            puVar3[2] = uVar6;
            *(undefined1 *)(puVar3[1] + iVar1) = local_39;
          } while (uVar14 != 0);
        }
        if (uVar8 - uVar2 != 0) {
          puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,uVar8 - uVar2,(int)param_3 + 0xb);
        }
        if (((byte)local_7c & 1) == 0) {
          return puVar3;
        }
        __wrap__ZdlPv(local_74);
        return puVar3;
      }
      local_58 = -iVar13;
      if (((piVar10 == (int *)0x0) && (-1 < (int)local_30)) && ((int)local_30 < (int)local_58)) {
        local_58 = local_30;
      }
      uVar14 = local_58 | (uint)piVar10;
      iVar1 = 1;
      uVar7 = (undefined1)uVar14;
      if (uVar14 != 0 || (param_5 & 0x100000) != 0) {
        uVar7 = 1;
      }
      local_48 = CONCAT31(local_48._1_3_,uVar7);
      local_64 = &local_38;
      local_68 = &local_34;
      local_6c = &local_58;
      local_70 = (int *)&local_41;
      local_74 = (int **)&local_48;
      local_78 = (undefined1 **)&local_39;
      local_7c = &local_40;
      if (uVar14 != 0 || (param_5 & 0x100000) != 0) {
        iVar1 = 2;
      }
      uVar14 = (int)piVar15 + iVar1 + local_58;
      uVar2 = *param_3 - uVar14;
      if (*param_3 < uVar14) {
        uVar2 = 0;
      }
      uVar14 = uVar2 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
      iVar1 = uVar2 - uVar14;
      if (uVar14 != 0) {
        param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar14,(int)param_3 + 0xb);
      }
      puVar3 = (undefined4 *)FUN_00281ca4(&local_7c,param_1);
      goto joined_r0x002813d2;
    }
    if (-4 < iVar13) {
      uVar8 = local_30;
      if ((int)local_30 < 1) {
        uVar8 = 0x10;
      }
      if (iVar13 <= (int)uVar8) goto LAB_00281328;
    }
  }
  local_64 = (int **)(iVar13 + -1);
  if ((int)(param_5 << 0xb) < 0) {
    local_6c = (uint *)(local_30 - (int)piVar10 & ~((int)(local_30 - (int)piVar10) >> 0x1f));
    piVar15 = (int *)((int)piVar15 + (int)local_6c);
  }
  else {
    local_6c = (uint *)0x0;
    if (piVar10 == (int *)0x1) {
      local_41 = '\0';
      iVar1 = 0;
    }
  }
  uVar7 = 0x45;
  if (-1 < (int)(param_5 << 0xf)) {
    uVar7 = 0x65;
  }
  uVar14 = *param_3;
  local_68 = (undefined1 **)CONCAT31(CONCAT21(local_68._2_2_,uVar7),0x30);
  local_70 = (int *)CONCAT31(local_70._1_3_,(char)iVar1);
  ppiVar5 = local_64;
  if (iVar13 < 1) {
    ppiVar5 = (int **)(1 - iVar13);
  }
  local_7c = pppppppuVar17;
  local_78 = (undefined1 **)puVar16;
  local_74 = (int **)piVar10;
  if ((int)uVar14 < 1) {
    puVar3 = (undefined4 *)FUN_002817b4(&local_7c,param_1);
    return puVar3;
  }
  iVar11 = 3;
  if (iVar1 == 0) {
    iVar11 = 2;
  }
  iVar1 = 3;
  if (999 < (int)ppiVar5) {
    iVar1 = 4;
  }
  if ((int)ppiVar5 < 100) {
    iVar1 = 2;
  }
  uVar2 = (int)piVar15 + iVar11 + iVar1;
  uVar8 = uVar14 - uVar2;
  if (uVar14 < uVar2) {
    uVar8 = 0;
  }
  uVar14 = uVar8 >> (&DAT_000df328)[*(ushort *)((int)param_3 + 9) & 0xf];
  iVar1 = uVar8 - uVar14;
  if (uVar14 != 0) {
    param_1 = (undefined4 *)FUN_0027c7b0(param_1,uVar14,(int)param_3 + 0xb);
  }
  puVar3 = (undefined4 *)FUN_002817b4(&local_7c,param_1);
joined_r0x002813d2:
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_0027c7b0(puVar3,iVar1,(int)param_3 + 0xb);
  }
  return puVar3;
}


// ==== 002817b4  FUN_002817b4  size=200

void FUN_002817b4(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  iVar6 = param_1[1];
  iVar7 = param_1[2];
  iVar2 = param_1[3];
  puVar3 = (undefined4 *)FUN_0027b884(iVar6,iVar6 + 1,param_2);
  if ((char)iVar2 != '\0') {
    iVar4 = puVar3[2];
    uVar5 = iVar4 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar4 = puVar3[2];
      uVar5 = iVar4 + 1;
    }
    puVar3[2] = uVar5;
    *(char *)(puVar3[1] + iVar4) = (char)iVar2;
    puVar3 = (undefined4 *)FUN_0027b884(iVar6 + 1,iVar6 + iVar7,puVar3);
  }
  iVar2 = param_1[4];
  if (0 < iVar2) {
    do {
      iVar6 = puVar3[2];
      uVar5 = iVar6 + 1;
      if ((uint)puVar3[3] < uVar5) {
        (**(code **)*puVar3)(puVar3);
        iVar6 = puVar3[2];
        uVar5 = iVar6 + 1;
      }
      iVar2 = iVar2 + -1;
      iVar7 = param_1[5];
      puVar3[2] = uVar5;
      *(char *)(puVar3[1] + iVar6) = (char)iVar7;
    } while (iVar2 != 0);
  }
  iVar2 = puVar3[2];
  uVar1 = *(undefined1 *)((int)param_1 + 0x15);
  uVar5 = iVar2 + 1;
  if ((uint)puVar3[3] < uVar5) {
    (**(code **)*puVar3)(puVar3);
    iVar2 = puVar3[2];
    uVar5 = iVar2 + 1;
  }
  puVar3[2] = uVar5;
  *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
  FUN_0027d714(param_1[6],puVar3);
  return;
}


// ==== 00281880  FUN_00281880  size=162

undefined4 * FUN_00281880(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar5 = iVar2 + 1;
    if ((uint)param_2[3] < uVar5) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar5 = iVar2 + 1;
    }
    param_2[2] = uVar5;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  puVar3 = (undefined4 *)
           FUN_00281928(param_2,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 8),param_1[4]);
  if ((int)((uint)*(byte *)(param_1[5] + 6) << 0x1b) < 0) {
    iVar2 = puVar3[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar5 = iVar2 + 1;
    if ((uint)puVar3[3] < uVar5) {
      (**(code **)*puVar3)(puVar3);
      iVar2 = puVar3[2];
      uVar5 = iVar2 + 1;
    }
    uVar1 = *puVar6;
    puVar3[2] = uVar5;
    *(undefined1 *)(puVar3[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[7];
    if (0 < iVar2) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        iVar4 = puVar3[2];
        uVar5 = iVar4 + 1;
        if ((uint)puVar3[3] < uVar5) {
          (**(code **)*puVar3)(puVar3);
          iVar4 = puVar3[2];
          uVar5 = iVar4 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar6;
        puVar3[2] = uVar5;
        *(undefined1 *)(puVar3[1] + iVar4) = uVar1;
      } while (iVar2 != 0);
    }
  }
  return puVar3;
}


// ==== 00281928  FUN_00281928  size=556

void FUN_00281928(undefined4 *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined **local_230;
  undefined8 *local_22c;
  uint local_228;
  uint local_224;
  undefined8 auStack_220 [63];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_5 + 0xc) == '\0') {
    if (param_3 != 0) {
      puVar8 = (undefined8 *)param_1[2];
      puVar9 = (undefined8 *)((int)param_2 + param_3);
      do {
        uVar10 = (int)puVar9 - (int)param_2;
        puVar4 = (undefined1 *)param_1[3];
        if (puVar4 < (undefined1 *)(uVar10 + (int)puVar8)) {
          (**(code **)*param_1)(param_1);
          puVar8 = (undefined8 *)param_1[2];
          puVar4 = (undefined1 *)param_1[3];
        }
        if ((uint)((int)puVar4 - (int)puVar8) < uVar10) {
          uVar10 = (int)puVar4 - (int)puVar8;
        }
        if (uVar10 != 0) {
          puVar1 = (undefined8 *)(param_1[1] + (int)puVar8);
          puVar7 = param_2;
          uVar5 = uVar10;
          if (uVar10 < 0x10) {
LAB_00281afc:
            do {
              uVar5 = uVar5 - 1;
              *(undefined1 *)puVar1 = *(undefined1 *)puVar7;
              puVar7 = (undefined8 *)((int)puVar7 + 1);
              puVar1 = (undefined8 *)((int)puVar1 + 1);
            } while (uVar5 != 0);
          }
          else {
            bVar11 = puVar1 < (undefined8 *)((int)param_2 + uVar10);
            if (bVar11) {
              puVar8 = (undefined8 *)((int)puVar8 + param_1[1] + uVar10);
            }
            if (bVar11 && param_2 < puVar8) goto LAB_00281afc;
            uVar6 = uVar10 & 0xfffffff0;
            puVar3 = (undefined8 *)((int)puVar1 + uVar6);
            uVar5 = uVar6;
            puVar8 = param_2;
            do {
              uVar12 = *puVar8;
              uVar13 = puVar8[1];
              puVar8 = puVar8 + 2;
              uVar5 = uVar5 - 0x10;
              *puVar1 = uVar12;
              puVar1[1] = uVar13;
              puVar1 = puVar1 + 2;
            } while (uVar5 != 0);
            puVar7 = (undefined8 *)((int)param_2 + uVar6);
            puVar1 = puVar3;
            uVar5 = uVar10 & 0xf;
            if (uVar10 != uVar6) goto LAB_00281afc;
          }
          puVar8 = (undefined8 *)param_1[2];
        }
        puVar8 = (undefined8 *)((int)puVar8 + uVar10);
        param_2 = (undefined8 *)((int)param_2 + uVar10);
        param_1[2] = puVar8;
      } while (param_2 != puVar9);
    }
    if (0 < param_4) {
      do {
        iVar2 = param_1[2];
        uVar10 = iVar2 + 1;
        if ((uint)param_1[3] < uVar10) {
          (**(code **)*param_1)(param_1);
          iVar2 = param_1[2];
          uVar10 = iVar2 + 1;
        }
        param_4 = param_4 + -1;
        param_1[2] = uVar10;
        *(undefined1 *)(param_1[1] + iVar2) = 0x30;
      } while (param_4 != 0);
    }
  }
  else {
    local_224 = 500;
    local_228 = 0;
    local_230 = &PTR_FUN_0027b20c_1_00584ad8;
    local_22c = auStack_220;
    if (param_3 != 0) {
      puVar8 = (undefined8 *)((int)param_2 + param_3);
      uVar10 = (int)puVar8 - (int)param_2;
      if (uVar10 < 0x1f5) goto LAB_0028199e;
      do {
        (*(code *)*local_230)(&local_230);
LAB_0028199e:
        do {
          if (local_224 - local_228 < uVar10) {
            uVar10 = local_224 - local_228;
          }
          if (uVar10 != 0) {
            puVar7 = (undefined8 *)((int)local_22c + local_228);
            puVar9 = param_2;
            uVar5 = uVar10;
            if (0xf < uVar10) {
              bVar11 = puVar7 < (undefined8 *)((int)param_2 + uVar10);
              puVar1 = local_22c;
              if (bVar11) {
                puVar1 = (undefined8 *)((int)local_22c + local_228 + uVar10);
              }
              if (!bVar11 || puVar1 <= param_2) {
                uVar6 = uVar10 & 0xfffffff0;
                puVar1 = (undefined8 *)((int)puVar7 + uVar6);
                uVar5 = uVar6;
                do {
                  uVar12 = *puVar9;
                  uVar13 = puVar9[1];
                  puVar9 = puVar9 + 2;
                  uVar5 = uVar5 - 0x10;
                  *puVar7 = uVar12;
                  puVar7[1] = uVar13;
                  puVar7 = puVar7 + 2;
                } while (uVar5 != 0);
                puVar9 = (undefined8 *)((int)param_2 + uVar6);
                puVar7 = puVar1;
                uVar5 = uVar10 & 0xf;
                if (uVar10 == uVar6) goto LAB_00281a06;
              }
            }
            do {
              uVar5 = uVar5 - 1;
              *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
              puVar9 = (undefined8 *)((int)puVar9 + 1);
              puVar7 = (undefined8 *)((int)puVar7 + 1);
            } while (uVar5 != 0);
          }
LAB_00281a06:
          local_228 = local_228 + uVar10;
          param_2 = (undefined8 *)((int)param_2 + uVar10);
          if (param_2 == puVar8) goto LAB_00281a28;
          uVar10 = (int)puVar8 - (int)param_2;
        } while (uVar10 + local_228 <= local_224);
      } while( true );
    }
LAB_00281a28:
    if (0 < param_4) {
      do {
        uVar10 = local_228 + 1;
        if (local_224 < uVar10) {
          (*(code *)*local_230)(&local_230);
          uVar10 = local_228 + 1;
        }
        param_4 = param_4 + -1;
        *(undefined1 *)((int)local_22c + local_228) = 0x30;
        local_228 = uVar10;
      } while (param_4 != 0);
    }
    FUN_0027c8a4(param_5,param_1,local_22c);
    local_230 = &PTR_FUN_0027b20c_1_00584ad8;
    if (local_22c != auStack_220) {
      __wrap__ZdlPv();
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00281b7c  FUN_00281b7c  size=266

/* WARNING: Removing unreachable block (ram,0x00281c2a) */

void FUN_00281b7c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_220 [504];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if (*(char *)(param_6 + 0xc) == '\0') {
    puVar1 = (undefined4 *)FUN_0027b884(param_2,param_4 + param_2,param_1);
    if (param_5 != 0) {
      iVar2 = puVar1[2];
      uVar3 = iVar2 + 1;
      if ((uint)puVar1[3] < uVar3) {
        (**(code **)*puVar1)(puVar1);
        iVar2 = puVar1[2];
        uVar3 = iVar2 + 1;
      }
      puVar1[2] = uVar3;
      *(char *)(puVar1[1] + iVar2) = (char)param_5;
      FUN_0027b884(param_4 + param_2,param_2 + param_3,puVar1);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0027b884(param_2,param_2 + param_4);
    if (param_5 != 0) {
      iVar2 = puVar1[2];
      uVar3 = iVar2 + 1;
      if ((uint)puVar1[3] < uVar3) {
        (**(code **)*puVar1)(puVar1);
        iVar2 = puVar1[2];
        uVar3 = iVar2 + 1;
      }
      puVar1[2] = uVar3;
      *(char *)(puVar1[1] + iVar2) = (char)param_5;
      FUN_0027b884(param_2 + param_4,param_2 + param_3,puVar1);
    }
    FUN_0027c8a4(param_6,param_1,auStack_220,param_4);
    FUN_0027b884(auStack_220 + param_4,auStack_220,param_1);
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 00281ca4  FUN_00281ca4  size=374

undefined4 * FUN_00281ca4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (*(int *)*param_1 != 0) {
    iVar2 = param_2[2];
    uVar1 = (&DAT_000df38d)[*(int *)*param_1];
    uVar6 = iVar2 + 1;
    if ((uint)param_2[3] < uVar6) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar6 = iVar2 + 1;
    }
    param_2[2] = uVar6;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  }
  iVar2 = param_2[2];
  puVar10 = (undefined1 *)param_1[1];
  uVar6 = iVar2 + 1;
  if ((uint)param_2[3] < uVar6) {
    (**(code **)*param_2)(param_2);
    iVar2 = param_2[2];
    uVar6 = iVar2 + 1;
  }
  uVar1 = *puVar10;
  param_2[2] = uVar6;
  *(undefined1 *)(param_2[1] + iVar2) = uVar1;
  if (*(char *)param_1[2] != '\0') {
    iVar2 = param_2[2];
    puVar10 = (undefined1 *)param_1[3];
    uVar6 = iVar2 + 1;
    if ((uint)param_2[3] < uVar6) {
      (**(code **)*param_2)(param_2);
      iVar2 = param_2[2];
      uVar6 = iVar2 + 1;
    }
    uVar1 = *puVar10;
    param_2[2] = uVar6;
    *(undefined1 *)(param_2[1] + iVar2) = uVar1;
    iVar2 = *(int *)param_1[4];
    if (0 < iVar2) {
      puVar10 = (undefined1 *)param_1[1];
      do {
        iVar3 = param_2[2];
        uVar6 = iVar3 + 1;
        if ((uint)param_2[3] < uVar6) {
          (**(code **)*param_2)(param_2);
          iVar3 = param_2[2];
          uVar6 = iVar3 + 1;
        }
        iVar2 = iVar2 + -1;
        uVar1 = *puVar10;
        param_2[2] = uVar6;
        *(undefined1 *)(param_2[1] + iVar3) = uVar1;
      } while (iVar2 != 0);
    }
    if (*(int *)param_1[6] != 0) {
      puVar9 = *(undefined8 **)param_1[5];
      puVar12 = (undefined8 *)((int)puVar9 + *(int *)param_1[6]);
      puVar4 = (undefined8 *)param_2[2];
      do {
        uVar6 = (int)puVar12 - (int)puVar9;
        puVar10 = (undefined1 *)param_2[3];
        if (puVar10 < (undefined1 *)(uVar6 + (int)puVar4)) {
          (**(code **)*param_2)(param_2);
          puVar4 = (undefined8 *)param_2[2];
          puVar10 = (undefined1 *)param_2[3];
        }
        if ((uint)((int)puVar10 - (int)puVar4) < uVar6) {
          uVar6 = (int)puVar10 - (int)puVar4;
        }
        if (uVar6 != 0) {
          puVar8 = (undefined8 *)(param_2[1] + (int)puVar4);
          puVar5 = puVar9;
          uVar11 = uVar6;
          if (uVar6 < 0x10) {
LAB_00281e04:
            do {
              uVar11 = uVar11 - 1;
              *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
              puVar5 = (undefined8 *)((int)puVar5 + 1);
              puVar8 = (undefined8 *)((int)puVar8 + 1);
            } while (uVar11 != 0);
          }
          else {
            bVar14 = puVar8 < (undefined8 *)((int)puVar9 + uVar6);
            if (bVar14) {
              puVar4 = (undefined8 *)((int)puVar4 + param_2[1] + uVar6);
            }
            if (bVar14 && puVar9 < puVar4) goto LAB_00281e04;
            uVar13 = uVar6 & 0xfffffff0;
            puVar7 = (undefined8 *)((int)puVar8 + uVar13);
            puVar4 = puVar9;
            uVar11 = uVar13;
            do {
              uVar15 = *puVar4;
              uVar16 = puVar4[1];
              puVar4 = puVar4 + 2;
              uVar11 = uVar11 - 0x10;
              *puVar8 = uVar15;
              puVar8[1] = uVar16;
              puVar8 = puVar8 + 2;
            } while (uVar11 != 0);
            puVar5 = (undefined8 *)((int)puVar9 + uVar13);
            puVar8 = puVar7;
            uVar11 = uVar6 & 0xf;
            if (uVar6 != uVar13) goto LAB_00281e04;
          }
          puVar4 = (undefined8 *)param_2[2];
        }
        puVar4 = (undefined8 *)((int)puVar4 + uVar6);
        puVar9 = (undefined8 *)((int)puVar9 + uVar6);
        param_2[2] = puVar4;
      } while (puVar9 != puVar12);
    }
  }
  return param_2;
}


