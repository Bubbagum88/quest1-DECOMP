// module-hand part 30 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e423c0  FUN_00e423c0  [none]
//   00e4296c  FUN_00e4296c  [none]
//   00e42fbc  FUN_00e42fbc  [none]
//   00e431e8  FUN_00e431e8  [none]
//   00e43360  FUN_00e43360  [none]
//   00e434e4  FUN_00e434e4  [none]
//   00e43668  FUN_00e43668  [none]
//   00e437bc  FUN_00e437bc  [none]
//   00e43cc4  FUN_00e43cc4  [none]
//   00e441b4  FUN_00e441b4  [none]
//   00e4482c  FUN_00e4482c  [none]
//   00e4509c  FUN_00e4509c  [none]
//   00e456c4  FUN_00e456c4  [none]
//   00e4588c  FUN_00e4588c  [none]
//   00e45c40  FUN_00e45c40  [none]
//   00e45fc4  FUN_00e45fc4  [none]
//   00e470a4  FUN_00e470a4  [none]
//   00e47310  FUN_00e47310  [none]
//   00e4748c  FUN_00e4748c  [none]
//   00e47d20  FUN_00e47d20  [none]
//   00e48b34  FUN_00e48b34  [none]
//   00e48d00  FUN_00e48d00  [none]
//   00e48d2c  FUN_00e48d2c  [none]
//   00e48fb4  FUN_00e48fb4  [none]
//   00e48ff4  FUN_00e48ff4  [none]
//   00e4913c  FUN_00e4913c  [none]
//   00e49364  FUN_00e49364  [none]
//   00e49374  FUN_00e49374  [none]
//   00e49400  FUN_00e49400  [none]
//   00e49458  FUN_00e49458  [none]
//   00e49738  FUN_00e49738  [none]
//   00e49d98  FUN_00e49d98  [none]
//   00e49ea0  FUN_00e49ea0  [none]
//   00e49ed8  FUN_00e49ed8  [none]
//   00e49f64  FUN_00e49f64  [none]
//   00e4b190  FUN_00e4b190  [none]
//   00e4b1f4  FUN_00e4b1f4  [none]
//   00e4b270  FUN_00e4b270  [none]
//   00e4b288  FUN_00e4b288  [none]
//   00e4b2c0  FUN_00e4b2c0  [none]
//   00e4b2f0  FUN_00e4b2f0  [none]
//   00e4b3c8  FUN_00e4b3c8  [none]
//   00e4b4a0  FUN_00e4b4a0  [none]
//   00e4b7c0  FUN_00e4b7c0  [none]
//   00e4b828  FUN_00e4b828  [none]
//   00e4bae0  FUN_00e4bae0  [none]
//   00e4bb48  FUN_00e4bb48  [none]

// ==== 00e423c0  FUN_00e423c0  size=1264

ulong FUN_00e423c0(long *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined *puVar5;
  uint uVar6;
  ulong uVar7;
  void *__dest;
  long *plVar8;
  uint uVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  void *__src;
  undefined1 *puVar13;
  undefined *puVar14;
  byte local_e8;
  undefined4 local_e7;
  undefined2 local_e3;
  undefined1 local_e1;
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined2 local_88;
  long local_80;
  byte local_78 [16];
  undefined *local_68;
  
  uVar7 = FUN_00e40a14(param_1,1,"binary");
  if ((uVar7 & 1) == 0) goto LAB_00e42800;
  uVar6 = *(uint *)(param_1 + 2);
  if (uVar6 - 0x40 < 0x18) {
    uVar7 = FUN_00e431e8(param_1,1,uVar6 & 0x1f,param_2);
    return uVar7;
  }
  switch(uVar6) {
  case 0x58:
    pbVar2 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar2 == (byte *)param_1[1]) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)*pbVar2;
      *param_1 = (long)(pbVar2 + 1);
    }
    *(uint *)(param_1 + 2) = uVar6;
    uVar7 = FUN_00e40a14(param_1,1,"number");
    if ((uVar7 & 1) != 0) {
      uVar7 = FUN_00e43360(param_1,1,(int)param_1[2],param_2);
      return uVar7;
    }
    break;
  case 0x59:
    local_a0 = (undefined *)((ulong)local_a0 & 0xffffffffffff0000);
    uVar7 = FUN_00e41de0(param_1,1,&local_a0);
    uVar6 = 0;
    if ((uVar7 & 1) != 0) {
      uVar6 = FUN_00e434e4(param_1,1,(ulong)local_a0 & 0xffff,param_2);
    }
    goto LAB_00e42804;
  case 0x5a:
    local_a0 = (undefined *)((ulong)local_a0 & 0xffffffff00000000);
    uVar7 = FUN_00e41ee0(param_1,1,&local_a0);
    uVar6 = 0;
    if ((uVar7 & 1) != 0) {
      uVar6 = FUN_00e431e8(param_1,1,(ulong)local_a0 & 0xffffffff,param_2);
    }
    goto LAB_00e42804;
  case 0x5b:
    local_a0 = (undefined *)0x0;
    uVar7 = FUN_00e42098(param_1,1,&local_a0);
    puVar5 = local_a0;
    if ((uVar7 & 1) != 0) {
      if (local_a0 == (undefined *)0x0) {
        uVar6 = 1;
      }
      else {
        puVar14 = (undefined *)0x0;
        uVar9 = 1;
        do {
          uVar6 = uVar9;
          pbVar2 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar2 == (byte *)param_1[1]) {
            uVar9 = 0xffffffff;
          }
          else {
            uVar9 = (uint)*pbVar2;
            *param_1 = (long)(pbVar2 + 1);
          }
          *(uint *)(param_1 + 2) = uVar9;
          uVar7 = FUN_00e40a14(param_1,1,"binary");
          if ((uVar7 & 1) == 0) break;
          puVar13 = (undefined1 *)param_2[1];
          uVar4 = (undefined1)(int)param_1[2];
          if (puVar13 < (undefined1 *)param_2[2]) {
            *puVar13 = uVar4;
            param_2[1] = puVar13 + 1;
          }
          else {
            __src = (void *)*param_2;
            puVar13 = puVar13 + -(long)__src;
            puVar1 = puVar13 + 1;
            if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_2);
            }
            uVar7 = (long)param_2[2] - (long)__src;
            puVar10 = (undefined1 *)(uVar7 * 2);
            if (puVar1 <= puVar10) {
              puVar1 = puVar10;
            }
            if (0x3ffffffffffffffe < uVar7) {
              puVar1 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar1 == (undefined1 *)0x0) {
              __dest = (void *)0x0;
              *puVar13 = uVar4;
              puVar10 = puVar13;
            }
            else {
              __dest = (void *)FUN_0068b3fc(puVar1);
              puVar10 = (undefined1 *)((long)__dest + (long)puVar13);
              *puVar10 = uVar4;
            }
            if (0 < (long)puVar13) {
              memcpy(__dest,__src,(size_t)puVar13);
            }
            *param_2 = __dest;
            param_2[1] = puVar10 + 1;
            param_2[2] = (undefined1 *)((long)__dest + (long)puVar1);
            if (__src != (void *)0x0) {
              free(__src);
            }
          }
          puVar14 = puVar14 + 1;
          uVar6 = (uint)(puVar14 < puVar5);
          uVar9 = (uint)(puVar14 < puVar5);
        } while (puVar5 != puVar14);
        uVar6 = uVar6 ^ 1;
      }
      goto LAB_00e42804;
    }
    break;
  default:
    FUN_00e370e8(local_78,param_1);
    lVar12 = param_1[5];
    lVar11 = param_1[3];
                    /* try { // try from 00e426f8 to 00e4270b has its CatchHandler @ 00e42938 */
    FUN_01912ccc(local_d0,
                 "expected length specification (0x40-0x5B) or indefinite binary array type (0x5F); last byte: 0x"
                 ,local_78);
    local_e8 = 0xc;
    local_e7 = 0x616e6962;
    local_e3 = 0x7972;
    local_e1 = 0;
                    /* try { // try from 00e4272c to 00e42743 has its CatchHandler @ 00e42908 */
    FUN_00e4032c(local_b8,param_1,1,local_d0,&local_e8);
                    /* try { // try from 00e42744 to 00e42757 has its CatchHandler @ 00e428cc */
    FUN_00e37194(&local_a0,0x71,lVar11,local_b8);
    *(undefined1 *)(lVar12 + 0x28) = 1;
    if (*(char *)(lVar12 + 0x29) != '\0') {
      plVar8 = (long *)FUN_01920e78(0x28);
      *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar8 + 1) = local_98._0_4_;
      FUN_0191153c(plVar8 + 2,&local_90);
      *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar8[4] = local_80;
                    /* try { // try from 00e42898 to 00e428af has its CatchHandler @ 00e428b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(&local_90);
    FUN_0068f824(&local_a0);
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    if ((local_d0[0] & 1) != 0) {
      free(local_c0);
    }
    if ((local_78[0] & 1) != 0) {
LAB_00e427fc:
      free(local_68);
    }
    break;
  case 0x5f:
    while( true ) {
      pbVar2 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar2 == (byte *)param_1[1]) {
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        bVar3 = *pbVar2;
        *param_1 = (long)(pbVar2 + 1);
        *(uint *)(param_1 + 2) = (uint)bVar3;
        if (bVar3 == 0xff) {
          uVar6 = 1;
          goto LAB_00e42804;
        }
      }
      local_a0 = (undefined *)0x0;
      local_98 = (undefined *)0x0;
      local_88 = 0;
      local_90 = 0;
                    /* try { // try from 00e42504 to 00e4250f has its CatchHandler @ 00e42950 */
      uVar7 = FUN_00e423c0(param_1,&local_a0);
      if ((uVar7 & 1) == 0) break;
                    /* try { // try from 00e4251c to 00e42523 has its CatchHandler @ 00e4294c */
      FUN_00e3b214(param_2,param_2[1],local_a0,local_98);
      if (local_a0 != (undefined *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
    }
    if (local_a0 != (undefined *)0x0) {
      local_98 = local_a0;
      local_68 = local_a0;
      goto LAB_00e427fc;
    }
  }
LAB_00e42800:
  uVar6 = 0;
LAB_00e42804:
  return (ulong)(uVar6 & 1);
}


// ==== 00e4296c  FUN_00e4296c  size=1432

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e4296c(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  void *pvVar2;
  ushort uVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined *puVar14;
  ushort uVar15;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  ulong local_78;
  void *local_70 [2];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  uVar7 = FUN_00e40a14(param_1,1,"string");
  if ((uVar7 & 1) == 0) goto LAB_00e42e90;
  uVar10 = *(uint *)(param_1 + 2);
  if (uVar10 - 0x60 < 0x18) {
    uVar10 = uVar10 & 0x1f;
    if (uVar10 == 0) {
LAB_00e42cc4:
      bVar6 = 1;
      goto LAB_00e42ccc;
    }
    uVar13 = 0;
    bVar5 = true;
    do {
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar9;
      uVar7 = FUN_00e40a14(param_1,1,"string");
      if ((uVar7 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      uVar13 = uVar13 + 1;
      bVar5 = uVar13 < uVar10;
    } while (uVar10 != uVar13);
LAB_00e42cbc:
    bVar6 = bVar5 ^ 1;
  }
  else {
    switch(uVar10) {
    case 0x78:
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar10;
      uVar7 = FUN_00e40a14(param_1,1,"number");
      if ((uVar7 & 1) != 0) {
        uVar10 = *(uint *)(param_1 + 2);
        if ((uVar10 & 0xff) != 0) {
          uVar13 = 0;
          do {
            pbVar1 = (byte *)*param_1;
            param_1[3] = param_1[3] + 1;
            if (pbVar1 == (byte *)param_1[1]) {
              uVar9 = 0xffffffff;
            }
            else {
              uVar9 = (uint)*pbVar1;
              *param_1 = (long)(pbVar1 + 1);
            }
            *(uint *)(param_1 + 2) = uVar9;
            bVar6 = FUN_00e40a14(param_1,1,"string");
            if ((bVar6 & 1) == 0) break;
            FUN_01912134(param_2,(int)param_1[2]);
            uVar13 = uVar13 + 1;
          } while ((uVar13 & 0xff) < (uVar10 & 0xff));
          goto LAB_00e42ccc;
        }
        goto LAB_00e42d78;
      }
      break;
    case 0x79:
      local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
      uVar7 = FUN_00e41de0(param_1,1,&local_80);
      bVar6 = 0;
      if ((uVar7 & 1) == 0) goto LAB_00e42ccc;
      uVar3 = (ushort)local_80;
      if ((ushort)local_80 != 0) {
        uVar15 = 0;
        do {
          pbVar1 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = (uint)*pbVar1;
            *param_1 = (long)(pbVar1 + 1);
          }
          *(uint *)(param_1 + 2) = uVar10;
          bVar6 = FUN_00e40a14(param_1,1,"string");
          if ((bVar6 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar3);
        goto LAB_00e42ccc;
      }
LAB_00e42d78:
      bVar6 = 1;
      goto LAB_00e42ccc;
    case 0x7a:
      local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
      uVar7 = FUN_00e41ee0(param_1,1,&local_80);
      bVar6 = 0;
      if ((uVar7 & 1) == 0) goto LAB_00e42ccc;
      uVar10 = (uint)local_80;
      if ((uint)local_80 == 0) goto LAB_00e42cc4;
      uVar13 = 0;
      bVar5 = true;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar9;
        uVar7 = FUN_00e40a14(param_1,1,"string");
        if ((uVar7 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar13 = uVar13 + 1;
        bVar5 = uVar13 < uVar10;
      } while (uVar10 != uVar13);
      goto LAB_00e42cbc;
    case 0x7b:
      local_80 = (undefined *)0x0;
      uVar7 = FUN_00e42098(param_1,1,&local_80);
      puVar4 = local_80;
      if ((uVar7 & 1) != 0) {
        if (local_80 == (undefined *)0x0) goto LAB_00e42cc4;
        puVar14 = (undefined *)0x0;
        bVar5 = true;
        do {
          pbVar1 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = (uint)*pbVar1;
            *param_1 = (long)(pbVar1 + 1);
          }
          *(uint *)(param_1 + 2) = uVar10;
          uVar7 = FUN_00e40a14(param_1,1,"string");
          if ((uVar7 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          puVar14 = puVar14 + 1;
          bVar5 = puVar14 < puVar4;
        } while (puVar4 != puVar14);
        goto LAB_00e42cbc;
      }
      break;
    default:
      FUN_00e370e8(local_58,param_1);
      lVar12 = param_1[5];
      lVar11 = param_1[3];
                    /* try { // try from 00e42d94 to 00e42da7 has its CatchHandler @ 00e42f8c */
      FUN_01912ccc(local_b0,
                   "expected length specification (0x60-0x7B) or indefinite string type (0x7F); last byte: 0x"
                   ,local_58);
      local_c8 = 0xc;
      local_c7 = 0x69727473;
      local_c3 = 0x676e;
      local_c1 = 0;
                    /* try { // try from 00e42dc8 to 00e42ddf has its CatchHandler @ 00e42f5c */
      FUN_00e4032c(local_98,param_1,1,local_b0,&local_c8);
                    /* try { // try from 00e42de0 to 00e42df3 has its CatchHandler @ 00e42f20 */
      FUN_00e37194(&local_80,0x71,lVar11,local_98);
      *(undefined1 *)(lVar12 + 0x28) = 1;
      if (*(char *)(lVar12 + 0x29) != '\0') {
        plVar8 = (long *)FUN_01920e78(0x28);
        *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar8 + 1) = (undefined4)local_78;
        FUN_0191153c(plVar8 + 2,local_70);
        *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar8[4] = local_60;
                    /* try { // try from 00e42eec to 00e42f03 has its CatchHandler @ 00e42f04 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_80 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(local_70);
      FUN_0068f824(&local_80);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if ((local_b0[0] & 1) != 0) {
        free(local_a0);
      }
      if ((local_58[0] & 1) != 0) {
LAB_00e42e8c:
        free(local_48);
      }
      break;
    case 0x7f:
      while( true ) {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
        }
        else {
          bVar6 = *pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          *(uint *)(param_1 + 2) = (uint)bVar6;
          if (bVar6 == 0xff) goto LAB_00e42d78;
        }
        local_80 = (undefined *)0x0;
        local_78 = 0;
        local_70[0] = (void *)0x0;
                    /* try { // try from 00e42b44 to 00e42b73 has its CatchHandler @ 00e42fa0 */
        uVar7 = FUN_00e4296c(param_1,&local_80);
        if ((uVar7 & 1) == 0) break;
        uVar7 = (ulong)local_80 >> 1 & 0x7f;
        pvVar2 = (void *)((ulong)&local_80 | 1);
        if (((ulong)local_80 & 1) != 0) {
          uVar7 = local_78;
          pvVar2 = local_70[0];
        }
        FUN_01911f28(param_2,pvVar2,uVar7);
        if (((ulong)local_80 & 1) != 0) {
          free(local_70[0]);
        }
      }
      local_48 = local_70[0];
      if (((ulong)local_80 & 1) != 0) goto LAB_00e42e8c;
    }
LAB_00e42e90:
    bVar6 = 0;
  }
LAB_00e42ccc:
  return bVar6 & 1;
}


// ==== 00e42fbc  FUN_00e42fbc  size=524

undefined8 FUN_00e42fbc(long *param_1,long param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  uVar3 = FUN_00e37a6c(param_1[5]);
  if ((uVar3 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    local_60 = 0;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    if (param_2 == -1) {
      while( true ) {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
        }
        else {
          bVar2 = *pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          *(uint *)(param_1 + 2) = (uint)bVar2;
          if (bVar2 == 0xff) goto LAB_00e42ffc;
        }
                    /* try { // try from 00e43088 to 00e430d7 has its CatchHandler @ 00e431cc */
        uVar3 = FUN_00e4296c(param_1,&local_60);
        if ((uVar3 & 1) == 0) break;
        lVar7 = param_1[5];
        local_38 = (undefined1 *)&local_60;
        lVar4 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x10) + -8) + 8),&local_60,
                             &DAT_0047da74,&local_38,auStack_48);
        *(long *)(lVar7 + 0x20) = lVar4 + 0x38;
        uVar3 = FUN_00e3efd8(param_1,1,param_3);
        if ((uVar3 & 1) == 0) break;
        if ((local_60 & 1) == 0) {
          local_60 = local_60 & 0xffffffffffff0000;
        }
        else {
          *local_50 = 0;
          local_58 = 0;
        }
      }
LAB_00e431b0:
      uVar6 = 0;
    }
    else {
      if (param_2 != 0) {
        do {
          while( true ) {
            pbVar1 = (byte *)*param_1;
            param_1[3] = param_1[3] + 1;
            if (pbVar1 == (byte *)param_1[1]) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = (uint)*pbVar1;
              *param_1 = (long)(pbVar1 + 1);
            }
            *(uint *)(param_1 + 2) = uVar5;
                    /* try { // try from 00e43134 to 00e43183 has its CatchHandler @ 00e431c8 */
            uVar3 = FUN_00e4296c(param_1,&local_60);
            if ((uVar3 & 1) == 0) goto LAB_00e431b0;
            lVar7 = param_1[5];
            local_38 = (undefined1 *)&local_60;
            lVar4 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x10) + -8) + 8),
                                 &local_60,&DAT_0047da74,&local_38,auStack_48);
            *(long *)(lVar7 + 0x20) = lVar4 + 0x38;
            uVar3 = FUN_00e3efd8(param_1,1,param_3);
            if ((uVar3 & 1) == 0) goto LAB_00e431b0;
            if ((local_60 & 1) == 0) break;
            *local_50 = 0;
            local_58 = 0;
            param_2 = param_2 + -1;
            if (param_2 == 0) goto LAB_00e42ffc;
          }
          local_60 = local_60 & 0xffffffffffff0000;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
LAB_00e42ffc:
      uVar6 = 1;
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return uVar6;
}


// ==== 00e431e8  FUN_00e431e8  size=376

byte FUN_00e431e8(long *param_1,undefined4 param_2,uint param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  bool bVar4;
  ulong uVar5;
  void *__dest;
  uint uVar6;
  undefined1 *puVar7;
  void *__src;
  undefined1 *puVar8;
  uint uVar9;
  
  if (param_3 == 0) {
    bVar4 = false;
  }
  else {
    uVar9 = 0;
    bVar4 = true;
    do {
      pbVar2 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar2 == (byte *)param_1[1]) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)*pbVar2;
        *param_1 = (long)(pbVar2 + 1);
      }
      *(uint *)(param_1 + 2) = uVar6;
      uVar5 = FUN_00e40a14(param_1,param_2,"binary");
      if ((uVar5 & 1) == 0) break;
      puVar8 = (undefined1 *)param_4[1];
      uVar3 = (undefined1)(int)param_1[2];
      if (puVar8 < (undefined1 *)param_4[2]) {
        *puVar8 = uVar3;
        param_4[1] = puVar8 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar8 = puVar8 + -(long)__src;
        puVar1 = puVar8 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar5 = (long)param_4[2] - (long)__src;
        puVar7 = (undefined1 *)(uVar5 * 2);
        if (puVar1 <= puVar7) {
          puVar1 = puVar7;
        }
        if (0x3ffffffffffffffe < uVar5) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar8 = uVar3;
          puVar7 = puVar8;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar7 = (undefined1 *)((long)__dest + (long)puVar8);
          *puVar7 = uVar3;
        }
        if (0 < (long)puVar8) {
          memcpy(__dest,__src,(size_t)puVar8);
        }
        *param_4 = __dest;
        param_4[1] = puVar7 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      uVar9 = uVar9 + 1;
      bVar4 = uVar9 < param_3;
    } while (param_3 != uVar9);
  }
  return ~bVar4 & 1;
}


// ==== 00e43360  FUN_00e43360  size=388

uint FUN_00e43360(long *param_1,undefined4 param_2,byte param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  void *__dest;
  ulong uVar5;
  undefined1 *puVar6;
  void *__src;
  undefined1 *puVar7;
  byte bVar8;
  
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else {
    bVar8 = 0;
    do {
      pbVar2 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar2 == (byte *)param_1[1]) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)*pbVar2;
        *param_1 = (long)(pbVar2 + 1);
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar4 = FUN_00e40a14(param_1,param_2,"binary");
      if ((uVar4 & 1) == 0) break;
      puVar7 = (undefined1 *)param_4[1];
      uVar3 = (undefined1)(int)param_1[2];
      if (puVar7 < (undefined1 *)param_4[2]) {
        *puVar7 = uVar3;
        param_4[1] = puVar7 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar7 = puVar7 + -(long)__src;
        puVar1 = puVar7 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar5 = (long)param_4[2] - (long)__src;
        puVar6 = (undefined1 *)(uVar5 * 2);
        if (puVar1 <= puVar6) {
          puVar1 = puVar6;
        }
        if (0x3ffffffffffffffe < uVar5) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar7 = uVar3;
          puVar6 = puVar7;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar6 = (undefined1 *)((long)__dest + (long)puVar7);
          *puVar6 = uVar3;
        }
        if (0 < (long)puVar7) {
          memcpy(__dest,__src,(size_t)puVar7);
        }
        *param_4 = __dest;
        param_4[1] = puVar6 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      bVar8 = bVar8 + 1;
    } while (bVar8 < param_3);
  }
  return uVar4 & 1;
}


// ==== 00e434e4  FUN_00e434e4  size=388

uint FUN_00e434e4(long *param_1,undefined4 param_2,ushort param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  void *__dest;
  ulong uVar5;
  undefined1 *puVar6;
  void *__src;
  undefined1 *puVar7;
  ushort uVar8;
  
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else {
    uVar8 = 0;
    do {
      pbVar2 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar2 == (byte *)param_1[1]) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)*pbVar2;
        *param_1 = (long)(pbVar2 + 1);
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar4 = FUN_00e40a14(param_1,param_2,"binary");
      if ((uVar4 & 1) == 0) break;
      puVar7 = (undefined1 *)param_4[1];
      uVar3 = (undefined1)(int)param_1[2];
      if (puVar7 < (undefined1 *)param_4[2]) {
        *puVar7 = uVar3;
        param_4[1] = puVar7 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar7 = puVar7 + -(long)__src;
        puVar1 = puVar7 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar5 = (long)param_4[2] - (long)__src;
        puVar6 = (undefined1 *)(uVar5 * 2);
        if (puVar1 <= puVar6) {
          puVar1 = puVar6;
        }
        if (0x3ffffffffffffffe < uVar5) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar7 = uVar3;
          puVar6 = puVar7;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar6 = (undefined1 *)((long)__dest + (long)puVar7);
          *puVar6 = uVar3;
        }
        if (0 < (long)puVar7) {
          memcpy(__dest,__src,(size_t)puVar7);
        }
        *param_4 = __dest;
        param_4[1] = puVar6 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_3);
  }
  return uVar4 & 1;
}


// ==== 00e43668  FUN_00e43668  size=312

undefined8 FUN_00e43668(long *param_1,long param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong local_58;
  undefined8 local_50;
  undefined1 *local_48;
  undefined1 auStack_40 [8];
  ulong *local_38;
  
  uVar2 = FUN_00e37a6c(param_1[5]);
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    local_58 = 0;
    local_50 = 0;
    local_48 = (undefined1 *)0x0;
    if (param_2 != 0) {
LAB_00e436b4:
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar4;
                    /* try { // try from 00e436d8 to 00e4371f has its CatchHandler @ 00e437a0 */
        uVar2 = FUN_00e437bc(param_1,&local_58);
        if ((uVar2 & 1) == 0) {
LAB_00e43788:
          uVar5 = 0;
          goto joined_r0x00e43790;
        }
        lVar6 = param_1[5];
        local_38 = &local_58;
        lVar3 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x10) + -8) + 8),&local_58,
                             &DAT_0047da74,&local_38,auStack_40);
        *(long *)(lVar6 + 0x20) = lVar3 + 0x38;
        uVar2 = FUN_00e3fc3c(param_1);
        if ((uVar2 & 1) == 0) goto LAB_00e43788;
        if ((local_58 & 1) != 0) {
          *local_48 = 0;
          local_50 = 0;
          param_2 = param_2 + -1;
          if (param_2 == 0) break;
          goto LAB_00e436b4;
        }
        local_58 = local_58 & 0xffffffffffff0000;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    uVar5 = 1;
    *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
joined_r0x00e43790:
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  return uVar5;
}


// ==== 00e437bc  FUN_00e437bc  size=1120

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e437bc(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ushort uVar12;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  uVar5 = FUN_00e40a14(param_1,2,"string");
  if ((uVar5 & 1) == 0) goto LAB_00e43b6c;
  uVar8 = *(uint *)(param_1 + 2);
  if (uVar8 - 0xa0 < 0x20) {
    if ((uVar8 & 0x1f) == 0) {
LAB_00e43930:
      bVar4 = 1;
      goto LAB_00e43938;
    }
    uVar11 = 0;
    bVar3 = true;
    do {
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar7;
      uVar5 = FUN_00e40a14(param_1,2,"string");
      if ((uVar5 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      uVar11 = uVar11 + 1;
      bVar3 = uVar11 < (uVar8 & 0x1f);
    } while ((uVar8 & 0x1f) != uVar11);
LAB_00e43928:
    bVar4 = bVar3 ^ 1;
    goto LAB_00e43938;
  }
  if (uVar8 == 0xd9) {
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar8;
    uVar5 = FUN_00e40a14(param_1,2,"number");
    if ((uVar5 & 1) == 0) goto LAB_00e43b6c;
    uVar8 = *(uint *)(param_1 + 2);
    if ((uVar8 & 0xff) != 0) {
      uVar11 = 0;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar7;
        bVar4 = FUN_00e40a14(param_1,2,"string");
        if ((bVar4 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar11 = uVar11 + 1;
      } while ((uVar11 & 0xff) < (uVar8 & 0xff));
      goto LAB_00e43938;
    }
  }
  else {
    if (uVar8 != 0xda) {
      if (uVar8 == 0xdb) {
        local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
        uVar5 = FUN_00e41ee0(param_1,2,&local_80);
        bVar4 = 0;
        if ((uVar5 & 1) == 0) goto LAB_00e43938;
        uVar8 = (uint)local_80;
        if ((uint)local_80 == 0) goto LAB_00e43930;
        uVar11 = 0;
        bVar3 = true;
        do {
          pbVar1 = (byte *)*param_1;
          param_1[3] = param_1[3] + 1;
          if (pbVar1 == (byte *)param_1[1]) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = (uint)*pbVar1;
            *param_1 = (long)(pbVar1 + 1);
          }
          *(uint *)(param_1 + 2) = uVar7;
          uVar5 = FUN_00e40a14(param_1,2,"string");
          if ((uVar5 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          uVar11 = uVar11 + 1;
          bVar3 = uVar11 < uVar8;
        } while (uVar8 != uVar11);
        goto LAB_00e43928;
      }
      FUN_00e370e8(local_58,param_1);
      lVar10 = param_1[5];
      lVar9 = param_1[3];
                    /* try { // try from 00e43ab0 to 00e43ac3 has its CatchHandler @ 00e43cb4 */
      FUN_01912ccc(local_b0,"expected length specification (0xA0-0xBF, 0xD9-0xDB); last byte: 0x",
                   local_58);
      local_c8 = 0xc;
      local_c7 = 0x69727473;
      local_c3 = 0x676e;
      local_c1 = 0;
                    /* try { // try from 00e43ae4 to 00e43afb has its CatchHandler @ 00e43c78 */
      FUN_00e4032c(local_98,param_1,2,local_b0,&local_c8);
                    /* try { // try from 00e43afc to 00e43b0f has its CatchHandler @ 00e43c38 */
      FUN_00e37194(&local_80,0x71,lVar9,local_98);
      *(undefined1 *)(lVar10 + 0x28) = 1;
      if (*(char *)(lVar10 + 0x29) != '\0') {
        plVar6 = (long *)FUN_01920e78(0x28);
        *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar6 + 1) = local_78;
        FUN_0191153c(plVar6 + 2,auStack_70);
        *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar6[4] = local_60;
                    /* try { // try from 00e43c04 to 00e43c1b has its CatchHandler @ 00e43c1c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_80 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(auStack_70);
      FUN_0068f824(&local_80);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if ((local_b0[0] & 1) != 0) {
        free(local_a0);
      }
      if ((local_58[0] & 1) != 0) {
        free(local_48);
      }
LAB_00e43b6c:
      bVar4 = 0;
      goto LAB_00e43938;
    }
    local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
    uVar5 = FUN_00e41de0(param_1,2,&local_80);
    bVar4 = 0;
    if ((uVar5 & 1) == 0) goto LAB_00e43938;
    uVar2 = (ushort)local_80;
    if ((ushort)local_80 != 0) {
      uVar12 = 0;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar8 = 0xffffffff;
        }
        else {
          uVar8 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar8;
        bVar4 = FUN_00e40a14(param_1,2,"string");
        if ((bVar4 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
      goto LAB_00e43938;
    }
  }
  bVar4 = 1;
LAB_00e43938:
  return bVar4 & 1;
}


// ==== 00e43cc4  FUN_00e43cc4  size=1264

ulong FUN_00e43cc4(long *param_1,long param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 local_38;
  undefined2 local_34 [2];
  undefined4 local_28;
  undefined2 local_24 [2];
  
  uVar5 = 0;
  switch((int)param_1[2]) {
  case 0xc4:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar6 = FUN_00e43360(param_1,2,(int)param_1[2],param_2);
      return uVar6;
    }
    break;
  case 0xc5:
    local_24[0] = 0;
    uVar6 = FUN_00e41de0(param_1,2,local_24);
    uVar5 = 0;
    if ((uVar6 & 1) != 0) {
      uVar5 = FUN_00e434e4(param_1,2,local_24[0],param_2);
    }
    goto switchD_00e43d04_caseD_ca;
  case 0xc6:
    local_28 = 0;
    uVar6 = FUN_00e41ee0(param_1,2,&local_28);
    uVar5 = 0;
    if ((uVar6 & 1) != 0) {
      uVar5 = FUN_00e431e8(param_1,2,local_28,param_2);
    }
    goto switchD_00e43d04_caseD_ca;
  case 199:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      pbVar1 = (byte *)*param_1;
      lVar4 = param_1[2];
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar6 = FUN_00e40a14(param_1,2,"number");
      if ((uVar6 & 1) != 0) {
        lVar3 = param_1[2];
        uVar6 = FUN_00e43360(param_1,2,(int)lVar4,param_2);
        if ((uVar6 & 1) != 0) {
          *(char *)(param_2 + 0x18) = (char)(int)lVar3;
          goto LAB_00e44140;
        }
      }
    }
    break;
  case 200:
    local_34[0] = 0;
    uVar6 = FUN_00e41de0(param_1,2,local_34);
    uVar5 = 0;
    if ((uVar6 & 1) == 0) goto switchD_00e43d04_caseD_ca;
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e434e4(param_1,2,local_34[0],param_2);
      goto joined_r0x00e44020;
    }
    break;
  case 0xc9:
    local_38 = 0;
    uVar6 = FUN_00e41ee0(param_1,2,&local_38);
    uVar5 = 0;
    if ((uVar6 & 1) == 0) goto switchD_00e43d04_caseD_ca;
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e431e8(param_1,2,local_38,param_2);
      goto joined_r0x00e44020;
    }
    break;
  default:
    goto switchD_00e43d04_caseD_ca;
  case 0xd4:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      lVar4 = param_1[2];
      uVar6 = FUN_00e41c64(param_1,2,1,param_2);
      if ((uVar6 & 1) != 0) {
        *(char *)(param_2 + 0x18) = (char)(int)lVar4;
        goto LAB_00e44140;
      }
    }
    break;
  case 0xd5:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e41c64(param_1,2,2,param_2);
joined_r0x00e44020:
      if ((uVar6 & 1) != 0) {
        *(undefined1 *)(param_2 + 0x18) = uVar2;
LAB_00e44140:
        uVar5 = 1;
        *(undefined1 *)(param_2 + 0x19) = 1;
        goto switchD_00e43d04_caseD_ca;
      }
    }
    break;
  case 0xd6:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e41c64(param_1,2,4,param_2);
      goto joined_r0x00e44020;
    }
    break;
  case 0xd7:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e41c64(param_1,2,8,param_2);
      goto joined_r0x00e44020;
    }
    break;
  case 0xd8:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar6 = FUN_00e40a14(param_1,2,"number");
    if ((uVar6 & 1) != 0) {
      uVar2 = (undefined1)(int)param_1[2];
      uVar6 = FUN_00e41c64(param_1,2,0x10,param_2);
      goto joined_r0x00e44020;
    }
  }
  uVar5 = 0;
switchD_00e43d04_caseD_ca:
  return (ulong)(uVar5 & 1);
}


// ==== 00e441b4  FUN_00e441b4  size=1428

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00e441b4(long *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  byte local_a8;
  undefined4 local_a7;
  undefined2 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined8 local_58;
  void *local_50 [2];
  long local_40;
  undefined8 local_38;
  void *local_28;
  
  switch(param_2) {
  default:
    FUN_00e370e8(&local_38,param_1);
    lVar8 = param_1[5];
    lVar7 = param_1[3];
                    /* try { // try from 00e444e8 to 00e444fb has its CatchHandler @ 00e447fc */
    FUN_01912ccc(local_90,"invalid byte: 0x",&local_38);
    local_a8 = 10;
    local_a7 = 0x756c6176;
    local_a3 = 0x65;
                    /* try { // try from 00e44518 to 00e4452f has its CatchHandler @ 00e447ec */
    FUN_00e4032c(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e44530 to 00e44543 has its CatchHandler @ 00e44790 */
    FUN_00e37194(&local_60,0x70,lVar7,local_78);
    *(undefined1 *)(lVar8 + 0x28) = 1;
    if (*(char *)(lVar8 + 0x29) != '\0') {
      plVar6 = (long *)FUN_01920e78(0x28);
      *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar6 + 1) = (undefined4)local_58;
      FUN_0191153c(plVar6 + 2,local_50);
      *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar6[4] = local_40;
                    /* try { // try from 00e44730 to 00e44747 has its CatchHandler @ 00e44774 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
LAB_00e44554:
    local_60 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(local_50);
    FUN_0068f824(&local_60);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if (((byte)local_38 & 1) != 0) {
      free(local_28);
    }
    goto LAB_00e445a0;
  case 0x43:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e40a14(param_1,3,"char");
    puVar2 = local_60;
    if ((uVar5 & 1) != 0) {
      if ((int)param_1[2] < 0x80) {
        local_60 = (undefined *)CONCAT71((uint7)(byte)(int)param_1[2],2);
        puVar3 = local_60;
        local_60._3_5_ = SUB85(puVar2,3);
        local_60._0_3_ = (uint3)(ushort)puVar3;
                    /* try { // try from 00e4436c to 00e44373 has its CatchHandler @ 00e44770 */
        FUN_00839f08(param_1[5],&local_60);
        if (((ulong)local_60 & 1) != 0) {
          free(local_50[0]);
        }
        uVar4 = 1;
        break;
      }
      FUN_00e370e8(&local_38,param_1);
      lVar8 = param_1[5];
      lVar7 = param_1[3];
                    /* try { // try from 00e44618 to 00e4462b has its CatchHandler @ 00e44760 */
      FUN_01912ccc(local_90,"byte after \'C\' must be in range 0x00..0x7F; last byte: 0x",&local_38)
      ;
      local_a8 = 8;
      local_a7 = 0x72616863;
      local_a3 = (ushort)local_a3._1_1_ << 8;
                    /* try { // try from 00e44644 to 00e4465b has its CatchHandler @ 00e44750 */
      FUN_00e4032c(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e4465c to 00e4466f has its CatchHandler @ 00e4474c */
      FUN_00e37194(&local_60,0x71,lVar7,local_78);
      *(undefined1 *)(lVar8 + 0x28) = 1;
      if (*(char *)(lVar8 + 0x29) != '\0') {
        plVar6 = (long *)FUN_01920e78(0x28);
        *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar6 + 1) = (undefined4)local_58;
        FUN_0191153c(plVar6 + 2,local_50);
        *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar6[4] = local_40;
                    /* try { // try from 00e446cc to 00e446e3 has its CatchHandler @ 00e44748 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00e44554;
    }
    goto LAB_00e445a0;
  case 0x44:
    local_38 = (undefined *)0x0;
    uVar4 = FUN_00e42098(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) break;
    lVar7 = param_1[5];
    local_60 = local_38;
    goto LAB_00e442c8;
  case 0x46:
    local_60 = (undefined *)((ulong)local_60._1_7_ << 8);
    FUN_0083982c(param_1[5],&local_60);
    uVar4 = 1;
    break;
  case 0x48:
    uVar5 = FUN_00e4482c(param_1);
    return uVar5;
  case 0x49:
    local_38 = (undefined *)((ulong)local_38 & 0xffffffffffff0000);
    uVar4 = FUN_00e41de0(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) break;
    local_60 = (undefined *)(long)(short)local_38;
    goto LAB_00e44410;
  case 0x4c:
    local_38 = (undefined *)0x0;
    uVar4 = FUN_00e42098(param_1,3,&local_38);
    local_60 = local_38;
    if ((uVar4 & 1) == 0) break;
    goto LAB_00e44410;
  case 0x53:
    local_60 = (undefined *)0x0;
    local_58 = 0;
    local_50[0] = (void *)0x0;
                    /* try { // try from 00e443b8 to 00e443db has its CatchHandler @ 00e44810 */
    uVar4 = FUN_00e4509c(param_1,&local_60,1);
    if ((uVar4 & 1) != 0) {
      FUN_00839f08(param_1[5],&local_60);
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50[0]);
    }
    break;
  case 0x54:
    uVar4 = 1;
    local_60 = (undefined *)CONCAT71(local_60._1_7_,1);
    FUN_0083982c(param_1[5],&local_60);
    break;
  case 0x55:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e40a14(param_1,3,"number");
    if ((uVar5 & 1) != 0) {
      local_60 = (undefined *)(ulong)*(byte *)(param_1 + 2);
      FUN_0083a220(param_1[5],&local_60);
      uVar4 = 1;
      break;
    }
    goto LAB_00e445a0;
  case 0x5a:
    local_60 = (undefined *)0x0;
    FUN_00839a88(param_1[5],&local_60);
    uVar4 = 1;
    break;
  case 0x5b:
    uVar5 = FUN_00e456c4(param_1);
    return uVar5;
  case 100:
    local_38 = (undefined *)((ulong)local_38._4_4_ << 0x20);
    uVar4 = FUN_00e41ee0(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) break;
    lVar7 = param_1[5];
    local_60 = (undefined *)(double)(float)local_38;
LAB_00e442c8:
    FUN_008395d0(lVar7,&local_60);
    break;
  case 0x69:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e40a14(param_1,3,"number");
    if ((uVar5 & 1) != 0) {
      local_60 = (undefined *)(long)(char)param_1[2];
      FUN_00839cac(param_1[5],&local_60);
      uVar4 = 1;
      break;
    }
LAB_00e445a0:
    uVar4 = 0;
    break;
  case 0x6c:
    local_38 = (undefined *)((ulong)local_38._4_4_ << 0x20);
    uVar4 = FUN_00e41ee0(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) break;
    local_60 = (undefined *)(long)(int)(float)local_38;
LAB_00e44410:
    FUN_00839cac(param_1[5],&local_60);
    break;
  case 0x7b:
    uVar5 = FUN_00e4588c(param_1);
    return uVar5;
  case 0xffffffff:
    uVar5 = FUN_00e40a14(param_1,3,"value");
    return uVar5;
  }
  return (ulong)(uVar4 & 1);
}


// ==== 00e4482c  FUN_00e4482c  size=1724

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e4482c(long *param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  long lVar5;
  undefined5 uVar6;
  undefined5 uVar7;
  undefined3 uVar8;
  undefined5 uVar9;
  undefined5 uVar10;
  undefined1 *__src;
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 *__dest;
  lconv *plVar15;
  ulong *puVar16;
  long *plVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  long lVar21;
  undefined1 *__n;
  long lVar22;
  ulong local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  byte local_188 [16];
  void *local_178;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined1 *local_158;
  undefined1 *puStack_150;
  undefined1 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  byte *pbStack_120;
  byte *local_118;
  undefined8 uStack_110;
  ulong local_108;
  undefined8 uStack_100;
  void *local_f8;
  undefined1 *puStack_f0;
  undefined *local_e8;
  undefined *local_e0;
  undefined *local_d8;
  int local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  ulong local_b0;
  byte local_a8;
  undefined7 uStack_a7;
  char cStack_a0;
  char acStack_9f [5];
  undefined2 uStack_9a;
  char cStack_98;
  char acStack_97 [5];
  undefined1 local_92;
  undefined1 uStack_91;
  undefined *local_90;
  uint local_88;
  undefined1 auStack_80 [16];
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_b0 = 0;
  uVar13 = FUN_00e45c40(param_1,&local_b0);
  if ((uVar13 & 1) == 0) {
    uVar20 = 0;
    goto LAB_00e44b18;
  }
  local_c8 = (undefined1 *)0x0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  if (local_b0 != 0) {
    uVar13 = 0;
    do {
      pbVar3 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar3 == (byte *)param_1[1]) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = (uint)*pbVar3;
        *param_1 = (long)(pbVar3 + 1);
      }
      *(uint *)(param_1 + 2) = uVar18;
                    /* try { // try from 00e448d0 to 00e448df has its CatchHandler @ 00e45040 */
      uVar14 = FUN_00e40a14(param_1,3,"number");
      __src = local_c8;
      if ((uVar14 & 1) == 0) {
        uVar20 = 0;
        goto joined_r0x00e44d00;
      }
      uVar4 = (undefined1)(int)param_1[2];
      if (local_c0 < local_b8) {
        *local_c0 = uVar4;
        local_c0 = local_c0 + 1;
      }
      else {
        __n = local_c0 + -(long)local_c8;
        puVar1 = __n + 1;
        if ((long)puVar1 < 0) {
                    /* try { // try from 00e44e78 to 00e44e7f has its CatchHandler @ 00e45038 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_c8);
        }
        puVar19 = (undefined1 *)(((long)local_b8 - (long)local_c8) * 2);
        if (puVar1 <= puVar19) {
          puVar1 = puVar19;
        }
        if (0x3ffffffffffffffe < (ulong)((long)local_b8 - (long)local_c8)) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (undefined1 *)0x0;
          *__n = uVar4;
          puVar19 = __n;
        }
        else {
                    /* try { // try from 00e44920 to 00e44927 has its CatchHandler @ 00e45034 */
          __dest = (undefined1 *)FUN_0068b3fc(puVar1);
          puVar19 = __dest + (long)__n;
          *puVar19 = uVar4;
        }
        if (0 < (long)__n) {
          memcpy(__dest,__src,(size_t)__n);
        }
        local_b8 = __dest + (long)puVar1;
        local_c8 = __dest;
        local_c0 = puVar19 + 1;
        if (__src != (undefined1 *)0x0) {
          free(__src);
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < local_b0);
  }
  local_148 = 0;
  local_140 = 0;
  local_e0 = (undefined *)0x0;
  local_d8 = (undefined *)0x0;
  local_144 = 0xffffffff;
  uStack_130 = 0;
  local_138 = 0;
  pbStack_120 = (byte *)0x0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = (byte *)0x0;
  uStack_100 = 0;
  local_108 = 0;
  local_f8 = (void *)0x0;
  puStack_f0 = &DAT_0040e0d9;
  local_e8 = (undefined *)0x0;
  local_158 = local_c8;
  puStack_150 = local_c0;
                    /* try { // try from 00e449d4 to 00e449d7 has its CatchHandler @ 00e44ffc */
  plVar15 = localeconv();
  if (plVar15->decimal_point == (char *)0x0) {
    local_d0 = 0x2e;
  }
  else {
    local_d0 = (int)*plVar15->decimal_point;
  }
                    /* try { // try from 00e449f0 to 00e449f7 has its CatchHandler @ 00e44fec */
  iVar11 = FUN_00c21c24(&local_158);
  pbVar2 = local_118;
  local_170 = 0;
  uStack_168 = 0;
  local_160 = (void *)0x0;
  for (pbVar3 = pbStack_120; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    if (*pbVar3 < 0x20) {
      local_88 = local_88 & 0xffffff00;
      local_90 = (undefined *)0x0;
                    /* try { // try from 00e44a48 to 00e44a67 has its CatchHandler @ 00e4505c */
      FUN_006e8ef4(&local_90,9,9,"<U+%.4X>");
      FUN_01912694(&local_170,&local_90);
    }
    else {
                    /* try { // try from 00e44a1c to 00e44a27 has its CatchHandler @ 00e4503c */
      FUN_01912134(&local_170,*pbVar3);
    }
  }
                    /* try { // try from 00e44a6c to 00e44adb has its CatchHandler @ 00e45000 */
  iVar12 = FUN_00c21c24(&local_158);
  pbVar3 = local_118;
  if (iVar12 == 0xf) {
    if (iVar11 == 5) {
      local_90 = local_e0;
      FUN_0083a220(param_1[5],&local_90);
    }
    else if (iVar11 == 7) {
      local_90 = local_d8;
      FUN_008395d0(param_1[5],&local_90);
    }
    else {
      if (iVar11 != 6) {
        lVar22 = param_1[5];
        lVar21 = param_1[3];
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = (void *)0x0;
        for (pbVar2 = pbStack_120; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
          if (*pbVar2 < 0x20) {
            cStack_a0 = '\0';
            local_a8 = 0;
            uStack_a7 = 0;
                    /* try { // try from 00e44bb4 to 00e44bd3 has its CatchHandler @ 00e45014 */
            FUN_006e8ef4(&local_a8,9,9,"<U+%.4X>");
            FUN_01912694(&local_1b8,&local_a8);
          }
          else {
                    /* try { // try from 00e44b88 to 00e44b93 has its CatchHandler @ 00e45004 */
            FUN_01912134(&local_1b8,*pbVar2);
          }
        }
                    /* try { // try from 00e44bd8 to 00e44beb has its CatchHandler @ 00e44fdc */
        puVar16 = (ulong *)FUN_019120fc(&local_1b8,0,"invalid number text: ");
        uVar9 = s_high_precision_number_00385e3b._16_5_;
        uVar8 = s_high_precision_number_00385e3b._13_3_;
        uVar6 = s_high_precision_number_00385e3b._8_5_;
        uVar20 = s_high_precision_number_00385e3b._0_8_;
        uStack_198 = puVar16[1];
        local_1a0 = *puVar16;
        local_190 = (void *)puVar16[2];
        puVar16[1] = 0;
        puVar16[2] = 0;
        *puVar16 = 0;
        uVar10 = s_high_precision_number_00385e3b._16_5_;
        uVar7 = s_high_precision_number_00385e3b._8_5_;
        local_a8 = 0x2a;
        s_high_precision_number_00385e3b[8] = (char)uVar6;
        s_high_precision_number_00385e3b[9] = SUB51(uVar6,1);
        s_high_precision_number_00385e3b[10] = SUB51(uVar6,2);
        s_high_precision_number_00385e3b[0xb] = SUB51(uVar6,3);
        s_high_precision_number_00385e3b[0xc] = SUB51(uVar6,4);
        acStack_9f[0] = s_high_precision_number_00385e3b[8];
        acStack_9f[1] = s_high_precision_number_00385e3b[9];
        acStack_9f[2] = s_high_precision_number_00385e3b[10];
        acStack_9f[3] = s_high_precision_number_00385e3b[0xb];
        acStack_9f[4] = s_high_precision_number_00385e3b[0xc];
        uStack_a7 = (undefined7)uVar20;
        cStack_a0 = SUB81(uVar20,7);
        uStack_9a = (undefined2)uVar8;
        cStack_98 = SUB31(uVar8,2);
        s_high_precision_number_00385e3b[0x10] = (char)uVar9;
        s_high_precision_number_00385e3b[0x11] = SUB51(uVar9,1);
        s_high_precision_number_00385e3b[0x12] = SUB51(uVar9,2);
        s_high_precision_number_00385e3b[0x13] = SUB51(uVar9,3);
        s_high_precision_number_00385e3b[0x14] = SUB51(uVar9,4);
        acStack_97[0] = s_high_precision_number_00385e3b[0x10];
        acStack_97[1] = s_high_precision_number_00385e3b[0x11];
        acStack_97[2] = s_high_precision_number_00385e3b[0x12];
        acStack_97[3] = s_high_precision_number_00385e3b[0x13];
        acStack_97[4] = s_high_precision_number_00385e3b[0x14];
        local_92 = 0;
                    /* try { // try from 00e44c28 to 00e44c3f has its CatchHandler @ 00e44fcc */
        s_high_precision_number_00385e3b._8_5_ = uVar7;
        s_high_precision_number_00385e3b._16_5_ = uVar10;
        FUN_00e4032c(local_188,param_1,3,&local_1a0,&local_a8);
                    /* try { // try from 00e44c40 to 00e44c53 has its CatchHandler @ 00e44f4c */
        FUN_00e37194(&local_90,0x73,lVar21,local_188);
        *(undefined1 *)(lVar22 + 0x28) = 1;
        if (*(char *)(lVar22 + 0x29) != '\0') {
          plVar17 = (long *)FUN_01920e78(0x28);
          *plVar17 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar17 + 1) = local_88;
          FUN_0191153c(plVar17 + 2,auStack_80);
          *plVar17 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar17[4] = local_70;
                    /* try { // try from 00e44ecc to 00e44ee3 has its CatchHandler @ 00e44f30 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar17,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00e44c64;
      }
      local_90 = local_e8;
      FUN_00839cac(param_1[5],&local_90);
    }
    uVar20 = 1;
  }
  else {
    lVar22 = param_1[5];
    lVar21 = param_1[3];
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = (void *)0x0;
    for (pbVar2 = pbStack_120; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        cStack_a0 = '\0';
        local_a8 = 0;
        uStack_a7 = 0;
                    /* try { // try from 00e44d64 to 00e44d83 has its CatchHandler @ 00e44f20 */
        FUN_006e8ef4(&local_a8,9,9,"<U+%.4X>");
        FUN_01912694(&local_1b8,&local_a8);
      }
      else {
                    /* try { // try from 00e44d38 to 00e44d43 has its CatchHandler @ 00e44f10 */
        FUN_01912134(&local_1b8,*pbVar2);
      }
    }
                    /* try { // try from 00e44d88 to 00e44d9b has its CatchHandler @ 00e44f00 */
    puVar16 = (ulong *)FUN_019120fc(&local_1b8,0,"invalid number text: ");
    uVar9 = s_high_precision_number_00385e3b._16_5_;
    uVar8 = s_high_precision_number_00385e3b._13_3_;
    uVar6 = s_high_precision_number_00385e3b._8_5_;
    uVar20 = s_high_precision_number_00385e3b._0_8_;
    uStack_198 = puVar16[1];
    local_1a0 = *puVar16;
    local_190 = (void *)puVar16[2];
    puVar16[1] = 0;
    puVar16[2] = 0;
    *puVar16 = 0;
    uVar10 = s_high_precision_number_00385e3b._16_5_;
    uVar7 = s_high_precision_number_00385e3b._8_5_;
    local_a8 = 0x2a;
    s_high_precision_number_00385e3b[8] = (char)uVar6;
    s_high_precision_number_00385e3b[9] = SUB51(uVar6,1);
    s_high_precision_number_00385e3b[10] = SUB51(uVar6,2);
    s_high_precision_number_00385e3b[0xb] = SUB51(uVar6,3);
    s_high_precision_number_00385e3b[0xc] = SUB51(uVar6,4);
    acStack_9f[0] = s_high_precision_number_00385e3b[8];
    acStack_9f[1] = s_high_precision_number_00385e3b[9];
    acStack_9f[2] = s_high_precision_number_00385e3b[10];
    acStack_9f[3] = s_high_precision_number_00385e3b[0xb];
    acStack_9f[4] = s_high_precision_number_00385e3b[0xc];
    uStack_a7 = (undefined7)uVar20;
    cStack_a0 = SUB81(uVar20,7);
    uStack_9a = (undefined2)uVar8;
    cStack_98 = SUB31(uVar8,2);
    s_high_precision_number_00385e3b[0x10] = (char)uVar9;
    s_high_precision_number_00385e3b[0x11] = SUB51(uVar9,1);
    s_high_precision_number_00385e3b[0x12] = SUB51(uVar9,2);
    s_high_precision_number_00385e3b[0x13] = SUB51(uVar9,3);
    s_high_precision_number_00385e3b[0x14] = SUB51(uVar9,4);
    acStack_97[0] = s_high_precision_number_00385e3b[0x10];
    acStack_97[1] = s_high_precision_number_00385e3b[0x11];
    acStack_97[2] = s_high_precision_number_00385e3b[0x12];
    acStack_97[3] = s_high_precision_number_00385e3b[0x13];
    acStack_97[4] = s_high_precision_number_00385e3b[0x14];
    local_92 = 0;
                    /* try { // try from 00e44dd8 to 00e44def has its CatchHandler @ 00e44ef0 */
    s_high_precision_number_00385e3b._8_5_ = uVar7;
    s_high_precision_number_00385e3b._16_5_ = uVar10;
    FUN_00e4032c(local_188,param_1,3,&local_1a0,&local_a8);
                    /* try { // try from 00e44df0 to 00e44e03 has its CatchHandler @ 00e44eec */
    FUN_00e37194(&local_90,0x73,lVar21,local_188);
    *(undefined1 *)(lVar22 + 0x28) = 1;
    if (*(char *)(lVar22 + 0x29) != '\0') {
      plVar17 = (long *)FUN_01920e78(0x28);
      *plVar17 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar17 + 1) = local_88;
      FUN_0191153c(plVar17 + 2,auStack_80);
      *plVar17 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar17[4] = local_70;
                    /* try { // try from 00e44e60 to 00e44e77 has its CatchHandler @ 00e44ee8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar17,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
LAB_00e44c64:
    local_90 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_80);
    FUN_0068f824(&local_90);
    if ((local_188[0] & 1) != 0) {
      free(local_178);
    }
    if ((local_a8 & 1) != 0) {
      free((void *)CONCAT17(uStack_91,CONCAT16(local_92,CONCAT51(acStack_97,cStack_98))));
    }
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
    if ((local_1b8 & 1) != 0) {
      free(local_1a8);
    }
    uVar20 = 0;
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if (pbStack_120 != (byte *)0x0) {
    local_118 = pbStack_120;
    free(pbStack_120);
  }
joined_r0x00e44d00:
  if (local_c8 != (undefined1 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_00e44b18:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e4509c  FUN_00e4509c  size=1408

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e4509c(long *param_1,undefined8 param_2,ulong param_3)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined *puVar5;
  byte bVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined *puVar14;
  bool bVar15;
  char cVar16;
  short sVar17;
  uint uVar18;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  if ((param_3 & 1) != 0) {
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar9;
  }
  uVar7 = FUN_00e40a14(param_1,3,"value");
  if ((uVar7 & 1) == 0) goto LAB_00e45574;
  switch((int)param_1[2]) {
  case 0x49:
    local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
    uVar7 = FUN_00e41de0(param_1,3,&local_80);
    bVar6 = 0;
    if ((uVar7 & 1) == 0) goto LAB_00e45578;
    sVar3 = (short)local_80;
    if (0 < (short)local_80) {
      sVar17 = 0;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar9;
        bVar6 = FUN_00e40a14(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        sVar17 = sVar17 + 1;
      } while (sVar17 < sVar3);
      goto LAB_00e45578;
    }
    break;
  default:
    FUN_00e370e8(local_58,param_1);
    lVar12 = param_1[5];
    lVar11 = param_1[3];
                    /* try { // try from 00e451cc to 00e451df has its CatchHandler @ 00e456b4 */
    FUN_01912ccc(local_b0,"expected length type specification (U, i, I, l, L); last byte: 0x",
                 local_58);
    local_c8 = 0xc;
    local_c7 = 0x69727473;
    local_c3 = 0x676e;
    local_c1 = 0;
                    /* try { // try from 00e45200 to 00e45217 has its CatchHandler @ 00e45678 */
    FUN_00e4032c(local_98,param_1,3,local_b0,&local_c8);
                    /* try { // try from 00e45218 to 00e4522b has its CatchHandler @ 00e45638 */
    FUN_00e37194(&local_80,0x71,lVar11,local_98);
    *(undefined1 *)(lVar12 + 0x28) = 1;
    if (*(char *)(lVar12 + 0x29) != '\0') {
      plVar8 = (long *)FUN_01920e78(0x28);
      *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar8 + 1) = local_78;
      FUN_0191153c(plVar8 + 2,auStack_70);
      *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar8[4] = local_60;
                    /* try { // try from 00e45604 to 00e4561b has its CatchHandler @ 00e4561c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_80 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_70);
    FUN_0068f824(&local_80);
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
    if ((local_b0[0] & 1) != 0) {
      free(local_a0);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    goto LAB_00e45574;
  case 0x4c:
    local_80 = (undefined *)0x0;
    uVar7 = FUN_00e42098(param_1,3,&local_80);
    puVar5 = local_80;
    if ((uVar7 & 1) != 0) {
      if ((long)local_80 < 1) {
LAB_00e45594:
        bVar6 = 1;
        goto LAB_00e45578;
      }
      puVar14 = (undefined *)0x0;
      bVar15 = true;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar9;
        uVar7 = FUN_00e40a14(param_1,3,"string");
        if ((uVar7 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        puVar14 = puVar14 + 1;
        bVar15 = (long)puVar14 < (long)puVar5;
      } while (puVar5 != puVar14);
      goto LAB_00e45534;
    }
LAB_00e45574:
    bVar6 = 0;
    goto LAB_00e45578;
  case 0x55:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar9;
    uVar7 = FUN_00e40a14(param_1,3,"number");
    if ((uVar7 & 1) == 0) goto LAB_00e45574;
    uVar9 = *(uint *)(param_1 + 2);
    if ((uVar9 & 0xff) != 0) {
      uVar18 = 0;
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar10;
        bVar6 = FUN_00e40a14(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar18 = uVar18 + 1;
      } while ((uVar18 & 0xff) < (uVar9 & 0xff));
      goto LAB_00e45578;
    }
    break;
  case 0x69:
    pbVar1 = (byte *)*param_1;
    param_1[3] = param_1[3] + 1;
    if (pbVar1 == (byte *)param_1[1]) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
    }
    *(uint *)(param_1 + 2) = uVar9;
    uVar7 = FUN_00e40a14(param_1,3,"number");
    if ((uVar7 & 1) == 0) goto LAB_00e45574;
    cVar2 = (char)(int)param_1[2];
    if ('\0' < cVar2) {
      cVar16 = '\0';
      do {
        pbVar1 = (byte *)*param_1;
        param_1[3] = param_1[3] + 1;
        if (pbVar1 == (byte *)param_1[1]) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
        }
        *(uint *)(param_1 + 2) = uVar9;
        bVar6 = FUN_00e40a14(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        cVar16 = cVar16 + '\x01';
      } while (cVar16 < cVar2);
      goto LAB_00e45578;
    }
    break;
  case 0x6c:
    local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
    uVar7 = FUN_00e41ee0(param_1,3,&local_80);
    bVar6 = 0;
    if ((uVar7 & 1) == 0) goto LAB_00e45578;
    iVar4 = (int)local_80;
    if ((int)local_80 < 1) goto LAB_00e45594;
    iVar13 = 0;
    bVar15 = true;
    do {
      pbVar1 = (byte *)*param_1;
      param_1[3] = param_1[3] + 1;
      if (pbVar1 == (byte *)param_1[1]) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
      }
      *(uint *)(param_1 + 2) = uVar9;
      uVar7 = FUN_00e40a14(param_1,3,"string");
      if ((uVar7 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      iVar13 = iVar13 + 1;
      bVar15 = iVar13 < iVar4;
    } while (iVar4 != iVar13);
LAB_00e45534:
    bVar6 = bVar15 ^ 1;
    goto LAB_00e45578;
  }
  bVar6 = 1;
LAB_00e45578:
  return bVar6 & 1;
}


// ==== 00e456c4  FUN_00e456c4  size=456

undefined8 FUN_00e456c4(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  long lVar7;
  ulong local_38;
  int local_30;
  undefined1 local_24 [4];
  undefined8 local_18;
  
  local_38 = 0;
  local_30 = 0;
  uVar3 = FUN_00e45fc4(param_1,&local_38);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  lVar7 = param_1[5];
  if (local_38 == 0xffffffffffffffff) {
    local_24[0] = 2;
    local_18 = FUN_008390f8(lVar7,local_24);
    puVar1 = *(undefined8 **)(lVar7 + 0x10);
    if (puVar1 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar1 = local_18;
      *(undefined8 **)(lVar7 + 0x10) = puVar1 + 1;
    }
    else {
      FUN_0069c6e4(lVar7 + 8,&local_18);
    }
    uVar5 = *(uint *)(param_1 + 2);
LAB_00e45814:
    if (uVar5 != 0x5d) {
      uVar3 = FUN_00e441b4(param_1);
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      lVar7 = param_1[3];
      pbVar6 = (byte *)*param_1;
      do {
        lVar7 = lVar7 + 1;
        param_1[3] = lVar7;
        if ((byte *)param_1[1] == pbVar6) {
          uVar5 = 0xffffffff;
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
          break;
        }
        bVar2 = *pbVar6;
        uVar5 = (uint)bVar2;
        *param_1 = pbVar6 + 1;
        *(uint *)(param_1 + 2) = (uint)bVar2;
        pbVar6 = pbVar6 + 1;
      } while (bVar2 == 0x4e);
      goto LAB_00e45814;
    }
  }
  else {
    uVar3 = FUN_00e38f10(lVar7);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (local_30 != 0x4e) {
      if (local_30 == 0) {
        if (local_38 != 0) {
          uVar3 = 0;
          do {
            lVar7 = param_1[3];
            pbVar6 = (byte *)*param_1;
            do {
              lVar7 = lVar7 + 1;
              param_1[3] = lVar7;
              if ((byte *)param_1[1] == pbVar6) {
                *(undefined4 *)(param_1 + 2) = 0xffffffff;
                uVar4 = FUN_00e441b4(param_1);
                goto joined_r0x00e45780;
              }
              bVar2 = *pbVar6;
              *param_1 = pbVar6 + 1;
              *(uint *)(param_1 + 2) = (uint)bVar2;
              pbVar6 = pbVar6 + 1;
            } while (bVar2 == 0x4e);
            uVar4 = FUN_00e441b4(param_1);
joined_r0x00e45780:
            if ((uVar4 & 1) == 0) {
              return 0;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < local_38);
        }
      }
      else if (local_38 != 0) {
        uVar3 = FUN_00e441b4(param_1);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        uVar3 = 0;
        while (uVar3 = uVar3 + 1, uVar3 < local_38) {
          uVar4 = FUN_00e441b4(param_1,local_30);
          if ((uVar4 & 1) == 0) {
            return 0;
          }
        }
      }
    }
  }
  *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
  return 1;
}


// ==== 00e4588c  FUN_00e4588c  size=908

undefined8 FUN_00e4588c(undefined8 *param_1)

{
  long *plVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong local_68;
  undefined8 local_60;
  undefined1 *local_58;
  ulong local_50;
  int local_48;
  undefined1 local_40 [8];
  ulong *local_38;
  
  local_50 = 0;
  local_48 = 0;
  uVar3 = FUN_00e45fc4(param_1,&local_50);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_68 = 0;
  local_60 = 0;
  local_58 = (undefined1 *)0x0;
  lVar8 = param_1[5];
  if (local_50 == 0xffffffffffffffff) {
    local_40[0] = 1;
                    /* try { // try from 00e45994 to 00e4599f has its CatchHandler @ 00e45c18 */
    local_38 = (ulong *)FUN_008390f8(lVar8,local_40);
    plVar1 = *(long **)(lVar8 + 0x10);
    if (plVar1 < *(long **)(lVar8 + 0x18)) {
      *plVar1 = (long)local_38;
      *(long **)(lVar8 + 0x10) = plVar1 + 1;
    }
    else {
                    /* try { // try from 00e45aa0 to 00e45aa7 has its CatchHandler @ 00e45c18 */
      FUN_0069c6e4(lVar8 + 8,&local_38);
    }
    if (*(int *)(param_1 + 2) != 0x7d) {
LAB_00e45b0c:
      do {
                    /* try { // try from 00e45b0c to 00e45b87 has its CatchHandler @ 00e45c20 */
        uVar3 = FUN_00e4509c(param_1,&local_68,0);
        if ((uVar3 & 1) == 0) goto LAB_00e45c00;
        lVar9 = param_1[5];
        local_38 = &local_68;
        lVar8 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x10) + -8) + 8),&local_68,
                             &DAT_0047da74,&local_38,local_40);
        *(long *)(lVar9 + 0x20) = lVar8 + 0x38;
        lVar8 = param_1[3];
        pbVar6 = (byte *)*param_1;
        do {
          lVar8 = lVar8 + 1;
          param_1[3] = lVar8;
          if ((byte *)param_1[1] == pbVar6) {
            *(undefined4 *)(param_1 + 2) = 0xffffffff;
            break;
          }
          bVar2 = *pbVar6;
          *param_1 = pbVar6 + 1;
          *(uint *)(param_1 + 2) = (uint)bVar2;
          pbVar6 = pbVar6 + 1;
        } while (bVar2 == 0x4e);
        uVar3 = FUN_00e441b4(param_1);
        if ((uVar3 & 1) == 0) goto LAB_00e45c00;
        lVar8 = param_1[3];
        pbVar6 = (byte *)*param_1;
        do {
          lVar8 = lVar8 + 1;
          param_1[3] = lVar8;
          if ((byte *)param_1[1] == pbVar6) {
            uVar5 = 0xffffffff;
            *(undefined4 *)(param_1 + 2) = 0xffffffff;
            break;
          }
          bVar2 = *pbVar6;
          uVar5 = (uint)bVar2;
          *param_1 = pbVar6 + 1;
          *(uint *)(param_1 + 2) = (uint)bVar2;
          pbVar6 = pbVar6 + 1;
        } while (bVar2 == 0x4e);
        if ((local_68 & 1) == 0) {
          local_68 = local_68 & 0xffffffffffff0000;
          if (uVar5 == 0x7d) break;
          goto LAB_00e45b0c;
        }
        *local_58 = 0;
        local_60 = 0;
      } while (*(int *)(param_1 + 2) != 0x7d);
    }
  }
  else {
                    /* try { // try from 00e458cc to 00e458d3 has its CatchHandler @ 00e45c18 */
    uVar3 = FUN_00e37a6c(lVar8);
    if ((uVar3 & 1) == 0) {
LAB_00e45c00:
      uVar7 = 0;
      goto joined_r0x00e45acc;
    }
    if (local_48 == 0) {
      if (local_50 != 0) {
        uVar3 = 0;
LAB_00e459e8:
        do {
                    /* try { // try from 00e459e8 to 00e45a63 has its CatchHandler @ 00e45c1c */
          uVar4 = FUN_00e4509c(param_1,&local_68,1);
          if ((uVar4 & 1) == 0) goto LAB_00e45c00;
          lVar9 = param_1[5];
          local_38 = &local_68;
          lVar8 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x10) + -8) + 8),
                               &local_68,&DAT_0047da74,&local_38,local_40);
          *(long *)(lVar9 + 0x20) = lVar8 + 0x38;
          lVar8 = param_1[3];
          pbVar6 = (byte *)*param_1;
          do {
            lVar8 = lVar8 + 1;
            param_1[3] = lVar8;
            if ((byte *)param_1[1] == pbVar6) {
              *(undefined4 *)(param_1 + 2) = 0xffffffff;
              break;
            }
            bVar2 = *pbVar6;
            *param_1 = pbVar6 + 1;
            *(uint *)(param_1 + 2) = (uint)bVar2;
            pbVar6 = pbVar6 + 1;
          } while (bVar2 == 0x4e);
          uVar4 = FUN_00e441b4(param_1);
          if ((uVar4 & 1) == 0) goto LAB_00e45c00;
          if ((local_68 & 1) == 0) {
            local_68 = local_68 & 0xffffffffffff0000;
            uVar3 = uVar3 + 1;
            if (local_50 <= uVar3) break;
            goto LAB_00e459e8;
          }
          *local_58 = 0;
          local_60 = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_50);
      }
    }
    else if (local_50 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
                    /* try { // try from 00e45910 to 00e4595f has its CatchHandler @ 00e45c24 */
          uVar4 = FUN_00e4509c(param_1,&local_68,1);
          if ((uVar4 & 1) == 0) goto LAB_00e45c00;
          lVar9 = param_1[5];
          local_38 = &local_68;
          lVar8 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x10) + -8) + 8),
                               &local_68,&DAT_0047da74,&local_38,local_40);
          *(long *)(lVar9 + 0x20) = lVar8 + 0x38;
          uVar4 = FUN_00e441b4(param_1,local_48);
          if ((uVar4 & 1) == 0) goto LAB_00e45c00;
          if ((local_68 & 1) == 0) break;
          *local_58 = 0;
          local_60 = 0;
          uVar3 = uVar3 + 1;
          if (local_50 <= uVar3) goto LAB_00e45ab4;
        }
        local_68 = local_68 & 0xffffffffffff0000;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_50);
    }
  }
LAB_00e45ab4:
  uVar7 = 1;
  *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
joined_r0x00e45acc:
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return uVar7;
}


// ==== 00e45c40  FUN_00e45c40  size=732

/* WARNING: Type propagation algorithm not settling */

uint FUN_00e45c40(undefined8 *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long lVar9;
  byte local_a8;
  undefined4 local_a7;
  undefined1 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  long local_40;
  byte local_38 [16];
  void *local_28;
  
  pbVar1 = (byte *)param_1[1];
  lVar9 = param_1[3] + 1;
  pbVar7 = (byte *)*param_1;
  do {
    pbVar6 = pbVar7;
    param_1[3] = lVar9;
    if (pbVar1 == pbVar6) {
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
      goto switchD_00e45ca4_caseD_4a;
    }
    pbVar7 = pbVar6 + 1;
    bVar2 = *pbVar6;
    lVar9 = lVar9 + 1;
    *param_1 = pbVar7;
    *(uint *)(param_1 + 2) = (uint)bVar2;
  } while (bVar2 == 0x4e);
  switch(bVar2) {
  case 0x49:
    local_60 = (undefined *)((ulong)local_60 & 0xffffffffffff0000);
    uVar3 = FUN_00e41de0(param_1,3,&local_60);
    if ((uVar3 & 1) != 0) {
      *param_2 = (long)(short)local_60;
    }
    goto LAB_00e45e60;
  default:
switchD_00e45ca4_caseD_4a:
    FUN_00e370e8(local_38,param_1);
    lVar9 = param_1[5];
    uVar8 = param_1[3];
                    /* try { // try from 00e45da8 to 00e45dbb has its CatchHandler @ 00e45fa8 */
    FUN_01912ccc(local_90,
                 "expected length type specification (U, i, I, l, L) after \'#\'; last byte: 0x",
                 local_38);
    local_a8 = 8;
    local_a7 = 0x657a6973;
    local_a3 = 0;
                    /* try { // try from 00e45dd4 to 00e45deb has its CatchHandler @ 00e45f78 */
    FUN_00e4032c(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e45dec to 00e45dff has its CatchHandler @ 00e45f38 */
    FUN_00e37194(&local_60,0x71,uVar8,local_78);
    *(undefined1 *)(lVar9 + 0x28) = 1;
    if (*(char *)(lVar9 + 0x29) != '\0') {
      plVar5 = (long *)FUN_01920e78(0x28);
      *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar5 + 1) = local_58;
      FUN_0191153c(plVar5 + 2,auStack_50);
      *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar5[4] = local_40;
                    /* try { // try from 00e45f04 to 00e45f1b has its CatchHandler @ 00e45f1c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_60 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_50);
    FUN_0068f824(&local_60);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    break;
  case 0x4c:
    local_60 = (undefined *)0x0;
    uVar3 = FUN_00e42098(param_1,3,&local_60);
    if ((uVar3 & 1) != 0) {
      *param_2 = (ulong)local_60;
    }
    goto LAB_00e45e60;
  case 0x55:
    param_1[3] = lVar9;
    if (pbVar1 == pbVar7) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)*pbVar7;
      *param_1 = pbVar6 + 2;
    }
    *(uint *)(param_1 + 2) = uVar3;
    uVar4 = FUN_00e40a14(param_1,3,"number");
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulong)*(byte *)(param_1 + 2);
LAB_00e45d38:
      *param_2 = uVar4;
      uVar3 = 1;
      goto LAB_00e45e60;
    }
    break;
  case 0x69:
    param_1[3] = lVar9;
    if (pbVar1 == pbVar7) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)*pbVar7;
      *param_1 = pbVar6 + 2;
    }
    *(uint *)(param_1 + 2) = uVar3;
    uVar4 = FUN_00e40a14(param_1,3,"number");
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulong)*(char *)(param_1 + 2);
      goto LAB_00e45d38;
    }
    break;
  case 0x6c:
    local_60 = (undefined *)((ulong)local_60 & 0xffffffff00000000);
    uVar3 = FUN_00e41ee0(param_1,3,&local_60);
    if ((uVar3 & 1) != 0) {
      *param_2 = (long)(int)local_60;
    }
    goto LAB_00e45e60;
  }
  uVar3 = 0;
LAB_00e45e60:
  return uVar3 & 1;
}


// ==== 00e45fc4  FUN_00e45fc4  size=668

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e45fc4(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  byte local_a8;
  undefined4 local_a7;
  undefined1 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  long local_40;
  byte local_38 [16];
  void *local_28;
  
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0xffffffffffffffff;
  lVar8 = param_1[3] + 1;
  pbVar6 = (byte *)*param_1;
  do {
    pbVar5 = pbVar6;
    param_1[3] = lVar8;
    if ((byte *)param_1[1] == pbVar5) {
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
      return 1;
    }
    pbVar6 = pbVar5 + 1;
    bVar1 = *pbVar5;
    lVar8 = lVar8 + 1;
    *param_1 = pbVar6;
    *(uint *)(param_1 + 2) = (uint)bVar1;
  } while (bVar1 == 0x4e);
  if (bVar1 != 0x23) {
    if (bVar1 != 0x24) {
      return 1;
    }
    param_1[3] = lVar8;
    if ((byte *)param_1[1] == pbVar6) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = (uint)*pbVar6;
      *param_1 = pbVar5 + 2;
    }
    *(uint *)(param_1 + 2) = uVar7;
    *(uint *)(param_2 + 1) = uVar7;
    uVar2 = FUN_00e40a14(param_1,3,"type");
    if ((uVar2 & 1) != 0) {
      lVar8 = param_1[3];
      pbVar6 = (byte *)*param_1;
      do {
        lVar8 = lVar8 + 1;
        param_1[3] = lVar8;
        if ((byte *)param_1[1] == pbVar6) {
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
          goto LAB_00e460cc;
        }
        bVar1 = *pbVar6;
        *param_1 = pbVar6 + 1;
        *(uint *)(param_1 + 2) = (uint)bVar1;
        pbVar6 = pbVar6 + 1;
      } while (bVar1 == 0x4e);
      if (bVar1 == 0x23) goto LAB_00e46090;
LAB_00e460cc:
      uVar2 = FUN_00e40a14(param_1,3,"value");
      if ((uVar2 & 1) != 0) {
        FUN_00e370e8(local_38,param_1);
        lVar8 = param_1[5];
        uVar3 = param_1[3];
                    /* try { // try from 00e460f8 to 00e4610b has its CatchHandler @ 00e462ec */
        FUN_01912ccc(local_90,"expected \'#\' after type information; last byte: 0x",local_38);
        local_a8 = 8;
        local_a7 = 0x657a6973;
        local_a3 = 0;
                    /* try { // try from 00e46124 to 00e4613b has its CatchHandler @ 00e462bc */
        FUN_00e4032c(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e4613c to 00e4614f has its CatchHandler @ 00e4627c */
        FUN_00e37194(&local_60,0x70,uVar3,local_78);
        *(undefined1 *)(lVar8 + 0x28) = 1;
        if (*(char *)(lVar8 + 0x29) != '\0') {
          plVar4 = (long *)FUN_01920e78(0x28);
          *plVar4 = (long)(PTR_DAT_01997f98 + 0x10);
          *(undefined4 *)(plVar4 + 1) = local_58;
          FUN_0191153c(plVar4 + 2,auStack_50);
          *plVar4 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar4[4] = local_40;
                    /* try { // try from 00e46248 to 00e4625f has its CatchHandler @ 00e46260 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar4,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        local_60 = PTR_DAT_01997f98 + 0x10;
        FUN_019237ac(auStack_50);
        FUN_0068f824(&local_60);
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if ((local_90[0] & 1) != 0) {
          free(local_80);
        }
        if ((local_38[0] & 1) != 0) {
          free(local_28);
        }
      }
    }
    return 0;
  }
LAB_00e46090:
  uVar3 = FUN_00e45c40(param_1,param_2);
  return uVar3;
}


// ==== 00e470a4  FUN_00e470a4  size=296

void FUN_00e470a4(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long local_60;
  long *local_58;
  
  *param_1 = *param_2;
  lVar2 = param_2[1];
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[2] = 0;
                    /* try { // try from 00e470ec to 00e470f3 has its CatchHandler @ 00e472d4 */
  FUN_00e74b34(param_1 + 3,param_3);
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
                    /* try { // try from 00e47108 to 00e4711f has its CatchHandler @ 00e471fc */
  FUN_01801d38(0x38d1b717,param_1 + 0x2c,1);
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
                    /* try { // try from 00e47138 to 00e47143 has its CatchHandler @ 00e471cc */
  FUN_00e75a4c(&local_60,0x3f800000,*(undefined8 *)(*param_1 + 0xbc8));
  plVar1 = local_58;
  lVar2 = local_60;
  local_60 = 0;
  local_58 = (long *)0x0;
  plVar3 = (long *)param_1[0x28];
  param_1[0x27] = lVar2;
  param_1[0x28] = (long)plVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00e47310  FUN_00e47310  size=264

void FUN_00e47310(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  undefined4 local_f0 [4];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_d8 = param_3[1];
  local_e0 = *param_3;
  local_c8 = *(undefined4 *)(param_3 + 3);
  local_d0 = param_3[2];
  local_70 = param_3[0xe];
  uStack_88 = param_3[0xb];
  local_90 = param_3[10];
  uStack_78 = param_3[0xd];
  uStack_80 = param_3[0xc];
  uStack_98 = param_3[9];
  uStack_a0 = param_3[8];
  uStack_b8 = param_3[5];
  local_c0 = param_3[4];
  uStack_a8 = param_3[7];
  local_b0 = param_3[6];
  pvStack_58 = (void *)param_4[1];
  local_60 = (void *)*param_4;
  local_50 = param_4[2];
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  local_f0[0] = param_2;
                    /* try { // try from 00e47380 to 00e47387 has its CatchHandler @ 00e47418 */
  FUN_00e4748c(param_1,local_f0);
  pvVar2 = local_60;
  pvVar5 = pvStack_58;
  if (local_60 != (void *)0x0) {
    while (pvVar5 != pvVar2) {
      plVar4 = *(long **)((long)pvVar5 + -8);
      pvVar5 = (void *)((long)pvVar5 + -0x10);
      if ((plVar4 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
    }
    pvStack_58 = pvVar2;
    free(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e4748c  FUN_00e4748c  size=1820

void FUN_00e4748c(long *param_1,undefined4 *param_2)

{
  float *pfVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  float *pfVar11;
  undefined8 uVar12;
  ulong uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  undefined8 *puVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  undefined8 uVar34;
  long local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  long local_4f0;
  long lStack_4e8;
  undefined1 auStack_4d8 [288];
  undefined8 *local_3b8;
  undefined8 uStack_3b0;
  undefined8 *local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  long *local_390;
  long local_388;
  long lStack_380;
  long local_370;
  long local_368;
  undefined8 uStack_360;
  long local_358;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined1 local_338;
  long local_330;
  undefined8 local_328;
  ulong local_320;
  long local_318;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined1 local_2f8;
  undefined1 auStack_2f0 [464];
  long local_120 [3];
  long local_108 [2];
  long local_f8;
  void *local_e8;
  void *local_e0;
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  void *local_a0;
  void *local_98;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  puVar3 = (undefined4 *)param_1[0x2a];
  lVar18 = param_1[0x29];
  if (puVar3 < (undefined4 *)param_1[0x2b]) {
    puVar17 = puVar3 + 0x2c;
    *puVar3 = *param_2;
    uVar12 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar3 + 4) = uVar12;
    uVar12 = *(undefined8 *)(param_2 + 8);
    puVar3[10] = param_2[10];
    *(undefined8 *)(puVar3 + 8) = uVar12;
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    uVar12 = *(undefined8 *)(param_2 + 0x10);
    uVar34 = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(puVar3 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(puVar3 + 0xc) = uVar9;
    *(undefined8 *)(puVar3 + 0x12) = uVar34;
    *(undefined8 *)(puVar3 + 0x10) = uVar12;
    auVar23 = *(undefined1 (*) [16])(param_2 + 0x14);
    uVar12 = *(undefined8 *)(param_2 + 0x18);
    uVar34 = *(undefined8 *)(param_2 + 0x1a);
    uVar32 = *(undefined8 *)(param_2 + 0x1e);
    uVar29 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(puVar3 + 0x26) = 0;
    *(undefined8 *)(puVar3 + 0x28) = 0;
    *(undefined8 *)(puVar3 + 0x24) = 0;
    *(undefined8 *)(puVar3 + 0x1a) = uVar34;
    *(undefined8 *)(puVar3 + 0x18) = uVar12;
    *(undefined8 *)(puVar3 + 0x1e) = uVar32;
    *(undefined8 *)(puVar3 + 0x1c) = uVar29;
    *(undefined8 *)(puVar3 + 0x20) = uVar9;
    *(long *)(puVar3 + 0x16) = auVar23._8_8_;
    *(long *)(puVar3 + 0x14) = auVar23._0_8_;
    *(undefined8 *)(puVar3 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(puVar3 + 0x26) = *(undefined8 *)(param_2 + 0x26);
    *(undefined8 *)(puVar3 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x24) = 0;
    *(undefined8 *)(param_2 + 0x26) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    param_1[0x2a] = (long)puVar17;
    plVar20 = *(long **)(puVar3 + 0x26);
    puVar15 = puVar3 + 0x24;
    if (plVar20 != *(long **)(puVar3 + 0x28)) {
LAB_00e4754c:
      *plVar20 = param_1[0x27];
      lVar10 = param_1[0x28];
      plVar20[1] = lVar10;
      if (lVar10 != 0) {
        FUN_0192a820(1,lVar10 + 8);
      }
      *(long **)(puVar17 + -6) = plVar20 + 2;
      local_3a8 = (undefined8 *)0x0;
      uStack_3a0 = 0;
      pvVar8 = malloc(0x68);
      puVar21 = local_3a8;
      goto joined_r0x00e475bc;
    }
  }
  else {
    FUN_00e48d2c(param_1 + 0x29);
    puVar17 = (undefined4 *)param_1[0x2a];
    plVar20 = *(long **)(puVar17 + -6);
    puVar15 = puVar17 + -8;
    if (plVar20 != *(long **)(puVar17 + -4)) goto LAB_00e4754c;
  }
  FUN_0079533c(puVar15,param_1 + 0x27);
  local_3a8 = (undefined8 *)0x0;
  uStack_3a0 = 0;
  pvVar8 = malloc(0x68);
  puVar21 = local_3a8;
joined_r0x00e475bc:
  if (pvVar8 != (void *)0x0) {
    local_3a8 = (undefined8 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
    local_3a8[-1] = pvVar8;
    if (local_3a8 != (undefined8 *)0x0) {
      uStack_3a0 = 0x16;
      uVar12 = *(undefined8 *)(puVar17 + -0x20);
      local_3a8[1] = *(undefined8 *)(puVar17 + -0x1e);
      *local_3a8 = uVar12;
      uVar12 = *(undefined8 *)(puVar17 + -0x1c);
      local_3a8[3] = *(undefined8 *)(puVar17 + -0x1a);
      local_3a8[2] = uVar12;
      uVar12 = *(undefined8 *)(puVar17 + -0x18);
      local_3a8[5] = *(undefined8 *)(puVar17 + -0x16);
      local_3a8[4] = uVar12;
      uVar12 = *(undefined8 *)(puVar17 + -0x14);
      local_3a8[7] = *(undefined8 *)(puVar17 + -0x12);
      local_3a8[6] = uVar12;
      uVar12 = *(undefined8 *)(puVar17 + -0x10);
      local_3a8[9] = *(undefined8 *)(puVar17 + -0xe);
      local_3a8[8] = uVar12;
      *(undefined4 *)(local_3a8 + 10) = puVar17[-0xc];
      *(undefined4 *)((long)local_3a8 + 0x54) = puVar17[-0xb];
      local_3b8 = (undefined8 *)0x0;
      uStack_3b0 = 0;
      pvVar8 = malloc(0x68);
      if (pvVar8 != (void *)0x0) {
        puVar21 = (undefined8 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
        puVar21[-1] = pvVar8;
        if (puVar21 != (undefined8 *)0x0) {
          auVar23 = NEON_fmov(0x3f800000,4);
          uVar9 = NEON_fmov(0x3f800000,4);
          uStack_3b0 = 0x16;
          uVar34 = auVar23._8_8_;
          puVar21[1] = uVar34;
          uVar12 = auVar23._0_8_;
          *puVar21 = uVar12;
          puVar21[3] = uVar34;
          puVar21[2] = uVar12;
          puVar21[5] = uVar34;
          puVar21[4] = uVar12;
          puVar21[7] = uVar34;
          puVar21[6] = uVar12;
          puVar21[9] = uVar34;
          puVar21[8] = uVar12;
          puVar21[10] = uVar9;
                    /* try { // try from 00e47650 to 00e4766b has its CatchHandler @ 00e47c30 */
          local_3b8 = puVar21;
          FUN_00e777dc(&local_398,&local_3a8,&local_3b8);
          if (local_3b8 != (undefined8 *)0x0) {
            free((void *)local_3b8[-1]);
          }
          if (local_3a8 != (undefined8 *)0x0) {
            free((void *)local_3a8[-1]);
          }
          puVar21 = *(undefined8 **)(puVar17 + -6);
          if (puVar21 == *(undefined8 **)(puVar17 + -4)) {
                    /* try { // try from 00e476c4 to 00e476cf has its CatchHandler @ 00e47ba8 */
            FUN_0079533c(puVar15,&local_398);
          }
          else {
            *puVar21 = local_398;
            puVar21[1] = local_390;
            if (local_390 != (long *)0x0) {
              FUN_0192a820(1,local_390 + 1);
            }
            *(undefined8 **)(puVar17 + -6) = puVar21 + 2;
          }
          uVar12 = *(undefined8 *)(*param_1 + (ulong)(uint)puVar17[-0x2c] * 8 + 0xbc8);
          memcpy(auStack_4d8,param_1 + 3,0x120);
                    /* try { // try from 00e476fc to 00e47713 has its CatchHandler @ 00e47c20 */
          FUN_00e72364(auStack_2f0,uVar12,puVar17 + -0x28,auStack_4d8);
                    /* try { // try from 00e47718 to 00e4771f has its CatchHandler @ 00e47c1c */
          FUN_00b636d8(&local_330,local_120);
                    /* try { // try from 00e47720 to 00e4772f has its CatchHandler @ 00e47bb8 */
          FUN_00e72950(auStack_2f0,&local_330,2);
          if (local_330 != 0) {
            free(*(void **)(local_330 + -8));
          }
          puVar21 = *(undefined8 **)(param_1[0x2a] + -0x20);
          puVar4 = *(undefined8 **)(param_1[0x2a] + -0x18);
          if (puVar21 != puVar4) {
            do {
                    /* try { // try from 00e477bc to 00e477d7 has its CatchHandler @ 00e47c74 */
              uVar12 = (**(code **)(*(long *)*puVar21 + 0x18))();
              FUN_00971460(param_1 + 0x47,uVar12,uVar12,1);
              uVar19 = param_1[0x48];
              pvVar8 = (void *)param_1[0x47];
              uVar13 = uVar19 + 3;
              if (-1 < (long)uVar19) {
                uVar13 = uVar19;
              }
              uVar16 = uVar13 & 0xfffffffffffffffc;
              if (3 < (long)uVar19) {
                uVar2 = uVar16;
                if ((long)uVar16 < 5) {
                  uVar2 = 4;
                }
                memset(pvVar8,0,uVar2 << 2);
              }
              if ((long)uVar16 < (long)uVar19) {
                memset((void *)((long)pvVar8 + uVar16 * 4),0,
                       uVar19 * 4 + ((long)uVar13 >> 2) * -0x10);
              }
              local_4f0 = param_1[0x47];
              lStack_4e8 = param_1[0x48];
                    /* try { // try from 00e47850 to 00e4796f has its CatchHandler @ 00e47c74 */
              (**(code **)(*(long *)*puVar21 + 0x20))((long *)*puVar21,local_108,&local_4f0);
              uVar13 = param_1[0x48];
              if (uVar13 == 0) {
                fVar22 = 0.0;
              }
              else {
                pfVar11 = (float *)param_1[0x47];
                uVar19 = uVar13 + 3;
                uVar16 = uVar13 + 7;
                if (-1 < (long)uVar13) {
                  uVar19 = uVar13;
                  uVar16 = uVar13;
                }
                if (uVar13 + 3 < 7) {
                  fVar22 = *pfVar11 * *pfVar11;
                  if (1 < (long)uVar13) {
                    lVar10 = uVar13 - 1;
                    do {
                      pfVar11 = pfVar11 + 1;
                      lVar10 = lVar10 + -1;
                      fVar22 = *pfVar11 + *pfVar11 * fVar22;
                    } while (lVar10 != 0);
                  }
                }
                else {
                  uVar19 = uVar19 & 0xfffffffffffffffc;
                  auVar23._0_4_ = *pfVar11 * *pfVar11;
                  auVar23._4_4_ = pfVar11[1] * pfVar11[1];
                  auVar23._8_4_ = pfVar11[2] * pfVar11[2];
                  auVar23._12_4_ = pfVar11[3] * pfVar11[3];
                  if (7 < (long)uVar13) {
                    uVar16 = uVar16 & 0xfffffffffffffff8;
                    fVar22 = pfVar11[4] * pfVar11[4];
                    fVar25 = pfVar11[5] * pfVar11[5];
                    fVar26 = pfVar11[6] * pfVar11[6];
                    fVar27 = pfVar11[7] * pfVar11[7];
                    auVar24 = auVar23;
                    if (0xf < (long)uVar13) {
                      pfVar14 = pfVar11 + 0xc;
                      lVar10 = 8;
                      do {
                        pfVar1 = pfVar14 + -4;
                        pfVar6 = pfVar14 + -2;
                        pfVar7 = pfVar14 + 2;
                        uVar34 = *(undefined8 *)pfVar14;
                        lVar10 = lVar10 + 8;
                        pfVar14 = pfVar14 + 8;
                        fVar28 = (float)*(undefined8 *)pfVar1;
                        fVar30 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                        fVar31 = (float)*(undefined8 *)pfVar6;
                        fVar33 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                        auVar24._0_4_ = auVar23._0_4_ + fVar28 * fVar28;
                        auVar24._4_4_ = auVar23._4_4_ + fVar30 * fVar30;
                        auVar24._8_4_ = auVar23._8_4_ + fVar31 * fVar31;
                        auVar24._12_4_ = auVar23._12_4_ + fVar33 * fVar33;
                        fVar28 = (float)uVar34;
                        fVar30 = (float)((ulong)uVar34 >> 0x20);
                        fVar31 = (float)*(undefined8 *)pfVar7;
                        fVar33 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                        fVar22 = fVar22 + fVar28 * fVar28;
                        fVar25 = fVar25 + fVar30 * fVar30;
                        fVar26 = fVar26 + fVar31 * fVar31;
                        fVar27 = fVar27 + fVar33 * fVar33;
                        auVar23 = auVar24;
                      } while (lVar10 < (long)uVar16);
                    }
                    auVar23._0_4_ = fVar22 + auVar24._0_4_;
                    auVar23._4_4_ = fVar25 + auVar24._4_4_;
                    auVar23._8_4_ = fVar26 + auVar24._8_4_;
                    auVar23._12_4_ = fVar27 + auVar24._12_4_;
                    if ((long)uVar16 < (long)uVar19) {
                      pfVar14 = pfVar11 + uVar16;
                      auVar23._0_4_ = auVar23._0_4_ + *pfVar14 * *pfVar14;
                      auVar23._4_4_ = auVar23._4_4_ + pfVar14[1] * pfVar14[1];
                      auVar23._8_4_ = auVar23._8_4_ + pfVar14[2] * pfVar14[2];
                      auVar23._12_4_ = auVar23._12_4_ + pfVar14[3] * pfVar14[3];
                    }
                  }
                  auVar24 = NEON_ext(auVar23,auVar23,8,1);
                  fVar22 = auVar23._0_4_ + auVar23._4_4_ + auVar24._0_4_ + auVar24._4_4_;
                  if ((long)uVar19 < (long)uVar13) {
                    lVar10 = (long)uVar13 % 4;
                    pfVar11 = pfVar11 + uVar19;
                    do {
                      lVar10 = lVar10 + -1;
                      fVar22 = *pfVar11 + *pfVar11 * fVar22;
                      pfVar11 = pfVar11 + 1;
                    } while (lVar10 != 0);
                  }
                }
              }
              param_1[0x49] = (long)((double)param_1[0x49] + (double)(fVar22 * 0.5));
              FUN_00887968(param_1 + 0x44,uVar12,*(undefined4 *)((long)param_1 + 0x134));
              pvVar8 = (void *)param_1[0x44];
              uVar19 = param_1[0x46] * param_1[0x45];
              uVar13 = uVar19 + 3;
              if (-1 < (long)uVar19) {
                uVar13 = uVar19;
              }
              uVar16 = uVar13 & 0xfffffffffffffffc;
              if (3 < (long)uVar19) {
                uVar2 = uVar16;
                if ((long)uVar16 < 5) {
                  uVar2 = 4;
                }
                memset(pvVar8,0,uVar2 << 2);
              }
              if ((long)uVar16 < (long)uVar19) {
                memset((void *)((long)pvVar8 + uVar16 * 4),0,
                       uVar19 * 4 + ((long)uVar13 >> 2) * -0x10);
              }
              local_518 = param_1[0x44];
              uStack_508 = SUB168(*(undefined1 (*) [16])(param_1 + 0x45),8);
              local_510 = SUB168(*(undefined1 (*) [16])(param_1 + 0x45),0);
                    /* try { // try from 00e479fc to 00e47a07 has its CatchHandler @ 00e47c74 */
              local_500 = local_510;
              (**(code **)(*(long *)*puVar21 + 0x28))
                        ((long *)*puVar21,local_108,&local_d0,&local_518);
              local_320 = (ulong)*(uint *)(param_1 + 0x26);
              local_368 = param_1[0x45];
              local_330 = param_1[0x44];
              local_388 = param_1[0x47];
              lStack_380 = param_1[0x48];
              uStack_360 = 1;
              local_370 = local_330 + local_368 * local_320 * 4;
              local_308 = 0;
              uStack_300 = 0;
              local_2f8 = 0;
              local_348 = 0;
              uStack_340 = 0;
              local_338 = 0;
                    /* try { // try from 00e47a58 to 00e47a6b has its CatchHandler @ 00e47c70 */
              local_358 = local_368;
              local_328 = uVar12;
              local_318 = local_368;
              FUN_01802074(param_1 + 0x2c,((long)puVar3 - lVar18 >> 4) * 0x2e8ba2e8ba2e8ba3,
                           &local_330,&local_370,&local_388);
              puVar21 = puVar21 + 2;
            } while (puVar21 != puVar4);
          }
          if (local_a0 != (void *)0x0) {
            local_98 = local_a0;
            free(local_a0);
          }
          if (local_b8 != (void *)0x0) {
            local_b0 = local_b8;
            free(local_b8);
          }
          if (local_d0 != (void *)0x0) {
            local_c8 = local_d0;
            free(local_d0);
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            free(local_e8);
          }
          if (local_f8 != 0) {
            free(*(void **)(local_f8 + -8));
          }
          if (local_108[0] != 0) {
            free(*(void **)(local_108[0] + -8));
          }
          if (local_120[0] != 0) {
            free(*(void **)(local_120[0] + -8));
          }
          if ((local_390 != (long *)0x0) &&
             (lVar18 = FUN_0192a880(0xffffffffffffffff,local_390 + 1), lVar18 == 0)) {
            (**(code **)(*local_390 + 0x10))(local_390);
            FUN_01910a4c(local_390);
          }
          if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      uVar12 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00e47b8c to 00e47ba3 has its CatchHandler @ 00e47c34 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar12,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  local_3a8 = puVar21;
  uVar12 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 00e47b64 to 00e47b7b has its CatchHandler @ 00e47c54 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar12,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00e47d20  FUN_00e47d20  size=3088

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e47d20(undefined8 *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined8 *puVar10;
  ulong uVar11;
  void *__ptr;
  float *pfVar12;
  undefined8 *puVar13;
  ulong uVar14;
  float *pfVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  void *pvVar27;
  ulong uVar28;
  void *pvVar29;
  uint *puVar30;
  undefined8 uVar31;
  long lVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar40 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  long local_4a8;
  long lStack_4a0;
  ulong local_490 [2];
  undefined1 auStack_480 [288];
  undefined8 *local_360;
  undefined8 *puStack_358;
  long local_348;
  undefined8 uStack_340;
  undefined8 *local_338;
  undefined8 *local_330;
  undefined8 *local_328;
  undefined8 *local_320;
  undefined8 *local_318;
  undefined8 *local_310;
  undefined8 *local_308;
  long local_300;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long local_140 [3];
  long local_128 [2];
  long local_118;
  void *local_108;
  void *local_100;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  lVar20 = param_2[0x29];
  lVar32 = param_2[0x2a];
  if (lVar20 == lVar32) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    lVar20 = *(long *)(lVar2 + 0x28);
    goto LAB_00e488ec;
  }
  if (param_3 != 0) {
    FUN_01910e40(param_3,"Stepping scale.\n",0x10);
    lVar20 = param_2[0x29];
    lVar32 = param_2[0x2a];
  }
  lVar21 = param_2[0x26];
  plVar25 = param_2 + 0x2c;
  FUN_01802a98(&local_310,plVar25);
  local_318 = (undefined8 *)0x0;
  local_320 = (undefined8 *)0x0;
                    /* try { // try from 00e47da8 to 00e47ddb has its CatchHandler @ 00e48958 */
  FUN_00971460(&local_320,local_308,local_308,1);
  puVar13 = local_310;
  if (local_318 != local_308) {
    FUN_00971460(&local_320,local_308,local_308,1);
    local_308 = local_318;
  }
  puVar10 = (undefined8 *)((long)local_308 + 3);
  if (-1 < (long)local_308) {
    puVar10 = local_308;
  }
  uVar14 = (ulong)puVar10 & 0xfffffffffffffffc;
  if (3 < (long)local_308) {
    lVar16 = 0;
    puVar10 = local_320;
    puVar23 = puVar13;
    do {
      uVar31 = *puVar23;
      lVar16 = lVar16 + 4;
      puVar10[1] = CONCAT44(-(float)((ulong)puVar23[1] >> 0x20),-(float)puVar23[1]);
      *puVar10 = CONCAT44(-(float)((ulong)uVar31 >> 0x20),-(float)uVar31);
      puVar10 = puVar10 + 2;
      puVar23 = puVar23 + 2;
    } while (lVar16 < (long)uVar14);
  }
  uVar26 = (long)local_308 % 4;
  uVar1 = (int)((ulong)(lVar32 - lVar20) >> 4) * (int)lVar21 * -0x45d1745d;
  if (uVar26 != 0 && (long)uVar26 < 0 == SBORROW8((long)local_308,uVar14)) {
    if (7 < uVar26) {
      lVar20 = uVar14 * 4;
      if (((ulong)((long)puVar13 + (long)local_308 * 4) <= (ulong)((long)local_320 + lVar20)) ||
         ((ulong)((long)local_320 + (long)local_308 * 4) <= (ulong)((long)puVar13 + lVar20))) {
        uVar18 = uVar26 & 0xfffffffffffffff8;
        uVar14 = uVar14 + uVar18;
        pfVar15 = (float *)((long)local_320 + lVar20 + 0x10);
        pfVar12 = (float *)((long)puVar13 + lVar20 + 0x10);
        uVar17 = uVar18;
        do {
          pfVar3 = pfVar12 + -2;
          uVar31 = *(undefined8 *)(pfVar12 + -4);
          fVar48 = *pfVar12;
          fVar34 = pfVar12[1];
          fVar33 = pfVar12[2];
          fVar49 = pfVar12[3];
          uVar17 = uVar17 - 8;
          pfVar12 = pfVar12 + 8;
          *(ulong *)(pfVar15 + -2) =
               CONCAT44(-(float)((ulong)*(undefined8 *)pfVar3 >> 0x20),-(float)*(undefined8 *)pfVar3
                       );
          *(ulong *)(pfVar15 + -4) = CONCAT44(-(float)((ulong)uVar31 >> 0x20),-(float)uVar31);
          pfVar15[4] = -fVar33;
          pfVar15[5] = -fVar49;
          *pfVar15 = -fVar48;
          pfVar15[1] = -fVar34;
          pfVar15 = pfVar15 + 8;
        } while (uVar17 != 0);
        if (uVar26 == uVar18) goto LAB_00e47ed4;
      }
    }
    lVar20 = (long)local_308 - uVar14;
    pfVar12 = (float *)((long)local_320 + uVar14 * 4);
    pfVar15 = (float *)((long)puVar13 + uVar14 * 4);
    do {
      lVar20 = lVar20 + -1;
      *pfVar12 = -*pfVar15;
      pfVar12 = pfVar12 + 1;
      pfVar15 = pfVar15 + 1;
    } while (lVar20 != 0);
  }
LAB_00e47ed4:
  if (local_310 != (undefined8 *)0x0) {
    free((void *)local_310[-1]);
  }
  puVar13 = local_320;
  fVar48 = *(float *)((long)local_320 + (ulong)uVar1 * 4);
  local_338 = (undefined8 *)0x0;
  local_330 = (undefined8 *)0x0;
  local_328 = (undefined8 *)0x0;
  if (param_2[0x2a] - param_2[0x29] != 0) {
    lVar20 = param_2[0x2a] - param_2[0x29] >> 4;
    if ((ulong)(lVar20 * 0x2e8ba2e8ba2e8ba3) >> 0x39 != 0) {
                    /* try { // try from 00e48924 to 00e4892b has its CatchHandler @ 00e48940 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_338);
    }
                    /* try { // try from 00e47f24 to 00e47f27 has its CatchHandler @ 00e48940 */
    local_338 = (undefined8 *)FUN_0068b3fc(lVar20 * 0x45d1745d1745d180);
    uVar8 = _UNK_00415c78;
    uVar31 = _DAT_00415c70;
    local_328 = local_338 + lVar20 * 0x8ba2e8ba2e8ba30;
    puVar10 = local_338;
    do {
      puVar10[1] = uVar8;
      *puVar10 = uVar31;
      puVar10[2] = 0;
      *(undefined4 *)(puVar10 + 3) = 0;
      puVar10[5] = 0;
      puVar10[4] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
      puVar10[9] = 0;
      puVar10[8] = 0;
      puVar10[0xb] = 0;
      puVar10[10] = 0;
      puVar10[0xd] = 0;
      puVar10[0xc] = 0;
      puVar10[0xe] = 0;
      puVar10 = puVar10 + 0x10;
    } while (puVar10 != local_328);
  }
  local_348 = 0;
  uStack_340 = 0;
  local_360 = puVar13;
  puStack_358 = local_318;
                    /* try { // try from 00e47f78 to 00e47f83 has its CatchHandler @ 00e48930 */
  local_330 = local_328;
  fVar33 = (float)FUN_018033b0(plVar25,&local_360);
  dVar7 = (double)NEON_fminnm(DAT_00417ed0 / (double)ABS(fVar48),0x3ff0000000000000);
  fVar34 = (float)dVar7;
  if (local_348 != 0) {
    free(*(void **)(local_348 + -8));
  }
  if ((((1.1754944e-38 <= fVar34) && (fVar34 != INFINITY)) && (fVar34 != 0.0)) && (!NAN(fVar34))) {
    uVar14 = 0;
    do {
      lVar20 = param_2[0x29];
      if (param_2[0x2a] == lVar20) {
        fVar49 = 0.0;
      }
      else {
        lVar32 = 0;
        uVar26 = 0;
        fVar49 = 0.0;
        do {
          puVar30 = (uint *)(lVar20 + uVar26 * 0xb0);
          uVar31 = *(undefined8 *)(*param_2 + (ulong)*puVar30 * 8 + 0xbc8);
          memcpy(auStack_480,param_2 + 3,0x120);
                    /* try { // try from 00e480b0 to 00e480c3 has its CatchHandler @ 00e48a30 */
          FUN_00e72364((float)(double)param_2[2],&local_310,uVar31,puVar30 + 4,auStack_480);
                    /* try { // try from 00e480c4 to 00e480cf has its CatchHandler @ 00e48a3c */
          FUN_00b636d8(local_490,local_140);
          uVar18 = (ulong)*(uint *)(param_2 + 0x26);
          uVar17 = uVar18;
          if (((local_490[0] & 3) == 0) &&
             (uVar17 = (ulong)-((uint)local_490[0] >> 2) & 3, uVar18 <= uVar17)) {
            uVar17 = uVar18;
          }
          uVar22 = uVar18 - uVar17;
          uVar28 = uVar22 + 3;
          if (-1 < (long)uVar22) {
            uVar28 = uVar22;
          }
          lVar21 = uVar26 * uVar18;
          if (uVar17 != 0) {
            if ((uVar17 < 8) ||
               ((local_490[0] < (long)local_320 + lVar21 * 4 + uVar17 * 4 &&
                ((ulong)((long)local_320 + lVar21 * 4) < local_490[0] + uVar17 * 4)))) {
              uVar24 = 0;
            }
            else {
              uVar24 = uVar17 & 0xfffffff8;
              puVar13 = (undefined8 *)(local_490[0] + 0x10);
              pfVar12 = (float *)((long)local_320 + lVar32 * uVar18 + 0x10);
              uVar11 = uVar24;
              do {
                pfVar15 = pfVar12 + -2;
                uVar31 = *(undefined8 *)(pfVar12 + -4);
                fVar35 = *pfVar12;
                fVar36 = pfVar12[1];
                fVar37 = pfVar12[2];
                fVar38 = pfVar12[3];
                uVar11 = uVar11 - 8;
                pfVar12 = pfVar12 + 8;
                puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) +
                                       fVar34 * (float)((ulong)*(undefined8 *)pfVar15 >> 0x20),
                                       (float)puVar13[-1] + fVar34 * (float)*(undefined8 *)pfVar15);
                puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) +
                                       fVar34 * (float)((ulong)uVar31 >> 0x20),
                                       (float)puVar13[-2] + fVar34 * (float)uVar31);
                puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) + fVar34 * fVar38,
                                      (float)puVar13[1] + fVar34 * fVar37);
                *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) + fVar34 * fVar36,
                                    (float)*puVar13 + fVar34 * fVar35);
                puVar13 = puVar13 + 4;
              } while (uVar11 != 0);
              if (uVar17 == uVar24) goto LAB_00e48174;
            }
            lVar16 = uVar17 - uVar24;
            pfVar12 = (float *)((long)local_320 + lVar32 * uVar18 + uVar24 * 4);
            pfVar15 = (float *)(local_490[0] + uVar24 * 4);
            do {
              lVar16 = lVar16 + -1;
              *pfVar15 = fVar34 + *pfVar12 * *pfVar15;
              pfVar12 = pfVar12 + 1;
              pfVar15 = pfVar15 + 1;
            } while (lVar16 != 0);
          }
LAB_00e48174:
          lVar16 = (uVar28 & 0xfffffffffffffffc) + uVar17;
          if (3 < (long)uVar22) {
            uVar24 = uVar17;
            puVar13 = (undefined8 *)((long)local_320 + lVar32 * uVar18 + uVar17 * 4);
            pfVar12 = (float *)(local_490[0] + uVar17 * 4);
            do {
              uVar8 = puVar13[1];
              uVar31 = *puVar13;
              uVar24 = uVar24 + 4;
              pfVar12[4] = pfVar12[2] + fVar34 * (float)uVar8;
              pfVar12[5] = pfVar12[3] + fVar34 * (float)((ulong)uVar8 >> 0x20);
              *pfVar12 = *pfVar12 + fVar34 * (float)uVar31;
              pfVar12[1] = pfVar12[1] + fVar34 * (float)((ulong)uVar31 >> 0x20);
              puVar13 = puVar13 + 2;
              pfVar12 = pfVar12 + 4;
            } while ((long)uVar24 < lVar16);
          }
          if (lVar16 < (long)uVar18) {
            uVar22 = (long)uVar22 % 4;
            if (7 < uVar22) {
              lVar19 = (uVar17 + (uVar28 & 0xfffffffffffffffc)) * 4;
              if (((undefined8 *)((long)local_320 + (uVar26 * 4 + 4) * uVar18) <=
                   (undefined8 *)(local_490[0] + lVar19)) ||
                 (local_490[0] + uVar18 * 4 <= (ulong)((long)local_320 + lVar21 * 4 + lVar19))) {
                uVar28 = uVar22 & 0xfffffffffffffff8;
                puVar13 = (undefined8 *)(local_490[0] + lVar19) + 2;
                lVar16 = lVar16 + uVar28;
                pfVar12 = (float *)((long)local_320 + lVar32 * uVar18 + lVar19 + 0x10);
                uVar17 = uVar28;
                do {
                  pfVar15 = pfVar12 + -2;
                  uVar31 = *(undefined8 *)(pfVar12 + -4);
                  fVar35 = *pfVar12;
                  fVar36 = pfVar12[1];
                  fVar37 = pfVar12[2];
                  fVar38 = pfVar12[3];
                  uVar17 = uVar17 - 8;
                  pfVar12 = pfVar12 + 8;
                  puVar13[-1] = CONCAT44((float)((ulong)puVar13[-1] >> 0x20) +
                                         fVar34 * (float)((ulong)*(undefined8 *)pfVar15 >> 0x20),
                                         (float)puVar13[-1] + fVar34 * (float)*(undefined8 *)pfVar15
                                        );
                  puVar13[-2] = CONCAT44((float)((ulong)puVar13[-2] >> 0x20) +
                                         fVar34 * (float)((ulong)uVar31 >> 0x20),
                                         (float)puVar13[-2] + fVar34 * (float)uVar31);
                  puVar13[1] = CONCAT44((float)((ulong)puVar13[1] >> 0x20) + fVar34 * fVar38,
                                        (float)puVar13[1] + fVar34 * fVar37);
                  *puVar13 = CONCAT44((float)((ulong)*puVar13 >> 0x20) + fVar34 * fVar36,
                                      (float)*puVar13 + fVar34 * fVar35);
                  puVar13 = puVar13 + 4;
                } while (uVar17 != 0);
                if (uVar22 == uVar28) goto LAB_00e48288;
              }
            }
            lVar21 = uVar18 - lVar16;
            pfVar12 = (float *)(local_490[0] + lVar16 * 4);
            pfVar15 = (float *)((long)local_320 + lVar32 * uVar18 + lVar16 * 4);
            do {
              lVar21 = lVar21 + -1;
              *pfVar12 = fVar34 + *pfVar15 * *pfVar12;
              pfVar12 = pfVar12 + 1;
              pfVar15 = pfVar15 + 1;
            } while (lVar21 != 0);
          }
LAB_00e48288:
          *(float *)(local_490[0] + (ulong)*(uint *)(param_2 + 0x26) * 4) =
               fVar34 + *(float *)((long)local_320 + (ulong)uVar1 * 4) *
                        *(float *)(local_490[0] + (ulong)*(uint *)(param_2 + 0x26) * 4);
                    /* try { // try from 00e482ac to 00e482bb has its CatchHandler @ 00e48a38 */
          FUN_00e72950(&local_310,local_490,1);
          puVar13 = local_338 + uVar26 * 0x10;
          lVar20 = lVar20 + uVar26 * 0xb0;
          puVar13[1] = uStack_1b8;
          *puVar13 = local_1c0;
          puVar13[2] = local_1b0;
          *(undefined4 *)(puVar13 + 3) = local_1a8;
          puVar13[5] = uStack_198;
          puVar13[4] = local_1a0;
          puVar13[7] = uStack_188;
          puVar13[6] = uStack_190;
          puVar13[9] = uStack_178;
          puVar13[8] = local_180;
          puVar13[0xb] = uStack_168;
          puVar13[10] = uStack_170;
          puVar13[0xd] = uStack_158;
          puVar13[0xc] = local_160;
          puVar13[0xe] = local_150;
          puVar10 = *(undefined8 **)(lVar20 + 0x98);
          for (puVar13 = *(undefined8 **)(lVar20 + 0x90); puVar13 != puVar10; puVar13 = puVar13 + 2)
          {
                    /* try { // try from 00e483c4 to 00e483db has its CatchHandler @ 00e48a4c */
            uVar31 = (**(code **)(*(long *)*puVar13 + 0x18))();
            FUN_00971460(param_2 + 0x47,uVar31,uVar31,1);
            uVar18 = param_2[0x48];
            pvVar27 = (void *)param_2[0x47];
            uVar17 = uVar18 + 3;
            if (-1 < (long)uVar18) {
              uVar17 = uVar18;
            }
            uVar28 = uVar17 & 0xfffffffffffffffc;
            if (3 < (long)uVar18) {
              uVar22 = uVar28;
              if ((long)uVar28 < 5) {
                uVar22 = 4;
              }
              memset(pvVar27,0,uVar22 << 2);
            }
            if ((long)uVar28 < (long)uVar18) {
              memset((void *)((long)pvVar27 + uVar28 * 4),0,uVar18 * 4 + ((long)uVar17 >> 2) * -0x10
                    );
            }
            local_4a8 = param_2[0x47];
            lStack_4a0 = param_2[0x48];
                    /* try { // try from 00e48454 to 00e4845f has its CatchHandler @ 00e48a4c */
            (**(code **)(*(long *)*puVar13 + 0x20))((long *)*puVar13,local_128,&local_4a8);
            uVar17 = param_2[0x48];
            if (uVar17 == 0) {
              fVar35 = 0.0;
            }
            else {
              pfVar12 = (float *)param_2[0x47];
              uVar18 = uVar17 + 3;
              uVar28 = uVar17 + 7;
              if (-1 < (long)uVar17) {
                uVar18 = uVar17;
                uVar28 = uVar17;
              }
              if (uVar17 + 3 < 7) {
                fVar35 = *pfVar12 * *pfVar12;
                if (1 < (long)uVar17) {
                  lVar20 = uVar17 - 1;
                  do {
                    pfVar12 = pfVar12 + 1;
                    lVar20 = lVar20 + -1;
                    fVar35 = *pfVar12 + *pfVar12 * fVar35;
                  } while (lVar20 != 0);
                }
              }
              else {
                fVar37 = (float)*(undefined8 *)(pfVar12 + 2);
                fVar38 = (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20);
                fVar35 = (float)*(undefined8 *)pfVar12;
                fVar36 = (float)((ulong)*(undefined8 *)pfVar12 >> 0x20);
                uVar18 = uVar18 & 0xfffffffffffffffc;
                fVar35 = fVar35 * fVar35;
                fVar36 = fVar36 * fVar36;
                fVar37 = fVar37 * fVar37;
                fVar38 = fVar38 * fVar38;
                if (7 < (long)uVar17) {
                  uVar28 = uVar28 & 0xfffffffffffffff8;
                  fVar39 = pfVar12[4] * pfVar12[4];
                  fVar41 = pfVar12[5] * pfVar12[5];
                  fVar42 = pfVar12[6] * pfVar12[6];
                  fVar43 = pfVar12[7] * pfVar12[7];
                  if (0xf < (long)uVar17) {
                    pfVar15 = pfVar12 + 0xc;
                    lVar20 = 8;
                    do {
                      pfVar3 = pfVar15 + -4;
                      pfVar4 = pfVar15 + -2;
                      pfVar5 = pfVar15 + 2;
                      uVar31 = *(undefined8 *)pfVar15;
                      lVar20 = lVar20 + 8;
                      pfVar15 = pfVar15 + 8;
                      fVar44 = (float)*(undefined8 *)pfVar3;
                      fVar45 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                      fVar46 = (float)*(undefined8 *)pfVar4;
                      fVar47 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
                      fVar35 = fVar35 + fVar44 * fVar44;
                      fVar36 = fVar36 + fVar45 * fVar45;
                      fVar37 = fVar37 + fVar46 * fVar46;
                      fVar38 = fVar38 + fVar47 * fVar47;
                      fVar44 = (float)uVar31;
                      fVar45 = (float)((ulong)uVar31 >> 0x20);
                      fVar46 = (float)*(undefined8 *)pfVar5;
                      fVar47 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
                      fVar39 = fVar39 + fVar44 * fVar44;
                      fVar41 = fVar41 + fVar45 * fVar45;
                      fVar42 = fVar42 + fVar46 * fVar46;
                      fVar43 = fVar43 + fVar47 * fVar47;
                    } while (lVar20 < (long)uVar28);
                  }
                  fVar35 = fVar39 + fVar35;
                  fVar36 = fVar41 + fVar36;
                  fVar37 = fVar42 + fVar37;
                  fVar38 = fVar43 + fVar38;
                  if ((long)uVar28 < (long)uVar18) {
                    pfVar15 = pfVar12 + uVar28;
                    fVar35 = fVar35 + *pfVar15 * *pfVar15;
                    fVar36 = fVar36 + pfVar15[1] * pfVar15[1];
                    fVar37 = fVar37 + pfVar15[2] * pfVar15[2];
                    fVar38 = fVar38 + pfVar15[3] * pfVar15[3];
                  }
                }
                auVar40._4_4_ = fVar36;
                auVar40._0_4_ = fVar35;
                auVar40._8_4_ = fVar37;
                auVar40._12_4_ = fVar38;
                auVar6._4_4_ = fVar36;
                auVar6._0_4_ = fVar35;
                auVar6._8_4_ = fVar37;
                auVar6._12_4_ = fVar38;
                auVar40 = NEON_ext(auVar40,auVar6,8,1);
                fVar35 = fVar35 + fVar36 + auVar40._0_4_ + auVar40._4_4_;
                if ((long)uVar18 < (long)uVar17) {
                  lVar20 = (long)uVar17 % 4;
                  pfVar12 = pfVar12 + uVar18;
                  do {
                    lVar20 = lVar20 + -1;
                    fVar35 = *pfVar12 + *pfVar12 * fVar35;
                    pfVar12 = pfVar12 + 1;
                  } while (lVar20 != 0);
                }
              }
            }
            fVar49 = fVar49 + fVar35 * 0.5;
          }
          if (local_490[0] != 0) {
            free(*(void **)(local_490[0] - 8));
          }
          if (local_c0 != (void *)0x0) {
            local_b8 = local_c0;
            free(local_c0);
          }
          if (local_d8 != (void *)0x0) {
            local_d0 = local_d8;
            free(local_d8);
          }
          if (local_f0 != (void *)0x0) {
            local_e8 = local_f0;
            free(local_f0);
          }
          if (local_108 != (void *)0x0) {
            local_100 = local_108;
            free(local_108);
          }
          if (local_118 != 0) {
            free(*(void **)(local_118 + -8));
          }
          if (local_128[0] != 0) {
            free(*(void **)(local_128[0] + -8));
          }
          if (local_140[0] != 0) {
            free(*(void **)(local_140[0] + -8));
          }
          lVar20 = param_2[0x29];
          uVar26 = uVar26 + 1;
          lVar32 = lVar32 + 4;
        } while (uVar26 < (ulong)((param_2[0x2a] - lVar20 >> 4) * 0x2e8ba2e8ba2e8ba3));
      }
      if (param_3 != 0) {
                    /* try { // try from 00e485a0 to 00e48613 has its CatchHandler @ 00e48a28 */
        uVar31 = FUN_01910e40(param_3,"     Line search step: ",0x17);
        uVar31 = FUN_018f9328(uVar31,uVar14);
        FUN_01910e40(uVar31,"; alpha: ",9);
        uVar31 = FUN_018f94a8(fVar34);
        FUN_01910e40(uVar31,"; orig. error: ",0xf);
        uVar31 = FUN_018f9628((int)param_2[0x49]);
        FUN_01910e40(uVar31,"; new error: ",0xd);
        uVar31 = FUN_018f94a8(fVar49);
        FUN_01910e40(uVar31,"\n",1);
      }
      if ((double)(fVar34 * 0.0001 * -fVar33) <= (double)param_2[0x49] - (double)fVar49) break;
      fVar34 = fVar34 * 0.5;
      if ((((ABS(fVar34) < 1.1754944e-38) || (ABS(fVar34) == INFINITY)) || (fVar34 == 0.0)) ||
         (bVar9 = 8 < uVar14, uVar14 = uVar14 + 1, bVar9)) break;
    } while( true );
  }
  puVar13 = (undefined8 *)param_2[0x29];
  local_308 = (undefined8 *)param_2[0x2a];
  param_2[2] = (long)((double)param_2[2] + (double)(fVar48 * fVar34));
  local_310 = local_308;
  if (local_308 != puVar13) {
    lVar32 = 0;
    uVar14 = 0;
    lVar20 = 0x50;
    do {
      puVar13 = (undefined8 *)((long)puVar13 + lVar20);
      uVar14 = uVar14 + 1;
      lVar20 = lVar20 + 0xb0;
      puVar10 = (undefined8 *)((long)local_338 + lVar32);
      uVar31 = *puVar10;
      lVar32 = lVar32 + 0x80;
      puVar13[-7] = puVar10[1];
      puVar13[-8] = uVar31;
      *(undefined4 *)(puVar13 + -6) = *(undefined4 *)(puVar10 + 2);
      *(undefined4 *)((long)puVar13 + -0x2c) = *(undefined4 *)((long)puVar10 + 0x14);
      *(undefined4 *)(puVar13 + -5) = *(undefined4 *)(puVar10 + 3);
      uVar31 = puVar10[4];
      puVar13[-3] = puVar10[5];
      puVar13[-4] = uVar31;
      uVar31 = puVar10[6];
      puVar13[-1] = puVar10[7];
      puVar13[-2] = uVar31;
      uVar31 = puVar10[8];
      puVar13[1] = puVar10[9];
      *puVar13 = uVar31;
      uVar31 = puVar10[10];
      puVar13[3] = puVar10[0xb];
      puVar13[2] = uVar31;
      uVar31 = puVar10[0xc];
      puVar13[5] = puVar10[0xd];
      puVar13[4] = uVar31;
      *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(puVar10 + 0xe);
      *(undefined4 *)((long)puVar13 + 0x34) = *(undefined4 *)((long)puVar10 + 0x74);
      puVar13 = (undefined8 *)param_2[0x29];
      local_308 = (undefined8 *)param_2[0x2a];
      local_310 = puVar13;
    } while (uVar14 < (ulong)(((long)local_308 - (long)puVar13 >> 4) * 0x2e8ba2e8ba2e8ba3));
  }
  if (param_3 != 0) {
                    /* try { // try from 00e48780 to 00e487c3 has its CatchHandler @ 00e48a20 */
    FUN_01910e40(param_3,"     New log scale: ",0x14);
    uVar31 = FUN_018f9628((int)param_2[2]);
    FUN_01910e40(uVar31," (delta ",8);
    uVar31 = FUN_018f94a8(fVar48);
    uVar31 = FUN_01910e40(uVar31,"); resulting scale is ",0x16);
    dVar7 = exp2((double)param_2[2]);
                    /* try { // try from 00e487d0 to 00e487e7 has its CatchHandler @ 00e48a20 */
    uVar31 = FUN_018f9628(SUB84(dVar7,0),uVar31);
    FUN_01910e40(uVar31,"\n",1);
    local_310 = (undefined8 *)param_2[0x29];
    local_308 = (undefined8 *)param_2[0x2a];
  }
  local_300 = param_2[0x2b];
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2a] = 0;
                    /* try { // try from 00e4880c to 00e48823 has its CatchHandler @ 00e48978 */
  FUN_0180350c(plVar25);
  param_2[0x49] = 0;
  FUN_00e48b34(param_1,&local_310);
  puVar13 = local_310;
  puVar10 = local_308;
  if (local_310 != (undefined8 *)0x0) {
    while (puVar23 = puVar10, puVar23 != puVar13) {
      pvVar27 = (void *)puVar23[-4];
      puVar10 = puVar23 + -0x16;
      if (pvVar27 != (void *)0x0) {
        pvVar29 = (void *)puVar23[-3];
        __ptr = pvVar27;
        if (pvVar29 != pvVar27) {
          do {
            plVar25 = *(long **)((long)pvVar29 + -8);
            pvVar29 = (void *)((long)pvVar29 + -0x10);
            if ((plVar25 != (long *)0x0) &&
               (lVar20 = FUN_0192a880(0xffffffffffffffff,plVar25 + 1), lVar20 == 0)) {
              (**(code **)(*plVar25 + 0x10))(plVar25);
              FUN_01910a4c(plVar25);
            }
          } while (pvVar27 != pvVar29);
          __ptr = (void *)puVar23[-4];
        }
        puVar23[-3] = pvVar27;
        free(__ptr);
      }
    }
    local_308 = puVar13;
    free(local_310);
  }
  if (local_338 != (undefined8 *)0x0) {
    local_330 = local_338;
    free(local_338);
  }
  if (local_320 != (undefined8 *)0x0) {
    free((void *)local_320[-1]);
  }
  lVar20 = *(long *)(lVar2 + 0x28);
LAB_00e488ec:
  if (lVar20 == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e48b34  FUN_00e48b34  size=276

void FUN_00e48b34(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x1745d1745d1745d < (ulong)(lVar3 * 0x2e8ba2e8ba2e8ba3)) {
                    /* try { // try from 00e48c40 to 00e48c47 has its CatchHandler @ 00e48c48 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00e48b94 to 00e48b97 has its CatchHandler @ 00e48c48 */
    puVar2 = (undefined4 *)FUN_0068b3fc();
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + lVar3 * 4;
    puVar5 = (undefined4 *)*param_2;
    puVar1 = (undefined4 *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar2;
        *puVar4 = *puVar5;
        uVar6 = *(undefined8 *)(puVar5 + 4);
        *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(puVar5 + 6);
        *(undefined8 *)(puVar4 + 4) = uVar6;
        uVar6 = *(undefined8 *)(puVar5 + 8);
        puVar4[10] = puVar5[10];
        *(undefined8 *)(puVar4 + 8) = uVar6;
        uVar11 = *(undefined8 *)(puVar5 + 0x1a);
        uVar10 = *(undefined8 *)(puVar5 + 0x18);
        uVar7 = *(undefined8 *)(puVar5 + 0x1e);
        uVar6 = *(undefined8 *)(puVar5 + 0x1c);
        uVar9 = *(undefined8 *)(puVar5 + 0x16);
        uVar8 = *(undefined8 *)(puVar5 + 0x14);
        *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(puVar5 + 0x20);
        *(undefined8 *)(puVar4 + 0x1a) = uVar11;
        *(undefined8 *)(puVar4 + 0x18) = uVar10;
        *(undefined8 *)(puVar4 + 0x1e) = uVar7;
        *(undefined8 *)(puVar4 + 0x1c) = uVar6;
        *(undefined8 *)(puVar4 + 0x16) = uVar9;
        *(undefined8 *)(puVar4 + 0x14) = uVar8;
        uVar8 = *(undefined8 *)(puVar5 + 0xc);
        uVar7 = *(undefined8 *)(puVar5 + 0x12);
        uVar6 = *(undefined8 *)(puVar5 + 0x10);
        *(undefined8 *)(puVar4 + 0xe) = *(undefined8 *)(puVar5 + 0xe);
        *(undefined8 *)(puVar4 + 0xc) = uVar8;
        *(undefined8 *)(puVar4 + 0x12) = uVar7;
        *(undefined8 *)(puVar4 + 0x10) = uVar6;
                    /* try { // try from 00e48c04 to 00e48c0f has its CatchHandler @ 00e48c50 */
        FUN_00d121c4(puVar4 + 0x24,puVar5 + 0x24);
        puVar5 = puVar5 + 0x2c;
        puVar2 = puVar4 + 0x2c;
      } while (puVar5 != puVar1);
      puVar2 = puVar4 + 0x2c;
    }
    param_1[1] = puVar2;
  }
  return;
}


// ==== 00e48d00  FUN_00e48d00  size=44

void FUN_00e48d00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  exp2((double)param_2[2]);
  FUN_00e65fc0(param_1,uVar1);
  return;
}


// ==== 00e48d2c  FUN_00e48d2c  size=648

void FUN_00e48d2c(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar5 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xba2e8ba2e8ba2d < (ulong)(lVar5 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x1745d1745d1745d;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0xb0);
  }
  puVar4 = (undefined4 *)(lVar5 + lVar7 * 0x10);
  *puVar4 = *param_2;
  uVar8 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar4 + 4) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 8);
  puVar4[10] = param_2[10];
  *(undefined8 *)(puVar4 + 8) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0xc);
  uVar14 = *(undefined8 *)(param_2 + 0x12);
  uVar13 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar4 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(puVar4 + 0xc) = uVar8;
  *(undefined8 *)(puVar4 + 0x12) = uVar14;
  *(undefined8 *)(puVar4 + 0x10) = uVar13;
  uVar14 = *(undefined8 *)(param_2 + 0x16);
  uVar13 = *(undefined8 *)(param_2 + 0x14);
  uVar16 = *(undefined8 *)(param_2 + 0x1a);
  uVar15 = *(undefined8 *)(param_2 + 0x18);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  uVar18 = *(undefined8 *)(param_2 + 0x1e);
  uVar17 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(puVar4 + 0x26) = 0;
  *(undefined8 *)(puVar4 + 0x28) = 0;
  *(undefined8 *)(puVar4 + 0x16) = uVar14;
  *(undefined8 *)(puVar4 + 0x14) = uVar13;
  *(undefined8 *)(puVar4 + 0x20) = uVar8;
  *(undefined8 *)(puVar4 + 0x1a) = uVar16;
  *(undefined8 *)(puVar4 + 0x18) = uVar15;
  *(undefined8 *)(puVar4 + 0x1e) = uVar18;
  *(undefined8 *)(puVar4 + 0x1c) = uVar17;
  uVar8 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(puVar4 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(puVar4 + 0x24) = uVar8;
  *(undefined8 *)(puVar4 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0xb0;
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + 0x2c);
    param_1[2] = lVar5;
  }
  else {
    lVar7 = 0;
    do {
      lVar9 = lVar7 + -0xb0;
      *(undefined4 *)((long)puVar4 + lVar7 + -0xb0) = *(undefined4 *)((long)pvVar2 + lVar7 + -0xb0);
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar7 + -0xa0);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x98) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x98);
      *(undefined8 *)((long)puVar4 + lVar7 + -0xa0) = uVar8;
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x90);
      *(undefined4 *)((long)puVar4 + lVar7 + -0x88) = *(undefined4 *)((long)pvVar2 + lVar7 + -0x88);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x90) = uVar8;
      uVar14 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x80);
      uVar13 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x68);
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x70);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x78) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x78);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x80) = uVar14;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x68) = uVar13;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x70) = uVar8;
      uVar14 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x58);
      uVar13 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x60);
      uVar16 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x48);
      uVar15 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x50);
      uVar18 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x38);
      uVar17 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x40);
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar7 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x48) = uVar16;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x50) = uVar15;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x38) = uVar18;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x40) = uVar17;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x30) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x58) = uVar14;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x60) = uVar13;
      *(undefined8 *)((long)puVar4 + lVar7 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x18) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar7 + -0x10) = *(undefined8 *)((long)pvVar2 + lVar7 + -0x10);
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)pvVar2 + lVar7 + -0x10) = 0;
      lVar7 = lVar9;
    } while ((long)__ptr - (long)pvVar2 != lVar9);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar4 + lVar9;
    param_1[1] = (long)(puVar4 + 0x2c);
    param_1[2] = lVar5;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      pvVar11 = *(void **)((long)pvVar3 + -0x20);
      pvVar2 = (void *)((long)pvVar3 + -0xb0);
      if (pvVar11 != (void *)0x0) {
        pvVar12 = *(void **)((long)pvVar3 + -0x18);
        __ptr_00 = pvVar11;
        if (pvVar12 != pvVar11) {
          do {
            plVar10 = *(long **)((long)pvVar12 + -8);
            pvVar12 = (void *)((long)pvVar12 + -0x10);
            if ((plVar10 != (long *)0x0) &&
               (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 == 0)) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
              FUN_01910a4c(plVar10);
            }
          } while (pvVar11 != pvVar12);
          __ptr_00 = *(void **)((long)pvVar3 + -0x20);
        }
        *(void **)((long)pvVar3 + -0x18) = pvVar11;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00e48fb4  FUN_00e48fb4  size=64

void FUN_00e48fb4(void)

{
  if ((DAT_019ccaf0 & 1) != 0) {
    free(DAT_019ccb00);
  }
  if ((DAT_019ccad0 & 1) == 0) {
    return;
  }
  free(DAT_019ccae0);
  return;
}


// ==== 00e48ff4  FUN_00e48ff4  size=328

void FUN_00e48ff4(void)

{
  byte bVar1;
  
  if ((DAT_019ccc10 & 1) == 0) {
    bVar1 = DAT_019ccbf0 & 1;
  }
  else {
    free(DAT_019ccc20);
    bVar1 = DAT_019ccbf0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019ccc00);
  }
  if ((DAT_019ccbd0 & 1) != 0) {
    free(DAT_019ccbe0);
  }
  if ((DAT_019ccbb0 & 1) != 0) {
    free(DAT_019ccbc0);
  }
  if ((DAT_019ccb90 & 1) != 0) {
    free(DAT_019ccba0);
  }
  if ((DAT_019ccb70 & 1) != 0) {
    free(DAT_019ccb80);
  }
  if ((DAT_019ccb50 & 1) != 0) {
    free(DAT_019ccb60);
  }
  if ((DAT_019ccb30 & 1) != 0) {
    free(DAT_019ccb40);
  }
  if ((DAT_019ccb10 & 1) != 0) {
    free(DAT_019ccb20);
    return;
  }
  return;
}


// ==== 00e4913c  FUN_00e4913c  size=488

undefined8 * FUN_00e4913c(void)

{
  int iVar1;
  
  if (((DAT_019ccaa0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019ccaa0), iVar1 != 0)) {
    DAT_019ccb08 = 0xff;
    DAT_019ccb10 = 0xe;
    DAT_019ccb30 = 0x12;
    DAT_019ccb11 = 0x61766e49;
    uRam00000000019ccb15 = 0x64696c;
    DAT_019ccb48 = 1;
    DAT_019ccb68 = 2;
    DAT_019ccb79 = 0x656c6b63;
    DAT_019ccb88 = 3;
    DAT_019ccb39 = 0x65;
    DAT_019ccb31._0_1_ = s_NoGesture_003a01e0[0];
    DAT_019ccb31._1_1_ = s_NoGesture_003a01e0[1];
    DAT_019ccb31._2_1_ = s_NoGesture_003a01e0[2];
    DAT_019ccb31._3_1_ = s_NoGesture_003a01e0[3];
    DAT_019ccb31._4_1_ = s_NoGesture_003a01e0[4];
    DAT_019ccb31._5_1_ = s_NoGesture_003a01e0[5];
    DAT_019ccb31._6_1_ = s_NoGesture_003a01e0[6];
    DAT_019ccb31._7_1_ = s_NoGesture_003a01e0[7];
    DAT_019ccb51 = 0x7069546570697753;
    DAT_019ccb71._0_1_ = s_SwipeKnuckle_003a201b[0];
    DAT_019ccb71._1_1_ = s_SwipeKnuckle_003a201b[1];
    DAT_019ccb71._2_1_ = s_SwipeKnuckle_003a201b[2];
    DAT_019ccb71._3_1_ = s_SwipeKnuckle_003a201b[3];
    DAT_019ccb71._4_1_ = s_SwipeKnuckle_003a201b[4];
    DAT_019ccb71._5_1_ = s_SwipeKnuckle_003a201b[5];
    DAT_019ccb71._6_1_ = s_SwipeKnuckle_003a201b[6];
    DAT_019ccb71._7_1_ = s_SwipeKnuckle_003a201b[7];
    DAT_019ccb70 = 0x18;
    DAT_019ccb90 = 0x18;
    DAT_019ccb91._0_1_ = s_SwipeForward_003a54e6[0];
    DAT_019ccb91._1_1_ = s_SwipeForward_003a54e6[1];
    DAT_019ccb91._2_1_ = s_SwipeForward_003a54e6[2];
    DAT_019ccb91._3_1_ = s_SwipeForward_003a54e6[3];
    DAT_019ccb91._4_1_ = s_SwipeForward_003a54e6[4];
    DAT_019ccb91._5_1_ = s_SwipeForward_003a54e6[5];
    DAT_019ccb91._6_1_ = s_SwipeForward_003a54e6[6];
    DAT_019ccb91._7_1_ = s_SwipeForward_003a54e6[7];
    DAT_019ccb99 = 0x64726177;
    DAT_019ccba8 = 4;
    DAT_019ccbb0 = 0x1a;
    DAT_019ccb18 = 0;
    DAT_019ccb28 = 0;
    DAT_019ccb50 = 0x10;
    DAT_019ccb59 = 0;
    DAT_019ccb7d = 0;
    DAT_019ccb9d = 0;
    uRam00000000019ccbb9._0_1_ = s_SwipeBackward_003a613f[8];
    uRam00000000019ccbb9._1_1_ = s_SwipeBackward_003a613f[9];
    uRam00000000019ccbb9._2_1_ = s_SwipeBackward_003a613f[10];
    uRam00000000019ccbb9._3_1_ = s_SwipeBackward_003a613f[0xb];
    uRam00000000019ccbb9._4_1_ = s_SwipeBackward_003a613f[0xc];
    DAT_019ccbb1._0_1_ = s_SwipeBackward_003a613f[0];
    DAT_019ccbb1._1_1_ = s_SwipeBackward_003a613f[1];
    DAT_019ccbb1._2_1_ = s_SwipeBackward_003a613f[2];
    DAT_019ccbb1._3_1_ = s_SwipeBackward_003a613f[3];
    DAT_019ccbb1._4_1_ = s_SwipeBackward_003a613f[4];
    DAT_019ccbb1._5_1_ = s_SwipeBackward_003a613f[5];
    DAT_019ccbb1._6_1_ = s_SwipeBackward_003a613f[6];
    DAT_019ccbb1._7_1_ = s_SwipeBackward_003a613f[7];
    DAT_019ccbbe = 0;
    DAT_019ccbc8 = 5;
    DAT_019ccbd0 = 0x10;
    DAT_019ccbd1 = 0x706154626d756854;
    DAT_019ccbd9 = 0;
    DAT_019ccbe8 = 6;
    DAT_019ccbf0 = 0x14;
    DAT_019ccbf9 = 0x7472;
    DAT_019ccbf1._0_1_ = s_PinchStart_003749dc[0];
    DAT_019ccbf1._1_1_ = s_PinchStart_003749dc[1];
    DAT_019ccbf1._2_1_ = s_PinchStart_003749dc[2];
    DAT_019ccbf1._3_1_ = s_PinchStart_003749dc[3];
    DAT_019ccbf1._4_1_ = s_PinchStart_003749dc[4];
    DAT_019ccbf1._5_1_ = s_PinchStart_003749dc[5];
    DAT_019ccbf1._6_1_ = s_PinchStart_003749dc[6];
    DAT_019ccbf1._7_1_ = s_PinchStart_003749dc[7];
    DAT_019ccbfb = 0;
    DAT_019ccc08 = 7;
    DAT_019ccc10 = 0x10;
    DAT_019ccc11 = 0x646e4568636e6950;
    DAT_019ccc19 = 0;
    __cxa_atexit(FUN_00e48ff4,0,&PTR_LOOP_0192cc20);
    DAT_019ccab8 = &DAT_019ccb08;
    DAT_019ccac0 = 9;
    FUN_01921464(&DAT_019ccaa0);
  }
  return &DAT_019ccab8;
}


// ==== 00e49364  FUN_00e49364  size=16

float FUN_00e49364(float param_1)

{
  return param_1 * 110.0;
}


// ==== 00e49374  FUN_00e49374  size=140

void FUN_00e49374(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 <= 0.0) {
    *param_1 = 3.4028235e+38;
    param_1[1] = 3.4028235e+38;
    param_1[2] = -3.4028235e+38;
    param_1[3] = -3.4028235e+38;
    return;
  }
  fVar4 = *param_3 - param_2;
  fVar5 = param_3[1] - param_2;
  fVar6 = *param_3 + param_2;
  param_2 = param_3[1] + param_2;
  fVar1 = (float)NEON_fminnm(fVar4,0x7f7fffff);
  fVar3 = (float)NEON_fminnm(fVar5,0x7f7fffff);
  if (fVar4 <= -3.4028235e+38) {
    fVar4 = -3.4028235e+38;
  }
  fVar2 = fVar6;
  if (fVar1 <= fVar6) {
    fVar2 = fVar1;
  }
  fVar1 = param_2;
  if (fVar3 <= param_2) {
    fVar1 = fVar3;
  }
  if (fVar6 <= fVar4) {
    fVar6 = fVar4;
  }
  if (param_2 <= fVar5) {
    param_2 = fVar5;
  }
  *param_1 = fVar2;
  param_1[1] = fVar1;
  param_1[2] = fVar6;
  param_1[3] = param_2;
  return;
}


// ==== 00e49400  FUN_00e49400  size=88

void FUN_00e49400(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_2[2];
  fVar3 = *param_2;
  fVar2 = 0.0;
  if (fVar3 <= fVar1) {
    fVar4 = param_2[3];
    fVar5 = param_2[1];
    if (fVar5 <= fVar4) {
      fVar2 = fVar4 - fVar5;
      if (fVar1 - fVar3 <= fVar4 - fVar5) {
        fVar2 = fVar1 - fVar3;
      }
      fVar2 = fVar2 * 0.5;
      *param_1 = (fVar3 + fVar1) * 0.5;
      param_1[1] = (fVar5 + fVar4) * 0.5;
    }
  }
  param_1[2] = fVar2;
  return;
}


// ==== 00e49458  FUN_00e49458  size=704

void FUN_00e49458(double *param_1,undefined8 param_2,undefined8 param_3,uint param_4,ulong param_5)

{
  double dVar1;
  ulong uVar2;
  double dVar3;
  void *local_178;
  void *local_170;
  undefined8 local_168;
  double local_150;
  undefined4 local_148;
  undefined1 auStack_140 [8];
  float local_138;
  float local_12c;
  float local_120;
  float local_114;
  float local_108;
  float local_fc;
  float local_f0;
  float local_e4;
  float local_d8;
  float local_cc;
  float local_c0;
  float local_b4;
  float local_a8;
  float local_9c;
  float local_90;
  float local_84;
  float local_78;
  float local_6c;
  float local_60;
  float local_54;
  float local_48;
  
  FUN_00e4b2f0(auStack_140);
  uVar2 = FUN_00e4b3c8(0x3f8a3d71,auStack_140,param_3);
  if ((param_4 & 1) == 0) {
    param_5 = 1;
  }
  if (uVar2 < param_5) {
    *param_1 = 0.0;
    *(undefined4 *)(param_1 + 1) = 0;
    param_1[2] = 0.0;
  }
  else {
    local_178 = (void *)0x0;
    local_170 = (void *)0x0;
    local_168 = 0;
                    /* try { // try from 00e494c4 to 00e494d3 has its CatchHandler @ 00e49718 */
    FUN_00e4b4a0(&local_150,auStack_140,&local_178);
    dVar1 = local_150;
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      free(local_178);
    }
    FUN_0175b164(&local_178);
    local_150 = (double)local_138;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_12c;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_120;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_114;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_108;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_fc;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_f0;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_e4;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_d8;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_cc;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_c0;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_b4;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_a8;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_9c;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_90;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_84;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_78;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_6c;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_60;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_54;
    FUN_0175b1d0(&local_178,&local_150);
    local_150 = (double)local_48;
    FUN_0175b1d0(&local_178,&local_150);
    dVar3 = (double)FUN_0175b188(&local_178);
    *param_1 = dVar1;
    *(undefined4 *)(param_1 + 1) = local_148;
    param_1[2] = dVar3;
  }
  return;
}


// ==== 00e49738  FUN_00e49738  size=88

void FUN_00e49738(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,uint param_6,undefined8 param_7)

{
  undefined1 auStack_130 [256];
  
  FUN_00e4bae0(auStack_130,*param_2);
  FUN_00e49458(param_1,auStack_130,param_5,param_6 & 1,param_7);
  return;
}


// ==== 00e49d98  FUN_00e49d98  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e49d98(undefined8 *param_1,long param_2,uint param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  float local_70;
  float fStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  undefined1 auStack_38 [24];
  
  uVar2 = FUN_01759ea0();
  uVar1 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  if ((uVar2 & 1) != 0) {
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    param_1[1] = uVar1;
    *param_1 = uVar3;
    param_1[3] = uVar1;
    param_1[2] = uVar3;
    return;
  }
  if ((0.0 <= *(float *)(param_2 + 0x10)) && (*(float *)(param_2 + 0x10) < 360.0)) {
    local_40 = (float)param_3;
    local_70 = (float)(param_3 - 1) * 0.5;
    local_44 = 0;
    fStack_6c = local_70;
    fStack_3c = local_40;
    FUN_01759c90(auStack_38,&local_70,&local_40,&local_44);
    FUN_01759ed4(&local_70,auStack_38,param_2);
    param_1[1] = uStack_68;
    *param_1 = CONCAT44(fStack_6c,local_70);
    param_1[3] = uStack_58;
    param_1[2] = uStack_60;
    *(undefined4 *)(param_1 + 4) = local_50;
    return;
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 00e49e68 to 00e49e73 has its CatchHandler @ 00e49e8c */
  FUN_019114c0(uVar3,"computeCropTransform expects angle in [0, 360)");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e49ea0  FUN_00e49ea0  size=56

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e49ea0(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = DAT_00418ae8;
  uVar2 = _UNK_0040eae8;
  uVar1 = _DAT_0040eae0;
  param_1[2] = DAT_00418018;
  *(undefined8 *)((long)param_1 + 0x1c) = uVar3;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  *(float *)(param_1 + 3) = (float)param_2 + -1.0;
  return;
}


// ==== 00e49ed8  FUN_00e49ed8  size=140

void FUN_00e49ed8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  float fVar2;
  undefined1 auStack_40 [16];
  float local_30;
  float fStack_2c;
  float local_28;
  
  FUN_00e9bb70(auStack_40,param_3,param_2);
  FUN_00e9bba4(&local_30,param_3,auStack_40);
  if (local_28 <= 0.0) {
    uVar1 = 0;
    fVar2 = 0.0;
  }
  else {
    uVar1 = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 0x3c) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(param_4 + 0x30) >> 0x20) * fStack_2c +
                     (float)((ulong)*(undefined8 *)(param_4 + 0x24) >> 0x20) * local_30,
                     (float)*(undefined8 *)(param_4 + 0x3c) +
                     (float)*(undefined8 *)(param_4 + 0x30) * fStack_2c +
                     (float)*(undefined8 *)(param_4 + 0x24) * local_30);
    fVar2 = (local_28 - *(float *)(param_4 + 0x48)) / *(float *)(param_4 + 0x4c);
  }
  *param_1 = uVar1;
  *(float *)(param_1 + 1) = fVar2;
  return;
}


// ==== 00e49f64  FUN_00e49f64  size=4408

void FUN_00e49f64(float param_1,float param_2,float param_3,float param_4,long param_5,int param_6,
                 int param_7,long param_8,uint param_9,uint param_10,uint param_11,ulong param_12)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  void *pvVar10;
  ushort *puVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  size_t sVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  void *local_98;
  long local_90;
  void *local_88;
  
  uVar14 = param_9;
  uVar8 = param_10;
  if ((param_11 & 1) != 0) {
    uVar14 = param_10;
    uVar8 = param_9;
  }
  switch((int)param_11 % 4) {
  case 0:
    fVar24 = 1.0 / ((float)(int)uVar14 / (param_3 - param_1));
    fVar23 = 1.0 / ((float)(int)uVar8 / (param_4 - param_2));
    if ((param_12 & 1) == 0) {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b08c to 00e4b093 has its CatchHandler @ 00e4b0a0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a6bc to 00e4a6c3 has its CatchHandler @ 00e4b0a0 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      iVar16 = 0;
      uVar14 = 0;
      do {
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar17 = (int)fVar24;
        bVar9 = iVar17 < 0;
        bVar1 = param_7 <= iVar17;
        iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
        bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
        bVar2 = iVar17 + 1 < param_7;
        uVar15 = 0x100U - iVar19 & 0xffff;
        iVar5 = 0;
        if ((iVar17 != -2 && bVar3) && bVar2) {
          iVar5 = iVar17 + 1;
        }
        if ((iVar17 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        lVar20 = param_5 + (long)iVar5 * (long)param_6;
        lVar18 = param_5 + (long)iVar17 * (long)param_6;
        uVar12 = uVar13;
        puVar11 = (ushort *)((long)local_98 + 8);
        iVar17 = iVar16;
        if (bVar9 || bVar1) {
          iVar19 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + iVar17) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19 >>
                     8);
          puVar11 = puVar11 + 6;
          iVar17 = iVar17 + 1;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
        iVar16 = iVar16 + param_9;
      } while (uVar14 != uVar8);
    }
    else {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b07c to 00e4b083 has its CatchHandler @ 00e4b0a8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a02c to 00e4a033 has its CatchHandler @ 00e4b0a8 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) {
LAB_00e4b02c:
        if (local_98 == (void *)0x0) {
          return;
        }
      }
      else {
        uVar14 = 0;
        iVar16 = param_9 - 1;
        do {
          fVar24 = fVar23 + (float)(int)uVar14 * param_2;
          iVar17 = (int)fVar24;
          bVar9 = iVar17 < 0;
          bVar1 = param_7 <= iVar17;
          iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
          bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
          bVar2 = iVar17 + 1 < param_7;
          uVar15 = 0x100U - iVar19 & 0xffff;
          iVar5 = 0;
          if ((iVar17 != -2 && bVar3) && bVar2) {
            iVar5 = iVar17 + 1;
          }
          if ((iVar17 == -2 || !bVar3) || !bVar2) {
            uVar15 = 0;
          }
          if (bVar9 || bVar1) {
            iVar17 = 0;
          }
          lVar20 = param_5 + (long)iVar5 * (long)param_6;
          lVar18 = param_5 + (long)iVar17 * (long)param_6;
          puVar11 = (ushort *)((long)local_98 + 8);
          uVar12 = uVar13;
          iVar17 = iVar16;
          if (bVar9 || bVar1) {
            iVar19 = 0;
          }
          do {
            uVar12 = uVar12 - 1;
            *(char *)(param_8 + iVar17) =
                 (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                         (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                        ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                         (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19
                       >> 8);
            puVar11 = puVar11 + 6;
            iVar17 = iVar17 + -1;
          } while (uVar12 != 0);
          uVar14 = uVar14 + 1;
          iVar16 = iVar16 + param_9;
        } while (uVar14 != uVar8);
      }
    }
    break;
  case 1:
    fVar24 = 1.0 / ((float)(int)uVar14 / (param_3 - param_1));
    fVar23 = 1.0 / ((float)(int)uVar8 / (param_4 - param_2));
    if ((param_12 & 1) == 0) {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b094 to 00e4b09b has its CatchHandler @ 00e4b09c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a7c0 to 00e4a7c7 has its CatchHandler @ 00e4b09c */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      uVar14 = 0;
      iVar16 = param_9 * (param_10 - 1);
      do {
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar17 = (int)fVar24;
        bVar9 = iVar17 < 0;
        bVar1 = param_7 <= iVar17;
        iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
        bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
        bVar2 = iVar17 + 1 < param_7;
        uVar15 = 0x100U - iVar19 & 0xffff;
        iVar5 = 0;
        if ((iVar17 != -2 && bVar3) && bVar2) {
          iVar5 = iVar17 + 1;
        }
        if ((iVar17 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        lVar20 = param_5 + (long)iVar5 * (long)param_6;
        lVar18 = param_5 + (long)iVar17 * (long)param_6;
        puVar11 = (ushort *)((long)local_98 + 8);
        uVar12 = uVar13;
        iVar17 = iVar16;
        if (bVar9 || bVar1) {
          iVar19 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + iVar17) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19 >>
                     8);
          puVar11 = puVar11 + 6;
          iVar17 = iVar17 - param_9;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
        iVar16 = iVar16 + 1;
      } while (uVar14 != uVar8);
    }
    else {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b084 to 00e4b08b has its CatchHandler @ 00e4b0a4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a3b0 to 00e4a3b7 has its CatchHandler @ 00e4b0a4 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      iVar16 = param_10 * param_9;
      uVar14 = 0;
      do {
        iVar16 = iVar16 + -1;
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar17 = (int)fVar24;
        bVar9 = iVar17 < 0;
        bVar1 = param_7 <= iVar17;
        iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
        bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
        bVar2 = iVar17 + 1 < param_7;
        uVar15 = 0x100U - iVar19 & 0xffff;
        iVar5 = 0;
        if ((iVar17 != -2 && bVar3) && bVar2) {
          iVar5 = iVar17 + 1;
        }
        if ((iVar17 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        lVar20 = param_5 + (long)iVar5 * (long)param_6;
        lVar18 = param_5 + (long)iVar17 * (long)param_6;
        puVar11 = (ushort *)((long)local_98 + 8);
        uVar12 = uVar13;
        iVar17 = iVar16;
        if (bVar9 || bVar1) {
          iVar19 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + iVar17) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19 >>
                     8);
          puVar11 = puVar11 + 6;
          iVar17 = iVar17 - param_9;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar8);
    }
    break;
  case 2:
    fVar24 = 1.0 / ((float)(int)uVar14 / (param_3 - param_1));
    fVar23 = 1.0 / ((float)(int)uVar8 / (param_4 - param_2));
    if ((param_12 & 1) == 0) {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b064 to 00e4b06b has its CatchHandler @ 00e4b0b4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a4b4 to 00e4a4bb has its CatchHandler @ 00e4b0b4 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      uVar14 = 0;
      iVar16 = param_10 * param_9 + -1;
      do {
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar17 = (int)fVar24;
        bVar9 = iVar17 < 0;
        bVar1 = param_7 <= iVar17;
        iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
        bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
        bVar2 = iVar17 + 1 < param_7;
        uVar15 = 0x100U - iVar19 & 0xffff;
        iVar5 = 0;
        if ((iVar17 != -2 && bVar3) && bVar2) {
          iVar5 = iVar17 + 1;
        }
        if ((iVar17 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        lVar20 = param_5 + (long)iVar5 * (long)param_6;
        lVar18 = param_5 + (long)iVar17 * (long)param_6;
        puVar11 = (ushort *)((long)local_98 + 8);
        uVar12 = uVar13;
        iVar17 = iVar16;
        if (bVar9 || bVar1) {
          iVar19 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + iVar17) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19 >>
                     8);
          puVar11 = puVar11 + 6;
          iVar17 = iVar17 + -1;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
        iVar16 = iVar16 - param_9;
      } while (uVar14 != uVar8);
    }
    else {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b05c to 00e4b063 has its CatchHandler @ 00e4b0b8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a158 to 00e4a15f has its CatchHandler @ 00e4b0b8 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      uVar14 = 0;
      iVar16 = param_9 * (param_10 - 1);
      do {
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar17 = (int)fVar24;
        bVar9 = iVar17 < 0;
        bVar1 = param_7 <= iVar17;
        iVar19 = (int)((fVar24 - (float)iVar17) * 256.0);
        bVar3 = iVar17 + 2 < 0 == SCARRY4(iVar17,2);
        bVar2 = iVar17 + 1 < param_7;
        uVar15 = 0x100U - iVar19 & 0xffff;
        iVar5 = 0;
        if ((iVar17 != -2 && bVar3) && bVar2) {
          iVar5 = iVar17 + 1;
        }
        if ((iVar17 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        lVar20 = param_5 + (long)iVar5 * (long)param_6;
        lVar18 = param_5 + (long)iVar17 * (long)param_6;
        uVar12 = uVar13;
        puVar11 = (ushort *)((long)local_98 + 8);
        iVar17 = iVar16;
        if (bVar9 || bVar1) {
          iVar19 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + iVar17) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar19 >>
                     8);
          puVar11 = puVar11 + 6;
          iVar17 = iVar17 + 1;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
        iVar16 = iVar16 - param_9;
      } while (uVar14 != uVar8);
    }
    break;
  case 3:
    fVar24 = 1.0 / ((float)(int)uVar14 / (param_3 - param_1));
    fVar23 = 1.0 / ((float)(int)uVar8 / (param_4 - param_2));
    if ((param_12 & 1) == 0) {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b074 to 00e4b07b has its CatchHandler @ 00e4b0ac */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a5b8 to 00e4a5bf has its CatchHandler @ 00e4b0ac */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      uVar14 = 0;
      uVar15 = param_9;
      do {
        uVar15 = uVar15 - 1;
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar16 = (int)fVar24;
        bVar9 = iVar16 < 0;
        bVar1 = param_7 <= iVar16;
        iVar17 = (int)((fVar24 - (float)iVar16) * 256.0);
        bVar3 = iVar16 + 2 < 0 == SCARRY4(iVar16,2);
        bVar2 = iVar16 + 1 < param_7;
        uVar4 = 0x100U - iVar17 & 0xffff;
        iVar19 = 0;
        if ((iVar16 != -2 && bVar3) && bVar2) {
          iVar19 = iVar16 + 1;
        }
        if ((iVar16 == -2 || !bVar3) || !bVar2) {
          uVar4 = 0;
        }
        if (bVar9 || bVar1) {
          iVar16 = 0;
        }
        lVar20 = param_5 + (long)iVar19 * (long)param_6;
        lVar18 = param_5 + (long)iVar16 * (long)param_6;
        uVar12 = uVar13;
        puVar11 = (ushort *)((long)local_98 + 8);
        uVar7 = uVar15;
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + (int)uVar7) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar4 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar17 >>
                     8);
          puVar11 = puVar11 + 6;
          uVar7 = uVar7 + param_9;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar8);
    }
    else {
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = (void *)0x0;
      if (uVar14 == 0) {
        return;
      }
      if ((int)uVar14 < 0) {
                    /* try { // try from 00e4b06c to 00e4b073 has its CatchHandler @ 00e4b0b0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_98);
      }
      lVar20 = (long)(int)uVar14 * 0xc;
                    /* try { // try from 00e4a284 to 00e4a28b has its CatchHandler @ 00e4b0b0 */
      pvVar10 = (void *)FUN_0068b3fc(lVar20);
      sVar21 = ((lVar20 - 0xcU) / 0xc) * 0xc + 0xc;
      local_88 = (void *)((long)pvVar10 + (long)(int)uVar14 * 0xc);
      local_98 = pvVar10;
      memset(pvVar10,0,sVar21);
      local_90 = (long)pvVar10 + sVar21;
      uVar13 = (ulong)uVar14;
      iVar16 = 0;
      lVar20 = 0;
      do {
        fVar22 = fVar24 + (float)iVar16 * param_1;
        iVar17 = (int)fVar22;
        sVar6 = (short)(int)((fVar22 - (float)iVar17) * 256.0);
        if ((-1 < iVar17) && (iVar17 < param_6)) {
          *(int *)((long)local_98 + lVar20) = iVar17;
          *(short *)((long)local_98 + lVar20 + 8) = sVar6;
        }
        if ((iVar17 + 1 < 0 == SCARRY4(iVar17,1)) && (iVar17 + 1 < param_6)) {
          *(int *)((long)local_98 + lVar20 + 4) = iVar17 + 1;
          *(short *)((long)local_98 + lVar20 + 10) = 0x100 - sVar6;
        }
        lVar20 = lVar20 + 0xc;
        iVar16 = iVar16 + 1;
      } while ((uVar13 + (ulong)uVar14 * 2) * 4 - lVar20 != 0);
      if ((int)uVar8 < 1) goto LAB_00e4b02c;
      uVar14 = 0;
      do {
        fVar24 = fVar23 + (float)(int)uVar14 * param_2;
        iVar16 = (int)fVar24;
        bVar9 = iVar16 < 0;
        bVar1 = param_7 <= iVar16;
        iVar17 = (int)((fVar24 - (float)iVar16) * 256.0);
        bVar3 = iVar16 + 2 < 0 == SCARRY4(iVar16,2);
        bVar2 = iVar16 + 1 < param_7;
        uVar15 = 0x100U - iVar17 & 0xffff;
        iVar19 = 0;
        if ((iVar16 != -2 && bVar3) && bVar2) {
          iVar19 = iVar16 + 1;
        }
        if ((iVar16 == -2 || !bVar3) || !bVar2) {
          uVar15 = 0;
        }
        if (bVar9 || bVar1) {
          iVar16 = 0;
        }
        lVar20 = param_5 + (long)iVar19 * (long)param_6;
        lVar18 = param_5 + (long)iVar16 * (long)param_6;
        uVar12 = uVar13;
        puVar11 = (ushort *)((long)local_98 + 8);
        uVar4 = uVar14;
        if (bVar9 || bVar1) {
          iVar17 = 0;
        }
        do {
          uVar12 = uVar12 - 1;
          *(char *)(param_8 + (int)uVar4) =
               (char)(((uint)*(byte *)(lVar18 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar18 + *(int *)puVar11) * (uint)*puVar11 >> 8) * uVar15 +
                      ((uint)*(byte *)(lVar20 + *(int *)(puVar11 + -4)) * (uint)puVar11[1] +
                       (uint)*(byte *)(lVar20 + *(int *)puVar11) * (uint)*puVar11 >> 8) * iVar17 >>
                     8);
          puVar11 = puVar11 + 6;
          uVar4 = uVar4 + param_9;
        } while (uVar12 != 0);
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar8);
    }
    break;
  default:
    goto switchD_00e49fe4_default;
  }
  free(local_98);
switchD_00e49fe4_default:
  return;
}


// ==== 00e4b190  FUN_00e4b190  size=100

void FUN_00e4b190(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00e4b1f4  FUN_00e4b1f4  size=124

void FUN_00e4b1f4(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *__ptr_00;
  undefined8 *puVar2;
  
  __ptr_00 = (undefined8 *)*param_1;
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 == __ptr_00) {
    param_1[1] = __ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    puVar2 = puVar1 + -3;
    __ptr = (void *)*puVar2;
    if (__ptr != (void *)0x0) {
      puVar1[-2] = __ptr;
      free(__ptr);
    }
    puVar1 = puVar2;
  } while (__ptr_00 != puVar2);
  param_1[1] = __ptr_00;
  free((void *)*param_1);
  return;
}


// ==== 00e4b270  FUN_00e4b270  size=24

bool FUN_00e4b270(float *param_1)

{
  return *param_1 != 3.4028235e+38;
}


// ==== 00e4b288  FUN_00e4b288  size=56

bool FUN_00e4b288(long *param_1)

{
  if ((*(float *)(param_1 + 4) != 0.0) && (*param_1 != param_1[1])) {
    return *(float *)(param_1 + 3) != 3.4028235e+38;
  }
  return false;
}


// ==== 00e4b2c0  FUN_00e4b2c0  size=48

void FUN_00e4b2c0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 8);
  if (0.0 < fVar1) {
    FUN_00e9bba4(param_3,param_2);
    return;
  }
  *param_1 = 0x7f7fffff7f7fffff;
  *(float *)(param_1 + 1) = fVar1;
  return;
}


// ==== 00e4b2f0  FUN_00e4b2f0  size=216

void FUN_00e4b2f0(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_60;
  float local_58;
  undefined8 local_50;
  float local_48;
  
  uVar9 = *(undefined8 *)(param_3 + 0x68);
  uVar8 = *(undefined8 *)(param_3 + 0x60);
  uVar11 = *(undefined8 *)(param_3 + 0x78);
  uVar10 = *(undefined8 *)(param_3 + 0x70);
  uVar13 = *(undefined8 *)(param_3 + 0x88);
  uVar12 = *(undefined8 *)(param_3 + 0x80);
  uVar15 = *(undefined8 *)(param_3 + 0x98);
  uVar14 = *(undefined8 *)(param_3 + 0x90);
  lVar4 = 0;
  do {
    pfVar2 = (float *)(param_2 + lVar4);
    fVar3 = *pfVar2;
    fVar5 = pfVar2[2];
    fVar7 = pfVar2[1];
    local_60 = CONCAT44((float)((ulong)uVar14 >> 0x20) +
                        (float)((ulong)uVar8 >> 0x20) * fVar3 +
                        (float)((ulong)uVar10 >> 0x20) * fVar7 +
                        (float)((ulong)uVar12 >> 0x20) * fVar5,
                        (float)uVar14 +
                        (float)uVar8 * fVar3 + (float)uVar10 * fVar7 + (float)uVar12 * fVar5);
    local_58 = (float)uVar15 + (float)uVar9 * fVar3 + (float)uVar11 * fVar7 + (float)uVar13 * fVar5;
    uVar6 = 0x7f7fffff7f7fffff;
    if (0.0 < local_58) {
      FUN_00e9bba4(&local_50,param_3,&local_60);
      local_58 = local_48;
      uVar6 = local_50;
    }
    puVar1 = (undefined8 *)(param_1 + lVar4);
    lVar4 = lVar4 + 0xc;
    *puVar1 = uVar6;
    *(float *)(puVar1 + 1) = local_58;
  } while (lVar4 != 0xfc);
  return;
}


// ==== 00e4b3c8  FUN_00e4b3c8  size=216

long FUN_00e4b3c8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_30;
  float fStack_2c;
  float local_28;
  
  FUN_01752038(&local_30,0x3f8a3d71,*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54))
  ;
  fVar4 = (float)NEON_ucvtf(*(undefined4 *)(param_2 + 0x50));
  fVar6 = (float)NEON_ucvtf(*(undefined4 *)(param_2 + 0x54));
  lVar2 = 0;
  lVar1 = 0;
  do {
    fVar3 = *(float *)(param_1 + lVar2);
    if ((((fVar3 != 3.4028235e+38) && (0.0 <= fVar3)) && (fVar3 <= fVar4 + -1.0)) &&
       ((fVar5 = *(float *)(param_1 + lVar2 + 4), 0.0 <= fVar5 && (fVar5 <= fVar6 + -1.0)))) {
      lVar1 = lVar1 + (ulong)((fVar3 - local_30) +
                              (fVar3 - local_30) * (fVar5 - fStack_2c) * (fVar5 - fStack_2c) <=
                             local_28 * local_28);
    }
    lVar2 = lVar2 + 0xc;
  } while (lVar2 != 0xfc);
  return lVar1;
}


// ==== 00e4b4a0  FUN_00e4b4a0  size=756

void FUN_00e4b4a0(undefined8 param_1,float *param_2,long *param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *__ptr;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  long local_98;
  float *local_90;
  float *local_88;
  float *local_80;
  float *local_78;
  
  local_88 = (float *)0x0;
  local_80 = (float *)0x0;
  local_78 = (float *)0x0;
  uVar1 = (param_3[1] - *param_3 >> 2) * -0x5555555555555555 + 0x15;
  if (uVar1 != 0) {
    if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e4b788 to 00e4b793 has its CatchHandler @ 00e4b798 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00e4b500 to 00e4b503 has its CatchHandler @ 00e4b798 */
    local_80 = (float *)FUN_0068b3fc(uVar1 * 8);
    local_78 = local_80 + uVar1 * 2;
  }
  pfVar2 = param_2 + 0x3f;
  pfVar9 = local_80;
  local_88 = local_80;
  do {
    pfVar3 = local_88;
    fVar11 = *param_2;
    pfVar8 = pfVar9;
    if (fVar11 != 3.4028235e+38) {
      fVar12 = param_2[1];
      if (pfVar9 < local_78) {
        pfVar8 = pfVar9 + 2;
        *pfVar9 = fVar11;
        pfVar9[1] = fVar12;
        local_80 = pfVar8;
      }
      else {
        lVar10 = (long)pfVar9 - (long)local_88 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00e4b760 to 00e4b787 has its CatchHandler @ 00e4b7a4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_88);
        }
        uVar6 = (long)local_78 - (long)local_88 >> 2;
        if (uVar1 <= uVar6) {
          uVar1 = uVar6;
        }
        if (0xffffffffffffffe < (ulong)((long)local_78 - (long)local_88 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00e4b5a4 to 00e4b5a7 has its CatchHandler @ 00e4b7a0 */
          lVar4 = FUN_0068b3fc(uVar1 << 3);
        }
        pfVar8 = (float *)(lVar4 + lVar10 * 8);
        *pfVar8 = fVar11;
        pfVar8[1] = fVar12;
        pfVar7 = pfVar8;
        pfVar5 = pfVar9;
        while (pfVar9 != pfVar3) {
          pfVar9 = pfVar9 + -2;
          pfVar7 = pfVar7 + -2;
          *(undefined8 *)pfVar7 = *(undefined8 *)pfVar9;
          pfVar5 = local_88;
        }
        local_78 = (float *)(lVar4 + uVar1 * 8);
        pfVar8 = pfVar8 + 2;
        local_88 = pfVar7;
        local_80 = pfVar8;
        if (pfVar5 != (float *)0x0) {
          free(pfVar5);
        }
      }
    }
    param_2 = param_2 + 3;
    pfVar9 = pfVar8;
  } while (param_2 != pfVar2);
  pfVar9 = (float *)param_3[1];
  pfVar3 = local_88;
  for (pfVar2 = (float *)*param_3; local_88 = pfVar3, pfVar2 != pfVar9; pfVar2 = pfVar2 + 3) {
    fVar11 = *pfVar2;
    if (fVar11 != 3.4028235e+38) {
      fVar12 = pfVar2[1];
      if (pfVar8 < local_78) {
        local_80 = pfVar8 + 2;
        *pfVar8 = fVar11;
        pfVar8[1] = fVar12;
        pfVar8 = local_80;
      }
      else {
        lVar10 = (long)pfVar8 - (long)pfVar3 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_88);
        }
        uVar6 = (long)local_78 - (long)pfVar3 >> 2;
        if (uVar1 <= uVar6) {
          uVar1 = uVar6;
        }
        if (0xffffffffffffffe < (ulong)((long)local_78 - (long)pfVar3 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00e4b6a0 to 00e4b6a3 has its CatchHandler @ 00e4b79c */
          lVar4 = FUN_0068b3fc(uVar1 << 3);
        }
        pfVar7 = (float *)(lVar4 + lVar10 * 8);
        *pfVar7 = fVar11;
        pfVar7[1] = fVar12;
        pfVar5 = pfVar7;
        __ptr = pfVar8;
        while (pfVar8 != pfVar3) {
          pfVar8 = pfVar8 + -2;
          pfVar5 = pfVar5 + -2;
          *(undefined8 *)pfVar5 = *(undefined8 *)pfVar8;
          __ptr = local_88;
        }
        local_78 = (float *)(lVar4 + uVar1 * 8);
        pfVar8 = pfVar7 + 2;
        local_88 = pfVar5;
        local_80 = pfVar8;
        if (__ptr != (float *)0x0) {
          free(__ptr);
        }
      }
    }
    pfVar3 = local_88;
  }
  lVar10 = (long)pfVar8 - (long)pfVar3;
  local_98 = lVar10 >> 3;
  if ((lVar10 != -8) && ((pfVar3 != (float *)0x0 || (local_90 = (float *)0x0, lVar10 == 0)))) {
                    /* try { // try from 00e4b71c to 00e4b727 has its CatchHandler @ 00e4b794 */
    local_90 = pfVar3;
    FUN_01759ae0(param_1,&local_98);
    if (local_88 != (float *)0x0) {
      local_80 = local_88;
      free(local_88);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e4b7c0  FUN_00e4b7c0  size=104

void FUN_00e4b7c0(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [24];
  
  lVar1 = param_2 + param_3 * 8;
  uVar3 = *(undefined8 *)(lVar1 + 0xbc8);
  uVar4 = *(undefined8 *)(lVar1 + 0x38);
  FUN_00e650b8(auStack_48);
  uVar2 = FUN_00e650cc(param_2);
  FUN_00e4b828(param_1,uVar3,uVar4,auStack_48,uVar2,param_4);
  return;
}


// ==== 00e4b828  FUN_00e4b828  size=696

void FUN_00e4b828(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined8 param_6)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_290;
  undefined4 local_288;
  float local_280 [3];
  float local_274;
  undefined8 local_270;
  float local_268;
  float local_220;
  undefined8 local_21c;
  float local_214;
  undefined8 local_210;
  float local_208 [106];
  
  FUN_00e862f0(local_280,param_2,param_6);
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,*param_4);
  *param_1 = local_290;
  *(undefined4 *)(param_1 + 1) = local_288;
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,param_4[1]);
  *(undefined8 *)((long)param_1 + 0xc) = local_290;
  *(undefined4 *)((long)param_1 + 0x14) = local_288;
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,param_4[2]);
  param_1[3] = local_290;
  *(undefined4 *)(param_1 + 4) = local_288;
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,param_4[3]);
  *(undefined8 *)((long)param_1 + 0x24) = local_290;
  *(undefined4 *)((long)param_1 + 0x2c) = local_288;
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,param_4[4]);
  param_1[6] = local_290;
  *(undefined4 *)(param_1 + 7) = local_288;
  uVar2 = FUN_00e880cc(0);
  lVar3 = param_2 + (uVar2 & 0xff) * 0x38;
  uVar12 = *(undefined8 *)(lVar3 + 0x79c);
  fVar10 = *(float *)(lVar3 + 0x7a4);
  fVar8 = SUB84(local_280._4_8_,4);
  fVar11 = (float)((ulong)uVar12 >> 0x20);
  fVar7 = (float)local_280._4_8_;
  fVar9 = (float)uVar12;
  fVar17 = local_280[0] * fVar11 - fVar9 * fVar7;
  dVar14 = (double)CONCAT44(fVar9 * fVar8,fVar10 * fVar7) -
           (double)CONCAT44(fVar10 * local_280[0],fVar11 * fVar8);
  fVar17 = fVar17 + fVar17;
  fVar13 = SUB84(dVar14,0);
  fVar15 = (float)((ulong)dVar14 >> 0x20);
  fVar13 = fVar13 + fVar13;
  fVar15 = fVar15 + fVar15;
  dVar14 = (double)CONCAT44(fVar8 * fVar13,fVar7 * fVar17) -
           (double)CONCAT44(local_280[0] * fVar17,fVar8 * fVar15);
  lVar3 = 0;
  pfVar6 = (float *)(param_1 + 10);
  iVar5 = 3;
  *(float *)((long)param_1 + 0x44) =
       local_268 + (local_280[0] * fVar15 - fVar7 * fVar13) + local_274 + fVar17 * fVar10;
  *(ulong *)((long)param_1 + 0x3c) =
       CONCAT44((float)((ulong)local_270 >> 0x20) +
                fVar11 + fVar15 * local_274 + (float)((ulong)dVar14 >> 0x20),
                (float)local_270 + fVar9 + fVar13 * local_274 + SUB84(dVar14,0));
  do {
    uVar2 = FUN_00e880cc(iVar5);
    lVar4 = param_2 + (uVar2 & 0xff) * 0x38;
    fVar11 = *(float *)(lVar4 + 0x7a4);
    fVar10 = *(float *)((long)&local_220 + lVar3);
    uVar12 = *(undefined8 *)(lVar4 + 0x79c);
    fVar9 = *(float *)((long)&local_214 + lVar3);
    fVar8 = (float)((ulong)*(undefined8 *)((long)&local_21c + lVar3) >> 0x20);
    fVar15 = (float)((ulong)uVar12 >> 0x20);
    fVar7 = (float)*(undefined8 *)((long)&local_21c + lVar3);
    fVar13 = (float)uVar12;
    fVar18 = fVar10 * fVar15 - fVar13 * fVar7;
    dVar14 = (double)CONCAT44(fVar13 * fVar8,fVar11 * fVar7) -
             (double)CONCAT44(fVar11 * fVar10,fVar15 * fVar8);
    fVar18 = fVar18 + fVar18;
    fVar17 = SUB84(dVar14,0);
    fVar16 = (float)((ulong)dVar14 >> 0x20);
    fVar17 = fVar17 + fVar17;
    fVar16 = fVar16 + fVar16;
    uVar12 = *(undefined8 *)((long)local_208 + lVar3 + -8);
    pfVar1 = (float *)((long)local_208 + lVar3);
    dVar14 = (double)CONCAT44(fVar8 * fVar17,fVar7 * fVar18) -
             (double)CONCAT44(fVar10 * fVar18,fVar8 * fVar16);
    lVar3 = lVar3 + 0x20;
    iVar5 = iVar5 + 1;
    *pfVar6 = *pfVar1 + (fVar10 * fVar16 - fVar7 * fVar17) + fVar9 + fVar18 * fVar11;
    *(ulong *)(pfVar6 + -2) =
         CONCAT44((float)((ulong)uVar12 >> 0x20) +
                  fVar15 + fVar16 * fVar9 + (float)((ulong)dVar14 >> 0x20),
                  (float)uVar12 + fVar13 + fVar17 * fVar9 + SUB84(dVar14,0));
    pfVar6 = pfVar6 + 3;
  } while (lVar3 != 0x1c0);
  FUN_0170b0c8(&local_290,param_3,0x11,local_280,param_5);
  param_1[0x1e] = local_290;
  *(undefined4 *)(param_1 + 0x1f) = local_288;
  return;
}


// ==== 00e4bae0  FUN_00e4bae0  size=104

void FUN_00e4bae0(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [24];
  
  lVar1 = param_2 + param_3 * 8;
  uVar3 = *(undefined8 *)(lVar1 + 0xbc8);
  uVar4 = *(undefined8 *)(lVar1 + 0x38);
  FUN_00e650b8(auStack_48);
  uVar2 = FUN_00e650cc(param_2);
  FUN_00e4bb48(param_1,uVar3,uVar4,auStack_48,uVar2,param_4);
  return;
}


// ==== 00e4bb48  FUN_00e4bb48  size=644

void FUN_00e4bb48(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined8 param_6)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 local_4a0;
  undefined4 local_498;
  double local_490;
  double dStack_488;
  double local_480;
  double dStack_478;
  double local_470;
  double dStack_468;
  double local_460;
  double adStack_3a0 [106];
  
  FUN_00e86698(&local_490,param_2,param_6);
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,*param_4);
  *param_1 = local_4a0;
  *(undefined4 *)(param_1 + 1) = local_498;
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,param_4[1]);
  *(undefined8 *)((long)param_1 + 0xc) = local_4a0;
  *(undefined4 *)((long)param_1 + 0x14) = local_498;
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,param_4[2]);
  param_1[3] = local_4a0;
  *(undefined4 *)(param_1 + 4) = local_498;
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,param_4[3]);
  *(undefined8 *)((long)param_1 + 0x24) = local_4a0;
  *(undefined4 *)((long)param_1 + 0x2c) = local_498;
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,param_4[4]);
  param_1[6] = local_4a0;
  *(undefined4 *)(param_1 + 7) = local_498;
  uVar2 = FUN_00e880cc(0);
  lVar3 = param_2 + (uVar2 & 0xff) * 0x58;
  dVar7 = *(double *)(lVar3 + 0x20);
  dVar8 = *(double *)(lVar3 + 0x18);
  dVar9 = *(double *)(lVar3 + 0x28);
  dVar13 = dVar9 * dStack_488 - local_480 * dVar7;
  dVar15 = local_480 * dVar8 - local_490 * dVar9;
  dVar16 = local_490 * dVar7 - dStack_488 * dVar8;
  dVar16 = dVar16 + dVar16;
  dVar13 = dVar13 + dVar13;
  dVar15 = dVar15 + dVar15;
  pfVar6 = (float *)(param_1 + 10);
  lVar3 = -0xe;
  *(float *)((long)param_1 + 0x44) =
       (float)(local_460 + dVar9 + dVar16 * dStack_478 + (local_490 * dVar15 - dStack_488 * dVar13))
  ;
  *(ulong *)((long)param_1 + 0x3c) =
       CONCAT44((float)(dStack_468 +
                       dVar7 + dVar15 * dStack_478 + (local_480 * dVar13 - dVar16 * local_490)),
                (float)(local_470 +
                       dVar8 + dVar13 * dStack_478 + (dStack_488 * dVar16 - local_480 * dVar15)));
  pdVar5 = adStack_3a0;
  do {
    uVar2 = FUN_00e880cc((int)lVar3 + 0x11);
    lVar4 = param_2 + (uVar2 & 0xff) * 0x58;
    dVar13 = *(double *)(lVar4 + 0x20);
    dVar9 = *(double *)(lVar4 + 0x18);
    dVar15 = pdVar5[-4];
    dVar16 = pdVar5[-3];
    dVar8 = pdVar5[-6];
    dVar7 = pdVar5[-5];
    dVar10 = *(double *)(lVar4 + 0x28);
    dVar12 = pdVar5[-1];
    dVar11 = pdVar5[-2];
    dVar14 = dVar10 * dVar7 - dVar15 * dVar13;
    dVar17 = dVar15 * dVar9 - dVar8 * dVar10;
    dVar18 = dVar8 * dVar13 - dVar7 * dVar9;
    dVar18 = dVar18 + dVar18;
    dVar14 = dVar14 + dVar14;
    dVar17 = dVar17 + dVar17;
    bVar1 = lVar3 != -1;
    lVar3 = lVar3 + 1;
    *pfVar6 = (float)(*pdVar5 + dVar10 + dVar18 * dVar16 + (dVar8 * dVar17 - dVar7 * dVar14));
    *(ulong *)(pfVar6 + -2) =
         CONCAT44((float)(dVar12 + dVar13 + dVar17 * dVar16 + (dVar15 * dVar14 - dVar18 * dVar8)),
                  (float)(dVar11 + dVar9 + dVar14 * dVar16 + (dVar7 * dVar18 - dVar15 * dVar17)));
    pfVar6 = pfVar6 + 3;
    pdVar5 = pdVar5 + 8;
  } while (bVar1);
  FUN_0170b214(&local_4a0,param_3,0x11,&local_490,param_5);
  param_1[0x1e] = local_4a0;
  *(undefined4 *)(param_1 + 0x1f) = local_498;
  return;
}


