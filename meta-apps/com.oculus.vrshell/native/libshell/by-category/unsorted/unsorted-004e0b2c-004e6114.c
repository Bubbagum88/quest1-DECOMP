// unsorted part 72 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004e0b2c  FUN_004e0b2c  [none]
//   004e18f8  FUN_004e18f8  [none]
//   004e19d0  FUN_004e19d0  [none]
//   004e1e98  FUN_004e1e98  [none]
//   004e3408  FUN_004e3408  [none]
//   004e3a5c  FUN_004e3a5c  [none]
//   004e5b0c  FUN_004e5b0c  [none]
//   004e5eb4  FUN_004e5eb4  [none]
//   004e6114  FUN_004e6114  [none]

// ==== 004e0b2c  FUN_004e0b2c  size=3480

void FUN_004e0b2c(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined **ppuVar19;
  undefined *puVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined *local_b0;
  uint local_90 [4];
  uint local_80 [4];
  undefined8 local_70;
  undefined8 local_68;
  uint local_60;
  undefined8 local_58;
  uint local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar10 = *param_2;
  uVar23 = (uint)(byte)(&DAT_0010d910)[uVar10];
  if (uVar10 - 4 < 3) {
    pbVar22 = &DAT_0010d040;
  }
  else {
    if ((0x8aU >> (uVar10 & 0xff) & 1) == 0) {
      ppuVar19 = &PTR_DAT_00592bd0;
    }
    else {
      ppuVar19 = &PTR_DAT_00592bd4;
    }
    pbVar22 = *ppuVar19 + param_2[1] * 0x10;
  }
  local_38 = param_2[2];
  uStack_34 = param_2[3];
  local_30 = param_2[4];
  local_2c = param_2[5];
  local_48 = param_2[6];
  uStack_44 = param_2[7];
  local_40 = param_2[8];
  local_3c = param_2[9];
  local_50 = param_2[0xc];
  local_60 = param_2[0xf];
  local_58 = *(undefined8 *)(param_2 + 10);
  local_68 = *(undefined8 *)(param_2 + 0xd);
  uVar18 = (uint)(byte)(&DAT_0010d918)[uVar10];
  local_80[0] = param_2[0x10];
  local_80[1] = param_2[0x11];
  local_80[2] = param_2[0x12];
  local_80[3] = param_2[0x13];
  local_70 = *(undefined8 *)(param_2 + 0x14);
  uVar21 = param_2[0x16];
  local_90[1] = 0xffffffff;
  local_90[2] = 0xffffffff;
  local_90[0] = 0xffffffff;
  uVar16 = 1;
  if (1 < uVar23) {
    uVar16 = uVar23;
  }
  uVar25 = 1 << (uVar18 + uVar21 & 0xff);
  uVar13 = uVar25 >> 1;
  uVar14 = uVar10 & 0xfffffffe;
  cVar6 = (char)uVar25;
  if ((uVar10 & 0xfffffffd) == 0) {
    puVar17 = local_80 + 1;
    uVar25 = 0;
    local_b0 = &DAT_0010d850;
    do {
      if (uVar25 == 0) {
        uVar24 = 0;
      }
      else {
        if (uVar25 == 1) {
          ppuVar19 = &PTR_DAT_00592be8;
LAB_004e0fc8:
          puVar20 = *ppuVar19;
        }
        else {
          puVar20 = local_b0;
          if (uVar25 == 2) {
            ppuVar19 = &PTR_DAT_00592be4;
            goto LAB_004e0fc8;
          }
        }
        uVar24 = (uint)(byte)puVar20[param_2[1]];
      }
      bVar3 = *(byte *)((int)&local_38 + uVar24);
      local_90[uVar25] = uVar24;
      if ((uVar13 & bVar3) == 0) {
LAB_004e117a:
        if ((uVar14 == 4) &&
           (uVar11 = 1 << ((byte)(&DAT_0010d930)[uVar10] - uVar21 & 0xff),
           ((uint)*(byte *)((int)&local_48 + uVar24) & uVar11 >> 1) != 0)) {
          cVar7 = (char)uVar11;
          if (uVar25 == *pbVar22) {
            local_48 = CONCAT31(local_48._1_3_,~(byte)local_48 + cVar7);
          }
          if (uVar25 == pbVar22[1]) {
            local_48._0_2_ = CONCAT11(~local_48._1_1_ + cVar7,(byte)local_48);
          }
          if (uVar25 == pbVar22[2]) {
            local_48._0_3_ = CONCAT12(~local_48._2_1_ + cVar7,(undefined2)local_48);
          }
          if (uVar25 == pbVar22[3]) {
            local_48 = CONCAT13(~local_48._3_1_ + cVar7,(undefined3)local_48);
          }
          if (uVar25 == pbVar22[4]) {
            uStack_44 = CONCAT31(uStack_44._1_3_,~(byte)uStack_44 + cVar7);
          }
          if (uVar25 == pbVar22[5]) {
            uStack_44._0_2_ = CONCAT11(~uStack_44._1_1_ + cVar7,(byte)uStack_44);
          }
          if (uVar25 == pbVar22[6]) {
            uStack_44._0_3_ = CONCAT12(~uStack_44._2_1_ + cVar7,(undefined2)uStack_44);
          }
          if (uVar25 == pbVar22[7]) {
            uStack_44 = CONCAT13(~uStack_44._3_1_ + cVar7,(undefined3)uStack_44);
          }
          if (uVar25 == pbVar22[8]) {
            local_40 = CONCAT31(local_40._1_3_,~(byte)local_40 + cVar7);
          }
          if (uVar25 == pbVar22[9]) {
            local_40._0_2_ = CONCAT11(~local_40._1_1_ + cVar7,(byte)local_40);
          }
          if (uVar25 == pbVar22[10]) {
            local_40._0_3_ = CONCAT12(~local_40._2_1_ + cVar7,(undefined2)local_40);
          }
          if (uVar25 == pbVar22[0xb]) {
            local_40 = CONCAT13(~local_40._3_1_ + cVar7,(undefined3)local_40);
          }
          if (uVar25 == pbVar22[0xc]) {
            local_3c = CONCAT31(local_3c._1_3_,~(byte)local_3c + cVar7);
          }
          if (uVar25 == pbVar22[0xd]) {
            local_3c._0_2_ = CONCAT11(~local_3c._1_1_ + cVar7,(byte)local_3c);
          }
          if (uVar25 == pbVar22[0xe]) {
            local_3c._0_3_ = CONCAT12(~local_3c._2_1_ + cVar7,(undefined2)local_3c);
          }
          if (uVar25 == pbVar22[0xf]) {
            local_3c = CONCAT13(~local_3c._3_1_ + cVar7,(undefined3)local_3c);
          }
          uVar2 = *(undefined1 *)((int)&local_58 + uVar25 * 4 + 3);
          *(undefined1 *)((int)&local_58 + uVar25 * 4 + 3) =
               *(undefined1 *)((int)&local_68 + uVar25 * 4 + 3);
          *(undefined1 *)((int)&local_68 + uVar25 * 4 + 3) = uVar2;
        }
      }
      else {
        if (uVar25 == *pbVar22) {
          local_38 = CONCAT31(local_38._1_3_,~(byte)local_38 + cVar6);
        }
        if (uVar25 == pbVar22[1]) {
          local_38._0_2_ = CONCAT11(~local_38._1_1_ + cVar6,(byte)local_38);
        }
        if (uVar25 == pbVar22[2]) {
          local_38._0_3_ = CONCAT12(~local_38._2_1_ + cVar6,(undefined2)local_38);
        }
        if (uVar25 == pbVar22[3]) {
          local_38 = CONCAT13(~local_38._3_1_ + cVar6,(undefined3)local_38);
        }
        if (uVar25 == pbVar22[4]) {
          uStack_34 = CONCAT31(uStack_34._1_3_,~(byte)uStack_34 + cVar6);
        }
        if (uVar25 == pbVar22[5]) {
          uStack_34._0_2_ = CONCAT11(~uStack_34._1_1_ + cVar6,(byte)uStack_34);
        }
        if (uVar25 == pbVar22[6]) {
          uStack_34._0_3_ = CONCAT12(~uStack_34._2_1_ + cVar6,(undefined2)uStack_34);
        }
        if (uVar25 == pbVar22[7]) {
          uStack_34 = CONCAT13(~uStack_34._3_1_ + cVar6,(undefined3)uStack_34);
        }
        if (uVar25 == pbVar22[8]) {
          local_30 = CONCAT31(local_30._1_3_,~(byte)local_30 + cVar6);
        }
        if (uVar25 == pbVar22[9]) {
          local_30._0_2_ = CONCAT11(~local_30._1_1_ + cVar6,(byte)local_30);
        }
        if (uVar25 == pbVar22[10]) {
          local_30._0_3_ = CONCAT12(~local_30._2_1_ + cVar6,(undefined2)local_30);
        }
        if (uVar25 == pbVar22[0xb]) {
          local_30 = CONCAT13(~local_30._3_1_ + cVar6,(undefined3)local_30);
        }
        if (uVar25 == pbVar22[0xc]) {
          local_2c = CONCAT31(local_2c._1_3_,~(byte)local_2c + cVar6);
        }
        if (uVar25 == pbVar22[0xd]) {
          local_2c._0_2_ = CONCAT11(~local_2c._1_1_ + cVar6,(byte)local_2c);
        }
        if (uVar25 == pbVar22[0xe]) {
          local_2c._0_3_ = CONCAT12(~local_2c._2_1_ + cVar6,(undefined2)local_2c);
        }
        if (uVar25 == pbVar22[0xf]) {
          local_2c = CONCAT13(~local_2c._3_1_ + cVar6,(undefined3)local_2c);
        }
        if (uVar14 == 4) {
          uVar2 = *(undefined1 *)((int)&local_58 + uVar25 * 4);
          uVar4 = *(undefined2 *)((int)&local_58 + uVar25 * 4 + 1);
          uVar5 = *(undefined2 *)((int)&local_68 + uVar25 * 4 + 1);
          *(undefined1 *)((int)&local_58 + uVar25 * 4) =
               *(undefined1 *)((int)&local_68 + uVar25 * 4);
          *(undefined2 *)((int)&local_68 + uVar25 * 4 + 1) = uVar4;
          *(undefined1 *)((int)&local_68 + uVar25 * 4) = uVar2;
          *(undefined2 *)((int)&local_58 + uVar25 * 4 + 1) = uVar5;
        }
        else {
          uVar15 = *(undefined4 *)((int)&local_58 + uVar25 * 4);
          *(undefined4 *)((int)&local_58 + uVar25 * 4) =
               *(undefined4 *)((int)&local_68 + uVar25 * 4);
          *(undefined4 *)((int)&local_68 + uVar25 * 4) = uVar15;
        }
        if (uVar10 != 1) {
          uVar11 = puVar17[-1];
          puVar17[-1] = *puVar17;
          *puVar17 = uVar11;
          goto LAB_004e117a;
        }
      }
      uVar25 = uVar25 + 1;
      puVar17 = puVar17 + 2;
    } while (uVar16 != uVar25);
  }
  else {
    puVar17 = local_80 + 1;
    uVar25 = 0;
    do {
      if (uVar25 == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = (uint)(byte)(&DAT_0010d850)[param_2[1]];
      }
      local_90[uVar25] = uVar24;
      if ((uVar13 & *(byte *)((int)&local_38 + uVar24)) == 0) {
LAB_004e0e30:
        if ((uVar14 == 4) &&
           (uVar11 = 1 << ((byte)(&DAT_0010d930)[uVar10] - uVar21 & 0xff),
           ((uint)*(byte *)((int)&local_48 + uVar24) & uVar11 >> 1) != 0)) {
          cVar7 = (char)uVar11;
          if (uVar25 == *pbVar22) {
            local_48 = CONCAT31(local_48._1_3_,~(byte)local_48 + cVar7);
          }
          if (uVar25 == pbVar22[1]) {
            local_48._0_2_ = CONCAT11(~local_48._1_1_ + cVar7,(byte)local_48);
          }
          if (uVar25 == pbVar22[2]) {
            local_48._0_3_ = CONCAT12(~local_48._2_1_ + cVar7,(undefined2)local_48);
          }
          if (uVar25 == pbVar22[3]) {
            local_48 = CONCAT13(~local_48._3_1_ + cVar7,(undefined3)local_48);
          }
          if (uVar25 == pbVar22[4]) {
            uStack_44 = CONCAT31(uStack_44._1_3_,~(byte)uStack_44 + cVar7);
          }
          if (uVar25 == pbVar22[5]) {
            uStack_44._0_2_ = CONCAT11(~uStack_44._1_1_ + cVar7,(byte)uStack_44);
          }
          if (uVar25 == pbVar22[6]) {
            uStack_44._0_3_ = CONCAT12(~uStack_44._2_1_ + cVar7,(undefined2)uStack_44);
          }
          if (uVar25 == pbVar22[7]) {
            uStack_44 = CONCAT13(~uStack_44._3_1_ + cVar7,(undefined3)uStack_44);
          }
          if (uVar25 == pbVar22[8]) {
            local_40 = CONCAT31(local_40._1_3_,~(byte)local_40 + cVar7);
          }
          if (uVar25 == pbVar22[9]) {
            local_40._0_2_ = CONCAT11(~local_40._1_1_ + cVar7,(byte)local_40);
          }
          if (uVar25 == pbVar22[10]) {
            local_40._0_3_ = CONCAT12(~local_40._2_1_ + cVar7,(undefined2)local_40);
          }
          if (uVar25 == pbVar22[0xb]) {
            local_40 = CONCAT13(~local_40._3_1_ + cVar7,(undefined3)local_40);
          }
          if (uVar25 == pbVar22[0xc]) {
            local_3c = CONCAT31(local_3c._1_3_,~(byte)local_3c + cVar7);
          }
          if (uVar25 == pbVar22[0xd]) {
            local_3c._0_2_ = CONCAT11(~local_3c._1_1_ + cVar7,(byte)local_3c);
          }
          if (uVar25 == pbVar22[0xe]) {
            local_3c._0_3_ = CONCAT12(~local_3c._2_1_ + cVar7,(undefined2)local_3c);
          }
          if (uVar25 == pbVar22[0xf]) {
            local_3c = CONCAT13(~local_3c._3_1_ + cVar7,(undefined3)local_3c);
          }
          uVar2 = *(undefined1 *)((int)&local_58 + uVar25 * 4 + 3);
          *(undefined1 *)((int)&local_58 + uVar25 * 4 + 3) =
               *(undefined1 *)((int)&local_68 + uVar25 * 4 + 3);
          *(undefined1 *)((int)&local_68 + uVar25 * 4 + 3) = uVar2;
        }
      }
      else {
        if (uVar25 == *pbVar22) {
          local_38 = CONCAT31(local_38._1_3_,~(byte)local_38 + cVar6);
        }
        if (uVar25 == pbVar22[1]) {
          local_38._0_2_ = CONCAT11(~local_38._1_1_ + cVar6,(byte)local_38);
        }
        if (uVar25 == pbVar22[2]) {
          local_38._0_3_ = CONCAT12(~local_38._2_1_ + cVar6,(undefined2)local_38);
        }
        if (uVar25 == pbVar22[3]) {
          local_38 = CONCAT13(~local_38._3_1_ + cVar6,(undefined3)local_38);
        }
        if (uVar25 == pbVar22[4]) {
          uStack_34 = CONCAT31(uStack_34._1_3_,~(byte)uStack_34 + cVar6);
        }
        if (uVar25 == pbVar22[5]) {
          uStack_34._0_2_ = CONCAT11(~uStack_34._1_1_ + cVar6,(byte)uStack_34);
        }
        if (uVar25 == pbVar22[6]) {
          uStack_34._0_3_ = CONCAT12(~uStack_34._2_1_ + cVar6,(undefined2)uStack_34);
        }
        if (uVar25 == pbVar22[7]) {
          uStack_34 = CONCAT13(~uStack_34._3_1_ + cVar6,(undefined3)uStack_34);
        }
        if (uVar25 == pbVar22[8]) {
          local_30 = CONCAT31(local_30._1_3_,~(byte)local_30 + cVar6);
        }
        if (uVar25 == pbVar22[9]) {
          local_30._0_2_ = CONCAT11(~local_30._1_1_ + cVar6,(byte)local_30);
        }
        if (uVar25 == pbVar22[10]) {
          local_30._0_3_ = CONCAT12(~local_30._2_1_ + cVar6,(undefined2)local_30);
        }
        if (uVar25 == pbVar22[0xb]) {
          local_30 = CONCAT13(~local_30._3_1_ + cVar6,(undefined3)local_30);
        }
        if (uVar25 == pbVar22[0xc]) {
          local_2c = CONCAT31(local_2c._1_3_,~(byte)local_2c + cVar6);
        }
        if (uVar25 == pbVar22[0xd]) {
          local_2c._0_2_ = CONCAT11(~local_2c._1_1_ + cVar6,(byte)local_2c);
        }
        if (uVar25 == pbVar22[0xe]) {
          local_2c._0_3_ = CONCAT12(~local_2c._2_1_ + cVar6,(undefined2)local_2c);
        }
        if (uVar25 == pbVar22[0xf]) {
          local_2c = CONCAT13(~local_2c._3_1_ + cVar6,(undefined3)local_2c);
        }
        if (uVar14 == 4) {
          uVar2 = *(undefined1 *)((int)&local_58 + uVar25 * 4);
          uVar4 = *(undefined2 *)((int)&local_58 + uVar25 * 4 + 1);
          uVar5 = *(undefined2 *)((int)&local_68 + uVar25 * 4 + 1);
          *(undefined1 *)((int)&local_58 + uVar25 * 4) =
               *(undefined1 *)((int)&local_68 + uVar25 * 4);
          *(undefined1 *)((int)&local_68 + uVar25 * 4) = uVar2;
          *(undefined2 *)((int)&local_58 + uVar25 * 4 + 1) = uVar5;
          *(undefined2 *)((int)&local_68 + uVar25 * 4 + 1) = uVar4;
        }
        else {
          uVar15 = *(undefined4 *)((int)&local_58 + uVar25 * 4);
          *(undefined4 *)((int)&local_58 + uVar25 * 4) =
               *(undefined4 *)((int)&local_68 + uVar25 * 4);
          *(undefined4 *)((int)&local_68 + uVar25 * 4) = uVar15;
        }
        if (uVar10 != 1) {
          uVar11 = puVar17[-1];
          puVar17[-1] = *puVar17;
          *puVar17 = uVar11;
          goto LAB_004e0e30;
        }
      }
      uVar25 = uVar25 + 1;
      puVar17 = puVar17 + 2;
    } while (uVar16 != uVar25);
  }
  uVar16 = uVar10 + 1;
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (uVar10 == 0xffffffff) {
    uVar13 = 0;
    bVar8 = false;
  }
  else {
    uVar21 = 1 << (uVar10 & 0xff);
    uVar13 = 0;
    do {
      *(byte *)((int)param_1 + (uVar13 >> 3)) =
           *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar21 << (uVar13 & 7));
      uVar25 = 8 - (uVar13 & 7);
      if (uVar16 <= uVar25) {
        uVar25 = uVar16;
      }
      uVar13 = uVar13 + uVar25;
      uVar16 = uVar16 - uVar25;
      uVar21 = uVar21 >> (uVar25 & 0xff);
    } while (uVar16 != 0);
    bVar8 = uVar14 == 4;
    if (uVar14 == 4) {
      uVar16 = param_2[0x17];
      uVar21 = 2;
      do {
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar16 << (uVar13 & 7));
        uVar14 = 8 - (uVar13 & 7);
        if (uVar21 <= uVar14) {
          uVar14 = uVar21;
        }
        uVar13 = uVar13 + uVar14;
        uVar21 = uVar21 - uVar14;
        uVar16 = uVar16 >> (uVar14 & 0xff);
      } while (uVar21 != 0);
    }
    if (uVar10 == 4) {
      uVar16 = uVar13 >> 3;
      uVar21 = uVar13 & 7;
      uVar13 = uVar13 + 1;
      *(byte *)((int)param_1 + uVar16) =
           (byte)(param_2[0x16] << uVar21) | *(byte *)((int)param_1 + uVar16);
    }
  }
  if (2 < uVar10 - 4) {
    uVar21 = param_2[1];
    uVar16 = 6;
    if ((0x8eU >> (uVar10 & 0xff) & 1) == 0) {
      uVar16 = 4;
    }
    do {
      *(byte *)((int)param_1 + (uVar13 >> 3)) =
           *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar21 << (uVar13 & 7));
      uVar14 = 8 - (uVar13 & 7);
      if (uVar16 <= uVar14) {
        uVar14 = uVar16;
      }
      uVar13 = uVar13 + uVar14;
      uVar16 = uVar16 - uVar14;
      uVar21 = uVar21 >> (uVar14 & 0xff);
    } while (uVar16 != 0);
  }
  if (uVar23 < 2) {
    uVar23 = 1;
  }
  iVar12 = 3;
  iVar26 = 0;
  if (3 < uVar10) {
    iVar12 = 4;
  }
  do {
    if (iVar26 == 3) {
      uVar16 = 0;
      cVar6 = (&DAT_0010d928)[uVar10];
      do {
        if (3 < uVar10) {
          uVar14 = (uint)*(byte *)((int)&local_58 + uVar16 * 4 + 3);
          uVar21 = (int)cVar6;
          do {
            *(byte *)((int)param_1 + (uVar13 >> 3)) =
                 *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar14 << (uVar13 & 7));
            uVar25 = 8 - (uVar13 & 7);
            if (uVar21 <= uVar25) {
              uVar25 = uVar21;
            }
            uVar13 = uVar13 + uVar25;
            uVar21 = uVar21 - uVar25;
            uVar14 = uVar14 >> (uVar25 & 0xff);
          } while (uVar21 != 0);
          if (3 < uVar10) {
            uVar14 = (uint)*(byte *)((int)&local_68 + uVar16 * 4 + 3);
            uVar21 = (int)cVar6;
            do {
              *(byte *)((int)param_1 + (uVar13 >> 3)) =
                   (byte)(uVar14 << (uVar13 & 7)) | *(byte *)((int)param_1 + (uVar13 >> 3));
              uVar25 = 8 - (uVar13 & 7);
              if (uVar21 <= uVar25) {
                uVar25 = uVar21;
              }
              uVar13 = uVar13 + uVar25;
              uVar21 = uVar21 - uVar25;
              uVar14 = uVar14 >> (uVar25 & 0xff);
            } while (uVar21 != 0);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar23);
    }
    else {
      uVar16 = 0;
      bVar3 = (&DAT_0010d920)[uVar10];
      do {
        uVar14 = (uint)*(byte *)((int)&local_58 + iVar26 + uVar16 * 4);
        uVar21 = (uint)bVar3;
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               (byte)(uVar14 << (uVar13 & 7)) | *(byte *)((int)param_1 + (uVar13 >> 3));
          uVar25 = 8 - (uVar13 & 7);
          if (uVar21 <= uVar25) {
            uVar25 = uVar21;
          }
          uVar13 = uVar13 + uVar25;
          uVar21 = uVar21 - uVar25;
          uVar14 = uVar14 >> (uVar25 & 0xff);
        } while (uVar21 != 0);
        uVar14 = (uint)*(byte *)((int)&local_68 + iVar26 + uVar16 * 4);
        uVar21 = (uint)bVar3;
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar14 << (uVar13 & 7));
          uVar25 = 8 - (uVar13 & 7);
          if (uVar21 <= uVar25) {
            uVar25 = uVar21;
          }
          uVar13 = uVar13 + uVar25;
          uVar21 = uVar21 - uVar25;
          uVar14 = uVar14 >> (uVar25 & 0xff);
        } while (uVar21 != 0);
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar23);
    }
    iVar26 = iVar26 + 1;
  } while (iVar26 != iVar12);
  if ((0x34U >> (uVar10 & 0xff) & 1) == 0) {
    if (uVar10 == 1) {
      puVar17 = local_80;
      do {
        uVar16 = uVar13 >> 3;
        uVar21 = uVar13 & 7;
        uVar23 = uVar23 - 1;
        uVar13 = uVar13 + 1;
        *(byte *)((int)param_1 + uVar16) =
             (byte)(*puVar17 << uVar21) | *(byte *)((int)param_1 + uVar16);
        puVar17 = puVar17 + 2;
      } while (uVar23 != 0);
    }
    else {
      puVar17 = local_80 + 1;
      do {
        puVar1 = puVar17 + -1;
        uVar14 = *puVar17;
        puVar17 = puVar17 + 2;
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(*puVar1 << (uVar13 & 7));
        uVar16 = uVar13 + 1;
        uVar23 = uVar23 - 1;
        uVar13 = uVar13 + 2;
        uVar21 = uVar16 >> 3;
        *(byte *)((int)param_1 + uVar21) =
             (byte)(uVar14 << (uVar16 & 7)) | *(byte *)((int)param_1 + uVar21);
      } while (uVar23 != 0);
    }
  }
  iVar12 = 0;
  do {
    uVar23 = param_2[0x16];
    if (uVar23 == 0) {
      puVar9 = &stack0x0000006c;
      uVar16 = uVar18;
    }
    else {
      puVar9 = &stack0x0000005c;
      uVar16 = (byte)(&DAT_0010d930)[uVar10] - uVar23;
    }
    uVar21 = iVar12 * 4;
    uVar16 = uVar16 - ((uVar21 - local_90[0] == 0 || uVar21 - local_90[1] == 0) ||
                      uVar21 - local_90[2] == 0);
    if (uVar16 != 0) {
      uVar23 = (uint)(byte)puVar9[uVar21 - 0xa4];
      do {
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             (byte)(uVar23 << (uVar13 & 7)) | *(byte *)((int)param_1 + (uVar13 >> 3));
        uVar14 = 8 - (uVar13 & 7);
        if (uVar16 <= uVar14) {
          uVar14 = uVar16;
        }
        uVar13 = uVar13 + uVar14;
        uVar16 = uVar16 - uVar14;
        uVar23 = uVar23 >> (uVar14 & 0xff);
      } while (uVar16 != 0);
      uVar23 = param_2[0x16];
    }
    if (uVar23 == 0) {
      puVar9 = &stack0x0000006c;
      uVar16 = uVar18;
    }
    else {
      puVar9 = &stack0x0000005c;
      uVar16 = (byte)(&DAT_0010d930)[uVar10] - uVar23;
    }
    uVar14 = uVar21 | 1;
    uVar16 = uVar16 - ((uVar14 == local_90[0] || uVar14 == local_90[1]) || uVar14 == local_90[2]);
    if (uVar16 != 0) {
      uVar23 = (uint)(byte)puVar9[uVar14 - 0xa4];
      do {
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar23 << (uVar13 & 7));
        uVar14 = 8 - (uVar13 & 7);
        if (uVar16 <= uVar14) {
          uVar14 = uVar16;
        }
        uVar13 = uVar13 + uVar14;
        uVar16 = uVar16 - uVar14;
        uVar23 = uVar23 >> (uVar14 & 0xff);
      } while (uVar16 != 0);
      uVar23 = param_2[0x16];
    }
    if (uVar23 == 0) {
      puVar9 = &stack0x0000006c;
      uVar16 = uVar18;
    }
    else {
      puVar9 = &stack0x0000005c;
      uVar16 = (byte)(&DAT_0010d930)[uVar10] - uVar23;
    }
    uVar14 = uVar21 | 2;
    uVar16 = uVar16 - ((uVar14 == local_90[0] || uVar14 == local_90[1]) || uVar14 == local_90[2]);
    if (uVar16 != 0) {
      uVar23 = (uint)(byte)puVar9[uVar14 - 0xa4];
      do {
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar23 << (uVar13 & 7));
        uVar14 = 8 - (uVar13 & 7);
        if (uVar16 <= uVar14) {
          uVar14 = uVar16;
        }
        uVar13 = uVar13 + uVar14;
        uVar16 = uVar16 - uVar14;
        uVar23 = uVar23 >> (uVar14 & 0xff);
      } while (uVar16 != 0);
      uVar23 = param_2[0x16];
    }
    if (uVar23 == 0) {
      puVar9 = &stack0x0000006c;
      uVar23 = uVar18;
    }
    else {
      puVar9 = &stack0x0000005c;
      uVar23 = (byte)(&DAT_0010d930)[uVar10] - uVar23;
    }
    uVar21 = uVar21 | 3;
    uVar23 = uVar23 - ((uVar21 == local_90[0] || uVar21 == local_90[1]) || uVar21 == local_90[2]);
    if (uVar23 != 0) {
      uVar16 = (uint)(byte)puVar9[uVar21 - 0xa4];
      do {
        *(byte *)((int)param_1 + (uVar13 >> 3)) =
             *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar16 << (uVar13 & 7));
        uVar21 = 8 - (uVar13 & 7);
        if (uVar23 <= uVar21) {
          uVar21 = uVar23;
        }
        uVar13 = uVar13 + uVar21;
        uVar23 = uVar23 - uVar21;
        uVar16 = uVar16 >> (uVar21 & 0xff);
      } while (uVar23 != 0);
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 4);
  if (bVar8) {
    iVar12 = 0;
    do {
      uVar23 = param_2[0x16];
      if (uVar23 == 0) {
        puVar9 = &stack0x0000005c;
        uVar16 = (uint)(byte)(&DAT_0010d930)[uVar10];
      }
      else {
        puVar9 = &stack0x0000006c;
        uVar16 = uVar23 + uVar18;
      }
      uVar21 = iVar12 * 4;
      uVar16 = uVar16 - ((uVar21 - local_90[0] == 0 || uVar21 - local_90[1] == 0) ||
                        uVar21 - local_90[2] == 0);
      if (uVar16 != 0) {
        uVar23 = (uint)(byte)puVar9[uVar21 - 0xa4];
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               (byte)(uVar23 << (uVar13 & 7)) | *(byte *)((int)param_1 + (uVar13 >> 3));
          uVar14 = 8 - (uVar13 & 7);
          if (uVar16 <= uVar14) {
            uVar14 = uVar16;
          }
          uVar13 = uVar13 + uVar14;
          uVar16 = uVar16 - uVar14;
          uVar23 = uVar23 >> (uVar14 & 0xff);
        } while (uVar16 != 0);
        uVar23 = param_2[0x16];
      }
      if (uVar23 == 0) {
        puVar9 = &stack0x0000005c;
        uVar16 = (uint)(byte)(&DAT_0010d930)[uVar10];
      }
      else {
        puVar9 = &stack0x0000006c;
        uVar16 = uVar23 + uVar18;
      }
      uVar14 = uVar21 | 1;
      uVar16 = uVar16 - ((uVar14 == local_90[0] || uVar14 == local_90[1]) || uVar14 == local_90[2]);
      if (uVar16 != 0) {
        uVar23 = (uint)(byte)puVar9[uVar14 - 0xa4];
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar23 << (uVar13 & 7));
          uVar14 = 8 - (uVar13 & 7);
          if (uVar16 <= uVar14) {
            uVar14 = uVar16;
          }
          uVar13 = uVar13 + uVar14;
          uVar16 = uVar16 - uVar14;
          uVar23 = uVar23 >> (uVar14 & 0xff);
        } while (uVar16 != 0);
        uVar23 = param_2[0x16];
      }
      if (uVar23 == 0) {
        puVar9 = &stack0x0000005c;
        uVar16 = (uint)(byte)(&DAT_0010d930)[uVar10];
      }
      else {
        puVar9 = &stack0x0000006c;
        uVar16 = uVar23 + uVar18;
      }
      uVar14 = uVar21 | 2;
      uVar16 = uVar16 - ((uVar14 == local_90[0] || uVar14 == local_90[1]) || uVar14 == local_90[2]);
      if (uVar16 != 0) {
        uVar23 = (uint)(byte)puVar9[uVar14 - 0xa4];
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar23 << (uVar13 & 7));
          uVar14 = 8 - (uVar13 & 7);
          if (uVar16 <= uVar14) {
            uVar14 = uVar16;
          }
          uVar13 = uVar13 + uVar14;
          uVar16 = uVar16 - uVar14;
          uVar23 = uVar23 >> (uVar14 & 0xff);
        } while (uVar16 != 0);
        uVar23 = param_2[0x16];
      }
      if (uVar23 == 0) {
        puVar9 = &stack0x0000005c;
        uVar23 = (uint)(byte)(&DAT_0010d930)[uVar10];
      }
      else {
        puVar9 = &stack0x0000006c;
        uVar23 = uVar23 + uVar18;
      }
      uVar21 = uVar21 | 3;
      uVar23 = uVar23 - ((uVar21 == local_90[0] || uVar21 == local_90[1]) || uVar21 == local_90[2]);
      if (uVar23 != 0) {
        uVar16 = (uint)(byte)puVar9[uVar21 - 0xa4];
        do {
          *(byte *)((int)param_1 + (uVar13 >> 3)) =
               *(byte *)((int)param_1 + (uVar13 >> 3)) | (byte)(uVar16 << (uVar13 & 7));
          uVar21 = 8 - (uVar13 & 7);
          if (uVar23 <= uVar21) {
            uVar21 = uVar23;
          }
          uVar13 = uVar13 + uVar21;
          uVar23 = uVar23 - uVar21;
          uVar16 = uVar16 >> (uVar21 & 0xff);
        } while (uVar23 != 0);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004e18f8  FUN_004e18f8  size=214

void FUN_004e18f8(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar7 = (uint)CONCAT11(uVar1,uVar1);
  *param_1 = 0xfffffdfc;
  uVar8 = 0x10;
  iVar5 = 0x40;
  do {
    *(byte *)((int)param_1 + (iVar5 >> 3)) = (byte)uVar7 | *(byte *)((int)param_1 + (iVar5 >> 3));
    uVar6 = 8;
    if ((int)uVar8 < 9) {
      uVar6 = uVar8;
    }
    uVar8 = uVar8 - uVar6;
    iVar5 = iVar5 + uVar6;
    uVar7 = uVar7 >> (uVar6 & 0xff);
  } while (uVar8 != 0);
  uVar7 = (uint)CONCAT11(uVar2,uVar2);
  uVar8 = 0x10;
  do {
    *(byte *)((int)param_1 + (iVar5 >> 3)) = *(byte *)((int)param_1 + (iVar5 >> 3)) | (byte)uVar7;
    uVar6 = 8;
    if ((int)uVar8 < 9) {
      uVar6 = uVar8;
    }
    uVar8 = uVar8 - uVar6;
    iVar5 = iVar5 + uVar6;
    uVar7 = uVar7 >> (uVar6 & 0xff);
  } while (uVar8 != 0);
  uVar7 = (uint)CONCAT11(uVar3,uVar3);
  uVar8 = 0x10;
  do {
    *(byte *)((int)param_1 + (iVar5 >> 3)) = *(byte *)((int)param_1 + (iVar5 >> 3)) | (byte)uVar7;
    uVar6 = 8;
    if ((int)uVar8 < 9) {
      uVar6 = uVar8;
    }
    uVar8 = uVar8 - uVar6;
    iVar5 = iVar5 + uVar6;
    uVar7 = uVar7 >> (uVar6 & 0xff);
  } while (uVar8 != 0);
  uVar7 = (uint)CONCAT11(uVar4,uVar4);
  uVar8 = 0x10;
  do {
    *(byte *)((int)param_1 + (iVar5 >> 3)) = *(byte *)((int)param_1 + (iVar5 >> 3)) | (byte)uVar7;
    uVar6 = 8;
    if ((int)uVar8 < 9) {
      uVar6 = uVar8;
    }
    uVar8 = uVar8 - uVar6;
    iVar5 = iVar5 + uVar6;
    uVar7 = uVar7 >> (uVar6 & 0xff);
  } while (uVar8 != 0);
  return;
}


// ==== 004e19d0  FUN_004e19d0  size=1182

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_004e19d0(uint *param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  size_t sVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  size_t sVar22;
  bool bVar23;
  uint local_48;
  undefined1 local_44;
  undefined4 local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 local_30;
  uint local_28;
  
  iVar13 = param_2[5];
  *(undefined4 *)((int)param_1 + 6) = 0;
  uVar14 = *(undefined4 *)(&DAT_0010d938 + param_3 * 4);
  iVar21 = 0x20;
  *(undefined4 *)((int)param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(char *)param_1 = (char)uVar14;
  bVar11 = (byte)((uint)uVar14 >> 8);
  *(byte *)((int)param_1 + 1) = bVar11;
  iVar9 = *param_2;
  bVar11 = (char)param_2[1] * '\b' - 8U | bVar11;
  *(byte *)((int)param_1 + 1) = bVar11;
  if ((char)iVar13 == '\0') {
    iVar21 = 0x10;
  }
  if (param_2[1] == 1) {
    uVar16 = param_2[3];
    uVar19 = 0x11;
    *(byte *)((int)param_1 + 1) = bVar11 | (byte)(uVar16 << 5);
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | (byte)(uVar16 >> 3);
    iVar13 = (&DAT_0010ce4c)[iVar9 * 3];
    cVar1 = (char)param_2[5];
  }
  else {
    uVar19 = param_2[2];
    uVar15 = 10;
    uVar16 = 0xd;
    do {
      *(byte *)((int)param_1 + ((int)uVar16 >> 3)) =
           (byte)(uVar19 << (uVar16 & 7)) | *(byte *)((int)param_1 + ((int)uVar16 >> 3));
      uVar17 = 8 - (uVar16 & 7);
      if ((int)uVar15 <= (int)uVar17) {
        uVar17 = uVar15;
      }
      uVar15 = uVar15 - uVar17;
      uVar16 = uVar16 + uVar17;
      uVar19 = uVar19 >> (uVar17 & 0xff);
    } while (uVar15 != 0);
    iVar13 = (int)uVar16 >> 3;
    uVar19 = uVar16 + 6;
    uVar16 = uVar16 & 7;
    uVar15 = ((param_2[3] & 0xfU) << 2) << uVar16;
    puVar2 = (undefined1 *)(*(byte *)((int)param_1 + iVar13) | uVar15);
    *(char *)((int)param_1 + iVar13) = (char)puVar2;
    bVar11 = (byte)uVar16;
    if (2 < uVar16) {
      puVar2 = (undefined1 *)(iVar13 + (int)param_1);
      bVar11 = puVar2[1] | (byte)(uVar15 >> 8);
    }
    if (2 < uVar16) {
      puVar2[1] = bVar11;
    }
    iVar13 = (&DAT_0010ce4c)[iVar9 * 3];
    cVar1 = (char)param_2[5];
  }
  if (cVar1 != '\0') {
    iVar9 = 0x7e - iVar13 * iVar21 >> 3;
    *(byte *)((int)param_1 + iVar9) = *(byte *)((int)param_1 + iVar9) | (char)param_2[4] << 6;
  }
  local_28 = uVar19;
  iVar9 = ((param_2[3] >> 2) + 1) * param_2[1];
  uVar16 = (uint)(byte)(&DAT_0010cdfe)[param_3];
  local_40 = 0;
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  sVar12 = iVar9 * 2;
  uVar15 = 0x16db6dU >> uVar16 & 1;
  uVar17 = (&DAT_0010ce4c)[uVar16 * 3];
  if (uVar15 == 0) {
    sVar18 = 5;
    iVar9 = 4;
  }
  else {
    if ((0x1b6db7U >> uVar16 & 1) != 0) {
      if ((0 < iVar9) && ((uVar16 & 0xfd) != 1)) {
        pbVar3 = (byte *)((int)param_2 + 0x15);
        do {
          iVar9 = (int)uVar19 >> 3;
          bVar11 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          uVar16 = (uint)bVar11 << (uVar19 & 7);
          *(byte *)((int)&local_40 + iVar9) = *(byte *)((int)&local_40 + iVar9) | (byte)uVar16;
          bVar23 = 8 - (uVar19 & 7) < uVar17;
          iVar20 = iVar9;
          if (bVar23) {
            iVar20 = (int)&local_40 + iVar9;
            uVar16 = (uint)*(byte *)((int)&local_40 + iVar9 + 1) | uVar16 >> 8;
          }
          if (bVar23) {
            *(char *)(iVar20 + 1) = (char)uVar16;
          }
          uVar19 = uVar19 + uVar17;
          sVar12 = sVar12 - 1;
        } while (sVar12 != 0);
      }
      goto LAB_004e1cfc;
    }
    sVar18 = 3;
    iVar9 = 2;
  }
  iVar9 = FUN_00579970(iVar9 + sVar12,sVar18);
  if (0 < iVar9) {
    if (uVar15 == 0) {
      iVar20 = 0;
      sVar22 = sVar12;
      do {
        local_44 = 0;
        local_48 = 0;
        sVar8 = sVar22;
        if ((int)sVar18 < (int)sVar22) {
          sVar8 = sVar18;
        }
        if (sVar12 - iVar20 != 0 && iVar20 <= (int)sVar12) {
          if ((int)sVar8 < 2) {
            sVar8 = 1;
          }
          memcpy(&local_48,(void *)((int)param_2 + iVar20 + 0x15),sVar8);
        }
        FUN_004eb4dc(&local_40,&local_48,&local_28,uVar17);
        sVar22 = sVar22 - sVar18;
        iVar20 = iVar20 + sVar18;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      uVar16 = uVar17 * 3 + 7;
      if (uVar16 == 0) {
        iVar20 = 0;
        sVar22 = sVar12;
        do {
          sVar8 = sVar22;
          if ((int)sVar18 < (int)sVar22) {
            sVar8 = sVar18;
          }
          if (sVar12 - iVar20 != 0 && iVar20 <= (int)sVar12) {
            if ((int)sVar8 < 2) {
              sVar8 = 1;
            }
            memcpy(&local_48,(void *)((int)param_2 + iVar20 + 0x15),sVar8);
          }
          sVar22 = sVar22 - sVar18;
          iVar20 = iVar20 + sVar18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      else {
        iVar20 = 0;
        uVar15 = ~(-1 << (uVar17 & 0xff));
        do {
          sVar22 = sVar12 - iVar20 * sVar18;
          local_44 = 0;
          local_48 = 0;
          uVar6 = 0;
          uVar10 = 0;
          if ((int)sVar18 < (int)sVar22) {
            sVar22 = sVar18;
          }
          uVar4 = 0;
          if ((int)(iVar20 * sVar18) < (int)sVar12) {
            if ((int)sVar22 < 2) {
              sVar22 = 1;
            }
            memcpy(&local_48,(void *)((int)param_2 + iVar20 * sVar18 + 0x15),sVar22);
            uVar10 = local_48 & 0xff;
            uVar4 = local_48 >> 8 & 0xff;
            uVar6 = local_48 >> 0x10 & 0xff;
          }
          uVar7 = (uint)(byte)(&DAT_0018b719)
                              [(short)(uVar6 >> (uVar17 & 0xff)) * 0x19 +
                               (uVar10 >> (uVar17 & 0xff)) + (uVar4 >> (uVar17 & 0xff)) * 5];
          uVar10 = (uVar4 & uVar15) << (uVar17 + 3 & 0xff) |
                   (uVar6 & uVar15) << (uVar17 * 2 + 5 & 0xff) | uVar10 & uVar15 |
                   (uVar7 & 7) << (uVar17 & 0xff) | ((uVar7 & 0x1f) >> 3) << (uVar17 * 2 + 3 & 0xff)
                   | ((uVar7 & 0x7f) >> 5) << (uVar17 * 3 + 5 & 0xff);
          uVar6 = uVar16;
          do {
            *(byte *)((int)&local_40 + ((int)uVar19 >> 3)) =
                 *(byte *)((int)&local_40 + ((int)uVar19 >> 3)) | (byte)(uVar10 << (uVar19 & 7));
            uVar4 = 8 - (uVar19 & 7);
            if ((int)uVar6 <= (int)uVar4) {
              uVar4 = uVar6;
            }
            uVar6 = uVar6 - uVar4;
            uVar19 = uVar19 + uVar4;
            uVar10 = uVar10 >> (uVar4 & 0xff);
          } while (uVar6 != 0);
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar9);
      }
    }
  }
LAB_004e1cfc:
  *param_1 = *param_1 | local_40;
  param_1[1] = param_1[1] | uStack_3c;
  param_1[2] = param_1[2] | uStack_38;
  param_1[3] = param_1[3] | uStack_34;
  switch(iVar13) {
  case 1:
    iVar13 = 0;
    pcVar5 = (char *)((int)param_2 + 0x27);
    do {
      uVar19 = iVar13 + 0x7f;
      iVar13 = iVar13 + -1;
      uVar16 = uVar19 >> 3;
      *(byte *)((int)param_1 + uVar16) = *pcVar5 << (uVar19 & 7) | *(byte *)((int)param_1 + uVar16);
      pcVar5 = pcVar5 + 1;
    } while (-iVar13 != iVar21);
    break;
  case 2:
    uVar16 = 0x7e;
    pbVar3 = (byte *)((int)param_2 + 0x27);
    do {
      uVar15 = uVar16 >> 3;
      uVar19 = uVar16 & 6;
      uVar16 = uVar16 - 2;
      iVar21 = iVar21 + -1;
      *(byte *)((int)param_1 + uVar15) =
           (&DAT_0010c730)[*pbVar3] << uVar19 | *(byte *)((int)param_1 + uVar15);
      pbVar3 = pbVar3 + 1;
    } while (iVar21 != 0);
    break;
  case 3:
    pbVar3 = (byte *)((int)param_2 + 0x27);
    uVar16 = 0x7d;
    do {
      bVar11 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      puVar2 = (undefined1 *)(uVar16 >> 3);
      uVar19 = (uint)(byte)(&DAT_000d3ca0)[bVar11] << (uVar16 & 7);
      *(byte *)((int)param_1 + (int)puVar2) = *(byte *)((int)param_1 + (int)puVar2) | (byte)uVar19;
      if (uVar16 < 0x78) {
        puVar2 = puVar2 + (int)param_1;
        uVar19 = (uint)(byte)puVar2[1] | uVar19 >> 8;
      }
      if (uVar16 < 0x78) {
        puVar2[1] = (char)uVar19;
      }
      iVar21 = iVar21 + -1;
      uVar16 = uVar16 - 3;
    } while (iVar21 != 0);
    break;
  case 4:
    uVar16 = 0x7c;
    pbVar3 = (byte *)((int)param_2 + 0x27);
    do {
      iVar13 = (int)uVar16 >> 3;
      uVar19 = uVar16 & 4;
      uVar16 = uVar16 - 4;
      iVar21 = iVar21 + -1;
      *(byte *)((int)param_1 + iVar13) =
           (&DAT_000d2118)[*pbVar3] << uVar19 | *(byte *)((int)param_1 + iVar13);
      pbVar3 = pbVar3 + 1;
    } while (iVar21 != 0);
    break;
  case 5:
    pbVar3 = (byte *)((int)param_2 + 0x27);
    uVar16 = 0x7b;
    do {
      bVar11 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      puVar2 = (undefined1 *)(uVar16 >> 3);
      uVar19 = (uint)(byte)(&DAT_000d52a8)[bVar11] << (uVar16 & 7);
      *(byte *)((int)param_1 + (int)puVar2) = *(byte *)((int)param_1 + (int)puVar2) | (byte)uVar19;
      if (uVar16 < 0x78) {
        puVar2 = puVar2 + (int)param_1;
        uVar19 = (uint)(byte)puVar2[1] | uVar19 >> 8;
      }
      if (uVar16 < 0x78) {
        puVar2[1] = (char)uVar19;
      }
      iVar21 = iVar21 + -1;
      uVar16 = uVar16 - 5;
    } while (iVar21 != 0);
  }
  return 1;
}


// ==== 004e1e98  FUN_004e1e98  size=5390

undefined4 FUN_004e1e98(byte *param_1,uint *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  undefined **ppuVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  undefined **ppuVar22;
  byte bVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  byte bVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  undefined *puVar35;
  int iVar36;
  byte *pbVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  longlong lVar40;
  undefined1 auStack_88 [4];
  int local_84;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined *local_70;
  uint local_6c;
  uint local_68;
  uint *local_64;
  uint local_60;
  undefined1 *local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  byte *local_4c;
  undefined2 local_48;
  undefined1 local_46;
  uint local_44 [8];
  
  puVar38 = auStack_88;
  if ((*param_1 & 0x7f) == 0x45) {
    return 0;
  }
  local_68 = (uint)(byte)(&DAT_0010d994)[*param_1 & 0x7f];
  param_2[0x1a] = local_68;
  uVar13 = *(uint *)(&DAT_0010cd3c + local_68 * 8);
  if (local_68 == 8) {
    uVar16 = uVar13 & 7;
    *(char *)(param_2 + 0x1c) =
         (char)(CONCAT11(param_1[(uVar13 >> 3) + 1],param_1[uVar13 >> 3]) >> uVar16);
    *(char *)((int)param_2 + 0x71) =
         (char)(CONCAT11(param_1[(uVar13 + 8 >> 3) + 1],param_1[uVar13 + 8 >> 3]) >> uVar16);
    *(char *)((int)param_2 + 0x72) =
         (char)(CONCAT11(param_1[(uVar13 + 0x10 >> 3) + 1],param_1[uVar13 + 0x10 >> 3]) >> uVar16);
    *(char *)((int)param_2 + 0x73) =
         (char)(CONCAT11(param_1[(uVar13 + 0x18 >> 3) + 1],param_1[uVar13 + 0x18 >> 3]) >> uVar16);
    if (param_4 != 0) {
      *(undefined1 *)((int)param_2 + 0x76) = 0;
      uVar31 = uVar13 + 0x21;
      uVar26 = uVar31 & 7;
      *(byte *)((int)param_2 + 0x77) = param_1[uVar13 + 0x20 >> 3] >> uVar16 & 1;
      uVar24 = (uint)(param_1[uVar31 >> 3] >> uVar26);
      if (5 < uVar26) {
        uVar24 = uVar24 | (uint)param_1[(uVar31 >> 3) + 1] << (8 - uVar26 & 0xff);
      }
      param_2[0x1e] = uVar24 & 7;
      param_2[0x1f] = 0;
      uVar26 = uVar13 + 0x24;
      uVar24 = (uint)(param_1[uVar26 >> 3] >> (uVar26 & 7));
      if ((uVar26 & 7) == 7) {
        uVar24 = uVar24 | (uint)param_1[(uVar26 >> 3) + 1] << 1;
      }
      uVar26 = uVar13 + 0x26;
      param_2[0x22] = uVar24 & 3;
      uVar31 = uVar26 & 7;
      uVar24 = (uint)(param_1[uVar26 >> 3] >> uVar31);
      if (3 < uVar31) {
        uVar24 = uVar24 | (uint)param_1[(uVar26 >> 3) + 1] << (8 - uVar31 & 0xff);
      }
      uVar26 = uVar13 + 0x2b;
      param_2[0x23] = uVar24 & 0x1f;
      uVar31 = uVar26 & 7;
      uVar24 = (uint)(param_1[uVar26 >> 3] >> uVar31);
      if (3 < uVar31) {
        uVar24 = uVar24 | (uint)param_1[(uVar26 >> 3) + 1] << (8 - uVar31 & 0xff);
      }
      param_2[0x24] = uVar24 & 0x1f;
      bVar15 = param_1[uVar13 + 0x30 >> 3];
      bVar23 = param_1[(uVar13 + 0x30 >> 3) + 1];
      param_2[0x20] = 0;
      param_2[0x21] = 0;
      param_2[0x25] = ((uint)bVar23 << (8 - uVar16 & 0xff) | (uint)(bVar15 >> uVar16)) & 0x1f;
      return 1;
    }
    return 1;
  }
  if (param_4 == 0) {
    uVar13 = uVar13 + (byte)(&DAT_0010da14)[local_68];
  }
  else {
    *(byte *)(param_2 + 0x1d) = param_1[uVar13 >> 3] >> (uVar13 & 7) & 1;
    uVar24 = 0x1d00U >> local_68 & 1;
    uVar16 = uVar13 + 1;
    if (uVar24 == 0) {
      bVar23 = param_1[uVar16 >> 3] >> (uVar16 & 7) & 1;
      uVar16 = uVar13 + 2;
    }
    else {
      bVar23 = 0;
    }
    *(byte *)((int)param_2 + 0x75) = bVar23;
    uVar26 = uVar16 & 7;
    *(byte *)((int)param_2 + 0x76) = param_1[uVar16 >> 3] >> uVar26 & 1;
    uVar32 = uVar16 + 2;
    *(byte *)((int)param_2 + 0x77) = param_1[uVar16 + 1 >> 3] >> (uVar16 + 1 & 7) & 1;
    uVar31 = uVar32 & 7;
    uVar13 = (uint)(param_1[uVar32 >> 3] >> uVar31);
    if (5 < uVar31) {
      uVar13 = uVar13 | (uint)param_1[(uVar32 >> 3) + 1] << (8 - uVar31 & 0xff);
    }
    uVar32 = uVar16 + 5;
    param_2[0x1e] = uVar13 & 7;
    uVar13 = uVar32 & 7;
    uVar31 = (uint)(param_1[uVar32 >> 3] >> uVar13);
    if (5 < uVar13) {
      uVar31 = uVar31 | (uint)param_1[(uVar32 >> 3) + 1] << (8 - uVar13 & 0xff);
    }
    uVar13 = uVar16 + 8;
    param_2[0x1f] = uVar31 & 7;
    if (uVar24 == 0) {
      uVar24 = (uint)(param_1[uVar13 >> 3] >> uVar26);
      if (3 < uVar26) {
        uVar24 = uVar24 | (uint)param_1[(uVar13 >> 3) + 1] << (8 - uVar26 & 0xff);
      }
      uVar13 = uVar16 + 0xd;
      param_2[0x20] = uVar24 & 0x1f;
      if (local_68 - 8 < 10) goto LAB_004e212c;
LAB_004e2164:
      uVar16 = 0;
    }
    else {
      param_2[0x20] = 0;
      if (9 < local_68 - 8) goto LAB_004e2164;
LAB_004e212c:
      uVar16 = uVar13 & 7;
      bVar23 = param_1[uVar13 >> 3] >> uVar16;
      if (uVar16 != 0) {
        bVar23 = bVar23 | param_1[(uVar13 >> 3) + 1] << (8 - uVar16 & 0xff);
      }
      uVar13 = uVar13 + 8;
      uVar16 = (uint)bVar23;
    }
    param_2[0x21] = uVar16;
  }
  local_84 = 1;
  if (local_68 < 0x11) {
    if ((1 << local_68 & 0x10294U) != 0) {
      uVar24 = uVar13 & 7;
      uVar16 = (uint)(param_1[uVar13 >> 3] >> uVar24);
      if (3 < uVar24) {
        uVar16 = uVar16 | (uint)param_1[(uVar13 >> 3) + 1] << (8 - uVar24 & 0xff);
      }
      uVar13 = uVar13 + 5;
      local_50 = 2;
      local_84 = 0;
      param_2[0x1b] = uVar16 & 0x1f;
      goto joined_r0x004e21bc;
    }
    if (local_68 != 3) goto LAB_004e2240;
    uVar24 = uVar13 & 7;
    uVar16 = (uint)(param_1[uVar13 >> 3] >> uVar24);
    if (4 < uVar24) {
      uVar16 = uVar16 | (uint)param_1[(uVar13 >> 3) + 1] << (8 - uVar24 & 0xff);
    }
    uVar16 = uVar16 & 0xf;
    param_2[0x1b] = uVar16;
    uVar13 = uVar13 + 4;
    local_84 = 0;
    local_50 = 3;
LAB_004e22b0:
    if (10 < uVar16) {
      return 0;
    }
    ppuVar18 = &PTR_DAT_00592c04;
LAB_004e22bc:
    local_80 = 1;
    local_74 = 0;
    uVar16 = (uint)*(ushort *)(*ppuVar18 + uVar16 * 6 + 2);
  }
  else {
LAB_004e2240:
    local_50 = 1;
joined_r0x004e21bc:
    uVar16 = 0;
    if (local_68 < 0x11) {
      uVar16 = 0;
      if ((1 << local_68 & 0x10214U) == 0) {
        if (local_68 == 3) {
          uVar16 = param_2[0x1b];
          goto LAB_004e22b0;
        }
        if (local_68 == 7) {
          uVar16 = param_2[0x1b];
          if (0x12 < uVar16) {
            return 0;
          }
          ppuVar18 = &PTR_DAT_00592c00;
          goto LAB_004e22bc;
        }
      }
      else {
        if (0x1d < param_2[0x1b]) {
          return 0;
        }
        uVar16 = (uint)*(ushort *)(&DAT_0010c74a + param_2[0x1b] * 6);
      }
    }
    local_80 = 1;
    local_74 = 0;
    switch(local_68) {
    case 6:
    case 0xb:
    case 0xd:
      uVar24 = (uint)(param_1[uVar13 >> 3] >> (uVar13 & 7));
      if ((uVar13 & 7) == 7) {
        uVar24 = uVar24 | (uint)param_1[(uVar13 >> 3) + 1] << 1;
      }
      uVar13 = uVar13 + 2;
      uVar24 = uVar24 & 3;
      break;
    default:
      goto switchD_004e2260_caseD_7;
    case 0x11:
      uVar24 = 3;
    }
    param_2[4] = uVar24;
    local_80 = 2;
    local_74 = 1;
  }
switchD_004e2260_caseD_7:
  local_70 = &DAT_0010cdd8;
  bVar23 = (&DAT_0010ce37)[local_68];
  *(char *)(param_2 + 5) = (char)local_74;
  local_6c = (uint)bVar23;
  uVar26 = (uint)(byte)(&DAT_0010cdfe)[local_68];
  iVar17 = bVar23 * local_50;
  param_2[1] = local_50;
  param_2[2] = uVar16;
  bVar23 = (&DAT_0010da27)[local_68];
  local_64 = param_2;
  *param_2 = (uint)(byte)(&DAT_0010cdeb)[local_68];
  iVar36 = iVar17 * 2;
  param_2[3] = (uint)bVar23;
  uVar24 = (&DAT_0010ce4c)[uVar26 * 3];
  uVar16 = 0x16db6dU >> uVar26 & 1;
  local_7c = uVar26;
  local_4c = param_1;
  local_78 = param_3;
  if (uVar16 == 0) {
    uVar31 = 5;
    local_58 = 3;
    iVar14 = 4;
LAB_004e237e:
    uVar33 = iVar14 + iVar36;
    iVar14 = FUN_00579998(uVar33,uVar31);
    uVar32 = local_58;
    local_60 = uVar31;
    if (uVar31 <= uVar33) {
      iVar21 = iVar14 + -1;
      uVar27 = 7;
      iVar20 = iVar36 - iVar21 * uVar31;
      if (iVar20 == 2) {
        uVar27 = 5;
      }
      if (iVar20 == 1) {
        uVar27 = 3;
      }
      if (uVar16 == 0) {
        iVar34 = 0;
        do {
          uVar16 = 8;
          if ((iVar34 == iVar21) && (uVar16 = 8, iVar20 - 1U < 4)) {
            uVar16 = *(uint *)(&DAT_000d1f78 + (iVar20 - 1U) * 4);
          }
          uVar27 = (uint)(local_4c[uVar13 >> 3] >> (uVar13 & 7));
          uVar26 = 8 - (uVar13 & 7);
          if (uVar26 < uVar16) {
            uVar27 = uVar27 | (uint)local_4c[(uVar13 >> 3) + 1] << (uVar26 & 0xff);
          }
          uVar13 = uVar13 + uVar16;
          local_44[iVar34] = uVar27 & ~(-1 << (uVar16 & 0xff));
          iVar34 = iVar34 + 1;
        } while (iVar34 != iVar14);
      }
      else if ((0x1b6db7U >> uVar26 & 1) == 0) {
        iVar20 = 0;
        do {
          uVar26 = 8 - (uVar13 & 7);
          uVar16 = 7;
          if (iVar20 == iVar21) {
            uVar16 = uVar27;
          }
          uVar28 = (uint)(local_4c[uVar13 >> 3] >> (uVar13 & 7));
          if (uVar26 < uVar16) {
            uVar28 = uVar28 | (uint)local_4c[(uVar13 >> 3) + 1] << (uVar26 & 0xff);
          }
          uVar13 = uVar13 + uVar16;
          local_44[iVar20] = uVar28 & ~(-1 << uVar16);
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar14);
      }
      else {
        iVar20 = 0;
        do {
          uVar26 = (uint)(local_4c[uVar13 >> 3] >> (uVar13 & 7));
          uVar16 = 8 - (uVar13 & 7);
          if (uVar16 < 7) {
            uVar26 = uVar26 | (uint)local_4c[(uVar13 >> 3) + 1] << (uVar16 & 0xff);
          }
          uVar13 = uVar13 + 7;
          local_44[iVar20] = uVar26 & 0x7f;
          iVar20 = iVar20 + 1;
        } while (iVar20 != iVar14);
      }
    }
    if (iVar17 != 0) {
      bVar23 = ~(byte)(-1 << (uVar24 & 0xff));
      if (uVar33 < uVar31) {
LAB_004e24cc:
        pbVar37 = (byte *)((int)local_64 + 0x15);
        do {
          bVar15 = local_4c[uVar13 >> 3] >> (uVar13 & 7);
          uVar16 = 8 - (uVar13 & 7);
          if ((int)uVar16 < (int)uVar24) {
            bVar15 = bVar15 | local_4c[(uVar13 >> 3) + 1] << (uVar16 & 0xff);
          }
          *pbVar37 = bVar15 & bVar23;
          uVar13 = uVar13 + uVar24;
          iVar36 = iVar36 + -1;
          pbVar37 = pbVar37 + 1;
        } while (iVar36 != 0);
      }
      else {
        uVar16 = 0;
        uVar26 = 0;
        local_5c = (undefined1 *)0x0;
        pbVar37 = (byte *)((int)local_64 + 0x15);
        do {
          bVar15 = local_4c[uVar13 >> 3] >> (uVar13 & 7);
          uVar31 = 8 - (uVar13 & 7);
          if ((int)uVar31 < (int)uVar24) {
            bVar15 = bVar15 | local_4c[(uVar13 >> 3) + 1] << (uVar31 & 0xff);
          }
          local_54 = iVar36;
          uVar31 = uVar26;
          if (uVar16 == 0) {
            puVar3 = local_44 + (int)local_5c;
            local_5c = (undefined1 *)((int)local_5c + 1);
            uVar31 = *puVar3;
            uVar16 = local_60;
          }
          uVar13 = uVar13 + uVar24;
          uVar26 = FUN_00579998(uVar31,uVar32);
          uVar16 = uVar16 - 1;
          iVar36 = local_54 + -1;
          *pbVar37 = (byte)(uVar31 - uVar26 * uVar32 << (uVar24 & 0xff)) | bVar15 & bVar23;
          pbVar37 = pbVar37 + 1;
        } while (iVar36 != 0);
      }
    }
  }
  else {
    if ((0x1b6db7U >> uVar26 & 1) == 0) {
      uVar31 = 3;
      local_58 = 5;
      iVar14 = 2;
      goto LAB_004e237e;
    }
    if (iVar17 != 0) {
      bVar23 = ~(byte)(-1 << (uVar24 & 0xff));
      goto LAB_004e24cc;
    }
  }
  local_58 = (uint)(byte)local_70[local_68];
  if (local_50 < 2) {
    pbVar37 = &DAT_0010d984;
    local_5c = &DAT_0010d984;
joined_r0x004e253a:
    if (local_68 == 0x12) {
      iVar17 = 0;
      do {
        while( true ) {
          uVar16 = local_58;
          if (iVar17 == 0) {
            uVar16 = local_58 - 1;
          }
          if (uVar16 == 0) break;
          uVar24 = 8 - (uVar13 & 7);
          bVar23 = local_4c[uVar13 >> 3] >> (uVar13 & 7);
          if ((int)uVar24 < (int)uVar16) {
            bVar23 = bVar23 | local_4c[(uVar13 >> 3) + 1] << (uVar24 & 0xff);
          }
          uVar13 = uVar13 + uVar16;
          *(byte *)((int)local_64 + iVar17 + 0x27) = bVar23 & ~(byte)(-1 << (uVar16 & 0xff));
          iVar17 = iVar17 + 1;
          if (iVar17 == 0x10) goto LAB_004e2ea8;
        }
        *(undefined1 *)((int)local_64 + iVar17 + 0x27) = 0;
        iVar17 = iVar17 + 1;
      } while (iVar17 != 0x10);
      goto LAB_004e2ea8;
    }
  }
  else {
    uVar16 = local_64[0x1b];
    if (local_50 == 3) {
      ppuVar18 = &PTR_DAT_00592c14;
      ppuVar22 = &PTR_DAT_00592c18;
LAB_004e25c8:
      pbVar37 = *ppuVar18 + uVar16 * 3;
      local_5c = *ppuVar22 + uVar16 * 0x10;
      goto joined_r0x004e253a;
    }
    if (local_68 != 7) {
      ppuVar18 = &PTR_DAT_00592c24;
      ppuVar22 = &PTR_DAT_00592c28;
      goto LAB_004e25c8;
    }
    pbVar37 = &DAT_0010ccfd + uVar16 * 3;
    local_5c = &DAT_0010cb52 + uVar16 * 0x10;
  }
  uVar16 = 0x80 - uVar13;
  uVar24 = 0;
  if (0x3f < (int)uVar16) {
    uVar16 = 0x40;
  }
  if (uVar16 == 0) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    uVar31 = 0;
    do {
      uVar27 = uVar13 >> 3;
      uVar33 = uVar13 & 7;
      uVar32 = 8 - uVar33;
      if ((int)(uVar16 - uVar31) < (int)uVar32) {
        uVar32 = uVar16 - uVar31;
      }
      uVar13 = uVar13 + uVar32;
      uVar33 = (uint)(local_4c[uVar27] >> uVar33) & ~(-1 << (uVar32 & 0xff));
      uVar28 = uVar31 - 0x20;
      uVar27 = uVar33 >> (0x20 - uVar31 & 0xff);
      if (-1 < (int)uVar28) {
        uVar27 = uVar33 << (uVar28 & 0xff);
      }
      uVar33 = uVar33 << (uVar31 & 0xff);
      if (-1 < (int)uVar28) {
        uVar33 = 0;
      }
      uVar31 = uVar31 + uVar32;
      uVar26 = uVar26 | uVar27;
      uVar24 = uVar24 | uVar33;
    } while (uVar31 < uVar16);
  }
  uVar13 = local_58 - 1;
  bVar8 = ~(byte)(-1 << local_58);
  bVar15 = ~(byte)(-1 << (uVar13 & 0xff));
  bVar23 = (byte)uVar24;
  if (local_74 == 0) {
    if (local_84 == 0) {
      bVar23 = *pbVar37;
      bVar6 = pbVar37[2];
      bVar7 = pbVar37[1];
      uVar16 = 0;
      uVar31 = 0;
      do {
        bVar12 = (byte)(uVar26 << (0x20 - uVar31 & 0xff)) | (byte)(uVar24 >> (uVar31 & 0xff));
        if (-1 < (int)(uVar31 - 0x20)) {
          bVar12 = (byte)(uVar26 >> (uVar31 - 0x20 & 0xff));
        }
        bVar9 = bVar7 == uVar16;
        bVar10 = bVar23 == uVar16;
        bVar11 = bVar6 == uVar16;
        bVar30 = bVar8;
        if ((bVar9 || bVar10) || bVar11) {
          bVar30 = bVar15;
        }
        *(byte *)((int)local_64 + uVar16 + 0x27) = bVar12 & bVar30;
        uVar16 = uVar16 + 1;
        uVar32 = local_58;
        if ((bVar9 || bVar10) || bVar11) {
          uVar32 = uVar13;
        }
        uVar31 = uVar31 + uVar32;
      } while (uVar16 != 0x10);
    }
    else if ((0x8401U >> (local_68 & 0xff) & 1) == 0) {
      *(byte *)((int)local_64 + 0x27) = bVar23 & bVar15;
      bVar23 = (byte)(uVar24 >> (uVar13 & 0xff)) | (byte)(uVar26 << (0x20 - uVar13 & 0xff));
      if (-1 < (int)(local_58 - 0x21)) {
        bVar23 = (byte)(uVar26 >> (local_58 - 0x21 & 0xff));
      }
      *(byte *)(local_64 + 10) = bVar23 & bVar8;
      uVar13 = uVar13 + local_58;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x29) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x2a) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x2b) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)(local_64 + 0xb) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x2d) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x2e) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x2f) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)(local_64 + 0xc) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x31) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x32) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x33) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)(local_64 + 0xd) = bVar23 & bVar8;
      bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      uVar13 = uVar13 + local_58;
      *(byte *)((int)local_64 + 0x35) = bVar23 & bVar8;
      bVar23 = (byte)(uVar24 >> (uVar13 & 0xff)) | (byte)(uVar26 << (0x20 - uVar13 & 0xff));
      if (-1 < (int)(uVar13 - 0x20)) {
        bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
      }
      *(byte *)((int)local_64 + 0x36) = bVar23 & bVar8;
    }
    else {
      *(byte *)((int)local_64 + 0x2e) = (byte)((uVar24 << 1) >> 0x1c);
      *(byte *)((int)local_64 + 0x2d) = (byte)((uVar24 << 5) >> 0x1c);
      *(byte *)(local_64 + 0xb) = (byte)((uVar24 << 9) >> 0x1c);
      *(byte *)((int)local_64 + 0x2b) = (byte)((uVar24 << 0xd) >> 0x1c);
      *(byte *)((int)local_64 + 0x2a) = (byte)((uVar24 << 0x11) >> 0x1c);
      *(byte *)((int)local_64 + 0x29) = (byte)((uVar24 << 0x15) >> 0x1c);
      *(byte *)(local_64 + 10) = (byte)((uVar24 << 0x19) >> 0x1c);
      *(byte *)((int)local_64 + 0x27) = bVar23 & 7;
      *(byte *)((int)local_64 + 0x36) = (byte)((uVar26 << 1) >> 0x1c);
      *(byte *)((int)local_64 + 0x35) = (byte)((uVar26 << 5) >> 0x1c);
      *(byte *)(local_64 + 0xd) = (byte)((uVar26 << 9) >> 0x1c);
      *(byte *)((int)local_64 + 0x33) = (byte)((uVar26 << 0xd) >> 0x1c);
      *(byte *)((int)local_64 + 0x32) = (byte)((uVar26 << 0x11) >> 0x1c);
      *(byte *)((int)local_64 + 0x31) = (byte)((uVar26 << 0x15) >> 0x1c);
      *(byte *)(local_64 + 0xc) = (byte)((uVar26 << 0x19) >> 0x1c);
      *(byte *)((int)local_64 + 0x2f) = (byte)(uVar24 >> 0x1f) | (byte)(uVar26 << 1) & 0xf;
    }
  }
  else {
    *(byte *)((int)local_64 + 0x27) = bVar23 & bVar15;
    bVar23 = (byte)(uVar26 << (uVar13 * -2 + 0x20 & 0xff)) |
             (byte)(uVar24 >> ((uVar13 & 0x7f) << 1));
    uVar16 = uVar13 * 2 - 0x20;
    if (-1 < (int)uVar16) {
      bVar23 = (byte)(uVar26 >> (uVar16 & 0xff));
    }
    *(byte *)((int)local_64 + 0x29) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(local_58 - 0x21)) {
      bVar23 = (byte)(uVar26 >> (local_58 - 0x21 & 0xff));
    }
    *(byte *)(local_64 + 10) = bVar23 & bVar15;
    uVar13 = local_58 + uVar13 * 2;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x2a) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x2b) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0xb) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x2d) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x2e) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x2f) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0xc) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x31) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x32) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x33) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0xd) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x35) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x36) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x37) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0xe) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x39) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x3a) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x3b) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0xf) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x3d) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x3e) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x3f) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0x10) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x41) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x42) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x43) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)(local_64 + 0x11) = bVar23 & bVar8;
    bVar23 = (byte)(uVar26 << (0x20 - uVar13 & 0xff)) | (byte)(uVar24 >> (uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    uVar13 = uVar13 + local_58;
    *(byte *)((int)local_64 + 0x45) = bVar23 & bVar8;
    bVar23 = (byte)(uVar24 >> (uVar13 & 0xff)) | (byte)(uVar26 << (0x20 - uVar13 & 0xff));
    if (-1 < (int)(uVar13 - 0x20)) {
      bVar23 = (byte)(uVar26 >> (uVar13 - 0x20 & 0xff));
    }
    *(byte *)((int)local_64 + 0x46) = bVar23 & bVar8;
  }
LAB_004e2ea8:
  if ((2 < local_68 - 0xf) && (local_78 != 0)) {
    iVar17 = 0;
    local_46 = 0;
    local_48 = 0;
    local_68 = local_6c;
    if (local_6c < 2) {
      local_68 = 1;
    }
    local_70 = (undefined *)(local_68 & 0xf0);
    local_78 = (int)local_64 + 0x16;
    iVar36 = (int)local_64 + 0x15;
    local_4c = (byte *)(local_6c << 1);
    local_54 = iVar36;
    puVar35 = &DAT_006d7c95 + local_7c * 0x200;
    uVar19 = 0;
    do {
      puVar29 = (undefined1 *)((int)local_4c * iVar17 + iVar36);
      *(undefined4 *)(puVar38 + 0x28) = uVar19;
      iVar14 = local_6c * iVar17;
      while( true ) {
        iVar20 = iVar17 * local_6c;
        iVar21 = iVar36 + iVar20 * 2;
        if ((uint)(byte)puVar35[(uint)*(byte *)(iVar21 + 5) * 2] +
            (uint)(byte)puVar35[(uint)*(byte *)(iVar21 + 3) * 2] +
            (uint)(byte)puVar35[(uint)*(byte *)(iVar36 + iVar20 * 2 + 1) * 2] <
            (uint)(byte)puVar35[(uint)*(byte *)(iVar21 + 2) * 2] +
            (uint)(byte)puVar35[(uint)*(byte *)(iVar36 + iVar20 * 2) * 2] +
            (uint)(byte)puVar35[(uint)*(byte *)(iVar21 + 4) * 2]) break;
        iVar14 = iVar14 + local_6c;
        iVar36 = *(int *)(puVar38 + 0x34);
        iVar17 = iVar17 + 1;
        puVar29 = puVar29 + *(int *)(puVar38 + 0x3c);
        if (iVar17 == *(int *)(puVar38 + 0x38)) {
          if ((*(uint *)(puVar38 + 0x28) & 1) == 0) {
            return 1;
          }
          goto LAB_004e2fc0;
        }
      }
      uVar13 = *(uint *)(puVar38 + 0x20);
      puVar25 = puVar38 + 0x40;
      if (uVar13 < 0x10) {
        uVar16 = 0;
LAB_004e2f82:
        iVar36 = uVar13 - uVar16;
        puVar29 = (undefined1 *)(*(int *)(puVar38 + 0x10) + (uVar16 + iVar14) * 2);
        do {
          iVar36 = iVar36 + -1;
          uVar4 = *puVar29;
          *puVar29 = puVar29[-1];
          puVar29[-1] = uVar4;
          puVar29 = puVar29 + 2;
        } while (iVar36 != 0);
      }
      else {
        iVar36 = *(int *)(puVar38 + 0x18);
        do {
          puVar1 = (undefined1 *)0x380;
          puVar2 = (undefined1 *)0x390;
          lVar40 = 8;
          puVar39 = puVar29;
          while( true ) {
            *puVar1 = *puVar39;
            puVar39 = puVar39 + 1;
            *puVar2 = *puVar39;
            puVar39 = puVar39 + 1;
            lVar40 = lVar40 + -1;
            if (lVar40 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          puVar1 = (undefined1 *)0x388;
          puVar2 = &DAT_00000398;
          lVar40 = 8;
          while( true ) {
            *puVar1 = *puVar39;
            puVar39 = puVar39 + 1;
            *puVar2 = *puVar39;
            puVar39 = puVar39 + 1;
            lVar40 = lVar40 + -1;
            if (lVar40 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          iVar36 = iVar36 + -0x10;
          puVar1 = (undefined1 *)0x390;
          puVar2 = (undefined1 *)0x3a0;
          lVar40 = 8;
          puVar39 = puVar29;
          while( true ) {
            *puVar39 = *puVar1;
            puVar39[1] = *puVar2;
            puVar39 = puVar39 + 2;
            lVar40 = lVar40 + -1;
            if (lVar40 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          puVar1 = &DAT_00000398;
          puVar2 = &DAT_000003a8;
          lVar40 = 8;
          while( true ) {
            *puVar39 = *puVar1;
            puVar39[1] = *puVar2;
            puVar39 = puVar39 + 2;
            lVar40 = lVar40 + -1;
            if (lVar40 == 0) break;
            puVar1 = puVar1 + 1;
            puVar2 = puVar2 + 1;
          }
          puVar29 = puVar29 + 0x20;
        } while (iVar36 != 0);
        uVar16 = *(uint *)(puVar38 + 0x18);
        if (uVar13 != uVar16) goto LAB_004e2f82;
      }
      uVar19 = 1;
      iVar14 = *(int *)(puVar38 + 0x38);
      puVar25[iVar17] = 1;
      iVar17 = iVar17 + 1;
      local_6c = *(uint *)(puVar38 + 0x1c);
      local_4c = *(byte **)(puVar38 + 0x3c);
      iVar36 = *(int *)(puVar38 + 0x34);
    } while (iVar17 != iVar14);
LAB_004e2fc0:
    bVar23 = ~(byte)(-1 << (*(uint *)(puVar38 + 0x30) & 0xff));
    if (*(int *)(puVar38 + 0x14) == 0) {
      iVar17 = *(int *)(puVar38 + 0x24);
      if (puVar38[**(byte **)(puVar38 + 0x2c) + 0x40] != '\0') {
        *(byte *)(iVar17 + 0x27) = bVar23 - *(char *)(iVar17 + 0x27);
      }
      uVar13 = *(uint *)(puVar38 + 8);
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 1) + 0x40] != '\0') {
        *(byte *)(iVar17 + uVar13 + 0x27) = bVar23 - *(char *)(iVar17 + uVar13 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 2) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13 * 2;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 3) + 0x40] != '\0') {
        iVar36 = uVar13 * 3 + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 4) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13 * 4;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 5) + 0x40] != '\0') {
        iVar36 = (uVar13 | uVar13 << 2) + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 6) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13 * 6;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 7) + 0x40] != '\0') {
        iVar36 = uVar13 * 7 + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 8) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13 * 8;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 9) + 0x40] != '\0') {
        iVar36 = (uVar13 | uVar13 << 3) + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 10) + 0x40] != '\0') {
        iVar36 = iVar17 + (uVar13 | uVar13 << 2) * 2;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xb) + 0x40] != '\0') {
        iVar36 = (short)uVar13 * 0xb + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xc) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13 * 0xc;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xd) + 0x40] != '\0') {
        iVar36 = (short)uVar13 * 0xd + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xe) + 0x40] != '\0') {
        iVar17 = iVar17 + uVar13 * 0xe;
        *(byte *)(iVar17 + 0x27) = bVar23 - *(char *)(iVar17 + 0x27);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xf) + 0x40] != '\0') {
        *(byte *)(*(int *)(puVar38 + 8) * 0xf + *(int *)(puVar38 + 0x24) + 0x27) =
             bVar23 - *(char *)(*(int *)(puVar38 + 8) * 0xf + *(int *)(puVar38 + 0x24) + 0x27);
        return 1;
      }
    }
    else {
      iVar17 = *(int *)(puVar38 + 0x24);
      if (puVar38[**(byte **)(puVar38 + 0x2c) + 0x40] != '\0') {
        *(byte *)(iVar17 + 0x27) = bVar23 - *(char *)(iVar17 + 0x27);
        *(byte *)(iVar17 + 0x28) = bVar23 - *(char *)(iVar17 + 0x28);
      }
      uVar13 = *(uint *)(puVar38 + 8);
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 1) + 0x40] != '\0') {
        iVar36 = iVar17 + uVar13;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 2) + 0x40] != '\0') {
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar13 * 2 + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar13 * 2) = bVar23 - *(char *)(iVar36 + uVar13 * 2);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 3) + 0x40] != '\0') {
        iVar36 = uVar13 * 3 + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 4) + 0x40] != '\0') {
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar13 * 4 + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar13 * 4) = bVar23 - *(char *)(iVar36 + uVar13 * 4);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 5) + 0x40] != '\0') {
        iVar36 = (uVar13 | uVar13 << 2) + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 6) + 0x40] != '\0') {
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar13 * 6 + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar13 * 6) = bVar23 - *(char *)(iVar36 + uVar13 * 6);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 7) + 0x40] != '\0') {
        iVar36 = uVar13 * 7 + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 8) + 0x40] != '\0') {
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar13 * 8 + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar13 * 8) = bVar23 - *(char *)(iVar36 + uVar13 * 8);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 9) + 0x40] != '\0') {
        iVar36 = (uVar13 | uVar13 << 3) + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 10) + 0x40] != '\0') {
        uVar16 = uVar13 | uVar13 << 2;
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar16 * 2 + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar16 * 2) = bVar23 - *(char *)(iVar36 + uVar16 * 2);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xb) + 0x40] != '\0') {
        iVar36 = (short)uVar13 * 0xb + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xc) + 0x40] != '\0') {
        iVar36 = iVar17 + 0x27;
        iVar14 = uVar13 * 0xc + 1;
        cVar5 = *(char *)(iVar36 + iVar14);
        *(byte *)(iVar36 + uVar13 * 0xc) = bVar23 - *(char *)(iVar36 + uVar13 * 0xc);
        *(byte *)(iVar36 + iVar14) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xd) + 0x40] != '\0') {
        iVar36 = (short)uVar13 * 0xd + iVar17;
        *(byte *)(iVar36 + 0x27) = bVar23 - *(char *)(iVar36 + 0x27);
        *(byte *)(iVar36 + 0x28) = bVar23 - *(char *)(iVar36 + 0x28);
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xe) + 0x40] != '\0') {
        iVar17 = iVar17 + 0x27;
        iVar36 = uVar13 * 0xe + 1;
        cVar5 = *(char *)(iVar17 + iVar36);
        *(byte *)(iVar17 + uVar13 * 0xe) = bVar23 - *(char *)(iVar17 + uVar13 * 0xe);
        *(byte *)(iVar17 + iVar36) = bVar23 - cVar5;
      }
      if (puVar38[*(byte *)(*(int *)(puVar38 + 0x2c) + 0xf) + 0x40] != '\0') {
        iVar17 = *(int *)(puVar38 + 8) * 0xf + *(int *)(puVar38 + 0x24);
        *(byte *)(iVar17 + 0x27) = bVar23 - *(char *)(iVar17 + 0x27);
        *(byte *)(iVar17 + 0x28) = bVar23 - *(char *)(iVar17 + 0x28);
        return 1;
      }
    }
  }
  return 1;
}


// ==== 004e3408  FUN_004e3408  size=1578

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_004e3408(uint param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined **ppuVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint uVar30;
  bool bVar31;
  bool bVar32;
  undefined1 in_q4 [16];
  undefined1 auVar33 [16];
  undefined1 in_q5 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_q10 [16];
  undefined1 auVar36 [16];
  undefined4 uVar37;
  undefined1 in_q11 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 local_1e0;
  byte abStack_67 [7];
  byte local_60 [4];
  undefined4 local_5c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_48 = in_q4._0_8_;
  uStack_40 = in_q4._8_8_;
  uStack_38 = in_q5._0_8_;
  uStack_30 = in_q5._8_8_;
  if (param_1 == 8) {
    *param_5 = *param_3;
    param_5[1] = *param_3;
    param_5[2] = *param_3;
    param_5[3] = *param_3;
    param_5[4] = *param_3;
    param_5[5] = *param_3;
    param_5[6] = *param_3;
    param_5[7] = *param_3;
    param_5[8] = *param_3;
    param_5[9] = *param_3;
    param_5[10] = *param_3;
    param_5[0xb] = *param_3;
    param_5[0xc] = *param_3;
    param_5[0xd] = *param_3;
    param_5[0xe] = *param_3;
    param_5[0xf] = *param_3;
  }
  else {
    uVar10 = (uint)(byte)(&DAT_0010ce37)[param_1];
    bVar4 = (&DAT_0010cdd8)[param_1];
    uVar28 = (uint)(byte)(&DAT_0010cdfe)[param_1];
    uVar30 = (uint)(byte)(&DAT_0010ce11)[param_1];
    uVar27 = uVar10;
    if (param_1 - 8 < 7) {
      uVar27 = 4;
    }
    if (uVar27 == 2) {
      iVar17 = 7;
      uVar10 = 0;
      do {
        iVar26 = param_4 + uVar10 * 4;
        bVar2 = *(byte *)(iVar26 + 0x17);
        bVar3 = *(byte *)(iVar26 + 0x18);
        bVar5 = (&DAT_006d7c95)[(uint)*(byte *)(iVar26 + 0x15) * 2 + uVar28 * 0x200];
        uVar6 = (&DAT_006d7c95)[(uint)*(byte *)(iVar26 + 0x16) * 2 + uVar28 * 0x200];
        abStack_67[iVar17] = bVar5;
        iVar26 = uVar10 * 8;
        bVar2 = (&DAT_006d7c95)[(uint)bVar2 * 2 + uVar28 * 0x200];
        bVar3 = (&DAT_006d7c95)[(uint)bVar3 * 2 + uVar28 * 0x200];
        uVar11 = uVar10 + 1;
        *(undefined1 *)((int)&local_5c + iVar26 + 2) = uVar6;
        *(undefined1 *)((int)&local_5c + iVar26 + 1) = uVar6;
        *(undefined1 *)(&local_5c + uVar10 * 2) = uVar6;
        local_60[iVar26 + 3] = bVar2;
        local_60[iVar26 + 2] = bVar5;
        local_60[iVar26 + 1] = bVar5;
        local_60[iVar17] = bVar3;
        iVar17 = iVar17 + 8;
        uVar10 = uVar11;
      } while (uVar11 < uVar30);
    }
    else {
      puVar22 = &local_5c;
      puVar23 = (undefined1 *)((int)puVar22 + uVar10);
      uVar11 = uVar27;
      if (uVar27 < 4) {
        uVar11 = 3;
      }
      pbVar8 = (byte *)(param_4 + 0x16);
      uVar18 = 0;
      uVar16 = uVar27;
      pbVar21 = pbVar8;
      puVar24 = puVar22;
      do {
        for (; uVar16 != 0; uVar16 = uVar16 - 1) {
          bVar2 = *pbVar8;
          *(undefined *)(puVar22 + -1) = (&DAT_006d7c95)[(uint)pbVar8[-1] * 2 + uVar28 * 0x200];
          *(undefined *)puVar22 = (&DAT_006d7c95)[(uint)bVar2 * 2 + uVar28 * 0x200];
          puVar22 = (undefined4 *)((int)puVar22 + 1);
          pbVar8 = pbVar8 + 2;
        }
        puVar14 = puVar23;
        iVar17 = (uVar11 - uVar10) + 1;
        if (6 < param_1 - 8) {
          do {
            *puVar14 = 0xff;
            iVar17 = iVar17 + -1;
            puVar14[-4] = 0xff;
            puVar14 = puVar14 + 1;
          } while (iVar17 != 0);
        }
        puVar23 = puVar23 + 8;
        uVar18 = uVar18 + 1;
        pbVar8 = pbVar21 + uVar27 * 2;
        puVar22 = puVar24 + 2;
        uVar16 = uVar27;
        pbVar21 = pbVar8;
        puVar24 = puVar22;
      } while (uVar18 < uVar30);
    }
    auVar33._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar33._0_8_ = 0x4000000040;
    auVar33 = *(undefined1 (*) [16])(auVar33 << 0x40 | auVar33);
    auVar34._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar34._0_8_ = 0x2000000020;
    auVar34 = *(undefined1 (*) [16])(auVar34 << 0x40 | auVar34);
    pbVar8 = local_60;
    uVar28 = 0;
    iVar17 = *(int *)(&DAT_0058f854 + (uint)bVar4 * 4);
    uVar10 = uVar27 & 0xfc;
    puVar22 = &local_1e0;
    do {
      uVar11 = 0;
      iVar26 = uVar28 * 8;
      puVar24 = puVar22;
      do {
        puVar29 = &local_1e0 + uVar28 * 0x20 + uVar11;
        if (uVar27 == 0) {
          uVar16 = 0;
LAB_004e3734:
          FUN_0057a3e8((undefined1 *)((int)puVar29 + uVar16),4 - uVar16,0xff);
        }
        else if (uVar27 == 2) {
          iVar12 = *(int *)(iVar17 + uVar11 * 4);
          bVar2 = local_60[iVar26];
          uVar18 = (uint)local_60[iVar26 + 3];
          uVar16 = (uint)bVar2;
          if (param_6 != 0) {
            uVar16 = 0x80;
            uVar18 = 0x80;
          }
          bVar3 = *(byte *)(&local_5c + uVar28 * 2);
          uVar19 = (uint)*(byte *)((int)&local_5c + iVar26 + 3);
          uVar7 = (uint)bVar3;
          uVar25 = uVar19;
          if (param_6 != 0) {
            uVar25 = 0x80;
            uVar7 = 0x80;
          }
          *(char *)((int)puVar29 + 3) =
               (char)((uVar25 | uVar19 << 8) * iVar12 +
                      (uVar18 | (uint)local_60[iVar26 + 3] << 8) * (0x40 - iVar12) + 0x20 >> 0xe);
          uVar6 = (undefined1)
                  ((uVar7 | (uint)bVar3 << 8) * iVar12 +
                   (0x40 - iVar12) * (uVar16 | (uint)bVar2 << 8) + 0x20 >> 0xe);
          *(undefined1 *)((int)puVar29 + 2) = uVar6;
          *(undefined1 *)((int)puVar29 + 1) = uVar6;
          *(undefined1 *)puVar29 = uVar6;
        }
        else {
          piVar15 = (int *)((int)puVar29 + uVar27);
          piVar13 = (int *)(iVar17 + uVar11 * 4);
          puVar20 = (undefined4 *)((int)piVar13 + 1);
          if (param_6 == 0) {
            if (uVar27 < 4) {
              uVar16 = 0;
            }
            else {
              bVar32 = puVar29 <= puVar20;
              bVar31 = puVar20 == puVar29;
              if (bVar32 && !bVar31) {
                bVar32 = piVar13 <= piVar15;
                bVar31 = piVar15 == piVar13;
              }
              if (bVar32 && !bVar31) {
                uVar16 = 0;
              }
              else {
                uVar1 = CONCAT44(*piVar13,*piVar13);
                auVar35._8_8_ = uVar1;
                auVar35._0_8_ = uVar1;
                auVar35 = VectorSub(auVar33,auVar35,4);
                uVar16 = uVar10;
                puVar20 = puVar24;
                pbVar21 = pbVar8;
                do {
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar37 = *(undefined4 *)pbVar21;
                  uVar16 = uVar16 - 4;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar37 = *(undefined4 *)(pbVar21 + 4);
                  auVar38 = VectorCopyLong(in_q11._0_8_,1,1);
                  auVar36 = VectorCopyLong(in_q10._0_8_,1,1);
                  auVar39 = VectorCopyLong(auVar38._0_8_,2,1);
                  auVar38 = VectorCopyLong(auVar36._0_8_,2,1);
                  auVar40 = VectorShiftLeft(auVar38,8,0x20,0);
                  auVar41 = VectorShiftLeft(auVar39,8,0x20,0);
                  auVar36._8_8_ = uVar1;
                  auVar36._0_8_ = uVar1;
                  VectorMultiply(auVar40 | auVar38,auVar36,4);
                  in_q11 = auVar41 | auVar39;
                  auVar36 = VectorMultiplyAccumulate(in_q11,auVar35,4,0);
                  auVar36 = VectorAdd(auVar36,auVar34,4);
                  in_q10._8_8_ = auVar36._8_8_;
                  VectorShiftNarrowRight(auVar36,0xe);
                  in_q10._0_8_ = VectorUnzip(in_q10._8_8_,1);
                  *puVar20 = (int)in_q10._0_8_;
                  puVar20 = puVar20 + 1;
                  pbVar21 = pbVar21 + 4;
                } while (uVar16 != 0);
                uVar16 = uVar10;
                if (uVar27 == uVar10) goto LAB_004e3728;
              }
            }
            do {
              *(char *)((int)puVar24 + uVar16) =
                   (char)((uint)CONCAT11(pbVar8[uVar16 + 4],pbVar8[uVar16 + 4]) * *piVar13 +
                          (0x40 - *piVar13) * (uint)CONCAT11(pbVar8[uVar16],pbVar8[uVar16]) + 0x20
                         >> 0xe);
              uVar16 = uVar16 + 1;
            } while (uVar27 != uVar16);
          }
          else {
            if (uVar27 < 4) {
              uVar16 = 0;
            }
            else {
              bVar32 = puVar29 <= puVar20;
              bVar31 = puVar20 == puVar29;
              if (bVar32 && !bVar31) {
                bVar32 = piVar13 <= piVar15;
                bVar31 = piVar15 == piVar13;
              }
              if (bVar32 && !bVar31) {
                uVar16 = 0;
              }
              else {
                uVar1 = CONCAT44(*piVar13,*piVar13);
                uVar16 = 0;
                auVar38._8_8_ = uVar1;
                auVar38._0_8_ = uVar1;
                auVar35 = VectorSub(auVar33,auVar38,4);
                do {
                  pbVar21 = pbVar8 + uVar16;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar37 = *(undefined4 *)pbVar21;
                  puVar20 = (undefined4 *)((int)puVar24 + uVar16);
                  uVar16 = uVar16 + 4;
                    /* WARNING: Ignoring partial resolution of indirect */
                  uVar37 = *(undefined4 *)(pbVar21 + 4);
                  auVar38 = VectorCopyLong(in_q11._0_8_,1,1);
                  auVar36 = VectorCopyLong(in_q10._0_8_,1,1);
                  auVar38 = VectorCopyLong(auVar38._0_8_,2,1);
                  auVar36 = VectorCopyLong(auVar36._0_8_,2,1);
                  auVar38 = VectorShiftLeft(auVar38,8,0x20,0);
                  auVar39._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                  auVar39._0_8_ = 0x8000000080;
                  in_q11 = auVar38 | *(undefined1 (*) [16])(auVar39 << 0x40 | auVar39);
                  auVar36 = VectorShiftLeft(auVar36,8,0x20,0);
                  auVar40._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                  auVar40._0_8_ = 0x8000000080;
                  auVar41._8_8_ = uVar1;
                  auVar41._0_8_ = uVar1;
                  VectorMultiply(auVar36 | *(undefined1 (*) [16])(auVar40 << 0x40 | auVar40),auVar41
                                 ,4);
                  auVar36 = VectorMultiplyAccumulate(in_q11,auVar35,4,0);
                  in_q10._8_8_ = auVar36._8_8_;
                  VectorShiftNarrowRight(auVar36,0xe);
                  in_q10._0_8_ = VectorUnzip(in_q10._8_8_,1);
                  *puVar20 = (int)in_q10._0_8_;
                } while (uVar10 != uVar16);
                uVar16 = uVar10;
                if (uVar27 == uVar10) goto LAB_004e3728;
              }
            }
            do {
              *(char *)((int)puVar24 + uVar16) =
                   (char)(((uint)pbVar8[uVar16] * 0x100 + 0x80) * (0x40 - *piVar13) +
                          *piVar13 * ((uint)pbVar8[uVar16 + 4] * 0x100 + 0x80) + 0x20 >> 0xe);
              uVar16 = uVar16 + 1;
            } while (uVar27 != uVar16);
          }
LAB_004e3728:
          uVar16 = uVar27;
          if (uVar27 < 4) goto LAB_004e3734;
        }
        uVar11 = uVar11 + 1;
        puVar24 = puVar24 + 1;
      } while (uVar11 >> (uint)bVar4 == 0);
      pbVar8 = pbVar8 + 8;
      uVar28 = uVar28 + 1;
      puVar22 = puVar22 + 0x20;
    } while (uVar28 < uVar30);
    if ((0x1029cU >> (param_1 & 0xff) & 1) == 0) {
      pbVar8 = &DAT_0010d984;
    }
    else {
      if (param_1 == 7) {
        ppuVar9 = &PTR_DAT_00592c20;
      }
      else if (param_1 == 3) {
        ppuVar9 = &PTR_DAT_00592c18;
      }
      else {
        ppuVar9 = &PTR_DAT_00592c28;
      }
      pbVar8 = *ppuVar9 + param_2 * 0x10;
    }
    if ((0x5d6bfU >> (param_1 & 0xff) & 1) == 0) {
      puVar23 = (undefined1 *)((int)param_5 + 3);
      iVar17 = 0;
      do {
        iVar26 = iVar17 + 2;
        puVar24 = &local_1e0 + *(byte *)(param_4 + iVar17 + 0x27);
        puVar29 = &local_1e0 + *(byte *)(param_4 + iVar17 + 0x28);
        puVar22 = puVar24;
        if (*(int *)(param_4 + 0x10) == 0) {
          puVar22 = puVar29;
        }
        puVar23[-3] = *(undefined1 *)puVar22;
        puVar22 = puVar24;
        if (*(int *)(param_4 + 0x10) == 1) {
          puVar22 = puVar29;
        }
        *(undefined1 *)((int)param_5 + iVar17 * 2 + 1) = *(undefined1 *)((int)puVar22 + 1);
        puVar22 = puVar24;
        if (*(int *)(param_4 + 0x10) == 2) {
          puVar22 = puVar29;
        }
        *(undefined1 *)((int)param_5 + iVar17 * 2 + 2) = *(undefined1 *)((int)puVar22 + 2);
        if (*(int *)(param_4 + 0x10) == 3) {
          puVar24 = puVar29;
        }
        *puVar23 = *(undefined1 *)((int)puVar24 + 3);
        puVar23 = puVar23 + 4;
        iVar17 = iVar26;
      } while (iVar26 != 0x20);
    }
    else {
      if ((0x6fc63U >> (param_1 & 0xff) & 1) == 0) {
        bVar4 = pbVar8[1];
        bVar2 = pbVar8[2];
        bVar3 = pbVar8[3];
        *param_5 = (&local_1e0)[(uint)*pbVar8 * 0x20 + (uint)*(byte *)(param_4 + 0x27)];
        param_5[1] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x28)];
        param_5[2] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x29)];
        bVar4 = pbVar8[4];
        param_5[3] = (&local_1e0)[(uint)bVar3 * 0x20 + (uint)*(byte *)(param_4 + 0x2a)];
        bVar2 = pbVar8[5];
        param_5[4] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x2b)];
        bVar4 = pbVar8[6];
        param_5[5] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x2c)];
        bVar2 = pbVar8[7];
        param_5[6] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x2d)];
        bVar4 = pbVar8[8];
        param_5[7] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x2e)];
        bVar2 = pbVar8[9];
        param_5[8] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x2f)];
        bVar4 = pbVar8[10];
        param_5[9] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x30)];
        bVar2 = pbVar8[0xb];
        param_5[10] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x31)];
        bVar4 = pbVar8[0xc];
        param_5[0xb] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x32)];
        bVar2 = pbVar8[0xd];
        param_5[0xc] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x33)];
        bVar4 = pbVar8[0xe];
        param_5[0xd] = (&local_1e0)[(uint)bVar2 * 0x20 + (uint)*(byte *)(param_4 + 0x34)];
        uVar27 = (uint)pbVar8[0xf];
        param_5[0xe] = (&local_1e0)[(uint)bVar4 * 0x20 + (uint)*(byte *)(param_4 + 0x35)];
      }
      else {
        *param_5 = (&local_1e0)[*(byte *)(param_4 + 0x27)];
        param_5[1] = (&local_1e0)[*(byte *)(param_4 + 0x28)];
        param_5[2] = (&local_1e0)[*(byte *)(param_4 + 0x29)];
        param_5[3] = (&local_1e0)[*(byte *)(param_4 + 0x2a)];
        param_5[4] = (&local_1e0)[*(byte *)(param_4 + 0x2b)];
        param_5[5] = (&local_1e0)[*(byte *)(param_4 + 0x2c)];
        param_5[6] = (&local_1e0)[*(byte *)(param_4 + 0x2d)];
        param_5[7] = (&local_1e0)[*(byte *)(param_4 + 0x2e)];
        param_5[8] = (&local_1e0)[*(byte *)(param_4 + 0x2f)];
        param_5[9] = (&local_1e0)[*(byte *)(param_4 + 0x30)];
        param_5[10] = (&local_1e0)[*(byte *)(param_4 + 0x31)];
        param_5[0xb] = (&local_1e0)[*(byte *)(param_4 + 0x32)];
        param_5[0xc] = (&local_1e0)[*(byte *)(param_4 + 0x33)];
        param_5[0xd] = (&local_1e0)[*(byte *)(param_4 + 0x34)];
        param_5[0xe] = (&local_1e0)[*(byte *)(param_4 + 0x35)];
        uVar27 = 0;
      }
      param_5[0xf] = (&local_1e0)[uVar27 * 0x20 + (uint)*(byte *)(param_4 + 0x36)];
    }
  }
  return 1;
}


// ==== 004e3a5c  FUN_004e3a5c  size=8182

undefined4 FUN_004e3a5c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  byte local_b8;
  byte local_b4;
  byte local_b0;
  byte local_ac;
  byte local_a8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_2 = 0;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  param_2[3] = uVar5;
  param_2[0x10] = 0;
  param_2[0x11] = uVar3;
  param_2[0x12] = uVar4;
  param_2[0x13] = uVar5;
  param_2[0xc] = 0;
  param_2[0xd] = uVar3;
  param_2[0xe] = uVar4;
  param_2[0xf] = uVar5;
  param_2[8] = 0;
  param_2[9] = uVar3;
  param_2[10] = uVar4;
  param_2[0xb] = uVar5;
  param_2[0x14] = 0;
  param_2[0x15] = uVar3;
  param_2[0x16] = uVar4;
  param_2[0x17] = uVar5;
  param_2[4] = 0;
  param_2[5] = uVar3;
  param_2[6] = uVar4;
  param_2[7] = uVar5;
  uVar19 = *(uint *)(param_1 + 0x68);
  if (0x12 < uVar19) {
    return 0;
  }
  uVar8 = (uint)(byte)(&DAT_0010cdfe)[uVar19];
  switch(uVar19) {
  default:
    *param_2 = 6;
    local_78 = (float)VectorUnsignedToFloat
                                ((uint)(byte)(&DAT_006d7c95)
                                             [(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200],
                                 (byte)(in_fpscr >> 0x16) & 3);
    local_78 = local_78 / 255.0;
    if (uVar19 - 0xf < 3) {
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      uVar7 = 4;
      local_6c = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_7c = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = local_88 / 255.0;
      local_6c = local_6c / 255.0;
      local_7c = local_7c / 255.0;
      local_84 = local_88;
      local_80 = local_88;
      local_74 = local_78;
      local_70 = local_78;
    }
    else {
      local_74 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      uVar7 = (&DAT_0010ce37)[uVar19];
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x19) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_84 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_80 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1a) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = local_74 / 255.0;
      local_70 = local_70 / 255.0;
      local_88 = local_88 / 255.0;
      local_84 = local_84 / 255.0;
      local_80 = local_80 / 255.0;
      if (uVar19 - 8 < 7) {
        local_6c = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(param_1 + 0x1b) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_7c = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(param_1 + 0x1c) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_6c = local_6c / 255.0;
        local_7c = local_7c / 255.0;
      }
      else {
        local_7c = 1.0;
        local_6c = 1.0;
      }
    }
    FUN_004e5b0c(uVar7,7,&local_78,&local_88,&local_94,&local_98,&local_90);
    param_2[0xd] = local_98;
    param_2[10] = local_94;
    if (9 < uVar19 - 8) {
      *(undefined1 *)((int)param_2 + 0x37) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2b) = 0x7f;
    }
    param_2[0x10] = local_90;
    param_2[0x11] = local_8c;
    switch(uVar19) {
    case 5:
    case 0xc:
      puVar11 = &DAT_000d3cb8;
      break;
    default:
      *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
      *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
      *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
      *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
      *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
      *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
      *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
      *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
      *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
      *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
      *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
      *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
      *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
      *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
      *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
      puVar11 = (undefined *)(param_1 + 0x36);
      goto LAB_004e41aa;
    case 0xe:
      puVar11 = &DAT_0010c740;
      break;
    case 0x12:
      puVar11 = &DAT_000d5268;
    }
    *(undefined *)(param_2 + 2) = puVar11[*(byte *)(param_1 + 0x27)];
    *(undefined *)((int)param_2 + 9) = puVar11[*(byte *)(param_1 + 0x28)];
    *(undefined *)((int)param_2 + 10) = puVar11[*(byte *)(param_1 + 0x29)];
    *(undefined *)((int)param_2 + 0xb) = puVar11[*(byte *)(param_1 + 0x2a)];
    *(undefined *)(param_2 + 3) = puVar11[*(byte *)(param_1 + 0x2b)];
    *(undefined *)((int)param_2 + 0xd) = puVar11[*(byte *)(param_1 + 0x2c)];
    *(undefined *)((int)param_2 + 0xe) = puVar11[*(byte *)(param_1 + 0x2d)];
    *(undefined *)((int)param_2 + 0xf) = puVar11[*(byte *)(param_1 + 0x2e)];
    *(undefined *)(param_2 + 4) = puVar11[*(byte *)(param_1 + 0x2f)];
    *(undefined *)((int)param_2 + 0x11) = puVar11[*(byte *)(param_1 + 0x30)];
    *(undefined *)((int)param_2 + 0x12) = puVar11[*(byte *)(param_1 + 0x31)];
    *(undefined *)((int)param_2 + 0x13) = puVar11[*(byte *)(param_1 + 0x32)];
    *(undefined *)(param_2 + 5) = puVar11[*(byte *)(param_1 + 0x33)];
    *(undefined *)((int)param_2 + 0x15) = puVar11[*(byte *)(param_1 + 0x34)];
    *(undefined *)((int)param_2 + 0x16) = puVar11[*(byte *)(param_1 + 0x35)];
    puVar11 = puVar11 + *(byte *)(param_1 + 0x36);
LAB_004e41aa:
    *(undefined *)((int)param_2 + 0x17) = *puVar11;
    break;
  case 1:
    *param_2 = 3;
    local_70 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x19),(byte)(in_fpscr >> 0x16) & 3);
    local_6c = 1.0;
    local_80 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x1a),(byte)(in_fpscr >> 0x16) & 3);
    local_7c = 1.0;
    local_74 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x17),(byte)(in_fpscr >> 0x16) & 3);
    local_78 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x15),(byte)(in_fpscr >> 0x16) & 3);
    local_88 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x16),(byte)(in_fpscr >> 0x16) & 3);
    local_98 = 0;
    local_94 = 0;
    local_84 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    local_70 = local_70 / 255.0;
    local_80 = local_80 / 255.0;
    local_78 = local_78 / 255.0;
    local_74 = local_74 / 255.0;
    local_88 = local_88 / 255.0;
    local_84 = local_84 / 255.0;
    FUN_004e5b0c(3,7,&local_78,&local_88,&local_94,&local_98,&local_90);
    *(undefined1 *)((int)param_2 + 0x2a) = local_94._2_1_;
    *(undefined1 *)((int)param_2 + 0x2e) = local_94._2_1_;
    *(undefined2 *)(param_2 + 10) = (undefined2)local_94;
    *(undefined2 *)(param_2 + 0xb) = (undefined2)local_94;
    *(undefined1 *)(param_2 + 0xe) = (undefined1)local_98;
    *(undefined1 *)(param_2 + 0xd) = (undefined1)local_98;
    *(undefined1 *)((int)param_2 + 0x39) = local_98._1_1_;
    *(undefined1 *)((int)param_2 + 0x35) = local_98._1_1_;
    *(undefined1 *)((int)param_2 + 0x3a) = local_98._2_1_;
    *(undefined1 *)((int)param_2 + 0x36) = local_98._2_1_;
    param_2[0x10] = local_90;
    param_2[0x11] = local_8c;
    param_2[0x12] = local_90;
    param_2[0x13] = local_8c;
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
    break;
  case 2:
    iVar12 = 1;
    *param_2 = 1;
    iVar10 = 0;
    param_2[1] = (uint)(byte)(&DAT_0010c748)[*(int *)(param_1 + 0x6c) * 6];
    uVar19 = *(uint *)(param_1 + 0x6c);
    iVar15 = 0;
    do {
      iVar22 = param_1 + iVar10;
      fVar29 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x18) |
                                 (uint)*(byte *)(iVar22 + 0x18) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar24 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x19) |
                                 (uint)*(byte *)(iVar22 + 0x19) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar30 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x1a) |
                                 (uint)*(byte *)(iVar22 + 0x1a) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar25 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x15) |
                                 (uint)*(byte *)(iVar22 + 0x15) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar29 = fVar29 / 255.0;
      fVar24 = fVar24 / 255.0;
      fVar25 = fVar25 / 255.0;
      fVar30 = fVar30 / 255.0;
      iVar28 = (int)(fVar24 * 127.0 * 0.5 + 0.5);
      iVar31 = (int)(fVar25 * 127.0 * 0.5 + 0.5);
      iVar23 = (int)(fVar29 * 127.0 * 0.5 + 0.5);
      iVar27 = (int)(fVar30 * 127.0 * 0.5 + 0.5);
      uVar8 = iVar28 << 1;
      if (0x3f < iVar28) {
        uVar8 = 0x7e;
      }
      uVar13 = iVar31 << 1;
      if (iVar28 < 0) {
        uVar8 = 0;
      }
      if (0x3f < iVar31) {
        uVar13 = 0x7e;
      }
      if (iVar31 < 0) {
        uVar13 = 0;
      }
      fVar37 = (float)VectorUnsignedToFloat
                                ((uVar13 & 0x7f) >> 6 | (uVar13 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      uVar9 = iVar27 << 1;
      uVar16 = iVar23 << 1;
      if (0x3f < iVar23) {
        uVar16 = 0x7e;
      }
      if (iVar23 < 0) {
        uVar16 = 0;
      }
      if (0x3f < iVar27) {
        uVar9 = 0x7e;
      }
      if (iVar27 < 0) {
        uVar9 = 0;
      }
      fVar32 = (float)VectorUnsignedToFloat
                                ((uVar16 & 0x7f) >> 6 | (uVar16 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar26 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x17) |
                                 (uint)*(byte *)(iVar22 + 0x17) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar34 = (float)VectorUnsignedToFloat
                                ((uVar9 & 0x7f) >> 6 | (uVar9 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar38 = fVar37 / 255.0 - fVar25;
      fVar26 = fVar26 / 255.0;
      fVar32 = fVar32 / 255.0 - fVar29;
      fVar34 = fVar34 / 255.0 - fVar30;
      iVar23 = (int)(fVar26 * 127.0 * 0.5 + 0.5);
      fVar37 = (float)VectorUnsignedToFloat
                                ((uint)*(byte *)(iVar22 + 0x16) |
                                 (uint)*(byte *)(iVar22 + 0x16) << 4,(byte)(in_fpscr >> 0x16) & 3);
      fVar37 = fVar37 / 255.0;
      uVar20 = iVar23 << 1;
      if (0x3f < iVar23) {
        uVar20 = 0x7e;
      }
      if (iVar23 < 0) {
        uVar20 = 0;
      }
      fVar36 = (float)VectorUnsignedToFloat
                                ((uVar20 & 0x7f) >> 6 | (uVar20 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar36 = fVar36 / 255.0 - fVar26;
      iVar22 = (int)(fVar37 * 127.0 * 0.5 + 0.5);
      uVar17 = iVar22 << 1;
      if (0x3f < iVar22) {
        uVar17 = 0x7e;
      }
      if (iVar22 < 0) {
        uVar17 = 0;
      }
      fVar35 = (float)VectorUnsignedToFloat
                                ((uVar17 & 0x7f) >> 6 | (uVar17 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar39 = (float)VectorUnsignedToFloat
                                ((uVar8 & 0x7f) >> 6 | (uVar8 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar35 = fVar35 / 255.0 - fVar37;
      fVar39 = fVar39 / 255.0 - fVar24;
      fVar32 = fVar38 * fVar38 + fVar35 * fVar35 + 0.0 + fVar36 * fVar36 + fVar32 * fVar32 +
               fVar39 * fVar39 + fVar34 * fVar34;
      in_fpscr = in_fpscr & 0xfffffff;
      if (1e+09 <= fVar32) {
        local_a8 = 0;
        local_ac = 0;
        local_b0 = 0;
        local_b4 = 0;
        local_b8 = 0;
        bVar18 = 0;
        fVar32 = 1e+09;
      }
      else {
        local_a8 = (byte)((uVar9 & 0xff) >> 1);
        local_ac = (byte)((uVar8 & 0xff) >> 1);
        local_b0 = (byte)((uVar16 & 0xff) >> 1);
        local_b4 = (byte)((uVar20 & 0xff) >> 1);
        local_b8 = (byte)((uVar17 & 0xff) >> 1);
        bVar18 = (byte)((uVar13 & 0xff) >> 1);
      }
      iVar31 = (int)((fVar24 * 127.0 + -1.0) * 0.5 + 0.5);
      iVar28 = (int)((fVar25 * 127.0 + -1.0) * 0.5 + 0.5);
      iVar33 = (int)((fVar26 * 127.0 + -1.0) * 0.5 + 0.5);
      iVar27 = (int)((fVar29 * 127.0 + -1.0) * 0.5 + 0.5);
      iVar22 = (int)((fVar30 * 127.0 + -1.0) * 0.5 + 0.5);
      iVar23 = (int)((fVar37 * 127.0 + -1.0) * 0.5 + 0.5);
      uVar8 = iVar31 * 2 + 1;
      if (0x3f < iVar31) {
        uVar8 = 0x7f;
      }
      if (iVar31 < 0) {
        uVar8 = 1;
      }
      uVar13 = iVar28 * 2 + 1;
      if (0x3f < iVar28) {
        uVar13 = 0x7f;
      }
      if (iVar28 < 0) {
        uVar13 = 1;
      }
      fVar34 = (float)VectorUnsignedToFloat
                                ((uVar13 & 0xff) >> 6 | (uVar13 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar38 = (float)VectorUnsignedToFloat
                                ((uVar8 & 0xff) >> 6 | (uVar8 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      uVar16 = iVar33 * 2 + 1;
      if (0x3f < iVar33) {
        uVar16 = 0x7f;
      }
      if (iVar33 < 0) {
        uVar16 = 1;
      }
      uVar9 = iVar27 * 2 + 1;
      fVar25 = fVar34 / 255.0 - fVar25;
      if (0x3f < iVar27) {
        uVar9 = 0x7f;
      }
      if (iVar27 < 0) {
        uVar9 = 1;
      }
      fVar24 = fVar38 / 255.0 - fVar24;
      fVar38 = (float)VectorUnsignedToFloat
                                ((uVar9 & 0xff) >> 6 | (uVar9 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar34 = (float)VectorUnsignedToFloat
                                ((uVar16 & 0xff) >> 6 | (uVar16 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      uVar20 = iVar22 * 2 + 1;
      if (0x3f < iVar22) {
        uVar20 = 0x7f;
      }
      if (iVar22 < 0) {
        uVar20 = 1;
      }
      fVar36 = (float)VectorUnsignedToFloat
                                ((uVar20 & 0xff) >> 6 | (uVar20 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      uVar17 = iVar23 * 2 + 1;
      if (0x3f < iVar23) {
        uVar17 = 0x7f;
      }
      if (iVar23 < 0) {
        uVar17 = 1;
      }
      fVar29 = fVar38 / 255.0 - fVar29;
      fVar38 = (float)VectorUnsignedToFloat
                                ((uVar17 & 0xff) >> 6 | (uVar17 & 0x7f) << 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
      fVar26 = fVar34 / 255.0 - fVar26;
      fVar30 = fVar36 / 255.0 - fVar30;
      fVar37 = fVar38 / 255.0 - fVar37;
      bVar1 = fVar25 * fVar25 + fVar37 * fVar37 + 0.0 + fVar26 * fVar26 + fVar29 * fVar29 +
              fVar24 * fVar24 + fVar30 * fVar30 < fVar32;
      if (bVar1) {
        bVar18 = (byte)(uVar13 >> 1) & 0x7f;
        local_b0 = (byte)(uVar9 >> 1) & 0x7f;
        local_b4 = (byte)(uVar16 >> 1) & 0x7f;
        local_a8 = (byte)(uVar20 >> 1) & 0x7f;
        local_ac = (byte)(uVar8 >> 1) & 0x7f;
        local_b8 = (byte)(uVar17 >> 1) & 0x7f;
      }
      iVar10 = iVar10 + 6;
      iVar22 = iVar15;
      if ((0x29c452bU >> (uVar19 & 0xff) & 1) == 0) {
        iVar22 = iVar12;
      }
      iVar12 = iVar12 + -1;
      iVar15 = iVar15 + 1;
      *(byte *)((int)param_2 + iVar22 * 4 + 0x2a) = local_ac;
      *(byte *)((int)param_2 + iVar22 * 4 + 0x29) = local_b4;
      *(byte *)(param_2 + iVar22 + 10) = bVar18;
      *(byte *)((int)param_2 + iVar22 * 4 + 0x36) = local_a8;
      *(byte *)((int)param_2 + iVar22 * 4 + 0x35) = local_b0;
      *(byte *)(param_2 + iVar22 + 0xd) = local_b8;
      param_2[iVar22 * 2 + 0x10] = (uint)bVar1;
    } while (iVar10 != 0xc);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
    break;
  case 3:
    *param_2 = 2;
    param_2[1] = (uint)(byte)(&DAT_0010c86e)[*(int *)(param_1 + 0x6c) * 6];
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200];
    iVar12 = (uint)(byte)(&DAT_0010c872)[*(int *)(param_1 + 0x6c) * 6] * 3;
    uVar13 = (uint)(byte)(&DAT_0010c8b0)[iVar12];
    *(char *)(param_2 + uVar13 + 0xd) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)(param_2 + uVar13 + 10) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200];
    *(char *)((int)param_2 + uVar13 * 4 + 0x35) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)((int)param_2 + uVar13 * 4 + 0x29) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x19) * 2 + uVar8 * 0x200];
    uVar16 = (uint)(byte)(&DAT_0010c8b2)[iVar12];
    *(char *)((int)param_2 + uVar13 * 4 + 0x36) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1a) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    uVar19 = (uint)(byte)(&DAT_0010c8b1)[iVar12];
    *(char *)((int)param_2 + uVar13 * 4 + 0x2a) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1b) * 2 + uVar8 * 0x200];
    *(char *)(param_2 + uVar19 + 0xd) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1c) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)(param_2 + uVar19 + 10) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1d) * 2 + uVar8 * 0x200];
    *(char *)((int)param_2 + uVar19 * 4 + 0x35) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1e) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)((int)param_2 + uVar19 * 4 + 0x29) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1f) * 2 + uVar8 * 0x200];
    *(char *)((int)param_2 + uVar19 * 4 + 0x36) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x20) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)((int)param_2 + uVar19 * 4 + 0x2a) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x21) * 2 + uVar8 * 0x200];
    *(char *)(param_2 + uVar16 + 0xd) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x22) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)(param_2 + uVar16 + 10) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x23) * 2 + uVar8 * 0x200];
    *(char *)((int)param_2 + uVar16 * 4 + 0x35) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x24) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)((int)param_2 + uVar16 * 4 + 0x29) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x25) * 2 + uVar8 * 0x200];
    *(char *)((int)param_2 + uVar16 * 4 + 0x36) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x26) * 2 + uVar8 * 0x200] *
                 0x1f + 0x7f) / 0xff);
    *(char *)((int)param_2 + uVar16 * 4 + 0x2a) = (char)(((uint)bVar18 * 0x1f + 0x7f) / 0xff);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
    break;
  case 4:
    *param_2 = 3;
    local_6c = 1.0;
    param_2[1] = (uint)(byte)(&DAT_0010c748)[*(int *)(param_1 + 0x6c) * 6];
    local_7c = 1.0;
    if ((0x29c452bU >> (*(uint *)(param_1 + 0x6c) & 0xff) & 1) == 0) {
      local_78 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_84 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x19) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_90 = 0;
      local_8c = 0;
      local_80 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1a) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_98 = 0;
      local_94 = 0;
      local_78 = local_78 / 255.0;
      local_88 = local_88 / 255.0;
      local_74 = local_74 / 255.0;
      local_84 = local_84 / 255.0;
      local_70 = local_70 / 255.0;
      local_80 = local_80 / 255.0;
      FUN_004e5b0c(3,7,&local_78,&local_88,&local_94,&local_98,&local_90);
      uVar3 = local_8c;
      *(undefined1 *)(param_2 + 0xb) = (undefined1)local_94;
      *(undefined1 *)(param_2 + 0xe) = (undefined1)local_98;
      *(undefined2 *)((int)param_2 + 0x2d) = local_94._1_2_;
      uVar6 = local_98._1_2_;
      local_98 = 0;
      local_94 = 0;
      *(undefined2 *)((int)param_2 + 0x39) = uVar6;
      param_2[0x12] = local_90;
      local_90 = 0;
      local_8c = 0;
      param_2[0x13] = uVar3;
      *(undefined1 *)((int)param_2 + 0x3b) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2f) = 0x7f;
      local_70 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1f) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1d) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1c) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_84 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1e) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = local_70 / 255.0;
      local_78 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1b) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = local_88 / 255.0;
      local_78 = local_78 / 255.0;
      local_80 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x20) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = local_74 / 255.0;
      local_84 = local_84 / 255.0;
      local_80 = local_80 / 255.0;
      FUN_004e5b0c(3,7,&local_78,&local_88,&local_94,&local_98,&local_90);
      *(undefined1 *)((int)param_2 + 0x37) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2b) = 0x7f;
      *(undefined1 *)(param_2 + 10) = (undefined1)local_94;
      *(undefined1 *)(param_2 + 0xd) = (undefined1)local_98;
      *(undefined2 *)((int)param_2 + 0x29) = local_94._1_2_;
      *(undefined2 *)((int)param_2 + 0x35) = local_98._1_2_;
      param_2[0x10] = local_90;
      param_2[0x11] = local_8c;
    }
    else {
      local_78 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_84 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x19) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_90 = 0;
      local_8c = 0;
      local_80 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1a) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_98 = 0;
      local_94 = 0;
      local_78 = local_78 / 255.0;
      local_88 = local_88 / 255.0;
      local_74 = local_74 / 255.0;
      local_84 = local_84 / 255.0;
      local_70 = local_70 / 255.0;
      local_80 = local_80 / 255.0;
      FUN_004e5b0c(3,7,&local_78,&local_88,&local_94,&local_98,&local_90);
      uVar3 = local_8c;
      *(undefined1 *)((int)param_2 + 0x2a) = local_94._2_1_;
      *(undefined2 *)(param_2 + 10) = (undefined2)local_94;
      *(undefined2 *)(param_2 + 0xd) = (undefined2)local_98;
      uVar7 = local_98._2_1_;
      local_98 = 0;
      local_94 = 0;
      *(undefined1 *)((int)param_2 + 0x36) = uVar7;
      param_2[0x10] = local_90;
      local_90 = 0;
      local_8c = 0;
      param_2[0x11] = uVar3;
      *(undefined1 *)((int)param_2 + 0x37) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2b) = 0x7f;
      local_70 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1f) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1d) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1c) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_84 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1e) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_70 = local_70 / 255.0;
      local_78 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x1b) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_88 = local_88 / 255.0;
      local_78 = local_78 / 255.0;
      local_80 = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(param_1 + 0x20) * 2 + uVar8 * 0x200]
                                   ,(byte)(in_fpscr >> 0x16) & 3);
      local_74 = local_74 / 255.0;
      local_84 = local_84 / 255.0;
      local_80 = local_80 / 255.0;
      FUN_004e5b0c(3,7,&local_78,&local_88,&local_94,&local_98,&local_90);
      *(undefined1 *)((int)param_2 + 0x3b) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2f) = 0x7f;
      *(undefined1 *)((int)param_2 + 0x2e) = local_94._2_1_;
      *(undefined2 *)(param_2 + 0xb) = (undefined2)local_94;
      *(undefined2 *)(param_2 + 0xe) = (undefined2)local_98;
      *(undefined1 *)((int)param_2 + 0x3a) = local_98._2_1_;
      param_2[0x12] = local_90;
      param_2[0x13] = local_8c;
    }
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0x11:
    *param_2 = 5;
    param_2[0x17] = *(int *)(param_1 + 0x10) + 1U & 3;
    if (uVar19 - 0xf < 3) {
      uVar7 = (undefined1)
              (((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200] *
                0x7f + 0x7f) / 0xff);
      *(undefined1 *)(param_2 + 10) = uVar7;
      bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200];
      *(undefined1 *)((int)param_2 + 0x29) = uVar7;
      *(undefined1 *)((int)param_2 + 0x2a) = uVar7;
      uVar7 = (undefined1)(((uint)bVar18 * 0x7f + 0x7f) / 0xff);
      *(undefined1 *)((int)param_2 + 0x35) = uVar7;
      *(undefined1 *)(param_2 + 0xd) = uVar7;
      *(undefined1 *)((int)param_2 + 0x36) = uVar7;
      *(undefined *)((int)param_2 + 0x2b) =
           (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200];
      *(undefined *)((int)param_2 + 0x37) =
           (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200];
    }
    else {
      iVar12 = 0;
      bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x16) * 2 + uVar8 * 0x200];
      bVar14 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x15) * 2 + uVar8 * 0x200];
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar12 = 3;
      }
      else {
        bVar18 = (byte)(((uint)bVar18 * 0x7f + 0x7f) / 0xff);
        bVar14 = (byte)(((uint)bVar14 * 0x7f + 0x7f) / 0xff);
      }
      *(byte *)((int)param_2 + iVar12 + 0x34) = bVar18;
      *(byte *)((int)param_2 + iVar12 + 0x28) = bVar14;
      bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x17) * 2 + uVar8 * 0x200];
      bVar14 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x18) * 2 + uVar8 * 0x200];
      iVar12 = 1;
      if (*(int *)(param_1 + 0x10) == 1) {
        iVar12 = 3;
      }
      else {
        bVar14 = (byte)(((uint)bVar14 * 0x7f + 0x7f) / 0xff);
        bVar18 = (byte)(((uint)bVar18 * 0x7f + 0x7f) / 0xff);
      }
      *(byte *)((int)param_2 + iVar12 + 0x34) = bVar14;
      *(byte *)((int)param_2 + iVar12 + 0x28) = bVar18;
      bVar18 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x19) * 2 + uVar8 * 0x200];
      bVar14 = (&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1a) * 2 + uVar8 * 0x200];
      iVar12 = 2;
      if (*(int *)(param_1 + 0x10) == 2) {
        iVar12 = 3;
      }
      else {
        bVar14 = (byte)(((uint)bVar14 * 0x7f + 0x7f) / 0xff);
        bVar18 = (byte)(((uint)bVar18 * 0x7f + 0x7f) / 0xff);
      }
      *(byte *)((int)param_2 + iVar12 + 0x28) = bVar18;
      *(byte *)((int)param_2 + iVar12 + 0x34) = bVar14;
      uVar13 = *(uint *)(param_1 + 0x10);
      if (uVar19 - 8 < 7) {
        uVar16 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1c) * 2 + uVar8 * 0x200];
        uVar8 = (uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(param_1 + 0x1b) * 2 + uVar8 * 0x200];
      }
      else {
        uVar8 = 0xff;
        uVar16 = 0xff;
      }
      if (uVar13 < 3) {
        uVar16 = (uVar16 * 0x7f + 0x7f) / 0xff;
        uVar8 = (uVar8 * 0x7f + 0x7f) / 0xff;
      }
      *(char *)((int)param_2 + uVar13 + 0x34) = (char)uVar16;
      *(char *)((int)param_2 + uVar13 + 0x28) = (char)uVar8;
      if (uVar19 == 0xd) {
        uVar7 = 0;
        if (*(char *)(param_1 + 0x27) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 2) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x28) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 6) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x29) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 9) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2a) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x19) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2b) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 10) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2c) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x1a) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2d) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0xb) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2e) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x1b) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x2f) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 3) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x30) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 7) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x31) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0xd) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x32) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x1d) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x33) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0xe) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x34) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x1e) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x35) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0xf) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x36) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x1f) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x37) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 4) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x38) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 8) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x39) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x11) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3a) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x21) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3b) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x12) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3c) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x22) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3d) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x13) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3e) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x23) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x3f) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 5) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x40) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)(param_2 + 9) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x41) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x15) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x42) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x25) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x43) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x16) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x44) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x26) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x45) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x17) = uVar7;
        uVar7 = 0;
        if (*(char *)(param_1 + 0x46) != '\0') {
          uVar7 = 3;
        }
        *(undefined1 *)((int)param_2 + 0x27) = uVar7;
        return 1;
      }
    }
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0x1a) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0x1b) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)(param_2 + 7) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x1d) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x1e) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x1f) = *(undefined1 *)(param_1 + 0x36);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x37);
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 0x38);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x39);
    *(undefined1 *)((int)param_2 + 0x21) = *(undefined1 *)(param_1 + 0x3a);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x3b);
    *(undefined1 *)((int)param_2 + 0x22) = *(undefined1 *)(param_1 + 0x3c);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x3d);
    *(undefined1 *)((int)param_2 + 0x23) = *(undefined1 *)(param_1 + 0x3e);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x3f);
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(param_1 + 0x40);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x41);
    *(undefined1 *)((int)param_2 + 0x25) = *(undefined1 *)(param_1 + 0x42);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x43);
    *(undefined1 *)((int)param_2 + 0x26) = *(undefined1 *)(param_1 + 0x44);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x45);
    *(undefined1 *)((int)param_2 + 0x27) = *(undefined1 *)(param_1 + 0x46);
    break;
  case 7:
    *param_2 = 2;
    iVar12 = 0;
    param_2[1] = (uint)(byte)(&DAT_0010c7fc)[*(int *)(param_1 + 0x6c) * 6];
    bVar18 = (&DAT_0010c800)[*(int *)(param_1 + 0x6c) * 6];
    uVar19 = bVar18 & 1;
    if (bVar18 >> 1 == 0) {
      iVar10 = param_1 + 0x15;
      if ((bVar18 & 1) != 0) {
        uVar19 = 6;
      }
      uVar13 = uVar19 | 1;
      iVar22 = iVar10 + uVar19;
      puVar11 = &DAT_006d7c95 + uVar8 * 0x200;
      *(char *)(param_2 + 10) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + uVar19) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)(param_2 + 0xd) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + uVar13) * 2] * 0x1f + 0x7f) / 0xff);
      iVar15 = iVar10 + uVar13;
      *(char *)((int)param_2 + 0x29) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar22 + 2) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x35) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar15 + 2) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2a) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar22 + 4) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x36) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar15 + 4) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)(param_2 + 0xb) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + uVar19) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)(param_2 + 0xe) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + uVar13) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2d) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar22 + 2) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x39) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar15 + 2) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2e) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar22 + 4) * 2] * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x3a) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar15 + 4) * 2] * 0x1f + 0x7f) / 0xff);
      if ((bVar18 & 1) == 0) {
        iVar12 = 6;
      }
      *(char *)(param_2 + 0xc) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + iVar12) * 2] * 0x1f + 0x7f) / 0xff);
      iVar15 = iVar12 + 1 + iVar10;
      *(char *)(param_2 + 0xf) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + iVar12 + 1) * 2] * 0x1f + 0x7f) /
                 0xff);
      *(char *)((int)param_2 + 0x31) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + iVar12 + 2) * 2] * 0x1f + 0x7f) /
                 0xff);
      pbVar21 = (byte *)(iVar15 + 4);
      *(char *)((int)param_2 + 0x3d) =
           (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar15 + 2) * 2] * 0x1f + 0x7f) / 0xff);
      bVar18 = *(byte *)(iVar10 + iVar12 + 4);
LAB_004e57ea:
      *(char *)((int)param_2 + 0x32) =
           (char)(((uint)(byte)puVar11[(uint)bVar18 * 2] * 0x1f + 0x7f) / 0xff);
    }
    else {
      if (bVar18 >> 1 == 1) {
        iVar12 = param_1 + 0x15;
        if ((bVar18 & 1) != 0) {
          uVar19 = 6;
        }
        puVar11 = &DAT_006d7c95 + uVar8 * 0x200;
        *(char *)(param_2 + 10) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + uVar19) * 2] * 0x1f + 0x7f) / 0xff
                   );
        iVar10 = (uVar19 | 1) + iVar12;
        *(char *)(param_2 + 0xd) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + (uVar19 | 1)) * 2] * 0x1f + 0x7f)
                   / 0xff);
        *(char *)((int)param_2 + 0x29) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(uVar19 + iVar12 + 2) * 2] * 0x1f + 0x7f) /
                   0xff);
        *(char *)((int)param_2 + 0x35) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + 2) * 2] * 0x1f + 0x7f) / 0xff);
        iVar15 = 0;
        *(char *)((int)param_2 + 0x2a) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(uVar19 + iVar12 + 4) * 2] * 0x1f + 0x7f) /
                   0xff);
        *(char *)((int)param_2 + 0x36) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + 4) * 2] * 0x1f + 0x7f) / 0xff);
        if ((bVar18 & 1) == 0) {
          iVar15 = 6;
        }
        iVar22 = iVar15 + 1;
        iVar10 = iVar12 + iVar15;
        iVar23 = iVar12 + iVar22;
        *(char *)(param_2 + 0xb) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + iVar15) * 2] * 0x1f + 0x7f) / 0xff
                   );
        *(char *)(param_2 + 0xe) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + iVar22) * 2] * 0x1f + 0x7f) / 0xff
                   );
        *(char *)((int)param_2 + 0x2d) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + 2) * 2] * 0x1f + 0x7f) / 0xff);
        *(char *)((int)param_2 + 0x39) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar23 + 2) * 2] * 0x1f + 0x7f) / 0xff);
        *(char *)((int)param_2 + 0x2e) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + 4) * 2] * 0x1f + 0x7f) / 0xff);
        pbVar21 = (byte *)(iVar23 + 4);
        *(char *)((int)param_2 + 0x3a) =
             (char)(((uint)(byte)puVar11[(uint)*pbVar21 * 2] * 0x1f + 0x7f) / 0xff);
        *(char *)(param_2 + 0xc) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + iVar15) * 2] * 0x1f + 0x7f) / 0xff
                   );
        *(char *)(param_2 + 0xf) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar12 + iVar22) * 2] * 0x1f + 0x7f) / 0xff
                   );
        *(char *)((int)param_2 + 0x31) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar10 + 2) * 2] * 0x1f + 0x7f) / 0xff);
        *(char *)((int)param_2 + 0x3d) =
             (char)(((uint)(byte)puVar11[(uint)*(byte *)(iVar23 + 2) * 2] * 0x1f + 0x7f) / 0xff);
        bVar18 = *(byte *)(iVar10 + 4);
        goto LAB_004e57ea;
      }
      iVar12 = param_1 + 0x15;
      uVar13 = uVar19;
      if ((bVar18 & 1) != 0) {
        uVar13 = 6;
      }
      *(char *)(param_2 + 10) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar12 + uVar13) * 2 + uVar8 * 0x200]
                   * 0x1f + 0x7f) / 0xff);
      iVar10 = (uVar13 | 1) + iVar12;
      *(char *)(param_2 + 0xd) =
           (char)(((uint)(byte)(&DAT_006d7c95)
                               [(uint)*(byte *)(iVar12 + (uVar13 | 1)) * 2 + uVar8 * 0x200] * 0x1f +
                  0x7f) / 0xff);
      *(char *)((int)param_2 + 0x29) =
           (char)(((uint)(byte)(&DAT_006d7c95)
                               [(uint)*(byte *)(uVar13 + iVar12 + 2) * 2 + uVar8 * 0x200] * 0x1f +
                  0x7f) / 0xff);
      *(char *)((int)param_2 + 0x35) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 2) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2a) =
           (char)(((uint)(byte)(&DAT_006d7c95)
                               [(uint)*(byte *)(uVar13 + iVar12 + 4) * 2 + uVar8 * 0x200] * 0x1f +
                  0x7f) / 0xff);
      *(char *)((int)param_2 + 0x36) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 4) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      uVar19 = uVar19 ^ 1 | (uVar19 ^ 1) << 1;
      *(char *)(param_2 + 0xb) =
           (char)(((uint)(byte)(&DAT_006d7c95)
                               [(uint)*(byte *)(iVar12 + uVar19 * 2) * 2 + uVar8 * 0x200] * 0x1f +
                  0x7f) / 0xff);
      iVar15 = uVar19 * 2 + 1;
      iVar10 = iVar12 + uVar19 * 2;
      iVar22 = iVar15 + iVar12;
      *(char *)(param_2 + 0xe) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar12 + iVar15) * 2 + uVar8 * 0x200]
                   * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2d) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 2) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x39) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar22 + 2) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x2e) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 4) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x3a) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar22 + 4) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      uVar19 = (uint)(bVar18 >> 1 != 2);
      iVar10 = uVar19 * -2 + 1;
      if ((bVar18 & 1) == 0) {
        iVar10 = uVar19 << 1;
      }
      *(char *)(param_2 + 0xc) =
           (char)(((uint)(byte)(&DAT_006d7c95)
                               [(uint)*(byte *)(iVar12 + iVar10 * 6) * 2 + uVar8 * 0x200] * 0x1f +
                  0x7f) / 0xff);
      iVar15 = iVar10 * 6 + 1;
      iVar10 = iVar12 + iVar10 * 6;
      iVar22 = iVar15 + iVar12;
      *(char *)(param_2 + 0xf) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar12 + iVar15) * 2 + uVar8 * 0x200]
                   * 0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x31) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 2) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      pbVar21 = (byte *)(iVar22 + 4);
      *(char *)((int)param_2 + 0x3d) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar22 + 2) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
      *(char *)((int)param_2 + 0x32) =
           (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*(byte *)(iVar10 + 4) * 2 + uVar8 * 0x200] *
                   0x1f + 0x7f) / 0xff);
    }
    *(char *)((int)param_2 + 0x3e) =
         (char)(((uint)(byte)(&DAT_006d7c95)[(uint)*pbVar21 * 2 + uVar8 * 0x200] * 0x1f + 0x7f) /
               0xff);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
    break;
  case 8:
    uVar19 = (uint)(ushort)(&DAT_006da69a)[(uint)*(byte *)(param_1 + 0x70) * 4] +
             (uint)(ushort)(&DAT_006da69a)[(uint)*(byte *)(param_1 + 0x71) * 4] +
             (uint)(ushort)(&DAT_006da69a)[(uint)*(byte *)(param_1 + 0x72) * 4] +
             (uint)(ushort)(&DAT_006da69a)[(uint)*(byte *)(param_1 + 0x73) * 4];
    uVar8 = (uint)(ushort)(&DAT_006da696)[(uint)*(byte *)(param_1 + 0x71) * 4] +
            (uint)(ushort)(&DAT_006da696)[(uint)*(byte *)(param_1 + 0x70) * 4] +
            (uint)(ushort)(&DAT_006da696)[(uint)*(byte *)(param_1 + 0x72) * 4] +
            (uint)(ushort)(&DAT_006da696)[(uint)*(byte *)(param_1 + 0x73) * 4];
    if (uVar8 == 0 || uVar19 == 0) {
      *param_2 = 6;
      uVar19 = (uint)(uVar19 < uVar8);
      *(undefined1 *)(param_2 + 10) =
           (&DAT_006da698)[(uint)*(byte *)(param_1 + 0x70) * 8 + uVar19 * 4];
      *(undefined1 *)(param_2 + 0xd) =
           (&DAT_006da699)[(uint)*(byte *)(param_1 + 0x70) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x29) =
           (&DAT_006da698)[(uint)*(byte *)(param_1 + 0x71) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x35) =
           (&DAT_006da699)[(uint)*(byte *)(param_1 + 0x71) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x2a) =
           (&DAT_006da698)[(uint)*(byte *)(param_1 + 0x72) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x36) =
           (&DAT_006da699)[(uint)*(byte *)(param_1 + 0x72) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x2b) =
           (&DAT_006da698)[(uint)*(byte *)(param_1 + 0x73) * 8 + uVar19 * 4];
      *(undefined1 *)((int)param_2 + 0x37) =
           (&DAT_006da699)[(uint)*(byte *)(param_1 + 0x73) * 8 + uVar19 * 4];
      param_2[0x10] = uVar19;
      param_2[0x11] = uVar19;
      param_2[2] = 0x5050505;
      param_2[3] = 0x5050505;
      param_2[4] = 0x5050505;
      param_2[5] = 0x5050505;
    }
    else {
      *param_2 = 5;
      *(undefined1 *)(param_2 + 10) = (&DAT_006dae98)[(uint)*(byte *)(param_1 + 0x70) * 4];
      *(undefined1 *)(param_2 + 0xd) = (&DAT_006dae99)[(uint)*(byte *)(param_1 + 0x70) * 4];
      *(undefined1 *)((int)param_2 + 0x29) = (&DAT_006dae98)[(uint)*(byte *)(param_1 + 0x71) * 4];
      *(undefined1 *)((int)param_2 + 0x35) = (&DAT_006dae99)[(uint)*(byte *)(param_1 + 0x71) * 4];
      *(undefined1 *)((int)param_2 + 0x2a) = (&DAT_006dae98)[(uint)*(byte *)(param_1 + 0x72) * 4];
      *(undefined1 *)((int)param_2 + 0x36) = (&DAT_006dae99)[(uint)*(byte *)(param_1 + 0x72) * 4];
      param_2[2] = 0x1010101;
      param_2[3] = 0x1010101;
      param_2[4] = 0x1010101;
      param_2[5] = 0x1010101;
      *(undefined1 *)((int)param_2 + 0x2b) = *(undefined1 *)(param_1 + 0x73);
      *(undefined1 *)((int)param_2 + 0x37) = *(undefined1 *)(param_1 + 0x73);
    }
    break;
  case 9:
  case 0x10:
    *param_2 = 7;
    param_2[1] = (uint)(byte)(&DAT_0010c748)[*(int *)(param_1 + 0x6c) * 6];
    uVar16 = 0;
    uVar13 = *(uint *)(param_1 + 0x6c);
    bVar1 = true;
    do {
      bVar2 = bVar1;
      if (uVar19 - 0xf < 3) {
        iVar15 = uVar16 * 4;
        iVar12 = param_1 + 0x15;
        iVar10 = iVar15 + 3;
        local_78 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar12 + uVar16 * 4) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_6c = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar12 + iVar15 + 2) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_88 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar12 + iVar15 + 1) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_78 = local_78 / 255.0;
        local_88 = local_88 / 255.0;
        local_84 = local_88;
        local_80 = local_88;
        local_74 = local_78;
        local_70 = local_78;
      }
      else {
        iVar12 = uVar16 * 8;
        iVar15 = param_1 + 0x15;
        local_78 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + uVar16 * 8) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_70 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 4) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        iVar10 = iVar12 + 7;
        local_78 = local_78 / 255.0;
        local_70 = local_70 / 255.0;
        local_74 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 2) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_6c = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 6) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_88 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 1) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_80 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 5) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_84 = (float)VectorUnsignedToFloat
                                    ((uint)(byte)(&DAT_006d7c95)
                                                 [(uint)*(byte *)(iVar15 + iVar12 + 3) * 2 +
                                                  uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
        local_74 = local_74 / 255.0;
        local_88 = local_88 / 255.0;
        local_84 = local_84 / 255.0;
        local_80 = local_80 / 255.0;
      }
      local_6c = local_6c / 255.0;
      local_90 = 0;
      local_8c = 0;
      local_7c = (float)VectorUnsignedToFloat
                                  ((uint)(byte)(&DAT_006d7c95)
                                               [(uint)*(byte *)(iVar10 + param_1 + 0x15) * 2 +
                                                uVar8 * 0x200],(byte)(in_fpscr >> 0x16) & 3);
      local_98 = 0;
      local_94 = 0;
      local_7c = local_7c / 255.0;
      FUN_004e5b0c(4,5,&local_78,&local_88,&local_94,&local_98,&local_90);
      uVar9 = 0x29c452bU >> (uVar13 & 0xff) & 1 ^ uVar16 ^ 1;
      uVar16 = 1;
      param_2[uVar9 * 2 + 0x10] = local_90;
      param_2[uVar9 * 2 + 0x11] = local_8c;
      param_2[uVar9 + 10] = local_94;
      param_2[uVar9 + 0xd] = local_98;
      bVar1 = false;
    } while (bVar2);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x27);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x28);
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)(param_1 + 0x29);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x2a);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x2b);
    *(undefined1 *)((int)param_2 + 0xd) = *(undefined1 *)(param_1 + 0x2c);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x2d);
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(param_1 + 0x2e);
    *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x2f);
    *(undefined1 *)((int)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x30);
    *(undefined1 *)((int)param_2 + 0x12) = *(undefined1 *)(param_1 + 0x31);
    *(undefined1 *)((int)param_2 + 0x13) = *(undefined1 *)(param_1 + 0x32);
    *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x33);
    *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(param_1 + 0x34);
    *(undefined1 *)((int)param_2 + 0x16) = *(undefined1 *)(param_1 + 0x35);
    *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(param_1 + 0x36);
  }
  return 1;
}


// ==== 004e5b0c  FUN_004e5b0c  size=924

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004e5b0c(int param_1,int param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16],
                 byte *param_5,byte *param_6,undefined4 *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  byte *pbVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  byte *pbVar16;
  uint uVar17;
  uint in_fpscr;
  ulonglong uVar18;
  undefined1 in_q0 [16];
  float fVar24;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 in_q1 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined8 uVar40;
  undefined1 auVar41 [16];
  byte abStack_2b [3];
  undefined4 local_28;
  
  uVar14 = param_2 + 1;
  auVar30._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar30._0_8_ = 0x3f0000003f000000;
  auVar30 = *(undefined1 (*) [16])(auVar30 << 0x40 | auVar30);
  uVar10 = -1 << (uVar14 & 0xff);
  uVar17 = ~uVar10;
  auVar33._4_12_ = in_q0._4_12_;
  auVar33._0_4_ = uVar17;
  iVar11 = -2 - uVar10;
  auVar38._4_12_ = in_q1._4_12_;
  auVar38._0_4_ = VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = VectorGetElement(auVar33._0_8_,0,4,0);
  auVar28 = VectorMultiply(*param_3,uVar9,4);
  auVar35._0_8_ = auVar38._0_8_;
  uVar9 = VectorGetElement(auVar35._0_8_,0,4,0);
  auVar29 = VectorMultiply(*param_4,uVar9,4);
  auVar28 = FloatVectorMult(auVar28,auVar30,2,0x20);
  auVar29 = FloatVectorMult(auVar29,auVar30,2,0x20);
  auVar28 = FloatVectorAdd(auVar28,auVar30,2);
  auVar30 = FloatVectorAdd(auVar29,auVar30,2);
  auVar28 = FPToFixed(auVar28,0,0,3,0x20);
  uVar36 = CONCAT44(iVar11,iVar11);
  auVar29._8_8_ = uVar36;
  auVar29._0_8_ = uVar36;
  auVar30 = FPToFixed(auVar30,0,0,3,0x20);
  auVar33 = VectorShiftLeft(auVar28,1,0x20,0);
  auVar32 = VectorCompareGreaterThan(0,auVar28,4);
  auVar34 = VectorShiftLeft(auVar30,1,0x20,0);
  auVar31 = VectorCompareGreaterThan(0,auVar30,4);
  auVar30 = VectorCompareGreaterThan(auVar33,auVar29,4);
  auVar38 = VectorCompareGreaterThan(auVar34,auVar29,4);
  auVar33 = VectorBitwiseInsertIfTrue(auVar33,auVar29,auVar30);
  auVar28._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar28._0_8_ = 0xff000000ff;
  auVar30 = *(undefined1 (*) [16])(auVar28 << 0x40 | auVar28);
  auVar38 = VectorBitwiseSelect(auVar38,auVar29,auVar34);
  auVar33 = auVar33 & ~auVar32;
  auVar38 = auVar38 & ~auVar31;
  uVar36 = CONCAT44(7 - param_2,7 - param_2);
  auVar31._8_8_ = uVar36;
  auVar31._0_8_ = uVar36;
  auVar41 = VectorShiftLeft(auVar33 & auVar30,auVar31,4,1);
  auVar32._8_8_ = CONCAT44(uVar14,uVar14);
  auVar32._0_8_ = CONCAT44(uVar14,uVar14);
  auVar32 = FloatVectorNeg(auVar32,1,4);
  auVar39 = VectorShiftLeft(auVar38 & auVar30,auVar31,4,1);
  auVar28 = VectorShiftLeft(auVar41 & auVar30,auVar32,4,1);
  auVar34 = VectorShiftLeft(auVar39 & auVar30,auVar32,4,1);
  uVar36 = VectorCopyNarrow(auVar28 | auVar41,4);
  uVar40 = VectorUnzip(SUB168(auVar39 & auVar30,8),1);
  uVar37 = VectorCopyNarrow(auVar34 | auVar39,4);
  local_28 = (int)uVar40;
  VectorUnzip(SUB168(auVar34 | auVar39,8),1);
  auVar35._12_4_ = in_q1._12_4_;
  if (param_1 == 0) {
    fVar24 = 0.0;
    auVar19._8_4_ = 0.0;
    auVar19._0_8_ = auVar35._0_8_;
  }
  else {
    uVar14 = (uint)(ushort)uVar36;
    uVar10 = (uint)(ushort)uVar37;
    fVar24 = 0.0;
    auVar35._8_4_ = 0;
    auVar34._0_4_ = 0x437f0000;
    pauVar12 = param_4;
    pauVar15 = param_3;
    pbVar13 = abStack_2b;
    pbVar16 = (byte *)((int)&local_28 + 1);
    iVar11 = param_1;
    while( true ) {
      iVar11 = iVar11 + -1;
      fVar26 = (float)VectorUnsignedToFloat(uVar10 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
      fVar27 = (float)VectorUnsignedToFloat(uVar14 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
      fVar26 = fVar26 - *(float *)*pauVar12 * auVar34._0_4_;
      fVar27 = fVar27 - *(float *)*pauVar15 * auVar34._0_4_;
      auVar34._8_4_ = fVar27 * fVar27;
      auVar19._0_8_ = auVar35._0_8_;
      auVar19._8_4_ = auVar35._8_4_ + fVar26 * fVar26;
      auVar35._0_12_ = auVar19;
      fVar24 = fVar24 + auVar34._8_4_;
      if (iVar11 == 0) break;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
      pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
      uVar14 = (uint)*pbVar16;
      uVar10 = (uint)*pbVar13;
      pbVar13 = pbVar13 + 1;
      pbVar16 = pbVar16 + 1;
    }
  }
  auVar39._4_12_ = auVar34._4_12_;
  auVar39._0_4_ = 0x4e6e6b28;
  auVar41._12_4_ = auVar34._12_4_;
  auVar41._0_8_ = auVar39._0_8_;
  fVar27 = 1e+09;
  if (fVar24 < 1e+09) {
    *param_7 = 0;
    param_5[3] = auVar33[0xc] >> 1;
    param_5[2] = auVar33[8] >> 1;
    param_5[1] = auVar33[4] >> 1;
    *param_5 = auVar33[0] >> 1;
    fVar27 = fVar24;
  }
  auVar41._8_4_ = fVar27;
  uVar36 = CONCAT44(auVar19._0_4_,auVar19._0_4_);
  auVar7._8_8_ = uVar36;
  auVar7._0_8_ = uVar36;
  if (auVar19._8_4_ < 1e+09) {
    auVar41._0_4_ = auVar19._8_4_;
    param_7[1] = 0;
    param_6[3] = auVar38[0xc] >> 1;
    param_6[2] = auVar38[8] >> 1;
    param_6[1] = auVar38[4] >> 1;
    *param_6 = auVar38[0] >> 1;
  }
  auVar19 = auVar41._0_12_;
  auVar6._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar6._0_8_ = 0xbf800000bf800000;
  auVar34 = *(undefined1 (*) [16])(auVar6 << 0x40 | auVar6);
  auVar38 = FloatVectorMult(*param_3,auVar7,2,0x20);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x100000001;
  auVar30 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
  auVar35 = FloatVectorMult(*param_4,auVar7,2,0x20);
  auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar2._0_8_ = 0x3f0000003f000000;
  auVar28 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
  auVar8._8_8_ = CONCAT44(uVar17,uVar17);
  auVar8._0_8_ = CONCAT44(uVar17,uVar17);
  auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar3._0_8_ = 0xff000000ff;
  auVar33 = *(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
  auVar38 = FloatVectorAdd(auVar38,auVar34,2);
  auVar35 = FloatVectorAdd(auVar35,auVar34,2);
  auVar34 = FloatVectorMult(auVar38,auVar28,2,0x20);
  auVar38 = FloatVectorMult(auVar35,auVar28,2,0x20);
  auVar34 = FloatVectorAdd(auVar34,auVar28,2);
  auVar38 = FloatVectorAdd(auVar38,auVar28,2);
  auVar28 = FPToFixed(auVar34,0,0,3,0x20);
  auVar38 = FPToFixed(auVar38,0,0,3,0x20);
  auVar35 = VectorShiftLeft(auVar28,1,0x20,0);
  auVar34 = VectorCompareGreaterThan(0,auVar28,4);
  auVar28 = VectorCompareGreaterThan(auVar35,auVar29,4);
  auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar4._0_8_ = 0x100000001;
  auVar39 = VectorShiftLeft(auVar38,1,0x20,0);
  auVar38 = VectorCompareGreaterThan(0,auVar38,4);
  auVar35 = VectorBitwiseInsertIfTrue
                      (auVar35 | *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),auVar8,auVar28);
  auVar34 = VectorBitwiseSelect(auVar34,auVar30,auVar35);
  auVar29 = VectorCompareGreaterThan(auVar39,auVar29,4);
  auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar5._0_8_ = 0x100000001;
  auVar29 = VectorBitwiseSelect(auVar29,auVar8,
                                auVar39 | *(undefined1 (*) [16])(auVar5 << 0x40 | auVar5));
  auVar30 = VectorBitwiseInsertIfTrue(auVar29,auVar30,auVar38);
  auVar38 = VectorShiftLeft(auVar34 & auVar33,auVar31,4,1);
  auVar35 = VectorShiftLeft(auVar30 & auVar33,auVar31,4,1);
  auVar29 = VectorShiftLeft(auVar38 & auVar33,auVar32,4,1);
  auVar31 = VectorShiftLeft(auVar35 & auVar33,auVar32,4,1);
  uVar36 = VectorCopyNarrow(auVar29 | auVar38,4);
  uVar40 = VectorUnzip(SUB168(auVar29 | auVar38,8),1);
  uVar37 = VectorCopyNarrow(auVar31 | auVar35,4);
  local_28 = (int)uVar40;
  VectorUnzip(SUB168(auVar31 | auVar35,8),1);
  auVar21._12_4_ = auVar33._12_4_;
  if (param_1 == 0) {
    auVar23._0_8_ = auVar33._0_8_;
    auVar23._8_4_ = 0;
    auVar23._12_4_ = auVar21._12_4_;
    auVar20 = auVar23._4_12_ << 0x20;
  }
  else {
    uVar14 = (uint)(ushort)uVar36;
    uVar10 = (uint)(ushort)uVar37;
    auVar21._0_8_ = auVar33._4_8_ << 0x20;
    auVar25._4_12_ = auVar28._4_12_;
    auVar25._0_4_ = 0x437f0000;
    auVar21._8_4_ = 0;
    pbVar13 = abStack_2b;
    pbVar16 = (byte *)((int)&local_28 + 1);
    while( true ) {
      param_1 = param_1 + -1;
      uVar18 = CONCAT44(uVar14,auVar41._0_4_) & 0xffffffffff;
      fVar27 = (float)VectorUnsignedToFloat
                                (uVar10 & 0xff,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      auVar41._0_4_ = (undefined4)uVar18;
      auVar41._4_4_ =
           (float)VectorUnsignedToFloat
                            ((int)(uVar18 >> 0x20),(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      auVar19 = auVar41._0_12_;
      fVar27 = fVar27 - *(float *)*param_4 * auVar25._0_4_;
      fVar24 = auVar41._4_4_ - *(float *)*param_3 * auVar25._0_4_;
      auVar25._8_4_ = fVar24 * fVar24;
      auVar22._4_12_ = auVar21._4_12_;
      auVar22._0_4_ = auVar21._0_4_ + fVar27 * fVar27;
      auVar20._0_8_ = auVar22._0_8_;
      auVar20._8_4_ = auVar21._8_4_ + auVar25._8_4_;
      auVar21._0_12_ = auVar20;
      if (param_1 == 0) break;
      param_3 = (undefined1 (*) [16])(*param_3 + 4);
      param_4 = (undefined1 (*) [16])(*param_4 + 4);
      uVar14 = (uint)*pbVar16;
      uVar10 = (uint)*pbVar13;
      pbVar13 = pbVar13 + 1;
      pbVar16 = pbVar16 + 1;
    }
  }
  if (auVar20._8_4_ < auVar19._8_4_) {
    *param_7 = 1;
    param_5[3] = auVar34[0xc] >> 1;
    param_5[2] = auVar34[8] >> 1;
    param_5[1] = auVar34[4] >> 1;
    *param_5 = auVar34[0] >> 1;
  }
  if (auVar20._0_4_ < auVar19._0_4_) {
    param_7[1] = 1;
    param_6[3] = auVar30[0xc] >> 1;
    param_6[2] = auVar30[8] >> 1;
    param_6[1] = auVar30[4] >> 1;
    *param_6 = auVar30[0] >> 1;
    return;
  }
  return;
}


// ==== 004e5eb4  FUN_004e5eb4  size=408

/* WARNING: Type propagation algorithm not settling */

int FUN_004e5eb4(byte *param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar8 = 0xffffffff;
  if (param_4 == 0) {
    uVar7 = 0xffffffff;
    uVar8 = 1;
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  bVar2 = param_4 == 0;
  uVar3 = 0xfffffffe;
  switch(param_2) {
  case 2:
  case 0x1b:
    bVar1 = *param_1;
    break;
  default:
    bVar1 = *param_1;
    uVar7 = ~((param_2 / 3) * 3) + param_2;
    break;
  case 5:
  case 6:
  case 8:
  case 0xb:
  case 0xf:
  case 0x13:
  case 0x14:
  case 0x18:
    bVar1 = *param_1;
    uVar7 = 0;
    break;
  case 7:
  case 0x1f:
    bVar1 = *param_1;
    goto joined_r0x004e5f3c;
  case 0x12:
    bVar1 = *param_1;
    uVar7 = uVar4;
    break;
  case 0x15:
  case 0x1d:
    bVar1 = *param_1;
    bVar2 = param_4 != 0;
joined_r0x004e5f3c:
    uVar7 = (uint)bVar2;
    break;
  case 0x1c:
    bVar1 = *param_1;
    uVar7 = uVar8;
    break;
  case 0x1e:
    uVar3 = uVar4;
  case 10:
    bVar1 = *param_1;
    uVar7 = uVar3;
  }
  uVar8 = (uint)bVar1;
  if (uVar8 == 0) {
    bVar1 = (char)uVar7 + 1;
    if (uVar7 == 0xfffffffe) {
      bVar1 = 3;
    }
  }
  else if (uVar8 == param_3) {
    bVar1 = ((char)uVar7 + (char)param_3) - 1;
  }
  else {
    iVar6 = uVar7 + uVar8;
    iVar5 = iVar6;
    if ((int)param_3 < iVar6) {
      iVar5 = uVar8 - uVar7;
    }
    bVar1 = (byte)iVar5;
    if (iVar6 < 0) {
      bVar1 = (byte)(uVar8 - uVar7);
    }
  }
  if (param_2 - 2 < 0x1e) {
                    /* WARNING: Could not recover jumptable at 0x004e5f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*(code *)(&UNK_004e5fa2 + (uint)*(byte *)(param_2 + 0x4e5fa0) * 2))();
    return iVar5;
  }
  iVar5 = ~((param_2 / 9) * 3) + param_2 / 3;
  uVar8 = (uint)param_1[1];
  if (uVar8 == 0) {
    uVar7 = iVar5 + 1;
    if (iVar5 == -2) {
      uVar7 = 3;
    }
  }
  else if (uVar8 == param_3) {
    uVar7 = (iVar5 + param_3) - 1;
  }
  else {
    uVar4 = iVar5 + uVar8;
    uVar7 = uVar4;
    if ((int)param_3 < (int)uVar4) {
      uVar7 = uVar8 - iVar5;
    }
    if ((int)uVar4 < 0) {
      uVar7 = uVar8 - iVar5;
    }
  }
  if (0x1d < param_2 - 2) {
    iVar5 = ~((param_2 / 0x1b) * 3) + param_2 / 9;
    uVar8 = (uint)param_1[2];
    if (uVar8 == 0) {
      uVar4 = iVar5 + 1;
      if (iVar5 == -2) {
        uVar4 = 3;
      }
    }
    else if (uVar8 == param_3) {
      uVar4 = (iVar5 + param_3) - 1;
    }
    else {
      uVar3 = iVar5 + uVar8;
      uVar4 = uVar3;
      if ((int)param_3 < (int)uVar3) {
        uVar4 = uVar8 - iVar5;
      }
      if ((int)uVar3 < 0) {
        uVar4 = uVar8 - iVar5;
      }
    }
    return (uint)bVar1 + ((uVar7 & 0xff) << 8 | (uVar4 & 0xff) << 0x10);
  }
                    /* WARNING: Could not recover jumptable at 0x004e6054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar5 = (*(code *)(&UNK_004e6058 + (uint)*(byte *)(param_2 + 0x4e6056) * 2))();
  return iVar5;
}


// ==== 004e6114  FUN_004e6114  size=2908

void FUN_004e6114(int param_1,int param_2,byte *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint local_58;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_28;
  byte local_27;
  byte local_26;
  
  if (*(int *)(param_1 + 0x68) != 8) {
    cVar1 = *(char *)(param_1 + 0x77);
    bVar11 = *(byte *)(param_1 + 0x76);
    iVar13 = (uint)bVar11 * 0x20;
    param_3[3] = bVar11 | cVar1 << 1 | (byte)(*(int *)(param_1 + 0x78) << 5) |
                 (byte)(*(int *)(param_1 + 0x7c) << 2);
    iVar15 = param_2 + (uint)(byte)(&DAT_0010da4d)[iVar13] * 0x10;
    iVar19 = iVar15 + (uint)(byte)(&DAT_0010da4c)[iVar13] * 4;
    iVar2 = param_2 + (uint)(byte)(&DAT_0010da4b)[iVar13] * 0x10;
    iVar3 = iVar2 + (uint)(byte)(&DAT_0010da4a)[(uint)bVar11 * 0x20] * 4;
    iVar16 = param_2 + (uint)(byte)(&DAT_0010da4f)[iVar13] * 0x10;
    iVar17 = iVar16 + (uint)(byte)(&DAT_0010da4e)[iVar13] * 4;
    iVar23 = param_2 + (uint)(byte)(&DAT_0010da57)[iVar13] * 0x10;
    iVar38 = param_2 + (uint)(byte)(&DAT_0010da55)[iVar13] * 0x10;
    iVar20 = param_2 + (uint)(byte)(&DAT_0010da51)[iVar13] * 0x10;
    iVar18 = iVar20 + (uint)(byte)(&DAT_0010da50)[iVar13] * 4;
    iVar4 = param_2 + (uint)(byte)(&DAT_0010da53)[iVar13] * 0x10;
    iVar36 = iVar4 + (uint)(byte)(&DAT_0010da52)[iVar13] * 4;
    iVar21 = param_2 + (uint)(byte)(&DAT_0010da59)[iVar13] * 0x10;
    iVar27 = iVar38 + (uint)(byte)(&DAT_0010da54)[iVar13] * 4;
    iVar28 = iVar23 + (uint)(byte)(&DAT_0010da56)[iVar13] * 4;
    iVar5 = iVar21 + (uint)(byte)(&DAT_0010da58)[iVar13] * 4;
    iVar6 = (uint)*(byte *)(iVar5 + 2) +
            (uint)*(byte *)(iVar28 + 2) +
            (uint)*(byte *)(iVar3 + 2) + (uint)*(byte *)(iVar19 + 2) + (uint)*(byte *)(iVar17 + 2) +
            (uint)*(byte *)(iVar18 + 2) + (uint)*(byte *)(iVar36 + 2) + (uint)*(byte *)(iVar27 + 2);
    iVar29 = 0x1f;
    if (cVar1 == '\0') {
      iVar29 = 0xf;
    }
    iVar3 = (uint)*(byte *)(iVar19 + 1) + (uint)*(byte *)(iVar3 + 1) + (uint)*(byte *)(iVar17 + 1) +
            (uint)*(byte *)(iVar18 + 1) + (uint)*(byte *)(iVar36 + 1) + (uint)*(byte *)(iVar27 + 1)
            + (uint)*(byte *)(iVar28 + 1) + (uint)*(byte *)(iVar5 + 1);
    local_3c._0_1_ =
         (char)((iVar29 * ((uint)*(byte *)(iVar15 + (uint)(byte)(&DAT_0010da4c)[iVar13] * 4) +
                           (uint)*(byte *)(iVar2 + (uint)(byte)(&DAT_0010da4a)[(uint)bVar11 * 0x20]
                                                   * 4) +
                           (uint)*(byte *)(iVar16 + (uint)(byte)(&DAT_0010da4e)[iVar13] * 4) +
                           (uint)*(byte *)(iVar20 + (uint)(byte)(&DAT_0010da50)[iVar13] * 4) +
                           (uint)*(byte *)(iVar4 + (uint)(byte)(&DAT_0010da52)[iVar13] * 4) +
                           (uint)*(byte *)(iVar38 + (uint)(byte)(&DAT_0010da54)[iVar13] * 4) +
                           (uint)*(byte *)(iVar23 + (uint)(byte)(&DAT_0010da56)[iVar13] * 4) +
                          (uint)*(byte *)(iVar21 + (uint)(byte)(&DAT_0010da58)[iVar13] * 4)) + 0x3fc
                & 0xffff) / 0x7f8);
    if ((0x1d00U >> (*(uint *)(param_1 + 0x68) & 0xff) & 1) == 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x80);
      local_3c._2_2_ = (undefined2)((iVar29 * iVar6 + 0x3fcU & 0xffff) / 0x7f8);
      local_3c._0_2_ = CONCAT11((char)((iVar29 * iVar3 + 0x3fcU & 0xffff) / 0x7f8),(char)local_3c);
      local_3c = FUN_004e5eb4(&local_3c,uVar14,iVar29,0);
      iVar2 = param_2 + (uint)(byte)(&DAT_0010da5b)[iVar13] * 0x10;
      iVar28 = param_2 + (uint)(byte)(&DAT_0010da5d)[iVar13] * 0x10;
      iVar17 = param_2 + (uint)(byte)(&DAT_0010da5f)[iVar13] * 0x10;
      iVar6 = param_2 + (uint)(byte)(&DAT_0010da61)[iVar13] * 0x10;
      iVar15 = param_2 + (uint)(byte)(&DAT_0010da63)[iVar13] * 0x10;
      iVar23 = param_2 + (uint)(byte)(&DAT_0010da65)[iVar13] * 0x10;
      iVar27 = iVar23 + (uint)(byte)(&DAT_0010da64)[iVar13] * 4;
      iVar36 = param_2 + (uint)(byte)(&DAT_0010da67)[iVar13] * 0x10;
      iVar18 = iVar36 + (uint)(byte)(&DAT_0010da66)[iVar13] * 4;
      iVar19 = param_2 + (uint)(byte)(&DAT_0010da69)[iVar13] * 0x10;
      iVar20 = iVar19 + (uint)(byte)(&DAT_0010da68)[iVar13] * 4;
      iVar3 = iVar28 + (uint)(byte)(&DAT_0010da5c)[iVar13] * 4;
      iVar4 = iVar2 + (uint)(byte)(&DAT_0010da5a)[iVar13] * 4;
      iVar16 = iVar17 + (uint)(byte)(&DAT_0010da5e)[iVar13] * 4;
      iVar5 = iVar6 + (uint)(byte)(&DAT_0010da60)[iVar13] * 4;
      iVar21 = iVar15 + (uint)(byte)(&DAT_0010da62)[iVar13] * 4;
      local_38 = (uint)CONCAT21(CONCAT11((char)((iVar29 * ((uint)*(byte *)(iVar5 + 2) +
                                                           (uint)*(byte *)(iVar4 + 2) +
                                                           (uint)*(byte *)(iVar3 + 2) +
                                                           (uint)*(byte *)(iVar16 + 2) +
                                                           (uint)*(byte *)(iVar21 + 2) +
                                                           (uint)*(byte *)(iVar27 + 2) +
                                                           (uint)*(byte *)(iVar18 + 2) +
                                                          (uint)*(byte *)(iVar20 + 2)) + 0x3fc &
                                                0xffff) / 0x7f8),
                                         (char)((iVar29 * ((uint)*(byte *)(iVar20 + 1) +
                                                          (uint)*(byte *)(iVar18 + 1) +
                                                          (uint)*(byte *)(iVar27 + 1) +
                                                          (uint)*(byte *)(iVar21 + 1) +
                                                          (uint)*(byte *)(iVar3 + 1) +
                                                          (uint)*(byte *)(iVar4 + 1) +
                                                          (uint)*(byte *)(iVar16 + 1) +
                                                          (uint)*(byte *)(iVar5 + 1)) + 0x3fc &
                                                0xffff) / 0x7f8)),
                                (char)((iVar29 * ((uint)*(byte *)(iVar2 + (uint)(byte)(&DAT_0010da5a
                                                                                      )[iVar13] * 4)
                                                  + (uint)*(byte *)(iVar28 + (uint)(byte)(&
                                                  DAT_0010da5c)[iVar13] * 4) +
                                                  (uint)*(byte *)(iVar17 + (uint)(byte)(&
                                                  DAT_0010da5e)[iVar13] * 4) +
                                                  (uint)*(byte *)(iVar6 + (uint)(byte)(&DAT_0010da60
                                                                                      )[iVar13] * 4)
                                                  + (uint)*(byte *)(iVar15 + (uint)(byte)(&
                                                  DAT_0010da62)[iVar13] * 4) +
                                                  (uint)*(byte *)(iVar23 + (uint)(byte)(&
                                                  DAT_0010da64)[iVar13] * 4) +
                                                  (uint)*(byte *)(iVar36 + (uint)(byte)(&
                                                  DAT_0010da66)[iVar13] * 4) +
                                                 (uint)*(byte *)(iVar19 + (uint)(byte)(&DAT_0010da68
                                                                                      )[iVar13] * 4)
                                                 ) + 0x3fc & 0xffff) / 0x7f8));
      uVar7 = FUN_004e5eb4(&local_38,uVar14,iVar29,1);
      bVar11 = (byte)(uVar7 >> 0x10);
      bVar12 = (byte)(uVar7 >> 8);
      uVar8 = local_3c;
      local_38 = uVar7;
    }
    else {
      iVar38 = param_2 + (uint)(byte)(&DAT_0010da5b)[iVar13] * 0x10;
      iVar36 = param_2 + (uint)(byte)(&DAT_0010da5d)[iVar13] * 0x10;
      iVar2 = param_2 + (uint)(byte)(&DAT_0010da5f)[iVar13] * 0x10;
      iVar4 = param_2 + (uint)(byte)(&DAT_0010da61)[iVar13] * 0x10;
      iVar21 = param_2 + (uint)(byte)(&DAT_0010da63)[iVar13] * 0x10;
      iVar23 = iVar21 + (uint)(byte)(&DAT_0010da62)[iVar13] * 4;
      iVar37 = param_2 + (uint)(byte)(&DAT_0010da65)[iVar13] * 0x10;
      iVar18 = iVar37 + (uint)(byte)(&DAT_0010da64)[iVar13] * 4;
      iVar15 = iVar36 + (uint)(byte)(&DAT_0010da5c)[iVar13] * 4;
      iVar16 = iVar38 + (uint)(byte)(&DAT_0010da5a)[iVar13] * 4;
      iVar5 = iVar2 + (uint)(byte)(&DAT_0010da5e)[iVar13] * 4;
      iVar17 = iVar4 + (uint)(byte)(&DAT_0010da60)[iVar13] * 4;
      iVar20 = param_2 + (uint)(byte)(&DAT_0010da67)[iVar13] * 0x10;
      iVar27 = iVar20 + (uint)(byte)(&DAT_0010da66)[iVar13] * 4;
      iVar19 = param_2 + (uint)(byte)(&DAT_0010da69)[iVar13] * 0x10;
      iVar28 = iVar19 + (uint)(byte)(&DAT_0010da68)[iVar13] * 4;
      local_3c._0_2_ = CONCAT11((char)((iVar29 * iVar3 + 0x3fcU & 0xffff) / 0x7f8),(char)local_3c);
      local_3c = (uint)CONCAT12((char)((iVar29 * iVar6 + 0x3fcU & 0xffff) / 0x7f8),
                                (undefined2)local_3c);
      uVar7 = (iVar29 * ((uint)*(byte *)(iVar20 + (uint)(byte)(&DAT_0010da66)[iVar13] * 4) +
                         (uint)*(byte *)(iVar2 + (uint)(byte)(&DAT_0010da5e)[iVar13] * 4) +
                         (uint)*(byte *)(iVar36 + (uint)(byte)(&DAT_0010da5c)[iVar13] * 4) +
                         (uint)*(byte *)(iVar38 + (uint)(byte)(&DAT_0010da5a)[iVar13] * 4) +
                         (uint)*(byte *)(iVar4 + (uint)(byte)(&DAT_0010da60)[iVar13] * 4) +
                         (uint)*(byte *)(iVar21 + (uint)(byte)(&DAT_0010da62)[iVar13] * 4) +
                         (uint)*(byte *)(iVar37 + (uint)(byte)(&DAT_0010da64)[iVar13] * 4) +
                        (uint)*(byte *)(iVar19 + (uint)(byte)(&DAT_0010da68)[iVar13] * 4)) + 0x3fc &
              0xffff) / 0x7f8;
      bVar11 = (byte)((iVar29 * ((uint)*(byte *)(iVar15 + 2) + (uint)*(byte *)(iVar16 + 2) +
                                 (uint)*(byte *)(iVar5 + 2) + (uint)*(byte *)(iVar17 + 2) +
                                 (uint)*(byte *)(iVar23 + 2) + (uint)*(byte *)(iVar18 + 2) +
                                 (uint)*(byte *)(iVar27 + 2) + (uint)*(byte *)(iVar28 + 2)) + 0x3fc
                      & 0xffff) / 0x7f8);
      bVar12 = (byte)((((uint)*(byte *)(iVar16 + 1) + (uint)*(byte *)(iVar15 + 1) +
                        (uint)*(byte *)(iVar5 + 1) + (uint)*(byte *)(iVar17 + 1) +
                        (uint)*(byte *)(iVar23 + 1) + (uint)*(byte *)(iVar18 + 1) +
                        (uint)*(byte *)(iVar27 + 1) + (uint)*(byte *)(iVar28 + 1)) * iVar29 + 0x3fc
                      & 0xffff) / 0x7f8);
      local_38._0_2_ = CONCAT11(bVar12,(undefined1)local_38);
      local_38 = (uint)CONCAT12(bVar11,(undefined2)local_38);
      uVar8 = local_3c;
    }
    local_3c._0_1_ = (char)uVar8;
    local_3c._1_1_ = (byte)(uVar8 >> 8);
    local_3c._2_1_ = (byte)(uVar8 >> 0x10);
    if (cVar1 == '\0') {
      *param_3 = (byte)uVar7 | (char)local_3c << 4;
      bVar12 = bVar12 | local_3c._1_1_ << 4;
      bVar11 = bVar11 | local_3c._2_1_ << 4;
    }
    else {
      iVar2 = (uVar7 & 0xff) - (uVar8 & 0xff);
      iVar13 = SignedSaturate(iVar2,2);
      SignedDoesSaturate(iVar2,2);
      if (iVar13 < 0) {
        iVar13 = iVar13 + 8;
      }
      *param_3 = (byte)iVar13 | (char)local_3c << 3;
      iVar13 = SignedSaturate((uint)bVar12 - (uint)local_3c._1_1_,2);
      SignedDoesSaturate((uint)bVar12 - (uint)local_3c._1_1_,2);
      iVar2 = SignedSaturate((uint)bVar11 - (uint)local_3c._2_1_,2);
      SignedDoesSaturate((uint)bVar11 - (uint)local_3c._2_1_,2);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 8;
      }
      if (iVar13 < 0) {
        iVar13 = iVar13 + 8;
      }
      bVar11 = (byte)iVar2 | local_3c._2_1_ << 3;
      bVar12 = (byte)iVar13 | local_3c._1_1_ << 3;
    }
    param_3[2] = bVar11;
    uVar35 = 0;
    local_58 = 0;
    param_3[1] = bVar12;
    uVar7 = 0;
    local_40 = 0x1a;
    iVar13 = 0x19;
    uVar22 = 0;
    iVar2 = 0;
    local_3c = uVar8;
    do {
      FUN_004eb614(param_3,&local_34);
      iVar3 = (short)(ushort)local_2e * 0x13 +
              (short)(ushort)local_30 * 0x36 + (uint)local_2f * 0xb7;
      iVar4 = (short)(ushort)local_2a * 0x13 +
              (short)(ushort)local_2c * 0x36 + (uint)local_2b * 0xb7;
      uVar8 = (short)(ushort)local_26 * 0x13 +
              (short)(ushort)local_27 * 0xb7 + (short)(ushort)local_28 * 0x36 + iVar4;
      uVar9 = iVar4 + iVar3;
      uVar10 = (short)(ushort)local_32 * 0x13 +
               (short)(ushort)local_34 * 0x36 + (uint)local_33 * 0xb7 + iVar3;
      if ((param_3[3] & 1) == 0) {
        iVar3 = param_2 + uVar35;
        uVar25 = (short)(ushort)*(byte *)(iVar3 + 0x12) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x10) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x11) * 0x16e;
        uVar24 = (uint)(uVar25 < uVar9);
        if (uVar25 < uVar10) {
          uVar24 = uVar24 + 1;
        }
        if (uVar25 < uVar8) {
          uVar24 = uVar24 + 1;
        }
        uVar25 = (short)(ushort)*(byte *)(iVar3 + 2) * 0x26 +
                 (short)(ushort)*(byte *)(param_2 + uVar35) * 0x6c +
                 (uint)*(byte *)(iVar3 + 1) * 0x16e;
        uVar30 = (uint)(uVar25 < uVar9);
        if (uVar25 < uVar10) {
          uVar30 = uVar30 + 1;
        }
        if (uVar25 < uVar8) {
          uVar30 = uVar30 + 1;
        }
        uVar26 = (short)(ushort)*(byte *)(iVar3 + 0x22) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x20) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x21) * 0x16e;
        uVar25 = (uint)(uVar26 < uVar9);
        if (uVar26 < uVar10) {
          uVar25 = uVar25 + 1;
        }
        if (uVar26 < uVar8) {
          uVar25 = uVar25 + 1;
        }
        uVar31 = (short)(ushort)*(byte *)(iVar3 + 0x32) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x30) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x31) * 0x16e;
        uVar26 = (uint)(uVar31 < uVar9);
        if (uVar31 < uVar10) {
          uVar26 = uVar26 + 1;
        }
        if (uVar31 < uVar8) {
          uVar26 = uVar26 + 1;
        }
        uVar32 = (short)(ushort)*(byte *)(iVar3 + 6) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 4) * 0x6c + (uint)*(byte *)(iVar3 + 5) * 0x16e;
        uVar31 = (uint)(uVar32 < uVar9);
        if (uVar32 < uVar10) {
          uVar31 = uVar31 + 1;
        }
        if (uVar32 < uVar8) {
          uVar31 = uVar31 + 1;
        }
        uVar32 = (short)(ushort)*(byte *)(iVar3 + 0x16) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x14) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x15) * 0x16e;
        uVar33 = (uint)(uVar32 < uVar9);
        if (uVar32 < uVar10) {
          uVar33 = uVar33 + 1;
        }
        if (uVar32 < uVar8) {
          uVar33 = uVar33 + 1;
        }
        uVar32 = (short)(ushort)*(byte *)(iVar3 + 0x26) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x24) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x25) * 0x16e;
        uVar34 = (uint)(uVar32 < uVar9);
        if (uVar32 < uVar10) {
          uVar34 = uVar34 + 1;
        }
        if (uVar32 < uVar8) {
          uVar34 = uVar34 + 1;
        }
        uVar22 = (uint)((byte)(&DAT_0010c744)[uVar33] >> 1) << (uVar35 + 5 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar25] >> 1) << (uVar35 + 2 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar30] >> 1) << (uVar35 & 0xff) | uVar22 |
                 (uint)((byte)(&DAT_0010c744)[uVar24] >> 1) << (uVar35 + 1 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar26] >> 1) << (uVar35 + 3 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar31] >> 1) << (uVar35 + 4 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar34] >> 1) << (uVar35 + 6 & 0xff);
        uVar32 = uVar35 + 7;
        uVar7 = ((byte)(&DAT_0010c744)[uVar31] & 1) << (uVar35 + 4 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar24] & 1) << (uVar35 + 1 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar30] & 1) << (uVar35 & 0xff) | uVar7 |
                ((byte)(&DAT_0010c744)[uVar25] & 1) << (uVar35 + 2 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar26] & 1) << (uVar35 + 3 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar33] & 1) << (uVar35 + 5 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar34] & 1) << (uVar35 + 6 & 0xff);
        iVar3 = (iVar2 << 1 | 1U) + 0xc;
      }
      else {
        iVar3 = param_2 + uVar35 * 4;
        uVar24 = (short)(ushort)*(byte *)(iVar3 + 6) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 4) * 0x6c + (uint)*(byte *)(iVar3 + 5) * 0x16e;
        uVar25 = (uint)(uVar24 < uVar9);
        if (uVar24 < uVar10) {
          uVar25 = uVar25 + 1;
        }
        if (uVar24 < uVar8) {
          uVar25 = uVar25 + 1;
        }
        uVar30 = (short)(ushort)*(byte *)(iVar3 + 2) * 0x26 +
                 (short)(ushort)*(byte *)(param_2 + local_40 + -0x1a) * 0x6c +
                 (uint)*(byte *)(iVar13 + param_2 + -0x18) * 0x16e;
        uVar24 = (uint)(uVar30 < uVar9);
        if (uVar30 < uVar10) {
          uVar24 = uVar24 + 1;
        }
        if (uVar30 < uVar8) {
          uVar24 = uVar24 + 1;
        }
        uVar26 = (short)(ushort)*(byte *)(iVar3 + 10) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 8) * 0x6c + (uint)*(byte *)(iVar3 + 9) * 0x16e;
        uVar30 = (uint)(uVar26 < uVar9);
        if (uVar26 < uVar10) {
          uVar30 = uVar30 + 1;
        }
        if (uVar26 < uVar8) {
          uVar30 = uVar30 + 1;
        }
        uVar31 = (short)(ushort)*(byte *)(iVar3 + 0xe) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0xc) * 0x6c + (uint)*(byte *)(iVar3 + 0xd) * 0x16e
        ;
        uVar26 = (uint)(uVar31 < uVar9);
        if (uVar31 < uVar10) {
          uVar26 = uVar26 + 1;
        }
        if (uVar31 < uVar8) {
          uVar26 = uVar26 + 1;
        }
        uVar31 = (short)(ushort)*(byte *)(iVar3 + 0x12) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x10) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x11) * 0x16e;
        uVar32 = (uint)(uVar31 < uVar9);
        if (uVar31 < uVar10) {
          uVar32 = uVar32 + 1;
        }
        if (uVar31 < uVar8) {
          uVar32 = uVar32 + 1;
        }
        uVar31 = (short)(ushort)*(byte *)(iVar3 + 0x16) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x14) * 0x6c +
                 (uint)*(byte *)(iVar3 + 0x15) * 0x16e;
        uVar33 = (uint)(uVar31 < uVar9);
        if (uVar31 < uVar10) {
          uVar33 = uVar33 + 1;
        }
        if (uVar31 < uVar8) {
          uVar33 = uVar33 + 1;
        }
        uVar34 = (short)(ushort)*(byte *)(param_2 + local_40) * 0x26 +
                 (short)(ushort)*(byte *)(iVar3 + 0x18) * 0x6c +
                 (uint)*(byte *)(param_2 + iVar13) * 0x16e;
        uVar31 = (uint)(uVar34 < uVar9);
        if (uVar34 < uVar10) {
          uVar31 = uVar31 + 1;
        }
        if (uVar34 < uVar8) {
          uVar31 = uVar31 + 1;
        }
        uVar22 = (uint)((byte)(&DAT_0010c744)[uVar32] >> 1) << (local_58 + 1 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar24] >> 1) << (local_58 & 0xff) | uVar22 |
                 (uint)((byte)(&DAT_0010c744)[uVar25] >> 1) << (local_58 + 4 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar30] >> 1) << (local_58 + 8 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar26] >> 1) << (local_58 + 0xc & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar33] >> 1) << (local_58 + 5 & 0xff) |
                 (uint)((byte)(&DAT_0010c744)[uVar31] >> 1) << (local_58 + 9 & 0xff);
        uVar7 = ((byte)(&DAT_0010c744)[uVar32] & 1) << (local_58 + 1 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar25] & 1) << (local_58 + 4 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar24] & 1) << (local_58 & 0xff) | uVar7 |
                ((byte)(&DAT_0010c744)[uVar30] & 1) << (local_58 + 8 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar26] & 1) << (local_58 + 0xc & 0xff) |
                ((byte)(&DAT_0010c744)[uVar33] & 1) << (local_58 + 5 & 0xff) |
                ((byte)(&DAT_0010c744)[uVar31] & 1) << (local_58 + 9 & 0xff);
        iVar3 = uVar35 + 7;
        uVar32 = (iVar2 << 1 | 1U) + 0xc;
      }
      local_58 = local_58 + 2;
      uVar35 = uVar35 + 8;
      iVar4 = param_2 + iVar3 * 4;
      iVar13 = iVar13 + 0x20;
      uVar24 = (short)(ushort)*(byte *)(iVar4 + 2) * 0x26 +
               (short)(ushort)*(byte *)(param_2 + iVar3 * 4) * 0x6c +
               (uint)*(byte *)(iVar4 + 1) * 0x16e;
      uVar9 = (uint)(uVar24 < uVar9);
      if (uVar24 < uVar10) {
        uVar9 = uVar9 + 1;
      }
      if (uVar24 < uVar8) {
        uVar9 = uVar9 + 1;
      }
      iVar2 = iVar2 + 1;
      uVar22 = uVar22 | (uint)((byte)(&DAT_0010c744)[uVar9] >> 1) << (uVar32 & 0xff);
      uVar7 = uVar7 | ((byte)(&DAT_0010c744)[uVar9] & 1) << (uVar32 & 0xff);
      local_40 = local_40 + 0x20;
    } while (uVar35 != 0x10);
    param_3[5] = (byte)uVar22;
    param_3[4] = (byte)(uVar22 >> 8);
    *(ushort *)(param_3 + 6) = (ushort)((uVar7 << 0x18) >> 0x10) | (ushort)(uVar7 >> 8) & 0xff;
    return;
  }
  param_3[3] = (byte)(*(int *)(param_1 + 0x78) << 5) | *(char *)(param_1 + 0x77) << 1 |
               (byte)(*(int *)(param_1 + 0x78) << 2);
  iVar13 = *(int *)(param_1 + 0x8c);
  if (*(char *)(param_1 + 0x77) == '\0') {
    *param_3 = (byte)iVar13 | (byte)(iVar13 << 4);
    param_3[1] = (byte)*(int *)(param_1 + 0x90) | (byte)(*(int *)(param_1 + 0x90) << 4);
    bVar11 = (byte)*(int *)(param_1 + 0x94) | (byte)(*(int *)(param_1 + 0x94) << 4);
  }
  else {
    *param_3 = (byte)(iVar13 << 3);
    param_3[1] = *(char *)(param_1 + 0x90) << 3;
    bVar11 = *(char *)(param_1 + 0x94) << 3;
  }
  param_3[2] = bVar11;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(&DAT_0010da3a + *(int *)(param_1 + 0x88) * 4);
  return;
}


